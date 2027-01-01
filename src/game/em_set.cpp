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
// does: Returns the spawn-list entry (EM_LIST) an enemy came from.
//======================================================================
EM_LIST *GetListPtrFromEm(cEm *pEm)
{
  uint8_t emListIndex;

  emListIndex = pEm->emListIndex_3A0;
  if ( emListIndex == 0xFF )
    return 0;
  else
    return &pG->Em_list_5410[emListIndex];
}

//======================================================================
// GetEmIdFromList
// FO: 0x001B1230 | RVA: 0x001B1E30 | VA: 0x005B1E30 | address: VERIFIED
// 1.1.0 FO: 0x001B1360 | RVA: 0x001B1F60 | VA: 0x005B1F60 | code: same
// called by: R107Init, R11dInit, R11fInit, R137EventS00_mb, R20bEventS00, R20bInit, R20cInit, R20fInit (+48 more)
// does: Returns the enemy id of a spawn-list entry.
//======================================================================
uint32_t GetEmIdFromList(uint32_t no)
{
  if ( no < 0xFF )
    return (uint8_t)pG->Em_list_5410[no].id_1;
  else
    return 0xFF;
}

//======================================================================
// EmListSetAlive
// FO: 0x001B1260 | RVA: 0x001B1E60 | VA: 0x005B1E60 | address: VERIFIED
// 1.1.0 FO: 0x001B1390 | RVA: 0x001B1F90 | VA: 0x005B1F90 | code: same
// called by: R200Init, R202Init, R204Init, R20bInit, R20fInit, R218Init, R233Init, R309Init (+14 more)
// does: Enables or disables a spawn-list entry of the current room.
//======================================================================
void EmListSetAlive(uint32_t no, bool on_off)
{
  EM_LIST *p_Em_list;

  p_Em_list = &pG->Em_list_5410[no];
  if ( pG->curRoomId_4FAC == pG->Em_list_5410[no].room_18 )
  {
    if ( on_off )
      p_Em_list->be_flag_0 |= 1u;
    else
      p_Em_list->be_flag_0 &= ~1u;
  }
}

//======================================================================
// EmListIsAlive
// FO: 0x001B12C0 | RVA: 0x001B1EC0 | VA: 0x005B1EC0 | address: VERIFIED
// 1.1.0 FO: 0x001B13F0 | RVA: 0x001B1FF0 | VA: 0x005B1FF0 | code: same
// called by: r108_checkEmReset, r108_initChurchBell
//======================================================================
bool EmListIsAlive(uint32_t no)
{
  return pG->Em_list_5410[no].be_flag_0 & 1;
}

//======================================================================
// EmSetDie
// FO: 0x001B12E0 | RVA: 0x001B1EE0 | VA: 0x005B1EE0 | address: VERIFIED
// 1.1.0 FO: 0x001B1410 | RVA: 0x001B2010 | VA: 0x005B2010 | code: same
// called by: cEm10::setLost, cEm29::move, cEm2b::ckR224Drop, cEm4e::setBreak, em10DmCk, em10DmSetWep02, em10DmSetWep23, em10DmSetWep46_mb (+49 more)
// does: Records an enemy as dead, so it does not come back in this room.
//======================================================================
void EmSetDie(cEm *pEm)
{
  uint32_t emListIndex;
  char curEmListNumber;
  uint32_t *v3;

  pEm->Motion_1D8.Mot_flag_44 &= ~0x2000000u;
  emListIndex = pEm->emListIndex_3A0;
  curEmListNumber = pG->curEmListNumber_4FB3;
  if ( curEmListNumber >= 0
    && ((0x80000000 >> (emListIndex & 0x1F)) & pG->Em_flg_502C[curEmListNumber][emListIndex >> 5]) == 0 )
  {
    v3 = &pG->Em_flg_502C[curEmListNumber][emListIndex >> 5];
    *v3 |= 0x80000000 >> (emListIndex & 0x1F);
  }
}
// 1B2067: conditional instruction was optimized away because dl.1>=0

