// game/texture.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 37 | FO 0x002D34B0 .. 0x002D45F0

#include "bio4.h"

// ---- Globals used only by this file ----
int lod_enable; // weak | EXE VA 0x00C69B2C (1.1.0: 0x00C6D3AC) VERIFIED

//======================================================================
// cTexSys::GetTexObjFlag
// FO: 0x002D34B0 | RVA: 0x002D40B0 | VA: 0x006D40B0 | address: VERIFIED
// 1.1.0 FO: 0x002D3C10 | RVA: 0x002D4810 | VA: 0x006D4810 | code: same
// called by: nobody found
//======================================================================
bool __thiscall cTexSys::GetTexObjFlag(cTexSys *this, uint32_t no)
{
  uint32_t tex_maxCount_540C; // ecx
  BOOL v4; // eax

  tex_maxCount_540C = this->tex_maxCount_540C;
  if ( no < tex_maxCount_540C )
  {
    return ((unsigned __int8)(1 << (no & 7)) & this->texObjFlags_5404[no >> 3]) != 0;
  }
  else
  {
    cLog::err_nullsubver(0, 0, "%s::GetTexObjFlag : TexNo over [%d/%d]", this->sys_name_5410, no, tex_maxCount_540C);
    LOBYTE(v4) = 0;
  }
  return v4;
}

//======================================================================
// cTexSys::SetTexObjFlag
// FO: 0x002D3520 | RVA: 0x002D4120 | VA: 0x006D4120 | address: VERIFIED
// 1.1.0 FO: 0x002D3C80 | RVA: 0x002D4880 | VA: 0x006D4880 | code: same
// called by: nobody found
//======================================================================
void __thiscall cTexSys::SetTexObjFlag(cTexSys *this, uint32_t no, bool flag)
{
  char v4; // al
  uint32_t v5; // esi

  if ( no >= this->tex_maxCount_540C )
    cLog::err_nullsubver(
      0,
      0,
      "%s::GetTexObjFlag : TexNo over [%d/%d]",
      this->sys_name_5410,
      no,
      this->tex_maxCount_540C);
  v4 = 1 << (no & 7);
  v5 = no >> 3;
  if ( flag )
    this->texObjFlags_5404[v5] |= v4;
  else
    this->texObjFlags_5404[v5] &= ~v4;
}

//======================================================================
// cTexSys::Free
// FO: 0x002D35A0 | RVA: 0x002D41A0 | VA: 0x006D41A0 | address: VERIFIED
// 1.1.0 FO: 0x002D3D00 | RVA: 0x002D4900 | VA: 0x006D4900 | code: same
// called by: IdTexClear
//======================================================================
void __thiscall cTexSys::Free(cTexSys *this)
{
  if ( this->buf_ptr_5400 )
    Mem_free(this->buf_ptr_5400);
}

//======================================================================
// cTexSys::PullTexObj
// FO: 0x002D35C0 | RVA: 0x002D41C0 | VA: 0x006D41C0 | address: VERIFIED
// 1.1.0 FO: 0x002D3D20 | RVA: 0x002D4920 | VA: 0x006D4920 | code: same
// called by: cTexSys::DataLoad, cTexSys::TexRegist
//======================================================================
GXTexObj *__thiscall cTexSys::PullTexObj(cTexSys *this, uint32_t num)
{
  uint32_t v2; // eax
  int v3; // ebx
  int v4; // edi
  char v6; // cl
  unsigned int v7; // edx
  GXTexObj *v8; // edx
  unsigned int v9; // edi
  char *v10; // eax
  char v11; // bl
  int v13; // [esp+Ch] [ebp-4h]
  GXTexObj *v14; // [esp+Ch] [ebp-4h]
  uint32_t numa; // [esp+18h] [ebp+8h]

  v2 = num;
  v3 = 0;
  v4 = 0;
  v13 = 0;
  if ( num )
  {
    while ( 1 )
    {
      v6 = v4 + v3;
      if ( (unsigned int)(v4 + v3) < this->tex_maxCount_540C )
      {
        v7 = (unsigned int)(v4 + v3) >> 3;
        v3 = v13;
        if ( ((unsigned __int8)(1 << (v6 & 7)) & this->texObjFlags_5404[v7]) != 0 )
        {
          v3 = ++v13;
          v4 = 0;
        }
        else
        {
          ++v4;
        }
      }
      else
      {
        cLog::err_nullsubver(
          0,
          0,
          "%s::GetTexObjFlag : TexNo over [%d/%d]",
          this->sys_name_5410,
          v4 + v3,
          this->tex_maxCount_540C);
        ++v4;
      }
      if ( (unsigned int)(v4 + v3) >= this->tex_maxCount_540C )
        break;
      if ( v4 == num )
      {
        v2 = num;
        goto LABEL_10;
      }
    }
    cLog::err_nullsubver(0, 0, "%s::PullTexObj(): TEXOBJ MAX!!", this->sys_name_5410);
    return 0;
  }
  else
  {
LABEL_10:
    v8 = (GXTexObj *)&this->buf_ptr_5400[0x20 * v3];
    v14 = v8;
    if ( v2 )
    {
      v9 = v3;
      numa = v2;
      do
      {
        if ( v9 >= this->tex_maxCount_540C )
        {
          cLog::err_nullsubver(
            0,
            0,
            "%s::GetTexObjFlag : TexNo over [%d/%d]",
            this->sys_name_5410,
            v9,
            this->tex_maxCount_540C);
          v8 = v14;
        }
        v10 = &this->texObjFlags_5404[v9 >> 3];
        v11 = 1 << (v9++ & 7);
        *v10 |= v11;
        --numa;
      }
      while ( numa );
    }
    return v8;
  }
}

