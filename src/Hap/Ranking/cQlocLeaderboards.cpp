// Hap/Ranking/cQlocLeaderboards.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 36 | FO 0x005E25C0 .. 0x00702410

#include "bio4.h"

// ---- Globals used only by this file ----
int dword_7AD860[16] = // EXE VA 0x00BACD98 (1.1.0: 0x00BAD860) VERIFIED
{
  1800,
  1800,
  1800,
  1800,
  1800,
  1800,
  1800,
  1800,
  1800,
  1800,
  1800,
  1800,
  1800,
  1800,
  1800,
  1800
}; // weak
int dword_7AD8A0[6] = { 900, 900, 0, 0, 0, 0 }; // weak | EXE VA 0x00BACDD8 (1.1.0: 0x00BAD8A0) VERIFIED
float flt_82F340 = 1.5707964; // weak | EXE VA 0x00C2BAD0 (1.1.0: 0x00C2F340) VERIFIED
D3DTextureLoadData_mb g_QlocLeaderboardTextures[29]; // EXE VA 0x0127A468 (1.1.0: 0x0127DCE8) LIKELY
int dword_E7E278; // weak | EXE VA 0x0127A9F8 (1.1.0: 0x0127E278) VERIFIED
int dword_E7E27C; // weak | EXE VA 0x0127A9FC (1.1.0: 0x0127E27C) VERIFIED
int dword_E7E280; // weak | EXE VA 0x0127AA00 (1.1.0: 0x0127E280) VERIFIED
int dword_E7E284; // weak | EXE VA 0x0127AA04 (1.1.0: 0x0127E284) VERIFIED
int dword_E7E288; // weak | EXE VA 0x0127AA08 (1.1.0: 0x0127E288) VERIFIED
int dword_E7E28C; // weak | EXE VA 0x0127AA0C (1.1.0: 0x0127E28C) VERIFIED
int dword_E7E290; // weak | EXE VA 0x0127AA10 (1.1.0: 0x0127E290) VERIFIED
int dword_E7E294[]; // weak | EXE VA 0x0127AA14 (1.1.0: 0x0127E294) VERIFIED
int dword_E7E298; // weak | EXE VA 0x0127AA18 (1.1.0: 0x0127E298) VERIFIED
int dword_E7E29C[8]; // weak | EXE VA 0x0127AA1C (1.1.0: 0x0127E29C) VERIFIED
int dword_E7E2BC[3]; // weak | EXE VA 0x0127AA3C (1.1.0: 0x0127E2BC) VERIFIED
int dword_E7E2C8[11]; // weak | EXE VA 0x0127AA48 (1.1.0: 0x0127E2C8) VERIFIED
int dword_E7E2F4[16]; // weak | EXE VA 0x0127AA74 (1.1.0: 0x0127E2F4) VERIFIED
int dword_E7E334[310]; // weak | EXE VA 0x0127AAB4 (1.1.0: 0x0127E334) VERIFIED
_UNKNOWN unk_E7E80C; // weak | EXE VA 0x0127AF8C (1.1.0: 0x0127E80C) LIKELY
_UNKNOWN unk_E7E838; // weak | EXE VA 0x0127AFB8 (1.1.0: 0x0127E838) LIKELY
int dword_E7E890; // weak | EXE VA 0x0127B010 (1.1.0: 0x0127E890) VERIFIED
int dword_E7E894; // weak | EXE VA 0x0127B014 (1.1.0: 0x0127E894) VERIFIED
int dword_E7E898; // weak | EXE VA 0x0127B018 (1.1.0: 0x0127E898) VERIFIED
int dword_E7E89C; // weak | EXE VA 0x0127B01C (1.1.0: 0x0127E89C) VERIFIED
int dword_E7E8F8; // weak | EXE VA 0x0127B078 (1.1.0: 0x0127E8F8) VERIFIED
int dword_E7E8FC; // weak | EXE VA 0x0127B07C (1.1.0: 0x0127E8FC) VERIFIED
int dword_E7E900; // weak | EXE VA 0x0127B080 (1.1.0: 0x0127E900) VERIFIED
int dword_E7E904; // weak | EXE VA 0x0127B084 (1.1.0: 0x0127E904) VERIFIED
_UNKNOWN unk_E7E910; // weak | EXE VA 0x0127B090 (1.1.0: 0x0127E910) VERIFIED
float flt_E7E988[]; // weak | EXE VA 0x0127B108 (1.1.0: 0x0127E988) VERIFIED
float flt_E7E98C; // weak | EXE VA 0x0127B10C (1.1.0: 0x0127E98C) VERIFIED
float flt_E7E994[]; // weak | EXE VA 0x0127B114 (1.1.0: 0x0127E994) VERIFIED
float flt_E7E998[]; // weak | EXE VA 0x0127B118 (1.1.0: 0x0127E998) VERIFIED
float flt_E7E99C[]; // weak | EXE VA 0x0127B11C (1.1.0: 0x0127E99C) VERIFIED
float flt_E7E9A0[]; // weak | EXE VA 0x0127B120 (1.1.0: 0x0127E9A0) VERIFIED
char byte_E7E9AC; // weak | EXE VA 0x0127B12C (1.1.0: 0x0127E9AC) VERIFIED
__int16 word_E7E9AD; // weak | EXE VA 0x0127B12D (1.1.0: 0x0127E9AD) VERIFIED
char byte_E7E9AF; // weak | EXE VA 0x0127B12F (1.1.0: 0x0127E9AF) VERIFIED
float flt_E7E9B4; // weak | EXE VA 0x0127B134 (1.1.0: 0x0127E9B4) VERIFIED
int dword_E7E9B8; // weak | EXE VA 0x0127B138 (1.1.0: 0x0127E9B8) VERIFIED
float flt_E7E9D8; // weak | EXE VA 0x0127B158 (1.1.0: 0x0127E9D8) VERIFIED
float flt_E7E9DC; // weak | EXE VA 0x0127B15C (1.1.0: 0x0127E9DC) VERIFIED
float flt_E7E9E4; // weak | EXE VA 0x0127B164 (1.1.0: 0x0127E9E4) VERIFIED
float flt_E7E9E8; // weak | EXE VA 0x0127B168 (1.1.0: 0x0127E9E8) VERIFIED
float flt_E7E9EC; // weak | EXE VA 0x0127B16C (1.1.0: 0x0127E9EC) VERIFIED
float flt_E7E9F0; // weak | EXE VA 0x0127B170 (1.1.0: 0x0127E9F0) VERIFIED
char byte_E7E9FC; // weak | EXE VA 0x0127B17C (1.1.0: 0x0127E9FC) VERIFIED
char byte_E7E9FD; // weak | EXE VA 0x0127B17D (1.1.0: 0x0127E9FD) VERIFIED
char byte_E7E9FE; // weak | EXE VA 0x0127B17E (1.1.0: 0x0127E9FE) VERIFIED
char byte_E7E9FF; // weak | EXE VA 0x0127B17F (1.1.0: 0x0127E9FF) VERIFIED
int dword_E7EA08; // weak | EXE VA 0x0127B188 (1.1.0: 0x0127EA08) VERIFIED
float flt_E7EA28; // weak | EXE VA 0x0127B1A8 (1.1.0: 0x0127EA28) VERIFIED
float flt_E7EA2C; // weak | EXE VA 0x0127B1AC (1.1.0: 0x0127EA2C) VERIFIED
float flt_E7EA34; // weak | EXE VA 0x0127B1B4 (1.1.0: 0x0127EA34) VERIFIED
float flt_E7EA38; // weak | EXE VA 0x0127B1B8 (1.1.0: 0x0127EA38) VERIFIED
float flt_E7EA3C; // weak | EXE VA 0x0127B1BC (1.1.0: 0x0127EA3C) VERIFIED
float flt_E7EA40; // weak | EXE VA 0x0127B1C0 (1.1.0: 0x0127EA40) VERIFIED
char byte_E7EA4C; // weak | EXE VA 0x0127B1CC (1.1.0: 0x0127EA4C) VERIFIED
char byte_E7EA4D; // weak | EXE VA 0x0127B1CD (1.1.0: 0x0127EA4D) VERIFIED
char byte_E7EA4E; // weak | EXE VA 0x0127B1CE (1.1.0: 0x0127EA4E) VERIFIED
char byte_E7EA4F; // weak | EXE VA 0x0127B1CF (1.1.0: 0x0127EA4F) VERIFIED
float flt_E7EA54; // weak | EXE VA 0x0127B1D4 (1.1.0: 0x0127EA54) VERIFIED
int dword_E7EA58; // weak | EXE VA 0x0127B1D8 (1.1.0: 0x0127EA58) VERIFIED
float flt_E7EA78; // weak | EXE VA 0x0127B1F8 (1.1.0: 0x0127EA78) VERIFIED
float flt_E7EA7C; // weak | EXE VA 0x0127B1FC (1.1.0: 0x0127EA7C) VERIFIED
float flt_E7EA84; // weak | EXE VA 0x0127B204 (1.1.0: 0x0127EA84) VERIFIED
float flt_E7EA88; // weak | EXE VA 0x0127B208 (1.1.0: 0x0127EA88) VERIFIED
float flt_E7EA8C; // weak | EXE VA 0x0127B20C (1.1.0: 0x0127EA8C) VERIFIED
float flt_E7EA90; // weak | EXE VA 0x0127B210 (1.1.0: 0x0127EA90) VERIFIED
char byte_E7EA9C; // weak | EXE VA 0x0127B21C (1.1.0: 0x0127EA9C) VERIFIED
char byte_E7EA9D; // weak | EXE VA 0x0127B21D (1.1.0: 0x0127EA9D) VERIFIED
char byte_E7EA9E; // weak | EXE VA 0x0127B21E (1.1.0: 0x0127EA9E) VERIFIED
char byte_E7EA9F; // weak | EXE VA 0x0127B21F (1.1.0: 0x0127EA9F) VERIFIED
int dword_E7EAA8; // weak | EXE VA 0x0127B228 (1.1.0: 0x0127EAA8) VERIFIED
float flt_E7EAC8; // weak | EXE VA 0x0127B248 (1.1.0: 0x0127EAC8) VERIFIED
float flt_E7EACC; // weak | EXE VA 0x0127B24C (1.1.0: 0x0127EACC) VERIFIED
float flt_E7EAD4; // weak | EXE VA 0x0127B254 (1.1.0: 0x0127EAD4) VERIFIED
float flt_E7EAD8; // weak | EXE VA 0x0127B258 (1.1.0: 0x0127EAD8) VERIFIED
float flt_E7EADC; // weak | EXE VA 0x0127B25C (1.1.0: 0x0127EADC) VERIFIED
float flt_E7EAE0; // weak | EXE VA 0x0127B260 (1.1.0: 0x0127EAE0) VERIFIED
char byte_E7EAEC; // weak | EXE VA 0x0127B26C (1.1.0: 0x0127EAEC) VERIFIED
char byte_E7EAED; // weak | EXE VA 0x0127B26D (1.1.0: 0x0127EAED) VERIFIED
char byte_E7EAEE; // weak | EXE VA 0x0127B26E (1.1.0: 0x0127EAEE) VERIFIED
char byte_E7EAEF; // weak | EXE VA 0x0127B26F (1.1.0: 0x0127EAEF) VERIFIED
float flt_E7EAF4; // weak | EXE VA 0x0127B274 (1.1.0: 0x0127EAF4) VERIFIED
int dword_E7EAF8; // weak | EXE VA 0x0127B278 (1.1.0: 0x0127EAF8) VERIFIED
float flt_E7EB18; // weak | EXE VA 0x0127B298 (1.1.0: 0x0127EB18) VERIFIED
float flt_E7EB1C; // weak | EXE VA 0x0127B29C (1.1.0: 0x0127EB1C) VERIFIED
float flt_E7EB24; // weak | EXE VA 0x0127B2A4 (1.1.0: 0x0127EB24) VERIFIED
float flt_E7EB28; // weak | EXE VA 0x0127B2A8 (1.1.0: 0x0127EB28) VERIFIED
float flt_E7EB2C; // weak | EXE VA 0x0127B2AC (1.1.0: 0x0127EB2C) VERIFIED
float flt_E7EB30; // weak | EXE VA 0x0127B2B0 (1.1.0: 0x0127EB30) VERIFIED
char byte_E7EB3C; // weak | EXE VA 0x0127B2BC (1.1.0: 0x0127EB3C) VERIFIED
char byte_E7EB3D; // weak | EXE VA 0x0127B2BD (1.1.0: 0x0127EB3D) VERIFIED
char byte_E7EB3E; // weak | EXE VA 0x0127B2BE (1.1.0: 0x0127EB3E) VERIFIED
char byte_E7EB3F; // weak | EXE VA 0x0127B2BF (1.1.0: 0x0127EB3F) VERIFIED
int dword_E7EB48; // weak | EXE VA 0x0127B2C8 (1.1.0: 0x0127EB48) VERIFIED
float flt_E7EB68; // weak | EXE VA 0x0127B2E8 (1.1.0: 0x0127EB68) VERIFIED
float flt_E7EB6C; // weak | EXE VA 0x0127B2EC (1.1.0: 0x0127EB6C) VERIFIED
float flt_E7EB74; // weak | EXE VA 0x0127B2F4 (1.1.0: 0x0127EB74) VERIFIED
float flt_E7EB78; // weak | EXE VA 0x0127B2F8 (1.1.0: 0x0127EB78) VERIFIED
float flt_E7EB7C; // weak | EXE VA 0x0127B2FC (1.1.0: 0x0127EB7C) VERIFIED
float flt_E7EB80; // weak | EXE VA 0x0127B300 (1.1.0: 0x0127EB80) VERIFIED
char byte_E7EB8C; // weak | EXE VA 0x0127B30C (1.1.0: 0x0127EB8C) VERIFIED
char byte_E7EB8D; // weak | EXE VA 0x0127B30D (1.1.0: 0x0127EB8D) VERIFIED
char byte_E7EB8E; // weak | EXE VA 0x0127B30E (1.1.0: 0x0127EB8E) VERIFIED
char byte_E7EB8F; // weak | EXE VA 0x0127B30F (1.1.0: 0x0127EB8F) VERIFIED
float flt_E7EB94; // weak | EXE VA 0x0127B314 (1.1.0: 0x0127EB94) VERIFIED
int dword_E7EB98; // weak | EXE VA 0x0127B318 (1.1.0: 0x0127EB98) VERIFIED
float flt_E7EBB8; // weak | EXE VA 0x0127B338 (1.1.0: 0x0127EBB8) VERIFIED
float flt_E7EBBC; // weak | EXE VA 0x0127B33C (1.1.0: 0x0127EBBC) VERIFIED
float flt_E7EBC4; // weak | EXE VA 0x0127B344 (1.1.0: 0x0127EBC4) VERIFIED
float flt_E7EBC8; // weak | EXE VA 0x0127B348 (1.1.0: 0x0127EBC8) VERIFIED
float flt_E7EBCC; // weak | EXE VA 0x0127B34C (1.1.0: 0x0127EBCC) VERIFIED
float flt_E7EBD0; // weak | EXE VA 0x0127B350 (1.1.0: 0x0127EBD0) VERIFIED
char byte_E7EBDC; // weak | EXE VA 0x0127B35C (1.1.0: 0x0127EBDC) VERIFIED
char byte_E7EBDD; // weak | EXE VA 0x0127B35D (1.1.0: 0x0127EBDD) VERIFIED
char byte_E7EBDE; // weak | EXE VA 0x0127B35E (1.1.0: 0x0127EBDE) VERIFIED
char byte_E7EBDF; // weak | EXE VA 0x0127B35F (1.1.0: 0x0127EBDF) VERIFIED
int dword_E7EBE8; // weak | EXE VA 0x0127B368 (1.1.0: 0x0127EBE8) VERIFIED
float flt_E7EC08; // weak | EXE VA 0x0127B388 (1.1.0: 0x0127EC08) VERIFIED
float flt_E7EC0C; // weak | EXE VA 0x0127B38C (1.1.0: 0x0127EC0C) VERIFIED
float flt_E7EC14; // weak | EXE VA 0x0127B394 (1.1.0: 0x0127EC14) VERIFIED
float flt_E7EC18; // weak | EXE VA 0x0127B398 (1.1.0: 0x0127EC18) VERIFIED
float flt_E7EC1C; // weak | EXE VA 0x0127B39C (1.1.0: 0x0127EC1C) VERIFIED
float flt_E7EC20; // weak | EXE VA 0x0127B3A0 (1.1.0: 0x0127EC20) VERIFIED
char byte_E7EC2C; // weak | EXE VA 0x0127B3AC (1.1.0: 0x0127EC2C) VERIFIED
char byte_E7EC2D; // weak | EXE VA 0x0127B3AD (1.1.0: 0x0127EC2D) VERIFIED
char byte_E7EC2E; // weak | EXE VA 0x0127B3AE (1.1.0: 0x0127EC2E) VERIFIED
char byte_E7EC2F; // weak | EXE VA 0x0127B3AF (1.1.0: 0x0127EC2F) VERIFIED
float flt_E7EC34; // weak | EXE VA 0x0127B3B4 (1.1.0: 0x0127EC34) VERIFIED
int dword_E7EC38; // weak | EXE VA 0x0127B3B8 (1.1.0: 0x0127EC38) VERIFIED
_UNKNOWN unk_E7EC88; // weak | EXE VA 0x0127B408 (1.1.0: 0x0127EC88) LIKELY
float flt_E7EEE8[36]; // weak | EXE VA 0x0127B668 (1.1.0: 0x0127EEE8) VERIFIED
float flt_E7EF78; // weak | EXE VA 0x0127B6F8 (1.1.0: 0x0127EF78) VERIFIED
float flt_E7EF7C; // weak | EXE VA 0x0127B6FC (1.1.0: 0x0127EF7C) VERIFIED
float flt_E7EF84; // weak | EXE VA 0x0127B704 (1.1.0: 0x0127EF84) VERIFIED
float flt_E7EF88; // weak | EXE VA 0x0127B708 (1.1.0: 0x0127EF88) VERIFIED
char byte_E7EF9C; // weak | EXE VA 0x0127B71C (1.1.0: 0x0127EF9C) VERIFIED
char byte_E7EF9D; // weak | EXE VA 0x0127B71D (1.1.0: 0x0127EF9D) VERIFIED
char byte_E7EF9E; // weak | EXE VA 0x0127B71E (1.1.0: 0x0127EF9E) VERIFIED
char byte_E7EF9F; // weak | EXE VA 0x0127B71F (1.1.0: 0x0127EF9F) VERIFIED
int dword_E7EFA8; // weak | EXE VA 0x0127B728 (1.1.0: 0x0127EFA8) VERIFIED
float flt_E7EFC8[]; // weak | EXE VA 0x0127B748 (1.1.0: 0x0127EFC8) VERIFIED
float flt_E7EFCC[]; // weak | EXE VA 0x0127B74C (1.1.0: 0x0127EFCC) VERIFIED
char byte_E7EFEC[]; // weak | EXE VA 0x0127B76C (1.1.0: 0x0127EFEC) LIKELY
char byte_E7EFED[]; // weak | EXE VA 0x0127B76D (1.1.0: 0x0127EFED) LIKELY
char byte_E7EFEE[]; // weak | EXE VA 0x0127B76E (1.1.0: 0x0127EFEE) LIKELY
char byte_E7EFEF[9]; // weak | EXE VA 0x0127B76F (1.1.0: 0x0127EFEF) LIKELY
int dword_E7EFF8[]; // weak | EXE VA 0x0127B778 (1.1.0: 0x0127EFF8) VERIFIED
int dword_E7EFFC[]; // weak | EXE VA 0x0127B77C (1.1.0: 0x0127EFFC) VERIFIED
float flt_E7F208[76]; // weak | EXE VA 0x0127B988 (1.1.0: 0x0127F208) VERIFIED
float flt_E7F338[]; // weak | EXE VA 0x0127BAB8 (1.1.0: 0x0127F338) VERIFIED
float flt_E7F33C[]; // weak | EXE VA 0x0127BABC (1.1.0: 0x0127F33C) VERIFIED
char byte_E7F35C[]; // weak | EXE VA 0x0127BADC (1.1.0: 0x0127F35C) LIKELY
char byte_E7F35D[]; // weak | EXE VA 0x0127BADD (1.1.0: 0x0127F35D) LIKELY
char byte_E7F35E[]; // weak | EXE VA 0x0127BADE (1.1.0: 0x0127F35E) LIKELY
char byte_E7F35F[9]; // weak | EXE VA 0x0127BADF (1.1.0: 0x0127F35F) LIKELY
int dword_E7F368[]; // weak | EXE VA 0x0127BAE8 (1.1.0: 0x0127F368) VERIFIED
int dword_E7F36C[]; // weak | EXE VA 0x0127BAEC (1.1.0: 0x0127F36C) VERIFIED
float flt_E7F838[]; // weak | EXE VA 0x0127BFB8 (1.1.0: 0x0127F838) VERIFIED
float flt_E7F83C[]; // weak | EXE VA 0x0127BFBC (1.1.0: 0x0127F83C) VERIFIED
char byte_E7F85C[]; // weak | EXE VA 0x0127BFDC (1.1.0: 0x0127F85C) LIKELY
char byte_E7F85D[]; // weak | EXE VA 0x0127BFDD (1.1.0: 0x0127F85D) LIKELY
char byte_E7F85E[]; // weak | EXE VA 0x0127BFDE (1.1.0: 0x0127F85E) LIKELY
char byte_E7F85F[9]; // weak | EXE VA 0x0127BFDF (1.1.0: 0x0127F85F) LIKELY
int dword_E7F868[]; // weak | EXE VA 0x0127BFE8 (1.1.0: 0x0127F868) VERIFIED
int dword_E7F86C[]; // weak | EXE VA 0x0127BFEC (1.1.0: 0x0127F86C) VERIFIED
float flt_E86368; // weak | EXE VA 0x01282AE8 (1.1.0: 0x01286368) VERIFIED
float flt_E8636C; // weak | EXE VA 0x01282AEC (1.1.0: 0x0128636C) VERIFIED
float flt_E86374; // weak | EXE VA 0x01282AF4 (1.1.0: 0x01286374) VERIFIED
float flt_E86378; // weak | EXE VA 0x01282AF8 (1.1.0: 0x01286378) VERIFIED
float flt_E8637C; // weak | EXE VA 0x01282AFC (1.1.0: 0x0128637C) VERIFIED
float flt_E86380; // weak | EXE VA 0x01282B00 (1.1.0: 0x01286380) VERIFIED
char byte_E8638C; // weak | EXE VA 0x01282B0C (1.1.0: 0x0128638C) VERIFIED
char byte_E8638D; // weak | EXE VA 0x01282B0D (1.1.0: 0x0128638D) VERIFIED
char byte_E8638E; // weak | EXE VA 0x01282B0E (1.1.0: 0x0128638E) VERIFIED
char byte_E8638F; // weak | EXE VA 0x01282B0F (1.1.0: 0x0128638F) VERIFIED
int dword_E86398; // weak | EXE VA 0x01282B18 (1.1.0: 0x01286398) VERIFIED
float flt_E863B8; // weak | EXE VA 0x01282B38 (1.1.0: 0x012863B8) VERIFIED
float flt_E863BC; // weak | EXE VA 0x01282B3C (1.1.0: 0x012863BC) VERIFIED
float flt_E863C4; // weak | EXE VA 0x01282B44 (1.1.0: 0x012863C4) VERIFIED
float flt_E863C8; // weak | EXE VA 0x01282B48 (1.1.0: 0x012863C8) VERIFIED
float flt_E863CC; // weak | EXE VA 0x01282B4C (1.1.0: 0x012863CC) VERIFIED
float flt_E863D0; // weak | EXE VA 0x01282B50 (1.1.0: 0x012863D0) VERIFIED
char byte_E863DC; // weak | EXE VA 0x01282B5C (1.1.0: 0x012863DC) VERIFIED
char byte_E863DD; // weak | EXE VA 0x01282B5D (1.1.0: 0x012863DD) VERIFIED
char byte_E863DE; // weak | EXE VA 0x01282B5E (1.1.0: 0x012863DE) VERIFIED
char byte_E863DF; // weak | EXE VA 0x01282B5F (1.1.0: 0x012863DF) VERIFIED
int dword_E863E8; // weak | EXE VA 0x01282B68 (1.1.0: 0x012863E8) VERIFIED
float flt_E86408; // weak | EXE VA 0x01282B88 (1.1.0: 0x01286408) VERIFIED
float flt_E8640C; // weak | EXE VA 0x01282B8C (1.1.0: 0x0128640C) VERIFIED
float flt_E86414; // weak | EXE VA 0x01282B94 (1.1.0: 0x01286414) VERIFIED
float flt_E86418; // weak | EXE VA 0x01282B98 (1.1.0: 0x01286418) VERIFIED
float flt_E8641C; // weak | EXE VA 0x01282B9C (1.1.0: 0x0128641C) VERIFIED
float flt_E86420; // weak | EXE VA 0x01282BA0 (1.1.0: 0x01286420) VERIFIED
char byte_E8642C; // weak | EXE VA 0x01282BAC (1.1.0: 0x0128642C) VERIFIED
char byte_E8642D; // weak | EXE VA 0x01282BAD (1.1.0: 0x0128642D) VERIFIED
char byte_E8642E; // weak | EXE VA 0x01282BAE (1.1.0: 0x0128642E) VERIFIED
char byte_E8642F; // weak | EXE VA 0x01282BAF (1.1.0: 0x0128642F) VERIFIED
int dword_E86438; // weak | EXE VA 0x01282BB8 (1.1.0: 0x01286438) VERIFIED
float flt_E86458; // weak | EXE VA 0x01282BD8 (1.1.0: 0x01286458) VERIFIED
float flt_E8645C; // weak | EXE VA 0x01282BDC (1.1.0: 0x0128645C) VERIFIED
float flt_E86464; // weak | EXE VA 0x01282BE4 (1.1.0: 0x01286464) VERIFIED
float flt_E86468; // weak | EXE VA 0x01282BE8 (1.1.0: 0x01286468) VERIFIED
float flt_E8646C; // weak | EXE VA 0x01282BEC (1.1.0: 0x0128646C) VERIFIED
float flt_E86470; // weak | EXE VA 0x01282BF0 (1.1.0: 0x01286470) VERIFIED
char byte_E8647C; // weak | EXE VA 0x01282BFC (1.1.0: 0x0128647C) VERIFIED
char byte_E8647D; // weak | EXE VA 0x01282BFD (1.1.0: 0x0128647D) VERIFIED
char byte_E8647E; // weak | EXE VA 0x01282BFE (1.1.0: 0x0128647E) VERIFIED
char byte_E8647F; // weak | EXE VA 0x01282BFF (1.1.0: 0x0128647F) VERIFIED
int dword_E86488; // weak | EXE VA 0x01282C08 (1.1.0: 0x01286488) VERIFIED
_UNKNOWN unk_E864B8; // weak | EXE VA 0x01282C38 (1.1.0: 0x012864B8) LIKELY
float flt_E86828[216]; // weak | EXE VA 0x01282FA8 (1.1.0: 0x01286828) VERIFIED
float flt_E86B88; // weak | EXE VA 0x01283308 (1.1.0: 0x01286B88) VERIFIED
float flt_E86B8C; // weak | EXE VA 0x0128330C (1.1.0: 0x01286B8C) VERIFIED
float flt_E86B94; // weak | EXE VA 0x01283314 (1.1.0: 0x01286B94) VERIFIED
float flt_E86B98; // weak | EXE VA 0x01283318 (1.1.0: 0x01286B98) VERIFIED
float flt_E86B9C; // weak | EXE VA 0x0128331C (1.1.0: 0x01286B9C) VERIFIED
float flt_E86BA0; // weak | EXE VA 0x01283320 (1.1.0: 0x01286BA0) VERIFIED
char byte_E86BAC; // weak | EXE VA 0x0128332C (1.1.0: 0x01286BAC) VERIFIED
char byte_E86BAD; // weak | EXE VA 0x0128332D (1.1.0: 0x01286BAD) VERIFIED
char byte_E86BAE; // weak | EXE VA 0x0128332E (1.1.0: 0x01286BAE) VERIFIED
char byte_E86BAF; // weak | EXE VA 0x0128332F (1.1.0: 0x01286BAF) VERIFIED
float flt_E86BB4; // weak | EXE VA 0x01283334 (1.1.0: 0x01286BB4) VERIFIED
int dword_E86BB8; // weak | EXE VA 0x01283338 (1.1.0: 0x01286BB8) VERIFIED
float flt_E86BD8; // weak | EXE VA 0x01283358 (1.1.0: 0x01286BD8) VERIFIED
float flt_E86BDC; // weak | EXE VA 0x0128335C (1.1.0: 0x01286BDC) VERIFIED
float flt_E86BE4; // weak | EXE VA 0x01283364 (1.1.0: 0x01286BE4) VERIFIED
float flt_E86BE8; // weak | EXE VA 0x01283368 (1.1.0: 0x01286BE8) VERIFIED
float flt_E86BEC; // weak | EXE VA 0x0128336C (1.1.0: 0x01286BEC) VERIFIED
float flt_E86BF0; // weak | EXE VA 0x01283370 (1.1.0: 0x01286BF0) VERIFIED
char byte_E86BFC; // weak | EXE VA 0x0128337C (1.1.0: 0x01286BFC) VERIFIED
char byte_E86BFD; // weak | EXE VA 0x0128337D (1.1.0: 0x01286BFD) VERIFIED
char byte_E86BFE; // weak | EXE VA 0x0128337E (1.1.0: 0x01286BFE) VERIFIED
char byte_E86BFF; // weak | EXE VA 0x0128337F (1.1.0: 0x01286BFF) VERIFIED
float flt_E86C04; // weak | EXE VA 0x01283384 (1.1.0: 0x01286C04) VERIFIED
int dword_E86C08; // weak | EXE VA 0x01283388 (1.1.0: 0x01286C08) VERIFIED
float flt_E86C28; // weak | EXE VA 0x012833A8 (1.1.0: 0x01286C28) VERIFIED
float flt_E86C2C; // weak | EXE VA 0x012833AC (1.1.0: 0x01286C2C) VERIFIED
float flt_E86C34; // weak | EXE VA 0x012833B4 (1.1.0: 0x01286C34) VERIFIED
float flt_E86C38; // weak | EXE VA 0x012833B8 (1.1.0: 0x01286C38) VERIFIED
float flt_E86C3C; // weak | EXE VA 0x012833BC (1.1.0: 0x01286C3C) VERIFIED
float flt_E86C40; // weak | EXE VA 0x012833C0 (1.1.0: 0x01286C40) VERIFIED
char byte_E86C4C; // weak | EXE VA 0x012833CC (1.1.0: 0x01286C4C) VERIFIED
char byte_E86C4D; // weak | EXE VA 0x012833CD (1.1.0: 0x01286C4D) VERIFIED
char byte_E86C4E; // weak | EXE VA 0x012833CE (1.1.0: 0x01286C4E) VERIFIED
char byte_E86C4F; // weak | EXE VA 0x012833CF (1.1.0: 0x01286C4F) VERIFIED
float flt_E86C54; // weak | EXE VA 0x012833D4 (1.1.0: 0x01286C54) VERIFIED
int dword_E86C58; // weak | EXE VA 0x012833D8 (1.1.0: 0x01286C58) VERIFIED
float flt_E86C78; // weak | EXE VA 0x012833F8 (1.1.0: 0x01286C78) VERIFIED
float flt_E86C7C; // weak | EXE VA 0x012833FC (1.1.0: 0x01286C7C) VERIFIED
float flt_E86C84; // weak | EXE VA 0x01283404 (1.1.0: 0x01286C84) VERIFIED
float flt_E86C88; // weak | EXE VA 0x01283408 (1.1.0: 0x01286C88) VERIFIED
float flt_E86C8C; // weak | EXE VA 0x0128340C (1.1.0: 0x01286C8C) VERIFIED
float flt_E86C90; // weak | EXE VA 0x01283410 (1.1.0: 0x01286C90) VERIFIED
char byte_E86C9C; // weak | EXE VA 0x0128341C (1.1.0: 0x01286C9C) VERIFIED
char byte_E86C9D; // weak | EXE VA 0x0128341D (1.1.0: 0x01286C9D) VERIFIED
char byte_E86C9E; // weak | EXE VA 0x0128341E (1.1.0: 0x01286C9E) VERIFIED
char byte_E86C9F; // weak | EXE VA 0x0128341F (1.1.0: 0x01286C9F) VERIFIED
float flt_E86CA4; // weak | EXE VA 0x01283424 (1.1.0: 0x01286CA4) VERIFIED
int dword_E86CA8; // weak | EXE VA 0x01283428 (1.1.0: 0x01286CA8) VERIFIED
float flt_E86CC8; // weak | EXE VA 0x01283448 (1.1.0: 0x01286CC8) VERIFIED
float flt_E86CCC; // weak | EXE VA 0x0128344C (1.1.0: 0x01286CCC) VERIFIED
float flt_E86CD4; // weak | EXE VA 0x01283454 (1.1.0: 0x01286CD4) VERIFIED
float flt_E86CD8; // weak | EXE VA 0x01283458 (1.1.0: 0x01286CD8) VERIFIED
char byte_E86CEC; // weak | EXE VA 0x0128346C (1.1.0: 0x01286CEC) VERIFIED
__int16 word_E86CED; // weak | EXE VA 0x0128346D (1.1.0: 0x01286CED) VERIFIED
char byte_E86CEF; // weak | EXE VA 0x0128346F (1.1.0: 0x01286CEF) VERIFIED
int dword_E86CF8; // weak | EXE VA 0x01283478 (1.1.0: 0x01286CF8) VERIFIED
float flt_E86D98; // weak | EXE VA 0x01283518 (1.1.0: 0x01286D98) VERIFIED

