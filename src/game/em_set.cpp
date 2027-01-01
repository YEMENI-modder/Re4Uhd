// game/em_set.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 18 | FO 0x001B11F0 .. 0x006FC070

#include "bio4.h"

// ---- Globals used only by this file ----
float flt_8013F4 = 6.2831855; // weak | EXE VA 0x00C003F4 (1.1.0: 0x00C013F4) VERIFIED
float flt_8013F8 = 1.5707964; // weak | EXE VA 0x00C003F8 (1.1.0: 0x00C013F8) VERIFIED
float flt_8570A4; // weak | EXE VA 0x00C53824 (1.1.0: 0x00C570A4) VERIFIED

//======================================================================
// GetListPtrFromEm
// FO: 0x001B11F0 | RVA: 0x001B1DF0 | VA: 0x005B1DF0 | address: VERIFIED
// 1.1.0 FO: 0x001B1320 | RVA: 0x001B1F20 | VA: 0x005B1F20 | code: same
// called by: EmFarDeleteNoWrap, SceDestroyEm, cEmWrap::destroy
//======================================================================
EM_LIST *__cdecl GetListPtrFromEm(cEm *pEm)
{
  uint8_t emListIndex_3A0; // al

  emListIndex_3A0 = pEm->emListIndex_3A0;
  if ( emListIndex_3A0 == 0xFF )
    return 0;
  else
    return &pG->Em_list_5410[emListIndex_3A0];
}

//======================================================================
// GetEmIdFromList
// FO: 0x001B1230 | RVA: 0x001B1E30 | VA: 0x005B1E30 | address: VERIFIED
// 1.1.0 FO: 0x001B1360 | RVA: 0x001B1F60 | VA: 0x005B1F60 | code: same
// called by: R107Init, R11dInit, R11fInit, R137EventS00_mb, R20bEventS00, R20bInit, R20cInit, R20fInit (+48 more)
//======================================================================
uint32_t __cdecl GetEmIdFromList(uint32_t no)
{
  if ( no < 0xFF )
    return (unsigned __int8)pG->Em_list_5410[no].id_1;
  else
    return 0xFF;
}

//======================================================================
// EmListSetAlive
// FO: 0x001B1260 | RVA: 0x001B1E60 | VA: 0x005B1E60 | address: VERIFIED
// 1.1.0 FO: 0x001B1390 | RVA: 0x001B1F90 | VA: 0x005B1F90 | code: same
// called by: R200Init, R202Init, R204Init, R20bInit, R20fInit, R218Init, R233Init, R309Init (+14 more)
//======================================================================
void __cdecl EmListSetAlive(uint32_t no, bool on_off)
{
  EM_LIST *v2; // eax

  v2 = &pG->Em_list_5410[no];
  if ( pG->curRoomId_4FAC == pG->Em_list_5410[no].room_18 )
  {
    if ( on_off )
      v2->be_flag_0 |= 1u;
    else
      v2->be_flag_0 &= ~1u;
  }
}

//======================================================================
// EmListIsAlive
// FO: 0x001B12C0 | RVA: 0x001B1EC0 | VA: 0x005B1EC0 | address: VERIFIED
// 1.1.0 FO: 0x001B13F0 | RVA: 0x001B1FF0 | VA: 0x005B1FF0 | code: same
// called by: r108_checkEmReset, r108_initChurchBell
//======================================================================
bool __cdecl EmListIsAlive(uint32_t no)
{
  return pG->Em_list_5410[no].be_flag_0 & 1;
}

