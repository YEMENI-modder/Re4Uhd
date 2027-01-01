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
//======================================================================
int __stdcall CEmDetectJoystickAxes(int deviceInfo, _BYTE *cEmObject)
{
  _DWORD *guidPtr; // edi
  int v3; // eax
  bool v4; // zf
  int result; // eax

  guidPtr = (_DWORD *)(deviceInfo + 4);
  if ( CompareQuadWordArrays((_DWORD *)(deviceInfo + 4), &CLSID_GUID_XAxis) )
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
    v4 = dword_866CD4++ == 0;
    if ( v4 )
    {
      cEmObject[0x1AA] = 1;
    }
    else if ( v3 == 1 )
    {
      cEmObject[0x1AB] = 1;
    }
  }
  v4 = CompareQuadWordArrays(guidPtr, &CLSID_GUID_POV) == 0;
  result = 1;
  if ( !v4 )
    cEmObject[0x1AC] = 1;
  return result;
}
// 866CD4: using guessed type int dword_866CD4;

//======================================================================
// ReadInputDeviceState
// FO: 0x0028C220 | RVA: 0x0028CE20 | VA: 0x0068CE20 | address: VERIFIED
// 1.1.0 FO: 0x0028C4A0 | RVA: 0x0028D0A0 | VA: 0x0068D0A0 | code: same
// called by: ProcessInputDeviceState
//======================================================================
int __thiscall ReadInputDeviceState(_DWORD *this)
{
  _DWORD *dataBuffer; // edi
  int devicePtr; // eax
  int v4; // eax

  dataBuffer = this + 0x25;
  memset(this + 0x25, 0, 0x110u);
  devicePtr = this[0x24];
  if ( !devicePtr )
    return 0x48F;
  v4 = (*(int (__stdcall **)(int, int, _DWORD *))(*(_DWORD *)devicePtr + 0x24))(devicePtr, 0x110, dataBuffer);
  if ( v4 < 0 )
  {
    if ( v4 != 0x8007000C )
    {
      if ( v4 != 0x8007001E )
      {
        (*(void (__stdcall **)(_DWORD))(*(_DWORD *)this[0x24] + 0x20))(this[0x24]);
        (*(void (__stdcall **)(_DWORD))(*(_DWORD *)this[0x24] + 8))(this[0x24]);
        this[0x24] = 0;
        OSReport("----------- Other");
        return 0x48F;
      }
      OSReport("---------------Input lost\n");
      (*(void (__stdcall **)(_DWORD))(*(_DWORD *)this[0x24] + 0x20))(this[0x24]);
      (*(void (__stdcall **)(_DWORD))(*(_DWORD *)this[0x24] + 8))(this[0x24]);
      this[0x24] = 0;
      return 0x48F;
    }
    OSReport("----------- Not aquired\n");
    if ( (*(int (__stdcall **)(_DWORD))(*(_DWORD *)this[0x24] + 0x1C))(this[0x24]) < 0 )
    {
      OSReport("----------- Not connected\n");
      return 0x48F;
    }
    (*(void (__stdcall **)(_DWORD, int, _DWORD *))(*(_DWORD *)this[0x24] + 0x24))(this[0x24], 0x110, dataBuffer);
  }
  return 0;
}