//======================================================================
// cQlocLeaderboards::a_9E45E0
// FO: 0x005E25C0 | RVA: 0x005E31C0 | VA: 0x009E31C0 | address: VERIFIED
// 1.1.0 FO: 0x005E39E0 | RVA: 0x005E45E0 | VA: 0x009E45E0 | code: same
// called by: cQlocLeaderboards::a_9E7230, cQlocLeaderboards::a_9E8ED0
//======================================================================
unsigned int __thiscall cQlocLeaderboards::a_9E45E0(cQlocLeaderboards *this, const unsigned __int16 *textBuffer)
{
  unsigned int result; // eax
  int v4; // edi
  int v5; // esi
  int *v6; // ecx
  signed int v7; // eax

  memset(this->unk_14, 0, 0x100u);
  result = wcslen(textBuffer);
  v4 = result;
  v5 = 0;
  if ( (int)result > 0 )
  {
    v6 = this->field_94;
    do
    {
      result = textBuffer[v5];
      if ( result >= 0x20 && (unsigned __int16)result <= 0x400u )
      {
        v7 = result - 0x20;
        v6[0xFFFFFFE0] = v7 % 0x20;
        result = v7 / 0x20;
        *v6 = result;
      }
      ++v5;
      ++v6;
    }
    while ( v5 < v4 );
  }
  return result;
}

//======================================================================
// sub_5E3270
// FO: 0x005E2670 | RVA: 0x005E3270 | VA: 0x009E3270 | address: VERIFIED
// 1.1.0 FO: 0x005E3A90 | RVA: 0x005E4690 | VA: 0x009E4690 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
int __stdcall sub_5E3270(int a1, int a2, int a3)
{
  int result; // eax

  result = 0x14 * a1;
  flt_E7E994[result] = (double)a2 * 0.03125;
  flt_E7E998[result] = (double)a3 * 0.03125;
  flt_E7E99C[result] = (double)(a2 + 1) * 0.03125;
  flt_E7E9A0[result] = 0.03125 * (double)(a3 + 1);
  return result * 4;
}
// E7E994: using guessed type float flt_E7E994[];
// E7E998: using guessed type float flt_E7E998[];
// E7E99C: using guessed type float flt_E7E99C[];
// E7E9A0: using guessed type float flt_E7E9A0[];

//======================================================================
// uses_GXSetBlendMode_GXSetColorUpdate_5E32E0
// FO: 0x005E26E0 | RVA: 0x005E32E0 | VA: 0x009E32E0 | address: VERIFIED
// 1.1.0 FO: 0x005E3B00 | RVA: 0x005E4700 | VA: 0x009E4700 | code: same
// name: GUESS (was unnamed in the original listing)
// address taken by: AddOtDirectWrapper, cQlocLeaderboards::Init_mb, cQlocLeaderboards::a_9E7230, cQlocLeaderboards::a_9E8ED0
//======================================================================
void __cdecl uses_GXSetBlendMode_GXSetColorUpdate_5E32E0(int a1)
{
  double v2; // st7
  double v3; // st6
  double v4; // st4
  s16 v5; // di
  s16 v6; // bx
  float v7; // [esp+24h] [ebp-80h]
  s16 y; // [esp+28h] [ebp-7Ch]
  float color; // [esp+2Ch] [ebp-78h]
  float colora; // [esp+2Ch] [ebp-78h]
  float m[4][4]; // [esp+30h] [ebp-74h] BYREF
  float v12[3][4]; // [esp+70h] [ebp-34h] BYREF

  GXSetBlendMode(GX_BM_BLEND, GX_BL_SRCALPHA, GX_BL_INVSRCALPHA, GX_LO_CLEAR);
  GXSetColorUpdate(1);
  GXSetAlphaUpdate(1);
  GXSetDstAlpha(1, 0);
  C_MTXOrtho(m, 360.0, -360.0, -640.0, 640.0, 0.0, -100.0);
  GXSetProjection(m, (GXProjectionType)1);
  PSMTXIdentity(v12);
  GXLoadPosMtxImm(v12, 0);
  GXSetCurrentMtx(0);
  GXSetFog((GXFogType)0, 0.0, 0.0, ZNEAR, ZFAR, 0);
  GXSetCullMode((GXCullMode)0);
  GXSetZMode(0, (GXCompare)7, 1);
  GXSetNumTexGens(0);
  GXSetNumTevStages(1u);
  GXSetTevOp((GXTevStageID)0, (GXTevMode)4);
  GXSetTevOrder((GXTevStageID)0, (GXTexCoordID)0xFF, (GXTexMapID)0xFF, (GXChannelID)4);
  GXSetNumChans(1u);
  GXSetChanCtrl((GXChannelID)4, 0, (GXColorSrc)0, (GXColorSrc)1, 1u, (GXDiffuseFn)0, (GXAttnFn)2);
  GXClearVtxDesc();
  GXSetVtxDesc(GX_VA_POS, (GXAttrType)1);
  GXSetVtxDesc(GX_VA_CLR0, (GXAttrType)1);
  GXSetVtxAttrFmt(GX_VTXFMT0, GX_VA_POS, (GXCompCnt)1, (GXCompType)3, 0);
  GXSetVtxAttrFmt(GX_VTXFMT0, GX_VA_CLR0, (GXCompCnt)1, (GXCompType)5, 0);
  color = *(float *)(a1 + 4) * -1.0;
  v2 = color;
  *(float *)(a1 + 4) = color;
  v3 = *(float *)(a1 + 0xC);
  colora = v3 * 0.5;
  v4 = *(float *)(a1 + 0x10) * 0.75;
  v7 = 0.5 * v4;
  v5 = (int)(colora + *(float *)a1 - colora - 640.0);
  y = (int)(0.75 * v2 - v7 + 270.0 - v7);
  GXBegin(GX_TRIANGLES, GX_VTXFMT0, 6u);
  v6 = (int)v4 + y;
  GXPosition3s16(v5, v6, 0);
  GXColor4u8(*(_BYTE *)(a1 + 0x24), *(_BYTE *)(a1 + 0x25), *(_BYTE *)(a1 + 0x26), *(_BYTE *)(a1 + 0x27));
  LOWORD(colora) = v5 + (int)v3;
  GXPosition3s16(SLOWORD(colora), v6, 0);
  GXColor4u8(*(_BYTE *)(a1 + 0x24), *(_BYTE *)(a1 + 0x25), *(_BYTE *)(a1 + 0x26), *(_BYTE *)(a1 + 0x27));
  GXPosition3s16(SLOWORD(colora), ++y, 0);
  GXColor4u8(*(_BYTE *)(a1 + 0x24), *(_BYTE *)(a1 + 0x25), *(_BYTE *)(a1 + 0x26), *(_BYTE *)(a1 + 0x27));
  GXPosition3s16(v5, v6, 0);
  GXColor4u8(*(_BYTE *)(a1 + 0x24), *(_BYTE *)(a1 + 0x25), *(_BYTE *)(a1 + 0x26), *(_BYTE *)(a1 + 0x27));
  GXPosition3s16(SLOWORD(colora), y, 0);
  GXColor4u8(*(_BYTE *)(a1 + 0x24), *(_BYTE *)(a1 + 0x25), *(_BYTE *)(a1 + 0x26), *(_BYTE *)(a1 + 0x27));
  GXPosition3s16(v5, y, 0);
  GXColor4u8(*(_BYTE *)(a1 + 0x24), *(_BYTE *)(a1 + 0x25), *(_BYTE *)(a1 + 0x26), *(_BYTE *)(a1 + 0x27));
  GXEnd(0);
  GXSetDstAlpha(0, 0);
}

//======================================================================
// sub_5E36C0
// FO: 0x005E2AC0 | RVA: 0x005E36C0 | VA: 0x009E36C0 | address: VERIFIED
// 1.1.0 FO: 0x005E3EE0 | RVA: 0x005E4AE0 | VA: 0x009E4AE0 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
void __cdecl sub_5E36C0(int a1, int a2, int a3)
{
  int v3; // esi
  int v5; // eax

  v3 = a2;
  if ( a2 > 0 )
  {
    v5 = a1 + 0x26;
    do
    {
      *(float *)(v5 + 6) = 1.0;
      *(_DWORD *)(v5 + 0xE) = a3;
      *(float *)(v5 + 2) = 1.0;
      *(_BYTE *)(v5 + 1) = 0xFF;
      *(_BYTE *)v5 = 0xFF;
      *(_BYTE *)(v5 - 1) = 0xFF;
      *(_BYTE *)(v5 - 2) = 0xFF;
      a3 += 4;
      v5 += 0x50;
      --v3;
    }
    while ( v3 );
  }
}

//======================================================================
// D3D_createTextureFromMemory2_5E3710
// FO: 0x005E2B10 | RVA: 0x005E3710 | VA: 0x009E3710 | address: VERIFIED
// 1.1.0 FO: 0x005E3F30 | RVA: 0x005E4B30 | VA: 0x009E4B30 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
HRESULT __cdecl D3D_createTextureFromMemory2_5E3710(
        LPCVOID pSrcData,
        UINT SrcDataSize,
        D3DTextureLoadData_mb *ppTexture,
        int a4,
        D3DTextureLoadData_mb *tex)
{
  IDirect3DDevice9 *v5; // eax
  HRESULT v6; // ebx
  uint32_t Height; // eax
  uint32_t Width; // edx
  D3DSURFACE_DESC v10; // [esp+Ch] [ebp-24h] BYREF

  if ( ppTexture->texturePtr_0 )
  {
    ppTexture->texturePtr_0->lpVtbl->Release(ppTexture->texturePtr_0);
    ppTexture->texturePtr_0 = 0;
  }
  v5 = D3D_LockDevice();
  v6 = D3DXCreateTextureFromFileInMemoryEx(
         v5,
         pSrcData,
         SrcDataSize,
         0xFFFFFFFE,
         0xFFFFFFFE,
         0,
         0,
         D3DFMT_UNKNOWN,
         D3DPOOL_MANAGED,
         0xFFFFFFFF,
         0xFFFFFFFF,
         0,
         0,
         0,
         &ppTexture->texturePtr_0);
  ppTexture->texturePtr_0->lpVtbl->GetLevelDesc(ppTexture->texturePtr_0, 0, &v10);
  Height = v10.Height;
  Width = v10.Width;
  tex->textureFormat_14 = v10.Format;
  tex->textureHeight_8 = Height;
  tex->textureWidth_4 = Width;
  return v6;
}

//======================================================================
// D3DTextureReleaseSet
// FO: 0x005E2BD0 | RVA: 0x005E37D0 | VA: 0x009E37D0 | address: VERIFIED
// 1.1.0 FO: 0x005E3FF0 | RVA: 0x005E4BF0 | VA: 0x009E4BF0 | code: same
// called by: NowLoadingRelease_maybe, cQlocLeaderboards::Delete_mb, cQlocLeaderboards::a_9E66B0, titleExit, titleMain_languageHowToState_2DE4F0
//======================================================================
void __cdecl D3DTextureReleaseSet(int num, D3DTextureLoadData_mb *textureSet)
{
  int v3; // edi

  if ( num > 0 )
  {
    v3 = num;
    do
    {
      if ( textureSet->texturePtr_0 )
      {
        textureSet->texturePtr_0->lpVtbl->Release(textureSet->texturePtr_0);
        textureSet->texturePtr_0 = 0;
      }
      if ( textureSet->unkAllocedMem_20 )
        LFS_memFree(textureSet->unkAllocedMem_20);
      textureSet->texturePtr_0 = 0;
      textureSet->unkAllocedMem_20 = 0;
      ++textureSet;
      --v3;
    }
    while ( v3 );
  }
}

//======================================================================
// uses_C_MTXOrtho_GXSetProjection_5E3830
// FO: 0x005E2C30 | RVA: 0x005E3830 | VA: 0x009E3830 | address: VERIFIED
// 1.1.0 FO: 0x005E4050 | RVA: 0x005E4C50 | VA: 0x009E4C50 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: uses_Setup_Orthogonal_Camera_Matrix_PSMTXTrans_5E4E00
//======================================================================
void __cdecl uses_C_MTXOrtho_GXSetProjection_5E3830(float (*m)[4])
{
  Point3d target; // [esp+1Ch] [ebp-68h] BYREF
  Point3d camPos; // [esp+28h] [ebp-5Ch] BYREF
  Vec camUp; // [esp+34h] [ebp-50h] BYREF
  float v4[4][4]; // [esp+40h] [ebp-44h] BYREF

  camUp.x = 0.0;
  camUp.y = 1.0;
  camUp.z = 0.0;
  camPos.x = 0.0;
  camPos.y = 0.0;
  camPos.z = 400.0;
  target.x = 0.0;
  target.y = 0.0;
  target.z = 0.0;
  C_MTXOrtho(v4, 360.0, -360.0, -640.0, 640.0, 400.0, 3000.0);
  GXSetProjection(v4, (GXProjectionType)1);
  C_MTXLookAt(m, &camPos, &camUp, &target);
}

//======================================================================
// cQlocLeaderboards::a_9E4D30
// FO: 0x005E2D10 | RVA: 0x005E3910 | VA: 0x009E3910 | address: VERIFIED
// 1.1.0 FO: 0x005E4130 | RVA: 0x005E4D30 | VA: 0x009E4D30 | code: same
// called by: D3D_Shader40, D3D_Shader41, D3D_Shader42, D3D_Shader43, D3D_Shader44, D3D_Shader45, D3D_Shader46, D3D_Shader47 (+21 more)
//======================================================================
LPDIRECT3DTEXTURE9 __thiscall cQlocLeaderboards::a_9E4D30(cQlocLeaderboards *this, unsigned int a2)
{
  if ( a2 < 0x1D )
    return g_QlocLeaderboardTextures[a2].texturePtr_0;
  else
    return 0;
}

//======================================================================
// sub_5E3940
// FO: 0x005E2D40 | RVA: 0x005E3940 | VA: 0x009E3940 | address: VERIFIED
// 1.1.0 FO: 0x005E4160 | RVA: 0x005E4D60 | VA: 0x009E4D60 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
int __cdecl sub_5E3940(int a1)
{
  int result; // eax
  int v2; // ecx
  char v3; // cl

  result = a1;
  v2 = *(_DWORD *)(a1 + 0x38);
  if ( v2 )
  {
    if ( ++*(_DWORD *)(a1 + 0x48) < *(_DWORD *)(a1 + 0x44) )
    {
      if ( v2 == 1 )
      {
        *(_BYTE *)(a1 + 0x27) += *(_BYTE *)(a1 + 0x4C);
      }
      else if ( v2 == 2 )
      {
        *(_BYTE *)(a1 + 0x27) -= *(_BYTE *)(a1 + 0x4C);
      }
    }
    else
    {
      v3 = *(_BYTE *)(a1 + 0x3D);
      *(_DWORD *)(a1 + 0x48) = 0;
      *(_BYTE *)(a1 + 0x27) = v3;
      *(_DWORD *)(a1 + 0x38) = 0;
    }
  }
  return result;
}

//======================================================================
// sub_5E39A0
// FO: 0x005E2DA0 | RVA: 0x005E39A0 | VA: 0x009E39A0 | address: VERIFIED
// 1.1.0 FO: 0x005E41C0 | RVA: 0x005E4DC0 | VA: 0x009E4DC0 | code: same
// name: UNKNOWN
// called by: Data_Parser_2D7F90, R100_DifficultySelect, titleMenuInputState_2DDA60, titleOptionScreenState_2DDC90
//======================================================================
int __cdecl sub_5E39A0(int a1, int a2, int a3, int a4, char a5)
{
  char v5; // dl
  char v6; // al
  int v7; // esi
  int result; // eax

  v5 = a4;
  v6 = a5;
  if ( !(_BYTE)a4 && !a5 )
  {
    if ( a2 == 1 )
    {
      v5 = 0;
      v6 = 0xFF;
    }
    else if ( a2 == 2 )
    {
      v5 = 0xFF;
      v6 = 0;
    }
    else
    {
      v5 = HIBYTE(a4);
      v6 = HIBYTE(a4);
    }
  }
  *(_BYTE *)(a1 + 0x3D) = v6;
  *(_DWORD *)(a1 + 0x44) = a3;
  *(_DWORD *)(a1 + 0x38) = a2;
  v7 = *(unsigned __int8 *)(a1 + 0x44);
  *(_BYTE *)(a1 + 0x27) = v5;
  *(_BYTE *)(a1 + 0x3C) = v5;
  result = (unsigned __int8)(v6 - v5) / v7;
  *(_DWORD *)(a1 + 0x48) = 0;
  *(_BYTE *)(a1 + 0x4C) = result;
  return result;
}

//======================================================================
// cQlocLeaderboards::a_9E4E40
// FO: 0x005E2E20 | RVA: 0x005E3A20 | VA: 0x009E3A20 | address: VERIFIED
// 1.1.0 FO: 0x005E4240 | RVA: 0x005E4E40 | VA: 0x009E4E40 | code: same
// called by: cQlocLeaderboards::a_9ECE90
//======================================================================
void __userpurge cQlocLeaderboards::a_9E4E40(cQlocLeaderboards *a1@<ecx>, int a2@<ebp>, int a3)
{
  cQloc *Qloc; // eax
  cQloc *v5; // eax
  __int16 buttonsPressed_hi_20; // di
  double v7; // st7
  double v8; // st6
  double v9; // st4
  double v10; // st5
  double v11; // st7
  double v12; // rt1
  double v13; // st6
  double v14; // st7
  uint8_t v15; // al
  uint32_t v16; // edx
  int v17; // edi
  uint8_t v18; // dl
  uint8_t v19; // al
  int v20; // edi
  int v21; // edi
  signed int v22; // eax
  int v23; // eax
  int v24; // eax
  float v25; // ecx
  double v26; // st4
  double v27; // st3
  uint32_t v28; // eax
  unsigned int v29; // eax
  double v30; // st3
  uint32_t v31; // eax
  unsigned int v32; // eax
  double v33; // st3
  uint32_t v34; // eax
  unsigned int v35; // eax
  double v36; // st3
  uint32_t v37; // eax
  unsigned int v38; // eax
  double v39; // st3
  uint32_t v40; // eax
  unsigned int v41; // eax
  signed int v42; // eax
  uint32_t v43; // eax
  bool v44; // zf
  signed int v45; // eax
  int v46; // eax
  int v47; // eax
  char v48; // cl
  uint32_t v49; // edx
  __m128 v50; // [esp+28h] [ebp-BCh] BYREF
  int v51; // [esp+40h] [ebp-A4h]
  int v52; // [esp+4Ch] [ebp-98h]
  int v53; // [esp+50h] [ebp-94h]
  float v54; // [esp+54h] [ebp-90h]
  int v55; // [esp+58h] [ebp-8Ch]
  signed __int8 flags_16E; // [esp+5Fh] [ebp-85h]
  cQlocMouseState v57; // [esp+60h] [ebp-84h] BYREF
  float v58[18]; // [esp+90h] [ebp-54h] BYREF
  _DWORD v59[3]; // [esp+D8h] [ebp-Ch] BYREF
  _UNKNOWN *retaddr; // [esp+E4h] [ebp+0h]

  v59[0] = a2;
  v59[1] = retaddr;
  C_MTXOrtho((float (*)[4])v58, 0.0, 720.0, 0.0, 1280.0, 0.0, -100.0);
  Qloc = cQloc::GetQloc();
  cQloc::sub_964700(Qloc, (int)v59, &v50, v58);
  v54 = v50.m128_f32[0];
  v52 = _mm_shuffle_ps(v50, v50, 0x55).m128_i32[0];
  v53 = v52;
  v5 = cQloc::GetQloc();
  cQloc::CopyStateMouse(v5, &v57);
  if ( get_bool_this_0D1_2AA680_xref(gSteam) )
    return;
  flags_16E = a1->flags_16E;
  if ( flags_16E < 0 || a1->field_16B || a1->field_158 > 0.0 )
    return;
  if ( a1->field_16A )
  {
    if ( !KeyTrgCheck_0(KEY_CANCEL|KEY_B|KEY_Y) )
      return;
    goto LABEL_192;
  }
  if ( KeyTrgCheck_0(KEY_CANCEL) )
    goto LABEL_192;
  buttonsPressed_hi_20 = v57.buttonsPressed_hi_20;
  if ( (v57.buttonsPressed_hi_20 & 0x400) != 0 )
    goto LABEL_192;
  v7 = v54;
  v8 = *(float *)&v53;
  v9 = 616.0;
  if ( (v57.buttonsPressed_hi_20 & 0x200) != 0 && v7 > 1113.0 && v7 < 1276.0 )
  {
    if ( *(float *)&v53 <= 582.0 || *(float *)&v53 >= 616.0 )
    {
      v9 = 616.0;
      v8 = *(float *)&v53;
      goto LABEL_16;
    }
LABEL_192:
    SndCall(0, 5u, 0, 0, 0, 0);
    a1->flags_16E |= 0x80u;
    return;
  }
LABEL_16:
  if ( (v57.buttonsRaw_hi_18 & 0x200) != 0 )
  {
    if ( v54 <= 52.0 || v54 >= 266.0 )
    {
      v10 = v54;
    }
    else
    {
      v10 = v54;
      if ( v8 > 582.0 )
      {
        v11 = v54;
        if ( v9 <= v8 )
          goto LABEL_32;
        goto LABEL_21;
      }
    }
    v11 = v10;
    goto LABEL_32;
  }
LABEL_21:
  if ( KeyTrgCheck_0(KEY_B) && (flags_16E & 0x40) == 0 )
  {
    if ( !get_bool_this_0D1_2AA680_xref(gSteam)
      && a1->field_118 > 0
      && ActivateOverlayToUser((int)&gSteam->callbackTarget_18, a1->field_128) )
    {
      a1->field_154 = 0.0;
      a1->field_16B = 1;
      SndCall(0, 4u, 0, 0, 0, 0);
      return;
    }
    buttonsPressed_hi_20 = v57.buttonsPressed_hi_20;
  }
  v11 = v54;
  v8 = *(float *)&v53;
LABEL_32:
  if ( (Key.btn_trg_20.lo & 0x10000000) != 0 && (Key.triggerLeft_A || Key.triggerRight_B)
    || (buttonsPressed_hi_20 & 0x200) != 0
    && v11 > 393.0
    && (v12 = v8, v13 = v11, v14 = v12, v13 < 891.0)
    && v14 > 194.0
    && v14 < 230.0 )
  {
    if ( !a1->field_163 )
    {
      v15 = a1->field_164 == 0;
      v16 = a1->field_165 == 0;
      a1->flags_16E |= 0x24u;
      a1->field_164 = v15;
      a1->field_114 = v16;
      a1->field_118 = 0xFFFFFFFF;
      a1->field_11C = 0xFFFFFFFF;
      a1->field_128 = 0;
      a1->field_12C = 0xFFFFFFFF;
      a1->field_130 = 0xFFFFFFFF;
      SndCall(0, 0x13u, 0, 0, 0, 0);
      return;
    }
  }
  if ( KeyTrgCheck_0(KEY_RB|KEY_LB)
    || (v17 = buttonsPressed_hi_20 & 0x200, (v51 = v17) != 0)
    && v54 > 393.0
    && v54 < 891.0
    && *(float *)&v53 > 147.0
    && *(float *)&v53 < 188.0 )
  {
    if ( a1->field_163 )
    {
      a1->field_163 = 0;
    }
    else
    {
      a1->field_163 = 1;
      if ( a1->field_164 )
      {
        a1->flags_16E |= 4u;
        a1->field_164 = 0;
      }
    }
    v49 = a1->field_165 == 0;
    a1->flags_16E |= 0x22u;
    a1->field_114 = v49;
    a1->field_118 = 0xFFFFFFFF;
    a1->field_11C = 0xFFFFFFFF;
    a1->field_128 = 0;
    a1->field_12C = 0xFFFFFFFF;
    a1->field_130 = 0xFFFFFFFF;
    SndCall(0, 0x13u, 0, 0, 0, 0);
    return;
  }
  if ( KeyTrgCheck_0(KEY_X) || v17 && v54 > 976.0 && v54 < 1233.0 && *(float *)&v53 > 147.0 && *(float *)&v53 < 188.0 )
  {
    v18 = a1->field_162 == 0;
    v44 = a1->field_165 == 0;
    a1->flags_16E |= 0x21u;
    a1->field_162 = v18;
    a1->field_114 = v44;
    a1->field_118 = 0xFFFFFFFF;
    a1->field_11C = 0xFFFFFFFF;
    a1->field_128 = 0;
    a1->field_12C = 0xFFFFFFFF;
    a1->field_130 = 0xFFFFFFFF;
    SndCall(0, 0x13u, 0, 0, 0, 0);
    return;
  }
  if ( KeyTrgCheck_0(KEY_Y) || v17 && v54 > 270.0 && v54 < 508.0 && *(float *)&v53 > 582.0 && *(float *)&v53 < 616.0 )
  {
    if ( a1->field_165 )
    {
      a1->field_165 = 0;
      a1->field_114 = 1;
    }
    else
    {
      a1->field_165 = 1;
      a1->field_114 = 0;
    }
    a1->flags_16E |= 0x28u;
    a1->field_118 = 0xFFFFFFFF;
    a1->field_128 = 0;
    SndCall(0, 0x18u, 0, 0, 0, 0);
    return;
  }
  v19 = a1->field_165;
  if ( !v19 && a1->field_11C > 0 || v19 == 1 && a1->field_118 > 0 )
  {
    v20 = a1->field_128;
    flags_16E = 0;
    if ( v19 )
    {
      v52 = v20;
      if ( KeyTrgCheck_0(KEY_OPTION) )
      {
        flags_16E = 1;
        *(float *)&v20 = 0.0;
      }
      if ( KeyTrgCheck_0(KEY_ST) )
      {
        v45 = a1->field_130;
        flags_16E = 1;
        if ( v45 >= 0 )
          v20 = v45;
      }
      if ( KeyRepCheck_0(KEY_L)
        || v51 && v54 > 900.0 && v54 < 1035.0 && *(float *)&v53 > 194.0 && *(float *)&v53 < 230.0 )
      {
        v20 -= 0x64;
        flags_16E = 1;
        if ( v20 < 0 )
          *(float *)&v20 = 0.0;
      }
      if ( KeyRepCheck_0(KEY_R)
        || v51 && v54 > 1043.0 && v54 < 1190.0 && *(float *)&v53 > 194.0 && *(float *)&v53 < 230.0 )
      {
        v46 = a1->field_118;
        v20 += 0x64;
        flags_16E = 1;
        if ( v20 >= v46 )
          v20 = v46 - 1;
      }
      if ( KeyRepCheck_0(KEY_U) )
      {
        --v20;
        flags_16E = 1;
        if ( v20 < 0 )
          *(float *)&v20 = 0.0;
      }
      if ( KeyRepCheck_0(KEY_D) )
      {
        v47 = a1->field_118;
        ++v20;
        v48 = 1;
        if ( v20 >= v47 )
          v20 = v47 - 1;
      }
      else
      {
        v48 = flags_16E;
      }
      if ( v52 != v20 )
      {
        SndCall(0, 6u, 0, 0, 0, 0);
        a1->field_128 = v20;
        return;
      }
      v44 = v48 == 0;
    }
    else
    {
      v21 = a1->field_114 + v20;
      v55 = v21;
      v52 = v21;
      if ( KeyTrgCheck_0(KEY_OPTION)
        || v51 && v54 > 510.0 && v54 < 805.0 && *(float *)&v53 > 582.0 && *(float *)&v53 < 616.0 )
      {
        v21 = 1;
        v55 = 1;
        flags_16E = 1;
      }
      if ( KeyTrgCheck_0(KEY_ST)
        || v51 && v54 > 812.0 && v54 < 1113.0 && *(float *)&v53 > 582.0 && *(float *)&v53 < 616.0 )
      {
        v22 = a1->field_12C;
        flags_16E = 1;
        if ( v22 > 0 )
        {
          v21 = v22;
          v55 = v22;
        }
      }
      if ( KeyRepCheck_0(KEY_L)
        || v51 && v54 > 900.0 && v54 < 1035.0 && *(float *)&v53 > 194.0 && *(float *)&v53 < 230.0 )
      {
        v21 -= 0x64;
        flags_16E = 1;
        v55 = v21;
        if ( v21 < 1 )
        {
          v21 = 1;
          v55 = 1;
        }
      }
      if ( KeyRepCheck_0(KEY_R)
        || v51 && v54 > 1043.0 && v54 < 1190.0 && *(float *)&v53 > 194.0 && *(float *)&v53 < 230.0 )
      {
        v23 = a1->field_11C;
        v21 += 0x64;
        flags_16E = 1;
        v55 = v21;
        if ( v21 > v23 )
        {
          v21 = v23;
          v55 = v23;
        }
      }
      if ( KeyRepCheck_0(KEY_U) )
      {
        --v21;
        flags_16E = 1;
        v55 = v21;
        if ( v21 < 1 )
        {
          v21 = 1;
          v55 = 1;
        }
      }
      if ( KeyRepCheck_0(KEY_D) )
      {
        v24 = a1->field_11C;
        ++v21;
        flags_16E = 1;
        v55 = v21;
        if ( v21 > v24 )
        {
          v21 = v24;
          v55 = v24;
        }
      }
      v25 = 0.0;
      if ( v51 )
      {
        v54 = 0.0;
        v26 = *(float *)&v53;
        do
        {
          *(float *)&v53 = v25;
          v27 = (double)SLODWORD(v25) * 26.89999961853027;
          if ( v27 + 271.0 < v26 && v27 + 297.8999996185303 > v26 )
          {
            if ( a1->field_165 )
            {
              v21 = v55;
              v28 = a1->field_128 - a1->field_128 % 0xA;
              v25 = v54;
            }
            else
            {
              v28 = 0xA * ((a1->field_128 + a1->field_114 - 1) / 0xA) + 1;
            }
            v29 = LODWORD(v25) + v28;
            if ( v29 <= a1->field_11C )
            {
              v21 = v29;
              v55 = v29;
            }
          }
          v53 = LODWORD(v25) + 1;
          v30 = (double)(unsigned int)(LODWORD(v25) + 1) * 26.89999961853027;
          if ( v30 + 271.0 < v26 && v30 + 297.8999996185303 > v26 )
          {
            if ( a1->field_165 )
            {
              v21 = v55;
              v31 = a1->field_128 - a1->field_128 % 0xA;
              v25 = v54;
            }
            else
            {
              v31 = 0xA * ((a1->field_128 + a1->field_114 - 1) / 0xA) + 1;
            }
            v32 = v31 + LODWORD(v25) + 1;
            if ( v32 <= a1->field_11C )
            {
              v21 = v32;
              v55 = v32;
            }
          }
          v53 = LODWORD(v25) + 2;
          v33 = (double)(unsigned int)(LODWORD(v25) + 2) * 26.89999961853027;
          if ( v33 + 271.0 < v26 && v33 + 297.8999996185303 > v26 )
          {
            if ( a1->field_165 )
            {
              v21 = v55;
              v34 = a1->field_128 - a1->field_128 % 0xA;
              v25 = v54;
            }
            else
            {
              v34 = 0xA * ((a1->field_128 + a1->field_114 - 1) / 0xA) + 1;
            }
            v35 = v34 + LODWORD(v25) + 2;
            if ( v35 <= a1->field_11C )
            {
              v21 = v35;
              v55 = v35;
            }
          }
          v53 = LODWORD(v25) + 3;
          v36 = (double)(unsigned int)(LODWORD(v25) + 3) * 26.89999961853027;
          if ( v36 + 271.0 < v26 && v36 + 297.8999996185303 > v26 )
          {
            if ( a1->field_165 )
            {
              v21 = v55;
              v37 = a1->field_128 - a1->field_128 % 0xA;
              v25 = v54;
            }
            else
            {
              v37 = 0xA * ((a1->field_128 + a1->field_114 - 1) / 0xA) + 1;
            }
            v38 = v37 + LODWORD(v25) + 3;
            if ( v38 <= a1->field_11C )
            {
              v21 = v38;
              v55 = v38;
            }
          }
          v53 = LODWORD(v25) + 4;
          v39 = (double)(unsigned int)(LODWORD(v25) + 4) * 26.89999961853027;
          if ( v39 + 271.0 < v26 && v39 + 297.8999996185303 > v26 )
          {
            if ( a1->field_165 )
            {
              v21 = v55;
              v40 = a1->field_128 - a1->field_128 % 0xA;
              v25 = v54;
            }
            else
            {
              v40 = 0xA * ((a1->field_128 + a1->field_114 - 1) / 0xA) + 1;
            }
            v41 = v40 + LODWORD(v25) + 4;
            if ( v41 <= a1->field_11C )
            {
              v21 = v41;
              v55 = v41;
            }
          }
          LODWORD(v25) += 5;
          v54 = v25;
        }
        while ( LODWORD(v25) < 0xA );
      }
      if ( v52 != v21 )
      {
        SndCall(0, 6u, 0, 0, 0, 0);
        v42 = a1->field_114;
        if ( v21 < v42 || v21 - v42 >= 0x64 )
        {
          a1->flags_16E |= 0x30u;
          a1->field_118 = 0;
          if ( v21 % 0x64 <= 0 )
            v43 = v21 - 0x63;
          else
            v43 = 0x64 * (v21 / 0x64) + 1;
          a1->field_114 = v43;
        }
        a1->field_128 = v21 - a1->field_114;
        return;
      }
      v44 = flags_16E == 0;
    }
    if ( !v44 )
      SndCall(0, 5u, 0, 0, 0, 0);
  }
}
// 5E4E40: could not find valid save-restore pair for ebp
// 5E5678: conditional instruction was optimized away because ecx.4<Au

