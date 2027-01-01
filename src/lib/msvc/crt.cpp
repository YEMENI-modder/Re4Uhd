// lib/msvc/crt.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 83 | FO 0x0066B63D .. 0x0069C9F0

#include "bio4.h"

// ---- Globals used only by this file ----
_UNKNOWN unk_7F10B8; // weak | EXE VA 0x00BF0678 WEAK
int (*dword_7F11B8[66])(void) = // EXE VA 0x00BF0778 (1.1.0: 0x00BF11B8) WEAK
{
  NULL,
  NULL,
  NULL,
  NULL,
  NULL,
  NULL,
  NULL,
  NULL,
  NULL,
  NULL,
  NULL,
  NULL,
  NULL,
  NULL,
  NULL,
  NULL,
  NULL,
  NULL,
  NULL,
  NULL,
  NULL,
  NULL,
  NULL,
  NULL,
  NULL,
  NULL,
  NULL,
  NULL,
  NULL,
  NULL,
  NULL,
  NULL,
  NULL,
  NULL,
  NULL,
  NULL,
  NULL,
  NULL,
  NULL,
  NULL,
  NULL,
  NULL,
  NULL,
  NULL,
  NULL,
  NULL,
  NULL,
  NULL,
  NULL,
  NULL,
  NULL,
  NULL,
  NULL,
  NULL,
  NULL,
  NULL,
  NULL,
  NULL,
  NULL,
  NULL,
  NULL,
  NULL,
  NULL,
  NULL,
  NULL,
  NULL
}; // weak
_UNKNOWN unk_7F12C0; // weak | EXE VA 0x00BF0880 WEAK
void (*dword_7F13C0[66])(void) = // EXE VA 0x00BF0980 (1.1.0: 0x00BF13C0) WEAK
{
  NULL,
  NULL,
  NULL,
  NULL,
  NULL,
  NULL,
  NULL,
  NULL,
  NULL,
  NULL,
  NULL,
  NULL,
  NULL,
  NULL,
  NULL,
  NULL,
  NULL,
  NULL,
  NULL,
  NULL,
  NULL,
  NULL,
  NULL,
  NULL,
  NULL,
  NULL,
  NULL,
  NULL,
  NULL,
  NULL,
  NULL,
  NULL,
  NULL,
  NULL,
  NULL,
  NULL,
  NULL,
  NULL,
  NULL,
  NULL,
  NULL,
  NULL,
  NULL,
  NULL,
  NULL,
  NULL,
  NULL,
  NULL,
  NULL,
  NULL,
  NULL,
  NULL,
  NULL,
  NULL,
  NULL,
  NULL,
  NULL,
  NULL,
  NULL,
  NULL,
  NULL,
  NULL,
  NULL,
  NULL,
  NULL,
  NULL
}; // weak
uintptr_t __security_cookie = 3141592654u;
FILE _iob[] = ; // EXE VA 0x00C325B0 (1.1.0: 0x00C35E20) LIKELY
int __app_type = 2; // weak | EXE VA 0x00C328B0 (1.1.0: 0x00C36120) VERIFIED
int __flsindex = -1; // weak | EXE VA 0x00C33394 (1.1.0: 0x00C36C04) VERIFIED
char *off_836DF0[44] = // EXE VA 0x00C33580 (1.1.0: 0x00C36DF0) VERIFIED
{
  "No error",
  "Operation not permitted",
  "No such file or directory",
  "No such process",
  "Interrupted function call",
  "Input/output error",
  "No such device or address",
  "Arg list too long",
  "Exec format error",
  "Bad file descriptor",
  "No child processes",
  "Resource temporarily unavailable",
  "Not enough space",
  "Permission denied",
  "Bad address",
  "Unknown error",
  "Resource device",
  "File exists",
  "Improper link",
  "No such device",
  "Not a directory",
  "Is a directory",
  "Invalid argument",
  "Too many open files in system",
  "Too many open files",
  "Inappropriate I/O control operation",
  "Unknown error",
  "File too large",
  "No space left on device",
  "Invalid seek",
  "Read-only file system",
  "Too many links",
  "Broken pipe",
  "Domain error",
  "Result too large",
  "Unknown error",
  "Resource deadlock avoided",
  "Unknown error",
  "Filename too long",
  "No locks available",
  "Function not implemented",
  "Directory not empty",
  "Illegal byte sequence",
  "Unknown error"
}; // weak
_UNKNOWN unk_836EA0; // weak | EXE VA 0x00C33630 (1.1.0: 0x00C36EA0) VERIFIED
int dword_836EA4 = 1024; // weak | EXE VA 0x00C33634 (1.1.0: 0x00C36EA4) VERIFIED
int dword_836EA8 = -1023; // weak | EXE VA 0x00C33638 (1.1.0: 0x00C36EA8) VERIFIED
int dword_836EAC = 53; // weak | EXE VA 0x00C3363C (1.1.0: 0x00C36EAC) VERIFIED
int dword_836EB0 = 11; // weak | EXE VA 0x00C33640 (1.1.0: 0x00C36EB0) VERIFIED
int dword_836EB4 = 64; // weak | EXE VA 0x00C33644 (1.1.0: 0x00C36EB4) VERIFIED
int dword_836EB8 = 1023; // weak | EXE VA 0x00C33648 (1.1.0: 0x00C36EB8) VERIFIED
int dword_836EBC = 128; // weak | EXE VA 0x00C3364C (1.1.0: 0x00C36EBC) VERIFIED
int dword_836EC0 = -127; // weak | EXE VA 0x00C33650 (1.1.0: 0x00C36EC0) VERIFIED
int dword_836EC4 = 24; // weak | EXE VA 0x00C33654 (1.1.0: 0x00C36EC4) VERIFIED
int dword_836EC8 = 8; // weak | EXE VA 0x00C33658 (1.1.0: 0x00C36EC8) VERIFIED
int dword_836ECC = 32; // weak | EXE VA 0x00C3365C (1.1.0: 0x00C36ECC) VERIFIED
int dword_836ED0 = 127; // weak | EXE VA 0x00C33660 (1.1.0: 0x00C36ED0) VERIFIED
HANDLE hConsoleOutput = (HANDLE)0xFFFFFFFE; // idb | EXE VA 0x00C33668 (1.1.0: 0x00C36ED8) LIKELY
int dword_105B884; // weak | EXE VA 0x01458004 (1.1.0: 0x0145B884) VERIFIED
char *_pgmptr;
int dword_105B8B0; // weak | EXE VA 0x01458030 (1.1.0: 0x0145B8B0) VERIFIED
int _maxwait; // weak | EXE VA 0x0145804C (1.1.0: 0x0145B8CC) VERIFIED
PVOID dword_105BC10; // idb | EXE VA 0x01458388 (1.1.0: 0x0145BC08) WEAK
PVOID _pnhHeap; // idb
PVOID dword_105C3D8; // idb | EXE VA 0x01458B58 (1.1.0: 0x0145C3D8) WEAK
PVOID Target; // idb | EXE VA 0x01458B60 (1.1.0: 0x0145C3E0) LIKELY
PVOID dword_105C570; // idb | EXE VA 0x01458CF0 (1.1.0: 0x0145C570) VERIFIED
PVOID dword_105C574; // idb | EXE VA 0x01458CF4 (1.1.0: 0x0145C574) VERIFIED
PVOID dword_105C578; // idb | EXE VA 0x01458CF8 (1.1.0: 0x0145C578) VERIFIED
PVOID dword_105C57C; // idb | EXE VA 0x01458CFC (1.1.0: 0x0145C57C) VERIFIED
PVOID dword_105C580; // idb | EXE VA 0x01458D00 (1.1.0: 0x0145C580) WEAK
LONG dword_105C588; // idb | EXE VA 0x01458D08 (1.1.0: 0x0145C588) WEAK
int dword_130DB88; // weak | EXE VA 0x0170A2E8 (1.1.0: 0x0170DB88) VERIFIED
int __pioinfo[]; // weak | EXE VA 0x0170A340 (1.1.0: 0x0170DBE0) VERIFIED
int __sse2_available; // weak | EXE VA 0x0170A440 (1.1.0: 0x0170DCE0) VERIFIED
int _debugger_hook_dummy; // weak | EXE VA 0x0170A44C (1.1.0: 0x0170DCEC) VERIFIED
int dword_130DCF8; // weak | EXE VA 0x0170A458 (1.1.0: 0x0170DCF8) VERIFIED

//======================================================================
// sub_66C23D
// FO: 0x0066B63D | RVA: 0x0066C23D | VA: 0x00A6C23D | address: VERIFIED
// 1.1.0 FO: 0x0066CAED | RVA: 0x0066D6ED | VA: 0x00A6D6ED | code: same
// name: UNKNOWN
// called by: crt_DeleteCriticalSection_675710, crt_errno_69A0BD, set__pnhHeap_67A70D, noxref_66E594
//======================================================================
void **sub_66C23D()
{
  return (void **)_iob;
}

//======================================================================
// wrap_flsall_66C5CF
// FO: 0x0066B9CF | RVA: 0x0066C5CF | VA: 0x00A6C5CF | address: VERIFIED
// 1.1.0 FO: 0x0066CE7F | RVA: 0x0066DA7F | VA: 0x00A6DA7F | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: sub_66C23D
//======================================================================
unsigned int wrap_flsall_66C5CF()
{
  return flsall(1);
}

//======================================================================
// noxref_66E4D8
// FO: 0x0066C428 | RVA: 0x0066D028 | VA: 0x00A6D028 | address: VERIFIED
// 1.1.0 FO: 0x0066D8D8 | RVA: 0x0066E4D8 | VA: 0x00A6E4D8 | code: same
// called by: nobody found
//======================================================================
int noxref_66E4D8(char *Format, ...)
{
  va_list ArgList; // [esp+Ch] [ebp+Ch] BYREF

  va_start(ArgList, Format);
  return vprintf_0(Format, ArgList);
}

//======================================================================
// noxref_66E4ED
// FO: 0x0066C43D | RVA: 0x0066D03D | VA: 0x00A6D03D | address: VERIFIED
// 1.1.0 FO: 0x0066D8ED | RVA: 0x0066E4ED | VA: 0x00A6E4ED | code: same
// called by: nobody found
//======================================================================
int noxref_66E4ED(char *Format, ...)
{
  va_list ArgList; // [esp+Ch] [ebp+Ch] BYREF

  va_start(ArgList, Format);
  return _vprintf_p(Format, ArgList);
}

//======================================================================
// noxref_66E502
// FO: 0x0066C452 | RVA: 0x0066D052 | VA: 0x00A6D052 | address: VERIFIED
// 1.1.0 FO: 0x0066D902 | RVA: 0x0066E502 | VA: 0x00A6E502 | code: same
// called by: nobody found
//======================================================================
int noxref_66E502(char *Format, _locale_t Locale, ...)
{
  va_list ArgList; // [esp+10h] [ebp+10h] BYREF

  va_start(ArgList, Locale);
  return _vprintf_l_0(Format, Locale, ArgList);
}

//======================================================================
// noxref_66E594
// FO: 0x0066C4E4 | RVA: 0x0066D0E4 | VA: 0x00A6D0E4 | address: VERIFIED
// 1.1.0 FO: 0x0066D994 | RVA: 0x0066E594 | VA: 0x00A6E594 | code: same
// called by: nobody found
//======================================================================
int __cdecl noxref_66E594(int a1)
{
  int result; // eax

  result = dword_105B884;
  dword_105B884 = a1;
  return result;
}
// 105B884: using guessed type int dword_105B884;

//======================================================================
// noxref_66E7D2
// FO: 0x0066C722 | RVA: 0x0066D322 | VA: 0x00A6D322 | address: VERIFIED
// 1.1.0 FO: 0x0066DBD2 | RVA: 0x0066E7D2 | VA: 0x00A6E7D2 | code: same
// called by: nobody found
//======================================================================
int noxref_66E7D2(char *Format, _locale_t Locale, ...)
{
  va_list ArgList; // [esp+10h] [ebp+10h] BYREF

  va_start(ArgList, Locale);
  return _vprintf_p_l_0(Format, Locale, ArgList);
}

//======================================================================
// noxref_66E7EB
// FO: 0x0066C73B | RVA: 0x0066D33B | VA: 0x00A6D33B | address: VERIFIED
// 1.1.0 FO: 0x0066DBEB | RVA: 0x0066E7EB | VA: 0x00A6E7EB | code: same
// called by: nobody found
//======================================================================
int noxref_66E7EB(char *Format, ...)
{
  va_list ArgList; // [esp+Ch] [ebp+Ch] BYREF

  va_start(ArgList, Format);
  return _vprintf_p_l_0(Format, 0, ArgList);
}

//======================================================================
// noxref_66E850
// FO: 0x0066C7A0 | RVA: 0x0066D3A0 | VA: 0x00A6D3A0 | address: VERIFIED
// 1.1.0 FO: 0x0066DC50 | RVA: 0x0066E850 | VA: 0x00A6E850 | code: same
// called by: nobody found
//======================================================================
int __cdecl noxref_66E850(double a1, double a2)
{
  return _ctrandisp2(a1, a2);
}

//======================================================================
// atan2f
// FO: 0x0066C7AA | RVA: 0x0066D3AA | VA: 0x00A6D3AA | address: VERIFIED
// 1.1.0 FO: 0x0066DC5A | RVA: 0x0066E85A | VA: 0x00A6E85A | code: same
// called by: CameraGetRoll, CameraGetYawXZ, CameraQuasiFPS::calcBaseMatrix, EmAtkLineHitCk, EmAtkLineHitCkSub, Esp07_ChkGnd, Esp07_HitWall, EspSetEatEffect (+193 more)
//======================================================================
float __usercall atan2f@<st0>(double a1@<st1>, double a2@<st0>)
{
  _cintrindisp2(a1, a2);
  return a2;
}

//======================================================================
// noxref_66F2C3
// FO: 0x0066D213 | RVA: 0x0066DE13 | VA: 0x00A6DE13 | address: VERIFIED
// 1.1.0 FO: 0x0066E6C3 | RVA: 0x0066F2C3 | VA: 0x00A6F2C3 | code: same
// called by: nobody found
//======================================================================
PVOID __cdecl noxref_66F2C3(PVOID Ptr)
{
  PVOID v1; // esi

  v1 = DecodePointer(dword_105C3D8);
  dword_105C3D8 = EncodePointer(Ptr);
  return v1;
}

//======================================================================
// call_DecodePointer_66DE40
// FO: 0x0066D240 | RVA: 0x0066DE40 | VA: 0x00A6DE40 | address: VERIFIED
// 1.1.0 FO: 0x0066E6F0 | RVA: 0x0066F2F0 | VA: 0x00A6F2F0 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
//======================================================================
// positive sp value has been detected, the output may be wrong!
// attributes: thunk
PVOID call_DecodePointer_66DE40()
{
  void *v1; // [esp-4h] [ebp-4h]

  return DecodePointer(v1);
}
// 66F2F6: positive sp value 4 has been found
// 66F2F0: variable 'v1' is possibly undefined

//======================================================================
// noxref_6711B1
// FO: 0x0066F101 | RVA: 0x0066FD01 | VA: 0x00A6FD01 | address: VERIFIED
// 1.1.0 FO: 0x006705B1 | RVA: 0x006711B1 | VA: 0x00A711B1 | code: same
// called by: nobody found
//======================================================================
int __cdecl noxref_6711B1(_DWORD *a1)
{
  if ( a1 && dword_105B8B0 )
  {
    *a1 = dword_105B8B0;
    return 0;
  }
  else
  {
    *_errno() = 0x16;
    _invalid_parameter_noinfo();
    return 0x16;
  }
}
// 105B8B0: using guessed type int dword_105B8B0;

//======================================================================
// noxref_6711E1
// FO: 0x0066F131 | RVA: 0x0066FD31 | VA: 0x00A6FD31 | address: VERIFIED
// 1.1.0 FO: 0x006705E1 | RVA: 0x006711E1 | VA: 0x00A711E1 | code: same
// called by: nobody found
//======================================================================
int __cdecl noxref_6711E1(char **a1)
{
  if ( a1 && _pgmptr )
  {
    *a1 = _pgmptr;
    return 0;
  }
  else
  {
    *_errno() = 0x16;
    _invalid_parameter_noinfo();
    return 0x16;
  }
}

//======================================================================
// sub_670F90
// FO: 0x00670390 | RVA: 0x00670F90 | VA: 0x00A70F90 | address: VERIFIED
// 1.1.0 FO: 0x00671840 | RVA: 0x00672440 | VA: 0x00A72440 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
BOOL __usercall sub_670F90@<eax>(__int16 a1@<ax>)
{
  return MEMORY[0] == a1
      && *MEMORY[0x3C] == 0x4550
      && *(_WORD *)(MEMORY[0x3C] + 0x18) == 0x10B
      && *(_DWORD *)(MEMORY[0x3C] + 0x74) > 0xEu
      && *(_DWORD *)(MEMORY[0x3C] + 0xE8) != 0;
}

