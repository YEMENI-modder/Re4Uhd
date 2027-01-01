// game/esp_efm.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 18 | FO 0x001FF170 .. 0x006FC8B0

#include "bio4.h"

// ---- Globals used only by this file ----
uint8_t EfmIdTbl[4] = { 4u, 5u, 9u, 4u }; // EXE VA 0x00C02050 (1.1.0: 0x00C03050) VERIFIED
float flt_803058 = 1.5707964; // weak | EXE VA 0x00C02058 (1.1.0: 0x00C03058) VERIFIED
float moment_mul_964 = 2.0; // weak | EXE VA 0x00C02078 (1.1.0: 0x00C03078) VERIFIED
float mass_mul_963 = 1.0; // weak | EXE VA 0x00C0207C (1.1.0: 0x00C0307C) VERIFIED
ESP_CORE_FLG g_Core_flg; // EXE VA 0x00C548A4 (1.1.0: 0x00C58124) LIKELY
uint8_t g_Core_kind; // EXE VA 0x00C548A6 (1.1.0: 0x00C58126) LIKELY
void *g_Core_pEm; // EXE VA 0x00C548A8 (1.1.0: 0x00C58128) LIKELY
float flt_85812C; // weak | EXE VA 0x00C548AC (1.1.0: 0x00C5812C) VERIFIED
TEXBLEND_TBL buf_971; // EXE VA 0x00C548B4 (1.1.0: 0x00C58134) LIKELY

//======================================================================
// GetEfmMoveIdMax
// FO: 0x001FF170 | RVA: 0x001FFD70 | VA: 0x005FFD70 | address: VERIFIED
// 1.1.0 FO: 0x001FF2A0 | RVA: 0x001FFEA0 | VA: 0x005FFEA0 | code: same
// called by: nobody found
//======================================================================
uint8_t GetEfmMoveIdMax()
{
  return 4;
}

//======================================================================
// GetEfmMoveId
// FO: 0x001FF180 | RVA: 0x001FFD80 | VA: 0x005FFD80 | address: VERIFIED
// 1.1.0 FO: 0x001FF2B0 | RVA: 0x001FFEB0 | VA: 0x005FFEB0 | code: same
// called by: EfmSeqSet
//======================================================================
uint8_t GetEfmMoveId(EFM_ID id)
{
  int v1;

  if ( id < 4u )
    LOBYTE(v1) = EfmIdTbl[id];
  else
    return EfmIdTbl[0];
  return v1;
}

//======================================================================
// EfmDeleteSub
// FO: 0x001FF1B0 | RVA: 0x001FFDB0 | VA: 0x005FFDB0 | address: VERIFIED
// 1.1.0 FO: 0x001FF2E0 | RVA: 0x001FFEE0 | VA: 0x005FFEE0 | code: same
// called by: EfmArrayClear, EfmDelete
//======================================================================
void EfmDeleteSub(cObj *pObj)
{
  ESP_CORE_FLG v1;
  uint8_t v2;

  v1 = g_Core_flg;
  if ( pObj->id_100 != 4 || g_Core_flg && LOWORD(pObj[1].__vftable) != g_Core_flg )
    goto LABEL_9;
  v2 = g_Core_kind;
  if ( (!g_Core_kind || BYTE2(pObj[1].__vftable) == g_Core_kind) && (!g_Core_pEm || pObj[1].pNext_8 == g_Core_pEm) )
  {
    cObjMgr::destroy(&ObjMgr, pObj);
    v1 = g_Core_flg;
LABEL_9:
    v2 = g_Core_kind;
  }
  if ( pObj->id_100 == 5
    && (v1 == ESP_CORE_FLAG_NONE || LOWORD(pObj[1].__vftable) == v1)
    && (!v2 || BYTE2(pObj[1].__vftable) == v2)
    && (!g_Core_pEm || pObj[1].pNext_8 == g_Core_pEm) )
  {
    cObjMgr::destroy(&ObjMgr, pObj);
    v1 = g_Core_flg;
    v2 = g_Core_kind;
  }
  if ( pObj->id_100 == 9
    && (v1 == ESP_CORE_FLAG_NONE || LOWORD(pObj[1].__vftable) == v1)
    && (!v2 || BYTE2(pObj[1].__vftable) == v2)
    && (!g_Core_pEm || pObj[1].pNext_8 == g_Core_pEm) )
  {
    cObjMgr::destroy(&ObjMgr, pObj);
  }
}

//======================================================================
// EfmDeleteEventSub
// FO: 0x001FF2E0 | RVA: 0x001FFEE0 | VA: 0x005FFEE0 | address: VERIFIED
// 1.1.0 FO: 0x001FF410 | RVA: 0x00200010 | VA: 0x00600010 | code: same
// called by: EfmDeleteEvent
//======================================================================
void EfmDeleteEventSub(cObj *pObj)
{
  if ( pObj->id_100 == 4 && ((int)pObj[1].__vftable & 1) == 0 && ((int)pObj[1].__vftable & 0x800) == 0 )
    cObjMgr::destroy(&ObjMgr, pObj);
  if ( pObj->id_100 == 5 && ((int)pObj[1].__vftable & 1) == 0 && ((int)pObj[1].__vftable & 0x800) == 0 )
    cObjMgr::destroy(&ObjMgr, pObj);
  if ( pObj->id_100 == 9 && ((int)pObj[1].__vftable & 1) == 0 && ((int)pObj[1].__vftable & 0x800) == 0 )
    cObjMgr::destroy(&ObjMgr, pObj);
}

