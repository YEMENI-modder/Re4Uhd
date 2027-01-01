// game/merchant.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 62 | FO 0x00311140 .. 0x00314650

#include "bio4.h"

// ---- Globals used only by this file ----
MERCHANT_INFO merchant_info_A = // EXE VA 0x00C12C90 (1.1.0: 0x00C164A0) LIKELY
{
  0u,
  '\xF6',
  '\xF6',
  '\xF6',
  '\xF6',
  10000,
  '\x05',
  '\n',
  '\n',
  '\n',
  '\x14',
  '\x1E',
  'F',
  '\x1E',
  '\n'
};
LEVEL_INFO level_first[4] =
{
  { 35u, { 2u, 2u, 2u, 2u }, { 0u, 0u } },
  { 44u, { 2u, 1u, 2u, 2u }, { 0u, 0u } },
  { 46u, { 2u, 1u, 2u, 2u }, { 0u, 0u } },
  { 65535u, { 0u, 0u, 0u, 0u }, { 0u, 0u } }
};
LEVEL_INFO level_styer[2] =
{
  { 48u, { 2u, 1u, 2u, 2u }, { 0u, 0u } },
  { 65535u, { 0u, 0u, 0u, 0u }, { 0u, 0u } }
};
LEVEL_INFO level_r10e_day[2] =
{
  { 33u, { 2u, 2u, 2u, 2u }, { 0u, 0u } },
  { 65535u, { 0u, 0u, 0u, 0u }, { 0u, 0u } }
};
LEVEL_INFO level_1st_night[4] =
{
  { 35u, { 3u, 2u, 2u, 3u }, { 0u, 0u } },
  { 44u, { 3u, 1u, 2u, 3u }, { 0u, 0u } },
  { 46u, { 3u, 1u, 2u, 3u }, { 0u, 0u } },
  { 65535u, { 0u, 0u, 0u, 0u }, { 0u, 0u } }
};
LEVEL_INFO level_r112[4] =
{
  { 37u, { 2u, 2u, 2u, 2u }, { 0u, 0u } },
  { 33u, { 3u, 2u, 2u, 3u }, { 0u, 0u } },
  { 48u, { 3u, 1u, 2u, 3u }, { 0u, 0u } },
  { 65535u, { 0u, 0u, 0u, 0u }, { 0u, 0u } }
};
LEVEL_INFO level_r202[2] =
{
  { 148u, { 3u, 1u, 1u, 1u }, { 0u, 0u } },
  { 65535u, { 0u, 0u, 0u, 0u }, { 0u, 0u } }
};
LEVEL_INFO level_r204[8] =
{
  { 35u, { 5u, 3u, 3u, 5u }, { 0u, 0u } },
  { 37u, { 4u, 3u, 3u, 4u }, { 0u, 0u } },
  { 33u, { 4u, 3u, 3u, 4u }, { 0u, 0u } },
  { 46u, { 5u, 1u, 3u, 5u }, { 0u, 0u } },
  { 47u, { 3u, 1u, 2u, 3u }, { 0u, 0u } },
  { 48u, { 5u, 1u, 3u, 3u }, { 0u, 0u } },
  { 148u, { 3u, 1u, 2u, 2u }, { 0u, 0u } },
  { 65535u, { 0u, 0u, 0u, 0u }, { 0u, 0u } }
};
LEVEL_INFO level_r20b[5] =
{
  { 39u, { 3u, 2u, 2u, 3u }, { 0u, 0u } },
  { 41u, { 3u, 1u, 2u, 2u }, { 0u, 0u } },
  { 148u, { 4u, 1u, 2u, 3u }, { 0u, 0u } },
  { 54u, { 2u, 1u, 1u, 2u }, { 0u, 0u } },
  { 65535u, { 0u, 0u, 0u, 0u }, { 0u, 0u } }
};
LEVEL_INFO level_r211[4] =
{
  { 44u, { 5u, 1u, 3u, 5u }, { 0u, 0u } },
  { 47u, { 4u, 1u, 3u, 4u }, { 0u, 0u } },
  { 48u, { 6u, 1u, 3u, 4u }, { 0u, 0u } },
  { 65535u, { 0u, 0u, 0u, 0u }, { 0u, 0u } }
};
LEVEL_INFO level_r214[9] =
{
  { 35u, { 6u, 3u, 3u, 6u }, { 0u, 0u } },
  { 37u, { 5u, 3u, 3u, 5u }, { 0u, 0u } },
  { 33u, { 5u, 3u, 3u, 5u }, { 0u, 0u } },
  { 39u, { 4u, 3u, 3u, 4u }, { 0u, 0u } },
  { 41u, { 4u, 1u, 2u, 3u }, { 0u, 0u } },
  { 46u, { 6u, 1u, 3u, 6u }, { 0u, 0u } },
  { 148u, { 5u, 1u, 2u, 4u }, { 0u, 0u } },
  { 54u, { 2u, 1u, 2u, 2u }, { 0u, 0u } },
  { 65535u, { 0u, 0u, 0u, 0u }, { 0u, 0u } }
};
LEVEL_INFO level_r229[2] =
{
  { 45u, { 2u, 1u, 2u, 2u }, { 0u, 0u } },
  { 65535u, { 0u, 0u, 0u, 0u }, { 0u, 0u } }
};
LEVEL_INFO level_r220[3] =
{
  { 148u, { 5u, 1u, 2u, 5u }, { 0u, 0u } },
  { 54u, { 3u, 1u, 2u, 2u }, { 0u, 0u } },
  { 65535u, { 0u, 0u, 0u, 0u }, { 0u, 0u } }
};
LEVEL_INFO level_r225[11] =
{
  { 37u, { 6u, 3u, 3u, 5u }, { 0u, 0u } },
  { 33u, { 6u, 3u, 3u, 6u }, { 0u, 0u } },
  { 39u, { 5u, 3u, 3u, 5u }, { 0u, 0u } },
  { 41u, { 5u, 1u, 3u, 3u }, { 0u, 0u } },
  { 44u, { 6u, 1u, 3u, 6u }, { 0u, 0u } },
  { 45u, { 3u, 1u, 2u, 3u }, { 0u, 0u } },
  { 47u, { 5u, 1u, 3u, 5u }, { 0u, 0u } },
  { 48u, { 6u, 1u, 3u, 5u }, { 0u, 0u } },
  { 35u, { 7u, 3u, 3u, 6u }, { 0u, 0u } },
  { 46u, { 7u, 1u, 3u, 6u }, { 0u, 0u } },
  { 65535u, { 0u, 0u, 0u, 0u }, { 0u, 0u } }
};
LEVEL_INFO level_r227[2] =
{
  { 37u, { 6u, 3u, 3u, 6u }, { 0u, 0u } },
  { 65535u, { 0u, 0u, 0u, 0u }, { 0u, 0u } }
};
LEVEL_INFO level_r22a[12] =
{
  { 39u, { 6u, 3u, 3u, 6u }, { 0u, 0u } },
  { 45u, { 4u, 1u, 3u, 4u }, { 0u, 0u } },
  { 148u, { 6u, 1u, 3u, 6u }, { 0u, 0u } },
  { 48u, { 6u, 1u, 3u, 6u }, { 0u, 0u } },
  { 54u, { 3u, 1u, 2u, 3u }, { 0u, 0u } },
  { 37u, { 7u, 3u, 3u, 6u }, { 0u, 0u } },
  { 33u, { 7u, 3u, 3u, 6u }, { 0u, 0u } },
  { 39u, { 7u, 3u, 3u, 6u }, { 0u, 0u } },
  { 44u, { 7u, 1u, 3u, 6u }, { 0u, 0u } },
  { 148u, { 7u, 1u, 3u, 6u }, { 0u, 0u } },
  { 48u, { 7u, 1u, 3u, 6u }, { 0u, 0u } },
  { 65535u, { 0u, 0u, 0u, 0u }, { 0u, 0u } }
};
LEVEL_INFO level_r301[6] =
{
  { 41u, { 5u, 1u, 3u, 4u }, { 0u, 0u } },
  { 45u, { 5u, 1u, 3u, 5u }, { 0u, 0u } },
  { 47u, { 6u, 1u, 3u, 6u }, { 0u, 0u } },
  { 47u, { 6u, 2u, 3u, 6u }, { 0u, 0u } },
  { 54u, { 4u, 1u, 2u, 3u }, { 0u, 0u } },
  { 65535u, { 0u, 0u, 0u, 0u }, { 0u, 0u } }
};
LEVEL_INFO level_r305[4] =
{
  { 45u, { 6u, 1u, 3u, 6u }, { 0u, 0u } },
  { 42u, { 2u, 1u, 2u, 2u }, { 0u, 0u } },
  { 45u, { 6u, 1u, 3u, 7u }, { 0u, 0u } },
  { 65535u, { 0u, 0u, 0u, 0u }, { 0u, 0u } }
};
LEVEL_INFO level_r31a[3] =
{
  { 41u, { 6u, 1u, 3u, 4u }, { 0u, 0u } },
  { 42u, { 3u, 1u, 3u, 3u }, { 0u, 0u } },
  { 65535u, { 0u, 0u, 0u, 0u }, { 0u, 0u } }
};
LEVEL_INFO level_r31d[2] =
{
  { 41u, { 7u, 1u, 3u, 4u }, { 0u, 0u } },
  { 65535u, { 0u, 0u, 0u, 0u }, { 0u, 0u } }
};
LEVEL_INFO level_r329[1] = { { 65535u, { 0u, 0u, 0u, 0u }, { 0u, 0u } } };
LEVEL_INFO level_ext_normal[2] = // EXE VA 0x00C13278 (1.1.0: 0x00C16A88) LIKELY
{
  { 3u, { 6u, 1u, 3u, 7u }, { 0u, 0u } },
  { 65535u, { 0u, 0u, 0u, 0u }, { 0u, 0u } }
};
LEVEL_INFO level_ext_sw500[2] =
{
  { 55u, { 7u, 1u, 3u, 7u }, { 0u, 0u } },
  { 65535u, { 0u, 0u, 0u, 0u }, { 0u, 0u } }
};
STOCK_INFO stock_r104[10] =
{
  { 5u, 1, "" },
  { 35u, 1, "" },
  { 44u, 1, "" },
  { 46u, 1, "" },
  { 48u, 1, "" },
  { 68u, 1, "" },
  { 53u, 1, "" },
  { 125u, 1, "" },
  { 169u, 1, "" },
  { 65535u, 0, "" }
};
STOCK_INFO stock_r102[3] = { { 67u, 1, "" }, { 5u, 1, "" }, { 65535u, 0, "" } };
STOCK_INFO stock_r10e_day[2] = { { 5u, 1, "" }, { 65535u, 0, "" } };
STOCK_INFO stock_r10d[2] = { { 5u, 1, "" }, { 65535u, 0, "" } };
STOCK_INFO stock_r10e_night[2] = { { 5u, 1, "" }, { 65535u, 0, "" } }; // EXE VA 0x00C13320 (1.1.0: 0x00C16B30) LIKELY
STOCK_INFO stock_r112[4] = { { 5u, 1, "" }, { 37u, 1, "" }, { 66u, 1, "" }, { 65535u, 0, "" } }; // EXE VA 0x00C13330 (1.1.0: 0x00C16B40) LIKELY
STOCK_INFO stock_r10f[2] = { { 5u, 1, "" }, { 65535u, 0, "" } }; // EXE VA 0x00C13370 (1.1.0: 0x00C16B80) LIKELY
STOCK_INFO stock_2st_general[2] = { { 5u, 1, "" }, { 65535u, 0, "" } }; // EXE VA 0x00C13430 (1.1.0: 0x00C16C40) LIKELY
STOCK_INFO stock_r20f[3] = { { 127u, 1, "" }, { 5u, 1, "" }, { 65535u, 0, "" } }; // EXE VA 0x00C13440 (1.1.0: 0x00C16C50) LIKELY
STOCK_INFO stock_r229[3] = { { 45u, 1, "" }, { 5u, 1, "" }, { 65535u, 0, "" } }; // EXE VA 0x00C13458 (1.1.0: 0x00C16C68) LIKELY
STOCK_INFO stock_3st_general[2] = { { 5u, 1, "" }, { 65535u, 0, "" } }; // EXE VA 0x00C13470 (1.1.0: 0x00C16C80) LIKELY
STOCK_INFO stock_r301[22] = // EXE VA 0x00C13480 (1.1.0: 0x00C16C90) LIKELY
{
  { 85u, 1, "" },
  { 5u, 1, "" },
  { 126u, 1, "" },
  { 39u, 1, "" },
  { 41u, 1, "" },
  { 47u, 1, "" },
  { 54u, 1, "" },
  { 148u, 1, "" },
  { 69u, 1, "" },
  { 170u, 1, "" },
  { 33u, 1, "" },
  { 35u, 1, "" },
  { 37u, 1, "" },
  { 44u, 1, "" },
  { 46u, 1, "" },
  { 48u, 1, "" },
  { 66u, 1, "" },
  { 67u, 1, "" },
  { 68u, 1, "" },
  { 45u, 1, "" },
  { 42u, 1, "" },
  { 65535u, 0, "" }
};
STOCK_INFO stock_r305[3] = { { 5u, 1, "" }, { 254u, 1, "" }, { 65535u, 0, "" } }; // EXE VA 0x00C13530 (1.1.0: 0x00C16D40) LIKELY
STOCK_INFO stock_5st_general[2] = { { 5u, 1, "" }, { 65535u, 0, "" } }; // EXE VA 0x00C13548 (1.1.0: 0x00C16D58) LIKELY
STOCK_INFO stock_r500[2] = { { 83u, 1, "" }, { 65535u, 0, "" } }; // EXE VA 0x00C13558 (1.1.0: 0x00C16D68) LIKELY
STOCK_INFO stock_r501[9] = // EXE VA 0x00C13568 (1.1.0: 0x00C16D78) LIKELY
{
  { 267u, 1, "" },
  { 5u, 1, "" },
  { 125u, 1, "" },
  { 39u, 1, "" },
  { 71u, 1, "" },
  { 48u, 1, "" },
  { 47u, 1, "" },
  { 69u, 1, "" },
  { 65535u, 0, "" }
};
STOCK_INFO stock_r506[3] = { { 268u, 1, "" }, { 5u, 1, "" }, { 65535u, 0, "" } }; // EXE VA 0x00C135B0 (1.1.0: 0x00C16DC0) LIKELY
STOCK_INFO stock_r50e[5] = // EXE VA 0x00C135C8 (1.1.0: 0x00C16DD8) LIKELY
{
  { 269u, 1, "" },
  { 5u, 1, "" },
  { 126u, 1, "" },
  { 16u, 1, "" },
  { 65535u, 0, "" }
};
STOCK_INFO stock_r512[3] = { { 270u, 1, "" }, { 5u, 1, "" }, { 65535u, 0, "" } }; // EXE VA 0x00C135F0 (1.1.0: 0x00C16E00) LIKELY
STOCK_INFO stock_r518[4] = { { 271u, 1, "" }, { 5u, 1, "" }, { 127u, 1, "" }, { 65535u, 0, "" } }; // EXE VA 0x00C13608 (1.1.0: 0x00C16E18) LIKELY
STOCK_INFO stock_ext_general[2] = { { 5u, 1, "" }, { 65535u, 0, "" } }; // EXE VA 0x00C13628 (1.1.0: 0x00C16E38) LIKELY
STOCK_INFO stock_ext_normal[3] = { { 3u, 1, "" }, { 109u, 1, "" }, { 65535u, 0, "" } }; // EXE VA 0x00C13638 (1.1.0: 0x00C16E48) LIKELY
STOCK_INFO stock_ext_sw500[2] = { { 55u, 1, "" }, { 65535u, 0, "" } }; // EXE VA 0x00C13650 (1.1.0: 0x00C16E60) LIKELY
STOCK_INFO stock_ext_tompson[2] = { { 52u, 1, "" }, { 65535u, 0, "" } }; // EXE VA 0x00C13660 (1.1.0: 0x00C16E70) LIKELY
STOCK_INFO stock_ext_laser[2] = { { 65u, 1, "" }, { 65535u, 0, "" } }; // EXE VA 0x00C13670 (1.1.0: 0x00C16E80) LIKELY
PRICE_INFO g_ada_price_tbl[120] = // EXE VA 0x00C13998 (1.1.0: 0x00C171A8) LIKELY
{
  { 267u, 1000u, 1u, 0u },
  { 268u, 1000u, 1u, 0u },
  { 269u, 1000u, 1u, 0u },
  { 270u, 1000u, 1u, 0u },
  { 271u, 1000u, 1u, 0u },
  { 127u, 7300u, 1u, 0u },
  { 126u, 4000u, 1u, 0u },
  { 125u, 2400u, 1u, 0u },
  { 4u, 10u, 1u, 0u },
  { 24u, 24u, 1u, 0u },
  { 0u, 100u, 1u, 0u },
  { 7u, 30u, 1u, 0u },
  { 32u, 4u, 1u, 0u },
  { 70u, 100u, 1u, 0u },
  { 106u, 10u, 1u, 0u },
  { 26u, 120u, 1u, 0u },
  { 14u, 100u, 1u, 0u },
  { 2u, 200u, 1u, 0u },
  { 1u, 400u, 1u, 0u },
  { 35u, 700u, 1u, 0u },
  { 37u, 1320u, 1u, 0u },
  { 64u, 0u, 1u, 0u },
  { 33u, 1900u, 1u, 0u },
  { 39u, 2250u, 1u, 0u },
  { 3u, 6850u, 1u, 0u },
  { 41u, 3200u, 1u, 0u },
  { 42u, 7070u, 1u, 0u },
  { 55u, 0u, 1u, 0u },
  { 71u, 1856u, 1u, 0u },
  { 48u, 880u, 1u, 0u },
  { 47u, 3200u, 1u, 0u },
  { 69u, 1000u, 1u, 0u },
  { 83u, 65535u, 1u, 0u },
  { 16u, 6500u, 1u, 0u },
  { 17u, 500u, 1u, 0u },
  { 8u, 60u, 1u, 0u },
  { 9u, 120u, 1u, 0u },
  { 10u, 600u, 1u, 0u },
  { 149u, 150u, 1u, 0u },
  { 151u, 460u, 1u, 0u },
  { 6u, 100u, 1u, 0u },
  { 25u, 200u, 1u, 0u },
  { 28u, 600u, 1u, 0u },
  { 18u, 240u, 1u, 0u },
  { 19u, 400u, 1u, 0u },
  { 20u, 400u, 1u, 0u },
  { 22u, 900u, 1u, 0u },
  { 168u, 1000u, 1u, 0u },
  { 21u, 2000u, 1u, 0u },
  { 5u, 500u, 1u, 0u },
  { 87u, 200u, 1u, 0u },
  { 86u, 250u, 1u, 0u },
  { 161u, 300u, 1u, 0u },
  { 119u, 1000u, 1u, 0u },
  { 88u, 1000u, 1u, 0u },
  { 137u, 100u, 1u, 0u },
  { 89u, 1000u, 1u, 0u },
  { 138u, 100u, 1u, 0u },
  { 90u, 1000u, 1u, 0u },
  { 91u, 1000u, 1u, 0u },
  { 92u, 1000u, 1u, 0u },
  { 93u, 1000u, 1u, 0u },
  { 95u, 300u, 1u, 0u },
  { 96u, 300u, 1u, 0u },
  { 97u, 300u, 1u, 0u },
  { 94u, 300u, 1u, 0u },
  { 98u, 1000u, 1u, 0u },
  { 99u, 1000u, 1u, 0u },
  { 100u, 1000u, 1u, 0u },
  { 101u, 1500u, 1u, 0u },
  { 102u, 1500u, 1u, 0u },
  { 103u, 1500u, 1u, 0u },
  { 104u, 2000u, 1u, 0u },
  { 185u, 100u, 1u, 0u },
  { 186u, 150u, 1u, 0u },
  { 187u, 300u, 1u, 0u },
  { 184u, 450u, 1u, 0u },
  { 188u, 650u, 1u, 0u },
  { 189u, 700u, 1u, 0u },
  { 190u, 850u, 1u, 0u },
  { 191u, 1100u, 1u, 0u },
  { 192u, 1300u, 1u, 0u },
  { 193u, 1500u, 1u, 0u },
  { 194u, 3200u, 1u, 0u },
  { 199u, 300u, 1u, 0u },
  { 200u, 300u, 1u, 0u },
  { 201u, 300u, 1u, 0u },
  { 198u, 300u, 1u, 0u },
  { 202u, 1000u, 1u, 0u },
  { 203u, 1000u, 1u, 0u },
  { 204u, 1000u, 1u, 0u },
  { 205u, 1500u, 1u, 0u },
  { 206u, 1500u, 1u, 0u },
  { 207u, 1500u, 1u, 0u },
  { 208u, 2000u, 1u, 0u },
  { 143u, 850u, 1u, 0u },
  { 152u, 1200u, 1u, 0u },
  { 112u, 2000u, 1u, 0u },
  { 147u, 1300u, 1u, 0u },
  { 144u, 1000u, 1u, 0u },
  { 145u, 1200u, 1u, 0u },
  { 150u, 1200u, 1u, 0u },
  { 155u, 1100u, 1u, 0u },
  { 156u, 1300u, 1u, 0u },
  { 154u, 900u, 1u, 0u },
  { 157u, 2500u, 1u, 0u },
  { 158u, 2700u, 1u, 0u },
  { 159u, 4800u, 1u, 0u },
  { 210u, 350u, 1u, 0u },
  { 211u, 350u, 1u, 0u },
  { 212u, 350u, 1u, 0u },
  { 209u, 1500u, 1u, 0u },
  { 213u, 2000u, 1u, 0u },
  { 214u, 2000u, 1u, 0u },
  { 215u, 2000u, 1u, 0u },
  { 216u, 2500u, 1u, 0u },
  { 217u, 2500u, 1u, 0u },
  { 218u, 2500u, 1u, 0u },
  { 219u, 3500u, 1u, 0u },
  { 65535u, 0u, 0u, 0u }
};
int g_item_price_tbl_num = 131; // EXE VA 0x00C13C68 (1.1.0: 0x00C17478) VERIFIED
int g_ada_price_tbl_num = 120; // EXE VA 0x00C13C6C (1.1.0: 0x00C1747C) VERIFIED
_UNKNOWN unk_1000000; // weak | EXE VA 0x013FC780 (1.1.0: 0x01400000) LIKELY