//======================================================================
// EmSetDie
// FO: 0x001B12E0 | RVA: 0x001B1EE0 | VA: 0x005B1EE0 | address: VERIFIED
// 1.1.0 FO: 0x001B1410 | RVA: 0x001B2010 | VA: 0x005B2010 | code: same
// called by: cEm10::setLost, cEm29::move, cEm2b::ckR224Drop, cEm4e::setBreak, em10DmCk, em10DmSetWep02, em10DmSetWep23, em10DmSetWep46_mb (+49 more)
//======================================================================
void __cdecl EmSetDie(cEm *pEm)
{
  unsigned int emListIndex_3A0; // eax
  char curEmListNumber_4FB3; // dl
  uint32_t *v3; // edx

  pEm->Motion_1D8.Mot_flag_44 &= ~0x2000000u;
  emListIndex_3A0 = pEm->emListIndex_3A0;
  curEmListNumber_4FB3 = pG->curEmListNumber_4FB3;
  if ( curEmListNumber_4FB3 >= 0
    && ((0x80000000 >> (emListIndex_3A0 & 0x1F)) & pG->Em_flg_502C[curEmListNumber_4FB3][emListIndex_3A0 >> 5]) == 0 )
  {
    v3 = &pG->Em_flg_502C[curEmListNumber_4FB3][emListIndex_3A0 >> 5];
    *v3 |= 0x80000000 >> (emListIndex_3A0 & 0x1F);
  }
}
// 1B2067: conditional instruction was optimized away because dl.1>=0

//======================================================================
// EmSetDieCnt
// FO: 0x001B1380 | RVA: 0x001B1F80 | VA: 0x005B1F80 | address: VERIFIED
// 1.1.0 FO: 0x001B14B0 | RVA: 0x001B20B0 | VA: 0x005B20B0 | code: same
// called by: cEm2b::ckR224Drop, em10_R1_Die_Bomb, em10_R1_Die_Cramp, em22_R1_Die_Lost, em25DmCk, em25_R1_Dm_Frame, em2bDmCk, em2b_R1_Dm_Parasite (+15 more)
//======================================================================
void __cdecl EmSetDieCnt(cEm *pEm)
{
  GLOBAL_WK *v1; // eax

  ++pG->c_kill_cnt_8464;
  ++pG->g_kill_cnt_8468;
  v1 = pG;
  if ( pG->c_kill_cnt_8464 >= 9999 )
  {
    pG->c_kill_cnt_8464 = 9999;
    v1 = pG;
  }
  if ( v1->g_kill_cnt_8468 >= 9999 )
    v1->g_kill_cnt_8468 = 9999;
}

//======================================================================
// EmRoomAllDieCk
// FO: 0x001B13E0 | RVA: 0x001B1FE0 | VA: 0x005B1FE0 | address: VERIFIED
// 1.1.0 FO: 0x001B1510 | RVA: 0x001B2110 | VA: 0x005B2110 | code: same
// called by: nobody found
//======================================================================
BOOL __cdecl EmRoomAllDieCk()
{
  int v0; // esi
  uint16_t *i; // eax
  char v2; // dl

  v0 = 0;
  for ( i = &pG->Em_list_5410[0].room_18; ; i += 0x10 )
  {
    v2 = *((_BYTE *)i + 0xFFFFFFE8);
    if ( (v2 & 2) != 0 && pG->curRoomId_4FAC == *i && *((_BYTE *)i + 0xFFFFFFE9) >= 0x10u && v2 >= 0 )
      break;
    if ( (unsigned int)++v0 >= 0x100 )
      return 1;
  }
  return 0;
}

//======================================================================
// EmSetRoomInit
// FO: 0x001B1450 | RVA: 0x001B2050 | VA: 0x005B2050 | address: VERIFIED
// 1.1.0 FO: 0x001B1580 | RVA: 0x001B2180 | VA: 0x005B2180 | code: same
// called by: gameRoomInit
//======================================================================
void __cdecl EmSetRoomInit()
{
  unsigned int i; // eax

  for ( i = 0; i < 0x100; ++i )
    pG->Em_list_5410[i].be_flag_0 &= ~2u;
}

//======================================================================
// checkListId
// FO: 0x001B14A0 | RVA: 0x001B20A0 | VA: 0x005B20A0 | address: VERIFIED
// 1.1.0 FO: 0x001B15D0 | RVA: 0x001B21D0 | VA: 0x005B21D0 | code: same
// called by: EmSetFromList, EmSetFromList2
//======================================================================
bool __cdecl checkListId(uint32_t no)
{
  uint32_t v2; // ecx
  cEm *m_Array_4; // edi
  bool v4; // cf

  if ( no == 0xFF )
    return 1;
  v2 = 0;
  if ( !EmMgr.m_nArray_8 )
    return 1;
  m_Array_4 = EmMgr.m_Array_4;
  v4 = EmMgr.m_nArray_8 != 0;
  while ( (*(v4 ? &m_Array_4->be_flag_4 : (UNIT_BE_FLAG *)4) & 0x201) != 1
       || *(v4 ? &m_Array_4->emListIndex_3A0 : (uint8_t *)0x3A0) != (_BYTE)no )
  {
    ++v2;
    m_Array_4 = (cEm *)((char *)m_Array_4 + EmMgr.m_blockSize_C);
    v4 = v2 < EmMgr.m_nArray_8;
    if ( v2 >= EmMgr.m_nArray_8 )
      return 1;
  }
  return 0;
}

