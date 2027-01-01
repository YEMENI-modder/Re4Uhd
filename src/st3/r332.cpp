// st3/r332.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 31 | FO 0x003F5900 .. 0x006FEFA0

#include "bio4.h"

// ---- Globals used only by this file ----
float flt_81F924[2] = { 21180.0, 19670.0 }; // weak | EXE VA 0x00C1C0BC (1.1.0: 0x00C1F924) VERIFIED
float flt_81F92C[2] = { 20910.0, 19400.0 }; // weak | EXE VA 0x00C1C0C4 (1.1.0: 0x00C1F92C) VERIFIED
Vec pPos[4] = // EXE VA 0x00C1C0CC (1.1.0: 0x00C1F934) LIKELY
{
  { -49272.0, 17311.0, 59394.0 },
  { -38880.0, 15811.0, 59394.0 },
  { -49272.0, 17311.0, 83192.0 },
  { -38880.0, 15811.0, 83192.0 }
};
int dword_81F964 = 40; // weak | EXE VA 0x00C1C0FC (1.1.0: 0x00C1F964) VERIFIED
float flt_81F96C = 1.5707964; // weak | EXE VA 0x00C1C104 (1.1.0: 0x00C1F96C) VERIFIED
float flt_81F984 = 1.4486233; // weak | EXE VA 0x00C1C11C (1.1.0: 0x00C1F984) VERIFIED
float flt_81F988 = 1.6929694; // weak | EXE VA 0x00C1C120 (1.1.0: 0x00C1F988) VERIFIED
R332_WORK_mb *g_R332_work; // EXE VA 0x00C78944 (1.1.0: 0x00C7C1C4) VERIFIED
float flt_87C1C8; // weak | EXE VA 0x00C78948 (1.1.0: 0x00C7C1C8) VERIFIED
TEXBLEND_TBL stru_87C1D0; // idb | EXE VA 0x00C78950 (1.1.0: 0x00C7C1D0) VERIFIED
char byte_87C1D4; // weak | EXE VA 0x00C78954 (1.1.0: 0x00C7C1D4) VERIFIED
char byte_87C1D5; // weak | EXE VA 0x00C78955 (1.1.0: 0x00C7C1D5) VERIFIED
float flt_87C1F8; // weak | EXE VA 0x00C78978 (1.1.0: 0x00C7C1F8) VERIFIED
int dword_87C1FC; // weak | EXE VA 0x00C7897C (1.1.0: 0x00C7C1FC) VERIFIED

//======================================================================
// R332EmSetMain
// FO: 0x003F5900 | RVA: 0x003F6500 | VA: 0x007F6500 | address: VERIFIED
// 1.1.0 FO: 0x003F6AA0 | RVA: 0x003F76A0 | VA: 0x007F76A0 | code: same
// address taken by: R332Init
//======================================================================
void R332EmSetMain()
{
  SceSleep(1u);
  cEmWrap::setEm(&g_R332_work->cEmWrap_A8_44, 0xA8u, 0xFFFFFFFF, 1, 1, 1);
  cEmWrap::setEm(&g_R332_work->cEmWrap_A9_48, 0xA9u, 0xFFFFFFFF, 1, 1, 1);
  cEmWrap::destroy(&g_R332_work->cEmWrap_A8_44);
  cEmWrap::destroy(&g_R332_work->cEmWrap_A9_48);
  CameraControl::clearAttachCamera(&CamCtrl);
}

//======================================================================
// playerDieBridge
// FO: 0x003F5980 | RVA: 0x003F6580 | VA: 0x007F6580 | address: VERIFIED
// 1.1.0 FO: 0x003F6B20 | RVA: 0x003F7720 | VA: 0x007F7720 | code: same
// address taken by: R332BridgeTask
//======================================================================
void playerDieBridge(cPlayer *pEm)
{
  R332_WORK_mb *r332Work;
  float v2;
  Vec pCamPos;
  Vec newPos;

  switch ( pEm->r_no_2_FE )
  {
    case 0:
      MotionSetCore(
        pEm,
        &pEm->Motion_1D8,
        (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x2F]),
        0,
        3u,
        (MOTION_FLAGS_mb)0x201u,
        0.0,
        0);
      pG->Flags_ROOM_0_174[0] |= 0x80000u;
      KeyStop(0xF12000EFCF1000uLL);
      pEm->atari_2B4.m_flag_1A &= 0xFCFFu;
      pEm->be_flag_4 &= ~0x10u;
      PlSetDamageSe(0xA);
      g_R332_work->field_60 = 100.0;
      ++pEm->r_no_2_FE;
      goto LABEL_3;
    case 1:
LABEL_3:
      if ( pEm->Motion_1D8.Seq_frame_B8 > 22.700001 && pEm->Motion_1D8.Seq_frame_B8 < 23.299999 )
      {
        ++pEm->r_no_2_FE;
        pEm->r_no_3_FF = 0;
      }
      MotionMove(pEm, 0);
      goto LABEL_11;
    case 2:
      ++pEm->r_no_3_FF;
      j_j_FadeSet(2, 0x28u, 0);
      pEm->r_no_3_FF = 0;
      goto LABEL_10;
    case 3:
      if ( ++pEm->r_no_3_FF < 0x28u )
        goto LABEL_11;
      pEm->be_flag_4 &= ~2u;
      pG->Flags_STATUS_3_5028[0] |= STA_EVENT_CANCEL;
      DiedemoExec(0, 1u);
LABEL_10:
      ++pEm->r_no_2_FE;
LABEL_11:
      r332Work = g_R332_work;
      pEm->m_DmgInfo_328.m_Timer_5 = 0x78;
      v2 = r332Work->field_60 + 10.0;
      r332Work->field_60 = v2;
      newPos.x = pEm->pos_94.x;
      newPos.y = pEm->pos_94.y - v2;
      newPos.z = pEm->pos_94.z;
      cModel::setPos(pEm, &newPos);
      pCamPos.x = pEm->pos_94.x;
      pCamPos.y = 30000.0;
      pCamPos.z = pEm->pos_94.z + 2000.0;
      newPos.x = pEm->pos_94.x;
      newPos.y = pEm->pos_94.y;
      newPos.z = pEm->pos_94.z;
      SceCamMove(&pCamPos, &newPos, 50.0);
      return;
    default:
      goto LABEL_11;
  }
}

//======================================================================
// playerBridge
// FO: 0x003F5C00 | RVA: 0x003F6800 | VA: 0x007F6800 | address: VERIFIED
// 1.1.0 FO: 0x003F6DA0 | RVA: 0x003F79A0 | VA: 0x007F79A0 | code: same
// address taken by: R332BridgeTask
//======================================================================
void playerBridge(cPlayer *pEm)
{
  uint32_t v1;
  int r_no_2;
  R332_WORK_mb *r332Work;
  double Seq_frame;
  R332_WORK_mb *r332Work2;
  float v6;
  float v7;
  float v8[10];
  float v9;
  float v10;
  float v11[10];
  float v12;
  float v13;
  float v14[10];
  float v15;
  float v16;
  float v17[10];

  v12 = -42094.199;
  v13 = 15861.0;
  v1 = g_R332_work->field_90;
  v14[0] = 81852.703;
  v14[1] = -45909.102;
  v14[2] = 17360.9;
  v14[3] = 82094.797;
  v14[4] = -42094.0;
  v14[5] = 15861.0;
  v14[6] = 58030.102;
  v14[7] = -45909.102;
  v14[8] = 17360.9;
  v14[9] = 58270.801;
  v9 = -39097.199;
  v10 = 15861.0;
  v11[0] = 81905.398;
  v11[1] = -49058.301;
  v11[2] = 17360.9;
  v11[3] = 82042.0;
  v11[4] = -39097.199;
  v11[5] = 15861.0;
  v11[6] = 58083.301;
  v11[7] = -49058.301;
  v11[8] = 17360.9;
  v11[9] = 58271.199;
  v6 = -39098.898;
  v7 = 15861.0;
  v8[0] = 81898.602;
  v8[1] = -48904.398;
  v8[2] = 17360.9;
  v8[3] = 82048.898;
  v8[4] = -39098.898;
  v8[5] = 15861.0;
  v8[6] = 58076.5;
  v8[7] = -48904.398;
  v8[8] = 17360.9;
  v8[9] = 58224.801;
  v15 = 0.0;
  v16 = 1.5707964;
  v17[0] = 0.0;
  v17[1] = 0.0;
  r_no_2 = pEm->r_no_2_FE;
  v17[2] = -1.5707964;
  v17[8] = -1.5707964;
  v17[3] = 0.0;
  v17[4] = 0.0;
  v17[6] = 0.0;
  v17[7] = 0.0;
  v17[9] = 0.0;
  v17[5] = 1.5707964;
  switch ( r_no_2 )
  {
    case 0:
      Cockpit::lifeMeterDisp(&Cckpt, 0);
      KeyStop(0xF12000EFCF1000uLL);
      pEm->atari_2B4.m_flag_1A &= 0xFCFFu;
      pG->Flags_ROOM_0_174[0] |= 0x10000000u;
      pPL->pos_94.x = *(&v12 + 3 * v1);
      pPL->pos_94.y = v14[3 * v1 - 1];
      pPL->pos_94.z = v14[3 * v1];
      pPL->ang_A0.x = *(&v15 + 3 * v1);
      pPL->ang_A0.y = v17[3 * v1 - 1];
      pPL->ang_A0.z = v17[3 * v1];
      pPL->be_flag_4 &= ~0x10u;
      MotionSetCore(
        pEm,
        &pEm->Motion_1D8,
        (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x2C]),
        0,
        0xAu,
        (MOTION_FLAGS_mb)0x201u,
        0.0,
        0);
      r332Work = g_R332_work;
      g_R332_work->KeyCounter_A_84 = 0;
      r332Work->field_88 = 0;
      ++pEm->r_no_2_FE;
      goto LABEL_3;
    case 1:
LABEL_3:
      Seq_frame = pEm->Motion_1D8.Seq_frame_B8;
      pEm->m_DmgInfo_328.m_Timer_5 = 0x78;
      if ( (double)dword_81F964 <= Seq_frame )
      {
        if ( KeyTrgCheck(KEY_A) )
          ++g_R332_work->KeyCounter_A_84;
        cActionButton::setWii(
          &ActBtn,
          ACT_CLIMB,
          SCE_PRIO_12,
          0,
          0,
          ACTCTR_ENFORCE_EXEC,
          DISP_A_RAPID,
          DISP_A_RAPID,
          ACT_FUNC_NORMAL,
          0);
      }
      if ( pEm->Motion_1D8.Seq_frame_B8 > 9.6999998 && pEm->Motion_1D8.Seq_frame_B8 < 10.3 )
        SndCall(1u, 0x10u, &pPL->pos_94, 0, 0, 0);
      if ( pEm->Motion_1D8.Seq_frame_B8 > 23.700001 && pEm->Motion_1D8.Seq_frame_B8 < 24.299999 )
        SndCall(1u, 0x34u, &pPL->pos_94, 0, 0, 0);
      if ( pEm->Motion_1D8.Seq_frame_B8 > 29.70000076293945 && pEm->Motion_1D8.Seq_frame_B8 < 30.29999923706055 )
        SndCall(1u, 0x4Fu, &pPL->pos_94, 0, 0, 0);
      if ( MotionMove(pEm, 0) )
      {
        pPL->pos_94.x = *(&v9 + 3 * v1);
        pPL->pos_94.y = v11[3 * v1 - 1];
        pPL->pos_94.z = v11[3 * v1];
        pPL->ang_A0.x = *(&v15 + 3 * v1);
        pPL->ang_A0.y = v17[3 * v1 - 1];
        pPL->ang_A0.z = v17[3 * v1];
        MotionSetCore(
          pPL,
          &pPL->Motion_1D8,
          (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x2D]),
          0,
          0xAu,
          (MOTION_FLAGS_mb)0x205u,
          0.0,
          0);
        MotionMove(pEm, 0);
        ++pEm->r_no_2_FE;
      }
      break;
    case 2:
      pEm->m_DmgInfo_328.m_Timer_5 = 0x78;
      if ( KeyTrgCheck(KEY_A) )
        ++g_R332_work->KeyCounter_A_84;
      cActionButton::setWii(
        &ActBtn,
        ACT_CLIMB,
        SCE_PRIO_12,
        0,
        0,
        ACTCTR_ENFORCE_EXEC,
        DISP_A_RAPID,
        DISP_A_RAPID,
        ACT_FUNC_NORMAL,
        0);
      MotionMove(pEm, 0);
      r332Work2 = g_R332_work;
      ++g_R332_work->field_88;
      if ( r332Work2->field_88 > 0x5A )
      {
        pPL->pos_94.x = *(&v6 + 3 * v1);
        pPL->pos_94.y = v8[3 * v1 - 1];
        pPL->pos_94.z = v8[3 * v1];
        pPL->ang_A0.x = *(&v15 + 3 * v1);
        pPL->ang_A0.y = v17[3 * v1 - 1];
        pPL->ang_A0.z = v17[3 * v1];
        if ( (int)r332Work2->KeyCounter_A_84 <= 0xA )
        {
          DiedemoExec(0x28, 1u);
          pEm->atari_2B4.m_flag_1A &= 0xFCFFu;
          SndCall(1u, 0x4Au, &pPL->pos_94, 0, 0, 0);
          MotionSetCore(
            pEm,
            &pEm->Motion_1D8,
            (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x2F]),
            0,
            3u,
            (MOTION_FLAGS_mb)0x201u,
            0.0,
            0);
          MotionMove(pEm, 0);
          pEm->r_no_2_FE = 0xA;
        }
        else
        {
          MotionSetCore(
            pEm,
            &pEm->Motion_1D8,
            (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x2E]),
            0,
            3u,
            (MOTION_FLAGS_mb)0x201u,
            0.0,
            0);
          MotionMove(pEm, 0);
          g_R332_work->se_id_BC = SndStrPlayBlock(1, 0x2F, 0.0);
          ++pEm->r_no_2_FE;
        }
      }
      break;
    case 3:
      pEm->m_DmgInfo_328.m_Timer_5 = 0x78;
      if ( MotionMove(pEm, 0) )
      {
        pPL->be_flag_4 |= 0x10u;
        Flags_ROOM_UnsetBit(3u);
        pEm->atari_2B4.m_flag_1A |= 0x300u;
        Flags_STOP_UnsetBit(SPF_KEY_IDX);
        SceEventStart(0);
        SceEventEnd(0);
        EndPlDamage();
      }
      break;
    case 0xA:
      pEm->m_DmgInfo_328.m_Timer_5 = 0x78;
      if ( MotionMove(pEm, 0) )
      {
        pEm->be_flag_4 &= ~2u;
        ++pEm->r_no_2_FE;
      }
      break;
    default:
      return;
  }
}

//======================================================================
// R332ChkNearBridge
// FO: 0x003F6500 | RVA: 0x003F7100 | VA: 0x007F7100 | address: VERIFIED
// 1.1.0 FO: 0x003F76A0 | RVA: 0x003F82A0 | VA: 0x007F82A0 | code: same
// called by: R332BridgeTask
//======================================================================
int R332ChkNearBridge()
{
  int flagsRoom;
  int result;

  flagsRoom = pG->Flags_ROOM_0_174[2];
  result = 4;
  if ( flagsRoom < 0 )
  {
    result = 2;
    if ( pPL->ang_A0.y <= 0.0 )
      result = 3;
  }
  if ( (flagsRoom & 0x40000000) != 0 )
    return pPL->ang_A0.y <= 0.0;
  return result;
}

