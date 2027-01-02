// Hap/cQlocMouse.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 106 | FO 0x0028C0E0 .. 0x002A7A60

#include "bio4.h"

// ---- Globals used only by this file ----
__int128 xmmword_70E310 = 0xBF800000000000000000000000000000LL; // weak | EXE VA 0x00B0C310 (1.1.0: 0x00B0E310) VERIFIED
__int128 xmmword_70E3B0 = 0x0FFFFFFFF00000000LL; // weak | EXE VA 0x00B0C3B0 (1.1.0: 0x00B0E3B0) VERIFIED
GUID CLSID_GUID_XAxis = { 2741830368u, 51699u, 4559u, { 191u, 199u, 68u, 69u, 83u, 84u, 0u, 0u } }; // EXE VA 0x00BBA63C (1.1.0: 0x00BBB0FC) LIKELY
GUID CLSID_GUID_YAxis = { 2741830369u, 51699u, 4559u, { 191u, 199u, 68u, 69u, 83u, 84u, 0u, 0u } }; // EXE VA 0x00BBA64C (1.1.0: 0x00BBB10C) LIKELY
GUID CLSID_GUID_ZAxis = { 2741830370u, 51699u, 4559u, { 191u, 199u, 68u, 69u, 83u, 84u, 0u, 0u } }; // EXE VA 0x00BBA65C (1.1.0: 0x00BBB11C) LIKELY
GUID CLSID_GUID_RxAxis = { 2741830388u, 51699u, 4559u, { 191u, 199u, 68u, 69u, 83u, 84u, 0u, 0u } }; // EXE VA 0x00BBA66C (1.1.0: 0x00BBB12C) LIKELY
GUID CLSID_GUID_RyAxis = { 2741830389u, 51699u, 4559u, { 191u, 199u, 68u, 69u, 83u, 84u, 0u, 0u } }; // EXE VA 0x00BBA67C (1.1.0: 0x00BBB13C) LIKELY
GUID CLSID_GUID_RzAxis = { 2741830371u, 51699u, 4559u, { 191u, 199u, 68u, 69u, 83u, 84u, 0u, 0u } }; // EXE VA 0x00BBA68C (1.1.0: 0x00BBB14C) LIKELY
GUID CLSID_GUID_Slider = { 2741830372u, 51699u, 4559u, { 191u, 199u, 68u, 69u, 83u, 84u, 0u, 0u } }; // EXE VA 0x00BBA69C (1.1.0: 0x00BBB15C) LIKELY
GUID CLSID_GUID_POV = { 2741830386u, 51699u, 4559u, { 191u, 199u, 68u, 69u, 83u, 84u, 0u, 0u } }; // EXE VA 0x00BBA6CC (1.1.0: 0x00BBB18C) LIKELY
int dword_866CD4; // weak | EXE VA 0x00C63454 (1.1.0: 0x00C66CD4) VERIFIED
int g_mouseCursorPosX; // weak | EXE VA 0x00C63478 (1.1.0: 0x00C66CF8) VERIFIED
int g_mouseCursorPosY; // weak | EXE VA 0x00C6347C (1.1.0: 0x00C66CFC) VERIFIED

//======================================================================
// CEmDetectJoystickAxes
// FO: 0x0028C0E0 | RVA: 0x0028CCE0 | VA: 0x0068CCE0 | address: VERIFIED
// 1.1.0 FO: 0x0028C360 | RVA: 0x0028CF60 | VA: 0x0068CF60 | code: same
// address taken by: InitializeCEmObject
// call: __stdcall
//======================================================================
int CEmDetectJoystickAxes(int deviceInfo, uint8_t *cEmObject)
{
  uint32_t *guidPtr;
  int v3;
  bool flag;
  int result;

  guidPtr = (uint32_t *)(deviceInfo + 4);
  if ( CompareQuadWordArrays((uint32_t *)(deviceInfo + 4), &CLSID_GUID_XAxis) )
    cEmObject[0x1A4] = 1;
  if ( CompareQuadWordArrays(guidPtr, &CLSID_GUID_YAxis) )
    cEmObject[0x1A5] = 1;
  if ( CompareQuadWordArrays(guidPtr, &CLSID_GUID_ZAxis) )
    cEmObject[0x1A6] = 1;
  if ( CompareQuadWordArrays(guidPtr, &CLSID_GUID_RxAxis) )
    cEmObject[0x1A7] = 1;
  if ( CompareQuadWordArrays(guidPtr, &CLSID_GUID_RyAxis) )
    cEmObject[0x1A8] = 1;
  if ( CompareQuadWordArrays(guidPtr, &CLSID_GUID_RzAxis) )
    cEmObject[0x1A9] = 1;
  if ( CompareQuadWordArrays(guidPtr, &CLSID_GUID_Slider) )
  {
    v3 = dword_866CD4;
    flag = dword_866CD4++ == 0;
    if ( flag )
    {
      cEmObject[0x1AA] = 1;
    }
    else if ( v3 == 1 )
    {
      cEmObject[0x1AB] = 1;
    }
  }
  flag = CompareQuadWordArrays(guidPtr, &CLSID_GUID_POV) == 0;
  result = 1;
  if ( !flag )
    cEmObject[0x1AC] = 1;
  return result;
}

//======================================================================
// ReadInputDeviceState
// FO: 0x0028C220 | RVA: 0x0028CE20 | VA: 0x0068CE20 | address: VERIFIED
// 1.1.0 FO: 0x0028C4A0 | RVA: 0x0028D0A0 | VA: 0x0068D0A0 | code: same
// called by: ProcessInputDeviceState
// call: __thiscall
//======================================================================
int ReadInputDeviceState(uint32_t *this)
{
  uint32_t *dataBuffer;
  int devicePtr;
  int v4;

  dataBuffer = this + 0x25;
  memset(this + 0x25, 0, 0x110u);
  devicePtr = this[0x24];
  if ( !devicePtr )
    return 0x48F;
  v4 = (*(int (__stdcall **)(int, int, uint32_t *))(*(uint32_t *)devicePtr + 0x24))(devicePtr, 0x110, dataBuffer);
  if ( v4 < 0 )
  {
    if ( v4 != 0x8007000C )
    {
      if ( v4 != 0x8007001E )
      {
        (*(void (__stdcall **)(uint32_t))(*(uint32_t *)this[0x24] + 0x20))(this[0x24]);
        (*(void (__stdcall **)(uint32_t))(*(uint32_t *)this[0x24] + 8))(this[0x24]);
        this[0x24] = 0;
        OSReport("----------- Other");
        return 0x48F;
      }
      OSReport("---------------Input lost\n");
      (*(void (__stdcall **)(uint32_t))(*(uint32_t *)this[0x24] + 0x20))(this[0x24]);
      (*(void (__stdcall **)(uint32_t))(*(uint32_t *)this[0x24] + 8))(this[0x24]);
      this[0x24] = 0;
      return 0x48F;
    }
    OSReport("----------- Not aquired\n");
    if ( (*(int (__stdcall **)(uint32_t))(*(uint32_t *)this[0x24] + 0x1C))(this[0x24]) < 0 )
    {
      OSReport("----------- Not connected\n");
      return 0x48F;
    }
    (*(void (__stdcall **)(uint32_t, int, uint32_t *))(*(uint32_t *)this[0x24] + 0x24))(this[0x24], 0x110, dataBuffer);
  }
  return 0;
}

//======================================================================
// CEmUpdatePositionBounds
// FO: 0x0028C380 | RVA: 0x0028CF80 | VA: 0x0068CF80 | address: VERIFIED
// 1.1.0 FO: 0x0028C600 | RVA: 0x0028D200 | VA: 0x0068D200 | code: same
// called by: ProcessInputDeviceState
// call: __thiscall
//======================================================================
void CEmUpdatePositionBounds(uint32_t *this)
{
  int v1;
  int v2;
  int posX;
  int v4;
  int v5;
  int posY;
  int v7;
  int v8;
  int posZ;
  int v10;
  int v11;
  int v12;
  int v13;
  int v14;
  int v15;
  int v16;
  int v17;
  int v18;
  int v19;
  int v20;
  int v21;
  int v22;
  int v23;
  int v24;
  int v25;
  int v26;
  int v27;
  int v28;
  int v29;

  if ( *((uint8_t *)this + 0x1A4) && (int)abs32(*this - 0x7FFF) > 0x3332 )
  {
    if ( (int)*this <= 0x7FFF )
    {
      v2 = this[0xA];
      this[0xB] |= 0x400u;
      this[0xA] = v2;
    }
    else
    {
      v1 = this[0xA];
      this[0xB] |= 1u;
      this[0xA] = v1;
    }
  }
  if ( *((uint8_t *)this + 0x1A5) )
  {
    posX = this[1];
    if ( (int)abs32(posX - 0x7FFF) > 0x3332 )
    {
      if ( posX <= 0x7FFF )
      {
        v5 = this[0xA];
        this[0xB] |= 0x800u;
        this[0xA] = v5;
      }
      else
      {
        v4 = this[0xA];
        this[0xB] |= 2u;
        this[0xA] = v4;
      }
    }
  }
  if ( *((uint8_t *)this + 0x1A6) )
  {
    posY = this[2];
    if ( (int)abs32(posY - 0x7FFF) > 0x3332 )
    {
      if ( posY <= 0x7FFF )
      {
        v8 = this[0xA];
        this[0xB] |= 0x1000u;
        this[0xA] = v8;
      }
      else
      {
        v7 = this[0xA];
        this[0xB] |= 4u;
        this[0xA] = v7;
      }
    }
  }
  if ( *((uint8_t *)this + 0x1A7) )
  {
    posZ = this[3];
    if ( (int)abs32(posZ - 0x7FFF) > 0x3332 )
    {
      if ( posZ <= 0x7FFF )
      {
        v11 = this[0xA];
        this[0xB] |= 0x2000u;
        this[0xA] = v11;
      }
      else
      {
        v10 = this[0xA];
        this[0xB] |= 8u;
        this[0xA] = v10;
      }
    }
  }
  if ( *((uint8_t *)this + 0x1A8) )
  {
    v12 = this[4];
    if ( (int)abs32(v12 - 0x7FFF) > 0x3332 )
    {
      if ( v12 <= 0x7FFF )
      {
        v14 = this[0xA];
        this[0xB] |= 0x4000u;
        this[0xA] = v14;
      }
      else
      {
        v13 = this[0xA];
        this[0xB] |= 0x10u;
        this[0xA] = v13;
      }
    }
  }
  if ( *((uint8_t *)this + 0x1A9) )
  {
    v15 = this[5];
    if ( (int)abs32(v15 - 0x7FFF) > 0x3332 )
    {
      if ( v15 <= 0x7FFF )
      {
        v17 = this[0xA];
        this[0xB] |= 0x8000u;
        this[0xA] = v17;
      }
      else
      {
        v16 = this[0xA];
        this[0xB] |= 0x20u;
        this[0xA] = v16;
      }
    }
  }
  if ( *((uint8_t *)this + 0x1AA) )
  {
    v18 = this[6];
    if ( (int)abs32(v18 - 0x7FFF) > 0x3332 )
    {
      if ( v18 <= 0x7FFF )
      {
        v20 = this[0xA];
        this[0xB] |= 0x10000u;
        this[0xA] = v20;
      }
      else
      {
        v19 = this[0xA];
        this[0xB] |= 0x40u;
        this[0xA] = v19;
      }
    }
  }
  if ( *((uint8_t *)this + 0x1AB) )
  {
    v21 = this[7];
    if ( (int)abs32(v21 - 0x7FFF) > 0x3332 )
    {
      if ( v21 <= 0x7FFF )
      {
        v23 = this[0xA];
        this[0xB] |= 0x20000u;
        this[0xA] = v23;
      }
      else
      {
        v22 = this[0xA];
        this[0xB] |= 0x80u;
        this[0xA] = v22;
      }
    }
  }
  if ( *((uint8_t *)this + 0x1AC) )
  {
    v24 = this[8];
    if ( v24 != 0xFFFFFFFF )
    {
      v25 = v24 / 0x2328;
      if ( v24 / 0x2328 )
      {
        switch ( v25 )
        {
          case 1:
            v27 = this[0xA];
            this[0xB] |= 0x200u;
            this[0xA] = v27;
            break;
          case 2:
            v28 = this[0xA];
            this[0xB] |= 0x40000u;
            this[0xA] = v28;
            break;
          case 3:
            v29 = this[0xA];
            this[0xB] |= 0x80000u;
            this[0xA] = v29;
            break;
        }
      }
      else
      {
        v26 = this[0xA];
        this[0xB] |= 0x100u;
        this[0xA] = v26;
      }
    }
  }
}

//======================================================================
// cEm_CopyData
// FO: 0x0028C680 | RVA: 0x0028D280 | VA: 0x0068D280 | address: VERIFIED
// 1.1.0 FO: 0x0028C900 | RVA: 0x0028D500 | VA: 0x0068D500 | code: same
// called by: PadDebugDump_563CD0, PadRead
// call: __thiscall
//======================================================================
void cEm_CopyData(const void *pSrcObject, void *pDestBuffer)
{
  qmemcpy(pDestBuffer, pSrcObject, 0x48u);
}

//======================================================================
// wrap_qmemcpy_28D2A0
// FO: 0x0028C6A0 | RVA: 0x0028D2A0 | VA: 0x0068D2A0 | address: VERIFIED
// 1.1.0 FO: 0x0028C920 | RVA: 0x0028D520 | VA: 0x0068D520 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
void wrap_qmemcpy_28D2A0(int this, void *a2)
{
  qmemcpy(a2, (const void *)(this + 0x48), 0x48u);
}

//======================================================================
// clear2Fields_28D2C0
// FO: 0x0028C6C0 | RVA: 0x0028D2C0 | VA: 0x0068D2C0 | address: VERIFIED
// 1.1.0 FO: 0x0028C940 | RVA: 0x0028D540 | VA: 0x0068D540 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
int clear2Fields_28D2C0(uint32_t *this)
{
  *(this + 0xA) = 0;
  *(this + 0xB) = 0;
  return 0;
}

//======================================================================
// wrap_memset_28D2D0
// FO: 0x0028C6D0 | RVA: 0x0028D2D0 | VA: 0x0068D2D0 | address: VERIFIED
// 1.1.0 FO: 0x0028C950 | RVA: 0x0028D550 | VA: 0x0068D550 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
void *wrap_memset_28D2D0(void *this)
{
  return memset(this, 0, 0x48u);
}

//======================================================================
// CEmGetDeviceCapabilities
// FO: 0x0028C6F0 | RVA: 0x0028D2F0 | VA: 0x0068D2F0 | address: VERIFIED
// 1.1.0 FO: 0x0028C970 | RVA: 0x0028D570 | VA: 0x0068D570 | code: same
// called by: FormatGuidString
// call: __thiscall
//======================================================================
void CEmGetDeviceCapabilities(uint32_t **cEmObject, uint32_t *capabilitiesBuffer)
{
  if ( cEmObject[0x24] )
  {
    *capabilitiesBuffer = 0x244;
    if ( (*(int (__stdcall **)(uint32_t *, uint32_t *))(*cEmObject[0x24] + 0x3C))(cEmObject[0x24], capabilitiesBuffer) < 0 )
      memset(capabilitiesBuffer, 0, 0x244u);
  }
}

//======================================================================
// sub_28D340
// FO: 0x0028C740 | RVA: 0x0028D340 | VA: 0x0068D340 | address: VERIFIED
// 1.1.0 FO: 0x0028C9C0 | RVA: 0x0028D5C0 | VA: 0x0068D5C0 | code: same
// name: UNKNOWN
// called by: nobody found
// call: __thiscall
//======================================================================
uint32_t *sub_28D340(uint32_t *this, uint32_t *a2)
{
  int v3;
  int v4;
  int v5;
  int v6;
  uint32_t v8[145];

  memset(v8, 0, sizeof(v8));
  if ( *(this + 0x24) )
  {
    v3 = *(this + 0x24);
    v8[0] = 0x244;
    if ( (*(int (__stdcall **)(int, uint32_t *))(*(uint32_t *)v3 + 0x3C))(v3, v8) < 0 )
      memset(v8, 0, sizeof(v8));
  }
  v4 = v8[2];
  v5 = v8[3];
  *a2 = v8[1];
  v6 = v8[4];
  a2[1] = v4;
  a2[2] = v5;
  a2[3] = v6;
  return a2;
}