//======================================================================
// GetEmPtrFromList
// FO: 0x001B1520 | RVA: 0x001B2120 | VA: 0x005B2120 | address: VERIFIED
// 1.1.0 FO: 0x001B1650 | RVA: 0x001B2250 | VA: 0x005B2250 | code: same
// called by: R10b_chkEmDie, R10b_chkWater, R12d_chkEmDie_mb, R12d_chkWater_mb, R500EventS10_mb, R500_EndCutscene, R504_Event_Function_9B90, R507_ManageEnemyStates (+8 more)
//======================================================================
cEm *__cdecl GetEmPtrFromList(uint32_t no)
{
  cEm *result; // eax
  uint32_t v2; // ecx
  cEm *m_Array_4; // esi
  bool v4; // cf

  if ( no == 0xFF )
    return 0;
  v2 = 0;
  if ( !EmMgr.m_nArray_8 )
    return 0;
  m_Array_4 = EmMgr.m_Array_4;
  v4 = EmMgr.m_nArray_8 != 0;
  while ( 1 )
  {
    result = v4 ? m_Array_4 : 0;
    if ( (result->be_flag_4 & 0x201) == 1 && *(v4 ? &m_Array_4->emListIndex_3A0 : (uint8_t *)0x3A0) == (_BYTE)no )
      break;
    ++v2;
    m_Array_4 = (cEm *)((char *)m_Array_4 + EmMgr.m_blockSize_C);
    v4 = v2 < EmMgr.m_nArray_8;
    if ( v2 >= EmMgr.m_nArray_8 )
      return 0;
  }
  return result;
}

//======================================================================
// cManager_cEm_::addListFront
// FO: 0x001B1590 | RVA: 0x001B2190 | VA: 0x005B2190 | address: VERIFIED
// 1.1.0 FO: 0x001B16C0 | RVA: 0x001B22C0 | VA: 0x005B22C0 | code: same
// called by: nobody found
//======================================================================
cEm *__thiscall cManager_cEm_::addListFront(cManager_cEm_ *this, cEm *a2)
{
  cEm *result; // eax

  result = this->m_pAlive_14;
  if ( result )
  {
    while ( result != a2 )
    {
      result = (cEm *)result->pNext_8;
      if ( !result )
        goto LABEL_4;
    }
  }
  else
  {
LABEL_4:
    a2->pNext_8 = this->m_pAlive_14;
    this->m_pAlive_14 = a2;
  }
  return result;
}

//======================================================================
// cManager_cEm_::addListBack
// FO: 0x001B15C0 | RVA: 0x001B21C0 | VA: 0x005B21C0 | address: VERIFIED
// 1.1.0 FO: 0x001B16F0 | RVA: 0x001B22F0 | VA: 0x005B22F0 | code: same
// called by: nobody found
//======================================================================
cEm *__thiscall cManager_cEm_::addListBack(cManager_cEm_ *this, cEm *a2)
{
  cEm *m_pAlive_14; // edx
  cEm *result; // eax

  m_pAlive_14 = this->m_pAlive_14;
  result = m_pAlive_14;
  if ( m_pAlive_14 )
  {
    while ( result != a2 )
    {
      result = (cEm *)result->pNext_8;
      if ( !result )
        goto LABEL_4;
    }
  }
  else
  {
LABEL_4:
    result = this->m_pAlive_14;
    if ( m_pAlive_14 )
    {
      if ( m_pAlive_14->pNext_8 )
      {
        do
          result = (cEm *)result->pNext_8;
        while ( result->pNext_8 );
      }
      result->pNext_8 = a2;
      a2->pNext_8 = 0;
    }
    else
    {
      this->m_pAlive_14 = a2;
    }
  }
  return result;
}

