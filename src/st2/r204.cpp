// st2/r204.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 25 | FO 0x00472CB0 .. 0x006FF8A0

#include "bio4.h"

// ---- Globals used only by this file ----
const Vec stru_72CD34 = { 5437.0, 6027.0, -11079.0 }; // idb | EXE VA 0x00B2B79C (1.1.0: 0x00B2CD34) WEAK
const Vec stru_72CD40 = { -5114.0, 6027.0, -20975.0 }; // idb | EXE VA 0x00B2B7A8 (1.1.0: 0x00B2CD40) WEAK
const Vec stru_72CD4C = { 0.0, 5826.0, 5610.0 }; // idb | EXE VA 0x00B2B7B4 (1.1.0: 0x00B2CD4C) VERIFIED
float flt_826974 = 1.5707964; // weak | EXE VA 0x00C2310C (1.1.0: 0x00C26974) VERIFIED
float flt_826978 = 0.017453292; // weak | EXE VA 0x00C23110 (1.1.0: 0x00C26978) VERIFIED
R204_WORK_mb *g_R204_work; // EXE VA 0x00C79540 (1.1.0: 0x00C7CDC0) LIKELY
uint32_t dword_87CDC4; // idb | EXE VA 0x00C79544 (1.1.0: 0x00C7CDC4) VERIFIED
float flt_87CDC8; // weak | EXE VA 0x00C79548 (1.1.0: 0x00C7CDC8) VERIFIED
Vec stru_87CDCC; // EXE VA 0x00C7954C (1.1.0: 0x00C7CDCC) VERIFIED
Vec stru_87CDD8; // EXE VA 0x00C79558 (1.1.0: 0x00C7CDD8) VERIFIED
TEXBLEND_TBL stru_87CDEC; // idb | EXE VA 0x00C7956C (1.1.0: 0x00C7CDEC) VERIFIED
char byte_87CDF0; // weak | EXE VA 0x00C79570 (1.1.0: 0x00C7CDF0) VERIFIED
char byte_87CDF1; // weak | EXE VA 0x00C79571 (1.1.0: 0x00C7CDF1) VERIFIED

//======================================================================
// door_rsf_off
// FO: 0x00472CB0 | RVA: 0x004738B0 | VA: 0x008738B0 | address: VERIFIED
// 1.1.0 FO: 0x00473F20 | RVA: 0x00474B20 | VA: 0x00874B20 | code: same
// address taken by: R204Init
//======================================================================
ROOM_SAVE_DATA *door_rsf_off()
{
  ROOM_SAVE_DATA *result; // eax

  result = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  result->save_flg_4[0] &= ~0x800000u;
  return result;
}

//======================================================================
// r204_BoxMove
// FO: 0x00472CE0 | RVA: 0x004738E0 | VA: 0x008738E0 | address: VERIFIED
// 1.1.0 FO: 0x00473F50 | RVA: 0x00474B50 | VA: 0x00874B50 | code: same
// called by: r204_openBox
//======================================================================
void __usercall r204_BoxMove(cObj *a1@<esi>, char a2)
{
  float v2; // [esp+Ch] [ebp+8h]
  float v3; // [esp+Ch] [ebp+8h]

  if ( !a2 )
    SndCall(6u, 0x5Bu, &a1->pos_94, 0, 0, 0);
  a1->be_flag_4 |= 0x20u;
  if ( a2 != 1 )
  {
    if ( !a2 )
      SndCall(6u, 1u, 0, 0, 0, 0);
    v2 = a1->ang_A0.z - pG->deltaTime_70 * 0.05000000074505806;
    a1->ang_A0.z = v2;
    if ( v2 >= -1.730000019073486 )
    {
      do
      {
        SceSleep(1u);
        v3 = a1->ang_A0.z - pG->deltaTime_70 * 0.05000000074505806;
        a1->ang_A0.z = v3;
      }
      while ( v3 >= -1.730000019073486 );
    }
  }
  a1->ang_A0.z = -1.73;
}

//======================================================================
// r204_BoxMove2
// FO: 0x00472DE0 | RVA: 0x004739E0 | VA: 0x008739E0 | address: VERIFIED
// 1.1.0 FO: 0x00474050 | RVA: 0x00474C50 | VA: 0x00874C50 | code: same
// called by: r204_openBox
//======================================================================
void __usercall r204_BoxMove2(int a1@<esi>, char a2)
{
  float v2; // [esp+Ch] [ebp+8h]
  float v3; // [esp+Ch] [ebp+8h]

  if ( !a2 )
    SndCall(6u, 0x5Bu, (Vec *)(a1 + 0x94), 0, 0, 0);
  *(_DWORD *)(a1 + 4) |= 0x20u;
  if ( a2 != 1 )
  {
    if ( !a2 )
      SndCall(6u, 1u, 0, 0, 0, 0);
    v2 = *(float *)(a1 + 0xA0) - pG->deltaTime_70 * 0.05000000074505806;
    *(float *)(a1 + 0xA0) = v2;
    if ( v2 >= -1.730000019073486 )
    {
      do
      {
        SceSleep(1u);
        v3 = *(float *)(a1 + 0xA0) - pG->deltaTime_70 * 0.05000000074505806;
        *(float *)(a1 + 0xA0) = v3;
      }
      while ( v3 >= -1.730000019073486 );
    }
  }
  *(float *)(a1 + 0xA0) = -1.73;
}

//======================================================================
// r204_TanaMove
// FO: 0x00472EE0 | RVA: 0x00473AE0 | VA: 0x00873AE0 | address: VERIFIED
// 1.1.0 FO: 0x00474150 | RVA: 0x00474D50 | VA: 0x00874D50 | code: same
// called by: r204_openTana
//======================================================================
void __cdecl r204_TanaMove(char a1)
{
  cObjScr *ObjPtr; // esi
  cObjScr *v2; // edi
  double i; // st7

  ObjPtr = SmdGetObjPtr(0x34);
  v2 = SmdGetObjPtr(0x35);
  ObjPtr->be_flag_4 |= 0x20u;
  v2->be_flag_4 |= 0x20u;
  if ( a1 )
  {
    if ( a1 == 1 )
    {
      i = -2.8299999;
      goto LABEL_5;
    }
  }
  else
  {
    SndCall(6u, 1u, 0, 0, 0, 0);
  }
  ObjPtr->ang_A0.y = ObjPtr->ang_A0.y - pG->deltaTime_70 * 0.09000000357627869;
  v2->ang_A0.y = v2->ang_A0.y - pG->deltaTime_70 * -0.09000000357627869;
  for ( i = -2.8299999; ObjPtr->ang_A0.y >= -2.8299999; i = -2.8299999 )
  {
    SceSleep(1u);
    ObjPtr->ang_A0.y = ObjPtr->ang_A0.y - pG->deltaTime_70 * 0.09000000357627869;
    v2->ang_A0.y = v2->ang_A0.y - pG->deltaTime_70 * -0.09000000357627869;
  }
LABEL_5:
  ObjPtr->ang_A0.y = i;
  v2->ang_A0.y = 2.8299999;
}

//======================================================================
// r204_first_cut_exit
// FO: 0x00473040 | RVA: 0x00473C40 | VA: 0x00873C40 | address: VERIFIED
// 1.1.0 FO: 0x004742B0 | RVA: 0x00474EB0 | VA: 0x00874EB0 | code: same
// address taken by: r204_first_cut
//======================================================================
void __cdecl r204_first_cut_exit()
{
  unsigned int i; // esi

  CameraControl::Comeback(&CamCtrl, 0);
  SceUpCutEnd();
  pG->Flags_STOP_0_170 &= ~SPF_PL;
  pG->Flags_STOP_0_170 &= ~SPF_KEY;
  for ( i = 0; i < 0xB; ++i )
    cEmWrap::setNoSuspend(&g_R204_work->emWrap_14[i], 0);
}

//======================================================================
// r204_first_cut
// FO: 0x004730B0 | RVA: 0x00473CB0 | VA: 0x00873CB0 | address: VERIFIED
// 1.1.0 FO: 0x00474320 | RVA: 0x00474F20 | VA: 0x00874F20 | code: same
// address taken by: R204Init
//======================================================================
void __cdecl r204_first_cut()
{
  unsigned int i; // esi
  unsigned int j; // esi

  for ( i = 0; i < 0xB; ++i )
    cEmWrap::setNoSuspend(&g_R204_work->emWrap_14[i], 1u);
  SceUpCutStart();
  pG->Flags_STATUS_1_5020[0] &= ~STA_SUSPEND;
  pG->Flags_STOP_0_170 |= SPF_PL;
  KeyStop(0xF12000EFCF1000uLL);
  SceSetEventCancel(1, r204_first_cut_exit, 0, 0xFFFFFFFF, 0);
  CameraControl::CutCall(&CamCtrl, 2);
  while ( !CameraControl::IsMotionEnd(&CamCtrl) )
    SceSleep(1u);
  CameraControl::Comeback(&CamCtrl, 0);
  SceUpCutEnd();
  pG->Flags_STOP_0_170 &= ~SPF_PL;
  pG->Flags_STOP_0_170 &= ~SPF_KEY;
  for ( j = 0; j < 0xB; ++j )
    cEmWrap::setNoSuspend(&g_R204_work->emWrap_14[j], 0);
}

