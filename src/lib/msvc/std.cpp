// lib/msvc/std.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 51 | FO 0x0066969D .. 0x0066A80B

#include "bio4.h"

// ---- Globals used only by this file ----
const char *const mods[15] = // EXE VA 0x00BBAD20 (1.1.0: 0x00BBB7E0) LIKELY
{
  &unk_7BB81C,
  &unk_7BB820,
  &unk_7BB820,
  &unk_7BB824,
  "rb",
  &unk_7BB828,
  &unk_7BB828,
  &unk_7BB82C,
  &unk_7BB830,
  &unk_7BB834,
  &unk_7BB838,
  &unk_7BB83C,
  &unk_7BB840,
  &unk_7BB844,
  NULL
};
wchar_t *const off_7BB848 = &unk_7BB884; // idb | EXE VA 0x00BBAD88 (1.1.0: 0x00BBB848) VERIFIED
int dword_7BB8DC[14] = { 2, 18, 10, 33, 34, 50, 42, 3, 19, 11, 35, 51, 43, 0 }; // weak | EXE VA 0x00BBAE1C (1.1.0: 0x00BBB8DC) VERIFIED
int dword_7BB914[] = { 1 }; // weak | EXE VA 0x00BBAE54 (1.1.0: 0x00BBB914) VERIFIED
int dword_7BB918[14] = { 2, 18, 10, 33, 34, 50, 42, 3, 19, 11, 35, 51, 43, 0 }; // weak | EXE VA 0x00BBAE58 (1.1.0: 0x00BBB918) VERIFIED
int global_locale; // weak | EXE VA 0x01457F50 (1.1.0: 0x0145B7D0) VERIFIED
PVOID __pInvalidArgHandler; // idb | EXE VA 0x01457FFC (1.1.0: 0x0145B87C) LIKELY

//======================================================================
// noxref_66B74D
// FO: 0x0066969D | RVA: 0x0066A29D | VA: 0x00A6A29D | address: VERIFIED
// 1.1.0 FO: 0x0066AB4D | RVA: 0x0066B74D | VA: 0x00A6B74D | code: same
// called by: nobody found
//======================================================================
void __cdecl noxref_66B74D(char a1)
{
  _Mtxlock(&mtx[a1 & 3]);
}

//======================================================================
// noxref_66B769
// FO: 0x006696B9 | RVA: 0x0066A2B9 | VA: 0x00A6A2B9 | address: VERIFIED
// 1.1.0 FO: 0x0066AB69 | RVA: 0x0066B769 | VA: 0x00A6B769 | code: same
// called by: nobody found
//======================================================================
void __cdecl noxref_66B769(char a1)
{
  _Mtxunlock(&mtx[a1 & 3]);
}

//======================================================================
// std::locale::_Getgloballocale
// FO: 0x006697AE | RVA: 0x0066A3AE | VA: 0x00A6A3AE | address: VERIFIED
// 1.1.0 FO: 0x0066AC5E | RVA: 0x0066B85E | VA: 0x00A6B85E | code: same
// called by: call_std_streambuf__Init_20E10, iostream_setStateAndThrow, std::string::_Grow, uses_std_locale__Getgloballocale_1DC96, uses_std_locale__Init_std_locale__Getgloballocale_1DBE6
//======================================================================
int std::locale::_Getgloballocale()
{
  return global_locale;
}
// 105B7D0: using guessed type int global_locale;

//======================================================================
// compare_66A440
// FO: 0x00669840 | RVA: 0x0066A440 | VA: 0x00A6A440 | address: VERIFIED
// 1.1.0 FO: 0x0066ACF0 | RVA: 0x0066B8F0 | VA: 0x00A6B8F0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
bool __usercall compare_66A440@<al>(int a1@<eax>, _DWORD *a2@<ecx>)
{
  return *a2 == a1;
}

