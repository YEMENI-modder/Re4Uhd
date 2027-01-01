// st2/r20e.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 30 | FO 0x0048DB30 .. 0x006FFA50

#include "bio4.h"

// ---- Globals used only by this file ----
_UNKNOWN unk_72D3C8; // weak | EXE VA 0x00B2BE30 (1.1.0: 0x00B2D3C8) VERIFIED
int dword_72D3D4[9] = { 26, 27, 28, 29, 30, 31, 33555457, 117769215, 6 }; // weak | EXE VA 0x00B2BE3C (1.1.0: 0x00B2D3D4) VERIFIED
FENCE20E_DATA stru_826FC0[3] = // EXE VA 0x00C23758 (1.1.0: 0x00C26FC0) VERIFIED
{
  { 55u, 14u, 25u, 7u, 8u, 5u },
  { 56u, 15u, 23u, 3u, 4u, 6u },
  { 57u, 16u, 24u, 5u, 6u, 7u }
};
float flt_82700C = 1.5707964; // weak | EXE VA 0x00C237A4 (1.1.0: 0x00C2700C) VERIFIED
Vec stru_827028 = { 16154.0, 0.0, 29417.0 }; // idb | EXE VA 0x00C237C0 (1.1.0: 0x00C27028) VERIFIED
float flt_87CF20; // weak | EXE VA 0x00C796A0 (1.1.0: 0x00C7CF20) VERIFIED

//======================================================================
// c9puzzle_20e::init
// FO: 0x0048DB30 | RVA: 0x0048E730 | VA: 0x0088E730 | address: VERIFIED
// 1.1.0 FO: 0x0048EDA0 | RVA: 0x0048F9A0 | VA: 0x0088F9A0 | code: same
// called by: r20e_initPuzzle
// call: __thiscall
//======================================================================
void c9puzzle_20e::init(c9puzzle_20e *this)
{
  uint8_t *i;
  Vec *vec2;
  uint8_t *i2;
  cObjScr *ObjPtr;
  float x;
  cObjScr *scrObj;
  uint32_t v8;
  float v9;
  float y;
  float z;
  cObj *objPtr;
  float v13;
  float v14;
  float v15;
  cObj *objPtr2;
  float v17;
  float v18;
  float v19;
  cObj *objPtr3;
  cObj *objPtr4;
  float v22;
  float v23;
  cObj *objPtr5;
  float v25;
  float v26;
  cObj *objPtr6;
  float v28;
  float v29;
  cObj *objPtr7;
  float v31;
  float v32;
  float v33;
  float v34;
  float v35;
  cObj *objPtr8;
  uint8_t *v37;
  int v38;
  Vec *vec3;
  int *v40;
  int *v41;

  vec3 = &this->field_178;
  v40 = (int *)&unk_72D3C8;
  for ( i = this->innerStruct_10[0].unk_4; ; i = v37 )
  {
    vec2 = vec3;
    i2 = i;
    v41 = v40;
    v38 = 3;
    v37 = i + 0x78;
    do
    {
      ObjPtr = SmdGetObjPtr(*v41);
      if ( ObjPtr )
      {
        x = ObjPtr->pos_94.x;
        ObjPtr->be_flag_4 |= 0x20u;
        vec2->x = x;
        vec2->y = ObjPtr->pos_94.y;
        vec2->z = ObjPtr->pos_94.z;
        *((uint32_t *)i2 + 1) = ObjPtr;
        *i2 = 1;
        ObjPtr->be_flag_4 |= 2u;
        *((uint32_t *)i2 + 0xFFFFFFFF) = 0;
      }
      v41 += 3;
      i2 += 0x28;
      vec2 += 4;
      --v38;
    }
    while ( v38 );
    vec3 = (Vec *)((char *)vec3 + 0x10);
    if ( (int)++v40 >= (int)dword_72D3D4 )
      break;
  }
  scrObj = SmdGetObjPtr(0x48);
  this->ObjPtr_C = scrObj;
  if ( scrObj )
  {
    scrObj->be_flag_4 |= 0x20u;
    this->ObjPtr_C->be_flag_4 &= ~2u;
    this->ObjPtr_C->z_mode_12C = 2;
  }
  this->field_8 = 8;
  v8 = this->field_158;
  this->field_154 = 0;
  if ( v8 )
    *(uint32_t *)(v8 + 4) &= ~2u;
  this->field_0 = 2;
  this->field_4 = 2;
  this->field_204 = 0xFF;
  v9 = this->field_178.x;
  y = this->field_178.y;
  z = this->field_178.z;
  this->field_184 = 1;
  objPtr = this->innerStruct_10[1].objPtr_8;
  if ( objPtr )
  {
    objPtr->pos_94.x = v9;
    objPtr->pos_94.y = y;
    objPtr->pos_94.z = z;
  }
  v13 = this->field_1A8.x;
  v14 = this->field_1A8.y;
  v15 = this->field_1A8.z;
  this->field_1B4 = 2;
  objPtr2 = this->innerStruct_10[2].objPtr_8;
  if ( objPtr2 )
  {
    objPtr2->pos_94.x = v13;
    objPtr2->pos_94.y = v14;
    objPtr2->pos_94.z = v15;
  }
  v17 = this->field_1D8.x;
  v18 = this->field_1D8.y;
  v19 = this->field_1D8.z;
  this->field_1E4 = 5;
  objPtr3 = this->innerStruct_10[5].objPtr_8;
  if ( objPtr3 )
  {
    objPtr3->pos_94.x = v17;
    objPtr3->pos_94.y = v18;
    objPtr3->pos_94.z = v19;
  }
  this->field_194 = 4;
  objPtr4 = this->innerStruct_10[4].objPtr_8;
  v22 = this->field_188.y;
  v23 = this->field_188.z;
  if ( objPtr4 )
  {
    objPtr4->pos_94.x = this->field_188.x;
    objPtr4->pos_94.y = v22;
    objPtr4->pos_94.z = v23;
  }
  this->field_1C4 = 0xFF;
  this->field_1F4 = 7;
  objPtr5 = this->innerStruct_10[7].objPtr_8;
  v25 = this->field_1E8.y;
  v26 = this->field_1E8.z;
  if ( objPtr5 )
  {
    objPtr5->pos_94.x = this->field_1E8.x;
    objPtr5->pos_94.y = v25;
    objPtr5->pos_94.z = v26;
  }
  this->field_1A4 = 0;
  objPtr6 = this->innerStruct_10[0].objPtr_8;
  v28 = this->field_198.y;
  v29 = this->field_198.z;
  if ( objPtr6 )
  {
    objPtr6->pos_94.x = this->field_198.x;
    objPtr6->pos_94.y = v28;
    objPtr6->pos_94.z = v29;
  }
  this->field_1D4 = 3;
  objPtr7 = this->innerStruct_10[3].objPtr_8;
  v31 = this->field_1C8.y;
  v32 = this->field_1C8.z;
  if ( objPtr7 )
  {
    objPtr7->pos_94.x = this->field_1C8.x;
    objPtr7->pos_94.y = v31;
    objPtr7->pos_94.z = v32;
  }
  this->field_204 = 6;
  v33 = this->field_1F8.x;
  v34 = this->field_1F8.y;
  v35 = this->field_1F8.z;
  objPtr8 = this->innerStruct_10[6].objPtr_8;
  if ( objPtr8 )
  {
    objPtr8->pos_94.x = v33;
    objPtr8->pos_94.y = v34;
    objPtr8->pos_94.z = v35;
  }
}