//======================================================================
// cQlocLeaderboards::init
// FO: 0x005E3FC0 | RVA: 0x005E4BC0 | VA: 0x009E4BC0 | address: VERIFIED
// 1.1.0 FO: 0x005E53E0 | RVA: 0x005E5FE0 | VA: 0x009E5FE0 | code: same
// called by: cQlocLeaderboards::a_9E6810
//======================================================================
int __thiscall cQlocLeaderboards::init(cQlocLeaderboards *this)
{
  int Qloc_BC; // edx
  int result; // eax
  uint32_t v3; // edx

  this->field_12C = gSteam->State_C8;
  this->field_118 = gSteam->Qloc_BC;
  Qloc_BC = gSteam->Qloc_BC;
  result = this->field_114;
  this->flags_16E &= ~0x40u;
  this->field_11C = Qloc_BC;
  v3 = result + this->field_118;
  this->field_120 = result;
  this->field_124 = v3;
  return result;
}

//======================================================================
// cQlocLeaderboards::remove_flag_40
// FO: 0x005E4030 | RVA: 0x005E4C30 | VA: 0x009E4C30 | address: VERIFIED
// 1.1.0 FO: 0x005E5450 | RVA: 0x005E6050 | VA: 0x009E6050 | code: same
// called by: nobody found
//======================================================================
void __thiscall cQlocLeaderboards::remove_flag_40(cQlocLeaderboards *this)
{
  this->flags_16E &= ~0x40u;
}

//======================================================================
// cQlocLeaderboards::a_9E6060
// FO: 0x005E4040 | RVA: 0x005E4C40 | VA: 0x009E4C40 | address: VERIFIED
// 1.1.0 FO: 0x005E5460 | RVA: 0x005E6060 | VA: 0x009E6060 | code: changed
// called by: r333_gameResult, r51e_EyeOfAdaResult_maybe
//======================================================================
void __thiscall cQlocLeaderboards::a_9E6060(cQlocLeaderboards *this)
{
  uint32_t v2; // eax
  int v3; // edi
  int v4; // eax
  int i; // esi

  v2 = OSGetTick();
  this->flags_16E &= ~0x40u;
  this->field_148 = 0.0;
  this->osTickCount_Init_C = v2;
  LOBYTE(v2) = this->flags_16E;
  this->field_16C = 1;
  this->field_16A = 0;
  this->field_160 = 0;
  if ( (v2 & 0x80u) == 0 )
  {
    v3 = DvdReadN("Etc/ranking.das", 0, (uint32_t)this->rankingMsgsData_144, 0, 0, 8u);
    v4 = cDvd::ReadCheck(&Dvd, v3, 0, 0, 0);
    if ( v4 == 1 )
    {
LABEL_5:
      MesData.m_Data_4[0] = this->rankingMsgsData_144;
      MesData.m_flag_18[0] = 0;
      MessageControl::setFontSize(&cMesCtrl, 0, 0x10, 0x15);
      *(_DWORD *)&cMesCtrl.m_Msg_8[0].m_line_gap_7A = 0x15;
      for ( i = 0; i < 0x10; ++i )
        MessageControl::Delete(&cMesCtrl, i);
    }
    else
    {
      while ( !v4 )
      {
        TaskSleep(1u);
        v4 = cDvd::ReadCheck(&Dvd, v3, 0, 0, 0);
        if ( v4 == 1 )
          goto LABEL_5;
      }
      this->flags_16E |= 0x80u;
    }
  }
}

//======================================================================
// cQlocLeaderboards::Delete_mb
// FO: 0x005E4170 | RVA: 0x005E4D70 | VA: 0x009E4D70 | address: VERIFIED
// 1.1.0 FO: 0x005E5590 | RVA: 0x005E6190 | VA: 0x009E6190 | code: same
// called by: r333_gameResult, r51e_EyeOfAdaResult_maybe
//======================================================================
void __thiscall cQlocLeaderboards::Delete_mb(cQlocLeaderboards *this)
{
  int i; // esi

  for ( i = 0; i < 0x10; ++i )
    MessageControl::Delete(&cMesCtrl, i);
  MesData.m_Data_4[0] = (MdtHeader_mb *)((char *)pG->pCore_48 + pG->pCore_48[0xA]);
  MesData.m_flag_18[0] = 0;
  if ( this->rankingMsgsData_144 )
  {
    Mem_free(this->rankingMsgsData_144);
    this->rankingMsgsData_144 = 0;
  }
  D3DTextureReleaseSet(5, g_QlocLeaderboardTextures);
}

//======================================================================
// uses_Setup_Orthogonal_Camera_Matrix_PSMTXTrans_5E4E00
// FO: 0x005E4200 | RVA: 0x005E4E00 | VA: 0x009E4E00 | address: VERIFIED
// 1.1.0 FO: 0x005E5620 | RVA: 0x005E6220 | VA: 0x009E6220 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: Process_Function_5E6BC0
//======================================================================
void __cdecl uses_Setup_Orthogonal_Camera_Matrix_PSMTXTrans_5E4E00(int a1)
{
  int v1; // edi
  double v2; // st7
  double v3; // st5
  double v4; // st4
  s16 v5; // di
  s16 v6; // bx
  float x; // [esp+18h] [ebp-70h]
  s16 xa; // [esp+18h] [ebp-70h]
  float y; // [esp+1Ch] [ebp-6Ch]
  float yb; // [esp+1Ch] [ebp-6Ch]
  __int16 ya; // [esp+1Ch] [ebp-6Ch]
  s16 yc; // [esp+1Ch] [ebp-6Ch]
  char v13; // [esp+23h] [ebp-65h]
  float ab[3][4]; // [esp+24h] [ebp-64h] BYREF
  float m[3][4]; // [esp+54h] [ebp-34h] BYREF

  v1 = *(_DWORD *)(a1 + 0x34);
  Setup_Orthogonal_Camera_Matrix((float (*)[4])::m);
  v13 = 0;
  if ( *(float *)(a1 + 0x2C) > 7775.0 && *(float *)(a1 + 0x2C) < 7776.0 )
  {
    v13 = 1;
    *(float *)(a1 + 0x2C) = 1.0;
  }
  v2 = (double)*(unsigned int *)(*(_DWORD *)v1 + 4);
  y = (float)*(unsigned int *)(*(_DWORD *)v1 + 8);
  v3 = y;
  if ( v13 )
    v4 = y * 0.5;
  else
    v4 = y;
  yb = v4 * 0.75 * 0.5;
  x = v2 * 0.5;
  v5 = (int)(x + *(float *)a1 - x - 640.0);
  v6 = (int)(*(float *)(a1 + 4) * 0.75 - yb + 270.0 - yb);
  if ( v13 )
    ya = (int)(0.75 * (0.5 * v3));
  else
    ya = (int)(0.75 * v3);
  PSMTXTrans(m, 0.0, 0.0, 0.0);
  PSMTXScale(m, *(float *)(a1 + 0x28), *(float *)(a1 + 0x2C), 1.0);
  PSMTXConcat((const float (*)[4])::m, m, ab);
  GXLoadPosMtxImm(ab, 0);
  GXSetCurrentMtx(0);
  GXBegin(GX_TRIANGLESTRIP, GX_VTXFMT0, 6u);
  yc = v6 + ya;
  GXPosition3s16(v5, yc, 0);
  GXColor4u8(*(_BYTE *)(a1 + 0x24), *(_BYTE *)(a1 + 0x25), *(_BYTE *)(a1 + 0x26), *(_BYTE *)(a1 + 0x27));
  GXTexCoord2f32(*(float *)(a1 + 0xC), *(float *)(a1 + 0x10));
  xa = v5 + (int)v2;
  GXPosition3s16(xa, yc, 0);
  GXColor4u8(*(_BYTE *)(a1 + 0x24), *(_BYTE *)(a1 + 0x25), *(_BYTE *)(a1 + 0x26), *(_BYTE *)(a1 + 0x27));
  GXTexCoord2f32(*(float *)(a1 + 0x14), *(float *)(a1 + 0x10));
  GXPosition3s16(v5, v6, 0);
  GXColor4u8(*(_BYTE *)(a1 + 0x24), *(_BYTE *)(a1 + 0x25), *(_BYTE *)(a1 + 0x26), *(_BYTE *)(a1 + 0x27));
  GXTexCoord2f32(*(float *)(a1 + 0xC), *(float *)(a1 + 0x18));
  GXPosition3s16(xa, v6, 0);
  GXColor4u8(*(_BYTE *)(a1 + 0x24), *(_BYTE *)(a1 + 0x25), *(_BYTE *)(a1 + 0x26), *(_BYTE *)(a1 + 0x27));
  GXTexCoord2f32(*(float *)(a1 + 0x14), *(float *)(a1 + 0x18));
  GXEnd(*(_DWORD *)(a1 + 0x30));
}

//======================================================================
// D3DTextureLoadFromMemory_mb
// FO: 0x005E4560 | RVA: 0x005E5160 | VA: 0x009E5160 | address: VERIFIED
// 1.1.0 FO: 0x005E5980 | RVA: 0x005E6580 | VA: 0x009E6580 | code: same
// called by: D3DTextureLoadFromPath_mb
//======================================================================
bool __cdecl D3DTextureLoadFromMemory_mb(
        int numTextures,
        uint8_t *fileData,
        D3DTextureLoadData_mb *ppTexture,
        int **a4)
{
  uint8_t *v4; // eax
  int **v5; // ecx
  int v7; // ebx
  int *v9; // eax
  uint8_t *v10; // edi
  IDirect3DDevice9 *v11; // eax
  HRESULT v12; // edi
  uint32_t Width; // ecx
  uint32_t Height; // edx
  UINT SrcDataSize; // [esp+10h] [ebp-30h]
  uint8_t *v16; // [esp+14h] [ebp-2Ch]
  D3DSURFACE_DESC v17; // [esp+1Ch] [ebp-24h] BYREF

  v4 = fileData;
  v5 = a4;
  v7 = 0;
  if ( numTextures > 0 )
  {
    while ( 1 )
    {
      v5[v7] = (int *)v4;
      v16 = v4 + 0xC;
      v9 = v5[v7];
      v10 = &fileData[v9[2]];
      SrcDataSize = v9[1];
      if ( ppTexture->texturePtr_0 )
      {
        ppTexture->texturePtr_0->lpVtbl->Release(ppTexture->texturePtr_0);
        ppTexture->texturePtr_0 = 0;
      }
      v11 = D3D_LockDevice();
      v12 = D3DXCreateTextureFromFileInMemoryEx(
              v11,
              v10,
              SrcDataSize,
              0xFFFFFFFE,
              0xFFFFFFFE,
              0,
              0,
              D3DFMT_UNKNOWN,
              D3DPOOL_MANAGED,
              0xFFFFFFFF,
              0xFFFFFFFF,
              0,
              0,
              0,
              &ppTexture->texturePtr_0);
      ppTexture->texturePtr_0->lpVtbl->GetLevelDesc(ppTexture->texturePtr_0, 0, &v17);
      Width = v17.Width;
      Height = v17.Height;
      ppTexture->textureFormat_14 = v17.Format;
      ppTexture->textureWidth_4 = Width;
      ppTexture->textureHeight_8 = Height;
      if ( v12 )
        return 0;
      ++v7;
      ++ppTexture;
      if ( v7 >= numTextures )
      {
        v4 = fileData;
        goto LABEL_2;
      }
      v4 = v16;
      v5 = a4;
    }
  }
  else
  {
LABEL_2:
    Hap_FreeMem(v4);
    return 1;
  }
}

//======================================================================
// cQlocLeaderboards::a_9E66B0
// FO: 0x005E4690 | RVA: 0x005E5290 | VA: 0x009E5290 | address: VERIFIED
// 1.1.0 FO: 0x005E5AB0 | RVA: 0x005E66B0 | VA: 0x009E66B0 | code: same
// called by: titleMain
//======================================================================
void __thiscall cQlocLeaderboards::a_9E66B0(cQlocLeaderboards *this)
{
  uint32_t v2; // eax
  int i; // esi

  TaskSleep(2u);
  v2 = this->field_138;
  if ( v2 )
  {
    SndStrReq_0(v2, 8, 0, 0);
    this->field_138 = 0;
  }
  for ( i = 0; i < 0x10; ++i )
    MessageControl::Delete(&cMesCtrl, i);
  TaskSleep(1u);
  MesData.m_Data_4[0] = (MdtHeader_mb *)((char *)pG->pCore_48 + pG->pCore_48[0xA]);
  MesData.m_flag_18[0] = 0;
  if ( this->rankingMsgsData_144 )
  {
    Mem_free(this->rankingMsgsData_144);
    this->rankingMsgsData_144 = 0;
  }
  D3DTextureReleaseSet(0x1D, g_QlocLeaderboardTextures);
  if ( this->unkPtr_8 )
  {
    operator delete(this->unkPtr_8);
    this->unkPtr_8 = 0;
  }
  IDSystem::dispSw(&IdSys, IDC_LIFE_METER, 1);
  IDSystem::dispSw(&IdSys, IDC_ACT_BUTTON, 1);
  IDSystem::dispSw(&IdSys, IDC_COUNT_DOWN, 1);
  IDSystem::dispSw(&IdSys, IDC_BLLT_ICON, 1);
  IDSystem::dispSw(&IdSys, IDC_LASER_GAUGE, 1);
  CountDown::load(&Cckpt.m_CountDown_98, &Cckpt.m_Save_AC);
  if ( this->field_16D )
  {
    SetGlobalFlag(1);
    CardSysSave();
    SetGlobalFlag(0);
  }
}

//======================================================================
// cQlocLeaderboards::a_9E6810
// FO: 0x005E47F0 | RVA: 0x005E53F0 | VA: 0x009E53F0 | address: VERIFIED
// 1.1.0 FO: 0x005E5C10 | RVA: 0x005E6810 | VA: 0x009E6810 | code: same
// called by: cQlocLeaderboards::a_9ECE90
//======================================================================
uint8_t __thiscall cQlocLeaderboards::a_9E6810(cQlocLeaderboards *this)
{
  uint8_t result; // al
  uint8_t v3; // cl
  uint8_t flags_16E; // al
  uint8_t v5; // al
  uint8_t v6; // al
  uint8_t v7; // al
  uint8_t v8; // al
  uint8_t v9; // cl
  uint32_t v10; // eax
  uint8_t v11; // dl
  uint8_t v12; // cl
  uint8_t v13; // al

  result = this->flags_16E;
  if ( (result & 0x80u) == 0 && !this->field_16A )
  {
    if ( (result & 0x40) != 0 )
    {
      v3 = this->field_169;
      if ( v3 != 2 )
      {
        if ( (result & 1) != 0
          && this->field_166 == this->field_162
          && this->field_167 == this->field_163
          && this->field_168 == this->field_164
          && v3 == this->field_165
          && this->field_134 == this->field_114 )
        {
          this->flags_16E = result & 0xFE;
        }
        flags_16E = this->flags_16E;
        if ( (flags_16E & 2) != 0
          && this->field_166 == this->field_162
          && this->field_167 == this->field_163
          && this->field_168 == this->field_164
          && v3 == this->field_165
          && this->field_134 == this->field_114 )
        {
          this->flags_16E = flags_16E & 0xFD;
        }
        v5 = this->flags_16E;
        if ( (v5 & 4) != 0
          && this->field_166 == this->field_162
          && this->field_167 == this->field_163
          && this->field_168 == this->field_164
          && v3 == this->field_165
          && this->field_134 == this->field_114 )
        {
          this->flags_16E = v5 & 0xFB;
        }
        v6 = this->flags_16E;
        if ( (v6 & 8) != 0
          && this->field_166 == this->field_162
          && this->field_167 == this->field_163
          && this->field_168 == this->field_164
          && v3 == this->field_165
          && this->field_134 == this->field_114 )
        {
          this->flags_16E = v6 & 0xF7;
        }
        v7 = this->flags_16E;
        if ( (v7 & 0x10) != 0
          && this->field_166 == this->field_162
          && this->field_167 == this->field_163
          && this->field_168 == this->field_164
          && v3 == this->field_165
          && this->field_134 == this->field_114 )
        {
          this->flags_16E = v7 & 0xEF;
        }
      }
      v8 = this->flags_16E;
      if ( (v8 & 0x20) != 0
        && this->field_166 == this->field_162
        && this->field_167 == this->field_163
        && this->field_168 == this->field_164 )
      {
        this->flags_16E = v8 & 0xDF;
      }
    }
    result = this->flags_16E;
    if ( (result & 0x40) != 0 )
    {
      result = (unsigned __int8)gSteam;
      if ( LOBYTE(gSteam->_C0) )
        return cQlocLeaderboards::init(this);
    }
    else if ( (result & 0x1F) != 0 )
    {
      result = CheckSteamLoggedIn();
      if ( result )
      {
        result = RequestSteamLeaderboard(
                   this->field_162,
                   this->field_163,
                   this->field_164,
                   this->field_165,
                   this->field_114,
                   0x64);
        if ( result )
        {
          v9 = this->field_162;
          v10 = this->field_114;
          this->field_150 = 0.0;
          this->flags_16E |= 0x40u;
          v11 = this->field_163;
          this->field_166 = v9;
          v12 = this->field_164;
          this->field_134 = v10;
          v13 = this->flags_16E;
          this->field_169 = 0;
          this->field_167 = v11;
          this->field_168 = v12;
          if ( (v13 & 0xF) != 0 )
          {
            this->field_124 = 0xFFFFFFFF;
            this->field_120 = 0xFFFFFFFF;
          }
          result = v13 & 0xE0;
          this->flags_16E = result;
        }
      }
      else
      {
        this->field_16A = 0xC;
        this->field_158 = 1.0;
      }
    }
  }
  return result;
}

//======================================================================
// Process_Function_5E6BC0
// FO: 0x005E4BA0 | RVA: 0x005E57A0 | VA: 0x009E57A0 | address: VERIFIED
// 1.1.0 FO: 0x005E5FC0 | RVA: 0x005E6BC0 | VA: 0x009E6BC0 | code: same
// called by: NowLoadingTrans
// address taken by: AddOtDirectWrapper, cQlocLeaderboards::a_9E7230, cQlocLeaderboards::a_9E8ED0, wrap_AddOtDirect_5E59D0
//======================================================================
void __cdecl Process_Function_5E6BC0(int a1)
{
  float m[3][4]; // [esp+4h] [ebp-34h] BYREF

  GXSetBlendMode(GX_BM_BLEND, GX_BL_SRCALPHA, GX_BL_INVSRCALPHA, GX_LO_CLEAR);
  GXSetCullMode((GXCullMode)0);
  PSMTXIdentity(m);
  GXLoadTexMtxImm(m[0], 0x1Eu, (GXTexMtxType)1);
  GXClearVtxDesc();
  GXSetVtxDesc(GX_VA_POS, (GXAttrType)1);
  GXSetVtxDesc(GX_VA_TEX0, (GXAttrType)1);
  GXSetVtxAttrFmt(GX_VTXFMT0, GX_VA_POS, (GXCompCnt)1, (GXCompType)3, 0);
  GXSetVtxAttrFmt(GX_VTXFMT0, GX_VA_TEX0, (GXCompCnt)1, (GXCompType)4, 0);
  *(float *)(a1 + 4) = *(float *)(a1 + 4) * -1.0;
  RenderQuadTexture(a1);
}

//======================================================================
// D3DTextureLoadFromPath_mb
// FO: 0x005E4C60 | RVA: 0x005E5860 | VA: 0x009E5860 | address: VERIFIED
// 1.1.0 FO: 0x005E6080 | RVA: 0x005E6C80 | VA: 0x009E6C80 | code: changed
// called by: D3DTextureLoad
//======================================================================
uint32_t __cdecl D3DTextureLoadFromPath_mb(const char *filePath, int numTextures, D3DTextureLoadData_mb *a3, int **a4)
{
  void *v5; // esi
  DVDFileInfo fileInfo; // [esp+4h] [ebp-44h] BYREF

  if ( !LFS_OpenFile(filePath, &fileInfo) )
  {
    StartErrorHandling();
    return 0x80004005;
  }
  v5 = Hap_AllocMem(fileInfo.length_34, "src\\Hap\\XBOX360\\Ranking\\Ranking.cpp", 0x540);
  if ( !v5 )
  {
    OSReport("TextureCompression: Failed to allocate memory for file (%s)\n", filePath);
LABEL_7:
    DVDClose(&fileInfo);
    StartErrorHandling();
    return 0x80004005;
  }
  if ( !LFS_ReadFile(&fileInfo, v5) )
  {
    OSReport("TextureCompression: Failed to read from file (%s)\n", filePath);
    goto LABEL_7;
  }
  DVDClose(&fileInfo);
  return !D3DTextureLoadFromMemory_mb(numTextures, (uint8_t *)v5, a3, a4);
}

//======================================================================
// AddOtDirectWrapper
// FO: 0x005E4D50 | RVA: 0x005E5950 | VA: 0x009E5950 | address: VERIFIED
// 1.1.0 FO: 0x005E6170 | RVA: 0x005E6D70 | VA: 0x009E6D70 | code: same
// called by: R100_DifficultySelect, R100_LanguageSelect, cQlocLeaderboards::a_9E7230, cQlocLeaderboards::a_9E8ED0, titleMenuInputState_2DDA60, titleStart
//======================================================================
_DWORD *__cdecl AddOtDirectWrapper(int index, uint16_t flags, char *bufferData, _DWORD *outputResult)
{
  int resultId; // edx
  _DWORD *result; // eax
  float zeroFloat; // [esp+0h] [ebp-8h]

  zeroFloat = 0.0;
  if ( index == 0xFFFFFFFF )
  {
    resultId = AddOtDirect(OT_TYPE_13, bufferData, RenderColoredRectangle, flags, 0x1000u, zeroFloat, 0);
    result = outputResult;
    *outputResult = resultId;
  }
  else
  {
    result = (_DWORD *)AddOtDirect(
                         OT_TYPE_13,
                         &bufferData[0x50 * index],
                         Process_Function_5E6BC0,
                         flags,
                         0x1000u,
                         zeroFloat,
                         0);
    *outputResult = (unsigned __int16)result;
  }
  return result;
}

