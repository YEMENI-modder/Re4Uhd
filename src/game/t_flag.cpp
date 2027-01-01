// game/t_flag.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 7 | FO 0x002D0450 .. 0x002D0BC0

#include "bio4.h"

// ---- Globals used only by this file ----
FE_DATA fe_data[12] = // EXE VA 0x00C11A28 (1.1.0: 0x00C15208) LIKELY
{
  { "DEBUG", (uint32_t *)0x85A7C0, 128u, 0u, &dbg_s, 128u },
  { "STOP", (uint32_t *)0x85A8D0, 32u, 0u, &spf_s, 27u },
  { "STATUS", (uint32_t *)0x85F77C, 128u, 0u, &sta_s, 128u },
  { "SYSTEM", (uint32_t *)0x85A7B4, 32u, 0u, &sys_s, 32u },
  { "ITEM_SET", (uint32_t *)0x85F9EC, 256u, 0u, &itf_s, 16u },
  { "SCENARIO", (uint32_t *)0x85FA2C, 256u, 0u, &scf_s, 64u },
  { "KEY_LOCK", (uint32_t *)0x85FA4C, 256u, 0u, &kyf_s, 1u },
  { "ROOM", (uint32_t *)0x85A8D4, 128u, 0u, NULL, 0u },
  { "ROOM_SAVE", NULL, 32u, 0u, NULL, 0u },
  { "EXTRA", (uint32_t *)0x862DF4, 32u, 0u, &cfg_s, 16u },
  { "CONFIG", &SystemSave, 32u, 0u, &cfg_s, 6u },
  { "DISP", (uint32_t *)0x85A7B8, 32u, 0u, &dpf_s, 23u }
};
void (__cdecl *func_tbl_504[2])(TEST_flagEdit *pTest) = { &FlagEdit_move, &FlagEdit_die }; // EXE VA 0x00C11CD4 (1.1.0: 0x00C154B4) LIKELY
TEST_flagEdit Test; // EXE VA 0x00C69770 (1.1.0: 0x00C6D000) LIKELY

//======================================================================
// CalcMovePosDistAdd
// FO: 0x002D0450 | RVA: 0x002D1050 | VA: 0x006D1050 | address: VERIFIED
// 1.1.0 FO: 0x002D0BB0 | RVA: 0x002D17B0 | VA: 0x006D17B0 | code: same
// called by: nobody found
//======================================================================
bool __cdecl CalcMovePosDistAdd(Vec *pPos, Vec *pTar, float dist, Vec *pVec, float add)
{
  double v5; // st7
  float v7; // [esp+10h] [ebp-1Ch]
  float v8; // [esp+14h] [ebp-18h]
  float v9; // [esp+14h] [ebp-18h]
  float v10; // [esp+18h] [ebp-14h]
  float v11; // [esp+18h] [ebp-14h]
  float v12; // [esp+18h] [ebp-14h]
  float v13; // [esp+18h] [ebp-14h]
  float v14; // [esp+18h] [ebp-14h]
  Vec b; // [esp+1Ch] [ebp-10h] BYREF

  v8 = pVec->y * pVec->y + pVec->x * pVec->x + pVec->z * pVec->z;
  v10 = SQRTF(v8);
  if ( dist <= 0.0 )
  {
    v14 = v10 - add;
    if ( v14 < (double)add )
      return 1;
    PSVECScale(pVec, pVec, add);
    PSVECAdd(pPos, pVec, pPos);
  }
  else
  {
    PSVECSubtract(pTar, pPos, &b);
    if ( 0.0 == b.x && 0.0 == b.y && 0.0 == b.z )
    {
      b.z = 0.0;
      b.y = 0.0;
      b.x = 0.0;
    }
    else
    {
      PSVECNormalize(&b, &b);
    }
    PSVECScale(&b, &b, add);
    PSVECAdd(pVec, &b, pVec);
    PSVECAdd(pPos, pVec, pPos);
    v7 = pTar->x - pPos->x;
    v9 = pTar->y - pPos->y;
    v11 = pTar->z - pPos->z;
    v12 = v9 * v9 + v7 * v7 + v11 * v11;
    v5 = v12;
    v13 = dist * dist;
    if ( v13 >= v5 )
      return 1;
  }
  return 0;
}

//======================================================================
// FlagEdit_init
// FO: 0x002D0650 | RVA: 0x002D1250 | VA: 0x006D1250 | address: VERIFIED
// 1.1.0 FO: 0x002D0DB0 | RVA: 0x002D19B0 | VA: 0x006D19B0 | code: same
// called by: nobody found
//======================================================================
void __usercall FlagEdit_init(TEST_flagEdit *pTest@<eax>)
{
  Test.r_no_0_4 = 0;
  *(_DWORD *)&pTest->id_0 = 0;
  pG->Flags_DEBUG_0_60 |= DBG_TEST_MODE;
}

