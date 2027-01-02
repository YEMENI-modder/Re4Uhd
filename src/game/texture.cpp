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
// call: __thiscall
//======================================================================
bool cTexSys::GetTexObjFlag(cTexSys *this, uint32_t no)
{
  uint32_t tex_maxCount;
  BOOL v4;

  tex_maxCount = this->tex_maxCount_540C;
  if ( no < tex_maxCount )
  {
    return ((uint8_t)(1 << (no & 7)) & this->texObjFlags_5404[no >> 3]) != 0;
  }
  else
  {
    cLog::err_nullsubver(0, 0, "%s::GetTexObjFlag : TexNo over [%d/%d]", this->sys_name_5410, no, tex_maxCount);
    LOBYTE(v4) = 0;
  }
  return v4;
}

//======================================================================
// cTexSys::SetTexObjFlag
// FO: 0x002D3520 | RVA: 0x002D4120 | VA: 0x006D4120 | address: VERIFIED
// 1.1.0 FO: 0x002D3C80 | RVA: 0x002D4880 | VA: 0x006D4880 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cTexSys::SetTexObjFlag(cTexSys *this, uint32_t no, bool flag)
{
  char v4;
  uint32_t v5;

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
// call: __thiscall
//======================================================================
void cTexSys::Free(cTexSys *this)
{
  if ( this->buf_ptr_5400 )
    Mem_free(this->buf_ptr_5400);
}

//======================================================================
// cTexSys::PullTexObj
// FO: 0x002D35C0 | RVA: 0x002D41C0 | VA: 0x006D41C0 | address: VERIFIED
// 1.1.0 FO: 0x002D3D20 | RVA: 0x002D4920 | VA: 0x006D4920 | code: same
// called by: cTexSys::DataLoad, cTexSys::TexRegist
// call: __thiscall
//======================================================================
GXTexObj *cTexSys::PullTexObj(cTexSys *this, uint32_t num)
{
  uint32_t num2;
  int v3;
  int v4;
  char v6;
  uint32_t v7;
  GXTexObj *gXTexObj;
  uint32_t v9;
  char *p_texObjFlags;
  char v11;
  int v13;
  GXTexObj *gXTexObj2;
  uint32_t numa;

  num2 = num;
  v3 = 0;
  v4 = 0;
  v13 = 0;
  if ( num )
  {
    while ( 1 )
    {
      v6 = v4 + v3;
      if ( (uint32_t)(v4 + v3) < this->tex_maxCount_540C )
      {
        v7 = (uint32_t)(v4 + v3) >> 3;
        v3 = v13;
        if ( ((uint8_t)(1 << (v6 & 7)) & this->texObjFlags_5404[v7]) != 0 )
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
      if ( (uint32_t)(v4 + v3) >= this->tex_maxCount_540C )
        break;
      if ( v4 == num )
      {
        num2 = num;
        goto LABEL_10;
      }
    }
    cLog::err_nullsubver(0, 0, "%s::PullTexObj(): TEXOBJ MAX!!", this->sys_name_5410);
    return 0;
  }
  else
  {
LABEL_10:
    gXTexObj = (GXTexObj *)&this->buf_ptr_5400[0x20 * v3];
    gXTexObj2 = gXTexObj;
    if ( num2 )
    {
      v9 = v3;
      numa = num2;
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
          gXTexObj = gXTexObj2;
        }
        p_texObjFlags = &this->texObjFlags_5404[v9 >> 3];
        v11 = 1 << (v9++ & 7);
        *p_texObjFlags |= v11;
        --numa;
      }
      while ( numa );
    }
    return gXTexObj;
  }
}