//======================================================================
// R332BridgeInit
// FO: 0x003F6570 | RVA: 0x003F7170 | VA: 0x007F7170 | address: VERIFIED
// 1.1.0 FO: 0x003F7710 | RVA: 0x003F8310 | VA: 0x007F8310 | code: same
// called by: nobody found
// call: int __usercall R332BridgeInit@<eax>(int result@<eax>, uint32_t a2@<edx>)
//======================================================================
int R332BridgeInit(int result, uint32_t a2)
{
  R332_WORK_mb *r332Work;

  r332Work = g_R332_work;
  g_R332_work->struct_9C[result].field_0 = a2;
  r332Work->struct_9C[result].field_4 = 0.0;
  return result;
}

//======================================================================
// R332BridgeOpened
// FO: 0x003F6590 | RVA: 0x003F7190 | VA: 0x007F7190 | address: VERIFIED
// 1.1.0 FO: 0x003F7730 | RVA: 0x003F8330 | VA: 0x007F8330 | code: same
// called by: R332EventS10, R332Init, R332Main, R332RocketShootMain
// call: void __usercall R332BridgeOpened(int a1@<ecx>, int a2)
//======================================================================
void R332BridgeOpened(int a1, int a2)
{
  R332_WORK_mb *r332Work;
  int idx2;
  int idx3;
  uint8_t Core_kind;
  cObjScr *ObjPtr;
  cObjScr *scrObj;
  cSat *pSat;
  cSat *pSat2;
  cSat *pSat3;
  cSat *pSat4;
  int v12;
  int v13;
  EST_ID id;
  uint32_t at_no;
  Vec newAng;

  r332Work = g_R332_work;
  g_R332_work->struct_9C[a1].field_0 = a2;
  r332Work->struct_9C[a1].field_4 = 0.0;
  if ( a1 )
  {
    idx2 = 0x11;
    Core_kind = 3;
    idx3 = 0x12;
    at_no = 6;
    v13 = 2;
    v12 = 3;
    id = 2 * (r332Work->struct_9C[a1].field_0 == 0) + 6;
  }
  else
  {
    idx2 = 0xF;
    idx3 = 0x10;
    Core_kind = 2;
    v13 = 0;
    at_no = 5;
    v12 = 1;
    id = 2 * (r332Work->struct_9C[0].field_0 == 0) + 5;
  }
  ObjPtr = SmdGetObjPtr(idx2);
  if ( ObjPtr )
  {
    scrObj = SmdGetObjPtr(idx3);
    if ( scrObj )
    {
      if ( g_R332_work->struct_9C[a1].field_0 )
      {
        newAng.x = ObjPtr->ang_A0.x;
        newAng.y = ObjPtr->ang_A0.y;
        newAng.z = -0.0;
        cModel::setAng(ObjPtr, &newAng);
        newAng.x = scrObj->ang_A0.x;
        newAng.y = scrObj->ang_A0.y;
        newAng.z = 0.0;
        cModel::setAng(scrObj, &newAng);
        pSat3 = g_R332_work->pSat_AC[v13];
        if ( pSat3 )
          cSat::setCoord(pSat3, &pPos[v13], &ObjPtr->ang_A0);
        pSat4 = g_R332_work->pSat_AC[v12];
        if ( pSat4 )
          cSat::setCoord(pSat4, &pPos[v12], &scrObj->ang_A0);
        SceAtSetEnable(at_no, 0);
        EffectEspDelete(ESP_CORE_FLAG_NO_SUSPEND, Core_kind, 0, 0);
        EffectEspgenDelete(ESP_CORE_FLAG_NO_SUSPEND, Core_kind, 0);
        EffectEfmDelete(ESP_CORE_FLAG_NO_SUSPEND, Core_kind, 0);
        EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, id, ESP_CORE_FLAG_NO_SUSPEND, Core_kind, 0, 0);
      }
      else
      {
        EffectEspDelete(ESP_CORE_FLAG_NO_SUSPEND, Core_kind, 0, 0);
        EffectEspgenDelete(ESP_CORE_FLAG_NO_SUSPEND, Core_kind, 0);
        EffectEfmDelete(ESP_CORE_FLAG_NO_SUSPEND, Core_kind, 0);
        EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, id, ESP_CORE_FLAG_NO_SUSPEND, Core_kind, 0, 0);
        SceAtSetEnable(at_no, 1);
        newAng.x = ObjPtr->ang_A0.x;
        newAng.y = ObjPtr->ang_A0.y;
        newAng.z = -flt_81F984;
        cModel::setAng(ObjPtr, &newAng);
        newAng.x = scrObj->ang_A0.x;
        newAng.y = scrObj->ang_A0.y;
        newAng.z = flt_81F988;
        cModel::setAng(scrObj, &newAng);
        pSat = g_R332_work->pSat_AC[v13];
        if ( pSat )
          cSat::setCoord(pSat, &pPos[v13], &ObjPtr->ang_A0);
        pSat2 = g_R332_work->pSat_AC[v12];
        if ( pSat2 )
          cSat::setCoord(pSat2, &pPos[v12], &scrObj->ang_A0);
      }
    }
  }
}

//======================================================================
// R332BridgeOpen
// FO: 0x003F6920 | RVA: 0x003F7520 | VA: 0x007F7520 | address: VERIFIED
// 1.1.0 FO: 0x003F7AC0 | RVA: 0x003F86C0 | VA: 0x007F86C0 | code: same
// called by: R332BridgeTask
// call: void __usercall R332BridgeOpen(int a1@<ecx>, int a2)
//======================================================================
void R332BridgeOpen(int a1, int a2)
{
  R332_WORK_mb *r332Work;
  int v4;
  int idx2;
  int idx3;
  EST_ID v7;
  cObjScr *ObjPtr;
  cObjScr *scrObj;
  double i;
  double Core_kinda2;
  cSat *pSat;
  cSat *pSat2;
  cSat *pSat3;
  cSat *pSat4;
  double j;
  double fRand1Ret;
  double fRand1Ret2;
  double v19;
  double v20;
  double v21;
  cSat *pSat5;
  cSat *pSat6;
  cSat *pSat7;
  cSat *pSat8;
  float v26;
  float ang;
  int v28;
  float v29;
  uint32_t at_no;
  float at_noa;
  EST_ID id;
  float ida;
  int v34;
  float j2;
  uint8_t Core_kind;
  float Core_kinda;
  Vec pos;
  Vec newAng;
  Vec vec2;

  r332Work = g_R332_work;
  g_R332_work->struct_9C[a1].field_0 = a2;
  r332Work->struct_9C[a1].field_4 = 0.0;
  v28 = a1;
  if ( a1 )
  {
    Core_kind = 3;
    v34 = 3;
    idx2 = 0x11;
    idx3 = 0x12;
    at_no = 6;
    v4 = 2;
    v7 = 2 * (r332Work->struct_9C[a1].field_0 == 0) + 6;
  }
  else
  {
    v4 = 0;
    idx2 = 0xF;
    idx3 = 0x10;
    at_no = 5;
    Core_kind = 2;
    v34 = 1;
    v7 = 2 * (r332Work->struct_9C[0].field_0 == 0) + 5;
  }
  id = v7;
  ObjPtr = SmdGetObjPtr(idx2);
  if ( ObjPtr )
  {
    scrObj = SmdGetObjPtr(idx3);
    if ( scrObj )
    {
      pos.x = (scrObj->pos_94.x + ObjPtr->pos_94.x) * 0.5;
      pos.y = (scrObj->pos_94.y + ObjPtr->pos_94.y) * 0.5;
      pos.z = 0.5 * (scrObj->pos_94.z + ObjPtr->pos_94.z);
      if ( g_R332_work->struct_9C[v28].field_0 )
      {
        SndCall(6u, 1u, &pos, 0, 0, 0);
        v29 = 0.0;
        v19 = 0.0;
        v20 = 50.0;
        while ( 1 )
        {
          v21 = v29;
          if ( v29 >= v20 )
            break;
          ang = flt_81F988 + (v19 - flt_81F988) * v21 / v20;
          vec2.x = ObjPtr->ang_A0.x;
          vec2.y = ObjPtr->ang_A0.y;
          v26 = flt_81F984 + v21 * (v19 - flt_81F984) / v20;
          vec2.z = -v26;
          cModel::setAng(ObjPtr, &vec2);
          newAng.x = scrObj->ang_A0.x;
          newAng.y = scrObj->ang_A0.y;
          newAng.z = ang;
          cModel::setAng(scrObj, &newAng);
          pSat5 = g_R332_work->pSat_AC[v4];
          if ( pSat5 )
            cSat::setCoord(pSat5, &pPos[v4], &ObjPtr->ang_A0);
          pSat6 = g_R332_work->pSat_AC[v34];
          if ( pSat6 )
            cSat::setCoord(pSat6, &pPos[v34], &scrObj->ang_A0);
          SceSleep(1u);
          v29 = pG->deltaTime_70 + v29;
          v20 = 50.0;
          v19 = 0.0;
        }
        vec2.x = ObjPtr->ang_A0.x;
        vec2.y = ObjPtr->ang_A0.y;
        vec2.z = -0.0;
        cModel::setAng(ObjPtr, &vec2);
        vec2.x = scrObj->ang_A0.x;
        vec2.y = scrObj->ang_A0.y;
        vec2.z = 0.0;
        cModel::setAng(scrObj, &vec2);
        pSat7 = g_R332_work->pSat_AC[v4];
        if ( pSat7 )
          cSat::setCoord(pSat7, &pPos[v4], &ObjPtr->ang_A0);
        pSat8 = g_R332_work->pSat_AC[v34];
        if ( pSat8 )
          cSat::setCoord(pSat8, &pPos[v34], &scrObj->ang_A0);
        SceAtSetEnable(at_no, 0);
        EffectEspDelete(ESP_CORE_FLAG_NO_SUSPEND, Core_kind, 0, 0);
        EffectEspgenDelete(ESP_CORE_FLAG_NO_SUSPEND, Core_kind, 0);
        EffectEfmDelete(ESP_CORE_FLAG_NO_SUSPEND, Core_kind, 0);
        EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, id, ESP_CORE_FLAG_NO_SUSPEND, Core_kind, 0, 0);
      }
      else
      {
        EffectEspDelete(ESP_CORE_FLAG_NO_SUSPEND, Core_kind, 0, 0);
        EffectEspgenDelete(ESP_CORE_FLAG_NO_SUSPEND, Core_kind, 0);
        EffectEfmDelete(ESP_CORE_FLAG_NO_SUSPEND, Core_kind, 0);
        EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, id, ESP_CORE_FLAG_NO_SUSPEND, Core_kind, 0, 0);
        SndCall(6u, 0, &pos, 0, 0, 0);
        SceAtSetEnable(at_no, 1);
        for ( i = 0.0; ; i = pG->deltaTime_70 + Core_kinda )
        {
          Core_kinda = i;
          Core_kinda2 = Core_kinda;
          if ( Core_kinda >= 10.0 )
            break;
          at_noa = (flt_81F988 - 0.0) * Core_kinda2 / 10.0 + 0.0;
          newAng.x = ObjPtr->ang_A0.x;
          newAng.y = ObjPtr->ang_A0.y;
          ida = Core_kinda2 * (flt_81F984 - 0.0) / 10.0 + 0.0;
          newAng.z = -ida;
          cModel::setAng(ObjPtr, &newAng);
          vec2.x = scrObj->ang_A0.x;
          vec2.y = scrObj->ang_A0.y;
          vec2.z = at_noa;
          cModel::setAng(scrObj, &vec2);
          pSat = g_R332_work->pSat_AC[v4];
          if ( pSat )
            cSat::setCoord(pSat, &pPos[v4], &ObjPtr->ang_A0);
          pSat2 = g_R332_work->pSat_AC[v34];
          if ( pSat2 )
            cSat::setCoord(pSat2, &pPos[v34], &scrObj->ang_A0);
          SceSleep(1u);
        }
        vec2.x = ObjPtr->ang_A0.x;
        vec2.y = ObjPtr->ang_A0.y;
        vec2.z = -flt_81F984;
        cModel::setAng(ObjPtr, &vec2);
        vec2.x = scrObj->ang_A0.x;
        vec2.y = scrObj->ang_A0.y;
        vec2.z = flt_81F988;
        cModel::setAng(scrObj, &vec2);
        pSat3 = g_R332_work->pSat_AC[v4];
        if ( pSat3 )
          cSat::setCoord(pSat3, &pPos[v4], &ObjPtr->ang_A0);
        pSat4 = g_R332_work->pSat_AC[v34];
        if ( pSat4 )
          cSat::setCoord(pSat4, &pPos[v34], &scrObj->ang_A0);
        for ( j = 0.0; ; j = pG->deltaTime_70 + j2 )
        {
          j2 = j;
          if ( j2 >= 5.0 )
            break;
          vec2.x = ObjPtr->ang_A0.x;
          vec2.y = ObjPtr->ang_A0.y;
          fRand1Ret = fRand1_1();
          vec2.z = (fRand1Ret * 3.141592741012573 / 180.0 + fRand1Ret * 3.141592741012573 / 180.0) * pG->deltaTime_70 - flt_81F984;
          cModel::setAng(ObjPtr, &vec2);
          newAng.x = scrObj->ang_A0.x;
          newAng.y = scrObj->ang_A0.y;
          fRand1Ret2 = fRand1_1();
          newAng.z = (fRand1Ret2 * 3.141592741012573 / 180.0 + fRand1Ret2 * 3.141592741012573 / 180.0) * pG->deltaTime_70 + flt_81F988;
          cModel::setAng(scrObj, &newAng);
          SceSleep(1u);
        }
      }
    }
  }
}

