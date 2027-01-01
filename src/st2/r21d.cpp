// st2/r21d.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 32 | FO 0x00447360 .. 0x006FF530

#include "bio4.h"

// ---- Globals used only by this file ----
_UNKNOWN unk_825F00; // weak | EXE VA 0x00C22698 (1.1.0: 0x00C25F00) VERIFIED
Vec em_set_pos1 = { -13483.0, 5500.0, -13353.0 }; // EXE VA 0x00C226EC (1.1.0: 0x00C25F54) LIKELY
Vec em_set_pos2 = { -12250.0, -400.0, -13718.0 }; // EXE VA 0x00C226F0 (1.1.0: 0x00C25F58) LIKELY
Vec em_set_pos3 = { 1086.0, 16068.0, -22091.0 }; // EXE VA 0x00C226F4 (1.1.0: 0x00C25F5C) LIKELY
Vec em_set_pos4 = { -1827.0, 16068.0, 29113.0 }; // EXE VA 0x00C226F8 (1.1.0: 0x00C25F60) LIKELY
Vec em_set_pos5 = { -28387.0, 16068.0, 25333.0 }; // EXE VA 0x00C226FC (1.1.0: 0x00C25F64) LIKELY
float flt_825F88 = 1.5707964; // weak | EXE VA 0x00C22720 (1.1.0: 0x00C25F88) VERIFIED
R21D_WORK_mb *g_R21d_work; // EXE VA 0x00C78CC8 (1.1.0: 0x00C7C548) VERIFIED
uint32_t dword_87C54C; // idb | EXE VA 0x00C78CCC (1.1.0: 0x00C7C54C) VERIFIED
uint32_t dword_87C550; // idb | EXE VA 0x00C78CD0 (1.1.0: 0x00C7C550) VERIFIED
float flt_87C554; // weak | EXE VA 0x00C78CD4 (1.1.0: 0x00C7C554) VERIFIED
TEXBLEND_TBL stru_87C55C; // idb | EXE VA 0x00C78CDC (1.1.0: 0x00C7C55C) VERIFIED
char byte_87C560; // weak | EXE VA 0x00C78CE0 (1.1.0: 0x00C7C560) VERIFIED
char byte_87C561; // weak | EXE VA 0x00C78CE1 (1.1.0: 0x00C7C561) VERIFIED

//======================================================================
// r21d_checkEmResetPoint
// FO: 0x00447360 | RVA: 0x00447F60 | VA: 0x00847F60 | address: VERIFIED
// 1.1.0 FO: 0x004485D0 | RVA: 0x004491D0 | VA: 0x008491D0 | code: same
// called by: r21d_setEmReset
//======================================================================
void __usercall r21d_checkEmResetPoint(float *a1@<edi>, Vec *a2@<esi>)
{
  int v2; // eax
  int v3; // edx
  int v4; // edx
  int v5; // edx

  if ( pPL->pos_94.y < -3850.0 )
  {
    *a2 = em_set_pos1;
    *a1 = 0.243;
    return;
  }
  if ( pPL->pos_94.y < 4028.0 )
  {
    v2 = Rnd() & 1;
    if ( v2 )
    {
      if ( v2 == 1 )
      {
        *a2 = em_set_pos3;
        *a1 = -0.69999999;
      }
    }
    else
    {
      *a2 = em_set_pos5;
      *a1 = 2.3710001;
    }
    return;
  }
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x4000000) != 0 )
  {
    v5 = Rnd() % 3;
    if ( v5 )
    {
      v4 = v5 - 1;
      if ( !v4 )
      {
        *a2 = em_set_pos4;
        *a1 = 3.0;
        return;
      }
      goto LABEL_11;
    }
LABEL_17:
    *a2 = em_set_pos5;
    *a1 = 2.3710001;
    return;
  }
  v3 = Rnd() % 3;
  if ( !v3 )
  {
    *a2 = em_set_pos2;
    *a1 = 0.243;
    return;
  }
  v4 = v3 - 1;
  if ( !v4 )
    goto LABEL_17;
LABEL_11:
  if ( v4 == 1 )
  {
    *a2 = em_set_pos3;
    *a1 = -0.69999999;
  }
}

//======================================================================
// r21d_setEmReset
// FO: 0x00447560 | RVA: 0x00448160 | VA: 0x00848160 | address: VERIFIED
// 1.1.0 FO: 0x004487D0 | RVA: 0x004493D0 | VA: 0x008493D0 | code: same
// address taken by: r21d_checkEmReset, r21d_searchEmReset
//======================================================================
void __cdecl r21d_setEmReset(int a1)
{
  double i; // st7
  uint8_t v2; // al
  float v3; // [esp+Ch] [ebp-20h]
  Vec a2; // [esp+10h] [ebp-1Ch] BYREF
  Vec v5; // [esp+1Ch] [ebp-10h] BYREF

  for ( i = 0.0; ; i = pG->deltaTime_70 + v3 )
  {
    v3 = i;
    if ( (double)g_R21d_work->field_10 <= v3 )
      break;
    if ( g_R21d_work->field_14 == 1 )
    {
      v2 = Rnd();
      SceSleep(v2 & 0x1F);
      break;
    }
    SceSleep(1u);
  }
  v5.x = 0.0;
  v5.y = 0.0;
  v5.z = 0.0;
  r21d_checkEmResetPoint(&v5.y, &a2);
  cEmWrap::setReset(&g_R21d_work->emWrap_18[a1], &a2, &v5);
  g_R21d_work->field_D8[a1] = 0;
}

//======================================================================
// r21d_searchEmReset
// FO: 0x00447640 | RVA: 0x00448240 | VA: 0x00848240 | address: VERIFIED
// 1.1.0 FO: 0x004488B0 | RVA: 0x004494B0 | VA: 0x008494B0 | code: same
// called by: nobody found
//======================================================================
void __cdecl r21d_searchEmReset()
{
  R21D_WORK_mb *v0; // eax
  int v1; // esi
  int i; // edi
  int v3; // eax
  bool v4; // zf

  v0 = g_R21d_work;
  v1 = 0;
  if ( g_R21d_work->emCurCount_4 )
  {
    for ( i = 0x18; ; i += 0xC )
    {
      LOBYTE(v3) = cEmWrap::ckResetEnable((cEmWrap *)((char *)v0 + i));
      v4 = v3 == 0;
      v0 = g_R21d_work;
      if ( !v4 )
        break;
      if ( ++v1 >= g_R21d_work->emCurCount_4 )
        return;
    }
    if ( g_R21d_work->field_D8[v1] != 1 )
    {
      g_R21d_work->field_D8[v1] = 1;
      SceExec(0x14u, r21d_setEmReset, (void *)v1, 0, SCE_PRIO_2, 0);
      ++g_R21d_work->curIdx_8;
    }
  }
}
// 4494CB: variable 'v3' is possibly undefined

//======================================================================
// r21d_checkEmReset
// FO: 0x004476C0 | RVA: 0x004482C0 | VA: 0x008482C0 | address: VERIFIED
// 1.1.0 FO: 0x00448930 | RVA: 0x00449530 | VA: 0x00849530 | code: same
// address taken by: r21d_initEmSet
//======================================================================
void __cdecl __noreturn r21d_checkEmReset()
{
  uint32_t v0; // eax
  R21D_WORK_mb *v1; // ecx
  uint32_t v2; // esi
  int v3; // edi
  int v4; // eax

  SceSleep(0xAu);
  while ( 1 )
  {
    if ( g_R21d_work->curIdx_8 < g_R21d_work->curUnkCount_C )
    {
      v0 = SceCountEmAlive(0x2D, 0xFFFFFFFF);
      v1 = g_R21d_work;
      if ( v0 < g_R21d_work->emCount_0 )
      {
        v2 = 0;
        if ( g_R21d_work->emCurCount_4 )
        {
          v3 = 0x18;
          while ( 1 )
          {
            LOBYTE(v4) = cEmWrap::ckResetEnable((cEmWrap *)((char *)v1 + v3));
            if ( v4 )
              break;
            v1 = g_R21d_work;
            ++v2;
            v3 += 0xC;
            if ( v2 >= g_R21d_work->emCurCount_4 )
              goto LABEL_8;
          }
          if ( g_R21d_work->field_D8[v2] != 1 )
          {
            g_R21d_work->field_D8[v2] = 1;
            SceExec(0x14u, r21d_setEmReset, (void *)v2, 0, SCE_PRIO_2, 0);
            ++g_R21d_work->curIdx_8;
          }
        }
      }
    }
LABEL_8:
    SceSleep(1u);
  }
}
// 44957A: variable 'v4' is possibly undefined