//======================================================================
// cTexSys::CalcTplAddr
// FO: 0x002D3720 | RVA: 0x002D4320 | VA: 0x006D4320 | address: VERIFIED
// 1.1.0 FO: 0x002D3E80 | RVA: 0x002D4A80 | VA: 0x006D4A80 | code: same
// called by: cTexSys::DataLoad, cTexSys::TexRegist
//======================================================================
void __thiscall cTexSys::CalcTplAddr(cTexSys *this, TEXPalette *tpladdr)
{
  uint32_t v2; // esi
  uint32_t offset_8; // ecx
  int v4; // edx
  uint32_t v5; // ecx
  char *v6; // edx

  if ( tpladdr )
  {
    if ( tpladdr->version_0 )
    {
      tpladdr->offset_8 += (uint32_t)tpladdr;
      v2 = 0;
      for ( tpladdr->version_0 = 0; v2 < tpladdr->desc_num_4; ++v2 )
      {
        offset_8 = tpladdr->offset_8;
        *(_DWORD *)(offset_8 + 8 * v2) += tpladdr;
        *(_DWORD *)(*(_DWORD *)(offset_8 + 8 * v2) + 8) += tpladdr;
        v4 = *(_DWORD *)(offset_8 + 8 * v2 + 4);
        v5 = offset_8 + 8 * v2;
        if ( v4 )
        {
          v6 = (char *)tpladdr + v4;
          *(_DWORD *)(v5 + 4) = v6;
          *((_DWORD *)v6 + 2) += tpladdr;
        }
      }
    }
  }
}

//======================================================================
// cTexSys::TexRegist
// FO: 0x002D3780 | RVA: 0x002D4380 | VA: 0x006D4380 | address: VERIFIED
// 1.1.0 FO: 0x002D3EE0 | RVA: 0x002D4AE0 | VA: 0x006D4AE0 | code: same
// called by: IdTexDataLoad
//======================================================================
bool __thiscall cTexSys::TexRegist(
        cTexSys *this,
        uint8_t *tpl_addr,
        cAnm *anm_addr,
        uint8_t id,
        TEX_OWNER owner,
        bool clamp_done,
        bool bDispErrMsg)
{
  TEX_WK *v8; // esi
  TEXDescriptor *v10; // ebx
  GXTexObj *v11; // eax
  TEXHeader *textureHeader; // edx
  signed int v13; // eax
  GXTexObj *v14; // edi
  TEXHeader *v15; // eax
  GXTexFmt format_4; // ecx
  float min_lod; // [esp+0h] [ebp-28h]
  float max_lod; // [esp+4h] [ebp-24h]
  uint32_t Frames_8; // [esp+14h] [ebp-14h]
  TEXDescriptor *anm_addra; // [esp+34h] [ebp+Ch]
  int ida; // [esp+38h] [ebp+10h]
  signed int bDispErrMsga; // [esp+44h] [ebp+1Ch]

  v8 = &this->texInfo_0[id];
  if ( v8->Owner_50 )
  {
    if ( bDispErrMsg )
      cLog::err_nullsubver(0, 0, "%s::TexRegist():TexId[%x] id already used.", this->sys_name_5410, id);
    return 0;
  }
  else
  {
    cTexSys::CalcTplAddr(this, (TEXPalette *)tpl_addr);
    v10 = TEXGet((TEXPalette *)tpl_addr, 0);
    Frames_8 = anm_addr->Frames_8;
    v8->nTexObj_4 = Frames_8;
    v11 = cTexSys::PullTexObj(this, Frames_8);
    v8->pTex_obj_start_0 = v11;
    if ( v11 )
    {
      textureHeader = v10->textureHeader;
      v8->Anm_addr_4C = anm_addr;
      v8->ptr_14 = (uint8_t *)textureHeader;
      v8->Tpl_addr_48 = (uint32_t)tpl_addr;
      v13 = 0;
      v8->Owner_50 = owner;
      bDispErrMsga = 0;
      if ( v8->nTexObj_4 )
      {
        ida = 0;
        do
        {
          v14 = &v8->pTex_obj_start_0[ida];
          anm_addra = TEXGet((TEXPalette *)tpl_addr, v13);
          v15 = anm_addra->textureHeader;
          format_4 = anm_addra->textureHeader->format_4;
          if ( format_4 == 8 || format_4 == 9 )
          {
            if ( clamp_done || ((v15->w_2 - 1) & v15->w_2) != 0 || ((v15->h_0 - 1) & v15->h_0) != 0 )
              GXInitTexObjCI(
                v14,
                v15->imgdata_8,
                v15->w_2,
                v15->h_0,
                format_4,
                (GXTexWrapMode)0,
                (GXTexWrapMode)0,
                0,
                0);
            else
              GXInitTexObjCI(
                v14,
                v15->imgdata_8,
                v15->w_2,
                v15->h_0,
                format_4,
                (GXTexWrapMode)1,
                (GXTexWrapMode)1,
                0,
                0);
            GXInitTlutObj_nullsub(
              &v8->Tlut_obj_8,
              anm_addra->CLUTHeader->data,
              anm_addra->CLUTHeader->format,
              anm_addra->CLUTHeader->numEntries);
            GXLoadTlut_nullsub(&v8->Tlut_obj_8, 0);
          }
          else if ( clamp_done || ((v15->w_2 - 1) & v15->w_2) != 0 || ((v15->h_0 - 1) & v15->h_0) != 0 )
          {
            GXInitTexObj_0(v14, v15->imgdata_8, v15->w_2, v15->h_0, format_4, (GXTexWrapMode)0, (GXTexWrapMode)0, 0);
          }
          else
          {
            GXInitTexObj_0(v14, v15->imgdata_8, v15->w_2, v15->h_0, format_4, (GXTexWrapMode)1, (GXTexWrapMode)1, 0);
          }
          if ( lod_enable )
          {
            max_lod = (float)anm_addra->textureHeader->max_lod_22;
            min_lod = (float)anm_addra->textureHeader->min_lod_21;
            GXInitTexObjLOD_nullsub(
              v14,
              (GXTexFilter)0,
              (GXTexFilter)0,
              min_lod,
              max_lod,
              anm_addra->textureHeader->lod_bias_1C,
              0,
              anm_addra->textureHeader->do_edge_lod_20,
              GX_ANISO_1);
          }
          ++ida;
          v13 = bDispErrMsga + 1;
          bDispErrMsga = v13;
        }
        while ( v13 < v8->nTexObj_4 );
      }
      PSMTXIdentity(v8->_Mtx_18);
      return 1;
    }
    else
    {
      cLog::err_nullsubver(0, 0, "%s : ID[%02x] PullTexObj() work full!!", this->sys_name_5410, id);
      return 0;
    }
  }
}
// 86D3AC: using guessed type int lod_enable;