//======================================================================
// MerchantDataSize
// FO: 0x00311140 | RVA: 0x00311D40 | VA: 0x00711D40 | address: VERIFIED
// 1.1.0 FO: 0x00311BD0 | RVA: 0x003127D0 | VA: 0x007127D0 | code: same
// called by: cCard::loadMain, cCard::makeSaveData, cGameSave::alloc
//======================================================================
uint32_t MerchantDataSize()
{
  return 0x304;
}

//======================================================================
// MerchantDataSave
// FO: 0x00311150 | RVA: 0x00311D50 | VA: 0x00711D50 | address: VERIFIED
// 1.1.0 FO: 0x00311BE0 | RVA: 0x003127E0 | VA: 0x007127E0 | code: same
// called by: cGameSave::save
//======================================================================
void MerchantDataSave(MERCHANT_DATA *p)
{
  qmemcpy(p, merchantData, sizeof(MERCHANT_DATA));
}

//======================================================================
// MerchantDataLoad
// FO: 0x00311170 | RVA: 0x00311D70 | VA: 0x00711D70 | address: VERIFIED
// 1.1.0 FO: 0x00311C00 | RVA: 0x00312800 | VA: 0x00712800 | code: same
// called by: cGameSave::load
//======================================================================
void MerchantDataLoad(MERCHANT_DATA *p)
{
  qmemcpy(merchantData, p, sizeof(merchantData));
}

//======================================================================
// stockDataInit
// FO: 0x00311190 | RVA: 0x00311D90 | VA: 0x00711D90 | address: VERIFIED
// 1.1.0 FO: 0x00311C20 | RVA: 0x00312820 | VA: 0x00712820 | code: same
// called by: nobody found
// does: Empties the merchant's stock table (64 entries).
//======================================================================
void stockDataInit(MERCHANT_DATA *p_data)
{
  MERCHANT_DATA *merchant;
  int v2;

  merchant = p_data;
  bzero(p_data, 0x200u);
  v2 = 0x40;
  do
  {
    merchant->stock_0[0].id_0 = 0xFFFF;
    merchant = (MERCHANT_DATA *)((char *)merchant + 8);
    --v2;
  }
  while ( v2 );
}

//======================================================================
// add_stock
// FO: 0x003111D0 | RVA: 0x00311DD0 | VA: 0x00711DD0 | address: VERIFIED
// 1.1.0 FO: 0x00311C60 | RVA: 0x00312860 | VA: 0x00712860 | code: same
// called by: Merchant::stockAdd
// does: Adds to a merchant stock entry: weapons and parts stay at 1, other items are capped at 999.
// call: void __usercall add_stock(STOCK_INFO *p_data@<esi>, int16_t num@<di>)
//======================================================================
void add_stock(STOCK_INFO *p_data, int16_t num)
{
  int id2;
  ITEM_INFO info;

  itemInfo(p_data->id_0, &info);
  switch ( info.type_2 )
  {
    case 1:
      goto LABEL_10;
    case 3:
      id2 = p_data->id_0;
      if ( id2 == 0x35 )
      {
        p_data->num_2 = 1;
      }
      else if ( id2 == 0x6D )
      {
        p_data->num_2 = 1;
      }
      else
      {
        p_data->num_2 += num;
      }
      break;
    case 9:
LABEL_10:
      p_data->num_2 = 1;
      break;
    default:
      p_data->num_2 += num;
      break;
  }
  if ( p_data->num_2 >= 0x3E7 )
    p_data->num_2 = 0x3E7;
}

//======================================================================
// stockDataAdd
// FO: 0x00311270 | RVA: 0x00311E70 | VA: 0x00711E70 | address: VERIFIED
// 1.1.0 FO: 0x00311D00 | RVA: 0x00312900 | VA: 0x00712900 | code: same
// called by: Merchant2ndRoundInit, MerchantRoomInit, MerchantRoomInit_Ada, R11cInit, R135Init, r11c_EventBesiegedStart, r200_execEvent00, subMissionSt1
// does: Adds a stock table to the merchant's goods and marks new items with the NEW flag.
//======================================================================
void stockDataAdd(MERCHANT_DATA *p_data, STOCK_INFO *p_stock, uint32_t add_flag)
{
  MERCHANT_DATA *merchant;
  int i;
  uint16_t id2;
  MERCHANT_DATA *merchant2;
  char v7;
  int v8;
  int16_t num2;
  int id3;
  STOCK_INFO *stockInfo;
  MERCHANT_DATA *merchant3;
  int v13;
  uint16_t id4;
  int16_t num3;
  int id5;
  ITEM_INFO v17;
  ITEM_INFO info;

  if ( add_flag )
  {
    if ( add_flag == 2 )
      goto LABEL_8;
  }
  else if ( pG->game_cnt_4F9E )
  {
    p_stock = stock_ext_general;
  }
  merchant = p_data;
  for ( i = 0; i < 0x40; ++i )
  {
    if ( merchant->stock_0[0].id_0 == 0xFFFF )
      break;
    merchant->stock_0[0].flag[0] = 0;
    merchant = (MERCHANT_DATA *)((char *)merchant + 8);
  }
LABEL_8:
  id2 = p_stock->id_0;
  if ( p_stock->id_0 != 0xFFFF )
  {
    while ( 1 )
    {
      merchant2 = p_data;
      v7 = 0;
      v8 = 0;
      while ( merchant2->stock_0[0].id_0 != 0xFFFF )
      {
        if ( merchant2->stock_0[0].id_0 == id2 )
        {
          num2 = p_stock->num_2;
          itemInfo(merchant2->stock_0[0].id_0, &info);
          switch ( info.type_2 )
          {
            case 1:
              goto LABEL_23;
            case 3:
              id3 = merchant2->stock_0[0].id_0;
              if ( id3 == 0x35 )
              {
                merchant2->stock_0[0].num_2 = 1;
              }
              else if ( id3 == 0x6D )
              {
                merchant2->stock_0[0].num_2 = 1;
              }
              else
              {
                merchant2->stock_0[0].num_2 += num2;
              }
              break;
            case 9:
LABEL_23:
              merchant2->stock_0[0].num_2 = 1;
              break;
            default:
              merchant2->stock_0[0].num_2 += num2;
              break;
          }
          if ( merchant2->stock_0[0].num_2 >= 0x3E7 )
            merchant2->stock_0[0].num_2 = 0x3E7;
          v7 = 1;
          break;
        }
        ++v8;
        merchant2 = (MERCHANT_DATA *)((char *)merchant2 + 8);
        if ( v8 >= 0x40 )
          break;
      }
      stockInfo = p_stock;
      if ( pG->gameDifficulty_847C > DIFFICULTY_MEDIUM && p_stock->id_0 == 0xFE || v7 )
        goto LABEL_47;
      merchant3 = p_data;
      v13 = 0;
      while ( merchant3->stock_0[0].id_0 != 0xFFFF )
      {
        ++v13;
        merchant3 = (MERCHANT_DATA *)((char *)merchant3 + 8);
        if ( v13 >= 0x40 )
          goto LABEL_47;
      }
      id4 = p_stock->id_0;
      merchant3->stock_0[0].id_0 = p_stock->id_0;
      num3 = p_stock->num_2;
      itemInfo(id4, &v17);
      if ( v17.type_2 == 1 )
        break;
      if ( v17.type_2 == 3 )
      {
        id5 = merchant3->stock_0[0].id_0;
        if ( id5 == 0x35 )
        {
          merchant3->stock_0[0].num_2 = 1;
        }
        else if ( id5 == 0x6D )
        {
          merchant3->stock_0[0].num_2 = 1;
        }
        else
        {
          merchant3->stock_0[0].num_2 += num3;
        }
      }
      else
      {
        if ( v17.type_2 == 9 )
          break;
        merchant3->stock_0[0].num_2 += num3;
      }
LABEL_44:
      if ( merchant3->stock_0[0].num_2 >= 0x3E7 )
        merchant3->stock_0[0].num_2 = 0x3E7;
      stockInfo = p_stock;
      merchant3->stock_0[0].flag[0] = 1;
LABEL_47:
      id2 = stockInfo[1].id_0;
      p_stock = stockInfo + 1;
      if ( id2 == 0xFFFF )
        return;
    }
    merchant3->stock_0[0].num_2 = 1;
    goto LABEL_44;
  }
}

