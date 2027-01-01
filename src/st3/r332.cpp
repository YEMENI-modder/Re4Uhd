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
void __cdecl R332EmSetMain()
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
void __cdecl playerDieBridge(cPlayer *a1)
{
  R332_WORK_mb *v1; // eax
  float v2; // [esp+10h] [ebp-20h]
  Vec pCamPos; // [esp+14h] [ebp-1Ch] BYREF
  Vec newPos; // [esp+20h] [ebp-10h] BYREF

  switch ( a1->r_no_2_FE )
  {
    case 0u:
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x2F]),
        0,
        3u,
        (MOTION_FLAGS_mb)0x201u,
        0.0,
        0);
      pG->Flags_ROOM_0_174[0] |= 0x80000u;
      KeyStop(0xF12000EFCF1000uLL);
      a1->atari_2B4.m_flag_1A &= 0xFCFFu;
      a1->be_flag_4 &= ~0x10u;
      PlSetDamageSe(0xA);
      g_R332_work->field_60 = 100.0;
      ++a1->r_no_2_FE;
      goto LABEL_3;
    case 1u:
LABEL_3:
      if ( a1->Motion_1D8.Seq_frame_B8 > 22.700001 && a1->Motion_1D8.Seq_frame_B8 < 23.299999 )
      {
        ++a1->r_no_2_FE;
        a1->r_no_3_FF = 0;
      }
      MotionMove(a1, 0);
      goto LABEL_11;
    case 2u:
      ++a1->r_no_3_FF;
      j_j_FadeSet(2, 0x28u, 0);
      a1->r_no_3_FF = 0;
      goto LABEL_10;
    case 3u:
      if ( ++a1->r_no_3_FF < 0x28u )
        goto LABEL_11;
      a1->be_flag_4 &= ~2u;
      pG->Flags_STATUS_3_5028[0] |= STA_EVENT_CANCEL;
      DiedemoExec(0, 1u);
LABEL_10:
      ++a1->r_no_2_FE;
LABEL_11:
      v1 = g_R332_work;
      a1->m_DmgInfo_328.m_Timer_5 = 0x78;
      v2 = v1->field_60 + 10.0;
      v1->field_60 = v2;
      newPos.x = a1->pos_94.x;
      newPos.y = a1->pos_94.y - v2;
      newPos.z = a1->pos_94.z;
      cModel::setPos(a1, &newPos);
      pCamPos.x = a1->pos_94.x;
      pCamPos.y = 30000.0;
      pCamPos.z = a1->pos_94.z + 2000.0;
      newPos.x = a1->pos_94.x;
      newPos.y = a1->pos_94.y;
      newPos.z = a1->pos_94.z;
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
void __cdecl playerBridge(cPlayer *a1)
{
  uint32_t v1; // edi
  int r_no_2_FE; // eax
  R332_WORK_mb *v3; // eax
  double Seq_frame_B8; // st7
  R332_WORK_mb *v5; // ecx
  float v6; // [esp+14h] [ebp-C4h]
  float v7; // [esp+18h] [ebp-C0h]
  float v8[10]; // [esp+1Ch] [ebp-BCh]
  float v9; // [esp+44h] [ebp-94h]
  float v10; // [esp+48h] [ebp-90h]
  float v11[10]; // [esp+4Ch] [ebp-8Ch]
  float v12; // [esp+74h] [ebp-64h]
  float v13; // [esp+78h] [ebp-60h]
  float v14[10]; // [esp+7Ch] [ebp-5Ch]
  float v15; // [esp+A4h] [ebp-34h]
  float v16; // [esp+A8h] [ebp-30h]
  float v17[10]; // [esp+ACh] [ebp-2Ch]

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
  r_no_2_FE = a1->r_no_2_FE;
  v17[2] = -1.5707964;
  v17[8] = -1.5707964;
  v17[3] = 0.0;
  v17[4] = 0.0;
  v17[6] = 0.0;
  v17[7] = 0.0;
  v17[9] = 0.0;
  v17[5] = 1.5707964;
  switch ( r_no_2_FE )
  {
    case 0:
      Cockpit::lifeMeterDisp(&Cckpt, 0);
      KeyStop(0xF12000EFCF1000uLL);
      a1->atari_2B4.m_flag_1A &= 0xFCFFu;
      pG->Flags_ROOM_0_174[0] |= 0x10000000u;
      pPL->pos_94.x = *(&v12 + 3 * v1);
      pPL->pos_94.y = v14[3 * v1 - 1];
      pPL->pos_94.z = v14[3 * v1];
      pPL->ang_A0.x = *(&v15 + 3 * v1);
      pPL->ang_A0.y = v17[3 * v1 - 1];
      pPL->ang_A0.z = v17[3 * v1];
      pPL->be_flag_4 &= ~0x10u;
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x2C]),
        0,
        0xAu,
        (MOTION_FLAGS_mb)0x201u,
        0.0,
        0);
      v3 = g_R332_work;
      g_R332_work->KeyCounter_A_84 = 0;
      v3->field_88 = 0;
      ++a1->r_no_2_FE;
      goto LABEL_3;
    case 1:
LABEL_3:
      Seq_frame_B8 = a1->Motion_1D8.Seq_frame_B8;
      a1->m_DmgInfo_328.m_Timer_5 = 0x78;
      if ( (double)dword_81F964 <= Seq_frame_B8 )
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
      if ( a1->Motion_1D8.Seq_frame_B8 > 9.6999998 && a1->Motion_1D8.Seq_frame_B8 < 10.3 )
        SndCall(1u, 0x10u, &pPL->pos_94, 0, 0, 0);
      if ( a1->Motion_1D8.Seq_frame_B8 > 23.700001 && a1->Motion_1D8.Seq_frame_B8 < 24.299999 )
        SndCall(1u, 0x34u, &pPL->pos_94, 0, 0, 0);
      if ( a1->Motion_1D8.Seq_frame_B8 > 29.70000076293945 && a1->Motion_1D8.Seq_frame_B8 < 30.29999923706055 )
        SndCall(1u, 0x4Fu, &pPL->pos_94, 0, 0, 0);
      if ( MotionMove(a1, 0) )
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
        MotionMove(a1, 0);
        ++a1->r_no_2_FE;
      }
      break;
    case 2:
      a1->m_DmgInfo_328.m_Timer_5 = 0x78;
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
      MotionMove(a1, 0);
      v5 = g_R332_work;
      ++g_R332_work->field_88;
      if ( v5->field_88 > 0x5A )
      {
        pPL->pos_94.x = *(&v6 + 3 * v1);
        pPL->pos_94.y = v8[3 * v1 - 1];
        pPL->pos_94.z = v8[3 * v1];
        pPL->ang_A0.x = *(&v15 + 3 * v1);
        pPL->ang_A0.y = v17[3 * v1 - 1];
        pPL->ang_A0.z = v17[3 * v1];
        if ( (int)v5->KeyCounter_A_84 <= 0xA )
        {
          DiedemoExec(0x28, 1u);
          a1->atari_2B4.m_flag_1A &= 0xFCFFu;
          SndCall(1u, 0x4Au, &pPL->pos_94, 0, 0, 0);
          MotionSetCore(
            a1,
            &a1->Motion_1D8,
            (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x2F]),
            0,
            3u,
            (MOTION_FLAGS_mb)0x201u,
            0.0,
            0);
          MotionMove(a1, 0);
          a1->r_no_2_FE = 0xA;
        }
        else
        {
          MotionSetCore(
            a1,
            &a1->Motion_1D8,
            (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x2E]),
            0,
            3u,
            (MOTION_FLAGS_mb)0x201u,
            0.0,
            0);
          MotionMove(a1, 0);
          g_R332_work->se_id_BC = SndStrPlayBlock(1, 0x2F, 0.0);
          ++a1->r_no_2_FE;
        }
      }
      break;
    case 3:
      a1->m_DmgInfo_328.m_Timer_5 = 0x78;
      if ( MotionMove(a1, 0) )
      {
        pPL->be_flag_4 |= 0x10u;
        Flags_ROOM_UnsetBit(3u);
        a1->atari_2B4.m_flag_1A |= 0x300u;
        Flags_STOP_UnsetBit(SPF_KEY_IDX);
        SceEventStart(0);
        SceEventEnd(0);
        EndPlDamage();
      }
      break;
    case 0xA:
      a1->m_DmgInfo_328.m_Timer_5 = 0x78;
      if ( MotionMove(a1, 0) )
      {
        a1->be_flag_4 &= ~2u;
        ++a1->r_no_2_FE;
      }
      break;
    default:
      return;
  }
}
// 81F964: using guessed type int dword_81F964;

//======================================================================
// R332ChkNearBridge
// FO: 0x003F6500 | RVA: 0x003F7100 | VA: 0x007F7100 | address: VERIFIED
// 1.1.0 FO: 0x003F76A0 | RVA: 0x003F82A0 | VA: 0x007F82A0 | code: same
// called by: R332BridgeTask
//======================================================================
int R332ChkNearBridge()
{
  int v0; // ecx
  int result; // eax

  v0 = pG->Flags_ROOM_0_174[2];
  result = 4;
  if ( v0 < 0 )
  {
    result = 2;
    if ( pPL->ang_A0.y <= 0.0 )
      result = 3;
  }
  if ( (v0 & 0x40000000) != 0 )
    return pPL->ang_A0.y <= 0.0;
  return result;
}

//======================================================================
// R332BridgeInit
// FO: 0x003F6570 | RVA: 0x003F7170 | VA: 0x007F7170 | address: VERIFIED
// 1.1.0 FO: 0x003F7710 | RVA: 0x003F8310 | VA: 0x007F8310 | code: same
// called by: nobody found
//======================================================================
int __usercall R332BridgeInit@<eax>(int result@<eax>, uint32_t a2@<edx>)
{
  R332_WORK_mb *v2; // ecx

  v2 = g_R332_work;
  g_R332_work->struct_9C[result].field_0 = a2;
  v2->struct_9C[result].field_4 = 0.0;
  return result;
}