//======================================================================
// call_strlen_28D420
// FO: 0x0028C820 | RVA: 0x0028D420 | VA: 0x0068D420 | address: VERIFIED
// 1.1.0 FO: 0x0028CAA0 | RVA: 0x0028D6A0 | VA: 0x0068D6A0 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
void *call_strlen_28D420(uint32_t *this, void *a2)
{
  int v3;
  uint32_t v5[145];

  memset(v5, 0, sizeof(v5));
  if ( *(this + 0x24) )
  {
    v3 = *(this + 0x24);
    v5[0] = 0x244;
    if ( (*(int (__stdcall **)(int, uint32_t *))(*(uint32_t *)v3 + 0x3C))(v3, v5) < 0 )
      memset(v5, 0, sizeof(v5));
  }
  return memcpy(a2, &v5[0x4B], strlen((const char *)&v5[0x4B]));
}

//======================================================================
// GetGlobalByte
// FO: 0x0028C900 | RVA: 0x0028D500 | VA: 0x0068D500 | address: VERIFIED
// 1.1.0 FO: 0x0028CB80 | RVA: 0x0028D780 | VA: 0x0068D780 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: cQloc::a_964490
//======================================================================
char GetGlobalByte()
{
  return byte_866C30;
}

//======================================================================
// sub_28D510
// FO: 0x0028C910 | RVA: 0x0028D510 | VA: 0x0068D510 | address: VERIFIED
// 1.1.0 FO: 0x0028CB90 | RVA: 0x0028D790 | VA: 0x0068D790 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
// Virtual method call sequence with condition check
int __thiscall sub_28D510(_DWORD **this, int a2)
{
  int result; // eax

  (*(void (__stdcall **)(_DWORD *))(*this[0x24] + 0x20))(this[0x24]);
  result = (*(int (__stdcall **)(_DWORD *, int, int))(*this[0x24] + 0x34))(this[0x24], a2, 0xA);
  if ( result >= 0 )
    return (*(int (__stdcall **)(_DWORD *))(*this[0x24] + 0x1C))(this[0x24]);
  return result;
}

//======================================================================
// SafeStringFormat
// FO: 0x0028C960 | RVA: 0x0028D560 | VA: 0x0068D560 | address: VERIFIED
// 1.1.0 FO: 0x0028CBE0 | RVA: 0x0028D7E0 | VA: 0x0068D7E0 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: FormatGuidString, PadDInputDeviceEnumCb, ProcessInputDeviceState
//======================================================================
int SafeStringFormat(char *Buffer, char *Format, ...)
{
  va_list ArgList;

  va_start(ArgList, Format);
  return vsprintf_s(Buffer, 0x104u, Format, ArgList);
}

//======================================================================
// CEmReleaseDevice
// FO: 0x0028C990 | RVA: 0x0028D590 | VA: 0x0068D590 | address: VERIFIED
// 1.1.0 FO: 0x0028CC10 | RVA: 0x0028D810 | VA: 0x0068D810 | code: same
// called by: PadDebugDump_563CD0, cQloc::PadDInputRead, cQloc::PadRelease
// call: __thiscall
//======================================================================
int CEmReleaseDevice(uint32_t *cEmObject)
{
  int result;

  result = *(cEmObject + 0x24);
  if ( result )
  {
    (*(void (__stdcall **)(int))(*(uint32_t *)result + 0x20))(result);
    result = (*(int (__stdcall **)(uint32_t))(*(uint32_t *)*(cEmObject + 0x24) + 8))(*(cEmObject + 0x24));
    *(cEmObject + 0x24) = 0;
  }
  return result;
}

//======================================================================
// InitializeCEmObject
// FO: 0x0028C9D0 | RVA: 0x0028D5D0 | VA: 0x0068D5D0 | address: VERIFIED
// 1.1.0 FO: 0x0028CC50 | RVA: 0x0028D850 | VA: 0x0068D850 | code: same
// called by: PadDInputInitInstance
// call: __thiscall
//======================================================================
char InitializeCEmObject(cEm *cEmObject)
{
  memset(cEmObject, 0, 0x48u);
  memset(cEmObject, 0, 0x48u);
  memset(&cEmObject->l_mat_3C[0][3], 0, 0x48u);
  memset(&cEmObject->pos_94, 0, 0x50u);
  cEmObject->LightInfo_164.pLight_30[4] = 0;
  cEmObject->LightInfo_164.pLight_30[5] = 0;
  LOBYTE(cEmObject->LightInfo_164.pLight_30[6]) = 0;
  (*(void (__stdcall **)(uint32_t, int (__stdcall *)(int, uint8_t *), cEm *, uint32_t))(*(uint32_t *)LODWORD(cEmObject->world_old2_88.z)
                                                                                + 0x10))(
    LODWORD(cEmObject->world_old2_88.z),
    CEmDetectJoystickAxes,
    cEmObject,
    0);
  return 1;
}

//======================================================================
// ProcessInputDeviceState
// FO: 0x0028CA50 | RVA: 0x0028D650 | VA: 0x0068D650 | address: VERIFIED
// 1.1.0 FO: 0x0028CCD0 | RVA: 0x0028D8D0 | VA: 0x0068D8D0 | code: same
// called by: CEmGetInputState, cQloc::PadDInputRead
// call: __thiscall
//======================================================================
char ProcessInputDeviceState(uint32_t *this)
{
  int v2;
  int InputDeviceState;
  int v5;
  int v6;
  int v7;
  char v8;
  int v9;
  int v10;
  int v11;
  int v12;
  int v13;
  int v14;
  char v15;
  uint32_t v16[145];
  char Buffer[260];

  qmemcpy(this + 0x12, this, 0x48u);
  v2 = 0;
  *(this + 0xA) = 0;
  *(this + 0xB) = 0;
  memset(this + 0x25, 0, 0x110u);
  InputDeviceState = ReadInputDeviceState(this);
  if ( InputDeviceState )
  {
    if ( InputDeviceState == 0x3E5 )
    {
      memset(this, 0, 0x48u);
      return 1;
    }
    else
    {
      if ( InputDeviceState == 0x48F )
      {
        OSReport("Device not connected\n");
        *(this + 0xA) = 0;
        *(this + 0xB) = 0;
        memset(this, 0, 0x48u);
      }
      return 0;
    }
  }
  else
  {
    v5 = 0x20;
    do
    {
      if ( *((char *)this + v2 + 0xC4) < 0 )
      {
        byte_866C30 = 1;
        memset(byte_866C38, 0, 0x80u);
        v6 = *(this + 0x24);
        if ( v6 )
        {
          v16[0] = 0x244;
          if ( (*(int (__stdcall **)(int, uint32_t *))(*(uint32_t *)v6 + 0x3C))(v6, v16) < 0 )
            memset(v16, 0, sizeof(v16));
        }
        SafeStringFormat(
          Buffer,
          "%08X-%04X-%04X-%02X%02X-%02X%02X%02X%02X%02X%02X",
          v16[5],
          LOWORD(v16[6]),
          HIWORD(v16[6]),
          LOBYTE(v16[7]),
          BYTE1(v16[7]),
          BYTE2(v16[7]),
          HIBYTE(v16[7]),
          LOBYTE(v16[8]),
          BYTE1(v16[8]),
          BYTE2(v16[8]),
          HIBYTE(v16[8]));
        v7 = 0;
        do
        {
          v8 = Buffer[v7];
          byte_866C38[v7++] = v8;
        }
        while ( v8 );
        *((uint64_t *)this + 5) |= 1LL << v2;
      }
      ++v2;
      --v5;
    }
    while ( v5 );
    if ( *((uint8_t *)this + 0x1A4) )
      *this = *(this + 0x25);
    if ( *((uint8_t *)this + 0x1A5) )
      *(this + 1) = *(this + 0x26);
    if ( *((uint8_t *)this + 0x1A6) )
      *(this + 2) = *(this + 0x27);
    if ( *((uint8_t *)this + 0x1A7) )
      *(this + 3) = *(this + 0x28);
    if ( *((uint8_t *)this + 0x1A8) )
      *(this + 4) = *(this + 0x29);
    if ( *((uint8_t *)this + 0x1A9) )
      *(this + 5) = *(this + 0x2A);
    if ( *((uint8_t *)this + 0x1AA) )
      *(this + 6) = *(this + 0x2B);
    if ( *((uint8_t *)this + 0x1AB) )
      *(this + 7) = *(this + 0x2C);
    if ( *((uint8_t *)this + 0x1AC) )
      *(this + 8) = *(this + 0x2D);
    CEmUpdatePositionBounds(this);
    v9 = *(this + 0xA);
    v10 = *(this + 0xB);
    v11 = v9 & ~*(this + 0x20);
    v12 = v10 & ~*(this + 0x21);
    *(this + 0xC) = v9;
    *(this + 0xD) = v10;
    *(this + 0xE) = v11;
    *(this + 0xF) = v12;
    if ( !byte_866C30 && (v9 != *(this + 0x1C) || v10 != *(this + 0x1D)) )
    {
      byte_866C30 = 1;
      memset(byte_866C38, 0, 0x80u);
      v13 = *(this + 0x24);
      if ( v13 )
      {
        v16[0] = 0x244;
        if ( (*(int (__stdcall **)(int, uint32_t *))(*(uint32_t *)v13 + 0x3C))(v13, v16) < 0 )
          memset(v16, 0, sizeof(v16));
      }
      SafeStringFormat(
        Buffer,
        "%08X-%04X-%04X-%02X%02X-%02X%02X%02X%02X%02X%02X",
        v16[5],
        LOWORD(v16[6]),
        HIWORD(v16[6]),
        LOBYTE(v16[7]),
        BYTE1(v16[7]),
        BYTE2(v16[7]),
        HIBYTE(v16[7]),
        LOBYTE(v16[8]),
        BYTE1(v16[8]),
        BYTE2(v16[8]),
        HIBYTE(v16[8]));
      v14 = 0;
      do
      {
        v15 = Buffer[v14];
        byte_866C38[v14++] = v15;
      }
      while ( v15 );
    }
    return 1;
  }
}

//======================================================================
// CEmGetInputState
// FO: 0x0028CED0 | RVA: 0x0028DAD0 | VA: 0x0068DAD0 | address: VERIFIED
// 1.1.0 FO: 0x0028D150 | RVA: 0x0028DD50 | VA: 0x0068DD50 | code: same
// called by: cQloc::a_966210
// call: __thiscall
//======================================================================
int64_t CEmGetInputState(uint64_t *cEmObject)
{
  ProcessInputDeviceState(cEmObject);
  return *(cEmObject + 6) & *(cEmObject + 0x10);
}

//======================================================================
// std::string::append
// FO: 0x0028CF00 | RVA: 0x0028DB00 | VA: 0x0068DB00 | address: VERIFIED
// 1.1.0 FO: 0x0028D180 | RVA: 0x0028DD80 | VA: 0x0068DD80 | code: same
// call: __thiscall
//======================================================================
const void **std::string::append(uint32_t *this, wchar_t *Src)
{
  return std::wstring::assign(this, Src, strlen((const char *)Src));
}

//======================================================================
// CEmGetDeviceName
// FO: 0x0028CF30 | RVA: 0x0028DB30 | VA: 0x0068DB30 | address: VERIFIED
// 1.1.0 FO: 0x0028D1B0 | RVA: 0x0028DDB0 | VA: 0x0068DDB0 | code: same
// called by: controller_menu
// call: __thiscall
//======================================================================
int *CEmGetDeviceName(uint32_t *cEmObject, uint32_t *outputString)
{
  int v3;
  uint32_t deviceBuffer[145];

  memset(deviceBuffer, 0, sizeof(deviceBuffer));
  if ( *(cEmObject + 0x24) )
  {
    v3 = *(cEmObject + 0x24);
    deviceBuffer[0] = 0x244;
    if ( (*(int (__stdcall **)(int, uint32_t *))(*(uint32_t *)v3 + 0x3C))(v3, deviceBuffer) < 0 )
      memset(deviceBuffer, 0, sizeof(deviceBuffer));
  }
  std::wstring::assign(outputString, &deviceBuffer[0x4B], strlen((const char *)&deviceBuffer[0x4B]));
  return &deviceBuffer[0x4B];
}
// 28DE4E: returning address of temporary local variable '%Src'

//======================================================================
// GX_SetOrthoMatrix
// FO: 0x002A5230 | RVA: 0x002A5E30 | VA: 0x006A5E30 | address: VERIFIED
// 1.1.0 FO: 0x002A5550 | RVA: 0x002A6150 | VA: 0x006A6150 | code: same
// called by: InitializeUIRenderState, cQlocMouse::renderMouseCursor
//======================================================================
void GX_SetOrthoMatrix()
{
  float projMatrix[4][4];
  float identityMatrix[3][4];

  C_MTXOrtho(projMatrix, 0.0, 384.0, 0.0, 512.0, 0.0, -100.0);
  GXSetProjection(projMatrix, (GXProjectionType)1);
  PSMTXIdentity(identityMatrix);
  GXLoadPosMtxImm(identityMatrix, 0);
  GXSetCurrentMtx(0);
}

//======================================================================
// get_dword_this_88_2A61F0
// FO: 0x002A52D0 | RVA: 0x002A5ED0 | VA: 0x006A5ED0 | address: VERIFIED
// 1.1.0 FO: 0x002A55F0 | RVA: 0x002A61F0 | VA: 0x006A61F0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
int get_dword_this_88_2A61F0(uint32_t *this)
{
  return *(this + 0x22);
}

//======================================================================
// cQlocMouse::cQlocMouse_this
// FO: 0x002A52E0 | RVA: 0x002A5EE0 | VA: 0x006A5EE0 | address: VERIFIED
// 1.1.0 FO: 0x002A5600 | RVA: 0x002A6200 | VA: 0x006A6200 | code: same
// called by: cQloc::PadDInputInit
// call: __thiscall
//======================================================================
cQlocMouse *cQlocMouse::cQlocMouse_this(cQlocMouse *this)
{
  return this;
}

//======================================================================
// copy1Fields_2A5EF0
// FO: 0x002A52F0 | RVA: 0x002A5EF0 | VA: 0x006A5EF0 | address: VERIFIED
// 1.1.0 FO: 0x002A5610 | RVA: 0x002A6210 | VA: 0x006A6210 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
uint32_t *copy1Fields_2A5EF0(int this, int a2)
{
  *(uint32_t *)(this + 0x60) = a2;
  return (uint32_t *)this;
}

//======================================================================
// cQlocMouse::a_6A6240
// FO: 0x002A5320 | RVA: 0x002A5F20 | VA: 0x006A5F20 | address: VERIFIED
// 1.1.0 FO: 0x002A5640 | RVA: 0x002A6240 | VA: 0x006A6240 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
int cQlocMouse::a_6A6240(cQlocMouse *this)
{
  memset(this, 0, 0x30u);
  memset(&this->prevState_30, 0, sizeof(this->prevState_30));
  this->mouseState_64.lX = 0;
  this->mouseState_64.lY = 0;
  this->mouseState_64.lZ = 0;
  *(uint32_t *)this->mouseState_64.rgbButtons = 0;
  this->field_74 = 0;
  *(uint16_t *)&this->deviceNeedsInit_79 = 0;
  return 1;
}

//======================================================================
// cQlocMouse::DeviceRelease
// FO: 0x002A5370 | RVA: 0x002A5F70 | VA: 0x006A5F70 | address: VERIFIED
// 1.1.0 FO: 0x002A5690 | RVA: 0x002A6290 | VA: 0x006A6290 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
ULONG cQlocMouse::DeviceRelease(cQlocMouse *this)
{
  ULONG result;

  if ( this->dinput_device_60 )
    return this->dinput_device_60->lpVtbl->Release(this->dinput_device_60);
  return result;
}

//======================================================================
// cQlocMouse::CopyState
// FO: 0x002A5390 | RVA: 0x002A5F90 | VA: 0x006A5F90 | address: VERIFIED
// 1.1.0 FO: 0x002A56B0 | RVA: 0x002A62B0 | VA: 0x006A62B0 | code: same
// called by: PadRead, cQloc::CopyStateMouse, cQloc::PadDInputRead, cQloc::a_964490
// call: __thiscall
//======================================================================
void cQlocMouse::CopyState(cQlocMouse *this, cQlocMouseState *qlocMouseState)
{
  qmemcpy(qlocMouseState, this, sizeof(cQlocMouseState));
}