//======================================================================
// cManager_cEm_::create
// FO: 0x001B1620 | RVA: 0x001B2220 | VA: 0x005B2220 | address: VERIFIED
// 1.1.0 FO: 0x001B1750 | RVA: 0x001B2350 | VA: 0x005B2350 | code: same
// called by: EmSetEvent, EmSetFromList, EmSetFromList2, R50a_Event_Function_6D40, SetBar, SetBarrel, SetBox, SetEmBarred (+10 more)
//======================================================================
cEm *__thiscall cManager_cEm_::create(cManager_cEm_ *this, uint32_t id)
{
  uint32_t v3; // eax
  uint32_t m_blockSize_C; // ecx
  cEm *m_Array_4; // edi
  cEm *m_pAlive_14; // eax

  v3 = 0;
  if ( !this->m_nArray_8 )
    return 0;
  m_blockSize_C = this->m_blockSize_C;
  m_Array_4 = this->m_Array_4;
  while ( (m_Array_4->be_flag_4 & 0x601) != 0 )
  {
    ++v3;
    m_Array_4 = (cEm *)((char *)m_Array_4 + m_blockSize_C);
    if ( v3 >= this->m_nArray_8 )
      return 0;
  }
  this->memClear(this, m_Array_4, this->m_blockSize_C);
  if ( !this->construct(this, m_Array_4, id) )
    return 0;
  m_pAlive_14 = this->m_pAlive_14;
  if ( m_pAlive_14 )
  {
    while ( m_pAlive_14 != m_Array_4 )
    {
      m_pAlive_14 = (cEm *)m_pAlive_14->pNext_8;
      if ( !m_pAlive_14 )
        goto LABEL_10;
    }
  }
  else
  {
LABEL_10:
    m_Array_4->pNext_8 = this->m_pAlive_14;
    this->m_pAlive_14 = m_Array_4;
  }
  return m_Array_4;
}

//======================================================================
// cManager_cEm_::createBack
// FO: 0x001B16C0 | RVA: 0x001B22C0 | VA: 0x005B22C0 | address: VERIFIED
// 1.1.0 FO: 0x001B17F0 | RVA: 0x001B23F0 | VA: 0x005B23F0 | code: same
// called by: EmSetEvent, EmSetFromList, EmSetFromList2, SetDoor, SetEmSwitch, SetMine, SetRock, SetShield (+3 more)
//======================================================================
cEm *__thiscall cManager_cEm_::createBack(cManager_cEm_ *this, uint32_t id)
{
  signed int v3; // eax
  cEm *v4; // esi
  cEm *m_pAlive_14; // ecx
  cEm *pNext_8; // eax
  cEm *v8; // eax

  v3 = this->m_nArray_8 - 1;
  if ( v3 < 0 )
    return 0;
  v4 = (cEm *)((char *)this->m_Array_4 + v3 * this->m_blockSize_C);
  while ( (v4->be_flag_4 & 0x601) != 0 )
  {
    v4 = (cEm *)((char *)v4 - this->m_blockSize_C);
    if ( --v3 < 0 )
      return 0;
  }
  this->memClear(this, v4, this->m_blockSize_C);
  if ( !this->construct(this, v4, id) )
    return 0;
  m_pAlive_14 = this->m_pAlive_14;
  pNext_8 = m_pAlive_14;
  if ( m_pAlive_14 )
  {
    while ( pNext_8 != v4 )
    {
      pNext_8 = (cEm *)pNext_8->pNext_8;
      if ( !pNext_8 )
        goto LABEL_10;
    }
  }
  else
  {
LABEL_10:
    v8 = this->m_pAlive_14;
    if ( !m_pAlive_14 )
    {
      this->m_pAlive_14 = v4;
      return v4;
    }
    if ( m_pAlive_14->pNext_8 )
    {
      do
        v8 = (cEm *)v8->pNext_8;
      while ( v8->pNext_8 );
    }
    v8->pNext_8 = v4;
    v4->pNext_8 = 0;
  }
  return v4;
}