//======================================================================
// EfmSetObj09
// FO: 0x001FF380 | RVA: 0x001FFF80 | VA: 0x005FFF80 | address: VERIFIED
// 1.1.0 FO: 0x001FF4B0 | RVA: 0x002000B0 | VA: 0x006000B0 | code: same
// called by: EfmSeqSet
// call: cObj09 *__usercall EfmSetObj09@<eax>( cEffectCore *pCore@<eax>, cEspSeqTbl *pSeq@<edi>, cObj09 *pObj@<esi>, uint32_t *pRand_seed)
//======================================================================
cObj09 *EfmSetObj09(
        cEffectCore *pCore,
        cEspSeqTbl *pSeq,
        cObj09 *pObj,
        uint32_t *pRand_seed)
{
  float y;
  float z;
  float x;
  double size_y;
  Vec *p_scale;
  double v9;
  double size_x;
  float v12;
  float v13;
  float v14;
  float scale;

  pObj->be_flag_4 |= 0x10u;
  pObj->Eff_core_32C = *pCore;
  pObj->X_35C = pSeq->Pos_C;
  pObj->X_35C.x = fRandSeed1_1(pRand_seed) * pSeq->R_pos_18.x + pObj->X_35C.x;
  pObj->X_35C.y = fRandSeed1_1(pRand_seed) * pSeq->R_pos_18.y + pObj->X_35C.y;
  pObj->X_35C.z = fRandSeed1_1(pRand_seed) * pSeq->R_pos_18.z + pObj->X_35C.z;
  pObj->X_35C.y = pObj->X_35C.y + 0.00009999999747378752;
  y = pObj->X_35C.y;
  z = pObj->X_35C.z;
  pObj->prev_X_350.x = pObj->X_35C.x;
  pObj->prev_X_350.y = y;
  pObj->prev_X_350.z = z;
  pObj->V_398 = pSeq->Speed_24;
  pObj->V_398.x = fRandSeed1_1(pRand_seed) * pSeq->R_speed_34.x + pObj->V_398.x;
  pObj->V_398.y = fRandSeed1_1(pRand_seed) * pSeq->R_speed_34.y + pObj->V_398.y;
  pObj->V_398.z = fRandSeed1_1(pRand_seed) * pSeq->R_speed_34.z + pObj->V_398.z;
  PSMTXIdentity(pObj->R_368);
  pObj->w_3A4.x = 0.0;
  pObj->w_3A4.y = 0.0;
  pObj->w_3A4.z = 0.0;
  pObj->wg_3D4 = pSeq->Ang_plus_70;
  pObj->wg_3D4.x = fRandSeed1_1(pRand_seed) * pSeq->R_ang_plus_7C.x + pObj->wg_3D4.x;
  pObj->wg_3D4.y = fRandSeed1_1(pRand_seed) * pSeq->R_ang_plus_7C.y + pObj->wg_3D4.y;
  pObj->wg_3D4.z = fRandSeed1_1(pRand_seed) * pSeq->R_ang_plus_7C.z + pObj->wg_3D4.z;
  pObj->size_3B0.x = pSeq->Vec0_D8.x * 100.0 + 250.0;
  pObj->size_3B0.y = pSeq->Vec0_D8.y * 100.0 + 250.0;
  v12 = pSeq->Vec0_D8.z * 100.0 + 250.0;
  pObj->size_3B0.z = v12;
  v13 = v12 * (pObj->size_3B0.y * pObj->size_3B0.x) / 1000000000.0;
  v14 = v13 * mass_mul_963;
  pObj->m_33C = v14;
  scale = 100.0 * v14;
  PSVECScale(&pObj->V_398, &pObj->V_398, scale);
  x = pObj->size_3B0.x;
  size_y = pObj->size_3B0.y * pObj->size_3B0.y;
  p_scale = &pObj->scale_AC;
  v9 = moment_mul_964;
  pObj->Ig_340.x = (pObj->size_3B0.z * pObj->size_3B0.z + size_y) * (moment_mul_964 * pObj->m_33C) / 12.0;
  size_x = pObj->size_3B0.x * pObj->size_3B0.x;
  pObj->Ig_340.y = (pObj->size_3B0.z * pObj->size_3B0.z + size_x) * (v9 * pObj->m_33C) / 12.0;
  pObj->Ig_340.z = (size_y + size_x) * (v9 * pObj->m_33C) / 12.0;
  pObj->scale_AC.x = x;
  pObj->scale_AC.y = pObj->size_3B0.y;
  pObj->scale_AC.z = pObj->size_3B0.z;
  PSVECScale(&pObj->scale_AC, &pObj->scale_AC, 0.0099999998);
  if ( pSeq->Tex_id_2 == 0x7C )
  {
    p_scale->x = p_scale->x * 0.05000000074505806;
    pObj->scale_AC.y = pObj->scale_AC.y * 0.05000000074505806;
    pObj->scale_AC.z = 0.05000000074505806 * pObj->scale_AC.z;
  }
  if ( pSeq->Tex_id_2 == 0x21 )
  {
    p_scale->x = p_scale->x * 0.5;
    pObj->scale_AC.y = pObj->scale_AC.y * 0.5;
    pObj->scale_AC.z = 0.5 * pObj->scale_AC.z;
  }
  pObj->move(pObj);
  return pObj;
}

//======================================================================
// setModTexRender
// FO: 0x001FF790 | RVA: 0x00200390 | VA: 0x00600390 | address: VERIFIED
// 1.1.0 FO: 0x001FF8C0 | RVA: 0x002004C0 | VA: 0x006004C0 | code: same
// called by: EfmSetObj04
// call: void __usercall setModTexRender(cModel *pMod@<esi>, uint32_t no@<eax>)
//======================================================================
void setModTexRender(cModel *pMod, uint32_t no)
{
  TexRenderMng *TexRenderMgrAddr;

  TexRenderMgrAddr = GetTexRenderMgrAddr(no);
  if ( TexRenderMgrAddr->m_Be_flg_0 )
  {
    *(uint16_t *)&buf_971.num_0 = 1;
    buf_971.ptn_4[0].src_0 = 0xF7;
    buf_971.ptn_4[0].dest_1 = TexRenderMgrAddr->m_Tex_no_28;
    cModelInfo::setTexBlendTbl(pMod->pModelInfo_15C, &buf_971);
    cModelInfo::setBlendRatio(pMod->pModelInfo_15C, 0xFFu);
    *(uint16_t *)&pMod->Shader_type_136 = 0xF01;
    pMod->Refract_ratio_138 = 0xB4;
  }
}

//======================================================================
// linkedList_addUnique_200400
// FO: 0x001FF800 | RVA: 0x00200400 | VA: 0x00600400 | address: VERIFIED
// 1.1.0 FO: 0x001FF930 | RVA: 0x00200530 | VA: 0x00600530 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
// Add node to linked list at offset 0x14
int __thiscall linkedList_addUnique_200400(_DWORD *this, int a2)
{
  int v2; // edx
  int result; // eax

  v2 = this[5];
  result = v2;
  if ( v2 )
  {
    while ( result != a2 )
    {
      result = *(_DWORD *)(result + 8);
      if ( !result )
        goto LABEL_4;
    }
  }
  else
  {
LABEL_4:
    result = this[5];
    if ( v2 )
    {
      if ( *(_DWORD *)(v2 + 8) )
      {
        do
          result = *(_DWORD *)(result + 8);
        while ( *(_DWORD *)(result + 8) );
      }
      *(_DWORD *)(result + 8) = a2;
      *(_DWORD *)(a2 + 8) = 0;
    }
    else
    {
      this[5] = a2;
    }
  }
  return result;
}