//======================================================================
// cQlocMouse::CopyPrevState
// FO: 0x002A53B0 | RVA: 0x002A5FB0 | VA: 0x006A5FB0 | address: VERIFIED
// 1.1.0 FO: 0x002A56D0 | RVA: 0x002A62D0 | VA: 0x006A62D0 | code: same
// called by: PadRead, cQloc::CopyMousePrevState
// call: __thiscall
//======================================================================
void cQlocMouse::CopyPrevState(cQlocMouse *this, cQlocMouseState *qlocMouseState)
{
  qmemcpy(qlocMouseState, &this->prevState_30, sizeof(cQlocMouseState));
}

//======================================================================
// FALSE_2A62F0
// FO: 0x002A53D0 | RVA: 0x002A5FD0 | VA: 0x006A5FD0 | address: VERIFIED
// 1.1.0 FO: 0x002A56F0 | RVA: 0x002A62F0 | VA: 0x006A62F0 | code: same
// called by: nobody found
//======================================================================
int FALSE_2A62F0()
{
  return 0;
}

//======================================================================
// cQlocMouse::DeviceInfo
// FO: 0x002A53E0 | RVA: 0x002A5FE0 | VA: 0x006A5FE0 | address: VERIFIED
// 1.1.0 FO: 0x002A5700 | RVA: 0x002A6300 | VA: 0x006A6300 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cQlocMouse::DeviceInfo(cQlocMouse *this, struct DIDEVICEINSTANCEA *a2)
{
  if ( this->dinput_device_60 )
  {
    a2->dwSize = 0x244;
    if ( this->dinput_device_60->lpVtbl->GetDeviceInfo(this->dinput_device_60, a2) < 0 )
      memset(a2, 0, sizeof(struct DIDEVICEINSTANCEA));
  }
}

//======================================================================
// cQlocMouse::DeviceGuid
// FO: 0x002A5430 | RVA: 0x002A6030 | VA: 0x006A6030 | address: VERIFIED
// 1.1.0 FO: 0x002A5750 | RVA: 0x002A6350 | VA: 0x006A6350 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cQlocMouse::DeviceGuid(cQlocMouse *this, GUID *a2)
{
  IDirectInputDevice8A *dinput_device;
  int v4;
  int v5;
  int v6;
  DIDEVICEINSTANCEA v7;

  memset(&v7, 0, sizeof(v7));
  if ( this->dinput_device_60 )
  {
    dinput_device = this->dinput_device_60;
    v7.dwSize = 0x244;
    if ( dinput_device->lpVtbl->GetDeviceInfo(dinput_device, &v7) < 0 )
      memset(&v7, 0, sizeof(v7));
  }
  v4 = *(uint32_t *)&v7.guidInstance.Data2;
  v5 = *(uint32_t *)v7.guidInstance.Data4;
  a2->Data1 = v7.guidInstance.Data1;
  v6 = *(uint32_t *)&v7.guidInstance.Data4[4];
  *(uint32_t *)&a2->Data2 = v4;
  *(uint32_t *)a2->Data4 = v5;
  *(uint32_t *)&a2->Data4[4] = v6;
}

//======================================================================
// cQlocMouse::a_6A6420
// FO: 0x002A5500 | RVA: 0x002A6100 | VA: 0x006A6100 | address: VERIFIED
// 1.1.0 FO: 0x002A5820 | RVA: 0x002A6420 | VA: 0x006A6420 | code: same
// called by: cQloc::PadDInputRead
// call: __thiscall
//======================================================================
void cQlocMouse::a_6A6420(cQlocMouse *this)
{
  this->mouseState_64.lX = 0;
  this->mouseState_64.lY = 0;
  this->mouseState_64.lZ = 0;
  *(uint32_t *)this->mouseState_64.rgbButtons = 0;
  this->field_74 = 0;
}

//======================================================================
// cQlocMouse::a_6A6440
// FO: 0x002A5520 | RVA: 0x002A6120 | VA: 0x006A6120 | address: VERIFIED
// 1.1.0 FO: 0x002A5840 | RVA: 0x002A6440 | VA: 0x006A6440 | code: same
// called by: cQloc::a_964700
// call: __m128 *__userpurge cQlocMouse::a_6A6440@<eax>(cQlocMouse *a1@<ecx>, int a2@<ebp>, __m128 *a3, float *a4)
//======================================================================
__m128 *cQlocMouse::a_6A6440(cQlocMouse *qlocMouse, int a2, __m128 *a3, float *a4)
{
  __m128 *transformReverseRet;
  __m128 mmUnpackloPsRet;
  __m128 mmAddPsRet;
  __m128 v9;
  __m128 v10;
  __m128 v11;
  __m128 v12;
  __m128 v13;
  __m128 v14;
  __m128 v15;
  float v16;
  int v17;
  void *retaddr2;
  void *retaddr;

  v17 = a2;
  retaddr2 = retaddr;
  v10 = (__m128)xmmword_70E230;
  v10.m128_f32[0] = 1.0;
  v11 = (__m128)xmmword_70E250;
  v16 = 720.0
      / (448.0 - (g_InternalLetterboxHeight + g_InternalLetterboxHeight))
      * ((double)(uint32_t)dwBackBufferWidth
       / 1280.0);
  v16 = 448.0 * v16;
  v12 = (__m128)xmmword_70E230;
  v13 = (__m128)xmmword_70E250;
  v14 = (__m128)xmmword_70E270;
  v15 = (__m128)xmmword_70E290;
  v11.m128_f32[1] = v16 / (double)(uint32_t)dwBackBufferHeight;
  v12.m128_f32[0] = *a4;
  v13.m128_f32[1] = a4[5];
  v14.m128_f32[2] = a4[0xA];
  v15.m128_f32[0] = a4[3];
  v15.m128_f32[1] = a4[7];
  v12 = _mm_add_ps(
          _mm_add_ps(
            _mm_mul_ps(_mm_shuffle_ps(v12, v12, 0xFF), (__m128)xmmword_70E290),
            _mm_mul_ps(_mm_shuffle_ps(v12, v12, 0x55), v11)),
          _mm_add_ps(
            _mm_mul_ps(_mm_shuffle_ps(v12, v12, 0xAA), (__m128)xmmword_70E270),
            _mm_mul_ps(_mm_shuffle_ps(v12, v12, 0), v10)));
  v13 = _mm_add_ps(
          _mm_add_ps(
            _mm_mul_ps(_mm_shuffle_ps(v13, v13, 0), v10),
            _mm_mul_ps(_mm_shuffle_ps(v13, v13, 0xAA), (__m128)xmmword_70E270)),
          _mm_add_ps(
            _mm_mul_ps(_mm_shuffle_ps(v13, v13, 0x55), v11),
            _mm_mul_ps(_mm_shuffle_ps(v13, v13, 0xFF), (__m128)xmmword_70E290)));
  v14 = _mm_add_ps(
          _mm_add_ps(
            _mm_mul_ps(_mm_shuffle_ps(v14, v14, 0), v10),
            _mm_mul_ps(_mm_shuffle_ps(v14, v14, 0xAA), (__m128)xmmword_70E270)),
          _mm_add_ps(
            _mm_mul_ps(_mm_shuffle_ps(v14, v14, 0xFF), (__m128)xmmword_70E290),
            _mm_mul_ps(_mm_shuffle_ps(v14, v14, 0x55), v11)));
  v15 = _mm_add_ps(
          _mm_add_ps(
            _mm_mul_ps(_mm_shuffle_ps(v15, v15, 0), v10),
            _mm_mul_ps(_mm_shuffle_ps(v15, v15, 0xAA), (__m128)xmmword_70E270)),
          _mm_add_ps(
            _mm_mul_ps(_mm_shuffle_ps(v15, v15, 0xFF), (__m128)xmmword_70E290),
            _mm_mul_ps(_mm_shuffle_ps(v15, v15, 0x55), v11)));
  transformReverseRet = transformReverse(&v10, &v9, &v12);
  mmUnpackloPsRet = _mm_unpacklo_ps(
         _mm_unpacklo_ps((__m128)LODWORD(qlocMouse->state_0.field_C), (__m128)0),
         _mm_unpacklo_ps((__m128)LODWORD(qlocMouse->state_0.field_10), (__m128)0x3F800000u));
  mmAddPsRet = _mm_add_ps(
         _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(mmUnpackloPsRet, mmUnpackloPsRet, 0x55), transformReverseRet[1]), _mm_mul_ps(_mm_shuffle_ps(mmUnpackloPsRet, mmUnpackloPsRet, 0), *transformReverseRet)),
         transformReverseRet[3]);
  *a3 = mmAddPsRet;
  return a3;
}
// 2A6440: could not find valid save-restore pair for ebp

//======================================================================
// cQlocMouse::AddFlagsForMovement
// FO: 0x002A57F0 | RVA: 0x002A63F0 | VA: 0x006A63F0 | address: VERIFIED
// 1.1.0 FO: 0x002A5B10 | RVA: 0x002A6710 | VA: 0x006A6710 | code: same
// called by: cQlocMouse::Update
// call: __thiscall
//======================================================================
void cQlocMouse::AddFlagsForMovement(cQlocMouse *this)
{
  uint32_t buttonsRaw_lo;
  uint32_t buttonsRaw_lo2;
  uint32_t buttonsRaw_lo3;
  uint32_t buttonsRaw_lo4;
  uint32_t buttonsRaw_lo5;
  uint32_t buttonsRaw_lo6;

  if ( this->state_0.mouse_lX > 0.0 )
  {
    buttonsRaw_lo = this->state_0.buttonsRaw_lo_1C;
    this->state_0.buttonsRaw_hi_18 |= 0x100000u;
    this->state_0.buttonsRaw_lo_1C = buttonsRaw_lo;
  }
  if ( this->state_0.mouse_lX < 0.0 )
  {
    buttonsRaw_lo2 = this->state_0.buttonsRaw_lo_1C;
    this->state_0.buttonsRaw_hi_18 |= 0x80000u;
    this->state_0.buttonsRaw_lo_1C = buttonsRaw_lo2;
  }
  if ( this->state_0.mouse_lY > 0.0 )
  {
    buttonsRaw_lo3 = this->state_0.buttonsRaw_lo_1C;
    this->state_0.buttonsRaw_hi_18 |= 0x40000u;
    this->state_0.buttonsRaw_lo_1C = buttonsRaw_lo3;
  }
  if ( this->state_0.mouse_lY < 0.0 )
  {
    buttonsRaw_lo4 = this->state_0.buttonsRaw_lo_1C;
    this->state_0.buttonsRaw_hi_18 |= 0x20000u;
    this->state_0.buttonsRaw_lo_1C = buttonsRaw_lo4;
  }
  if ( this->state_0.mouse_lZ > 0.0 )
  {
    buttonsRaw_lo5 = this->state_0.buttonsRaw_lo_1C;
    this->state_0.buttonsRaw_hi_18 |= 0x200000u;
    this->state_0.buttonsRaw_lo_1C = buttonsRaw_lo5;
  }
  if ( this->state_0.mouse_lZ < 0.0 )
  {
    buttonsRaw_lo6 = this->state_0.buttonsRaw_lo_1C;
    this->state_0.buttonsRaw_hi_18 |= 0x400000u;
    this->state_0.buttonsRaw_lo_1C = buttonsRaw_lo6;
  }
}

//======================================================================
// cQlocMouse::a_6A67C0
// FO: 0x002A58A0 | RVA: 0x002A64A0 | VA: 0x006A64A0 | address: VERIFIED
// 1.1.0 FO: 0x002A5BC0 | RVA: 0x002A67C0 | VA: 0x006A67C0 | code: same
// called by: cQloc::a_964490
// call: __thiscall
//======================================================================
uint8_t cQlocMouse::a_6A67C0(cQlocMouse *this)
{
  if ( !this->buttonIsPressed_78
    && (this->prevState_30.buttonsRaw_hi_18 != this->state_0.buttonsRaw_hi_18
     || this->prevState_30.buttonsRaw_lo_1C != this->state_0.buttonsRaw_lo_1C) )
  {
    this->buttonIsPressed_78 = 1;
  }
  return this->buttonIsPressed_78;
}

//======================================================================
// cQlocMouse::DeviceAcquire
// FO: 0x002A58D0 | RVA: 0x002A64D0 | VA: 0x006A64D0 | address: VERIFIED
// 1.1.0 FO: 0x002A5BF0 | RVA: 0x002A67F0 | VA: 0x006A67F0 | code: same
// called by: cQloc::DeviceAcquire
// call: __thiscall
//======================================================================
HRESULT cQlocMouse::DeviceAcquire(cQlocMouse *this, HWND a2)
{
  HRESULT result;

  this->dinput_device_60->lpVtbl->Unacquire(this->dinput_device_60);
  result = this->dinput_device_60->lpVtbl->SetCooperativeLevel(this->dinput_device_60, a2, 6);
  if ( result >= 0 )
    return this->dinput_device_60->lpVtbl->Acquire(this->dinput_device_60);
  return result;
}

//======================================================================
// cQlocMouse::DeviceAcquire_0
// FO: 0x002A5920 | RVA: 0x002A6520 | VA: 0x006A6520 | address: VERIFIED
// 1.1.0 FO: 0x002A5C40 | RVA: 0x002A6840 | VA: 0x006A6840 | code: same
// called by: cQloc::MouseAcquire, cQloc::WndProc_CloseButton, cQloc::WndProc_WM_ENTERSIZEMOVE, cQloc::WndProc_WM_EXITSIZEMOVE
// call: __thiscall
//======================================================================
HRESULT cQlocMouse::DeviceAcquire_0(cQlocMouse *this, HWND a2, DWORD a3)
{
  HRESULT result;

  this->dinput_device_60->lpVtbl->Unacquire(this->dinput_device_60);
  result = this->dinput_device_60->lpVtbl->SetCooperativeLevel(this->dinput_device_60, a2, a3);
  if ( result >= 0 )
    result = this->dinput_device_60->lpVtbl->Acquire(this->dinput_device_60);
  this->deviceNeedsInit_79 = 1;
  return result;
}

//======================================================================
// sub_2A6570
// FO: 0x002A5970 | RVA: 0x002A6570 | VA: 0x006A6570 | address: VERIFIED
// 1.1.0 FO: 0x002A5C90 | RVA: 0x002A6890 | VA: 0x006A6890 | code: same
// name: UNKNOWN
// called by: nobody found
// call: __thiscall
//======================================================================
int sub_2A6570(uint32_t *this)
{
  return this[2];
}

//======================================================================
// get_string_ptr_safe
// FO: 0x002A5980 | RVA: 0x002A6580 | VA: 0x006A6580 | address: VERIFIED
// 1.1.0 FO: 0x002A5CA0 | RVA: 0x002A68A0 | VA: 0x006A68A0 | code: same
// called by: nobody found
//======================================================================
// Safe string pointer getter with size check
_DWORD *__thiscall get_string_ptr_safe(_DWORD *string_obj)
{
  _DWORD *result; // eax

  result = string_obj;
  if ( string_obj[5] >= 0x10u )
    return (_DWORD *)*string_obj;
  return result;
}

//======================================================================
// THIS_PTR_ADDR_2A68B0
// FO: 0x002A5990 | RVA: 0x002A6590 | VA: 0x006A6590 | address: VERIFIED
// 1.1.0 FO: 0x002A5CB0 | RVA: 0x002A68B0 | VA: 0x006A68B0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void *THIS_PTR_ADDR_2A68B0(void *this)
{
  return this;
}

//======================================================================
// return_this_ptr
// FO: 0x002A59A0 | RVA: 0x002A65A0 | VA: 0x006A65A0 | address: VERIFIED
// 1.1.0 FO: 0x002A5CC0 | RVA: 0x002A68C0 | VA: 0x006A68C0 | code: same
// called by: nobody found
//======================================================================
// 简单返回this指针的函数
void *__thiscall return_this_ptr(void *object_ptr)
{
  return object_ptr;
}

//======================================================================
// THIS_PTR_ADDR_2A68D0
// FO: 0x002A59B0 | RVA: 0x002A65B0 | VA: 0x006A65B0 | address: VERIFIED
// 1.1.0 FO: 0x002A5CD0 | RVA: 0x002A68D0 | VA: 0x006A68D0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void *THIS_PTR_ADDR_2A68D0(void *this)
{
  return this;
}