//======================================================================
// r204_door5_close
// FO: 0x004731E0 | RVA: 0x00473DE0 | VA: 0x00873DE0 | address: VERIFIED
// 1.1.0 FO: 0x00474450 | RVA: 0x00475050 | VA: 0x00875050 | code: same
// GameCube name: door5_close
// address taken by: r204_nige_check
//======================================================================
void __cdecl r204_door5_close()
{
  unsigned int i; // esi
  cObjScr *ObjPtr; // eax
  GLOBAL_WK *v2; // ecx
  double v3; // st7
  double v4; // st6
  SCE_AT_DATA *v5; // edi
  unsigned int j; // esi
  cEm *Ptr; // eax
  cEm *v8; // eax
  cObjScr *v9; // eax
  cObjScr *v10; // eax
  uint32_t v11; // edx
  cObjScr *v12; // eax
  unsigned int k; // esi
  unsigned int m; // esi
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  unsigned int n; // esi
  bool v17; // [esp-8h] [ebp-14h]
  float v18; // [esp+4h] [ebp-8h]
  float v19; // [esp+4h] [ebp-8h]
  float v20; // [esp+4h] [ebp-8h]
  float v21; // [esp+4h] [ebp-8h]
  float v22; // [esp+4h] [ebp-8h]
  float v23; // [esp+4h] [ebp-8h]
  float v24; // [esp+8h] [ebp-4h]

  pG->Flags_ROOM_0_174[0] |= 0x20000000u;
  for ( i = 0; i < 0xB; ++i )
  {
    if ( cEmWrap::getPosZ(&g_R204_work->emWrap_14[i]) < -26000.0 )
      cEmWrap::setNoSuspend(&g_R204_work->emWrap_14[i], 1u);
  }
  g_R204_work->objSmd_0[0]->setNoSuspend(g_R204_work->objSmd_0[0], 0);
  g_R204_work->objSmd_0[1]->setNoSuspend(g_R204_work->objSmd_0[1], 0);
  SceEventStart(1);
  CameraControl::CutCall(&CamCtrl, 0xC);
  ObjPtr = SmdGetObjPtr(0x39);
  v24 = 0.0;
  dword_87CDC4 = SndCall(6u, 0x4Du, &ObjPtr->pos_94, 0, 0, 0);
  while ( SmdGetObjPtr(0x39)->pos_94.y > 0.0 )
  {
    v2 = pG;
    v18 = pG->deltaTime_70 + 30.0;
    if ( v18 <= (double)v24 )
    {
      v3 = v24;
    }
    else
    {
      v3 = v24;
      v19 = 30.0 - pG->deltaTime_70;
      if ( v19 < (double)v24 )
        goto LABEL_12;
    }
    v20 = pG->deltaTime_70 + 60.0;
    if ( v20 <= v3 )
    {
      v4 = 75.0;
    }
    else
    {
      v4 = 75.0;
      v21 = 60.0 - pG->deltaTime_70;
      if ( v21 < v3 )
        goto LABEL_12;
    }
    v22 = pG->deltaTime_70 + v4;
    if ( v22 > v3 )
    {
      v23 = v4 - pG->deltaTime_70;
      if ( v23 < v3 )
      {
LABEL_12:
        v5 = SceAtPtr(0x19u);
        for ( j = 0; j < 0xB; ++j )
        {
          if ( cEmWrap::isAlive(&g_R204_work->emWrap_14[j]) )
          {
            Ptr = cEmWrap::getPtr(&g_R204_work->emWrap_14[j]);
            if ( AreaHitCheck(&v5->HitData_4, &Ptr->pos_94) )
            {
              v8 = cEmWrap::getPtr(&g_R204_work->emWrap_14[j]);
              cEmWrap::setGoto(&g_R204_work->emWrap_14[j], &v8->pos_94, 0xA);
            }
          }
        }
        v2 = pG;
        v3 = v24;
      }
    }
    v24 = v3 + v2->deltaTime_70;
    v9 = SmdGetObjPtr(0x39);
    v9->pos_94.y = v9->pos_94.y - pG->deltaTime_70 * 88.33333587646484;
    v17 = SmdGetObjPtr(0x39)->pos_94.y < 1800.0;
    SceAtSetEnable(0xFu, v17);
    SceSleep(1u);
  }
  v10 = SmdGetObjPtr(0x39);
  v11 = dword_87CDC4;
  v10->pos_94.y = 0.0;
  SndStop(v11, 0);
  v12 = SmdGetObjPtr(0x39);
  SndCall(6u, 0x4Eu, &v12->pos_94, 0, 0, 0);
  SceSleep(0xFu);
  CameraControl::Comeback(&CamCtrl, 0);
  SceEventEnd(0);
  SceAtSetEnable(0xFu, 1);
  for ( k = 0; k < 0xB; ++k )
  {
    if ( cEmWrap::getPosZ(&g_R204_work->emWrap_14[k]) < -33000.0 )
      cEmWrap::destroy(&g_R204_work->emWrap_14[k]);
  }
  for ( m = 0; m < 0xB; ++m )
    cEmWrap::setNoSuspend(&g_R204_work->emWrap_14[m], 0);
  g_R204_work->objSmd_0[0]->setNoSuspend(g_R204_work->objSmd_0[0], 1);
  g_R204_work->objSmd_0[1]->setNoSuspend(g_R204_work->objSmd_0[1], 1);
  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x800000u;
  SceSleep(1u);
  for ( n = 0; n < 0xB; ++n )
    cEmWrap::setGoto(&g_R204_work->emWrap_14[n], &pPL->pos_94, 0xC);
}

//======================================================================
// r204_EventChandelier1
// FO: 0x004736C0 | RVA: 0x004742C0 | VA: 0x008742C0 | address: VERIFIED
// 1.1.0 FO: 0x00474930 | RVA: 0x00475530 | VA: 0x00875530 | code: same
// address taken by: R204Init
//======================================================================
void __cdecl r204_EventChandelier1()
{
  cPlayer *v0; // edi
  cPlayer *v1; // esi
  uint32_t *pRoom_40; // eax
  uint32_t v3; // esi
  uint32_t v4; // edi
  double v5; // st7
  uint32_t *v6; // ecx
  cPlayer *v7; // eax
  uint16_t *v8; // esi
  uint16_t *v9; // edi
  Vec *p_ang_A0; // ebx
  double v11; // st7
  double v12; // st6
  double v13; // st5
  GLOBAL_WK *v14; // ecx
  double v15; // st5
  double v16; // st7
  Vec *p_pos_94; // [esp-Ch] [ebp-6Ch]
  float v18; // [esp+Ch] [ebp-54h]
  cPlayer *v19; // [esp+10h] [ebp-50h]
  char v20; // [esp+17h] [ebp-49h]
  float v21; // [esp+18h] [ebp-48h]
  float v22; // [esp+18h] [ebp-48h]
  float v23; // [esp+1Ch] [ebp-44h]
  float v24; // [esp+1Ch] [ebp-44h]
  float CurrentFrame; // [esp+1Ch] [ebp-44h]
  float v26; // [esp+1Ch] [ebp-44h]
  cPlayer *v27; // [esp+1Ch] [ebp-44h]
  float v28; // [esp+1Ch] [ebp-44h]
  float v29; // [esp+1Ch] [ebp-44h]
  float v30; // [esp+1Ch] [ebp-44h]
  float v31; // [esp+1Ch] [ebp-44h]
  float v32; // [esp+1Ch] [ebp-44h]
  float v33; // [esp+1Ch] [ebp-44h]
  float v34; // [esp+1Ch] [ebp-44h]
  float v35; // [esp+1Ch] [ebp-44h]
  Vec b; // [esp+20h] [ebp-40h] BYREF
  float m[3][4]; // [esp+2Ch] [ebp-34h] BYREF

  v0 = pPL;
  v19 = pPL;
  pPL->beginEvent(pPL, 0);
  g_R204_work->objSmd_0[0]->beginEvent(g_R204_work->objSmd_0[0], 0);
  low_RotMatrix(m, &stru_87CDD8);
  PSMTXMultVec(m, &stru_72CD4C, &b);
  PSVECAdd(&stru_72CD34, &b, &b);
  pPL->pos_94.z = b.z - 258.0;
  p_pos_94 = &pPL->pos_94;
  pPL->pos_94.x = b.x + 5927.0;
  v1 = pPL;
  cModel::setPos(pPL, p_pos_94);
  cModel::setAng(v1, &stru_87CDD8);
  cModel::motionSet(pPL, (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x25]), 3u, 0, (MOTION_FLAGS_mb)1u, 0);
  cModel::motionSet(
    g_R204_work->objSmd_0[0],
    (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x21]),
    3u,
    0,
    (MOTION_FLAGS_mb)1u,
    0);
  PlSeCall(0x29u, &pPL->pos_94, 0, 0, 0);
  cDmgInfo::set(&v0->m_DmgInfo_328, 0, 0x80u);
  v0->be_flag_4 &= ~0x10u;
  v21 = 0.0;
  while ( 1 )
  {
    v21 = v21 + pG->deltaTime_70;
    v23 = pG->deltaTime_70 + 30.0;
    if ( v23 > (double)v21 )
    {
      v24 = 30.0 - pG->deltaTime_70;
      if ( v24 < (double)v21 )
        RoomSeCall(8u, &pPL->pos_94, 0, 0, 0);
    }
    if ( (MotionGetState(pPL) & 4) != 0 )
      break;
    SceSleep(1u);
  }
  cModel::motionSet(pPL, (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x26]), 3u, 0, (MOTION_FLAGS_mb)5u, 0);
  cModel::motionSet(
    g_R204_work->objSmd_0[0],
    (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x22]),
    3u,
    0,
    (MOTION_FLAGS_mb)5u,
    0);
  RoomSeCall(0x13u, &pPL->pos_94, 0, 0, 0);
  while ( 1 )
  {
    if ( (MotionGetState(pPL) & 1) != 0 )
      RoomSeCall(0x13u, &pPL->pos_94, 0, 0, 0);
    cActionButton::setWii(
      &ActBtn,
      ACT_JUMP_MOVE,
      SCE_PRIO_5,
      0,
      0,
      ACTCTR_ENFORCE_EXEC,
      DISP_A_NORMAL,
      DISP_A_NORMAL,
      ACT_FUNC_NORMAL,
      0);
    CurrentFrame = MotionGetCurrentFrame(&pPL->Motion_1D8);
    if ( KeyTrgCheck_0(KEY_A) )
      break;
    SceSleep(1u);
  }
  if ( CurrentFrame < 5.0 || CurrentFrame > 70.0 )
  {
    pRoom_40 = pG->pRoom_40;
    v3 = pRoom_40[0x27];
    v4 = pRoom_40[0x23];
    v26 = b.z - 606.0;
    v20 = 1;
    v5 = b.x - 1964.0;
  }
  else
  {
    pRoom_40 = pG->pRoom_40;
    v3 = pRoom_40[0x29];
    v4 = pRoom_40[0x24];
    v26 = b.z - 647.0;
    v20 = 0;
    v5 = b.x - 926.0;
  }
  v6 = pRoom_40;
  v18 = v5;
  v7 = pPL;
  pPL->pos_94.x = v18;
  pPL->pos_94.z = v26;
  v8 = (uint16_t *)((char *)v6 + v3);
  v9 = (uint16_t *)((char *)v6 + v4);
  p_ang_A0 = &pPL->ang_A0;
  v27 = pPL;
  cModel::setPos(pPL, &v7->pos_94);
  cModel::setAng(v27, p_ang_A0);
  cModel::motionSet(pPL, v8, 3u, 0, (MOTION_FLAGS_mb)1u, 0);
  cModel::motionSet(g_R204_work->objSmd_0[0], v9, 3u, 0, (MOTION_FLAGS_mb)1u, 0);
  v22 = 0.0;
  PlSeCall(0x29u, &pPL->pos_94, 0, 0, 0);
  if ( (MotionGetState(pPL) & 4) == 0 )
  {
    v11 = 31.0;
    v12 = 33.0;
    v13 = 38.0;
    while ( 1 )
    {
      v14 = pG;
      v22 = v22 + pG->deltaTime_70;
      if ( v20 == 1 )
      {
        v28 = pG->deltaTime_70 + v11;
        if ( v28 <= (double)v22 )
        {
          v16 = v22;
        }
        else
        {
          v15 = v11 - pG->deltaTime_70;
          v16 = v22;
          v29 = v15;
          if ( v29 < (double)v22 )
          {
            FootSeCall(0xDu, &pPL->pos_94, 0, 0);
LABEL_27:
            v14 = pG;
            v16 = v22;
            goto LABEL_33;
          }
        }
        v30 = pG->deltaTime_70 + v12;
        if ( v30 > v16 )
        {
          v31 = v12 - pG->deltaTime_70;
          if ( v31 < v16 )
          {
            FootSeCall(0xEu, &pPL->pos_94, 0, 0);
            goto LABEL_27;
          }
        }
      }
      else
      {
        v32 = pG->deltaTime_70 + v13;
        if ( v32 <= (double)v22 )
        {
          v16 = v22;
          goto LABEL_33;
        }
        v16 = v22;
        v33 = v13 - pG->deltaTime_70;
        if ( v33 < (double)v22 )
        {
          FootSeCall(5u, &pPL->pos_94, 0, 0);
          goto LABEL_27;
        }
      }
LABEL_33:
      v34 = v14->deltaTime_70 + 30.0;
      if ( v34 > v16 )
      {
        v35 = 30.0 - v14->deltaTime_70;
        if ( v35 < v16 )
          RoomSeCall(0x14u, &g_R204_work->objSmd_0[0]->pos_94, 0, 0, 0);
      }
      SceSleep(1u);
      if ( (MotionGetState(pPL) & 4) != 0 )
        break;
      v12 = 33.0;
      v13 = 38.0;
      v11 = 31.0;
    }
  }
  cDmgInfo::clear(&v19->m_DmgInfo_328);
  v19->be_flag_4 |= 0x10u;
  pPL->endEvent(pPL, 0);
  g_R204_work->objSmd_0[0]->endEvent(g_R204_work->objSmd_0[0], 0);
}