//======================================================================
// r21d_addEmSet
// FO: 0x00447790 | RVA: 0x00448390 | VA: 0x00848390 | address: VERIFIED
// 1.1.0 FO: 0x00448A00 | RVA: 0x00449600 | VA: 0x00849600 | code: same
// called by: nobody found
//======================================================================
void __usercall r21d_addEmSet(uint32_t a1@<eax>)
{
  R21D_WORK_mb *v1; // eax

  cEmWrap::setEm(&g_R21d_work->emWrap_18[g_R21d_work->emCurCount_4], a1, 0xFFFFFFFF, 0, 1, 1);
  v1 = g_R21d_work;
  ++g_R21d_work->emCurCount_4;
  ++v1->curIdx_8;
}

//======================================================================
// r21d_setEmFinal
// FO: 0x004477D0 | RVA: 0x004483D0 | VA: 0x008483D0 | address: VERIFIED
// 1.1.0 FO: 0x00448A40 | RVA: 0x00449640 | VA: 0x00849640 | code: same
// address taken by: r21d_operateSwitch_end
//======================================================================
void __cdecl r21d_setEmFinal()
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  R21D_WORK_mb *v1; // eax

  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x2000000u;
  v1 = g_R21d_work;
  if ( pG->languageId_4FA3 )
  {
    g_R21d_work->emCount_0 = 0xA;
    v1->curUnkCount_C = 0xA;
  }
  else
  {
    g_R21d_work->emCount_0 = 8;
    v1->curUnkCount_C = 6;
  }
  v1->curIdx_8 = 0;
  v1->field_10 = 0x1C2;
  v1->field_14 = 1;
  SceSleep(0x12Cu);
  g_R21d_work->field_14 = 0;
}

//======================================================================
// r21d_setEm4
// FO: 0x00447870 | RVA: 0x00448470 | VA: 0x00848470 | address: VERIFIED
// 1.1.0 FO: 0x00448AE0 | RVA: 0x004496E0 | VA: 0x008496E0 | code: same
// called by: r21d_operateSwitch
//======================================================================
void __cdecl r21d_setEm4()
{
  if ( pG->languageId_4FA3 )
    setEm(0x26u, 0xFFFFFFFF, 0, 1, 1);
  setEm(0x25u, 0xFFFFFFFF, 0, 1, 1);
  setEm(0x27u, 0xFFFFFFFF, 0, 1, 1);
  g_R21d_work->curIdx_8 += 3;
}

//======================================================================
// r21d_setEm3
// FO: 0x004478D0 | RVA: 0x004484D0 | VA: 0x008484D0 | address: VERIFIED
// 1.1.0 FO: 0x00448B40 | RVA: 0x00449740 | VA: 0x00849740 | code: same
// called by: r21d_operateSwitch_end
//======================================================================
void __cdecl r21d_setEm3()
{
  R21D_WORK_mb *v0; // eax
  uint32_t emCurCount_4; // ecx
  R21D_WORK_mb *v2; // eax

  cEmWrap::setEm(&g_R21d_work->emWrap_18[g_R21d_work->emCurCount_4], 0x15u, 0xFFFFFFFF, 0, 1, 1);
  v0 = g_R21d_work;
  ++g_R21d_work->emCurCount_4;
  emCurCount_4 = v0->emCurCount_4;
  ++v0->curIdx_8;
  cEmWrap::setEm(&v0->emWrap_18[emCurCount_4], 0x18u, 0xFFFFFFFF, 0, 1, 1);
  v2 = g_R21d_work;
  ++g_R21d_work->emCurCount_4;
  ++v2->curIdx_8;
  v2->emCount_0 += 2;
}

//======================================================================
// r21d_setEm2
// FO: 0x00447940 | RVA: 0x00448540 | VA: 0x00848540 | address: VERIFIED
// 1.1.0 FO: 0x00448BB0 | RVA: 0x004497B0 | VA: 0x008497B0 | code: same
// address taken by: r21d_initEmSet
//======================================================================
R21D_WORK_mb *r21d_setEm2()
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  R21D_WORK_mb *v1; // ecx
  R21D_WORK_mb *v2; // eax
  uint32_t emCurCount_4; // ecx
  R21D_WORK_mb *v4; // eax
  uint32_t v5; // ecx
  R21D_WORK_mb *result; // eax

  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x4000000u;
  SceAtSetEnable(0xDu, 0);
  SceAtSetEnable(0x10u, 0);
  v1 = g_R21d_work;
  if ( pG->languageId_4FA3 )
  {
    cEmWrap::setEm(&g_R21d_work->emWrap_18[g_R21d_work->emCurCount_4], 0x1Bu, 0xFFFFFFFF, 0, 1, 1);
    v1 = g_R21d_work;
    ++g_R21d_work->emCurCount_4;
    ++v1->curIdx_8;
  }
  cEmWrap::setEm(&v1->emWrap_18[v1->emCurCount_4], 0x1Cu, 0xFFFFFFFF, 0, 1, 1);
  v2 = g_R21d_work;
  ++g_R21d_work->emCurCount_4;
  emCurCount_4 = v2->emCurCount_4;
  ++v2->curIdx_8;
  cEmWrap::setEm(&v2->emWrap_18[emCurCount_4], 0x1Du, 0xFFFFFFFF, 0, 1, 1);
  v4 = g_R21d_work;
  ++g_R21d_work->emCurCount_4;
  v5 = v4->emCurCount_4;
  ++v4->curIdx_8;
  cEmWrap::setEm(&v4->emWrap_18[v5], 0x1Eu, 0xFFFFFFFF, 0, 1, 1);
  result = g_R21d_work;
  ++g_R21d_work->emCurCount_4;
  ++result->curIdx_8;
  return result;
}