//======================================================================
// compare_2A65C0
// FO: 0x002A59C0 | RVA: 0x002A65C0 | VA: 0x006A65C0 | address: VERIFIED
// 1.1.0 FO: 0x002A5CE0 | RVA: 0x002A68E0 | VA: 0x006A68E0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __stdcall
//======================================================================
BOOL compare_2A65C0(uint32_t *a1, uint32_t *a2)
{
  return *a1 < *a2;
}

//======================================================================
// THIS_PTR_ADDR_2A6900
// FO: 0x002A59E0 | RVA: 0x002A65E0 | VA: 0x006A65E0 | address: VERIFIED
// 1.1.0 FO: 0x002A5D00 | RVA: 0x002A6900 | VA: 0x006A6900 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void *THIS_PTR_ADDR_2A6900(void *this)
{
  return this;
}

//======================================================================
// THIS_PTR_ADDR_2A6910
// FO: 0x002A59F0 | RVA: 0x002A65F0 | VA: 0x006A65F0 | address: VERIFIED
// 1.1.0 FO: 0x002A5D10 | RVA: 0x002A6910 | VA: 0x006A6910 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void *THIS_PTR_ADDR_2A6910(void *this)
{
  return this;
}

//======================================================================
// clear2Fields_2A6600
// FO: 0x002A5A00 | RVA: 0x002A6600 | VA: 0x006A6600 | address: VERIFIED
// 1.1.0 FO: 0x002A5D20 | RVA: 0x002A6920 | VA: 0x006A6920 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
float *clear2Fields_2A6600(float *this)
{
  *this = 0.0;
  *(this + 1) = 0.0;
  return this;
}

//======================================================================
// THIS_PTR_ADDR_2A6930
// FO: 0x002A5A10 | RVA: 0x002A6610 | VA: 0x006A6610 | address: VERIFIED
// 1.1.0 FO: 0x002A5D30 | RVA: 0x002A6930 | VA: 0x006A6930 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void *THIS_PTR_ADDR_2A6930(void *this, int a2)
{
  return this;
}

//======================================================================
// THIS_PTR_ADDR_2A6940
// FO: 0x002A5A20 | RVA: 0x002A6620 | VA: 0x006A6620 | address: VERIFIED
// 1.1.0 FO: 0x002A5D40 | RVA: 0x002A6940 | VA: 0x006A6940 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void *THIS_PTR_ADDR_2A6940(void *this, int a2)
{
  return this;
}

//======================================================================
// THIS_PTR_ADDR_2A6950
// FO: 0x002A5A30 | RVA: 0x002A6630 | VA: 0x006A6630 | address: VERIFIED
// 1.1.0 FO: 0x002A5D50 | RVA: 0x002A6950 | VA: 0x006A6950 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void *THIS_PTR_ADDR_2A6950(void *this, int a2)
{
  return this;
}

//======================================================================
// THIS_PTR_ADDR_2A6960
// FO: 0x002A5A40 | RVA: 0x002A6640 | VA: 0x006A6640 | address: VERIFIED
// 1.1.0 FO: 0x002A5D60 | RVA: 0x002A6960 | VA: 0x006A6960 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void *THIS_PTR_ADDR_2A6960(void *this, int a2)
{
  return this;
}

//======================================================================
// THIS_PTR_ADDR_2A6970
// FO: 0x002A5A50 | RVA: 0x002A6650 | VA: 0x006A6650 | address: VERIFIED
// 1.1.0 FO: 0x002A5D70 | RVA: 0x002A6970 | VA: 0x006A6970 | code: same
// called by: nobody found
//======================================================================
// Return this pointer, ignore second parameter
void *__thiscall THIS_PTR_ADDR_2A6970(void *this, int a2)
{
  return this;
}

//======================================================================
// ptr_plus_0xC_2A6660
// FO: 0x002A5A60 | RVA: 0x002A6660 | VA: 0x006A6660 | address: VERIFIED
// 1.1.0 FO: 0x002A5D80 | RVA: 0x002A6980 | VA: 0x006A6980 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
int ptr_plus_0xC_2A6660(uint32_t *this)
{
  return *this + 0xC;
}

//======================================================================
// sub_2A6670
// FO: 0x002A5A70 | RVA: 0x002A6670 | VA: 0x006A6670 | address: VERIFIED
// 1.1.0 FO: 0x002A5D90 | RVA: 0x002A6990 | VA: 0x006A6990 | code: same
// name: UNKNOWN
// called by: nobody found
// call: __fastcall
//======================================================================
bool sub_2A6670(uint32_t *a1, int a2, uint32_t a3)
{
  uint32_t v3;
  uint32_t *v4;
  uint32_t *v5;
  bool result;

  result = 0;
  if ( a3 )
  {
    v3 = a1[5];
    v4 = v3 < 0x10 ? a1 : (uint32_t *)*a1;
    if ( a3 >= (uint32_t)v4 )
    {
      v5 = v3 < 0x10 ? a1 : (uint32_t *)*a1;
      if ( (uint32_t)v5 + a1[4] > a3 )
        return 1;
    }
  }
  return result;
}

