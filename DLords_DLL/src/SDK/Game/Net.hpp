#pragma once
#include <cstddef>
#include <stdint.h>

// Explicit Steam message numbers. Missing IDs are reserved here.
enum EPacketType
{
	D6sys_msgzero = 0,
	D6sys_void = D6sys_msgzero,	// legacy SDK alias
	D6sys_id = 1,
	D6sys_ploc = 2,
	D6sys_addpc = 3,
	D6sys_ackno = 4,
	D6sys_ppc = 5,
	D6sys_pall = 6,
	D6sys_delpc = 7,
	D6sys_dropitem = 8,
	D6sys_rqp = 9,
	D6sys_iswap = 10,
	D6sys_waitcon = 11,
	D6sys_pwait = 12,
	D6sys_nowait = 13,
	D6sys_newcon = 14,
	D6sys_reqcon = 15,
	D6sys_mdpack = 16,
	D6sys_pcpack = 17,
	D6sys_dstack = 18,
	D6sys_npcmsg = 19,
	D6sys_rlock = 20,
	D6sys_reply = 21,
	D6sys_npctalk = 22,
	D6sys_addkey = 23,
	D6sys_npcbye = 24,
	D6sys_npcadios = 25,
	D6sys_steal = 26,
	D6sys_stealack = 27,
	D6sys_defend = 28,
	D6sys_defendack = 29,
	D6sys_srqinit = 30,
	D6sys_srqdone = 31,
	D6sys_gterpack = 32,
	D6sys_gmonpack = 33,
	D6sys_combmsg = 34,
	D6sys_pentry = 35,
	D6sys_pexit = 36,
	D6sys_pman = 37,
	D6sys_tradinit = 38,
	D6sys_traditem = 39,
	D6sys_traddone = 40,
	D6sys_divinit = 41,
	D6sys_divdeli = 42,
	D6sys_giveitpc = 43,
	D6sys_divend = 44,
	D6sys_divpdone = 45,
	D6sys_divchoose = 46,
	D6sys_pcitem = 47,
	D6sys_pcinv = 48,
	D6sys_reqitemack = 49,
	D6sys_useitem = 50,
	D6sys_useack = 51,
	D6sys_spell = 52,
	D6sys_spellack = 53,
	D6sys_reqitem = 54,
	D6sys_delterro = 55,
	D6sys_fight = 56,
	D6sys_fightack = 57,
	D6sys_addparty = 58,
	D6sys_delparty = 59,
	D6sys_newitem = 60,
	D6sys_detachitem = 61,
	D6sys_monclear = 62,
	D6sys_newmons = 63,
	D6sys_awardexp = 64,
	D6sys_npcinv = 65,
	D6sys_mslattach = 66,
	D6sys_mslorigin = 67,
	D6sys_mslmove = 68,
	D6sys_newattach = 69,
	D6sys_objanim = 70,
	D6sys_monxlate = 71,
	D6sys_movent = 72,
	D6sys_hitsw = 73,
	D6sys_hitswack = 74,
	D6sys_xpolys = 75,
	D6sys_gentpack = 76,
	D6sys_textmsg = 77,
	D6sys_switchpack = 78,
	D6sys_sfx = 79,
	D6sys_efx = 80,
	D6sys_inspect = 81,
	D6sys_inspectack = 82,
	D6sys_mount = 83,
	D6sys_mountack = 84,
	D6sys_domount = 85,
	D6sys_pcaop = 86,
	D6sys_pushpack = 87,
	D6sys_srqparty = 88,
	D6sys_segload = 89,
	D6sys_talent = 90,
	D6sys_zeroinvitem = 91,
	D6sys_review = 92,
	D6sys_pcupdate = 93,
	D6sys_hpmax = 94,
	D6sys_addoext = 95,
	D6sys_deloext = 96,
	D6sys_goxtpack = 97,
	D6sys_pctalk = 98,
	D6sys_latchprop = 99,
	D6sys_latchpropack = 100,
	D6sys_pclatch = 101,
	D6sys_objtwid = 102,
	D6sys_monfade = 103,
	D6sys_pcorders = 104,
	D6sys_giveitem = 105,
	D6sys_giveack = 106,
	D6sys_pcgold = 107,
	D6sys_mountpack = 108,
	D6sys_takeitpc = 109,
	D6sys_invcharges = 110,
	D6sys_eqitem = 111,
	D6sys_orderops = 112,
	D6sys_polymorph = 113,
	D6sys_gameinfo = 114,
	D6sys_npcmdr = 115,
	D6sys_npckillmsgq = 116,
	D6sys_npcregs = 117,
	D6sys_chatmsg = 118,
	D6sys_polymons = 119,
	D6sys_i2item = 120,
	D6sys_swapweap = 121,
	D6sys_damitem = 122,
	D6sys_startgame = 123,
	D6sys_pkills = 124,
	D6sys_player_ready = 125,
	D6sys_all_players_ready = 126,
	D6sys_all_players_r = D6sys_all_players_ready,	// legacy SDK alias
	D6sys_monster_diff = 127,
	D6sys_enc_freq = 128,
	D6sys_leave_pregame = 129,
	D6sys_pregame_msg = 130,
	D6sys_reqallgameopt = 131,
	D6sys_pcgamereg = 132,
	D6sys_pcqflag = 133,
	D6sys_torchlight = 134,
	D6sys_affli = 135,
	D6sys_vbite = 136,
	D6sys_hide = 137,
	D6sys_specop = 138,
	D6sys_disarmtrap = 139,
	D6sys_disarmtrapack = 140,
	D6sys_pcstat = 141,
	D6sys_monvanrem = 142,
	D6sys_reqswapweap = 143,
	D6sys_requiver = 144,
	D6sys_equipquiver = 145,
	D6sys_npctrade = 146,
	D6sys_npcbuysell = 147,
	D6sys_npcbuyack = 148,
	D6sys_smash = 149,
	D6sys_smashack = 150,
	D6sys_newprop = 151,
	D6sys_fountain = 152,
	D6sys_fountainack = 153,
	D6sys_polycet = 154,
	D6sys_chestspell = 155,
	D6sys_chestspellack = 156,
	D6sys_monswapweap = 157,
	D6sys_chestuse = 158,
	D6sys_chestuseack = 159,
	D6sys_spiriteye = 160,
	D6sys_newmissile = 161,
	D6sys_block = 162,
	D6sys_blockack = 163,
	D6sys_firegun = 164,
	D6sys_firegunack = 165,
	D6sys_npcinittalk = 166,
	D6sys_npcdonetalk = 167,
	D6sys_npctalkmode = 168,
	D6sys_setpcmode = 169,
	D6sys_npctrain = 170,
	D6sys_npcbuytrain = 171,
	D6sys_npcbuytrainac = 172,
	D6sys_npcdonetrade = 173,
	D6sys_loadnpcinv = 174,
	D6sys_netchat = 175,
	D6sys_animpack = 176,
	D6sys_endpartanim = 177,
	D6sys_endpartloopan = 178,
	D6sys_actionanim = 179,
	D6sys_baseanim = 180,
	D6sys_propanim = 181,
	D6sys_boneemitstart = 182,
	D6sys_boneemitend = 183,
	D6sys_mononfire = 184,
	D6sys_blockend = 185,
	D6sys_ladder = 186,
	D6sys_ladderack = 187,
	D6sys_swtrailstart = 188,
	D6sys_swtrailend = 189,
	D6sys_firesword = 190,
	D6sys_npclexiop = 191,
	D6sys_questlog = 192,
	D6sys_reserved193 = 193,
	xxxxx_maptag = D6sys_reserved193,	// legacy SDK alias
	D6sys_reserved194 = 194,
	xxxxx_terrmapblock = D6sys_reserved194,	// legacy SDK alias
	D6sys_reserved195 = 195,
	xxxxx_terrmapbdone = D6sys_reserved195,	// legacy SDK alias
	D6sys_tmbmonpack = 196,
	D6sys_reserved197 = 197,
	xxxxx_tmbobjpack = D6sys_reserved197,	// legacy SDK alias
	D6sys_srqterrmap = 198,
	D6sys_rideobj = 199,
	D6sys_monequip = 200,
	D6sys_hitmsg = 201,
	D6sys_falldam = 202,
	D6sys_blastpc = 203,
	D6sys_objstream = 204,
	D6sys_npcflags = 205,
	D6sys_gamestatus = 206,
	D6sys_heraldry = 207,
	D6sys_reserved208 = 208,
	xxxxx_tmbparty = D6sys_reserved208,	// legacy SDK alias
	D6sys_moonbr = 209,
	D6sys_moonbrack = 210,
	D6sys_mbteleport = 211,
	D6sys_moonbrlock = 212,
	D6sys_deprune = 213,
	D6sys_mononice = 214,
	D6sys_camp = 215,
	D6sys_camplock = 216,
	D6sys_pcclass = 217,
	D6sys_mongobjflags = 218,
	D6sys_revivepc = 219,
	D6sys_reviveack = 220,
	D6sys_saveinfo = 221,
	D6sys_reqpc = 222,
	D6sys_reserved223 = 223,
	xxxxx_mploadpos = D6sys_reserved223,	// legacy SDK alias
	D6sys_mploadposack = 224,
	D6sys_pcfull = 225,
	D6sys_pcfullack = 226,
	D6sys_npckillspeech = 227,
	D6sys_npccountflag = 228,
	D6sys_relicboon = 229,
	D6sys_tmbend = 230,
	D6sys_tmblock = 231,
	D6sys_tmback = 232,
	D6sys_multiops = 233,
	D6sys_itemup = 234,
	D6sys_statmsg = 235,
	D6sys_powerattack = 236,
	D6sys_reqloot = 237,
	D6sys_reqlootack = 238,
	D6sys_lootstatus = 239,
	D6sys_pcmoney = 240,
	D6sys_target = 241,
	D6sys_pcattr = 242,
	D6sys_monremake = 243,
	D6sys_vulnerable = 244,
	D6sys_moventpack = 245,
	D6sys_maptag = 246,
	D6sys_terrmapblock = 247,
	D6sys_terrmapbdone = 248,
	D6sys_tmbobjpack = 249,
	D6sys_tmbparty = 250,
	D6sys_mploadpos = 251,
};
static_assert(D6sys_all_players_ready == 126);
static_assert(D6sys_mploadpos == 251);