//======================================================================
// EfmSetObj04
// FO: 0x001FF860 | RVA: 0x00200460 | VA: 0x00600460 | address: VERIFIED
// 1.1.0 FO: 0x001FF990 | RVA: 0x00200590 | VA: 0x00600590 | code: same
// called by: EfmSeqSet
// call: cObj04 *__usercall EfmSetObj04@<eax>( Mtx *pMat@<edx>, cModel *pMod@<ecx>, cEspSeqTbl *pSeq@<edi>, cObj04 *pObj, cEffectCore *pCore, uint32_t *pRand_seed, Vec *pOffset)
//======================================================================
cObj04 *EfmSetObj04(
        Mtx *pMat,
        cModel *pMod,
        cEspSeqTbl *pSeq,
        cObj04 *pObj,
        cEffectCore *pCore,
        uint32_t *pRand_seed,
        Vec *pOffset)
{
  double v8;
  double Col_r;
  double v10;
  cModelInfo *pModelInfo;
  uint8_t v12;
  int v13;
  uint8_t Parts_no;
  cModel *model;
  uint8_t nParts;
  double v17;
  uint8_t seType;
  float *flaga;
  float Size_base_x;
  uint16_t *pMot;
  Vec dst;
  float m[12];

  pObj->be_flag_4 |= 0x4000u;
  pObj->Eff_core_32C = *pCore;
  pObj->Parts_no_3A9 = pSeq->Parts_no_7;
  pObj->Tool_flg_3AC = pSeq->Tool_flg_8;
  pObj->pos_94 = pSeq->Pos_C;
  pObj->pos_94.x = fRandSeed1_1(pRand_seed) * pSeq->R_pos_18.x + pObj->pos_94.x;
  pObj->pos_94.y = fRandSeed1_1(pRand_seed) * pSeq->R_pos_18.y + pObj->pos_94.y;
  pObj->pos_94.z = fRandSeed1_1(pRand_seed) * pSeq->R_pos_18.z + pObj->pos_94.z;
  pObj->speed_104 = pSeq->Speed_24;
  pObj->speed_104.x = fRandSeed1_1(pRand_seed) * pSeq->R_speed_34.x + pObj->speed_104.x;
  pObj->speed_104.y = fRandSeed1_1(pRand_seed) * pSeq->R_speed_34.y + pObj->speed_104.y;
  pObj->speed_104.z = fRandSeed1_1(pRand_seed) * pSeq->R_speed_34.z + pObj->speed_104.z;
  pObj->D_speed_33C = pSeq->D_speed_30;
  pObj->Speed_plus_340 = pSeq->Speed_plus_40;
  pObj->Speed_plus_340.x = fRandSeed1_1(pRand_seed) * pSeq->R_speed_plus_4C.x + pObj->Speed_plus_340.x;
  pObj->Speed_plus_340.y = fRandSeed1_1(pRand_seed) * pSeq->R_speed_plus_4C.y + pObj->Speed_plus_340.y;
  pObj->Speed_plus_340.z = fRandSeed1_1(pRand_seed) * pSeq->R_speed_plus_4C.z + pObj->Speed_plus_340.z;
  pObj->ang_A0 = pSeq->Ang_58;
  pObj->ang_A0.x = fRandSeed1_1(pRand_seed) * pSeq->R_ang_64.x + pObj->ang_A0.x;
  pObj->ang_A0.y = fRandSeed1_1(pRand_seed) * pSeq->R_ang_64.y + pObj->ang_A0.y;
  pObj->ang_A0.z = fRandSeed1_1(pRand_seed) * pSeq->R_ang_64.z + pObj->ang_A0.z;
  PSVECScale(&pObj->ang_A0, &pObj->ang_A0, 0.017444445);
  pObj->Ang_plus_34C = pSeq->Ang_plus_70;
  pObj->Ang_plus_34C.x = fRandSeed1_1(pRand_seed) * pSeq->R_ang_plus_7C.x + pObj->Ang_plus_34C.x;
  pObj->Ang_plus_34C.y = fRandSeed1_1(pRand_seed) * pSeq->R_ang_plus_7C.y + pObj->Ang_plus_34C.y;
  pObj->Ang_plus_34C.z = fRandSeed1_1(pRand_seed) * pSeq->R_ang_plus_7C.z + pObj->Ang_plus_34C.z;
  PSVECScale(&pObj->Ang_plus_34C, &pObj->Ang_plus_34C, 0.017444445);
  pObj->Size_base_x_358 = pSeq->Size_base_x_88 * 0.004999999888241291;
  pObj->Size_base_y_35C = 0.004999999888241291 * pSeq->Size_base_y_8C;
  pObj->Size_mul_360 = 1.0;
  *(float *)&pMot = fRandSeed1_1(pRand_seed) * pSeq->R_size_base_90 * 0.004999999888241291;
  v8 = *(float *)&pMot;
  pObj->Size_base_x_358 = *(float *)&pMot + pObj->Size_base_x_358;
  pObj->Size_base_y_35C = v8 + pObj->Size_base_y_35C;
  pObj->Size_plus_364 = pSeq->Size_plus_94;
  pObj->D_size_plus_368 = pSeq->D_size_plus_98;
  pObj->Col_start_r_36C = pSeq->Col_start_r_9C;
  pObj->Col_start_g_36D = pSeq->Col_start_g_9D;
  pObj->Col_start_b_36E = pSeq->Col_start_b_9E;
  pObj->Col_start_a_36F = pSeq->Col_start_a_9F;
  pMot = (uint16_t *)pSeq->Col_start_r_9C;
  pObj->Col_r_370 = (float)(int)pMot;
  pMot = (uint16_t *)pSeq->Col_start_g_9D;
  pObj->Col_g_374 = (float)(int)pMot;
  pMot = (uint16_t *)pSeq->Col_start_b_9E;
  pObj->Col_b_378 = (float)(int)pMot;
  pMot = (uint16_t *)pSeq->Col_start_a_9F;
  pObj->Col_a_37C = (float)(int)pMot;
  pObj->Col_d_r_380 = pSeq->Col_d_r_A0;
  pObj->Col_d_g_384 = pSeq->Col_d_g_A4;
  pObj->Col_d_b_388 = pSeq->Col_d_b_A8;
  pObj->Col_d_a_38C = pSeq->Col_d_a_AC;
  if ( (pSeq->Tool_flg_8 & 0x400000) != 0 )
    pObj->ot_type_12F = 2;
  else
    pObj->ot_type_12F = pObj->Col_a_37C < 250.0;
  pObj->Col_max_cnt_390 = pSeq->Col_max_cnt_B0;
  pObj->Col_start_cnt_392 = pSeq->Col_start_cnt_B2;
  pObj->Pos_start_cnt_394 = pSeq->Pos_start_cnt_B4;
  pObj->Size_start_cnt_396 = pSeq->Size_start_cnt_B6;
  pObj->Life_max_398 = pSeq->Life_max_B8;
  pObj->Life_time_39A = pSeq->Life_time_BA << 6;
  Col_r = pObj->Col_r_370;
  pObj->Release_time_3A8 = pSeq->Release_time_C0;
  pObj->pModelInfo_15C->color_8C.r = (int)Col_r;
  pObj->pModelInfo_15C->color_8C.g = (int)pObj->Col_g_374;
  pObj->pModelInfo_15C->color_8C.b = (int)pObj->Col_b_378;
  pObj->pModelInfo_15C->color_8C.a = 0xFF;
  if ( pObj->Col_max_cnt_390 )
    v10 = 0.0;
  else
    v10 = pObj->Col_a_37C * 0.003921568859368563;
  pModelInfo = pObj->pModelInfo_15C;
  pObj->invisible_factor_154 = v10;
  pModelInfo->blendSetNum_E0 = pSeq->Blend_type_C2;
  pObj->scale_AC.y = pObj->Size_mul_360 * pObj->Size_base_y_35C;
  Size_base_x = pObj->Size_mul_360 * pObj->Size_base_x_358;
  pObj->scale_AC.x = Size_base_x;
  pObj->scale_AC.z = Size_base_x;
  *(float *)&pObj->Pt_hit_size_3B0 = (float)pSeq->Work32[2];
  if ( pSeq->Work32[0] )
  {
    v12 = pSeq->Work32[0];
    if ( v12 )
      pObj->be_flag_4 |= 8u;
    else
      pObj->be_flag_4 &= ~8u;
    pObj->AddAmb_r_139 = v12;
    pObj->AddAmb_g_13A = v12;
    pObj->AddAmb_b_13B = v12;
  }
  v13 = pSeq->Work32[1];
  if ( v13 )
    setModTexRender(pObj, v13 - 1);
  pObj->RefRate_3B4 = pSeq->Vec1_E4;
  PSVECScale(&pObj->RefRate_3B4, &pObj->RefRate_3B4, 0.1);
  if ( (pObj->Tool_flg_3AC & 0x40) == 0 )
  {
    pObj->be_flag_4 |= 0x20000u;
    pObj->LightInfo_164.SelectMask_54 = 0;
  }
  if ( (pObj->Tool_flg_3AC & 0x200000) != 0 )
    pObj->z_mode_12C = 1;
  Parts_no = pObj->Parts_no_3A9;
  switch ( Parts_no )
  {
    case 0xF8:
    case 0xF9:
    case 0xFA:
    case 0xFB:
    case 0xFC:
    case 0xFD:
      pObj->pParts_3A4 = (cParts *)pEffParentWorld;
      goto LABEL_31;
    case 0xFE:
      pObj->pParts_3A4 = (cParts *)pEffParentWorld;
      goto LABEL_31;
    case 0xFF:
      pObj->pParts_3A4 = (cParts *)pEffParentWorld;
      Efm04RotMatrix(pObj, (float (*)[4])pMat);
      goto LABEL_31;
    default:
      model = pMod;
      if ( pMod )
      {
        nParts = pMod->nParts_102;
        if ( Parts_no < nParts )
        {
          if ( (pObj->Tool_flg_3AC & 0x20) != 0 )
          {
            flaga = (float *)cModel::getPartsPtr(pMod, Parts_no);
            PSMTXIdentity((float (*)[4])m);
            RotMatrix((float (*)[4])m, &model->ang_A0);
            PSMTXMultVecSR((const float (*)[4])m, &pObj->pos_94, &dst);
            m[3] = flaga[6] + dst.x;
            m[7] = flaga[0xA] + dst.y;
            v17 = flaga[0xE];
            pObj->pParts_3A4 = (cParts *)pEffParentWorld;
            m[0xB] = v17 + dst.z;
            Efm04RotMatrix(pObj, (float (*)[4])m);
          }
          else
          {
            pObj->pMod_39C = pMod;
            pObj->Guid_pMod_3A0 = pMod->guid_F8;
            pObj->pParts_3A4 = cModel::getPartsPtr(pMod, Parts_no);
            if ( pOffset )
              PSVECAdd(&pObj->pos_94, pOffset, &pObj->pos_94);
          }
LABEL_31:
          if ( (pObj->Tool_flg_3AC & 4) != 0 )
            EstSet_0(pObj, 0xFFFFFFFF, 0, 0, pSeq->hitType_FC, pSeq->estCall_FD, ESP_CORE_FLAG_NONE, 0, pObj, 0);
          if ( (pObj->Tool_flg_3AC & 8) != 0 )
          {
            seType = pSeq->seType_FD;
            pObj->Motion_no_3AB = seType;
            if ( EspGetEfmMotAddr(pSeq->Tex_id_2, seType, (uint32_t *)&pMot) )
            {
              if ( !pSeq->MotionType_FF )
              {
                MotionSetCore(pObj, &pObj->Motion_1D8, pMot, 0, 0, (MOTION_FLAGS_mb)0, 0.0, 0);
                pObj->move(pObj);
                return pObj;
              }
              if ( pSeq->MotionType_FF == 1 )
                MotionSetCore(pObj, &pObj->Motion_1D8, pMot, 0, 0, (MOTION_FLAGS_mb)4u, 0.0, 0);
              else
                cLog::err_nullsubver(0, 0, "ESP_EFM04 : MotionType[%d] is invalid.", pSeq->MotionType_FF);
            }
            else
            {
              cLog::err_nullsubver(0, 0, "ESP_EFM04 : MotionNo[%d] is invalid.", pObj->Motion_no_3AB);
              pObj->Tool_flg_3AC |= 8u;
            }
          }
          pObj->move(pObj);
          return pObj;
        }
        cLog::err_nullsubver(0, 0, "ESP_EFM : PARTS_NO[%d] is invalid(MAX:%d).", Parts_no, nParts);
      }
      else
      {
        cLog::err_nullsubver(0, 0, "ESP_EFM : PARTS_NO[%d] but Not on parts.", Parts_no);
      }
      cObjMgr::destroy(&ObjMgr, pObj);
      return 0;
  }
}