//======================================================================
// std_error_category_vf0_66A759
// FO: 0x00669B59 | RVA: 0x0066A759 | VA: 0x00A6A759 | address: VERIFIED
// 1.1.0 FO: 0x0066B009 | RVA: 0x0066BC09 | VA: 0x00A6BC09 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
_DWORD *__thiscall std_error_category_vf0_66A759(_DWORD *this, char a2)
{
  *this = &std::error_category::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
// 7BB6D8: using guessed type void *std::error_category::`vftable';

//======================================================================
// noxref_66BCD4
// FO: 0x00669C24 | RVA: 0x0066A824 | VA: 0x00A6A824 | address: VERIFIED
// 1.1.0 FO: 0x0066B0D4 | RVA: 0x0066BCD4 | VA: 0x00A6BCD4 | code: same
// called by: nobody found
//======================================================================
std::exception *__thiscall noxref_66BCD4(std::exception *this, char *a2)
{
  std::exception::exception(this, (const char **)&a2);
  *(_DWORD *)this = &std::bad_alloc::`vftable';
  return this;
}
// 7BB718: using guessed type void *std::bad_alloc::`vftable';

//======================================================================
// std_bad_alloc_dtor_66A842
// FO: 0x00669C42 | RVA: 0x0066A842 | VA: 0x00A6A842 | address: VERIFIED
// 1.1.0 FO: 0x0066B0F2 | RVA: 0x0066BCF2 | VA: 0x00A6BCF2 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void __thiscall std_bad_alloc_dtor_66A842(void **this)
{
  *this = &std::bad_alloc::`vftable';
  std_exception_dtor_67426D(this);
}
// 7BB718: using guessed type void *std::bad_alloc::`vftable';

//======================================================================
// std_bad_alloc_vf0_66A84D
// FO: 0x00669C4D | RVA: 0x0066A84D | VA: 0x00A6A84D | address: VERIFIED
// 1.1.0 FO: 0x0066B0FD | RVA: 0x0066BCFD | VA: 0x00A6BCFD | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void **__thiscall std_bad_alloc_vf0_66A84D(void **this, char a2)
{
  *this = &std::bad_alloc::`vftable';
  std_exception_dtor_67426D(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
// 7BB718: using guessed type void *std::bad_alloc::`vftable';

//======================================================================
// std__Generic_error_category_vf1_66A874
// FO: 0x00669C74 | RVA: 0x0066A874 | VA: 0x00A6A874 | address: VERIFIED
// 1.1.0 FO: 0x0066B124 | RVA: 0x0066BD24 | VA: 0x00A6BD24 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int __thiscall std__Generic_error_category_vf1_66A874(_DWORD *this)
{
  return *(this + 1);
}

//======================================================================
// std__Iostream_error_category_vf1_66A88F
// FO: 0x00669C8F | RVA: 0x0066A88F | VA: 0x00A6A88F | address: VERIFIED
// 1.1.0 FO: 0x0066B13F | RVA: 0x0066BD3F | VA: 0x00A6BD3F | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int __thiscall std__Iostream_error_category_vf1_66A88F(_DWORD *this)
{
  return *(this + 1);
}

//======================================================================
// std__System_error_category_vf1_66A8B1
// FO: 0x00669CB1 | RVA: 0x0066A8B1 | VA: 0x00A6A8B1 | address: VERIFIED
// 1.1.0 FO: 0x0066B161 | RVA: 0x0066BD61 | VA: 0x00A6BD61 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int __thiscall std__System_error_category_vf1_66A8B1(_DWORD *this)
{
  return *(this + 2);
}

//======================================================================
// noxref_66BD80
// FO: 0x00669CD0 | RVA: 0x0066A8D0 | VA: 0x00A6A8D0 | address: VERIFIED
// 1.1.0 FO: 0x0066B180 | RVA: 0x0066BD80 | VA: 0x00A6BD80 | code: same
// called by: nobody found
//======================================================================
void **noxref_66BD80()
{
  return &off_835CC8;
}
// 835CC8: using guessed type void *off_835CC8;

//======================================================================
// std::iostream_category
// FO: 0x00669CD6 | RVA: 0x0066A8D6 | VA: 0x00A6A8D6 | address: VERIFIED
// 1.1.0 FO: 0x0066B186 | RVA: 0x0066BD86 | VA: 0x00A6BD86 | code: same
// called by: CheckStreamState, CloseFileBuffer, Close_File_Stream_Handle_Errors, OpenFileStream, OpenStreamFile, ReadFromStream, ReadStreamData, call_std_iostream_category_1DEB6 (+7 more)
//======================================================================
void **std::iostream_category()
{
  return &Iostream_object;
}
// 835CD0: using guessed type void *Iostream_object;

//======================================================================
// std_bad_alloc_ctor_66A8E2
// FO: 0x00669CE2 | RVA: 0x0066A8E2 | VA: 0x00A6A8E2 | address: VERIFIED
// 1.1.0 FO: 0x0066B192 | RVA: 0x0066BD92 | VA: 0x00A6BD92 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
std::exception *__thiscall std_bad_alloc_ctor_66A8E2(std::exception *this, struct exception *a2)
{
  std::exception::exception(this, a2);
  *(_DWORD *)this = &std::bad_alloc::`vftable';
  return this;
}
// 7BB718: using guessed type void *std::bad_alloc::`vftable';

//======================================================================
// std__Generic_error_category_vf0_66A8FF
// FO: 0x00669CFF | RVA: 0x0066A8FF | VA: 0x00A6A8FF | address: VERIFIED
// 1.1.0 FO: 0x0066B1AF | RVA: 0x0066BDAF | VA: 0x00A6BDAF | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
_DWORD *__thiscall std__Generic_error_category_vf0_66A8FF(_DWORD *this, char a2)
{
  *this = &std::error_category::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
// 7BB6D8: using guessed type void *std::error_category::`vftable';

//======================================================================
// std__Iostream_error_category_vf0_66A921
// FO: 0x00669D21 | RVA: 0x0066A921 | VA: 0x00A6A921 | address: VERIFIED
// 1.1.0 FO: 0x0066B1D1 | RVA: 0x0066BDD1 | VA: 0x00A6BDD1 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
_DWORD *__thiscall std__Iostream_error_category_vf0_66A921(_DWORD *this, char a2)
{
  *this = &std::error_category::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
// 7BB6D8: using guessed type void *std::error_category::`vftable';

//======================================================================
// std__System_error_category_vf0_66A943
// FO: 0x00669D43 | RVA: 0x0066A943 | VA: 0x00A6A943 | address: VERIFIED
// 1.1.0 FO: 0x0066B1F3 | RVA: 0x0066BDF3 | VA: 0x00A6BDF3 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
_DWORD *__thiscall std__System_error_category_vf0_66A943(_DWORD *this, char a2)
{
  *this = &std::error_category::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
// 7BB6D8: using guessed type void *std::error_category::`vftable';

//======================================================================
// noxref_66BF66
// FO: 0x00669EB6 | RVA: 0x0066AAB6 | VA: 0x00A6AAB6 | address: VERIFIED
// 1.1.0 FO: 0x0066B366 | RVA: 0x0066BF66 | VA: 0x00A6BF66 | code: same
// called by: nobody found
//======================================================================
std::exception *__thiscall noxref_66BF66(std::exception *this, char *a2)
{
  std::exception::exception(this, (const char **)&a2);
  *(_DWORD *)this = &std::logic_error::`vftable';
  return this;
}
// 7BB794: using guessed type void *std::logic_error::`vftable';

//======================================================================
// noxref_66BF89
// FO: 0x00669ED9 | RVA: 0x0066AAD9 | VA: 0x00A6AAD9 | address: VERIFIED
// 1.1.0 FO: 0x0066B389 | RVA: 0x0066BF89 | VA: 0x00A6BF89 | code: same
// called by: nobody found
//======================================================================
std::exception *__thiscall noxref_66BF89(std::exception *this, char *a2)
{
  std::exception::exception(this, (const char **)&a2);
  *(_DWORD *)this = &std::invalid_argument::`vftable';
  return this;
}
// 7BB7A0: using guessed type void *std::invalid_argument::`vftable';

//======================================================================
// noxref_66BFB2
// FO: 0x00669F02 | RVA: 0x0066AB02 | VA: 0x00A6AB02 | address: VERIFIED
// 1.1.0 FO: 0x0066B3B2 | RVA: 0x0066BFB2 | VA: 0x00A6BFB2 | code: same
// called by: nobody found
//======================================================================
std::exception *__thiscall noxref_66BFB2(std::exception *this, char *a2)
{
  std::exception::exception(this, (const char **)&a2);
  *(_DWORD *)this = &std::length_error::`vftable';
  return this;
}
// 7BB7AC: using guessed type void *std::length_error::`vftable';

//======================================================================
// noxref_66BFDB
// FO: 0x00669F2B | RVA: 0x0066AB2B | VA: 0x00A6AB2B | address: VERIFIED
// 1.1.0 FO: 0x0066B3DB | RVA: 0x0066BFDB | VA: 0x00A6BFDB | code: same
// called by: nobody found
//======================================================================
std::exception *__thiscall noxref_66BFDB(std::exception *this, char *a2)
{
  std::exception::exception(this, (const char **)&a2);
  *(_DWORD *)this = &std::out_of_range::`vftable';
  return this;
}
// 7BB7B8: using guessed type void *std::out_of_range::`vftable';

//======================================================================
// noxref_66C004
// FO: 0x00669F54 | RVA: 0x0066AB54 | VA: 0x00A6AB54 | address: VERIFIED
// 1.1.0 FO: 0x0066B404 | RVA: 0x0066C004 | VA: 0x00A6C004 | code: same
// called by: nobody found
//======================================================================
std::exception *__thiscall noxref_66C004(std::exception *this, char *a2)
{
  std::exception::exception(this, (const char **)&a2);
  *(_DWORD *)this = &std::overflow_error::`vftable';
  return this;
}
// 7BB7C4: using guessed type void *std::overflow_error::`vftable';

//======================================================================
// std_logic_error_ctor_66ABAD
// FO: 0x00669FAD | RVA: 0x0066ABAD | VA: 0x00A6ABAD | address: VERIFIED
// 1.1.0 FO: 0x0066B45D | RVA: 0x0066C05D | VA: 0x00A6C05D | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
std::exception *__thiscall std_logic_error_ctor_66ABAD(std::exception *this, struct exception *a2)
{
  std::exception::exception(this, a2);
  *(_DWORD *)this = &std::logic_error::`vftable';
  return this;
}
// 7BB794: using guessed type void *std::logic_error::`vftable';

//======================================================================
// std_length_error_ctor_66ABFA
// FO: 0x00669FFA | RVA: 0x0066ABFA | VA: 0x00A6ABFA | address: VERIFIED
// 1.1.0 FO: 0x0066B4AA | RVA: 0x0066C0AA | VA: 0x00A6C0AA | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
std::exception *__thiscall std_length_error_ctor_66ABFA(std::exception *this, struct exception *a2)
{
  std::exception::exception(this, a2);
  *(_DWORD *)this = &std::length_error::`vftable';
  return this;
}
// 7BB7AC: using guessed type void *std::length_error::`vftable';

//======================================================================
// std_out_of_range_ctor_66AC47
// FO: 0x0066A047 | RVA: 0x0066AC47 | VA: 0x00A6AC47 | address: VERIFIED
// 1.1.0 FO: 0x0066B4F7 | RVA: 0x0066C0F7 | VA: 0x00A6C0F7 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
std::exception *__thiscall std_out_of_range_ctor_66AC47(std::exception *this, struct exception *a2)
{
  std::exception::exception(this, a2);
  *(_DWORD *)this = &std::out_of_range::`vftable';
  return this;
}
// 7BB7B8: using guessed type void *std::out_of_range::`vftable';

//======================================================================
// std_runtime_error_ctor_66AC94
// FO: 0x0066A094 | RVA: 0x0066AC94 | VA: 0x00A6AC94 | address: VERIFIED
// 1.1.0 FO: 0x0066B544 | RVA: 0x0066C144 | VA: 0x00A6C144 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
std::exception *__thiscall std_runtime_error_ctor_66AC94(std::exception *this, struct exception *a2)
{
  std::exception::exception(this, a2);
  *(_DWORD *)this = &std::runtime_error::`vftable';
  return this;
}
// 70F1E4: using guessed type void *std::runtime_error::`vftable';

//======================================================================
// std_logic_error_vf0_66ACE1
// FO: 0x0066A0E1 | RVA: 0x0066ACE1 | VA: 0x00A6ACE1 | address: VERIFIED
// 1.1.0 FO: 0x0066B591 | RVA: 0x0066C191 | VA: 0x00A6C191 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void **__thiscall std_logic_error_vf0_66ACE1(void **this, char a2)
{
  std_exception_dtor_67426D(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}

//======================================================================
// std_invalid_argument_vf0_66AD02
// FO: 0x0066A102 | RVA: 0x0066AD02 | VA: 0x00A6AD02 | address: VERIFIED
// 1.1.0 FO: 0x0066B5B2 | RVA: 0x0066C1B2 | VA: 0x00A6C1B2 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void **__thiscall std_invalid_argument_vf0_66AD02(void **this, char a2)
{
  std_exception_dtor_67426D(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}

//======================================================================
// std_length_error_vf0_66AD23
// FO: 0x0066A123 | RVA: 0x0066AD23 | VA: 0x00A6AD23 | address: VERIFIED
// 1.1.0 FO: 0x0066B5D3 | RVA: 0x0066C1D3 | VA: 0x00A6C1D3 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void **__thiscall std_length_error_vf0_66AD23(void **this, char a2)
{
  std_exception_dtor_67426D(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}

//======================================================================
// std_out_of_range_vf0_66AD44
// FO: 0x0066A144 | RVA: 0x0066AD44 | VA: 0x00A6AD44 | address: VERIFIED
// 1.1.0 FO: 0x0066B5F4 | RVA: 0x0066C1F4 | VA: 0x00A6C1F4 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void **__thiscall std_out_of_range_vf0_66AD44(void **this, char a2)
{
  std_exception_dtor_67426D(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}

//======================================================================
// std_overflow_error_vf0_66AD65
// FO: 0x0066A165 | RVA: 0x0066AD65 | VA: 0x00A6AD65 | address: VERIFIED
// 1.1.0 FO: 0x0066B615 | RVA: 0x0066C215 | VA: 0x00A6C215 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void **__thiscall std_overflow_error_vf0_66AD65(void **this, char a2)
{
  std_exception_dtor_67426D(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}

//======================================================================
// std_invalid_argument_ctor_66AD86
// FO: 0x0066A186 | RVA: 0x0066AD86 | VA: 0x00A6AD86 | address: VERIFIED
// 1.1.0 FO: 0x0066B636 | RVA: 0x0066C236 | VA: 0x00A6C236 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
std::exception *__thiscall std_invalid_argument_ctor_66AD86(std::exception *this, struct exception *a2)
{
  std::exception::exception(this, a2);
  *(_DWORD *)this = &std::invalid_argument::`vftable';
  return this;
}
// 7BB7A0: using guessed type void *std::invalid_argument::`vftable';

//======================================================================
// std_overflow_error_ctor_66ADA3
// FO: 0x0066A1A3 | RVA: 0x0066ADA3 | VA: 0x00A6ADA3 | address: VERIFIED
// 1.1.0 FO: 0x0066B653 | RVA: 0x0066C253 | VA: 0x00A6C253 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
std::exception *__thiscall std_overflow_error_ctor_66ADA3(std::exception *this, struct exception *a2)
{
  std::exception::exception(this, a2);
  *(_DWORD *)this = &std::overflow_error::`vftable';
  return this;
}
// 7BB7C4: using guessed type void *std::overflow_error::`vftable';

//======================================================================
// std::_Mutex::_Lock
// FO: 0x0066A303 | RVA: 0x0066AF03 | VA: 0x00A6AF03 | address: VERIFIED
// 1.1.0 FO: 0x0066B7B3 | RVA: 0x0066C3B3 | VA: 0x00A6C3B3 | code: same
// called by: std::streambuf::~streambuf
//======================================================================
void __thiscall std::_Mutex::_Lock(LPCRITICAL_SECTION *this)
{
  _Mtxlock(*this);
}

//======================================================================
// std::_Mutex::_Unlock
// FO: 0x0066A30C | RVA: 0x0066AF0C | VA: 0x00A6AF0C | address: VERIFIED
// 1.1.0 FO: 0x0066B7BC | RVA: 0x0066C3BC | VA: 0x00A6C3BC | code: same
// called by: std::streambuf::~streambuf
//======================================================================
void __thiscall std::_Mutex::_Unlock(LPCRITICAL_SECTION *this)
{
  _Mtxunlock(*this);
}

//======================================================================
// noxref_66C3FC
// FO: 0x0066A34C | RVA: 0x0066AF4C | VA: 0x00A6AF4C | address: VERIFIED
// 1.1.0 FO: 0x0066B7FC | RVA: 0x0066C3FC | VA: 0x00A6C3FC | code: same
// called by: nobody found
//======================================================================
void __cdecl noxref_66C3FC(LPCRITICAL_SECTION *a1)
{
  _Mtxlock(*a1);
}

//======================================================================
// noxref_66C40E
// FO: 0x0066A35E | RVA: 0x0066AF5E | VA: 0x00A6AF5E | address: VERIFIED
// 1.1.0 FO: 0x0066B80E | RVA: 0x0066C40E | VA: 0x00A6C40E | code: same
// called by: nobody found
//======================================================================
void __cdecl noxref_66C40E(LPCRITICAL_SECTION *a1)
{
  _Mtxunlock(*a1);
}

//======================================================================
// std::_Xfsopen
// FO: 0x0066A370 | RVA: 0x0066AF70 | VA: 0x00A6AF70 | address: VERIFIED
// 1.1.0 FO: 0x0066B820 | RVA: 0x0066C420 | VA: 0x00A6C420 | code: same
// called by: std::_Xfiopen
//======================================================================
FILE *__cdecl std::_Xfsopen(char *FileName, int a2, int ShFlag)
{
  return _fsopen(FileName, mods[a2], ShFlag);
}

//======================================================================
// wrap__wfsopen_66AF8F
// FO: 0x0066A38F | RVA: 0x0066AF8F | VA: 0x00A6AF8F | address: VERIFIED
// 1.1.0 FO: 0x0066B83F | RVA: 0x0066C43F | VA: 0x00A6C43F | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: crt_fclose_66B056
//======================================================================
FILE *__cdecl wrap__wfsopen_66AF8F(wchar_t *FileName, int a2, int ShFlag)
{
  return _wfsopen(FileName, (&off_7BB848)[a2], ShFlag);
}

//======================================================================
// std::_Xfiopen
// FO: 0x0066A3AE | RVA: 0x0066AFAE | VA: 0x00A6AFAE | address: VERIFIED
// 1.1.0 FO: 0x0066B85E | RVA: 0x0066C45E | VA: 0x00A6C45E | code: same
// called by: std::_Fiopen
//======================================================================
_iobuf *__cdecl std::_Xfiopen<char>(const char *filename, int mode, int prot)
{
  int v3; // ecx
  int v4; // eax
  unsigned int v5; // ecx
  int v6; // esi
  FILE *v8; // eax
  FILE *v9; // eax
  _iobuf *v10; // esi

  v3 = mode;
  v4 = 1;
  if ( (mode & 0x40) != 0 )
    v3 = mode | 1;
  if ( (v3 & 8) != 0 )
    v3 |= 2u;
  v5 = v3 & 0xFFFFFF3B;
  v6 = 0;
  do
  {
    if ( v4 == v5 )
      break;
    v4 = dword_7BB8DC[v6++];
  }
  while ( v4 );
  if ( !`std::_Xfiopen<char>'::`2'::valid[v6] )
    return 0;
  if ( (mode & 0x80) != 0 && (v5 & 0xA) != 0 )
  {
    v8 = std::_Xfsopen((char *)filename, 0, prot);
    if ( v8 )
    {
      fclose(v8);
      return 0;
    }
  }
  v9 = std::_Xfsopen((char *)filename, v6, prot);
  v10 = v9;
  if ( !v9 )
    return 0;
  if ( (mode & 4) != 0 && fseek(v9, 0, 2) )
  {
    fclose(v10);
    return 0;
  }
  return v10;
}
// 7BB8DC: using guessed type int dword_7BB8DC[14];

//======================================================================
// crt_fclose_66B056
// FO: 0x0066A456 | RVA: 0x0066B056 | VA: 0x00A6B056 | address: VERIFIED
// 1.1.0 FO: 0x0066B906 | RVA: 0x0066C506 | VA: 0x00A6C506 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: noxref_66C5B9, noxref_66C5C4
//======================================================================
FILE *__cdecl crt_fclose_66B056(wchar_t *FileName, int a2, int ShFlag)
{
  int v3; // ecx
  int v4; // eax
  unsigned int v5; // ecx
  int v6; // esi
  FILE *v8; // eax
  FILE *v9; // eax
  FILE *v10; // esi

  v3 = a2;
  v4 = 1;
  if ( (a2 & 0x40) != 0 )
    v3 = a2 | 1;
  if ( (v3 & 8) != 0 )
    v3 |= 2u;
  v5 = v3 & 0xFFFFFF3B;
  v6 = 0;
  do
  {
    if ( v4 == v5 )
      break;
    v4 = dword_7BB918[v6++];
  }
  while ( v4 );
  if ( !dword_7BB914[v6] )
    return 0;
  if ( (a2 & 0x80) != 0 && (v5 & 0xA) != 0 )
  {
    v8 = wrap__wfsopen_66AF8F(FileName, 0, ShFlag);
    if ( v8 )
    {
      fclose(v8);
      return 0;
    }
  }
  v9 = wrap__wfsopen_66AF8F(FileName, v6, ShFlag);
  v10 = v9;
  if ( !v9 )
    return 0;
  if ( (a2 & 4) != 0 && fseek(v9, 0, 2) )
  {
    fclose(v10);
    return 0;
  }
  return v10;
}
// 7BB914: using guessed type int dword_7BB914[];
// 7BB918: using guessed type int dword_7BB918[14];

//======================================================================
// std::_Fiopen
// FO: 0x0066A4FE | RVA: 0x0066B0FE | VA: 0x00A6B0FE | address: VERIFIED
// 1.1.0 FO: 0x0066B9AE | RVA: 0x0066C5AE | VA: 0x00A6C5AE | code: same
// called by: ReadStreamData
//======================================================================
_iobuf *__cdecl std::_Fiopen(const char *filename, int mode, int prot)
{
  return std::_Xfiopen<char>(filename, mode, prot);
}

//======================================================================
// noxref_66C5B9
// FO: 0x0066A509 | RVA: 0x0066B109 | VA: 0x00A6B109 | address: VERIFIED
// 1.1.0 FO: 0x0066B9B9 | RVA: 0x0066C5B9 | VA: 0x00A6C5B9 | code: same
// called by: nobody found
//======================================================================
FILE *__cdecl noxref_66C5B9(wchar_t *FileName, int a2, int ShFlag)
{
  return crt_fclose_66B056(FileName, a2, ShFlag);
}

//======================================================================
// noxref_66C5C4
// FO: 0x0066A514 | RVA: 0x0066B114 | VA: 0x00A6B114 | address: VERIFIED
// 1.1.0 FO: 0x0066B9C4 | RVA: 0x0066C5C4 | VA: 0x00A6C5C4 | code: same
// called by: nobody found
//======================================================================
FILE *__cdecl noxref_66C5C4(wchar_t *FileName, int a2, int ShFlag)
{
  return crt_fclose_66B056(FileName, a2, ShFlag);
}

//======================================================================
// _Mtxunlock
// FO: 0x0066A58A | RVA: 0x0066B18A | VA: 0x00A6B18A | address: VERIFIED
// 1.1.0 FO: 0x0066BA3A | RVA: 0x0066C63A | VA: 0x00A6C63A | code: same
// called by: MPEG_initMacroblockTables_helper_652580, std::_Mutex::_Unlock, noxref_66B769, noxref_66C40E
//======================================================================
void __cdecl _Mtxunlock(LPCRITICAL_SECTION lpCriticalSection)
{
  LeaveCriticalSection(lpCriticalSection);
}

//======================================================================
// call_type_info__Type_info_dtor_66B20B
// FO: 0x0066A60B | RVA: 0x0066B20B | VA: 0x00A6B20B | address: VERIFIED
// 1.1.0 FO: 0x0066BABB | RVA: 0x0066C6BB | VA: 0x00A6C6BB | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: type_info_vf0_66B21B
//======================================================================
void __thiscall call_type_info__Type_info_dtor_66B20B(struct type_info *this)
{
  this->__vftable = (type_info_vtbl *)&type_info::`vftable';
  type_info::_Type_info_dtor(this);
}
// 7BB954: using guessed type void *type_info::`vftable';

//======================================================================
// type_info_vf0_66B21B
// FO: 0x0066A61B | RVA: 0x0066B21B | VA: 0x00A6B21B | address: VERIFIED
// 1.1.0 FO: 0x0066BACB | RVA: 0x0066C6CB | VA: 0x00A6C6CB | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
struct type_info *__thiscall type_info_vf0_66B21B(struct type_info *this, char a2)
{
  call_type_info__Type_info_dtor_66B20B(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}

//======================================================================
// noxref_66C700
// FO: 0x0066A650 | RVA: 0x0066B250 | VA: 0x00A6B250 | address: VERIFIED
// 1.1.0 FO: 0x0066BB00 | RVA: 0x0066C700 | VA: 0x00A6C700 | code: same
// called by: nobody found
//======================================================================
void __thiscall noxref_66C700(struct type_info *this)
{
  type_info::_Type_info_dtor(this);
}

//======================================================================
// ptr_add_66B2BF
// FO: 0x0066A6BF | RVA: 0x0066B2BF | VA: 0x00A6B2BF | address: VERIFIED
// 1.1.0 FO: 0x0066BB6F | RVA: 0x0066C76F | VA: 0x00A6C76F | code: same
// name: GUESS (was unnamed in the original listing)
// called by: std_bad_exception_vf0_6871E7
//======================================================================
char *__thiscall ptr_add_66B2BF(char *this)
{
  return this + 8;
}

//======================================================================
// set___pInvalidArgHandler_66B2D3
// FO: 0x0066A6D3 | RVA: 0x0066B2D3 | VA: 0x00A6B2D3 | address: VERIFIED
// 1.1.0 FO: 0x0066BB83 | RVA: 0x0066C783 | VA: 0x00A6C783 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: call_DecodePointer_66DE40
//======================================================================
void *__cdecl set___pInvalidArgHandler_66B2D3(void *a1)
{
  __pInvalidArgHandler = a1;
  return a1;
}

//======================================================================
// noxref_66C8BB
// FO: 0x0066A80B | RVA: 0x0066B40B | VA: 0x00A6B40B | address: VERIFIED
// 1.1.0 FO: 0x0066BCBB | RVA: 0x0066C8BB | VA: 0x00A6C8BB | code: same
// called by: nobody found
//======================================================================
PVOID __cdecl noxref_66C8BB(PVOID Ptr)
{
  PVOID v1; // esi

  v1 = DecodePointer(__pInvalidArgHandler);
  __pInvalidArgHandler = EncodePointer(Ptr);
  return v1;
}