static const std::string PacketNumToStr(EPacketType num)
{
#define PACKET_NUM_CASE(name) case EPacketType::name: return #name;

	switch (num)
	{
		PACKET_NUM_CASE(D6sys_msgzero);
		PACKET_NUM_CASE(D6sys_id);
		PACKET_NUM_CASE(D6sys_ploc);
		PACKET_NUM_CASE(D6sys_addpc);
		PACKET_NUM_CASE(D6sys_ackno);
		PACKET_NUM_CASE(D6sys_ppc);
		PACKET_NUM_CASE(D6sys_pall);
		PACKET_NUM_CASE(D6sys_delpc);
		PACKET_NUM_CASE(D6sys_dropitem);
		PACKET_NUM_CASE(D6sys_rqp);
		PACKET_NUM_CASE(D6sys_iswap);
		PACKET_NUM_CASE(D6sys_waitcon);
		PACKET_NUM_CASE(D6sys_pwait);
		PACKET_NUM_CASE(D6sys_nowait);
		PACKET_NUM_CASE(D6sys_newcon);
		PACKET_NUM_CASE(D6sys_reqcon);
		PACKET_NUM_CASE(D6sys_mdpack);
		PACKET_NUM_CASE(D6sys_pcpack);
		PACKET_NUM_CASE(D6sys_dstack);
		PACKET_NUM_CASE(D6sys_npcmsg);
		PACKET_NUM_CASE(D6sys_rlock);
		PACKET_NUM_CASE(D6sys_reply);
		PACKET_NUM_CASE(D6sys_npctalk);
		PACKET_NUM_CASE(D6sys_addkey);
		PACKET_NUM_CASE(D6sys_npcbye);
		PACKET_NUM_CASE(D6sys_npcadios);
		PACKET_NUM_CASE(D6sys_steal);
		PACKET_NUM_CASE(D6sys_stealack);
		PACKET_NUM_CASE(D6sys_defend);
		PACKET_NUM_CASE(D6sys_defendack);
		PACKET_NUM_CASE(D6sys_srqinit);
		PACKET_NUM_CASE(D6sys_srqdone);
		PACKET_NUM_CASE(D6sys_gterpack);
		PACKET_NUM_CASE(D6sys_gmonpack);
		PACKET_NUM_CASE(D6sys_combmsg);
		PACKET_NUM_CASE(D6sys_pentry);
		PACKET_NUM_CASE(D6sys_pexit);
		PACKET_NUM_CASE(D6sys_pman);
		PACKET_NUM_CASE(D6sys_tradinit);
		PACKET_NUM_CASE(D6sys_traditem);
		PACKET_NUM_CASE(D6sys_traddone);
		PACKET_NUM_CASE(D6sys_divinit);
		PACKET_NUM_CASE(D6sys_divdeli);
		PACKET_NUM_CASE(D6sys_giveitpc);
		PACKET_NUM_CASE(D6sys_divend);
		PACKET_NUM_CASE(D6sys_divpdone);
		PACKET_NUM_CASE(D6sys_divchoose);
		PACKET_NUM_CASE(D6sys_pcitem);
		PACKET_NUM_CASE(D6sys_pcinv);
		PACKET_NUM_CASE(D6sys_reqitemack);
		PACKET_NUM_CASE(D6sys_useitem);
		PACKET_NUM_CASE(D6sys_useack);
		PACKET_NUM_CASE(D6sys_spell);
		PACKET_NUM_CASE(D6sys_spellack);
		PACKET_NUM_CASE(D6sys_reqitem);
		PACKET_NUM_CASE(D6sys_delterro);
		PACKET_NUM_CASE(D6sys_fight);
		PACKET_NUM_CASE(D6sys_fightack);
		PACKET_NUM_CASE(D6sys_addparty);
		PACKET_NUM_CASE(D6sys_delparty);
		PACKET_NUM_CASE(D6sys_newitem);
		PACKET_NUM_CASE(D6sys_detachitem);
		PACKET_NUM_CASE(D6sys_monclear);
		PACKET_NUM_CASE(D6sys_newmons);
		PACKET_NUM_CASE(D6sys_awardexp);
		PACKET_NUM_CASE(D6sys_npcinv);
		PACKET_NUM_CASE(D6sys_mslattach);
		PACKET_NUM_CASE(D6sys_mslorigin);
		PACKET_NUM_CASE(D6sys_mslmove);
		PACKET_NUM_CASE(D6sys_newattach);
		PACKET_NUM_CASE(D6sys_objanim);
		PACKET_NUM_CASE(D6sys_monxlate);
		PACKET_NUM_CASE(D6sys_movent);
		PACKET_NUM_CASE(D6sys_hitsw);
		PACKET_NUM_CASE(D6sys_hitswack);
		PACKET_NUM_CASE(D6sys_xpolys);
		PACKET_NUM_CASE(D6sys_gentpack);
		PACKET_NUM_CASE(D6sys_textmsg);
		PACKET_NUM_CASE(D6sys_switchpack);
		PACKET_NUM_CASE(D6sys_sfx);
		PACKET_NUM_CASE(D6sys_efx);
		PACKET_NUM_CASE(D6sys_inspect);
		PACKET_NUM_CASE(D6sys_inspectack);
		PACKET_NUM_CASE(D6sys_mount);
		PACKET_NUM_CASE(D6sys_mountack);
		PACKET_NUM_CASE(D6sys_domount);
		PACKET_NUM_CASE(D6sys_pcaop);
		PACKET_NUM_CASE(D6sys_pushpack);
		PACKET_NUM_CASE(D6sys_srqparty);
		PACKET_NUM_CASE(D6sys_segload);
		PACKET_NUM_CASE(D6sys_talent);
		PACKET_NUM_CASE(D6sys_zeroinvitem);
		PACKET_NUM_CASE(D6sys_review);
		PACKET_NUM_CASE(D6sys_pcupdate);
		PACKET_NUM_CASE(D6sys_hpmax);
		PACKET_NUM_CASE(D6sys_addoext);
		PACKET_NUM_CASE(D6sys_deloext);
		PACKET_NUM_CASE(D6sys_goxtpack);
		PACKET_NUM_CASE(D6sys_pctalk);
		PACKET_NUM_CASE(D6sys_latchprop);
		PACKET_NUM_CASE(D6sys_latchpropack);
		PACKET_NUM_CASE(D6sys_pclatch);
		PACKET_NUM_CASE(D6sys_objtwid);
		PACKET_NUM_CASE(D6sys_monfade);
		PACKET_NUM_CASE(D6sys_pcorders);
		PACKET_NUM_CASE(D6sys_giveitem);
		PACKET_NUM_CASE(D6sys_giveack);
		PACKET_NUM_CASE(D6sys_pcgold);
		PACKET_NUM_CASE(D6sys_mountpack);
		PACKET_NUM_CASE(D6sys_takeitpc);
		PACKET_NUM_CASE(D6sys_invcharges);
		PACKET_NUM_CASE(D6sys_eqitem);
		PACKET_NUM_CASE(D6sys_orderops);
		PACKET_NUM_CASE(D6sys_polymorph);
		PACKET_NUM_CASE(D6sys_gameinfo);
		PACKET_NUM_CASE(D6sys_npcmdr);
		PACKET_NUM_CASE(D6sys_npckillmsgq);
		PACKET_NUM_CASE(D6sys_npcregs);
		PACKET_NUM_CASE(D6sys_chatmsg);
		PACKET_NUM_CASE(D6sys_polymons);
		PACKET_NUM_CASE(D6sys_i2item);
		PACKET_NUM_CASE(D6sys_swapweap);
		PACKET_NUM_CASE(D6sys_damitem);
		PACKET_NUM_CASE(D6sys_startgame);
		PACKET_NUM_CASE(D6sys_pkills);
		PACKET_NUM_CASE(D6sys_player_ready);
		PACKET_NUM_CASE(D6sys_all_players_ready);
		PACKET_NUM_CASE(D6sys_monster_diff);
		PACKET_NUM_CASE(D6sys_enc_freq);
		PACKET_NUM_CASE(D6sys_leave_pregame);
		PACKET_NUM_CASE(D6sys_pregame_msg);
		PACKET_NUM_CASE(D6sys_reqallgameopt);
		PACKET_NUM_CASE(D6sys_pcgamereg);
		PACKET_NUM_CASE(D6sys_pcqflag);
		PACKET_NUM_CASE(D6sys_torchlight);
		PACKET_NUM_CASE(D6sys_affli);
		PACKET_NUM_CASE(D6sys_vbite);
		PACKET_NUM_CASE(D6sys_hide);
		PACKET_NUM_CASE(D6sys_specop);
		PACKET_NUM_CASE(D6sys_disarmtrap);
		PACKET_NUM_CASE(D6sys_disarmtrapack);
		PACKET_NUM_CASE(D6sys_pcstat);
		PACKET_NUM_CASE(D6sys_monvanrem);
		PACKET_NUM_CASE(D6sys_reqswapweap);
		PACKET_NUM_CASE(D6sys_requiver);
		PACKET_NUM_CASE(D6sys_equipquiver);
		PACKET_NUM_CASE(D6sys_npctrade);
		PACKET_NUM_CASE(D6sys_npcbuysell);
		PACKET_NUM_CASE(D6sys_npcbuyack);
		PACKET_NUM_CASE(D6sys_smash);
		PACKET_NUM_CASE(D6sys_smashack);
		PACKET_NUM_CASE(D6sys_newprop);
		PACKET_NUM_CASE(D6sys_fountain);
		PACKET_NUM_CASE(D6sys_fountainack);
		PACKET_NUM_CASE(D6sys_polycet);
		PACKET_NUM_CASE(D6sys_chestspell);
		PACKET_NUM_CASE(D6sys_chestspellack);
		PACKET_NUM_CASE(D6sys_monswapweap);
		PACKET_NUM_CASE(D6sys_chestuse);
		PACKET_NUM_CASE(D6sys_chestuseack);
		PACKET_NUM_CASE(D6sys_spiriteye);
		PACKET_NUM_CASE(D6sys_newmissile);
		PACKET_NUM_CASE(D6sys_block);
		PACKET_NUM_CASE(D6sys_blockack);
		PACKET_NUM_CASE(D6sys_firegun);
		PACKET_NUM_CASE(D6sys_firegunack);
		PACKET_NUM_CASE(D6sys_npcinittalk);
		PACKET_NUM_CASE(D6sys_npcdonetalk);
		PACKET_NUM_CASE(D6sys_npctalkmode);
		PACKET_NUM_CASE(D6sys_setpcmode);
		PACKET_NUM_CASE(D6sys_npctrain);
		PACKET_NUM_CASE(D6sys_npcbuytrain);
		PACKET_NUM_CASE(D6sys_npcbuytrainac);
		PACKET_NUM_CASE(D6sys_npcdonetrade);
		PACKET_NUM_CASE(D6sys_loadnpcinv);
		PACKET_NUM_CASE(D6sys_netchat);
		PACKET_NUM_CASE(D6sys_animpack);
		PACKET_NUM_CASE(D6sys_endpartanim);
		PACKET_NUM_CASE(D6sys_endpartloopan);
		PACKET_NUM_CASE(D6sys_actionanim);
		PACKET_NUM_CASE(D6sys_baseanim);
		PACKET_NUM_CASE(D6sys_propanim);
		PACKET_NUM_CASE(D6sys_boneemitstart);
		PACKET_NUM_CASE(D6sys_boneemitend);
		PACKET_NUM_CASE(D6sys_mononfire);
		PACKET_NUM_CASE(D6sys_blockend);
		PACKET_NUM_CASE(D6sys_ladder);
		PACKET_NUM_CASE(D6sys_ladderack);
		PACKET_NUM_CASE(D6sys_swtrailstart);
		PACKET_NUM_CASE(D6sys_swtrailend);
		PACKET_NUM_CASE(D6sys_firesword);
		PACKET_NUM_CASE(D6sys_npclexiop);
		PACKET_NUM_CASE(D6sys_questlog);
		PACKET_NUM_CASE(D6sys_reserved193);
		PACKET_NUM_CASE(D6sys_reserved194);
		PACKET_NUM_CASE(D6sys_reserved195);
		PACKET_NUM_CASE(D6sys_tmbmonpack);
		PACKET_NUM_CASE(D6sys_reserved197);
		PACKET_NUM_CASE(D6sys_srqterrmap);
		PACKET_NUM_CASE(D6sys_rideobj);
		PACKET_NUM_CASE(D6sys_monequip);
		PACKET_NUM_CASE(D6sys_hitmsg);
		PACKET_NUM_CASE(D6sys_falldam);
		PACKET_NUM_CASE(D6sys_blastpc);
		PACKET_NUM_CASE(D6sys_objstream);
		PACKET_NUM_CASE(D6sys_npcflags);
		PACKET_NUM_CASE(D6sys_gamestatus);
		PACKET_NUM_CASE(D6sys_heraldry);
		PACKET_NUM_CASE(D6sys_reserved208);
		PACKET_NUM_CASE(D6sys_moonbr);
		PACKET_NUM_CASE(D6sys_moonbrack);
		PACKET_NUM_CASE(D6sys_mbteleport);
		PACKET_NUM_CASE(D6sys_moonbrlock);
		PACKET_NUM_CASE(D6sys_deprune);
		PACKET_NUM_CASE(D6sys_mononice);
		PACKET_NUM_CASE(D6sys_camp);
		PACKET_NUM_CASE(D6sys_camplock);
		PACKET_NUM_CASE(D6sys_pcclass);
		PACKET_NUM_CASE(D6sys_mongobjflags);
		PACKET_NUM_CASE(D6sys_revivepc);
		PACKET_NUM_CASE(D6sys_reviveack);
		PACKET_NUM_CASE(D6sys_saveinfo);
		PACKET_NUM_CASE(D6sys_reqpc);
		PACKET_NUM_CASE(D6sys_reserved223);
		PACKET_NUM_CASE(D6sys_mploadposack);
		PACKET_NUM_CASE(D6sys_pcfull);
		PACKET_NUM_CASE(D6sys_pcfullack);
		PACKET_NUM_CASE(D6sys_npckillspeech);
		PACKET_NUM_CASE(D6sys_npccountflag);
		PACKET_NUM_CASE(D6sys_relicboon);
		PACKET_NUM_CASE(D6sys_tmbend);
		PACKET_NUM_CASE(D6sys_tmblock);
		PACKET_NUM_CASE(D6sys_tmback);
		PACKET_NUM_CASE(D6sys_multiops);
		PACKET_NUM_CASE(D6sys_itemup);
		PACKET_NUM_CASE(D6sys_statmsg);
		PACKET_NUM_CASE(D6sys_powerattack);
		PACKET_NUM_CASE(D6sys_reqloot);
		PACKET_NUM_CASE(D6sys_reqlootack);
		PACKET_NUM_CASE(D6sys_lootstatus);
		PACKET_NUM_CASE(D6sys_pcmoney);
		PACKET_NUM_CASE(D6sys_target);
		PACKET_NUM_CASE(D6sys_pcattr);
		PACKET_NUM_CASE(D6sys_monremake);
		PACKET_NUM_CASE(D6sys_vulnerable);
		PACKET_NUM_CASE(D6sys_moventpack);
		PACKET_NUM_CASE(D6sys_maptag);
		PACKET_NUM_CASE(D6sys_terrmapblock);
		PACKET_NUM_CASE(D6sys_terrmapbdone);
		PACKET_NUM_CASE(D6sys_tmbobjpack);
		PACKET_NUM_CASE(D6sys_tmbparty);
		PACKET_NUM_CASE(D6sys_mploadpos);
	default: return std::format("#{}", (int)num);
	}
#undef PACKET_NUM_CASE
}

