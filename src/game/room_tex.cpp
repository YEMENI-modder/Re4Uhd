// game/room_tex.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 9 | FO 0x002AF150 .. 0x006FD5D0

#include "bio4.h"

// ---- Globals used only by this file ----
float flt_814024 = 1.5707964; // weak | EXE VA 0x00C10844 (1.1.0: 0x00C14024) VERIFIED
cTexSys *g_pRoomTexSys; // idb | EXE VA 0x00C63CC8 (1.1.0: 0x00C67554) LIKELY
float flt_867588; // weak | EXE VA 0x00C63CFC (1.1.0: 0x00C67588) VERIFIED

//======================================================================
// RoomTexInit
// FO: 0x002AF150 | RVA: 0x002AFD50 | VA: 0x006AFD50 | address: VERIFIED
// 1.1.0 FO: 0x002AF7B0 | RVA: 0x002B03B0 | VA: 0x006B03B0 | code: same
// called by: systemRestartInit
//======================================================================
void RoomTexInit()
{
  g_pRoomTexSys = 0;
}

//======================================================================
// RoomTexClear
// FO: 0x002AF160 | RVA: 0x002AFD60 | VA: 0x006AFD60 | address: VERIFIED
// 1.1.0 FO: 0x002AF7C0 | RVA: 0x002B03C0 | VA: 0x006B03C0 | code: same
// called by: nobody found
//======================================================================
void RoomTexClear()
{
  if ( g_pRoomTexSys )
  {
    Mem_free(g_pRoomTexSys);
    g_pRoomTexSys = 0;
  }
}

//======================================================================
// RoomTexDataLoad
// FO: 0x002AF190 | RVA: 0x002AFD90 | VA: 0x006AFD90 | address: VERIFIED
// 1.1.0 FO: 0x002AF7F0 | RVA: 0x002B03F0 | VA: 0x006B03F0 | code: same
// called by: gameRoomInit
//======================================================================
bool __cdecl RoomTexDataLoad(uint32_t *tex_addr, const char *owner)
{
  return cTexSys::DataLoad(g_pRoomTexSys, tex_addr, (TEX_OWNER)owner, 1);
}

//======================================================================
// RoomGetTplAddr
// FO: 0x002AF1B0 | RVA: 0x002AFDB0 | VA: 0x006AFDB0 | address: VERIFIED
// 1.1.0 FO: 0x002AF810 | RVA: 0x002B0410 | VA: 0x006B0410 | code: same
// called by: commonModelTrans
//======================================================================
bool __cdecl RoomGetTplAddr(uint8_t id, uint32_t *tpl_addr)
{
  return cTexSys::GetTplAddr(g_pRoomTexSys, id, tpl_addr);
}

//======================================================================
// RoomGetTexObj
// FO: 0x002AF1D0 | RVA: 0x002AFDD0 | VA: 0x006AFDD0 | address: VERIFIED
// 1.1.0 FO: 0x002AF830 | RVA: 0x002B0430 | VA: 0x006B0430 | code: same
// called by: ShadowCastSetup, make_shadow_texture
//======================================================================
bool __cdecl RoomGetTexObj(uint8_t id, uint8_t no, GXTexObj **texobj)
{
  return cTexSys::GetTexObj(g_pRoomTexSys, id, no, texobj);
}

//======================================================================
// RoomGetAnmAddr
// FO: 0x002AF200 | RVA: 0x002AFE00 | VA: 0x006AFE00 | address: VERIFIED
// 1.1.0 FO: 0x002AF860 | RVA: 0x002B0460 | VA: 0x006B0460 | code: same
// called by: nobody found
//======================================================================
int __cdecl RoomGetAnmAddr(unsigned __int8 a2, cAnm **a3)
{
  int result; // eax

  LOBYTE(result) = cTexSys::GetAnmAddr(g_pRoomTexSys, a2, a3);
  return result;
}

//======================================================================
// RoomGetTlutObj
// FO: 0x002AF220 | RVA: 0x002AFE20 | VA: 0x006AFE20 | address: VERIFIED
// 1.1.0 FO: 0x002AF880 | RVA: 0x002B0480 | VA: 0x006B0480 | code: same
// called by: ShadowCastSetup, make_shadow_texture
//======================================================================
bool __cdecl RoomGetTlutObj(uint8_t id, struct GXTlutObj **tlutobj)
{
  return cTexSys::GetTlutObj(g_pRoomTexSys, id, tlutobj);
}

//======================================================================
// RoomTexRoomInit
// FO: 0x002AF240 | RVA: 0x002AFE40 | VA: 0x006AFE40 | address: VERIFIED
// 1.1.0 FO: 0x002AF8A0 | RVA: 0x002B04A0 | VA: 0x006B04A0 | code: same
// called by: gameRoomInit
//======================================================================
bool RoomTexRoomInit()
{
  g_pRoomTexSys = (cTexSys *)mem_alloc(0x5414u, 0, 0, 1, 0xDu);
  cTexSys::Init(g_pRoomTexSys, "RoomTex", 0x100u);
  return cTexSys::DataLoad(g_pRoomTexSys, (uint32_t *)((char *)pG->pCore_48 + pG->pCore_48[6]), (TEX_OWNER)1, 1);
}

//======================================================================
// dynInit_flt_867588_plusPi_6FE1D0
// FO: 0x006FD5D0 | RVA: 0x006FE1D0 | VA: 0x00AFE1D0 | address: VERIFIED
// 1.1.0 FO: 0x006FE920 | RVA: 0x006FF520 | VA: 0x00AFF520 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_867588_plusPi_6FE1D0()
{
  flt_867588 = flt_814024 + 3.141592741012573;
}
// 814024: using guessed type float flt_814024;
// 867588: using guessed type float flt_867588;