//======================================================================
// wrap_AddOtDirect_5E59D0
// FO: 0x005E4DD0 | RVA: 0x005E59D0 | VA: 0x009E59D0 | address: VERIFIED
// 1.1.0 FO: 0x005E61F0 | RVA: 0x005E6DF0 | VA: 0x009E6DF0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void __cdecl wrap_AddOtDirect_5E59D0(OT_TYPE type, uint16_t a4, void *data)
{
  AddOtDirect(type, data, Process_Function_5E6BC0, a4, 0x1000u, 0.0, 0);
}

//======================================================================
// D3DTextureLoad
// FO: 0x005E4E10 | RVA: 0x005E5A10 | VA: 0x009E5A10 | address: VERIFIED
// 1.1.0 FO: 0x005E6230 | RVA: 0x005E6E30 | VA: 0x009E6E30 | code: same
// called by: Data_Parser_2D7F90, NowLoadingCreate, cQlocLeaderboards::Show_mb, cQlocLeaderboards::a_9E6F30, titleLoadHowToTextures_2D7A90, titleLoadPressStartTexture_2D76E0
//======================================================================
uint32_t __cdecl D3DTextureLoad(
        const char *filePath,
        int a2,
        int numTextures,
        char *a4,
        int a5,
        D3DTextureLoadData_mb *a6,
        int **a7)
{
  int v7; // edx
  char *v9; // eax
  char Buffer[256]; // [esp+14h] [ebp-104h] BYREF

  memset(a4, 0, 0x50u);
  v7 = a2;
  if ( a2 > 0 )
  {
    v9 = a4 + 0x26;
    do
    {
      *(float *)(v9 + 6) = 1.0;
      *(_DWORD *)(v9 + 0xE) = a5;
      *(float *)(v9 + 2) = 1.0;
      *(_DWORD *)(v9 + 0xFFFFFFFE) = 0xFFFFFFFF;
      a5 += 4;
      v9 += 0x50;
      --v7;
    }
    while ( v7 );
  }
  memset(Buffer, 0, 0xFFu);
  sprintf(Buffer, "%s%s", "BIO4\\", filePath);
  return D3DTextureLoadFromPath_mb(Buffer, numTextures, a6, a7);
}

//======================================================================
// cQlocLeaderboards::a_9E6F30
// FO: 0x005E4F10 | RVA: 0x005E5B10 | VA: 0x009E5B10 | address: VERIFIED
// 1.1.0 FO: 0x005E6330 | RVA: 0x005E6F30 | VA: 0x009E6F30 | code: changed
// called by: r333_gameResult, r51e_EyeOfAdaResult_maybe
//======================================================================
char __thiscall cQlocLeaderboards::a_9E6F30(cQlocLeaderboards *this)
{
  uint8_t **p_unkAllocedMem_20; // eax
  uint8_t flags_16E; // cl
  uint32_t v4; // eax
  MdtHeader_mb *v5; // eax
  int v6; // edi
  int v7; // ecx
  uint8_t v8; // dl
  int v9; // eax
  uint32_t v10; // ecx
  uint32_t v12; // edx

  this->rankingMsgsData_144 = 0;
  p_unkAllocedMem_20 = &g_QlocLeaderboardTextures[0].unkAllocedMem_20;
  do
  {
    p_unkAllocedMem_20[0xFFFFFFF8] = 0;
    *p_unkAllocedMem_20 = 0;
    p_unkAllocedMem_20 += 9;
  }
  while ( (int)p_unkAllocedMem_20 < (int)&g_QlocLeaderboardData.unk_14[8] );
  this->flags_16E &= ~0x80u;
  flags_16E = this->flags_16E;
  if ( pG->game_cnt_4F9E )
    this->field_162 = 1;
  else
    this->field_162 = 0;
  if ( HIBYTE(pG->curRoomId_4FAC) == 5 )
  {
    *(_WORD *)&this->field_163 = 1;
  }
  else
  {
    this->field_163 = 0;
    LOBYTE(v4) = pG->gameDifficulty_847C;
    if ( (_BYTE)v4 == 5 )
    {
      this->field_164 = 0;
    }
    else
    {
      if ( (_BYTE)v4 != 6 )
      {
        this->flags_16E = flags_16E | 0x80;
        return v4;
      }
      this->field_164 = 1;
    }
  }
  v5 = (MdtHeader_mb *)mem_alloc(0xC0000u, 0, 0, 1, 0xDu);
  v6 = this->field_162;
  this->rankingMsgsData_144 = v5;
  v7 = this->field_164;
  this->field_13C = pG->playTime_4FA4;
  v8 = this->field_163;
  v9 = v6 + 2 * (v7 + 2 * v8);
  this->field_140 = *(_DWORD *)&pSys->struct_2C[4 * v9 + 0x50];
  v10 = this->field_13C;
  if ( v10 < 0x57E40
    && !(v8 ? v10 < dword_7AD8A0[v6] : v10 < dword_7AD860[8 * v6 + (unsigned __int8)pG->gameDifficulty_847C]) )
  {
    v12 = *(_DWORD *)&pSys->struct_2C[4 * v9 + 0x50];
    if ( !v12 || v12 > v10 )
      *(_DWORD *)&pSys->struct_2C[4 * v9 + 0x50] = v10;
  }
  SetGlobalFlag(1);
  CardSysSave();
  SetGlobalFlag(0);
  switch ( pSys->language_8 )
  {
    case 0u:
      v4 = D3DTextureLoad(
             "Ranking\\UploadRanking_jpn.fix",
             27,
             5,
             (char *)flt_E7E988,
             (int)&dword_E7E278,
             g_QlocLeaderboardTextures,
             (int **)&unk_E7E910);
      break;
    case 3u:
      v4 = D3DTextureLoad(
             "Ranking\\UploadRanking_ger.fix",
             0x1B,
             5,
             (char *)flt_E7E988,
             (int)&dword_E7E278,
             g_QlocLeaderboardTextures,
             (int **)&unk_E7E910);
      break;
    case 4u:
      v4 = D3DTextureLoad(
             "Ranking\\UploadRanking_fra.fix",
             0x1B,
             5,
             (char *)flt_E7E988,
             (int)&dword_E7E278,
             g_QlocLeaderboardTextures,
             (int **)&unk_E7E910);
      break;
    case 5u:
      v4 = D3DTextureLoad(
             "Ranking\\UploadRanking_spa.fix",
             0x1B,
             5,
             (char *)flt_E7E988,
             (int)&dword_E7E278,
             g_QlocLeaderboardTextures,
             (int **)&unk_E7E910);
      break;
    case 8u:
      v4 = D3DTextureLoad(
             "Ranking\\UploadRanking_ita.fix",
             0x1B,
             5,
             (char *)flt_E7E988,
             (int)&dword_E7E278,
             g_QlocLeaderboardTextures,
             (int **)&unk_E7E910);
      break;
    default:
      v4 = D3DTextureLoad(
             "Ranking\\UploadRanking_eng.fix",
             0x1B,
             5,
             (char *)flt_E7E988,
             (int)&dword_E7E278,
             g_QlocLeaderboardTextures,
             (int **)&unk_E7E910);
      break;
  }
  if ( v4 )
    this->flags_16E |= 0x80u;
  return v4;
}
// 7AD860: using guessed type int dword_7AD860[16];
// 7AD8A0: using guessed type int dword_7AD8A0[6];
// E7E278: using guessed type int dword_E7E278;
// E7E988: using guessed type float flt_E7E988[];

//======================================================================
// cQlocLeaderboards::a_9E7230
// FO: 0x005E5210 | RVA: 0x005E5E10 | VA: 0x009E5E10 | address: VERIFIED
// 1.1.0 FO: 0x005E6630 | RVA: 0x005E7230 | VA: 0x009E7230 | code: changed
// called by: r333_gameResult, r51e_EyeOfAdaResult_maybe
//======================================================================
char __thiscall cQlocLeaderboards::a_9E7230(cQlocLeaderboards *this)
{
  uint32_t osTickCount_Init_C; // edi
  uint32_t v3; // eax
  double v4; // st7
  double v5; // st6
  __int16 v6; // di
  char result; // al
  uint32_t v8; // eax
  uint32_t v9; // eax
  bool v10; // cf
  uint32_t v11; // eax
  char m_sel_F9; // bl
  char v13; // bl
  char v14; // al
  double v15; // st6
  double v16; // st6
  double textureWidth_4; // st7
  double v18; // st6
  double v19; // st7
  double v20; // st5
  int v21; // edx
  double v22; // st7
  double v23; // st6
  double v24; // st7
  double v25; // st5
  uint32_t v26; // ecx
  double v27; // st7
  int v28; // edi
  float *v29; // esi
  int v30; // eax
  int v31; // eax
  uint32_t v32; // ecx
  int v33; // edi
  float *v34; // esi
  int v35; // eax
  int v36; // eax
  int i; // esi
  int v38; // esi
  int v39; // eax
  int v40; // ecx
  uint32_t v41; // edx
  float a6a; // [esp+0h] [ebp-74h]
  float a6; // [esp+0h] [ebp-74h]
  int v44; // [esp+14h] [ebp-60h]
  int v45; // [esp+14h] [ebp-60h]
  uint16_t v47; // [esp+1Ch] [ebp-58h]
  char v48; // [esp+23h] [ebp-51h]
  float v49; // [esp+24h] [ebp-50h]
  float v50; // [esp+24h] [ebp-50h]
  int *v51; // [esp+24h] [ebp-50h]
  int v52; // [esp+24h] [ebp-50h]
  unsigned int v53; // [esp+28h] [ebp-4Ch]
  int v54; // [esp+28h] [ebp-4Ch]
  float v55; // [esp+2Ch] [ebp-48h]
  float v56; // [esp+2Ch] [ebp-48h]
  float v57; // [esp+2Ch] [ebp-48h]
  int v58; // [esp+2Ch] [ebp-48h]
  int *v59; // [esp+2Ch] [ebp-48h]
  char v60; // [esp+2Fh] [ebp-45h]
  wchar_t Buffer[2]; // [esp+30h] [ebp-44h] BYREF
  int v62; // [esp+34h] [ebp-40h]
  int v63; // [esp+38h] [ebp-3Ch]
  int v64; // [esp+3Ch] [ebp-38h]
  int v65; // [esp+40h] [ebp-34h]
  int v66; // [esp+44h] [ebp-30h]
  int v67; // [esp+48h] [ebp-2Ch]
  int v68; // [esp+4Ch] [ebp-28h]

  osTickCount_Init_C = this->osTickCount_Init_C;
  v3 = OSGetTick();
  this->osTickCount_Init_C = v3;
  v53 = v3 - osTickCount_Init_C;
  v55 = (double)(v3 - osTickCount_Init_C) / 1000.0;
  v4 = 0.0;
  v5 = v55;
  if ( this->field_158 > 0.0 )
    this->field_158 = this->field_158 - v5;
  v49 = v5 * 2.0 + this->field_148;
  this->field_148 = v49;
  if ( v49 >= 2.0 )
    this->field_148 = v49 - 2.0;
  v6 = 0;
  v47 = 0;
  if ( (this->flags_16E & 0x80u) != 0 )
    return 0;
  if ( !this->field_16A )
  {
    if ( !(unsigned __int8)CheckSteamLoggedIn() )
    {
      this->field_16A = 5;
      this->field_158 = 1.0;
    }
    v4 = 0.0;
    v5 = v55;
  }
  if ( this->field_16A )
  {
    if ( v4 >= this->field_158 && (Key.btn_trg_20.lo & 0x40050000) != 0 )
    {
LABEL_70:
      SndCall(0, 5u, 0, 0, 0, 0);
      return 0;
    }
LABEL_72:
    switch ( this->field_16A )
    {
      case 1u:
      case 2u:
      case 3u:
      case 4u:
      case 5u:
      case 7u:
      case 8u:
        v6 = 6;
        goto LABEL_75;
      case 6u:
        v6 = 0xB;
LABEL_75:
        v47 = v6;
        break;
      default:
        break;
    }
    if ( this->field_148 < 0.5 )
    {
      v14 = (int)(this->field_148 * 64.0 + this->field_148 * 64.0 + 191.0);
LABEL_85:
      v60 = 0;
      v48 = v14;
      goto LABEL_86;
    }
    if ( this->field_148 >= 1.0 )
    {
      if ( this->field_148 == 1.0 )
      {
        v48 = 0xFF;
        v60 = 0x40;
      }
      else
      {
        v16 = this->field_148;
        if ( v16 > 1.5 )
        {
          v14 = (int)(2.0 * ((2.0 - v16) * 64.0) + 191.0);
          goto LABEL_85;
        }
        v48 = 0xFF;
        v60 = (int)((1.5 - v16) * 64.0 + (1.5 - v16) * 64.0);
      }
    }
    else
    {
      v48 = 0xFF;
      v15 = (this->field_148 - 0.5) * 64.0;
      v60 = (int)(v15 + v15);
    }
LABEL_86:
    flt_E7E988[0] = v4;
    flt_E7E98C = v4;
    word_E7E9AD = 0;
    flt_E7E994[0] = 1280.0;
    byte_E7E9AC = 0;
    byte_E7E9AF = 0x9F;
    flt_E7E998[0] = 720.0;
    dword_E7E9B8 = 0;
    a6a = v4;
    this->ot_no_mb_10 = AddOtDirect(OT_TYPE_13, flt_E7E988, RenderColoredRectangle, 6u, 0x1000u, a6a, 0);
    if ( v6 == 5 )
    {
      if ( g_QlocLeaderboardTextures[2].texturePtr_0 )
      {
        dword_E7E27C = (int)&g_QlocLeaderboardTextures[2];
        dword_E7EA08 = 0x42;
        flt_E7E9D8 = 359.0 - (double)g_QlocLeaderboardTextures[2].textureWidth_4 * 0.5;
        byte_E7E9FE = 0xFF;
        byte_E7E9FD = 0xFF;
        byte_E7E9FC = 0xFF;
        byte_E7E9FF = 0xFF;
        flt_E7E9DC = 532.0 - 0.5 * (double)g_QlocLeaderboardTextures[2].textureHeight_8;
        flt_E7E9E8 = 0.0;
        flt_E7E9E4 = 0.0;
        flt_E7E9F0 = 1.0;
        flt_E7E9EC = 1.0;
        this->ot_no_mb_10 = AddOtDirect(OT_TYPE_13, &flt_E7E9D8, Process_Function_5E6BC0, 5u, 0x1000u, 0.0, 0);
        dword_E7E280 = (int)&g_QlocLeaderboardTextures[2];
        dword_E7EA58 = 0x42;
        flt_E7EA28 = 921.0 - (double)g_QlocLeaderboardTextures[2].textureWidth_4 * 0.5;
        byte_E7EA4E = 0xFF;
        byte_E7EA4D = 0xFF;
        byte_E7EA4C = 0xFF;
        byte_E7EA4F = 0xFF;
        flt_E7EA2C = 532.0 - 0.5 * (double)g_QlocLeaderboardTextures[2].textureHeight_8;
        flt_E7EA38 = 0.0;
        flt_E7EA34 = 0.0;
        flt_E7EA40 = 1.0;
        flt_E7EA3C = 1.0;
        this->ot_no_mb_10 = AddOtDirect(OT_TYPE_13, &flt_E7EA28, Process_Function_5E6BC0, 5u, 0x1000u, 0.0, 0);
      }
      if ( g_QlocLeaderboardTextures[1].texturePtr_0 )
      {
        textureWidth_4 = (double)(int)g_QlocLeaderboardTextures[1].textureWidth_4;
        dword_E7E284 = (int)&g_QlocLeaderboardTextures[1];
        dword_E7EAA8 = 0x41;
        if ( this->field_128 == 1 )
        {
          if ( (g_QlocLeaderboardTextures[1].textureWidth_4 & 0x80000000) != 0 )
            textureWidth_4 = textureWidth_4 + 4294967300.0;
          v18 = 0.5;
          v19 = textureWidth_4 * 0.5;
          v20 = 921.0;
        }
        else
        {
          if ( (g_QlocLeaderboardTextures[1].textureWidth_4 & 0x80000000) != 0 )
            textureWidth_4 = textureWidth_4 + 4294967300.0;
          v18 = 0.5;
          v19 = textureWidth_4 * 0.5;
          v20 = 359.0;
        }
        flt_E7EA78 = v20 - v19;
        byte_E7EA9E = v48;
        byte_E7EA9D = v48;
        byte_E7EA9C = v48;
        flt_E7EA7C = 532.0 - v18 * (double)g_QlocLeaderboardTextures[1].textureHeight_8;
        byte_E7EA9F = 0xFF;
        flt_E7EA88 = 0.0;
        flt_E7EA84 = 0.0;
        flt_E7EA90 = 1.0;
        flt_E7EA8C = 1.0;
        this->ot_no_mb_10 = AddOtDirect(OT_TYPE_13, &flt_E7EA78, Process_Function_5E6BC0, 4u, 0x1000u, 0.0, 0);
        v21 = *(_DWORD *)(dword_E7E284 + 4);
        v22 = (double)v21;
        if ( this->field_128 == 1 )
        {
          if ( v21 < 0 )
            v22 = v22 + 4294967300.0;
          v23 = 0.5;
          v24 = v22 * 0.5;
          v25 = 921.0;
        }
        else
        {
          if ( v21 < 0 )
            v22 = v22 + 4294967300.0;
          v23 = 0.5;
          v24 = v22 * 0.5;
          v25 = 359.0;
        }
        flt_E7EAC8 = v25 - v24;
        flt_E7EACC = 532.0 - v23 * (double)*(unsigned int *)(dword_E7E284 + 8);
        v53 = *(_DWORD *)(dword_E7E284 + 4);
        flt_E7EAD4 = (float)v53;
        flt_E7EAD8 = (float)*(unsigned int *)(dword_E7E284 + 8);
        byte_E7EAEE = 0xFF;
        byte_E7EAED = 0xFF;
        byte_E7EAEC = 0xFF;
        byte_E7EAEF = v60;
        dword_E7EAF8 = 0;
        this->ot_no_mb_10 = AddOtDirect(OT_TYPE_13, &flt_E7EAC8, RenderColoredRectangle, 3u, 0x1000u, 0.0, 0);
      }
      if ( g_QlocLeaderboardTextures[3].texturePtr_0 )
      {
        dword_E7E28C = (int)&g_QlocLeaderboardTextures[3];
        dword_E7EB48 = 0x43;
        flt_E7EB18 = 359.0 - (double)g_QlocLeaderboardTextures[3].textureWidth_4 * 0.5;
        byte_E7EB3E = 0xFF;
        byte_E7EB3D = 0xFF;
        byte_E7EB3C = 0xFF;
        byte_E7EB3F = 0xFF;
        flt_E7EB1C = 464.0 - 0.5 * (double)g_QlocLeaderboardTextures[3].textureHeight_8;
        flt_E7EB28 = 0.0;
        flt_E7EB24 = 0.0;
        flt_E7EB30 = 1.0;
        flt_E7EB2C = 1.0;
        this->ot_no_mb_10 = AddOtDirect(OT_TYPE_13, &flt_E7EB18, Process_Function_5E6BC0, 5u, 0x1000u, 0.0, 0);
      }
      if ( g_QlocLeaderboardTextures[4].texturePtr_0 )
      {
        dword_E7E290 = (int)&g_QlocLeaderboardTextures[4];
        dword_E7EB98 = 0x44;
        flt_E7EB68 = 921.0 - (double)g_QlocLeaderboardTextures[4].textureWidth_4 * 0.5;
        byte_E7EB8E = 0xFF;
        byte_E7EB8D = 0xFF;
        byte_E7EB8C = 0xFF;
        byte_E7EB8F = 0xFF;
        flt_E7EB6C = 464.0 - 0.5 * (double)g_QlocLeaderboardTextures[4].textureHeight_8;
        flt_E7EB78 = 0.0;
        flt_E7EB74 = 0.0;
        flt_E7EB80 = 1.0;
        flt_E7EB7C = 1.0;
        this->ot_no_mb_10 = AddOtDirect(OT_TYPE_13, &flt_E7EB68, Process_Function_5E6BC0, 5u, 0x1000u, 0.0, 0);
      }
      if ( g_QlocLeaderboardTextures[0].texturePtr_0 )
      {
        v26 = this->field_13C;
        *(_DWORD *)Buffer = 0;
        v62 = 0;
        v63 = 0;
        v64 = 0;
        v65 = 0;
        v66 = 0;
        v67 = 0;
        v68 = 0;
        swprintf_wrapper_5E3130(0x20u, Buffer, (wchar_t *)L"%4d:%02d:%02d", v26 / 0xE10, v26 / 0x3C % 0x3C, v26 % 0x3C);
        cQlocLeaderboards::sub_9E45E0(this, Buffer);
        v27 = 0.03125;
        v28 = 0;
        v58 = 0;
        v29 = &flt_E7EBC8;
        v51 = this->field_94;
        do
        {
          if ( Buffer[v28] != 0x20 )
          {
            v29[0xFFFFFFFC] = (double)v58 + 239.0;
            v29[0xFFFFFFFD] = 516.0;
            v30 = *v51;
            v44 = v51[0xFFFFFFE0];
            v54 = *v51;
            dword_E7E294[v28] = (int)g_QlocLeaderboardTextures;
            v29[0xFFFFFFFF] = (double)v44 * v27;
            *v29 = (double)v54 * v27;
            v53 = v30 + 1;
            v29[1] = (double)(v44 + 1) * v27;
            v29[2] = v27 * (double)(v30 + 1);
            v31 = *((_DWORD *)v29 + 9);
            *((_DWORD *)v29 + 8) = 0x40;
            *((_BYTE *)v29 + 0x16) = 0xFF;
            *((_BYTE *)v29 + 0x15) = 0xFF;
            *((_BYTE *)v29 + 0x14) = 0xFF;
            *((_BYTE *)v29 + 0x17) = 0xFF;
            *(_DWORD *)(*(_DWORD *)v31 + 4) = 0x18;
            *(_DWORD *)(*(_DWORD *)v31 + 8) = 0x20;
            AddOtDirectWrapper(v28 + 7, 3u, (char *)flt_E7E988, &this->ot_no_mb_10);
            v27 = 0.03125;
          }
          v58 += 0x18;
          ++v51;
          v29 += 0x14;
          ++v28;
        }
        while ( (int)v29 < (int)flt_E7EEE8 );
        v32 = this->field_140;
        *(_DWORD *)Buffer = 0;
        v62 = 0;
        v63 = 0;
        v64 = 0;
        v65 = 0;
        v66 = 0;
        v67 = 0;
        v68 = 0;
        swprintf_s(Buffer, 0x20u, L"%4d:%02d:%02d", v32 / 0xE10, v32 / 0x3C % 0x3C, v32 % 0x3C);
        cQlocLeaderboards::sub_9E45E0(this, Buffer);
        v33 = 0;
        v52 = 0;
        v34 = flt_E7EEE8;
        v59 = this->field_94;
        do
        {
          if ( Buffer[v33] != 0x20 )
          {
            v34[0xFFFFFFFC] = (double)v52 + 801.0;
            v34[0xFFFFFFFD] = 516.0;
            v35 = v59[0xFFFFFFE0];
            v45 = *v59;
            dword_E7E2BC[v33] = (int)g_QlocLeaderboardTextures;
            v34[0xFFFFFFFF] = (double)v35 * 0.03125;
            *v34 = (double)v45 * 0.03125;
            v53 = v45 + 1;
            v34[1] = (double)(v35 + 1) * 0.03125;
            v34[2] = 0.03125 * (double)(v45 + 1);
            v36 = *((_DWORD *)v34 + 9);
            *((_DWORD *)v34 + 8) = 0x40;
            *((_BYTE *)v34 + 0x16) = 0xFF;
            a6 = 0.0;
            *((_BYTE *)v34 + 0x15) = 0xFF;
            *((_BYTE *)v34 + 0x14) = 0xFF;
            *((_BYTE *)v34 + 0x17) = 0xFF;
            *(_DWORD *)(*(_DWORD *)v36 + 4) = 0x18;
            *(_DWORD *)(*(_DWORD *)v36 + 8) = 0x20;
            if ( v33 == 0xFFFFFFEE )
              this->ot_no_mb_10 = AddOtDirect(OT_TYPE_13, flt_E7E988, RenderColoredRectangle, 3u, 0x1000u, a6, 0);
            else
              this->ot_no_mb_10 = AddOtDirect(
                                    OT_TYPE_13,
                                    v34 + 0xFFFFFFFC,
                                    Process_Function_5E6BC0,
                                    3u,
                                    0x1000u,
                                    a6,
                                    0);
          }
          v52 += 0x18;
          ++v59;
          v34 += 0x14;
          ++v33;
        }
        while ( (int)v34 < (int)flt_E7F208 );
      }
    }
    if ( this->field_160 != v47 )
    {
      for ( i = 0; i < 0x10; ++i )
        MessageControl::Delete(&cMesCtrl, i);
      if ( this->field_160 != v47 )
      {
        switch ( pSys->language_8 )
        {
          case 0u:
            v38 = v47;
            switch ( v47 )
            {
              case 2u:
              case 0xBu:
                goto LABEL_135;
              case 3u:
              case 0x19u:
              case 0x1Au:
              case 0x1Bu:
                goto LABEL_126;
              case 4u:
                goto LABEL_133;
              case 5u:
                goto LABEL_127;
              case 6u:
                goto LABEL_134;
              default:
                goto LABEL_137;
            }
          case 3u:
            v38 = v47;
            switch ( v47 )
            {
              case 2u:
              case 0xBu:
                goto LABEL_136;
              case 3u:
              case 0x19u:
              case 0x1Au:
              case 0x1Bu:
                goto LABEL_126;
              case 4u:
                goto LABEL_133;
              case 5u:
                goto LABEL_127;
              case 6u:
                goto LABEL_134;
              default:
                goto LABEL_137;
            }
          case 4u:
            v38 = v47;
            switch ( v47 )
            {
              case 2u:
              case 0xBu:
                goto LABEL_135;
              case 3u:
              case 0x19u:
              case 0x1Au:
              case 0x1Bu:
                goto LABEL_126;
              case 4u:
                goto LABEL_133;
              case 5u:
                goto LABEL_127;
              case 6u:
                goto LABEL_134;
              default:
                goto LABEL_137;
            }
          case 5u:
            v38 = v47;
            switch ( v47 )
            {
              case 2u:
                goto LABEL_135;
              case 3u:
              case 0x19u:
              case 0x1Au:
              case 0x1Bu:
                goto LABEL_126;
              case 4u:
                goto LABEL_133;
              case 5u:
                goto LABEL_127;
              case 6u:
                goto LABEL_134;
              case 0xBu:
LABEL_136:
                v39 = 5;
                break;
              default:
                goto LABEL_137;
            }
            break;
          case 8u:
            v38 = v47;
            switch ( v47 )
            {
              case 2u:
              case 0xBu:
                goto LABEL_135;
              case 3u:
              case 0x19u:
              case 0x1Au:
              case 0x1Bu:
LABEL_126:
                v39 = 2;
                break;
              case 4u:
                goto LABEL_133;
              case 5u:
                goto LABEL_127;
              case 6u:
                goto LABEL_134;
              default:
                goto LABEL_137;
            }
            break;
          default:
            v38 = v47;
            switch ( v47 )
            {
              case 2u:
              case 0xBu:
LABEL_135:
                v39 = 4;
                break;
              case 3u:
              case 4u:
              case 0x19u:
              case 0x1Au:
              case 0x1Bu:
LABEL_133:
                v39 = 1;
                break;
              case 5u:
LABEL_127:
                v39 = 0xC;
                break;
              case 6u:
LABEL_134:
                v39 = 3;
                break;
              default:
LABEL_137:
                v39 = v53;
                break;
            }
            break;
        }
        if ( v47 )
        {
          v40 = 0;
          v41 = 0x1800051;
          if ( v47 == 0x19 || v47 == 0x1A || v47 == 0x1B )
          {
            switch ( pSys->language_8 )
            {
              case 0u:
                v40 = 0x23;
                break;
              case 3u:
                v40 = 4;
                break;
              case 4u:
                v40 = 0x36;
                break;
              case 5u:
                v40 = 0x2C;
                break;
              case 8u:
                v40 = 0x1C;
                break;
              default:
                v40 = 0xC;
                break;
            }
            v41 = 0x1820051;
          }
          MessageControl::MesSet(
            &cMesCtrl,
            v38 - 1,
            v40 + 0x64,
            0xE0 - cMesCtrl.m_Msg_8[0].m_font_h_1D * (v39 + 1) / 2,
            v41,
            0,
            0,
            5);
          cMesCtrl.m_Msg_8[0].m_col_80 = 0xFFFFFFFF;
          cMesCtrl.m_Msg_8[0].m_cur_FA = 0;
        }
        this->field_160 = v47;
      }
    }
    return 1;
  }
  switch ( this->field_16C )
  {
    case 1u:
      v8 = this->field_13C;
      if ( v8 < 0x57E40 )
      {
        if ( this->field_163 )
          v10 = v8 < dword_7AD8A0[this->field_162];
        else
          v10 = v8 < dword_7AD860[8 * this->field_162 + (unsigned __int8)pG->gameDifficulty_847C];
        if ( v10 )
        {
          this->field_16A = 4;
          this->field_158 = 1.0;
          goto LABEL_72;
        }
      }
      else
      {
        v9 = this->field_140;
        if ( !v9 || v9 >= 0x57E40 )
          return 0;
        this->field_13C = v9;
      }
      this->field_16C = 3;
LABEL_24:
      v11 = this->field_140;
      if ( !v11 || v11 >= this->field_13C )
      {
        this->field_16C = 2;
        goto LABEL_72;
      }
      this->field_128 = 0;
      this->field_16C = 4;
LABEL_28:
      v6 = 5;
      v47 = 5;
      if ( v4 < this->field_158 )
        goto LABEL_72;
      if ( this->field_160 == 5 )
        this->field_128 = (char)(cMesCtrl.m_Msg_8[0].m_cur_FA + 1);
      if ( KeyTrgCheck_0(KEY_CANCEL) )
      {
        SndCall(0, 5u, 0, 0, 0, 0);
        v4 = 0.0;
        this->field_16C = 2;
      }
      else
      {
        m_sel_F9 = cMesCtrl.m_Msg_8[0].m_sel_F9;
        if ( !cMesCtrl.m_Msg_8[0].m_sel_F9 )
          goto LABEL_52;
        SndCall(0, 4u, 0, 0, 0, 0);
        if ( m_sel_F9 == 1 )
          this->field_13C = this->field_140;
        v4 = 0.0;
        this->field_16C = 2;
      }
LABEL_37:
      v6 = 2;
      v47 = 2;
      if ( this->field_160 != 2 )
        goto LABEL_72;
      if ( KeyTrgCheck_0(KEY_CANCEL) )
        goto LABEL_70;
      v13 = cMesCtrl.m_Msg_8[0].m_sel_F9;
      if ( !cMesCtrl.m_Msg_8[0].m_sel_F9 )
        goto LABEL_52;
      SndCall(0, 4u, 0, 0, 0, 0);
      if ( v13 == 2 )
        return 0;
      v4 = 0.0;
      this->field_16C = 5;
      v5 = v55;
LABEL_42:
      this->field_16C = 6;
      this->field_150 = v4;
LABEL_43:
      v6 = 3;
      v47 = 3;
      switch ( (int)(this->field_150 * 10.0) % 0x14 / 5 )
      {
        case 0:
          goto LABEL_47;
        case 1:
          v6 = 0x19;
          goto LABEL_47;
        case 2:
          v6 = 0x1A;
          goto LABEL_47;
        case 3:
          v6 = 0x1B;
LABEL_47:
          v47 = v6;
          break;
        default:
          break;
      }
      v56 = v5 + this->field_150;
      this->field_150 = v56;
      if ( v56 >= 20.0 )
      {
        this->field_16A = 3;
        this->field_158 = 1.0;
        goto LABEL_72;
      }
      if ( Steam_SetCallback(this->field_162, this->field_163, this->field_164, this->field_13C) )
      {
        this->flags_16E |= 0x40u;
        this->field_16C = 7;
      }
      goto LABEL_52;
    case 2u:
      goto LABEL_37;
    case 3u:
      goto LABEL_24;
    case 4u:
      goto LABEL_28;
    case 5u:
      goto LABEL_42;
    case 6u:
      goto LABEL_43;
    case 7u:
      v6 = 3;
      v47 = 3;
      switch ( (int)(this->field_150 * 10.0) % 0x14 / 5 )
      {
        case 0:
          goto LABEL_57;
        case 1:
          v6 = 0x19;
          goto LABEL_57;
        case 2:
          v6 = 0x1A;
          goto LABEL_57;
        case 3:
          v6 = 0x1B;
LABEL_57:
          v47 = v6;
          break;
        default:
          break;
      }
      v57 = this->field_150 + v5;
      this->field_150 = v57;
      if ( v57 >= 20.0 )
      {
        this->field_16A = 3;
        this->field_158 = 1.0;
        goto LABEL_72;
      }
      if ( LOBYTE(gSteam->_C0) )
        this->flags_16E &= ~0x40u;
      if ( (this->flags_16E & 0x40) != 0 )
        goto LABEL_72;
      this->field_16C = 8;
      this->field_154 = v4;
LABEL_64:
      v6 = 4;
      v47 = 4;
      v50 = v5 + this->field_154;
      this->field_154 = v50;
      if ( v50 >= 1.2 )
        goto LABEL_67;
      if ( v4 < this->field_158 )
        goto LABEL_72;
      if ( !KeyTrgCheck_0(KEY_CANCEL|KEY_B|KEY_Y) )
      {
LABEL_52:
        v4 = 0.0;
        goto LABEL_72;
      }
LABEL_67:
      SndCall(0, 4u, 0, 0, 0, 0);
      result = 0;
      break;
    case 8u:
      goto LABEL_64;
    default:
      goto LABEL_72;
  }
  return result;
}
// 7AD860: using guessed type int dword_7AD860[16];
// 7AD8A0: using guessed type int dword_7AD8A0[6];
// E7E27C: using guessed type int dword_E7E27C;
// E7E280: using guessed type int dword_E7E280;
// E7E284: using guessed type int dword_E7E284;
// E7E28C: using guessed type int dword_E7E28C;
// E7E290: using guessed type int dword_E7E290;
// E7E294: using guessed type int dword_E7E294[];
// E7E2BC: using guessed type int dword_E7E2BC[3];
// E7E988: using guessed type float flt_E7E988[];
// E7E98C: using guessed type float flt_E7E98C;
// E7E994: using guessed type float flt_E7E994[];
// E7E998: using guessed type float flt_E7E998[];
// E7E9AC: using guessed type char byte_E7E9AC;
// E7E9AD: using guessed type __int16 word_E7E9AD;
// E7E9AF: using guessed type char byte_E7E9AF;
// E7E9B8: using guessed type int dword_E7E9B8;
// E7E9D8: using guessed type float flt_E7E9D8;
// E7E9DC: using guessed type float flt_E7E9DC;
// E7E9E4: using guessed type float flt_E7E9E4;
// E7E9E8: using guessed type float flt_E7E9E8;
// E7E9EC: using guessed type float flt_E7E9EC;
// E7E9F0: using guessed type float flt_E7E9F0;
// E7E9FC: using guessed type char byte_E7E9FC;
// E7E9FD: using guessed type char byte_E7E9FD;
// E7E9FE: using guessed type char byte_E7E9FE;
// E7E9FF: using guessed type char byte_E7E9FF;
// E7EA08: using guessed type int dword_E7EA08;
// E7EA28: using guessed type float flt_E7EA28;
// E7EA2C: using guessed type float flt_E7EA2C;
// E7EA34: using guessed type float flt_E7EA34;
// E7EA38: using guessed type float flt_E7EA38;
// E7EA3C: using guessed type float flt_E7EA3C;
// E7EA40: using guessed type float flt_E7EA40;
// E7EA4C: using guessed type char byte_E7EA4C;
// E7EA4D: using guessed type char byte_E7EA4D;
// E7EA4E: using guessed type char byte_E7EA4E;
// E7EA4F: using guessed type char byte_E7EA4F;
// E7EA58: using guessed type int dword_E7EA58;
// E7EA78: using guessed type float flt_E7EA78;
// E7EA7C: using guessed type float flt_E7EA7C;
// E7EA84: using guessed type float flt_E7EA84;
// E7EA88: using guessed type float flt_E7EA88;
// E7EA8C: using guessed type float flt_E7EA8C;
// E7EA90: using guessed type float flt_E7EA90;
// E7EA9C: using guessed type char byte_E7EA9C;
// E7EA9D: using guessed type char byte_E7EA9D;
// E7EA9E: using guessed type char byte_E7EA9E;
// E7EA9F: using guessed type char byte_E7EA9F;
// E7EAA8: using guessed type int dword_E7EAA8;
// E7EAC8: using guessed type float flt_E7EAC8;
// E7EACC: using guessed type float flt_E7EACC;
// E7EAD4: using guessed type float flt_E7EAD4;
// E7EAD8: using guessed type float flt_E7EAD8;
// E7EAEC: using guessed type char byte_E7EAEC;
// E7EAED: using guessed type char byte_E7EAED;
// E7EAEE: using guessed type char byte_E7EAEE;
// E7EAEF: using guessed type char byte_E7EAEF;
// E7EAF8: using guessed type int dword_E7EAF8;
// E7EB18: using guessed type float flt_E7EB18;
// E7EB1C: using guessed type float flt_E7EB1C;
// E7EB24: using guessed type float flt_E7EB24;
// E7EB28: using guessed type float flt_E7EB28;
// E7EB2C: using guessed type float flt_E7EB2C;
// E7EB30: using guessed type float flt_E7EB30;
// E7EB3C: using guessed type char byte_E7EB3C;
// E7EB3D: using guessed type char byte_E7EB3D;
// E7EB3E: using guessed type char byte_E7EB3E;
// E7EB3F: using guessed type char byte_E7EB3F;
// E7EB48: using guessed type int dword_E7EB48;
// E7EB68: using guessed type float flt_E7EB68;
// E7EB6C: using guessed type float flt_E7EB6C;
// E7EB74: using guessed type float flt_E7EB74;
// E7EB78: using guessed type float flt_E7EB78;
// E7EB7C: using guessed type float flt_E7EB7C;
// E7EB80: using guessed type float flt_E7EB80;
// E7EB8C: using guessed type char byte_E7EB8C;
// E7EB8D: using guessed type char byte_E7EB8D;
// E7EB8E: using guessed type char byte_E7EB8E;
// E7EB8F: using guessed type char byte_E7EB8F;
// E7EB98: using guessed type int dword_E7EB98;
// E7EBC8: using guessed type float flt_E7EBC8;
// E7EEE8: using guessed type float flt_E7EEE8[36];
// E7F208: using guessed type float flt_E7F208[76];