enum EIR_Type : int16_t
{
	EIR_Default = 0,	// has no mods
	EIR_Trash = 1,		// has no mods

	EIR_Common = 2,
	EIR_Green = 3,
	EIR_Blue = 4,
	EIR_Violet = 5,
	EIR_Unrolled = 6,	// RollItemModifiers input grade
};

enum EIRMod_Common : int16_t
{
	EIRMC_Default = 0,

	EIRMC_Plus_1 = 1,
	EIRMC_Plus_2 = 2,
	EIRMC_Plus_3 = 3,
	EIRMC_Plus_4 = 4,
	EIRMC_Plus_5 = 5,
	EIRMC_Plus_6 = 6,
	EIRMC_Plus_7 = 7,
	EIRMC_Plus_8 = 8,
	EIRMC_Plus_9 = 9,
	EIRMC_Plus_10 = 10,
};

enum EIRMod_Green : int16_t
{
	EIRMG_Default = 0,

	EIRMG_Mods_1 = 1,
	EIRMG_Mods_2 = 2,
	EIRMG_Mods_3 = 3,
	EIRMG_Mods_4 = 4,
	EIRMG_Mods_5 = 5,

	EIRMG_Imbued = 6,
	EIRMG_Empowered = 7,
	EIRMG_Enchanted = 8,
	EIRMG_Exceptional = 9,
};