//======================================================================
// c9puzzle_20e::a_88FD00
// FO: 0x0048DE90 | RVA: 0x0048EA90 | VA: 0x0088EA90 | address: VERIFIED
// 1.1.0 FO: 0x0048F100 | RVA: 0x0048FD00 | VA: 0x0088FD00 | code: same
// called by: r20e_initPuzzle
// call: __thiscall
//======================================================================
cObj *c9puzzle_20e::a_88FD00(c9puzzle_20e *this)
{
  float x;
  float y;
  cObj *objPtr;
  float z;
  float v5;
  float v6;
  float v7;
  cObj *objPtr2;
  float v9;
  float v10;
  float v11;
  cObj *objPtr3;
  cObj *objPtr4;
  float v14;
  float v15;
  cObj *objPtr5;
  float v17;
  float v18;
  cObj *objPtr6;
  float v20;
  float v21;
  cObj *objPtr7;
  float v23;
  float v24;
  cObj *result;
  float v26;
  float v27;

  x = this->field_178.x;
  y = this->field_178.y;
  this->field_184 = 0;
  objPtr = this->innerStruct_10[0].objPtr_8;
  z = this->field_178.z;
  if ( objPtr )
  {
    objPtr->pos_94.x = x;
    objPtr->pos_94.y = y;
    objPtr->pos_94.z = z;
  }
  v5 = this->field_1A8.x;
  v6 = this->field_1A8.y;
  v7 = this->field_1A8.z;
  this->field_1B4 = 1;
  objPtr2 = this->innerStruct_10[1].objPtr_8;
  if ( objPtr2 )
  {
    objPtr2->pos_94.x = v5;
    objPtr2->pos_94.y = v6;
    objPtr2->pos_94.z = v7;
  }
  v9 = this->field_1D8.x;
  v10 = this->field_1D8.y;
  v11 = this->field_1D8.z;
  this->field_1E4 = 2;
  objPtr3 = this->innerStruct_10[2].objPtr_8;
  if ( objPtr3 )
  {
    objPtr3->pos_94.x = v9;
    objPtr3->pos_94.y = v10;
    objPtr3->pos_94.z = v11;
  }
  this->field_194 = 3;
  objPtr4 = this->innerStruct_10[3].objPtr_8;
  v14 = this->field_188.y;
  v15 = this->field_188.z;
  if ( objPtr4 )
  {
    objPtr4->pos_94.x = this->field_188.x;
    objPtr4->pos_94.y = v14;
    objPtr4->pos_94.z = v15;
  }
  this->field_1C4 = 4;
  objPtr5 = this->innerStruct_10[4].objPtr_8;
  v17 = this->field_1B8.y;
  v18 = this->field_1B8.z;
  if ( objPtr5 )
  {
    objPtr5->pos_94.x = this->field_1B8.x;
    objPtr5->pos_94.y = v17;
    objPtr5->pos_94.z = v18;
  }
  this->field_1F4 = 5;
  objPtr6 = this->innerStruct_10[5].objPtr_8;
  v20 = this->field_1E8.y;
  v21 = this->field_1E8.z;
  if ( objPtr6 )
  {
    objPtr6->pos_94.x = this->field_1E8.x;
    objPtr6->pos_94.y = v20;
    objPtr6->pos_94.z = v21;
  }
  this->field_1A4 = 6;
  objPtr7 = this->innerStruct_10[6].objPtr_8;
  v23 = this->field_198.y;
  v24 = this->field_198.z;
  if ( objPtr7 )
  {
    objPtr7->pos_94.x = this->field_198.x;
    objPtr7->pos_94.y = v23;
    objPtr7->pos_94.z = v24;
  }
  this->field_1D4 = 7;
  result = this->innerStruct_10[7].objPtr_8;
  v26 = this->field_1C8.y;
  v27 = this->field_1C8.z;
  if ( result )
  {
    result->pos_94.x = this->field_1C8.x;
    result->pos_94.y = v26;
    result->pos_94.z = v27;
  }
  this->field_204 = 0xFF;
  return result;
}

//======================================================================
// cFence20e::move
// FO: 0x0048E0E0 | RVA: 0x0048ECE0 | VA: 0x0088ECE0 | address: VERIFIED
// 1.1.0 FO: 0x0048F350 | RVA: 0x0048FF50 | VA: 0x0088FF50 | code: same
// called by: cFence20e::init, r20e_checkSwitch, r20e_checkSwitch_end
// call: __thiscall
//======================================================================
void cFence20e::move(cFence20e *this)
{
  cObj *ObjSmdPtr;
  cObj *ObjSmdPtr2;
  double v4;
  float v5;

  ObjSmdPtr = this->ObjSmdPtr_0;
  if ( this->ObjSmdPtr_0 && this->isActive_6 )
  {
    if ( this->field_4 )
    {
      ObjSmdPtr->pos_94.y = ObjSmdPtr->pos_94.y + 50.0;
      ObjSmdPtr2 = this->ObjSmdPtr_0;
      v4 = this->ObjSmd_posY_8 + 2200.0;
      if ( this->ObjSmdPtr_0->pos_94.y > v4 || this->field_5 )
      {
        ObjSmdPtr2->pos_94.y = v4;
        SceAtSetEnable(this->sce_at_no_10, 0);
        this->isActive_6 = 0;
        this->field_5 = 0;
        return;
      }
    }
    else
    {
      v5 = this->field_C + 20.0;
      this->field_C = v5;
      ObjSmdPtr->pos_94.y = ObjSmdPtr->pos_94.y - v5;
      if ( this->ObjSmd_posY_8 > (double)this->ObjSmdPtr_0->pos_94.y || this->field_5 )
      {
        this->ObjSmdPtr_0->pos_94.y = this->ObjSmd_posY_8;
        this->isActive_6 = 0;
        this->field_5 = 0;
        return;
      }
    }
    this->field_5 = 0;
  }
}

//======================================================================
// cFence20e::set
// FO: 0x0048E1E0 | RVA: 0x0048EDE0 | VA: 0x0088EDE0 | address: VERIFIED
// 1.1.0 FO: 0x0048F450 | RVA: 0x00490050 | VA: 0x00890050 | code: same
// called by: cFence20e::init, r20e_checkSwitch
// call: __thiscall
//======================================================================
void cFence20e::set(cFence20e *this, bool a2, bool a3)
{
  this->field_5 = a3;
  if ( this->field_4 != a2 )
  {
    this->field_4 = a2;
    this->field_C = 0.0;
    this->isActive_6 = 1;
    if ( a2 )
    {
      RoomFlagSet_mb(this->roomSaveFlagIdx_20, pG->curRoomId_4FAC);
      EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, this->field_18, ESP_CORE_FLAG_NO_SUSPEND, g_R20e_work->espCoreKind_29C, 0, 0);
    }
    else
    {
      SceAtSetEnable(this->sce_at_no_10, 1);
      RoomFlagUnset_mb(this->roomSaveFlagIdx_20, pG->curRoomId_4FAC);
      EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, this->field_1C, ESP_CORE_FLAG_NO_SUSPEND, g_R20e_work->espCoreKind_29C, 0, 0);
    }
  }
}

//======================================================================
// cFence20e::check
// FO: 0x0048E2E0 | RVA: 0x0048EEE0 | VA: 0x0088EEE0 | address: VERIFIED
// 1.1.0 FO: 0x0048F550 | RVA: 0x00490150 | VA: 0x00890150 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
bool cFence20e::check(cFence20e *this)
{
  return this->field_4;
}

//======================================================================
// cFence20e::checkActive
// FO: 0x0048E2F0 | RVA: 0x0048EEF0 | VA: 0x0088EEF0 | address: VERIFIED
// 1.1.0 FO: 0x0048F560 | RVA: 0x00490160 | VA: 0x00890160 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
bool cFence20e::checkActive(cFence20e *this)
{
  return this->isActive_6;
}

//======================================================================
// cFence20e::getCamNo
// FO: 0x0048E300 | RVA: 0x0048EF00 | VA: 0x0088EF00 | address: VERIFIED
// 1.1.0 FO: 0x0048F570 | RVA: 0x00490170 | VA: 0x00890170 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
uint32_t cFence20e::getCamNo(cFence20e *this)
{
  return this->cam_no_14;
}