//======================================================================
// EfmSetObj05
// FO: 0x00200340 | RVA: 0x00200F40 | VA: 0x00600F40 | address: VERIFIED
// 1.1.0 FO: 0x00200470 | RVA: 0x00201070 | VA: 0x00601070 | code: same
// called by: EfmSeqSet
// call: cObj05 *__usercall EfmSetObj05@<eax>( Mtx *pMat@<edx>, cModel *pMod@<ecx>, cEspSeqTbl *pSeq@<edi>, cObj05 *pObj@<esi>, cEffectCore *pCore, uint32_t *pRand_seed)
//======================================================================
cObj05 *EfmSetObj05(
        Mtx *pMat,
        cModel *pMod,
        cEspSeqTbl *pSeq,
        cObj05 *pObj,
        cEffectCore *pCore,
        uint32_t *pRand_seed)
{
  double v6;
  cModelInfo *pModelInfo;
  uint8_t Parts_no;
  uint8_t nParts;
  float *PartsPtr;
  cParts *childParts;
  uint32_t i;
  uint8_t seType;
  TexRenderMng *TexRenderMgrAddr;
  void (__thiscall *move)(cModel *__hidden); // edx
  float *scale; // [esp+0h] [ebp-58h]
  float v20; // [esp+14h] [ebp-44h]
  Vec b; // [esp+18h] [ebp-40h] BYREF
  float m[12]; // [esp+24h] [ebp-34h] BYREF

  pObj->Eff_core_32C = *pCore;
  pObj->Tool_flg_38C = pSeq->Tool_flg_8;
  pObj->Rand_seed_3B8 = *pRand_seed;
  pObj->pos_94 = pSeq->Pos_C;
  pObj->pos_94.x = fRandSeed1_1(pRand_seed) * pSeq->R_pos_18.x + pObj->pos_94.x;
  pObj->pos_94.y = fRandSeed1_1(pRand_seed) * pSeq->R_pos_18.y + pObj->pos_94.y;
  pObj->pos_94.z = fRandSeed1_1(pRand_seed) * pSeq->R_pos_18.z + pObj->pos_94.z;
  pObj->ang_A0 = pSeq->Ang_58;
  pObj->ang_A0.x = fRandSeed1_1(pRand_seed) * pSeq->R_ang_64.x + pObj->ang_A0.x;
  pObj->ang_A0.y = fRandSeed1_1(pRand_seed) * pSeq->R_ang_64.y + pObj->ang_A0.y;
  pObj->ang_A0.z = fRandSeed1_1(pRand_seed) * pSeq->R_ang_64.z + pObj->ang_A0.z;
  PSVECScale(&pObj->ang_A0, &pObj->ang_A0, 0.017444445);
  if ( (pObj->Tool_flg_38C & 0x10) != 0 && pMod )
  {
    Matrix2AxisAngle(pMod->childParts_F4->mat_C, &b);
    PSVECAdd(&pObj->ang_A0, &b, &pObj->ang_A0);
  }
  if ( (pObj->Tool_flg_38C & 0x200000) != 0 )
    pObj->z_mode_12C = 1;
  pObj->Ang_plus_33C = pSeq->Ang_plus_70;
  pObj->Ang_plus_33C.x = fRandSeed1_1(pRand_seed) * pSeq->R_ang_plus_7C.x + pObj->Ang_plus_33C.x;
  pObj->Ang_plus_33C.y = fRandSeed1_1(pRand_seed) * pSeq->R_ang_plus_7C.y + pObj->Ang_plus_33C.y;
  pObj->Ang_plus_33C.z = fRandSeed1_1(pRand_seed) * pSeq->R_ang_plus_7C.z + pObj->Ang_plus_33C.z;
  PSVECScale(&pObj->Ang_plus_33C, &pObj->Ang_plus_33C, 0.017444445);
  pObj->Size_base_x_348 = pSeq->Size_base_x_88 * 0.004999999888241291;
  pObj->Size_base_y_34C = 0.004999999888241291 * pSeq->Size_base_y_8C;
  pObj->Size_mul_350 = 1.0;
  v20 = fRandSeed1_1(pRand_seed) * pSeq->R_size_base_90;
  pObj->Size_base_x_348 = pObj->Size_base_x_348 + v20;
  pObj->Size_base_y_34C = v20 + pObj->Size_base_y_34C;
  pObj->Size_plus_354 = pSeq->Size_plus_94;
  pObj->D_size_plus_358 = pSeq->D_size_plus_98;
  pObj->Col_start_r_35C = pSeq->Col_start_r_9C;
  pObj->Col_start_g_35D = pSeq->Col_start_g_9D;
  pObj->Col_start_b_35E = pSeq->Col_start_b_9E;
  pObj->Col_start_a_35F = pSeq->Col_start_a_9F;
  pObj->Col_r_360 = (float)pSeq->Col_start_r_9C;
  pObj->Col_g_364 = (float)pSeq->Col_start_g_9D;
  pObj->Col_b_368 = (float)pSeq->Col_start_b_9E;
  pObj->Col_a_36C = (float)pSeq->Col_start_a_9F;
  pObj->Col_d_r_370 = pSeq->Col_d_r_A0;
  pObj->Col_d_g_374 = pSeq->Col_d_g_A4;
  pObj->Col_d_b_378 = pSeq->Col_d_b_A8;
  pObj->Col_d_a_37C = pSeq->Col_d_a_AC;
  if ( (pSeq->Tool_flg_8 & 0x400000) != 0 )
    pObj->ot_type_12F = 2;
  else
    pObj->ot_type_12F = pObj->Col_a_36C < 250.0;
  pObj->Col_max_cnt_380 = pSeq->Col_max_cnt_B0;
  pObj->Col_start_cnt_382 = pSeq->Col_start_cnt_B2;
  pObj->Pos_start_cnt_384 = pSeq->Pos_start_cnt_B4;
  pObj->Size_start_cnt_386 = pSeq->Size_start_cnt_B6;
  pObj->Life_max_388 = pSeq->Life_max_B8;
  pObj->Life_time_38A = pSeq->Life_time_BA << 6;
  pObj->pModelInfo_15C->color_8C.r = (int)pObj->Col_r_360;
  pObj->pModelInfo_15C->color_8C.g = (int)pObj->Col_g_364;
  pObj->pModelInfo_15C->color_8C.b = (int)pObj->Col_b_368;
  pObj->pModelInfo_15C->color_8C.a = 0xFF;
  if ( pObj->Col_max_cnt_380 )
    v6 = 0.0;
  else
    v6 = pObj->Col_a_36C * 0.003921568859368563;
  pModelInfo = pObj->pModelInfo_15C;
  pObj->invisible_factor_154 = v6;
  pModelInfo->blendSetNum_E0 = pSeq->Blend_type_C2;
  if ( (pObj->Tool_flg_38C & 0x40) == 0 )
  {
    pObj->be_flag_4 |= 0x20000u;
    pObj->LightInfo_164.SelectMask_54 = 0;
  }
  pObj->Kaboom_pos_390 = pSeq->Vec0_D8;
  pObj->Kaboom_pos_390.x = fRandSeed1_1(pRand_seed) * pSeq->Vec2_F0.x + pObj->Kaboom_pos_390.x;
  pObj->Kaboom_pos_390.y = fRandSeed1_1(pRand_seed) * pSeq->Vec2_F0.y + pObj->Kaboom_pos_390.y;
  pObj->Kaboom_pos_390.z = fRandSeed1_1(pRand_seed) * pSeq->Vec2_F0.z + pObj->Kaboom_pos_390.z;
  pObj->RefRate_3AC = pSeq->Vec1_E4;
  PSVECScale(&pObj->RefRate_3AC, &pObj->RefRate_3AC, 0.1);
  *(uint32_t *)&pObj->Kaboom_pow_39C = *(uint32_t *)pSeq->Work8;
  pObj->Kaboom_gravity_3A0 = (double)pSeq->Work32[0] * -0.1000000014901161;
  pObj->Kaboom_d_spd_3A4 = 1.0 - (double)pSeq->Work32[1] * 0.001000000047497451;
  pObj->Pt_hit_size_3A8 = pSeq->Work32[2];
  Parts_no = pSeq->Parts_no_7;
  switch ( Parts_no )
  {
    case 0xF8:
    case 0xF9:
    case 0xFA:
    case 0xFB:
    case 0xFC:
    case 0xFD:
    case 0xFF:
      Efm05RotMatrix(pObj, (float (*)[4])pMat);
      goto LABEL_24;
    case 0xFE:
      goto LABEL_24;
    default:
      if ( !pMod )
      {
        cLog::err_nullsubver(0, 0, "ESP_EFM : PARTS_NO[%d] but Not on parts.", Parts_no);
LABEL_33:
        cObjMgr::destroy(&ObjMgr, pObj);
        return 0;
      }
      nParts = pMod->nParts_102;
      if ( Parts_no >= nParts )
      {
        cLog::err_nullsubver(0, 0, "ESP_EFM : PARTS_NO[%d] is invalid(MAX:%d).", Parts_no, nParts);
        goto LABEL_33;
      }
      if ( (pObj->Tool_flg_38C & 0x20) != 0 )
      {
        PartsPtr = (float *)cModel::getPartsPtr(pMod, Parts_no);
        PSMTXIdentity((float (*)[4])m);
        RotMatrix((float (*)[4])m, &pMod->ang_A0);
        PSMTXMultVecSR((const float (*)[4])m, &pObj->pos_94, &b);
        m[3] = PartsPtr[6];
        m[7] = PartsPtr[0xA];
        m[0xB] = PartsPtr[0xE];
        Efm05RotMatrix(pObj, (float (*)[4])m);
      }
      else
      {
        scale = cModel::getPartsPtr(pMod, Parts_no)->mat_C[0];
        Efm05RotMatrix(pObj, (float (*)[4])scale);
      }
LABEL_24:
      childParts = pObj->childParts_F4;
      for ( i = 0; i < pObj->nParts_102; ++i )
      {
        childParts->unionStart_128.x = 0.0;
        childParts = childParts->nextParts_F4;
      }
      pObj->matUpdate(pObj);
      if ( (pObj->Tool_flg_38C & 4) != 0 )
        EstSet_0(pObj, 0xFFFFFFFF, 0, 0, pSeq->hitType_FC, pSeq->estCall_FD, ESP_CORE_FLAG_NONE, 0, pObj, 0);
      seType = pSeq->seType_FD;
      if ( seType )
      {
        TexRenderMgrAddr = GetTexRenderMgrAddr(seType - 1);
        if ( TexRenderMgrAddr->m_Be_flg_0 )
        {
          *(uint16_t *)&buf_971.num_0 = 1;
          buf_971.ptn_4[0].src_0 = 0xF7;
          buf_971.ptn_4[0].dest_1 = TexRenderMgrAddr->m_Tex_no_28;
          cModelInfo::setTexBlendTbl(pObj->pModelInfo_15C, &buf_971);
          cModelInfo::setBlendRatio(pObj->pModelInfo_15C, 0xFFu);
          *(uint16_t *)&pObj->Shader_type_136 = 0xF01;
          pObj->Refract_ratio_138 = 0xB4;
        }
      }
      move = pObj->move;
      pObj->be_flag_4 |= 0x1000u;
      move(pObj);
      return pObj;
  }
}

