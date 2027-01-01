// game/obj26.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 25 | FO 0x00326E70 .. 0x00328A20

#include "bio4.h"

// ---- Globals used only by this file ----
void (__cdecl *Obj26_R1_move_tbl[2])(cObj26 *pObj) = { &obj26_R1_Set, &obj26_R1_Die }; // EXE VA 0x00C1761C (1.1.0: 0x00C1AE34) LIKELY
void (__cdecl *Obj41_R1_move_tbl[2])(cObj41 *pObj) = { &obj41_R1_Set, &obj41_R1_Atk }; // EXE VA 0x00C17648 (1.1.0: 0x00C1AE60) LIKELY
ATK_INFO obj41_atk_info[5] = // EXE VA 0x00C17650 (1.1.0: 0x00C1AE68) LIKELY
{
  { 400.0, PL_DM_AUTO, 600u, 0u, 0u, 0u, 0u },
  { 400.0, PL_DM_AUTO, 700u, 0u, 0u, 0u, 0u },
  { 300.0, PL_DM_AUTO, 500u, 0u, 0u, 0u, 0u },
  { 300.0, PL_DM_AUTO, 500u, 0u, 0u, 0u, 0u },
  { 400.0, PL_DM_AUTO, 650u, 0u, 0u, 0u, 0u }
};
int Em3fPlSECtr; // EXE VA 0x00C7587C (1.1.0: 0x00C790FC) LIKELY

//======================================================================
// cObj26::move
// FO: 0x00326E70 | RVA: 0x00327A70 | VA: 0x00727A70 | address: VERIFIED
// 1.1.0 FO: 0x00327D60 | RVA: 0x00328960 | VA: 0x00728960 | code: same
// called by: nobody found
//======================================================================
void __thiscall cObj26::move(cObj26 *this)
{
  cEm *pEm_334; // eax

  pEm_334 = this->pEm_334;
  if ( pEm_334 && (pEm_334->be_flag_4 & 0x201) != 1
    || (Obj26_R1_move_tbl[this->r_no_1_FD](this), 0.0 == this->invisible_factor_154) )
  {
    cObjMgr::destroy(&ObjMgr, this);
  }
}

//======================================================================
// MotSetObj26
// FO: 0x00326ED0 | RVA: 0x00327AD0 | VA: 0x00727AD0 | address: VERIFIED
// 1.1.0 FO: 0x00327DC0 | RVA: 0x003289C0 | VA: 0x007289C0 | code: same
// called by: nobody found
//======================================================================
void __cdecl MotSetObj26(cObj26 *pObj, uint16_t *motion, MOTION_FLAGS_mb attr, uint32_t frame)
{
  float start_seq_frame; // [esp+0h] [ebp-8h]

  if ( pObj )
  {
    start_seq_frame = (float)frame;
    MotionSetCore(pObj, &pObj->Motion_1D8, motion, 0, 0, attr, start_seq_frame, 0);
  }
}

//======================================================================
// obj26MatCalc
// FO: 0x00326F20 | RVA: 0x00327B20 | VA: 0x00727B20 | address: VERIFIED
// 1.1.0 FO: 0x00327E10 | RVA: 0x00328A10 | VA: 0x00728A10 | code: same
// called by: SetObj26, obj26_R1_Die, obj26_R1_Set
//======================================================================
void __usercall obj26MatCalc(cObj26 *pObj@<esi>)
{
  cEm *pEm_334; // ecx
  cParts *PartsPtr; // ebx

  pEm_334 = pObj->pEm_334;
  if ( pEm_334 )
  {
    PartsPtr = cModel::getPartsPtr(pEm_334, 2);
    RotMatrix(pObj->mat_C, &pObj->ang_A0);
    TransMatrix(pObj->mat_C, &pObj->pos_94);
    ScaleMatrix(pObj->mat_C, &pObj->scale_AC);
    PSMTXConcat(PartsPtr->mat_C, pObj->mat_C, pObj->mat_C);
    pObj->Motion_1D8.Mot_flag_44 |= 0x40000000u;
  }
  else
  {
    RotMatrix(pObj->l_mat_3C, &pObj->ang_A0);
    TransMatrix(pObj->l_mat_3C, &pObj->pos_94);
    ScaleMatrix(pObj->l_mat_3C, &pObj->scale_AC);
    PSMTXCopy(pObj->l_mat_3C, pObj->mat_C);
  }
  cModel::partsMatCalc(pObj);
  cModel::partsWorldCalc(pObj);
}

//======================================================================
// cObj26::setScale
// FO: 0x00327000 | RVA: 0x00327C00 | VA: 0x00727C00 | address: VERIFIED
// 1.1.0 FO: 0x00327EF0 | RVA: 0x00328AF0 | VA: 0x00728AF0 | code: same
// called by: nobody found
//======================================================================
void __thiscall cObj26::setScale(cObj26 *this, Vec *pScale)
{
  this->Scale_344 = *pScale;
}

//======================================================================
// cObj26::setDie
// FO: 0x00327030 | RVA: 0x00327C30 | VA: 0x00727C30 | address: VERIFIED
// 1.1.0 FO: 0x00327F20 | RVA: 0x00328B20 | VA: 0x00728B20 | code: same
// called by: nobody found
//======================================================================
void __thiscall cObj26::setDie(cObj26 *this)
{
  *(_DWORD *)&this->r_no_0_FC = 0x101;
}

//======================================================================
// obj26_R1_Set
// FO: 0x00327040 | RVA: 0x00327C40 | VA: 0x00727C40 | address: VERIFIED
// 1.1.0 FO: 0x00327F30 | RVA: 0x00328B30 | VA: 0x00728B30 | code: same
// called by: nobody found
//======================================================================
void __cdecl obj26_R1_Set(cObj26 *pObj)
{
  uint8_t r_no_2_FE; // al
  bool v2; // zf

  r_no_2_FE = pObj->r_no_2_FE;
  if ( r_no_2_FE )
  {
    if ( r_no_2_FE != 1 )
      goto LABEL_7;
  }
  else
  {
    pObj->r_no_2_FE = 1;
  }
  v2 = pObj->Motion_1D8.fcvDataPtr_0 == 0;
  pObj->scale_AC.x = pObj->scale_AC.x * 0.8999999761581421 + pObj->Scale_344.x * 0.1000000014901161;
  pObj->scale_AC.y = pObj->Scale_344.y * 0.1000000014901161 + pObj->scale_AC.y * 0.8999999761581421;
  pObj->scale_AC.z = 0.8999999761581421 * pObj->scale_AC.z + 0.1000000014901161 * pObj->Scale_344.z;
  if ( !v2 )
    MotionMove(pObj, 0);
LABEL_7:
  obj26MatCalc(pObj);
}

