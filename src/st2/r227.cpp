// st2/r227.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 30 | FO 0x0045B2F0 .. 0x006FF610

#include "bio4.h"

// ---- Globals used only by this file ----
_UNKNOWN unk_826374; // weak | EXE VA 0x00C22B0C (1.1.0: 0x00C26374) VERIFIED
float flt_826384 = 1.5707964; // weak | EXE VA 0x00C22B1C (1.1.0: 0x00C26384) VERIFIED
R227_WORK_mb *g_R227_work; // EXE VA 0x00C78ED4 (1.1.0: 0x00C7C754) VERIFIED
uint32_t dword_87C758; // idb | EXE VA 0x00C78ED8 (1.1.0: 0x00C7C758) VERIFIED
uint32_t dword_87C75C; // idb | EXE VA 0x00C78EDC (1.1.0: 0x00C7C75C) VERIFIED
float flt_87C760; // weak | EXE VA 0x00C78EE0 (1.1.0: 0x00C7C760) VERIFIED

//======================================================================
// r227_openShelf_main
// FO: 0x0045B2F0 | RVA: 0x0045BEF0 | VA: 0x0085BEF0 | address: VERIFIED
// 1.1.0 FO: 0x0045C560 | RVA: 0x0045D160 | VA: 0x0085D160 | code: same
// called by: nobody found
//======================================================================
void __usercall r227_openShelf_main(int a1@<eax>, bool a2@<cl>)
{
  if ( a1 )
  {
    if ( a1 == 1 )
      OpenBoxMain(OpenBoxPartsUpXM, a2, 0x5B, 0xA1, 0xFFFFFFFF, 0xFFFFFFFF);
  }
  else
  {
    OpenBoxMain(OpenBoxPartsUpXM, a2, 0x5B, 0xBC, 0xFFFFFFFF, 0xFFFFFFFF);
  }
}

//======================================================================
// r227_openShelf
// FO: 0x0045B340 | RVA: 0x0045BF40 | VA: 0x0085BF40 | address: VERIFIED
// 1.1.0 FO: 0x0045C5B0 | RVA: 0x0045D1B0 | VA: 0x0085D1B0 | code: same
// address taken by: R227Init
//======================================================================
void __cdecl r227_openShelf(int a1)
{
  if ( a1 )
  {
    if ( a1 == 1 )
      OpenBoxMain(OpenBoxPartsUpXM, 0, 0x5B, 0xA1, 0xFFFFFFFF, 0xFFFFFFFF);
  }
  else
  {
    OpenBoxMain(OpenBoxPartsUpXM, 0, 0x5B, 0xBC, 0xFFFFFFFF, 0xFFFFFFFF);
  }
}

//======================================================================
// r227_openedShelf
// FO: 0x0045B390 | RVA: 0x0045BF90 | VA: 0x0085BF90 | address: VERIFIED
// 1.1.0 FO: 0x0045C600 | RVA: 0x0045D200 | VA: 0x0085D200 | code: same
// address taken by: R227Init
//======================================================================
void __cdecl r227_openedShelf(int a1)
{
  if ( a1 )
  {
    if ( a1 == 1 )
      OpenBoxMain(OpenBoxPartsUpXM, 1, 0x5B, 0xA1, 0xFFFFFFFF, 0xFFFFFFFF);
  }
  else
  {
    OpenBoxMain(OpenBoxPartsUpXM, 1, 0x5B, 0xBC, 0xFFFFFFFF, 0xFFFFFFFF);
  }
}

//======================================================================
// r227_checkBox0Fall
// FO: 0x0045B3E0 | RVA: 0x0045BFE0 | VA: 0x0085BFE0 | address: VERIFIED
// 1.1.0 FO: 0x0045C650 | RVA: 0x0045D250 | VA: 0x0085D250 | code: same
// address taken by: r227_initCargoElv
//======================================================================
void __cdecl r227_checkBox0Fall()
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  R227_WORK_mb *v1; // ecx
  cEmRack *v2; // edx
  cEmRack *v3; // edx
  float y; // [esp+0h] [ebp-8h]
  float v5; // [esp+4h] [ebp-4h]

  SceSleep(1u);
  while ( SceAtCheckHitModel(0xEu, g_R227_work->emRackPtr_68[0]) )
    SceSleep(1u);
  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x40000000u;
  v1 = g_R227_work;
  for ( g_R227_work->emRackPtr_68[0]->childParts_F4->ang_A0.x = g_R227_work->emRackPtr_68[0]->childParts_F4->ang_A0.x
                                                              - pG->deltaTime_70 * 0.03490658476948738;
        v1->emRackPtr_68[0]->childParts_F4->ang_A0.x >= -0.52359879;
        g_R227_work->emRackPtr_68[0]->childParts_F4->ang_A0.x = g_R227_work->emRackPtr_68[0]->childParts_F4->ang_A0.x
                                                              - pG->deltaTime_70 * 0.03490658476948738 )
  {
    SceSleep(1u);
    v1 = g_R227_work;
  }
  y = v1->emRackPtr_68[0]->pos_94.y;
  v5 = 0.0;
  while ( 1 )
  {
    v2 = v1->emRackPtr_68[0];
    if ( v2->childParts_F4->ang_A0.x > -1.570796370506287 )
      v2->childParts_F4->ang_A0.x = v2->childParts_F4->ang_A0.x - pG->deltaTime_70 * 0.03490658476948738;
    v1->emRackPtr_68[0]->pos_94.y = v1->emRackPtr_68[0]->pos_94.y - pG->deltaTime_70 * v5;
    v3 = v1->emRackPtr_68[0];
    v5 = v5 + pG->deltaTime_70 * 20.0;
    if ( y - v3->pos_94.y > 10000.0 )
      break;
    SceSleep(1u);
    v1 = g_R227_work;
  }
  cEmRack::setBreak(v3, &v3->pos_94);
}

//======================================================================
// r227_checkBox1Fall
// FO: 0x0045B630 | RVA: 0x0045C230 | VA: 0x0085C230 | address: VERIFIED
// 1.1.0 FO: 0x0045C8A0 | RVA: 0x0045D4A0 | VA: 0x0085D4A0 | code: same
// address taken by: r227_initCargoElv
//======================================================================
void __cdecl r227_checkBox1Fall()
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  R227_WORK_mb *v1; // ecx
  cEmRack *v2; // edx
  cEmRack *v3; // edx
  float y; // [esp+0h] [ebp-8h]
  float v5; // [esp+4h] [ebp-4h]

  SceSleep(1u);
  while ( SceAtCheckHitModel(0xEu, g_R227_work->emRackPtr_68[1]) )
    SceSleep(1u);
  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x20000000u;
  v1 = g_R227_work;
  for ( g_R227_work->emRackPtr_68[1]->childParts_F4->ang_A0.z = pG->deltaTime_70 * 0.03490658476948738
                                                              + g_R227_work->emRackPtr_68[1]->childParts_F4->ang_A0.z;
        v1->emRackPtr_68[1]->childParts_F4->ang_A0.z <= 0.52359879;
        g_R227_work->emRackPtr_68[1]->childParts_F4->ang_A0.z = pG->deltaTime_70 * 0.03490658476948738
                                                              + g_R227_work->emRackPtr_68[1]->childParts_F4->ang_A0.z )
  {
    SceSleep(1u);
    v1 = g_R227_work;
  }
  y = v1->emRackPtr_68[1]->pos_94.y;
  v5 = 0.0;
  while ( 1 )
  {
    v2 = v1->emRackPtr_68[1];
    if ( v2->childParts_F4->ang_A0.z < 1.570796370506287 )
      v2->childParts_F4->ang_A0.z = pG->deltaTime_70 * 0.03490658476948738 + v2->childParts_F4->ang_A0.z;
    v1->emRackPtr_68[1]->pos_94.y = v1->emRackPtr_68[1]->pos_94.y - pG->deltaTime_70 * v5;
    v3 = v1->emRackPtr_68[1];
    v5 = v5 + pG->deltaTime_70 * 20.0;
    if ( y - v3->pos_94.y > 10000.0 )
      break;
    SceSleep(1u);
    v1 = g_R227_work;
  }
  cEmRack::setBreak(v3, &v3->pos_94);
}

//======================================================================
// r227_initEmFall
// FO: 0x0045B870 | RVA: 0x0045C470 | VA: 0x0085C470 | address: VERIFIED
// 1.1.0 FO: 0x0045CAE0 | RVA: 0x0045D6E0 | VA: 0x0085D6E0 | code: same
// called by: r227_initCargoElv
//======================================================================
int r227_initEmFall()
{
  R227_WORK_mb *v0; // ecx

  v0 = g_R227_work;
  g_R227_work->emFall_8C[0] = 0;
  v0->emFall_8C[1] = 0;
  v0->emFall_8C[2] = 0;
  v0->emFall_8C[3] = 0;
  v0->emFall_8C[4] = 0;
  v0->emFall_8C[5] = 0;
  v0->emFall_8C[6] = 0;
  v0->emFall_8C[7] = 0;
  v0->emFall_8C[8] = 0;
  v0->emFall_8C[9] = 0;
  v0->emFall_8C[0xA] = 0;
  v0->emFall_8C[0xB] = 0;
  v0->emFall_8C[0xC] = 0;
  v0->emFall_8C[0xD] = 0;
  v0->emFall_8C[0xE] = 0;
  v0->emFall_8C[0xF] = 0;
  return 0;
}