//======================================================================
// cManager_cObj_::createBack
// FO: 0x00200CB0 | RVA: 0x002018B0 | VA: 0x006018B0 | address: VERIFIED
// 1.1.0 FO: 0x00200DE0 | RVA: 0x002019E0 | VA: 0x006019E0 | code: same
// called by: EfmSeqSet, OpeSetOpenTerm, SceAdaHookShot, SetChain, SetEffModel, SetObj10, SetObj12, SetObj16 (+65 more)
// call: __thiscall
//======================================================================
cObj *cManager_cObj_::createBack(cManager_cObj_ *this, int a2)
{
  int v3;
  cObj *obj;
  cObj *pAlive;
  cObj *pNext;
  cObj *obj2;

  v3 = this->m_nArray_8 - 1;
  if ( v3 < 0 )
    return 0;
  obj = (cObj *)((char *)this->m_Array_4 + v3 * this->m_blockSize_C);
  while ( (obj->be_flag_4 & 0x601) != 0 )
  {
    obj = (cObj *)((char *)obj - this->m_blockSize_C);
    if ( --v3 < 0 )
      return 0;
  }
  this->memClear(this, obj, this->m_blockSize_C);
  if ( !this->construct(this, obj, a2) )
    return 0;
  pAlive = this->m_pAlive_14;
  pNext = pAlive;
  if ( pAlive )
  {
    while ( pNext != obj )
    {
      pNext = (cObj *)pNext->pNext_8;
      if ( !pNext )
        goto LABEL_10;
    }
  }
  else
  {
LABEL_10:
    obj2 = this->m_pAlive_14;
    if ( !pAlive )
    {
      this->m_pAlive_14 = obj;
      return obj;
    }
    if ( pAlive->pNext_8 )
    {
      do
        obj2 = (cObj *)obj2->pNext_8;
      while ( obj2->pNext_8 );
    }
    obj2->pNext_8 = obj;
    obj->pNext_8 = 0;
  }
  return obj;
}