//======================================================================
// cTexSys::GetTplAddr
// FO: 0x002D3A50 | RVA: 0x002D4650 | VA: 0x006D4650 | address: VERIFIED
// 1.1.0 FO: 0x002D41B0 | RVA: 0x002D4DB0 | VA: 0x006D4DB0 | code: same
// called by: IdGetTplAddr, RoomGetTplAddr
//======================================================================
bool __thiscall cTexSys::GetTplAddr(cTexSys *this, uint8_t id, uint32_t *tpl_addr)
{
  int v3; // eax

  v3 = id;
  if ( !this->texInfo_0[v3].Owner_50 )
    return 0;
  *tpl_addr = this->texInfo_0[v3].Tpl_addr_48;
  return 1;
}

//======================================================================
// cTexSys::GetTexObj
// FO: 0x002D3A90 | RVA: 0x002D4690 | VA: 0x006D4690 | address: VERIFIED
// 1.1.0 FO: 0x002D41F0 | RVA: 0x002D4DF0 | VA: 0x006D4DF0 | code: same
// called by: IdGetTexObj, IdTexSet, RoomGetTexObj
//======================================================================
bool __thiscall cTexSys::GetTexObj(cTexSys *this, uint8_t id, uint8_t no, GXTexObj **texobj)
{
  TEX_WK *v4; // eax
  GXTexObj *v6; // ecx

  v4 = &this->texInfo_0[id];
  if ( !v4->Owner_50 )
    return 0;
  v6 = &v4->pTex_obj_start_0[no];
  *texobj = v6;
  return 1;
}

//======================================================================
// cTexSys::GetAnmAddr
// FO: 0x002D3AD0 | RVA: 0x002D46D0 | VA: 0x006D46D0 | address: VERIFIED
// 1.1.0 FO: 0x002D4230 | RVA: 0x002D4E30 | VA: 0x006D4E30 | code: same
// called by: IdGetAnmAddr, RoomGetAnmAddr
//======================================================================
bool __thiscall cTexSys::GetAnmAddr(cTexSys *this, uint8_t id, cAnm **anm)
{
  int v3; // eax

  v3 = id;
  if ( !this->texInfo_0[v3].Owner_50 )
    return 0;
  *anm = this->texInfo_0[v3].Anm_addr_4C;
  return 1;
}

//======================================================================
// cTexSys::GetTlutObj
// FO: 0x002D3B10 | RVA: 0x002D4710 | VA: 0x006D4710 | address: VERIFIED
// 1.1.0 FO: 0x002D4270 | RVA: 0x002D4E70 | VA: 0x006D4E70 | code: same
// called by: IdTexSet, RoomGetTlutObj
//======================================================================
bool __thiscall cTexSys::GetTlutObj(cTexSys *this, uint8_t id, GXTlutObj **tlutobj)
{
  TEX_WK *v3; // eax
  int v4; // ecx

  v3 = &this->texInfo_0[id];
  if ( !v3->Owner_50 )
    return 0;
  v4 = *((_DWORD *)v3->ptr_14 + 1);
  if ( v4 != 8 && v4 != 9 )
  {
    *tlutobj = 0;
    return 0;
  }
  *tlutobj = &v3->Tlut_obj_8;
  return 1;
}