//======================================================================
// R332BridgeTask
// FO: 0x003F7080 | RVA: 0x003F7C80 | VA: 0x007F7C80 | address: VERIFIED
// 1.1.0 FO: 0x003F8220 | RVA: 0x003F8E20 | VA: 0x007F8E20 | code: same
// address taken by: R332EventS00End
//======================================================================
void R332BridgeTask(int param)
{
  int param2;
  double v2;
  R332_WORK_mb *r332Work;
  GLOBAL_WK *game;
  EST_ID id2;
  uint8_t Core_kind;
  uint32_t v7;
  int v8;
  int r332ChkNearBridgeRet;
  R332_WORK_mb *r332Work2;
  R332_WORK_mb *r332Work3;
  float v12;
  float deltaTime;
  uint32_t v14;
  uint32_t v15;
  float parama;

  param2 = param;
  if ( param )
  {
    v15 = 0x41;
    v14 = 9;
  }
  else
  {
    v15 = 0x40;
    v14 = 8;
  }
  v2 = 0.0;
  r332Work = g_R332_work;
  if ( g_R332_work->struct_9C[param].field_0 )
  {
    while ( 1 )
    {
      parama = v2;
      if ( parama >= 120.0 )
        break;
      SceSleep(1u);
      v2 = pG->deltaTime_70 + parama;
    }
    goto LABEL_39;
  }
  g_R332_work->struct_9C[param].field_4 = 0.0;
  while ( r332Work->struct_9C[param2].field_4 < 180.0 )
  {
    game = pG;
    if ( (pG->Flags_ROOM_0_174[0] & 0x100000) != 0 )
    {
      do
      {
        SceSleep(1u);
        game = pG;
      }
      while ( (pG->Flags_ROOM_0_174[0] & 0x100000) != 0 );
      r332Work = g_R332_work;
    }
    v12 = game->deltaTime_70 + 90.0;
    if ( v12 > (double)r332Work->struct_9C[param2].field_4 )
    {
      deltaTime = 90.0 - game->deltaTime_70;
      if ( deltaTime < (double)r332Work->struct_9C[param2].field_4 )
      {
        if ( param2 )
        {
          id2 = 4;
          Core_kind = 3;
        }
        else
        {
          id2 = 2;
          Core_kind = 2;
        }
        EffectEspDelete(ESP_CORE_FLAG_NO_SUSPEND, Core_kind, 0, 0);
        EffectEspgenDelete(ESP_CORE_FLAG_NO_SUSPEND, Core_kind, 0);
        EffectEfmDelete(ESP_CORE_FLAG_NO_SUSPEND, Core_kind, 0);
        EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, id2, ESP_CORE_FLAG_NO_SUSPEND, Core_kind, 0, 0);
        r332Work = g_R332_work;
        game = pG;
      }
    }
    v7 = 0x80000000 >> (v15 & 0x1F);
    v8 = 4 * (v15 >> 5) + 0x174;
    if ( (v7 & *(uint32_t *)(&game->IsDevConsole_0 + v8)) == 0 )
      goto LABEL_31;
    if ( r332Work->struct_9C[param].field_4 >= 120.0 )
    {
      r332ChkNearBridgeRet = R332ChkNearBridge();
      r332Work->field_90 = r332ChkNearBridgeRet;
      if ( r332ChkNearBridgeRet == 4 )
        goto LABEL_28;
      cActionButton::set(
        &ActBtn,
        ACT_JUMP_AT,
        SCE_PRIO_12,
        0,
        0,
        ACTCTR_EXACT_KEY|ACTCTR_ENFORCE_EXEC,
        DISP_L_R,
        ACT_FUNC_SCE,
        0);
      if ( Key.triggerRight_B && Key.triggerLeft_A
        || KeyTrgCheck_0(KEY_LB) && (Key.btn_on_18.lo & 0x800000) != 0
        || (Key.btn_on_18.lo & 0x400000) != 0 && KeyTrgCheck_0(KEY_RB) )
      {
        SetPlDamage(0, playerBridge);
        r332Work = g_R332_work;
        param2 = param;
        pG->Flags_ROOM_0_174[0] |= 0x10000000u;
        break;
      }
      r332Work2 = g_R332_work;
      if ( g_R332_work->struct_9C[param].field_4 < 150.0 )
      {
LABEL_28:
        game = pG;
      }
      else
      {
        game = pG;
        if ( ((0x80000000 >> (v14 & 0x1F)) & pG->Flags_ROOM_0_174[v14 >> 5]) == 0 )
        {
          g_R332_work->struct_9C[param].field_4 = 150.0;
          r332Work2->struct_9C[param].field_4 = 1.0 - pG->deltaTime_70 + 150.0;
          game = pG;
        }
      }
    }
    if ( (v7 & *(uint32_t *)(&game->IsDevConsole_0 + v8)) != 0 )
      game->Flags_ROOM_0_174[v14 >> 5] |= 0x80000000 >> (v14 & 0x1F);
    else
LABEL_31:
      game->Flags_ROOM_0_174[v14 >> 5] &= ~(0x80000000 >> (v14 & 0x1F));
    SceSleep(1u);
    r332Work = g_R332_work;
    param2 = param;
    g_R332_work->struct_9C[param].field_4 = pG->deltaTime_70 + g_R332_work->struct_9C[param].field_4;
  }
  if ( (pG->Flags_ROOM_0_174[0] & 0x10000000) == 0
    && ((0x80000000 >> (v15 & 0x1F)) & pG->Flags_ROOM_0_174[v15 >> 5]) != 0 )
  {
    SetPlDamage(0, playerDieBridge);
LABEL_39:
    r332Work = g_R332_work;
  }
  R332BridgeOpen(param2, r332Work->struct_9C[param2].field_0);
  while ( (pG->Flags_ROOM_0_174[0] & 0x10000000) != 0 )
    SceSleep(1u);
  r332Work3 = g_R332_work;
  if ( g_R332_work->struct_9C[param2].field_0 )
    g_R332_work->struct_9C[param2].field_0 = 0;
  else
    g_R332_work->struct_9C[param2].field_0 = 1;
  r332Work3->struct_9C[param2].field_4 = 0.0;
  g_R332_work->exec_handle_94[param2] = SceExec(0x14u, R332BridgeTask, (void *)param2, 0, SCE_PRIO_2, 0);
}

//======================================================================
// R332BossDownEnd
// FO: 0x003F75F0 | RVA: 0x003F81F0 | VA: 0x007F81F0 | address: VERIFIED
// 1.1.0 FO: 0x003F8790 | RVA: 0x003F9390 | VA: 0x007F9390 | code: same
// called by: R332BossDown
//======================================================================
void R332BossDownEnd()
{
  cEm *Ptr;
  cEm *em;

  Ptr = cEmWrap::getPtr(&g_R332_work->cEmWrap_A9_48);
  if ( Ptr )
  {
    Ptr->setNoSuspend(Ptr, 0);
    ((void (__thiscall *)(cEm *))Ptr->__vftable[1].endEvent)(Ptr);
  }
  em = cEmWrap::getPtr(&g_R332_work->cEmWrap_A8_44);
  if ( em )
    em->setNoSuspend(em, 0);
  pG->Flags_ROOM_0_174[0] &= ~0x100000u;
  CameraControl::Comeback(&CamCtrl, 0);
  SceEventEnd(0);
  SceExit();
}

//======================================================================
// R332RevaCommonMove
// FO: 0x003F7680 | RVA: 0x003F8280 | VA: 0x007F8280 | address: VERIFIED
// 1.1.0 FO: 0x003F8820 | RVA: 0x003F9420 | VA: 0x007F9420 | code: same
// called by: R332RevaCommonMoveDw, R332RevaCommonMoveUp
// call: void __usercall R332RevaCommonMove(int a1@<edi>, int a2)
//======================================================================
void R332RevaCommonMove(int a1, int a2)
{
  cObjScr *ObjPtr;
  float pos_y;
  float v5;
  float v6;

  v6 = 0.0;
  ObjPtr = SmdGetObjPtr((a1 != 1) + 0x20);
  SndCall(6u, 2u, &ObjPtr->pos_94, 0, 0, 0);
  ObjPtr->be_flag_4 |= 0x20u;
  while ( 1 )
  {
    v6 = pG->deltaTime_70 * 6.474999904632568 + v6;
    if ( a2 != 1 )
      break;
    pos_y = pG->deltaTime_70 * v6 + ObjPtr->pos_94.y;
    ObjPtr->pos_94.y = pos_y;
    if ( flt_81F924[a1] <= (double)pos_y )
    {
      ObjPtr->pos_94.y = flt_81F924[a1];
      return;
    }
LABEL_6:
    SceSleep(1u);
  }
  v5 = ObjPtr->pos_94.y - pG->deltaTime_70 * v6;
  ObjPtr->pos_94.y = v5;
  if ( flt_81F92C[a1] < (double)v5 )
    goto LABEL_6;
  ObjPtr->pos_94.y = flt_81F92C[a1];
}

//======================================================================
// R332ExecCraneEnd
// FO: 0x003F77A0 | RVA: 0x003F83A0 | VA: 0x007F83A0 | address: VERIFIED
// 1.1.0 FO: 0x003F8940 | RVA: 0x003F9540 | VA: 0x007F9540 | code: same
// called by: R332ExecCrane
//======================================================================
cPlayer *R332ExecCraneEnd()
{
  cPlayer *player;
  cPlayer *result;

  player = pPL;
  cDmgInfo::clear(&pPL->m_DmgInfo_328);
  player->endEvent(player, 0);
  player->m_Hokan_549 = 0xC;
  result = pPL;
  pPL->atari_2B4.m_flag_1A |= 0x300u;
  return result;
}

//======================================================================
// R332EventS00End
// FO: 0x003F77F0 | RVA: 0x003F83F0 | VA: 0x007F83F0 | address: VERIFIED
// 1.1.0 FO: 0x003F8990 | RVA: 0x003F9590 | VA: 0x007F9590 | code: same
// called by: R332EventS00, R332EventS00Cancel
//======================================================================
void R332EventS00End()
{
  cEm *Ptr;
  cEm *em;
  R332_WORK_mb *r332Work;
  uint8_t EmIdFromList;
  cEm *em2;
  Vec newPos;

  cEmWrap::setNoSuspend(&g_R332_work->cEmWrap_A9_48, 0);
  cEmWrap::setNoSuspend(&g_R332_work->cEmWrap_A8_44, 0);
  Ptr = cEmWrap::getPtr(&g_R332_work->cEmWrap_A9_48);
  if ( Ptr )
  {
    Ptr->__vftable[1].setNoItem(Ptr);
    PlRegistBoss(Ptr, 4u);
  }
  em = cEmWrap::getPtr(&g_R332_work->cEmWrap_A8_44);
  if ( em )
    em->__vftable[1].setNoItem(em);
  r332Work = g_R332_work;
  g_R332_work->struct_9C[0].field_0 = 0;
  r332Work->struct_9C[0].field_4 = 0.0;
  r332Work->struct_9C[1].field_0 = 0;
  r332Work->struct_9C[1].field_4 = 0.0;
  g_R332_work->exec_handle_94[0] = SceExec(0x14u, R332BridgeTask, 0, 0, SCE_PRIO_2, 0);
  g_R332_work->exec_handle_94[1] = SceExec(0x14u, R332BridgeTask, (void *)1, 0, SCE_PRIO_2, 0);
  pPL->setNoSuspend(pPL, 0);
  newPos.x = -32900.0;
  newPos.y = 15811.0;
  newPos.z = 47140.0;
  cModel::setPos(pPL, &newPos);
  newPos.x = 0.0;
  newPos.y = 0.76599997;
  newPos.z = 0.0;
  cModel::setAng(pPL, &newPos);
  pPL->endEvent(pPL, 0);
  EmIdFromList = GetEmIdFromList(0xA9u);
  EventMgr::EvtReadAram(&EvtMgr, "event/evd/r332s20.evd", EmIdFromList, 0, EvtReadNoBlock, 0);
  em2 = cEmWrap::getPtr(&g_R332_work->cEmWrap_A8_44);
  if ( em2 )
    Cckpt.m_LifeMeter_0.m_pEm_0 = em2;
  SndRoomBgmStart(0, 0);
  EstSet_0(pPL, 0xFFFFFFFF, 0, 0, 1u, 9u, ESP_CORE_FLAG_NO_SUSPEND, 4u, 0, 0);
  EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0xAu, ESP_CORE_FLAG_NO_SUSPEND, 4u, 0, 0);
  EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0xBu, ESP_CORE_FLAG_NO_SUSPEND, 5u, 0, 0);
  EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0xCu, ESP_CORE_FLAG_NO_SUSPEND, 5u, 0, 0);
  SceUpCut(2, 6, 8, UP_CUT_ATTR_NONE);
  Cockpit::lifeMeterDisp(&Cckpt, 1);
  IDSystem::dispSw(&IdSys, IDC_LIFE_METER, 1);
}

//======================================================================
// R332EventS10
// FO: 0x003F7AB0 | RVA: 0x003F86B0 | VA: 0x007F86B0 | address: VERIFIED
// 1.1.0 FO: 0x003F8C50 | RVA: 0x003F9850 | VA: 0x007F9850 | code: same
// address taken by: R332RocketShootEnd
//======================================================================
void R332EventS10()
{
  ROOM_SAVE_DATA *RoomSavePtr;
  R332_WORK_mb *r332Work;
  GLOBAL_WK *game;
  uint8_t EmIdFromList;

  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x40000000) == 0 )
  {
    RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
    RoomSavePtr->save_flg_4[0] |= 0x40000000u;
    EffectEspDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 6u, 0, 0);
    EffectEspgenDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 6u, 0);
    EffectEfmDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 6u, 0);
    r332Work = g_R332_work;
    if ( g_R332_work->exec_handle_94[0] )
    {
      SceKill(g_R332_work->exec_handle_94[0]);
      r332Work = g_R332_work;
    }
    if ( r332Work->exec_handle_94[1] )
    {
      SceKill(r332Work->exec_handle_94[1]);
      r332Work = g_R332_work;
    }
    r332Work->exec_handle_94[0] = 0;
    r332Work->exec_handle_94[1] = 0;
    R332BridgeOpened(0, 1);
    R332BridgeOpened(1, 1);
    pG->Flags_SYSTEM_0_54 |= SYS_SCREEN_STOP;
    game = pG;
    if ( (pG->Flags_ROOM_0_174[0] & 0x2000000) == 0 )
    {
      EmIdFromList = GetEmIdFromList(0xA9u);
      EventMgr::EvtReadExecEx(&EvtMgr, "event/evd/r332s10.evd", EmIdFromList, 0);
      game = pG;
    }
    game->Flags_SYSTEM_0_54 &= ~SYS_SCREEN_STOP;
    st3_setCountDownTimer(0x127D);
    st3_startCountDown();
    pG->Flags_SCENARIO_1_52D0[0] |= SCF_R332_BOSS_DIE;
    SceAtSetEnable(0, 1);
    SceAtSetEnable(9u, 0);
    pG->Flags_KEY_LOCK_3_52F8[0] |= KYF_ST3_26;
    SceAtSetEnable(1u, 0);
    SceAtSetEnable(2u, 0);
    SceSleep(1u);
    SceAtExecute(0x85u);
    pG->Flags_SCENARIO_2_52D4[0] |= SCF_R332_KEY_GET;
    while ( !SceAtItemFlgCk_0(0x85u) )
      SceSleep(1u);
    SceUpCut(3, 6, 8, UP_CUT_ATTR_NONE);
    SndBgmTblSet(0x332u, 1u);
    SndRoomStrStart(1u, 0, 1);
    SndRoomBgmStart(1u, 0);
    SndBgmTblSet(0x331u, 2u);
    cGameSave::save(&GameSave, pSaveData, 0xFFFFFFFF);
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0xFu, ESP_CORE_FLAG_NO_SUSPEND, 0, 0, 0);
    AchievementUnlock(9);
  }
}