//======================================================================
// R332BridgeOpened
// FO: 0x003F6590 | RVA: 0x003F7190 | VA: 0x007F7190 | address: VERIFIED
// 1.1.0 FO: 0x003F7730 | RVA: 0x003F8330 | VA: 0x007F8330 | code: same
// called by: R332EventS10, R332Init, R332Main, R332RocketShootMain
//======================================================================
void __usercall R332BridgeOpened(int a1@<ecx>, int a2)
{
  R332_WORK_mb *v2; // edx
  int v3; // eax
  int v4; // edi
  uint8_t v5; // si
  cObjScr *ObjPtr; // ebx
  cObjScr *v7; // edi
  cSat *v8; // ecx
  cSat *v9; // ecx
  cSat *v10; // ecx
  cSat *v11; // ecx
  int v12; // [esp+Ch] [ebp-24h]
  int v13; // [esp+10h] [ebp-20h]
  EST_ID id; // [esp+18h] [ebp-18h]
  uint32_t at_no; // [esp+1Ch] [ebp-14h]
  Vec newAng; // [esp+20h] [ebp-10h] BYREF

  v2 = g_R332_work;
  g_R332_work->struct_9C[a1].field_0 = a2;
  v2->struct_9C[a1].field_4 = 0.0;
  if ( a1 )
  {
    v3 = 0x11;
    v5 = 3;
    v4 = 0x12;
    at_no = 6;
    v13 = 2;
    v12 = 3;
    id = 2 * (v2->struct_9C[a1].field_0 == 0) + 6;
  }
  else
  {
    v3 = 0xF;
    v4 = 0x10;
    v5 = 2;
    v13 = 0;
    at_no = 5;
    v12 = 1;
    id = 2 * (v2->struct_9C[0].field_0 == 0) + 5;
  }
  ObjPtr = SmdGetObjPtr(v3);
  if ( ObjPtr )
  {
    v7 = SmdGetObjPtr(v4);
    if ( v7 )
    {
      if ( g_R332_work->struct_9C[a1].field_0 )
      {
        newAng.x = ObjPtr->ang_A0.x;
        newAng.y = ObjPtr->ang_A0.y;
        newAng.z = -0.0;
        cModel::setAng(ObjPtr, &newAng);
        newAng.x = v7->ang_A0.x;
        newAng.y = v7->ang_A0.y;
        newAng.z = 0.0;
        cModel::setAng(v7, &newAng);
        v10 = g_R332_work->pSat_AC[v13];
        if ( v10 )
          cSat::setCoord(v10, &pPos[v13], &ObjPtr->ang_A0);
        v11 = g_R332_work->pSat_AC[v12];
        if ( v11 )
          cSat::setCoord(v11, &pPos[v12], &v7->ang_A0);
        SceAtSetEnable(at_no, 0);
        EffectEspDelete(ESP_CORE_FLAG_NO_SUSPEND, v5, 0, 0);
        EffectEspgenDelete(ESP_CORE_FLAG_NO_SUSPEND, v5, 0);
        EffectEfmDelete(ESP_CORE_FLAG_NO_SUSPEND, v5, 0);
        EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, id, ESP_CORE_FLAG_NO_SUSPEND, v5, 0, 0);
      }
      else
      {
        EffectEspDelete(ESP_CORE_FLAG_NO_SUSPEND, v5, 0, 0);
        EffectEspgenDelete(ESP_CORE_FLAG_NO_SUSPEND, v5, 0);
        EffectEfmDelete(ESP_CORE_FLAG_NO_SUSPEND, v5, 0);
        EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, id, ESP_CORE_FLAG_NO_SUSPEND, v5, 0, 0);
        SceAtSetEnable(at_no, 1);
        newAng.x = ObjPtr->ang_A0.x;
        newAng.y = ObjPtr->ang_A0.y;
        newAng.z = -flt_81F984;
        cModel::setAng(ObjPtr, &newAng);
        newAng.x = v7->ang_A0.x;
        newAng.y = v7->ang_A0.y;
        newAng.z = flt_81F988;
        cModel::setAng(v7, &newAng);
        v8 = g_R332_work->pSat_AC[v13];
        if ( v8 )
          cSat::setCoord(v8, &pPos[v13], &ObjPtr->ang_A0);
        v9 = g_R332_work->pSat_AC[v12];
        if ( v9 )
          cSat::setCoord(v9, &pPos[v12], &v7->ang_A0);
      }
    }
  }
}
// 81F984: using guessed type float flt_81F984;
// 81F988: using guessed type float flt_81F988;

//======================================================================
// R332BridgeOpen
// FO: 0x003F6920 | RVA: 0x003F7520 | VA: 0x007F7520 | address: VERIFIED
// 1.1.0 FO: 0x003F7AC0 | RVA: 0x003F86C0 | VA: 0x007F86C0 | code: same
// called by: R332BridgeTask
//======================================================================
void __usercall R332BridgeOpen(int a1@<ecx>, int a2)
{
  R332_WORK_mb *v3; // ecx
  int v4; // ebx
  int v5; // eax
  int v6; // esi
  EST_ID v7; // dl
  cObjScr *ObjPtr; // edi
  cObjScr *v9; // esi
  double i; // st7
  double v11; // st5
  cSat *v12; // ecx
  cSat *v13; // ecx
  cSat *v14; // ecx
  cSat *v15; // ecx
  double j; // st7
  double v17; // st7
  double v18; // st7
  double v19; // st7
  double v20; // st6
  double v21; // st5
  cSat *v22; // ecx
  cSat *v23; // ecx
  cSat *v24; // ecx
  cSat *v25; // ecx
  float v26; // [esp+Ch] [ebp-44h]
  float ang; // [esp+10h] [ebp-40h]
  int v28; // [esp+14h] [ebp-3Ch]
  float v29; // [esp+14h] [ebp-3Ch]
  uint32_t at_no; // [esp+18h] [ebp-38h]
  float at_noa; // [esp+18h] [ebp-38h]
  EST_ID id; // [esp+1Ch] [ebp-34h]
  float ida; // [esp+1Ch] [ebp-34h]
  int v34; // [esp+20h] [ebp-30h]
  float v35; // [esp+20h] [ebp-30h]
  uint8_t Core_kind; // [esp+24h] [ebp-2Ch]
  float Core_kinda; // [esp+24h] [ebp-2Ch]
  Vec pos; // [esp+28h] [ebp-28h] BYREF
  Vec newAng; // [esp+34h] [ebp-1Ch] BYREF
  Vec v40; // [esp+40h] [ebp-10h] BYREF

  v3 = g_R332_work;
  g_R332_work->struct_9C[a1].field_0 = a2;
  v3->struct_9C[a1].field_4 = 0.0;
  v28 = a1;
  if ( a1 )
  {
    Core_kind = 3;
    v34 = 3;
    v5 = 0x11;
    v6 = 0x12;
    at_no = 6;
    v4 = 2;
    v7 = 2 * (v3->struct_9C[a1].field_0 == 0) + 6;
  }
  else
  {
    v4 = 0;
    v5 = 0xF;
    v6 = 0x10;
    at_no = 5;
    Core_kind = 2;
    v34 = 1;
    v7 = 2 * (v3->struct_9C[0].field_0 == 0) + 5;
  }
  id = v7;
  ObjPtr = SmdGetObjPtr(v5);
  if ( ObjPtr )
  {
    v9 = SmdGetObjPtr(v6);
    if ( v9 )
    {
      pos.x = (v9->pos_94.x + ObjPtr->pos_94.x) * 0.5;
      pos.y = (v9->pos_94.y + ObjPtr->pos_94.y) * 0.5;
      pos.z = 0.5 * (v9->pos_94.z + ObjPtr->pos_94.z);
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
          v40.x = ObjPtr->ang_A0.x;
          v40.y = ObjPtr->ang_A0.y;
          v26 = flt_81F984 + v21 * (v19 - flt_81F984) / v20;
          v40.z = -v26;
          cModel::setAng(ObjPtr, &v40);
          newAng.x = v9->ang_A0.x;
          newAng.y = v9->ang_A0.y;
          newAng.z = ang;
          cModel::setAng(v9, &newAng);
          v22 = g_R332_work->pSat_AC[v4];
          if ( v22 )
            cSat::setCoord(v22, &pPos[v4], &ObjPtr->ang_A0);
          v23 = g_R332_work->pSat_AC[v34];
          if ( v23 )
            cSat::setCoord(v23, &pPos[v34], &v9->ang_A0);
          SceSleep(1u);
          v29 = pG->deltaTime_70 + v29;
          v20 = 50.0;
          v19 = 0.0;
        }
        v40.x = ObjPtr->ang_A0.x;
        v40.y = ObjPtr->ang_A0.y;
        v40.z = -0.0;
        cModel::setAng(ObjPtr, &v40);
        v40.x = v9->ang_A0.x;
        v40.y = v9->ang_A0.y;
        v40.z = 0.0;
        cModel::setAng(v9, &v40);
        v24 = g_R332_work->pSat_AC[v4];
        if ( v24 )
          cSat::setCoord(v24, &pPos[v4], &ObjPtr->ang_A0);
        v25 = g_R332_work->pSat_AC[v34];
        if ( v25 )
          cSat::setCoord(v25, &pPos[v34], &v9->ang_A0);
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
          v11 = Core_kinda;
          if ( Core_kinda >= 10.0 )
            break;
          at_noa = (flt_81F988 - 0.0) * v11 / 10.0 + 0.0;
          newAng.x = ObjPtr->ang_A0.x;
          newAng.y = ObjPtr->ang_A0.y;
          ida = v11 * (flt_81F984 - 0.0) / 10.0 + 0.0;
          newAng.z = -ida;
          cModel::setAng(ObjPtr, &newAng);
          v40.x = v9->ang_A0.x;
          v40.y = v9->ang_A0.y;
          v40.z = at_noa;
          cModel::setAng(v9, &v40);
          v12 = g_R332_work->pSat_AC[v4];
          if ( v12 )
            cSat::setCoord(v12, &pPos[v4], &ObjPtr->ang_A0);
          v13 = g_R332_work->pSat_AC[v34];
          if ( v13 )
            cSat::setCoord(v13, &pPos[v34], &v9->ang_A0);
          SceSleep(1u);
        }
        v40.x = ObjPtr->ang_A0.x;
        v40.y = ObjPtr->ang_A0.y;
        v40.z = -flt_81F984;
        cModel::setAng(ObjPtr, &v40);
        v40.x = v9->ang_A0.x;
        v40.y = v9->ang_A0.y;
        v40.z = flt_81F988;
        cModel::setAng(v9, &v40);
        v14 = g_R332_work->pSat_AC[v4];
        if ( v14 )
          cSat::setCoord(v14, &pPos[v4], &ObjPtr->ang_A0);
        v15 = g_R332_work->pSat_AC[v34];
        if ( v15 )
          cSat::setCoord(v15, &pPos[v34], &v9->ang_A0);
        for ( j = 0.0; ; j = pG->deltaTime_70 + v35 )
        {
          v35 = j;
          if ( v35 >= 5.0 )
            break;
          v40.x = ObjPtr->ang_A0.x;
          v40.y = ObjPtr->ang_A0.y;
          v17 = fRand1_1();
          v40.z = (v17 * 3.141592741012573 / 180.0 + v17 * 3.141592741012573 / 180.0) * pG->deltaTime_70 - flt_81F984;
          cModel::setAng(ObjPtr, &v40);
          newAng.x = v9->ang_A0.x;
          newAng.y = v9->ang_A0.y;
          v18 = fRand1_1();
          newAng.z = (v18 * 3.141592741012573 / 180.0 + v18 * 3.141592741012573 / 180.0) * pG->deltaTime_70 + flt_81F988;
          cModel::setAng(v9, &newAng);
          SceSleep(1u);
        }
      }
    }
  }
}
// 81F984: using guessed type float flt_81F984;
// 81F988: using guessed type float flt_81F988;