//======================================================================
// obj26_R1_Die
// FO: 0x00327100 | RVA: 0x00327D00 | VA: 0x00727D00 | address: VERIFIED
// 1.1.0 FO: 0x00327FF0 | RVA: 0x00328BF0 | VA: 0x00728BF0 | code: same
// called by: nobody found
//======================================================================
void __cdecl obj26_R1_Die(cObj26 *pObj)
{
  uint8_t r_no_2_FE; // al
  float a1a; // [esp+Ch] [ebp+8h]
  float a1b; // [esp+Ch] [ebp+8h]

  r_no_2_FE = pObj->r_no_2_FE;
  if ( r_no_2_FE )
  {
    if ( r_no_2_FE != 1 )
      goto LABEL_9;
  }
  else
  {
    pObj->r_no_2_FE = 1;
  }
  a1a = pObj->scale_AC.x * 0.8999999761581421;
  pObj->scale_AC.x = a1a;
  pObj->scale_AC.z = a1a;
  pObj->scale_AC.y = a1a;
  a1b = 0.8999999761581421 * pObj->invisible_factor_154;
  pObj->invisible_factor_154 = a1b;
  if ( a1b <= 0.0099999998 )
  {
    ++pObj->r_no_2_FE;
    pObj->invisible_factor_154 = 0.0;
    obj26MatCalc(pObj);
    return;
  }
  if ( pObj->Motion_1D8.fcvDataPtr_0 )
    MotionMove(pObj, 0);
LABEL_9:
  obj26MatCalc(pObj);
}

//======================================================================
// SetObj26
// FO: 0x003271D0 | RVA: 0x00327DD0 | VA: 0x00727DD0 | address: VERIFIED
// 1.1.0 FO: 0x003280C0 | RVA: 0x00328CC0 | VA: 0x00728CC0 | code: same
// called by: nobody found
//======================================================================
cObj26 *__cdecl SetObj26(cModelData *bin, uint32_t tpl, cEm *pEm, uint32_t type, Vec *pPos, Vec *pAng)
{
  cObj26 *v7; // eax
  cObj26 *v8; // esi
  float x; // ecx
  float y; // edx
  float z; // eax
  Vec a4; // [esp+8h] [ebp-1Ch] BYREF
  Vec a5; // [esp+14h] [ebp-10h] BYREF

  if ( !pEm || !pEm->childParts_F4 )
    return 0;
  v7 = (cObj26 *)cManager_cObj_::create(&ObjMgr, 0x26);
  v8 = v7;
  if ( !v7 )
    return 0;
  if ( !cModel::modelInit(v7, bin, tpl) )
  {
    cLog::err_nullsubver(0, 0, "SetObj26() failed.");
    cObjMgr::destroy(&ObjMgr, v8);
    return 0;
  }
  a4.x = 0.0;
  a4.y = 0.0;
  a4.z = 0.0;
  a5.x = 1000.0;
  a5.y = 1000.0;
  v8->atari_2B4.m_flag_1A &= 0xFCFFu;
  a5.z = 1000.0;
  cLightInfo::init2(&v8->LightInfo_164, 0, 1, &a4, &a5, 2u);
  v8->type_101 = type;
  if ( pPos )
  {
    v8->pos_94 = *pPos;
  }
  else
  {
    v8->pos_94.x = 0.0;
    v8->pos_94.y = 0.0;
    v8->pos_94.z = 0.0;
  }
  if ( pAng )
  {
    v8->ang_A0 = *pAng;
  }
  else
  {
    v8->ang_A0.x = 0.0;
    v8->ang_A0.y = 0.0;
    v8->ang_A0.z = 0.0;
  }
  x = v8->pos_94.x;
  v8->scale_AC.x = 0.0;
  y = v8->pos_94.y;
  v8->scale_AC.y = 0.0;
  z = v8->pos_94.z;
  v8->scale_AC.z = 0.0;
  v8->pos_old_110.x = x;
  v8->pos_old_110.y = y;
  v8->pos_old_110.z = z;
  v8->Scale_344.x = 1.0;
  v8->Scale_344.y = 1.0;
  v8->pEm_334 = pEm;
  v8->Scale_344.z = 1.0;
  v8->Se_wait_338 = 0x3C;
  v8->Seid_33C = 0;
  v8->Lost_wait_340 = 0x96;
  obj26MatCalc(v8);
  *(_DWORD *)&v8->r_no_0_FC = 1;
  return v8;
}

//======================================================================
// Obj41MatCalc
// FO: 0x00327420 | RVA: 0x00328020 | VA: 0x00728020 | address: VERIFIED
// 1.1.0 FO: 0x00328310 | RVA: 0x00328F10 | VA: 0x00728F10 | code: same
// called by: SetObj41, obj41_R1_Atk, obj41_R1_Set
//======================================================================
void __usercall Obj41MatCalc(cObj41 *pObj@<esi>)
{
  cEm *pOya_330; // edi
  cParts *PartsPtr; // ebx

  pOya_330 = pObj->pOya_330;
  if ( pObj->type_101 )
  {
    PSMTXIdentity_0(pObj->mat_C);
    RotMatrix(pObj->mat_C, &pOya_330->ang_A0);
    ScaleMatrix(pObj->mat_C, &pOya_330->scale_AC);
    TransMatrix(pObj->mat_C, &pOya_330->pos_94);
  }
  else if ( pObj->SetActNo_338 == 0xD && HIBYTE(pOya_330[1].scale_AC.x) )
  {
    PSMTXIdentity_0(pObj->mat_C);
    TransMatrix(pObj->mat_C, &pObj->pos_94);
  }
  else
  {
    if ( !pOya_330 )
    {
      cCoord::matCalc_mb(pObj);
      goto LABEL_10;
    }
    PartsPtr = cModel::getPartsPtr(pOya_330, pObj->PartsNo_334);
    RotMatrix(pObj->mat_C, &pObj->ang_A0);
    TransMatrix(pObj->mat_C, &pObj->pos_94);
    ScaleMatrix(pObj->mat_C, &pObj->scale_AC);
    PSMTXConcat(PartsPtr->mat_C, pObj->mat_C, pObj->mat_C);
  }
  pObj->Motion_1D8.Mot_flag_44 |= 0x40000000u;
LABEL_10:
  if ( !pObj->Motion_1D8.fcvDataPtr_0 )
    cModel::partsMatCalc(pObj);
  cModel::partsWorldCalc(pObj);
}

