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
//======================================================================
void __thiscall c9puzzle_20e::init(c9puzzle_20e *this)
{
  uint8_t *i; // eax
  Vec *v3; // ebx
  uint8_t *v4; // edi
  cObjScr *ObjPtr; // eax
  float x; // ecx
  cObjScr *v7; // eax
  uint32_t v8; // eax
  float v9; // ecx
  float y; // edx
  float z; // edi
  cObj *objPtr_8; // eax
  float v13; // ecx
  float v14; // edx
  float v15; // edi
  cObj *v16; // eax
  float v17; // ecx
  float v18; // edx
  float v19; // edi
  cObj *v20; // eax
  cObj *v21; // eax
  float v22; // edx
  float v23; // edi
  cObj *v24; // eax
  float v25; // edx
  float v26; // edi
  cObj *v27; // eax
  float v28; // edx
  float v29; // edi
  cObj *v30; // eax
  float v31; // edx
  float v32; // edi
  float v33; // eax
  float v34; // ecx
  float v35; // edx
  cObj *v36; // esi
  uint8_t *v37; // [esp+Ch] [ebp-14h]
  int v38; // [esp+10h] [ebp-10h]
  Vec *v39; // [esp+14h] [ebp-Ch]
  int *v40; // [esp+18h] [ebp-8h]
  int *v41; // [esp+1Ch] [ebp-4h]

  v39 = &this->field_178;
  v40 = (int *)&unk_72D3C8;
  for ( i = this->innerStruct_10[0].unk_4; ; i = v37 )
  {
    v3 = v39;
    v4 = i;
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
        v3->x = x;
        v3->y = ObjPtr->pos_94.y;
        v3->z = ObjPtr->pos_94.z;
        *((_DWORD *)v4 + 1) = ObjPtr;
        *v4 = 1;
        ObjPtr->be_flag_4 |= 2u;
        *((_DWORD *)v4 + 0xFFFFFFFF) = 0;
      }
      v41 += 3;
      v4 += 0x28;
      v3 += 4;
      --v38;
    }
    while ( v38 );
    v39 = (Vec *)((char *)v39 + 0x10);
    if ( (int)++v40 >= (int)dword_72D3D4 )
      break;
  }
  v7 = SmdGetObjPtr(0x48);
  this->ObjPtr_C = v7;
  if ( v7 )
  {
    v7->be_flag_4 |= 0x20u;
    this->ObjPtr_C->be_flag_4 &= ~2u;
    this->ObjPtr_C->z_mode_12C = 2;
  }
  this->field_8 = 8;
  v8 = this->field_158;
  this->field_154 = 0;
  if ( v8 )
    *(_DWORD *)(v8 + 4) &= ~2u;
  this->field_0 = 2;
  this->field_4 = 2;
  this->field_204 = 0xFF;
  v9 = this->field_178.x;
  y = this->field_178.y;
  z = this->field_178.z;
  this->field_184 = 1;
  objPtr_8 = this->innerStruct_10[1].objPtr_8;
  if ( objPtr_8 )
  {
    objPtr_8->pos_94.x = v9;
    objPtr_8->pos_94.y = y;
    objPtr_8->pos_94.z = z;
  }
  v13 = this->field_1A8.x;
  v14 = this->field_1A8.y;
  v15 = this->field_1A8.z;
  this->field_1B4 = 2;
  v16 = this->innerStruct_10[2].objPtr_8;
  if ( v16 )
  {
    v16->pos_94.x = v13;
    v16->pos_94.y = v14;
    v16->pos_94.z = v15;
  }
  v17 = this->field_1D8.x;
  v18 = this->field_1D8.y;
  v19 = this->field_1D8.z;
  this->field_1E4 = 5;
  v20 = this->innerStruct_10[5].objPtr_8;
  if ( v20 )
  {
    v20->pos_94.x = v17;
    v20->pos_94.y = v18;
    v20->pos_94.z = v19;
  }
  this->field_194 = 4;
  v21 = this->innerStruct_10[4].objPtr_8;
  v22 = this->field_188.y;
  v23 = this->field_188.z;
  if ( v21 )
  {
    v21->pos_94.x = this->field_188.x;
    v21->pos_94.y = v22;
    v21->pos_94.z = v23;
  }
  this->field_1C4 = 0xFF;
  this->field_1F4 = 7;
  v24 = this->innerStruct_10[7].objPtr_8;
  v25 = this->field_1E8.y;
  v26 = this->field_1E8.z;
  if ( v24 )
  {
    v24->pos_94.x = this->field_1E8.x;
    v24->pos_94.y = v25;
    v24->pos_94.z = v26;
  }
  this->field_1A4 = 0;
  v27 = this->innerStruct_10[0].objPtr_8;
  v28 = this->field_198.y;
  v29 = this->field_198.z;
  if ( v27 )
  {
    v27->pos_94.x = this->field_198.x;
    v27->pos_94.y = v28;
    v27->pos_94.z = v29;
  }
  this->field_1D4 = 3;
  v30 = this->innerStruct_10[3].objPtr_8;
  v31 = this->field_1C8.y;
  v32 = this->field_1C8.z;
  if ( v30 )
  {
    v30->pos_94.x = this->field_1C8.x;
    v30->pos_94.y = v31;
    v30->pos_94.z = v32;
  }
  this->field_204 = 6;
  v33 = this->field_1F8.x;
  v34 = this->field_1F8.y;
  v35 = this->field_1F8.z;
  v36 = this->innerStruct_10[6].objPtr_8;
  if ( v36 )
  {
    v36->pos_94.x = v33;
    v36->pos_94.y = v34;
    v36->pos_94.z = v35;
  }
}
// 72D3D4: using guessed type int dword_72D3D4[9];

