// game/objBattery.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 20 | FO 0x00329160 .. 0x0032AAE0

#include "bio4.h"

// ---- Globals used only by this file ----
void (__cdecl *Obj43_R1_move_tbl[2])(cObjBattery *pObj) = { &obj43_R1_Attack, &obj43_R1_Break }; // EXE VA 0x00C176D4 (1.1.0: 0x00C1AEEC) LIKELY
int dword_81AF18 = 3; // weak | EXE VA 0x00C17700 (1.1.0: 0x00C1AF18) VERIFIED
float flt_81AF1C = 0.02; // weak | EXE VA 0x00C17704 (1.1.0: 0x00C1AF1C) VERIFIED
float flt_81AF20 = 0.016000001; // weak | EXE VA 0x00C17708 (1.1.0: 0x00C1AF20) VERIFIED
float flt_81AF24 = 0.029999999; // weak | EXE VA 0x00C1770C (1.1.0: 0x00C1AF24) VERIFIED
float flt_81AF28 = 0.020000001; // weak | EXE VA 0x00C17710 (1.1.0: 0x00C1AF28) VERIFIED
float flt_81AF2C = 0.02; // weak | EXE VA 0x00C17714 (1.1.0: 0x00C1AF2C) VERIFIED
float flt_81AF30 = 0.016000001; // weak | EXE VA 0x00C17718 (1.1.0: 0x00C1AF30) VERIFIED
float flt_81AF34 = 0.029999999; // weak | EXE VA 0x00C1771C (1.1.0: 0x00C1AF34) VERIFIED
float flt_81AF38 = 0.020000001; // weak | EXE VA 0x00C17720 (1.1.0: 0x00C1AF38) VERIFIED
float flt_81AF3C = 50000.0; // weak | EXE VA 0x00C17724 (1.1.0: 0x00C1AF3C) VERIFIED
float flt_81AF40 = 1000.0; // weak | EXE VA 0x00C17728 (1.1.0: 0x00C1AF40) VERIFIED
float flt_81AF44 = 1500.0; // weak | EXE VA 0x00C1772C (1.1.0: 0x00C1AF44) VERIFIED
uint32_t dword_81AF48 = 5u; // idb | EXE VA 0x00C17730 (1.1.0: 0x00C1AF48) VERIFIED
int dword_81AF50 = 10; // weak | EXE VA 0x00C17738 (1.1.0: 0x00C1AF50) VERIFIED
int dword_81AF54 = 255; // weak | EXE VA 0x00C1773C (1.1.0: 0x00C1AF54) VERIFIED
float flt_81AF58 = -900.0; // weak | EXE VA 0x00C17740 (1.1.0: 0x00C1AF58) VERIFIED
float flt_879108; // weak | EXE VA 0x00C75888 (1.1.0: 0x00C79108) VERIFIED
float VEL_X_1464; // weak | EXE VA 0x00C7588C (1.1.0: 0x00C7910C) VERIFIED
float flt_879110; // weak | EXE VA 0x00C75890 (1.1.0: 0x00C79110) VERIFIED
float VEL_Y_1463; // weak | EXE VA 0x00C75894 (1.1.0: 0x00C79114) VERIFIED
float repCtr_1462; // weak | EXE VA 0x00C75898 (1.1.0: 0x00C79118) VERIFIED
float lim_Y_1461[2][2]; // EXE VA 0x00C758A4 (1.1.0: 0x00C79124) LIKELY
float lim_X_1460[2][2]; // EXE VA 0x00C758A8 (1.1.0: 0x00C79128) LIKELY
int dword_879144; // weak | EXE VA 0x00C758C4 (1.1.0: 0x00C79144) VERIFIED
float flt_879148; // weak | EXE VA 0x00C758C8 (1.1.0: 0x00C79148) VERIFIED

//======================================================================
// obj41_R1_Atk
// FO: 0x00329160 | RVA: 0x00329D60 | VA: 0x00729D60 | address: VERIFIED
// 1.1.0 FO: 0x0032A050 | RVA: 0x0032AC50 | VA: 0x0072AC50 | code: same
// called by: nobody found
//======================================================================
void obj41_R1_Atk(cObj41 *pObj)
{
  cEm *pOya;

  pOya = pObj->pOya_330;
  if ( pObj->Motion_1D8.fcvDataPtr_0 )
  {
    if ( pObj->MotMomentFlg_3C8 )
    {
      pObj->MotMomentFlg_3C8 = 0;
    }
    else
    {
      if ( MotionMove(pObj, 0) )
      {
        pObj->EfctSetFlg_3C9 = 0;
        *(uint32_t *)&pObj->r_no_0_FC = 1;
        Obj41MatCalc(pObj);
        return;
      }
      if ( pObj->EfctSetFlg_3C9 )
        EstSet_0(pObj, 0xFFFFFFFF, 0, 0, LOBYTE(pOya[1].ang_A0.z), 0x1Eu, ESP_CORE_FLAG_NONE, 0, pObj, 0);
    }
  }
  Obj41MatCalc(pObj);
  if ( pObj->MoveTimer_33C >= (double)pObj->AtkOnTime_340 && pObj->MoveTimer_33C < (double)pObj->AtkOffTime_344 )
  {
    Obj41AtkCk(pObj, 1u);
    Obj41AtkCk(pObj, 2u);
    if ( ((int)pOya[1].__vftable & 0x8000000) == 0 )
    {
      Obj41AtkCk(pObj, 3u);
      Obj41AtkCk(pObj, 4u);
      Obj41AtkCk(pObj, 5u);
      Obj41AtkCk(pObj, 6u);
      Obj41AtkCk(pObj, 7u);
      Obj41AtkCk(pObj, 8u);
      Obj41AtkCk(pObj, 0xAu);
      Obj41AtkCk(pObj, 0xCu);
      Obj41AtkCk(pObj, 0xEu);
    }
  }
  Obj41SeparateCtrl(pObj);
}