//======================================================================
// Obj41DmCk
// FO: 0x00327550 | RVA: 0x00328150 | VA: 0x00728150 | address: VERIFIED
// 1.1.0 FO: 0x00328440 | RVA: 0x00329040 | VA: 0x00729040 | code: same
// called by: cObj41::move
//======================================================================
void __usercall Obj41DmCk(cObj41 *pObj@<eax>)
{
  bool v2; // zf
  cEm *pOya_330; // eax
  cEm **pHit_3B4; // edi
  uint32_t v5; // esi
  uint32_t v6; // eax
  float v7; // [esp+10h] [ebp-10h]
  int v8; // [esp+14h] [ebp-Ch]
  cEm *v9; // [esp+18h] [ebp-8h]
  int v10; // [esp+1Ch] [ebp-4h]

  v2 = pObj->type_101 == 0;
  pOya_330 = pObj->pOya_330;
  v9 = pOya_330;
  if ( v2 && pOya_330 && pOya_330->hp_324 > 0 )
  {
    v10 = 0;
    pHit_3B4 = pObj->pHit_3B4;
    v8 = 5;
    do
    {
      if ( *pHit_3B4 )
      {
        v7 = SQRTF((*pHit_3B4)->m_DmgInfo_328.m_Dist_mb_14);
        v5 = 0xFFFFFFFF;
        switch ( cEmHit::ckDmgWeapon((cEmHit *)*pHit_3B4) )
        {
          case 0u:
            break;
          case 5u:
          case 6u:
          case 0xDu:
          case 0xFu:
          case 0x12u:
          case 0x13u:
          case 0x29u:
          case 0x2Cu:
          case 0x2Du:
            v6 = 5;
            v10 = 1;
            goto LABEL_10;
          case 7u:
          case 8u:
          case 0x21u:
            v10 = 1;
            v6 = (v7 < 4000.0) + 4;
            if ( v7 < 4000.0 != 0xFFFFFFFB )
              goto LABEL_10;
            break;
          case 0xBu:
          case 0xCu:
          case 0x1Bu:
          case 0x1Du:
          case 0x27u:
            v6 = 6;
            v5 = 7;
            v10 = 1;
            goto LABEL_10;
          case 0x10u:
            v6 = 9;
            goto LABEL_10;
          default:
            v6 = 4;
            v10 = 1;
LABEL_10:
            EmDmBloodSet2(*pHit_3B4, LOBYTE(v9[1].ang_A0.z), v6, 0, ESP_CORE_FLAG_NONE, 0);
            if ( v5 != 0xFFFFFFFF )
              EmDmBloodSet2(*pHit_3B4, LOBYTE(v9[1].ang_A0.z), v5, 0, ESP_CORE_FLAG_NONE, 0);
            break;
        }
      }
      ++pHit_3B4;
      --v8;
    }
    while ( v8 );
    if ( ((int)v9[1].__vftable & 0x10000000) != 0 && v10 == 1 )
      BYTE1(v9[1].scale_AC.x) = 1;
  }
}

//======================================================================
// Obj41CatchCk
// FO: 0x00327770 | RVA: 0x00328370 | VA: 0x00728370 | address: VERIFIED
// 1.1.0 FO: 0x00328660 | RVA: 0x00329260 | VA: 0x00729260 | code: same
// called by: em3f_helper_176C50
//======================================================================
BOOL __cdecl Obj41CatchCk(cObj41 *pObj)
{
  cEm *pOya_330; // eax
  cParts *PartsPtr; // eax
  double v4; // st4
  double v5; // st6
  double v6; // st4
  double v7; // st5
  double v8; // st6
  BOOL v9; // esi
  cParts *v10; // eax
  double v11; // st4
  double v12; // st6
  double v13; // st4
  double v14; // st5
  double v15; // st6
  cParts *v16; // eax
  double v17; // st4
  double v18; // st6
  double v19; // st4
  double v20; // st5
  double v21; // st6
  cParts *v22; // eax
  double v23; // st4
  double v24; // st6
  double v25; // st4
  double v26; // st5
  double v27; // st6
  cParts *v28; // eax
  double v29; // st4
  double v30; // st6
  double v31; // st4
  double v32; // st5
  double v33; // st6
  cParts *v34; // eax
  double v35; // st4
  double v36; // st6
  double v37; // st4
  double v38; // st5
  double v39; // st6
  cParts *v40; // eax
  double v41; // st4
  double v42; // st6
  double v43; // st4
  double v44; // st5
  double v45; // st6
  float x; // [esp+4h] [ebp-Ch]
  float v47; // [esp+8h] [ebp-8h]
  float z; // [esp+Ch] [ebp-4h]

  pOya_330 = pObj->pOya_330;
  if ( !pOya_330
    || pOya_330->hp_324 <= 0
    || pG->playerHpCur_4FB4 <= 0
    || pPL->m_DmgInfo_328.m_Flag_4
    || pPL->m_DmgInfo_328.m_Timer_5 )
  {
    return 0;
  }
  x = pPL->pos_94.x;
  v47 = pPL->pos_94.y + 1500.0;
  z = pPL->pos_94.z;
  PartsPtr = cModel::getPartsPtr(pObj, 3);
  v4 = PartsPtr->world_70.y - v47;
  v5 = v4 * v4;
  v6 = PartsPtr->world_70.x - x;
  v7 = v5;
  v8 = PartsPtr->world_70.z - z;
  v9 = v6 * v6 + v7 + v8 * v8 < 122500.0;
  v10 = cModel::getPartsPtr(pObj, 4);
  v11 = v10->world_70.y - v47;
  v12 = v11 * v11;
  v13 = v10->world_70.x - x;
  v14 = v12;
  v15 = v10->world_70.z - z;
  if ( v13 * v13 + v14 + v15 * v15 < 122500.0 )
    v9 = 1;
  v16 = cModel::getPartsPtr(pObj, 5);
  v17 = v16->world_70.y - v47;
  v18 = v17 * v17;
  v19 = v16->world_70.x - x;
  v20 = v18;
  v21 = v16->world_70.z - z;
  if ( v19 * v19 + v20 + v21 * v21 < 122500.0 )
    v9 = 1;
  v22 = cModel::getPartsPtr(pObj, 6);
  v23 = v22->world_70.y - v47;
  v24 = v23 * v23;
  v25 = v22->world_70.x - x;
  v26 = v24;
  v27 = v22->world_70.z - z;
  if ( v25 * v25 + v26 + v27 * v27 < 122500.0 )
    v9 = 1;
  v28 = cModel::getPartsPtr(pObj, 7);
  v29 = v28->world_70.y - v47;
  v30 = v29 * v29;
  v31 = v28->world_70.x - x;
  v32 = v30;
  v33 = v28->world_70.z - z;
  if ( v31 * v31 + v32 + v33 * v33 < 122500.0 )
    v9 = 1;
  v34 = cModel::getPartsPtr(pObj, 0xA);
  v35 = v34->world_70.y - v47;
  v36 = v35 * v35;
  v37 = v34->world_70.x - x;
  v38 = v36;
  v39 = v34->world_70.z - z;
  if ( v37 * v37 + v38 + v39 * v39 < 122500.0 )
    v9 = 1;
  v40 = cModel::getPartsPtr(pObj, 0xD);
  v41 = v40->world_70.y - v47;
  v42 = v41 * v41;
  v43 = v40->world_70.x - x;
  v44 = v42;
  v45 = v40->world_70.z - z;
  if ( v43 * v43 + v44 + v45 * v45 < 122500.0 )
    return 1;
  return v9;
}

