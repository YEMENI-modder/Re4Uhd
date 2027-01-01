// Hap/dvd.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 2 | FO 0x00559C00 .. 0x00559C10

#include "bio4.h"

// ---- Globals used only by this file ----
wchar_t aBiohazard4Save[22] = L"biohazard 4 Save Data"; // weak | EXE VA 0x00BA31E0 (1.1.0: 0x00BA3D50) VERIFIED

//======================================================================
// get_dword_this_20_55BA70
// FO: 0x00559C00 | RVA: 0x0055A800 | VA: 0x0095A800 | address: VERIFIED
// 1.1.0 FO: 0x0055AE70 | RVA: 0x0055BA70 | VA: 0x0095BA70 | code: same
// called by: nobody found
//======================================================================
int __thiscall get_dword_this_20_55BA70(_DWORD *this)
{
  return *(this + 8);
}

//======================================================================
// getSaveTitleString_55A810
// FO: 0x00559C10 | RVA: 0x0055A810 | VA: 0x0095A810 | address: VERIFIED
// 1.1.0 FO: 0x0055AE80 | RVA: 0x0055BA80 | VA: 0x0095BA80 | code: changed
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
//======================================================================
wchar_t *getSaveTitleString_55A810()
{
  uint8_t language_8; // al

  language_8 = pSys->language_8;
  if ( language_8 > 8u )
    return L"resident evil 4 Saved data";
  else
    return &aBiohazard4Save[0x80 * language_8];
}
// 7A3D50: using guessed type wchar_t aBiohazard4Save[22];
// 7A3F50: using guessed type wchar_t aResidentEvil4S[27];