//======================================================================
// allocate_2A66C0
// FO: 0x002A5AC0 | RVA: 0x002A66C0 | VA: 0x006A66C0 | address: VERIFIED
// 1.1.0 FO: 0x002A5DE0 | RVA: 0x002A69E0 | VA: 0x006A69E0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
// call: __stdcall
//======================================================================
void *allocate_2A66C0(void *a1, int a2)
{
  void *result;
  uint32_t pExceptionObject[2];

  result = a1;
  if ( a1 )
  {
    result = malloc(0x18 * (uint32_t)a1);
    if ( !result )
    {
      pExceptionObject[1] = "bad allocation";
      pExceptionObject[0] = &stdext::bad_alloc::`vftable';
      _CxxThrowException(pExceptionObject, (_ThrowInfo *)&_TI2_AVbad_alloc_stdext__);
    }
  }
  return result;
}

//======================================================================
// THIS_PTR_ADDR_2A6A40
// FO: 0x002A5B20 | RVA: 0x002A6720 | VA: 0x006A6720 | address: VERIFIED
// 1.1.0 FO: 0x002A5E40 | RVA: 0x002A6A40 | VA: 0x006A6A40 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void *THIS_PTR_ADDR_2A6A40(void *this, int a2)
{
  return this;
}

//======================================================================
// THIS_PTR_ADDR_2A6A60
// FO: 0x002A5B40 | RVA: 0x002A6740 | VA: 0x006A6740 | address: VERIFIED
// 1.1.0 FO: 0x002A5E60 | RVA: 0x002A6A60 | VA: 0x006A6A60 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void *THIS_PTR_ADDR_2A6A60(void *this, int a2)
{
  return this;
}

//======================================================================
// return_0xFFFFFFF_2A6750
// FO: 0x002A5B50 | RVA: 0x002A6750 | VA: 0x006A6750 | address: VERIFIED
// 1.1.0 FO: 0x002A5E70 | RVA: 0x002A6A70 | VA: 0x006A6A70 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int return_0xFFFFFFF_2A6750()
{
  return 0xFFFFFFF;
}

//======================================================================
// BinaryTree_GetNext
// FO: 0x002A5B60 | RVA: 0x002A6760 | VA: 0x006A6760 | address: VERIFIED
// 1.1.0 FO: 0x002A5E80 | RVA: 0x002A6A80 | VA: 0x006A6A80 | code: same
// called by: Insert_Or_Find_RedBlack_Tree_Node, call_BinaryTree_GetNext_2A71E0, call_BinaryTree_GetNext_2A7610
// call: __thiscall
//======================================================================
int *BinaryTree_GetNext(int *pIterator)
{
  int *result;
  int v2;
  int i;
  int v4;
  int v5;

  result = pIterator;
  v2 = *pIterator;
  if ( *(uint8_t *)(v2 + 0x15) )
  {
    *result = *(uint32_t *)(v2 + 8);
    return result;
  }
  i = *(uint32_t *)v2;
  if ( !*(uint8_t *)(*(uint32_t *)v2 + 0x15) )
  {
    v4 = *(uint32_t *)(i + 8);
    if ( !*(uint8_t *)(v4 + 0x15) )
    {
      do
      {
        v5 = v4;
        v4 = *(uint32_t *)(v4 + 8);
      }
      while ( !*(uint8_t *)(v4 + 0x15) );
      *result = v5;
      return result;
    }
LABEL_11:
    *result = i;
    return result;
  }
  for ( i = *(uint32_t *)(v2 + 4); !*(uint8_t *)(i + 0x15); i = *(uint32_t *)(i + 4) )
  {
    if ( *result != *(uint32_t *)i )
      break;
    *result = i;
  }
  if ( !*(uint8_t *)(*result + 0x15) )
    goto LABEL_11;
  return result;
}

//======================================================================
// copy2Fields_2A67F0
// FO: 0x002A5BF0 | RVA: 0x002A67F0 | VA: 0x006A67F0 | address: VERIFIED
// 1.1.0 FO: 0x002A5F10 | RVA: 0x002A6B10 | VA: 0x006A6B10 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
uint16_t *copy2Fields_2A67F0(uint16_t *this, uint32_t *a2, uint16_t *a3)
{
  *(uint32_t *)this = *a2;
  *(this + 2) = *a3;
  return this;
}

//======================================================================
// tree_buyNode_2A6830
// FO: 0x002A5C30 | RVA: 0x002A6830 | VA: 0x006A6830 | address: VERIFIED
// 1.1.0 FO: 0x002A5F50 | RVA: 0x002A6B50 | VA: 0x006A6B50 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
uint32_t *tree_buyNode_2A6830(uint32_t *this)
{
  uint32_t *result;
  uint32_t pExceptionObject[2];

  result = malloc(0x18u);
  if ( !result )
  {
    pExceptionObject[1] = "bad allocation";
    pExceptionObject[0] = &stdext::bad_alloc::`vftable';
    _CxxThrowException(pExceptionObject, (_ThrowInfo *)&_TI2_AVbad_alloc_stdext__);
  }
  *result = *(this + 1);
  result[1] = *(this + 1);
  result[2] = *(this + 1);
  *((uint16_t *)result + 0xA) = 0;
  return result;
}

//======================================================================
// copy2Fields_2A68C0
// FO: 0x002A5CC0 | RVA: 0x002A68C0 | VA: 0x006A68C0 | address: VERIFIED
// 1.1.0 FO: 0x002A5FE0 | RVA: 0x002A6BE0 | VA: 0x006A6BE0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
uint8_t *copy2Fields_2A68C0(uint8_t *this, uint32_t *a2, uint8_t *a3)
{
  *(uint32_t *)this = *a2;
  *(this + 4) = *a3;
  return this;
}

//======================================================================
// sub_2A68E0
// FO: 0x002A5CE0 | RVA: 0x002A68E0 | VA: 0x006A68E0 | address: VERIFIED
// 1.1.0 FO: 0x002A6000 | RVA: 0x002A6C00 | VA: 0x006A6C00 | code: same
// name: UNKNOWN
// called by: nobody found
// call: __thiscall
//======================================================================
uint16_t *sub_2A68E0(uint16_t *this, int a2)
{
  *(uint32_t *)this = *(uint32_t *)a2;
  *(this + 2) = *(uint16_t *)(a2 + 4);
  return this;
}

//======================================================================
// sub_2A6900
// FO: 0x002A5D00 | RVA: 0x002A6900 | VA: 0x006A6900 | address: VERIFIED
// 1.1.0 FO: 0x002A6020 | RVA: 0x002A6C20 | VA: 0x006A6C20 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
int sub_2A6900(int a1, float a2, float a3, float a4, float a5)
{
  __int128 v6;
  __m128 mmShufflePsRet;
  __m128 mmShufflePsRet2;
  __m128 v9;
  float v10;
  float v11;
  float v12;
  float cosRet;
  float sinRet;
  float v15;

  v15 = a2 * 0.5;
  v10 = a5 / (a4 - a5);
  cosRet = cos(v15);
  v11 = cosRet;
  sinRet = sin(v15);
  v6 = 0;
  v12 = v11 / sinRet;
  v9.m128_f32[0] = v12 / a3;
  v9.m128_f32[1] = v12;
  v9.m128_f32[2] = v10;
  v9.m128_f32[3] = v10 * a4;
  *(float *)&v6 = v9.m128_f32[0];
  *(_OWORD *)a1 = v6;
  *(__m128 *)(a1 + 0x10) = _mm_and_ps((__m128)xmmword_70E3B0, v9);
  mmShufflePsRet = _mm_shuffle_ps(v9, (__m128)xmmword_70E310, 0xEE);
  mmShufflePsRet2 = _mm_shuffle_ps((__m128)0LL, mmShufflePsRet, 0xC0);
  *(__m128 *)(a1 + 0x20) = mmShufflePsRet2;
  *(__m128 *)(a1 + 0x30) = _mm_shuffle_ps(mmShufflePsRet2, mmShufflePsRet, 0x90);
  return a1;
}
// 2A6C20: could not find valid save-restore pair for ebp

//======================================================================
// cQlocMouse::Update
// FO: 0x002A5DF0 | RVA: 0x002A69F0 | VA: 0x006A69F0 | address: VERIFIED
// 1.1.0 FO: 0x002A6110 | RVA: 0x002A6D10 | VA: 0x006A6D10 | code: same
// called by: cQloc::PadDInputRead, cQlocMouse::a_6A7380
// call: __thiscall
//======================================================================
bool cQlocMouse::Update(cQlocMouse *this)
{
  DIMOUSESTATE *p_mouseState;
  IDirectInputDevice8A *dinput_device;
  int v5;
  int v6;
  uint32_t buttonsRaw_hi;
  uint32_t buttonsRaw_lo;
  uint32_t v9;
  uint32_t v10;
  uint32_t v11;
  uint32_t v12;
  bool flag;
  int v14;
  double v15;
  double v16;
  int v17;

  if ( this->deviceNeedsInit_79 )
  {
    this->mouseState_64.lX = 0;
    this->mouseState_64.lY = 0;
    this->mouseState_64.lZ = 0;
    *(uint32_t *)this->mouseState_64.rgbButtons = 0;
    this->field_74 = 0;
    this->deviceNeedsInit_79 = 0;
  }
  this->buttonIsPressed_78 = 0;
  qmemcpy(&this->prevState_30, this, sizeof(this->prevState_30));
  memset(this, 0, 0x30u);
  p_mouseState = &this->mouseState_64;
  this->mouseState_64.lX = 0;
  this->mouseState_64.lY = 0;
  this->mouseState_64.lZ = 0;
  *(uint32_t *)this->mouseState_64.rgbButtons = 0;
  this->field_74 = 0;
  dinput_device = this->dinput_device_60;
  if ( !dinput_device )
    return 0;
  v5 = dinput_device->lpVtbl->GetDeviceState(dinput_device, 0x14, &this->mouseState_64);
  if ( v5 >= 0 )
  {
    v6 = 9;
    v17 = 8;
    do
    {
      if ( *((char *)&this->mouseState_64.lX + v6 + 3) < 0 )
      {
        this->buttonIsPressed_78 = 1;
        *(uint64_t *)&this->state_0.buttonsRaw_hi_18 |= 1LL << v6;
      }
      ++v6;
      --v17;
    }
    while ( v17 );
    this->state_0.mouse_lX = (float)p_mouseState->lX;
    this->state_0.mouse_lY = (float)this->mouseState_64.lY;
    this->state_0.mouse_lZ = (float)this->mouseState_64.lZ;
    cQlocMouse::AddFlagsForMovement(this);
    buttonsRaw_hi = this->state_0.buttonsRaw_hi_18;
    buttonsRaw_lo = this->state_0.buttonsRaw_lo_1C;
    v9 = buttonsRaw_hi & ~this->prevState_30.buttonsRaw_hi_18;
    v10 = buttonsRaw_lo & ~this->prevState_30.buttonsRaw_lo_1C;
    v11 = this->prevState_30.buttonsRaw_hi_18 & ~buttonsRaw_hi;
    v12 = this->prevState_30.buttonsRaw_lo_1C & ~buttonsRaw_lo;
    flag = !this->field_7A;
    this->state_0.buttonsPressed_hi_20 = v9;
    this->state_0.buttonsPressed_lo_24 = v10;
    this->state_0.buttonsReleased_hi_28 = v11;
    this->state_0.buttonsReleased_lo_2C = v12;
    if ( flag )
    {
      v14 = p_mouseState->lX + g_mouseCursorPosX;
      g_mouseCursorPosY += this->mouseState_64.lY;
      g_mouseCursorPosX = v14;
      if ( v14 >= 0 )
      {
        if ( g_mouseCursorPosX > (uint32_t)cQlocMouse::WindowWidth() )
          g_mouseCursorPosX = cQlocMouse::WindowWidth();
      }
      else
      {
        g_mouseCursorPosX = 0;
      }
      if ( g_mouseCursorPosY >= 0 )
      {
        if ( g_mouseCursorPosY > (uint32_t)cQlocMouse::WindowHeight() )
          g_mouseCursorPosY = cQlocMouse::WindowHeight();
      }
      else
      {
        g_mouseCursorPosY = 0;
      }
      v15 = (double)g_mouseCursorPosX + (double)g_mouseCursorPosX;
      this->state_0.field_C = v15 / (double)(uint32_t)cQlocMouse::WindowWidth() - 1.0;
      v16 = (double)g_mouseCursorPosY + (double)g_mouseCursorPosY;
      this->state_0.field_10 = 1.0 - v16 / (double)(uint32_t)cQlocMouse::WindowHeight();
    }
    return 1;
  }
  else
  {
    if ( v5 != 0x8007000C )
    {
      if ( v5 == 0x8007001E )
      {
        this->dinput_device_60->lpVtbl->Acquire(this->dinput_device_60);
        return this->dinput_device_60->lpVtbl->GetDeviceState(this->dinput_device_60, 0x14, &this->mouseState_64) >= 0;
      }
      return 0;
    }
    if ( this->dinput_device_60->lpVtbl->Acquire(this->dinput_device_60) < 0 )
      return 0;
    this->dinput_device_60->lpVtbl->GetDeviceState(this->dinput_device_60, 0x14, &this->mouseState_64);
    return 1;
  }
}

//======================================================================
// cQlocMouse::transformMouseTo3D
// FO: 0x002A6090 | RVA: 0x002A6C90 | VA: 0x006A6C90 | address: VERIFIED
// 1.1.0 FO: 0x002A63B0 | RVA: 0x002A6FB0 | VA: 0x006A6FB0 | code: same
// called by: cQloc::transformMouse
//======================================================================
// 将鼠标2D坐标转换为3D世界坐标 - 使用透视投影和相机参数
__m128 *__thiscall cQlocMouse::transformMouseTo3D(cQlocMouse *pMouse, __m128 *pOutput3D)
{
  int savedEBP; // ebp
  __m128 v4; // xmm2
  __m128 v5; // xmm1
  __m128 v6; // xmm0
  __m128 v7; // xmm3
  __m128 v8; // xmm4
  __m128 v9; // xmm5
  __m128 v10; // xmm6
  __m128 v11; // xmm0
  __m128 v12; // xmm5
  __m128 v13; // xmm6
  __m128 v14; // xmm0
  __m128 v15; // xmm5
  __m128 v16; // xmm6
  __m128 v17; // xmm0
  __m128 v18; // xmm2
  __m128 v20; // xmm0
  __m128 projMatrix1; // [esp-A0h] [ebp-ACh] BYREF
  __m128 projMatrix2; // [esp-90h] [ebp-9Ch]
  __m128 projMatrix3; // [esp-80h] [ebp-8Ch]
  __m128 projMatrix4; // [esp-70h] [ebp-7Ch]
  __m128 invMatrix1; // [esp-60h] [ebp-6Ch] BYREF
  __m128 invMatrix2; // [esp-50h] [ebp-5Ch]
  __m128 invMatrix3; // [esp-40h] [ebp-4Ch]
  __m128 invMatrix4; // [esp-30h] [ebp-3Ch]
  __m128 projParams; // [esp-20h] [ebp-2Ch] BYREF
  float cosValue; // [esp-Ch] [ebp-18h]
  float cotValue; // [esp-8h] [ebp-14h]
  float tempFloat; // [esp-4h] [ebp-10h]
  int v33; // [esp+0h] [ebp-Ch]
  void *v34; // [esp+4h] [ebp-8h]
  void *retaddr; // [esp+Ch] [ebp+0h]

  v33 = savedEBP;
  v34 = retaddr;
  tempFloat = ZFAR / (ZNEAR - ZFAR);            // 计算透视投影的Z缓冲参数
  cosValue = cos(0.4363323152065277);           // 计算25度角的余弦值(0.4363323 弧度)
  cotValue = cosValue;
  cosValue = sin(0.4363323152065277);           // 计算25度角的正弦值
  v4 = 0;
  cotValue = cotValue / cosValue;               // 计算余切值 (cos/sin)
  projParams.m128_f32[0] = cotValue / 1.333333373069763;// 设置透视投影参数向量
  projParams.m128_f32[1] = cotValue;
  projParams.m128_f32[2] = tempFloat;
  projParams.m128_f32[3] = tempFloat * ZNEAR;
  v4.m128_f32[0] = projParams.m128_f32[0];
  projMatrix1 = v4;
  projMatrix2 = _mm_and_ps((__m128)xmmword_70E3B0, projParams);
  v5 = _mm_shuffle_ps(projParams, (__m128)xmmword_70E310, 0xEE);
  projParams = _mm_shuffle_ps((__m128)0LL, v5, 0xC0);
  projMatrix4 = _mm_shuffle_ps(projParams, v5, 0x90);
  invMatrix1 = (__m128)xmmword_70E230;          // 初始化4x4单位矩阵
  invMatrix1.m128_f32[0] = 1.0;
  invMatrix2 = (__m128)xmmword_70E250;
  invMatrix3 = (__m128)xmmword_70E270;
  invMatrix4 = (__m128)xmmword_70E290;
  tempFloat = 720.0
            / (448.0 - (g_InternalLetterboxHeight + g_InternalLetterboxHeight))
            * ((double)(unsigned int)dwBackBufferWidth
             / 1280.0);                         // 计算考虑letterbox的屏幕缩放比例
  tempFloat = 448.0 * tempFloat;
  invMatrix2.m128_f32[1] = tempFloat / (double)(unsigned int)dwBackBufferHeight;
  tempFloat = pG->Camera_74.CamPoint_A4.Fovy_1C * 0.5 * 0.01745329300562541;// 获取相机视野角度并转换为弧度
  tempFloat = tan(tempFloat);                   // 计算FOV的正切值
  v6 = v4;
  v7 = invMatrix1;
  v8 = invMatrix2;
  v9 = _mm_add_ps(
         _mm_mul_ps(_mm_shuffle_ps(v6, v6, 0xAA), (__m128)xmmword_70E270),
         _mm_mul_ps(_mm_shuffle_ps(projMatrix1, projMatrix1, 0), invMatrix1));// 构建透视投影变换矩阵
  v10 = _mm_add_ps(
          _mm_mul_ps(_mm_shuffle_ps(projMatrix1, projMatrix1, 0xFF), (__m128)xmmword_70E290),
          _mm_mul_ps(_mm_shuffle_ps(v6, v6, 0x55), invMatrix2));
  v11 = projMatrix2;
  invMatrix1 = _mm_add_ps(v9, v10);
  v12 = _mm_add_ps(
          _mm_mul_ps(_mm_shuffle_ps(v11, v11, 0xFF), (__m128)xmmword_70E290),
          _mm_mul_ps(_mm_shuffle_ps(v11, v11, 0x55), invMatrix2));
  v13 = _mm_add_ps(
          _mm_mul_ps(_mm_shuffle_ps(v11, v11, 0), v7),
          _mm_mul_ps(_mm_shuffle_ps(v11, v11, 0xAA), (__m128)xmmword_70E270));
  v14 = projParams;
  invMatrix2 = _mm_add_ps(v12, v13);
  tempFloat = 240.0 / tempFloat;
  v15 = _mm_add_ps(
          _mm_mul_ps(_mm_shuffle_ps(v14, v14, 0xAA), (__m128)xmmword_70E270),
          _mm_mul_ps(_mm_shuffle_ps(v14, v14, 0), v7));
  v16 = _mm_add_ps(
          _mm_mul_ps(_mm_shuffle_ps(v14, v14, 0xFF), (__m128)xmmword_70E290),
          _mm_mul_ps(_mm_shuffle_ps(v14, v14, 0x55), v8));
  v17 = projMatrix4;
  invMatrix3 = _mm_add_ps(v15, v16);
  v18 = _mm_add_ps(
          _mm_mul_ps(_mm_shuffle_ps(v17, v17, 0), v7),
          _mm_mul_ps(_mm_shuffle_ps(v17, v17, 0xAA), (__m128)xmmword_70E270));
  invMatrix4 = _mm_add_ps(
                 _mm_add_ps(
                   _mm_mul_ps(_mm_shuffle_ps(v17, v17, 0xFF), (__m128)xmmword_70E290),
                   _mm_mul_ps(_mm_shuffle_ps(v17, v17, 0x55), v8)),
                 v18);
  transformReverse(&projMatrix1, &projParams, &invMatrix1);// 计算投影矩阵的逆矩阵
  v18.m128_f32[0] = 0.0;
  cotValue = pMouse->state_0.field_C * tempFloat;// 将鼠标屏幕坐标标准化
  tempFloat = tempFloat * pMouse->state_0.field_10;
  v20 = _mm_unpacklo_ps(
          _mm_unpacklo_ps((__m128)LODWORD(cotValue), v18),
          _mm_unpacklo_ps((__m128)LODWORD(tempFloat), (__m128)0));// 构建鼠标位置向量 (x, y, 0, 0)
  *pOutput3D = _mm_add_ps(
                 _mm_add_ps(
                   _mm_mul_ps(_mm_shuffle_ps(v20, v20, 0xFF), projMatrix4),
                   _mm_mul_ps(_mm_shuffle_ps(v20, v20, 0xAA), projMatrix3)),
                 _mm_add_ps(
                   _mm_mul_ps(_mm_shuffle_ps(v20, v20, 0x55), projMatrix2),
                   _mm_mul_ps(_mm_shuffle_ps(v20, v20, 0), projMatrix1)));// 应用逆矩阵变换得到3D坐标
  return pOutput3D;
}
// 2A6FB0: could not find valid save-restore pair for ebp
// 2A6FBC: variable 'savedEBP' is possibly undefined

//======================================================================
// cQlocMouse::a_6A7380
// FO: 0x002A6460 | RVA: 0x002A7060 | VA: 0x006A7060 | address: VERIFIED
// 1.1.0 FO: 0x002A6780 | RVA: 0x002A7380 | VA: 0x006A7380 | code: same
// called by: cQloc::a_966210
// call: __thiscall
//======================================================================
int64_t cQlocMouse::a_6A7380(cQlocMouse *this)
{
  cQlocMouse::Update(this);
  return *(uint64_t *)&this->state_0.buttonsPressed_hi_20 & ~*(uint64_t *)&this->prevState_30.buttonsRaw_hi_18;
}

//======================================================================
// string_cstr_2A7080
// FO: 0x002A6480 | RVA: 0x002A7080 | VA: 0x006A7080 | address: VERIFIED
// 1.1.0 FO: 0x002A67A0 | RVA: 0x002A73A0 | VA: 0x006A73A0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
uint32_t *string_cstr_2A7080(uint32_t *this)
{
  uint32_t *result;

  result = this;
  if ( *(this + 5) >= 0x10u )
    return (uint32_t *)*this;
  return result;
}

//======================================================================
// clear2Fields_2A7090
// FO: 0x002A6490 | RVA: 0x002A7090 | VA: 0x006A7090 | address: VERIFIED
// 1.1.0 FO: 0x002A67B0 | RVA: 0x002A73B0 | VA: 0x006A73B0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
float *clear2Fields_2A7090(float *this)
{
  *this = 0.0;
  *(this + 1) = 0.0;
  return this;
}

//======================================================================
// init_three_dwords_zero
// FO: 0x002A64A0 | RVA: 0x002A70A0 | VA: 0x006A70A0 | address: VERIFIED
// 1.1.0 FO: 0x002A67C0 | RVA: 0x002A73C0 | VA: 0x006A73C0 | code: same
// called by: nobody found
//======================================================================
// Initialize object with three zero DWORD values
_DWORD *__thiscall init_three_dwords_zero(_DWORD *object_ptr, int a2)
{
  _DWORD *result; // eax

  result = object_ptr;
  *object_ptr = 0;
  object_ptr[1] = 0;
  object_ptr[2] = 0;
  return result;
}

//======================================================================
// clear3Fields_2A70C0
// FO: 0x002A64C0 | RVA: 0x002A70C0 | VA: 0x006A70C0 | address: VERIFIED
// 1.1.0 FO: 0x002A67E0 | RVA: 0x002A73E0 | VA: 0x006A73E0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
uint32_t *clear3Fields_2A70C0(uint32_t *this, int a2)
{
  *this = 0;
  *(this + 1) = 0;
  *(this + 2) = 0;
  return this;
}

//======================================================================
// clear3Fields_2A70E0
// FO: 0x002A64E0 | RVA: 0x002A70E0 | VA: 0x006A70E0 | address: VERIFIED
// 1.1.0 FO: 0x002A6800 | RVA: 0x002A7400 | VA: 0x006A7400 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
uint32_t *clear3Fields_2A70E0(uint32_t *this, int a2)
{
  *this = 0;
  *(this + 1) = 0;
  *(this + 2) = 0;
  return this;
}

//======================================================================
// ptr_plus_0xC_2A7100
// FO: 0x002A6500 | RVA: 0x002A7100 | VA: 0x006A7100 | address: VERIFIED
// 1.1.0 FO: 0x002A6820 | RVA: 0x002A7420 | VA: 0x006A7420 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int ptr_plus_0xC_2A7100(int a1)
{
  return a1 + 0xC;
}

//======================================================================
// clear3Fields_2A7110
// FO: 0x002A6510 | RVA: 0x002A7110 | VA: 0x006A7110 | address: VERIFIED
// 1.1.0 FO: 0x002A6830 | RVA: 0x002A7430 | VA: 0x006A7430 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
uint32_t *clear3Fields_2A7110(uint32_t *this, int a2)
{
  *this = 0;
  *(this + 1) = 0;
  *(this + 2) = 0;
  return this;
}

//======================================================================
// ptr_plus_0xC_2A7130
// FO: 0x002A6530 | RVA: 0x002A7130 | VA: 0x006A7130 | address: VERIFIED
// 1.1.0 FO: 0x002A6850 | RVA: 0x002A7450 | VA: 0x006A7450 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
int ptr_plus_0xC_2A7130(uint32_t *this)
{
  return *this + 0xC;
}

//======================================================================
// rbTree_find_or_step_2A7140
// FO: 0x002A6540 | RVA: 0x002A7140 | VA: 0x006A7140 | address: VERIFIED
// 1.1.0 FO: 0x002A6860 | RVA: 0x002A7460 | VA: 0x006A7460 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
int *rbTree_find_or_step_2A7140(uint32_t *this, uint32_t *a2)
{
  int *result;
  int v3;

  result = (int *)*(this + 1);
  v3 = result[1];
  while ( !*(uint8_t *)(v3 + 0x15) )
  {
    if ( *(uint32_t *)(v3 + 0xC) >= *a2 )
    {
      result = (int *)v3;
      v3 = *(uint32_t *)v3;
    }
    else
    {
      v3 = *(uint32_t *)(v3 + 8);
    }
  }
  return result;
}

//======================================================================
// THIS_PTR_ADDR_2A74A0
// FO: 0x002A6580 | RVA: 0x002A7180 | VA: 0x006A7180 | address: VERIFIED
// 1.1.0 FO: 0x002A68A0 | RVA: 0x002A74A0 | VA: 0x006A74A0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void *THIS_PTR_ADDR_2A74A0(void *this, int a2, int a3)
{
  return this;
}

//======================================================================
// copy2Fields_2A7190
// FO: 0x002A6590 | RVA: 0x002A7190 | VA: 0x006A7190 | address: VERIFIED
// 1.1.0 FO: 0x002A68B0 | RVA: 0x002A74B0 | VA: 0x006A74B0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
uint16_t *copy2Fields_2A7190(uint16_t *this, uint32_t *a2, uint16_t *a3)
{
  *(uint32_t *)this = *a2;
  *(this + 2) = *a3;
  return this;
}

//======================================================================
// return_0xFFFFFFF_2A71B0
// FO: 0x002A65B0 | RVA: 0x002A71B0 | VA: 0x006A71B0 | address: VERIFIED
// 1.1.0 FO: 0x002A68D0 | RVA: 0x002A74D0 | VA: 0x006A74D0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int return_0xFFFFFFF_2A71B0()
{
  return 0xFFFFFFF;
}

//======================================================================
// copy2Fields_2A71C0
// FO: 0x002A65C0 | RVA: 0x002A71C0 | VA: 0x006A71C0 | address: VERIFIED
// 1.1.0 FO: 0x002A68E0 | RVA: 0x002A74E0 | VA: 0x006A74E0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
uint8_t *copy2Fields_2A71C0(uint8_t *this, uint32_t *a2, uint8_t *a3)
{
  *(uint32_t *)this = *a2;
  *(this + 4) = *a3;
  return this;
}

//======================================================================
// call_BinaryTree_GetNext_2A71E0
// FO: 0x002A65E0 | RVA: 0x002A71E0 | VA: 0x006A71E0 | address: VERIFIED
// 1.1.0 FO: 0x002A6900 | RVA: 0x002A7500 | VA: 0x006A7500 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
int *call_BinaryTree_GetNext_2A71E0(int *this)
{
  BinaryTree_GetNext(this);
  return this;
}

//======================================================================
// copy2Fields_2A71F0
// FO: 0x002A65F0 | RVA: 0x002A71F0 | VA: 0x006A71F0 | address: VERIFIED
// 1.1.0 FO: 0x002A6910 | RVA: 0x002A7510 | VA: 0x006A7510 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
float *copy2Fields_2A71F0(float *this, float *a2, float *a3)
{
  *this = *a2;
  *(this + 1) = *a3;
  return this;
}

//======================================================================
// copy2Fields_2A7210
// FO: 0x002A6610 | RVA: 0x002A7210 | VA: 0x006A7210 | address: VERIFIED
// 1.1.0 FO: 0x002A6930 | RVA: 0x002A7530 | VA: 0x006A7530 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
uint8_t *copy2Fields_2A7210(uint8_t *this, uint32_t *a2, uint8_t *a3)
{
  *(uint32_t *)this = *a2;
  *(this + 4) = *a3;
  return this;
}

//======================================================================
// sub_2A7230
// FO: 0x002A6630 | RVA: 0x002A7230 | VA: 0x006A7230 | address: VERIFIED
// 1.1.0 FO: 0x002A6950 | RVA: 0x002A7550 | VA: 0x006A7550 | code: same
// name: UNKNOWN
// called by: nobody found
// call: __thiscall
//======================================================================
uint16_t *sub_2A7230(uint16_t *this, int a2)
{
  *(uint32_t *)this = *(uint32_t *)a2;
  *(this + 2) = *(uint16_t *)(a2 + 4);
  return this;
}

//======================================================================
// ptr_plus_0xC_2A7290
// FO: 0x002A6690 | RVA: 0x002A7290 | VA: 0x006A7290 | address: VERIFIED
// 1.1.0 FO: 0x002A69B0 | RVA: 0x002A75B0 | VA: 0x006A75B0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
int ptr_plus_0xC_2A7290(uint32_t *this)
{
  return *this + 0xC;
}

//======================================================================
// tree_buyNode_2A72A0
// FO: 0x002A66A0 | RVA: 0x002A72A0 | VA: 0x006A72A0 | address: VERIFIED
// 1.1.0 FO: 0x002A69C0 | RVA: 0x002A75C0 | VA: 0x006A75C0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
uint32_t *tree_buyNode_2A72A0(uint32_t *this, int a2, int a3)
{
  uint32_t *mallocRet;
  uint32_t pExceptionObject[2];

  *(this + 2) = 0;
  mallocRet = malloc(0x18u);
  if ( !mallocRet )
  {
    pExceptionObject[1] = "bad allocation";
    pExceptionObject[0] = &stdext::bad_alloc::`vftable';
    _CxxThrowException(pExceptionObject, (_ThrowInfo *)&_TI2_AVbad_alloc_stdext__);
  }
  *(this + 1) = mallocRet;
  *mallocRet = mallocRet;
  *(uint32_t *)(*(this + 1) + 4) = *(this + 1);
  *(uint32_t *)(*(this + 1) + 8) = *(this + 1);
  *(uint8_t *)(*(this + 1) + 0x14) = 1;
  *(uint8_t *)(*(this + 1) + 0x15) = 1;
  return this;
}

//======================================================================
// copy2Fields_2A7320
// FO: 0x002A6720 | RVA: 0x002A7320 | VA: 0x006A7320 | address: VERIFIED
// 1.1.0 FO: 0x002A6A40 | RVA: 0x002A7640 | VA: 0x006A7640 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
float *copy2Fields_2A7320(float *this, float *a2)
{
  *this = *a2;
  *(this + 1) = a2[1];
  return this;
}

//======================================================================
// InsertRedBlackTreeNodeAlt
// FO: 0x002A6740 | RVA: 0x002A7340 | VA: 0x006A7340 | address: VERIFIED
// 1.1.0 FO: 0x002A6A60 | RVA: 0x002A7660 | VA: 0x006A7660 | code: same
// called by: Insert_Or_Find_RedBlack_Tree_Node
// call: __thiscall
//======================================================================
uint32_t *InsertRedBlackTreeNodeAlt(uint32_t *this, uint32_t *a2, char a3, uint32_t *a4, void *Block)
{
  uint32_t v5;
  void *Block2;
  uint32_t *v7;
  uint32_t *v8;
  int v9;
  uint32_t *v10;
  int v11;
  int *v12;
  int v13;
  uint32_t *v14;
  int v15;
  uint32_t *v16;
  uint32_t *v17;
  uint32_t *v18;
  int v19;
  int v20;
  uint32_t *v21;
  int v22;
  uint32_t *v23;
  int v24;
  int v25;
  uint32_t *v26;
  int v27;
  uint32_t *v28;
  int v29;

  v5 = *(this + 2);
  if ( v5 >= 0xFFFFFFE )
  {
    free(Block);
    std::_Xlength_error("map/set<T> too long");
  }
  *(this + 2) = v5 + 1;
  Block2 = Block;
  *((uint32_t *)Block + 1) = a4;
  v7 = (uint32_t *)*(this + 1);
  if ( a4 == v7 )
  {
    v7[1] = Block;
    *(uint32_t *)*(this + 1) = Block;
    *(uint32_t *)(*(this + 1) + 8) = Block;
  }
  else if ( a3 )
  {
    *a4 = Block;
    v8 = (uint32_t *)*(this + 1);
    if ( a4 == (uint32_t *)*v8 )
      *v8 = Block;
  }
  else
  {
    a4[2] = Block;
    v9 = *(this + 1);
    if ( a4 == *(uint32_t **)(v9 + 8) )
      *(uint32_t *)(v9 + 8) = Block;
  }
  v10 = Block;
  if ( !*(uint8_t *)(*((uint32_t *)Block + 1) + 0x14) )
  {
    do
    {
      v11 = v10[1];
      v12 = *(int **)(v11 + 4);
      if ( v11 == *v12 )
      {
        v13 = v12[2];
        if ( *(uint8_t *)(v13 + 0x14) )
        {
          if ( v10 == *(uint32_t **)(v11 + 8) )
          {
            v10 = (uint32_t *)v10[1];
            v14 = *(uint32_t **)(v11 + 8);
            v10[2] = *v14;
            if ( !*(uint8_t *)(*v14 + 0x15) )
              *(uint32_t *)(*v14 + 4) = v10;
            v14[1] = v10[1];
            v15 = *(this + 1);
            if ( v10 == *(uint32_t **)(v15 + 4) )
            {
              *(uint32_t *)(v15 + 4) = v14;
            }
            else
            {
              v16 = (uint32_t *)v10[1];
              if ( v10 == (uint32_t *)*v16 )
                *v16 = v14;
              else
                v16[2] = v14;
            }
            *v14 = v10;
            v10[1] = v14;
          }
          *(uint8_t *)(v10[1] + 0x14) = 1;
          *(uint8_t *)(*(uint32_t *)(v10[1] + 4) + 0x14) = 0;
          v17 = *(uint32_t **)(v10[1] + 4);
          v18 = (uint32_t *)*v17;
          *v17 = *(uint32_t *)(*v17 + 8);
          v19 = v18[2];
          if ( !*(uint8_t *)(v19 + 0x15) )
            *(uint32_t *)(v19 + 4) = v17;
          v18[1] = v17[1];
          v20 = *(this + 1);
          if ( v17 == *(uint32_t **)(v20 + 4) )
          {
            *(uint32_t *)(v20 + 4) = v18;
            v18[2] = v17;
          }
          else
          {
            v21 = (uint32_t *)v17[1];
            if ( v17 == (uint32_t *)v21[2] )
              v21[2] = v18;
            else
              *v21 = v18;
            v18[2] = v17;
          }
LABEL_50:
          Block2 = Block;
          v17[1] = v18;
          continue;
        }
        *(uint8_t *)(v11 + 0x14) = 1;
        *(uint8_t *)(v13 + 0x14) = 1;
        *(uint8_t *)(*(uint32_t *)(v10[1] + 4) + 0x14) = 0;
        v10 = *(uint32_t **)(v10[1] + 4);
      }
      else
      {
        v22 = *v12;
        if ( *(uint8_t *)(v22 + 0x14) )
        {
          if ( v10 == *(uint32_t **)v11 )
          {
            v10 = (uint32_t *)v10[1];
            v23 = *(uint32_t **)v11;
            *v10 = v23[2];
            v24 = v23[2];
            if ( !*(uint8_t *)(v24 + 0x15) )
              *(uint32_t *)(v24 + 4) = v10;
            v23[1] = v10[1];
            v25 = *(this + 1);
            if ( v10 == *(uint32_t **)(v25 + 4) )
            {
              *(uint32_t *)(v25 + 4) = v23;
            }
            else
            {
              v26 = (uint32_t *)v10[1];
              if ( v10 == (uint32_t *)v26[2] )
                v26[2] = v23;
              else
                *v26 = v23;
            }
            v23[2] = v10;
            v10[1] = v23;
          }
          *(uint8_t *)(v10[1] + 0x14) = 1;
          *(uint8_t *)(*(uint32_t *)(v10[1] + 4) + 0x14) = 0;
          v17 = *(uint32_t **)(v10[1] + 4);
          v18 = (uint32_t *)v17[2];
          v17[2] = *v18;
          if ( !*(uint8_t *)(*v18 + 0x15) )
            *(uint32_t *)(*v18 + 4) = v17;
          v18[1] = v17[1];
          v27 = *(this + 1);
          if ( v17 == *(uint32_t **)(v27 + 4) )
          {
            *(uint32_t *)(v27 + 4) = v18;
          }
          else
          {
            v28 = (uint32_t *)v17[1];
            if ( v17 == (uint32_t *)*v28 )
              *v28 = v18;
            else
              v28[2] = v18;
          }
          *v18 = v17;
          goto LABEL_50;
        }
        *(uint8_t *)(v11 + 0x14) = 1;
        *(uint8_t *)(v22 + 0x14) = 1;
        *(uint8_t *)(*(uint32_t *)(v10[1] + 4) + 0x14) = 0;
        v10 = *(uint32_t **)(v10[1] + 4);
      }
    }
    while ( !*(uint8_t *)(v10[1] + 0x14) );
  }
  v29 = *(uint32_t *)(*(this + 1) + 4);
  *a2 = Block2;
  *(uint8_t *)(v29 + 0x14) = 1;
  return a2;
}

//======================================================================
// copy2Fields_2A75F0
// FO: 0x002A69F0 | RVA: 0x002A75F0 | VA: 0x006A75F0 | address: VERIFIED
// 1.1.0 FO: 0x002A6D10 | RVA: 0x002A7910 | VA: 0x006A7910 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
uint8_t *copy2Fields_2A75F0(uint8_t *this, uint32_t *a2, uint8_t *a3)
{
  *(uint32_t *)this = *a2;
  *(this + 4) = *a3;
  return this;
}

//======================================================================
// call_BinaryTree_GetNext_2A7610
// FO: 0x002A6A10 | RVA: 0x002A7610 | VA: 0x006A7610 | address: VERIFIED
// 1.1.0 FO: 0x002A6D30 | RVA: 0x002A7930 | VA: 0x006A7930 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
int *call_BinaryTree_GetNext_2A7610(int *this)
{
  BinaryTree_GetNext(this);
  return this;
}

//======================================================================
// sub_2A7620
// FO: 0x002A6A20 | RVA: 0x002A7620 | VA: 0x006A7620 | address: VERIFIED
// 1.1.0 FO: 0x002A6D40 | RVA: 0x002A7940 | VA: 0x006A7940 | code: same
// name: UNKNOWN
// called by: nobody found
// call: __stdcall
//======================================================================
int sub_2A7620(int a1, int a2)
{
  int result;

  result = a1;
  if ( a1 )
  {
    *(uint32_t *)a1 = *(uint32_t *)a2;
    *(uint16_t *)(a1 + 4) = *(uint16_t *)(a2 + 4);
  }
  return result;
}

//======================================================================
// tree_buyNode_2A7650
// FO: 0x002A6A50 | RVA: 0x002A7650 | VA: 0x006A7650 | address: VERIFIED
// 1.1.0 FO: 0x002A6D70 | RVA: 0x002A7970 | VA: 0x006A7970 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
uint32_t *tree_buyNode_2A7650(uint32_t *this, int a2, int a3)
{
  uint32_t *mallocRet;
  uint32_t pExceptionObject[2];

  *(this + 2) = 0;
  mallocRet = malloc(0x18u);
  if ( !mallocRet )
  {
    pExceptionObject[1] = "bad allocation";
    pExceptionObject[0] = &stdext::bad_alloc::`vftable';
    _CxxThrowException(pExceptionObject, (_ThrowInfo *)&_TI2_AVbad_alloc_stdext__);
  }
  *(this + 1) = mallocRet;
  *mallocRet = mallocRet;
  *(uint32_t *)(*(this + 1) + 4) = *(this + 1);
  *(uint32_t *)(*(this + 1) + 8) = *(this + 1);
  *(uint8_t *)(*(this + 1) + 0x14) = 1;
  *(uint8_t *)(*(this + 1) + 0x15) = 1;
  return this;
}

//======================================================================
// rbTree_find_or_step_2A76D0
// FO: 0x002A6AD0 | RVA: 0x002A76D0 | VA: 0x006A76D0 | address: VERIFIED
// 1.1.0 FO: 0x002A6DF0 | RVA: 0x002A79F0 | VA: 0x006A79F0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
uint32_t *rbTree_find_or_step_2A76D0(uint32_t *this, uint32_t *a2, uint32_t *a3)
{
  int *v3;
  int *v4;

  v3 = (int *)*(this + 1);
  v4 = (int *)v3[1];
  while ( !*((uint8_t *)v4 + 0x15) )
  {
    if ( (uint32_t)v4[3] >= *a3 )
    {
      v3 = v4;
      v4 = (int *)*v4;
    }
    else
    {
      v4 = (int *)v4[2];
    }
  }
  *a2 = v3;
  return a2;
}

//======================================================================
// std::string::assign
// FO: 0x002A6B10 | RVA: 0x002A7710 | VA: 0x006A7710 | address: VERIFIED
// 1.1.0 FO: 0x002A6E30 | RVA: 0x002A7A30 | VA: 0x006A7A30 | code: same
// call: __thiscall
//======================================================================
int *std::string::assign(int *this, int *a2, uint32_t a3, size_t a4)
{
  int *v5;
  uint32_t v6;
  uint32_t v7;
  uint32_t v9;
  int *v10;
  bool flag;

  v5 = a2;
  v6 = a2[4];
  if ( v6 < a3 )
    std::_Xout_of_range("invalid string position");
  v7 = v6 - a3;
  if ( a4 < v7 )
    v7 = a4;
  if ( this == a2 )
  {
    std::string::erase(this, a3 + v7, 0xFFFFFFFF);
    std::string::erase(this, 0, a3);
    return this;
  }
  if ( v7 == 0xFFFFFFFF )
    std::_Xlength_error("string too long");
  v9 = *(this + 5);
  if ( v9 < v7 )
  {
    std::string::_Copy(this, v7, *(this + 4));
    v5 = a2;
    if ( !v7 )
      return this;
LABEL_11:
    if ( (uint32_t)v5[5] >= 0x10 )
      v5 = (int *)*v5;
    if ( (uint32_t)*(this + 5) < 0x10 )
      v10 = this;
    else
      v10 = (int *)*this;
    memcpy(v10, (char *)v5 + a3, v7);
    flag = (uint32_t)*(this + 5) < 0x10;
    *(this + 4) = v7;
    if ( !flag )
    {
      *(uint8_t *)(*this + v7) = 0;
      return this;
    }
    *((uint8_t *)this + v7) = 0;
    return this;
  }
  if ( v7 )
    goto LABEL_11;
  *(this + 4) = 0;
  if ( v9 < 0x10 )
    *(uint8_t *)this = 0;
  else
    *(uint8_t *)*this = 0;
  return this;
}

//======================================================================
// Insert_Or_Find_RedBlack_Tree_Node
// FO: 0x002A6C30 | RVA: 0x002A7830 | VA: 0x006A7830 | address: VERIFIED
// 1.1.0 FO: 0x002A6F50 | RVA: 0x002A7B50 | VA: 0x006A7B50 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: uses_Tree_Operations_2A7E50_Insert_Or_Find_RedBlack_T_2A7C00, vector_insertN_2A7C30
// call: __thiscall
//======================================================================
int Insert_Or_Find_RedBlack_Tree_Node(uint32_t *this, int a2, uint32_t *Block, uint32_t *a4)
{
  uint32_t *Block2;
  uint32_t *v6;
  int *v7;
  uint32_t *v8;
  bool flag;
  uint32_t v10;
  uint32_t *v11;
  int v12;
  int result;
  int v14;
  char v15;

  Block2 = Block;
  v6 = (uint32_t *)this[1];
  v7 = (int *)v6[1];
  v8 = v6;
  flag = 1;
  v15 = 1;
  if ( !*((uint8_t *)v7 + 0x15) )
  {
    v10 = Block[3];
    do
    {
      v8 = v7;
      if ( (uint8_t)a4 )
        flag = v7[3] >= v10;
      else
        flag = v10 < v7[3];
      v15 = flag;
      if ( flag )
        v7 = (int *)*v7;
      else
        v7 = (int *)v7[2];
    }
    while ( !*((uint8_t *)v7 + 0x15) );
  }
  v11 = v8;
  a4 = v8;
  if ( flag )
  {
    if ( v8 == *(uint32_t **)this[1] )
    {
      v12 = *InsertRedBlackTreeNodeAlt(this, &a4, 1, v8, Block);
      result = a2;
      *(uint32_t *)a2 = v12;
      *(uint8_t *)(a2 + 4) = 1;
      return result;
    }
    BinaryTree_GetNext((int *)&a4);
    v11 = a4;
    Block2 = Block;
  }
  if ( v11[3] >= Block2[3] )
  {
    free(Block2);
    result = a2;
    *(uint32_t *)a2 = v11;
    *(uint8_t *)(a2 + 4) = 0;
  }
  else
  {
    v14 = *InsertRedBlackTreeNodeAlt(this, &a4, v15, v8, Block2);
    result = a2;
    *(uint32_t *)a2 = v14;
    *(uint8_t *)(a2 + 4) = 1;
  }
  return result;
}

//======================================================================
// sub_2A7940
// FO: 0x002A6D40 | RVA: 0x002A7940 | VA: 0x006A7940 | address: VERIFIED
// 1.1.0 FO: 0x002A7060 | RVA: 0x002A7C60 | VA: 0x006A7C60 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
int sub_2A7940(int a1, int a2, int a3)
{
  int result;

  result = a2;
  if ( a2 )
  {
    *(uint32_t *)a2 = *(uint32_t *)a3;
    *(uint16_t *)(a2 + 4) = *(uint16_t *)(a3 + 4);
  }
  return result;
}

//======================================================================
// rbTree_find_or_step_2A7970
// FO: 0x002A6D70 | RVA: 0x002A7970 | VA: 0x006A7970 | address: VERIFIED
// 1.1.0 FO: 0x002A7090 | RVA: 0x002A7C90 | VA: 0x006A7C90 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
int **rbTree_find_or_step_2A7970(int **this, int **a2, uint32_t *a3)
{
  int *v3;
  int v4;

  v3 = *(this + 1);
  v4 = v3[1];
  while ( !*(uint8_t *)(v4 + 0x15) )
  {
    if ( *(uint32_t *)(v4 + 0xC) >= *a3 )
    {
      v3 = (int *)v4;
      v4 = *(uint32_t *)v4;
    }
    else
    {
      v4 = *(uint32_t *)(v4 + 8);
    }
  }
  if ( v3 == *(this + 1) || *a3 < (uint32_t)v3[3] )
  {
    *a2 = *(this + 1);
    return a2;
  }
  else
  {
    *a2 = v3;
    return a2;
  }
}

//======================================================================
// std::string::assign
// FO: 0x002A6DF0 | RVA: 0x002A79F0 | VA: 0x006A79F0 | address: VERIFIED
// 1.1.0 FO: 0x002A7110 | RVA: 0x002A7D10 | VA: 0x006A7D10 | code: same
// call: __thiscall
//======================================================================
int *std::string::assign(int *this, char *Src, size_t Size)
{
  uint32_t v4;
  int *v5;
  int *v6;
  size_t v8;
  int *v9;
  bool flag;

  if ( Src )
  {
    v4 = *(this + 5);
    v5 = v4 < 0x10 ? this : (int *)*this;
    if ( Src >= (char *)v5 )
    {
      v6 = v4 < 0x10 ? this : (int *)*this;
      if ( (char *)v6 + *(this + 4) > Src )
      {
        if ( v4 < 0x10 )
          return std::string::assign(this, this, Src - (char *)this, Size);
        else
          return std::string::assign(this, this, (uint32_t)&Src[-*this], Size);
      }
    }
  }
  if ( Size == 0xFFFFFFFF )
    std::_Xlength_error("string too long");
  v8 = *(this + 5);
  if ( v8 < Size )
  {
    std::string::_Copy(this, Size, *(this + 4));
    if ( !Size )
      return this;
LABEL_17:
    if ( (uint32_t)*(this + 5) < 0x10 )
      v9 = this;
    else
      v9 = (int *)*this;
    memcpy(v9, Src, Size);
    flag = (uint32_t)*(this + 5) < 0x10;
    *(this + 4) = Size;
    if ( !flag )
    {
      *(uint8_t *)(*this + Size) = 0;
      return this;
    }
    *((uint8_t *)this + Size) = 0;
    return this;
  }
  if ( Size )
    goto LABEL_17;
  *(this + 4) = 0;
  if ( v8 < 0x10 )
    *(uint8_t *)this = 0;
  else
    *(uint8_t *)*this = 0;
  return this;
}

//======================================================================
// Tree_Operations_2A7E50
// FO: 0x002A6F30 | RVA: 0x002A7B30 | VA: 0x006A7B30 | address: VERIFIED
// 1.1.0 FO: 0x002A7250 | RVA: 0x002A7E50 | VA: 0x006A7E50 | code: same
// called by: uses_Tree_Operations_2A7E50_Insert_Or_Find_RedBlack_T_2A7C00
// call: __thiscall
//======================================================================
uint32_t *Tree_Operations_2A7E50(uint32_t *this, int a2)
{
  uint32_t *result;
  uint32_t pExceptionObject[2];

  result = malloc(0x18u);
  if ( !result )
  {
    pExceptionObject[1] = "bad allocation";
    pExceptionObject[0] = &stdext::bad_alloc::`vftable';
    _CxxThrowException(pExceptionObject, (_ThrowInfo *)&_TI2_AVbad_alloc_stdext__);
  }
  *result = this[1];
  result[1] = this[1];
  result[2] = this[1];
  *((uint16_t *)result + 0xA) = 0;
  if ( result != (uint32_t *)0xFFFFFFF4 )
  {
    result[3] = *(uint32_t *)a2;
    *((uint16_t *)result + 8) = *(uint16_t *)(a2 + 4);
  }
  return result;
}

//======================================================================
// call_std_string_append_2A7BB0
// FO: 0x002A6FB0 | RVA: 0x002A7BB0 | VA: 0x006A7BB0 | address: VERIFIED
// 1.1.0 FO: 0x002A72D0 | RVA: 0x002A7ED0 | VA: 0x006A7ED0 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
int *call_std_string_append_2A7BB0(int *this, char a2)
{
  return std::string::append(this, 1u, a2);
}

//======================================================================
// uses_std_string_assign_strlen_2A7BD0
// FO: 0x002A6FD0 | RVA: 0x002A7BD0 | VA: 0x006A7BD0 | address: VERIFIED
// 1.1.0 FO: 0x002A72F0 | RVA: 0x002A7EF0 | VA: 0x006A7EF0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
int *uses_std_string_assign_strlen_2A7BD0(int *this, char *Src)
{
  return std::string::assign(this, Src, strlen(Src));
}

//======================================================================
// uses_Tree_Operations_2A7E50_Insert_Or_Find_RedBlack_T_2A7C00
// FO: 0x002A7000 | RVA: 0x002A7C00 | VA: 0x006A7C00 | address: VERIFIED
// 1.1.0 FO: 0x002A7320 | RVA: 0x002A7F20 | VA: 0x006A7F20 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
int uses_Tree_Operations_2A7E50_Insert_Or_Find_RedBlack_T_2A7C00(uint32_t *this, int a2, int a3)
{
  uint32_t *treeOperations2a7e50Ret;

  treeOperations2a7e50Ret = Tree_Operations_2A7E50(this, a3);
  Insert_Or_Find_RedBlack_Tree_Node(this, a2, treeOperations2a7e50Ret, 0);
  return a2;
}

//======================================================================
// vector_insertN_2A7C30
// FO: 0x002A7030 | RVA: 0x002A7C30 | VA: 0x006A7C30 | address: LIKELY
// 1.1.0 FO: 0x002A7350 | RVA: 0x002A7F50 | VA: 0x006A7F50 | code: changed
// 1.0.6 code: src_106/Hap/cQlocMouse.cpp
// name: GUESS (was unnamed in the original listing)
// called by: InitializeTitleMessageText_2DE910, cQlocMessageText::a_6C2590, cQlocMessageText::renderTextWithBounds
// call: __thiscall
//======================================================================
int16_t vector_insertN_2A7C30(uint32_t *this, int *a2, int a3)
{
  uint32_t *v3;
  uint16_t i;
  uint32_t *mallocRet;
  uint16_t v6;
  uint32_t *mallocRet2;
  uint16_t j;
  uint32_t *mallocRet3;
  uint16_t v10;
  uint32_t *mallocRet4;
  uint16_t v12;
  uint32_t *mallocRet5;
  uint16_t v14;
  uint32_t *mallocRet6;
  uint32_t *mallocRet7;
  uint8_t language;
  int *v18;
  int v19;
  int *v20;
  int *v21;
  bool flag;
  int *v23;
  int v24;
  int *v25;
  int v26;
  int **v27;
  int v29[2];
  int v30;
  uint32_t pExceptionObject[2];
  uint32_t *v32;

  v3 = this;
  v32 = this;
  if ( !this[0x62] )
  {
    if ( !pSys->language_8 )
    {
      dword_80CDA0 = 7;
      for ( i = 0; i < 0x3F8u; ++i )
      {
        v30 = dword_80FE68[i];
        mallocRet = malloc(0x18u);
        if ( !mallocRet )
          goto LABEL_36;
        *mallocRet = v3[0x61];
        mallocRet[1] = v3[0x61];
        mallocRet[2] = v3[0x61];
        *((uint16_t *)mallocRet + 0xA) = 0;
        if ( mallocRet != (uint32_t *)0xFFFFFFF4 )
        {
          mallocRet[3] = v30;
          *((uint16_t *)mallocRet + 8) = i;
        }
        Insert_Or_Find_RedBlack_Tree_Node(v3 + 0x60, (int)v29, mallocRet, 0);
      }
      v6 = 0;
      while ( 1 )
      {
        v30 = dword_80FAD8[v6];
        mallocRet2 = malloc(0x18u);
        if ( !mallocRet2 )
          break;
        *mallocRet2 = v3[0x65];
        mallocRet2[1] = v3[0x65];
        mallocRet2[2] = v3[0x65];
        *((uint16_t *)mallocRet2 + 0xA) = 0;
        if ( mallocRet2 != (uint32_t *)0xFFFFFFF4 )
        {
          mallocRet2[3] = v30;
          *((uint16_t *)mallocRet2 + 8) = v6;
        }
        Insert_Or_Find_RedBlack_Tree_Node(v3 + 0x64, (int)v29, mallocRet2, 0);
        if ( ++v6 >= 0xBDu )
          goto LABEL_13;
      }
LABEL_36:
      pExceptionObject[1] = "bad allocation";
      pExceptionObject[0] = &stdext::bad_alloc::`vftable';
      _CxxThrowException(pExceptionObject, (_ThrowInfo *)&_TI2_AVbad_alloc_stdext__);
    }
LABEL_13:
    if ( pSys->language_8 == 6 )
    {
      dword_80CDA0 = 7;
      for ( j = 0; j < 0x371u; ++j )
      {
        v30 = dword_80EA50[j];
        mallocRet3 = malloc(0x18u);
        if ( !mallocRet3 )
          goto LABEL_36;
        *mallocRet3 = v3[0x61];
        mallocRet3[1] = v3[0x61];
        mallocRet3[2] = v3[0x61];
        *((uint16_t *)mallocRet3 + 0xA) = 0;
        if ( mallocRet3 != (uint32_t *)0xFFFFFFF4 )
        {
          mallocRet3[3] = v30;
          *((uint16_t *)mallocRet3 + 8) = j;
        }
        Insert_Or_Find_RedBlack_Tree_Node(v3 + 0x60, (int)v29, mallocRet3, 0);
      }
      v3 = v32;
      v10 = 0;
      do
      {
        v30 = dword_80E6D8[v10];
        mallocRet4 = malloc(0x18u);
        if ( !mallocRet4 )
          goto LABEL_36;
        *mallocRet4 = v3[0x65];
        mallocRet4[1] = v3[0x65];
        mallocRet4[2] = v3[0x65];
        *((uint16_t *)mallocRet4 + 0xA) = 0;
        if ( mallocRet4 != (uint32_t *)0xFFFFFFF4 )
        {
          mallocRet4[3] = v30;
          *((uint16_t *)mallocRet4 + 8) = v10;
        }
        Insert_Or_Find_RedBlack_Tree_Node(v3 + 0x64, (int)v29, mallocRet4, 0);
      }
      while ( ++v10 < 0xB8u );
    }
    v12 = 0;
    if ( pSys->language_8 == 7 )
    {
      dword_80CDA0 = 7;
      do
      {
        v30 = dword_80D670[v12];
        mallocRet5 = malloc(0x18u);
        if ( !mallocRet5 )
          goto LABEL_36;
        *mallocRet5 = v3[0x61];
        mallocRet5[1] = v3[0x61];
        mallocRet5[2] = v3[0x61];
        *((uint16_t *)mallocRet5 + 0xA) = 0;
        if ( mallocRet5 != (uint32_t *)0xFFFFFFF4 )
        {
          mallocRet5[3] = v30;
          *((uint16_t *)mallocRet5 + 8) = v12;
        }
        Insert_Or_Find_RedBlack_Tree_Node(v3 + 0x60, (int)v29, mallocRet5, 0);
        ++v12;
      }
      while ( v12 < 0x36Bu );
      v3 = v32;
      v14 = 0;
      while ( 1 )
      {
        v30 = dword_80D2F8[v14];
        mallocRet6 = malloc(0x18u);
        if ( !mallocRet6 )
          goto LABEL_36;
        *mallocRet6 = v3[0x65];
        mallocRet6[1] = v3[0x65];
        mallocRet6[2] = v3[0x65];
        *((uint16_t *)mallocRet6 + 0xA) = 0;
        if ( mallocRet6 != (uint32_t *)0xFFFFFFF4 )
        {
          mallocRet6[3] = v30;
          *((uint16_t *)mallocRet6 + 8) = v14;
        }
        Insert_Or_Find_RedBlack_Tree_Node(v3 + 0x64, (int)v29, mallocRet6, 0);
        if ( ++v14 >= 0xB8u )
          goto LABEL_43;
      }
    }
    dword_80CDA0 = 0x10;
    do
    {
      v30 = dword_80CE18[v12];
      mallocRet7 = malloc(0x18u);
      if ( !mallocRet7 )
        goto LABEL_36;
      *mallocRet7 = v3[0x61];
      mallocRet7[1] = v3[0x61];
      mallocRet7[2] = v3[0x61];
      *((uint16_t *)mallocRet7 + 0xA) = 0;
      if ( mallocRet7 != (uint32_t *)0xFFFFFFF4 )
      {
        mallocRet7[3] = v30;
        *((uint16_t *)mallocRet7 + 8) = v12;
      }
      Insert_Or_Find_RedBlack_Tree_Node(v3 + 0x60, (int)v29, mallocRet7, 0);
      ++v12;
    }
    while ( v12 < 0x104u );
    v3 = v32;
  }
LABEL_43:
  if ( a3 == 1 && ((language = pSys->language_8) == 0 || language == 7 || language == 6) )
  {
    v18 = (int *)v3[0x65];
    v19 = v18[1];
    v20 = a2;
    while ( !*(uint8_t *)(v19 + 0x15) )
    {
      if ( *(uint32_t *)(v19 + 0xC) >= (uint32_t)a2 )
      {
        v18 = (int *)v19;
        v19 = *(uint32_t *)v19;
      }
      else
      {
        v19 = *(uint32_t *)(v19 + 8);
      }
    }
    v21 = (int *)v3[0x65];
    a2 = v18;
    if ( v18 == v21 || (uint32_t)v20 < v18[3] )
    {
      a3 = (int)v21;
      flag = v21 == (int *)v3[0x65];
    }
    else
    {
      v21 = a2;
      flag = a2 == (int *)v3[0x65];
    }
  }
  else
  {
    v23 = (int *)v3[0x61];
    v24 = v23[1];
    v25 = a2;
    while ( !*(uint8_t *)(v24 + 0x15) )
    {
      if ( *(uint32_t *)(v24 + 0xC) >= (uint32_t)a2 )
      {
        v23 = (int *)v24;
        v24 = *(uint32_t *)v24;
      }
      else
      {
        v24 = *(uint32_t *)(v24 + 8);
      }
    }
    v26 = v3[0x61];
    a2 = v23;
    if ( v23 == (int *)v26 || (uint32_t)v25 < v23[3] )
    {
      a3 = v26;
      v27 = (int **)&a3;
    }
    else
    {
      v27 = &a2;
    }
    v21 = *v27;
    flag = v21 == (int *)v3[0x61];
  }
  if ( flag )
    return 0;
  else
    return *((uint16_t *)v21 + 8);
}