//======================================================================
// cObjBattery::yarareOnOff
// FO: 0x003292F0 | RVA: 0x00329EF0 | VA: 0x00729EF0 | address: VERIFIED
// 1.1.0 FO: 0x0032A1E0 | RVA: 0x0032ADE0 | VA: 0x0072ADE0 | code: same
// called by: R513_moveObject_3B9390, R513_moveObject_3B9650
// call: __thiscall
//======================================================================
void cObjBattery::yarareOnOff(cObjBattery *this, bool setYarareFlag_mb)
{
  cEmHit *pHit;
  cEmHit *pHit2;
  cEmHit *pHit3;

  if ( this->pHit_338[0] )
  {
    pHit = this->pHit_338[0];
    if ( setYarareFlag_mb )
      pHit->yarare_344.flag_24 |= 1u;
    else
      pHit->yarare_344.flag_24 &= ~1u;
  }
  if ( this->pHit_338[1] )
  {
    pHit2 = this->pHit_338[1];
    if ( setYarareFlag_mb )
      pHit2->yarare_344.flag_24 |= 1u;
    else
      pHit2->yarare_344.flag_24 &= ~1u;
  }
  if ( this->pHit_338[2] )
  {
    pHit3 = this->pHit_338[2];
    if ( setYarareFlag_mb )
      pHit3->yarare_344.flag_24 |= 1u;
    else
      pHit3->yarare_344.flag_24 &= ~1u;
  }
}

//======================================================================
// obj43_r1_attack_A
// FO: 0x003293B0 | RVA: 0x00329FB0 | VA: 0x00729FB0 | address: VERIFIED
// 1.1.0 FO: 0x0032A2A0 | RVA: 0x0032AEA0 | VA: 0x0072AEA0 | code: same
// called by: obj43_R1_Attack
// call: void __usercall obj43_r1_attack_A(cObjBattery *pObj@<esi>)
//======================================================================
void obj43_r1_attack_A(cObjBattery *pObj)
{
  double v1;
  uint8_t r_no_2;
  cParts *PartsPtr;
  cParts *part;
  uint32_t fire_key;
  float start_seq_frame2;
  float start_seq_frame3;
  float start_seq_frame4;
  int start_seq_frame;

  v1 = 0.0;
  pObj->m_fire_flag_364 = 0;
  r_no_2 = pObj->r_no_2_FE;
  if ( r_no_2 && r_no_2 != 2 )
  {
    if ( (Key.btn_trg_20.lo & 0x80) != 0 )
    {
      MotionSetCore(
        pObj,
        &pObj->Motion_1D8,
        (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x39]),
        0,
        0,
        (MOTION_FLAGS_mb)4u,
        0.0,
        0);
      SndCall(6u, 0x10u, &pObj->pos_94, 0, 0, 0);
      pObj->r_no_2_FE = 2;
    }
    cActionButton::setWii(
      &ActBtn,
      ACT_FIRE,
      SCE_PRIO_5,
      0,
      0,
      ACTCTR_ENFORCE_EXEC,
      DISP_STICK_A,
      DISP_STICK_A,
      ACT_FUNC_NORMAL,
      0);
    v1 = 0.0;
    pG->Flags_STOP_0_170 &= ~SPF_ACTBTN;
  }
  switch ( pObj->r_no_2_FE )
  {
    case 0:
      start_seq_frame2 = v1;
      MotionSetCore(
        pObj,
        &pObj->Motion_1D8,
        (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x37]),
        0,
        0,
        (MOTION_FLAGS_mb)4u,
        start_seq_frame2,
        0);
      ++pObj->r_no_2_FE;
      PartsPtr = cModel::getPartsPtr(pObj, 0);
      PartsPtr->pos_94.x = 0.0;
      PartsPtr->ang_A0.x = 0.0;
      PartsPtr->pos_94.y = 0.0;
      PartsPtr->ang_A0.y = 0.0;
      PartsPtr->pos_94.z = 0.0;
      PartsPtr->ang_A0.z = 0.0;
      part = cModel::getPartsPtr(pObj, 1);
      v1 = 0.0;
      part->pos_94.x = 0.0;
      part->ang_A0.x = 0.0;
      part->pos_94.y = 0.0;
      part->ang_A0.y = 0.0;
      part->pos_94.z = 0.0;
      part->ang_A0.z = 0.0;
      pObj->m_LR_ang_34C.x = 0.0;
      pObj->m_LR_ang_34C.y = 0.0;
      pObj->m_LR_ang_34C.z = 0.0;
      pObj->m_UD_ang_358.x = 0.0;
      pObj->m_UD_ang_358.y = 0.0;
      pObj->m_UD_ang_358.z = 0.0;
      break;
    case 2:
      if ( (Key.btn_on_18.lo & 0x80) != 0 )
        pObj->m_fire_key_370 = dword_81AF18 + 2;
      fire_key = pObj->m_fire_key_370;
      if ( !fire_key )
      {
        start_seq_frame3 = v1;
        MotionSetCore(
          pObj,
          &pObj->Motion_1D8,
          (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x38]),
          0,
          0,
          (MOTION_FLAGS_mb)4u,
          start_seq_frame3,
          0);
        *(float *)&pObj->m_wait_cntr_36C = 15.0;
        *(float *)&pObj->m_wait_cntr_36C = 1.0 - pG->deltaTime_70 + 15.0;
        ++pObj->r_no_2_FE;
        goto LABEL_18;
      }
      pObj->m_fire_key_370 = fire_key - 1;
      pObj->m_fire_flag_364 = 1;
      break;
    case 3:
      if ( v1 >= *(float *)&pObj->m_wait_cntr_36C )
      {
        start_seq_frame4 = v1;
        MotionSetCore(
          pObj,
          &pObj->Motion_1D8,
          (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x3A]),
          0,
          0,
          (MOTION_FLAGS_mb)0,
          start_seq_frame4,
          0);
        SndCall(6u, 0x11u, &pObj->pos_94, 0, 0, 0);
        ++pObj->r_no_2_FE;
        goto LABEL_18;
      }
      *(float *)&pObj->m_wait_cntr_36C = *(float *)&pObj->m_wait_cntr_36C - pG->deltaTime_70;
      break;
    case 4:
      if ( MotionGetState(pObj) )
      {
        MotionSetCore(
          pObj,
          &pObj->Motion_1D8,
          (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x37]),
          0,
          0,
          (MOTION_FLAGS_mb)4u,
          0.0,
          0);
        pObj->r_no_2_FE = 1;
      }