//======================================================================
// R332EventS20
// FO: 0x003F7D70 | RVA: 0x003F8970 | VA: 0x007F8970 | address: VERIFIED
// 1.1.0 FO: 0x003F8F10 | RVA: 0x003F9B10 | VA: 0x007F9B10 | code: same
// address taken by: R332Main
//======================================================================
void R332EventS20()
{
  ROOM_SAVE_DATA *RoomSavePtr;
  uint8_t EmIdFromList;

  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x20000000u;
  pG->Flags_ROOM_0_174[0] |= 0x100000u;
  __EventSetForceEventExFlag(1);
  EmIdFromList = GetEmIdFromList(0xA9u);
  EventMgr::EvtReadExecEx(&EvtMgr, "event/evd/r332s20.evd", EmIdFromList, 0x2A0u);
  FadeSet(FADE_NO_SCENARIO, 0xFF000000, 0, 5u, 0, 0x80000000);
  __EventSetForceEventExFlag(0);
  pG->Flags_ROOM_0_174[0] &= ~0x100000u;
  SceAtSetEnable(0x84u, 1);
}

//======================================================================
// R332Em32RocketDie
// FO: 0x003F7E50 | RVA: 0x003F8A50 | VA: 0x007F8A50 | address: VERIFIED
// 1.1.0 FO: 0x003F8FF0 | RVA: 0x003F9BF0 | VA: 0x007F9BF0 | code: same
// called by: Evt_R332S10_Func
// call: int __usercall R332Em32RocketDie@<eax>(int result@<eax>)
//======================================================================
int R332Em32RocketDie(int result)
{
  if ( result )
  {
    for ( result = *(uint32_t *)(result + 0x15C); result; result = *(uint32_t *)(result + 0x14) )
    {
      *(uint8_t *)(result + 0x8C) = 0x30;
      *(uint8_t *)(result + 0x8D) = 0x30;
      *(uint8_t *)(result + 0x8E) = 0x30;
    }
  }
  return result;
}

//======================================================================
// R332ScrTrans
// FO: 0x003F7E90 | RVA: 0x003F8A90 | VA: 0x007F8A90 | address: VERIFIED
// 1.1.0 FO: 0x003F9030 | RVA: 0x003F9C30 | VA: 0x007F9C30 | code: same
// called by: Evt_R332S10_Func
//======================================================================
cObj *R332ScrTrans(bool onoff)
{
  int i;
  int j;
  int k;
  int m;
  int n;
  int ii;
  R332_WORK_mb *r332Work;
  cObj *pObjSmd;
  cObj *result;

  SmdSetTrans(0, onoff);
  SmdSetTrans(1, onoff);
  SmdSetTrans(4, onoff);
  SmdSetTrans(5, onoff);
  SmdSetTrans(6, onoff);
  SmdSetTrans(0x19, onoff);
  SmdSetTrans(0x1A, onoff);
  SmdSetTrans(0x2F, onoff);
  SmdSetTrans(0x30, onoff);
  SmdSetTrans(0x32, onoff);
  SmdSetTrans(0x33, onoff);
  SmdSetTrans(0x35, onoff);
  SmdSetTrans(0x46, onoff);
  SmdSetTrans(0x5D, onoff);
  SmdSetTrans(0x61, onoff);
  SmdSetTrans(0x62, onoff);
  SmdSetTrans(0x73, onoff);
  for ( i = 8; i <= 0x17; ++i )
    SmdSetTrans(i, onoff);
  for ( j = 0x1E; j <= 0x27; ++j )
    SmdSetTrans(j, onoff);
  for ( k = 0x29; k <= 0x2C; ++k )
    SmdSetTrans(k, onoff);
  for ( m = 0x38; m <= 0x41; ++m )
    SmdSetTrans(m, onoff);
  for ( n = 0x48; n <= 0x5A; ++n )
    SmdSetTrans(n, onoff);
  for ( ii = 0x79; ii <= 0x7B; ++ii )
    SmdSetTrans(ii, onoff);
  r332Work = g_R332_work;
  pObjSmd = g_R332_work->pObjSmd_0[0];
  if ( g_R332_work->pObjSmd_0[0] )
  {
    if ( onoff )
      pObjSmd->be_flag_4 |= 2u;
    else
      pObjSmd->be_flag_4 &= ~2u;
  }
  result = r332Work->pObjSmd_0[1];
  if ( result )
  {
    if ( onoff )
      result->be_flag_4 |= 2u;
    else
      result->be_flag_4 &= ~2u;
  }
  return result;
}

//======================================================================
// Evt_R332S00_Func
// FO: 0x003F8050 | RVA: 0x003F8C50 | VA: 0x007F8C50 | address: VERIFIED
// 1.1.0 FO: 0x003F91F0 | RVA: 0x003F9DF0 | VA: 0x007F9DF0 | code: same
// address taken by: R332Init
//======================================================================
void Evt_R332S00_Func(Event *pEvent)
{
  uint32_t FuncType;
  cObjScr *ObjPtr;
  cObjScr *scrObj;
  uint32_t *p_be_flag;
  uint32_t *p_be_flag2;
  int NowCut;
  cSmdWork *WorkPtr;
  cObjScr *scrObj2;
  cModel *model;
  float NowFrame;
  cObj18 *pMod;
  Vec newAng;
  Vec newPos;

  newPos.x = 0.0;
  FuncType = pEvent->FuncType_F0;
  newPos.y = 0.0;
  newPos.z = 0.0;
  newAng.x = 0.0;
  newAng.y = 0.0;
  newAng.z = 0.0;
  switch ( FuncType )
  {
    case 0:
      SmdSetTrans(0xA, 0);
      break;
    case 1:
      if ( pEvent->NowCut_A0 == 0xB )
      {
        NowFrame = pEvent->NowFrame_98;
        if ( FixedFrame::operator==(&NowFrame, 0) )
          SetShadowCamMoveSize(0.0);
      }
      else
      {
        NowFrame = pEvent->NowFrame_98;
        if ( FixedFrame::operator==(&NowFrame, 0) )
          ResetShadowCamMoveSize();
      }
      if ( !pEvent->NowCut_A0 )
      {
        NowFrame = pEvent->NowFrame_98;
        if ( FixedFrame::operator==(&NowFrame, 0) )
        {
          FadeSet_0(2, 0x28u, 0);
          ObjPtr = SmdGetObjPtr(0x24);
          scrObj = ObjPtr;
          if ( ObjPtr )
          {
            Event::SetMod(pEvent, "scr0000", (uint32_t)ObjPtr, 5u, 0, 2u, 0);
            cModel::setPos(scrObj, &newPos);
            cModel::setAng(scrObj, &newAng);
            scrObj->be_flag_4 |= 0x20u;
            Event::EspSetModelPtr(pEvent, scrObj);
          }
          if ( Event::GetMod(pEvent, (uint32_t *)&pMod, "evmc200", 0, 0) )
          {
            pMod->LightInfo_164.EnableMask_50 = 0x10;
            pMod->be_flag_4 |= 0x80u;
          }
        }
      }
      if ( pEvent->NowCut_A0 == 2 || pEvent->NowCut_A0 == 0xC || pEvent->NowCut_A0 == 0x11 )
      {
        NowFrame = pEvent->NowFrame_98;
        if ( FixedFrame::operator==(&NowFrame, 0) )
        {
          if ( Event::GetMod(pEvent, (uint32_t *)&pMod, "pl0200", 0, 0) )
          {
            p_be_flag2 = &pMod->be_flag_32C;
            if ( pMod != (cObj18 *)0xFFFFFCD4 )
            {
              if ( pMod->pObjChain_39C )
              {
                pMod->ObjChainFlagCommon_3A0 |= 0x4000000u;
                *(uint32_t *)(p_be_flag2[0x1C] + 4) &= ~2u;
              }
            }
          }
        }
      }
      else
      {
        NowFrame = pEvent->NowFrame_98;
        if ( FixedFrame::operator==(&NowFrame, 0) )
        {
          if ( Event::GetMod(pEvent, (uint32_t *)&pMod, "pl0200", 0, 0) )
          {
            p_be_flag = &pMod->be_flag_32C;
            if ( pMod != (cObj18 *)0xFFFFFCD4 )
            {
              if ( pMod->pObjChain_39C )
              {
                pMod->ObjChainFlagCommon_3A0 &= ~0x4000000u;
                *(uint32_t *)(p_be_flag[0x1C] + 4) |= 2u;
              }
            }
          }
        }
      }
      if ( pG->subCostume_4FCB == 1 )
      {
        NowFrame = pEvent->NowFrame_98;
        if ( FixedFrame::operator==(&NowFrame, 0) )
        {
          if ( Event::GetMod(pEvent, (uint32_t *)&pMod, "pl8200", 0, 0) )
          {
            Obj18CmfOn(pMod, EvtCmfTransNoCtr);
            pMod->be_flag_4 &= ~2u;
          }
          if ( Event::GetMod(pEvent, (uint32_t *)&pMod, "evmd100", 0, 0) )
          {
            Obj18CmfOn(pMod, EvtCmfTransNoCtr);
            pMod->be_flag_4 &= ~2u;
          }
        }
      }
      NowCut = pEvent->NowCut_A0;
      if ( NowCut >= 0xB && (NowCut <= 0xD || NowCut == 0x15) )
      {
        NowFrame = pEvent->NowFrame_98;
        if ( FixedFrame::operator==(&NowFrame, 0) )
        {
          if ( Event::GetMod(pEvent, (uint32_t *)&pMod, "pl0200", 0, 0) )
            pMod->be_flag_32C |= 0x40u;
        }
      }
      else
      {
        NowFrame = pEvent->NowFrame_98;
        if ( FixedFrame::operator==(&NowFrame, 0) && Event::GetMod(pEvent, (uint32_t *)&pMod, "pl0200", 0, 0) )
          pMod->be_flag_32C &= ~0x40u;
      }
      break;
    case 2:
      WorkPtr = SmdGetWorkPtr(0x24);
      scrObj2 = SmdGetObjPtr(0x24);
      model = scrObj2;
      if ( scrObj2 && WorkPtr )
      {
        cModel::setPos(scrObj2, &WorkPtr->Pos_0);
        cModel::setAng(model, &WorkPtr->Ang_C);
      }
      SmdSetTrans(0xA, 1);
      break;
    case 3:
      SndBgmTblSet(0x332u, 0);
      SndRoomStrStart(1u, 0, 1);
      pG->Flags_ROOM_0_174[0] |= 0x4000000u;
      break;
    default:
      return;
  }
}

//======================================================================
// Evt_R332S10_Func
// FO: 0x003F8510 | RVA: 0x003F9110 | VA: 0x007F9110 | address: VERIFIED
// 1.1.0 FO: 0x003F96B0 | RVA: 0x003FA2B0 | VA: 0x007FA2B0 | code: same
// address taken by: R332Init
//======================================================================
void Evt_R332S10_Func(Event *pEvent)
{
  Event *event;
  R332_WORK_mb *r332Work;
  int v3;
  int NowCut;
  cLight *light;
  cLight *light2;
  cLight *KindLight;
  cLight *light3;
  int NowCut2;
  int NowCut3;
  int *p_ChangeNowCut;
  int *p_ChangeNowCut2;
  uint32_t pAddr;

  event = pEvent;
  switch ( pEvent->FuncType_F0 )
  {
    case 0:
      setRoomEtcDisp(1u, 0, 1);
      r332Work = g_R332_work;
      v3 = *(uint32_t *)(g_R332_work->unk_ptr_38 + 4);
      if ( (v3 & 2) != 0 )
      {
        if ( v3 )
        {
          pG->Flags_ROOM_0_174[0] |= 0x200000u;
          *(uint32_t *)(r332Work->unk_ptr_38 + 4) &= ~2u;
        }
      }
      return;
    case 1:
      NowCut = pEvent->NowCut_A0;
      if ( NowCut == 0x11 )
      {
        pAddr = LODWORD(pEvent->NowFrame_98);
        if ( FixedFrame::operator==((float *)&pAddr, 0) )
        {
          if ( Event::GetMod(event, &pAddr, "obm3d00", 0, 0) )
          {
            KindLight = cLightMgr::getKindLight(&LightMgr, 1u);
            light3 = KindLight;
            if ( KindLight )
            {
              cLight::setParent(KindLight, (cModel *)pAddr);
              cLight::setTrans(light3, 1);
            }
          }
          if ( Event::GetMod(event, &pAddr, "obm3d00", 0, 0) )
          {
            light2 = cLightMgr::getKindLight(&LightMgr, 2u);
            if ( light2 )
            {
              cLight::setParent(light2, (cModel *)pAddr);
              goto LABEL_18;
            }
          }
        }
      }
      else if ( (uint32_t)(NowCut - 0x12) <= 1 )
      {
        pAddr = LODWORD(pEvent->NowFrame_98);
        if ( FixedFrame::operator==((float *)&pAddr, 0) )
        {
          if ( Event::GetMod(event, &pAddr, "evma500", 0, 0) )
          {
            light = cLightMgr::getKindLight(&LightMgr, 1u);
            light2 = light;
            if ( light )
            {
              cLight::setPartsNo(light, 1u);
              cLight::setParent(light2, (cModel *)pAddr);
LABEL_18:
              cLight::setTrans(light2, 1);
            }
          }
        }
      }
      NowCut2 = event->NowCut_A0;
      if ( NowCut2 )
      {
        if ( NowCut2 == 1 )
        {
          pAddr = LODWORD(event->NowFrame_98);
          if ( FixedFrame::operator==((float *)&pAddr, 0) )
            R332ScrTrans(1);
        }
      }
      else
      {
        pAddr = LODWORD(event->NowFrame_98);
        if ( FixedFrame::operator==((float *)&pAddr, 0) )
          R332ScrTrans(0);
      }
      NowCut3 = event->NowCut_A0;
      if ( NowCut3 )
      {
        if ( NowCut3 == 0xD )
        {
          pAddr = LODWORD(event->NowFrame_98);
          if ( FixedFrame::operator==((float *)&pAddr, 0x18) )
          {
            st3_setCountDownTimer(0x1518);
            st3_startCountDown();
          }
        }
      }
      else
      {
        pAddr = LODWORD(event->NowFrame_98);
        if ( FixedFrame::operator==((float *)&pAddr, 0) )
        {
          if ( Event::GetMod(event, (uint32_t *)&pEvent, "evmb500", 0, 0) )
            LOBYTE(pEvent[1].MaxCut_A4) = 0x20;
          if ( Event::GetMod(event, (uint32_t *)&pEvent, "evm9500", 0, 0) )
          {
            LOBYTE(pEvent[1].MaxCut_A4) = 0x20;
            pEvent->be_flag_4 |= 0x10u;
          }
          if ( Event::GetMod(event, (uint32_t *)&pEvent, "obm3d00", 0, 0) )
            pEvent->be_flag_4 |= 0x80u;
          if ( Event::GetMod(event, (uint32_t *)&pEvent, "em3100", 0, 0) )
          {
            pEvent->be_flag_4 |= 0x10u;
            if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x10000000) != 0 )
              R332Em32RocketDie((int)pEvent);
          }
          if ( Event::GetMod(event, (uint32_t *)&pEvent, "em3100a", 0, 0) )
          {
            pEvent->be_flag_4 |= 0x10u;
            if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x10000000) != 0 )
            {
              R332Em32RocketDie((int)pEvent);
              EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0x10u, ESP_CORE_FLAG_EVENT_SET|ESP_CORE_FLAG_NO_SUSPEND, 0, 0, 0);
            }
            else
            {
              EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0x11u, ESP_CORE_FLAG_EVENT_SET|ESP_CORE_FLAG_NO_SUSPEND, 0, 0, 0);
            }
          }
        }
      }
      switch ( event->NowCut_A0 )
      {
        case 9:
        case 0xA:
        case 0xC:
        case 0xD:
          pAddr = LODWORD(event->NowFrame_98);
          if ( FixedFrame::operator==((float *)&pAddr, 0) )
          {
            if ( Event::GetMod(event, (uint32_t *)&pEvent, "pl0200", 0, 0) )
            {
              p_ChangeNowCut = &pEvent[2].ChangeNowCut_10C;
              if ( pEvent != (Event *)0xFFFFFCD4 )
              {
                if ( LODWORD(pEvent[3].MatCamOya_50[1][3]) )
                {
                  LODWORD(pEvent[3].MatCamOya_50[2][0]) |= 0x4000000u;
                  *(uint32_t *)(p_ChangeNowCut[0x1C] + 4) &= ~2u;
                }
              }
            }
          }
          break;
        default:
          pAddr = LODWORD(event->NowFrame_98);
          if ( FixedFrame::operator==((float *)&pAddr, 0) )
          {
            if ( Event::GetMod(event, (uint32_t *)&pEvent, "pl0200", 0, 0) )
            {
              p_ChangeNowCut2 = &pEvent[2].ChangeNowCut_10C;
              if ( pEvent != (Event *)0xFFFFFCD4 )
              {
                if ( LODWORD(pEvent[3].MatCamOya_50[1][3]) )
                {
                  LODWORD(pEvent[3].MatCamOya_50[2][0]) &= ~0x4000000u;
                  *(uint32_t *)(p_ChangeNowCut2[0x1C] + 4) |= 2u;
                }
              }
            }
          }
          break;
      }
      return;
    case 2:
      if ( (pG->Flags_ROOM_0_174[0] & 0x200000) != 0 )
        *(uint32_t *)(g_R332_work->unk_ptr_38 + 4) |= 2u;
      setRoomEtcDisp(1u, 1, 1);
      R332ScrTrans(1);
      st3_setCountDownTimer(0x127D);
      st3_startCountDown();
      return;
    case 3:
      pG->Flags_ROOM_0_174[0] |= 0x2000000u;
      return;
    default:
      return;
  }
}