//======================================================================
// EmSetDieCnt
// FO: 0x001B1380 | RVA: 0x001B1F80 | VA: 0x005B1F80 | address: VERIFIED
// 1.1.0 FO: 0x001B14B0 | RVA: 0x001B20B0 | VA: 0x005B20B0 | code: same
// called by: cEm2b::ckR224Drop, em10_R1_Die_Bomb, em10_R1_Die_Cramp, em22_R1_Die_Lost, em25DmCk, em25_R1_Dm_Frame, em2bDmCk, em2b_R1_Dm_Parasite (+15 more)
// does: Adds one to the chapter and game kill counters (maximum 9999).
//======================================================================
void EmSetDieCnt(cEm *pEm)
{
  GLOBAL_WK *game;

  ++pG->c_kill_cnt_8464;
  ++pG->g_kill_cnt_8468;
  game = pG;
  if ( pG->c_kill_cnt_8464 >= 9999 )
  {
    pG->c_kill_cnt_8464 = 9999;
    game = pG;
  }
  if ( game->g_kill_cnt_8468 >= 9999 )
    game->g_kill_cnt_8468 = 9999;
}

//======================================================================
// EmRoomAllDieCk
// FO: 0x001B13E0 | RVA: 0x001B1FE0 | VA: 0x005B1FE0 | address: VERIFIED
// 1.1.0 FO: 0x001B1510 | RVA: 0x001B2110 | VA: 0x005B2110 | code: same
// called by: nobody found
// does: Tells whether every enemy spawned from the list in this room is dead.
//======================================================================
BOOL EmRoomAllDieCk()
{
  int v0;
  uint16_t *i;
  char v2;

  v0 = 0;
  for ( i = &pG->Em_list_5410[0].room_18; ; i += 0x10 )
  {
    v2 = *((uint8_t *)i + 0xFFFFFFE8);
    if ( (v2 & 2) != 0 && pG->curRoomId_4FAC == *i && *((uint8_t *)i + 0xFFFFFFE9) >= 0x10u && v2 >= 0 )
      break;
    if ( (uint32_t)++v0 >= 0x100 )
      return 1;
  }
  return 0;
}

//======================================================================
// EmSetRoomInit
// FO: 0x001B1450 | RVA: 0x001B2050 | VA: 0x005B2050 | address: VERIFIED
// 1.1.0 FO: 0x001B1580 | RVA: 0x001B2180 | VA: 0x005B2180 | code: same
// called by: gameRoomInit
// does: Clears the "already spawned" mark of every spawn-list entry.
//======================================================================
void EmSetRoomInit()
{
  uint32_t i;

  for ( i = 0; i < 0x100; ++i )
    pG->Em_list_5410[i].be_flag_0 &= ~2u;
}