//======================================================================
// R332BridgeTask
// FO: 0x003F7080 | RVA: 0x003F7C80 | VA: 0x007F7C80 | address: VERIFIED
// 1.1.0 FO: 0x003F8220 | RVA: 0x003F8E20 | VA: 0x007F8E20 | code: same
// address taken by: R332EventS00End
//======================================================================
void __cdecl R332BridgeTask(int param)
{
  int v1; // edi
  double v2; // st7
  R332_WORK_mb *v3; // esi
  GLOBAL_WK *v4; // edx
  EST_ID v5; // di
  uint8_t v6; // si
  unsigned int v7; // edi
  int v8; // ebx
  int v9; // eax
  R332_WORK_mb *v10; // esi
  R332_WORK_mb *v11; // eax
  float v12; // [esp+4h] [ebp-Ch]
  float v13; // [esp+4h] [ebp-Ch]
  unsigned int v14; // [esp+8h] [ebp-8h]
  unsigned int v15; // [esp+Ch] [ebp-4h]
  float parama; // [esp+18h] [ebp+8h]

  v1 = param;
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
  v3 = g_R332_work;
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
  while ( v3->struct_9C[v1].field_4 < 180.0 )
  {
    v4 = pG;
    if ( (pG->Flags_ROOM_0_174[0] & 0x100000) != 0 )
    {
      do
      {
        SceSleep(1u);
        v4 = pG;
      }
      while ( (pG->Flags_ROOM_0_174[0] & 0x100000) != 0 );
      v3 = g_R332_work;
    }
    v12 = v4->deltaTime_70 + 90.0;
    if ( v12 > (double)v3->struct_9C[v1].field_4 )
    {
      v13 = 90.0 - v4->deltaTime_70;
      if ( v13 < (double)v3->struct_9C[v1].field_4 )
      {
        if ( v1 )
        {
          v5 = 4;
          v6 = 3;
        }
        else
        {
          v5 = 2;
          v6 = 2;
        }
        EffectEspDelete(ESP_CORE_FLAG_NO_SUSPEND, v6, 0, 0);
        EffectEspgenDelete(ESP_CORE_FLAG_NO_SUSPEND, v6, 0);
        EffectEfmDelete(ESP_CORE_FLAG_NO_SUSPEND, v6, 0);
        EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, v5, ESP_CORE_FLAG_NO_SUSPEND, v6, 0, 0);
        v3 = g_R332_work;
        v4 = pG;
      }
    }
    v7 = 0x80000000 >> (v15 & 0x1F);
    v8 = 4 * (v15 >> 5) + 0x174;
    if ( (v7 & *(_DWORD *)(&v4->IsDevConsole_0 + v8)) == 0 )
      goto LABEL_31;
    if ( v3->struct_9C[param].field_4 >= 120.0 )
    {
      v9 = R332ChkNearBridge();
      v3->field_90 = v9;
      if ( v9 == 4 )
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
        v3 = g_R332_work;
        v1 = param;
        pG->Flags_ROOM_0_174[0] |= 0x10000000u;
        break;
      }
      v10 = g_R332_work;
      if ( g_R332_work->struct_9C[param].field_4 < 150.0 )
      {
LABEL_28:
        v4 = pG;
      }
      else
      {
        v4 = pG;
        if ( ((0x80000000 >> (v14 & 0x1F)) & pG->Flags_ROOM_0_174[v14 >> 5]) == 0 )
        {
          g_R332_work->struct_9C[param].field_4 = 150.0;
          v10->struct_9C[param].field_4 = 1.0 - pG->deltaTime_70 + 150.0;
          v4 = pG;
        }
      }
    }
    if ( (v7 & *(_DWORD *)(&v4->IsDevConsole_0 + v8)) != 0 )
      v4->Flags_ROOM_0_174[v14 >> 5] |= 0x80000000 >> (v14 & 0x1F);
    else
LABEL_31:
      v4->Flags_ROOM_0_174[v14 >> 5] &= ~(0x80000000 >> (v14 & 0x1F));
    SceSleep(1u);
    v3 = g_R332_work;
    v1 = param;
    g_R332_work->struct_9C[param].field_4 = pG->deltaTime_70 + g_R332_work->struct_9C[param].field_4;
  }
  if ( (pG->Flags_ROOM_0_174[0] & 0x10000000) == 0
    && ((0x80000000 >> (v15 & 0x1F)) & pG->Flags_ROOM_0_174[v15 >> 5]) != 0 )
  {
    SetPlDamage(0, playerDieBridge);
LABEL_39:
    v3 = g_R332_work;
  }
  R332BridgeOpen(v1, v3->struct_9C[v1].field_0);
  while ( (pG->Flags_ROOM_0_174[0] & 0x10000000) != 0 )
    SceSleep(1u);
  v11 = g_R332_work;
  if ( g_R332_work->struct_9C[v1].field_0 )
    g_R332_work->struct_9C[v1].field_0 = 0;
  else
    g_R332_work->struct_9C[v1].field_0 = 1;
  v11->struct_9C[v1].field_4 = 0.0;
  g_R332_work->exec_handle_94[v1] = SceExec(0x14u, R332BridgeTask, (void *)v1, 0, SCE_PRIO_2, 0);
}

