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
SCE_AT_DATA *sceAtSetOtStart()
{
  return (SCE_AT_DATA *)&pS->pFirstEvent;
}

//======================================================================
// sceAtGetOtAddr
// FO: 0x002B2160 | RVA: 0x002B2D60 | VA: 0x006B2D60 | address: VERIFIED
// 1.1.0 FO: 0x002B27C0 | RVA: 0x002B33C0 | VA: 0x006B33C0 | code: same
// called by: destroy_2, em10SetTakeawayPos, r206_GetKeyItemAtari, r206_destroy_key_atari, r206_snipe, r234_GetKeyItemAtari_mb, r234_destroy_key_atari_mb
//======================================================================
SCE_AT_DATA *sceAtGetOtAddr(SCE_AT_DATA *pData)
{
  uint32_t tag;
  SCE_AT_DATA *result;

  tag = pData->tag_0;
  if ( pData->tag_0 == 0xFFFFFFFF )
    return 0;
  while ( 1 )
  {
    result = (SCE_AT_DATA *)(tag & 0xFFFFFFFE);
    if ( (tag & 1) == 0 )
      break;
    tag = result->tag_0;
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
void SceAtClearHitFlg()
{
  bzero(pS->m_hit_flg_10, 0x20u);
}

//======================================================================
// SceAtSetHitFlg
// FO: 0x002B21B0 | RVA: 0x002B2DB0 | VA: 0x006B2DB0 | address: VERIFIED
// 1.1.0 FO: 0x002B2810 | RVA: 0x002B3410 | VA: 0x006B3410 | code: same
// called by: nobody found
//======================================================================
void SceAtSetHitFlg(uint32_t at_no)
{
  pS->m_hit_flg_10[at_no >> 5] |= 0x80000000 >> (at_no & 0x1F);
}

//======================================================================
// SceAtClearExecFlg
// FO: 0x002B21E0 | RVA: 0x002B2DE0 | VA: 0x006B2DE0 | address: VERIFIED
// 1.1.0 FO: 0x002B2840 | RVA: 0x002B3440 | VA: 0x006B3440 | code: same
// called by: nobody found
//======================================================================
void SceAtClearExecFlg()
{
  bzero(pS->m_exec_flg_30, 0x20u);
}

//======================================================================
// SceAtSetExecFlg
// FO: 0x002B2200 | RVA: 0x002B2E00 | VA: 0x006B2E00 | address: VERIFIED
// 1.1.0 FO: 0x002B2860 | RVA: 0x002B3460 | VA: 0x006B3460 | code: same
// called by: cActionButton::move
//======================================================================
void SceAtSetExecFlg(uint32_t at_no)
{
  pS->m_exec_flg_30[at_no >> 5] |= 0x80000000 >> (at_no & 0x1F);
}

//======================================================================
// SceAtWorkLoopInit
// FO: 0x002B2230 | RVA: 0x002B2E30 | VA: 0x006B2E30 | address: VERIFIED
// 1.1.0 FO: 0x002B2890 | RVA: 0x002B3490 | VA: 0x006B3490 | code: same
// called by: nobody found
//======================================================================
void SceAtWorkLoopInit()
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
void sceAtDataLoopInit()
{
  uint32_t *p_pFirstEvent;
  uint32_t v1;
  uint32_t v2;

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
      v1 = *(uint32_t *)v2;
      if ( *(uint32_t *)v2 == 0xFFFFFFFF )
        return;
    }
    p_pFirstEvent = (uint32_t *)(v1 & 0xFFFFFFFE);
    if ( !v2 )
      break;
    if ( (*(uint8_t *)(v2 + 0x34) & 1) != 0 && !*(uint8_t *)(v2 + 0x35) )
      bzero((void *)(v2 + 0x5C), 0x40u);
  }
}