//======================================================================
// EmSetFromList
// FO: 0x001B1790 | RVA: 0x001B2390 | VA: 0x005B2390 | address: VERIFIED
// 1.1.0 FO: 0x001B18C0 | RVA: 0x001B24C0 | VA: 0x005B24C0 | code: same
// called by: ScenarioRoomInit
//======================================================================
void __cdecl EmSetFromList()
{
  uint32_t v0; // ebx
  unsigned int i; // esi
  GLOBAL_WK *G; // edi
  char be; // al
  EM_LIST *esl; // esi
  char curEmListNumber_4FB3; // al
  int v6; // eax
  unsigned __int8 id_1; // al
  cEm *Back; // eax
  int16_t hp_8; // cx
  double v10; // st7
  double v11; // st7
  float y; // ecx
  float v13; // edx
  EM_BE_FLAG be_flag_0; // cl
  EM_BE_FLAG v15; // cl
  cEm_vtbl *v16; // edx
  double v17; // st6
  double v18; // st5
  int z; // [esp+Ch] [ebp-8h]
  unsigned int v20; // [esp+10h] [ebp-4h]

  v0 = 0;
  i = 0;
  G = pG;
  v20 = 0;
  do
  {
    be = *((_BYTE *)&G->Em_list_5410[0].be_flag_0 + i);
    esl = (EM_LIST *)((char *)G->Em_list_5410 + i);
    if ( (be & 1) != 0 && (be & 2) == 0 )
    {
      curEmListNumber_4FB3 = G->curEmListNumber_4FB3;
      if ( (curEmListNumber_4FB3 < 0
         || ((0x80000000 >> (v0 & 0x1F)) & G->Em_flg_502C[curEmListNumber_4FB3][v0 >> 5]) == 0)
        && G->curRoomId_4FAC == esl->room_18 )
      {
        LOBYTE(v6) = checkListId(v0);
        if ( v6 )
        {
          id_1 = esl->id_1;
          if ( id_1 )
          {
            if ( id_1 == 0xF || id_1 == 0x25 )
              Back = cManager_cEm_::createBack(&EmMgr, id_1);
            else
              Back = cManager_cEm_::create(&EmMgr, id_1);
            if ( !Back )
              goto LABEL_20;
            Back->type_101 = esl->type_2;
            Back->set_395 = esl->set_3;
            Back->flag_3D0 = esl->flag_4;
            Back->characterNum_3D8 = esl->Character_B;
            Back->Guard_r_3D4 = (double)esl->Guard_r_1A * 1000.0;
            hp_8 = esl->hp_8;
            v10 = flt_8013F4;
            Back->hp_324 = hp_8;
            v11 = v10 * 0.000030517578125;
            Back->hp_max_326 = hp_8;
            Back->ang_A0.x = (double)esl->s_ang_12.x * v11;
            Back->ang_A0.y = (double)esl->s_ang_12.y * v11;
            Back->ang_A0.z = v11 * (double)esl->s_ang_12.z;
            Back->pos_94.x = (double)esl->s_pos_C.x * 10.0;
            Back->pos_94.y = (double)esl->s_pos_C.y * 10.0;
            z = esl->s_pos_C.z;
            Back->emListIndex_3A0 = v0;
            Back->pos_94.z = 10.0 * (double)z;
            y = Back->pos_94.y;
            Back->pos_old_110.x = Back->pos_94.x;
            v13 = Back->pos_94.z;
            Back->pos_old_110.y = y;
            Back->pos_old_110.z = v13;
            esl->be_flag_0 |= 2u;
            be_flag_0 = esl->be_flag_0;
            if ( (esl->be_flag_0 & 4) != 0 )
            {
              v15 = be_flag_0 & 0xF3 | 8;
            }
            else
            {
              if ( (be_flag_0 & 8) != 0 )
              {
LABEL_19:
                v16 = Back->__vftable;
                v17 = pPL->pos_94.x - Back->pos_94.x;
                v18 = pPL->pos_94.z - Back->pos_94.z;
                Back->l_pl_378 = v18 * v18 + v17 * v17;
                Back->l_sub_37C = 1.0e16;
                v16->move(Back);
LABEL_20:
                G = pG;
                goto LABEL_21;
              }
              v15 = be_flag_0 | 4;
            }
            esl->be_flag_0 = v15;
            goto LABEL_19;
          }
        }
      }
    }
LABEL_21:
    i = v20 + 0x20;
    ++v0;
    v20 = i;
  }
  while ( i < 0x2000 );
}
// 1B255E: variable 'v6' is possibly undefined
// 8013F4: using guessed type float flt_8013F4;