enum EIRMod_Blue : int16_t
{
	EIRMB_Default = 0,

	EIRMB_Mods_1 = 1,
	EIRMB_Mods_2 = 2,

	EIRMB_Superior_1 = 3,
	EIRMB_Superior_2 = 4,
	EIRMB_Superior_3 = 5,

	EIRMB_Brilliant = 6,
	EIRMB_Radiant = 7,
	EIRMB_Dazziling = 8,
	EIRMB_Supreme = 9,
};

enum EIRMod_Violet : int16_t
{
	EIRMV_Default = 0,

	EIRMV_Mods_1 = 1,
	EIRMV_Mods_2 = 2,
	EIRMV_Mods_3 = 3,
	EIRMV_Mods_4 = 4,
	EIRMV_Mods_5 = 5,

	EIRMV_Blessed = 6,
	EIRMV_Devout = 7,
	EIRMV_Divine = 8,
	EIRMV_Elite = 9,
};

struct dl_item_rarity_t
{
	union { int16_t type; int16_t grade; };
	union { int16_t mod; int16_t gradeLevel; };

	EIR_Type& GetType()
	{
		return reinterpret_cast<EIR_Type&>(type);
	}

	/*
		EIRMod_Common
		EIRMod_Green
		EIRMod_Blue
		EIRMod_Violet
	*/
	template<typename T>
	T& GetModAs()
	{
		return reinterpret_cast<T&>(mod);
	}

	std::string FormatRarity()
	{
		std::string buf;

		const auto& eType = GetType();
		switch (eType)
		{
		default:
		case EIR_Default:
		{
			buf = "[Default]";
			// nothing more
			break;
		}
		case EIR_Unrolled:
			buf = "[Unrolled]";
			break;
		case EIR_Trash:
		{
			buf = "[Trash]";
			// nothing more
			break;
		}
		case EIR_Common:
		{
			buf = "[Common]";

			const auto& eMod = GetModAs<EIRMod_Common>();
			switch (eMod)
			{
			case EIRMC_Default:
				// nothing more
				break;

			default:
				// other +values
				buf += " +" + std::to_string(mod);
				break;
			}
			break;
		}
		case EIR_Green:
		{
			buf = "[Green]";

			const auto& eMod = GetModAs<EIRMod_Green>();
			switch (eMod)
			{
			default:
				// nothing more
				break;

			case EIRMG_Mods_1:
			case EIRMG_Mods_2:
			case EIRMG_Mods_3:
			case EIRMG_Mods_4:
			case EIRMG_Mods_5:
				buf += " [Mods]";
				break;

			case EIRMG_Imbued:
				buf += " [Imbued]";
				break;

			case EIRMG_Empowered:
				buf += " [Empowered]";
				break;

			case EIRMG_Enchanted:
				buf += " [Enchanted]";
				break;

			case EIRMG_Exceptional:
				buf += " [Exceptional]";
				break;
			}
			break;
		}
		case EIR_Blue:
		{
			buf = "[Blue]";

			const auto& eMod = GetModAs<EIRMod_Blue>();
			switch (eMod)
			{
			default:
				// nothing more
				break;

			case EIRMB_Mods_1:
			case EIRMB_Mods_2:
				buf += " [Mods]";
				break;

			case EIRMB_Superior_1:
			case EIRMB_Superior_2:
			case EIRMB_Superior_3:
				buf += " [Superior]";
				break;

			case EIRMB_Brilliant:
				buf += " [Brilliant]";
				break;

			case EIRMB_Radiant:
				buf += " [Radiant]";
				break;

			case EIRMB_Dazziling:
				buf += " [Dazziling]";
				break;

			case EIRMB_Supreme:
				buf += " [Supreme]";
				break;
			}
			break;
		}
		case EIR_Violet:
		{
			buf = "[Violet]";

			const auto& eMod = GetModAs<EIRMod_Violet>();
			switch (eMod)
			{
			default:
				// nothing more
				break;

			case EIRMV_Mods_1:
			case EIRMV_Mods_2:
			case EIRMV_Mods_3:
			case EIRMV_Mods_4:
			case EIRMV_Mods_5:
				buf += " [Mods]";
				break;

			case EIRMV_Blessed:
				buf += " [Blessed]";
				break;

			case EIRMV_Devout:
				buf += " [Devout]";
				break;

			case EIRMV_Divine:
				buf += " [Divine]";
				break;

			case EIRMV_Elite:
				buf += " [Elite]";
				break;
			}
			break;
		}
		}

		return buf;
	}
};