//======================================================================
// Evt_R332S20_Func
// FO: 0x003F8AD0 | RVA: 0x003F96D0 | VA: 0x007F96D0 | address: VERIFIED
// 1.1.0 FO: 0x003F9C70 | RVA: 0x003FA870 | VA: 0x007FA870 | code: same
// address taken by: R332Init
//======================================================================
void Evt_R332S20_Func(Event *pEvent)
{
  Event *event;
  int *p_ChangeNowCut;
  int *p_ChangeNowCut2;
  float NowFrame;

  event = pEvent;
  if ( pEvent->FuncType_F0 == 1 )
  {
    if ( !pEvent->NowCut_A0 )
    {
      NowFrame = pEvent->NowFrame_98;
      if ( FixedFrame::operator==(&NowFrame, 0) )
      {
        if ( Event::GetMod(event, (uint32_t *)&pEvent, "evm8900", 0, 0) )
        {
          pEvent[1].ModTbl_48.entries_4[2].name_0[0x14] = 0xA0;
          pEvent[1].ModTbl_48.entries_4[2].name_0[0x15] = 0xD0;
          pEvent[1].ModTbl_48.entries_4[2].name_0[0x16] = 0xE0;
          pEvent[1].ModTbl_48.entries_4[2].name_0[0x17] = 0xFF;
          pEvent->be_flag_4 |= 0x10u;
        }
        if ( Event::GetMod(event, (uint32_t *)&pEvent, "evm9200", 0, 0) )
        {
          pEvent[1].ModTbl_48.entries_4[2].name_0[0x14] = 0xFF;
          pEvent[1].ModTbl_48.entries_4[2].name_0[0x15] = 0x78;
          pEvent[1].ModTbl_48.entries_4[2].name_0[0x16] = 0x80;
          pEvent[1].ModTbl_48.entries_4[2].name_0[0x17] = 0xFF;
          pEvent->be_flag_4 |= 0x10u;
        }
      }
    }
    if ( event->NowCut_A0 == 1 )
    {
      NowFrame = event->NowFrame_98;
      if ( FixedFrame::operator==(&NowFrame, 0) )
      {
        if ( Event::GetMod(event, (uint32_t *)&pEvent, "pl0200", 0, 0) )
        {
          p_ChangeNowCut2 = &pEvent[2].ChangeNowCut_10C;
          if ( pEvent != (Event *)0xFFFFFCD4 )
          {
            if ( LODWORD(pEvent[3].MatCamOya_50[1][3]) )
            {
              LODWORD(pEvent[3].MatCamOya_50[2][0]) |= 0x4000000u;
              *(uint32_t *)(p_ChangeNowCut2[0x1C] + 4) &= ~2u;
            }
          }
        }
      }
    }
    else
    {
      NowFrame = event->NowFrame_98;
      if ( FixedFrame::operator==(&NowFrame, 0) )
      {
        if ( Event::GetMod(event, (uint32_t *)&pEvent, "pl0200", 0, 0) )
        {
          p_ChangeNowCut = &pEvent[2].ChangeNowCut_10C;
          if ( pEvent != (Event *)0xFFFFFCD4 )
          {
            if ( LODWORD(pEvent[3].MatCamOya_50[1][3]) )
            {
              LODWORD(pEvent[3].MatCamOya_50[2][0]) &= ~0x4000000u;
              *(uint32_t *)(p_ChangeNowCut[0x1C] + 4) |= 2u;
            }
          }
        }
      }
    }
    if ( pG->subCostume_4FCB == 1 )
    {
      NowFrame = event->NowFrame_98;
      if ( FixedFrame::operator==(&NowFrame, 0) )
      {
        if ( Event::GetMod(event, (uint32_t *)&pEvent, "pl8200", 0, 0) )
        {
          Obj18CmfOn((cObj18 *)pEvent, EvtCmfTransNoCtr);
          pEvent->be_flag_4 &= ~2u;
        }
      }
    }
  }
}

//======================================================================
// r332_setTexRender
// FO: 0x003F8D50 | RVA: 0x003F9950 | VA: 0x007F9950 | address: VERIFIED
// 1.1.0 FO: 0x003F9EF0 | RVA: 0x003FAAF0 | VA: 0x007FAAF0 | code: same
// called by: R332Init
//======================================================================
cModelInfo *r332_setTexRender()
{
  R332_WORK_mb *r332Work;
  TexRenderMng *pMgr;
  cObjScr *ObjPtr;
  cModelInfo *result;

  if ( GetTexRenderMgr(&g_R332_work->pMgr_5C) )
  {
    r332Work = g_R332_work;
    *(uint16_t *)&stru_87C1D0.num_0 = 1;
    byte_87C1D4 = 0xF7;
    byte_87C1D5 = g_R332_work->pMgr_5C->m_Tex_no_28;
    g_R332_work->pMgr_5C->m_Rep_type_34 = 1;
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0, (ESP_CORE_FLG)(r332Work->pMgr_5C->m_Core_flg_2A | 1), 0, 0, 0);
  }
  else
  {
    cLog::err_nullsubver(0, 0, "setTexRender() : Manager alloc failed!!");
  }
  pMgr = g_R332_work->pMgr_5C;
  pMgr->m_H_size_30 = 0xD0;
  pMgr->m_W_size_2C = 0xD0;
  ObjPtr = SmdGetObjPtr(0x77);
  cModelInfo::setTexBlendTbl(ObjPtr->pModelInfo_15C, &stru_87C1D0);
  cModelInfo::setBlendRatio(ObjPtr->pModelInfo_15C, 0xFFu);
  cModelInfo::setBlendType(ObjPtr->pModelInfo_15C, TEXANM_BLND_ALPHA);
  result = ObjPtr->pModelInfo_15C;
  result->color_8C.a = 0xF0;
  return result;
}

//======================================================================
// R332BossDown
// FO: 0x003F8E60 | RVA: 0x003F9A60 | VA: 0x007F9A60 | address: VERIFIED
// 1.1.0 FO: 0x003FA000 | RVA: 0x003FAC00 | VA: 0x007FAC00 | code: same
// address taken by: R332Main
//======================================================================
void R332BossDown()
{
  cEm *Ptr;
  cEm *em;
  cEm *em2;
  cEm *em3;
  cModel *pM;

  SceEventStart(1);
  pG->Flags_ROOM_0_174[0] |= 0x100000u;
  EffectEventDelete();
  Ptr = cEmWrap::getPtr(&g_R332_work->cEmWrap_A9_48);
  em = Ptr;
  if ( Ptr )
  {
    CameraControl::deleteAttachCamera(&CamCtrl, Ptr->Motion_1D8.attachCamera_CC, Ptr);
    em->setNoSuspend(em, 1);
    ((void (__thiscall *)(cEm *))em->__vftable[1].beginEvent)(em);
  }
  em2 = cEmWrap::getPtr(&g_R332_work->cEmWrap_A8_44);
  if ( em2 )
    em2->setNoSuspend(em2, 1);
  CameraControl::clearAttachCamera(&CamCtrl);
  SceSetEventCancel(1, R332BossDownEnd, 0, 0xFFFFFFFF, 1);
  em3 = cEmWrap::getPtr(&g_R332_work->cEmWrap_A9_48);
  pM = em3;
  if ( em3 && !MotionGetState(em3) )
  {
    do
      SceSleep(1u);
    while ( !MotionGetState(pM) );
  }
  SceSetEventCancel(0, 0, 0, 0xFFFFFFFF, 1);
  R332BossDownEnd();
}

//======================================================================
// R332RocketShootEnd
// FO: 0x003F8F80 | RVA: 0x003F9B80 | VA: 0x007F9B80 | address: VERIFIED
// 1.1.0 FO: 0x003FA120 | RVA: 0x003FAD20 | VA: 0x007FAD20 | code: same
// called by: R332RocketShootMain
//======================================================================
void R332RocketShootEnd(void *a1)
{
  cEm *Ptr;
  cEm *em;
  cEm *em2;
  cObjLauncher *pWep;

  FadeSet(FADE_NO_SCENARIO, 0, 0xFF000000, 0, 0, 0);
  pG->Flags_SYSTEM_0_54 |= SYS_SCREEN_STOP;
  SceSleep(1u);
  FadeKill(FADE_NO_SCENARIO);
  Ptr = cEmWrap::getPtr(&g_R332_work->cEmWrap_A9_48);
  em = Ptr;
  if ( Ptr )
  {
    Ptr->setNoSuspend(Ptr, 0);
    ((void (__thiscall *)(cEm *))em->__vftable[1].setItem)(em);
  }
  em2 = cEmWrap::getPtr(&g_R332_work->cEmWrap_A8_44);
  if ( em2 )
    em2->setNoSuspend(em2, 0);
  if ( g_R332_work->pObj_64 )
  {
    cObjMgr::destroy(&ObjMgr, g_R332_work->pObj_64);
    g_R332_work->pObj_64 = 0;
  }
  pPL->setNoSuspend(pPL, 0);
  pPL->be_flag_4 |= 2u;
  pPL->endEvent(pPL, 0);
  pPL->pos_94.x = -53000.0;
  pPL->pos_94.y = 17500.0;
  pPL->pos_94.z = 82500.0;
  pPL->ang_A0.x = 0.0;
  pPL->ang_A0.y = 3.1400001;
  pPL->ang_A0.z = 0.0;
  pPL->atari_2B4.m_flag_1A |= 0x300u;
  if ( !a1 )
  {
    cObjWep::setDisp(pPL->Wep_7D8->m_pWep_34, 0, 0);
    cObjWep::setDisp(pPL->Wep_7D8->m_pWep_34, 1, 0);
    cObjWep::setDisp(pPL->Wep_7D8->m_pWep_34, 2, 0);
    pWep = (cObjLauncher *)pPL->Wep_7D8->m_pWep_34;
    if ( pWep )
    {
      cObjLauncher::grip(pWep, 0);
      cObjLauncher::drop(pWep, 0);
      pWep->pos_94.x = pPL->pos_94.x;
      pWep->pos_94.y = pPL->pos_94.y + 200.0;
      pWep->pos_94.z = pPL->pos_94.z;
    }
    pPL->Wep_7D8->m_pWep_34->setNoSuspend(pPL->Wep_7D8->m_pWep_34, 0);
  }
  EffectEspDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 7u, 0, 0);
  EffectEspgenDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 7u, 0);
  EffectEfmDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 7u, 0);
  SceExec(0x14u, R332EventS10, 0, 0, SCE_PRIO_2, 0);
  pG->Flags_SYSTEM_0_54 &= ~SYS_SCREEN_STOP;
  SceEventEnd(0);
  pG->Flags_STATUS_2_5024[0] &= ~STA_ESP_COMPULSION_NOSUSPEND;
  SceExit();
}

//======================================================================
// R332RevaCommonMoveDw
// FO: 0x003F9290 | RVA: 0x003F9E90 | VA: 0x007F9E90 | address: VERIFIED
// 1.1.0 FO: 0x003FA430 | RVA: 0x003FB030 | VA: 0x007FB030 | code: same
// address taken by: R332ExecCrane
//======================================================================
void R332RevaCommonMoveDw(void *a1)
{
  R332RevaCommonMove((int)a1, 0);
}

//======================================================================
// R332RevaCommonMoveUp
// FO: 0x003F92B0 | RVA: 0x003F9EB0 | VA: 0x007F9EB0 | address: VERIFIED
// 1.1.0 FO: 0x003FA450 | RVA: 0x003FB050 | VA: 0x007FB050 | code: same
// address taken by: R332ExecCrane
//======================================================================
void R332RevaCommonMoveUp(void *a1)
{
  R332RevaCommonMove((int)a1, 1);
  SceAtSetEnable((a1 != 0) + 1, 1);
}