//======================================================================
// cFence20e::init
// FO: 0x0048E310 | RVA: 0x0048EF10 | VA: 0x0088EF10 | address: VERIFIED
// 1.1.0 FO: 0x0048F580 | RVA: 0x00490180 | VA: 0x00890180 | code: same
// called by: r20e_initMaze
// call: __thiscall
//======================================================================
void cFence20e::init(cFence20e *this, FENCE20E_DATA *fence20e)
{
  cObjScr *ObjPtr;
  cObj *ObjSmdPtr;
  int roomSaveFlagIdx;
  uint16_t curRoomId;
  uint32_t roomSaveFlagIdx2;

  ObjPtr = SmdGetObjPtr(fence20e->field_0);
  this->ObjSmdPtr_0 = ObjPtr;
  if ( ObjPtr )
  {
    ObjPtr->be_flag_4 |= 0x20u;
    ObjSmdPtr = this->ObjSmdPtr_0;
    this->field_4 = 0;
    this->isActive_6 = 0;
    this->ObjSmd_posY_8 = ObjSmdPtr->pos_94.y;
    this->sce_at_no_10 = fence20e->sce_at_no_4;
    this->cam_no_14 = fence20e->cam_no_8;
    this->field_5 = 0;
    this->roomSaveFlagIdx_20 = fence20e->roomSaveFlagIdx_14;
    this->field_18 = fence20e->field_C;
    roomSaveFlagIdx = this->roomSaveFlagIdx_20;
    this->field_1C = fence20e->field_10;
    curRoomId = pG->curRoomId_4FAC;
    if ( roomSaveFlagIdx >= 0x20 )
    {
      OSReport("HALT %s(%d)\n", "c:\\dev\\bio4_pc\\project\\bio4pc\\src\\flag_rsf.h", 0x19);
      MEMORY[0x11111111] = 0;
    }
    if ( ((0x80000000 >> (roomSaveFlagIdx & 0x1F))
        & cRoomData::getRoomSavePtr(&RoomData, curRoomId)->save_flg_4[(uint32_t)roomSaveFlagIdx >> 5]) != 0 )
    {
      this->field_5 = 1;
      if ( !this->field_4 )
      {
        roomSaveFlagIdx2 = this->roomSaveFlagIdx_20;
        this->field_C = 0.0;
        this->field_4 = 1;
        this->isActive_6 = 1;
        RoomFlagSet_mb(roomSaveFlagIdx2, pG->curRoomId_4FAC);
        EstSet_0(
          0,
          0xFFFFFFFF,
          0,
          0,
          1u,
          this->field_18,
          ESP_CORE_FLAG_NO_SUSPEND,
          g_R20e_work->espCoreKind_29C,
          0,
          0);
        cFence20e::move(this);
        return;
      }
    }
    else
    {
      cFence20e::set(this, 0, 1);
    }
    cFence20e::move(this);
  }
}

//======================================================================
// r20e_getFenceNo
// FO: 0x0048E490 | RVA: 0x0048F090 | VA: 0x0088F090 | address: VERIFIED
// 1.1.0 FO: 0x0048F700 | RVA: 0x00490300 | VA: 0x00890300 | code: same
// called by: nobody found
// call: __fastcall
//======================================================================
int r20e_getFenceNo(uint32_t *a1, uint32_t *a2, int a3)
{
  int result;

  result = a3;
  if ( a3 )
  {
    result = a3 - 1;
    if ( a3 == 1 )
    {
      *a2 = 1;
      *a1 = 2;
    }
    else
    {
      result = a3 - 2;
      if ( a3 == 2 )
      {
        *a2 = 2;
        *a1 = 0;
      }
    }
  }
  else
  {
    *a2 = 0;
    *a1 = 2;
  }
  return result;
}

//======================================================================
// r20e_checkSwitch_end
// FO: 0x0048E4E0 | RVA: 0x0048F0E0 | VA: 0x0088F0E0 | address: VERIFIED
// 1.1.0 FO: 0x0048F750 | RVA: 0x00490350 | VA: 0x00890350 | code: same
// called by: r20e_checkSwitch
//======================================================================
void r20e_checkSwitch_end(void *a1)
{
  int v1;
  int v2;
  int v3;
  bool flag;
  cFence20e *p_fences;
  int roomSaveFlagIdx;
  cFence20e *p_fences2;
  uint32_t sce_at_no;
  uint32_t SndHandleId;

  v1 = 0;
  v2 = 0;
  if ( !a1 )
  {
    v1 = 0;
    goto LABEL_7;
  }
  if ( a1 == (void *)1 )
  {
    v1 = 1;
LABEL_7:
    v2 = 2;
    goto LABEL_8;
  }
  if ( a1 == (void *)2 )
    v1 = 2;
LABEL_8:
  v3 = v1;
  flag = g_R20e_work->fences_22C[v1].field_4;
  p_fences = &g_R20e_work->fences_22C[v1];
  g_R20e_work->fences_22C[v1].field_5 = 1;
  if ( !flag )
  {
    roomSaveFlagIdx = p_fences->roomSaveFlagIdx_20;
    p_fences->field_C = 0.0;
    p_fences->field_4 = 1;
    p_fences->isActive_6 = 1;
    RoomFlagSet_mb(roomSaveFlagIdx, pG->curRoomId_4FAC);
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, p_fences->field_18, ESP_CORE_FLAG_NO_SUSPEND, g_R20e_work->espCoreKind_29C, 0, 0);
  }
  cFence20e::move(&g_R20e_work->fences_22C[v3]);
  flag = !g_R20e_work->fences_22C[v2].field_4;
  p_fences2 = &g_R20e_work->fences_22C[v2];
  g_R20e_work->fences_22C[v2].field_5 = 1;
  if ( !flag )
  {
    sce_at_no = p_fences2->sce_at_no_10;
    p_fences2->field_C = 0.0;
    p_fences2->field_4 = 0;
    p_fences2->isActive_6 = 1;
    SceAtSetEnable(sce_at_no, 1);
    RoomFlagUnset_mb(p_fences2->roomSaveFlagIdx_20, pG->curRoomId_4FAC);
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, p_fences2->field_1C, ESP_CORE_FLAG_NO_SUSPEND, g_R20e_work->espCoreKind_29C, 0, 0);
  }
  cFence20e::move(&g_R20e_work->fences_22C[v2]);
  EffectEspDelete(ESP_CORE_FLAG_NONE, g_R20e_work->espCoreKind_29C, 0, 0);
  EffectEspgenDelete(ESP_CORE_FLAG_NONE, g_R20e_work->espCoreKind_29C, 0);
  EffectEfmDelete(ESP_CORE_FLAG_NONE, g_R20e_work->espCoreKind_29C, 0);
  SndHandleId = g_R20e_work->SndHandleId_2A0;
  if ( SndHandleId )
    SndStop(SndHandleId, 0);
  pPL->setNoSuspend(pPL, 0);
  CameraControl::Comeback(&CamCtrl, 0);
  SceEventEnd(0);
}

