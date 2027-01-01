// st1/r113.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 10 | FO 0x004AC680 .. 0x006FFC70

#include "bio4.h"

// ---- Globals used only by this file ----
AtEffInfo stru_72DB20 = { 1u, 1u, 44u, 1u, 47u, 1u, 46u, 1u, 45u, 1u, 32u, 1u, 32u, 1u, 43u, 1u, 47u }; // EXE VA 0x00B2C5E8 (1.1.0: 0x00B2DB20) WEAK
_UNKNOWN unk_8276B8; // weak | EXE VA 0x00C23E50 (1.1.0: 0x00C276B8) VERIFIED
char aWxyz[7] = "WXYZ[\\"; // weak | EXE VA 0x00C23E6C (1.1.0: 0x00C276D4) VERIFIED
float flt_8276E0 = 1.5707964; // weak | EXE VA 0x00C23E78 (1.1.0: 0x00C276E0) VERIFIED
float flt_8276E4 = 0.017453292; // weak | EXE VA 0x00C23E7C (1.1.0: 0x00C276E4) VERIFIED
R113_WORK_mb *g_R113_work; // EXE VA 0x00C797AC (1.1.0: 0x00C7D02C) LIKELY
float flt_87D030; // weak | EXE VA 0x00C797B0 (1.1.0: 0x00C7D030) VERIFIED

//======================================================================
// r113_getFile
// FO: 0x004AC680 | RVA: 0x004AD280 | VA: 0x008AD280 | address: VERIFIED
// 1.1.0 FO: 0x004AD8F0 | RVA: 0x004AE4F0 | VA: 0x008AE4F0 | code: same
// address taken by: R113Init
//======================================================================
void r113_getFile()
{
  SceAtExecute(0x82u);
  EffectEspDelete(ESP_CORE_FLAG_NONE, g_R113_work->espCoreKind_4, 0, 0);
  EffectEspgenDelete(ESP_CORE_FLAG_NONE, g_R113_work->espCoreKind_4, 0);
  EffectEfmDelete(ESP_CORE_FLAG_NONE, g_R113_work->espCoreKind_4, 0);
}

//======================================================================
// r113_execHide
// FO: 0x004AC6E0 | RVA: 0x004AD2E0 | VA: 0x008AD2E0 | address: VERIFIED
// 1.1.0 FO: 0x004AD950 | RVA: 0x004AE550 | VA: 0x008AE550 | code: same
// address taken by: R113Init
//======================================================================
void r113_execHide(int a1)
{
  cObjScr *ObjPtr;
  double i;
  float j;

  ObjPtr = SmdGetObjPtr(0x55);
  ObjPtr->be_flag_4 |= 0x20u;
  if ( a1 )
  {
    SndCall(6u, 0x13u, &pSUB->pos_94, 0, 0, 0);
    ObjPtr->childParts_F4->ang_A0.z = ObjPtr->childParts_F4->ang_A0.z - 0.2000000029802322;
    for ( i = 0.0; ObjPtr->childParts_F4->ang_A0.z >= 0.0; i = 0.0 )
    {
      SceSleep(1u);
      ObjPtr->childParts_F4->ang_A0.z = ObjPtr->childParts_F4->ang_A0.z - 0.2000000029802322;
    }
    ObjPtr->childParts_F4->ang_A0.z = i;
  }
  else
  {
    SndCall(6u, 0x14u, &pSUB->pos_94, 0, 0, 0);
    ObjPtr->childParts_F4->ang_A0.z = ObjPtr->childParts_F4->ang_A0.z + 0.0;
    for ( j = 0.0 + 0.1000000014901161; ObjPtr->childParts_F4->ang_A0.z <= 1.692000031471252; j = j + 0.1000000014901161 )
    {
      SceSleep(1u);
      ObjPtr->childParts_F4->ang_A0.z = ObjPtr->childParts_F4->ang_A0.z + j;
    }
    ObjPtr->childParts_F4->ang_A0.z = 1.692;
  }
}

//======================================================================
// r113_EventRideShoulder_end
// FO: 0x004AC8A0 | RVA: 0x004AD4A0 | VA: 0x008AD4A0 | address: VERIFIED
// 1.1.0 FO: 0x004ADB10 | RVA: 0x004AE710 | VA: 0x008AE710 | code: same
// address taken by: r113_EventRideShoulder
//======================================================================
void r113_EventRideShoulder_end()
{
  uint32_t SndHandleId;

  SndHandleId = g_R113_work->SndHandleId_8;
  if ( SndHandleId )
    SndStrReq_0(SndHandleId, 8, 0, 0);
  SceAtDataReset(2u);
  SceAtExecute(2u);
  SceSleep(1u);
  SceEventEnd(0);
}