LABEL_18:
      v1 = 0.0;
      break;
    default:
      break;
  }
  if ( !pObj->m_fire_flag_364 )
    goto LABEL_24;
  if ( FixedFrame::operator==((float *)&pObj->m_fire_cntr_368, 0) )
  {
    pObj->m_hit_check_365 = 1;
    EstSet_0(pObj, 0xFFFFFFFF, 0, 0, 1u, 0xAu, ESP_CORE_FLAG_NONE, 0, pObj, 0);
  }
  start_seq_frame = dword_81AF18;
  *(float *)&pObj->m_fire_cntr_368 = pG->deltaTime_70 + *(float *)&pObj->m_fire_cntr_368;
  if ( FixedFrame::operator==((float *)&pObj->m_fire_cntr_368, start_seq_frame) )
  {
    v1 = 0.0;
LABEL_24:
    *(float *)&pObj->m_fire_cntr_368 = v1;
  }
}

//======================================================================
// obj43_r1_attack_B
// FO: 0x00329800 | RVA: 0x0032A400 | VA: 0x0072A400 | address: VERIFIED
// 1.1.0 FO: 0x0032A6F0 | RVA: 0x0032B2F0 | VA: 0x0072B2F0 | code: same
// called by: obj43_R1_Attack
// call: void __usercall obj43_r1_attack_B(cObjBattery *pObj@<esi>)
//======================================================================
void obj43_r1_attack_B(cObjBattery *pObj)
{
  double v1;
  cParts *PartsPtr;
  cParts *part;
  float start_seq_frame;

  v1 = 0.0;
  pObj->m_fire_flag_364 = 0;
  if ( pObj->r_no_2_FE )
  {
    if ( pObj->r_no_2_FE != 1 )
    {
      if ( pObj->r_no_2_FE == 2 )
      {
        if ( MotionGetState(pObj) )
        {
          MotionSetCore(
            pObj,
            &pObj->Motion_1D8,
            (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x35]),
            0,
            0,
            (MOTION_FLAGS_mb)4u,
            0.0,
            0);
          pObj->r_no_2_FE = 1;
        }
      }
      return;
    }
  }
  else
  {
    MotionSetCore(
      pObj,
      &pObj->Motion_1D8,
      (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x35]),
      0,
      0,
      (MOTION_FLAGS_mb)4u,
      0.0,
      0);
    ++pObj->r_no_2_FE;
    PartsPtr = cModel::getPartsPtr(pObj, 0);
    PartsPtr->pos_94.x = 0.0;
    PartsPtr->ang_A0.x = 0.0;
    PartsPtr->pos_94.y = 0.0;
    PartsPtr->ang_A0.y = 0.0;
    PartsPtr->pos_94.z = 0.0;
    PartsPtr->ang_A0.z = 0.0;
    part = cModel::getPartsPtr(pObj, 1);
    v1 = 0.0;
    part->pos_94.x = 0.0;
    part->ang_A0.x = 0.0;
    part->pos_94.y = 0.0;
    part->ang_A0.y = 0.0;
    part->pos_94.z = 0.0;
    part->ang_A0.z = 0.0;
    pObj->m_LR_ang_34C.x = 0.0;
    pObj->m_LR_ang_34C.y = 0.0;
    pObj->m_LR_ang_34C.z = 0.0;
    pObj->m_UD_ang_358.x = 0.0;
    pObj->m_UD_ang_358.y = 0.0;
    pObj->m_UD_ang_358.z = 0.0;
  }
  if ( (Key.btn_trg_20.lo & 0x80) != 0 )
  {
    start_seq_frame = v1;
    MotionSetCore(
      pObj,
      &pObj->Motion_1D8,
      (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x36]),
      0,
      0,
      (MOTION_FLAGS_mb)0,
      start_seq_frame,
      0);
    pObj->m_hit_check_365 = 1;
    EstSet_0(pObj, 0xFFFFFFFF, 0, 0, 1u, 4u, ESP_CORE_FLAG_NONE, 0, pObj, 0);
    ++pObj->r_no_2_FE;
  }
  cActionButton::setWii(
    &ActBtn,
    ACT_FIRE,
    SCE_PRIO_5,
    0,
    0,
    ACTCTR_ENFORCE_EXEC,
    DISP_STICK_A,
    DISP_STICK_A,
    ACT_FUNC_NORMAL,
    0);
  pG->Flags_STOP_0_170 &= ~SPF_ACTBTN;
}