//======================================================================
// r204_EventChandelier2
// FO: 0x00473DD0 | RVA: 0x004749D0 | VA: 0x008749D0 | address: VERIFIED
// 1.1.0 FO: 0x00475040 | RVA: 0x00475C40 | VA: 0x00875C40 | code: same
// address taken by: R204Init
//======================================================================
void r204_EventChandelier2()
{
  cPlayer *v0; // edi
  cPlayer *v1; // esi
  uint32_t *pRoom_40; // eax
  uint32_t v3; // esi
  uint32_t v4; // edi
  double v5; // st7
  uint32_t *v6; // ecx
  cPlayer *v7; // eax
  uint16_t *v8; // esi
  uint16_t *v9; // edi
  Vec *p_ang_A0; // ebx
  double v11; // st7
  double v12; // st6
  double v13; // st5
  GLOBAL_WK *v14; // ecx
  double v15; // st5
  double v16; // st7
  unsigned int i; // esi
  Vec *p_pos_94; // [esp-4h] [ebp-60h]
  float v19; // [esp+8h] [ebp-54h]
  cPlayer *v20; // [esp+Ch] [ebp-50h]
  char v21; // [esp+13h] [ebp-49h]
  float v22; // [esp+14h] [ebp-48h]
  float v23; // [esp+14h] [ebp-48h]
  float v24; // [esp+18h] [ebp-44h]
  float v25; // [esp+18h] [ebp-44h]
  float CurrentFrame; // [esp+18h] [ebp-44h]
  float v27; // [esp+18h] [ebp-44h]
  cPlayer *v28; // [esp+18h] [ebp-44h]
  float v29; // [esp+18h] [ebp-44h]
  float v30; // [esp+18h] [ebp-44h]
  float v31; // [esp+18h] [ebp-44h]
  float v32; // [esp+18h] [ebp-44h]
  float v33; // [esp+18h] [ebp-44h]
  float v34; // [esp+18h] [ebp-44h]
  float v35; // [esp+18h] [ebp-44h]
  float v36; // [esp+18h] [ebp-44h]
  Vec b; // [esp+1Ch] [ebp-40h] BYREF
  float m[3][4]; // [esp+28h] [ebp-34h] BYREF

  v0 = pPL;
  v20 = pPL;
  pPL->beginEvent(pPL, 0);
  g_R204_work->objSmd_0[1]->beginEvent(g_R204_work->objSmd_0[1], 0);
  low_RotMatrix(m, &stru_87CDCC);
  PSMTXMultVec(m, &stru_72CD4C, &b);
  PSVECAdd(&stru_72CD40, &b, &b);
  pPL->pos_94.z = b.z - -258.0;
  p_pos_94 = &pPL->pos_94;
  pPL->pos_94.x = b.x - 5927.0;
  v1 = pPL;
  cModel::setPos(pPL, p_pos_94);
  cModel::setAng(v1, &stru_87CDCC);
  cModel::motionSet(pPL, (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x25]), 3u, 0, (MOTION_FLAGS_mb)1u, 0);
  cModel::motionSet(
    g_R204_work->objSmd_0[1],
    (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x21]),
    3u,
    0,
    (MOTION_FLAGS_mb)1u,
    0);
  PlSeCall(0x29u, &pPL->pos_94, 0, 0, 0);
  cDmgInfo::set(&v0->m_DmgInfo_328, 0, 0x80u);
  v0->be_flag_4 &= ~0x10u;
  v22 = 0.0;
  while ( 1 )
  {
    v22 = pG->deltaTime_70 + v22;
    v24 = pG->deltaTime_70 + 30.0;
    if ( v24 > (double)v22 )
    {
      v25 = 30.0 - pG->deltaTime_70;
      if ( v25 < (double)v22 )
        RoomSeCall(8u, &pPL->pos_94, 0, 0, 0);
    }
    if ( (MotionGetState(pPL) & 4) != 0 )
      break;
    SceSleep(1u);
  }
  cModel::motionSet(pPL, (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x26]), 3u, 0, (MOTION_FLAGS_mb)5u, 0);
  cModel::motionSet(
    g_R204_work->objSmd_0[1],
    (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x22]),
    3u,
    0,
    (MOTION_FLAGS_mb)5u,
    0);
  RoomSeCall(0x13u, &pPL->pos_94, 0, 0, 0);
  while ( 1 )
  {
    if ( (MotionGetState(pPL) & 1) != 0 )
      RoomSeCall(0x13u, &pPL->pos_94, 0, 0, 0);
    cActionButton::setWii(
      &ActBtn,
      ACT_JUMP_MOVE,
      SCE_PRIO_5,
      0,
      0,
      ACTCTR_ENFORCE_EXEC,
      DISP_A_NORMAL,
      DISP_A_NORMAL,
      ACT_FUNC_NORMAL,
      0);
    CurrentFrame = MotionGetCurrentFrame(&pPL->Motion_1D8);
    if ( KeyTrgCheck_0(KEY_A) )
      break;
    SceSleep(1u);
  }
  if ( CurrentFrame < 5.0 || CurrentFrame > 70.0 )
  {
    pRoom_40 = pG->pRoom_40;
    v3 = pRoom_40[0x27];
    v4 = pRoom_40[0x23];
    v27 = b.z + 606.0;
    v21 = 1;
    v5 = b.x - -1964.0;
  }
  else
  {
    pRoom_40 = pG->pRoom_40;
    v3 = pRoom_40[0x29];
    v4 = pRoom_40[0x24];
    v27 = b.z + 647.0;
    v21 = 0;
    v5 = b.x - -926.0;
  }
  v6 = pRoom_40;
  v19 = v5;
  v7 = pPL;
  pPL->pos_94.x = v19;
  pPL->pos_94.z = v27;
  v8 = (uint16_t *)((char *)v6 + v3);
  v9 = (uint16_t *)((char *)v6 + v4);
  p_ang_A0 = &pPL->ang_A0;
  v28 = pPL;
  cModel::setPos(pPL, &v7->pos_94);
  cModel::setAng(v28, p_ang_A0);
  cModel::motionSet(pPL, v8, 3u, 0, (MOTION_FLAGS_mb)1u, 0);
  cModel::motionSet(g_R204_work->objSmd_0[1], v9, 3u, 0, (MOTION_FLAGS_mb)1u, 0);
  v23 = 0.0;
  PlSeCall(0x29u, &pPL->pos_94, 0, 0, 0);
  if ( (MotionGetState(pPL) & 4) == 0 )
  {
    v11 = 31.0;
    v12 = 33.0;
    v13 = 38.0;
    while ( 1 )
    {
      v14 = pG;
      v23 = pG->deltaTime_70 + v23;
      if ( v21 == 1 )
      {
        v29 = pG->deltaTime_70 + v11;
        if ( v29 <= (double)v23 )
        {
          v16 = v23;
        }
        else
        {
          v15 = v11 - pG->deltaTime_70;
          v16 = v23;
          v30 = v15;
          if ( v30 < (double)v23 )
          {
            FootSeCall(0xDu, &pPL->pos_94, 0, 0);
LABEL_27:
            v14 = pG;
            v16 = v23;
            goto LABEL_33;
          }
        }
        v31 = pG->deltaTime_70 + v12;
        if ( v31 > v16 )
        {
          v32 = v12 - pG->deltaTime_70;
          if ( v32 < v16 )
          {
            FootSeCall(0xEu, &pPL->pos_94, 0, 0);
            goto LABEL_27;
          }
        }
      }
      else
      {
        v33 = pG->deltaTime_70 + v13;
        if ( v33 <= (double)v23 )
        {
          v16 = v23;
          goto LABEL_33;
        }
        v16 = v23;
        v34 = v13 - pG->deltaTime_70;
        if ( v34 < (double)v23 )
        {
          FootSeCall(5u, &pPL->pos_94, 0, 0);
          goto LABEL_27;
        }
      }
LABEL_33:
      v35 = v14->deltaTime_70 + 30.0;
      if ( v35 > v16 )
      {
        v36 = 30.0 - v14->deltaTime_70;
        if ( v36 < v16 )
          RoomSeCall(0x14u, &g_R204_work->objSmd_0[1]->pos_94, 0, 0, 0);
      }
      SceSleep(1u);
      if ( (MotionGetState(pPL) & 4) != 0 )
        break;
      v12 = 33.0;
      v13 = 38.0;
      v11 = 31.0;
    }
  }
  cDmgInfo::clear(&v20->m_DmgInfo_328);
  v20->be_flag_4 |= 0x10u;
  pPL->endEvent(pPL, 0);
  g_R204_work->objSmd_0[1]->endEvent(g_R204_work->objSmd_0[1], 0);
  for ( i = 0; i < 0xB; ++i )
    cEmWrap::setFindPL(&g_R204_work->emWrap_14[i]);
}

