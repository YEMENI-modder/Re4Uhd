// game/shape.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 11 | FO 0x002CB240 .. 0x006FD780

#include "bio4.h"

// ---- Globals used only by this file ----
float flt_8148D4 = 1.5707964; // weak | EXE VA 0x00C110F4 (1.1.0: 0x00C148D4) VERIFIED
float flt_86CC6C; // weak | EXE VA 0x00C693DC (1.1.0: 0x00C6CC6C) VERIFIED

//======================================================================
// ShapeSet
// FO: 0x002CB240 | RVA: 0x002CBE40 | VA: 0x006CBE40 | address: VERIFIED
// 1.1.0 FO: 0x002CB8F0 | RVA: 0x002CC4F0 | VA: 0x006CC4F0 | code: same
// called by: Event::ExePacket_Shp, ShapeSet_unused, cPlAda::setFace, cPlLeon::setFace, cPlWesker::setFace, cSubAshley::setFace, r206_luis_set, termMotionSet
//======================================================================
int __cdecl ShapeSet(cModelInfo *pModelInfo, int16_t shape_frame, uint16_t *shape_addr, uint32_t shape_status)
{
  pModelInfo->shape_addr_AC = shape_addr;
  pModelInfo->shape_status_D8_flags = shape_status;
  pModelInfo->shape_frame_DC = (float)shape_frame;
  if ( (shape_status & 4) != 0 )
    pModelInfo->shape_frame_DC = (float)(*shape_addr - 1);
  return 0;
}

//======================================================================
// SetOriginalShape
// FO: 0x002CB2A0 | RVA: 0x002CBEA0 | VA: 0x006CBEA0 | address: VERIFIED
// 1.1.0 FO: 0x002CB950 | RVA: 0x002CC550 | VA: 0x006CC550 | code: same
// called by: cPlBody::handShapeMove
//======================================================================
void __cdecl SetOriginalShape(cModelInfo *pModelInfo)
{
  SHAPE_WK *shape_list_B0; // esi
  int v2; // edi

  shape_list_B0 = pModelInfo->shape_list_B0;
  v2 = 5;
  do
  {
    bzero(shape_list_B0++, 8u);
    --v2;
  }
  while ( v2 );
}

//======================================================================
// ClrShape
// FO: 0x002CB2E0 | RVA: 0x002CBEE0 | VA: 0x006CBEE0 | address: VERIFIED
// 1.1.0 FO: 0x002CB990 | RVA: 0x002CC590 | VA: 0x006CC590 | code: same
// called by: Event::ExePacket_Mot, SsTermMain::move
//======================================================================
void __cdecl ClrShape(cModel *pMod)
{
  cModelInfo *i; // esi
  SHAPE_WK *shape_list_B0; // edi
  int v3; // ebx

  for ( i = pMod->pModelInfo_15C; i; i = i->pList_14 )
  {
    if ( (i->be_flag_4 & 2) != 0 )
    {
      i->shape_addr_AC = 0;
      i->shape_frame_DC = 0.0;
      i->shape_status_D8_flags = 0;
      shape_list_B0 = i->shape_list_B0;
      v3 = 5;
      do
      {
        bzero(shape_list_B0++, 8u);
        --v3;
      }
      while ( v3 );
    }
  }
}

//======================================================================
// SetShape
// FO: 0x002CB360 | RVA: 0x002CBF60 | VA: 0x006CBF60 | address: VERIFIED
// 1.1.0 FO: 0x002CBA10 | RVA: 0x002CC610 | VA: 0x006CC610 | code: same
// called by: ShapeMove, cPlBody::handShapeMove
//======================================================================
int __cdecl SetShape(cModelInfo *pModelInfo, float frame, FCV_HEADER *spd_addr)
{
  int v3; // eax
  uint32_t *i; // ecx

  v3 = 0;
  for ( i = &pModelInfo->shape_list_B0[0].spd_addr_4; *i; i += 2 )
  {
    if ( ++v3 >= 5 )
      return frame > (double)spd_addr->Mot_frame_max_0;
  }
  pModelInfo->shape_list_B0[v3].frame_0 = frame;
  pModelInfo->shape_list_B0[v3].spd_addr_4 = (uint32_t)spd_addr;
  return frame > (double)spd_addr->Mot_frame_max_0;
}