//======================================================================
// Obj41YarareCtrl
// FO: 0x00327A30 | RVA: 0x00328630 | VA: 0x00728630 | address: VERIFIED
// 1.1.0 FO: 0x00328920 | RVA: 0x00329520 | VA: 0x00729520 | code: same
// called by: cObj41::move
//======================================================================
void __usercall Obj41YarareCtrl(cObj41 *pObj@<eax>)
{
  cEm *pOya_330; // ecx

  pOya_330 = pObj->pOya_330;
  if ( !pObj->type_101 && pOya_330 )
  {
    if ( ((int)pOya_330[1].__vftable & 0x10000000) != 0 || pOya_330->hp_324 <= 0 )
    {
      if ( pObj->pHit_3B4[0] )
        pObj->pHit_3B4[0]->yarare_344.flag_24 |= 1u;
      if ( pObj->pHit_3B4[1] )
        pObj->pHit_3B4[1]->yarare_344.flag_24 |= 1u;
      if ( pObj->pHit_3B4[2] )
        pObj->pHit_3B4[2]->yarare_344.flag_24 |= 1u;
      if ( pObj->pHit_3B4[3] )
        pObj->pHit_3B4[3]->yarare_344.flag_24 |= 1u;
      if ( pObj->pHit_3B4[4] )
        pObj->pHit_3B4[4]->yarare_344.flag_24 |= 1u;
    }
    else
    {
      if ( pObj->pHit_3B4[0] )
        pObj->pHit_3B4[0]->yarare_344.flag_24 &= ~1u;
      if ( pObj->pHit_3B4[1] )
        pObj->pHit_3B4[1]->yarare_344.flag_24 &= ~1u;
      if ( pObj->pHit_3B4[2] )
        pObj->pHit_3B4[2]->yarare_344.flag_24 &= ~1u;
      if ( pObj->pHit_3B4[3] )
        pObj->pHit_3B4[3]->yarare_344.flag_24 &= ~1u;
      if ( pObj->pHit_3B4[4] )
        pObj->pHit_3B4[4]->yarare_344.flag_24 &= ~1u;
    }
  }
}

//======================================================================
// Obj41DispCtrl
// FO: 0x00327BC0 | RVA: 0x003287C0 | VA: 0x007287C0 | address: VERIFIED
// 1.1.0 FO: 0x00328AB0 | RVA: 0x003296B0 | VA: 0x007296B0 | code: same
// called by: nobody found
//======================================================================
void __usercall Obj41DispCtrl(cObj41 *pObj@<eax>)
{
  uint32_t SetActNo_338; // ecx

  if ( !pObj->type_101
    || (SetActNo_338 = pObj->SetActNo_338, SetActNo_338 == 0x18)
    || SetActNo_338 == 0x19
    || SetActNo_338 == 0x1A )
  {
    pObj->be_flag_4 |= 2u;
  }
  else
  {
    pObj->be_flag_4 &= ~2u;
  }
}

//======================================================================
// Obj41SeparateCtrl
// FO: 0x00327C00 | RVA: 0x00328800 | VA: 0x00728800 | address: VERIFIED
// 1.1.0 FO: 0x00328AF0 | RVA: 0x003296F0 | VA: 0x007296F0 | code: same
// called by: obj41_R1_Atk
//======================================================================
void __usercall Obj41SeparateCtrl(cObj41 *pObj@<esi>)
{
  Vec *p_pos_94; // eax

  if ( pObj->SetActNo_338 == 0xD && HIBYTE(pObj->pOya_330[1].scale_AC.x) && pObj->MoveTimer_33C < 2.0 )
  {
    p_pos_94 = &pPL->pos_94;
    pObj->pos_94.x = pPL->pos_94.x;
    pObj->pos_94.z = pPL->pos_94.z;
    pObj->pos_94.y = cSatMgr::getFloor(&SatMgr, p_pos_94, 0, 600.0, 100000.0, 0);
  }
}

//======================================================================
// em3fPlSEReset
// FO: 0x00327CA0 | RVA: 0x003288A0 | VA: 0x007288A0 | address: VERIFIED
// 1.1.0 FO: 0x00328B90 | RVA: 0x00329790 | VA: 0x00729790 | code: same
// called by: em3f_act_motion_179DA0, em3f_act_motion_179FB0, em3f_act_motion_17A170, em3f_act_motion_17A380, em3f_plCatchMotion_A_170BB0, em3f_plCatchMotion_B_170FF0, em3f_plDamageMotion_A_170630, em3f_plDamageMotion_B_1707A0 (+3 more)
//======================================================================
void __cdecl em3fPlSEReset()
{
  Em3fPlSECtr = 0;
}

//======================================================================
// em3fPlSECtrl
// FO: 0x00327CB0 | RVA: 0x003288B0 | VA: 0x007288B0 | address: VERIFIED
// 1.1.0 FO: 0x00328BA0 | RVA: 0x003297A0 | VA: 0x007297A0 | code: same
// called by: em3f_act_motion_179DA0, em3f_act_motion_179FB0, em3f_act_motion_17A170, em3f_act_motion_17A380, em3f_plCatchMotion_A_170BB0, em3f_plCatchMotion_B_170FF0, em3f_plDamageMotion_A_170630, em3f_plDamageMotion_B_1707A0 (+3 more)
//======================================================================
BOOL __cdecl em3fPlSECtrl(uint16_t *pSETbl)
{
  if ( *pSETbl <= Em3fPlSECtr || (double)pSETbl[3 * Em3fPlSECtr + 1] > pPL->Motion_1D8.Mot_frame_24 )
    return 0;
  SndCall(pSETbl[3 * Em3fPlSECtr + 2], pSETbl[3 * Em3fPlSECtr + 3], &pPL->pos_94, 0, 0, 0);
  ++Em3fPlSECtr;
  return 1;
}

//======================================================================
// ob41SEReset
// FO: 0x00327D30 | RVA: 0x00328930 | VA: 0x00728930 | address: VERIFIED
// 1.1.0 FO: 0x00328C20 | RVA: 0x00329820 | VA: 0x00729820 | code: same
// called by: MotSetObj41, SetObj41
//======================================================================
void __usercall ob41SEReset(cObj41 *pObj@<edi>)
{
  uint8_t *SEFlg_3A0; // eax
  float *SEFrame_378; // ecx
  int v3; // esi

  SEFlg_3A0 = pObj->SEFlg_3A0;
  SEFrame_378 = pObj->SEFrame_378;
  v3 = 8;
  do
  {
    *SEFrame_378 = 0.0;
    SEFrame_378[0xFFFFFFF8] = 0.0;
    SEFlg_3A0[0xFFFFFFF8] = 0;
    *SEFlg_3A0 = 0;
    SEFlg_3A0[8] = 0;
    ++SEFrame_378;
    ++SEFlg_3A0;
    --v3;
  }
  while ( v3 );
  pObj->SECtr_3B0 = 0;
}

//======================================================================
// ob41SEReq
// FO: 0x00327D80 | RVA: 0x00328980 | VA: 0x00728980 | address: VERIFIED
// 1.1.0 FO: 0x00328C70 | RVA: 0x00329870 | VA: 0x00729870 | code: same
// called by: MotSetObj41
//======================================================================
BOOL __usercall ob41SEReq@<eax>(cObj41 *pObj@<eax>, uint8_t ReqId, float ReqFrame, char ReqAttr)
{
  int SECtr_3B0_low; // ecx

  if ( pObj->SECtr_3B0 >= 8 )
    return 0;
  SECtr_3B0_low = LOBYTE(pObj->SECtr_3B0);
  pObj->pSEMot_358[SECtr_3B0_low] = (void *)pObj->Motion_1D8.fcvDataPtr_0;
  pObj->SEId_398[SECtr_3B0_low] = ReqId;
  pObj->SEFrame_378[SECtr_3B0_low] = ReqFrame;
  pObj->SEFlg_3A0[SECtr_3B0_low] = 0;
  pObj->SEAttr_3A8[SECtr_3B0_low] = ReqAttr;
  ++pObj->SECtr_3B0;
  return 1;
}