enum EIM_Type : int16_t
{
	EIM_None = 0,
	EIM_Strength = 1,
	EIM_Intellect = 2,
	EIM_Dexterity = 3,	// critical strike, parry
	EIM_Agility = 4,	// attack speed, dodge
	EIM_Vitality = 5,
	EIM_Honor = 6,
	EIM_Armor = 7,
	EIM_Parry = 8,
	EIM_Strike = 9,
	EIM_Critical = 10,
	EIM_Haste = 11,
	EIM_Damage = 12,
	EIM_Power = 13,
	EIM_Influence = 14,
	EIM_ResistMagic = 15,
	EIM_ResistFire = 16,
	EIM_ResistIce = 17,
	EIM_ResistPoison = 18,
	EIM_ResistPetrify = 19,
	EIM_ResistGas = 20,
};

static const std::string EIM_Type_Str(EIM_Type num)
{
#define PACKET_NUM_CASE(name) case EIM_Type::name: return #name;

	switch (num)
	{
		PACKET_NUM_CASE(EIM_None);
		PACKET_NUM_CASE(EIM_Strength);
		PACKET_NUM_CASE(EIM_Intellect);
		PACKET_NUM_CASE(EIM_Dexterity);
		PACKET_NUM_CASE(EIM_Agility);
		PACKET_NUM_CASE(EIM_Vitality);
		PACKET_NUM_CASE(EIM_Honor);
		PACKET_NUM_CASE(EIM_Armor);
		PACKET_NUM_CASE(EIM_Parry);
		PACKET_NUM_CASE(EIM_Strike);
		PACKET_NUM_CASE(EIM_Critical);
		PACKET_NUM_CASE(EIM_Haste);
		PACKET_NUM_CASE(EIM_Damage);
		PACKET_NUM_CASE(EIM_Power);
		PACKET_NUM_CASE(EIM_Influence);
		PACKET_NUM_CASE(EIM_ResistMagic);
		PACKET_NUM_CASE(EIM_ResistFire);
		PACKET_NUM_CASE(EIM_ResistIce);
		PACKET_NUM_CASE(EIM_ResistPoison);
		PACKET_NUM_CASE(EIM_ResistPetrify);
		PACKET_NUM_CASE(EIM_ResistGas);

	default: return std::format("#{}", (int)num);
	}
#undef PACKET_NUM_CASE
}

#pragma pack(push, 1)

struct rnd_t
{
	int16_t from_itemIdx;
	int16_t to_itemIdx;
};

static_assert(sizeof(rnd_t) == 4);

// D6TRLIST.DAT, treasure.c. Ten inclusive ranges follow the fixed name.
struct trlist_t
{
	char name[20];
	rnd_t rnd[10];
};
static_assert(sizeof(trlist_t) == 0x3C);
static_assert(offsetof(trlist_t, rnd) == 0x14);

struct dl_item_dice_t
{
	int32_t count;
	int32_t sides;
	int32_t bonus;
};
static_assert(sizeof(dl_item_dice_t) == 12);

struct dl_trtable_params_t
{
	union
	{
		dl_item_dice_t dice;
		int32_t choices[3];	// treasure list IDs
	};
	int16_t primaryThreshold;
	int16_t secondaryThreshold;	// added to primaryThreshold
};
static_assert(sizeof(dl_trtable_params_t) == 16);

enum EDropType : int16_t
{
	eDT_Invalid = 0,
	eDT_Gold = 1,
	eDT_Item = 2,
	eDT_TrList = 3,
	eDT_Experience = 4,
	eDT_RollDice1 = eDT_Gold,
	eDT_RollDice2 = eDT_Item,
};

static const std::string EDropType_Str(EDropType num)
{
#define PACKET_NUM_CASE(name) case EDropType::name: return #name;

	switch (num)
	{
		PACKET_NUM_CASE(eDT_Invalid);
		PACKET_NUM_CASE(eDT_Gold);
		PACKET_NUM_CASE(eDT_Item);
		PACKET_NUM_CASE(eDT_Experience);
		PACKET_NUM_CASE(eDT_TrList);
	default: return std::format("#{}", (int)num);
	}
#undef PACKET_NUM_CASE
}

struct dl_trtable_entry_t
{
	EDropType dropType; // [1;2] - use RollDice, [3] - use ChooseItemFromTreasureList
	int16_t chance;
	dl_trtable_params_t params;
};

static_assert(sizeof(dl_trtable_entry_t) == 20);
static_assert(offsetof(dl_trtable_entry_t, params) == 4);

struct dl_trtable_t
{
	dl_trtable_entry_t entries[10];
};
static_assert(sizeof(dl_trtable_t) == 200);

enum ETrapState : int16_t
{
	TRAPSTATE_OFF = 0,
	TRAPSTATE_SET = 1,
	TRAPSTATE_FIXED = 2,
};

enum ETrapFlags : int32_t
{
	TRAPF_CHEST = 0x01,
};

// Live Trap (events.h), distinct from an item slot.
struct dl_trap_t
{
	union { int32_t object; int32_t id; };
	int32_t kinds;
	union { int32_t kind; int32_t type; };
	int16_t active;
	union { int16_t treasure; int16_t trTableId; };
	int16_t stateIndex;
	int16_t attempts;
	int8_t difficulty;
	uint8_t noForce;
	uint8_t result[6];
	int8_t noTrapChance;
	int8_t monsterChance;
	int16_t monster;
	int32_t flags;
};
static_assert(sizeof(dl_trap_t) == 0x24);
static_assert(offsetof(dl_trap_t, treasure) == 0xE);
static_assert(offsetof(dl_trap_t, result) == 0x16);
static_assert(offsetof(dl_trap_t, flags) == 0x20);

enum EItemSlotFlags : uint16_t
{
	INV_EQUIPPED = 0x01,
	INV_CURSED = 0x02,
	INV_IDENTIFIED = 0x04,
	INV_ENCHANTED = 0x08,
	INV_INVOKED = 0x10,
	INV_BLACKFIRE = 0x20,
	INV_STEALONLY = 0x40,
	INV_KATAL = 0x80,
	INV_DUPLICATE = 0x100,
	INV_DISABLED = 0x400,	// pcinvent.c
};

enum EItemDefinitionFlags : uint32_t
{
	ITEM_QUEST = 0x0001,
	ITEM_KNOWN = 0x0002,
	ITEM_STACK = 0x0010,
	ITEM_2NDHAND = 0x0020,
	ITEM_2HANDED = 0x0040,
	ITEM_RETURNS = 0x0080,
	ITEM_ATTACH = 0x0200,
	ITEM_ROLLCHARGES = 0x0400,
	ITEM_NOSELL = 0x0800,
	ITEM_NOSTEAL = 0x1000,
	ITEM_NOENCHANT = 0x2000,
	ITEM_FULLSUIT = 0x4000,
	ITEM_WIDE = 0x8000,
	ITEM_EMITTER = 0x10000,
	ITEM_NOAMMO = 0x20000,
	ITEM_NODROP = 0x40000,
	ITEM_SKINNED = 0x80000,
	ITEM_EXPLODES = 0x100000,
	ITEM_NOTUNIQUE = 0x200000,
	ITEM_NODAMAGE = 0x400000,
	ITEM_REFLECT = 0x800000,
	ITEM_NOPICKUP = 0x1000000,
	ITEM_FEMALE_ONLY = 0x2000000,
	ITEM_RANDOM_DROP = 0x4000000,
};