//======================================================================
// levelDataInit
// FO: 0x003114D0 | RVA: 0x003120D0 | VA: 0x007120D0 | address: VERIFIED
// 1.1.0 FO: 0x00311F60 | RVA: 0x00312B60 | VA: 0x00712B60 | code: same
// called by: nobody found
// does: Empties the merchant's weapon upgrade table (32 entries).
//======================================================================
void levelDataInit(MERCHANT_DATA *p_data)
{
  LEVEL_INFO *level2;
  int v2;

  level2 = p_data->level_200;
  bzero(p_data->level_200, 0x100u);
  v2 = 0x20;
  do
  {
    level2->id_0 = 0xFFFF;
    ++level2;
    --v2;
  }
  while ( v2 );
}

//======================================================================
// levelDataAdd
// FO: 0x00311510 | RVA: 0x00312110 | VA: 0x00712110 | address: VERIFIED
// 1.1.0 FO: 0x00311FA0 | RVA: 0x00312BA0 | VA: 0x00712BA0 | code: same
// called by: Merchant2ndRoundInit, MerchantRoomInit, R11cInit, R135Init, r200_execEvent00
// does: Raises the upgrade levels the merchant offers, using a level table, and marks new ones.
//======================================================================
void levelDataAdd(MERCHANT_DATA *p_data, LEVEL_INFO *p_level, uint32_t add_flag)
{
  LEVEL_INFO *level2;
  int i;
  uint8_t *p_level2;
  LEVEL_INFO *level3;
  int j;
  LEVEL_INFO *level4;
  int v9;

  if ( add_flag )
  {
    if ( add_flag == 2 )
      goto LABEL_8;
  }
  else if ( pG->game_cnt_4F9E )
  {
    return;
  }
  level2 = p_data->level_200;
  for ( i = 0; i < 0x20; ++i )
  {
    if ( level2->id_0 == 0xFFFF )
      break;
    level2->flag[0] = 0;
    ++level2;
  }
LABEL_8:
  if ( p_level->id_0 != 0xFFFF )
  {
    p_level2 = &p_level->level_2[1];
    do
    {
      level3 = p_data->level_200;
      for ( j = 0; j < 0x20; ++j )
      {
        if ( level3->id_0 == 0xFFFF )
          break;
        if ( level3->id_0 == *(uint16_t *)(p_level2 + 0xFFFFFFFD) )
        {
          if ( level3->level_2[0] < p_level2[-1] )
          {
            level3->flag[0] = 1;
            level3->level_2[0] = p_level2[-1];
          }
          if ( level3->level_2[1] < *p_level2 )
          {
            level3->flag[0] = 1;
            level3->level_2[1] = *p_level2;
          }
          if ( level3->level_2[2] < p_level2[1] )
          {
            level3->flag[0] = 1;
            level3->level_2[2] = p_level2[1];
          }
          if ( level3->level_2[3] < p_level2[2] )
          {
            level3->flag[0] = 1;
            level3->level_2[3] = p_level2[2];
          }
          goto LABEL_27;
        }
        ++level3;
      }
      level4 = p_data->level_200;
      v9 = 0;
      while ( level4->id_0 != 0xFFFF )
      {
        ++v9;
        ++level4;
        if ( v9 >= 0x20 )
          goto LABEL_27;
      }
      level4->id_0 = *(uint16_t *)(p_level2 + 0xFFFFFFFD);
      level4->level_2[0] = p_level2[-1];
      level4->level_2[1] = *p_level2;
      level4->level_2[2] = p_level2[1];
      level4->level_2[3] = p_level2[2];
      level4->flag[0] = 1;
LABEL_27:
      p_level2 += 8;
    }
    while ( *(uint16_t *)(p_level2 + 0xFFFFFFFD) != 0xFFFF );
  }
}

//======================================================================
// MerchantCharacter::setChar
// FO: 0x00311680 | RVA: 0x00312280 | VA: 0x00712280 | address: VERIFIED
// 1.1.0 FO: 0x00312110 | RVA: 0x00312D10 | VA: 0x00712D10 | code: same
// called by: R11cInit, R135Init, r11c_EventBesiegedStart
// does: Sets the tables one merchant uses: character info, stock, sell prices, buy prices, upgrade prices.
// call: __thiscall
//======================================================================
void MerchantCharacter::setChar(
        MerchantCharacter *this,
        MERCHANT_INFO *info,
        MERCHANT_DATA *data,
        PRICE_INFO *sell,
        PRICE_INFO *exer,
        LEVEL_PRICE *lvup)
{
  this->m_p_info_0 = info;
  this->m_p_data_4 = data;
  this->m_p_sell_8 = sell;
  this->m_p_exer_C = exer;
  this->m_p_lvup_10 = lvup;
}

//======================================================================
// Merchant::save
// FO: 0x003116C0 | RVA: 0x003122C0 | VA: 0x007122C0 | address: VERIFIED
// 1.1.0 FO: 0x00312150 | RVA: 0x00312D50 | VA: 0x00712D50 | code: same
// called by: SsShopMain::move
// does: Copies the merchant's stock and upgrades to the save data.
// call: __thiscall
//======================================================================
void Merchant::save(Merchant *this, MERCHANT_DATA *p_data)
{
  qmemcpy(p_data, this->m_stock_10, 0x200u);
  qmemcpy(p_data->level_200, this->m_level_210, 0x104u);
}

//======================================================================
// Merchant::load
// FO: 0x00311740 | RVA: 0x00312340 | VA: 0x00712340 | address: VERIFIED
// 1.1.0 FO: 0x003121D0 | RVA: 0x00312DD0 | VA: 0x00712DD0 | code: same
// called by: Merchant::Merchant
// does: Copies the merchant's stock and upgrades from the save data.
// call: __thiscall
//======================================================================
void Merchant::load(Merchant *this, MERCHANT_DATA *merchant)
{
  if ( merchant )
  {
    qmemcpy(this->m_stock_10, merchant, sizeof(this->m_stock_10));
    qmemcpy(this->m_level_210, merchant->level_200, 0x104u);
  }
}

//======================================================================
// Merchant::stockPtr
// FO: 0x003117C0 | RVA: 0x003123C0 | VA: 0x007123C0 | address: VERIFIED
// 1.1.0 FO: 0x00312250 | RVA: 0x00312E50 | VA: 0x00712E50 | code: same
// called by: Merchant::levelNew
// call: __thiscall
//======================================================================
STOCK_INFO *Merchant::stockPtr(Merchant *this, uint16_t id)
{
  STOCK_INFO *result;
  uint16_t id2;

  result = this->m_stock_10;
  id2 = this->m_stock_10[0].id_0;
  if ( id2 == 0xFFFF )
    return 0;
  while ( id != id2 )
  {
    id2 = result[1].id_0;
    ++result;
    if ( id2 == 0xFFFF )
      return 0;
  }
  return result;
}

//======================================================================
// Merchant::stockAdd
// FO: 0x00311810 | RVA: 0x00312410 | VA: 0x00712410 | address: VERIFIED
// 1.1.0 FO: 0x003122A0 | RVA: 0x00312EA0 | VA: 0x00712EA0 | code: same
// called by: Merchant::buyup
// does: Adds an item to the merchant's stock (used when the player sells him something).
// call: __thiscall
//======================================================================
void Merchant::stockAdd(Merchant *this, ITEM_ID id, int num)
{
  STOCK_INFO *stock;
  STOCK_INFO *p_data;
  uint16_t id2;
  int v6;
  ITEM_INFO info;

  stock = this->m_stock_10;
  p_data = this->m_stock_10;
  id2 = p_data->id_0;
  if ( p_data->id_0 == 0xFFFF )
  {
LABEL_4:
    itemInfo(id, &info);
    if ( info.type_2 != 1 )
      return;
    p_data = stock;
    v6 = 0;
    while ( p_data->id_0 != 0xFFFF )
    {
      ++v6;
      ++p_data;
      if ( v6 >= 0x40 )
        goto LABEL_10;
    }
    p_data->id_0 = id;
  }
  else
  {
    while ( id != id2 )
    {
      id2 = p_data[1].id_0;
      ++p_data;
      if ( id2 == 0xFFFF )
        goto LABEL_4;
    }
  }
LABEL_10:
  add_stock(p_data, num);
}

//======================================================================
// Merchant::stockSub
// FO: 0x003118C0 | RVA: 0x003124C0 | VA: 0x007124C0 | address: VERIFIED
// 1.1.0 FO: 0x00312350 | RVA: 0x00312F50 | VA: 0x00712F50 | code: same
// called by: Merchant::sell
// does: Removes an amount of an item from the merchant's stock.
// call: __thiscall
//======================================================================
void Merchant::stockSub(Merchant *this, ITEM_ID id, int num)
{
  STOCK_INFO *stock;
  uint16_t id2;
  int16_t num2;

  stock = this->m_stock_10;
  id2 = this->m_stock_10[0].id_0;
  if ( id2 != 0xFFFF )
  {
    while ( id != id2 )
    {
      id2 = stock[1].id_0;
      ++stock;
      if ( id2 == 0xFFFF )
        return;
    }
    num2 = stock->num_2;
    if ( num2 >= num )
      stock->num_2 = num2 - num;
  }
}

//======================================================================
// Merchant::stockCheck
// FO: 0x00311920 | RVA: 0x00312520 | VA: 0x00712520 | address: VERIFIED
// 1.1.0 FO: 0x003123B0 | RVA: 0x00312FB0 | VA: 0x00712FB0 | code: same
// called by: nobody found
// does: Tells whether the merchant has at least `num` of an item.
// call: __thiscall
//======================================================================
bool Merchant::stockCheck(Merchant *this, ITEM_ID id, int num)
{
  uint16_t id2;
  STOCK_INFO *stock;

  id2 = this->m_stock_10[0].id_0;
  stock = this->m_stock_10;
  if ( id2 == 0xFFFF )
    return 0;
  while ( id != id2 )
  {
    id2 = stock[1].id_0;
    ++stock;
    if ( id2 == 0xFFFF )
      return 0;
  }
  return stock->num_2 >= num;
}

//======================================================================
// count_healing_item
// FO: 0x00311980 | RVA: 0x00312580 | VA: 0x00712580 | address: VERIFIED
// 1.1.0 FO: 0x00312410 | RVA: 0x00313010 | VA: 0x00713010 | code: same
// called by: Merchant::stockNum
// does: Counts the player's healing items; mixed herbs and sprays count as two. Used to limit what the merchant offers.
//======================================================================
int count_healing_item()
{
  int numRet;
  int v1;
  int v2;
  int v3;
  int v4;
  int v5;

  numRet = cItemMgr::num_0(&ItemMgr, ITEM_HERB_G_G);
  v1 = cItemMgr::num_0(&ItemMgr, ITEM_HERB_G_R) + numRet;
  v2 = cItemMgr::num_0(&ItemMgr, ITEM_HERB_G_Y) + v1;
  v3 = cItemMgr::num_0(&ItemMgr, ITEM_HERB_G_G_G) + v2;
  v4 = cItemMgr::num_0(&ItemMgr, ITEM_HERB_G_R_Y) + v3;
  v5 = 2 * (v4 + cItemMgr::num_0(&ItemMgr, ITEM_SPRAY));
  return v5 + cItemMgr::num_0(&ItemMgr, ITEM_HERB_G);
}