//======================================================================
// r20e_checkSwitch
// FO: 0x0048E720 | RVA: 0x0048F320 | VA: 0x0088F320 | address: VERIFIED
// 1.1.0 FO: 0x0048F990 | RVA: 0x00490590 | VA: 0x00890590 | code: same
// address taken by: r20e_initMaze
//======================================================================
void r20e_checkSwitch(void *param)
{
  int Selection;
  int v2;
  int v3;
  R20E_WORK_mb *r20eWork;
  int v5;
  uint32_t sndCallRet;
  R20E_WORK_mb *r20eWork2;
  cFence20e *p_fences;
  bool flag;
  int roomSaveFlagIdx;
  R20E_WORK_mb *i;
  int v12;
  uint32_t sndCallRet2;
  R20E_WORK_mb *r20eWork3;
  R20E_WORK_mb *j;

  SceMesSet(3u, 0, 1, 0x64, 0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D);
  Selection = SceMesGetSelection();
  if ( (char)Selection >= (int)0xFFFFFFFF && (Selection <= 0 || Selection == 2) )
    return;
  v2 = 0;
  v3 = 0;
  if ( param )
  {
    if ( param != (void *)1 )
    {
      if ( param == (void *)2 )
        v3 = 2;
      goto LABEL_11;
    }
    v3 = 1;
  }
  else
  {
    v3 = 0;
  }
  v2 = 2;
LABEL_11:
  SndCall(6u, 2u, 0, 0, 0, 0);
  SceEventStart(1);
  g_R20e_work->SndHandleId_2A0 = 0;
  SceSetEventCancel(1, r20e_checkSwitch_end, param, 0xFFFFFFFF, 1);
  pPL->setNoSuspend(pPL, 1);
  r20eWork = g_R20e_work;
  v5 = v3;
  if ( !g_R20e_work->fences_22C[v3].field_4 )
  {
    CameraControl::CutCall(&CamCtrl, g_R20e_work->fences_22C[v3].cam_no_14);
    SceSleep(0xFu);
    sndCallRet = SndCall(6u, 3u, 0, 0, 0, 0);
    r20eWork2 = g_R20e_work;
    p_fences = &g_R20e_work->fences_22C[v5];
    g_R20e_work->SndHandleId_2A0 = sndCallRet;
    flag = p_fences->field_4;
    p_fences->field_5 = 0;
    if ( !flag )
    {
      roomSaveFlagIdx = p_fences->roomSaveFlagIdx_20;
      p_fences->field_C = 0.0;
      p_fences->field_4 = 1;
      p_fences->isActive_6 = 1;
      RoomFlagSet_mb(roomSaveFlagIdx, pG->curRoomId_4FAC);
      EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, p_fences->field_18, ESP_CORE_FLAG_NO_SUSPEND, g_R20e_work->espCoreKind_29C, 0, 0);
      r20eWork2 = g_R20e_work;
    }
    cFence20e::move(&r20eWork2->fences_22C[v5]);
    for ( i = g_R20e_work; g_R20e_work->fences_22C[v5].isActive_6; i = g_R20e_work )
    {
      SceSleep(1u);
      cFence20e::move(&g_R20e_work->fences_22C[v5]);
    }
    SndStop(i->SndHandleId_2A0, 0);
    SndCall(6u, 4u, 0, 0, 0, 0);
    g_R20e_work->SndHandleId_2A0 = 0;
    while ( !CameraControl::IsMotionEnd(&CamCtrl) )
      SceSleep(1u);
    SceSleep(0xFu);
    CameraControl::Comeback(&CamCtrl, 0);
    r20eWork = g_R20e_work;
  }
  v12 = v2;
  if ( r20eWork->fences_22C[v2].field_4 )
  {
    CameraControl::CutCall(&CamCtrl, r20eWork->fences_22C[v2].cam_no_14);
    if ( param == (void *)1 && pPL->pos_94.z < 25200.0 )
    {
      pPL->pos_94.z = 25200.0;
      cModel::setPos(pPL, &pPL->pos_94);
      pPL->be_flag_4 |= 0x200000u;
    }
    SceSleep(0xFu);
    sndCallRet2 = SndCall(6u, 5u, 0, 0, 0, 0);
    r20eWork3 = g_R20e_work;
    g_R20e_work->SndHandleId_2A0 = sndCallRet2;
    cFence20e::set(&r20eWork3->fences_22C[v12], 0, 0);
    cFence20e::move(&g_R20e_work->fences_22C[v12]);
    for ( j = g_R20e_work; g_R20e_work->fences_22C[v12].isActive_6; j = g_R20e_work )
    {
      SceSleep(1u);
      cFence20e::move(&g_R20e_work->fences_22C[v12]);
    }
    SndStop(j->SndHandleId_2A0, 0);
    SndCall(6u, 6u, 0, 0, 0, 0);
    g_R20e_work->SndHandleId_2A0 = 0;
    while ( !CameraControl::IsMotionEnd(&CamCtrl) )
      SceSleep(1u);
    SceSleep(0xFu);
    CameraControl::Comeback(&CamCtrl, 0);
  }
  SceSetEventCancel(0, 0, 0, 0xFFFFFFFF, 1);
  r20e_checkSwitch_end(param);
}

//======================================================================
// r20e_checkEnableSwitch3
// FO: 0x0048EBD0 | RVA: 0x0048F7D0 | VA: 0x0088F7D0 | address: VERIFIED
// 1.1.0 FO: 0x0048FE40 | RVA: 0x00490A40 | VA: 0x00890A40 | code: same
// address taken by: r20e_initMaze
//======================================================================
void r20e_checkEnableSwitch3()
{
  char v0;

  v0 = 0;
  SceAtSetEnable(0xBu, 0);
  SceSleep(1u);
  while ( 1 )
  {
    while ( v0 )
    {
      if ( SceAtCheckHitModel(0x12u, g_R20e_work->emRackPtr_298) )
      {
        SceAtSetEnable(0xBu, 0);
        v0 = 0;
      }
LABEL_7:
      SceSleep(1u);
    }
    if ( SceAtCheckHitModel(0x12u, g_R20e_work->emRackPtr_298) )
      goto LABEL_7;
    SceAtSetEnable(0xBu, 1);
    v0 = 1;
    SceSleep(1u);
  }
}

//======================================================================
// r20e_initMaze
// FO: 0x0048EC80 | RVA: 0x0048F880 | VA: 0x0088F880 | address: VERIFIED
// 1.1.0 FO: 0x0048FEF0 | RVA: 0x00490AF0 | VA: 0x00890AF0 | code: same
// called by: R20eInit
//======================================================================
void r20e_initMaze()
{
  int v0;
  FENCE20E_DATA *fence20e;
  int v2;

  SceAtDataSet_exec(9u, SCE_LEVEL_ANY, 0, r20e_checkSwitch, 0, 1u);
  SceAtDataSet_exec(0xAu, SCE_LEVEL_ANY, 0, r20e_checkSwitch, (void *)1, 1u);
  SceAtDataSet_exec(0xBu, SCE_LEVEL_ANY, 0, r20e_checkSwitch, (void *)2, 1u);
  SceExec(0x14u, r20e_checkEnableSwitch3, 0, 0, SCE_PRIO_2, 0);
  v0 = 0;
  fence20e = stru_826FC0;
  v2 = 3;
  do
  {
    cFence20e::init(&g_R20e_work->fences_22C[v0++], fence20e++);
    --v2;
  }
  while ( v2 );
}