//======================================================================
// r21d_initEmSet
// FO: 0x00447A50 | RVA: 0x00448650 | VA: 0x00848650 | address: VERIFIED
// 1.1.0 FO: 0x00448CC0 | RVA: 0x004498C0 | VA: 0x008498C0 | code: same
// called by: R21dInit
//======================================================================
void r21d_initEmSet()
{
  R21D_WORK_mb *v0; // ecx
  uint32_t emCurCount_4; // eax
  R21D_WORK_mb *v2; // eax
  uint32_t v3; // ecx
  R21D_WORK_mb *v4; // eax
  uint32_t v5; // ecx
  R21D_WORK_mb *v6; // eax
  uint32_t v7; // ecx
  R21D_WORK_mb *v8; // eax

  v0 = g_R21d_work;
  if ( pG->languageId_4FA3 )
  {
    g_R21d_work->emCount_0 = 4;
    v0->curUnkCount_C = 0xF;
  }
  else
  {
    g_R21d_work->emCount_0 = 2;
    v0->curUnkCount_C = 9;
  }
  emCurCount_4 = v0->emCurCount_4;
  v0->field_10 = 0x1C2;
  cEmWrap::setEm(&v0->emWrap_18[emCurCount_4], 0x14u, 0xFFFFFFFF, 0, 1, 1);
  v2 = g_R21d_work;
  ++g_R21d_work->emCurCount_4;
  v3 = v2->emCurCount_4;
  ++v2->curIdx_8;
  cEmWrap::setEm(&v2->emWrap_18[v3], 0x16u, 0xFFFFFFFF, 0, 1, 1);
  v4 = g_R21d_work;
  ++g_R21d_work->emCurCount_4;
  v5 = v4->emCurCount_4;
  ++v4->curIdx_8;
  cEmWrap::setEm(&v4->emWrap_18[v5], 0x17u, 0xFFFFFFFF, 0, 1, 1);
  v6 = g_R21d_work;
  ++g_R21d_work->emCurCount_4;
  v7 = v6->emCurCount_4;
  ++v6->curIdx_8;
  cEmWrap::setEm(&v6->emWrap_18[v7], 0x19u, 0xFFFFFFFF, 0, 1, 1);
  v8 = g_R21d_work;
  ++g_R21d_work->emCurCount_4;
  ++v8->curIdx_8;
  *(_DWORD *)v8->field_D8 = 0;
  *(_DWORD *)&v8->field_D8[4] = 0;
  *(_DWORD *)&v8->field_D8[8] = 0;
  *(_DWORD *)&v8->field_D8[0xC] = 0;
  SceExec(0x14u, r21d_checkEmReset, 0, 0, SCE_PRIO_2, 0);
  SceAtDataSet_exec(0xDu, SCE_LEVEL_ANY, 0, r21d_setEm2, 0, 1u);
  SceAtDataSet_exec(0x10u, SCE_LEVEL_ANY, 0, r21d_setEm2, 0, 1u);
}

//======================================================================
// r21d_onSwitch
// FO: 0x00447BC0 | RVA: 0x004487C0 | VA: 0x008487C0 | address: VERIFIED
// 1.1.0 FO: 0x00448E30 | RVA: 0x00449A30 | VA: 0x00849A30 | code: same
// called by: r21d_initSwitch, r21d_operateSwitch
//======================================================================
char __usercall r21d_onSwitch@<al>(int a1@<eax>, char a2)
{
  int v2; // eax
  cObjScr *ObjPtr; // esi
  EST_ID v4; // bl
  double v5; // st7
  GLOBAL_WK *v6; // edi
  double v7; // st7
  GLOBAL_WK *v8; // edi
  cLight *KindLight; // esi
  bool v10; // zf
  uint8_t kind; // [esp+8h] [ebp-10h]
  float kinda; // [esp+8h] [ebp-10h]
  EST_ID id; // [esp+Ch] [ebp-Ch]
  int8_t cutNo; // [esp+10h] [ebp-8h]
  float v16; // [esp+14h] [ebp-4h]
  float v17; // [esp+14h] [ebp-4h]
  float Radius_1C; // [esp+14h] [ebp-4h]

  if ( a1 )
  {
    v2 = a1 - 1;
    if ( v2 )
      return v2;
    g_R21d_work->sceObjPtr_3D4 = &g_R21d_work->sceObj_5D4;
    ObjPtr = SmdGetObjPtr(0x1A);
    LOBYTE(v2) = 0x14;
    cutNo = 0x16;
    v4 = 0xF;
    id = 0x10;
    kind = 2;
  }
  else
  {
    g_R21d_work->sceObjPtr_3D4 = &g_R21d_work->sceObj_4DC;
    ObjPtr = SmdGetObjPtr(0x1A);
    LOBYTE(v2) = 0x13;
    cutNo = 0x15;
    v4 = 0xD;
    id = 0xE;
    kind = 1;
  }
  if ( ObjPtr )
  {
    if ( a2 )
    {
      cSceObj::setEndPos(g_R21d_work->sceObjPtr_3D4);
    }
    else
    {
      CameraControl::CutCall(&CamCtrl, v2);
      v5 = 0.0;
      v6 = pG;
      while ( 1 )
      {
        v16 = v5;
        if ( v16 >= 10.0 )
          break;
        if ( KeyTrgCheck_0(KEY_EV_CANCEL) || (v6->Flags_ROOM_0_174[0] & 0x80000000) != 0 )
        {
          v6->Flags_ROOM_0_174[0] |= 0x80000000;
          break;
        }
        SceSleep(1u);
        v6 = pG;
        v5 = pG->deltaTime_70 + v16;
      }
    }
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, v4, ESP_CORE_FLAG_NO_SUSPEND, g_R21d_work->espCoreKind_2D8, 0, 0);
    if ( !a2 )
    {
      if ( !CameraControl::IsMotionEnd(&CamCtrl) )
      {
        while ( !KeyTrgCheck_0(KEY_EV_CANCEL) && (pG->Flags_ROOM_0_174[0] & 0x80000000) == 0 )
        {
          cSceObj::move(g_R21d_work->sceObjPtr_3D4);
          SceSleep(1u);
          if ( CameraControl::IsMotionEnd(&CamCtrl) )
            goto LABEL_21;
        }
        pG->Flags_ROOM_0_174[0] |= 0x80000000;
      }
LABEL_21:
      CameraControl::CutCall(&CamCtrl, cutNo);
      v7 = 0.0;
      v8 = pG;
      while ( 1 )
      {
        v17 = v7;
        if ( v17 >= 10.0 )
          break;
        if ( KeyTrgCheck_0(KEY_EV_CANCEL) || (v8->Flags_ROOM_0_174[0] & 0x80000000) != 0 )
        {
          v8->Flags_ROOM_0_174[0] |= 0x80000000;
          break;
        }
        SceSleep(1u);
        v8 = pG;
        v7 = pG->deltaTime_70 + v17;
      }
    }
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, id, ESP_CORE_FLAG_NO_SUSPEND, g_R21d_work->espCoreKind_2D8, 0, 0);
    ObjPtr->pModelInfo_15C->texanm_info_E8.flg_0 |= 1u;
    ObjPtr->pModelInfo_15C->texanm_info_E8.scr_spd_u_14 = 0.01677;
    ObjPtr->pModelInfo_15C->texanm_info_E8.scr_spd_v_18 = 0.01343;
    LOBYTE(v2) = cLightMgr::onKind(&LightMgr, kind);
    if ( !a2 )
    {
      KindLight = cLightMgr::getKindLight(&LightMgr, kind);
      Radius_1C = KindLight->Radius_1C;
      KindLight->Radius_1C = 0.0;
      LOBYTE(v2) = CameraControl::IsMotionEnd(&CamCtrl);
      if ( !(_BYTE)v2 )
      {
        while ( 1 )
        {
          v10 = !KeyTrgCheck_0(KEY_EV_CANCEL);
          LOBYTE(v2) = (_BYTE)pG;
          if ( !v10 || (pG->Flags_ROOM_0_174[0] & 0x80000000) != 0 )
            break;
          if ( Radius_1C >= (double)KindLight->Radius_1C )
          {
            kinda = Radius_1C / 30.0;
            KindLight->Radius_1C = KindLight->Radius_1C + kinda;
          }
          SceSleep(1u);
          LOBYTE(v2) = CameraControl::IsMotionEnd(&CamCtrl);
          if ( (_BYTE)v2 )
          {
            KindLight->Radius_1C = Radius_1C;
            return v2;
          }
        }
        pG->Flags_ROOM_0_174[0] |= 0x80000000;
      }
      KindLight->Radius_1C = Radius_1C;
    }
  }
  return v2;
}

