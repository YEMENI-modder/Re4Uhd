// game/file_app.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 16 | FO 0x0022BF20 .. 0x006FCB50

#include "bio4.h"

// ---- Globals used only by this file ----
float flt_8061A0 = 1.5707964; // weak | EXE VA 0x00C051A0 (1.1.0: 0x00C061A0) VERIFIED
float flt_859034; // weak | EXE VA 0x00C557B4 (1.1.0: 0x00C59034) VERIFIED

//======================================================================
// HDRead
// FO: 0x0022BF20 | RVA: 0x0022CB20 | VA: 0x0062CB20 | address: VERIFIED
// 1.1.0 FO: 0x0022C050 | RVA: 0x0022CC50 | VA: 0x0062CC50 | code: same
// called by: XmlEventMessage::ReadXml
//======================================================================
uint32_t __cdecl HDRead(char *fname, void *addr)
{
  int v2; // esi
  uint32_t mram_size; // [esp+8h] [ebp-4h] BYREF

  v2 = DvdReadN(fname, 0, 0, 0, 0, 3u);
  while ( cDvd::ReadCheck(&Dvd, v2, &mram_size, 0, (uint32_t *)addr) != 1 )
    ;
  return 0;
}

//======================================================================
// return_0_22CB80
// FO: 0x0022BF80 | RVA: 0x0022CB80 | VA: 0x0062CB80 | address: VERIFIED
// 1.1.0 FO: 0x0022C0B0 | RVA: 0x0022CCB0 | VA: 0x0062CCB0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int return_0_22CB80()
{
  return 0;
}

//======================================================================
// FALSE_22CCC0
// FO: 0x0022BF90 | RVA: 0x0022CB90 | VA: 0x0062CB90 | address: VERIFIED
// 1.1.0 FO: 0x0022C0C0 | RVA: 0x0022CCC0 | VA: 0x0062CCC0 | code: same
// called by: nobody found
//======================================================================
int FALSE_22CCC0()
{
  return 0;
}

//======================================================================
// noxref_22CCD0
// FO: 0x0022BFA0 | RVA: 0x0022CBA0 | VA: 0x0062CBA0 | address: VERIFIED
// 1.1.0 FO: 0x0022C0D0 | RVA: 0x0022CCD0 | VA: 0x0062CCD0 | code: same
// called by: nobody found
//======================================================================
int noxref_22CCD0()
{
  return 0;
}

//======================================================================
// noxref_22CCE0
// FO: 0x0022BFB0 | RVA: 0x0022CBB0 | VA: 0x0062CBB0 | address: VERIFIED
// 1.1.0 FO: 0x0022C0E0 | RVA: 0x0022CCE0 | VA: 0x0062CCE0 | code: same
// called by: nobody found
//======================================================================
int noxref_22CCE0()
{
  return 0;
}

//======================================================================
// noxref_22CCF0
// FO: 0x0022BFC0 | RVA: 0x0022CBC0 | VA: 0x0062CBC0 | address: VERIFIED
// 1.1.0 FO: 0x0022C0F0 | RVA: 0x0022CCF0 | VA: 0x0062CCF0 | code: same
// called by: nobody found
//======================================================================
int noxref_22CCF0()
{
  return 0;
}

//======================================================================
// FALSE_22CD10
// FO: 0x0022BFE0 | RVA: 0x0022CBE0 | VA: 0x0062CBE0 | address: VERIFIED
// 1.1.0 FO: 0x0022C110 | RVA: 0x0022CD10 | VA: 0x0062CD10 | code: same
// called by: nobody found
//======================================================================
int FALSE_22CD10()
{
  return 0;
}

//======================================================================
// FALSE_22CD20
// FO: 0x0022BFF0 | RVA: 0x0022CBF0 | VA: 0x0062CBF0 | address: VERIFIED
// 1.1.0 FO: 0x0022C120 | RVA: 0x0022CD20 | VA: 0x0062CD20 | code: same
// called by: nobody found
//======================================================================
int FALSE_22CD20()
{
  return 0;
}

//======================================================================
// null_22CD30
// FO: 0x0022C000 | RVA: 0x0022CC00 | VA: 0x0062CC00 | address: VERIFIED
// 1.1.0 FO: 0x0022C130 | RVA: 0x0022CD30 | VA: 0x0062CD30 | code: same
// called by: nobody found
//======================================================================
int null_22CD30()
{
  return 0;
}

//======================================================================
// FALSE_22CD40
// FO: 0x0022C010 | RVA: 0x0022CC10 | VA: 0x0062CC10 | address: VERIFIED
// 1.1.0 FO: 0x0022C140 | RVA: 0x0022CD40 | VA: 0x0062CD40 | code: same
// called by: nobody found
//======================================================================
int FALSE_22CD40()
{
  return 0;
}

//======================================================================
// FALSE_22CD50
// FO: 0x0022C020 | RVA: 0x0022CC20 | VA: 0x0062CC20 | address: VERIFIED
// 1.1.0 FO: 0x0022C150 | RVA: 0x0022CD50 | VA: 0x0062CD50 | code: same
// called by: nobody found
//======================================================================
int FALSE_22CD50()
{
  return 0;
}

//======================================================================
// FALSE_22CD60
// FO: 0x0022C030 | RVA: 0x0022CC30 | VA: 0x0062CC30 | address: VERIFIED
// 1.1.0 FO: 0x0022C160 | RVA: 0x0022CD60 | VA: 0x0062CD60 | code: same
// called by: nobody found
//======================================================================
int FALSE_22CD60()
{
  return 0;
}

//======================================================================
// return_0_22CC40
// FO: 0x0022C040 | RVA: 0x0022CC40 | VA: 0x0062CC40 | address: VERIFIED
// 1.1.0 FO: 0x0022C170 | RVA: 0x0022CD70 | VA: 0x0062CD70 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int return_0_22CC40()
{
  return 0;
}

//======================================================================
// HDWrite
// FO: 0x0022C050 | RVA: 0x0022CC50 | VA: 0x0062CC50 | address: VERIFIED
// 1.1.0 FO: 0x0022C180 | RVA: 0x0022CD80 | VA: 0x0062CD80 | code: same
// called by: XmlEventMessage::WriteXml
//======================================================================
uint32_t __cdecl HDWrite(char *fname, void *addr, uint32_t size)
{
  return 0;
}

//======================================================================
// FALSE_22CD90
// FO: 0x0022C060 | RVA: 0x0022CC60 | VA: 0x0062CC60 | address: VERIFIED
// 1.1.0 FO: 0x0022C190 | RVA: 0x0022CD90 | VA: 0x0062CD90 | code: same
// called by: nobody found
//======================================================================
int FALSE_22CD90()
{
  return 0;
}

//======================================================================
// dynInit_flt_859034_plusPi_6FD750
// FO: 0x006FCB50 | RVA: 0x006FD750 | VA: 0x00AFD750 | address: VERIFIED
// 1.1.0 FO: 0x006FDEA0 | RVA: 0x006FEAA0 | VA: 0x00AFEAA0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_859034_plusPi_6FD750()
{
  flt_859034 = flt_8061A0 + 3.141592741012573;
}
// 8061A0: using guessed type float flt_8061A0;
// 859034: using guessed type float flt_859034;