//======================================================================
// ResetShape
// FO: 0x002CB3D0 | RVA: 0x002CBFD0 | VA: 0x006CBFD0 | address: VERIFIED
// 1.1.0 FO: 0x002CBA80 | RVA: 0x002CC680 | VA: 0x006CC680 | code: same
// called by: commonScreenMatSub
//======================================================================
void __cdecl ResetShape(cModelInfo *pModelInfo, uint32_t dst)
{
  memcpy(
    (void *)dst,
    pModelInfo->modelData_addr_C->vertex_palette_offset2_30,
    0xC * pModelInfo->modelData_addr_C->vertex_num_38);
}

//======================================================================
// CalculateShape_new
// FO: 0x002CB400 | RVA: 0x002CC000 | VA: 0x006CC000 | address: VERIFIED
// 1.1.0 FO: 0x002CBAB0 | RVA: 0x002CC6B0 | VA: 0x006CC6B0 | code: same
// called by: commonScreenMatSub
//======================================================================
void __cdecl CalculateShape_new(cModelInfo *pModelInfo, float frame, FCV_HEADER *spd_addr, uint32_t dst)
{
  uint8_t vertex_frac_28; // cl
  uint8_t Joint_num_2; // al
  int v6; // edx
  uint32_t *v7; // eax
  unsigned int v8; // ecx
  cModelData *modelData_addr_C; // eax
  uint32_t shape_offset_2C; // ecx
  unsigned int v11; // edi
  SHAPE_MOD_TBL *v12; // ebx
  FCV_DESC v13; // ax
  bool v14; // zf
  int v15; // eax
  uint32_t offset_0; // esi
  int num_4; // eax
  cVPalette *v18; // esi
  int v19; // ebx
  int v20; // ecx
  int16_t *p_x_2; // esi
  float *v22; // edi
  HERMITE_SET pH; // [esp+8h] [ebp-11Ch] BYREF
  cModelInfo *v24; // [esp+1Ch] [ebp-108h]
  SHAPE_MOD_TBL *v25; // [esp+20h] [ebp-104h]
  uint32_t v26; // [esp+24h] [ebp-100h]
  int v27; // [esp+28h] [ebp-FCh]
  int i; // [esp+2Ch] [ebp-F8h]
  uint8_t v29; // [esp+33h] [ebp-F1h]
  float v30; // [esp+34h] [ebp-F0h]
  float v31; // [esp+38h] [ebp-ECh] BYREF
  MOTION_INFO Minfo; // [esp+3Ch] [ebp-E8h] BYREF
  float output; // [esp+10Ch] [ebp-18h] BYREF
  float v34; // [esp+110h] [ebp-14h]
  uint16_t history[4]; // [esp+118h] [ebp-Ch] BYREF

  vertex_frac_28 = pModelInfo->modelData_addr_C->vertex_frac_28;
  v24 = pModelInfo;
  v26 = dst;
  v29 = vertex_frac_28;
  bzero(&Minfo, 0xD0u);
  Minfo.fcvDataPtr_0 = (int32_t)spd_addr;
  i = spd_addr->Mot_frame_max_0 & 0x3FFF;
  Minfo.Mot_frame_max_20 = (float)i;
  Minfo.Mot_frame_max_20 = Minfo.Mot_frame_max_20 + 1.0;
  Joint_num_2 = spd_addr->Joint_num_2;
  Minfo.pJoint_kind_38 = (FCV_DESC *)spd_addr->descs_3;
  v6 = Joint_num_2;
  Minfo.Joint_num_30 = Joint_num_2;
  Minfo.pJoint_no_34 = &spd_addr->descs_3[2 * Joint_num_2];
  v7 = (uint32_t *)(((int)&Minfo.pJoint_no_34[Joint_num_2 + 3] & 0xFFFFFFFC) + 4);
  if ( *v7 < (unsigned int)spd_addr )
  {
    v8 = 0;
    if ( v6 )
    {
      do
        v7[v8++] += Minfo.fcvDataPtr_0;
      while ( v8 < Minfo.Joint_num_30 );
    }
  }
  Minfo.pHermite_data_4 = v7;
  Minfo.Mot_frame_24 = frame;
  Minfo.Mot_flag_44 = 0;
  Minfo.Mot_attr_40 = 0;
  Minfo.Hokan_frame_C4 = 0;
  if ( dst )
  {
    modelData_addr_C = pModelInfo->modelData_addr_C;
    shape_offset_2C = modelData_addr_C->shape_offset_2C;
    pH.frameCurrent_0 = frame;
    v11 = 0;
    pH.Frame_max_4 = Minfo.Mot_frame_max_20;
    v12 = (SHAPE_MOD_TBL *)((char *)&modelData_addr_C->mdl_flag_num_4 + shape_offset_2C);
    v25 = v12;
    pH.Attr_8 = 2;
    for ( i = 0; v11 < Minfo.Joint_num_30; i = ++v11 )
    {
      v13 = Minfo.pJoint_kind_38[v11];
      if ( (v13.anim_type & 4) != 0 )
      {
        pH.Data_fmt_C = *(unsigned __int16 *)&v13 >> 0xC;
        pH.pData_10 = (uint16_t *)Minfo.pHermite_data_4[v11];
        bzero(history, 6u);
        HermiteInterpolation(&pH, &output, history, 0, 0);
        v14 = (v24->shape_status_D8_flags & 8) == 0;
        v30 = v34 / 100.0;
        if ( !v14 )
          v30 = v30 * 1.370000004768372;
        v27 = 1 << v29;
        v30 = 1.0 / (double)(1 << v29) * v30;
        if ( 0.0 != v30 )
        {
          v15 = Minfo.pJoint_no_34[v11];
          offset_0 = v12[v15].offset_0;
          num_4 = v12[v15].num_4;
          v18 = (cVPalette *)((char *)v12 + offset_0);
          if ( num_4 > 0 )
          {
            v19 = num_4;
            do
            {
              v20 = 3 * v18->idx_0;
              p_x_2 = &v18->x_2;
              v22 = (float *)(v26 + 4 * v20);
              Short2Float(p_x_2++, &v31);
              v31 = v31 * v30;
              *v22 = *v22 + v31;
              Short2Float(p_x_2++, &v31);
              v31 = v31 * v30;
              v22[1] = v22[1] + v31;
              Short2Float(p_x_2, &v31);
              v18 = (cVPalette *)(p_x_2 + 1);
              --v19;
              v31 = v31 * v30;
              v22[2] = v22[2] + v31;
            }
            while ( v19 );
            v12 = v25;
            v11 = i;
          }
        }
      }
    }
  }
}

