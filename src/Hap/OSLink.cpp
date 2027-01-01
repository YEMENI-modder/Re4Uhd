// Hap/OSLink.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 2 | FO 0x00571D80 .. 0x00571E00

#include "bio4.h"

// ---- Globals used only by this file ----
OSLinkData_mb g_OSLinkData_Em[75] = // EXE VA 0x00BA44A0 (1.1.0: 0x00BA51F8) LIKELY
{
  {
    26u,
    &_prologPl_ada,
    &_epilogPl_ada_nullsub,
    &_unresolvedPl_ada_nullsub
  },
  { 82u, &_prologPl03, &_epilogPl03_nullsub, &_unresolvedPl03_nullsub },
  {
    189u,
    &_prologPl_hunk,
    &_epilogPl_hunk_nullsub,
    &_unresolvedPl_hunk_nullsub
  },
  {
    198u,
    &_prologPl_klauser,
    &_epilogPl_klauser_nullsub,
    &_unresolvedPl_klauser_nullsub
  },
  {
    200u,
    &_prologPl_wesker,
    &_epilogPl_wesker_nullsub,
    &_unresolvedPl_wesker_nullsub
  },
  { 118u, &_prologPl0e, &_epilogPl0e_nullsub, &_unresolvedPl0e_nullsub },
  { 94u, &_prologPl0f, &_epilogPl0f_nullsub, &_unresolvedPl0f_nullsub },
  { 122u, &_prologPl10, &_epilogPl10_nullsub, &_unresolvedPl10_nullsub },
  { 99u, &_prologPl11, &_epilogPl11_nullsub, &_unresolvedPl11_nullsub },
  { 108u, &_prologPl12, &_epilogPl12_nullsub, &_unresolvedPl12_nullsub },
  { 74u, &_prologPl_luis, &_epilogPl_luis, &_unresolvedPl_luis },
  { 319u, &_prologPl_subleon, &_epilogPl_subleon, &_unresolvedPl_subleon },
  {
    25u,
    &_prologEm10set,
    &_epillogEm10set_nullsub,
    &_unresolvedEm10set_nullsub
  },
  {
    31u,
    &_prologEm11set,
    &_epillogEm11set_nullsub,
    &_unresolvedEm11set_nullsub
  },
  {
    44u,
    &_prologEm12set,
    &_epillogEm12set_nullsub,
    &_unresolvedEm12set_nullsub
  },
  {
    79u,
    &_prologEm13set,
    &_epillogEm13set_nullsub,
    &_unresolvedEm13set_nullsub
  },
  {
    80u,
    &_prologEm14set,
    &_epillogEm14set_nullsub,
    &_unresolvedEm14set_nullsub
  },
  {
    47u,
    &_prologEm15set,
    &_epillogEm15set_nullsub,
    &_unresolvedEm15set_nullsub
  },
  {
    49u,
    &_prologEm16set,
    &_epillogEm16set_nullsub,
    &_unresolvedEm16set_nullsub
  },
  {
    51u,
    &_prologEm17set,
    &_epillogEm17set_nullsub,
    &_unresolvedEm17set_nullsub
  },
  { 53u, &_prologEm18, &_epilogEm18_nullsub, &_unresolvedEm18_nullsub },
  {
    55u,
    &_prologEm19set,
    &_epilogEm19set_nullsub,
    &_unresolvedEm19set_nullsub
  },
  {
    59u,
    &_prologEm1aset,
    &_epilogEm1aset_nullsub,
    &_unresolvedEm1aset_nullsub
  },
  {
    61u,
    &_prologEm1bset,
    &_epilogEm1bset_nullsub,
    &_unresolvedEm1bset_nullsub
  },
  {
    158u,
    &_prologEm1cset,
    &_epilogEm1cset_nullsub,
    &_unresolvedEm1cset_nullsub
  },
  {
    171u,
    &_prologEm1dset,
    &_epilogEm1dset_nullsub,
    &_unresolvedEm1dset_nullsub
  },
  {
    177u,
    &_prologEm1eset,
    &_epilogEm1eset_nullsub,
    &_unresolvedEm1eset_nullsub
  },
  {
    5u,
    &_prologEm1fset,
    &_epilogEm1fset_nullsub,
    &_unresolvedEm1fset_nullsub
  },
  {
    13u,
    &_prologEm20set,
    &_epilogEm20set_nullsub,
    &_unresolvedEm20set_nullsub
  },
  { 15u, &_prologEm21, &_epilogEm21_nullsub, &_unresolvedEm21_nullsub },
  { 17u, &_prologEm22, &_epilogEm22_nullsub, &_unresolvedEm22_nullsub },
  { 19u, &_prologEm23, &_epilogEm23_nullsub, &_unresolvedEm23_nullsub },
  { 21u, &_prologEm24, &_epilogEm24_nullsub, &_unresolvedEm24_nullsub },
  { 23u, &_prologEm25, &_epilogEm25_nullsub, &_unresolvedEm25_nullsub },
  { 33u, &_prologEm26, &_epilogEm26_nullsub, &_unresolvedEm26_nullsub },
  { 38u, &_prologEm27, &_epilogEm27_nullsub, &_unresolvedEm27_nullsub },
  { 42u, &_prologEm28, &_epilogEm28_nullsub, &_unresolvedEm28_nullsub },
  { 63u, &_prologEm29, &_epilogEm29_nullsub, &_unresolvedEm29_nullsub },
  { 65u, &_prologEm2a, &_epilogEm2a_nullsub, &_unresolvedEm2a_nullsub },
  { 68u, &_prologEm2b, &_epilogEm2b_nullsub, &_unresolvedEm2b_nullsub },
  { 72u, &_prologEm2c, &_epilogEm2c_nullsub, &_unresolvedEm2c_nullsub },
  { 76u, &_prologEm2d, &_epilogEm2d_nullsub, &_unresolvedEm2d_nullsub },
  { 84u, &_prologEm2e, &_epilogEm2e_nullsub, &_unresolvedEm2e_nullsub },
  { 86u, &_prologEm2f, &_epilogEm2f_nullsub, &_unresolvedEm2f_nullsub },
  { 88u, &_prologEm30, &_epilogEm30_nullsub, &_unresolvedEm30_nullsub },
  { 167u, &_prologEm31, &_epilogEm31_nullsub, &_unresolvedEm31_nullsub },
  { 151u, &_prologEm32, &_epilogEm32_nullsub, &_unresolvedEm32_nullsub },
  { 101u, &_prologEm34, &_epilogEm34_nullsub, &_unresolvedEm34_nullsub },
  { 124u, &_prologEm35, &_epilogEm35_nullsub, &_unresolvedEm35_nullsub },
  { 164u, &_prologEm36, &_epilogEm36_nullsub, &_unresolvedEm36_nullsub },
  { 154u, &_prologEm38, &_epilogEm38_nullsub, &_unresolvedEm38_nullsub },
  { 131u, &_prologEm39, &_epilogEm39_nullsub, &_unresolvedEm39_nullsub },
  { 185u, &_prologEm3a, &_epilogEm3a_nullsub, &_unresolvedEm3a_nullsub },
  { 128u, &_prologEm3b, &_epilogEm3b_nullsub, &_unresolvedEm3b_nullsub },
  { 141u, &_prologEm3c, &_epilogEm3c_nullsub, &_unresolvedEm3c_nullsub },
  { 156u, &_prologEm3d, &_epilogEm3d_nullsub, &_unresolvedEm3d_nullsub },
  {
    183u,
    &_prologEmmark,
    &_epilogEmmark_nullsub,
    &_unresolvedEmmark_nullsub
  },
  { 265u, &_prologEm3f, &_epilogEm3f_nullsub, &_unresolvedEm3f_nullsub },
  {
    274u,
    &_prologEm40set,
    &_epilogEm40set_nullsub,
    &_unresolvedEm40set_nullsub
  },
  {
    276u,
    &_prologEm41set,
    &_epilogEm41set_nullsub,
    &_unresolvedEm41set_nullsub
  },
  {
    290u,
    &_prologEm42set,
    &_epilogEm42set_nullsub,
    &_unresolvedEm42set_nullsub
  },
  {
    292u,
    &_prologEm43set,
    &_epilogEm43set_nullsub,
    &_unresolvedEm43set_nullsub
  },
  {
    294u,
    &_prologEm44set,
    &_epilogEm44set_nullsub,
    &_unresolvedEm44set_nullsub
  },
  {
    296u,
    &_prologEm45set,
    &_epilogEm45set_nullsub,
    &_unresolvedEm45set_nullsub
  },
  {
    298u,
    &_prologEm46set,
    &_epilogEm46set_nullsub,
    &_unresolvedEm46set_nullsub
  },
  {
    300u,
    &_prologEm47set,
    &_epilogEm47set_nullsub,
    &_unresolvedEm47set_nullsub
  },
  {
    302u,
    &_prologEm48set,
    &_epilogEm48set_nullsub,
    &_unresolvedEm48set_nullsub
  },
  {
    304u,
    &_prologEm49set,
    &_epilogEm49set_nullsub,
    &_unresolvedEm49set_nullsub
  },
  {
    306u,
    &_prologEm4aset,
    &_epilogEm4aset_nullsub,
    &_unresolvedEm4aset_nullsub
  },
  {
    308u,
    &_prologEm4bset,
    &_epilogEm4bset_nullsub,
    &_unresolvedEm4bset_nullsub
  },
  {
    310u,
    &_prologEm4cset,
    &_epilogEm4cset_nullsub,
    &_unresolvedEm4cset_nullsub
  },
  {
    312u,
    &_prologEm4dset,
    &_epilogEm4dset_nullsub,
    &_unresolvedEm4dset_nullsub
  },
  { 314u, &_prologEm4e, &_epilogEm4e_nullsub, &_unresolvedEm4e_nullsub },
  {
    316u,
    &_prologEm4fset,
    &_epilogEm4fset_nullsub,
    &_unresolvedEm4fset_nullsub
  },
  { 0u, NULL, NULL, NULL }
};
OSLinkData_mb g_OSLinkData_Wep[43] = // EXE VA 0x00BA4950 (1.1.0: 0x00BA56A8) LIKELY
{
  {
    162u,
    &_prologPl_wep00,
    &_epilogPl_wep00,
    &_unresolvedPl_wep00_nullsub
  },
  { 8u, &_prologPl_wep01, &_epilogPl_wep01, &_unresolvedPl_wep01_nullsub },
  {
    10u,
    &_prologPl_wep02,
    &_epilogPl_wep02,
    &_unresolvedPl_wep02_nullsub
  },
  {
    139u,
    &_prologPl_wep04,
    &_epilogPl_wep04,
    &_unresolvedPl_wep04_nullsub
  },
  {
    135u,
    &_prologPl_wep05,
    &_epilogPl_wep05,
    &_unresolvedPl_wep05_nullsub
  },
  {
    137u,
    &_prologPl_wep06,
    &_epilogPl_wep06,
    &_unresolvedPl_wep06_nullsub
  },
  {
    70u,
    &_prologPl_wep07,
    &_epilogPl_wep07,
    &_unresolvedPl_wep07_nullsub
  },
  {
    143u,
    &_prologPl_wep08,
    &_epilogPl_wep08,
    &_unresolvedPl_wep08_nullsub
  },
  {
    126u,
    &_prologPl_wep09,
    &_epilogPl_wep09,
    &_unresolvedPl_wep09_nullsub
  },
  {
    112u,
    &_prologPl_wep10,
    &_epilogPl_wep10,
    &_unresolvedPl_wep10_nullsub
  },
  {
    110u,
    &_prologPl_wep11,
    &_epilogPl_wep11,
    &_unresolvedPl_wep11_nullsub
  },
  {
    114u,
    &_prologPl_wep12,
    &_epilogPl_wep12,
    &_unresolvedPl_wep12_nullsub
  },
  {
    116u,
    &_prologPl_wep13,
    &_epilogPl_wep13_nullsub,
    &_unresolvedPl_wep13_nullsub
  },
  {
    36u,
    &_prologPl_wep14,
    &_epilogPl_wep14_nullsub,
    &_unresolvedPl_wep14_nullsub
  },
  {
    133u,
    &_prologPl_wep15,
    &_epilogPl_wep15,
    &_unresolvedPl_wep15_nullsub
  },
  {
    120u,
    &_prologPl_wep16,
    &_epilogPl_wep16_nullsub,
    &_unresolvedPl_wep16_nullsub
  },
  {
    145u,
    &_prologPl_wep17,
    &_epilogPl_wep17,
    &_unresolvedPl_wep17_nullsub
  },
  {
    103u,
    &_prologPl_wep19,
    &_epilogPl_wep19,
    &_unresolvedPl_wep19_nullsub
  },
  {
    192u,
    &_prologPl_wep26,
    &_epilogPl_wep26_nullsub,
    &_unresolvedPl_wep26_nullsub
  },
  {
    194u,
    &_prologPl_wep27,
    &_epilogPl_wep27,
    &_unresolvedPl_wep27_nullsub
  },
  {
    196u,
    &_prologPl_wep28,
    &_epilogPl_wep28,
    &_unresolvedPl_wep28_nullsub
  },
  {
    219u,
    &_prologPl_wep29,
    &_epilogPl_wep29,
    &_unresolvedPl_wep29_nullsub
  },
  {
    179u,
    &_prologPl_wep30,
    &_epilogPl_wep30,
    &_unresolvedPl_wep30_nullsub
  },
  {
    175u,
    &_prologPl_wep33,
    &_epilogPl_wep33,
    &_unresolvedPl_wep33_nullsub
  },
  {
    205u,
    &_prologPl_wep34,
    &_epilogPl_wep34,
    &_unresolvedPl_wep34_nullsub
  },
  {
    207u,
    &_prologPl_wep35,
    &_epilogPl_wep35,
    &_unresolvedPl_wep35_nullsub
  },
  {
    209u,
    &_prologPl_wep36,
    &_epilogPl_wep36,
    &_unresolvedPl_wep36_nullsub
  },
  {
    211u,
    &_prologPl_wep37,
    &_epilogPl_wep37,
    &_unresolvedPl_wep37_nullsub
  },
  {
    213u,
    &_prologPl_wep38,
    &_epilogPl_wep38,
    &_unresolvedPl_wep38_nullsub
  },
  {
    215u,
    &_prologPl_wep39,
    &_epilogPl_wep39,
    &_unresolvedPl_wep39_nullsub
  },
  {
    217u,
    &_prologPl_wep40,
    &_epilogPl_wep40,
    &_unresolvedPl_wep40_nullsub
  },
  {
    221u,
    &_prologPl_wep41,
    &_epilogPl_wep41,
    &_unresolvedPl_wep41_nullsub
  },
  {
    223u,
    &_prologPl_wep42,
    &_epilogPl_wep42,
    &_unresolvedPl_wep42_nullsub
  },
  {
    225u,
    &_prologPl_wep43,
    &_epilogPl_wep43,
    &_unresolvedPl_wep43_nullsub
  },
  {
    227u,
    &_prologPl_wep44,
    &_epilogPl_wep44,
    &_unresolvedPl_wep44_nullsub
  },
  {
    250u,
    &_prologPl_wep45,
    &_epilogPl_wep45,
    &_unresolvedPl_wep45_nullsub
  },
  {
    253u,
    &_prologPl_wep47,
    &_epilogPl_wep47,
    &_unresolvedPl_wep47_nullsub
  },
  {
    256u,
    &_prologPl_wep48,
    &_epilogPl_wep48,
    &_unresolvedPl_wep48_nullsub
  },
  {
    258u,
    &_prologPl_wep49,
    &_epilogPl_wep49,
    &_unresolvedPl_wep49_nullsub
  },
  {
    260u,
    &_prologPl_wep50,
    &_epilogPl_wep50,
    &_unresolvedPl_wep50_nullsub
  },
  {
    269u,
    &_prologPl_wep51,
    &_epilogPl_wep51_nullsub,
    &_unresolvedPl_wep51_nullsub
  },
  {
    321u,
    &_prologPl_wep54,
    &_epilogPl_wep54,
    &_unresolvedPl_wep54_nullsub
  },
  { 0u, NULL, NULL, NULL }
};
OSLinkData_mb g_OSLinkData_Room[19] = // EXE VA 0x00BA4C00 (1.1.0: 0x00BA5958) LIKELY
{
  { 66u, &_prologSt0, &_epilogSt0_nullsub, &_unresolvedSt0 },
  { 146u, &_prologSt1, &_epilogSt1_nullsub, &_unresolvedSt1 },
  { 149u, &_prologSt1, &_epilogSt1_nullsub, &_unresolvedSt1 },
  { 152u, &_prologSt1, &_epilogSt1_nullsub, &_unresolvedSt1 },
  { 165u, &_prologSt1, &_epilogSt1_nullsub, &_unresolvedSt1 },
  { 147u, &_prologSt2, &_epilogSt2_nullsub, &_unresolvedSt2 },
  { 159u, &_prologSt2, &_epilogSt2_nullsub, &_unresolvedSt2 },
  { 160u, &_prologSt2, &_epilogSt2_nullsub, &_unresolvedSt2 },
  { 187u, &_prologSt2, &_epilogSt2_nullsub, &_unresolvedSt2 },
  { 243u, &_prologSt2, &_epilogSt2_nullsub, &_unresolvedSt2 },
  { 148u, &_prologSt3, &_epilogSt3_nullsub, &_unresolvedSt3 },
  { 201u, &_prologSt3, &_epilogSt3_nullsub, &_unresolvedSt3 },
  { 202u, &_prologSt3, &_epilogSt3_nullsub, &_unresolvedSt3 },
  { 203u, &_prologSt3, &_epilogSt3_nullsub, &_unresolvedSt3 },
  { 186u, &_prologSt4, &_epilogSt4_nullsub, &_unresolvedSt4 },
  { 261u, &_prologSt5, &_epilogSt5_nullsub, &_unresolvedSt5 },
  { 266u, &_prologSt6, &_epilogSt6_nullsub, &_unresolvedSt6 },
  { 272u, &_prologSt7, &_epilogSt7_nullsub, &_unresolvedSt7 },
  { 0u, NULL, NULL, NULL }
};
OSLinkData_mb g_OSLinkData_Sscrn[1] = { { 0u, &SubScreenTask, &_epilogSs_main, &_unresolvedSs_main } }; // EXE VA 0x00BA4D30 (1.1.0: 0x00BA5A88) LIKELY