//======================================================================
// r204_openTerm
// FO: 0x00474510 | RVA: 0x00475110 | VA: 0x00875110 | address: VERIFIED
// 1.1.0 FO: 0x00475780 | RVA: 0x00476380 | VA: 0x00876380 | code: same
// address taken by: R204Init
//======================================================================
void __cdecl r204_openTerm()
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax

  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x1000000u;
  OpeSetOpenTerm(OpeMdtNo_OC202, 0, 0.0, 0.0, 0.0, 0.0);
}

//======================================================================
// Evt_R204S00_Func
// FO: 0x00474560 | RVA: 0x00475160 | VA: 0x00875160 | address: VERIFIED
// 1.1.0 FO: 0x004757D0 | RVA: 0x004763D0 | VA: 0x008763D0 | code: same
// address taken by: R204Init
//======================================================================
void __cdecl Evt_R204S00_Func(Event *pEvent)
{
  Event *v1; // esi
  cObjScr *ObjPtr; // edi
  bool v3; // al

  v1 = pEvent;
  if ( pEvent->FuncType_F0 == 1 )
  {
    if ( !pEvent->NowCut_A0 )
    {
      pEvent = (Event *)LODWORD(pEvent->NowFrame_98);
      if ( FixedFrame::operator==((float *)&pEvent, 0) )
      {
        SmdSetTrans(0xC, 0);
        ObjPtr = SmdGetObjPtr(0xC);
        if ( Event::GetMod(v1, (uint32_t *)&pEvent, "pl0100", 0, 0) )
          LOBYTE(pEvent[1].MaxCut_A4) = 0x40;
        if ( Event::GetMod(v1, (uint32_t *)&pEvent, "evm6500", 0, 0) )
          pEvent->be_flag_4 |= 0x10u;
        if ( Event::GetMod(v1, (uint32_t *)&pEvent, "evm0200", 0, 0) )
          pEvent->be_flag_4 |= 0x10u;
        if ( Event::GetMod(v1, (uint32_t *)&pEvent, "evm0210", 0, 0) )
          pEvent->be_flag_4 |= 0x10u;
        if ( Event::GetMod(v1, (uint32_t *)&pEvent, "evm0220", 0, 0) )
          pEvent->be_flag_4 |= 0x10u;
        if ( Event::GetMod(v1, (uint32_t *)&pEvent, "evm0230", 0, 0) )
          pEvent->be_flag_4 |= 0x10u;
        if ( Event::GetMod(v1, (uint32_t *)&pEvent, "evm0240", 0, 0) )
          pEvent->be_flag_4 |= 0x10u;
        if ( Event::GetMod(v1, (uint32_t *)&pEvent, "evm0300", 0, 0) )
        {
          pEvent->be_flag_4 |= 0x80u;
          LOBYTE(pEvent[1].MaxCut_A4) = 0x10;
          pEvent[1].ModTbl_48.entries_4[2].name_0[0x14] = 0xA5;
          pEvent[1].ModTbl_48.entries_4[2].name_0[0x15] = 0xA5;
          pEvent[1].ModTbl_48.entries_4[2].name_0[0x16] = 0xA5;
          pEvent[1].BakNowTotalFrame_A8 = ObjPtr->LightInfo_164.SelectMask_54;
        }
      }
    }
    pEvent = (Event *)LODWORD(v1->NowFrame_98);
    v3 = FixedFrame::operator==((float *)&pEvent, 0);
    if ( v1->NowCut_A0 > 2u )
    {
      if ( v3 && Event::GetMod(v1, (uint32_t *)&pEvent, "pl0100", 0, 0) )
        ModelInfoSetTrans((cModel *)pEvent, 6u, 1);
    }
    else if ( v3 && Event::GetMod(v1, (uint32_t *)&pEvent, "pl0100", 0, 0) )
    {
      ModelInfoSetTrans((cModel *)pEvent, 6u, 0);
    }
  }
  else if ( pEvent->FuncType_F0 == 2 )
  {
    SmdSetTrans(0xC, 1);
  }
}

//======================================================================
// r204_checkEmDead
// FO: 0x00474810 | RVA: 0x00475410 | VA: 0x00875410 | address: VERIFIED
// 1.1.0 FO: 0x00475A80 | RVA: 0x00476680 | VA: 0x00876680 | code: same
// address taken by: R204Init
//======================================================================
void __cdecl __noreturn r204_checkEmDead()
{
  R204_WORK_mb *v0; // eax
  int v1; // esi
  int v2; // ebx
  unsigned int i; // edi
  R204_WORK_mb *v4; // ecx

  while ( 1 )
  {
    v0 = g_R204_work;
    v1 = 0;
    v2 = 0;
    for ( i = 0x10F; i < 0x11A; ++i )
    {
      if ( v0->espCoreKinds_59C[v1] )
      {
        if ( cEmWrap::isActive(&v0->emWrap_14[v2]) )
        {
          v0 = g_R204_work;
        }
        else
        {
          v4 = g_R204_work;
          g_R204_work->objSmd_0[i]->be_flag_4 &= ~2u;
          EffectEspDelete(ESP_CORE_FLAG_NONE, v4->espCoreKinds_59C[v1], 0, 0);
          EffectEspgenDelete(ESP_CORE_FLAG_NONE, g_R204_work->espCoreKinds_59C[v1], 0);
          EffectEfmDelete(ESP_CORE_FLAG_NONE, g_R204_work->espCoreKinds_59C[v1], 0);
          v0 = g_R204_work;
          g_R204_work->espCoreKinds_59C[v1] = 0;
        }
      }
      ++v1;
      ++v2;
    }
    SceSleep(1u);
  }
}

//======================================================================
// r204_door_move
// FO: 0x004748F0 | RVA: 0x004754F0 | VA: 0x008754F0 | address: VERIFIED
// 1.1.0 FO: 0x00475B60 | RVA: 0x00476760 | VA: 0x00876760 | code: same
// GameCube name: door_move
// address taken by: R204Main
//======================================================================
void __cdecl r204_door_move()
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax

  SceEventStart(1);
  pPL->setNoSuspend(pPL, 1);
  g_R204_work->emSwitch_8->setNoSuspend(g_R204_work->emSwitch_8, 1);
  pG->Flags_STOP_0_170 |= SPF_KEY;
  pG->Flags_DISP_0_58 &= ~DPF_PL;
  CameraControl::CutCall(&CamCtrl, 0xD);
  SceSleep(0x28u);
  cEmBarred::setClosed(g_R204_work->emBarred_C[1]);
  SceSleep(1u);
  cEmBarred::setOpen(g_R204_work->emBarred_C[1], 0);
  CameraControl::CutCall(&CamCtrl, 0xE);
  SceSleep(0x28u);
  CameraControl::Comeback(&CamCtrl, 0);
  pG->Flags_STOP_0_170 &= ~SPF_KEY;
  SceEventEnd(0);
  pPL->setNoSuspend(pPL, 0);
  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x400000u;
}