//======================================================================
// cTexSys::CalcTplAddr
// FO: 0x002D3720 | RVA: 0x002D4320 | VA: 0x006D4320 | address: VERIFIED
// 1.1.0 FO: 0x002D3E80 | RVA: 0x002D4A80 | VA: 0x006D4A80 | code: same
// called by: cTexSys::DataLoad, cTexSys::TexRegist
// call: __thiscall
//======================================================================
void cTexSys::CalcTplAddr(cTexSys *this, TEXPalette *tpladdr)
{
  uint32_t v2;
  uint32_t offset;
  int v4;
  uint32_t v5;
  char *v6;

  if ( tpladdr )
  {
    if ( tpladdr->version_0 )
    {
      tpladdr->offset_8 += (uint32_t)tpladdr;
      v2 = 0;
      for ( tpladdr->version_0 = 0; v2 < tpladdr->desc_num_4; ++v2 )
      {
        offset = tpladdr->offset_8;
        *(uint32_t *)(offset + 8 * v2) += tpladdr;
        *(uint32_t *)(*(uint32_t *)(offset + 8 * v2) + 8) += tpladdr;
        v4 = *(uint32_t *)(offset + 8 * v2 + 4);
        v5 = offset + 8 * v2;
        if ( v4 )
        {
          v6 = (char *)tpladdr + v4;
          *(uint32_t *)(v5 + 4) = v6;
          *((uint32_t *)v6 + 2) += tpladdr;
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
// call: __thiscall
//======================================================================
bool cTexSys::TexRegist(
        cTexSys *this,
        uint8_t *tpl_addr,
        cAnm *anm_addr,
        uint8_t id,
        TEX_OWNER owner,
        bool clamp_done,
        bool bDispErrMsg)
{
  TEX_WK *p_texInfo;
  TEXDescriptor *tEXGetRet;
  GXTexObj *gXTexObj;
  TEXHeader *textureHeader;
  int id2;
  GXTexObj *p_pTex_obj_start;
  TEXHeader *tEXHeader;
  GXTexFmt format;
  float min_lod;
  float max_lod;
  uint32_t Frames;
  TEXDescriptor *anm_addra;
  int ida;
  int bDispErrMsga;

  p_texInfo = &this->texInfo_0[id];
  if ( p_texInfo->Owner_50 )
  {
    if ( bDispErrMsg )
      cLog::err_nullsubver(0, 0, "%s::TexRegist():TexId[%x] id already used.", this->sys_name_5410, id);
    return 0;
  }
  else
  {
    cTexSys::CalcTplAddr(this, (TEXPalette *)tpl_addr);
    tEXGetRet = TEXGet((TEXPalette *)tpl_addr, 0);
    Frames = anm_addr->Frames_8;
    p_texInfo->nTexObj_4 = Frames;
    gXTexObj = cTexSys::PullTexObj(this, Frames);
    p_texInfo->pTex_obj_start_0 = gXTexObj;
    if ( gXTexObj )
    {
      textureHeader = tEXGetRet->textureHeader;
      p_texInfo->Anm_addr_4C = anm_addr;
      p_texInfo->ptr_14 = (uint8_t *)textureHeader;
      p_texInfo->Tpl_addr_48 = (uint32_t)tpl_addr;
      id2 = 0;
      p_texInfo->Owner_50 = owner;
      bDispErrMsga = 0;
      if ( p_texInfo->nTexObj_4 )
      {
        ida = 0;
        do
        {
          p_pTex_obj_start = &p_texInfo->pTex_obj_start_0[ida];
          anm_addra = TEXGet((TEXPalette *)tpl_addr, id2);
          tEXHeader = anm_addra->textureHeader;
          format = anm_addra->textureHeader->format_4;
          if ( format == 8 || format == 9 )
          {
            if ( clamp_done || ((tEXHeader->w_2 - 1) & tEXHeader->w_2) != 0 || ((tEXHeader->h_0 - 1) & tEXHeader->h_0) != 0 )
              GXInitTexObjCI(
                p_pTex_obj_start,
                tEXHeader->imgdata_8,
                tEXHeader->w_2,
                tEXHeader->h_0,
                format,
                (GXTexWrapMode)0,
                (GXTexWrapMode)0,
                0,
                0);
            else
              GXInitTexObjCI(
                p_pTex_obj_start,
                tEXHeader->imgdata_8,
                tEXHeader->w_2,
                tEXHeader->h_0,
                format,
                (GXTexWrapMode)1,
                (GXTexWrapMode)1,
                0,
                0);
            GXInitTlutObj_nullsub(
              &p_texInfo->Tlut_obj_8,
              anm_addra->CLUTHeader->data,
              anm_addra->CLUTHeader->format,
              anm_addra->CLUTHeader->numEntries);
            GXLoadTlut_nullsub(&p_texInfo->Tlut_obj_8, 0);
          }
          else if ( clamp_done || ((tEXHeader->w_2 - 1) & tEXHeader->w_2) != 0 || ((tEXHeader->h_0 - 1) & tEXHeader->h_0) != 0 )
          {
            GXInitTexObj_0(p_pTex_obj_start, tEXHeader->imgdata_8, tEXHeader->w_2, tEXHeader->h_0, format, (GXTexWrapMode)0, (GXTexWrapMode)0, 0);
          }
          else
          {
            GXInitTexObj_0(p_pTex_obj_start, tEXHeader->imgdata_8, tEXHeader->w_2, tEXHeader->h_0, format, (GXTexWrapMode)1, (GXTexWrapMode)1, 0);
          }
          if ( lod_enable )
          {
            max_lod = (float)anm_addra->textureHeader->max_lod_22;
            min_lod = (float)anm_addra->textureHeader->min_lod_21;
            GXInitTexObjLOD_nullsub(
              p_pTex_obj_start,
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
          id2 = bDispErrMsga + 1;
          bDispErrMsga = id2;
        }
        while ( id2 < p_texInfo->nTexObj_4 );
      }
      PSMTXIdentity(p_texInfo->_Mtx_18);
      return 1;
    }
    else
    {
      cLog::err_nullsubver(0, 0, "%s : ID[%02x] PullTexObj() work full!!", this->sys_name_5410, id);
      return 0;
    }
  }
}

//======================================================================
// cTexSys::GetTplAddr
// FO: 0x002D3A50 | RVA: 0x002D4650 | VA: 0x006D4650 | address: VERIFIED
// 1.1.0 FO: 0x002D41B0 | RVA: 0x002D4DB0 | VA: 0x006D4DB0 | code: same
// called by: IdGetTplAddr, RoomGetTplAddr
// call: __thiscall
//======================================================================
bool cTexSys::GetTplAddr(cTexSys *this, uint8_t id, uint32_t *tpl_addr)
{
  int id2;

  id2 = id;
  if ( !this->texInfo_0[id2].Owner_50 )
    return 0;
  *tpl_addr = this->texInfo_0[id2].Tpl_addr_48;
  return 1;
}

//======================================================================
// cTexSys::GetTexObj
// FO: 0x002D3A90 | RVA: 0x002D4690 | VA: 0x006D4690 | address: VERIFIED
// 1.1.0 FO: 0x002D41F0 | RVA: 0x002D4DF0 | VA: 0x006D4DF0 | code: same
// called by: IdGetTexObj, IdTexSet, RoomGetTexObj
// call: __thiscall
//======================================================================
bool cTexSys::GetTexObj(cTexSys *this, uint8_t id, uint8_t no, GXTexObj **texobj)
{
  TEX_WK *p_texInfo;
  GXTexObj *p_pTex_obj_start;

  p_texInfo = &this->texInfo_0[id];
  if ( !p_texInfo->Owner_50 )
    return 0;
  p_pTex_obj_start = &p_texInfo->pTex_obj_start_0[no];
  *texobj = p_pTex_obj_start;
  return 1;
}

//======================================================================
// cTexSys::GetAnmAddr
// FO: 0x002D3AD0 | RVA: 0x002D46D0 | VA: 0x006D46D0 | address: VERIFIED
// 1.1.0 FO: 0x002D4230 | RVA: 0x002D4E30 | VA: 0x006D4E30 | code: same
// called by: IdGetAnmAddr, RoomGetAnmAddr
// call: __thiscall
//======================================================================
bool cTexSys::GetAnmAddr(cTexSys *this, uint8_t id, cAnm **anm)
{
  int id2;

  id2 = id;
  if ( !this->texInfo_0[id2].Owner_50 )
    return 0;
  *anm = this->texInfo_0[id2].Anm_addr_4C;
  return 1;
}

//======================================================================
// cTexSys::GetTlutObj
// FO: 0x002D3B10 | RVA: 0x002D4710 | VA: 0x006D4710 | address: VERIFIED
// 1.1.0 FO: 0x002D4270 | RVA: 0x002D4E70 | VA: 0x006D4E70 | code: same
// called by: IdTexSet, RoomGetTlutObj
// call: __thiscall
//======================================================================
bool cTexSys::GetTlutObj(cTexSys *this, uint8_t id, GXTlutObj **tlutobj)
{
  TEX_WK *p_texInfo;
  int v4;

  p_texInfo = &this->texInfo_0[id];
  if ( !p_texInfo->Owner_50 )
    return 0;
  v4 = *((uint32_t *)p_texInfo->ptr_14 + 1);
  if ( v4 != 8 && v4 != 9 )
  {
    *tlutobj = 0;
    return 0;
  }
  *tlutobj = &p_texInfo->Tlut_obj_8;
  return 1;
}

//======================================================================
// cTexSys::GetTexWk
// FO: 0x002D3B70 | RVA: 0x002D4770 | VA: 0x006D4770 | address: VERIFIED
// 1.1.0 FO: 0x002D42D0 | RVA: 0x002D4ED0 | VA: 0x006D4ED0 | code: same
// called by: IdGetTexWk
// call: __thiscall
//======================================================================
TEX_WK *cTexSys::GetTexWk(cTexSys *this, uint8_t id, bool bNoDispErrMsg)
{
  TEX_WK *result;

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
// call: __thiscall
//======================================================================
bool cTexSys::TexRelease(cTexSys *this, TEX_OWNER owner)
{
  int p_nTexObj;
  int v4;
  int v5;
  uint32_t v6;
  uint32_t v7;
  bool flag;
  int v10;
  uint16_t *p_nTexObj2;

  p_nTexObj = (int)&this->texInfo_0[0].nTexObj_4;
  p_nTexObj2 = &this->texInfo_0[0].nTexObj_4;
  v10 = 0x100;
  do
  {
    if ( *(uint32_t *)(p_nTexObj + 0x4C) == owner )
    {
      v4 = *(uint32_t *)(p_nTexObj - 4);
      v5 = *(uint16_t *)p_nTexObj;
      *(uint32_t *)(p_nTexObj + 0x4C) = 0;
      v6 = (int)(v4 - (uint32_t)this->buf_ptr_5400) >> 5;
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
          p_nTexObj = (int)p_nTexObj2;
          ++v7;
        }
        while ( v7 < v6 + *p_nTexObj2 );
      }
    }
    p_nTexObj += 0x54;
    flag = v10-- == 1;
    p_nTexObj2 = (uint16_t *)p_nTexObj;
  }
  while ( !flag );
  return 1;
}

//======================================================================
// cTexSys::Clear
// FO: 0x002D3C90 | RVA: 0x002D4890 | VA: 0x006D4890 | address: VERIFIED
// 1.1.0 FO: 0x002D43F0 | RVA: 0x002D4FF0 | VA: 0x006D4FF0 | code: same
// called by: IdTexGameInit, IdTexRoomInit, cTexSys::Init
// call: __thiscall
//======================================================================
void cTexSys::Clear(cTexSys *this)
{
  TEX_OWNER *p_Owner;
  int v3;
  uint32_t v4;
  char v5;
  char *p_texObjFlags;

  p_Owner = &this->texInfo_0[0].Owner_50;
  v3 = 0x100;
  do
  {
    *p_Owner = 0;
    p_Owner += 0x15;
    --v3;
  }
  while ( v3 );
  v4 = 0;
  for ( this->clear_curIdx_5408 = 0; v4 < this->tex_maxCount_540C; *p_texObjFlags &= ~(1 << v5) )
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
    p_texObjFlags = &this->texObjFlags_5404[v4++ >> 3];
  }
}

//======================================================================
// cTexSys::DataLoad
// FO: 0x002D3D30 | RVA: 0x002D4930 | VA: 0x006D4930 | address: VERIFIED
// 1.1.0 FO: 0x002D4490 | RVA: 0x002D5090 | VA: 0x006D5090 | code: same
// called by: RoomTexDataLoad, RoomTexRoomInit
// call: __thiscall
//======================================================================
bool cTexSys::DataLoad(cTexSys *this, uint32_t *tex_addr, TEX_OWNER owner, bool clamp_done)
{
  uint32_t *v5;
  char *v6;
  char *v7;
  uint32_t *v8;
  int v9;
  char *v10;
  TEXPalette *tEXPalette;
  TEX_WK *p_texInfo;
  GXTexObj *gXTexObj;
  GXTexObj *p_pTex_obj_start;
  TEXHeader *textureHeader;
  GXTexFmt format;
  float min_lod;
  float max_lod;
  uint32_t num2;
  uint32_t *v20;
  int i;
  char *v22;
  char *v23;
  int v24;
  uint16_t *v25;
  char *v26;
  int v27;
  int v28;
  uint32_t id;
  TEXPalette *tEXPalette2;
  TEXDescriptor *tex_addra;
  TEXDescriptor *tex_addrb;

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
      tEXPalette = (TEXPalette *)&v6[*(uint32_t *)((char *)v8 + v9)];
      p_texInfo = &this->texInfo_0[(uint8_t)*v25];
      tEXPalette2 = tEXPalette;
      v27 = (uint8_t)*v25;
      if ( p_texInfo->Owner_50 )
      {
        cLog::err_nullsubver(
          0,
          0,
          "%s::TexRegist():TexId[%x] id already used.",
          this->sys_name_5410,
          (uint8_t)*v25);
        goto LABEL_31;
      }
      cTexSys::CalcTplAddr(this, tEXPalette);
      tex_addra = TEXGet(tEXPalette, 0);
      num2 = *((uint16_t *)v10 + 4);
      p_texInfo->nTexObj_4 = num2;
      gXTexObj = cTexSys::PullTexObj(this, num2);
      p_texInfo->pTex_obj_start_0 = gXTexObj;
      if ( !gXTexObj )
      {
        cLog::err_nullsubver(0, 0, "%s : ID[%02x] PullTexObj() work full!!", this->sys_name_5410, v27);
        goto LABEL_31;
      }
      p_texInfo->ptr_14 = (uint8_t *)tex_addra->textureHeader;
      p_texInfo->Tpl_addr_48 = (uint32_t)tEXPalette;
      p_texInfo->Anm_addr_4C = (cAnm *)v10;
      p_texInfo->Owner_50 = owner;
      id = 0;
      if ( p_texInfo->nTexObj_4 )
        break;
LABEL_30:
      PSMTXIdentity(p_texInfo->_Mtx_18);
LABEL_31:
      v26 += 4;
      v25 += 4;
      if ( (uint32_t)++v24 >= *v20 )
        return 1;
      v6 = v23;
      v7 = v22;
      v8 = v26;
    }
    v28 = 0;
    while ( 1 )
    {
      p_pTex_obj_start = &p_texInfo->pTex_obj_start_0[v28];
      tex_addrb = TEXGet(tEXPalette, id);
      textureHeader = tex_addrb->textureHeader;
      format = tex_addrb->textureHeader->format_4;
      if ( format == 8 || format == 9 )
        break;
      if ( !clamp_done )
      {
        if ( ((textureHeader->w_2 - 1) & textureHeader->w_2) == 0
          && ((textureHeader->h_0 - 1) & textureHeader->h_0) == 0 )
        {
          GXInitTexObj_0(
            p_pTex_obj_start,
            textureHeader->imgdata_8,
            textureHeader->w_2,
            textureHeader->h_0,
            format,
            (GXTexWrapMode)1,
            (GXTexWrapMode)1,
            0);
LABEL_26:
          tEXPalette = tEXPalette2;
          goto LABEL_27;
        }
        tEXPalette = tEXPalette2;
      }
      GXInitTexObj_0(
        p_pTex_obj_start,
        textureHeader->imgdata_8,
        textureHeader->w_2,
        textureHeader->h_0,
        format,
        (GXTexWrapMode)0,
        (GXTexWrapMode)0,
        0);
LABEL_27:
      if ( lod_enable )
      {
        max_lod = (float)tex_addrb->textureHeader->max_lod_22;
        min_lod = (float)tex_addrb->textureHeader->min_lod_21;
        GXInitTexObjLOD_nullsub(
          p_pTex_obj_start,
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
      if ( (int)++id >= p_texInfo->nTexObj_4 )
        goto LABEL_30;
    }
    if ( clamp_done
      || ((textureHeader->w_2 - 1) & textureHeader->w_2) != 0
      || ((textureHeader->h_0 - 1) & textureHeader->h_0) != 0 )
    {
      GXInitTexObjCI(
        p_pTex_obj_start,
        textureHeader->imgdata_8,
        textureHeader->w_2,
        textureHeader->h_0,
        format,
        (GXTexWrapMode)0,
        (GXTexWrapMode)0,
        0,
        0);
    }
    else
    {
      GXInitTexObjCI(
        p_pTex_obj_start,
        textureHeader->imgdata_8,
        textureHeader->w_2,
        textureHeader->h_0,
        format,
        (GXTexWrapMode)1,
        (GXTexWrapMode)1,
        0,
        0);
    }
    GXInitTlutObj_nullsub(
      &p_texInfo->Tlut_obj_8,
      tex_addrb->CLUTHeader->data,
      tex_addrb->CLUTHeader->format,
      tex_addrb->CLUTHeader->numEntries);
    GXLoadTlut_nullsub(&p_texInfo->Tlut_obj_8, 0);
    goto LABEL_26;
  }
  return 1;
}

//======================================================================
// cTexSys::Init
// FO: 0x002D40B0 | RVA: 0x002D4CB0 | VA: 0x006D4CB0 | address: VERIFIED
// 1.1.0 FO: 0x002D4810 | RVA: 0x002D5410 | VA: 0x006D5410 | code: same
// called by: IdTexGameInit, RoomTexRoomInit
// call: __thiscall
//======================================================================
void cTexSys::Init(cTexSys *this, char *name, uint32_t max)
{
  char *memAllocRet;
  char *memAllocRet2;
  uint32_t i;
  char *p_texObjFlags;
  char v8;
  const char *sys_name;

  this->sys_name_5410 = name;
  this->tex_maxCount_540C = max;
  memAllocRet = (char *)mem_alloc(0x20 * max, 0, 0, 1, 0xDu);
  this->buf_ptr_5400 = memAllocRet;
  if ( !memAllocRet )
  {
    sys_name = this->sys_name_5410;
LABEL_3:
    this->tex_maxCount_540C = 0;
    cLog::err_nullsubver(0, 0, "%s::Init(): Memory Allocation Failed.", sys_name);
    return;
  }
  memAllocRet2 = (char *)mem_alloc((this->tex_maxCount_540C >> 3) + 1, 0, 0, 1, 0xDu);
  this->texObjFlags_5404 = memAllocRet2;
  if ( !memAllocRet2 )
  {
    sys_name = this->sys_name_5410;
    goto LABEL_3;
  }
  for ( i = 0; i < this->tex_maxCount_540C; *p_texObjFlags &= ~(1 << v8) )
  {
    if ( i >= this->tex_maxCount_540C )
      cLog::err_nullsubver(
        0,
        0,
        "%s::GetTexObjFlag : TexNo over [%d/%d]",
        this->sys_name_5410,
        i,
        this->tex_maxCount_540C);
    p_texObjFlags = &this->texObjFlags_5404[i >> 3];
    v8 = i++ & 7;
  }
  cTexSys::Clear(this);
}

//======================================================================
// IsAsianLanguage
// FO: 0x002D41E0 | RVA: 0x002D4DE0 | VA: 0x006D4DE0 | address: VERIFIED
// 1.1.0 FO: 0x002D4940 | RVA: 0x002D5540 | VA: 0x006D5540 | code: changed
// 1.0.6 code: src_106/game/texture.cpp
// called by: setLangExt3, titleMain, uses_IsAsianLanguage_33EEC0
//======================================================================
bool IsAsianLanguage()
{
  uint8_t langCode;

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
  return (uint8_t)byte_863A59;
}

//======================================================================
// SystemSave_checkBit_2D4E20
// FO: 0x002D4220 | RVA: 0x002D4E20 | VA: 0x006D4E20 | address: VERIFIED
// 1.1.0 FO: 0x002D4980 | RVA: 0x002D5580 | VA: 0x006D5580 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
//======================================================================
DWORD SystemSave_checkBit_2D4E20(uint32_t a1)
{
  return *(&pSys->SystemSave_flags_28 + (a1 >> 5)) & (0x80000000 >> (a1 & 0x1F));
}

//======================================================================
// SndStrReq_1
// FO: 0x002D4250 | RVA: 0x002D4E50 | VA: 0x006D4E50 | address: VERIFIED
// 1.1.0 FO: 0x002D49B0 | RVA: 0x002D55B0 | VA: 0x006D55B0 | code: same
// called by: SndEventStrStop, SndRoomStrStop, titleAda, titleCreditsShow_mb, titleSub
//======================================================================
bool SndStrReq_1(uint32_t snd_id, int a2)
{
  return SndStrReq_0(snd_id, 4, 0x3C * a2, 0);
}

//======================================================================
// FadeOutToWhite
// FO: 0x002D4280 | RVA: 0x002D4E80 | VA: 0x006D4E80 | address: VERIFIED
// 1.1.0 FO: 0x002D49E0 | RVA: 0x002D55E0 | VA: 0x006D55E0 | code: same
// called by: titleLogo
//======================================================================
void FadeOutToWhite(int fadeNumber, uint32_t duration, uint32_t controlFlags)
{
  FadeSet((FADE_NO)fadeNumber, 0, 0xFFFFFFFF, duration, 0, controlFlags);
}

//======================================================================
// TRUE_2D5620
// FO: 0x002D42C0 | RVA: 0x002D4EC0 | VA: 0x006D4EC0 | address: VERIFIED
// 1.1.0 FO: 0x002D4A20 | RVA: 0x002D5620 | VA: 0x006D5620 | code: same
// called by: nobody found
// call: __stdcall
//======================================================================
char TRUE_2D5620(int a1)
{
  return 1;
}

//======================================================================
// sub_2D4ED0
// FO: 0x002D42D0 | RVA: 0x002D4ED0 | VA: 0x006D4ED0 | address: VERIFIED
// 1.1.0 FO: 0x002D4A30 | RVA: 0x002D5630 | VA: 0x006D5630 | code: same
// name: UNKNOWN
// called by: nobody found
// call: __thiscall
//======================================================================
uint32_t *sub_2D4ED0(uint32_t *this, uint32_t *a2)
{
  int v2;
  int v4;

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
// call: __thiscall
//======================================================================
char field_set_0x44_2D4EF0(uint8_t *this, char a2)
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
// call: __thiscall
//======================================================================
double field_get_0x106_2D4F00(float *this)
{
  return *(this + 0x106);
}

//======================================================================
// sub_2D4F10
// FO: 0x002D4310 | RVA: 0x002D4F10 | VA: 0x006D4F10 | address: VERIFIED
// 1.1.0 FO: 0x002D4A70 | RVA: 0x002D5670 | VA: 0x006D5670 | code: same
// name: UNKNOWN
// called by: nobody found
// call: __thiscall
//======================================================================
float *sub_2D4F10(float *this)
{
  *(this + 0x82) = 255.0;
  *this = 0.0;
  *((uint16_t *)this + 0x102) = 0;
  *(this + 0x83) = 0.0;
  return this;
}

//======================================================================
// call_abort_2D4F40
// FO: 0x002D4340 | RVA: 0x002D4F40 | VA: 0x006D4F40 | address: VERIFIED
// 1.1.0 FO: 0x002D4AA0 | RVA: 0x002D56A0 | VA: 0x006D56A0 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
void call_abort_2D4F40(int *this, int a2)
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
// call: __thiscall
//======================================================================
int field_set_0x83_2D4F70(uint32_t *this, int a2)
{
  *(this + 0x83) = a2;
  return a2;
}

//======================================================================
// get_dword_this_20C_2D56F0
// FO: 0x002D4390 | RVA: 0x002D4F90 | VA: 0x006D4F90 | address: VERIFIED
// 1.1.0 FO: 0x002D4AF0 | RVA: 0x002D56F0 | VA: 0x006D56F0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
int get_dword_this_20C_2D56F0(uint32_t *this)
{
  return *(this + 0x83);
}

//======================================================================
// field_get_0_2D4FA0
// FO: 0x002D43A0 | RVA: 0x002D4FA0 | VA: 0x006D4FA0 | address: VERIFIED
// 1.1.0 FO: 0x002D4B00 | RVA: 0x002D5700 | VA: 0x006D5700 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
int field_get_0_2D4FA0(void *this)
{
  return *(uint32_t *)this;
}

//======================================================================
// UpdateHermiteCurveAlpha
// FO: 0x002D43B0 | RVA: 0x002D4FB0 | VA: 0x006D4FB0 | address: VERIFIED
// 1.1.0 FO: 0x002D4B10 | RVA: 0x002D5710 | VA: 0x006D5710 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: R100_LanguageSelect, call_UpdateHermiteCurveAlpha_2D8800
// call: __thiscall
//======================================================================
void UpdateHermiteCurveAlpha(HERMITE_1_PTR *this)
{
  int nPoint;
  double v3;
  float T_0;
  float frame;
  int v6;

  nPoint = this->nPoint_0;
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
    if ( *((float *)this + 4 * nPoint - 3) <= (double)(int16_t)++LOWORD(this[0x19].Point_4[0].dQ_8[1]) )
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
double sub_2D50C0(float a1, float a2, float a3)
{
  return (float)((a2 - a1) * a3 + a1);
}

//======================================================================
// sub_2D50F0
// FO: 0x002D44F0 | RVA: 0x002D50F0 | VA: 0x006D50F0 | address: VERIFIED
// 1.1.0 FO: 0x002D4C50 | RVA: 0x002D5850 | VA: 0x006D5850 | code: same
// name: UNKNOWN
// called by: nobody found
// call: __thiscall
//======================================================================
char sub_2D50F0(uint8_t *this)
{
  return this[0x7A];
}

//======================================================================
// get_bool_this_911_2D5860
// FO: 0x002D4500 | RVA: 0x002D5100 | VA: 0x006D5100 | address: VERIFIED
// 1.1.0 FO: 0x002D4C60 | RVA: 0x002D5860 | VA: 0x006D5860 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
char get_bool_this_911_2D5860(uint8_t *this)
{
  return *(this + 0x911);
}

//======================================================================
// sub_2D5110
// FO: 0x002D4510 | RVA: 0x002D5110 | VA: 0x006D5110 | address: VERIFIED
// 1.1.0 FO: 0x002D4C70 | RVA: 0x002D5870 | VA: 0x006D5870 | code: same
// name: UNKNOWN
// called by: nobody found
// call: __thiscall
//======================================================================
char sub_2D5110(int *this)
{
  int v1;
  char result;
  int v3;

  v1 = *(this + 1);
  result = 0;
  if ( v1 )
    result = *(uint8_t *)(v1 + 0x911);
  v3 = *this;
  if ( v3 )
    return *(uint8_t *)(v3 + 0x7A) | result;
  return result;
}

//======================================================================
// CheckPointInBounds
// FO: 0x002D4530 | RVA: 0x002D5130 | VA: 0x006D5130 | address: VERIFIED
// 1.1.0 FO: 0x002D4C90 | RVA: 0x002D5890 | VA: 0x006D5890 | code: same
// called by: Menu_ProcessInput
// call: __thiscall
//======================================================================
bool CheckPointInBounds(float *bounds, float x, float y)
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
// call: __thiscall
//======================================================================
int sub_2D51E0(float *this)
{
  return (int)*(this + 0x5E);
}

//======================================================================
// UI_initRenderParam
// FO: 0x002D45F0 | RVA: 0x002D51F0 | VA: 0x006D51F0 | address: VERIFIED
// 1.1.0 FO: 0x002D4D50 | RVA: 0x002D5950 | VA: 0x006D5950 | code: same
// called by: InitializeUIRenderState
// call: __thiscall
//======================================================================
void UI_initRenderParam(uint32_t *this, int a2, int a3, uint16_t a4)
{
  float *RenderParam1;
  int RenderParam12;

  if ( a2 != 0xFFFFFFFF )
  {
    RenderParam1 = UI_getRenderParam1(a2);
    RenderParam12 = (int)RenderParam1;
    if ( *(this + 0x29) != a2 )
      SetupFadeTransition((int)RenderParam1, 1, 0xA, 0, 0);
    Audio_Function_580970(RenderParam12);
    UI_SetRenderParams(a2, 0, a3, 4u, 0.80000001, 0.80000001);
    UI_SetRenderParams(a2, 0, a3, a4, 0.80000001, 0.80000001);
  }
  *(this + 0x29) = a2;
}