//======================================================================
// obj43BarrelMove
// FO: 0x00329A50 | RVA: 0x0032A650 | VA: 0x0072A650 | address: VERIFIED
// 1.1.0 FO: 0x0032A940 | RVA: 0x0032B540 | VA: 0x0072B540 | code: same
// called by: obj43_R1_Attack
// call: bool __usercall obj43BarrelMove@<al>(cObjBattery *pObj@<esi>, char a2)
//======================================================================
bool obj43BarrelMove(cObjBattery *pObj, char a2)
{
  int v2;
  double v3;
  double v4;
  double v5;
  uint32_t type2;
  double v7;
  double v8;
  double v9;
  double v10;
  double v11;
  double v12;
  double v13;
  double v14;
  double v15;
  double v16;
  double v17;
  double v18;
  double v19;
  double v20;
  double v21;
  double v22;
  double v23;
  double v24;
  double v25;
  double v26;
  double v27;
  double v28;
  double v29;
  double v30;
  double v31;
  double v32;
  double v33;
  double v34;
  double v35;
  double v36;
  double v37;
  double v38;
  double v39;
  double v40;
  double v41;
  double v42;
  double v43;
  float *v44;
  bool flag;
  cParts *PartsPtr;
  float v48;
  float v49;
  float LR_ang_y;
  float v51;
  float v52;
  float v53;
  float v54;
  float v55;
  float v56;
  float UD_ang_x;

  v2 = dword_879144;
  if ( (dword_879144 & 1) == 0 )
  {
    v2 = dword_879144 | 1;
    lim_X_1460[0][0] = -0.78539819;
    dword_879144 |= 1u;
    lim_X_1460[0][1] = 0.52359879;
    lim_X_1460[1][1] = 0.52359879;
    lim_X_1460[1][0] = -0.78539819;
  }
  if ( (v2 & 2) == 0 )
  {
    v2 |= 2u;
    lim_Y_1461[0][0] = -1.5707964;
    dword_879144 = v2;
    lim_Y_1461[0][1] = 1.5707964;
    lim_Y_1461[1][1] = 1.5707964;
    lim_Y_1461[1][0] = -1.5707964;
  }
  if ( Joy[0].leftStick_X_0 || (Joy[0].on_14 & 3) != 0 || Joy[0].leftStick_Y_4 || (Joy[0].on_14 & 0xC) != 0 )
  {
    v5 = repCtr_1462;
    if ( repCtr_1462 < 7.0 )
    {
      repCtr_1462 = v5 + 1.0;
      v5 = repCtr_1462;
    }
    v4 = 7.0;
    v3 = 0.0;
  }
  else
  {
    v3 = 0.0;
    v4 = 7.0;
    repCtr_1462 = 0.0;
    v5 = 0.0f;
  }
  if ( (v2 & 4) == 0 )
  {
    v2 |= 4u;
    VEL_Y_1463 = 0.062831856;
    dword_879144 = v2;
  }
  if ( a2 )
    flt_879110 = v3;
  type2 = pObj->m_type_344;
  if ( type2 == 1 )
  {
    v52 = flt_81AF30;
    v7 = flt_81AF2C;
  }
  else
  {
    v52 = flt_81AF38;
    v7 = flt_81AF34;
  }
  v48 = v7;
  if ( Joy[0].leftStick_X_0 || (Joy[0].on_14 & 3) != 0 )
  {
    v23 = v52;
    v53 = (double)Joy[0].leftStick_X_0 * v52 * -0.05000000074505806 * 0.01745329238474369;
    v24 = VEL_Y_1463;
    if ( (Joy[0].on_14 & 1) != 0 )
      v53 = v24 * v23 * v5 / v4 + v53;
    if ( (Joy[0].on_14 & 2) != 0 )
      v53 = v53 - v23 * v24 * v5 / v4;
    flt_879110 = flt_879110 + v53;
    v25 = v48;
    v49 = -v48;
    v26 = flt_879110;
    if ( v49 > (double)flt_879110 )
    {
      flt_879110 = v49;
      v26 = v49;
    }
    if ( v26 <= v25 )
    {
      v27 = v26;
    }
    else
    {
      flt_879110 = v25;
      v27 = flt_879110;
    }
    v28 = v27;
    v29 = v3;
    v8 = v5;
    v30 = v29;
    v22 = v28;
    v20 = v30;
  }
  else
  {
    v8 = v5;
    v9 = flt_879110;
    v10 = v52;
    if ( -v52 * VEL_Y_1463 < flt_879110 )
    {
      if ( v9 >= 0.0 )
      {
        v15 = 0.0;
        v16 = flt_879110;
        v12 = VEL_Y_1463;
      }
      else
      {
        v15 = 0.0;
        v12 = VEL_Y_1463;
        flt_879110 = 0.0;
        v16 = 0.0f;
      }
      v17 = v16;
      v14 = v15;
      v13 = v17;
    }
    else
    {
      v11 = v9 + VEL_Y_1463 * v10;
      v12 = VEL_Y_1463;
      flt_879110 = v11;
      v13 = flt_879110;
      v14 = 0.0;
    }
    v18 = v14;
    v19 = v12;
    v20 = v18;
    v21 = v10 * v19;
    if ( v13 < v21 )
    {
      v22 = v13;
      if ( v13 > v20 )
      {
        flt_879110 = v20;
        v22 = flt_879110;
      }
    }
    else
    {
      flt_879110 = v13 - v21;
      v22 = flt_879110;
    }
  }
  LR_ang_y = v22 + pObj->m_LR_ang_34C.y;
  pObj->m_LR_ang_34C.y = LR_ang_y;
  if ( lim_Y_1461[type2][0] > (double)LR_ang_y )
  {
    pObj->m_LR_ang_34C.y = lim_Y_1461[type2][0];
    flt_879110 = v20;
  }
  if ( lim_Y_1461[type2][1] < (double)pObj->m_LR_ang_34C.y )
  {
    pObj->m_LR_ang_34C.y = lim_Y_1461[type2][1];
    flt_879110 = v20;
  }
  if ( (v2 & 8) == 0 )
  {
    VEL_X_1464 = 0.062831856;
    dword_879144 = v2 | 8;
  }
  if ( a2 )
    flt_879108 = v20;
  if ( type2 == 1 )
  {
    v54 = flt_81AF20;
    v31 = flt_81AF1C;
  }
  else
  {
    v54 = flt_81AF28;
    v31 = flt_81AF24;
  }
  v51 = v31;
  if ( Joy[0].leftStick_Y_4 || (Joy[0].on_14 & 0xC) != 0 )
  {
    v40 = v54;
    v55 = (double)Joy[0].leftStick_Y_4 * v54 * -0.05000000074505806 * 0.01745329238474369;
    v41 = VEL_X_1464;
    if ( (Joy[0].on_14 & 8) != 0 )
      v55 = v55 - v41 * v40 * v8 / v4;
    if ( (Joy[0].on_14 & 4) != 0 )
    {
      v42 = v8 * (v40 * v41) / v4 + v55;
      v32 = v20;
      v55 = v42;
    }
    else
    {
      v32 = v20;
    }
    if ( (pSys->flags_CONFIG_0[0] & CFG_AIM_REVERSE) != 0 )
      v55 = v55 * -1.0;
    flt_879108 = flt_879108 + v55;
    v56 = -v51;
    v43 = flt_879108;
    if ( v56 > (double)flt_879108 )
    {
      flt_879108 = -v51;
      v43 = v56;
    }
    if ( v43 <= v51 )
    {
      v38 = v43;
    }
    else
    {
      flt_879108 = v51;
      v38 = v51;
    }
  }
  else
  {
    v32 = v20;
    v33 = v54;
    if ( -v54 * VEL_X_1464 < flt_879108 )
    {
      v35 = flt_879108;
      v34 = VEL_X_1464;
      if ( flt_879108 < v32 )
      {
        flt_879108 = v32;
        v35 = flt_879108;
      }
    }
    else
    {
      v34 = VEL_X_1464;
      flt_879108 = flt_879108 + VEL_X_1464 * v33;
      v35 = flt_879108;
    }
    v36 = v35;
    v37 = v34;
    v38 = v36;
    v39 = v33 * v37;
    if ( v39 > v36 )
    {
      if ( v38 > v32 )
      {
        flt_879108 = v32;
        v38 = flt_879108;
      }
    }
    else
    {
      flt_879108 = v38 - v39;
      v38 = flt_879108;
    }
  }
  UD_ang_x = v38 + pObj->m_UD_ang_358.x;
  pObj->m_UD_ang_358.x = UD_ang_x;
  if ( lim_X_1460[type2][0] > (double)UD_ang_x )
  {
    pObj->m_UD_ang_358.x = lim_X_1460[type2][0];
    flt_879108 = v32;
  }
  v44 = &lim_X_1460[type2][1];
  if ( *v44 < (double)pObj->m_UD_ang_358.x )
  {
    pObj->m_UD_ang_358.x = *v44;
    flt_879108 = v32;
  }
  flag = SLOBYTE(Key.btn_on_18.lo) < 0;
  PartsPtr = cModel::getPartsPtr(pObj, 0);
  cModel::getPartsPtr(pObj, 1)->ang_A0 = pObj->m_UD_ang_358;
  PartsPtr->ang_A0 = pObj->m_LR_ang_34C;
  return flag;
}