//======================================================================
// Merchant::stockNum
// FO: 0x00311A20 | RVA: 0x00312620 | VA: 0x00712620 | address: VERIFIED
// 1.1.0 FO: 0x003124B0 | RVA: 0x003130B0 | VA: 0x007130B0 | code: same
// called by: BuyItemNum::init, BuyMenuSelect::move, dispBuyItemList
// does: Returns how many of an item the player may buy now. Weapons and parts already owned return 0.
// call: __thiscall
//======================================================================
int16_t Merchant::stockNum(Merchant *this, ITEM_ID id)
{
  uint16_t id2;
  STOCK_INFO *stock;
  STOCK_INFO *stockInfo;
  uint16_t numRet;
  int16_t result;
  int countHealingItemRet;
  ITEM_INFO info;

  id2 = this->m_stock_10[0].id_0;
  stock = this->m_stock_10;
  if ( id2 == 0xFFFF )
  {
LABEL_4:
    stockInfo = 0;
  }
  else
  {
    while ( id != id2 )
    {
      id2 = stock[1].id_0;
      ++stock;
      if ( id2 == 0xFFFF )
        goto LABEL_4;
    }
    stockInfo = stock;
  }
  itemInfo(id, &info);
  if ( info.type_2 == 1 )
    return cItemMgr::search(&ItemMgr, id) == 0;
  itemInfo(id, &info);
  if ( info.type_2 == 9 || id == ITEM_KNIFE || id == ITEM_RPG7 || id == ITEM_OMAKE_RPG )
  {
    return cItemMgr::search(&ItemMgr, id) == 0;
  }
  else
  {
    switch ( id )
    {
      case ITEM_SPRAY:
        if ( pG->gameDifficulty_847C <= DIFFICULTY_VERYEASY )
          return 1;
        countHealingItemRet = count_healing_item();
        if ( countHealingItemRet > 3 )
          return 0;
        if ( countHealingItemRet > 1 )
          return 1;
        return 2;
      case ITEM_ATTACHE_CASE_M:
        if ( cItemMgr::num_0(&ItemMgr, ITEM_ATTACHE_CASE_O) || cItemMgr::num_0(&ItemMgr, ITEM_ATTACHE_CASE_L) )
          goto LABEL_18;
        numRet = cItemMgr::num_0(&ItemMgr, ITEM_ATTACHE_CASE_M);
        goto LABEL_17;
      case ITEM_ATTACHE_CASE_L:
        if ( cItemMgr::num_0(&ItemMgr, ITEM_ATTACHE_CASE_O) )
          goto LABEL_18;
        numRet = cItemMgr::num_0(&ItemMgr, ITEM_ATTACHE_CASE_L);
LABEL_17:
        if ( !numRet )
          return 1;
LABEL_18:
        result = 0;
        break;
      case ITEM_ATTACHE_CASE_O:
        return cItemMgr::num_0(&ItemMgr, ITEM_ATTACHE_CASE_O) == 0;
      case ITEM_ASSAULT_JACKET:
        if ( pG->gameDifficulty_847C > DIFFICULTY_MEDIUM )
          return 0;
        return cItemMgr::num_0(&ItemMgr, ITEM_ASSAULT_JACKET) == 0;
      default:
        if ( !stockInfo )
          return 0;
        return stockInfo->num_2;
    }
  }
  return result;
}

//======================================================================
// Merchant::stockNew
// FO: 0x00311D90 | RVA: 0x00312990 | VA: 0x00712990 | address: VERIFIED
// 1.1.0 FO: 0x00312820 | RVA: 0x00313420 | VA: 0x00713420 | code: same
// called by: dispBuyItemList
// does: Tells whether an item in the shop has the NEW flag.
// call: __thiscall
//======================================================================
bool Merchant::stockNew(Merchant *this, ITEM_ID id)
{
  uint16_t id2;
  STOCK_INFO *stock;

  id2 = this->m_stock_10[0].id_0;
  stock = this->m_stock_10;
  if ( id2 == 0xFFFF )
    return 0;
  while ( id != id2 )
  {
    id2 = stock[1].id_0;
    ++stock;
    if ( id2 == 0xFFFF )
      return 0;
  }
  return stock->flag[0] != 0;
}

//======================================================================
// Merchant::stockNew_0
// FO: 0x00311DF0 | RVA: 0x003129F0 | VA: 0x007129F0 | address: VERIFIED
// 1.1.0 FO: 0x00312880 | RVA: 0x00313480 | VA: 0x00713480 | code: same
// GameCube name: Merchant::stockNew
// called by: ShopTopMenu::move, getGreetMsg
// call: __thiscall
//======================================================================
bool Merchant::stockNew_0(Merchant *this)
{
  STOCK_INFO *stock;

  stock = this->m_stock_10;
  if ( this->m_stock_10[0].id_0 == 0xFFFF )
    return 0;
  while ( !stock->flag[0] )
  {
    ++stock;
    if ( stock->id_0 == 0xFFFF )
      return 0;
  }
  return 1;
}

//======================================================================
// Merchant::levelPtr
// FO: 0x00311E20 | RVA: 0x00312A20 | VA: 0x00712A20 | address: VERIFIED
// 1.1.0 FO: 0x003128B0 | RVA: 0x003134B0 | VA: 0x007134B0 | code: same
// called by: Merchant::levelMax, Merchant::levelNew_0, Merchant::levelupPrice, Merchant::stockSpecial, Merchant::tunable
// call: __thiscall
//======================================================================
LEVEL_INFO *Merchant::levelPtr(Merchant *this, ITEM_ID id)
{
  LEVEL_INFO *result;
  STOCK_INFO *stock;
  STOCK_INFO *stock2;
  uint16_t id2;
  STOCK_INFO *stockInfo;
  uint16_t id3;
  STOCK_INFO *stock3;
  uint16_t id4;
  uint16_t id5;

  result = this->m_level_210;
  if ( id == ITEM_FN57 )
  {
    stock = this->m_stock_10;
    stock2 = this->m_stock_10;
    id2 = this->m_stock_10[0].id_0;
    if ( id2 != 0xFFFF )
    {
      while ( id2 != 0x21 )
      {
        id2 = stock2[1].id_0;
        ++stock2;
        if ( id2 == 0xFFFF )
          goto LABEL_5;
      }
      goto LABEL_13;
    }
LABEL_5:
    stockInfo = stock;
    id3 = stock->id_0;
    if ( stock->id_0 != 0xFFFF )
    {
      while ( id3 != 0x40 )
      {
        id3 = stockInfo[1].id_0;
        ++stockInfo;
        if ( id3 == 0xFFFF )
          return 0;
      }
      goto LABEL_13;
    }
    return 0;
  }
  stock3 = this->m_stock_10;
  id4 = this->m_stock_10[0].id_0;
  if ( id4 == 0xFFFF )
    return 0;
  while ( id != id4 )
  {
    id4 = stock3[1].id_0;
    ++stock3;
    if ( id4 == 0xFFFF )
      return 0;
  }
LABEL_13:
  id5 = result->id_0;
  if ( result->id_0 == 0xFFFF )
    return 0;
  while ( id != id5 )
  {
    id5 = result[1].id_0;
    ++result;
    if ( id5 == 0xFFFF )
      return 0;
  }
  return result;
}

//======================================================================
// Merchant::levelNew_0
// FO: 0x00311F40 | RVA: 0x00312B40 | VA: 0x00712B40 | address: VERIFIED
// 1.1.0 FO: 0x003129D0 | RVA: 0x003135D0 | VA: 0x007135D0 | code: same
// GameCube name: Merchant::levelNew
// called by: dispLvUpItemList
// call: __thiscall
//======================================================================
bool Merchant::levelNew_0(Merchant *this, ITEM_ID id)
{
  LEVEL_INFO *levelInfo;

  levelInfo = Merchant::levelPtr(this, id);
  return levelInfo && levelInfo->flag[0] != 0;
}

//======================================================================
// Merchant::levelNew
// FO: 0x00311F70 | RVA: 0x00312B70 | VA: 0x00712B70 | address: VERIFIED
// 1.1.0 FO: 0x00312A00 | RVA: 0x00313600 | VA: 0x00713600 | code: same
// called by: ShopTopMenu::move, getGreetMsg
// does: Tells whether any weapon upgrade has the NEW flag.
// call: __thiscall
//======================================================================
bool Merchant::levelNew(Merchant *this)
{
  uint16_t id2;
  LEVEL_INFO *level2;
  uint16_t id3;
  STOCK_INFO *stock;

  id2 = this->m_level_210[0].id_0;
  level2 = this->m_level_210;
  if ( id2 == 0xFFFF )
    return 0;
  while ( 1 )
  {
    if ( !level2->flag[0] )
      goto LABEL_10;
    if ( id2 != 0x21 )
      break;
    if ( Merchant::stockPtr(this, 0x21u) || Merchant::stockPtr(this, 0x40u) )
      return 1;
LABEL_10:
    id2 = level2[1].id_0;
    ++level2;
    if ( id2 == 0xFFFF )
      return 0;
  }
  id3 = this->m_stock_10[0].id_0;
  stock = this->m_stock_10;
  if ( id3 == 0xFFFF )
    goto LABEL_10;
  while ( id2 != id3 )
  {
    id3 = stock[1].id_0;
    ++stock;
    if ( id3 == 0xFFFF )
      goto LABEL_10;
  }
  return 1;
}

//======================================================================
// Merchant::levelMax
// FO: 0x00312020 | RVA: 0x00312C20 | VA: 0x00712C20 | address: VERIFIED
// 1.1.0 FO: 0x00312AB0 | RVA: 0x003136B0 | VA: 0x007136B0 | code: same
// called by: LvUpConfirm::init, LvUpItemSelect::move, Merchant::tunable, levelItemDisp
// does: Returns the highest level of one stat the merchant offers now for a weapon.
// call: __thiscall
//======================================================================
int8_t Merchant::levelMax(Merchant *this, ITEM_ID id, int type)
{
  LEVEL_INFO *levelInfo;

  levelInfo = Merchant::levelPtr(this, id);
  if ( levelInfo )
    return levelInfo->level_2[type];
  else
    return 1;
}

//======================================================================
// Merchant::stockSpecial
// FO: 0x00312050 | RVA: 0x00312C50 | VA: 0x00712C50 | address: VERIFIED
// 1.1.0 FO: 0x00312AE0 | RVA: 0x003136E0 | VA: 0x007136E0 | code: same
// called by: Merchant::specialTunable, Merchant::tunable
// does: Tells whether the merchant already offers the exclusive upgrade of a weapon.
// call: __thiscall
//======================================================================
bool Merchant::stockSpecial(Merchant *this, ITEM_ID id)
{
  LEVEL_INFO *levelInfo;
  char level2;
  LEVEL_INFO *levelInfo2;
  char v6;
  LEVEL_INFO *levelInfo3;
  char v8;
  LEVEL_INFO *levelInfo4;
  char v10;
  bool result;

  levelInfo = Merchant::levelPtr(this, id);
  if ( levelInfo )
    level2 = levelInfo->level_2[0];
  else
    level2 = 1;
  result = 1;
  if ( level2 <= (int)WeaponId2MaxLevel(id, 0) )
  {
    levelInfo2 = Merchant::levelPtr(this, id);
    v6 = levelInfo2 ? levelInfo2->level_2[1] : 1;
    if ( v6 <= (int)WeaponId2MaxLevel(id, 1) )
    {
      levelInfo3 = Merchant::levelPtr(this, id);
      v8 = levelInfo3 ? levelInfo3->level_2[2] : 1;
      if ( v8 <= (int)WeaponId2MaxLevel(id, 2) )
      {
        levelInfo4 = Merchant::levelPtr(this, id);
        v10 = levelInfo4 ? levelInfo4->level_2[3] : 1;
        if ( v10 <= (int)WeaponId2MaxLevel(id, 3) )
          return 0;
      }
    }
  }
  return result;
}

//======================================================================
// Merchant::specialTunable
// FO: 0x00312140 | RVA: 0x00312D40 | VA: 0x00712D40 | address: VERIFIED
// 1.1.0 FO: 0x00312BD0 | RVA: 0x003137D0 | VA: 0x007137D0 | code: same
// called by: LvUpConfirm::init, LvUpItemSelect::move, LvUpMenuSelect::move, levelItemDisp
// does: Tells whether all four stats of a weapon are at maximum and its exclusive upgrade can be bought.
// call: __thiscall
//======================================================================
bool Merchant::specialTunable(Merchant *this, cItem *p_item)
{
  bool result;
  char v3;
  char v4;
  char v5;
  char v6;

  result = Merchant::stockSpecial(this, p_item->id_0);
  if ( result )
  {
    v3 = (p_item->weapon_6[0] & 0xF) + 1;
    result = 0;
    if ( v3 == WeaponId2MaxLevel(p_item->id_0, 0) )
    {
      v4 = ((LOBYTE(p_item->weapon_6[0]) >> 4) & 0xF) + 1;
      if ( v4 == WeaponId2MaxLevel(p_item->id_0, 1) )
      {
        v5 = (HIBYTE(p_item->weapon_6[0]) & 0xF) + 1;
        if ( v5 == WeaponId2MaxLevel(p_item->id_0, 2) )
        {
          v6 = ((p_item->weapon_6[0] >> 0xC) & 0xF) + 1;
          if ( v6 == WeaponId2MaxLevel(p_item->id_0, 3) )
            return 1;
        }
      }
    }
  }
  return result;
}

//======================================================================
// Merchant::specialTuned
// FO: 0x00312220 | RVA: 0x00312E20 | VA: 0x00712E20 | address: VERIFIED
// 1.1.0 FO: 0x00312CB0 | RVA: 0x003138B0 | VA: 0x007138B0 | code: same
// called by: Merchant::tunable
// does: Tells whether a weapon already has its exclusive upgrade.
// call: __thiscall
//======================================================================
bool Merchant::specialTuned(Merchant *this, cItem *p_item)
{
  char v2;
  char v3;
  char v4;
  char v5;
  bool result;

  v2 = (p_item->weapon_6[0] & 0xF) + 1;
  result = 1;
  if ( v2 <= (int)WeaponId2MaxLevel(p_item->id_0, 0) )
  {
    v3 = ((LOBYTE(p_item->weapon_6[0]) >> 4) & 0xF) + 1;
    if ( v3 <= (int)WeaponId2MaxLevel(p_item->id_0, 1) )
    {
      v4 = (HIBYTE(p_item->weapon_6[0]) & 0xF) + 1;
      if ( v4 <= (int)WeaponId2MaxLevel(p_item->id_0, 2) )
      {
        v5 = ((p_item->weapon_6[0] >> 0xC) & 0xF) + 1;
        if ( v5 <= (int)WeaponId2MaxLevel(p_item->id_0, 3) )
          return 0;
      }
    }
  }
  return result;
}

