// st2/r220.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 5 | FO 0x00449EC0 .. 0x006FF550

#include "bio4.h"

// ---- Globals used only by this file ----
float flt_825FC8 = 1.5707964; // weak | EXE VA 0x00C22760 (1.1.0: 0x00C25FC8) VERIFIED
R220_WORK_mb *g_R220_work; // EXE VA 0x00C78D04 (1.1.0: 0x00C7C584) LIKELY
uint32_t dword_87C588; // idb | EXE VA 0x00C78D08 (1.1.0: 0x00C7C588) VERIFIED
float flt_87C590; // weak | EXE VA 0x00C78D10 (1.1.0: 0x00C7C590) VERIFIED

//======================================================================
// r220_moveElevatoDoor
// FO: 0x00449EC0 | RVA: 0x0044AAC0 | VA: 0x0084AAC0 | address: VERIFIED
// 1.1.0 FO: 0x0044B130 | RVA: 0x0044BD30 | VA: 0x0084BD30 | code: same
// called by: R220Init, r220_moveElevator, r220_operateElevator
//======================================================================
void r220_moveElevatoDoor(char a1, char a2)
{
  cObjScr *ObjPtr;
  cObjScr *scrObj;
  cModel *arg0;
  double v5;
  GLOBAL_WK *game;
  char v7;
  float v8;
  float v9;
  float deltaTime;
  Vec a_b;
  Vec vec2;
  Vec vec3;
  Vec a;

  ObjPtr = SmdGetObjPtr(7);
  scrObj = SmdGetObjPtr(6);
  arg0 = scrObj;
  if ( ObjPtr && scrObj )
  {
    a.x = -195.0;
    a.y = ObjPtr->pos_94.y;
    a.z = 8986.0;
    vec3.x = -240.0;
    vec3.y = scrObj->pos_94.y;
    vec3.z = 9029.0;
    if ( a2 == 1 )
    {
      PSVECSubtract(&a, &ObjPtr->pos_94, &a_b);
      PSVECSubtract(&vec3, &arg0->pos_94, &vec2);
      cSceObj::initMove1_pos(&g_R220_work->sceObj_0, ObjPtr, 0x3C, &a_b, 30.0, 20.0);
      cSceObj::initMove1_pos(&g_R220_work->sceObj_F8, arg0, 0x1E, &vec2, 30.0, 20.0);
      cSceObj::setVibration(&g_R220_work->sceObj_0, 0xA, 0xA, 1.0, 0.30000001, 1.0);
      cSceObj::setVibration(&g_R220_work->sceObj_F8, 0xA, 0xA, 1.0, 0.30000001, 1.0);
      if ( a1 == 1 )
      {
        cSceObj::setReverse(&g_R220_work->sceObj_0, 1);
        cSceObj::setReverse(&g_R220_work->sceObj_F8, 1);
      }
    }
    else
    {
      if ( a1 == 1 )
      {
        cSceObj::setReverse(&g_R220_work->sceObj_0, 0);
        cSceObj::setReverse(&g_R220_work->sceObj_F8, 0);
      }
      else
      {
        cSceObj::setReverse(&g_R220_work->sceObj_0, 1);
        cSceObj::setReverse(&g_R220_work->sceObj_F8, 1);
      }
      SndCall(6u, 2u, 0, 0, 0, 0);
      v5 = 0.0;
      game = pG;
      v7 = 0;
      while ( 1 )
      {
        v8 = v5;
        if ( v8 >= 60.0 )
          break;
        v9 = game->deltaTime_70 + 25.0;
        if ( v9 > (double)v8 )
        {
          deltaTime = 25.0 - game->deltaTime_70;
          if ( deltaTime < (double)v8 )
            v7 = 1;
        }
        cSceObj::move(&g_R220_work->sceObj_0);
        if ( v7 == 1 )
          cSceObj::move(&g_R220_work->sceObj_F8);
        SceSleep(1u);
        game = pG;
        v5 = pG->deltaTime_70 + v8;
      }
    }
  }
}