//======================================================================
// r20e_execThrough
// FO: 0x0048ED30 | RVA: 0x0048F930 | VA: 0x0088F930 | address: VERIFIED
// 1.1.0 FO: 0x0048FFA0 | RVA: 0x00490BA0 | VA: 0x00890BA0 | code: same
// address taken by: R20eInit
//======================================================================
void r20e_execThrough(int a1)
{
  Vec *newPos2;
  int v2;
  cPlayer *player;
  cPlayer *player2;
  uint32_t *pRoom;
  uint32_t v6;
  float v7;
  cPlayer *player3;
  float ang_y;
  float x;
  float v11;
  Vec b;
  Vec newAng;

  player3 = pPL;
  cPlayer::beginAction(pPL);
  pPL->atari_2B4.m_flag_1A &= ~0x100u;
  cAtariInfo::setPriority(&pPL->atari_2B4, PRI_LV1);
  cDmgInfo::set(&pPL->m_DmgInfo_328, 0, 0x80u);
  newPos2 = &stru_827028 + 2 * a1;
  cModel::motionSet(pPL, (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x24]), 0xAu, 0, (MOTION_FLAGS_mb)0x201u, 0);
  PSVECSubtract(newPos2, &pPL->pos_94, &b);
  PSVECScale(&b, &b, 0.1);
  v2 = 0xA;
  v7 = Muku2(pPL->ang_A0.y, newPos2[1].x, 3.1415927) * 0.1;
  do
  {
    PSVECAdd(&pPL->pos_94, &b, &pPL->pos_94);
    ang_y = v7 + pPL->ang_A0.y;
    pPL->ang_A0.y = ang_y;
    player = pPL;
    cModel::setPos(pPL, &pPL->pos_94);
    newAng.x = 0.0;
    newAng.y = ang_y;
    newAng.z = 0.0;
    cModel::setAng(player, &newAng);
    SceSleep(1u);
    --v2;
  }
  while ( v2 );
  x = newPos2[1].x;
  player2 = pPL;
  cModel::setPos(pPL, newPos2);
  newAng.x = 0.0;
  newAng.y = x;
  newAng.z = 0.0;
  cModel::setAng(player2, &newAng);
  while ( MotionGetState(pPL) != 4 )
  {
    if ( MotionCheckCrossFrame(&pPL->Motion_1D8, 13.0) && pG->subCostume_4FCB == 2 )
      SndCall(1u, 0x43u, &pPL->pos_94, pPL->id_100, 0, 0);
    SceSleep(1u);
  }
  cModel::motionSet(pPL, (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x25]), 5u, 0, (MOTION_FLAGS_mb)0x205u, 0);
  v11 = newPos2[1].y * newPos2[1].y;
  while ( 1 )
  {
    if ( MotionCheckCrossFrame(&pPL->Motion_1D8, 0.0) )
    {
      SndCall(6u, 0xEu, 0, 0, 0, 0);
      if ( pG->subCostume_4FCB == 2 )
        SndCall(1u, 0x43u, &pPL->pos_94, pPL->id_100, 0, 0);
    }
    if ( MotionCheckCrossFrame(&pPL->Motion_1D8, 10.0) )
    {
      SndCall(6u, 0xDu, 0, 0, 0, 0);
      if ( pG->subCostume_4FCB == 2 )
        SndCall(1u, 0x43u, &pPL->pos_94, pPL->id_100, 0, 0);
    }
    if ( (double)v11 < PSVECSquareDistance(newPos2, &pPL->pos_94) )
      break;
    SceSleep(1u);
  }
  pRoom = pG->pRoom_40;
  if ( pG->plCostume_4FC9 == 2 )
    v6 = pRoom[0x27];
  else
    v6 = pRoom[0x26];
  cModel::motionSet(pPL, (uint16_t *)((char *)pRoom + v6), 0xAu, 0, (MOTION_FLAGS_mb)0x201u, 0);
  while ( MotionGetState(pPL) != 4 )
    SceSleep(1u);
  if ( pG->subCostume_4FCB == 2 )
    SndCall(1u, 0x43u, &pPL->pos_94, pPL->id_100, 0, 0);
  cPlayer::endAction(player3, 8u);
  cDmgInfo::clear(&pPL->m_DmgInfo_328);
  pPL->atari_2B4.m_flag_1A |= 0x100u;
  cAtariInfo::setPriority(&pPL->atari_2B4, PRI_NORMAL);
}

//======================================================================
// r20e_moveCrestDoor
// FO: 0x0048F260 | RVA: 0x0048FE60 | VA: 0x0088FE60 | address: VERIFIED
// 1.1.0 FO: 0x004904D0 | RVA: 0x004910D0 | VA: 0x008910D0 | code: same
// called by: r20d_getSalazarCrest, r20e_checkFinalPieceUse
// address taken by: r20d_getSnakeObject
//======================================================================
void r20e_moveCrestDoor(void *a1, char a2)
{
  cObjScr *ObjPtr;
  cObjScr *scrObj;
  int v4;
  R20E_WORK_mb *r20eWork;
  R20E_WORK_mb *r20eWork2;
  double v7;
  float v8;
  float v9;

  ObjPtr = SmdGetObjPtr(0x16);
  scrObj = ObjPtr;
  if ( ObjPtr )
  {
    ObjPtr->be_flag_4 |= 0x20u;
    if ( (uint8_t)a1 == 1 )
      pG->Flags_KEY_LOCK_1_52F0[0] |= KYF_ST2_12;
    else
      pG->Flags_KEY_LOCK_1_52F0[0] &= ~KYF_ST2_12;
    if ( a2 == 1 )
    {
      g_R20e_work->ObjSmd_0x16_posY_21C = ObjPtr->pos_94.y;
      if ( (uint8_t)a1 == 1 )
      {
        SceAtSetEnable(5u, 0);
        scrObj->pos_94.y = scrObj->pos_94.y + 3000.0;
      }
    }
    else if ( (uint8_t)a1 == 1 )
    {
      EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0, ESP_CORE_FLAG_NO_SUSPEND, g_R20e_work->espCoreKind_29C, 0, 0);
      g_R20e_work->SndHandleId_2A0 = SndCall(6u, 0x24u, 0, 0, 0, 0);
      v4 = 0x4B;
      do
      {
        scrObj->pos_94.y = scrObj->pos_94.y + 40.0;
        SceSleep(1u);
        --v4;
      }
      while ( v4 );
      r20eWork = g_R20e_work;
      scrObj->pos_94.y = g_R20e_work->ObjSmd_0x16_posY_21C + 3000.0;
      SndStop(r20eWork->SndHandleId_2A0, 0);
      SndCall(6u, 0x25u, 0, 0, 0, 0);
      g_R20e_work->SndHandleId_2A0 = 0;
      SceAtSetEnable(5u, 0);
    }
    else
    {
      SceAtSetEnable(5u, 1);
      EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 9u, ESP_CORE_FLAG_NO_SUSPEND, g_R20e_work->espCoreKind_29C, 0, 0);
      SndCall(6u, 0x26u, 0, 0, 0, 0);
      r20eWork2 = g_R20e_work;
      v8 = scrObj->pos_94.y - 0.0;
      scrObj->pos_94.y = v8;
      v7 = v8;
      v9 = 0.0 + 15.0;
      if ( r20eWork2->ObjSmd_0x16_posY_21C <= v7 )
      {
        do
        {
          SceSleep(1u);
          r20eWork2 = g_R20e_work;
          scrObj->pos_94.y = scrObj->pos_94.y - v9;
          v9 = v9 + 15.0;
        }
        while ( r20eWork2->ObjSmd_0x16_posY_21C <= (double)scrObj->pos_94.y );
      }
      scrObj->pos_94.y = r20eWork2->ObjSmd_0x16_posY_21C;
      SndCall(6u, 0x27u, 0, 0, 0, 0);
    }
  }
}

//======================================================================
// r20d_moveArmorStatue
// FO: 0x0048F510 | RVA: 0x00490110 | VA: 0x00890110 | address: VERIFIED
// 1.1.0 FO: 0x00490780 | RVA: 0x00491380 | VA: 0x00891380 | code: same
// called by: R20eInit, r20d_getSalazarCrest
//======================================================================
cObjScr *r20d_moveArmorStatue(char a1)
{
  cObjScr *ObjPtr;
  cObjScr *result;
  cObjScr *scrObj;
  double v4;
  int v5;
  double v6;
  float v7;

  ObjPtr = SmdGetObjPtr(0x23);
  result = SmdGetObjPtr(0x24);
  scrObj = result;
  if ( ObjPtr && result )
  {
    v4 = flt_827024;
    ObjPtr->be_flag_4 |= 0x20u;
    result->be_flag_4 |= 0x20u;
    v7 = v4 / 90.0;
    if ( a1 == 1 )
    {
      result = (cObjScr *)ObjPtr->childParts_F4;
      result->ang_A0.y = v4;
      scrObj->childParts_F4->ang_A0.y = v4;
    }
    else
    {
      EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 1u, ESP_CORE_FLAG_NO_SUSPEND, g_R20e_work->espCoreKind_29C, 0, 0);
      g_R20e_work->SndHandleId_2A0 = SndCall(6u, 7u, 0, 0, 0, 0);
      v5 = 0x5A;
      do
      {
        ObjPtr->childParts_F4->ang_A0.y = ObjPtr->childParts_F4->ang_A0.y + v7;
        scrObj->childParts_F4->ang_A0.y = v7 + scrObj->childParts_F4->ang_A0.y;
        SceSleep(1u);
        --v5;
      }
      while ( v5 );
      v6 = flt_827024;
      ObjPtr->childParts_F4->ang_A0.y = flt_827024;
      result = (cObjScr *)scrObj->childParts_F4;
      result->ang_A0.y = v6;
    }
  }
  return result;
}