//======================================================================
// Merchant::tunable
// FO: 0x003122F0 | RVA: 0x00312EF0 | VA: 0x00712EF0 | address: VERIFIED
// 1.1.0 FO: 0x00312D80 | RVA: 0x00313980 | VA: 0x00713980 | code: same
// called by: LvUpItemSelect::move, LvUpMenuSelect::move, dispLvUpItemList
// does: Tells whether a weapon can be upgraded further with what the merchant offers.
// call: __thiscall
//======================================================================
bool Merchant::tunable(Merchant *this, cItem *p_item)
{
  ITEM_ID id2;
  LEVEL_INFO *levelInfo;
  char level2;
  LEVEL_INFO *levelInfo2;
  char v9;
  uint32_t weapon;
  LEVEL_INFO *levelInfo3;
  char v12;
  ITEM_ID p_itema;

  if ( !p_item )
    return 0;
  if ( Merchant::stockSpecial(this, p_item->id_0) )
  {
    if ( Merchant::specialTuned(this, p_item) )
      return 0;
  }
  else
  {
    id2 = p_item->id_0;
    p_itema = p_item->id_0;
    levelInfo = Merchant::levelPtr(this, p_item->id_0);
    if ( levelInfo )
      level2 = levelInfo->level_2[0];
    else
      level2 = 1;
    if ( (char)((p_item->weapon_6[0] & 0xF) + 1) >= level2 )
    {
      levelInfo2 = Merchant::levelPtr(this, id2);
      v9 = levelInfo2 ? levelInfo2->level_2[1] : 1;
      weapon = p_item->weapon_6[0];
      if ( (char)((((uint8_t)p_item->weapon_6[0] >> 4) & 0xF) + 1) >= v9 )
      {
        levelInfo3 = Merchant::levelPtr(this, p_itema);
        v12 = levelInfo3 ? levelInfo3->level_2[2] : 1;
        if ( (char)((BYTE1(weapon) & 0xF) + 1) >= v12
          && (char)(((weapon >> 0xC) & 0xF) + 1) >= Merchant::levelMax(this, p_itema, 3) )
        {
          return 0;
        }
      }
    }
  }
  return 1;
}

//======================================================================
// treasureMapCk
// FO: 0x003123F0 | RVA: 0x00312FF0 | VA: 0x00712FF0 | address: VERIFIED
// 1.1.0 FO: 0x00312E80 | RVA: 0x00313A80 | VA: 0x00713A80 | code: same
// called by: checkSellingItem
// does: Tells whether an Ada mission treasure map belongs to the current room's mission.
// call: bool __usercall treasureMapCk@<al>(ITEM_ID id@<ax>)
//======================================================================
bool treasureMapCk(ITEM_ID id)
{
  bool result;

  switch ( id )
  {
    case ITEM_MISSION1_TREASURE_MAP:
      if ( (uint32_t)pG->curRoomId_4FAC - 0x500 > 3 )
        goto LABEL_12;
      result = 1;
      break;
    case ITEM_MISSION2_TREASURE_MAP:
      if ( (uint32_t)pG->curRoomId_4FAC - 0x504 > 7 )
        goto LABEL_12;
      result = 1;
      break;
    case ITEM_MISSION3_TREASURE_MAP:
      if ( (uint32_t)pG->curRoomId_4FAC - 0x50C > 4 )
        goto LABEL_12;
      result = 1;
      break;
    case ITEM_MISSION4_TREASURE_MAP:
      if ( (uint32_t)pG->curRoomId_4FAC - 0x512 > 5 )
        goto LABEL_12;
      result = 1;
      break;
    case ITEM_MISSION5_TREASURE_MAP:
      if ( (uint32_t)pG->curRoomId_4FAC - 0x518 > 7 )
        goto LABEL_12;
      result = 1;
      break;
    default:
LABEL_12:
      result = 0;
      break;
  }
  return result;
}

//======================================================================
// checkSellingItem
// FO: 0x003124D0 | RVA: 0x003130D0 | VA: 0x007130D0 | address: VERIFIED
// 1.1.0 FO: 0x00312F60 | RVA: 0x00313B60 | VA: 0x00713B60 | code: same
// called by: Merchant::makeSellingList
// does: Decides whether an item may be shown in the merchant's buy list (Punisher reward, treasure maps per stage...).
// call: bool __usercall checkSellingItem@<al>(ITEM_ID id@<ax>)
//======================================================================
bool checkSellingItem(ITEM_ID id)
{
  bool result;

  switch ( id )
  {
    case ITEM_PUNISHER:
      if ( (pG->Flags_SCENARIO_0_52CC[0] & SCF_ST1_SUB_MISSION) == 0 )
        return 0;
      return (pG->Flags_ITEM_SET_0_528C[0] & ITF_FN57) == 0;
    case ITEM_TREASURE_MAP_2:
      if ( HIBYTE(pG->curRoomId_4FAC) == 2 )
        goto LABEL_12;
      return 0;
    case ITEM_TREASURE_MAP_3:
      if ( HIBYTE(pG->curRoomId_4FAC) == 3 )
        goto LABEL_12;
      return 0;
    case ITEM_TREASURE_MAP:
      if ( HIBYTE(pG->curRoomId_4FAC) == 1 )
        goto LABEL_12;
      goto LABEL_6;
    case ITEM_SCOPE_THERMO:
      return 0;
    case ITEM_MISSION1_TREASURE_MAP:
    case ITEM_MISSION2_TREASURE_MAP:
    case ITEM_MISSION3_TREASURE_MAP:
    case ITEM_MISSION4_TREASURE_MAP:
    case ITEM_MISSION5_TREASURE_MAP:
      if ( treasureMapCk(id) )
        goto LABEL_12;
LABEL_6:
      result = 0;
      break;
    default:
LABEL_12:
      result = 1;
      break;
  }
  return result;
}

//======================================================================
// Merchant::makeSellingList
// FO: 0x003126B0 | RVA: 0x003132B0 | VA: 0x007132B0 | address: VERIFIED
// 1.1.0 FO: 0x00313140 | RVA: 0x00313D40 | VA: 0x00713D40 | code: same
// called by: Merchant::makeList
// does: Builds the list of items the merchant sells to the player.
// call: __thiscall
//======================================================================
int Merchant::makeSellingList(Merchant *this)
{
  int v1;
  int i;
  ITEM_ID item_id;
  uint16_t id2;
  STOCK_INFO *stock;
  int v8;
  PRICE_INFO *p_sell;

  p_sell = this->m_p_sell_4;
  memset(this->m_sell_idx_516, 0, 508u);
  this->m_sell_idx_516[254] = 0;
  v1 = 0;
  if ( (pG->Flags_SYSTEM_0_54 & SYS_PS2_ADA_GAME) != 0 )
    v8 = g_ada_price_tbl_num;
  else
    v8 = g_item_price_tbl_num;
  for ( i = 0; i < v8; ++i )
  {
    item_id = p_sell->item_id_0;
    if ( checkSellingItem(p_sell->item_id_0) )
    {
      id2 = this->m_stock_10[0].id_0;
      stock = this->m_stock_10;
      if ( id2 != 0xFFFF )
      {
        while ( item_id != id2 )
        {
          id2 = stock[1].id_0;
          ++stock;
          if ( id2 == 0xFFFF )
            goto LABEL_11;
        }
        this->m_sell_idx_516[v1++] = i;
      }
    }
LABEL_11:
    ++p_sell;
  }
  return v1;
}

//======================================================================
// Merchant::sellingItemNum
// FO: 0x003127A0 | RVA: 0x003133A0 | VA: 0x007133A0 | address: VERIFIED
// 1.1.0 FO: 0x00313230 | RVA: 0x00313E30 | VA: 0x00713E30 | code: same
// called by: BuyMenuSelect::init
// call: __thiscall
//======================================================================
int Merchant::sellingItemNum(Merchant *this)
{
  return this->m_sell_tbl_num_315;
}

//======================================================================
// Merchant::sellingItemNo
// FO: 0x003127B0 | RVA: 0x003133B0 | VA: 0x007133B0 | address: VERIFIED
// 1.1.0 FO: 0x00313240 | RVA: 0x00313E40 | VA: 0x00713E40 | code: same
// called by: BuyMenuSelect::init, BuyMenuSelect::move, dispBuyItemList
// call: __thiscall
//======================================================================
PRICE_INFO *Merchant::sellingItemNo(Merchant *this, int no)
{
  return &this->m_p_sell_4[this->m_sell_idx_516[no]];
}

//======================================================================
// Merchant::sellingItemId
// FO: 0x003127E0 | RVA: 0x003133E0 | VA: 0x007133E0 | address: VERIFIED
// 1.1.0 FO: 0x00313270 | RVA: 0x00313E70 | VA: 0x00713E70 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
PRICE_INFO *Merchant::sellingItemId(Merchant *this, ITEM_ID id)
{
  PRICE_INFO *result;
  uint16_t item_id;

  result = this->m_p_sell_4;
  item_id = result->item_id_0;
  if ( result->item_id_0 == 0xFFFF )
    return 0;
  while ( item_id != id )
  {
    item_id = result[1].item_id_0;
    ++result;
    if ( item_id == 0xFFFF )
      return 0;
  }
  return result;
}

//======================================================================
// checkExerciseItem
// FO: 0x00312830 | RVA: 0x00313430 | VA: 0x00713430 | address: VERIFIED
// 1.1.0 FO: 0x003132C0 | RVA: 0x00313EC0 | VA: 0x00713EC0 | code: same
// called by: nobody found
// does: Tells whether the player may sell an item. Attache cases and treasure maps are refused.
// call: __fastcall
//======================================================================
bool checkExerciseItem(ITEM_ID id)
{
  bool result;

  result = 1;
  switch ( id )
  {
    case ITEM_TREASURE_MAP_2:
    case ITEM_TREASURE_MAP_3:
    case ITEM_ATTACHE_CASE_S:
    case ITEM_ATTACHE_CASE_M:
    case ITEM_ATTACHE_CASE_L:
    case ITEM_ATTACHE_CASE_O:
    case ITEM_TREASURE_MAP:
    case ITEM_MISSION1_TREASURE_MAP:
    case ITEM_MISSION2_TREASURE_MAP:
    case ITEM_MISSION3_TREASURE_MAP:
    case ITEM_MISSION4_TREASURE_MAP:
    case ITEM_MISSION5_TREASURE_MAP:
      result = 0;
      break;
    default:
      return result;
  }
  return result;
}

//======================================================================
// Merchant::makeExerciseList
// FO: 0x00312960 | RVA: 0x00313560 | VA: 0x00713560 | address: VERIFIED
// 1.1.0 FO: 0x003133F0 | RVA: 0x00313FF0 | VA: 0x00713FF0 | code: same
// called by: Merchant::makeList
// does: Builds the list of the player's items that the merchant will buy.
// call: __thiscall
//======================================================================
int Merchant::makeExerciseList(Merchant *this)
{
  uint16_t *exer_idx;
  int v2;
  int v3;
  cItem *item;
  int i;
  ITEM_INFO info;
  int v8;
  PRICE_INFO *p_exer;

  p_exer = this->m_p_exer_8;
  exer_idx = this->m_exer_idx_318;
  memset(this->m_exer_idx_318, 0, 0x1FCu);
  this->m_exer_idx_318[0xFE] = 0;
  v2 = 0;
  v3 = g_ada_price_tbl_num;
  if ( (pG->Flags_SYSTEM_0_54 & SYS_PS2_ADA_GAME) == 0 )
    v3 = g_item_price_tbl_num;
  if ( v3 > 0 )
  {
    v8 = v3;
    do
    {
      item = cItemMgr::search(&ItemMgr, p_exer->item_id_0);
      if ( item )
      {
        switch ( p_exer->item_id_0 )
        {
          case 0x54:
          case 0x55:
          case 0x7C:
          case 0x7D:
          case 0x7E:
          case 0x7F:
          case 0xA9:
          case 0x10B:
          case 0x10C:
          case 0x10D:
          case 0x10E:
          case 0x10F:
            break;
          default:
            itemInfo(p_exer->item_id_0, &info);
            if ( info.type_2 == 1 )
            {
              cItemMgr::ordering(&ItemMgr, p_exer->item_id_0);
              if ( ItemMgr.m_order_tbl_num_24 >= 1 )
              {
                for ( i = 0; i < ItemMgr.m_order_tbl_num_24; ++v2 )
                  exer_idx[v2] = cItemMgr::searchAt(&ItemMgr, ItemMgr.m_p_order_tbl_20[i++].p_item_0);
              }
            }
            else
            {
              exer_idx[v2++] = cItemMgr::searchAt(&ItemMgr, item);
            }
            break;
        }
      }
      ++p_exer;
      --v8;
    }
    while ( v8 );
  }
  return v2;
}

//======================================================================
// Merchant::exerciseItemNum
// FO: 0x00312BB0 | RVA: 0x003137B0 | VA: 0x007137B0 | address: VERIFIED
// 1.1.0 FO: 0x00313640 | RVA: 0x00314240 | VA: 0x00714240 | code: same
// called by: SellMenuSelect::init, ShopTopMenu::move
// call: __thiscall
//======================================================================
int Merchant::exerciseItemNum(Merchant *this)
{
  return this->m_exer_tbl_num_314;
}

//======================================================================
// Merchant::exerciseItemPtr
// FO: 0x00312BC0 | RVA: 0x003137C0 | VA: 0x007137C0 | address: VERIFIED
// 1.1.0 FO: 0x00313650 | RVA: 0x00314250 | VA: 0x00714250 | code: same
// called by: SellMenuSelect::move, dispSellItemList
// call: __thiscall
//======================================================================
cItem *Merchant::exerciseItemPtr(Merchant *this, int no)
{
  if ( no >= this->m_exer_tbl_num_314 )
    return 0;
  else
    return cItemMgr::at(&ItemMgr, this->m_exer_idx_318[no]);
}

//======================================================================
// Merchant::exerciseItemId
// FO: 0x00312C00 | RVA: 0x00313800 | VA: 0x00713800 | address: VERIFIED
// 1.1.0 FO: 0x00313690 | RVA: 0x00314290 | VA: 0x00714290 | code: same
// called by: Merchant::sellPrice
// call: __thiscall
//======================================================================
PRICE_INFO *Merchant::exerciseItemId(Merchant *this, ITEM_ID id)
{
  PRICE_INFO *result;
  uint16_t item_id;

  result = this->m_p_exer_8;
  item_id = result->item_id_0;
  if ( result->item_id_0 == 0xFFFF )
    return 0;
  while ( item_id != id )
  {
    item_id = result[1].item_id_0;
    ++result;
    if ( item_id == 0xFFFF )
      return 0;
  }
  return result;
}