//======================================================================
// cQlocLeaderboards::Init_mb
// FO: 0x005E6950 | RVA: 0x005E7550 | VA: 0x009E7550 | address: VERIFIED
// 1.1.0 FO: 0x005E7D80 | RVA: 0x005E8980 | VA: 0x009E8980 | code: changed
// called by: titleMain
//======================================================================
void __thiscall cQlocLeaderboards::Init_mb(cQlocLeaderboards *this)
{
  int v2; // ebx
  uint8_t **p_unkAllocedMem_20; // eax
  int v4; // eax
  int i; // edi
  int id; // [esp+14h] [ebp-4h]

  this->osTickCount_Init_C = OSGetTick();
  this->field_148 = 0.0;
  this->field_118 = 0xFFFFFFFF;
  this->field_14C = 1.0;
  this->field_11C = 0xFFFFFFFF;
  this->field_124 = 0xFFFFFFFF;
  this->field_120 = 0xFFFFFFFF;
  this->field_12C = 0xFFFFFFFF;
  this->field_158 = 0.0;
  this->field_130 = 0xFFFFFFFF;
  this->field_15C = 0.0;
  v2 = 0;
  this->field_160 = 0;
  *(_DWORD *)&this->field_162 = 0;
  this->field_114 = 1;
  this->field_128 = 0;
  this->unkPtr_8 = 0;
  *(_WORD *)&this->field_16A = 0;
  this->field_170 = 0xAA;
  this->rankingMsgsData_144 = 0;
  this->field_138 = 0;
  *(_DWORD *)&this->field_16C = 0xAA210000;
  if ( !pSys->field_F )
  {
    this->field_16D = 1;
    pSys->field_F = 1;
  }
  p_unkAllocedMem_20 = &g_QlocLeaderboardTextures[0].unkAllocedMem_20;
  do
  {
    p_unkAllocedMem_20[0xFFFFFFF8] = 0;
    *p_unkAllocedMem_20 = 0;
    p_unkAllocedMem_20 += 9;
  }
  while ( (int)p_unkAllocedMem_20 < (int)&g_QlocLeaderboardData.unk_14[8] );
  id = DvdReadN("Etc/ranking.das", 0, 0, 0, 0, 4u);
  v4 = cDvd::ReadCheck(&Dvd, id, 0, 0, (uint32_t *)&this->rankingMsgsData_144);
  if ( v4 == 1 )
  {
LABEL_8:
    MesData.m_Data_4[0] = this->rankingMsgsData_144;
    MesData.m_flag_18[0] = 0;
    MessageControl::setFontSize(&cMesCtrl, 0, 0x10, 0x15);
    *(_DWORD *)&cMesCtrl.m_Msg_8[0].m_line_gap_7A = 0x15;
    for ( i = 0; i < 0x10; ++i )
      MessageControl::Delete(&cMesCtrl, i);
    if ( this->field_16D )
    {
      if ( pSys->language_8 == 3 )
        MessageControl::MesSet(
          &cMesCtrl,
          0x17u,
          0x64,
          0xE0 - 6 * cMesCtrl.m_Msg_8[0].m_font_h_1D / 2,
          0x1800051u,
          0,
          0,
          5);
      else
        MessageControl::MesSet(
          &cMesCtrl,
          0x17u,
          0x64,
          0xE0 - 5 * cMesCtrl.m_Msg_8[0].m_font_h_1D / 2,
          0x1800051u,
          0,
          0,
          5);
      cMesCtrl.m_Msg_8[0].m_col_80 = 0xFFFFFFFF;
      cMesCtrl.m_Msg_8[0].m_cur_FA = 0;
      while ( 1 )
      {
        flt_E86CC8 = 128.0;
        word_E86CED = 0;
        byte_E86CEC = 0;
        flt_E86CCC = 280.0;
        byte_E86CEF = 0xBF;
        dword_E86CF8 = 0;
        flt_E86CD4 = 1024.0;
        flt_E86CD8 = 280.0;
        this->ot_no_mb_10 = AddOtDirect(OT_TYPE_13, &flt_E86CC8, RenderColoredRectangle, 1u, 0x1000u, 0.0, 0);
        if ( KeyTrgCheck_0(KEY_CANCEL|KEY_B|KEY_Y) )
          break;
        TaskSleep(1u);
      }
      do
        MessageControl::Delete(&cMesCtrl, v2++);
      while ( v2 < 0x10 );
    }
  }
  else
  {
    while ( !v4 )
    {
      TaskSleep(1u);
      v4 = cDvd::ReadCheck(&Dvd, id, 0, 0, (uint32_t *)&this->rankingMsgsData_144);
      if ( v4 == 1 )
        goto LABEL_8;
    }
    this->flags_16E |= 0x80u;
  }
}
// E86CC8: using guessed type float flt_E86CC8;
// E86CCC: using guessed type float flt_E86CCC;
// E86CD4: using guessed type float flt_E86CD4;
// E86CD8: using guessed type float flt_E86CD8;
// E86CEC: using guessed type char byte_E86CEC;
// E86CED: using guessed type __int16 word_E86CED;
// E86CEF: using guessed type char byte_E86CEF;
// E86CF8: using guessed type int dword_E86CF8;

//======================================================================
// cQlocLeaderboards::Show_mb
// FO: 0x005E6C80 | RVA: 0x005E7880 | VA: 0x009E7880 | address: VERIFIED
// 1.1.0 FO: 0x005E80B0 | RVA: 0x005E8CB0 | VA: 0x009E8CB0 | code: changed
// called by: titleMain
//======================================================================
char __thiscall cQlocLeaderboards::Show_mb(cQlocLeaderboards *this)
{
  uint32_t v2; // eax

  switch ( pSys->language_8 )
  {
    case 0u:
      v2 = D3DTextureLoad(
             "Ranking\\Ranking_jpn.fix",
             0x1A5,
             0x1D,
             (char *)flt_E7E988,
             (int)&dword_E7E278,
             g_QlocLeaderboardTextures,
             (int **)&unk_E7E910);
      break;
    case 3u:
      v2 = D3DTextureLoad(
             "Ranking\\Ranking_ger.fix",
             0x1A5,
             0x1D,
             (char *)flt_E7E988,
             (int)&dword_E7E278,
             g_QlocLeaderboardTextures,
             (int **)&unk_E7E910);
      break;
    case 4u:
      v2 = D3DTextureLoad(
             "Ranking\\Ranking_fra.fix",
             0x1A5,
             0x1D,
             (char *)flt_E7E988,
             (int)&dword_E7E278,
             g_QlocLeaderboardTextures,
             (int **)&unk_E7E910);
      break;
    case 5u:
      v2 = D3DTextureLoad(
             "Ranking\\Ranking_spa.fix",
             0x1A5,
             0x1D,
             (char *)flt_E7E988,
             (int)&dword_E7E278,
             g_QlocLeaderboardTextures,
             (int **)&unk_E7E910);
      break;
    case 6u:
      v2 = D3DTextureLoad(
             "Ranking\\Ranking_cht.fix",
             0x1A5,
             0x1D,
             (char *)flt_E7E988,
             (int)&dword_E7E278,
             g_QlocLeaderboardTextures,
             (int **)&unk_E7E910);
      break;
    case 7u:
      v2 = D3DTextureLoad(
             "Ranking\\Ranking_chs.fix",
             0x1A5,
             0x1D,
             (char *)flt_E7E988,
             (int)&dword_E7E278,
             g_QlocLeaderboardTextures,
             (int **)&unk_E7E910);
      break;
    case 8u:
      v2 = D3DTextureLoad(
             "Ranking\\Ranking_ita.fix",
             0x1A5,
             0x1D,
             (char *)flt_E7E988,
             (int)&dword_E7E278,
             g_QlocLeaderboardTextures,
             (int **)&unk_E7E910);
      break;
    default:
      v2 = D3DTextureLoad(
             "Ranking\\Ranking_eng.fix",
             0x1A5,
             0x1D,
             (char *)flt_E7E988,
             (int)&dword_E7E278,
             g_QlocLeaderboardTextures,
             (int **)&unk_E7E910);
      break;
  }
  if ( v2 )
  {
    this->flags_16E |= 0x80u;
  }
  else
  {
    LOBYTE(v2) = GetUserSteamId(this);
    if ( (_BYTE)v2 )
    {
      v2 = SndStrReq(0, 0x1D, 0x80000003, 0, 0, 0.0);
      this->field_138 = v2;
    }
    else
    {
      this->field_16A = 0xC;
    }
  }
  return v2;
}
// E7E278: using guessed type int dword_E7E278;
// E7E988: using guessed type float flt_E7E988[];