//======================================================================
// R204Main
// FO: 0x00474A20 | RVA: 0x00475620 | VA: 0x00875620 | address: VERIFIED
// 1.1.0 FO: 0x00475C90 | RVA: 0x00476890 | VA: 0x00876890 | code: same
// address taken by: prologSt2
//======================================================================
void __cdecl R204Main()
{
  GLOBAL_WK *v0; // eax
  unsigned int i; // esi
  float *p_deltaTimeRelated_5F4; // ecx
  bool v3; // zf
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  R204_WORK_mb *v5; // eax
  unsigned int j; // eax
  ROOM_SAVE_DATA *v7; // eax
  Vec v8; // [esp+4h] [ebp-10h] BYREF

  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x40000000) == 0 )
    goto LABEL_20;
  v0 = pG;
  if ( (pG->Flags_ROOM_0_174[0] & 0x80000000) == 0 )
  {
    if ( cEmBarred::ckOpen(g_R204_work->emBarred_C[1]) )
    {
      pG->Flags_ROOM_0_174[0] |= 0x80000000;
      if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x800000) != 0 )
      {
        for ( i = 0; i < 0xB; ++i )
          cEmWrap::setFindPL(&g_R204_work->emWrap_14[i]);
        v8.x = -8927.0;
        v8.y = 6000.0;
        v8.z = -20216.0;
        cEmWrap::setGoto(g_R204_work->emWrap_14, &v8, 0xC);
        cEmWrap::setGoto(&g_R204_work->emWrap_14[2], &v8, 0xC);
        cEmWrap::setGoto(&g_R204_work->emWrap_14[4], &v8, 0xC);
        cEmWrap::setGoto(&g_R204_work->emWrap_14[6], &v8, 0xC);
        cEmWrap::setGoto(&g_R204_work->emWrap_14[8], &v8, 0xC);
        cEmWrap::setGoto(&g_R204_work->emWrap_14[9], &v8, 0xC);
      }
    }
    v0 = pG;
  }
  if ( (v0->Flags_ROOM_0_174[0] & 0x40000000) == 0 )
  {
    if ( (cRoomData::getRoomSavePtr(&RoomData, v0->curRoomId_4FAC)->save_flg_4[0] & 0x20000000) != 0 )
    {
LABEL_20:
      v0 = pG;
      goto LABEL_21;
    }
    if ( (pG->Flags_ROOM_0_174[2] & 0x40000000) != 0 )
    {
      p_deltaTimeRelated_5F4 = &g_R204_work->deltaTimeRelated_5F4;
      g_R204_work->deltaTimeRelated_5F4 = pG->deltaTime_70 + g_R204_work->deltaTimeRelated_5F4;
      if ( FixedFrame::operator==(p_deltaTimeRelated_5F4, 0x10E) )
        pG->Flags_ROOM_0_174[2] |= 0x80000000;
    }
    else
    {
      g_R204_work->deltaTimeRelated_5F4 = 0.0;
    }
    v3 = SceCkFindPL(0) == 1;
    v0 = pG;
    if ( v3 || (pG->Flags_ROOM_0_174[2] & 0x80000000) != 0 || (pG->Flags_STATUS_0_501C[0] & STA_PL_FIRE) != 0 )
    {
      pG->Flags_ROOM_0_174[0] |= 0x40000000u;
      RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
      RoomSavePtr->save_flg_4[0] |= 0x20000000u;
      v5 = g_R204_work;
      g_R204_work->deltaTimeRelated_438 = 1.0;
      SndStrReq_0(v5->SndHandleId_5F8, 4, 0x3C, 0);
      for ( j = 0; j < 0xB; ++j )
        pG->Em_list_5410[j + 0x4A].be_flag_0 &= ~1u;
      goto LABEL_20;
    }
  }
LABEL_21:
  if ( (cRoomData::getRoomSavePtr(&RoomData, v0->curRoomId_4FAC)->save_flg_4[0] & 0x2000000) == 0
    && (cEmSwitch::ckSwitch(g_R204_work->emSwitch_8) == 1 || DebugTrg(0)) )
  {
    v7 = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
    v7->save_flg_4[0] |= 0x2000000u;
    SceExec(0x14u, r204_door_move, 0, 0, SCE_PRIO_2, 0);
  }
}

//======================================================================
// r204_openBox
// FO: 0x00474DC0 | RVA: 0x004759C0 | VA: 0x008759C0 | address: VERIFIED
// 1.1.0 FO: 0x00476030 | RVA: 0x00476C30 | VA: 0x00876C30 | code: same
// address taken by: r204_setTexRender
//======================================================================
void __cdecl r204_openBox(float a1)
{
  cObjScr *ObjPtr; // eax
  cObjScr *v2; // eax

  if ( a1 == 0.0 )
  {
    ObjPtr = SmdGetObjPtr(0x36);
    r204_BoxMove(ObjPtr, 0);
  }
  else if ( LODWORD(a1) == 1 )
  {
    v2 = SmdGetObjPtr(0x37);
    r204_BoxMove2((int)v2, 0);
  }
}

//======================================================================
// r204_openedBox
// FO: 0x00474E20 | RVA: 0x00475A20 | VA: 0x00875A20 | address: VERIFIED
// 1.1.0 FO: 0x00476090 | RVA: 0x00476C90 | VA: 0x00876C90 | code: same
// address taken by: r204_setTexRender
//======================================================================
void __cdecl r204_openedBox(int a1)
{
  cObjScr *v1; // eax
  cObjScr *ObjPtr; // eax

  if ( a1 )
  {
    if ( a1 == 1 )
    {
      ObjPtr = SmdGetObjPtr(0x37);
      ObjPtr->ang_A0.x = -1.73;
      ObjPtr->be_flag_4 |= 0x20u;
    }
  }
  else
  {
    v1 = SmdGetObjPtr(0x36);
    v1->ang_A0.z = -1.73;
    v1->be_flag_4 |= 0x20u;
  }
}

//======================================================================
// r204_openTana
// FO: 0x00474E80 | RVA: 0x00475A80 | VA: 0x00875A80 | address: VERIFIED
// 1.1.0 FO: 0x004760F0 | RVA: 0x00476CF0 | VA: 0x00876CF0 | code: same
// address taken by: r204_setTexRender
//======================================================================
void r204_openTana()
{
  r204_TanaMove(0);
}

//======================================================================
// r204_openedTana
// FO: 0x00474E90 | RVA: 0x00475A90 | VA: 0x00875A90 | address: VERIFIED
// 1.1.0 FO: 0x00476100 | RVA: 0x00476D00 | VA: 0x00876D00 | code: same
// address taken by: r204_setTexRender
//======================================================================
cObjScr *r204_openedTana()
{
  cObjScr *ObjPtr; // esi
  cObjScr *result; // eax

  ObjPtr = SmdGetObjPtr(0x34);
  result = SmdGetObjPtr(0x35);
  ObjPtr->be_flag_4 |= 0x20u;
  result->be_flag_4 |= 0x20u;
  ObjPtr->ang_A0.y = -2.8299999;
  result->ang_A0.y = 2.8299999;
  return result;
}