//======================================================================
// Merchant::buyupPrice
// FO: 0x00312C50 | RVA: 0x00313850 | VA: 0x00713850 | address: VERIFIED
// 1.1.0 FO: 0x003136E0 | RVA: 0x003142E0 | VA: 0x007142E0 | code: same
// called by: Merchant::buyupPrice_0, dispSellItemList
// does: Price the merchant pays the player for an item (table price x 10, then reduced by item type).
// call: __thiscall
//======================================================================
int Merchant::buyupPrice(Merchant *this, ITEM_ID id, int num)
{
  PRICE_INFO *p_exer;
  uint16_t item_id;
  double ida2;
  ITEM_INFO info;
  int ida;

  p_exer = this->m_p_exer_8;
  item_id = p_exer->item_id_0;
  if ( p_exer->item_id_0 == 0xFFFF )
    return 0;
  while ( item_id != id )
  {
    item_id = p_exer[1].item_id_0;
    ++p_exer;
    if ( item_id == 0xFFFF )
      return 0;
  }
  ida = 0xA * num * p_exer->price_div100_2;
  itemInfo(id, &info);
  if ( info.type_2 == 5 || info.type_2 == 0xC )
    return (int)(double)ida;
  if ( info.type_2 == 2 || info.type_2 == 1 || info.type_2 == 9 || info.type_2 == 3 || info.type_2 == 6 )
  {
    ida2 = (double)ida;
  }
  else
  {
    ida2 = (double)ida;
    if ( id != ITEM_ASSAULT_JACKET )
      return (int)(ida2 * 0.8999999761581421);
  }
  return (int)(ida2 * 0.5);
}

//======================================================================
// Merchant::sellPrice
// FO: 0x00312D40 | RVA: 0x00313940 | VA: 0x00713940 | address: VERIFIED
// 1.1.0 FO: 0x003137D0 | RVA: 0x003143D0 | VA: 0x007143D0 | code: same
// called by: BuyConfirm::init, BuyItemNum::move, Merchant::sell, dispBuyItemList
// does: Price the player pays for an item (table price x 10, minus the merchant's discount; some weapons have fixed rules).
// call: __thiscall
//======================================================================
int Merchant::sellPrice(Merchant *this, ITEM_ID id, int num)
{
  PRICE_INFO *p_sell;
  uint16_t item_id;
  int price_div100;
  int v9;
  ITEM_ID weaponId2BulletIdRet;
  ITEM_ID weaponId2BulletIdRet2;
  int weaponId2ChargeNumRet;
  PRICE_INFO *priceInfo;
  int weaponId2ChargeNumRet2;
  float v15;
  Merchant *merchant;
  int ida;

  p_sell = this->m_p_sell_4;
  item_id = p_sell->item_id_0;
  merchant = this;
  if ( p_sell->item_id_0 == 0xFFFF )
  {
LABEL_4:
    p_sell = 0;
  }
  else
  {
    while ( item_id != id )
    {
      item_id = p_sell[1].item_id_0;
      ++p_sell;
      if ( item_id == 0xFFFF )
        goto LABEL_4;
    }
  }
  v15 = 1.0 - (double)this->m_reduction_ratio_312 / 100.0;
  if ( !p_sell )
    return 0;
  price_div100 = 10 * num * p_sell->price_div100_2;
  ida = price_div100;
  switch ( id )
  {
    case ITEM_PUNISHER:
    case ITEM_SW500:
    case ITEM_PRL_412:
      return (int)((double)ida * v15);
    case ITEM_OMAKE_RPG:
    case ITEM_THOMPSON:
      ida = 1000000;
      return (int)((double)ida * v15);
    case ITEM_ADA_MACHINE_GUN:
      return (int)((double)0x493E0 * v15);
  }
  if ( pG->gameDifficulty_847C < DIFFICULTY_MEDIUM && id == ITEM_ATTACHE_CASE_M )
  {
    price_div100 = 0x2EE0;
    ida = 0x2EE0;
  }
  if ( j_j_itemInfo_0(id) != 1 || num != 1 )
    return (int)((double)ida * v15);
  if ( (pG->Flags_SYSTEM_0_54 & SYS_PS2_ADA_GAME) == 0 )
  {
    weaponId2BulletIdRet2 = WeaponId2BulletId(id, 0);
    weaponId2ChargeNumRet = WeaponId2ChargeNum(id, 1);
    priceInfo = Merchant::exerciseItemId(merchant, weaponId2BulletIdRet2);
    if ( priceInfo )
      return (int)((double)(price_div100 + 0xA * weaponId2ChargeNumRet * priceInfo->price_div100_2) * v15);
    return (int)((double)ida * v15);
  }
  switch ( id )
  {
    case '\'':
      v9 = 6;
      break;
    case '/':
      v9 = 2;
      break;
    case '0':
      v9 = 1;
      break;
    case 'G':
      v9 = 3;
      break;
    default:
      v9 = 0;
      break;
  }
  weaponId2ChargeNumRet2 = WeaponId2ChargeNum(id, ada_weapon_level[v9].bullet_5);
  weaponId2BulletIdRet = WeaponId2BulletId(id, 0);
  return (int)((double)(Merchant::sellPrice(merchant, weaponId2BulletIdRet, weaponId2ChargeNumRet2) + price_div100) * v15);
}

//======================================================================
// Merchant::sellUnit
// FO: 0x00313020 | RVA: 0x00313C20 | VA: 0x00713C20 | address: VERIFIED
// 1.1.0 FO: 0x00313AB0 | RVA: 0x003146B0 | VA: 0x007146B0 | code: same
// called by: BuyItemNum::init, BuyMenuSelect::move, dispBuyItemList
// does: Returns the per-item sell field of the price table, or 0 if the item is not listed.
// call: __thiscall
//======================================================================
int Merchant::sellUnit(Merchant *this, ITEM_ID id)
{
  PRICE_INFO *p_sell;
  uint16_t item_id;

  p_sell = this->m_p_sell_4;
  item_id = p_sell->item_id_0;
  if ( p_sell->item_id_0 == 0xFFFF )
    return 0;
  while ( item_id != id )
  {
    item_id = p_sell[1].item_id_0;
    ++p_sell;
    if ( item_id == 0xFFFF )
      return 0;
  }
  return p_sell->is_sellable_4;
}

//======================================================================
// Merchant::sell
// FO: 0x00313070 | RVA: 0x00313C70 | VA: 0x00713C70 | address: VERIFIED
// 1.1.0 FO: 0x00313B00 | RVA: 0x00314700 | VA: 0x00714700 | code: same
// called by: buyItem
// does: The player buys an item: takes the money, updates the stock and the merchant's friendship.
// call: __thiscall
//======================================================================
bool Merchant::sell(Merchant *this, ITEM_ID id, int num, int *pocket)
{
  int sellPriceRet;
  ITEM_ID weaponId2BulletIdRet;
  uint16_t weaponId2ChargeNumRet;
  MERCHANT_INFO *p_info;
  char friendship;
  ITEM_INFO info;
  int ida;

  sellPriceRet = Merchant::sellPrice(this, id, num);
  ida = (int)((double)sellPriceRet * 0.01999999955296516);
  if ( *pocket < sellPriceRet )
    return 0;
  if ( id == ITEM_PUNISHER )
    pG->Flags_ITEM_SET_0_528C[0] |= ITF_FN57;
  *pocket -= sellPriceRet;
  Merchant::stockSub(this, id, num);
  itemInfo(id, &info);
  if ( info.type_2 == 1 && num )
  {
    weaponId2BulletIdRet = WeaponId2BulletId(id, 0);
    weaponId2ChargeNumRet = WeaponId2ChargeNum(id, 1);
    Merchant::stockSub(this, weaponId2BulletIdRet, weaponId2ChargeNumRet);
  }
  p_info = this->m_p_info_0;
  if ( ida < this->m_p_info_0->threshold_8 )
    this->m_friendship_310 += p_info->point_High_D;
  else
    this->m_friendship_310 += p_info->point_Low_C;
  friendship = this->m_friendship_310;
  if ( friendship >= 0 )
  {
    if ( friendship <= 0x64 )
      this->m_friendship_310 = friendship;
    else
      this->m_friendship_310 = 0x64;
    this->m_reduction_ratio_312 = 0;
    return 1;
  }
  else
  {
    this->m_friendship_310 = 0;
    this->m_reduction_ratio_312 = 0;
    return 1;
  }
}

//======================================================================
// Merchant::mood
// FO: 0x003131E0 | RVA: 0x00313DE0 | VA: 0x00713DE0 | address: VERIFIED
// 1.1.0 FO: 0x00313C70 | RVA: 0x00314870 | VA: 0x00714870 | code: same
// called by: nobody found
// does: Returns the merchant's mood from his friendship value (limits 30 and 70).
// call: __thiscall
//======================================================================
MOOD Merchant::mood(Merchant *this)
{
  int8_t friendship;

  friendship = this->m_friendship_310;
  if ( friendship < 0x46 )
    return friendship >= 0x1E;
  else
    return GOOD;
}

//======================================================================
// Merchant::bonus
// FO: 0x00313200 | RVA: 0x00313E00 | VA: 0x00713E00 | address: VERIFIED
// 1.1.0 FO: 0x00313C90 | RVA: 0x00314890 | VA: 0x00714890 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
PRICE_INFO *Merchant::bonus(Merchant *this)
{
  return 0;
}

//======================================================================
// Merchant::makeLevelUpList
// FO: 0x00313210 | RVA: 0x00313E10 | VA: 0x00713E10 | address: VERIFIED
// 1.1.0 FO: 0x00313CA0 | RVA: 0x003148A0 | VA: 0x007148A0 | code: same
// called by: Merchant::makeList
// does: Builds the list of weapons that can be upgraded.
// call: __thiscall
//======================================================================
int Merchant::makeLevelUpList(Merchant *this)
{
  int result;
  int v3;
  STOCK_INFO *stock;
  int16_t gItemOrder;
  ITEM_ID *p_id;
  uint16_t id2;
  STOCK_INFO *stockInfo;
  uint16_t id3;
  uint16_t v10;
  int j;
  LEVEL_INFO *level2;
  int result2;
  uint16_t *lvup_idx;
  STOCK_INFO *i;

  lvup_idx = this->m_lvup_idx_714;
  memset(this->m_lvup_idx_714, 0, 0x1FCu);
  this->m_lvup_idx_714[0xFE] = 0;
  result = 0;
  v3 = 0;
  result2 = 0;
  if ( g_item_order_num > 0 )
  {
    level2 = this->m_level_210;
    stock = this->m_stock_10;
    for ( i = this->m_stock_10; ; stock = i )
    {
      gItemOrder = g_item_order[result];
      p_id = &level2->id_0;
      id2 = stock->id_0;
      if ( gItemOrder == 0x21 )
      {
        if ( id2 == 0xFFFF )
        {
LABEL_8:
          stockInfo = i;
          id3 = i->id_0;
          if ( i->id_0 == 0xFFFF )
            goto LABEL_25;
          while ( id3 != 0x40 )
          {
            id3 = stockInfo[1].id_0;
            ++stockInfo;
            if ( id3 == 0xFFFF )
              goto LABEL_25;
          }
        }
        else
        {
          while ( id2 != 0x21 )
          {
            id2 = stock[1].id_0;
            ++stock;
            if ( id2 == 0xFFFF )
              goto LABEL_8;
          }
        }
      }
      else
      {
        if ( id2 == 0xFFFF )
          goto LABEL_25;
        while ( gItemOrder != id2 )
        {
          id2 = stock[1].id_0;
          ++stock;
          if ( id2 == 0xFFFF )
            goto LABEL_25;
        }
      }
      v10 = level2->id_0;
      if ( level2->id_0 != 0xFFFF )
      {
        while ( gItemOrder != v10 )
        {
          v10 = p_id[4];
          p_id += 4;
          if ( v10 == 0xFFFF )
            goto LABEL_25;
        }
        cItemMgr::ordering(&ItemMgr, *p_id);
        if ( ItemMgr.m_order_tbl_num_24 < 1 )
        {
          lvup_idx[v3++] = *p_id | 0x8000;
        }
        else
        {
          for ( j = 0; j < ItemMgr.m_order_tbl_num_24; ++v3 )
            lvup_idx[v3] = cItemMgr::searchAt(&ItemMgr, ItemMgr.m_p_order_tbl_20[j++].p_item_0);
        }
      }
LABEL_25:
      result = result2 + 1;
      result2 = result;
      if ( result >= g_item_order_num )
        return v3;
    }
  }
  return result;
}

//======================================================================
// Merchant::levelupItemNum
// FO: 0x003133F0 | RVA: 0x00313FF0 | VA: 0x00713FF0 | address: VERIFIED
// 1.1.0 FO: 0x00313E80 | RVA: 0x00314A80 | VA: 0x00714A80 | code: same
// called by: LvUpMenuSelect::init, ShopTopMenu::move
// call: __thiscall
//======================================================================
int Merchant::levelupItemNum(Merchant *this)
{
  return this->m_lvup_tbl_num_316;
}

//======================================================================
// Merchant::levelupItemPtr
// FO: 0x00313400 | RVA: 0x00314000 | VA: 0x00714000 | address: VERIFIED
// 1.1.0 FO: 0x00313E90 | RVA: 0x00314A90 | VA: 0x00714A90 | code: same
// called by: LvUpItemSelect::move, LvUpMenuSelect::move, dispLvUpItemList, levelItemDisp
// call: __thiscall
//======================================================================
cItem *Merchant::levelupItemPtr(Merchant *this, int no)
{
  int lvup_idx;

  if ( no >= this->m_lvup_tbl_num_316 )
    return 0;
  lvup_idx = this->m_lvup_idx_714[no];
  if ( (lvup_idx & 0x8000) != 0 )
    return 0;
  else
    return cItemMgr::at(&ItemMgr, lvup_idx);
}