//======================================================================
// EmSetFromList2
// FO: 0x001B1A80 | RVA: 0x001B2680 | VA: 0x005B2680 | address: VERIFIED
// 1.1.0 FO: 0x001B1BB0 | RVA: 0x001B27B0 | VA: 0x005B27B0 | code: same
// called by: EmSetSub, R10bInit, R10b_chkWater, R10eInit, R10fInit, R118Init, R11bInit, R11cInit (+28 more)
//======================================================================
cEm *__cdecl EmSetFromList2(uint32_t no, uint32_t flag)
{
  uint8_t v2; // bl
  EM_LIST *v3; // edi
  char curEmListNumber_4FB3; // al
  int v6; // eax
  unsigned __int8 id_1; // al
  cEm *Back; // eax
  cEm *v9; // esi
  int16_t hp_8; // ax
  double v11; // st7
  double v12; // st7
  float y; // eax
  float z; // ecx
  EM_BE_FLAG be_flag_0; // al
  EM_BE_FLAG v16; // al
  void (__thiscall *move)(cModel *__hidden); // eax
  double v18; // st6
  double v19; // st5
  int em_list_no; // [esp+10h] [ebp+8h]

  v2 = no;
  v3 = &pG->Em_list_5410[no];
  if ( !MovDemoGet() && pG->curRoomId_4FAC != v3->room_18 || (v3->be_flag_0 & 2) != 0 || !v3->id_1 )
    return errEm;
  if ( flag )
  {
    curEmListNumber_4FB3 = pG->curEmListNumber_4FB3;
    if ( curEmListNumber_4FB3 >= 0
      && ((0x80000000 >> (no & 0x1F)) & pG->Em_flg_502C[curEmListNumber_4FB3][no >> 5]) != 0 )
    {
      return errEm;
    }
  }
  LOBYTE(v6) = checkListId(no);
  if ( !v6 )
    return errEm;
  id_1 = v3->id_1;
  if ( id_1 == 0xF || id_1 == 0x25 )
    Back = cManager_cEm_::createBack(&EmMgr, id_1);
  else
    Back = cManager_cEm_::create(&EmMgr, id_1);
  v9 = Back;
  if ( !Back )
    return errEm;
  Back->type_101 = v3->type_2;
  Back->set_395 = v3->set_3;
  Back->flag_3D0 = v3->flag_4;
  Back->characterNum_3D8 = v3->Character_B;
  Back->Guard_r_3D4 = (double)v3->Guard_r_1A * 1000.0;
  hp_8 = v3->hp_8;
  v11 = flt_8013F4;
  v9->hp_324 = hp_8;
  v12 = v11 * 0.000030517578125;
  v9->hp_max_326 = hp_8;
  v9->ang_A0.x = (double)v3->s_ang_12.x * v12;
  v9->ang_A0.y = (double)v3->s_ang_12.y * v12;
  v9->ang_A0.z = v12 * (double)v3->s_ang_12.z;
  v9->pos_94.x = (double)v3->s_pos_C.x * 10.0;
  v9->pos_94.y = (double)v3->s_pos_C.y * 10.0;
  em_list_no = v3->s_pos_C.z;
  v9->emListIndex_3A0 = v2;
  v9->pos_94.z = 10.0 * (double)em_list_no;
  y = v9->pos_94.y;
  z = v9->pos_94.z;
  v9->pos_old_110.x = v9->pos_94.x;
  v9->pos_old_110.y = y;
  v9->pos_old_110.z = z;
  v3->be_flag_0 |= 2u;
  be_flag_0 = v3->be_flag_0;
  if ( (v3->be_flag_0 & 4) != 0 )
  {
    v16 = be_flag_0 & 0xF3 | 8;
LABEL_20:
    v3->be_flag_0 = v16;
    goto LABEL_21;
  }
  if ( (be_flag_0 & 8) == 0 )
  {
    v16 = be_flag_0 | 4;
    goto LABEL_20;
  }
LABEL_21:
  move = v9->move;
  v18 = pPL->pos_94.x - v9->pos_94.x;
  v19 = pPL->pos_94.z - v9->pos_94.z;
  v9->l_pl_378 = v19 * v19 + v18 * v18;
  v9->l_sub_37C = 1.0e16;
  move(v9);
  return v9;
}
// 1B2844: variable 'v6' is possibly undefined
// 8013F4: using guessed type float flt_8013F4;