//======================================================================
// R332BossDownEnd
// FO: 0x003F75F0 | RVA: 0x003F81F0 | VA: 0x007F81F0 | address: VERIFIED
// 1.1.0 FO: 0x003F8790 | RVA: 0x003F9390 | VA: 0x007F9390 | code: same
// called by: R332BossDown
//======================================================================
void __cdecl R332BossDownEnd()
{
  cEm *Ptr; // esi
  cEm *v1; // eax

  Ptr = cEmWrap::getPtr(&g_R332_work->cEmWrap_A9_48);
  if ( Ptr )
  {
    Ptr->setNoSuspend(Ptr, 0);
    ((void (__thiscall *)(cEm *))Ptr->__vftable[1].endEvent)(Ptr);
  }
  v1 = cEmWrap::getPtr(&g_R332_work->cEmWrap_A8_44);
  if ( v1 )
    v1->setNoSuspend(v1, 0);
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
//======================================================================
void __usercall R332RevaCommonMove(int a1@<edi>, int a2)
{
  cObjScr *ObjPtr; // esi
  float v4; // [esp+8h] [ebp-4h]
  float v5; // [esp+8h] [ebp-4h]
  float v6; // [esp+14h] [ebp+8h]

  v6 = 0.0;
  ObjPtr = SmdGetObjPtr((a1 != 1) + 0x20);
  SndCall(6u, 2u, &ObjPtr->pos_94, 0, 0, 0);
  ObjPtr->be_flag_4 |= 0x20u;
  while ( 1 )
  {
    v6 = pG->deltaTime_70 * 6.474999904632568 + v6;
    if ( a2 != 1 )
      break;
    v4 = pG->deltaTime_70 * v6 + ObjPtr->pos_94.y;
    ObjPtr->pos_94.y = v4;
    if ( flt_81F924[a1] <= (double)v4 )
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
// 81F924: using guessed type float flt_81F924[2];
// 81F92C: using guessed type float flt_81F92C[2];

//======================================================================
// R332ExecCraneEnd
// FO: 0x003F77A0 | RVA: 0x003F83A0 | VA: 0x007F83A0 | address: VERIFIED
// 1.1.0 FO: 0x003F8940 | RVA: 0x003F9540 | VA: 0x007F9540 | code: same
// called by: R332ExecCrane
//======================================================================
cPlayer *R332ExecCraneEnd()
{
  cPlayer *v0; // esi
  cPlayer *result; // eax

  v0 = pPL;
  cDmgInfo::clear(&pPL->m_DmgInfo_328);
  v0->endEvent(v0, 0);
  v0->m_Hokan_549 = 0xC;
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
  cEm *Ptr; // esi
  cEm *v1; // eax
  R332_WORK_mb *v2; // eax
  uint8_t EmIdFromList; // al
  cEm *v4; // eax
  Vec newPos; // [esp+4h] [ebp-10h] BYREF

  cEmWrap::setNoSuspend(&g_R332_work->cEmWrap_A9_48, 0);
  cEmWrap::setNoSuspend(&g_R332_work->cEmWrap_A8_44, 0);
  Ptr = cEmWrap::getPtr(&g_R332_work->cEmWrap_A9_48);
  if ( Ptr )
  {
    Ptr->__vftable[1].setNoItem(Ptr);
    PlRegistBoss(Ptr, 4u);
  }
  v1 = cEmWrap::getPtr(&g_R332_work->cEmWrap_A8_44);
  if ( v1 )
    v1->__vftable[1].setNoItem(v1);
  v2 = g_R332_work;
  g_R332_work->struct_9C[0].field_0 = 0;
  v2->struct_9C[0].field_4 = 0.0;
  v2->struct_9C[1].field_0 = 0;
  v2->struct_9C[1].field_4 = 0.0;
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
  v4 = cEmWrap::getPtr(&g_R332_work->cEmWrap_A8_44);
  if ( v4 )
    Cckpt.m_LifeMeter_0.m_pEm_0 = v4;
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
void __cdecl R332EventS10()
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  R332_WORK_mb *v1; // eax
  GLOBAL_WK *v2; // eax
  uint8_t EmIdFromList; // al

  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x40000000) == 0 )
  {
    RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
    RoomSavePtr->save_flg_4[0] |= 0x40000000u;
    EffectEspDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 6u, 0, 0);
    EffectEspgenDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 6u, 0);
    EffectEfmDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 6u, 0);
    v1 = g_R332_work;
    if ( g_R332_work->exec_handle_94[0] )
    {
      SceKill(g_R332_work->exec_handle_94[0]);
      v1 = g_R332_work;
    }
    if ( v1->exec_handle_94[1] )
    {
      SceKill(v1->exec_handle_94[1]);
      v1 = g_R332_work;
    }
    v1->exec_handle_94[0] = 0;
    v1->exec_handle_94[1] = 0;
    R332BridgeOpened(0, 1);
    R332BridgeOpened(1, 1);
    pG->Flags_SYSTEM_0_54 |= SYS_SCREEN_STOP;
    v2 = pG;
    if ( (pG->Flags_ROOM_0_174[0] & 0x2000000) == 0 )
    {
      EmIdFromList = GetEmIdFromList(0xA9u);
      EventMgr::EvtReadExecEx(&EvtMgr, "event/evd/r332s10.evd", EmIdFromList, 0);
      v2 = pG;
    }
    v2->Flags_SYSTEM_0_54 &= ~SYS_SCREEN_STOP;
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
void __cdecl R332EventS20()
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  uint8_t EmIdFromList; // al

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
//======================================================================
int __usercall R332Em32RocketDie@<eax>(int result@<eax>)
{
  if ( result )
  {
    for ( result = *(_DWORD *)(result + 0x15C); result; result = *(_DWORD *)(result + 0x14) )
    {
      *(_BYTE *)(result + 0x8C) = 0x30;
      *(_BYTE *)(result + 0x8D) = 0x30;
      *(_BYTE *)(result + 0x8E) = 0x30;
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
cObj *__cdecl R332ScrTrans(bool a1)
{
  int i; // edi
  int j; // edi
  int k; // edi
  int m; // edi
  int n; // edi
  int ii; // edi
  R332_WORK_mb *v7; // ecx
  cObj *v8; // eax
  cObj *result; // eax

  SmdSetTrans(0, a1);
  SmdSetTrans(1, a1);
  SmdSetTrans(4, a1);
  SmdSetTrans(5, a1);
  SmdSetTrans(6, a1);
  SmdSetTrans(0x19, a1);
  SmdSetTrans(0x1A, a1);
  SmdSetTrans(0x2F, a1);
  SmdSetTrans(0x30, a1);
  SmdSetTrans(0x32, a1);
  SmdSetTrans(0x33, a1);
  SmdSetTrans(0x35, a1);
  SmdSetTrans(0x46, a1);
  SmdSetTrans(0x5D, a1);
  SmdSetTrans(0x61, a1);
  SmdSetTrans(0x62, a1);
  SmdSetTrans(0x73, a1);
  for ( i = 8; i <= 0x17; ++i )
    SmdSetTrans(i, a1);
  for ( j = 0x1E; j <= 0x27; ++j )
    SmdSetTrans(j, a1);
  for ( k = 0x29; k <= 0x2C; ++k )
    SmdSetTrans(k, a1);
  for ( m = 0x38; m <= 0x41; ++m )
    SmdSetTrans(m, a1);
  for ( n = 0x48; n <= 0x5A; ++n )
    SmdSetTrans(n, a1);
  for ( ii = 0x79; ii <= 0x7B; ++ii )
    SmdSetTrans(ii, a1);
  v7 = g_R332_work;
  v8 = g_R332_work->pObjSmd_0[0];
  if ( g_R332_work->pObjSmd_0[0] )
  {
    if ( a1 )
      v8->be_flag_4 |= 2u;
    else
      v8->be_flag_4 &= ~2u;
  }
  result = v7->pObjSmd_0[1];
  if ( result )
  {
    if ( a1 )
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
void __cdecl Evt_R332S00_Func(Event *pEvent)
{
  uint32_t FuncType_F0; // eax
  cObjScr *ObjPtr; // eax
  cObjScr *v3; // edi
  uint32_t *v4; // eax
  uint32_t *p_be_flag_32C; // eax
  int NowCut_A0; // eax
  cSmdWork *WorkPtr; // edi
  cObjScr *v8; // eax
  cModel *v9; // esi
  float NowFrame_98; // [esp+Ch] [ebp-24h] BYREF
  cObj18 *pMod; // [esp+10h] [ebp-20h] BYREF
  Vec newAng; // [esp+14h] [ebp-1Ch] BYREF
  Vec newPos; // [esp+20h] [ebp-10h] BYREF

  newPos.x = 0.0;
  FuncType_F0 = pEvent->FuncType_F0;
  newPos.y = 0.0;
  newPos.z = 0.0;
  newAng.x = 0.0;
  newAng.y = 0.0;
  newAng.z = 0.0;
  switch ( FuncType_F0 )
  {
    case 0u:
      SmdSetTrans(0xA, 0);
      break;
    case 1u:
      if ( pEvent->NowCut_A0 == 0xB )
      {
        NowFrame_98 = pEvent->NowFrame_98;
        if ( FixedFrame::operator==(&NowFrame_98, 0) )
          SetShadowCamMoveSize(0.0);
      }
      else
      {
        NowFrame_98 = pEvent->NowFrame_98;
        if ( FixedFrame::operator==(&NowFrame_98, 0) )
          ResetShadowCamMoveSize();
      }
      if ( !pEvent->NowCut_A0 )
      {
        NowFrame_98 = pEvent->NowFrame_98;
        if ( FixedFrame::operator==(&NowFrame_98, 0) )
        {
          FadeSet_0(2, 0x28u, 0);
          ObjPtr = SmdGetObjPtr(0x24);
          v3 = ObjPtr;
          if ( ObjPtr )
          {
            Event::SetMod(pEvent, "scr0000", (uint32_t)ObjPtr, 5u, 0, 2u, 0);
            cModel::setPos(v3, &newPos);
            cModel::setAng(v3, &newAng);
            v3->be_flag_4 |= 0x20u;
            Event::EspSetModelPtr(pEvent, v3);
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
        NowFrame_98 = pEvent->NowFrame_98;
        if ( FixedFrame::operator==(&NowFrame_98, 0) )
        {
          if ( Event::GetMod(pEvent, (uint32_t *)&pMod, "pl0200", 0, 0) )
          {
            p_be_flag_32C = &pMod->be_flag_32C;
            if ( pMod != (cObj18 *)0xFFFFFCD4 )
            {
              if ( pMod->pObjChain_39C )
              {
                pMod->ObjChainFlagCommon_3A0 |= 0x4000000u;
                *(_DWORD *)(p_be_flag_32C[0x1C] + 4) &= ~2u;
              }
            }
          }
        }
      }
      else
      {
        NowFrame_98 = pEvent->NowFrame_98;
        if ( FixedFrame::operator==(&NowFrame_98, 0) )
        {
          if ( Event::GetMod(pEvent, (uint32_t *)&pMod, "pl0200", 0, 0) )
          {
            v4 = &pMod->be_flag_32C;
            if ( pMod != (cObj18 *)0xFFFFFCD4 )
            {
              if ( pMod->pObjChain_39C )
              {
                pMod->ObjChainFlagCommon_3A0 &= ~0x4000000u;
                *(_DWORD *)(v4[0x1C] + 4) |= 2u;
              }
            }
          }
        }
      }
      if ( pG->subCostume_4FCB == 1 )
      {
        NowFrame_98 = pEvent->NowFrame_98;
        if ( FixedFrame::operator==(&NowFrame_98, 0) )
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
      NowCut_A0 = pEvent->NowCut_A0;
      if ( NowCut_A0 >= 0xB && (NowCut_A0 <= 0xD || NowCut_A0 == 0x15) )
      {
        NowFrame_98 = pEvent->NowFrame_98;
        if ( FixedFrame::operator==(&NowFrame_98, 0) )
        {
          if ( Event::GetMod(pEvent, (uint32_t *)&pMod, "pl0200", 0, 0) )
            pMod->be_flag_32C |= 0x40u;
        }
      }
      else
      {
        NowFrame_98 = pEvent->NowFrame_98;
        if ( FixedFrame::operator==(&NowFrame_98, 0) && Event::GetMod(pEvent, (uint32_t *)&pMod, "pl0200", 0, 0) )
          pMod->be_flag_32C &= ~0x40u;
      }
      break;
    case 2u:
      WorkPtr = SmdGetWorkPtr(0x24);
      v8 = SmdGetObjPtr(0x24);
      v9 = v8;
      if ( v8 && WorkPtr )
      {
        cModel::setPos(v8, &WorkPtr->Pos_0);
        cModel::setAng(v9, &WorkPtr->Ang_C);
      }
      SmdSetTrans(0xA, 1);
      break;
    case 3u:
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
void __cdecl Evt_R332S10_Func(Event *pEvent)
{
  Event *v1; // esi
  R332_WORK_mb *v2; // ecx
  int v3; // eax
  int NowCut_A0; // eax
  cLight *v5; // eax
  cLight *v6; // edi
  cLight *KindLight; // eax
  cLight *v8; // edi
  int v9; // eax
  int v10; // eax
  int *p_ChangeNowCut_10C; // eax
  int *v12; // eax
  uint32_t pAddr; // [esp+4h] [ebp-4h] BYREF

  v1 = pEvent;
  switch ( pEvent->FuncType_F0 )
  {
    case 0u:
      setRoomEtcDisp(1u, 0, 1);
      v2 = g_R332_work;
      v3 = *(_DWORD *)(g_R332_work->unk_ptr_38 + 4);
      if ( (v3 & 2) != 0 )
      {
        if ( v3 )
        {
          pG->Flags_ROOM_0_174[0] |= 0x200000u;
          *(_DWORD *)(v2->unk_ptr_38 + 4) &= ~2u;
        }
      }
      return;
    case 1u:
      NowCut_A0 = pEvent->NowCut_A0;
      if ( NowCut_A0 == 0x11 )
      {
        pAddr = LODWORD(pEvent->NowFrame_98);
        if ( FixedFrame::operator==((float *)&pAddr, 0) )
        {
          if ( Event::GetMod(v1, &pAddr, "obm3d00", 0, 0) )
          {
            KindLight = cLightMgr::getKindLight(&LightMgr, 1u);
            v8 = KindLight;
            if ( KindLight )
            {
              cLight::setParent(KindLight, (cModel *)pAddr);
              cLight::setTrans(v8, 1);
            }
          }
          if ( Event::GetMod(v1, &pAddr, "obm3d00", 0, 0) )
          {
            v6 = cLightMgr::getKindLight(&LightMgr, 2u);
            if ( v6 )
            {
              cLight::setParent(v6, (cModel *)pAddr);
              goto LABEL_18;
            }
          }
        }
      }
      else if ( (unsigned int)(NowCut_A0 - 0x12) <= 1 )
      {
        pAddr = LODWORD(pEvent->NowFrame_98);
        if ( FixedFrame::operator==((float *)&pAddr, 0) )
        {
          if ( Event::GetMod(v1, &pAddr, "evma500", 0, 0) )
          {
            v5 = cLightMgr::getKindLight(&LightMgr, 1u);
            v6 = v5;
            if ( v5 )
            {
              cLight::setPartsNo(v5, 1u);
              cLight::setParent(v6, (cModel *)pAddr);
LABEL_18:
              cLight::setTrans(v6, 1);
            }
          }
        }
      }
      v9 = v1->NowCut_A0;
      if ( v9 )
      {
        if ( v9 == 1 )
        {
          pAddr = LODWORD(v1->NowFrame_98);
          if ( FixedFrame::operator==((float *)&pAddr, 0) )
            R332ScrTrans(1);
        }
      }
      else
      {
        pAddr = LODWORD(v1->NowFrame_98);
        if ( FixedFrame::operator==((float *)&pAddr, 0) )
          R332ScrTrans(0);
      }
      v10 = v1->NowCut_A0;
      if ( v10 )
      {
        if ( v10 == 0xD )
        {
          pAddr = LODWORD(v1->NowFrame_98);
          if ( FixedFrame::operator==((float *)&pAddr, 0x18) )
          {
            st3_setCountDownTimer(0x1518);
            st3_startCountDown();
          }
        }
      }
      else
      {
        pAddr = LODWORD(v1->NowFrame_98);
        if ( FixedFrame::operator==((float *)&pAddr, 0) )
        {
          if ( Event::GetMod(v1, (uint32_t *)&pEvent, "evmb500", 0, 0) )
            LOBYTE(pEvent[1].MaxCut_A4) = 0x20;
          if ( Event::GetMod(v1, (uint32_t *)&pEvent, "evm9500", 0, 0) )
          {
            LOBYTE(pEvent[1].MaxCut_A4) = 0x20;
            pEvent->be_flag_4 |= 0x10u;
          }
          if ( Event::GetMod(v1, (uint32_t *)&pEvent, "obm3d00", 0, 0) )
            pEvent->be_flag_4 |= 0x80u;
          if ( Event::GetMod(v1, (uint32_t *)&pEvent, "em3100", 0, 0) )
          {
            pEvent->be_flag_4 |= 0x10u;
            if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x10000000) != 0 )
              R332Em32RocketDie((int)pEvent);
          }
          if ( Event::GetMod(v1, (uint32_t *)&pEvent, "em3100a", 0, 0) )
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
      switch ( v1->NowCut_A0 )
      {
        case 9:
        case 0xA:
        case 0xC:
        case 0xD:
          pAddr = LODWORD(v1->NowFrame_98);
          if ( FixedFrame::operator==((float *)&pAddr, 0) )
          {
            if ( Event::GetMod(v1, (uint32_t *)&pEvent, "pl0200", 0, 0) )
            {
              p_ChangeNowCut_10C = &pEvent[2].ChangeNowCut_10C;
              if ( pEvent != (Event *)0xFFFFFCD4 )
              {
                if ( LODWORD(pEvent[3].MatCamOya_50[1][3]) )
                {
                  LODWORD(pEvent[3].MatCamOya_50[2][0]) |= 0x4000000u;
                  *(_DWORD *)(p_ChangeNowCut_10C[0x1C] + 4) &= ~2u;
                }
              }
            }
          }
          break;
        default:
          pAddr = LODWORD(v1->NowFrame_98);
          if ( FixedFrame::operator==((float *)&pAddr, 0) )
          {
            if ( Event::GetMod(v1, (uint32_t *)&pEvent, "pl0200", 0, 0) )
            {
              v12 = &pEvent[2].ChangeNowCut_10C;
              if ( pEvent != (Event *)0xFFFFFCD4 )
              {
                if ( LODWORD(pEvent[3].MatCamOya_50[1][3]) )
                {
                  LODWORD(pEvent[3].MatCamOya_50[2][0]) &= ~0x4000000u;
                  *(_DWORD *)(v12[0x1C] + 4) |= 2u;
                }
              }
            }
          }
          break;
      }
      return;
    case 2u:
      if ( (pG->Flags_ROOM_0_174[0] & 0x200000) != 0 )
        *(_DWORD *)(g_R332_work->unk_ptr_38 + 4) |= 2u;
      setRoomEtcDisp(1u, 1, 1);
      R332ScrTrans(1);
      st3_setCountDownTimer(0x127D);
      st3_startCountDown();
      return;
    case 3u:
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
void __cdecl Evt_R332S20_Func(Event *pEvent)
{
  Event *v1; // esi
  int *v2; // eax
  int *p_ChangeNowCut_10C; // eax
  float NowFrame_98; // [esp+4h] [ebp-4h] BYREF

  v1 = pEvent;
  if ( pEvent->FuncType_F0 == 1 )
  {
    if ( !pEvent->NowCut_A0 )
    {
      NowFrame_98 = pEvent->NowFrame_98;
      if ( FixedFrame::operator==(&NowFrame_98, 0) )
      {
        if ( Event::GetMod(v1, (uint32_t *)&pEvent, "evm8900", 0, 0) )
        {
          pEvent[1].ModTbl_48.entries_4[2].name_0[0x14] = 0xA0;
          pEvent[1].ModTbl_48.entries_4[2].name_0[0x15] = 0xD0;
          pEvent[1].ModTbl_48.entries_4[2].name_0[0x16] = 0xE0;
          pEvent[1].ModTbl_48.entries_4[2].name_0[0x17] = 0xFF;
          pEvent->be_flag_4 |= 0x10u;
        }
        if ( Event::GetMod(v1, (uint32_t *)&pEvent, "evm9200", 0, 0) )
        {
          pEvent[1].ModTbl_48.entries_4[2].name_0[0x14] = 0xFF;
          pEvent[1].ModTbl_48.entries_4[2].name_0[0x15] = 0x78;
          pEvent[1].ModTbl_48.entries_4[2].name_0[0x16] = 0x80;
          pEvent[1].ModTbl_48.entries_4[2].name_0[0x17] = 0xFF;
          pEvent->be_flag_4 |= 0x10u;
        }
      }
    }
    if ( v1->NowCut_A0 == 1 )
    {
      NowFrame_98 = v1->NowFrame_98;
      if ( FixedFrame::operator==(&NowFrame_98, 0) )
      {
        if ( Event::GetMod(v1, (uint32_t *)&pEvent, "pl0200", 0, 0) )
        {
          p_ChangeNowCut_10C = &pEvent[2].ChangeNowCut_10C;
          if ( pEvent != (Event *)0xFFFFFCD4 )
          {
            if ( LODWORD(pEvent[3].MatCamOya_50[1][3]) )
            {
              LODWORD(pEvent[3].MatCamOya_50[2][0]) |= 0x4000000u;
              *(_DWORD *)(p_ChangeNowCut_10C[0x1C] + 4) &= ~2u;
            }
          }
        }
      }
    }
    else
    {
      NowFrame_98 = v1->NowFrame_98;
      if ( FixedFrame::operator==(&NowFrame_98, 0) )
      {
        if ( Event::GetMod(v1, (uint32_t *)&pEvent, "pl0200", 0, 0) )
        {
          v2 = &pEvent[2].ChangeNowCut_10C;
          if ( pEvent != (Event *)0xFFFFFCD4 )
          {
            if ( LODWORD(pEvent[3].MatCamOya_50[1][3]) )
            {
              LODWORD(pEvent[3].MatCamOya_50[2][0]) &= ~0x4000000u;
              *(_DWORD *)(v2[0x1C] + 4) |= 2u;
            }
          }
        }
      }
    }
    if ( pG->subCostume_4FCB == 1 )
    {
      NowFrame_98 = v1->NowFrame_98;
      if ( FixedFrame::operator==(&NowFrame_98, 0) )
      {
        if ( Event::GetMod(v1, (uint32_t *)&pEvent, "pl8200", 0, 0) )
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
  R332_WORK_mb *v0; // eax
  TexRenderMng *pMgr_5C; // eax
  cObjScr *ObjPtr; // esi
  cModelInfo *result; // eax

  if ( GetTexRenderMgr(&g_R332_work->pMgr_5C) )
  {
    v0 = g_R332_work;
    *(_WORD *)&stru_87C1D0.num_0 = 1;
    byte_87C1D4 = 0xF7;
    byte_87C1D5 = g_R332_work->pMgr_5C->m_Tex_no_28;
    g_R332_work->pMgr_5C->m_Rep_type_34 = 1;
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0, (ESP_CORE_FLG)(v0->pMgr_5C->m_Core_flg_2A | 1), 0, 0, 0);
  }
  else
  {
    cLog::err_nullsubver(0, 0, "setTexRender() : Manager alloc failed!!");
  }
  pMgr_5C = g_R332_work->pMgr_5C;
  pMgr_5C->m_H_size_30 = 0xD0;
  pMgr_5C->m_W_size_2C = 0xD0;
  ObjPtr = SmdGetObjPtr(0x77);
  cModelInfo::setTexBlendTbl(ObjPtr->pModelInfo_15C, &stru_87C1D0);
  cModelInfo::setBlendRatio(ObjPtr->pModelInfo_15C, 0xFFu);
  cModelInfo::setBlendType(ObjPtr->pModelInfo_15C, TEXANM_BLND_ALPHA);
  result = ObjPtr->pModelInfo_15C;
  result->color_8C.a = 0xF0;
  return result;
}
// 87C1D4: using guessed type char byte_87C1D4;
// 87C1D5: using guessed type char byte_87C1D5;

//======================================================================
// R332BossDown
// FO: 0x003F8E60 | RVA: 0x003F9A60 | VA: 0x007F9A60 | address: VERIFIED
// 1.1.0 FO: 0x003FA000 | RVA: 0x003FAC00 | VA: 0x007FAC00 | code: same
// address taken by: R332Main
//======================================================================
void __cdecl R332BossDown()
{
  cEm *Ptr; // eax
  cEm *v1; // esi
  cEm *v2; // eax
  cEm *v3; // eax
  cModel *v4; // esi

  SceEventStart(1);
  pG->Flags_ROOM_0_174[0] |= 0x100000u;
  EffectEventDelete();
  Ptr = cEmWrap::getPtr(&g_R332_work->cEmWrap_A9_48);
  v1 = Ptr;
  if ( Ptr )
  {
    CameraControl::deleteAttachCamera(&CamCtrl, Ptr->Motion_1D8.attachCamera_CC, Ptr);
    v1->setNoSuspend(v1, 1);
    ((void (__thiscall *)(cEm *))v1->__vftable[1].beginEvent)(v1);
  }
  v2 = cEmWrap::getPtr(&g_R332_work->cEmWrap_A8_44);
  if ( v2 )
    v2->setNoSuspend(v2, 1);
  CameraControl::clearAttachCamera(&CamCtrl);
  SceSetEventCancel(1, R332BossDownEnd, 0, 0xFFFFFFFF, 1);
  v3 = cEmWrap::getPtr(&g_R332_work->cEmWrap_A9_48);
  v4 = v3;
  if ( v3 && !MotionGetState(v3) )
  {
    do
      SceSleep(1u);
    while ( !MotionGetState(v4) );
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
void __cdecl R332RocketShootEnd(void *a1)
{
  cEm *Ptr; // eax
  cEm *v2; // esi
  cEm *v3; // eax
  cObjLauncher *m_pWep_34; // esi

  FadeSet(FADE_NO_SCENARIO, 0, 0xFF000000, 0, 0, 0);
  pG->Flags_SYSTEM_0_54 |= SYS_SCREEN_STOP;
  SceSleep(1u);
  FadeKill(FADE_NO_SCENARIO);
  Ptr = cEmWrap::getPtr(&g_R332_work->cEmWrap_A9_48);
  v2 = Ptr;
  if ( Ptr )
  {
    Ptr->setNoSuspend(Ptr, 0);
    ((void (__thiscall *)(cEm *))v2->__vftable[1].setItem)(v2);
  }
  v3 = cEmWrap::getPtr(&g_R332_work->cEmWrap_A8_44);
  if ( v3 )
    v3->setNoSuspend(v3, 0);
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
    m_pWep_34 = (cObjLauncher *)pPL->Wep_7D8->m_pWep_34;
    if ( m_pWep_34 )
    {
      cObjLauncher::grip(m_pWep_34, 0);
      cObjLauncher::drop(m_pWep_34, 0);
      m_pWep_34->pos_94.x = pPL->pos_94.x;
      m_pWep_34->pos_94.y = pPL->pos_94.y + 200.0;
      m_pWep_34->pos_94.z = pPL->pos_94.z;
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
void __cdecl R332RevaCommonMoveDw(void *a1)
{
  R332RevaCommonMove((int)a1, 0);
}

//======================================================================
// R332RevaCommonMoveUp
// FO: 0x003F92B0 | RVA: 0x003F9EB0 | VA: 0x007F9EB0 | address: VERIFIED
// 1.1.0 FO: 0x003FA450 | RVA: 0x003FB050 | VA: 0x007FB050 | code: same
// address taken by: R332ExecCrane
//======================================================================
void __cdecl R332RevaCommonMoveUp(void *a1)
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
void __cdecl R332ExecCrane(int param)
{
  uint32_t *v1; // ecx
  uint16_t *v2; // ecx
  double v3; // st7
  uint32_t *pRoom_40; // eax
  uint16_t *v5; // eax
  cObj *v6; // edi
  CAMERA *p_levelCamera_C0; // esi
  Vec *p_Target_C; // edi
  double v9; // st7
  double deltaTime_70; // st6
  double v11; // st7
  Vec *p_world_70; // esi
  unsigned int i; // eax
  cEmHit *v14; // edi
  R332_WORK_mb *v15; // ecx
  float rad; // [esp+Ch] [ebp-A8h]
  float rada; // [esp+Ch] [ebp-A8h]
  float radb; // [esp+Ch] [ebp-A8h]
  float v19; // [esp+20h] [ebp-94h]
  EST_ID id; // [esp+28h] [ebp-8Ch]
  unsigned int v21; // [esp+2Ch] [ebp-88h]
  uint16_t *pMot; // [esp+30h] [ebp-84h]
  float v23; // [esp+34h] [ebp-80h]
  float v24; // [esp+38h] [ebp-7Ch]
  int v25; // [esp+3Ch] [ebp-78h]
  float v26; // [esp+3Ch] [ebp-78h]
  int v27; // [esp+40h] [ebp-74h]
  uint32_t at_no; // [esp+44h] [ebp-70h]
  unsigned int v29; // [esp+48h] [ebp-6Ch]
  cEm *Ptr; // [esp+4Ch] [ebp-68h]
  cParts *PartsPtr; // [esp+50h] [ebp-64h]
  float v32; // [esp+50h] [ebp-64h]
  cParts *v33; // [esp+54h] [ebp-60h]
  float v34; // [esp+54h] [ebp-60h]
  cModel *pMod; // [esp+58h] [ebp-5Ch]
  float v36; // [esp+5Ch] [ebp-58h]
  float v37; // [esp+60h] [ebp-54h]
  float v38; // [esp+60h] [ebp-54h]
  float v39; // [esp+60h] [ebp-54h]
  char v40; // [esp+66h] [ebp-4Eh]
  char v41; // [esp+67h] [ebp-4Dh]
  Vec newPos; // [esp+68h] [ebp-4Ch] BYREF
  Vec a; // [esp+74h] [ebp-40h] BYREF
  float m[3][4]; // [esp+80h] [ebp-34h] BYREF

  if ( (dword_87C1FC & 1) == 0 )
  {
    dword_87C1FC |= 1u;
    flt_87C1F8 = SQRTF(80000000.0);
  }
  v41 = 0;
  v40 = 0;
  if ( param )
  {
    pRoom_40 = pG->pRoom_40;
    a.x = -36800.0;
    v5 = (uint16_t *)((char *)pG->pRoom_40 + pRoom_40[0x24]);
    a.y = 17811.0;
    a.z = 88220.0;
    at_no = 2;
    pMot = v5;
    v19 = 3.1400001;
    v29 = 2;
    v21 = 7;
    v24 = 165.0;
    id = 0x12;
    v3 = -145.0;
  }
  else
  {
    v1 = pG->pRoom_40;
    a.x = -51330.0;
    v2 = (uint16_t *)((char *)pG->pRoom_40 + v1[0x23]);
    a.y = 19311.301;
    at_no = 1;
    a.z = 51790.0;
    pMot = v2;
    v29 = 1;
    v19 = 0.0;
    v21 = 6;
    id = 0x13;
    v24 = -15.0;
    v3 = 35.0;
  }
  v23 = v3;
  v6 = g_R332_work->pObjSmd_0[param];
  pMod = v6;
  if ( v6 )
  {
    Ptr = cEmWrap::getPtr(&g_R332_work->cEmWrap_A9_48);
    if ( Ptr )
    {
      PartsPtr = cModel::getPartsPtr(v6, 0);
      if ( PartsPtr )
      {
        v33 = cModel::getPartsPtr(v6, 4);
        if ( v33 )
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
              p_levelCamera_C0 = &g_R332_work->levelCamera_C0;
              p_Target_C = &g_R332_work->levelCamera_C0.CamPoint_A4.Target_C;
              a.x = g_R332_work->levelCamera_C0.CamPoint_A4.Target_C.x
                  - g_R332_work->levelCamera_C0.CamPoint_A4.Campos_0.x;
              a.y = g_R332_work->levelCamera_C0.CamPoint_A4.Target_C.y
                  - g_R332_work->levelCamera_C0.CamPoint_A4.Campos_0.y;
              a.z = g_R332_work->levelCamera_C0.CamPoint_A4.Target_C.z
                  - g_R332_work->levelCamera_C0.CamPoint_A4.Campos_0.z;
              v37 = atan2f(a.z, a.x);
              v38 = v37 * 57.29577791868205;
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
                  deltaTime_70 = pG->deltaTime_70;
LABEL_32:
                  v36 = v9 - deltaTime_70 * 2.5;
                }
              }
              else
              {
                if ( v23 > (double)v38 && KeyOnCheck_0(KEY_LEFT) )
                  v36 = pG->deltaTime_70 * 2.5 + 0.0;
                if ( v24 < (double)v38 && KeyOnCheck_0(KEY_RIGHT) )
                {
                  v9 = v36;
                  deltaTime_70 = pG->deltaTime_70;
                  goto LABEL_32;
                }
              }
              v39 = v36 * 0.01745329238474369;
              PSMTXRotRad(m, 0x79, v39);
              PSMTXMultVecSR(m, &a, &a);
              PSVECAdd(&a, &p_levelCamera_C0->CamPoint_A4.Campos_0, p_Target_C);
              p_levelCamera_C0->CamPoint_A4.Roll_18 = 0.0;
              CameraSetOrientationRoll(p_levelCamera_C0);
              CamCtrl.m_pExtraCamera_250 = p_levelCamera_C0;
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
              v6 = (cObj *)pMod;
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
              p_world_70 = &PartsPtr->world_70;
              rad = GetDistanceXZ(&PartsPtr->world_70, &v33->world_70);
              v32 = SQRTF(rad);
              rada = GetDistance_0(p_world_70, &Ptr->pos_94);
              v34 = SQRTF(rada);
              if ( v32 + flt_87C1F8 <= v34 || Ptr->hp_324 <= 0 )
              {
                MotionSetCore(v6, &v6->Motion_1D8, pMot, 0, 3u, (MOTION_FLAGS_mb)0x301u, 0.0, 0);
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
                MotionSetCore(v6, &v6->Motion_1D8, pMot, 0, 3u, (MOTION_FLAGS_mb)0x201u, 0.0, 0);
                while ( !MotionGetState(pPL) )
                  SceSleep(1u);
                cPlayer::motionSet(
                  pPL,
                  *(unsigned __int16 **)pPL->m_MotTbl_46C,
                  *((unsigned __int16 **)pPL->m_MotTbl_46C + 1),
                  *((unsigned __int16 **)pPL->m_MotTbl_46C + 0x5F),
                  *((unsigned __int16 **)pPL->m_MotTbl_46C + 0x60),
                  0xCu,
                  0,
                  (MOTION_FLAGS_mb)0);
              }
              SndCall(6u, 3u, &pPL->pos_94, 0, 0, 0);
              if ( !MotionGetState(v6) )
              {
                for ( i = 0x80000000 >> (v29 & 0x1F); ; i = 0x80000000 >> (v29 & 0x1F) )
                {
                  if ( (i & pG->Flags_ROOM_0_174[v29 >> 5]) == 0 && v41 == 1 )
                  {
                    v14 = g_R332_work->pEmHit_3C[param];
                    if ( v14
                      && (radb = GetDistance_0(&v14->childParts_F4->cEm::cModel::world_70, &Ptr->pos_94),
                          v26 = SQRTF(radb),
                          flt_87C1F8 > (double)v26) )
                    {
                      ((void (__thiscall *)(cEm *, Vec *))Ptr->__vftable[1].matUpdate)(
                        Ptr,
                        &v14->childParts_F4->cEm::cModel::world_70);
                      Flags_ROOM_SetBit(v29);
                      RoomFlagSet_mb(v21, pG->curRoomId_4FAC);
                      v15 = g_R332_work;
                      v6 = (cObj *)pMod;
                      g_R332_work->pObjSmd2_8[5 * param]->be_flag_4 &= ~2u;
                      v15->pObjSmd2_8[5 * param + 1]->be_flag_4 &= ~2u;
                      v15->pObjSmd3_mb_10[5 * param]->be_flag_4 &= ~2u;
                      v15->pObjSmd3_mb_10[5 * param + 1]->be_flag_4 &= ~2u;
                      v15->pObjSmd3_mb_10[5 * param + 2]->be_flag_4 &= ~2u;
                      ModelInfoSetTrans(pMod, 1u, 0);
                      EstSet_0(pMod, 0xFFFFFFFF, 0, 0, 1u, 0xEu, ESP_CORE_FLAG_NO_SUSPEND, 0, 0, 0);
                      EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, id, ESP_CORE_FLAG_NO_SUSPEND, 0, 0, 0);
                      SndCall(6u, 9u, &pPL->pos_94, 0, 0, 0);
                    }
                    else
                    {
                      v6 = (cObj *)pMod;
                    }
                  }
                  SceSleep(1u);
                  if ( MotionGetState(v6) )
                    break;
                }
              }
              if ( !v40 )
              {
                CameraControl::deleteAttachCamera(&CamCtrl, v6->Motion_1D8.attachCamera_CC, v6);
                R332ExecCraneEnd();
              }
              if ( !RoomFlagCheck_mb(v21, pG->curRoomId_4FAC) )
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
// 87C1F8: using guessed type float flt_87C1F8;
// 87C1FC: using guessed type int dword_87C1FC;

//======================================================================
// R332EventS00Cancel
// FO: 0x003F9EE0 | RVA: 0x003FAAE0 | VA: 0x007FAAE0 | address: VERIFIED
// 1.1.0 FO: 0x003FB080 | RVA: 0x003FBC80 | VA: 0x007FBC80 | code: same
// address taken by: R332EventS00
//======================================================================
void __cdecl R332EventS00Cancel()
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
void __cdecl R332RocketShootMain(void *param)
{
  void *v1; // ebx
  uint8_t EmIdFromList; // al
  R332_WORK_mb *v3; // eax
  uint32_t v4; // eax
  R332_WORK_mb *v5; // ecx
  cEm *Ptr; // eax
  cEm *v7; // esi
  cEm *v8; // eax
  cEm *v9; // esi
  cEm *v10; // eax
  cEm_vtbl *v11; // edx
  void (*setNoSuspend)(void); // eax
  cObjLauncher *m_pWep_34; // esi
  cModelInfo *pModelInfo_15C; // eax
  cObj *v15; // eax
  cModel *v16; // esi
  cModelInfo *v17; // eax
  ATTACH_CAMERA *v18; // eax
  cObj *pObj_64; // esi
  ATTACH_CAMERA *attachCamera_CC; // ecx
  R332_WORK_mb *v21; // ecx
  cEm *v22; // eax
  cEm *v23; // esi
  float s_time; // [esp+1Ch] [ebp-30h]
  Vec pos; // [esp+30h] [ebp-1Ch] BYREF
  Vec ang; // [esp+3Ch] [ebp-10h] BYREF

  v1 = param;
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
  v3 = g_R332_work;
  if ( g_R332_work->exec_handle_94[0] )
  {
    SceKill(g_R332_work->exec_handle_94[0]);
    v3 = g_R332_work;
  }
  if ( v3->exec_handle_94[1] )
  {
    SceKill(v3->exec_handle_94[1]);
    v3 = g_R332_work;
  }
  v3->exec_handle_94[0] = 0;
  v3->exec_handle_94[1] = 0;
  R332BridgeOpened(0, 1);
  R332BridgeOpened(1, 1);
  s_time = 0.0;
  g_R332_work->se_id_BC = 0;
  if ( param )
    v4 = SndStrPlayBlock(1, 0xED, s_time);
  else
    v4 = SndStrPlayBlock(1, 0xE8, s_time);
  v5 = g_R332_work;
  g_R332_work->se_id_BC = v4;
  v5->pl_pos_bak_6C = pPL->pos_94;
  v5->pl_ang_bak_78 = pPL->ang_A0;
  pPL->atari_2B4.m_flag_1A &= 0xFCFFu;
  pPL->beginEvent(pPL, 0);
  pPL->setNoSuspend(pPL, 1);
  CameraControl::deleteAttachCamera(&CamCtrl, pPL->Motion_1D8.attachCamera_CC, pPL);
  Ptr = cEmWrap::getPtr(&g_R332_work->cEmWrap_A9_48);
  v7 = Ptr;
  if ( Ptr )
  {
    CameraControl::deleteAttachCamera(&CamCtrl, Ptr->Motion_1D8.attachCamera_CC, Ptr);
    v7->setNoSuspend(v7, 1);
  }
  v8 = cEmWrap::getPtr(&g_R332_work->cEmWrap_A8_44);
  v9 = v8;
  if ( v8 )
  {
    CameraControl::deleteAttachCamera(&CamCtrl, v8->Motion_1D8.attachCamera_CC, v8);
    v9->setNoSuspend(v9, 1);
  }
  CameraControl::clearAttachCamera(&CamCtrl);
  v10 = cEmWrap::getPtr(&g_R332_work->cEmWrap_A9_48);
  if ( v10 )
  {
    v11 = v10->__vftable;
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
    m_pWep_34 = (cObjLauncher *)pPL->Wep_7D8->m_pWep_34;
    if ( m_pWep_34 )
    {
      pModelInfo_15C = m_pWep_34->pModelInfo_15C;
      if ( pModelInfo_15C )
      {
        pModelInfo_15C->color_8C.r = 0xA0;
        m_pWep_34->pModelInfo_15C->color_8C.g = 0xD0;
        m_pWep_34->pModelInfo_15C->color_8C.b = 0xE0;
        m_pWep_34->pModelInfo_15C->color_8C.a = 0xFF;
      }
      m_pWep_34->LightInfo_164.EnableMask_50 = m_pWep_34->LightInfo_164.EnableMask_50 & 0xEE | 1;
      cObjLauncher::grip(m_pWep_34, 1);
      cObjMgr::destroy(&ObjMgr, m_pWep_34->pRocket_38C);
      m_pWep_34->pRocket_38C = 0;
    }
    pPL->Wep_7D8->m_pWep_34->setNoSuspend(pPL->Wep_7D8->m_pWep_34, 1);
    pos.x = -53000.0;
    pos.y = 17500.0;
    pos.z = 82500.0;
    ang.x = 0.0;
    ang.y = 0.0;
    ang.z = 0.0;
    v15 = SetObjSmd(
            (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x31],
            (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x32],
            &pos,
            &ang,
            0x10u,
            1);
    v16 = v15;
    g_R332_work->pObj_64 = v15;
    if ( v15 )
    {
      v17 = v15->pModelInfo_15C;
      if ( v17 )
      {
        v17->color_8C.r = 0xFF;
        v16->pModelInfo_15C->color_8C.g = 0x78;
        v16->pModelInfo_15C->color_8C.b = 0x80;
        v16->pModelInfo_15C->color_8C.a = 0xFF;
      }
      v16->LightInfo_164.EnableMask_50 = v16->LightInfo_164.EnableMask_50 & 0xEE | 1;
      v18 = (ATTACH_CAMERA *)mem_alloc(0x98u, 0, 0, 1, 0xDu);
      v16->be_flag_4 |= 0x1000u;
      v16->Motion_1D8.attachCamera_CC = v18;
      v16->setNoSuspend(v16, 1);
      MotionSetCore(
        v16,
        &v16->Motion_1D8,
        (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x33]),
        0,
        0,
        (MOTION_FLAGS_mb)0x200u,
        0.0,
        0);
      EstSet_0(v16, 0xFFFFFFFF, 0, 0, 0x29u, 0x2Bu, ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 7u, 0, 0);
    }
    for ( ; !MotionGetState(pPL); pG->Flags_SYSTEM_0_54 &= ~SYS_SCREEN_STOP )
      SceSleep(1u);
    pPL->setNoSuspend(pPL, 1);
    pPL->be_flag_4 &= ~2u;
    pObj_64 = g_R332_work->pObj_64;
    if ( pObj_64 )
    {
      if ( !MotionGetState(g_R332_work->pObj_64) )
      {
        do
          SceSleep(1u);
        while ( !MotionGetState(pObj_64) );
      }
      attachCamera_CC = pObj_64->Motion_1D8.attachCamera_CC;
      pObj_64->be_flag_4 &= ~2u;
      CameraControl::deleteAttachCamera(&CamCtrl, attachCamera_CC, pObj_64);
    }
    if ( g_R332_work->pObj_64 )
    {
      cObjMgr::destroy(&ObjMgr, g_R332_work->pObj_64);
      g_R332_work->pObj_64 = 0;
    }
    EffectEspDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 7u, 0, 0);
    EffectEspgenDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 7u, 0);
    EffectEfmDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 7u, 0);
    v1 = param;
  }
  pG->Flags_SYSTEM_0_54 &= ~SYS_SCREEN_STOP;
  pPL->setNoSuspend(pPL, 1);
  v21 = g_R332_work;
  pPL->be_flag_4 &= ~2u;
  v22 = cEmWrap::getPtr(&v21->cEmWrap_A9_48);
  v23 = v22;
  if ( v22 && cEm::checkStatus(v22, EM_STATUS_ACTIVE) )
  {
    do
      SceSleep(1u);
    while ( cEm::checkStatus(v23, EM_STATUS_ACTIVE) );
  }
  pG->Flags_ROOM_0_174[0] &= ~0x2000000u;
  SceSetEventCancel(0, 0, 0, 0xFFFFFFFF, 1);
  R332RocketShootEnd(v1);
}

//======================================================================
// R332EventS00
// FO: 0x003FA7E0 | RVA: 0x003FB3E0 | VA: 0x007FB3E0 | address: VERIFIED
// 1.1.0 FO: 0x003FB980 | RVA: 0x003FC580 | VA: 0x007FC580 | code: same
// address taken by: R332Init
//======================================================================
void __cdecl R332EventS00()
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  uint8_t EmIdFromList; // al
  cEm *Ptr; // esi
  Vec newPos; // [esp+0h] [ebp-10h] BYREF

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
void __cdecl R332Init()
{
  R332_WORK_mb *v0; // eax
  bool v1; // zf
  char *v2; // eax
  char *v3; // eax
  Vec *v4; // eax
  uint8_t EmIdFromList; // al
  cSat *v6; // eax
  cSat *v7; // eax
  GLOBAL_WK *v8; // edx
  unsigned int v9; // ebx
  uint32_t *pRoom_40; // eax
  uint32_t *v11; // ecx
  uint32_t v12; // esi
  uint16_t *v13; // eax
  uint32_t v14; // ecx
  SCE_LEVEL *v15; // esi
  cObj *v16; // edi
  cModelInfo *v17; // eax
  Vec *v18; // ecx
  cObj *v19; // eax
  int v20; // esi
  cObj *v21; // eax
  Vec *v22; // ecx
  cObj *v23; // esi
  int v24; // eax
  cObjScr *ObjPtr; // eax
  double v26; // st7
  double z; // st7
  GLOBAL_WK *v28; // ecx
  int v29; // edi
  int v30; // esi
  cObjPillar *v31; // eax
  int v32; // [esp-28h] [ebp-144h] BYREF
  uint32_t v33; // [esp-24h] [ebp-140h]
  SCE_LEVEL v34; // [esp-20h] [ebp-13Ch] BYREF
  uint32_t v35; // [esp-1Ch] [ebp-138h]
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

  v0 = (R332_WORK_mb *)mem_calloc(0x1B8u, 0, 0, 1, 0xDu);
  pG->Flags_STATUS_3_5028[0] |= STA_SAVEDATA_NO_UPDATE;
  v38 = 1;
  v37 = &param;
  v36 = SceElevator;
  v35 = 0;
  v34 = SCE_LEVEL_ANY;
  v33 = 0;
  g_R332_work = v0;
  v0->pObj_64 = 0;
  v0->field_68 = 0;
  v0->exec_handle_94[0] = 0;
  v0->exec_handle_94[1] = 0;
  SceAtDataSet_exec(v33, v34, v35, v36, v37, v38);
  SceAtSetActColor(0, ACTCOL_DOOR);
  EventMgr::SetFunc(&EvtMgr, "evt_r332s00_func", Evt_R332S00_Func);
  EventMgr::SetFunc(&EvtMgr, "evt_r332s10_func", Evt_R332S10_Func);
  EventMgr::SetFunc(&EvtMgr, "evt_r332s20_func", Evt_R332S20_Func);
  EventMgr::SetFunc(&EvtMgr, "evt_r332s97_func", Evt_R332S00_Func);
  EventMgr::SetFunc(&EvtMgr, "evt_r332s98_func", Evt_R332S10_Func);
  EventMgr::SetFunc(&EvtMgr, "evt_r332s99_func", Evt_R332S20_Func);
  v1 = (pG->Flags_SCENARIO_1_52D0[0] & SCF_R332_BOSS_DIE) == 0;
  p_newPos = 0;
  start_seq_frame = 2;
  if ( v1 )
  {
    SceExec(0x14u, R332EventS00, 0, 2u, (SCE_PRIORITY)start_seq_frame, (cModel *)p_newPos);
    v2 = strstr("event/evd/r332s00.evd", "evd/");
    if ( v2 )
      cDvd::FileExistCheck(&Dvd, v2, &size);
    v3 = strstr("event/evd/r332s10.evd", "evd/");
    if ( v3 )
      cDvd::FileExistCheck(&Dvd, v3, &v57);
    v4 = (Vec *)size;
    if ( size <= v57 )
      v4 = (Vec *)v57;
    p_newPos = (uint32_t)v4;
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
  v6 = cSatMgr::create(&EatMgr, (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[0x12]), 0, &::pPos[2], &pAng, 3u);
  p_newPos = 1;
  start_seq_frame = (uint32_t)&pAng;
  v41 = &::pPos[3];
  g_R332_work->pSat_AC[2] = v6;
  v7 = cSatMgr::create(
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
  g_R332_work->pSat_AC[3] = v7;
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
  v8 = pG;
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
  pRoom_40 = pG->pRoom_40;
  v11 = pRoom_40;
  v46 = (char *)pRoom_40 + pRoom_40[0x21];
  v47 = (char *)pRoom_40 + pRoom_40[0x22];
  pMot[0] = (uint16_t *)((char *)pRoom_40 + pRoom_40[0x3A]);
  pMot[1] = (uint16_t *)((char *)pRoom_40 + pRoom_40[0x3B]);
  pMot[2] = (uint16_t *)((char *)pRoom_40 + pRoom_40[0x3C]);
  v12 = pRoom_40[0x3D];
  v13 = (uint16_t *)((char *)pRoom_40 + pRoom_40[0x3E]);
  pMot[3] = (uint16_t *)((char *)v11 + v12);
  pMot[4] = v13;
  v14 = 0;
  v15 = &v34;
  v53 = &v36;
  size = 0;
  v51 = &v34;
  v52 = &flt_81F924[0xFFFFFFF1];
  v57 = (uint32_t)&v32;
  v50 = &flt_81F92C[0xFFFFFFF1];
  while ( 1 )
  {
    v16 = SetObjSmd(
            (uint32_t)v8->pRoom_40 + v8->pRoom_40[0x1F],
            (uint32_t)v8->pRoom_40 + v8->pRoom_40[0x20],
            (Vec *)((char *)&pos + v14),
            (Vec *)((char *)&ang + v14),
            0x10u,
            0);
    g_R332_work->pObjSmd_0[v9 - 0xF] = v16;
    if ( v16 )
    {
      v17 = cModInfoMgr::create(
              &ModInfoMgr,
              (cModelData *)((char *)pG->pRoom_40 + pG->pRoom_40[0x3F]),
              (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x20]);
      if ( v17 )
        cModel::addModel(v16, v17);
      v16->be_flag_4 |= 0x1000u;
      start_seq_frame = (uint32_t)v18;
      MotionSetCore(v16, &v16->Motion_1D8, *(uint16_t **)&v15[v9 * 4], 0, 0, (MOTION_FLAGS_mb)5u, 0.0, 0);
      v16->Motion_1D8.attachCamera_CC = (ATTACH_CAMERA *)mem_alloc(0x98u, 0, 0, 1, 0xDu);
      v19 = (cObj *)SetEmHit(
                      (uint32_t)pG->pCore_48 + pG->pCore_48[8],
                      (uint32_t)pG->pCore_48 + pG->pCore_48[9],
                      0,
                      0,
                      1u);
      g_R332_work->pObjSmd_0[v9] = v19;
      if ( v19 )
        cEmHit::setParent((cEmHit *)v19, (cEm *)v16, 4u, 0);
      v20 = (int)v53[v9];
      *(_DWORD *)room_no = pG->curRoomId_4FAC;
      if ( v20 >= 0x20 )
      {
        OSReport("HALT %s(%d)\n", "c:\\dev\\bio4_pc\\project\\bio4pc\\src\\flag_rsf.h", 0x19);
        MEMORY[0x11111111] = 0;
      }
      if ( ((0x80000000 >> (v20 & 0x1F))
          & cRoomData::getRoomSavePtr(&RoomData, room_no[0])->save_flg_4[(unsigned int)v20 >> 5]) != 0 )
      {
        ModelInfoSetTrans(v16, 1u, 0);
        ObjPtr = SmdGetObjPtr(*(_DWORD *)(v57 + v9 * 4));
        newPos.x = ObjPtr->pos_94.x;
        newPos.y = v50[v9];
        z = ObjPtr->pos_94.z;
        p_newPos = (uint32_t)&newPos;
        newPos.z = z;
      }
      else
      {
        v55 = 0;
        *(_DWORD *)room_no = v54;
        do
        {
          pos0.x = 0.0;
          pos0.y = 0.0;
          pos0.z = 0.0;
          ang0.x = 0.0;
          ang0.y = 0.0;
          ang0.z = 0.0;
          v21 = SetObjSmd(
                  (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x38],
                  (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x39],
                  &pos0,
                  &ang0,
                  0x10u,
                  0);
          v22 = (Vec *)g_R332_work;
          v23 = v21;
          *(cObj **)((char *)g_R332_work->pObjSmd_0 + *(_DWORD *)room_no) = v21;
          if ( v21 )
          {
            v24 = v55;
            v23->be_flag_4 |= 0x1000u;
            start_seq_frame = (uint32_t)v22;
            MotionSetCore(v23, &v23->Motion_1D8, pMot[v24], 0, 0, (MOTION_FLAGS_mb)4u, 0.0, 0);
            cModel::setParent_0(v23, v16, 4u, &pos0, &ang0);
          }
          *(_DWORD *)room_no += 4;
          ++v55;
        }
        while ( v55 < 5 );
        ObjPtr = SmdGetObjPtr(*(_DWORD *)(v57 + v9 * 4));
        v59[0] = ObjPtr->pos_94.x;
        v59[1] = v52[v9];
        v26 = ObjPtr->pos_94.z;
        p_newPos = (uint32_t)v59;
        v59[2] = v26;
      }
      cModel::setPos(ObjPtr, (Vec *)p_newPos);
    }
    v14 = size + 0xC;
    ++v9;
    size += 0xC;
    v54 += 0x14;
    if ( v54 >= 0x30 )
      break;
    v8 = pG;
    v15 = v51;
  }
  v28 = pG;
  if ( (pG->Flags_SCENARIO_1_52D0[0] & SCF_R332_BOSS_DIE) == 0 )
  {
    SceAtDataSet_exec(1u, SCE_LEVEL_ANY, 0, R332ExecCrane, 0, 1u);
    SceAtDataSet_exec(2u, SCE_LEVEL_ANY, 0, R332ExecCrane, (void *)1, 1u);
    v28 = pG;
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
    v31 = SetPillar(
            (cModelData *)((char *)v28->pRoom_40 + v28->pRoom_40[0x27]),
            (uint32_t)v28->pRoom_40 + v28->pRoom_40[0x28],
            (Vec *)((char *)&pPos + v30),
            (Vec *)((char *)&v71 + v30));
    g_R332_work->pObjSmd_0[v29] = v31;
    if ( v31 )
      cObjPillar::setMotion(v31, (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x29]);
    ++v29;
    v30 += 0xC;
    if ( v29 >= 0xF )
      break;
    v28 = pG;
  }
  r332_setTexRender();
}
// 3FCD59: variable 'v18' is possibly undefined
// 81F924: using guessed type float flt_81F924[2];
// 81F92C: using guessed type float flt_81F92C[2];

//======================================================================
// R332Main
// FO: 0x003FB5D0 | RVA: 0x003FC1D0 | VA: 0x007FC1D0 | address: VERIFIED
// 1.1.0 FO: 0x003FC770 | RVA: 0x003FD370 | VA: 0x007FD370 | code: same
// address taken by: prologSt3
//======================================================================
void __cdecl R332Main()
{
  cEm *Ptr; // esi
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  ROOM_SAVE_DATA *v2; // eax
  ROOM_SAVE_DATA *v3; // eax
  cEm *v4; // esi
  ROOM_SAVE_DATA *v5; // eax
  R332_WORK_mb *v6; // eax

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
        v2 = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
        v2->save_flg_4[0] |= 0x8000000u;
        SceExec(0x14u, R332RocketShootMain, (void *)1, 0, SCE_PRIO_2, 0);
        return;
      }
      if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x20000000) == 0
        && (((int (__thiscall *)(cEm *))Ptr->__vftable[1].checkThrow)(Ptr) || DebugTrg(1u)) )
      {
        v3 = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
        v3->save_flg_4[0] |= 0x20000000u;
        SceExec(0x14u, R332EventS20, 0, 0, SCE_PRIO_2, 0);
        return;
      }
    }
    v4 = cEmWrap::getPtr(&g_R332_work->cEmWrap_A9_48);
    if ( v4
      && (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x4000000) == 0
      && ((int (__thiscall *)(cEm *))v4->__vftable[1].cUnit_dtor)(v4) )
    {
      v5 = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
      v5->save_flg_4[0] |= 0x4000000u;
      SceExec(0x14u, R332BossDown, 0, 0, SCE_PRIO_2, 0);
      return;
    }
    if ( !Flags_SCENARIO_CheckBit(SCF_R332_BOSS_DIE_IDX)
      && Flags_ITEM_SET_CheckBit(ITF_R332_ADA_ROCKET_IDX)
      && !Flags_ROOM_CheckBit(7u) )
    {
      Flags_ROOM_SetBit(7u);
      v6 = g_R332_work;
      if ( g_R332_work->exec_handle_94[0] )
      {
        SceKill(g_R332_work->exec_handle_94[0]);
        v6 = g_R332_work;
      }
      if ( v6->exec_handle_94[1] )
      {
        SceKill(v6->exec_handle_94[1]);
        v6 = g_R332_work;
      }
      v6->exec_handle_94[0] = 0;
      v6->exec_handle_94[1] = 0;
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
// 81F96C: using guessed type float flt_81F96C;
// 87C1C8: using guessed type float flt_87C1C8;

