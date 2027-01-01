// game/eprintf.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 14 | FO 0x001E4720 .. 0x006FC2B0

#include "bio4.h"

// ---- Globals used only by this file ----
float flt_802360 = 1.5707964; // weak | EXE VA 0x00C01360 (1.1.0: 0x00C02360) VERIFIED
float flt_802378 = 1.3333334; // weak | EXE VA 0x00C01378 (1.1.0: 0x00C02378) VERIFIED
void *mess_ptr_buff; // EXE VA 0x00C539B4 (1.1.0: 0x00C57234) LIKELY
GXTexObj fontTexObj; // weak | EXE VA 0x00C539B8 (1.1.0: 0x00C57238) VERIFIED
Mtx fontTMtx; // idb | EXE VA 0x00C539D8 (1.1.0: 0x00C57258) LIKELY
void *mess_keep_buffer; // EXE VA 0x00C53A08 (1.1.0: 0x00C57288) LIKELY
MOJIDISP Moji;
int mess_keep_ptr; // weak | EXE VA 0x00C53A1C (1.1.0: 0x00C5729C) VERIFIED
bool eprintf_init; // EXE VA 0x00C53A20 (1.1.0: 0x00C572A0) LIKELY
float flt_8572A4; // weak | EXE VA 0x00C53A24 (1.1.0: 0x00C572A4) VERIFIED

//======================================================================
// BtoX
// FO: 0x001E4720 | RVA: 0x001E5320 | VA: 0x005E5320 | address: VERIFIED
// 1.1.0 FO: 0x001E4850 | RVA: 0x001E5450 | VA: 0x005E5450 | code: same
// called by: FlagEdit_move
//======================================================================
uint32_t __cdecl BtoX(uint8_t b)
{
  uint32_t result; // eax
  int i; // edx

  result = 0;
  for ( i = 7; i >= 0; --i )
    result = ((b >> i) & 1) + 0x10 * result;
  return result;
}

//======================================================================
// EprintfSetCurrentNo
// FO: 0x001E4750 | RVA: 0x001E5350 | VA: 0x005E5350 | address: VERIFIED
// 1.1.0 FO: 0x001E4880 | RVA: 0x001E5480 | VA: 0x005E5480 | code: same
// called by: nobody found
//======================================================================
int __cdecl EprintfSetCurrentNo(int no)
{
  return Moji.CurrentNo;
}

//======================================================================
// EprintfSetEnv
// FO: 0x001E4760 | RVA: 0x001E5360 | VA: 0x005E5360 | address: VERIFIED
// 1.1.0 FO: 0x001E4890 | RVA: 0x001E5490 | VA: 0x005E5490 | code: same
// called by: nobody found
//======================================================================
void __cdecl EprintfSetEnv(int x, int y, u8 c, int p, uint32_t prio)
{
  Moji.Moji_pos_x = x;
  Moji.Moji_pos_y = y;
  Moji.Print_no = p;
  Moji.Moji_prio = prio;
  Moji.Moji_color = c;
}

//======================================================================
// sp_char_ck
// FO: 0x001E47B0 | RVA: 0x001E53B0 | VA: 0x005E53B0 | address: VERIFIED
// 1.1.0 FO: 0x001E48E0 | RVA: 0x001E54E0 | VA: 0x005E54E0 | code: same
// GameCube name: Sp_char_ck
// called by: nobody found
//======================================================================
uint8_t __usercall sp_char_ck@<al>(uint8_t chara@<al>)
{
  switch ( chara )
  {
    case 1u:
      chara = 0x7D;
      break;
    case 2u:
      chara = 0x60;
      break;
    case 3u:
      chara = 0x7C;
      break;
    case 4u:
      chara = 0x7B;
      break;
    default:
      return chara;
  }
  return chara;
}

//======================================================================
// EprintfBufferClear
// FO: 0x001E47F0 | RVA: 0x001E53F0 | VA: 0x005E53F0 | address: VERIFIED
// 1.1.0 FO: 0x001E4920 | RVA: 0x001E5520 | VA: 0x005E5520 | code: same
// called by: nobody found
//======================================================================
void __cdecl EprintfBufferClear()
{
  memset(mess_ptr_buff, 0, 0xC00u);
  mess_keep_ptr = (int)mess_keep_buffer;
}
// 85729C: using guessed type int mess_keep_ptr;