//======================================================================
// ob41SECtrl
// FO: 0x00327DF0 | RVA: 0x003289F0 | VA: 0x007289F0 | address: VERIFIED
// 1.1.0 FO: 0x00328CE0 | RVA: 0x003298E0 | VA: 0x007298E0 | code: same
// called by: cObj41::move
//======================================================================
void __usercall ob41SECtrl(cObj41 *pObj@<esi>)
{
  cEm *pOya_330; // ebx
  int v2; // edi
  float *SEFrame_378; // ecx
  int v4; // eax
  bool v5; // zf
  float y; // edx
  float z; // eax
  float v8; // edx
  float v9; // eax
  float *v10; // [esp+8h] [ebp-14h]
  Vec pos; // [esp+Ch] [ebp-10h] BYREF

  pOya_330 = pObj->pOya_330;
  v2 = 0;
  if ( pObj->SECtr_3B0 > 0 )
  {
    SEFrame_378 = pObj->SEFrame_378;
    v10 = pObj->SEFrame_378;
    while ( 1 )
    {
      v4 = *((_DWORD *)SEFrame_378 + 0xFFFFFFF8);
      if ( v4 && v4 == pObj->Motion_1D8.fcvDataPtr_0 )
      {
        if ( !pObj->SEFlg_3A0[v2] )
          goto LABEL_8;
        if ( pObj->Motion_1D8.Mot_frame_24 < (double)*SEFrame_378 )
          break;
      }
LABEL_12:
      ++v2;
      v10 = ++SEFrame_378;
      if ( v2 >= pObj->SECtr_3B0 )
        return;
    }
    pObj->SEFlg_3A0[v2] = 0;
LABEL_8:
    if ( pObj->Motion_1D8.Mot_frame_24 >= (double)*SEFrame_378 )
    {
      v5 = (pObj->SEAttr_3A8[v2] & 1) == 0;
      y = pOya_330->pos_94.y;
      z = pOya_330->pos_94.z;
      pos.x = pOya_330->pos_94.x;
      pos.y = y;
      pos.z = z;
      if ( !v5 )
      {
        v8 = pObj->pos_94.y;
        v9 = pObj->pos_94.z;
        pos.x = pObj->pos_94.x;
        pos.y = v8;
        pos.z = v9;
      }
      SndCall(8u, pObj->SEId_398[v2], &pos, pOya_330->id_100, 0, pOya_330);
      SEFrame_378 = v10;
      pObj->SEFlg_3A0[v2] = 1;
    }
    goto LABEL_12;
  }
}

//======================================================================
// cObj41::move
// FO: 0x00327F50 | RVA: 0x00328B50 | VA: 0x00728B50 | address: VERIFIED
// 1.1.0 FO: 0x00328E40 | RVA: 0x00329A40 | VA: 0x00729A40 | code: same
// called by: nobody found
//======================================================================
void __thiscall cObj41::move(cObj41 *this)
{
  uint32_t SetActNo_338; // eax

  if ( !this->type_101 )
    this->TopPosOld_34C = cModel::getPartsPtr(this, 0xE)->world_70;
  if ( this->r_no_0_FC )
    Obj41DmCk(this);
  Obj41_R1_move_tbl[this->r_no_1_FD](this);
  Obj41YarareCtrl(this);
  if ( !this->type_101
    || (SetActNo_338 = this->SetActNo_338, SetActNo_338 == 0x18)
    || SetActNo_338 == 0x19
    || SetActNo_338 == 0x1A )
  {
    this->be_flag_4 |= 2u;
  }
  else
  {
    this->be_flag_4 &= ~2u;
  }
  if ( this->r_no_0_FC )
    ob41SECtrl(this);
  this->MoveTimer_33C = pG->deltaTime_70 + this->MoveTimer_33C;
}

//======================================================================
// obj41_R1_Set
// FO: 0x00328020 | RVA: 0x00328C20 | VA: 0x00728C20 | address: VERIFIED
// 1.1.0 FO: 0x00328F10 | RVA: 0x00329B10 | VA: 0x00729B10 | code: same
// called by: nobody found
//======================================================================
void __cdecl obj41_R1_Set(cObj41 *pObj)
{
  cEm *pOya_330; // edi

  pOya_330 = pObj->pOya_330;
  if ( pObj->Motion_1D8.fcvDataPtr_0 )
  {
    if ( pObj->MotMomentFlg_3C8 )
    {
      pObj->MotMomentFlg_3C8 = 0;
      Obj41MatCalc(pObj);
      return;
    }
    if ( MotionMove(pObj, 0) )
      pObj->EfctSetFlg_3C9 = 0;
    if ( pObj->EfctSetFlg_3C9 )
      EstSet_0(pObj, 0xFFFFFFFF, 0, 0, LOBYTE(pOya_330[1].ang_A0.z), 0x1Eu, ESP_CORE_FLAG_NONE, 0, pObj, 0);
  }
  Obj41MatCalc(pObj);
}