//======================================================================
// traverseLinkedListWithCallback
// FO: 0x00200D80 | RVA: 0x00201980 | VA: 0x00601980 | address: VERIFIED
// 1.1.0 FO: 0x00200EB0 | RVA: 0x00201AB0 | VA: 0x00601AB0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
int traverseLinkedListWithCallback(uint32_t *this, int (*a2)(int))
{
  int currentNode;
  int result;
  int currentNode2;

  for ( currentNode = this[5]; currentNode; result = a2(currentNode2) )
  {
    currentNode2 = currentNode;
    currentNode = *(uint32_t *)(currentNode + 8); // 遍历链表，下一个节点在偏移0x8
  }
  return result;
}

//======================================================================
// sub_2019B0
// FO: 0x00200DB0 | RVA: 0x002019B0 | VA: 0x006019B0 | address: VERIFIED
// 1.1.0 FO: 0x00200EE0 | RVA: 0x00201AE0 | VA: 0x00601AE0 | code: same
// name: UNKNOWN
// called by: nobody found
// call: __thiscall
//======================================================================
int sub_2019B0(uint32_t *this, int (*a2)(int))
{
  uint32_t i;
  int result;

  for ( i = 0; i < *(this + 2); ++i )
    result = a2(*(this + 1) + i * *(this + 3));
  return result;
}

//======================================================================
// EfmDelete
// FO: 0x00200DF0 | RVA: 0x002019F0 | VA: 0x006019F0 | address: VERIFIED
// 1.1.0 FO: 0x00200F20 | RVA: 0x00201B20 | VA: 0x00601B20 | code: same
// called by: EffectEfmDelete, EventAllEffDelete, EventCutEffDelete
//======================================================================
void EfmDelete(ESP_CORE_FLG Core_flg, uint8_t Core_kind, void *Core_pEm)
{
  uint32_t v3;

  v3 = 0;
  g_Core_flg = Core_flg;
  g_Core_kind = Core_kind;
  for ( g_Core_pEm = Core_pEm; v3 < ObjMgr.m_nArray_8; ++v3 )
    EfmDeleteSub((cObj *)((char *)ObjMgr.m_Array_4 + v3 * ObjMgr.m_blockSize_C));
}

