// game/id_tex.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 11 | FO 0x00249590 .. 0x00249AF0

#include "bio4.h"

// ---- Globals used only by this file ----
cTexSys *g_pIdTexSys; // EXE VA 0x00C5630C (1.1.0: 0x00C59B8C) LIKELY

//======================================================================
// IdTexRoomInit
// FO: 0x00249590 | RVA: 0x0024A190 | VA: 0x0064A190 | address: VERIFIED
// 1.1.0 FO: 0x002496C0 | RVA: 0x0024A2C0 | VA: 0x0064A2C0 | code: same
// called by: AdaMissionStart::init, AdasReport::init, AdasReport::room_init, CardID::init, Cockpit::roomInit, MovieBrowser::init, titleWait
//======================================================================
void __cdecl IdTexRoomInit()
{
  cTexSys::Clear(g_pIdTexSys);
}

//======================================================================
// IdTexClear
// FO: 0x002495A0 | RVA: 0x0024A1A0 | VA: 0x0064A1A0 | address: VERIFIED
// 1.1.0 FO: 0x002496D0 | RVA: 0x0024A2D0 | VA: 0x0064A2D0 | code: same
// called by: nobody found
//======================================================================
void IdTexClear()
{
  if ( g_pIdTexSys )
  {
    cTexSys::Free(g_pIdTexSys);
    Mem_free(g_pIdTexSys);
    g_pIdTexSys = 0;
  }
}

//======================================================================
// IdTexRelease
// FO: 0x002495E0 | RVA: 0x0024A1E0 | VA: 0x0064A1E0 | address: VERIFIED
// 1.1.0 FO: 0x00249710 | RVA: 0x0024A310 | VA: 0x0064A310 | code: same
// called by: AdaResult::init, ChapterEnd::init, EyeOfAdaResult, GameResult::init, GameResult::omake_init, IDAdaMissionEnd::init, IDAdaResult::init, IDAdaResult::omake_init (+31 more)
//======================================================================
void __cdecl IdTexRelease(TEX_OWNER owner)
{
  cTexSys::TexRelease(g_pIdTexSys, owner);
}

//======================================================================
// IdTexDataLoad
// FO: 0x00249600 | RVA: 0x0024A200 | VA: 0x0064A200 | address: VERIFIED
// 1.1.0 FO: 0x00249730 | RVA: 0x0024A330 | VA: 0x0064A330 | code: same
// called by: AdaMissionStart::init, AdaResult::init, AdasReport::init, AdasReport::room_init, CardID::init, ChapterEnd::init, Cockpit::roomInit, EyeOfAdaResult (+40 more)
//======================================================================
BOOL __cdecl IdTexDataLoad(uint32_t eff_addr, TEX_OWNER owner)
{
  _DWORD *v3; // ebx
  uint32_t v4; // ecx
  uint32_t v5; // edx
  uint32_t v6; // eax
  uint8_t *v7; // edi
  _DWORD *v8; // esi
  uint8_t *v9; // eax
  cAnm *v10; // ecx
  bool v11; // dl
  uint32_t v12; // [esp+4h] [ebp-Ch]
  uint32_t v13; // [esp+8h] [ebp-8h]
  uint32_t v14; // [esp+Ch] [ebp-4h]
  uint32_t eff_addra; // [esp+18h] [ebp+8h]

  if ( *(_DWORD *)eff_addr == 0xB )
  {
    v3 = (_DWORD *)(eff_addr + *(_DWORD *)(eff_addr + 4));
    v4 = eff_addr + *(_DWORD *)(eff_addr + 0x18);
    v5 = eff_addr + *(_DWORD *)(eff_addr + 0x1C);
    v12 = v4;
    v13 = v5;
    eff_addra = 0;
    if ( *v3 )
    {
      v6 = v4 - v5;
      v7 = (uint8_t *)(v3 + 1);
      v8 = (_DWORD *)(v5 + 4);
      v14 = v4 - v5;
      while ( 1 )
      {
        v9 = (uint8_t *)(v4 + *(_DWORD *)((char *)v8 + v6));
        v10 = (cAnm *)(v5 + *v8);
        switch ( *v7 )
        {
          case 1u:
          case 4u:
          case 0xAu:
          case 0x18u:
          case 0x1Eu:
          case 0x1Fu:
          case 0x46u:
          case 0x80u:
          case 0xEFu:
            v11 = 0;
            break;
          default:
            v11 = 1;
            break;
        }
        cTexSys::TexRegist(g_pIdTexSys, v9, v10, *v7, owner, 0, v11);
        ++v8;
        v7 += 8;
        if ( ++eff_addra >= *v3 )
          break;
        v6 = v14;
        v5 = v13;
        v4 = v12;
      }
    }
    return 1;
  }
  else
  {
    cLog::err_nullsubver(0, 0, "IdDataLoad():EffData [0x%x] Invalid.", eff_addr);
    return 0;
  }
}