//======================================================================
// obj43MatCalc
// FO: 0x0032A150 | RVA: 0x0032AD50 | VA: 0x0072AD50 | address: VERIFIED
// 1.1.0 FO: 0x0032B040 | RVA: 0x0032BC40 | VA: 0x0072BC40 | code: same
// called by: nobody found
// call: void __usercall obj43MatCalc(cObjBattery *pObj@<esi>)
//======================================================================
void obj43MatCalc(cObjBattery *pObj)
{
  RotMatrix(pObj->l_mat_3C, &pObj->ang_A0);
  TransMatrix(pObj->l_mat_3C, &pObj->pos_94);
  ScaleMatrix(pObj->l_mat_3C, &pObj->scale_AC);
  PSMTXCopy(pObj->l_mat_3C, pObj->mat_C);
  if ( !pObj->Motion_1D8.fcvDataPtr_0 )
    cModel::partsMatCalc(pObj);
  cModel::partsWorldCalc(pObj);
}

//======================================================================
// r513_esp_set_gatling
// FO: 0x0032A1C0 | RVA: 0x0032ADC0 | VA: 0x0072ADC0 | address: VERIFIED
// 1.1.0 FO: 0x0032B0B0 | RVA: 0x0032BCB0 | VA: 0x0072BCB0 | code: same
// called by: obj43GunHitck
//======================================================================
void r513_esp_set_gatling(Vec pos, Vec dir)
{
  cEsp *esp2;
  cEsp *ppEsp;

  ppEsp = esp2;
  if ( EspEstSetSelect(1u, 0xCu, 0, &ppEsp, 0) )
  {
    ppEsp->m_Pos_34 = pos;
    ppEsp->m_Speed_40 = dir;
    if ( 0.0 == ppEsp->m_Speed_40.x && 0.0 == ppEsp->m_Speed_40.y && 0.0 == ppEsp->m_Speed_40.z )
    {
      ppEsp->m_Speed_40.z = 0.0;
      ppEsp->m_Speed_40.y = 0.0;
      ppEsp->m_Speed_40.x = 0.0;
    }
    else
    {
      PSVECNormalize(&ppEsp->m_Speed_40, &ppEsp->m_Speed_40);
    }
    PSVECScale(&ppEsp->m_Speed_40, &ppEsp->m_Speed_40, 3000.0);
    if ( (pG->Flags_STATUS_2_5024[0] & STA_ESP_COMPULSION_NOSUSPEND) != 0 )
      ppEsp->m_Eff_core_4.Core_flg_0 |= 1u;
  }
}
// 32BCB3: variable 'v2' is possibly undefined