//======================================================================
// EfmDeleteEvent
// FO: 0x00200E60 | RVA: 0x00201A60 | VA: 0x00601A60 | address: VERIFIED
// 1.1.0 FO: 0x00200F90 | RVA: 0x00201B90 | VA: 0x00601B90 | code: same
// called by: EffectEventDelete
//======================================================================
void EfmDeleteEvent()
{
  uint32_t i;

  for ( i = 0; i < ObjMgr.m_nArray_8; ++i )
    EfmDeleteEventSub((cObj *)((char *)ObjMgr.m_Array_4 + i * ObjMgr.m_blockSize_C));
}

//======================================================================
// EfmArrayClear
// FO: 0x00200EA0 | RVA: 0x00201AA0 | VA: 0x00601AA0 | address: VERIFIED
// 1.1.0 FO: 0x00200FD0 | RVA: 0x00201BD0 | VA: 0x00601BD0 | code: same
// called by: EffectDeleteAll
//======================================================================
void EfmArrayClear()
{
  cObj *pAlive;
  cObj *obj;

  pAlive = ObjMgr.m_pAlive_14;
  g_Core_flg = ESP_CORE_FLAG_NONE;
  g_Core_kind = 0;
  g_Core_pEm = 0;
  while ( pAlive )
  {
    obj = pAlive;
    pAlive = (cObj *)pAlive->pNext_8;
    EfmDeleteSub(obj);
  }
}

//======================================================================
// EfmSeqSet
// FO: 0x00200EE0 | RVA: 0x00201AE0 | VA: 0x00601AE0 | address: VERIFIED
// 1.1.0 FO: 0x00201010 | RVA: 0x00201C10 | VA: 0x00601C10 | code: same
// called by: EspSeqSet
//======================================================================
cObj *EfmSeqSet(
        cEspSeqTbl *pSeq,
        cEffectCore *pCore,
        uint32_t *pRand_seed,
        cModel *pMod,
        Mtx pMat,
        uint32_t flg,
        float ang,
        Vec *pOffset)
{
  cObj *pObj2;
  uint8_t Parent_no;
  cObjScr *GroupObjPtr;
  cObj *Back;
  cObj *result;
  uint32_t Tool_flg;
  cModelInfo *pModelInfo;
  cParts *childParts;
  uint32_t Tool_flg2;
  cObj *obj;
  cObj *obj2;
  void *Core_pEm;
  int v20;
  int Tex_id;
  cModelData *bin_addr;
  uint32_t tex_addr;
  EFM_ID id[4];
  uint8_t mask[4];
  Vec a_b;
  Vec vec2;

  pObj2 = 0;
  if ( (pCore->Core_flg_0 & 0x1000) != 0
    || (Parent_no = pSeq->Parent_no_6) == 0
    || (pMod = SmdGetObjPtr(Parent_no - 1)) != 0 )
  {
    switch ( pSeq->Id_1 )
    {
      case 0xFC:
        Tex_id = pSeq->Tex_id_2;
        *(uint32_t *)id = 3;
        GroupObjPtr = SmdGetGroupObjPtr(Tex_id);
        if ( !GroupObjPtr )
        {
          cLog::err_nullsubver(0, 0, "ESP_EFM : SCR_MODEL_NO[%x] is invalid.", pSeq->Tex_id_2);
          return 0;
        }
        bin_addr = GroupObjPtr->pModelInfo_15C->modelData_addr_C;
        tex_addr = (uint32_t)GroupObjPtr->pModelInfo_15C->tpl_addr_10;
LABEL_14:
        switch ( *(uint32_t *)id )
        {
          case 0:
          case 3:
            Back = cManager_cObj_::createBack(&ObjMgr, 4);
            pObj2 = Back;
            if ( !Back )
              goto LABEL_41;
            if ( !cModel::modelInit(Back, bin_addr, tex_addr) )
              goto LABEL_17;
            pObj2->atari_2B4.m_flag_1A &= 0xFCFFu;
            Tool_flg = pSeq->Tool_flg_8;
            mask[0] = 0x10;
            if ( (Tool_flg & 0x80u) != 0 )
              mask[0] = 4;
            if ( (Tool_flg & 0x20000) != 0 )
              mask[0] = 8;
            if ( *(uint32_t *)id == 3 )
            {
              pModelInfo = pObj2->pModelInfo_15C;
              childParts = pObj2->childParts_F4;
              vec2.x = pModelInfo->boundingBox_38.w_18;
              vec2.y = pModelInfo->boundingBox_38.h_1C;
              vec2.z = pModelInfo->boundingBox_38.d_20;
              PSVECSubtract(&pModelInfo->boundingBox_38.offset_C, &childParts->pos_94, &a_b);
              cLightInfo::init2(&pObj2->LightInfo_164, 2u, 1, &a_b, &vec2, mask[0]);
              pObj2->alpha_omit_103 = 0x80;
            }
            else
            {
              a_b.x = 0.0;
              a_b.y = 0.0;
              a_b.z = 0.0;
              vec2.x = 1000.0;
              vec2.y = 1000.0;
              vec2.z = 0.0;
              cLightInfo::init2(&pObj2->LightInfo_164, 0, 1, &a_b, &vec2, mask[0]);
            }
            pObj2->id_100 = GetEfmMoveId(id[0]);
            pObj2 = EfmSetObj04((Mtx *)pMat, pMod, pSeq, (cObj04 *)pObj2, pCore, pRand_seed, pOffset);
            if ( pObj2 && (pCore->Core_flg_0 & 1) != 0 )
              pObj2->setNoSuspend(pObj2, 1);
            goto LABEL_41;
          case 1:
            pObj2 = cManager_cObj_::createBack(&ObjMgr, 5);
            if ( !pObj2 )
              goto LABEL_41;
            if ( !cModel::modelInit(pObj2, bin_addr, tex_addr) )
              goto LABEL_17;
            pObj2->atari_2B4.m_flag_1A &= 0xFCFFu;
            Tool_flg2 = pSeq->Tool_flg_8;
            mask[0] = 0x10;
            if ( (Tool_flg2 & 0x80u) != 0 )
              mask[0] = 4;
            if ( (Tool_flg2 & 0x20000) != 0 )
              mask[0] = 8;
            vec2.x = 0.0;
            vec2.y = 0.0;
            vec2.z = 0.0;
            a_b.x = 1000.0;
            a_b.y = 1000.0;
            a_b.z = 0.0;
            cLightInfo::init2(&pObj2->LightInfo_164, 0, 1, &vec2, &a_b, mask[0]);
            pObj2->id_100 = GetEfmMoveId(1u);
            obj = EfmSetObj05((Mtx *)pMat, pMod, pSeq, (cObj05 *)pObj2, pCore, pRand_seed);
            goto LABEL_38;
          case 2:
            obj2 = cManager_cObj_::createBack(&ObjMgr, 9);
            pObj2 = obj2;
            if ( !obj2 )
              goto LABEL_41;
            if ( cModel::modelInit(obj2, bin_addr, tex_addr) )
            {
              vec2.x = 0.0;
              vec2.y = 0.0;
              vec2.z = 0.0;
              a_b.x = 1000.0;
              a_b.y = 1000.0;
              pObj2->atari_2B4.m_flag_1A &= 0xFCFFu;
              a_b.z = 0.0;
              cLightInfo::init2(&pObj2->LightInfo_164, 0, 1, &vec2, &a_b, 0x10u);
              pObj2->id_100 = GetEfmMoveId(2u);
              obj = EfmSetObj09(pCore, pSeq, (cObj09 *)pObj2, pRand_seed);
LABEL_38:
              pObj2 = obj;
              if ( obj && (pCore->Core_flg_0 & 1) != 0 )
                obj->setNoSuspend(obj, 1);
LABEL_41:
              Core_pEm = pCore->Core_pEm_8;
              if ( Core_pEm )
              {
                if ( pObj2 )
                {
                  v20 = *((uint32_t *)Core_pEm + 1);
                  if ( (v20 & 1) != 0 && (v20 & 8) != 0 )
                    cModel::SetAddAmb(
                      pObj2,
                      *((uint8_t *)Core_pEm + 0x139),
                      *((uint8_t *)Core_pEm + 0x13A),
                      *((uint8_t *)Core_pEm + 0x13B));
                }
              }
              result = pObj2;
            }
            else
            {
LABEL_17:
              cObjMgr::destroy(&ObjMgr, pObj2);
              cLog::err_nullsubver(0, 0, "ESP_EFM : ModelInit() failed.");
              result = 0;
            }
            break;
          default:
            goto LABEL_41;
        }
        break;
      case 0xFD:
        *(uint32_t *)id = 2;
        goto LABEL_7;
      case 0xFE:
        *(uint32_t *)id = 1;
        goto LABEL_7;
      case 0xFF:
        *(uint32_t *)id = 0;
LABEL_7:
        if ( EspGetEfmAddr(pSeq->Tex_id_2, (uint32_t *)&bin_addr, &tex_addr) )
          goto LABEL_14;
        cLog::err_nullsubver(0, 0, "ESP_EFM : EFM_ID[%x] is invalid.", pSeq->Tex_id_2);
        return 0;
      default:
        cLog::err_nullsubver(0, 0, "ESP_EFM : EFM_MOVE_ID[%x] is invalid.", pSeq->Id_1);
        return 0;
    }
  }
  else
  {
    cLog::err_nullsubver(0, 0, "ESP_EFM : PARENT_NO[%d] Invalid.", pSeq->Parent_no_6);
    return 0;
  }
  return result;
}