//======================================================================
// FlagEdit_die
// FO: 0x002D0670 | RVA: 0x002D1270 | VA: 0x006D1270 | address: VERIFIED
// 1.1.0 FO: 0x002D0DD0 | RVA: 0x002D19D0 | VA: 0x006D19D0 | code: same
// called by: nobody found
//======================================================================
void __cdecl __noreturn FlagEdit_die(TEST_flagEdit *p)
{
  pG->Flags_DEBUG_0_60 &= ~DBG_TEST_MODE;
  pG->Flags_STOP_0_170 = Test.stopflag_8;
  pG->Flags_STOP_0_170 &= ~SPF_KEY;
  DbMenuRestoreStopFlagExt();
  TaskSignal(0);
  TaskExit();
}

//======================================================================
// SetBit
// FO: 0x002D06C0 | RVA: 0x002D12C0 | VA: 0x006D12C0 | address: VERIFIED
// 1.1.0 FO: 0x002D0E20 | RVA: 0x002D1A20 | VA: 0x006D1A20 | code: same
// called by: nobody found
//======================================================================
void __cdecl SetBit(uint32_t *pDat, uint32_t bit, uint32_t mode)
{
  uint32_t *v3; // eax
  unsigned int v4; // edx

  v3 = &pDat[bit >> 5];
  v4 = 0x80000000 >> (bit & 0x1F);
  if ( mode )
    *v3 |= v4;
  else
    *v3 &= ~v4;
}

//======================================================================
// CkBit
// FO: 0x002D0700 | RVA: 0x002D1300 | VA: 0x006D1300 | address: VERIFIED
// 1.1.0 FO: 0x002D0E60 | RVA: 0x002D1A60 | VA: 0x006D1A60 | code: same
// called by: nobody found
//======================================================================
uint32_t __usercall CkBit@<eax>(uint32_t *pDat, uint32_t bit@<edx>)
{
  return (pDat[bit >> 5] & (0x80000000 >> (bit & 0x1F))) != 0;
}