//======================================================================
// Merchant::levelupItemId
// FO: 0x00313450 | RVA: 0x00314050 | VA: 0x00714050 | address: VERIFIED
// 1.1.0 FO: 0x00313EE0 | RVA: 0x00314AE0 | VA: 0x00714AE0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
LEVEL_INFO *Merchant::levelupItemId(Merchant *this, ITEM_ID id)
{
  LEVEL_INFO *result;
  uint16_t id2;

  result = this->m_level_210;
  id2 = this->m_level_210[0].id_0;
  if ( id2 == 0xFFFF )
    return 0;
  while ( id2 != id )
  {
    id2 = result[1].id_0;
    ++result;
    if ( id2 == 0xFFFF )
      return 0;
  }
  return result;
}

//======================================================================
// Merchant::levelupItemPrice
// FO: 0x003134A0 | RVA: 0x003140A0 | VA: 0x007140A0 | address: VERIFIED
// 1.1.0 FO: 0x00313F30 | RVA: 0x00314B30 | VA: 0x00714B30 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
LEVEL_PRICE *Merchant::levelupItemPrice(Merchant *this, ITEM_ID id)
{
  LEVEL_PRICE *result;
  uint16_t id2;

  result = this->m_p_lvup_C;
  id2 = result->id_0;
  if ( result->id_0 == 0xFFFF )
    return 0;
  while ( id2 != id )
  {
    id2 = result[1].id_0;
    ++result;
    if ( id2 == 0xFFFF )
      return 0;
  }
  return result;
}

//======================================================================
// Merchant::levelupPrice
// FO: 0x003134F0 | RVA: 0x003140F0 | VA: 0x007140F0 | address: VERIFIED
// 1.1.0 FO: 0x00313F80 | RVA: 0x00314B80 | VA: 0x00714B80 | code: same
// called by: Merchant::buyupPrice_0, Merchant::levelupPrice_0
// does: Returns the price of one upgrade (0 power, 1 speed, 2 reload, 3 capacity) from the upgrade price table.
// call: __thiscall
//======================================================================
int Merchant::levelupPrice(Merchant *this, ITEM_ID id, int type, int next_level)
{
  LEVEL_INFO *levelInfo;
  LEVEL_PRICE *p_lvup;
  uint16_t id2;
  int reload;
  int result;

  levelInfo = Merchant::levelPtr(this, id);
  p_lvup = this->m_p_lvup_C;
  id2 = p_lvup->id_0;
  if ( p_lvup->id_0 == 0xFFFF )
  {
LABEL_4:
    p_lvup = 0;
  }
  else
  {
    while ( id2 != id )
    {
      id2 = p_lvup[1].id_0;
      ++p_lvup;
      if ( id2 == 0xFFFF )
        goto LABEL_4;
    }
  }
  reload = 0;
  if ( !levelInfo || next_level > levelInfo->level_2[type] || !p_lvup )
    return 0xA * reload;
  switch ( type )
  {
    case 0:
      result = 0xA * *((int16_t *)p_lvup + next_level - 1);
      break;
    case 1:
      result = 0xA * p_lvup->power_2[next_level + 5];
      break;
    case 2:
      result = 0xA * p_lvup->speed_10[next_level + 1];
      break;
    case 3:
      reload = p_lvup->reload_16[next_level + 1];
      return 0xA * reload;
    default:
      return 0xA * reload;
  }
  return result;
}

//======================================================================
// Merchant::levelupPrice_0
// FO: 0x003135D0 | RVA: 0x003141D0 | VA: 0x007141D0 | address: VERIFIED
// 1.1.0 FO: 0x00314060 | RVA: 0x00314C60 | VA: 0x00714C60 | code: same
// GameCube name: Merchant::levelupPrice
// called by: LvUpItemSelect::move, levelItemDisp
// call: __thiscall
//======================================================================
int Merchant::levelupPrice_0(Merchant *this, cItem *p_item, int type, int next_level)
{
  return Merchant::levelupPrice(this, p_item->id_0, type, next_level);
}

//======================================================================
// MerchantGameInit
// FO: 0x00313600 | RVA: 0x00314200 | VA: 0x00714200 | address: VERIFIED
// 1.1.0 FO: 0x00314090 | RVA: 0x00314C90 | VA: 0x00714C90 | code: same
// called by: gameInit
// does: Resets the merchant's stock, upgrades and friendship for a new game.
//======================================================================
void MerchantGameInit()
{
  MERCHANT_DATA *merchant;
  int v1;
  LEVEL_INFO *level2;
  int v3;

  merchant = merchantData;
  *(uint32_t *)&merchantData[0].friendship_300 = 0x32;
  bzero(merchantData, 0x200u);
  v1 = 0x40;
  do
  {
    merchant->stock_0[0].id_0 = 0xFFFF;
    merchant = (MERCHANT_DATA *)((char *)merchant + 8);
    --v1;
  }
  while ( v1 );
  level2 = merchantData[0].level_200;
  bzero(merchantData[0].level_200, 0x100u);
  v3 = 0x20;
  do
  {
    level2->id_0 = 0xFFFF;
    ++level2;
    --v3;
  }
  while ( v3 );
  merchantChar.m_p_info_0 = 0;
  merchantChar.m_p_data_4 = 0;
  merchantChar.m_p_sell_8 = 0;
  merchantChar.m_p_exer_C = 0;
  merchantChar.m_p_lvup_10 = 0;
}

//======================================================================
// Merchant2ndRoundInit
// FO: 0x003136C0 | RVA: 0x003142C0 | VA: 0x007142C0 | address: VERIFIED
// 1.1.0 FO: 0x00314150 | RVA: 0x00314D50 | VA: 0x00714D50 | code: same
// called by: nobody found
// does: Adds the extra stock and upgrades of a second playthrough.
//======================================================================
void Merchant2ndRoundInit()
{
  levelDataAdd(merchantData, level_ext_normal, 1u);
  stockDataAdd(merchantData, stock_ext_normal, 1u);
}

//======================================================================
// MerchantRoomInit_Ada
// FO: 0x003136F0 | RVA: 0x003142F0 | VA: 0x007142F0 | address: VERIFIED
// 1.1.0 FO: 0x00314180 | RVA: 0x00314D80 | VA: 0x00714D80 | code: same
// called by: MerchantRoomInit
// does: Adds the new merchant goods of each room in Ada's scenario (Separate Ways tables).
//======================================================================
void MerchantRoomInit_Ada()
{
  uint16_t curRoomId;

  merchantChar.m_p_sell_8 = g_ada_price_tbl;
  merchantChar.m_p_exer_C = g_ada_price_tbl;
  merchantChar.m_p_info_0 = &merchant_info_A;
  merchantChar.m_p_data_4 = merchantData;
  merchantChar.m_p_lvup_10 = level_price;
  curRoomId = pG->curRoomId_4FAC;
  switch ( curRoomId )
  {
    case ROOM_R501:
      if ( !cRoomData::checkPassed(&RoomData, curRoomId, 0) )
        stockDataAdd(merchantData, stock_r501, 0);
      break;
    case ROOM_R506:
      if ( !cRoomData::checkPassed(&RoomData, curRoomId, 0) )
        stockDataAdd(merchantData, stock_r506, 0);
      break;
    case ROOM_R508:
    case ROOM_R50D:
    case ROOM_R513:
    case ROOM_R51B:
    case ROOM_R51C:
      if ( !cRoomData::checkPassed(&RoomData, curRoomId, 0) )
        stockDataAdd(merchantData, stock_5st_general, 0);
      break;
    case ROOM_R50E:
      if ( !cRoomData::checkPassed(&RoomData, curRoomId, 0) )
        stockDataAdd(merchantData, stock_r50e, 0);
      break;
    case ROOM_R512:
      if ( !cRoomData::checkPassed(&RoomData, curRoomId, 0) )
        stockDataAdd(merchantData, stock_r512, 0);
      break;
    case ROOM_R518:
      if ( !cRoomData::checkPassed(&RoomData, curRoomId, 0) )
        stockDataAdd(merchantData, stock_r518, 0);
      break;
    default:
      break;
  }
  if ( pG->game_cnt_4F9E )
  {
    if ( (pSys->flags_EXTRA_4[0] & EXT_0e) != 0 )
      stockDataAdd(merchantData, stock_r500, 1u);
  }
}

//======================================================================
// MerchantRoomInit
// FO: 0x003138C0 | RVA: 0x003144C0 | VA: 0x007144C0 | address: VERIFIED
// 1.1.0 FO: 0x00314350 | RVA: 0x00314F50 | VA: 0x00714F50 | code: same
// called by: gameRoomInit
// does: Adds the new merchant goods and upgrades when a room is first entered (one case per room). Edit here or its tables to change when items unlock.
//======================================================================
void MerchantRoomInit()
{
  uint16_t curRoomId;
  Flags_SCENARIO_1 flagsScenario;
  Flags_SCENARIO_1 flagsScenario2;
  uint16_t curRoomId2;
  uint16_t curRoomId3;

  if ( (pG->Flags_SYSTEM_0_54 & SYS_PS2_ADA_GAME) != 0 )
  {
    MerchantRoomInit_Ada();
  }
  else
  {
    merchantChar.m_p_info_0 = &merchant_info_A;
    merchantChar.m_p_data_4 = merchantData;
    merchantChar.m_p_sell_8 = g_item_price_tbl;
    merchantChar.m_p_exer_C = g_item_price_tbl;
    merchantChar.m_p_lvup_10 = level_price;
    curRoomId = pG->curRoomId_4FAC;
    switch ( curRoomId )
    {
      case ROOM_R102:
        if ( !cRoomData::checkPassed(&RoomData, curRoomId, 0) )
        {
          levelDataAdd(merchantData, level_styer, 0);
          stockDataAdd(merchantData, stock_r102, 0);
        }
        break;
      case ROOM_R104:
        if ( !cRoomData::checkPassed(&RoomData, curRoomId, 0) )
        {
          levelDataAdd(merchantData, level_first, 0);
          stockDataAdd(merchantData, stock_r104, 0);
        }
        break;
      case ROOM_R10D:
        if ( !cRoomData::checkPassed(&RoomData, curRoomId, 0) )
        {
          levelDataAdd(merchantData, level_null, 0);
          stockDataAdd(merchantData, stock_r10d, 0);
        }
        break;
      case ROOM_R10F:
        if ( !cRoomData::checkPassed(&RoomData, curRoomId, 0) )
        {
          levelDataAdd(merchantData, level_null, 0);
          stockDataAdd(merchantData, stock_r10f, 0);
        }
        break;
      case ROOM_R112:
        if ( !cRoomData::checkPassed(&RoomData, curRoomId, 0) )
        {
          levelDataAdd(merchantData, level_r112, 0);
          stockDataAdd(merchantData, stock_r112, 0);
        }
        break;
      default:
        break;
    }
    if ( pG->curRoomId_4FAC == ROOM_R10E )
    {
      flagsScenario = pG->Flags_SCENARIO_1_52D0[0];
      if ( ((uint32_t)&unk_1000000 & flagsScenario) != 0 )
      {
        if ( (flagsScenario & 0x100000) == 0 )
        {
          levelDataAdd(merchantData, level_null, 0);
          stockDataAdd(merchantData, stock_r10e_night, 0);
          pG->Flags_SCENARIO_1_52D0[0] |= SCF_R10E_STOCK_NIGHT;
        }
      }
      else if ( (flagsScenario & 0x200000) == 0 )
      {
        levelDataAdd(merchantData, level_r10e_day, 0);
        stockDataAdd(merchantData, stock_r10e_day, 0);
        pG->Flags_SCENARIO_1_52D0[0] |= SCF_R10E_STOCK_DAY;
      }
    }
    flagsScenario2 = pG->Flags_SCENARIO_1_52D0[0];
    if ( ((uint32_t)&unk_1000000 & flagsScenario2) != 0 && (flagsScenario2 & 0x2000) == 0 )
    {
      levelDataAdd(merchantData, level_r10e_day, 0);
      levelDataAdd(merchantData, level_1st_night, 0);
      pG->Flags_SCENARIO_1_52D0[0] |= SCF_ST1_NIGHT_LV_ADD;
    }
    curRoomId2 = pG->curRoomId_4FAC;
    switch ( curRoomId2 )
    {
      case 0x202:
        if ( !cRoomData::checkPassed(&RoomData, curRoomId2, 0) )
        {
          levelDataAdd(merchantData, level_r202, 0);
          goto LABEL_46;
        }
        break;
      case 0x204:
        if ( !cRoomData::checkPassed(&RoomData, curRoomId2, 0) )
        {
          levelDataAdd(merchantData, level_r204, 0);
          goto LABEL_46;
        }
        break;
      case 0x20B:
        if ( !cRoomData::checkPassed(&RoomData, curRoomId2, 0) )
        {
          levelDataAdd(merchantData, level_r20b, 0);
          goto LABEL_46;
        }
        break;
      case 0x20F:
        if ( !cRoomData::checkPassed(&RoomData, curRoomId2, 0) )
        {
          levelDataAdd(merchantData, level_null, 0);
          stockDataAdd(merchantData, stock_r20f, 0);
        }
        break;
      case 0x211:
        if ( !cRoomData::checkPassed(&RoomData, curRoomId2, 0) )
        {
          levelDataAdd(merchantData, level_r211, 0);
          goto LABEL_46;
        }
        break;
      case 0x214:
        if ( !cRoomData::checkPassed(&RoomData, curRoomId2, 0) )
        {
          levelDataAdd(merchantData, level_r214, 0);
          goto LABEL_46;
        }
        break;
      case 0x220:
        if ( !cRoomData::checkPassed(&RoomData, curRoomId2, 0) )
        {
          levelDataAdd(merchantData, level_r220, 0);
          goto LABEL_46;
        }
        break;
      case 0x225:
        if ( !cRoomData::checkPassed(&RoomData, curRoomId2, 0) )
        {
          levelDataAdd(merchantData, level_r225, 0);
          goto LABEL_46;
        }
        break;
      case 0x227:
        if ( !cRoomData::checkPassed(&RoomData, curRoomId2, 0) )
        {
          levelDataAdd(merchantData, level_r227, 0);
          goto LABEL_46;
        }
        break;
      case 0x229:
        if ( !cRoomData::checkPassed(&RoomData, curRoomId2, 0) )
        {
          levelDataAdd(merchantData, level_r229, 0);
          stockDataAdd(merchantData, stock_r229, 0);
        }
        break;
      case 0x22A:
        if ( !cRoomData::checkPassed(&RoomData, curRoomId2, 0) )
        {
          levelDataAdd(merchantData, level_r22a, 0);
LABEL_46:
          stockDataAdd(merchantData, stock_2st_general, 0);
        }
        break;
      default:
        break;
    }
    curRoomId3 = pG->curRoomId_4FAC;
    switch ( curRoomId3 )
    {
      case 0x301:
        if ( !cRoomData::checkPassed(&RoomData, curRoomId3, 0) )
        {
          levelDataAdd(merchantData, level_r301, 0);
          stockDataAdd(merchantData, stock_r301, 0);
        }
        break;
      case 0x305:
        if ( !cRoomData::checkPassed(&RoomData, curRoomId3, 0) )
        {
          levelDataAdd(merchantData, level_r305, 0);
          stockDataAdd(merchantData, stock_r305, 0);
        }
        break;
      case 0x30A:
      case 0x312:
      case 0x315:
      case 0x331:
        if ( !cRoomData::checkPassed(&RoomData, curRoomId3, 0) )
        {
          levelDataAdd(merchantData, level_null, 0);
          goto LABEL_60;
        }
        break;
      case 0x31A:
        if ( !cRoomData::checkPassed(&RoomData, curRoomId3, 0) )
        {
          levelDataAdd(merchantData, level_r31a, 0);
          goto LABEL_60;
        }
        break;
      case 0x31D:
        if ( !cRoomData::checkPassed(&RoomData, curRoomId3, 0) )
        {
          levelDataAdd(merchantData, level_r31d, 0);
          goto LABEL_60;
        }
        break;
      case 0x329:
        if ( !cRoomData::checkPassed(&RoomData, curRoomId3, 0) )
        {
          levelDataAdd(merchantData, level_r329, 0);
LABEL_60:
          stockDataAdd(merchantData, stock_3st_general, 0);
        }
        break;
      default:
        break;
    }
    if ( pG->game_cnt_4F9E )
    {
      levelDataAdd(merchantData, level_ext_normal, 1u);
      stockDataAdd(merchantData, stock_ext_normal, 1u);
      if ( (pSys->flags_EXTRA_4[0] & EXT_GET_SW500) != 0 )
      {
        levelDataAdd(merchantData, level_ext_sw500, 2u);
        stockDataAdd(merchantData, stock_ext_sw500, 2u);
      }
      if ( (pSys->flags_EXTRA_4[0] & EXT_GET_TOMPSON) != 0 )
        stockDataAdd(merchantData, stock_ext_tompson, 2u);
      if ( (pSys->flags_EXTRA_4[0] & EXT_0d) != 0 )
        stockDataAdd(merchantData, stock_ext_laser, 2u);
    }
  }
}