//======================================================================
// obj43GunHitck
// FO: 0x0032A2D0 | RVA: 0x0032AED0 | VA: 0x0072AED0 | address: VERIFIED
// 1.1.0 FO: 0x0032B1C0 | RVA: 0x0032BDC0 | VA: 0x0072BDC0 | code: same
// called by: obj43_R1_Attack
// call: bool __usercall obj43GunHitck@<al>(cObjBattery *pObj@<ecx>)
//======================================================================
bool obj43GunHitck(cObjBattery *pObj)
{
  float *v2;
  double sqrtfRet;
  uint32_t type2;
  double v5;
  uint32_t pAttr;
  float Ret;
  Vec b;
  Vec src;
  Vec a;
  Vec a_b;
  Vec pPos2;
  Vec dst;

  if ( pObj->m_type_344 == 1 )
    SndCall(6u, 0x12u, &pObj->pos_94, 0, 0, 0);
  else
    SndCall(6u, 0xFu, &pObj->pos_94, 0, 0, 0);
  if ( pObj->m_type_344 == 1 )
  {
    dst.x = 0.0;
    dst.y = 0.0;
    dst.z = flt_81AF44 * -2.5;
    pPos2.x = 0.0;
    pPos2.y = 0.0;
    pPos2.z = flt_81AF3C * -1.0;
    PSMTXMultVec(pG->Camera_74.mat_0, &dst, &dst);
    PSMTXMultVec(pG->Camera_74.mat_0, &pPos2, &pPos2);
    PlWepHitCheck2(0, &dst, &pPos2, WEP_ROCKET_LAUNCHER_SPECIAL, 0xBu, 6000.0);
  }
  else
  {
    dst.x = flt_879148;
    dst.y = flt_879148;
    dst.z = flt_81AF44;
    pPos2.x = fRand1_1() * flt_81AF40;
    pPos2.y = fRand1_1() * flt_81AF40;
    pPos2.z = flt_81AF3C;
    v2 = cModel::getPartsPtr(pObj, 1)->mat_C[0];
    PSMTXMultVec((const float (*)[4])v2, &dst, &dst);
    PSMTXMultVec((const float (*)[4])v2, &pPos2, &pPos2);
    PlWepHitCheck2(0, &dst, &pPos2, WEP_HANDCANNON, 0xBu, 6000.0);
    PSVECSubtract(&pPos2, &dst, &a_b);
    r513_esp_set_gatling(dst, a_b);
  }
  EmAtkLineHitCk(&dst, &pPos2, &a, &src, &pAttr);
  EatGetEffectType(pAttr);
  Ret = src.z * src.z + src.x * src.x;
  sqrtfRet = SQRTF(Ret);
  type2 = pObj->m_type_344;
  Ret = sqrtfRet;
  if ( type2 == 1 )
  {
    v5 = 0.0;
    a_b.x = 0.0;
    a_b.y = 1.0;
  }
  else
  {
    Ret = atan2f(Ret, src.y);
    a_b.x = -Ret;
    Ret = atan2f(src.z, src.x);
    a_b.y = Ret;
    v5 = 0.0;
  }
  a_b.z = v5;
  PSVECScale(&src, &b, 30.0);
  PSVECAdd(&a, &b, &a);
  if ( pObj->m_type_344 == 1 )
  {
    EstSet_0(0, 0xFFFFFFFF, &a, &a_b, 1u, 5u, ESP_CORE_FLAG_NONE, 0, 0, 0);
    SndCall(6u, 5u, &a, 0, 0, 0);
    return 0;
  }
  else if ( GetWaterHeight(&a, &Ret) && Ret >= (double)a.y )
  {
    a.y = Ret;
    EstSet_0(0, 0xFFFFFFFF, &a, 0, 1u, 0xDu, ESP_CORE_FLAG_NONE, 0, 0, 0);
    return 0;
  }
  else
  {
    EstSet_0(0, 0xFFFFFFFF, &a, &a_b, 1u, 0xBu, ESP_CORE_FLAG_NONE, 0, 0, 0);
    return 0;
  }
}

//======================================================================
// cObjBattery::ckReload
// FO: 0x0032A6F0 | RVA: 0x0032B2F0 | VA: 0x0072B2F0 | address: VERIFIED
// 1.1.0 FO: 0x0032B5E0 | RVA: 0x0032C1E0 | VA: 0x0072C1E0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
bool cObjBattery::ckReload(cObjBattery *this)
{
  return this->m_bullet_num_348 == 0;
}

//======================================================================
// cObjBattery::setReload
// FO: 0x0032A700 | RVA: 0x0032B300 | VA: 0x0072B300 | address: VERIFIED
// 1.1.0 FO: 0x0032B5F0 | RVA: 0x0032C1F0 | VA: 0x0072C1F0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cObjBattery::setReload(cObjBattery *this)
{
  if ( this->m_type_344 == 1 )
    this->m_bullet_num_348 = 3;
  else
    this->m_bullet_num_348 = 0x64;
}

//======================================================================
// obj43DmCk
// FO: 0x0032A730 | RVA: 0x0032B330 | VA: 0x0072B330 | address: VERIFIED
// 1.1.0 FO: 0x0032B620 | RVA: 0x0032C220 | VA: 0x0072C220 | code: same
// called by: cObjBattery::move
// call: void __usercall obj43DmCk(cObjBattery *pObj@<eax>)
//======================================================================
void obj43DmCk(cObjBattery *pObj)
{
  cEmHit **pHit;
  int v2;
  uint32_t ckDmgWeaponRet;

  pHit = pObj->pHit_338;
  v2 = 3;
  do
  {
    if ( *pHit )
    {
      ckDmgWeaponRet = cEmHit::ckDmgWeapon(*pHit);
      cEmHit::clearDmgWeapon(*pHit);
      if ( ckDmgWeaponRet == 0xC )
      {
        VibSet(dword_81AF48, level, 0, 1u);
      }
      else if ( ckDmgWeaponRet == 0x12 )
      {
        VibSet(dword_81AF50, dword_81AF54, 0, 1u);
      }
    }
    ++pHit;
    --v2;
  }
  while ( v2 );
}

//======================================================================
// cObjBattery::setEat
// FO: 0x0032A7B0 | RVA: 0x0032B3B0 | VA: 0x0072B3B0 | address: VERIFIED
// 1.1.0 FO: 0x0032B6A0 | RVA: 0x0032C2A0 | VA: 0x0072C2A0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cObjBattery::setEat(cObjBattery *this, cSatFile *room_eat, uint32_t set_eat)
{
  this->pEat_334 = cSatMgr::create(&EatMgr, room_eat, 0, &this->pos_94, &this->ang_A0, set_eat);
}