//======================================================================
// r113_EventRideShoulder
// FO: 0x004AC8F0 | RVA: 0x004AD4F0 | VA: 0x008AD4F0 | address: VERIFIED
// 1.1.0 FO: 0x004ADB60 | RVA: 0x004AE760 | VA: 0x008AE760 | code: same
// address taken by: r113_checkAshleyPos
//======================================================================
void r113_EventRideShoulder()
{
  cPlayer *player;
  Vec *p_ang;
  cSubChar *partner;
  int v3;
  int v4;
  int i;
  uint32_t SndHandleId;
  float v7;
  Vec newPos;
  Vec dst;
  Vec src;
  Vec vec2;
  Vec vec;
  Vec vec3;
  Vec newAng;
  float m[3][4];

  SceAtSetEnable(3u, 0);
  pG->Flags_KEY_LOCK_0_52EC[0] |= KYF_R113_TO_R11C_DOOR;
  g_R113_work->SndHandleId_8 = 0;
  SceEventStart(0);
  SceSetEventCancel(1, r113_EventRideShoulder_end, 0, 0xFFFFFFFF, 1);
  SubCharCtrl(SCC_AUX_MOT, 0);
  g_R113_work->SndHandleId_8 = SndStrReq(1, 0x27, 0x80000003, 0, 0, 0.0);
  pPL->setNoSuspend(pPL, 1);
  pSUB->setNoSuspend(pSUB, 1);
  PlSetHand(1u, 0);
  vec.x = 3237.0;
  vec.y = 767.0;
  vec.z = -28450.0;
  v7 = flt_8276E4 * 90.0;
  src.x = 0.0;
  src.y = 0.0;
  src.z = 662.5;
  vec3.x = 100.49;
  vec3.y = 0.0;
  vec3.z = -474.38;
  vec2.x = 0.0;
  vec2.z = 0.0;
  vec2.y = -v7;
  low_RotMatrix(m, &vec2);
  TransMatrix(m, &vec);
  PSMTXMultVec(m, &src, &dst);
  player = pPL;
  cModel::setPos(pPL, &dst);
  newAng.x = 0.0;
  newAng.y = v7;
  newAng.z = 0.0;
  cModel::setAng(player, &newAng);
  low_RotMatrix(m, &pPL->ang_A0);
  TransMatrix(m, &dst);
  PSMTXMultVec(m, &vec3, &newPos);
  p_ang = &pPL->ang_A0;
  partner = pSUB;
  cModel::setPos(pSUB, &newPos);
  cModel::setAng(partner, p_ang);
  cModel::motionSet(pPL, (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x1F]), 0xAu, 0, (MOTION_FLAGS_mb)1u, 0);
  cModel::motionSet(pSUB, (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x20]), 0xAu, 0, (MOTION_FLAGS_mb)1u, 0);
  pSUB->be_flag_4 |= 0x200000u;
  v3 = 0;
  if ( MotionGetState(pPL) != 4 )
  {
    while ( pG->subCostume_4FCB != 2 )
    {
LABEL_14:
      SceSleep(1u);
      if ( MotionGetState(pPL) == 4 )
        goto LABEL_15;
    }
    if ( v3 == 0x15 )
      goto LABEL_10;
    if ( v3 != 0x2A && v3 != 0x3E )
    {
      if ( v3 == 0xA2 || v3 == 0xBF || v3 == 0xEC )
      {
LABEL_10:
        SndCall(8u, 0x4Bu, &pSUB->pos_94, pSUB->id_100, 0, 0);
LABEL_13:
        ++v3;
        goto LABEL_14;
      }
      if ( v3 != 0xFE )
        goto LABEL_13;
    }
    SndCall(8u, 0x43u, &pSUB->pos_94, pSUB->id_100, 0, 0);
    goto LABEL_13;
  }