//======================================================================
// MotSetObj41
// FO: 0x003280C0 | RVA: 0x00328CC0 | VA: 0x00728CC0 | address: VERIFIED
// 1.1.0 FO: 0x00328FB0 | RVA: 0x00329BB0 | VA: 0x00729BB0 | code: same
// called by: em3f_act_motion_173940, em3f_act_motion_173B00, em3f_act_motion_174660, em3f_act_motion_174890, em3f_act_motion_174B40, em3f_act_motion_1751C0, em3f_act_motion_1755B0, em3f_act_motion_175E60 (+11 more)
//======================================================================
void __cdecl MotSetObj41(uint32_t ActNo, cObj41 *pObj, uint16_t *motion, uint8_t Type, MOTION_FLAGS_mb attr)
{
  bool v5; // zf
  double v6; // st7
  unsigned __int8 *pOya_330; // esi
  float y; // ecx
  float z; // edx
  uint32_t SetActNo_338; // eax
  double v11; // st7
  double v12; // st7
  float start_seq_frame; // [esp+0h] [ebp-14h]

  if ( pObj )
  {
    v5 = pObj->type_101 == 1;
    v6 = 0.0;
    pOya_330 = (unsigned __int8 *)pObj->pOya_330;
    pObj->pos_94.x = 0.0;
    pObj->pos_94.y = 0.0;
    pObj->pos_94.z = 0.0;
    y = pObj->pos_94.y;
    z = pObj->pos_94.z;
    pObj->pos_old_110.x = pObj->pos_94.x;
    pObj->pos_old_110.y = y;
    pObj->pos_old_110.z = z;
    if ( v5 )
    {
      SetActNo_338 = pObj->SetActNo_338;
      if ( SetActNo_338 == 0x1A || SetActNo_338 == 0x19 )
      {
        EffectEspDelete(ESP_CORE_FLAG_NONE, pOya_330[0x4B1], pObj, 0);
        EffectEspgenDelete(ESP_CORE_FLAG_NONE, pOya_330[0x4B1], pObj);
        EffectEfmDelete(ESP_CORE_FLAG_NONE, pOya_330[0x4B1], pObj);
        v6 = 0.0;
      }
    }
    start_seq_frame = v6;
    MotionSetCore(pObj, &pObj->Motion_1D8, motion, 0, 0, attr, start_seq_frame, 0);
    pObj->MoveTimer_33C = 0.0;
    pObj->SetActNo_338 = ActNo;
    pObj->MotMomentFlg_3C8 = 1;
    pObj->EfctSetFlg_3C9 = Type != 0;
    switch ( ActNo )
    {
      case 0xBu:
        pObj->AtkInfoNo_348 = 0;
        pObj->AtkOnTime_340 = 42.0;
        v11 = 54.0;
        goto LABEL_16;
      case 0xCu:
        pObj->AtkOnTime_340 = 68.0;
        v11 = 74.0;
        goto LABEL_15;
      case 0xDu:
        if ( pOya_330[0x4B7] )
        {
          pObj->AtkOnTime_340 = 0.0;
          pObj->AtkInfoNo_348 = 1;
          pObj->AtkOffTime_344 = 30.0;
          *(_DWORD *)&pObj->r_no_0_FC = 0x101;
          ob41SEReset(pObj);
          ob41SEReq(pObj, 0x21u, 0.0, 1);
          ob41SEReq(pObj, 0x26u, 22.0, 1);
          EstSet_0(pObj, 0xFFFFFFFF, 0, 0, pOya_330[0x4B0], 0x2Du, ESP_CORE_FLAG_NONE, 0, pObj, 0);
        }
        else
        {
          *(_DWORD *)&pObj->r_no_0_FC = 1;
        }
        return;
      case 0xEu:
        v12 = 12.0;
        goto LABEL_14;
      case 0xFu:
        v12 = 16.0;
LABEL_14:
        pObj->AtkOnTime_340 = v12;
        v11 = 30.0;
LABEL_15:
        pObj->AtkInfoNo_348 = 1;
LABEL_16:
        pObj->AtkOffTime_344 = v11;
        *(_DWORD *)&pObj->r_no_0_FC = 0x101;
        break;
      case 0x12u:
        pObj->AtkInfoNo_348 = 2;
        pObj->AtkOnTime_340 = 22.0;
        pObj->AtkOffTime_344 = 32.0;
        *(_DWORD *)&pObj->r_no_0_FC = 0x101;
        break;
      case 0x13u:
        pObj->AtkInfoNo_348 = 3;
        pObj->AtkOnTime_340 = 21.0;
        pObj->AtkOffTime_344 = 28.0;
        *(_DWORD *)&pObj->r_no_0_FC = 0x101;
        break;
      case 0x17u:
        pObj->AtkInfoNo_348 = 4;
        pObj->AtkOnTime_340 = 25.0;
        pObj->AtkOffTime_344 = 37.0;
        *(_DWORD *)&pObj->r_no_0_FC = 0x101;
        break;
      case 0x18u:
        v5 = pObj->type_101 == 1;
        *(_DWORD *)&pObj->r_no_0_FC = 1;
        if ( v5 )
          EstSet_0(pObj, 0xFFFFFFFF, 0, 0, pOya_330[0x4B0], 0x2Fu, ESP_CORE_FLAG_NONE, pOya_330[0x4B1], pObj, 0);
        break;
      case 0x19u:
        v5 = pObj->type_101 == 1;
        *(_DWORD *)&pObj->r_no_0_FC = 1;
        if ( v5 )
          EstSet_0(pObj, 0xFFFFFFFF, 0, 0, pOya_330[0x4B0], 0x30u, ESP_CORE_FLAG_NONE, pOya_330[0x4B1], pObj, 0);
        break;
      case 0x1Au:
        v5 = pObj->type_101 == 1;
        *(_DWORD *)&pObj->r_no_0_FC = 1;
        if ( v5 )
          EstSet_0(pObj, 0xFFFFFFFF, 0, 0, pOya_330[0x4B0], 0x31u, ESP_CORE_FLAG_NONE, pOya_330[0x4B1], pObj, 0);
        break;
      default:
        *(_DWORD *)&pObj->r_no_0_FC = 1;
        ob41SEReset(pObj);
        break;
    }
  }
}