//======================================================================
// cTexSys::GetTexWk
// FO: 0x002D3B70 | RVA: 0x002D4770 | VA: 0x006D4770 | address: VERIFIED
// 1.1.0 FO: 0x002D42D0 | RVA: 0x002D4ED0 | VA: 0x006D4ED0 | code: same
// called by: IdGetTexWk
//======================================================================
TEX_WK *__thiscall cTexSys::GetTexWk(cTexSys *this, uint8_t id, bool bNoDispErrMsg)
{
  TEX_WK *result; // eax

  result = &this->texInfo_0[id];
  if ( !result->Owner_50 )
  {
    if ( !bNoDispErrMsg )
      cLog::err_nullsubver(0, 0, "GetTexWk(): TexId[%x] No such texture", id);
    return 0;
  }
  return result;
}

//======================================================================
// cTexSys::TexRelease
// FO: 0x002D3BC0 | RVA: 0x002D47C0 | VA: 0x006D47C0 | address: VERIFIED
// 1.1.0 FO: 0x002D4320 | RVA: 0x002D4F20 | VA: 0x006D4F20 | code: same
// called by: IdTexRelease
//======================================================================
bool __thiscall cTexSys::TexRelease(cTexSys *this, TEX_OWNER owner)
{
  int p_nTexObj_4; // eax
  int v4; // edi
  int v5; // edx
  unsigned int v6; // edi
  unsigned int v7; // esi
  bool v8; // zf
  int v10; // [esp+Ch] [ebp-8h]
  uint16_t *v11; // [esp+10h] [ebp-4h]

  p_nTexObj_4 = (int)&this->texInfo_0[0].nTexObj_4;
  v11 = &this->texInfo_0[0].nTexObj_4;
  v10 = 0x100;
  do
  {
    if ( *(_DWORD *)(p_nTexObj_4 + 0x4C) == owner )
    {
      v4 = *(_DWORD *)(p_nTexObj_4 - 4);
      v5 = *(unsigned __int16 *)p_nTexObj_4;
      *(_DWORD *)(p_nTexObj_4 + 0x4C) = 0;
      v6 = (signed int)(v4 - (unsigned int)this->buf_ptr_5400) >> 5;
      v7 = v6;
      if ( v6 < v6 + v5 )
      {
        do
        {
          if ( v7 >= this->tex_maxCount_540C )
            cLog::err_nullsubver(
              0,
              0,
              "%s::GetTexObjFlag : TexNo over [%d/%d]",
              this->sys_name_5410,
              v7,
              this->tex_maxCount_540C);
          this->texObjFlags_5404[v7 >> 3] &= ~(1 << (v7 & 7));
          p_nTexObj_4 = (int)v11;
          ++v7;
        }
        while ( v7 < v6 + *v11 );
      }
    }
    p_nTexObj_4 += 0x54;
    v8 = v10-- == 1;
    v11 = (uint16_t *)p_nTexObj_4;
  }
  while ( !v8 );
  return 1;
}

//======================================================================
// cTexSys::Clear
// FO: 0x002D3C90 | RVA: 0x002D4890 | VA: 0x006D4890 | address: VERIFIED
// 1.1.0 FO: 0x002D43F0 | RVA: 0x002D4FF0 | VA: 0x006D4FF0 | code: same
// called by: IdTexGameInit, IdTexRoomInit, cTexSys::Init
//======================================================================
void __thiscall cTexSys::Clear(cTexSys *this)
{
  TEX_OWNER *p_Owner_50; // eax
  int v3; // ecx
  unsigned int v4; // esi
  char v5; // cl
  char *v6; // eax

  p_Owner_50 = &this->texInfo_0[0].Owner_50;
  v3 = 0x100;
  do
  {
    *p_Owner_50 = 0;
    p_Owner_50 += 0x15;
    --v3;
  }
  while ( v3 );
  v4 = 0;
  for ( this->clear_curIdx_5408 = 0; v4 < this->tex_maxCount_540C; *v6 &= ~(1 << v5) )
  {
    if ( v4 >= this->tex_maxCount_540C )
      cLog::err_nullsubver(
        0,
        0,
        "%s::GetTexObjFlag : TexNo over [%d/%d]",
        this->sys_name_5410,
        v4,
        this->tex_maxCount_540C);
    v5 = v4 & 7;
    v6 = &this->texObjFlags_5404[v4++ >> 3];
  }
}

