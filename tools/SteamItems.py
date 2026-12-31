#!/usr/bin/env python3
"""Re-index Steam MakeItems and check it against DLSE_RE item IDs.

Run with the 6_DungeonLords_Steam_2016 directory and an output TSV path.
This checks the supplied reconstruction's statements without executing it.
Names loaded through spell or language tables stay symbolic.
"""

import argparse
import csv
from pathlib import Path
import re


DATA = Path(__file__).resolve().parents[1] / 'DLords_DLL/src/Data'
FIELDS = ('type', 'subtype', 'icon', 'model', 'price', 'spell')
DIRECT = re.compile(r'i = (\d+);')
CALL = re.compile(r'(Make\w+Item)\((.+)\);')
ASSIGN = re.compile(r'Item\[i\]\.(\w+) = (.+);')
NAME = re.compile(r'strcpy\(Item\[i\].name, "([^"]*)"\);')


def enum_rows(path):
	src = path.read_text(encoding='utf-8')
	src = src.split('enum EItemId', 1)[1].split('};', 1)[0]
	return [(k, int(v)) for k, v in re.findall(
		r'^\s*(\w+)\s*=\s*(\d+),', src, re.M)]


def helper_fields(function, text, signatures):
	args = next(csv.reader([text], skipinitialspace=True))
	keys = signatures[function]
	if len(args) != len(keys):
		raise ValueError(f'unrecognized {function} arguments')
	record = dict(zip(keys, args))
	if function == 'MakeHairItem':
		record.update(type='ITEMTYPE_ARMOR', subtype='ARMORTYPE_HAIR', price='0')
	elif function == 'MakeRuneItem':
		record['type'] = 'ITEMTYPE_RUNESTONE'
	elif function == 'MakeKatalItem':
		record['type'] = 'ITEMTYPE_KATAL'
	elif function in ('MakeSpellItem', 'MakeScrollItem', 'MakeChargedItem'):
		if record['spell'] != '0':
			record['name'] = 'ItemSpell(' + record['spell'] + ')'
	elif function != 'MakeNamedItem':
		raise ValueError(f'unrecognized constructor {function}')
	return int(record['id']), record


def constructors(source):
	signatures = {}
	for name, arguments in re.findall(r'^void (Make\w+Item)\((.+)\)', source, re.M):
		signatures[name] = re.findall(r'(\w+)(?:,|$)', arguments)
	lines = source.splitlines()
	start = lines.index('int MakeItems(void)')
	items = {}
	direct = None
	for index in range(start + 1, len(lines)):
		line = lines[index].strip()
		if not line or line in ('{', 'int i;'):
			continue
		if match := re.fullmatch(r'return (\d+);', line):
			return int(match[1]), items
		if match := DIRECT.fullmatch(line):
			item = int(match[1])
			function = 'MakeItems'
			direct = {}
			record = direct
			if lines[index + 1].strip() != 'memset(&Item[i], 0, sizeof(ItemRec));':
				raise ValueError(f'missing direct initializer at line {index + 1}')
		elif match := CALL.fullmatch(line):
			direct = None
			function = match[1]
			item, record = helper_fields(function, match[2], signatures)
		elif direct is None:
			raise ValueError(f'unrecognized statement on line {index + 1}')
		elif match := NAME.fullmatch(line):
			direct['name'] = match[1]
			continue
		elif match := ASSIGN.fullmatch(line):
			direct[match[1]] = match[2]
			continue
		elif line.startswith('Item[i].') or line == 'memset(&Item[i], 0, sizeof(ItemRec));':
			continue
		else:
			raise ValueError(f'unrecognized statement on line {index + 1}')
		if item in items:
			raise ValueError(f'duplicate initializer for ID {item} on line {index + 1}')
		items[item] = (index + 1, function, record)
	raise ValueError('MakeItems return not found')


def rows(steam, previous):
	source = (steam / 'pcmkitem.c').read_text(encoding='utf-8')
	limit, items = constructors(source)
	current = enum_rows(DATA / 'Items.hpp')
	original = enum_rows(previous) if previous else [('', '')] * len(current)
	if limit != 955 or [v for _, v in current] != list(range(limit + 1)):
		raise ValueError('unexpected SDK ID sequence')
	if len(original) != len(current):
		raise ValueError('the two SDK enumerations have different lengths')
	expected = {i for name, i in current if i and not name.startswith('eUnk_')}
	if expected != items.keys():
		raise ValueError(f'unexpected coverage at IDs {sorted(expected ^ items.keys())}')
	for name, item in current[1:]:
		prev, value = original[item]
		line, function, fields = items.get(item, ('', 'none', {}))
		if item in items and not all(key in fields for key in ('name', 'type')):
			raise ValueError(f'incomplete record {item}')
		yield [item, name, prev, value, line, function, fields.get('name', ''),
			*(fields.get(key, '0' if fields else '') for key in FIELDS)]


def main():
	parser = argparse.ArgumentParser(description=__doc__)
	parser.add_argument('steam', type=Path, help='6_DungeonLords_Steam_2016 directory')
	parser.add_argument('output', type=Path)
	parser.add_argument('--previous', type=Path, help='optional original Items.hpp for comparison columns')
	args = parser.parse_args()
	data = list(rows(args.steam, args.previous))
	with args.output.open('w', encoding='utf-8', newline='') as out:
		writer = csv.writer(out, delimiter='\t', lineterminator='\n')
		writer.writerow(['id', 'sdk_enum', 'legacy_enum_at_same_row', 'legacy_value',
			'pcmkitem_line', 'constructor', 'name_or_lookup', *FIELDS])
		writer.writerows(data)
	gaps = [row[0] for row in data if row[5] == 'none']
	print(f'{len(data) - len(gaps)} constructors, {len(data)} IDs, gaps {gaps}')


if __name__ == '__main__':
	main()