//======================================================================
// c9puzzle_20e::a_88FD00
// FO: 0x0048DE90 | RVA: 0x0048EA90 | VA: 0x0088EA90 | address: VERIFIED
// 1.1.0 FO: 0x0048F100 | RVA: 0x0048FD00 | VA: 0x0088FD00 | code: same
// called by: r20e_initPuzzle
//======================================================================
cObj *__thiscall c9puzzle_20e::a_88FD00(c9puzzle_20e *this)
{
  float x; // edx
  float y; // esi
  cObj *objPtr_8; // eax
  float z; // edi
  float v5; // edx
  float v6; // esi
  float v7; // edi
  cObj *v8; // eax
  float v9; // edx
  float v10; // esi
  float v11; // edi
  cObj *v12; // eax
  cObj *v13; // eax
  float v14; // esi
  float v15; // edi
  cObj *v16; // eax
  float v17; // esi
  float v18; // edi
  cObj *v19; // eax
  float v20; // esi
  float v21; // edi
  cObj *v22; // eax
  float v23; // esi
  float v24; // edi
  cObj *result; // eax
  float v26; // esi
  float v27; // edi

  x = this->field_178.x;
  y = this->field_178.y;
  this->field_184 = 0;
  objPtr_8 = this->innerStruct_10[0].objPtr_8;
  z = this->field_178.z;
  if ( objPtr_8 )
  {
    objPtr_8->pos_94.x = x;
    objPtr_8->pos_94.y = y;
    objPtr_8->pos_94.z = z;
  }
  v5 = this->field_1A8.x;
  v6 = this->field_1A8.y;
  v7 = this->field_1A8.z;
  this->field_1B4 = 1;
  v8 = this->innerStruct_10[1].objPtr_8;
  if ( v8 )
  {
    v8->pos_94.x = v5;
    v8->pos_94.y = v6;
    v8->pos_94.z = v7;
  }
  v9 = this->field_1D8.x;
  v10 = this->field_1D8.y;
  v11 = this->field_1D8.z;
  this->field_1E4 = 2;
  v12 = this->innerStruct_10[2].objPtr_8;
  if ( v12 )
  {
    v12->pos_94.x = v9;
    v12->pos_94.y = v10;
    v12->pos_94.z = v11;
  }
  this->field_194 = 3;
  v13 = this->innerStruct_10[3].objPtr_8;
  v14 = this->field_188.y;
  v15 = this->field_188.z;
  if ( v13 )
  {
    v13->pos_94.x = this->field_188.x;
    v13->pos_94.y = v14;
    v13->pos_94.z = v15;
  }
  this->field_1C4 = 4;
  v16 = this->innerStruct_10[4].objPtr_8;
  v17 = this->field_1B8.y;
  v18 = this->field_1B8.z;
  if ( v16 )
  {
    v16->pos_94.x = this->field_1B8.x;
    v16->pos_94.y = v17;
    v16->pos_94.z = v18;
  }
  this->field_1F4 = 5;
  v19 = this->innerStruct_10[5].objPtr_8;
  v20 = this->field_1E8.y;
  v21 = this->field_1E8.z;
  if ( v19 )
  {
    v19->pos_94.x = this->field_1E8.x;
    v19->pos_94.y = v20;
    v19->pos_94.z = v21;
  }
  this->field_1A4 = 6;
  v22 = this->innerStruct_10[6].objPtr_8;
  v23 = this->field_198.y;
  v24 = this->field_198.z;
  if ( v22 )
  {
    v22->pos_94.x = this->field_198.x;
    v22->pos_94.y = v23;
    v22->pos_94.z = v24;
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
//======================================================================
void __thiscall cFence20e::move(cFence20e *this)
{
  cObj *ObjSmdPtr_0; // eax
  cObj *v3; // ecx
  double v4; // st7
  float v5; // [esp+4h] [ebp-4h]

  ObjSmdPtr_0 = this->ObjSmdPtr_0;
  if ( this->ObjSmdPtr_0 && this->isActive_6 )
  {
    if ( this->field_4 )
    {
      ObjSmdPtr_0->pos_94.y = ObjSmdPtr_0->pos_94.y + 50.0;
      v3 = this->ObjSmdPtr_0;
      v4 = this->ObjSmd_posY_8 + 2200.0;
      if ( this->ObjSmdPtr_0->pos_94.y > v4 || this->field_5 )
      {
        v3->pos_94.y = v4;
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
      ObjSmdPtr_0->pos_94.y = ObjSmdPtr_0->pos_94.y - v5;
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
//======================================================================
void __thiscall cFence20e::set(cFence20e *this, bool a2, bool a3)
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
//======================================================================
bool __thiscall cFence20e::check(cFence20e *this)
{
  return this->field_4;
}

//======================================================================
// cFence20e::checkActive
// FO: 0x0048E2F0 | RVA: 0x0048EEF0 | VA: 0x0088EEF0 | address: VERIFIED
// 1.1.0 FO: 0x0048F560 | RVA: 0x00490160 | VA: 0x00890160 | code: same
// called by: nobody found
//======================================================================
bool __thiscall cFence20e::checkActive(cFence20e *this)
{
  return this->isActive_6;
}

//======================================================================
// cFence20e::getCamNo
// FO: 0x0048E300 | RVA: 0x0048EF00 | VA: 0x0088EF00 | address: VERIFIED
// 1.1.0 FO: 0x0048F570 | RVA: 0x00490170 | VA: 0x00890170 | code: same
// called by: nobody found
//======================================================================
uint32_t __thiscall cFence20e::getCamNo(cFence20e *this)
{
  return this->cam_no_14;
}

//======================================================================
// cFence20e::init
// FO: 0x0048E310 | RVA: 0x0048EF10 | VA: 0x0088EF10 | address: VERIFIED
// 1.1.0 FO: 0x0048F580 | RVA: 0x00490180 | VA: 0x00890180 | code: same
// called by: r20e_initMaze
//======================================================================
void __thiscall cFence20e::init(cFence20e *this, FENCE20E_DATA *a2)
{
  cObjScr *ObjPtr; // eax
  cObj *ObjSmdPtr_0; // ecx
  signed int roomSaveFlagIdx_20; // edi
  uint16_t curRoomId_4FAC; // bx
  uint32_t v7; // edx

  ObjPtr = SmdGetObjPtr(a2->field_0);
  this->ObjSmdPtr_0 = ObjPtr;
  if ( ObjPtr )
  {
    ObjPtr->be_flag_4 |= 0x20u;
    ObjSmdPtr_0 = this->ObjSmdPtr_0;
    this->field_4 = 0;
    this->isActive_6 = 0;
    this->ObjSmd_posY_8 = ObjSmdPtr_0->pos_94.y;
    this->sce_at_no_10 = a2->sce_at_no_4;
    this->cam_no_14 = a2->cam_no_8;
    this->field_5 = 0;
    this->roomSaveFlagIdx_20 = a2->roomSaveFlagIdx_14;
    this->field_18 = a2->field_C;
    roomSaveFlagIdx_20 = this->roomSaveFlagIdx_20;
    this->field_1C = a2->field_10;
    curRoomId_4FAC = pG->curRoomId_4FAC;
    if ( roomSaveFlagIdx_20 >= 0x20 )
    {
      OSReport("HALT %s(%d)\n", "c:\\dev\\bio4_pc\\project\\bio4pc\\src\\flag_rsf.h", 0x19);
      MEMORY[0x11111111] = 0;
    }
    if ( ((0x80000000 >> (roomSaveFlagIdx_20 & 0x1F))
        & cRoomData::getRoomSavePtr(&RoomData, curRoomId_4FAC)->save_flg_4[(unsigned int)roomSaveFlagIdx_20 >> 5]) != 0 )
    {
      this->field_5 = 1;
      if ( !this->field_4 )
      {
        v7 = this->roomSaveFlagIdx_20;
        this->field_C = 0.0;
        this->field_4 = 1;
        this->isActive_6 = 1;
        RoomFlagSet_mb(v7, pG->curRoomId_4FAC);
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
//======================================================================
int __fastcall r20e_getFenceNo(_DWORD *a1, _DWORD *a2, int a3)
{
  int result; // eax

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
void __cdecl r20e_checkSwitch_end(void *a1)
{
  int v1; // eax
  int v2; // ebx
  int v3; // edi
  bool v4; // zf
  cFence20e *v5; // esi
  int roomSaveFlagIdx_20; // eax
  cFence20e *v7; // esi
  uint32_t sce_at_no_10; // eax
  uint32_t SndHandleId_2A0; // eax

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
  v4 = g_R20e_work->fences_22C[v1].field_4;
  v5 = &g_R20e_work->fences_22C[v1];
  g_R20e_work->fences_22C[v1].field_5 = 1;
  if ( !v4 )
  {
    roomSaveFlagIdx_20 = v5->roomSaveFlagIdx_20;
    v5->field_C = 0.0;
    v5->field_4 = 1;
    v5->isActive_6 = 1;
    RoomFlagSet_mb(roomSaveFlagIdx_20, pG->curRoomId_4FAC);
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, v5->field_18, ESP_CORE_FLAG_NO_SUSPEND, g_R20e_work->espCoreKind_29C, 0, 0);
  }
  cFence20e::move(&g_R20e_work->fences_22C[v3]);
  v4 = !g_R20e_work->fences_22C[v2].field_4;
  v7 = &g_R20e_work->fences_22C[v2];
  g_R20e_work->fences_22C[v2].field_5 = 1;
  if ( !v4 )
  {
    sce_at_no_10 = v7->sce_at_no_10;
    v7->field_C = 0.0;
    v7->field_4 = 0;
    v7->isActive_6 = 1;
    SceAtSetEnable(sce_at_no_10, 1);
    RoomFlagUnset_mb(v7->roomSaveFlagIdx_20, pG->curRoomId_4FAC);
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, v7->field_1C, ESP_CORE_FLAG_NO_SUSPEND, g_R20e_work->espCoreKind_29C, 0, 0);
  }
  cFence20e::move(&g_R20e_work->fences_22C[v2]);
  EffectEspDelete(ESP_CORE_FLAG_NONE, g_R20e_work->espCoreKind_29C, 0, 0);
  EffectEspgenDelete(ESP_CORE_FLAG_NONE, g_R20e_work->espCoreKind_29C, 0);
  EffectEfmDelete(ESP_CORE_FLAG_NONE, g_R20e_work->espCoreKind_29C, 0);
  SndHandleId_2A0 = g_R20e_work->SndHandleId_2A0;
  if ( SndHandleId_2A0 )
    SndStop(SndHandleId_2A0, 0);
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
void __cdecl r20e_checkSwitch(void *param)
{
  int Selection; // eax
  int v2; // ebx
  int v3; // edi
  R20E_WORK_mb *v4; // eax
  int v5; // esi
  uint32_t v6; // eax
  R20E_WORK_mb *v7; // ecx
  cFence20e *v8; // edi
  bool v9; // zf
  int roomSaveFlagIdx_20; // edx
  R20E_WORK_mb *i; // eax
  int v12; // esi
  uint32_t v13; // eax
  R20E_WORK_mb *v14; // ecx
  R20E_WORK_mb *j; // eax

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
  v4 = g_R20e_work;
  v5 = v3;
  if ( !g_R20e_work->fences_22C[v3].field_4 )
  {
    CameraControl::CutCall(&CamCtrl, g_R20e_work->fences_22C[v3].cam_no_14);
    SceSleep(0xFu);
    v6 = SndCall(6u, 3u, 0, 0, 0, 0);
    v7 = g_R20e_work;
    v8 = &g_R20e_work->fences_22C[v5];
    g_R20e_work->SndHandleId_2A0 = v6;
    v9 = v8->field_4;
    v8->field_5 = 0;
    if ( !v9 )
    {
      roomSaveFlagIdx_20 = v8->roomSaveFlagIdx_20;
      v8->field_C = 0.0;
      v8->field_4 = 1;
      v8->isActive_6 = 1;
      RoomFlagSet_mb(roomSaveFlagIdx_20, pG->curRoomId_4FAC);
      EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, v8->field_18, ESP_CORE_FLAG_NO_SUSPEND, g_R20e_work->espCoreKind_29C, 0, 0);
      v7 = g_R20e_work;
    }
    cFence20e::move(&v7->fences_22C[v5]);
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
    v4 = g_R20e_work;
  }
  v12 = v2;
  if ( v4->fences_22C[v2].field_4 )
  {
    CameraControl::CutCall(&CamCtrl, v4->fences_22C[v2].cam_no_14);
    if ( param == (void *)1 && pPL->pos_94.z < 25200.0 )
    {
      pPL->pos_94.z = 25200.0;
      cModel::setPos(pPL, &pPL->pos_94);
      pPL->be_flag_4 |= 0x200000u;
    }
    SceSleep(0xFu);
    v13 = SndCall(6u, 5u, 0, 0, 0, 0);
    v14 = g_R20e_work;
    g_R20e_work->SndHandleId_2A0 = v13;
    cFence20e::set(&v14->fences_22C[v12], 0, 0);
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
void __cdecl __noreturn r20e_checkEnableSwitch3()
{
  char v0; // bl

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
  int v0; // edi
  FENCE20E_DATA *v1; // esi
  int v2; // ebx

  SceAtDataSet_exec(9u, SCE_LEVEL_ANY, 0, r20e_checkSwitch, 0, 1u);
  SceAtDataSet_exec(0xAu, SCE_LEVEL_ANY, 0, r20e_checkSwitch, (void *)1, 1u);
  SceAtDataSet_exec(0xBu, SCE_LEVEL_ANY, 0, r20e_checkSwitch, (void *)2, 1u);
  SceExec(0x14u, r20e_checkEnableSwitch3, 0, 0, SCE_PRIO_2, 0);
  v0 = 0;
  v1 = stru_826FC0;
  v2 = 3;
  do
  {
    cFence20e::init(&g_R20e_work->fences_22C[v0++], v1++);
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
void __cdecl r20e_execThrough(int a1)
{
  Vec *v1; // ebx
  int v2; // edi
  cPlayer *v3; // esi
  cPlayer *v4; // esi
  uint32_t *pRoom_40; // ecx
  uint32_t v6; // edx
  float v7; // [esp+18h] [ebp-28h]
  cPlayer *v8; // [esp+1Ch] [ebp-24h]
  float v9; // [esp+20h] [ebp-20h]
  float x; // [esp+20h] [ebp-20h]
  float v11; // [esp+20h] [ebp-20h]
  Vec b; // [esp+24h] [ebp-1Ch] BYREF
  Vec newAng; // [esp+30h] [ebp-10h] BYREF

  v8 = pPL;
  cPlayer::beginAction(pPL);
  pPL->atari_2B4.m_flag_1A &= ~0x100u;
  cAtariInfo::setPriority(&pPL->atari_2B4, PRI_LV1);
  cDmgInfo::set(&pPL->m_DmgInfo_328, 0, 0x80u);
  v1 = &stru_827028 + 2 * a1;
  cModel::motionSet(pPL, (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x24]), 0xAu, 0, (MOTION_FLAGS_mb)0x201u, 0);
  PSVECSubtract(v1, &pPL->pos_94, &b);
  PSVECScale(&b, &b, 0.1);
  v2 = 0xA;
  v7 = Muku2(pPL->ang_A0.y, v1[1].x, 3.1415927) * 0.1;
  do
  {
    PSVECAdd(&pPL->pos_94, &b, &pPL->pos_94);
    v9 = v7 + pPL->ang_A0.y;
    pPL->ang_A0.y = v9;
    v3 = pPL;
    cModel::setPos(pPL, &pPL->pos_94);
    newAng.x = 0.0;
    newAng.y = v9;
    newAng.z = 0.0;
    cModel::setAng(v3, &newAng);
    SceSleep(1u);
    --v2;
  }
  while ( v2 );
  x = v1[1].x;
  v4 = pPL;
  cModel::setPos(pPL, v1);
  newAng.x = 0.0;
  newAng.y = x;
  newAng.z = 0.0;
  cModel::setAng(v4, &newAng);
  while ( MotionGetState(pPL) != 4 )
  {
    if ( MotionCheckCrossFrame(&pPL->Motion_1D8, 13.0) && pG->subCostume_4FCB == 2 )
      SndCall(1u, 0x43u, &pPL->pos_94, pPL->id_100, 0, 0);
    SceSleep(1u);
  }
  cModel::motionSet(pPL, (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x25]), 5u, 0, (MOTION_FLAGS_mb)0x205u, 0);
  v11 = v1[1].y * v1[1].y;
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
    if ( (double)v11 < PSVECSquareDistance(v1, &pPL->pos_94) )
      break;
    SceSleep(1u);
  }
  pRoom_40 = pG->pRoom_40;
  if ( pG->plCostume_4FC9 == 2 )
    v6 = pRoom_40[0x27];
  else
    v6 = pRoom_40[0x26];
  cModel::motionSet(pPL, (uint16_t *)((char *)pRoom_40 + v6), 0xAu, 0, (MOTION_FLAGS_mb)0x201u, 0);
  while ( MotionGetState(pPL) != 4 )
    SceSleep(1u);
  if ( pG->subCostume_4FCB == 2 )
    SndCall(1u, 0x43u, &pPL->pos_94, pPL->id_100, 0, 0);
  cPlayer::endAction(v8, 8u);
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
void __cdecl r20e_moveCrestDoor(void *a1, char a2)
{
  cObjScr *ObjPtr; // eax
  cObjScr *v3; // esi
  int v4; // edi
  R20E_WORK_mb *v5; // eax
  R20E_WORK_mb *v6; // ecx
  double v7; // st7
  float v8; // [esp+4h] [ebp-4h]
  float v9; // [esp+4h] [ebp-4h]

  ObjPtr = SmdGetObjPtr(0x16);
  v3 = ObjPtr;
  if ( ObjPtr )
  {
    ObjPtr->be_flag_4 |= 0x20u;
    if ( (_BYTE)a1 == 1 )
      pG->Flags_KEY_LOCK_1_52F0[0] |= KYF_ST2_12;
    else
      pG->Flags_KEY_LOCK_1_52F0[0] &= ~KYF_ST2_12;
    if ( a2 == 1 )
    {
      g_R20e_work->ObjSmd_0x16_posY_21C = ObjPtr->pos_94.y;
      if ( (_BYTE)a1 == 1 )
      {
        SceAtSetEnable(5u, 0);
        v3->pos_94.y = v3->pos_94.y + 3000.0;
      }
    }
    else if ( (_BYTE)a1 == 1 )
    {
      EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0, ESP_CORE_FLAG_NO_SUSPEND, g_R20e_work->espCoreKind_29C, 0, 0);
      g_R20e_work->SndHandleId_2A0 = SndCall(6u, 0x24u, 0, 0, 0, 0);
      v4 = 0x4B;
      do
      {
        v3->pos_94.y = v3->pos_94.y + 40.0;
        SceSleep(1u);
        --v4;
      }
      while ( v4 );
      v5 = g_R20e_work;
      v3->pos_94.y = g_R20e_work->ObjSmd_0x16_posY_21C + 3000.0;
      SndStop(v5->SndHandleId_2A0, 0);
      SndCall(6u, 0x25u, 0, 0, 0, 0);
      g_R20e_work->SndHandleId_2A0 = 0;
      SceAtSetEnable(5u, 0);
    }
    else
    {
      SceAtSetEnable(5u, 1);
      EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 9u, ESP_CORE_FLAG_NO_SUSPEND, g_R20e_work->espCoreKind_29C, 0, 0);
      SndCall(6u, 0x26u, 0, 0, 0, 0);
      v6 = g_R20e_work;
      v8 = v3->pos_94.y - 0.0;
      v3->pos_94.y = v8;
      v7 = v8;
      v9 = 0.0 + 15.0;
      if ( v6->ObjSmd_0x16_posY_21C <= v7 )
      {
        do
        {
          SceSleep(1u);
          v6 = g_R20e_work;
          v3->pos_94.y = v3->pos_94.y - v9;
          v9 = v9 + 15.0;
        }
        while ( v6->ObjSmd_0x16_posY_21C <= (double)v3->pos_94.y );
      }
      v3->pos_94.y = v6->ObjSmd_0x16_posY_21C;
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
cObjScr *__cdecl r20d_moveArmorStatue(char a1)
{
  cObjScr *ObjPtr; // esi
  cObjScr *result; // eax
  cObjScr *v3; // edi
  double v4; // st7
  int v5; // ebx
  double v6; // st7
  float v7; // [esp+8h] [ebp-4h]

  ObjPtr = SmdGetObjPtr(0x23);
  result = SmdGetObjPtr(0x24);
  v3 = result;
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
      v3->childParts_F4->ang_A0.y = v4;
    }
    else
    {
      EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 1u, ESP_CORE_FLAG_NO_SUSPEND, g_R20e_work->espCoreKind_29C, 0, 0);
      g_R20e_work->SndHandleId_2A0 = SndCall(6u, 7u, 0, 0, 0, 0);
      v5 = 0x5A;
      do
      {
        ObjPtr->childParts_F4->ang_A0.y = ObjPtr->childParts_F4->ang_A0.y + v7;
        v3->childParts_F4->ang_A0.y = v7 + v3->childParts_F4->ang_A0.y;
        SceSleep(1u);
        --v5;
      }
      while ( v5 );
      v6 = flt_827024;
      ObjPtr->childParts_F4->ang_A0.y = flt_827024;
      result = (cObjScr *)v3->childParts_F4;
      result->ang_A0.y = v6;
    }
  }
  return result;
}
// 827024: using guessed type float flt_827024;

//======================================================================
// r20e_startArmor
// FO: 0x0048F680 | RVA: 0x00490280 | VA: 0x00890280 | address: VERIFIED
// 1.1.0 FO: 0x004908F0 | RVA: 0x004914F0 | VA: 0x008914F0 | code: same
// called by: R20eInit, r20d_getSnakeObject
//======================================================================
void r20e_startArmor()
{
  cEmWrap v0; // [esp+0h] [ebp-54h] BYREF
  cEmWrap v1; // [esp+Ch] [ebp-48h] BYREF
  cEmWrap v2; // [esp+18h] [ebp-3Ch] BYREF
  cEmWrap v3; // [esp+24h] [ebp-30h] BYREF
  cEmWrap v4; // [esp+30h] [ebp-24h] BYREF
  cEmWrap v5; // [esp+3Ch] [ebp-18h] BYREF
  cEmWrap v6; // [esp+48h] [ebp-Ch] BYREF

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
void __cdecl r20e_checkFinalPieceUse_end()
{
  uint32_t SndHandleId_2A0; // eax
  cObjScr *ObjPtr; // eax

  if ( (pG->Flags_ROOM_0_174[0] & 0x80000000) != 0 )
  {
    EffectEspDelete(ESP_CORE_FLAG_NONE, g_R20e_work->espCoreKind_29C, 0, 0);
    EffectEspgenDelete(ESP_CORE_FLAG_NONE, g_R20e_work->espCoreKind_29C, 0);
    EffectEfmDelete(ESP_CORE_FLAG_NONE, g_R20e_work->espCoreKind_29C, 0);
    SndHandleId_2A0 = g_R20e_work->SndHandleId_2A0;
    if ( SndHandleId_2A0 )
      SndStop(SndHandleId_2A0, 0);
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
void __cdecl r20e_checkFinalPieceUse()
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  c9puzzle_20e_innerStruct10 *v1; // eax
  cObj *objPtr_8; // eax

  SceAtSetEnable(0xDu, 1);
  while ( !cItemMgr::check(&ItemMgr, 0x1Du) )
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
  v1 = &g_R20e_work->puzzle_14.innerStruct_10[g_R20e_work->puzzle_14.field_8];
  v1->unk_4[0] = 1;
  objPtr_8 = v1->objPtr_8;
  if ( objPtr_8 )
    objPtr_8->be_flag_4 |= 2u;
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
  if ( cItemMgr::num_0(&ItemMgr, 0x1Du) )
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
  int8_t Selection; // al
  c9puzzle_20e *p_puzzle_14; // edi
  uint8_t *v2; // ecx
  int v3; // edx
  int v4; // eax
  _BYTE *v5; // esi
  cObj *ObjPtr_C; // eax
  int v7; // esi
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  cObj *v9; // ecx
  float v10; // eax
  double v11; // st7
  cObj *v12; // eax
  float v13; // [esp+4h] [ebp-Ch]
  uint8_t *v14; // [esp+Ch] [ebp-4h]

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
      p_puzzle_14 = &g_R20e_work->puzzle_14;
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
          ObjPtr_C = g_R20e_work->puzzle_14.ObjPtr_C;
          if ( ObjPtr_C )
            ObjPtr_C->be_flag_4 &= ~2u;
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
      v9 = p_puzzle_14->ObjPtr_C;
      if ( v9 )
      {
        v10 = *(&p_puzzle_14->field_178.z + 0xC * p_puzzle_14->field_0 + 4 * p_puzzle_14->field_4);
        v11 = *(&p_puzzle_14->field_178.y + 0xC * p_puzzle_14->field_0 + 4 * p_puzzle_14->field_4) + 10.0;
        v9->pos_94.x = *(&p_puzzle_14->field_178.x + 0xC * p_puzzle_14->field_0 + 4 * p_puzzle_14->field_4);
        v13 = v11;
        v9->pos_94.y = v13;
        v9->pos_94.z = v10;
        p_puzzle_14->ObjPtr_C->be_flag_4 |= 2u;
      }
      if ( !c9puzzle_20e::sub_88F4B0(p_puzzle_14) )
        c9puzzle_20e::sub_88F590(p_puzzle_14);
      if ( !KeyTrgCheck_0(KEY_CANCEL) )
      {
        SceSleep(1u);
        continue;
      }
      break;
    }
    uiActive = 0;
    v12 = g_R20e_work->puzzle_14.ObjPtr_C;
    if ( v12 )
      v12->be_flag_4 &= ~2u;
  }
LABEL_22:
  CameraControl::Comeback(&CamCtrl, 0);
  SceEventEnd(0);
}
// 806F39: using guessed type char uiActive;

//======================================================================
// r20e_initPuzzle
// FO: 0x0048FE60 | RVA: 0x00490A60 | VA: 0x00890A60 | address: VERIFIED
// 1.1.0 FO: 0x004910D0 | RVA: 0x00491CD0 | VA: 0x00891CD0 | code: same
// called by: R20eInit
//======================================================================
void r20e_initPuzzle()
{
  cObjScr *v0; // eax
  cObjScr *v1; // eax
  c9puzzle_20e_innerStruct10 *v2; // eax
  cObj *objPtr_8; // eax
  cObjScr *ObjPtr; // eax
  cObjScr *v5; // esi

  c9puzzle_20e::init(&g_R20e_work->puzzle_14);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x10000000) != 0 )
  {
    c9puzzle_20e::sub_88FD00(&g_R20e_work->puzzle_14);
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x8000000) != 0 )
    {
      v2 = &g_R20e_work->puzzle_14.innerStruct_10[g_R20e_work->puzzle_14.field_8];
      v2->unk_4[0] = 1;
      objPtr_8 = v2->objPtr_8;
      if ( objPtr_8 )
        objPtr_8->be_flag_4 |= 2u;
      ObjPtr = SmdGetObjPtr(0x16);
      v5 = ObjPtr;
      if ( ObjPtr )
      {
        ObjPtr->be_flag_4 |= 0x20u;
        pG->Flags_KEY_LOCK_1_52F0[0] |= KYF_ST2_12;
        g_R20e_work->ObjSmd_0x16_posY_21C = ObjPtr->pos_94.y;
        SceAtSetEnable(5u, 0);
        v5->pos_94.y = v5->pos_94.y + 3000.0;
      }
      SceAtSetEnable(0x11u, 0);
    }
    else
    {
      SceAtDataSet_exec(1u, SCE_LEVEL_ANY, 0, r20d_checkPuzzle2, 0, 1u);
      SceExec(0x14u, r20e_checkFinalPieceUse, 0, 0, SCE_PRIO_2, 0);
      v1 = SmdGetObjPtr(0x16);
      if ( v1 )
      {
        v1->be_flag_4 |= 0x20u;
        pG->Flags_KEY_LOCK_1_52F0[0] &= ~KYF_ST2_12;
        g_R20e_work->ObjSmd_0x16_posY_21C = v1->pos_94.y;
      }
    }
  }
  else
  {
    SceAtDataSet_exec(1u, SCE_LEVEL_ANY, 0, r20d_checkPuzzle, 0, 1u);
    SceAtSetEnable(0xDu, 0);
    v0 = SmdGetObjPtr(0x16);
    if ( v0 )
    {
      v0->be_flag_4 |= 0x20u;
      pG->Flags_KEY_LOCK_1_52F0[0] &= ~KYF_ST2_12;
      g_R20e_work->ObjSmd_0x16_posY_21C = v0->pos_94.y;
    }
  }
}

//======================================================================
// r20e_openBox_main
// FO: 0x00490060 | RVA: 0x00490C60 | VA: 0x00890C60 | address: VERIFIED
// 1.1.0 FO: 0x004912D0 | RVA: 0x00491ED0 | VA: 0x00891ED0 | code: same
// called by: r20d_getSnakeObject, r20e_openBox, r20e_openedBox
//======================================================================
void __cdecl r20e_openBox_main(int a1, char a2)
{
  cObjScr *ObjPtr; // eax
  cObjScr *v3; // esi
  int v4; // edi
  Vec dst; // [esp+Ch] [ebp-1Ch] BYREF
  Vec b; // [esp+18h] [ebp-10h] BYREF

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
  v3 = ObjPtr;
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
        PSVECAdd(&v3->childParts_F4->ang_A0, &dst, &v3->childParts_F4->ang_A0);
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
void __cdecl r20e_openedBox(int a1)
{
  r20e_openBox_main(a1, 1);
}

//======================================================================
// r20e_openBox
// FO: 0x004901D0 | RVA: 0x00490DD0 | VA: 0x00890DD0 | address: VERIFIED
// 1.1.0 FO: 0x00491440 | RVA: 0x00492040 | VA: 0x00892040 | code: same
// address taken by: R20eInit
//======================================================================
void __cdecl r20e_openBox(int a1)
{
  r20e_openBox_main(a1, 0);
}

//======================================================================
// r20e_openShelf_main
// FO: 0x004901F0 | RVA: 0x00490DF0 | VA: 0x00890DF0 | address: VERIFIED
// 1.1.0 FO: 0x00491460 | RVA: 0x00492060 | VA: 0x00892060 | code: same
// called by: r20e_openShelf, r20e_openedShelf
//======================================================================
void __usercall r20e_openShelf_main(unsigned int a1@<eax>, char a2)
{
  cObjScr *ObjPtr; // eax
  cObjScr *v3; // esi
  cObjScr *v4; // eax
  cObjScr *v5; // edi
  int v6; // ebx
  int v7; // [esp-8h] [ebp-10h]

  if ( a1 )
  {
    if ( a1 != 1 )
    {
      SceExit();
      return;
    }
    ObjPtr = SmdGetObjPtr(0x14);
    v7 = 0x15;
  }
  else
  {
    ObjPtr = SmdGetObjPtr(0x13);
    v7 = 0x12;
  }
  v3 = ObjPtr;
  v4 = SmdGetObjPtr(v7);
  v5 = v4;
  if ( v3 && v4 )
  {
    v3->be_flag_4 |= 0x20u;
    v4->be_flag_4 |= 0x20u;
    if ( a2 == 1 )
    {
      v3->childParts_F4->ang_A0.y = 2.22;
      v4->childParts_F4->ang_A0.y = -2.22;
    }
    else
    {
      SndCall(6u, 0x19u, 0, 0, 0, 0);
      v6 = 0x1E;
      do
      {
        v3->childParts_F4->ang_A0.y = v3->childParts_F4->ang_A0.y + 0.07400000095367432;
        v5->childParts_F4->ang_A0.y = v5->childParts_F4->ang_A0.y - 0.07400000095367432;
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
void __cdecl r20e_openedShelf(unsigned int a1)
{
  r20e_openShelf_main(a1, 1);
}

//======================================================================
// r20e_openShelf
// FO: 0x00490330 | RVA: 0x00490F30 | VA: 0x00890F30 | address: VERIFIED
// 1.1.0 FO: 0x004915A0 | RVA: 0x004921A0 | VA: 0x008921A0 | code: same
// address taken by: R20eInit
//======================================================================
void __cdecl r20e_openShelf(unsigned int a1)
{
  r20e_openShelf_main(a1, 0);
}

//======================================================================
// R20eInit
// FO: 0x004908A0 | RVA: 0x004914A0 | VA: 0x008914A0 | address: VERIFIED
// 1.1.0 FO: 0x00491B10 | RVA: 0x00492710 | VA: 0x00892710 | code: same
// address taken by: prologSt2
//======================================================================
void __cdecl R20eInit()
{
  cModel *v0; // eax
  cModel *v1; // eax
  cObjScr *ObjPtr; // eax
  cObjScr *v3; // eax
  cModel *v4; // esi
  Vec b; // [esp+14h] [ebp-10h] BYREF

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
      v0 = SceAtItemModelPtr(0x80u);
      v0->LightInfo_164.EnableMask_50 |= 4u;
      SceAtSetEnable(0x85u, 1);
      v1 = SceAtItemModelPtr(0x85u);
      if ( v1 )
      {
        b.x = 0.55000001;
        b.y = 0.55000001;
        b.z = 0.55000001;
        cModel::setSca(v1, &b);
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
  v3 = SmdGetObjPtr(0x43);
  if ( v3 )
    v3->be_flag_4 &= ~2u;
  if ( !SceAtItemFlgCk_0(0x89u) )
  {
    SceAtSetEnable(0x89u, 1);
    v4 = SceAtItemModelPtr(0x89u);
    v4->setNoSuspend(v4, 1);
    v4->LightInfo_164.EnableMask_50 |= 4u;
  }
  if ( getRoomEtcRack(8u, &g_R20e_work->emRackPtr_298, 1) )
    cEmRack::setRange(g_R20e_work->emRackPtr_298, 0.0, 1180.0, 0.0, 5000.0);
  if ( pG->curPlType_4FC8 == PlayerType_Ashley )
    EstSet_0(pPL, 0xFFFFFFFF, 0, 0, 1u, 2u, ESP_CORE_FLAG_NO_SUSPEND, 0, 0, 0);
  *(_DWORD *)&g_R20e_work->espCoreKind_29C = EspPullCoreKind();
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
// 82700C: using guessed type float flt_82700C;
// 87CF20: using guessed type float flt_87CF20;