//======================================================================
// cTexSys::DataLoad
// FO: 0x002D3D30 | RVA: 0x002D4930 | VA: 0x006D4930 | address: VERIFIED
// 1.1.0 FO: 0x002D4490 | RVA: 0x002D5090 | VA: 0x006D5090 | code: same
// called by: RoomTexDataLoad, RoomTexRoomInit
//======================================================================
bool __thiscall cTexSys::DataLoad(cTexSys *this, uint32_t *tex_addr, TEX_OWNER owner, bool clamp_done)
{
  _DWORD *v5; // esi
  char *v6; // edx
  char *v7; // ecx
  _DWORD *v8; // eax
  int v9; // esi
  char *v10; // edi
  TEXPalette *v11; // ebx
  TEX_WK *v12; // esi
  GXTexObj *v13; // eax
  GXTexObj *v14; // edi
  TEXHeader *textureHeader; // eax
  GXTexFmt format_4; // ecx
  float min_lod; // [esp+0h] [ebp-54h]
  float max_lod; // [esp+4h] [ebp-50h]
  uint32_t v19; // [esp+14h] [ebp-40h]
  _DWORD *v20; // [esp+24h] [ebp-30h]
  int i; // [esp+2Ch] [ebp-28h]
  char *v22; // [esp+30h] [ebp-24h]
  char *v23; // [esp+34h] [ebp-20h]
  int v24; // [esp+38h] [ebp-1Ch]
  _WORD *v25; // [esp+3Ch] [ebp-18h]
  char *v26; // [esp+40h] [ebp-14h]
  int v27; // [esp+44h] [ebp-10h]
  int v28; // [esp+44h] [ebp-10h]
  uint32_t id; // [esp+48h] [ebp-Ch]
  TEXPalette *v30; // [esp+4Ch] [ebp-8h]
  TEXDescriptor *tex_addra; // [esp+5Ch] [ebp+8h]
  TEXDescriptor *tex_addrb; // [esp+5Ch] [ebp+8h]

  if ( *tex_addr != 3 )
  {
    cLog::err_nullsubver(0, 0, "%s::DataLoad() : Data Invalid. [0x%x]", this->sys_name_5410, tex_addr);
    return 0;
  }
  v5 = (uint32_t *)((char *)tex_addr + tex_addr[1]);
  v6 = (char *)tex_addr + tex_addr[2];
  v7 = (char *)tex_addr + tex_addr[3];
  v20 = v5;
  v23 = v6;
  v22 = v7;
  v24 = 0;
  if ( *v5 )
  {
    v25 = v5 + 1;
    v8 = v7 + 4;
    v9 = v6 - v7;
    v26 = v7 + 4;
    for ( i = v6 - v7; ; v9 = i )
    {
      v10 = &v7[*v8];
      v11 = (TEXPalette *)&v6[*(_DWORD *)((char *)v8 + v9)];
      v12 = &this->texInfo_0[(unsigned __int8)*v25];
      v30 = v11;
      v27 = (unsigned __int8)*v25;
      if ( v12->Owner_50 )
      {
        cLog::err_nullsubver(
          0,
          0,
          "%s::TexRegist():TexId[%x] id already used.",
          this->sys_name_5410,
          (unsigned __int8)*v25);
        goto LABEL_31;
      }
      cTexSys::CalcTplAddr(this, v11);
      tex_addra = TEXGet(v11, 0);
      v19 = *((unsigned __int16 *)v10 + 4);
      v12->nTexObj_4 = v19;
      v13 = cTexSys::PullTexObj(this, v19);
      v12->pTex_obj_start_0 = v13;
      if ( !v13 )
      {
        cLog::err_nullsubver(0, 0, "%s : ID[%02x] PullTexObj() work full!!", this->sys_name_5410, v27);
        goto LABEL_31;
      }
      v12->ptr_14 = (uint8_t *)tex_addra->textureHeader;
      v12->Tpl_addr_48 = (uint32_t)v11;
      v12->Anm_addr_4C = (cAnm *)v10;
      v12->Owner_50 = owner;
      id = 0;
      if ( v12->nTexObj_4 )
        break;
LABEL_30:
      PSMTXIdentity(v12->_Mtx_18);
LABEL_31:
      v26 += 4;
      v25 += 4;
      if ( (unsigned int)++v24 >= *v20 )
        return 1;
      v6 = v23;
      v7 = v22;
      v8 = v26;
    }
    v28 = 0;
    while ( 1 )
    {
      v14 = &v12->pTex_obj_start_0[v28];
      tex_addrb = TEXGet(v11, id);
      textureHeader = tex_addrb->textureHeader;
      format_4 = tex_addrb->textureHeader->format_4;
      if ( format_4 == 8 || format_4 == 9 )
        break;
      if ( !clamp_done )
      {
        if ( ((textureHeader->w_2 - 1) & textureHeader->w_2) == 0
          && ((textureHeader->h_0 - 1) & textureHeader->h_0) == 0 )
        {
          GXInitTexObj_0(
            v14,
            textureHeader->imgdata_8,
            textureHeader->w_2,
            textureHeader->h_0,
            format_4,
            (GXTexWrapMode)1,
            (GXTexWrapMode)1,
            0);
LABEL_26:
          v11 = v30;
          goto LABEL_27;
        }
        v11 = v30;
      }
      GXInitTexObj_0(
        v14,
        textureHeader->imgdata_8,
        textureHeader->w_2,
        textureHeader->h_0,
        format_4,
        (GXTexWrapMode)0,
        (GXTexWrapMode)0,
        0);
LABEL_27:
      if ( lod_enable )
      {
        max_lod = (float)tex_addrb->textureHeader->max_lod_22;
        min_lod = (float)tex_addrb->textureHeader->min_lod_21;
        GXInitTexObjLOD_nullsub(
          v14,
          (GXTexFilter)0,
          (GXTexFilter)0,
          min_lod,
          max_lod,
          tex_addrb->textureHeader->lod_bias_1C,
          0,
          tex_addrb->textureHeader->do_edge_lod_20,
          GX_ANISO_1);
      }
      ++v28;
      if ( (int)++id >= v12->nTexObj_4 )
        goto LABEL_30;
    }
    if ( clamp_done
      || ((textureHeader->w_2 - 1) & textureHeader->w_2) != 0
      || ((textureHeader->h_0 - 1) & textureHeader->h_0) != 0 )
    {
      GXInitTexObjCI(
        v14,
        textureHeader->imgdata_8,
        textureHeader->w_2,
        textureHeader->h_0,
        format_4,
        (GXTexWrapMode)0,
        (GXTexWrapMode)0,
        0,
        0);
    }
    else
    {
      GXInitTexObjCI(
        v14,
        textureHeader->imgdata_8,
        textureHeader->w_2,
        textureHeader->h_0,
        format_4,
        (GXTexWrapMode)1,
        (GXTexWrapMode)1,
        0,
        0);
    }
    GXInitTlutObj_nullsub(
      &v12->Tlut_obj_8,
      tex_addrb->CLUTHeader->data,
      tex_addrb->CLUTHeader->format,
      tex_addrb->CLUTHeader->numEntries);
    GXLoadTlut_nullsub(&v12->Tlut_obj_8, 0);
    goto LABEL_26;
  }
  return 1;
}
// 86D3AC: using guessed type int lod_enable;