//======================================================================
// em3fPlSideDamage
// FO: 0x00328550 | RVA: 0x00329150 | VA: 0x00729150 | address: VERIFIED
// 1.1.0 FO: 0x00329440 | RVA: 0x0032A040 | VA: 0x0072A040 | code: same
// address taken by: Obj41AtkCk
//======================================================================
void __cdecl em3fPlSideDamage(cPlayer *pEm)
{
  int r_no_2_FE; // eax
  cEm *pEmCatch_3C0; // edi
  int y_low; // eax
  char v5; // bl
  double v6; // st7
  float *p_y; // edi
  float a3; // [esp+0h] [ebp-18h]
  float a4; // [esp+4h] [ebp-14h]
  Vec *a2; // [esp+14h] [ebp-4h]
  float pEma; // [esp+20h] [ebp+8h]
  float a1b; // [esp+20h] [ebp+8h]

  r_no_2_FE = pEm->r_no_2_FE;
  pEm->pFile_380 = pEm->pEmCatch_3C0->pFile_380;
  pEmCatch_3C0 = pPL->pEmCatch_3C0;
  if ( !r_no_2_FE )
  {
    pEm->m_DmgInfo_328.m_Timer_5 = 0xA;
    PlSetDamageSe(0);
    y_low = SLOWORD(pEmCatch_3C0[1].pos_94.y);
    v5 = 0;
    if ( y_low >= 0x12 )
    {
      if ( y_low <= 0x13 )
      {
        v5 = 1;
      }
      else if ( y_low == 0x17 )
      {
        v5 = 2;
      }
    }
    a2 = &pEmCatch_3C0->pos_94;
    pEma = Muku(&pPL->pos_94, &pEmCatch_3C0->pos_94, pPL->ang_A0.y, 3.1415927);
    v6 = pEma;
    if ( pEma < 0.0 )
    {
      a1b = -v6;
      v6 = a1b;
    }
    if ( v5 )
    {
      a4 = 3.1415927;
      a3 = pPL->ang_A0.y;
      p_y = &pPL->ang_A0.y;
      if ( v6 >= 1.570796370506287 )
      {
        *p_y = Muku(a2, &pPL->pos_94, a3, a4) + *p_y;
        if ( v5 != 2 )
          goto LABEL_13;
      }
      else
      {
        *p_y = Muku(&pPL->pos_94, a2, a3, a4) + *p_y;
        if ( v5 == 2 )
          goto LABEL_13;
      }
    }
    else if ( (Rnd() & 1) == 0 )
    {
LABEL_13:
      MotionSetCore(
        pEm,
        &pEm->Motion_1D8,
        (uint16_t *)((char *)pEm->pFile_380 + *((_DWORD *)pEm->pFile_380 + 0x70)),
        0,
        5u,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
LABEL_14:
      ++pEm->r_no_2_FE;
      Em3fPlSECtr = 0;
      goto LABEL_15;
    }
    MotionSetCore(
      pEm,
      &pEm->Motion_1D8,
      (uint16_t *)((char *)pEm->pFile_380 + *((_DWORD *)pEm->pFile_380 + 0x70)),
      0,
      5u,
      (MOTION_FLAGS_mb)0x41u,
      0.0,
      0);
    goto LABEL_14;
  }
  if ( r_no_2_FE != 1 )
  {
    pEm->pFile_380 = pEm->pFile2_384;
    return;
  }
LABEL_15:
  if ( MotionMove(pPL, 0) )
    EndPlDamage();
  pEm->pFile_380 = pEm->pFile2_384;
}

//======================================================================
// Obj41AtkCk
// FO: 0x003287C0 | RVA: 0x003293C0 | VA: 0x007293C0 | address: VERIFIED
// 1.1.0 FO: 0x003296B0 | RVA: 0x0032A2B0 | VA: 0x0072A2B0 | code: same
// called by: obj41_R1_Atk
//======================================================================
BOOL __usercall Obj41AtkCk@<eax>(cObj41 *pObj@<edi>, uint32_t parts_no@<ecx>)
{
  cEm *pOya_330; // esi
  ATK_INFO *v4; // eax
  int v5; // edx
  int v6; // eax
  cParts *PartsPtr; // ecx
  uint32_t SetActNo_338; // eax
  Vec *p_world_70; // ebx
  unsigned int z_low; // [esp-10h] [ebp-40h]
  unsigned __int8 v11; // [esp+17h] [ebp-19h]
  char v12; // [esp+1Bh] [ebp-15h]
  ATK_INFO pAtk; // [esp+1Ch] [ebp-14h] BYREF

  pOya_330 = pObj->pOya_330;
  if ( !pOya_330
    || pOya_330->hp_324 <= 0
    || pG->playerHpCur_4FB4 <= 0
    || pPL->m_DmgInfo_328.m_Flag_4
    || pPL->m_DmgInfo_328.m_Timer_5
    || BYTE2(pOya_330[1].scale_AC.x) )
  {
    return 0;
  }
  v4 = &obj41_atk_info[pObj->AtkInfoNo_348];
  pAtk.radius_0 = v4->radius_0;
  pAtk.dm_type_4 = v4->dm_type_4;
  v5 = *(_DWORD *)&v4->power_8;
  v6 = *(_DWORD *)&v4->dm_cnt_C;
  *(_DWORD *)&pAtk.power_8 = v5;
  *(_DWORD *)&pAtk.dm_cnt_C = v6;
  PartsPtr = cModel::getPartsPtr(pObj, parts_no);
  SetActNo_338 = pObj->SetActNo_338;
  v12 = 0;
  if ( SetActNo_338 != 0xD && SetActNo_338 != 0xE && SetActNo_338 != 0xF && SHIWORD(pOya_330[1].pos_94.z) <= 1 )
  {
    v12 = 1;
    pAtk.power_8 = (int)((double)pAtk.power_8 * 1.25);
  }
  p_world_70 = &PartsPtr->world_70;
  if ( (EmAtkHitCk(&pAtk, &PartsPtr->world_70, &PartsPtr->world_70, 0) & 1) != 0 )
  {
    v11 = 1;
    VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 7u, 1u);
    QuakeExec(0, 0, 5, 20.0, 2u);
    EmPlBloodSet2((cEm *)pObj, p_world_70, 1u, 0xFFu, 0xFFu);
    if ( !BYTE2(pOya_330[1].scale_AC.x) )
    {
      z_low = LOBYTE(pOya_330[1].ang_A0.z);
      BYTE2(pOya_330[1].scale_AC.x) = 1;
      EstSet_0(pOya_330, 0xFFFFFFFF, 0, 0, z_low, 0x2Cu, ESP_CORE_FLAG_NONE, 0, pOya_330, 0);
      SndCall(8u, 0x22u, p_world_70, pOya_330->id_100, 0, pOya_330);
    }
    if ( v12 && pG->playerHpCur_4FB4 > 0 )
    {
      SetPlDamage(pOya_330, em3fPlSideDamage);
      return 1;
    }
  }
  else
  {
    return 0;
  }
  return v11;
}

