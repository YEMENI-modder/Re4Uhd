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
// call: __thiscall
//======================================================================
void cObj26::move(cObj26 *this)
{
  cEm *pEm;

  pEm = this->pEm_334;
  if ( pEm && (pEm->be_flag_4 & 0x201) != 1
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
void MotSetObj26(cObj26 *pObj, uint16_t *motion, MOTION_FLAGS_mb attr, uint32_t frame)
{
  float start_seq_frame;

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
// call: void __usercall obj26MatCalc(cObj26 *pObj@<esi>)
//======================================================================
void obj26MatCalc(cObj26 *pObj)
{
  cEm *pEm;
  cParts *PartsPtr;

  pEm = pObj->pEm_334;
  if ( pEm )
  {
    PartsPtr = cModel::getPartsPtr(pEm, 2);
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
// call: __thiscall
//======================================================================
void cObj26::setScale(cObj26 *this, Vec *pScale)
{
  this->Scale_344 = *pScale;
}

//======================================================================
// cObj26::setDie
// FO: 0x00327030 | RVA: 0x00327C30 | VA: 0x00727C30 | address: VERIFIED
// 1.1.0 FO: 0x00327F20 | RVA: 0x00328B20 | VA: 0x00728B20 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cObj26::setDie(cObj26 *this)
{
  *(uint32_t *)&this->r_no_0_FC = 0x101;
}

//======================================================================
// obj26_R1_Set
// FO: 0x00327040 | RVA: 0x00327C40 | VA: 0x00727C40 | address: VERIFIED
// 1.1.0 FO: 0x00327F30 | RVA: 0x00328B30 | VA: 0x00728B30 | code: same
// called by: nobody found
//======================================================================
void obj26_R1_Set(cObj26 *pObj)
{
  uint8_t r_no_2;
  bool flag;

  r_no_2 = pObj->r_no_2_FE;
  if ( r_no_2 )
  {
    if ( r_no_2 != 1 )
      goto LABEL_7;
  }
  else
  {
    pObj->r_no_2_FE = 1;
  }
  flag = pObj->Motion_1D8.fcvDataPtr_0 == 0;
  pObj->scale_AC.x = pObj->scale_AC.x * 0.8999999761581421 + pObj->Scale_344.x * 0.1000000014901161;
  pObj->scale_AC.y = pObj->Scale_344.y * 0.1000000014901161 + pObj->scale_AC.y * 0.8999999761581421;
  pObj->scale_AC.z = 0.8999999761581421 * pObj->scale_AC.z + 0.1000000014901161 * pObj->Scale_344.z;
  if ( !flag )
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
void obj26_R1_Die(cObj26 *pObj)
{
  uint8_t r_no_2;
  float a1a;
  float a1b;

  r_no_2 = pObj->r_no_2_FE;
  if ( r_no_2 )
  {
    if ( r_no_2 != 1 )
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
cObj26 *SetObj26(cModelData *bin, uint32_t tpl, cEm *pEm, uint32_t type, Vec *pPos, Vec *pAng)
{
  cObj26 *obj26;
  cObj26 *pObj2;
  float x;
  float y;
  float z;
  Vec vec2;
  Vec vec3;

  if ( !pEm || !pEm->childParts_F4 )
    return 0;
  obj26 = (cObj26 *)cManager_cObj_::create(&ObjMgr, 0x26);
  pObj2 = obj26;
  if ( !obj26 )
    return 0;
  if ( !cModel::modelInit(obj26, bin, tpl) )
  {
    cLog::err_nullsubver(0, 0, "SetObj26() failed.");
    cObjMgr::destroy(&ObjMgr, pObj2);
    return 0;
  }
  vec2.x = 0.0;
  vec2.y = 0.0;
  vec2.z = 0.0;
  vec3.x = 1000.0;
  vec3.y = 1000.0;
  pObj2->atari_2B4.m_flag_1A &= 0xFCFFu;
  vec3.z = 1000.0;
  cLightInfo::init2(&pObj2->LightInfo_164, 0, 1, &vec2, &vec3, 2u);
  pObj2->type_101 = type;
  if ( pPos )
  {
    pObj2->pos_94 = *pPos;
  }
  else
  {
    pObj2->pos_94.x = 0.0;
    pObj2->pos_94.y = 0.0;
    pObj2->pos_94.z = 0.0;
  }
  if ( pAng )
  {
    pObj2->ang_A0 = *pAng;
  }
  else
  {
    pObj2->ang_A0.x = 0.0;
    pObj2->ang_A0.y = 0.0;
    pObj2->ang_A0.z = 0.0;
  }
  x = pObj2->pos_94.x;
  pObj2->scale_AC.x = 0.0;
  y = pObj2->pos_94.y;
  pObj2->scale_AC.y = 0.0;
  z = pObj2->pos_94.z;
  pObj2->scale_AC.z = 0.0;
  pObj2->pos_old_110.x = x;
  pObj2->pos_old_110.y = y;
  pObj2->pos_old_110.z = z;
  pObj2->Scale_344.x = 1.0;
  pObj2->Scale_344.y = 1.0;
  pObj2->pEm_334 = pEm;
  pObj2->Scale_344.z = 1.0;
  pObj2->Se_wait_338 = 0x3C;
  pObj2->Seid_33C = 0;
  pObj2->Lost_wait_340 = 0x96;
  obj26MatCalc(pObj2);
  *(uint32_t *)&pObj2->r_no_0_FC = 1;
  return pObj2;
}

//======================================================================
// Obj41MatCalc
// FO: 0x00327420 | RVA: 0x00328020 | VA: 0x00728020 | address: VERIFIED
// 1.1.0 FO: 0x00328310 | RVA: 0x00328F10 | VA: 0x00728F10 | code: same
// called by: SetObj41, obj41_R1_Atk, obj41_R1_Set
// call: void __usercall Obj41MatCalc(cObj41 *pObj@<esi>)
//======================================================================
void Obj41MatCalc(cObj41 *pObj)
{
  cEm *pOya;
  cParts *PartsPtr;

  pOya = pObj->pOya_330;
  if ( pObj->type_101 )
  {
    PSMTXIdentity_0(pObj->mat_C);
    RotMatrix(pObj->mat_C, &pOya->ang_A0);
    ScaleMatrix(pObj->mat_C, &pOya->scale_AC);
    TransMatrix(pObj->mat_C, &pOya->pos_94);
  }
  else if ( pObj->SetActNo_338 == 0xD && HIBYTE(pOya[1].scale_AC.x) )
  {
    PSMTXIdentity_0(pObj->mat_C);
    TransMatrix(pObj->mat_C, &pObj->pos_94);
  }
  else
  {
    if ( !pOya )
    {
      cCoord::matCalc_mb(pObj);
      goto LABEL_10;
    }
    PartsPtr = cModel::getPartsPtr(pOya, pObj->PartsNo_334);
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
// call: void __usercall Obj41DmCk(cObj41 *pObj@<eax>)
//======================================================================
void Obj41DmCk(cObj41 *pObj)
{
  bool flag;
  cEm *pOya;
  cEm **pHit;
  uint32_t est_no;
  uint32_t est_no2;
  float sqrtfRet;
  int v8;
  cEm *em;
  int v10;

  flag = pObj->type_101 == 0;
  pOya = pObj->pOya_330;
  em = pOya;
  if ( flag && pOya && pOya->hp_324 > 0 )
  {
    v10 = 0;
    pHit = pObj->pHit_3B4;
    v8 = 5;
    do
    {
      if ( *pHit )
      {
        sqrtfRet = SQRTF((*pHit)->m_DmgInfo_328.m_Dist_mb_14);
        est_no = 0xFFFFFFFF;
        switch ( cEmHit::ckDmgWeapon((cEmHit *)*pHit) )
        {
          case 0:
            break;
          case 5:
          case 6:
          case 0xD:
          case 0xF:
          case 0x12:
          case 0x13:
          case 0x29:
          case 0x2C:
          case 0x2D:
            est_no2 = 5;
            v10 = 1;
            goto LABEL_10;
          case 7:
          case 8:
          case 0x21:
            v10 = 1;
            est_no2 = (sqrtfRet < 4000.0) + 4;
            if ( sqrtfRet < 4000.0 != 0xFFFFFFFB )
              goto LABEL_10;
            break;
          case 0xB:
          case 0xC:
          case 0x1B:
          case 0x1D:
          case 0x27:
            est_no2 = 6;
            est_no = 7;
            v10 = 1;
            goto LABEL_10;
          case 0x10:
            est_no2 = 9;
            goto LABEL_10;
          default:
            est_no2 = 4;
            v10 = 1;
LABEL_10:
            EmDmBloodSet2(*pHit, LOBYTE(em[1].ang_A0.z), est_no2, 0, ESP_CORE_FLAG_NONE, 0);
            if ( est_no != 0xFFFFFFFF )
              EmDmBloodSet2(*pHit, LOBYTE(em[1].ang_A0.z), est_no, 0, ESP_CORE_FLAG_NONE, 0);
            break;
        }
      }
      ++pHit;
      --v8;
    }
    while ( v8 );
    if ( ((int)em[1].__vftable & 0x10000000) != 0 && v10 == 1 )
      BYTE1(em[1].scale_AC.x) = 1;
  }
}

//======================================================================
// Obj41CatchCk
// FO: 0x00327770 | RVA: 0x00328370 | VA: 0x00728370 | address: VERIFIED
// 1.1.0 FO: 0x00328660 | RVA: 0x00329260 | VA: 0x00729260 | code: same
// called by: em3f_helper_176C50
//======================================================================
BOOL Obj41CatchCk(cObj41 *pObj)
{
  cEm *pOya;
  cParts *PartsPtr;
  double v4;
  double v5;
  double v6;
  double v7;
  double v8;
  BOOL v9;
  cParts *part;
  double v11;
  double v12;
  double v13;
  double v14;
  double v15;
  cParts *part2;
  double v17;
  double v18;
  double v19;
  double v20;
  double v21;
  cParts *part3;
  double v23;
  double v24;
  double v25;
  double v26;
  double v27;
  cParts *part4;
  double v29;
  double v30;
  double v31;
  double v32;
  double v33;
  cParts *part5;
  double v35;
  double v36;
  double v37;
  double v38;
  double v39;
  cParts *part6;
  double v41;
  double v42;
  double v43;
  double v44;
  double v45;
  float x;
  float v47;
  float z;

  pOya = pObj->pOya_330;
  if ( !pOya
    || pOya->hp_324 <= 0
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
  part = cModel::getPartsPtr(pObj, 4);
  v11 = part->world_70.y - v47;
  v12 = v11 * v11;
  v13 = part->world_70.x - x;
  v14 = v12;
  v15 = part->world_70.z - z;
  if ( v13 * v13 + v14 + v15 * v15 < 122500.0 )
    v9 = 1;
  part2 = cModel::getPartsPtr(pObj, 5);
  v17 = part2->world_70.y - v47;
  v18 = v17 * v17;
  v19 = part2->world_70.x - x;
  v20 = v18;
  v21 = part2->world_70.z - z;
  if ( v19 * v19 + v20 + v21 * v21 < 122500.0 )
    v9 = 1;
  part3 = cModel::getPartsPtr(pObj, 6);
  v23 = part3->world_70.y - v47;
  v24 = v23 * v23;
  v25 = part3->world_70.x - x;
  v26 = v24;
  v27 = part3->world_70.z - z;
  if ( v25 * v25 + v26 + v27 * v27 < 122500.0 )
    v9 = 1;
  part4 = cModel::getPartsPtr(pObj, 7);
  v29 = part4->world_70.y - v47;
  v30 = v29 * v29;
  v31 = part4->world_70.x - x;
  v32 = v30;
  v33 = part4->world_70.z - z;
  if ( v31 * v31 + v32 + v33 * v33 < 122500.0 )
    v9 = 1;
  part5 = cModel::getPartsPtr(pObj, 0xA);
  v35 = part5->world_70.y - v47;
  v36 = v35 * v35;
  v37 = part5->world_70.x - x;
  v38 = v36;
  v39 = part5->world_70.z - z;
  if ( v37 * v37 + v38 + v39 * v39 < 122500.0 )
    v9 = 1;
  part6 = cModel::getPartsPtr(pObj, 0xD);
  v41 = part6->world_70.y - v47;
  v42 = v41 * v41;
  v43 = part6->world_70.x - x;
  v44 = v42;
  v45 = part6->world_70.z - z;
  if ( v43 * v43 + v44 + v45 * v45 < 122500.0 )
    return 1;
  return v9;
}

//======================================================================
// Obj41YarareCtrl
// FO: 0x00327A30 | RVA: 0x00328630 | VA: 0x00728630 | address: VERIFIED
// 1.1.0 FO: 0x00328920 | RVA: 0x00329520 | VA: 0x00729520 | code: same
// called by: cObj41::move
// call: void __usercall Obj41YarareCtrl(cObj41 *pObj@<eax>)
//======================================================================
void Obj41YarareCtrl(cObj41 *pObj)
{
  cEm *pOya;

  pOya = pObj->pOya_330;
  if ( !pObj->type_101 && pOya )
  {
    if ( ((int)pOya[1].__vftable & 0x10000000) != 0 || pOya->hp_324 <= 0 )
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
// call: void __usercall Obj41DispCtrl(cObj41 *pObj@<eax>)
//======================================================================
void Obj41DispCtrl(cObj41 *pObj)
{
  uint32_t SetActNo;

  if ( !pObj->type_101
    || (SetActNo = pObj->SetActNo_338, SetActNo == 0x18)
    || SetActNo == 0x19
    || SetActNo == 0x1A )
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
// call: void __usercall Obj41SeparateCtrl(cObj41 *pObj@<esi>)
//======================================================================
void Obj41SeparateCtrl(cObj41 *pObj)
{
  Vec *p_pos;

  if ( pObj->SetActNo_338 == 0xD && HIBYTE(pObj->pOya_330[1].scale_AC.x) && pObj->MoveTimer_33C < 2.0 )
  {
    p_pos = &pPL->pos_94;
    pObj->pos_94.x = pPL->pos_94.x;
    pObj->pos_94.z = pPL->pos_94.z;
    pObj->pos_94.y = cSatMgr::getFloor(&SatMgr, p_pos, 0, 600.0, 100000.0, 0);
  }
}

//======================================================================
// em3fPlSEReset
// FO: 0x00327CA0 | RVA: 0x003288A0 | VA: 0x007288A0 | address: VERIFIED
// 1.1.0 FO: 0x00328B90 | RVA: 0x00329790 | VA: 0x00729790 | code: same
// called by: em3f_act_motion_179DA0, em3f_act_motion_179FB0, em3f_act_motion_17A170, em3f_act_motion_17A380, em3f_plCatchMotion_A_170BB0, em3f_plCatchMotion_B_170FF0, em3f_plDamageMotion_A_170630, em3f_plDamageMotion_B_1707A0 (+3 more)
//======================================================================
void em3fPlSEReset()
{
  Em3fPlSECtr = 0;
}

//======================================================================
// em3fPlSECtrl
// FO: 0x00327CB0 | RVA: 0x003288B0 | VA: 0x007288B0 | address: VERIFIED
// 1.1.0 FO: 0x00328BA0 | RVA: 0x003297A0 | VA: 0x007297A0 | code: same
// called by: em3f_act_motion_179DA0, em3f_act_motion_179FB0, em3f_act_motion_17A170, em3f_act_motion_17A380, em3f_plCatchMotion_A_170BB0, em3f_plCatchMotion_B_170FF0, em3f_plDamageMotion_A_170630, em3f_plDamageMotion_B_1707A0 (+3 more)
//======================================================================
BOOL em3fPlSECtrl(uint16_t *pSETbl)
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
// call: void __usercall ob41SEReset(cObj41 *pObj@<edi>)
//======================================================================
void ob41SEReset(cObj41 *pObj)
{
  uint8_t *SEFlg;
  float *SEFrame;
  int v3;

  SEFlg = pObj->SEFlg_3A0;
  SEFrame = pObj->SEFrame_378;
  v3 = 8;
  do
  {
    *SEFrame = 0.0;
    SEFrame[-8] = 0.0;
    SEFlg[-8] = 0;
    *SEFlg = 0;
    SEFlg[8] = 0;
    ++SEFrame;
    ++SEFlg;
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
// call: BOOL __usercall ob41SEReq@<eax>(cObj41 *pObj@<eax>, uint8_t ReqId, float ReqFrame, char ReqAttr)
//======================================================================
BOOL ob41SEReq(cObj41 *pObj, uint8_t ReqId, float ReqFrame, char ReqAttr)
{
  int SECtr_3B0_low;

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
// call: void __usercall ob41SECtrl(cObj41 *pObj@<esi>)
//======================================================================
void ob41SECtrl(cObj41 *pObj)
{
  cEm *pOya;
  int v2;
  float *SEFrame;
  int v4;
  bool flag;
  float y;
  float z;
  float pos_y;
  float pos_z;
  float *v10;
  Vec pos;

  pOya = pObj->pOya_330;
  v2 = 0;
  if ( pObj->SECtr_3B0 > 0 )
  {
    SEFrame = pObj->SEFrame_378;
    v10 = pObj->SEFrame_378;
    while ( 1 )
    {
      v4 = *((uint32_t *)SEFrame + 0xFFFFFFF8);
      if ( v4 && v4 == pObj->Motion_1D8.fcvDataPtr_0 )
      {
        if ( !pObj->SEFlg_3A0[v2] )
          goto LABEL_8;
        if ( pObj->Motion_1D8.Mot_frame_24 < (double)*SEFrame )
          break;
      }
LABEL_12:
      ++v2;
      v10 = ++SEFrame;
      if ( v2 >= pObj->SECtr_3B0 )
        return;
    }
    pObj->SEFlg_3A0[v2] = 0;
LABEL_8:
    if ( pObj->Motion_1D8.Mot_frame_24 >= (double)*SEFrame )
    {
      flag = (pObj->SEAttr_3A8[v2] & 1) == 0;
      y = pOya->pos_94.y;
      z = pOya->pos_94.z;
      pos.x = pOya->pos_94.x;
      pos.y = y;
      pos.z = z;
      if ( !flag )
      {
        pos_y = pObj->pos_94.y;
        pos_z = pObj->pos_94.z;
        pos.x = pObj->pos_94.x;
        pos.y = pos_y;
        pos.z = pos_z;
      }
      SndCall(8u, pObj->SEId_398[v2], &pos, pOya->id_100, 0, pOya);
      SEFrame = v10;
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
// call: __thiscall
//======================================================================
void cObj41::move(cObj41 *this)
{
  uint32_t SetActNo;

  if ( !this->type_101 )
    this->TopPosOld_34C = cModel::getPartsPtr(this, 0xE)->world_70;
  if ( this->r_no_0_FC )
    Obj41DmCk(this);
  Obj41_R1_move_tbl[this->r_no_1_FD](this);
  Obj41YarareCtrl(this);
  if ( !this->type_101
    || (SetActNo = this->SetActNo_338, SetActNo == 0x18)
    || SetActNo == 0x19
    || SetActNo == 0x1A )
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
void obj41_R1_Set(cObj41 *pObj)
{
  cEm *pOya;

  pOya = pObj->pOya_330;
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
      EstSet_0(pObj, 0xFFFFFFFF, 0, 0, LOBYTE(pOya[1].ang_A0.z), 0x1Eu, ESP_CORE_FLAG_NONE, 0, pObj, 0);
  }
  Obj41MatCalc(pObj);
}

//======================================================================
// MotSetObj41
// FO: 0x003280C0 | RVA: 0x00328CC0 | VA: 0x00728CC0 | address: VERIFIED
// 1.1.0 FO: 0x00328FB0 | RVA: 0x00329BB0 | VA: 0x00729BB0 | code: same
// called by: em3f_act_motion_173940, em3f_act_motion_173B00, em3f_act_motion_174660, em3f_act_motion_174890, em3f_act_motion_174B40, em3f_act_motion_1751C0, em3f_act_motion_1755B0, em3f_act_motion_175E60 (+11 more)
//======================================================================
void MotSetObj41(uint32_t ActNo, cObj41 *pObj, uint16_t *motion, uint8_t Type, MOTION_FLAGS_mb attr)
{
  bool flag;
  double v6;
  uint8_t *pOya;
  float y;
  float z;
  uint32_t SetActNo;
  double v11;
  double v12;
  float start_seq_frame;

  if ( pObj )
  {
    flag = pObj->type_101 == 1;
    v6 = 0.0;
    pOya = (uint8_t *)pObj->pOya_330;
    pObj->pos_94.x = 0.0;
    pObj->pos_94.y = 0.0;
    pObj->pos_94.z = 0.0;
    y = pObj->pos_94.y;
    z = pObj->pos_94.z;
    pObj->pos_old_110.x = pObj->pos_94.x;
    pObj->pos_old_110.y = y;
    pObj->pos_old_110.z = z;
    if ( flag )
    {
      SetActNo = pObj->SetActNo_338;
      if ( SetActNo == 0x1A || SetActNo == 0x19 )
      {
        EffectEspDelete(ESP_CORE_FLAG_NONE, pOya[0x4B1], pObj, 0);
        EffectEspgenDelete(ESP_CORE_FLAG_NONE, pOya[0x4B1], pObj);
        EffectEfmDelete(ESP_CORE_FLAG_NONE, pOya[0x4B1], pObj);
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
      case 0xB:
        pObj->AtkInfoNo_348 = 0;
        pObj->AtkOnTime_340 = 42.0;
        v11 = 54.0;
        goto LABEL_16;
      case 0xC:
        pObj->AtkOnTime_340 = 68.0;
        v11 = 74.0;
        goto LABEL_15;
      case 0xD:
        if ( pOya[0x4B7] )
        {
          pObj->AtkOnTime_340 = 0.0;
          pObj->AtkInfoNo_348 = 1;
          pObj->AtkOffTime_344 = 30.0;
          *(uint32_t *)&pObj->r_no_0_FC = 0x101;
          ob41SEReset(pObj);
          ob41SEReq(pObj, 0x21u, 0.0, 1);
          ob41SEReq(pObj, 0x26u, 22.0, 1);
          EstSet_0(pObj, 0xFFFFFFFF, 0, 0, pOya[0x4B0], 0x2Du, ESP_CORE_FLAG_NONE, 0, pObj, 0);
        }
        else
        {
          *(uint32_t *)&pObj->r_no_0_FC = 1;
        }
        return;
      case 0xE:
        v12 = 12.0;
        goto LABEL_14;
      case 0xF:
        v12 = 16.0;
LABEL_14:
        pObj->AtkOnTime_340 = v12;
        v11 = 30.0;
LABEL_15:
        pObj->AtkInfoNo_348 = 1;
LABEL_16:
        pObj->AtkOffTime_344 = v11;
        *(uint32_t *)&pObj->r_no_0_FC = 0x101;
        break;
      case 0x12:
        pObj->AtkInfoNo_348 = 2;
        pObj->AtkOnTime_340 = 22.0;
        pObj->AtkOffTime_344 = 32.0;
        *(uint32_t *)&pObj->r_no_0_FC = 0x101;
        break;
      case 0x13:
        pObj->AtkInfoNo_348 = 3;
        pObj->AtkOnTime_340 = 21.0;
        pObj->AtkOffTime_344 = 28.0;
        *(uint32_t *)&pObj->r_no_0_FC = 0x101;
        break;
      case 0x17:
        pObj->AtkInfoNo_348 = 4;
        pObj->AtkOnTime_340 = 25.0;
        pObj->AtkOffTime_344 = 37.0;
        *(uint32_t *)&pObj->r_no_0_FC = 0x101;
        break;
      case 0x18:
        flag = pObj->type_101 == 1;
        *(uint32_t *)&pObj->r_no_0_FC = 1;
        if ( flag )
          EstSet_0(pObj, 0xFFFFFFFF, 0, 0, pOya[0x4B0], 0x2Fu, ESP_CORE_FLAG_NONE, pOya[0x4B1], pObj, 0);
        break;
      case 0x19:
        flag = pObj->type_101 == 1;
        *(uint32_t *)&pObj->r_no_0_FC = 1;
        if ( flag )
          EstSet_0(pObj, 0xFFFFFFFF, 0, 0, pOya[0x4B0], 0x30u, ESP_CORE_FLAG_NONE, pOya[0x4B1], pObj, 0);
        break;
      case 0x1A:
        flag = pObj->type_101 == 1;
        *(uint32_t *)&pObj->r_no_0_FC = 1;
        if ( flag )
          EstSet_0(pObj, 0xFFFFFFFF, 0, 0, pOya[0x4B0], 0x31u, ESP_CORE_FLAG_NONE, pOya[0x4B1], pObj, 0);
        break;
      default:
        *(uint32_t *)&pObj->r_no_0_FC = 1;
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
void em3fPlSideDamage(cPlayer *pEm)
{
  int r_no_2;
  cEm *pEmCatch;
  int y_low;
  char v5;
  double v6;
  float *p_y;
  float ang_y;
  float dy;
  Vec *p_pos;
  float pEma;
  float a1b;

  r_no_2 = pEm->r_no_2_FE;
  pEm->pFile_380 = pEm->pEmCatch_3C0->pFile_380;
  pEmCatch = pPL->pEmCatch_3C0;
  if ( !r_no_2 )
  {
    pEm->m_DmgInfo_328.m_Timer_5 = 0xA;
    PlSetDamageSe(0);
    y_low = SLOWORD(pEmCatch[1].pos_94.y);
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
    p_pos = &pEmCatch->pos_94;
    pEma = Muku(&pPL->pos_94, &pEmCatch->pos_94, pPL->ang_A0.y, 3.1415927);
    v6 = pEma;
    if ( pEma < 0.0 )
    {
      a1b = -v6;
      v6 = a1b;
    }
    if ( v5 )
    {
      dy = 3.1415927;
      ang_y = pPL->ang_A0.y;
      p_y = &pPL->ang_A0.y;
      if ( v6 >= 1.570796370506287 )
      {
        *p_y = Muku(p_pos, &pPL->pos_94, ang_y, dy) + *p_y;
        if ( v5 != 2 )
          goto LABEL_13;
      }
      else
      {
        *p_y = Muku(&pPL->pos_94, p_pos, ang_y, dy) + *p_y;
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
        (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x70)),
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
      (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x70)),
      0,
      5u,
      (MOTION_FLAGS_mb)0x41u,
      0.0,
      0);
    goto LABEL_14;
  }
  if ( r_no_2 != 1 )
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
// call: BOOL __usercall Obj41AtkCk@<eax>(cObj41 *pObj@<edi>, uint32_t parts_no@<ecx>)
//======================================================================
BOOL Obj41AtkCk(cObj41 *pObj, uint32_t parts_no)
{
  cEm *pOya;
  ATK_INFO *atkInfo;
  int v5;
  int v6;
  cParts *PartsPtr;
  uint32_t SetActNo;
  Vec *p_world;
  uint32_t z_low;
  uint8_t v11;
  char v12;
  ATK_INFO pAtk;

  pOya = pObj->pOya_330;
  if ( !pOya
    || pOya->hp_324 <= 0
    || pG->playerHpCur_4FB4 <= 0
    || pPL->m_DmgInfo_328.m_Flag_4
    || pPL->m_DmgInfo_328.m_Timer_5
    || BYTE2(pOya[1].scale_AC.x) )
  {
    return 0;
  }
  atkInfo = &obj41_atk_info[pObj->AtkInfoNo_348];
  pAtk.radius_0 = atkInfo->radius_0;
  pAtk.dm_type_4 = atkInfo->dm_type_4;
  v5 = *(uint32_t *)&atkInfo->power_8;
  v6 = *(uint32_t *)&atkInfo->dm_cnt_C;
  *(uint32_t *)&pAtk.power_8 = v5;
  *(uint32_t *)&pAtk.dm_cnt_C = v6;
  PartsPtr = cModel::getPartsPtr(pObj, parts_no);
  SetActNo = pObj->SetActNo_338;
  v12 = 0;
  if ( SetActNo != 0xD && SetActNo != 0xE && SetActNo != 0xF && SHIWORD(pOya[1].pos_94.z) <= 1 )
  {
    v12 = 1;
    pAtk.power_8 = (int)((double)pAtk.power_8 * 1.25);
  }
  p_world = &PartsPtr->world_70;
  if ( (EmAtkHitCk(&pAtk, &PartsPtr->world_70, &PartsPtr->world_70, 0) & 1) != 0 )
  {
    v11 = 1;
    VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 7u, 1u);
    QuakeExec(0, 0, 5, 20.0, 2u);
    EmPlBloodSet2((cEm *)pObj, p_world, 1u, 0xFFu, 0xFFu);
    if ( !BYTE2(pOya[1].scale_AC.x) )
    {
      z_low = LOBYTE(pOya[1].ang_A0.z);
      BYTE2(pOya[1].scale_AC.x) = 1;
      EstSet_0(pOya, 0xFFFFFFFF, 0, 0, z_low, 0x2Cu, ESP_CORE_FLAG_NONE, 0, pOya, 0);
      SndCall(8u, 0x22u, p_world, pOya->id_100, 0, pOya);
    }
    if ( v12 && pG->playerHpCur_4FB4 > 0 )
    {
      SetPlDamage(pOya, em3fPlSideDamage);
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
cObj41 *SetObj41(cEm *pEm, uint32_t type)
{
  cObj41 *Back;
  uint32_t *pFile;
  int v5;
  int v6;
  cEmHit *emHit;
  cEmHit *emHit2;
  cEmHit *emHit3;
  cEmHit *emHit4;
  cEmHit *emHit5;
  double v12;
  float x;
  float y;
  float z;
  uint32_t *pFile2;
  int v17;
  cEm *pOya;
  uint16_t *pMot;
  bool flag;
  float pos_y;
  float pos_z;
  uint32_t SetActNo;
  uint32_t *pFile3;
  int v25;
  cEm *pOya2;
  float pos_y2;
  float pos_z2;
  uint32_t SetActNo2;
  float start_seq_frame;
  Vec vec2;
  Vec vec3;

  if ( !pEm || !pEm->childParts_F4 )
    return 0;
  Back = (cObj41 *)cManager_cObj_::createBack(&ObjMgr, 0x41);
  if ( !Back )
    return 0;
  pFile = pEm->pFile_380;
  if ( type )
  {
    v5 = pFile[0xD];
    v6 = pFile[7];
  }
  else
  {
    v5 = pFile[0xC];
    v6 = pFile[6];
  }
  if ( !cModel::modelInit(Back, (cModelData *)((char *)pEm->pFile_380 + v5), (uint32_t)pEm->pFile_380 + v6) )
  {
    cLog::err_nullsubver(0, 0, "SetObj41() failed.");
    cObjMgr::destroy(&ObjMgr, Back);
    return 0;
  }
  vec3.x = 0.0;
  vec3.y = 0.0;
  vec3.z = 0.0;
  vec2.x = 2000.0;
  vec2.y = 2000.0;
  vec2.z = 2000.0;
  cLightInfo::init2(&Back->LightInfo_164, 0, 1, &vec3, &vec2, 2u);
  Back->atari_2B4.m_flag_1A &= 0xFCFFu;
  Back->pHit_3B4[4] = 0;
  Back->pHit_3B4[3] = 0;
  Back->pHit_3B4[2] = 0;
  Back->pHit_3B4[1] = 0;
  Back->pHit_3B4[0] = 0;
  if ( !type )
  {
    vec2.x = 0.0;
    vec2.y = 0.0;
    vec2.z = 0.0;
    vec3.x = 0.0;
    vec3.y = 0.0;
    vec3.z = 0.0;
    emHit = SetEmHit((uint32_t)pG->pCore_48 + pG->pCore_48[8], (uint32_t)pG->pCore_48 + pG->pCore_48[9], &vec2, &vec3, 1u);
    Back->pHit_3B4[0] = emHit;
    if ( emHit )
    {
      cEmHit::setParent(emHit, (cEm *)Back, 2u, 1u);
      YarareInit(Back->pHit_3B4[0], 0.0, 0.0, 0.0, 100.0, 400.0, 0, 2u);
    }
    emHit2 = SetEmHit((uint32_t)pG->pCore_48 + pG->pCore_48[8], (uint32_t)pG->pCore_48 + pG->pCore_48[9], &vec2, &vec3, 1u);
    Back->pHit_3B4[1] = emHit2;
    if ( emHit2 )
    {
      cEmHit::setParent(emHit2, (cEm *)Back, 4u, 1u);
      YarareInit(Back->pHit_3B4[1], 0.0, 0.0, 0.0, 75.0, 300.0, 0, 2u);
    }
    emHit3 = SetEmHit((uint32_t)pG->pCore_48 + pG->pCore_48[8], (uint32_t)pG->pCore_48 + pG->pCore_48[9], &vec2, &vec3, 1u);
    Back->pHit_3B4[2] = emHit3;
    if ( emHit3 )
    {
      cEmHit::setParent(emHit3, (cEm *)Back, 6u, 1u);
      YarareInit(Back->pHit_3B4[2], 0.0, 0.0, 0.0, 75.0, 300.0, 0, 2u);
    }
    emHit4 = SetEmHit((uint32_t)pG->pCore_48 + pG->pCore_48[8], (uint32_t)pG->pCore_48 + pG->pCore_48[9], &vec2, &vec3, 1u);
    Back->pHit_3B4[3] = emHit4;
    if ( emHit4 )
    {
      cEmHit::setParent(emHit4, (cEm *)Back, 8u, 1u);
      YarareInit(Back->pHit_3B4[3], 0.0, 0.0, 0.0, 50.0, 150.0, 0, 2u);
    }
    emHit5 = SetEmHit((uint32_t)pG->pCore_48 + pG->pCore_48[8], (uint32_t)pG->pCore_48 + pG->pCore_48[9], &vec2, &vec3, 1u);
    Back->pHit_3B4[4] = emHit5;
    if ( emHit5 )
    {
      cEmHit::setParent(emHit5, (cEm *)Back, 0xBu, 1u);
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
    pFile3 = pEm->pFile_380;
    v25 = pFile3[0x60];
    pOya2 = Back->pOya_330;
    Back->pos_94.x = 0.0;
    Back->pos_94.y = 0.0;
    pMot = (uint16_t *)((char *)pFile3 + v25);
    flag = Back->type_101 == 1;
    Back->pos_94.z = 0.0;
    pos_y2 = Back->pos_94.y;
    pos_z2 = Back->pos_94.z;
    Back->pos_old_110.x = Back->pos_94.x;
    Back->pos_old_110.y = pos_y2;
    Back->pos_old_110.z = pos_z2;
    if ( flag )
    {
      SetActNo2 = Back->SetActNo_338;
      if ( SetActNo2 == 0x1A || SetActNo2 == 0x19 )
      {
        EffectEspDelete(ESP_CORE_FLAG_NONE, BYTE1(pOya2[1].ang_A0.z), Back, 0);
        EffectEspgenDelete(ESP_CORE_FLAG_NONE, BYTE1(pOya2[1].ang_A0.z), Back);
        EffectEfmDelete(ESP_CORE_FLAG_NONE, BYTE1(pOya2[1].ang_A0.z), Back);
        v12 = 0.0;
      }
    }
  }
  else
  {
    Back->PartsNo_334 = 0x24;
    pFile2 = pEm->pFile_380;
    v17 = pFile2[0x50];
    pOya = Back->pOya_330;
    Back->pos_94.x = 0.0;
    Back->pos_94.y = 0.0;
    pMot = (uint16_t *)((char *)pFile2 + v17);
    flag = Back->type_101 == 1;
    Back->pos_94.z = 0.0;
    pos_y = Back->pos_94.y;
    pos_z = Back->pos_94.z;
    Back->pos_old_110.x = Back->pos_94.x;
    Back->pos_old_110.y = pos_y;
    Back->pos_old_110.z = pos_z;
    if ( flag )
    {
      SetActNo = Back->SetActNo_338;
      if ( SetActNo == 0x1A || SetActNo == 0x19 )
      {
        EffectEspDelete(ESP_CORE_FLAG_NONE, BYTE1(pOya[1].ang_A0.z), Back, 0);
        EffectEspgenDelete(ESP_CORE_FLAG_NONE, BYTE1(pOya[1].ang_A0.z), Back);
        EffectEfmDelete(ESP_CORE_FLAG_NONE, BYTE1(pOya[1].ang_A0.z), Back);
        v12 = 0.0;
      }
    }
  }
  start_seq_frame = v12;
  MotionSetCore(Back, &Back->Motion_1D8, pMot, 0, 0, (MOTION_FLAGS_mb)0, start_seq_frame, 0);
  Back->SetActNo_338 = 1;
  Back->MoveTimer_33C = 0.0;
  *(uint16_t *)&Back->MotMomentFlg_3C8 = 1;
  *(uint32_t *)&Back->r_no_0_FC = 1;
  ob41SEReset(Back);
  Back->MotMomentFlg_3C8 = 0;
  Obj41MatCalc(Back);
  ((void (__stdcall *)(bool))Back->setNoSuspend)((pEm->be_flag_4 & 0x800) != 0);
  ob41SEReset(Back);
  return Back;
}