//======================================================================
// cTexSys::Init
// FO: 0x002D40B0 | RVA: 0x002D4CB0 | VA: 0x006D4CB0 | address: VERIFIED
// 1.1.0 FO: 0x002D4810 | RVA: 0x002D5410 | VA: 0x006D5410 | code: same
// called by: IdTexGameInit, RoomTexRoomInit
//======================================================================
void __thiscall cTexSys::Init(cTexSys *this, char *name, uint32_t max)
{
  char *v4; // eax
  char *v5; // eax
  unsigned int i; // edi
  char *v7; // eax
  char v8; // cl
  const char *sys_name_5410; // [esp-4h] [ebp-8h]

  this->sys_name_5410 = name;
  this->tex_maxCount_540C = max;
  v4 = (char *)mem_alloc(0x20 * max, 0, 0, 1, 0xDu);
  this->buf_ptr_5400 = v4;
  if ( !v4 )
  {
    sys_name_5410 = this->sys_name_5410;
LABEL_3:
    this->tex_maxCount_540C = 0;
    cLog::err_nullsubver(0, 0, "%s::Init(): Memory Allocation Failed.", sys_name_5410);
    return;
  }
  v5 = (char *)mem_alloc((this->tex_maxCount_540C >> 3) + 1, 0, 0, 1, 0xDu);
  this->texObjFlags_5404 = v5;
  if ( !v5 )
  {
    sys_name_5410 = this->sys_name_5410;
    goto LABEL_3;
  }
  for ( i = 0; i < this->tex_maxCount_540C; *v7 &= ~(1 << v8) )
  {
    if ( i >= this->tex_maxCount_540C )
      cLog::err_nullsubver(
        0,
        0,
        "%s::GetTexObjFlag : TexNo over [%d/%d]",
        this->sys_name_5410,
        i,
        this->tex_maxCount_540C);
    v7 = &this->texObjFlags_5404[i >> 3];
    v8 = i++ & 7;
  }
  cTexSys::Clear(this);
}

//======================================================================
// IsAsianLanguage
// FO: 0x002D41E0 | RVA: 0x002D4DE0 | VA: 0x006D4DE0 | address: VERIFIED
// 1.1.0 FO: 0x002D4940 | RVA: 0x002D5540 | VA: 0x006D5540 | code: changed
// called by: setLangExt3, titleMain, uses_IsAsianLanguage_33EEC0
//======================================================================
bool IsAsianLanguage()
{
  uint8_t langCode; // al

  langCode = pSys->language_8;
  return langCode == 2 || langCode == 3 || langCode == 4 || langCode == 5 || langCode == 8;
}

//======================================================================
// get_byte_863A59_2D4E10
// FO: 0x002D4210 | RVA: 0x002D4E10 | VA: 0x006D4E10 | address: VERIFIED
// 1.1.0 FO: 0x002D4970 | RVA: 0x002D5570 | VA: 0x006D5570 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int get_byte_863A59_2D4E10()
{
  return (unsigned __int8)byte_863A59;
}
// 863A59: using guessed type char byte_863A59;

//======================================================================
// SystemSave_checkBit_2D4E20
// FO: 0x002D4220 | RVA: 0x002D4E20 | VA: 0x006D4E20 | address: VERIFIED
// 1.1.0 FO: 0x002D4980 | RVA: 0x002D5580 | VA: 0x006D5580 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
//======================================================================
DWORD __cdecl SystemSave_checkBit_2D4E20(unsigned int a1)
{
  return *(&pSys->SystemSave_flags_28 + (a1 >> 5)) & (0x80000000 >> (a1 & 0x1F));
}

//======================================================================
// SndStrReq_1
// FO: 0x002D4250 | RVA: 0x002D4E50 | VA: 0x006D4E50 | address: VERIFIED
// 1.1.0 FO: 0x002D49B0 | RVA: 0x002D55B0 | VA: 0x006D55B0 | code: same
// called by: SndEventStrStop, SndRoomStrStop, titleAda, titleCreditsShow_mb, titleSub
//======================================================================
bool __cdecl SndStrReq_1(uint32_t snd_id, int a2)
{
  return SndStrReq_0(snd_id, 4, 0x3C * a2, 0);
}