LABEL_15:
  PlSetHand(0, 0);
  pPL->endEvent(pPL, 0);
  pPL->setNoSuspend(pPL, 1);
  v4 = 0x1E;
  do
  {
    if ( pG->subCostume_4FCB == 2 )
    {
      if ( v3 == 0x146 )
        SndCall(8u, 0x43u, &pPL->pos_94, pSUB->id_100, 0, 0);
      ++v3;
    }
    SceSleep(1u);
    --v4;
  }
  while ( v4 );
  SceSleep(0x1Eu);
  CameraControl::Comeback(&CamCtrl, 0);
  SceSleep(0x1Eu);
  SndCall(6u, 0xBu, 0, 0, 0, 0);
  SceSleep(0xAu);
  SndCall(6u, 0, 0, 0, 0, 0);
  SceMesSet(5u, 0xF0u, 1, 0x64, 0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D);
  SceSleep(0x4Bu);
  for ( i = 0; i < 0x10; ++i )
    MessageControl::Delete(&cMesCtrl, i);
  g_R113_work->SndHandleId_8 = 0;
  SceSetEventCancel(0, 0, 0, 0xFFFFFFFF, 1);
  SndHandleId = g_R113_work->SndHandleId_8;
  if ( SndHandleId )
    SndStrReq_0(SndHandleId, 8, 0, 0);
  SceAtDataReset(2u);
  SceAtExecute(2u);
  SceSleep(1u);
  SceEventEnd(0);
}

//======================================================================
// r113_checkAshleyPos
// FO: 0x004ACEA0 | RVA: 0x004ADAA0 | VA: 0x008ADAA0 | address: VERIFIED
// 1.1.0 FO: 0x004AE110 | RVA: 0x004AED10 | VA: 0x008AED10 | code: same
// address taken by: R113Init
//======================================================================
void r113_checkAshleyPos()
{
  if ( CheckAshleyActive() )
    cActionButton::setWii(
      &ActBtn,
      ACT_RIDE_SHOULDER,
      SCE_PRIO_5,
      r113_EventRideShoulder,
      0,
      ACTCTR_DOOR_COLOR,
      DISP_A_NORMAL,
      DISP_A_NORMAL,
      ACT_FUNC_SCE,
      0);
}

//======================================================================
// r113_DoorCheck
// FO: 0x004ACEE0 | RVA: 0x004ADAE0 | VA: 0x008ADAE0 | address: VERIFIED
// 1.1.0 FO: 0x004AE150 | RVA: 0x004AED50 | VA: 0x008AED50 | code: same
// address taken by: R113Init
//======================================================================
void r113_DoorCheck()
{
  if ( (pG->Flags_KEY_LOCK_0_52EC[0] & KYF_R113_TO_R11C_DOOR) != 0 )
    SceAtExecute(2u);
  else
    SceUpCut(0, 0xFFFFFFFF, 0xA, UP_CUT_ATTR_NONE);
}

//======================================================================
// r113_ThunderMove
// FO: 0x004ACF20 | RVA: 0x004ADB20 | VA: 0x008ADB20 | address: VERIFIED
// 1.1.0 FO: 0x004AE190 | RVA: 0x004AED90 | VA: 0x008AED90 | code: same
// address taken by: R113Init
//======================================================================
void r113_ThunderMove()
{
  uint8_t rndRet;
  GLOBAL_WK *game;
  int v2;
  double v3;
  float v4;
  float deltaTime;
  int v6;
  float v7;
  float v8;

  SceSleep(1u);
  rndRet = Rnd();
  game = pG;
  v2 = 5 * (rndRet % 0x1E) + 0x5A;
  v7 = (float)v2;
  if ( v2 > 1 )
    v7 = 1.0 - pG->deltaTime_70 + v7;
  while ( 1 )
  {
    v4 = game->deltaTime_70 + 0.0;
    if ( v4 <= (double)v7 )
    {
      v3 = v7;
    }
    else
    {
      v3 = v7;
      deltaTime = 0.0 - game->deltaTime_70;
      if ( deltaTime < (double)v7 )
      {
        if ( EffGetAreaState(7u) )
        {
          EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 3u, ESP_CORE_FLAG_NO_SUSPEND, 0, 0, 0);
        }
        else if ( (pG->Flags_STATUS_1_5020[0] & STA_CAMERA_IN_ROOM) == 0 )
        {
          EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 1u, ESP_CORE_FLAG_NO_SUSPEND, 0, 0, 0);
        }
        v6 = 5 * (Rnd() % 0x1E) + 0x5A;
        v8 = (float)v6;
        if ( v6 > 1 )
          v8 = 1.0 - pG->deltaTime_70 + v8;
        SceSndCallThunder();
        v3 = v8;
        game = pG;
      }
    }
    v7 = v3 - game->deltaTime_70;
    SceSleep(1u);
    game = pG;
  }
}

