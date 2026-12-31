#!/usr/bin/env python3
"""Index explicit Steam source annotations. No binary scanning or code generation."""

import argparse
from pathlib import Path
import re


BASE = 0x00400000
TAG = re.compile(r'\s*//\s*(OFFSET|STATIC):\s*(0x[\da-fA-F]+)\s*$')
METHOD = re.compile(r'((?:\w+::)*(?:operator=|~?\w+))\s*$')
VARIABLE = re.compile(r'((?:\w+::)*\w+)\s*(?:\[[^\]]*\]\s*)*$')
CLASS = re.compile(r'^(\s*)(?:struct|class)\s+(\w+)[^;{]*\{')


def owner(lines, start):
	"""Enclosing inline classes in this tree use one tab per level."""
	names = []
	depth = len(lines[start]) - len(lines[start].lstrip('\t'))
	for i in range(start - 1, -1, -1):
		if not depth:
			break
		match = CLASS.match(lines[i])
		if match and match[1] == '\t' * (depth - 1):
			names.insert(0, match[2])
			depth -= 1
	if depth:
		raise ValueError('unrecognized inline class')
	return '::'.join(names)


def declaration(lines, start, function):
	text = lines[start].strip()
	if not function:
		# All annotated data here use a single declarator per line.
		text = re.split(r'[;=]|\(new\s', text, maxsplit=1)[0].strip()
		match = VARIABLE.search(text)
	else:
		# Retain nested callback arguments and method qualifiers, but
		# strip function bodies and constructor member initializers.
		left = text.index('(')
		match = METHOD.search(text[:left])
		i = start
		while text.count('(') > text.count(')'):
			i += 1
			text += ' ' + lines[i].strip()
		text = re.split(r'\{|(?<!:):(?!:)', text, maxsplit=1)[0].strip()
	if not match or not text.isascii():
		raise ValueError('unrecognized declaration')
	name = match[1]
	if function and lines[start].startswith('\t') and '::' not in name:
		name = owner(lines, start) + '::' + name
	return name, ' '.join(text.split())


def read_tree(root):
	for path in sorted(root.rglob('*')):
		rel = path.relative_to(root)
		if 'External_Lib' in rel.parts or not path.is_file():
			continue
		if path.suffix.lower() not in {'.c', '.cpp', '.h', '.hpp'}:
			continue
		lines = path.read_bytes().decode('latin1').split('\n')
		for i, line in enumerate(lines):
			tag = TAG.fullmatch(line)
			if not tag:
				continue
			va = int(tag[2], 16)
			if not BASE <= va <= 0xffffffff:
				raise ValueError(f'{rel}:{i+1} unexpected VA')
			function = tag[1] == 'OFFSET'
			try:
				name, decl = declaration(lines, i + 1, function)
			except (IndexError, ValueError) as error:
				raise ValueError(f'{rel}:{i+2} {error}') from error
			yield (va, va - BASE, 'function' if function else 'data',
				name, rel.as_posix(), i + 2, decl)


def main():
	parser = argparse.ArgumentParser(description=__doc__)
	parser.add_argument('steam', type=Path, help='6_DungeonLords_Steam_2016 directory')
	parser.add_argument('output', type=Path)
	args = parser.parse_args()
	if not (args.steam / 'steaminterface.cpp').is_file():
		parser.error('expected the Steam source directory containing steaminterface.cpp')
	rows = sorted(read_tree(args.steam))
	if not rows:
		parser.error('no annotated declarations found')
	with args.output.open('w', encoding='utf-8', newline='\n') as out:
		print('va\trva\tkind\tname\tsource\tline\tdeclaration', file=out)
		for va, rva, *fields in rows:
			print(f'0x{va:08X}', f'0x{rva:08X}', *fields, sep='\t', file=out)
	print(f'{len(rows)} rows, {len({r[0] for r in rows})} distinct addresses')


if __name__ == '__main__':
	main()