//======================================================================
// r21d_irradiateLaser
// FO: 0x00447FC0 | RVA: 0x00448BC0 | VA: 0x00848BC0 | address: VERIFIED
// 1.1.0 FO: 0x00449230 | RVA: 0x00449E30 | VA: 0x00849E30 | code: same
// called by: r21d_operateSwitch
//======================================================================
void __stdcall r21d_irradiateLaser()
{
  EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0x11u, ESP_CORE_FLAG_NO_SUSPEND, g_R21d_work->espCoreKind_2D8, 0, 0);
  CameraControl::CutCall(&CamCtrl, 0x17);
  if ( !CameraControl::IsMotionEnd(&CamCtrl) )
  {
    while ( !KeyTrgCheck_0(KEY_EV_CANCEL) && (pG->Flags_ROOM_0_174[0] & 0x80000000) == 0 )
    {
      SceSleep(1u);
      if ( CameraControl::IsMotionEnd(&CamCtrl) )
        goto LABEL_7;
    }
    pG->Flags_ROOM_0_174[0] |= 0x80000000;
  }
LABEL_7:
  CameraControl::CutCall(&CamCtrl, 0x18);
  if ( !CameraControl::IsMotionEnd(&CamCtrl) )
  {
    while ( !KeyTrgCheck_0(KEY_EV_CANCEL) && (pG->Flags_ROOM_0_174[0] & 0x80000000) == 0 )
    {
      SceSleep(1u);
      if ( CameraControl::IsMotionEnd(&CamCtrl) )
        return;
    }
    pG->Flags_ROOM_0_174[0] |= 0x80000000;
  }
}

//======================================================================
// r21d_moveFence
// FO: 0x004480F0 | RVA: 0x00448CF0 | VA: 0x00848CF0 | address: VERIFIED
// 1.1.0 FO: 0x00449360 | RVA: 0x00449F60 | VA: 0x00849F60 | code: same
// called by: r21d_checkFence
//======================================================================
void r21d_moveFence()
{
  GLOBAL_WK *v0; // eax
  R21D_WORK_mb *v1; // ecx
  double v2; // st7
  GLOBAL_WK *v3; // esi
  float s_col; // [esp+Ch] [ebp-8h]

  EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 8u, ESP_CORE_FLAG_NONE, 0, 0, 0);
  dword_87C54C = SndCall(6u, 5u, 0, 0, 0, 0);
  CameraControl::CutCall(&CamCtrl, 0x10);
  if ( KeyTrgCheck_0(KEY_EV_CANCEL) )
  {
LABEL_5:
    v0 = pG;
  }
  else
  {
    while ( 1 )
    {
      v0 = pG;
      if ( (pG->Flags_ROOM_0_174[0] & 0x80000000) != 0 )
        break;
      cSceObj::move(&g_R21d_work->sceObj_1E0);
      if ( !cSceObj::move(&g_R21d_work->sceObj_E8) )
        goto LABEL_7;
      SceSleep(1u);
      if ( KeyTrgCheck_0(KEY_EV_CANCEL) )
        goto LABEL_5;
    }
  }
  v1 = g_R21d_work;
  v0->Flags_ROOM_0_174[0] |= 0x80000000;
  cSceObj::setEndPos(&v1->sceObj_E8);
  cSceObj::setEndPos(&g_R21d_work->sceObj_1E0);
LABEL_7:
  SndStop(dword_87C54C, 0);
  SndCall(6u, 6u, 0, 0, 0, 0);
  v2 = 0.0;
  v3 = pG;
  while ( 1 )
  {
    s_col = v2;
    if ( s_col >= 15.0 )
      break;
    if ( KeyTrgCheck_0(KEY_EV_CANCEL) || (v3->Flags_ROOM_0_174[0] & 0x80000000) != 0 )
    {
      v3->Flags_ROOM_0_174[0] |= 0x80000000;
      FadeSet(FADE_NO_SYSTEM, 0xFF000000, 0, 0xAu, 0, 0x80000000);
      SubScreenWait(0x14);
      break;
    }
    SceSleep(1u);
    v3 = pG;
    v2 = pG->deltaTime_70 + s_col;
  }
  CameraControl::Comeback(&CamCtrl, 0);
}

//======================================================================
// r21d_moveGrave
// FO: 0x004482D0 | RVA: 0x00448ED0 | VA: 0x00848ED0 | address: VERIFIED
// 1.1.0 FO: 0x00449540 | RVA: 0x0044A140 | VA: 0x0084A140 | code: same
// called by: r21d_checkGrave
// address taken by: R21dInit
//======================================================================
void __cdecl r21d_moveGrave(void *a1)
{
  cObjScr *ObjPtr; // eax
  cModel *v2; // esi
  int v3; // eax
  double v4; // st7
  double v5; // st7
  float v6; // [esp+18h] [ebp-118h]
  float v7; // [esp+18h] [ebp-118h]
  float v8; // [esp+24h] [ebp-10Ch]
  float v9; // [esp+24h] [ebp-10Ch]
  cSceObj v10; // [esp+28h] [ebp-108h] BYREF
  Vec a3; // [esp+120h] [ebp-10h] BYREF

  ObjPtr = SmdGetObjPtr(7);
  v2 = ObjPtr;
  if ( ObjPtr )
  {
    ObjPtr->be_flag_4 |= 0x20u;
    pPL->setNoSuspend(pPL, 1);
    a3.x = 0.0;
    a3.y = 3000.0;
    a3.z = 0.0;
    cSceObj::cSceObj(&v10);
    cSceObj::initMove1_pos(&v10, v2, 0x5A, &a3, 10.0, 0.0);
    cSceObj::setVibration(&v10, 0xA, 0xA, 2.0, 1.0, 4.0);
    if ( pPL )
    {
      v3 = 0;
      while ( v10.models_8[v3] )
      {
        if ( (unsigned int)++v3 >= 4 )
          goto LABEL_8;
      }
      v10.models_8[v3] = pPL;
    }
LABEL_8:
    SceEventStart(0);
    pG->Flags_DISP_0_58 |= DPF_SHADOW;
    if ( (_BYTE)a1 == 1 )
    {
      CameraControl::CutCall(&CamCtrl, 0xE);
      v4 = 0.0;
      dword_87C550 = SndCall(6u, 7u, 0, 0, 0, 0);
      while ( 1 )
      {
        v8 = v4;
        if ( v8 >= 90.0 )
          break;
        cSceObj::move(&v10);
        v6 = pG->deltaTime_70 + 60.0;
        if ( v6 > (double)v8 )
        {
          v7 = 60.0 - pG->deltaTime_70;
          if ( v7 < (double)v8 )
            FadeSet(FADE_NO_SCENARIO, 0, 0xFF000000, 0x1Eu, 0, 0);
        }
        SceSleep(1u);
        v4 = pG->deltaTime_70 + v8;
      }
      SndStop(dword_87C550, 0);
    }
    else
    {
      CameraControl::CutCall(&CamCtrl, 0xF);
      cSceObj::setReverse(&v10, 1);
      v5 = 0.0;
      dword_87C550 = SndCall(6u, 7u, 0, 0, 0, 0);
      while ( 1 )
      {
        v9 = v5;
        if ( v9 >= 90.0 )
          break;
        cSceObj::move(&v10);
        SceSleep(1u);
        v5 = pG->deltaTime_70 + v9;
      }
      SndStop(dword_87C550, 0);
      SndCall(6u, 8u, 0, 0, 0, 0);
      SceSleep(0xFu);
      CameraControl::Comeback(&CamCtrl, 0);
    }
    pG->Flags_DISP_0_58 &= ~DPF_SHADOW;
    SceEventEnd(0);
  }
}

//======================================================================
// r21d_checkGrave
// FO: 0x00448610 | RVA: 0x00449210 | VA: 0x00849210 | address: VERIFIED
// 1.1.0 FO: 0x00449880 | RVA: 0x0044A480 | VA: 0x0084A480 | code: same
// address taken by: R21dInit
//======================================================================
void r21d_checkGrave()
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax

  r21d_moveGrave((void *)1);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x8000000) != 0 )
  {
    SceAtExecute(0xCu);
  }
  else
  {
    RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
    RoomSavePtr->save_flg_4[0] |= 0x8000000u;
    SceSetChapterEnd(CHAPTER_4_2, 0xC);
  }
}

