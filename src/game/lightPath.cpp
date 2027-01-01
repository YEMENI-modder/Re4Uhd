// game/lightPath.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 5 | FO 0x0030D350 .. 0x0030D3F0

#include "bio4.h"

//======================================================================
// cLightPathHeader::getSize
// FO: 0x0030D350 | RVA: 0x0030DF50 | VA: 0x0070DF50 | address: VERIFIED
// 1.1.0 FO: 0x0030DD70 | RVA: 0x0030E970 | VA: 0x0070E970 | code: same
// called by: nobody found
//======================================================================
uint32_t __thiscall cLightPathHeader::getSize(cLightPathHeader *this)
{
  _BYTE *i; // eax

  if ( !this->nPath_0 )
    return 4;
  for ( i = (char *)this + *((_DWORD *)this + this->nPath_0) + 4; *i != 0xFF; ++i )
    ;
  return i - (_BYTE *)this + 1;
}

//======================================================================
// cLightPathHeader::getPathData
// FO: 0x0030D390 | RVA: 0x0030DF90 | VA: 0x0070DF90 | address: VERIFIED
// 1.1.0 FO: 0x0030DDB0 | RVA: 0x0030E9B0 | VA: 0x0070E9B0 | code: same
// called by: nobody found
//======================================================================
cLightPathData *__thiscall cLightPathHeader::getPathData(cLightPathHeader *this, uint32_t idx)
{
  return (cLightPathData *)this + *((_DWORD *)this + idx + 1);
}

//======================================================================
// cLightPathData::getSize
// FO: 0x0030D3B0 | RVA: 0x0030DFB0 | VA: 0x0070DFB0 | address: VERIFIED
// 1.1.0 FO: 0x0030DDD0 | RVA: 0x0030E9D0 | VA: 0x0070E9D0 | code: same
// called by: nobody found
//======================================================================
uint32_t __thiscall cLightPathData::getSize(cLightPathData *this)
{
  uint32_t result; // eax

  result = 1;
  if ( this->data_0 != 0xFF )
  {
    do
      ++result;
    while ( *((_BYTE *)this + result - 1) != 0xFF );
  }
  return result;
}

//======================================================================
// cLightPath::setPath
// FO: 0x0030D3D0 | RVA: 0x0030DFD0 | VA: 0x0070DFD0 | address: VERIFIED
// 1.1.0 FO: 0x0030DDF0 | RVA: 0x0030E9F0 | VA: 0x0070E9F0 | code: same
// called by: Light05_Move
//======================================================================
BOOL __thiscall cLightPath::setPath(cLightPath *this, uint8_t *pPath, uint8_t flag)
{
  this->pBase_0 = pPath;
  this->pPtr_4 = pPath;
  this->Flag_8 = flag;
  return 1;
}

//======================================================================
// cLightPath::movePath
// FO: 0x0030D3F0 | RVA: 0x0030DFF0 | VA: 0x0070DFF0 | address: VERIFIED
// 1.1.0 FO: 0x0030DE10 | RVA: 0x0030EA10 | VA: 0x0070EA10 | code: same
// called by: Ctrl01_Move_maybe_unused, Light05_Move
//======================================================================
uint8_t __thiscall cLightPath::movePath(cLightPath *this)
{
  uint8_t *pPtr_4; // esi
  uint8_t result; // al
  bool v3; // zf
  uint8_t Flag_8; // dl

  pPtr_4 = this->pPtr_4;
  result = *pPtr_4;
  if ( *pPtr_4 > 0xC8u )
  {
    Flag_8 = this->Flag_8;
    if ( (Flag_8 & 1) != 0 )
      return result;
    pPtr_4 = this->pBase_0;
    this->pPtr_4 = this->pBase_0;
    result = *pPtr_4;
    v3 = (Flag_8 & 2) == 0;
  }
  else
  {
    v3 = (this->Flag_8 & 2) == 0;
  }
  if ( !v3 )
    result = 0xC8 - result;
  this->pPtr_4 = pPtr_4 + 1;
  return result;
}