//======================================================================
// cQlocLeaderboards::a_9E8ED0
// FO: 0x005E6E40 | RVA: 0x005E7A40 | VA: 0x009E7A40 | address: VERIFIED
// 1.1.0 FO: 0x005E82D0 | RVA: 0x005E8ED0 | VA: 0x009E8ED0 | code: changed
// called by: cQlocLeaderboards::a_9ECE90
//======================================================================
void __thiscall cQlocLeaderboards::a_9E8ED0(cQlocLeaderboards *this)
{
  char v2; // cl
  double v3; // st7
  unsigned __int8 v4; // bl
  double v5; // st6
  double v6; // st5
  double v7; // st3
  double v8; // st3
  double v9; // st3
  double v10; // st6
  double v11; // st4
  bool v12; // zf
  D3DTextureLoadData_mb *v13; // eax
  double v14; // rt1
  double v15; // st6
  double v16; // st7
  double v17; // rt2
  double v18; // st6
  double v19; // st7
  double v20; // st6
  double v21; // rtt
  D3DTextureLoadData_mb *v22; // eax
  double v23; // st4
  double v24; // rt0
  double v25; // st6
  double v26; // st7
  double v27; // rt1
  double v28; // st6
  double v29; // st7
  double v30; // st6
  double v31; // rt2
  D3DTextureLoadData_mb *v32; // eax
  double v33; // rtt
  double v34; // st6
  double v35; // st7
  double v36; // rt0
  double v37; // st6
  double v38; // st7
  double v39; // st6
  double v40; // rt1
  D3DTextureLoadData_mb *v41; // eax
  double v42; // rt2
  double v43; // st6
  double v44; // st7
  double v45; // rtt
  double v46; // st6
  double v47; // st7
  double v48; // st6
  double v49; // rt0
  uint8_t v50; // al
  int v51; // ecx
  int v52; // eax
  int v53; // edx
  int v54; // ecx
  int v55; // ecx
  float *v56; // esi
  signed int v57; // eax
  int v58; // ecx
  uint8_t v59; // al
  int v60; // eax
  int v61; // eax
  uint8_t v62; // al
  char v63; // al
  int v64; // edx
  int v65; // ecx
  int v66; // eax
  double v67; // st7
  double v68; // st7
  int v69; // edx
  int v70; // esi
  int v71; // ecx
  double v72; // st6
  int v73; // esi
  int v74; // eax
  int v75; // ecx
  int v76; // eax
  int v77; // esi
  int v78; // edx
  int v79; // eax
  double v80; // st7
  int *v81; // esi
  int v82; // esi
  int v83; // esi
  int v84; // ecx
  int v85; // eax
  int v86; // ecx
  int v87; // edi
  int v88; // edx
  int v89; // eax
  int *v90; // ecx
  int v91; // edi
  int v92; // ecx
  double v93; // st6
  int v94; // edi
  double v95; // st6
  double v96; // st6
  int v97; // eax
  signed int v98; // eax
  int v99; // esi
  signed int v100; // ecx
  float *v101; // esi
  uint32_t v102; // edx
  bool v103; // cc
  double v104; // st7
  double v105; // st4
  double v106; // st4
  signed int v107; // ecx
  double v108; // st7
  double v109; // st7
  int v110; // ecx
  int *v111; // eax
  float *v112; // esi
  double v113; // st7
  double v114; // st7
  int v115; // edx
  double v116; // st7
  double v117; // st6
  int v118; // eax
  int v119; // ecx
  double v120; // st7
  double v121; // st7
  int v122; // ecx
  int *v123; // eax
  float *v124; // esi
  double v125; // st7
  double v126; // st7
  int v127; // edx
  double v128; // st7
  double v129; // st6
  int v130; // eax
  double v131; // st4
  int v132; // ecx
  double v133; // st7
  double v134; // st7
  int v135; // ecx
  int *v136; // eax
  float *v137; // esi
  double v138; // st7
  double v139; // st7
  int v140; // edx
  double v141; // st7
  double v142; // st6
  int v143; // eax
  double v144; // st4
  double v145; // rt1
  double v146; // st6
  double v147; // st7
  double v148; // rt2
  double v149; // st6
  double v150; // st7
  double v151; // st6
  double v152; // rtt
  double v153; // st4
  D3DTextureLoadData_mb *v154; // eax
  double v155; // rt1
  double v156; // st6
  double v157; // st7
  double v158; // rt2
  double v159; // st6
  double v160; // st7
  double v161; // st6
  double v162; // rtt
  double v163; // st4
  double v164; // rt1
  double v165; // st6
  double v166; // st7
  double v167; // rt2
  double v168; // st6
  double v169; // st7
  double v170; // st6
  double v171; // rtt
  double v172; // st4
  double v173; // rt1
  double v174; // st6
  double v175; // st7
  double v176; // rt2
  double v177; // st6
  double v178; // st7
  double v179; // st6
  double v180; // rtt
  uint16_t v181; // bx
  int i; // esi
  int v183; // esi
  uint8_t language_8; // dl
  int v185; // ecx
  uint32_t v186; // eax
  cQlocLocalisedText *v187; // eax
  cQlocLocalisedText *v188; // eax
  cQlocMessageText *v189; // eax
  cQlocMessageText *v190; // eax
  cQlocMessageText *v191; // esi
  _BYTE *v192; // eax
  uint16_t **v193; // eax
  int v194; // [esp-8h] [ebp-D8h]
  float a6f; // [esp+0h] [ebp-D0h]
  float a6g; // [esp+0h] [ebp-D0h]
  float a6h; // [esp+0h] [ebp-D0h]
  float a6i; // [esp+0h] [ebp-D0h]
  float a6j; // [esp+0h] [ebp-D0h]
  float a6k; // [esp+0h] [ebp-D0h]
  float a6l; // [esp+0h] [ebp-D0h]
  float a6m; // [esp+0h] [ebp-D0h]
  float a6; // [esp+0h] [ebp-D0h]
  float a6a; // [esp+0h] [ebp-D0h]
  float a6b; // [esp+0h] [ebp-D0h]
  float a6n; // [esp+0h] [ebp-D0h]
  float a6o; // [esp+0h] [ebp-D0h]
  float a6p; // [esp+0h] [ebp-D0h]
  float a6q; // [esp+0h] [ebp-D0h]
  float a6c; // [esp+0h] [ebp-D0h]
  float a6d; // [esp+0h] [ebp-D0h]
  float a6r; // [esp+0h] [ebp-D0h]
  float a6s; // [esp+0h] [ebp-D0h]
  float a6e; // [esp+0h] [ebp-D0h]
  float a6t; // [esp+0h] [ebp-D0h]
  float a6u; // [esp+0h] [ebp-D0h]
  float a6v; // [esp+0h] [ebp-D0h]
  float a6w; // [esp+0h] [ebp-D0h]
  float a6x; // [esp+0h] [ebp-D0h]
  __int16 v220; // [esp+14h] [ebp-BCh]
  cQlocLeaderboards *v221; // [esp+18h] [ebp-B8h]
  int v222; // [esp+1Ch] [ebp-B4h]
  int *v223; // [esp+20h] [ebp-B0h]
  int v224; // [esp+20h] [ebp-B0h]
  double v225; // [esp+24h] [ebp-ACh]
  int v226; // [esp+28h] [ebp-A8h]
  signed int v227; // [esp+2Ch] [ebp-A4h]
  int v228; // [esp+2Ch] [ebp-A4h]
  float *v229; // [esp+30h] [ebp-A0h]
  int v230; // [esp+34h] [ebp-9Ch]
  signed int v231; // [esp+38h] [ebp-98h] BYREF
  int *v232; // [esp+3Ch] [ebp-94h]
  int v233; // [esp+40h] [ebp-90h]
  int *v234; // [esp+44h] [ebp-8Ch]
  char v235; // [esp+4Bh] [ebp-85h]
  int v236; // [esp+4Ch] [ebp-84h]
  int v237; // [esp+50h] [ebp-80h]
  int v238; // [esp+54h] [ebp-7Ch] BYREF
  char v239; // [esp+59h] [ebp-77h]
  unsigned __int16 v240; // [esp+5Ah] [ebp-76h]
  cQlocLocalisedText *textureHeight_8; // [esp+5Ch] [ebp-74h]
  int v242; // [esp+60h] [ebp-70h]
  float v243[10]; // [esp+64h] [ebp-6Ch] BYREF
  wchar_t Buffer[2]; // [esp+8Ch] [ebp-44h] BYREF
  int v245; // [esp+90h] [ebp-40h]
  int v246; // [esp+94h] [ebp-3Ch]
  int v247; // [esp+98h] [ebp-38h]
  int v248; // [esp+9Ch] [ebp-34h]
  int v249; // [esp+A0h] [ebp-30h]
  int v250; // [esp+A4h] [ebp-2Ch]
  int v251; // [esp+A8h] [ebp-28h]

  v2 = 0;
  v221 = this;
  v239 = 0;
  if ( (unsigned int)iLastUsedController >= ControllerType_XInput )
  {
    v2 = 1;
    v239 = 1;
  }
  v220 = 0;
  v243[0] = -1.0;
  v243[1] = -1.0;
  v243[2] = -1.0;
  v3 = 0.0;
  v243[3] = 0.0;
  v243[4] = 0.0;
  v243[5] = 0.0;
  v243[6] = 0.0;
  v243[7] = 0.0;
  v243[8] = 0.0;
  v243[9] = 0.0;
  v238 = (int)(this->field_14C * 255.0);
  v4 = v238;
  v5 = 0.5;
  v6 = 0.5;
  if ( this->field_148 >= 0.5 )
  {
    if ( this->field_148 < 1.0 )
    {
      v8 = this->field_148;
      v235 = v238;
      v238 = (int)((v8 - 0.5) * 64.0 + (v8 - 0.5) * 64.0);
      HIBYTE(v240) = v238;
      goto LABEL_13;
    }
    if ( 1.0 == this->field_148 )
    {
      v235 = v238;
      HIBYTE(v240) = 0x40;
      goto LABEL_13;
    }
    v9 = this->field_148;
    if ( v9 <= 1.5 )
    {
      v235 = v238;
      v238 = (int)((1.5 - v9) * 64.0 + (1.5 - v9) * 64.0);
      HIBYTE(v240) = v238;
      goto LABEL_13;
    }
    v238 = v240 | 0xC00;
    v238 = (int)((2.0 * ((2.0 - v9) * 64.0) + 191.0) * this->field_14C);
    v235 = v238;
  }
  else
  {
    v7 = this->field_148 * 64.0 + this->field_148 * 64.0;
    v238 = v240 | 0xC00;
    v238 = (int)((v7 + 191.0) * this->field_14C);
    v235 = v238;
  }
  HIBYTE(v240) = 0;
LABEL_13:
  if ( g_QlocLeaderboardTextures[0].texturePtr_0 )
  {
    dword_E7E278 = (int)g_QlocLeaderboardTextures;
    flt_E7E988[0] = 0.0;
    flt_E7E98C = 0.0;
    flt_E7E9B4 = 7775.5;
    flt_E7E994[0] = 0.0;
    if ( v2 )
    {
      flt_E7E998[0] = 0.0;
    }
    else
    {
      flt_E7E998[0] = 0.5;
      v5 = 1.0;
    }
    flt_E7E99C[0] = 1.0;
    flt_E7E9A0[0] = v5;
    HIBYTE(word_E7E9AD) = v4;
    LOBYTE(word_E7E9AD) = v4;
    byte_E7E9AC = v4;
    byte_E7E9AF = 0xFF;
    dword_E7E9B8 = 0x40;
    v10 = 1.0;
    this->ot_no_mb_10 = AddOtDirect(OT_TYPE_13, flt_E7E988, Process_Function_5E6BC0, 6u, 0x1000u, 0.0, 0);
    v6 = 0.5;
    v3 = 0.0;
  }
  else
  {
    v10 = 1.0;
  }
  if ( g_QlocLeaderboardTextures[0xB].texturePtr_0 && g_QlocLeaderboardTextures[0xC].texturePtr_0 )
  {
    switch ( pSys->language_8 )
    {
      case 0u:
        v11 = 867.0;
        break;
      case 3u:
        v11 = 896.0;
        break;
      case 4u:
        v11 = 884.0;
        break;
      case 5u:
        v11 = 862.0;
        break;
      case 8u:
        v11 = 891.0;
        break;
      default:
        v11 = 902.0;
        break;
    }
    v12 = this->field_162 == 0;
    *(float *)&v242 = v11;
    if ( v12 )
    {
      v13 = &g_QlocLeaderboardTextures[0xB];
      dword_E7EA08 = 0x4B;
    }
    else
    {
      v13 = &g_QlocLeaderboardTextures[0xC];
      dword_E7EA08 = 0x4C;
    }
    dword_E7E27C = (int)v13;
    flt_E7E9D8 = *(float *)&v242 - (double)v13->textureWidth_4 * v6;
    textureHeight_8 = (cQlocLocalisedText *)v13->textureHeight_8;
    byte_E7E9FE = v4;
    byte_E7E9FD = v4;
    byte_E7E9FC = v4;
    byte_E7E9FF = 0xFF;
    flt_E7E9DC = 36.0 - v6 * (double)(unsigned int)textureHeight_8;
    flt_E7E9E8 = v3;
    flt_E7E9E4 = flt_E7E9E8;
    flt_E7E9F0 = v10;
    flt_E7E9EC = flt_E7E9F0;
    a6f = v3;
    v10 = 1.0;
    this->ot_no_mb_10 = AddOtDirect(OT_TYPE_13, &flt_E7E9D8, Process_Function_5E6BC0, 4u, 0x1000u, a6f, 0);
    v6 = 0.5;
    v3 = 0.0;
  }
  if ( (this->field_16F & 3) != 0 )
  {
    if ( g_QlocLeaderboardTextures[7].texturePtr_0 )
    {
      dword_E7E280 = (int)&g_QlocLeaderboardTextures[7];
      dword_E7EA58 = 0x47;
      flt_E7EA28 = 640.0 - v6 * (double)g_QlocLeaderboardTextures[7].textureWidth_4;
      flt_E7EA2C = 104.0 - (double)g_QlocLeaderboardTextures[7].textureHeight_8 * 0.25;
      flt_E7EA54 = 7775.5;
      v14 = v10;
      v15 = v3;
      v16 = v14;
      flt_E7EA34 = v15;
      if ( v239 )
      {
        flt_E7EA38 = v15;
        v17 = v15;
        v18 = v16;
        v19 = v17;
        flt_E7EA3C = v18;
        v20 = 0.5;
      }
      else
      {
        flt_E7EA38 = 0.5;
        v21 = v15;
        v20 = v16;
        v19 = v21;
        flt_E7EA3C = v20;
      }
      flt_E7EA40 = v20;
      if ( (this->field_16F & 3) == 1 )
      {
        byte_E7EA4E = v4 >> 1;
        byte_E7EA4D = v4 >> 1;
        byte_E7EA4C = v4 >> 1;
      }
      else
      {
        byte_E7EA4E = v4;
        byte_E7EA4D = v4;
        byte_E7EA4C = v4;
      }
      a6g = v19;
      byte_E7EA4F = 0xFF;
      v10 = 1.0;
      this->ot_no_mb_10 = AddOtDirect(OT_TYPE_13, &flt_E7EA28, Process_Function_5E6BC0, 5u, 0x1000u, a6g, 0);
      v6 = 0.5;
      v3 = 0.0;
    }
    if ( g_QlocLeaderboardTextures[0xD].texturePtr_0 && g_QlocLeaderboardTextures[0xE].texturePtr_0 )
    {
      if ( this->field_163 )
      {
        v22 = &g_QlocLeaderboardTextures[0xE];
        dword_E7EAA8 = 0x4E;
      }
      else
      {
        v22 = &g_QlocLeaderboardTextures[0xD];
        dword_E7EAA8 = 0x4D;
      }
      dword_E7E284 = (int)v22;
      if ( pSys->language_8 || !this->field_163 )
        v23 = 640.0 - (double)v22->textureWidth_4 * v6;
      else
        v23 = 643.0 - (double)v22->textureWidth_4 * v6;
      flt_E7EA78 = v23;
      flt_E7EA7C = 102.0 - v6 * (double)v22->textureHeight_8;
      flt_E7EA88 = v3;
      flt_E7EA84 = flt_E7EA88;
      flt_E7EA90 = v10;
      flt_E7EA8C = flt_E7EA90;
      if ( (this->field_16F & 3) == 1 )
      {
        byte_E7EA9E = v4 >> 1;
        byte_E7EA9D = v4 >> 1;
        byte_E7EA9C = v4 >> 1;
      }
      else
      {
        byte_E7EA9E = v4;
        byte_E7EA9D = v4;
        byte_E7EA9C = v4;
      }
      a6h = v3;
      byte_E7EA9F = 0xFF;
      v10 = 1.0;
      this->ot_no_mb_10 = AddOtDirect(OT_TYPE_13, &flt_E7EA78, Process_Function_5E6BC0, 4u, 0x1000u, a6h, 0);
      v6 = 0.5;
      v3 = 0.0;
    }
  }
  if ( (this->field_16F & 0xC) != 0 )
  {
    if ( g_QlocLeaderboardTextures[8].texturePtr_0 )
    {
      dword_E7E288 = (int)&g_QlocLeaderboardTextures[8];
      dword_E7EAF8 = 0x48;
      flt_E7EAC8 = 640.0 - v6 * (double)g_QlocLeaderboardTextures[8].textureWidth_4;
      flt_E7EACC = 164.0 - (double)g_QlocLeaderboardTextures[8].textureHeight_8 * 0.25;
      flt_E7EAF4 = 7775.5;
      v24 = v10;
      v25 = v3;
      v26 = v24;
      flt_E7EAD4 = v25;
      if ( v239 )
      {
        flt_E7EAD8 = v25;
        v27 = v25;
        v28 = v26;
        v29 = v27;
        flt_E7EADC = v28;
        v30 = 0.5;
      }
      else
      {
        flt_E7EAD8 = 0.5;
        v31 = v25;
        v30 = v26;
        v29 = v31;
        flt_E7EADC = v30;
      }
      flt_E7EAE0 = v30;
      if ( (this->field_16F & 0xC) == 4 )
      {
        byte_E7EAEE = v4 >> 1;
        byte_E7EAED = v4 >> 1;
        byte_E7EAEC = v4 >> 1;
      }
      else
      {
        byte_E7EAEE = v4;
        byte_E7EAED = v4;
        byte_E7EAEC = v4;
      }
      a6i = v29;
      byte_E7EAEF = 0xFF;
      v10 = 1.0;
      this->ot_no_mb_10 = AddOtDirect(OT_TYPE_13, &flt_E7EAC8, Process_Function_5E6BC0, 5u, 0x1000u, a6i, 0);
      v6 = 0.5;
      v3 = 0.0;
    }
    if ( g_QlocLeaderboardTextures[0xF].texturePtr_0 && g_QlocLeaderboardTextures[0x10].texturePtr_0 )
    {
      if ( this->field_164 )
      {
        v32 = &g_QlocLeaderboardTextures[0x10];
        dword_E7EB48 = 0x50;
      }
      else
      {
        v32 = &g_QlocLeaderboardTextures[0xF];
        dword_E7EB48 = 0x4F;
      }
      dword_E7E28C = (int)v32;
      flt_E7EB18 = 640.0 - (double)v32->textureWidth_4 * v6;
      flt_E7EB1C = 165.0 - v6 * (double)v32->textureHeight_8;
      flt_E7EB28 = v3;
      flt_E7EB24 = flt_E7EB28;
      flt_E7EB30 = v10;
      flt_E7EB2C = flt_E7EB30;
      if ( (this->field_16F & 0xC) == 4 )
      {
        byte_E7EB3E = v4 >> 1;
        byte_E7EB3D = v4 >> 1;
        byte_E7EB3C = v4 >> 1;
      }
      else
      {
        byte_E7EB3E = v4;
        byte_E7EB3D = v4;
        byte_E7EB3C = v4;
      }
      a6j = v3;
      byte_E7EB3F = 0xFF;
      v10 = 1.0;
      this->ot_no_mb_10 = AddOtDirect(OT_TYPE_13, &flt_E7EB18, Process_Function_5E6BC0, 4u, 0x1000u, a6j, 0);
      v6 = 0.5;
      v3 = 0.0;
    }
  }
  if ( (this->field_16F & 0x30) != 0 )
  {
    if ( g_QlocLeaderboardTextures[9].texturePtr_0 )
    {
      dword_E7E290 = (int)&g_QlocLeaderboardTextures[9];
      dword_E7EB98 = 0x49;
      flt_E7EB68 = 1004.0 - v6 * (double)g_QlocLeaderboardTextures[9].textureWidth_4;
      flt_E7EB6C = 104.0 - (double)g_QlocLeaderboardTextures[9].textureHeight_8 * 0.25;
      flt_E7EB94 = 7775.5;
      v33 = v10;
      v34 = v3;
      v35 = v33;
      flt_E7EB74 = v34;
      if ( v239 )
      {
        flt_E7EB78 = v34;
        v36 = v34;
        v37 = v35;
        v38 = v36;
        flt_E7EB7C = v37;
        v39 = 0.5;
      }
      else
      {
        flt_E7EB78 = 0.5;
        v40 = v34;
        v39 = v35;
        v38 = v40;
        flt_E7EB7C = v39;
      }
      flt_E7EB80 = v39;
      if ( (this->field_16F & 0x30) == 0x10 )
      {
        byte_E7EB8E = v4 >> 1;
        byte_E7EB8D = v4 >> 1;
        byte_E7EB8C = v4 >> 1;
      }
      else
      {
        byte_E7EB8E = v4;
        byte_E7EB8D = v4;
        byte_E7EB8C = v4;
      }
      a6k = v38;
      byte_E7EB8F = 0xFF;
      v10 = 1.0;
      this->ot_no_mb_10 = AddOtDirect(OT_TYPE_13, &flt_E7EB68, Process_Function_5E6BC0, 5u, 0x1000u, a6k, 0);
      v6 = 0.5;
      v3 = 0.0;
    }
    if ( g_QlocLeaderboardTextures[0x13].texturePtr_0 && g_QlocLeaderboardTextures[0x14].texturePtr_0 )
    {
      if ( this->field_162 )
      {
        v41 = &g_QlocLeaderboardTextures[0x13];
        dword_E7EBE8 = 0x53;
      }
      else
      {
        v41 = &g_QlocLeaderboardTextures[0x14];
        dword_E7EBE8 = 0x54;
      }
      dword_E7E294[0] = (int)v41;
      flt_E7EBB8 = 1136.0 - (double)v41->textureWidth_4 * v6;
      flt_E7EBBC = 104.0 - v6 * (double)v41->textureHeight_8;
      flt_E7EBC8 = v3;
      flt_E7EBC4 = flt_E7EBC8;
      flt_E7EBD0 = v10;
      flt_E7EBCC = flt_E7EBD0;
      if ( (this->field_16F & 0x30) == 0x10 )
      {
        byte_E7EBDE = v4 >> 1;
        byte_E7EBDD = v4 >> 1;
        byte_E7EBDC = v4 >> 1;
      }
      else
      {
        byte_E7EBDE = v4;
        byte_E7EBDD = v4;
        byte_E7EBDC = v4;
      }
      a6l = v3;
      byte_E7EBDF = 0xFF;
      v10 = 1.0;
      this->ot_no_mb_10 = AddOtDirect(OT_TYPE_13, &flt_E7EBB8, Process_Function_5E6BC0, 4u, 0x1000u, a6l, 0);
      v6 = 0.5;
      v3 = 0.0;
    }
  }
  if ( (this->field_16F & 0xC0) != 0 && g_QlocLeaderboardTextures[0xA].texturePtr_0 )
  {
    dword_E7E298 = (int)&g_QlocLeaderboardTextures[0xA];
    dword_E7EC38 = 0x4A;
    flt_E7EC08 = 1040.0 - v6 * (double)g_QlocLeaderboardTextures[0xA].textureWidth_4;
    flt_E7EC0C = 164.0 - (double)g_QlocLeaderboardTextures[0xA].textureHeight_8 * 0.25;
    flt_E7EC34 = 7775.5;
    v42 = v10;
    v43 = v3;
    v44 = v42;
    flt_E7EC14 = v43;
    if ( v239 )
    {
      flt_E7EC18 = v43;
      v45 = v43;
      v46 = v44;
      v47 = v45;
      flt_E7EC1C = v46;
      v48 = 0.5;
    }
    else
    {
      flt_E7EC18 = 0.5;
      v49 = v43;
      v48 = v44;
      v47 = v49;
      flt_E7EC1C = v48;
    }
    flt_E7EC20 = v48;
    if ( (this->field_16F & 0xC0) == 0x40 )
    {
      byte_E7EC2E = v4 >> 1;
      byte_E7EC2D = v4 >> 1;
      byte_E7EC2C = v4 >> 1;
    }
    else
    {
      byte_E7EC2E = v4;
      byte_E7EC2D = v4;
      byte_E7EC2C = v4;
    }
    a6m = v47;
    byte_E7EC2F = 0xFF;
    v10 = 1.0;
    this->ot_no_mb_10 = AddOtDirect(OT_TYPE_13, &flt_E7EC08, Process_Function_5E6BC0, 5u, 0x1000u, a6m, 0);
    v6 = 0.5;
    v3 = 0.0;
  }
  v50 = this->field_165;
  if ( !v50 && this->field_11C > 0 || v50 == 1 && this->field_118 > 0 )
  {
    v51 = this->field_128;
    if ( v50 )
    {
      v52 = v51 - v51 % 0xA;
      v55 = this->field_118;
      v53 = v52 + 0xA;
      v222 = v52;
      v234 = (int *)(v52 + 0xA);
      if ( v52 + 0xA > v55 )
      {
        v53 = v55;
        v234 = (int *)v55;
      }
    }
    else
    {
      v231 = this->field_114 + v51 - 1;
      v52 = 0xA * (v231 / 0xA) + 1;
      v53 = 0xA * (v231 / 0xA) + 0xB;
      v54 = this->field_11C + 1;
      v222 = v52;
      v234 = (int *)v53;
      if ( v53 > v54 )
      {
        v53 = v54;
        v234 = (int *)v54;
      }
    }
    v227 = v52;
    if ( v52 < v53 )
    {
      v56 = (float *)&unk_E7EC88;
      *(float *)&v242 = 0.0;
      v230 = 0;
      v229 = (float *)&unk_E7EC88;
      do
      {
        v12 = this->field_165 == 0;
        *(float *)&v237 = NAN;
        if ( v12 )
        {
          v57 = this->field_120;
          v58 = v227;
          v231 = v227;
          if ( v57 > 0 && v57 <= v227 && v227 < (signed int)this->field_124 )
            v237 = v227 - v57;
        }
        else
        {
          v237 = v227;
          v231 = 0xFFFFFFFF;
          GetDataAt0xA0Offset((int)&gSteam->callbackTarget_18, v227, &v231);
          v10 = 1.0;
          v58 = v231;
          v6 = 0.5;
          v3 = 0.0;
        }
        if ( g_QlocLeaderboardTextures[3].texturePtr_0
          && g_QlocLeaderboardTextures[4].texturePtr_0
          && g_QlocLeaderboardTextures[5].texturePtr_0
          && g_QlocLeaderboardTextures[6].texturePtr_0 )
        {
          if ( (v59 = this->field_165) == 0 && v58 == this->field_12C || v59 == 1 && v237 == this->field_130 )
          {
            v60 = v242;
            dword_E7E29C[v242] = (int)&g_QlocLeaderboardTextures[6];
            *(_DWORD *)v56 = 0x46;
          }
          else
          {
            v60 = v242;
            switch ( v58 )
            {
              case 1:
                dword_E7E29C[v242] = (int)&g_QlocLeaderboardTextures[3];
                *(_DWORD *)v56 = 0x43;
                break;
              case 2:
                dword_E7E29C[v242] = (int)&g_QlocLeaderboardTextures[4];
                *(_DWORD *)v56 = 0x44;
                break;
              case 3:
                dword_E7E29C[v242] = (int)&g_QlocLeaderboardTextures[5];
                *(_DWORD *)v56 = 0x45;
                break;
              default:
                dword_E7E29C[v242] = 0;
                break;
            }
          }
          v61 = dword_E7E29C[v60];
          if ( v61 )
          {
            v56[0xFFFFFFF4] = 656.0 - (double)*(unsigned int *)(v61 + 4) * v6;
            textureHeight_8 = *(cQlocLocalisedText **)(v61 + 8);
            v56[0xFFFFFFF5] = 258.0 - v6 * (double)(unsigned int)textureHeight_8 + (double)v242 * 36.0 + v243[v242];
            v56[0xFFFFFFF8] = v3;
            v56[0xFFFFFFF7] = v3;
            v56[0xFFFFFFFA] = v10;
            v56[0xFFFFFFF9] = v10;
            v62 = this->field_165;
            if ( !v62 && v58 == this->field_128 + this->field_114 || v62 == 1 && v227 == this->field_128 )
            {
              v63 = v235;
              *((_BYTE *)v56 + 0xFFFFFFF6) = v235;
              *((_BYTE *)v56 + 0xFFFFFFF5) = v63;
              *((_BYTE *)v56 + 0xFFFFFFF4) = v63;
            }
            else
            {
              *((_BYTE *)v56 + 0xFFFFFFF6) = v4;
              *((_BYTE *)v56 + 0xFFFFFFF5) = v4;
              *((_BYTE *)v56 + 0xFFFFFFF4) = v4;
            }
            v194 = v242 + 9;
            *((_BYTE *)v56 + 0xFFFFFFF7) = 0xFF;
            AddOtDirectWrapper(v194, 5u, (char *)flt_E7E988, &this->ot_no_mb_10);
            v10 = 1.0;
            v58 = v231;
            v6 = 0.5;
            v3 = 0.0;
          }
        }
        if ( g_QlocLeaderboardTextures[1].texturePtr_0 )
        {
          *(_DWORD *)Buffer = 0;
          v245 = 0;
          v246 = 0;
          v247 = 0;
          v248 = 0;
          v249 = 0;
          v250 = 0;
          v251 = 0;
          if ( v58 )
          {
            if ( v58 < 0xF4240 )
            {
              if ( v58 < 0x3E8 )
                swprintf_wrapper_5E3130(0x20u, Buffer, L"        %3d", v58);
              else
                swprintf_wrapper_5E3130(0x20u, Buffer, L"    %3d,%03d", v58 / 0x3E8, v58 % 0x3E8);
            }
            else
            {
              swprintf_wrapper_5E3130(0x20u, Buffer, L"%3d,%03d,%03d", v58 / 0xF4240, v58 / 0x3E8 % 0x3E8, v58 % 0x3E8);
              v56 = v229;
            }
          }
          else
          {
            swprintf_wrapper_5E3130(0x20u, Buffer, L"          -");
          }
          cQlocLeaderboards::sub_9E45E0(this, Buffer);
          v64 = 0;
          v65 = 0x76;
          v236 = 0;
          v232 = (int *)0x76;
          v223 = this->field_94;
          do
          {
            if ( Buffer[v64] != 0x20 )
            {
              if ( v64 >= 4 )
              {
                if ( v64 >= 8 )
                {
                  v233 = v64 + v230;
                  v66 = 0x14 * (v64 + v230);
                  v238 = v65 - 0xC;
                  v67 = (double)(v65 - 0xC);
                }
                else
                {
                  v67 = (double)(int)v232;
                  v233 = v64 + v230;
                  v66 = 0x14 * (v64 + v230);
                }
              }
              else
              {
                v233 = v64 + v230;
                v66 = 0x14 * (v64 + v230);
                v238 = v65 + 0xC;
                v67 = (double)(v65 + 0xC);
              }
              flt_E7EFC8[v66] = v67;
              if ( v64 == 3 || v64 == 7 )
                v68 = (double)v242 * 36.0 + 244.0;
              else
                v68 = (double)v242 * 36.0 + 242.0;
              v69 = v64 + v230 + 0x14;
              flt_E7EFCC[v66] = v68 + v243[v242];
              v70 = v223[0xFFFFFFE0];
              v238 = *v223;
              v71 = 0x14 * v69;
              v72 = (double)v70 * 0.03125;
              v226 = v70 + 1;
              v73 = v238;
              flt_E7E994[v71] = v72;
              flt_E7E998[v71] = (double)v238 * 0.03125;
              dword_E7E2C8[v233] = (int)&g_QlocLeaderboardTextures[1];
              flt_E7E99C[v71] = (double)v226 * 0.03125;
              flt_E7E9A0[v71] = 0.03125 * (double)(v73 + 1);
              dword_E7EFF8[v66] = 0x41;
              byte_E7EFEE[v66 * 4] = v4;
              byte_E7EFED[v66 * 4] = v4;
              a6 = 0.0;
              byte_E7EFEC[v66 * 4] = v4;
              byte_E7EFEF[v66 * 4] = 0xFF;
              v74 = dword_E7EFFC[v66];
              *(_DWORD *)(*(_DWORD *)v74 + 4) = 0x18;
              *(_DWORD *)(*(_DWORD *)v74 + 8) = 0x20;
              if ( v69 == 0xFFFFFFFF )
                this->ot_no_mb_10 = AddOtDirect(OT_TYPE_13, flt_E7E988, RenderColoredRectangle, 3u, 0x1000u, a6, 0);
              else
                this->ot_no_mb_10 = AddOtDirect(
                                      OT_TYPE_13,
                                      &flt_E7E988[v71],
                                      Process_Function_5E6BC0,
                                      3u,
                                      0x1000u,
                                      a6,
                                      0);
              v64 = v236;
              v56 = v229;
              v65 = (int)v232;
            }
            ++v223;
            v65 += 0x18;
            v236 = ++v64;
            v232 = (int *)v65;
          }
          while ( v65 < 0x17E );
          if ( v237 >= 0 )
          {
            *(_DWORD *)Buffer = 0;
            v245 = 0;
            v246 = 0;
            v247 = 0;
            v248 = 0;
            v249 = 0;
            v250 = 0;
            v251 = 0;
            GetSteamFriendName((int)&gSteam->callbackTarget_18, v237, Buffer, 0x100);
            cQlocLeaderboards::sub_9E45E0(this, Buffer);
            v75 = 0;
            v236 = 0;
            v233 = 0x1A4;
            v232 = this->field_94;
            do
            {
              v76 = Buffer[v75];
              if ( !(_WORD)v76 )
                break;
              if ( v76 != 0x20 )
              {
                v77 = v242;
                v78 = v75 + v230;
                v79 = 0x14 * (v75 + v230);
                flt_E7F338[v79] = (float)v233;
                v80 = (double)v242 * 36.0 + 242.0 + v243[v77];
                v81 = v232;
                flt_E7F33C[v79] = v80;
                v238 = v81[0xFFFFFFE0];
                v82 = *v232;
                textureHeight_8 = (cQlocLocalisedText *)(v75 + v230 + 0x1F);
                v224 = v82;
                v83 = v238;
                v84 = 0x14 * (_DWORD)textureHeight_8;
                flt_E7E994[v84] = (double)v238 * 0.03125;
                v12 = (char **)((char *)&textureHeight_8->ptr_0 + 1) == 0;
                dword_E7E2F4[v78] = (int)&g_QlocLeaderboardTextures[1];
                flt_E7E998[v84] = (double)v224 * 0.03125;
                flt_E7E99C[v84] = (double)(v83 + 1) * 0.03125;
                flt_E7E9A0[v84] = 0.03125 * (double)(v224 + 1);
                dword_E7F368[v79] = 0x41;
                byte_E7F35E[v79 * 4] = v4;
                byte_E7F35D[v79 * 4] = v4;
                a6a = 0.0;
                byte_E7F35C[v79 * 4] = v4;
                byte_E7F35F[v79 * 4] = 0xFF;
                v85 = dword_E7F36C[v79];
                *(_DWORD *)(*(_DWORD *)v85 + 4) = 0x18;
                *(_DWORD *)(*(_DWORD *)v85 + 8) = 0x20;
                if ( v12 )
                  this->ot_no_mb_10 = AddOtDirect(
                                        OT_TYPE_13,
                                        flt_E7E988,
                                        RenderColoredRectangle,
                                        3u,
                                        0x1000u,
                                        a6a,
                                        0);
                else
                  this->ot_no_mb_10 = AddOtDirect(
                                        OT_TYPE_13,
                                        &flt_E7E988[v84],
                                        Process_Function_5E6BC0,
                                        3u,
                                        0x1000u,
                                        a6a,
                                        0);
                v75 = v236;
                v56 = v229;
              }
              ++v232;
              v236 = ++v75;
              v233 += 0x18;
            }
            while ( v233 < 0x4A4 );
            *(_DWORD *)Buffer = 0;
            v245 = 0;
            v246 = 0;
            v247 = 0;
            v248 = 0;
            v249 = 0;
            v250 = 0;
            v251 = 0;
            GetDataAt0xA0Offset((int)&gSteam->callbackTarget_18, v237, &v231);
            if ( v231 )
            {
              v238 = 0;
              if ( GetDataAt0xA0OffsetPlus0xC((int)&gSteam->callbackTarget_18, v237, &v238) )
              {
                swprintf_s(Buffer, 0x20u, L"%4d:%02d:%02d", v238 / 0xE10, v238 / 0x3C % 0x3C, v238 % 0x3C);
                v56 = v229;
              }
            }
            else
            {
              swprintf_wrapper_5E3130(0x20u, Buffer, L"----:--:--");
            }
            cQlocLeaderboards::sub_9E45E0(this, Buffer);
            v86 = 0;
            v236 = 0;
            v233 = 0x3D8;
            v232 = this->field_94;
            do
            {
              if ( Buffer[v86] != 0x20 )
              {
                v87 = v242;
                v88 = v86 + v230;
                v89 = 0x14 * (v86 + v230);
                flt_E7F838[v89] = (float)v233;
                v90 = v232;
                flt_E7F83C[v89] = (double)v242 * 36.0 + 242.0 + v243[v87];
                v91 = v90[0xFFFFFFE0];
                v238 = *v90;
                v92 = 0x14 * (v88 + 0x2F);
                v93 = (double)v91 * 0.03125;
                textureHeight_8 = (cQlocLocalisedText *)(v91 + 1);
                v94 = v238;
                flt_E7E994[v92] = v93;
                v95 = (double)v238;
                dword_E7E334[v88] = (int)&g_QlocLeaderboardTextures[1];
                flt_E7E998[v92] = v95 * 0.03125;
                v96 = (double)(int)textureHeight_8;
                textureHeight_8 = (cQlocLocalisedText *)(v94 + 1);
                flt_E7E99C[v92] = v96 * 0.03125;
                flt_E7E9A0[v92] = 0.03125 * (double)(int)textureHeight_8;
                dword_E7F868[v89] = 0x41;
                byte_E7F85E[v89 * 4] = v4;
                byte_E7F85D[v89 * 4] = v4;
                a6b = 0.0;
                byte_E7F85C[v89 * 4] = v4;
                byte_E7F85F[v89 * 4] = 0xFF;
                v97 = dword_E7F86C[v89];
                *(_DWORD *)(*(_DWORD *)v97 + 4) = 0x18;
                *(_DWORD *)(*(_DWORD *)v97 + 8) = 0x20;
                this = v221;
                if ( v88 == 0xFFFFFFD0 )
                  v221->ot_no_mb_10 = AddOtDirect(
                                        OT_TYPE_13,
                                        flt_E7E988,
                                        RenderColoredRectangle,
                                        3u,
                                        0x1000u,
                                        a6b,
                                        0);
                else
                  v221->ot_no_mb_10 = AddOtDirect(
                                        OT_TYPE_13,
                                        &flt_E7E988[v92],
                                        Process_Function_5E6BC0,
                                        3u,
                                        0x1000u,
                                        a6b,
                                        0);
                v56 = v229;
                v86 = v236;
              }
              ++v232;
              v236 = ++v86;
              v233 += 0x18;
            }
            while ( v233 < 0x4C8 );
          }
          v10 = 1.0;
          v6 = 0.5;
          v3 = 0.0;
        }
        ++v242;
        v230 += 0x25;
        v56 += 0x14;
        ++v227;
        v229 = v56;
      }
      while ( v227 < (int)v234 );
    }
    v233 = this->field_128;
    if ( v233 >= 0 )
    {
      if ( this->field_165 )
      {
        v99 = v233 - v222;
        v228 = v233 - v222;
        GetDataAt0xA0Offset((int)&gSteam->callbackTarget_18, v233, &v231);
        if ( !v231 || v231 > 3 && v233 != this->field_130 )
          v231 = 0xFFFFFFFF;
        v10 = 1.0;
        v6 = 0.5;
        v3 = 0.0;
      }
      else
      {
        v98 = v233 + this->field_114;
        v99 = v98 - v222;
        v231 = v98;
        v228 = v98 - v222;
        if ( !v98 || v98 > 3 && ((v100 = this->field_12C, v100 <= 0) || v98 != v100) )
          v231 = 0xFFFFFFFF;
      }
      if ( g_QlocLeaderboardTextures[2].texturePtr_0 )
      {
        dword_E7E890 = (int)&g_QlocLeaderboardTextures[2];
        dword_E86398 = 0x42;
        v101 = &v243[v99];
        flt_E86368 = 656.0 - (double)g_QlocLeaderboardTextures[2].textureWidth_4 * v6;
        v225 = (double)v228 * 36.0;
        byte_E8638E = v4;
        byte_E8638D = v4;
        byte_E8638C = v4;
        byte_E8638F = 0xFF;
        flt_E8636C = 258.0 - v6 * (double)g_QlocLeaderboardTextures[2].textureHeight_8 + v225 + *v101;
        flt_E86378 = v3;
        flt_E86374 = flt_E86378;
        flt_E86380 = v10;
        flt_E8637C = flt_E86380;
        a6n = v3;
        v102 = AddOtDirect(OT_TYPE_13, &flt_E86368, Process_Function_5E6BC0, 2u, 0x1000u, a6n, 0);
        v103 = v231 <= 0;
        this->ot_no_mb_10 = v102;
        if ( !v103
          && g_QlocLeaderboardTextures[3].texturePtr_0
          && g_QlocLeaderboardTextures[4].texturePtr_0
          && g_QlocLeaderboardTextures[5].texturePtr_0
          && g_QlocLeaderboardTextures[6].texturePtr_0 )
        {
          flt_E7EF78 = 64.0;
          byte_E7EF9E = v4;
          byte_E7EF9D = v4;
          byte_E7EF9C = v4;
          v104 = v225 + 241.0 + *v101;
          byte_E7EF9F = HIBYTE(v240);
          dword_E7EFA8 = 0;
          flt_E7EF7C = v104;
          flt_E7EF84 = 1184.0;
          flt_E7EF88 = 34.0;
          this->ot_no_mb_10 = AddOtDirect(OT_TYPE_13, &flt_E7EF78, RenderColoredRectangle, 1u, 0x1000u, 0.0, 0);
        }
        v10 = 1.0;
        v6 = 0.5;
        v3 = 0.0;
      }
    }
  }
  if ( !this->field_16A && (this->flags_16E & 0x40) == 0 && !this->field_118 )
    v220 = 0xD;
  if ( this->field_165 )
  {
    if ( g_QlocLeaderboardTextures[0x1B].texturePtr_0 )
    {
      switch ( pSys->language_8 )
      {
        case 0u:
          *(float *)&v242 = 490.25;
          v131 = 626.0;
          break;
        case 3u:
        case 4u:
          *(float *)&v242 = 513.25;
          v131 = 626.0;
          break;
        case 5u:
          *(float *)&v242 = 500.75;
          v131 = 626.0;
          break;
        case 8u:
          *(float *)&v242 = 512.75;
          v131 = 626.0;
          break;
        default:
          *(float *)&v242 = 513.5;
          v131 = 630.0;
          break;
      }
      *(float *)&v237 = v131;
      dword_E7E894 = (int)&g_QlocLeaderboardTextures[0x1B];
      dword_E863E8 = 0x5B;
      flt_E863B8 = *(float *)&v242 - (double)g_QlocLeaderboardTextures[0x1B].textureWidth_4 * v6;
      byte_E863DE = v4;
      byte_E863DD = v4;
      byte_E863DC = v4;
      byte_E863DF = 0xFF;
      flt_E863BC = *(float *)&v237 - v6 * (double)g_QlocLeaderboardTextures[0x1B].textureHeight_8;
      flt_E863C8 = v3;
      flt_E863C4 = flt_E863C8;
      flt_E863D0 = v10;
      flt_E863CC = flt_E863D0;
      a6r = v3;
      v10 = 1.0;
      this->ot_no_mb_10 = AddOtDirect(OT_TYPE_13, &flt_E863B8, Process_Function_5E6BC0, 5u, 0x1000u, a6r, 0);
      v6 = 0.5;
      v3 = 0.0;
    }
    if ( g_QlocLeaderboardTextures[0x1C].texturePtr_0 && !pSys->language_8 )
    {
      dword_E7E898 = (int)&g_QlocLeaderboardTextures[0x1C];
      dword_E86438 = 0x5C;
      flt_E86408 = 872.25 - (double)g_QlocLeaderboardTextures[0x1C].textureWidth_4 * v6;
      byte_E8642E = v4;
      byte_E8642D = v4;
      byte_E8642C = v4;
      byte_E8642F = 0xFF;
      flt_E8640C = 626.0 - v6 * (double)g_QlocLeaderboardTextures[0x1C].textureHeight_8;
      flt_E86418 = v3;
      flt_E86414 = flt_E86418;
      flt_E86420 = v10;
      flt_E8641C = flt_E86420;
      a6s = v3;
      v10 = 1.0;
      this->ot_no_mb_10 = AddOtDirect(OT_TYPE_13, &flt_E86408, Process_Function_5E6BC0, 5u, 0x1000u, a6s, 0);
      v6 = 0.5;
      v3 = 0.0;
    }
    if ( g_QlocLeaderboardTextures[1].texturePtr_0 )
    {
      v132 = this->field_118;
      if ( v132 >= 0 )
      {
        *(_DWORD *)Buffer = 0;
        v245 = 0;
        v246 = 0;
        v247 = 0;
        v248 = 0;
        v249 = 0;
        v250 = 0;
        v251 = 0;
        if ( v132 < 0xF4240 )
        {
          if ( v132 < 0x3E8 )
            swprintf_wrapper_5E3130(0x20u, Buffer, L"        %3d", v132);
          else
            swprintf_wrapper_5E3130(0x20u, Buffer, L"    %3d,%03d", v132 / 0x3E8, v132 % 0x3E8);
        }
        else
        {
          swprintf_wrapper_5E3130(0x20u, Buffer, L"%3d,%03d,%03d", v132 / 0xF4240, v132 / 0x3E8 % 0x3E8, v132 % 0x3E8);
        }
        switch ( pSys->language_8 )
        {
          case 0u:
            v133 = 602.25;
            break;
          case 3u:
            v133 = 670.25;
            break;
          case 4u:
            v133 = 669.25;
            break;
          case 5u:
            v133 = 713.75;
            break;
          case 8u:
            v133 = 698.75;
            break;
          default:
            v133 = 669.5;
            break;
        }
        *(float *)&v242 = v133;
        cQlocLeaderboards::sub_9E45E0(this, Buffer);
        v134 = *(float *)&v242;
        v236 = 0;
        v135 = 0;
        *(float *)&v237 = 0.0;
        v234 = this->field_94;
        v136 = this->field_94;
        v137 = flt_E86828;
        do
        {
          if ( Buffer[v135] != 0x20 )
          {
            v138 = v134 + (double)v237;
            if ( v135 >= 4 )
            {
              if ( v135 >= 8 )
                v138 = v138 - 24.0;
              else
                v138 = v138 - 12.0;
            }
            v137[0xFFFFFFFC] = v138;
            if ( v135 == 3 || v135 == 7 )
              v139 = 614.0;
            else
              v139 = 612.0;
            v137[0xFFFFFFFD] = v139;
            v140 = *v136;
            textureHeight_8 = (cQlocLocalisedText *)v136[0xFFFFFFE0];
            v141 = (double)(int)textureHeight_8;
            textureHeight_8 = (cQlocLocalisedText *)((char *)textureHeight_8 + 1);
            *(int *)((char *)v136 + &unk_E7E838 - (_UNKNOWN *)this) = (int)&g_QlocLeaderboardTextures[1];
            v137[0xFFFFFFFF] = v141 * 0.03125;
            *v137 = (double)v140 * 0.03125;
            v142 = (double)(int)textureHeight_8;
            textureHeight_8 = (cQlocLocalisedText *)(v140 + 1);
            v137[1] = v142 * 0.03125;
            v137[2] = 0.03125 * (double)(int)textureHeight_8;
            v143 = *((_DWORD *)v137 + 9);
            *((_DWORD *)v137 + 8) = 0x41;
            *((_BYTE *)v137 + 0x16) = v4;
            a6e = 0.0;
            *((_BYTE *)v137 + 0x15) = v4;
            *((_BYTE *)v137 + 0x14) = v4;
            *((_BYTE *)v137 + 0x17) = 0xFF;
            *(_DWORD *)(*(_DWORD *)v143 + 4) = 0x18;
            *(_DWORD *)(*(_DWORD *)v143 + 8) = 0x20;
            if ( v236 == 0xFFFFFE6A )
              this->ot_no_mb_10 = AddOtDirect(OT_TYPE_13, flt_E7E988, RenderColoredRectangle, 4u, 0x1000u, a6e, 0);
            else
              this->ot_no_mb_10 = AddOtDirect(
                                    OT_TYPE_13,
                                    v137 + 0xFFFFFFFC,
                                    Process_Function_5E6BC0,
                                    4u,
                                    0x1000u,
                                    a6e,
                                    0);
            v135 = v236;
            v134 = *(float *)&v242;
            v136 = v234;
          }
          v237 += 0x18;
          ++v135;
          ++v136;
          v137 += 0x14;
          v236 = v135;
          v234 = v136;
        }
        while ( (int)v137 < (int)&flt_E86B98 );
        goto LABEL_333;
      }
    }
  }
  else
  {
    if ( g_QlocLeaderboardTextures[0x18].texturePtr_0 )
    {
      switch ( pSys->language_8 )
      {
        case 0u:
          v105 = 328.0;
          break;
        case 3u:
          v105 = 382.0;
          break;
        case 4u:
          v105 = 384.0;
          break;
        case 5u:
          v105 = 368.0;
          break;
        case 8u:
          v105 = 377.0;
          break;
        default:
          v105 = 385.0;
          break;
      }
      *(float *)&v242 = v105;
      dword_E7E894 = (int)&g_QlocLeaderboardTextures[0x18];
      dword_E863E8 = 0x58;
      flt_E863B8 = *(float *)&v242 - (double)g_QlocLeaderboardTextures[0x18].textureWidth_4 * v6;
      byte_E863DE = v4;
      byte_E863DD = v4;
      byte_E863DC = v4;
      byte_E863DF = 0xFF;
      flt_E863BC = 626.0 - v6 * (double)g_QlocLeaderboardTextures[0x18].textureHeight_8;
      flt_E863C8 = v3;
      flt_E863C4 = flt_E863C8;
      flt_E863D0 = v10;
      flt_E863CC = flt_E863D0;
      a6o = v3;
      v10 = 1.0;
      this->ot_no_mb_10 = AddOtDirect(OT_TYPE_13, &flt_E863B8, Process_Function_5E6BC0, 5u, 0x1000u, a6o, 0);
      v6 = 0.5;
      v3 = 0.0;
    }
    if ( g_QlocLeaderboardTextures[0x19].texturePtr_0 )
    {
      switch ( pSys->language_8 )
      {
        case 0u:
          v106 = 720.0;
          break;
        case 3u:
          v106 = 756.0;
          break;
        case 4u:
          v106 = 832.0;
          break;
        case 5u:
          v106 = 792.0;
          break;
        case 8u:
          v106 = 803.0;
          break;
        default:
          v106 = 768.0;
          break;
      }
      *(float *)&v242 = v106;
      dword_E7E898 = (int)&g_QlocLeaderboardTextures[0x19];
      dword_E86438 = 0x59;
      flt_E86408 = *(float *)&v242 - (double)g_QlocLeaderboardTextures[0x19].textureWidth_4 * v6;
      byte_E8642E = v4;
      byte_E8642D = v4;
      byte_E8642C = v4;
      byte_E8642F = 0xFF;
      flt_E8640C = 626.0 - v6 * (double)g_QlocLeaderboardTextures[0x19].textureHeight_8;
      flt_E86418 = v3;
      flt_E86414 = flt_E86418;
      flt_E86420 = v10;
      flt_E8641C = flt_E86420;
      a6p = v3;
      v10 = 1.0;
      this->ot_no_mb_10 = AddOtDirect(OT_TYPE_13, &flt_E86408, Process_Function_5E6BC0, 5u, 0x1000u, a6p, 0);
      v6 = 0.5;
      v3 = 0.0;
    }
    if ( g_QlocLeaderboardTextures[0x1A].texturePtr_0 && !pSys->language_8 )
    {
      dword_E7E89C = (int)&g_QlocLeaderboardTextures[0x1A];
      dword_E86488 = 0x5A;
      flt_E86458 = 1045.0 - (double)g_QlocLeaderboardTextures[0x1A].textureWidth_4 * v6;
      byte_E8647E = v4;
      byte_E8647D = v4;
      byte_E8647C = v4;
      byte_E8647F = 0xFF;
      flt_E8645C = 626.0 - v6 * (double)g_QlocLeaderboardTextures[0x1A].textureHeight_8;
      flt_E86468 = v3;
      flt_E86464 = flt_E86468;
      flt_E86470 = v10;
      flt_E8646C = flt_E86470;
      a6q = v3;
      v10 = 1.0;
      this->ot_no_mb_10 = AddOtDirect(OT_TYPE_13, &flt_E86458, Process_Function_5E6BC0, 5u, 0x1000u, a6q, 0);
      v6 = 0.5;
      v3 = 0.0;
    }
    if ( g_QlocLeaderboardTextures[1].texturePtr_0 )
    {
      v107 = this->field_12C;
      if ( v107 >= 0 )
      {
        *(_DWORD *)Buffer = 0;
        v245 = 0;
        v246 = 0;
        v247 = 0;
        v248 = 0;
        v249 = 0;
        v250 = 0;
        v251 = 0;
        if ( v107 > 0 )
        {
          if ( v107 < 0xF4240 )
          {
            if ( v107 < 0x3E8 )
              swprintf_wrapper_5E3130(0x20u, Buffer, L"        %3d", v107);
            else
              swprintf_wrapper_5E3130(0x20u, Buffer, L"    %3d,%03d", v107 / 0x3E8, v107 % 0x3E8);
          }
          else
          {
            swprintf_wrapper_5E3130(0x20u, Buffer, L"%3d,%03d,%03d", v107 / 0xF4240, v107 / 0x3E8 % 0x3E8, v107 % 0x3E8);
          }
        }
        else
        {
          swprintf_wrapper_5E3130(0x20u, Buffer, L"          -");
        }
        switch ( pSys->language_8 )
        {
          case 0u:
            v108 = 440.0;
            break;
          case 3u:
            v108 = 492.0;
            break;
          case 4u:
            v108 = 568.0;
            break;
          case 5u:
            v108 = 524.0;
            break;
          case 8u:
            v108 = 534.0;
            break;
          default:
            v108 = 504.0;
            break;
        }
        *(float *)&v242 = v108;
        cQlocLeaderboards::sub_9E45E0(this, Buffer);
        v109 = *(float *)&v242;
        v236 = 0;
        v110 = 0;
        *(float *)&v237 = 0.0;
        v234 = this->field_94;
        v111 = this->field_94;
        v112 = (float *)&unk_E864B8;
        do
        {
          if ( Buffer[v110] != 0x20 )
          {
            v113 = v109 + (double)v237;
            if ( v110 >= 4 )
            {
              if ( v110 >= 8 )
                v113 = v113 - 24.0;
              else
                v113 = v113 - 12.0;
            }
            v112[0xFFFFFFFC] = v113;
            if ( v110 == 3 || v110 == 7 )
              v114 = 614.0;
            else
              v114 = 612.0;
            v112[0xFFFFFFFD] = v114;
            v115 = *v111;
            textureHeight_8 = (cQlocLocalisedText *)v111[0xFFFFFFE0];
            v116 = (double)(int)textureHeight_8;
            textureHeight_8 = (cQlocLocalisedText *)((char *)textureHeight_8 + 1);
            *(int *)((char *)v111 + &unk_E7E80C - (_UNKNOWN *)this) = (int)&g_QlocLeaderboardTextures[1];
            v112[0xFFFFFFFF] = v116 * 0.03125;
            *v112 = (double)v115 * 0.03125;
            v117 = (double)(int)textureHeight_8;
            textureHeight_8 = (cQlocLocalisedText *)(v115 + 1);
            v112[1] = v117 * 0.03125;
            v112[2] = 0.03125 * (double)(int)textureHeight_8;
            v118 = *((_DWORD *)v112 + 9);
            *((_DWORD *)v112 + 8) = 0x41;
            *((_BYTE *)v112 + 0x16) = v4;
            a6c = 0.0;
            *((_BYTE *)v112 + 0x15) = v4;
            *((_BYTE *)v112 + 0x14) = v4;
            *((_BYTE *)v112 + 0x17) = 0xFF;
            *(_DWORD *)(*(_DWORD *)v118 + 4) = 0x18;
            *(_DWORD *)(*(_DWORD *)v118 + 8) = 0x20;
            if ( v236 == 0xFFFFFE75 )
              this->ot_no_mb_10 = AddOtDirect(OT_TYPE_13, flt_E7E988, RenderColoredRectangle, 4u, 0x1000u, a6c, 0);
            else
              this->ot_no_mb_10 = AddOtDirect(
                                    OT_TYPE_13,
                                    v112 + 0xFFFFFFFC,
                                    Process_Function_5E6BC0,
                                    4u,
                                    0x1000u,
                                    a6c,
                                    0);
            v110 = v236;
            v109 = *(float *)&v242;
            v111 = v234;
          }
          v237 += 0x18;
          ++v110;
          ++v111;
          v112 += 0x14;
          v236 = v110;
          v234 = v111;
        }
        while ( (int)v112 < (int)flt_E86828 );
        v10 = 1.0;
        v6 = 0.5;
        v3 = 0.0;
      }
      v119 = this->field_11C;
      if ( v119 >= 0 )
      {
        *(_DWORD *)Buffer = 0;
        v245 = 0;
        v246 = 0;
        v247 = 0;
        v248 = 0;
        v249 = 0;
        v250 = 0;
        v251 = 0;
        if ( v119 < 0xF4240 )
        {
          if ( v119 < 0x3E8 )
            swprintf_wrapper_5E3130(0x20u, Buffer, L"        %3d", v119);
          else
            swprintf_wrapper_5E3130(0x20u, Buffer, L"    %3d,%03d", v119 / 0x3E8, v119 % 0x3E8);
        }
        else
        {
          swprintf_wrapper_5E3130(0x20u, Buffer, L"%3d,%03d,%03d", v119 / 0xF4240, v119 / 0x3E8 % 0x3E8, v119 % 0x3E8);
        }
        switch ( pSys->language_8 )
        {
          case 0u:
            v120 = 760.0;
            break;
          case 3u:
            v120 = 779.0;
            break;
          case 4u:
            v120 = 855.0;
            break;
          case 5u:
            v120 = 823.0;
            break;
          case 8u:
            v120 = 833.0;
            break;
          default:
            v120 = 791.0;
            break;
        }
        *(float *)&v242 = v120;
        cQlocLeaderboards::sub_9E45E0(this, Buffer);
        v121 = *(float *)&v242;
        v236 = 0;
        v122 = 0;
        *(float *)&v237 = 0.0;
        v234 = this->field_94;
        v123 = this->field_94;
        v124 = flt_E86828;
        do
        {
          if ( Buffer[v122] != 0x20 )
          {
            v125 = v121 + (double)v237;
            if ( v122 >= 4 )
            {
              if ( v122 >= 8 )
                v125 = v125 - 24.0;
              else
                v125 = v125 - 12.0;
            }
            v124[0xFFFFFFFC] = v125;
            if ( v122 == 3 || v122 == 7 )
              v126 = 614.0;
            else
              v126 = 612.0;
            v124[0xFFFFFFFD] = v126;
            v127 = *v123;
            textureHeight_8 = (cQlocLocalisedText *)v123[0xFFFFFFE0];
            v128 = (double)(int)textureHeight_8;
            textureHeight_8 = (cQlocLocalisedText *)((char *)textureHeight_8 + 1);
            *(int *)((char *)v123 + &unk_E7E838 - (_UNKNOWN *)this) = (int)&g_QlocLeaderboardTextures[1];
            v124[0xFFFFFFFF] = v128 * 0.03125;
            *v124 = (double)v127 * 0.03125;
            v129 = (double)(int)textureHeight_8;
            textureHeight_8 = (cQlocLocalisedText *)(v127 + 1);
            v124[1] = v129 * 0.03125;
            v124[2] = 0.03125 * (double)(int)textureHeight_8;
            v130 = *((_DWORD *)v124 + 9);
            *((_DWORD *)v124 + 8) = 0x41;
            *((_BYTE *)v124 + 0x16) = v4;
            a6d = 0.0;
            *((_BYTE *)v124 + 0x15) = v4;
            *((_BYTE *)v124 + 0x14) = v4;
            *((_BYTE *)v124 + 0x17) = 0xFF;
            *(_DWORD *)(*(_DWORD *)v130 + 4) = 0x18;
            *(_DWORD *)(*(_DWORD *)v130 + 8) = 0x20;
            if ( v236 == 0xFFFFFE6A )
              this->ot_no_mb_10 = AddOtDirect(OT_TYPE_13, flt_E7E988, RenderColoredRectangle, 4u, 0x1000u, a6d, 0);
            else
              this->ot_no_mb_10 = AddOtDirect(
                                    OT_TYPE_13,
                                    v124 + 0xFFFFFFFC,
                                    Process_Function_5E6BC0,
                                    4u,
                                    0x1000u,
                                    a6d,
                                    0);
            v122 = v236;
            v121 = *(float *)&v242;
            v123 = v234;
          }
          v237 += 0x18;
          ++v122;
          ++v123;
          v124 += 0x14;
          v236 = v122;
          v234 = v123;
        }
        while ( (int)v124 < (int)&flt_E86B98 );
LABEL_333:
        v10 = 1.0;
        v6 = 0.5;
        v3 = 0.0;
      }
    }
  }
  if ( (this->field_170 & 3) != 0 && g_QlocLeaderboardTextures[0x15].texturePtr_0 )
  {
    switch ( pSys->language_8 )
    {
      case 0u:
        v144 = 185.0;
        break;
      case 3u:
        v144 = 178.0;
        break;
      case 4u:
        v144 = 204.0;
        break;
      case 5u:
        v144 = 208.0;
        break;
      case 8u:
        v144 = 212.0;
        break;
      default:
        v144 = 162.0;
        break;
    }
    *(float *)&v242 = v144;
    dword_E7E8F8 = (int)&g_QlocLeaderboardTextures[0x15];
    dword_E86BB8 = 0x55;
    flt_E86B88 = *(float *)&v242 - v6 * (double)g_QlocLeaderboardTextures[0x15].textureWidth_4;
    flt_E86B8C = 680.0 - (double)g_QlocLeaderboardTextures[0x15].textureHeight_8 * 0.25;
    flt_E86BB4 = 7775.5;
    v145 = v10;
    v146 = v3;
    v147 = v145;
    flt_E86B94 = v146;
    if ( v239 )
    {
      flt_E86B98 = v146;
      v148 = v146;
      v149 = v147;
      v150 = v148;
      flt_E86B9C = v149;
      v151 = 0.5;
    }
    else
    {
      flt_E86B98 = 0.5;
      v152 = v146;
      v151 = v147;
      v150 = v152;
      flt_E86B9C = v151;
    }
    flt_E86BA0 = v151;
    if ( (this->field_170 & 3) == 1 )
    {
      byte_E86BAE = v4 >> 1;
      byte_E86BAD = v4 >> 1;
      byte_E86BAC = v4 >> 1;
    }
    else
    {
      byte_E86BAE = v4;
      byte_E86BAD = v4;
      byte_E86BAC = v4;
    }
    a6t = v150;
    byte_E86BAF = 0xFF;
    v10 = 1.0;
    this->ot_no_mb_10 = AddOtDirect(OT_TYPE_13, &flt_E86B88, Process_Function_5E6BC0, 5u, 0x1000u, a6t, 0);
    v6 = 0.5;
    v3 = 0.0;
  }
  if ( (this->field_170 & 0xC) != 0
    && g_QlocLeaderboardTextures[0x12].texturePtr_0
    && g_QlocLeaderboardTextures[0x11].texturePtr_0 )
  {
    switch ( pSys->language_8 )
    {
      case 0u:
        v153 = 435.0;
        break;
      case 3u:
        v153 = 450.0;
        break;
      case 4u:
        v153 = 472.0;
        break;
      case 5u:
        v153 = 485.0;
        break;
      case 8u:
        v153 = 497.0;
        break;
      default:
        v153 = 390.0;
        break;
    }
    v12 = this->field_165 == 0;
    *(float *)&v242 = v153;
    if ( v12 )
    {
      v154 = &g_QlocLeaderboardTextures[0x12];
      dword_E86C08 = 0x52;
    }
    else
    {
      v154 = &g_QlocLeaderboardTextures[0x11];
      dword_E86C08 = 0x51;
    }
    dword_E7E8FC = (int)v154;
    flt_E86BD8 = *(float *)&v242 - v6 * (double)v154->textureWidth_4;
    flt_E86BDC = 681.0 - (double)v154->textureHeight_8 * 0.25;
    flt_E86C04 = 7775.5;
    v155 = v10;
    v156 = v3;
    v157 = v155;
    flt_E86BE4 = v156;
    if ( v239 )
    {
      flt_E86BE8 = v156;
      v158 = v156;
      v159 = v157;
      v160 = v158;
      flt_E86BEC = v159;
      v161 = 0.5;
    }
    else
    {
      flt_E86BE8 = 0.5;
      v162 = v156;
      v161 = v157;
      v160 = v162;
      flt_E86BEC = v161;
    }
    flt_E86BF0 = v161;
    if ( (this->field_170 & 0xC) == 4 )
    {
      byte_E86BFE = v4 >> 1;
      byte_E86BFD = v4 >> 1;
      byte_E86BFC = v4 >> 1;
    }
    else
    {
      byte_E86BFE = v4;
      byte_E86BFD = v4;
      byte_E86BFC = v4;
    }
    a6u = v160;
    byte_E86BFF = 0xFF;
    v10 = 1.0;
    this->ot_no_mb_10 = AddOtDirect(OT_TYPE_13, &flt_E86BD8, Process_Function_5E6BC0, 5u, 0x1000u, a6u, 0);
    v6 = 0.5;
    v3 = 0.0;
  }
  if ( (this->field_170 & 0x30) != 0 && g_QlocLeaderboardTextures[0x16].texturePtr_0 )
  {
    switch ( pSys->language_8 )
    {
      case 0u:
        v163 = 690.0;
        break;
      case 3u:
        v163 = 688.0;
        break;
      case 4u:
        v163 = 725.0;
        break;
      case 5u:
        v163 = 747.0;
        break;
      case 8u:
        v163 = 698.0;
        break;
      default:
        v163 = 651.0;
        break;
    }
    *(float *)&v242 = v163;
    dword_E7E900 = (int)&g_QlocLeaderboardTextures[0x16];
    dword_E86C58 = 0x56;
    flt_E86C28 = *(float *)&v242 - v6 * (double)g_QlocLeaderboardTextures[0x16].textureWidth_4;
    flt_E86C2C = 680.0 - (double)g_QlocLeaderboardTextures[0x16].textureHeight_8 * 0.25;
    flt_E86C54 = 7775.5;
    v164 = v10;
    v165 = v3;
    v166 = v164;
    flt_E86C34 = v165;
    if ( v239 )
    {
      flt_E86C38 = v165;
      v167 = v165;
      v168 = v166;
      v169 = v167;
      flt_E86C3C = v168;
      v170 = 0.5;
    }
    else
    {
      flt_E86C38 = 0.5;
      v171 = v165;
      v170 = v166;
      v169 = v171;
      flt_E86C3C = v170;
    }
    flt_E86C40 = v170;
    if ( (this->field_170 & 0x30) == 0x10 )
    {
      byte_E86C4E = v4 >> 1;
      byte_E86C4D = v4 >> 1;
      byte_E86C4C = v4 >> 1;
    }
    else
    {
      byte_E86C4E = v4;
      byte_E86C4D = v4;
      byte_E86C4C = v4;
    }
    a6v = v169;
    byte_E86C4F = 0xFF;
    v10 = 1.0;
    this->ot_no_mb_10 = AddOtDirect(OT_TYPE_13, &flt_E86C28, Process_Function_5E6BC0, 5u, 0x1000u, a6v, 0);
    v6 = 0.5;
    v3 = 0.0;
  }
  if ( (this->field_170 & 0xC0) != 0 && g_QlocLeaderboardTextures[0x17].texturePtr_0 )
  {
    switch ( pSys->language_8 )
    {
      case 0u:
        v172 = 953.0;
        break;
      case 3u:
        v172 = 921.0;
        break;
      case 4u:
        v172 = 979.0;
        break;
      case 5u:
        v172 = 991.0;
        break;
      case 8u:
        v172 = 919.0;
        break;
      default:
        v172 = 960.0;
        break;
    }
    *(float *)&v242 = v172;
    dword_E7E904 = (int)&g_QlocLeaderboardTextures[0x17];
    dword_E86CA8 = 0x57;
    flt_E86C78 = *(float *)&v242 - v6 * (double)g_QlocLeaderboardTextures[0x17].textureWidth_4;
    flt_E86C7C = 680.0 - (double)g_QlocLeaderboardTextures[0x17].textureHeight_8 * 0.25;
    flt_E86CA4 = 7775.5;
    v173 = v10;
    v174 = v3;
    v175 = v173;
    flt_E86C84 = v174;
    if ( v239 )
    {
      flt_E86C88 = v174;
      v176 = v174;
      v177 = v175;
      v178 = v176;
      flt_E86C8C = v177;
      v179 = 0.5;
    }
    else
    {
      flt_E86C88 = 0.5;
      v180 = v174;
      v179 = v175;
      v178 = v180;
      flt_E86C8C = v179;
    }
    flt_E86C90 = v179;
    if ( (this->field_170 & 0xC0) == 0x40 )
      v4 >>= 1;
    a6w = v178;
    byte_E86C9C = v4;
    byte_E86C9D = v4;
    byte_E86C9E = v4;
    byte_E86C9F = 0xFF;
    v3 = 0.0;
    this->ot_no_mb_10 = AddOtDirect(OT_TYPE_13, &flt_E86C78, Process_Function_5E6BC0, 5u, 0x1000u, a6w, 0);
  }
  if ( (this->flags_16E & 0x40) != 0 )
  {
    v181 = 0x17;
    switch ( (int)(this->field_150 * 10.0) % 0x14 / 5 )
    {
      case 1:
        v181 = 0x1C;
        break;
      case 2:
        v181 = 0x1D;
        break;
      case 3:
        v181 = 0x1E;
        break;
      default:
        break;
    }
  }
  else
  {
    v181 = v220;
  }
  switch ( this->field_16A )
  {
    case 9u:
      v181 = 0x10;
      break;
    case 0xAu:
      v181 = 0xE;
      break;
    case 0xBu:
      v181 = 0xF;
      break;
    case 0xCu:
      v181 = 0x14;
      break;
    case 0xDu:
      v181 = 0x15;
      break;
    case 0xEu:
      v181 = 0x11;
      break;
    case 0xFu:
      v181 = 0x16;
      break;
    case 0x10u:
      v181 = 0x12;
      break;
    default:
      break;
  }
  if ( v181 != this->field_160 )
  {
    for ( i = 0; i < 0x10; ++i )
      MessageControl::Delete(&cMesCtrl, i);
    v3 = 0.0;
  }
  if ( v181 )
  {
    switch ( pSys->language_8 )
    {
      case 0u:
        switch ( v181 )
        {
          case 0xDu:
            goto LABEL_430;
          case 0xEu:
          case 0xFu:
          case 0x11u:
          case 0x12u:
          case 0x14u:
            goto LABEL_432;
          case 0x10u:
          case 0x15u:
            goto LABEL_424;
          case 0x16u:
            goto LABEL_431;
          case 0x17u:
          case 0x1Cu:
          case 0x1Du:
          case 0x1Eu:
            goto LABEL_423;
        }
      case 3u:
        switch ( v181 )
        {
          case 0xDu:
            goto LABEL_430;
          case 0xEu:
          case 0xFu:
          case 0x10u:
          case 0x11u:
          case 0x15u:
            goto LABEL_424;
          case 0x12u:
          case 0x14u:
          case 0x16u:
            goto LABEL_432;
          case 0x17u:
          case 0x1Cu:
          case 0x1Du:
          case 0x1Eu:
            goto LABEL_431;
        }
      case 4u:
        switch ( v181 )
        {
          case 0xDu:
            goto LABEL_430;
          case 0xEu:
          case 0xFu:
          case 0x12u:
          case 0x14u:
            goto LABEL_432;
          case 0x10u:
          case 0x11u:
          case 0x15u:
            goto LABEL_424;
          case 0x16u:
            goto LABEL_431;
          case 0x17u:
          case 0x1Cu:
          case 0x1Du:
          case 0x1Eu:
            goto LABEL_423;
        }
      case 5u:
        switch ( v181 )
        {
          case 0xDu:
            goto LABEL_430;
          case 0xEu:
          case 0xFu:
          case 0x11u:
          case 0x12u:
          case 0x14u:
          case 0x15u:
            goto LABEL_432;
          case 0x10u:
            goto LABEL_424;
          case 0x16u:
            goto LABEL_431;
          case 0x17u:
          case 0x1Cu:
          case 0x1Du:
          case 0x1Eu:
            goto LABEL_423;
        }
      case 8u:
        switch ( v181 )
        {
          case 0xDu:
            goto LABEL_430;
          case 0xEu:
          case 0xFu:
          case 0x11u:
          case 0x12u:
          case 0x14u:
            goto LABEL_432;
          case 0x10u:
          case 0x15u:
            goto LABEL_424;
          case 0x16u:
            goto LABEL_431;
          case 0x17u:
          case 0x1Cu:
          case 0x1Du:
          case 0x1Eu:
            goto LABEL_423;
        }
      default:
        switch ( v181 )
        {
          case 0xDu:
LABEL_430:
            v183 = 1;
            break;
          case 0xEu:
          case 0xFu:
          case 0x11u:
          case 0x12u:
          case 0x14u:
LABEL_432:
            v183 = 4;
            break;
          case 0x10u:
          case 0x15u:
LABEL_424:
            v183 = 5;
            break;
          case 0x16u:
LABEL_431:
            v183 = 3;
            break;
          case 0x17u:
          case 0x1Cu:
          case 0x1Du:
          case 0x1Eu:
LABEL_423:
            v183 = 2;
            break;
        }
        flt_E86CC8 = 128.0;
        word_E86CED = 0;
        flt_E86CCC = 260.0;
        byte_E86CEC = 0;
        byte_E86CEF = 0xBF;
        flt_E86CD4 = 1024.0;
        dword_E86CF8 = 0;
        flt_E86CD8 = 320.0;
        a6x = v3;
        this->ot_no_mb_10 = AddOtDirect(OT_TYPE_13, &flt_E86CC8, RenderColoredRectangle, 1u, 0x1000u, a6x, 0);
        break;
    }
  }
  else
  {
    v183 = (int)textureHeight_8;
  }
  if ( this->field_160 != v181 )
  {
    if ( v181 )
    {
      language_8 = pSys->language_8;
      v185 = 0;
      v186 = 0x1800051;
      if ( language_8 != 4 && (v181 == 0x1C || v181 == 0x1D || v181 == 0x1E) )
      {
        switch ( language_8 )
        {
          case 0u:
            v185 = 0x42;
            break;
          case 3u:
            v185 = 5;
            break;
          case 5u:
            v185 = 0x14;
            break;
          case 8u:
            v185 = 0x22;
            break;
          default:
            v185 = 0x41;
            break;
        }
        v186 = 0x1820051;
      }
      MessageControl::MesSet(
        &cMesCtrl,
        v181 - 1,
        v185 + 0x64,
        0xE0 - cMesCtrl.m_Msg_8[0].m_font_h_1D * (v183 + 1) / 2,
        v186,
        0,
        0,
        5);
      if ( v181 == 0x14 )
      {
        if ( !pBlock )
        {
          v187 = (cQlocLocalisedText *)malloc(8u);
          if ( v187 )
            v188 = cQlocLocalisedText::cQlocLocalisedText(v187);
          else
            v188 = 0;
          pBlock = v188;
          cQlocLocalisedText::sub_4251D0(v188, &NullStr);
        }
        v189 = gQlocText;
        textureHeight_8 = pBlock;
        if ( !gQlocText )
        {
          v190 = (cQlocMessageText *)malloc(0x1B0u);
          if ( v190 )
            v189 = cQlocMessageText::cQlocMessageText(v190);
          else
            v189 = 0;
          gQlocText = v189;
        }
        v191 = v189;
        v192 = cQlocLocalisedText::sub_4242D0(textureHeight_8, "text_leaderboards_signin");
        v193 = (uint16_t **)cQlocMessageText::sub_6C11E0(v191, (int)v192, 0);
        MessageControl::MesSet_0(&cMesCtrl, *v193, 0);
      }
      cMesCtrl.m_Msg_8[0].m_col_80 = 0xFFFFFFFF;
      cMesCtrl.m_Msg_8[0].m_cur_FA = 0;
    }
    this->field_160 = v181;
  }
}
// 7ADD54: using guessed type wchar_t asc_7ADD54[11];
// 7ADD7C: using guessed type wchar_t a3d[12];
// 7ADD98: using guessed type wchar_t a3d03d[13];
// 7ADDB8: using guessed type wchar_t a3d03d03d[14];
// 7ADDDC: using guessed type wchar_t asc_7ADDDC[12];
// E7E278: using guessed type int dword_E7E278;
// E7E27C: using guessed type int dword_E7E27C;
// E7E280: using guessed type int dword_E7E280;
// E7E284: using guessed type int dword_E7E284;
// E7E288: using guessed type int dword_E7E288;
// E7E28C: using guessed type int dword_E7E28C;
// E7E290: using guessed type int dword_E7E290;
// E7E294: using guessed type int dword_E7E294[];
// E7E298: using guessed type int dword_E7E298;
// E7E29C: using guessed type int dword_E7E29C[8];
// E7E2C8: using guessed type int dword_E7E2C8[11];
// E7E2F4: using guessed type int dword_E7E2F4[16];
// E7E334: using guessed type int dword_E7E334[310];
// E7E890: using guessed type int dword_E7E890;
// E7E894: using guessed type int dword_E7E894;
// E7E898: using guessed type int dword_E7E898;
// E7E89C: using guessed type int dword_E7E89C;
// E7E8F8: using guessed type int dword_E7E8F8;
// E7E8FC: using guessed type int dword_E7E8FC;
// E7E900: using guessed type int dword_E7E900;
// E7E904: using guessed type int dword_E7E904;
// E7E988: using guessed type float flt_E7E988[];
// E7E98C: using guessed type float flt_E7E98C;
// E7E994: using guessed type float flt_E7E994[];
// E7E998: using guessed type float flt_E7E998[];
// E7E99C: using guessed type float flt_E7E99C[];
// E7E9A0: using guessed type float flt_E7E9A0[];
// E7E9AC: using guessed type char byte_E7E9AC;
// E7E9AD: using guessed type __int16 word_E7E9AD;
// E7E9AF: using guessed type char byte_E7E9AF;
// E7E9B4: using guessed type float flt_E7E9B4;
// E7E9B8: using guessed type int dword_E7E9B8;
// E7E9D8: using guessed type float flt_E7E9D8;
// E7E9DC: using guessed type float flt_E7E9DC;
// E7E9E4: using guessed type float flt_E7E9E4;
// E7E9E8: using guessed type float flt_E7E9E8;
// E7E9EC: using guessed type float flt_E7E9EC;
// E7E9F0: using guessed type float flt_E7E9F0;
// E7E9FC: using guessed type char byte_E7E9FC;
// E7E9FD: using guessed type char byte_E7E9FD;
// E7E9FE: using guessed type char byte_E7E9FE;
// E7E9FF: using guessed type char byte_E7E9FF;
// E7EA08: using guessed type int dword_E7EA08;
// E7EA28: using guessed type float flt_E7EA28;
// E7EA2C: using guessed type float flt_E7EA2C;
// E7EA34: using guessed type float flt_E7EA34;
// E7EA38: using guessed type float flt_E7EA38;
// E7EA3C: using guessed type float flt_E7EA3C;
// E7EA40: using guessed type float flt_E7EA40;
// E7EA4C: using guessed type char byte_E7EA4C;
// E7EA4D: using guessed type char byte_E7EA4D;
// E7EA4E: using guessed type char byte_E7EA4E;
// E7EA4F: using guessed type char byte_E7EA4F;
// E7EA54: using guessed type float flt_E7EA54;
// E7EA58: using guessed type int dword_E7EA58;
// E7EA78: using guessed type float flt_E7EA78;
// E7EA7C: using guessed type float flt_E7EA7C;
// E7EA84: using guessed type float flt_E7EA84;
// E7EA88: using guessed type float flt_E7EA88;
// E7EA8C: using guessed type float flt_E7EA8C;
// E7EA90: using guessed type float flt_E7EA90;
// E7EA9C: using guessed type char byte_E7EA9C;
// E7EA9D: using guessed type char byte_E7EA9D;
// E7EA9E: using guessed type char byte_E7EA9E;
// E7EA9F: using guessed type char byte_E7EA9F;
// E7EAA8: using guessed type int dword_E7EAA8;
// E7EAC8: using guessed type float flt_E7EAC8;
// E7EACC: using guessed type float flt_E7EACC;
// E7EAD4: using guessed type float flt_E7EAD4;
// E7EAD8: using guessed type float flt_E7EAD8;
// E7EADC: using guessed type float flt_E7EADC;
// E7EAE0: using guessed type float flt_E7EAE0;
// E7EAEC: using guessed type char byte_E7EAEC;
// E7EAED: using guessed type char byte_E7EAED;
// E7EAEE: using guessed type char byte_E7EAEE;
// E7EAEF: using guessed type char byte_E7EAEF;
// E7EAF4: using guessed type float flt_E7EAF4;
// E7EAF8: using guessed type int dword_E7EAF8;
// E7EB18: using guessed type float flt_E7EB18;
// E7EB1C: using guessed type float flt_E7EB1C;
// E7EB24: using guessed type float flt_E7EB24;
// E7EB28: using guessed type float flt_E7EB28;
// E7EB2C: using guessed type float flt_E7EB2C;
// E7EB30: using guessed type float flt_E7EB30;
// E7EB3C: using guessed type char byte_E7EB3C;
// E7EB3D: using guessed type char byte_E7EB3D;
// E7EB3E: using guessed type char byte_E7EB3E;
// E7EB3F: using guessed type char byte_E7EB3F;
// E7EB48: using guessed type int dword_E7EB48;
// E7EB68: using guessed type float flt_E7EB68;
// E7EB6C: using guessed type float flt_E7EB6C;
// E7EB74: using guessed type float flt_E7EB74;
// E7EB78: using guessed type float flt_E7EB78;
// E7EB7C: using guessed type float flt_E7EB7C;
// E7EB80: using guessed type float flt_E7EB80;
// E7EB8C: using guessed type char byte_E7EB8C;
// E7EB8D: using guessed type char byte_E7EB8D;
// E7EB8E: using guessed type char byte_E7EB8E;
// E7EB8F: using guessed type char byte_E7EB8F;
// E7EB94: using guessed type float flt_E7EB94;
// E7EB98: using guessed type int dword_E7EB98;
// E7EBB8: using guessed type float flt_E7EBB8;
// E7EBBC: using guessed type float flt_E7EBBC;
// E7EBC4: using guessed type float flt_E7EBC4;
// E7EBC8: using guessed type float flt_E7EBC8;
// E7EBCC: using guessed type float flt_E7EBCC;
// E7EBD0: using guessed type float flt_E7EBD0;
// E7EBDC: using guessed type char byte_E7EBDC;
// E7EBDD: using guessed type char byte_E7EBDD;
// E7EBDE: using guessed type char byte_E7EBDE;
// E7EBDF: using guessed type char byte_E7EBDF;
// E7EBE8: using guessed type int dword_E7EBE8;
// E7EC08: using guessed type float flt_E7EC08;
// E7EC0C: using guessed type float flt_E7EC0C;
// E7EC14: using guessed type float flt_E7EC14;
// E7EC18: using guessed type float flt_E7EC18;
// E7EC1C: using guessed type float flt_E7EC1C;
// E7EC20: using guessed type float flt_E7EC20;
// E7EC2C: using guessed type char byte_E7EC2C;
// E7EC2D: using guessed type char byte_E7EC2D;
// E7EC2E: using guessed type char byte_E7EC2E;
// E7EC2F: using guessed type char byte_E7EC2F;
// E7EC34: using guessed type float flt_E7EC34;
// E7EC38: using guessed type int dword_E7EC38;
// E7EF78: using guessed type float flt_E7EF78;
// E7EF7C: using guessed type float flt_E7EF7C;
// E7EF84: using guessed type float flt_E7EF84;
// E7EF88: using guessed type float flt_E7EF88;
// E7EF9C: using guessed type char byte_E7EF9C;
// E7EF9D: using guessed type char byte_E7EF9D;
// E7EF9E: using guessed type char byte_E7EF9E;
// E7EF9F: using guessed type char byte_E7EF9F;
// E7EFA8: using guessed type int dword_E7EFA8;
// E7EFC8: using guessed type float flt_E7EFC8[];
// E7EFCC: using guessed type float flt_E7EFCC[];
// E7EFF8: using guessed type int dword_E7EFF8[];
// E7EFFC: using guessed type int dword_E7EFFC[];
// E7F338: using guessed type float flt_E7F338[];
// E7F33C: using guessed type float flt_E7F33C[];
// E7F368: using guessed type int dword_E7F368[];
// E7F36C: using guessed type int dword_E7F36C[];
// E7F838: using guessed type float flt_E7F838[];
// E7F83C: using guessed type float flt_E7F83C[];
// E7F868: using guessed type int dword_E7F868[];
// E7F86C: using guessed type int dword_E7F86C[];
// E86368: using guessed type float flt_E86368;
// E8636C: using guessed type float flt_E8636C;
// E86374: using guessed type float flt_E86374;
// E86378: using guessed type float flt_E86378;
// E8637C: using guessed type float flt_E8637C;
// E86380: using guessed type float flt_E86380;
// E8638C: using guessed type char byte_E8638C;
// E8638D: using guessed type char byte_E8638D;
// E8638E: using guessed type char byte_E8638E;
// E8638F: using guessed type char byte_E8638F;
// E86398: using guessed type int dword_E86398;
// E863B8: using guessed type float flt_E863B8;
// E863BC: using guessed type float flt_E863BC;
// E863C4: using guessed type float flt_E863C4;
// E863C8: using guessed type float flt_E863C8;
// E863CC: using guessed type float flt_E863CC;
// E863D0: using guessed type float flt_E863D0;
// E863DC: using guessed type char byte_E863DC;
// E863DD: using guessed type char byte_E863DD;
// E863DE: using guessed type char byte_E863DE;
// E863DF: using guessed type char byte_E863DF;
// E863E8: using guessed type int dword_E863E8;
// E86408: using guessed type float flt_E86408;
// E8640C: using guessed type float flt_E8640C;
// E86414: using guessed type float flt_E86414;
// E86418: using guessed type float flt_E86418;
// E8641C: using guessed type float flt_E8641C;
// E86420: using guessed type float flt_E86420;
// E8642C: using guessed type char byte_E8642C;
// E8642D: using guessed type char byte_E8642D;
// E8642E: using guessed type char byte_E8642E;
// E8642F: using guessed type char byte_E8642F;
// E86438: using guessed type int dword_E86438;
// E86458: using guessed type float flt_E86458;
// E8645C: using guessed type float flt_E8645C;
// E86464: using guessed type float flt_E86464;
// E86468: using guessed type float flt_E86468;
// E8646C: using guessed type float flt_E8646C;
// E86470: using guessed type float flt_E86470;
// E8647C: using guessed type char byte_E8647C;
// E8647D: using guessed type char byte_E8647D;
// E8647E: using guessed type char byte_E8647E;
// E8647F: using guessed type char byte_E8647F;
// E86488: using guessed type int dword_E86488;
// E86828: using guessed type float flt_E86828[216];
// E86B88: using guessed type float flt_E86B88;
// E86B8C: using guessed type float flt_E86B8C;
// E86B94: using guessed type float flt_E86B94;
// E86B98: using guessed type float flt_E86B98;
// E86B9C: using guessed type float flt_E86B9C;
// E86BA0: using guessed type float flt_E86BA0;
// E86BAC: using guessed type char byte_E86BAC;
// E86BAD: using guessed type char byte_E86BAD;
// E86BAE: using guessed type char byte_E86BAE;
// E86BAF: using guessed type char byte_E86BAF;
// E86BB4: using guessed type float flt_E86BB4;
// E86BB8: using guessed type int dword_E86BB8;
// E86BD8: using guessed type float flt_E86BD8;
// E86BDC: using guessed type float flt_E86BDC;
// E86BE4: using guessed type float flt_E86BE4;
// E86BE8: using guessed type float flt_E86BE8;
// E86BEC: using guessed type float flt_E86BEC;
// E86BF0: using guessed type float flt_E86BF0;
// E86BFC: using guessed type char byte_E86BFC;
// E86BFD: using guessed type char byte_E86BFD;
// E86BFE: using guessed type char byte_E86BFE;
// E86BFF: using guessed type char byte_E86BFF;
// E86C04: using guessed type float flt_E86C04;
// E86C08: using guessed type int dword_E86C08;
// E86C28: using guessed type float flt_E86C28;
// E86C2C: using guessed type float flt_E86C2C;
// E86C34: using guessed type float flt_E86C34;
// E86C38: using guessed type float flt_E86C38;
// E86C3C: using guessed type float flt_E86C3C;
// E86C40: using guessed type float flt_E86C40;
// E86C4C: using guessed type char byte_E86C4C;
// E86C4D: using guessed type char byte_E86C4D;
// E86C4E: using guessed type char byte_E86C4E;
// E86C4F: using guessed type char byte_E86C4F;
// E86C54: using guessed type float flt_E86C54;
// E86C58: using guessed type int dword_E86C58;
// E86C78: using guessed type float flt_E86C78;
// E86C7C: using guessed type float flt_E86C7C;
// E86C84: using guessed type float flt_E86C84;
// E86C88: using guessed type float flt_E86C88;
// E86C8C: using guessed type float flt_E86C8C;
// E86C90: using guessed type float flt_E86C90;
// E86C9C: using guessed type char byte_E86C9C;
// E86C9D: using guessed type char byte_E86C9D;
// E86C9E: using guessed type char byte_E86C9E;
// E86C9F: using guessed type char byte_E86C9F;
// E86CA4: using guessed type float flt_E86CA4;
// E86CA8: using guessed type int dword_E86CA8;
// E86CC8: using guessed type float flt_E86CC8;
// E86CCC: using guessed type float flt_E86CCC;
// E86CD4: using guessed type float flt_E86CD4;
// E86CD8: using guessed type float flt_E86CD8;
// E86CEC: using guessed type char byte_E86CEC;
// E86CED: using guessed type __int16 word_E86CED;
// E86CEF: using guessed type char byte_E86CEF;
// E86CF8: using guessed type int dword_E86CF8;