//======================================================================
// EmSetEvent
// FO: 0x001B1D30 | RVA: 0x001B2930 | VA: 0x005B2930 | address: VERIFIED
// 1.1.0 FO: 0x001B1E60 | RVA: 0x001B2A60 | VA: 0x005B2A60 | code: same
// called by: R100Init, R10aInit, R122Init, R123Init, R124Init, R125Init, R208_EmSetEvent, R300Init (+49 more)
//======================================================================
cEm *__cdecl EmSetEvent(EM_LIST *pData)
{
  unsigned __int8 id_1; // al
  cEm *Back; // eax
  cEm *v4; // esi
  int16_t hp_8; // ax
  double v7; // st7
  double v8; // st7
  float y; // edx
  float z; // eax
  void (__thiscall *move)(cModel *__hidden); // eax
  double v12; // st6
  double v13; // st5
  EM_LIST *pDataa; // [esp+10h] [ebp+8h]

  id_1 = pData->id_1;
  if ( id_1 == 0xF || id_1 == 0x25 )
    Back = cManager_cEm_::createBack(&EmMgr, id_1);
  else
    Back = cManager_cEm_::create(&EmMgr, id_1);
  v4 = Back;
  if ( !Back )
    return errEm;
  Back->type_101 = pData->type_2;
  Back->set_395 = pData->set_3;
  Back->flag_3D0 = pData->flag_4;
  Back->characterNum_3D8 = pData->Character_B;
  Back->Guard_r_3D4 = (double)pData->Guard_r_1A * 1000.0;
  hp_8 = pData->hp_8;
  v7 = flt_8013F4;
  v4->hp_324 = hp_8;
  v8 = v7 * 0.000030517578125;
  v4->hp_max_326 = hp_8;
  v4->ang_A0.x = (double)pData->s_ang_12.x * v8;
  v4->ang_A0.y = (double)pData->s_ang_12.y * v8;
  v4->ang_A0.z = v8 * (double)pData->s_ang_12.z;
  v4->pos_94.x = (double)pData->s_pos_C.x * 10.0;
  v4->pos_94.y = (double)pData->s_pos_C.y * 10.0;
  pDataa = (EM_LIST *)pData->s_pos_C.z;
  v4->emListIndex_3A0 = 0xFF;
  v4->pos_94.z = 10.0 * (double)(int)pDataa;
  y = v4->pos_94.y;
  z = v4->pos_94.z;
  v4->pos_old_110.x = v4->pos_94.x;
  v4->pos_old_110.y = y;
  v4->pos_old_110.z = z;
  pData->be_flag_0 = EM_BE_FLAG_ALIVE|EM_BE_FLAG_SET|0x4;
  move = v4->move;
  v12 = pPL->pos_94.x - v4->pos_94.x;
  v13 = pPL->pos_94.z - v4->pos_94.z;
  v4->l_pl_378 = v13 * v13 + v12 * v12;
  v4->l_sub_37C = 1.0e16;
  move(v4);
  return v4;
}
// 8013F4: using guessed type float flt_8013F4;

//======================================================================
// dynInit_flt_8570A4_plusPi_6FCC70
// FO: 0x006FC070 | RVA: 0x006FCC70 | VA: 0x00AFCC70 | address: VERIFIED
// 1.1.0 FO: 0x006FD3C0 | RVA: 0x006FDFC0 | VA: 0x00AFDFC0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_8570A4_plusPi_6FCC70()
{
  flt_8570A4 = flt_8013F8 + 3.141592741012573;
}
// 8013F8: using guessed type float flt_8013F8;
// 8570A4: using guessed type float flt_8570A4;