//======================================================================
// r227_setEmFall
// FO: 0x0045B900 | RVA: 0x0045C500 | VA: 0x0085C500 | address: VERIFIED
// 1.1.0 FO: 0x0045CB70 | RVA: 0x0045D770 | VA: 0x0085D770 | code: same
// called by: r227_setEmOnElv2
//======================================================================
void __usercall r227_setEmFall(cEm *a1@<esi>)
{
  int v1; // eax
  cEm **i; // ecx
  __int16 v3[6]; // [esp+0h] [ebp-Ch] BYREF

  if ( a1 )
  {
    cEmWrap::cEmWrap((cEmWrap *)v3);
    cEmWrap::setPtr_0((cEmWrap *)v3, a1, 1);
    if ( cEmWrap::isAlive((cEmWrap *)v3) )
    {
      v1 = 0;
      for ( i = g_R227_work->emFall_8C; *i; ++i )
      {
        if ( (unsigned int)++v1 >= 0x10 )
          return;
      }
      g_R227_work->emFall_8C[v1] = a1;
    }
  }
}

//======================================================================
// r227_checkEmFall
// FO: 0x0045B970 | RVA: 0x0045C570 | VA: 0x0085C570 | address: VERIFIED
// 1.1.0 FO: 0x0045CBE0 | RVA: 0x0045D7E0 | VA: 0x0085D7E0 | code: same
// address taken by: r227_setEmOnElv1
//======================================================================
void __cdecl __noreturn r227_checkEmFall()
{
  unsigned int i; // esi
  __int16 v1[6]; // [esp+4h] [ebp-Ch] BYREF

  while ( 1 )
  {
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x10000000) != 0 )
      SceExit();
    for ( i = 0x8C; i < 0xCC; i += 4 )
    {
      if ( *(cDataUnit **)((char *)&g_R227_work->dataUnitPtr_r227s00_0 + i) )
      {
        cEmWrap::cEmWrap((cEmWrap *)v1);
        cEmWrap::setPtr_0((cEmWrap *)v1, *(cEm **)((char *)&g_R227_work->dataUnitPtr_r227s00_0 + i), 1);
        if ( pPL->pos_94.y - 200.0 > cEmWrap::getPosY((cEmWrap *)v1) && cEmWrap::getHp((cEmWrap *)v1) > 0 )
          cEmWrap::setHp((cEmWrap *)v1, 0);
      }
    }
    SceSleep(1u);
  }
}

//======================================================================
// r227_resetEmOnElv2
// FO: 0x0045BA60 | RVA: 0x0045C660 | VA: 0x0085C660 | address: VERIFIED
// 1.1.0 FO: 0x0045CCD0 | RVA: 0x0045D8D0 | VA: 0x0085D8D0 | code: same
// called by: nobody found
//======================================================================
char __usercall r227_resetEmOnElv2@<al>(cEmWrap *a1@<esi>)
{
  int v1; // eax

  LOBYTE(v1) = cEmWrap::ckResetEnable(a1);
  if ( !v1 )
    return 0;
  cEmWrap::setReset_0(a1);
  ++g_R227_work->unkCounter_88;
  SceSleep(0x1Eu);
  return 1;
}
// 45D8D9: variable 'v1' is possibly undefined

//======================================================================
// r227_moveElv
// FO: 0x0045BAA0 | RVA: 0x0045C6A0 | VA: 0x0085C6A0 | address: VERIFIED
// 1.1.0 FO: 0x0045CD10 | RVA: 0x0045D910 | VA: 0x0085D910 | code: same
// called by: call_r227_moveElv_45C780, r227_initCargoElv, r227_operateElv
//======================================================================
void __cdecl r227_moveElv(float a1)
{
  R227_WORK_mb *v1; // eax
  R227_WORK_mb *v2; // eax
  cEmBox *v3; // ecx
  double v4; // st7
  cEmBox *v5; // ecx
  cEmBox *v6; // ecx
  float v7; // [esp+0h] [ebp-4h]
  float v8; // [esp+0h] [ebp-4h]

  v1 = g_R227_work;
  v7 = g_R227_work->elevatorHeight_mb_58 + a1;
  g_R227_work->SmdObjPtr_0xE3_50->pos_94.y = v7;
  v8 = a1 + v1->SmdObj_0xD6_posY_5C;
  v1->SmdObjPtr_0xD6_54->pos_94.y = v8;
  cSat::setMatrix(v1->satPtr_60, v1->SmdObjPtr_0xE3_50->mat_C);
  cSat::setMatrix(g_R227_work->satPtr_64, g_R227_work->SmdObjPtr_0xE3_50->mat_C);
  v2 = g_R227_work;
  v3 = g_R227_work->emBoxPtr_70[0];
  v4 = a1;
  if ( v3 )
    v3->pos_94.y = g_R227_work->emBox_posY_7C[0] + a1;
  v5 = v2->emBoxPtr_70[1];
  if ( v5 )
    v5->pos_94.y = v2->emBox_posY_7C[1] + v4;
  v6 = v2->emBoxPtr_70[2];
  if ( v6 )
    v6->pos_94.y = v4 + v2->emBox_posY_7C[2];
}

//======================================================================
// call_r227_moveElv_45C780
// FO: 0x0045BB80 | RVA: 0x0045C780 | VA: 0x0085C780 | address: VERIFIED
// 1.1.0 FO: 0x0045CDF0 | RVA: 0x0045D9F0 | VA: 0x0085D9F0 | code: same
// name: LIKELY (was unnamed in the original listing)
// address taken by: r227_initCargoElv
//======================================================================
void __cdecl call_r227_moveElv_45C780()
{
  SceSleep(1u);
  r227_moveElv(15015.0);
  SceSleep(1u);
  r227_moveElv(15015.0);
}

//======================================================================
// r227_setEm3_after
// FO: 0x0045BBC0 | RVA: 0x0045C7C0 | VA: 0x0085C7C0 | address: VERIFIED
// 1.1.0 FO: 0x0045CE30 | RVA: 0x0045DA30 | VA: 0x0085DA30 | code: same
// address taken by: r227_setEm1
//======================================================================
void __cdecl r227_setEm3_after()
{
  cEmWrap v0; // [esp+0h] [ebp-54h] BYREF
  cEmWrap v1; // [esp+Ch] [ebp-48h] BYREF
  cEmWrap v2; // [esp+18h] [ebp-3Ch] BYREF
  cEmWrap v3; // [esp+24h] [ebp-30h] BYREF
  cEmWrap v4; // [esp+30h] [ebp-24h] BYREF
  cEmWrap v5; // [esp+3Ch] [ebp-18h] BYREF
  cEmWrap v6; // [esp+48h] [ebp-Ch] BYREF

  SceSleep(1u);
  cEmWrap::cEmWrap(&v6);
  cEmWrap::cEmWrap(&v5);
  cEmWrap::cEmWrap(&v4);
  cEmWrap::cEmWrap(&v3);
  cEmWrap::cEmWrap(&v2);
  cEmWrap::cEmWrap(&v1);
  cEmWrap::cEmWrap(&v0);
  cEmWrap::setPtr(&v6, 0xF0, 0xFFFFFFFF, 0);
  cEmWrap::setPtr(&v5, 0xF1, 0xFFFFFFFF, 0);
  cEmWrap::setPtr(&v4, 0xF2, 0xFFFFFFFF, 0);
  cEmWrap::setPtr(&v3, 0xF8, 0xFFFFFFFF, 0);
  cEmWrap::setPtr(&v2, 0xF9, 0xFFFFFFFF, 0);
  cEmWrap::setPtr(&v1, 0xF7, 0xFFFFFFFF, 0);
  cEmWrap::setPtr(&v0, 0xF5, 0xFFFFFFFF, 0);
  cEmWrap::setGoto(&v6, &pPL->pos_94, 0xB);
  cEmWrap::setCharacter(&v6, 2u);
  cEmWrap::setGoto(&v5, &pPL->pos_94, 0xB);
  cEmWrap::setCharacter(&v5, 2u);
  cEmWrap::setGoto(&v4, &pPL->pos_94, 0xB);
  cEmWrap::setCharacter(&v4, 2u);
  cEmWrap::setGoto(&v3, &pPL->pos_94, 0xB);
  cEmWrap::setCharacter(&v3, 2u);
  cEmWrap::setGoto(&v2, &pPL->pos_94, 0xB);
  cEmWrap::setCharacter(&v2, 2u);
  cEmWrap::setGoto(&v1, &pPL->pos_94, 0xB);
  cEmWrap::setCharacter(&v1, 2u);
  cEmWrap::setGoto(&v0, &pPL->pos_94, 0xB);
  cEmWrap::setCharacter(&v0, 2u);
}