//======================================================================
// checkListId
// FO: 0x001B14A0 | RVA: 0x001B20A0 | VA: 0x005B20A0 | address: VERIFIED
// 1.1.0 FO: 0x001B15D0 | RVA: 0x001B21D0 | VA: 0x005B21D0 | code: same
// called by: EmSetFromList, EmSetFromList2
//======================================================================
bool checkListId(uint32_t no)
{
  uint32_t v2;
  cEm *Array;
  bool flag;

  if ( no == 0xFF )
    return 1;
  v2 = 0;
  if ( !EmMgr.m_nArray_8 )
    return 1;
  Array = EmMgr.m_Array_4;
  flag = EmMgr.m_nArray_8 != 0;
  while ( (*(flag ? &Array->be_flag_4 : (UNIT_BE_FLAG *)4) & 0x201) != 1
       || *(flag ? &Array->emListIndex_3A0 : (uint8_t *)0x3A0) != (uint8_t)no )
  {
    ++v2;
    Array = (cEm *)((char *)Array + EmMgr.m_blockSize_C);
    flag = v2 < EmMgr.m_nArray_8;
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
// does: Returns the living enemy that was spawned from entry `no`.
//======================================================================
cEm *GetEmPtrFromList(uint32_t no)
{
  cEm *result;
  uint32_t v2;
  cEm *Array;
  bool flag;

  if ( no == 0xFF )
    return 0;
  v2 = 0;
  if ( !EmMgr.m_nArray_8 )
    return 0;
  Array = EmMgr.m_Array_4;
  flag = EmMgr.m_nArray_8 != 0;
  while ( 1 )
  {
    result = flag ? Array : 0;
    if ( (result->be_flag_4 & 0x201) == 1 && *(flag ? &Array->emListIndex_3A0 : (uint8_t *)0x3A0) == (uint8_t)no )
      break;
    ++v2;
    Array = (cEm *)((char *)Array + EmMgr.m_blockSize_C);
    flag = v2 < EmMgr.m_nArray_8;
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
// call: __thiscall
//======================================================================
cEm *cManager_cEm_::addListFront(cManager_cEm_ *this, cEm *em)
{
  cEm *result;

  result = this->m_pAlive_14;
  if ( result )
  {
    while ( result != em )
    {
      result = (cEm *)result->pNext_8;
      if ( !result )
        goto LABEL_4;
    }
  }
  else
  {
LABEL_4:
    em->pNext_8 = this->m_pAlive_14;
    this->m_pAlive_14 = em;
  }
  return result;
}

//======================================================================
// cManager_cEm_::addListBack
// FO: 0x001B15C0 | RVA: 0x001B21C0 | VA: 0x005B21C0 | address: VERIFIED
// 1.1.0 FO: 0x001B16F0 | RVA: 0x001B22F0 | VA: 0x005B22F0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
cEm *cManager_cEm_::addListBack(cManager_cEm_ *this, cEm *em)
{
  cEm *pAlive;
  cEm *result;

  pAlive = this->m_pAlive_14;
  result = pAlive;
  if ( pAlive )
  {
    while ( result != em )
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
    if ( pAlive )
    {
      if ( pAlive->pNext_8 )
      {
        do
          result = (cEm *)result->pNext_8;
        while ( result->pNext_8 );
      }
      result->pNext_8 = em;
      em->pNext_8 = 0;
    }
    else
    {
      this->m_pAlive_14 = em;
    }
  }
  return result;
}

//======================================================================
// cManager_cEm_::create
// FO: 0x001B1620 | RVA: 0x001B2220 | VA: 0x005B2220 | address: VERIFIED
// 1.1.0 FO: 0x001B1750 | RVA: 0x001B2350 | VA: 0x005B2350 | code: same
// called by: EmSetEvent, EmSetFromList, EmSetFromList2, R50a_Event_Function_6D40, SetBar, SetBarrel, SetBox, SetEmBarred (+10 more)
// call: __thiscall
//======================================================================
cEm *cManager_cEm_::create(cManager_cEm_ *this, uint32_t id)
{
  uint32_t v3;
  uint32_t blockSize;
  cEm *Array;
  cEm *pAlive;

  v3 = 0;
  if ( !this->m_nArray_8 )
    return 0;
  blockSize = this->m_blockSize_C;
  Array = this->m_Array_4;
  while ( (Array->be_flag_4 & 0x601) != 0 )
  {
    ++v3;
    Array = (cEm *)((char *)Array + blockSize);
    if ( v3 >= this->m_nArray_8 )
      return 0;
  }
  this->memClear(this, Array, this->m_blockSize_C);
  if ( !this->construct(this, Array, id) )
    return 0;
  pAlive = this->m_pAlive_14;
  if ( pAlive )
  {
    while ( pAlive != Array )
    {
      pAlive = (cEm *)pAlive->pNext_8;
      if ( !pAlive )
        goto LABEL_10;
    }
  }
  else
  {
LABEL_10:
    Array->pNext_8 = this->m_pAlive_14;
    this->m_pAlive_14 = Array;
  }
  return Array;
}

//======================================================================
// cManager_cEm_::createBack
// FO: 0x001B16C0 | RVA: 0x001B22C0 | VA: 0x005B22C0 | address: VERIFIED
// 1.1.0 FO: 0x001B17F0 | RVA: 0x001B23F0 | VA: 0x005B23F0 | code: same
// called by: EmSetEvent, EmSetFromList, EmSetFromList2, SetDoor, SetEmSwitch, SetMine, SetRock, SetShield (+3 more)
// call: __thiscall
//======================================================================
cEm *cManager_cEm_::createBack(cManager_cEm_ *this, uint32_t id)
{
  int v3;
  cEm *em;
  cEm *pAlive;
  cEm *pNext;
  cEm *em2;

  v3 = this->m_nArray_8 - 1;
  if ( v3 < 0 )
    return 0;
  em = (cEm *)((char *)this->m_Array_4 + v3 * this->m_blockSize_C);
  while ( (em->be_flag_4 & 0x601) != 0 )
  {
    em = (cEm *)((char *)em - this->m_blockSize_C);
    if ( --v3 < 0 )
      return 0;
  }
  this->memClear(this, em, this->m_blockSize_C);
  if ( !this->construct(this, em, id) )
    return 0;
  pAlive = this->m_pAlive_14;
  pNext = pAlive;
  if ( pAlive )
  {
    while ( pNext != em )
    {
      pNext = (cEm *)pNext->pNext_8;
      if ( !pNext )
        goto LABEL_10;
    }
  }
  else
  {
LABEL_10:
    em2 = this->m_pAlive_14;
    if ( !pAlive )
    {
      this->m_pAlive_14 = em;
      return em;
    }
    if ( pAlive->pNext_8 )
    {
      do
        em2 = (cEm *)em2->pNext_8;
      while ( em2->pNext_8 );
    }
    em2->pNext_8 = em;
    em->pNext_8 = 0;
  }
  return em;
}

//======================================================================
// EmSetFromList
// FO: 0x001B1790 | RVA: 0x001B2390 | VA: 0x005B2390 | address: VERIFIED
// 1.1.0 FO: 0x001B18C0 | RVA: 0x001B24C0 | VA: 0x005B24C0 | code: same
// called by: ScenarioRoomInit
// does: Spawns the enemies of the current room from the spawn list (ESL).
//======================================================================
void EmSetFromList()
{
  uint32_t no2;
  uint32_t i;
  GLOBAL_WK *G;
  char be;
  EM_LIST *esl;
  char curEmListNumber;
  int v6;
  uint8_t id2;
  cEm *Back;
  int16_t hp;
  double v10;
  double v11;
  float y;
  float pos_z;
  EM_BE_FLAG be_flag;
  EM_BE_FLAG v15;
  cEm_vtbl *v16;
  double pos_x;
  double pos_z2;
  int z;
  uint32_t i2;

  no2 = 0;
  i = 0;
  G = pG;
  i2 = 0;
  do
  {
    be = *((uint8_t *)&G->Em_list_5410[0].be_flag_0 + i);
    esl = (EM_LIST *)((char *)G->Em_list_5410 + i);
    if ( (be & 1) != 0 && (be & 2) == 0 )
    {
      curEmListNumber = G->curEmListNumber_4FB3;
      if ( (curEmListNumber < 0
         || ((0x80000000 >> (no2 & 0x1F)) & G->Em_flg_502C[curEmListNumber][no2 >> 5]) == 0)
        && G->curRoomId_4FAC == esl->room_18 )
      {
        LOBYTE(v6) = checkListId(no2);
        if ( v6 )
        {
          id2 = esl->id_1;
          if ( id2 )
          {
            if ( id2 == 0xF || id2 == 0x25 )
              Back = cManager_cEm_::createBack(&EmMgr, id2);
            else
              Back = cManager_cEm_::create(&EmMgr, id2);
            if ( !Back )
              goto LABEL_20;
            Back->type_101 = esl->type_2;
            Back->set_395 = esl->set_3;
            Back->flag_3D0 = esl->flag_4;
            Back->characterNum_3D8 = esl->Character_B;
            Back->Guard_r_3D4 = (double)esl->Guard_r_1A * 1000.0;
            hp = esl->hp_8;
            v10 = flt_8013F4;
            Back->hp_324 = hp;
            v11 = v10 * 0.000030517578125;
            Back->hp_max_326 = hp;
            Back->ang_A0.x = (double)esl->s_ang_12.x * v11;
            Back->ang_A0.y = (double)esl->s_ang_12.y * v11;
            Back->ang_A0.z = v11 * (double)esl->s_ang_12.z;
            Back->pos_94.x = (double)esl->s_pos_C.x * 10.0;
            Back->pos_94.y = (double)esl->s_pos_C.y * 10.0;
            z = esl->s_pos_C.z;
            Back->emListIndex_3A0 = no2;
            Back->pos_94.z = 10.0 * (double)z;
            y = Back->pos_94.y;
            Back->pos_old_110.x = Back->pos_94.x;
            pos_z = Back->pos_94.z;
            Back->pos_old_110.y = y;
            Back->pos_old_110.z = pos_z;
            esl->be_flag_0 |= 2u;
            be_flag = esl->be_flag_0;
            if ( (esl->be_flag_0 & 4) != 0 )
            {
              v15 = be_flag & 0xF3 | 8;
            }
            else
            {
              if ( (be_flag & 8) != 0 )
              {
LABEL_19:
                v16 = Back->__vftable;
                pos_x = pPL->pos_94.x - Back->pos_94.x;
                pos_z2 = pPL->pos_94.z - Back->pos_94.z;
                Back->l_pl_378 = pos_z2 * pos_z2 + pos_x * pos_x;
                Back->l_sub_37C = 1.0e16;
                v16->move(Back);
LABEL_20:
                G = pG;
                goto LABEL_21;
              }
              v15 = be_flag | 4;
            }
            esl->be_flag_0 = v15;
            goto LABEL_19;
          }
        }
      }
    }
LABEL_21:
    i = i2 + 0x20;
    ++no2;
    i2 = i;
  }
  while ( i < 0x2000 );
}
// 1B255E: variable 'v6' is possibly undefined

//======================================================================
// EmSetFromList2
// FO: 0x001B1A80 | RVA: 0x001B2680 | VA: 0x005B2680 | address: VERIFIED
// 1.1.0 FO: 0x001B1BB0 | RVA: 0x001B27B0 | VA: 0x005B27B0 | code: same
// called by: EmSetSub, R10bInit, R10b_chkWater, R10eInit, R10fInit, R118Init, R11bInit, R11cInit (+28 more)
// does: Spawns one entry of the spawn list (ESL) now.
//======================================================================
cEm *EmSetFromList2(uint32_t no, uint32_t flag)
{
  uint8_t no2;
  EM_LIST *p_Em_list;
  char curEmListNumber;
  int v6;
  uint8_t id2;
  cEm *Back;
  cEm *em;
  int16_t hp;
  double v11;
  double v12;
  float y;
  float z;
  EM_BE_FLAG be_flag;
  EM_BE_FLAG v16;
  void (__thiscall *move)(cModel *__hidden); // eax
  double v18; // st6
  double v19; // st5
  int em_list_no; // [esp+10h] [ebp+8h]

  no2 = no;
  p_Em_list = &pG->Em_list_5410[no];
  if ( !MovDemoGet() && pG->curRoomId_4FAC != p_Em_list->room_18 || (p_Em_list->be_flag_0 & 2) != 0 || !p_Em_list->id_1 )
    return errEm;
  if ( flag )
  {
    curEmListNumber = pG->curEmListNumber_4FB3;
    if ( curEmListNumber >= 0
      && ((0x80000000 >> (no & 0x1F)) & pG->Em_flg_502C[curEmListNumber][no >> 5]) != 0 )
    {
      return errEm;
    }
  }
  LOBYTE(v6) = checkListId(no);
  if ( !v6 )
    return errEm;
  id2 = p_Em_list->id_1;
  if ( id2 == 0xF || id2 == 0x25 )
    Back = cManager_cEm_::createBack(&EmMgr, id2);
  else
    Back = cManager_cEm_::create(&EmMgr, id2);
  em = Back;
  if ( !Back )
    return errEm;
  Back->type_101 = p_Em_list->type_2;
  Back->set_395 = p_Em_list->set_3;
  Back->flag_3D0 = p_Em_list->flag_4;
  Back->characterNum_3D8 = p_Em_list->Character_B;
  Back->Guard_r_3D4 = (double)p_Em_list->Guard_r_1A * 1000.0;
  hp = p_Em_list->hp_8;
  v11 = flt_8013F4;
  em->hp_324 = hp;
  v12 = v11 * 0.000030517578125;
  em->hp_max_326 = hp;
  em->ang_A0.x = (double)p_Em_list->s_ang_12.x * v12;
  em->ang_A0.y = (double)p_Em_list->s_ang_12.y * v12;
  em->ang_A0.z = v12 * (double)p_Em_list->s_ang_12.z;
  em->pos_94.x = (double)p_Em_list->s_pos_C.x * 10.0;
  em->pos_94.y = (double)p_Em_list->s_pos_C.y * 10.0;
  em_list_no = p_Em_list->s_pos_C.z;
  em->emListIndex_3A0 = no2;
  em->pos_94.z = 10.0 * (double)em_list_no;
  y = em->pos_94.y;
  z = em->pos_94.z;
  em->pos_old_110.x = em->pos_94.x;
  em->pos_old_110.y = y;
  em->pos_old_110.z = z;
  p_Em_list->be_flag_0 |= 2u;
  be_flag = p_Em_list->be_flag_0;
  if ( (p_Em_list->be_flag_0 & 4) != 0 )
  {
    v16 = be_flag & 0xF3 | 8;
LABEL_20:
    p_Em_list->be_flag_0 = v16;
    goto LABEL_21;
  }
  if ( (be_flag & 8) == 0 )
  {
    v16 = be_flag | 4;
    goto LABEL_20;
  }
LABEL_21:
  move = em->move;
  v18 = pPL->pos_94.x - em->pos_94.x;
  v19 = pPL->pos_94.z - em->pos_94.z;
  em->l_pl_378 = v19 * v19 + v18 * v18;
  em->l_sub_37C = 1.0e16;
  move(em);
  return em;
}
// 1B2844: variable 'v6' is possibly undefined

//======================================================================
// EmSetEvent
// FO: 0x001B1D30 | RVA: 0x001B2930 | VA: 0x005B2930 | address: VERIFIED
// 1.1.0 FO: 0x001B1E60 | RVA: 0x001B2A60 | VA: 0x005B2A60 | code: same
// called by: R100Init, R10aInit, R122Init, R123Init, R124Init, R125Init, R208_EmSetEvent, R300Init (+49 more)
// does: Spawns an enemy from an EM_LIST record given by the caller.
//======================================================================
cEm *EmSetEvent(EM_LIST *pData)
{
  uint8_t id2;
  cEm *Back;
  cEm *em;
  int16_t hp;
  double v7;
  double v8;
  float y;
  float z;
  void (__thiscall *move)(cModel *__hidden); // eax
  double v12; // st6
  double v13; // st5
  EM_LIST *pDataa; // [esp+10h] [ebp+8h]

  id2 = pData->id_1;
  if ( id2 == 0xF || id2 == 0x25 )
    Back = cManager_cEm_::createBack(&EmMgr, id2);
  else
    Back = cManager_cEm_::create(&EmMgr, id2);
  em = Back;
  if ( !Back )
    return errEm;
  Back->type_101 = pData->type_2;
  Back->set_395 = pData->set_3;
  Back->flag_3D0 = pData->flag_4;
  Back->characterNum_3D8 = pData->Character_B;
  Back->Guard_r_3D4 = (double)pData->Guard_r_1A * 1000.0;
  hp = pData->hp_8;
  v7 = flt_8013F4;
  em->hp_324 = hp;
  v8 = v7 * 0.000030517578125;
  em->hp_max_326 = hp;
  em->ang_A0.x = (double)pData->s_ang_12.x * v8;
  em->ang_A0.y = (double)pData->s_ang_12.y * v8;
  em->ang_A0.z = v8 * (double)pData->s_ang_12.z;
  em->pos_94.x = (double)pData->s_pos_C.x * 10.0;
  em->pos_94.y = (double)pData->s_pos_C.y * 10.0;
  pDataa = (EM_LIST *)pData->s_pos_C.z;
  em->emListIndex_3A0 = 0xFF;
  em->pos_94.z = 10.0 * (double)(int)pDataa;
  y = em->pos_94.y;
  z = em->pos_94.z;
  em->pos_old_110.x = em->pos_94.x;
  em->pos_old_110.y = y;
  em->pos_old_110.z = z;
  pData->be_flag_0 = EM_BE_FLAG_ALIVE|EM_BE_FLAG_SET|0x4;
  move = em->move;
  v12 = pPL->pos_94.x - em->pos_94.x;
  v13 = pPL->pos_94.z - em->pos_94.z;
  em->l_pl_378 = v13 * v13 + v12 * v12;
  em->l_sub_37C = 1.0e16;
  move(em);
  return em;
}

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