//======================================================================
// r21d_checkBgmPlay
// FO: 0x00448690 | RVA: 0x00449290 | VA: 0x00849290 | address: VERIFIED
// 1.1.0 FO: 0x00449900 | RVA: 0x0044A500 | VA: 0x0084A500 | code: same
// address taken by: R21dInit
//======================================================================
void __cdecl r21d_checkBgmPlay()
{
  while ( SceCkFindPL(0) != 1 )
    SceSleep(1u);
  SndRoomStrStart(1u, 3u, 1);
  while ( SceCountEmAlive(0x2D, 0xFFFFFFFF) )
    SceSleep(1u);
  SndRoomStrStop(3);
}

//======================================================================
// TRAP::stop
// FO: 0x00448710 | RVA: 0x00449310 | VA: 0x00849310 | address: VERIFIED
// 1.1.0 FO: 0x00449980 | RVA: 0x0044A580 | VA: 0x0084A580 | code: same
// called by: nobody found
//======================================================================
void __thiscall TRAP::stop(TRAP *this, uint8_t a2)
{
  this->field_2C = a2;
}

//======================================================================
// TRAP::move
// FO: 0x00448720 | RVA: 0x00449320 | VA: 0x00849320 | address: VERIFIED
// 1.1.0 FO: 0x00449990 | RVA: 0x0044A590 | VA: 0x0084A590 | code: same
// called by: r21d_moveDeathTrap
//======================================================================
void __thiscall TRAP::move(TRAP *this)
{
  cObj *SmdObjPtr_4; // ecx
  double v3; // st7
  int v4; // eax
  bool v5; // zf
  cObj *v6; // ecx
  Vec a; // [esp+4h] [ebp-10h] BYREF

  if ( this->deltaTimeRelated_20 <= 0.0 )
  {
    switch ( this->r_no_0 )
    {
      case 0u:
        SndCall(6u, 2u, &this->SmdObjPtr_4->pos_94, 0, 0, 0);
        this->r_no_0 = 1;
        goto LABEL_5;
      case 1u:
LABEL_5:
        this->SmdObjPtr_4->pos_94.y = pG->deltaTime_70 * 35.0 + this->SmdObjPtr_4->pos_94.y;
        if ( this->field_14 == 1 )
        {
          if ( this->SmdObjPtr_4->pos_94.y - this->SmdObjPtr_posY_8 >= 1600.0 )
          {
            SceAtSetEnable(this->at_set_no_18, 0);
            this->field_14 = 0;
          }
          if ( SceAtHitCheck(this->at_hit_no_1C) && !STA_CK(STA_DIEDEMO_IDX) )
          {
            SndCall(6u, 0xAu, 0, 0, 0, 0);
            cDmgInfo::set(&pPL->m_DmgInfo_328, 0, 0x80u);
            pPL->setNoSuspend(pPL, 1);
            pPL->beginEvent(pPL, 0);
            cModel::motionSet(
              pPL,
              (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x22]),
              0xAu,
              0,
              (MOTION_FLAGS_mb)0x101u,
              0);
            DiedemoExec(0x1E, 0);
          }
        }
        SmdObjPtr_4 = this->SmdObjPtr_4;
        v3 = this->SmdObjPtr_posY_8 + 2800.0;
        if ( SmdObjPtr_4->pos_94.y > v3 )
        {
          SmdObjPtr_4->pos_94.y = v3;
          v4 = this->field_28 + 0xC;
          this->field_C = 0.0;
          FixedFrame::operator=(&this->deltaTimeRelated_10, v4);
          this->r_no_0 = 2;
        }
        break;
      case 2u:
        if ( this->field_2C != 1 )
        {
          this->deltaTimeRelated_10 = this->deltaTimeRelated_10 - pG->deltaTime_70;
          if ( FixedFrame::operator<=(&this->deltaTimeRelated_10, 0) )
            this->r_no_0 = 3;
        }
        break;
      case 3u:
        this->SmdObjPtr_4->pos_94.y = this->SmdObjPtr_4->pos_94.y - pG->deltaTime_70 * this->field_C;
        v5 = this->field_14 == 0;
        this->field_C = pG->deltaTime_70 * 40.0 + this->field_C;
        if ( v5 && this->SmdObjPtr_4->pos_94.y - this->SmdObjPtr_posY_8 <= 1600.0 )
        {
          SceAtSetEnable(this->at_set_no_18, 1);
          this->field_14 = 1;
        }
        v6 = this->SmdObjPtr_4;
        if ( this->SmdObjPtr_posY_8 > (double)v6->pos_94.y )
        {
          a.x = 0.0;
          a.y = -4400.0;
          a.z = 0.0;
          PSVECAdd(&a, &v6->pos_94, &a);
          EstSet_0(0, 0xFFFFFFFF, &a, 0, 1u, 0, ESP_CORE_FLAG_NO_SUSPEND, 0, 0, 0);
          SndCall(6u, 3u, &this->SmdObjPtr_4->pos_94, 0, 0, 0);
          this->SmdObjPtr_4->pos_94.y = this->SmdObjPtr_posY_8;
          this->deltaTimeRelated_10 = 30.0;
          this->deltaTimeRelated_10 = 1.0 - pG->deltaTime_70 + 30.0;
          this->r_no_0 = 4;
        }
        break;
      case 4u:
        if ( this->field_24 != 1 )
        {
          this->deltaTimeRelated_10 = this->deltaTimeRelated_10 - pG->deltaTime_70;
          if ( FixedFrame::operator<=(&this->deltaTimeRelated_10, 0) )
            this->r_no_0 = 0;
        }
        break;
      default:
        break;
    }
    if ( this->field_14 == 1 && SceAtHitCheck(this->at_hit_no_1C) && (pG->Flags_STATUS_0_501C[0] & STA_DIEDEMO) == 0 )
    {
      SndCall(6u, 0xAu, 0, 0, 0, 0);
      cDmgInfo::set(&pPL->m_DmgInfo_328, 0, 0x80u);
      pPL->setNoSuspend(pPL, 1);
      pPL->beginEvent(pPL, 0);
      cModel::motionSet(
        pPL,
        (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x22]),
        0xAu,
        0,
        (MOTION_FLAGS_mb)0x101u,
        0);
      DiedemoExec(0x1E, 0);
    }
  }
  else
  {
    this->deltaTimeRelated_20 = this->deltaTimeRelated_20 - pG->deltaTime_70;
  }
}

//======================================================================
// r21d_setDeathTrap2nd
// FO: 0x00448BE0 | RVA: 0x004497E0 | VA: 0x008497E0 | address: VERIFIED
// 1.1.0 FO: 0x00449E50 | RVA: 0x0044AA50 | VA: 0x0084AA50 | code: same
// address taken by: r21d_checkDeathTrapSwitch, r21d_checkDeathTrapSwitch_end, r21d_moveDeathTrap
//======================================================================
void __cdecl r21d_setDeathTrap2nd()
{
  R21D_WORK_mb *v0; // eax

  v0 = g_R21d_work;
  g_R21d_work->traps_2DC[0].field_2C = 1;
  v0->traps_2DC[1].field_2C = 1;
  v0->traps_2DC[3].field_2C = 1;
}

