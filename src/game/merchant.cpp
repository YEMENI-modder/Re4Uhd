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
uint32_t __cdecl MerchantDataSize()
{
  return 0x304;
}

//======================================================================
// MerchantDataSave
// FO: 0x00311150 | RVA: 0x00311D50 | VA: 0x00711D50 | address: VERIFIED
// 1.1.0 FO: 0x00311BE0 | RVA: 0x003127E0 | VA: 0x007127E0 | code: same
// called by: cGameSave::save
//======================================================================
void __cdecl MerchantDataSave(MERCHANT_DATA *p)
{
  qmemcpy(p, merchantData, sizeof(MERCHANT_DATA));
}

//======================================================================
// MerchantDataLoad
// FO: 0x00311170 | RVA: 0x00311D70 | VA: 0x00711D70 | address: VERIFIED
// 1.1.0 FO: 0x00311C00 | RVA: 0x00312800 | VA: 0x00712800 | code: same
// called by: cGameSave::load
//======================================================================
void __cdecl MerchantDataLoad(MERCHANT_DATA *p)
{
  qmemcpy(merchantData, p, sizeof(merchantData));
}

//======================================================================
// stockDataInit
// FO: 0x00311190 | RVA: 0x00311D90 | VA: 0x00711D90 | address: VERIFIED
// 1.1.0 FO: 0x00311C20 | RVA: 0x00312820 | VA: 0x00712820 | code: same
// called by: nobody found
//======================================================================
void __cdecl stockDataInit(MERCHANT_DATA *p_data)
{
  MERCHANT_DATA *v1; // esi
  int v2; // eax

  v1 = p_data;
  bzero(p_data, 0x200u);
  v2 = 0x40;
  do
  {
    v1->stock_0[0].id_0 = 0xFFFF;
    v1 = (MERCHANT_DATA *)((char *)v1 + 8);
    --v2;
  }
  while ( v2 );
}