//======================================================================
// r227_setEm3
// FO: 0x0045BDD0 | RVA: 0x0045C9D0 | VA: 0x0085C9D0 | address: VERIFIED
// 1.1.0 FO: 0x0045D040 | RVA: 0x0045DC40 | VA: 0x0085DC40 | code: same
// address taken by: r227_setEm1
//======================================================================
void r227_setEm3()
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  char v1[12]; // [esp+4h] [ebp-5Ch] BYREF
  char v2[12]; // [esp+10h] [ebp-50h] BYREF
  char v3[12]; // [esp+1Ch] [ebp-44h] BYREF
  char v4[12]; // [esp+28h] [ebp-38h] BYREF
  char v5[12]; // [esp+34h] [ebp-2Ch] BYREF
  char v6[12]; // [esp+40h] [ebp-20h] BYREF
  char v7[12]; // [esp+4Ch] [ebp-14h] BYREF
  GXColor s_col; // [esp+58h] [ebp-8h]
  int v9; // [esp+5Ch] [ebp-4h]

  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x800000u;
  cEmWrap::cEmWrap((cEmWrap *)v1);
  cEmWrap::cEmWrap((cEmWrap *)v7);
  cEmWrap::cEmWrap((cEmWrap *)v6);
  cEmWrap::cEmWrap((cEmWrap *)v5);
  cEmWrap::cEmWrap((cEmWrap *)v4);
  cEmWrap::cEmWrap((cEmWrap *)v3);
  cEmWrap::cEmWrap((cEmWrap *)v2);
  cEmWrap::setEm((cEmWrap *)v1, 0xF0u, 0xFFFFFFFF, 0, 1, 1);
  cEmWrap::setEm((cEmWrap *)v7, 0xF1u, 0xFFFFFFFF, 0, 1, 1);
  cEmWrap::setEm((cEmWrap *)v6, 0xF2u, 0xFFFFFFFF, 0, 1, 1);
  cEmWrap::setEm((cEmWrap *)v5, 0xF8u, 0xFFFFFFFF, 0, 1, 1);
  cEmWrap::setEm((cEmWrap *)v4, 0xF9u, 0xFFFFFFFF, 0, 1, 1);
  cEmWrap::setEm((cEmWrap *)v3, 0xF7u, 0xFFFFFFFF, 0, 1, 1);
  cEmWrap::setEm((cEmWrap *)v2, 0xF5u, 0xFFFFFFFF, 0, 1, 1);
  cEmWrap::setGoto((cEmWrap *)v7, &pPL->pos_94, 0xB);
  cEmWrap::setCharacter((cEmWrap *)v7, 2u);
  cEmWrap::setGoto((cEmWrap *)v6, &pPL->pos_94, 0xB);
  cEmWrap::setCharacter((cEmWrap *)v6, 2u);
  SceEventStart(1);
  cEmWrap::setNoSuspend((cEmWrap *)v1, 1u);
  cEmWrap::setNoSuspend((cEmWrap *)v7, 1u);
  cEmWrap::setNoSuspend((cEmWrap *)v6, 1u);
  cEmWrap::setNoSuspend((cEmWrap *)v5, 1u);
  cEmWrap::setNoSuspend((cEmWrap *)v4, 1u);
  cEmWrap::setNoSuspend((cEmWrap *)v3, 1u);
  cEmWrap::setNoSuspend((cEmWrap *)v2, 1u);
  CameraControl::CutCall(&CamCtrl, 5);
  if ( !CameraControl::IsMotionEnd(&CamCtrl) )
  {
    while ( !KeyTrgCheck_0(KEY_EV_CANCEL) )
    {
      SceSleep(1u);
      if ( CameraControl::IsMotionEnd(&CamCtrl) )
        goto LABEL_6;
    }
    s_col = (GXColor)0xFF000000;
    v9 = 0;
    FadeSet(FADE_NO_SYSTEM, 0xFF000000, 0, 0xAu, 0, 0x80000000);
    SubScreenWait(0x14);
  }
LABEL_6:
  CameraControl::Comeback(&CamCtrl, 0);
  cEmWrap::setNoSuspend((cEmWrap *)v1, 0);
  cEmWrap::setNoSuspend((cEmWrap *)v7, 0);
  cEmWrap::setNoSuspend((cEmWrap *)v6, 0);
  cEmWrap::setNoSuspend((cEmWrap *)v5, 0);
  cEmWrap::setNoSuspend((cEmWrap *)v4, 0);
  cEmWrap::setNoSuspend((cEmWrap *)v3, 0);
  cEmWrap::setNoSuspend((cEmWrap *)v2, 0);
  SceEventEnd(0);
  SceSleep(0x1C2u);
  cEmWrap::setGoto((cEmWrap *)v5, &pPL->pos_94, 0xB);
  cEmWrap::setCharacter((cEmWrap *)v5, 2u);
  cEmWrap::setGoto((cEmWrap *)v4, &pPL->pos_94, 0xB);
  cEmWrap::setCharacter((cEmWrap *)v4, 2u);
  SceSleep(0x1C2u);
  cEmWrap::setGoto((cEmWrap *)v3, &pPL->pos_94, 0xB);
  cEmWrap::setCharacter((cEmWrap *)v3, 2u);
  SceSleep(0x1C2u);
  cEmWrap::setGoto((cEmWrap *)v2, &pPL->pos_94, 0xB);
  cEmWrap::setCharacter((cEmWrap *)v2, 2u);
  SceSleep(0x1C2u);
}

//======================================================================
// r227_setEm2
// FO: 0x0045C190 | RVA: 0x0045CD90 | VA: 0x0085CD90 | address: VERIFIED
// 1.1.0 FO: 0x0045D400 | RVA: 0x0045E000 | VA: 0x0085E000 | code: same
// address taken by: r227_setEm1
//======================================================================
cEm *r227_setEm2()
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  cEm *Ptr; // eax
  cEm *result; // eax
  cEmWrap v3; // [esp+0h] [ebp-2Ch] BYREF
  cEmWrap v4; // [esp+Ch] [ebp-20h] BYREF
  cEmWrap v5; // [esp+18h] [ebp-14h] BYREF
  GXColor s_col; // [esp+24h] [ebp-8h]
  GXColor e_col; // [esp+28h] [ebp-4h]

  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x1000000u;
  setEm(0xE9u, 0xFFFFFFFF, 1, 1, 1);
  setEm(0xEFu, 0xFFFFFFFF, 1, 1, 1);
  cEmWrap::cEmWrap(&v5);
  cEmWrap::cEmWrap(&v4);
  cEmWrap::cEmWrap(&v3);
  cEmWrap::setEm(&v5, 0xEDu, 0xFFFFFFFF, 1, 1, 1);
  cEmWrap::setEm(&v4, 0xE6u, 0xFFFFFFFF, 1, 1, 1);
  cEmWrap::setEm(&v3, 0xE7u, 0xFFFFFFFF, 1, 1, 1);
  if ( cEmWrap::getPtr(&v5) && g_R227_work->emSwitchPtr_4C )
  {
    Ptr = cEmWrap::getPtr(&v5);
    ((void (__thiscall *)(cEm *, cEmSwitch *))Ptr->__vftable[3].matUpdate)(Ptr, g_R227_work->emSwitchPtr_4C);
    SceEventStart(1);
    pG->Flags_STOP_0_170 |= SPF_PL;
    pG->Flags_STATUS_1_5020[0] &= ~STA_SUSPEND;
    cEmWrap::setTrans(&v4, 0);
    cEmWrap::setTrans(&v3, 0);
    CameraControl::CutCall(&CamCtrl, 6);
    cEmWrap::setFlag(&v5, 1);
    if ( CameraControl::IsMotionEnd(&CamCtrl) )
    {
LABEL_12:
      CameraControl::CutCall(&CamCtrl, 7);
      if ( CameraControl::IsMotionEnd(&CamCtrl) )
      {
LABEL_23:
        CameraControl::Comeback(&CamCtrl, 0);
        cEmWrap::setTrans(&v4, 1);
        cEmWrap::setTrans(&v3, 1);
        pG->Flags_STOP_0_170 &= ~SPF_PL;
        SceEventEnd(0);
        goto LABEL_24;
      }
      while ( !KeyTrgCheck_0(KEY_EV_CANCEL) )
      {
        if ( cEmWrap::getPtr(&v5) )
          cEmWrap::getPtr(&v5)->m_DmgInfo_328.m_Timer_5 = 0x80;
        if ( cEmWrap::getPtr(&v4) )
          cEmWrap::getPtr(&v4)->m_DmgInfo_328.m_Timer_5 = 0x80;
        if ( cEmWrap::getPtr(&v3) )
          cEmWrap::getPtr(&v3)->m_DmgInfo_328.m_Timer_5 = 0x80;
        SceSleep(1u);
        if ( CameraControl::IsMotionEnd(&CamCtrl) )
          goto LABEL_23;
      }
    }
    else
    {
      while ( !KeyTrgCheck_0(KEY_EV_CANCEL) )
      {
        if ( cEmWrap::getPtr(&v5) )
          cEmWrap::getPtr(&v5)->m_DmgInfo_328.m_Timer_5 = 0x80;
        if ( cEmWrap::getPtr(&v4) )
          cEmWrap::getPtr(&v4)->m_DmgInfo_328.m_Timer_5 = 0x80;
        if ( cEmWrap::getPtr(&v3) )
          cEmWrap::getPtr(&v3)->m_DmgInfo_328.m_Timer_5 = 0x80;
        SceSleep(1u);
        if ( CameraControl::IsMotionEnd(&CamCtrl) )
          goto LABEL_12;
      }
    }
    e_col = 0;
    s_col = (GXColor)0xFF000000;
    FadeSet(FADE_NO_SYSTEM, 0xFF000000, 0, 0xAu, 0, 0x80000000);
    SubScreenWait(0x14);
    goto LABEL_23;
  }