//======================================================================
// r204_nige_check
// FO: 0x00474EE0 | RVA: 0x00475AE0 | VA: 0x00875AE0 | address: VERIFIED
// 1.1.0 FO: 0x00476150 | RVA: 0x00476D50 | VA: 0x00876D50 | code: same
// address taken by: R204Init
//======================================================================
void __cdecl __noreturn r204_nige_check()
{
  uint32_t v0; // eax
  R204_WORK_mb *v1; // esi
  cEm *Ptr; // eax
  cPlayer *v3; // edi
  unsigned int i; // esi
  GLOBAL_WK *v5; // ecx
  unsigned int j; // esi
  cEmWrap *v7; // ecx
  unsigned int v8; // edi
  double deltaTimeRelated_438; // st7
  cEmWrap *emWrap_14; // ecx
  Vec *v11; // eax
  int v12; // ebx
  unsigned int k; // edi
  cObjScr *ObjPtr; // eax
  unsigned int m; // edi
  int v16; // [esp+Ch] [ebp-4Ch]
  unsigned int v17; // [esp+10h] [ebp-48h]
  float v18; // [esp+14h] [ebp-44h]
  float v19; // [esp+14h] [ebp-44h]
  float v20; // [esp+14h] [ebp-44h]
  float v21; // [esp+14h] [ebp-44h]
  float v22; // [esp+14h] [ebp-44h]
  float v23; // [esp+14h] [ebp-44h]
  float v24; // [esp+14h] [ebp-44h]
  float v25; // [esp+14h] [ebp-44h]
  Vec v26; // [esp+18h] [ebp-40h] BYREF
  Vec v27; // [esp+24h] [ebp-34h] BYREF
  Vec v28; // [esp+30h] [ebp-28h] BYREF
  Vec v29; // [esp+3Ch] [ebp-1Ch] BYREF
  Vec v30; // [esp+48h] [ebp-10h] BYREF

  v16 = 0;
  while ( 1 )
  {
    v30.x = 0.0;
    v30.y = 0.0;
    v30.z = -58919.0;
    v28.x = 7890.0;
    v28.y = 0.0;
    v28.z = -24661.0;
    v29.x = -9690.0;
    v29.y = 0.0;
    v29.z = -23661.0;
    v0 = SceCountEmAlive(0x10, 0x20);
    v1 = g_R204_work;
    v17 = v0;
    if ( g_R204_work->deltaTimeRelated_438 <= 0.0 )
      goto LABEL_81;
    v18 = pG->deltaTime_70 + 1.0;
    if ( v18 > (double)g_R204_work->deltaTimeRelated_438 )
    {
      v19 = 1.0 - pG->deltaTime_70;
      if ( v19 < (double)g_R204_work->deltaTimeRelated_438 )
      {
        Ptr = cEmWrap::getPtr(&g_R204_work->emWrap_14[7]);
        if ( Ptr && (Ptr->m_DmgInfo_328.m_Flag_4 || Ptr->m_DmgInfo_328.m_Timer_5) )
        {
          SndStrReq_0(g_R204_work->SndHandleId_5F8, 4, 0x3C, 0);
          v1 = g_R204_work;
          g_R204_work->deltaTimeRelated_438 = 35.0;
          v16 = 1;
          v1->deltaTimeRelated_438 = 1.0 - pG->deltaTime_70 + 35.0;
        }
        else
        {
          v1 = g_R204_work;
        }
      }
    }
    v3 = pPL;
    if ( !v16 )
    {
      if ( cPlayer::checkEvent(pPL) && (v17 > 3 || (pG->Flags_ROOM_0_174[0] & 0x8000000) != 0) )
      {
        v1 = g_R204_work;
        if ( FixedFrame::operator==(&g_R204_work->deltaTimeRelated_438, 1) )
        {
          pG->Flags_ROOM_0_174[0] |= 0x8000000u;
          SndStrReq_0(v1->SndHandleId_5F8, 4, 0x3C, 0);
          SceUpCutStart();
          pG->Flags_STATUS_1_5020[0] &= ~STA_SUSPEND;
          cDmgInfo::set(&pPL->m_DmgInfo_328, 0, 0x80u);
          pG->Flags_STOP_0_170 |= SPF_PL;
          pG->Flags_DISP_0_58 |= DPF_PL;
          PlEndCamera();
          cObjWep::setDisp(v3->Wep_7D8->m_pWep_34, 1, 1);
          CameraControl::CutCall(&CamCtrl, 0xF);
          for ( i = 0; i < 0xB; ++i )
            cEmWrap::setNoSuspend(&g_R204_work->emWrap_14[i], 1u);
          cEmWrap::setGoto(&g_R204_work->emWrap_14[7], &pPL->pos_94, 8);
          v1 = g_R204_work;
        }
        v5 = pG;
        v20 = pG->deltaTime_70 + 51.0;
        if ( v20 > (double)v1->deltaTimeRelated_438 )
        {
          v21 = 51.0 - pG->deltaTime_70;
          if ( v21 < (double)v1->deltaTimeRelated_438 )
          {
            cEmWrap::setGoto(&v1->emWrap_14[7], &v30, 8);
            if ( (pG->Flags_STOP_0_170 & SPF_PL) == 0 )
            {
              pG->Flags_ROOM_0_174[0] |= 0x8000000u;
              SceUpCutStart();
              pG->Flags_STATUS_1_5020[0] &= ~STA_SUSPEND;
              cDmgInfo::set(&pPL->m_DmgInfo_328, 0, 0x80u);
              pG->Flags_STOP_0_170 |= SPF_PL;
              pG->Flags_DISP_0_58 |= DPF_PL;
              PlEndCamera();
            }
            CameraControl::CutCall(&CamCtrl, 0x10);
            for ( j = 0; j < 0xB; ++j )
              cEmWrap::setNoSuspend(&g_R204_work->emWrap_14[j], 1u);
            v7 = &g_R204_work->emWrap_14[7];
            if ( pPL->pos_94.x <= 0.0 )
            {
              v27.x = 0.0;
              v27.y = -1.84;
              v27.z = 0.0;
              cEmWrap::setAng(v7, &v27);
            }
            else
            {
              v26.x = 0.0;
              v26.y = 1.4400001;
              v26.z = 0.0;
              cEmWrap::setAng(v7, &v26);
            }
            v1 = g_R204_work;
            v5 = pG;
          }
        }
        v22 = v5->deltaTime_70 + 135.0;
        if ( v22 > (double)v1->deltaTimeRelated_438 )
        {
          v23 = 135.0 - v5->deltaTime_70;
          if ( v23 < (double)v1->deltaTimeRelated_438 && (v5->Flags_ROOM_0_174[0] & 0x20000000) == 0 )
          {
            cEmWrap::setGoto(&v1->emWrap_14[7], &v30, 1);
            v1 = g_R204_work;
            v5 = pG;
          }
        }
        v24 = v5->deltaTime_70 + 140.0;
        if ( v24 <= (double)v1->deltaTimeRelated_438 )
          goto LABEL_40;
        v25 = 140.0 - pG->deltaTime_70;
        if ( v25 >= (double)v1->deltaTimeRelated_438 || (pG->Flags_ROOM_0_174[0] & 0x8000000) == 0 )
          goto LABEL_40;
        v8 = 0;
        while ( 1 )
        {
          cEmWrap::setNoSuspend(&v1->emWrap_14[v8++], 0);
          if ( v8 >= 0xB )
            break;
          v1 = g_R204_work;
        }
        CameraControl::Comeback(&CamCtrl, 0);
        cDmgInfo::clear(&pPL->m_DmgInfo_328);
        pG->Flags_STOP_0_170 &= ~SPF_PL;
        pG->Flags_DISP_0_58 &= ~DPF_PL;
        SceUpCutEnd();
      }
      v1 = g_R204_work;
    }
LABEL_40:
    if ( (pG->Flags_ROOM_0_174[0] & 0x20000000) == 0 )
    {
      deltaTimeRelated_438 = v1->deltaTimeRelated_438;
      if ( (int)deltaTimeRelated_438 - 0x1E <= 0x109 )
      {
        if ( (int)deltaTimeRelated_438 != 0x127 )
        {
          switch ( (int)deltaTimeRelated_438 )
          {
            case 0x26:
              emWrap_14 = v1->emWrap_14;
              goto LABEL_63;
            case 0x31:
              cEmWrap::setGoto(&v1->emWrap_14[2], &v29, 1);
              goto LABEL_65;
            case 0x32:
              cEmWrap::setGoto(&v1->emWrap_14[5], &v29, 1);
              goto LABEL_65;
            case 0x3C:
              v11 = &v29;
              emWrap_14 = &v1->emWrap_14[9];
              goto LABEL_64;
            case 0x46:
              cEmWrap::setGoto(&v1->emWrap_14[3], &v28, 1);
              goto LABEL_65;
            case 0x50:
              cEmWrap::setGoto(&v1->emWrap_14[0xA], &v28, 1);
              goto LABEL_65;
            case 0x5F:
              v11 = &v28;
              emWrap_14 = &v1->emWrap_14[1];
              goto LABEL_64;
            case 0x64:
              cEmWrap::setGoto(&v1->emWrap_14[4], &v30, 1);
              goto LABEL_65;
            case 0x6E:
              cEmWrap::setGoto(&v1->emWrap_14[7], &v30, 1);
              v1 = g_R204_work;
              goto LABEL_55;
            case 0x70:
              emWrap_14 = &v1->emWrap_14[8];
              goto LABEL_63;
            case 0x73:
              cEmWrap::setGoto(&v1->emWrap_14[6], &v30, 1);
              goto LABEL_65;
            case 0x82:
LABEL_55:
              cEmWrap::setGoto(&v1->emWrap_14[7], &v30, 1);
              v1 = g_R204_work;
              goto LABEL_56;
            case 0x96:
LABEL_56:
              cEmWrap::setGoto(&v1->emWrap_14[7], &v30, 1);
              v1 = g_R204_work;
              goto LABEL_57;
            case 0xF9:
LABEL_57:
              cEmWrap::setGoto(&v1->emWrap_14[2], &v30, 1);
              goto LABEL_65;
            case 0xFA:
              cEmWrap::setGoto(&v1->emWrap_14[5], &v30, 1);
              goto LABEL_65;
            case 0x104:
              emWrap_14 = &v1->emWrap_14[9];
              goto LABEL_63;
            case 0x10E:
              cEmWrap::setGoto(&v1->emWrap_14[3], &v30, 1);
              goto LABEL_65;
            case 0x118:
              cEmWrap::setGoto(&v1->emWrap_14[0xA], &v30, 1);
              goto LABEL_65;
            default:
              goto LABEL_66;
          }
        }
        emWrap_14 = &v1->emWrap_14[1];
LABEL_63:
        v11 = &v30;
LABEL_64:
        cEmWrap::setGoto(emWrap_14, v11, 1);
LABEL_65:
        v1 = g_R204_work;
      }
    }
LABEL_66:
    if ( v17 )
    {
      if ( (pG->Flags_ROOM_0_174[0] & 0x20000000) == 0 )
      {
        v12 = 0;
        for ( k = 0; k < 0xB; ++k )
        {
          if ( cEmWrap::getPosZ(&v1->emWrap_14[k]) < -28000.0 )
            v12 = 1;
          v1 = g_R204_work;
        }
        if ( g_R204_work->deltaTimeRelated_438 >= 450.0 && v12 == 1 )
        {
          SceExec(0x14u, r204_door5_close, 0, 0, SCE_PRIO_2, 0);
          v1 = g_R204_work;
        }
        if ( v1->deltaTimeRelated_438 > 300.0 )
        {
          ObjPtr = SmdGetObjPtr(0x39);
          ObjPtr->pos_94.y = ObjPtr->pos_94.y - 7.066666603088379;
          if ( (pG->Flags_ROOM_0_174[0] & 0x20000000) == 0 && SmdGetObjPtr(0x39)->pos_94.y < 1800.0 )
            SceExec(0x14u, r204_door5_close, 0, 0, SCE_PRIO_2, 0);
          v1 = g_R204_work;
        }
      }
    }
    else if ( (pG->Flags_ROOM_0_174[0] & 0x10000000) == 0 )
    {
      pG->Flags_ROOM_0_174[0] |= 0x10000000u;
      pG->Flags_ROOM_0_174[0] |= 0x20000000u;
      for ( m = 0; m < 0xB; ++m )
      {
        cEmWrap::setGoto(&v1->emWrap_14[m], &pPL->pos_94, 0xC);
        v1 = g_R204_work;
      }
    }
    v1->deltaTimeRelated_438 = pG->deltaTime_70 + v1->deltaTimeRelated_438;
LABEL_81:
    if ( v17 && (pG->Flags_ROOM_0_174[0] & 0x20000000) == 0 && pPL->pos_94.y < 3000.0 && pPL->pos_94.z < -25000.0 )
      SceExec(0x14u, r204_door5_close, 0, 0, SCE_PRIO_2, 0);
    SceSleep(1u);
  }
}