enum EItemSpecialAttack : int16_t
{
	SATK_NONE = 0,
	SATK_SLEEP = 1,
	SATK_STUN = 2,
	SATK_KNOCKOUT = 3,
	SATK_PARALYZE = 4,
	SATK_FEAR = 5,
	SATK_BLIND = 6,
	SATK_POISON = 7,
	SATK_DISEASE = 8,
	SATK_FREEZE = 9,
	SATK_CONFUSE = 10,
	SATK_VINES = 11,
	SATK_STONE = 12,
	SATK_CRITICAL = 13,
	SATK_BREAK = 14,
	SATK_BLEED = 15,
};

// ItemSlot (item.h). The 16-bit inventory flags are independent of ItemRec.
struct dl_item_t
{
	union { int16_t itemIdx; int16_t id; };
	uint16_t flags;
	union { int32_t charges; int32_t durability; };
	union { int32_t quantity; int32_t count; };
	union { float recharge; float unk1; };
	union { uint32_t cooldownTime; int32_t maxCooldown; };
	union { int32_t cooldown; int32_t curCooldown; };
	dl_item_rarity_t rarity;
	EIM_Type mod_type[5];
	int16_t mod_value[5];

	// clear cool down
	__forceinline void ClearCD()
	{
		if (cooldownTime > 0 && cooldown > 0)
			cooldown = 0;
	}

	std::vector<std::string> FormatMods()
	{
		std::vector<std::string> buf;

		for (int i = 0; i < 5; i++)
		{
			if (mod_type[i] > 0)
			{
				buf.emplace_back(std::format("[{}] {}: {}", i, EIM_Type_Str(mod_type[i]), mod_value[i]));
			}
		}

		return buf;
	}
};
static_assert(sizeof(dl_item_t) == 0x30); // 48

static_assert(sizeof(dl_item_rarity_t) == 4);
static_assert(offsetof(dl_item_t, charges) == 0x04);
static_assert(offsetof(dl_item_t, recharge) == 0x0C);
static_assert(offsetof(dl_item_t, cooldownTime) == 0x10);
static_assert(offsetof(dl_item_t, cooldown) == 0x14);
static_assert(offsetof(dl_item_t, rarity) == 0x18);
static_assert(offsetof(dl_item_t, mod_type) == 0x1C);
static_assert(offsetof(dl_item_t, mod_value) == 0x26);

// Original SDK heuristics. Prefer EItemDefinitionFlags for individual bits.
using EItemFlag = uint32_t; // EIF_
#define EIF(a,b) static constexpr EItemFlag EIF ## _ ## a = b

EIF(IsKey, 1 << 0);
EIF(IsArmor, 1 << 2);
EIF(Unk4, 1 << 3);
EIF(IsPotion, 1 << 4);

EIF(Unk1, 1 << 6);
EIF(Unk2, 1 << 9);
EIF(Unk5, 1 << 11);
EIF(Unk6, 1 << 13);
EIF(Unk7, 1 << 15);
EIF(Unk10, 1 << 16);
EIF(Unk8, 1 << 18);
EIF(Unk9, 1 << 21);
EIF(IsChainArmor, 1 << 26); // 0x4000000 | 67108864

EIF(IsSpear, EIF_Unk1 | EIF_Unk2 | EIF_IsChainArmor);
EIF(IsShadowStone, EIF_IsKey | EIF_Unk2 | EIF_Unk8 | EIF_Unk9); // 0x240201 | 2359809
EIF(IsLongSword, EIF_Unk2 | EIF_IsChainArmor); // 0x4000200 | 67109376
EIF(IsGiant, EIF_Unk1 | EIF_Unk2); // 0x240 | 576
EIF(IsStuff, EIF_Unk2 | EIF_Unk10); // 0x10200 | 66048
EIF(IsCantBeDropped, EIF_IsKey | EIF_Unk2 | EIF_Unk9); // 0x200201 | 2097665

#undef EIF

enum class EIF_Type : int16_t
{
	// CRYSTAL OF LIFE: type[0] subtype[0]
	// FLAMING SKULL: type[0] subtype[0]
	// DISPEL SPIRIT BARRIER: type[0] subtype[0]
	// Steam special-use items
	Special = 0,
	UnkCrystal = Special,

	Attack = 1,

	CyberArm = 2,

	Arrow = 3,
	Armor = 4,
	Shield = 5,
	Key = 6,
	ArcaneMagic = 7,
	Potion = 8,
	MagicMissle = 9,
	Cataal = 10, // bat wing, rat tail, etc
	Rune = 11, // is not used in DL Steam Edition
	CelestialMagic = 12,

	Food = 13,
	Gold = 14,
	Letter = 15,
	Light = 16,

	Accessory = 17,
	Cargo = 18,
	Power = 19,

	Kit = 20, // lockpicks, repair kits
	NetherMagic = 21,
	RuneMagic = 22,
	ClassAbility = 23, // charge, flash, divine, sneak, rune charge
};

static const std::string EIF_Type_Str(EIF_Type num)
{
#define PACKET_NUM_CASE(name) case EIF_Type::name: return #name;

	switch (num)
	{
		PACKET_NUM_CASE(Special);
		PACKET_NUM_CASE(CyberArm);
		PACKET_NUM_CASE(Food);
		PACKET_NUM_CASE(Light);
		PACKET_NUM_CASE(Cargo);
		PACKET_NUM_CASE(Power);
		PACKET_NUM_CASE(Attack);
		PACKET_NUM_CASE(Arrow);
		PACKET_NUM_CASE(Armor);
		PACKET_NUM_CASE(Shield);
		PACKET_NUM_CASE(Key);
		PACKET_NUM_CASE(ArcaneMagic);
		PACKET_NUM_CASE(Potion);
		PACKET_NUM_CASE(MagicMissle);
		PACKET_NUM_CASE(Cataal);
		PACKET_NUM_CASE(Rune);
		PACKET_NUM_CASE(CelestialMagic);
		PACKET_NUM_CASE(Gold);
		PACKET_NUM_CASE(Letter);
		PACKET_NUM_CASE(Accessory);
		PACKET_NUM_CASE(Kit);
		PACKET_NUM_CASE(NetherMagic);
		PACKET_NUM_CASE(RuneMagic);
		PACKET_NUM_CASE(ClassAbility);

	default: return std::format("#{}", (int)num);
	}
#undef PACKET_NUM_CASE
}

enum class EIF_Attack : int16_t
{
	Melee = 0, // swords, claws, bites
	Throwing = 1, // knifes, surikens
	Bow = 2,
	Staff = 3, // weapon crystals, sceptre, staff
};

static const std::string EIF_Attack_Str(EIF_Attack num)
{
#define PACKET_NUM_CASE(name) case EIF_Attack::name: return #name;

	switch (num)
	{
		PACKET_NUM_CASE(Melee);
		PACKET_NUM_CASE(Throwing);
		PACKET_NUM_CASE(Bow);
		PACKET_NUM_CASE(Staff);

	default: return std::format("#{}", (int)num);
	}
#undef PACKET_NUM_CASE
}

enum class EIF_Arrow : int16_t
{
	Default = 0, // always
};

static const std::string EIF_Arrow_Str(EIF_Arrow num)
{
#define PACKET_NUM_CASE(name) case EIF_Arrow::name: return #name;

	switch (num)
	{
		PACKET_NUM_CASE(Default);

	default: return std::format("#{}", (int)num);
	}
#undef PACKET_NUM_CASE
}

enum class EIF_Armor : int16_t
{
	Chest = 0,
	Pants = 1,

	// 2 not presented

	Arms = 3,
	Boots = 4,
	Helmet = 5,
	Hair = 6,
	Shoulders = 7,

	RightShoulder = 8,
	LeftShoulder = 9,
};