//======================================================================
// FadeOutToWhite
// FO: 0x002D4280 | RVA: 0x002D4E80 | VA: 0x006D4E80 | address: VERIFIED
// 1.1.0 FO: 0x002D49E0 | RVA: 0x002D55E0 | VA: 0x006D55E0 | code: same
// called by: titleLogo
//======================================================================
void __cdecl FadeOutToWhite(int fadeNumber, uint32_t duration, uint32_t controlFlags)
{
  FadeSet((FADE_NO)fadeNumber, 0, 0xFFFFFFFF, duration, 0, controlFlags);
}

//======================================================================
// TRUE_2D5620
// FO: 0x002D42C0 | RVA: 0x002D4EC0 | VA: 0x006D4EC0 | address: VERIFIED
// 1.1.0 FO: 0x002D4A20 | RVA: 0x002D5620 | VA: 0x006D5620 | code: same
// called by: nobody found
//======================================================================
char __stdcall TRUE_2D5620(int a1)
{
  return 1;
}

//======================================================================
// sub_2D4ED0
// FO: 0x002D42D0 | RVA: 0x002D4ED0 | VA: 0x006D4ED0 | address: VERIFIED
// 1.1.0 FO: 0x002D4A30 | RVA: 0x002D5630 | VA: 0x006D5630 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
_DWORD *__thiscall sub_2D4ED0(_DWORD *this, _DWORD *a2)
{
  int v2; // edx
  int v4; // ecx

  v2 = *(this + 0x12);
  v4 = *(this + 0x13);
  *a2 = v2;
  a2[1] = v4;
  return a2;
}

//======================================================================
// field_set_0x44_2D4EF0
// FO: 0x002D42F0 | RVA: 0x002D4EF0 | VA: 0x006D4EF0 | address: VERIFIED
// 1.1.0 FO: 0x002D4A50 | RVA: 0x002D5650 | VA: 0x006D5650 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
char __thiscall field_set_0x44_2D4EF0(_BYTE *this, char a2)
{
  *(this + 0x44) = a2;
  return a2;
}

//======================================================================
// field_get_0x106_2D4F00
// FO: 0x002D4300 | RVA: 0x002D4F00 | VA: 0x006D4F00 | address: VERIFIED
// 1.1.0 FO: 0x002D4A60 | RVA: 0x002D5660 | VA: 0x006D5660 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
double __thiscall field_get_0x106_2D4F00(float *this)
{
  return *(this + 0x106);
}

//======================================================================
// sub_2D4F10
// FO: 0x002D4310 | RVA: 0x002D4F10 | VA: 0x006D4F10 | address: VERIFIED
// 1.1.0 FO: 0x002D4A70 | RVA: 0x002D5670 | VA: 0x006D5670 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
float *__thiscall sub_2D4F10(float *this)
{
  *(this + 0x82) = 255.0;
  *this = 0.0;
  *((_WORD *)this + 0x102) = 0;
  *(this + 0x83) = 0.0;
  return this;
}

//======================================================================
// call_abort_2D4F40
// FO: 0x002D4340 | RVA: 0x002D4F40 | VA: 0x006D4F40 | address: VERIFIED
// 1.1.0 FO: 0x002D4AA0 | RVA: 0x002D56A0 | VA: 0x006D56A0 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void __thiscall call_abort_2D4F40(int *this, int a2)
{
  if ( a2 > 0x20 )
    abort();
  *this = a2;
}

//======================================================================
// field_set_0x83_2D4F70
// FO: 0x002D4370 | RVA: 0x002D4F70 | VA: 0x006D4F70 | address: VERIFIED
// 1.1.0 FO: 0x002D4AD0 | RVA: 0x002D56D0 | VA: 0x006D56D0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int __thiscall field_set_0x83_2D4F70(_DWORD *this, int a2)
{
  *(this + 0x83) = a2;
  return a2;
}

//======================================================================
// get_dword_this_20C_2D56F0
// FO: 0x002D4390 | RVA: 0x002D4F90 | VA: 0x006D4F90 | address: VERIFIED
// 1.1.0 FO: 0x002D4AF0 | RVA: 0x002D56F0 | VA: 0x006D56F0 | code: same
// called by: nobody found
//======================================================================
int __thiscall get_dword_this_20C_2D56F0(_DWORD *this)
{
  return *(this + 0x83);
}

//======================================================================
// field_get_0_2D4FA0
// FO: 0x002D43A0 | RVA: 0x002D4FA0 | VA: 0x006D4FA0 | address: VERIFIED
// 1.1.0 FO: 0x002D4B00 | RVA: 0x002D5700 | VA: 0x006D5700 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int __thiscall field_get_0_2D4FA0(void *this)
{
  return *(_DWORD *)this;
}

