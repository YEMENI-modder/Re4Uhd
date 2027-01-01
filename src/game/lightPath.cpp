// game/lightPath.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 5 | FO 0x0030D350 .. 0x0030D3F0

#include "bio4.h"

//======================================================================
// cLightPathHeader::getSize
// FO: 0x0030D350 | RVA: 0x0030DF50 | VA: 0x0070DF50 | address: VERIFIED
// 1.1.0 FO: 0x0030DD70 | RVA: 0x0030E970 | VA: 0x0070E970 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
uint32_t cLightPathHeader::getSize(cLightPathHeader *this)
{
  uint8_t *i;

  if ( !this->nPath_0 )
    return 4;
  for ( i = (char *)this + *((uint32_t *)this + this->nPath_0) + 4; *i != 0xFF; ++i )
    ;
  return i - (uint8_t *)this + 1;
}

//======================================================================
// cLightPathHeader::getPathData
// FO: 0x0030D390 | RVA: 0x0030DF90 | VA: 0x0070DF90 | address: VERIFIED
// 1.1.0 FO: 0x0030DDB0 | RVA: 0x0030E9B0 | VA: 0x0070E9B0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
cLightPathData *cLightPathHeader::getPathData(cLightPathHeader *this, uint32_t idx)
{
  return (cLightPathData *)this + *((uint32_t *)this + idx + 1);
}

//======================================================================
// cLightPathData::getSize
// FO: 0x0030D3B0 | RVA: 0x0030DFB0 | VA: 0x0070DFB0 | address: VERIFIED
// 1.1.0 FO: 0x0030DDD0 | RVA: 0x0030E9D0 | VA: 0x0070E9D0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
uint32_t cLightPathData::getSize(cLightPathData *this)
{
  uint32_t result;

  result = 1;
  if ( this->data_0 != 0xFF )
  {
    do
      ++result;
    while ( *((uint8_t *)this + result - 1) != 0xFF );
  }
  return result;
}

//======================================================================
// cLightPath::setPath
// FO: 0x0030D3D0 | RVA: 0x0030DFD0 | VA: 0x0070DFD0 | address: VERIFIED
// 1.1.0 FO: 0x0030DDF0 | RVA: 0x0030E9F0 | VA: 0x0070E9F0 | code: same
// called by: Light05_Move
// call: __thiscall
//======================================================================
BOOL cLightPath::setPath(cLightPath *this, uint8_t *pPath, uint8_t flag)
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
// call: __thiscall
//======================================================================
uint8_t cLightPath::movePath(cLightPath *this)
{
  uint8_t *pPtr;
  uint8_t result;
  bool flag;
  uint8_t Flag;

  pPtr = this->pPtr_4;
  result = *pPtr;
  if ( *pPtr > 0xC8u )
  {
    Flag = this->Flag_8;
    if ( (Flag & 1) != 0 )
      return result;
    pPtr = this->pBase_0;
    this->pPtr_4 = this->pBase_0;
    result = *pPtr;
    flag = (Flag & 2) == 0;
  }
  else
  {
    flag = (this->Flag_8 & 2) == 0;
  }
  if ( !flag )
    result = 0xC8 - result;
  this->pPtr_4 = pPtr + 1;
  return result;
}