//======================================================================
// R332ExecCrane
// FO: 0x003F92F0 | RVA: 0x003F9EF0 | VA: 0x007F9EF0 | address: VERIFIED
// 1.1.0 FO: 0x003FA490 | RVA: 0x003FB090 | VA: 0x007FB090 | code: same
// address taken by: R332Init
//======================================================================
void R332ExecCrane(int param)
{
  uint32_t *pRoom;
  uint16_t *v2;
  double v3;
  uint32_t *pRoom2;
  uint16_t *v5;
  cObj *obj;
  CAMERA *p_levelCamera;
  Vec *p_Target;
  double v9;
  double deltaTime;
  double v11;
  Vec *p_world;
  uint32_t i;
  cEmHit *pEmHit;
  R332_WORK_mb *r332Work;
  float rad;
  float rada;
  float radb;
  float v19;
  EST_ID id;
  uint32_t flag_index;
  uint16_t *pMot;
  float v23;
  float v24;
  int v25;
  float sqrtfRet;
  int v27;
  uint32_t at_no;
  uint32_t v29;
  cEm *Ptr;
  cParts *PartsPtr;
  float sqrtfRet2;
  cParts *part;
  float sqrtfRet3;
  cModel *pMod;
  float v36;
  float atan2fRet;
  float v38;
  float rad2;
  char v40;
  char v41;
  Vec newPos;
  Vec a;
  float m[3][4];

  if ( (dword_87C1FC & 1) == 0 )
  {
    dword_87C1FC |= 1u;
    flt_87C1F8 = SQRTF(80000000.0);
  }
  v41 = 0;
  v40 = 0;
  if ( param )
  {
    pRoom2 = pG->pRoom_40;
    a.x = -36800.0;
    v5 = (uint16_t *)((char *)pG->pRoom_40 + pRoom2[0x24]);
    a.y = 17811.0;
    a.z = 88220.0;
    at_no = 2;
    pMot = v5;
    v19 = 3.1400001;
    v29 = 2;
    flag_index = 7;
    v24 = 165.0;
    id = 0x12;
    v3 = -145.0;
  }
  else
  {
    pRoom = pG->pRoom_40;
    a.x = -51330.0;
    v2 = (uint16_t *)((char *)pG->pRoom_40 + pRoom[0x23]);
    a.y = 19311.301;
    at_no = 1;
    a.z = 51790.0;
    pMot = v2;
    v29 = 1;
    v19 = 0.0;
    flag_index = 6;
    id = 0x13;
    v24 = -15.0;
    v3 = 35.0;
  }
  v23 = v3;
  obj = g_R332_work->pObjSmd_0[param];
  pMod = obj;
  if ( obj )
  {
    Ptr = cEmWrap::getPtr(&g_R332_work->cEmWrap_A9_48);
    if ( Ptr )
    {
      PartsPtr = cModel::getPartsPtr(obj, 0);
      if ( PartsPtr )
      {
        part = cModel::getPartsPtr(obj, 4);
        if ( part )
        {
          SceAtSetEnable(at_no, 0);
          pPL->beginEvent(pPL, 0);
          newPos.x = a.x;
          newPos.y = a.y;
          newPos.z = a.z;
          cModel::setPos(pPL, &newPos);
          newPos.x = 0.0;
          newPos.y = v19;
          newPos.z = 0.0;
          cModel::setAng(pPL, &newPos);
          v25 = 1;
          v27 = 0;
          while ( 1 )
          {
            if ( (PlGetStatus() & 0x20000) == 0 )
            {
              R332ExecCraneEnd();
              SceAtSetEnable(at_no, 1);
              return;
            }
            if ( KeyTrgCheck(KEY_CANCEL) )
            {
              R332ExecCraneEnd();
              SceAtSetEnable(at_no, 1);
              SubScreenWait(2);
              return;
            }
            if ( !v27 )
            {
              pPL->atari_2B4.m_flag_1A &= 0xFCFFu;
              cModel::motionSet(
                pPL,
                (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x34]),
                3u,
                0,
                (MOTION_FLAGS_mb)0x200u,
                0);
              v27 = 1;
              goto LABEL_36;
            }
            if ( v27 == 1 )
              break;
            if ( v27 == 2 )
            {
              cActionButton::setWii(
                &ActBtn,
                ACT_OPERATION,
                SCE_PRIO_5,
                0,
                0,
                ACTCTR_ENFORCE_EXEC,
                DISP_A_NORMAL,
                DISP_A_NORMAL,
                ACT_FUNC_NORMAL,
                0);
              v36 = 0.0;
              p_levelCamera = &g_R332_work->levelCamera_C0;
              p_Target = &g_R332_work->levelCamera_C0.CamPoint_A4.Target_C;
              a.x = g_R332_work->levelCamera_C0.CamPoint_A4.Target_C.x
                  - g_R332_work->levelCamera_C0.CamPoint_A4.Campos_0.x;
              a.y = g_R332_work->levelCamera_C0.CamPoint_A4.Target_C.y
                  - g_R332_work->levelCamera_C0.CamPoint_A4.Campos_0.y;
              a.z = g_R332_work->levelCamera_C0.CamPoint_A4.Target_C.z
                  - g_R332_work->levelCamera_C0.CamPoint_A4.Campos_0.z;
              atan2fRet = atan2f(a.z, a.x);
              v38 = atan2fRet * 57.29577791868205;
              eprintf(0x14C, 0xC8, 0, 0, "%f");
              if ( param )
              {
                v11 = v38;
                if ( v38 >= 0.0 || v23 > v11 )
                {
                  if ( KeyOnCheck_0(KEY_LEFT) )
                    v36 = pG->deltaTime_70 * 2.5 + 0.0;
                  v11 = v38;
                }
                if ( (v11 <= 0.0 || v24 < v11) && KeyOnCheck_0(KEY_RIGHT) )
                {
                  v9 = v36;
                  deltaTime = pG->deltaTime_70;
LABEL_32:
                  v36 = v9 - deltaTime * 2.5;
                }
              }
              else
              {
                if ( v23 > (double)v38 && KeyOnCheck_0(KEY_LEFT) )
                  v36 = pG->deltaTime_70 * 2.5 + 0.0;
                if ( v24 < (double)v38 && KeyOnCheck_0(KEY_RIGHT) )
                {
                  v9 = v36;
                  deltaTime = pG->deltaTime_70;
                  goto LABEL_32;
                }
              }
              rad2 = v36 * 0.01745329238474369;
              PSMTXRotRad(m, 0x79, rad2);
              PSMTXMultVecSR(m, &a, &a);
              PSVECAdd(&a, &p_levelCamera->CamPoint_A4.Campos_0, p_Target);
              p_levelCamera->CamPoint_A4.Roll_18 = 0.0;
              CameraSetOrientationRoll(p_levelCamera);
              CamCtrl.m_pExtraCamera_250 = p_levelCamera;
              if ( KeyTrgCheck_0(KEY_A) )
              {
                cDmgInfo::set(&pPL->m_DmgInfo_328, 0, 0x80u);
                cModel::motionSet(
                  pPL,
                  (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x36]),
                  5u,
                  0,
                  (MOTION_FLAGS_mb)0x200u,
                  0);
                SceExec(0x14u, R332RevaCommonMoveDw, (void *)param, 0, SCE_PRIO_2, 0);
                v25 = 0;
                v27 = 3;
              }
LABEL_35:
              obj = (cObj *)pMod;
            }
LABEL_36:
            SceSleep(1u);
            if ( !v25 )
            {
              while ( !MotionGetState(pPL) )
                SceSleep(1u);
              cModel::motionSet(
                pPL,
                (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x37]),
                5u,
                0,
                (MOTION_FLAGS_mb)0x200u,
                0);
              p_world = &PartsPtr->world_70;
              rad = GetDistanceXZ(&PartsPtr->world_70, &part->world_70);
              sqrtfRet2 = SQRTF(rad);
              rada = GetDistance_0(p_world, &Ptr->pos_94);
              sqrtfRet3 = SQRTF(rada);
              if ( sqrtfRet2 + flt_87C1F8 <= sqrtfRet3 || Ptr->hp_324 <= 0 )
              {
                MotionSetCore(obj, &obj->Motion_1D8, pMot, 0, 3u, (MOTION_FLAGS_mb)0x301u, 0.0, 0);
                while ( !MotionGetState(pPL) )
                  SceSleep(1u);
                v40 = 1;
                R332ExecCraneEnd();
              }
              else
              {
                v41 = 1;
                Ptr->__vftable[2].cUnit_dtor(Ptr, param);
                CameraControl::deleteAttachCamera(&CamCtrl, pPL->Motion_1D8.attachCamera_CC, pPL);
                MotionSetCore(obj, &obj->Motion_1D8, pMot, 0, 3u, (MOTION_FLAGS_mb)0x201u, 0.0, 0);
                while ( !MotionGetState(pPL) )
                  SceSleep(1u);
                cPlayer::motionSet(
                  pPL,
                  *(uint16_t **)pPL->m_MotTbl_46C,
                  *((uint16_t **)pPL->m_MotTbl_46C + 1),
                  *((uint16_t **)pPL->m_MotTbl_46C + 0x5F),
                  *((uint16_t **)pPL->m_MotTbl_46C + 0x60),
                  0xCu,
                  0,
                  (MOTION_FLAGS_mb)0);
              }
              SndCall(6u, 3u, &pPL->pos_94, 0, 0, 0);
              if ( !MotionGetState(obj) )
              {
                for ( i = 0x80000000 >> (v29 & 0x1F); ; i = 0x80000000 >> (v29 & 0x1F) )
                {
                  if ( (i & pG->Flags_ROOM_0_174[v29 >> 5]) == 0 && v41 == 1 )
                  {
                    pEmHit = g_R332_work->pEmHit_3C[param];
                    if ( pEmHit
                      && (radb = GetDistance_0(&pEmHit->childParts_F4->cEm::cModel::world_70, &Ptr->pos_94),
                          sqrtfRet = SQRTF(radb),
                          flt_87C1F8 > (double)sqrtfRet) )
                    {
                      ((void (__thiscall *)(cEm *, Vec *))Ptr->__vftable[1].matUpdate)(
                        Ptr,
                        &pEmHit->childParts_F4->cEm::cModel::world_70);
                      Flags_ROOM_SetBit(v29);
                      RoomFlagSet_mb(flag_index, pG->curRoomId_4FAC);
                      r332Work = g_R332_work;
                      obj = (cObj *)pMod;
                      g_R332_work->pObjSmd2_8[5 * param]->be_flag_4 &= ~2u;
                      r332Work->pObjSmd2_8[5 * param + 1]->be_flag_4 &= ~2u;
                      r332Work->pObjSmd3_mb_10[5 * param]->be_flag_4 &= ~2u;
                      r332Work->pObjSmd3_mb_10[5 * param + 1]->be_flag_4 &= ~2u;
                      r332Work->pObjSmd3_mb_10[5 * param + 2]->be_flag_4 &= ~2u;
                      ModelInfoSetTrans(pMod, 1u, 0);
                      EstSet_0(pMod, 0xFFFFFFFF, 0, 0, 1u, 0xEu, ESP_CORE_FLAG_NO_SUSPEND, 0, 0, 0);
                      EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, id, ESP_CORE_FLAG_NO_SUSPEND, 0, 0, 0);
                      SndCall(6u, 9u, &pPL->pos_94, 0, 0, 0);
                    }
                    else
                    {
                      obj = (cObj *)pMod;
                    }
                  }
                  SceSleep(1u);
                  if ( MotionGetState(obj) )
                    break;
                }
              }
              if ( !v40 )
              {
                CameraControl::deleteAttachCamera(&CamCtrl, obj->Motion_1D8.attachCamera_CC, obj);
                R332ExecCraneEnd();
              }
              if ( !RoomFlagCheck_mb(flag_index, pG->curRoomId_4FAC) )
                SceExec(0x14u, R332RevaCommonMoveUp, (void *)param, 0, SCE_PRIO_2, 0);
              pG->Flags_ROOM_0_174[v29 >> 5] &= ~(0x80000000 >> (v29 & 0x1F));
              return;
            }
          }
          if ( !MotionGetState(pPL) )
            goto LABEL_36;
          cModel::motionSet(
            pPL,
            (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x35]),
            5u,
            0,
            (MOTION_FLAGS_mb)0x204u,
            0);
          qmemcpy(&g_R332_work->levelCamera_C0, &pG->Camera_74, sizeof(g_R332_work->levelCamera_C0));
          v27 = 2;
          goto LABEL_35;
        }
      }
    }
  }
}

//======================================================================
// R332EventS00Cancel
// FO: 0x003F9EE0 | RVA: 0x003FAAE0 | VA: 0x007FAAE0 | address: VERIFIED
// 1.1.0 FO: 0x003FB080 | RVA: 0x003FBC80 | VA: 0x007FBC80 | code: same
// address taken by: R332EventS00
//======================================================================
void R332EventS00Cancel()
{
  SndBgmTblSet(0x332u, 0);
  SndRoomStrStart(1u, 0, 1);
  R332EventS00End();
}