LABEL_24:
  if ( cEmWrap::getPtr(&v5) )
    cEmWrap::getPtr(&v5)->m_DmgInfo_328.m_Timer_5 = 0;
  if ( cEmWrap::getPtr(&v4) )
    cEmWrap::getPtr(&v4)->m_DmgInfo_328.m_Timer_5 = 0;
  result = cEmWrap::getPtr(&v3);
  if ( result )
  {
    result = cEmWrap::getPtr(&v3);
    result->m_DmgInfo_328.m_Timer_5 = 0;
  }
  return result;
}

//======================================================================
// r227_setEm1
// FO: 0x0045C570 | RVA: 0x0045D170 | VA: 0x0085D170 | address: VERIFIED
// 1.1.0 FO: 0x0045D7E0 | RVA: 0x0045E3E0 | VA: 0x0085E3E0 | code: same
// called by: R227Init, r227_execEvent00
//======================================================================
void r227_setEm1()
{
  EmReadSearch(0x14u, 0, 0);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x1000000) == 0 )
    SceAtDataSet_exec(4u, SCE_LEVEL_ANY, 0, r227_setEm2, 0, 1u);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x800000) != 0 )
    SceExec(0x14u, r227_setEm3_after, 0, 0, SCE_PRIO_2, 0);
  else
    SceAtDataSet_exec(9u, SCE_LEVEL_ANY, 0, r227_setEm3, 0, 1u);
}

//======================================================================
// r227_execGondola
// FO: 0x0045C630 | RVA: 0x0045D230 | VA: 0x0085D230 | address: VERIFIED
// 1.1.0 FO: 0x0045D8A0 | RVA: 0x0045E4A0 | VA: 0x0085E4A0 | code: same
// address taken by: r227_initGondola
//======================================================================
void __usercall r227_execGondola(int a1@<esi>, int a2)
{
  cSceObj *p_sceObj_CC; // ecx
  cPlayer *v3; // ecx
  unsigned int v4; // eax
  cModel **models_8; // edx
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  unsigned int v7; // eax
  cModel **v8; // ecx
  Vec newAng; // [esp+0h] [ebp-10h] BYREF

  SceEventStart(0);
  p_sceObj_CC = &g_R227_work->sceObj_CC;
  if ( a2 )
  {
    cSceObj::setReverse(p_sceObj_CC, 1);
    CameraControl::CutCall(&CamCtrl, 4);
  }
  else
  {
    cSceObj::setReverse(p_sceObj_CC, 0);
    CameraControl::CutCall(&CamCtrl, 3);
  }
  v3 = pPL;
  if ( pPL )
  {
    v4 = 0;
    models_8 = g_R227_work->sceObj_CC.models_8;
    while ( *models_8 )
    {
      ++v4;
      ++models_8;
      if ( v4 >= 4 )
        goto LABEL_10;
    }
    g_R227_work->sceObj_CC.models_8[v4] = pPL;
    v3 = pPL;
  }
LABEL_10:
  ((void (__thiscall *)(cPlayer *, int, int))v3->setNoSuspend)(v3, 1, a1);
  newAng.x = 0.0;
  newAng.y = -1.5700001;
  newAng.z = 0.0;
  cModel::setAng(pPL, &newAng);
  dword_87C758 = SndCall(6u, 0, 0, 0, 0, 0);
  while ( cSceObj::move(&g_R227_work->sceObj_CC) )
    SceSleep(1u);
  SndStop(dword_87C758, 0);
  SndCall(6u, 1u, 0, 0, 0, 0);
  SndRoomStrStop(5);
  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x2000000u;
  pPL->setNoSuspend(pPL, 0);
  if ( pPL )
  {
    v7 = 0;
    v8 = g_R227_work->sceObj_CC.models_8;
    while ( *v8 != pPL )
    {
      ++v7;
      ++v8;
      if ( v7 >= 4 )
        goto LABEL_18;
    }
    g_R227_work->sceObj_CC.models_8[v7] = 0;
  }
LABEL_18:
  CameraControl::Comeback(&CamCtrl, 0);
  SceEventEnd(0);
}
// 45E4A0: could not find valid save-restore pair for esi

//======================================================================
// r227_execEvent00
// FO: 0x0045C840 | RVA: 0x0045D440 | VA: 0x0085D440 | address: VERIFIED
// 1.1.0 FO: 0x0045DAB0 | RVA: 0x0045E6B0 | VA: 0x0085E6B0 | code: same
// address taken by: R227Init
//======================================================================
void __cdecl r227_execEvent00()
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  cObjScr *ObjPtr; // eax
  cObjScr *v2; // eax
  char *v3; // eax
  char *v4; // eax
  cObjScr *v5; // eax
  cObjScr *v6; // eax
  Event *ppEvt; // [esp+4h] [ebp-8h] BYREF
  Event *v8; // [esp+8h] [ebp-4h] BYREF

  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x80000000;
  pG->Flags_KEY_LOCK_2_52F4[0] |= KYF_ST2_20;
  SceEventStart(0);
  EventMgr::DivEvent(&EvtMgr, 1);
  SceSleep(1u);
  pG->Flags_SYSTEM_0_54 |= SYS_SCREEN_STOP;
  if ( SmdGetObjPtr(0x9A) )
  {
    ObjPtr = SmdGetObjPtr(0x9A);
    ObjPtr->be_flag_4 &= ~2u;
  }
  if ( SmdGetObjPtr(0x9B) )
  {
    v2 = SmdGetObjPtr(0x9B);
    v2->be_flag_4 &= ~2u;
  }
  if ( cDataUnit::waitLoadOk(g_R227_work->dataUnitPtr_r227s00_0) )
  {
    EventMgr::SetEvt(&EvtMgr, (EvdHead *)g_R227_work->dataUnitPtr_r227s00_0->m_addr_10, &ppEvt);
    ppEvt->StatusFlag_44 |= 0x800u;
    while ( EventMgr::IsAliveEvt(&EvtMgr, EvtMgr.NowExeEvtName_1C, 0, AliveEvtTypeNormal) )
      SceSleep(1u);
    pG->Flags_SYSTEM_0_54 |= SYS_SCREEN_STOP;
    GXCommandQueue_EnqueueCmd(0xD227000);
    GXCommandQueue_EnqueueCmd(0xE227000);
    cDataUnit::setCommand(g_R227_work->dataUnitPtr_r227s00_0, CMND_DEL_DATA, 0, 0);
    if ( (pG->Flags_ROOM_0_174[0] & 0x80000000) == 0 )
    {
      if ( cDataUnit::waitLoadOk(g_R227_work->dataUnitPtr_r227s02_8) )
      {
        v4 = EventMgr::NameChange(&EvtMgr, "evd/r227s02.evd");
        __GXLoadImagePack(((unsigned __int8)((v4[4] == 0x73) + 0xD) << 0x18) + 0x227020, 0);
        cDataUnit::setCommand(g_R227_work->dataUnitPtr_r227s02_8, CMND_MRAM_LOAD, 0, 1u);
        if ( EventMgr::SetEvt(&EvtMgr, (EvdHead *)g_R227_work->dataUnitPtr_r227s02_8->m_addr_10, &v8) )
        {
          v8->StatusFlag_44 |= 0x100000u;
          v8->StatusFlag_44 |= 0x200u;
        }
        while ( EventMgr::IsAliveEvt(&EvtMgr, EvtMgr.NowExeEvtName_1C, 0, AliveEvtTypeNormal) )
          SceSleep(1u);
        SceExit();
      }
    }
    else if ( cDataUnit::waitLoadOk(g_R227_work->dataUnitPtr_r227s01_4) )
    {
      v3 = EventMgr::NameChange(&EvtMgr, "evd/r227s01.evd");
      __GXLoadImagePack(((unsigned __int8)((v3[4] == 0x73) + 0xD) << 0x18) + 0x227010, 0);
      cDataUnit::setCommand(g_R227_work->dataUnitPtr_r227s01_4, CMND_MRAM_LOAD, 0, 1u);
      if ( EventMgr::SetEvt(&EvtMgr, (EvdHead *)g_R227_work->dataUnitPtr_r227s01_4->m_addr_10, &v8) )
        v8->StatusFlag_44 |= 0x800u;
      while ( EventMgr::IsAliveEvt(&EvtMgr, EvtMgr.NowExeEvtName_1C, 0, AliveEvtTypeNormal) )
        SceSleep(1u);
    }
  }
  if ( SmdGetObjPtr(0x9A) )
  {
    v5 = SmdGetObjPtr(0x9A);
    v5->be_flag_4 |= 2u;
  }
  if ( SmdGetObjPtr(0x9B) )
  {
    v6 = SmdGetObjPtr(0x9B);
    v6->be_flag_4 |= 2u;
  }
  pG->Flags_SYSTEM_0_54 &= ~SYS_SCREEN_STOP;
  GXCommandQueue_EnqueueCmd(0xD227010);
  GXCommandQueue_EnqueueCmd(0xE227010);
  GXCommandQueue_EnqueueCmd(0xD227020);
  GXCommandQueue_EnqueueCmd(0xE227020);
  cDataUnit::setCommand(g_R227_work->dataUnitPtr_r227s01_4, CMND_DEL_DATA, 0, 0);
  cDataUnit::setCommand(g_R227_work->dataUnitPtr_r227s02_8, CMND_DEL_DATA, 0, 0);
  EventMgr::DivEvent(&EvtMgr, 0);
  SceEventEnd(0);
  r227_setEm1();
  SndBgmTblSet(0x227u, 1u);
  cGameSave::save(&GameSave, pSaveData, 0xFFFFFFFF);
}