//======================================================================
// r20e_startArmor
// FO: 0x0048F680 | RVA: 0x00490280 | VA: 0x00890280 | address: VERIFIED
// 1.1.0 FO: 0x004908F0 | RVA: 0x004914F0 | VA: 0x008914F0 | code: same
// called by: R20eInit, r20d_getSnakeObject
//======================================================================
void r20e_startArmor()
{
  cEmWrap v0;
  cEmWrap v1;
  cEmWrap v2;
  cEmWrap v3;
  cEmWrap v4;
  cEmWrap v5;
  cEmWrap v6;

  cEmWrap::cEmWrap(&v6);
  cEmWrap::cEmWrap(&v5);
  cEmWrap::cEmWrap(&v4);
  cEmWrap::cEmWrap(&v3);
  cEmWrap::cEmWrap(&v2);
  cEmWrap::cEmWrap(&v1);
  cEmWrap::cEmWrap(&v0);
  cEmWrap::setPtr(&v6, 0xBD, 3, 0);
  cEmWrap::setPtr(&v5, 0xBE, 3, 0);
  cEmWrap::setPtr(&v4, 0xBF, 3, 0);
  cEmWrap::setPtr(&v3, 0xC0, 3, 0);
  cEmWrap::setPtr(&v2, 0xC1, 3, 0);
  cEmWrap::setPtr(&v1, 0xC2, 3, 0);
  cEmWrap::setPtr(&v0, 0xB2, 3, 0);
  cEmWrap::setFlag(&v5, 1);
  SceAtSetEnable(0x13u, 0);
  if ( pG->gameDifficulty_847C >= DIFFICULTY_MEDIUM )
  {
    cEmWrap::setFlag(&v6, 1);
    cEmWrap::setFlag(&v4, 1);
    cEmWrap::setFlag(&v3, 1);
    SceAtSetEnable(0x14u, 0);
    SceAtSetEnable(0x15u, 0);
    SceAtSetEnable(0x16u, 0);
  }
  cEmWrap::setBeFlag(&v6, 0x10000, 1);
  cEmWrap::setBeFlag(&v5, 0x10000, 1);
  cEmWrap::setBeFlag(&v4, 0x10000, 1);
  cEmWrap::setBeFlag(&v3, 0x10000, 1);
  cEmWrap::setBeFlag(&v2, 0x10000, 1);
  cEmWrap::setBeFlag(&v1, 0x10000, 1);
  cEmWrap::setBeFlag(&v0, 0x10000, 1);
}

//======================================================================
// r20e_checkFinalPieceUse_end
// FO: 0x0048F870 | RVA: 0x00490470 | VA: 0x00890470 | address: VERIFIED
// 1.1.0 FO: 0x00490AE0 | RVA: 0x004916E0 | VA: 0x008916E0 | code: same
// called by: r20e_checkFinalPieceUse
//======================================================================
void r20e_checkFinalPieceUse_end()
{
  uint32_t SndHandleId;
  cObjScr *ObjPtr;

  if ( (pG->Flags_ROOM_0_174[0] & 0x80000000) != 0 )
  {
    EffectEspDelete(ESP_CORE_FLAG_NONE, g_R20e_work->espCoreKind_29C, 0, 0);
    EffectEspgenDelete(ESP_CORE_FLAG_NONE, g_R20e_work->espCoreKind_29C, 0);
    EffectEfmDelete(ESP_CORE_FLAG_NONE, g_R20e_work->espCoreKind_29C, 0);
    SndHandleId = g_R20e_work->SndHandleId_2A0;
    if ( SndHandleId )
      SndStop(SndHandleId, 0);
    SceAtSetEnable(5u, 0);
    ObjPtr = SmdGetObjPtr(0x16);
    if ( ObjPtr )
      ObjPtr->pos_94.y = g_R20e_work->ObjSmd_0x16_posY_21C + 3000.0;
  }
  CameraControl::Comeback(&CamCtrl, 0);
  SceEventEnd(0);
}

//======================================================================
// r20e_checkFinalPieceUse
// FO: 0x0048F960 | RVA: 0x00490560 | VA: 0x00890560 | address: VERIFIED
// 1.1.0 FO: 0x00490BD0 | RVA: 0x004917D0 | VA: 0x008917D0 | code: same
// address taken by: r20d_checkPuzzle, r20e_initPuzzle
//======================================================================
void r20e_checkFinalPieceUse()
{
  ROOM_SAVE_DATA *RoomSavePtr;
  c9puzzle_20e_innerStruct10 *p_innerStruct;
  cObj *objPtr;

  SceAtSetEnable(0xDu, 1);
  while ( !cItemMgr::check(&ItemMgr, ITEM_PIECE_OF_SLATE) )
    SceSleep(1u);
  SceEventStart(0);
  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x8000000u;
  SceAtSetEnable(5u, 0);
  SceAtSetEnable(1u, 0);
  SceAtSetEnable(0x11u, 0);
  CameraControl::CutCall(&CamCtrl, 5);
  SceSleep(0x1Eu);
  SceMesSet(2u, 0x30u, 1, 0x64, 0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D);
  SndCall(6u, 1u, 0, 0, 0, 0);
  p_innerStruct = &g_R20e_work->puzzle_14.innerStruct_10[g_R20e_work->puzzle_14.field_8];
  p_innerStruct->unk_4[0] = 1;
  objPtr = p_innerStruct->objPtr_8;
  if ( objPtr )
    objPtr->be_flag_4 |= 2u;
  SceSleep(0x1Eu);
  SceMesWait();
  g_R20e_work->SndHandleId_2A0 = 0;
  SceSetEventCancel(1, r20e_checkFinalPieceUse_end, 0, 0, 1);
  CameraControl::CutCall(&CamCtrl, 6);
  r20e_moveCrestDoor((void *)1, 0);
  while ( !CameraControl::IsMotionEnd(&CamCtrl) )
    SceSleep(1u);
  SceSetEventCancel(0, 0, 0, 0xFFFFFFFF, 1);
  r20e_checkFinalPieceUse_end();
}

//======================================================================
// r20d_checkPuzzle2
// FO: 0x0048FB30 | RVA: 0x00490730 | VA: 0x00890730 | address: VERIFIED
// 1.1.0 FO: 0x00490DA0 | RVA: 0x004919A0 | VA: 0x008919A0 | code: same
// address taken by: r20d_checkPuzzle, r20e_initPuzzle
//======================================================================
void r20d_checkPuzzle2()
{
  if ( cItemMgr::num_0(&ItemMgr, ITEM_PIECE_OF_SLATE) )
  {
    SceEventStart(0);
    CameraControl::CutCall(&CamCtrl, 5);
    SceSleep(0x14u);
    SubScreenOpen(SS_OPEN_ITEM, SS_ATTR_EVENT);
    SceEventEnd(0);
  }
  else
  {
    SceUpCut(1, 5, 0xFFFFFFFF, UP_CUT_ATTR_NONE);
  }
}