//======================================================================
// cQlocLeaderboards::a_9ECE90
// FO: 0x005EADE0 | RVA: 0x005EB9E0 | VA: 0x009EB9E0 | address: VERIFIED
// 1.1.0 FO: 0x005EC290 | RVA: 0x005ECE90 | VA: 0x009ECE90 | code: same
// called by: titleMain
//======================================================================
int __thiscall cQlocLeaderboards::a_9ECE90(cQlocLeaderboards *this)
{
  uint32_t osTickCount_Init_C; // edi
  uint32_t v3; // eax
  double v4; // st7
  signed __int8 flags_16E; // al
  uint8_t v6; // al
  bool v7; // zf
  uint8_t v8; // al
  uint8_t v9; // cl
  uint8_t v10; // al
  uint8_t v11; // al
  uint8_t v12; // al
  cQloc *Qloc; // eax
  float v15; // [esp+Ch] [ebp-8h]
  float v16; // [esp+Ch] [ebp-8h]
  float v17; // [esp+Ch] [ebp-8h]
  float v18; // [esp+10h] [ebp-4h]
  int savedregs; // [esp+14h] [ebp+0h] BYREF

  osTickCount_Init_C = this->osTickCount_Init_C;
  v3 = OSGetTick();
  this->osTickCount_Init_C = v3;
  v18 = (double)(v3 - osTickCount_Init_C) / 1000.0;
  v4 = v18;
  v15 = v18 * 2.0 + this->field_148;
  this->field_148 = v15;
  if ( v15 >= 2.0 )
    this->field_148 = v15 - 2.0;
  if ( this->field_158 > 0.0 )
    this->field_158 = this->field_158 - v4;
  flags_16E = this->flags_16E;
  if ( (flags_16E & 0x40) != 0 && flags_16E >= 0 && !this->field_16A && !this->field_16B )
  {
    v16 = v4 + this->field_150;
    this->field_150 = v16;
    if ( v16 >= 20.0 )
    {
      this->field_16A = 0xB;
      this->field_158 = 1.0;
    }
  }
  if ( this->field_16B == 1 )
  {
    if ( get_bool_this_0D1_2AA680_xref(gSteam) )
    {
      this->field_16B = 2;
    }
    else
    {
      v17 = v18 + this->field_154;
      this->field_154 = v17;
      if ( v17 >= 20.0 )
        this->field_16B = 0;
    }
  }
  else if ( this->field_16B == 2 && !get_bool_this_0D1_2AA680_xref(gSteam) )
  {
    this->field_16B = 0;
  }
  cQlocLeaderboards::sub_9E4E40(this, (int)&savedregs, SLODWORD(v18));
  if ( this->field_16A )
  {
    *(_WORD *)&this->field_16F = 0x5555;
  }
  else
  {
    v6 = this->field_16F & 0xCC | 0x22;
    v7 = this->field_163 == 0;
    this->field_16F = v6;
    if ( v7 )
      v8 = v6 & 0xF3 | 8;
    else
      v8 = v6 & 0xF3 | 4;
    v9 = this->field_165;
    this->field_16F = v8;
    v10 = this->field_170 & 0xF3 | 8;
    this->field_170 = v10;
    if ( (v9 || this->field_11C <= 0) && (v9 != 1 || this->field_118 <= 0) )
    {
      this->field_16F = this->field_16F & 0x3F | 0x40;
      this->field_170 = v10 & 0xC | 0x51;
    }
    else
    {
      v7 = (this->flags_16E & 0x40) == 0;
      this->field_16F = this->field_16F & 0x3F | 0x80;
      if ( v7 && this->field_118 > 0 )
        v11 = v10 & 0xFC | 2;
      else
        v11 = v10 & 0xFC | 1;
      this->field_170 = v11;
      v12 = v11 & 0xCF | 0x20;
      this->field_170 = v12;
      if ( (v9 || (int)this->field_12C <= 0) && (v9 != 1 || (this->field_130 & 0x80000000) != 0) )
        this->field_170 = v12 & 0x3F | 0x40;
      else
        this->field_170 = v12 & 0x3F | 0x80;
    }
  }
  cQlocLeaderboards::sub_9E6810(this);
  cQlocLeaderboards::sub_9E8ED0(this);
  if ( iLastUsedController == ControllerType_Mouse )
  {
    Qloc = cQloc::GetQloc();
    cQloc::renderMouse(Qloc);
  }
  return this->flags_16E >> 7;
}