//======================================================================
// CEmUpdatePositionBounds
// FO: 0x0028C380 | RVA: 0x0028CF80 | VA: 0x0068CF80 | address: VERIFIED
// 1.1.0 FO: 0x0028C600 | RVA: 0x0028D200 | VA: 0x0068D200 | code: same
// called by: ProcessInputDeviceState
//======================================================================
void __thiscall CEmUpdatePositionBounds(_DWORD *this)
{
  int v1; // eax
  int v2; // edx
  int posX; // esi
  int v4; // eax
  int v5; // edx
  int posY; // esi
  int v7; // eax
  int v8; // edx
  int posZ; // esi
  int v10; // eax
  int v11; // edx
  int v12; // esi
  int v13; // eax
  int v14; // edx
  int v15; // esi
  int v16; // eax
  int v17; // edx
  int v18; // esi
  int v19; // eax
  int v20; // edx
  int v21; // esi
  int v22; // eax
  int v23; // edx
  int v24; // edx
  int v25; // eax
  int v26; // eax
  int v27; // edx
  int v28; // eax
  int v29; // edx

  if ( *((_BYTE *)this + 0x1A4) && (int)abs32(*this - 0x7FFF) > 0x3332 )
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
  if ( *((_BYTE *)this + 0x1A5) )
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
  if ( *((_BYTE *)this + 0x1A6) )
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
  if ( *((_BYTE *)this + 0x1A7) )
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
  if ( *((_BYTE *)this + 0x1A8) )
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
  if ( *((_BYTE *)this + 0x1A9) )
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
  if ( *((_BYTE *)this + 0x1AA) )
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
  if ( *((_BYTE *)this + 0x1AB) )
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
  if ( *((_BYTE *)this + 0x1AC) )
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
//======================================================================
void __thiscall cEm_CopyData(const void *pSrcObject, void *pDestBuffer)
{
  qmemcpy(pDestBuffer, pSrcObject, 0x48u);
}

//======================================================================
// wrap_qmemcpy_28D2A0
// FO: 0x0028C6A0 | RVA: 0x0028D2A0 | VA: 0x0068D2A0 | address: VERIFIED
// 1.1.0 FO: 0x0028C920 | RVA: 0x0028D520 | VA: 0x0068D520 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void __thiscall wrap_qmemcpy_28D2A0(int this, void *a2)
{
  qmemcpy(a2, (const void *)(this + 0x48), 0x48u);
}

//======================================================================
// clear2Fields_28D2C0
// FO: 0x0028C6C0 | RVA: 0x0028D2C0 | VA: 0x0068D2C0 | address: VERIFIED
// 1.1.0 FO: 0x0028C940 | RVA: 0x0028D540 | VA: 0x0068D540 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int __thiscall clear2Fields_28D2C0(_DWORD *this)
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
//======================================================================
void *__thiscall wrap_memset_28D2D0(void *this)
{
  return memset(this, 0, 0x48u);
}

//======================================================================
// CEmGetDeviceCapabilities
// FO: 0x0028C6F0 | RVA: 0x0028D2F0 | VA: 0x0068D2F0 | address: VERIFIED
// 1.1.0 FO: 0x0028C970 | RVA: 0x0028D570 | VA: 0x0068D570 | code: same
// called by: FormatGuidString
//======================================================================
void __thiscall CEmGetDeviceCapabilities(_DWORD **cEmObject, _DWORD *capabilitiesBuffer)
{
  if ( cEmObject[0x24] )
  {
    *capabilitiesBuffer = 0x244;
    if ( (*(int (__stdcall **)(_DWORD *, _DWORD *))(*cEmObject[0x24] + 0x3C))(cEmObject[0x24], capabilitiesBuffer) < 0 )
      memset(capabilitiesBuffer, 0, 0x244u);
  }
}

//======================================================================
// sub_28D340
// FO: 0x0028C740 | RVA: 0x0028D340 | VA: 0x0068D340 | address: VERIFIED
// 1.1.0 FO: 0x0028C9C0 | RVA: 0x0028D5C0 | VA: 0x0068D5C0 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
_DWORD *__thiscall sub_28D340(_DWORD *this, _DWORD *a2)
{
  int v3; // esi
  int v4; // eax
  int v5; // ecx
  int v6; // edx
  _DWORD v8[145]; // [esp+8h] [ebp-248h] BYREF

  memset(v8, 0, sizeof(v8));
  if ( *(this + 0x24) )
  {
    v3 = *(this + 0x24);
    v8[0] = 0x244;
    if ( (*(int (__stdcall **)(int, _DWORD *))(*(_DWORD *)v3 + 0x3C))(v3, v8) < 0 )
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
//======================================================================
void *__thiscall call_strlen_28D420(_DWORD *this, void *a2)
{
  int v3; // esi
  _DWORD v5[145]; // [esp+8h] [ebp-248h] BYREF

  memset(v5, 0, sizeof(v5));
  if ( *(this + 0x24) )
  {
    v3 = *(this + 0x24);
    v5[0] = 0x244;
    if ( (*(int (__stdcall **)(int, _DWORD *))(*(_DWORD *)v3 + 0x3C))(v3, v5) < 0 )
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
// 866C30: using guessed type char byte_866C30;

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
  va_list ArgList; // [esp+10h] [ebp+10h] BYREF

  va_start(ArgList, Format);
  return vsprintf_s(Buffer, 0x104u, Format, ArgList);
}

//======================================================================
// CEmReleaseDevice
// FO: 0x0028C990 | RVA: 0x0028D590 | VA: 0x0068D590 | address: VERIFIED
// 1.1.0 FO: 0x0028CC10 | RVA: 0x0028D810 | VA: 0x0068D810 | code: same
// called by: PadDebugDump_563CD0, cQloc::PadDInputRead, cQloc::PadRelease
//======================================================================
int __thiscall CEmReleaseDevice(_DWORD *cEmObject)
{
  int result; // eax

  result = *(cEmObject + 0x24);
  if ( result )
  {
    (*(void (__stdcall **)(int))(*(_DWORD *)result + 0x20))(result);
    result = (*(int (__stdcall **)(_DWORD))(*(_DWORD *)*(cEmObject + 0x24) + 8))(*(cEmObject + 0x24));
    *(cEmObject + 0x24) = 0;
  }
  return result;
}

//======================================================================
// InitializeCEmObject
// FO: 0x0028C9D0 | RVA: 0x0028D5D0 | VA: 0x0068D5D0 | address: VERIFIED
// 1.1.0 FO: 0x0028CC50 | RVA: 0x0028D850 | VA: 0x0068D850 | code: same
// called by: PadDInputInitInstance
//======================================================================
char __thiscall InitializeCEmObject(cEm *cEmObject)
{
  memset(cEmObject, 0, 0x48u);
  memset(cEmObject, 0, 0x48u);
  memset(&cEmObject->l_mat_3C[0][3], 0, 0x48u);
  memset(&cEmObject->pos_94, 0, 0x50u);
  cEmObject->LightInfo_164.pLight_30[4] = 0;
  cEmObject->LightInfo_164.pLight_30[5] = 0;
  LOBYTE(cEmObject->LightInfo_164.pLight_30[6]) = 0;
  (*(void (__stdcall **)(_DWORD, int (__stdcall *)(int, _BYTE *), cEm *, _DWORD))(*(_DWORD *)LODWORD(cEmObject->world_old2_88.z)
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
//======================================================================
char __thiscall ProcessInputDeviceState(_DWORD *this)
{
  int v2; // esi
  int InputDeviceState; // eax
  int v5; // edi
  int v6; // eax
  int v7; // eax
  char v8; // cl
  int v9; // eax
  int v10; // ecx
  int v11; // edx
  int v12; // esi
  int v13; // ebx
  int v14; // eax
  char v15; // cl
  _DWORD v16[145]; // [esp+Ch] [ebp-34Ch] BYREF
  char Buffer[260]; // [esp+250h] [ebp-108h] BYREF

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
          if ( (*(int (__stdcall **)(int, _DWORD *))(*(_DWORD *)v6 + 0x3C))(v6, v16) < 0 )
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
        *((_QWORD *)this + 5) |= 1LL << v2;
      }
      ++v2;
      --v5;
    }
    while ( v5 );
    if ( *((_BYTE *)this + 0x1A4) )
      *this = *(this + 0x25);
    if ( *((_BYTE *)this + 0x1A5) )
      *(this + 1) = *(this + 0x26);
    if ( *((_BYTE *)this + 0x1A6) )
      *(this + 2) = *(this + 0x27);
    if ( *((_BYTE *)this + 0x1A7) )
      *(this + 3) = *(this + 0x28);
    if ( *((_BYTE *)this + 0x1A8) )
      *(this + 4) = *(this + 0x29);
    if ( *((_BYTE *)this + 0x1A9) )
      *(this + 5) = *(this + 0x2A);
    if ( *((_BYTE *)this + 0x1AA) )
      *(this + 6) = *(this + 0x2B);
    if ( *((_BYTE *)this + 0x1AB) )
      *(this + 7) = *(this + 0x2C);
    if ( *((_BYTE *)this + 0x1AC) )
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
        if ( (*(int (__stdcall **)(int, _DWORD *))(*(_DWORD *)v13 + 0x3C))(v13, v16) < 0 )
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
// 866C30: using guessed type char byte_866C30;

//======================================================================
// CEmGetInputState
// FO: 0x0028CED0 | RVA: 0x0028DAD0 | VA: 0x0068DAD0 | address: VERIFIED
// 1.1.0 FO: 0x0028D150 | RVA: 0x0028DD50 | VA: 0x0068DD50 | code: same
// called by: cQloc::a_966210
//======================================================================
__int64 __thiscall CEmGetInputState(_QWORD *cEmObject)
{
  ProcessInputDeviceState(cEmObject);
  return *(cEmObject + 6) & *(cEmObject + 0x10);
}

//======================================================================
// std::string::append
// FO: 0x0028CF00 | RVA: 0x0028DB00 | VA: 0x0068DB00 | address: VERIFIED
// 1.1.0 FO: 0x0028D180 | RVA: 0x0028DD80 | VA: 0x0068DD80 | code: same
//======================================================================
const void **__thiscall std::string::append(_DWORD *this, wchar_t *Src)
{
  return std::wstring::assign(this, Src, strlen((const char *)Src));
}

//======================================================================
// CEmGetDeviceName
// FO: 0x0028CF30 | RVA: 0x0028DB30 | VA: 0x0068DB30 | address: VERIFIED
// 1.1.0 FO: 0x0028D1B0 | RVA: 0x0028DDB0 | VA: 0x0068DDB0 | code: same
// called by: controller_menu
//======================================================================
int *__thiscall CEmGetDeviceName(_DWORD *cEmObject, _DWORD *outputString)
{
  int v3; // esi
  _DWORD deviceBuffer[145]; // [esp+8h] [ebp-248h] BYREF

  memset(deviceBuffer, 0, sizeof(deviceBuffer));
  if ( *(cEmObject + 0x24) )
  {
    v3 = *(cEmObject + 0x24);
    deviceBuffer[0] = 0x244;
    if ( (*(int (__stdcall **)(int, _DWORD *))(*(_DWORD *)v3 + 0x3C))(v3, deviceBuffer) < 0 )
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
  float projMatrix[4][4]; // [esp+18h] [ebp-74h] BYREF
  float identityMatrix[3][4]; // [esp+58h] [ebp-34h] BYREF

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
//======================================================================
int __thiscall get_dword_this_88_2A61F0(_DWORD *this)
{
  return *(this + 0x22);
}

//======================================================================
// cQlocMouse::cQlocMouse_this
// FO: 0x002A52E0 | RVA: 0x002A5EE0 | VA: 0x006A5EE0 | address: VERIFIED
// 1.1.0 FO: 0x002A5600 | RVA: 0x002A6200 | VA: 0x006A6200 | code: same
// called by: cQloc::PadDInputInit
//======================================================================
cQlocMouse *__thiscall cQlocMouse::cQlocMouse_this(cQlocMouse *this)
{
  return this;
}

//======================================================================
// copy1Fields_2A5EF0
// FO: 0x002A52F0 | RVA: 0x002A5EF0 | VA: 0x006A5EF0 | address: VERIFIED
// 1.1.0 FO: 0x002A5610 | RVA: 0x002A6210 | VA: 0x006A6210 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
_DWORD *__thiscall copy1Fields_2A5EF0(int this, int a2)
{
  *(_DWORD *)(this + 0x60) = a2;
  return (_DWORD *)this;
}

//======================================================================
// cQlocMouse::a_6A6240
// FO: 0x002A5320 | RVA: 0x002A5F20 | VA: 0x006A5F20 | address: VERIFIED
// 1.1.0 FO: 0x002A5640 | RVA: 0x002A6240 | VA: 0x006A6240 | code: same
// called by: nobody found
//======================================================================
int __thiscall cQlocMouse::a_6A6240(cQlocMouse *this)
{
  memset(this, 0, 0x30u);
  memset(&this->prevState_30, 0, sizeof(this->prevState_30));
  this->mouseState_64.lX = 0;
  this->mouseState_64.lY = 0;
  this->mouseState_64.lZ = 0;
  *(_DWORD *)this->mouseState_64.rgbButtons = 0;
  this->field_74 = 0;
  *(_WORD *)&this->deviceNeedsInit_79 = 0;
  return 1;
}

//======================================================================
// cQlocMouse::DeviceRelease
// FO: 0x002A5370 | RVA: 0x002A5F70 | VA: 0x006A5F70 | address: VERIFIED
// 1.1.0 FO: 0x002A5690 | RVA: 0x002A6290 | VA: 0x006A6290 | code: same
// called by: nobody found
//======================================================================
ULONG __thiscall cQlocMouse::DeviceRelease(cQlocMouse *this)
{
  ULONG result; // eax

  if ( this->dinput_device_60 )
    return this->dinput_device_60->lpVtbl->Release(this->dinput_device_60);
  return result;
}

//======================================================================
// cQlocMouse::CopyState
// FO: 0x002A5390 | RVA: 0x002A5F90 | VA: 0x006A5F90 | address: VERIFIED
// 1.1.0 FO: 0x002A56B0 | RVA: 0x002A62B0 | VA: 0x006A62B0 | code: same
// called by: PadRead, cQloc::CopyStateMouse, cQloc::PadDInputRead, cQloc::a_964490
//======================================================================
void __thiscall cQlocMouse::CopyState(cQlocMouse *this, cQlocMouseState *a2)
{
  qmemcpy(a2, this, sizeof(cQlocMouseState));
}

//======================================================================
// cQlocMouse::CopyPrevState
// FO: 0x002A53B0 | RVA: 0x002A5FB0 | VA: 0x006A5FB0 | address: VERIFIED
// 1.1.0 FO: 0x002A56D0 | RVA: 0x002A62D0 | VA: 0x006A62D0 | code: same
// called by: PadRead, cQloc::CopyMousePrevState
//======================================================================
void __thiscall cQlocMouse::CopyPrevState(cQlocMouse *this, cQlocMouseState *a2)
{
  qmemcpy(a2, &this->prevState_30, sizeof(cQlocMouseState));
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
//======================================================================
void __thiscall cQlocMouse::DeviceInfo(cQlocMouse *this, struct DIDEVICEINSTANCEA *a2)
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
//======================================================================
void __thiscall cQlocMouse::DeviceGuid(cQlocMouse *this, GUID *a2)
{
  IDirectInputDevice8A *dinput_device_60; // esi
  int v4; // eax
  int v5; // ecx
  int v6; // edx
  DIDEVICEINSTANCEA v7; // [esp+8h] [ebp-248h] BYREF

  memset(&v7, 0, sizeof(v7));
  if ( this->dinput_device_60 )
  {
    dinput_device_60 = this->dinput_device_60;
    v7.dwSize = 0x244;
    if ( dinput_device_60->lpVtbl->GetDeviceInfo(dinput_device_60, &v7) < 0 )
      memset(&v7, 0, sizeof(v7));
  }
  v4 = *(_DWORD *)&v7.guidInstance.Data2;
  v5 = *(_DWORD *)v7.guidInstance.Data4;
  a2->Data1 = v7.guidInstance.Data1;
  v6 = *(_DWORD *)&v7.guidInstance.Data4[4];
  *(_DWORD *)&a2->Data2 = v4;
  *(_DWORD *)a2->Data4 = v5;
  *(_DWORD *)&a2->Data4[4] = v6;
}

//======================================================================
// cQlocMouse::a_6A6420
// FO: 0x002A5500 | RVA: 0x002A6100 | VA: 0x006A6100 | address: VERIFIED
// 1.1.0 FO: 0x002A5820 | RVA: 0x002A6420 | VA: 0x006A6420 | code: same
// called by: cQloc::PadDInputRead
//======================================================================
void __thiscall cQlocMouse::a_6A6420(cQlocMouse *this)
{
  this->mouseState_64.lX = 0;
  this->mouseState_64.lY = 0;
  this->mouseState_64.lZ = 0;
  *(_DWORD *)this->mouseState_64.rgbButtons = 0;
  this->field_74 = 0;
}

//======================================================================
// cQlocMouse::a_6A6440
// FO: 0x002A5520 | RVA: 0x002A6120 | VA: 0x006A6120 | address: VERIFIED
// 1.1.0 FO: 0x002A5840 | RVA: 0x002A6440 | VA: 0x006A6440 | code: same
// called by: cQloc::a_964700
//======================================================================
__m128 *__userpurge cQlocMouse::a_6A6440@<eax>(cQlocMouse *a1@<ecx>, int a2@<ebp>, __m128 *a3, float *a4)
{
  __m128 *v5; // eax
  __m128 v6; // xmm0
  __m128 v7; // xmm4
  __m128 v9; // [esp-A0h] [ebp-ACh] BYREF
  __m128 v10; // [esp-90h] [ebp-9Ch] BYREF
  __m128 v11; // [esp-80h] [ebp-8Ch]
  __m128 v12; // [esp-50h] [ebp-5Ch] BYREF
  __m128 v13; // [esp-40h] [ebp-4Ch]
  __m128 v14; // [esp-30h] [ebp-3Ch]
  __m128 v15; // [esp-20h] [ebp-2Ch]
  float v16; // [esp-4h] [ebp-10h]
  int v17; // [esp+0h] [ebp-Ch]
  void *v18; // [esp+4h] [ebp-8h]
  void *retaddr; // [esp+Ch] [ebp+0h]

  v17 = a2;
  v18 = retaddr;
  v10 = (__m128)xmmword_70E230;
  v10.m128_f32[0] = 1.0;
  v11 = (__m128)xmmword_70E250;
  v16 = 720.0
      / (448.0 - (g_InternalLetterboxHeight + g_InternalLetterboxHeight))
      * ((double)(unsigned int)dwBackBufferWidth
       / 1280.0);
  v16 = 448.0 * v16;
  v12 = (__m128)xmmword_70E230;
  v13 = (__m128)xmmword_70E250;
  v14 = (__m128)xmmword_70E270;
  v15 = (__m128)xmmword_70E290;
  v11.m128_f32[1] = v16 / (double)(unsigned int)dwBackBufferHeight;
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
  v5 = transformReverse(&v10, &v9, &v12);
  v6 = _mm_unpacklo_ps(
         _mm_unpacklo_ps((__m128)LODWORD(a1->state_0.field_C), (__m128)0),
         _mm_unpacklo_ps((__m128)LODWORD(a1->state_0.field_10), (__m128)0x3F800000u));
  v7 = _mm_add_ps(
         _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v6, v6, 0x55), v5[1]), _mm_mul_ps(_mm_shuffle_ps(v6, v6, 0), *v5)),
         v5[3]);
  *a3 = v7;
  return a3;
}
// 2A6440: could not find valid save-restore pair for ebp
// 70E230: using guessed type __int128 xmmword_70E230;
// 70E250: using guessed type __int128 xmmword_70E250;
// 70E270: using guessed type __int128 xmmword_70E270;
// 70E290: using guessed type __int128 xmmword_70E290;
// 82CF84: using guessed type float g_InternalLetterboxHeight;
// CED9F0: using guessed type int dwBackBufferWidth;
// CEDA98: using guessed type int dwBackBufferHeight;

//======================================================================
// cQlocMouse::AddFlagsForMovement
// FO: 0x002A57F0 | RVA: 0x002A63F0 | VA: 0x006A63F0 | address: VERIFIED
// 1.1.0 FO: 0x002A5B10 | RVA: 0x002A6710 | VA: 0x006A6710 | code: same
// called by: cQlocMouse::Update
//======================================================================
void __thiscall cQlocMouse::AddFlagsForMovement(cQlocMouse *this)
{
  uint32_t buttonsRaw_lo_1C; // eax
  uint32_t v2; // edx
  uint32_t v3; // eax
  uint32_t v4; // edx
  uint32_t v5; // eax
  uint32_t v6; // edx

  if ( this->state_0.mouse_lX > 0.0 )
  {
    buttonsRaw_lo_1C = this->state_0.buttonsRaw_lo_1C;
    this->state_0.buttonsRaw_hi_18 |= 0x100000u;
    this->state_0.buttonsRaw_lo_1C = buttonsRaw_lo_1C;
  }
  if ( this->state_0.mouse_lX < 0.0 )
  {
    v2 = this->state_0.buttonsRaw_lo_1C;
    this->state_0.buttonsRaw_hi_18 |= 0x80000u;
    this->state_0.buttonsRaw_lo_1C = v2;
  }
  if ( this->state_0.mouse_lY > 0.0 )
  {
    v3 = this->state_0.buttonsRaw_lo_1C;
    this->state_0.buttonsRaw_hi_18 |= 0x40000u;
    this->state_0.buttonsRaw_lo_1C = v3;
  }
  if ( this->state_0.mouse_lY < 0.0 )
  {
    v4 = this->state_0.buttonsRaw_lo_1C;
    this->state_0.buttonsRaw_hi_18 |= 0x20000u;
    this->state_0.buttonsRaw_lo_1C = v4;
  }
  if ( this->state_0.mouse_lZ > 0.0 )
  {
    v5 = this->state_0.buttonsRaw_lo_1C;
    this->state_0.buttonsRaw_hi_18 |= 0x200000u;
    this->state_0.buttonsRaw_lo_1C = v5;
  }
  if ( this->state_0.mouse_lZ < 0.0 )
  {
    v6 = this->state_0.buttonsRaw_lo_1C;
    this->state_0.buttonsRaw_hi_18 |= 0x400000u;
    this->state_0.buttonsRaw_lo_1C = v6;
  }
}

//======================================================================
// cQlocMouse::a_6A67C0
// FO: 0x002A58A0 | RVA: 0x002A64A0 | VA: 0x006A64A0 | address: VERIFIED
// 1.1.0 FO: 0x002A5BC0 | RVA: 0x002A67C0 | VA: 0x006A67C0 | code: same
// called by: cQloc::a_964490
//======================================================================
uint8_t __thiscall cQlocMouse::a_6A67C0(cQlocMouse *this)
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
//======================================================================
HRESULT __thiscall cQlocMouse::DeviceAcquire(cQlocMouse *this, HWND a2)
{
  HRESULT result; // eax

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
//======================================================================
HRESULT __thiscall cQlocMouse::DeviceAcquire_0(cQlocMouse *this, HWND a2, DWORD a3)
{
  HRESULT result; // eax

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
//======================================================================
int __thiscall sub_2A6570(_DWORD *this)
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
//======================================================================
void *__thiscall THIS_PTR_ADDR_2A68B0(void *this)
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
//======================================================================
void *__thiscall THIS_PTR_ADDR_2A68D0(void *this)
{
  return this;
}

//======================================================================
// compare_2A65C0
// FO: 0x002A59C0 | RVA: 0x002A65C0 | VA: 0x006A65C0 | address: VERIFIED
// 1.1.0 FO: 0x002A5CE0 | RVA: 0x002A68E0 | VA: 0x006A68E0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
BOOL __stdcall compare_2A65C0(_DWORD *a1, _DWORD *a2)
{
  return *a1 < *a2;
}

//======================================================================
// THIS_PTR_ADDR_2A6900
// FO: 0x002A59E0 | RVA: 0x002A65E0 | VA: 0x006A65E0 | address: VERIFIED
// 1.1.0 FO: 0x002A5D00 | RVA: 0x002A6900 | VA: 0x006A6900 | code: same
// called by: nobody found
//======================================================================
void *__thiscall THIS_PTR_ADDR_2A6900(void *this)
{
  return this;
}

//======================================================================
// THIS_PTR_ADDR_2A6910
// FO: 0x002A59F0 | RVA: 0x002A65F0 | VA: 0x006A65F0 | address: VERIFIED
// 1.1.0 FO: 0x002A5D10 | RVA: 0x002A6910 | VA: 0x006A6910 | code: same
// called by: nobody found
//======================================================================
void *__thiscall THIS_PTR_ADDR_2A6910(void *this)
{
  return this;
}

//======================================================================
// clear2Fields_2A6600
// FO: 0x002A5A00 | RVA: 0x002A6600 | VA: 0x006A6600 | address: VERIFIED
// 1.1.0 FO: 0x002A5D20 | RVA: 0x002A6920 | VA: 0x006A6920 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
float *__thiscall clear2Fields_2A6600(float *this)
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
//======================================================================
void *__thiscall THIS_PTR_ADDR_2A6930(void *this, int a2)
{
  return this;
}

//======================================================================
// THIS_PTR_ADDR_2A6940
// FO: 0x002A5A20 | RVA: 0x002A6620 | VA: 0x006A6620 | address: VERIFIED
// 1.1.0 FO: 0x002A5D40 | RVA: 0x002A6940 | VA: 0x006A6940 | code: same
// called by: nobody found
//======================================================================
void *__thiscall THIS_PTR_ADDR_2A6940(void *this, int a2)
{
  return this;
}

//======================================================================
// THIS_PTR_ADDR_2A6950
// FO: 0x002A5A30 | RVA: 0x002A6630 | VA: 0x006A6630 | address: VERIFIED
// 1.1.0 FO: 0x002A5D50 | RVA: 0x002A6950 | VA: 0x006A6950 | code: same
// called by: nobody found
//======================================================================
void *__thiscall THIS_PTR_ADDR_2A6950(void *this, int a2)
{
  return this;
}

//======================================================================
// THIS_PTR_ADDR_2A6960
// FO: 0x002A5A40 | RVA: 0x002A6640 | VA: 0x006A6640 | address: VERIFIED
// 1.1.0 FO: 0x002A5D60 | RVA: 0x002A6960 | VA: 0x006A6960 | code: same
// called by: nobody found
//======================================================================
void *__thiscall THIS_PTR_ADDR_2A6960(void *this, int a2)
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
//======================================================================
int __thiscall ptr_plus_0xC_2A6660(_DWORD *this)
{
  return *this + 0xC;
}

//======================================================================
// sub_2A6670
// FO: 0x002A5A70 | RVA: 0x002A6670 | VA: 0x006A6670 | address: VERIFIED
// 1.1.0 FO: 0x002A5D90 | RVA: 0x002A6990 | VA: 0x006A6990 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
bool __fastcall sub_2A6670(_DWORD *a1, int a2, unsigned int a3)
{
  unsigned int v3; // edx
  _DWORD *v4; // eax
  _DWORD *v5; // eax
  bool result; // al

  result = 0;
  if ( a3 )
  {
    v3 = a1[5];
    v4 = v3 < 0x10 ? a1 : (_DWORD *)*a1;
    if ( a3 >= (unsigned int)v4 )
    {
      v5 = v3 < 0x10 ? a1 : (_DWORD *)*a1;
      if ( (unsigned int)v5 + a1[4] > a3 )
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
//======================================================================
void *__stdcall allocate_2A66C0(void *a1, int a2)
{
  void *result; // eax
  _DWORD pExceptionObject[2]; // [esp+0h] [ebp-8h] BYREF

  result = a1;
  if ( a1 )
  {
    result = malloc(0x18 * (_DWORD)a1);
    if ( !result )
    {
      pExceptionObject[1] = "bad allocation";
      pExceptionObject[0] = &stdext::bad_alloc::`vftable';
      _CxxThrowException(pExceptionObject, (_ThrowInfo *)&_TI2_AVbad_alloc_stdext__);
    }
  }
  return result;
}
// 70F1D0: using guessed type void *stdext::bad_alloc::`vftable';

//======================================================================
// THIS_PTR_ADDR_2A6A40
// FO: 0x002A5B20 | RVA: 0x002A6720 | VA: 0x006A6720 | address: VERIFIED
// 1.1.0 FO: 0x002A5E40 | RVA: 0x002A6A40 | VA: 0x006A6A40 | code: same
// called by: nobody found
//======================================================================
void *__thiscall THIS_PTR_ADDR_2A6A40(void *this, int a2)
{
  return this;
}

//======================================================================
// THIS_PTR_ADDR_2A6A60
// FO: 0x002A5B40 | RVA: 0x002A6740 | VA: 0x006A6740 | address: VERIFIED
// 1.1.0 FO: 0x002A5E60 | RVA: 0x002A6A60 | VA: 0x006A6A60 | code: same
// called by: nobody found
//======================================================================
void *__thiscall THIS_PTR_ADDR_2A6A60(void *this, int a2)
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
//======================================================================
int *__thiscall BinaryTree_GetNext(int *pIterator)
{
  int *result; // eax
  int v2; // ecx
  int i; // edx
  int v4; // ecx
  int v5; // edx

  result = pIterator;
  v2 = *pIterator;
  if ( *(_BYTE *)(v2 + 0x15) )
  {
    *result = *(_DWORD *)(v2 + 8);
    return result;
  }
  i = *(_DWORD *)v2;
  if ( !*(_BYTE *)(*(_DWORD *)v2 + 0x15) )
  {
    v4 = *(_DWORD *)(i + 8);
    if ( !*(_BYTE *)(v4 + 0x15) )
    {
      do
      {
        v5 = v4;
        v4 = *(_DWORD *)(v4 + 8);
      }
      while ( !*(_BYTE *)(v4 + 0x15) );
      *result = v5;
      return result;
    }
LABEL_11:
    *result = i;
    return result;
  }
  for ( i = *(_DWORD *)(v2 + 4); !*(_BYTE *)(i + 0x15); i = *(_DWORD *)(i + 4) )
  {
    if ( *result != *(_DWORD *)i )
      break;
    *result = i;
  }
  if ( !*(_BYTE *)(*result + 0x15) )
    goto LABEL_11;
  return result;
}

//======================================================================
// copy2Fields_2A67F0
// FO: 0x002A5BF0 | RVA: 0x002A67F0 | VA: 0x006A67F0 | address: VERIFIED
// 1.1.0 FO: 0x002A5F10 | RVA: 0x002A6B10 | VA: 0x006A6B10 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
_WORD *__thiscall copy2Fields_2A67F0(_WORD *this, _DWORD *a2, _WORD *a3)
{
  *(_DWORD *)this = *a2;
  *(this + 2) = *a3;
  return this;
}

//======================================================================
// tree_buyNode_2A6830
// FO: 0x002A5C30 | RVA: 0x002A6830 | VA: 0x006A6830 | address: VERIFIED
// 1.1.0 FO: 0x002A5F50 | RVA: 0x002A6B50 | VA: 0x006A6B50 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
_DWORD *__thiscall tree_buyNode_2A6830(_DWORD *this)
{
  _DWORD *result; // eax
  _DWORD pExceptionObject[2]; // [esp+4h] [ebp-8h] BYREF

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
  *((_WORD *)result + 0xA) = 0;
  return result;
}
// 70F1D0: using guessed type void *stdext::bad_alloc::`vftable';

//======================================================================
// copy2Fields_2A68C0
// FO: 0x002A5CC0 | RVA: 0x002A68C0 | VA: 0x006A68C0 | address: VERIFIED
// 1.1.0 FO: 0x002A5FE0 | RVA: 0x002A6BE0 | VA: 0x006A6BE0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
_BYTE *__thiscall copy2Fields_2A68C0(_BYTE *this, _DWORD *a2, _BYTE *a3)
{
  *(_DWORD *)this = *a2;
  *(this + 4) = *a3;
  return this;
}

//======================================================================
// sub_2A68E0
// FO: 0x002A5CE0 | RVA: 0x002A68E0 | VA: 0x006A68E0 | address: VERIFIED
// 1.1.0 FO: 0x002A6000 | RVA: 0x002A6C00 | VA: 0x006A6C00 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
_WORD *__thiscall sub_2A68E0(_WORD *this, int a2)
{
  *(_DWORD *)this = *(_DWORD *)a2;
  *(this + 2) = *(_WORD *)(a2 + 4);
  return this;
}

//======================================================================
// sub_2A6900
// FO: 0x002A5D00 | RVA: 0x002A6900 | VA: 0x006A6900 | address: VERIFIED
// 1.1.0 FO: 0x002A6020 | RVA: 0x002A6C20 | VA: 0x006A6C20 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
int __cdecl sub_2A6900(int a1, float a2, float a3, float a4, float a5)
{
  __int128 v6; // xmm2
  __m128 v7; // xmm1
  __m128 v8; // xmm0
  __m128 v9; // [esp-20h] [ebp-2Ch]
  float v10; // [esp-10h] [ebp-1Ch]
  float v11; // [esp-Ch] [ebp-18h]
  float v12; // [esp-Ch] [ebp-18h]
  float v13; // [esp-8h] [ebp-14h]
  float v14; // [esp-8h] [ebp-14h]
  float v15; // [esp-4h] [ebp-10h]

  v15 = a2 * 0.5;
  v10 = a5 / (a4 - a5);
  v13 = cos(v15);
  v11 = v13;
  v14 = sin(v15);
  v6 = 0;
  v12 = v11 / v14;
  v9.m128_f32[0] = v12 / a3;
  v9.m128_f32[1] = v12;
  v9.m128_f32[2] = v10;
  v9.m128_f32[3] = v10 * a4;
  *(float *)&v6 = v9.m128_f32[0];
  *(_OWORD *)a1 = v6;
  *(__m128 *)(a1 + 0x10) = _mm_and_ps((__m128)xmmword_70E3B0, v9);
  v7 = _mm_shuffle_ps(v9, (__m128)xmmword_70E310, 0xEE);
  v8 = _mm_shuffle_ps((__m128)0LL, v7, 0xC0);
  *(__m128 *)(a1 + 0x20) = v8;
  *(__m128 *)(a1 + 0x30) = _mm_shuffle_ps(v8, v7, 0x90);
  return a1;
}
// 2A6C20: could not find valid save-restore pair for ebp
// 70E310: using guessed type __int128 xmmword_70E310;
// 70E3B0: using guessed type __int128 xmmword_70E3B0;

//======================================================================
// cQlocMouse::Update
// FO: 0x002A5DF0 | RVA: 0x002A69F0 | VA: 0x006A69F0 | address: VERIFIED
// 1.1.0 FO: 0x002A6110 | RVA: 0x002A6D10 | VA: 0x006A6D10 | code: same
// called by: cQloc::PadDInputRead, cQlocMouse::a_6A7380
//======================================================================
bool __thiscall cQlocMouse::Update(cQlocMouse *this)
{
  DIMOUSESTATE *p_mouseState_64; // esi
  IDirectInputDevice8A *dinput_device_60; // eax
  int v5; // eax
  int v6; // edi
  uint32_t buttonsRaw_hi_18; // eax
  uint32_t buttonsRaw_lo_1C; // ecx
  uint32_t v9; // edx
  uint32_t v10; // edi
  uint32_t v11; // eax
  uint32_t v12; // ecx
  bool v13; // zf
  int v14; // eax
  double v15; // [esp+Ch] [ebp-Ch]
  double v16; // [esp+Ch] [ebp-Ch]
  int v17; // [esp+14h] [ebp-4h]

  if ( this->deviceNeedsInit_79 )
  {
    this->mouseState_64.lX = 0;
    this->mouseState_64.lY = 0;
    this->mouseState_64.lZ = 0;
    *(_DWORD *)this->mouseState_64.rgbButtons = 0;
    this->field_74 = 0;
    this->deviceNeedsInit_79 = 0;
  }
  this->buttonIsPressed_78 = 0;
  qmemcpy(&this->prevState_30, this, sizeof(this->prevState_30));
  memset(this, 0, 0x30u);
  p_mouseState_64 = &this->mouseState_64;
  this->mouseState_64.lX = 0;
  this->mouseState_64.lY = 0;
  this->mouseState_64.lZ = 0;
  *(_DWORD *)this->mouseState_64.rgbButtons = 0;
  this->field_74 = 0;
  dinput_device_60 = this->dinput_device_60;
  if ( !dinput_device_60 )
    return 0;
  v5 = dinput_device_60->lpVtbl->GetDeviceState(dinput_device_60, 0x14, &this->mouseState_64);
  if ( v5 >= 0 )
  {
    v6 = 9;
    v17 = 8;
    do
    {
      if ( *((char *)&this->mouseState_64.lX + v6 + 3) < 0 )
      {
        this->buttonIsPressed_78 = 1;
        *(_QWORD *)&this->state_0.buttonsRaw_hi_18 |= 1LL << v6;
      }
      ++v6;
      --v17;
    }
    while ( v17 );
    this->state_0.mouse_lX = (float)p_mouseState_64->lX;
    this->state_0.mouse_lY = (float)this->mouseState_64.lY;
    this->state_0.mouse_lZ = (float)this->mouseState_64.lZ;
    cQlocMouse::AddFlagsForMovement(this);
    buttonsRaw_hi_18 = this->state_0.buttonsRaw_hi_18;
    buttonsRaw_lo_1C = this->state_0.buttonsRaw_lo_1C;
    v9 = buttonsRaw_hi_18 & ~this->prevState_30.buttonsRaw_hi_18;
    v10 = buttonsRaw_lo_1C & ~this->prevState_30.buttonsRaw_lo_1C;
    v11 = this->prevState_30.buttonsRaw_hi_18 & ~buttonsRaw_hi_18;
    v12 = this->prevState_30.buttonsRaw_lo_1C & ~buttonsRaw_lo_1C;
    v13 = !this->field_7A;
    this->state_0.buttonsPressed_hi_20 = v9;
    this->state_0.buttonsPressed_lo_24 = v10;
    this->state_0.buttonsReleased_hi_28 = v11;
    this->state_0.buttonsReleased_lo_2C = v12;
    if ( v13 )
    {
      v14 = p_mouseState_64->lX + g_mouseCursorPosX;
      g_mouseCursorPosY += this->mouseState_64.lY;
      g_mouseCursorPosX = v14;
      if ( v14 >= 0 )
      {
        if ( g_mouseCursorPosX > (unsigned int)cQlocMouse::WindowWidth() )
          g_mouseCursorPosX = cQlocMouse::WindowWidth();
      }
      else
      {
        g_mouseCursorPosX = 0;
      }
      if ( g_mouseCursorPosY >= 0 )
      {
        if ( g_mouseCursorPosY > (unsigned int)cQlocMouse::WindowHeight() )
          g_mouseCursorPosY = cQlocMouse::WindowHeight();
      }
      else
      {
        g_mouseCursorPosY = 0;
      }
      v15 = (double)g_mouseCursorPosX + (double)g_mouseCursorPosX;
      this->state_0.field_C = v15 / (double)(unsigned int)cQlocMouse::WindowWidth() - 1.0;
      v16 = (double)g_mouseCursorPosY + (double)g_mouseCursorPosY;
      this->state_0.field_10 = 1.0 - v16 / (double)(unsigned int)cQlocMouse::WindowHeight();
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
// 866CF8: using guessed type int g_mouseCursorPosX;
// 866CFC: using guessed type int g_mouseCursorPosY;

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
// 70E230: using guessed type __int128 xmmword_70E230;
// 70E250: using guessed type __int128 xmmword_70E250;
// 70E270: using guessed type __int128 xmmword_70E270;
// 70E290: using guessed type __int128 xmmword_70E290;
// 70E310: using guessed type __int128 xmmword_70E310;
// 70E3B0: using guessed type __int128 xmmword_70E3B0;
// 82CF84: using guessed type float g_InternalLetterboxHeight;
// CED9F0: using guessed type int dwBackBufferWidth;
// CEDA98: using guessed type int dwBackBufferHeight;

//======================================================================
// cQlocMouse::a_6A7380
// FO: 0x002A6460 | RVA: 0x002A7060 | VA: 0x006A7060 | address: VERIFIED
// 1.1.0 FO: 0x002A6780 | RVA: 0x002A7380 | VA: 0x006A7380 | code: same
// called by: cQloc::a_966210
//======================================================================
__int64 __thiscall cQlocMouse::a_6A7380(cQlocMouse *this)
{
  cQlocMouse::Update(this);
  return *(_QWORD *)&this->state_0.buttonsPressed_hi_20 & ~*(_QWORD *)&this->prevState_30.buttonsRaw_hi_18;
}

//======================================================================
// string_cstr_2A7080
// FO: 0x002A6480 | RVA: 0x002A7080 | VA: 0x006A7080 | address: VERIFIED
// 1.1.0 FO: 0x002A67A0 | RVA: 0x002A73A0 | VA: 0x006A73A0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
_DWORD *__thiscall string_cstr_2A7080(_DWORD *this)
{
  _DWORD *result; // eax

  result = this;
  if ( *(this + 5) >= 0x10u )
    return (_DWORD *)*this;
  return result;
}

//======================================================================
// clear2Fields_2A7090
// FO: 0x002A6490 | RVA: 0x002A7090 | VA: 0x006A7090 | address: VERIFIED
// 1.1.0 FO: 0x002A67B0 | RVA: 0x002A73B0 | VA: 0x006A73B0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
float *__thiscall clear2Fields_2A7090(float *this)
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
//======================================================================
_DWORD *__thiscall clear3Fields_2A70C0(_DWORD *this, int a2)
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
//======================================================================
_DWORD *__thiscall clear3Fields_2A70E0(_DWORD *this, int a2)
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
int __cdecl ptr_plus_0xC_2A7100(int a1)
{
  return a1 + 0xC;
}

//======================================================================
// clear3Fields_2A7110
// FO: 0x002A6510 | RVA: 0x002A7110 | VA: 0x006A7110 | address: VERIFIED
// 1.1.0 FO: 0x002A6830 | RVA: 0x002A7430 | VA: 0x006A7430 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
_DWORD *__thiscall clear3Fields_2A7110(_DWORD *this, int a2)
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
//======================================================================
int __thiscall ptr_plus_0xC_2A7130(_DWORD *this)
{
  return *this + 0xC;
}

//======================================================================
// rbTree_find_or_step_2A7140
// FO: 0x002A6540 | RVA: 0x002A7140 | VA: 0x006A7140 | address: VERIFIED
// 1.1.0 FO: 0x002A6860 | RVA: 0x002A7460 | VA: 0x006A7460 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int *__thiscall rbTree_find_or_step_2A7140(_DWORD *this, _DWORD *a2)
{
  int *result; // eax
  int v3; // ecx

  result = (int *)*(this + 1);
  v3 = result[1];
  while ( !*(_BYTE *)(v3 + 0x15) )
  {
    if ( *(_DWORD *)(v3 + 0xC) >= *a2 )
    {
      result = (int *)v3;
      v3 = *(_DWORD *)v3;
    }
    else
    {
      v3 = *(_DWORD *)(v3 + 8);
    }
  }
  return result;
}

//======================================================================
// THIS_PTR_ADDR_2A74A0
// FO: 0x002A6580 | RVA: 0x002A7180 | VA: 0x006A7180 | address: VERIFIED
// 1.1.0 FO: 0x002A68A0 | RVA: 0x002A74A0 | VA: 0x006A74A0 | code: same
// called by: nobody found
//======================================================================
void *__thiscall THIS_PTR_ADDR_2A74A0(void *this, int a2, int a3)
{
  return this;
}

//======================================================================
// copy2Fields_2A7190
// FO: 0x002A6590 | RVA: 0x002A7190 | VA: 0x006A7190 | address: VERIFIED
// 1.1.0 FO: 0x002A68B0 | RVA: 0x002A74B0 | VA: 0x006A74B0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
_WORD *__thiscall copy2Fields_2A7190(_WORD *this, _DWORD *a2, _WORD *a3)
{
  *(_DWORD *)this = *a2;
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
//======================================================================
_BYTE *__thiscall copy2Fields_2A71C0(_BYTE *this, _DWORD *a2, _BYTE *a3)
{
  *(_DWORD *)this = *a2;
  *(this + 4) = *a3;
  return this;
}

//======================================================================
// call_BinaryTree_GetNext_2A71E0
// FO: 0x002A65E0 | RVA: 0x002A71E0 | VA: 0x006A71E0 | address: VERIFIED
// 1.1.0 FO: 0x002A6900 | RVA: 0x002A7500 | VA: 0x006A7500 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int *__thiscall call_BinaryTree_GetNext_2A71E0(int *this)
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
//======================================================================
float *__thiscall copy2Fields_2A71F0(float *this, float *a2, float *a3)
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
//======================================================================
_BYTE *__thiscall copy2Fields_2A7210(_BYTE *this, _DWORD *a2, _BYTE *a3)
{
  *(_DWORD *)this = *a2;
  *(this + 4) = *a3;
  return this;
}

//======================================================================
// sub_2A7230
// FO: 0x002A6630 | RVA: 0x002A7230 | VA: 0x006A7230 | address: VERIFIED
// 1.1.0 FO: 0x002A6950 | RVA: 0x002A7550 | VA: 0x006A7550 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
_WORD *__thiscall sub_2A7230(_WORD *this, int a2)
{
  *(_DWORD *)this = *(_DWORD *)a2;
  *(this + 2) = *(_WORD *)(a2 + 4);
  return this;
}

//======================================================================
// ptr_plus_0xC_2A7290
// FO: 0x002A6690 | RVA: 0x002A7290 | VA: 0x006A7290 | address: VERIFIED
// 1.1.0 FO: 0x002A69B0 | RVA: 0x002A75B0 | VA: 0x006A75B0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int __thiscall ptr_plus_0xC_2A7290(_DWORD *this)
{
  return *this + 0xC;
}

//======================================================================
// tree_buyNode_2A72A0
// FO: 0x002A66A0 | RVA: 0x002A72A0 | VA: 0x006A72A0 | address: VERIFIED
// 1.1.0 FO: 0x002A69C0 | RVA: 0x002A75C0 | VA: 0x006A75C0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
_DWORD *__thiscall tree_buyNode_2A72A0(_DWORD *this, int a2, int a3)
{
  _DWORD *v4; // eax
  _DWORD pExceptionObject[2]; // [esp+4h] [ebp-8h] BYREF

  *(this + 2) = 0;
  v4 = malloc(0x18u);
  if ( !v4 )
  {
    pExceptionObject[1] = "bad allocation";
    pExceptionObject[0] = &stdext::bad_alloc::`vftable';
    _CxxThrowException(pExceptionObject, (_ThrowInfo *)&_TI2_AVbad_alloc_stdext__);
  }
  *(this + 1) = v4;
  *v4 = v4;
  *(_DWORD *)(*(this + 1) + 4) = *(this + 1);
  *(_DWORD *)(*(this + 1) + 8) = *(this + 1);
  *(_BYTE *)(*(this + 1) + 0x14) = 1;
  *(_BYTE *)(*(this + 1) + 0x15) = 1;
  return this;
}
// 70F1D0: using guessed type void *stdext::bad_alloc::`vftable';

//======================================================================
// copy2Fields_2A7320
// FO: 0x002A6720 | RVA: 0x002A7320 | VA: 0x006A7320 | address: VERIFIED
// 1.1.0 FO: 0x002A6A40 | RVA: 0x002A7640 | VA: 0x006A7640 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
float *__thiscall copy2Fields_2A7320(float *this, float *a2)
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
//======================================================================
_DWORD *__thiscall InsertRedBlackTreeNodeAlt(unsigned int *this, _DWORD *a2, char a3, _DWORD *a4, void *Block)
{
  unsigned int v5; // eax
  void *v6; // edi
  _DWORD *v7; // edx
  _DWORD *v8; // edx
  int v9; // edx
  _DWORD *v10; // eax
  int v11; // edx
  int *v12; // esi
  int v13; // esi
  _DWORD *v14; // edx
  int v15; // esi
  _DWORD *v16; // esi
  _DWORD *v17; // edx
  _DWORD *v18; // esi
  int v19; // edi
  int v20; // edi
  _DWORD *v21; // edi
  int v22; // esi
  _DWORD *v23; // edx
  int v24; // esi
  int v25; // esi
  _DWORD *v26; // esi
  int v27; // edi
  _DWORD *v28; // edi
  int v29; // ecx

  v5 = *(this + 2);
  if ( v5 >= 0xFFFFFFE )
  {
    free(Block);
    std::_Xlength_error("map/set<T> too long");
  }
  *(this + 2) = v5 + 1;
  v6 = Block;
  *((_DWORD *)Block + 1) = a4;
  v7 = (_DWORD *)*(this + 1);
  if ( a4 == v7 )
  {
    v7[1] = Block;
    *(_DWORD *)*(this + 1) = Block;
    *(_DWORD *)(*(this + 1) + 8) = Block;
  }
  else if ( a3 )
  {
    *a4 = Block;
    v8 = (_DWORD *)*(this + 1);
    if ( a4 == (_DWORD *)*v8 )
      *v8 = Block;
  }
  else
  {
    a4[2] = Block;
    v9 = *(this + 1);
    if ( a4 == *(_DWORD **)(v9 + 8) )
      *(_DWORD *)(v9 + 8) = Block;
  }
  v10 = Block;
  if ( !*(_BYTE *)(*((_DWORD *)Block + 1) + 0x14) )
  {
    do
    {
      v11 = v10[1];
      v12 = *(int **)(v11 + 4);
      if ( v11 == *v12 )
      {
        v13 = v12[2];
        if ( *(_BYTE *)(v13 + 0x14) )
        {
          if ( v10 == *(_DWORD **)(v11 + 8) )
          {
            v10 = (_DWORD *)v10[1];
            v14 = *(_DWORD **)(v11 + 8);
            v10[2] = *v14;
            if ( !*(_BYTE *)(*v14 + 0x15) )
              *(_DWORD *)(*v14 + 4) = v10;
            v14[1] = v10[1];
            v15 = *(this + 1);
            if ( v10 == *(_DWORD **)(v15 + 4) )
            {
              *(_DWORD *)(v15 + 4) = v14;
            }
            else
            {
              v16 = (_DWORD *)v10[1];
              if ( v10 == (_DWORD *)*v16 )
                *v16 = v14;
              else
                v16[2] = v14;
            }
            *v14 = v10;
            v10[1] = v14;
          }
          *(_BYTE *)(v10[1] + 0x14) = 1;
          *(_BYTE *)(*(_DWORD *)(v10[1] + 4) + 0x14) = 0;
          v17 = *(_DWORD **)(v10[1] + 4);
          v18 = (_DWORD *)*v17;
          *v17 = *(_DWORD *)(*v17 + 8);
          v19 = v18[2];
          if ( !*(_BYTE *)(v19 + 0x15) )
            *(_DWORD *)(v19 + 4) = v17;
          v18[1] = v17[1];
          v20 = *(this + 1);
          if ( v17 == *(_DWORD **)(v20 + 4) )
          {
            *(_DWORD *)(v20 + 4) = v18;
            v18[2] = v17;
          }
          else
          {
            v21 = (_DWORD *)v17[1];
            if ( v17 == (_DWORD *)v21[2] )
              v21[2] = v18;
            else
              *v21 = v18;
            v18[2] = v17;
          }
LABEL_50:
          v6 = Block;
          v17[1] = v18;
          continue;
        }
        *(_BYTE *)(v11 + 0x14) = 1;
        *(_BYTE *)(v13 + 0x14) = 1;
        *(_BYTE *)(*(_DWORD *)(v10[1] + 4) + 0x14) = 0;
        v10 = *(_DWORD **)(v10[1] + 4);
      }
      else
      {
        v22 = *v12;
        if ( *(_BYTE *)(v22 + 0x14) )
        {
          if ( v10 == *(_DWORD **)v11 )
          {
            v10 = (_DWORD *)v10[1];
            v23 = *(_DWORD **)v11;
            *v10 = v23[2];
            v24 = v23[2];
            if ( !*(_BYTE *)(v24 + 0x15) )
              *(_DWORD *)(v24 + 4) = v10;
            v23[1] = v10[1];
            v25 = *(this + 1);
            if ( v10 == *(_DWORD **)(v25 + 4) )
            {
              *(_DWORD *)(v25 + 4) = v23;
            }
            else
            {
              v26 = (_DWORD *)v10[1];
              if ( v10 == (_DWORD *)v26[2] )
                v26[2] = v23;
              else
                *v26 = v23;
            }
            v23[2] = v10;
            v10[1] = v23;
          }
          *(_BYTE *)(v10[1] + 0x14) = 1;
          *(_BYTE *)(*(_DWORD *)(v10[1] + 4) + 0x14) = 0;
          v17 = *(_DWORD **)(v10[1] + 4);
          v18 = (_DWORD *)v17[2];
          v17[2] = *v18;
          if ( !*(_BYTE *)(*v18 + 0x15) )
            *(_DWORD *)(*v18 + 4) = v17;
          v18[1] = v17[1];
          v27 = *(this + 1);
          if ( v17 == *(_DWORD **)(v27 + 4) )
          {
            *(_DWORD *)(v27 + 4) = v18;
          }
          else
          {
            v28 = (_DWORD *)v17[1];
            if ( v17 == (_DWORD *)*v28 )
              *v28 = v18;
            else
              v28[2] = v18;
          }
          *v18 = v17;
          goto LABEL_50;
        }
        *(_BYTE *)(v11 + 0x14) = 1;
        *(_BYTE *)(v22 + 0x14) = 1;
        *(_BYTE *)(*(_DWORD *)(v10[1] + 4) + 0x14) = 0;
        v10 = *(_DWORD **)(v10[1] + 4);
      }
    }
    while ( !*(_BYTE *)(v10[1] + 0x14) );
  }
  v29 = *(_DWORD *)(*(this + 1) + 4);
  *a2 = v6;
  *(_BYTE *)(v29 + 0x14) = 1;
  return a2;
}

//======================================================================
// copy2Fields_2A75F0
// FO: 0x002A69F0 | RVA: 0x002A75F0 | VA: 0x006A75F0 | address: VERIFIED
// 1.1.0 FO: 0x002A6D10 | RVA: 0x002A7910 | VA: 0x006A7910 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
_BYTE *__thiscall copy2Fields_2A75F0(_BYTE *this, _DWORD *a2, _BYTE *a3)
{
  *(_DWORD *)this = *a2;
  *(this + 4) = *a3;
  return this;
}

//======================================================================
// call_BinaryTree_GetNext_2A7610
// FO: 0x002A6A10 | RVA: 0x002A7610 | VA: 0x006A7610 | address: VERIFIED
// 1.1.0 FO: 0x002A6D30 | RVA: 0x002A7930 | VA: 0x006A7930 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int *__thiscall call_BinaryTree_GetNext_2A7610(int *this)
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
//======================================================================
int __stdcall sub_2A7620(int a1, int a2)
{
  int result; // eax

  result = a1;
  if ( a1 )
  {
    *(_DWORD *)a1 = *(_DWORD *)a2;
    *(_WORD *)(a1 + 4) = *(_WORD *)(a2 + 4);
  }
  return result;
}

//======================================================================
// tree_buyNode_2A7650
// FO: 0x002A6A50 | RVA: 0x002A7650 | VA: 0x006A7650 | address: VERIFIED
// 1.1.0 FO: 0x002A6D70 | RVA: 0x002A7970 | VA: 0x006A7970 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
_DWORD *__thiscall tree_buyNode_2A7650(_DWORD *this, int a2, int a3)
{
  _DWORD *v4; // eax
  _DWORD pExceptionObject[2]; // [esp+4h] [ebp-8h] BYREF

  *(this + 2) = 0;
  v4 = malloc(0x18u);
  if ( !v4 )
  {
    pExceptionObject[1] = "bad allocation";
    pExceptionObject[0] = &stdext::bad_alloc::`vftable';
    _CxxThrowException(pExceptionObject, (_ThrowInfo *)&_TI2_AVbad_alloc_stdext__);
  }
  *(this + 1) = v4;
  *v4 = v4;
  *(_DWORD *)(*(this + 1) + 4) = *(this + 1);
  *(_DWORD *)(*(this + 1) + 8) = *(this + 1);
  *(_BYTE *)(*(this + 1) + 0x14) = 1;
  *(_BYTE *)(*(this + 1) + 0x15) = 1;
  return this;
}
// 70F1D0: using guessed type void *stdext::bad_alloc::`vftable';

//======================================================================
// rbTree_find_or_step_2A76D0
// FO: 0x002A6AD0 | RVA: 0x002A76D0 | VA: 0x006A76D0 | address: VERIFIED
// 1.1.0 FO: 0x002A6DF0 | RVA: 0x002A79F0 | VA: 0x006A79F0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
_DWORD *__thiscall rbTree_find_or_step_2A76D0(_DWORD *this, _DWORD *a2, _DWORD *a3)
{
  int *v3; // ecx
  int *v4; // eax

  v3 = (int *)*(this + 1);
  v4 = (int *)v3[1];
  while ( !*((_BYTE *)v4 + 0x15) )
  {
    if ( (unsigned int)v4[3] >= *a3 )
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
//======================================================================
int *__thiscall std::string::assign(int *this, int *a2, unsigned int a3, size_t a4)
{
  int *v5; // ecx
  unsigned int v6; // edi
  unsigned int v7; // edi
  unsigned int v9; // eax
  int *v10; // eax
  bool v11; // cf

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
    if ( (unsigned int)v5[5] >= 0x10 )
      v5 = (int *)*v5;
    if ( (unsigned int)*(this + 5) < 0x10 )
      v10 = this;
    else
      v10 = (int *)*this;
    memcpy(v10, (char *)v5 + a3, v7);
    v11 = (unsigned int)*(this + 5) < 0x10;
    *(this + 4) = v7;
    if ( !v11 )
    {
      *(_BYTE *)(*this + v7) = 0;
      return this;
    }
    *((_BYTE *)this + v7) = 0;
    return this;
  }
  if ( v7 )
    goto LABEL_11;
  *(this + 4) = 0;
  if ( v9 < 0x10 )
    *(_BYTE *)this = 0;
  else
    *(_BYTE *)*this = 0;
  return this;
}

//======================================================================
// Insert_Or_Find_RedBlack_Tree_Node
// FO: 0x002A6C30 | RVA: 0x002A7830 | VA: 0x006A7830 | address: VERIFIED
// 1.1.0 FO: 0x002A6F50 | RVA: 0x002A7B50 | VA: 0x006A7B50 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: uses_Tree_Operations_2A7E50_Insert_Or_Find_RedBlack_T_2A7C00, vector_insertN_2A7C30
//======================================================================
int __thiscall Insert_Or_Find_RedBlack_Tree_Node(_DWORD *this, int a2, _DWORD *Block, _DWORD *a4)
{
  _DWORD *v4; // edx
  _DWORD *v6; // ecx
  int *v7; // eax
  _DWORD *v8; // esi
  bool v9; // cl
  unsigned int v10; // edi
  _DWORD *v11; // edi
  int v12; // edx
  int result; // eax
  int v14; // ecx
  char v15; // [esp+Ch] [ebp-4h]

  v4 = Block;
  v6 = (_DWORD *)this[1];
  v7 = (int *)v6[1];
  v8 = v6;
  v9 = 1;
  v15 = 1;
  if ( !*((_BYTE *)v7 + 0x15) )
  {
    v10 = Block[3];
    do
    {
      v8 = v7;
      if ( (_BYTE)a4 )
        v9 = v7[3] >= v10;
      else
        v9 = v10 < v7[3];
      v15 = v9;
      if ( v9 )
        v7 = (int *)*v7;
      else
        v7 = (int *)v7[2];
    }
    while ( !*((_BYTE *)v7 + 0x15) );
  }
  v11 = v8;
  a4 = v8;
  if ( v9 )
  {
    if ( v8 == *(_DWORD **)this[1] )
    {
      v12 = *InsertRedBlackTreeNodeAlt(this, &a4, 1, v8, Block);
      result = a2;
      *(_DWORD *)a2 = v12;
      *(_BYTE *)(a2 + 4) = 1;
      return result;
    }
    BinaryTree_GetNext((int *)&a4);
    v11 = a4;
    v4 = Block;
  }
  if ( v11[3] >= v4[3] )
  {
    free(v4);
    result = a2;
    *(_DWORD *)a2 = v11;
    *(_BYTE *)(a2 + 4) = 0;
  }
  else
  {
    v14 = *InsertRedBlackTreeNodeAlt(this, &a4, v15, v8, v4);
    result = a2;
    *(_DWORD *)a2 = v14;
    *(_BYTE *)(a2 + 4) = 1;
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
int __cdecl sub_2A7940(int a1, int a2, int a3)
{
  int result; // eax

  result = a2;
  if ( a2 )
  {
    *(_DWORD *)a2 = *(_DWORD *)a3;
    *(_WORD *)(a2 + 4) = *(_WORD *)(a3 + 4);
  }
  return result;
}

//======================================================================
// rbTree_find_or_step_2A7970
// FO: 0x002A6D70 | RVA: 0x002A7970 | VA: 0x006A7970 | address: VERIFIED
// 1.1.0 FO: 0x002A7090 | RVA: 0x002A7C90 | VA: 0x006A7C90 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int **__thiscall rbTree_find_or_step_2A7970(int **this, int **a2, _DWORD *a3)
{
  int *v3; // edx
  int v4; // eax

  v3 = *(this + 1);
  v4 = v3[1];
  while ( !*(_BYTE *)(v4 + 0x15) )
  {
    if ( *(_DWORD *)(v4 + 0xC) >= *a3 )
    {
      v3 = (int *)v4;
      v4 = *(_DWORD *)v4;
    }
    else
    {
      v4 = *(_DWORD *)(v4 + 8);
    }
  }
  if ( v3 == *(this + 1) || *a3 < (unsigned int)v3[3] )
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
//======================================================================
int *__thiscall std::string::assign(int *this, char *Src, size_t Size)
{
  unsigned int v4; // ecx
  int *v5; // eax
  int *v6; // eax
  size_t v8; // eax
  int *v9; // eax
  bool v10; // cf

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
          return std::string::assign(this, this, (unsigned int)&Src[-*this], Size);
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
    if ( (unsigned int)*(this + 5) < 0x10 )
      v9 = this;
    else
      v9 = (int *)*this;
    memcpy(v9, Src, Size);
    v10 = (unsigned int)*(this + 5) < 0x10;
    *(this + 4) = Size;
    if ( !v10 )
    {
      *(_BYTE *)(*this + Size) = 0;
      return this;
    }
    *((_BYTE *)this + Size) = 0;
    return this;
  }
  if ( Size )
    goto LABEL_17;
  *(this + 4) = 0;
  if ( v8 < 0x10 )
    *(_BYTE *)this = 0;
  else
    *(_BYTE *)*this = 0;
  return this;
}

//======================================================================
// Tree_Operations_2A7E50
// FO: 0x002A6F30 | RVA: 0x002A7B30 | VA: 0x006A7B30 | address: VERIFIED
// 1.1.0 FO: 0x002A7250 | RVA: 0x002A7E50 | VA: 0x006A7E50 | code: same
// called by: uses_Tree_Operations_2A7E50_Insert_Or_Find_RedBlack_T_2A7C00
//======================================================================
_DWORD *__thiscall Tree_Operations_2A7E50(_DWORD *this, int a2)
{
  _DWORD *result; // eax
  _DWORD pExceptionObject[2]; // [esp+4h] [ebp-8h] BYREF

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
  *((_WORD *)result + 0xA) = 0;
  if ( result != (_DWORD *)0xFFFFFFF4 )
  {
    result[3] = *(_DWORD *)a2;
    *((_WORD *)result + 8) = *(_WORD *)(a2 + 4);
  }
  return result;
}
// 70F1D0: using guessed type void *stdext::bad_alloc::`vftable';

//======================================================================
// call_std_string_append_2A7BB0
// FO: 0x002A6FB0 | RVA: 0x002A7BB0 | VA: 0x006A7BB0 | address: VERIFIED
// 1.1.0 FO: 0x002A72D0 | RVA: 0x002A7ED0 | VA: 0x006A7ED0 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int *__thiscall call_std_string_append_2A7BB0(int *this, char a2)
{
  return std::string::append(this, 1u, a2);
}

//======================================================================
// uses_std_string_assign_strlen_2A7BD0
// FO: 0x002A6FD0 | RVA: 0x002A7BD0 | VA: 0x006A7BD0 | address: VERIFIED
// 1.1.0 FO: 0x002A72F0 | RVA: 0x002A7EF0 | VA: 0x006A7EF0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int *__thiscall uses_std_string_assign_strlen_2A7BD0(int *this, char *Src)
{
  return std::string::assign(this, Src, strlen(Src));
}

//======================================================================
// uses_Tree_Operations_2A7E50_Insert_Or_Find_RedBlack_T_2A7C00
// FO: 0x002A7000 | RVA: 0x002A7C00 | VA: 0x006A7C00 | address: VERIFIED
// 1.1.0 FO: 0x002A7320 | RVA: 0x002A7F20 | VA: 0x006A7F20 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int __thiscall uses_Tree_Operations_2A7E50_Insert_Or_Find_RedBlack_T_2A7C00(_DWORD *this, int a2, int a3)
{
  _DWORD *v4; // eax

  v4 = Tree_Operations_2A7E50(this, a3);
  Insert_Or_Find_RedBlack_Tree_Node(this, a2, v4, 0);
  return a2;
}

//======================================================================
// vector_insertN_2A7C30
// FO: 0x002A7030 | RVA: 0x002A7C30 | VA: 0x006A7C30 | address: LIKELY
// 1.1.0 FO: 0x002A7350 | RVA: 0x002A7F50 | VA: 0x006A7F50 | code: changed
// name: GUESS (was unnamed in the original listing)
// called by: InitializeTitleMessageText_2DE910, cQlocMessageText::a_6C2590, cQlocMessageText::renderTextWithBounds
//======================================================================
__int16 __thiscall vector_insertN_2A7C30(_DWORD *this, int *a2, int a3)
{
  _DWORD *v3; // edi
  unsigned __int16 i; // si
  _DWORD *v5; // eax
  unsigned __int16 v6; // si
  _DWORD *v7; // eax
  unsigned __int16 j; // si
  _DWORD *v9; // eax
  unsigned __int16 v10; // si
  _DWORD *v11; // eax
  unsigned __int16 v12; // si
  _DWORD *v13; // eax
  unsigned __int16 v14; // si
  _DWORD *v15; // eax
  _DWORD *v16; // eax
  uint8_t language_8; // al
  int *v18; // ecx
  int v19; // eax
  int *v20; // edx
  int *v21; // eax
  bool v22; // zf
  int *v23; // ecx
  int v24; // eax
  int *v25; // edx
  int v26; // eax
  int **v27; // eax
  int v29[2]; // [esp+8h] [ebp-1Ch] BYREF
  int v30; // [esp+10h] [ebp-14h]
  _DWORD pExceptionObject[2]; // [esp+18h] [ebp-Ch] BYREF
  _DWORD *v32; // [esp+20h] [ebp-4h]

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
        v5 = malloc(0x18u);
        if ( !v5 )
          goto LABEL_36;
        *v5 = v3[0x61];
        v5[1] = v3[0x61];
        v5[2] = v3[0x61];
        *((_WORD *)v5 + 0xA) = 0;
        if ( v5 != (_DWORD *)0xFFFFFFF4 )
        {
          v5[3] = v30;
          *((_WORD *)v5 + 8) = i;
        }
        Insert_Or_Find_RedBlack_Tree_Node(v3 + 0x60, (int)v29, v5, 0);
      }
      v6 = 0;
      while ( 1 )
      {
        v30 = dword_80FAD8[v6];
        v7 = malloc(0x18u);
        if ( !v7 )
          break;
        *v7 = v3[0x65];
        v7[1] = v3[0x65];
        v7[2] = v3[0x65];
        *((_WORD *)v7 + 0xA) = 0;
        if ( v7 != (_DWORD *)0xFFFFFFF4 )
        {
          v7[3] = v30;
          *((_WORD *)v7 + 8) = v6;
        }
        Insert_Or_Find_RedBlack_Tree_Node(v3 + 0x64, (int)v29, v7, 0);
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
        v9 = malloc(0x18u);
        if ( !v9 )
          goto LABEL_36;
        *v9 = v3[0x61];
        v9[1] = v3[0x61];
        v9[2] = v3[0x61];
        *((_WORD *)v9 + 0xA) = 0;
        if ( v9 != (_DWORD *)0xFFFFFFF4 )
        {
          v9[3] = v30;
          *((_WORD *)v9 + 8) = j;
        }
        Insert_Or_Find_RedBlack_Tree_Node(v3 + 0x60, (int)v29, v9, 0);
      }
      v3 = v32;
      v10 = 0;
      do
      {
        v30 = dword_80E6D8[v10];
        v11 = malloc(0x18u);
        if ( !v11 )
          goto LABEL_36;
        *v11 = v3[0x65];
        v11[1] = v3[0x65];
        v11[2] = v3[0x65];
        *((_WORD *)v11 + 0xA) = 0;
        if ( v11 != (_DWORD *)0xFFFFFFF4 )
        {
          v11[3] = v30;
          *((_WORD *)v11 + 8) = v10;
        }
        Insert_Or_Find_RedBlack_Tree_Node(v3 + 0x64, (int)v29, v11, 0);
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
        v13 = malloc(0x18u);
        if ( !v13 )
          goto LABEL_36;
        *v13 = v3[0x61];
        v13[1] = v3[0x61];
        v13[2] = v3[0x61];
        *((_WORD *)v13 + 0xA) = 0;
        if ( v13 != (_DWORD *)0xFFFFFFF4 )
        {
          v13[3] = v30;
          *((_WORD *)v13 + 8) = v12;
        }
        Insert_Or_Find_RedBlack_Tree_Node(v3 + 0x60, (int)v29, v13, 0);
        ++v12;
      }
      while ( v12 < 0x36Bu );
      v3 = v32;
      v14 = 0;
      while ( 1 )
      {
        v30 = dword_80D2F8[v14];
        v15 = malloc(0x18u);
        if ( !v15 )
          goto LABEL_36;
        *v15 = v3[0x65];
        v15[1] = v3[0x65];
        v15[2] = v3[0x65];
        *((_WORD *)v15 + 0xA) = 0;
        if ( v15 != (_DWORD *)0xFFFFFFF4 )
        {
          v15[3] = v30;
          *((_WORD *)v15 + 8) = v14;
        }
        Insert_Or_Find_RedBlack_Tree_Node(v3 + 0x64, (int)v29, v15, 0);
        if ( ++v14 >= 0xB8u )
          goto LABEL_43;
      }
    }
    dword_80CDA0 = 0x10;
    do
    {
      v30 = dword_80CE18[v12];
      v16 = malloc(0x18u);
      if ( !v16 )
        goto LABEL_36;
      *v16 = v3[0x61];
      v16[1] = v3[0x61];
      v16[2] = v3[0x61];
      *((_WORD *)v16 + 0xA) = 0;
      if ( v16 != (_DWORD *)0xFFFFFFF4 )
      {
        v16[3] = v30;
        *((_WORD *)v16 + 8) = v12;
      }
      Insert_Or_Find_RedBlack_Tree_Node(v3 + 0x60, (int)v29, v16, 0);
      ++v12;
    }
    while ( v12 < 0x104u );
    v3 = v32;
  }
LABEL_43:
  if ( a3 == 1 && ((language_8 = pSys->language_8) == 0 || language_8 == 7 || language_8 == 6) )
  {
    v18 = (int *)v3[0x65];
    v19 = v18[1];
    v20 = a2;
    while ( !*(_BYTE *)(v19 + 0x15) )
    {
      if ( *(_DWORD *)(v19 + 0xC) >= (unsigned int)a2 )
      {
        v18 = (int *)v19;
        v19 = *(_DWORD *)v19;
      }
      else
      {
        v19 = *(_DWORD *)(v19 + 8);
      }
    }
    v21 = (int *)v3[0x65];
    a2 = v18;
    if ( v18 == v21 || (unsigned int)v20 < v18[3] )
    {
      a3 = (int)v21;
      v22 = v21 == (int *)v3[0x65];
    }
    else
    {
      v21 = a2;
      v22 = a2 == (int *)v3[0x65];
    }
  }
  else
  {
    v23 = (int *)v3[0x61];
    v24 = v23[1];
    v25 = a2;
    while ( !*(_BYTE *)(v24 + 0x15) )
    {
      if ( *(_DWORD *)(v24 + 0xC) >= (unsigned int)a2 )
      {
        v23 = (int *)v24;
        v24 = *(_DWORD *)v24;
      }
      else
      {
        v24 = *(_DWORD *)(v24 + 8);
      }
    }
    v26 = v3[0x61];
    a2 = v23;
    if ( v23 == (int *)v26 || (unsigned int)v25 < v23[3] )
    {
      a3 = v26;
      v27 = (int **)&a3;
    }
    else
    {
      v27 = &a2;
    }
    v21 = *v27;
    v22 = v21 == (int *)v3[0x61];
  }
  if ( v22 )
    return 0;
  else
    return *((_WORD *)v21 + 8);
}
// 70F1D0: using guessed type void *stdext::bad_alloc::`vftable';
// 80CDA0: using guessed type int dword_80CDA0;
// 80CE18: using guessed type int dword_80CE18[312];
// 80D2F8: using guessed type int dword_80D2F8[222];
// 80D670: using guessed type int dword_80D670[1050];
// 80E6D8: using guessed type int dword_80E6D8[222];
// 80EA50: using guessed type int dword_80EA50[1058];
// 80FAD8: using guessed type int dword_80FAD8[228];
// 80FE68: using guessed type int dword_80FE68[1220];

//======================================================================
// std::string::string
// FO: 0x002A7350 | RVA: 0x002A7F50 | VA: 0x006A7F50 | address: VERIFIED
// 1.1.0 FO: 0x002A78D0 | RVA: 0x002A84D0 | VA: 0x006A84D0 | code: same
// called by: std__System_error_category_vf0_66A943
//======================================================================
int *__thiscall std::string::string(int *this, char *Src)
{
  *(this + 5) = 0xF;
  *(this + 4) = 0;
  *(_BYTE *)this = 0;
  std::string::assign(this, Src, strlen(Src));
  return this;
}

//======================================================================
// ConstructRedBlackTree
// FO: 0x002A73A0 | RVA: 0x002A7FA0 | VA: 0x006A7FA0 | address: VERIFIED
// 1.1.0 FO: 0x002A7920 | RVA: 0x002A8520 | VA: 0x006A8520 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: cQlocMessageText::cQlocMessageText
//======================================================================
_DWORD *__thiscall ConstructRedBlackTree(_DWORD *this)
{
  _DWORD *v2; // eax
  _DWORD pExceptionObject[2]; // [esp+4h] [ebp-8h] BYREF

  this[2] = 0;
  v2 = malloc(0x18u);
  if ( !v2 )
  {
    pExceptionObject[1] = "bad allocation";
    pExceptionObject[0] = &stdext::bad_alloc::`vftable';
    _CxxThrowException(pExceptionObject, (_ThrowInfo *)&_TI2_AVbad_alloc_stdext__);
  }
  this[1] = v2;
  *v2 = v2;
  *(_DWORD *)(this[1] + 4) = this[1];
  *(_DWORD *)(this[1] + 8) = this[1];
  *(_BYTE *)(this[1] + 0x14) = 1;
  *(_BYTE *)(this[1] + 0x15) = 1;
  return this;
}
// 70F1D0: using guessed type void *stdext::bad_alloc::`vftable';

//======================================================================
// std::string::construct
// FO: 0x002A7420 | RVA: 0x002A8020 | VA: 0x006A8020 | address: VERIFIED
// 1.1.0 FO: 0x002A79A0 | RVA: 0x002A85A0 | VA: 0x006A85A0 | code: same
// called by: InitializeTitleMessageText_2DE910, cQlocMessageText::a_6C2590, cQlocMessageText::renderTextWithBounds
//======================================================================
int __stdcall std::string::construct(char **str)
{
  int v1; // esi
  char *v2; // edx
  unsigned int v4; // edi
  int v5; // esi
  unsigned int v6; // eax
  char v7; // al
  const char *v8; // eax
  int v9; // edx
  int v10; // edx
  char v11[4]; // [esp+8h] [ebp-24h]
  char v12; // [esp+8h] [ebp-24h]
  char v13; // [esp+8h] [ebp-24h]
  char *String[4]; // [esp+Ch] [ebp-20h] BYREF
  int v15; // [esp+1Ch] [ebp-10h]
  unsigned int v16; // [esp+20h] [ebp-Ch]

  v1 = **str;
  v2 = *str + 1;
  *(_DWORD *)v11 = v2;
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
      *str = (char *)++*(_DWORD *)v11;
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
      operator delete((_DWORD *)String[0]);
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
  cQlocMessageText *result; // eax
  cQlocMessageText *v1; // eax

  result = gQlocText;
  if ( !gQlocText )
  {
    v1 = (cQlocMessageText *)malloc(0x1B0u);
    if ( v1 )
    {
      result = cQlocMessageText::cQlocMessageText(v1);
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
// 70E230: using guessed type __int128 xmmword_70E230;
// 70E250: using guessed type __int128 xmmword_70E250;
// 70E270: using guessed type __int128 xmmword_70E270;
// 70E290: using guessed type __int128 xmmword_70E290;
// 82CF84: using guessed type float g_InternalLetterboxHeight;
// CED9F0: using guessed type int dwBackBufferWidth;
// CEDA98: using guessed type int dwBackBufferHeight;