//======================================================================
// EprintfBuffering
// FO: 0x001E4820 | RVA: 0x001E5420 | VA: 0x005E5420 | address: VERIFIED
// 1.1.0 FO: 0x001E4950 | RVA: 0x001E5550 | VA: 0x005E5550 | code: same
// called by: nobody found
//======================================================================
_BYTE *__usercall EprintfBuffering@<eax>(char *a1@<edx>, char a2, char a3)
{
  _BYTE *result; // eax
  int v4; // ecx
  char v5; // cl
  _BYTE *v6; // eax
  char *v7; // edx

  result = (_BYTE *)mess_keep_ptr;
  if ( mess_keep_ptr < (unsigned int)mess_keep_buffer + 0x3FC0 )
  {
    v4 = 0;
    while ( *((_DWORD *)mess_ptr_buff + v4) )
    {
      if ( ++v4 >= 0x300 )
        return result;
    }
    *((_DWORD *)mess_ptr_buff + v4) = mess_keep_ptr;
    if ( result )
    {
      *(_WORD *)result = Moji.Moji_pos_x;
      *((_WORD *)result + 1) = Moji.Moji_pos_y;
      result[4] = Moji.Moji_color;
      result[5] = a2;
      result[6] = a3;
      v5 = *a1;
      v6 = result + 7;
      if ( *a1 )
      {
        v7 = (char *)(a1 - v6);
        do
        {
          *v6 = v5;
          v5 = (v6++)[(_DWORD)v7 + 1];
        }
        while ( v5 );
      }
      *v6 = 0;
      result = v6 + 1;
      mess_keep_ptr = (int)result;
    }
  }
  return result;
}
// 85729C: using guessed type int mess_keep_ptr;

//======================================================================
// font_draw
// FO: 0x001E48E0 | RVA: 0x001E54E0 | VA: 0x005E54E0 | address: VERIFIED
// 1.1.0 FO: 0x001E4A10 | RVA: 0x001E5610 | VA: 0x005E5610 | code: same
// called by: EprintfDrawing
//======================================================================
void __usercall font_draw(unsigned __int8 *a1@<eax>, int a2, s16 y, s16 x, s16 z, __int16 a6, __int16 a7)
{
  unsigned __int8 v7; // al
  int v8; // eax
  int v9; // esi
  s16 v10; // di
  u8 b; // [esp+4h] [ebp-10h]
  s16 t[2]; // [esp+8h] [ebp-Ch]
  u8 r; // [esp+Ch] [ebp-8h]
  u8 g; // [esp+10h] [ebp-4h]

  v7 = *a1;
  if ( v7 != 0x20 && v7 )
  {
    switch ( v7 )
    {
      case 1u:
        v7 = 0x7D;
        break;
      case 2u:
        v7 = 0x60;
        break;
      case 3u:
        v7 = 0x7C;
        break;
      case 4u:
        v7 = 0x7B;
        break;
      default:
        break;
    }
    v8 = v7 - 0x20;
    v9 = *((_DWORD *)&a + a2);
    *(_DWORD *)t = 0x10 * ((v8 >> 5) & 7);
    v10 = 8 * (v8 & 0x1F);
    b = BYTE1(v9);
    g = BYTE2(v9);
    r = HIBYTE(v9);
    if ( !HIBYTE(v9) && !BYTE2(v9) && !BYTE1(v9) )
    {
      b = 0xFF;
      g = 0xFF;
      r = 0xFF;
    }
    GXBegin(GX_QUADS, GX_VTXFMT0, 4u);
    GXPosition3s16(x, y, z);
    GXColor4u8(r, g, b, v9);
    GXTexCoord2s16(v10, t[0]);
    GXPosition3s16(x + a6, y, z);
    GXColor4u8(r, g, b, v9);
    GXTexCoord2s16(v10 + 8, t[0]);
    GXPosition3s16(x + a6, y + a7, z);
    GXColor4u8(r, g, b, v9);
    GXTexCoord2s16(v10 + 8, t[0] + 0x10);
    GXPosition3s16(x, y + a7, z);
    GXColor4u8(r, g, b, v9);
    GXTexCoord2s16(v10, t[0] + 0x10);
    GXEnd(0);
  }
}