//======================================================================
// noxref_673FE2
// FO: 0x00671F32 | RVA: 0x00672B32 | VA: 0x00A72B32 | address: VERIFIED
// 1.1.0 FO: 0x006733E2 | RVA: 0x00673FE2 | VA: 0x00A73FE2 | code: same
// called by: nobody found
//======================================================================
int __cdecl noxref_673FE2(int a1)
{
  int result; // eax

  result = _maxwait;
  _maxwait = a1;
  return result;
}
// 105B8CC: using guessed type int _maxwait;

//======================================================================
// sub_673170
// FO: 0x00672570 | RVA: 0x00673170 | VA: 0x00A73170 | address: VERIFIED
// 1.1.0 FO: 0x00673A20 | RVA: 0x00674620 | VA: 0x00A74620 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
_DWORD *__usercall sub_673170@<eax>(unsigned int a1@<eax>, int a2@<ebp>)
{
  *(_DWORD *)a1 = a2;
  *(_DWORD *)(a1 - 0x10) = a1 ^ __security_cookie;// 设置安全cookie用于栈保护
  *(_DWORD *)(a1 - 4) = 0xFFFFFFFF;
  return (_DWORD *)(a1 - 0xC);
}

//======================================================================
// sub_6731A0
// FO: 0x006725A0 | RVA: 0x006731A0 | VA: 0x00A731A0 | address: VERIFIED
// 1.1.0 FO: 0x00673A50 | RVA: 0x00674650 | VA: 0x00A74650 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
_DWORD *__usercall sub_6731A0@<eax>(unsigned int a1@<eax>, int a2@<ebp>)
{
  int v3; // [esp-10h] [ebp-10h] BYREF

  *(_DWORD *)a1 = a2;
  *(_DWORD *)(a1 - 0x14) = a1 ^ __security_cookie;
  *(_DWORD *)(a1 - 0x10) = &v3;
  *(_DWORD *)(a1 - 4) = 0xFFFFFFFF;
  return (_DWORD *)(a1 - 0xC);
}

//======================================================================
// noxref_6746A0
// FO: 0x006725F0 | RVA: 0x006731F0 | VA: 0x00A731F0 | address: VERIFIED
// 1.1.0 FO: 0x00673AA0 | RVA: 0x006746A0 | VA: 0x00A746A0 | code: same
// called by: nobody found
//======================================================================
void noxref_6746A0()
{
  ;
}

//======================================================================
// noxref_6746D0
// FO: 0x00672620 | RVA: 0x00673220 | VA: 0x00A73220 | address: VERIFIED
// 1.1.0 FO: 0x00673AD0 | RVA: 0x006746D0 | VA: 0x00A746D0 | code: same
// called by: nobody found
//======================================================================
int noxref_6746D0()
{
  return dword_130DCF8;
}
// 130DCF8: using guessed type int dword_130DCF8;

//======================================================================
// return_0_67345A
// FO: 0x0067285A | RVA: 0x0067345A | VA: 0x00A7345A | address: VERIFIED
// 1.1.0 FO: 0x00673D0A | RVA: 0x0067490A | VA: 0x00A7490A | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int return_0_67345A()
{
  return 0;
}