//======================================================================
// r204_EventExec
// FO: 0x00475A90 | RVA: 0x00476690 | VA: 0x00876690 | address: VERIFIED
// 1.1.0 FO: 0x00476D00 | RVA: 0x00477900 | VA: 0x00877900 | code: same
// address taken by: R204Init
//======================================================================
void r204_EventExec()
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  ROOM_SAVE_DATA *v1; // eax

  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x80000000) == 0 )
  {
    RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
    RoomSavePtr->save_flg_4[0] |= 0x80000000;
    pG->Flags_SCENARIO_1_52D0[0] |= SCF_R204_ASHLEY_SPLIT;
    SndRoomStrVolSet(1, 0xC8);
    EventMgr::EvtReadExec(&EvtMgr, "event/evd/r204s00.evd", 0x14u, 0x10u);
    SndRoomStrVolReset(0x1F4);
    if ( pSUB )
    {
      cEmMgr::destroy(&EmMgr, pSUB);
      pG->Flags_STATUS_3_5028[0] &= ~STA_SUB_ASHLEY;
    }
    SceSetChapterEnd(CHAPTER_3_1, 0xFFFFFFFF);
    v1 = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
    v1->save_flg_4[0] |= 0x1000000u;
    OpeSetOpenTerm(OpeMdtNo_OC202, 0, 0.0, 0.0, 0.0, 0.0);
  }
}

//======================================================================
// r204_setTexRender
// FO: 0x00475BC0 | RVA: 0x004767C0 | VA: 0x008767C0 | address: VERIFIED
// 1.1.0 FO: 0x00476E30 | RVA: 0x00477A30 | VA: 0x00877A30 | code: same
// called by: R204Init
//======================================================================
void r204_setTexRender()
{
  R204_WORK_mb *v0; // eax
  cObjScr *ObjPtr; // esi

  if ( GetTexRenderMgr(&g_R204_work->texRenderMgr_434) )
  {
    v0 = g_R204_work;
    *(_WORD *)&stru_87CDEC.num_0 = 1;
    byte_87CDF0 = 0xF7;
    byte_87CDF1 = g_R204_work->texRenderMgr_434->m_Tex_no_28;
    g_R204_work->texRenderMgr_434->m_Rep_type_34 = 1;
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0, (ESP_CORE_FLG)(v0->texRenderMgr_434->m_Core_flg_2A | 1), 0, 0, 0);
  }
  else
  {
    cLog::err_nullsubver(0, 0, "setTexRender() : Manager alloc failed!!");
  }
  ObjPtr = SmdGetObjPtr(0x18);
  cModelInfo::setTexBlendTbl(ObjPtr->pModelInfo_15C, &stru_87CDEC);
  cModelInfo::setBlendRatio(ObjPtr->pModelInfo_15C, 0xFFu);
  cModelInfo::setBlendType(ObjPtr->pModelInfo_15C, TEXANM_BLND_ALPHA_TEX);
  SceAtLinkEtcDead(8u, 0x2Bu, 1u);
  SceAtLinkEtcDead(0x16u, 2u, 1u);
  SceSetItemEvent(8, 0x88, 3u, 5, r204_openBox, r204_openedBox, 0, 0);
  SceSetItemEvent(0x16, 0x81, 4u, 6, r204_openBox, r204_openedBox, (void *)1, 0);
  SceSetItemEvent(0x17, 0x87, 5u, 7, r204_openTana, r204_openedTana, 0, 0);
}
// 87CDF0: using guessed type char byte_87CDF0;
// 87CDF1: using guessed type char byte_87CDF1;

//======================================================================
// R204Init
// FO: 0x00475D50 | RVA: 0x00476950 | VA: 0x00876950 | address: VERIFIED
// 1.1.0 FO: 0x00476FC0 | RVA: 0x00477BC0 | VA: 0x00877BC0 | code: same
// address taken by: prologSt2
//======================================================================
void __cdecl R204Init()
{
  cEmSwitch *emSwitch_8; // ecx
  cEmBarred *v1; // eax
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  cEmSwitch *v3; // ecx
  cObj *v4; // eax
  cObj *v5; // eax
  GLOBAL_WK *v6; // eax
  ROOM_SAVE_DATA *v7; // eax
  GLOBAL_WK *v8; // eax
  ROOM_SAVE_DATA *v9; // eax
  unsigned int i; // eax
  unsigned int j; // esi
  unsigned int v12; // edi
  cObj00 *v13; // eax
  cEm *Ptr; // eax
  uint8_t v15; // al
  R204_WORK_mb *v16; // ecx
  cObj00 *v17; // eax
  cEm *v18; // eax
  uint8_t v19; // al
  R204_WORK_mb *v20; // ecx
  cObjScr *ObjPtr; // eax
  cEm *v22; // edi
  cEm *v23; // esi
  cObjScr *v24; // eax
  cObjScr *v25; // eax
  Vec pos; // [esp+10h] [ebp-4Ch] BYREF
  Vec b; // [esp+1Ch] [ebp-40h] BYREF
  float m[3][4]; // [esp+28h] [ebp-34h] BYREF

  g_R204_work = (R204_WORK_mb *)mem_calloc(0x5FCu, 0, 0, 1, 0xDu);
  EventMgr::SetFunc(&EvtMgr, "evt_r204s00_func", Evt_R204S00_Func);
  SceAtDataSet_exec(2u, SCE_LEVEL_ANY, 0, r204_EventExec, 0, 1u);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x80000000) != 0
    && (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x1000000) == 0 )
  {
    SceExec(0x14u, r204_openTerm, 0, 0, SCE_PRIO_2, 0);
  }
  getRoomEtcSwitch(8u, &g_R204_work->emSwitch_8, 1);
  getRoomEtcBarred(0xBu, g_R204_work->emBarred_C, 1);
  getRoomEtcBarred(6u, &g_R204_work->emBarred_C[1], 1);
  emSwitch_8 = g_R204_work->emSwitch_8;
  if ( emSwitch_8 )
  {
    v1 = g_R204_work->emBarred_C[0];
    if ( v1 )
    {
      cEmSwitch::setBarred(emSwitch_8, v1);
      cEmSwitch::setBarred2nd(g_R204_work->emSwitch_8, g_R204_work->emBarred_C[1]);
      cEmSwitch::setOpenOnly(g_R204_work->emSwitch_8);
      RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
      v3 = g_R204_work->emSwitch_8;
      if ( (RoomSavePtr->save_flg_4[0] & 0x400000) != 0 )
      {
        cEmSwitch::setOpened(v3);
        cEmBarred::setOpened(g_R204_work->emBarred_C[0]);
        cEmBarred::setOpened(g_R204_work->emBarred_C[1]);
      }
      else
      {
        cEmSwitch::setClosed(v3);
        cEmBarred::setClosed(g_R204_work->emBarred_C[0]);
        cEmBarred::setClosed(g_R204_work->emBarred_C[1]);
      }
    }
  }
  low_RotMatrix(m, &stru_87CDD8);
  PSMTXMultVec(m, &stru_72CD4C, &b);
  PSVECAdd(&stru_72CD34, &b, &b);
  v4 = SetObjSmd(
         (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x1F],
         (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x20],
         &b,
         &stru_87CDD8,
         0x10u,
         1);
  g_R204_work->objSmd_0[0] = v4;
  v4->be_flag_4 |= 0x1000u;
  low_RotMatrix(m, &stru_87CDCC);
  PSMTXMultVec(m, &stru_72CD4C, &b);
  PSVECAdd(&stru_72CD40, &b, &b);
  v5 = SetObjSmd(
         (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x1F],
         (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x20],
         &b,
         &stru_87CDCC,
         0x10u,
         1);
  g_R204_work->objSmd_0[1] = v5;
  v5->be_flag_4 |= 0x1000u;
  SceAtDataSet_exec(5u, SCE_LEVEL_ANY, 0, r204_EventChandelier1, 0, 1u);
  SceAtDataSet_exec(6u, SCE_LEVEL_ANY, 0, r204_EventChandelier2, 0, 1u);
  v6 = pG;
  if ( pG->prevRoomId_4FB0 != 0x205 || pG->Part_4FAE != 1 )
  {
    if ( !DebugTrg(1u) )
      goto LABEL_16;
    v6 = pG;
  }
  v6->Flags_SCENARIO_1_52D0[0] |= SCF_R204_ASHLEY_SPLIT;
  readEmList(1u);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x40000000) == 0 )
    SceExec(0x14u, r204_first_cut, 0, 0, SCE_PRIO_2, 0);
  v7 = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  v7->save_flg_4[0] |= 0x40000000u;