//======================================================================
// R332RocketShootMain
// FO: 0x003F9F10 | RVA: 0x003FAB10 | VA: 0x007FAB10 | address: VERIFIED
// 1.1.0 FO: 0x003FB0B0 | RVA: 0x003FBCB0 | VA: 0x007FBCB0 | code: same
// address taken by: R332Main
//======================================================================
void R332RocketShootMain(void *param)
{
  void *param2;
  uint8_t EmIdFromList;
  R332_WORK_mb *r332Work;
  uint32_t sndStrPlayBlockRet;
  R332_WORK_mb *r332Work2;
  cEm *Ptr;
  cEm *em;
  cEm *em2;
  cEm *em3;
  cEm *em4;
  cEm_vtbl *v11;
  void (*setNoSuspend)(void);
  cObjLauncher *pWep;
  cModelInfo *pModelInfo;
  cObj *obj;
  cModel *model;
  cModelInfo *pModelInfo2;
  ATTACH_CAMERA *attachCamera;
  cObj *pObj2;
  ATTACH_CAMERA *attachCamera2;
  R332_WORK_mb *r332Work3;
  cEm *em5;
  cEm *em6;
  float s_time;
  Vec pos;
  Vec ang;

  param2 = param;
  EffectEspDelete(ESP_CORE_FLAG_NO_SUSPEND, 4u, 0, 0);
  EffectEspgenDelete(ESP_CORE_FLAG_NO_SUSPEND, 4u, 0);
  EffectEfmDelete(ESP_CORE_FLAG_NO_SUSPEND, 4u, 0);
  EffectEspgenDelete(ESP_CORE_FLAG_NO_SUSPEND, 5u, 0);
  EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0xDu, ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 6u, 0, 0);
  SndRoomStrStop(3);
  SndRoomBgmStop(0, 3);
  SndEventStrStop(0);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x20000000) == 0 )
    EventMgr::EvtFree(&EvtMgr, "event/evd/r332s20.evd");
  EmIdFromList = GetEmIdFromList(0xA9u);
  EventMgr::EvtReadAram(&EvtMgr, "event/evd/r332s10.evd", EmIdFromList, 0, EvtReadNoBlock, 0);
  pG->Flags_STATUS_2_5024[0] |= STA_ESP_COMPULSION_NOSUSPEND;
  SceEventStart(0);
  pG->Flags_SYSTEM_0_54 |= SYS_SCREEN_STOP;
  pG->Flags_SCENARIO_1_52D0[0] |= SCF_R332_BOSS_DIE;
  r332Work = g_R332_work;
  if ( g_R332_work->exec_handle_94[0] )
  {
    SceKill(g_R332_work->exec_handle_94[0]);
    r332Work = g_R332_work;
  }
  if ( r332Work->exec_handle_94[1] )
  {
    SceKill(r332Work->exec_handle_94[1]);
    r332Work = g_R332_work;
  }
  r332Work->exec_handle_94[0] = 0;
  r332Work->exec_handle_94[1] = 0;
  R332BridgeOpened(0, 1);
  R332BridgeOpened(1, 1);
  s_time = 0.0;
  g_R332_work->se_id_BC = 0;
  if ( param )
    sndStrPlayBlockRet = SndStrPlayBlock(1, 0xED, s_time);
  else
    sndStrPlayBlockRet = SndStrPlayBlock(1, 0xE8, s_time);
  r332Work2 = g_R332_work;
  g_R332_work->se_id_BC = sndStrPlayBlockRet;
  r332Work2->pl_pos_bak_6C = pPL->pos_94;
  r332Work2->pl_ang_bak_78 = pPL->ang_A0;
  pPL->atari_2B4.m_flag_1A &= 0xFCFFu;
  pPL->beginEvent(pPL, 0);
  pPL->setNoSuspend(pPL, 1);
  CameraControl::deleteAttachCamera(&CamCtrl, pPL->Motion_1D8.attachCamera_CC, pPL);
  Ptr = cEmWrap::getPtr(&g_R332_work->cEmWrap_A9_48);
  em = Ptr;
  if ( Ptr )
  {
    CameraControl::deleteAttachCamera(&CamCtrl, Ptr->Motion_1D8.attachCamera_CC, Ptr);
    em->setNoSuspend(em, 1);
  }
  em2 = cEmWrap::getPtr(&g_R332_work->cEmWrap_A8_44);
  em3 = em2;
  if ( em2 )
  {
    CameraControl::deleteAttachCamera(&CamCtrl, em2->Motion_1D8.attachCamera_CC, em2);
    em3->setNoSuspend(em3, 1);
  }
  CameraControl::clearAttachCamera(&CamCtrl);
  em4 = cEmWrap::getPtr(&g_R332_work->cEmWrap_A9_48);
  if ( em4 )
  {
    v11 = em4->__vftable;
    if ( param )
      setNoSuspend = (void (*)(void))v11[1].setNoSuspend;
    else
      setNoSuspend = (void (*)(void))v11[1].move;
    setNoSuspend();
  }
  SceSleep(1u);
  pG->Flags_SYSTEM_0_54 &= ~SYS_SCREEN_STOP;
  SceSetEventCancel(1, R332RocketShootEnd, param, 0xFFFFFFFF, 1);
  pG->Flags_ROOM_0_174[0] |= 0x2000000u;
  if ( !param )
  {
    pPL->pos_94.x = -53000.0;
    pPL->pos_94.y = 17500.0;
    pPL->pos_94.z = 82500.0;
    pPL->ang_A0.x = 0.0;
    pPL->ang_A0.y = 0.0;
    pPL->ang_A0.z = 0.0;
    MotionSetCore(
      pPL,
      &pPL->Motion_1D8,
      (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x30]),
      0,
      0,
      (MOTION_FLAGS_mb)0x200u,
      0.0,
      0);
    EstSet_0(pPL, 0xFFFFFFFF, 0, 0, 0x29u, 0x2Cu, ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 7u, 0, 0);
    cObjWep::setDisp(pPL->Wep_7D8->m_pWep_34, 0, 1);
    cObjWep::setDisp(pPL->Wep_7D8->m_pWep_34, 1, 1);
    cObjWep::setDisp(pPL->Wep_7D8->m_pWep_34, 2, 1);
    pWep = (cObjLauncher *)pPL->Wep_7D8->m_pWep_34;
    if ( pWep )
    {
      pModelInfo = pWep->pModelInfo_15C;
      if ( pModelInfo )
      {
        pModelInfo->color_8C.r = 0xA0;
        pWep->pModelInfo_15C->color_8C.g = 0xD0;
        pWep->pModelInfo_15C->color_8C.b = 0xE0;
        pWep->pModelInfo_15C->color_8C.a = 0xFF;
      }
      pWep->LightInfo_164.EnableMask_50 = pWep->LightInfo_164.EnableMask_50 & 0xEE | 1;
      cObjLauncher::grip(pWep, 1);
      cObjMgr::destroy(&ObjMgr, pWep->pRocket_38C);
      pWep->pRocket_38C = 0;
    }
    pPL->Wep_7D8->m_pWep_34->setNoSuspend(pPL->Wep_7D8->m_pWep_34, 1);
    pos.x = -53000.0;
    pos.y = 17500.0;
    pos.z = 82500.0;
    ang.x = 0.0;
    ang.y = 0.0;
    ang.z = 0.0;
    obj = SetObjSmd(
            (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x31],
            (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x32],
            &pos,
            &ang,
            0x10u,
            1);
    model = obj;
    g_R332_work->pObj_64 = obj;
    if ( obj )
    {
      pModelInfo2 = obj->pModelInfo_15C;
      if ( pModelInfo2 )
      {
        pModelInfo2->color_8C.r = 0xFF;
        model->pModelInfo_15C->color_8C.g = 0x78;
        model->pModelInfo_15C->color_8C.b = 0x80;
        model->pModelInfo_15C->color_8C.a = 0xFF;
      }
      model->LightInfo_164.EnableMask_50 = model->LightInfo_164.EnableMask_50 & 0xEE | 1;
      attachCamera = (ATTACH_CAMERA *)mem_alloc(0x98u, 0, 0, 1, 0xDu);
      model->be_flag_4 |= 0x1000u;
      model->Motion_1D8.attachCamera_CC = attachCamera;
      model->setNoSuspend(model, 1);
      MotionSetCore(
        model,
        &model->Motion_1D8,
        (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x33]),
        0,
        0,
        (MOTION_FLAGS_mb)0x200u,
        0.0,
        0);
      EstSet_0(model, 0xFFFFFFFF, 0, 0, 0x29u, 0x2Bu, ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 7u, 0, 0);
    }
    for ( ; !MotionGetState(pPL); pG->Flags_SYSTEM_0_54 &= ~SYS_SCREEN_STOP )
      SceSleep(1u);
    pPL->setNoSuspend(pPL, 1);
    pPL->be_flag_4 &= ~2u;
    pObj2 = g_R332_work->pObj_64;
    if ( pObj2 )
    {
      if ( !MotionGetState(g_R332_work->pObj_64) )
      {
        do
          SceSleep(1u);
        while ( !MotionGetState(pObj2) );
      }
      attachCamera2 = pObj2->Motion_1D8.attachCamera_CC;
      pObj2->be_flag_4 &= ~2u;
      CameraControl::deleteAttachCamera(&CamCtrl, attachCamera2, pObj2);
    }
    if ( g_R332_work->pObj_64 )
    {
      cObjMgr::destroy(&ObjMgr, g_R332_work->pObj_64);
      g_R332_work->pObj_64 = 0;
    }
    EffectEspDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 7u, 0, 0);
    EffectEspgenDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 7u, 0);
    EffectEfmDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 7u, 0);
    param2 = param;
  }
  pG->Flags_SYSTEM_0_54 &= ~SYS_SCREEN_STOP;
  pPL->setNoSuspend(pPL, 1);
  r332Work3 = g_R332_work;
  pPL->be_flag_4 &= ~2u;
  em5 = cEmWrap::getPtr(&r332Work3->cEmWrap_A9_48);
  em6 = em5;
  if ( em5 && cEm::checkStatus(em5, EM_STATUS_ACTIVE) )
  {
    do
      SceSleep(1u);
    while ( cEm::checkStatus(em6, EM_STATUS_ACTIVE) );
  }
  pG->Flags_ROOM_0_174[0] &= ~0x2000000u;
  SceSetEventCancel(0, 0, 0, 0xFFFFFFFF, 1);
  R332RocketShootEnd(param2);
}

//======================================================================
// R332EventS00
// FO: 0x003FA7E0 | RVA: 0x003FB3E0 | VA: 0x007FB3E0 | address: VERIFIED
// 1.1.0 FO: 0x003FB980 | RVA: 0x003FC580 | VA: 0x007FC580 | code: same
// address taken by: R332Init
//======================================================================
void R332EventS00()
{
  ROOM_SAVE_DATA *RoomSavePtr;
  uint8_t EmIdFromList;
  cEm *Ptr;
  Vec newPos;

  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x80000000) == 0 )
  {
    RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
    RoomSavePtr->save_flg_4[0] |= 0x80000000;
    pG->Flags_SYSTEM_0_54 |= SYS_SCREEN_STOP;
    SceSleep(1u);
    EmIdFromList = GetEmIdFromList(0xA9u);
    EventMgr::EvtReadExec(&EvtMgr, "event/evd/r332s00.evd", EmIdFromList, 0);
    GamePointBossReset();
    cEmWrap::setEm(&g_R332_work->cEmWrap_A8_44, 0xA8u, 0xFFFFFFFF, 1, 1, 1);
    cEmWrap::setEm(&g_R332_work->cEmWrap_A9_48, 0xA9u, 0xFFFFFFFF, 1, 1, 1);
    Ptr = cEmWrap::getPtr(&g_R332_work->cEmWrap_A9_48);
    if ( Ptr )
    {
      Cockpit::lifeMeterDisp(&Cckpt, 0);
      IDSystem::dispSw(&IdSys, IDC_LIFE_METER, 0);
      cEmWrap::setFlag(&g_R332_work->cEmWrap_A9_48, 1);
      cEmWrap::setFlag(&g_R332_work->cEmWrap_A8_44, 1);
      cEmWrap::setNoSuspend(&g_R332_work->cEmWrap_A9_48, 1u);
      cEmWrap::setNoSuspend(&g_R332_work->cEmWrap_A8_44, 1u);
      pPL->beginEvent(pPL, 0);
      pPL->setNoSuspend(pPL, 1);
      newPos.x = -29161.0;
      newPos.y = 15811.0;
      newPos.z = 61102.0;
      cModel::setPos(pPL, &newPos);
      newPos.x = 0.0;
      newPos.y = 3.1400001;
      newPos.z = 0.0;
      cModel::setAng(pPL, &newPos);
      if ( (pG->Flags_ROOM_0_174[0] & 0x4000000) == 0 )
      {
        SceSetEventCancel(1, R332EventS00Cancel, 0, 0xFFFFFFFF, 1);
        while ( !MotionGetState(Ptr) )
          SceSleep(1u);
      }
      SceSetEventCancel(0, 0, 0, 0xFFFFFFFF, 1);
      R332EventS00End();
    }
  }
}

