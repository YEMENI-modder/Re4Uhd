// game/sce_at.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 149 | FO 0x002B2150 .. 0x006FD640

#include "bio4.h"

// ---- Globals used only by this file ----
SCEAT_FUNC_WORK sceAtFunc_tbl[22] = // EXE VA 0x00C10CF0 (1.1.0: 0x00C144D0) LIKELY
{
  { &sceAtFunc_normal, false },
  { &sceAtFunc_door, true },
  { &sceAtFunc_exec, false },
  { &sceAtFunc_item, true },
  { &sceAtFunc_flg, false },
  { &sceAtFunc_mes, true },
  { &sceAtFunc_normal, true },
  { &sceAtFunc_normal, false },
  { &sceAtFunc_save, true },
  { &sceAtFunc_shd_disp, false },
  { &sceAtFunc_damage, false },
  { &sceAtFunc_scr_at, false },
  { &sceAtFunc_normal, false },
  { &sceAtFunc_field_info, false },
  { &sceAtFunc_stoop, false },
  { &sceAtFunc_skey, true },
  { &sceAtFunc_ladder, true },
  { &sceAtFunc_use, false },
  { &sceAtFunc_hide, false },
  { &sceAtFunc_pos_jump, false },
  { &sceAtFunc_normal, false },
  { &sceAtFunc_ada_wire, false }
};
WireDataStr WireDataTbl[12] = // EXE VA 0x00C10DA8 (1.1.0: 0x00C14588) LIKELY
{
  { WireType4Mot, 262, 0u, 26u, 0u, 27u, 28u, 0u, 29u, 0u, 26u, 28u, 14u, 13u },
  { WireType1Mot, 263, 33u, 32u, 0u, 0u, 0u, 0u, 0u, 0u, 77u, 79u, 14u, 13u },
  { WireType4Mot, 262, 0u, 26u, 0u, 27u, 28u, 0u, 38u, 0u, 33u, 35u, 14u, 13u },
  { WireType4Mot, 262, 0u, 26u, 0u, 27u, 28u, 0u, 38u, 0u, 33u, 35u, 14u, 13u },
  { WireType4Mot, 262, 0u, 26u, 0u, 27u, 28u, 0u, 38u, 0u, 33u, 35u, 14u, 13u },
  { WireType1Mot, 263, 42u, 41u, 0u, 0u, 0u, 0u, 0u, 0u, 77u, 79u, 14u, 13u },
  { WireType4Mot, 262, 0u, 34u, 0u, 35u, 36u, 0u, 37u, 0u, 33u, 0u, 20u, 0u },
  { WireType4Mot, 262, 0u, 34u, 0u, 35u, 36u, 0u, 37u, 0u, 33u, 0u, 20u, 0u },
  { WireType1Mot, 264, 40u, 39u, 0u, 0u, 0u, 0u, 0u, 0u, 113u, 0u, 20u, 0u },
  { WireType1Mot, 263, 42u, 41u, 0u, 0u, 0u, 0u, 0u, 0u, 77u, 79u, 14u, 13u },
  { WireType1Mot, 263, 43u, 41u, 0u, 0u, 0u, 0u, 0u, 0u, 77u, 79u, 14u, 13u },
  { WireType1Mot, 263, 44u, 41u, 0u, 0u, 0u, 0u, 0u, 0u, 77u, 79u, 14u, 13u }
};
float flt_814674 = 1.5707964; // weak | EXE VA 0x00C10E94 (1.1.0: 0x00C14674) VERIFIED
SCE_AT_SYS SceAtSys; // EXE VA 0x00C63D18 (1.1.0: 0x00C675A8) LIKELY
RELEASE_MODEL_TBL releaseModelTbl[8]; // EXE VA 0x00C63E38 (1.1.0: 0x00C676C8) LIKELY
SCE_AT_SYS *pS; // EXE VA 0x00C63E98 (1.1.0: 0x00C67728) VERIFIED
uint32_t WireMotTbl[10][8]; // EXE VA 0x00C63EA0 (1.1.0: 0x00C67730) LIKELY
uint32_t WireModTbl[2]; // EXE VA 0x00C64024 (1.1.0: 0x00C678B4) LIKELY
char byte_8678B8; // weak | EXE VA 0x00C64028 (1.1.0: 0x00C678B8) VERIFIED
cModel *p_imodel_bak; // EXE VA 0x00C6402C (1.1.0: 0x00C678BC) LIKELY
float flt_8678C0; // weak | EXE VA 0x00C64030 (1.1.0: 0x00C678C0) VERIFIED
float timer_2183; // weak | EXE VA 0x00C640D4 (1.1.0: 0x00C67964) VERIFIED
int dword_867968; // weak | EXE VA 0x00C640D8 (1.1.0: 0x00C67968) VERIFIED
char auto_work_2289[12]; // weak | EXE VA 0x00C640DC (1.1.0: 0x00C6796C) LIKELY
float flt_867978; // weak | EXE VA 0x00C640E8 (1.1.0: 0x00C67978) VERIFIED
int dword_8679A0; // weak | EXE VA 0x00C64110 (1.1.0: 0x00C679A0) VERIFIED
int dword_8679A4; // weak | EXE VA 0x00C64114 (1.1.0: 0x00C679A4) VERIFIED
__int16 word_8679A8; // weak | EXE VA 0x00C64118 (1.1.0: 0x00C679A8) VERIFIED

//======================================================================
// sceAtSetOtStart
// FO: 0x002B2150 | RVA: 0x002B2D50 | VA: 0x006B2D50 | address: VERIFIED
// 1.1.0 FO: 0x002B27B0 | RVA: 0x002B33B0 | VA: 0x006B33B0 | code: same
// called by: destroy_2, em10SetTakeawayPos, r206_GetKeyItemAtari, r206_destroy_key_atari, r206_snipe, r234_GetKeyItemAtari_mb, r234_destroy_key_atari_mb
//======================================================================
SCE_AT_DATA *__cdecl sceAtSetOtStart()
{
  return (SCE_AT_DATA *)&pS->pFirstEvent;
}

//======================================================================
// sceAtGetOtAddr
// FO: 0x002B2160 | RVA: 0x002B2D60 | VA: 0x006B2D60 | address: VERIFIED
// 1.1.0 FO: 0x002B27C0 | RVA: 0x002B33C0 | VA: 0x006B33C0 | code: same
// called by: destroy_2, em10SetTakeawayPos, r206_GetKeyItemAtari, r206_destroy_key_atari, r206_snipe, r234_GetKeyItemAtari_mb, r234_destroy_key_atari_mb
//======================================================================
SCE_AT_DATA *__cdecl sceAtGetOtAddr(SCE_AT_DATA *pData)
{
  uint32_t tag_0; // ecx
  SCE_AT_DATA *result; // eax

  tag_0 = pData->tag_0;
  if ( pData->tag_0 == 0xFFFFFFFF )
    return 0;
  while ( 1 )
  {
    result = (SCE_AT_DATA *)(tag_0 & 0xFFFFFFFE);
    if ( (tag_0 & 1) == 0 )
      break;
    tag_0 = result->tag_0;
    if ( result->tag_0 == 0xFFFFFFFF )
      return 0;
  }
  return result;
}

//======================================================================
// SceAtClearHitFlg
// FO: 0x002B2190 | RVA: 0x002B2D90 | VA: 0x006B2D90 | address: VERIFIED
// 1.1.0 FO: 0x002B27F0 | RVA: 0x002B33F0 | VA: 0x006B33F0 | code: same
// called by: nobody found
//======================================================================
void __cdecl SceAtClearHitFlg()
{
  bzero(pS->m_hit_flg_10, 0x20u);
}

//======================================================================
// SceAtSetHitFlg
// FO: 0x002B21B0 | RVA: 0x002B2DB0 | VA: 0x006B2DB0 | address: VERIFIED
// 1.1.0 FO: 0x002B2810 | RVA: 0x002B3410 | VA: 0x006B3410 | code: same
// called by: nobody found
//======================================================================
void __cdecl SceAtSetHitFlg(uint32_t at_no)
{
  pS->m_hit_flg_10[at_no >> 5] |= 0x80000000 >> (at_no & 0x1F);
}

//======================================================================
// SceAtClearExecFlg
// FO: 0x002B21E0 | RVA: 0x002B2DE0 | VA: 0x006B2DE0 | address: VERIFIED
// 1.1.0 FO: 0x002B2840 | RVA: 0x002B3440 | VA: 0x006B3440 | code: same
// called by: nobody found
//======================================================================
void __cdecl SceAtClearExecFlg()
{
  bzero(pS->m_exec_flg_30, 0x20u);
}

//======================================================================
// SceAtSetExecFlg
// FO: 0x002B2200 | RVA: 0x002B2E00 | VA: 0x006B2E00 | address: VERIFIED
// 1.1.0 FO: 0x002B2860 | RVA: 0x002B3460 | VA: 0x006B3460 | code: same
// called by: cActionButton::move
//======================================================================
void __cdecl SceAtSetExecFlg(uint32_t at_no)
{
  pS->m_exec_flg_30[at_no >> 5] |= 0x80000000 >> (at_no & 0x1F);
}

//======================================================================
// SceAtWorkLoopInit
// FO: 0x002B2230 | RVA: 0x002B2E30 | VA: 0x006B2E30 | address: VERIFIED
// 1.1.0 FO: 0x002B2890 | RVA: 0x002B3490 | VA: 0x006B3490 | code: same
// called by: nobody found
//======================================================================
void __cdecl SceAtWorkLoopInit()
{
  pG->Flags_ROOM_0_174[2] = 0;
  pG->Flags_ROOM_0_174[3] = 0;
  bzero(pS->m_hit_flg_10, 0x20u);
  bzero(pS->m_exec_flg_30, 0x20u);
}

//======================================================================
// sceAtDataLoopInit
// FO: 0x002B2280 | RVA: 0x002B2E80 | VA: 0x006B2E80 | address: VERIFIED
// 1.1.0 FO: 0x002B28E0 | RVA: 0x002B34E0 | VA: 0x006B34E0 | code: same
// called by: nobody found
//======================================================================
void __cdecl sceAtDataLoopInit()
{
  uint32_t *p_pFirstEvent; // esi
  uint32_t v1; // ecx
  unsigned int v2; // eax

  p_pFirstEvent = &pS->pFirstEvent;
  while ( 1 )
  {
    v1 = *p_pFirstEvent;
    if ( *p_pFirstEvent == 0xFFFFFFFF )
      break;
    while ( 1 )
    {
      v2 = v1 & 0xFFFFFFFE;
      if ( (v1 & 1) == 0 )
        break;
      v1 = *(_DWORD *)v2;
      if ( *(_DWORD *)v2 == 0xFFFFFFFF )
        return;
    }
    p_pFirstEvent = (uint32_t *)(v1 & 0xFFFFFFFE);
    if ( !v2 )
      break;
    if ( (*(_BYTE *)(v2 + 0x34) & 1) != 0 && !*(_BYTE *)(v2 + 0x35) )
      bzero((void *)(v2 + 0x5C), 0x40u);
  }
}

//======================================================================
// sceAtGetArea
// FO: 0x002B22E0 | RVA: 0x002B2EE0 | VA: 0x006B2EE0 | address: VERIFIED
// 1.1.0 FO: 0x002B2940 | RVA: 0x002B3540 | VA: 0x006B3540 | code: same
// called by: SceAtGetCenterPos, SceAtGetInsidePos, sceAtHitCheck
//======================================================================
void __cdecl sceAtGetArea(AREA_HIT_DATA *ret_area, SCE_AT_DATA *pData)
{
  cModel *pParent_4C; // ecx
  int16_t parts_no_50; // ax
  cParts *PartsPtr; // eax
  uint8_t type_1; // al
  Vec vec; // [esp+10h] [ebp-A0h] BYREF
  float dst[3][4]; // [esp+1Ch] [ebp-94h] BYREF
  float m[3][4]; // [esp+4Ch] [ebp-64h] BYREF
  Vec src; // [esp+7Ch] [ebp-34h] BYREF
  Vec v10; // [esp+88h] [ebp-28h] BYREF
  Vec v11; // [esp+94h] [ebp-1Ch] BYREF
  Vec v12; // [esp+A0h] [ebp-10h] BYREF

  qmemcpy(ret_area, &pData->HitData_4, sizeof(AREA_HIT_DATA));
  pParent_4C = pData->pParent_4C;
  if ( pParent_4C )
  {
    parts_no_50 = pData->parts_no_50;
    if ( parts_no_50 < 0 )
    {
      PSMTXCopy(pParent_4C->mat_C, dst);
    }
    else
    {
      PartsPtr = cModel::getPartsPtr(pParent_4C, parts_no_50);
      PSMTXCopy(PartsPtr->mat_C, dst);
    }
    if ( (pData->be_flg_34 & 8) != 0 )
    {
      vec.x = 0.0;
      vec.y = 0.0;
      vec.z = 0.0;
      low_RotMatrix(m, &vec);
      m[0][3] = dst[0][3];
      m[1][3] = dst[1][3];
      m[2][3] = dst[2][3];
    }
    else
    {
      PSMTXCopy(dst, m);
    }
    type_1 = ret_area->type_1;
    if ( type_1 == 1 )
    {
      v12.y = ret_area->xz4_4.floor;
      v11.y = v12.y;
      v10.y = v12.y;
      src.y = v12.y;
      src.x = ret_area->xz4_4.xz[0][0];
      src.z = ret_area->xz4_4.xz[0][1];
      v10.x = ret_area->xz4_4.xz[1][0];
      v10.z = ret_area->xz4_4.xz[1][1];
      v11.x = ret_area->xz4_4.xz[2][0];
      v11.z = ret_area->xz4_4.xz[2][1];
      v12.x = ret_area->xz4_4.xz[3][0];
      v12.z = ret_area->xz4_4.xz[3][1];
      PSMTXMultVec(m, &src, &src);
      PSMTXMultVec(m, &v10, &v10);
      PSMTXMultVec(m, &v11, &v11);
      PSMTXMultVec(m, &v12, &v12);
      ret_area->xz4_4.floor = src.y;
      ret_area->xz4_4.xz[0][0] = src.x;
      ret_area->xz4_4.xz[0][1] = src.z;
      ret_area->xz4_4.xz[1][0] = v10.x;
      ret_area->xz4_4.xz[1][1] = v10.z;
      ret_area->xz4_4.xz[2][0] = v11.x;
      ret_area->xz4_4.xz[2][1] = v11.z;
      ret_area->xz4_4.xz[3][0] = v12.x;
      ret_area->xz4_4.xz[3][1] = v12.z;
    }
    else if ( (unsigned __int8)(type_1 - 2) <= 1u )
    {
      src.x = ret_area->xz4_4.xz[0][0];
      src.y = ret_area->xz4_4.floor;
      src.z = ret_area->xz4_4.xz[0][1];
      PSMTXMultVec(m, &src, &src);
      ret_area->xz4_4.xz[0][0] = src.x;
      ret_area->xz4_4.floor = src.y;
      ret_area->xz4_4.xz[0][1] = src.z;
    }
  }
}

//======================================================================
// sceAtFunc_normal
// FO: 0x002B2550 | RVA: 0x002B3150 | VA: 0x006B3150 | address: VERIFIED
// 1.1.0 FO: 0x002B2BB0 | RVA: 0x002B37B0 | VA: 0x006B37B0 | code: same
// called by: nobody found
//======================================================================
bool __cdecl sceAtFunc_normal(SCE_AT_DATA *pData, cModel *pModel)
{
  int v2; // eax
  SCE_AT_EVENT_PARAMETERS *i; // ecx

  v2 = 0;
  for ( i = &pData->EventParameters_5C; *(_DWORD *)i->buffer; i = (SCE_AT_EVENT_PARAMETERS *)((char *)i + 4) )
  {
    if ( (unsigned int)++v2 >= 0x10 )
      return 0;
  }
  *(_DWORD *)&pData->EventParameters_5C.buffer[4 * v2] = pModel;
  return 0;
}

//======================================================================
// sceAtFunc_exec
// FO: 0x002B2590 | RVA: 0x002B3190 | VA: 0x006B3190 | address: VERIFIED
// 1.1.0 FO: 0x002B2BF0 | RVA: 0x002B37F0 | VA: 0x006B37F0 | code: same
// called by: nobody found
//======================================================================
bool __cdecl sceAtFunc_exec(SCE_AT_DATA *pData, cModel *pModel)
{
  void (__cdecl *pFunc_40)(void *); // ecx
  SCE_LEVEL task_level_3A; // al

  pFunc_40 = pData->pFunc_40;
  if ( !pFunc_40 )
    return 0;
  task_level_3A = pData->task_level_3A;
  if ( task_level_3A )
  {
    SceExec(task_level_3A, pFunc_40, pData->pParam_3C, pData->kind_45, pData->priority_44, pModel);
  }
  else
  {
    SetTaskModelPtr(pModel, 0);
    pData->pFunc_40(pData->pParam_3C);
  }
  return 1;
}

//======================================================================
// initReleaseModelTbl
// FO: 0x002B2600 | RVA: 0x002B3200 | VA: 0x006B3200 | address: VERIFIED
// 1.1.0 FO: 0x002B2C60 | RVA: 0x002B3860 | VA: 0x006B3860 | code: same
// called by: nobody found
//======================================================================
void __cdecl initReleaseModelTbl()
{
  bzero(releaseModelTbl, 0x60u);
}

//======================================================================
// setReleaseModelTbl
// FO: 0x002B2620 | RVA: 0x002B3220 | VA: 0x006B3220 | address: VERIFIED
// 1.1.0 FO: 0x002B2C80 | RVA: 0x002B3880 | VA: 0x006B3880 | code: same
// called by: releaseModel
//======================================================================
void __cdecl setReleaseModelTbl(void *bin, void *tpl)
{
  RELEASE_MODEL_TBL *v2; // eax
  unsigned int v3; // ecx

  v2 = releaseModelTbl;
  v3 = 0;
  while ( v2->cnt_0 )
  {
    v3 += 0xC;
    ++v2;
    if ( v3 >= 0x60 )
      return;
  }
  v2->bin_4 = bin;
  v2->tpl_8 = tpl;
  v2->cnt_0 = 3;
}

//======================================================================
// checkReleaseModelTbl
// FO: 0x002B2670 | RVA: 0x002B3270 | VA: 0x006B3270 | address: VERIFIED
// 1.1.0 FO: 0x002B2CD0 | RVA: 0x002B38D0 | VA: 0x006B38D0 | code: same
// called by: SceAtCheck
//======================================================================
void __cdecl checkReleaseModelTbl()
{
  void **p_tpl_8; // esi
  int v1; // ebx
  __int16 v2; // ax
  __int16 v3; // ax

  p_tpl_8 = &releaseModelTbl[0].tpl_8;
  v1 = 8;
  do
  {
    v2 = *((_WORD *)p_tpl_8 - 4);
    if ( v2 > 0 )
    {
      v3 = v2 - 1;
      *((_WORD *)p_tpl_8 - 4) = v3;
      if ( v3 <= 0 )
      {
        if ( *(p_tpl_8 - 1) )
          Mem_free(*(p_tpl_8 - 1));
        if ( *p_tpl_8 )
          Mem_free(*p_tpl_8);
        *(p_tpl_8 - 1) = 0;
        *p_tpl_8 = 0;
        *((_WORD *)p_tpl_8 - 4) = 0;
      }
    }
    p_tpl_8 += 3;
    --v1;
  }
  while ( v1 );
}

//======================================================================
// releaseModel
// FO: 0x002B26F0 | RVA: 0x002B32F0 | VA: 0x006B32F0 | address: VERIFIED
// 1.1.0 FO: 0x002B2D50 | RVA: 0x002B3950 | VA: 0x006B3950 | code: same
// called by: sceAtGetItem
//======================================================================
void __usercall releaseModel(SCE_AT_ITEM *pData@<esi>, bool disp_flg)
{
  cObj *pModel_C; // ecx
  cModelInfo *pModelInfo_15C; // eax
  cModelData *modelData_addr_C; // edi
  TEXPalette *tpl_addr_10; // ebx
  uint8_t pos_set_27; // al
  cEm *v7; // ecx

  if ( (pData->item_5C.pos_set_27 & 2) != 0 )
  {
    pModel_C = (cObj *)pData->item_5C.pModel_C;
    if ( pModel_C )
    {
      pModelInfo_15C = pModel_C->pModelInfo_15C;
      modelData_addr_C = pModelInfo_15C->modelData_addr_C;
      tpl_addr_10 = pModelInfo_15C->tpl_addr_10;
      cObjMgr::destroy(&ObjMgr, pModel_C);
      setReleaseModelTbl(modelData_addr_C, tpl_addr_10);
      pData->item_5C.pos_set_27 &= ~2u;
      pData->item_5C.pModel_C = 0;
      GXCommandQueue_SetParameter(0x22u);
      GXCommandQueue_SetParameter(0x1Au);
    }
  }
  pos_set_27 = pData->item_5C.pos_set_27;
  if ( (pos_set_27 & 8) != 0 )
  {
    v7 = (cEm *)p_imodel_bak;
    pData->item_5C.pModel_C = p_imodel_bak;
    p_imodel_bak = 0;
    pData->item_5C.pos_set_27 = pos_set_27 & 0xF7;
    if ( !disp_flg )
    {
      cEmMgr::destroy(&EmMgr, v7);
      pData->item_5C.pModel_C = 0;
    }
  }
}

//======================================================================
// RoomFlagSet_mb
// FO: 0x002B27A0 | RVA: 0x002B33A0 | VA: 0x006B33A0 | address: VERIFIED
// 1.1.0 FO: 0x002B2E00 | RVA: 0x002B3A00 | VA: 0x006B3A00 | code: same
// called by: EmReset::set, R213ChainDamageCheck, R213ChainInit, R213StatusSetChain, R223_setChange, R226EventPassageSwitchMain, R31bExecDoorMainSub, R31bExecFallMainSub (+19 more)
//======================================================================
uint32_t *__cdecl RoomFlagSet_mb(int flag_index, uint16_t roomNo)
{
  uint32_t *result; // eax

  if ( flag_index >= 0x20 )
  {
    OSReport("HALT %s(%d)\n", "c:\\dev\\bio4_pc\\project\\bio4pc\\src\\flag_rsf.h", 0x11);
    MEMORY[0x11111111] = 0;
  }
  result = &cRoomData::getRoomSavePtr(&RoomData, roomNo)->save_flg_4[(unsigned int)flag_index >> 5];
  *result |= 0x80000000 >> (flag_index & 0x1F);
  return result;
}

//======================================================================
// RoomFlagUnset_mb
// FO: 0x002B2810 | RVA: 0x002B3410 | VA: 0x006B3410 | address: VERIFIED
// 1.1.0 FO: 0x002B2E70 | RVA: 0x002B3A70 | VA: 0x006B3A70 | code: same
// called by: EmReset::init, cFence20e::set, r117_LightMechanismMove, r133_LightMechanismMove, r20e_checkSwitch_end, r503_LightMechanismMove, sceAtFunc_flg
//======================================================================
uint32_t *__cdecl RoomFlagUnset_mb(int flag_index, uint16_t room_no)
{
  uint32_t *result; // eax

  if ( flag_index >= 0x20 )
  {
    OSReport("HALT %s(%d)\n", "c:\\dev\\bio4_pc\\project\\bio4pc\\src\\flag_rsf.h", 0x15);
    MEMORY[0x11111111] = 0;
  }
  result = &cRoomData::getRoomSavePtr(&RoomData, room_no)->save_flg_4[(unsigned int)flag_index >> 5];
  *result &= ~(0x80000000 >> (flag_index & 0x1F));
  return result;
}

//======================================================================
// sceAtFunc_flg
// FO: 0x002B2880 | RVA: 0x002B3480 | VA: 0x006B3480 | address: VERIFIED
// 1.1.0 FO: 0x002B2EE0 | RVA: 0x002B3AE0 | VA: 0x006B3AE0 | code: same
// called by: nobody found
//======================================================================
bool __cdecl sceAtFunc_flg(SCE_AT_DATA *pData, cModel *pModel)
{
  unsigned __int16 v2; // cx
  unsigned int v4; // ecx
  unsigned int v5; // [esp-8h] [ebp-8h]
  WORD curRoomId_4FAC; // [esp-4h] [ebp-4h]

  if ( !pData->EventParameters_5C.buffer[0] )
  {
    v4 = *(unsigned __int16 *)&pData->EventParameters_5C.buffer[2];
    if ( !pData->EventParameters_5C.buffer[1] )
    {
      pG->Flags_ROOM_0_174[v4 >> 5] |= 0x80000000 >> (v4 & 0x1F);
      return 0;
    }
    pG->Flags_ROOM_0_174[v4 >> 5] &= ~(0x80000000 >> (v4 & 0x1F));
    return 0;
  }
  if ( pData->EventParameters_5C.buffer[0] != 1 )
  {
    if ( pData->EventParameters_5C.buffer[0] == 2 )
    {
      v2 = *(_WORD *)&pData->EventParameters_5C.buffer[2];
      if ( pData->EventParameters_5C.buffer[1] )
        pG->Flags_SCENARIO_0_52CC[v2 >> 5] &= ~(0x80000000 >> (v2 & 0x1F));
      else
        pG->Flags_SCENARIO_0_52CC[v2 >> 5] |= 0x80000000 >> (v2 & 0x1F);
      return 0;
    }
    return 0;
  }
  curRoomId_4FAC = pG->curRoomId_4FAC;
  v5 = *(unsigned __int16 *)&pData->EventParameters_5C.buffer[2];
  if ( pData->EventParameters_5C.buffer[1] )
    RoomFlagUnset_mb(v5, curRoomId_4FAC);
  else
    RoomFlagSet_mb(v5, curRoomId_4FAC);
  return 0;
}

//======================================================================
// SceAtSetMes
// FO: 0x002B29A0 | RVA: 0x002B35A0 | VA: 0x006B35A0 | address: VERIFIED
// 1.1.0 FO: 0x002B3000 | RVA: 0x002B3C00 | VA: 0x006B3C00 | code: same
// called by: SceAtSetMesThred, SceUpCut, sceAtFunc_mes
//======================================================================
void __cdecl SceAtSetMes(SCE_AT_DATA_MES *pMes)
{
  uint32_t v1; // eax
  int16_t mes_no_2; // cx
  uint16_t se_no_6; // ax
  uint16_t v4; // [esp-14h] [ebp-18h]

  v1 = 0x10;
  if ( pMes->cam_no_4 )
  {
    SceUpCutStart();
    CameraControl::CutCall(&CamCtrl, pMes->cam_no_4 - 1);
    v1 = 0x30;
  }
  mes_no_2 = pMes->mes_no_2;
  if ( mes_no_2 >= 0 )
  {
    if ( pMes->mes_type_0 )
      v1 |= 1u;
    SceMesSet(
      mes_no_2,
      v1,
      1,
      0x64,
      0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D);
  }
  se_no_6 = pMes->se_no_6;
  if ( se_no_6 )
  {
    v4 = se_no_6 - 1;
    if ( pMes->se_type_5 )
      SndCall(0, v4, 0, 0, 0, 0);
    else
      SndCall(6u, v4, 0, 0, 0, 0);
  }
  if ( pMes->cam_no_4 )
  {
    if ( pMes->mes_no_2 >= 0 )
      SceMesWait();
    if ( (pMes->attr_8 & 4) == 0 )
      CameraControl::Comeback(&CamCtrl, 0);
    SceUpCutEnd();
  }
}

//======================================================================
// sceAtFunc_save
// FO: 0x002B2AA0 | RVA: 0x002B36A0 | VA: 0x006B36A0 | address: VERIFIED
// 1.1.0 FO: 0x002B3100 | RVA: 0x002B3D00 | VA: 0x006B3D00 | code: changed
// called by: nobody found
//======================================================================
bool __cdecl sceAtFunc_save(SCE_AT_DATA *pData, cModel *pModel)
{
  if ( pSUB && (pG->Flags_STATUS_2_5024[0] & STA_SUB_CATCHED) != 0 )
  {
    MessageControl::MesSet(
      &cMesCtrl,
      0xA6u,
      0x64,
      0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D,
      1u,
      0,
      0,
      5);
    return 1;
  }
  else
  {
    CardSave(*(_DWORD *)pData->EventParameters_5C.buffer, 1u);
    return 1;
  }
}

//======================================================================
// sceAtFunc_shd_disp
// FO: 0x002B2B20 | RVA: 0x002B3720 | VA: 0x006B3720 | address: VERIFIED
// 1.1.0 FO: 0x002B3180 | RVA: 0x002B3D80 | VA: 0x006B3D80 | code: same
// called by: nobody found
//======================================================================
bool __cdecl sceAtFunc_shd_disp(SCE_AT_DATA *pData, cModel *pModel)
{
  int ObjPtr; // eax
  int v4; // eax

  if ( pData->EventParameters_5C.buffer[3] != 1 )
  {
    if ( pData->EventParameters_5C.buffer[2] == 1 )
    {
      ObjPtr = ShdGetObjPtr(*(unsigned __int16 *)pData->EventParameters_5C.buffer);
      *(_DWORD *)(ObjPtr + 4) |= 0x80u;
      pData->EventParameters_5C.buffer[3] = 1;
      return 0;
    }
    v4 = ShdGetObjPtr(*(unsigned __int16 *)pData->EventParameters_5C.buffer);
    *(_DWORD *)(v4 + 4) &= ~0x80u;
    pData->EventParameters_5C.buffer[3] = 1;
  }
  return 0;
}

//======================================================================
// sceAtFunc_shd_disp_reverse
// FO: 0x002B2B90 | RVA: 0x002B3790 | VA: 0x006B3790 | address: VERIFIED
// 1.1.0 FO: 0x002B31F0 | RVA: 0x002B3DF0 | VA: 0x006B3DF0 | code: same
// called by: nobody found
//======================================================================
void __usercall sceAtFunc_shd_disp_reverse(SCE_AT_DATA *pData@<esi>)
{
  int ObjPtr; // eax
  int v2; // eax

  if ( pData->EventParameters_5C.buffer[3] )
  {
    if ( pData->EventParameters_5C.buffer[2] == 1 )
    {
      ObjPtr = ShdGetObjPtr(*(unsigned __int16 *)pData->EventParameters_5C.buffer);
      *(_DWORD *)(ObjPtr + 4) &= ~0x80u;
    }
    else
    {
      v2 = ShdGetObjPtr(*(unsigned __int16 *)pData->EventParameters_5C.buffer);
      *(_DWORD *)(v2 + 4) |= 0x80u;
    }
    pData->EventParameters_5C.buffer[3] = 0;
  }
}

//======================================================================
// sceAtFunc_damage
// FO: 0x002B2BE0 | RVA: 0x002B37E0 | VA: 0x006B37E0 | address: VERIFIED
// 1.1.0 FO: 0x002B3240 | RVA: 0x002B3E40 | VA: 0x006B3E40 | code: same
// called by: nobody found
//======================================================================
bool __cdecl sceAtFunc_damage(SCE_AT_DATA *pData, cModel *pModel)
{
  uint32_t v2; // ecx
  uint8_t v3; // dl
  double v4; // st7
  uint8_t v5; // dl
  double v6; // st7
  DMG_TYPE v7; // ecx
  DMG_TYPE v9; // ecx
  float a6; // [esp+0h] [ebp-54h]
  float a6a; // [esp+0h] [ebp-54h]
  uint32_t time; // [esp+Ch] [ebp-48h]
  uint8_t interval; // [esp+10h] [ebp-44h]
  uint8_t intervala; // [esp+10h] [ebp-44h]
  Vec pPos; // [esp+14h] [ebp-40h] BYREF
  Vec pPos4; // [esp+20h] [ebp-34h] BYREF
  float v17; // [esp+2Ch] [ebp-28h]
  float floor; // [esp+30h] [ebp-24h]
  float v19; // [esp+34h] [ebp-20h]
  float v20; // [esp+38h] [ebp-1Ch]
  float v21; // [esp+3Ch] [ebp-18h]
  float v22; // [esp+40h] [ebp-14h]
  float v23; // [esp+44h] [ebp-10h]
  float v24; // [esp+48h] [ebp-Ch]
  float v25; // [esp+4Ch] [ebp-8h]

  v2 = *(_DWORD *)pData->EventParameters_5C.buffer;
  time = v2;
  if ( !v2 )
    time = 1;
  if ( (pData->target_type_39 & 1) != 0
    && !pPL->m_DmgInfo_328.m_Flag_4
    && !pPL->m_DmgInfo_328.m_Timer_5
    && pG->playerHpCur_4FB4 > 0 )
  {
    v3 = pData->EventParameters_5C.buffer[5];
    interval = 0xFF;
    if ( v2 )
      interval = v2;
    if ( (v3 & 2) != 0 )
      v4 = *(float *)&pData->EventParameters_5C.buffer[0xC];
    else
      v4 = 123.0;
    a6 = v4;
    cPlayer::setDamage(
      pPL,
      pData->EventParameters_5C.buffer[4],
      *(_DWORD *)&pData->EventParameters_5C.buffer[8],
      (v3 & 1) != 0,
      interval,
      a6);
  }
  if ( (pData->target_type_39 & 8) != 0
    && pSUB
    && pSUB->id_100 != 2
    && !pSUB->m_DmgInfo_328.m_Flag_4
    && !pSUB->m_DmgInfo_328.m_Timer_5
    && pG->subHpCur_4FB8 > 0
    && pG->subCostume_4FCB != 2 )
  {
    v5 = pData->EventParameters_5C.buffer[5];
    intervala = 0xFF;
    if ( *(_DWORD *)pData->EventParameters_5C.buffer )
      intervala = pData->EventParameters_5C.buffer[0];
    if ( (v5 & 2) != 0 )
      v6 = *(float *)&pData->EventParameters_5C.buffer[0xC];
    else
      v6 = 123.0;
    a6a = v6;
    cSubChar::setDamage(
      pSUB,
      pData->EventParameters_5C.buffer[4],
      *(_DWORD *)&pData->EventParameters_5C.buffer[8],
      (v5 & 1) != 0,
      intervala,
      a6a);
  }
  if ( (pData->target_type_39 & 2) != 0 )
  {
    if ( pData->HitData_4.type_1 == 1 )
    {
      pPos4.x = pData->HitData_4.xz4_4.xz[0][0];
      v9 = pData->EventParameters_5C.buffer[4];
      pPos4.y = pData->HitData_4.xz4_4.floor;
      pPos4.z = pData->HitData_4.xz4_4.xz[0][1];
      v17 = pData->HitData_4.xz4_4.xz[3][0];
      floor = pData->HitData_4.xz4_4.floor;
      v19 = pData->HitData_4.xz4_4.xz[3][1];
      v20 = pData->HitData_4.xz4_4.xz[2][0];
      v21 = pData->HitData_4.xz4_4.floor;
      v22 = pData->HitData_4.xz4_4.xz[2][1];
      v23 = pData->HitData_4.xz4_4.xz[1][0];
      v24 = pData->HitData_4.xz4_4.floor;
      v25 = pData->HitData_4.xz4_4.xz[1][1];
      cDmgMgr::set_0(&DmgMgr, v9, time, &pPos4, pData->HitData_4.xz4_4.height);
    }
    else if ( pData->HitData_4.type_1 == 2 )
    {
      v7 = pData->EventParameters_5C.buffer[4];
      pPos.x = pData->HitData_4.xz4_4.xz[0][0];
      pPos.y = pData->HitData_4.xz4_4.floor;
      pPos.z = pData->HitData_4.xz4_4.xz[0][1];
      cDmgMgr::set(&DmgMgr, v7, time, &pPos, pData->HitData_4.xz4_4.radius, pData->HitData_4.xz4_4.height);
      return 0;
    }
  }
  return 0;
}

//======================================================================
// sceAtFunc_scr_at
// FO: 0x002B2E70 | RVA: 0x002B3A70 | VA: 0x006B3A70 | address: VERIFIED
// 1.1.0 FO: 0x002B34D0 | RVA: 0x002B40D0 | VA: 0x006B40D0 | code: same
// called by: nobody found
//======================================================================
bool __cdecl sceAtFunc_scr_at(SCE_AT_DATA *pData, cModel *pModel)
{
  return 0;
}

//======================================================================
// sceAtFunc_field_info
// FO: 0x002B2E80 | RVA: 0x002B3A80 | VA: 0x006B3A80 | address: VERIFIED
// 1.1.0 FO: 0x002B34E0 | RVA: 0x002B40E0 | VA: 0x006B40E0 | code: same
// called by: nobody found
//======================================================================
bool __cdecl sceAtFunc_field_info(SCE_AT_DATA *pData, cModel *pModel)
{
  if ( !*(_DWORD *)pData->EventParameters_5C.buffer )
    pModel->State_30C.m_Flag_0 |= 1u;
  return 0;
}

//======================================================================
// sceAtFunc_stoop
// FO: 0x002B2EA0 | RVA: 0x002B3AA0 | VA: 0x006B3AA0 | address: VERIFIED
// 1.1.0 FO: 0x002B3500 | RVA: 0x002B4100 | VA: 0x006B4100 | code: same
// called by: nobody found
//======================================================================
bool __cdecl sceAtFunc_stoop(SCE_AT_DATA *pData, cModel *pModel)
{
  PlSetCrouch();
  return 0;
}

//======================================================================
// sceAtSkey
// FO: 0x002B2EB0 | RVA: 0x002B3AB0 | VA: 0x006B3AB0 | address: VERIFIED
// 1.1.0 FO: 0x002B3510 | RVA: 0x002B4110 | VA: 0x006B4110 | code: changed
// address taken by: sceAtFunc_skey
//======================================================================
void __cdecl __noreturn sceAtSkey(SCE_AT_DATA *pData)
{
  MessageControl::MesSet(
    &cMesCtrl,
    0xCu,
    0x64,
    0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D,
    1u,
    0,
    0,
    5);
  while ( (cMesCtrl.m_Msg_8[0].m_state_10 & 1) != 0 )
    TaskSleep(1u);
  pG->Flags_STOP_0_170 = pS->m_stop_flag_backup_94;
  TaskExit();
}

//======================================================================
// sceAtLadder
// FO: 0x002B2F30 | RVA: 0x002B3B30 | VA: 0x006B3B30 | address: VERIFIED
// 1.1.0 FO: 0x002B3590 | RVA: 0x002B4190 | VA: 0x006B4190 | code: same
// address taken by: sceAtFunc_ladder
//======================================================================
void __cdecl sceAtLadder(SCE_AT_DATA *pData)
{
  uint8_t v1; // al
  uint8_t v2; // al

  CameraControl::CutCall(&CamCtrl, pData->EventParameters_5C.buffer[0x13] - 1);
  while ( !CameraControl::IsMotionEnd(&CamCtrl) )
    SceSleep(1u);
  v1 = pData->EventParameters_5C.buffer[0x14];
  if ( v1 )
  {
    CameraControl::CutCall(&CamCtrl, v1 - 1);
    while ( !CameraControl::IsMotionEnd(&CamCtrl) )
      SceSleep(1u);
  }
  v2 = pData->EventParameters_5C.buffer[0x15];
  if ( v2 )
  {
    CameraControl::CutCall(&CamCtrl, v2 - 1);
    while ( !CameraControl::IsMotionEnd(&CamCtrl) )
      SceSleep(1u);
  }
  while ( (PlGetStatus() & 0x40000) != 0 )
    SceSleep(1u);
  CameraControl::Comeback(&CamCtrl, 0);
  SceSys.pLadderTask_134 = 0;
  SceExit();
}

//======================================================================
// sceAtGetLadderPos
// FO: 0x002B3070 | RVA: 0x002B3C70 | VA: 0x006B3C70 | address: VERIFIED
// 1.1.0 FO: 0x002B36D0 | RVA: 0x002B42D0 | VA: 0x006B42D0 | code: same
// called by: SceAtCheckLadder, SceAtSearchLadder, sceAtCheckLadderUp, sceAtFunc_ladder
//======================================================================
void __usercall sceAtGetLadderPos(SCE_AT_DATA_LADDER *ladder@<esi>, Vec *pos, float *ladder_ang@<edi>)
{
  float v3; // [esp+8h] [ebp-50h]
  Vec src; // [esp+Ch] [ebp-4Ch] BYREF
  Vec vec; // [esp+18h] [ebp-40h] BYREF
  float m[3][4]; // [esp+24h] [ebp-34h] BYREF

  src.x = 0.0;
  src.y = 0.0;
  src.z = 300.0;
  vec.x = 0.0;
  vec.y = ladder->ang_y_C;
  vec.z = 0.0;
  low_RotMatrix(m, &vec);
  TransMatrix(m, &ladder->pos_0);
  PSMTXMultVec(m, &src, pos);
  v3 = ladder->ang_y_C + 3.141592741012573;
  *ladder_ang = v3;
  *ladder_ang = LIMIT_ANGLE(v3);
}

//======================================================================
// sceAtFunc_use
// FO: 0x002B3120 | RVA: 0x002B3D20 | VA: 0x006B3D20 | address: VERIFIED
// 1.1.0 FO: 0x002B3780 | RVA: 0x002B4380 | VA: 0x006B4380 | code: same
// called by: nobody found
//======================================================================
bool __cdecl sceAtFunc_use(SCE_AT_DATA *pData, cModel *pModel)
{
  cItemMgr::available(&ItemMgr, *(_WORD *)pData->EventParameters_5C.buffer);
  return 0;
}

//======================================================================
// sceAtFunc_hide
// FO: 0x002B3140 | RVA: 0x002B3D40 | VA: 0x006B3D40 | address: VERIFIED
// 1.1.0 FO: 0x002B37A0 | RVA: 0x002B43A0 | VA: 0x006B43A0 | code: same
// called by: nobody found
//======================================================================
bool __cdecl sceAtFunc_hide(SCE_AT_DATA *pData, cModel *pModel)
{
  SubCharCtrlHide((Vec *)&pData->EventParameters_5C.buffer[0x24], pData->EventParameters_5C.buffer[0]);
  pData->EventParameters_5C.buffer[3] = 1;
  SndCall(6u, 0x5Eu, 0, 0, 0, 0);
  return 0;
}

//======================================================================
// SceAtCheckHideActive
// FO: 0x002B3190 | RVA: 0x002B3D90 | VA: 0x006B3D90 | address: VERIFIED
// 1.1.0 FO: 0x002B37F0 | RVA: 0x002B43F0 | VA: 0x006B43F0 | code: same
// called by: sceAtCheck_main
//======================================================================
bool __cdecl SceAtCheckHideActive()
{
  return (SubCharGetStatus() & 0x4000000) != 0
      || (SubCharGetStatus() & 0x8000000) != 0
      || (SubCharGetStatus() & 0x10000000) != 0
      || pS->m_hide_active_98;
}

//======================================================================
// SceAtCheckHideProc
// FO: 0x002B31E0 | RVA: 0x002B3DE0 | VA: 0x006B3DE0 | address: VERIFIED
// 1.1.0 FO: 0x002B3840 | RVA: 0x002B4440 | VA: 0x006B4440 | code: same
// called by: SceAtCheck
//======================================================================
void __cdecl SceAtCheckHideProc()
{
  uint32_t *p_pFirstEvent; // eax
  uint32_t v1; // eax
  unsigned int v2; // esi
  void (__cdecl *v3)(void *); // eax
  SCE_TASK *v4; // edi
  SCE_AT_SYS *v5; // eax
  SCE_AT_SYS *v6; // ecx

  p_pFirstEvent = &pS->pFirstEvent;
  while ( 1 )
  {
    v1 = *p_pFirstEvent;
    if ( v1 == 0xFFFFFFFF )
      break;
    while ( 1 )
    {
      v2 = v1 & 0xFFFFFFFE;
      if ( (v1 & 1) == 0 )
        break;
      v1 = *(_DWORD *)v2;
      if ( *(_DWORD *)v2 == 0xFFFFFFFF )
        return;
    }
    p_pFirstEvent = (uint32_t *)(v1 & 0xFFFFFFFE);
    if ( !v2 )
      break;
    if ( (*(_BYTE *)(v2 + 0x34) & 1) != 0 && *(_BYTE *)(v2 + 0x35) == 0x12 && *(_BYTE *)(v2 + 0x5F) )
    {
      if ( (dword_867968 & 1) == 0 )
      {
        dword_867968 |= 1u;
        timer_2183 = 0.0;
      }
      switch ( *(_BYTE *)(v2 + 0x5F) )
      {
        case 1:
          if ( (SubCharGetStatus() & 0x8000000) != 0 )
          {
            if ( *(_DWORD *)(v2 + 0x8C) )
            {
              SceKill_1(*(TASK_FUNC *)(v2 + 0x8C));
              SceExec(0x14u, *(void **)(v2 + 0x8C), 0, 0, SCE_PRIO_2, 0);
            }
            ++*(_BYTE *)(v2 + 0x5F);
            pS->m_hide_active_98 = 1;
          }
          break;
        case 2:
          if ( PlSetWhistle() )
          {
            ++*(_BYTE *)(v2 + 0x5F);
            KeyStop(0xF12000EFCF1000uLL);
            timer_2183 = 25.0;
            timer_2183 = 1.0 - pG->deltaTime_70 + 25.0;
          }
          break;
        case 3:
          if ( FixedFrame::operator==(&timer_2183, 0) )
          {
            v3 = *(void (__cdecl **)(void *))(v2 + 0x8C);
            v4 = 0;
            if ( v3 )
            {
              SceKill_1(v3);
              v4 = SceExec(0x14u, *(void **)(v2 + 0x8C), (void *)1, 0, SCE_PRIO_2, 0);
            }
            Flags_STOP_UnsetBit(SPF_KEY_IDX);
            SubCharCtrlHide(&pPL->pos_94, 0);
            if ( *(_BYTE *)(v2 + 0x90) )
            {
              SceUpCutStart();
              Flags_DISP_UnsetBit(DPF_SUBCHAR_IDX);
              pSUB->setNoSuspend(pSUB, 1);
              Flags_STOP_UnsetBit(SPF_SUBCHAR_IDX);
              if ( v4 )
                v4->pTask_8->kind_7 |= 2u;
              CameraControl::CutCall(&CamCtrl, *(_BYTE *)(v2 + 0x90) - 1);
              ++*(_BYTE *)(v2 + 0x5F);
            }
            else
            {
              v5 = pS;
              *(_BYTE *)(v2 + 0x5F) = 0;
              v5->m_hide_active_98 = 0;
            }
          }
          timer_2183 = timer_2183 - pG->deltaTime_70;
          break;
        case 4:
          if ( CameraControl::IsMotionEnd(&CamCtrl) )
          {
            pSUB->setNoSuspend(pSUB, 0);
            SceUpCutEnd();
            CameraControl::Comeback(&CamCtrl, 0);
            v6 = pS;
            *(_BYTE *)(v2 + 0x5F) = 0;
            v6->m_hide_active_98 = 0;
          }
          break;
        default:
          return;
      }
      return;
    }
  }
}
// 867964: using guessed type float timer_2183;
// 867968: using guessed type int dword_867968;

//======================================================================
// sceAtFunc_pos_jump
// FO: 0x002B34B0 | RVA: 0x002B40B0 | VA: 0x006B40B0 | address: VERIFIED
// 1.1.0 FO: 0x002B3B10 | RVA: 0x002B4710 | VA: 0x006B4710 | code: same
// called by: nobody found
//======================================================================
bool __cdecl sceAtFunc_pos_jump(SCE_AT_DATA *pData, cModel *pModel)
{
  Vec newAng; // [esp+4h] [ebp-10h] BYREF

  cModel::setPos(pPL, (Vec *)&pData->EventParameters_5C);
  newAng.x = 0.0;
  newAng.y = *(float *)&pData->EventParameters_5C.buffer[0xC];
  newAng.z = 0.0;
  cModel::setAng(pPL, &newAng);
  CameraQuasiFPS::setPlayerLocation(&CamCtrl.m_QuasiFPS_278, pPL->mat_C, pPL->pFloor_norm_128);
  return 0;
}

//======================================================================
// SceAtStopSemiautoCheck
// FO: 0x002B3540 | RVA: 0x002B4140 | VA: 0x006B4140 | address: VERIFIED
// 1.1.0 FO: 0x002B3BA0 | RVA: 0x002B47A0 | VA: 0x006B47A0 | code: same
// called by: nobody found
//======================================================================
void __cdecl SceAtStopSemiautoCheck()
{
  pS->m_system_flag_90 |= 0x80000000;
}

//======================================================================
// sceAtSetScrAt
// FO: 0x002B3560 | RVA: 0x002B4160 | VA: 0x006B4160 | address: VERIFIED
// 1.1.0 FO: 0x002B3BC0 | RVA: 0x002B47C0 | VA: 0x006B47C0 | code: same
// called by: SceAtCheck, SceAtLinkEmFlag, SceAtLinkEtcDead, SceAtRoomSet, SceAtSetEnable, sceAtLink_check
//======================================================================
void __usercall sceAtSetScrAt(SCE_AT_DATA *pData@<esi>)
{
  cModel *pParent_4C; // eax
  double v2; // st7
  double v3; // st7
  int v4; // eax
  float height; // [esp+Ch] [ebp-50h]
  Vec pAng; // [esp+10h] [ebp-4Ch] BYREF
  Vec pPos; // [esp+1Ch] [ebp-40h] BYREF
  Vec pVec; // [esp+28h] [ebp-34h] BYREF
  float v9; // [esp+34h] [ebp-28h]
  float v10; // [esp+38h] [ebp-24h]
  float v11; // [esp+3Ch] [ebp-20h]
  float v12; // [esp+40h] [ebp-1Ch]
  float v13; // [esp+44h] [ebp-18h]
  float v14; // [esp+48h] [ebp-14h]
  float v15; // [esp+4Ch] [ebp-10h]
  float v16; // [esp+50h] [ebp-Ch]
  float v17; // [esp+54h] [ebp-8h]

  if ( pData->HitData_4.type_1 == 1 && !pData->EventParameters_5C.buffer[8] )
  {
    pParent_4C = pData->pParent_4C;
    pAng.x = 0.0;
    pAng.y = 0.0;
    pAng.z = 0.0;
    if ( pParent_4C )
    {
      v2 = pData->HitData_4.xz4_4.xz[0][0];
      pPos = pParent_4C->pos_94;
      pVec.x = v2 * pParent_4C->scale_AC.x;
      pVec.y = pParent_4C->scale_AC.y * pData->HitData_4.xz4_4.floor;
      pVec.z = pData->HitData_4.xz4_4.xz[0][1] * pParent_4C->scale_AC.z;
      v9 = pData->HitData_4.xz4_4.xz[1][0] * pParent_4C->scale_AC.x;
      v10 = pParent_4C->scale_AC.y * pData->HitData_4.xz4_4.floor;
      v11 = pData->HitData_4.xz4_4.xz[1][1] * pParent_4C->scale_AC.z;
      v12 = pData->HitData_4.xz4_4.xz[2][0] * pParent_4C->scale_AC.x;
      v13 = pParent_4C->scale_AC.y * pData->HitData_4.xz4_4.floor;
      v14 = pData->HitData_4.xz4_4.xz[2][1] * pParent_4C->scale_AC.z;
      v15 = pData->HitData_4.xz4_4.xz[3][0] * pParent_4C->scale_AC.x;
      v16 = pParent_4C->scale_AC.y * pData->HitData_4.xz4_4.floor;
      v3 = pData->HitData_4.xz4_4.xz[3][1] * pParent_4C->scale_AC.z;
    }
    else
    {
      pPos.x = pData->HitData_4.xz4_4.xz[0][0];
      pPos.y = pData->HitData_4.xz4_4.floor;
      pPos.z = pData->HitData_4.xz4_4.xz[0][1];
      pVec.x = 0.0;
      pVec.y = 0.0;
      pVec.z = 0.0;
      v9 = pData->HitData_4.xz4_4.xz[1][0] - pPos.x;
      v10 = 0.0;
      v11 = pData->HitData_4.xz4_4.xz[1][1] - pPos.z;
      v12 = pData->HitData_4.xz4_4.xz[2][0] - pPos.x;
      v13 = 0.0;
      v14 = pData->HitData_4.xz4_4.xz[2][1] - pPos.z;
      v15 = pData->HitData_4.xz4_4.xz[3][0] - pPos.x;
      v16 = 0.0;
      v3 = pData->HitData_4.xz4_4.xz[3][1] - pPos.z;
    }
    v4 = *(_DWORD *)&pData->EventParameters_5C.buffer[0x14];
    v17 = v3;
    height = pData->HitData_4.xz4_4.height;
    if ( (v4 & 2) == 0 )
    {
      if ( (v4 & 4) == 0 )
        *(_DWORD *)&pData->EventParameters_5C.buffer[0xC] |= 0x40u;
      *(_DWORD *)pData->EventParameters_5C.buffer = cSatMgr::create_0(
                                                      &SatMgr,
                                                      &pPos,
                                                      &pAng,
                                                      &pVec,
                                                      height,
                                                      *(_DWORD *)&pData->EventParameters_5C.buffer[0xC],
                                                      *(_DWORD *)&pData->EventParameters_5C.buffer[0x18]);
    }
    if ( (pData->EventParameters_5C.buffer[0x14] & 1) == 0 )
      *(_DWORD *)&pData->EventParameters_5C.buffer[4] = cSatMgr::create_0(
                                                          &EatMgr,
                                                          &pPos,
                                                          &pAng,
                                                          &pVec,
                                                          height,
                                                          *(_DWORD *)&pData->EventParameters_5C.buffer[0x10],
                                                          *(_DWORD *)&pData->EventParameters_5C.buffer[0x18]);
    pData->EventParameters_5C.buffer[8] = 1;
  }
}

//======================================================================
// sceAtDeleteScrAt
// FO: 0x002B37A0 | RVA: 0x002B43A0 | VA: 0x006B43A0 | address: VERIFIED
// 1.1.0 FO: 0x002B3E00 | RVA: 0x002B4A00 | VA: 0x006B4A00 | code: same
// called by: SceAtCheck, SceAtDestroy, SceAtItemEmItemDelete, SceAtLinkEmFlag, SceAtLinkEtcDead, SceAtRoomSet, SceAtSetEnable, sceAtCheck_main (+5 more)
//======================================================================
void __usercall sceAtDeleteScrAt(SCE_AT_DATA *pData@<esi>)
{
  if ( pData->EventParameters_5C.buffer[8] == 1 )
  {
    if ( (pData->EventParameters_5C.buffer[0x14] & 2) == 0 )
      cSatMgr::destroy(&SatMgr, *(cSat **)pData->EventParameters_5C.buffer);
    if ( (pData->EventParameters_5C.buffer[0x14] & 1) == 0 )
      cSatMgr::destroy(&EatMgr, *(cSat **)&pData->EventParameters_5C.buffer[4]);
    *(_QWORD *)pData->EventParameters_5C.buffer = 0;
    pData->EventParameters_5C.buffer[8] = 0;
  }
}

//======================================================================
// SceAtCheckMoveScrAt
// FO: 0x002B37F0 | RVA: 0x002B43F0 | VA: 0x006B43F0 | address: VERIFIED
// 1.1.0 FO: 0x002B3E50 | RVA: 0x002B4A50 | VA: 0x006B4A50 | code: same
// called by: ScenarioMove, scenarioLoopAfterInit
//======================================================================
void __cdecl SceAtCheckMoveScrAt()
{
  uint32_t *p_pFirstEvent; // edi
  uint32_t v1; // eax
  unsigned int v2; // esi
  cSat *v3; // ecx
  cSat *v4; // ecx

  p_pFirstEvent = &pS->pFirstEvent;
  while ( 1 )
  {
    v1 = *p_pFirstEvent;
    if ( *p_pFirstEvent == 0xFFFFFFFF )
      break;
    while ( 1 )
    {
      v2 = v1 & 0xFFFFFFFE;
      if ( (v1 & 1) == 0 )
        break;
      v1 = *(_DWORD *)v2;
      if ( *(_DWORD *)v2 == 0xFFFFFFFF )
        return;
    }
    p_pFirstEvent = (uint32_t *)(v1 & 0xFFFFFFFE);
    if ( !v2 )
      break;
    if ( (*(_BYTE *)(v2 + 0x34) & 1) != 0 && *(_BYTE *)(v2 + 0x35) == 0xB && *(_DWORD *)(v2 + 0x4C) )
    {
      v3 = *(cSat **)(v2 + 0x5C);
      if ( v3 )
        cSat::setCoord(v3, (Vec *)(*(_DWORD *)(v2 + 0x4C) + 0x94), (Vec *)(*(_DWORD *)(v2 + 0x4C) + 0xA0));
      v4 = *(cSat **)(v2 + 0x60);
      if ( v4 )
        cSat::setCoord(v4, (Vec *)(*(_DWORD *)(v2 + 0x4C) + 0x94), (Vec *)(*(_DWORD *)(v2 + 0x4C) + 0xA0));
    }
  }
}

//======================================================================
// SceAtPtr
// FO: 0x002B3890 | RVA: 0x002B4490 | VA: 0x006B4490 | address: VERIFIED
// 1.1.0 FO: 0x002B3EF0 | RVA: 0x002B4AF0 | VA: 0x006B4AF0 | code: same
// called by: R10cInit, R11dInit, R201Init, R206Init, R208Main, R214InitA, R214_setupElevatorTriggers_469EF0, R219Init (+109 more)
//======================================================================
SCE_AT_DATA *__cdecl SceAtPtr(uint32_t at_no)
{
  SCE_AT_DATA *result; // eax
  uint32_t tag_0; // ecx

  result = (SCE_AT_DATA *)&pS->pFirstEvent;
  while ( 1 )
  {
    tag_0 = result->tag_0;
    if ( result->tag_0 == 0xFFFFFFFF )
      break;
    while ( 1 )
    {
      result = (SCE_AT_DATA *)(tag_0 & 0xFFFFFFFE);
      if ( (tag_0 & 1) == 0 )
        break;
      tag_0 = result->tag_0;
      if ( result->tag_0 == 0xFFFFFFFF )
        return 0;
    }
    if ( !result )
      break;
    if ( result->no_36 == at_no )
      return result;
  }
  return 0;
}

//======================================================================
// sceAtPullAtNo
// FO: 0x002B38E0 | RVA: 0x002B44E0 | VA: 0x006B44E0 | address: VERIFIED
// 1.1.0 FO: 0x002B3F40 | RVA: 0x002B4B40 | VA: 0x006B4B40 | code: same
// called by: SceAtCreateExecAt, SceAtCreateFieldAt, SceAtCreateItemAt
//======================================================================
bool __usercall sceAtPullAtNo@<al>(uint8_t *no@<esi>)
{
  uint32_t *p_pFirstEvent; // edx
  uint32_t v2; // ecx
  unsigned int v3; // eax
  unsigned int v4; // eax
  int v6[8]; // [esp+0h] [ebp-24h] BYREF

  bzero(v6, 0x20u);
  p_pFirstEvent = &pS->pFirstEvent;
  while ( 1 )
  {
    v2 = *p_pFirstEvent;
    if ( *p_pFirstEvent == 0xFFFFFFFF )
      break;
    while ( 1 )
    {
      v3 = v2 & 0xFFFFFFFE;
      if ( (v2 & 1) == 0 )
        break;
      v2 = *(_DWORD *)v3;
      if ( *(_DWORD *)v3 == 0xFFFFFFFF )
        goto LABEL_5;
    }
    p_pFirstEvent = (uint32_t *)(v2 & 0xFFFFFFFE);
    if ( !v3 )
      break;
    v6[*(unsigned __int8 *)(v3 + 0x36) >> 5] |= 0x80000000 >> (*(_BYTE *)(v3 + 0x36) & 0x1F);
  }
LABEL_5:
  v4 = 0;
  while ( ((0x80000000 >> (v4 & 0x1F)) & v6[v4 >> 5]) != 0 )
  {
    if ( ++v4 >= 0x100 )
      return 0;
  }
  *no = v4;
  return 1;
}

//======================================================================
// SceAtSetDoorFunc
// FO: 0x002B39C0 | RVA: 0x002B45C0 | VA: 0x006B45C0 | address: VERIFIED
// 1.1.0 FO: 0x002B4020 | RVA: 0x002B4C20 | VA: 0x006B4C20 | code: same
// called by: R104Init, R129Init, R12aInit, R205Init, R305Init, R310Init, R316Init, R40dInit (+1 more)
//======================================================================
void __cdecl SceAtSetDoorFunc(uint32_t at_no, void *pFunc, void *param)
{
  SCE_AT_DATA *v3; // eax

  v3 = SceAtPtr(at_no);
  if ( v3 )
  {
    *(_DWORD *)&v3->EventParameters_5C.buffer[0x14] = pFunc;// void* decl?
    *(_DWORD *)&v3->EventParameters_5C.buffer[0x1C] = param;// This makes no sense? This is in the middle of a float
  }
  else
  {
    cLog::err_nullsubver(0, 0, "SceAtSetDoorFunc(): AT NOT FOUND");
  }
}

//======================================================================
// SceAtDataSet_exec
// FO: 0x002B3A00 | RVA: 0x002B4600 | VA: 0x006B4600 | address: VERIFIED
// 1.1.0 FO: 0x002B4060 | RVA: 0x002B4C60 | VA: 0x006B4C60 | code: same
// called by: R100Init, R101Init, R102Init, R103Init, R104Init, R105Init, R105Main, R106Init (+271 more)
//======================================================================
void __cdecl SceAtDataSet_exec(
        uint32_t at_no,
        SCE_LEVEL task_level,
        uint32_t trg_type,
        void *pFunc,
        void *param,
        uint8_t kind)
{
  SCE_AT_DATA *v6; // eax
  SCE_LEVEL v7; // cl

  v6 = SceAtPtr(at_no);
  if ( v6 )
  {
    if ( v6->id_35 == SCE_TYPE_SMALL_KEY )
    {
      *(_DWORD *)v6->EventParameters_5C.buffer = param;
      v6->EventParameters_5C.buffer[9] = kind;
      *(_DWORD *)&v6->EventParameters_5C.buffer[4] = pFunc;
      if ( v6->task_level_3A <= SCE_LEVEL_ANY )
        v6->EventParameters_5C.buffer[8] = task_level;
      else
        v6->EventParameters_5C.buffer[8] = 0x14;
    }
    else
    {
      if ( trg_type )
      {
        if ( !v6->trg_type_bak_3B )
          v6->trg_type_bak_3B = v6->trg_type_38;
        v6->trg_type_38 = trg_type;
      }
      v7 = SCE_LEVEL_ANY;
      if ( v6->task_level_3A <= SCE_LEVEL_ANY )
        v7 = task_level;
      v6->task_level_3A = v7;
      v6->pFunc_40 = (void (__cdecl *)(void *))pFunc;
      v6->pParam_3C = param;
      v6->kind_45 = kind;
    }
  }
  else
  {
    cLog::err_nullsubver(0, 0, "SceAtDataSet_exec(): AT NOT FOUND");
  }
}

//======================================================================
// SceAtDataReset
// FO: 0x002B3AB0 | RVA: 0x002B46B0 | VA: 0x006B46B0 | address: VERIFIED
// 1.1.0 FO: 0x002B4110 | RVA: 0x002B4D10 | VA: 0x006B4D10 | code: same
// called by: ExitGameAfterItemCheck, R219_toroko_go, R308EnemyDieEnd, R308EnemyDieMain, R504_Event_Function_E1E0, r101_Event30, r101_checkDoor102KeyUse, r104_checkDoor107KeyUse (+40 more)
//======================================================================
void __cdecl SceAtDataReset(uint32_t at_no)
{
  SCE_AT_DATA *v1; // eax
  uint8_t trg_type_bak_3B; // cl

  v1 = SceAtPtr(at_no);
  if ( v1 )
  {
    trg_type_bak_3B = v1->trg_type_bak_3B;
    if ( trg_type_bak_3B )
    {
      v1->trg_type_38 = trg_type_bak_3B;
      v1->trg_type_bak_3B = 0;
    }
    v1->task_level_3A = SCE_NO_TASK;
    v1->pFunc_40 = 0;
  }
  else
  {
    cLog::err_nullsubver(0, 0, "SceAtDataReset(): AT NOT FOUND");
  }
}

//======================================================================
// SceAtCheckEnable
// FO: 0x002B3B00 | RVA: 0x002B4700 | VA: 0x006B4700 | address: VERIFIED
// 1.1.0 FO: 0x002B4160 | RVA: 0x002B4D60 | VA: 0x006B4D60 | code: same
// called by: R505Main, R506Main
//======================================================================
bool __cdecl SceAtCheckEnable(uint32_t at_no)
{
  SCE_AT_DATA *pCurrentEvent; // eax

  pCurrentEvent = SceAtPtr(at_no);
  if ( pCurrentEvent )
    return pCurrentEvent->be_flg_34 & 1;
  cLog::err_nullsubver(0, 0, "SceAtCheckEnable(): AT NOT FOUND");
  return 0;
}

//======================================================================
// SceAtHitCheck
// FO: 0x002B3B40 | RVA: 0x002B4740 | VA: 0x006B4740 | address: VERIFIED
// 1.1.0 FO: 0x002B41A0 | RVA: 0x002B4DA0 | VA: 0x006B4DA0 | code: same
// called by: R100Main, R123Main, R205Main, R500_EnemyMonitorAndTrajectoryLoop, TRAP::move, cCatapult214::checkHitArea, cCatapult::checkHitArea, r101_checkEmReset2 (+67 more)
//======================================================================
bool __cdecl SceAtHitCheck(uint32_t at_no)
{
  return ((0x80000000 >> (at_no & 0x1F)) & pS->m_hit_flg_10[at_no >> 5]) != 0;
}

//======================================================================
// SceAtExecCheck
// FO: 0x002B3B70 | RVA: 0x002B4770 | VA: 0x006B4770 | address: VERIFIED
// 1.1.0 FO: 0x002B41D0 | RVA: 0x002B4DD0 | VA: 0x006B4DD0 | code: same
// called by: nobody found
//======================================================================
bool __cdecl SceAtExecCheck(uint32_t at_no)
{
  return ((0x80000000 >> (at_no & 0x1F)) & pS->m_exec_flg_30[at_no >> 5]) != 0;
}

//======================================================================
// SceAtExecute
// FO: 0x002B3BA0 | RVA: 0x002B47A0 | VA: 0x006B47A0 | address: VERIFIED
// 1.1.0 FO: 0x002B4200 | RVA: 0x002B4E00 | VA: 0x006B4E00 | code: same
// called by: R101_executeTrigger_4C50C0, R126_executeTrigger_58EFF0, R127_executeTrigger_591FD0, R215_Event, R219_toroko_go, R229EventS00_mb, R308CardKeyUse, R30dDoorCheck (+61 more)
//======================================================================
void __cdecl SceAtExecute(uint32_t at_no)
{
  SCE_AT_DATA *v1; // eax

  v1 = SceAtPtr(at_no);
  if ( v1 )
    sceAtFunc_tbl[v1->id_35].pFunc(v1, 0);
  else
    cLog::err_nullsubver(0, 0, "SceAtExecute(): AT NOT FOUND");
}

//======================================================================
// SceAtCheckHitModel
// FO: 0x002B3BF0 | RVA: 0x002B47F0 | VA: 0x006B47F0 | address: VERIFIED
// 1.1.0 FO: 0x002B4250 | RVA: 0x002B4E50 | VA: 0x006B4E50 | code: same
// called by: R207Main, R209Main, R232Main, r203_GetKeyItem, r205_AtHitCheckEmNum, r209_DoorOpen1F, r209_DoorOpen2F, r209_InPlaceCheck (+15 more)
//======================================================================
bool __cdecl SceAtCheckHitModel(uint32_t at_no, cModel *pModel)
{
  SCE_AT_DATA *v2; // eax
  int v4; // ecx
  cModel **i; // eax

  v2 = SceAtPtr(at_no);
  if ( v2 )
  {
    v4 = 0;
    for ( i = (cModel **)&v2->EventParameters_5C; *i != pModel; ++i )
    {
      if ( (unsigned int)++v4 >= 0x10 )
        return 0;
    }
    return 1;
  }
  else
  {
    cLog::err_nullsubver(0, 0, "SceAtCheckHitModel(): AT NOT FOUND");
    return 0;
  }
}

//======================================================================
// SceAtSetActColor
// FO: 0x002B3C50 | RVA: 0x002B4850 | VA: 0x006B4850 | address: VERIFIED
// 1.1.0 FO: 0x002B42B0 | RVA: 0x002B4EB0 | VA: 0x006B4EB0 | code: same
// called by: R103Init, R108Init, R201Init, R20aInit, R20dInit, R214_setupElevatorTriggers_469EF0, R220Init, R226Init (+19 more)
//======================================================================
void __cdecl SceAtSetActColor(uint32_t at_no, SCEAT_ACT_COL col)
{
  SCE_AT_DATA *v2; // eax

  v2 = SceAtPtr(at_no);
  if ( v2 )
    v2->ActionTextColor_53 = col;
  else
    cLog::err_nullsubver(0, 0, "SceAtSetActColor(): AT NOT FOUND");
}

//======================================================================
// SceAtSetActType
// FO: 0x002B3C90 | RVA: 0x002B4890 | VA: 0x006B4890 | address: VERIFIED
// 1.1.0 FO: 0x002B42F0 | RVA: 0x002B4EF0 | VA: 0x006B4EF0 | code: same
// called by: R513_setTriggers_3B7340, R532_setTriggers_3CC7E0
//======================================================================
void __cdecl SceAtSetActType(uint32_t at_no, ACTION_TYPE type)
{
  SCE_AT_DATA *v2; // eax

  v2 = SceAtPtr(at_no);
  if ( v2 )
    v2->act_type_4A = type;
  else
    cLog::err_nullsubver(0, 0, "SceAtSetActType(): AT NOT FOUND");
}

//======================================================================
// SceAtGetCenterPos
// FO: 0x002B3CD0 | RVA: 0x002B48D0 | VA: 0x006B48D0 | address: VERIFIED
// 1.1.0 FO: 0x002B4330 | RVA: 0x002B4F30 | VA: 0x006B4F30 | code: same
// called by: SceAtGetInsidePos, r311_checkEmMoveCtrl, r311_execAshleyEvent, r311_execEmAppear, r311_execEmAppear_end, r406_checkEmSet2, r406_checkEmSet4, r411_checkEmSet1
//======================================================================
void __cdecl SceAtGetCenterPos(Vec *ret_pos, uint32_t at_no)
{
  SCE_AT_DATA *v2; // eax
  AREA_HIT_DATA ret_area; // [esp+0h] [ebp-30h] BYREF

  v2 = SceAtPtr(at_no);
  if ( v2 )
  {
    sceAtGetArea(&ret_area, v2);
    AreaGetCenterPos(ret_pos, &ret_area);
  }
  else
  {
    cLog::err_nullsubver(0, 0, "SceAtGetCenterPos(): AT NOT FOUND");
  }
}

//======================================================================
// SceAtGetInsidePos
// FO: 0x002B3D30 | RVA: 0x002B4930 | VA: 0x006B4930 | address: VERIFIED
// 1.1.0 FO: 0x002B4390 | RVA: 0x002B4F90 | VA: 0x006B4F90 | code: same
// called by: nobody found
//======================================================================
void __cdecl SceAtGetInsidePos(Vec *ret_pos, uint32_t at_no)
{
  SCE_AT_DATA *v2; // eax
  AREA_HIT_DATA ret_area; // [esp+0h] [ebp-30h] BYREF

  v2 = SceAtPtr(at_no);
  if ( v2 )
  {
    sceAtGetArea(&ret_area, v2);
    AreaGetInsidePos(ret_pos, &ret_area);
  }
  else
  {
    cLog::err_nullsubver(0, 0, "SceAtGetCenterPos(): AT NOT FOUND");
  }
}

//======================================================================
// SceAtNearDoorSearch
// FO: 0x002B3D90 | RVA: 0x002B4990 | VA: 0x006B4990 | address: VERIFIED
// 1.1.0 FO: 0x002B43F0 | RVA: 0x002B4FF0 | VA: 0x006B4FF0 | code: same
// called by: nobody found
//======================================================================
bool __cdecl SceAtNearDoorSearch(Vec *door_pos, Vec *src_pos)
{
  uint32_t *p_pFirstEvent; // esi
  uint32_t v3; // ecx
  unsigned int v4; // eax
  float y; // edx
  float z; // eax
  float v8; // [esp+4h] [ebp-1Ch]
  float v9; // [esp+Ch] [ebp-14h]
  Vec b; // [esp+10h] [ebp-10h] BYREF

  v9 = 1.0e10;
  p_pFirstEvent = &pS->pFirstEvent;
  while ( 1 )
  {
    v3 = *p_pFirstEvent;
    if ( *p_pFirstEvent == 0xFFFFFFFF )
      break;
    while ( 1 )
    {
      v4 = v3 & 0xFFFFFFFE;
      if ( (v3 & 1) == 0 )
        break;
      v3 = *(_DWORD *)v4;
      if ( *(_DWORD *)v4 == 0xFFFFFFFF )
        return v9 < 1.0e10;
    }
    p_pFirstEvent = (uint32_t *)(v3 & 0xFFFFFFFE);
    if ( !v4 )
      break;
    if ( (*(_BYTE *)(v4 + 0x34) & 1) != 0 && *(_BYTE *)(v4 + 0x35) == 1 )
    {
      AreaGetCenterPos(&b, (AREA_HIT_DATA *)(v4 + 4));
      v8 = PSVECSquareDistance(src_pos, &b);
      if ( v8 < (double)v9 )
      {
        v9 = v8;
        y = b.y;
        z = b.z;
        door_pos->x = b.x;
        door_pos->y = y;
        door_pos->z = z;
      }
    }
  }
  return v9 < 1.0e10;
}

//======================================================================
// InScreenCheck
// FO: 0x002B3EB0 | RVA: 0x002B4AB0 | VA: 0x006B4AB0 | address: VERIFIED
// 1.1.0 FO: 0x002B4510 | RVA: 0x002B5110 | VA: 0x006B5110 | code: same
// called by: sceAtHitCheck
//======================================================================
bool __cdecl InScreenCheck(Vec *pos)
{
  Vec pos2d; // [esp+0h] [ebp-10h] BYREF

  GetScreenPos(*pos, &pos2d);
  return pos2d.x > 0.25 * Screen.width
      && Screen.width * 0.75 > pos2d.x
      && pos2d.y > 0.1000000014901161 * Screen.height
      && Screen.height * 0.8999999761581421 > pos2d.y;
}

//======================================================================
// sceAtCamCtrlCheck
// FO: 0x002B3F90 | RVA: 0x002B4B90 | VA: 0x006B4B90 | address: VERIFIED
// 1.1.0 FO: 0x002B45F0 | RVA: 0x002B51F0 | VA: 0x006B51F0 | code: same
// called by: SceAtCheck
//======================================================================
void __cdecl sceAtCamCtrlCheck()
{
  struct SCE_AT_DATA_CAM_CTRL *v0; // ebx
  uint32_t *p_pFirstEvent; // edi
  uint32_t v2; // ecx
  unsigned int v3; // eax
  unsigned int v4; // esi
  double v5; // st7
  double v6; // st7
  bool v7; // c0
  bool v8; // c3
  double v9; // st7
  double v10; // st7
  double v11; // st7
  int v12; // eax
  float v13; // [esp+10h] [ebp-Ch]
  float v14; // [esp+14h] [ebp-8h]
  float v15; // [esp+18h] [ebp-4h]
  float v16; // [esp+18h] [ebp-4h]
  float v17; // [esp+18h] [ebp-4h]
  float XZAngleLocal; // [esp+18h] [ebp-4h]
  float v19; // [esp+18h] [ebp-4h]
  float v20; // [esp+18h] [ebp-4h]
  float v21; // [esp+18h] [ebp-4h]
  float v22; // [esp+18h] [ebp-4h]

  v13 = 100000000.0;
  v0 = 0;
  p_pFirstEvent = &pS->pFirstEvent;
  while ( 1 )
  {
    v2 = *p_pFirstEvent;
    if ( *p_pFirstEvent == 0xFFFFFFFF )
      break;
    while ( 1 )
    {
      v3 = v2 & 0xFFFFFFFE;
      if ( (v2 & 1) == 0 )
        break;
      v2 = *(_DWORD *)v3;
      if ( *(_DWORD *)v3 == 0xFFFFFFFF )
        goto LABEL_5;
    }
    p_pFirstEvent = (uint32_t *)(v2 & 0xFFFFFFFE);
    if ( !v3 )
      break;
    if ( (*(_BYTE *)(v3 + 0x34) & 1) != 0 && *(_BYTE *)(v3 + 0x35) == 0xC )
    {
      v4 = v3 + 0x5C;
      v5 = pS->m_pCcam_11C == (struct SCE_AT_DATA_CAM_CTRL *)(v3 + 0x5C)
         ? *(float *)(v3 + 0x74) + *(float *)(v3 + 0x70)
         : *(float *)(v3 + 0x70);
      v15 = v5 * v5;
      v14 = PSVECSquareDistance(&pPL->pos_94, (const Vec *)v4);
      if ( v14 < (double)v15 && v13 > (double)v14 )
      {
        v16 = pPL->pos_94.y - *(float *)(v4 + 4);
        v17 = v16 * v16;
        if ( v17 <= 250000.0 )
        {
          if ( *(_BYTE *)(v4 + 0x11) )
          {
            if ( *(_BYTE *)(v4 + 0x11) != 1 )
              goto LABEL_29;
            XZAngleLocal = GetXZAngleLocal(&pPL->pos_94, (Vec *)v4, pPL->ang_A0.y);
            if ( pS->m_pCcam_11C == (struct SCE_AT_DATA_CAM_CTRL *)v4 )
            {
              v6 = XZAngleLocal;
              if ( XZAngleLocal >= -2.3561945 )
              {
                v7 = v6 < 0.17453294;
                v8 = v6 == 0.17453294;
LABEL_28:
                if ( v7 || v8 )
                {
LABEL_29:
                  v0 = (struct SCE_AT_DATA_CAM_CTRL *)v4;
                  v13 = v14;
                }
              }
            }
            else
            {
              v9 = XZAngleLocal;
              if ( XZAngleLocal >= -1.570796370506287 )
              {
                v7 = v9 < -0.17453294;
                v8 = v9 == -0.17453294;
                goto LABEL_28;
              }
            }
          }
          else
          {
            v19 = *(float *)(v4 + 0xC) - pPL->ang_A0.y;
            v20 = LIMIT_ANGLE(v19);
            if ( pS->m_pCcam_11C == (struct SCE_AT_DATA_CAM_CTRL *)v4 )
            {
              v10 = v20;
              if ( v20 >= -1.3962635 )
              {
                v7 = v10 < 1.3962635;
                v8 = v10 == 1.3962635;
                goto LABEL_28;
              }
            }
            else
            {
              v11 = v20;
              if ( v20 >= -1.0471976 )
              {
                v7 = v11 < 1.0471976;
                v8 = v11 == 1.0471976;
                goto LABEL_28;
              }
            }
          }
        }
      }
    }
  }
LABEL_5:
  if ( v0 )
  {
    pS->m_pCcam_11C = v0;
    CameraQuasiFPS::LRinfo(&CamCtrl.m_QuasiFPS_278, v0);
  }
  else
  {
    v12 = PlCornerCheck();
    if ( v12 >= 0 )
    {
      if ( v12 <= 1 )
      {
        if ( pS->m_pCcam_11C )
        {
          if ( PSVECSquareDistance(&pPL->pos_94, (const Vec *)pS->m_pCcam_11C) <= 250000.0 )
          {
            v21 = *((float *)pS->m_pCcam_11C + 3) - pPL->ang_A0.y;
            v22 = LIMIT_ANGLE(v21);
            if ( v22 < -1.2217305 || v22 > 1.2217305 )
              pS->m_pCcam_11C = 0;
          }
          else
          {
            pS->m_pCcam_11C = 0;
          }
        }
        CameraQuasiFPS::LRinfo(&CamCtrl.m_QuasiFPS_278, pS->m_pCcam_11C);
      }
      else if ( v12 == 2 )
      {
        pS->m_pCcam_11C = (struct SCE_AT_DATA_CAM_CTRL *)auto_work_2289;
        *(Vec *)auto_work_2289 = pPL->pos_94;
        flt_867978 = pPL->ang_A0.y;
        CameraQuasiFPS::LRinfo(&CamCtrl.m_QuasiFPS_278, auto_work_2289);
      }
    }
  }
}
// 867978: using guessed type float flt_867978;

//======================================================================
// SceAtItemFlgOn
// FO: 0x002B43A0 | RVA: 0x002B4FA0 | VA: 0x006B4FA0 | address: VERIFIED
// 1.1.0 FO: 0x002B4A00 | RVA: 0x002B5600 | VA: 0x006B5600 | code: same
// called by: EmReserveDropItem, EmSetDropItem
//======================================================================
void __cdecl SceAtItemFlgOn(uint16_t item_flg, uint16_t auto_item_flg)
{
  Flags_ITEM_SET_0 *v2; // eax
  uint32_t *v3; // eax

  if ( item_flg )
  {
    v2 = &pG->Flags_ITEM_SET_0_528C[item_flg >> 5];
    *v2 |= 0x80000000 >> (item_flg & 0x1F);
  }
  else if ( auto_item_flg )
  {
    if ( cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC) )
    {
      v3 = &cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->item_flg_8[auto_item_flg >> 5];
      *v3 |= 0x80000000 >> (auto_item_flg & 0x1F);
    }
  }
}

//======================================================================
// SceAtItemFlgCk
// FO: 0x002B4450 | RVA: 0x002B5050 | VA: 0x006B5050 | address: VERIFIED
// 1.1.0 FO: 0x002B4AB0 | RVA: 0x002B56B0 | VA: 0x006B56B0 | code: same
// called by: nobody found
//======================================================================
bool __cdecl SceAtItemFlgCk(uint16_t item_flg, uint16_t auto_item_flg)
{
  unsigned __int32 v2; // edx

  if ( item_flg )
  {
    v2 = pG->Flags_ITEM_SET_0_528C[item_flg >> 5] & (0x80000000 >> (item_flg & 0x1F));
  }
  else
  {
    if ( !auto_item_flg || !cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC) )
      return 0;
    v2 = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->item_flg_8[auto_item_flg >> 5]
       & (0x80000000 >> (auto_item_flg & 0x1F));
  }
  return v2 != 0;
}

//======================================================================
// sceAtItemFlgOn
// FO: 0x002B4510 | RVA: 0x002B5110 | VA: 0x006B5110 | address: VERIFIED
// 1.1.0 FO: 0x002B4B70 | RVA: 0x002B5770 | VA: 0x006B5770 | code: same
// called by: SceAtCheck, sceAtGetItem, sceAtGetItem_NoModel, sceAtLink_check, sceAtSetItem
//======================================================================
void __usercall sceAtItemFlgOn(SCE_AT_DATA_ITEM *pItem@<eax>)
{
  unsigned int item_flg_1E; // eax
  unsigned int auto_item_flg_22; // esi
  ROOM_SAVE_DATA *RoomSavePtr; // eax

  item_flg_1E = pItem->item_flg_1E;
  if ( (_WORD)item_flg_1E )
  {
    pG->Flags_ITEM_SET_0_528C[item_flg_1E >> 5] |= 0x80000000 >> (item_flg_1E & 0x1F);
  }
  else if ( pItem->auto_item_flg_22 )
  {
    if ( cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC) )
    {
      auto_item_flg_22 = pItem->auto_item_flg_22;
      RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
      RoomSavePtr->item_flg_8[auto_item_flg_22 >> 5] |= 0x80000000 >> (auto_item_flg_22 & 0x1F);
    }
  }
}

//======================================================================
// sceAtItemFlgCk
// FO: 0x002B45C0 | RVA: 0x002B51C0 | VA: 0x006B51C0 | address: VERIFIED
// 1.1.0 FO: 0x002B4C20 | RVA: 0x002B5820 | VA: 0x006B5820 | code: same
// called by: SceAtItemFlgCk_0, sceAtSetItem
//======================================================================
bool __usercall sceAtItemFlgCk@<al>(SCE_AT_DATA_ITEM *pItem@<eax>)
{
  unsigned int item_flg_1E; // eax
  unsigned __int32 v3; // edx
  unsigned int auto_item_flg_22; // esi

  item_flg_1E = pItem->item_flg_1E;
  if ( (_WORD)item_flg_1E )
  {
    v3 = pG->Flags_ITEM_SET_0_528C[item_flg_1E >> 5] & (0x80000000 >> (item_flg_1E & 0x1F));
  }
  else
  {
    if ( !pItem->auto_item_flg_22 || !cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC) )
      return 0;
    auto_item_flg_22 = pItem->auto_item_flg_22;
    v3 = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->item_flg_8[auto_item_flg_22 >> 5]
       & (0x80000000 >> (auto_item_flg_22 & 0x1F));
  }
  return v3 != 0;
}

//======================================================================
// SceAtItemFindFlgOn
// FO: 0x002B4670 | RVA: 0x002B5270 | VA: 0x006B5270 | address: VERIFIED
// 1.1.0 FO: 0x002B4CD0 | RVA: 0x002B58D0 | VA: 0x006B58D0 | code: same
// called by: EmSetDropItem, SceAtCheck, sceAtItemFindCheck, sceAtItemFindFlgOn
//======================================================================
void __cdecl SceAtItemFindFlgOn(uint16_t item_flg, uint16_t auto_item_flg)
{
  uint32_t *v2; // eax
  uint32_t *v3; // eax

  if ( item_flg )
  {
    v2 = &pG->Item_find_flg_52AC[item_flg >> 5];
    *v2 |= 0x80000000 >> (item_flg & 0x1F);
  }
  else if ( auto_item_flg )
  {
    if ( cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC) )
    {
      v3 = &cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->item_find_flg_18[auto_item_flg >> 5];
      *v3 |= 0x80000000 >> (auto_item_flg & 0x1F);
    }
  }
}

//======================================================================
// sceAtItemFindFlgOn
// FO: 0x002B4720 | RVA: 0x002B5320 | VA: 0x006B5320 | address: VERIFIED
// 1.1.0 FO: 0x002B4D80 | RVA: 0x002B5980 | VA: 0x006B5980 | code: same
// called by: nobody found
//======================================================================
void __usercall sceAtItemFindFlgOn(SCE_AT_DATA_ITEM *pItem@<eax>)
{
  SceAtItemFindFlgOn(pItem->item_flg_1E, pItem->auto_item_flg_22);
}

//======================================================================
// sceAtItemFindFlgCk
// FO: 0x002B4740 | RVA: 0x002B5340 | VA: 0x006B5340 | address: VERIFIED
// 1.1.0 FO: 0x002B4DA0 | RVA: 0x002B59A0 | VA: 0x006B59A0 | code: same
// called by: EmSetDropItem, SceAtCheck, SceAtItemFindFlgCk, sceAtItemFindCheck, sceAtItemFindFlgCk_0
//======================================================================
bool __cdecl sceAtItemFindFlgCk(uint16_t item_flg, uint16_t auto_item_flg)
{
  uint32_t v2; // edx

  if ( item_flg )
  {
    v2 = pG->Item_find_flg_52AC[item_flg >> 5] & (0x80000000 >> (item_flg & 0x1F));
  }
  else
  {
    if ( !auto_item_flg || !cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC) )
      return 0;
    v2 = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->item_find_flg_18[auto_item_flg >> 5]
       & (0x80000000 >> (auto_item_flg & 0x1F));
  }
  return v2 != 0;
}

//======================================================================
// sceAtItemFindFlgCk_0
// FO: 0x002B4800 | RVA: 0x002B5400 | VA: 0x006B5400 | address: VERIFIED
// 1.1.0 FO: 0x002B4E60 | RVA: 0x002B5A60 | VA: 0x006B5A60 | code: same
// GameCube name: sceAtItemFindFlgCk
// called by: sceAtSetItem
//======================================================================
bool __usercall sceAtItemFindFlgCk_0@<al>(SCE_AT_DATA_ITEM *pItem@<eax>)
{
  return sceAtItemFindFlgCk(pItem->item_flg_1E, pItem->auto_item_flg_22);
}

//======================================================================
// SceAtCreateExecAt
// FO: 0x002B4820 | RVA: 0x002B5420 | VA: 0x006B5420 | address: VERIFIED
// 1.1.0 FO: 0x002B4E80 | RVA: 0x002B5A80 | VA: 0x006B5A80 | code: same
// called by: R504_Event_Function_8440, r100_Sce_zombi_dead, r123_Sce_zombi_dead, r31c_KrauserDieCheckEndProc
//======================================================================
int __cdecl SceAtCreateExecAt(
        cModel *pParent,
        Vec *pos,
        float height,
        char hit_type,
        char trg_type,
        char target_type,
        SCE_PRIORITY priority,
        float hit_dir_ang,
        float hit_open_ang,
        ACTION_TYPE act_type,
        SCE_LEVEL task_level,
        void *pFunc,
        void *param,
        int kind)
{
  SCE_AT_DATA *v14; // eax
  SCE_AT_DATA *v15; // edi
  uint8_t *p_no_36; // esi
  int priority_44; // edx
  uint32_t *v19; // ecx

  v14 = (SCE_AT_DATA *)mem_calloc(0x9Cu, 0, 0, 1, 0xDu);
  v15 = v14;
  if ( !v14 )
    return 0xFFFFFFFF;
  p_no_36 = &v14->no_36;
  if ( !sceAtPullAtNo(&v14->no_36) )
    return 0xFFFFFFFF;
  v15->hit_type_37 = hit_type;
  v15->trg_type_38 = trg_type;
  v15->target_type_39 = target_type;
  v15->act_type_4A = act_type;
  v15->priority_44 = priority;
  v15->task_level_3A = task_level;
  v15->pFunc_40 = (void (__cdecl *)(void *))pFunc;
  *(_WORD *)&v15->be_flg_34 = 0x207;
  v15->pParam_3C = param;
  v15->kind_45 = kind;
  v15->pParent_4C = pParent;
  v15->parts_no_50 = 0xFFFF;
  v15->hit_dir_ang_48 = (int)(hit_dir_ang * 0.5 * 57.29577791868205);
  v15->hit_open_ang_49 = (int)(57.29577791868205 * (0.5 * hit_open_ang));
  AreaDataInit(&v15->HitData_4, &pParent->pos_94, 1500.0, height, 1u);
  priority_44 = v15->priority_44;
  v15->HitData_4.xz4_4.floor = (pos[1].y + pos->y + pos[2].y + pos[3].y) * 0.25;
  v15->HitData_4.xz4_4.xz[0][0] = pos->x;
  v15->HitData_4.xz4_4.xz[0][1] = pos->z;
  v15->HitData_4.xz4_4.xz[1][0] = pos[1].x;
  v15->HitData_4.xz4_4.xz[1][1] = pos[1].z;
  v15->HitData_4.xz4_4.xz[2][0] = pos[2].x;
  v15->HitData_4.xz4_4.xz[2][1] = pos[2].z;
  v15->HitData_4.xz4_4.xz[3][0] = pos[3].x;
  v19 = &pS->m_ot_50[priority_44];
  v15->HitData_4.xz4_4.xz[3][1] = pos[3].z;
  AddPrim(v19, &v15->tag_0);
  return *p_no_36;
}

//======================================================================
// SceAtCreateFieldAt
// FO: 0x002B49B0 | RVA: 0x002B55B0 | VA: 0x006B55B0 | address: VERIFIED
// 1.1.0 FO: 0x002B5010 | RVA: 0x002B5C10 | VA: 0x006B5C10 | code: same
// called by: cEmWindow::init, cObjRobo::SatSetSub
//======================================================================
int __cdecl SceAtCreateFieldAt(
        cModel *pParent,
        Vec *pos,
        float height,
        char hit_type,
        char trg_type,
        char target_type,
        SCE_PRIORITY priority,
        float hit_dir_ang,
        float hit_open_ang,
        ACTION_TYPE act_type,
        FIELD_ID field_id,
        SCE_AT_DATA_FIELD_INFO **pField)
{
  SCE_AT_DATA *v12; // edi
  int priority_44; // ecx
  SCE_AT_SYS *v15; // edx
  double z; // st7

  v12 = (SCE_AT_DATA *)mem_calloc(0x9Cu, 0, 0, 1, 0xDu);
  *pField = 0;
  if ( !v12 )
    return 0xFFFFFFFF;
  if ( !sceAtPullAtNo(&v12->no_36) )
    return 0xFFFFFFFF;
  v12->hit_type_37 = hit_type;
  v12->trg_type_38 = trg_type;
  v12->target_type_39 = target_type;
  *(_WORD *)&v12->be_flg_34 = 0xD07;
  v12->act_type_4A = act_type;
  v12->priority_44 = priority;
  v12->task_level_3A = SCE_NO_TASK;
  v12->pFunc_40 = 0;
  v12->pParam_3C = 0;
  v12->kind_45 = 0;
  v12->pParent_4C = pParent;
  v12->parts_no_50 = 0xFFFF;
  v12->hit_dir_ang_48 = (int)(hit_dir_ang * 0.5 * 57.29577791868205);
  v12->hit_open_ang_49 = (int)(57.29577791868205 * (0.5 * hit_open_ang));
  AreaDataInit(&v12->HitData_4, &pParent->pos_94, 1500.0, height, 1u);
  priority_44 = v12->priority_44;
  v15 = pS;
  v12->HitData_4.xz4_4.floor = (pos[1].y + pos->y + pos[2].y + pos[3].y) * 0.25;
  v12->HitData_4.xz4_4.xz[0][0] = pos->x;
  v12->HitData_4.xz4_4.xz[0][1] = pos->z;
  v12->HitData_4.xz4_4.xz[1][0] = pos[1].x;
  v12->HitData_4.xz4_4.xz[1][1] = pos[1].z;
  v12->HitData_4.xz4_4.xz[2][0] = pos[2].x;
  v12->HitData_4.xz4_4.xz[2][1] = pos[2].z;
  v12->HitData_4.xz4_4.xz[3][0] = pos[3].x;
  z = pos[3].z;
  *(_DWORD *)v12->EventParameters_5C.buffer = field_id;
  v12->HitData_4.xz4_4.xz[3][1] = z;
  *(_DWORD *)&v12->EventParameters_5C.buffer[4] = pParent;
  AddPrim(&v15->m_ot_50[priority_44], &v12->tag_0);
  *pField = (SCE_AT_DATA_FIELD_INFO *)&v12->EventParameters_5C;
  return v12->no_36;
}

//======================================================================
// SceAtCancelItemAt
// FO: 0x002B4B60 | RVA: 0x002B5760 | VA: 0x006B5760 | address: VERIFIED
// 1.1.0 FO: 0x002B51C0 | RVA: 0x002B5DC0 | VA: 0x006B5DC0 | code: same
// called by: EmSetDropItem
//======================================================================
void __cdecl SceAtCancelItemAt(cEm *pEm)
{
  int v1; // esi

  v1 = 0;
  while ( SceAtSys.m_reserve_item_9C[v1].pEm_0 != pEm )
  {
    if ( ++v1 >= 0x10 )
      return;
  }
  bzero(&pG->item_save_7410[SceAtSys.m_reserve_item_9C[v1].save_no_4], 0x10u);
  SceAtSys.m_reserve_item_9C[v1].save_no_4 = 0;
  SceAtSys.m_reserve_item_9C[v1].pEm_0 = 0;
}

//======================================================================
// sceAtCheckItemEffectCol
// FO: 0x002B4BE0 | RVA: 0x002B57E0 | VA: 0x006B57E0 | address: VERIFIED
// 1.1.0 FO: 0x002B5240 | RVA: 0x002B5E40 | VA: 0x006B5E40 | code: same
// called by: SceAtCheck, SceAtCreateItemAt, sceAtLink_check, sceAtSetItem
//======================================================================
SCEAT_ITEM_EFF_TYPE __usercall sceAtCheckItemEffectCol@<eax>(ITEM_ID item_id@<ax>)
{
  SCEAT_ITEM_EFF_TYPE result; // eax
  ITEM_INFO info; // [esp+0h] [ebp-8h] BYREF

  if ( item_id == 0x8C )
    return ITEM_EFF_TYPE_EM_DROP_KEY;
  itemInfo(item_id, &info);
  switch ( info.type_2 )
  {
    case 0u:
    case 5u:
    case 7u:
      result = ITEM_EFF_TYPE_EM_DROP_W;
      break;
    case 1u:
    case 2u:
    case 3u:
    case 4u:
      result = ITEM_EFF_TYPE_EM_DROP_R;
      break;
    case 6u:
      result = ITEM_EFF_TYPE_EM_DROP_G;
      break;
    default:
      result = ITEM_EFF_TYPE_EM_DROP_B;
      break;
  }
  return result;
}

//======================================================================
// sceAtCheckSaveItem
// FO: 0x002B4C90 | RVA: 0x002B5890 | VA: 0x006B5890 | address: VERIFIED
// 1.1.0 FO: 0x002B52F0 | RVA: 0x002B5EF0 | VA: 0x006B5EF0 | code: same
// called by: SceAtCreateItemAt
//======================================================================
bool __usercall sceAtCheckSaveItem@<al>(ITEM_ID item_id@<cx>, int8_t item_eff@<al>)
{
  bool result; // al
  ITEM_INFO info; // [esp+0h] [ebp-8h] BYREF

  result = 1;
  if ( item_eff != 7 && item_eff != 8 )
  {
    itemInfo(item_id, &info);
    if ( info.type_2 != 5 && info.type_2 != 7 && info.type_2 != 0xE )
      return 0;
  }
  return result;
}

//======================================================================
// SceAtSetEmItem_0
// FO: 0x002B4CE0 | RVA: 0x002B58E0 | VA: 0x006B58E0 | address: VERIFIED
// 1.1.0 FO: 0x002B5340 | RVA: 0x002B5F40 | VA: 0x006B5F40 | code: same
// GameCube name: SceAtSetEmItem
// called by: nobody found
//======================================================================
bool __cdecl SceAtSetEmItem_0(cEm *pEm_dst, cEm *pEm_src)
{
  if ( !pEm_dst || !pEm_src )
    return 0;
  pEm_dst->setItem(
    pEm_dst,
    pEm_src->Item_id_3DE,
    pEm_src->Item_num_3E0,
    pEm_src->Item_flg_3E2,
    pEm_src->Auto_item_flg_3E4,
    pEm_src->Item_eff_3D9);
  return 1;
}

//======================================================================
// SceAtSetEmItem
// FO: 0x002B4D40 | RVA: 0x002B5940 | VA: 0x006B5940 | address: VERIFIED
// 1.1.0 FO: 0x002B53A0 | RVA: 0x002B5FA0 | VA: 0x006B5FA0 | code: same
// called by: SceAtCheck, sceAtLink_check
//======================================================================
bool __cdecl SceAtSetEmItem(cEm *pEm_dst, SCE_AT_ITEM *pItem)
{
  if ( !pEm_dst )
    return 0;
  pEm_dst->setItem(
    pEm_dst,
    pItem->item_5C.item_id_1C,
    pItem->item_5C.item_num_20,
    pItem->item_5C.item_flg_1E,
    pItem->item_5C.auto_item_flg_22,
    pItem->item_5C.eff_type_24);
  pItem->waiting_type_46 = 0;
  return 1;
}

//======================================================================
// sceAtPullItemSaveWork
// FO: 0x002B4D90 | RVA: 0x002B5990 | VA: 0x006B5990 | address: VERIFIED
// 1.1.0 FO: 0x002B53F0 | RVA: 0x002B5FF0 | VA: 0x006B5FF0 | code: same
// called by: SceAtCreateItemAt, sceAtSetItem
//======================================================================
int __cdecl sceAtPullItemSaveWork()
{
  int result; // eax
  uint16_t *i; // ecx

  result = 0;
  for ( i = &pG->item_save_7410[0].room_no_4; *i; i += 8 )
  {
    if ( ++result >= 0x100 )
      return -1u;
  }
  return result;
}

//======================================================================
// SceAtInitSaveItem
// FO: 0x002B4DC0 | RVA: 0x002B59C0 | VA: 0x006B59C0 | address: VERIFIED
// 1.1.0 FO: 0x002B5420 | RVA: 0x002B6020 | VA: 0x006B6020 | code: same
// called by: R22A_Event, gameInit, r200_execEvent00
//======================================================================
void __cdecl SceAtInitSaveItem()
{
  bzero(pG->item_save_7410, 0x1000u);
}

//======================================================================
// SceAtCheckSaveItemId
// FO: 0x002B4DE0 | RVA: 0x002B59E0 | VA: 0x006B59E0 | address: VERIFIED
// 1.1.0 FO: 0x002B5440 | RVA: 0x002B6040 | VA: 0x006B6040 | code: same
// called by: R309Main, R40e_itemFlagWatchLoop_3E33E0, r31c_GetSnakeCrest
//======================================================================
bool __cdecl SceAtCheckSaveItemId(uint32_t item_id, uint16_t room_no)
{
  int v2; // ecx
  uint16_t *i; // eax

  v2 = 0;
  for ( i = &pG->item_save_7410[0].room_no_4; !*i || i[1] != item_id || room_no != 0xFFFF && room_no != *i; i += 8 )
  {
    if ( ++v2 >= 0x100 )
      return 0;
  }
  return 1;
}

//======================================================================
// sceAtSetItemModelParent
// FO: 0x002B4E50 | RVA: 0x002B5A50 | VA: 0x006B5A50 | address: VERIFIED
// 1.1.0 FO: 0x002B54B0 | RVA: 0x002B60B0 | VA: 0x006B60B0 | code: same
// called by: SceAtSetItemModel_0, SceAtSetParent
//======================================================================
void __usercall sceAtSetItemModelParent(SCE_AT_ITEM *pData@<edx>)
{
  cModel *pParent_4C; // ecx
  _BYTE v2[12]; // [esp+0h] [ebp-Ch]

  pParent_4C = pData->pParent_4C;
  if ( pParent_4C )
  {
    *(float *)v2 = 0.0;
    *(float *)&v2[4] = 0.0;
    *(float *)&v2[8] = 0.0;
    if ( 0.0 != pParent_4C->scale_AC.x )
      *(float *)v2 = 1.0 / pParent_4C->scale_AC.x;
    if ( 0.0 != pParent_4C->scale_AC.y )
      *(float *)&v2[4] = 1.0 / pParent_4C->scale_AC.y;
    if ( pParent_4C->scale_AC.z != 0.0 )
      *(float *)&v2[8] = 1.0 / pParent_4C->scale_AC.z;
    pData->item_5C.pModel_C->be_flag_4 &= ~0x4000u;
    pData->item_5C.pModel_C->childParts_F4->scale_AC = *(Vec *)v2;
    cModel::setParent(
      pData->item_5C.pModel_C,
      pData->pParent_4C,
      &pData->item_5C.pModel_C->pos_94,
      &pData->item_5C.pModel_C->ang_A0);
  }
}

//======================================================================
// SceAtSetItemModel_0
// FO: 0x002B4F40 | RVA: 0x002B5B40 | VA: 0x006B5B40 | address: VERIFIED
// 1.1.0 FO: 0x002B55A0 | RVA: 0x002B61A0 | VA: 0x006B61A0 | code: same
// GameCube name: SceAtSetItemModel
// called by: SceAtCreateItemAt, SceAtSetItemModel, itemZoom, sceAtSetItem
//======================================================================
bool __cdecl SceAtSetItemModel_0(SCE_AT_ITEM *pData, cObj *pObj)
{
  if ( pData )
  {
    if ( pObj )
    {
      pData->item_5C.pModel_C = pObj;
      if ( pData->item_5C.item_id_1C == 0xAF )
        pObj->ot_type_12F = 1;
      pObj->pos_94 = pData->item_5C.item_pos_0;
      if ( pData->item_5C.open_ang_38 > 0.0 )
      {
        pObj->ang_A0.x = pData->item_5C.ang_x_30;
        pObj->ang_A0.y = pData->item_5C.ang_y_34;
        pObj->ang_A0.z = 0.0;
      }
      pObj->setNoSuspend(pObj, 0);
      sceAtSetItemModelParent(pData);
      return 1;
    }
    else
    {
      cLog::err_nullsubver(0, 0, "SceAtSetItemModel(): pObj == NULL");
      return 0;
    }
  }
  else
  {
    cLog::err_nullsubver(0, 0, "SceAtSetItemModel(): pData == NULL");
    return 0;
  }
}

//======================================================================
// SceAtSetShootDownItem
// FO: 0x002B5020 | RVA: 0x002B5C20 | VA: 0x006B5C20 | address: VERIFIED
// 1.1.0 FO: 0x002B5680 | RVA: 0x002B6280 | VA: 0x006B6280 | code: same
// called by: sceAtSetItem
//======================================================================
bool __cdecl SceAtSetShootDownItem(SCE_AT_ITEM *pData, cModelData *bin, uint32_t tpl)
{
  cEmItem *v3; // esi
  Vec pAng; // [esp+28h] [ebp-10h] BYREF

  pAng.x = 0.0;
  pAng.y = 0.0;
  pAng.z = 0.0;
  if ( pData->item_5C.open_ang_38 > 0.0 )
  {
    pAng.x = pData->item_5C.ang_x_30;
    pAng.y = pData->item_5C.ang_y_34;
  }
  v3 = SetEmItem((uint32_t)bin, tpl, &pData->item_5C.item_pos_0, &pAng, 0, 0);
  if ( v3 )
  {
    if ( (unsigned int)pData->item_5C.item_id_1C - 0x58 <= 1 )
      YarareInitCube(v3, 0.0, -85.0, 0.0, 85.0, 170.0, 300.0, 0, 1u);
    v3->setNoSuspend(v3, 1);
    pData->item_5C.pModel_C = v3;
    return 1;
  }
  else
  {
    pData->item_5C.pModel_C = 0;
    return 0;
  }
}

//======================================================================
// SceAtItemModelPtr
// FO: 0x002B5140 | RVA: 0x002B5D40 | VA: 0x006B5D40 | address: VERIFIED
// 1.1.0 FO: 0x002B57A0 | RVA: 0x002B63A0 | VA: 0x006B63A0 | code: same
// called by: Evt_R31CS00_Func, Evt_R31CS00_Func_R345, OpenBoxMain, R101Init, R104Init, R118Init, R126Init, R127Init (+53 more)
//======================================================================
cModel *__cdecl SceAtItemModelPtr(uint32_t at_no)
{
  SCE_AT_DATA *v1; // eax

  v1 = SceAtPtr(at_no);
  if ( v1 )
  {
    if ( v1->id_35 == SCE_TYPE_ITEM )
    {
      return *(cModel **)&v1->EventParameters_5C.buffer[0xC];
    }
    else
    {
      cLog::err_nullsubver(0, 0, "SceAtItemModelPtr(): not ID == ITEM");
      return 0;
    }
  }
  else
  {
    cLog::err_nullsubver(0, 0, "SceAtItemModelPtr(): AT NOT FOUND");
    return 0;
  }
}

//======================================================================
// SceAtItemHitCheck
// FO: 0x002B51A0 | RVA: 0x002B5DA0 | VA: 0x006B5DA0 | address: VERIFIED
// 1.1.0 FO: 0x002B5800 | RVA: 0x002B6400 | VA: 0x006B6400 | code: same
// called by: sceAtHitCheck
//======================================================================
bool __cdecl SceAtItemHitCheck(SCE_AT_ITEM *pData, Vec *target_pos)
{
  uint8_t ctrl_flag_28; // cl
  float x; // eax
  float v5; // edx
  cModel *pParent_4C; // ecx
  int16_t parts_no_50; // ax
  cParts *PartsPtr; // eax
  float y; // edx
  float z; // eax
  float v11; // eax
  float v12; // eax
  float v13; // eax
  Vec vec; // [esp+4h] [ebp-94h] BYREF
  Vec pos1; // [esp+10h] [ebp-88h] BYREF
  Vec pos0; // [esp+1Ch] [ebp-7Ch] BYREF
  Vec src; // [esp+28h] [ebp-70h] BYREF
  float dst[3][4]; // [esp+34h] [ebp-64h] BYREF
  float m[3][4]; // [esp+64h] [ebp-34h] BYREF

  ctrl_flag_28 = pData->item_5C.ctrl_flag_28;
  if ( (ctrl_flag_28 & 0x10) != 0 )
    return 0;
  if ( (ctrl_flag_28 & 4) != 0 )
    return 1;
  if ( target_pos )
  {
    y = target_pos->y;
    z = target_pos->z;
    src.x = target_pos->x;
    src.y = y;
    src.z = z;
  }
  else
  {
    x = pData->item_5C.item_pos_0.x;
    v5 = pData->item_5C.item_pos_0.z;
    src.y = pData->item_5C.item_pos_0.y;
    pParent_4C = pData->pParent_4C;
    src.x = x;
    src.z = v5;
    if ( pParent_4C )
    {
      parts_no_50 = pData->parts_no_50;
      if ( parts_no_50 < 0 )
      {
        PSMTXCopy(pParent_4C->mat_C, dst);
      }
      else
      {
        PartsPtr = cModel::getPartsPtr(pParent_4C, parts_no_50);
        PSMTXCopy(PartsPtr->mat_C, dst);
      }
      if ( (pData->be_flg_34 & 8) != 0 )
      {
        vec.x = 0.0;
        vec.y = 0.0;
        vec.z = 0.0;
        low_RotMatrix(m, &vec);
        m[0][3] = dst[0][3];
        m[1][3] = dst[1][3];
        m[2][3] = dst[2][3];
      }
      else
      {
        PSMTXCopy(dst, m);
      }
      PSMTXMultVec(m, &src, &src);
    }
  }
  pos1.x = pPL->pos_94.x;
  pos1.y = pPL->pos_94.y;
  v11 = pPL->pos_94.z;
  pos0.x = src.x;
  pos0.y = src.y + 200.0;
  pos1.y = pos0.y;
  pos1.z = v11;
  pos0.z = src.z;
  if ( !cSatMgr::hitCheck(&EatMgr, &pos0, &pos1, 0, 0, (SAT_TYPE)0, 0) )
    return 1;
  pos1.x = pPL->pos_94.x;
  pos1.y = pPL->pos_94.y;
  v12 = pPL->pos_94.z;
  pos0.x = src.x;
  pos0.y = src.y + 600.0;
  pos1.y = pos0.y;
  pos1.z = v12;
  pos0.z = src.z;
  if ( !cSatMgr::hitCheck(&EatMgr, &pos0, &pos1, 0, 0, (SAT_TYPE)0, 0) )
    return 1;
  pos1.x = pPL->pos_94.x;
  pos1.y = pPL->pos_94.y;
  v13 = pPL->pos_94.z;
  pos0.y = src.y + 200.0;
  pos0.x = src.x;
  pos1.y = pos1.y + 1800.0;
  pos1.z = v13;
  pos0.z = src.z;
  return cSatMgr::hitCheck(&EatMgr, &pos0, &pos1, 0, 0, (SAT_TYPE)0, 0) == 0;
}

//======================================================================
// SceAtCheckSystemItemSet
// FO: 0x002B54C0 | RVA: 0x002B60C0 | VA: 0x006B60C0 | address: VERIFIED
// 1.1.0 FO: 0x002B5B20 | RVA: 0x002B6720 | VA: 0x006B6720 | code: same
// called by: EmReserveDropItem, EmSetDropItem, sceAtSetItem
//======================================================================
bool __cdecl SceAtCheckSystemItemSet(uint32_t item_id, uint32_t *ret_id, uint32_t *ret_num, Vec *pos, Vec *ang)
{
  double x; // st7
  double v6; // st7
  bool v7; // c0
  double v8; // st7
  unsigned int v9; // edx
  BOOL v10; // eax
  EM_LIST pData; // [esp+10h] [ebp-24h] BYREF

  switch ( item_id )
  {
    case 0x1000u:
      x = pos->x;
      *(_WORD *)&pData.id_1 = 0x24;
      pData.set_3 = 0;
      pData.flag_4 = 1;
      pData.s_pos_C.x = (int)(x / 10.0);
      v6 = pos->z / 10.0;
      pData.s_pos_C.y = (int)(pos->y / 10.0);
      v7 = ang->z > 0.0;
      pData.s_pos_C.z = (int)v6;
      if ( v7 )
      {
        v8 = 57.29577791868205 * ang->y;
        pData.s_ang_12.x = (__int16)((unsigned __int16)(int)(ang->x * 57.29577791868205) << 0xF) / 0x168;
        v9 = (int)((unsigned __int64)(0xB60B60B7LL * ((__int16)(int)v8 << 0xF)) >> 0x20) >> 8;
        pData.s_ang_12.y = v9 + (v9 >> 0x1F);
      }
      else
      {
        *(_DWORD *)&pData.s_ang_12.x = 0;
      }
      pData.s_ang_12.z = 0;
      pData.Character_B = 0;
      pData.hp_8 = 0x3E8;
      pData.Guard_r_1A = 1;
      EmSetEvent(&pData);
      goto LABEL_6;
    case 0x1001u:
      v10 = RandomItemCk(0x10u, ret_id, ret_num, 0);
      goto LABEL_8;
    case 0x1002u:
      v10 = RandomItemCk(0x10u, ret_id, ret_num, 1u);
LABEL_8:
      if ( v10 )
        return v10;
      goto LABEL_6;
    case 0x1003u:
      switch ( pG->curPlType_4FC8 )
      {
        case PlayerType_Ada:
          *ret_id = 0x20;
          *ret_num = 0x64;
          LOBYTE(v10) = 1;
          break;
        case PlayerType_Hunk:
        case PlayerType_Wesker:
          *ret_id = 1;
          *ret_num = 1;
          LOBYTE(v10) = 1;
          break;
        case PlayerType_Krauser:
          *ret_id = 0x72;
          *ret_num = 0x14;
          LOBYTE(v10) = 1;
          break;
        default:
          *ret_id = 0x18;
          *ret_num = 0xF;
          LOBYTE(v10) = 1;
          break;
      }
      return v10;
    case 0x1004u:
      switch ( pG->curPlType_4FC8 )
      {
        case PlayerType_Ada:
          *ret_id = 7;
          *ret_num = 0xA;
          LOBYTE(v10) = 1;
          break;
        case PlayerType_Hunk:
          *ret_id = 0x20;
          *ret_num = 0x32;
          LOBYTE(v10) = 1;
          break;
        case PlayerType_Krauser:
          *ret_id = 0x72;
          *ret_num = 0xA;
          LOBYTE(v10) = 1;
          break;
        case PlayerType_Wesker:
          *ret_id = 0;
          *ret_num = 5;
          LOBYTE(v10) = 1;
          break;
        default:
          *ret_id = 0x18;
          *ret_num = 0xA;
          LOBYTE(v10) = 1;
          break;
      }
      return v10;
    case 0x1005u:
      switch ( pG->curPlType_4FC8 )
      {
        case PlayerType_Hunk:
          *ret_id = 0x20;
          *ret_num = 0x19;
          LOBYTE(v10) = 1;
          break;
        case PlayerType_Krauser:
          *ret_id = 0xE;
          *ret_num = 1;
          LOBYTE(v10) = 1;
          break;
        default:
          *ret_id = 4;
          *ret_num = 0x14;
          LOBYTE(v10) = 1;
          break;
      }
      return v10;
    default:
      if ( item_id >= 0x1000 )
      {
LABEL_6:
        *ret_id = 0xFFFF;
        LOBYTE(v10) = 0;
      }
      else
      {
        *ret_id = item_id;
        LOBYTE(v10) = 1;
      }
      *ret_num = 0;
      return v10;
  }
}

//======================================================================
// SceAtItemAutoArea
// FO: 0x002B5920 | RVA: 0x002B6520 | VA: 0x006B6520 | address: VERIFIED
// 1.1.0 FO: 0x002B5F80 | RVA: 0x002B6B80 | VA: 0x006B6B80 | code: same
// called by: SceAtCheck, SceAtCreateItemAt, sceAtItemFindCheck, sceAtSetItem
//======================================================================
void __cdecl SceAtItemAutoArea(AREA_HIT_DATA *area, Vec *pos, float radius)
{
  float z; // eax
  float size; // [esp+Ch] [ebp-14h]
  Vec pPos; // [esp+10h] [ebp-10h] BYREF

  pPos.x = pos->x;
  z = pos->z;
  pPos.y = pos->y;
  pPos.z = z;
  pPos.y = pPos.y - 2000.0;
  if ( 0.0 == radius )
    radius = 1500.0;
  size = radius + radius;
  AreaDataInit(area, &pPos, size, 3000.0, 2u);
}

//======================================================================
// sceAtItemEffDelete
// FO: 0x002B59D0 | RVA: 0x002B65D0 | VA: 0x006B65D0 | address: VERIFIED
// 1.1.0 FO: 0x002B6030 | RVA: 0x002B6C30 | VA: 0x006B6C30 | code: same
// called by: SceAtCheck, SceAtSetParent, sceAtItemFindCheck
//======================================================================
void __usercall sceAtItemEffDelete(SCE_AT_DATA_ITEM *pItem@<esi>)
{
  uint8_t eff_setno_25; // al

  if ( pItem->eff_type_24 )
  {
    eff_setno_25 = pItem->eff_setno_25;
    if ( eff_setno_25 )
    {
      EffectEspDelete(ESP_CORE_FLAG_NONE, eff_setno_25, 0, 0);
      EffectEspgenDelete(ESP_CORE_FLAG_NONE, pItem->eff_setno_25, 0);
      EffectEfmDelete(ESP_CORE_FLAG_NONE, pItem->eff_setno_25, 0);
      EspPushCoreKind(pItem->eff_setno_25);
      pItem->eff_setno_25 = 0;
    }
  }
}

//======================================================================
// sceAtItemEffSet
// FO: 0x002B5A30 | RVA: 0x002B6630 | VA: 0x006B6630 | address: VERIFIED
// 1.1.0 FO: 0x002B6090 | RVA: 0x002B6C90 | VA: 0x006B6C90 | code: same
// called by: SceAtCheck, SceAtCreateItemAt, SceAtSetParent, sceAtItemFindCheck, sceAtSetItem
//======================================================================
void __usercall sceAtItemEffSet(SCE_AT_ITEM *pData@<ecx>, cModel *pModel@<edx>)
{
  uint8_t v4; // al
  cModel *pParent_4C; // ebx
  int v6; // ecx
  uint8_t eff_type_24; // cl
  double z; // st7
  WORD curRoomId_4FAC; // cx
  bool v10; // zf
  int v11; // edi
  Vec v12; // [esp+Ch] [ebp-1Ch] BYREF
  Vec pOfs; // [esp+18h] [ebp-10h] BYREF

  if ( !pG->shooting_mode_1 )
  {
    v10 = pData->item_5C.eff_type_24 == 0;
    pData->item_5C.eff_setno_25 = 0;
    if ( !v10 )
    {
      v4 = EspPullCoreKind();
      pData->item_5C.eff_setno_25 = v4;
      if ( v4 )
      {
        pParent_4C = pData->pParent_4C;
        if ( pParent_4C )
        {
          switch ( pData->parts_no_50 )
          {
            case 0xFFFF:
            case 0:
              goto LABEL_26;
            case 2:
              curRoomId_4FAC = pG->curRoomId_4FAC;
              if ( curRoomId_4FAC == 0x30F )
                goto LABEL_26;
              v10 = curRoomId_4FAC == 0x334;
LABEL_25:
              if ( v10 )
              {
LABEL_26:
                v11 = pData->item_5C.eff_type_24 - 1;
                pOfs.x = pData->item_5C.eff_offset_10.x + pData->item_5C.item_pos_0.x;
                pOfs.y = pData->item_5C.eff_offset_10.y + pData->item_5C.item_pos_0.y;
                pOfs.z = pData->item_5C.eff_offset_10.z + pData->item_5C.item_pos_0.z;
                switch ( v11 )
                {
                  case 0:
                  case 6:
                  case 7:
                  case 8:
                    goto LABEL_31;
                  case 1:
                    EstSet_0(
                      pParent_4C,
                      0xFFFFFFFF,
                      &pOfs,
                      0,
                      0,
                      0x4Bu,
                      ESP_CORE_FLAG_NO_DELETE|ESP_CORE_FLAG_HIDE_IN_THERMO,
                      v4,
                      0,
                      0);
LABEL_31:
                    EstSet_0(
                      pParent_4C,
                      0xFFFFFFFF,
                      &pOfs,
                      0,
                      0,
                      0x2Du,
                      ESP_CORE_FLAG_NO_DELETE|ESP_CORE_FLAG_HIDE_IN_THERMO,
                      pData->item_5C.eff_setno_25,
                      0,
                      0);
                    break;
                  case 2:
                    EstSet_0(
                      pParent_4C,
                      0xFFFFFFFF,
                      &pOfs,
                      0,
                      0,
                      0x48u,
                      ESP_CORE_FLAG_NO_DELETE|ESP_CORE_FLAG_HIDE_IN_THERMO,
                      v4,
                      0,
                      0);
                    break;
                  case 3:
                    EstSet_0(
                      pParent_4C,
                      0xFFFFFFFF,
                      &pOfs,
                      0,
                      0,
                      0x4Au,
                      ESP_CORE_FLAG_NO_DELETE|ESP_CORE_FLAG_HIDE_IN_THERMO,
                      v4,
                      0,
                      0);
                    break;
                  case 4:
                    EstSet_0(
                      pParent_4C,
                      0xFFFFFFFF,
                      &pOfs,
                      0,
                      0,
                      0x49u,
                      ESP_CORE_FLAG_NO_DELETE|ESP_CORE_FLAG_HIDE_IN_THERMO,
                      v4,
                      0,
                      0);
                    break;
                  default:
                    return;
                }
              }
              break;
            case 4:
            case 8:
              v10 = pG->curRoomId_4FAC == 0x21B;
              goto LABEL_25;
            default:
              return;
          }
        }
        else if ( pModel )
        {
          eff_type_24 = pData->item_5C.eff_type_24;
          if ( eff_type_24 == 1 )
          {
            pOfs.x = pData->item_5C.eff_offset_10.x;
            pOfs.y = pData->item_5C.eff_offset_10.y;
            z = pData->item_5C.eff_offset_10.z;
          }
          else
          {
            pOfs.x = pModel->pos_94.x + pData->item_5C.eff_offset_10.x;
            pOfs.y = pModel->pos_94.y + pData->item_5C.eff_offset_10.y;
            z = pModel->pos_94.z + pData->item_5C.eff_offset_10.z;
          }
          pOfs.z = z;
          switch ( eff_type_24 )
          {
            case 1u:
              EstSet_0(
                pModel,
                0xFFFFFFFF,
                &pOfs,
                0,
                0,
                0x2Du,
                ESP_CORE_FLAG_NO_DELETE|ESP_CORE_FLAG_HIDE_IN_THERMO,
                v4,
                0,
                0);
              break;
            case 2u:
LABEL_17:
              EstSet_0(
                0,
                0xFFFFFFFF,
                &pOfs,
                0,
                0,
                0x33u,
                ESP_CORE_FLAG_NO_DELETE|ESP_CORE_FLAG_HIDE_IN_THERMO,
                v4,
                0,
                0);
              goto LABEL_19;
            case 3u:
LABEL_8:
              EstSet_0(
                0,
                0xFFFFFFFF,
                &pOfs,
                0,
                0,
                0x2Cu,
                ESP_CORE_FLAG_NO_DELETE|ESP_CORE_FLAG_HIDE_IN_THERMO,
                v4,
                0,
                0);
              break;
            case 4u:
LABEL_10:
              EstSet_0(
                0,
                0xFFFFFFFF,
                &pOfs,
                0,
                0,
                0x31u,
                ESP_CORE_FLAG_NO_DELETE|ESP_CORE_FLAG_HIDE_IN_THERMO,
                v4,
                0,
                0);
              break;
            case 5u:
LABEL_9:
              EstSet_0(
                0,
                0xFFFFFFFF,
                &pOfs,
                0,
                0,
                0x2Fu,
                ESP_CORE_FLAG_NO_DELETE|ESP_CORE_FLAG_HIDE_IN_THERMO,
                v4,
                0,
                0);
              break;
            case 7u:
LABEL_18:
              EstSet_0(
                0,
                0xFFFFFFFF,
                &pOfs,
                0,
                0,
                0x46u,
                ESP_CORE_FLAG_NO_DELETE|ESP_CORE_FLAG_HIDE_IN_THERMO,
                v4,
                0,
                0);
LABEL_19:
              EstSet_0(
                0,
                0xFFFFFFFF,
                &pOfs,
                0,
                0,
                0x21u,
                ESP_CORE_FLAG_NO_DELETE|ESP_CORE_FLAG_HIDE_IN_THERMO,
                pData->item_5C.eff_setno_25,
                0,
                0);
              break;
            case 8u:
LABEL_20:
              v12.x = pOfs.x;
              v12.y = pOfs.y - 800.0;
              v12.z = pOfs.z;
              EstSet_0(
                0,
                0xFFFFFFFF,
                &v12,
                0,
                0,
                0x33u,
                ESP_CORE_FLAG_NO_DELETE|ESP_CORE_FLAG_HIDE_IN_THERMO,
                v4,
                0,
                0);
              EstSet_0(
                0,
                0xFFFFFFFF,
                &pOfs,
                0,
                0,
                0x21u,
                ESP_CORE_FLAG_NO_DELETE|ESP_CORE_FLAG_HIDE_IN_THERMO,
                pData->item_5C.eff_setno_25,
                0,
                0);
              break;
            case 9u:
LABEL_11:
              EstSet_0(
                0,
                0xFFFFFFFF,
                &pOfs,
                0,
                0,
                0x4Du,
                ESP_CORE_FLAG_NO_DELETE|ESP_CORE_FLAG_HIDE_IN_THERMO,
                v4,
                0,
                0);
              break;
            default:
              return;
          }
        }
        else
        {
          v6 = pData->item_5C.eff_type_24 - 1;
          pOfs.x = pData->item_5C.eff_offset_10.x + pData->item_5C.item_pos_0.x;
          pOfs.y = pData->item_5C.eff_offset_10.y + pData->item_5C.item_pos_0.y;
          pOfs.z = pData->item_5C.eff_offset_10.z + pData->item_5C.item_pos_0.z;
          switch ( v6 )
          {
            case 0:
              EstSet_0(
                0,
                0xFFFFFFFF,
                &pOfs,
                0,
                0,
                0x21u,
                ESP_CORE_FLAG_NO_DELETE|ESP_CORE_FLAG_HIDE_IN_THERMO,
                v4,
                0,
                0);
              break;
            case 1:
              goto LABEL_17;
            case 2:
              goto LABEL_8;
            case 3:
              goto LABEL_10;
            case 4:
              goto LABEL_9;
            case 6:
              goto LABEL_18;
            case 7:
              goto LABEL_20;
            case 8:
              goto LABEL_11;
            default:
              return;
          }
        }
      }
    }
  }
}

//======================================================================
// sceAtItemDisappearEffSet
// FO: 0x002B60D0 | RVA: 0x002B6CD0 | VA: 0x006B6CD0 | address: VERIFIED
// 1.1.0 FO: 0x002B6730 | RVA: 0x002B7330 | VA: 0x006B7330 | code: same
// called by: SceAtCheck, sceAtItemFindCheck
//======================================================================
void __usercall sceAtItemDisappearEffSet(SCE_AT_ITEM *pData@<ecx>, cModel *pModel@<edx>)
{
  uint8_t v4; // al
  double x; // st7
  int v6; // ecx
  int parts_no_50; // edi
  WORD curRoomId_4FAC; // cx
  bool v9; // zf
  EST_ID v10; // dl
  unsigned int v11; // ecx
  double v12; // st7
  int eff_type_24; // esi
  cModel *pMod; // [esp+8h] [ebp-14h]
  Vec pOfs; // [esp+Ch] [ebp-10h] BYREF

  if ( !pG->shooting_mode_1 )
  {
    v9 = pData->item_5C.eff_type_24 == 0;
    pData->item_5C.eff_setno_25 = 0;
    if ( !v9 )
    {
      v4 = EspPullCoreKind();
      pData->item_5C.eff_setno_25 = v4;
      if ( v4 )
      {
        pMod = pData->pParent_4C;
        if ( pMod )
        {
          parts_no_50 = pData->parts_no_50;
          switch ( pData->parts_no_50 )
          {
            case 0xFFFF:
            case 0:
              goto LABEL_21;
            case 2:
              curRoomId_4FAC = pG->curRoomId_4FAC;
              if ( curRoomId_4FAC == 0x30F )
                goto LABEL_21;
              v9 = curRoomId_4FAC == 0x334;
LABEL_20:
              if ( v9 )
              {
LABEL_21:
                v10 = 0;
                v11 = 0;
                pOfs.x = pData->item_5C.eff_offset_10.x + pData->item_5C.item_pos_0.x;
                pOfs.y = pData->item_5C.eff_offset_10.y + pData->item_5C.item_pos_0.y;
                v12 = pData->item_5C.eff_offset_10.z + pData->item_5C.item_pos_0.z;
                eff_type_24 = pData->item_5C.eff_type_24;
                pOfs.z = v12;
                switch ( eff_type_24 )
                {
                  case 2:
                    if ( parts_no_50 < (int)0xFFFFFFFF )
                      return;
                    if ( parts_no_50 <= 0 )
                    {
                      v10 = 0x56;
LABEL_46:
                      v11 = 0;
                    }
                    else
                    {
                      if ( parts_no_50 != 2 )
                        return;
                      v11 = 1;
                      v10 = 0x23;
                    }
LABEL_47:
                    EstSet_0(
                      pMod,
                      0xFFFFFFFF,
                      &pOfs,
                      0,
                      v11,
                      v10,
                      ESP_CORE_FLAG_NO_DELETE|ESP_CORE_FLAG_HIDE_IN_THERMO,
                      v4,
                      0,
                      0);
                    break;
                  case 3:
                    switch ( parts_no_50 )
                    {
                      case 0xFFFFFFFF:
                      case 0:
                        v10 = 0x53;
                        goto LABEL_46;
                      case 1:
                      case 3:
                      case 5:
                      case 6:
                      case 7:
                        goto LABEL_47;
                      case 2:
                        v10 = 0x20;
                        v11 = 1;
                        goto LABEL_47;
                      case 4:
                        v10 = 7;
                        v11 = 1;
                        goto LABEL_47;
                      case 8:
                        v10 = 0xD;
                        v11 = 1;
                        goto LABEL_47;
                      default:
                        return;
                    }
                    return;
                  case 4:
                    switch ( parts_no_50 )
                    {
                      case 0xFFFFFFFF:
                      case 0:
                        v11 = 0;
                        v10 = 0x55;
                        goto LABEL_47;
                      case 1:
                      case 3:
                      case 5:
                      case 6:
                      case 7:
                        goto LABEL_47;
                      case 2:
                        v10 = 0x22;
                        goto LABEL_39;
                      case 4:
                        v10 = 0xB;
                        goto LABEL_39;
                      case 8:
                        v10 = 0x11;
LABEL_39:
                        v11 = 1;
                        goto LABEL_47;
                      default:
                        return;
                    }
                  case 5:
                    switch ( parts_no_50 )
                    {
                      case 0xFFFFFFFF:
                      case 0:
                        v11 = 0;
                        v10 = 0x54;
                        goto LABEL_47;
                      case 1:
                      case 3:
                      case 5:
                      case 6:
                      case 7:
                        goto LABEL_47;
                      case 2:
                        v10 = 0x21;
                        goto LABEL_32;
                      case 4:
                        v10 = 9;
                        goto LABEL_32;
                      case 8:
                        v10 = 0xF;
LABEL_32:
                        v11 = 1;
                        goto LABEL_47;
                      default:
                        return;
                    }
                  default:
                    return;
                }
              }
              break;
            case 4:
            case 8:
              v9 = pG->curRoomId_4FAC == 0x21B;
              goto LABEL_20;
            default:
              return;
          }
        }
        else
        {
          x = pData->item_5C.eff_offset_10.x;
          v6 = pData->item_5C.eff_type_24 - 2;
          if ( pModel )
          {
            pOfs.x = x + pModel->pos_94.x;
            pOfs.y = pData->item_5C.eff_offset_10.y + pModel->pos_94.x;
            pOfs.z = pData->item_5C.eff_offset_10.z + pModel->pos_94.x;
            switch ( v6 )
            {
              case 0:
                EstSet_0(
                  0,
                  0xFFFFFFFF,
                  &pOfs,
                  0,
                  0,
                  0x34u,
                  ESP_CORE_FLAG_NO_DELETE|ESP_CORE_FLAG_HIDE_IN_THERMO,
                  v4,
                  0,
                  0);
                break;
              case 1:
LABEL_12:
                EstSet_0(
                  0,
                  0xFFFFFFFF,
                  &pOfs,
                  0,
                  0,
                  0x2Eu,
                  ESP_CORE_FLAG_NO_DELETE|ESP_CORE_FLAG_HIDE_IN_THERMO,
                  v4,
                  0,
                  0);
                break;
              case 2:
LABEL_8:
                EstSet_0(
                  0,
                  0xFFFFFFFF,
                  &pOfs,
                  0,
                  0,
                  0x32u,
                  ESP_CORE_FLAG_NO_DELETE|ESP_CORE_FLAG_HIDE_IN_THERMO,
                  v4,
                  0,
                  0);
                break;
              case 3:
LABEL_7:
                EstSet_0(
                  0,
                  0xFFFFFFFF,
                  &pOfs,
                  0,
                  0,
                  0x30u,
                  ESP_CORE_FLAG_NO_DELETE|ESP_CORE_FLAG_HIDE_IN_THERMO,
                  v4,
                  0,
                  0);
                break;
              case 5:
LABEL_10:
                EstSet_0(
                  0,
                  0xFFFFFFFF,
                  &pOfs,
                  0,
                  0,
                  0x47u,
                  ESP_CORE_FLAG_NO_DELETE|ESP_CORE_FLAG_HIDE_IN_THERMO,
                  v4,
                  0,
                  0);
                break;
              case 6:
LABEL_15:
                pOfs.y = pOfs.y - 800.0;
                EstSet_0(
                  0,
                  0xFFFFFFFF,
                  &pOfs,
                  0,
                  0,
                  0x34u,
                  ESP_CORE_FLAG_NO_DELETE|ESP_CORE_FLAG_HIDE_IN_THERMO,
                  v4,
                  0,
                  0);
                break;
              default:
                return;
            }
          }
          else
          {
            pOfs.x = x + pData->item_5C.item_pos_0.x;
            pOfs.y = pData->item_5C.eff_offset_10.y + pData->item_5C.item_pos_0.y;
            pOfs.z = pData->item_5C.eff_offset_10.z + pData->item_5C.item_pos_0.z;
            switch ( v6 )
            {
              case 0:
                EstSet_0(
                  0,
                  0xFFFFFFFF,
                  &pOfs,
                  0,
                  0,
                  0x34u,
                  ESP_CORE_FLAG_NO_DELETE|ESP_CORE_FLAG_HIDE_IN_THERMO,
                  v4,
                  0,
                  0);
                break;
              case 1:
                goto LABEL_12;
              case 2:
                goto LABEL_8;
              case 3:
                goto LABEL_7;
              case 5:
                goto LABEL_10;
              case 6:
                goto LABEL_15;
              default:
                return;
            }
          }
        }
      }
    }
  }
}

//======================================================================
// WireSetMod
// FO: 0x002B6720 | RVA: 0x002B7320 | VA: 0x006B7320 | address: VERIFIED
// 1.1.0 FO: 0x002B6D80 | RVA: 0x002B7980 | VA: 0x006B7980 | code: same
// called by: cPlAda::cPlAda
//======================================================================
void __cdecl WireSetMod(uint32_t wireModBin, uint32_t wireModTpl)
{
  WireModTbl[0] = wireModBin;
  WireModTbl[1] = wireModTpl;
}

//======================================================================
// WireSetMot
// FO: 0x002B6740 | RVA: 0x002B7340 | VA: 0x006B7340 | address: VERIFIED
// 1.1.0 FO: 0x002B6DA0 | RVA: 0x002B79A0 | VA: 0x006B79A0 | code: same
// called by: R500Init, R508Init, R50aInit, R50dInit, R513Init, R51cInit, R51eInit, R532Init (+1 more)
//======================================================================
void __cdecl WireSetMot(
        WireIdEnum wireId,
        uint32_t wireMotPl0,
        uint32_t wireMotOm0,
        uint32_t wireMotPl1,
        uint32_t wireMotOm1,
        uint32_t wireMotPl2,
        uint32_t wireMotOm2,
        uint32_t wireMotPl3,
        uint32_t wireMotOm3)
{
  if ( wireMotPl0 )
    WireMotTbl[wireId][0] = wireMotPl0;
  if ( wireMotOm0 )
    WireMotTbl[wireId][1] = wireMotOm0;
  if ( wireMotPl1 )
    WireMotTbl[wireId][2] = wireMotPl1;
  if ( wireMotOm1 )
    WireMotTbl[wireId][3] = wireMotOm1;
  if ( wireMotPl2 )
    WireMotTbl[wireId][4] = wireMotPl2;
  if ( wireMotOm2 )
    WireMotTbl[wireId][5] = wireMotOm2;
  if ( wireMotPl3 )
    WireMotTbl[wireId][6] = wireMotPl3;
  if ( wireMotOm3 )
    WireMotTbl[wireId][7] = wireMotOm3;
}

//======================================================================
// WireSetMotInit
// FO: 0x002B6800 | RVA: 0x002B7400 | VA: 0x006B7400 | address: VERIFIED
// 1.1.0 FO: 0x002B6E60 | RVA: 0x002B7A60 | VA: 0x006B7A60 | code: same
// called by: cPlAda::cPlAda
//======================================================================
void __cdecl WireSetMotInit()
{
  uint32_t *v0; // eax

  v0 = &WireMotTbl[1][1];
  do
  {
    *(_QWORD *)(v0 + 0xFFFFFFFF) = *(_QWORD *)&WireMotTbl[0][0];
    *(_QWORD *)(v0 + 1) = *(_QWORD *)&WireMotTbl[0][2];
    *(_QWORD *)(v0 + 3) = *(_QWORD *)&WireMotTbl[0][4];
    *(_QWORD *)(v0 + 5) = *(_QWORD *)&WireMotTbl[0][6];
    v0 += 8;
  }
  while ( (int)v0 < (int)&WireModTbl[1] );
}

//======================================================================
// bitset_test_2B7480
// FO: 0x002B6880 | RVA: 0x002B7480 | VA: 0x006B7480 | address: VERIFIED
// 1.1.0 FO: 0x002B6EE0 | RVA: 0x002B7AE0 | VA: 0x006B7AE0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int __thiscall bitset_test_2B7480(unsigned __int8 *this, unsigned int a2)
{
  if ( a2 < 8 )
    return *this & (1 << a2);
  else
    return 0;
}

//======================================================================
// zeroInit_2B74B0
// FO: 0x002B68B0 | RVA: 0x002B74B0 | VA: 0x006B74B0 | address: VERIFIED
// 1.1.0 FO: 0x002B6F10 | RVA: 0x002B7B10 | VA: 0x006B7B10 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void __thiscall zeroInit_2B74B0(_BYTE *this)
{
  *this = 0;
}

//======================================================================
// SceAtInit
// FO: 0x002B68C0 | RVA: 0x002B74C0 | VA: 0x006B74C0 | address: VERIFIED
// 1.1.0 FO: 0x002B6F20 | RVA: 0x002B7B20 | VA: 0x006B7B20 | code: same
// called by: gameRoomInit
//======================================================================
void __cdecl SceAtInit(SCE_AT_HEADER *pHeader, SCE_AT_HEADER *pHeader_i)
{
  uint8_t *p_save_no_4; // eax
  SCE_AT_SYS *v3; // edx
  SCE_AT_SYS *v4; // eax
  int v5; // esi
  int v6; // edi
  int v7; // edi
  int v8; // esi

  pS = &SceAtSys;
  SceAtSys.m_pH_0 = 0;
  SceAtSys.m_pD_4 = 0;
  SceAtSys.m_pCcam_11C = 0;
  SceAtSys.m_hide_active_98 = 0;
  ClearOTagR(SceAtSys.m_ot_50, 0x10);
  bzero(releaseModelTbl, 0x60u);
  p_save_no_4 = &SceAtSys.m_reserve_item_9C[0].save_no_4;
  do
  {
    *((_DWORD *)p_save_no_4 + 0xFFFFFFFF) = 0;
    *p_save_no_4 = 0;
    p_save_no_4 += 8;
  }
  while ( (int)p_save_no_4 < (int)releaseModelTbl );
  v3 = pS;
  pG->Flags_ROOM_0_174[2] = 0;
  pG->Flags_ROOM_0_174[3] = 0;
  bzero(v3->m_hit_flg_10, 0x20u);
  bzero(pS->m_exec_flg_30, 0x20u);
  if ( !pHeader )
    goto LABEL_6;
  if ( strcmp(pHeader->id_0, "AEV") )
  {
    cLog::err_nullsubver(0, 0, "THIS DATA IS NOT SCENARIO ATARI DATA");
LABEL_6:
    v4 = pS;
    goto LABEL_7;
  }
  if ( pHeader->ver_4 != 0x104 )
  {
    cLog::err_nullsubver(0, 0, "SceAt DATA IS OLD VERSION");
    goto LABEL_6;
  }
  v4 = pS;
  pS->m_pH_0 = pHeader;
  v4->m_pD_4 = (SCE_AT_DATA *)&pHeader[1];
  v5 = pHeader->EventCount - 1;
  if ( v5 >= 0 )
  {
    v6 = v5;
    do
    {
      AddPrim(&v4->m_ot_50[v4->m_pD_4[v6].priority_44], &v4->m_pD_4[v6].tag_0);
      v4 = pS;
      --v5;
      --v6;
    }
    while ( v5 >= 0 );
  }
LABEL_7:
  if ( pHeader_i )
  {
    if ( !strcmp(pHeader_i->id_0, "ITA") )
    {
      if ( pHeader_i->ver_4 == 0x105 )
      {
        v4->m_pH_i_8 = pHeader_i;
        v4->m_pD_i_C = (SCE_AT_DATA *)&pHeader_i[1];
        v7 = pHeader_i->EventCount - 1;
        if ( v7 >= 0 )
        {
          v8 = v7;
          while ( 1 )
          {
            v4->m_pD_i_C[v8].no_36 += 0x80;
            AddPrim(&v4->m_ot_50[v4->m_pD_i_C[v8].priority_44], &v4->m_pD_i_C[v8].tag_0);
            --v7;
            --v8;
            if ( v7 < 0 )
              break;
            v4 = pS;
          }
        }
      }
      else
      {
        cLog::err_nullsubver(0, 0, "SceItem DATA IS OLD VERSION");
      }
    }
    else
    {
      cLog::err_nullsubver(0, 0, "THIS DATA IS NOT ITEM SET DATA");
    }
  }
}

//======================================================================
// sceAtHitCheck
// FO: 0x002B6B50 | RVA: 0x002B7750 | VA: 0x006B7750 | address: VERIFIED
// 1.1.0 FO: 0x002B71B0 | RVA: 0x002B7DB0 | VA: 0x006B7DB0 | code: same
// called by: SceAtCheckFieldInfo, SceAtCheckLadder, SceAtJumpAreaCheck, sceAtCheckItemModelParent, sceAtCheck_main
//======================================================================
bool __usercall sceAtHitCheck@<al>(
        SCE_AT_DATA *pData@<esi>,
        cModel *pModel,
        const Vec *pos_f@<ecx>,
        const Vec *pos_u@<edi>)
{
  cModel *pParent_4C; // ecx
  int16_t parts_no_50; // ax
  double v6; // st7
  bool v7; // zf
  bool v8; // bl
  bool result; // al
  BOOL v10; // eax
  double v11; // st7
  int hit_open_ang_49; // ecx
  SCE_AT_DATA *v13; // [esp+4h] [ebp-88h]
  AREA_HIT_DATA ret_area; // [esp+8h] [ebp-84h] BYREF
  Vec pos; // [esp+38h] [ebp-54h] BYREF
  const Vec *pos_f_; // [esp+44h] [ebp-48h]
  int v17; // [esp+48h] [ebp-44h]
  float v18; // [esp+4Ch] [ebp-40h]
  cModel *pModel_; // [esp+50h] [ebp-3Ch]
  GEOM_CONE_REV pCrev; // [esp+54h] [ebp-38h] BYREF

  pModel_ = pModel;
  pos_f_ = pos_f;
  sceAtGetArea(&ret_area, v13);
  pParent_4C = pData->pParent_4C;
  v17 = 2 * pData->hit_dir_ang_48;
  v18 = (double)v17 * 0.01745329300562541;
  if ( pParent_4C )
  {
    parts_no_50 = pData->parts_no_50;
    v6 = parts_no_50 < 0 ? pParent_4C->ang_A0.y : cModel::getPartsPtr(pParent_4C, parts_no_50)->ang_A0.y;
    v7 = (pData->be_flg_34 & 8) == 0;
    *(float *)&v17 = v6;
    if ( v7 )
    {
      *(float *)&v17 = *(float *)&v17 + v18;
      v18 = LIMIT_ANGLE(*(float *)&v17);
    }
  }
  v8 = 0;
  if ( ret_area.type_1 == 3 )
  {
    pos.x = ret_area.xz4_4.xz[0][0];
    pos.y = ret_area.xz4_4.floor;
    pos.z = ret_area.xz4_4.xz[0][1];
    if ( AreaViewCheck(&ret_area, &pCrev) )
    {
      result = InScreenCheck(&pos);
      if ( result )
        return result;
    }
    return v8;
  }
  if ( (pData->hit_type_37 & 1) != 0 )
  {
    if ( !pos_u )
      goto LABEL_18;
    v10 = AreaHitCheck(&ret_area, pos_u);
  }
  else
  {
    if ( !pos_f_ )
      goto LABEL_18;
    v10 = AreaHitCheck(&ret_area, pos_f_);
  }
  if ( v10 )
    v8 = 1;
LABEL_18:
  if ( pModel_ )
  {
    if ( (pData->hit_type_37 & 2) != 0 && v8 )
    {
      v18 = v18 - pModel_->ang_A0.y;
      v11 = LIMIT_ANGLE(v18);
      hit_open_ang_49 = pData->hit_open_ang_49;
      v18 = v11;
      *(float *)&pModel_ = (double)(int)(0xFFFFFFFE * hit_open_ang_49) * 0.01745329300562541;
      if ( *(float *)&pModel_ > (double)v18
        || (*(float *)&pModel_ = 0.01745329300562541 * (double)(2 * hit_open_ang_49), *(float *)&pModel_ < (double)v18) )
      {
        v8 = 0;
      }
    }
  }
  if ( pData->id_35 != SCE_TYPE_ITEM )
    return v8;
  if ( !v8 )
    return v8;
  result = SceAtItemHitCheck((SCE_AT_ITEM *)pData, 0);
  if ( result )
    return v8;
  return result;
}
// 2B7DD4: variable 'v13' is possibly undefined

//======================================================================
// sceInLock
// FO: 0x002B6DA0 | RVA: 0x002B79A0 | VA: 0x006B79A0 | address: VERIFIED
// 1.1.0 FO: 0x002B7400 | RVA: 0x002B8000 | VA: 0x006B8000 | code: same
// address taken by: sceAtFunc_door
//======================================================================
void __cdecl __noreturn sceInLock(SCE_AT_DATA *pData)
{
  int v1; // edx
  Flags_KEY_LOCK_0 *v2; // eax
  int v3; // edx
  SCE_AT_SYS *v4; // eax

  if ( pData->EventParameters_5C.buffer[0x12] == 1 )
  {
    SndCall(6u, (char)pData->EventParameters_5C.buffer[0x19], &pPL->pos_94, 0, 0, 0);
    v3 = 0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A);
    if ( pG->curPlType_4FC8 == PlayerType_Ada )
      SceMesSet(0xB2u, 0x11u, 1, 0x64, v3 - cMesCtrl.m_Msg_8[0].m_font_h_1D);
    else
      SceMesSet(0xAu, 0x11u, 1, 0x64, v3 - cMesCtrl.m_Msg_8[0].m_font_h_1D);
    while ( (cMesCtrl.m_Msg_8[0].m_state_10 & 1) != 0 )
      TaskSleep(1u);
  }
  else if ( pData->EventParameters_5C.buffer[0x12] == 2 )
  {
    SndCall(6u, (char)pData->EventParameters_5C.buffer[0x19], &pPL->pos_94, 0, 0, 0);
    v1 = 0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A);
    if ( pG->curPlType_4FC8 == PlayerType_Ada )
      SceMesSet(0xB3u, 0x11u, 1, 0x64, v1 - cMesCtrl.m_Msg_8[0].m_font_h_1D);
    else
      SceMesSet(0xBu, 0x11u, 1, 0x64, v1 - cMesCtrl.m_Msg_8[0].m_font_h_1D);
    while ( (cMesCtrl.m_Msg_8[0].m_state_10 & 1) != 0 )
      TaskSleep(1u);
    v2 = &pG->Flags_KEY_LOCK_0_52EC[pData->EventParameters_5C.buffer[0x13] >> 5];
    *v2 |= 0x80000000 >> (pData->EventParameters_5C.buffer[0x13] & 0x1F);
  }
  v4 = pS;
  pS->m_system_flag_90 |= 0x80000000;
  pG->Flags_STOP_0_170 = v4->m_stop_flag_backup_94;
  pData->be_flg_34 |= 1u;
  TaskExit();
}

//======================================================================
// CheckAshleyActive
// FO: 0x002B6F80 | RVA: 0x002B7B80 | VA: 0x006B7B80 | address: VERIFIED
// 1.1.0 FO: 0x002B75E0 | RVA: 0x002B81E0 | VA: 0x006B81E0 | code: same
// called by: CheckDoorJumpWithAshley, R208Main, r10f_GondolaGetOn, r113_checkAshleyPos, r118_execAshleyVoice, sceAtFunc_door
//======================================================================
bool __cdecl CheckAshleyActive()
{
  return pSUB
      && RouteCkPosToPosDis(&pPL->pos_94, &pSUB->pos_94) <= 5000.0
      && (SubCharGetStatus() & 0x4000000) == 0
      && (SubCharGetStatus() & 0x8000000) == 0
      && (SubCharGetStatus() & 0x10000000) == 0
      && !pS->m_hide_active_98
      && (pG->Flags_STATUS_2_5024[0] & STA_SUB_CATCHED) == 0
      && (SubCharGetStatus() & 0x2000000) == 0;
}

//======================================================================
// CheckDoorJumpWithAshley
// FO: 0x002B7030 | RVA: 0x002B7C30 | VA: 0x006B7C30 | address: VERIFIED
// 1.1.0 FO: 0x002B7690 | RVA: 0x002B8290 | VA: 0x006B8290 | code: same
// called by: R219_toroko_go, R219_toroko_ret, R330EventS00Main, R333Main, r208_asl_yubisasi, r208_checkCrank, r222_dai_go, r333_useMes (+4 more)
//======================================================================
bool __cdecl CheckDoorJumpWithAshley()
{
  bool result; // al

  if ( (pG->Flags_SYSTEM_0_54 & SYS_PS2_ADA_GAME) != 0 )
    return 1;
  if ( !pSUB )
    return 1;
  if ( SLOBYTE(pG->Flags_SCENARIO_0_52CC[0]) < 0 )
    return 1;
  result = CheckAshleyActive();
  if ( result )
    return 1;
  return result;
}

//======================================================================
// sceAtFunc_door
// FO: 0x002B7070 | RVA: 0x002B7C70 | VA: 0x006B7C70 | address: VERIFIED
// 1.1.0 FO: 0x002B76D0 | RVA: 0x002B82D0 | VA: 0x006B82D0 | code: changed
// called by: SceAtExecRoomJump
//======================================================================
bool __cdecl sceAtFunc_door(SCE_AT_DATA *pData, cModel *pModel)
{
  GLOBAL_WK *v2; // eax
  uint8_t v4; // al

  v2 = pG;
  if ( (pG->Flags_SYSTEM_0_54 & SYS_PS2_ADA_GAME) == 0 && pSUB && SLOBYTE(pG->Flags_SCENARIO_0_52CC[0]) >= 0 )
  {
    if ( !CheckAshleyActive() )
    {
      MessageControl::MesSet(
        &cMesCtrl,
        0x76u,
        0x64,
        0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D,
        1u,
        0,
        0,
        5);
      Cockpit::lifeMeterDisp(&Cckpt, 0);
      return 1;
    }
    v2 = pG;
  }
  pS->m_stop_flag_backup_94 = v2->Flags_STOP_0_170;
  KeyStop(0xF12000EFCF1000uLL);
  pG->Flags_STOP_0_170 = 0xFFFFFFFF;
  v4 = pData->EventParameters_5C.buffer[0x12];
  if ( !v4
    || ((0x80000000 >> (pData->EventParameters_5C.buffer[0x13] & 0x1F))
      & pG->Flags_KEY_LOCK_0_52EC[pData->EventParameters_5C.buffer[0x13] >> 5]) != 0
    || (unsigned __int8)(v4 - 1) > 1u )
  {
    if ( *(_DWORD *)&pData->EventParameters_5C.buffer[0x14] )
    {
      SceSys.pDoorFunc_C = *(void (__stdcall **)(void *))&pData->EventParameters_5C.buffer[0x14];
      SceSys.pDoorParam_10 = *(void **)&pData->EventParameters_5C.buffer[0x1C];
      *(_DWORD *)&pData->EventParameters_5C.buffer[0x14] = 0;
    }
    SceSys.m_door_fade_eff_71 = pData->EventParameters_5C.buffer[0x1B];
    pG->nextRoomPosition_2C.x = *(float *)pData->EventParameters_5C.buffer;
    pG->nextRoomPosition_2C.y = *(float *)&pData->EventParameters_5C.buffer[4];
    pG->nextRoomPosition_2C.z = *(float *)&pData->EventParameters_5C.buffer[8];
    pG->nextRoomRotationY_38 = *(float *)&pData->EventParameters_5C.buffer[0xC];
    pG->prevRoomId_4FB0 = pG->curRoomId_4FAC;
    pG->Part_old_4FB2 = pG->Part_4FAE;
    HIBYTE(pG->RoomNo_next) = pData->EventParameters_5C.buffer[0x10];
    LOBYTE(pG->RoomNo_next) = pData->EventParameters_5C.buffer[0x11];
    pG->Part_next_2A = pData->EventParameters_5C.buffer[0x18];
    pG->door_se_4F81 = pData->EventParameters_5C.buffer[0x1A];
    pG->Rno0_20 = 4;
    pG->Rno1_21 = 0;
    pG->Rno2_22 = 0;
    pG->Rno3_23 = 0;
    pG->r_continue_cnt_4FA0 = 0;
    pG->Flags_SYSTEM_0_54 &= ~SYS_START_EVT_SKIP;
    return 1;
  }
  else
  {
    TaskExec(1u, (TASK_FUNC)sceInLock, pData);
    pData->be_flg_34 &= ~1u;
    return 1;
  }
}

//======================================================================
// itemZoom
// FO: 0x002B72D0 | RVA: 0x002B7ED0 | VA: 0x006B7ED0 | address: VERIFIED
// 1.1.0 FO: 0x002B7930 | RVA: 0x002B8530 | VA: 0x006B8530 | code: same
// called by: sceAtFunc_item
//======================================================================
bool __usercall itemZoom@<al>(SCE_AT_ITEM *pData@<esi>)
{
  cModel *pModel_C; // eax
  int v2; // eax
  int v3; // eax
  void *v4; // eax
  int v6; // eax
  int v7; // eax
  cObj *v8; // eax
  uint32_t addr; // [esp+0h] [ebp-4Ch] BYREF
  void *pAddr; // [esp+4h] [ebp-48h] BYREF
  char Buffer[32]; // [esp+8h] [ebp-44h] BYREF
  char fname[10]; // [esp+28h] [ebp-24h] BYREF
  char v13; // [esp+32h] [ebp-1Ah]
  char v14; // [esp+33h] [ebp-19h]

  if ( pData->item_5C.item_id_1C == 0x95 || pData->item_5C.item_id_1C == 0x97 )
  {
    pModel_C = pData->item_5C.pModel_C;
    if ( pModel_C )
    {
      pData->item_5C.pModel_C = 0;
      pData->item_5C.pos_set_27 |= 8u;
      p_imodel_bak = pModel_C;
    }
  }
  if ( !pData->item_5C.pModel_C )
  {
    sprintf(Buffer, "SS/cmn/itm%02x.bin", pData->item_5C.item_id_1C);
    sprintf(fname, "SS/cmn/itm%02x.tpl", pData->item_5C.item_id_1C);
    pAddr = 0;
    addr = 0;
    v2 = DvdReadN(Buffer, 0, 0, 0, 0, 5u);
    if ( cDvd::ReadCheck(&Dvd, v2, 0, 0, (uint32_t *)&pAddr) < 0 )
      return 0;
    v3 = DvdReadN(fname, 0, 0, 0, 0, 5u);
    if ( cDvd::ReadCheck(&Dvd, v3, 0, 0, &addr) < 0 )
    {
      v4 = pAddr;
LABEL_9:
      if ( v4 )
        Mem_free(v4);
      return 0;
    }
    v6 = 0;
    if ( v13 < 0x30 || v13 > 0x39 )
    {
      if ( v13 < 0x61 || v13 > 0x66 )
      {
        if ( v13 >= 0x41 && v13 <= 0x46 )
          v6 = v13 - 0x37;
      }
      else
      {
        v6 = v13 - 0x57;
      }
    }
    else
    {
      v6 = v13 - 0x30;
    }
    v7 = 0x10 * v6;
    if ( v14 < 0x30 || v14 > 0x39 )
    {
      if ( v14 < 0x61 || v14 > 0x66 )
      {
        if ( v14 >= 0x41 && v14 <= 0x46 )
          v7 = v7 + v14 - 0x37;
      }
      else
      {
        v7 = v7 + v14 - 0x57;
      }
    }
    else
    {
      v7 = v7 + v14 - 0x30;
    }
    __GXLoadImagePack((v7 & 0xFFFFFFF) + 0x22000000, 0);
    v8 = setItemObj((uint32_t)pAddr, addr, &vecZero, &vecZero);
    if ( !v8 )
    {
      if ( pAddr )
        Mem_free(pAddr);
      v4 = (void *)addr;
      goto LABEL_9;
    }
    SceAtSetItemModel_0(pData, v8);
    pData->item_5C.pos_set_27 |= 2u;
  }
  return 1;
}

//======================================================================
// SceAtSetMesThred
// FO: 0x002B7530 | RVA: 0x002B8130 | VA: 0x006B8130 | address: VERIFIED
// 1.1.0 FO: 0x002B7B90 | RVA: 0x002B8790 | VA: 0x006B8790 | code: same
// address taken by: sceAtFunc_mes
//======================================================================
void __cdecl SceAtSetMesThred(SCE_AT_DATA_MES *pMes)
{
  SceAtSetMes(pMes);
  SceExit();
}

//======================================================================
// sceAtFunc_skey
// FO: 0x002B7550 | RVA: 0x002B8150 | VA: 0x006B8150 | address: VERIFIED
// 1.1.0 FO: 0x002B7BB0 | RVA: 0x002B87B0 | VA: 0x006B87B0 | code: same
// called by: nobody found
//======================================================================
bool __cdecl sceAtFunc_skey(SCE_AT_DATA *pData, cModel *pModel)
{
  pS->m_stop_flag_backup_94 = pG->Flags_STOP_0_170;
  KeyStop(0xF12000EFCF1000uLL);
  pG->Flags_STOP_0_170 = 0xFFFFFFFF;
  TaskExec(1u, (TASK_FUNC)sceAtSkey, pData);
  return 0;
}

//======================================================================
// sceAtFunc_ladder
// FO: 0x002B75C0 | RVA: 0x002B81C0 | VA: 0x006B81C0 | address: VERIFIED
// 1.1.0 FO: 0x002B7C20 | RVA: 0x002B8820 | VA: 0x006B8820 | code: same
// called by: nobody found
//======================================================================
bool __cdecl sceAtFunc_ladder(SCE_AT_DATA *pData, cModel *pModel)
{
  float ladder_ang; // [esp+14h] [ebp-14h] BYREF
  Vec pos; // [esp+18h] [ebp-10h] BYREF

  sceAtGetLadderPos((SCE_AT_DATA_LADDER *)&pData->EventParameters_5C, &pos, &ladder_ang);
  PlSetLadder(&pos, ladder_ang, (char)pData->EventParameters_5C.buffer[0x10]);
  if ( pData->EventParameters_5C.buffer[0x13] )
    SceSys.pLadderTask_134 = SceExec(7u, sceAtLadder, pData, 0, SCE_PRIO_2, 0);
  return 0;
}

//======================================================================
// sceAtCheckLadderUp
// FO: 0x002B7660 | RVA: 0x002B8260 | VA: 0x006B8260 | address: VERIFIED
// 1.1.0 FO: 0x002B7CC0 | RVA: 0x002B88C0 | VA: 0x006B88C0 | code: same
// called by: SceAtCheckLadder, SceAtSearchLadder
//======================================================================
bool __usercall sceAtCheckLadderUp@<al>(SCE_AT_DATA_LADDER *ladder@<ecx>, cEm *pEm)
{
  int v2; // esi
  cEm *v3; // eax
  AREA_HIT_DATA pAre; // [esp+18h] [ebp-44h] BYREF
  float ladder_ang; // [esp+48h] [ebp-14h] BYREF
  Vec pos; // [esp+4Ch] [ebp-10h] BYREF

  sceAtGetLadderPos(ladder, &pos, &ladder_ang);
  AreaDataInit(&pAre, &pos, 500.0, 2000.0, 2u);
  v2 = 0;
  if ( !EmMgr.m_nArray_8 )
    return 1;
  while ( 1 )
  {
    v3 = (cEm *)((char *)EmMgr.m_Array_4 + v2 * EmMgr.m_blockSize_C);
    if ( (v3->be_flag_4 & 0x201) == 1
      && v3->hp_324 > 0
      && v3->id_100 <= 0x20u
      && pEm != v3
      && AreaHitCheck(&pAre, &v3->pos_94) )
    {
      break;
    }
    if ( ++v2 >= EmMgr.m_nArray_8 )
      return 1;
  }
  return 0;
}

//======================================================================
// SceAtDataSet_hide
// FO: 0x002B7770 | RVA: 0x002B8370 | VA: 0x006B8370 | address: VERIFIED
// 1.1.0 FO: 0x002B7DD0 | RVA: 0x002B89D0 | VA: 0x006B89D0 | code: same
// called by: R113Init, R11dInit, R310Init
//======================================================================
void __cdecl SceAtDataSet_hide(uint32_t at_no, void *func)
{
  SCE_AT_DATA *v2; // eax

  v2 = SceAtPtr(at_no);
  if ( v2 )
  {
    if ( v2->id_35 == SCE_TYPE_HIDE )
      *(_DWORD *)&v2->EventParameters_5C.buffer[0x30] = func;
    else
      cLog::err_nullsubver(0, 0, "SceAtDataSet_hide(): ID is not HIDE");
  }
  else
  {
    cLog::err_nullsubver(0, 0, "SceAtDataSet_hide(): AT NOT FOUND");
  }
}

//======================================================================
// SceAtSetParent
// FO: 0x002B77D0 | RVA: 0x002B83D0 | VA: 0x006B83D0 | address: VERIFIED
// 1.1.0 FO: 0x002B7E30 | RVA: 0x002B8A30 | VA: 0x006B8A30 | code: same
// called by: SceAtSetParent_0, sceAtCheckItemModelParent
//======================================================================
bool __cdecl SceAtSetParent(SCE_AT_DATA *pData, cModel *pParent, uint32_t flag)
{
  uint8_t type_1; // al
  double v5; // st7
  double v6; // st6
  double v7; // st5
  bool v8; // zf
  int v9; // eax
  float v10; // [esp+0h] [ebp-Ch]
  float v11; // [esp+4h] [ebp-8h]
  float v12; // [esp+8h] [ebp-4h]

  if ( !pParent )
  {
    cLog::err_nullsubver(0, 0, "sceAtSetParent(): pParent == NULL");
    return 0;
  }
  if ( pData->pParent_4C == pParent )
    return 0;
  v10 = 0.0;
  v11 = 0.0;
  v12 = 0.0;
  if ( 0.0 != pParent->scale_AC.x )
    v10 = 1.0 / pParent->scale_AC.x;
  if ( 0.0 != pParent->scale_AC.y )
    v11 = 1.0 / pParent->scale_AC.y;
  if ( pParent->scale_AC.z != 0.0 )
    v12 = 1.0 / pParent->scale_AC.z;
  pData->be_flg_34 |= flag;
  pData->parts_no_50 = 0xFFFF;
  type_1 = pData->HitData_4.type_1;
  pData->pParent_4C = pParent;
  if ( type_1 == 1 )
  {
    pData->HitData_4.xz4_4.floor = pData->HitData_4.xz4_4.floor - pParent->pos_94.y;
    pData->HitData_4.xz4_4.xz[0][0] = pData->HitData_4.xz4_4.xz[0][0] - pParent->pos_94.x;
    pData->HitData_4.xz4_4.xz[0][1] = pData->HitData_4.xz4_4.xz[0][1] - pParent->pos_94.z;
    pData->HitData_4.xz4_4.xz[1][0] = pData->HitData_4.xz4_4.xz[1][0] - pParent->pos_94.x;
    pData->HitData_4.xz4_4.xz[1][1] = pData->HitData_4.xz4_4.xz[1][1] - pParent->pos_94.z;
    pData->HitData_4.xz4_4.xz[2][0] = pData->HitData_4.xz4_4.xz[2][0] - pParent->pos_94.x;
    pData->HitData_4.xz4_4.xz[2][1] = pData->HitData_4.xz4_4.xz[2][1] - pParent->pos_94.z;
    pData->HitData_4.xz4_4.xz[3][0] = pData->HitData_4.xz4_4.xz[3][0] - pParent->pos_94.x;
    pData->HitData_4.xz4_4.xz[3][1] = pData->HitData_4.xz4_4.xz[3][1] - pParent->pos_94.z;
    pData->HitData_4.xz4_4.floor = v11 * pData->HitData_4.xz4_4.floor;
    pData->HitData_4.xz4_4.xz[0][0] = pData->HitData_4.xz4_4.xz[0][0] * v10;
    pData->HitData_4.xz4_4.xz[0][1] = pData->HitData_4.xz4_4.xz[0][1] * v12;
    pData->HitData_4.xz4_4.xz[1][0] = pData->HitData_4.xz4_4.xz[1][0] * v10;
    pData->HitData_4.xz4_4.xz[1][1] = pData->HitData_4.xz4_4.xz[1][1] * v12;
    pData->HitData_4.xz4_4.xz[2][0] = pData->HitData_4.xz4_4.xz[2][0] * v10;
    pData->HitData_4.xz4_4.xz[2][1] = pData->HitData_4.xz4_4.xz[2][1] * v12;
    pData->HitData_4.xz4_4.xz[3][0] = pData->HitData_4.xz4_4.xz[3][0] * v10;
    pData->HitData_4.xz4_4.xz[3][1] = pData->HitData_4.xz4_4.xz[3][1] * v12;
    v5 = v10;
    v7 = v12;
    v6 = v11;
    goto LABEL_15;
  }
  if ( (unsigned __int8)(type_1 - 2) > 1u )
    return 0;
  pData->HitData_4.xz4_4.xz[0][0] = pData->HitData_4.xz4_4.xz[0][0] - pParent->pos_94.x;
  pData->HitData_4.xz4_4.floor = pData->HitData_4.xz4_4.floor - pParent->pos_94.y;
  pData->HitData_4.xz4_4.xz[0][1] = pData->HitData_4.xz4_4.xz[0][1] - pParent->pos_94.z;
  v5 = v10;
  pData->HitData_4.xz4_4.xz[0][0] = pData->HitData_4.xz4_4.xz[0][0] * v10;
  v6 = v11;
  pData->HitData_4.xz4_4.floor = v11 * pData->HitData_4.xz4_4.floor;
  v7 = v12;
  pData->HitData_4.xz4_4.xz[0][1] = pData->HitData_4.xz4_4.xz[0][1] * v12;
LABEL_15:
  if ( pData->id_35 != SCE_TYPE_ITEM )
    return 1;
  v8 = pData->EventParameters_5C.buffer[0x25] == 0;
  *(float *)pData->EventParameters_5C.buffer = *(float *)pData->EventParameters_5C.buffer - pParent->pos_94.x;
  *(float *)&pData->EventParameters_5C.buffer[4] = *(float *)&pData->EventParameters_5C.buffer[4] - pParent->pos_94.y;
  *(float *)&pData->EventParameters_5C.buffer[8] = *(float *)&pData->EventParameters_5C.buffer[8] - pParent->pos_94.z;
  *(float *)pData->EventParameters_5C.buffer = *(float *)pData->EventParameters_5C.buffer * v5;
  *(float *)&pData->EventParameters_5C.buffer[4] = *(float *)&pData->EventParameters_5C.buffer[4] * v6;
  *(float *)&pData->EventParameters_5C.buffer[8] = *(float *)&pData->EventParameters_5C.buffer[8] * v7;
  *(float *)&pData->EventParameters_5C.buffer[0x10] = *(float *)&pData->EventParameters_5C.buffer[0x10] * v5;
  *(float *)&pData->EventParameters_5C.buffer[0x14] = *(float *)&pData->EventParameters_5C.buffer[0x14] * v6;
  *(float *)&pData->EventParameters_5C.buffer[0x18] = *(float *)&pData->EventParameters_5C.buffer[0x18] * v7;
  if ( !v8 )
  {
    sceAtItemEffDelete((SCE_AT_DATA_ITEM *)&pData->EventParameters_5C);
    sceAtItemEffSet((SCE_AT_ITEM *)pData, 0);
    v6 = v11;
    v7 = v12;
    v5 = v10;
  }
  v9 = *(_DWORD *)&pData->EventParameters_5C.buffer[0xC];
  if ( !v9 )
    return 1;
  *(float *)(v9 + 0x94) = *(float *)(v9 + 0x94) - pData->pParent_4C->pos_94.x;
  *(float *)(*(_DWORD *)&pData->EventParameters_5C.buffer[0xC] + 0x98) = *(float *)(*(_DWORD *)&pData->EventParameters_5C.buffer[0xC]
                                                                                  + 0x98)
                                                                       - pData->pParent_4C->pos_94.y;
  *(float *)(*(_DWORD *)&pData->EventParameters_5C.buffer[0xC] + 0x9C) = *(float *)(*(_DWORD *)&pData->EventParameters_5C.buffer[0xC]
                                                                                  + 0x9C)
                                                                       - pData->pParent_4C->pos_94.z;
  *(float *)(*(_DWORD *)&pData->EventParameters_5C.buffer[0xC] + 0x94) = v5
                                                                       * *(float *)(*(_DWORD *)&pData->EventParameters_5C.buffer[0xC]
                                                                                  + 0x94);
  *(float *)(*(_DWORD *)&pData->EventParameters_5C.buffer[0xC] + 0x98) = v6
                                                                       * *(float *)(*(_DWORD *)&pData->EventParameters_5C.buffer[0xC]
                                                                                  + 0x98);
  *(float *)(*(_DWORD *)&pData->EventParameters_5C.buffer[0xC] + 0x9C) = v7
                                                                       * *(float *)(*(_DWORD *)&pData->EventParameters_5C.buffer[0xC]
                                                                                  + 0x9C);
  sceAtSetItemModelParent((SCE_AT_ITEM *)pData);
  return 1;
}

//======================================================================
// SceAtSetParent_0
// FO: 0x002B7B90 | RVA: 0x002B8790 | VA: 0x006B8790 | address: VERIFIED
// 1.1.0 FO: 0x002B81F0 | RVA: 0x002B8DF0 | VA: 0x006B8DF0 | code: same
// GameCube name: SceAtSetParent
// called by: R21dInit, R225Init, R30fInit, R334Init_unused, SetObjGon, cObjRobo::R0Init, r227_initCargoElv, r243_initCargoElv_mb (+3 more)
//======================================================================
bool __cdecl SceAtSetParent_0(uint32_t at_no, cModel *pParent, uint32_t flag)
{
  SCE_AT_DATA *v3; // eax

  v3 = SceAtPtr(at_no);
  if ( v3 )
    return SceAtSetParent(v3, pParent, flag);
  cLog::err_nullsubver(0, 0, "sceAtSetParent(): AT NOT FOUND");
  return 0;
}

//======================================================================
// SceAtJumpAreaCheck
// FO: 0x002B7BE0 | RVA: 0x002B87E0 | VA: 0x006B87E0 | address: VERIFIED
// 1.1.0 FO: 0x002B8240 | RVA: 0x002B8E40 | VA: 0x006B8E40 | code: same
// called by: nobody found
//======================================================================
bool __cdecl SceAtJumpAreaCheck(Vec *target_pos, Vec *pos)
{
  uint32_t *p_pFirstEvent; // ebx
  uint32_t tag_0; // eax
  SCE_AT_DATA *v4; // esi

  p_pFirstEvent = &pS->pFirstEvent;
  do
  {
    tag_0 = *p_pFirstEvent;
    if ( *p_pFirstEvent != 0xFFFFFFFF )
    {
      while ( 1 )
      {
        v4 = (SCE_AT_DATA *)(tag_0 & 0xFFFFFFFE);
        if ( (tag_0 & 1) == 0 )
          break;
        tag_0 = v4->tag_0;
        if ( v4->tag_0 == 0xFFFFFFFF )
          return 0;
      }
      p_pFirstEvent = (uint32_t *)(tag_0 & 0xFFFFFFFE);
      if ( v4 )
        continue;
    }
    return 0;
  }
  while ( (v4->be_flg_34 & 1) == 0 || v4->id_35 != SCE_TYPE_JUMP || !sceAtHitCheck(v4, 0, pos, pos) );
  target_pos->x = *(float *)v4->EventParameters_5C.buffer;
  target_pos->y = *(float *)&v4->EventParameters_5C.buffer[4];
  target_pos->z = *(float *)&v4->EventParameters_5C.buffer[8];
  return 1;
}

//======================================================================
// SceAtCheckFieldInfo
// FO: 0x002B7C80 | RVA: 0x002B8880 | VA: 0x006B8880 | address: VERIFIED
// 1.1.0 FO: 0x002B82E0 | RVA: 0x002B8EE0 | VA: 0x006B8EE0 | code: same
// called by: ChkWindow
//======================================================================
SCE_AT_DATA_FIELD_INFO *__cdecl SceAtCheckFieldInfo(Vec *pos)
{
  SCE_AT_DATA_FIELD_INFO *result; // eax
  uint32_t *p_pFirstEvent; // ebx
  uint32_t v3; // eax
  unsigned int v4; // esi

  result = (SCE_AT_DATA_FIELD_INFO *)pS;
  if ( pS )
  {
    p_pFirstEvent = &pS->pFirstEvent;
    do
    {
      v3 = *p_pFirstEvent;
      if ( *p_pFirstEvent != 0xFFFFFFFF )
      {
        while ( 1 )
        {
          v4 = v3 & 0xFFFFFFFE;
          if ( (v3 & 1) == 0 )
            break;
          v3 = *(_DWORD *)v4;
          if ( *(_DWORD *)v4 == 0xFFFFFFFF )
            return 0;
        }
        p_pFirstEvent = (uint32_t *)(v3 & 0xFFFFFFFE);
        if ( v4 )
          continue;
      }
      return 0;
    }
    while ( (*(_BYTE *)(v4 + 0x34) & 1) == 0
         || *(_BYTE *)(v4 + 0x35) != 0xD
         || !sceAtHitCheck((SCE_AT_DATA *)v4, 0, pos, pos) );
    return (SCE_AT_DATA_FIELD_INFO *)(v4 + 0x5C);
  }
  return result;
}

//======================================================================
// SceAtCheckLadder
// FO: 0x002B7D10 | RVA: 0x002B8910 | VA: 0x006B8910 | address: VERIFIED
// 1.1.0 FO: 0x002B8370 | RVA: 0x002B8F70 | VA: 0x006B8F70 | code: same
// called by: cSubChar::ladder2Check
//======================================================================
bool __cdecl SceAtCheckLadder(cEm *pEm, Vec *ladder_pos, float *ladder_ang, int8_t *ladder_height)
{
  uint32_t *p_pFirstEvent; // ebx
  uint32_t v6; // eax

  if ( !pS || !pEm )
    return 0;
  p_pFirstEvent = &pS->pFirstEvent;
  do
  {
    v6 = *p_pFirstEvent;
    if ( *p_pFirstEvent != 0xFFFFFFFF )
    {
      while ( 1 )
      {
        p_pFirstEvent = (uint32_t *)(v6 & 0xFFFFFFFE);
        if ( (v6 & 1) == 0 )
          break;
        v6 = *p_pFirstEvent;
        if ( *p_pFirstEvent == 0xFFFFFFFF )
          return 0;
      }
      if ( p_pFirstEvent )
        continue;
    }
    return 0;
  }
  while ( (p_pFirstEvent[0xD] & 1) == 0
       || *((_BYTE *)p_pFirstEvent + 0x35) != 0x10
       || !sceAtHitCheck((SCE_AT_DATA *)(v6 & 0xFFFFFFFE), 0, &pEm->pos_94, &pEm->pos_94)
       || !sceAtCheckLadderUp((SCE_AT_DATA_LADDER *)(p_pFirstEvent + 0x17), pEm) );
  sceAtGetLadderPos((SCE_AT_DATA_LADDER *)(p_pFirstEvent + 0x17), ladder_pos, ladder_ang);
  *ladder_height = *((_BYTE *)p_pFirstEvent + 0x6C);
  return 1;
}

//======================================================================
// SceAtSearchLadder
// FO: 0x002B7DE0 | RVA: 0x002B89E0 | VA: 0x006B89E0 | address: VERIFIED
// 1.1.0 FO: 0x002B8440 | RVA: 0x002B9040 | VA: 0x006B9040 | code: same
// called by: em10VLadderClimbCk, em39JumpUpCk
//======================================================================
bool __cdecl SceAtSearchLadder(cEm *pEm, Vec *ladder_pos, float *ladder_ang, int8_t *ladder_height)
{
  uint32_t *p_pFirstEvent; // esi
  uint32_t v6; // ecx
  unsigned int v7; // eax
  const Vec *v8; // edi
  float v9; // [esp+0h] [ebp-Ch]
  float v10; // [esp+4h] [ebp-8h]
  SCE_AT_DATA_LADDER *ladder; // [esp+8h] [ebp-4h]

  if ( !pS )
    return 0;
  if ( !pEm )
    return 0;
  v10 = 4000000.0;
  ladder = 0;
  p_pFirstEvent = &pS->pFirstEvent;
  while ( 1 )
  {
    v6 = *p_pFirstEvent;
    if ( *p_pFirstEvent == 0xFFFFFFFF )
      break;
    while ( 1 )
    {
      v7 = v6 & 0xFFFFFFFE;
      if ( (v6 & 1) == 0 )
        break;
      v6 = *(_DWORD *)v7;
      if ( *(_DWORD *)v7 == 0xFFFFFFFF )
        goto LABEL_9;
    }
    p_pFirstEvent = (uint32_t *)(v6 & 0xFFFFFFFE);
    if ( !v7 )
      break;
    if ( (*(_BYTE *)(v7 + 0x34) & 1) != 0 && *(_BYTE *)(v7 + 0x35) == 0x10 )
    {
      v8 = (const Vec *)(v7 + 0x5C);
      if ( sceAtCheckLadderUp((SCE_AT_DATA_LADDER *)(v7 + 0x5C), pEm) )
      {
        v9 = PSVECSquareDistance(&pEm->pos_94, v8);
        if ( v9 < (double)v10 )
        {
          v10 = v9;
          ladder = (SCE_AT_DATA_LADDER *)v8;
        }
      }
    }
  }
LABEL_9:
  if ( !ladder )
    return 0;
  sceAtGetLadderPos(ladder, ladder_pos, ladder_ang);
  *ladder_height = ladder->height_10;
  return 1;
}

//======================================================================
// SceAtItemFlgCk_0
// FO: 0x002B7F10 | RVA: 0x002B8B10 | VA: 0x006B8B10 | address: VERIFIED
// 1.1.0 FO: 0x002B8570 | RVA: 0x002B9170 | VA: 0x006B9170 | code: same
// GameCube name: SceAtItemFlgCk
// called by: R201Init, R20bEmSetMain, R20eInit, R21dInit, R225Init, R230Init, R332EventS10, R400Main (+38 more)
//======================================================================
bool __cdecl SceAtItemFlgCk_0(uint32_t at_no)
{
  SCE_AT_DATA *v1; // eax

  v1 = SceAtPtr(at_no);
  return v1 && v1->id_35 == SCE_TYPE_ITEM && sceAtItemFlgCk((SCE_AT_DATA_ITEM *)&v1->EventParameters_5C);
}

//======================================================================
// SceAtItemFindFlgCk
// FO: 0x002B7F40 | RVA: 0x002B8B40 | VA: 0x006B8B40 | address: VERIFIED
// 1.1.0 FO: 0x002B85A0 | RVA: 0x002B91A0 | VA: 0x006B91A0 | code: same
// called by: r103_checkCesspit0, r103_checkCesspit1, r103_checkCesspit2, r103_initCesspit, r105_checkCesspit0, r105_checkCesspit1, r105_checkCesspit2, r105_initCesspit (+16 more)
//======================================================================
bool __cdecl SceAtItemFindFlgCk(uint32_t at_no)
{
  SCE_AT_DATA *v1; // eax

  v1 = SceAtPtr(at_no);
  return v1
      && v1->id_35 == SCE_TYPE_ITEM
      && sceAtItemFindFlgCk(
           *(_WORD *)&v1->EventParameters_5C.buffer[0x1E],
           *(_WORD *)&v1->EventParameters_5C.buffer[0x22]);
}

//======================================================================
// SceAtReserveItemAt
// FO: 0x002B7F80 | RVA: 0x002B8B80 | VA: 0x006B8B80 | address: VERIFIED
// 1.1.0 FO: 0x002B85E0 | RVA: 0x002B91E0 | VA: 0x006B91E0 | code: same
// called by: EmReserveDropItem
//======================================================================
void __cdecl SceAtReserveItemAt(cEm *pEm, Vec *pos, ITEM_ID item_id, uint32_t item_num, int8_t item_eff, int save_no)
{
  cEmItemReserve *m_reserve_item_9C; // eax
  int v7; // eax
  GLOBAL_WK *v8; // edi
  int v9; // ecx
  uint16_t *p_room_no_4; // edx
  int v11; // esi
  ITEM_INFO info; // [esp+0h] [ebp-8h] BYREF

  if ( save_no < 0 )
  {
    if ( item_eff == 7
      || item_eff == 8
      || (itemInfo(item_id, &info), info.type_2 == 5)
      || info.type_2 == 7
      || info.type_2 == 0xE )
    {
      m_reserve_item_9C = SceAtSys.m_reserve_item_9C;
      while ( m_reserve_item_9C->pEm_0 != pEm )
      {
        if ( (int)++m_reserve_item_9C >= (int)&SceAtSys.m_pCcam_11C )
        {
          v7 = 0;
          while ( SceAtSys.m_reserve_item_9C[v7].pEm_0 )
          {
            if ( !SceAtSys.m_reserve_item_9C[v7 + 1].pEm_0 )
            {
              ++v7;
              break;
            }
            if ( !SceAtSys.m_reserve_item_9C[v7 + 2].pEm_0 )
            {
              v7 += 2;
              break;
            }
            if ( !SceAtSys.m_reserve_item_9C[v7 + 3].pEm_0 )
            {
              v7 += 3;
              break;
            }
            v7 += 4;
            if ( v7 >= 0x10 )
              break;
          }
          if ( v7 == 0x10 )
          {
            cLog::err_nullsubver(0, 0, "SceAtReserveItemAt(): reserve work over");
          }
          else
          {
            v8 = pG;
            v9 = 0;
            p_room_no_4 = &pG->item_save_7410[0].room_no_4;
            while ( *p_room_no_4 )
            {
              ++v9;
              p_room_no_4 += 8;
              if ( v9 >= 0x100 )
              {
                v9 = 0xFFFFFFFF;
                break;
              }
            }
            SceAtSys.m_reserve_item_9C[v7].save_no_4 = v9;
            SceAtSys.m_reserve_item_9C[v7].pEm_0 = pEm;
            if ( v9 < 0 )
            {
              cLog::err_nullsubver(0, 0, "SceAtReserveItemAt(): save work over");
            }
            else
            {
              v11 = v9;
              v8->item_save_7410[v11].room_no_4 = v8->curRoomId_4FAC;
              pG->item_save_7410[v9].item_type_0 = 0;
              pG->item_save_7410[v11].item_at_1 = 0;
              pG->item_save_7410[v11].item_id_6 = item_id;
              pG->item_save_7410[v11].item_num_8 = item_num;
              pG->item_save_7410[v11].item_eff_2 = item_eff;
              pG->item_save_7410[v11].item_pos_x = (int)(pos->x / 10.0);
              pG->item_save_7410[v11].item_pos_y = (int)(pos->y / 10.0);
              pG->item_save_7410[v11].item_pos_z = (int)(pos->z / 10.0);
            }
          }
          return;
        }
      }
    }
  }
}

//======================================================================
// SceAtSetEmItem_1
// FO: 0x002B81C0 | RVA: 0x002B8DC0 | VA: 0x006B8DC0 | address: VERIFIED
// 1.1.0 FO: 0x002B8820 | RVA: 0x002B9420 | VA: 0x006B9420 | code: same
// GameCube name: SceAtSetEmItem
// called by: r221_checkBossAppear_end, r310_checkEmStandUp_end
//======================================================================
bool __cdecl SceAtSetEmItem_1(cEm *pEm_dst, uint32_t item_at)
{
  SCE_AT_DATA *v2; // eax
  SCE_AT_DATA *v3; // esi

  v2 = SceAtPtr(item_at);
  v3 = v2;
  if ( !v2 || !pEm_dst )
    return 0;
  pEm_dst->setItem(
    pEm_dst,
    *(unsigned __int16 *)&v2->EventParameters_5C.buffer[0x1C],
    *(unsigned __int16 *)&v2->EventParameters_5C.buffer[0x20],
    *(unsigned __int16 *)&v2->EventParameters_5C.buffer[0x1E],
    *(unsigned __int16 *)&v2->EventParameters_5C.buffer[0x22],
    v2->EventParameters_5C.buffer[0x24]);
  v3->waiting_type_46 = 0;
  return 1;
}

//======================================================================
// sceAtCheckItemModelParent
// FO: 0x002B8230 | RVA: 0x002B8E30 | VA: 0x006B8E30 | address: VERIFIED
// 1.1.0 FO: 0x002B8890 | RVA: 0x002B9490 | VA: 0x006B9490 | code: same
// called by: SceAtCheck, SceAtCreateItemAt, sceAtItemFindCheck, sceAtSetItem
//======================================================================
void __cdecl sceAtCheckItemModelParent(SCE_AT_ITEM *pItem)
{
  uint32_t *p_pFirstEvent; // ebx
  uint32_t v2; // eax
  unsigned int v3; // esi

  if ( !pItem->pParent_4C )
  {
    p_pFirstEvent = &pS->pFirstEvent;
    while ( 1 )
    {
      v2 = *p_pFirstEvent;
      if ( *p_pFirstEvent == 0xFFFFFFFF )
        break;
      while ( 1 )
      {
        v3 = v2 & 0xFFFFFFFE;
        if ( (v2 & 1) == 0 )
          break;
        v2 = *(_DWORD *)v3;
        if ( *(_DWORD *)v3 == 0xFFFFFFFF )
          return;
      }
      p_pFirstEvent = (uint32_t *)(v2 & 0xFFFFFFFE);
      if ( !v3 )
        break;
      if ( (*(_BYTE *)(v3 + 0x34) & 1) != 0
        && *(_BYTE *)(v3 + 0x35) == 0x14
        && *(_DWORD *)(v3 + 0x4C)
        && sceAtHitCheck((SCE_AT_DATA *)v3, 0, &pItem->item_5C.item_pos_0, &pItem->item_5C.item_pos_0) )
      {
        SceAtSetParent((SCE_AT_DATA *)pItem, *(cModel **)(v3 + 0x4C), 0);
      }
    }
  }
}

//======================================================================
// SceAtSetItemModel
// FO: 0x002B82D0 | RVA: 0x002B8ED0 | VA: 0x006B8ED0 | address: VERIFIED
// 1.1.0 FO: 0x002B8930 | RVA: 0x002B9530 | VA: 0x006B9530 | code: same
// called by: SceAtSetItemModel_0, em24_R0_Die, em27_R1_Die_Normal, em28_R1_Wait
//======================================================================
bool __cdecl SceAtSetItemModel(uint32_t at_no, cObj *pObj)
{
  SCE_AT_DATA *pCurrentEvent; // eax

  pCurrentEvent = SceAtPtr(at_no);
  if ( pCurrentEvent )
  {
    SceAtSetItemModel_0((SCE_AT_ITEM *)pCurrentEvent, pObj);
    return 1;
  }
  else
  {
    cLog::err_nullsubver(0, 0, "SceAtSetItemModel(): AT NOT FOUND");
    return 0;
  }
}

//======================================================================
// sceAtDeleteItem
// FO: 0x002B8320 | RVA: 0x002B8F20 | VA: 0x006B8F20 | address: VERIFIED
// 1.1.0 FO: 0x002B8980 | RVA: 0x002B9580 | VA: 0x006B9580 | code: same
// called by: SceAtCheck, SceAtDestroy, SceAtItemEmItemDelete, SceAtLinkEmFlag, SceAtLinkEtcDead, SceAtRoomSet, SceAtSetEnable, sceAtCheck_main (+5 more)
//======================================================================
void __usercall sceAtDeleteItem(SCE_AT_ITEM *pData@<eax>)
{
  uint8_t eff_setno_25; // al
  cModel *pModel_C; // esi

  if ( pData->item_5C.eff_type_24 )
  {
    eff_setno_25 = pData->item_5C.eff_setno_25;
    if ( eff_setno_25 )
    {
      EffectEspDelete(ESP_CORE_FLAG_NONE, eff_setno_25, 0, 0);
      EffectEspgenDelete(ESP_CORE_FLAG_NONE, pData->item_5C.eff_setno_25, 0);
      EffectEfmDelete(ESP_CORE_FLAG_NONE, pData->item_5C.eff_setno_25, 0);
      EspPushCoreKind(pData->item_5C.eff_setno_25);
      pData->item_5C.eff_setno_25 = 0;
    }
  }
  pModel_C = pData->item_5C.pModel_C;
  if ( pModel_C )
    pModel_C->be_flag_4 &= ~2u;
}

//======================================================================
// zeroInit_2B8FB0
// FO: 0x002B83B0 | RVA: 0x002B8FB0 | VA: 0x006B8FB0 | address: VERIFIED
// 1.1.0 FO: 0x002B8A10 | RVA: 0x002B9610 | VA: 0x006B9610 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
_BYTE *__thiscall zeroInit_2B8FB0(_BYTE *this)
{
  *this = 0;
  return this;
}

//======================================================================
// sceAtFunc_mes
// FO: 0x002B83C0 | RVA: 0x002B8FC0 | VA: 0x006B8FC0 | address: VERIFIED
// 1.1.0 FO: 0x002B8A20 | RVA: 0x002B9620 | VA: 0x006B9620 | code: same
// called by: nobody found
//======================================================================
bool __cdecl sceAtFunc_mes(SCE_AT_DATA *pData, cModel *pModel)
{
  if ( pData->EventParameters_5C.buffer[4] )
    SceExec(7u, SceAtSetMesThred, &pData->EventParameters_5C, 0, SCE_PRIO_2, 0);
  else
    SceAtSetMes((SCE_AT_DATA_MES *)&pData->EventParameters_5C);
  return 1;
}

//======================================================================
// SceAtSetEnable
// FO: 0x002B8410 | RVA: 0x002B9010 | VA: 0x006B9010 | address: VERIFIED
// 1.1.0 FO: 0x002B8A70 | RVA: 0x002B9670 | VA: 0x006B9670 | code: same
// called by: AreaSet, Evt_R105S10_Func, Evt_R12bS10_Func, Evt_R12cS10_Func, Evt_R20BS00_Func, Evt_R20BS00_Func_R233, R100Init, R101Init (+700 more)
//======================================================================
void __cdecl SceAtSetEnable(uint32_t at_no, bool sw)
{
  SCE_AT_DATA *pCurrentEvent; // eax
  SCE_AT_TYPE id_35; // cl

  pCurrentEvent = SceAtPtr(at_no);
  if ( pCurrentEvent )
  {
    if ( sw )
      pCurrentEvent->be_flg_34 |= 1u;
    else
      pCurrentEvent->be_flg_34 &= ~1u;
    id_35 = pCurrentEvent->id_35;
    if ( id_35 == SCE_TYPE_ITEM )
    {
      if ( sw )
        sceAtSetItem((SCE_AT_ITEM *)pCurrentEvent);
      else
        sceAtDeleteItem((SCE_AT_ITEM *)pCurrentEvent);
    }
    else if ( id_35 == SCE_TYPE_SCR_AT )
    {
      if ( sw )
        sceAtSetScrAt(pCurrentEvent);
      else
        sceAtDeleteScrAt(pCurrentEvent);
    }
  }
  else
  {
    cLog::err_nullsubver(0, 0, "SceAtSetEnable(): AT NOT FOUND");
  }
}

//======================================================================
// clear1Fields_2B90A0
// FO: 0x002B84A0 | RVA: 0x002B90A0 | VA: 0x006B90A0 | address: VERIFIED
// 1.1.0 FO: 0x002B8B00 | RVA: 0x002B9700 | VA: 0x006B9700 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void __thiscall clear1Fields_2B90A0(SCE_AT_DATA *this)
{
  this->country_52 = 0;
}

//======================================================================
// sceAtItemFindCheck
// FO: 0x002B84B0 | RVA: 0x002B90B0 | VA: 0x006B90B0 | address: VERIFIED
// 1.1.0 FO: 0x002B8B10 | RVA: 0x002B9710 | VA: 0x006B9710 | code: same
// called by: nobody found
//======================================================================
void __cdecl sceAtItemFindCheck()
{
  uint32_t v0; // eax
  unsigned int v1; // edi
  SCE_AT_DATA_ITEM *v2; // esi
  cEmItem *v3; // ebx
  unsigned __int8 v4; // cl
  float *v5; // eax
  float v6; // eax
  _DWORD *v7; // eax
  int v8; // edx
  uint16_t v9; // cx
  unsigned __int8 v10; // cl
  float *v11; // eax
  float v12; // eax
  cModel *v13; // ecx
  cModel *v14; // edx
  int v15; // ebx
  uint16_t v16; // ax
  uint16_t v17; // cx
  unsigned __int8 v18; // cl
  float *v19; // eax
  float v20; // eax
  int v21; // eax
  cModel *v22; // edx
  unsigned __int16 *v23; // ecx
  unsigned __int16 v24; // dx
  uint32_t v25; // eax
  SCE_AT_DATA *v26; // eax
  SCE_AT_TYPE id_35; // cl
  int v28; // eax
  uint32_t *p_pFirstEvent; // [esp+18h] [ebp-40h]
  float Floor; // [esp+1Ch] [ebp-3Ch]
  Vec newAng; // [esp+24h] [ebp-34h] BYREF
  Vec v32; // [esp+30h] [ebp-28h] BYREF
  Vec v33; // [esp+3Ch] [ebp-1Ch] BYREF
  Vec v34; // [esp+48h] [ebp-10h] BYREF

  p_pFirstEvent = &pS->pFirstEvent;
  while ( 1 )
  {
    v0 = *p_pFirstEvent;
    if ( *p_pFirstEvent == 0xFFFFFFFF )
      break;
    while ( 1 )
    {
      v1 = v0 & 0xFFFFFFFE;
      if ( (v0 & 1) == 0 )
        break;
      v0 = *(_DWORD *)v1;
      if ( *(_DWORD *)v1 == 0xFFFFFFFF )
        return;
    }
    p_pFirstEvent = (uint32_t *)(v0 & 0xFFFFFFFE);
    if ( !v1 )
      break;
    if ( (*(_BYTE *)(v1 + 0x34) & 1) != 0 && *(_BYTE *)(v1 + 0x35) == 3 )
    {
      v2 = (SCE_AT_DATA_ITEM *)(v1 + 0x5C);
      sceAtItemFindFlgCk(*(_WORD *)(v1 + 0x7A), *(_WORD *)(v1 + 0x7E));
      if ( (*(_BYTE *)(v1 + 0x84) & 0x10) != 0 )
      {
        v3 = *(cEmItem **)(v1 + 0x68);
        if ( v3 )
        {
          if ( cEmItem::ckStatus(*(cEmItem **)(v1 + 0x68)) == 3 )
          {
            v4 = *(_BYTE *)(v1 + 0x99);
            if ( v4 )
            {
              v5 = *(float **)(v1 + 0x68);
              v34.x = v5[0x25];
              v34.y = v5[0x26];
              v6 = v5[0x27];
              v34.y = v34.y - 300.0;
              v34.z = v6;
              SndCall(6u, v4, &v34, 0, 0, 0);
              *(_BYTE *)(v1 + 0x99) = 0;
            }
          }
          if ( cEmItem::ckStatus(v3) == 1 )
          {
            v7 = *(_DWORD **)(v1 + 0x68);
            *(_BYTE *)(v1 + 0x84) &= ~0x10u;
            v2->item_pos_0.x = (float)v7[0x25];
            *(_DWORD *)(v1 + 0x60) = v7[0x26];
            v8 = v7[0x27];
            LOWORD(v7) = *(_WORD *)(v1 + 0x7E);
            v9 = *(_WORD *)(v1 + 0x7A);
            *(_DWORD *)(v1 + 0x64) = v8;
            *(float *)(v1 + 0x60) = *(float *)(v1 + 0x60) + 100.0;
            SceAtItemFindFlgOn(v9, (uint16_t)v7);
            v10 = *(_BYTE *)(v1 + 0x98);
            if ( v10 )
            {
              v11 = *(float **)(v1 + 0x68);
              v33.x = v11[0x25];
              v33.y = v11[0x26];
              v12 = v11[0x27];
              v33.y = v33.y + 300.0;
              v33.z = v12;
              SndCall(6u, v10, &v33, 0, 0, 0);
            }
            if ( (*(_BYTE *)(v1 + 0x84) & 2) == 0 )
              SceAtItemAutoArea((AREA_HIT_DATA *)(v1 + 4), &v3->pos_94, *(float *)(v1 + 0x88));
            v13 = *(cModel **)(v1 + 0x68);
            if ( v13 )
            {
              newAng.x = 0.0;
              newAng.y = 0.0;
              newAng.z = 0.0;
              cModel::setAng(v13, &newAng);
            }
            sceAtItemEffDelete(v2);
            v14 = *(cModel **)(v1 + 0x68);
            *(_BYTE *)(v1 + 0x80) = 2;
            sceAtItemEffSet((SCE_AT_ITEM *)v1, v14);
            sceAtCheckItemModelParent((SCE_AT_ITEM *)v1);
          }
        }
      }
      if ( (*(_BYTE *)(v1 + 0x84) & 0x40) != 0 )
      {
        if ( *(_DWORD *)(v1 + 0x68) )
        {
          v15 = *(_DWORD *)(v1 + 0x68);
          Floor = cSatMgr::getFloor(&EatMgr, (Vec *)(v15 + 0x94), 0, 0.0, 100000.0, 0);
          *(float *)(v15 + 0x98) = *(float *)(v15 + 0x98) - pG->deltaTime_70 * *(float *)(v15 + 0x330);
          *(float *)(v15 + 0x330) = pG->deltaTime_70 * 10.0 + *(float *)(v15 + 0x330);
          if ( Floor > (double)*(float *)(v15 + 0x98) )
          {
            *(float *)(v15 + 0x98) = Floor;
            v16 = *(_WORD *)(v1 + 0x7E);
            v17 = *(_WORD *)(v1 + 0x7A);
            *(_BYTE *)(v1 + 0x84) &= ~0x40u;
            SceAtItemFindFlgOn(v17, v16);
            v18 = *(_BYTE *)(v1 + 0x98);
            if ( v18 )
            {
              v19 = *(float **)(v1 + 0x68);
              v32.x = v19[0x25];
              v32.y = v19[0x26];
              v20 = v19[0x27];
              v32.y = v32.y + 300.0;
              v32.z = v20;
              SndCall(6u, v18, &v32, 0, 0, 0);
            }
            if ( (*(_BYTE *)(v1 + 0x84) & 2) == 0 )
              SceAtItemAutoArea((AREA_HIT_DATA *)(v1 + 4), (Vec *)(v15 + 0x94), *(float *)(v1 + 0x88));
            v21 = *(_DWORD *)(v1 + 0x68);
            if ( v21 )
            {
              *(float *)(v21 + 0xA0) = 0.0;
              *(float *)(*(_DWORD *)(v1 + 0x68) + 0xA4) = 0.0;
              *(float *)(*(_DWORD *)(v1 + 0x68) + 0xA8) = 0.0;
            }
            sceAtItemEffDelete(v2);
            v22 = *(cModel **)(v1 + 0x68);
            *(_BYTE *)(v1 + 0x80) = 2;
            sceAtItemEffSet((SCE_AT_ITEM *)v1, v22);
            sceAtCheckItemModelParent((SCE_AT_ITEM *)v1);
          }
        }
      }
      if ( (*(_BYTE *)(v1 + 0x84) & 0x20) != 0 )
      {
        v23 = (unsigned __int16 *)(v1 + 0x9A);
        if ( *(_WORD *)(v1 + 0x9A) )
        {
          if ( !(pG->frameCounter_530C % 0x1E) )
          {
            v24 = (int)(pG->deltaTime_70 * 64.0);
            if ( *v23 <= v24 )
              *v23 = 0;
            else
              *v23 -= v24;
            if ( FixedFrame::operator==(v23, 6) )
            {
              sceAtItemEffDelete(v2);
              sceAtItemDisappearEffSet((SCE_AT_ITEM *)v1, 0);
            }
          }
        }
        else
        {
          v25 = *(unsigned __int8 *)(v1 + 0x36);
          *(_BYTE *)(v1 + 0x84) &= ~0x20u;
          v26 = SceAtPtr(v25);
          if ( v26 )
          {
            id_35 = v26->id_35;
            v26->be_flg_34 &= ~1u;
            if ( id_35 == SCE_TYPE_ITEM )
            {
              sceAtDeleteItem((SCE_AT_ITEM *)v26);
            }
            else if ( id_35 == SCE_TYPE_SCR_AT )
            {
              sceAtDeleteScrAt(v26);
            }
          }
          else
          {
            cLog::err_nullsubver(0, 0, "SceAtSetEnable(): AT NOT FOUND");
          }
          v28 = *(_DWORD *)(v1 + 0x68);
          if ( v28 )
          {
            if ( !*(_BYTE *)(v28 + 0x12E) )
            {
              cEmMgr::destroy(&EmMgr, *(cEm **)(v1 + 0x68));
              goto LABEL_51;
            }
            if ( *(_BYTE *)(v28 + 0x12E) == 1 )
            {
              cObjMgr::destroy(&ObjMgr, *(cObj **)(v1 + 0x68));
LABEL_51:
              *(_DWORD *)(v1 + 0x68) = 0;
            }
          }
          if ( (*(_BYTE *)(v1 + 0x34) & 4) != 0 )
          {
            Mem_free((void *)v1);
            DelPrim(&pS->pFirstEvent, (uint32_t *)v1);
          }
        }
      }
    }
  }
}

//======================================================================
// SceAtItemEmItemDelete
// FO: 0x002B8A40 | RVA: 0x002B9640 | VA: 0x006B9640 | address: VERIFIED
// 1.1.0 FO: 0x002B90A0 | RVA: 0x002B9CA0 | VA: 0x006B9CA0 | code: same
// called by: R513_removeEnemies_3BEC60
//======================================================================
uint32_t SceAtItemEmItemDelete()
{
  uint32_t *p_pFirstEvent; // edi
  uint32_t result; // eax
  uint8_t v2; // al
  uint32_t v3; // eax
  SCE_AT_DATA *v4; // eax
  SCE_AT_TYPE id_35; // cl
  uint32_t v6; // eax

  p_pFirstEvent = &pS->pFirstEvent;
  while ( 1 )
  {
    result = *p_pFirstEvent;
    if ( *p_pFirstEvent == 0xFFFFFFFF )
      return result;
    while ( 1 )
    {
      p_pFirstEvent = (uint32_t *)(result & 0xFFFFFFFE);
      if ( (result & 1) == 0 )
        break;
      result = *p_pFirstEvent;
      if ( *p_pFirstEvent == 0xFFFFFFFF )
        return result;
    }
    if ( !p_pFirstEvent )
      return result;
    if ( (p_pFirstEvent[0xD] & 1) != 0 && *((_BYTE *)p_pFirstEvent + 0x35) == 3 && (p_pFirstEvent[0x21] & 0x20) != 0 )
    {
      if ( *((_BYTE *)p_pFirstEvent + 0x80) )
      {
        v2 = *((_BYTE *)p_pFirstEvent + 0x81);
        if ( v2 )
        {
          EffectEspDelete(ESP_CORE_FLAG_NONE, v2, 0, 0);
          EffectEspgenDelete(ESP_CORE_FLAG_NONE, *((_BYTE *)p_pFirstEvent + 0x81), 0);
          EffectEfmDelete(ESP_CORE_FLAG_NONE, *((_BYTE *)p_pFirstEvent + 0x81), 0);
          EspPushCoreKind(*((_BYTE *)p_pFirstEvent + 0x81));
          *((_BYTE *)p_pFirstEvent + 0x81) = 0;
        }
      }
      v3 = *((unsigned __int8 *)p_pFirstEvent + 0x36);
      *((_BYTE *)p_pFirstEvent + 0x84) &= ~0x20u;
      v4 = SceAtPtr(v3);
      if ( v4 )
      {
        id_35 = v4->id_35;
        v4->be_flg_34 &= ~1u;
        if ( id_35 == SCE_TYPE_ITEM )
        {
          sceAtDeleteItem((SCE_AT_ITEM *)v4);
        }
        else if ( id_35 == SCE_TYPE_SCR_AT )
        {
          sceAtDeleteScrAt(v4);
        }
      }
      else
      {
        cLog::err_nullsubver(0, 0, "SceAtSetEnable(): AT NOT FOUND");
      }
      v6 = p_pFirstEvent[0x1A];
      if ( v6 )
      {
        if ( !*(_BYTE *)(v6 + 0x12E) )
        {
          cEmMgr::destroy(&EmMgr, (cEm *)p_pFirstEvent[0x1A]);
          goto LABEL_24;
        }
        if ( *(_BYTE *)(v6 + 0x12E) == 1 )
        {
          cObjMgr::destroy(&ObjMgr, (cObj *)p_pFirstEvent[0x1A]);
LABEL_24:
          p_pFirstEvent[0x1A] = 0;
        }
      }
      if ( (p_pFirstEvent[0xD] & 4) != 0 )
      {
        Mem_free(p_pFirstEvent);
        DelPrim(&pS->pFirstEvent, p_pFirstEvent);
      }
    }
  }
}

//======================================================================
// SceAtDestroy
// FO: 0x002B8BD0 | RVA: 0x002B97D0 | VA: 0x006B97D0 | address: VERIFIED
// 1.1.0 FO: 0x002B9230 | RVA: 0x002B9E30 | VA: 0x006B9E30 | code: same
// called by: emWepDmCk
//======================================================================
bool __cdecl SceAtDestroy(uint32_t at_no)
{
  SCE_AT_DATA *v1; // eax
  SCE_AT_DATA *v2; // edi
  SCE_AT_DATA *v4; // eax
  SCE_AT_TYPE id_35; // cl

  v1 = SceAtPtr(at_no);
  v2 = v1;
  if ( v1 )
  {
    v4 = SceAtPtr(v1->no_36);
    if ( v4 )
    {
      id_35 = v4->id_35;
      v4->be_flg_34 &= ~1u;
      if ( id_35 == SCE_TYPE_ITEM )
      {
        sceAtDeleteItem((SCE_AT_ITEM *)v4);
      }
      else if ( id_35 == SCE_TYPE_SCR_AT )
      {
        sceAtDeleteScrAt(v4);
      }
    }
    else
    {
      cLog::err_nullsubver(0, 0, "SceAtSetEnable(): AT NOT FOUND");
    }
    DelPrim(&pS->pFirstEvent, &v2->tag_0);
    if ( (v2->be_flg_34 & 4) != 0 )
      Mem_free(v2);
    return 1;
  }
  else
  {
    cLog::err_nullsubver(0, 0, "SceAtDestroy(): AT NOT FOUND");
    return 0;
  }
}

//======================================================================
// SceAtCreateItemAt
// FO: 0x002B8C90 | RVA: 0x002B9890 | VA: 0x006B9890 | address: VERIFIED
// 1.1.0 FO: 0x002B92F0 | RVA: 0x002B9EF0 | VA: 0x006B9EF0 | code: same
// called by: BullItemSetCk, EmSetDropItem, RandomItemSet, SceAtSetSaveItem, TrolleyItemSetCk, cObjLuisItem::move, em24_R0_Die, em27_R1_Die_Normal (+3 more)
//======================================================================
int __cdecl SceAtCreateItemAt(
        Vec *pos,
        ITEM_ID item_id,
        uint32_t item_num,
        int8_t item_eff,
        int save_no,
        cModel *pParent,
        int16_t parts_no)
{
  SCE_AT_ITEM *v7; // eax
  SCE_AT_ITEM *v8; // edi
  ITEM_ID v10; // si
  int v11; // eax
  int v12; // esi
  uint8_t v13; // al
  bool v14; // zf
  double y; // st7
  double v16; // st7
  cObj *v17; // eax
  uint8_t eff_type_24; // al
  cModel *pModel_C; // eax
  uint8_t *p_no_36; // [esp+10h] [ebp-Ch]
  uint32_t pBin_addr; // [esp+14h] [ebp-8h] BYREF
  uint32_t pTpl_addr; // [esp+18h] [ebp-4h] BYREF

  v7 = (SCE_AT_ITEM *)mem_calloc(0x9Cu, 0, 0, 1, 0xDu);
  v8 = v7;
  if ( !v7 )
    return 0xFFFFFFFF;
  p_no_36 = &v7->no_36;
  if ( !sceAtPullAtNo(&v7->no_36) )
    return 0xFFFFFFFF;
  v10 = item_id;
  if ( save_no >= 0 )
    goto LABEL_9;
  if ( !sceAtCheckSaveItem(item_id, item_eff) )
  {
    if ( save_no == 0xFFFFFFFF )
    {
      *(_WORD *)v8->item_5C.padd01_3E = 0xF40;
      v8->item_5C.ctrl_flag_28 |= 0x20u;
    }
    goto LABEL_10;
  }
  v11 = sceAtPullItemSaveWork();
  LOWORD(save_no) = v11;
  if ( v11 >= 0 )
  {
    v12 = v11;
    pG->item_save_7410[v12].room_no_4 = pG->curRoomId_4FAC;
    pG->item_save_7410[v11].item_type_0 = 0;
    pG->item_save_7410[v12].item_at_1 = 0;
    pG->item_save_7410[v12].item_id_6 = item_id;
    pG->item_save_7410[v12].item_num_8 = item_num;
    pG->item_save_7410[v12].item_eff_2 = item_eff;
    pG->item_save_7410[v12].item_pos_x = (int)(pos->x / 10.0);
    pG->item_save_7410[v12].item_pos_y = (int)(pos->y / 10.0);
    pG->item_save_7410[v12].item_pos_z = (int)(pos->z / 10.0);
    v10 = item_id;
LABEL_9:
    v8->item_5C.ctrl_flag_28 |= 8u;
    goto LABEL_10;
  }
  cLog::err_nullsubver(0, 0, "SceAtCreateItemAt(): lack save work");
LABEL_10:
  v8->hit_type_37 |= 1u;
  *(_WORD *)&v8->be_flg_34 = 0x307;
  *(_WORD *)&v8->trg_type_38 = 0x108;
  v8->priority_44 = SCE_PRIO_8;
  v8->act_type_4A = ACT_PICK_UP;
  v8->pParent_4C = pParent;
  v8->parts_no_50 = parts_no;
  SceAtItemAutoArea(&v8->HitData_4, pos, 0.0);
  v8->item_5C.item_flg_1E = 0;
  v13 = item_eff;
  v8->item_5C.item_id_1C = v10;
  v8->item_5C.auto_item_flg_22 = 0;
  v8->item_5C.item_num_20 = item_num;
  if ( item_eff >= (char)0xFFFFFFFF && (item_eff <= 0 || item_eff == 6) )
    v13 = sceAtCheckItemEffectCol(v10);
  v8->item_5C.eff_type_24 = v13;
  v14 = v8->item_5C.eff_type_24 == 8;
  v8->item_5C.pModel_C = 0;
  v8->item_5C.save_no_2A = save_no;
  v8->item_5C.item_pos_0.x = pos->x;
  y = pos->y;
  if ( v14 )
    v16 = y + 1000.0;
  else
    v16 = y + 100.0;
  v8->item_5C.item_pos_0.y = v16;
  v8->item_5C.item_pos_0.z = pos->z;
  if ( ItemGetBinTplAddr(v10, &pBin_addr, &pTpl_addr) )
  {
    v17 = setItemObj(pBin_addr, pTpl_addr, &vecZero, &vecZero);
    SceAtSetItemModel_0(v8, v17);
  }
  eff_type_24 = v8->item_5C.eff_type_24;
  if ( eff_type_24 != 8 && eff_type_24 != 7 && (unsigned int)v10 - 8 <= 2 )
  {
    pModel_C = v8->item_5C.pModel_C;
    if ( pModel_C )
      pModel_C->be_flag_4 &= ~2u;
  }
  sceAtCheckItemModelParent(v8);
  sceAtItemEffSet(v8, 0);
  AddPrim(&pS->m_ot_50[v8->priority_44], &v8->tag_0);
  return *p_no_36;
}

//======================================================================
// SceAtLinkEmFlag
// FO: 0x002B8FE0 | RVA: 0x002B9BE0 | VA: 0x006B9BE0 | address: VERIFIED
// 1.1.0 FO: 0x002B9640 | RVA: 0x002BA240 | VA: 0x006BA240 | code: same
// called by: nobody found
//======================================================================
void __cdecl SceAtLinkEmFlag(uint32_t at_no, uint32_t em_flg, uint32_t on_off)
{
  uint32_t v3; // edi
  SCE_AT_DATA *v4; // eax
  char curEmListNumber_4FB3; // cl
  SCE_AT_DATA *v6; // eax
  SCE_AT_TYPE id_35; // cl
  SCE_AT_TYPE v8; // cl

  v3 = at_no;
  v4 = SceAtPtr(at_no);
  if ( !v4 )
  {
    cLog::err_nullsubver(0, 0, "SceAtLinkEmFlag(): AT NOT FOUND");
    return;
  }
  curEmListNumber_4FB3 = pG->curEmListNumber_4FB3;
  if ( curEmListNumber_4FB3 < 0 )
    goto LABEL_6;
  if ( ((0x80000000 >> (em_flg & 0x1F)) & pG->Em_flg_502C[curEmListNumber_4FB3][em_flg >> 5]) == 0 )
  {
    v3 = at_no;
LABEL_6:
    v4->waiting_type_46 = 1;
    v4->waiting_no_47 = em_flg;
    v6 = SceAtPtr(v3);
    if ( on_off == 1 )
    {
      if ( v6 )
      {
        id_35 = v6->id_35;
        v6->be_flg_34 &= ~1u;
        if ( id_35 == SCE_TYPE_ITEM )
        {
LABEL_9:
          sceAtDeleteItem((SCE_AT_ITEM *)v6);
          return;
        }
        goto LABEL_21;
      }
      goto LABEL_19;
    }
    if ( !v6 )
      goto LABEL_19;
    goto LABEL_14;
  }
  *(_WORD *)&v4->waiting_type_46 = 0;
  if ( on_off != 1 )
  {
    v6 = SceAtPtr(at_no);
    if ( v6 )
    {
      id_35 = v6->id_35;
      v6->be_flg_34 &= ~1u;
      if ( id_35 == SCE_TYPE_ITEM )
        goto LABEL_9;
LABEL_21:
      if ( id_35 == SCE_TYPE_SCR_AT )
        sceAtDeleteScrAt(v6);
      return;
    }
LABEL_19:
    cLog::err_nullsubver(0, 0, "SceAtSetEnable(): AT NOT FOUND");
    return;
  }
  v6 = SceAtPtr(at_no);
  if ( !v6 )
    goto LABEL_19;
LABEL_14:
  v6->be_flg_34 |= 1u;
  v8 = v6->id_35;
  if ( v8 == SCE_TYPE_ITEM )
  {
    sceAtSetItem((SCE_AT_ITEM *)v6);
  }
  else if ( v8 == SCE_TYPE_SCR_AT )
  {
    sceAtSetScrAt(v6);
  }
}

//======================================================================
// SceAtLinkEtcDead
// FO: 0x002B9160 | RVA: 0x002B9D60 | VA: 0x006B9D60 | address: VERIFIED
// 1.1.0 FO: 0x002B97C0 | RVA: 0x002BA3C0 | VA: 0x006BA3C0 | code: same
// called by: r204_setTexRender
//======================================================================
void __cdecl SceAtLinkEtcDead(uint32_t at_no, uint32_t etc_no, uint32_t on_off)
{
  SCE_AT_DATA *v3; // esi
  SCE_AT_DATA *v4; // eax
  SCE_AT_TYPE id_35; // cl
  SCE_AT_TYPE v6; // cl
  cEm *ppEm; // [esp+8h] [ebp-4h] BYREF

  v3 = SceAtPtr(at_no);
  if ( !v3 )
  {
    cLog::err_nullsubver(0, 0, "SceAtLinkEtcDead(): AT NOT FOUND");
    return;
  }
  if ( getRoomEtcBreak(etc_no, &ppEm, 1) )
  {
    if ( (*(_BYTE *)GetEtcFlgPtr(etc_no, pG->curRoomId_4FAC) & 1) != 0 )
    {
      *(_WORD *)&v3->waiting_type_46 = 0;
      v4 = SceAtPtr(at_no);
      if ( on_off == 1 )
      {
        if ( v4 )
        {
LABEL_10:
          v4->be_flg_34 |= 1u;
          id_35 = v4->id_35;
          if ( id_35 == SCE_TYPE_ITEM )
          {
            sceAtSetItem((SCE_AT_ITEM *)v4);
          }
          else if ( id_35 == SCE_TYPE_SCR_AT )
          {
            sceAtSetScrAt(v4);
          }
          return;
        }
LABEL_15:
        cLog::err_nullsubver(0, 0, "SceAtSetEnable(): AT NOT FOUND");
        return;
      }
    }
    else
    {
      v3->waiting_type_46 = 2;
      v3->waiting_no_47 = etc_no;
      v4 = SceAtPtr(at_no);
      if ( on_off != 1 )
      {
        if ( !v4 )
          goto LABEL_15;
        goto LABEL_10;
      }
    }
    if ( !v4 )
      goto LABEL_15;
    v4->be_flg_34 &= ~1u;
    v6 = v4->id_35;
    if ( v6 == SCE_TYPE_ITEM )
    {
      sceAtDeleteItem((SCE_AT_ITEM *)v4);
    }
    else if ( v6 == SCE_TYPE_SCR_AT )
    {
      sceAtDeleteScrAt(v4);
    }
  }
}

//======================================================================
// sceAtLink_check
// FO: 0x002B92C0 | RVA: 0x002B9EC0 | VA: 0x006B9EC0 | address: VERIFIED
// 1.1.0 FO: 0x002B9920 | RVA: 0x002BA520 | VA: 0x006BA520 | code: same
// called by: nobody found
//======================================================================
void __cdecl sceAtLink_check()
{
  uint32_t v0; // eax
  unsigned int v1; // edi
  SCE_AT_DATA *v2; // eax
  SCE_AT_TYPE v3; // cl
  SCE_AT_DATA *v4; // eax
  SCE_AT_TYPE v5; // cl
  cEm *EmPtrFromList; // ecx
  int curEmListNumber_4FB3; // eax
  SCE_AT_DATA *v8; // eax
  SCE_AT_TYPE id_35; // cl
  char v10; // al
  char v11; // al
  SCE_AT_DATA *v12; // eax
  SCE_AT_TYPE v13; // cl
  SCE_AT_DATA *v14; // eax
  SCE_AT_TYPE v15; // cl
  cEm *v16; // eax
  ITEM_INFO info; // [esp+Ch] [ebp-10h] BYREF
  cEm *ppEm; // [esp+14h] [ebp-8h] BYREF
  uint32_t *p_pFirstEvent; // [esp+18h] [ebp-4h]

  p_pFirstEvent = &pS->pFirstEvent;
  while ( 1 )
  {
    v0 = *p_pFirstEvent;
    if ( *p_pFirstEvent == 0xFFFFFFFF )
      break;
    while ( 1 )
    {
      v1 = v0 & 0xFFFFFFFE;
      if ( (v0 & 1) == 0 )
        break;
      v0 = *(_DWORD *)v1;
      if ( *(_DWORD *)v1 == 0xFFFFFFFF )
        return;
    }
    p_pFirstEvent = (uint32_t *)(v0 & 0xFFFFFFFE);
    if ( !v1 )
      break;
    if ( *(_BYTE *)(v1 + 0x46) == 1 )
    {
      EmPtrFromList = GetEmPtrFromList(*(unsigned __int8 *)(v1 + 0x47));
      if ( !EmPtrFromList )
      {
        curEmListNumber_4FB3 = (unsigned __int8)pG->curEmListNumber_4FB3;
        if ( (curEmListNumber_4FB3 & 0x80u) != 0
          || ((0x80000000 >> (*(_BYTE *)(v1 + 0x47) & 0x1F))
            & pG->Em_flg_502C[(char)curEmListNumber_4FB3][*(unsigned __int8 *)(v1 + 0x47) >> 5]) == 0 )
        {
          goto LABEL_62;
        }
LABEL_33:
        if ( (*(_BYTE *)(v1 + 0x34) & 1) != 0 )
        {
          v8 = SceAtPtr(*(unsigned __int8 *)(v1 + 0x36));
          if ( !v8 )
            goto LABEL_35;
          id_35 = v8->id_35;
          v8->be_flg_34 &= ~1u;
          if ( id_35 == SCE_TYPE_ITEM )
          {
            sceAtDeleteItem((SCE_AT_ITEM *)v8);
          }
          else if ( id_35 == SCE_TYPE_SCR_AT )
          {
            sceAtDeleteScrAt(v8);
          }
        }
        else
        {
          if ( *(_BYTE *)(v1 + 0x35) != 3 )
            goto LABEL_56;
          v10 = *(_BYTE *)(v1 + 0x80);
          if ( !v10 || v10 == 6 )
            *(_BYTE *)(v1 + 0x80) = sceAtCheckItemEffectCol(*(_WORD *)(v1 + 0x78));
          v11 = *(_BYTE *)(v1 + 0x80);
          if ( v11 == 7
            || v11 == 8
            || (itemInfo(*(_WORD *)(v1 + 0x78), &info), info.type_2 == 5)
            || info.type_2 == 7
            || info.type_2 == 0xE )
          {
LABEL_56:
            v14 = SceAtPtr(*(unsigned __int8 *)(v1 + 0x36));
            if ( v14 )
            {
              v14->be_flg_34 |= 1u;
              v15 = v14->id_35;
              if ( v15 == SCE_TYPE_ITEM )
              {
                sceAtSetItem((SCE_AT_ITEM *)v14);
              }
              else if ( v15 == SCE_TYPE_SCR_AT )
              {
                sceAtSetScrAt(v14);
              }
            }
            else
            {
LABEL_35:
              cLog::err_nullsubver(0, 0, "SceAtSetEnable(): AT NOT FOUND");
            }
          }
          else
          {
            v12 = SceAtPtr(*(unsigned __int8 *)(v1 + 0x36));
            if ( v12 )
            {
              v13 = v12->id_35;
              v12->be_flg_34 |= 1u;
              if ( v13 == SCE_TYPE_ITEM )
              {
                sceAtSetItem((SCE_AT_ITEM *)v12);
              }
              else if ( v13 == SCE_TYPE_SCR_AT )
              {
                sceAtSetScrAt(v12);
              }
            }
            else
            {
              cLog::err_nullsubver(0, 0, "SceAtSetEnable(): AT NOT FOUND");
            }
            sceAtItemFlgOn((SCE_AT_DATA_ITEM *)(v1 + 0x5C));
            *(_WORD *)(v1 + 0x9A) = 0xF40;
            *(_BYTE *)(v1 + 0x84) |= 0x20u;
          }
        }
        *(_WORD *)(v1 + 0x46) = 0;
        goto LABEL_62;
      }
      if ( *(_BYTE *)(v1 + 0x35) == 3 )
      {
        if ( cEm::checkStatus(EmPtrFromList, EM_STATUS_ITEMSET) )
          goto LABEL_33;
      }
      else if ( !cEm::checkStatus(EmPtrFromList, EM_STATUS_ACTIVE) )
      {
        goto LABEL_33;
      }
LABEL_62:
      if ( *(_BYTE *)(v1 + 0x35) == 3 && (*(_BYTE *)(v1 + 0x84) & 1) == 0 )
      {
        v16 = GetEmPtrFromList(*(unsigned __int8 *)(v1 + 0x47));
        if ( v16 )
        {
          if ( (*(_BYTE *)(v1 + 0x84) & 1) == 0 )
            SceAtSetEmItem(v16, (SCE_AT_ITEM *)v1);
        }
      }
    }
    else if ( *(_BYTE *)(v1 + 0x46) == 2 )
    {
      if ( getRoomEtcBreak(*(unsigned __int8 *)(v1 + 0x47), &ppEm, 0) )
      {
        if ( (*(_BYTE *)GetEtcFlgPtr(*(unsigned __int8 *)(v1 + 0x47), pG->curRoomId_4FAC) & 1) != 0 )
        {
          if ( (*(_BYTE *)(v1 + 0x34) & 1) != 0 )
          {
            v2 = SceAtPtr(*(unsigned __int8 *)(v1 + 0x36));
            if ( !v2 )
              goto LABEL_13;
            v3 = v2->id_35;
            v2->be_flg_34 &= ~1u;
            if ( v3 == SCE_TYPE_ITEM )
            {
              sceAtDeleteItem((SCE_AT_ITEM *)v2);
              *(_WORD *)(v1 + 0x46) = 0;
            }
            else
            {
              if ( v3 != SCE_TYPE_SCR_AT )
                goto LABEL_23;
              sceAtDeleteScrAt(v2);
              *(_WORD *)(v1 + 0x46) = 0;
            }
          }
          else
          {
            v4 = SceAtPtr(*(unsigned __int8 *)(v1 + 0x36));
            if ( v4 )
            {
              v5 = v4->id_35;
              v4->be_flg_34 |= 1u;
              if ( v5 == SCE_TYPE_ITEM )
              {
                sceAtSetItem((SCE_AT_ITEM *)v4);
LABEL_23:
                *(_WORD *)(v1 + 0x46) = 0;
              }
              else
              {
                if ( v5 != SCE_TYPE_SCR_AT )
                  goto LABEL_23;
                sceAtSetScrAt(v4);
                *(_WORD *)(v1 + 0x46) = 0;
              }
            }
            else
            {
LABEL_13:
              cLog::err_nullsubver(0, 0, "SceAtSetEnable(): AT NOT FOUND");
              *(_WORD *)(v1 + 0x46) = 0;
            }
          }
        }
      }
      else
      {
        cLog::err_nullsubver(
          4u,
          0,
          "ITEM SET[%d] failed: ETC[%d] not found",
          *(unsigned __int8 *)(v1 + 0x36) - 0x80,
          *(unsigned __int8 *)(v1 + 0x47));
      }
    }
  }
}

//======================================================================
// SceAtSetSaveItem
// FO: 0x002B9730 | RVA: 0x002BA330 | VA: 0x006BA330 | address: VERIFIED
// 1.1.0 FO: 0x002B9D90 | RVA: 0x002BA990 | VA: 0x006BA990 | code: same
// called by: ScenarioRoomInit
//======================================================================
void __cdecl SceAtSetSaveItem()
{
  double v0; // st7
  GLOBAL_WK *v1; // edi
  int v2; // ebx
  int i; // esi
  uint16_t room_no_4; // ax
  SCE_AT_DATA *v5; // eax
  uint16_t item_num_8; // cx
  float v7; // eax
  float v8; // ecx
  double v9; // st6
  uint32_t v10; // eax
  double v11; // st6
  int8_t item_eff_2; // [esp-10h] [ebp-2Ch]
  Vec pos; // [esp+Ch] [ebp-10h] BYREF
  float v14; // [esp+18h] [ebp-4h]

  v0 = 10.0;
  v1 = pG;
  v2 = 0;
  for ( i = 0; i < 0x100; ++i )
  {
    room_no_4 = v1->item_save_7410[i].room_no_4;
    if ( room_no_4 && room_no_4 == v1->curRoomId_4FAC )
    {
      if ( v1->item_save_7410[i].item_type_0 )
      {
        if ( v1->item_save_7410[i].item_type_0 != 1 )
          goto LABEL_9;
        v5 = SceAtPtr(v1->item_save_7410[i].item_at_1);
        *(_WORD *)&v5->EventParameters_5C.buffer[0x1C] = v1->item_save_7410[i].item_id_6;
        item_num_8 = pG->item_save_7410[i].item_num_8;
        v5->EventParameters_5C.buffer[0x28] |= 8u;
        *(_WORD *)&v5->EventParameters_5C.buffer[0x20] = item_num_8;
        *(_WORD *)&v5->EventParameters_5C.buffer[0x2A] = v2;
      }
      else
      {
        LODWORD(v7) = v1->item_save_7410[i].item_pos_y;
        LODWORD(v8) = v1->item_save_7410[i].item_pos_z;
        LODWORD(v14) = v1->item_save_7410[i].item_pos_x;
        item_eff_2 = v1->item_save_7410[i].item_eff_2;
        v14 = (double)SLODWORD(v14) * v0;
        v9 = v14;
        v14 = v7;
        v10 = v1->item_save_7410[i].item_num_8;
        pos.x = v9;
        v14 = (double)SLODWORD(v14) * v0;
        v11 = v14;
        v14 = v8;
        LOWORD(v8) = v1->item_save_7410[i].item_id_6;
        pos.y = v11;
        v14 = v0 * (double)SLODWORD(v14);
        pos.z = v14;
        SceAtCreateItemAt(&pos, LOWORD(v8), v10, item_eff_2, v2, 0, 0xFFFF);
        v0 = 10.0;
      }
      v1 = pG;
    }
LABEL_9:
    ++v2;
  }
}

//======================================================================
// sceAtSetItem
// FO: 0x002B98A0 | RVA: 0x002BA4A0 | VA: 0x006BA4A0 | address: VERIFIED
// 1.1.0 FO: 0x002B9F00 | RVA: 0x002BAB00 | VA: 0x006BAB00 | code: same
// called by: SceAtCheck, SceAtLinkEmFlag, SceAtLinkEtcDead, SceAtRoomSet, SceAtSetEnable, sceAtLink_check
//======================================================================
void __cdecl sceAtSetItem(SCE_AT_ITEM *pData)
{
  bool v1; // zf
  SCE_AT_DATA *v2; // eax
  SCE_AT_TYPE id_35; // cl
  SCE_AT_DATA_ITEM *p_item_5C; // esi
  unsigned __int8 v5; // bl
  uint8_t eff_type_24; // al
  Vec *p_pos_94; // ecx
  cEm *EmPtrFromList; // eax
  char curEmListNumber_4FB3; // dl
  unsigned int waiting_no_47; // ecx
  cEm *v11; // eax
  uint8_t player_type_26; // al
  uint32_t item_id_1C; // eax
  uint16_t v14; // dx
  int v15; // eax
  int v16; // ecx
  uint8_t trg_type_38; // al
  uint8_t ctrl_flag_28; // al
  cModel *pModel_C; // eax
  cModel *v20; // eax
  bool v21; // bl
  cModelData *v22; // eax
  char *v23; // ecx
  BOOL BinTplAddr; // eax
  uint8_t v25; // dl
  cModel *v26; // edx
  cObj *v27; // eax
  cObj *v28; // eax
  cModel *v29; // esi
  Vec ang; // [esp+18h] [ebp-24h] BYREF
  cEm *ret_num; // [esp+24h] [ebp-18h] BYREF
  uint32_t ret_id; // [esp+28h] [ebp-14h] BYREF
  cEm *ppEm; // [esp+2Ch] [ebp-10h] BYREF
  uint32_t pTpl_addr; // [esp+30h] [ebp-Ch] BYREF
  uint32_t pBin_addr; // [esp+34h] [ebp-8h] BYREF
  char v36; // [esp+3Bh] [ebp-1h]

  ppEm = 0;
  v1 = pG->languageId_4FA3 == 0;
  v36 = 1;
  if ( v1 )
  {
    if ( (pData->country_52 & 2) != 0 )
      goto LABEL_3;
  }
  else if ( (pData->country_52 & 1) != 0 )
  {
LABEL_3:
    v2 = SceAtPtr(pData->no_36);
    if ( v2 )
    {
      v2->be_flg_34 &= ~1u;
      id_35 = v2->id_35;
      if ( id_35 == SCE_TYPE_ITEM )
      {
        sceAtDeleteItem((SCE_AT_ITEM *)v2);
      }
      else if ( id_35 == SCE_TYPE_SCR_AT )
      {
        sceAtDeleteScrAt(v2);
      }
    }
    else
    {
      cLog::err_nullsubver(0, 0, "SceAtSetEnable(): AT NOT FOUND");
    }
    return;
  }
  p_item_5C = &pData->item_5C;
  v5 = (pG->curPlType_4FC8 != PlayerType_Leon) + 1;
  if ( pData->waiting_type_46 == 1 )
  {
    EmPtrFromList = GetEmPtrFromList(pData->waiting_no_47);
    curEmListNumber_4FB3 = pG->curEmListNumber_4FB3;
    waiting_no_47 = pData->waiting_no_47;
    ret_num = EmPtrFromList;
    if ( curEmListNumber_4FB3 >= 0
      && ((0x80000000 >> (waiting_no_47 & 0x1F)) & pG->Em_flg_502C[curEmListNumber_4FB3][waiting_no_47 >> 5]) != 0 )
    {
      if ( (pData->item_5C.ctrl_flag_28 & 1) == 0 )
      {
        v11 = ret_num;
        if ( ret_num )
        {
          p_item_5C->item_pos_0.x = ret_num->pos_94.x;
          pData->item_5C.item_pos_0.y = v11->pos_94.y;
          pData->item_5C.item_pos_0.z = v11->pos_94.z;
        }
        else
        {
          v36 = 0;
        }
      }
    }
    else
    {
      v36 = 0;
    }
  }
  else if ( pData->waiting_type_46 == 2 )
  {
    if ( getRoomEtcBreak(pData->waiting_no_47, &ppEm, 1) )
    {
      if ( (pG->Flags_SYSTEM_0_54 & SYS_PS2_ADA_GAME) != 0 )
      {
        eff_type_24 = pData->item_5C.eff_type_24;
        if ( eff_type_24 == 5 || eff_type_24 == 4 || eff_type_24 == 3 || eff_type_24 == 6 )
          pData->item_5C.eff_type_24 = 2;
      }
      if ( (*(_BYTE *)GetEtcFlgPtr(pData->waiting_no_47, pG->curRoomId_4FAC) & 1) != 0 )
      {
        if ( (pData->item_5C.ctrl_flag_28 & 1) == 0 )
        {
          if ( ppEm )
          {
            p_pos_94 = &ppEm->pos_94;
            p_item_5C->item_pos_0.x = ppEm->pos_94.x;
            pData->item_5C.item_pos_0.y = p_pos_94->y;
            pData->item_5C.item_pos_0.z = p_pos_94->z;
            pData->item_5C.item_pos_0.y = pData->item_5C.item_pos_0.y + 50.0;
            if ( 0.0 == pData->item_5C.open_ang_38 )
            {
              pData->item_5C.open_ang_38 = 1.0;
              pData->item_5C.ang_x_30 = 0.0;
              pData->item_5C.ang_y_34 = GetXZAngle(p_pos_94, &pPL->pos_94);
            }
          }
        }
      }
      else
      {
        v36 = 0;
      }
    }
    else
    {
      v36 = 0;
    }
  }
  if ( !sceAtItemFlgCk(&pData->item_5C) )
  {
    player_type_26 = pData->item_5C.player_type_26;
    if ( ((player_type_26 & v5) != 0 || !player_type_26) && v36 == 1 )
    {
      ang.x = pData->item_5C.ang_x_30;
      item_id_1C = pData->item_5C.item_id_1C;
      ang.y = pData->item_5C.ang_y_34;
      ang.z = pData->item_5C.open_ang_38;
      if ( !SceAtCheckSystemItemSet(item_id_1C, &ret_id, (uint32_t *)&ret_num, &pData->item_5C.item_pos_0, &ang) )
      {
        pData->be_flg_34 &= ~1u;
        sceAtItemFlgOn(&pData->item_5C);
        return;
      }
      if ( pData->item_5C.item_id_1C != ret_id )
      {
        v14 = (unsigned __int16)ret_num;
        pData->item_5C.item_id_1C = ret_id;
        pData->item_5C.item_num_20 = v14;
        v15 = sceAtPullItemSaveWork();
        if ( v15 >= 0 )
        {
          v16 = v15;
          pG->item_save_7410[v16].room_no_4 = pG->curRoomId_4FAC;
          pG->item_save_7410[v15].item_type_0 = 1;
          pG->item_save_7410[v16].item_at_1 = pData->no_36;
          pG->item_save_7410[v16].item_id_6 = ret_id;
          pG->item_save_7410[v16].item_num_8 = (unsigned __int16)ret_num;
          pG->item_save_7410[v16].item_eff_2 = 0xFF;
        }
      }
      *(_WORD *)&pData->waiting_type_46 = 0;
      if ( (pData->item_5C.ctrl_flag_28 & 0x80u) != 0 )
      {
        pData->trg_type_38 = 2;
      }
      else
      {
        trg_type_38 = pData->trg_type_38;
        if ( (trg_type_38 & 8) != 0 )
        {
          pData->trg_type_38 = trg_type_38 & 0x7F;
        }
        else
        {
          pData->trg_type_38 = 8;
          pData->act_type_4A = ACT_PICK_UP;
        }
      }
      ctrl_flag_28 = pData->item_5C.ctrl_flag_28;
      if ( (ctrl_flag_28 & 1) == 0 )
      {
        if ( (ctrl_flag_28 & 0x10) != 0 )
        {
          pModel_C = pData->item_5C.pModel_C;
          if ( pModel_C )
          {
            p_item_5C->item_pos_0.x = pModel_C->pos_94.x;
            pData->item_5C.item_pos_0.y = pModel_C->pos_94.y;
            pData->item_5C.item_pos_0.z = pModel_C->pos_94.z;
          }
          if ( sceAtItemFindFlgCk_0(&pData->item_5C) )
          {
            pData->item_5C.ctrl_flag_28 &= ~0x10u;
            pData->item_5C.item_pos_0.y = cSatMgr::getFloor(&EatMgr, &pData->item_5C.item_pos_0, 0, 0.0, 100000.0, 0);
            pData->item_5C.eff_type_24 = 2;
            pData->item_5C.open_ang_38 = 0.0;
          }
        }
        if ( (pData->item_5C.ctrl_flag_28 & 0x40) != 0 && sceAtItemFindFlgCk_0(&pData->item_5C) )
        {
          pData->item_5C.ctrl_flag_28 &= ~0x40u;
          pData->item_5C.item_pos_0.y = cSatMgr::getFloor(&EatMgr, &pData->item_5C.item_pos_0, 0, 0.0, 100000.0, 0);
          pData->item_5C.eff_type_24 = 2;
        }
      }
      if ( (pData->item_5C.ctrl_flag_28 & 2) == 0 )
        SceAtItemAutoArea(&pData->HitData_4, &pData->item_5C.item_pos_0, pData->item_5C.radius_2C);
      if ( pData->item_5C.eff_type_24 == 6 )
        pData->item_5C.eff_type_24 = sceAtCheckItemEffectCol(pData->item_5C.item_id_1C);
      v20 = pData->item_5C.pModel_C;
      if ( v20 )
      {
        v20->be_flag_4 |= 2u;
        goto LABEL_79;
      }
      if ( (unsigned int)pData->item_5C.item_id_1C - 0x106 > 4 )
      {
        BinTplAddr = ItemGetBinTplAddr(pData->item_5C.item_id_1C, &pBin_addr, &pTpl_addr);
        v21 = BinTplAddr;
        if ( BinTplAddr )
        {
          v22 = (cModelData *)pBin_addr;
          v23 = (char *)pTpl_addr;
          goto LABEL_65;
        }
      }
      else
      {
        v21 = 1;
      }
      v22 = (cModelData *)((char *)pG->pCore_48 + pG->pCore_48[8]);
      pBin_addr = (uint32_t)v22;
      v23 = (char *)pG->pCore_48 + pG->pCore_48[9];
      pTpl_addr = (uint32_t)v23;
LABEL_65:
      v25 = pData->item_5C.ctrl_flag_28;
      if ( (v25 & 0x10) != 0 )
      {
        SceAtSetShootDownItem(pData, v22, (uint32_t)v23);
        if ( !pData->item_5C.eff_setno_25 )
        {
          v26 = pData->item_5C.pModel_C;
LABEL_81:
          sceAtItemEffSet(pData, v26);
          goto LABEL_82;
        }
        goto LABEL_82;
      }
      if ( (v25 & 0x40) != 0 )
      {
        v27 = setItemObj((uint32_t)v22, (uint32_t)v23, &vecZero, &vecZero);
        SceAtSetItemModel_0(pData, v27);
        if ( !v21 && !pData->item_5C.eff_type_24 )
          pData->item_5C.eff_type_24 = 1;
        pData->item_5C.pModel_C[1].mat_C[0][0] = 0.0;
        if ( pData->item_5C.eff_setno_25 )
          goto LABEL_82;
        v26 = pData->item_5C.pModel_C;
        goto LABEL_81;
      }
      if ( v21 )
      {
        v28 = setItemObj((uint32_t)v22, (uint32_t)v23, &vecZero, &vecZero);
        SceAtSetItemModel_0(pData, v28);
      }
      else if ( !pData->item_5C.eff_type_24 )
      {
        pData->item_5C.eff_type_24 = 1;
      }
LABEL_79:
      if ( !pData->item_5C.eff_setno_25 )
      {
        v26 = 0;
        goto LABEL_81;
      }
LABEL_82:
      sceAtCheckItemModelParent(pData);
      return;
    }
  }
  pData->be_flg_34 &= ~1u;
  v29 = pData->item_5C.pModel_C;
  if ( v29 )
    v29->be_flag_4 &= ~2u;
}

//======================================================================
// sceAtCheck_main
// FO: 0x002B9F20 | RVA: 0x002BAB20 | VA: 0x006BAB20 | address: VERIFIED
// 1.1.0 FO: 0x002BA580 | RVA: 0x002BB180 | VA: 0x006BB180 | code: same
// called by: SceAtCheck
//======================================================================
bool __cdecl sceAtCheck_main(cModel *pModel, uint32_t target_type)
{
  float x; // ecx
  float z; // ecx
  Flags_STATUS_0 v4; // eax
  uint32_t tag_0; // eax
  SCE_AT_DATA *aev; // esi
  int ObjPtr; // eax
  int v9; // eax
  SCE_AT_SYS *v10; // edi
  SCE_AT_TYPE id35; // cl
  void (__cdecl *pFunc40)(void *); // edx
  unsigned int id; // ebx
  uint8_t trg_type_38; // al
  ACTCTR_FLAG ctrl_flag; // edi
  float v16; // edx
  uint32_t *v17; // eax
  SCE_AT_DATA *v18; // eax
  SCE_AT_TYPE id_35; // cl
  float a4; // [esp+4h] [ebp-58h]
  uint32_t *p_pFirstEvent; // [esp+14h] [ebp-48h]
  ACTION_TYPE buttonText; // [esp+18h] [ebp-44h]
  char flag_trans_501c; // [esp+20h] [ebp-3Ch]
  bool b; // [esp+27h] [ebp-35h]
  Vec pPos2; // [esp+28h] [ebp-34h] BYREF
  Vec pPos1; // [esp+34h] [ebp-28h] BYREF
  Vec pos0; // [esp+40h] [ebp-1Ch] BYREF
  Vec src; // [esp+4Ch] [ebp-10h] BYREF

  pModel->State_30C.m_Flag_0 &= ~1u;
  x = pModel->pos_94.x;
  pos0.y = pModel->pos_94.y;
  pos0.x = x;
  z = pModel->pos_94.z;
  pos0.y = pos0.y + 250.0;
  pos0.z = z;
  src.x = 0.0;
  src.y = 250.0;
  src.z = 550.0;
  PSMTXMultVec(pModel->mat_C, &src, &src);
  flag_trans_501c = 1;
  if ( (target_type & 1) != 0 )
  {
    v4 = pG->Flags_STATUS_0_501C[0];
    if ( (v4 & 0x40000000) != 0 )
      flag_trans_501c = 3;
    if ( (v4 & 0x20000000) != 0 )
      flag_trans_501c |= 4u;
    cSatMgr::hitCheck(&SatMgr, &pos0, &src, &src, 0, (SAT_TYPE)0, 0);
  }
  b = 0;
  p_pFirstEvent = &pS->pFirstEvent;
  while ( 1 )
  {
    tag_0 = *p_pFirstEvent;
    if ( *p_pFirstEvent == 0xFFFFFFFF )
      return b;
    while ( 1 )
    {
      aev = (SCE_AT_DATA *)(tag_0 & 0xFFFFFFFE);
      if ( (tag_0 & 1) == 0 )
        break;
      tag_0 = aev->tag_0;
      if ( aev->tag_0 == 0xFFFFFFFF )
        return b;
    }
    p_pFirstEvent = (uint32_t *)(tag_0 & 0xFFFFFFFE);
    if ( !aev )
      return b;
    if ( (aev->be_flg_34 & 1) != 0 && ((unsigned __int8)target_type & aev->target_type_39) != 0 )
    {
      if ( sceAtHitCheck(aev, pModel, &pos0, &src) )
      {
        v10 = pS;
        pS->m_hit_flg_10[aev->no_36 >> 5] |= 0x80000000 >> (aev->no_36 & 0x1F);
        id35 = aev->id_35;
        if ( id35 != SCE_TYPE_EXEC || aev->pFunc_40 )
        {
          pFunc40 = aev->pFunc_40;
          id = id35;
          if ( pFunc40 )
            id = 2;
          trg_type_38 = aev->trg_type_38;
          if ( (trg_type_38 & 8) != 0 )
          {
            buttonText = aev->act_type_4A;
            ctrl_flag = ACTCTR_NONE;
            if ( aev->ActionTextColor_53 == ACTCOL_DOOR )
            {
              ctrl_flag = ACTCTR_DOOR_COLOR;
            }
            else if ( aev->ActionTextColor_53 == ACTCOL_RED )
            {
              ctrl_flag = 0x100;
            }
            if ( id35 == SCE_TYPE_DOOR )
            {
              ctrl_flag |= 0x80u;
            }
            else if ( id35 == (SCE_TYPE_ITEM_PARENT|SCE_TYPE_DOOR) )
            {
              ctrl_flag |= 0x100u;
            }
            switch ( id )
            {
              case 1u:
                ctrl_flag |= 0x80u;
                goto LABEL_50;
              case 3u:
                if ( !pG->shooting_mode_1 || j_j_itemInfo_0(*(_WORD *)&aev->EventParameters_5C.buffer[0x1C]) == 7 )
                  goto LABEL_50;
                continue;
              case 0xEu:
                if ( (PlGetStatus() & 0x8000) == 0 )
                  goto LABEL_50;
                continue;
              case 0x12u:
                if ( pSUB )
                {
                  pPos1 = pPL->pos_94;
                  pPos2.x = pSUB->pos_94.x;
                  pPos2.y = pSUB->pos_94.y;
                  v16 = pSUB->pos_94.z;
                  pPos1.y = pPos1.y + 500.0;
                  pPos2.z = v16;
                  pPos2.y = pPos2.y + 500.0;
                  if ( !SceAtCheckHideActive() && SubCharHideCheck() && RouteCkPosToPosDis(&pPos1, &pPos2) < 5000.0 )
                    cActionButton::set(
                      &ActBtn,
                      buttonText,
                      aev->priority_44,
                      sceAtFunc_tbl[id].pFunc,
                      aev,
                      ACTCTR_WEP_SET_IGNORE,
                      DISP_X,
                      ACT_FUNC_SCE_AT,
                      pModel);
                }
                continue;
              case 0x15u:
                if ( (aev->hit_type_37 & 1) != 0 )
                {
                  a4 = Muku(&pModel->pos_94, (Vec *)&aev->EventParameters_5C.buffer[0xC], pModel->ang_A0.y, 3.1415927);
                  if ( fabsf(a4) > 1.0471976 )
                    continue;
                }
                ctrl_flag |= 0x100u;
LABEL_50:
                cActionButton::set(
                  &ActBtn,
                  buttonText,
                  aev->priority_44,
                  sceAtFunc_tbl[id].pFunc,
                  aev,
                  ctrl_flag,
                  DISP_A_NORMAL,
                  ACT_FUNC_SCE_AT,
                  pModel);
                break;
              default:
                goto LABEL_50;
            }
          }
          else if ( (id35 == SCE_TYPE_DOOR && !pFunc40 && (trg_type_38 & 2) != 0 && (flag_trans_501c & 4) != 0
                  || (trg_type_38 & (unsigned __int8)flag_trans_501c) != 0)
                 && id < 0x16
                 && (!b || !sceAtFunc_tbl[id].Attr) )
          {
            v17 = &v10->m_exec_flg_30[aev->no_36 >> 5];
            *v17 |= 0x80000000 >> (aev->no_36 & 0x1F);
            if ( sceAtFunc_tbl[id].pFunc(aev, pModel) )
              b = 1;
            if ( (aev->trg_type_38 & 0x80u) != 0 && (id != 2 || aev->pFunc_40) )
            {
              v18 = SceAtPtr(aev->no_36);
              if ( v18 )
              {
                id_35 = v18->id_35;
                v18->be_flg_34 &= ~1u;
                if ( id_35 == SCE_TYPE_ITEM )
                {
                  sceAtDeleteItem((SCE_AT_ITEM *)v18);
                }
                else if ( id_35 == SCE_TYPE_SCR_AT )
                {
                  sceAtDeleteScrAt(v18);
                }
              }
              else
              {
                cLog::err_nullsubver(0, 0, "SceAtSetEnable(): AT NOT FOUND");
              }
            }
          }
        }
      }
      else if ( aev->id_35 == SCE_TYPE_SDH_DISPLAY && aev->EventParameters_5C.buffer[3] )
      {
        if ( aev->EventParameters_5C.buffer[2] == 1 )
        {
          ObjPtr = ShdGetObjPtr(*(unsigned __int16 *)aev->EventParameters_5C.buffer);
          *(_DWORD *)(ObjPtr + 4) &= ~0x80u;
        }
        else
        {
          v9 = ShdGetObjPtr(*(unsigned __int16 *)aev->EventParameters_5C.buffer);
          *(_DWORD *)(v9 + 4) |= 0x80u;
        }
        aev->EventParameters_5C.buffer[3] = 0;
      }
    }
  }
}

//======================================================================
// sceAtGetItem
// FO: 0x002BA4C0 | RVA: 0x002BB0C0 | VA: 0x006BB0C0 | address: VERIFIED
// 1.1.0 FO: 0x002BAB20 | RVA: 0x002BB720 | VA: 0x006BB720 | code: changed
// address taken by: sceAtFunc_item
//======================================================================
void callcnv_33 sceAtGetItem(SCE_AT_ITEM *pData)
{
  uint16_t item_num_20; // ax
  int v2; // ebx
  int v3; // edi
  bool v4; // al
  uint16_t v5; // cx
  int goldAmount_4FA8; // ebx
  uint16_t v7; // ax
  int v8; // eax
  uint16_t maxNum_4; // cx
  uint16_t v10; // ax
  uint32_t defNum_3; // eax
  cModel *pModel_C; // eax
  UNIT_BE_FLAG be_flag_4; // ecx
  Flags_DISP_0 Flags_DISP_0_58; // edx
  cModel *v15; // edi
  char m_sel_F9; // al
  int i; // edi
  uint16_t v18; // cx
  uint16_t v19; // ax
  SCE_AT_ITEM *v20; // edi
  SCE_AT_DATA *v21; // eax
  SCE_AT_TYPE id_35; // cl
  cModel *v23; // eax
  __int16 save_no_2A; // ax
  int v25; // [esp-14h] [ebp-50h]
  uint16_t v26; // [esp-Ch] [ebp-48h]
  uint16_t item_id_1C; // [esp-8h] [ebp-44h]
  ITEM_INFO v28; // [esp+Ch] [ebp-30h] BYREF
  SCE_AT_ITEM *pData_; // [esp+14h] [ebp-28h]
  GXColor e_col; // [esp+18h] [ebp-24h]
  ITEM_INFO info; // [esp+1Ch] [ebp-20h] BYREF
  char v32; // [esp+26h] [ebp-16h]
  bool v33; // [esp+27h] [ebp-15h]
  cItem pItem; // [esp+28h] [ebp-14h] BYREF

  pData_ = pData;
  *(_DWORD *)&v28.id_0 = pData->item_5C.pModel_C;
  item_num_20 = pData->item_5C.item_num_20;
  v2 = 0;
  v33 = 1;
  v3 = 0x129 - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D;
  word_86799C = item_num_20;
  SceUpCutStart();
  pG->Flags_STOP_0_170 |= SPF_CAMERA;
  item_id_1C = pData->item_5C.item_id_1C;
  swep_flag_2099 = 0;
  itemInfo(item_id_1C, &info);
  switch ( info.type_2 )
  {
    case 0u:
    case 4u:
    case 5u:
    case 7u:
    case 0xCu:
      v4 = cItemMgr::get(&ItemMgr, pData->item_5C.item_id_1C, pData->item_5C.item_num_20);
      v5 = pData->item_5C.item_id_1C;
      v33 = v4;
      itemInfo(v5, &info);
      switch ( info.type_2 )
      {
        case 5u:
          goto LABEL_5;
        case 7u:
          SndCall(0, 0, 0, 0, 0, 0);
          break;
        case 0xCu:
LABEL_5:
          SndCall(0, 0x13u, 0, 0, 0, 0);
          break;
      }
      MessageControl::MesSet(&cMesCtrl, 0x15u, 0x64, v3, 0x11u, 0, 0, 5);
      cMesCtrl.m_Msg_8[0].m_item_no_1E = pData->item_5C.item_id_1C;
      itemInfo(pData->item_5C.item_id_1C, &info);
      if ( info.type_2 == 7 )
        cMesCtrl.m_Msg_8[0].m_bttn_wait_72 = 0x1E;
      v2 = 0;
LABEL_39:
      ItemExamine::setup(&itemExam);
      e_col = 0;
      *(_DWORD *)&info.id_0 = 0x20000000;
      FadeSet(FADE_NO_SYSTEM, 0x20000000u, 0, 5u, 0, 0);
      SceSleep(1u);
      pModel_C = pData->item_5C.pModel_C;
      be_flag_4 = pModel_C->be_flag_4;
      if ( (be_flag_4 & 2) == 0 || !be_flag_4 )
      {
        pModel_C->be_flag_4 |= 2u;
        pData->item_5C.pos_set_27 |= 4u;
      }
      pG->Flags_STATUS_1_5020[0] |= STA_ITEM_GET;
      Flags_DISP_0_58 = pG->Flags_DISP_0_58;
      v15 = *(cModel **)&v28.id_0;
      pG->Flags_DISP_0_58 = 0xFFFFFFFF;
      pG->Flags_DISP_0_58 &= ~DPF_COCKPIT;
      pG->Flags_DISP_0_58 &= ~DPF_ESP;
      pG->Flags_DISP_0_58 &= ~DPF_ID_SYSTEM;
      pG->Flags_DISP_0_58 &= ~DPF_MESSAGE;
      v26 = pData_->item_5C.item_id_1C;
      disp_flag_bak_2097 = Flags_DISP_0_58;
      ItemExamine::init(&itemExam, v26, v15, 0);
      cLightMgr::offScr(&LightMgr, 0x20u);
      cLightMgr::create_1(&LightMgr, LIT_TYPE_CORE, 9, 0xFFFFFFFE, 0);
      sub_screen_open_2098 = 0;
      v32 = 0;
      if ( v2 )
      {
        m_sel_F9 = cMesCtrl.m_Msg_8[0].m_sel_F9;
        if ( cMesCtrl.m_Msg_8[0].m_sel_F9 )
          goto LABEL_51;
        do
        {
          if ( v32 )
            goto LABEL_64;
          ItemExamine::move(&itemExam);
          ItemExamine::trans(&itemExam);
          if ( KeyTrgCheck_0((KEY_BTNS)0x200040000000uLL) )
          {
            uiActive = 0;
            for ( i = 0; i < 0x10; ++i )
              MessageControl::Delete(&cMesCtrl, i);
            v15 = *(cModel **)&v28.id_0;
            v33 = 0;
            v32 = 1;
          }
          SceSleep(1u);
          m_sel_F9 = cMesCtrl.m_Msg_8[0].m_sel_F9;
        }
        while ( !cMesCtrl.m_Msg_8[0].m_sel_F9 );
        if ( !v32 )
        {
LABEL_51:
          if ( m_sel_F9 == 1 )
          {
            v33 = PutInCase(pData->item_5C.item_id_1C, pData->item_5C.item_num_20, SubScreenWk.board_size_2AA);
            if ( !v33 )
            {
              if ( !SubScreenOpen(SS_OPEN_PZZL, SS_ATTR_NULL) )
                SceSleep(1u);
              SubScreenWk.get_item_id_2F6 = pData->item_5C.item_id_1C;
              SubScreenWk.get_item_num_2F8 = pData->item_5C.item_num_20;
              sub_screen_open_2098 = 1;
            }
          }
          else if ( m_sel_F9 == 2 )
          {
            v33 = 0;
          }
          else
          {
            v18 = pData->item_5C.item_num_20;
            v19 = pData->item_5C.item_id_1C;
            pItem.id_0 = v19;
            if ( v18 )
            {
              pItem.num_2 = v18;
            }
            else
            {
              itemInfo(v19, &v28);
              pItem.num_2 = v28.defNum_3;
            }
            ItemMgr.m_to_whom_12 = 0;
            cItemMgr::use(&ItemMgr, &pItem);
            v33 = 1;
            PlMotionReset();
          }
        }
      }
      else
      {
        while ( (cMesCtrl.m_Msg_8[0].m_state_10 & 1) != 0 )
        {
          ItemExamine::move(&itemExam);
          ItemExamine::trans(&itemExam);
          SceSleep(1u);
        }
      }
LABEL_64:
      ItemExamine::quit(&itemExam);
      pG->Flags_DISP_0_58 = disp_flag_bak_2097;
      if ( CamCtrl.areaNo_714 == (char)0xFF )
        cLightMgr::update(&LightMgr, 0, 0);
      else
        cLightMgr::update(&LightMgr, CamCtrl.areaNo_714, 0);
      EffectEspDelete(ESP_CORE_FLAG_NO_SUSPEND, 0x3Bu, v15, 0);
      EffectEspgenDelete(ESP_CORE_FLAG_NO_SUSPEND, 0x3Bu, v15);
      EffectEfmDelete(ESP_CORE_FLAG_NO_SUSPEND, 0x3Bu, v15);
      if ( sub_screen_open_2098 )
      {
        while ( !SubScreenWk.close_flag_34 )
          SceSleep(1u);
        if ( !SubScreenWk.item_get_flag_40 )
        {
          if ( pG->gameDifficulty_847C <= DIFFICULTY_VERYEASY )
            pData->item_5C.item_num_20 = word_86799C;
          ItemExamine::reset(&itemExam);
          pData->item_5C.pModel_C->setNoSuspend(pData->item_5C.pModel_C, 0);
          if ( (pData->item_5C.pos_set_27 & 4) != 0 )
          {
            pData->item_5C.pModel_C->be_flag_4 &= ~2u;
            pData->item_5C.pos_set_27 &= ~4u;
          }
LABEL_75:
          releaseModel(pData_, 1);
          pG->Flags_STATUS_1_5020[0] &= ~STA_ITEM_GET;
          pG->Flags_STATUS_2_5024[0] |= STA_CUT_CHANGE;
          SceSys.m_item_get_72 = 0;
          SceUpCutEnd();
          goto LABEL_102;
        }
      }
      else if ( !v33 )
      {
        if ( pG->gameDifficulty_847C <= DIFFICULTY_VERYEASY )
          pData->item_5C.item_num_20 = word_86799C;
        ItemExamine::reset(&itemExam);
        pData->item_5C.pModel_C->setNoSuspend(pData->item_5C.pModel_C, 0);
        if ( (pData->item_5C.pos_set_27 & 4) != 0 )
        {
          pData->item_5C.pModel_C->be_flag_4 &= ~2u;
          pData->item_5C.pos_set_27 &= ~4u;
        }
        goto LABEL_75;
      }
      sceAtItemFlgOn(&pData->item_5C);
      if ( swep_flag_2099 )
        PlReloadBullet();
      v20 = pData_;
      v21 = SceAtPtr(pData_->no_36);
      if ( v21 )
      {
        id_35 = v21->id_35;
        v21->be_flg_34 &= ~1u;
        if ( id_35 == SCE_TYPE_ITEM )
        {
          sceAtDeleteItem((SCE_AT_ITEM *)v21);
        }
        else if ( id_35 == SCE_TYPE_SCR_AT )
        {
          sceAtDeleteScrAt(v21);
        }
      }
      else
      {
        cLog::err_nullsubver(0, 0, "SceAtSetEnable(): AT NOT FOUND");
      }
      releaseModel(v20, 0);
      v23 = v20->item_5C.pModel_C;
      if ( !v23 )
        goto LABEL_96;
      if ( v23->kindid_12E )
      {
        if ( v23->kindid_12E != 1 )
          goto LABEL_96;
        cObjMgr::destroy(&ObjMgr, (cObj *)v20->item_5C.pModel_C);
      }
      else
      {
        cEmMgr::destroy(&EmMgr, (cEm *)v20->item_5C.pModel_C);
      }
      v20->item_5C.pModel_C = 0;
LABEL_96:
      if ( (v20->item_5C.ctrl_flag_28 & 8) != 0 )
      {
        save_no_2A = v20->item_5C.save_no_2A;
        if ( save_no_2A >= 0 )
          bzero(&pG->item_save_7410[save_no_2A], 0x10u);
      }
      if ( (v20->be_flg_34 & 4) != 0 )
      {
        Mem_free(v20);
        DelPrim(&pS->pFirstEvent, &v20->tag_0);
      }
      SceSys.m_item_get_72 = 0;
      SceUpCutEnd();
      pG->Flags_STATUS_1_5020[0] &= ~STA_ITEM_GET;
      pG->Flags_STATUS_2_5024[0] |= STA_CUT_CHANGE;
LABEL_102:
      SceExit();
      return;
    case 1u:
    case 9u:
      goto LABEL_19;
    case 2u:
      MessageControl::MesSet(&cMesCtrl, 0x13u, 0x64, v3, 0x211u, 0, 0, 5);
      cMesCtrl.m_Msg_8[0].m_item_no_1E = pData->item_5C.item_id_1C;
      if ( pData->item_5C.item_num_20 )
      {
        if ( pG->gameDifficulty_847C <= DIFFICULTY_VERYEASY )
        {
          itemInfo(pData->item_5C.item_id_1C, &info);
          Message::setNumber(cMesCtrl.m_Msg_8, info.defNum_3, 0, 0);
          maxNum_4 = info.maxNum_4;
          v10 = 2 * pData->item_5C.item_num_20;
          pData->item_5C.item_num_20 = v10;
          if ( v10 > maxNum_4 )
            pData->item_5C.item_num_20 = maxNum_4;
        }
        defNum_3 = pData->item_5C.item_num_20;
      }
      else
      {
        itemInfo(pData->item_5C.item_id_1C, &info);
        defNum_3 = info.defNum_3;
      }
      Message::setNumber(cMesCtrl.m_Msg_8, defNum_3, 0, 0);
      v2 = 1;
      goto LABEL_39;
    case 3u:
      itemInfo(ItemMgr.m_wep_id_10, &info);
      if ( info.type_2 == 3 )
        swep_flag_2099 = 1;
LABEL_19:
      MessageControl::MesSet(&cMesCtrl, 0x11u, 0x64, v3, 0x111u, 0, 0, 5);
      cMesCtrl.m_Msg_8[0].m_item_no_1E = pData->item_5C.item_id_1C;
      v2 = 1;
      goto LABEL_39;
    case 6u:
      itemInfo(ItemMgr.m_wep_id_10, &info);
      if ( info.type_2 == 6 )
        swep_flag_2099 = 1;
      switch ( pData->item_5C.item_id_1C )
      {
        case 5u:
        case 6u:
        case 8u:
        case 9u:
        case 0xAu:
        case 0x12u:
        case 0x13u:
        case 0x14u:
        case 0x15u:
        case 0x95u:
        case 0x97u:
          v25 = v3;
          if ( pG->playerHpCur_4FB4 >= pG->playerHpMax_4FB6 )
            goto LABEL_34;
          MessageControl::MesSet(&cMesCtrl, 0x12u, 0x64, v3, 0x411u, 0, 0, 5);
          break;
        default:
          v25 = v3;
LABEL_34:
          MessageControl::MesSet(&cMesCtrl, 0x11u, 0x64, v25, 0x411u, 0, 0, 5);
          break;
      }
      cMesCtrl.m_Msg_8[0].m_item_no_1E = pData->item_5C.item_id_1C;
      v2 = 1;
      goto LABEL_39;
    case 8u:
      goldAmount_4FA8 = pG->goldAmount_4FA8;
      v33 = cItemMgr::get(&ItemMgr, pData->item_5C.item_id_1C, pData->item_5C.item_num_20);
      v7 = pData->item_5C.item_id_1C;
      if ( v7 == 0x73 )
      {
        Message::setNumber(cMesCtrl.m_Msg_8, ItemMgr.m_bonus_time_28, 0, 0);
        MessageControl::MesSet(&cMesCtrl, 0xA3u, 0x64, v3, 0x11u, 0, 0, 5);
        SndCall(0, 0x40u, 0, 0, 0, 0);
        v2 = 0;
      }
      else if ( v7 == 0x75 )
      {
        Message::setNumber(cMesCtrl.m_Msg_8, ItemMgr.m_bonus_point_2C, 0, 0);
        MessageControl::MesSet(&cMesCtrl, 0xA4u, 0x64, v3, 0x11u, 0, 0, 5);
        SndCall(0, 0, 0, 0, 0, 0);
        v2 = 0;
      }
      else
      {
        SndCall(0, 0x10u, 0, 0, 0, 0);
        v8 = pG->goldAmount_4FA8;
        if ( goldAmount_4FA8 < v8 )
          Message::setNumber(cMesCtrl.m_Msg_8, v8 - goldAmount_4FA8, 0, 0);
        MessageControl::MesSet(&cMesCtrl, 0x14u, 0x64, v3, 0x10000011u, 0, 0, 5);
        v2 = 0;
      }
      goto LABEL_39;
    case 0xAu:
      if ( !SubScreenOpen(SS_OPEN_FILE, SS_ATTR_NULL) )
        SceSleep(1u);
      SubScreenWk.get_item_id_2F6 = pData->item_5C.item_id_1C;
      SubScreenWk.get_item_num_2F8 = 1;
      sub_screen_open_2098 = 1;
      goto LABEL_39;
    case 0xEu:
      MessageControl::MesSet(&cMesCtrl, 0x11u, 0x64, v3, 0x2011u, 0, 0, 5);
      cMesCtrl.m_Msg_8[0].m_item_no_1E = pData->item_5C.item_id_1C;
      v2 = 1;
      goto LABEL_39;
    default:
      goto LABEL_39;
  }
}
// 806F39: using guessed type char uiActive;
// 867990: using guessed type int disp_flag_bak_2097;
// 867994: using guessed type int sub_screen_open_2098;
// 867998: using guessed type int swep_flag_2099;
// 86799C: using guessed type __int16 word_86799C;

//======================================================================
// sceAtGetItem_NoModel
// FO: 0x002BB180 | RVA: 0x002BBD80 | VA: 0x006BBD80 | address: VERIFIED
// 1.1.0 FO: 0x002BB7E0 | RVA: 0x002BC3E0 | VA: 0x006BC3E0 | code: changed
// address taken by: sceAtFunc_item
//======================================================================
void __cdecl sceAtGetItem_NoModel(SCE_AT_ITEM *pData)
{
  uint16_t item_num_20; // dx
  int v2; // ebx
  int v3; // edi
  int goldAmount_4FA8; // ebx
  uint16_t v5; // ax
  int v6; // eax
  uint16_t maxNum_4; // cx
  uint16_t v8; // ax
  uint32_t defNum_3; // eax
  char m_sel_F9; // al
  int i; // edi
  uint16_t v12; // cx
  uint16_t v13; // ax
  GLOBAL_WK *v14; // eax
  SCE_AT_DATA *v15; // eax
  SCE_AT_TYPE id_35; // cl
  int16_t save_no_2A; // ax
  int v18; // [esp-14h] [ebp-44h]
  uint16_t item_id_1C; // [esp-8h] [ebp-38h]
  ITEM_INFO info; // [esp+10h] [ebp-20h] BYREF
  char v21; // [esp+1Ah] [ebp-16h]
  bool v22; // [esp+1Bh] [ebp-15h]
  cItem pItem; // [esp+1Ch] [ebp-14h] BYREF

  item_num_20 = pData->item_5C.item_num_20;
  v2 = 0;
  v22 = 1;
  v3 = 0x129 - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D;
  word_8679A8 = item_num_20;
  SceUpCutStart();
  pPL->setNoSuspend(pPL, 1);
  pG->Flags_DISP_0_58 &= ~DPF_PL;
  item_id_1C = pData->item_5C.item_id_1C;
  dword_8679A4 = 0;
  itemInfo(item_id_1C, &info);
  switch ( info.type_2 )
  {
    case 0u:
    case 4u:
    case 5u:
    case 7u:
    case 0xCu:
      v22 = cItemMgr::get(&ItemMgr, pData->item_5C.item_id_1C, pData->item_5C.item_num_20);
      itemInfo(pData->item_5C.item_id_1C, &info);
      switch ( info.type_2 )
      {
        case 5u:
          goto LABEL_5;
        case 7u:
          SndCall(0, 0, 0, 0, 0, 0);
          break;
        case 0xCu:
LABEL_5:
          SndCall(0, 0x13u, 0, 0, 0, 0);
          break;
      }
      MessageControl::MesSet(&cMesCtrl, 0x15u, 0x64, v3, 0x11u, 0, 0, 5);
      cMesCtrl.m_Msg_8[0].m_item_no_1E = pData->item_5C.item_id_1C;
      itemInfo(pData->item_5C.item_id_1C, &info);
      if ( info.type_2 == 7 )
        cMesCtrl.m_Msg_8[0].m_bttn_wait_72 = 0x1E;
      v2 = 0;
LABEL_39:
      dword_8679A0 = 0;
      v21 = 0;
      if ( v2 )
      {
        m_sel_F9 = cMesCtrl.m_Msg_8[0].m_sel_F9;
        if ( cMesCtrl.m_Msg_8[0].m_sel_F9 )
          goto LABEL_48;
        do
        {
          if ( v21 )
            goto LABEL_60;
          if ( KeyTrgCheck_0((KEY_BTNS)0x200040000000uLL) )
          {
            for ( i = 0; i < 0x10; ++i )
              MessageControl::Delete(&cMesCtrl, i);
            v22 = 0;
            v21 = 1;
          }
          SceSleep(1u);
          m_sel_F9 = cMesCtrl.m_Msg_8[0].m_sel_F9;
        }
        while ( !cMesCtrl.m_Msg_8[0].m_sel_F9 );
        if ( !v21 )
        {
LABEL_48:
          if ( m_sel_F9 == 1 )
          {
            v22 = PutInCase(pData->item_5C.item_id_1C, pData->item_5C.item_num_20, SubScreenWk.board_size_2AA);
            if ( !v22 )
            {
              if ( !SubScreenOpen(SS_OPEN_PZZL, SS_ATTR_NULL) )
                SceSleep(1u);
              SubScreenWk.get_item_id_2F6 = pData->item_5C.item_id_1C;
              SubScreenWk.get_item_num_2F8 = pData->item_5C.item_num_20;
              dword_8679A0 = 1;
LABEL_61:
              while ( !SubScreenWk.close_flag_34 )
                SceSleep(1u);
              if ( !SubScreenWk.item_get_flag_40 )
              {
                v14 = pG;
                if ( pG->gameDifficulty_847C > DIFFICULTY_VERYEASY )
                  goto LABEL_84;
                pData->item_5C.item_num_20 = word_8679A8;
                goto LABEL_83;
              }
LABEL_69:
              sceAtItemFlgOn(&pData->item_5C);
              if ( dword_8679A4 )
                PlReloadBullet();
              v15 = SceAtPtr(pData->no_36);
              if ( v15 )
              {
                id_35 = v15->id_35;
                v15->be_flg_34 &= ~1u;
                if ( id_35 == SCE_TYPE_ITEM )
                {
                  sceAtDeleteItem((SCE_AT_ITEM *)v15);
                }
                else if ( id_35 == SCE_TYPE_SCR_AT )
                {
                  sceAtDeleteScrAt(v15);
                }
              }
              else
              {
                cLog::err_nullsubver(0, 0, "SceAtSetEnable(): AT NOT FOUND");
              }
              if ( (pData->item_5C.ctrl_flag_28 & 8) != 0 )
              {
                save_no_2A = pData->item_5C.save_no_2A;
                if ( save_no_2A >= 0 )
                  bzero(&pG->item_save_7410[save_no_2A], 0x10u);
              }
              if ( (pData->be_flg_34 & 4) != 0 )
              {
                Mem_free(pData);
                DelPrim(&pS->pFirstEvent, &pData->tag_0);
              }
              pPL->setNoSuspend(pPL, 0);
              goto LABEL_83;
            }
          }
          else
          {
            if ( m_sel_F9 == 2 )
              goto LABEL_83;
            v12 = pData->item_5C.item_num_20;
            v13 = pData->item_5C.item_id_1C;
            pItem.id_0 = v13;
            if ( v12 )
            {
              pItem.num_2 = v12;
            }
            else
            {
              itemInfo(v13, &info);
              pItem.num_2 = info.defNum_3;
            }
            ItemMgr.m_to_whom_12 = 0;
            cItemMgr::use(&ItemMgr, &pItem);
            v22 = 1;
            PlMotionReset();
          }
        }
      }
      else
      {
        if ( (cMesCtrl.m_Msg_8[0].m_state_10 & 1) == 0 )
          goto LABEL_66;
        do
          SceSleep(1u);
        while ( (cMesCtrl.m_Msg_8[0].m_state_10 & 1) != 0 );
      }
LABEL_60:
      if ( dword_8679A0 )
        goto LABEL_61;
LABEL_66:
      if ( v22 )
        goto LABEL_69;
      v14 = pG;
      if ( pG->gameDifficulty_847C > DIFFICULTY_VERYEASY )
        goto LABEL_84;
      pData->item_5C.item_num_20 = word_8679A8;
LABEL_83:
      v14 = pG;
LABEL_84:
      SceSys.m_item_get_72 = 0;
      v14->Flags_STATUS_2_5024[0] |= STA_CUT_CHANGE;
      SceUpCutEnd();
      SceExit();
      return;
    case 1u:
    case 9u:
      goto LABEL_19;
    case 2u:
      MessageControl::MesSet(&cMesCtrl, 0x13u, 0x64, v3, 0x211u, 0, 0, 5);
      cMesCtrl.m_Msg_8[0].m_item_no_1E = pData->item_5C.item_id_1C;
      if ( pData->item_5C.item_num_20 )
      {
        if ( pG->gameDifficulty_847C <= DIFFICULTY_VERYEASY )
        {
          itemInfo(pData->item_5C.item_id_1C, &info);
          Message::setNumber(cMesCtrl.m_Msg_8, info.defNum_3, 0, 0);
          maxNum_4 = info.maxNum_4;
          v8 = 2 * pData->item_5C.item_num_20;
          pData->item_5C.item_num_20 = v8;
          if ( v8 > maxNum_4 )
            pData->item_5C.item_num_20 = maxNum_4;
        }
        defNum_3 = pData->item_5C.item_num_20;
      }
      else
      {
        itemInfo(pData->item_5C.item_id_1C, &info);
        defNum_3 = info.defNum_3;
      }
      Message::setNumber(cMesCtrl.m_Msg_8, defNum_3, 0, 0);
      v2 = 1;
      goto LABEL_39;
    case 3u:
      itemInfo(ItemMgr.m_wep_id_10, &info);
      if ( info.type_2 == 3 )
        dword_8679A4 = 1;
LABEL_19:
      MessageControl::MesSet(&cMesCtrl, 0x11u, 0x64, v3, 0x111u, 0, 0, 5);
      cMesCtrl.m_Msg_8[0].m_item_no_1E = pData->item_5C.item_id_1C;
      v2 = 1;
      goto LABEL_39;
    case 6u:
      itemInfo(ItemMgr.m_wep_id_10, &info);
      if ( info.type_2 == 6 )
        dword_8679A4 = 1;
      switch ( pData->item_5C.item_id_1C )
      {
        case 5u:
        case 6u:
        case 8u:
        case 9u:
        case 0xAu:
        case 0x12u:
        case 0x13u:
        case 0x14u:
        case 0x15u:
        case 0x95u:
        case 0x97u:
          v18 = v3;
          if ( pG->playerHpCur_4FB4 >= pG->playerHpMax_4FB6 )
            goto LABEL_34;
          MessageControl::MesSet(&cMesCtrl, 0x12u, 0x64, v3, 0x411u, 0, 0, 5);
          break;
        default:
          v18 = v3;
LABEL_34:
          MessageControl::MesSet(&cMesCtrl, 0x11u, 0x64, v18, 0x411u, 0, 0, 5);
          break;
      }
      cMesCtrl.m_Msg_8[0].m_item_no_1E = pData->item_5C.item_id_1C;
      v2 = 1;
      goto LABEL_39;
    case 8u:
      goldAmount_4FA8 = pG->goldAmount_4FA8;
      v22 = cItemMgr::get(&ItemMgr, pData->item_5C.item_id_1C, pData->item_5C.item_num_20);
      v5 = pData->item_5C.item_id_1C;
      if ( v5 == 0x73 )
      {
        Message::setNumber(cMesCtrl.m_Msg_8, ItemMgr.m_bonus_time_28, 0, 0);
        MessageControl::MesSet(&cMesCtrl, 0xA3u, 0x64, v3, 0x11u, 0, 0, 5);
        SndCall(0, 0x40u, 0, 0, 0, 0);
        v2 = 0;
      }
      else if ( v5 == 0x75 )
      {
        Message::setNumber(cMesCtrl.m_Msg_8, ItemMgr.m_bonus_point_2C, 0, 0);
        MessageControl::MesSet(&cMesCtrl, 0xA4u, 0x64, v3, 0x11u, 0, 0, 5);
        SndCall(0, 0, 0, 0, 0, 0);
        v2 = 0;
      }
      else
      {
        v6 = pG->goldAmount_4FA8;
        if ( goldAmount_4FA8 < v6 )
          Message::setNumber(cMesCtrl.m_Msg_8, v6 - goldAmount_4FA8, 0, 0);
        MessageControl::MesSet(&cMesCtrl, 0x14u, 0x64, v3, 0x10000011u, 0, 0, 5);
        SndCall(0, 0x10u, 0, 0, 0, 0);
        v2 = 0;
      }
      goto LABEL_39;
    case 0xAu:
      if ( !SubScreenOpen(SS_OPEN_FILE, SS_ATTR_NULL) )
        SceSleep(1u);
      SubScreenWk.get_item_id_2F6 = pData->item_5C.item_id_1C;
      SubScreenWk.get_item_num_2F8 = 1;
      goto LABEL_39;
    case 0xEu:
      MessageControl::MesSet(&cMesCtrl, 0x11u, 0x64, v3, 0x2011u, 0, 0, 5);
      cMesCtrl.m_Msg_8[0].m_item_no_1E = pData->item_5C.item_id_1C;
      v2 = 1;
      goto LABEL_39;
    default:
      goto LABEL_39;
  }
}
// 8679A0: using guessed type int dword_8679A0;
// 8679A4: using guessed type int dword_8679A4;
// 8679A8: using guessed type __int16 word_8679A8;

//======================================================================
// sceAtFunc_item
// FO: 0x002BBB50 | RVA: 0x002BC750 | VA: 0x006BC750 | address: VERIFIED
// 1.1.0 FO: 0x002BC1B0 | RVA: 0x002BCDB0 | VA: 0x006BCDB0 | code: same
// called by: nobody found
//======================================================================
bool __cdecl sceAtFunc_item(SCE_AT_ITEM *pData2, cModel *pModel)
{
  SCE_TASK *v2; // eax
  SCE_TASK *v4; // eax

  KeyClear(0xF12000EFCF1000uLL);
  if ( byte_8678B8 )
  {
    FadeKill(FADE_NO_SCENARIO);
    FadeKill(FADE_NO_ROOM);
    byte_8678B8 = 0;
  }
  if ( itemZoom(pData2) )
  {
    v2 = SceExec(7u, sceAtGetItem, pData2, 0, SCE_PRIO_15, 0);
    if ( v2 )
    {
      SceSys.m_item_get_72 = 1;
      v2->pTask_8->kind_7 |= 2u;
      pData2->item_5C.pModel_C->setNoSuspend(pData2->item_5C.pModel_C, 1);
      return 1;
    }
  }
  else
  {
    v4 = SceExec(7u, sceAtGetItem_NoModel, pData2, 0, SCE_PRIO_15, 0);
    if ( v4 )
    {
      SceSys.m_item_get_72 = 1;
      v4->pTask_8->kind_7 |= 2u;
    }
  }
  return 1;
}
// 8678B8: using guessed type char byte_8678B8;

//======================================================================
// SceAtRoomSet
// FO: 0x002BBC20 | RVA: 0x002BC820 | VA: 0x006BC820 | address: VERIFIED
// 1.1.0 FO: 0x002BC280 | RVA: 0x002BCE80 | VA: 0x006BCE80 | code: same
// called by: ScenarioRoomInit
//======================================================================
void __cdecl SceAtRoomSet()
{
  uint32_t *p_pFirstEvent; // edi
  uint32_t v1; // eax
  unsigned int v2; // esi
  uint32_t *v3; // edi
  uint32_t v4; // eax
  unsigned int v5; // esi
  char v6; // al
  char v7; // al
  char v8; // al
  char v9; // al
  char v10; // al
  bool v11; // zf
  bool v12; // sf
  char v13; // al
  char v14; // al
  SCE_AT_DATA *v15; // eax
  SCE_AT_TYPE id_35; // cl

  p_pFirstEvent = &pS->pFirstEvent;
  while ( 1 )
  {
    v1 = *p_pFirstEvent;
    if ( *p_pFirstEvent == 0xFFFFFFFF )
      break;
    while ( 1 )
    {
      v2 = v1 & 0xFFFFFFFE;
      if ( (v1 & 1) == 0 )
        break;
      v1 = *(_DWORD *)v2;
      if ( *(_DWORD *)v2 == 0xFFFFFFFF )
        goto LABEL_5;
    }
    p_pFirstEvent = (uint32_t *)(v1 & 0xFFFFFFFE);
    if ( !v2 )
      break;
    switch ( *(_BYTE *)(v2 + 0x35) )
    {
      case 1:
        v6 = *(_BYTE *)(v2 + 0x38);
        if ( (v6 & 9) == 0 )
        {
          *(_BYTE *)(v2 + 0x38) = v6 & 0x80 | 8;
          *(_BYTE *)(v2 + 0x4A) = 0x10;
          *(_BYTE *)(v2 + 0x44) = 2;
          *(_BYTE *)(v2 + 0x53) = 1;
        }
        break;
      case 5:
        v7 = *(_BYTE *)(v2 + 0x38);
        if ( (v7 & 8) == 0 )
        {
          *(_BYTE *)(v2 + 0x38) = v7 & 0x80 | 8;
          *(_BYTE *)(v2 + 0x4A) = 1;
          *(_BYTE *)(v2 + 0x44) = 2;
        }
        break;
      case 8:
        v9 = *(_BYTE *)(v2 + 0x38);
        if ( (v9 & 8) == 0 )
        {
          *(_BYTE *)(v2 + 0x38) = v9 & 0x80 | 8;
          *(_BYTE *)(v2 + 0x4A) = 0x2F;
          *(_BYTE *)(v2 + 0x44) = 5;
        }
        break;
      case 0xB:
        if ( (*(_BYTE *)(v2 + 0x34) & 1) != 0 )
          sceAtSetScrAt((SCE_AT_DATA *)v2);
        break;
      case 0xE:
        v8 = *(_BYTE *)(v2 + 0x38);
        if ( (v8 & 8) == 0 )
        {
          *(_BYTE *)(v2 + 0x38) = v8 & 0x80 | 8;
          *(_BYTE *)(v2 + 0x4A) = 0x13;
          *(_BYTE *)(v2 + 0x44) = 5;
        }
        break;
      case 0x10:
        v10 = *(_BYTE *)(v2 + 0x38);
        if ( (v10 & 8) == 0 )
        {
          v11 = *(_BYTE *)(v2 + 0x6C) == 0;
          v12 = *(char *)(v2 + 0x6C) < 0;
          *(_BYTE *)(v2 + 0x38) = v10 & 0x80 | 8;
          *(_BYTE *)(v2 + 0x4A) = (v12 || v11) + 8;
          *(_BYTE *)(v2 + 0x44) = 5;
        }
        break;
      case 0x11:
        *(_BYTE *)(v2 + 0x38) = 1;
        break;
      case 0x12:
        v13 = *(_BYTE *)(v2 + 0x38);
        if ( (v13 & 8) == 0 )
        {
          *(_BYTE *)(v2 + 0x38) = v13 & 0x80 | 8;
          *(_BYTE *)(v2 + 0x4A) = 0x20;
          *(_BYTE *)(v2 + 0x44) = 5;
        }
        break;
      case 0x15:
        v14 = *(_BYTE *)(v2 + 0x38);
        if ( (v14 & 8) == 0 )
        {
          *(_BYTE *)(v2 + 0x38) = v14 & 0x80 | 8;
          *(_BYTE *)(v2 + 0x4A) = 0x43;
        }
        break;
      default:
        continue;
    }
  }
LABEL_5:
  v3 = &pS->pFirstEvent;
  while ( 1 )
  {
    v4 = *v3;
    if ( *v3 == 0xFFFFFFFF )
      break;
    while ( 1 )
    {
      v5 = v4 & 0xFFFFFFFE;
      if ( (v4 & 1) == 0 )
        break;
      v4 = *(_DWORD *)v5;
      if ( *(_DWORD *)v5 == 0xFFFFFFFF )
        return;
    }
    v3 = (uint32_t *)(v4 & 0xFFFFFFFE);
    if ( !v5 )
      break;
    if ( (*(_BYTE *)(v5 + 0x34) & 1) != 0 )
    {
      if ( *(_BYTE *)(v5 + 0x35) == 3 )
      {
        if ( *(_WORD *)(v5 + 0x78) == 0x1000 )
          EmReadSearch(0x24u, 0, 0);
        sceAtSetItem((SCE_AT_ITEM *)v5);
      }
      if ( pG->languageId_4FA3 )
      {
        if ( (*(_BYTE *)(v5 + 0x52) & 1) != 0 )
        {
LABEL_39:
          v15 = SceAtPtr(*(unsigned __int8 *)(v5 + 0x36));
          if ( v15 )
          {
            v15->be_flg_34 &= ~1u;
            id_35 = v15->id_35;
            if ( id_35 == SCE_TYPE_ITEM )
            {
              sceAtDeleteItem((SCE_AT_ITEM *)v15);
            }
            else if ( id_35 == SCE_TYPE_SCR_AT )
            {
              sceAtDeleteScrAt(v15);
            }
          }
          else
          {
            cLog::err_nullsubver(0, 0, "SceAtSetEnable(): AT NOT FOUND");
          }
        }
      }
      else if ( (*(_BYTE *)(v5 + 0x52) & 2) != 0 )
      {
        goto LABEL_39;
      }
    }
  }
}

//======================================================================
// SCE_AT_DATA_EmptyCountry
// FO: 0x002BBF10 | RVA: 0x002BCB10 | VA: 0x006BCB10 | address: VERIFIED
// 1.1.0 FO: 0x002BC570 | RVA: 0x002BD170 | VA: 0x006BD170 | code: same
// called by: nobody found
//======================================================================
void __thiscall SCE_AT_DATA_EmptyCountry(SCE_AT_DATA *this)
{
  this->country_52 = 0;
}

//======================================================================
// SceAdaHookShot
// FO: 0x002BBF20 | RVA: 0x002BCB20 | VA: 0x006BCB20 | address: VERIFIED
// 1.1.0 FO: 0x002BC580 | RVA: 0x002BD180 | VA: 0x006BD180 | code: same
// address taken by: sceAtFunc_ada_wire
//======================================================================
void __cdecl SceAdaHookShot(SCE_AT_DATA *pData)
{
  cPlayer *v1; // ebx
  Vec *p_EventParameters_5C; // esi
  cObj *Back; // edi
  int v4; // eax
  uint8_t EstIdPl0; // al
  uint8_t EstIdOm0; // al
  uint8_t SeSeqNo0; // al
  uint8_t SeSeqNo1; // al
  uint8_t v9; // al
  uint8_t v10; // al
  uint8_t EstIdPl1; // al
  uint8_t EstIdOm1; // al
  uint8_t EstIdPl2; // al
  uint8_t EstIdOm2; // al
  uint8_t EstIdPl3; // al
  uint8_t EstIdOm3; // al
  uint8_t v17; // al
  uint8_t v18; // al
  float frame; // [esp+18h] [ebp-38h]
  float framea; // [esp+18h] [ebp-38h]
  float frameb; // [esp+18h] [ebp-38h]
  float framec; // [esp+18h] [ebp-38h]
  cPlayer *pMod; // [esp+24h] [ebp-2Ch]
  Vec newAng; // [esp+28h] [ebp-28h] BYREF
  Vec pAng; // [esp+34h] [ebp-1Ch] BYREF
  Vec newPos; // [esp+40h] [ebp-10h] BYREF

  newAng.x = 0.0;
  v1 = pPL;
  p_EventParameters_5C = (Vec *)&pData->EventParameters_5C;
  newAng.y = *(float *)&pData->EventParameters_5C.buffer[0x24];
  pMod = pPL;
  newAng.z = 0.0;
  if ( (pG->Flags_STOP_0_170 & SPF_KEY) != 0 )
  {
    cLog::err_nullsubver(0, 0, "AdaHookShot : double");
LABEL_3:
    SceExit();
    return;
  }
  if ( pG->curPlType_4FC8 != PlayerType_Ada )
  {
    cLog::err_nullsubver(0, 0, "AdaHookShot : no ada");
    goto LABEL_3;
  }
  if ( pPL->r_no_0_FC == 4 )
    goto LABEL_3;
  KeyStop(0xF12000EFCF1000uLL);
  SubScreenWait(0x14);
  cDmgInfo::set(&pPL->m_DmgInfo_328, 0, 0x80u);
  SceSleep(1u);
  SndStrPlayBlock(1, WireDataTbl[pData->EventParameters_5C.buffer[0x28]].StrNo, 0.0);
  pPL->beginEvent(pPL, 0);
  MotionClear(pPL, 1u);
  cModel::setPos(pPL, p_EventParameters_5C);
  cModel::setAng(pPL, &newAng);
  v1->setLeftHand(v1, 7);
  cDmgInfo::set(&pPL->m_DmgInfo_328, 0, 0x80u);
  pPL->be_flag_4 &= ~0x10u;
  pPL->be_flag_4 |= 0x200000u;
  pPL->matUpdate(pPL);
  Back = cManager_cObj_::createBack(&ObjMgr, 0xB);
  if ( !Back )
  {
    cLog::err_nullsubver(0, 0, "AdaHookShot : no obm9d");
    SceExit();
  }
  if ( !cModel::modelInit(Back, (cModelData *)WireModTbl[0], WireModTbl[1]) )
  {
    cLog::err_nullsubver(0, 0, "AdaHookShot : obm9d modelInit() failed");
    cObjMgr::destroy(&ObjMgr, Back);
    SceExit();
  }
  newPos.x = 0.0;
  newPos.y = 0.0;
  newPos.z = 0.0;
  pAng.x = 0.0;
  pAng.y = 0.0;
  pAng.z = 0.0;
  cObjWep::parentSet((cObjWep *)Back, pPL, 0x10u, &newPos, &pAng);
  Back->setNoSuspend(Back, 1);
  Back->be_flag_4 |= 0x1000u;
  cModel::setPos(Back, &newPos);
  v4 = pData->EventParameters_5C.buffer[0x28];
  if ( WireDataTbl[v4].WireType == WireType1Mot )
  {
    MotionSetCore(pPL, &pPL->Motion_1D8, (uint16_t *)WireMotTbl[v4][0], 0, 0, (MOTION_FLAGS_mb)0x201u, 0.0, 0);
    MotionSetCore(
      Back,
      &Back->Motion_1D8,
      (uint16_t *)WireMotTbl[pData->EventParameters_5C.buffer[0x28]][1],
      0,
      0,
      (MOTION_FLAGS_mb)0x201u,
      0.0,
      0);
    EstIdPl0 = WireDataTbl[pData->EventParameters_5C.buffer[0x28]].EstIdPl0;
    if ( EstIdPl0 )
      EstSet_0(v1, 0xFFFFFFFF, 0, 0, 3u, EstIdPl0, ESP_CORE_FLAG_NONE, 0, v1, 0);
    EstIdOm0 = WireDataTbl[pData->EventParameters_5C.buffer[0x28]].EstIdOm0;
    if ( EstIdOm0 )
      EstSet_0(Back, 0xFFFFFFFF, 0, 0, 3u, EstIdOm0, ESP_CORE_FLAG_NONE, 0, Back, 0);
    cModel::setPos(pPL, p_EventParameters_5C);
    while ( !MotionGetState(pPL) )
    {
      SeSeqNo0 = WireDataTbl[pData->EventParameters_5C.buffer[0x28]].SeSeqNo0;
      if ( SeSeqNo0 )
      {
        frame = (float)SeSeqNo0;
        if ( MotionCheckCrossFrame(&pPL->Motion_1D8, frame) )
          SndCall(
            5u,
            WireDataTbl[pData->EventParameters_5C.buffer[0x28]].SeSNo0,
            &pPL->childParts_F4->cEm::cModel::world_70,
            0,
            0,
            pPL);
      }
      SeSeqNo1 = WireDataTbl[pData->EventParameters_5C.buffer[0x28]].SeSeqNo1;
      if ( SeSeqNo1 )
      {
        framea = (float)SeSeqNo1;
        if ( MotionCheckCrossFrame(&pPL->Motion_1D8, framea) )
          SndCall(
            5u,
            WireDataTbl[pData->EventParameters_5C.buffer[0x28]].SeSNo1,
            &pPL->childParts_F4->cEm::cModel::world_70,
            0,
            0,
            pPL);
      }
      SubScreenWait(0x14);
      SceSleep(1u);
    }
  }
  else
  {
    MotionClear(pPL, 1u);
    MotionSetCore(
      pPL,
      &pPL->Motion_1D8,
      (uint16_t *)WireMotTbl[pData->EventParameters_5C.buffer[0x28]][0],
      0,
      0,
      (MOTION_FLAGS_mb)0x201u,
      0.0,
      0);
    MotionSetCore(
      Back,
      &Back->Motion_1D8,
      (uint16_t *)WireMotTbl[pData->EventParameters_5C.buffer[0x28]][1],
      0,
      0,
      (MOTION_FLAGS_mb)0x201u,
      0.0,
      0);
    v9 = WireDataTbl[pData->EventParameters_5C.buffer[0x28]].EstIdPl0;
    if ( v9 )
      EstSet_0(pMod, 0xFFFFFFFF, 0, 0, 3u, v9, ESP_CORE_FLAG_NONE, 0, pMod, 0);
    v10 = WireDataTbl[pData->EventParameters_5C.buffer[0x28]].EstIdOm0;
    if ( v10 )
      EstSet_0(Back, 0xFFFFFFFF, 0, 0, 3u, v10, ESP_CORE_FLAG_NONE, 0, Back, 0);
    cModel::setPos(pPL, p_EventParameters_5C);
    while ( !MotionGetState(pPL) )
    {
      SubScreenWait(0x14);
      SceSleep(1u);
    }
    MotionClear(pPL, 1u);
    MotionSetCore(
      pPL,
      &pPL->Motion_1D8,
      (uint16_t *)WireMotTbl[pData->EventParameters_5C.buffer[0x28]][2],
      0,
      0,
      (MOTION_FLAGS_mb)0x201u,
      0.0,
      0);
    MotionSetCore(
      Back,
      &Back->Motion_1D8,
      (uint16_t *)WireMotTbl[pData->EventParameters_5C.buffer[0x28]][3],
      0,
      0,
      (MOTION_FLAGS_mb)0x201u,
      0.0,
      0);
    EstIdPl1 = WireDataTbl[pData->EventParameters_5C.buffer[0x28]].EstIdPl1;
    if ( EstIdPl1 )
      EstSet_0(pMod, 0xFFFFFFFF, 0, 0, 3u, EstIdPl1, ESP_CORE_FLAG_NONE, 0, pMod, 0);
    EstIdOm1 = WireDataTbl[pData->EventParameters_5C.buffer[0x28]].EstIdOm1;
    if ( EstIdOm1 )
      EstSet_0(Back, 0xFFFFFFFF, 0, 0, 3u, EstIdOm1, ESP_CORE_FLAG_NONE, 0, Back, 0);
    cModel::setPos(pPL, (Vec *)&pData->EventParameters_5C.buffer[0xC]);
    while ( !MotionGetState(pPL) )
    {
      SubScreenWait(0x14);
      SceSleep(1u);
    }
    MotionSetCore(
      pPL,
      &pPL->Motion_1D8,
      (uint16_t *)WireMotTbl[pData->EventParameters_5C.buffer[0x28]][4],
      0,
      0,
      (MOTION_FLAGS_mb)0x201u,
      0.0,
      0);
    MotionSetCore(
      Back,
      &Back->Motion_1D8,
      (uint16_t *)WireMotTbl[pData->EventParameters_5C.buffer[0x28]][5],
      0,
      0,
      (MOTION_FLAGS_mb)0x201u,
      0.0,
      0);
    EstIdPl2 = WireDataTbl[pData->EventParameters_5C.buffer[0x28]].EstIdPl2;
    if ( EstIdPl2 )
      EstSet_0(pMod, 0xFFFFFFFF, 0, 0, 3u, EstIdPl2, ESP_CORE_FLAG_NONE, 0, pMod, 0);
    EstIdOm2 = WireDataTbl[pData->EventParameters_5C.buffer[0x28]].EstIdOm2;
    if ( EstIdOm2 )
      EstSet_0(Back, 0xFFFFFFFF, 0, 0, 3u, EstIdOm2, ESP_CORE_FLAG_NONE, 0, Back, 0);
    cModel::setPos(pPL, p_EventParameters_5C);
    while ( !MotionGetState(pPL) )
    {
      SubScreenWait(0x14);
      SceSleep(1u);
    }
    MotionSetCore(
      pPL,
      &pPL->Motion_1D8,
      (uint16_t *)WireMotTbl[pData->EventParameters_5C.buffer[0x28]][6],
      0,
      0,
      (MOTION_FLAGS_mb)0x201u,
      0.0,
      0);
    MotionSetCore(
      Back,
      &Back->Motion_1D8,
      (uint16_t *)WireMotTbl[pData->EventParameters_5C.buffer[0x28]][7],
      0,
      0,
      (MOTION_FLAGS_mb)0x201u,
      0.0,
      0);
    EstIdPl3 = WireDataTbl[pData->EventParameters_5C.buffer[0x28]].EstIdPl3;
    if ( EstIdPl3 )
      EstSet_0(pMod, 0xFFFFFFFF, 0, 0, 3u, EstIdPl3, ESP_CORE_FLAG_NONE, 0, pMod, 0);
    EstIdOm3 = WireDataTbl[pData->EventParameters_5C.buffer[0x28]].EstIdOm3;
    if ( EstIdOm3 )
      EstSet_0(Back, 0xFFFFFFFF, 0, 0, 3u, EstIdOm3, ESP_CORE_FLAG_NONE, 0, Back, 0);
    cModel::setPos(pPL, (Vec *)&pData->EventParameters_5C.buffer[0xC]);
    while ( !MotionGetState(pPL) )
    {
      v17 = WireDataTbl[pData->EventParameters_5C.buffer[0x28]].SeSeqNo0;
      if ( v17 )
      {
        frameb = (float)v17;
        if ( MotionCheckCrossFrame(&pPL->Motion_1D8, frameb) )
          SndCall(
            5u,
            WireDataTbl[pData->EventParameters_5C.buffer[0x28]].SeSNo0,
            &pPL->childParts_F4->cEm::cModel::world_70,
            0,
            0,
            pPL);
      }
      v18 = WireDataTbl[pData->EventParameters_5C.buffer[0x28]].SeSeqNo1;
      if ( v18 )
      {
        framec = (float)v18;
        if ( MotionCheckCrossFrame(&pPL->Motion_1D8, framec) )
          SndCall(
            5u,
            WireDataTbl[pData->EventParameters_5C.buffer[0x28]].SeSNo1,
            &pPL->childParts_F4->cEm::cModel::world_70,
            0,
            0,
            pPL);
      }
      SubScreenWait(0x14);
      SceSleep(1u);
    }
    v1 = pMod;
  }
  pG->Flags_STOP_0_170 &= ~SPF_KEY;
  pPL->be_flag_4 |= 0x10u;
  cDmgInfo::clear(&v1->m_DmgInfo_328);
  pPL->endEvent(pPL, 2);
  pPL->setNoSuspend(pPL, 0);
  cObjMgr::destroy(&ObjMgr, Back);
  v1->setLeftHand(v1, 0x63);
  SubScreenWait(0x14);
  SceExit();
}
// 2BD180: could not find valid save-restore pair for edi
// 2BD180: could not find valid save-restore pair for esi

//======================================================================
// SceAtCheck
// FO: 0x002BCAC0 | RVA: 0x002BD6C0 | VA: 0x006BD6C0 | address: VERIFIED
// 1.1.0 FO: 0x002BD120 | RVA: 0x002BDD20 | VA: 0x006BDD20 | code: same
// called by: gameMainLoop
//======================================================================
void __cdecl SceAtCheck()
{
  uint32_t *p_pFirstEvent; // edi
  uint32_t v1; // eax
  SCE_AT_SYS *v2; // eax
  uint32_t *v3; // esi
  uint32_t v4; // ecx
  unsigned int v5; // eax
  int v6; // eax
  unsigned int v7; // edi
  SCE_AT_DATA *v8; // eax
  SCE_AT_TYPE v9; // cl
  SCE_AT_DATA *v10; // eax
  SCE_AT_TYPE v11; // cl
  cEm *EmPtrFromList; // eax
  char curEmListNumber_4FB3; // al
  SCE_AT_DATA *v14; // eax
  SCE_AT_TYPE id_35; // cl
  char v16; // al
  char v17; // al
  SCE_AT_DATA *v18; // eax
  SCE_AT_TYPE v19; // cl
  SCE_AT_DATA *v20; // eax
  SCE_AT_TYPE v21; // cl
  cEm *v22; // eax
  SCE_AT_DATA_ITEM *v23; // esi
  cEmItem *v24; // ebx
  unsigned __int8 v25; // cl
  float *v26; // eax
  float v27; // eax
  _DWORD *v28; // eax
  int v29; // edx
  uint16_t v30; // cx
  unsigned __int8 v31; // cl
  float *v32; // eax
  float v33; // eax
  cModel *v34; // ecx
  cModel *v35; // edx
  int v36; // ebx
  uint16_t v37; // ax
  uint16_t v38; // cx
  unsigned __int8 v39; // cl
  float *v40; // eax
  float v41; // eax
  int v42; // eax
  cModel *v43; // edx
  unsigned __int16 *v44; // ecx
  uint32_t v45; // eax
  SCE_AT_DATA *v46; // eax
  SCE_AT_TYPE v47; // cl
  int v48; // eax
  uint32_t i; // edi
  cSubChar *v50; // esi
  uint8_t id_100; // al
  int v52; // eax
  ITEM_INFO info; // [esp+18h] [ebp-44h] BYREF
  float Floor; // [esp+20h] [ebp-3Ch]
  Vec *pos; // [esp+24h] [ebp-38h] BYREF
  Vec newAng; // [esp+28h] [ebp-34h] BYREF
  Vec v57; // [esp+34h] [ebp-28h] BYREF
  Vec v58; // [esp+40h] [ebp-1Ch] BYREF
  Vec v59; // [esp+4Ch] [ebp-10h] BYREF

  if ( ((SubCharGetStatus() & 0x4000000) != 0
     || (SubCharGetStatus() & 0x8000000) != 0
     || (SubCharGetStatus() & 0x10000000) != 0
     || pS->m_hide_active_98)
    && (pG->Flags_STATUS_0_501C[0] & STA_DIEDEMO) == 0 )
  {
    SceAtCheckHideProc();
  }
  p_pFirstEvent = &pS->pFirstEvent;
  while ( 1 )
  {
    v1 = *p_pFirstEvent;
    if ( *p_pFirstEvent == 0xFFFFFFFF )
      break;
    while ( 1 )
    {
      p_pFirstEvent = (uint32_t *)(v1 & 0xFFFFFFFE);
      if ( (v1 & 1) == 0 )
        break;
      v1 = *p_pFirstEvent;
      if ( *p_pFirstEvent == 0xFFFFFFFF )
        goto LABEL_11;
    }
    if ( !p_pFirstEvent )
      break;
    if ( *((_BYTE *)p_pFirstEvent + 0x46) == 1 )
    {
      EmPtrFromList = GetEmPtrFromList(*((unsigned __int8 *)p_pFirstEvent + 0x47));
      if ( !EmPtrFromList )
      {
        curEmListNumber_4FB3 = pG->curEmListNumber_4FB3;
        if ( curEmListNumber_4FB3 < 0
          || ((0x80000000 >> (*((_BYTE *)p_pFirstEvent + 0x47) & 0x1F))
            & pG->Em_flg_502C[curEmListNumber_4FB3][*((unsigned __int8 *)p_pFirstEvent + 0x47) >> 5]) == 0 )
        {
          goto LABEL_80;
        }
LABEL_51:
        if ( (p_pFirstEvent[0xD] & 1) != 0 )
        {
          v14 = SceAtPtr(*((unsigned __int8 *)p_pFirstEvent + 0x36));
          if ( !v14 )
            goto LABEL_53;
          id_35 = v14->id_35;
          v14->be_flg_34 &= ~1u;
          if ( id_35 == SCE_TYPE_ITEM )
          {
            sceAtDeleteItem((SCE_AT_ITEM *)v14);
          }
          else if ( id_35 == SCE_TYPE_SCR_AT )
          {
            sceAtDeleteScrAt(v14);
          }
        }
        else
        {
          if ( *((_BYTE *)p_pFirstEvent + 0x35) != 3 )
            goto LABEL_74;
          v16 = *((_BYTE *)p_pFirstEvent + 0x80);
          if ( !v16 || v16 == 6 )
            *((_BYTE *)p_pFirstEvent + 0x80) = sceAtCheckItemEffectCol(*((_WORD *)p_pFirstEvent + 0x3C));
          v17 = *((_BYTE *)p_pFirstEvent + 0x80);
          if ( v17 == 7
            || v17 == 8
            || (itemInfo(*((_WORD *)p_pFirstEvent + 0x3C), &info), info.type_2 == 5)
            || info.type_2 == 7
            || info.type_2 == 0xE )
          {
LABEL_74:
            v20 = SceAtPtr(*((unsigned __int8 *)p_pFirstEvent + 0x36));
            if ( v20 )
            {
              v20->be_flg_34 |= 1u;
              v21 = v20->id_35;
              if ( v21 == SCE_TYPE_ITEM )
              {
                sceAtSetItem((SCE_AT_ITEM *)v20);
              }
              else if ( v21 == SCE_TYPE_SCR_AT )
              {
                sceAtSetScrAt(v20);
              }
            }
            else
            {
LABEL_53:
              cLog::err_nullsubver(0, 0, "SceAtSetEnable(): AT NOT FOUND");
            }
          }
          else
          {
            v18 = SceAtPtr(*((unsigned __int8 *)p_pFirstEvent + 0x36));
            if ( v18 )
            {
              v19 = v18->id_35;
              v18->be_flg_34 |= 1u;
              if ( v19 == SCE_TYPE_ITEM )
              {
                sceAtSetItem((SCE_AT_ITEM *)v18);
              }
              else if ( v19 == SCE_TYPE_SCR_AT )
              {
                sceAtSetScrAt(v18);
              }
            }
            else
            {
              cLog::err_nullsubver(0, 0, "SceAtSetEnable(): AT NOT FOUND");
            }
            sceAtItemFlgOn((SCE_AT_DATA_ITEM *)(p_pFirstEvent + 0x17));
            *((_WORD *)p_pFirstEvent + 0x4D) = 0xF40;
            *((_BYTE *)p_pFirstEvent + 0x84) |= 0x20u;
          }
        }
        *((_WORD *)p_pFirstEvent + 0x23) = 0;
        goto LABEL_80;
      }
      if ( *((_BYTE *)p_pFirstEvent + 0x35) == 3 )
      {
        if ( cEm::checkStatus(EmPtrFromList, EM_STATUS_ITEMSET) )
          goto LABEL_51;
      }
      else if ( !cEm::checkStatus(EmPtrFromList, EM_STATUS_ACTIVE) )
      {
        goto LABEL_51;
      }
LABEL_80:
      if ( *((_BYTE *)p_pFirstEvent + 0x35) == 3 && (p_pFirstEvent[0x21] & 1) == 0 )
      {
        v22 = GetEmPtrFromList(*((unsigned __int8 *)p_pFirstEvent + 0x47));
        if ( v22 )
        {
          if ( (p_pFirstEvent[0x21] & 1) == 0 )
            SceAtSetEmItem(v22, (SCE_AT_ITEM *)p_pFirstEvent);
        }
      }
    }
    else if ( *((_BYTE *)p_pFirstEvent + 0x46) == 2 )
    {
      if ( getRoomEtcBreak(*((unsigned __int8 *)p_pFirstEvent + 0x47), (cEm **)&pos, 0) )
      {
        if ( (*(_BYTE *)GetEtcFlgPtr(*((unsigned __int8 *)p_pFirstEvent + 0x47), pG->curRoomId_4FAC) & 1) != 0 )
        {
          if ( (p_pFirstEvent[0xD] & 1) != 0 )
          {
            v8 = SceAtPtr(*((unsigned __int8 *)p_pFirstEvent + 0x36));
            if ( !v8 )
              goto LABEL_31;
            v9 = v8->id_35;
            v8->be_flg_34 &= ~1u;
            if ( v9 == SCE_TYPE_ITEM )
            {
              sceAtDeleteItem((SCE_AT_ITEM *)v8);
              *((_WORD *)p_pFirstEvent + 0x23) = 0;
            }
            else
            {
              if ( v9 != SCE_TYPE_SCR_AT )
                goto LABEL_41;
              sceAtDeleteScrAt(v8);
              *((_WORD *)p_pFirstEvent + 0x23) = 0;
            }
          }
          else
          {
            v10 = SceAtPtr(*((unsigned __int8 *)p_pFirstEvent + 0x36));
            if ( v10 )
            {
              v11 = v10->id_35;
              v10->be_flg_34 |= 1u;
              if ( v11 == SCE_TYPE_ITEM )
              {
                sceAtSetItem((SCE_AT_ITEM *)v10);
LABEL_41:
                *((_WORD *)p_pFirstEvent + 0x23) = 0;
              }
              else
              {
                if ( v11 != SCE_TYPE_SCR_AT )
                  goto LABEL_41;
                sceAtSetScrAt(v10);
                *((_WORD *)p_pFirstEvent + 0x23) = 0;
              }
            }
            else
            {
LABEL_31:
              cLog::err_nullsubver(0, 0, "SceAtSetEnable(): AT NOT FOUND");
              *((_WORD *)p_pFirstEvent + 0x23) = 0;
            }
          }
        }
      }
      else
      {
        cLog::err_nullsubver(
          4u,
          0,
          "ITEM SET[%d] failed: ETC[%d] not found",
          *((unsigned __int8 *)p_pFirstEvent + 0x36) - 0x80,
          *((unsigned __int8 *)p_pFirstEvent + 0x47));
      }
    }
  }
LABEL_11:
  if ( (pG->Flags_STOP_0_170 & SPF_SCE_AT) != 0 )
    return;
  checkReleaseModelTbl();
  v2 = pS;
  pG->Flags_ROOM_0_174[2] = 0;
  pG->Flags_ROOM_0_174[3] = 0;
  bzero(v2->m_hit_flg_10, 0x20u);
  bzero(pS->m_exec_flg_30, 0x20u);
  if ( (pG->Flags_DEBUG_2_68 & DBG_NO_SCE_EXE) != 0 )
    return;
  cItemMgr::flagclear(&ItemMgr);
  v3 = &pS->pFirstEvent;
  while ( 1 )
  {
    v4 = *v3;
    if ( *v3 == 0xFFFFFFFF )
      break;
    while ( 1 )
    {
      v5 = v4 & 0xFFFFFFFE;
      if ( (v4 & 1) == 0 )
        break;
      v4 = *(_DWORD *)v5;
      if ( *(_DWORD *)v5 == 0xFFFFFFFF )
        goto LABEL_17;
    }
    v3 = (uint32_t *)(v4 & 0xFFFFFFFE);
    if ( !v5 )
      break;
    if ( (*(_BYTE *)(v5 + 0x34) & 1) != 0 && !*(_BYTE *)(v5 + 0x35) )
      bzero((void *)(v5 + 0x5C), 0x40u);
  }
LABEL_17:
  *(_DWORD *)&info.id_0 = &pS->pFirstEvent;
  while ( 1 )
  {
    v6 = **(_DWORD **)&info.id_0;
    if ( **(_DWORD **)&info.id_0 == 0xFFFFFFFF )
      break;
    while ( 1 )
    {
      v7 = v6 & 0xFFFFFFFE;
      if ( (v6 & 1) == 0 )
        break;
      v6 = *(_DWORD *)v7;
      if ( *(_DWORD *)v7 == 0xFFFFFFFF )
        goto LABEL_21;
    }
    *(_DWORD *)&info.id_0 = v6 & 0xFFFFFFFE;
    if ( !v7 )
      break;
    if ( (*(_BYTE *)(v7 + 0x34) & 1) == 0 || *(_BYTE *)(v7 + 0x35) != 3 )
      continue;
    v23 = (SCE_AT_DATA_ITEM *)(v7 + 0x5C);
    sceAtItemFindFlgCk(*(_WORD *)(v7 + 0x7A), *(_WORD *)(v7 + 0x7E));
    if ( (*(_BYTE *)(v7 + 0x84) & 0x10) != 0 )
    {
      v24 = *(cEmItem **)(v7 + 0x68);
      if ( v24 )
      {
        if ( cEmItem::ckStatus(*(cEmItem **)(v7 + 0x68)) == 3 )
        {
          v25 = *(_BYTE *)(v7 + 0x99);
          if ( v25 )
          {
            v26 = *(float **)(v7 + 0x68);
            v59.x = v26[0x25];
            v59.y = v26[0x26];
            v27 = v26[0x27];
            v59.y = v59.y - 300.0;
            v59.z = v27;
            SndCall(6u, v25, &v59, 0, 0, 0);
            *(_BYTE *)(v7 + 0x99) = 0;
          }
        }
        if ( cEmItem::ckStatus(v24) == 1 )
        {
          v28 = *(_DWORD **)(v7 + 0x68);
          *(_BYTE *)(v7 + 0x84) &= ~0x10u;
          v23->item_pos_0.x = (float)v28[0x25];
          *(_DWORD *)(v7 + 0x60) = v28[0x26];
          v29 = v28[0x27];
          LOWORD(v28) = *(_WORD *)(v7 + 0x7E);
          v30 = *(_WORD *)(v7 + 0x7A);
          *(_DWORD *)(v7 + 0x64) = v29;
          *(float *)(v7 + 0x60) = *(float *)(v7 + 0x60) + 100.0;
          SceAtItemFindFlgOn(v30, (uint16_t)v28);
          v31 = *(_BYTE *)(v7 + 0x98);
          if ( v31 )
          {
            v32 = *(float **)(v7 + 0x68);
            v58.x = v32[0x25];
            v58.y = v32[0x26];
            v33 = v32[0x27];
            v58.y = v58.y + 300.0;
            v58.z = v33;
            SndCall(6u, v31, &v58, 0, 0, 0);
          }
          if ( (*(_BYTE *)(v7 + 0x84) & 2) == 0 )
            SceAtItemAutoArea((AREA_HIT_DATA *)(v7 + 4), &v24->pos_94, *(float *)(v7 + 0x88));
          v34 = *(cModel **)(v7 + 0x68);
          if ( v34 )
          {
            newAng.x = 0.0;
            newAng.y = 0.0;
            newAng.z = 0.0;
            cModel::setAng(v34, &newAng);
          }
          sceAtItemEffDelete(v23);
          v35 = *(cModel **)(v7 + 0x68);
          *(_BYTE *)(v7 + 0x80) = 2;
          sceAtItemEffSet((SCE_AT_ITEM *)v7, v35);
          sceAtCheckItemModelParent((SCE_AT_ITEM *)v7);
        }
      }
    }
    if ( (*(_BYTE *)(v7 + 0x84) & 0x40) != 0 )
    {
      if ( *(_DWORD *)(v7 + 0x68) )
      {
        v36 = *(_DWORD *)(v7 + 0x68);
        pos = (Vec *)(v36 + 0x94);
        Floor = cSatMgr::getFloor(&EatMgr, (Vec *)(v36 + 0x94), 0, 0.0, 100000.0, 0);
        *(float *)(v36 + 0x98) = *(float *)(v36 + 0x98) - pG->deltaTime_70 * *(float *)(v36 + 0x330);
        *(float *)(v36 + 0x330) = pG->deltaTime_70 * 10.0 + *(float *)(v36 + 0x330);
        if ( Floor > (double)*(float *)(v36 + 0x98) )
        {
          *(float *)(v36 + 0x98) = Floor;
          v37 = *(_WORD *)(v7 + 0x7E);
          v38 = *(_WORD *)(v7 + 0x7A);
          *(_BYTE *)(v7 + 0x84) &= ~0x40u;
          SceAtItemFindFlgOn(v38, v37);
          v39 = *(_BYTE *)(v7 + 0x98);
          if ( v39 )
          {
            v40 = *(float **)(v7 + 0x68);
            v57.x = v40[0x25];
            v57.y = v40[0x26];
            v41 = v40[0x27];
            v57.y = v57.y + 300.0;
            v57.z = v41;
            SndCall(6u, v39, &v57, 0, 0, 0);
          }
          if ( (*(_BYTE *)(v7 + 0x84) & 2) == 0 )
            SceAtItemAutoArea((AREA_HIT_DATA *)(v7 + 4), pos, *(float *)(v7 + 0x88));
          v42 = *(_DWORD *)(v7 + 0x68);
          if ( v42 )
          {
            *(float *)(v42 + 0xA0) = 0.0;
            *(float *)(*(_DWORD *)(v7 + 0x68) + 0xA4) = 0.0;
            *(float *)(*(_DWORD *)(v7 + 0x68) + 0xA8) = 0.0;
          }
          sceAtItemEffDelete(v23);
          v43 = *(cModel **)(v7 + 0x68);
          *(_BYTE *)(v7 + 0x80) = 2;
          sceAtItemEffSet((SCE_AT_ITEM *)v7, v43);
          sceAtCheckItemModelParent((SCE_AT_ITEM *)v7);
        }
      }
    }
    if ( (*(_BYTE *)(v7 + 0x84) & 0x20) == 0 )
      continue;
    v44 = (unsigned __int16 *)(v7 + 0x9A);
    if ( !*(_WORD *)(v7 + 0x9A) )
    {
      v45 = *(unsigned __int8 *)(v7 + 0x36);
      *(_BYTE *)(v7 + 0x84) &= ~0x20u;
      v46 = SceAtPtr(v45);
      if ( v46 )
      {
        v47 = v46->id_35;
        v46->be_flg_34 &= ~1u;
        if ( v47 == SCE_TYPE_ITEM )
        {
          sceAtDeleteItem((SCE_AT_ITEM *)v46);
        }
        else if ( v47 == SCE_TYPE_SCR_AT )
        {
          sceAtDeleteScrAt(v46);
        }
      }
      else
      {
        cLog::err_nullsubver(0, 0, "SceAtSetEnable(): AT NOT FOUND");
      }
      v48 = *(_DWORD *)(v7 + 0x68);
      if ( v48 )
      {
        if ( *(_BYTE *)(v48 + 0x12E) )
        {
          if ( *(_BYTE *)(v48 + 0x12E) == 1 )
          {
            cObjMgr::destroy(&ObjMgr, *(cObj **)(v7 + 0x68));
            goto LABEL_134;
          }
        }
        else
        {
          cEmMgr::destroy(&EmMgr, *(cEm **)(v7 + 0x68));
LABEL_134:
          *(_DWORD *)(v7 + 0x68) = 0;
        }
      }
      if ( (*(_BYTE *)(v7 + 0x34) & 4) != 0 )
      {
        Mem_free((void *)v7);
        DelPrim(&pS->pFirstEvent, (uint32_t *)v7);
      }
      continue;
    }
    if ( !(pG->frameCounter_530C % 30) )
    {
      pos = (Vec *)(int)(pG->deltaTime_70 * 64.0);
      if ( *v44 <= (unsigned __int16)pos )
        *v44 = 0;
      else
        *v44 -= (unsigned __int16)pos;
      if ( FixedFrame::operator==(v44, 6) )
      {
        sceAtItemEffDelete(v23);
        sceAtItemDisappearEffSet((SCE_AT_ITEM *)v7, 0);
      }
    }
  }
LABEL_21:
  sceAtCamCtrlCheck();
  if ( (pS->m_system_flag_90 & 0x80000000) != 0 )
  {
    if ( (pG->Flags_STATUS_0_501C[0] & STA_PL_CHECK) != 0 )
      pS->m_system_flag_90 &= ~0x80000000;
    else
      pG->Flags_STATUS_0_501C[0] &= ~STA_PL_CHECK2;
  }
  sceAtCheck_main(pPL, 1u);
  for ( i = 0; i < EmMgr.m_nArray_8; ++i )
  {
    v50 = (cSubChar *)((char *)EmMgr.m_Array_4 + i * EmMgr.m_blockSize_C);
    if ( pSUB && pSUB == v50 )
    {
      sceAtCheck_main(v50, 8u);
    }
    else
    {
      id_100 = v50->id_100;
      switch ( id_100 )
      {
        case 0u:
        case 0x21u:
        case 0x23u:
        case 0x24u:
        case 0x26u:
        case 0x27u:
        case 0x28u:
        case 0x29u:
        case 0x2Au:
        case 0x2Eu:
        case 0x3Bu:
          continue;
        case 0x55u:
          goto LABEL_144;
        default:
          if ( id_100 < 0x50u )
          {
LABEL_144:
            LOBYTE(v52) = EmMoveActiveCheck((cEm *)((char *)EmMgr.m_Array_4 + i * EmMgr.m_blockSize_C));
            if ( v52 )
              sceAtCheck_main(v50, 2u);
          }
          break;
      }
    }
  }
  pG->Flags_STATUS_0_501C[0] &= ~STA_PL_CHECK;
  pG->Flags_STATUS_0_501C[0] &= ~STA_PL_CHECK2;
}
// 2BE6EB: variable 'v52' is possibly undefined

//======================================================================
// sceAtFunc_ada_wire
// FO: 0x002BD7D0 | RVA: 0x002BE3D0 | VA: 0x006BE3D0 | address: VERIFIED
// 1.1.0 FO: 0x002BDE30 | RVA: 0x002BEA30 | VA: 0x006BEA30 | code: same
// called by: nobody found
//======================================================================
bool __cdecl sceAtFunc_ada_wire(SCE_AT_DATA *pData, cModel *pModel)
{
  SceExec(0x14u, SceAdaHookShot, pData, 0, SCE_PRIO_2, 0);
  return 0;
}

//======================================================================
// SceAtExecRoomJump
// FO: 0x002BD800 | RVA: 0x002BE400 | VA: 0x006BE400 | address: VERIFIED
// 1.1.0 FO: 0x002BDE60 | RVA: 0x002BEA60 | VA: 0x006BEA60 | code: same
// called by: MovieBrowserExec, R120Event, R121Event, R122EventS40, R129EventS00_mb, R12aEventS20_mb, R12bEventS00_mb, R12cEventS10_mb (+76 more)
//======================================================================
void __cdecl SceAtExecRoomJump(uint16_t room_no, Vec *pos, Vec *ang, uint8_t part_no, int a5)
{
  double z; // st7
  SCE_AT_DATA Data; // [esp+Ch] [ebp-A0h] BYREF

  Data.country_52 = 0;
  bzero(&Data, 0x9Cu);
  *(float *)Data.EventParameters_5C.buffer = pos->x;
  *(float *)&Data.EventParameters_5C.buffer[4] = pos->y;
  z = pos->z;
  Data.EventParameters_5C.buffer[0x11] = room_no;
  *(float *)&Data.EventParameters_5C.buffer[8] = z;
  *(float *)&Data.EventParameters_5C.buffer[0xC] = ang->y;
  Data.EventParameters_5C.buffer[0x10] = HIBYTE(room_no);
  Data.EventParameters_5C.buffer[0x18] = part_no;
  *(_DWORD *)&Data.EventParameters_5C.buffer[0x14] = 0;
  *(_WORD *)&Data.EventParameters_5C.buffer[0x12] = 0;
  if ( a5 )
    Data.EventParameters_5C.buffer[0x1B] = a5;
  sceAtFunc_door(&Data, 0);
}

//======================================================================
// call_fabs_2BE4C0
// FO: 0x002BD8C0 | RVA: 0x002BE4C0 | VA: 0x006BE4C0 | address: VERIFIED
// 1.1.0 FO: 0x002BDF20 | RVA: 0x002BEB20 | VA: 0x006BEB20 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
//======================================================================
double __cdecl call_fabs_2BE4C0(float a1)
{
  return (float)fabs(a1);
}

//======================================================================
// Flags_EXTRA_SetBit
// FO: 0x002BD8E0 | RVA: 0x002BE4E0 | VA: 0x006BE4E0 | address: VERIFIED
// 1.1.0 FO: 0x002BDF40 | RVA: 0x002BEB40 | VA: 0x006BEB40 | code: same
// called by: titleSub
//======================================================================
void __cdecl Flags_EXTRA_SetBit(EXTRA_FLAG a1)
{
  pSys->flags_EXTRA_4[a1 >> 5] |= 0x80000000 >> (a1 & 0x1F);
}

//======================================================================
// SystemSave_setBit_2BE510
// FO: 0x002BD910 | RVA: 0x002BE510 | VA: 0x006BE510 | address: VERIFIED
// 1.1.0 FO: 0x002BDF70 | RVA: 0x002BEB70 | VA: 0x006BEB70 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
//======================================================================
DWORD *__cdecl SystemSave_setBit_2BE510(unsigned int a1)
{
  DWORD *result; // eax

  result = &pSys->SystemSave_flags_28 + (a1 >> 5);
  *result |= 0x80000000 >> (a1 & 0x1F);
  return result;
}

//======================================================================
// field_set_7_2BE540
// FO: 0x002BD940 | RVA: 0x002BE540 | VA: 0x006BE540 | address: VERIFIED
// 1.1.0 FO: 0x002BDFA0 | RVA: 0x002BEBA0 | VA: 0x006BEBA0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
char __thiscall field_set_7_2BE540(_BYTE *this, char a2)
{
  *(this + 7) = a2;
  return a2;
}

//======================================================================
// field_get_7_2BE550
// FO: 0x002BD950 | RVA: 0x002BE550 | VA: 0x006BE550 | address: VERIFIED
// 1.1.0 FO: 0x002BDFB0 | RVA: 0x002BEBB0 | VA: 0x006BEBB0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
char __thiscall field_get_7_2BE550(_BYTE *this)
{
  return *(this + 7);
}

//======================================================================
// cModel_setPosXYZ_2BE560
// FO: 0x002BD960 | RVA: 0x002BE560 | VA: 0x006BE560 | address: VERIFIED
// 1.1.0 FO: 0x002BDFC0 | RVA: 0x002BEBC0 | VA: 0x006BEBC0 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void __thiscall cModel_setPosXYZ_2BE560(cModel *this, float a2, float a3, float a4)
{
  Vec newPos; // [esp+0h] [ebp-10h] BYREF

  newPos.x = a2;
  newPos.y = a3;
  newPos.z = a4;
  cModel::setPos(this, &newPos);
}

//======================================================================
// copy2Fields_2BE5B0
// FO: 0x002BD9B0 | RVA: 0x002BE5B0 | VA: 0x006BE5B0 | address: VERIFIED
// 1.1.0 FO: 0x002BE010 | RVA: 0x002BEC10 | VA: 0x006BEC10 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int __thiscall copy2Fields_2BE5B0(_DWORD *this, char a2)
{
  int result; // eax

  result = *(this + 2);
  *(_BYTE *)(result + 7) = a2;
  return result;
}

//======================================================================
// sub_2BE5D0
// FO: 0x002BD9D0 | RVA: 0x002BE5D0 | VA: 0x006BE5D0 | address: VERIFIED
// 1.1.0 FO: 0x002BE030 | RVA: 0x002BEC30 | VA: 0x006BEC30 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
char __thiscall sub_2BE5D0(_DWORD *this)
{
  return *(_BYTE *)(*(this + 2) + 7);
}

//======================================================================
// sub_2BE5E0
// FO: 0x002BD9E0 | RVA: 0x002BE5E0 | VA: 0x006BE5E0 | address: VERIFIED
// 1.1.0 FO: 0x002BE040 | RVA: 0x002BEC40 | VA: 0x006BEC40 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
char __thiscall sub_2BE5E0(int this, char a2, __int16 a3)
{
  *(_BYTE *)(this + 1) = 1;
  *(_BYTE *)(this + 0x70) = a2;
  *(_WORD *)(this + 0x74) = a3;
  return a2;
}

//======================================================================
// clear1Fields_2BE600
// FO: 0x002BDA00 | RVA: 0x002BE600 | VA: 0x006BE600 | address: VERIFIED
// 1.1.0 FO: 0x002BE060 | RVA: 0x002BEC60 | VA: 0x006BEC60 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void __thiscall clear1Fields_2BE600(_BYTE *this)
{
  *(this + 1) = 0;
}

//======================================================================
// wrap_malloc_2BE610
// FO: 0x002BDA10 | RVA: 0x002BE610 | VA: 0x006BE610 | address: VERIFIED
// 1.1.0 FO: 0x002BE070 | RVA: 0x002BEC70 | VA: 0x006BEC70 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void *wrap_malloc_2BE610()
{
  return malloc(8u);
}

//======================================================================
// cQlocLocalisedText::create
// FO: 0x002BDA20 | RVA: 0x002BE620 | VA: 0x006BE620 | address: VERIFIED
// 1.1.0 FO: 0x002BE080 | RVA: 0x002BEC80 | VA: 0x006BEC80 | code: same
// called by: KeyboardRemapHandler, Menu_ProcessInput, MessageDisplay::move, SceExecKariEvent, SceMesSet, cCard::cardMesSet, cCard::cardMesSet_0, cCard::saveMain (+1 more)
//======================================================================
cQlocLocalisedText *__cdecl cQlocLocalisedText::create()
{
  cQlocLocalisedText *result; // eax
  cQlocLocalisedText *v1; // eax
  cQlocLocalisedText *v2; // eax

  result = pBlock;
  if ( !pBlock )
  {
    v1 = (cQlocLocalisedText *)malloc(8u);
    if ( v1 )
      v2 = cQlocLocalisedText::cQlocLocalisedText(v1);
    else
      v2 = 0;
    pBlock = v2;
    cQlocLocalisedText::sub_4251D0(v2, &NullStr);
    return pBlock;
  }
  return result;
}

//======================================================================
// dynInit_flt_8678C0_plusPi_6FE240
// FO: 0x006FD640 | RVA: 0x006FE240 | VA: 0x00AFE240 | address: VERIFIED
// 1.1.0 FO: 0x006FE990 | RVA: 0x006FF590 | VA: 0x00AFF590 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_8678C0_plusPi_6FE240()
{
  flt_8678C0 = flt_814674 + 3.141592741012573;
}
// 814674: using guessed type float flt_814674;
// 8678C0: using guessed type float flt_8678C0;