//======================================================================
// ShapeEnd
// FO: 0x002CB7D0 | RVA: 0x002CC3D0 | VA: 0x006CC3D0 | address: VERIFIED
// 1.1.0 FO: 0x002CBE80 | RVA: 0x002CCA80 | VA: 0x006CCA80 | code: same
// called by: ShapeMove, ShapeSet_unused, cPlAda::setFace, cPlLeon::setFace, cPlWesker::setFace, cSubAshley::setFace
//======================================================================
void __cdecl ShapeEnd(cModelInfo *pModelInfo)
{
  SHAPE_WK *shape_list_B0; // esi
  int v2; // edi

  pModelInfo->shape_frame_DC = 0.0;
  pModelInfo->shape_addr_AC = 0;
  shape_list_B0 = pModelInfo->shape_list_B0;
  v2 = 5;
  do
  {
    bzero(shape_list_B0++, 8u);
    --v2;
  }
  while ( v2 );
}

//======================================================================
// ShapeMove
// FO: 0x002CB820 | RVA: 0x002CC420 | VA: 0x006CC420 | address: VERIFIED
// 1.1.0 FO: 0x002CBED0 | RVA: 0x002CCAD0 | VA: 0x006CCAD0 | code: same
// called by: SsTermMain::move, cObjMgr::move, cPlayer::move, cSubChar::move, emMove, objMove
//======================================================================
int __cdecl ShapeMove(cModelInfo *i_pModelInfo)
{
  cModelInfo *v1; // esi
  SHAPE_WK *shape_list_B0; // edi
  int v4; // ebx
  uint32_t shape_status_D8_flags; // ecx
  uint16_t *shape_addr_AC; // edx
  int v7; // edx
  float i_pModelInfoa; // [esp+1Ch] [ebp+8h]
  float i_pModelInfob; // [esp+1Ch] [ebp+8h]

  v1 = i_pModelInfo;
  if ( !i_pModelInfo )
    return 0;
  do
  {
    if ( !v1->shape_addr_AC )
      goto LABEL_18;
    shape_list_B0 = v1->shape_list_B0;
    v4 = 5;
    do
    {
      bzero(shape_list_B0++, 8u);
      --v4;
    }
    while ( v4 );
    SetShape(v1, v1->shape_frame_DC, (FCV_HEADER *)v1->shape_addr_AC);
    shape_status_D8_flags = v1->shape_status_D8_flags;
    shape_addr_AC = v1->shape_addr_AC;
    if ( (shape_status_D8_flags & 4) != 0 )
    {
      i_pModelInfoa = v1->shape_frame_DC - pG->deltaTime_70;
      v1->shape_frame_DC = i_pModelInfoa;
      if ( i_pModelInfoa >= 0.0 )
        goto LABEL_18;
      if ( (shape_status_D8_flags & 1) != 0 )
      {
        v1->shape_frame_DC = 0.0;
        v1->shape_frame_DC = (float)(*shape_addr_AC - 1);
        goto LABEL_18;
      }
      if ( (shape_status_D8_flags & 2) != 0 )
      {
        v1->shape_frame_DC = 0.0;
        goto LABEL_18;
      }
LABEL_12:
      ShapeEnd(v1);
      goto LABEL_18;
    }
    i_pModelInfob = pG->deltaTime_70 + v1->shape_frame_DC;
    v1->shape_frame_DC = i_pModelInfob;
    v7 = *shape_addr_AC;
    if ( (double)(v7 - 1) <= i_pModelInfob )
    {
      if ( (shape_status_D8_flags & 1) != 0 )
      {
        v1->shape_frame_DC = 0.0;
      }
      else
      {
        if ( (shape_status_D8_flags & 2) == 0 )
          goto LABEL_12;
        v1->shape_frame_DC = (float)(v7 - 2);   // BUG! if v7 is only 0 or 1 this results in shape_frame being -1 / -2!
      }
    }
LABEL_18:
    v1 = v1->pList_14;
  }
  while ( v1 );
  return 1;
}