//======================================================================
// r21d_moveDeathTrap
// FO: 0x00448C00 | RVA: 0x00449800 | VA: 0x00849800 | address: VERIFIED
// 1.1.0 FO: 0x00449E70 | RVA: 0x0044AA70 | VA: 0x0084AA70 | code: same
// address taken by: r21d_checkFence, r21d_initFence
//======================================================================
void __cdecl r21d_moveDeathTrap()
{
  int v0; // ebx
  uint32_t *v1; // edi
  TRAP *v2; // esi
  cObjScr *ObjPtr; // eax
  int v4; // eax
  bool v5; // zf
  unsigned int i; // esi
  R21D_WORK_mb *v7; // eax
  float v8; // [esp+Ch] [ebp-8h]
  int v9; // [esp+10h] [ebp-4h]

  v0 = 0;
  v1 = (uint32_t *)&unk_825F00;
  v9 = 5;
  do
  {
    v2 = &g_R21d_work->traps_2DC[v0];
    ObjPtr = SmdGetObjPtr(v1[0xFFFFFFFE]);
    v2->SmdObjPtr_4 = ObjPtr;
    ObjPtr->be_flag_4 |= 0x20u;
    v2->SmdObjPtr_posY_8 = v2->SmdObjPtr_4->pos_94.y;
    v2->at_set_no_18 = v1[0xFFFFFFFF];
    v2->at_hit_no_1C = *v1;
    v4 = v1[1];
    v8 = (float)v4;
    v2->deltaTimeRelated_20 = v8;
    if ( v4 > 1 )
      v2->deltaTimeRelated_20 = v8 + 1.0 - pG->deltaTime_70;
    v1 += 4;
    ++v0;
    v5 = v9-- == 1;
    v2->field_14 = 1;
    v2->field_24 = 0;
    v2->field_28 = 0;
    v2->field_2C = 0;
    *(_DWORD *)&v2->r_no_0 = 0;
  }
  while ( !v5 );
  SceSleep(1u);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x400000) != 0 )
    SceExec(0x14u, r21d_setDeathTrap2nd, 0, 2u, SCE_PRIO_2, 0);
  while ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x8000000) == 0 )
  {
    for ( i = 0; i < 5; ++i )
      TRAP::move(&g_R21d_work->traps_2DC[i]);
    SceSleep(1u);
  }
  v7 = g_R21d_work;
  g_R21d_work->traps_2DC[0].field_2C = 1;
  v7->traps_2DC[1].field_2C = 1;
  v7->traps_2DC[2].field_2C = 1;
  v7->traps_2DC[3].field_2C = 1;
  v7->traps_2DC[4].field_2C = 1;
}

//======================================================================
// r21d_checkDeathTrapSwitch_end
// FO: 0x00448DD0 | RVA: 0x004499D0 | VA: 0x008499D0 | address: VERIFIED
// 1.1.0 FO: 0x0044A040 | RVA: 0x0044AC40 | VA: 0x0084AC40 | code: same
// called by: r21d_checkDeathTrapSwitch
//======================================================================
void __cdecl r21d_checkDeathTrapSwitch_end()
{
  if ( (pG->Flags_ROOM_0_174[0] & 0x80000000) != 0 )
  {
    cSceObj::setEndPos(&g_R21d_work->sceObj_3E4);
    if ( (pG->Flags_ROOM_0_174[0] & 0x40000000) == 0 )
      SceExec(0x14u, r21d_setDeathTrap2nd, 0, 2u, SCE_PRIO_2, 0);
  }
  CameraControl::Comeback(&CamCtrl, 0);
  SceEventEnd(0);
}

//======================================================================
// r21d_checkDeathTrapSwitch
// FO: 0x00448E50 | RVA: 0x00449A50 | VA: 0x00849A50 | address: VERIFIED
// 1.1.0 FO: 0x0044A0C0 | RVA: 0x0044ACC0 | VA: 0x0084ACC0 | code: same
// address taken by: r21d_checkFence, r21d_initFence
//======================================================================
void r21d_checkDeathTrapSwitch()
{
  int8_t Selection; // al
  ROOM_SAVE_DATA *RoomSavePtr; // eax

  SceMesSet(4u, 0, 1, 0x64, 0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D);
  Selection = SceMesGetSelection();
  if ( Selection < (int)0xFFFFFFFF || Selection > 0 && Selection != 2 )
  {
    RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
    RoomSavePtr->save_flg_4[0] |= 0x400000u;
    SceAtSetEnable(0x15u, 0);
    pG->Flags_ROOM_0_174[0] &= ~0x40000000u;
    SceSetEventCancel(1, r21d_checkDeathTrapSwitch_end, 0, 0, 1);
    SceEventStart(1);
    CameraControl::CutCall(&CamCtrl, 0x19);
    SceSleep(0xFu);
    SndCall(6u, 9u, 0, 0, 0, 0);
    while ( cSceObj::move(&g_R21d_work->sceObj_3E4) )
      SceSleep(1u);
    pG->Flags_ROOM_0_174[0] |= 0x40000000u;
    SceExec(0x14u, r21d_setDeathTrap2nd, 0, 2u, SCE_PRIO_2, 0);
    SceSleep(0x96u);
    while ( !CameraControl::IsMotionEnd(&CamCtrl) )
      SceSleep(1u);
    SceSetEventCancel(0, 0, 0, 0xFFFFFFFF, 1);
    r21d_checkDeathTrapSwitch_end();
  }
}

//======================================================================
// r21d_initDeathTrapSwitch
// FO: 0x00449010 | RVA: 0x00449C10 | VA: 0x00849C10 | address: VERIFIED
// 1.1.0 FO: 0x0044A280 | RVA: 0x0044AE80 | VA: 0x0084AE80 | code: same
// called by: r21d_initFence
//======================================================================
void r21d_initDeathTrapSwitch()
{
  cObjScr *ObjPtr; // eax
  Vec v1; // [esp+Ch] [ebp-10h] BYREF

  v1.x = 0.0;
  v1.y = 0.0;
  v1.z = 1.3;
  ObjPtr = SmdGetObjPtr(0x26);
  cSceObj::initMove1_ang(&g_R21d_work->sceObj_3E4, ObjPtr, 8, &v1, 30.0, 0.0, 4);
  cSceObj::setVibration(&g_R21d_work->sceObj_3E4, 2, 2, 3.0, 0.0, 3.0);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x400000) != 0 )
    cSceObj::setEndPos(&g_R21d_work->sceObj_3E4);
}

//======================================================================
// r21d_setTexRender
// FO: 0x00449110 | RVA: 0x00449D10 | VA: 0x00849D10 | address: VERIFIED
// 1.1.0 FO: 0x0044A380 | RVA: 0x0044AF80 | VA: 0x0084AF80 | code: same
// GameCube name: setTexRender
// called by: r21d_initIronSeal
//======================================================================
void r21d_setTexRender()
{
  R21D_WORK_mb *v0; // eax
  cObjScr *ObjPtr; // esi

  if ( GetTexRenderMgr(&g_R21d_work->texRenderMgr_3D0) )
  {
    v0 = g_R21d_work;
    *(_WORD *)&stru_87C55C.num_0 = 1;
    byte_87C560 = 0xF7;
    byte_87C561 = g_R21d_work->texRenderMgr_3D0->m_Tex_no_28;
    g_R21d_work->texRenderMgr_3D0->m_Rep_type_34 = 1;
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0x12u, (ESP_CORE_FLG)(v0->texRenderMgr_3D0->m_Core_flg_2A | 1), 0, 0, 0);
  }
  else
  {
    cLog::err_nullsubver(0, 0, "setTexRender() : Manager alloc failed!!");
  }
  ObjPtr = SmdGetObjPtr(4);
  ObjPtr->pModelInfo_15C->blendSetNum_E0 = 1;
  cModelInfo::setTexBlendTbl(ObjPtr->pModelInfo_15C, &stru_87C55C);
  cModelInfo::setBlendRatio(ObjPtr->pModelInfo_15C, 0xFFu);
  cModelInfo::setBlendType(ObjPtr->pModelInfo_15C, TEXANM_BLND_ALPHA);
}
// 87C560: using guessed type char byte_87C560;
// 87C561: using guessed type char byte_87C561;