//======================================================================
// EprintfDrawing
// FO: 0x001E4AD0 | RVA: 0x001E56D0 | VA: 0x005E56D0 | address: VERIFIED
// 1.1.0 FO: 0x001E4C00 | RVA: 0x001E5800 | VA: 0x005E5800 | code: same
// called by: EprintfFlush
//======================================================================
void __cdecl EprintfDrawing()
{
  double v0; // st7
  int v1; // eax
  unsigned __int16 *v2; // esi
  int v3; // edi
  __int16 v4; // ax
  s16 v5; // bx
  unsigned __int8 *v6; // esi
  unsigned __int8 v7; // cl
  unsigned __int16 v8; // [esp+18h] [ebp-ECh]
  int v9; // [esp+20h] [ebp-E4h]
  int v10; // [esp+24h] [ebp-E0h]
  __int16 v11; // [esp+28h] [ebp-DCh]
  unsigned __int8 v12; // [esp+2Fh] [ebp-D5h]
  float m[4][4]; // [esp+30h] [ebp-D4h] BYREF
  float src[3][4]; // [esp+70h] [ebp-94h] BYREF
  float xPose[3][4]; // [esp+A0h] [ebp-64h] BYREF
  float v16[3][4]; // [esp+D0h] [ebp-34h] BYREF

  if ( eprintf_init )
  {
    C_MTXOrtho(m, 0.0, 448.0, 0.0, 512.0, 0.0, -100.0);
    GXSetProjection(m, (GXProjectionType)1);
    PSMTXIdentity(v16);
    GXLoadPosMtxImm(v16, 0);
    GXSetCurrentMtx(0);
    PSMTXInverse(v16, src);
    PSMTXTranspose(src, xPose);
    GXLoadNrmMtxImm(xPose, 0);
    GXSetCullMode((GXCullMode)2);
    GXSetZMode(1, (GXCompare)3, 1);
    GXSetNumTevStages(1u);
    GXSetNumChans(1u);
    if ( pG->PrintNo_8688 )
    {
      GXSetTevOp((GXTevStageID)0, (GXTevMode)0);
      GXSetTevOrder((GXTevStageID)0, (GXTexCoordID)0, (GXTexMapID)0, (GXChannelID)4);
      GXSetChanCtrl((GXChannelID)4, 0, (GXColorSrc)1, (GXColorSrc)1, 0, (GXDiffuseFn)0, (GXAttnFn)2);
      GXSetNumTexGens(1u);
      GXLoadTexObj(&fontTexObj, (GXTexMapID)0);
      GXLoadTexMtxImm(fontTMtx[0], 0x1Eu, (GXTexMtxType)1);
      GXSetTexCoordGen2((GXTexCoordID)0, (GXTexGenType)1, (GXTexGenSrc)4, 0x1Eu);
      GXSetBlendMode(GX_BM_BLEND, GX_BL_SRCALPHA, GX_BL_INVSRCALPHA, GX_LO_CLEAR);
      GXClearVtxDesc();
      GXSetVtxDesc(GX_VA_POS, (GXAttrType)1);
      GXSetVtxDesc(GX_VA_CLR0, (GXAttrType)1);
      GXSetVtxDesc(GX_VA_TEX0, (GXAttrType)1);
      GXSetVtxAttrFmt(GX_VTXFMT0, GX_VA_POS, (GXCompCnt)1, (GXCompType)3, 0);
      GXSetVtxAttrFmt(GX_VTXFMT0, GX_VA_CLR0, (GXCompCnt)1, (GXCompType)5, 0);
      GXSetVtxAttrFmt(GX_VTXFMT0, GX_VA_TEX0, (GXCompCnt)1, (GXCompType)3, 8u);
      v0 = flt_802378;
      v1 = 0;
      v10 = 0;
      do
      {
        v2 = *(unsigned __int16 **)((char *)mess_ptr_buff + v1);
        if ( !v2 )
          break;
        v3 = *v2;
        v12 = *((_BYTE *)v2 + 4);
        v4 = *((unsigned __int8 *)v2 + 6);
        v9 = *((unsigned __int8 *)v2 + 5);
        v5 = v2[1];
        v6 = (unsigned __int8 *)v2 + 7;
        v11 = v4;
        v8 = v3;
        if ( (pSys->flags_CONFIG_0[0] & CFG_WIDE_MODE) != 0 )
        {
          v11 = (int)((double)v4 / v0);
          v5 = (int)((double)v5 / v0 + 56.0);
          v4 = v11;
        }
        v7 = *v6;
        if ( *v6 )
        {
          do
          {
            if ( v7 == 0xA )
            {
              v3 = v8;
              v5 += v4;
            }
            else
            {
              font_draw(v6, v12, v5, v3, 0, v9, v4);
              v4 = v11;
              v3 += v9;
            }
            v7 = *++v6;
          }
          while ( v7 );
          v0 = flt_802378;
        }
        v1 = v10 + 4;
        v10 = v1;
      }
      while ( v1 < 0xC00 );
    }
  }
}
// 802378: using guessed type float flt_802378;
// 857238: using guessed type GXTexObj fontTexObj;