//======================================================================
// IdTexSet
// FO: 0x00249840 | RVA: 0x0024A440 | VA: 0x0064A440 | address: VERIFIED
// 1.1.0 FO: 0x00249970 | RVA: 0x0024A570 | VA: 0x0064A570 | code: same
// called by: IdCommonTrans, IdNegativeTrans, IdShimmerTrans
//======================================================================
void __cdecl IdTexSet(uint8_t id, uint8_t ptnNo)
{
  int v2; // eax
  int v3; // eax
  GXTexObj *texobj; // [esp+4h] [ebp-3Ch] BYREF
  struct GXTlutObj *tlut_obj; // [esp+8h] [ebp-38h] BYREF
  float m[3][4]; // [esp+Ch] [ebp-34h] BYREF

  LOBYTE(v2) = cTexSys::GetTexObj(g_pIdTexSys, id, ptnNo, &texobj);
  if ( v2 )
  {
    GXLoadTexObj(texobj, (GXTexMapID)0);
    LOBYTE(v3) = cTexSys::GetTlutObj(g_pIdTexSys, id, &tlut_obj);
    if ( v3 )
      GXLoadTlut_nullsub(tlut_obj, 0);
    GXSetZMode(0, (GXCompare)3, 0);
    GXSetNumTevStages(1u);
    GXSetTevOp((GXTevStageID)0, (GXTevMode)0);
    GXSetTevOrder((GXTevStageID)0, (GXTexCoordID)0, (GXTexMapID)0, (GXChannelID)4);
    GXSetNumTexGens(1u);
    PSMTXIdentity(m);
    GXLoadTexMtxImm(m[0], 0x1Eu, (GXTexMtxType)1);
    GXSetTexCoordGen2((GXTexCoordID)0, (GXTexGenType)1, (GXTexGenSrc)4, 0x1Eu);
  }
  else
  {
    cLog::err_nullsubver(0, 0, "IdTexSet: TexId[%x] no data", id);
  }
}
// 24A59A: variable 'v2' is possibly undefined
// 24A5DE: variable 'v3' is possibly undefined

//======================================================================
// IdGetTplAddr
// FO: 0x00249960 | RVA: 0x0024A560 | VA: 0x0064A560 | address: VERIFIED
// 1.1.0 FO: 0x00249A90 | RVA: 0x0024A690 | VA: 0x0064A690 | code: same
// called by: nobody found
//======================================================================
bool __cdecl IdGetTplAddr(uint8_t id, uint32_t *tpl_addr)
{
  return cTexSys::GetTplAddr(g_pIdTexSys, id, tpl_addr);
}

//======================================================================
// IdGetTexObj
// FO: 0x00249980 | RVA: 0x0024A580 | VA: 0x0064A580 | address: VERIFIED
// 1.1.0 FO: 0x00249AB0 | RVA: 0x0024A6B0 | VA: 0x0064A6B0 | code: same
// called by: nobody found
//======================================================================
bool __cdecl IdGetTexObj(uint8_t id, GXTexObj **texobj)
{
  return cTexSys::GetTexObj(g_pIdTexSys, id, 0, texobj);
}

//======================================================================
// IdGetAnmAddr
// FO: 0x002499A0 | RVA: 0x0024A5A0 | VA: 0x0064A5A0 | address: VERIFIED
// 1.1.0 FO: 0x00249AD0 | RVA: 0x0024A6D0 | VA: 0x0064A6D0 | code: same
// called by: idSysMove04
//======================================================================
BOOL __cdecl IdGetAnmAddr(uint8_t id, cAnm **ppAnm)
{
  BOOL result; // eax

  LOBYTE(result) = cTexSys::GetAnmAddr(g_pIdTexSys, id, ppAnm);
  return result;
}

//======================================================================
// IdChannelSet
// FO: 0x002499C0 | RVA: 0x0024A5C0 | VA: 0x0064A5C0 | address: VERIFIED
// 1.1.0 FO: 0x00249AF0 | RVA: 0x0024A6F0 | VA: 0x0064A6F0 | code: same
// called by: IdCommonTrans, IdNegativeTrans, IdShimmerTrans
//======================================================================
void __cdecl IdChannelSet(ID_UNIT *pIdUnit)
{
  GXColor mat_color; // [esp+4h] [ebp-4h]

  GXSetTevOp((GXTevStageID)0, (GXTevMode)0);
  GXSetNumChans(1u);
  GXSetChanCtrl((GXChannelID)4, 0, (GXColorSrc)0, (GXColorSrc)0, 0, (GXDiffuseFn)0, (GXAttnFn)2);
  mat_color = (GXColor)(int)pIdUnit->col_R_F4;
  mat_color.g = (int)pIdUnit->col_G_F8;
  mat_color.b = (int)pIdUnit->col_B_FC;
  mat_color.a = (int)pIdUnit->col_A_100;
  GXSetChanMatColor((GXChannelID)4, mat_color);
}

//======================================================================
// IdGetTexWk
// FO: 0x00249AD0 | RVA: 0x0024A6D0 | VA: 0x0064A6D0 | address: VERIFIED
// 1.1.0 FO: 0x00249C00 | RVA: 0x0024A800 | VA: 0x0064A800 | code: same
// called by: IdCommonTrans, IdShimmerTrans, filter0a_mask_tex
//======================================================================
TEX_WK *__cdecl IdGetTexWk(uint8_t id, BOOL bNoDispErrMsg)
{
  return cTexSys::GetTexWk(g_pIdTexSys, id, bNoDispErrMsg);
}

//======================================================================
// IdTexGameInit
// FO: 0x00249AF0 | RVA: 0x0024A6F0 | VA: 0x0064A6F0 | address: VERIFIED
// 1.1.0 FO: 0x00249C20 | RVA: 0x0024A820 | VA: 0x0064A820 | code: same
// called by: systemStartInit
//======================================================================
void __cdecl IdTexGameInit()
{
  g_pIdTexSys = (cTexSys *)mem_alloc(0x5414u, 0, 0, 1, 0xDu);
  cTexSys::Init(g_pIdTexSys, "IdTex", 0x200u);
  cTexSys::Clear(g_pIdTexSys);
}