//======================================================================
// cObjBattery::ckBreak
// FO: 0x0032A800 | RVA: 0x0032B400 | VA: 0x0072B400 | address: VERIFIED
// 1.1.0 FO: 0x0032B6F0 | RVA: 0x0032C2F0 | VA: 0x0072C2F0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
bool cObjBattery::ckBreak(cObjBattery *this)
{
  bool result;

  result = 1;
  if ( this->r_no_0_FC != 1 || this->r_no_1_FD != 1 )
    return 0;
  return result;
}

//======================================================================
// cObjBattery::setBreakMode
// FO: 0x0032A820 | RVA: 0x0032B420 | VA: 0x0072B420 | address: VERIFIED
// 1.1.0 FO: 0x0032B710 | RVA: 0x0032C310 | VA: 0x0072C310 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cObjBattery::setBreakMode(cObjBattery *this, uint8_t mode)
{
  this->Break_mode_32C = mode;
}

//======================================================================
// cObjBattery::setBreak
// FO: 0x0032A840 | RVA: 0x0032B440 | VA: 0x0072B440 | address: VERIFIED
// 1.1.0 FO: 0x0032B730 | RVA: 0x0032C330 | VA: 0x0072C330 | code: same
// called by: R513_BossDefeatSequence
// call: __thiscall
//======================================================================
void cObjBattery::setBreak(cObjBattery *this)
{
  cEmHit *pHit;
  cEmHit *pHit2;
  cEmHit *pHit3;

  pHit = this->pHit_338[0];
  if ( pHit )
  {
    pHit->hp_324 = 0;
    this->pHit_338[0] = 0;
  }
  pHit2 = this->pHit_338[1];
  if ( pHit2 )
  {
    pHit2->hp_324 = 0;
    this->pHit_338[1] = 0;
  }
  pHit3 = this->pHit_338[2];
  if ( pHit3 )
  {
    pHit3->hp_324 = 0;
    this->pHit_338[2] = 0;
  }
  this->be_flag_4 &= ~2u;
}

//======================================================================
// cObjBattery::getBarrelMtx
// FO: 0x0032A8B0 | RVA: 0x0032B4B0 | VA: 0x0072B4B0 | address: VERIFIED
// 1.1.0 FO: 0x0032B7A0 | RVA: 0x0032C3A0 | VA: 0x0072C3A0 | code: same
// called by: R513_batteryCameraStart_3BF570, R513_moveObject_3B9390
// call: __thiscall
//======================================================================
Mtx *cObjBattery::getBarrelMtx(cObjBattery *this)
{
  return (Mtx *)cModel::getPartsPtr(this, 1)->mat_C;
}

//======================================================================
// obj43_R1_Attack
// FO: 0x0032A8C0 | RVA: 0x0032B4C0 | VA: 0x0072B4C0 | address: VERIFIED
// 1.1.0 FO: 0x0032B7B0 | RVA: 0x0032C3B0 | VA: 0x0072C3B0 | code: same
// called by: nobody found
//======================================================================
void obj43_R1_Attack(cObjBattery *pObj)
{
  uint32_t type2;
  char pObja;

  pObja = pObj->r_no_2_FE == 0;
  type2 = pObj->m_type_344;
  pObj->m_hit_check_365 = 0;
  if ( type2 )
  {
    if ( type2 == 1 )
      obj43_r1_attack_B(pObj);
  }
  else
  {
    obj43_r1_attack_A(pObj);
  }
  if ( pObj->m_hit_check_365 )
    obj43GunHitck(pObj);
  obj43BarrelMove(pObj, pObja);
  MotionMove(pObj, 0);
  RotMatrix(pObj->l_mat_3C, &pObj->ang_A0);
  TransMatrix(pObj->l_mat_3C, &pObj->pos_94);
  ScaleMatrix(pObj->l_mat_3C, &pObj->scale_AC);
  PSMTXCopy(pObj->l_mat_3C, pObj->mat_C);
  if ( !pObj->Motion_1D8.fcvDataPtr_0 )
    cModel::partsMatCalc(pObj);
  cModel::partsWorldCalc(pObj);
}

//======================================================================
// cObjBattery::move
// FO: 0x0032A9A0 | RVA: 0x0032B5A0 | VA: 0x0072B5A0 | address: VERIFIED
// 1.1.0 FO: 0x0032B890 | RVA: 0x0032C490 | VA: 0x0072C490 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cObjBattery::move(cObjBattery *this)
{
  cSat *pEat;

  if ( (this->be_flag_4 & 0x20) != 0 )
  {
    obj43DmCk(this);
    Obj43_R1_move_tbl[this->r_no_1_FD](this);
    cAtariInfo::move(&this->atari_2B4);
    pEat = this->pEat_334;
    if ( pEat )
    {
      if ( (this->be_flag_4 & 2) != 0 )
      {
        pEat->m_Flag_2A |= 4u;
        cSat::setCoord(this->pEat_334, &this->pos_94, &this->ang_A0);
      }
      else
      {
        pEat->m_Flag_2A &= ~4u;
      }
    }
  }
}

//======================================================================
// obj43_R1_Break
// FO: 0x0032AA20 | RVA: 0x0032B620 | VA: 0x0072B620 | address: VERIFIED
// 1.1.0 FO: 0x0032B910 | RVA: 0x0032C510 | VA: 0x0072C510 | code: same
// called by: nobody found
//======================================================================
void obj43_R1_Break(cObjBattery *pObj)
{
  cEmHit *pHit;
  cEmHit *pHit2;
  cEmHit *pHit3;
  cSat *pEat;

  if ( !pObj->r_no_2_FE )
  {
    SndStop(pObj->Seid_330, 0);
    pHit = pObj->pHit_338[0];
    if ( pHit )
    {
      pHit->hp_324 = 0;
      pObj->pHit_338[0] = 0;
    }
    pHit2 = pObj->pHit_338[1];
    if ( pHit2 )
    {
      pHit2->hp_324 = 0;
      pObj->pHit_338[1] = 0;
    }
    pHit3 = pObj->pHit_338[2];
    if ( pHit3 )
    {
      pHit3->hp_324 = 0;
      pObj->pHit_338[2] = 0;
    }
    pObj->be_flag_4 &= ~2u;
    pObj->atari_2B4.m_flag_1A &= 0xFCFFu;
    pEat = pObj->pEat_334;
    if ( pEat )
      pEat->m_Flag_2A &= ~4u;
    ++pObj->r_no_2_FE;
  }
}