//======================================================================
// R113Init
// FO: 0x004AD0A0 | RVA: 0x004ADCA0 | VA: 0x008ADCA0 | address: VERIFIED
// 1.1.0 FO: 0x004AE310 | RVA: 0x004AEF10 | VA: 0x008AEF10 | code: same
// address taken by: prologSt1
//======================================================================
void R113Init()
{
  cEm *em;
  R113_WORK_mb *r113Work;
  uint8_t espPullCoreKindRet;
  cEm *ppEm;

  ppEm = em;
  g_R113_work = (R113_WORK_mb *)mem_calloc(0xCu, 0, 0, 1, 0xDu);
  SceExec(0x14u, r113_ThunderMove, 0, 0, SCE_PRIO_2, 0);
  EstSet_0(pPL, 0xFFFFFFFF, 0, 0, 3u, 2u, ESP_CORE_FLAG_NO_DELETE, 0, 0, 0);
  EstSet_0(pPL, 0xFFFFFFFF, 0, 0, 1u, 4u, ESP_CORE_FLAG_NO_DELETE, 0, 0, 0);
  EstSet_0(pPL, 0xFFFFFFFF, 0, 0, 1u, 3u, ESP_CORE_FLAG_NO_DELETE, 0, 0, 0);
  pG->Flags_STATUS_1_5020[0] |= STA_ROOM_RAIN;
  SceAtDataSet_exec(2u, SCE_LEVEL_ANY, 0, r113_DoorCheck, 0, 1u);
  if ( (pG->Flags_KEY_LOCK_0_52EC[0] & KYF_R113_TO_R11C_DOOR) == 0 && (pG->Flags_STATUS_3_5028[0] & STA_SUB_ASHLEY) != 0 )
    SceAtDataSet_exec(3u, SCE_LEVEL_ANY, 0, r113_checkAshleyPos, 0, 1u);
  cEatMgr::registEffInfo(&EatMgr, EAT_ET_ROOM0, &stru_72DB20);
  SceExec(0x14u, r103_initCesspit, &unk_8276B8, 0, SCE_PRIO_2, 0);
  r103_setSubMissionTarget(8);
  if ( getRoomEtcRack(6u, (cEmRack **)&ppEm, 1) )
    cEmRack::setRange((cEmRack *)ppEm, 0.0, 3000.0, 0.0, 3000.0);
  SceSetItemEvent(8, 0x8E, 0, 0xA, r103_openShelf, r103_openedShelf, aWxyz, 0);
  SceSetItemEvent(9, 0x8F, 1u, 0xB, r103_openShelf, r103_openedShelf, &aWxyz[2], 0);
  SceSetItemEvent(0xA, 0x8B, 2u, 9, r103_openShelf, r103_openedShelf, &aWxyz[4], 0);
  SceAtDataSet_hide(4u, r113_execHide);
  FlrAtSetDefVal(0, 0, 3u);
  if ( (pG->Flags_ITEM_SET_0_528C[0] & ITF_R103_FILE) == 0 )
  {
    r113Work = g_R113_work;
    espPullCoreKindRet = EspPullCoreKind();
    r113Work->espCoreKind_4 = espPullCoreKindRet;
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 6u, ESP_CORE_FLAG_NO_SUSPEND, espPullCoreKindRet, 0, 0);
    SceAtDataSet_exec(0x82u, SCE_LEVEL_ANY, 0, r113_getFile, 0, 1u);
  }
}
// 4AEF13: variable 'v0' is possibly undefined

//======================================================================
// wrap_FadeSet_4ADF60
// FO: 0x004AD360 | RVA: 0x004ADF60 | VA: 0x008ADF60 | address: VERIFIED
// 1.1.0 FO: 0x004AE5D0 | RVA: 0x004AF1D0 | VA: 0x008AF1D0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void wrap_FadeSet_4ADF60(int no, uint32_t time, int a3)
{
  FadeSet((FADE_NO)no, 0xFFFFFFFF, 0, time, 0, a3 | 0x80000000);
}

//======================================================================
// dynInit_flt_87D030_plusPi_700870
// FO: 0x006FFC70 | RVA: 0x00700870 | VA: 0x00B00870 | address: VERIFIED
// 1.1.0 FO: 0x00700FC0 | RVA: 0x00701BC0 | VA: 0x00B01BC0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_87D030_plusPi_700870()
{
  flt_87D030 = flt_8276E0 + 3.141592741012573;
}