static const std::string EIF_Armor_Str(EIF_Armor num)
{
#define PACKET_NUM_CASE(name) case EIF_Armor::name: return #name;

	switch (num)
	{
		PACKET_NUM_CASE(Chest);
		PACKET_NUM_CASE(Pants);
		PACKET_NUM_CASE(Arms);
		PACKET_NUM_CASE(Boots);
		PACKET_NUM_CASE(Helmet);
		PACKET_NUM_CASE(Hair);
		PACKET_NUM_CASE(Shoulders);
		PACKET_NUM_CASE(RightShoulder);
		PACKET_NUM_CASE(LeftShoulder);

	default: return std::format("#{}", (int)num);
	}
#undef PACKET_NUM_CASE
}

enum class EIF_Shield : int16_t
{
	Default = 0, // always
};

static const std::string EIF_Shield_Str(EIF_Shield num)
{
#define PACKET_NUM_CASE(name) case EIF_Shield::name: return #name;

	switch (num)
	{
		PACKET_NUM_CASE(Default);

	default: return std::format("#{}", (int)num);
	}
#undef PACKET_NUM_CASE
}

enum class EIF_Key : int16_t
{
	Key = 0,
	Stone = 1,
};

static const std::string EIF_Key_Str(EIF_Key num)
{
#define PACKET_NUM_CASE(name) case EIF_Key::name: return #name;

	switch (num)
	{
		PACKET_NUM_CASE(Key);
		PACKET_NUM_CASE(Stone);

	default: return std::format("#{}", (int)num);
	}
#undef PACKET_NUM_CASE
}

enum class EIF_ArcaneMagic : int16_t
{
	Default = 0,
};

static const std::string EIF_ArcaneMagic_Str(EIF_ArcaneMagic num)
{
#define PACKET_NUM_CASE(name) case EIF_ArcaneMagic::name: return #name;

	switch (num)
	{
		PACKET_NUM_CASE(Default);

	default: return std::format("#{}", (int)num);
	}
#undef PACKET_NUM_CASE
}

enum class EIF_Potion : int16_t
{
	Default = 0,
};

static const std::string EIF_Potion_Str(EIF_Potion num)
{
#define PACKET_NUM_CASE(name) case EIF_Potion::name: return #name;

	switch (num)
	{
		PACKET_NUM_CASE(Default);

	default: return std::format("#{}", (int)num);
	}
#undef PACKET_NUM_CASE
}

enum class EIF_MagicMissle : int16_t
{
	Default = 0,
};

static const std::string EIF_MagicMissle_Str(EIF_MagicMissle num)
{
#define PACKET_NUM_CASE(name) case EIF_MagicMissle::name: return #name;

	switch (num)
	{
		PACKET_NUM_CASE(Default);

	default: return std::format("#{}", (int)num);
	}
#undef PACKET_NUM_CASE
}

enum class EIF_Cataal : int16_t
{
	BatWing = 0,
	RatTail = 1,
	WolfMane = 2,
	DeadmanHair = 3,
	SnakeSkin = 4,
	ScorpionTail = 5,
	RavenClaw = 6,
	MonkeyPaw = 7,
	VultureBeak = 8,
	BorlothHorn = 9,

	DragonTooth = 10,
	DemonHorn = 11,
	ShrunkenHead = 12,
	DriedHomonculous = 13,
	SpiderYolk = 14,
	PutridFlesh = 15,
	BloodNectre = 16,
	WyrmGangre = 17,
	MonsterEye = 18,
	BoneDust = 19,

	OchrePollen = 20,
	BrimstonePowder = 21,
	DiamondDust = 22,
	SoulStone = 23,
	GrinnichWeed = 24,
	OpheliaWort = 25,
	MordisVine = 26,
	BlackOrchid = 27,
	MandrakeRoot = 28,
};

static const std::string EIF_Cataal_Str(EIF_Cataal num)
{
#define PACKET_NUM_CASE(name) case EIF_Cataal::name: return #name;

	switch (num)
	{
		PACKET_NUM_CASE(BatWing);
		PACKET_NUM_CASE(RatTail);
		PACKET_NUM_CASE(WolfMane);
		PACKET_NUM_CASE(DeadmanHair);
		PACKET_NUM_CASE(SnakeSkin);
		PACKET_NUM_CASE(ScorpionTail);
		PACKET_NUM_CASE(RavenClaw);
		PACKET_NUM_CASE(MonkeyPaw);
		PACKET_NUM_CASE(VultureBeak);
		PACKET_NUM_CASE(BorlothHorn);
		PACKET_NUM_CASE(DragonTooth);
		PACKET_NUM_CASE(DemonHorn);
		PACKET_NUM_CASE(ShrunkenHead);
		PACKET_NUM_CASE(DriedHomonculous);
		PACKET_NUM_CASE(SpiderYolk);
		PACKET_NUM_CASE(PutridFlesh);
		PACKET_NUM_CASE(BloodNectre);
		PACKET_NUM_CASE(WyrmGangre);
		PACKET_NUM_CASE(MonsterEye);
		PACKET_NUM_CASE(BoneDust);
		PACKET_NUM_CASE(OchrePollen);
		PACKET_NUM_CASE(BrimstonePowder);
		PACKET_NUM_CASE(DiamondDust);
		PACKET_NUM_CASE(SoulStone);
		PACKET_NUM_CASE(GrinnichWeed);
		PACKET_NUM_CASE(OpheliaWort);
		PACKET_NUM_CASE(MordisVine);
		PACKET_NUM_CASE(BlackOrchid);
		PACKET_NUM_CASE(MandrakeRoot);

	default: return std::format("#{}", (int)num);
	}
#undef PACKET_NUM_CASE
}

enum class EIF_Rune : int16_t
{
	Aenir = 0,
	Bruenguld = 1,
	Cythoen = 2,
	Demetos = 3,
	Erillae = 4,
	Feohn = 5,
	Geomynn = 6,
	Haentir = 7,
	Isildorn = 8,
	Jyrgaed = 9,
};

static const std::string EIF_Rune_Str(EIF_Rune num)
{
#define PACKET_NUM_CASE(name) case EIF_Rune::name: return #name;

	switch (num)
	{
		PACKET_NUM_CASE(Aenir);
		PACKET_NUM_CASE(Bruenguld);
		PACKET_NUM_CASE(Cythoen);
		PACKET_NUM_CASE(Demetos);
		PACKET_NUM_CASE(Erillae);
		PACKET_NUM_CASE(Feohn);
		PACKET_NUM_CASE(Geomynn);
		PACKET_NUM_CASE(Haentir);
		PACKET_NUM_CASE(Isildorn);
		PACKET_NUM_CASE(Jyrgaed);

	default: return std::format("#{}", (int)num);
	}
#undef PACKET_NUM_CASE
}

enum class EIF_CelestialMagic : int16_t
{
	Default = 0,

	Special = 2, // DIVINE STRIKE only
};

static const std::string EIF_CelestialMagic_Str(EIF_CelestialMagic num)
{
#define PACKET_NUM_CASE(name) case EIF_CelestialMagic::name: return #name;

	switch (num)
	{
		PACKET_NUM_CASE(Default);
		PACKET_NUM_CASE(Special);

	default: return std::format("#{}", (int)num);
	}
#undef PACKET_NUM_CASE
}

enum class EIF_Gold : int16_t
{
	Default = 0,
};

static const std::string EIF_Gold_Str(EIF_Gold num)
{
#define PACKET_NUM_CASE(name) case EIF_Gold::name: return #name;

	switch (num)
	{
		PACKET_NUM_CASE(Default);

	default: return std::format("#{}", (int)num);
	}
#undef PACKET_NUM_CASE
}

enum class EIF_Letter : int16_t
{
	Default = 0,
};

static const std::string EIF_Letter_Str(EIF_Letter num)
{
#define PACKET_NUM_CASE(name) case EIF_Letter::name: return #name;

	switch (num)
	{
		PACKET_NUM_CASE(Default);

	default: return std::format("#{}", (int)num);
	}
#undef PACKET_NUM_CASE
}