//======================================================================
// OSLink
// FO: 0x00571D80 | RVA: 0x00572980 | VA: 0x00972980 | address: VERIFIED
// 1.1.0 FO: 0x00573110 | RVA: 0x00573D10 | VA: 0x00973D10 | code: same
// called by: DLL_Link
//======================================================================
int OSLink(OSModuleHeader *pModule, uint32_t *pBss, int relCategory, int relNo)
{
  OSLinkData_mb *oSLinkData;
  OSLinkData_mb *v6[4];

  v6[0] = g_OSLinkData_Em;
  v6[1] = g_OSLinkData_Room;
  v6[2] = g_OSLinkData_Wep;
  v6[3] = g_OSLinkData_Sscrn;
  oSLinkData = v6[relCategory];
  do
  {
    if ( oSLinkData->rel_no_0 == relNo )
      break;
    ++oSLinkData;
  }
  while ( oSLinkData->prolog_4 );
  pModule->prolog_34 = oSLinkData->prolog_4;
  pModule->epilog_38 = oSLinkData->epilog_8;
  pModule->unresolved_3C = oSLinkData->unresolved_C;
  return 1;
}

//======================================================================
// OSUnlink
// FO: 0x00571E00 | RVA: 0x00572A00 | VA: 0x00972A00 | address: VERIFIED
// 1.1.0 FO: 0x00573190 | RVA: 0x00573D90 | VA: 0x00973D90 | code: same
// called by: DLL_Unlink
//======================================================================
int OSUnlink(OSModuleHeader *oSModuleHeader)
{
  oSModuleHeader->prolog_34 = 0;
  oSModuleHeader->epilog_38 = 0;
  oSModuleHeader->unresolved_3C = 0;
  return 0;
}