//======================================================================
// std_exception_dtor_67426D
// FO: 0x0067366D | RVA: 0x0067426D | VA: 0x00A7426D | address: VERIFIED
// 1.1.0 FO: 0x00674B1D | RVA: 0x0067571D | VA: 0x00A7571D | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: std_bad_alloc_dtor_66A842, std_bad_alloc_vf0_66A84D, std_bad_exception_dtor_6871DC, std_bad_exception_vf0_6871E7, std_invalid_argument_vf0_66AD02, std_length_error_vf0_66AD23, std_logic_error_vf0_66ACE1, std_out_of_range_vf0_66AD44 (+6 more)
//======================================================================
void __thiscall std_exception_dtor_67426D(void **this)
{
  *this = &std::exception::`vftable';
  std::exception::_Tidy(this);
}
// 7BC37C: using guessed type void *std::exception::`vftable';

//======================================================================
// noxref_675728
// FO: 0x00673678 | RVA: 0x00674278 | VA: 0x00A74278 | address: VERIFIED
// 1.1.0 FO: 0x00674B28 | RVA: 0x00675728 | VA: 0x00A75728 | code: same
// called by: nobody found
//======================================================================
std::exception *__thiscall noxref_675728(std::exception *this, char *a2)
{
  std::exception::exception(this, (const char **)&a2);
  *(_DWORD *)this = &std::bad_cast::`vftable';
  return this;
}
// 7BC39C: using guessed type void *std::bad_cast::`vftable';

//======================================================================
// std_bad_typeid_ctor_6742A1
// FO: 0x006736A1 | RVA: 0x006742A1 | VA: 0x00A742A1 | address: VERIFIED
// 1.1.0 FO: 0x00674B51 | RVA: 0x00675751 | VA: 0x00A75751 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: noxref_67577A
//======================================================================
std::exception *__thiscall std_bad_typeid_ctor_6742A1(std::exception *this, char *a2)
{
  std::exception::exception(this, (const char **)&a2);
  *(_DWORD *)this = &std::bad_typeid::`vftable';
  return this;
}
// 7BC3A8: using guessed type void *std::bad_typeid::`vftable';

//======================================================================
// noxref_67577A
// FO: 0x006736CA | RVA: 0x006742CA | VA: 0x00A742CA | address: VERIFIED
// 1.1.0 FO: 0x00674B7A | RVA: 0x0067577A | VA: 0x00A7577A | code: same
// called by: nobody found
//======================================================================
std::exception *__thiscall noxref_67577A(std::exception *this, char *a2)
{
  std_bad_typeid_ctor_6742A1(this, a2);
  *(_DWORD *)this = &std::__non_rtti_object::`vftable';
  return this;
}
// 7BC3B4: using guessed type void *std::__non_rtti_object::`vftable';

//======================================================================
// std_exception_vf0_6742F2
// FO: 0x006736F2 | RVA: 0x006742F2 | VA: 0x00A742F2 | address: VERIFIED
// 1.1.0 FO: 0x00674BA2 | RVA: 0x006757A2 | VA: 0x00A757A2 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void **__thiscall std_exception_vf0_6742F2(void **this, char a2)
{
  *this = &std::exception::`vftable';
  std::exception::_Tidy(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
// 7BC37C: using guessed type void *std::exception::`vftable';

//======================================================================
// std_bad_cast_vf0_67433E
// FO: 0x0067373E | RVA: 0x0067433E | VA: 0x00A7433E | address: VERIFIED
// 1.1.0 FO: 0x00674BEE | RVA: 0x006757EE | VA: 0x00A757EE | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void **__thiscall std_bad_cast_vf0_67433E(void **this, char a2)
{
  *this = &std::exception::`vftable';
  std::exception::_Tidy(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
// 7BC37C: using guessed type void *std::exception::`vftable';

//======================================================================
// noxref_675815
// FO: 0x00673765 | RVA: 0x00674365 | VA: 0x00A74365 | address: VERIFIED
// 1.1.0 FO: 0x00674C15 | RVA: 0x00675815 | VA: 0x00A75815 | code: same
// called by: nobody found
//======================================================================
std::exception *__thiscall noxref_675815(std::exception *this, struct exception *a2)
{
  std::exception::exception(this, a2);
  *(_DWORD *)this = &std::bad_cast::`vftable';
  return this;
}
// 7BC39C: using guessed type void *std::bad_cast::`vftable';

//======================================================================
// std_bad_typeid_vf0_674382
// FO: 0x00673782 | RVA: 0x00674382 | VA: 0x00A74382 | address: VERIFIED
// 1.1.0 FO: 0x00674C32 | RVA: 0x00675832 | VA: 0x00A75832 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void **__thiscall std_bad_typeid_vf0_674382(void **this, char a2)
{
  *this = &std::exception::`vftable';
  std::exception::_Tidy(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
// 7BC37C: using guessed type void *std::exception::`vftable';

//======================================================================
// std_bad_typeid_ctor_6743A9
// FO: 0x006737A9 | RVA: 0x006743A9 | VA: 0x00A743A9 | address: VERIFIED
// 1.1.0 FO: 0x00674C59 | RVA: 0x00675859 | VA: 0x00A75859 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: noxref_67589D
//======================================================================
std::exception *__thiscall std_bad_typeid_ctor_6743A9(std::exception *this, struct exception *a2)
{
  std::exception::exception(this, a2);
  *(_DWORD *)this = &std::bad_typeid::`vftable';
  return this;
}
// 7BC3A8: using guessed type void *std::bad_typeid::`vftable';

//======================================================================
// std___non_rtti_object_vf0_6743C6
// FO: 0x006737C6 | RVA: 0x006743C6 | VA: 0x00A743C6 | address: VERIFIED
// 1.1.0 FO: 0x00674C76 | RVA: 0x00675876 | VA: 0x00A75876 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void **__thiscall std___non_rtti_object_vf0_6743C6(void **this, char a2)
{
  *this = &std::exception::`vftable';
  std::exception::_Tidy(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
// 7BC37C: using guessed type void *std::exception::`vftable';

//======================================================================
// noxref_67589D
// FO: 0x006737ED | RVA: 0x006743ED | VA: 0x00A743ED | address: VERIFIED
// 1.1.0 FO: 0x00674C9D | RVA: 0x0067589D | VA: 0x00A7589D | code: same
// called by: nobody found
//======================================================================
std::exception *__thiscall noxref_67589D(std::exception *this, struct exception *a2)
{
  std_bad_typeid_ctor_6743A9(this, a2);
  *(_DWORD *)this = &std::__non_rtti_object::`vftable';
  return this;
}
// 7BC3B4: using guessed type void *std::__non_rtti_object::`vftable';

//======================================================================
// _crt_debugger_hook
// FO: 0x00673E88 | RVA: 0x00674A88 | VA: 0x00A74A88 | address: VERIFIED
// 1.1.0 FO: 0x00675338 | RVA: 0x00675F38 | VA: 0x00A75F38 | code: same
// called by: __sse2_available_init, set___pInvalidArgHandler_66B2D3
//======================================================================
void _crt_debugger_hook()
{
  _debugger_hook_dummy = 0;
}
// 130DCEC: using guessed type int _debugger_hook_dummy;

//======================================================================
// __sse2_available_init
// FO: 0x00673F93 | RVA: 0x00674B93 | VA: 0x00A74B93 | address: VERIFIED
// 1.1.0 FO: 0x00675443 | RVA: 0x00676043 | VA: 0x00A76043 | code: same
// called by: nobody found
//======================================================================
int __sse2_available_init()
{
  __sse2_available = IsProcessorFeaturePresent(0xAu);
  return 0;
}
// 130DCE0: using guessed type int __sse2_available;

//======================================================================
// wrap_DecodePointer_674FA3
// FO: 0x006743A3 | RVA: 0x00674FA3 | VA: 0x00A74FA3 | address: VERIFIED
// 1.1.0 FO: 0x00675853 | RVA: 0x00676453 | VA: 0x00A76453 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: noxref_66C8BB
//======================================================================
PVOID wrap_DecodePointer_674FA3()
{
  return DecodePointer(dword_105BC10);
}

//======================================================================
// noxref_676460
// FO: 0x006743B0 | RVA: 0x00674FB0 | VA: 0x00A74FB0 | address: VERIFIED
// 1.1.0 FO: 0x00675860 | RVA: 0x00676460 | VA: 0x00A76460 | code: same
// called by: nobody found
//======================================================================
int noxref_676460()
{
  return _getptd() + 0x64;
}

//======================================================================
// crt_DeleteCriticalSection_675710
// FO: 0x00674B10 | RVA: 0x00675710 | VA: 0x00A75710 | address: VERIFIED
// 1.1.0 FO: 0x00675FC0 | RVA: 0x00676BC0 | VA: 0x00A76BC0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
// positive sp value has been detected, the output may be wrong!
void crt_DeleteCriticalSection_675710()
{
  void **v0; // edi
  char *v1; // eax
  _RTL_CRITICAL_SECTION *v2; // esi

  v0 = (void **)__pioinfo;
  do
  {
    v1 = (char *)*v0;
    if ( *v0 )
    {
      if ( v1 < v1 + 0x800 )
      {
        v2 = (_RTL_CRITICAL_SECTION *)(v1 + 0xC);
        do
        {
          if ( v2[0xFFFFFFFF].SpinCount )
            DeleteCriticalSection(v2);
          v2 = (_RTL_CRITICAL_SECTION *)((char *)v2 + 0x40);
        }
        while ( &v2[0xFFFFFFFF].OwningThread < (HANDLE *)((char *)*v0 + 0x800) );
      }
      free(*v0);
      *v0 = 0;
    }
    ++v0;
  }
  while ( (int)v0 < (int)&__sse2_available );
}
// 676C0E: positive sp value 8 has been found
// 676BC0: could not find valid save-restore pair for edi
// 676BC0: could not find valid save-restore pair for esi
// 130DBE0: using guessed type int __pioinfo[];
// 130DCE0: using guessed type int __sse2_available;

//======================================================================
// noxref_676FB0
// FO: 0x00674F00 | RVA: 0x00675B00 | VA: 0x00A75B00 | address: VERIFIED
// 1.1.0 FO: 0x006763B0 | RVA: 0x00676FB0 | VA: 0x00A76FB0 | code: same
// called by: nobody found
//======================================================================
// positive sp value has been detected, the output may be wrong!
void noxref_676FB0()
{
  ;
}
// 676FB1: positive sp value 4 has been found

//======================================================================
// sub_6775DF
// FO: 0x006769DF | RVA: 0x006775DF | VA: 0x00A775DF | address: VERIFIED
// 1.1.0 FO: 0x00677E8F | RVA: 0x00678A8F | VA: 0x00A78A8F | code: changed
// name: UNKNOWN
// called by: sub_670F90
//======================================================================
int sub_6775DF()
{
  return __flsindex;
}
// 836C04: using guessed type int __flsindex;

//======================================================================
// set__pnhHeap_67A70D
// FO: 0x00679B57 | RVA: 0x0067A757 | VA: 0x00A7A757 | address: VERIFIED
// 1.1.0 FO: 0x0067AFBD | RVA: 0x0067BBBD | VA: 0x00A7BBBD | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: call_DecodePointer_66DE40
//======================================================================
void *__cdecl set__pnhHeap_67A70D(void *a1)
{
  _pnhHeap = a1;
  return a1;
}

//======================================================================
// call_IsProcessorFeaturePresent_67ACE2
// FO: 0x0067A122 | RVA: 0x0067AD22 | VA: 0x00A7AD22 | address: VERIFIED
// 1.1.0 FO: 0x0067B592 | RVA: 0x0067C192 | VA: 0x00A7C192 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int call_IsProcessorFeaturePresent_67ACE2()
{
  dword_130DB88 = IsProcessorFeaturePresent(0xAu);
  return 0;
}
// 130DB88: using guessed type int dword_130DB88;

//======================================================================
// call_rtindfpop_67B920
// FO: 0x0067AD20 | RVA: 0x0067B920 | VA: 0x00A7B920 | address: VERIFIED
// 1.1.0 FO: 0x0067C190 | RVA: 0x0067CD90 | VA: 0x00A7CD90 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
//======================================================================
long double __usercall call_rtindfpop_67B920@<st0>(
        int a1@<ebp>,
        __int16 a2@<fpstat>,
        long double a3@<st1>,
        long double result@<st0>)
{
  *(_WORD *)(a1 - 0xA0) = a2;
  if ( (*(_BYTE *)(a1 - 0x9F) & 0x41) == 0 )
    return __FYL2X__(a3, result);
  _rtindfpop();
  return result;
}
// 67D0B6: using guessed type long double _rtindfpop(void);

//======================================================================
// set_dword_105C3D8_67D038
// FO: 0x0067C438 | RVA: 0x0067D038 | VA: 0x00A7D038 | address: VERIFIED
// 1.1.0 FO: 0x0067D8A8 | RVA: 0x0067E4A8 | VA: 0x00A7E4A8 | code: changed
// name: CERTAIN (was unnamed in the original listing)
// called by: call_DecodePointer_66DE40
//======================================================================
void *__cdecl set_dword_105C3D8_67D038(void *a1)
{
  dword_105C3D8 = a1;
  return a1;
}

//======================================================================
// set_Target_682855
// FO: 0x00681C55 | RVA: 0x00682855 | VA: 0x00A82855 | address: VERIFIED
// 1.1.0 FO: 0x00683035 | RVA: 0x00683C35 | VA: 0x00A83C35 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: call_DecodePointer_66DE40
//======================================================================
void *__cdecl set_Target_682855(void *a1)
{
  Target = a1;
  return a1;
}

//======================================================================
// _RTC_Initialize
// FO: 0x00681D54 | RVA: 0x00682954 | VA: 0x00A82954 | address: VERIFIED
// 1.1.0 FO: 0x00683134 | RVA: 0x00683D34 | VA: 0x00A83D34 | code: same
// called by: sub_670F90
//======================================================================
void __cdecl _RTC_Initialize()
{
  void (**v0)(void); // edi

  v0 = (void (**)(void))&unk_7F10B8;
  if ( &unk_7F10B8 < (_UNKNOWN *)dword_7F11B8 )
  {
    do
    {
      if ( *v0 )
        (*v0)();
      ++v0;
    }
    while ( v0 < (void (**)(void))dword_7F11B8 );
  }
}
// 7F11B8: using guessed type int (*dword_7F11B8[66])(void);

//======================================================================
// noxref_6711E1_helper_68297A
// FO: 0x00681D7A | RVA: 0x0068297A | VA: 0x00A8297A | address: VERIFIED
// 1.1.0 FO: 0x0068315A | RVA: 0x00683D5A | VA: 0x00A83D5A | code: same
// name: GUESS (was unnamed in the original listing)
// address taken by: noxref_6711E1
//======================================================================
void __cdecl noxref_6711E1_helper_68297A()
{
  void (**v0)(void); // edi

  v0 = (void (**)(void))&unk_7F12C0;
  if ( &unk_7F12C0 < (_UNKNOWN *)dword_7F13C0 )
  {
    do
    {
      if ( *v0 )
        (*v0)();
      ++v0;
    }
    while ( v0 < dword_7F13C0 );
  }
}
// 7F13C0: using guessed type void (*dword_7F13C0[66])(void);

//======================================================================
// __CxxSetUnhandledExceptionFilter
// FO: 0x00685237 | RVA: 0x00685E37 | VA: 0x00A85E37 | address: VERIFIED
// 1.1.0 FO: 0x00686607 | RVA: 0x00687207 | VA: 0x00A87207 | code: same
// called by: nobody found
//======================================================================
int __CxxSetUnhandledExceptionFilter()
{
  SetUnhandledExceptionFilter(__CxxUnhandledExceptionFilter);
  return 0;
}

//======================================================================
// sub_685E50
// FO: 0x00685260 | RVA: 0x00685E60 | VA: 0x00A85E60 | address: VERIFIED
// 1.1.0 FO: 0x00686630 | RVA: 0x00687230 | VA: 0x00A87230 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
_DWORD *__usercall sub_685E50@<eax>(_DWORD *result@<eax>, int a2@<edx>, unsigned int a3@<ecx>)
{
  if ( (unsigned int)result >= a3 || *result != a2 )
    return 0;
  return result;
}

//======================================================================
// noxref_6874E0
// FO: 0x00685510 | RVA: 0x00686110 | VA: 0x00A86110 | address: VERIFIED
// 1.1.0 FO: 0x006868E0 | RVA: 0x006874E0 | VA: 0x00A874E0 | code: same
// called by: nobody found
//======================================================================
char *__cdecl noxref_6874E0(char *a1)
{
  _pgmptr = a1;
  return a1;
}

//======================================================================
// noxref_68858E
// FO: 0x006865BE | RVA: 0x006871BE | VA: 0x00A871BE | address: VERIFIED
// 1.1.0 FO: 0x0068798E | RVA: 0x0068858E | VA: 0x00A8858E | code: same
// called by: nobody found
//======================================================================
std::exception *__thiscall noxref_68858E(std::exception *this, char *a2)
{
  std::exception::exception(this, (const char **)&a2);
  *(_DWORD *)this = &std::bad_exception::`vftable';
  return this;
}
// 7C78D8: using guessed type void *std::bad_exception::`vftable';

//======================================================================
// std_bad_exception_dtor_6871DC
// FO: 0x006865DC | RVA: 0x006871DC | VA: 0x00A871DC | address: VERIFIED
// 1.1.0 FO: 0x006879AC | RVA: 0x006885AC | VA: 0x00A885AC | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void __thiscall std_bad_exception_dtor_6871DC(void **this)
{
  *this = &std::bad_exception::`vftable';
  std_exception_dtor_67426D(this);
}
// 7C78D8: using guessed type void *std::bad_exception::`vftable';

//======================================================================
// std_bad_exception_vf0_6871E7
// FO: 0x006865E7 | RVA: 0x006871E7 | VA: 0x00A871E7 | address: VERIFIED
// 1.1.0 FO: 0x006879B7 | RVA: 0x006885B7 | VA: 0x00A885B7 | code: changed
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void **__thiscall std_bad_exception_vf0_6871E7(void **this, char a2)
{
  *this = &std::bad_exception::`vftable';
  std_exception_dtor_67426D(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
// 7C78D8: using guessed type void *std::bad_exception::`vftable';

//======================================================================
// std_bad_exception_ctor_6882E8
// FO: 0x006876E3 | RVA: 0x006882E3 | VA: 0x00A882E3 | address: VERIFIED
// 1.1.0 FO: 0x00688AB8 | RVA: 0x006896B8 | VA: 0x00A896B8 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
std::exception *__thiscall std_bad_exception_ctor_6882E8(std::exception *this, struct exception *a2)
{
  std::exception::exception(this, a2);
  *(_DWORD *)this = &std::bad_exception::`vftable';
  return this;
}
// 7C78D8: using guessed type void *std::bad_exception::`vftable';

//======================================================================
// sub_6892C0
// FO: 0x006886C0 | RVA: 0x006892C0 | VA: 0x00A892C0 | address: VERIFIED
// 1.1.0 FO: 0x00689A90 | RVA: 0x0068A690 | VA: 0x00A8A690 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
// positive sp value has been detected, the output may be wrong!
char __fastcall sub_6892C0(_BYTE *a1, char a2)
{
  _BYTE *v2; // eax

  do
  {
    LOBYTE(v2) = *a1;
    if ( (char)*a1 >= 0x30 && (char)v2 <= 0x39 )
    {
      LOBYTE(v2) = (_BYTE)v2 - 0x30;
      *a1 = (_BYTE)v2;
LABEL_4:
      ++a1;
      continue;
    }
    if ( (_BYTE)v2 != 0x3B )
      goto LABEL_4;
    v2 = a1;
    do
    {
      *v2 = v2[1];
      ++v2;
    }
    while ( *v2 != a2 );
  }
  while ( *a1 != a2 );
  return (char)v2;
}
// 68A6A5: positive sp value 8 has been found
// 68A690: could not find valid save-restore pair for ebx
// 68A690: could not find valid save-restore pair for esi

//======================================================================
// return_0_689746
// FO: 0x00688B46 | RVA: 0x00689746 | VA: 0x00A89746 | address: VERIFIED
// 1.1.0 FO: 0x00689F16 | RVA: 0x0068AB16 | VA: 0x00A8AB16 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int return_0_689746()
{
  return 0;
}

//======================================================================
// sub_689F90
// FO: 0x00689390 | RVA: 0x00689F90 | VA: 0x00A89F90 | address: VERIFIED
// 1.1.0 FO: 0x0068A760 | RVA: 0x0068B360 | VA: 0x00A8B360 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
int __usercall sub_689F90@<eax>(int a1@<eax>, int a2@<ecx>)
{
  LOBYTE(a2) = a1 > 0;
  return 2 * a2 - 1;
}

//======================================================================
// sub_689FA0
// FO: 0x006893A0 | RVA: 0x00689FA0 | VA: 0x00A89FA0 | address: VERIFIED
// 1.1.0 FO: 0x0068A770 | RVA: 0x0068B370 | VA: 0x00A8B370 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
int __usercall sub_689FA0@<eax>(char a1@<zf>, unsigned __int8 a2@<al>, unsigned __int8 *a3@<ecx>, int a4@<esi>)
{
  int v4; // eax
  BOOL v5; // edx
  int result; // eax

  if ( a1 )
    return 0;
  v4 = a2 - *a3;
  if ( !v4 || (v5 = v4 > 0, result = 2 * v5 - 1, 2 * v5 == 1) )
  {
    result = *(unsigned __int8 *)(a4 + 1) - a3[1];
    if ( result )
      return 2 * (result > 0) - 1;
  }
  return result;
}

//======================================================================
// sub_68A010
// FO: 0x00689410 | RVA: 0x0068A010 | VA: 0x00A8A010 | address: VERIFIED
// 1.1.0 FO: 0x0068A7E0 | RVA: 0x0068B3E0 | VA: 0x00A8B3E0 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
int __usercall sub_68A010@<eax>(int a1@<ecx>, int a2@<esi>)
{
  int v2; // eax
  BOOL v3; // edx
  int result; // eax

  v2 = *(unsigned __int8 *)(a2 + 2) - *(unsigned __int8 *)(a1 + 2);
  if ( !v2 || (v3 = v2 > 0, result = 2 * v3 - 1, 2 * v3 == 1) )
  {
    result = *(unsigned __int8 *)(a2 + 3) - *(unsigned __int8 *)(a1 + 3);
    if ( result )
      return 2 * (result > 0) - 1;
  }
  return result;
}

//======================================================================
// sub_68A080
// FO: 0x00689480 | RVA: 0x0068A080 | VA: 0x00A8A080 | address: VERIFIED
// 1.1.0 FO: 0x0068A850 | RVA: 0x0068B450 | VA: 0x00A8B450 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
// positive sp value has been detected, the output may be wrong!
int __usercall sub_68A080@<eax>(unsigned __int8 *a1@<edx>, int a2@<ecx>, unsigned int a3@<edi>, int a4@<esi>)
{
  int v4; // esi
  int result; // eax
  int v6; // esi
  int v7; // esi
  int v8; // eax
  int v9; // esi
  int v10; // esi
  int v11; // esi
  int v12; // esi
  int v13; // eax
  int v14; // esi
  int v15; // esi
  int v16; // esi
  int v17; // esi
  int v18; // eax
  int v19; // esi
  int v20; // esi
  int v21; // esi
  int v22; // esi
  int v23; // eax
  int v24; // esi
  int v25; // esi
  int v26; // esi
  int v27; // esi
  int v28; // eax
  int v29; // esi
  int v30; // esi
  int v31; // esi
  int v32; // esi
  int v33; // eax
  int v34; // esi
  int v35; // esi
  int v36; // esi
  int v37; // esi
  int v38; // eax
  int v39; // esi
  int v40; // esi
  int v41; // esi
  int v42; // esi
  int v43; // ecx
  unsigned __int8 *v44; // edx
  int v45; // esi
  int v46; // esi
  int v47; // esi
  int v48; // esi
  int v49; // eax
  int v50; // esi
  int v51; // esi
  int v52; // esi
  int v53; // esi
  int v54; // eax
  int v55; // esi
  int v56; // esi
  int v57; // esi
  int v58; // esi
  int v59; // eax
  int v60; // esi
  int v61; // esi
  int v62; // esi
  int v63; // esi
  int v64; // eax
  int v65; // esi
  int v66; // esi
  int v67; // esi
  int v68; // esi
  int v69; // eax
  int v70; // esi
  int v71; // esi
  int v72; // esi
  int v73; // esi
  int v74; // eax
  int v75; // esi
  int v76; // esi
  int v77; // esi
  int v78; // eax
  int v79; // esi
  int v80; // esi
  int v81; // esi
  int v82; // esi
  int v83; // esi
  int v84; // esi
  int v85; // esi
  int v86; // esi
  int v87; // eax
  int v88; // esi
  int v89; // esi
  int v90; // esi
  int v91; // esi
  int v92; // eax
  int v93; // esi
  int v94; // esi
  int v95; // esi
  int v96; // esi
  int v97; // eax
  int v98; // esi
  int v99; // esi
  int v100; // esi
  int v101; // esi
  int v102; // eax
  int v103; // esi
  int v104; // esi
  int v105; // esi
  int v106; // esi
  int v107; // eax
  int v108; // esi
  int v109; // esi
  int v110; // esi
  int v111; // esi
  int v112; // eax
  int v113; // esi
  int v114; // esi
  int v115; // esi
  int v116; // esi
  int v117; // esi
  int v118; // esi
  int v119; // esi
  int v120; // esi
  int v121; // eax
  int v122; // esi
  int v123; // esi
  int v124; // esi
  int v125; // esi
  int v126; // eax
  int v127; // esi
  int v128; // esi
  int v129; // esi
  int v130; // esi
  int v131; // eax
  int v132; // esi
  int v133; // esi
  int v134; // esi
  int v135; // esi
  int v136; // eax
  int v137; // esi
  int v138; // esi
  int v139; // esi
  int v140; // esi
  int v141; // eax
  int v142; // esi
  int v143; // esi
  int v144; // esi
  int v145; // esi
  int v146; // esi
  int v147; // esi
  int v148; // esi
  int v149; // esi
  int v150; // eax
  int v151; // esi
  int v152; // esi
  int v153; // esi
  int v154; // esi
  int v155; // eax
  int v156; // esi
  int v157; // esi
  int v158; // esi
  int v159; // esi
  int v160; // eax
  int v161; // esi
  int v162; // esi
  int v163; // esi
  int v164; // esi
  int v165; // eax
  int v166; // esi
  int v167; // esi
  int v168; // esi
  int v169; // esi
  int v170; // eax
  int v171; // esi
  int v172; // esi
  int v173; // esi
  int v174; // esi
  int v175; // eax
  int v176; // esi
  int v177; // esi
  int v178; // esi
  int v179; // esi
  int v180; // esi
  int v181; // esi

LABEL_1:
  result = 2 * (a4 > 0) - 1;
  if ( 2 * (a4 > 0) == 1 )
  {
LABEL_2:
    v6 = *(unsigned __int8 *)(a2 + 2) - a1[2];
    if ( !v6 || (result = 2 * (v6 > 0) - 1, 2 * (v6 > 0) == 1) )
    {
      v7 = *(unsigned __int8 *)(a2 + 3) - a1[3];
      if ( v7 )
        v7 = 2 * (v7 > 0) - 1;
      for ( result = v7; !result; result = 0 )
      {
        v8 = *(_DWORD *)(a2 + 4);
        if ( v8 == *((_DWORD *)a1 + 1) )
        {
          result = 0;
        }
        else
        {
          v9 = (unsigned __int8)v8 - a1[4];
          if ( v9 )
          {
            result = 2 * (v9 > 0) - 1;
            if ( 2 * (v9 > 0) != 1 )
              return result;
          }
          v10 = *(unsigned __int8 *)(a2 + 5) - a1[5];
          if ( v10 )
          {
            result = 2 * (v10 > 0) - 1;
            if ( 2 * (v10 > 0) != 1 )
              return result;
          }
          v11 = *(unsigned __int8 *)(a2 + 6) - a1[6];
          if ( v11 )
          {
            result = 2 * (v11 > 0) - 1;
            if ( 2 * (v11 > 0) != 1 )
              return result;
          }
          v12 = *(unsigned __int8 *)(a2 + 7) - a1[7];
          if ( v12 )
            v12 = 2 * (v12 > 0) - 1;
          result = v12;
        }
        if ( result )
          return result;
        v13 = *(_DWORD *)(a2 + 8);
        if ( v13 == *((_DWORD *)a1 + 2) )
        {
          result = 0;
        }
        else
        {
          v14 = (unsigned __int8)v13 - a1[8];
          if ( v14 )
          {
            result = 2 * (v14 > 0) - 1;
            if ( 2 * (v14 > 0) != 1 )
              return result;
          }
          v15 = *(unsigned __int8 *)(a2 + 9) - a1[9];
          if ( v15 )
          {
            result = 2 * (v15 > 0) - 1;
            if ( 2 * (v15 > 0) != 1 )
              return result;
          }
          v16 = *(unsigned __int8 *)(a2 + 0xA) - a1[0xA];
          if ( v16 )
          {
            result = 2 * (v16 > 0) - 1;
            if ( 2 * (v16 > 0) != 1 )
              return result;
          }
          v17 = *(unsigned __int8 *)(a2 + 0xB) - a1[0xB];
          if ( v17 )
            v17 = 2 * (v17 > 0) - 1;
          result = v17;
        }
        if ( result )
          return result;
        v18 = *(_DWORD *)(a2 + 0xC);
        if ( v18 == *((_DWORD *)a1 + 3) )
        {
          result = 0;
        }
        else
        {
          v19 = (unsigned __int8)v18 - a1[0xC];
          if ( v19 )
          {
            result = 2 * (v19 > 0) - 1;
            if ( 2 * (v19 > 0) != 1 )
              return result;
          }
          v20 = *(unsigned __int8 *)(a2 + 0xD) - a1[0xD];
          if ( v20 )
          {
            result = 2 * (v20 > 0) - 1;
            if ( 2 * (v20 > 0) != 1 )
              return result;
          }
          v21 = *(unsigned __int8 *)(a2 + 0xE) - a1[0xE];
          if ( v21 )
          {
            result = 2 * (v21 > 0) - 1;
            if ( 2 * (v21 > 0) != 1 )
              return result;
          }
          v22 = *(unsigned __int8 *)(a2 + 0xF) - a1[0xF];
          if ( v22 )
            v22 = 2 * (v22 > 0) - 1;
          result = v22;
        }
        if ( result )
          return result;
        v23 = *(_DWORD *)(a2 + 0x10);
        if ( v23 == *((_DWORD *)a1 + 4) )
        {
          result = 0;
        }
        else
        {
          v24 = (unsigned __int8)v23 - a1[0x10];
          if ( v24 )
          {
            result = 2 * (v24 > 0) - 1;
            if ( 2 * (v24 > 0) != 1 )
              return result;
          }
          v25 = *(unsigned __int8 *)(a2 + 0x11) - a1[0x11];
          if ( v25 )
          {
            result = 2 * (v25 > 0) - 1;
            if ( 2 * (v25 > 0) != 1 )
              return result;
          }
          v26 = *(unsigned __int8 *)(a2 + 0x12) - a1[0x12];
          if ( v26 )
          {
            result = 2 * (v26 > 0) - 1;
            if ( 2 * (v26 > 0) != 1 )
              return result;
          }
          v27 = *(unsigned __int8 *)(a2 + 0x13) - a1[0x13];
          if ( v27 )
            v27 = 2 * (v27 > 0) - 1;
          result = v27;
        }
        if ( result )
          return result;
        v28 = *(_DWORD *)(a2 + 0x14);
        if ( v28 == *((_DWORD *)a1 + 5) )
        {
          result = 0;
        }
        else
        {
          v29 = (unsigned __int8)v28 - a1[0x14];
          if ( v29 )
          {
            result = 2 * (v29 > 0) - 1;
            if ( 2 * (v29 > 0) != 1 )
              return result;
          }
          v30 = *(unsigned __int8 *)(a2 + 0x15) - a1[0x15];
          if ( v30 )
          {
            result = 2 * (v30 > 0) - 1;
            if ( 2 * (v30 > 0) != 1 )
              return result;
          }
          v31 = *(unsigned __int8 *)(a2 + 0x16) - a1[0x16];
          if ( v31 )
          {
            result = 2 * (v31 > 0) - 1;
            if ( 2 * (v31 > 0) != 1 )
              return result;
          }
          v32 = *(unsigned __int8 *)(a2 + 0x17) - a1[0x17];
          if ( v32 )
            v32 = 2 * (v32 > 0) - 1;
          result = v32;
        }
        if ( result )
          return result;
        v33 = *(_DWORD *)(a2 + 0x18);
        if ( v33 == *((_DWORD *)a1 + 6) )
        {
          result = 0;
        }
        else
        {
          v34 = (unsigned __int8)v33 - a1[0x18];
          if ( v34 )
          {
            result = 2 * (v34 > 0) - 1;
            if ( 2 * (v34 > 0) != 1 )
              return result;
          }
          v35 = *(unsigned __int8 *)(a2 + 0x19) - a1[0x19];
          if ( v35 )
          {
            result = 2 * (v35 > 0) - 1;
            if ( 2 * (v35 > 0) != 1 )
              return result;
          }
          v36 = *(unsigned __int8 *)(a2 + 0x1A) - a1[0x1A];
          if ( v36 )
          {
            result = 2 * (v36 > 0) - 1;
            if ( 2 * (v36 > 0) != 1 )
              return result;
          }
          v37 = *(unsigned __int8 *)(a2 + 0x1B) - a1[0x1B];
          if ( v37 )
            v37 = 2 * (v37 > 0) - 1;
          result = v37;
        }
        if ( result )
          return result;
        v38 = *(_DWORD *)(a2 + 0x1C);
        if ( v38 == *((_DWORD *)a1 + 7) )
        {
          result = 0;
        }
        else
        {
          v39 = (unsigned __int8)v38 - a1[0x1C];
          if ( v39 )
          {
            result = 2 * (v39 > 0) - 1;
            if ( 2 * (v39 > 0) != 1 )
              return result;
          }
          v40 = *(unsigned __int8 *)(a2 + 0x1D) - a1[0x1D];
          if ( v40 )
          {
            result = 2 * (v40 > 0) - 1;
            if ( 2 * (v40 > 0) != 1 )
              return result;
          }
          v41 = *(unsigned __int8 *)(a2 + 0x1E) - a1[0x1E];
          if ( v41 )
          {
            result = 2 * (v41 > 0) - 1;
            if ( 2 * (v41 > 0) != 1 )
              return result;
          }
          v42 = *(unsigned __int8 *)(a2 + 0x1F) - a1[0x1F];
          if ( v42 )
            v42 = 2 * (v42 > 0) - 1;
          result = v42;
        }
        if ( result )
          return result;
        a2 += 0x20;
        a1 += 0x20;
        a3 -= 0x20;
        if ( a3 < 0x20 )
        {
          v43 = a3 + a2;
          v44 = &a1[a3];
          switch ( a3 )
          {
            case 1u:
              goto LABEL_264;
            case 2u:
              goto LABEL_350;
            case 3u:
              goto LABEL_436;
            case 4u:
              goto LABEL_167;
            case 5u:
              goto LABEL_252;
            case 6u:
              goto LABEL_338;
            case 7u:
              goto LABEL_424;
            case 8u:
              goto LABEL_155;
            case 9u:
              goto LABEL_240;
            case 0xAu:
              goto LABEL_326;
            case 0xBu:
              goto LABEL_412;
            case 0xCu:
              goto LABEL_143;
            case 0xDu:
              goto LABEL_228;
            case 0xEu:
              goto LABEL_314;
            case 0xFu:
              goto LABEL_400;
            case 0x10u:
              goto LABEL_131;
            case 0x11u:
              goto LABEL_216;
            case 0x12u:
              goto LABEL_302;
            case 0x13u:
              goto LABEL_388;
            case 0x14u:
              goto LABEL_119;
            case 0x15u:
              goto LABEL_204;
            case 0x16u:
              goto LABEL_290;
            case 0x17u:
              goto LABEL_376;
            case 0x18u:
              goto LABEL_107;
            case 0x19u:
              goto LABEL_192;
            case 0x1Au:
              goto LABEL_278;
            case 0x1Bu:
              goto LABEL_364;
            case 0x1Cu:
              if ( *(_DWORD *)(v43 - 0x1C) == *((_DWORD *)v44 + 0xFFFFFFF9) )
              {
                result = 0;
              }
              else
              {
                v45 = *(unsigned __int8 *)(v43 - 0x1C) - v44[0xFFFFFFE4];
                if ( v45 )
                {
                  result = 2 * (v45 > 0) - 1;
                  if ( 2 * (v45 > 0) != 1 )
                    return result;
                }
                v46 = *(unsigned __int8 *)(v43 - 0x1B) - v44[0xFFFFFFE5];
                if ( v46 )
                {
                  result = 2 * (v46 > 0) - 1;
                  if ( 2 * (v46 > 0) != 1 )
                    return result;
                }
                v47 = *(unsigned __int8 *)(v43 - 0x1A) - v44[0xFFFFFFE6];
                if ( v47 )
                {
                  result = 2 * (v47 > 0) - 1;
                  if ( 2 * (v47 > 0) != 1 )
                    return result;
                }
                v48 = *(unsigned __int8 *)(v43 - 0x19) - v44[0xFFFFFFE7];
                if ( v48 )
                  v48 = 2 * (v48 > 0) - 1;
                result = v48;
              }
              if ( result )
                return result;
LABEL_107:
              v49 = *(_DWORD *)(v43 - 0x18);
              if ( v49 == *((_DWORD *)v44 + 0xFFFFFFFA) )
              {
                result = 0;
              }
              else
              {
                v50 = (unsigned __int8)v49 - v44[0xFFFFFFE8];
                if ( v50 )
                {
                  result = 2 * (v50 > 0) - 1;
                  if ( 2 * (v50 > 0) != 1 )
                    return result;
                }
                v51 = *(unsigned __int8 *)(v43 - 0x17) - v44[0xFFFFFFE9];
                if ( v51 )
                {
                  result = 2 * (v51 > 0) - 1;
                  if ( 2 * (v51 > 0) != 1 )
                    return result;
                }
                v52 = *(unsigned __int8 *)(v43 - 0x16) - v44[0xFFFFFFEA];
                if ( v52 )
                {
                  result = 2 * (v52 > 0) - 1;
                  if ( 2 * (v52 > 0) != 1 )
                    return result;
                }
                v53 = *(unsigned __int8 *)(v43 - 0x15) - v44[0xFFFFFFEB];
                if ( v53 )
                  v53 = 2 * (v53 > 0) - 1;
                result = v53;
              }
              if ( result )
                return result;
LABEL_119:
              v54 = *(_DWORD *)(v43 - 0x14);
              if ( v54 == *((_DWORD *)v44 + 0xFFFFFFFB) )
              {
                result = 0;
              }
              else
              {
                v55 = (unsigned __int8)v54 - v44[0xFFFFFFEC];
                if ( v55 )
                {
                  result = 2 * (v55 > 0) - 1;
                  if ( 2 * (v55 > 0) != 1 )
                    return result;
                }
                v56 = *(unsigned __int8 *)(v43 - 0x13) - v44[0xFFFFFFED];
                if ( v56 )
                {
                  result = 2 * (v56 > 0) - 1;
                  if ( 2 * (v56 > 0) != 1 )
                    return result;
                }
                v57 = *(unsigned __int8 *)(v43 - 0x12) - v44[0xFFFFFFEE];
                if ( v57 )
                {
                  result = 2 * (v57 > 0) - 1;
                  if ( 2 * (v57 > 0) != 1 )
                    return result;
                }
                v58 = *(unsigned __int8 *)(v43 - 0x11) - v44[0xFFFFFFEF];
                if ( v58 )
                  v58 = 2 * (v58 > 0) - 1;
                result = v58;
              }
              if ( result )
                return result;
LABEL_131:
              v59 = *(_DWORD *)(v43 - 0x10);
              if ( v59 == *((_DWORD *)v44 + 0xFFFFFFFC) )
              {
                result = 0;
              }
              else
              {
                v60 = (unsigned __int8)v59 - v44[0xFFFFFFF0];
                if ( v60 )
                {
                  result = 2 * (v60 > 0) - 1;
                  if ( 2 * (v60 > 0) != 1 )
                    return result;
                }
                v61 = *(unsigned __int8 *)(v43 - 0xF) - v44[0xFFFFFFF1];
                if ( v61 )
                {
                  result = 2 * (v61 > 0) - 1;
                  if ( 2 * (v61 > 0) != 1 )
                    return result;
                }
                v62 = *(unsigned __int8 *)(v43 - 0xE) - v44[0xFFFFFFF2];
                if ( v62 )
                {
                  result = 2 * (v62 > 0) - 1;
                  if ( 2 * (v62 > 0) != 1 )
                    return result;
                }
                v63 = *(unsigned __int8 *)(v43 - 0xD) - v44[0xFFFFFFF3];
                if ( v63 )
                  v63 = 2 * (v63 > 0) - 1;
                result = v63;
              }
              if ( result )
                return result;
LABEL_143:
              v64 = *(_DWORD *)(v43 - 0xC);
              if ( v64 == *((_DWORD *)v44 + 0xFFFFFFFD) )
              {
                result = 0;
              }
              else
              {
                v65 = (unsigned __int8)v64 - v44[0xFFFFFFF4];
                if ( v65 )
                {
                  result = 2 * (v65 > 0) - 1;
                  if ( 2 * (v65 > 0) != 1 )
                    return result;
                }
                v66 = *(unsigned __int8 *)(v43 - 0xB) - v44[0xFFFFFFF5];
                if ( v66 )
                {
                  result = 2 * (v66 > 0) - 1;
                  if ( 2 * (v66 > 0) != 1 )
                    return result;
                }
                v67 = *(unsigned __int8 *)(v43 - 0xA) - v44[0xFFFFFFF6];
                if ( v67 )
                {
                  result = 2 * (v67 > 0) - 1;
                  if ( 2 * (v67 > 0) != 1 )
                    return result;
                }
                v68 = *(unsigned __int8 *)(v43 - 9) - v44[0xFFFFFFF7];
                if ( v68 )
                  v68 = 2 * (v68 > 0) - 1;
                result = v68;
              }
              if ( result )
                return result;
LABEL_155:
              v69 = *(_DWORD *)(v43 - 8);
              if ( v69 == *((_DWORD *)v44 + 0xFFFFFFFE) )
              {
                result = 0;
              }
              else
              {
                v70 = (unsigned __int8)v69 - v44[0xFFFFFFF8];
                if ( v70 )
                {
                  result = 2 * (v70 > 0) - 1;
                  if ( 2 * (v70 > 0) != 1 )
                    return result;
                }
                v71 = *(unsigned __int8 *)(v43 - 7) - v44[0xFFFFFFF9];
                if ( v71 )
                {
                  result = 2 * (v71 > 0) - 1;
                  if ( 2 * (v71 > 0) != 1 )
                    return result;
                }
                v72 = *(unsigned __int8 *)(v43 - 6) - v44[0xFFFFFFFA];
                if ( v72 )
                {
                  result = 2 * (v72 > 0) - 1;
                  if ( 2 * (v72 > 0) != 1 )
                    return result;
                }
                v73 = *(unsigned __int8 *)(v43 - 5) - v44[0xFFFFFFFB];
                if ( v73 )
                  v73 = 2 * (v73 > 0) - 1;
                result = v73;
              }
              if ( result )
                return result;
LABEL_167:
              v74 = *(_DWORD *)(v43 - 4);
              if ( v74 == *((_DWORD *)v44 + 0xFFFFFFFF) )
              {
                result = 0;
              }
              else
              {
                v75 = (unsigned __int8)v74 - v44[0xFFFFFFFC];
                if ( v75 )
                {
                  result = 2 * (v75 > 0) - 1;
                  if ( 2 * (v75 > 0) != 1 )
                    return result;
                }
                v76 = *(unsigned __int8 *)(v43 - 3) - v44[0xFFFFFFFD];
                if ( v76 )
                {
                  result = 2 * (v76 > 0) - 1;
                  if ( 2 * (v76 > 0) != 1 )
                    return result;
                }
                v77 = *(unsigned __int8 *)(v43 - 2) - v44[0xFFFFFFFE];
                if ( v77 )
                {
                  result = 2 * (v77 > 0) - 1;
                  if ( 2 * (v77 > 0) != 1 )
                    return result;
                }
                result = *(unsigned __int8 *)(v43 - 1) - v44[0xFFFFFFFF];
                if ( result )
                  result = 2 * (result > 0) - 1;
              }
              if ( result )
                return result;
              return 0;
            case 0x1Du:
              v78 = *(_DWORD *)(v43 - 0x1D);
              if ( v78 == *(_DWORD *)(v44 + 0xFFFFFFE3) )
              {
                result = 0;
              }
              else
              {
                v79 = (unsigned __int8)v78 - v44[0xFFFFFFE3];
                if ( v79 )
                {
                  result = 2 * (v79 > 0) - 1;
                  if ( 2 * (v79 > 0) != 1 )
                    return result;
                }
                v80 = *(unsigned __int8 *)(v43 - 0x1C) - v44[0xFFFFFFE4];
                if ( v80 )
                {
                  result = 2 * (v80 > 0) - 1;
                  if ( 2 * (v80 > 0) != 1 )
                    return result;
                }
                v81 = *(unsigned __int8 *)(v43 - 0x1B) - v44[0xFFFFFFE5];
                if ( v81 )
                {
                  result = 2 * (v81 > 0) - 1;
                  if ( 2 * (v81 > 0) != 1 )
                    return result;
                }
                v82 = *(unsigned __int8 *)(v43 - 0x1A) - v44[0xFFFFFFE6];
                if ( v82 )
                  v82 = 2 * (v82 > 0) - 1;
                result = v82;
              }
              if ( result )
                return result;
LABEL_192:
              if ( *(_DWORD *)(v43 - 0x19) == *(_DWORD *)(v44 + 0xFFFFFFE7) )
              {
                result = 0;
              }
              else
              {
                v83 = *(unsigned __int8 *)(v43 - 0x19) - v44[0xFFFFFFE7];
                if ( v83 )
                {
                  result = 2 * (v83 > 0) - 1;
                  if ( 2 * (v83 > 0) != 1 )
                    return result;
                }
                v84 = *(unsigned __int8 *)(v43 - 0x18) - v44[0xFFFFFFE8];
                if ( v84 )
                {
                  result = 2 * (v84 > 0) - 1;
                  if ( 2 * (v84 > 0) != 1 )
                    return result;
                }
                v85 = *(unsigned __int8 *)(v43 - 0x17) - v44[0xFFFFFFE9];
                if ( v85 )
                {
                  result = 2 * (v85 > 0) - 1;
                  if ( 2 * (v85 > 0) != 1 )
                    return result;
                }
                v86 = *(unsigned __int8 *)(v43 - 0x16) - v44[0xFFFFFFEA];
                if ( v86 )
                  v86 = 2 * (v86 > 0) - 1;
                result = v86;
              }
              if ( result )
                return result;
LABEL_204:
              v87 = *(_DWORD *)(v43 - 0x15);
              if ( v87 == *(_DWORD *)(v44 + 0xFFFFFFEB) )
              {
                result = 0;
              }
              else
              {
                v88 = (unsigned __int8)v87 - v44[0xFFFFFFEB];
                if ( v88 )
                {
                  result = 2 * (v88 > 0) - 1;
                  if ( 2 * (v88 > 0) != 1 )
                    return result;
                }
                v89 = *(unsigned __int8 *)(v43 - 0x14) - v44[0xFFFFFFEC];
                if ( v89 )
                {
                  result = 2 * (v89 > 0) - 1;
                  if ( 2 * (v89 > 0) != 1 )
                    return result;
                }
                v90 = *(unsigned __int8 *)(v43 - 0x13) - v44[0xFFFFFFED];
                if ( v90 )
                {
                  result = 2 * (v90 > 0) - 1;
                  if ( 2 * (v90 > 0) != 1 )
                    return result;
                }
                v91 = *(unsigned __int8 *)(v43 - 0x12) - v44[0xFFFFFFEE];
                if ( v91 )
                  v91 = 2 * (v91 > 0) - 1;
                result = v91;
              }
              if ( result )
                return result;
LABEL_216:
              v92 = *(_DWORD *)(v43 - 0x11);
              if ( v92 == *(_DWORD *)(v44 + 0xFFFFFFEF) )
              {
                result = 0;
              }
              else
              {
                v93 = (unsigned __int8)v92 - v44[0xFFFFFFEF];
                if ( v93 )
                {
                  result = 2 * (v93 > 0) - 1;
                  if ( 2 * (v93 > 0) != 1 )
                    return result;
                }
                v94 = *(unsigned __int8 *)(v43 - 0x10) - v44[0xFFFFFFF0];
                if ( v94 )
                {
                  result = 2 * (v94 > 0) - 1;
                  if ( 2 * (v94 > 0) != 1 )
                    return result;
                }
                v95 = *(unsigned __int8 *)(v43 - 0xF) - v44[0xFFFFFFF1];
                if ( v95 )
                {
                  result = 2 * (v95 > 0) - 1;
                  if ( 2 * (v95 > 0) != 1 )
                    return result;
                }
                v96 = *(unsigned __int8 *)(v43 - 0xE) - v44[0xFFFFFFF2];
                if ( v96 )
                  v96 = 2 * (v96 > 0) - 1;
                result = v96;
              }
              if ( result )
                return result;
LABEL_228:
              v97 = *(_DWORD *)(v43 - 0xD);
              if ( v97 == *(_DWORD *)(v44 + 0xFFFFFFF3) )
              {
                result = 0;
              }
              else
              {
                v98 = (unsigned __int8)v97 - v44[0xFFFFFFF3];
                if ( v98 )
                {
                  result = 2 * (v98 > 0) - 1;
                  if ( 2 * (v98 > 0) != 1 )
                    return result;
                }
                v99 = *(unsigned __int8 *)(v43 - 0xC) - v44[0xFFFFFFF4];
                if ( v99 )
                {
                  result = 2 * (v99 > 0) - 1;
                  if ( 2 * (v99 > 0) != 1 )
                    return result;
                }
                v100 = *(unsigned __int8 *)(v43 - 0xB) - v44[0xFFFFFFF5];
                if ( v100 )
                {
                  result = 2 * (v100 > 0) - 1;
                  if ( 2 * (v100 > 0) != 1 )
                    return result;
                }
                v101 = *(unsigned __int8 *)(v43 - 0xA) - v44[0xFFFFFFF6];
                if ( v101 )
                  v101 = 2 * (v101 > 0) - 1;
                result = v101;
              }
              if ( result )
                return result;
LABEL_240:
              v102 = *(_DWORD *)(v43 - 9);
              if ( v102 == *(_DWORD *)(v44 + 0xFFFFFFF7) )
              {
                result = 0;
              }
              else
              {
                v103 = (unsigned __int8)v102 - v44[0xFFFFFFF7];
                if ( v103 )
                {
                  result = 2 * (v103 > 0) - 1;
                  if ( 2 * (v103 > 0) != 1 )
                    return result;
                }
                v104 = *(unsigned __int8 *)(v43 - 8) - v44[0xFFFFFFF8];
                if ( v104 )
                {
                  result = 2 * (v104 > 0) - 1;
                  if ( 2 * (v104 > 0) != 1 )
                    return result;
                }
                v105 = *(unsigned __int8 *)(v43 - 7) - v44[0xFFFFFFF9];
                if ( v105 )
                {
                  result = 2 * (v105 > 0) - 1;
                  if ( 2 * (v105 > 0) != 1 )
                    return result;
                }
                v106 = *(unsigned __int8 *)(v43 - 6) - v44[0xFFFFFFFA];
                if ( v106 )
                  v106 = 2 * (v106 > 0) - 1;
                result = v106;
              }
              if ( result )
                return result;
LABEL_252:
              v107 = *(_DWORD *)(v43 - 5);
              if ( v107 == *(_DWORD *)(v44 + 0xFFFFFFFB) )
              {
                result = 0;
                goto LABEL_263;
              }
              v108 = (unsigned __int8)v107 - v44[0xFFFFFFFB];
              if ( v108 )
              {
                result = 2 * (v108 > 0) - 1;
                if ( 2 * (v108 > 0) != 1 )
                  return result;
              }
              v109 = *(unsigned __int8 *)(v43 - 4) - v44[0xFFFFFFFC];
              if ( v109 )
              {
                result = 2 * (v109 > 0) - 1;
                if ( 2 * (v109 > 0) != 1 )
                  return result;
              }
              v110 = *(unsigned __int8 *)(v43 - 3) - v44[0xFFFFFFFD];
              if ( v110 )
              {
                result = 2 * (v110 > 0) - 1;
                if ( 2 * (v110 > 0) != 1 )
                  return result;
              }
              v111 = *(unsigned __int8 *)(v43 - 2) - v44[0xFFFFFFFE];
              if ( v111 )
                v111 = 2 * (v111 > 0) - 1;
              result = v111;
              goto LABEL_263;
            case 0x1Eu:
              v112 = *(_DWORD *)(v43 - 0x1E);
              if ( v112 == *(_DWORD *)(v44 + 0xFFFFFFE2) )
              {
                result = 0;
              }
              else
              {
                v113 = (unsigned __int8)v112 - v44[0xFFFFFFE2];
                if ( v113 )
                {
                  result = 2 * (v113 > 0) - 1;
                  if ( 2 * (v113 > 0) != 1 )
                    return result;
                }
                v114 = *(unsigned __int8 *)(v43 - 0x1D) - v44[0xFFFFFFE3];
                if ( v114 )
                {
                  result = 2 * (v114 > 0) - 1;
                  if ( 2 * (v114 > 0) != 1 )
                    return result;
                }
                v115 = *(unsigned __int8 *)(v43 - 0x1C) - v44[0xFFFFFFE4];
                if ( v115 )
                {
                  result = 2 * (v115 > 0) - 1;
                  if ( 2 * (v115 > 0) != 1 )
                    return result;
                }
                v116 = *(unsigned __int8 *)(v43 - 0x1B) - v44[0xFFFFFFE5];
                if ( v116 )
                  v116 = 2 * (v116 > 0) - 1;
                result = v116;
              }
              if ( result )
                return result;
LABEL_278:
              if ( *(_DWORD *)(v43 - 0x1A) == *(_DWORD *)(v44 + 0xFFFFFFE6) )
              {
                result = 0;
              }
              else
              {
                v117 = *(unsigned __int8 *)(v43 - 0x1A) - v44[0xFFFFFFE6];
                if ( v117 )
                {
                  result = 2 * (v117 > 0) - 1;
                  if ( 2 * (v117 > 0) != 1 )
                    return result;
                }
                v118 = *(unsigned __int8 *)(v43 - 0x19) - v44[0xFFFFFFE7];
                if ( v118 )
                {
                  result = 2 * (v118 > 0) - 1;
                  if ( 2 * (v118 > 0) != 1 )
                    return result;
                }
                v119 = *(unsigned __int8 *)(v43 - 0x18) - v44[0xFFFFFFE8];
                if ( v119 )
                {
                  result = 2 * (v119 > 0) - 1;
                  if ( 2 * (v119 > 0) != 1 )
                    return result;
                }
                v120 = *(unsigned __int8 *)(v43 - 0x17) - v44[0xFFFFFFE9];
                if ( v120 )
                  v120 = 2 * (v120 > 0) - 1;
                result = v120;
              }
              if ( result )
                return result;
LABEL_290:
              v121 = *(_DWORD *)(v43 - 0x16);
              if ( v121 == *(_DWORD *)(v44 + 0xFFFFFFEA) )
              {
                result = 0;
              }
              else
              {
                v122 = (unsigned __int8)v121 - v44[0xFFFFFFEA];
                if ( v122 )
                {
                  result = 2 * (v122 > 0) - 1;
                  if ( 2 * (v122 > 0) != 1 )
                    return result;
                }
                v123 = *(unsigned __int8 *)(v43 - 0x15) - v44[0xFFFFFFEB];
                if ( v123 )
                {
                  result = 2 * (v123 > 0) - 1;
                  if ( 2 * (v123 > 0) != 1 )
                    return result;
                }
                v124 = *(unsigned __int8 *)(v43 - 0x14) - v44[0xFFFFFFEC];
                if ( v124 )
                {
                  result = 2 * (v124 > 0) - 1;
                  if ( 2 * (v124 > 0) != 1 )
                    return result;
                }
                v125 = *(unsigned __int8 *)(v43 - 0x13) - v44[0xFFFFFFED];
                if ( v125 )
                  v125 = 2 * (v125 > 0) - 1;
                result = v125;
              }
              if ( result )
                return result;
LABEL_302:
              v126 = *(_DWORD *)(v43 - 0x12);
              if ( v126 == *(_DWORD *)(v44 + 0xFFFFFFEE) )
              {
                result = 0;
              }
              else
              {
                v127 = (unsigned __int8)v126 - v44[0xFFFFFFEE];
                if ( v127 )
                {
                  result = 2 * (v127 > 0) - 1;
                  if ( 2 * (v127 > 0) != 1 )
                    return result;
                }
                v128 = *(unsigned __int8 *)(v43 - 0x11) - v44[0xFFFFFFEF];
                if ( v128 )
                {
                  result = 2 * (v128 > 0) - 1;
                  if ( 2 * (v128 > 0) != 1 )
                    return result;
                }
                v129 = *(unsigned __int8 *)(v43 - 0x10) - v44[0xFFFFFFF0];
                if ( v129 )
                {
                  result = 2 * (v129 > 0) - 1;
                  if ( 2 * (v129 > 0) != 1 )
                    return result;
                }
                v130 = *(unsigned __int8 *)(v43 - 0xF) - v44[0xFFFFFFF1];
                if ( v130 )
                  v130 = 2 * (v130 > 0) - 1;
                result = v130;
              }
              if ( result )
                return result;
LABEL_314:
              v131 = *(_DWORD *)(v43 - 0xE);
              if ( v131 == *(_DWORD *)(v44 + 0xFFFFFFF2) )
              {
                result = 0;
              }
              else
              {
                v132 = (unsigned __int8)v131 - v44[0xFFFFFFF2];
                if ( v132 )
                {
                  result = 2 * (v132 > 0) - 1;
                  if ( 2 * (v132 > 0) != 1 )
                    return result;
                }
                v133 = *(unsigned __int8 *)(v43 - 0xD) - v44[0xFFFFFFF3];
                if ( v133 )
                {
                  result = 2 * (v133 > 0) - 1;
                  if ( 2 * (v133 > 0) != 1 )
                    return result;
                }
                v134 = *(unsigned __int8 *)(v43 - 0xC) - v44[0xFFFFFFF4];
                if ( v134 )
                {
                  result = 2 * (v134 > 0) - 1;
                  if ( 2 * (v134 > 0) != 1 )
                    return result;
                }
                v135 = *(unsigned __int8 *)(v43 - 0xB) - v44[0xFFFFFFF5];
                if ( v135 )
                  v135 = 2 * (v135 > 0) - 1;
                result = v135;
              }
              if ( result )
                return result;
LABEL_326:
              v136 = *(_DWORD *)(v43 - 0xA);
              if ( v136 == *(_DWORD *)(v44 + 0xFFFFFFF6) )
              {
                result = 0;
              }
              else
              {
                v137 = (unsigned __int8)v136 - v44[0xFFFFFFF6];
                if ( v137 )
                {
                  result = 2 * (v137 > 0) - 1;
                  if ( 2 * (v137 > 0) != 1 )
                    return result;
                }
                v138 = *(unsigned __int8 *)(v43 - 9) - v44[0xFFFFFFF7];
                if ( v138 )
                {
                  result = 2 * (v138 > 0) - 1;
                  if ( 2 * (v138 > 0) != 1 )
                    return result;
                }
                v139 = *(unsigned __int8 *)(v43 - 8) - v44[0xFFFFFFF8];
                if ( v139 )
                {
                  result = 2 * (v139 > 0) - 1;
                  if ( 2 * (v139 > 0) != 1 )
                    return result;
                }
                v140 = *(unsigned __int8 *)(v43 - 7) - v44[0xFFFFFFF9];
                if ( v140 )
                  v140 = 2 * (v140 > 0) - 1;
                result = v140;
              }
              if ( result )
                return result;
LABEL_338:
              v141 = *(_DWORD *)(v43 - 6);
              if ( v141 == *(_DWORD *)(v44 + 0xFFFFFFFA) )
              {
                result = 0;
              }
              else
              {
                v142 = (unsigned __int8)v141 - v44[0xFFFFFFFA];
                if ( v142 )
                {
                  result = 2 * (v142 > 0) - 1;
                  if ( 2 * (v142 > 0) != 1 )
                    return result;
                }
                v143 = *(unsigned __int8 *)(v43 - 5) - v44[0xFFFFFFFB];
                if ( v143 )
                {
                  result = 2 * (v143 > 0) - 1;
                  if ( 2 * (v143 > 0) != 1 )
                    return result;
                }
                v144 = *(unsigned __int8 *)(v43 - 4) - v44[0xFFFFFFFC];
                if ( v144 )
                {
                  result = 2 * (v144 > 0) - 1;
                  if ( 2 * (v144 > 0) != 1 )
                    return result;
                }
                v145 = *(unsigned __int8 *)(v43 - 3) - v44[0xFFFFFFFD];
                if ( v145 )
                  v145 = 2 * (v145 > 0) - 1;
                result = v145;
              }
              if ( result )
                return result;
LABEL_350:
              if ( *(_WORD *)(v43 - 2) == *((_WORD *)v44 + 0xFFFFFFFF) )
                return 0;
              goto LABEL_438;
            case 0x1Fu:
              if ( *(_DWORD *)(v43 - 0x1F) == *(_DWORD *)(v44 + 0xFFFFFFE1) )
              {
                result = 0;
              }
              else
              {
                v146 = *(unsigned __int8 *)(v43 - 0x1F) - v44[0xFFFFFFE1];
                if ( v146 )
                {
                  result = 2 * (v146 > 0) - 1;
                  if ( 2 * (v146 > 0) != 1 )
                    return result;
                }
                v147 = *(unsigned __int8 *)(v43 - 0x1E) - v44[0xFFFFFFE2];
                if ( v147 )
                {
                  result = 2 * (v147 > 0) - 1;
                  if ( 2 * (v147 > 0) != 1 )
                    return result;
                }
                v148 = *(unsigned __int8 *)(v43 - 0x1D) - v44[0xFFFFFFE3];
                if ( v148 )
                {
                  result = 2 * (v148 > 0) - 1;
                  if ( 2 * (v148 > 0) != 1 )
                    return result;
                }
                v149 = *(unsigned __int8 *)(v43 - 0x1C) - v44[0xFFFFFFE4];
                if ( v149 )
                  v149 = 2 * (v149 > 0) - 1;
                result = v149;
              }
              if ( result )
                return result;
LABEL_364:
              v150 = *(_DWORD *)(v43 - 0x1B);
              if ( v150 == *(_DWORD *)(v44 + 0xFFFFFFE5) )
              {
                result = 0;
              }
              else
              {
                v151 = (unsigned __int8)v150 - v44[0xFFFFFFE5];
                if ( v151 )
                {
                  result = 2 * (v151 > 0) - 1;
                  if ( 2 * (v151 > 0) != 1 )
                    return result;
                }
                v152 = *(unsigned __int8 *)(v43 - 0x1A) - v44[0xFFFFFFE6];
                if ( v152 )
                {
                  result = 2 * (v152 > 0) - 1;
                  if ( 2 * (v152 > 0) != 1 )
                    return result;
                }
                v153 = *(unsigned __int8 *)(v43 - 0x19) - v44[0xFFFFFFE7];
                if ( v153 )
                {
                  result = 2 * (v153 > 0) - 1;
                  if ( 2 * (v153 > 0) != 1 )
                    return result;
                }
                v154 = *(unsigned __int8 *)(v43 - 0x18) - v44[0xFFFFFFE8];
                if ( v154 )
                  v154 = 2 * (v154 > 0) - 1;
                result = v154;
              }
              if ( result )
                return result;
LABEL_376:
              v155 = *(_DWORD *)(v43 - 0x17);
              if ( v155 == *(_DWORD *)(v44 + 0xFFFFFFE9) )
              {
                result = 0;
              }
              else
              {
                v156 = (unsigned __int8)v155 - v44[0xFFFFFFE9];
                if ( v156 )
                {
                  result = 2 * (v156 > 0) - 1;
                  if ( 2 * (v156 > 0) != 1 )
                    return result;
                }
                v157 = *(unsigned __int8 *)(v43 - 0x16) - v44[0xFFFFFFEA];
                if ( v157 )
                {
                  result = 2 * (v157 > 0) - 1;
                  if ( 2 * (v157 > 0) != 1 )
                    return result;
                }
                v158 = *(unsigned __int8 *)(v43 - 0x15) - v44[0xFFFFFFEB];
                if ( v158 )
                {
                  result = 2 * (v158 > 0) - 1;
                  if ( 2 * (v158 > 0) != 1 )
                    return result;
                }
                v159 = *(unsigned __int8 *)(v43 - 0x14) - v44[0xFFFFFFEC];
                if ( v159 )
                  v159 = 2 * (v159 > 0) - 1;
                result = v159;
              }
              if ( result )
                return result;
LABEL_388:
              v160 = *(_DWORD *)(v43 - 0x13);
              if ( v160 == *(_DWORD *)(v44 + 0xFFFFFFED) )
              {
                result = 0;
              }
              else
              {
                v161 = (unsigned __int8)v160 - v44[0xFFFFFFED];
                if ( v161 )
                {
                  result = 2 * (v161 > 0) - 1;
                  if ( 2 * (v161 > 0) != 1 )
                    return result;
                }
                v162 = *(unsigned __int8 *)(v43 - 0x12) - v44[0xFFFFFFEE];
                if ( v162 )
                {
                  result = 2 * (v162 > 0) - 1;
                  if ( 2 * (v162 > 0) != 1 )
                    return result;
                }
                v163 = *(unsigned __int8 *)(v43 - 0x11) - v44[0xFFFFFFEF];
                if ( v163 )
                {
                  result = 2 * (v163 > 0) - 1;
                  if ( 2 * (v163 > 0) != 1 )
                    return result;
                }
                v164 = *(unsigned __int8 *)(v43 - 0x10) - v44[0xFFFFFFF0];
                if ( v164 )
                  v164 = 2 * (v164 > 0) - 1;
                result = v164;
              }
              if ( result )
                return result;
LABEL_400:
              v165 = *(_DWORD *)(v43 - 0xF);
              if ( v165 == *(_DWORD *)(v44 + 0xFFFFFFF1) )
              {
                result = 0;
              }
              else
              {
                v166 = (unsigned __int8)v165 - v44[0xFFFFFFF1];
                if ( v166 )
                {
                  result = 2 * (v166 > 0) - 1;
                  if ( 2 * (v166 > 0) != 1 )
                    return result;
                }
                v167 = *(unsigned __int8 *)(v43 - 0xE) - v44[0xFFFFFFF2];
                if ( v167 )
                {
                  result = 2 * (v167 > 0) - 1;
                  if ( 2 * (v167 > 0) != 1 )
                    return result;
                }
                v168 = *(unsigned __int8 *)(v43 - 0xD) - v44[0xFFFFFFF3];
                if ( v168 )
                {
                  result = 2 * (v168 > 0) - 1;
                  if ( 2 * (v168 > 0) != 1 )
                    return result;
                }
                v169 = *(unsigned __int8 *)(v43 - 0xC) - v44[0xFFFFFFF4];
                if ( v169 )
                  v169 = 2 * (v169 > 0) - 1;
                result = v169;
              }
              if ( result )
                return result;
LABEL_412:
              v170 = *(_DWORD *)(v43 - 0xB);
              if ( v170 == *(_DWORD *)(v44 + 0xFFFFFFF5) )
              {
                result = 0;
              }
              else
              {
                v171 = (unsigned __int8)v170 - v44[0xFFFFFFF5];
                if ( v171 )
                {
                  result = 2 * (v171 > 0) - 1;
                  if ( 2 * (v171 > 0) != 1 )
                    return result;
                }
                v172 = *(unsigned __int8 *)(v43 - 0xA) - v44[0xFFFFFFF6];
                if ( v172 )
                {
                  result = 2 * (v172 > 0) - 1;
                  if ( 2 * (v172 > 0) != 1 )
                    return result;
                }
                v173 = *(unsigned __int8 *)(v43 - 9) - v44[0xFFFFFFF7];
                if ( v173 )
                {
                  result = 2 * (v173 > 0) - 1;
                  if ( 2 * (v173 > 0) != 1 )
                    return result;
                }
                v174 = *(unsigned __int8 *)(v43 - 8) - v44[0xFFFFFFF8];
                if ( v174 )
                  v174 = 2 * (v174 > 0) - 1;
                result = v174;
              }
              if ( result )
                return result;
LABEL_424:
              v175 = *(_DWORD *)(v43 - 7);
              if ( v175 == *(_DWORD *)(v44 + 0xFFFFFFF9) )
              {
                result = 0;
              }
              else
              {
                v176 = (unsigned __int8)v175 - v44[0xFFFFFFF9];
                if ( v176 )
                {
                  result = 2 * (v176 > 0) - 1;
                  if ( 2 * (v176 > 0) != 1 )
                    return result;
                }
                v177 = *(unsigned __int8 *)(v43 - 6) - v44[0xFFFFFFFA];
                if ( v177 )
                {
                  result = 2 * (v177 > 0) - 1;
                  if ( 2 * (v177 > 0) != 1 )
                    return result;
                }
                v178 = *(unsigned __int8 *)(v43 - 5) - v44[0xFFFFFFFB];
                if ( v178 )
                {
                  result = 2 * (v178 > 0) - 1;
                  if ( 2 * (v178 > 0) != 1 )
                    return result;
                }
                v179 = *(unsigned __int8 *)(v43 - 4) - v44[0xFFFFFFFC];
                if ( v179 )
                  v179 = 2 * (v179 > 0) - 1;
                result = v179;
              }
              if ( !result )
              {
LABEL_436:
                v180 = *(unsigned __int8 *)(v43 - 3) - v44[0xFFFFFFFD];
                if ( !v180 || (result = 2 * (v180 > 0) - 1, 2 * (v180 > 0) == 1) )
                {
LABEL_438:
                  v181 = *(unsigned __int8 *)(v43 - 2) - v44[0xFFFFFFFE];
                  if ( !v181 )
                    goto LABEL_264;
                  result = 2 * (v181 > 0) - 1;
LABEL_263:
                  if ( !result )
                  {
LABEL_264:
                    result = *(unsigned __int8 *)(v43 - 1) - v44[0xFFFFFFFF];
                    if ( result )
                      result = 2 * (result > 0) - 1;
                  }
                }
              }
              break;
            default:
              return 0;
          }
          return result;
        }
        if ( *(_DWORD *)a2 != *(_DWORD *)a1 )
        {
          v4 = (unsigned __int8)*(_DWORD *)a2 - *a1;
          if ( v4 )
          {
            result = 2 * (v4 > 0) - 1;
            if ( 2 * (v4 > 0) != 1 )
              return result;
          }
          a4 = *(unsigned __int8 *)(a2 + 1) - a1[1];
          if ( !a4 )
            goto LABEL_2;
          goto LABEL_1;
        }
      }
    }
  }
  return result;
}
// 68BC3A: positive sp value 8 has been found

//======================================================================
// noxref_67589D_helper_68CA30
// FO: 0x0068BE30 | RVA: 0x0068CA30 | VA: 0x00A8CA30 | address: VERIFIED
// 1.1.0 FO: 0x0068D200 | RVA: 0x0068DE00 | VA: 0x00A8DE00 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: noxref_67589D
//======================================================================
void *noxref_67589D_helper_68CA30()
{
  return &unk_836EA0;
}

//======================================================================
// get_off_836DF0_68CA36
// FO: 0x0068BE36 | RVA: 0x0068CA36 | VA: 0x00A8CA36 | address: VERIFIED
// 1.1.0 FO: 0x0068D206 | RVA: 0x0068DE06 | VA: 0x00A8DE06 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: noxref_67589D
//======================================================================
char **get_off_836DF0_68CA36()
{
  return off_836DF0;
}
// 836DF0: using guessed type char *off_836DF0[44];

//======================================================================
// and_100_68E820
// FO: 0x0068C850 | RVA: 0x0068D450 | VA: 0x00A8D450 | address: VERIFIED
// 1.1.0 FO: 0x0068DC20 | RVA: 0x0068E820 | VA: 0x00A8E820 | code: same
// called by: nobody found
//======================================================================
unsigned int __usercall and_100_68E820@<eax>(unsigned int a1@<eax>)
{
  return (a1 >> 8) & 1;
}

//======================================================================
// return_1_68D579
// FO: 0x0068C979 | RVA: 0x0068D579 | VA: 0x00A8D579 | address: VERIFIED
// 1.1.0 FO: 0x0068DD49 | RVA: 0x0068E949 | VA: 0x00A8E949 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int return_1_68D579()
{
  return 1;
}

//======================================================================
// field_get_4_68D57D
// FO: 0x0068C97D | RVA: 0x0068D57D | VA: 0x00A8D57D | address: VERIFIED
// 1.1.0 FO: 0x0068DD4D | RVA: 0x0068E94D | VA: 0x00A8E94D | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
char __thiscall field_get_4_68D57D(_BYTE *this)
{
  return *(this + 4);
}

//======================================================================
// field_get_2_68D635
// FO: 0x0068CA35 | RVA: 0x0068D635 | VA: 0x00A8D635 | address: VERIFIED
// 1.1.0 FO: 0x0068DE05 | RVA: 0x0068EA05 | VA: 0x00A8EA05 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int __thiscall field_get_2_68D635(_DWORD *this)
{
  return *(this + 2);
}

//======================================================================
// field_get_2_68DB90
// FO: 0x0068CF90 | RVA: 0x0068DB90 | VA: 0x00A8DB90 | address: VERIFIED
// 1.1.0 FO: 0x0068E360 | RVA: 0x0068EF60 | VA: 0x00A8EF60 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int __thiscall field_get_2_68DB90(_DWORD *this)
{
  return *(this + 2);
}

//======================================================================
// sub_68E3C2
// FO: 0x0068D7C2 | RVA: 0x0068E3C2 | VA: 0x00A8E3C2 | address: VERIFIED
// 1.1.0 FO: 0x0068EB92 | RVA: 0x0068F792 | VA: 0x00A8F792 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
DName *__cdecl sub_68E3C2(DName *a1, char a2, int a3)
{
  DName::operator=(a2);
  DName::operator+(a1, a3);
  return a1;
}
// 68F0C5: using guessed type _DWORD __stdcall DName::operator=(char);

//======================================================================
// sub_693842
// FO: 0x00692C42 | RVA: 0x00693842 | VA: 0x00A93842 | address: VERIFIED
// 1.1.0 FO: 0x00694012 | RVA: 0x00694C12 | VA: 0x00A94C12 | code: same
// name: UNKNOWN
// called by: crt_LocaleUpdate__LocaleUpdate_69480B, sub_6775DF
//======================================================================
int __cdecl sub_693842(unsigned __int16 *a1, unsigned int *a2)
{
  unsigned __int16 v2; // bx
  int v3; // ebx
  int v4; // eax
  int v5; // ebx
  int v6; // eax
  int result; // eax
  int v8; // edi
  unsigned int *v9; // esi
  int v10; // eax
  bool i; // zf
  int v12; // eax
  unsigned int v13; // edx
  unsigned int *v14; // ecx
  bool v15; // cf
  unsigned int v16; // edi
  int v17; // eax
  int v18; // edx
  int *v19; // ebx
  int v20; // edx
  unsigned int *v21; // ecx
  int v22; // esi
  int v23; // eax
  unsigned int *v24; // ebx
  bool n; // zf
  int v26; // eax
  unsigned int v27; // edx
  unsigned int *v28; // ecx
  unsigned int v29; // edi
  int ii; // ecx
  unsigned int *v31; // ecx
  unsigned int v32; // esi
  int v33; // edi
  int v34; // eax
  int v35; // edx
  int *v36; // ebx
  int v37; // edx
  unsigned int *v38; // ecx
  int v39; // eax
  int v40; // edx
  int *v41; // ebx
  int v42; // edx
  unsigned int *v43; // ecx
  int v44; // eax
  int v45; // edx
  int v46; // edx
  unsigned int *v47; // ecx
  unsigned int v48; // ebx
  unsigned int v49; // edx
  int v50; // [esp+8h] [ebp-38h]
  char v51; // [esp+10h] [ebp-30h]
  int v52; // [esp+10h] [ebp-30h]
  int v53; // [esp+14h] [ebp-2Ch]
  unsigned int v54; // [esp+14h] [ebp-2Ch]
  char v55; // [esp+14h] [ebp-2Ch]
  unsigned int v56; // [esp+14h] [ebp-2Ch]
  unsigned int v57; // [esp+14h] [ebp-2Ch]
  unsigned int v58; // [esp+14h] [ebp-2Ch]
  int v59; // [esp+18h] [ebp-28h]
  unsigned int v60; // [esp+18h] [ebp-28h]
  int v61; // [esp+18h] [ebp-28h]
  unsigned int v62; // [esp+18h] [ebp-28h]
  unsigned int v63; // [esp+18h] [ebp-28h]
  unsigned int v64; // [esp+18h] [ebp-28h]
  int v65; // [esp+1Ch] [ebp-24h]
  unsigned int v66; // [esp+20h] [ebp-20h]
  int m; // [esp+20h] [ebp-20h]
  int jj; // [esp+20h] [ebp-20h]
  int k; // [esp+20h] [ebp-20h]
  int j; // [esp+20h] [ebp-20h]
  int v71; // [esp+24h] [ebp-1Ch]
  unsigned int v72; // [esp+28h] [ebp-18h]
  int v73; // [esp+2Ch] [ebp-14h]
  unsigned int v74; // [esp+30h] [ebp-10h] BYREF
  unsigned int v75; // [esp+34h] [ebp-Ch]
  int v76; // [esp+38h] [ebp-8h] BYREF

  v2 = a1[5];
  v50 = v2 & 0x8000;
  v74 = *(_DWORD *)(a1 + 3);
  v3 = (v2 & 0x7FFF) - 0x3FFF;
  v4 = *a1 << 0x10;
  v75 = *(_DWORD *)(a1 + 1);
  v76 = v4;
  if ( v3 != 0xFFFFC001 )
  {
    v65 = 0;
    v71 = v74;
    v72 = v75;
    v73 = v76;
    v8 = dword_836EAC - 1;
    v53 = v3;
    v59 = dword_836EAC / 0x20;
    v9 = &v74 + dword_836EAC / 0x20;
    v51 = 0x1F - dword_836EAC % 0x20;
    if ( ((1 << v51) & *v9) != 0 )
    {
      v10 = dword_836EAC / 0x20;
      for ( i = (~(0xFFFFFFFF << (0x1F - dword_836EAC % 0x20)) & *(&v74 + v59)) == 0; i; i = *(&v74 + v10) == 0 )
      {
        if ( ++v10 >= 3 )
          goto LABEL_21;
      }
      v12 = v8 / 0x20;
      v65 = 0;
      v13 = 1 << (0x1F - v8 % 0x20);
      v14 = &v74 + v8 / 0x20;
      v66 = v13 + *v14;
      if ( v66 >= *v14 )
      {
        v15 = v66 < v13;
        goto LABEL_18;
      }
LABEL_19:
      v65 = 1;
      while ( 1 )
      {
        --v12;
        *v14 = v66;
        if ( v12 < 0 || !v65 )
          break;
        v65 = 0;
        v14 = &v74 + v12;
        v16 = *v14 + 1;
        v66 = v16;
        if ( v16 >= *v14 )
        {
          v15 = v16 == 0;
LABEL_18:
          if ( !v15 )
            continue;
        }
        goto LABEL_19;
      }
    }
LABEL_21:
    *v9 &= 0xFFFFFFFF << v51;
    if ( v59 + 1 < 3 )
      memset(&v74 + v59 + 1, 0, 4 * (3 - (v59 + 1)));
    if ( v65 )
      ++v3;
    if ( v3 >= dword_836EA8 - dword_836EAC )
    {
      if ( v3 > dword_836EA8 )
      {
        if ( v3 < dword_836EA4 )
        {
          v5 = dword_836EB8 + v3;
          v74 &= ~0x80000000;
          v44 = dword_836EB0 / 0x20;
          v45 = dword_836EB0 % 0x20;
          v64 = 0;
          for ( j = 0; j < 3; ++j )
          {
            v58 = ~(0xFFFFFFFF << v45) & *(&v74 + j);
            *(&v74 + j) = v64 | (*(&v74 + j) >> v45);
            v64 = v58 << (0x20 - v45);
          }
          v46 = 2;
          v47 = (unsigned int *)(&v76 - v44);
          do
          {
            if ( v46 < v44 )
              *(&v74 + v46) = 0;
            else
              *(&v74 + v46) = *v47;
            v47 += 0xFFFFFFFF;
            --v46;
          }
          while ( v46 >= 0 );
          result = 0;
        }
        else
        {
          v75 = 0;
          v76 = 0;
          v74 = 0x80000000;
          v39 = dword_836EB0 / 0x20;
          v40 = dword_836EB0 % 0x20;
          v63 = 0;
          for ( k = 0; k < 3; ++k )
          {
            v41 = (int *)(&v74 + k);
            v57 = ~(0xFFFFFFFF << v40) & *v41;
            *v41 = v63 | ((unsigned int)*v41 >> v40);
            v63 = v57 << (0x20 - v40);
          }
          v42 = 2;
          v43 = (unsigned int *)(&v76 - v39);
          do
          {
            if ( v42 < v39 )
              *(&v74 + v42) = 0;
            else
              *(&v74 + v42) = *v43;
            v43 += 0xFFFFFFFF;
            --v42;
          }
          while ( v42 >= 0 );
          v5 = dword_836EA4 + dword_836EB8;
          result = 1;
        }
        goto LABEL_78;
      }
      v74 = v71;
      v75 = v72;
      v17 = (dword_836EA8 - v53) / 0x20;
      v76 = v73;
      v18 = (dword_836EA8 - v53) % 0x20;
      v60 = 0;
      for ( m = 0; m < 3; ++m )
      {
        v19 = (int *)(&v74 + m);
        v54 = ~(0xFFFFFFFF << v18) & *v19;
        *v19 = v60 | ((unsigned int)*v19 >> v18);
        v60 = v54 << (0x20 - v18);
      }
      v20 = 2;
      v21 = (unsigned int *)(&v76 - v17);
      do
      {
        if ( v20 < v17 )
          *(&v74 + v20) = 0;
        else
          *(&v74 + v20) = *v21;
        v21 += 0xFFFFFFFF;
        --v20;
      }
      while ( v20 >= 0 );
      v22 = dword_836EAC - 1;
      v23 = dword_836EAC / 0x20;
      v52 = dword_836EAC / 0x20;
      v24 = &v74 + dword_836EAC / 0x20;
      v55 = 0x1F - dword_836EAC % 0x20;
      if ( ((1 << v55) & *v24) != 0 )
      {
        for ( n = (~(0xFFFFFFFF << (0x1F - dword_836EAC % 0x20)) & *(&v74 + v23)) == 0; n; n = *(&v74 + v23) == 0 )
        {
          if ( ++v23 >= 3 )
            goto LABEL_51;
        }
        v26 = v22 / 0x20;
        v61 = 0;
        v27 = 1 << (0x1F - v22 % 0x20);
        v28 = &v74 + v22 / 0x20;
        v29 = *v28 + v27;
        if ( v29 < *v28 || v29 < v27 )
          v61 = 1;
        *v28 = v29;
        for ( ii = v61; --v26 >= 0 && ii; ii = v33 )
        {
          v31 = &v74 + v26;
          v32 = *v31 + 1;
          v33 = 0;
          if ( v32 < *v31 || *v31 == 0xFFFFFFFF )
            v33 = 1;
          *v31 = v32;
        }
      }
LABEL_51:
      *v24 &= 0xFFFFFFFF << v55;
      if ( v52 + 1 < 3 )
        memset(&v74 + v52 + 1, 0, 4 * (3 - (v52 + 1)));
      v34 = (dword_836EB0 + 1) / 0x20;
      v35 = (dword_836EB0 + 1) % 0x20;
      v62 = 0;
      for ( jj = 0; jj < 3; ++jj )
      {
        v36 = (int *)(&v74 + jj);
        v56 = ~(0xFFFFFFFF << v35) & *v36;
        *v36 = v62 | ((unsigned int)*v36 >> v35);
        v62 = v56 << (0x20 - v35);
      }
      v37 = 2;
      v38 = (unsigned int *)(&v76 - v34);
      do
      {
        if ( v37 < v34 )
          *(&v74 + v37) = 0;
        else
          *(&v74 + v37) = *v38;
        v38 += 0xFFFFFFFF;
        --v37;
      }
      while ( v37 >= 0 );
    }
    else
    {
      v74 = 0;
      v75 = 0;
      v76 = 0;
    }
    v5 = 0;
    result = 2;
    goto LABEL_78;
  }
  v5 = 0;
  v6 = 0;
  while ( !*(&v74 + v6) )
  {
    if ( ++v6 >= 3 )
    {
      result = 0;
      goto LABEL_78;
    }
  }
  v74 = 0;
  v75 = 0;
  v76 = 0;
  result = 2;
LABEL_78:
  v48 = v74 | (v50 != 0 ? 0x80000000 : 0) | (v5 << (0x1F - dword_836EB0));
  if ( dword_836EB4 == 0x40 )
  {
    v49 = v75;
    a2[1] = v48;
    *a2 = v49;
  }
  else if ( dword_836EB4 == 0x20 )
  {
    *a2 = v48;
  }
  return result;
}
// 836EA4: using guessed type int dword_836EA4;
// 836EA8: using guessed type int dword_836EA8;
// 836EAC: using guessed type int dword_836EAC;
// 836EB0: using guessed type int dword_836EB0;
// 836EB4: using guessed type int dword_836EB4;
// 836EB8: using guessed type int dword_836EB8;

//======================================================================
// sub_693D93
// FO: 0x00693193 | RVA: 0x00693D93 | VA: 0x00A93D93 | address: VERIFIED
// 1.1.0 FO: 0x00694563 | RVA: 0x00695163 | VA: 0x00A95163 | code: changed
// name: UNKNOWN
// called by: crt_LocaleUpdate__LocaleUpdate_69498A
//======================================================================
int __cdecl sub_693D93(unsigned __int16 *a1, unsigned int *a2)
{
  unsigned __int16 v2; // bx
  int v3; // ebx
  int v4; // eax
  int v5; // ebx
  int v6; // eax
  int result; // eax
  int v8; // edi
  unsigned int *v9; // esi
  int v10; // eax
  bool i; // zf
  int v12; // eax
  unsigned int v13; // edx
  unsigned int *v14; // ecx
  bool v15; // cf
  unsigned int v16; // edi
  int v17; // eax
  int v18; // edx
  int *v19; // ebx
  int v20; // edx
  unsigned int *v21; // ecx
  int v22; // esi
  int v23; // eax
  unsigned int *v24; // ebx
  bool n; // zf
  int v26; // eax
  unsigned int v27; // edx
  unsigned int *v28; // ecx
  unsigned int v29; // edi
  int ii; // ecx
  unsigned int *v31; // ecx
  unsigned int v32; // esi
  int v33; // edi
  int v34; // eax
  int v35; // edx
  int *v36; // ebx
  int v37; // edx
  unsigned int *v38; // ecx
  int v39; // eax
  int v40; // edx
  int *v41; // ebx
  int v42; // edx
  unsigned int *v43; // ecx
  int v44; // eax
  int v45; // edx
  int v46; // edx
  unsigned int *v47; // ecx
  unsigned int v48; // ebx
  unsigned int v49; // edx
  int v50; // [esp+8h] [ebp-38h]
  char v51; // [esp+10h] [ebp-30h]
  int v52; // [esp+10h] [ebp-30h]
  int v53; // [esp+14h] [ebp-2Ch]
  unsigned int v54; // [esp+14h] [ebp-2Ch]
  char v55; // [esp+14h] [ebp-2Ch]
  unsigned int v56; // [esp+14h] [ebp-2Ch]
  unsigned int v57; // [esp+14h] [ebp-2Ch]
  unsigned int v58; // [esp+14h] [ebp-2Ch]
  int v59; // [esp+18h] [ebp-28h]
  unsigned int v60; // [esp+18h] [ebp-28h]
  int v61; // [esp+18h] [ebp-28h]
  unsigned int v62; // [esp+18h] [ebp-28h]
  unsigned int v63; // [esp+18h] [ebp-28h]
  unsigned int v64; // [esp+18h] [ebp-28h]
  int v65; // [esp+1Ch] [ebp-24h]
  unsigned int v66; // [esp+20h] [ebp-20h]
  int m; // [esp+20h] [ebp-20h]
  int jj; // [esp+20h] [ebp-20h]
  int k; // [esp+20h] [ebp-20h]
  int j; // [esp+20h] [ebp-20h]
  int v71; // [esp+24h] [ebp-1Ch]
  unsigned int v72; // [esp+28h] [ebp-18h]
  int v73; // [esp+2Ch] [ebp-14h]
  unsigned int v74; // [esp+30h] [ebp-10h] BYREF
  unsigned int v75; // [esp+34h] [ebp-Ch]
  int v76; // [esp+38h] [ebp-8h] BYREF

  v2 = a1[5];
  v50 = v2 & 0x8000;
  v74 = *(_DWORD *)(a1 + 3);
  v3 = (v2 & 0x7FFF) - 0x3FFF;
  v4 = *a1 << 0x10;
  v75 = *(_DWORD *)(a1 + 1);
  v76 = v4;
  if ( v3 != 0xFFFFC001 )
  {
    v65 = 0;
    v71 = v74;
    v72 = v75;
    v73 = v76;
    v8 = dword_836EC4 - 1;
    v53 = v3;
    v59 = dword_836EC4 / 0x20;
    v9 = &v74 + dword_836EC4 / 0x20;
    v51 = 0x1F - dword_836EC4 % 0x20;
    if ( ((1 << v51) & *v9) != 0 )
    {
      v10 = dword_836EC4 / 0x20;
      for ( i = (~(0xFFFFFFFF << (0x1F - dword_836EC4 % 0x20)) & *(&v74 + v59)) == 0; i; i = *(&v74 + v10) == 0 )
      {
        if ( ++v10 >= 3 )
          goto LABEL_21;
      }
      v12 = v8 / 0x20;
      v65 = 0;
      v13 = 1 << (0x1F - v8 % 0x20);
      v14 = &v74 + v8 / 0x20;
      v66 = v13 + *v14;
      if ( v66 >= *v14 )
      {
        v15 = v66 < v13;
        goto LABEL_18;
      }
LABEL_19:
      v65 = 1;
      while ( 1 )
      {
        --v12;
        *v14 = v66;
        if ( v12 < 0 || !v65 )
          break;
        v65 = 0;
        v14 = &v74 + v12;
        v16 = *v14 + 1;
        v66 = v16;
        if ( v16 >= *v14 )
        {
          v15 = v16 == 0;
LABEL_18:
          if ( !v15 )
            continue;
        }
        goto LABEL_19;
      }
    }
LABEL_21:
    *v9 &= 0xFFFFFFFF << v51;
    if ( v59 + 1 < 3 )
      memset(&v74 + v59 + 1, 0, 4 * (3 - (v59 + 1)));
    if ( v65 )
      ++v3;
    if ( v3 >= dword_836EC0 - dword_836EC4 )
    {
      if ( v3 > dword_836EC0 )
      {
        if ( v3 < dword_836EBC )
        {
          v5 = dword_836ED0 + v3;
          v74 &= ~0x80000000;
          v44 = dword_836EC8 / 0x20;
          v45 = dword_836EC8 % 0x20;
          v64 = 0;
          for ( j = 0; j < 3; ++j )
          {
            v58 = ~(0xFFFFFFFF << v45) & *(&v74 + j);
            *(&v74 + j) = v64 | (*(&v74 + j) >> v45);
            v64 = v58 << (0x20 - v45);
          }
          v46 = 2;
          v47 = (unsigned int *)(&v76 - v44);
          do
          {
            if ( v46 < v44 )
              *(&v74 + v46) = 0;
            else
              *(&v74 + v46) = *v47;
            v47 += 0xFFFFFFFF;
            --v46;
          }
          while ( v46 >= 0 );
          result = 0;
        }
        else
        {
          v75 = 0;
          v76 = 0;
          v74 = 0x80000000;
          v39 = dword_836EC8 / 0x20;
          v40 = dword_836EC8 % 0x20;
          v63 = 0;
          for ( k = 0; k < 3; ++k )
          {
            v41 = (int *)(&v74 + k);
            v57 = ~(0xFFFFFFFF << v40) & *v41;
            *v41 = v63 | ((unsigned int)*v41 >> v40);
            v63 = v57 << (0x20 - v40);
          }
          v42 = 2;
          v43 = (unsigned int *)(&v76 - v39);
          do
          {
            if ( v42 < v39 )
              *(&v74 + v42) = 0;
            else
              *(&v74 + v42) = *v43;
            v43 += 0xFFFFFFFF;
            --v42;
          }
          while ( v42 >= 0 );
          v5 = dword_836EBC + dword_836ED0;
          result = 1;
        }
        goto LABEL_78;
      }
      v74 = v71;
      v75 = v72;
      v17 = (dword_836EC0 - v53) / 0x20;
      v76 = v73;
      v18 = (dword_836EC0 - v53) % 0x20;
      v60 = 0;
      for ( m = 0; m < 3; ++m )
      {
        v19 = (int *)(&v74 + m);
        v54 = ~(0xFFFFFFFF << v18) & *v19;
        *v19 = v60 | ((unsigned int)*v19 >> v18);
        v60 = v54 << (0x20 - v18);
      }
      v20 = 2;
      v21 = (unsigned int *)(&v76 - v17);
      do
      {
        if ( v20 < v17 )
          *(&v74 + v20) = 0;
        else
          *(&v74 + v20) = *v21;
        v21 += 0xFFFFFFFF;
        --v20;
      }
      while ( v20 >= 0 );
      v22 = dword_836EC4 - 1;
      v23 = dword_836EC4 / 0x20;
      v52 = dword_836EC4 / 0x20;
      v24 = &v74 + dword_836EC4 / 0x20;
      v55 = 0x1F - dword_836EC4 % 0x20;
      if ( ((1 << v55) & *v24) != 0 )
      {
        for ( n = (~(0xFFFFFFFF << (0x1F - dword_836EC4 % 0x20)) & *(&v74 + v23)) == 0; n; n = *(&v74 + v23) == 0 )
        {
          if ( ++v23 >= 3 )
            goto LABEL_51;
        }
        v26 = v22 / 0x20;
        v61 = 0;
        v27 = 1 << (0x1F - v22 % 0x20);
        v28 = &v74 + v22 / 0x20;
        v29 = *v28 + v27;
        if ( v29 < *v28 || v29 < v27 )
          v61 = 1;
        *v28 = v29;
        for ( ii = v61; --v26 >= 0 && ii; ii = v33 )
        {
          v31 = &v74 + v26;
          v32 = *v31 + 1;
          v33 = 0;
          if ( v32 < *v31 || *v31 == 0xFFFFFFFF )
            v33 = 1;
          *v31 = v32;
        }
      }
LABEL_51:
      *v24 &= 0xFFFFFFFF << v55;
      if ( v52 + 1 < 3 )
        memset(&v74 + v52 + 1, 0, 4 * (3 - (v52 + 1)));
      v34 = (dword_836EC8 + 1) / 0x20;
      v35 = (dword_836EC8 + 1) % 0x20;
      v62 = 0;
      for ( jj = 0; jj < 3; ++jj )
      {
        v36 = (int *)(&v74 + jj);
        v56 = ~(0xFFFFFFFF << v35) & *v36;
        *v36 = v62 | ((unsigned int)*v36 >> v35);
        v62 = v56 << (0x20 - v35);
      }
      v37 = 2;
      v38 = (unsigned int *)(&v76 - v34);
      do
      {
        if ( v37 < v34 )
          *(&v74 + v37) = 0;
        else
          *(&v74 + v37) = *v38;
        v38 += 0xFFFFFFFF;
        --v37;
      }
      while ( v37 >= 0 );
    }
    else
    {
      v74 = 0;
      v75 = 0;
      v76 = 0;
    }
    v5 = 0;
    result = 2;
    goto LABEL_78;
  }
  v5 = 0;
  v6 = 0;
  while ( !*(&v74 + v6) )
  {
    if ( ++v6 >= 3 )
    {
      result = 0;
      goto LABEL_78;
    }
  }
  v74 = 0;
  v75 = 0;
  v76 = 0;
  result = 2;
LABEL_78:
  v48 = v74 | (v50 != 0 ? 0x80000000 : 0) | (v5 << (0x1F - dword_836EC8));
  if ( dword_836ECC == 0x40 )
  {
    v49 = v75;
    a2[1] = v48;
    *a2 = v49;
  }
  else if ( dword_836ECC == 0x20 )
  {
    *a2 = v48;
  }
  return result;
}
// 836EBC: using guessed type int dword_836EBC;
// 836EC0: using guessed type int dword_836EC0;
// 836EC4: using guessed type int dword_836EC4;
// 836EC8: using guessed type int dword_836EC8;
// 836ECC: using guessed type int dword_836ECC;
// 836ED0: using guessed type int dword_836ED0;

//======================================================================
// crt_LocaleUpdate__LocaleUpdate_69480B
// FO: 0x00693C0B | RVA: 0x0069480B | VA: 0x00A9480B | address: VERIFIED
// 1.1.0 FO: 0x00694FDB | RVA: 0x00695BDB | VA: 0x00A95BDB | code: same
// name: GUESS (was unnamed in the original listing)
// called by: noxref_695C83, sub_6775DF
//======================================================================
int __cdecl crt_LocaleUpdate__LocaleUpdate_69480B(unsigned int *a1, int a2, struct localeinfo_struct *a3)
{
  int v3; // eax
  char v6[4]; // [esp+Ch] [ebp-28h] BYREF
  _LocaleUpdate v7; // [esp+10h] [ebp-24h] BYREF
  int v8; // [esp+20h] [ebp-14h]
  unsigned __int16 v9[6]; // [esp+24h] [ebp-10h] BYREF

  _LocaleUpdate::_LocaleUpdate(&v7, a3);
  v8 = __strgtold12_l(v9, v6, a2, 0, 0, 0, 0, &v7);
  v3 = sub_693842(v9, a1);
  if ( (v8 & 3) != 0 )
  {
    if ( (v8 & 1) != 0 )
      goto LABEL_8;
    if ( (v8 & 2) != 0 )
      goto LABEL_3;
  }
  else
  {
    if ( v3 == 1 )
    {
LABEL_3:
      if ( v7.updated )
        v7.ptd->_ownlocale &= ~2u;
      return 3;
    }
    if ( v3 == 2 )
    {
LABEL_8:
      if ( v7.updated )
        v7.ptd->_ownlocale &= ~2u;
      return 4;
    }
  }
  if ( v7.updated )
    v7.ptd->_ownlocale &= ~2u;
  return 0;
}
// 679722: using guessed type _DWORD __cdecl __strgtold12_l(_DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD);

//======================================================================
// noxref_695C83
// FO: 0x00693CB3 | RVA: 0x006948B3 | VA: 0x00A948B3 | address: VERIFIED
// 1.1.0 FO: 0x00695083 | RVA: 0x00695C83 | VA: 0x00A95C83 | code: same
// called by: nobody found
//======================================================================
int __cdecl noxref_695C83(unsigned int *a1, int a2)
{
  return crt_LocaleUpdate__LocaleUpdate_69480B(a1, a2, 0);
}

//======================================================================
// crt_LocaleUpdate__LocaleUpdate_69498A
// FO: 0x00693D8A | RVA: 0x0069498A | VA: 0x00A9498A | address: VERIFIED
// 1.1.0 FO: 0x0069515A | RVA: 0x00695D5A | VA: 0x00A95D5A | code: same
// name: GUESS (was unnamed in the original listing)
// called by: noxref_695E02, sub_6775DF
//======================================================================
int __cdecl crt_LocaleUpdate__LocaleUpdate_69498A(unsigned int *a1, int a2, struct localeinfo_struct *a3)
{
  int v3; // eax
  char v6[4]; // [esp+Ch] [ebp-28h] BYREF
  _LocaleUpdate v7; // [esp+10h] [ebp-24h] BYREF
  int v8; // [esp+20h] [ebp-14h]
  unsigned __int16 v9[6]; // [esp+24h] [ebp-10h] BYREF

  _LocaleUpdate::_LocaleUpdate(&v7, a3);
  v8 = __strgtold12_l(v9, v6, a2, 0, 0, 0, 0, &v7);
  v3 = sub_693D93(v9, a1);
  if ( (v8 & 3) != 0 )
  {
    if ( (v8 & 1) != 0 )
      goto LABEL_8;
    if ( (v8 & 2) != 0 )
      goto LABEL_3;
  }
  else
  {
    if ( v3 == 1 )
    {
LABEL_3:
      if ( v7.updated )
        v7.ptd->_ownlocale &= ~2u;
      return 3;
    }
    if ( v3 == 2 )
    {
LABEL_8:
      if ( v7.updated )
        v7.ptd->_ownlocale &= ~2u;
      return 4;
    }
  }
  if ( v7.updated )
    v7.ptd->_ownlocale &= ~2u;
  return 0;
}
// 679722: using guessed type _DWORD __cdecl __strgtold12_l(_DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD);

//======================================================================
// noxref_695E02
// FO: 0x00693E32 | RVA: 0x00694A32 | VA: 0x00A94A32 | address: VERIFIED
// 1.1.0 FO: 0x00695202 | RVA: 0x00695E02 | VA: 0x00A95E02 | code: same
// called by: nobody found
//======================================================================
int __cdecl noxref_695E02(unsigned int *a1, int a2)
{
  return crt_LocaleUpdate__LocaleUpdate_69498A(a1, a2, 0);
}

//======================================================================
// __crtMessageBoxW
// FO: 0x006941E7 | RVA: 0x00694DE7 | VA: 0x00A94DE7 | address: VERIFIED
// 1.1.0 FO: 0x006955B7 | RVA: 0x006961B7 | VA: 0x00A961B7 | code: same
// called by: sub_6775DF
//======================================================================
int __cdecl __crtMessageBoxW(int a1, int a2, int a3)
{
  HMODULE LibraryW; // eax
  HMODULE v4; // ebx
  FARPROC ProcAddress; // eax
  FARPROC v6; // eax
  FARPROC v7; // eax
  FARPROC v8; // eax
  FARPROC v9; // eax
  int (*v10)(void); // edi
  int (__stdcall *v11)(int, int, _BYTE *, int, char *); // eax
  int (__stdcall *v12)(int, int, _BYTE *, int, char *); // ebx
  int v13; // eax
  int (*v14)(void); // eax
  int (__stdcall *v15)(int); // eax
  int (__stdcall *v16)(int, int, int, int); // eax
  char v18[4]; // [esp+Ch] [ebp-24h] BYREF
  int v19; // [esp+10h] [ebp-20h]
  int v20; // [esp+14h] [ebp-1Ch]
  PVOID v21; // [esp+18h] [ebp-18h]
  int v22; // [esp+1Ch] [ebp-14h]
  _BYTE v23[12]; // [esp+20h] [ebp-10h] BYREF

  v19 = a1;
  v20 = a2;
  v22 = 0;
  v21 = _encoded_null();
  if ( !dword_105C570 )
  {
    LibraryW = LoadLibraryW(L"USER32.DLL");
    v4 = LibraryW;
    if ( !LibraryW )
      return 0;
    ProcAddress = GetProcAddress(LibraryW, "MessageBoxW");
    if ( !ProcAddress )
      return 0;
    dword_105C570 = EncodePointer(ProcAddress);
    v6 = GetProcAddress(v4, "GetActiveWindow");
    dword_105C574 = EncodePointer(v6);
    v7 = GetProcAddress(v4, "GetLastActivePopup");
    dword_105C578 = EncodePointer(v7);
    v8 = GetProcAddress(v4, "GetUserObjectInformationW");
    dword_105C580 = EncodePointer(v8);
    if ( dword_105C580 )
    {
      v9 = GetProcAddress(v4, "GetProcessWindowStation");
      dword_105C57C = EncodePointer(v9);
    }
  }
  if ( dword_105C57C == v21
    || dword_105C580 == v21
    || (v10 = (int (*)(void))DecodePointer(dword_105C57C),
        v11 = (int (__stdcall *)(int, int, _BYTE *, int, char *))DecodePointer(dword_105C580),
        v12 = v11,
        !v10)
    || !v11
    || (v13 = v10()) != 0 && v12(v13, 1, v23, 0xC, v18) && (v23[8] & 1) != 0 )
  {
    if ( dword_105C574 != v21 )
    {
      v14 = (int (*)(void))DecodePointer(dword_105C574);
      if ( v14 )
      {
        v22 = v14();
        if ( v22 )
        {
          if ( dword_105C578 != v21 )
          {
            v15 = (int (__stdcall *)(int))DecodePointer(dword_105C578);
            if ( v15 )
              v22 = v15(v22);
          }
        }
      }
    }
  }
  else
  {
    a3 |= 0x200000u;
  }
  v16 = (int (__stdcall *)(int, int, int, int))DecodePointer(dword_105C570);
  if ( v16 )
    return v16(v22, v19, v20, a3);
  return 0;
}

//======================================================================
// noxref_696455
// FO: 0x00694485 | RVA: 0x00695085 | VA: 0x00A95085 | address: VERIFIED
// 1.1.0 FO: 0x00695855 | RVA: 0x00696455 | VA: 0x00A96455 | code: same
// called by: nobody found
//======================================================================
int __cdecl noxref_696455(int a1)
{
  __app_type = a1;
  return a1;
}
// 836120: using guessed type int __app_type;

//======================================================================
// return_0_696C36
// FO: 0x00696036 | RVA: 0x00696C36 | VA: 0x00A96C36 | address: VERIFIED
// 1.1.0 FO: 0x00697406 | RVA: 0x00698006 | VA: 0x00A98006 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: noxref_696455
// address taken by: noxref_6874E0
//======================================================================
int return_0_696C36()
{
  return 0;
}

//======================================================================
// and_3F_6989F0
// FO: 0x00696A20 | RVA: 0x00697620 | VA: 0x00A97620 | address: VERIFIED
// 1.1.0 FO: 0x00697DF0 | RVA: 0x006989F0 | VA: 0x00A989F0 | code: same
// called by: nobody found
//======================================================================
int __usercall and_3F_6989F0@<eax>(char a1@<al>)
{
  return a1 & 0x3F;
}

//======================================================================
// noxref_69933B
// FO: 0x0069736B | RVA: 0x00697F6B | VA: 0x00A97F6B | address: VERIFIED
// 1.1.0 FO: 0x0069873B | RVA: 0x0069933B | VA: 0x00A9933B | code: same
// called by: nobody found
//======================================================================
int __cdecl noxref_69933B(LPCWSTR lpFileName, int a2, int a3, int a4)
{
  int v5; // [esp+0h] [ebp-4h] BYREF

  v5 = 0xFFFFFFFF;
  if ( _sopen_helper_0(lpFileName, a2, a3, a4, (int)&v5, 0) )
    return 0xFFFFFFFF;
  else
    return v5;
}

//======================================================================
// wrap__sopen_helper_0_697F9D
// FO: 0x0069739D | RVA: 0x00697F9D | VA: 0x00A97F9D | address: VERIFIED
// 1.1.0 FO: 0x0069876D | RVA: 0x0069936D | VA: 0x00A9936D | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: get_off_836DF0_68CA36
//======================================================================
int __cdecl wrap__sopen_helper_0_697F9D(int a1, LPCWSTR lpFileName, int a3, int a4, int a5)
{
  return _sopen_helper_0(lpFileName, a3, a4, a5, a1, 1);
}

//======================================================================
// call_CloseHandle_698198
// FO: 0x00697598 | RVA: 0x00698198 | VA: 0x00A98198 | address: VERIFIED
// 1.1.0 FO: 0x00698968 | RVA: 0x00699568 | VA: 0x00A99568 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
//======================================================================
HANDLE call_CloseHandle_698198()
{
  HANDLE result; // eax

  result = hConsoleOutput;
  if ( hConsoleOutput != (HANDLE)0xFFFFFFFF && hConsoleOutput != (HANDLE)0xFFFFFFFE )
    return (HANDLE)CloseHandle(hConsoleOutput);
  return result;
}

//======================================================================
// convertFlags16to32
// FO: 0x00698090 | RVA: 0x00698C90 | VA: 0x00A98C90 | address: VERIFIED
// 1.1.0 FO: 0x00699460 | RVA: 0x0069A060 | VA: 0x00A9A060 | code: same
// called by: nobody found
//======================================================================
unsigned int __fastcall convertFlags16to32(int a1, __int16 a2)
{
  unsigned int flagsOut; // eax
  int v3; // ecx
  int v4; // edx
  int v5; // edx

  flagsOut = 0x10;
  if ( (a2 & 0x200) != 0 )
    flagsOut = 0x18;
  if ( (a2 & 0x400) != 0 )
    flagsOut |= 4u;
  if ( (a2 & 0x800) != 0 )
    flagsOut |= 2u;
  if ( (a2 & 0x1000) != 0 )
    flagsOut |= 1u;
  if ( (a2 & 0x100) != 0 )
    flagsOut |= 0x80000u;
  v3 = a2 & 0x6000;
  if ( (a2 & 0x6000) != 0 )
  {
    switch ( v3 )
    {
      case 0x2000:
        flagsOut |= 0x100u;
        break;
      case 0x4000:
        flagsOut |= 0x200u;
        break;
      case 0x6000:
        flagsOut |= 0x300u;
        break;
    }
  }
  v4 = (a2 & 0x8040) - 0x40;
  if ( v4 )
  {
    v5 = v4 - 0x7FC0;
    if ( v5 )
    {
      if ( v5 == 0x40 )
        flagsOut |= 0x1000000u;
    }
    else
    {
      flagsOut |= 0x3000000u;
    }
  }
  else
  {
    flagsOut |= 0x2000000u;
  }
  return flagsOut;
}

//======================================================================
// crt_errno_69A0BD
// FO: 0x006994BD | RVA: 0x0069A0BD | VA: 0x00A9A0BD | address: VERIFIED
// 1.1.0 FO: 0x0069A88D | RVA: 0x0069B48D | VA: 0x00A9B48D | code: same
// name: GUESS (was unnamed in the original listing)
// called by: and_3F_6989F0, noxref_696455
//======================================================================
int __cdecl crt_errno_69A0BD(_DWORD *a1)
{
  if ( a1 )
  {
    *a1 = dword_105C588;
    return 0;
  }
  else
  {
    *_errno() = 0x16;
    _invalid_parameter_noinfo();
    return 0x16;
  }
}

//======================================================================
// NVAPI_Init
// FO: 0x0069C9F0 | RVA: 0x0069D5F0 | VA: 0x00A9D5F0 | address: VERIFIED
// 1.1.0 FO: 0x0069DDA0 | RVA: 0x0069E9A0 | VA: 0x00A9E9A0 | code: same
// called by: GXInit_Impl
//======================================================================
unsigned int NVAPI_Init()
{
  unsigned int v1; // [esp+0h] [ebp-8h]
  HMODULE v2; // [esp+4h] [ebp-4h] BYREF

  v1 = LoadModule(&v2);
  if ( v1 == 0xFFFFFFF2 )
    v1 = 0;
  if ( !v1 )
    g_module_RefCount = (unsigned int *)((char *)g_module_RefCount + 0xFFFFFFFF);
  return v1;
}
// 105C5E8: using guessed type unsigned int *g_module_RefCount;