enum class EIF_Accessory : int16_t
{
	GaldrynsHorn = 0,
	Ring = 1,
	Belt = 2,
	Charm = 3,
	Brace = 4,
};

static const std::string EIF_Accessory_Str(EIF_Accessory num)
{
#define PACKET_NUM_CASE(name) case EIF_Accessory::name: return #name;

	switch (num)
	{
		PACKET_NUM_CASE(GaldrynsHorn);
		PACKET_NUM_CASE(Ring);
		PACKET_NUM_CASE(Belt);
		PACKET_NUM_CASE(Charm);
		PACKET_NUM_CASE(Brace);

	default: return std::format("#{}", (int)num);
	}
#undef PACKET_NUM_CASE
}

enum class EIF_Kit : int16_t
{
	Lockpick = 0,
	Repair = 1,
};

static const std::string EIF_Kit_Str(EIF_Kit num)
{
#define PACKET_NUM_CASE(name) case EIF_Kit::name: return #name;

	switch (num)
	{
		PACKET_NUM_CASE(Lockpick);
		PACKET_NUM_CASE(Repair);

	default: return std::format("#{}", (int)num);
	}
#undef PACKET_NUM_CASE
}

enum class EIF_NetherMagic : int16_t
{
	Default = 0,
};

static const std::string EIF_NetherMagic_Str(EIF_NetherMagic num)
{
#define PACKET_NUM_CASE(name) case EIF_NetherMagic::name: return #name;

	switch (num)
	{
		PACKET_NUM_CASE(Default);

	default: return std::format("#{}", (int)num);
	}
#undef PACKET_NUM_CASE
}

enum class EIF_RuneMagic : int16_t
{
	Default = 0,
	Armor = 1,
	Ultimate = 2,
};

static const std::string EIF_RuneMagic_Str(EIF_RuneMagic num)
{
#define PACKET_NUM_CASE(name) case EIF_RuneMagic::name: return #name;

	switch (num)
	{
		PACKET_NUM_CASE(Default);
		PACKET_NUM_CASE(Armor);
		PACKET_NUM_CASE(Ultimate);

	default: return std::format("#{}", (int)num);
	}
#undef PACKET_NUM_CASE
}

enum class EIF_ClassAbility : int16_t
{
	Default = 0,
};

static const std::string EIF_ClassAbility_Str(EIF_ClassAbility num)
{
#define PACKET_NUM_CASE(name) case EIF_ClassAbility::name: return #name;

	switch (num)
	{
		PACKET_NUM_CASE(Default);

	default: return std::format("#{}", (int)num);
	}
#undef PACKET_NUM_CASE
}

// Item::Something ida
struct dl_weapon_effect_t
{
	int16_t kind;	// EItemSpecialAttack
	int16_t chance;
	int16_t magnitude;
};
static_assert(sizeof(dl_weapon_effect_t) == 6);

// Packed ItemRec (item.h). Static definitions do not hold live slot flags.
struct dl_item_info_t
{
	char name[32];
	EIF_Type curType;	// item type, distinct from the legacy type alias at +0x28
	int16_t subType;
	int16_t style;
	int16_t variant;
	union { int16_t icon; int16_t type; };
	int16_t alternateIcon;
	union { int16_t model; int16_t model_num; };
	int16_t overlay;
	float weight;
	int32_t useAction;
	int16_t spellId;
	union { int16_t quantity; int16_t durability; };	// initial charges
	int32_t price;
	int32_t textMsg;
	int16_t identification;
	int16_t preserveEmpty;
	int16_t skillType;
	uint32_t flags;	// EItemDefinitionFlags
	uint32_t range[3];
	int32_t useTime;
	union { int32_t cooldown; int32_t duration; };
	union { int16_t effect; int16_t magicStrikeType; };
	union { int16_t projectileType; int16_t magicChargeType; };
	int16_t weaponClass;
	union { int32_t maxQuantity; int32_t count; };
	int32_t rateDivisor;
	union { int16_t armor; int16_t iArmor; };
	int16_t minSkill;
	int16_t minStrength;
	int16_t unk076;
	int16_t ammunition;
	int16_t missileItem;
	int16_t penetration;
	int16_t unk07E;
	dl_item_dice_t damage;
	int32_t attackKind;
	dl_weapon_effect_t effects[4];
	int16_t handOffset;
	int16_t level;
	union { int16_t armorBonus; int16_t iStatFromItem1; };
	union { int16_t hitBonus; int16_t iStatFromItem2; };
	union { int16_t parryBonus; int16_t iParry; };
	union { int16_t damageBonus; int16_t iStatFromItem4; };
	union { int16_t speedBonus; int16_t iStrike; };
	union { int16_t influenceBonus; int16_t iStatFromItem6; };
	uint8_t resist[6];
	float regen;
	int32_t unk0C2;
	float rate;
	uint16_t pickupEvent;
	uint16_t specialFlags;
	dl_item_rarity_t rarity;
	EIM_Type mod_type[5];
	int16_t mod_value[5];
	int16_t manaCost;
	int16_t criticalBonus;
	int16_t powerBonus;

	EIF_Type& GetType()
	{
		return curType;
	}

	template<typename T>
	T GetSubTypeAs()
	{
		return static_cast<T>(subType);
	}

	std::string GetTypeStr() const
	{
		return EIF_Type_Str(curType);
	}

	std::string GetTypeData()
	{
#define SwitchType(name) case EIF_Type::name: return CB_COMBINE(CB_COMBINE(EIF_,name),_Str)(static_cast<CB_COMBINE(EIF_,name)>(subType));

		const auto& eType = GetType();
		switch (eType)
		{
		default:
		case EIF_Type::UnkCrystal:
			return std::to_string(subType);
			break;

			SwitchType(Attack);
			SwitchType(Arrow);
			SwitchType(Armor);
			SwitchType(Shield);
			SwitchType(Key);
			SwitchType(ArcaneMagic);
			SwitchType(Potion);
			SwitchType(MagicMissle);
			SwitchType(Cataal);
			SwitchType(Rune);
			SwitchType(CelestialMagic);
			SwitchType(Gold);
			SwitchType(Letter);
			SwitchType(Accessory);
			SwitchType(Kit);
			SwitchType(NetherMagic);
			SwitchType(RuneMagic);
			SwitchType(ClassAbility);
		}

#undef SwitchType
	}
};
static_assert(sizeof(dl_item_info_t) == 0xEC); // 236
static_assert(offsetof(dl_item_info_t, curType) == 0x20);
static_assert(offsetof(dl_item_info_t, icon) == 0x28);
static_assert(offsetof(dl_item_info_t, weight) == 0x30);
static_assert(offsetof(dl_item_info_t, quantity) == 0x3A);
static_assert(offsetof(dl_item_info_t, flags) == 0x4A);
static_assert(offsetof(dl_item_info_t, range) == 0x4E);
static_assert(offsetof(dl_item_info_t, cooldown) == 0x5E);
static_assert(offsetof(dl_item_info_t, maxQuantity) == 0x68);
static_assert(offsetof(dl_item_info_t, armor) == 0x70);
static_assert(offsetof(dl_item_info_t, damage) == 0x80);
static_assert(offsetof(dl_item_info_t, effects) == 0x90);
static_assert(offsetof(dl_item_info_t, armorBonus) == 0xAC);
static_assert(offsetof(dl_item_info_t, resist) == 0xB8);
static_assert(offsetof(dl_item_info_t, regen) == 0xBE);
static_assert(offsetof(dl_item_info_t, pickupEvent) == 0xCA);
static_assert(offsetof(dl_item_info_t, rarity) == 0xCE);
static_assert(offsetof(dl_item_info_t, mod_type) == 0xD2);
static_assert(offsetof(dl_item_info_t, mod_value) == 0xDC);
static_assert(offsetof(dl_item_info_t, manaCost) == 0xE6);
static_assert(offsetof(dl_item_info_t, powerBonus) == 0xEA);
#pragma pack(pop)

#include "NetRecords.hpp"