//======================================================================
// SetEffModel
// FO: 0x00201440 | RVA: 0x00202040 | VA: 0x00602040 | address: VERIFIED
// 1.1.0 FO: 0x00201570 | RVA: 0x00202170 | VA: 0x00602170 | code: same
// called by: cEmBox::setEff, emBoxSetBreak
//======================================================================
cObj *SetEffModel(cModelData *bin_addr, uint32_t tpl_addr, Vec *pPos, Vec *pAng)
{
  cObj *Back;
  cObj *obj;
  void (__thiscall *setNoSuspend)(cModel *__hidden, BOOL); // eax
  double v8; // st7
  cModelInfo *pModelInfo_15C; // eax
  float v10; // [esp+Ch] [ebp-20h]
  Vec a5; // [esp+10h] [ebp-1Ch] BYREF
  Vec a4; // [esp+1Ch] [ebp-10h] BYREF

  Back = cManager_cObj_::createBack(&ObjMgr, 4);
  obj = Back;
  if ( Back )
  {
    if ( !cModel::modelInit(Back, bin_addr, tpl_addr) )
    {
      cObjMgr::destroy(&ObjMgr, obj);
      cLog::err_nullsubver(0, 0, "ESP_EFM : ModelInit() failed.");
      return 0;
    }
    a4.x = 0.0;
    a4.y = 0.0;
    a4.z = 0.0;
    a5.x = 1000.0;
    a5.y = 1000.0;
    obj->atari_2B4.m_flag_1A &= 0xFCFFu;
    a5.z = 0.0;
    cLightInfo::init2(&obj->LightInfo_164, 0, 1, &a4, &a5, 0x10u);
    setNoSuspend = obj->setNoSuspend;
    obj->id_100 = 4;
    setNoSuspend(obj, 1);
    v8 = 0.0;
    obj->be_flag_4 |= 0x4000u;
    BYTE1(obj[1].world_old_7C.x) = 0;
    obj[1].world_old_7C.y = 0.0;
    LOWORD(obj[1].__vftable) = 1;
    obj->pos_94 = *pPos;
    obj[1].mat_C[0][1] = 0.0;
    obj->ang_A0 = *pAng;
    obj[1].mat_C[2][0] = 1.0;
    obj[1].mat_C[2][1] = 1.0;
    obj[1].mat_C[2][2] = 1.0;
    obj[1].l_mat_3C[0][2] = 255.0;
    obj[1].l_mat_3C[0][1] = NAN;
    obj[1].l_mat_3C[0][3] = 255.0;
    obj[1].l_mat_3C[1][0] = 255.0;
    obj[1].l_mat_3C[1][1] = 255.0;
    obj[1].l_mat_3C[1][2] = 1.0;
    obj[1].l_mat_3C[1][3] = 1.0;
    obj[1].l_mat_3C[2][0] = 1.0;
    obj[1].l_mat_3C[2][1] = 1.0;
    pModelInfo_15C = obj->pModelInfo_15C;
    obj->ot_type_12F = 1;
    pModelInfo_15C->color_8C.r = (int)obj[1].l_mat_3C[0][2];
    obj->pModelInfo_15C->color_8C.g = (int)obj[1].l_mat_3C[0][3];
    obj->pModelInfo_15C->color_8C.b = (int)obj[1].l_mat_3C[1][0];
    obj->pModelInfo_15C->color_8C.a = 0xFF;
    if ( !LOWORD(obj[1].l_mat_3C[2][2]) )
      v8 = obj[1].l_mat_3C[1][1] * 0.003921568859368563;
    obj->invisible_factor_154 = v8;
    obj->scale_AC.y = obj[1].mat_C[2][2] * obj[1].mat_C[2][1];
    v10 = obj[1].mat_C[2][2] * obj[1].mat_C[2][0];
    obj->scale_AC.x = v10;
    obj->scale_AC.z = v10;
    LODWORD(obj[1].world_70.z) = pEffParentWorld;
    obj->move(obj);
  }
  return obj;
}

//======================================================================
// dynInit_flt_85812C_plusPi_6FD4B0
// FO: 0x006FC8B0 | RVA: 0x006FD4B0 | VA: 0x00AFD4B0 | address: VERIFIED
// 1.1.0 FO: 0x006FDC00 | RVA: 0x006FE800 | VA: 0x00AFE800 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_85812C_plusPi_6FD4B0()
{
  flt_85812C = flt_803058 + 3.141592741012573;
}