//======================================================================
// SetObjBattery
// FO: 0x0032AAE0 | RVA: 0x0032B6E0 | VA: 0x0072B6E0 | address: VERIFIED
// 1.1.0 FO: 0x0032B9D0 | RVA: 0x0032C5D0 | VA: 0x0072C5D0 | code: same
// called by: R513_Event_Function_8190
//======================================================================
cObjBattery *SetObjBattery(cModelData *bin, uint32_t tpl, Vec *pos, Vec *ang, uint32_t type)
{
  cObjBattery *objBattery;
  float y;
  float z;
  cEmHit *emHit;
  cEmHit *emHit2;
  cEmHit *emHit3;
  Vec vec2;
  Vec vec3;

  objBattery = (cObjBattery *)cManager_cObj_::create(&ObjMgr, 0x43);
  if ( !objBattery )
    return 0;
  objBattery->m_type_344 = type;
  if ( !cModel::modelInit(objBattery, bin, tpl) )
  {
    cLog::err_nullsubver(0, 0, "SetObj43() failed.");
    cObjMgr::destroy(&ObjMgr, objBattery);
    return 0;
  }
  vec3.x = 0.0;
  vec3.y = 0.0;
  vec3.z = 0.0;
  vec2.x = 3000.0;
  vec2.y = 3000.0;
  vec2.z = 3000.0;
  cLightInfo::init2(&objBattery->LightInfo_164, 0, 1, &vec3, &vec2, 4u);
  cAtariInfo::init0(&objBattery->atari_2B4, 0.0, 1000.0, 0.0, 600.0, 600.0, 600.0, 1000.0, 0, 0x2000u, 0xAu);
  cAtariInfo::setPriority(&objBattery->atari_2B4, PRI_LV3);
  objBattery->atari_2B4.m_flag_1A &= ~0x100u;
  if ( objBattery->m_type_344 == 1 )
    objBattery->m_bullet_num_348 = 3;
  else
    objBattery->m_bullet_num_348 = 0x64;
  *(uint16_t *)&objBattery->Break_mode_32C = 0;
  objBattery->Seid_330 = 0;
  if ( pos )
  {
    objBattery->pos_94 = *pos;
  }
  else
  {
    objBattery->pos_94.x = 0.0;
    objBattery->pos_94.y = 0.0;
    objBattery->pos_94.z = 0.0;
  }
  y = objBattery->pos_94.y;
  z = objBattery->pos_94.z;
  objBattery->pos_old_110.x = objBattery->pos_94.x;
  objBattery->pos_old_110.y = y;
  objBattery->pos_old_110.z = z;
  if ( ang )
  {
    objBattery->ang_A0 = *ang;
  }
  else
  {
    objBattery->ang_A0.x = 0.0;
    objBattery->ang_A0.y = 0.0;
    objBattery->ang_A0.z = 0.0;
  }
  vec2.x = 0.0;
  vec2.y = 0.0;
  vec2.z = 0.0;
  vec3.x = 0.0;
  vec3.y = 0.0;
  vec3.z = 0.0;
  emHit = SetEmHit((uint32_t)pG->pCore_48 + pG->pCore_48[8], (uint32_t)pG->pCore_48 + pG->pCore_48[9], &vec2, &vec3, 1u);
  objBattery->pHit_338[0] = emHit;
  if ( emHit )
  {
    cEmHit::setParent(emHit, (cEm *)objBattery, 0, 0);
    YarareInitCube(objBattery->pHit_338[0], 500.0, flt_81AF58, 750.0, 600.0, 2100.0, 100.0, 1, 1u);
  }
  emHit2 = SetEmHit((uint32_t)pG->pCore_48 + pG->pCore_48[8], (uint32_t)pG->pCore_48 + pG->pCore_48[9], &vec2, &vec3, 1u);
  objBattery->pHit_338[1] = emHit2;
  if ( emHit2 )
  {
    cEmHit::setParent(emHit2, (cEm *)objBattery, 0, 0);
    YarareInitCube(objBattery->pHit_338[1], -500.0, flt_81AF58, 750.0, 600.0, 2100.0, 100.0, 1, 1u);
  }
  emHit3 = SetEmHit((uint32_t)pG->pCore_48 + pG->pCore_48[8], (uint32_t)pG->pCore_48 + pG->pCore_48[9], &vec2, &vec3, 1u);
  objBattery->pHit_338[2] = emHit3;
  if ( emHit3 )
  {
    cEmHit::setParent(emHit3, (cEm *)objBattery, 0, 0);
    YarareInitCube(objBattery->pHit_338[2], 0.0, flt_81AF58, -300.0, 1500.0, 2100.0, 1000.0, 1, 1u);
  }
  if ( objBattery->pHit_338[0] )
    objBattery->pHit_338[0]->yarare_344.flag_24 &= ~1u;
  if ( objBattery->pHit_338[1] )
    objBattery->pHit_338[1]->yarare_344.flag_24 &= ~1u;
  if ( objBattery->pHit_338[2] )
    objBattery->pHit_338[2]->yarare_344.flag_24 &= ~1u;
  objBattery->pEat_334 = 0;
  *(uint32_t *)&objBattery->r_no_0_FC = 1;
  objBattery->m_LR_ang_34C.x = 0.0;
  objBattery->m_LR_ang_34C.y = 0.0;
  objBattery->m_LR_ang_34C.z = 0.0;
  objBattery->m_UD_ang_358.x = 0.0;
  objBattery->m_UD_ang_358.y = 0.0;
  objBattery->m_UD_ang_358.z = 0.0;
  return objBattery;
}