//======================================================================
// r227_succeedAction
// FO: 0x0045CD00 | RVA: 0x0045D900 | VA: 0x0085D900 | address: VERIFIED
// 1.1.0 FO: 0x0045DF70 | RVA: 0x0045EB70 | VA: 0x0085EB70 | code: same
// address taken by: Evt_R227S00_Func
//======================================================================
void __stdcall r227_succeedAction()
{
  pG->Flags_ROOM_0_174[0] |= 0x80000000;
}

//======================================================================
// Evt_R227S01_Func
// FO: 0x0045CD20 | RVA: 0x0045D920 | VA: 0x0085D920 | address: VERIFIED
// 1.1.0 FO: 0x0045DF90 | RVA: 0x0045EB90 | VA: 0x0085EB90 | code: same
// address taken by: R227Init
//======================================================================
void __cdecl Evt_R227S01_Func(Event *pEvent)
{
  uint32_t FuncType_F0; // eax
  uint32_t v2; // eax
  cSmdWork *WorkPtr; // esi
  cObjScr *ObjPtr; // eax
  int NowCut_A0; // eax
  cObjScr *v6; // eax
  uint32_t addr; // [esp+4h] [ebp-24h] BYREF
  cModel *pMod; // [esp+8h] [ebp-20h] BYREF
  Vec newPos; // [esp+Ch] [ebp-1Ch] BYREF
  Vec newAng; // [esp+18h] [ebp-10h] BYREF

  newPos.x = 0.0;
  FuncType_F0 = pEvent->FuncType_F0;
  newPos.y = 0.0;
  v2 = FuncType_F0 - 1;
  newPos.z = 0.0;
  newAng.x = 0.0;
  newAng.y = 0.0;
  newAng.z = 0.0;
  if ( v2 )
  {
    if ( v2 == 1 )
    {
      SmdSetTrans(0xA, 1);
      SmdSetTrans(0xF8, 0);
      WorkPtr = SmdGetWorkPtr(0xA);
      ObjPtr = SmdGetObjPtr(0xA);
      addr = (uint32_t)ObjPtr;
      if ( ObjPtr )
      {
        if ( WorkPtr )
        {
          cModel::setPos(ObjPtr, &WorkPtr->Pos_0);
          cModel::setAng((cModel *)addr, &WorkPtr->Ang_C);
        }
      }
    }
  }
  else
  {
    NowCut_A0 = pEvent->NowCut_A0;
    if ( NowCut_A0 )
    {
      if ( NowCut_A0 == 5 )
      {
        pMod = (cModel *)LODWORD(pEvent->NowFrame_98);
        if ( FixedFrame::operator==((float *)&pMod, 0) )
        {
          if ( Event::GetMod(pEvent, &addr, "scr0000", 0, 0) )
          {
            Event::SetMod(pEvent, "scr0000", addr, 5u, 0, 2u, 0);
            cModel::setPos((cModel *)addr, &newPos);
            cModel::setAng((cModel *)addr, &newAng);
            *(_DWORD *)(addr + 4) |= 0x20u;
          }
        }
      }
    }
    else
    {
      pMod = (cModel *)LODWORD(pEvent->NowFrame_98);
      if ( FixedFrame::operator==((float *)&pMod, 0) )
      {
        SmdSetTrans(0xA, 0);
        SmdSetTrans(0xF8, 1);
        v6 = SmdGetObjPtr(0xF8);
        addr = (uint32_t)v6;
        if ( v6 )
        {
          Event::SetMod(pEvent, "scr0000", (uint32_t)v6, 5u, 0, 2u, 0);
          Event::EspSetModelPtr(pEvent, (cModel *)addr);
        }
        if ( Event::GetMod(pEvent, (uint32_t *)&pMod, "evm5100", 0, 0) )
          pMod->LightInfo_164.EnableMask_50 = 0x20;
      }
    }
    if ( pEvent->NowCut_A0 )
    {
      pMod = (cModel *)LODWORD(pEvent->NowFrame_98);
      if ( FixedFrame::operator==((float *)&pMod, 0) && Event::GetMod(pEvent, (uint32_t *)&pMod, "pl0000", 0, 0) )
      {
        ModelInfoSetTrans(pMod, 2u, 1);
        ModelInfoSetTrans(pMod, 6u, 1);
      }
    }
    else
    {
      pMod = (cModel *)LODWORD(pEvent->NowFrame_98);
      if ( FixedFrame::operator==((float *)&pMod, 0) && Event::GetMod(pEvent, (uint32_t *)&pMod, "pl0000", 0, 0) )
      {
        ModelInfoSetTrans(pMod, 2u, 0);
        ModelInfoSetTrans(pMod, 6u, 0);
      }
    }
  }
}

//======================================================================
// Evt_R227S02_Func
// FO: 0x0045D000 | RVA: 0x0045DC00 | VA: 0x0085DC00 | address: VERIFIED
// 1.1.0 FO: 0x0045E270 | RVA: 0x0045EE70 | VA: 0x0085EE70 | code: same
// address taken by: R227Init
//======================================================================
void __cdecl Evt_R227S02_Func(Event *pEvent)
{
  Event *v1; // esi

  v1 = pEvent;
  if ( pEvent->FuncType_F0 == 1 )
  {
    if ( pEvent->NowCut_A0 < 2u )
    {
      pEvent = (Event *)LODWORD(pEvent->NowFrame_98);
      if ( FixedFrame::operator==((float *)&pEvent, 0) && Event::GetMod(v1, (uint32_t *)&pEvent, "pl0000", 0, 0) )
      {
        ModelInfoSetTrans((cModel *)pEvent, 2u, 0);
        ModelInfoSetTrans((cModel *)pEvent, 6u, 0);
      }
    }
    else
    {
      pEvent = (Event *)LODWORD(pEvent->NowFrame_98);
      if ( FixedFrame::operator==((float *)&pEvent, 0) )
      {
        if ( Event::GetMod(v1, (uint32_t *)&pEvent, "pl0000", 0, 0) )
        {
          ModelInfoSetTrans((cModel *)pEvent, 2u, 1);
          ModelInfoSetTrans((cModel *)pEvent, 6u, 1);
        }
      }
    }
  }
}

//======================================================================
// r227_checkEmNumOnElv
// FO: 0x0045D100 | RVA: 0x0045DD00 | VA: 0x0085DD00 | address: VERIFIED
// 1.1.0 FO: 0x0045E370 | RVA: 0x0045EF70 | VA: 0x0085EF70 | code: same
// called by: r227_checkElvMovePermit
//======================================================================
int r227_checkEmNumOnElv()
{
  uint32_t v0; // esi
  int i; // edi

  v0 = 0;
  for ( i = 0; v0 < EmMgr.m_nArray_8; ++v0 )
  {
    if ( SceAtCheckHitModel(0xEu, (cModel *)((char *)EmMgr.m_Array_4 + v0 * EmMgr.m_blockSize_C)) )
      ++i;
  }
  return i;
}