//======================================================================
// std::string::string
// FO: 0x002A7350 | RVA: 0x002A7F50 | VA: 0x006A7F50 | address: VERIFIED
// 1.1.0 FO: 0x002A78D0 | RVA: 0x002A84D0 | VA: 0x006A84D0 | code: same
// called by: std__System_error_category_vf0_66A943
// call: __thiscall
//======================================================================
int *std::string::string(int *this, char *Src)
{
  *(this + 5) = 0xF;
  *(this + 4) = 0;
  *(uint8_t *)this = 0;
  std::string::assign(this, Src, strlen(Src));
  return this;
}

//======================================================================
// ConstructRedBlackTree
// FO: 0x002A73A0 | RVA: 0x002A7FA0 | VA: 0x006A7FA0 | address: VERIFIED
// 1.1.0 FO: 0x002A7920 | RVA: 0x002A8520 | VA: 0x006A8520 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: cQlocMessageText::cQlocMessageText
// call: __thiscall
//======================================================================
uint32_t *ConstructRedBlackTree(uint32_t *this)
{
  uint32_t *mallocRet;
  uint32_t pExceptionObject[2];

  this[2] = 0;
  mallocRet = malloc(0x18u);
  if ( !mallocRet )
  {
    pExceptionObject[1] = "bad allocation";
    pExceptionObject[0] = &stdext::bad_alloc::`vftable';
    _CxxThrowException(pExceptionObject, (_ThrowInfo *)&_TI2_AVbad_alloc_stdext__);
  }
  this[1] = mallocRet;
  *mallocRet = mallocRet;
  *(uint32_t *)(this[1] + 4) = this[1];
  *(uint32_t *)(this[1] + 8) = this[1];
  *(uint8_t *)(this[1] + 0x14) = 1;
  *(uint8_t *)(this[1] + 0x15) = 1;
  return this;
}

//======================================================================
// std::string::construct
// FO: 0x002A7420 | RVA: 0x002A8020 | VA: 0x006A8020 | address: VERIFIED
// 1.1.0 FO: 0x002A79A0 | RVA: 0x002A85A0 | VA: 0x006A85A0 | code: same
// called by: InitializeTitleMessageText_2DE910, cQlocMessageText::a_6C2590, cQlocMessageText::renderTextWithBounds
// call: __stdcall
//======================================================================
int std::string::construct(char **str)
{
  int v1;
  char *v2;
  uint32_t v4;
  int v5;
  uint32_t v6;
  char v7;
  const char *v8;
  int v9;
  int v10;
  char v11[4];
  char v12;
  char v13;
  char *String[4];
  int v15;
  uint32_t v16;

  v1 = **str;
  v2 = *str + 1;
  *(uint32_t *)v11 = v2;
  *str = v2;
  if ( !v1 )
    return 0;
  if ( (v1 & 0xF8) == 0xF0 )
  {
    v4 = 4;
    v5 = v1 & 7;
    goto LABEL_5;
  }
  if ( (v1 & 0xF0) == 0xE0 )
  {
    v4 = 3;
    v5 = v1 & 0xF;
    goto LABEL_5;
  }
  if ( (v1 & 0xE0) == 0xC0 )
  {
    v4 = 2;
    v5 = v1 & 0x1F;
LABEL_5:
    v6 = 1;
    v1 = v5 << (2 * (3 * v4 - 3));
    while ( 1 )
    {
      v9 = *v2;
      *str = (char *)++*(uint32_t *)v11;
      if ( !v9 || (v9 & 0xC0) != 0x80 )
        break;
      v10 = (v9 & 0x3F) << (2 * (3 * (v4 - v6++) - 3));
      v1 |= v10;
      if ( v6 >= v4 )
        return v1;
      v2 = *(char **)v11;
    }
    return 0;
  }
  if ( v1 == 0x5E )
  {
    v12 = *v2;
    *str = v2 + 1;
    v16 = 0xF;
    v15 = 0;
    LOBYTE(String[0]) = 0;
    std::string::assign((int *)String, &NullStr, 0);
    std::string::append((int *)String, 1u, v12);
    v7 = v12;
    if ( v12 > 0x2F )
    {
      while ( v7 < 0x3A )
      {
        v13 = *(*str)++;
        std::string::append((int *)String, 1u, v13);
        if ( **str == 0x5E )
        {
          ++*str;
          break;
        }
        if ( v13 <= 0x2F )
          break;
        v7 = v13;
      }
    }
    if ( v15 == 1 )
    {
      v1 = 0x5E;
    }
    else
    {
      v8 = String[0];
      if ( v16 < 0x10 )
        v8 = (const char *)String;
      v1 = atoi(v8);
    }
    if ( v16 >= 0x10 )
      operator delete((uint32_t *)String[0]);
  }
  return v1;
}
// 2A85FD: conditional instruction was optimized away because edi.4 is in (2..4)
// 2A8699: conditional instruction was optimized away because al.1<3A

//======================================================================
// cQlocMessageText_getInstance_2A86A0
// FO: 0x002A7A20 | RVA: 0x002A8620 | VA: 0x006A8620 | address: VERIFIED
// 1.1.0 FO: 0x002A8020 | RVA: 0x002A8C20 | VA: 0x006A8C20 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: KeyboardRemapHandler, MessageDisplay::move, cCard::cardMesSet, cCard::cardMesSet_0, graphics_menu, mouse_menu, retry_load_menu, top_menu
//======================================================================
cQlocMessageText *cQlocMessageText_getInstance_2A86A0()
{
  cQlocMessageText *result;
  cQlocMessageText *qlocMessageText;

  result = gQlocText;
  if ( !gQlocText )
  {
    qlocMessageText = (cQlocMessageText *)malloc(0x1B0u);
    if ( qlocMessageText )
    {
      result = cQlocMessageText::cQlocMessageText(qlocMessageText);
      gQlocText = result;
    }
    else
    {
      result = 0;
      gQlocText = 0;
    }
  }
  return result;
}

//======================================================================
// cQlocMouse::renderMouseCursor
// FO: 0x002A7A60 | RVA: 0x002A8660 | VA: 0x006A8660 | address: VERIFIED
// 1.1.0 FO: 0x002A8060 | RVA: 0x002A8C60 | VA: 0x006A8C60 | code: same
// called by: cQloc::renderMouse
//======================================================================
// 渲染鼠标光标 - 处理鼠标输入并在屏幕上显示光标文本
float *__thiscall cQlocMouse::renderMouseCursor(cQlocMouse *pMouse)
{
  int savedEBP; // ebp
  __m128 *pMatrixRow; // eax
  cQlocMessageText *pTextObj1; // eax
  cQlocMessageText *pTextObj2; // eax
  cQlocMessageText *pTextObj3; // eax
  cQlocMessageText *pTextObj4; // eax
  uint32_t textColor; // eax
  float mouseY; // [esp+Ch] [ebp-108h]
  __m128 tempMatrix; // [esp+18h] [ebp-FCh] BYREF
  __m128 transformMatrix; // [esp+28h] [ebp-ECh] BYREF
  __m128 v12; // [esp+38h] [ebp-DCh]
  __m128 v13; // [esp+68h] [ebp-ACh] BYREF
  __m128 v14; // [esp+78h] [ebp-9Ch]
  __m128 v15; // [esp+88h] [ebp-8Ch]
  __m128 v16; // [esp+98h] [ebp-7Ch]
  __m128 mousePosition; // [esp+A8h] [ebp-6Ch] BYREF
  float screenScale; // [esp+BCh] [ebp-58h]
  float orthoMatrix[18]; // [esp+C0h] [ebp-54h] BYREF
  int v20; // [esp+108h] [ebp-Ch]
  void *v21; // [esp+10Ch] [ebp-8h]
  void *retaddr; // [esp+114h] [ebp+0h]

  v20 = savedEBP;
  v21 = retaddr;
  if ( (pMouse->state_0.buttonsPressed_hi_20 & 0x400) != 0 )
  {
    Key.btn_trg_20.lo |= 0x40000000u;
    Key.btn_rep2_38.lo |= 0x40000000u;
    Key.btn_rep_30.lo |= 0x40000000u;
  }
  mousePosition = _mm_unpacklo_ps(
                    _mm_unpacklo_ps((__m128)LODWORD(pMouse->state_0.field_C), (__m128)0),
                    _mm_unpacklo_ps((__m128)LODWORD(pMouse->state_0.field_10), (__m128)0x3F800000u));
  C_MTXOrtho((float (*)[4])orthoMatrix, 0.0, 384.0, 0.0, 512.0, 0.0, -100.0);
  transformMatrix = (__m128)xmmword_70E230;
  transformMatrix.m128_f32[0] = 1.0;
  v12 = (__m128)xmmword_70E250;
  screenScale = 720.0
              / (448.0 - (g_InternalLetterboxHeight + g_InternalLetterboxHeight))
              * ((double)(unsigned int)dwBackBufferWidth
               / 1280.0);
  screenScale = 448.0 * screenScale;
  v13 = (__m128)xmmword_70E230;
  v14 = (__m128)xmmword_70E250;
  v16.m128_u64[1] = 0x3F80000000000000LL;
  v15 = (__m128)xmmword_70E270;
  v12.m128_f32[1] = screenScale / (double)(unsigned int)dwBackBufferHeight;
  v13.m128_f32[0] = orthoMatrix[0];
  v14.m128_f32[1] = orthoMatrix[5];
  v15.m128_f32[2] = orthoMatrix[0xA];
  v16.m128_f32[0] = orthoMatrix[3];
  v16.m128_f32[1] = orthoMatrix[7];
  v13 = _mm_add_ps(
          _mm_add_ps(
            _mm_mul_ps(_mm_shuffle_ps(v13, v13, 0xFF), (__m128)xmmword_70E290),
            _mm_mul_ps(_mm_shuffle_ps(v13, v13, 0x55), v12)),
          _mm_add_ps(
            _mm_mul_ps(_mm_shuffle_ps(v13, v13, 0xAA), (__m128)xmmword_70E270),
            _mm_mul_ps(_mm_shuffle_ps(v13, v13, 0), transformMatrix)));
  v14 = _mm_add_ps(
          _mm_add_ps(
            _mm_mul_ps(_mm_shuffle_ps(v14, v14, 0xFF), (__m128)xmmword_70E290),
            _mm_mul_ps(_mm_shuffle_ps(v14, v14, 0x55), v12)),
          _mm_add_ps(
            _mm_mul_ps(_mm_shuffle_ps(v14, v14, 0), transformMatrix),
            _mm_mul_ps(_mm_shuffle_ps(v14, v14, 0xAA), (__m128)xmmword_70E270)));
  v15 = _mm_add_ps(
          _mm_add_ps(
            _mm_mul_ps(_mm_shuffle_ps(v15, v15, 0xFF), (__m128)xmmword_70E290),
            _mm_mul_ps(_mm_shuffle_ps(v15, v15, 0x55), v12)),
          _mm_add_ps(
            _mm_mul_ps(_mm_shuffle_ps(v15, v15, 0), transformMatrix),
            _mm_mul_ps(_mm_shuffle_ps(v15, v15, 0xAA), (__m128)xmmword_70E270)));
  v16 = _mm_add_ps(
          _mm_add_ps(
            _mm_mul_ps(_mm_shuffle_ps(v16, v16, 0xFF), (__m128)xmmword_70E290),
            _mm_mul_ps(_mm_shuffle_ps(v16, v16, 0x55), v12)),
          _mm_add_ps(
            _mm_mul_ps(_mm_shuffle_ps(v16, v16, 0), transformMatrix),
            _mm_mul_ps(_mm_shuffle_ps(v16, v16, 0xAA), (__m128)xmmword_70E270)));
  pMatrixRow = transformReverse(&transformMatrix, &tempMatrix, &v13);// 获取变换矩阵的逆矩阵
  mousePosition = _mm_add_ps(
                    _mm_add_ps(
                      _mm_mul_ps(_mm_shuffle_ps(mousePosition, mousePosition, 0x55), pMatrixRow[1]),
                      _mm_mul_ps(_mm_shuffle_ps(mousePosition, mousePosition, 0), *pMatrixRow)),
                    pMatrixRow[3]);             // 将鼠标位置变换到屏幕坐标系
  if ( !gQlocText )                             // 检查全局文本对象是否存在
  {
    pTextObj1 = (cQlocMessageText *)malloc(0x1B0u);// 创建新的文本对象 (大小0x1B0)
    if ( pTextObj1 )
      pTextObj2 = cQlocMessageText::cQlocMessageText(pTextObj1);
    else
      pTextObj2 = 0;
    gQlocText = pTextObj2;
  }
  GX_SetOrthoMatrix();                       // 调用某个初始化或准备函数
  pTextObj3 = gQlocText;
  if ( !gQlocText )
  {
    pTextObj4 = (cQlocMessageText *)malloc(0x1B0u);
    if ( pTextObj4 )
      pTextObj3 = cQlocMessageText::cQlocMessageText(pTextObj4);
    else
      pTextObj3 = 0;
    gQlocText = pTextObj3;
  }
  textColor = pTextObj3->field_88;              // 获取文本颜色属性
  screenScale = _mm_shuffle_ps(mousePosition, mousePosition, 0x55).m128_f32[0];
  mouseY = screenScale;
  screenScale = mousePosition.m128_f32[0];
  return cQlocMessageText::renderTextWithBounds(
           gQlocText,
           &mousePosition.m128_f32[2],
           "^917567^",
           mousePosition.m128_f32[0],
           mouseY,
           textColor,
           0.22499999);                         // 渲染鼠标光标文本 \"^917567^\" 缩放0.225
}
// 2A8C60: could not find valid save-restore pair for ebp
// 2A8C6C: variable 'savedEBP' is possibly undefined