LABEL_16:
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x40000000) != 0 )
  {
    v8 = pG;
    if ( pG->prevRoomId_4FB0 == 0x205 && !pG->Part_4FAE )
    {
      v9 = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
      v9->save_flg_4[0] |= 0x20000000u;
      for ( i = 0; i < 0xB; ++i )
        pG->Em_list_5410[i + 0x4A].be_flag_0 &= ~1u;
      v8 = pG;
    }
    if ( (cRoomData::getRoomSavePtr(&RoomData, v8->curRoomId_4FAC)->save_flg_4[0] & 0x20000000) == 0 )
    {
      g_R204_work->SndHandleId_5F8 = SndStrReq(1, 0x32, 0x80000003, 0, 0, 0.0);
      SceExec(0x14u, r204_checkEmDead, 0, 0, SCE_PRIO_2, 0);
      for ( j = 0; j < 0xB; ++j )
      {
        v12 = j;
        cEmWrap::setEm(&g_R204_work->emWrap_14[j], j + 0x4A, 3, 0, 1, 1);
        if ( cEmWrap::isAlive(&g_R204_work->emWrap_14[j]) )
        {
          pos.x = 0.0;
          pos.y = 10.0;
          pos.z = 179.0;
          b.x = -0.17453294;
          b.y = 0.0;
          b.z = 0.0;
          if ( j == 7 )
          {
            v13 = SetObj00(
                    (cModelData *)((char *)pG->pRoom_40 + pG->pRoom_40[0x2D]),
                    (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x2E],
                    &pos,
                    &b);
            g_R204_work->obj00Ptr_43C[7] = v13;
            v13->setNoSuspend(v13, 1);
            Ptr = cEmWrap::getPtr(&g_R204_work->emWrap_14[7]);
            OyaSetObj00(g_R204_work->obj00Ptr_43C[7], Ptr, 2u);
            v15 = EspPullCoreKind();
            v16 = g_R204_work;
            g_R204_work->espCoreKinds_59C[7] = v15;
            EstSet_0(
              v16->obj00Ptr_43C[7],
              0xFFFFFFFF,
              0,
              0,
              0,
              0x2Du,
              ESP_CORE_FLAG_NO_DELETE|ESP_CORE_FLAG_NO_SUSPEND,
              v15,
              0,
              0);
          }
          else
          {
            v17 = SetObj00(
                    (cModelData *)((char *)pG->pCore_48 + pG->pCore_48[8]),
                    (uint32_t)pG->pCore_48 + pG->pCore_48[9],
                    &pos,
                    &b);
            g_R204_work->obj00Ptr_43C[j] = v17;
            v17->setNoSuspend(v17, 1);
            v18 = cEmWrap::getPtr(&g_R204_work->emWrap_14[v12]);
            OyaSetObj00(g_R204_work->obj00Ptr_43C[j], v18, 2u);
            v19 = EspPullCoreKind();
            v20 = g_R204_work;
            g_R204_work->espCoreKinds_59C[j] = v19;
            EstSet_0(
              v20->obj00Ptr_43C[j],
              0xFFFFFFFF,
              0,
              0,
              1u,
              0x1Fu,
              ESP_CORE_FLAG_NO_DELETE|ESP_CORE_FLAG_NO_SUSPEND,
              v19,
              0,
              0);
          }
        }
        if ( j == 7 )
          cEmWrap::motionSet(
            &g_R204_work->emWrap_14[v12],
            (unsigned __int16 *)((char *)pG->pRoom_40 + pG->pRoom_40[0x2B]),
            0,
            0,
            (MOTION_FLAGS_mb)5u,
            0);
        else
          cEmWrap::motionSet(
            &g_R204_work->emWrap_14[v12],
            (unsigned __int16 *)((char *)pG->pRoom_40 + pG->pRoom_40[0x2C]),
            0,
            0,
            (MOTION_FLAGS_mb)5u,
            0);
      }
    }
    SmdSetTrans(0x14, 1);
    SmdSetTrans(0x17, 1);
    SmdSetTrans(0x18, 1);
    SceAtSetEnable(7u, 1);
    SceAtSetEnable(9u, 1);
    SceAtSetEnable(0xAu, 1);
    SceAtSetEnable(0xBu, 1);
    SceAtSetEnable(0x1Au, 1);
    SceAtSetEnable(0x10u, 0);
    SmdSetTrans(0x3A, 0);
    SmdSetTrans(0x3B, 0);
    SceAtSetEnable(0x12u, 0);
    SceAtSetEnable(0x13u, 0);
    ObjPtr = SmdGetObjPtr(0x1C);
    ObjPtr->be_flag_4 |= 0x20u;
    SmdGetObjPtr(0x1C)->ang_A0.y = -2.72;
    SceAtSetEnable(0xDu, 0);
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 1u, ESP_CORE_FLAG_NO_SUSPEND, 0, 0, 0);
    SmdSetTrans(0x3C, 0);
    SmdSetTrans(0x3D, 1);
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 4u, ESP_CORE_FLAG_NO_SUSPEND, 0, 0, 0);
  }
  else
  {
    SmdSetTrans(0x14, 0);
    SmdSetTrans(0x17, 0);
    SmdSetTrans(0x18, 0);
    SceAtSetEnable(7u, 0);
    SceAtSetEnable(9u, 0);
    SceAtSetEnable(0xAu, 0);
    SceAtSetEnable(0xBu, 0);
    SceAtSetEnable(0x1Au, 0);
    SmdSetTrans(0x3A, 1);
    SmdSetTrans(0x3B, 1);
    SceAtSetEnable(0x12u, 1);
    SceAtSetEnable(0x13u, 1);
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 2u, ESP_CORE_FLAG_NO_SUSPEND, 0, 0, 0);
    SceAtSetEnable(0xDu, 1);
    SmdSetTrans(0x3C, 1);
    SmdSetTrans(0x3D, 0);
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 3u, ESP_CORE_FLAG_NO_SUSPEND, 0, 0, 0);
  }
  if ( pG->curEmListNumber_4FB3 == 3 )
  {
    v22 = 0;
    if ( (pG->Em_flg_502C[2][2] & 0x400) != 0 )
      EmListSetAlive(0x59u, 0);
    else
      v22 = setEm(0x59u, 0xFFFFFFFF, 1, 1, 1);
    v23 = setEm(0x55u, 0xFFFFFFFF, 1, 1, 1);
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x40000000) != 0 )
    {
      if ( v22 && (v22->be_flag_4 & 0x201) == 1 )
        cEmMgr::destroy(&EmMgr, v22);
      pG->Flags_SCENARIO_2_52D4[0] |= SCF_R204_MERCHANT_MOVE;
      pG->Flags_KEY_LOCK_2_52F4[0] |= KYF_ST2_34;
    }
    else if ( v23 && (v23->be_flag_4 & 0x201) == 1 )
    {
      cEmMgr::destroy(&EmMgr, v23);
    }
  }
  if ( (pG->Flags_SCENARIO_1_52D0[0] & SCF_R206_ASHLEY_RESCUE) != 0 )
    SceAtSetEnable(0x11u, 0);
  r204_setTexRender();
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x80000000) == 0 )
  {
    EventMgr::EvtReadAram(&EvtMgr, "event/evd/r204s00.evd", 0, 0, EvtReadNoBlock, 0);
    EmReadSearch(0x14u, 0, 0);
  }
  if ( (pG->Flags_SYSTEM_0_54 & SYS_LOAD_GAME) != 0
    && (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x800000) != 0 )
  {
    SceAtSetEnable(0xFu, 1);
    v24 = SmdGetObjPtr(0x39);
    v24->be_flag_4 |= 0x20u;
    SmdGetObjPtr(0x39)->pos_94.y = 0.0;
  }
  else
  {
    v25 = SmdGetObjPtr(0x39);
    v25->be_flag_4 |= 0x20u;
    SmdGetObjPtr(0x39)->pos_94.y = 5300.0;
    SceAtSetEnable(0xFu, 0);
  }
  SceSetRoomExitFunc(door_rsf_off, 0);
  SceExec(0x14u, r204_nige_check, 0, 0, SCE_PRIO_2, 0);
}

//======================================================================
// dynInit_flt_87CDC8_plusPi_700460
// FO: 0x006FF860 | RVA: 0x00700460 | VA: 0x00B00460 | address: VERIFIED
// 1.1.0 FO: 0x00700BB0 | RVA: 0x007017B0 | VA: 0x00B017B0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_87CDC8_plusPi_700460()
{
  flt_87CDC8 = flt_826974 + 3.141592741012573;
}
// 826974: using guessed type float flt_826974;
// 87CDC8: using guessed type float flt_87CDC8;

//======================================================================
// dynInit_global_700480
// FO: 0x006FF880 | RVA: 0x00700480 | VA: 0x00B00480 | address: VERIFIED
// 1.1.0 FO: 0x00700BD0 | RVA: 0x007017D0 | VA: 0x00B017D0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_global_700480()
{
  stru_87CDD8.y = flt_826978 * -90.0;
}
// 826978: using guessed type float flt_826978;

//======================================================================
// dynInit_global_7004A0
// FO: 0x006FF8A0 | RVA: 0x007004A0 | VA: 0x00B004A0 | address: VERIFIED
// 1.1.0 FO: 0x00700BF0 | RVA: 0x007017F0 | VA: 0x00B017F0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_global_7004A0()
{
  stru_87CDCC.y = flt_826978 * 90.0;
}
// 826978: using guessed type float flt_826978;