//======================================================================
// FlagEdit_move
// FO: 0x002D0730 | RVA: 0x002D1330 | VA: 0x006D1330 | address: VERIFIED
// 1.1.0 FO: 0x002D0E90 | RVA: 0x002D1A90 | VA: 0x006D1A90 | code: same
// called by: nobody found
//======================================================================
void __cdecl FlagEdit_move(TEST_flagEdit *pTest)
{
  int v2; // edi
  int16_t id_0; // cx
  int16_t flag_bit_2; // ax
  signed __int16 value_bit_count_8; // dx
  int16_t v6; // cx
  bool v7; // sf
  bool v8; // cc
  int v9; // ebx
  int v10; // edi
  uint32_t v11; // eax
  uint32_t *v12; // eax
  uint32_t v13; // edi
  uint32_t v14; // [esp-10h] [ebp-18h]
  uint32_t v15; // [esp-Ch] [ebp-14h]
  uint32_t v16; // [esp-8h] [ebp-10h]
  unsigned __int16 pTesta; // [esp+10h] [ebp+8h]

  v2 = 0;
  if ( (Joy[0].rep_20 & 2) != 0 )
    ++pTest->flag_bit_2;
  if ( (Joy[0].rep_20 & 1) != 0 )
    --pTest->flag_bit_2;
  if ( (Joy[0].rep_20 & 8) != 0 )
    pTest->flag_bit_2 -= 0x10;
  if ( (Joy[0].rep_20 & 4) != 0 )
    pTest->flag_bit_2 += 0x10;
  if ( (Joy[0].rep_20 & 0x20000) != 0 )
  {
    ++pTest->flag_bit_2;
  }
  else if ( (Joy[0].rep_20 & 0x10000) != 0 )
  {
    --pTest->flag_bit_2;
  }
  else if ( (Joy[0].rep_20 & 0x80000) != 0 )
  {
    pTest->flag_bit_2 -= 0x10;
  }
  else if ( (Joy[0].rep_20 & 0x40000) != 0 )
  {
    pTest->flag_bit_2 += 0x10;
  }
  id_0 = pTest->id_0;
  flag_bit_2 = pTest->flag_bit_2;
  value_bit_count_8 = fe_data[pTest->id_0].value_bit_count_8;
  if ( flag_bit_2 >= value_bit_count_8 )
  {
    pTest->flag_bit_2 = flag_bit_2 - value_bit_count_8;
    pTest->id_0 = id_0 + 1;
    if ( (__int16)(id_0 + 1) >= 0xC )
      pTest->id_0 = 0;
  }
  v6 = pTest->flag_bit_2;
  if ( v6 < 0 )
  {
    v7 = --pTest->id_0 < 0;
    if ( v7 )
      pTest->id_0 = 0xB;
    pTest->flag_bit_2 = v6 + fe_data[pTest->id_0].value_bit_count_8;
  }
  if ( (Joy[0].rep_20 & 0x20) != 0 )
  {
    v8 = ++pTest->id_0 < 0xC;
    pTest->flag_bit_2 = 0;
    if ( !v8 )
      pTest->id_0 = 0;
  }
  if ( (Joy[0].rep_20 & 0x40) != 0 )
  {
    v7 = --pTest->id_0 < 0;
    pTest->flag_bit_2 = 0;
    if ( v7 )
      pTest->id_0 = 0xB;
  }
  if ( !strcmp(fe_data[pTest->id_0].name_0, "ROOM_SAVE") )
  {
    if ( cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC) )
      fe_data[pTest->id_0].addr_4 = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4;
    else
      fe_data[pTest->id_0].addr_4 = 0;
  }
  v9 = pTest->id_0;
  if ( fe_data[v9].addr_4 )
  {
    v10 = 0;
    if ( (__int16)fe_data[pTest->id_0].value_bit_count_8 / 0x10 > 0 )
    {
      do
      {
        pTesta = *((_WORD *)fe_data[v9].addr_4 + v10);
        v16 = BtoX(pTesta & 0xF);
        v15 = BtoX((unsigned __int8)pTesta >> 4);
        v14 = BtoX(HIBYTE(pTesta) & 0xF);
        v11 = BtoX(pTesta >> 0xC);
        Hap_eprintf(0xB8, 0xD * (v10 / 4 + v10 + 1), 0, 0, "%04x %04x %04x %04x", v11, v14, v15, v16);
        ++v10;
      }
      while ( v10 < (__int16)fe_data[v9].value_bit_count_8 / 0x10 );
    }
    Hap_eprintf(
      8 * ((pTest->flag_bit_2 & 0xF) + (((unsigned int)pTest->flag_bit_2 >> 2) & 3)) + 0xB8,
      0xD * (((unsigned int)pTest->flag_bit_2 >> 6) + ((unsigned int)pTest->flag_bit_2 >> 4) + 1),
      2,
      0,
      "%01x",
      (fe_data[v9].addr_4[(unsigned int)pTest->flag_bit_2 >> 5] & (0x80000000 >> (pTest->flag_bit_2 & 0x1F))) != 0);
    v2 = pTest->flag_bit_2;
    if ( (Joy[0].trg_18 & 0x400) != 0 )
    {
      v12 = &fe_data[v9].addr_4[v2 / 0x20];
      *v12 ^= 0x80000000 >> (v2 % 0x20);
    }
  }
  v13 = (__int16)fe_data[v9].selected_bit_A + v2;
  Hap_eprintf(0xB8, 0xFFFFFFF3, 6, 0, "[%s]", fe_data[v9].name_0);
  Hap_eprintf(0xB8, 0, 0, 0, " (0x%02x)", v13);
  if ( v13 < fe_data[v9].name_count_10 )
    Hap_eprintf(0x108, 0, 4, 0, "%s", fe_data[v9].flag_names_C[v13]);
  if ( (Joy[0].trg_18 & 0x100) != 0 )
    ++pTest->r_no_0_4;
}

//======================================================================
// FlagEdit
// FO: 0x002D0BC0 | RVA: 0x002D17C0 | VA: 0x006D17C0 | address: VERIFIED
// 1.1.0 FO: 0x002D1320 | RVA: 0x002D1F20 | VA: 0x006D1F20 | code: same
// called by: nobody found
//======================================================================
void __cdecl __noreturn FlagEdit()
{
  Test.stopflag_8 = pG->Flags_STOP_0_170;
  pG->Flags_STOP_0_170 |= 0xFFFFBFFF;
  *(_DWORD *)&Test.flag_bit_2 = 0;
  Test.id_0 = 0;
  pG->Flags_DEBUG_0_60 |= DBG_TEST_MODE;
  TaskSleep(1u);
  pG->Flags_STOP_0_170 = Test.stopflag_8;
  func_tbl_504[Test.r_no_0_4](&Test);
}