//======================================================================
// r21d_initIronSeal
// FO: 0x00449220 | RVA: 0x00449E20 | VA: 0x00849E20 | address: VERIFIED
// 1.1.0 FO: 0x0044A490 | RVA: 0x0044B090 | VA: 0x0084B090 | code: same
// called by: r21d_initSwitch, r21d_operateSwitch_end
//======================================================================
void __cdecl r21d_initIronSeal(char a1)
{
  cObjScr *ObjPtr; // eax
  cObjScr *v2; // eax
  cObjScr *v3; // eax
  cObjScr *v4; // eax
  cObjScr *v5; // eax
  cObjScr *v6; // eax
  cObjScr *v7; // eax

  ObjPtr = SmdGetObjPtr(0x1F);
  if ( a1 )
  {
    if ( ObjPtr )
    {
      v5 = SmdGetObjPtr(0x1F);
      v5->be_flag_4 &= ~2u;
    }
    if ( SmdGetObjPtr(0x20) )
    {
      v6 = SmdGetObjPtr(0x20);
      v6->be_flag_4 |= 2u;
    }
    if ( SmdGetObjPtr(4) )
    {
      v7 = SmdGetObjPtr(4);
      v7->be_flag_4 |= 2u;
    }
    SceAtSetEnable(0, 0);
    SceAtSetEnable(0xAu, 0);
    r21d_setTexRender();
  }
  else
  {
    if ( ObjPtr )
    {
      v2 = SmdGetObjPtr(0x1F);
      v2->be_flag_4 |= 2u;
    }
    if ( SmdGetObjPtr(0x20) )
    {
      v3 = SmdGetObjPtr(0x20);
      v3->be_flag_4 |= 2u;
    }
    if ( SmdGetObjPtr(4) )
    {
      v4 = SmdGetObjPtr(4);
      v4->be_flag_4 &= ~2u;
    }
  }
}

//======================================================================
// r21d_operateSwitch_end
// FO: 0x00449320 | RVA: 0x00449F20 | VA: 0x00849F20 | address: VERIFIED
// 1.1.0 FO: 0x0044A590 | RVA: 0x0044B190 | VA: 0x0084B190 | code: same
// called by: r21d_operateSwitch
//======================================================================
void __cdecl r21d_operateSwitch_end(int a1)
{
  uint32_t SndHandleId_3CC; // eax

  CameraControl::Comeback(&CamCtrl, 0);
  SceEventEnd(0);
  if ( (pG->Flags_ROOM_0_174[0] & 0x80000000) != 0 )
  {
    FadeSet(FADE_NO_SYSTEM, 0xFF000000, 0, 0xAu, 0, 0x80000000);
    SubScreenWait(0x14);
    SndHandleId_3CC = g_R21d_work->SndHandleId_3CC;
    if ( SndHandleId_3CC )
      SndStrReq_0(SndHandleId_3CC, 8, 0, 0);
    cSceObj::setEndPos(g_R21d_work->sceObjPtr_3D4);
  }
  if ( a1 == 1 )
  {
    r21d_setEm3();
  }
  else if ( a1 == 2 )
  {
    SceExec(0x14u, r21d_setEmFinal, 0, 0, SCE_PRIO_2, 0);
    r21d_initIronSeal(1);
    EffectEspDelete(ESP_CORE_FLAG_NONE, g_R21d_work->espCoreKind_2D8, 0, 0);
    EffectEspgenDelete(ESP_CORE_FLAG_NONE, g_R21d_work->espCoreKind_2D8, 0);
    EffectEfmDelete(ESP_CORE_FLAG_NONE, g_R21d_work->espCoreKind_2D8, 0);
  }
}

//======================================================================
// r21d_operateSwitch
// FO: 0x00449460 | RVA: 0x0044A060 | VA: 0x0084A060 | address: VERIFIED
// 1.1.0 FO: 0x0044A6D0 | RVA: 0x0044B2D0 | VA: 0x0084B2D0 | code: same
// address taken by: r21d_initSwitch
//======================================================================
void __cdecl r21d_operateSwitch(int a1)
{
  uint32_t v1; // esi
  int8_t Selection; // al
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  ROOM_SAVE_DATA *v4; // eax
  int v5; // esi

  v1 = 0;
  if ( a1 )
  {
    if ( a1 == 1 )
      v1 = 0xF;
  }
  else
  {
    v1 = 0xE;
  }
  SceAtSetEnable(v1, 0);
  SceMesSet(2u, 0, 1, 0x64, 0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D);
  Selection = SceMesGetSelection();
  if ( Selection >= (int)0xFFFFFFFF && (Selection <= 0 || Selection == 2) )
  {
    SceAtSetEnable(v1, 1);
    return;
  }
  if ( a1 )
  {
    if ( a1 == 1 )
    {
      RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
      RoomSavePtr->save_flg_4[0] |= 0x800000u;
    }
  }
  else
  {
    v4 = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
    v4->save_flg_4[0] |= 0x1000000u;
    r21d_setEm4();
  }
  v5 = (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x1000000) != 0;
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x800000) != 0 )
    ++v5;
  g_R21d_work->SndHandleId_3CC = 0;
  pG->Flags_ROOM_0_174[0] &= ~0x80000000;
  SceEventStart(1);
  if ( v5 == 1 )
  {
    g_R21d_work->SndHandleId_3CC = SndStrPlayBlock(1, 0x2E, 0.0);
    r21d_onSwitch(a1, 0);
  }
  else if ( v5 == 2 )
  {
    g_R21d_work->SndHandleId_3CC = SndStrPlayBlock(1, 0x2D, 0.0);
    r21d_onSwitch(a1, 0);
    r21d_irradiateLaser();
    r21d_operateSwitch_end(2);
    return;
  }
  r21d_operateSwitch_end(v5);
}

//======================================================================
// r21d_initSwitch
// FO: 0x00449670 | RVA: 0x0044A270 | VA: 0x0084A270 | address: VERIFIED
// 1.1.0 FO: 0x0044A8E0 | RVA: 0x0044B4E0 | VA: 0x0084B4E0 | code: same
// called by: R21dInit
//======================================================================
void r21d_initSwitch()
{
  cObjScr *ObjPtr; // esi
  cObjScr *v1; // edi
  cObjScr *v2; // eax
  cObjScr *v3; // eax
  cObjScr *v4; // eax
  Vec a_b; // [esp+10h] [ebp-28h] BYREF
  Vec a; // [esp+1Ch] [ebp-1Ch] BYREF
  Vec v7; // [esp+28h] [ebp-10h] BYREF

  g_R21d_work->espCoreKind_2D8 = EspPullCoreKind();
  a.x = -43739.0;
  ObjPtr = SmdGetObjPtr(0x23);
  a.y = 1389.0;
  a.z = -11530.0;
  v7.x = 32504.002;
  v1 = SmdGetObjPtr(0x24);
  v7.y = 5980.0;
  v7.z = 8967.0;
  PSVECSubtract(&a, &ObjPtr->pos_94, &a_b);
  cSceObj::initMove1_pos(&g_R21d_work->sceObj_4DC, ObjPtr, 2, &a_b, 0.0, 0.0);
  PSVECSubtract(&v7, &v1->pos_94, &a_b);
  cSceObj::initMove1_pos(&g_R21d_work->sceObj_5D4, v1, 2, &a_b, 0.0, 0.0);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x1000000) != 0
    && (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x800000) != 0 )
  {
    cLightMgr::offKind(&LightMgr, 1u);
    cLightMgr::offKind(&LightMgr, 2u);
    r21d_onSwitch(0, 1);
    r21d_onSwitch(1, 1);
    EffectEspDelete(ESP_CORE_FLAG_NONE, g_R21d_work->espCoreKind_2D8, 0, 0);
    EffectEspgenDelete(ESP_CORE_FLAG_NONE, g_R21d_work->espCoreKind_2D8, 0);
    EffectEfmDelete(ESP_CORE_FLAG_NONE, g_R21d_work->espCoreKind_2D8, 0);
    r21d_initIronSeal(1);
  }
  else
  {
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x1000000) != 0 )
    {
      r21d_onSwitch(0, 1);
    }
    else
    {
      SceAtDataSet_exec(0xEu, SCE_LEVEL_ANY, 0, r21d_operateSwitch, 0, 1u);
      cLightMgr::offKind(&LightMgr, 1u);
    }
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x800000) != 0 )
    {
      r21d_onSwitch(1, 1);
    }
    else
    {
      SceAtDataSet_exec(0xFu, SCE_LEVEL_ANY, 0, r21d_operateSwitch, (void *)1, 1u);
      cLightMgr::offKind(&LightMgr, 2u);
    }
    if ( SmdGetObjPtr(0x1F) )
    {
      v2 = SmdGetObjPtr(0x1F);
      v2->be_flag_4 |= 2u;
    }
    if ( SmdGetObjPtr(0x20) )
    {
      v3 = SmdGetObjPtr(0x20);
      v3->be_flag_4 |= 2u;
    }
    if ( SmdGetObjPtr(4) )
    {
      v4 = SmdGetObjPtr(4);
      v4->be_flag_4 &= ~2u;
    }
  }
}