//======================================================================
// r20d_checkPuzzle
// FO: 0x0048FBA0 | RVA: 0x004907A0 | VA: 0x008907A0 | address: VERIFIED
// 1.1.0 FO: 0x00490E10 | RVA: 0x00491A10 | VA: 0x00891A10 | code: same
// address taken by: r20e_initPuzzle
//======================================================================
void r20d_checkPuzzle()
{
  int8_t Selection;
  c9puzzle_20e *p_puzzle;
  uint8_t *v2;
  int v3;
  int v4;
  uint8_t *v5;
  cObj *ObjPtr;
  int v7;
  ROOM_SAVE_DATA *RoomSavePtr;
  cObj *ObjPtr2;
  float v10;
  double v11;
  cObj *ObjPtr3;
  float v13;
  uint8_t *v14;

  SceEventStart(0);
  CameraControl::CutCall(&CamCtrl, 5);
  SceSleep(1u);
  SceMesSet(0, 0x200u, 1, 0x64, 0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D);
  Selection = SceMesGetSelection();
  uiActive = 1;
  if ( Selection == 0xFFFFFFFF || Selection == 2 )
  {
    uiActive = 0;
  }
  else
  {
    while ( 2 )
    {
      p_puzzle = &g_R20e_work->puzzle_14;
      v2 = &g_R20e_work->puzzle_14.field_184;
      v3 = 0;
      v14 = &g_R20e_work->puzzle_14.field_184;
LABEL_5:
      v4 = 0;
      v5 = (char *)&unk_72D3F8 + v3;
      while ( *v2 == *v5 )
      {
        ++v4;
        v2 += 0x30;
        v5 += 3;
        if ( v4 >= 3 )
        {
          ++v3;
          v2 = v14 + 0x10;
          v14 += 0x10;
          if ( v3 < 3 )
            goto LABEL_5;
          uiActive = 0;
          ObjPtr = g_R20e_work->puzzle_14.ObjPtr_C;
          if ( ObjPtr )
            ObjPtr->be_flag_4 &= ~2u;
          v7 = 0x1E;
          do
          {
            c9puzzle_20e::sub_88F4B0(&g_R20e_work->puzzle_14);
            SceSleep(1u);
            --v7;
          }
          while ( v7 );
          RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
          RoomSavePtr->save_flg_4[0] |= 0x10000000u;
          SceAtDataSet_exec(1u, SCE_LEVEL_ANY, 0, r20d_checkPuzzle2, 0, 1u);
          SceExec(0x14u, r20e_checkFinalPieceUse, 0, 0, SCE_PRIO_2, 0);
          SceMesSet(
            1u,
            0,
            1,
            0x64,
            0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D);
          goto LABEL_22;
        }
      }
      c9puzzle_20e::a_88F380(&g_R20e_work->puzzle_14);
      ObjPtr2 = p_puzzle->ObjPtr_C;
      if ( ObjPtr2 )
      {
        v10 = *(&p_puzzle->field_178.z + 0xC * p_puzzle->field_0 + 4 * p_puzzle->field_4);
        v11 = *(&p_puzzle->field_178.y + 0xC * p_puzzle->field_0 + 4 * p_puzzle->field_4) + 10.0;
        ObjPtr2->pos_94.x = *(&p_puzzle->field_178.x + 0xC * p_puzzle->field_0 + 4 * p_puzzle->field_4);
        v13 = v11;
        ObjPtr2->pos_94.y = v13;
        ObjPtr2->pos_94.z = v10;
        p_puzzle->ObjPtr_C->be_flag_4 |= 2u;
      }
      if ( !c9puzzle_20e::sub_88F4B0(p_puzzle) )
        c9puzzle_20e::sub_88F590(p_puzzle);
      if ( !KeyTrgCheck_0(KEY_CANCEL) )
      {
        SceSleep(1u);
        continue;
      }
      break;
    }
    uiActive = 0;
    ObjPtr3 = g_R20e_work->puzzle_14.ObjPtr_C;
    if ( ObjPtr3 )
      ObjPtr3->be_flag_4 &= ~2u;
  }
LABEL_22:
  CameraControl::Comeback(&CamCtrl, 0);
  SceEventEnd(0);
}

//======================================================================
// r20e_initPuzzle
// FO: 0x0048FE60 | RVA: 0x00490A60 | VA: 0x00890A60 | address: VERIFIED
// 1.1.0 FO: 0x004910D0 | RVA: 0x00491CD0 | VA: 0x00891CD0 | code: same
// called by: R20eInit
//======================================================================
void r20e_initPuzzle()
{
  cObjScr *scrObj;
  cObjScr *scrObj2;
  c9puzzle_20e_innerStruct10 *p_innerStruct;
  cObj *objPtr;
  cObjScr *ObjPtr;
  cObjScr *scrObj3;

  c9puzzle_20e::init(&g_R20e_work->puzzle_14);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x10000000) != 0 )
  {
    c9puzzle_20e::sub_88FD00(&g_R20e_work->puzzle_14);
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x8000000) != 0 )
    {
      p_innerStruct = &g_R20e_work->puzzle_14.innerStruct_10[g_R20e_work->puzzle_14.field_8];
      p_innerStruct->unk_4[0] = 1;
      objPtr = p_innerStruct->objPtr_8;
      if ( objPtr )
        objPtr->be_flag_4 |= 2u;
      ObjPtr = SmdGetObjPtr(0x16);
      scrObj3 = ObjPtr;
      if ( ObjPtr )
      {
        ObjPtr->be_flag_4 |= 0x20u;
        pG->Flags_KEY_LOCK_1_52F0[0] |= KYF_ST2_12;
        g_R20e_work->ObjSmd_0x16_posY_21C = ObjPtr->pos_94.y;
        SceAtSetEnable(5u, 0);
        scrObj3->pos_94.y = scrObj3->pos_94.y + 3000.0;
      }
      SceAtSetEnable(0x11u, 0);
    }
    else
    {
      SceAtDataSet_exec(1u, SCE_LEVEL_ANY, 0, r20d_checkPuzzle2, 0, 1u);
      SceExec(0x14u, r20e_checkFinalPieceUse, 0, 0, SCE_PRIO_2, 0);
      scrObj2 = SmdGetObjPtr(0x16);
      if ( scrObj2 )
      {
        scrObj2->be_flag_4 |= 0x20u;
        pG->Flags_KEY_LOCK_1_52F0[0] &= ~KYF_ST2_12;
        g_R20e_work->ObjSmd_0x16_posY_21C = scrObj2->pos_94.y;
      }
    }
  }
  else
  {
    SceAtDataSet_exec(1u, SCE_LEVEL_ANY, 0, r20d_checkPuzzle, 0, 1u);
    SceAtSetEnable(0xDu, 0);
    scrObj = SmdGetObjPtr(0x16);
    if ( scrObj )
    {
      scrObj->be_flag_4 |= 0x20u;
      pG->Flags_KEY_LOCK_1_52F0[0] &= ~KYF_ST2_12;
      g_R20e_work->ObjSmd_0x16_posY_21C = scrObj->pos_94.y;
    }
  }
}

//======================================================================
// r20e_openBox_main
// FO: 0x00490060 | RVA: 0x00490C60 | VA: 0x00890C60 | address: VERIFIED
// 1.1.0 FO: 0x004912D0 | RVA: 0x00491ED0 | VA: 0x00891ED0 | code: same
// called by: r20d_getSnakeObject, r20e_openBox, r20e_openedBox
//======================================================================
void r20e_openBox_main(int a1, char a2)
{
  cObjScr *ObjPtr;
  cObjScr *scrObj;
  int v4;
  Vec dst;
  Vec b;

  b.x = 0.0;
  b.y = 0.0;
  b.z = 0.0;
  if ( a1 )
  {
    if ( a1 != 1 )
    {
      SceExit();
      return;
    }
    ObjPtr = SmdGetObjPtr(0x24);
    b.x = -1.3;
  }
  else
  {
    ObjPtr = SmdGetObjPtr(0xF);
    b.z = -1.7;
  }
  scrObj = ObjPtr;
  if ( ObjPtr )
  {
    ObjPtr->be_flag_4 |= 0x20u;
    if ( a2 == 1 )
    {
      PSVECAdd(&ObjPtr->childParts_F4->ang_A0, &b, &ObjPtr->childParts_F4->ang_A0);
    }
    else
    {
      PSVECScale(&b, &dst, 0.033333335);
      SndCall(6u, 0x5Bu, 0, 0, 0, 0);
      v4 = 0x1E;
      do
      {
        PSVECAdd(&scrObj->childParts_F4->ang_A0, &dst, &scrObj->childParts_F4->ang_A0);
        SceSleep(1u);
        --v4;
      }
      while ( v4 );
    }
  }
}