//======================================================================
// add_stock
// FO: 0x003111D0 | RVA: 0x00311DD0 | VA: 0x00711DD0 | address: VERIFIED
// 1.1.0 FO: 0x00311C60 | RVA: 0x00312860 | VA: 0x00712860 | code: same
// called by: Merchant::stockAdd
//======================================================================
void __usercall add_stock(STOCK_INFO *p_data@<esi>, int16_t num@<di>)
{
  int id_0; // eax
  ITEM_INFO info; // [esp+0h] [ebp-8h] BYREF

  itemInfo(p_data->id_0, &info);
  switch ( info.type_2 )
  {
    case 1u:
      goto LABEL_10;
    case 3u:
      id_0 = p_data->id_0;
      if ( id_0 == 0x35 )
      {
        p_data->num_2 = 1;
      }
      else if ( id_0 == 0x6D )
      {
        p_data->num_2 = 1;
      }
      else
      {
        p_data->num_2 += num;
      }
      break;
    case 9u:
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
//======================================================================
void __cdecl stockDataAdd(MERCHANT_DATA *p_data, STOCK_INFO *p_stock, uint32_t add_flag)
{
  MERCHANT_DATA *v3; // eax
  int i; // ecx
  uint16_t id_0; // dx
  MERCHANT_DATA *v6; // esi
  char v7; // bl
  int v8; // eax
  int16_t num_2; // di
  int v10; // eax
  STOCK_INFO *v11; // ecx
  MERCHANT_DATA *v12; // esi
  int v13; // eax
  uint16_t v14; // ax
  int16_t v15; // di
  int v16; // eax
  ITEM_INFO v17; // [esp+0h] [ebp-10h] BYREF
  ITEM_INFO info; // [esp+8h] [ebp-8h] BYREF

  if ( add_flag )
  {
    if ( add_flag == 2 )
      goto LABEL_8;
  }
  else if ( pG->game_cnt_4F9E )
  {
    p_stock = stock_ext_general;
  }
  v3 = p_data;
  for ( i = 0; i < 0x40; ++i )
  {
    if ( v3->stock_0[0].id_0 == 0xFFFF )
      break;
    v3->stock_0[0].flag[0] = 0;
    v3 = (MERCHANT_DATA *)((char *)v3 + 8);
  }
LABEL_8:
  id_0 = p_stock->id_0;
  if ( p_stock->id_0 != 0xFFFF )
  {
    while ( 1 )
    {
      v6 = p_data;
      v7 = 0;
      v8 = 0;
      while ( v6->stock_0[0].id_0 != 0xFFFF )
      {
        if ( v6->stock_0[0].id_0 == id_0 )
        {
          num_2 = p_stock->num_2;
          itemInfo(v6->stock_0[0].id_0, &info);
          switch ( info.type_2 )
          {
            case 1u:
              goto LABEL_23;
            case 3u:
              v10 = v6->stock_0[0].id_0;
              if ( v10 == 0x35 )
              {
                v6->stock_0[0].num_2 = 1;
              }
              else if ( v10 == 0x6D )
              {
                v6->stock_0[0].num_2 = 1;
              }
              else
              {
                v6->stock_0[0].num_2 += num_2;
              }
              break;
            case 9u:
LABEL_23:
              v6->stock_0[0].num_2 = 1;
              break;
            default:
              v6->stock_0[0].num_2 += num_2;
              break;
          }
          if ( v6->stock_0[0].num_2 >= 0x3E7 )
            v6->stock_0[0].num_2 = 0x3E7;
          v7 = 1;
          break;
        }
        ++v8;
        v6 = (MERCHANT_DATA *)((char *)v6 + 8);
        if ( v8 >= 0x40 )
          break;
      }
      v11 = p_stock;
      if ( pG->gameDifficulty_847C > DIFFICULTY_MEDIUM && p_stock->id_0 == 0xFE || v7 )
        goto LABEL_47;
      v12 = p_data;
      v13 = 0;
      while ( v12->stock_0[0].id_0 != 0xFFFF )
      {
        ++v13;
        v12 = (MERCHANT_DATA *)((char *)v12 + 8);
        if ( v13 >= 0x40 )
          goto LABEL_47;
      }
      v14 = p_stock->id_0;
      v12->stock_0[0].id_0 = p_stock->id_0;
      v15 = p_stock->num_2;
      itemInfo(v14, &v17);
      if ( v17.type_2 == 1 )
        break;
      if ( v17.type_2 == 3 )
      {
        v16 = v12->stock_0[0].id_0;
        if ( v16 == 0x35 )
        {
          v12->stock_0[0].num_2 = 1;
        }
        else if ( v16 == 0x6D )
        {
          v12->stock_0[0].num_2 = 1;
        }
        else
        {
          v12->stock_0[0].num_2 += v15;
        }
      }
      else
      {
        if ( v17.type_2 == 9 )
          break;
        v12->stock_0[0].num_2 += v15;
      }
LABEL_44:
      if ( v12->stock_0[0].num_2 >= 0x3E7 )
        v12->stock_0[0].num_2 = 0x3E7;
      v11 = p_stock;
      v12->stock_0[0].flag[0] = 1;
LABEL_47:
      id_0 = v11[1].id_0;
      p_stock = v11 + 1;
      if ( id_0 == 0xFFFF )
        return;
    }
    v12->stock_0[0].num_2 = 1;
    goto LABEL_44;
  }
}

//======================================================================
// levelDataInit
// FO: 0x003114D0 | RVA: 0x003120D0 | VA: 0x007120D0 | address: VERIFIED
// 1.1.0 FO: 0x00311F60 | RVA: 0x00312B60 | VA: 0x00712B60 | code: same
// called by: nobody found
//======================================================================
void __cdecl levelDataInit(MERCHANT_DATA *p_data)
{
  LEVEL_INFO *level_200; // esi
  int v2; // eax

  level_200 = p_data->level_200;
  bzero(p_data->level_200, 0x100u);
  v2 = 0x20;
  do
  {
    level_200->id_0 = 0xFFFF;
    ++level_200;
    --v2;
  }
  while ( v2 );
}

//======================================================================
// levelDataAdd
// FO: 0x00311510 | RVA: 0x00312110 | VA: 0x00712110 | address: VERIFIED
// 1.1.0 FO: 0x00311FA0 | RVA: 0x00312BA0 | VA: 0x00712BA0 | code: same
// called by: Merchant2ndRoundInit, MerchantRoomInit, R11cInit, R135Init, r200_execEvent00
//======================================================================
void __cdecl levelDataAdd(MERCHANT_DATA *p_data, LEVEL_INFO *p_level, uint32_t add_flag)
{
  LEVEL_INFO *level_200; // eax
  int i; // ecx
  uint8_t *v5; // ecx
  LEVEL_INFO *v6; // eax
  int j; // edx
  LEVEL_INFO *v8; // eax
  int v9; // edx

  if ( add_flag )
  {
    if ( add_flag == 2 )
      goto LABEL_8;
  }
  else if ( pG->game_cnt_4F9E )
  {
    return;
  }
  level_200 = p_data->level_200;
  for ( i = 0; i < 0x20; ++i )
  {
    if ( level_200->id_0 == 0xFFFF )
      break;
    level_200->flag[0] = 0;
    ++level_200;
  }
LABEL_8:
  if ( p_level->id_0 != 0xFFFF )
  {
    v5 = &p_level->level_2[1];
    do
    {
      v6 = p_data->level_200;
      for ( j = 0; j < 0x20; ++j )
      {
        if ( v6->id_0 == 0xFFFF )
          break;
        if ( v6->id_0 == *(_WORD *)(v5 + 0xFFFFFFFD) )
        {
          if ( v6->level_2[0] < v5[0xFFFFFFFF] )
          {
            v6->flag[0] = 1;
            v6->level_2[0] = v5[0xFFFFFFFF];
          }
          if ( v6->level_2[1] < *v5 )
          {
            v6->flag[0] = 1;
            v6->level_2[1] = *v5;
          }
          if ( v6->level_2[2] < v5[1] )
          {
            v6->flag[0] = 1;
            v6->level_2[2] = v5[1];
          }
          if ( v6->level_2[3] < v5[2] )
          {
            v6->flag[0] = 1;
            v6->level_2[3] = v5[2];
          }
          goto LABEL_27;
        }
        ++v6;
      }
      v8 = p_data->level_200;
      v9 = 0;
      while ( v8->id_0 != 0xFFFF )
      {
        ++v9;
        ++v8;
        if ( v9 >= 0x20 )
          goto LABEL_27;
      }
      v8->id_0 = *(_WORD *)(v5 + 0xFFFFFFFD);
      v8->level_2[0] = v5[0xFFFFFFFF];
      v8->level_2[1] = *v5;
      v8->level_2[2] = v5[1];
      v8->level_2[3] = v5[2];
      v8->flag[0] = 1;
LABEL_27:
      v5 += 8;
    }
    while ( *(_WORD *)(v5 + 0xFFFFFFFD) != 0xFFFF );
  }
}

//======================================================================
// MerchantCharacter::setChar
// FO: 0x00311680 | RVA: 0x00312280 | VA: 0x00712280 | address: VERIFIED
// 1.1.0 FO: 0x00312110 | RVA: 0x00312D10 | VA: 0x00712D10 | code: same
// called by: R11cInit, R135Init, r11c_EventBesiegedStart
//======================================================================
void __thiscall MerchantCharacter::setChar(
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
//======================================================================
void __thiscall Merchant::save(Merchant *this, MERCHANT_DATA *p_data)
{
  qmemcpy(p_data, this->m_stock_10, 0x200u);
  qmemcpy(p_data->level_200, this->m_level_210, 0x104u);
}

//======================================================================
// Merchant::load
// FO: 0x00311740 | RVA: 0x00312340 | VA: 0x00712340 | address: VERIFIED
// 1.1.0 FO: 0x003121D0 | RVA: 0x00312DD0 | VA: 0x00712DD0 | code: same
// called by: Merchant::Merchant
//======================================================================
void __thiscall Merchant::load(Merchant *this, MERCHANT_DATA *a2)
{
  if ( a2 )
  {
    qmemcpy(this->m_stock_10, a2, sizeof(this->m_stock_10));
    qmemcpy(this->m_level_210, a2->level_200, 0x104u);
  }
}

//======================================================================
// Merchant::stockPtr
// FO: 0x003117C0 | RVA: 0x003123C0 | VA: 0x007123C0 | address: VERIFIED
// 1.1.0 FO: 0x00312250 | RVA: 0x00312E50 | VA: 0x00712E50 | code: same
// called by: Merchant::levelNew
//======================================================================
STOCK_INFO *__thiscall Merchant::stockPtr(Merchant *this, uint16_t id)
{
  STOCK_INFO *result; // eax
  uint16_t id_0; // cx

  result = this->m_stock_10;
  id_0 = this->m_stock_10[0].id_0;
  if ( id_0 == 0xFFFF )
    return 0;
  while ( id != id_0 )
  {
    id_0 = result[1].id_0;
    ++result;
    if ( id_0 == 0xFFFF )
      return 0;
  }
  return result;
}

//======================================================================
// Merchant::stockAdd
// FO: 0x00311810 | RVA: 0x00312410 | VA: 0x00712410 | address: VERIFIED
// 1.1.0 FO: 0x003122A0 | RVA: 0x00312EA0 | VA: 0x00712EA0 | code: same
// called by: Merchant::buyup
//======================================================================
void __thiscall Merchant::stockAdd(Merchant *this, ITEM_ID id, int num)
{
  STOCK_INFO *m_stock_10; // esi
  STOCK_INFO *v4; // ecx
  uint16_t id_0; // ax
  int v6; // eax
  ITEM_INFO info; // [esp+8h] [ebp-8h] BYREF

  m_stock_10 = this->m_stock_10;
  v4 = this->m_stock_10;
  id_0 = v4->id_0;
  if ( v4->id_0 == 0xFFFF )
  {
LABEL_4:
    itemInfo(id, &info);
    if ( info.type_2 != 1 )
      return;
    v4 = m_stock_10;
    v6 = 0;
    while ( v4->id_0 != 0xFFFF )
    {
      ++v6;
      ++v4;
      if ( v6 >= 0x40 )
        goto LABEL_10;
    }
    v4->id_0 = id;
  }
  else
  {
    while ( id != id_0 )
    {
      id_0 = v4[1].id_0;
      ++v4;
      if ( id_0 == 0xFFFF )
        goto LABEL_4;
    }
  }
LABEL_10:
  add_stock(v4, num);
}

//======================================================================
// Merchant::stockSub
// FO: 0x003118C0 | RVA: 0x003124C0 | VA: 0x007124C0 | address: VERIFIED
// 1.1.0 FO: 0x00312350 | RVA: 0x00312F50 | VA: 0x00712F50 | code: same
// called by: Merchant::sell
//======================================================================
void __thiscall Merchant::stockSub(Merchant *this, ITEM_ID id, int num)
{
  STOCK_INFO *m_stock_10; // eax
  uint16_t id_0; // cx
  int16_t num_2; // cx

  m_stock_10 = this->m_stock_10;
  id_0 = this->m_stock_10[0].id_0;
  if ( id_0 != 0xFFFF )
  {
    while ( id != id_0 )
    {
      id_0 = m_stock_10[1].id_0;
      ++m_stock_10;
      if ( id_0 == 0xFFFF )
        return;
    }
    num_2 = m_stock_10->num_2;
    if ( num_2 >= num )
      m_stock_10->num_2 = num_2 - num;
  }
}

//======================================================================
// Merchant::stockCheck
// FO: 0x00311920 | RVA: 0x00312520 | VA: 0x00712520 | address: VERIFIED
// 1.1.0 FO: 0x003123B0 | RVA: 0x00312FB0 | VA: 0x00712FB0 | code: same
// called by: nobody found
//======================================================================
bool __thiscall Merchant::stockCheck(Merchant *this, ITEM_ID id, int num)
{
  uint16_t id_0; // ax
  STOCK_INFO *m_stock_10; // ecx

  id_0 = this->m_stock_10[0].id_0;
  m_stock_10 = this->m_stock_10;
  if ( id_0 == 0xFFFF )
    return 0;
  while ( id != id_0 )
  {
    id_0 = m_stock_10[1].id_0;
    ++m_stock_10;
    if ( id_0 == 0xFFFF )
      return 0;
  }
  return m_stock_10->num_2 >= num;
}

//======================================================================
// count_healing_item
// FO: 0x00311980 | RVA: 0x00312580 | VA: 0x00712580 | address: VERIFIED
// 1.1.0 FO: 0x00312410 | RVA: 0x00313010 | VA: 0x00713010 | code: same
// called by: Merchant::stockNum
//======================================================================
int __cdecl count_healing_item()
{
  int v0; // esi
  int v1; // esi
  int v2; // esi
  int v3; // esi
  int v4; // esi
  int v5; // edi

  v0 = cItemMgr::num_0(&ItemMgr, 0x12u);
  v1 = cItemMgr::num_0(&ItemMgr, 0x14u) + v0;
  v2 = cItemMgr::num_0(&ItemMgr, 0x16u) + v1;
  v3 = cItemMgr::num_0(&ItemMgr, 0x13u) + v2;
  v4 = cItemMgr::num_0(&ItemMgr, 0x15u) + v3;
  v5 = 2 * (v4 + cItemMgr::num_0(&ItemMgr, 5u));
  return v5 + cItemMgr::num_0(&ItemMgr, 6u);
}

//======================================================================
// Merchant::stockNum
// FO: 0x00311A20 | RVA: 0x00312620 | VA: 0x00712620 | address: VERIFIED
// 1.1.0 FO: 0x003124B0 | RVA: 0x003130B0 | VA: 0x007130B0 | code: same
// called by: BuyItemNum::init, BuyMenuSelect::move, dispBuyItemList
//======================================================================
int16_t __thiscall Merchant::stockNum(Merchant *this, ITEM_ID id)
{
  uint16_t id_0; // ax
  STOCK_INFO *m_stock_10; // ecx
  STOCK_INFO *v4; // edi
  uint16_t v6; // ax
  int16_t result; // ax
  int v8; // eax
  ITEM_INFO info; // [esp+8h] [ebp-8h] BYREF

  id_0 = this->m_stock_10[0].id_0;
  m_stock_10 = this->m_stock_10;
  if ( id_0 == 0xFFFF )
  {
LABEL_4:
    v4 = 0;
  }
  else
  {
    while ( id != id_0 )
    {
      id_0 = m_stock_10[1].id_0;
      ++m_stock_10;
      if ( id_0 == 0xFFFF )
        goto LABEL_4;
    }
    v4 = m_stock_10;
  }
  itemInfo(id, &info);
  if ( info.type_2 == 1 )
    return cItemMgr::search(&ItemMgr, id) == 0;
  itemInfo(id, &info);
  if ( info.type_2 == 9 || id == 0x38 || id == 0x35 || id == 0x6D )
  {
    return cItemMgr::search(&ItemMgr, id) == 0;
  }
  else
  {
    switch ( id )
    {
      case 5u:
        if ( pG->gameDifficulty_847C <= DIFFICULTY_VERYEASY )
          return 1;
        v8 = count_healing_item();
        if ( v8 > 3 )
          return 0;
        if ( v8 > 1 )
          return 1;
        return 2;
      case 0x7Du:
        if ( cItemMgr::num_0(&ItemMgr, 0x7Fu) || cItemMgr::num_0(&ItemMgr, 0x7Eu) )
          goto LABEL_18;
        v6 = cItemMgr::num_0(&ItemMgr, 0x7Du);
        goto LABEL_17;
      case 0x7Eu:
        if ( cItemMgr::num_0(&ItemMgr, 0x7Fu) )
          goto LABEL_18;
        v6 = cItemMgr::num_0(&ItemMgr, 0x7Eu);
LABEL_17:
        if ( !v6 )
          return 1;
LABEL_18:
        result = 0;
        break;
      case 0x7Fu:
        return cItemMgr::num_0(&ItemMgr, 0x7Fu) == 0;
      case 0xFEu:
        if ( pG->gameDifficulty_847C > DIFFICULTY_MEDIUM )
          return 0;
        return cItemMgr::num_0(&ItemMgr, 0xFEu) == 0;
      default:
        if ( !v4 )
          return 0;
        return v4->num_2;
    }
  }
  return result;
}

//======================================================================
// Merchant::stockNew
// FO: 0x00311D90 | RVA: 0x00312990 | VA: 0x00712990 | address: VERIFIED
// 1.1.0 FO: 0x00312820 | RVA: 0x00313420 | VA: 0x00713420 | code: same
// called by: dispBuyItemList
//======================================================================
bool __thiscall Merchant::stockNew(Merchant *this, ITEM_ID id)
{
  uint16_t id_0; // ax
  STOCK_INFO *m_stock_10; // ecx

  id_0 = this->m_stock_10[0].id_0;
  m_stock_10 = this->m_stock_10;
  if ( id_0 == 0xFFFF )
    return 0;
  while ( id != id_0 )
  {
    id_0 = m_stock_10[1].id_0;
    ++m_stock_10;
    if ( id_0 == 0xFFFF )
      return 0;
  }
  return m_stock_10->flag[0] != 0;
}

//======================================================================
// Merchant::stockNew_0
// FO: 0x00311DF0 | RVA: 0x003129F0 | VA: 0x007129F0 | address: VERIFIED
// 1.1.0 FO: 0x00312880 | RVA: 0x00313480 | VA: 0x00713480 | code: same
// GameCube name: Merchant::stockNew
// called by: ShopTopMenu::move, getGreetMsg
//======================================================================
bool __thiscall Merchant::stockNew_0(Merchant *this)
{
  STOCK_INFO *m_stock_10; // eax

  m_stock_10 = this->m_stock_10;
  if ( this->m_stock_10[0].id_0 == 0xFFFF )
    return 0;
  while ( !m_stock_10->flag[0] )
  {
    ++m_stock_10;
    if ( m_stock_10->id_0 == 0xFFFF )
      return 0;
  }
  return 1;
}

//======================================================================
// Merchant::levelPtr
// FO: 0x00311E20 | RVA: 0x00312A20 | VA: 0x00712A20 | address: VERIFIED
// 1.1.0 FO: 0x003128B0 | RVA: 0x003134B0 | VA: 0x007134B0 | code: same
// called by: Merchant::levelMax, Merchant::levelNew_0, Merchant::levelupPrice, Merchant::stockSpecial, Merchant::tunable
//======================================================================
LEVEL_INFO *__thiscall Merchant::levelPtr(Merchant *this, ITEM_ID id)
{
  LEVEL_INFO *result; // eax
  STOCK_INFO *m_stock_10; // esi
  STOCK_INFO *v4; // edx
  uint16_t id_0; // cx
  STOCK_INFO *v6; // edx
  uint16_t v7; // cx
  STOCK_INFO *v8; // edx
  uint16_t v9; // cx
  uint16_t v10; // cx

  result = this->m_level_210;
  if ( id == 0x21 )
  {
    m_stock_10 = this->m_stock_10;
    v4 = this->m_stock_10;
    id_0 = this->m_stock_10[0].id_0;
    if ( id_0 != 0xFFFF )
    {
      while ( id_0 != 0x21 )
      {
        id_0 = v4[1].id_0;
        ++v4;
        if ( id_0 == 0xFFFF )
          goto LABEL_5;
      }
      goto LABEL_13;
    }
LABEL_5:
    v6 = m_stock_10;
    v7 = m_stock_10->id_0;
    if ( m_stock_10->id_0 != 0xFFFF )
    {
      while ( v7 != 0x40 )
      {
        v7 = v6[1].id_0;
        ++v6;
        if ( v7 == 0xFFFF )
          return 0;
      }
      goto LABEL_13;
    }
    return 0;
  }
  v8 = this->m_stock_10;
  v9 = this->m_stock_10[0].id_0;
  if ( v9 == 0xFFFF )
    return 0;
  while ( id != v9 )
  {
    v9 = v8[1].id_0;
    ++v8;
    if ( v9 == 0xFFFF )
      return 0;
  }
LABEL_13:
  v10 = result->id_0;
  if ( result->id_0 == 0xFFFF )
    return 0;
  while ( id != v10 )
  {
    v10 = result[1].id_0;
    ++result;
    if ( v10 == 0xFFFF )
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
//======================================================================
bool __thiscall Merchant::levelNew_0(Merchant *this, ITEM_ID id)
{
  LEVEL_INFO *v2; // eax

  v2 = Merchant::levelPtr(this, id);
  return v2 && v2->flag[0] != 0;
}

//======================================================================
// Merchant::levelNew
// FO: 0x00311F70 | RVA: 0x00312B70 | VA: 0x00712B70 | address: VERIFIED
// 1.1.0 FO: 0x00312A00 | RVA: 0x00313600 | VA: 0x00713600 | code: same
// called by: ShopTopMenu::move, getGreetMsg
//======================================================================
bool __thiscall Merchant::levelNew(Merchant *this)
{
  uint16_t id_0; // dx
  LEVEL_INFO *m_level_210; // esi
  uint16_t v5; // ax
  STOCK_INFO *m_stock_10; // ecx

  id_0 = this->m_level_210[0].id_0;
  m_level_210 = this->m_level_210;
  if ( id_0 == 0xFFFF )
    return 0;
  while ( 1 )
  {
    if ( !m_level_210->flag[0] )
      goto LABEL_10;
    if ( id_0 != 0x21 )
      break;
    if ( Merchant::stockPtr(this, 0x21u) || Merchant::stockPtr(this, 0x40u) )
      return 1;
LABEL_10:
    id_0 = m_level_210[1].id_0;
    ++m_level_210;
    if ( id_0 == 0xFFFF )
      return 0;
  }
  v5 = this->m_stock_10[0].id_0;
  m_stock_10 = this->m_stock_10;
  if ( v5 == 0xFFFF )
    goto LABEL_10;
  while ( id_0 != v5 )
  {
    v5 = m_stock_10[1].id_0;
    ++m_stock_10;
    if ( v5 == 0xFFFF )
      goto LABEL_10;
  }
  return 1;
}

//======================================================================
// Merchant::levelMax
// FO: 0x00312020 | RVA: 0x00312C20 | VA: 0x00712C20 | address: VERIFIED
// 1.1.0 FO: 0x00312AB0 | RVA: 0x003136B0 | VA: 0x007136B0 | code: same
// called by: LvUpConfirm::init, LvUpItemSelect::move, Merchant::tunable, levelItemDisp
//======================================================================
int8_t __thiscall Merchant::levelMax(Merchant *this, ITEM_ID id, int type)
{
  LEVEL_INFO *v3; // eax

  v3 = Merchant::levelPtr(this, id);
  if ( v3 )
    return v3->level_2[type];
  else
    return 1;
}

//======================================================================
// Merchant::stockSpecial
// FO: 0x00312050 | RVA: 0x00312C50 | VA: 0x00712C50 | address: VERIFIED
// 1.1.0 FO: 0x00312AE0 | RVA: 0x003136E0 | VA: 0x007136E0 | code: same
// called by: Merchant::specialTunable, Merchant::tunable
//======================================================================
bool __thiscall Merchant::stockSpecial(Merchant *this, ITEM_ID id)
{
  LEVEL_INFO *v3; // eax
  char v4; // bl
  LEVEL_INFO *v5; // eax
  char v6; // bl
  LEVEL_INFO *v7; // eax
  char v8; // bl
  LEVEL_INFO *v9; // eax
  char v10; // bl
  bool result; // al

  v3 = Merchant::levelPtr(this, id);
  if ( v3 )
    v4 = v3->level_2[0];
  else
    v4 = 1;
  result = 1;
  if ( v4 <= (int)WeaponId2MaxLevel(id, 0) )
  {
    v5 = Merchant::levelPtr(this, id);
    v6 = v5 ? v5->level_2[1] : 1;
    if ( v6 <= (int)WeaponId2MaxLevel(id, 1) )
    {
      v7 = Merchant::levelPtr(this, id);
      v8 = v7 ? v7->level_2[2] : 1;
      if ( v8 <= (int)WeaponId2MaxLevel(id, 2) )
      {
        v9 = Merchant::levelPtr(this, id);
        v10 = v9 ? v9->level_2[3] : 1;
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
//======================================================================
bool __thiscall Merchant::specialTunable(Merchant *this, cItem *p_item)
{
  bool result; // al
  char v3; // bl
  char v4; // bl
  char v5; // bl
  char v6; // bl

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
//======================================================================
bool __thiscall Merchant::specialTuned(Merchant *this, cItem *p_item)
{
  char v2; // bl
  char v3; // bl
  char v4; // bl
  char v5; // bl
  bool result; // al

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
//======================================================================
bool __thiscall Merchant::tunable(Merchant *this, cItem *p_item)
{
  ITEM_ID id_0; // bx
  LEVEL_INFO *v6; // eax
  char v7; // al
  LEVEL_INFO *v8; // eax
  char v9; // al
  unsigned int v10; // ebx
  LEVEL_INFO *v11; // eax
  char v12; // al
  ITEM_ID p_itema; // [esp+10h] [ebp+8h]

  if ( !p_item )
    return 0;
  if ( Merchant::stockSpecial(this, p_item->id_0) )
  {
    if ( Merchant::specialTuned(this, p_item) )
      return 0;
  }
  else
  {
    id_0 = p_item->id_0;
    p_itema = p_item->id_0;
    v6 = Merchant::levelPtr(this, p_item->id_0);
    if ( v6 )
      v7 = v6->level_2[0];
    else
      v7 = 1;
    if ( (char)((p_item->weapon_6[0] & 0xF) + 1) >= v7 )
    {
      v8 = Merchant::levelPtr(this, id_0);
      v9 = v8 ? v8->level_2[1] : 1;
      v10 = p_item->weapon_6[0];
      if ( (char)((((unsigned __int8)p_item->weapon_6[0] >> 4) & 0xF) + 1) >= v9 )
      {
        v11 = Merchant::levelPtr(this, p_itema);
        v12 = v11 ? v11->level_2[2] : 1;
        if ( (char)((BYTE1(v10) & 0xF) + 1) >= v12
          && (char)(((v10 >> 0xC) & 0xF) + 1) >= Merchant::levelMax(this, p_itema, 3) )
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
//======================================================================
bool __usercall treasureMapCk@<al>(ITEM_ID id@<ax>)
{
  bool result; // al

  switch ( id )
  {
    case 0x10Bu:
      if ( (unsigned int)pG->curRoomId_4FAC - 0x500 > 3 )
        goto LABEL_12;
      result = 1;
      break;
    case 0x10Cu:
      if ( (unsigned int)pG->curRoomId_4FAC - 0x504 > 7 )
        goto LABEL_12;
      result = 1;
      break;
    case 0x10Du:
      if ( (unsigned int)pG->curRoomId_4FAC - 0x50C > 4 )
        goto LABEL_12;
      result = 1;
      break;
    case 0x10Eu:
      if ( (unsigned int)pG->curRoomId_4FAC - 0x512 > 5 )
        goto LABEL_12;
      result = 1;
      break;
    case 0x10Fu:
      if ( (unsigned int)pG->curRoomId_4FAC - 0x518 > 7 )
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
//======================================================================
bool __usercall checkSellingItem@<al>(ITEM_ID id@<ax>)
{
  bool result; // al

  switch ( id )
  {
    case 0x40u:
      if ( (pG->Flags_SCENARIO_0_52CC[0] & SCF_ST1_SUB_MISSION) == 0 )
        return 0;
      return (pG->Flags_ITEM_SET_0_528C[0] & ITF_FN57) == 0;
    case 0x54u:
      if ( HIBYTE(pG->curRoomId_4FAC) == 2 )
        goto LABEL_12;
      return 0;
    case 0x55u:
      if ( HIBYTE(pG->curRoomId_4FAC) == 3 )
        goto LABEL_12;
      return 0;
    case 0xA9u:
      if ( HIBYTE(pG->curRoomId_4FAC) == 1 )
        goto LABEL_12;
      goto LABEL_6;
    case 0xC5u:
      return 0;
    case 0x10Bu:
    case 0x10Cu:
    case 0x10Du:
    case 0x10Eu:
    case 0x10Fu:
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
//======================================================================
int __thiscall Merchant::makeSellingList(Merchant *this)
{
  int v1; // ebx
  int i; // esi
  ITEM_ID item_id_0; // di
  uint16_t id_0; // ax
  STOCK_INFO *m_stock_10; // ecx
  int v8; // [esp+10h] [ebp-8h]
  PRICE_INFO *m_p_sell_4; // [esp+14h] [ebp-4h]

  m_p_sell_4 = this->m_p_sell_4;
  memset(this->m_sell_idx_516, 0, 508u);
  this->m_sell_idx_516[254] = 0;
  v1 = 0;
  if ( (pG->Flags_SYSTEM_0_54 & SYS_PS2_ADA_GAME) != 0 )
    v8 = g_ada_price_tbl_num;
  else
    v8 = g_item_price_tbl_num;
  for ( i = 0; i < v8; ++i )
  {
    item_id_0 = m_p_sell_4->item_id_0;
    if ( checkSellingItem(m_p_sell_4->item_id_0) )
    {
      id_0 = this->m_stock_10[0].id_0;
      m_stock_10 = this->m_stock_10;
      if ( id_0 != 0xFFFF )
      {
        while ( item_id_0 != id_0 )
        {
          id_0 = m_stock_10[1].id_0;
          ++m_stock_10;
          if ( id_0 == 0xFFFF )
            goto LABEL_11;
        }
        this->m_sell_idx_516[v1++] = i;
      }
    }
LABEL_11:
    ++m_p_sell_4;
  }
  return v1;
}

//======================================================================
// Merchant::sellingItemNum
// FO: 0x003127A0 | RVA: 0x003133A0 | VA: 0x007133A0 | address: VERIFIED
// 1.1.0 FO: 0x00313230 | RVA: 0x00313E30 | VA: 0x00713E30 | code: same
// called by: BuyMenuSelect::init
//======================================================================
int __thiscall Merchant::sellingItemNum(Merchant *this)
{
  return this->m_sell_tbl_num_315;
}

//======================================================================
// Merchant::sellingItemNo
// FO: 0x003127B0 | RVA: 0x003133B0 | VA: 0x007133B0 | address: VERIFIED
// 1.1.0 FO: 0x00313240 | RVA: 0x00313E40 | VA: 0x00713E40 | code: same
// called by: BuyMenuSelect::init, BuyMenuSelect::move, dispBuyItemList
//======================================================================
PRICE_INFO *__thiscall Merchant::sellingItemNo(Merchant *this, int no)
{
  return &this->m_p_sell_4[this->m_sell_idx_516[no]];
}

//======================================================================
// Merchant::sellingItemId
// FO: 0x003127E0 | RVA: 0x003133E0 | VA: 0x007133E0 | address: VERIFIED
// 1.1.0 FO: 0x00313270 | RVA: 0x00313E70 | VA: 0x00713E70 | code: same
// called by: nobody found
//======================================================================
PRICE_INFO *__thiscall Merchant::sellingItemId(Merchant *this, ITEM_ID id)
{
  PRICE_INFO *result; // eax
  uint16_t item_id_0; // cx

  result = this->m_p_sell_4;
  item_id_0 = result->item_id_0;
  if ( result->item_id_0 == 0xFFFF )
    return 0;
  while ( item_id_0 != id )
  {
    item_id_0 = result[1].item_id_0;
    ++result;
    if ( item_id_0 == 0xFFFF )
      return 0;
  }
  return result;
}

//======================================================================
// checkExerciseItem
// FO: 0x00312830 | RVA: 0x00313430 | VA: 0x00713430 | address: VERIFIED
// 1.1.0 FO: 0x003132C0 | RVA: 0x00313EC0 | VA: 0x00713EC0 | code: same
// called by: nobody found
//======================================================================
bool __fastcall checkExerciseItem(ITEM_ID id)
{
  bool result; // al

  result = 1;
  switch ( id )
  {
    case 0x54u:
    case 0x55u:
    case 0x7Cu:
    case 0x7Du:
    case 0x7Eu:
    case 0x7Fu:
    case 0xA9u:
    case 0x10Bu:
    case 0x10Cu:
    case 0x10Du:
    case 0x10Eu:
    case 0x10Fu:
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
//======================================================================
int __thiscall Merchant::makeExerciseList(Merchant *this)
{
  uint16_t *m_exer_idx_318; // ebx
  int v2; // edi
  int v3; // eax
  cItem *v4; // esi
  int i; // esi
  ITEM_INFO info; // [esp+8h] [ebp-10h] BYREF
  int v8; // [esp+10h] [ebp-8h]
  PRICE_INFO *m_p_exer_8; // [esp+14h] [ebp-4h]

  m_p_exer_8 = this->m_p_exer_8;
  m_exer_idx_318 = this->m_exer_idx_318;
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
      v4 = cItemMgr::search(&ItemMgr, m_p_exer_8->item_id_0);
      if ( v4 )
      {
        switch ( m_p_exer_8->item_id_0 )
        {
          case 0x54u:
          case 0x55u:
          case 0x7Cu:
          case 0x7Du:
          case 0x7Eu:
          case 0x7Fu:
          case 0xA9u:
          case 0x10Bu:
          case 0x10Cu:
          case 0x10Du:
          case 0x10Eu:
          case 0x10Fu:
            break;
          default:
            itemInfo(m_p_exer_8->item_id_0, &info);
            if ( info.type_2 == 1 )
            {
              cItemMgr::ordering(&ItemMgr, m_p_exer_8->item_id_0);
              if ( ItemMgr.m_order_tbl_num_24 >= 1 )
              {
                for ( i = 0; i < ItemMgr.m_order_tbl_num_24; ++v2 )
                  m_exer_idx_318[v2] = cItemMgr::searchAt(&ItemMgr, ItemMgr.m_p_order_tbl_20[i++].p_item_0);
              }
            }
            else
            {
              m_exer_idx_318[v2++] = cItemMgr::searchAt(&ItemMgr, v4);
            }
            break;
        }
      }
      ++m_p_exer_8;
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
//======================================================================
int __thiscall Merchant::exerciseItemNum(Merchant *this)
{
  return this->m_exer_tbl_num_314;
}

//======================================================================
// Merchant::exerciseItemPtr
// FO: 0x00312BC0 | RVA: 0x003137C0 | VA: 0x007137C0 | address: VERIFIED
// 1.1.0 FO: 0x00313650 | RVA: 0x00314250 | VA: 0x00714250 | code: same
// called by: SellMenuSelect::move, dispSellItemList
//======================================================================
cItem *__thiscall Merchant::exerciseItemPtr(Merchant *this, int no)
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
//======================================================================
PRICE_INFO *__thiscall Merchant::exerciseItemId(Merchant *this, ITEM_ID id)
{
  PRICE_INFO *result; // eax
  uint16_t item_id_0; // cx

  result = this->m_p_exer_8;
  item_id_0 = result->item_id_0;
  if ( result->item_id_0 == 0xFFFF )
    return 0;
  while ( item_id_0 != id )
  {
    item_id_0 = result[1].item_id_0;
    ++result;
    if ( item_id_0 == 0xFFFF )
      return 0;
  }
  return result;
}

//======================================================================
// Merchant::buyupPrice
// FO: 0x00312C50 | RVA: 0x00313850 | VA: 0x00713850 | address: VERIFIED
// 1.1.0 FO: 0x003136E0 | RVA: 0x003142E0 | VA: 0x007142E0 | code: same
// called by: Merchant::buyupPrice_0, dispSellItemList
//======================================================================
int __thiscall Merchant::buyupPrice(Merchant *this, ITEM_ID id, int num)
{
  PRICE_INFO *m_p_exer_8; // ecx
  uint16_t item_id_0; // ax
  double v7; // st7
  ITEM_INFO info; // [esp+4h] [ebp-8h] BYREF
  int ida; // [esp+14h] [ebp+8h]

  m_p_exer_8 = this->m_p_exer_8;
  item_id_0 = m_p_exer_8->item_id_0;
  if ( m_p_exer_8->item_id_0 == 0xFFFF )
    return 0;
  while ( item_id_0 != id )
  {
    item_id_0 = m_p_exer_8[1].item_id_0;
    ++m_p_exer_8;
    if ( item_id_0 == 0xFFFF )
      return 0;
  }
  ida = 0xA * num * m_p_exer_8->price_div100_2;
  itemInfo(id, &info);
  if ( info.type_2 == 5 || info.type_2 == 0xC )
    return (int)(double)ida;
  if ( info.type_2 == 2 || info.type_2 == 1 || info.type_2 == 9 || info.type_2 == 3 || info.type_2 == 6 )
  {
    v7 = (double)ida;
  }
  else
  {
    v7 = (double)ida;
    if ( id != 0xFE )
      return (int)(v7 * 0.8999999761581421);
  }
  return (int)(v7 * 0.5);
}

//======================================================================
// Merchant::sellPrice
// FO: 0x00312D40 | RVA: 0x00313940 | VA: 0x00713940 | address: VERIFIED
// 1.1.0 FO: 0x003137D0 | RVA: 0x003143D0 | VA: 0x007143D0 | code: same
// called by: BuyConfirm::init, BuyItemNum::move, Merchant::sell, dispBuyItemList
//======================================================================
int __thiscall Merchant::sellPrice(Merchant *this, ITEM_ID id, int num)
{
  PRICE_INFO *m_p_sell_4; // ecx
  uint16_t item_id_0; // ax
  int v8; // ebx
  int v9; // eax
  ITEM_ID v10; // ax
  ITEM_ID v11; // di
  int v12; // esi
  PRICE_INFO *v13; // eax
  int v14; // [esp-8h] [ebp-18h]
  float v15; // [esp+8h] [ebp-8h]
  Merchant *v16; // [esp+Ch] [ebp-4h]
  int ida; // [esp+18h] [ebp+8h]

  m_p_sell_4 = this->m_p_sell_4;
  item_id_0 = m_p_sell_4->item_id_0;
  v16 = this;
  if ( m_p_sell_4->item_id_0 == 0xFFFF )
  {
LABEL_4:
    m_p_sell_4 = 0;
  }
  else
  {
    while ( item_id_0 != id )
    {
      item_id_0 = m_p_sell_4[1].item_id_0;
      ++m_p_sell_4;
      if ( item_id_0 == 0xFFFF )
        goto LABEL_4;
    }
  }
  v15 = 1.0 - (double)this->m_reduction_ratio_312 / 100.0;
  if ( !m_p_sell_4 )
    return 0;
  v8 = 10 * num * m_p_sell_4->price_div100_2;
  ida = v8;
  switch ( id )
  {
    case 0x40u:
    case 0x37u:
    case 0x41u:
      return (int)((double)ida * v15);
    case 0x6Du:
    case 0x34u:
      ida = 1000000;
      return (int)((double)ida * v15);
    case 0x53u:
      return (int)((double)0x493E0 * v15);
  }
  if ( pG->gameDifficulty_847C < DIFFICULTY_MEDIUM && id == 0x7D )
  {
    v8 = 0x2EE0;
    ida = 0x2EE0;
  }
  if ( j_j_itemInfo_0(id) != 1 || num != 1 )
    return (int)((double)ida * v15);
  if ( (pG->Flags_SYSTEM_0_54 & SYS_PS2_ADA_GAME) == 0 )
  {
    v11 = WeaponId2BulletId(id, 0);
    v12 = WeaponId2ChargeNum(id, 1);
    v13 = Merchant::exerciseItemId(v16, v11);
    if ( v13 )
      return (int)((double)(v8 + 0xA * v12 * v13->price_div100_2) * v15);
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
  v14 = WeaponId2ChargeNum(id, ada_weapon_level[v9].bullet_5);
  v10 = WeaponId2BulletId(id, 0);
  return (int)((double)(Merchant::sellPrice(v16, v10, v14) + v8) * v15);
}

//======================================================================
// Merchant::sellUnit
// FO: 0x00313020 | RVA: 0x00313C20 | VA: 0x00713C20 | address: VERIFIED
// 1.1.0 FO: 0x00313AB0 | RVA: 0x003146B0 | VA: 0x007146B0 | code: same
// called by: BuyItemNum::init, BuyMenuSelect::move, dispBuyItemList
//======================================================================
int __thiscall Merchant::sellUnit(Merchant *this, ITEM_ID id)
{
  PRICE_INFO *m_p_sell_4; // ecx
  uint16_t item_id_0; // ax

  m_p_sell_4 = this->m_p_sell_4;
  item_id_0 = m_p_sell_4->item_id_0;
  if ( m_p_sell_4->item_id_0 == 0xFFFF )
    return 0;
  while ( item_id_0 != id )
  {
    item_id_0 = m_p_sell_4[1].item_id_0;
    ++m_p_sell_4;
    if ( item_id_0 == 0xFFFF )
      return 0;
  }
  return m_p_sell_4->is_sellable_4;
}

//======================================================================
// Merchant::sell
// FO: 0x00313070 | RVA: 0x00313C70 | VA: 0x00713C70 | address: VERIFIED
// 1.1.0 FO: 0x00313B00 | RVA: 0x00314700 | VA: 0x00714700 | code: same
// called by: buyItem
//======================================================================
bool __thiscall Merchant::sell(Merchant *this, ITEM_ID id, int num, int *pocket)
{
  int v6; // ebx
  ITEM_ID v7; // bx
  uint16_t v8; // ax
  MERCHANT_INFO *m_p_info_0; // eax
  char m_friendship_310; // al
  ITEM_INFO info; // [esp+Ch] [ebp-8h] BYREF
  int ida; // [esp+1Ch] [ebp+8h]

  v6 = Merchant::sellPrice(this, id, num);
  ida = (int)((double)v6 * 0.01999999955296516);
  if ( *pocket < v6 )
    return 0;
  if ( id == 0x40 )
    pG->Flags_ITEM_SET_0_528C[0] |= ITF_FN57;
  *pocket -= v6;
  Merchant::stockSub(this, id, num);
  itemInfo(id, &info);
  if ( info.type_2 == 1 && num )
  {
    v7 = WeaponId2BulletId(id, 0);
    v8 = WeaponId2ChargeNum(id, 1);
    Merchant::stockSub(this, v7, v8);
  }
  m_p_info_0 = this->m_p_info_0;
  if ( ida < this->m_p_info_0->threshold_8 )
    this->m_friendship_310 += m_p_info_0->point_High_D;
  else
    this->m_friendship_310 += m_p_info_0->point_Low_C;
  m_friendship_310 = this->m_friendship_310;
  if ( m_friendship_310 >= 0 )
  {
    if ( m_friendship_310 <= 0x64 )
      this->m_friendship_310 = m_friendship_310;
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
//======================================================================
MOOD __thiscall Merchant::mood(Merchant *this)
{
  int8_t m_friendship_310; // al

  m_friendship_310 = this->m_friendship_310;
  if ( m_friendship_310 < 0x46 )
    return m_friendship_310 >= 0x1E;
  else
    return GOOD;
}

//======================================================================
// Merchant::bonus
// FO: 0x00313200 | RVA: 0x00313E00 | VA: 0x00713E00 | address: VERIFIED
// 1.1.0 FO: 0x00313C90 | RVA: 0x00314890 | VA: 0x00714890 | code: same
// called by: nobody found
//======================================================================
PRICE_INFO *__thiscall Merchant::bonus(Merchant *this)
{
  return 0;
}

//======================================================================
// Merchant::makeLevelUpList
// FO: 0x00313210 | RVA: 0x00313E10 | VA: 0x00713E10 | address: VERIFIED
// 1.1.0 FO: 0x00313CA0 | RVA: 0x003148A0 | VA: 0x007148A0 | code: same
// called by: Merchant::makeList
//======================================================================
int __thiscall Merchant::makeLevelUpList(Merchant *this)
{
  int result; // eax
  int v3; // edi
  STOCK_INFO *m_stock_10; // ecx
  __int16 v5; // dx
  ITEM_ID *p_id_0; // esi
  uint16_t id_0; // ax
  STOCK_INFO *v8; // ecx
  uint16_t v9; // ax
  uint16_t v10; // ax
  int j; // esi
  LEVEL_INFO *m_level_210; // [esp+8h] [ebp-10h]
  int v13; // [esp+Ch] [ebp-Ch]
  uint16_t *m_lvup_idx_714; // [esp+10h] [ebp-8h]
  STOCK_INFO *i; // [esp+14h] [ebp-4h]

  m_lvup_idx_714 = this->m_lvup_idx_714;
  memset(this->m_lvup_idx_714, 0, 0x1FCu);
  this->m_lvup_idx_714[0xFE] = 0;
  result = 0;
  v3 = 0;
  v13 = 0;
  if ( g_item_order_num > 0 )
  {
    m_level_210 = this->m_level_210;
    m_stock_10 = this->m_stock_10;
    for ( i = this->m_stock_10; ; m_stock_10 = i )
    {
      v5 = g_item_order[result];
      p_id_0 = &m_level_210->id_0;
      id_0 = m_stock_10->id_0;
      if ( v5 == 0x21 )
      {
        if ( id_0 == 0xFFFF )
        {
LABEL_8:
          v8 = i;
          v9 = i->id_0;
          if ( i->id_0 == 0xFFFF )
            goto LABEL_25;
          while ( v9 != 0x40 )
          {
            v9 = v8[1].id_0;
            ++v8;
            if ( v9 == 0xFFFF )
              goto LABEL_25;
          }
        }
        else
        {
          while ( id_0 != 0x21 )
          {
            id_0 = m_stock_10[1].id_0;
            ++m_stock_10;
            if ( id_0 == 0xFFFF )
              goto LABEL_8;
          }
        }
      }
      else
      {
        if ( id_0 == 0xFFFF )
          goto LABEL_25;
        while ( v5 != id_0 )
        {
          id_0 = m_stock_10[1].id_0;
          ++m_stock_10;
          if ( id_0 == 0xFFFF )
            goto LABEL_25;
        }
      }
      v10 = m_level_210->id_0;
      if ( m_level_210->id_0 != 0xFFFF )
      {
        while ( v5 != v10 )
        {
          v10 = p_id_0[4];
          p_id_0 += 4;
          if ( v10 == 0xFFFF )
            goto LABEL_25;
        }
        cItemMgr::ordering(&ItemMgr, *p_id_0);
        if ( ItemMgr.m_order_tbl_num_24 < 1 )
        {
          m_lvup_idx_714[v3++] = *p_id_0 | 0x8000;
        }
        else
        {
          for ( j = 0; j < ItemMgr.m_order_tbl_num_24; ++v3 )
            m_lvup_idx_714[v3] = cItemMgr::searchAt(&ItemMgr, ItemMgr.m_p_order_tbl_20[j++].p_item_0);
        }
      }
LABEL_25:
      result = v13 + 1;
      v13 = result;
      if ( result >= g_item_order_num )
        return v3;
    }
  }
  return result;
}
// 816190: using guessed type int g_item_order_num;

//======================================================================
// Merchant::levelupItemNum
// FO: 0x003133F0 | RVA: 0x00313FF0 | VA: 0x00713FF0 | address: VERIFIED
// 1.1.0 FO: 0x00313E80 | RVA: 0x00314A80 | VA: 0x00714A80 | code: same
// called by: LvUpMenuSelect::init, ShopTopMenu::move
//======================================================================
int __thiscall Merchant::levelupItemNum(Merchant *this)
{
  return this->m_lvup_tbl_num_316;
}

//======================================================================
// Merchant::levelupItemPtr
// FO: 0x00313400 | RVA: 0x00314000 | VA: 0x00714000 | address: VERIFIED
// 1.1.0 FO: 0x00313E90 | RVA: 0x00314A90 | VA: 0x00714A90 | code: same
// called by: LvUpItemSelect::move, LvUpMenuSelect::move, dispLvUpItemList, levelItemDisp
//======================================================================
cItem *__thiscall Merchant::levelupItemPtr(Merchant *this, int no)
{
  int v2; // eax

  if ( no >= this->m_lvup_tbl_num_316 )
    return 0;
  v2 = this->m_lvup_idx_714[no];
  if ( (v2 & 0x8000) != 0 )
    return 0;
  else
    return cItemMgr::at(&ItemMgr, v2);
}

//======================================================================
// Merchant::levelupItemId
// FO: 0x00313450 | RVA: 0x00314050 | VA: 0x00714050 | address: VERIFIED
// 1.1.0 FO: 0x00313EE0 | RVA: 0x00314AE0 | VA: 0x00714AE0 | code: same
// called by: nobody found
//======================================================================
LEVEL_INFO *__thiscall Merchant::levelupItemId(Merchant *this, ITEM_ID id)
{
  LEVEL_INFO *result; // eax
  uint16_t id_0; // cx

  result = this->m_level_210;
  id_0 = this->m_level_210[0].id_0;
  if ( id_0 == 0xFFFF )
    return 0;
  while ( id_0 != id )
  {
    id_0 = result[1].id_0;
    ++result;
    if ( id_0 == 0xFFFF )
      return 0;
  }
  return result;
}

//======================================================================
// Merchant::levelupItemPrice
// FO: 0x003134A0 | RVA: 0x003140A0 | VA: 0x007140A0 | address: VERIFIED
// 1.1.0 FO: 0x00313F30 | RVA: 0x00314B30 | VA: 0x00714B30 | code: same
// called by: nobody found
//======================================================================
LEVEL_PRICE *__thiscall Merchant::levelupItemPrice(Merchant *this, ITEM_ID id)
{
  LEVEL_PRICE *result; // eax
  uint16_t id_0; // cx

  result = this->m_p_lvup_C;
  id_0 = result->id_0;
  if ( result->id_0 == 0xFFFF )
    return 0;
  while ( id_0 != id )
  {
    id_0 = result[1].id_0;
    ++result;
    if ( id_0 == 0xFFFF )
      return 0;
  }
  return result;
}

//======================================================================
// Merchant::levelupPrice
// FO: 0x003134F0 | RVA: 0x003140F0 | VA: 0x007140F0 | address: VERIFIED
// 1.1.0 FO: 0x00313F80 | RVA: 0x00314B80 | VA: 0x00714B80 | code: same
// called by: Merchant::buyupPrice_0, Merchant::levelupPrice_0
//======================================================================
int __thiscall Merchant::levelupPrice(Merchant *this, ITEM_ID id, int type, int next_level)
{
  LEVEL_INFO *v5; // eax
  LEVEL_PRICE *m_p_lvup_C; // edx
  uint16_t id_0; // cx
  int v8; // ecx
  int result; // eax

  v5 = Merchant::levelPtr(this, id);
  m_p_lvup_C = this->m_p_lvup_C;
  id_0 = m_p_lvup_C->id_0;
  if ( m_p_lvup_C->id_0 == 0xFFFF )
  {
LABEL_4:
    m_p_lvup_C = 0;
  }
  else
  {
    while ( id_0 != id )
    {
      id_0 = m_p_lvup_C[1].id_0;
      ++m_p_lvup_C;
      if ( id_0 == 0xFFFF )
        goto LABEL_4;
    }
  }
  v8 = 0;
  if ( !v5 || next_level > v5->level_2[type] || !m_p_lvup_C )
    return 0xA * v8;
  switch ( type )
  {
    case 0:
      result = 0xA * *((__int16 *)m_p_lvup_C + next_level - 1);
      break;
    case 1:
      result = 0xA * m_p_lvup_C->power_2[next_level + 5];
      break;
    case 2:
      result = 0xA * m_p_lvup_C->speed_10[next_level + 1];
      break;
    case 3:
      v8 = m_p_lvup_C->reload_16[next_level + 1];
      return 0xA * v8;
    default:
      return 0xA * v8;
  }
  return result;
}

//======================================================================
// Merchant::levelupPrice_0
// FO: 0x003135D0 | RVA: 0x003141D0 | VA: 0x007141D0 | address: VERIFIED
// 1.1.0 FO: 0x00314060 | RVA: 0x00314C60 | VA: 0x00714C60 | code: same
// GameCube name: Merchant::levelupPrice
// called by: LvUpItemSelect::move, levelItemDisp
//======================================================================
int __thiscall Merchant::levelupPrice_0(Merchant *this, cItem *p_item, int type, int next_level)
{
  return Merchant::levelupPrice(this, p_item->id_0, type, next_level);
}

//======================================================================
// MerchantGameInit
// FO: 0x00313600 | RVA: 0x00314200 | VA: 0x00714200 | address: VERIFIED
// 1.1.0 FO: 0x00314090 | RVA: 0x00314C90 | VA: 0x00714C90 | code: same
// called by: gameInit
//======================================================================
void __cdecl MerchantGameInit()
{
  MERCHANT_DATA *v0; // esi
  int v1; // eax
  LEVEL_INFO *level_200; // esi
  int v3; // eax

  v0 = merchantData;
  *(_DWORD *)&merchantData[0].friendship_300 = 0x32;
  bzero(merchantData, 0x200u);
  v1 = 0x40;
  do
  {
    v0->stock_0[0].id_0 = 0xFFFF;
    v0 = (MERCHANT_DATA *)((char *)v0 + 8);
    --v1;
  }
  while ( v1 );
  level_200 = merchantData[0].level_200;
  bzero(merchantData[0].level_200, 0x100u);
  v3 = 0x20;
  do
  {
    level_200->id_0 = 0xFFFF;
    ++level_200;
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
//======================================================================
void __cdecl Merchant2ndRoundInit()
{
  levelDataAdd(merchantData, level_ext_normal, 1u);
  stockDataAdd(merchantData, stock_ext_normal, 1u);
}

//======================================================================
// MerchantRoomInit_Ada
// FO: 0x003136F0 | RVA: 0x003142F0 | VA: 0x007142F0 | address: VERIFIED
// 1.1.0 FO: 0x00314180 | RVA: 0x00314D80 | VA: 0x00714D80 | code: same
// called by: MerchantRoomInit
//======================================================================
void __cdecl MerchantRoomInit_Ada()
{
  uint16_t curRoomId_4FAC; // ax

  merchantChar.m_p_sell_8 = g_ada_price_tbl;
  merchantChar.m_p_exer_C = g_ada_price_tbl;
  merchantChar.m_p_info_0 = &merchant_info_A;
  merchantChar.m_p_data_4 = merchantData;
  merchantChar.m_p_lvup_10 = level_price;
  curRoomId_4FAC = pG->curRoomId_4FAC;
  switch ( curRoomId_4FAC )
  {
    case 0x501u:
      if ( !cRoomData::checkPassed(&RoomData, curRoomId_4FAC, 0) )
        stockDataAdd(merchantData, stock_r501, 0);
      break;
    case 0x506u:
      if ( !cRoomData::checkPassed(&RoomData, curRoomId_4FAC, 0) )
        stockDataAdd(merchantData, stock_r506, 0);
      break;
    case 0x508u:
    case 0x50Du:
    case 0x513u:
    case 0x51Bu:
    case 0x51Cu:
      if ( !cRoomData::checkPassed(&RoomData, curRoomId_4FAC, 0) )
        stockDataAdd(merchantData, stock_5st_general, 0);
      break;
    case 0x50Eu:
      if ( !cRoomData::checkPassed(&RoomData, curRoomId_4FAC, 0) )
        stockDataAdd(merchantData, stock_r50e, 0);
      break;
    case 0x512u:
      if ( !cRoomData::checkPassed(&RoomData, curRoomId_4FAC, 0) )
        stockDataAdd(merchantData, stock_r512, 0);
      break;
    case 0x518u:
      if ( !cRoomData::checkPassed(&RoomData, curRoomId_4FAC, 0) )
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
//======================================================================
void __cdecl MerchantRoomInit()
{
  uint16_t curRoomId_4FAC; // ax
  Flags_SCENARIO_1 v1; // eax
  Flags_SCENARIO_1 v2; // eax
  uint16_t v3; // ax
  uint16_t v4; // ax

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
    curRoomId_4FAC = pG->curRoomId_4FAC;
    switch ( curRoomId_4FAC )
    {
      case 0x102u:
        if ( !cRoomData::checkPassed(&RoomData, curRoomId_4FAC, 0) )
        {
          levelDataAdd(merchantData, level_styer, 0);
          stockDataAdd(merchantData, stock_r102, 0);
        }
        break;
      case 0x104u:
        if ( !cRoomData::checkPassed(&RoomData, curRoomId_4FAC, 0) )
        {
          levelDataAdd(merchantData, level_first, 0);
          stockDataAdd(merchantData, stock_r104, 0);
        }
        break;
      case 0x10Du:
        if ( !cRoomData::checkPassed(&RoomData, curRoomId_4FAC, 0) )
        {
          levelDataAdd(merchantData, level_null, 0);
          stockDataAdd(merchantData, stock_r10d, 0);
        }
        break;
      case 0x10Fu:
        if ( !cRoomData::checkPassed(&RoomData, curRoomId_4FAC, 0) )
        {
          levelDataAdd(merchantData, level_null, 0);
          stockDataAdd(merchantData, stock_r10f, 0);
        }
        break;
      case 0x112u:
        if ( !cRoomData::checkPassed(&RoomData, curRoomId_4FAC, 0) )
        {
          levelDataAdd(merchantData, level_r112, 0);
          stockDataAdd(merchantData, stock_r112, 0);
        }
        break;
      default:
        break;
    }
    if ( pG->curRoomId_4FAC == 0x10E )
    {
      v1 = pG->Flags_SCENARIO_1_52D0[0];
      if ( ((unsigned int)&unk_1000000 & v1) != 0 )
      {
        if ( (v1 & 0x100000) == 0 )
        {
          levelDataAdd(merchantData, level_null, 0);
          stockDataAdd(merchantData, stock_r10e_night, 0);
          pG->Flags_SCENARIO_1_52D0[0] |= SCF_R10E_STOCK_NIGHT;
        }
      }
      else if ( (v1 & 0x200000) == 0 )
      {
        levelDataAdd(merchantData, level_r10e_day, 0);
        stockDataAdd(merchantData, stock_r10e_day, 0);
        pG->Flags_SCENARIO_1_52D0[0] |= SCF_R10E_STOCK_DAY;
      }
    }
    v2 = pG->Flags_SCENARIO_1_52D0[0];
    if ( ((unsigned int)&unk_1000000 & v2) != 0 && (v2 & 0x2000) == 0 )
    {
      levelDataAdd(merchantData, level_r10e_day, 0);
      levelDataAdd(merchantData, level_1st_night, 0);
      pG->Flags_SCENARIO_1_52D0[0] |= SCF_ST1_NIGHT_LV_ADD;
    }
    v3 = pG->curRoomId_4FAC;
    switch ( v3 )
    {
      case 0x202u:
        if ( !cRoomData::checkPassed(&RoomData, v3, 0) )
        {
          levelDataAdd(merchantData, level_r202, 0);
          goto LABEL_46;
        }
        break;
      case 0x204u:
        if ( !cRoomData::checkPassed(&RoomData, v3, 0) )
        {
          levelDataAdd(merchantData, level_r204, 0);
          goto LABEL_46;
        }
        break;
      case 0x20Bu:
        if ( !cRoomData::checkPassed(&RoomData, v3, 0) )
        {
          levelDataAdd(merchantData, level_r20b, 0);
          goto LABEL_46;
        }
        break;
      case 0x20Fu:
        if ( !cRoomData::checkPassed(&RoomData, v3, 0) )
        {
          levelDataAdd(merchantData, level_null, 0);
          stockDataAdd(merchantData, stock_r20f, 0);
        }
        break;
      case 0x211u:
        if ( !cRoomData::checkPassed(&RoomData, v3, 0) )
        {
          levelDataAdd(merchantData, level_r211, 0);
          goto LABEL_46;
        }
        break;
      case 0x214u:
        if ( !cRoomData::checkPassed(&RoomData, v3, 0) )
        {
          levelDataAdd(merchantData, level_r214, 0);
          goto LABEL_46;
        }
        break;
      case 0x220u:
        if ( !cRoomData::checkPassed(&RoomData, v3, 0) )
        {
          levelDataAdd(merchantData, level_r220, 0);
          goto LABEL_46;
        }
        break;
      case 0x225u:
        if ( !cRoomData::checkPassed(&RoomData, v3, 0) )
        {
          levelDataAdd(merchantData, level_r225, 0);
          goto LABEL_46;
        }
        break;
      case 0x227u:
        if ( !cRoomData::checkPassed(&RoomData, v3, 0) )
        {
          levelDataAdd(merchantData, level_r227, 0);
          goto LABEL_46;
        }
        break;
      case 0x229u:
        if ( !cRoomData::checkPassed(&RoomData, v3, 0) )
        {
          levelDataAdd(merchantData, level_r229, 0);
          stockDataAdd(merchantData, stock_r229, 0);
        }
        break;
      case 0x22Au:
        if ( !cRoomData::checkPassed(&RoomData, v3, 0) )
        {
          levelDataAdd(merchantData, level_r22a, 0);
LABEL_46:
          stockDataAdd(merchantData, stock_2st_general, 0);
        }
        break;
      default:
        break;
    }
    v4 = pG->curRoomId_4FAC;
    switch ( v4 )
    {
      case 0x301u:
        if ( !cRoomData::checkPassed(&RoomData, v4, 0) )
        {
          levelDataAdd(merchantData, level_r301, 0);
          stockDataAdd(merchantData, stock_r301, 0);
        }
        break;
      case 0x305u:
        if ( !cRoomData::checkPassed(&RoomData, v4, 0) )
        {
          levelDataAdd(merchantData, level_r305, 0);
          stockDataAdd(merchantData, stock_r305, 0);
        }
        break;
      case 0x30Au:
      case 0x312u:
      case 0x315u:
      case 0x331u:
        if ( !cRoomData::checkPassed(&RoomData, v4, 0) )
        {
          levelDataAdd(merchantData, level_null, 0);
          goto LABEL_60;
        }
        break;
      case 0x31Au:
        if ( !cRoomData::checkPassed(&RoomData, v4, 0) )
        {
          levelDataAdd(merchantData, level_r31a, 0);
          goto LABEL_60;
        }
        break;
      case 0x31Du:
        if ( !cRoomData::checkPassed(&RoomData, v4, 0) )
        {
          levelDataAdd(merchantData, level_r31d, 0);
          goto LABEL_60;
        }
        break;
      case 0x329u:
        if ( !cRoomData::checkPassed(&RoomData, v4, 0) )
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
//======================================================================
Merchant *__thiscall Merchant::Merchant(Merchant *this, MerchantCharacter *p_char)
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
//======================================================================
void __thiscall Merchant::makeList(Merchant *this)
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
//======================================================================
PRICE_INFO *__thiscall Merchant::exerciseItemNo(Merchant *this, int no)
{
  cItem *v3; // eax
  PRICE_INFO *m_p_exer_8; // ecx
  ITEM_ID id_0; // dx
  uint16_t item_id_0; // ax

  if ( no >= this->m_exer_tbl_num_314 )
    return 0;
  v3 = cItemMgr::at(&ItemMgr, this->m_exer_idx_318[no]);
  m_p_exer_8 = this->m_p_exer_8;
  id_0 = v3->id_0;
  item_id_0 = m_p_exer_8->item_id_0;
  if ( m_p_exer_8->item_id_0 == 0xFFFF )
    return 0;
  while ( item_id_0 != id_0 )
  {
    item_id_0 = m_p_exer_8[1].item_id_0;
    ++m_p_exer_8;
    if ( item_id_0 == 0xFFFF )
      return 0;
  }
  return m_p_exer_8;
}

//======================================================================
// Merchant::buyupPrice_0
// FO: 0x00314220 | RVA: 0x00314E20 | VA: 0x00714E20 | address: VERIFIED
// 1.1.0 FO: 0x00314CB0 | RVA: 0x003158B0 | VA: 0x007158B0 | code: same
// GameCube name: Merchant::buyupPrice
// called by: Merchant::buyup, SellItemNum::move, dispSellItemList
//======================================================================
int __thiscall Merchant::buyupPrice_0(Merchant *this, cItem *p_item, int num)
{
  cItem *v3; // ebx
  ITEM_ID id_0; // cx
  int v6; // edi
  ITEM_ID v7; // ax
  ITEM_ID v9; // ax
  ITEM_ID v10; // ax
  int v11; // eax
  int v12; // edi
  __int16 v13; // cx
  int v14; // esi
  ITEM_ID v15; // bx
  int v16; // [esp-4h] [ebp-20h]
  ITEM_INFO info; // [esp+Ch] [ebp-10h] BYREF
  Merchant *v18; // [esp+14h] [ebp-8h]
  int v19; // [esp+18h] [ebp-4h]
  int numa; // [esp+28h] [ebp+Ch]

  v3 = p_item;
  id_0 = p_item->id_0;
  v18 = this;
  v6 = Merchant::buyupPrice(this, id_0, num);
  v7 = p_item->id_0;
  v19 = v6;
  if ( v7 == 0x6D || v7 == 0x34 )
    return 0x7A120;
  if ( v7 == 0x53 )
    return 0x249F0;
  itemInfo(v7, &info);
  if ( info.type_2 != 1 || num != 1 )
    return v6;
  v9 = p_item->id_0;
  if ( p_item->id_0 != 0x37 && v9 != 0x41 )
  {
    v16 = p_item->weapon_6[1] >> 3;
    v10 = WeaponId2BulletId(v9, p_item->weapon_6[1] & 7);
    v6 += Merchant::buyupPrice(this, v10, v16);
    v19 = v6;
  }
  if ( (pG->Flags_SYSTEM_0_54 & SYS_PS2_ADA_GAME) != 0 )
    return v6;
  v11 = 0;
  numa = 0;
  do
  {
    v12 = 0;
    switch ( v11 )
    {
      case 0:
        v12 = (char)((v3->weapon_6[0] & 0xF) + 1);
        break;
      case 1:
        LOBYTE(v13) = LOBYTE(v3->weapon_6[0]) >> 4;
        goto LABEL_17;
      case 2:
        v12 = (char)((HIBYTE(v3->weapon_6[0]) & 0xF) + 1);
        break;
      case 3:
        v13 = v3->weapon_6[0] >> 0xC;
LABEL_17:
        v12 = (char)((v13 & 0xF) + 1);
        break;
      default:
        break;
    }
    v14 = 2;
    if ( v12 >= 2 )
    {
      v15 = v3->id_0;
      do
      {
        *(_DWORD *)&info.id_0 = Merchant::levelupPrice(v18, v15, v11, v14);
        v19 += (int)((double)*(int *)&info.id_0 * 0.5);
        v11 = numa;
        ++v14;
      }
      while ( v14 <= v12 );
      v3 = p_item;
    }
    numa = ++v11;
  }
  while ( v11 < 4 );
  return v19;
}

//======================================================================
// Merchant::buyup
// FO: 0x00314420 | RVA: 0x00315020 | VA: 0x00715020 | address: VERIFIED
// 1.1.0 FO: 0x00314EB0 | RVA: 0x00315AB0 | VA: 0x00715AB0 | code: same
// called by: SellConfirm::move
//======================================================================
bool __thiscall Merchant::buyup(Merchant *this, cItem *p_item, int num, int *pocket)
{
  ITEM_ID v5; // ax
  int8_t shift_Buyup_7; // al
  bool v7; // sf
  char m_friendship_310; // al
  int v10; // [esp-4h] [ebp-18h]
  ITEM_INFO info; // [esp+Ch] [ebp-8h] BYREF

  *pocket += Merchant::buyupPrice_0(this, p_item, num);
  Merchant::stockAdd(this, p_item->id_0, num);
  itemInfo(p_item->id_0, &info);
  if ( info.type_2 == 1 && num == 1 )
  {
    v10 = p_item->weapon_6[1] >> 3;
    v5 = WeaponId2BulletId(p_item->id_0, p_item->weapon_6[1] & 7);
    Merchant::stockAdd(this, v5, v10);
  }
  shift_Buyup_7 = this->m_p_info_0->shift_Buyup_7;
  v7 = (char)(shift_Buyup_7 + this->m_friendship_310) < 0;
  this->m_friendship_310 += shift_Buyup_7;
  m_friendship_310 = this->m_friendship_310;
  if ( v7 )
  {
    this->m_friendship_310 = 0;
    return 1;
  }
  else
  {
    if ( m_friendship_310 <= 0x64 )
      this->m_friendship_310 = m_friendship_310;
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
//======================================================================
bool __thiscall Merchant::study(Merchant *this)
{
  bool v2; // sf
  char m_friendship_310; // al
  bool v4; // zf
  int v5; // eax
  MERCHANT_INFO *m_p_info_0; // eax
  int8_t m_off_ratio_good_F; // bl
  double m_off_ratio_good_12; // st7
  float v10; // [esp+8h] [ebp-4h]

  v2 = (char)(this->m_friendship_310 - 0xA) < 0;
  this->m_friendship_310 -= 0xA;
  m_friendship_310 = this->m_friendship_310;
  this->m_bonus_flag_313 = 0;
  if ( v2 )
  {
    m_friendship_310 = 0;
  }
  else if ( m_friendship_310 > 0x64 )
  {
    m_friendship_310 = 0x64;
  }
  v4 = this->m_study_num_311 == 0;
  this->m_friendship_310 = m_friendship_310;
  if ( v4 )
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
    if ( m_friendship_310 < 0x46 )
      v5 = m_friendship_310 >= 0x1E;
    else
      v5 = 2;
    if ( v5 )
    {
      v4 = v5 == 2;
      m_p_info_0 = this->m_p_info_0;
      if ( v4 )
      {
        m_off_ratio_good_F = m_p_info_0->m_off_ratio_good_F;
        m_off_ratio_good_12 = (double)m_p_info_0->m_off_ratio_good_12;
      }
      else
      {
        m_off_ratio_good_F = m_p_info_0->m_off_ratio_normal_10;
        m_off_ratio_good_12 = (double)m_p_info_0->m_off_ratio_normal_13;
      }
    }
    else
    {
      m_off_ratio_good_F = this->m_p_info_0->m_off_ratio_bad_11;
      m_off_ratio_good_12 = (double)this->m_p_info_0->m_off_ratio_bad_14;
    }
    v10 = m_off_ratio_good_12 * 0.009999999776482582;
    if ( (double)v10 >= fRand0_1() )
    {
      this->m_reduction_ratio_312 = m_off_ratio_good_F;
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
//======================================================================
LEVEL_INFO *__thiscall Merchant::levelupItemNo(Merchant *this, int no)
{
  ITEM_ID v3; // dx
  uint16_t v4; // ax
  LEVEL_INFO *m_level_210; // ecx
  uint16_t id_0; // ax

  if ( no < this->m_lvup_tbl_num_316 )
  {
    if ( (this->m_lvup_idx_714[no] & 0x8000) != 0 )
    {
      id_0 = this->m_level_210[0].id_0;
      m_level_210 = this->m_level_210;
      if ( id_0 != 0xFFFF )
      {
        while ( id_0 != (this->m_lvup_idx_714[no] & 0x7FFF) )
        {
          id_0 = m_level_210[1].id_0;
          ++m_level_210;
          if ( id_0 == 0xFFFF )
            return 0;
        }
        return m_level_210;
      }
    }
    else
    {
      v3 = cItemMgr::at(&ItemMgr, this->m_lvup_idx_714[no])->id_0;
      v4 = this->m_level_210[0].id_0;
      m_level_210 = this->m_level_210;
      if ( v4 != 0xFFFF )
      {
        while ( v4 != v3 )
        {
          v4 = m_level_210[1].id_0;
          ++m_level_210;
          if ( v4 == 0xFFFF )
            return 0;
        }
        return m_level_210;
      }
    }
  }
  return 0;
}