//======================================================================
// r21d_checkFence
// FO: 0x004499F0 | RVA: 0x0044A5F0 | VA: 0x0084A5F0 | address: VERIFIED
// 1.1.0 FO: 0x0044AC60 | RVA: 0x0044B860 | VA: 0x0084B860 | code: same
// address taken by: r21d_initFence
//======================================================================
int8_t r21d_checkFence()
{
  int8_t result; // al
  ROOM_SAVE_DATA *RoomSavePtr; // eax

  SceMesSet(3u, 0, 1, 0x64, 0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D);
  result = SceMesGetSelection();
  if ( result < (int)0xFFFFFFFF || result > 0 && result != 2 )
  {
    RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
    RoomSavePtr->save_flg_4[0] |= 0x80000000;
    pG->Flags_KEY_LOCK_2_52F4[0] |= KYF_ST2_23;
    SceAtSetEnable(0x13u, 0);
    pG->Flags_ROOM_0_174[0] &= ~0x80000000;
    SceEventStart(1);
    r21d_moveFence();
    CameraControl::Comeback(&CamCtrl, 0);
    SceEventEnd(0);
    SceAtSetEnable(0x12u, 0);
    SceExec(0x14u, r21d_moveDeathTrap, 0, 6u, SCE_PRIO_2, 0);
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x400000) == 0 )
      SceAtDataSet_exec(0x15u, SCE_LEVEL_ANY, 0, r21d_checkDeathTrapSwitch, 0, 1u);
    return cGameSave::save(&GameSave, pSaveData, 0xFFFFFFFF);
  }
  return result;
}

//======================================================================
// r21d_initFence
// FO: 0x00449B50 | RVA: 0x0044A750 | VA: 0x0084A750 | address: VERIFIED
// 1.1.0 FO: 0x0044ADC0 | RVA: 0x0044B9C0 | VA: 0x0084B9C0 | code: same
// called by: R21dInit
//======================================================================
void r21d_initFence()
{
  cObjScr *ObjPtr; // esi
  cObjScr *v1; // eax
  cModel *v2; // edi
  Vec a3; // [esp+10h] [ebp-10h] BYREF

  a3.x = 0.0;
  a3.y = 2800.0;
  a3.z = 0.0;
  ObjPtr = SmdGetObjPtr(0x13);
  v1 = SmdGetObjPtr(0x21);
  v2 = v1;
  if ( ObjPtr && v1 )
  {
    cSceObj::initMove1_pos(&g_R21d_work->sceObj_E8, ObjPtr, 0x3C, &a3, 20.0, 0.0);
    cSceObj::initMove1_pos(&g_R21d_work->sceObj_1E0, v2, 0x3C, &a3, 20.0, 0.0);
  }
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x80000000) != 0 )
  {
    cSceObj::setReverse(&g_R21d_work->sceObj_E8, 1);
    cSceObj::setReverse(&g_R21d_work->sceObj_1E0, 1);
    SceAtSetEnable(0x12u, 0);
    SceExec(0x14u, r21d_moveDeathTrap, 0, 6u, SCE_PRIO_2, 0);
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x400000) == 0 )
      SceAtDataSet_exec(0x15u, SCE_LEVEL_ANY, 0, r21d_checkDeathTrapSwitch, 0, 1u);
  }
  else
  {
    SceAtDataSet_exec(0x13u, SCE_LEVEL_ANY, 0, r21d_checkFence, 0, 1u);
  }
  r21d_initDeathTrapSwitch();
}

//======================================================================
// R21dInit
// FO: 0x00449D00 | RVA: 0x0044A900 | VA: 0x0084A900 | address: VERIFIED
// 1.1.0 FO: 0x0044AF70 | RVA: 0x0044BB70 | VA: 0x0084BB70 | code: same
// address taken by: prologSt2
//======================================================================
void __cdecl R21dInit()
{
  cObjScr *ObjPtr; // eax
  cModel *v1; // esi
  GLOBAL_WK *v2; // ecx
  uint32_t *pRoom_40; // ecx
  uint8_t EmIdFromList; // al

  g_R21d_work = (R21D_WORK_mb *)mem_calloc(0x6CCu, 0, 0, 1, 0xDu);
  r21d_initEmSet();
  r21d_initSwitch();
  r21d_initFence();
  if ( !SceAtItemFlgCk_0(0x85u) )
  {
    ObjPtr = SmdGetObjPtr(7);
    if ( ObjPtr )
      SceAtSetParent_0(0x17u, ObjPtr, 0);
    SceAtSetEnable(0x85u, 1);
    v1 = SceAtItemModelPtr(0x85u);
    if ( v1 )
    {
      v1->setNoSuspend(v1, 1);
      v1->LightInfo_164.EnableMask_50 |= 0x10u;
    }
  }
  SceAtDataSet_exec(0xCu, SCE_LEVEL_ANY, 0, r21d_checkGrave, 0, 1u);
  v2 = pG;
  if ( pG->prevRoomId_4FB0 == 0x225 && (pG->Flags_SYSTEM_0_54 & (SYS_CONTINUE|SYS_LOAD_GAME)) == 0 )
  {
    SceExec(0x14u, r21d_moveGrave, 0, 0, SCE_PRIO_2, 0);
    v2 = pG;
  }
  pRoom_40 = v2->pRoom_40;
  PlRegistMotion(
    (uint32_t)pRoom_40 + pRoom_40[0x1F],
    (uint32_t)pRoom_40 + pRoom_40[0x20],
    0,
    0,
    0,
    0,
    0,
    0,
    (uint32_t)pRoom_40 + pRoom_40[0x23],
    (uint32_t)pRoom_40 + pRoom_40[0x24],
    (uint32_t)pRoom_40 + pRoom_40[0x25],
    (uint32_t)pRoom_40 + pRoom_40[0x26]);
  SceExec(0x14u, r21d_checkBgmPlay, 0, 0, SCE_PRIO_2, 0);
  EmIdFromList = GetEmIdFromList(0x14u);
  EmReadSearch(EmIdFromList, 0, 0);
}

//======================================================================
// dynInit_flt_87C554_plusPi_700130
// FO: 0x006FF530 | RVA: 0x00700130 | VA: 0x00B00130 | address: VERIFIED
// 1.1.0 FO: 0x00700880 | RVA: 0x00701480 | VA: 0x00B01480 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_87C554_plusPi_700130()
{
  flt_87C554 = flt_825F88 + 3.141592741012573;
}
// 825F88: using guessed type float flt_825F88;
// 87C554: using guessed type float flt_87C554;