//======================================================================
// r227_setEmOnElv2
// FO: 0x0045D150 | RVA: 0x0045DD50 | VA: 0x0085DD50 | address: VERIFIED
// 1.1.0 FO: 0x0045E3C0 | RVA: 0x0045EFC0 | VA: 0x0085EFC0 | code: same
// address taken by: r227_setEmOnElv1
//======================================================================
void __cdecl r227_setEmOnElv2()
{
  cEm *Ptr; // eax
  cEm *v1; // eax
  uint32_t v2; // esi
  unsigned int v3; // edi
  int v4; // esi
  int v5; // edi
  int v6; // eax
  int v7; // eax
  cEm *v8; // eax
  cEm *v9; // eax
  uint32_t v10; // esi
  unsigned int v11; // edi
  int v12; // esi
  int v13; // edi
  int v14; // eax
  int v15; // eax
  int v16; // eax
  int v17; // eax
  cEmWrap v18; // [esp+Ch] [ebp-30h] BYREF
  cEmWrap v19; // [esp+18h] [ebp-24h] BYREF
  cEmWrap v20; // [esp+24h] [ebp-18h] BYREF
  cEmWrap v21; // [esp+30h] [ebp-Ch] BYREF

  cEmWrap::cEmWrap(&v21);
  cEmWrap::cEmWrap(&v20);
  cEmWrap::cEmWrap(&v19);
  cEmWrap::cEmWrap(&v18);
  cEmWrap::setEm(&v21, 0x81u, 0xFFFFFFFF, 1, 1, 1);
  cEmWrap::setEm(&v20, 0x82u, 0xFFFFFFFF, 1, 1, 1);
  cEmWrap::setFlag(&v21, 1);
  cEmWrap::setFlag(&v20, 1);
  Ptr = cEmWrap::getPtr(&v21);
  r227_setEmFall(Ptr);
  v1 = cEmWrap::getPtr(&v20);
  r227_setEmFall(v1);
  g_R227_work->unkCounter_88 = 2;
  while ( 1 )
  {
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x10000000) != 0 )
      SceExit();
    if ( g_R227_work->unkCounter_88 >= 3 )
      break;
    v2 = 0;
    v3 = 0;
    if ( !EmMgr.m_nArray_8 )
      goto LABEL_15;
    do
    {
      if ( SceAtCheckHitModel(0xEu, (cModel *)((char *)EmMgr.m_Array_4 + v2 * EmMgr.m_blockSize_C)) )
        ++v3;
      ++v2;
    }
    while ( v2 < EmMgr.m_nArray_8 );
    if ( v3 <= 2 )
    {
LABEL_15:
      v4 = 0;
      v5 = Rnd() & 2;
      LOBYTE(v6) = cEmWrap::ckResetEnable(&v21);
      if ( v6 )
      {
        cEmWrap::setReset_0(&v21);
        ++g_R227_work->unkCounter_88;
        SceSleep(0x1Eu);
        v4 = 1;
      }
      if ( v5 == v4 )
        continue;
      LOBYTE(v7) = cEmWrap::ckResetEnable(&v20);
      if ( v7 )
      {
        cEmWrap::setReset_0(&v20);
        ++g_R227_work->unkCounter_88;
        SceSleep(0x1Eu);
        ++v4;
      }
      if ( v5 == v4 )
        continue;
    }
    SceSleep(0x5Au);
  }
  cEmWrap::setEm(&v19, 0x83u, 0xFFFFFFFF, 1, 1, 1);
  cEmWrap::setEm(&v18, 0x84u, 0xFFFFFFFF, 1, 1, 1);
  cEmWrap::setFlag(&v19, 1);
  cEmWrap::setFlag(&v18, 1);
  v8 = cEmWrap::getPtr(&v19);
  r227_setEmFall(v8);
  v9 = cEmWrap::getPtr(&v18);
  r227_setEmFall(v9);
  g_R227_work->unkCounter_88 += 2;
  while ( 1 )
  {
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x10000000) != 0 )
      SceExit();
    if ( g_R227_work->unkCounter_88 >= 0xF )
      break;
    v10 = 0;
    v11 = 0;
    if ( !EmMgr.m_nArray_8 )
      goto LABEL_37;
    do
    {
      if ( SceAtCheckHitModel(0xEu, (cModel *)((char *)EmMgr.m_Array_4 + v10 * EmMgr.m_blockSize_C)) )
        ++v11;
      ++v10;
    }
    while ( v10 < EmMgr.m_nArray_8 );
    if ( v11 <= 2 )
    {
LABEL_37:
      v12 = 0;
      v13 = Rnd() & 2;
      LOBYTE(v14) = cEmWrap::ckResetEnable(&v21);
      if ( v14 )
      {
        cEmWrap::setReset_0(&v21);
        ++g_R227_work->unkCounter_88;
        SceSleep(0x1Eu);
        v12 = 1;
      }
      if ( v13 == v12 )
        continue;
      LOBYTE(v15) = cEmWrap::ckResetEnable(&v20);
      if ( v15 )
      {
        cEmWrap::setReset_0(&v20);
        ++g_R227_work->unkCounter_88;
        SceSleep(0x1Eu);
        ++v12;
      }
      if ( v13 == v12 )
        continue;
      LOBYTE(v16) = cEmWrap::ckResetEnable(&v19);
      if ( v16 )
      {
        cEmWrap::setReset_0(&v19);
        ++g_R227_work->unkCounter_88;
        SceSleep(0x1Eu);
        ++v12;
      }
      if ( v13 == v12 )
        continue;
      LOBYTE(v17) = cEmWrap::ckResetEnable(&v18);
      if ( v17 )
      {
        cEmWrap::setReset_0(&v18);
        ++g_R227_work->unkCounter_88;
        SceSleep(0x1Eu);
        ++v12;
      }
      if ( v13 == v12 )
        continue;
    }
    SceSleep(0x78u);
  }
}
// 45F0E4: variable 'v6' is possibly undefined
// 45F117: variable 'v7' is possibly undefined
// 45F248: variable 'v14' is possibly undefined
// 45F27B: variable 'v15' is possibly undefined
// 45F2AE: variable 'v16' is possibly undefined
// 45F2E1: variable 'v17' is possibly undefined

//======================================================================
// r227_setEmOnElv1
// FO: 0x0045D590 | RVA: 0x0045E190 | VA: 0x0085E190 | address: VERIFIED
// 1.1.0 FO: 0x0045E800 | RVA: 0x0045F400 | VA: 0x0085F400 | code: same
// address taken by: r227_operateElv
//======================================================================
void __cdecl r227_setEmOnElv1()
{
  char v0[12]; // [esp+0h] [ebp-30h] BYREF
  char v1[12]; // [esp+Ch] [ebp-24h] BYREF
  char v2[12]; // [esp+18h] [ebp-18h] BYREF
  char v3[12]; // [esp+24h] [ebp-Ch] BYREF

  SceSleep(0x1Eu);
  cEmWrap::cEmWrap((cEmWrap *)v3);
  cEmWrap::cEmWrap((cEmWrap *)v2);
  cEmWrap::cEmWrap((cEmWrap *)v1);
  cEmWrap::cEmWrap((cEmWrap *)v0);
  if ( pG->languageId_4FA3 )
  {
    cEmWrap::setEm((cEmWrap *)v3, 0x85u, 0xFFFFFFFF, 1, 1, 1);
    cEmWrap::setEm((cEmWrap *)v2, 0x86u, 0xFFFFFFFF, 1, 1, 1);
  }
  SceExec(0x14u, r227_checkEmFall, 0, 0, SCE_PRIO_2, 0);
  SceSleep(0x168u);
  SceExec(0x14u, r227_setEmOnElv2, 0, 0, SCE_PRIO_2, 0);
}

//======================================================================
// r227_checkElvMovePermit
// FO: 0x0045D660 | RVA: 0x0045E260 | VA: 0x0085E260 | address: VERIFIED
// 1.1.0 FO: 0x0045E8D0 | RVA: 0x0045F4D0 | VA: 0x0085F4D0 | code: same
// called by: r227_operateElv
//======================================================================
bool r227_checkElvMovePermit()
{
  cEmBox *v1; // eax
  int v2; // esi
  cEmBox *v3; // eax
  cEmBox *v4; // eax

  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x40000000) == 0
    || (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x20000000) == 0 )
  {
    return 0;
  }
  v1 = g_R227_work->emBoxPtr_70[0];
  v2 = 0;
  if ( v1 )
    v2 = v1->hp_324 > 0;
  v3 = g_R227_work->emBoxPtr_70[1];
  if ( v3 && v3->hp_324 > 0 )
    ++v2;
  v4 = g_R227_work->emBoxPtr_70[2];
  if ( v4 )
  {
    if ( v4->hp_324 > 0 )
      ++v2;
  }
  return (unsigned int)(v2 + 2 * r227_checkEmNumOnElv()) < 4;
}