//======================================================================
// r20e_openedBox
// FO: 0x004901B0 | RVA: 0x00490DB0 | VA: 0x00890DB0 | address: VERIFIED
// 1.1.0 FO: 0x00491420 | RVA: 0x00492020 | VA: 0x00892020 | code: same
// address taken by: R20eInit
//======================================================================
void r20e_openedBox(int a1)
{
  r20e_openBox_main(a1, 1);
}

//======================================================================
// r20e_openBox
// FO: 0x004901D0 | RVA: 0x00490DD0 | VA: 0x00890DD0 | address: VERIFIED
// 1.1.0 FO: 0x00491440 | RVA: 0x00492040 | VA: 0x00892040 | code: same
// address taken by: R20eInit
//======================================================================
void r20e_openBox(int a1)
{
  r20e_openBox_main(a1, 0);
}

//======================================================================
// r20e_openShelf_main
// FO: 0x004901F0 | RVA: 0x00490DF0 | VA: 0x00890DF0 | address: VERIFIED
// 1.1.0 FO: 0x00491460 | RVA: 0x00492060 | VA: 0x00892060 | code: same
// called by: r20e_openShelf, r20e_openedShelf
// call: void __usercall r20e_openShelf_main(uint32_t a1@<eax>, char a2)
//======================================================================
void r20e_openShelf_main(uint32_t a1, char a2)
{
  cObjScr *ObjPtr;
  cObjScr *scrObj;
  cObjScr *scrObj2;
  cObjScr *scrObj3;
  int v6;
  int idx2;

  if ( a1 )
  {
    if ( a1 != 1 )
    {
      SceExit();
      return;
    }
    ObjPtr = SmdGetObjPtr(0x14);
    idx2 = 0x15;
  }
  else
  {
    ObjPtr = SmdGetObjPtr(0x13);
    idx2 = 0x12;
  }
  scrObj = ObjPtr;
  scrObj2 = SmdGetObjPtr(idx2);
  scrObj3 = scrObj2;
  if ( scrObj && scrObj2 )
  {
    scrObj->be_flag_4 |= 0x20u;
    scrObj2->be_flag_4 |= 0x20u;
    if ( a2 == 1 )
    {
      scrObj->childParts_F4->ang_A0.y = 2.22;
      scrObj2->childParts_F4->ang_A0.y = -2.22;
    }
    else
    {
      SndCall(6u, 0x19u, 0, 0, 0, 0);
      v6 = 0x1E;
      do
      {
        scrObj->childParts_F4->ang_A0.y = scrObj->childParts_F4->ang_A0.y + 0.07400000095367432;
        scrObj3->childParts_F4->ang_A0.y = scrObj3->childParts_F4->ang_A0.y - 0.07400000095367432;
        SceSleep(1u);
        --v6;
      }
      while ( v6 );
    }
  }
}

//======================================================================
// r20e_openedShelf
// FO: 0x00490310 | RVA: 0x00490F10 | VA: 0x00890F10 | address: VERIFIED
// 1.1.0 FO: 0x00491580 | RVA: 0x00492180 | VA: 0x00892180 | code: same
// address taken by: R20eInit
//======================================================================
void r20e_openedShelf(uint32_t a1)
{
  r20e_openShelf_main(a1, 1);
}

//======================================================================
// r20e_openShelf
// FO: 0x00490330 | RVA: 0x00490F30 | VA: 0x00890F30 | address: VERIFIED
// 1.1.0 FO: 0x004915A0 | RVA: 0x004921A0 | VA: 0x008921A0 | code: same
// address taken by: R20eInit
//======================================================================
void r20e_openShelf(uint32_t a1)
{
  r20e_openShelf_main(a1, 0);
}

//======================================================================
// R20eInit
// FO: 0x004908A0 | RVA: 0x004914A0 | VA: 0x008914A0 | address: VERIFIED
// 1.1.0 FO: 0x00491B10 | RVA: 0x00492710 | VA: 0x00892710 | code: same
// address taken by: prologSt2
//======================================================================
void R20eInit()
{
  cModel *model;
  cModel *model2;
  cObjScr *ObjPtr;
  cObjScr *scrObj;
  cModel *model3;
  Vec b;

  g_R20e_work = (R20E_WORK_mb *)mem_calloc(0x2A4u, 0, 0, 1, 0xDu);
  ShadowMngReAlloc(0x100);
  r20e_initPuzzle();
  if ( pG->curPlType_4FC8 == PlayerType_Ashley )
  {
    if ( SceAtItemFlgCk_0(0x80u) )
    {
      r20d_moveArmorStatue(1);
      r20e_startArmor();
      b.y = 0.0;
      b.z = 0.0;
      ObjPtr = SmdGetObjPtr(0x24);
      b.x = -1.3;
      if ( ObjPtr )
      {
        ObjPtr->be_flag_4 |= 0x20u;
        PSVECAdd(&ObjPtr->childParts_F4->ang_A0, &b, &ObjPtr->childParts_F4->ang_A0);
      }
    }
    else
    {
      SceAtDataSet_exec(6u, SCE_LEVEL_ANY, 0, r20d_getSalazarCrest, 0, 1u);
      SceAtSetEnable(0x80u, 1);
      model = SceAtItemModelPtr(0x80u);
      model->LightInfo_164.EnableMask_50 |= 4u;
      SceAtSetEnable(0x85u, 1);
      model2 = SceAtItemModelPtr(0x85u);
      if ( model2 )
      {
        b.x = 0.55000001;
        b.y = 0.55000001;
        b.z = 0.55000001;
        cModel::setSca(model2, &b);
      }
      SceAtSetEnable(0x85u, 0);
    }
    r20e_initMaze();
  }
  SceSetItemEvent(2, 0x81, 0, 2, r20e_openShelf, r20e_openedShelf, 0, 0);
  SceSetItemEvent(3, 0x83, 1u, 3, r20e_openShelf, r20e_openedShelf, (void *)1, 0);
  SceSetItemEvent(4, 0x82, 2u, 4, r20e_openBox, r20e_openedBox, 0, 0);
  SceAtDataSet_exec(7u, SCE_LEVEL_ANY, 0, r20e_execThrough, 0, 1u);
  SceAtDataSet_exec(8u, SCE_LEVEL_ANY, 0, r20e_execThrough, (void *)1, 1u);
  scrObj = SmdGetObjPtr(0x43);
  if ( scrObj )
    scrObj->be_flag_4 &= ~2u;
  if ( !SceAtItemFlgCk_0(0x89u) )
  {
    SceAtSetEnable(0x89u, 1);
    model3 = SceAtItemModelPtr(0x89u);
    model3->setNoSuspend(model3, 1);
    model3->LightInfo_164.EnableMask_50 |= 4u;
  }
  if ( getRoomEtcRack(8u, &g_R20e_work->emRackPtr_298, 1) )
    cEmRack::setRange(g_R20e_work->emRackPtr_298, 0.0, 1180.0, 0.0, 5000.0);
  if ( pG->curPlType_4FC8 == PlayerType_Ashley )
    EstSet_0(pPL, 0xFFFFFFFF, 0, 0, 1u, 2u, ESP_CORE_FLAG_NO_SUSPEND, 0, 0, 0);
  *(uint32_t *)&g_R20e_work->espCoreKind_29C = EspPullCoreKind();
}

//======================================================================
// dynInit_flt_87CF20_plusPi_700650
// FO: 0x006FFA50 | RVA: 0x00700650 | VA: 0x00B00650 | address: VERIFIED
// 1.1.0 FO: 0x00700DA0 | RVA: 0x007019A0 | VA: 0x00B019A0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_87CF20_plusPi_700650()
{
  flt_87CF20 = flt_82700C + 3.141592741012573;
}