//======================================================================
// r220_moveElevator
// FO: 0x0044A1D0 | RVA: 0x0044ADD0 | VA: 0x0084ADD0 | address: VERIFIED
// 1.1.0 FO: 0x0044B440 | RVA: 0x0044C040 | VA: 0x0084C040 | code: same
// called by: r220_operateElevator
//======================================================================
void r220_moveElevator(void *a1)
{
  cObjScr *ObjPtr;
  cModel *model;
  cPlayer *player;
  int v4;
  double v5;
  GLOBAL_WK *game;
  float v7;
  float deltaTime;
  float v9;
  bool flag;
  cSceObj v11;
  Vec vec2;

  ObjPtr = SmdGetObjPtr(5);
  model = ObjPtr;
  if ( ObjPtr )
  {
    ObjPtr->be_flag_4 |= 0x22u;
    flag = a1 == 0;
    vec2.x = 0.0;
    vec2.y = 3000.0;
    vec2.z = 0.0;
    cSceObj::cSceObj(&v11);
    cSceObj::initMove1_pos(&v11, model, 0x5A, &vec2, 40.0, 0.0);
    cSceObj::setVibration(&v11, 0xA, 0xA, 2.0, 0.5, 2.0);
    SceEventStart(0);
    player = pPL;
    if ( pPL )
    {
      v4 = 0;
      while ( v11.models_8[v4] )
      {
        if ( (uint32_t)++v4 >= 4 )
          goto LABEL_8;
      }
      v11.models_8[v4] = pPL;
    }
LABEL_8:
    player->setNoSuspend(player, 1);
    if ( flag )
    {
      CameraControl::CutCall(&CamCtrl, 1);
      r220_moveElevatoDoor(0, 0);
      SceSleep(0xFu);
      dword_87C588 = SndCall(6u, 4u, 0, 0, 0, 0);
    }
    else
    {
      dword_87C588 = SndCall(6u, 0, 0, 0, 0, 0);
      cSceObj::setReverse(&v11, 1);
    }
    v5 = 0.0;
    game = pG;
    while ( 1 )
    {
      v9 = v5;
      if ( v9 >= 90.0 )
        break;
      if ( flag )
      {
        v7 = game->deltaTime_70 + 60.0;
        if ( v7 > (double)v9 )
        {
          deltaTime = 60.0 - game->deltaTime_70;
          if ( deltaTime < (double)v9 )
            FadeSet(FADE_NO_SCENARIO, 0, 0xFF000000, 0x1Eu, 0, 0);
        }
      }
      cSceObj::move(&v11);
      SceSleep(1u);
      game = pG;
      v5 = pG->deltaTime_70 + v9;
    }
    SndStop(dword_87C588, 0);
    if ( a1 )
    {
      SndCall(6u, 1u, 0, 0, 0, 0);
      r220_moveElevatoDoor(1, 0);
    }
    else
    {
      SceAtExecute(0);
    }
    pPL->setNoSuspend(pPL, 0);
    CameraControl::Comeback(&CamCtrl, 0);
    SceEventEnd(2u);
  }
}

//======================================================================
// r220_operateElevator
// FO: 0x0044A4F0 | RVA: 0x0044B0F0 | VA: 0x0084B0F0 | address: VERIFIED
// 1.1.0 FO: 0x0044B760 | RVA: 0x0044C360 | VA: 0x0084C360 | code: same
// called by: nobody found
//======================================================================
void r220_operateElevator()
{
  SndRoomStrStop(3);
  r220_moveElevator(0);
}

//======================================================================
// R220Init
// FO: 0x0044A5B0 | RVA: 0x0044B1B0 | VA: 0x0084B1B0 | address: VERIFIED
// 1.1.0 FO: 0x0044B820 | RVA: 0x0044C420 | VA: 0x0084C420 | code: same
// address taken by: prologSt2
//======================================================================
void R220Init()
{
  WORD prevRoomId;

  pG->Flags_SYSTEM_0_54 &= ~SYS_SCREEN_STOP;
  g_R220_work = (R220_WORK_mb *)mem_calloc(0x1F0u, 0, 0, 1, 0xDu);
  prevRoomId = pG->prevRoomId_4FB0;
  if ( (prevRoomId == ROOM_R221 || prevRoomId == ROOM_R22B)
    && (pG->Flags_SYSTEM_0_54 & (SYS_LOAD_GAME|SYS_CONTINUE)) == 0 )
  {
    r220_moveElevatoDoor(0, 1);
    SceExec(0x14u, r220_moveElevator, (void *)1, 0, SCE_PRIO_2, 0);
  }
  else
  {
    r220_moveElevatoDoor(1, 1);
  }
  SceAtDataSet_exec(3u, SCE_LEVEL_ANY, 0, r220_operateElevator, 0, 1u);
  SceAtSetActColor(3u, ACTCOL_DOOR);
}

//======================================================================
// dynInit_flt_87C590_plusPi_700150
// FO: 0x006FF550 | RVA: 0x00700150 | VA: 0x00B00150 | address: VERIFIED
// 1.1.0 FO: 0x007008A0 | RVA: 0x007014A0 | VA: 0x00B014A0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_87C590_plusPi_700150()
{
  flt_87C590 = flt_825FC8 + 3.141592741012573;
}