//======================================================================
// r227_operateElv
// FO: 0x0045D720 | RVA: 0x0045E320 | VA: 0x0085E320 | address: VERIFIED
// 1.1.0 FO: 0x0045E990 | RVA: 0x0045F590 | VA: 0x0085F590 | code: same
// address taken by: r227_initCargoElv
//======================================================================
void __thiscall r227_operateElv(void *this)
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  float a1; // [esp+8h] [ebp-4h]

  SceAtSetEnable(3u, 0);
  SceMesSet(0, 0, 1, 0x64, 0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D);
  switch ( SceMesGetSelection() )
  {
    case 0xFF:
    case 0:
    case 2:
      goto LABEL_4;
    case 1:
      SndCall(6u, 0xBu, 0, 0, 0, 0);
      if ( r227_checkElvMovePermit() )
        goto LABEL_5;
      SceMesSet(1u, 0, 1, 0x64, 0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D);
LABEL_4:
      SceAtSetEnable(3u, 1);
      break;
    default:
LABEL_5:
      cGameSave::save(&GameSave, pSaveData, 0xFFFFFFFF);
      SceAtSetEnable(0xDu, 1);
      SceAtSetEnable(0xFu, 1);
      SceAtSetEnable(0x14u, 1);
      SceExec(0x14u, r227_setEmOnElv1, 0, 0, SCE_PRIO_2, 0);
      a1 = 0.0;
      dword_87C75C = SndCall(6u, 9u, &g_R227_work->SmdObjPtr_0xE3_50->pos_94, 0, 0, 0);
      while ( 1 )
      {
        a1 = pG->deltaTime_70 * 10.0 + a1;
        r227_moveElv(a1);
        pG->Flags_STATUS_2_5024[0] |= STA_MAP_CK_UNLIMIT;
        if ( !r227_checkElvMovePermit() )
        {
          SndStop(dword_87C75C, 0);
          SndCall(6u, 0xAu, &g_R227_work->SmdObjPtr_0xE3_50->pos_94, 0, 0, 0);
          QuakeExec(0, 0, 0xA, 20.0, 2u);
          while ( !r227_checkElvMovePermit() )
            SceSleep(1u);
          SceSleep(0x1Eu);
          dword_87C75C = SndCall(6u, 9u, &g_R227_work->SmdObjPtr_0xE3_50->pos_94, 0, 0, 0);
          QuakeExec(0, 0, 0xA, 20.0, 2u);
        }
        if ( a1 > 15015.0 )
          break;
        SceSleep(1u);
      }
      r227_moveElv(15015.0);
      pG->Flags_STATUS_2_5024[0] &= ~STA_MAP_CK_UNLIMIT;
      SndStop(dword_87C75C, 0);
      SndCall(6u, 0xAu, &g_R227_work->SmdObjPtr_0xE3_50->pos_94, 0, 0, 0);
      QuakeExec(0, 0, 0xA, 20.0, 2u);
      RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
      RoomSavePtr->save_flg_4[0] |= 0x10000000u;
      SceAtSetEnable(0xDu, 0);
      SceAtSetEnable(0x10u, 0);
      break;
  }
}

//======================================================================
// r227_initCargoElv
// FO: 0x0045DAA0 | RVA: 0x0045E6A0 | VA: 0x0085E6A0 | address: VERIFIED
// 1.1.0 FO: 0x0045ED10 | RVA: 0x0045F910 | VA: 0x0085F910 | code: same
// called by: R227Init
//======================================================================
void __cdecl r227_initCargoElv()
{
  cObjScr *ObjPtr; // eax
  R227_WORK_mb *v1; // ecx
  cObj *SmdObjPtr_0xE3_50; // edx
  R227_WORK_mb *v3; // eax
  cObj *SmdObjPtr_0xD6_54; // edx
  cSat *v5; // eax
  cObj *v6; // edx
  R227_WORK_mb *v7; // eax
  unsigned int i; // esi
  bool v9; // zf
  Vec pPos; // [esp+18h] [ebp-1Ch] BYREF
  Vec pAng; // [esp+24h] [ebp-10h] BYREF

  g_R227_work->SmdObjPtr_0xE3_50 = SmdGetObjPtr(0xE3);
  ObjPtr = SmdGetObjPtr(0xD6);
  v1 = g_R227_work;
  SmdObjPtr_0xE3_50 = g_R227_work->SmdObjPtr_0xE3_50;
  g_R227_work->SmdObjPtr_0xD6_54 = ObjPtr;
  if ( SmdObjPtr_0xE3_50 && ObjPtr )
  {
    SmdObjPtr_0xE3_50->be_flag_4 |= 0x20u;
    v1->SmdObjPtr_0xD6_54->be_flag_4 |= 0x20u;
    SceAtSetParent_0(0x13u, v1->SmdObjPtr_0xE3_50, 0);
    v3 = g_R227_work;
    SmdObjPtr_0xD6_54 = g_R227_work->SmdObjPtr_0xD6_54;
    g_R227_work->elevatorHeight_mb_58 = g_R227_work->SmdObjPtr_0xE3_50->pos_94.y;
    v3->SmdObj_0xD6_posY_5C = SmdObjPtr_0xD6_54->pos_94.y;
    pPos.x = 0.0;
    pPos.y = 0.0;
    pPos.z = 0.0;
    pAng.x = 0.0;
    pAng.y = 0.0;
    pAng.z = 0.0;
    g_R227_work->satPtr_60 = cSatMgr::create(
                               &SatMgr,
                               (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[5]),
                               0,
                               &pPos,
                               &pAng,
                               1u);
    v5 = cSatMgr::create(&EatMgr, (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[0x12]), 0, &pPos, &pAng, 1u);
    v6 = g_R227_work->SmdObjPtr_0xE3_50;
    g_R227_work->satPtr_64 = v5;
    SceAtSetParent_0(0xAu, v6, 0);
    SceAtSetParent_0(0xBu, g_R227_work->SmdObjPtr_0xE3_50, 0);
    SceAtSetParent_0(0xCu, g_R227_work->SmdObjPtr_0xE3_50, 0);
    SceAtSetParent_0(0xDu, g_R227_work->SmdObjPtr_0xE3_50, 0);
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x10000000) != 0 )
    {
      SceAtSetEnable(0xAu, 1);
      SceAtSetEnable(0xBu, 1);
      SceAtSetEnable(0xCu, 1);
      SceAtSetEnable(0xDu, 0);
      SceAtSetEnable(0x10u, 0);
      r227_moveElv(0.0);
      SceExec(0x14u, call_r227_moveElv_45C780, 0, 0, SCE_PRIO_2, 0);
    }
    else
    {
      SceAtSetEnable(0xAu, 1);
      SceAtSetEnable(0xBu, 1);
      SceAtSetEnable(0xCu, 1);
      SceAtSetEnable(0xDu, 0);
      r227_moveElv(0.0);
      SceAtSetEnable(0xFu, 0);
      SceAtSetEnable(0x14u, 0);
      SceAtSetParent_0(0xEu, g_R227_work->SmdObjPtr_0xE3_50, 0);
      SceAtSetParent_0(3u, g_R227_work->SmdObjPtr_0xE3_50, 0);
      SceAtDataSet_exec(3u, SCE_LEVEL_ANY, 0, r227_operateElv, 0, 1u);
    }
    if ( getRoomEtcRack(5u, g_R227_work->emRackPtr_68, 1)
      && (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x40000000) == 0 )
    {
      cEmRack::setRange(g_R227_work->emRackPtr_68[0], 0.0, 0.0, 3000.0, 0.0);
      SceExec(0x14u, r227_checkBox0Fall, 0, 0, SCE_PRIO_2, 0);
    }
    if ( getRoomEtcRack(9u, &g_R227_work->emRackPtr_68[1], 1)
      && (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x20000000) == 0 )
    {
      cEmRack::setRange(g_R227_work->emRackPtr_68[1], 0.0, 0.0, 0.0, 3000.0);
      SceExec(0x14u, r227_checkBox1Fall, 0, 0, SCE_PRIO_2, 0);
    }
    v7 = g_R227_work;
    for ( i = 0x70; i < 0x7C; i += 4 )
    {
      v9 = !getRoomEtcBox(*(_DWORD *)((char *)&unk_826374 + i - 0x70), (cEmBox **)((char *)v7 + i), 1);
      v7 = g_R227_work;
      if ( !v9 )
        *(float *)&g_R227_work->unk_C[i] = *(float *)&(*(cDataUnit **)((char *)&g_R227_work->dataUnitPtr_r227s00_0 + i))[1].m_name_2C[0x1C];
    }
    r227_initEmFall();
  }
}

//======================================================================
// r227_initGondola
// FO: 0x0045DF00 | RVA: 0x0045EB00 | VA: 0x0085EB00 | address: VERIFIED
// 1.1.0 FO: 0x0045F170 | RVA: 0x0045FD70 | VA: 0x0085FD70 | code: same
// called by: R227Init
//======================================================================
void r227_initGondola()
{
  cObjScr *ObjPtr; // esi
  Vec a3; // [esp+10h] [ebp-10h] BYREF

  SceAtDataSet_exec(5u, SCE_LEVEL_ANY, 0, r227_execGondola, 0, 1u);
  SceAtDataSet_exec(6u, SCE_LEVEL_ANY, 0, r227_execGondola, (void *)1, 1u);
  a3.x = 0.0;
  a3.y = 6850.0;
  ObjPtr = SmdGetObjPtr(0xA2);
  a3.z = 0.0;
  cSceObj::initMove1_pos(&g_R227_work->sceObj_CC, ObjPtr, 0x8C, &a3, 20.0, 20.0);
  cSceObj::setVibration(&g_R227_work->sceObj_CC, 0xA, 0xA, 2.0, 0.5, 2.0);
  ObjPtr->be_flag_4 |= 0x20u;
  if ( pG->prevRoomId_4FB0 == 0x228 || (pG->Flags_SYSTEM_0_54 & SYS_LOAD_GAME) != 0 )
    cSceObj::setReverse(&g_R227_work->sceObj_CC, 1);
}