//======================================================================
// Merchant::Merchant
// FO: 0x003140F0 | RVA: 0x00314CF0 | VA: 0x00714CF0 | address: VERIFIED
// 1.1.0 FO: 0x00314B80 | RVA: 0x00315780 | VA: 0x00715780 | code: same
// called by: SsShopMain::init
// call: __thiscall
//======================================================================
Merchant *Merchant::Merchant(Merchant *this, MerchantCharacter *p_char)
{
  this->m_p_info_0 = p_char->m_p_info_0;
  this->m_p_sell_4 = p_char->m_p_sell_8;
  this->m_p_exer_8 = p_char->m_p_exer_C;
  this->m_p_lvup_C = p_char->m_p_lvup_10;
  bzero(this->m_stock_10, 0x200u);
  bzero(this->m_level_210, 0x100u);
  Merchant::load(this, p_char->m_p_data_4);
  return this;
}

//======================================================================
// Merchant::makeList
// FO: 0x00314160 | RVA: 0x00314D60 | VA: 0x00714D60 | address: VERIFIED
// 1.1.0 FO: 0x00314BF0 | RVA: 0x003157F0 | VA: 0x007157F0 | code: same
// called by: BuyMenuSelect::init, SellMenuSelect::init, ShopTopMenu::init, SsShopMain::move
// call: __thiscall
//======================================================================
void Merchant::makeList(Merchant *this)
{
  this->m_sell_tbl_num_315 = Merchant::makeSellingList(this);
  this->m_exer_tbl_num_314 = Merchant::makeExerciseList(this);
  this->m_lvup_tbl_num_316 = Merchant::makeLevelUpList(this);
}

//======================================================================
// Merchant::exerciseItemNo
// FO: 0x003141A0 | RVA: 0x00314DA0 | VA: 0x00714DA0 | address: VERIFIED
// 1.1.0 FO: 0x00314C30 | RVA: 0x00315830 | VA: 0x00715830 | code: same
// called by: SellMenuSelect::init, SellMenuSelect::move, dispSellItemList
// call: __thiscall
//======================================================================
PRICE_INFO *Merchant::exerciseItemNo(Merchant *this, int no)
{
  cItem *item;
  PRICE_INFO *p_exer;
  ITEM_ID id2;
  uint16_t item_id;

  if ( no >= this->m_exer_tbl_num_314 )
    return 0;
  item = cItemMgr::at(&ItemMgr, this->m_exer_idx_318[no]);
  p_exer = this->m_p_exer_8;
  id2 = item->id_0;
  item_id = p_exer->item_id_0;
  if ( p_exer->item_id_0 == 0xFFFF )
    return 0;
  while ( item_id != id2 )
  {
    item_id = p_exer[1].item_id_0;
    ++p_exer;
    if ( item_id == 0xFFFF )
      return 0;
  }
  return p_exer;
}

//======================================================================
// Merchant::buyupPrice_0
// FO: 0x00314220 | RVA: 0x00314E20 | VA: 0x00714E20 | address: VERIFIED
// 1.1.0 FO: 0x00314CB0 | RVA: 0x003158B0 | VA: 0x007158B0 | code: same
// GameCube name: Merchant::buyupPrice
// called by: Merchant::buyup, SellItemNum::move, dispSellItemList
// call: __thiscall
//======================================================================
int Merchant::buyupPrice_0(Merchant *this, cItem *p_item, int num)
{
  cItem *item;
  ITEM_ID id2;
  int buyupPriceRet;
  ITEM_ID id3;
  ITEM_ID id4;
  ITEM_ID weaponId2BulletIdRet;
  int numa2;
  int v12;
  int16_t v13;
  int next_level;
  ITEM_ID id5;
  int num2;
  ITEM_INFO info;
  Merchant *merchant;
  int v19;
  int numa;

  item = p_item;
  id2 = p_item->id_0;
  merchant = this;
  buyupPriceRet = Merchant::buyupPrice(this, id2, num);
  id3 = p_item->id_0;
  v19 = buyupPriceRet;
  if ( id3 == ITEM_OMAKE_RPG || id3 == ITEM_THOMPSON )
    return 0x7A120;
  if ( id3 == ITEM_ADA_MACHINE_GUN )
    return 0x249F0;
  itemInfo(id3, &info);
  if ( info.type_2 != 1 || num != 1 )
    return buyupPriceRet;
  id4 = p_item->id_0;
  if ( p_item->id_0 != 0x37 && id4 != ITEM_PRL_412 )
  {
    num2 = p_item->weapon_6[1] >> 3;
    weaponId2BulletIdRet = WeaponId2BulletId(id4, p_item->weapon_6[1] & 7);
    buyupPriceRet += Merchant::buyupPrice(this, weaponId2BulletIdRet, num2);
    v19 = buyupPriceRet;
  }
  if ( (pG->Flags_SYSTEM_0_54 & SYS_PS2_ADA_GAME) != 0 )
    return buyupPriceRet;
  numa2 = 0;
  numa = 0;
  do
  {
    v12 = 0;
    switch ( numa2 )
    {
      case 0:
        v12 = (char)((item->weapon_6[0] & 0xF) + 1);
        break;
      case 1:
        LOBYTE(v13) = LOBYTE(item->weapon_6[0]) >> 4;
        goto LABEL_17;
      case 2:
        v12 = (char)((HIBYTE(item->weapon_6[0]) & 0xF) + 1);
        break;
      case 3:
        v13 = item->weapon_6[0] >> 0xC;
LABEL_17:
        v12 = (char)((v13 & 0xF) + 1);
        break;
      default:
        break;
    }
    next_level = 2;
    if ( v12 >= 2 )
    {
      id5 = item->id_0;
      do
      {
        *(uint32_t *)&info.id_0 = Merchant::levelupPrice(merchant, id5, numa2, next_level);
        v19 += (int)((double)*(int *)&info.id_0 * 0.5);
        numa2 = numa;
        ++next_level;
      }
      while ( next_level <= v12 );
      item = p_item;
    }
    numa = ++numa2;
  }
  while ( numa2 < 4 );
  return v19;
}

//======================================================================
// Merchant::buyup
// FO: 0x00314420 | RVA: 0x00315020 | VA: 0x00715020 | address: VERIFIED
// 1.1.0 FO: 0x00314EB0 | RVA: 0x00315AB0 | VA: 0x00715AB0 | code: same
// called by: SellConfirm::move
// does: The player sells an item: pays the money, updates the stock and the merchant's friendship.
// call: __thiscall
//======================================================================
bool Merchant::buyup(Merchant *this, cItem *p_item, int num, int *pocket)
{
  ITEM_ID weaponId2BulletIdRet;
  int8_t shift_Buyup;
  bool flag;
  char friendship;
  int num2;
  ITEM_INFO info;

  *pocket += Merchant::buyupPrice_0(this, p_item, num);
  Merchant::stockAdd(this, p_item->id_0, num);
  itemInfo(p_item->id_0, &info);
  if ( info.type_2 == 1 && num == 1 )
  {
    num2 = p_item->weapon_6[1] >> 3;
    weaponId2BulletIdRet = WeaponId2BulletId(p_item->id_0, p_item->weapon_6[1] & 7);
    Merchant::stockAdd(this, weaponId2BulletIdRet, num2);
  }
  shift_Buyup = this->m_p_info_0->shift_Buyup_7;
  flag = (char)(shift_Buyup + this->m_friendship_310) < 0;
  this->m_friendship_310 += shift_Buyup;
  friendship = this->m_friendship_310;
  if ( flag )
  {
    this->m_friendship_310 = 0;
    return 1;
  }
  else
  {
    if ( friendship <= 0x64 )
      this->m_friendship_310 = friendship;
    else
      this->m_friendship_310 = 0x64;
    return 1;
  }
}

//======================================================================
// Merchant::study
// FO: 0x00314520 | RVA: 0x00315120 | VA: 0x00715120 | address: VERIFIED
// 1.1.0 FO: 0x00314FB0 | RVA: 0x00315BB0 | VA: 0x00715BB0 | code: same
// called by: nobody found
// does: Lowers friendship by 10 and decides whether the merchant gives a discount.
// call: __thiscall
//======================================================================
bool Merchant::study(Merchant *this)
{
  bool flag;
  char friendship;
  bool flag2;
  int v5;
  MERCHANT_INFO *p_info;
  int8_t off_ratio_good;
  double off_ratio_good2;
  float v10;

  flag = (char)(this->m_friendship_310 - 0xA) < 0;
  this->m_friendship_310 -= 0xA;
  friendship = this->m_friendship_310;
  this->m_bonus_flag_313 = 0;
  if ( flag )
  {
    friendship = 0;
  }
  else if ( friendship > 0x64 )
  {
    friendship = 0x64;
  }
  flag2 = this->m_study_num_311 == 0;
  this->m_friendship_310 = friendship;
  if ( flag2 )
  {
    if ( fRand0_1() >= 0.0 )
    {
      this->m_reduction_ratio_312 = this->m_p_info_0->m_off_ratio_first_E;
      ++this->m_study_num_311;
      return 1;
    }
  }
  else
  {
    if ( friendship < 0x46 )
      v5 = friendship >= 0x1E;
    else
      v5 = 2;
    if ( v5 )
    {
      flag2 = v5 == 2;
      p_info = this->m_p_info_0;
      if ( flag2 )
      {
        off_ratio_good = p_info->m_off_ratio_good_F;
        off_ratio_good2 = (double)p_info->m_off_ratio_good_12;
      }
      else
      {
        off_ratio_good = p_info->m_off_ratio_normal_10;
        off_ratio_good2 = (double)p_info->m_off_ratio_normal_13;
      }
    }
    else
    {
      off_ratio_good = this->m_p_info_0->m_off_ratio_bad_11;
      off_ratio_good2 = (double)this->m_p_info_0->m_off_ratio_bad_14;
    }
    v10 = off_ratio_good2 * 0.009999999776482582;
    if ( (double)v10 >= fRand0_1() )
    {
      this->m_reduction_ratio_312 = off_ratio_good;
      return 1;
    }
  }
  return 0;
}

//======================================================================
// Merchant::levelupItemNo
// FO: 0x00314650 | RVA: 0x00315250 | VA: 0x00715250 | address: VERIFIED
// 1.1.0 FO: 0x003150E0 | RVA: 0x00315CE0 | VA: 0x00715CE0 | code: same
// called by: LvUpMenuSelect::init, LvUpMenuSelect::move, dispLvUpItemList
// call: __thiscall
//======================================================================
LEVEL_INFO *Merchant::levelupItemNo(Merchant *this, int no)
{
  ITEM_ID v3;
  uint16_t id2;
  LEVEL_INFO *level2;
  uint16_t id3;

  if ( no < this->m_lvup_tbl_num_316 )
  {
    if ( (this->m_lvup_idx_714[no] & 0x8000) != 0 )
    {
      id3 = this->m_level_210[0].id_0;
      level2 = this->m_level_210;
      if ( id3 != 0xFFFF )
      {
        while ( id3 != (this->m_lvup_idx_714[no] & 0x7FFF) )
        {
          id3 = level2[1].id_0;
          ++level2;
          if ( id3 == 0xFFFF )
            return 0;
        }
        return level2;
      }
    }
    else
    {
      v3 = cItemMgr::at(&ItemMgr, this->m_lvup_idx_714[no])->id_0;
      id2 = this->m_level_210[0].id_0;
      level2 = this->m_level_210;
      if ( id2 != 0xFFFF )
      {
        while ( id2 != v3 )
        {
          id2 = level2[1].id_0;
          ++level2;
          if ( id2 == 0xFFFF )
            return 0;
        }
        return level2;
      }
    }
  }
  return 0;
}