//======================================================================
// sceAtGetArea
// FO: 0x002B22E0 | RVA: 0x002B2EE0 | VA: 0x006B2EE0 | address: VERIFIED
// 1.1.0 FO: 0x002B2940 | RVA: 0x002B3540 | VA: 0x006B3540 | code: same
// called by: SceAtGetCenterPos, SceAtGetInsidePos, sceAtHitCheck
//======================================================================
void sceAtGetArea(AREA_HIT_DATA *ret_area, SCE_AT_DATA *pData)
{
  cModel *pParent;
  int16_t parts_no;
  cParts *PartsPtr;
  uint8_t type2;
  Vec vec;
  float dst[3][4];
  float m[3][4];
  Vec src;
  Vec vec2;
  Vec vec3;
  Vec vec4;

  qmemcpy(ret_area, &pData->HitData_4, sizeof(AREA_HIT_DATA));
  pParent = pData->pParent_4C;
  if ( pParent )
  {
    parts_no = pData->parts_no_50;
    if ( parts_no < 0 )
    {
      PSMTXCopy(pParent->mat_C, dst);
    }
    else
    {
      PartsPtr = cModel::getPartsPtr(pParent, parts_no);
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
    type2 = ret_area->type_1;
    if ( type2 == 1 )
    {
      vec4.y = ret_area->xz4_4.floor;
      vec3.y = vec4.y;
      vec2.y = vec4.y;
      src.y = vec4.y;
      src.x = ret_area->xz4_4.xz[0][0];
      src.z = ret_area->xz4_4.xz[0][1];
      vec2.x = ret_area->xz4_4.xz[1][0];
      vec2.z = ret_area->xz4_4.xz[1][1];
      vec3.x = ret_area->xz4_4.xz[2][0];
      vec3.z = ret_area->xz4_4.xz[2][1];
      vec4.x = ret_area->xz4_4.xz[3][0];
      vec4.z = ret_area->xz4_4.xz[3][1];
      PSMTXMultVec(m, &src, &src);
      PSMTXMultVec(m, &vec2, &vec2);
      PSMTXMultVec(m, &vec3, &vec3);
      PSMTXMultVec(m, &vec4, &vec4);
      ret_area->xz4_4.floor = src.y;
      ret_area->xz4_4.xz[0][0] = src.x;
      ret_area->xz4_4.xz[0][1] = src.z;
      ret_area->xz4_4.xz[1][0] = vec2.x;
      ret_area->xz4_4.xz[1][1] = vec2.z;
      ret_area->xz4_4.xz[2][0] = vec3.x;
      ret_area->xz4_4.xz[2][1] = vec3.z;
      ret_area->xz4_4.xz[3][0] = vec4.x;
      ret_area->xz4_4.xz[3][1] = vec4.z;
    }
    else if ( (uint8_t)(type2 - 2) <= 1u )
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
bool sceAtFunc_normal(SCE_AT_DATA *pData, cModel *pModel)
{
  int v2;
  SCE_AT_EVENT_PARAMETERS *i;

  v2 = 0;
  for ( i = &pData->EventParameters_5C; *(uint32_t *)i->buffer; i = (SCE_AT_EVENT_PARAMETERS *)((char *)i + 4) )
  {
    if ( (uint32_t)++v2 >= 0x10 )
      return 0;
  }
  *(uint32_t *)&pData->EventParameters_5C.buffer[4 * v2] = pModel;
  return 0;
}

//======================================================================
// sceAtFunc_exec
// FO: 0x002B2590 | RVA: 0x002B3190 | VA: 0x006B3190 | address: VERIFIED
// 1.1.0 FO: 0x002B2BF0 | RVA: 0x002B37F0 | VA: 0x006B37F0 | code: same
// called by: nobody found
//======================================================================
bool sceAtFunc_exec(SCE_AT_DATA *pData, cModel *pModel)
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
void initReleaseModelTbl()
{
  bzero(releaseModelTbl, 0x60u);
}

//======================================================================
// setReleaseModelTbl
// FO: 0x002B2620 | RVA: 0x002B3220 | VA: 0x006B3220 | address: VERIFIED
// 1.1.0 FO: 0x002B2C80 | RVA: 0x002B3880 | VA: 0x006B3880 | code: same
// called by: releaseModel
//======================================================================
void setReleaseModelTbl(void *bin, void *tpl)
{
  RELEASE_MODEL_TBL *releaseModelTbl2;
  uint32_t v3;

  releaseModelTbl2 = releaseModelTbl;
  v3 = 0;
  while ( releaseModelTbl2->cnt_0 )
  {
    v3 += 0xC;
    ++releaseModelTbl2;
    if ( v3 >= 0x60 )
      return;
  }
  releaseModelTbl2->bin_4 = bin;
  releaseModelTbl2->tpl_8 = tpl;
  releaseModelTbl2->cnt_0 = 3;
}

//======================================================================
// checkReleaseModelTbl
// FO: 0x002B2670 | RVA: 0x002B3270 | VA: 0x006B3270 | address: VERIFIED
// 1.1.0 FO: 0x002B2CD0 | RVA: 0x002B38D0 | VA: 0x006B38D0 | code: same
// called by: SceAtCheck
//======================================================================
void checkReleaseModelTbl()
{
  void **p_tpl;
  int v1;
  int16_t v2;
  int16_t v3;

  p_tpl = &releaseModelTbl[0].tpl_8;
  v1 = 8;
  do
  {
    v2 = *((uint16_t *)p_tpl - 4);
    if ( v2 > 0 )
    {
      v3 = v2 - 1;
      *((uint16_t *)p_tpl - 4) = v3;
      if ( v3 <= 0 )
      {
        if ( *(p_tpl - 1) )
          Mem_free(*(p_tpl - 1));
        if ( *p_tpl )
          Mem_free(*p_tpl);
        *(p_tpl - 1) = 0;
        *p_tpl = 0;
        *((uint16_t *)p_tpl - 4) = 0;
      }
    }
    p_tpl += 3;
    --v1;
  }
  while ( v1 );
}

//======================================================================
// releaseModel
// FO: 0x002B26F0 | RVA: 0x002B32F0 | VA: 0x006B32F0 | address: VERIFIED
// 1.1.0 FO: 0x002B2D50 | RVA: 0x002B3950 | VA: 0x006B3950 | code: same
// called by: sceAtGetItem
// call: void __usercall releaseModel(SCE_AT_ITEM *pData@<esi>, bool disp_flg)
//======================================================================
void releaseModel(SCE_AT_ITEM *pData, bool disp_flg)
{
  cObj *pModel;
  cModelInfo *pModelInfo;
  cModelData *modelData_addr;
  TEXPalette *tpl_addr;
  uint8_t pos_set;
  cEm *pEm;

  if ( (pData->item_5C.pos_set_27 & 2) != 0 )
  {
    pModel = (cObj *)pData->item_5C.pModel_C;
    if ( pModel )
    {
      pModelInfo = pModel->pModelInfo_15C;
      modelData_addr = pModelInfo->modelData_addr_C;
      tpl_addr = pModelInfo->tpl_addr_10;
      cObjMgr::destroy(&ObjMgr, pModel);
      setReleaseModelTbl(modelData_addr, tpl_addr);
      pData->item_5C.pos_set_27 &= ~2u;
      pData->item_5C.pModel_C = 0;
      GXCommandQueue_SetParameter(0x22u);
      GXCommandQueue_SetParameter(0x1Au);
    }
  }
  pos_set = pData->item_5C.pos_set_27;
  if ( (pos_set & 8) != 0 )
  {
    pEm = (cEm *)p_imodel_bak;
    pData->item_5C.pModel_C = p_imodel_bak;
    p_imodel_bak = 0;
    pData->item_5C.pos_set_27 = pos_set & 0xF7;
    if ( !disp_flg )
    {
      cEmMgr::destroy(&EmMgr, pEm);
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
uint32_t *RoomFlagSet_mb(int flag_index, uint16_t roomNo)
{
  uint32_t *result;

  if ( flag_index >= 0x20 )
  {
    OSReport("HALT %s(%d)\n", "c:\\dev\\bio4_pc\\project\\bio4pc\\src\\flag_rsf.h", 0x11);
    MEMORY[0x11111111] = 0;
  }
  result = &cRoomData::getRoomSavePtr(&RoomData, roomNo)->save_flg_4[(uint32_t)flag_index >> 5];
  *result |= 0x80000000 >> (flag_index & 0x1F);
  return result;
}

//======================================================================
// RoomFlagUnset_mb
// FO: 0x002B2810 | RVA: 0x002B3410 | VA: 0x006B3410 | address: VERIFIED
// 1.1.0 FO: 0x002B2E70 | RVA: 0x002B3A70 | VA: 0x006B3A70 | code: same
// called by: EmReset::init, cFence20e::set, r117_LightMechanismMove, r133_LightMechanismMove, r20e_checkSwitch_end, r503_LightMechanismMove, sceAtFunc_flg
//======================================================================
uint32_t *RoomFlagUnset_mb(int flag_index, uint16_t room_no)
{
  uint32_t *result;

  if ( flag_index >= 0x20 )
  {
    OSReport("HALT %s(%d)\n", "c:\\dev\\bio4_pc\\project\\bio4pc\\src\\flag_rsf.h", 0x15);
    MEMORY[0x11111111] = 0;
  }
  result = &cRoomData::getRoomSavePtr(&RoomData, room_no)->save_flg_4[(uint32_t)flag_index >> 5];
  *result &= ~(0x80000000 >> (flag_index & 0x1F));
  return result;
}

//======================================================================
// sceAtFunc_flg
// FO: 0x002B2880 | RVA: 0x002B3480 | VA: 0x006B3480 | address: VERIFIED
// 1.1.0 FO: 0x002B2EE0 | RVA: 0x002B3AE0 | VA: 0x006B3AE0 | code: same
// called by: nobody found
// does: Trigger action: sets or clears a flag.
//======================================================================
bool sceAtFunc_flg(SCE_AT_DATA *pData, cModel *pModel)
{
  uint16_t v2;
  uint32_t v4;
  uint32_t flag_index;
  WORD curRoomId;

  if ( !pData->EventParameters_5C.buffer[0] )
  {
    v4 = *(uint16_t *)&pData->EventParameters_5C.buffer[2];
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
      v2 = *(uint16_t *)&pData->EventParameters_5C.buffer[2];
      if ( pData->EventParameters_5C.buffer[1] )
        pG->Flags_SCENARIO_0_52CC[v2 >> 5] &= ~(0x80000000 >> (v2 & 0x1F));
      else
        pG->Flags_SCENARIO_0_52CC[v2 >> 5] |= 0x80000000 >> (v2 & 0x1F);
      return 0;
    }
    return 0;
  }
  curRoomId = pG->curRoomId_4FAC;
  flag_index = *(uint16_t *)&pData->EventParameters_5C.buffer[2];
  if ( pData->EventParameters_5C.buffer[1] )
    RoomFlagUnset_mb(flag_index, curRoomId);
  else
    RoomFlagSet_mb(flag_index, curRoomId);
  return 0;
}

//======================================================================
// SceAtSetMes
// FO: 0x002B29A0 | RVA: 0x002B35A0 | VA: 0x006B35A0 | address: VERIFIED
// 1.1.0 FO: 0x002B3000 | RVA: 0x002B3C00 | VA: 0x006B3C00 | code: same
// called by: SceAtSetMesThred, SceUpCut, sceAtFunc_mes
//======================================================================
void SceAtSetMes(SCE_AT_DATA_MES *pMes)
{
  uint32_t attr;
  int16_t mes_no;
  uint16_t se_no;
  uint16_t call_no;

  attr = 0x10;
  if ( pMes->cam_no_4 )
  {
    SceUpCutStart();
    CameraControl::CutCall(&CamCtrl, pMes->cam_no_4 - 1);
    attr = 0x30;
  }
  mes_no = pMes->mes_no_2;
  if ( mes_no >= 0 )
  {
    if ( pMes->mes_type_0 )
      attr |= 1u;
    SceMesSet(
      mes_no,
      attr,
      1,
      0x64,
      0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D);
  }
  se_no = pMes->se_no_6;
  if ( se_no )
  {
    call_no = se_no - 1;
    if ( pMes->se_type_5 )
      SndCall(0, call_no, 0, 0, 0, 0);
    else
      SndCall(6u, call_no, 0, 0, 0, 0);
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
// 1.0.6 code: src_106/game/sce_at.cpp
// called by: nobody found
// does: Trigger action: typewriter save. Refused while Ashley is captured.
//======================================================================
bool sceAtFunc_save(SCE_AT_DATA *pData, cModel *pModel)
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
    CardSave(*(uint32_t *)pData->EventParameters_5C.buffer, 1u);
    return 1;
  }
}

//======================================================================
// sceAtFunc_shd_disp
// FO: 0x002B2B20 | RVA: 0x002B3720 | VA: 0x006B3720 | address: VERIFIED
// 1.1.0 FO: 0x002B3180 | RVA: 0x002B3D80 | VA: 0x006B3D80 | code: same
// called by: nobody found
//======================================================================
bool sceAtFunc_shd_disp(SCE_AT_DATA *pData, cModel *pModel)
{
  int ObjPtr;
  int shdGetObjPtrRet;

  if ( pData->EventParameters_5C.buffer[3] != 1 )
  {
    if ( pData->EventParameters_5C.buffer[2] == 1 )
    {
      ObjPtr = ShdGetObjPtr(*(uint16_t *)pData->EventParameters_5C.buffer);
      *(uint32_t *)(ObjPtr + 4) |= 0x80u;
      pData->EventParameters_5C.buffer[3] = 1;
      return 0;
    }
    shdGetObjPtrRet = ShdGetObjPtr(*(uint16_t *)pData->EventParameters_5C.buffer);
    *(uint32_t *)(shdGetObjPtrRet + 4) &= ~0x80u;
    pData->EventParameters_5C.buffer[3] = 1;
  }
  return 0;
}

//======================================================================
// sceAtFunc_shd_disp_reverse
// FO: 0x002B2B90 | RVA: 0x002B3790 | VA: 0x006B3790 | address: VERIFIED
// 1.1.0 FO: 0x002B31F0 | RVA: 0x002B3DF0 | VA: 0x006B3DF0 | code: same
// called by: nobody found
// call: void __usercall sceAtFunc_shd_disp_reverse(SCE_AT_DATA *pData@<esi>)
//======================================================================
void sceAtFunc_shd_disp_reverse(SCE_AT_DATA *pData)
{
  int ObjPtr;
  int shdGetObjPtrRet;

  if ( pData->EventParameters_5C.buffer[3] )
  {
    if ( pData->EventParameters_5C.buffer[2] == 1 )
    {
      ObjPtr = ShdGetObjPtr(*(uint16_t *)pData->EventParameters_5C.buffer);
      *(uint32_t *)(ObjPtr + 4) &= ~0x80u;
    }
    else
    {
      shdGetObjPtrRet = ShdGetObjPtr(*(uint16_t *)pData->EventParameters_5C.buffer);
      *(uint32_t *)(shdGetObjPtrRet + 4) |= 0x80u;
    }
    pData->EventParameters_5C.buffer[3] = 0;
  }
}

//======================================================================
// sceAtFunc_damage
// FO: 0x002B2BE0 | RVA: 0x002B37E0 | VA: 0x006B37E0 | address: VERIFIED
// 1.1.0 FO: 0x002B3240 | RVA: 0x002B3E40 | VA: 0x006B3E40 | code: same
// called by: nobody found
// does: Trigger action: damages whoever is inside the area.
//======================================================================
bool sceAtFunc_damage(SCE_AT_DATA *pData, cModel *pModel)
{
  uint32_t v2;
  uint8_t v3;
  double v4;
  uint8_t v5;
  double v6;
  DMG_TYPE type2;
  DMG_TYPE type3;
  float dir;
  float a6a;
  uint32_t time;
  uint8_t interval;
  uint8_t intervala;
  Vec pPos;
  Vec pPos4;
  float v17;
  float floor;
  float v19;
  float v20;
  float v21;
  float v22;
  float v23;
  float v24;
  float v25;

  v2 = *(uint32_t *)pData->EventParameters_5C.buffer;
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
    dir = v4;
    cPlayer::setDamage(
      pPL,
      pData->EventParameters_5C.buffer[4],
      *(uint32_t *)&pData->EventParameters_5C.buffer[8],
      (v3 & 1) != 0,
      interval,
      dir);
  }
  if ( (pData->target_type_39 & 8) != 0
    && pSUB
    && pSUB->id_100 != EM_LEON
    && !pSUB->m_DmgInfo_328.m_Flag_4
    && !pSUB->m_DmgInfo_328.m_Timer_5
    && pG->subHpCur_4FB8 > 0
    && pG->subCostume_4FCB != 2 )
  {
    v5 = pData->EventParameters_5C.buffer[5];
    intervala = 0xFF;
    if ( *(uint32_t *)pData->EventParameters_5C.buffer )
      intervala = pData->EventParameters_5C.buffer[0];
    if ( (v5 & 2) != 0 )
      v6 = *(float *)&pData->EventParameters_5C.buffer[0xC];
    else
      v6 = 123.0;
    a6a = v6;
    cSubChar::setDamage(
      pSUB,
      pData->EventParameters_5C.buffer[4],
      *(uint32_t *)&pData->EventParameters_5C.buffer[8],
      (v5 & 1) != 0,
      intervala,
      a6a);
  }
  if ( (pData->target_type_39 & 2) != 0 )
  {
    if ( pData->HitData_4.type_1 == 1 )
    {
      pPos4.x = pData->HitData_4.xz4_4.xz[0][0];
      type3 = pData->EventParameters_5C.buffer[4];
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
      cDmgMgr::set_0(&DmgMgr, type3, time, &pPos4, pData->HitData_4.xz4_4.height);
    }
    else if ( pData->HitData_4.type_1 == 2 )
    {
      type2 = pData->EventParameters_5C.buffer[4];
      pPos.x = pData->HitData_4.xz4_4.xz[0][0];
      pPos.y = pData->HitData_4.xz4_4.floor;
      pPos.z = pData->HitData_4.xz4_4.xz[0][1];
      cDmgMgr::set(&DmgMgr, type2, time, &pPos, pData->HitData_4.xz4_4.radius, pData->HitData_4.xz4_4.height);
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
bool sceAtFunc_scr_at(SCE_AT_DATA *pData, cModel *pModel)
{
  return 0;
}

//======================================================================
// sceAtFunc_field_info
// FO: 0x002B2E80 | RVA: 0x002B3A80 | VA: 0x006B3A80 | address: VERIFIED
// 1.1.0 FO: 0x002B34E0 | RVA: 0x002B40E0 | VA: 0x006B40E0 | code: same
// called by: nobody found
//======================================================================
bool sceAtFunc_field_info(SCE_AT_DATA *pData, cModel *pModel)
{
  if ( !*(uint32_t *)pData->EventParameters_5C.buffer )
    pModel->State_30C.m_Flag_0 |= 1u;
  return 0;
}

//======================================================================
// sceAtFunc_stoop
// FO: 0x002B2EA0 | RVA: 0x002B3AA0 | VA: 0x006B3AA0 | address: VERIFIED
// 1.1.0 FO: 0x002B3500 | RVA: 0x002B4100 | VA: 0x006B4100 | code: same
// called by: nobody found
//======================================================================
bool sceAtFunc_stoop(SCE_AT_DATA *pData, cModel *pModel)
{
  PlSetCrouch();
  return 0;
}

//======================================================================
// sceAtSkey
// FO: 0x002B2EB0 | RVA: 0x002B3AB0 | VA: 0x006B3AB0 | address: VERIFIED
// 1.1.0 FO: 0x002B3510 | RVA: 0x002B4110 | VA: 0x006B4110 | code: changed
// 1.0.6 code: src_106/game/sce_at.cpp
// address taken by: sceAtFunc_skey
//======================================================================
void sceAtSkey(SCE_AT_DATA *pData)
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
void sceAtLadder(SCE_AT_DATA *pData)
{
  uint8_t v1;
  uint8_t v2;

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
// call: void __usercall sceAtGetLadderPos(SCE_AT_DATA_LADDER *ladder@<esi>, Vec *pos, float *ladder_ang@<edi>)
//======================================================================
void sceAtGetLadderPos(SCE_AT_DATA_LADDER *ladder, Vec *pos, float *ladder_ang)
{
  float v3;
  Vec src;
  Vec vec;
  float m[3][4];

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
bool sceAtFunc_use(SCE_AT_DATA *pData, cModel *pModel)
{
  cItemMgr::available(&ItemMgr, *(uint16_t *)pData->EventParameters_5C.buffer);
  return 0;
}

//======================================================================
// sceAtFunc_hide
// FO: 0x002B3140 | RVA: 0x002B3D40 | VA: 0x006B3D40 | address: VERIFIED
// 1.1.0 FO: 0x002B37A0 | RVA: 0x002B43A0 | VA: 0x006B43A0 | code: same
// called by: nobody found
// does: Trigger action: tells Ashley to hide.
//======================================================================
bool sceAtFunc_hide(SCE_AT_DATA *pData, cModel *pModel)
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
bool SceAtCheckHideActive()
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
void SceAtCheckHideProc()
{
  uint32_t *p_pFirstEvent;
  uint32_t v1;
  uint32_t v2;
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
      v1 = *(uint32_t *)v2;
      if ( *(uint32_t *)v2 == 0xFFFFFFFF )
        return;
    }
    p_pFirstEvent = (uint32_t *)(v1 & 0xFFFFFFFE);
    if ( !v2 )
      break;
    if ( (*(uint8_t *)(v2 + 0x34) & 1) != 0 && *(uint8_t *)(v2 + 0x35) == 0x12 && *(uint8_t *)(v2 + 0x5F) )
    {
      if ( (dword_867968 & 1) == 0 )
      {
        dword_867968 |= 1u;
        timer_2183 = 0.0;
      }
      switch ( *(uint8_t *)(v2 + 0x5F) )
      {
        case 1:
          if ( (SubCharGetStatus() & 0x8000000) != 0 )
          {
            if ( *(uint32_t *)(v2 + 0x8C) )
            {
              SceKill_1(*(TASK_FUNC *)(v2 + 0x8C));
              SceExec(0x14u, *(void **)(v2 + 0x8C), 0, 0, SCE_PRIO_2, 0);
            }
            ++*(uint8_t *)(v2 + 0x5F);
            pS->m_hide_active_98 = 1;
          }
          break;
        case 2:
          if ( PlSetWhistle() )
          {
            ++*(uint8_t *)(v2 + 0x5F);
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
            if ( *(uint8_t *)(v2 + 0x90) )
            {
              SceUpCutStart();
              Flags_DISP_UnsetBit(DPF_SUBCHAR_IDX);
              pSUB->setNoSuspend(pSUB, 1);
              Flags_STOP_UnsetBit(SPF_SUBCHAR_IDX);
              if ( v4 )
                v4->pTask_8->kind_7 |= 2u;
              CameraControl::CutCall(&CamCtrl, *(uint8_t *)(v2 + 0x90) - 1);
              ++*(uint8_t *)(v2 + 0x5F);
            }
            else
            {
              v5 = pS;
              *(uint8_t *)(v2 + 0x5F) = 0;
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
            *(uint8_t *)(v2 + 0x5F) = 0;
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

//======================================================================
// sceAtFunc_pos_jump
// FO: 0x002B34B0 | RVA: 0x002B40B0 | VA: 0x006B40B0 | address: VERIFIED
// 1.1.0 FO: 0x002B3B10 | RVA: 0x002B4710 | VA: 0x006B4710 | code: same
// called by: nobody found
// does: Trigger action: moves the player to another position in the same room.
//======================================================================
bool sceAtFunc_pos_jump(SCE_AT_DATA *pData, cModel *pModel)
{
  Vec newAng;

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
void SceAtStopSemiautoCheck()
{
  pS->m_system_flag_90 |= 0x80000000;
}

//======================================================================
// sceAtSetScrAt
// FO: 0x002B3560 | RVA: 0x002B4160 | VA: 0x006B4160 | address: VERIFIED
// 1.1.0 FO: 0x002B3BC0 | RVA: 0x002B47C0 | VA: 0x006B47C0 | code: same
// called by: SceAtCheck, SceAtLinkEmFlag, SceAtLinkEtcDead, SceAtRoomSet, SceAtSetEnable, sceAtLink_check
// call: void __usercall sceAtSetScrAt(SCE_AT_DATA *pData@<esi>)
//======================================================================
void sceAtSetScrAt(SCE_AT_DATA *pData)
{
  cModel *pParent;
  double v2;
  double v3;
  int v4;
  float height;
  Vec pAng;
  Vec pPos;
  Vec pVec;
  float v9;
  float v10;
  float v11;
  float v12;
  float v13;
  float v14;
  float v15;
  float v16;
  float v17;

  if ( pData->HitData_4.type_1 == 1 && !pData->EventParameters_5C.buffer[8] )
  {
    pParent = pData->pParent_4C;
    pAng.x = 0.0;
    pAng.y = 0.0;
    pAng.z = 0.0;
    if ( pParent )
    {
      v2 = pData->HitData_4.xz4_4.xz[0][0];
      pPos = pParent->pos_94;
      pVec.x = v2 * pParent->scale_AC.x;
      pVec.y = pParent->scale_AC.y * pData->HitData_4.xz4_4.floor;
      pVec.z = pData->HitData_4.xz4_4.xz[0][1] * pParent->scale_AC.z;
      v9 = pData->HitData_4.xz4_4.xz[1][0] * pParent->scale_AC.x;
      v10 = pParent->scale_AC.y * pData->HitData_4.xz4_4.floor;
      v11 = pData->HitData_4.xz4_4.xz[1][1] * pParent->scale_AC.z;
      v12 = pData->HitData_4.xz4_4.xz[2][0] * pParent->scale_AC.x;
      v13 = pParent->scale_AC.y * pData->HitData_4.xz4_4.floor;
      v14 = pData->HitData_4.xz4_4.xz[2][1] * pParent->scale_AC.z;
      v15 = pData->HitData_4.xz4_4.xz[3][0] * pParent->scale_AC.x;
      v16 = pParent->scale_AC.y * pData->HitData_4.xz4_4.floor;
      v3 = pData->HitData_4.xz4_4.xz[3][1] * pParent->scale_AC.z;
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
    v4 = *(uint32_t *)&pData->EventParameters_5C.buffer[0x14];
    v17 = v3;
    height = pData->HitData_4.xz4_4.height;
    if ( (v4 & 2) == 0 )
    {
      if ( (v4 & 4) == 0 )
        *(uint32_t *)&pData->EventParameters_5C.buffer[0xC] |= 0x40u;
      *(uint32_t *)pData->EventParameters_5C.buffer = cSatMgr::create_0(
                                                      &SatMgr,
                                                      &pPos,
                                                      &pAng,
                                                      &pVec,
                                                      height,
                                                      *(uint32_t *)&pData->EventParameters_5C.buffer[0xC],
                                                      *(uint32_t *)&pData->EventParameters_5C.buffer[0x18]);
    }
    if ( (pData->EventParameters_5C.buffer[0x14] & 1) == 0 )
      *(uint32_t *)&pData->EventParameters_5C.buffer[4] = cSatMgr::create_0(
                                                          &EatMgr,
                                                          &pPos,
                                                          &pAng,
                                                          &pVec,
                                                          height,
                                                          *(uint32_t *)&pData->EventParameters_5C.buffer[0x10],
                                                          *(uint32_t *)&pData->EventParameters_5C.buffer[0x18]);
    pData->EventParameters_5C.buffer[8] = 1;
  }
}

//======================================================================
// sceAtDeleteScrAt
// FO: 0x002B37A0 | RVA: 0x002B43A0 | VA: 0x006B43A0 | address: VERIFIED
// 1.1.0 FO: 0x002B3E00 | RVA: 0x002B4A00 | VA: 0x006B4A00 | code: same
// called by: SceAtCheck, SceAtDestroy, SceAtItemEmItemDelete, SceAtLinkEmFlag, SceAtLinkEtcDead, SceAtRoomSet, SceAtSetEnable, sceAtCheck_main (+5 more)
// call: void __usercall sceAtDeleteScrAt(SCE_AT_DATA *pData@<esi>)
//======================================================================
void sceAtDeleteScrAt(SCE_AT_DATA *pData)
{
  if ( pData->EventParameters_5C.buffer[8] == 1 )
  {
    if ( (pData->EventParameters_5C.buffer[0x14] & 2) == 0 )
      cSatMgr::destroy(&SatMgr, *(cSat **)pData->EventParameters_5C.buffer);
    if ( (pData->EventParameters_5C.buffer[0x14] & 1) == 0 )
      cSatMgr::destroy(&EatMgr, *(cSat **)&pData->EventParameters_5C.buffer[4]);
    *(uint64_t *)pData->EventParameters_5C.buffer = 0;
    pData->EventParameters_5C.buffer[8] = 0;
  }
}

//======================================================================
// SceAtCheckMoveScrAt
// FO: 0x002B37F0 | RVA: 0x002B43F0 | VA: 0x006B43F0 | address: VERIFIED
// 1.1.0 FO: 0x002B3E50 | RVA: 0x002B4A50 | VA: 0x006B4A50 | code: same
// called by: ScenarioMove, scenarioLoopAfterInit
//======================================================================
void SceAtCheckMoveScrAt()
{
  uint32_t *p_pFirstEvent;
  uint32_t v1;
  uint32_t v2;
  cSat *sat;
  cSat *sat2;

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
      v1 = *(uint32_t *)v2;
      if ( *(uint32_t *)v2 == 0xFFFFFFFF )
        return;
    }
    p_pFirstEvent = (uint32_t *)(v1 & 0xFFFFFFFE);
    if ( !v2 )
      break;
    if ( (*(uint8_t *)(v2 + 0x34) & 1) != 0 && *(uint8_t *)(v2 + 0x35) == 0xB && *(uint32_t *)(v2 + 0x4C) )
    {
      sat = *(cSat **)(v2 + 0x5C);
      if ( sat )
        cSat::setCoord(sat, (Vec *)(*(uint32_t *)(v2 + 0x4C) + 0x94), (Vec *)(*(uint32_t *)(v2 + 0x4C) + 0xA0));
      sat2 = *(cSat **)(v2 + 0x60);
      if ( sat2 )
        cSat::setCoord(sat2, (Vec *)(*(uint32_t *)(v2 + 0x4C) + 0x94), (Vec *)(*(uint32_t *)(v2 + 0x4C) + 0xA0));
    }
  }
}

//======================================================================
// SceAtPtr
// FO: 0x002B3890 | RVA: 0x002B4490 | VA: 0x006B4490 | address: VERIFIED
// 1.1.0 FO: 0x002B3EF0 | RVA: 0x002B4AF0 | VA: 0x006B4AF0 | code: same
// called by: R10cInit, R11dInit, R201Init, R206Init, R208Main, R214InitA, R214_setupElevatorTriggers_469EF0, R219Init (+109 more)
// does: Returns the data of a trigger area by number, or 0.
//======================================================================
SCE_AT_DATA *SceAtPtr(uint32_t at_no)
{
  SCE_AT_DATA *result;
  uint32_t tag;

  result = (SCE_AT_DATA *)&pS->pFirstEvent;
  while ( 1 )
  {
    tag = result->tag_0;
    if ( result->tag_0 == 0xFFFFFFFF )
      break;
    while ( 1 )
    {
      result = (SCE_AT_DATA *)(tag & 0xFFFFFFFE);
      if ( (tag & 1) == 0 )
        break;
      tag = result->tag_0;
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
// call: bool __usercall sceAtPullAtNo@<al>(uint8_t *no@<esi>)
//======================================================================
bool sceAtPullAtNo(uint8_t *no)
{
  uint32_t *p_pFirstEvent;
  uint32_t v2;
  uint32_t v3;
  uint32_t v4;
  int v6[8];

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
      v2 = *(uint32_t *)v3;
      if ( *(uint32_t *)v3 == 0xFFFFFFFF )
        goto LABEL_5;
    }
    p_pFirstEvent = (uint32_t *)(v2 & 0xFFFFFFFE);
    if ( !v3 )
      break;
    v6[*(uint8_t *)(v3 + 0x36) >> 5] |= 0x80000000 >> (*(uint8_t *)(v3 + 0x36) & 0x1F);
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
void SceAtSetDoorFunc(uint32_t at_no, void *pFunc, void *param)
{
  SCE_AT_DATA *atData;

  atData = SceAtPtr(at_no);
  if ( atData )
  {
    *(uint32_t *)&atData->EventParameters_5C.buffer[0x14] = pFunc;// void* decl?
    *(uint32_t *)&atData->EventParameters_5C.buffer[0x1C] = param;// This makes no sense? This is in the middle of a float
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
void SceAtDataSet_exec(
        uint32_t at_no,
        SCE_LEVEL task_level,
        uint32_t trg_type,
        void *pFunc,
        void *param,
        uint8_t kind)
{
  SCE_AT_DATA *atData;
  SCE_LEVEL v7;

  atData = SceAtPtr(at_no);
  if ( atData )
  {
    if ( atData->id_35 == SCE_TYPE_SMALL_KEY )
    {
      *(uint32_t *)atData->EventParameters_5C.buffer = param;
      atData->EventParameters_5C.buffer[9] = kind;
      *(uint32_t *)&atData->EventParameters_5C.buffer[4] = pFunc;
      if ( atData->task_level_3A <= SCE_LEVEL_ANY )
        atData->EventParameters_5C.buffer[8] = task_level;
      else
        atData->EventParameters_5C.buffer[8] = 0x14;
    }
    else
    {
      if ( trg_type )
      {
        if ( !atData->trg_type_bak_3B )
          atData->trg_type_bak_3B = atData->trg_type_38;
        atData->trg_type_38 = trg_type;
      }
      v7 = SCE_LEVEL_ANY;
      if ( atData->task_level_3A <= SCE_LEVEL_ANY )
        v7 = task_level;
      atData->task_level_3A = v7;
      atData->pFunc_40 = (void (__cdecl *)(void *))pFunc;
      atData->pParam_3C = param;
      atData->kind_45 = kind;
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
void SceAtDataReset(uint32_t at_no)
{
  SCE_AT_DATA *atData;
  uint8_t trg_type_bak;

  atData = SceAtPtr(at_no);
  if ( atData )
  {
    trg_type_bak = atData->trg_type_bak_3B;
    if ( trg_type_bak )
    {
      atData->trg_type_38 = trg_type_bak;
      atData->trg_type_bak_3B = 0;
    }
    atData->task_level_3A = SCE_NO_TASK;
    atData->pFunc_40 = 0;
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
bool SceAtCheckEnable(uint32_t at_no)
{
  SCE_AT_DATA *pCurrentEvent;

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
// does: Tells whether the player is inside trigger area `at_no`.
//======================================================================
bool SceAtHitCheck(uint32_t at_no)
{
  return ((0x80000000 >> (at_no & 0x1F)) & pS->m_hit_flg_10[at_no >> 5]) != 0;
}

//======================================================================
// SceAtExecCheck
// FO: 0x002B3B70 | RVA: 0x002B4770 | VA: 0x006B4770 | address: VERIFIED
// 1.1.0 FO: 0x002B41D0 | RVA: 0x002B4DD0 | VA: 0x006B4DD0 | code: same
// called by: nobody found
//======================================================================
bool SceAtExecCheck(uint32_t at_no)
{
  return ((0x80000000 >> (at_no & 0x1F)) & pS->m_exec_flg_30[at_no >> 5]) != 0;
}

//======================================================================
// SceAtExecute
// FO: 0x002B3BA0 | RVA: 0x002B47A0 | VA: 0x006B47A0 | address: VERIFIED
// 1.1.0 FO: 0x002B4200 | RVA: 0x002B4E00 | VA: 0x006B4E00 | code: same
// called by: R101_executeTrigger_4C50C0, R126_executeTrigger_58EFF0, R127_executeTrigger_591FD0, R215_Event, R219_toroko_go, R229EventS00_mb, R308CardKeyUse, R30dDoorCheck (+61 more)
// does: Runs the function of one trigger area directly, by its number.
//======================================================================
void SceAtExecute(uint32_t at_no)
{
  SCE_AT_DATA *atData;

  atData = SceAtPtr(at_no);
  if ( atData )
    sceAtFunc_tbl[atData->id_35].pFunc(atData, 0);
  else
    cLog::err_nullsubver(0, 0, "SceAtExecute(): AT NOT FOUND");
}

//======================================================================
// SceAtCheckHitModel
// FO: 0x002B3BF0 | RVA: 0x002B47F0 | VA: 0x006B47F0 | address: VERIFIED
// 1.1.0 FO: 0x002B4250 | RVA: 0x002B4E50 | VA: 0x006B4E50 | code: same
// called by: R207Main, R209Main, R232Main, r203_GetKeyItem, r205_AtHitCheckEmNum, r209_DoorOpen1F, r209_DoorOpen2F, r209_InPlaceCheck (+15 more)
//======================================================================
bool SceAtCheckHitModel(uint32_t at_no, cModel *pModel)
{
  SCE_AT_DATA *atData;
  int v4;
  cModel **i;

  atData = SceAtPtr(at_no);
  if ( atData )
  {
    v4 = 0;
    for ( i = (cModel **)&atData->EventParameters_5C; *i != pModel; ++i )
    {
      if ( (uint32_t)++v4 >= 0x10 )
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
void SceAtSetActColor(uint32_t at_no, SCEAT_ACT_COL col)
{
  SCE_AT_DATA *atData;

  atData = SceAtPtr(at_no);
  if ( atData )
    atData->ActionTextColor_53 = col;
  else
    cLog::err_nullsubver(0, 0, "SceAtSetActColor(): AT NOT FOUND");
}

//======================================================================
// SceAtSetActType
// FO: 0x002B3C90 | RVA: 0x002B4890 | VA: 0x006B4890 | address: VERIFIED
// 1.1.0 FO: 0x002B42F0 | RVA: 0x002B4EF0 | VA: 0x006B4EF0 | code: same
// called by: R513_setTriggers_3B7340, R532_setTriggers_3CC7E0
//======================================================================
void SceAtSetActType(uint32_t at_no, ACTION_TYPE type)
{
  SCE_AT_DATA *atData;

  atData = SceAtPtr(at_no);
  if ( atData )
    atData->act_type_4A = type;
  else
    cLog::err_nullsubver(0, 0, "SceAtSetActType(): AT NOT FOUND");
}

//======================================================================
// SceAtGetCenterPos
// FO: 0x002B3CD0 | RVA: 0x002B48D0 | VA: 0x006B48D0 | address: VERIFIED
// 1.1.0 FO: 0x002B4330 | RVA: 0x002B4F30 | VA: 0x006B4F30 | code: same
// called by: SceAtGetInsidePos, r311_checkEmMoveCtrl, r311_execAshleyEvent, r311_execEmAppear, r311_execEmAppear_end, r406_checkEmSet2, r406_checkEmSet4, r411_checkEmSet1
//======================================================================
void SceAtGetCenterPos(Vec *ret_pos, uint32_t at_no)
{
  SCE_AT_DATA *atData;
  AREA_HIT_DATA ret_area;

  atData = SceAtPtr(at_no);
  if ( atData )
  {
    sceAtGetArea(&ret_area, atData);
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
void SceAtGetInsidePos(Vec *ret_pos, uint32_t at_no)
{
  SCE_AT_DATA *atData;
  AREA_HIT_DATA ret_area;

  atData = SceAtPtr(at_no);
  if ( atData )
  {
    sceAtGetArea(&ret_area, atData);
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
bool SceAtNearDoorSearch(Vec *door_pos, Vec *src_pos)
{
  uint32_t *p_pFirstEvent;
  uint32_t v3;
  uint32_t v4;
  float y;
  float z;
  float pSVECSquareDistanceRet;
  float v9;
  Vec b;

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
      v3 = *(uint32_t *)v4;
      if ( *(uint32_t *)v4 == 0xFFFFFFFF )
        return v9 < 1.0e10;
    }
    p_pFirstEvent = (uint32_t *)(v3 & 0xFFFFFFFE);
    if ( !v4 )
      break;
    if ( (*(uint8_t *)(v4 + 0x34) & 1) != 0 && *(uint8_t *)(v4 + 0x35) == 1 )
    {
      AreaGetCenterPos(&b, (AREA_HIT_DATA *)(v4 + 4));
      pSVECSquareDistanceRet = PSVECSquareDistance(src_pos, &b);
      if ( pSVECSquareDistanceRet < (double)v9 )
      {
        v9 = pSVECSquareDistanceRet;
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
bool InScreenCheck(Vec *pos)
{
  Vec pos2d;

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
void sceAtCamCtrlCheck()
{
  struct SCE_AT_DATA_CAM_CTRL *pInfo;
  uint32_t *p_pFirstEvent;
  uint32_t v2;
  uint32_t v3;
  uint32_t v4;
  double v5;
  double XZAngleLocal2;
  bool flag;
  bool flag2;
  double XZAngleLocal3;
  double v10;
  double v11;
  int plCornerCheckRet;
  float v13;
  float pSVECSquareDistanceRet;
  float v15;
  float v16;
  float v17;
  float XZAngleLocal;
  float ang_y;
  float limitAngleRet;
  float ang_y2;
  float limitAngleRet2;

  v13 = 100000000.0;
  pInfo = 0;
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
      v2 = *(uint32_t *)v3;
      if ( *(uint32_t *)v3 == 0xFFFFFFFF )
        goto LABEL_5;
    }
    p_pFirstEvent = (uint32_t *)(v2 & 0xFFFFFFFE);
    if ( !v3 )
      break;
    if ( (*(uint8_t *)(v3 + 0x34) & 1) != 0 && *(uint8_t *)(v3 + 0x35) == 0xC )
    {
      v4 = v3 + 0x5C;
      v5 = pS->m_pCcam_11C == (struct SCE_AT_DATA_CAM_CTRL *)(v3 + 0x5C)
         ? *(float *)(v3 + 0x74) + *(float *)(v3 + 0x70)
         : *(float *)(v3 + 0x70);
      v15 = v5 * v5;
      pSVECSquareDistanceRet = PSVECSquareDistance(&pPL->pos_94, (const Vec *)v4);
      if ( pSVECSquareDistanceRet < (double)v15 && v13 > (double)pSVECSquareDistanceRet )
      {
        v16 = pPL->pos_94.y - *(float *)(v4 + 4);
        v17 = v16 * v16;
        if ( v17 <= 250000.0 )
        {
          if ( *(uint8_t *)(v4 + 0x11) )
          {
            if ( *(uint8_t *)(v4 + 0x11) != 1 )
              goto LABEL_29;
            XZAngleLocal = GetXZAngleLocal(&pPL->pos_94, (Vec *)v4, pPL->ang_A0.y);
            if ( pS->m_pCcam_11C == (struct SCE_AT_DATA_CAM_CTRL *)v4 )
            {
              XZAngleLocal2 = XZAngleLocal;
              if ( XZAngleLocal >= -2.3561945 )
              {
                flag = XZAngleLocal2 < 0.17453294;
                flag2 = XZAngleLocal2 == 0.17453294;
LABEL_28:
                if ( flag || flag2 )
                {
LABEL_29:
                  pInfo = (struct SCE_AT_DATA_CAM_CTRL *)v4;
                  v13 = pSVECSquareDistanceRet;
                }
              }
            }
            else
            {
              XZAngleLocal3 = XZAngleLocal;
              if ( XZAngleLocal >= -1.570796370506287 )
              {
                flag = XZAngleLocal3 < -0.17453294;
                flag2 = XZAngleLocal3 == -0.17453294;
                goto LABEL_28;
              }
            }
          }
          else
          {
            ang_y = *(float *)(v4 + 0xC) - pPL->ang_A0.y;
            limitAngleRet = LIMIT_ANGLE(ang_y);
            if ( pS->m_pCcam_11C == (struct SCE_AT_DATA_CAM_CTRL *)v4 )
            {
              v10 = limitAngleRet;
              if ( limitAngleRet >= -1.3962635 )
              {
                flag = v10 < 1.3962635;
                flag2 = v10 == 1.3962635;
                goto LABEL_28;
              }
            }
            else
            {
              v11 = limitAngleRet;
              if ( limitAngleRet >= -1.0471976 )
              {
                flag = v11 < 1.0471976;
                flag2 = v11 == 1.0471976;
                goto LABEL_28;
              }
            }
          }
        }
      }
    }
  }
LABEL_5:
  if ( pInfo )
  {
    pS->m_pCcam_11C = pInfo;
    CameraQuasiFPS::LRinfo(&CamCtrl.m_QuasiFPS_278, pInfo);
  }
  else
  {
    plCornerCheckRet = PlCornerCheck();
    if ( plCornerCheckRet >= 0 )
    {
      if ( plCornerCheckRet <= 1 )
      {
        if ( pS->m_pCcam_11C )
        {
          if ( PSVECSquareDistance(&pPL->pos_94, (const Vec *)pS->m_pCcam_11C) <= 250000.0 )
          {
            ang_y2 = *((float *)pS->m_pCcam_11C + 3) - pPL->ang_A0.y;
            limitAngleRet2 = LIMIT_ANGLE(ang_y2);
            if ( limitAngleRet2 < -1.2217305 || limitAngleRet2 > 1.2217305 )
              pS->m_pCcam_11C = 0;
          }
          else
          {
            pS->m_pCcam_11C = 0;
          }
        }
        CameraQuasiFPS::LRinfo(&CamCtrl.m_QuasiFPS_278, pS->m_pCcam_11C);
      }
      else if ( plCornerCheckRet == 2 )
      {
        pS->m_pCcam_11C = (struct SCE_AT_DATA_CAM_CTRL *)auto_work_2289;
        *(Vec *)auto_work_2289 = pPL->pos_94;
        flt_867978 = pPL->ang_A0.y;
        CameraQuasiFPS::LRinfo(&CamCtrl.m_QuasiFPS_278, auto_work_2289);
      }
    }
  }
}

//======================================================================
// SceAtItemFlgOn
// FO: 0x002B43A0 | RVA: 0x002B4FA0 | VA: 0x006B4FA0 | address: VERIFIED
// 1.1.0 FO: 0x002B4A00 | RVA: 0x002B5600 | VA: 0x006B5600 | code: same
// called by: EmReserveDropItem, EmSetDropItem
// does: Sets the flag of a room item (global item flag, or the room's own automatic flag).
//======================================================================
void SceAtItemFlgOn(uint16_t item_flg, uint16_t auto_item_flg)
{
  Flags_ITEM_SET_0 *p_flagsItemSet;
  uint32_t *v3;

  if ( item_flg )
  {
    p_flagsItemSet = &pG->Flags_ITEM_SET_0_528C[item_flg >> 5];
    *p_flagsItemSet |= 0x80000000 >> (item_flg & 0x1F);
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
// does: Tests the flag of a room item (global item flag, or the room's own automatic flag).
//======================================================================
bool SceAtItemFlgCk(uint16_t item_flg, uint16_t auto_item_flg)
{
  uint32_t v2;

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
// call: void __usercall sceAtItemFlgOn(SCE_AT_DATA_ITEM *pItem@<eax>)
//======================================================================
void sceAtItemFlgOn(SCE_AT_DATA_ITEM *pItem)
{
  uint32_t item_flg;
  uint32_t auto_item_flg;
  ROOM_SAVE_DATA *RoomSavePtr;

  item_flg = pItem->item_flg_1E;
  if ( (uint16_t)item_flg )
  {
    pG->Flags_ITEM_SET_0_528C[item_flg >> 5] |= 0x80000000 >> (item_flg & 0x1F);
  }
  else if ( pItem->auto_item_flg_22 )
  {
    if ( cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC) )
    {
      auto_item_flg = pItem->auto_item_flg_22;
      RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
      RoomSavePtr->item_flg_8[auto_item_flg >> 5] |= 0x80000000 >> (auto_item_flg & 0x1F);
    }
  }
}

//======================================================================
// sceAtItemFlgCk
// FO: 0x002B45C0 | RVA: 0x002B51C0 | VA: 0x006B51C0 | address: VERIFIED
// 1.1.0 FO: 0x002B4C20 | RVA: 0x002B5820 | VA: 0x006B5820 | code: same
// called by: SceAtItemFlgCk_0, sceAtSetItem
// call: bool __usercall sceAtItemFlgCk@<al>(SCE_AT_DATA_ITEM *pItem@<eax>)
//======================================================================
bool sceAtItemFlgCk(SCE_AT_DATA_ITEM *pItem)
{
  uint32_t item_flg;
  uint32_t v3;
  uint32_t auto_item_flg;

  item_flg = pItem->item_flg_1E;
  if ( (uint16_t)item_flg )
  {
    v3 = pG->Flags_ITEM_SET_0_528C[item_flg >> 5] & (0x80000000 >> (item_flg & 0x1F));
  }
  else
  {
    if ( !pItem->auto_item_flg_22 || !cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC) )
      return 0;
    auto_item_flg = pItem->auto_item_flg_22;
    v3 = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->item_flg_8[auto_item_flg >> 5]
       & (0x80000000 >> (auto_item_flg & 0x1F));
  }
  return v3 != 0;
}

//======================================================================
// SceAtItemFindFlgOn
// FO: 0x002B4670 | RVA: 0x002B5270 | VA: 0x006B5270 | address: VERIFIED
// 1.1.0 FO: 0x002B4CD0 | RVA: 0x002B58D0 | VA: 0x006B58D0 | code: same
// called by: EmSetDropItem, SceAtCheck, sceAtItemFindCheck, sceAtItemFindFlgOn
// does: Marks a room item as found (used by the treasure map).
//======================================================================
void SceAtItemFindFlgOn(uint16_t item_flg, uint16_t auto_item_flg)
{
  uint32_t *p_Item_find_flg;
  uint32_t *v3;

  if ( item_flg )
  {
    p_Item_find_flg = &pG->Item_find_flg_52AC[item_flg >> 5];
    *p_Item_find_flg |= 0x80000000 >> (item_flg & 0x1F);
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
// call: void __usercall sceAtItemFindFlgOn(SCE_AT_DATA_ITEM *pItem@<eax>)
//======================================================================
void sceAtItemFindFlgOn(SCE_AT_DATA_ITEM *pItem)
{
  SceAtItemFindFlgOn(pItem->item_flg_1E, pItem->auto_item_flg_22);
}

//======================================================================
// sceAtItemFindFlgCk
// FO: 0x002B4740 | RVA: 0x002B5340 | VA: 0x006B5340 | address: VERIFIED
// 1.1.0 FO: 0x002B4DA0 | RVA: 0x002B59A0 | VA: 0x006B59A0 | code: same
// called by: EmSetDropItem, SceAtCheck, SceAtItemFindFlgCk, sceAtItemFindCheck, sceAtItemFindFlgCk_0
//======================================================================
bool sceAtItemFindFlgCk(uint16_t item_flg, uint16_t auto_item_flg)
{
  uint32_t v2;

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
// call: bool __usercall sceAtItemFindFlgCk_0@<al>(SCE_AT_DATA_ITEM *pItem@<eax>)
//======================================================================
bool sceAtItemFindFlgCk_0(SCE_AT_DATA_ITEM *pItem)
{
  return sceAtItemFindFlgCk(pItem->item_flg_1E, pItem->auto_item_flg_22);
}

//======================================================================
// SceAtCreateExecAt
// FO: 0x002B4820 | RVA: 0x002B5420 | VA: 0x006B5420 | address: VERIFIED
// 1.1.0 FO: 0x002B4E80 | RVA: 0x002B5A80 | VA: 0x006B5A80 | code: same
// called by: R504_Event_Function_8440, r100_Sce_zombi_dead, r123_Sce_zombi_dead, r31c_KrauserDieCheckEndProc
//======================================================================
int SceAtCreateExecAt(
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
  SCE_AT_DATA *atData;
  SCE_AT_DATA *atData2;
  uint8_t *p_no;
  int priority2;
  uint32_t *p_ot;

  atData = (SCE_AT_DATA *)mem_calloc(0x9Cu, 0, 0, 1, 0xDu);
  atData2 = atData;
  if ( !atData )
    return 0xFFFFFFFF;
  p_no = &atData->no_36;
  if ( !sceAtPullAtNo(&atData->no_36) )
    return 0xFFFFFFFF;
  atData2->hit_type_37 = hit_type;
  atData2->trg_type_38 = trg_type;
  atData2->target_type_39 = target_type;
  atData2->act_type_4A = act_type;
  atData2->priority_44 = priority;
  atData2->task_level_3A = task_level;
  atData2->pFunc_40 = (void (__cdecl *)(void *))pFunc;
  *(uint16_t *)&atData2->be_flg_34 = 0x207;
  atData2->pParam_3C = param;
  atData2->kind_45 = kind;
  atData2->pParent_4C = pParent;
  atData2->parts_no_50 = 0xFFFF;
  atData2->hit_dir_ang_48 = (int)(hit_dir_ang * 0.5 * 57.29577791868205);
  atData2->hit_open_ang_49 = (int)(57.29577791868205 * (0.5 * hit_open_ang));
  AreaDataInit(&atData2->HitData_4, &pParent->pos_94, 1500.0, height, 1u);
  priority2 = atData2->priority_44;
  atData2->HitData_4.xz4_4.floor = (pos[1].y + pos->y + pos[2].y + pos[3].y) * 0.25;
  atData2->HitData_4.xz4_4.xz[0][0] = pos->x;
  atData2->HitData_4.xz4_4.xz[0][1] = pos->z;
  atData2->HitData_4.xz4_4.xz[1][0] = pos[1].x;
  atData2->HitData_4.xz4_4.xz[1][1] = pos[1].z;
  atData2->HitData_4.xz4_4.xz[2][0] = pos[2].x;
  atData2->HitData_4.xz4_4.xz[2][1] = pos[2].z;
  atData2->HitData_4.xz4_4.xz[3][0] = pos[3].x;
  p_ot = &pS->m_ot_50[priority2];
  atData2->HitData_4.xz4_4.xz[3][1] = pos[3].z;
  AddPrim(p_ot, &atData2->tag_0);
  return *p_no;
}

//======================================================================
// SceAtCreateFieldAt
// FO: 0x002B49B0 | RVA: 0x002B55B0 | VA: 0x006B55B0 | address: VERIFIED
// 1.1.0 FO: 0x002B5010 | RVA: 0x002B5C10 | VA: 0x006B5C10 | code: same
// called by: cEmWindow::init, cObjRobo::SatSetSub
//======================================================================
int SceAtCreateFieldAt(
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
  SCE_AT_DATA *atData;
  int priority2;
  SCE_AT_SYS *sceAtSys;
  double z;

  atData = (SCE_AT_DATA *)mem_calloc(0x9Cu, 0, 0, 1, 0xDu);
  *pField = 0;
  if ( !atData )
    return 0xFFFFFFFF;
  if ( !sceAtPullAtNo(&atData->no_36) )
    return 0xFFFFFFFF;
  atData->hit_type_37 = hit_type;
  atData->trg_type_38 = trg_type;
  atData->target_type_39 = target_type;
  *(uint16_t *)&atData->be_flg_34 = 0xD07;
  atData->act_type_4A = act_type;
  atData->priority_44 = priority;
  atData->task_level_3A = SCE_NO_TASK;
  atData->pFunc_40 = 0;
  atData->pParam_3C = 0;
  atData->kind_45 = 0;
  atData->pParent_4C = pParent;
  atData->parts_no_50 = 0xFFFF;
  atData->hit_dir_ang_48 = (int)(hit_dir_ang * 0.5 * 57.29577791868205);
  atData->hit_open_ang_49 = (int)(57.29577791868205 * (0.5 * hit_open_ang));
  AreaDataInit(&atData->HitData_4, &pParent->pos_94, 1500.0, height, 1u);
  priority2 = atData->priority_44;
  sceAtSys = pS;
  atData->HitData_4.xz4_4.floor = (pos[1].y + pos->y + pos[2].y + pos[3].y) * 0.25;
  atData->HitData_4.xz4_4.xz[0][0] = pos->x;
  atData->HitData_4.xz4_4.xz[0][1] = pos->z;
  atData->HitData_4.xz4_4.xz[1][0] = pos[1].x;
  atData->HitData_4.xz4_4.xz[1][1] = pos[1].z;
  atData->HitData_4.xz4_4.xz[2][0] = pos[2].x;
  atData->HitData_4.xz4_4.xz[2][1] = pos[2].z;
  atData->HitData_4.xz4_4.xz[3][0] = pos[3].x;
  z = pos[3].z;
  *(uint32_t *)atData->EventParameters_5C.buffer = field_id;
  atData->HitData_4.xz4_4.xz[3][1] = z;
  *(uint32_t *)&atData->EventParameters_5C.buffer[4] = pParent;
  AddPrim(&sceAtSys->m_ot_50[priority2], &atData->tag_0);
  *pField = (SCE_AT_DATA_FIELD_INFO *)&atData->EventParameters_5C;
  return atData->no_36;
}

//======================================================================
// SceAtCancelItemAt
// FO: 0x002B4B60 | RVA: 0x002B5760 | VA: 0x006B5760 | address: VERIFIED
// 1.1.0 FO: 0x002B51C0 | RVA: 0x002B5DC0 | VA: 0x006B5DC0 | code: same
// called by: EmSetDropItem
//======================================================================
void SceAtCancelItemAt(cEm *pEm)
{
  int v1;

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
// call: SCEAT_ITEM_EFF_TYPE __usercall sceAtCheckItemEffectCol@<eax>(ITEM_ID item_id@<ax>)
//======================================================================
SCEAT_ITEM_EFF_TYPE sceAtCheckItemEffectCol(ITEM_ID item_id)
{
  SCEAT_ITEM_EFF_TYPE result;
  ITEM_INFO info;

  if ( item_id == ITEM_KEY_TO_BARRIER )
    return ITEM_EFF_TYPE_EM_DROP_KEY;
  itemInfo(item_id, &info);
  switch ( info.type_2 )
  {
    case 0:
    case 5:
    case 7:
      result = ITEM_EFF_TYPE_EM_DROP_W;
      break;
    case 1:
    case 2:
    case 3:
    case 4:
      result = ITEM_EFF_TYPE_EM_DROP_R;
      break;
    case 6:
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
// call: bool __usercall sceAtCheckSaveItem@<al>(ITEM_ID item_id@<cx>, int8_t item_eff@<al>)
//======================================================================
bool sceAtCheckSaveItem(ITEM_ID item_id, int8_t item_eff)
{
  bool result;
  ITEM_INFO info;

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
bool SceAtSetEmItem_0(cEm *pEm_dst, cEm *pEm_src)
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
bool SceAtSetEmItem(cEm *pEm_dst, SCE_AT_ITEM *pItem)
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
int sceAtPullItemSaveWork()
{
  int result;
  uint16_t *i;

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
void SceAtInitSaveItem()
{
  bzero(pG->item_save_7410, 0x1000u);
}

//======================================================================
// SceAtCheckSaveItemId
// FO: 0x002B4DE0 | RVA: 0x002B59E0 | VA: 0x006B59E0 | address: VERIFIED
// 1.1.0 FO: 0x002B5440 | RVA: 0x002B6040 | VA: 0x006B6040 | code: same
// called by: R309Main, R40e_itemFlagWatchLoop_3E33E0, r31c_GetSnakeCrest
//======================================================================
bool SceAtCheckSaveItemId(uint32_t item_id, uint16_t room_no)
{
  int v2;
  uint16_t *i;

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
// call: void __usercall sceAtSetItemModelParent(SCE_AT_ITEM *pData@<edx>)
//======================================================================
void sceAtSetItemModelParent(SCE_AT_ITEM *pData)
{
  cModel *pParent;
  uint8_t v2[12];

  pParent = pData->pParent_4C;
  if ( pParent )
  {
    *(float *)v2 = 0.0;
    *(float *)&v2[4] = 0.0;
    *(float *)&v2[8] = 0.0;
    if ( 0.0 != pParent->scale_AC.x )
      *(float *)v2 = 1.0 / pParent->scale_AC.x;
    if ( 0.0 != pParent->scale_AC.y )
      *(float *)&v2[4] = 1.0 / pParent->scale_AC.y;
    if ( pParent->scale_AC.z != 0.0 )
      *(float *)&v2[8] = 1.0 / pParent->scale_AC.z;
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
bool SceAtSetItemModel_0(SCE_AT_ITEM *pData, cObj *pObj)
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
bool SceAtSetShootDownItem(SCE_AT_ITEM *pData, cModelData *bin, uint32_t tpl)
{
  cEmItem *emItem;
  Vec pAng;

  pAng.x = 0.0;
  pAng.y = 0.0;
  pAng.z = 0.0;
  if ( pData->item_5C.open_ang_38 > 0.0 )
  {
    pAng.x = pData->item_5C.ang_x_30;
    pAng.y = pData->item_5C.ang_y_34;
  }
  emItem = SetEmItem((uint32_t)bin, tpl, &pData->item_5C.item_pos_0, &pAng, 0, 0);
  if ( emItem )
  {
    if ( (uint32_t)pData->item_5C.item_id_1C - 0x58 <= 1 )
      YarareInitCube(emItem, 0.0, -85.0, 0.0, 85.0, 170.0, 300.0, 0, 1u);
    emItem->setNoSuspend(emItem, 1);
    pData->item_5C.pModel_C = emItem;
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
cModel *SceAtItemModelPtr(uint32_t at_no)
{
  SCE_AT_DATA *atData;

  atData = SceAtPtr(at_no);
  if ( atData )
  {
    if ( atData->id_35 == SCE_TYPE_ITEM )
    {
      return *(cModel **)&atData->EventParameters_5C.buffer[0xC];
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
bool SceAtItemHitCheck(SCE_AT_ITEM *pData, Vec *target_pos)
{
  uint8_t ctrl_flag;
  float x;
  float item_pos_z;
  cModel *pParent;
  int16_t parts_no;
  cParts *PartsPtr;
  float y;
  float z;
  float pos_z;
  float pos_z2;
  float pos_z3;
  Vec vec;
  Vec pos1;
  Vec pos0;
  Vec src;
  float dst[3][4];
  float m[3][4];

  ctrl_flag = pData->item_5C.ctrl_flag_28;
  if ( (ctrl_flag & 0x10) != 0 )
    return 0;
  if ( (ctrl_flag & 4) != 0 )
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
    item_pos_z = pData->item_5C.item_pos_0.z;
    src.y = pData->item_5C.item_pos_0.y;
    pParent = pData->pParent_4C;
    src.x = x;
    src.z = item_pos_z;
    if ( pParent )
    {
      parts_no = pData->parts_no_50;
      if ( parts_no < 0 )
      {
        PSMTXCopy(pParent->mat_C, dst);
      }
      else
      {
        PartsPtr = cModel::getPartsPtr(pParent, parts_no);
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
  pos_z = pPL->pos_94.z;
  pos0.x = src.x;
  pos0.y = src.y + 200.0;
  pos1.y = pos0.y;
  pos1.z = pos_z;
  pos0.z = src.z;
  if ( !cSatMgr::hitCheck(&EatMgr, &pos0, &pos1, 0, 0, (SAT_TYPE)0, 0) )
    return 1;
  pos1.x = pPL->pos_94.x;
  pos1.y = pPL->pos_94.y;
  pos_z2 = pPL->pos_94.z;
  pos0.x = src.x;
  pos0.y = src.y + 600.0;
  pos1.y = pos0.y;
  pos1.z = pos_z2;
  pos0.z = src.z;
  if ( !cSatMgr::hitCheck(&EatMgr, &pos0, &pos1, 0, 0, (SAT_TYPE)0, 0) )
    return 1;
  pos1.x = pPL->pos_94.x;
  pos1.y = pPL->pos_94.y;
  pos_z3 = pPL->pos_94.z;
  pos0.y = src.y + 200.0;
  pos0.x = src.x;
  pos1.y = pos1.y + 1800.0;
  pos1.z = pos_z3;
  pos0.z = src.z;
  return cSatMgr::hitCheck(&EatMgr, &pos0, &pos1, 0, 0, (SAT_TYPE)0, 0) == 0;
}

//======================================================================
// SceAtCheckSystemItemSet
// FO: 0x002B54C0 | RVA: 0x002B60C0 | VA: 0x006B60C0 | address: VERIFIED
// 1.1.0 FO: 0x002B5B20 | RVA: 0x002B6720 | VA: 0x006B6720 | code: same
// called by: EmReserveDropItem, EmSetDropItem, sceAtSetItem
// does: Translates special item ids used in room data (0x1000 and up) into what is really created.
//======================================================================
bool SceAtCheckSystemItemSet(uint32_t item_id, uint32_t *ret_id, uint32_t *ret_num, Vec *pos, Vec *ang)
{
  double x;
  double v6;
  bool flag;
  double v8;
  uint32_t v9;
  BOOL randomItemCkRet;
  EM_LIST pData;

  switch ( item_id )
  {
    case 0x1000:
      x = pos->x;
      *(uint16_t *)&pData.id_1 = 0x24;
      pData.set_3 = 0;
      pData.flag_4 = 1;
      pData.s_pos_C.x = (int)(x / 10.0);
      v6 = pos->z / 10.0;
      pData.s_pos_C.y = (int)(pos->y / 10.0);
      flag = ang->z > 0.0;
      pData.s_pos_C.z = (int)v6;
      if ( flag )
      {
        v8 = 57.29577791868205 * ang->y;
        pData.s_ang_12.x = (int16_t)((uint16_t)(int)(ang->x * 57.29577791868205) << 0xF) / 0x168;
        v9 = (int)((uint64_t)(0xB60B60B7LL * ((int16_t)(int)v8 << 0xF)) >> 0x20) >> 8;
        pData.s_ang_12.y = v9 + (v9 >> 0x1F);
      }
      else
      {
        *(uint32_t *)&pData.s_ang_12.x = 0;
      }
      pData.s_ang_12.z = 0;
      pData.Character_B = 0;
      pData.hp_8 = 0x3E8;
      pData.Guard_r_1A = 1;
      EmSetEvent(&pData);
      goto LABEL_6;
    case 0x1001:
      randomItemCkRet = RandomItemCk(0x10u, ret_id, ret_num, 0);
      goto LABEL_8;
    case 0x1002:
      randomItemCkRet = RandomItemCk(0x10u, ret_id, ret_num, 1u);
LABEL_8:
      if ( randomItemCkRet )
        return randomItemCkRet;
      goto LABEL_6;
    case 0x1003:
      switch ( pG->curPlType_4FC8 )
      {
        case PlayerType_Ada:
          *ret_id = 0x20;
          *ret_num = 0x64;
          LOBYTE(randomItemCkRet) = 1;
          break;
        case PlayerType_Hunk:
        case PlayerType_Wesker:
          *ret_id = 1;
          *ret_num = 1;
          LOBYTE(randomItemCkRet) = 1;
          break;
        case PlayerType_Krauser:
          *ret_id = 0x72;
          *ret_num = 0x14;
          LOBYTE(randomItemCkRet) = 1;
          break;
        default:
          *ret_id = 0x18;
          *ret_num = 0xF;
          LOBYTE(randomItemCkRet) = 1;
          break;
      }
      return randomItemCkRet;
    case 0x1004:
      switch ( pG->curPlType_4FC8 )
      {
        case PlayerType_Ada:
          *ret_id = 7;
          *ret_num = 0xA;
          LOBYTE(randomItemCkRet) = 1;
          break;
        case PlayerType_Hunk:
          *ret_id = 0x20;
          *ret_num = 0x32;
          LOBYTE(randomItemCkRet) = 1;
          break;
        case PlayerType_Krauser:
          *ret_id = 0x72;
          *ret_num = 0xA;
          LOBYTE(randomItemCkRet) = 1;
          break;
        case PlayerType_Wesker:
          *ret_id = 0;
          *ret_num = 5;
          LOBYTE(randomItemCkRet) = 1;
          break;
        default:
          *ret_id = 0x18;
          *ret_num = 0xA;
          LOBYTE(randomItemCkRet) = 1;
          break;
      }
      return randomItemCkRet;
    case 0x1005:
      switch ( pG->curPlType_4FC8 )
      {
        case PlayerType_Hunk:
          *ret_id = 0x20;
          *ret_num = 0x19;
          LOBYTE(randomItemCkRet) = 1;
          break;
        case PlayerType_Krauser:
          *ret_id = 0xE;
          *ret_num = 1;
          LOBYTE(randomItemCkRet) = 1;
          break;
        default:
          *ret_id = 4;
          *ret_num = 0x14;
          LOBYTE(randomItemCkRet) = 1;
          break;
      }
      return randomItemCkRet;
    default:
      if ( item_id >= 0x1000 )
      {
LABEL_6:
        *ret_id = 0xFFFF;
        LOBYTE(randomItemCkRet) = 0;
      }
      else
      {
        *ret_id = item_id;
        LOBYTE(randomItemCkRet) = 1;
      }
      *ret_num = 0;
      return randomItemCkRet;
  }
}

//======================================================================
// SceAtItemAutoArea
// FO: 0x002B5920 | RVA: 0x002B6520 | VA: 0x006B6520 | address: VERIFIED
// 1.1.0 FO: 0x002B5F80 | RVA: 0x002B6B80 | VA: 0x006B6B80 | code: same
// called by: SceAtCheck, SceAtCreateItemAt, sceAtItemFindCheck, sceAtSetItem
//======================================================================
void SceAtItemAutoArea(AREA_HIT_DATA *area, Vec *pos, float radius)
{
  float z;
  float size;
  Vec pPos;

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
// call: void __usercall sceAtItemEffDelete(SCE_AT_DATA_ITEM *pItem@<esi>)
//======================================================================
void sceAtItemEffDelete(SCE_AT_DATA_ITEM *pItem)
{
  uint8_t eff_setno;

  if ( pItem->eff_type_24 )
  {
    eff_setno = pItem->eff_setno_25;
    if ( eff_setno )
    {
      EffectEspDelete(ESP_CORE_FLAG_NONE, eff_setno, 0, 0);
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
// call: void __usercall sceAtItemEffSet(SCE_AT_ITEM *pData@<ecx>, cModel *pModel@<edx>)
//======================================================================
void sceAtItemEffSet(SCE_AT_ITEM *pData, cModel *pModel)
{
  uint8_t espPullCoreKindRet;
  cModel *pParent;
  int v6;
  uint8_t eff_type;
  double z;
  WORD curRoomId;
  bool flag;
  int v11;
  Vec vec2;
  Vec pOfs;

  if ( !pG->shooting_mode_1 )
  {
    flag = pData->item_5C.eff_type_24 == 0;
    pData->item_5C.eff_setno_25 = 0;
    if ( !flag )
    {
      espPullCoreKindRet = EspPullCoreKind();
      pData->item_5C.eff_setno_25 = espPullCoreKindRet;
      if ( espPullCoreKindRet )
      {
        pParent = pData->pParent_4C;
        if ( pParent )
        {
          switch ( pData->parts_no_50 )
          {
            case 0xFFFF:
            case 0:
              goto LABEL_26;
            case 2:
              curRoomId = pG->curRoomId_4FAC;
              if ( curRoomId == ROOM_R30F )
                goto LABEL_26;
              flag = curRoomId == ROOM_R334;
LABEL_25:
              if ( flag )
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
                      pParent,
                      0xFFFFFFFF,
                      &pOfs,
                      0,
                      0,
                      0x4Bu,
                      ESP_CORE_FLAG_NO_DELETE|ESP_CORE_FLAG_HIDE_IN_THERMO,
                      espPullCoreKindRet,
                      0,
                      0);
LABEL_31:
                    EstSet_0(
                      pParent,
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
                      pParent,
                      0xFFFFFFFF,
                      &pOfs,
                      0,
                      0,
                      0x48u,
                      ESP_CORE_FLAG_NO_DELETE|ESP_CORE_FLAG_HIDE_IN_THERMO,
                      espPullCoreKindRet,
                      0,
                      0);
                    break;
                  case 3:
                    EstSet_0(
                      pParent,
                      0xFFFFFFFF,
                      &pOfs,
                      0,
                      0,
                      0x4Au,
                      ESP_CORE_FLAG_NO_DELETE|ESP_CORE_FLAG_HIDE_IN_THERMO,
                      espPullCoreKindRet,
                      0,
                      0);
                    break;
                  case 4:
                    EstSet_0(
                      pParent,
                      0xFFFFFFFF,
                      &pOfs,
                      0,
                      0,
                      0x49u,
                      ESP_CORE_FLAG_NO_DELETE|ESP_CORE_FLAG_HIDE_IN_THERMO,
                      espPullCoreKindRet,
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
              flag = pG->curRoomId_4FAC == ROOM_R21B;
              goto LABEL_25;
            default:
              return;
          }
        }
        else if ( pModel )
        {
          eff_type = pData->item_5C.eff_type_24;
          if ( eff_type == 1 )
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
          switch ( eff_type )
          {
            case 1:
              EstSet_0(
                pModel,
                0xFFFFFFFF,
                &pOfs,
                0,
                0,
                0x2Du,
                ESP_CORE_FLAG_NO_DELETE|ESP_CORE_FLAG_HIDE_IN_THERMO,
                espPullCoreKindRet,
                0,
                0);
              break;
            case 2:
LABEL_17:
              EstSet_0(
                0,
                0xFFFFFFFF,
                &pOfs,
                0,
                0,
                0x33u,
                ESP_CORE_FLAG_NO_DELETE|ESP_CORE_FLAG_HIDE_IN_THERMO,
                espPullCoreKindRet,
                0,
                0);
              goto LABEL_19;
            case 3:
LABEL_8:
              EstSet_0(
                0,
                0xFFFFFFFF,
                &pOfs,
                0,
                0,
                0x2Cu,
                ESP_CORE_FLAG_NO_DELETE|ESP_CORE_FLAG_HIDE_IN_THERMO,
                espPullCoreKindRet,
                0,
                0);
              break;
            case 4:
LABEL_10:
              EstSet_0(
                0,
                0xFFFFFFFF,
                &pOfs,
                0,
                0,
                0x31u,
                ESP_CORE_FLAG_NO_DELETE|ESP_CORE_FLAG_HIDE_IN_THERMO,
                espPullCoreKindRet,
                0,
                0);
              break;
            case 5:
LABEL_9:
              EstSet_0(
                0,
                0xFFFFFFFF,
                &pOfs,
                0,
                0,
                0x2Fu,
                ESP_CORE_FLAG_NO_DELETE|ESP_CORE_FLAG_HIDE_IN_THERMO,
                espPullCoreKindRet,
                0,
                0);
              break;
            case 7:
LABEL_18:
              EstSet_0(
                0,
                0xFFFFFFFF,
                &pOfs,
                0,
                0,
                0x46u,
                ESP_CORE_FLAG_NO_DELETE|ESP_CORE_FLAG_HIDE_IN_THERMO,
                espPullCoreKindRet,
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
            case 8:
LABEL_20:
              vec2.x = pOfs.x;
              vec2.y = pOfs.y - 800.0;
              vec2.z = pOfs.z;
              EstSet_0(
                0,
                0xFFFFFFFF,
                &vec2,
                0,
                0,
                0x33u,
                ESP_CORE_FLAG_NO_DELETE|ESP_CORE_FLAG_HIDE_IN_THERMO,
                espPullCoreKindRet,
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
            case 9:
LABEL_11:
              EstSet_0(
                0,
                0xFFFFFFFF,
                &pOfs,
                0,
                0,
                0x4Du,
                ESP_CORE_FLAG_NO_DELETE|ESP_CORE_FLAG_HIDE_IN_THERMO,
                espPullCoreKindRet,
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
                espPullCoreKindRet,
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
// call: void __usercall sceAtItemDisappearEffSet(SCE_AT_ITEM *pData@<ecx>, cModel *pModel@<edx>)
//======================================================================
void sceAtItemDisappearEffSet(SCE_AT_ITEM *pData, cModel *pModel)
{
  uint8_t espPullCoreKindRet;
  double x;
  int v6;
  int parts_no;
  WORD curRoomId;
  bool flag;
  EST_ID id2;
  uint32_t owner;
  double item_pos_z;
  int eff_type;
  cModel *pMod;
  Vec pOfs;

  if ( !pG->shooting_mode_1 )
  {
    flag = pData->item_5C.eff_type_24 == 0;
    pData->item_5C.eff_setno_25 = 0;
    if ( !flag )
    {
      espPullCoreKindRet = EspPullCoreKind();
      pData->item_5C.eff_setno_25 = espPullCoreKindRet;
      if ( espPullCoreKindRet )
      {
        pMod = pData->pParent_4C;
        if ( pMod )
        {
          parts_no = pData->parts_no_50;
          switch ( pData->parts_no_50 )
          {
            case 0xFFFF:
            case 0:
              goto LABEL_21;
            case 2:
              curRoomId = pG->curRoomId_4FAC;
              if ( curRoomId == ROOM_R30F )
                goto LABEL_21;
              flag = curRoomId == ROOM_R334;
LABEL_20:
              if ( flag )
              {
LABEL_21:
                id2 = 0;
                owner = 0;
                pOfs.x = pData->item_5C.eff_offset_10.x + pData->item_5C.item_pos_0.x;
                pOfs.y = pData->item_5C.eff_offset_10.y + pData->item_5C.item_pos_0.y;
                item_pos_z = pData->item_5C.eff_offset_10.z + pData->item_5C.item_pos_0.z;
                eff_type = pData->item_5C.eff_type_24;
                pOfs.z = item_pos_z;
                switch ( eff_type )
                {
                  case 2:
                    if ( parts_no < (int)0xFFFFFFFF )
                      return;
                    if ( parts_no <= 0 )
                    {
                      id2 = 0x56;
LABEL_46:
                      owner = 0;
                    }
                    else
                    {
                      if ( parts_no != 2 )
                        return;
                      owner = 1;
                      id2 = 0x23;
                    }
LABEL_47:
                    EstSet_0(
                      pMod,
                      0xFFFFFFFF,
                      &pOfs,
                      0,
                      owner,
                      id2,
                      ESP_CORE_FLAG_NO_DELETE|ESP_CORE_FLAG_HIDE_IN_THERMO,
                      espPullCoreKindRet,
                      0,
                      0);
                    break;
                  case 3:
                    switch ( parts_no )
                    {
                      case 0xFFFFFFFF:
                      case 0:
                        id2 = 0x53;
                        goto LABEL_46;
                      case 1:
                      case 3:
                      case 5:
                      case 6:
                      case 7:
                        goto LABEL_47;
                      case 2:
                        id2 = 0x20;
                        owner = 1;
                        goto LABEL_47;
                      case 4:
                        id2 = 7;
                        owner = 1;
                        goto LABEL_47;
                      case 8:
                        id2 = 0xD;
                        owner = 1;
                        goto LABEL_47;
                      default:
                        return;
                    }
                    return;
                  case 4:
                    switch ( parts_no )
                    {
                      case 0xFFFFFFFF:
                      case 0:
                        owner = 0;
                        id2 = 0x55;
                        goto LABEL_47;
                      case 1:
                      case 3:
                      case 5:
                      case 6:
                      case 7:
                        goto LABEL_47;
                      case 2:
                        id2 = 0x22;
                        goto LABEL_39;
                      case 4:
                        id2 = 0xB;
                        goto LABEL_39;
                      case 8:
                        id2 = 0x11;
LABEL_39:
                        owner = 1;
                        goto LABEL_47;
                      default:
                        return;
                    }
                  case 5:
                    switch ( parts_no )
                    {
                      case 0xFFFFFFFF:
                      case 0:
                        owner = 0;
                        id2 = 0x54;
                        goto LABEL_47;
                      case 1:
                      case 3:
                      case 5:
                      case 6:
                      case 7:
                        goto LABEL_47;
                      case 2:
                        id2 = 0x21;
                        goto LABEL_32;
                      case 4:
                        id2 = 9;
                        goto LABEL_32;
                      case 8:
                        id2 = 0xF;
LABEL_32:
                        owner = 1;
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
              flag = pG->curRoomId_4FAC == ROOM_R21B;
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
                  espPullCoreKindRet,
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
                  espPullCoreKindRet,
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
                  espPullCoreKindRet,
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
                  espPullCoreKindRet,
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
                  espPullCoreKindRet,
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
                  espPullCoreKindRet,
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
                  espPullCoreKindRet,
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
void WireSetMod(uint32_t wireModBin, uint32_t wireModTpl)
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
void WireSetMot(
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
void WireSetMotInit()
{
  uint32_t *v0;

  v0 = &WireMotTbl[1][1];
  do
  {
    *(uint64_t *)(v0 + 0xFFFFFFFF) = *(uint64_t *)&WireMotTbl[0][0];
    *(uint64_t *)(v0 + 1) = *(uint64_t *)&WireMotTbl[0][2];
    *(uint64_t *)(v0 + 3) = *(uint64_t *)&WireMotTbl[0][4];
    *(uint64_t *)(v0 + 5) = *(uint64_t *)&WireMotTbl[0][6];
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
// call: __thiscall
//======================================================================
int bitset_test_2B7480(uint8_t *this, uint32_t a2)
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
// call: __thiscall
//======================================================================
void zeroInit_2B74B0(uint8_t *this)
{
  *this = 0;
}

//======================================================================
// SceAtInit
// FO: 0x002B68C0 | RVA: 0x002B74C0 | VA: 0x006B74C0 | address: VERIFIED
// 1.1.0 FO: 0x002B6F20 | RVA: 0x002B7B20 | VA: 0x006B7B20 | code: same
// called by: gameRoomInit
//======================================================================
void SceAtInit(SCE_AT_HEADER *pHeader, SCE_AT_HEADER *pHeader_i)
{
  uint8_t *p_save_no;
  SCE_AT_SYS *sceAtSys;
  SCE_AT_SYS *sceAtSys2;
  int v5;
  int v6;
  int v7;
  int v8;

  pS = &SceAtSys;
  SceAtSys.m_pH_0 = 0;
  SceAtSys.m_pD_4 = 0;
  SceAtSys.m_pCcam_11C = 0;
  SceAtSys.m_hide_active_98 = 0;
  ClearOTagR(SceAtSys.m_ot_50, 0x10);
  bzero(releaseModelTbl, 0x60u);
  p_save_no = &SceAtSys.m_reserve_item_9C[0].save_no_4;
  do
  {
    *((uint32_t *)p_save_no + 0xFFFFFFFF) = 0;
    *p_save_no = 0;
    p_save_no += 8;
  }
  while ( (int)p_save_no < (int)releaseModelTbl );
  sceAtSys = pS;
  pG->Flags_ROOM_0_174[2] = 0;
  pG->Flags_ROOM_0_174[3] = 0;
  bzero(sceAtSys->m_hit_flg_10, 0x20u);
  bzero(pS->m_exec_flg_30, 0x20u);
  if ( !pHeader )
    goto LABEL_6;
  if ( strcmp(pHeader->id_0, "AEV") )
  {
    cLog::err_nullsubver(0, 0, "THIS DATA IS NOT SCENARIO ATARI DATA");
LABEL_6:
    sceAtSys2 = pS;
    goto LABEL_7;
  }
  if ( pHeader->ver_4 != 0x104 )
  {
    cLog::err_nullsubver(0, 0, "SceAt DATA IS OLD VERSION");
    goto LABEL_6;
  }
  sceAtSys2 = pS;
  pS->m_pH_0 = pHeader;
  sceAtSys2->m_pD_4 = (SCE_AT_DATA *)&pHeader[1];
  v5 = pHeader->EventCount - 1;
  if ( v5 >= 0 )
  {
    v6 = v5;
    do
    {
      AddPrim(&sceAtSys2->m_ot_50[sceAtSys2->m_pD_4[v6].priority_44], &sceAtSys2->m_pD_4[v6].tag_0);
      sceAtSys2 = pS;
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
        sceAtSys2->m_pH_i_8 = pHeader_i;
        sceAtSys2->m_pD_i_C = (SCE_AT_DATA *)&pHeader_i[1];
        v7 = pHeader_i->EventCount - 1;
        if ( v7 >= 0 )
        {
          v8 = v7;
          while ( 1 )
          {
            sceAtSys2->m_pD_i_C[v8].no_36 += 0x80;
            AddPrim(&sceAtSys2->m_ot_50[sceAtSys2->m_pD_i_C[v8].priority_44], &sceAtSys2->m_pD_i_C[v8].tag_0);
            --v7;
            --v8;
            if ( v7 < 0 )
              break;
            sceAtSys2 = pS;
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
// call: bool __usercall sceAtHitCheck@<al>( SCE_AT_DATA *pData@<esi>, cModel *pModel, const Vec *pos_f@<ecx>, const Vec *pos_u@<edi>)
//======================================================================
bool sceAtHitCheck(
        SCE_AT_DATA *pData,
        cModel *pModel,
        const Vec *pos_f,
        const Vec *pos_u)
{
  cModel *pParent;
  int16_t parts_no;
  double v6;
  bool flag;
  bool flag2;
  bool result;
  BOOL areaHitCheckRet;
  double limitAngleRet;
  int hit_open_ang;
  SCE_AT_DATA *pData2;
  AREA_HIT_DATA ret_area;
  Vec pos;
  const Vec *pos_f_;
  int v17;
  float v18;
  cModel *pModel_;
  GEOM_CONE_REV pCrev;

  pModel_ = pModel;
  pos_f_ = pos_f;
  sceAtGetArea(&ret_area, pData2);
  pParent = pData->pParent_4C;
  v17 = 2 * pData->hit_dir_ang_48;
  v18 = (double)v17 * 0.01745329300562541;
  if ( pParent )
  {
    parts_no = pData->parts_no_50;
    v6 = parts_no < 0 ? pParent->ang_A0.y : cModel::getPartsPtr(pParent, parts_no)->ang_A0.y;
    flag = (pData->be_flg_34 & 8) == 0;
    *(float *)&v17 = v6;
    if ( flag )
    {
      *(float *)&v17 = *(float *)&v17 + v18;
      v18 = LIMIT_ANGLE(*(float *)&v17);
    }
  }
  flag2 = 0;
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
    return flag2;
  }
  if ( (pData->hit_type_37 & 1) != 0 )
  {
    if ( !pos_u )
      goto LABEL_18;
    areaHitCheckRet = AreaHitCheck(&ret_area, pos_u);
  }
  else
  {
    if ( !pos_f_ )
      goto LABEL_18;
    areaHitCheckRet = AreaHitCheck(&ret_area, pos_f_);
  }
  if ( areaHitCheckRet )
    flag2 = 1;
LABEL_18:
  if ( pModel_ )
  {
    if ( (pData->hit_type_37 & 2) != 0 && flag2 )
    {
      v18 = v18 - pModel_->ang_A0.y;
      limitAngleRet = LIMIT_ANGLE(v18);
      hit_open_ang = pData->hit_open_ang_49;
      v18 = limitAngleRet;
      *(float *)&pModel_ = (double)(int)(0xFFFFFFFE * hit_open_ang) * 0.01745329300562541;
      if ( *(float *)&pModel_ > (double)v18
        || (*(float *)&pModel_ = 0.01745329300562541 * (double)(2 * hit_open_ang), *(float *)&pModel_ < (double)v18) )
      {
        flag2 = 0;
      }
    }
  }
  if ( pData->id_35 != SCE_TYPE_ITEM )
    return flag2;
  if ( !flag2 )
    return flag2;
  result = SceAtItemHitCheck((SCE_AT_ITEM *)pData, 0);
  if ( result )
    return flag2;
  return result;
}
// 2B7DD4: variable 'v13' is possibly undefined

//======================================================================
// sceInLock
// FO: 0x002B6DA0 | RVA: 0x002B79A0 | VA: 0x006B79A0 | address: VERIFIED
// 1.1.0 FO: 0x002B7400 | RVA: 0x002B8000 | VA: 0x006B8000 | code: same
// address taken by: sceAtFunc_door
//======================================================================
void sceInLock(SCE_AT_DATA *pData)
{
  int v1;
  Flags_KEY_LOCK_0 *v2;
  int v3;
  SCE_AT_SYS *sceAtSys;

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
  sceAtSys = pS;
  pS->m_system_flag_90 |= 0x80000000;
  pG->Flags_STOP_0_170 = sceAtSys->m_stop_flag_backup_94;
  pData->be_flg_34 |= 1u;
  TaskExit();
}

//======================================================================
// CheckAshleyActive
// FO: 0x002B6F80 | RVA: 0x002B7B80 | VA: 0x006B7B80 | address: VERIFIED
// 1.1.0 FO: 0x002B75E0 | RVA: 0x002B81E0 | VA: 0x006B81E0 | code: same
// called by: CheckDoorJumpWithAshley, R208Main, r10f_GondolaGetOn, r113_checkAshleyPos, r118_execAshleyVoice, sceAtFunc_door
//======================================================================
bool CheckAshleyActive()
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
// does: Tells whether the player may leave the room, given where Ashley is.
//======================================================================
bool CheckDoorJumpWithAshley()
{
  bool result;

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
// 1.0.6 code: src_106/game/sce_at.cpp
// called by: SceAtExecRoomJump
// does: Trigger action: door or room exit. Also stops the player if Ashley is not near.
//======================================================================
bool sceAtFunc_door(SCE_AT_DATA *pData, cModel *pModel)
{
  GLOBAL_WK *game;
  uint8_t v4;

  game = pG;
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
    game = pG;
  }
  pS->m_stop_flag_backup_94 = game->Flags_STOP_0_170;
  KeyStop(0xF12000EFCF1000uLL);
  pG->Flags_STOP_0_170 = 0xFFFFFFFF;
  v4 = pData->EventParameters_5C.buffer[0x12];
  if ( !v4
    || ((0x80000000 >> (pData->EventParameters_5C.buffer[0x13] & 0x1F))
      & pG->Flags_KEY_LOCK_0_52EC[pData->EventParameters_5C.buffer[0x13] >> 5]) != 0
    || (uint8_t)(v4 - 1) > 1u )
  {
    if ( *(uint32_t *)&pData->EventParameters_5C.buffer[0x14] )
    {
      SceSys.pDoorFunc_C = *(void (__stdcall **)(void *))&pData->EventParameters_5C.buffer[0x14];
      SceSys.pDoorParam_10 = *(void **)&pData->EventParameters_5C.buffer[0x1C];
      *(uint32_t *)&pData->EventParameters_5C.buffer[0x14] = 0;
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
// call: bool __usercall itemZoom@<al>(SCE_AT_ITEM *pData@<esi>)
//======================================================================
bool itemZoom(SCE_AT_ITEM *pData)
{
  cModel *pModel;
  int dvdReadNRet;
  int dvdReadNRet2;
  void *pAddr2;
  int v6;
  int v7;
  cObj *obj;
  uint32_t addr;
  void *pAddr;
  char Buffer[32];
  char fname[10];
  char v13;
  char v14;

  if ( pData->item_5C.item_id_1C == 0x95 || pData->item_5C.item_id_1C == 0x97 )
  {
    pModel = pData->item_5C.pModel_C;
    if ( pModel )
    {
      pData->item_5C.pModel_C = 0;
      pData->item_5C.pos_set_27 |= 8u;
      p_imodel_bak = pModel;
    }
  }
  if ( !pData->item_5C.pModel_C )
  {
    sprintf(Buffer, "SS/cmn/itm%02x.bin", pData->item_5C.item_id_1C);
    sprintf(fname, "SS/cmn/itm%02x.tpl", pData->item_5C.item_id_1C);
    pAddr = 0;
    addr = 0;
    dvdReadNRet = DvdReadN(Buffer, 0, 0, 0, 0, 5u);
    if ( cDvd::ReadCheck(&Dvd, dvdReadNRet, 0, 0, (uint32_t *)&pAddr) < 0 )
      return 0;
    dvdReadNRet2 = DvdReadN(fname, 0, 0, 0, 0, 5u);
    if ( cDvd::ReadCheck(&Dvd, dvdReadNRet2, 0, 0, &addr) < 0 )
    {
      pAddr2 = pAddr;
LABEL_9:
      if ( pAddr2 )
        Mem_free(pAddr2);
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
    obj = setItemObj((uint32_t)pAddr, addr, &vecZero, &vecZero);
    if ( !obj )
    {
      if ( pAddr )
        Mem_free(pAddr);
      pAddr2 = (void *)addr;
      goto LABEL_9;
    }
    SceAtSetItemModel_0(pData, obj);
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
void SceAtSetMesThred(SCE_AT_DATA_MES *pMes)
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
bool sceAtFunc_skey(SCE_AT_DATA *pData, cModel *pModel)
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
// does: Trigger action: climbing a ladder.
//======================================================================
bool sceAtFunc_ladder(SCE_AT_DATA *pData, cModel *pModel)
{
  float ladder_ang;
  Vec pos;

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
// call: bool __usercall sceAtCheckLadderUp@<al>(SCE_AT_DATA_LADDER *ladder@<ecx>, cEm *pEm)
//======================================================================
bool sceAtCheckLadderUp(SCE_AT_DATA_LADDER *ladder, cEm *pEm)
{
  int v2;
  cEm *em;
  AREA_HIT_DATA pAre;
  float ladder_ang;
  Vec pos;

  sceAtGetLadderPos(ladder, &pos, &ladder_ang);
  AreaDataInit(&pAre, &pos, 500.0, 2000.0, 2u);
  v2 = 0;
  if ( !EmMgr.m_nArray_8 )
    return 1;
  while ( 1 )
  {
    em = (cEm *)((char *)EmMgr.m_Array_4 + v2 * EmMgr.m_blockSize_C);
    if ( (em->be_flag_4 & 0x201) == 1
      && em->hp_324 > 0
      && em->id_100 <= EM_SW_SOLDIER_WW_SUPER_SALVADOR
      && pEm != em
      && AreaHitCheck(&pAre, &em->pos_94) )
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
void SceAtDataSet_hide(uint32_t at_no, void *func)
{
  SCE_AT_DATA *atData;

  atData = SceAtPtr(at_no);
  if ( atData )
  {
    if ( atData->id_35 == SCE_TYPE_HIDE )
      *(uint32_t *)&atData->EventParameters_5C.buffer[0x30] = func;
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
bool SceAtSetParent(SCE_AT_DATA *pData, cModel *pParent, uint32_t flag)
{
  uint8_t type2;
  double v5;
  double v6;
  double v7;
  bool flag2;
  int v9;
  float v10;
  float v11;
  float v12;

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
  type2 = pData->HitData_4.type_1;
  pData->pParent_4C = pParent;
  if ( type2 == 1 )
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
  if ( (uint8_t)(type2 - 2) > 1u )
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
  flag2 = pData->EventParameters_5C.buffer[0x25] == 0;
  *(float *)pData->EventParameters_5C.buffer = *(float *)pData->EventParameters_5C.buffer - pParent->pos_94.x;
  *(float *)&pData->EventParameters_5C.buffer[4] = *(float *)&pData->EventParameters_5C.buffer[4] - pParent->pos_94.y;
  *(float *)&pData->EventParameters_5C.buffer[8] = *(float *)&pData->EventParameters_5C.buffer[8] - pParent->pos_94.z;
  *(float *)pData->EventParameters_5C.buffer = *(float *)pData->EventParameters_5C.buffer * v5;
  *(float *)&pData->EventParameters_5C.buffer[4] = *(float *)&pData->EventParameters_5C.buffer[4] * v6;
  *(float *)&pData->EventParameters_5C.buffer[8] = *(float *)&pData->EventParameters_5C.buffer[8] * v7;
  *(float *)&pData->EventParameters_5C.buffer[0x10] = *(float *)&pData->EventParameters_5C.buffer[0x10] * v5;
  *(float *)&pData->EventParameters_5C.buffer[0x14] = *(float *)&pData->EventParameters_5C.buffer[0x14] * v6;
  *(float *)&pData->EventParameters_5C.buffer[0x18] = *(float *)&pData->EventParameters_5C.buffer[0x18] * v7;
  if ( !flag2 )
  {
    sceAtItemEffDelete((SCE_AT_DATA_ITEM *)&pData->EventParameters_5C);
    sceAtItemEffSet((SCE_AT_ITEM *)pData, 0);
    v6 = v11;
    v7 = v12;
    v5 = v10;
  }
  v9 = *(uint32_t *)&pData->EventParameters_5C.buffer[0xC];
  if ( !v9 )
    return 1;
  *(float *)(v9 + 0x94) = *(float *)(v9 + 0x94) - pData->pParent_4C->pos_94.x;
  *(float *)(*(uint32_t *)&pData->EventParameters_5C.buffer[0xC] + 0x98) = *(float *)(*(uint32_t *)&pData->EventParameters_5C.buffer[0xC]
                                                                                  + 0x98)
                                                                       - pData->pParent_4C->pos_94.y;
  *(float *)(*(uint32_t *)&pData->EventParameters_5C.buffer[0xC] + 0x9C) = *(float *)(*(uint32_t *)&pData->EventParameters_5C.buffer[0xC]
                                                                                  + 0x9C)
                                                                       - pData->pParent_4C->pos_94.z;
  *(float *)(*(uint32_t *)&pData->EventParameters_5C.buffer[0xC] + 0x94) = v5
                                                                       * *(float *)(*(uint32_t *)&pData->EventParameters_5C.buffer[0xC]
                                                                                  + 0x94);
  *(float *)(*(uint32_t *)&pData->EventParameters_5C.buffer[0xC] + 0x98) = v6
                                                                       * *(float *)(*(uint32_t *)&pData->EventParameters_5C.buffer[0xC]
                                                                                  + 0x98);
  *(float *)(*(uint32_t *)&pData->EventParameters_5C.buffer[0xC] + 0x9C) = v7
                                                                       * *(float *)(*(uint32_t *)&pData->EventParameters_5C.buffer[0xC]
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
bool SceAtSetParent_0(uint32_t at_no, cModel *pParent, uint32_t flag)
{
  SCE_AT_DATA *atData;

  atData = SceAtPtr(at_no);
  if ( atData )
    return SceAtSetParent(atData, pParent, flag);
  cLog::err_nullsubver(0, 0, "sceAtSetParent(): AT NOT FOUND");
  return 0;
}

//======================================================================
// SceAtJumpAreaCheck
// FO: 0x002B7BE0 | RVA: 0x002B87E0 | VA: 0x006B87E0 | address: VERIFIED
// 1.1.0 FO: 0x002B8240 | RVA: 0x002B8E40 | VA: 0x006B8E40 | code: same
// called by: nobody found
//======================================================================
bool SceAtJumpAreaCheck(Vec *target_pos, Vec *pos)
{
  uint32_t *p_pFirstEvent;
  uint32_t tag;
  SCE_AT_DATA *pData2;

  p_pFirstEvent = &pS->pFirstEvent;
  do
  {
    tag = *p_pFirstEvent;
    if ( *p_pFirstEvent != 0xFFFFFFFF )
    {
      while ( 1 )
      {
        pData2 = (SCE_AT_DATA *)(tag & 0xFFFFFFFE);
        if ( (tag & 1) == 0 )
          break;
        tag = pData2->tag_0;
        if ( pData2->tag_0 == 0xFFFFFFFF )
          return 0;
      }
      p_pFirstEvent = (uint32_t *)(tag & 0xFFFFFFFE);
      if ( pData2 )
        continue;
    }
    return 0;
  }
  while ( (pData2->be_flg_34 & 1) == 0 || pData2->id_35 != SCE_TYPE_JUMP || !sceAtHitCheck(pData2, 0, pos, pos) );
  target_pos->x = *(float *)pData2->EventParameters_5C.buffer;
  target_pos->y = *(float *)&pData2->EventParameters_5C.buffer[4];
  target_pos->z = *(float *)&pData2->EventParameters_5C.buffer[8];
  return 1;
}

//======================================================================
// SceAtCheckFieldInfo
// FO: 0x002B7C80 | RVA: 0x002B8880 | VA: 0x006B8880 | address: VERIFIED
// 1.1.0 FO: 0x002B82E0 | RVA: 0x002B8EE0 | VA: 0x006B8EE0 | code: same
// called by: ChkWindow
//======================================================================
SCE_AT_DATA_FIELD_INFO *SceAtCheckFieldInfo(Vec *pos)
{
  SCE_AT_DATA_FIELD_INFO *result;
  uint32_t *p_pFirstEvent;
  uint32_t v3;
  uint32_t pData2;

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
          pData2 = v3 & 0xFFFFFFFE;
          if ( (v3 & 1) == 0 )
            break;
          v3 = *(uint32_t *)pData2;
          if ( *(uint32_t *)pData2 == 0xFFFFFFFF )
            return 0;
        }
        p_pFirstEvent = (uint32_t *)(v3 & 0xFFFFFFFE);
        if ( pData2 )
          continue;
      }
      return 0;
    }
    while ( (*(uint8_t *)(pData2 + 0x34) & 1) == 0
         || *(uint8_t *)(pData2 + 0x35) != 0xD
         || !sceAtHitCheck((SCE_AT_DATA *)pData2, 0, pos, pos) );
    return (SCE_AT_DATA_FIELD_INFO *)(pData2 + 0x5C);
  }
  return result;
}

//======================================================================
// SceAtCheckLadder
// FO: 0x002B7D10 | RVA: 0x002B8910 | VA: 0x006B8910 | address: VERIFIED
// 1.1.0 FO: 0x002B8370 | RVA: 0x002B8F70 | VA: 0x006B8F70 | code: same
// called by: cSubChar::ladder2Check
//======================================================================
bool SceAtCheckLadder(cEm *pEm, Vec *ladder_pos, float *ladder_ang, int8_t *ladder_height)
{
  uint32_t *p_pFirstEvent;
  uint32_t v6;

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
       || *((uint8_t *)p_pFirstEvent + 0x35) != 0x10
       || !sceAtHitCheck((SCE_AT_DATA *)(v6 & 0xFFFFFFFE), 0, &pEm->pos_94, &pEm->pos_94)
       || !sceAtCheckLadderUp((SCE_AT_DATA_LADDER *)(p_pFirstEvent + 0x17), pEm) );
  sceAtGetLadderPos((SCE_AT_DATA_LADDER *)(p_pFirstEvent + 0x17), ladder_pos, ladder_ang);
  *ladder_height = *((uint8_t *)p_pFirstEvent + 0x6C);
  return 1;
}

//======================================================================
// SceAtSearchLadder
// FO: 0x002B7DE0 | RVA: 0x002B89E0 | VA: 0x006B89E0 | address: VERIFIED
// 1.1.0 FO: 0x002B8440 | RVA: 0x002B9040 | VA: 0x006B9040 | code: same
// called by: em10VLadderClimbCk, em39JumpUpCk
//======================================================================
bool SceAtSearchLadder(cEm *pEm, Vec *ladder_pos, float *ladder_ang, int8_t *ladder_height)
{
  uint32_t *p_pFirstEvent;
  uint32_t v6;
  uint32_t v7;
  const Vec *vec2;
  float pSVECSquareDistanceRet;
  float v10;
  SCE_AT_DATA_LADDER *ladder;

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
      v6 = *(uint32_t *)v7;
      if ( *(uint32_t *)v7 == 0xFFFFFFFF )
        goto LABEL_9;
    }
    p_pFirstEvent = (uint32_t *)(v6 & 0xFFFFFFFE);
    if ( !v7 )
      break;
    if ( (*(uint8_t *)(v7 + 0x34) & 1) != 0 && *(uint8_t *)(v7 + 0x35) == 0x10 )
    {
      vec2 = (const Vec *)(v7 + 0x5C);
      if ( sceAtCheckLadderUp((SCE_AT_DATA_LADDER *)(v7 + 0x5C), pEm) )
      {
        pSVECSquareDistanceRet = PSVECSquareDistance(&pEm->pos_94, vec2);
        if ( pSVECSquareDistanceRet < (double)v10 )
        {
          v10 = pSVECSquareDistanceRet;
          ladder = (SCE_AT_DATA_LADDER *)vec2;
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
bool SceAtItemFlgCk_0(uint32_t at_no)
{
  SCE_AT_DATA *atData;

  atData = SceAtPtr(at_no);
  return atData && atData->id_35 == SCE_TYPE_ITEM && sceAtItemFlgCk((SCE_AT_DATA_ITEM *)&atData->EventParameters_5C);
}

//======================================================================
// SceAtItemFindFlgCk
// FO: 0x002B7F40 | RVA: 0x002B8B40 | VA: 0x006B8B40 | address: VERIFIED
// 1.1.0 FO: 0x002B85A0 | RVA: 0x002B91A0 | VA: 0x006B91A0 | code: same
// called by: r103_checkCesspit0, r103_checkCesspit1, r103_checkCesspit2, r103_initCesspit, r105_checkCesspit0, r105_checkCesspit1, r105_checkCesspit2, r105_initCesspit (+16 more)
//======================================================================
bool SceAtItemFindFlgCk(uint32_t at_no)
{
  SCE_AT_DATA *atData;

  atData = SceAtPtr(at_no);
  return atData
      && atData->id_35 == SCE_TYPE_ITEM
      && sceAtItemFindFlgCk(
           *(uint16_t *)&atData->EventParameters_5C.buffer[0x1E],
           *(uint16_t *)&atData->EventParameters_5C.buffer[0x22]);
}

//======================================================================
// SceAtReserveItemAt
// FO: 0x002B7F80 | RVA: 0x002B8B80 | VA: 0x006B8B80 | address: VERIFIED
// 1.1.0 FO: 0x002B85E0 | RVA: 0x002B91E0 | VA: 0x006B91E0 | code: same
// called by: EmReserveDropItem
//======================================================================
void SceAtReserveItemAt(cEm *pEm, Vec *pos, ITEM_ID item_id, uint32_t item_num, int8_t item_eff, int save_no)
{
  cEmItemReserve *reserve_item;
  int v7;
  GLOBAL_WK *game;
  int v9;
  uint16_t *p_room_no;
  int v11;
  ITEM_INFO info;

  if ( save_no < 0 )
  {
    if ( item_eff == 7
      || item_eff == 8
      || (itemInfo(item_id, &info), info.type_2 == 5)
      || info.type_2 == 7
      || info.type_2 == 0xE )
    {
      reserve_item = SceAtSys.m_reserve_item_9C;
      while ( reserve_item->pEm_0 != pEm )
      {
        if ( (int)++reserve_item >= (int)&SceAtSys.m_pCcam_11C )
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
            game = pG;
            v9 = 0;
            p_room_no = &pG->item_save_7410[0].room_no_4;
            while ( *p_room_no )
            {
              ++v9;
              p_room_no += 8;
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
              game->item_save_7410[v11].room_no_4 = game->curRoomId_4FAC;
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
bool SceAtSetEmItem_1(cEm *pEm_dst, uint32_t item_at)
{
  SCE_AT_DATA *atData;
  SCE_AT_DATA *atData2;

  atData = SceAtPtr(item_at);
  atData2 = atData;
  if ( !atData || !pEm_dst )
    return 0;
  pEm_dst->setItem(
    pEm_dst,
    *(uint16_t *)&atData->EventParameters_5C.buffer[0x1C],
    *(uint16_t *)&atData->EventParameters_5C.buffer[0x20],
    *(uint16_t *)&atData->EventParameters_5C.buffer[0x1E],
    *(uint16_t *)&atData->EventParameters_5C.buffer[0x22],
    atData->EventParameters_5C.buffer[0x24]);
  atData2->waiting_type_46 = 0;
  return 1;
}

//======================================================================
// sceAtCheckItemModelParent
// FO: 0x002B8230 | RVA: 0x002B8E30 | VA: 0x006B8E30 | address: VERIFIED
// 1.1.0 FO: 0x002B8890 | RVA: 0x002B9490 | VA: 0x006B9490 | code: same
// called by: SceAtCheck, SceAtCreateItemAt, sceAtItemFindCheck, sceAtSetItem
//======================================================================
void sceAtCheckItemModelParent(SCE_AT_ITEM *pItem)
{
  uint32_t *p_pFirstEvent;
  uint32_t v2;
  uint32_t pData2;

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
        pData2 = v2 & 0xFFFFFFFE;
        if ( (v2 & 1) == 0 )
          break;
        v2 = *(uint32_t *)pData2;
        if ( *(uint32_t *)pData2 == 0xFFFFFFFF )
          return;
      }
      p_pFirstEvent = (uint32_t *)(v2 & 0xFFFFFFFE);
      if ( !pData2 )
        break;
      if ( (*(uint8_t *)(pData2 + 0x34) & 1) != 0
        && *(uint8_t *)(pData2 + 0x35) == 0x14
        && *(uint32_t *)(pData2 + 0x4C)
        && sceAtHitCheck((SCE_AT_DATA *)pData2, 0, &pItem->item_5C.item_pos_0, &pItem->item_5C.item_pos_0) )
      {
        SceAtSetParent((SCE_AT_DATA *)pItem, *(cModel **)(pData2 + 0x4C), 0);
      }
    }
  }
}

//======================================================================
// SceAtSetItemModel
// FO: 0x002B82D0 | RVA: 0x002B8ED0 | VA: 0x006B8ED0 | address: VERIFIED
// 1.1.0 FO: 0x002B8930 | RVA: 0x002B9530 | VA: 0x006B9530 | code: same
// called by: SceAtSetItemModel_0, em24_R0_Die, em27_R1_Die_Normal, em28_R1_Wait
// does: Attaches a model object to an item trigger area.
//======================================================================
bool SceAtSetItemModel(uint32_t at_no, cObj *pObj)
{
  SCE_AT_DATA *pCurrentEvent;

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
// call: void __usercall sceAtDeleteItem(SCE_AT_ITEM *pData@<eax>)
//======================================================================
void sceAtDeleteItem(SCE_AT_ITEM *pData)
{
  uint8_t eff_setno;
  cModel *pModel;

  if ( pData->item_5C.eff_type_24 )
  {
    eff_setno = pData->item_5C.eff_setno_25;
    if ( eff_setno )
    {
      EffectEspDelete(ESP_CORE_FLAG_NONE, eff_setno, 0, 0);
      EffectEspgenDelete(ESP_CORE_FLAG_NONE, pData->item_5C.eff_setno_25, 0);
      EffectEfmDelete(ESP_CORE_FLAG_NONE, pData->item_5C.eff_setno_25, 0);
      EspPushCoreKind(pData->item_5C.eff_setno_25);
      pData->item_5C.eff_setno_25 = 0;
    }
  }
  pModel = pData->item_5C.pModel_C;
  if ( pModel )
    pModel->be_flag_4 &= ~2u;
}

//======================================================================
// zeroInit_2B8FB0
// FO: 0x002B83B0 | RVA: 0x002B8FB0 | VA: 0x006B8FB0 | address: VERIFIED
// 1.1.0 FO: 0x002B8A10 | RVA: 0x002B9610 | VA: 0x006B9610 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
uint8_t *zeroInit_2B8FB0(uint8_t *this)
{
  *this = 0;
  return this;
}

//======================================================================
// sceAtFunc_mes
// FO: 0x002B83C0 | RVA: 0x002B8FC0 | VA: 0x006B8FC0 | address: VERIFIED
// 1.1.0 FO: 0x002B8A20 | RVA: 0x002B9620 | VA: 0x006B9620 | code: same
// called by: nobody found
// does: Trigger action: shows a message.
//======================================================================
bool sceAtFunc_mes(SCE_AT_DATA *pData, cModel *pModel)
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
// does: Enables or disables a trigger area by number.
//======================================================================
void SceAtSetEnable(uint32_t at_no, bool sw)
{
  SCE_AT_DATA *pCurrentEvent;
  SCE_AT_TYPE id2;

  pCurrentEvent = SceAtPtr(at_no);
  if ( pCurrentEvent )
  {
    if ( sw )
      pCurrentEvent->be_flg_34 |= 1u;
    else
      pCurrentEvent->be_flg_34 &= ~1u;
    id2 = pCurrentEvent->id_35;
    if ( id2 == SCE_TYPE_ITEM )
    {
      if ( sw )
        sceAtSetItem((SCE_AT_ITEM *)pCurrentEvent);
      else
        sceAtDeleteItem((SCE_AT_ITEM *)pCurrentEvent);
    }
    else if ( id2 == SCE_TYPE_SCR_AT )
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
// call: __thiscall
//======================================================================
void clear1Fields_2B90A0(SCE_AT_DATA *this)
{
  this->country_52 = 0;
}

//======================================================================
// sceAtItemFindCheck
// FO: 0x002B84B0 | RVA: 0x002B90B0 | VA: 0x006B90B0 | address: VERIFIED
// 1.1.0 FO: 0x002B8B10 | RVA: 0x002B9710 | VA: 0x006B9710 | code: same
// called by: nobody found
//======================================================================
void sceAtItemFindCheck()
{
  uint32_t v0;
  uint32_t v1;
  SCE_AT_DATA_ITEM *pItem;
  cEmItem *emItem;
  uint8_t call_no;
  float *v5;
  float v6;
  uint32_t *v7;
  int v8;
  uint16_t item_flg;
  uint8_t call_no2;
  float *v11;
  float v12;
  cModel *model;
  cModel *pModel;
  int v15;
  uint16_t auto_item_flg;
  uint16_t item_flg2;
  uint8_t call_no3;
  float *v19;
  float v20;
  int v21;
  cModel *pModel2;
  uint16_t *v23;
  uint16_t v24;
  uint32_t at_no;
  SCE_AT_DATA *atData;
  SCE_AT_TYPE id2;
  int v28;
  uint32_t *p_pFirstEvent;
  float Floor;
  Vec newAng;
  Vec vec2;
  Vec vec3;
  Vec vec4;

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
      v0 = *(uint32_t *)v1;
      if ( *(uint32_t *)v1 == 0xFFFFFFFF )
        return;
    }
    p_pFirstEvent = (uint32_t *)(v0 & 0xFFFFFFFE);
    if ( !v1 )
      break;
    if ( (*(uint8_t *)(v1 + 0x34) & 1) != 0 && *(uint8_t *)(v1 + 0x35) == 3 )
    {
      pItem = (SCE_AT_DATA_ITEM *)(v1 + 0x5C);
      sceAtItemFindFlgCk(*(uint16_t *)(v1 + 0x7A), *(uint16_t *)(v1 + 0x7E));
      if ( (*(uint8_t *)(v1 + 0x84) & 0x10) != 0 )
      {
        emItem = *(cEmItem **)(v1 + 0x68);
        if ( emItem )
        {
          if ( cEmItem::ckStatus(*(cEmItem **)(v1 + 0x68)) == 3 )
          {
            call_no = *(uint8_t *)(v1 + 0x99);
            if ( call_no )
            {
              v5 = *(float **)(v1 + 0x68);
              vec4.x = v5[0x25];
              vec4.y = v5[0x26];
              v6 = v5[0x27];
              vec4.y = vec4.y - 300.0;
              vec4.z = v6;
              SndCall(6u, call_no, &vec4, 0, 0, 0);
              *(uint8_t *)(v1 + 0x99) = 0;
            }
          }
          if ( cEmItem::ckStatus(emItem) == 1 )
          {
            v7 = *(uint32_t **)(v1 + 0x68);
            *(uint8_t *)(v1 + 0x84) &= ~0x10u;
            pItem->item_pos_0.x = (float)v7[0x25];
            *(uint32_t *)(v1 + 0x60) = v7[0x26];
            v8 = v7[0x27];
            LOWORD(v7) = *(uint16_t *)(v1 + 0x7E);
            item_flg = *(uint16_t *)(v1 + 0x7A);
            *(uint32_t *)(v1 + 0x64) = v8;
            *(float *)(v1 + 0x60) = *(float *)(v1 + 0x60) + 100.0;
            SceAtItemFindFlgOn(item_flg, (uint16_t)v7);
            call_no2 = *(uint8_t *)(v1 + 0x98);
            if ( call_no2 )
            {
              v11 = *(float **)(v1 + 0x68);
              vec3.x = v11[0x25];
              vec3.y = v11[0x26];
              v12 = v11[0x27];
              vec3.y = vec3.y + 300.0;
              vec3.z = v12;
              SndCall(6u, call_no2, &vec3, 0, 0, 0);
            }
            if ( (*(uint8_t *)(v1 + 0x84) & 2) == 0 )
              SceAtItemAutoArea((AREA_HIT_DATA *)(v1 + 4), &emItem->pos_94, *(float *)(v1 + 0x88));
            model = *(cModel **)(v1 + 0x68);
            if ( model )
            {
              newAng.x = 0.0;
              newAng.y = 0.0;
              newAng.z = 0.0;
              cModel::setAng(model, &newAng);
            }
            sceAtItemEffDelete(pItem);
            pModel = *(cModel **)(v1 + 0x68);
            *(uint8_t *)(v1 + 0x80) = 2;
            sceAtItemEffSet((SCE_AT_ITEM *)v1, pModel);
            sceAtCheckItemModelParent((SCE_AT_ITEM *)v1);
          }
        }
      }
      if ( (*(uint8_t *)(v1 + 0x84) & 0x40) != 0 )
      {
        if ( *(uint32_t *)(v1 + 0x68) )
        {
          v15 = *(uint32_t *)(v1 + 0x68);
          Floor = cSatMgr::getFloor(&EatMgr, (Vec *)(v15 + 0x94), 0, 0.0, 100000.0, 0);
          *(float *)(v15 + 0x98) = *(float *)(v15 + 0x98) - pG->deltaTime_70 * *(float *)(v15 + 0x330);
          *(float *)(v15 + 0x330) = pG->deltaTime_70 * 10.0 + *(float *)(v15 + 0x330);
          if ( Floor > (double)*(float *)(v15 + 0x98) )
          {
            *(float *)(v15 + 0x98) = Floor;
            auto_item_flg = *(uint16_t *)(v1 + 0x7E);
            item_flg2 = *(uint16_t *)(v1 + 0x7A);
            *(uint8_t *)(v1 + 0x84) &= ~0x40u;
            SceAtItemFindFlgOn(item_flg2, auto_item_flg);
            call_no3 = *(uint8_t *)(v1 + 0x98);
            if ( call_no3 )
            {
              v19 = *(float **)(v1 + 0x68);
              vec2.x = v19[0x25];
              vec2.y = v19[0x26];
              v20 = v19[0x27];
              vec2.y = vec2.y + 300.0;
              vec2.z = v20;
              SndCall(6u, call_no3, &vec2, 0, 0, 0);
            }
            if ( (*(uint8_t *)(v1 + 0x84) & 2) == 0 )
              SceAtItemAutoArea((AREA_HIT_DATA *)(v1 + 4), (Vec *)(v15 + 0x94), *(float *)(v1 + 0x88));
            v21 = *(uint32_t *)(v1 + 0x68);
            if ( v21 )
            {
              *(float *)(v21 + 0xA0) = 0.0;
              *(float *)(*(uint32_t *)(v1 + 0x68) + 0xA4) = 0.0;
              *(float *)(*(uint32_t *)(v1 + 0x68) + 0xA8) = 0.0;
            }
            sceAtItemEffDelete(pItem);
            pModel2 = *(cModel **)(v1 + 0x68);
            *(uint8_t *)(v1 + 0x80) = 2;
            sceAtItemEffSet((SCE_AT_ITEM *)v1, pModel2);
            sceAtCheckItemModelParent((SCE_AT_ITEM *)v1);
          }
        }
      }
      if ( (*(uint8_t *)(v1 + 0x84) & 0x20) != 0 )
      {
        v23 = (uint16_t *)(v1 + 0x9A);
        if ( *(uint16_t *)(v1 + 0x9A) )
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
              sceAtItemEffDelete(pItem);
              sceAtItemDisappearEffSet((SCE_AT_ITEM *)v1, 0);
            }
          }
        }
        else
        {
          at_no = *(uint8_t *)(v1 + 0x36);
          *(uint8_t *)(v1 + 0x84) &= ~0x20u;
          atData = SceAtPtr(at_no);
          if ( atData )
          {
            id2 = atData->id_35;
            atData->be_flg_34 &= ~1u;
            if ( id2 == SCE_TYPE_ITEM )
            {
              sceAtDeleteItem((SCE_AT_ITEM *)atData);
            }
            else if ( id2 == SCE_TYPE_SCR_AT )
            {
              sceAtDeleteScrAt(atData);
            }
          }
          else
          {
            cLog::err_nullsubver(0, 0, "SceAtSetEnable(): AT NOT FOUND");
          }
          v28 = *(uint32_t *)(v1 + 0x68);
          if ( v28 )
          {
            if ( !*(uint8_t *)(v28 + 0x12E) )
            {
              cEmMgr::destroy(&EmMgr, *(cEm **)(v1 + 0x68));
              goto LABEL_51;
            }
            if ( *(uint8_t *)(v28 + 0x12E) == 1 )
            {
              cObjMgr::destroy(&ObjMgr, *(cObj **)(v1 + 0x68));
LABEL_51:
              *(uint32_t *)(v1 + 0x68) = 0;
            }
          }
          if ( (*(uint8_t *)(v1 + 0x34) & 4) != 0 )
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
  uint32_t *p_pFirstEvent;
  uint32_t result;
  uint8_t Core_kind;
  uint32_t at_no;
  SCE_AT_DATA *atData;
  SCE_AT_TYPE id2;
  uint32_t v6;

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
    if ( (p_pFirstEvent[0xD] & 1) != 0 && *((uint8_t *)p_pFirstEvent + 0x35) == 3 && (p_pFirstEvent[0x21] & 0x20) != 0 )
    {
      if ( *((uint8_t *)p_pFirstEvent + 0x80) )
      {
        Core_kind = *((uint8_t *)p_pFirstEvent + 0x81);
        if ( Core_kind )
        {
          EffectEspDelete(ESP_CORE_FLAG_NONE, Core_kind, 0, 0);
          EffectEspgenDelete(ESP_CORE_FLAG_NONE, *((uint8_t *)p_pFirstEvent + 0x81), 0);
          EffectEfmDelete(ESP_CORE_FLAG_NONE, *((uint8_t *)p_pFirstEvent + 0x81), 0);
          EspPushCoreKind(*((uint8_t *)p_pFirstEvent + 0x81));
          *((uint8_t *)p_pFirstEvent + 0x81) = 0;
        }
      }
      at_no = *((uint8_t *)p_pFirstEvent + 0x36);
      *((uint8_t *)p_pFirstEvent + 0x84) &= ~0x20u;
      atData = SceAtPtr(at_no);
      if ( atData )
      {
        id2 = atData->id_35;
        atData->be_flg_34 &= ~1u;
        if ( id2 == SCE_TYPE_ITEM )
        {
          sceAtDeleteItem((SCE_AT_ITEM *)atData);
        }
        else if ( id2 == SCE_TYPE_SCR_AT )
        {
          sceAtDeleteScrAt(atData);
        }
      }
      else
      {
        cLog::err_nullsubver(0, 0, "SceAtSetEnable(): AT NOT FOUND");
      }
      v6 = p_pFirstEvent[0x1A];
      if ( v6 )
      {
        if ( !*(uint8_t *)(v6 + 0x12E) )
        {
          cEmMgr::destroy(&EmMgr, (cEm *)p_pFirstEvent[0x1A]);
          goto LABEL_24;
        }
        if ( *(uint8_t *)(v6 + 0x12E) == 1 )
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
// does: Disables a trigger area and removes it from the list.
//======================================================================
bool SceAtDestroy(uint32_t at_no)
{
  SCE_AT_DATA *atData;
  SCE_AT_DATA *pAddr;
  SCE_AT_DATA *atData2;
  SCE_AT_TYPE id2;

  atData = SceAtPtr(at_no);
  pAddr = atData;
  if ( atData )
  {
    atData2 = SceAtPtr(atData->no_36);
    if ( atData2 )
    {
      id2 = atData2->id_35;
      atData2->be_flg_34 &= ~1u;
      if ( id2 == SCE_TYPE_ITEM )
      {
        sceAtDeleteItem((SCE_AT_ITEM *)atData2);
      }
      else if ( id2 == SCE_TYPE_SCR_AT )
      {
        sceAtDeleteScrAt(atData2);
      }
    }
    else
    {
      cLog::err_nullsubver(0, 0, "SceAtSetEnable(): AT NOT FOUND");
    }
    DelPrim(&pS->pFirstEvent, &pAddr->tag_0);
    if ( (pAddr->be_flg_34 & 4) != 0 )
      Mem_free(pAddr);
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
// does: Places an item on the ground, with amount, glow color and optional parent object.
//======================================================================
int SceAtCreateItemAt(
        Vec *pos,
        ITEM_ID item_id,
        uint32_t item_num,
        int8_t item_eff,
        int save_no,
        cModel *pParent,
        int16_t parts_no)
{
  SCE_AT_ITEM *sceAtItem;
  SCE_AT_ITEM *sceAtItem2;
  ITEM_ID item_id2;
  int sceAtPullItemSaveWorkRet;
  int v12;
  uint8_t v13;
  bool flag;
  double y;
  double v16;
  cObj *obj;
  uint8_t eff_type;
  cModel *pModel;
  uint8_t *p_no;
  uint32_t pBin_addr;
  uint32_t pTpl_addr;

  sceAtItem = (SCE_AT_ITEM *)mem_calloc(0x9Cu, 0, 0, 1, 0xDu);
  sceAtItem2 = sceAtItem;
  if ( !sceAtItem )
    return 0xFFFFFFFF;
  p_no = &sceAtItem->no_36;
  if ( !sceAtPullAtNo(&sceAtItem->no_36) )
    return 0xFFFFFFFF;
  item_id2 = item_id;
  if ( save_no >= 0 )
    goto LABEL_9;
  if ( !sceAtCheckSaveItem(item_id, item_eff) )
  {
    if ( save_no == 0xFFFFFFFF )
    {
      *(uint16_t *)sceAtItem2->item_5C.padd01_3E = 0xF40;
      sceAtItem2->item_5C.ctrl_flag_28 |= 0x20u;
    }
    goto LABEL_10;
  }
  sceAtPullItemSaveWorkRet = sceAtPullItemSaveWork();
  LOWORD(save_no) = sceAtPullItemSaveWorkRet;
  if ( sceAtPullItemSaveWorkRet >= 0 )
  {
    v12 = sceAtPullItemSaveWorkRet;
    pG->item_save_7410[v12].room_no_4 = pG->curRoomId_4FAC;
    pG->item_save_7410[sceAtPullItemSaveWorkRet].item_type_0 = 0;
    pG->item_save_7410[v12].item_at_1 = 0;
    pG->item_save_7410[v12].item_id_6 = item_id;
    pG->item_save_7410[v12].item_num_8 = item_num;
    pG->item_save_7410[v12].item_eff_2 = item_eff;
    pG->item_save_7410[v12].item_pos_x = (int)(pos->x / 10.0);
    pG->item_save_7410[v12].item_pos_y = (int)(pos->y / 10.0);
    pG->item_save_7410[v12].item_pos_z = (int)(pos->z / 10.0);
    item_id2 = item_id;
LABEL_9:
    sceAtItem2->item_5C.ctrl_flag_28 |= 8u;
    goto LABEL_10;
  }
  cLog::err_nullsubver(0, 0, "SceAtCreateItemAt(): lack save work");
LABEL_10:
  sceAtItem2->hit_type_37 |= 1u;
  *(uint16_t *)&sceAtItem2->be_flg_34 = 0x307;
  *(uint16_t *)&sceAtItem2->trg_type_38 = 0x108;
  sceAtItem2->priority_44 = SCE_PRIO_8;
  sceAtItem2->act_type_4A = ACT_PICK_UP;
  sceAtItem2->pParent_4C = pParent;
  sceAtItem2->parts_no_50 = parts_no;
  SceAtItemAutoArea(&sceAtItem2->HitData_4, pos, 0.0);
  sceAtItem2->item_5C.item_flg_1E = 0;
  v13 = item_eff;
  sceAtItem2->item_5C.item_id_1C = item_id2;
  sceAtItem2->item_5C.auto_item_flg_22 = 0;
  sceAtItem2->item_5C.item_num_20 = item_num;
  if ( item_eff >= (char)0xFFFFFFFF && (item_eff <= 0 || item_eff == 6) )
    v13 = sceAtCheckItemEffectCol(item_id2);
  sceAtItem2->item_5C.eff_type_24 = v13;
  flag = sceAtItem2->item_5C.eff_type_24 == 8;
  sceAtItem2->item_5C.pModel_C = 0;
  sceAtItem2->item_5C.save_no_2A = save_no;
  sceAtItem2->item_5C.item_pos_0.x = pos->x;
  y = pos->y;
  if ( flag )
    v16 = y + 1000.0;
  else
    v16 = y + 100.0;
  sceAtItem2->item_5C.item_pos_0.y = v16;
  sceAtItem2->item_5C.item_pos_0.z = pos->z;
  if ( ItemGetBinTplAddr(item_id2, &pBin_addr, &pTpl_addr) )
  {
    obj = setItemObj(pBin_addr, pTpl_addr, &vecZero, &vecZero);
    SceAtSetItemModel_0(sceAtItem2, obj);
  }
  eff_type = sceAtItem2->item_5C.eff_type_24;
  if ( eff_type != 8 && eff_type != 7 && (uint32_t)item_id2 - 8 <= 2 )
  {
    pModel = sceAtItem2->item_5C.pModel_C;
    if ( pModel )
      pModel->be_flag_4 &= ~2u;
  }
  sceAtCheckItemModelParent(sceAtItem2);
  sceAtItemEffSet(sceAtItem2, 0);
  AddPrim(&pS->m_ot_50[sceAtItem2->priority_44], &sceAtItem2->tag_0);
  return *p_no;
}

//======================================================================
// SceAtLinkEmFlag
// FO: 0x002B8FE0 | RVA: 0x002B9BE0 | VA: 0x006B9BE0 | address: VERIFIED
// 1.1.0 FO: 0x002B9640 | RVA: 0x002BA240 | VA: 0x006BA240 | code: same
// called by: nobody found
//======================================================================
void SceAtLinkEmFlag(uint32_t at_no, uint32_t em_flg, uint32_t on_off)
{
  uint32_t at_no2;
  SCE_AT_DATA *atData;
  char curEmListNumber;
  SCE_AT_DATA *atData2;
  SCE_AT_TYPE id2;
  SCE_AT_TYPE id3;

  at_no2 = at_no;
  atData = SceAtPtr(at_no);
  if ( !atData )
  {
    cLog::err_nullsubver(0, 0, "SceAtLinkEmFlag(): AT NOT FOUND");
    return;
  }
  curEmListNumber = pG->curEmListNumber_4FB3;
  if ( curEmListNumber < 0 )
    goto LABEL_6;
  if ( ((0x80000000 >> (em_flg & 0x1F)) & pG->Em_flg_502C[curEmListNumber][em_flg >> 5]) == 0 )
  {
    at_no2 = at_no;
LABEL_6:
    atData->waiting_type_46 = 1;
    atData->waiting_no_47 = em_flg;
    atData2 = SceAtPtr(at_no2);
    if ( on_off == 1 )
    {
      if ( atData2 )
      {
        id2 = atData2->id_35;
        atData2->be_flg_34 &= ~1u;
        if ( id2 == SCE_TYPE_ITEM )
        {
LABEL_9:
          sceAtDeleteItem((SCE_AT_ITEM *)atData2);
          return;
        }
        goto LABEL_21;
      }
      goto LABEL_19;
    }
    if ( !atData2 )
      goto LABEL_19;
    goto LABEL_14;
  }
  *(uint16_t *)&atData->waiting_type_46 = 0;
  if ( on_off != 1 )
  {
    atData2 = SceAtPtr(at_no);
    if ( atData2 )
    {
      id2 = atData2->id_35;
      atData2->be_flg_34 &= ~1u;
      if ( id2 == SCE_TYPE_ITEM )
        goto LABEL_9;
LABEL_21:
      if ( id2 == SCE_TYPE_SCR_AT )
        sceAtDeleteScrAt(atData2);
      return;
    }
LABEL_19:
    cLog::err_nullsubver(0, 0, "SceAtSetEnable(): AT NOT FOUND");
    return;
  }
  atData2 = SceAtPtr(at_no);
  if ( !atData2 )
    goto LABEL_19;
LABEL_14:
  atData2->be_flg_34 |= 1u;
  id3 = atData2->id_35;
  if ( id3 == SCE_TYPE_ITEM )
  {
    sceAtSetItem((SCE_AT_ITEM *)atData2);
  }
  else if ( id3 == SCE_TYPE_SCR_AT )
  {
    sceAtSetScrAt(atData2);
  }
}

//======================================================================
// SceAtLinkEtcDead
// FO: 0x002B9160 | RVA: 0x002B9D60 | VA: 0x006B9D60 | address: VERIFIED
// 1.1.0 FO: 0x002B97C0 | RVA: 0x002BA3C0 | VA: 0x006BA3C0 | code: same
// called by: r204_setTexRender
//======================================================================
void SceAtLinkEtcDead(uint32_t at_no, uint32_t etc_no, uint32_t on_off)
{
  SCE_AT_DATA *atData;
  SCE_AT_DATA *atData2;
  SCE_AT_TYPE id2;
  SCE_AT_TYPE id3;
  cEm *ppEm;

  atData = SceAtPtr(at_no);
  if ( !atData )
  {
    cLog::err_nullsubver(0, 0, "SceAtLinkEtcDead(): AT NOT FOUND");
    return;
  }
  if ( getRoomEtcBreak(etc_no, &ppEm, 1) )
  {
    if ( (*(uint8_t *)GetEtcFlgPtr(etc_no, pG->curRoomId_4FAC) & 1) != 0 )
    {
      *(uint16_t *)&atData->waiting_type_46 = 0;
      atData2 = SceAtPtr(at_no);
      if ( on_off == 1 )
      {
        if ( atData2 )
        {
LABEL_10:
          atData2->be_flg_34 |= 1u;
          id2 = atData2->id_35;
          if ( id2 == SCE_TYPE_ITEM )
          {
            sceAtSetItem((SCE_AT_ITEM *)atData2);
          }
          else if ( id2 == SCE_TYPE_SCR_AT )
          {
            sceAtSetScrAt(atData2);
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
      atData->waiting_type_46 = 2;
      atData->waiting_no_47 = etc_no;
      atData2 = SceAtPtr(at_no);
      if ( on_off != 1 )
      {
        if ( !atData2 )
          goto LABEL_15;
        goto LABEL_10;
      }
    }
    if ( !atData2 )
      goto LABEL_15;
    atData2->be_flg_34 &= ~1u;
    id3 = atData2->id_35;
    if ( id3 == SCE_TYPE_ITEM )
    {
      sceAtDeleteItem((SCE_AT_ITEM *)atData2);
    }
    else if ( id3 == SCE_TYPE_SCR_AT )
    {
      sceAtDeleteScrAt(atData2);
    }
  }
}

//======================================================================
// sceAtLink_check
// FO: 0x002B92C0 | RVA: 0x002B9EC0 | VA: 0x006B9EC0 | address: VERIFIED
// 1.1.0 FO: 0x002B9920 | RVA: 0x002BA520 | VA: 0x006BA520 | code: same
// called by: nobody found
//======================================================================
void sceAtLink_check()
{
  uint32_t v0;
  uint32_t pItem;
  SCE_AT_DATA *atData;
  SCE_AT_TYPE id2;
  SCE_AT_DATA *atData2;
  SCE_AT_TYPE id3;
  cEm *EmPtrFromList;
  int curEmListNumber;
  SCE_AT_DATA *atData3;
  SCE_AT_TYPE id4;
  char v10;
  char v11;
  SCE_AT_DATA *atData4;
  SCE_AT_TYPE id5;
  SCE_AT_DATA *atData5;
  SCE_AT_TYPE id6;
  cEm *em;
  ITEM_INFO info;
  cEm *ppEm;
  uint32_t *p_pFirstEvent;

  p_pFirstEvent = &pS->pFirstEvent;
  while ( 1 )
  {
    v0 = *p_pFirstEvent;
    if ( *p_pFirstEvent == 0xFFFFFFFF )
      break;
    while ( 1 )
    {
      pItem = v0 & 0xFFFFFFFE;
      if ( (v0 & 1) == 0 )
        break;
      v0 = *(uint32_t *)pItem;
      if ( *(uint32_t *)pItem == 0xFFFFFFFF )
        return;
    }
    p_pFirstEvent = (uint32_t *)(v0 & 0xFFFFFFFE);
    if ( !pItem )
      break;
    if ( *(uint8_t *)(pItem + 0x46) == 1 )
    {
      EmPtrFromList = GetEmPtrFromList(*(uint8_t *)(pItem + 0x47));
      if ( !EmPtrFromList )
      {
        curEmListNumber = (uint8_t)pG->curEmListNumber_4FB3;
        if ( (curEmListNumber & 0x80u) != 0
          || ((0x80000000 >> (*(uint8_t *)(pItem + 0x47) & 0x1F))
            & pG->Em_flg_502C[(char)curEmListNumber][*(uint8_t *)(pItem + 0x47) >> 5]) == 0 )
        {
          goto LABEL_62;
        }
LABEL_33:
        if ( (*(uint8_t *)(pItem + 0x34) & 1) != 0 )
        {
          atData3 = SceAtPtr(*(uint8_t *)(pItem + 0x36));
          if ( !atData3 )
            goto LABEL_35;
          id4 = atData3->id_35;
          atData3->be_flg_34 &= ~1u;
          if ( id4 == SCE_TYPE_ITEM )
          {
            sceAtDeleteItem((SCE_AT_ITEM *)atData3);
          }
          else if ( id4 == SCE_TYPE_SCR_AT )
          {
            sceAtDeleteScrAt(atData3);
          }
        }
        else
        {
          if ( *(uint8_t *)(pItem + 0x35) != 3 )
            goto LABEL_56;
          v10 = *(uint8_t *)(pItem + 0x80);
          if ( !v10 || v10 == 6 )
            *(uint8_t *)(pItem + 0x80) = sceAtCheckItemEffectCol(*(uint16_t *)(pItem + 0x78));
          v11 = *(uint8_t *)(pItem + 0x80);
          if ( v11 == 7
            || v11 == 8
            || (itemInfo(*(uint16_t *)(pItem + 0x78), &info), info.type_2 == 5)
            || info.type_2 == 7
            || info.type_2 == 0xE )
          {
LABEL_56:
            atData5 = SceAtPtr(*(uint8_t *)(pItem + 0x36));
            if ( atData5 )
            {
              atData5->be_flg_34 |= 1u;
              id6 = atData5->id_35;
              if ( id6 == SCE_TYPE_ITEM )
              {
                sceAtSetItem((SCE_AT_ITEM *)atData5);
              }
              else if ( id6 == SCE_TYPE_SCR_AT )
              {
                sceAtSetScrAt(atData5);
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
            atData4 = SceAtPtr(*(uint8_t *)(pItem + 0x36));
            if ( atData4 )
            {
              id5 = atData4->id_35;
              atData4->be_flg_34 |= 1u;
              if ( id5 == SCE_TYPE_ITEM )
              {
                sceAtSetItem((SCE_AT_ITEM *)atData4);
              }
              else if ( id5 == SCE_TYPE_SCR_AT )
              {
                sceAtSetScrAt(atData4);
              }
            }
            else
            {
              cLog::err_nullsubver(0, 0, "SceAtSetEnable(): AT NOT FOUND");
            }
            sceAtItemFlgOn((SCE_AT_DATA_ITEM *)(pItem + 0x5C));
            *(uint16_t *)(pItem + 0x9A) = 0xF40;
            *(uint8_t *)(pItem + 0x84) |= 0x20u;
          }
        }
        *(uint16_t *)(pItem + 0x46) = 0;
        goto LABEL_62;
      }
      if ( *(uint8_t *)(pItem + 0x35) == 3 )
      {
        if ( cEm::checkStatus(EmPtrFromList, EM_STATUS_ITEMSET) )
          goto LABEL_33;
      }
      else if ( !cEm::checkStatus(EmPtrFromList, EM_STATUS_ACTIVE) )
      {
        goto LABEL_33;
      }
LABEL_62:
      if ( *(uint8_t *)(pItem + 0x35) == 3 && (*(uint8_t *)(pItem + 0x84) & 1) == 0 )
      {
        em = GetEmPtrFromList(*(uint8_t *)(pItem + 0x47));
        if ( em )
        {
          if ( (*(uint8_t *)(pItem + 0x84) & 1) == 0 )
            SceAtSetEmItem(em, (SCE_AT_ITEM *)pItem);
        }
      }
    }
    else if ( *(uint8_t *)(pItem + 0x46) == 2 )
    {
      if ( getRoomEtcBreak(*(uint8_t *)(pItem + 0x47), &ppEm, 0) )
      {
        if ( (*(uint8_t *)GetEtcFlgPtr(*(uint8_t *)(pItem + 0x47), pG->curRoomId_4FAC) & 1) != 0 )
        {
          if ( (*(uint8_t *)(pItem + 0x34) & 1) != 0 )
          {
            atData = SceAtPtr(*(uint8_t *)(pItem + 0x36));
            if ( !atData )
              goto LABEL_13;
            id2 = atData->id_35;
            atData->be_flg_34 &= ~1u;
            if ( id2 == SCE_TYPE_ITEM )
            {
              sceAtDeleteItem((SCE_AT_ITEM *)atData);
              *(uint16_t *)(pItem + 0x46) = 0;
            }
            else
            {
              if ( id2 != SCE_TYPE_SCR_AT )
                goto LABEL_23;
              sceAtDeleteScrAt(atData);
              *(uint16_t *)(pItem + 0x46) = 0;
            }
          }
          else
          {
            atData2 = SceAtPtr(*(uint8_t *)(pItem + 0x36));
            if ( atData2 )
            {
              id3 = atData2->id_35;
              atData2->be_flg_34 |= 1u;
              if ( id3 == SCE_TYPE_ITEM )
              {
                sceAtSetItem((SCE_AT_ITEM *)atData2);
LABEL_23:
                *(uint16_t *)(pItem + 0x46) = 0;
              }
              else
              {
                if ( id3 != SCE_TYPE_SCR_AT )
                  goto LABEL_23;
                sceAtSetScrAt(atData2);
                *(uint16_t *)(pItem + 0x46) = 0;
              }
            }
            else
            {
LABEL_13:
              cLog::err_nullsubver(0, 0, "SceAtSetEnable(): AT NOT FOUND");
              *(uint16_t *)(pItem + 0x46) = 0;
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
          *(uint8_t *)(pItem + 0x36) - 0x80,
          *(uint8_t *)(pItem + 0x47));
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
void SceAtSetSaveItem()
{
  double v0;
  GLOBAL_WK *game;
  int save_no;
  int i;
  uint16_t room_no;
  SCE_AT_DATA *atData;
  uint16_t item_num;
  float v7;
  float v8;
  double v9;
  uint32_t item_num2;
  double v11;
  int8_t item_eff;
  Vec pos;
  float v14;

  v0 = 10.0;
  game = pG;
  save_no = 0;
  for ( i = 0; i < 0x100; ++i )
  {
    room_no = game->item_save_7410[i].room_no_4;
    if ( room_no && room_no == game->curRoomId_4FAC )
    {
      if ( game->item_save_7410[i].item_type_0 )
      {
        if ( game->item_save_7410[i].item_type_0 != 1 )
          goto LABEL_9;
        atData = SceAtPtr(game->item_save_7410[i].item_at_1);
        *(uint16_t *)&atData->EventParameters_5C.buffer[0x1C] = game->item_save_7410[i].item_id_6;
        item_num = pG->item_save_7410[i].item_num_8;
        atData->EventParameters_5C.buffer[0x28] |= 8u;
        *(uint16_t *)&atData->EventParameters_5C.buffer[0x20] = item_num;
        *(uint16_t *)&atData->EventParameters_5C.buffer[0x2A] = save_no;
      }
      else
      {
        LODWORD(v7) = game->item_save_7410[i].item_pos_y;
        LODWORD(v8) = game->item_save_7410[i].item_pos_z;
        LODWORD(v14) = game->item_save_7410[i].item_pos_x;
        item_eff = game->item_save_7410[i].item_eff_2;
        v14 = (double)SLODWORD(v14) * v0;
        v9 = v14;
        v14 = v7;
        item_num2 = game->item_save_7410[i].item_num_8;
        pos.x = v9;
        v14 = (double)SLODWORD(v14) * v0;
        v11 = v14;
        v14 = v8;
        LOWORD(v8) = game->item_save_7410[i].item_id_6;
        pos.y = v11;
        v14 = v0 * (double)SLODWORD(v14);
        pos.z = v14;
        SceAtCreateItemAt(&pos, LOWORD(v8), item_num2, item_eff, save_no, 0, 0xFFFF);
        v0 = 10.0;
      }
      game = pG;
    }
LABEL_9:
    ++save_no;
  }
}

//======================================================================
// sceAtSetItem
// FO: 0x002B98A0 | RVA: 0x002BA4A0 | VA: 0x006BA4A0 | address: VERIFIED
// 1.1.0 FO: 0x002B9F00 | RVA: 0x002BAB00 | VA: 0x006BAB00 | code: same
// called by: SceAtCheck, SceAtLinkEmFlag, SceAtLinkEtcDead, SceAtRoomSet, SceAtSetEnable, sceAtLink_check
//======================================================================
void sceAtSetItem(SCE_AT_ITEM *pData)
{
  bool flag;
  SCE_AT_DATA *atData;
  SCE_AT_TYPE id2;
  SCE_AT_DATA_ITEM *p_item;
  uint8_t v5;
  uint8_t eff_type;
  Vec *p_pos;
  cEm *EmPtrFromList;
  char curEmListNumber;
  uint32_t waiting_no;
  cEm *em;
  uint8_t player_type;
  uint32_t item_id;
  uint16_t v14;
  int sceAtPullItemSaveWorkRet;
  int v16;
  uint8_t trg_type;
  uint8_t ctrl_flag;
  cModel *pModel;
  cModel *pModel2;
  bool BinTplAddr2;
  cModelData *bin;
  char *tpl;
  BOOL BinTplAddr;
  uint8_t ctrl_flag2;
  cModel *pModel3;
  cObj *obj;
  cObj *obj2;
  cModel *pModel4;
  Vec ang;
  cEm *ret_num;
  uint32_t ret_id;
  cEm *ppEm;
  uint32_t pTpl_addr;
  uint32_t pBin_addr;
  char v36;

  ppEm = 0;
  flag = pG->languageId_4FA3 == 0;
  v36 = 1;
  if ( flag )
  {
    if ( (pData->country_52 & 2) != 0 )
      goto LABEL_3;
  }
  else if ( (pData->country_52 & 1) != 0 )
  {
LABEL_3:
    atData = SceAtPtr(pData->no_36);
    if ( atData )
    {
      atData->be_flg_34 &= ~1u;
      id2 = atData->id_35;
      if ( id2 == SCE_TYPE_ITEM )
      {
        sceAtDeleteItem((SCE_AT_ITEM *)atData);
      }
      else if ( id2 == SCE_TYPE_SCR_AT )
      {
        sceAtDeleteScrAt(atData);
      }
    }
    else
    {
      cLog::err_nullsubver(0, 0, "SceAtSetEnable(): AT NOT FOUND");
    }
    return;
  }
  p_item = &pData->item_5C;
  v5 = (pG->curPlType_4FC8 != PlayerType_Leon) + 1;
  if ( pData->waiting_type_46 == 1 )
  {
    EmPtrFromList = GetEmPtrFromList(pData->waiting_no_47);
    curEmListNumber = pG->curEmListNumber_4FB3;
    waiting_no = pData->waiting_no_47;
    ret_num = EmPtrFromList;
    if ( curEmListNumber >= 0
      && ((0x80000000 >> (waiting_no & 0x1F)) & pG->Em_flg_502C[curEmListNumber][waiting_no >> 5]) != 0 )
    {
      if ( (pData->item_5C.ctrl_flag_28 & 1) == 0 )
      {
        em = ret_num;
        if ( ret_num )
        {
          p_item->item_pos_0.x = ret_num->pos_94.x;
          pData->item_5C.item_pos_0.y = em->pos_94.y;
          pData->item_5C.item_pos_0.z = em->pos_94.z;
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
        eff_type = pData->item_5C.eff_type_24;
        if ( eff_type == 5 || eff_type == 4 || eff_type == 3 || eff_type == 6 )
          pData->item_5C.eff_type_24 = 2;
      }
      if ( (*(uint8_t *)GetEtcFlgPtr(pData->waiting_no_47, pG->curRoomId_4FAC) & 1) != 0 )
      {
        if ( (pData->item_5C.ctrl_flag_28 & 1) == 0 )
        {
          if ( ppEm )
          {
            p_pos = &ppEm->pos_94;
            p_item->item_pos_0.x = ppEm->pos_94.x;
            pData->item_5C.item_pos_0.y = p_pos->y;
            pData->item_5C.item_pos_0.z = p_pos->z;
            pData->item_5C.item_pos_0.y = pData->item_5C.item_pos_0.y + 50.0;
            if ( 0.0 == pData->item_5C.open_ang_38 )
            {
              pData->item_5C.open_ang_38 = 1.0;
              pData->item_5C.ang_x_30 = 0.0;
              pData->item_5C.ang_y_34 = GetXZAngle(p_pos, &pPL->pos_94);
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
    player_type = pData->item_5C.player_type_26;
    if ( ((player_type & v5) != 0 || !player_type) && v36 == 1 )
    {
      ang.x = pData->item_5C.ang_x_30;
      item_id = pData->item_5C.item_id_1C;
      ang.y = pData->item_5C.ang_y_34;
      ang.z = pData->item_5C.open_ang_38;
      if ( !SceAtCheckSystemItemSet(item_id, &ret_id, (uint32_t *)&ret_num, &pData->item_5C.item_pos_0, &ang) )
      {
        pData->be_flg_34 &= ~1u;
        sceAtItemFlgOn(&pData->item_5C);
        return;
      }
      if ( pData->item_5C.item_id_1C != ret_id )
      {
        v14 = (uint16_t)ret_num;
        pData->item_5C.item_id_1C = ret_id;
        pData->item_5C.item_num_20 = v14;
        sceAtPullItemSaveWorkRet = sceAtPullItemSaveWork();
        if ( sceAtPullItemSaveWorkRet >= 0 )
        {
          v16 = sceAtPullItemSaveWorkRet;
          pG->item_save_7410[v16].room_no_4 = pG->curRoomId_4FAC;
          pG->item_save_7410[sceAtPullItemSaveWorkRet].item_type_0 = 1;
          pG->item_save_7410[v16].item_at_1 = pData->no_36;
          pG->item_save_7410[v16].item_id_6 = ret_id;
          pG->item_save_7410[v16].item_num_8 = (uint16_t)ret_num;
          pG->item_save_7410[v16].item_eff_2 = 0xFF;
        }
      }
      *(uint16_t *)&pData->waiting_type_46 = 0;
      if ( (pData->item_5C.ctrl_flag_28 & 0x80u) != 0 )
      {
        pData->trg_type_38 = 2;
      }
      else
      {
        trg_type = pData->trg_type_38;
        if ( (trg_type & 8) != 0 )
        {
          pData->trg_type_38 = trg_type & 0x7F;
        }
        else
        {
          pData->trg_type_38 = 8;
          pData->act_type_4A = ACT_PICK_UP;
        }
      }
      ctrl_flag = pData->item_5C.ctrl_flag_28;
      if ( (ctrl_flag & 1) == 0 )
      {
        if ( (ctrl_flag & 0x10) != 0 )
        {
          pModel = pData->item_5C.pModel_C;
          if ( pModel )
          {
            p_item->item_pos_0.x = pModel->pos_94.x;
            pData->item_5C.item_pos_0.y = pModel->pos_94.y;
            pData->item_5C.item_pos_0.z = pModel->pos_94.z;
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
      pModel2 = pData->item_5C.pModel_C;
      if ( pModel2 )
      {
        pModel2->be_flag_4 |= 2u;
        goto LABEL_79;
      }
      if ( (uint32_t)pData->item_5C.item_id_1C - 0x106 > 4 )
      {
        BinTplAddr = ItemGetBinTplAddr(pData->item_5C.item_id_1C, &pBin_addr, &pTpl_addr);
        BinTplAddr2 = BinTplAddr;
        if ( BinTplAddr )
        {
          bin = (cModelData *)pBin_addr;
          tpl = (char *)pTpl_addr;
          goto LABEL_65;
        }
      }
      else
      {
        BinTplAddr2 = 1;
      }
      bin = (cModelData *)((char *)pG->pCore_48 + pG->pCore_48[8]);
      pBin_addr = (uint32_t)bin;
      tpl = (char *)pG->pCore_48 + pG->pCore_48[9];
      pTpl_addr = (uint32_t)tpl;
LABEL_65:
      ctrl_flag2 = pData->item_5C.ctrl_flag_28;
      if ( (ctrl_flag2 & 0x10) != 0 )
      {
        SceAtSetShootDownItem(pData, bin, (uint32_t)tpl);
        if ( !pData->item_5C.eff_setno_25 )
        {
          pModel3 = pData->item_5C.pModel_C;
LABEL_81:
          sceAtItemEffSet(pData, pModel3);
          goto LABEL_82;
        }
        goto LABEL_82;
      }
      if ( (ctrl_flag2 & 0x40) != 0 )
      {
        obj = setItemObj((uint32_t)bin, (uint32_t)tpl, &vecZero, &vecZero);
        SceAtSetItemModel_0(pData, obj);
        if ( !BinTplAddr2 && !pData->item_5C.eff_type_24 )
          pData->item_5C.eff_type_24 = 1;
        pData->item_5C.pModel_C[1].mat_C[0][0] = 0.0;
        if ( pData->item_5C.eff_setno_25 )
          goto LABEL_82;
        pModel3 = pData->item_5C.pModel_C;
        goto LABEL_81;
      }
      if ( BinTplAddr2 )
      {
        obj2 = setItemObj((uint32_t)bin, (uint32_t)tpl, &vecZero, &vecZero);
        SceAtSetItemModel_0(pData, obj2);
      }
      else if ( !pData->item_5C.eff_type_24 )
      {
        pData->item_5C.eff_type_24 = 1;
      }
LABEL_79:
      if ( !pData->item_5C.eff_setno_25 )
      {
        pModel3 = 0;
        goto LABEL_81;
      }
LABEL_82:
      sceAtCheckItemModelParent(pData);
      return;
    }
  }
  pData->be_flg_34 &= ~1u;
  pModel4 = pData->item_5C.pModel_C;
  if ( pModel4 )
    pModel4->be_flag_4 &= ~2u;
}

//======================================================================
// sceAtCheck_main
// FO: 0x002B9F20 | RVA: 0x002BAB20 | VA: 0x006BAB20 | address: VERIFIED
// 1.1.0 FO: 0x002BA580 | RVA: 0x002BB180 | VA: 0x006BB180 | code: same
// called by: SceAtCheck
//======================================================================
bool sceAtCheck_main(cModel *pModel, uint32_t target_type)
{
  float x;
  float z;
  Flags_STATUS_0 flagsStatus;
  uint32_t tag;
  SCE_AT_DATA *aev;
  int ObjPtr;
  int shdGetObjPtrRet;
  SCE_AT_SYS *sceAtSys;
  SCE_AT_TYPE id35;
  void (__cdecl *pFunc40)(void *); // edx
  uint32_t id; // ebx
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
    flagsStatus = pG->Flags_STATUS_0_501C[0];
    if ( (flagsStatus & 0x40000000) != 0 )
      flag_trans_501c = 3;
    if ( (flagsStatus & 0x20000000) != 0 )
      flag_trans_501c |= 4u;
    cSatMgr::hitCheck(&SatMgr, &pos0, &src, &src, 0, (SAT_TYPE)0, 0);
  }
  b = 0;
  p_pFirstEvent = &pS->pFirstEvent;
  while ( 1 )
  {
    tag = *p_pFirstEvent;
    if ( *p_pFirstEvent == 0xFFFFFFFF )
      return b;
    while ( 1 )
    {
      aev = (SCE_AT_DATA *)(tag & 0xFFFFFFFE);
      if ( (tag & 1) == 0 )
        break;
      tag = aev->tag_0;
      if ( aev->tag_0 == 0xFFFFFFFF )
        return b;
    }
    p_pFirstEvent = (uint32_t *)(tag & 0xFFFFFFFE);
    if ( !aev )
      return b;
    if ( (aev->be_flg_34 & 1) != 0 && ((uint8_t)target_type & aev->target_type_39) != 0 )
    {
      if ( sceAtHitCheck(aev, pModel, &pos0, &src) )
      {
        sceAtSys = pS;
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
              case 1:
                ctrl_flag |= 0x80u;
                goto LABEL_50;
              case 3:
                if ( !pG->shooting_mode_1 || j_j_itemInfo_0(*(uint16_t *)&aev->EventParameters_5C.buffer[0x1C]) == 7 )
                  goto LABEL_50;
                continue;
              case 0xE:
                if ( (PlGetStatus() & 0x8000) == 0 )
                  goto LABEL_50;
                continue;
              case 0x12:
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
              case 0x15:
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
                  || (trg_type_38 & (uint8_t)flag_trans_501c) != 0)
                 && id < 0x16
                 && (!b || !sceAtFunc_tbl[id].Attr) )
          {
            v17 = &sceAtSys->m_exec_flg_30[aev->no_36 >> 5];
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
          ObjPtr = ShdGetObjPtr(*(uint16_t *)aev->EventParameters_5C.buffer);
          *(uint32_t *)(ObjPtr + 4) &= ~0x80u;
        }
        else
        {
          shdGetObjPtrRet = ShdGetObjPtr(*(uint16_t *)aev->EventParameters_5C.buffer);
          *(uint32_t *)(shdGetObjPtrRet + 4) |= 0x80u;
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
// 1.0.6 code: src_106/game/sce_at.cpp
// address taken by: sceAtFunc_item
// does: Shows a picked-up item and asks whether to take it.
//======================================================================
void callcnv_33 sceAtGetItem(SCE_AT_ITEM *pData)
{
  uint16_t item_num;
  int v2;
  int font_h;
  bool getRet;
  uint16_t item_id;
  int goldAmount;
  uint16_t item_id2;
  int goldAmount2;
  uint16_t maxNum;
  uint16_t item_num2;
  uint32_t defNum;
  cModel *pModel;
  UNIT_BE_FLAG be_flag;
  Flags_DISP_0 flagsDisp;
  cModel *model;
  char sel;
  int i;
  uint16_t item_num3;
  uint16_t item_id3;
  SCE_AT_ITEM *sceAtItem;
  SCE_AT_DATA *atData;
  SCE_AT_TYPE id2;
  cModel *pModel2;
  int16_t save_no;
  int py;
  uint16_t item_id4;
  uint16_t item_id5;
  ITEM_INFO v28;
  SCE_AT_ITEM *pData_;
  GXColor e_col;
  ITEM_INFO info;
  char v32;
  bool flag;
  cItem pItem;

  pData_ = pData;
  *(uint32_t *)&v28.id_0 = pData->item_5C.pModel_C;
  item_num = pData->item_5C.item_num_20;
  v2 = 0;
  flag = 1;
  font_h = 0x129 - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D;
  word_86799C = item_num;
  SceUpCutStart();
  pG->Flags_STOP_0_170 |= SPF_CAMERA;
  item_id5 = pData->item_5C.item_id_1C;
  swep_flag_2099 = 0;
  itemInfo(item_id5, &info);
  switch ( info.type_2 )
  {
    case 0:
    case 4:
    case 5:
    case 7:
    case 0xC:
      getRet = cItemMgr::get(&ItemMgr, pData->item_5C.item_id_1C, pData->item_5C.item_num_20);
      item_id = pData->item_5C.item_id_1C;
      flag = getRet;
      itemInfo(item_id, &info);
      switch ( info.type_2 )
      {
        case 5:
          goto LABEL_5;
        case 7:
          SndCall(0, 0, 0, 0, 0, 0);
          break;
        case 0xC:
LABEL_5:
          SndCall(0, 0x13u, 0, 0, 0, 0);
          break;
      }
      MessageControl::MesSet(&cMesCtrl, 0x15u, 0x64, font_h, 0x11u, 0, 0, 5);
      cMesCtrl.m_Msg_8[0].m_item_no_1E = pData->item_5C.item_id_1C;
      itemInfo(pData->item_5C.item_id_1C, &info);
      if ( info.type_2 == 7 )
        cMesCtrl.m_Msg_8[0].m_bttn_wait_72 = 0x1E;
      v2 = 0;
LABEL_39:
      ItemExamine::setup(&itemExam);
      e_col = 0;
      *(uint32_t *)&info.id_0 = 0x20000000;
      FadeSet(FADE_NO_SYSTEM, 0x20000000u, 0, 5u, 0, 0);
      SceSleep(1u);
      pModel = pData->item_5C.pModel_C;
      be_flag = pModel->be_flag_4;
      if ( (be_flag & 2) == 0 || !be_flag )
      {
        pModel->be_flag_4 |= 2u;
        pData->item_5C.pos_set_27 |= 4u;
      }
      pG->Flags_STATUS_1_5020[0] |= STA_ITEM_GET;
      flagsDisp = pG->Flags_DISP_0_58;
      model = *(cModel **)&v28.id_0;
      pG->Flags_DISP_0_58 = 0xFFFFFFFF;
      pG->Flags_DISP_0_58 &= ~DPF_COCKPIT;
      pG->Flags_DISP_0_58 &= ~DPF_ESP;
      pG->Flags_DISP_0_58 &= ~DPF_ID_SYSTEM;
      pG->Flags_DISP_0_58 &= ~DPF_MESSAGE;
      item_id4 = pData_->item_5C.item_id_1C;
      disp_flag_bak_2097 = flagsDisp;
      ItemExamine::init(&itemExam, item_id4, model, 0);
      cLightMgr::offScr(&LightMgr, 0x20u);
      cLightMgr::create_1(&LightMgr, LIT_TYPE_CORE, 9, 0xFFFFFFFE, 0);
      sub_screen_open_2098 = 0;
      v32 = 0;
      if ( v2 )
      {
        sel = cMesCtrl.m_Msg_8[0].m_sel_F9;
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
            model = *(cModel **)&v28.id_0;
            flag = 0;
            v32 = 1;
          }
          SceSleep(1u);
          sel = cMesCtrl.m_Msg_8[0].m_sel_F9;
        }
        while ( !cMesCtrl.m_Msg_8[0].m_sel_F9 );
        if ( !v32 )
        {
LABEL_51:
          if ( sel == 1 )
          {
            flag = PutInCase(pData->item_5C.item_id_1C, pData->item_5C.item_num_20, SubScreenWk.board_size_2AA);
            if ( !flag )
            {
              if ( !SubScreenOpen(SS_OPEN_PZZL, SS_ATTR_NULL) )
                SceSleep(1u);
              SubScreenWk.get_item_id_2F6 = pData->item_5C.item_id_1C;
              SubScreenWk.get_item_num_2F8 = pData->item_5C.item_num_20;
              sub_screen_open_2098 = 1;
            }
          }
          else if ( sel == 2 )
          {
            flag = 0;
          }
          else
          {
            item_num3 = pData->item_5C.item_num_20;
            item_id3 = pData->item_5C.item_id_1C;
            pItem.id_0 = item_id3;
            if ( item_num3 )
            {
              pItem.num_2 = item_num3;
            }
            else
            {
              itemInfo(item_id3, &v28);
              pItem.num_2 = v28.defNum_3;
            }
            ItemMgr.m_to_whom_12 = 0;
            cItemMgr::use(&ItemMgr, &pItem);
            flag = 1;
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
      EffectEspDelete(ESP_CORE_FLAG_NO_SUSPEND, 0x3Bu, model, 0);
      EffectEspgenDelete(ESP_CORE_FLAG_NO_SUSPEND, 0x3Bu, model);
      EffectEfmDelete(ESP_CORE_FLAG_NO_SUSPEND, 0x3Bu, model);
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
      else if ( !flag )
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
      sceAtItem = pData_;
      atData = SceAtPtr(pData_->no_36);
      if ( atData )
      {
        id2 = atData->id_35;
        atData->be_flg_34 &= ~1u;
        if ( id2 == SCE_TYPE_ITEM )
        {
          sceAtDeleteItem((SCE_AT_ITEM *)atData);
        }
        else if ( id2 == SCE_TYPE_SCR_AT )
        {
          sceAtDeleteScrAt(atData);
        }
      }
      else
      {
        cLog::err_nullsubver(0, 0, "SceAtSetEnable(): AT NOT FOUND");
      }
      releaseModel(sceAtItem, 0);
      pModel2 = sceAtItem->item_5C.pModel_C;
      if ( !pModel2 )
        goto LABEL_96;
      if ( pModel2->kindid_12E )
      {
        if ( pModel2->kindid_12E != 1 )
          goto LABEL_96;
        cObjMgr::destroy(&ObjMgr, (cObj *)sceAtItem->item_5C.pModel_C);
      }
      else
      {
        cEmMgr::destroy(&EmMgr, (cEm *)sceAtItem->item_5C.pModel_C);
      }
      sceAtItem->item_5C.pModel_C = 0;
LABEL_96:
      if ( (sceAtItem->item_5C.ctrl_flag_28 & 8) != 0 )
      {
        save_no = sceAtItem->item_5C.save_no_2A;
        if ( save_no >= 0 )
          bzero(&pG->item_save_7410[save_no], 0x10u);
      }
      if ( (sceAtItem->be_flg_34 & 4) != 0 )
      {
        Mem_free(sceAtItem);
        DelPrim(&pS->pFirstEvent, &sceAtItem->tag_0);
      }
      SceSys.m_item_get_72 = 0;
      SceUpCutEnd();
      pG->Flags_STATUS_1_5020[0] &= ~STA_ITEM_GET;
      pG->Flags_STATUS_2_5024[0] |= STA_CUT_CHANGE;
LABEL_102:
      SceExit();
      return;
    case 1:
    case 9:
      goto LABEL_19;
    case 2:
      MessageControl::MesSet(&cMesCtrl, 0x13u, 0x64, font_h, 0x211u, 0, 0, 5);
      cMesCtrl.m_Msg_8[0].m_item_no_1E = pData->item_5C.item_id_1C;
      if ( pData->item_5C.item_num_20 )
      {
        if ( pG->gameDifficulty_847C <= DIFFICULTY_VERYEASY )
        {
          itemInfo(pData->item_5C.item_id_1C, &info);
          Message::setNumber(cMesCtrl.m_Msg_8, info.defNum_3, 0, 0);
          maxNum = info.maxNum_4;
          item_num2 = 2 * pData->item_5C.item_num_20;
          pData->item_5C.item_num_20 = item_num2;
          if ( item_num2 > maxNum )
            pData->item_5C.item_num_20 = maxNum;
        }
        defNum = pData->item_5C.item_num_20;
      }
      else
      {
        itemInfo(pData->item_5C.item_id_1C, &info);
        defNum = info.defNum_3;
      }
      Message::setNumber(cMesCtrl.m_Msg_8, defNum, 0, 0);
      v2 = 1;
      goto LABEL_39;
    case 3:
      itemInfo(ItemMgr.m_wep_id_10, &info);
      if ( info.type_2 == 3 )
        swep_flag_2099 = 1;
LABEL_19:
      MessageControl::MesSet(&cMesCtrl, 0x11u, 0x64, font_h, 0x111u, 0, 0, 5);
      cMesCtrl.m_Msg_8[0].m_item_no_1E = pData->item_5C.item_id_1C;
      v2 = 1;
      goto LABEL_39;
    case 6:
      itemInfo(ItemMgr.m_wep_id_10, &info);
      if ( info.type_2 == 6 )
        swep_flag_2099 = 1;
      switch ( pData->item_5C.item_id_1C )
      {
        case 5:
        case 6:
        case 8:
        case 9:
        case 0xA:
        case 0x12:
        case 0x13:
        case 0x14:
        case 0x15:
        case 0x95:
        case 0x97:
          py = font_h;
          if ( pG->playerHpCur_4FB4 >= pG->playerHpMax_4FB6 )
            goto LABEL_34;
          MessageControl::MesSet(&cMesCtrl, 0x12u, 0x64, font_h, 0x411u, 0, 0, 5);
          break;
        default:
          py = font_h;
LABEL_34:
          MessageControl::MesSet(&cMesCtrl, 0x11u, 0x64, py, 0x411u, 0, 0, 5);
          break;
      }
      cMesCtrl.m_Msg_8[0].m_item_no_1E = pData->item_5C.item_id_1C;
      v2 = 1;
      goto LABEL_39;
    case 8:
      goldAmount = pG->goldAmount_4FA8;
      flag = cItemMgr::get(&ItemMgr, pData->item_5C.item_id_1C, pData->item_5C.item_num_20);
      item_id2 = pData->item_5C.item_id_1C;
      if ( item_id2 == 0x73 )
      {
        Message::setNumber(cMesCtrl.m_Msg_8, ItemMgr.m_bonus_time_28, 0, 0);
        MessageControl::MesSet(&cMesCtrl, 0xA3u, 0x64, font_h, 0x11u, 0, 0, 5);
        SndCall(0, 0x40u, 0, 0, 0, 0);
        v2 = 0;
      }
      else if ( item_id2 == 0x75 )
      {
        Message::setNumber(cMesCtrl.m_Msg_8, ItemMgr.m_bonus_point_2C, 0, 0);
        MessageControl::MesSet(&cMesCtrl, 0xA4u, 0x64, font_h, 0x11u, 0, 0, 5);
        SndCall(0, 0, 0, 0, 0, 0);
        v2 = 0;
      }
      else
      {
        SndCall(0, 0x10u, 0, 0, 0, 0);
        goldAmount2 = pG->goldAmount_4FA8;
        if ( goldAmount < goldAmount2 )
          Message::setNumber(cMesCtrl.m_Msg_8, goldAmount2 - goldAmount, 0, 0);
        MessageControl::MesSet(&cMesCtrl, 0x14u, 0x64, font_h, 0x10000011u, 0, 0, 5);
        v2 = 0;
      }
      goto LABEL_39;
    case 0xA:
      if ( !SubScreenOpen(SS_OPEN_FILE, SS_ATTR_NULL) )
        SceSleep(1u);
      SubScreenWk.get_item_id_2F6 = pData->item_5C.item_id_1C;
      SubScreenWk.get_item_num_2F8 = 1;
      sub_screen_open_2098 = 1;
      goto LABEL_39;
    case 0xE:
      MessageControl::MesSet(&cMesCtrl, 0x11u, 0x64, font_h, 0x2011u, 0, 0, 5);
      cMesCtrl.m_Msg_8[0].m_item_no_1E = pData->item_5C.item_id_1C;
      v2 = 1;
      goto LABEL_39;
    default:
      goto LABEL_39;
  }
}

//======================================================================
// sceAtGetItem_NoModel
// FO: 0x002BB180 | RVA: 0x002BBD80 | VA: 0x006BBD80 | address: VERIFIED
// 1.1.0 FO: 0x002BB7E0 | RVA: 0x002BC3E0 | VA: 0x006BC3E0 | code: changed
// 1.0.6 code: src_106/game/sce_at.cpp
// address taken by: sceAtFunc_item
//======================================================================
void sceAtGetItem_NoModel(SCE_AT_ITEM *pData)
{
  uint16_t item_num;
  int v2;
  int font_h;
  int goldAmount;
  uint16_t item_id;
  int goldAmount2;
  uint16_t maxNum;
  uint16_t item_num2;
  uint32_t defNum;
  char sel;
  int i;
  uint16_t item_num3;
  uint16_t item_id2;
  GLOBAL_WK *game;
  SCE_AT_DATA *atData;
  SCE_AT_TYPE id2;
  int16_t save_no;
  int py;
  uint16_t item_id3;
  ITEM_INFO info;
  char v21;
  bool flag;
  cItem pItem;

  item_num = pData->item_5C.item_num_20;
  v2 = 0;
  flag = 1;
  font_h = 0x129 - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D;
  word_8679A8 = item_num;
  SceUpCutStart();
  pPL->setNoSuspend(pPL, 1);
  pG->Flags_DISP_0_58 &= ~DPF_PL;
  item_id3 = pData->item_5C.item_id_1C;
  dword_8679A4 = 0;
  itemInfo(item_id3, &info);
  switch ( info.type_2 )
  {
    case 0:
    case 4:
    case 5:
    case 7:
    case 0xC:
      flag = cItemMgr::get(&ItemMgr, pData->item_5C.item_id_1C, pData->item_5C.item_num_20);
      itemInfo(pData->item_5C.item_id_1C, &info);
      switch ( info.type_2 )
      {
        case 5:
          goto LABEL_5;
        case 7:
          SndCall(0, 0, 0, 0, 0, 0);
          break;
        case 0xC:
LABEL_5:
          SndCall(0, 0x13u, 0, 0, 0, 0);
          break;
      }
      MessageControl::MesSet(&cMesCtrl, 0x15u, 0x64, font_h, 0x11u, 0, 0, 5);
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
        sel = cMesCtrl.m_Msg_8[0].m_sel_F9;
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
            flag = 0;
            v21 = 1;
          }
          SceSleep(1u);
          sel = cMesCtrl.m_Msg_8[0].m_sel_F9;
        }
        while ( !cMesCtrl.m_Msg_8[0].m_sel_F9 );
        if ( !v21 )
        {
LABEL_48:
          if ( sel == 1 )
          {
            flag = PutInCase(pData->item_5C.item_id_1C, pData->item_5C.item_num_20, SubScreenWk.board_size_2AA);
            if ( !flag )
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
                game = pG;
                if ( pG->gameDifficulty_847C > DIFFICULTY_VERYEASY )
                  goto LABEL_84;
                pData->item_5C.item_num_20 = word_8679A8;
                goto LABEL_83;
              }
LABEL_69:
              sceAtItemFlgOn(&pData->item_5C);
              if ( dword_8679A4 )
                PlReloadBullet();
              atData = SceAtPtr(pData->no_36);
              if ( atData )
              {
                id2 = atData->id_35;
                atData->be_flg_34 &= ~1u;
                if ( id2 == SCE_TYPE_ITEM )
                {
                  sceAtDeleteItem((SCE_AT_ITEM *)atData);
                }
                else if ( id2 == SCE_TYPE_SCR_AT )
                {
                  sceAtDeleteScrAt(atData);
                }
              }
              else
              {
                cLog::err_nullsubver(0, 0, "SceAtSetEnable(): AT NOT FOUND");
              }
              if ( (pData->item_5C.ctrl_flag_28 & 8) != 0 )
              {
                save_no = pData->item_5C.save_no_2A;
                if ( save_no >= 0 )
                  bzero(&pG->item_save_7410[save_no], 0x10u);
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
            if ( sel == 2 )
              goto LABEL_83;
            item_num3 = pData->item_5C.item_num_20;
            item_id2 = pData->item_5C.item_id_1C;
            pItem.id_0 = item_id2;
            if ( item_num3 )
            {
              pItem.num_2 = item_num3;
            }
            else
            {
              itemInfo(item_id2, &info);
              pItem.num_2 = info.defNum_3;
            }
            ItemMgr.m_to_whom_12 = 0;
            cItemMgr::use(&ItemMgr, &pItem);
            flag = 1;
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
      if ( flag )
        goto LABEL_69;
      game = pG;
      if ( pG->gameDifficulty_847C > DIFFICULTY_VERYEASY )
        goto LABEL_84;
      pData->item_5C.item_num_20 = word_8679A8;
LABEL_83:
      game = pG;
LABEL_84:
      SceSys.m_item_get_72 = 0;
      game->Flags_STATUS_2_5024[0] |= STA_CUT_CHANGE;
      SceUpCutEnd();
      SceExit();
      return;
    case 1:
    case 9:
      goto LABEL_19;
    case 2:
      MessageControl::MesSet(&cMesCtrl, 0x13u, 0x64, font_h, 0x211u, 0, 0, 5);
      cMesCtrl.m_Msg_8[0].m_item_no_1E = pData->item_5C.item_id_1C;
      if ( pData->item_5C.item_num_20 )
      {
        if ( pG->gameDifficulty_847C <= DIFFICULTY_VERYEASY )
        {
          itemInfo(pData->item_5C.item_id_1C, &info);
          Message::setNumber(cMesCtrl.m_Msg_8, info.defNum_3, 0, 0);
          maxNum = info.maxNum_4;
          item_num2 = 2 * pData->item_5C.item_num_20;
          pData->item_5C.item_num_20 = item_num2;
          if ( item_num2 > maxNum )
            pData->item_5C.item_num_20 = maxNum;
        }
        defNum = pData->item_5C.item_num_20;
      }
      else
      {
        itemInfo(pData->item_5C.item_id_1C, &info);
        defNum = info.defNum_3;
      }
      Message::setNumber(cMesCtrl.m_Msg_8, defNum, 0, 0);
      v2 = 1;
      goto LABEL_39;
    case 3:
      itemInfo(ItemMgr.m_wep_id_10, &info);
      if ( info.type_2 == 3 )
        dword_8679A4 = 1;
LABEL_19:
      MessageControl::MesSet(&cMesCtrl, 0x11u, 0x64, font_h, 0x111u, 0, 0, 5);
      cMesCtrl.m_Msg_8[0].m_item_no_1E = pData->item_5C.item_id_1C;
      v2 = 1;
      goto LABEL_39;
    case 6:
      itemInfo(ItemMgr.m_wep_id_10, &info);
      if ( info.type_2 == 6 )
        dword_8679A4 = 1;
      switch ( pData->item_5C.item_id_1C )
      {
        case 5:
        case 6:
        case 8:
        case 9:
        case 0xA:
        case 0x12:
        case 0x13:
        case 0x14:
        case 0x15:
        case 0x95:
        case 0x97:
          py = font_h;
          if ( pG->playerHpCur_4FB4 >= pG->playerHpMax_4FB6 )
            goto LABEL_34;
          MessageControl::MesSet(&cMesCtrl, 0x12u, 0x64, font_h, 0x411u, 0, 0, 5);
          break;
        default:
          py = font_h;
LABEL_34:
          MessageControl::MesSet(&cMesCtrl, 0x11u, 0x64, py, 0x411u, 0, 0, 5);
          break;
      }
      cMesCtrl.m_Msg_8[0].m_item_no_1E = pData->item_5C.item_id_1C;
      v2 = 1;
      goto LABEL_39;
    case 8:
      goldAmount = pG->goldAmount_4FA8;
      flag = cItemMgr::get(&ItemMgr, pData->item_5C.item_id_1C, pData->item_5C.item_num_20);
      item_id = pData->item_5C.item_id_1C;
      if ( item_id == 0x73 )
      {
        Message::setNumber(cMesCtrl.m_Msg_8, ItemMgr.m_bonus_time_28, 0, 0);
        MessageControl::MesSet(&cMesCtrl, 0xA3u, 0x64, font_h, 0x11u, 0, 0, 5);
        SndCall(0, 0x40u, 0, 0, 0, 0);
        v2 = 0;
      }
      else if ( item_id == 0x75 )
      {
        Message::setNumber(cMesCtrl.m_Msg_8, ItemMgr.m_bonus_point_2C, 0, 0);
        MessageControl::MesSet(&cMesCtrl, 0xA4u, 0x64, font_h, 0x11u, 0, 0, 5);
        SndCall(0, 0, 0, 0, 0, 0);
        v2 = 0;
      }
      else
      {
        goldAmount2 = pG->goldAmount_4FA8;
        if ( goldAmount < goldAmount2 )
          Message::setNumber(cMesCtrl.m_Msg_8, goldAmount2 - goldAmount, 0, 0);
        MessageControl::MesSet(&cMesCtrl, 0x14u, 0x64, font_h, 0x10000011u, 0, 0, 5);
        SndCall(0, 0x10u, 0, 0, 0, 0);
        v2 = 0;
      }
      goto LABEL_39;
    case 0xA:
      if ( !SubScreenOpen(SS_OPEN_FILE, SS_ATTR_NULL) )
        SceSleep(1u);
      SubScreenWk.get_item_id_2F6 = pData->item_5C.item_id_1C;
      SubScreenWk.get_item_num_2F8 = 1;
      goto LABEL_39;
    case 0xE:
      MessageControl::MesSet(&cMesCtrl, 0x11u, 0x64, font_h, 0x2011u, 0, 0, 5);
      cMesCtrl.m_Msg_8[0].m_item_no_1E = pData->item_5C.item_id_1C;
      v2 = 1;
      goto LABEL_39;
    default:
      goto LABEL_39;
  }
}

//======================================================================
// sceAtFunc_item
// FO: 0x002BBB50 | RVA: 0x002BC750 | VA: 0x006BC750 | address: VERIFIED
// 1.1.0 FO: 0x002BC1B0 | RVA: 0x002BCDB0 | VA: 0x006BCDB0 | code: same
// called by: nobody found
// does: Trigger action: picking up an item.
//======================================================================
bool sceAtFunc_item(SCE_AT_ITEM *pData2, cModel *pModel)
{
  SCE_TASK *sceTask;
  SCE_TASK *sceTask2;

  KeyClear(0xF12000EFCF1000uLL);
  if ( byte_8678B8 )
  {
    FadeKill(FADE_NO_SCENARIO);
    FadeKill(FADE_NO_ROOM);
    byte_8678B8 = 0;
  }
  if ( itemZoom(pData2) )
  {
    sceTask = SceExec(7u, sceAtGetItem, pData2, 0, SCE_PRIO_15, 0);
    if ( sceTask )
    {
      SceSys.m_item_get_72 = 1;
      sceTask->pTask_8->kind_7 |= 2u;
      pData2->item_5C.pModel_C->setNoSuspend(pData2->item_5C.pModel_C, 1);
      return 1;
    }
  }
  else
  {
    sceTask2 = SceExec(7u, sceAtGetItem_NoModel, pData2, 0, SCE_PRIO_15, 0);
    if ( sceTask2 )
    {
      SceSys.m_item_get_72 = 1;
      sceTask2->pTask_8->kind_7 |= 2u;
    }
  }
  return 1;
}

//======================================================================
// SceAtRoomSet
// FO: 0x002BBC20 | RVA: 0x002BC820 | VA: 0x006BC820 | address: VERIFIED
// 1.1.0 FO: 0x002BC280 | RVA: 0x002BCE80 | VA: 0x006BCE80 | code: same
// called by: ScenarioRoomInit
//======================================================================
void SceAtRoomSet()
{
  uint32_t *p_pFirstEvent;
  uint32_t v1;
  uint32_t pData2;
  uint32_t *v3;
  uint32_t v4;
  uint32_t pData3;
  char v6;
  char v7;
  char v8;
  char v9;
  char v10;
  bool flag;
  bool flag2;
  char v13;
  char v14;
  SCE_AT_DATA *atData;
  SCE_AT_TYPE id2;

  p_pFirstEvent = &pS->pFirstEvent;
  while ( 1 )
  {
    v1 = *p_pFirstEvent;
    if ( *p_pFirstEvent == 0xFFFFFFFF )
      break;
    while ( 1 )
    {
      pData2 = v1 & 0xFFFFFFFE;
      if ( (v1 & 1) == 0 )
        break;
      v1 = *(uint32_t *)pData2;
      if ( *(uint32_t *)pData2 == 0xFFFFFFFF )
        goto LABEL_5;
    }
    p_pFirstEvent = (uint32_t *)(v1 & 0xFFFFFFFE);
    if ( !pData2 )
      break;
    switch ( *(uint8_t *)(pData2 + 0x35) )
    {
      case 1:
        v6 = *(uint8_t *)(pData2 + 0x38);
        if ( (v6 & 9) == 0 )
        {
          *(uint8_t *)(pData2 + 0x38) = v6 & 0x80 | 8;
          *(uint8_t *)(pData2 + 0x4A) = 0x10;
          *(uint8_t *)(pData2 + 0x44) = 2;
          *(uint8_t *)(pData2 + 0x53) = 1;
        }
        break;
      case 5:
        v7 = *(uint8_t *)(pData2 + 0x38);
        if ( (v7 & 8) == 0 )
        {
          *(uint8_t *)(pData2 + 0x38) = v7 & 0x80 | 8;
          *(uint8_t *)(pData2 + 0x4A) = 1;
          *(uint8_t *)(pData2 + 0x44) = 2;
        }
        break;
      case 8:
        v9 = *(uint8_t *)(pData2 + 0x38);
        if ( (v9 & 8) == 0 )
        {
          *(uint8_t *)(pData2 + 0x38) = v9 & 0x80 | 8;
          *(uint8_t *)(pData2 + 0x4A) = 0x2F;
          *(uint8_t *)(pData2 + 0x44) = 5;
        }
        break;
      case 0xB:
        if ( (*(uint8_t *)(pData2 + 0x34) & 1) != 0 )
          sceAtSetScrAt((SCE_AT_DATA *)pData2);
        break;
      case 0xE:
        v8 = *(uint8_t *)(pData2 + 0x38);
        if ( (v8 & 8) == 0 )
        {
          *(uint8_t *)(pData2 + 0x38) = v8 & 0x80 | 8;
          *(uint8_t *)(pData2 + 0x4A) = 0x13;
          *(uint8_t *)(pData2 + 0x44) = 5;
        }
        break;
      case 0x10:
        v10 = *(uint8_t *)(pData2 + 0x38);
        if ( (v10 & 8) == 0 )
        {
          flag = *(uint8_t *)(pData2 + 0x6C) == 0;
          flag2 = *(char *)(pData2 + 0x6C) < 0;
          *(uint8_t *)(pData2 + 0x38) = v10 & 0x80 | 8;
          *(uint8_t *)(pData2 + 0x4A) = (flag2 || flag) + 8;
          *(uint8_t *)(pData2 + 0x44) = 5;
        }
        break;
      case 0x11:
        *(uint8_t *)(pData2 + 0x38) = 1;
        break;
      case 0x12:
        v13 = *(uint8_t *)(pData2 + 0x38);
        if ( (v13 & 8) == 0 )
        {
          *(uint8_t *)(pData2 + 0x38) = v13 & 0x80 | 8;
          *(uint8_t *)(pData2 + 0x4A) = 0x20;
          *(uint8_t *)(pData2 + 0x44) = 5;
        }
        break;
      case 0x15:
        v14 = *(uint8_t *)(pData2 + 0x38);
        if ( (v14 & 8) == 0 )
        {
          *(uint8_t *)(pData2 + 0x38) = v14 & 0x80 | 8;
          *(uint8_t *)(pData2 + 0x4A) = 0x43;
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
      pData3 = v4 & 0xFFFFFFFE;
      if ( (v4 & 1) == 0 )
        break;
      v4 = *(uint32_t *)pData3;
      if ( *(uint32_t *)pData3 == 0xFFFFFFFF )
        return;
    }
    v3 = (uint32_t *)(v4 & 0xFFFFFFFE);
    if ( !pData3 )
      break;
    if ( (*(uint8_t *)(pData3 + 0x34) & 1) != 0 )
    {
      if ( *(uint8_t *)(pData3 + 0x35) == 3 )
      {
        if ( *(uint16_t *)(pData3 + 0x78) == 0x1000 )
          EmReadSearch(0x24u, 0, 0);
        sceAtSetItem((SCE_AT_ITEM *)pData3);
      }
      if ( pG->languageId_4FA3 )
      {
        if ( (*(uint8_t *)(pData3 + 0x52) & 1) != 0 )
        {
LABEL_39:
          atData = SceAtPtr(*(uint8_t *)(pData3 + 0x36));
          if ( atData )
          {
            atData->be_flg_34 &= ~1u;
            id2 = atData->id_35;
            if ( id2 == SCE_TYPE_ITEM )
            {
              sceAtDeleteItem((SCE_AT_ITEM *)atData);
            }
            else if ( id2 == SCE_TYPE_SCR_AT )
            {
              sceAtDeleteScrAt(atData);
            }
          }
          else
          {
            cLog::err_nullsubver(0, 0, "SceAtSetEnable(): AT NOT FOUND");
          }
        }
      }
      else if ( (*(uint8_t *)(pData3 + 0x52) & 2) != 0 )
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
// call: __thiscall
//======================================================================
void SCE_AT_DATA_EmptyCountry(SCE_AT_DATA *this)
{
  this->country_52 = 0;
}

//======================================================================
// SceAdaHookShot
// FO: 0x002BBF20 | RVA: 0x002BCB20 | VA: 0x006BCB20 | address: VERIFIED
// 1.1.0 FO: 0x002BC580 | RVA: 0x002BD180 | VA: 0x006BD180 | code: same
// address taken by: sceAtFunc_ada_wire
//======================================================================
void SceAdaHookShot(SCE_AT_DATA *pData)
{
  cPlayer *player;
  Vec *p_EventParameters;
  cObj *Back;
  int v4;
  uint8_t EstIdPl0;
  uint8_t EstIdOm0;
  uint8_t SeSeqNo0;
  uint8_t SeSeqNo1;
  uint8_t id2;
  uint8_t id3;
  uint8_t EstIdPl1;
  uint8_t EstIdOm1;
  uint8_t EstIdPl2;
  uint8_t EstIdOm2;
  uint8_t EstIdPl3;
  uint8_t EstIdOm3;
  uint8_t v17;
  uint8_t v18;
  float frame;
  float framea;
  float frameb;
  float framec;
  cPlayer *pMod;
  Vec newAng;
  Vec pAng;
  Vec newPos;

  newAng.x = 0.0;
  player = pPL;
  p_EventParameters = (Vec *)&pData->EventParameters_5C;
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
  cModel::setPos(pPL, p_EventParameters);
  cModel::setAng(pPL, &newAng);
  player->setLeftHand(player, 7);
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
      EstSet_0(player, 0xFFFFFFFF, 0, 0, 3u, EstIdPl0, ESP_CORE_FLAG_NONE, 0, player, 0);
    EstIdOm0 = WireDataTbl[pData->EventParameters_5C.buffer[0x28]].EstIdOm0;
    if ( EstIdOm0 )
      EstSet_0(Back, 0xFFFFFFFF, 0, 0, 3u, EstIdOm0, ESP_CORE_FLAG_NONE, 0, Back, 0);
    cModel::setPos(pPL, p_EventParameters);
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
    id2 = WireDataTbl[pData->EventParameters_5C.buffer[0x28]].EstIdPl0;
    if ( id2 )
      EstSet_0(pMod, 0xFFFFFFFF, 0, 0, 3u, id2, ESP_CORE_FLAG_NONE, 0, pMod, 0);
    id3 = WireDataTbl[pData->EventParameters_5C.buffer[0x28]].EstIdOm0;
    if ( id3 )
      EstSet_0(Back, 0xFFFFFFFF, 0, 0, 3u, id3, ESP_CORE_FLAG_NONE, 0, Back, 0);
    cModel::setPos(pPL, p_EventParameters);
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
    cModel::setPos(pPL, p_EventParameters);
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
    player = pMod;
  }
  pG->Flags_STOP_0_170 &= ~SPF_KEY;
  pPL->be_flag_4 |= 0x10u;
  cDmgInfo::clear(&player->m_DmgInfo_328);
  pPL->endEvent(pPL, 2);
  pPL->setNoSuspend(pPL, 0);
  cObjMgr::destroy(&ObjMgr, Back);
  player->setLeftHand(player, 0x63);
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
// does: Checks every trigger area (SCE_AT) of the room each frame and runs the ones that are activated.
//======================================================================
void SceAtCheck()
{
  uint32_t *p_pFirstEvent;
  uint32_t v1;
  SCE_AT_SYS *sceAtSys;
  uint32_t *v3;
  uint32_t v4;
  uint32_t v5;
  int v6;
  uint32_t v7;
  SCE_AT_DATA *atData;
  SCE_AT_TYPE id2;
  SCE_AT_DATA *atData2;
  SCE_AT_TYPE id3;
  cEm *EmPtrFromList;
  char curEmListNumber;
  SCE_AT_DATA *atData3;
  SCE_AT_TYPE id4;
  char v16;
  char v17;
  SCE_AT_DATA *atData4;
  SCE_AT_TYPE id5;
  SCE_AT_DATA *atData5;
  SCE_AT_TYPE id6;
  cEm *em;
  SCE_AT_DATA_ITEM *pItem;
  cEmItem *emItem;
  uint8_t call_no;
  float *v26;
  float v27;
  uint32_t *v28;
  int v29;
  uint16_t item_flg;
  uint8_t call_no2;
  float *v32;
  float v33;
  cModel *model;
  cModel *pModel;
  int v36;
  uint16_t auto_item_flg;
  uint16_t item_flg2;
  uint8_t call_no3;
  float *v40;
  float v41;
  int v42;
  cModel *pModel2;
  uint16_t *v44;
  uint32_t at_no;
  SCE_AT_DATA *atData6;
  SCE_AT_TYPE id7;
  int v48;
  uint32_t i;
  cSubChar *pModel3;
  uint8_t id8;
  int v52;
  ITEM_INFO info;
  float Floor;
  Vec *pos;
  Vec newAng;
  Vec vec2;
  Vec vec3;
  Vec vec4;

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
    if ( *((uint8_t *)p_pFirstEvent + 0x46) == 1 )
    {
      EmPtrFromList = GetEmPtrFromList(*((uint8_t *)p_pFirstEvent + 0x47));
      if ( !EmPtrFromList )
      {
        curEmListNumber = pG->curEmListNumber_4FB3;
        if ( curEmListNumber < 0
          || ((0x80000000 >> (*((uint8_t *)p_pFirstEvent + 0x47) & 0x1F))
            & pG->Em_flg_502C[curEmListNumber][*((uint8_t *)p_pFirstEvent + 0x47) >> 5]) == 0 )
        {
          goto LABEL_80;
        }
LABEL_51:
        if ( (p_pFirstEvent[0xD] & 1) != 0 )
        {
          atData3 = SceAtPtr(*((uint8_t *)p_pFirstEvent + 0x36));
          if ( !atData3 )
            goto LABEL_53;
          id4 = atData3->id_35;
          atData3->be_flg_34 &= ~1u;
          if ( id4 == SCE_TYPE_ITEM )
          {
            sceAtDeleteItem((SCE_AT_ITEM *)atData3);
          }
          else if ( id4 == SCE_TYPE_SCR_AT )
          {
            sceAtDeleteScrAt(atData3);
          }
        }
        else
        {
          if ( *((uint8_t *)p_pFirstEvent + 0x35) != 3 )
            goto LABEL_74;
          v16 = *((uint8_t *)p_pFirstEvent + 0x80);
          if ( !v16 || v16 == 6 )
            *((uint8_t *)p_pFirstEvent + 0x80) = sceAtCheckItemEffectCol(*((uint16_t *)p_pFirstEvent + 0x3C));
          v17 = *((uint8_t *)p_pFirstEvent + 0x80);
          if ( v17 == 7
            || v17 == 8
            || (itemInfo(*((uint16_t *)p_pFirstEvent + 0x3C), &info), info.type_2 == 5)
            || info.type_2 == 7
            || info.type_2 == 0xE )
          {
LABEL_74:
            atData5 = SceAtPtr(*((uint8_t *)p_pFirstEvent + 0x36));
            if ( atData5 )
            {
              atData5->be_flg_34 |= 1u;
              id6 = atData5->id_35;
              if ( id6 == SCE_TYPE_ITEM )
              {
                sceAtSetItem((SCE_AT_ITEM *)atData5);
              }
              else if ( id6 == SCE_TYPE_SCR_AT )
              {
                sceAtSetScrAt(atData5);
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
            atData4 = SceAtPtr(*((uint8_t *)p_pFirstEvent + 0x36));
            if ( atData4 )
            {
              id5 = atData4->id_35;
              atData4->be_flg_34 |= 1u;
              if ( id5 == SCE_TYPE_ITEM )
              {
                sceAtSetItem((SCE_AT_ITEM *)atData4);
              }
              else if ( id5 == SCE_TYPE_SCR_AT )
              {
                sceAtSetScrAt(atData4);
              }
            }
            else
            {
              cLog::err_nullsubver(0, 0, "SceAtSetEnable(): AT NOT FOUND");
            }
            sceAtItemFlgOn((SCE_AT_DATA_ITEM *)(p_pFirstEvent + 0x17));
            *((uint16_t *)p_pFirstEvent + 0x4D) = 0xF40;
            *((uint8_t *)p_pFirstEvent + 0x84) |= 0x20u;
          }
        }
        *((uint16_t *)p_pFirstEvent + 0x23) = 0;
        goto LABEL_80;
      }
      if ( *((uint8_t *)p_pFirstEvent + 0x35) == 3 )
      {
        if ( cEm::checkStatus(EmPtrFromList, EM_STATUS_ITEMSET) )
          goto LABEL_51;
      }
      else if ( !cEm::checkStatus(EmPtrFromList, EM_STATUS_ACTIVE) )
      {
        goto LABEL_51;
      }
LABEL_80:
      if ( *((uint8_t *)p_pFirstEvent + 0x35) == 3 && (p_pFirstEvent[0x21] & 1) == 0 )
      {
        em = GetEmPtrFromList(*((uint8_t *)p_pFirstEvent + 0x47));
        if ( em )
        {
          if ( (p_pFirstEvent[0x21] & 1) == 0 )
            SceAtSetEmItem(em, (SCE_AT_ITEM *)p_pFirstEvent);
        }
      }
    }
    else if ( *((uint8_t *)p_pFirstEvent + 0x46) == 2 )
    {
      if ( getRoomEtcBreak(*((uint8_t *)p_pFirstEvent + 0x47), (cEm **)&pos, 0) )
      {
        if ( (*(uint8_t *)GetEtcFlgPtr(*((uint8_t *)p_pFirstEvent + 0x47), pG->curRoomId_4FAC) & 1) != 0 )
        {
          if ( (p_pFirstEvent[0xD] & 1) != 0 )
          {
            atData = SceAtPtr(*((uint8_t *)p_pFirstEvent + 0x36));
            if ( !atData )
              goto LABEL_31;
            id2 = atData->id_35;
            atData->be_flg_34 &= ~1u;
            if ( id2 == SCE_TYPE_ITEM )
            {
              sceAtDeleteItem((SCE_AT_ITEM *)atData);
              *((uint16_t *)p_pFirstEvent + 0x23) = 0;
            }
            else
            {
              if ( id2 != SCE_TYPE_SCR_AT )
                goto LABEL_41;
              sceAtDeleteScrAt(atData);
              *((uint16_t *)p_pFirstEvent + 0x23) = 0;
            }
          }
          else
          {
            atData2 = SceAtPtr(*((uint8_t *)p_pFirstEvent + 0x36));
            if ( atData2 )
            {
              id3 = atData2->id_35;
              atData2->be_flg_34 |= 1u;
              if ( id3 == SCE_TYPE_ITEM )
              {
                sceAtSetItem((SCE_AT_ITEM *)atData2);
LABEL_41:
                *((uint16_t *)p_pFirstEvent + 0x23) = 0;
              }
              else
              {
                if ( id3 != SCE_TYPE_SCR_AT )
                  goto LABEL_41;
                sceAtSetScrAt(atData2);
                *((uint16_t *)p_pFirstEvent + 0x23) = 0;
              }
            }
            else
            {
LABEL_31:
              cLog::err_nullsubver(0, 0, "SceAtSetEnable(): AT NOT FOUND");
              *((uint16_t *)p_pFirstEvent + 0x23) = 0;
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
          *((uint8_t *)p_pFirstEvent + 0x36) - 0x80,
          *((uint8_t *)p_pFirstEvent + 0x47));
      }
    }
  }
LABEL_11:
  if ( (pG->Flags_STOP_0_170 & SPF_SCE_AT) != 0 )
    return;
  checkReleaseModelTbl();
  sceAtSys = pS;
  pG->Flags_ROOM_0_174[2] = 0;
  pG->Flags_ROOM_0_174[3] = 0;
  bzero(sceAtSys->m_hit_flg_10, 0x20u);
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
      v4 = *(uint32_t *)v5;
      if ( *(uint32_t *)v5 == 0xFFFFFFFF )
        goto LABEL_17;
    }
    v3 = (uint32_t *)(v4 & 0xFFFFFFFE);
    if ( !v5 )
      break;
    if ( (*(uint8_t *)(v5 + 0x34) & 1) != 0 && !*(uint8_t *)(v5 + 0x35) )
      bzero((void *)(v5 + 0x5C), 0x40u);
  }
LABEL_17:
  *(uint32_t *)&info.id_0 = &pS->pFirstEvent;
  while ( 1 )
  {
    v6 = **(uint32_t **)&info.id_0;
    if ( **(uint32_t **)&info.id_0 == 0xFFFFFFFF )
      break;
    while ( 1 )
    {
      v7 = v6 & 0xFFFFFFFE;
      if ( (v6 & 1) == 0 )
        break;
      v6 = *(uint32_t *)v7;
      if ( *(uint32_t *)v7 == 0xFFFFFFFF )
        goto LABEL_21;
    }
    *(uint32_t *)&info.id_0 = v6 & 0xFFFFFFFE;
    if ( !v7 )
      break;
    if ( (*(uint8_t *)(v7 + 0x34) & 1) == 0 || *(uint8_t *)(v7 + 0x35) != 3 )
      continue;
    pItem = (SCE_AT_DATA_ITEM *)(v7 + 0x5C);
    sceAtItemFindFlgCk(*(uint16_t *)(v7 + 0x7A), *(uint16_t *)(v7 + 0x7E));
    if ( (*(uint8_t *)(v7 + 0x84) & 0x10) != 0 )
    {
      emItem = *(cEmItem **)(v7 + 0x68);
      if ( emItem )
      {
        if ( cEmItem::ckStatus(*(cEmItem **)(v7 + 0x68)) == 3 )
        {
          call_no = *(uint8_t *)(v7 + 0x99);
          if ( call_no )
          {
            v26 = *(float **)(v7 + 0x68);
            vec4.x = v26[0x25];
            vec4.y = v26[0x26];
            v27 = v26[0x27];
            vec4.y = vec4.y - 300.0;
            vec4.z = v27;
            SndCall(6u, call_no, &vec4, 0, 0, 0);
            *(uint8_t *)(v7 + 0x99) = 0;
          }
        }
        if ( cEmItem::ckStatus(emItem) == 1 )
        {
          v28 = *(uint32_t **)(v7 + 0x68);
          *(uint8_t *)(v7 + 0x84) &= ~0x10u;
          pItem->item_pos_0.x = (float)v28[0x25];
          *(uint32_t *)(v7 + 0x60) = v28[0x26];
          v29 = v28[0x27];
          LOWORD(v28) = *(uint16_t *)(v7 + 0x7E);
          item_flg = *(uint16_t *)(v7 + 0x7A);
          *(uint32_t *)(v7 + 0x64) = v29;
          *(float *)(v7 + 0x60) = *(float *)(v7 + 0x60) + 100.0;
          SceAtItemFindFlgOn(item_flg, (uint16_t)v28);
          call_no2 = *(uint8_t *)(v7 + 0x98);
          if ( call_no2 )
          {
            v32 = *(float **)(v7 + 0x68);
            vec3.x = v32[0x25];
            vec3.y = v32[0x26];
            v33 = v32[0x27];
            vec3.y = vec3.y + 300.0;
            vec3.z = v33;
            SndCall(6u, call_no2, &vec3, 0, 0, 0);
          }
          if ( (*(uint8_t *)(v7 + 0x84) & 2) == 0 )
            SceAtItemAutoArea((AREA_HIT_DATA *)(v7 + 4), &emItem->pos_94, *(float *)(v7 + 0x88));
          model = *(cModel **)(v7 + 0x68);
          if ( model )
          {
            newAng.x = 0.0;
            newAng.y = 0.0;
            newAng.z = 0.0;
            cModel::setAng(model, &newAng);
          }
          sceAtItemEffDelete(pItem);
          pModel = *(cModel **)(v7 + 0x68);
          *(uint8_t *)(v7 + 0x80) = 2;
          sceAtItemEffSet((SCE_AT_ITEM *)v7, pModel);
          sceAtCheckItemModelParent((SCE_AT_ITEM *)v7);
        }
      }
    }
    if ( (*(uint8_t *)(v7 + 0x84) & 0x40) != 0 )
    {
      if ( *(uint32_t *)(v7 + 0x68) )
      {
        v36 = *(uint32_t *)(v7 + 0x68);
        pos = (Vec *)(v36 + 0x94);
        Floor = cSatMgr::getFloor(&EatMgr, (Vec *)(v36 + 0x94), 0, 0.0, 100000.0, 0);
        *(float *)(v36 + 0x98) = *(float *)(v36 + 0x98) - pG->deltaTime_70 * *(float *)(v36 + 0x330);
        *(float *)(v36 + 0x330) = pG->deltaTime_70 * 10.0 + *(float *)(v36 + 0x330);
        if ( Floor > (double)*(float *)(v36 + 0x98) )
        {
          *(float *)(v36 + 0x98) = Floor;
          auto_item_flg = *(uint16_t *)(v7 + 0x7E);
          item_flg2 = *(uint16_t *)(v7 + 0x7A);
          *(uint8_t *)(v7 + 0x84) &= ~0x40u;
          SceAtItemFindFlgOn(item_flg2, auto_item_flg);
          call_no3 = *(uint8_t *)(v7 + 0x98);
          if ( call_no3 )
          {
            v40 = *(float **)(v7 + 0x68);
            vec2.x = v40[0x25];
            vec2.y = v40[0x26];
            v41 = v40[0x27];
            vec2.y = vec2.y + 300.0;
            vec2.z = v41;
            SndCall(6u, call_no3, &vec2, 0, 0, 0);
          }
          if ( (*(uint8_t *)(v7 + 0x84) & 2) == 0 )
            SceAtItemAutoArea((AREA_HIT_DATA *)(v7 + 4), pos, *(float *)(v7 + 0x88));
          v42 = *(uint32_t *)(v7 + 0x68);
          if ( v42 )
          {
            *(float *)(v42 + 0xA0) = 0.0;
            *(float *)(*(uint32_t *)(v7 + 0x68) + 0xA4) = 0.0;
            *(float *)(*(uint32_t *)(v7 + 0x68) + 0xA8) = 0.0;
          }
          sceAtItemEffDelete(pItem);
          pModel2 = *(cModel **)(v7 + 0x68);
          *(uint8_t *)(v7 + 0x80) = 2;
          sceAtItemEffSet((SCE_AT_ITEM *)v7, pModel2);
          sceAtCheckItemModelParent((SCE_AT_ITEM *)v7);
        }
      }
    }
    if ( (*(uint8_t *)(v7 + 0x84) & 0x20) == 0 )
      continue;
    v44 = (uint16_t *)(v7 + 0x9A);
    if ( !*(uint16_t *)(v7 + 0x9A) )
    {
      at_no = *(uint8_t *)(v7 + 0x36);
      *(uint8_t *)(v7 + 0x84) &= ~0x20u;
      atData6 = SceAtPtr(at_no);
      if ( atData6 )
      {
        id7 = atData6->id_35;
        atData6->be_flg_34 &= ~1u;
        if ( id7 == SCE_TYPE_ITEM )
        {
          sceAtDeleteItem((SCE_AT_ITEM *)atData6);
        }
        else if ( id7 == SCE_TYPE_SCR_AT )
        {
          sceAtDeleteScrAt(atData6);
        }
      }
      else
      {
        cLog::err_nullsubver(0, 0, "SceAtSetEnable(): AT NOT FOUND");
      }
      v48 = *(uint32_t *)(v7 + 0x68);
      if ( v48 )
      {
        if ( *(uint8_t *)(v48 + 0x12E) )
        {
          if ( *(uint8_t *)(v48 + 0x12E) == 1 )
          {
            cObjMgr::destroy(&ObjMgr, *(cObj **)(v7 + 0x68));
            goto LABEL_134;
          }
        }
        else
        {
          cEmMgr::destroy(&EmMgr, *(cEm **)(v7 + 0x68));
LABEL_134:
          *(uint32_t *)(v7 + 0x68) = 0;
        }
      }
      if ( (*(uint8_t *)(v7 + 0x34) & 4) != 0 )
      {
        Mem_free((void *)v7);
        DelPrim(&pS->pFirstEvent, (uint32_t *)v7);
      }
      continue;
    }
    if ( !(pG->frameCounter_530C % 30) )
    {
      pos = (Vec *)(int)(pG->deltaTime_70 * 64.0);
      if ( *v44 <= (uint16_t)pos )
        *v44 = 0;
      else
        *v44 -= (uint16_t)pos;
      if ( FixedFrame::operator==(v44, 6) )
      {
        sceAtItemEffDelete(pItem);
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
    pModel3 = (cSubChar *)((char *)EmMgr.m_Array_4 + i * EmMgr.m_blockSize_C);
    if ( pSUB && pSUB == pModel3 )
    {
      sceAtCheck_main(pModel3, 8u);
    }
    else
    {
      id8 = pModel3->id_100;
      switch ( id8 )
      {
        case 0:
        case 0x21:
        case 0x23:
        case 0x24:
        case 0x26:
        case 0x27:
        case 0x28:
        case 0x29:
        case 0x2A:
        case 0x2E:
        case 0x3B:
          continue;
        case 0x55:
          goto LABEL_144;
        default:
          if ( id8 < 0x50u )
          {
LABEL_144:
            LOBYTE(v52) = EmMoveActiveCheck((cEm *)((char *)EmMgr.m_Array_4 + i * EmMgr.m_blockSize_C));
            if ( v52 )
              sceAtCheck_main(pModel3, 2u);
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
bool sceAtFunc_ada_wire(SCE_AT_DATA *pData, cModel *pModel)
{
  SceExec(0x14u, SceAdaHookShot, pData, 0, SCE_PRIO_2, 0);
  return 0;
}

//======================================================================
// SceAtExecRoomJump
// FO: 0x002BD800 | RVA: 0x002BE400 | VA: 0x006BE400 | address: VERIFIED
// 1.1.0 FO: 0x002BDE60 | RVA: 0x002BEA60 | VA: 0x006BEA60 | code: same
// called by: MovieBrowserExec, R120Event, R121Event, R122EventS40, R129EventS00_mb, R12aEventS20_mb, R12bEventS00_mb, R12cEventS10_mb (+76 more)
// does: Moves the player to another room, position and direction, from code.
//======================================================================
void SceAtExecRoomJump(uint16_t room_no, Vec *pos, Vec *ang, uint8_t part_no, int a5)
{
  double z;
  SCE_AT_DATA Data;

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
  *(uint32_t *)&Data.EventParameters_5C.buffer[0x14] = 0;
  *(uint16_t *)&Data.EventParameters_5C.buffer[0x12] = 0;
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
double call_fabs_2BE4C0(float a1)
{
  return (float)fabs(a1);
}

//======================================================================
// Flags_EXTRA_SetBit
// FO: 0x002BD8E0 | RVA: 0x002BE4E0 | VA: 0x006BE4E0 | address: VERIFIED
// 1.1.0 FO: 0x002BDF40 | RVA: 0x002BEB40 | VA: 0x006BEB40 | code: same
// called by: titleSub
//======================================================================
void Flags_EXTRA_SetBit(EXTRA_FLAG a1)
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
DWORD *SystemSave_setBit_2BE510(uint32_t a1)
{
  DWORD *result;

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
// call: __thiscall
//======================================================================
char field_set_7_2BE540(uint8_t *this, char a2)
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
// call: __thiscall
//======================================================================
char field_get_7_2BE550(uint8_t *this)
{
  return *(this + 7);
}

//======================================================================
// cModel_setPosXYZ_2BE560
// FO: 0x002BD960 | RVA: 0x002BE560 | VA: 0x006BE560 | address: VERIFIED
// 1.1.0 FO: 0x002BDFC0 | RVA: 0x002BEBC0 | VA: 0x006BEBC0 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
void cModel_setPosXYZ_2BE560(cModel *this, float a2, float a3, float a4)
{
  Vec newPos;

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
// call: __thiscall
//======================================================================
int copy2Fields_2BE5B0(uint32_t *this, char a2)
{
  int result;

  result = *(this + 2);
  *(uint8_t *)(result + 7) = a2;
  return result;
}

//======================================================================
// sub_2BE5D0
// FO: 0x002BD9D0 | RVA: 0x002BE5D0 | VA: 0x006BE5D0 | address: VERIFIED
// 1.1.0 FO: 0x002BE030 | RVA: 0x002BEC30 | VA: 0x006BEC30 | code: same
// name: UNKNOWN
// called by: nobody found
// call: __thiscall
//======================================================================
char sub_2BE5D0(uint32_t *this)
{
  return *(uint8_t *)(*(this + 2) + 7);
}

//======================================================================
// sub_2BE5E0
// FO: 0x002BD9E0 | RVA: 0x002BE5E0 | VA: 0x006BE5E0 | address: VERIFIED
// 1.1.0 FO: 0x002BE040 | RVA: 0x002BEC40 | VA: 0x006BEC40 | code: same
// name: UNKNOWN
// called by: nobody found
// call: __thiscall
//======================================================================
char sub_2BE5E0(int this, char a2, int16_t a3)
{
  *(uint8_t *)(this + 1) = 1;
  *(uint8_t *)(this + 0x70) = a2;
  *(uint16_t *)(this + 0x74) = a3;
  return a2;
}

//======================================================================
// clear1Fields_2BE600
// FO: 0x002BDA00 | RVA: 0x002BE600 | VA: 0x006BE600 | address: VERIFIED
// 1.1.0 FO: 0x002BE060 | RVA: 0x002BEC60 | VA: 0x006BEC60 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
void clear1Fields_2BE600(uint8_t *this)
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
cQlocLocalisedText *cQlocLocalisedText::create()
{
  cQlocLocalisedText *result;
  cQlocLocalisedText *qlocLocalisedText;
  cQlocLocalisedText *qlocLocalisedText2;

  result = pBlock;
  if ( !pBlock )
  {
    qlocLocalisedText = (cQlocLocalisedText *)malloc(8u);
    if ( qlocLocalisedText )
      qlocLocalisedText2 = cQlocLocalisedText::cQlocLocalisedText(qlocLocalisedText);
    else
      qlocLocalisedText2 = 0;
    pBlock = qlocLocalisedText2;
    cQlocLocalisedText::sub_4251D0(qlocLocalisedText2, &NullStr);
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