//======================================================================
// Evt_R227S00_Func
// FO: 0x0045E030 | RVA: 0x0045EC30 | VA: 0x0085EC30 | address: VERIFIED
// 1.1.0 FO: 0x0045F2A0 | RVA: 0x0045FEA0 | VA: 0x0085FEA0 | code: same
// address taken by: R227Init
//======================================================================
void __cdecl Evt_R227S00_Func(Event *pEvent)
{
  Event *v1; // esi
  uint32_t FuncType_F0; // eax
  uint32_t v3; // eax
  int NowCut_A0; // eax
  DWORD v5; // eax
  int v6; // eax
  uint32_t pAddr; // [esp+8h] [ebp-4h] BYREF

  v1 = pEvent;
  FuncType_F0 = pEvent->FuncType_F0;
  if ( !FuncType_F0 )
  {
    pEvent->StatusFlag_44 |= 0x10000000u;
    v1->EvtCancelCut_D0 = 0xA;
    return;
  }
  v3 = FuncType_F0 - 1;
  if ( v3 )
  {
    if ( v3 == 2 && (pEvent->StatusFlag_44 & 0x4000) == 0 )
      EventMgr::EvtSndStrPlay(&EvtMgr, EvtMgr.NowExeEvtName_1C, 1, 0x88, EvtTsfTask, 0.0);
    return;
  }
  NowCut_A0 = pEvent->NowCut_A0;
  if ( NowCut_A0 )
  {
    if ( NowCut_A0 == 0xB )
    {
      pG->Flags_STOP_0_170 &= ~SPF_ACTBTN;
      if ( (pG->Flags_ROOM_0_174[0] & 0x80000000) != 0 )
      {
        Event::CancelSet(v1);
      }
      else
      {
        pEvent = (Event *)LODWORD(v1->NowFrame_98);
        if ( *(float *)&pEvent > 15.0 )
        {
          Event::ActBtnInit(v1);
          v5 = Flags_ROOM_CheckBit(1u);
          cActionButton::setWii(
            &ActBtn,
            ACT_GUARD,
            SCE_PRIO_5,
            r227_succeedAction,
            0,
            ACTCTR_EXACT_KEY|ACTCTR_ENFORCE_EXEC,
            (ActionButton::DISP_FLAG)(4 - (v5 != 0)),
            DISP_0x12,
            ACT_FUNC_NORMAL,
            0);
        }
      }
    }
  }
  else
  {
    pEvent = (Event *)LODWORD(pEvent->NowFrame_98);
    if ( FixedFrame::operator==((float *)&pEvent, 0) )
    {
      if ( Event::GetMod(v1, (uint32_t *)&pEvent, "evm5100", 0, 0) )
        LOBYTE(pEvent[1].MaxCut_A4) = 0x20;
      if ( Event::GetMod(v1, (uint32_t *)&pEvent, "evmd900", 0, 0) )
        LOBYTE(pEvent[1].MaxCut_A4) = 0x10;
    }
    SmdSetTrans(0xA, 0);
  }
  if ( v1->NowCut_A0 == 0xB )
  {
    pEvent = (Event *)LODWORD(v1->NowFrame_98);
    if ( FixedFrame::operator==((float *)&pEvent, 0)
      && Event::GetMod(v1, &pAddr, "evm3300", 0, 0)
      && EventMgr::GetBin(&EvtMgr, (uint32_t *)&pEvent, "event/model/evm3300/evm330a.tpl", 0) )
    {
      goto LABEL_26;
    }
  }
  else
  {
    pEvent = (Event *)LODWORD(v1->NowFrame_98);
    if ( FixedFrame::operator==((float *)&pEvent, 0)
      && Event::GetMod(v1, &pAddr, "evm3300", 0, 0)
      && EventMgr::GetBin(&EvtMgr, (uint32_t *)&pEvent, "event/model/evm3300/evm3300.tpl", 0) )
    {
LABEL_26:
      cModelInfo::setTplAddr(*(cModelInfo **)(pAddr + 0x15C), (uint32_t)pEvent);
    }
  }
  v6 = v1->NowCut_A0;
  if ( v6 == 6 || v6 == 0xB )
  {
    pEvent = (Event *)LODWORD(v1->NowFrame_98);
    if ( FixedFrame::operator==((float *)&pEvent, 0) && Event::GetMod(v1, (uint32_t *)&pEvent, "pl0000", 0, 0) )
    {
      ModelInfoSetTrans((cModel *)pEvent, 2u, 0);
      ModelInfoSetTrans((cModel *)pEvent, 6u, 0);
    }
  }
  else
  {
    pEvent = (Event *)LODWORD(v1->NowFrame_98);
    if ( FixedFrame::operator==((float *)&pEvent, 0) && Event::GetMod(v1, (uint32_t *)&pEvent, "pl0000", 0, 0) )
    {
      ModelInfoSetTrans((cModel *)pEvent, 2u, 1);
      ModelInfoSetTrans((cModel *)pEvent, 6u, 1);
    }
  }
}

//======================================================================
// R227Init
// FO: 0x0045E3D0 | RVA: 0x0045EFD0 | VA: 0x0085EFD0 | address: VERIFIED
// 1.1.0 FO: 0x0045F640 | RVA: 0x00460240 | VA: 0x00860240 | code: same
// address taken by: prologSt2
//======================================================================
void __cdecl R227Init()
{
  cEmSwitch *emSwitchPtr_4C; // ecx
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  char *v2; // eax
  cDataUnit *v3; // eax
  char *v4; // eax
  cDataUnit *v5; // eax
  char *v6; // eax
  cDataUnit *v7; // eax
  char *v8; // eax

  g_R227_work = (R227_WORK_mb *)mem_calloc(0x1C4u, 0, 0, 1, 0xDu);
  getRoomEtcSwitch(4u, &g_R227_work->emSwitchPtr_4C, 1);
  emSwitchPtr_4C = g_R227_work->emSwitchPtr_4C;
  if ( emSwitchPtr_4C )
  {
    cEmSwitch::setAutoOpen(emSwitchPtr_4C);
    cEmSwitch::setBarrel(g_R227_work->emSwitchPtr_4C);
  }
  if ( DebugTrg(1u) )
  {
    RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
    RoomSavePtr->save_flg_4[0] &= ~0x80000000;
  }
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x80000000) != 0 )
  {
    r227_setEm1();
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x2000000) == 0 )
      SndRoomStrStart(1u, 3u, 1);
  }
  else
  {
    if ( (Rnd() & 0x80u) == 0 )
      pG->Flags_ROOM_0_174[0] &= ~0x40000000u;
    else
      pG->Flags_ROOM_0_174[0] |= 0x40000000u;
    SceExec(0x14u, r227_execEvent00, 0, 0, SCE_PRIO_2, 0);
    EventMgr::SetFunc(&EvtMgr, "evt_r227s00_func", Evt_R227S00_Func);
    EventMgr::SetFunc(&EvtMgr, "evt_r227s01_func", Evt_R227S01_Func);
    EventMgr::SetFunc(&EvtMgr, "evt_r227s02_func", Evt_R227S02_Func);
    v2 = EventMgr::NameChange(&EvtMgr, "evd/r227s00.evd");
    v3 = cDataCtrl::setData(&DC, v2);
    g_R227_work->dataUnitPtr_r227s00_0 = v3;
    cDataUnit::setCommand(v3, CMND_MRAM_LOAD, 0, 0);
    v4 = EventMgr::NameChange(&EvtMgr, "evd/r227s01.evd");
    v5 = cDataCtrl::setData(&DC, v4);
    g_R227_work->dataUnitPtr_r227s01_4 = v5;
    cDataUnit::setCommand(v5, CMND_ARAM_LOAD, 0, 0);
    v6 = EventMgr::NameChange(&EvtMgr, "evd/r227s02.evd");
    v7 = cDataCtrl::setData(&DC, v6);
    g_R227_work->dataUnitPtr_r227s02_8 = v7;
    cDataUnit::setCommand(v7, CMND_ARAM_LOAD, 0, 0);
    v8 = EventMgr::NameChange(&EvtMgr, "evd/r227s00.evd");
    __GXLoadImagePack(((unsigned __int8)((v8[4] == 0x73) + 0xD) << 0x18) + 0x227000, 0);
  }
  r227_initGondola();
  r227_initCargoElv();
  PlRegistMotion(
    (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x22],
    (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x23],
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0);
  SceSetItemEvent(0x11, 0x86, 4u, 9, r227_openShelf, r227_openedShelf, 0, 0);
  SceSetItemEvent(0x12, 0x85, 5u, 0xA, r227_openShelf, r227_openedShelf, (void *)1, 0);
}

//======================================================================
// dynInit_flt_87C760_plusPi_700210
// FO: 0x006FF610 | RVA: 0x00700210 | VA: 0x00B00210 | address: VERIFIED
// 1.1.0 FO: 0x00700960 | RVA: 0x00701560 | VA: 0x00B01560 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_87C760_plusPi_700210()
{
  flt_87C760 = flt_826384 + 3.141592741012573;
}
// 826384: using guessed type float flt_826384;
// 87C760: using guessed type float flt_87C760;