//======================================================================
// SetObj41
// FO: 0x00328A20 | RVA: 0x00329620 | VA: 0x00729620 | address: VERIFIED
// 1.1.0 FO: 0x00329910 | RVA: 0x0032A510 | VA: 0x0072A510 | code: same
// called by: em3f_createTailObj_16E7F0
//======================================================================
cObj41 *__cdecl SetObj41(cEm *pEm, uint32_t type)
{
  cObj41 *Back; // edi
  _DWORD *pFile_380; // ecx
  int v5; // eax
  int v6; // ecx
  cEmHit *v7; // eax
  cEmHit *v8; // eax
  cEmHit *v9; // eax
  cEmHit *v10; // eax
  cEmHit *v11; // eax
  double v12; // st7
  float x; // edx
  float y; // eax
  float z; // ecx
  _DWORD *v16; // eax
  int v17; // ebx
  cEm *v18; // esi
  uint16_t *v19; // ebx
  bool v20; // zf
  float v21; // eax
  float v22; // ecx
  uint32_t v23; // eax
  _DWORD *v24; // eax
  int v25; // ebx
  cEm *pOya_330; // esi
  float v27; // ecx
  float v28; // edx
  uint32_t SetActNo_338; // eax
  float start_seq_frame; // [esp+14h] [ebp-34h]
  Vec a5; // [esp+2Ch] [ebp-1Ch] BYREF
  Vec a4; // [esp+38h] [ebp-10h] BYREF

  if ( !pEm || !pEm->childParts_F4 )
    return 0;
  Back = (cObj41 *)cManager_cObj_::createBack(&ObjMgr, 0x41);
  if ( !Back )
    return 0;
  pFile_380 = pEm->pFile_380;
  if ( type )
  {
    v5 = pFile_380[0xD];
    v6 = pFile_380[7];
  }
  else
  {
    v5 = pFile_380[0xC];
    v6 = pFile_380[6];
  }
  if ( !cModel::modelInit(Back, (cModelData *)((char *)pEm->pFile_380 + v5), (uint32_t)pEm->pFile_380 + v6) )
  {
    cLog::err_nullsubver(0, 0, "SetObj41() failed.");
    cObjMgr::destroy(&ObjMgr, Back);
    return 0;
  }
  a4.x = 0.0;
  a4.y = 0.0;
  a4.z = 0.0;
  a5.x = 2000.0;
  a5.y = 2000.0;
  a5.z = 2000.0;
  cLightInfo::init2(&Back->LightInfo_164, 0, 1, &a4, &a5, 2u);
  Back->atari_2B4.m_flag_1A &= 0xFCFFu;
  Back->pHit_3B4[4] = 0;
  Back->pHit_3B4[3] = 0;
  Back->pHit_3B4[2] = 0;
  Back->pHit_3B4[1] = 0;
  Back->pHit_3B4[0] = 0;
  if ( !type )
  {
    a5.x = 0.0;
    a5.y = 0.0;
    a5.z = 0.0;
    a4.x = 0.0;
    a4.y = 0.0;
    a4.z = 0.0;
    v7 = SetEmHit((uint32_t)pG->pCore_48 + pG->pCore_48[8], (uint32_t)pG->pCore_48 + pG->pCore_48[9], &a5, &a4, 1u);
    Back->pHit_3B4[0] = v7;
    if ( v7 )
    {
      cEmHit::setParent(v7, (cEm *)Back, 2u, 1u);
      YarareInit(Back->pHit_3B4[0], 0.0, 0.0, 0.0, 100.0, 400.0, 0, 2u);
    }
    v8 = SetEmHit((uint32_t)pG->pCore_48 + pG->pCore_48[8], (uint32_t)pG->pCore_48 + pG->pCore_48[9], &a5, &a4, 1u);
    Back->pHit_3B4[1] = v8;
    if ( v8 )
    {
      cEmHit::setParent(v8, (cEm *)Back, 4u, 1u);
      YarareInit(Back->pHit_3B4[1], 0.0, 0.0, 0.0, 75.0, 300.0, 0, 2u);
    }
    v9 = SetEmHit((uint32_t)pG->pCore_48 + pG->pCore_48[8], (uint32_t)pG->pCore_48 + pG->pCore_48[9], &a5, &a4, 1u);
    Back->pHit_3B4[2] = v9;
    if ( v9 )
    {
      cEmHit::setParent(v9, (cEm *)Back, 6u, 1u);
      YarareInit(Back->pHit_3B4[2], 0.0, 0.0, 0.0, 75.0, 300.0, 0, 2u);
    }
    v10 = SetEmHit((uint32_t)pG->pCore_48 + pG->pCore_48[8], (uint32_t)pG->pCore_48 + pG->pCore_48[9], &a5, &a4, 1u);
    Back->pHit_3B4[3] = v10;
    if ( v10 )
    {
      cEmHit::setParent(v10, (cEm *)Back, 8u, 1u);
      YarareInit(Back->pHit_3B4[3], 0.0, 0.0, 0.0, 50.0, 150.0, 0, 2u);
    }
    v11 = SetEmHit((uint32_t)pG->pCore_48 + pG->pCore_48[8], (uint32_t)pG->pCore_48 + pG->pCore_48[9], &a5, &a4, 1u);
    Back->pHit_3B4[4] = v11;
    if ( v11 )
    {
      cEmHit::setParent(v11, (cEm *)Back, 0xBu, 1u);
      YarareInit(Back->pHit_3B4[4], 0.0, 0.0, 0.0, 50.0, 150.0, 0, 2u);
    }
  }
  v12 = 0.0;
  Back->pos_94.x = 0.0;
  Back->pos_94.y = 0.0;
  Back->pos_94.z = 0.0;
  x = Back->pos_94.x;
  Back->ang_A0.x = 0.0;
  y = Back->pos_94.y;
  Back->ang_A0.y = 0.0;
  z = Back->pos_94.z;
  Back->ang_A0.z = 0.0;
  Back->pos_old_110.x = x;
  Back->pos_old_110.y = y;
  Back->scale_AC.x = 1.0;
  Back->scale_AC.y = 1.0;
  Back->scale_AC.z = 1.0;
  Back->pos_old_110.z = z;
  Back->type_101 = type;
  Back->pOya_330 = pEm;
  if ( type )
  {
    Back->PartsNo_334 = -1u;
    v24 = pEm->pFile_380;
    v25 = v24[0x60];
    pOya_330 = Back->pOya_330;
    Back->pos_94.x = 0.0;
    Back->pos_94.y = 0.0;
    v19 = (uint16_t *)((char *)v24 + v25);
    v20 = Back->type_101 == 1;
    Back->pos_94.z = 0.0;
    v27 = Back->pos_94.y;
    v28 = Back->pos_94.z;
    Back->pos_old_110.x = Back->pos_94.x;
    Back->pos_old_110.y = v27;
    Back->pos_old_110.z = v28;
    if ( v20 )
    {
      SetActNo_338 = Back->SetActNo_338;
      if ( SetActNo_338 == 0x1A || SetActNo_338 == 0x19 )
      {
        EffectEspDelete(ESP_CORE_FLAG_NONE, BYTE1(pOya_330[1].ang_A0.z), Back, 0);
        EffectEspgenDelete(ESP_CORE_FLAG_NONE, BYTE1(pOya_330[1].ang_A0.z), Back);
        EffectEfmDelete(ESP_CORE_FLAG_NONE, BYTE1(pOya_330[1].ang_A0.z), Back);
        v12 = 0.0;
      }
    }
  }
  else
  {
    Back->PartsNo_334 = 0x24;
    v16 = pEm->pFile_380;
    v17 = v16[0x50];
    v18 = Back->pOya_330;
    Back->pos_94.x = 0.0;
    Back->pos_94.y = 0.0;
    v19 = (uint16_t *)((char *)v16 + v17);
    v20 = Back->type_101 == 1;
    Back->pos_94.z = 0.0;
    v21 = Back->pos_94.y;
    v22 = Back->pos_94.z;
    Back->pos_old_110.x = Back->pos_94.x;
    Back->pos_old_110.y = v21;
    Back->pos_old_110.z = v22;
    if ( v20 )
    {
      v23 = Back->SetActNo_338;
      if ( v23 == 0x1A || v23 == 0x19 )
      {
        EffectEspDelete(ESP_CORE_FLAG_NONE, BYTE1(v18[1].ang_A0.z), Back, 0);
        EffectEspgenDelete(ESP_CORE_FLAG_NONE, BYTE1(v18[1].ang_A0.z), Back);
        EffectEfmDelete(ESP_CORE_FLAG_NONE, BYTE1(v18[1].ang_A0.z), Back);
        v12 = 0.0;
      }
    }
  }
  start_seq_frame = v12;
  MotionSetCore(Back, &Back->Motion_1D8, v19, 0, 0, (MOTION_FLAGS_mb)0, start_seq_frame, 0);
  Back->SetActNo_338 = 1;
  Back->MoveTimer_33C = 0.0;
  *(_WORD *)&Back->MotMomentFlg_3C8 = 1;
  *(_DWORD *)&Back->r_no_0_FC = 1;
  ob41SEReset(Back);
  Back->MotMomentFlg_3C8 = 0;
  Obj41MatCalc(Back);
  ((void (__stdcall *)(bool))Back->setNoSuspend)((pEm->be_flag_4 & 0x800) != 0);
  ob41SEReset(Back);
  return Back;
}