//======================================================================
// EprintfFlush
// FO: 0x001E4E70 | RVA: 0x001E5A70 | VA: 0x005E5A70 | address: VERIFIED
// 1.1.0 FO: 0x001E4FA0 | RVA: 0x001E5BA0 | VA: 0x005E5BA0 | code: same
// called by: nobody found
//======================================================================
void __cdecl EprintfFlush()
{
  EprintfDrawing();
  memset(mess_ptr_buff, 0, 0xC00u);
  mess_keep_ptr = (int)mess_keep_buffer;
}
// 85729C: using guessed type int mess_keep_ptr;

//======================================================================
// EprintfInit
// FO: 0x001E4EA0 | RVA: 0x001E5AA0 | VA: 0x005E5AA0 | address: VERIFIED
// 1.1.0 FO: 0x001E4FD0 | RVA: 0x001E5BD0 | VA: 0x005E5BD0 | code: same
// called by: nobody found
//======================================================================
void __cdecl EprintfInit()
{
  int v0; // eax
  unsigned __int16 *v1; // esi
  uint32_t addr; // [esp+10h] [ebp-1Ch] BYREF
  float yS; // [esp+14h] [ebp-18h]
  char fname[16]; // [esp+18h] [ebp-14h] BYREF

  strcpy(fname, "etc/moji8.tpl");
  eprintf_init = 0;
  v0 = DvdReadN(fname, 0, 0, 0, 0, 3u);
  if ( cDvd::ReadCheck(&Dvd, v0, 0, 0, &addr) >= 0 )
  {
    v1 = (unsigned __int16 *)(addr + 0x14);
    GXInitTexObj_0(
      &fontTexObj,
      (void *)(addr + *(_DWORD *)(addr + 0x1C)),
      *(_WORD *)(addr + 0x16),
      *(_WORD *)(addr + 0x14),
      *(GXTexFmt *)(addr + 0x18),
      *(GXTexWrapMode *)(addr + 0x20),
      *(GXTexWrapMode *)(addr + 0x24),
      0);
    yS = 256.0 / (double)*v1;
    PSMTXScale(fontTMtx, 1.0, yS, 1.0);
    mess_keep_buffer = Debug_alloc(0x4000u, 1);
    mess_ptr_buff = Debug_alloc(0xC00u, 1);
    eprintf_init = 1;
  }
}
// 857238: using guessed type GXTexObj fontTexObj;

//======================================================================
// eprintf_main_nullsub
// FO: 0x001E5000 | RVA: 0x001E5C00 | VA: 0x005E5C00 | address: VERIFIED
// 1.1.0 FO: 0x001E5130 | RVA: 0x001E5D30 | VA: 0x005E5D30 | code: same
// GameCube name: eprintf_main
// called by: nobody found
//======================================================================
void eprintf_main_nullsub()
{
  ;
}

//======================================================================
// eprintf
// FO: 0x001E5030 | RVA: 0x001E5C30 | VA: 0x005E5C30 | address: VERIFIED
// 1.1.0 FO: 0x001E5160 | RVA: 0x001E5D60 | VA: 0x005E5D60 | code: same
// called by: GameTask, R004Main, R222Main, R332ExecCrane, R354ExecCrane, cFileList::disp, cLog::disp, cLog::dispLineNum (+1 more)
//======================================================================
void __cdecl eprintf(int x, int y, u8 c, int p, char *s)
{
  if ( eprintf_init )
  {
    Moji.Moji_pos_x = x;
    Moji.Moji_pos_y = y;
    Moji.Print_no = p;
    Moji.Moji_prio = 0;
    Moji.Moji_color = c;
  }
}

//======================================================================
// eprintf2
// FO: 0x001E50A0 | RVA: 0x001E5CA0 | VA: 0x005E5CA0 | address: VERIFIED
// 1.1.0 FO: 0x001E51D0 | RVA: 0x001E5DD0 | VA: 0x005E5DD0 | code: same
// called by: ScePlanterUse, sce_msg_set
//======================================================================
void __cdecl eprintf2(int dx, int dy, int x, int y, u8 c, int p, char *s)
{
  if ( eprintf_init )
  {
    Moji.Moji_pos_x = x;
    Moji.Moji_pos_y = y;
    Moji.Print_no = p;
    Moji.Moji_prio = 0;
    Moji.Moji_color = c;
  }
}

//======================================================================
// dynInit_flt_8572A4_plusPi_6FCEB0
// FO: 0x006FC2B0 | RVA: 0x006FCEB0 | VA: 0x00AFCEB0 | address: VERIFIED
// 1.1.0 FO: 0x006FD600 | RVA: 0x006FE200 | VA: 0x00AFE200 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_8572A4_plusPi_6FCEB0()
{
  flt_8572A4 = flt_802360 + 3.141592741012573;
}
// 802360: using guessed type float flt_802360;
// 8572A4: using guessed type float flt_8572A4;