//======================================================================
// clear6Fields_5EBD10
// FO: 0x005EB110 | RVA: 0x005EBD10 | VA: 0x009EBD10 | address: VERIFIED
// 1.1.0 FO: 0x005EC5C0 | RVA: 0x005ED1C0 | VA: 0x009ED1C0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int __thiscall clear6Fields_5EBD10(_DWORD *this)
{
  *this = 0;
  *(this + 1) = 0;
  *(this + 2) = 0;
  *(this + 3) = 0;
  *(this + 4) = 0;
  *(this + 5) = 0;
  return 0;
}

//======================================================================
// true_5ED1E0
// FO: 0x005EB130 | RVA: 0x005EBD30 | VA: 0x009EBD30 | address: VERIFIED
// 1.1.0 FO: 0x005EC5E0 | RVA: 0x005ED1E0 | VA: 0x009ED1E0 | code: same
// called by: Close_File_And_Return_Size, Close_File_With_Size_Check, GExit::Decreator, ProcessObjectAction, ProcessObjectState, State_Process, call_true_5ED1E0_5EC9D0, call_true_5ED1E0_5ECAE0 (+10 more)
//======================================================================
char true_5ED1E0()
{
  return 1;
}

//======================================================================
// InitAsyncObject
// FO: 0x005EB140 | RVA: 0x005EBD40 | VA: 0x009EBD40 | address: VERIFIED
// 1.1.0 FO: 0x005EC5F0 | RVA: 0x005ED1F0 | VA: 0x009ED1F0 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: call_InitAsyncObject_5EC230, call_InitAsyncObject_5EC310
//======================================================================
bool __thiscall InitAsyncObject(_DWORD *this)
{
  HANDLE EventA; // eax

  *this = 0;
  this[1] = 0;
  this[2] = 0;
  this[3] = 0;
  this[4] = 0;
  EventA = CreateEventA(0, 0, 0, 0);
  this[4] = EventA;
  return EventA && EventA != (HANDLE)0xFFFFFFFF;
}

//======================================================================
// CloseFileHandle
// FO: 0x005EB180 | RVA: 0x005EBD80 | VA: 0x009EBD80 | address: VERIFIED
// 1.1.0 FO: 0x005EC630 | RVA: 0x005ED230 | VA: 0x009ED230 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: Close_File_And_Return_Size, Close_File_With_Size_Check, InitEventHandler, ProcessObjectAction, ProcessObjectState, State_Process, call_CloseFileHandle_5EC6F0, call_CloseFileHandle_5EC720 (+8 more)
//======================================================================
int __thiscall CloseFileHandle(void *this)
{
  int result; // eax

  result = *((_DWORD *)this + 4);
  if ( result )
  {
    if ( result != 0xFFFFFFFF )
    {
      CloseHandle(*((HANDLE *)this + 4));
      result = 0;
      *(_DWORD *)this = 0;
      *((_DWORD *)this + 1) = 0;
      *((_DWORD *)this + 2) = 0;
      *((_DWORD *)this + 3) = 0;
      *((_DWORD *)this + 4) = 0;
      *((_DWORD *)this + 5) = 0;
    }
  }
  return result;
}

//======================================================================
// FALSE_5ED270
// FO: 0x005EB1C0 | RVA: 0x005EBDC0 | VA: 0x009EBDC0 | address: VERIFIED
// 1.1.0 FO: 0x005EC670 | RVA: 0x005ED270 | VA: 0x009ED270 | code: same
// called by: nobody found
//======================================================================
int FALSE_5ED270()
{
  return 0;
}

//======================================================================
// dynInit_flt_E86D98_plusPi_703010
// FO: 0x00702410 | RVA: 0x00703010 | VA: 0x00B03010 | address: VERIFIED
// 1.1.0 FO: 0x00703760 | RVA: 0x00704360 | VA: 0x00B04360 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_E86D98_plusPi_703010()
{
  flt_E86D98 = flt_82F340 + 3.141592741012573;
}
// 82F340: using guessed type float flt_82F340;
// E86D98: using guessed type float flt_E86D98;