//======================================================================
// R332Init
// FO: 0x003FAA70 | RVA: 0x003FB670 | VA: 0x007FB670 | address: VERIFIED
// 1.1.0 FO: 0x003FBC10 | RVA: 0x003FC810 | VA: 0x007FC810 | code: same
// address taken by: prologSt3
//======================================================================
void R332Init()
{
  R332_WORK_mb *r332Work;
  bool flag;
  char *strstrRet;
  char *strstrRet2;
  Vec *vec2;
  uint8_t EmIdFromList;
  cSat *sat;
  cSat *sat2;
  GLOBAL_WK *game;
  uint32_t v9;
  uint32_t *pRoom;
  uint32_t *pRoom2;
  uint32_t v12;
  uint16_t *v13;
  uint32_t v14;
  SCE_LEVEL *v15;
  cObj *obj;
  cModelInfo *modelInfo;
  Vec *vec3;
  cObj *obj2;
  int v20;
  cObj *obj3;
  Vec *vec4;
  cObj *pEm;
  int v24;
  cObjScr *ObjPtr;
  double pos_z;
  double z;
  GLOBAL_WK *game2;
  int v29;
  int v30;
  cObjPillar *objPillar;
  int v32;
  uint32_t at_no;
  SCE_LEVEL task_level;
  uint32_t trg_type;
  void (__cdecl *v36)(ElevatorParam *); // [esp-18h] [ebp-134h] BYREF
  ElevatorParam *v37; // [esp-14h] [ebp-130h]
  uint8_t v38; // [esp-10h] [ebp-12Ch]
  uint32_t v39; // [esp-Ch] [ebp-128h]
  uint32_t v40; // [esp-8h] [ebp-124h]
  Vec *v41; // [esp-4h] [ebp-120h]
  uint32_t start_seq_frame; // [esp+0h] [ebp-11Ch]
  uint32_t p_newPos; // [esp+4h] [ebp-118h]
  int v44; // [esp+14h] [ebp-108h]
  int v45; // [esp+18h] [ebp-104h]
  char *v46; // [esp+1Ch] [ebp-100h]
  char *v47; // [esp+20h] [ebp-FCh]
  int v48; // [esp+24h] [ebp-F8h]
  int v49; // [esp+28h] [ebp-F4h]
  float *v50; // [esp+2Ch] [ebp-F0h]
  SCE_LEVEL *v51; // [esp+30h] [ebp-ECh]
  float *v52; // [esp+34h] [ebp-E8h]
  void (__cdecl **v53)(ElevatorParam *); // [esp+38h] [ebp-E4h]
  int v54; // [esp+3Ch] [ebp-E0h]
  int v55; // [esp+40h] [ebp-DCh]
  uint32_t size; // [esp+44h] [ebp-D8h] BYREF
  uint32_t v57; // [esp+48h] [ebp-D4h] BYREF
  uint16_t room_no[2]; // [esp+4Ch] [ebp-D0h]
  float v59[3]; // [esp+50h] [ebp-CCh] BYREF
  Vec newPos; // [esp+5Ch] [ebp-C0h] BYREF
  Vec pos0; // [esp+68h] [ebp-B4h] BYREF
  Vec ang0; // [esp+74h] [ebp-A8h] BYREF
  Vec pAng; // [esp+80h] [ebp-9Ch] BYREF
  Vec pPos; // [esp+8Ch] [ebp-90h] BYREF
  float v65; // [esp+98h] [ebp-84h]
  float v66; // [esp+9Ch] [ebp-80h]
  float v67; // [esp+A0h] [ebp-7Ch]
  float v68; // [esp+A4h] [ebp-78h]
  float v69; // [esp+A8h] [ebp-74h]
  float v70; // [esp+ACh] [ebp-70h]
  Vec v71; // [esp+B0h] [ebp-6Ch] BYREF
  float v72; // [esp+BCh] [ebp-60h]
  float v73; // [esp+C0h] [ebp-5Ch]
  float v74; // [esp+C4h] [ebp-58h]
  float v75; // [esp+C8h] [ebp-54h]
  float v76; // [esp+CCh] [ebp-50h]
  float v77; // [esp+D0h] [ebp-4Ch]
  Vec ang; // [esp+D4h] [ebp-48h] BYREF
  float v79; // [esp+E0h] [ebp-3Ch]
  float v80; // [esp+E4h] [ebp-38h]
  float v81; // [esp+E8h] [ebp-34h]
  Vec pos; // [esp+ECh] [ebp-30h] BYREF
  float v83; // [esp+F8h] [ebp-24h]
  float v84; // [esp+FCh] [ebp-20h]
  float v85; // [esp+100h] [ebp-1Ch]
  uint16_t *pMot[5]; // [esp+104h] [ebp-18h]

  r332Work = (R332_WORK_mb *)mem_calloc(0x1B8u, 0, 0, 1, 0xDu);
  pG->Flags_STATUS_3_5028[0] |= STA_SAVEDATA_NO_UPDATE;
  v38 = 1;
  v37 = &param;
  v36 = SceElevator;
  trg_type = 0;
  task_level = SCE_LEVEL_ANY;
  at_no = 0;
  g_R332_work = r332Work;
  r332Work->pObj_64 = 0;
  r332Work->field_68 = 0;
  r332Work->exec_handle_94[0] = 0;
  r332Work->exec_handle_94[1] = 0;
  SceAtDataSet_exec(at_no, task_level, trg_type, v36, v37, v38);
  SceAtSetActColor(0, ACTCOL_DOOR);
  EventMgr::SetFunc(&EvtMgr, "evt_r332s00_func", Evt_R332S00_Func);
  EventMgr::SetFunc(&EvtMgr, "evt_r332s10_func", Evt_R332S10_Func);
  EventMgr::SetFunc(&EvtMgr, "evt_r332s20_func", Evt_R332S20_Func);
  EventMgr::SetFunc(&EvtMgr, "evt_r332s97_func", Evt_R332S00_Func);
  EventMgr::SetFunc(&EvtMgr, "evt_r332s98_func", Evt_R332S10_Func);
  EventMgr::SetFunc(&EvtMgr, "evt_r332s99_func", Evt_R332S20_Func);
  flag = (pG->Flags_SCENARIO_1_52D0[0] & SCF_R332_BOSS_DIE) == 0;
  p_newPos = 0;
  start_seq_frame = 2;
  if ( flag )
  {
    SceExec(0x14u, R332EventS00, 0, 2u, (SCE_PRIORITY)start_seq_frame, (cModel *)p_newPos);
    strstrRet = strstr("event/evd/r332s00.evd", "evd/");
    if ( strstrRet )
      cDvd::FileExistCheck(&Dvd, strstrRet, &size);
    strstrRet2 = strstr("event/evd/r332s10.evd", "evd/");
    if ( strstrRet2 )
      cDvd::FileExistCheck(&Dvd, strstrRet2, &v57);
    vec2 = (Vec *)size;
    if ( size <= v57 )
      vec2 = (Vec *)v57;
    p_newPos = (uint32_t)vec2;
    EmIdFromList = GetEmIdFromList(0xA9u);
    EventMgr::EvtReadAram(&EvtMgr, "event/evd/r332s00.evd", EmIdFromList, 0, EvtReadNoBlock, p_newPos);
    SceAtSetEnable(0, 0);
    SceAtSetEnable(9u, 1);
    pG->Flags_KEY_LOCK_3_52F8[0] &= ~KYF_ST3_26;
    SmdSetTrans(7, 0);
  }
  else
  {
    SceExec(0x14u, R332EmSetMain, 0, 0, (SCE_PRIORITY)start_seq_frame, (cModel *)p_newPos);
    st3_startCountDown();
    SceAtSetEnable(0, 1);
    SceAtSetEnable(9u, 0);
    pG->Flags_KEY_LOCK_3_52F8[0] |= KYF_ST3_26;
    SmdSetTrans(0xA, 1);
    SndBgmTblSet(0x332u, 1u);
    SndRoomStrStart(1u, 0, 1);
    SndRoomBgmStart(1u, 0);
    SndBgmTblSet(0x331u, 2u);
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0xFu, ESP_CORE_FLAG_NO_SUSPEND, 0, 0, 0);
  }
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x20000000) == 0 )
    SceAtSetEnable(0x84u, 0);
  R332BridgeOpened(0, 1);
  R332BridgeOpened(1, 1);
  EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 5u, ESP_CORE_FLAG_NO_SUSPEND, 2u, 0, 0);
  EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 6u, ESP_CORE_FLAG_NO_SUSPEND, 3u, 0, 0);
  pAng.x = 0.0;
  pAng.y = 0.0;
  pAng.z = 0.0;
  g_R332_work->pSat_AC[0] = cSatMgr::create(
                              &EatMgr,
                              (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[0x12]),
                              0,
                              ::pPos,
                              &pAng,
                              2u);
  g_R332_work->pSat_AC[1] = cSatMgr::create(
                              &EatMgr,
                              (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[0x12]),
                              0,
                              &::pPos[1],
                              &pAng,
                              4u);
  sat = cSatMgr::create(&EatMgr, (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[0x12]), 0, &::pPos[2], &pAng, 3u);
  p_newPos = 1;
  start_seq_frame = (uint32_t)&pAng;
  v41 = &::pPos[3];
  g_R332_work->pSat_AC[2] = sat;
  sat2 = cSatMgr::create(
         &EatMgr,
         (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[0x12]),
         0,
         v41,
         (Vec *)start_seq_frame,
         p_newPos);
  p_newPos = 0;
  start_seq_frame = 0;
  v41 = 0;
  v40 = 0;
  v39 = 0;
  g_R332_work->pSat_AC[3] = sat2;
  PlRegistMotion(
    (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x25],
    (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x26],
    0,
    0,
    0,
    0,
    0,
    v39,
    v40,
    (uint32_t)v41,
    start_seq_frame,
    p_newPos);
  game = pG;
  pos.x = 0.0;
  pos.y = 0.0;
  v9 = 0xF;
  pos.z = 0.0;
  v83 = 0.0;
  v48 = 6;
  v84 = 0.0;
  v49 = 7;
  v85 = 0.0;
  v44 = 0x21;
  ang.x = 0.0;
  v45 = 0x20;
  ang.y = 0.0;
  v54 = 8;
  ang.z = 0.0;
  v79 = 0.0;
  v80 = 0.0;
  v81 = 0.0;
  pRoom = pG->pRoom_40;
  pRoom2 = pRoom;
  v46 = (char *)pRoom + pRoom[0x21];
  v47 = (char *)pRoom + pRoom[0x22];
  pMot[0] = (uint16_t *)((char *)pRoom + pRoom[0x3A]);
  pMot[1] = (uint16_t *)((char *)pRoom + pRoom[0x3B]);
  pMot[2] = (uint16_t *)((char *)pRoom + pRoom[0x3C]);
  v12 = pRoom[0x3D];
  v13 = (uint16_t *)((char *)pRoom + pRoom[0x3E]);
  pMot[3] = (uint16_t *)((char *)pRoom2 + v12);
  pMot[4] = v13;
  v14 = 0;
  v15 = &task_level;
  v53 = &v36;
  size = 0;
  v51 = &task_level;
  v52 = &flt_81F924[-15];
  v57 = (uint32_t)&v32;
  v50 = &flt_81F92C[-15];
  while ( 1 )
  {
    obj = SetObjSmd(
            (uint32_t)game->pRoom_40 + game->pRoom_40[0x1F],
            (uint32_t)game->pRoom_40 + game->pRoom_40[0x20],
            (Vec *)((char *)&pos + v14),
            (Vec *)((char *)&ang + v14),
            0x10u,
            0);
    g_R332_work->pObjSmd_0[v9 - 0xF] = obj;
    if ( obj )
    {
      modelInfo = cModInfoMgr::create(
              &ModInfoMgr,
              (cModelData *)((char *)pG->pRoom_40 + pG->pRoom_40[0x3F]),
              (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x20]);
      if ( modelInfo )
        cModel::addModel(obj, modelInfo);
      obj->be_flag_4 |= 0x1000u;
      start_seq_frame = (uint32_t)vec3;
      MotionSetCore(obj, &obj->Motion_1D8, *(uint16_t **)&v15[v9 * 4], 0, 0, (MOTION_FLAGS_mb)5u, 0.0, 0);
      obj->Motion_1D8.attachCamera_CC = (ATTACH_CAMERA *)mem_alloc(0x98u, 0, 0, 1, 0xDu);
      obj2 = (cObj *)SetEmHit(
                      (uint32_t)pG->pCore_48 + pG->pCore_48[8],
                      (uint32_t)pG->pCore_48 + pG->pCore_48[9],
                      0,
                      0,
                      1u);
      g_R332_work->pObjSmd_0[v9] = obj2;
      if ( obj2 )
        cEmHit::setParent((cEmHit *)obj2, (cEm *)obj, 4u, 0);
      v20 = (int)v53[v9];
      *(uint32_t *)room_no = pG->curRoomId_4FAC;
      if ( v20 >= 0x20 )
      {
        OSReport("HALT %s(%d)\n", "c:\\dev\\bio4_pc\\project\\bio4pc\\src\\flag_rsf.h", 0x19);
        MEMORY[0x11111111] = 0;
      }
      if ( ((0x80000000 >> (v20 & 0x1F))
          & cRoomData::getRoomSavePtr(&RoomData, room_no[0])->save_flg_4[(uint32_t)v20 >> 5]) != 0 )
      {
        ModelInfoSetTrans(obj, 1u, 0);
        ObjPtr = SmdGetObjPtr(*(uint32_t *)(v57 + v9 * 4));
        newPos.x = ObjPtr->pos_94.x;
        newPos.y = v50[v9];
        z = ObjPtr->pos_94.z;
        p_newPos = (uint32_t)&newPos;
        newPos.z = z;
      }
      else
      {
        v55 = 0;
        *(uint32_t *)room_no = v54;
        do
        {
          pos0.x = 0.0;
          pos0.y = 0.0;
          pos0.z = 0.0;
          ang0.x = 0.0;
          ang0.y = 0.0;
          ang0.z = 0.0;
          obj3 = SetObjSmd(
                  (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x38],
                  (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x39],
                  &pos0,
                  &ang0,
                  0x10u,
                  0);
          vec4 = (Vec *)g_R332_work;
          pEm = obj3;
          *(cObj **)((char *)g_R332_work->pObjSmd_0 + *(uint32_t *)room_no) = obj3;
          if ( obj3 )
          {
            v24 = v55;
            pEm->be_flag_4 |= 0x1000u;
            start_seq_frame = (uint32_t)vec4;
            MotionSetCore(pEm, &pEm->Motion_1D8, pMot[v24], 0, 0, (MOTION_FLAGS_mb)4u, 0.0, 0);
            cModel::setParent_0(pEm, obj, 4u, &pos0, &ang0);
          }
          *(uint32_t *)room_no += 4;
          ++v55;
        }
        while ( v55 < 5 );
        ObjPtr = SmdGetObjPtr(*(uint32_t *)(v57 + v9 * 4));
        v59[0] = ObjPtr->pos_94.x;
        v59[1] = v52[v9];
        pos_z = ObjPtr->pos_94.z;
        p_newPos = (uint32_t)v59;
        v59[2] = pos_z;
      }
      cModel::setPos(ObjPtr, (Vec *)p_newPos);
    }
    v14 = size + 0xC;
    ++v9;
    size += 0xC;
    v54 += 0x14;
    if ( v54 >= 0x30 )
      break;
    game = pG;
    v15 = v51;
  }
  game2 = pG;
  if ( (pG->Flags_SCENARIO_1_52D0[0] & SCF_R332_BOSS_DIE) == 0 )
  {
    SceAtDataSet_exec(1u, SCE_LEVEL_ANY, 0, R332ExecCrane, 0, 1u);
    SceAtDataSet_exec(2u, SCE_LEVEL_ANY, 0, R332ExecCrane, (void *)1, 1u);
    game2 = pG;
  }
  v29 = 0xC;
  pPos.x = -32800.0;
  v30 = 0;
  pPos.y = 15811.0;
  pPos.z = 63600.0;
  v65 = -32900.0;
  v66 = 15811.0;
  v67 = 73500.0;
  v68 = -55000.0;
  v69 = 17311.0;
  v70 = 72000.0;
  v71.x = 0.0;
  v71.y = 0.0;
  v71.z = 0.0;
  v72 = 0.0;
  v73 = 0.0;
  v74 = 0.0;
  v75 = 0.0;
  v76 = 0.0;
  v77 = 0.0;
  while ( 1 )
  {
    objPillar = SetPillar(
            (cModelData *)((char *)game2->pRoom_40 + game2->pRoom_40[0x27]),
            (uint32_t)game2->pRoom_40 + game2->pRoom_40[0x28],
            (Vec *)((char *)&pPos + v30),
            (Vec *)((char *)&v71 + v30));
    g_R332_work->pObjSmd_0[v29] = objPillar;
    if ( objPillar )
      cObjPillar::setMotion(objPillar, (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x29]);
    ++v29;
    v30 += 0xC;
    if ( v29 >= 0xF )
      break;
    game2 = pG;
  }
  r332_setTexRender();
}
// 3FCD59: variable 'v18' is possibly undefined

//======================================================================
// R332Main
// FO: 0x003FB5D0 | RVA: 0x003FC1D0 | VA: 0x007FC1D0 | address: VERIFIED
// 1.1.0 FO: 0x003FC770 | RVA: 0x003FD370 | VA: 0x007FD370 | code: same
// address taken by: prologSt3
//======================================================================
void R332Main()
{
  cEm *Ptr;
  ROOM_SAVE_DATA *RoomSavePtr;
  ROOM_SAVE_DATA *roomSave;
  ROOM_SAVE_DATA *roomSave2;
  cEm *em;
  ROOM_SAVE_DATA *roomSave3;
  R332_WORK_mb *r332Work;

  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x80000000) != 0
    && (pG->Flags_ROOM_0_174[0] & 0x80000) == 0
    && (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x40000000) == 0
    && (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x8000000) == 0
    && (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x10000000) == 0 )
  {
    Ptr = cEmWrap::getPtr(&g_R332_work->cEmWrap_A8_44);
    if ( Ptr )
    {
      if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x10000000) == 0
        && Flags_ROOM_CheckBit(4u) )
      {
        RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
        RoomSavePtr->save_flg_4[0] |= 0x10000000u;
        SceExec(0x14u, R332RocketShootMain, 0, 0, SCE_PRIO_2, 0);
        return;
      }
      if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x8000000) == 0
        && Ptr->hp_324 <= 0 )
      {
        roomSave = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
        roomSave->save_flg_4[0] |= 0x8000000u;
        SceExec(0x14u, R332RocketShootMain, (void *)1, 0, SCE_PRIO_2, 0);
        return;
      }
      if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x20000000) == 0
        && (((int (__thiscall *)(cEm *))Ptr->__vftable[1].checkThrow)(Ptr) || DebugTrg(1u)) )
      {
        roomSave2 = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
        roomSave2->save_flg_4[0] |= 0x20000000u;
        SceExec(0x14u, R332EventS20, 0, 0, SCE_PRIO_2, 0);
        return;
      }
    }
    em = cEmWrap::getPtr(&g_R332_work->cEmWrap_A9_48);
    if ( em
      && (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x4000000) == 0
      && ((int (__thiscall *)(cEm *))em->__vftable[1].cUnit_dtor)(em) )
    {
      roomSave3 = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
      roomSave3->save_flg_4[0] |= 0x4000000u;
      SceExec(0x14u, R332BossDown, 0, 0, SCE_PRIO_2, 0);
      return;
    }
    if ( !Flags_SCENARIO_CheckBit(SCF_R332_BOSS_DIE_IDX)
      && Flags_ITEM_SET_CheckBit(ITF_R332_ADA_ROCKET_IDX)
      && !Flags_ROOM_CheckBit(7u) )
    {
      Flags_ROOM_SetBit(7u);
      r332Work = g_R332_work;
      if ( g_R332_work->exec_handle_94[0] )
      {
        SceKill(g_R332_work->exec_handle_94[0]);
        r332Work = g_R332_work;
      }
      if ( r332Work->exec_handle_94[1] )
      {
        SceKill(r332Work->exec_handle_94[1]);
        r332Work = g_R332_work;
      }
      r332Work->exec_handle_94[0] = 0;
      r332Work->exec_handle_94[1] = 0;
      R332BridgeOpened(0, 0);
      R332BridgeOpened(1, 0);
    }
  }
  st3_checkCountDown();
}

//======================================================================
// dynInit_flt_87C1C8_plusPi_6FFBA0
// FO: 0x006FEFA0 | RVA: 0x006FFBA0 | VA: 0x00AFFBA0 | address: VERIFIED
// 1.1.0 FO: 0x007002F0 | RVA: 0x00700EF0 | VA: 0x00B00EF0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_87C1C8_plusPi_6FFBA0()
{
  flt_87C1C8 = flt_81F96C + 3.141592741012573;
}