//======================================================================
// compare_2CC5A0
// FO: 0x002CB9A0 | RVA: 0x002CC5A0 | VA: 0x006CC5A0 | address: VERIFIED
// 1.1.0 FO: 0x002CC050 | RVA: 0x002CCC50 | VA: 0x006CCC50 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
bool __thiscall compare_2CC5A0(_DWORD *this, int a2)
{
  return (a2 & *this) != 0;
}

//======================================================================
// THIS_PTR_ADDR_2CCC70
// FO: 0x002CB9C0 | RVA: 0x002CC5C0 | VA: 0x006CC5C0 | address: VERIFIED
// 1.1.0 FO: 0x002CC070 | RVA: 0x002CCC70 | VA: 0x006CCC70 | code: same
// called by: nobody found
//======================================================================
void *__thiscall THIS_PTR_ADDR_2CCC70(void *this)
{
  return this;
}

//======================================================================
// dynInit_flt_86CC6C_plusPi_6FE380
// FO: 0x006FD780 | RVA: 0x006FE380 | VA: 0x00AFE380 | address: VERIFIED
// 1.1.0 FO: 0x006FEAD0 | RVA: 0x006FF6D0 | VA: 0x00AFF6D0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_86CC6C_plusPi_6FE380()
{
  flt_86CC6C = flt_8148D4 + 3.141592741012573;
}
// 8148D4: using guessed type float flt_8148D4;
// 86CC6C: using guessed type float flt_86CC6C;