//======================================================================
// UpdateHermiteCurveAlpha
// FO: 0x002D43B0 | RVA: 0x002D4FB0 | VA: 0x006D4FB0 | address: VERIFIED
// 1.1.0 FO: 0x002D4B10 | RVA: 0x002D5710 | VA: 0x006D5710 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: R100_LanguageSelect, call_UpdateHermiteCurveAlpha_2D8800
//======================================================================
void __thiscall UpdateHermiteCurveAlpha(HERMITE_1_PTR *this)
{
  int nPoint_0; // edi
  double v3; // st7
  float T_0; // eax
  float frame; // [esp+10h] [ebp-4h]
  int v6; // [esp+10h] [ebp-4h]

  nPoint_0 = this->nPoint_0;
  if ( this->nPoint_0 )
  {
    frame = (float)SLOWORD(this[0x19].Point_4[0].dQ_8[1]);
    *(float *)&v6 = Hermite_1CurveCalc_0(this, frame);
    if ( *(float *)&v6 <= 255.0 )
    {
      v3 = 255.0;
      if ( *(float *)&v6 < 0.0 )
        *(float *)&v6 = 0.0;
    }
    else
    {
      v3 = 255.0;
      *(float *)&v6 = 255.0;
    }
    if ( *((float *)this + 4 * nPoint_0 - 3) <= (double)(__int16)++LOWORD(this[0x19].Point_4[0].dQ_8[1]) )
      LOWORD(this[0x19].Point_4[0].dQ_8[1]) = 0;
    T_0 = this[0x1A].Point_4[0].T_0;
    if ( T_0 != 0.0 )
      *(float *)&v6 = *(float *)(LODWORD(T_0) + 0x208) * *(float *)&v6 / v3;
    this[0x1A].nPoint_0 = v6;
  }
}

//======================================================================
// sub_2D50C0
// FO: 0x002D44C0 | RVA: 0x002D50C0 | VA: 0x006D50C0 | address: VERIFIED
// 1.1.0 FO: 0x002D4C20 | RVA: 0x002D5820 | VA: 0x006D5820 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
double __cdecl sub_2D50C0(float a1, float a2, float a3)
{
  return (float)((a2 - a1) * a3 + a1);
}

//======================================================================
// sub_2D50F0
// FO: 0x002D44F0 | RVA: 0x002D50F0 | VA: 0x006D50F0 | address: VERIFIED
// 1.1.0 FO: 0x002D4C50 | RVA: 0x002D5850 | VA: 0x006D5850 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
char __thiscall sub_2D50F0(_BYTE *this)
{
  return this[0x7A];
}

//======================================================================
// get_bool_this_911_2D5860
// FO: 0x002D4500 | RVA: 0x002D5100 | VA: 0x006D5100 | address: VERIFIED
// 1.1.0 FO: 0x002D4C60 | RVA: 0x002D5860 | VA: 0x006D5860 | code: same
// called by: nobody found
//======================================================================
char __thiscall get_bool_this_911_2D5860(_BYTE *this)
{
  return *(this + 0x911);
}

//======================================================================
// sub_2D5110
// FO: 0x002D4510 | RVA: 0x002D5110 | VA: 0x006D5110 | address: VERIFIED
// 1.1.0 FO: 0x002D4C70 | RVA: 0x002D5870 | VA: 0x006D5870 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
char __thiscall sub_2D5110(int *this)
{
  int v1; // edx
  char result; // al
  int v3; // ecx

  v1 = *(this + 1);
  result = 0;
  if ( v1 )
    result = *(_BYTE *)(v1 + 0x911);
  v3 = *this;
  if ( v3 )
    return *(_BYTE *)(v3 + 0x7A) | result;
  return result;
}

//======================================================================
// CheckPointInBounds
// FO: 0x002D4530 | RVA: 0x002D5130 | VA: 0x006D5130 | address: VERIFIED
// 1.1.0 FO: 0x002D4C90 | RVA: 0x002D5890 | VA: 0x006D5890 | code: same
// called by: Menu_ProcessInput
//======================================================================
bool __thiscall CheckPointInBounds(float *bounds, float x, float y)
{
  if ( -6666.0 == *bounds && -6666.0 == bounds[1] && -6666.0 == bounds[2] && bounds[3] == -6666.0 )
    return 0;
  return *bounds < (double)x && bounds[2] > (double)x && bounds[3] > (double)y && bounds[1] < (double)y;
}

//======================================================================
// sub_2D51E0
// FO: 0x002D45E0 | RVA: 0x002D51E0 | VA: 0x006D51E0 | address: VERIFIED
// 1.1.0 FO: 0x002D4D40 | RVA: 0x002D5940 | VA: 0x006D5940 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
int __thiscall sub_2D51E0(float *this)
{
  return (int)*(this + 0x5E);
}

//======================================================================
// UI_initRenderParam
// FO: 0x002D45F0 | RVA: 0x002D51F0 | VA: 0x006D51F0 | address: VERIFIED
// 1.1.0 FO: 0x002D4D50 | RVA: 0x002D5950 | VA: 0x006D5950 | code: same
// called by: InitializeUIRenderState
//======================================================================
void __thiscall UI_initRenderParam(_DWORD *this, int a2, int a3, uint16_t a4)
{
  float *RenderParam1; // eax
  int v6; // ebx

  if ( a2 != 0xFFFFFFFF )
  {
    RenderParam1 = UI_getRenderParam1(a2);
    v6 = (int)RenderParam1;
    if ( *(this + 0x29) != a2 )
      SetupFadeTransition((int)RenderParam1, 1, 0xA, 0, 0);
    Audio_Function_580970(v6);
    UI_SetRenderParams(a2, 0, a3, 4u, 0.80000001, 0.80000001);
    UI_SetRenderParams(a2, 0, a3, a4, 0.80000001, 0.80000001);
  }
  *(this + 0x29) = a2;
}

