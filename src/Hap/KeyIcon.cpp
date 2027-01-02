// Hap/KeyIcon.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 140 | FO 0x0001CBD0 .. 0x000238F0

#include "bio4.h"

// ---- Globals used only by this file ----
_UNKNOWN unk_70F400; // weak | EXE VA 0x00B0D400 (1.1.0: 0x00B0F400) WEAK
char byte_84B940[] = { '\0' }; // weak | EXE VA 0x00C480C0 (1.1.0: 0x00C4B940) WEAK
char byte_84B941[] = { '\0' }; // weak | EXE VA 0x00C480C1 (1.1.0: 0x00C4B941) LIKELY
char byte_84B942[] = { '\0' }; // weak | EXE VA 0x00C480C2 (1.1.0: 0x00C4B942) VERIFIED
char byte_84B943[1021] = // EXE VA 0x00C480C3 (1.1.0: 0x00C4B943) VERIFIED
{
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  
}; // weak
int dword_84BD40[]; // weak | EXE VA 0x00C484C0 (1.1.0: 0x00C4BD40) VERIFIED
float flt_84BD44[]; // weak | EXE VA 0x00C484C4 (1.1.0: 0x00C4BD44) VERIFIED
float flt_84BD48[]; // weak | EXE VA 0x00C484C8 (1.1.0: 0x00C4BD48) VERIFIED
float flt_84BD4C[]; // weak | EXE VA 0x00C484CC (1.1.0: 0x00C4BD4C) VERIFIED
float flt_84BD50[]; // weak | EXE VA 0x00C484D0 (1.1.0: 0x00C4BD50) VERIFIED
float flt_84BD54[]; // weak | EXE VA 0x00C484D4 (1.1.0: 0x00C4BD54) VERIFIED
float flt_84BD58[]; // weak | EXE VA 0x00C484D8 (1.1.0: 0x00C4BD58) VERIFIED
char byte_84F540; // weak | EXE VA 0x00C4BCC0 (1.1.0: 0x00C4F540) VERIFIED

//======================================================================
// stdext_exception_ctor_1D7D6
// FO: 0x0001CBD0 | RVA: 0x0001D7D0 | VA: 0x0041D7D0 | address: VERIFIED
// 1.1.0 FO: 0x0001CBE0 | RVA: 0x0001D7E0 | VA: 0x0041D7E0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
uint32_t *stdext_exception_ctor_1D7D6(uint32_t *this, int a2, int a3)
{
  *this = &stdext::exception::`vftable';
  *(this + 1) = a2;
  return this;
}

//======================================================================
// stdext_exception_dtor_1D7F6
// FO: 0x0001CBF0 | RVA: 0x0001D7F0 | VA: 0x0041D7F0 | address: VERIFIED
// 1.1.0 FO: 0x0001CC00 | RVA: 0x0001D800 | VA: 0x0041D800 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
void stdext_exception_dtor_1D7F6(uint32_t *this)
{
  *this = &stdext::exception::`vftable';
}

//======================================================================
// stdext::exception::_Raise
// FO: 0x0001CC10 | RVA: 0x0001D810 | VA: 0x0041D810 | address: VERIFIED
// 1.1.0 FO: 0x0001CC20 | RVA: 0x0001D820 | VA: 0x0041D820 | code: same
// called by: CheckStreamState, CloseFileBuffer, Close_File_Stream_Handle_Errors, OpenFileStream, OpenStreamFile, ReadFromStream, ReadStreamData, call_std_streambuf__Init_20E10 (+12 more)
// call: __thiscall
//======================================================================
void stdext::exception::_Raise(void *this)
{
  if ( std::_Raise_handler )
    std::_Raise_handler(this);
  (*(void (__thiscall **)(void *))(*(uint32_t *)this + 8))(this);
  _invoke_watson(0, 0, 0, 0, 0);
}

//======================================================================
// stdext_exception_vf2_1D896
// FO: 0x0001CC90 | RVA: 0x0001D890 | VA: 0x0041D890 | address: VERIFIED
// 1.1.0 FO: 0x0001CCA0 | RVA: 0x0001D8A0 | VA: 0x0041D8A0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
uint32_t *stdext_exception_vf2_1D896(uint32_t *this, int a2)
{
  *(this + 1) = a2;
  *this = &stdext::bad_alloc::`vftable';
  return this;
}

//======================================================================
// ExceptionDestructor
// FO: 0x0001CCB0 | RVA: 0x0001D8B0 | VA: 0x0041D8B0 | address: VERIFIED
// 1.1.0 FO: 0x0001CCC0 | RVA: 0x0001D8C0 | VA: 0x0041D8C0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void ExceptionDestructor(uint32_t *this)
{
  *this = &stdext::exception::`vftable';
}

//======================================================================
// wrap__invoke_watson_1D8C6
// FO: 0x0001CCC0 | RVA: 0x0001D8C0 | VA: 0x0041D8C0 | address: VERIFIED
// 1.1.0 FO: 0x0001CCD0 | RVA: 0x0001D8D0 | VA: 0x0041D8D0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void wrap__invoke_watson_1D8C6()
{
  _invoke_watson(0, 0, 0, 0, 0);
}

//======================================================================
// wrap_memcpy_1D916
// FO: 0x0001CD10 | RVA: 0x0001D910 | VA: 0x0041D910 | address: VERIFIED
// 1.1.0 FO: 0x0001CD20 | RVA: 0x0001D920 | VA: 0x0041D920 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void *wrap_memcpy_1D916(void *a1, const void *Src, size_t Size)
{
  return memcpy(a1, Src, Size);
}

//======================================================================
// wrap_memset_1D926
// FO: 0x0001CD20 | RVA: 0x0001D920 | VA: 0x0041D920 | address: VERIFIED
// 1.1.0 FO: 0x0001CD30 | RVA: 0x0001D930 | VA: 0x0041D930 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void *wrap_memset_1D926(void *a1, size_t Size, char a3)
{
  return memset(a1, a3, Size);
}

//======================================================================
// copy1Fields_1D946
// FO: 0x0001CD40 | RVA: 0x0001D940 | VA: 0x0041D940 | address: VERIFIED
// 1.1.0 FO: 0x0001CD50 | RVA: 0x0001D950 | VA: 0x0041D950 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
uint8_t *copy1Fields_1D946(uint8_t *a1, uint8_t *a2)
{
  uint8_t *result;

  result = a2;
  *a1 = *a2;
  return result;
}

//======================================================================
// compare_1D986
// FO: 0x0001CD80 | RVA: 0x0001D980 | VA: 0x0041D980 | address: VERIFIED
// 1.1.0 FO: 0x0001CD90 | RVA: 0x0001D990 | VA: 0x0041D990 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
BOOL compare_1D986(uint32_t *a1, uint32_t *a2)
{
  return *a1 == *a2;
}

//======================================================================
// return_0xFFFFFFFF_1D9A6
// FO: 0x0001CDA0 | RVA: 0x0001D9A0 | VA: 0x0041D9A0 | address: VERIFIED
// 1.1.0 FO: 0x0001CDB0 | RVA: 0x0001D9B0 | VA: 0x0041D9B0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
uint32_t return_0xFFFFFFFF_1D9A6()
{
  return 0xFFFFFFFF;
}

//======================================================================
// wrap__invoke_watson_1D9E6
// FO: 0x0001CDE0 | RVA: 0x0001D9E0 | VA: 0x0041D9E0 | address: VERIFIED
// 1.1.0 FO: 0x0001CDF0 | RVA: 0x0001D9F0 | VA: 0x0041D9F0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void wrap__invoke_watson_1D9E6()
{
  _invoke_watson(0, 0, 0, 0, 0);
}

//======================================================================
// stdext_exception_dtor_1DA06
// FO: 0x0001CE00 | RVA: 0x0001DA00 | VA: 0x0041DA00 | address: VERIFIED
// 1.1.0 FO: 0x0001CE10 | RVA: 0x0001DA10 | VA: 0x0041DA10 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
void stdext_exception_dtor_1DA06(uint32_t *this)
{
  *this = &stdext::exception::`vftable';
}

//======================================================================
// ctype_getcvt_1DA16
// FO: 0x0001CE10 | RVA: 0x0001DA10 | VA: 0x0041DA10 | address: VERIFIED
// 1.1.0 FO: 0x0001CE20 | RVA: 0x0001DA20 | VA: 0x0041DA20 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __stdcall
//======================================================================
uint32_t *ctype_getcvt_1DA16(uint32_t *a1)
{
  _Ctypevec *_GetctypeRet;
  uint32_t Delfl;
  uint32_t LocaleName;
  _Ctypevec v5;

  _GetctypeRet = _Getctype(&v5);
  *a1 = _GetctypeRet->_Page;
  a1[1] = (uint32_t)_GetctypeRet->_Table;
  Delfl = _GetctypeRet->_Delfl;
  LocaleName = (uint32_t)_GetctypeRet->_LocaleName;
  a1[2] = Delfl;
  a1[3] = LocaleName;
  return a1;
}

//======================================================================
// copy1Fields_1DA56
// FO: 0x0001CE50 | RVA: 0x0001DA50 | VA: 0x0041DA50 | address: VERIFIED
// 1.1.0 FO: 0x0001CE60 | RVA: 0x0001DA60 | VA: 0x0041DA60 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
uint32_t *copy1Fields_1DA56(uint32_t *this, int a2)
{
  uint32_t *result;

  result = this;
  *this = a2;
  return result;
}

//======================================================================
// call_std_locale_facet__Facet_Register_1DB56
// FO: 0x0001CF50 | RVA: 0x0001DB50 | VA: 0x0041DB50 | address: VERIFIED
// 1.1.0 FO: 0x0001CF60 | RVA: 0x0001DB60 | VA: 0x0041DB60 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
void call_std_locale_facet__Facet_Register_1DB56(struct std::locale::facet *this)
{
  std::locale::facet::_Facet_Register(this);
}

//======================================================================
// std_locale_facet_ctor_1DB76
// FO: 0x0001CF70 | RVA: 0x0001DB70 | VA: 0x0041DB70 | address: VERIFIED
// 1.1.0 FO: 0x0001CF80 | RVA: 0x0001DB80 | VA: 0x0041DB80 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
uint32_t *std_locale_facet_ctor_1DB76(uint32_t *this, int a2)
{
  *this = &std::locale::facet::`vftable';
  *(this + 1) = a2;
  return this;
}

//======================================================================
// uses_std__Lockit__Lockit_std__Lockit__Lockit_1DB96
// FO: 0x0001CF90 | RVA: 0x0001DB90 | VA: 0x0041DB90 | address: VERIFIED
// 1.1.0 FO: 0x0001CFA0 | RVA: 0x0001DBA0 | VA: 0x0041DBA0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
int *uses_std__Lockit__Lockit_std__Lockit__Lockit_1DB96(int *this, int *a2)
{
  int v2;
  int v4;

  v2 = *a2;
  *this = *a2;
  std::_Lockit::_Lockit((std::_Lockit *)&a2, 0);
  v4 = *(uint32_t *)(v2 + 4);
  if ( v4 != 0xFFFFFFFF )
    *(uint32_t *)(v2 + 4) = v4 + 1;
  std::_Lockit::~_Lockit((std::_Lockit *)&a2);
  return this;
}

//======================================================================
// uses_std_locale__Init_std_locale__Getgloballocale_1DBE6
// FO: 0x0001CFE0 | RVA: 0x0001DBE0 | VA: 0x0041DBE0 | address: VERIFIED
// 1.1.0 FO: 0x0001CFF0 | RVA: 0x0001DBF0 | VA: 0x0041DBF0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
uint32_t *uses_std_locale__Init_std_locale__Getgloballocale_1DBE6(uint32_t *this)
{
  int _GetgloballocaleRet;
  int v3;
  std::_Lockit v5;

  *this = std::locale::_Init();
  _GetgloballocaleRet = std::locale::_Getgloballocale();
  std::_Lockit::_Lockit(&v5, 0);
  v3 = *(uint32_t *)(_GetgloballocaleRet + 4);
  if ( v3 != 0xFFFFFFFF )
    *(uint32_t *)(_GetgloballocaleRet + 4) = v3 + 1;
  std::_Lockit::~_Lockit(&v5);
  return this;
}

//======================================================================
// uses_std_locale__Getgloballocale_1DC96
// FO: 0x0001D090 | RVA: 0x0001DC90 | VA: 0x0041DC90 | address: VERIFIED
// 1.1.0 FO: 0x0001D0A0 | RVA: 0x0001DCA0 | VA: 0x0041DCA0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
int uses_std_locale__Getgloballocale_1DC96(int *this, uint32_t a2)
{
  int v2;
  int result;
  int _GetgloballocaleRet;

  v2 = *this;
  if ( a2 >= *(uint32_t *)(v2 + 0xC) )
  {
    result = 0;
  }
  else
  {
    result = *(uint32_t *)(*(uint32_t *)(v2 + 8) + 4 * a2);
    if ( result )
      return result;
  }
  if ( *(uint8_t *)(v2 + 0x14) )
  {
    _GetgloballocaleRet = std::locale::_Getgloballocale();
    if ( a2 >= *(uint32_t *)(_GetgloballocaleRet + 0xC) )
      return 0;
    else
      return *(uint32_t *)(*(uint32_t *)(_GetgloballocaleRet + 8) + 4 * a2);
  }
  return result;
}

//======================================================================
// std_codecvt_base_ctor_1DD16
// FO: 0x0001D110 | RVA: 0x0001DD10 | VA: 0x0041DD10 | address: VERIFIED
// 1.1.0 FO: 0x0001D120 | RVA: 0x0001DD20 | VA: 0x0041DD20 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
uint32_t *std_codecvt_base_ctor_1DD16(uint32_t *this, int a2)
{
  *(this + 1) = a2;
  *this = &std::codecvt_base::`vftable';
  return this;
}

//======================================================================
// vcall_0x4_1DD36
// FO: 0x0001D130 | RVA: 0x0001DD30 | VA: 0x0041DD30 | address: VERIFIED
// 1.1.0 FO: 0x0001D140 | RVA: 0x0001DD40 | VA: 0x0041DD40 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
int vcall_0x4_1DD36(void *this)
{
  return (*(int (__thiscall **)(void *))(*(uint32_t *)this + 4))(this);
}

//======================================================================
// std_locale_facet_dtor_1DD46
// FO: 0x0001D140 | RVA: 0x0001DD40 | VA: 0x0041DD40 | address: VERIFIED
// 1.1.0 FO: 0x0001D150 | RVA: 0x0001DD50 | VA: 0x0041DD50 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
void std_locale_facet_dtor_1DD46(uint32_t *this)
{
  *this = &std::locale::facet::`vftable';
}

//======================================================================
// Stream_Operation_1DD70
// FO: 0x0001D160 | RVA: 0x0001DD60 | VA: 0x0041DD60 | address: VERIFIED
// 1.1.0 FO: 0x0001D170 | RVA: 0x0001DD70 | VA: 0x0041DD70 | code: same
// called by: nobody found
//======================================================================
int Stream_Operation_1DD70()
{
  return 1;
}

//======================================================================
// ReturnTrue
// FO: 0x0001D170 | RVA: 0x0001DD70 | VA: 0x0041DD70 | address: VERIFIED
// 1.1.0 FO: 0x0001D180 | RVA: 0x0001DD80 | VA: 0x0041DD80 | code: same
// called by: nobody found
//======================================================================
int ReturnTrue()
{
  return 1;
}

//======================================================================
// std_codecvt_base_vf3_1DDB6
// FO: 0x0001D1B0 | RVA: 0x0001DDB0 | VA: 0x0041DDB0 | address: VERIFIED
// 1.1.0 FO: 0x0001D1C0 | RVA: 0x0001DDC0 | VA: 0x0041DDC0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
uint32_t *std_codecvt_base_vf3_1DDB6(uint32_t *this, int a2)
{
  *(this + 1) = a2;
  *this = &std::ctype_base::`vftable';
  return this;
}

//======================================================================
// std_locale_facet_dtor_1DDD6
// FO: 0x0001D1D0 | RVA: 0x0001DDD0 | VA: 0x0041DDD0 | address: VERIFIED
// 1.1.0 FO: 0x0001D1E0 | RVA: 0x0001DDE0 | VA: 0x0041DDE0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
void std_locale_facet_dtor_1DDD6(uint32_t *this)
{
  *this = &std::locale::facet::`vftable';
}

//======================================================================
// compare_1DE16
// FO: 0x0001D210 | RVA: 0x0001DE10 | VA: 0x0041DE10 | address: VERIFIED
// 1.1.0 FO: 0x0001D220 | RVA: 0x0001DE20 | VA: 0x0041DE20 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
BOOL compare_1DE16(uint32_t *this, uint16_t a2, uint8_t a3)
{
  return (a2 & *(uint16_t *)(*(this + 4) + 2 * a3)) != 0;
}

//======================================================================
// vcall_0x18_1DE46
// FO: 0x0001D240 | RVA: 0x0001DE40 | VA: 0x0041DE40 | address: VERIFIED
// 1.1.0 FO: 0x0001D250 | RVA: 0x0001DE50 | VA: 0x0041DE50 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
int vcall_0x18_1DE46(void *this)
{
  return (*(int (__thiscall **)(void *))(*(uint32_t *)this + 0x18))(this);
}

//======================================================================
// call_Getctype_1DE56
// FO: 0x0001D250 | RVA: 0x0001DE50 | VA: 0x0041DE50 | address: VERIFIED
// 1.1.0 FO: 0x0001D260 | RVA: 0x0001DE60 | VA: 0x0041DE60 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
_Ctypevec *call_Getctype_1DE56(int this, int a2)
{
  _Ctypevec *result;
  _Ctypevec v4;

  result = _Getctype(&v4);
  *(_Ctypevec *)(this + 8) = *result;
  return result;
}

//======================================================================
// copy2Fields_1DE96
// FO: 0x0001D290 | RVA: 0x0001DE90 | VA: 0x0041DE90 | address: VERIFIED
// 1.1.0 FO: 0x0001D2A0 | RVA: 0x0001DEA0 | VA: 0x0041DEA0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
uint32_t *copy2Fields_1DE96(uint32_t *this, int a2, int a3)
{
  *this = a2;
  *(this + 1) = a3;
  return this;
}

//======================================================================
// call_std_iostream_category_1DEB6
// FO: 0x0001D2B0 | RVA: 0x0001DEB0 | VA: 0x0041DEB0 | address: VERIFIED
// 1.1.0 FO: 0x0001D2C0 | RVA: 0x0001DEC0 | VA: 0x0041DEC0 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
//======================================================================
uint32_t *call_std_iostream_category_1DEB6(uint32_t *a1, int a2)
{
  void **iostreamCategoryRet;
  uint32_t *result;

  iostreamCategoryRet = std::iostream_category();
  result = a1;
  *a1 = a2;
  a1[1] = iostreamCategoryRet;
  return result;
}

//======================================================================
// stdext_exception_dtor_1DEE6
// FO: 0x0001D2E0 | RVA: 0x0001DEE0 | VA: 0x0041DEE0 | address: VERIFIED
// 1.1.0 FO: 0x0001D2F0 | RVA: 0x0001DEF0 | VA: 0x0041DEF0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
void stdext_exception_dtor_1DEE6(uint32_t *this)
{
  *this = &stdext::exception::`vftable';
}

//======================================================================
// get_dword_this_0C_1DF00
// FO: 0x0001D2F0 | RVA: 0x0001DEF0 | VA: 0x0041DEF0 | address: VERIFIED
// 1.1.0 FO: 0x0001D300 | RVA: 0x0001DF00 | VA: 0x0041DF00 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
int get_dword_this_0C_1DF00(uint32_t *this)
{
  return *(this + 3);
}

//======================================================================
// compare_1DF06
// FO: 0x0001D300 | RVA: 0x0001DF00 | VA: 0x0041DF00 | address: VERIFIED
// 1.1.0 FO: 0x0001D310 | RVA: 0x0001DF10 | VA: 0x0041DF10 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
BOOL compare_1DF06(uint32_t *this)
{
  return *(this + 3) == 0;
}

//======================================================================
// compare_1DF16
// FO: 0x0001D310 | RVA: 0x0001DF10 | VA: 0x0041DF10 | address: VERIFIED
// 1.1.0 FO: 0x0001D320 | RVA: 0x0001DF20 | VA: 0x0041DF20 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
BOOL compare_1DF16(uint8_t *this)
{
  return (*(this + 0xC) & 6) != 0;
}

//======================================================================
// get_dword_this_14_1DF30
// FO: 0x0001D320 | RVA: 0x0001DF20 | VA: 0x0041DF20 | address: VERIFIED
// 1.1.0 FO: 0x0001D330 | RVA: 0x0001DF30 | VA: 0x0041DF30 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
int get_dword_this_14_1DF30(uint32_t *this)
{
  return *(this + 5);
}

//======================================================================
// uses_std__Lockit__Lockit_std__Lockit__Lockit_1DF36
// FO: 0x0001D330 | RVA: 0x0001DF30 | VA: 0x0041DF30 | address: VERIFIED
// 1.1.0 FO: 0x0001D340 | RVA: 0x0001DF40 | VA: 0x0041DF40 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
uint32_t *uses_std__Lockit__Lockit_std__Lockit__Lockit_1DF36(uint32_t **this, uint32_t *a2)
{
  int v2;
  uint32_t *v3;
  int v4;

  v2 = **(this + 0xC);
  v3 = a2;
  *a2 = v2;
  std::_Lockit::_Lockit((std::_Lockit *)&a2, 0);
  v4 = *(uint32_t *)(v2 + 4);
  if ( v4 != 0xFFFFFFFF )
    *(uint32_t *)(v2 + 4) = v4 + 1;
  std::_Lockit::~_Lockit((std::_Lockit *)&a2);
  return v3;
}

//======================================================================
// call_std_ios_base__Ios_base_dtor_1DF86
// FO: 0x0001D380 | RVA: 0x0001DF80 | VA: 0x0041DF80 | address: VERIFIED
// 1.1.0 FO: 0x0001D390 | RVA: 0x0001DF90 | VA: 0x0041DF90 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
void call_std_ios_base__Ios_base_dtor_1DF86(struct std::ios_base *this)
{
  this->__vftable = (std::ios_base_vtbl *)&std::ios_base::`vftable';
  std::ios_base::_Ios_base_dtor((int **)this);
}

//======================================================================
// std_ios_base_ctor_1DFA6
// FO: 0x0001D3A0 | RVA: 0x0001DFA0 | VA: 0x0041DFA0 | address: VERIFIED
// 1.1.0 FO: 0x0001D3B0 | RVA: 0x0001DFB0 | VA: 0x0041DFB0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
uint32_t *std_ios_base_ctor_1DFA6(uint32_t *this)
{
  *this = &std::ios_base::`vftable';
  return this;
}

//======================================================================
// stdext_exception_dtor_1DFB6
// FO: 0x0001D3B0 | RVA: 0x0001DFB0 | VA: 0x0041DFB0 | address: VERIFIED
// 1.1.0 FO: 0x0001D3C0 | RVA: 0x0001DFC0 | VA: 0x0041DFC0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
void stdext_exception_dtor_1DFB6(uint32_t *this)
{
  *this = &stdext::exception::`vftable';
}

//======================================================================
// sub_1E006
// FO: 0x0001D400 | RVA: 0x0001E000 | VA: 0x0041E000 | address: VERIFIED
// 1.1.0 FO: 0x0001D410 | RVA: 0x0001E010 | VA: 0x0041E010 | code: same
// name: UNKNOWN
// called by: nobody found
// call: __stdcall
//======================================================================
int sub_1E006(int a1, int a2, int a3, int (*a4)(int))
{
  int i;
  int result;

  for ( i = a3 - 1; i >= 0; --i )
  {
    result = a4(a1);
    a1 += a2;
  }
  return result;
}

//======================================================================
// sub_1E036
// FO: 0x0001D430 | RVA: 0x0001E030 | VA: 0x0041E030 | address: VERIFIED
// 1.1.0 FO: 0x0001D440 | RVA: 0x0001E040 | VA: 0x0041E040 | code: same
// name: UNKNOWN
// called by: nobody found
// call: __stdcall
//======================================================================
int sub_1E036(int a1, int a2, int a3, int (*a4)(int))
{
  int result;
  int v5;
  int i;

  result = a3 * a2;
  v5 = a3 * a2 + a1;
  for ( i = a3 - 1; i >= 0; --i )
  {
    v5 -= a2;
    result = a4(v5);
  }
  return result;
}

//======================================================================
// vkToAscii_1E076
// FO: 0x0001D470 | RVA: 0x0001E070 | VA: 0x0041E070 | address: VERIFIED
// 1.1.0 FO: 0x0001D480 | RVA: 0x0001E080 | VA: 0x0041E080 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
//======================================================================
char vkToAscii_1E076(UINT uVirtKey, UINT uScanCode, BYTE *lpKeyState)
{
  HKL KeyboardLayout;
  int toAsciiExRet;
  WORD Char[2];

  *(uint32_t *)Char = 0;
  KeyboardLayout = GetKeyboardLayout(0);
  toAsciiExRet = ToAsciiEx(uVirtKey, uScanCode, lpKeyState, Char, 0, KeyboardLayout);
  if ( toAsciiExRet == 2 )
  {
    if ( Char[1] )
      LOBYTE(toAsciiExRet) = Char[1];
    else
      return HIBYTE(Char[0]);
  }
  else
  {
    LOBYTE(toAsciiExRet) = toAsciiExRet != 1 ? 0 : LOBYTE(Char[0]);
  }
  return toAsciiExRet;
}

//======================================================================
// Init_KeyIconMapping
// FO: 0x0001D4E0 | RVA: 0x0001E0E0 | VA: 0x0041E0E0 | address: VERIFIED
// 1.1.0 FO: 0x0001D4F0 | RVA: 0x0001E0F0 | VA: 0x0041E0F0 | code: same
// called by: WinMain
//======================================================================
char Init_KeyIconMapping()
{
  int i;
  HKL KeyboardLayout;
  UINT mapVirtualKeyExARet;
  HKL keyboardLayout;
  int v4;
  HKL keyboardLayout2;
  int v6;
  HKL keyboardLayout3;
  int v8;
  HKL keyboardLayout4;
  int v10;
  int j;
  HKL keyboardLayout5;
  UINT v13;
  bool flag;
  UINT v15;
  HKL keyboardLayout6;
  HKL keyboardLayout7;
  int v18;
  HKL keyboardLayout8;
  HKL keyboardLayout9;
  WORD v22[2];
  WORD Char[2];
  WORD v24[2];
  WORD v25[2];
  BYTE KeyState[256];

  memset(byte_84B940, 0, 0x400u);
  memset(KeyState, 0, sizeof(KeyState));
  for ( i = 0; i < 0x100; ++i )
  {
    KeyboardLayout = GetKeyboardLayout(0);
    mapVirtualKeyExARet = MapVirtualKeyExA(i, 1u, KeyboardLayout);
    *(uint32_t *)Char = 0;
    keyboardLayout = GetKeyboardLayout(0);
    v4 = ToAsciiEx(mapVirtualKeyExARet, i, KeyState, Char, 0, keyboardLayout);
    if ( v4 == 2 )
    {
      if ( Char[1] )
        LOBYTE(v4) = Char[1];
      else
        v4 = HIBYTE(Char[0]);
    }
    else
    {
      LOBYTE(v4) = v4 != 1 ? 0 : LOBYTE(Char[0]);
    }
    byte_84B940[4 * i] = v4;
    KeyState[0x10] = 0x80;
    *(uint32_t *)v22 = 0;
    keyboardLayout2 = GetKeyboardLayout(0);
    v6 = ToAsciiEx(mapVirtualKeyExARet, i, KeyState, v22, 0, keyboardLayout2);
    if ( v6 == 2 )
    {
      if ( v22[1] )
        LOBYTE(v6) = v22[1];
      else
        v6 = HIBYTE(v22[0]);
    }
    else
    {
      LOBYTE(v6) = v6 != 1 ? 0 : LOBYTE(v22[0]);
    }
    byte_84B941[4 * i] = v6;
    *(uint16_t *)&KeyState[0x10] = 0x8000;
    KeyState[0x12] = 0x80;
    KeyState[0xA2] = 0x80;
    KeyState[0xA4] = 0x80;
    *(uint32_t *)v25 = 0;
    keyboardLayout3 = GetKeyboardLayout(0);
    v8 = ToAsciiEx(mapVirtualKeyExARet, i, KeyState, v25, 0, keyboardLayout3);
    if ( v8 == 2 )
    {
      if ( v25[1] )
        LOBYTE(v8) = v25[1];
      else
        v8 = HIBYTE(v25[0]);
    }
    else
    {
      LOBYTE(v8) = v8 != 1 ? 0 : LOBYTE(v25[0]);
    }
    byte_84B942[4 * i] = v8;
    *(uint16_t *)&KeyState[0x11] = 0;
    KeyState[0xA2] = 0;
    KeyState[0xA4] = 0;
    KeyState[0x14] = 1;
    *(uint32_t *)v24 = 0;
    keyboardLayout4 = GetKeyboardLayout(0);
    v10 = ToAsciiEx(mapVirtualKeyExARet, i, KeyState, v24, 0, keyboardLayout4);
    if ( v10 == 2 )
    {
      if ( v24[1] )
        LOBYTE(v10) = v24[1];
      else
        v10 = HIBYTE(v24[0]);
    }
    else
    {
      LOBYTE(v10) = v10 != 1 ? 0 : LOBYTE(v24[0]);
    }
    byte_84B943[4 * i] = v10;
    KeyState[0x14] = 0;
  }
  for ( j = 0; j < 0x100; ++j )
  {
    keyboardLayout5 = GetKeyboardLayout(0);
    v13 = MapVirtualKeyExA(j, 1u, keyboardLayout5);
    flag = byte_84B940[4 * j] == 0;
    v15 = v13;
    KeyState[j] = 0x81;
    if ( flag )
    {
      *(uint32_t *)v24 = 0;
      keyboardLayout6 = GetKeyboardLayout(0);
      v13 = ToAsciiEx(v15, j, KeyState, v24, 0, keyboardLayout6);
      if ( v13 == 2 )
      {
        if ( v24[1] )
          LOBYTE(v13) = v24[1];
        else
          v13 = HIBYTE(v24[0]);
      }
      else
      {
        LOBYTE(v13) = v13 != 1 ? 0 : LOBYTE(v24[0]);
      }
      byte_84B940[4 * j] = v13;
    }
    if ( !byte_84B941[4 * j] )
    {
      KeyState[0x10] = 0x80;
      *(uint32_t *)v25 = 0;
      keyboardLayout7 = GetKeyboardLayout(0);
      v18 = ToAsciiEx(v15, j, KeyState, v25, 0, keyboardLayout7);
      if ( v18 == 2 )
      {
        if ( v25[1] )
          LOBYTE(v18) = v25[1];
        else
          v18 = HIBYTE(v25[0]);
      }
      else
      {
        LOBYTE(v18) = v18 != 1 ? 0 : LOBYTE(v25[0]);
      }
      byte_84B941[4 * j] = v18;
      *(uint32_t *)v22 = 0;
      keyboardLayout8 = GetKeyboardLayout(0);
      v13 = ToAsciiEx(v15, j, KeyState, v22, 0, keyboardLayout8);
      if ( v13 == 2 )
      {
        if ( v22[1] )
          LOBYTE(v13) = v22[1];
        else
          v13 = HIBYTE(v22[0]);
      }
      else
      {
        LOBYTE(v13) = v13 != 1 ? 0 : LOBYTE(v22[0]);
      }
      byte_84B941[4 * j] = v13;
      KeyState[0x10] = 0;
    }
    if ( !byte_84B943[4 * j] )
    {
      KeyState[0x14] = 0x80;
      *(uint32_t *)Char = 0;
      keyboardLayout9 = GetKeyboardLayout(0);
      v13 = ToAsciiEx(v15, j, KeyState, Char, 0, keyboardLayout9);
      if ( v13 == 2 )
      {
        if ( Char[1] )
          LOBYTE(v13) = Char[1];
        else
          v13 = HIBYTE(Char[0]);
      }
      else
      {
        LOBYTE(v13) = v13 != 1 ? 0 : LOBYTE(Char[0]);
      }
      byte_84B943[4 * j] = v13;
      KeyState[0x14] = 0;
    }
    KeyState[j] = 0;
  }
  return v13;
}

//======================================================================
// KeyCodeMappingTable
// FO: 0x0001D9F0 | RVA: 0x0001E5F0 | VA: 0x0041E5F0 | address: VERIFIED
// 1.1.0 FO: 0x0001DA00 | RVA: 0x0001E600 | VA: 0x0041E600 | code: same
// called by: IDSystem::set, MessageDisplay::move
//======================================================================
int *KeyCodeMappingTable(int *a1, int64_t a2)
{
  int mappedValue;
  int tableIndex;
  int *result;

  if ( SHIDWORD(a2) > 0 )
    goto LABEL_213;
  if ( a2 > 0x200 )
  {
    if ( a2 < 0 || (uint32_t)a2 <= 0x400001 )
    {
      switch ( a2 )
      {
        case 0x400001LL:
          mappedValue = 0xB9;
          goto LABEL_232;
        case 0x400LL:
          mappedValue = 0xB0;
          goto LABEL_232;
        case 0x800LL:
          mappedValue = 0xB1;
          goto LABEL_232;
      }
      goto LABEL_231;
    }
LABEL_213:
    if ( a2 > 0x10000000000000LL )
    {
      switch ( a2 )
      {
        case 0x10000000000003LL:
          mappedValue = 0x115;
          goto LABEL_232;
        case 0x10000000000004LL:
          mappedValue = 0x116;
          goto LABEL_232;
        case 0x10000000000005LL:
          mappedValue = 0x117;
          goto LABEL_232;
      }
    }
    else
    {
      if ( a2 == 0x10000000000000LL )
      {
        mappedValue = 0x114;
        goto LABEL_232;
      }
      if ( a2 > 0x400004 )
      {
        if ( a2 == 0x400005 )
        {
          mappedValue = 0xBD;
          goto LABEL_232;
        }
      }
      else
      {
        switch ( a2 )
        {
          case 0x400004LL:
            mappedValue = 0xBC;
            goto LABEL_232;
          case 0x400002LL:
            mappedValue = 0xBA;
            goto LABEL_232;
          case 0x400003LL:
            mappedValue = 0xBB;
            goto LABEL_232;
        }
      }
    }
    goto LABEL_231;
  }
  if ( a2 != 0x200 )
  {
    if ( SHIDWORD(a2) <= 0 )
    {
      if ( a2 < 0 || (uint32_t)a2 <= 0x48 )
      {
        if ( a2 == 0x48 )
        {
          mappedValue = 0x83;
          goto LABEL_232;
        }
        if ( SHIDWORD(a2) <= 0 )
        {
          if ( a2 < 0 || (uint32_t)a2 <= 0x36 )
          {
            if ( a2 == 0x36 )
            {
              mappedValue = 0xA1;
              goto LABEL_232;
            }
            if ( SHIDWORD(a2) <= 0 )
            {
              if ( a2 < 0 || (uint32_t)a2 <= 0x1D )
              {
                if ( a2 == 0x1D )
                {
                  mappedValue = 0xA2;
                  goto LABEL_232;
                }
                if ( SHIDWORD(a2) <= 0 )
                {
                  if ( a2 < 0 || (uint32_t)a2 <= 0xC )
                  {
                    if ( a2 == 0xC )
                    {
                      mappedValue = 0x9A;
                      goto LABEL_232;
                    }
                    if ( a2 == 1 )
                    {
                      mappedValue = 0x62;
                      goto LABEL_232;
                    }
                    if ( !HIDWORD(a2) && (uint32_t)a2 > 1 && a2 <= 0xB )
                    {
                      mappedValue = a2 + 0x2F;
                      goto LABEL_232;
                    }
LABEL_231:
                    mappedValue = byte_84B941[4 * (uint32_t)a2];
                    goto LABEL_232;
                  }
                  if ( SHIDWORD(a2) <= 0 && (uint32_t)a2 <= 0x1A )
                  {
                    switch ( a2 )
                    {
                      case 0x1ALL:
                        mappedValue = 0x9D;
                        goto LABEL_232;
                      case 0xDLL:
                        mappedValue = 0x9B;
                        goto LABEL_232;
                      case 0xELL:
                        mappedValue = 0x66;
                        goto LABEL_232;
                      case 0xFLL:
                        mappedValue = 0x67;
                        goto LABEL_232;
                    }
                    goto LABEL_231;
                  }
                }
                if ( a2 == 0x1B )
                {
                  mappedValue = 0x9E;
                  goto LABEL_232;
                }
                if ( a2 == 0x1C )
                {
                  mappedValue = 0x61;
                  goto LABEL_232;
                }
                goto LABEL_231;
              }
              if ( SHIDWORD(a2) <= 0 && (uint32_t)a2 <= 0x2B )
              {
                if ( a2 == 0x2B )
                {
                  mappedValue = 0x9C;
                  goto LABEL_232;
                }
                if ( SHIDWORD(a2) > 0 || (uint32_t)a2 > 0x29 )
                {
                  if ( a2 == 0x2A )
                  {
                    mappedValue = 0xA0;
                    goto LABEL_232;
                  }
                }
                else
                {
                  switch ( a2 )
                  {
                    case ')':
                      mappedValue = 0x97;
                      goto LABEL_232;
                    case '\'':
                      mappedValue = 0xA6;
                      goto LABEL_232;
                    case '(':
                      mappedValue = 0xA7;
                      goto LABEL_232;
                  }
                }
                goto LABEL_231;
              }
            }
            switch ( a2 )
            {
              case '3':
                mappedValue = 0xA8;
                goto LABEL_232;
              case '4':
                mappedValue = 0xA9;
                goto LABEL_232;
              case '5':
                mappedValue = 0xAA;
                goto LABEL_232;
            }
            goto LABEL_231;
          }
          if ( SHIDWORD(a2) <= 0 )
          {
            if ( (uint32_t)a2 <= 0x3F )
            {
              if ( a2 == 0x3F )
              {
                mappedValue = 0x8F;
                goto LABEL_232;
              }
              if ( SHIDWORD(a2) > 0 || (uint32_t)a2 > 0x3B )
              {
                switch ( a2 )
                {
                  case '<':
                    mappedValue = 0x8C;
                    goto LABEL_232;
                  case '=':
                    mappedValue = 0x8D;
                    goto LABEL_232;
                  case '>':
                    mappedValue = 0x8E;
                    goto LABEL_232;
                }
              }
              else
              {
                if ( a2 == 0x3B )
                {
                  mappedValue = 0x8B;
                  goto LABEL_232;
                }
                if ( SHIDWORD(a2) > 0 || (uint32_t)a2 > 0x39 )
                {
                  if ( a2 == 0x3A )
                  {
                    mappedValue = 0x9F;
                    goto LABEL_232;
                  }
                }
                else
                {
                  switch ( a2 )
                  {
                    case '9':
                      mappedValue = 0x63;
                      goto LABEL_232;
                    case '7':
                      mappedValue = 0x85;
                      goto LABEL_232;
                    case '8':
                      mappedValue = 0xA4;
                      goto LABEL_232;
                  }
                }
              }
              goto LABEL_231;
            }
            if ( SHIDWORD(a2) <= 0 && (uint32_t)a2 <= 0x44 )
            {
              if ( a2 == 0x44 )
              {
                mappedValue = 0x94;
                goto LABEL_232;
              }
              if ( SHIDWORD(a2) > 0 || (uint32_t)a2 > 0x42 )
              {
                if ( a2 == 0x43 )
                {
                  mappedValue = 0x93;
                  goto LABEL_232;
                }
              }
              else
              {
                switch ( a2 )
                {
                  case 'B':
                    mappedValue = 0x92;
                    goto LABEL_232;
                  case '@':
                    mappedValue = 0x90;
                    goto LABEL_232;
                  case 'A':
                    mappedValue = 0x91;
                    goto LABEL_232;
                }
              }
              goto LABEL_231;
            }
          }
        }
        switch ( a2 )
        {
          case 'E':
            mappedValue = 0xAB;
            goto LABEL_232;
          case 'F':
            mappedValue = 0x98;
            goto LABEL_232;
          case 'G':
            mappedValue = 0x82;
            goto LABEL_232;
        }
        goto LABEL_231;
      }
      if ( SHIDWORD(a2) <= 0 )
      {
        if ( (uint32_t)a2 <= 0x91 )
        {
          if ( a2 == 0x91 )
          {
            mappedValue = 0xCD;
            goto LABEL_232;
          }
          if ( SHIDWORD(a2) <= 0 )
          {
            if ( (uint32_t)a2 <= 0x52 )
            {
              if ( a2 == 0x52 )
              {
                mappedValue = 0x7B;
                goto LABEL_232;
              }
              if ( SHIDWORD(a2) <= 0 )
              {
                if ( (uint32_t)a2 <= 0x4D )
                {
                  if ( a2 == 0x4D )
                  {
                    mappedValue = 0x81;
                    goto LABEL_232;
                  }
                  if ( SHIDWORD(a2) > 0 || (uint32_t)a2 > 0x4B )
                  {
                    if ( a2 == 0x4C )
                    {
                      mappedValue = 0x80;
                      goto LABEL_232;
                    }
                  }
                  else
                  {
                    switch ( a2 )
                    {
                      case 'K':
                        mappedValue = 0x7F;
                        goto LABEL_232;
                      case 'I':
                        mappedValue = 0x84;
                        goto LABEL_232;
                      case 'J':
                        mappedValue = 0x88;
                        goto LABEL_232;
                    }
                  }
                  goto LABEL_231;
                }
                if ( SHIDWORD(a2) <= 0 && (uint32_t)a2 <= 0x50 )
                {
                  switch ( a2 )
                  {
                    case 'P':
                      mappedValue = 0x7D;
                      goto LABEL_232;
                    case 'N':
                      mappedValue = 0x86;
                      goto LABEL_232;
                    case 'O':
                      mappedValue = 0x7C;
                      goto LABEL_232;
                  }
                  goto LABEL_231;
                }
              }
              if ( a2 == 0x51 )
              {
                mappedValue = 0x7E;
                goto LABEL_232;
              }
              goto LABEL_231;
            }
            if ( SHIDWORD(a2) <= 0 && (uint32_t)a2 <= 0x79 )
            {
              if ( a2 == 0x79 )
              {
                mappedValue = 0xCA;
                goto LABEL_232;
              }
              if ( SHIDWORD(a2) > 0 || (uint32_t)a2 > 0x58 )
              {
                if ( a2 == 0x70 )
                {
                  mappedValue = 0xC8;
                  goto LABEL_232;
                }
              }
              else
              {
                switch ( a2 )
                {
                  case 'X':
                    mappedValue = 0x96;
                    goto LABEL_232;
                  case 'S':
                    mappedValue = 0x87;
                    goto LABEL_232;
                  case 'W':
                    mappedValue = 0x95;
                    goto LABEL_232;
                }
              }
              goto LABEL_231;
            }
          }
          switch ( a2 )
          {
            case 0x7BLL:
              mappedValue = 0xC9;
              goto LABEL_232;
            case 0x7DLL:
              mappedValue = 0xCB;
              goto LABEL_232;
            case 0x90LL:
              mappedValue = 0xCC;
              goto LABEL_232;
          }
          goto LABEL_231;
        }
        if ( SHIDWORD(a2) <= 0 )
        {
          if ( (uint32_t)a2 <= 0xC8 )
          {
            if ( a2 == 0xC8 )
            {
              mappedValue = 0x6D;
              goto LABEL_232;
            }
            if ( SHIDWORD(a2) > 0 || (uint32_t)a2 > 0xB3 )
            {
              switch ( a2 )
              {
                case 0xB5LL:
                  mappedValue = 0x8A;
                  goto LABEL_232;
                case 0xB8LL:
                  mappedValue = 0xA5;
                  goto LABEL_232;
                case 0xC7LL:
                  mappedValue = 0x70;
                  goto LABEL_232;
              }
            }
            else
            {
              if ( a2 == 0xB3 )
              {
                mappedValue = 0x89;
                goto LABEL_232;
              }
              if ( SHIDWORD(a2) > 0 || (uint32_t)a2 > 0x9C )
              {
                if ( a2 == 0x9D )
                {
                  mappedValue = 0xA3;
                  goto LABEL_232;
                }
              }
              else
              {
                switch ( a2 )
                {
                  case 0x9CLL:
                    mappedValue = 0xAC;
                    goto LABEL_232;
                  case 0x92LL:
                    mappedValue = 0xCE;
                    goto LABEL_232;
                  case 0x94LL:
                    mappedValue = 0xCF;
                    goto LABEL_232;
                }
              }
            }
            goto LABEL_231;
          }
          if ( SHIDWORD(a2) <= 0 && (uint32_t)a2 <= 0xD0 )
          {
            if ( a2 == 0xD0 )
            {
              mappedValue = 0x6E;
              goto LABEL_232;
            }
            if ( SHIDWORD(a2) > 0 || (uint32_t)a2 > 0xCD )
            {
              if ( a2 == 0xCF )
              {
                mappedValue = 0x6F;
                goto LABEL_232;
              }
            }
            else
            {
              switch ( a2 )
              {
                case 0xCDLL:
                  mappedValue = 0x6C;
                  goto LABEL_232;
                case 0xC9LL:
                  mappedValue = 0x73;
                  goto LABEL_232;
                case 0xCBLL:
                  mappedValue = 0x6B;
                  goto LABEL_232;
              }
            }
            goto LABEL_231;
          }
        }
      }
    }
    switch ( a2 )
    {
      case 0xD1LL:
        mappedValue = 0x74;
        goto LABEL_232;
      case 0xD2LL:
        mappedValue = 0x71;
        goto LABEL_232;
      case 0xD3LL:
        mappedValue = 0x72;
        goto LABEL_232;
    }
    goto LABEL_231;
  }
  mappedValue = 0xAF;
LABEL_232:
  tableIndex = 7 * mappedValue;
  result = a1;
  qmemcpy(a1, &dword_84BD40[tableIndex], 0x1Cu);
  return result;
}
// 1E6FA: conditional instruction was optimized away because eax.4>=0
// 1E78D: conditional instruction was optimized away because eax.4>=0
// 1E7A1: conditional instruction was optimized away because eax.4>=0
// 1E85B: conditional instruction was optimized away because eax.4>=0
// 1E877: conditional instruction was optimized away because eax.4>=0
// 1E88B: conditional instruction was optimized away because eax.4>=0
// 1E941: conditional instruction was optimized away because eax.4>=0
// 1E955: conditional instruction was optimized away because eax.4>=0
// 1EA0F: conditional instruction was optimized away because eax.4>=0
// 1EA35: conditional instruction was optimized away because eax.4>=0
// 1EA55: conditional instruction was optimized away because eax.4>=0
// 1EA69: conditional instruction was optimized away because eax.4>=0
// 1EAD6: conditional instruction was optimized away because eax.4>=0
// 1EB43: conditional instruction was optimized away because eax.4>=0
// 1EB57: conditional instruction was optimized away because eax.4>=0
// 1EC14: conditional instruction was optimized away because eax.4>=0
// 1EC3A: conditional instruction was optimized away because eax.4>=0
// 1EC58: conditional instruction was optimized away because eax.4>=0
// 1ED2A: conditional instruction was optimized away because eax.4>=0
// 1ED48: conditional instruction was optimized away because eax.4>=0
// 1EE14: conditional instruction was optimized away because %arg_4@4.4==0

//======================================================================
// ConvertValueToDataBlock
// FO: 0x0001E590 | RVA: 0x0001F190 | VA: 0x0041F190 | address: VERIFIED
// 1.1.0 FO: 0x0001E5A0 | RVA: 0x0001F1A0 | VA: 0x0041F1A0 | code: same
// called by: IDSystem::set
//======================================================================
int *ConvertValueToDataBlock(int *a1, int64_t a2)
{
  int v2;
  bool flag;

  if ( a2 > 0x800000000LL )
  {
    if ( a2 <= 0x200000000000LL )
    {
      if ( a2 == 0x200000000000LL )
        goto LABEL_73;
      if ( a2 <= 0x10000000000LL )
      {
        if ( a2 == 0x10000000000LL )
          goto LABEL_73;
        if ( SHIDWORD(a2) <= 0x40 )
        {
          if ( SHIDWORD(a2) >= 0x40 && (uint32_t)a2 || (uint32_t)a2 )
            goto LABEL_105;
          if ( HIDWORD(a2) != 0x40 && HIDWORD(a2) != 0x10 )
          {
            if ( HIDWORD(a2) != 0x20 )
            {
              v2 = byte_84B941[0];
              goto LABEL_74;
            }
            goto LABEL_97;
          }
          goto LABEL_73;
        }
        if ( (uint32_t)a2 )
          goto LABEL_105;
        flag = HIDWORD(a2) == 0x80;
LABEL_72:
        if ( !flag )
          goto LABEL_105;
        goto LABEL_73;
      }
      if ( SHIDWORD(a2) > 0x800 )
      {
        if ( (uint32_t)a2 )
          goto LABEL_105;
        if ( HIDWORD(a2) != 0x1000 )
        {
          v2 = byte_84B941[0];
          goto LABEL_74;
        }
        goto LABEL_97;
      }
      if ( SHIDWORD(a2) >= 0x800 && (uint32_t)a2 || (uint32_t)a2 )
        goto LABEL_105;
      if ( HIDWORD(a2) == 0x800 )
        goto LABEL_82;
      if ( HIDWORD(a2) != 0x200 )
      {
        if ( a2 != 0x40000000000LL )
          goto LABEL_105;
        goto LABEL_82;
      }
      goto LABEL_73;
    }
    if ( SHIDWORD(a2) > 0x40000 )
    {
      if ( a2 == 0x8000000000000LL )
        goto LABEL_73;
    }
    else if ( SHIDWORD(a2) < 0x40000 || !(uint32_t)a2 )
    {
      if ( a2 == 0x4000000000000LL )
        goto LABEL_73;
      if ( SHIDWORD(a2) > 0x10000 )
      {
        if ( (uint32_t)a2 )
          goto LABEL_105;
        flag = HIDWORD(a2) == 0x20000;
        goto LABEL_72;
      }
      if ( SHIDWORD(a2) >= 0x10000 && (uint32_t)a2 || (uint32_t)a2 )
        goto LABEL_105;
      if ( HIDWORD(a2) != 0x10000 && HIDWORD(a2) != 0x4000 )
      {
        if ( a2 != 0x800000000000LL )
          goto LABEL_105;
        goto LABEL_97;
      }
LABEL_73:
      v2 = 0;
      goto LABEL_74;
    }
    if ( a2 == 0x10000000000001LL )
    {
      v2 = 0x113;
      goto LABEL_74;
    }
    if ( a2 == 0x10000000000002LL )
    {
      v2 = 0x114;
      goto LABEL_74;
    }
    goto LABEL_105;
  }
  if ( a2 == 0x800000000LL )
    goto LABEL_73;
  if ( SHIDWORD(a2) > 0 )
  {
LABEL_46:
    if ( SHIDWORD(a2) <= 2 )
    {
      if ( SHIDWORD(a2) >= 2 && (uint32_t)a2 )
        goto LABEL_105;
      if ( a2 != 0x200000000LL )
      {
        if ( a2 == 0x8000 )
        {
          v2 = 0x110;
          goto LABEL_74;
        }
        if ( (uint32_t)a2 )
          goto LABEL_105;
        if ( HIDWORD(a2) != 1 )
        {
          v2 = byte_84B941[0];
          goto LABEL_74;
        }
      }
LABEL_82:
      v2 = 0x112;
      goto LABEL_74;
    }
    if ( (uint32_t)a2 )
      goto LABEL_105;
    if ( HIDWORD(a2) != 4 )
    {
      v2 = byte_84B941[0];
      goto LABEL_74;
    }
LABEL_97:
    v2 = 0x111;
    goto LABEL_74;
  }
  if ( a2 >= 0 && (uint32_t)a2 > 0x200 )
  {
    if ( SHIDWORD(a2) <= 0 && (uint32_t)a2 <= 0x4000 )
    {
      if ( a2 == 0x4000 )
      {
        v2 = 0x10F;
        goto LABEL_74;
      }
      if ( SHIDWORD(a2) > 0 || (uint32_t)a2 > 0x1000 )
      {
        if ( a2 == 0x2000 )
        {
          v2 = 0x10E;
          goto LABEL_74;
        }
      }
      else
      {
        switch ( a2 )
        {
          case 0x1000LL:
            v2 = 0x10D;
            goto LABEL_74;
          case 0x400LL:
            v2 = 0x10B;
            goto LABEL_74;
          case 0x800LL:
            v2 = 0x10C;
            goto LABEL_74;
        }
      }
      goto LABEL_105;
    }
    goto LABEL_46;
  }
  if ( a2 != 0x200 )
  {
    if ( SHIDWORD(a2) <= 0 )
    {
      if ( a2 < 0 || (uint32_t)a2 <= 0x10 )
      {
        if ( a2 == 0x10 )
        {
          v2 = 0x105;
          goto LABEL_74;
        }
        if ( a2 > 4 )
        {
          if ( a2 == 8 )
          {
            v2 = 0x104;
            goto LABEL_74;
          }
        }
        else
        {
          switch ( a2 )
          {
            case 4LL:
              v2 = 0x103;
              goto LABEL_74;
            case 1LL:
              v2 = 0x101;
              goto LABEL_74;
            case 2LL:
              v2 = 0x102;
              goto LABEL_74;
          }
        }
LABEL_105:
        v2 = byte_84B941[4 * (uint32_t)a2];
        goto LABEL_74;
      }
      if ( SHIDWORD(a2) <= 0 && (uint32_t)a2 <= 0x80 )
      {
        switch ( a2 )
        {
          case 0x80LL:
            v2 = 0x108;
            goto LABEL_74;
          case 0x20LL:
            v2 = 0x106;
            goto LABEL_74;
          case 0x40LL:
            v2 = 0x107;
            goto LABEL_74;
        }
        goto LABEL_105;
      }
    }
    if ( a2 == 0x100 )
    {
      v2 = 0x109;
      goto LABEL_74;
    }
    goto LABEL_105;
  }
  v2 = 0x10A;
LABEL_74:
  qmemcpy(a1, &dword_84BD40[7 * v2], 0x1Cu);
  return a1;
}
// 1F27A: conditional instruction was optimized away because ecx.4>=0
// 1F2F5: conditional instruction was optimized away because ecx.4>=0
// 1F311: conditional instruction was optimized away because ecx.4>=0
// 1F457: conditional instruction was optimized away because %arg_4.4==0
// 1F464: conditional instruction was optimized away because %arg_4.4==0
// 1F4D9: conditional instruction was optimized away because %arg_4.4==0
// 1F55D: conditional instruction was optimized away because %arg_4.4==0

//======================================================================
// get_dword_this_10_1F6F0
// FO: 0x0001EAE0 | RVA: 0x0001F6E0 | VA: 0x0041F6E0 | address: VERIFIED
// 1.1.0 FO: 0x0001EAF0 | RVA: 0x0001F6F0 | VA: 0x0041F6F0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
int get_dword_this_10_1F6F0(uint32_t *this)
{
  return *(this + 4);
}

//======================================================================
// clear2Fields_1F6F6
// FO: 0x0001EAF0 | RVA: 0x0001F6F0 | VA: 0x0041F6F0 | address: VERIFIED
// 1.1.0 FO: 0x0001EB00 | RVA: 0x0001F700 | VA: 0x0041F700 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
uint8_t *clear2Fields_1F6F6(uint8_t *this)
{
  *(uint32_t *)this = 0;
  *(this + 4) = 0;
  return this;
}

//======================================================================
// call_std_ios_base__Ios_base_dtor_1F716
// FO: 0x0001EB10 | RVA: 0x0001F710 | VA: 0x0041F710 | address: VERIFIED
// 1.1.0 FO: 0x0001EB20 | RVA: 0x0001F720 | VA: 0x0041F720 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
void call_std_ios_base__Ios_base_dtor_1F716(struct std::ios_base *this)
{
  this->__vftable = (std::ios_base_vtbl *)&std::ios_base::`vftable';
  std::ios_base::_Ios_base_dtor((int **)this);
}

//======================================================================
// get_dword_this_38_1F740
// FO: 0x0001EB30 | RVA: 0x0001F730 | VA: 0x0041F730 | address: VERIFIED
// 1.1.0 FO: 0x0001EB40 | RVA: 0x0001F740 | VA: 0x0041F740 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
int get_dword_this_38_1F740(uint32_t *this)
{
  return *(this + 0xE);
}

//======================================================================
// sub_1F740
// FO: 0x0001EB40 | RVA: 0x0001F740 | VA: 0x0041F740 | address: VERIFIED
// 1.1.0 FO: 0x0001EB50 | RVA: 0x0001F750 | VA: 0x0041F750 | code: same
// name: UNKNOWN
// called by: nobody found
// call: __thiscall
//======================================================================
int sub_1F740(uint32_t *this)
{
  int result;

  result = *(this + 0xFFFFFFFC);
  *(uint32_t *)((char *)this + *(uint32_t *)(result + 4) - 0x10) = &std::istream::`vftable';
  return result;
}

//======================================================================
// virtual_method_call_chain
// FO: 0x0001EB70 | RVA: 0x0001F770 | VA: 0x0041F770 | address: VERIFIED
// 1.1.0 FO: 0x0001EB80 | RVA: 0x0001F780 | VA: 0x0041F780 | code: same
// called by: nobody found
//======================================================================
// Complex virtual method call chain with multiple indirections
int __thiscall virtual_method_call_chain(void *object_ptr)
{
  int result; // eax

  result = *(_DWORD *)(*(_DWORD *)(**(_DWORD **)object_ptr + 4) + *(_DWORD *)object_ptr + 0x38);
  if ( result )
    return (*(int (__thiscall **)(int))(*(_DWORD *)result + 8))(result);
  return result;
}

//======================================================================
// uses_std__Lockit__Lockit_std__Lockit__Lockit_1F790
// FO: 0x0001EB90 | RVA: 0x0001F790 | VA: 0x0041F790 | address: VERIFIED
// 1.1.0 FO: 0x0001EBA0 | RVA: 0x0001F7A0 | VA: 0x0041F7A0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
int *uses_std__Lockit__Lockit_std__Lockit__Lockit_1F790(int *this, char a2)
{
  int v3;
  int v4;
  int v5;
  void (__thiscall ***v6)(uint32_t, int); // esi
  std::_Lockit v8; // [esp+8h] [ebp-4h] BYREF

  v3 = *this;
  if ( *this )
  {
    std::_Lockit::_Lockit(&v8, 0);
    v4 = *(uint32_t *)(v3 + 4);
    if ( v4 && v4 != 0xFFFFFFFF )
      *(uint32_t *)(v3 + 4) = v4 - 1;
    v5 = -(*(uint32_t *)(v3 + 4) == 0);
    std::_Lockit::~_Lockit(&v8);
    v6 = (void (__thiscall ***)(uint32_t, int))(v3 & v5);
    if ( v6 )
      (**v6)(v6, 1);
  }
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}

//======================================================================
// call_std_ios_base__Ios_base_dtor_1F810
// FO: 0x0001EC10 | RVA: 0x0001F810 | VA: 0x0041F810 | address: VERIFIED
// 1.1.0 FO: 0x0001EC20 | RVA: 0x0001F820 | VA: 0x0041F820 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
void call_std_ios_base__Ios_base_dtor_1F810(int **this)
{
  *(int **)((char *)this + (*this)[1]) = (int *)&std::istream::`vftable';
  *(this + 4) = (int *)&std::ios_base::`vftable';
  std::ios_base::_Ios_base_dtor(this + 4);
}

//======================================================================
// THIS_PTR_ADDR_1F860
// FO: 0x0001EC50 | RVA: 0x0001F850 | VA: 0x0041F850 | address: VERIFIED
// 1.1.0 FO: 0x0001EC60 | RVA: 0x0001F860 | VA: 0x0041F860 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void *THIS_PTR_ADDR_1F860(void *this)
{
  return this;
}

//======================================================================
// THIS_PTR_ADDR_1F870
// FO: 0x0001EC60 | RVA: 0x0001F860 | VA: 0x0041F860 | address: VERIFIED
// 1.1.0 FO: 0x0001EC70 | RVA: 0x0001F870 | VA: 0x0041F870 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void *THIS_PTR_ADDR_1F870(void *this, int a2)
{
  return this;
}

//======================================================================
// sub_1F870
// FO: 0x0001EC70 | RVA: 0x0001F870 | VA: 0x0041F870 | address: VERIFIED
// 1.1.0 FO: 0x0001EC80 | RVA: 0x0001F880 | VA: 0x0041F880 | code: same
// name: UNKNOWN
// called by: nobody found
// call: __thiscall
//======================================================================
void sub_1F870(void **this)
{
  if ( *this )
    free(*this);
  *this = 0;
}

//======================================================================
// std_ios_ctor_1F890
// FO: 0x0001EC90 | RVA: 0x0001F890 | VA: 0x0041F890 | address: VERIFIED
// 1.1.0 FO: 0x0001ECA0 | RVA: 0x0001F8A0 | VA: 0x0041F8A0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
uint32_t *std_ios_ctor_1F890(uint32_t *this)
{
  *this = &std::ios::`vftable';
  return this;
}

//======================================================================
// sub_1F8E0
// FO: 0x0001ECE0 | RVA: 0x0001F8E0 | VA: 0x0041F8E0 | address: VERIFIED
// 1.1.0 FO: 0x0001ECF0 | RVA: 0x0001F8F0 | VA: 0x0041F8F0 | code: same
// name: UNKNOWN
// called by: nobody found
// call: __thiscall
//======================================================================
uint32_t *sub_1F8E0(uint32_t *this, int a2)
{
  int v3;

  *this = a2;
  v3 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)a2 + 4) + a2 + 0x38);
  if ( v3 )
    (*(void (__thiscall **)(int))(*(uint32_t *)v3 + 4))(v3);
  return this;
}

//======================================================================
// vcall_0x34_1F910
// FO: 0x0001ED10 | RVA: 0x0001F910 | VA: 0x0041F910 | address: VERIFIED
// 1.1.0 FO: 0x0001ED20 | RVA: 0x0001F920 | VA: 0x0041F920 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
int vcall_0x34_1F910(void *this)
{
  return (*(int (__thiscall **)(void *))(*(uint32_t *)this + 0x34))(this);
}

//======================================================================
// sub_1F920
// FO: 0x0001ED20 | RVA: 0x0001F920 | VA: 0x0041F920 | address: VERIFIED
// 1.1.0 FO: 0x0001ED30 | RVA: 0x0001F930 | VA: 0x0041F930 | code: same
// name: UNKNOWN
// called by: nobody found
// call: __thiscall
//======================================================================
int sub_1F920(uint32_t **this)
{
  return **(this + 4);
}

//======================================================================
// sub_1F930
// FO: 0x0001ED30 | RVA: 0x0001F930 | VA: 0x0041F930 | address: VERIFIED
// 1.1.0 FO: 0x0001ED40 | RVA: 0x0001F940 | VA: 0x0041F940 | code: same
// name: UNKNOWN
// called by: nobody found
// call: __thiscall
//======================================================================
int sub_1F930(uint32_t **this)
{
  return *this[8];
}

//======================================================================
// sub_1F960
// FO: 0x0001ED60 | RVA: 0x0001F960 | VA: 0x0041F960 | address: VERIFIED
// 1.1.0 FO: 0x0001ED70 | RVA: 0x0001F970 | VA: 0x0041F970 | code: same
// name: UNKNOWN
// called by: nobody found
// call: __thiscall
//======================================================================
int sub_1F960(int **this)
{
  uint32_t *v1;
  int result;

  --**(this + 0xC);
  v1 = *(this + 8);
  result = *v1 + 1;
  *v1 = result;
  return result;
}

//======================================================================
// compare_1F9A0
// FO: 0x0001EDA0 | RVA: 0x0001F9A0 | VA: 0x0041F9A0 | address: VERIFIED
// 1.1.0 FO: 0x0001EDB0 | RVA: 0x0001F9B0 | VA: 0x0041F9B0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
BOOL compare_1F9A0(uint32_t *this)
{
  return *(this + 0x15) != 0;
}

//======================================================================
// string_cstr_1F9B0
// FO: 0x0001EDB0 | RVA: 0x0001F9B0 | VA: 0x0041F9B0 | address: VERIFIED
// 1.1.0 FO: 0x0001EDC0 | RVA: 0x0001F9C0 | VA: 0x0041F9C0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
uint32_t *string_cstr_1F9B0(uint32_t *this)
{
  uint32_t *result;

  result = this;
  if ( *(this + 5) >= 0x10u )
    return (uint32_t *)*this;
  return result;
}

//======================================================================
// std::string::_Xlen
// FO: 0x0001EDC0 | RVA: 0x0001F9C0 | VA: 0x0041F9C0 | address: VERIFIED
// 1.1.0 FO: 0x0001EDD0 | RVA: 0x0001F9D0 | VA: 0x0041F9D0 | code: same
// called by: nobody found
//======================================================================
void std::string::_Xlen()
{
  std::_Xlength_error("string too long");
}

//======================================================================
// sub_1F9D0
// FO: 0x0001EDD0 | RVA: 0x0001F9D0 | VA: 0x0041F9D0 | address: VERIFIED
// 1.1.0 FO: 0x0001EDE0 | RVA: 0x0001F9E0 | VA: 0x0041F9E0 | code: same
// name: UNKNOWN
// called by: nobody found
// call: __stdcall
//======================================================================
void sub_1F9D0(uint32_t *pAddr, int a2)
{
  operator delete(pAddr);
}

//======================================================================
// sub_1F9F0
// FO: 0x0001EDF0 | RVA: 0x0001F9F0 | VA: 0x0041F9F0 | address: VERIFIED
// 1.1.0 FO: 0x0001EE00 | RVA: 0x0001FA00 | VA: 0x0041FA00 | code: same
// name: UNKNOWN
// called by: nobody found
// call: __thiscall
//======================================================================
int sub_1F9F0(uint32_t *this)
{
  return this[0xF];
}

//======================================================================
// uses_std__Lockit__Lockit_std__Lockit__Lockit_1FA00
// FO: 0x0001EE00 | RVA: 0x0001FA00 | VA: 0x0041FA00 | address: VERIFIED
// 1.1.0 FO: 0x0001EE10 | RVA: 0x0001FA10 | VA: 0x0041FA10 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
uint32_t *uses_std__Lockit__Lockit_std__Lockit__Lockit_1FA00(uint32_t **this, uint32_t *a2)
{
  int v2;
  uint32_t *v3;
  int v4;

  v2 = *this[0xE];
  v3 = a2;
  *a2 = v2;
  std::_Lockit::_Lockit((std::_Lockit *)&a2, 0);
  v4 = *(uint32_t *)(v2 + 4);
  if ( v4 != 0xFFFFFFFF )
    *(uint32_t *)(v2 + 4) = v4 + 1;
  std::_Lockit::~_Lockit((std::_Lockit *)&a2);
  return v3;
}

//======================================================================
// sub_1FA50
// FO: 0x0001EE50 | RVA: 0x0001FA50 | VA: 0x0041FA50 | address: VERIFIED
// 1.1.0 FO: 0x0001EE60 | RVA: 0x0001FA60 | VA: 0x0041FA60 | code: same
// name: UNKNOWN
// called by: nobody found
// call: __thiscall
//======================================================================
uint32_t *sub_1FA50(int this, int a2, int a3, int a4)
{
  uint32_t *result;

  **(uint32_t **)(this + 0x10) = a2;
  **(uint32_t **)(this + 0x20) = a3;
  result = *(uint32_t **)(this + 0x30);
  *result = a4 - a3;
  return result;
}

//======================================================================
// sub_1FA80
// FO: 0x0001EE80 | RVA: 0x0001FA80 | VA: 0x0041FA80 | address: VERIFIED
// 1.1.0 FO: 0x0001EE90 | RVA: 0x0001FA90 | VA: 0x0041FA90 | code: same
// name: UNKNOWN
// called by: nobody found
// call: __thiscall
//======================================================================
int sub_1FA80(uint32_t *this, int a2, int a3, int a4, int a5, int a6, int a7)
{
  int result;

  this[4] = a2;
  this[5] = a5;
  this[8] = a3;
  result = a4;
  this[9] = a6;
  this[0xC] = a4;
  this[0xD] = a7;
  return result;
}

//======================================================================
// field_get_0_1FAC0
// FO: 0x0001EEC0 | RVA: 0x0001FAC0 | VA: 0x0041FAC0 | address: VERIFIED
// 1.1.0 FO: 0x0001EED0 | RVA: 0x0001FAD0 | VA: 0x0041FAD0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
int field_get_0_1FAC0(void *this)
{
  return *(uint32_t *)this;
}

//======================================================================
// vcall_0x18_1FAD0
// FO: 0x0001EED0 | RVA: 0x0001FAD0 | VA: 0x0041FAD0 | address: VERIFIED
// 1.1.0 FO: 0x0001EEE0 | RVA: 0x0001FAE0 | VA: 0x0041FAE0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
int vcall_0x18_1FAD0(void *this)
{
  return (*(int (__thiscall **)(void *))(*(uint32_t *)this + 0x18))(this);
}

//======================================================================
// sub_1FAE0
// FO: 0x0001EEE0 | RVA: 0x0001FAE0 | VA: 0x0041FAE0 | address: VERIFIED
// 1.1.0 FO: 0x0001EEF0 | RVA: 0x0001FAF0 | VA: 0x0041FAF0 | code: same
// name: UNKNOWN
// called by: nobody found
// call: __thiscall
//======================================================================
uint32_t *sub_1FAE0(int this, int a2, int a3)
{
  uint32_t *result;

  **(uint32_t **)(this + 0x14) = a2;
  **(uint32_t **)(this + 0x24) = a2;
  result = *(uint32_t **)(this + 0x34);
  *result = a3 - a2;
  return result;
}

//======================================================================
// field_set_0_1FB10
// FO: 0x0001EF10 | RVA: 0x0001FB10 | VA: 0x0041FB10 | address: VERIFIED
// 1.1.0 FO: 0x0001EF20 | RVA: 0x0001FB20 | VA: 0x0041FB20 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
uint32_t *field_set_0_1FB10(uint32_t *this, int a2, int a3)
{
  *this = a2;
  return this;
}

//======================================================================
// return_0xFFFFFFFF_1FB30
// FO: 0x0001EF30 | RVA: 0x0001FB30 | VA: 0x0041FB30 | address: VERIFIED
// 1.1.0 FO: 0x0001EF40 | RVA: 0x0001FB40 | VA: 0x0041FB40 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
uint32_t return_0xFFFFFFFF_1FB30()
{
  return 0xFFFFFFFF;
}

//======================================================================
// call_stdext_exception__Raise_1FB40
// FO: 0x0001EF40 | RVA: 0x0001FB40 | VA: 0x0041FB40 | address: VERIFIED
// 1.1.0 FO: 0x0001EF50 | RVA: 0x0001FB50 | VA: 0x0041FB50 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void *call_stdext_exception__Raise_1FB40(size_t Size)
{
  void *result;
  uint32_t v2[2];

  result = 0;
  if ( Size )
  {
    result = operator new(Size);
    if ( !result )
    {
      v2[1] = 0;
      v2[0] = &stdext::bad_alloc::`vftable';
      stdext::exception::_Raise(v2);
    }
  }
  return result;
}

//======================================================================
// sub_1FBD0
// FO: 0x0001EFD0 | RVA: 0x0001FBD0 | VA: 0x0041FBD0 | address: VERIFIED
// 1.1.0 FO: 0x0001EFE0 | RVA: 0x0001FBE0 | VA: 0x0041FBE0 | code: same
// name: UNKNOWN
// called by: nobody found
// call: __thiscall
//======================================================================
int sub_1FBD0(int *this)
{
  int v1;
  int result;

  v1 = *this;
  result = *(uint32_t *)(v1 + 0x18);
  if ( !result )
    return v1 + 0x1C;
  return result;
}

//======================================================================
// std_ctype_char_ctor_1FBE0
// FO: 0x0001EFE0 | RVA: 0x0001FBE0 | VA: 0x0041FBE0 | address: VERIFIED
// 1.1.0 FO: 0x0001EFF0 | RVA: 0x0001FBF0 | VA: 0x0041FBF0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
char *std_ctype_char_ctor_1FBE0(char *this, int a2, int a3)
{
  _Ctypevec v5;

  *((uint32_t *)this + 1) = a3;
  *(uint32_t *)this = &std::ctype<char>::`vftable';
  *(_Ctypevec *)(this + 8) = *_Getctype(&v5);
  return this;
}

//======================================================================
// sub_1FC40
// FO: 0x0001F040 | RVA: 0x0001FC40 | VA: 0x0041FC40 | address: VERIFIED
// 1.1.0 FO: 0x0001F050 | RVA: 0x0001FC50 | VA: 0x0041FC50 | code: same
// name: UNKNOWN
// called by: nobody found
// call: __thiscall
//======================================================================
void sub_1FC40(int *this)
{
  int v1;

  v1 = *(this + 5);
  if ( v1 <= 0 )
  {
    if ( v1 < 0 )
      operator delete[]((uint32_t *)*(this + 4));
  }
  else
  {
    free((void *)*(this + 4));
  }
}

//======================================================================
// sub_1FDB0
// FO: 0x0001F1B0 | RVA: 0x0001FDB0 | VA: 0x0041FDB0 | address: VERIFIED
// 1.1.0 FO: 0x0001F1C0 | RVA: 0x0001FDC0 | VA: 0x0041FDC0 | code: same
// name: UNKNOWN
// called by: nobody found
// call: __thiscall
//======================================================================
void sub_1FDB0(int *this)
{
  int v2;

  v2 = *(this + 5);
  *this = (int)&std::ctype<char>::`vftable';
  if ( v2 <= 0 )
  {
    if ( v2 < 0 )
      operator delete[]((uint32_t *)*(this + 4));
    *this = (int)&std::locale::facet::`vftable';
  }
  else
  {
    free((void *)*(this + 4));
    *this = (int)&std::locale::facet::`vftable';
  }
}

//======================================================================
// std_system_error_ctor_1FE60
// FO: 0x0001F260 | RVA: 0x0001FE60 | VA: 0x0041FE60 | address: VERIFIED
// 1.1.0 FO: 0x0001F270 | RVA: 0x0001FE70 | VA: 0x0041FE70 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
// C++ system_error exception constructor
_DWORD *__thiscall std_system_error_ctor_1FE60(_DWORD *this, int a2, int a3, int a4)
{
  _DWORD *result; // eax

  result = this;
  this[1] = a4;
  *this = &std::system_error::`vftable';
  this[2] = a2;
  this[3] = a3;
  return result;
}

//======================================================================
// std_system_error_vf2_1FE90
// FO: 0x0001F290 | RVA: 0x0001FE90 | VA: 0x0041FE90 | address: VERIFIED
// 1.1.0 FO: 0x0001F2A0 | RVA: 0x0001FEA0 | VA: 0x0041FEA0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void std_system_error_vf2_1FE90()
{
  _invoke_watson(0, 0, 0, 0, 0);
}

//======================================================================
// sub_1FEE0
// FO: 0x0001F2E0 | RVA: 0x0001FEE0 | VA: 0x0041FEE0 | address: VERIFIED
// 1.1.0 FO: 0x0001F2F0 | RVA: 0x0001FEF0 | VA: 0x0041FEF0 | code: same
// name: UNKNOWN
// called by: nobody found
// call: __thiscall
//======================================================================
uint32_t *sub_1FEE0(uint32_t *this, int a2, int *a3)
{
  uint32_t *result;
  int v4;
  int v5;

  result = this;
  v4 = *a3;
  v5 = a3[1];
  result[1] = a2;
  result[2] = v4;
  result[3] = v5;
  *result = &std::ios_base::failure::`vftable';
  return result;
}

//======================================================================
// stdext::bad_alloc::_Doraise
// FO: 0x0001F310 | RVA: 0x0001FF10 | VA: 0x0041FF10 | address: VERIFIED
// 1.1.0 FO: 0x0001F320 | RVA: 0x0001FF20 | VA: 0x0041FF20 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void stdext::bad_alloc::_Doraise(stdext::bad_alloc *this)
{
  _invoke_watson(0, 0, 0, 0, 0);
}

//======================================================================
// ios_clear_throw_1FF30
// FO: 0x0001F330 | RVA: 0x0001FF30 | VA: 0x0041FF30 | address: VERIFIED
// 1.1.0 FO: 0x0001F340 | RVA: 0x0001FF40 | VA: 0x0041FF40 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
int ios_clear_throw_1FF30(uint32_t *this, char a2, char a3)
{
  int result;
  int v4;
  void **iostreamCategoryRet;
  void **v6;
  const char *v7;
  int v8;
  void **v9;

  result = a2 & 0x17;
  *(this + 3) = result;
  v4 = result & *(this + 4);
  if ( v4 && !a3 )
  {
    if ( (v4 & 4) != 0 )
    {
      iostreamCategoryRet = std::iostream_category();
      v7 = "ios_base::badbit set";
    }
    else if ( (v4 & 2) != 0 )
    {
      iostreamCategoryRet = std::iostream_category();
      v7 = "ios_base::failbit set";
    }
    else
    {
      iostreamCategoryRet = std::iostream_category();
      v7 = "ios_base::eofbit set";
    }
    v8 = 1;
    v9 = iostreamCategoryRet;
    v6 = &std::ios_base::failure::`vftable';
    stdext::exception::_Raise(&v6);
  }
  return result;
}

//======================================================================
// iostream_setStateAndThrow
// FO: 0x0001F3C0 | RVA: 0x0001FFC0 | VA: 0x0041FFC0 | address: VERIFIED
// 1.1.0 FO: 0x0001F3D0 | RVA: 0x0001FFD0 | VA: 0x0041FFD0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
int iostream_setStateAndThrow(uint32_t *this, char a2)
{
  int state;
  int v3;
  void **iostreamCategoryRet;
  void **v5;
  const char *v6;
  int v7;
  void **v8;

  state = a2 & 0x17;
  this[3] = state;
  v3 = state & this[4];
  if ( v3 )
  {
    if ( (v3 & 4) != 0 )
    {
      iostreamCategoryRet = std::iostream_category();
      v6 = "ios_base::badbit set";
    }
    else if ( (v3 & 2) != 0 )
    {
      iostreamCategoryRet = std::iostream_category();
      v6 = "ios_base::failbit set";
    }
    else
    {
      iostreamCategoryRet = std::iostream_category();
      v6 = "ios_base::eofbit set";
    }
    v7 = 1;
    v8 = iostreamCategoryRet;
    v5 = &std::ios_base::failure::`vftable';
    stdext::exception::_Raise(&v5);
  }
  return state;
}

//======================================================================
// callIndirectMethod_offset0x38
// FO: 0x0001F530 | RVA: 0x00020130 | VA: 0x00420130 | address: VERIFIED
// 1.1.0 FO: 0x0001F540 | RVA: 0x00020140 | VA: 0x00420140 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
int callIndirectMethod_offset0x38(void *this)
{
  int pObject;

  pObject = *(uint32_t *)(*(uint32_t *)(**(uint32_t **)this + 4) + *(uint32_t *)this + 0x38);
  if ( pObject )
    return (*(int (__thiscall **)(int))(*(uint32_t *)pObject + 8))(pObject);
  return pObject;
}

//======================================================================
// std::streambuf::~streambuf
// FO: 0x0001F570 | RVA: 0x00020170 | VA: 0x00420170 | address: VERIFIED
// 1.1.0 FO: 0x0001F580 | RVA: 0x00020180 | VA: 0x00420180 | code: same
// called by: compare_20610, std::ifstream::~ifstream, std::ofstream::~ofstream, std_filebuf_dtor_22FF0
// call: __thiscall
//======================================================================
void std::streambuf::~streambuf<char,std::char_traits<char>>(LPCRITICAL_SECTION *this)
{
  LPCRITICAL_SECTION *v1;
  int *pAddr;
  int v3;
  int v4;
  int v5;
  void (__thiscall ***v6)(uint32_t, int); // esi
  std::_Lockit v7; // [esp+8h] [ebp-8h] BYREF
  LPCRITICAL_SECTION *v8; // [esp+Ch] [ebp-4h]

  v1 = this;
  pAddr = (int *)*(this + 0xE);
  v8 = this;
  *this = (LPCRITICAL_SECTION)&std::streambuf::`vftable';
  if ( pAddr )
  {
    v3 = *pAddr;
    if ( *pAddr )
    {
      std::_Lockit::_Lockit(&v7, 0);
      v4 = *(uint32_t *)(v3 + 4);
      if ( v4 && v4 != 0xFFFFFFFF )
        *(uint32_t *)(v3 + 4) = v4 - 1;
      v5 = -(*(uint32_t *)(v3 + 4) == 0);
      std::_Lockit::~_Lockit(&v7);
      v6 = (void (__thiscall ***)(uint32_t, int))(v3 & v5);
      if ( v6 )
        (**v6)(v6, 1);
      v1 = v8;
    }
    operator delete(pAddr);
  }
  std::_Mutex::~_Mutex(v1 + 1);
}

//======================================================================
// sub_202A0
// FO: 0x0001F6A0 | RVA: 0x000202A0 | VA: 0x004202A0 | address: VERIFIED
// 1.1.0 FO: 0x0001F6B0 | RVA: 0x000202B0 | VA: 0x004202B0 | code: same
// name: UNKNOWN
// called by: nobody found
// call: __thiscall
//======================================================================
int sub_202A0(uint32_t **this)
{
  return **(this + 9);
}

//======================================================================
// sub_202B0
// FO: 0x0001F6B0 | RVA: 0x000202B0 | VA: 0x004202B0 | address: VERIFIED
// 1.1.0 FO: 0x0001F6C0 | RVA: 0x000202C0 | VA: 0x004202C0 | code: same
// name: UNKNOWN
// called by: nobody found
// call: __thiscall
//======================================================================
uint32_t *sub_202B0(int this, int a2)
{
  uint32_t *result;

  result = *(uint32_t **)(this + 0x30);
  *result -= a2;
  **(uint32_t **)(this + 0x20) += a2;
  return result;
}

//======================================================================
// sub_202D0
// FO: 0x0001F6D0 | RVA: 0x000202D0 | VA: 0x004202D0 | address: VERIFIED
// 1.1.0 FO: 0x0001F6E0 | RVA: 0x000202E0 | VA: 0x004202E0 | code: same
// name: UNKNOWN
// called by: nobody found
// call: __thiscall
//======================================================================
uint32_t *sub_202D0(int this, int a2)
{
  uint32_t *result;

  result = *(uint32_t **)(this + 0x34);
  *result -= a2;
  **(uint32_t **)(this + 0x24) += a2;
  return result;
}

//======================================================================
// sub_20310
// FO: 0x0001F710 | RVA: 0x00020310 | VA: 0x00420310 | address: VERIFIED
// 1.1.0 FO: 0x0001F720 | RVA: 0x00020320 | VA: 0x00420320 | code: same
// name: UNKNOWN
// called by: nobody found
// call: __thiscall
//======================================================================
uint32_t *sub_20310(uint32_t *this, int a2, int a3)
{
  *this = a2;
  *(this + 1) = a3;
  *(this + 2) = 0;
  *(this + 3) = 0;
  *(this + 4) = 0;
  return this;
}

//======================================================================
// sub_20340
// FO: 0x0001F740 | RVA: 0x00020340 | VA: 0x00420340 | address: VERIFIED
// 1.1.0 FO: 0x0001F750 | RVA: 0x00020350 | VA: 0x00420350 | code: same
// name: UNKNOWN
// called by: nobody found
// call: __thiscall
//======================================================================
int sub_20340(uint32_t *this)
{
  uint8_t **v1;

  v1 = (uint8_t **)*(this + 8);
  if ( *v1 && *(int *)*(this + 0xC) > 0 )
    return **v1;
  else
    return (*(int (__thiscall **)(uint32_t *))(*this + 0x18))(this);
}

//======================================================================
// compare_20610
// FO: 0x0001FA10 | RVA: 0x00020610 | VA: 0x00420610 | address: VERIFIED
// 1.1.0 FO: 0x0001FA20 | RVA: 0x00020620 | VA: 0x00420620 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
BOOL compare_20610(uint32_t *this)
{
  return *(this + 0x19) != 0;
}

//======================================================================
// THIS_PTR_ADDR_206B0
// FO: 0x0001FAA0 | RVA: 0x000206A0 | VA: 0x004206A0 | address: VERIFIED
// 1.1.0 FO: 0x0001FAB0 | RVA: 0x000206B0 | VA: 0x004206B0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void *THIS_PTR_ADDR_206B0(void *this, int a2)
{
  return this;
}

//======================================================================
// ios_clear_throw_206B0
// FO: 0x0001FAB0 | RVA: 0x000206B0 | VA: 0x004206B0 | address: VERIFIED
// 1.1.0 FO: 0x0001FAC0 | RVA: 0x000206C0 | VA: 0x004206C0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: conditional_flag_process
// call: __thiscall
//======================================================================
int ios_clear_throw_206B0(uint32_t *this, char a2, char a3)
{
  char v3;
  int result;
  int v5;
  void **iostreamCategoryRet;
  void **v7;
  const char *v8;
  int v9;
  void **v10;

  v3 = a2;
  if ( !this[0xE] )
    v3 = a2 | 4;
  result = v3 & 0x17;
  this[3] = result;
  v5 = result & this[4];
  if ( v5 && !a3 )
  {
    if ( (v5 & 4) != 0 )
    {
      iostreamCategoryRet = std::iostream_category();
      v8 = "ios_base::badbit set";
    }
    else if ( (v5 & 2) != 0 )
    {
      iostreamCategoryRet = std::iostream_category();
      v8 = "ios_base::failbit set";
    }
    else
    {
      iostreamCategoryRet = std::iostream_category();
      v8 = "ios_base::eofbit set";
    }
    v9 = 1;
    v10 = iostreamCategoryRet;
    v7 = &std::ios_base::failure::`vftable';
    stdext::exception::_Raise(&v7);
  }
  return result;
}

//======================================================================
// sub_20750
// FO: 0x0001FB50 | RVA: 0x00020750 | VA: 0x00420750 | address: VERIFIED
// 1.1.0 FO: 0x0001FB60 | RVA: 0x00020760 | VA: 0x00420760 | code: same
// name: UNKNOWN
// called by: nobody found
// call: __thiscall
//======================================================================
int sub_20750(int **this)
{
  int *v1;
  uint32_t *v2;
  uint8_t *v3;

  if ( !**(this + 8) )
    return ((int (__thiscall *)(int **))(*this)[7])(this);
  v1 = *(this + 0xC);
  if ( *v1 <= 0 )
    return ((int (__thiscall *)(int **))(*this)[7])(this);
  --*v1;
  v2 = *(this + 8);
  v3 = (uint8_t *)(*v2)++;
  return *v3;
}

//======================================================================
// field_get_0_207C0
// FO: 0x0001FBC0 | RVA: 0x000207C0 | VA: 0x004207C0 | address: VERIFIED
// 1.1.0 FO: 0x0001FBD0 | RVA: 0x000207D0 | VA: 0x004207D0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
int field_get_0_207C0(void *this)
{
  return *(uint32_t *)this;
}

//======================================================================
// field_set_0_208B0
// FO: 0x0001FCB0 | RVA: 0x000208B0 | VA: 0x004208B0 | address: VERIFIED
// 1.1.0 FO: 0x0001FCC0 | RVA: 0x000208C0 | VA: 0x004208C0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
uint32_t *field_set_0_208B0(uint32_t *this, int a2, int a3)
{
  *this = a2;
  return this;
}

//======================================================================
// return_0xFFFFFFFE_208D0
// FO: 0x0001FCD0 | RVA: 0x000208D0 | VA: 0x004208D0 | address: VERIFIED
// 1.1.0 FO: 0x0001FCE0 | RVA: 0x000208E0 | VA: 0x004208E0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
uint32_t return_0xFFFFFFFE_208D0()
{
  return 0xFFFFFFFE;
}

//======================================================================
// call_stdext_exception__Raise_208E0
// FO: 0x0001FCE0 | RVA: 0x000208E0 | VA: 0x004208E0 | address: VERIFIED
// 1.1.0 FO: 0x0001FCF0 | RVA: 0x000208F0 | VA: 0x004208F0 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
// call: __stdcall
//======================================================================
void *call_stdext_exception__Raise_208E0(size_t Size)
{
  void *result;
  uint32_t v2[2];

  result = 0;
  if ( Size )
  {
    result = operator new(Size);
    if ( !result )
    {
      v2[1] = 0;
      v2[0] = &stdext::bad_alloc::`vftable';
      stdext::exception::_Raise(v2);
    }
  }
  return result;
}

//======================================================================
// std_codecvt_char_char_int_ctor_20930
// FO: 0x0001FD30 | RVA: 0x00020930 | VA: 0x00420930 | address: VERIFIED
// 1.1.0 FO: 0x0001FD40 | RVA: 0x00020940 | VA: 0x00420940 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
uint32_t *std_codecvt_char_char_int_ctor_20930(uint32_t *this, int a2, int a3)
{
  *(this + 1) = a3;
  *this = &std::codecvt<char,char,int>::`vftable';
  return this;
}

//======================================================================
// std_locale_facet_dtor_20950
// FO: 0x0001FD50 | RVA: 0x00020950 | VA: 0x00420950 | address: VERIFIED
// 1.1.0 FO: 0x0001FD60 | RVA: 0x00020960 | VA: 0x00420960 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
void std_locale_facet_dtor_20950(uint32_t *this)
{
  *this = &std::locale::facet::`vftable';
}

//======================================================================
// codecvt_vf4_20960
// FO: 0x0001FD60 | RVA: 0x00020960 | VA: 0x00420960 | address: VERIFIED
// 1.1.0 FO: 0x0001FD70 | RVA: 0x00020970 | VA: 0x00420970 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
// call: __stdcall
//======================================================================
int codecvt_vf4_20960(int a1, int a2, int a3, uint32_t *a4, int a5, int a6, uint32_t *a7)
{
  *a4 = a2;
  *a7 = a5;
  return 3;
}

//======================================================================
// codecvt_vf5_20990
// FO: 0x0001FD90 | RVA: 0x00020990 | VA: 0x00420990 | address: VERIFIED
// 1.1.0 FO: 0x0001FDA0 | RVA: 0x000209A0 | VA: 0x004209A0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
// call: __stdcall
//======================================================================
int codecvt_vf5_20990(int a1, int a2, int a3, uint32_t *a4, int a5, int a6, uint32_t *a7)
{
  *a4 = a2;
  *a7 = a5;
  return 3;
}

//======================================================================
// conditional_flag_process
// FO: 0x0001FFF0 | RVA: 0x00020BF0 | VA: 0x00420BF0 | address: VERIFIED
// 1.1.0 FO: 0x00020000 | RVA: 0x00020C00 | VA: 0x00420C00 | code: same
// called by: nobody found
//======================================================================
// Conditional flag processing with OR operation
int __thiscall conditional_flag_process(_DWORD *obj_ptr, int flag_value, char param_byte)
{
  int result; // eax

  result = flag_value;
  if ( flag_value )
    return HandleIOStreamState(obj_ptr, flag_value | *((_BYTE *)obj_ptr + 0xC), param_byte);
  return result;
}

//======================================================================
// StreamReader_GetNextByte
// FO: 0x00020020 | RVA: 0x00020C20 | VA: 0x00420C20 | address: VERIFIED
// 1.1.0 FO: 0x00020030 | RVA: 0x00020C30 | VA: 0x00420C30 | code: same
// called by: CheckStreamState, ReadStreamData
// call: __thiscall
//======================================================================
int StreamReader_GetNextByte(int **pStream)
{
  int *pBuffer;
  uint8_t *pBytePtr;
  int result;
  int *v5;
  int *v6;
  uint8_t *v7;
  int *v8;

  if ( !*pStream[8] )
    goto LABEL_6;
  if ( *pStream[0xC] > 1 )
  {
    --*pStream[0xC];
    pBuffer = pStream[8];
    pBytePtr = (uint8_t *)(*pBuffer + 1);
    *pBuffer = (int)pBytePtr;
    return *pBytePtr;
  }
  v5 = pStream[0xC];
  if ( *v5 > 0 )
  {
    --*v5;
    v6 = pStream[8];
    v7 = (uint8_t *)(*v6)++;
    result = *v7;
  }
  else
  {
LABEL_6:
    result = ((int (__thiscall *)(int **))(*pStream)[7])(pStream);
  }
  if ( result != 0xFFFFFFFF )
  {
    v8 = pStream[8];
    if ( *v8 && *pStream[0xC] > 0 )
      return *(uint8_t *)*v8;
    else
      return ((int (__thiscall *)(int **))(*pStream)[6])(pStream);
  }
  return result;
}
// 20C5A: conditional instruction was optimized away because eax.4!=0

//======================================================================
// string_cstr_20CC0
// FO: 0x000200C0 | RVA: 0x00020CC0 | VA: 0x00420CC0 | address: VERIFIED
// 1.1.0 FO: 0x000200D0 | RVA: 0x00020CD0 | VA: 0x00420CD0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
uint32_t *string_cstr_20CC0(uint32_t *this, uint32_t *a2)
{
  uint32_t *result;

  result = a2;
  if ( *(this + 5) >= 0x10u )
    this = (uint32_t *)*this;
  *a2 = this;
  return result;
}

//======================================================================
// sub_20CE0
// FO: 0x000200E0 | RVA: 0x00020CE0 | VA: 0x00420CE0 | address: VERIFIED
// 1.1.0 FO: 0x000200F0 | RVA: 0x00020CF0 | VA: 0x00420CF0 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
// String resize and copy with memory management
void __thiscall sub_20CE0(void **this, char a2, size_t Size)
{
  _DWORD *v4; // ebx

  if ( a2 && (unsigned int)this[5] >= 0x10 )
  {
    v4 = *this;
    if ( Size )
      memcpy(this, v4, Size);
    operator delete(v4);
  }
  this[4] = (void *)Size;
  this[5] = (void *)0xF;
  *((_BYTE *)this + Size) = 0;
}

//======================================================================
// call_std_streambuf__Init_20E10
// FO: 0x00020210 | RVA: 0x00020E10 | VA: 0x00420E10 | address: VERIFIED
// 1.1.0 FO: 0x00020220 | RVA: 0x00020E20 | VA: 0x00420E20 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
uint32_t *call_std_streambuf__Init_20E10(uint32_t *this, int a2)
{
  uint32_t *result;

  result = (uint32_t *)(*(int (__thiscall **)(int))(*(uint32_t *)a2 + 4))(a2);
  if ( (uint8_t)result )
  {
    *(this + 0x11) = 0;
  }
  else
  {
    *(this + 0x11) = a2;
    return std::streambuf::_Init(this);
  }
  return result;
}

//======================================================================
// std::ostream::flush
// FO: 0x00020670 | RVA: 0x00021270 | VA: 0x00421270 | address: VERIFIED
// 1.1.0 FO: 0x00020680 | RVA: 0x00021280 | VA: 0x00421280 | code: same
// called by: CheckStreamState, call_std_ostream_flush_291A80, call_std_ostream_flush_2927F0, std::ostream::write, uses_std_ostream_flush_291A10
// call: __thiscall
//======================================================================
uint8_t *std::ostream::flush(uint8_t *this)
{
  int v2;
  int v3;
  uint32_t *v4;
  int v5;
  int v6;
  int v7;
  void **iostreamCategoryRet;
  void **v10;
  const char *v11;
  int v12;
  void **v13;

  v2 = *(uint32_t *)(*(uint32_t *)this + 4);
  v3 = 0;
  if ( (*(this + v2 + 0xC) & 6) == 0
    && (*(int (__thiscall **)(uint32_t))(**(uint32_t **)(this + v2 + 0x38) + 0x34))(*(uint32_t *)(this + v2 + 0x38)) == 0xFFFFFFFF )
  {
    v3 = 4;
  }
  v4 = this + *(uint32_t *)(*(uint32_t *)this + 4);
  if ( v3 )
  {
    v5 = v3 | v4[3];
    if ( !v4[0xE] )
      LOBYTE(v5) = v5 | 4;
    v6 = v5 & 0x17;
    v4[3] = v6;
    v7 = v6 & v4[4];
    if ( v7 )
    {
      if ( (v7 & 4) != 0 )
      {
        iostreamCategoryRet = std::iostream_category();
        v11 = "ios_base::badbit set";
      }
      else if ( (v7 & 2) != 0 )
      {
        iostreamCategoryRet = std::iostream_category();
        v11 = "ios_base::failbit set";
      }
      else
      {
        iostreamCategoryRet = std::iostream_category();
        v11 = "ios_base::eofbit set";
      }
      v12 = 1;
      v13 = iostreamCategoryRet;
      v10 = &std::ios_base::failure::`vftable';
      stdext::exception::_Raise(&v10);
    }
  }
  return this;
}

//======================================================================
// CheckStreamState
// FO: 0x000207F0 | RVA: 0x000213F0 | VA: 0x004213F0 | address: VERIFIED
// 1.1.0 FO: 0x00020800 | RVA: 0x00021400 | VA: 0x00421400 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: ReadFromStream, ReadStreamData, call_CheckStreamState_21E00
// call: __thiscall
//======================================================================
char CheckStreamState(uint8_t *this, int a2)
{
  uint32_t *v3;
  uint8_t *v4;
  int v5;
  int v6;
  int v7;
  struct std::locale::facet *v8;
  int v9;
  uint32_t *v10;
  int v11;
  int v12;
  int v13;
  uint32_t *v14;
  char v15;
  int v16;
  int v17;
  void **iostreamCategoryRet;
  int v20;
  int v21;
  void **v22;
  const char *v23;
  int v24;
  void **v25;
  std::_Lockit v26;

  v3 = &this[*(uint32_t *)(*(uint32_t *)this + 4)];
  if ( !v3[3] )
  {
    v4 = (uint8_t *)v3[0xF];
    if ( v4 )
      std::ostream::flush(v4);
    if ( !(uint8_t)a2 )
    {
      v5 = *(uint32_t *)(*(uint32_t *)this + 4);
      if ( (this[v5 + 0x14] & 1) != 0 )
      {
        a2 = **(uint32_t **)&this[v5 + 0x30];
        v6 = a2;
        std::_Lockit::_Lockit(&v26, 0);
        v7 = *(uint32_t *)(v6 + 4);
        if ( v7 != 0xFFFFFFFF )
          *(uint32_t *)(v6 + 4) = v7 + 1;
        std::_Lockit::~_Lockit(&v26);
        v8 = std::use_facet<std::ctype<char>>(&a2);
        std::locale::~locale(&a2);
        v9 = *(uint32_t *)&this[*(uint32_t *)(*(uint32_t *)this + 4) + 0x38];
        v10 = *(uint32_t **)(v9 + 0x20);
        if ( *v10 && **(int **)(v9 + 0x30) > 0 )
          v11 = *(uint8_t *)*v10;
        else
          v11 = (*(int (__thiscall **)(int))(*(uint32_t *)v9 + 0x18))(v9);
        if ( v11 == 0xFFFFFFFF )
        {
LABEL_15:
          v12 = *(uint32_t *)(*(uint32_t *)this + 4);
          v13 = *(uint32_t *)&this[v12 + 0xC];
          v14 = &this[v12];
          v15 = v13 | 1;
          if ( !v14[0xE] )
            v15 |= 4u;
          v16 = v15 & 0x17;
          v14[3] = v16;
          v17 = v16 & v14[4];
          if ( v17 )
          {
            if ( (v17 & 4) != 0 )
            {
LABEL_19:
              iostreamCategoryRet = std::iostream_category();
              v23 = "ios_base::badbit set";
              goto LABEL_20;
            }
LABEL_21:
            if ( (v17 & 2) != 0 )
            {
              iostreamCategoryRet = std::iostream_category();
              v23 = "ios_base::failbit set";
            }
            else
            {
              iostreamCategoryRet = std::iostream_category();
              v23 = "ios_base::eofbit set";
            }
LABEL_20:
            v24 = 1;
            v25 = iostreamCategoryRet;
            v22 = &std::ios_base::failure::`vftable';
            stdext::exception::_Raise(&v22);
          }
        }
        else
        {
          while ( (*((uint8_t *)&v8[2].~facet + 2 * (uint8_t)v11) & 0x48) != 0 )
          {
            v11 = StreamReader_GetNextByte(*(int ***)&this[*(uint32_t *)(*(uint32_t *)this + 4) + 0x38]);
            if ( v11 == 0xFFFFFFFF )
              goto LABEL_15;
          }
        }
      }
    }
    v3 = &this[*(uint32_t *)(*(uint32_t *)this + 4)];
    if ( !v3[3] )
      return 1;
  }
  v20 = v3[3] | 2;
  if ( !v3[0xE] )
    v20 = v3[3] | 6;
  v21 = v20 & 0x17;
  v3[3] = v21;
  v17 = v21 & v3[4];
  if ( v17 )
  {
    if ( (v17 & 4) != 0 )
      goto LABEL_19;
    goto LABEL_21;
  }
  return 0;
}

//======================================================================
// std_filebuf_ctor_215E0
// FO: 0x000209E0 | RVA: 0x000215E0 | VA: 0x004215E0 | address: VERIFIED
// 1.1.0 FO: 0x000209F0 | RVA: 0x000215F0 | VA: 0x004215F0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
uint32_t *std_filebuf_ctor_215E0(uint32_t *this, int a2)
{
  std::streambuf::streambuf(this);
  *this = &std::filebuf::`vftable';
  std::filebuf::_Init((int)this, a2, 0);
  return this;
}

//======================================================================
// wrap_memmove_21610
// FO: 0x00020A10 | RVA: 0x00021610 | VA: 0x00421610 | address: VERIFIED
// 1.1.0 FO: 0x00020A20 | RVA: 0x00021620 | VA: 0x00421620 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void *wrap_memmove_21610(void *a1, const void *Src, size_t Size)
{
  return memmove(a1, Src, Size);
}

//======================================================================
// streambuf_fgetcByte_21620
// FO: 0x00020A20 | RVA: 0x00021620 | VA: 0x00421620 | address: VERIFIED
// 1.1.0 FO: 0x00020A30 | RVA: 0x00021630 | VA: 0x00421630 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
//======================================================================
char streambuf_fgetcByte_21620(uint8_t *a1, FILE *Stream)
{
  int fgetcRet;

  fgetcRet = fgetc(Stream);
  if ( fgetcRet == 0xFFFFFFFF )
    return 0;
  *a1 = fgetcRet;
  return 1;
}

//======================================================================
// streambuf_ungetcByte_21680
// FO: 0x00020A80 | RVA: 0x00021680 | VA: 0x00421680 | address: VERIFIED
// 1.1.0 FO: 0x00020A90 | RVA: 0x00021690 | VA: 0x00421690 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
//======================================================================
bool streambuf_ungetcByte_21680(uint8_t *a1, FILE *Stream)
{
  return ungetc(*a1, Stream) != 0xFFFFFFFF;
}

//======================================================================
// sub_21790
// FO: 0x00020B90 | RVA: 0x00021790 | VA: 0x00421790 | address: VERIFIED
// 1.1.0 FO: 0x00020BA0 | RVA: 0x000217A0 | VA: 0x004217A0 | code: same
// name: UNKNOWN
// called by: nobody found
// call: __thiscall
//======================================================================
uint32_t *sub_21790(uint32_t *this, int a2, int a3, int a4)
{
  *(this + 2) = a3;
  *this = 0;
  *(this + 1) = 0;
  *(this + 3) = a4;
  *(this + 4) = a2;
  return this;
}

//======================================================================
// get_dword_this_10_217E0
// FO: 0x00020BD0 | RVA: 0x000217D0 | VA: 0x004217D0 | address: VERIFIED
// 1.1.0 FO: 0x00020BE0 | RVA: 0x000217E0 | VA: 0x004217E0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
int get_dword_this_10_217E0(uint32_t *this)
{
  return *(this + 4);
}

//======================================================================
// vcall_0x10_21800
// FO: 0x00020C00 | RVA: 0x00021800 | VA: 0x00421800 | address: VERIFIED
// 1.1.0 FO: 0x00020C10 | RVA: 0x00021810 | VA: 0x00421810 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
int vcall_0x10_21800(void *this)
{
  return (*(int (__thiscall **)(void *))(*(uint32_t *)this + 0x10))(this);
}

//======================================================================
// vcall_0x14_21810
// FO: 0x00020C10 | RVA: 0x00021810 | VA: 0x00421810 | address: VERIFIED
// 1.1.0 FO: 0x00020C20 | RVA: 0x00021820 | VA: 0x00421820 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
int vcall_0x14_21810(void *this)
{
  return (*(int (__thiscall **)(void *))(*(uint32_t *)this + 0x14))(this);
}

//======================================================================
// std::string::_Xran
// FO: 0x00020C20 | RVA: 0x00021820 | VA: 0x00421820 | address: VERIFIED
// 1.1.0 FO: 0x00020C30 | RVA: 0x00021830 | VA: 0x00421830 | code: same
// called by: nobody found
//======================================================================
void std::string::_Xran()
{
  std::_Xout_of_range("invalid string position");
}

//======================================================================
// compare_21830
// FO: 0x00020C30 | RVA: 0x00021830 | VA: 0x00421830 | address: VERIFIED
// 1.1.0 FO: 0x00020C40 | RVA: 0x00021840 | VA: 0x00421840 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int compare_21830(uint32_t *a1)
{
  return *a1 != 0xFFFFFFFF ? *a1 : 0;
}

//======================================================================
// sub_21A60
// FO: 0x00020E60 | RVA: 0x00021A60 | VA: 0x00421A60 | address: VERIFIED
// 1.1.0 FO: 0x00020E70 | RVA: 0x00021A70 | VA: 0x00421A70 | code: same
// name: UNKNOWN
// called by: nobody found
// call: __thiscall
//======================================================================
uint32_t *sub_21A60(uint32_t *this)
{
  *(this + 5) = 0xF;
  *(this + 4) = 0;
  *(uint8_t *)this = 0;
  return this;
}

//======================================================================
// std::string::_Grow
// FO: 0x00020EF0 | RVA: 0x00021AF0 | VA: 0x00421AF0 | address: VERIFIED
// 1.1.0 FO: 0x00020F00 | RVA: 0x00021B00 | VA: 0x00421B00 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
BOOL std::string::_Grow(const void **this, size_t a2, char a3)
{
  uint32_t v3;
  const void **v4;
  uint32_t v5;
  size_t v7;
  uint32_t *pAddr;

  v3 = a2;
  v4 = this;
  if ( a2 == 0xFFFFFFFF )
    std::_Xlength_error("string too long");
  v5 = (uint32_t)*(this + 5);
  if ( v5 >= a2 )
  {
    if ( a3 && a2 < 0x10 )
    {
      v7 = (size_t)*(this + 4);
      if ( a2 < v7 )
        v7 = a2;
      if ( v5 >= 0x10 )
      {
        pAddr = *this;
        if ( v7 )
          memcpy(this, pAddr, v7);
        operator delete(pAddr);
        v3 = a2;
      }
      v4[4] = (const void *)v7;
      v4[5] = (const void *)0xF;
      *((uint8_t *)v4 + v7) = 0;
      return v3 != 0;
    }
    else
    {
      if ( !a2 )
      {
        *(this + 4) = 0;
        if ( v5 >= 0x10 )
          v4 = (const void **)*this;
        *(uint8_t *)v4 = 0;
      }
      return a2 != 0;
    }
  }
  else
  {
    std::string::_Copy((int *)this, a2, (size_t)*(this + 4));
    return a2 != 0;
  }
}

//======================================================================
// call_CheckStreamState_21E00
// FO: 0x00021200 | RVA: 0x00021E00 | VA: 0x00421E00 | address: VERIFIED
// 1.1.0 FO: 0x00021210 | RVA: 0x00021E10 | VA: 0x00421E10 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
uint8_t *call_CheckStreamState_21E00(uint8_t *this, int a2, int a3)
{
  int v4;

  *(uint32_t *)this = a2;
  v4 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)a2 + 4) + a2 + 0x38);
  if ( v4 )
    (*(void (__thiscall **)(int))(*(uint32_t *)v4 + 4))(v4);
  *(this + 4) = CheckStreamState(*(uint8_t **)this, a3);
  return this;
}

//======================================================================
// call_std_ios_init_21F80
// FO: 0x00021380 | RVA: 0x00021F80 | VA: 0x00421F80 | address: VERIFIED
// 1.1.0 FO: 0x00021390 | RVA: 0x00021F90 | VA: 0x00421F90 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
uint32_t *call_std_ios_init_21F80(uint32_t *this, int a2, char a3, int a4)
{
  int v5;

  if ( a4 )
  {
    *this = &unk_70F400;
    *(this + 4) = &std::ios::`vftable';
  }
  *(uint32_t *)((char *)this + *(uint32_t *)(*this + 4)) = &std::istream::`vftable';
  v5 = *this;
  *(this + 2) = 0;
  *(this + 3) = 0;
  std::ios::init((struct std::ios_base *)((char *)this + *(uint32_t *)(v5 + 4)), a2, a3);
  return this;
}

//======================================================================
// ReadStreamData
// FO: 0x000213E0 | RVA: 0x00021FE0 | VA: 0x00421FE0 | address: VERIFIED
// 1.1.0 FO: 0x000213F0 | RVA: 0x00021FF0 | VA: 0x00421FF0 | code: same
// called by: ConfigInputINIRead, ConfigUsrInputINIRead, Init_KeyIconUVData, Read_Stream_With_Newline, Stream_Handler_23270
// call: __thiscall
//======================================================================
uint32_t *ReadStreamData(uint32_t *this, uint8_t *a2, int64_t a3, uint8_t a4)
{
  int v5;
  uint32_t v6;
  int v7;
  uint32_t *v8;
  int NextByte;
  uint8_t *v10;
  bool __ofadd__Ret;
  char v12;
  int v13;
  bool __cfadd__Ret;
  int v15;
  uint32_t **v16;
  int *v17;
  int v18;
  uint32_t *v19;
  int v20;
  int v21;
  int v22;
  void **iostreamCategoryRet;
  int v24;
  void **v26;
  const char *v27;
  int v28;
  void **v29;
  int v30;

  *(this + 2) = 0;
  *(this + 3) = 0;
  v5 = *(uint32_t *)((char *)this + *(uint32_t *)(*this + 4) + 0x38);
  v30 = 0;
  if ( v5 )
    (*(void (__thiscall **)(int))(*(uint32_t *)v5 + 4))(v5);
  if ( CheckStreamState(this, 1) && a3 >= 0 && (v6 = a3, a3 > 0) )
  {
    v7 = *(uint32_t *)((char *)this + *(uint32_t *)(*this + 4) + 0x38);
    v8 = *(uint32_t **)(v7 + 0x20);
    if ( *v8 && **(int **)(v7 + 0x30) > 0 )
      NextByte = *(uint8_t *)*v8;
    else
      NextByte = (*(int (__thiscall **)(int))(*(uint32_t *)v7 + 0x18))(v7);
    v10 = a2;
    if ( NextByte == 0xFFFFFFFF )
    {
LABEL_16:
      v30 = 1;
    }
    else
    {
      while ( NextByte != a4 )
      {
        __ofadd__Ret = __OFADD__(0xFFFFFFFFFFFFFFFFuLL, __PAIR64__(HIDWORD(a3), v6));
        v13 = (__PAIR64__(HIDWORD(a3), v6--) - 1) >> 0x20;
        v12 = (v13 < 0) ^ __ofadd__Ret | (v13 == 0);
        HIDWORD(a3) = v13;
        if ( v13 < 0 || v12 && !v6 )
        {
          v30 = 2;
          goto LABEL_23;
        }
        ++*((uint64_t *)this + 1);
        *v10++ = NextByte;
        NextByte = StreamReader_GetNextByte(*(int ***)((char *)this + *(uint32_t *)(*this + 4) + 0x38));
        if ( NextByte == 0xFFFFFFFF )
          goto LABEL_16;
      }
      __cfadd__Ret = __CFADD__((*(this + 2))++, 1);
      v15 = *this;
      *(this + 3) += __cfadd__Ret;
      v16 = *(uint32_t ***)((char *)this + *(uint32_t *)(v15 + 4) + 0x38);
      if ( *v16[8] && (v17 = v16[0xC], *v17 > 0) )
      {
        --*v17;
        ++*v16[8];
      }
      else
      {
        ((void (__thiscall *)(uint32_t **))(*v16)[7])(v16);
      }
    }
  }
  else
  {
    v10 = a2;
  }
LABEL_23:
  v18 = v30;
  *v10 = 0;
  if ( !*((uint64_t *)this + 1) )
    v18 |= 2u;
  v19 = (uint32_t *)((char *)this + *(uint32_t *)(*this + 4));
  if ( v18 )
  {
    v20 = v18 | v19[3];
    if ( !v19[0xE] )
      LOBYTE(v20) = v20 | 4;
    v21 = v20 & 0x17;
    v19[3] = v21;
    v22 = v21 & v19[4];
    if ( v22 )
    {
      if ( (v22 & 4) != 0 )
      {
        iostreamCategoryRet = std::iostream_category();
        v27 = "ios_base::badbit set";
      }
      else if ( (v22 & 2) != 0 )
      {
        iostreamCategoryRet = std::iostream_category();
        v27 = "ios_base::failbit set";
      }
      else
      {
        iostreamCategoryRet = std::iostream_category();
        v27 = "ios_base::eofbit set";
      }
      v28 = 1;
      v29 = iostreamCategoryRet;
      v26 = &std::ios_base::failure::`vftable';
      stdext::exception::_Raise(&v26);
    }
  }
  v24 = *(uint32_t *)((char *)this + *(uint32_t *)(*this + 4) + 0x38);
  if ( v24 )
    (*(void (__thiscall **)(int))(*(uint32_t *)v24 + 8))(v24);
  return this;
}

//======================================================================
// Stream_Handler_222E0
// FO: 0x000216D0 | RVA: 0x000222D0 | VA: 0x004222D0 | address: VERIFIED
// 1.1.0 FO: 0x000216E0 | RVA: 0x000222E0 | VA: 0x004222E0 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: call_Stream_Handler_222E0_227C0
// call: __thiscall
//======================================================================
int *Stream_Handler_222E0(int *this, size_t Size, char a3)
{
  uint32_t v4;
  int *result;
  int *v6;
  bool flag;

  if ( Size == 0xFFFFFFFF )
    std::_Xlength_error("string too long");
  v4 = this[5];
  if ( v4 < Size )
  {
    std::string::_Copy(this, Size, this[4]);
    if ( !Size )
      return this;
LABEL_5:
    if ( Size == 1 )
    {
      if ( (uint32_t)this[5] < 0x10 )
        *(uint8_t *)this = a3;
      else
        *(uint8_t *)*this = a3;
    }
    else
    {
      if ( (uint32_t)this[5] < 0x10 )
        v6 = this;
      else
        v6 = (int *)*this;
      memset(v6, a3, Size);
    }
    flag = (uint32_t)this[5] < 0x10;
    this[4] = Size;
    if ( !flag )
    {
      *(uint8_t *)(*this + Size) = 0;
      return this;
    }
    *((uint8_t *)this + Size) = 0;
    return this;
  }
  if ( Size )
    goto LABEL_5;
  this[4] = 0;
  if ( v4 < 0x10 )
  {
    result = this;
    *(uint8_t *)this = 0;
  }
  else
  {
    *(uint8_t *)*this = 0;
    return this;
  }
  return result;
}

//======================================================================
// Read_Stream_With_Newline
// FO: 0x000217C0 | RVA: 0x000223C0 | VA: 0x004223C0 | address: VERIFIED
// 1.1.0 FO: 0x000217D0 | RVA: 0x000223D0 | VA: 0x004223D0 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: ConfigInputINIRead
// call: __thiscall
//======================================================================
uint32_t *Read_Stream_With_Newline(char *this, uint8_t *a2, int64_t a3)
{
  uint8_t widenRet;

  widenRet = std::ios::widen((uint32_t **)&this[*(uint32_t *)(*(uint32_t *)this + 4)], 0xA);
  return ReadStreamData(this, a2, a3, widenRet);
}

//======================================================================
// OpenFileStream
// FO: 0x00021800 | RVA: 0x00022400 | VA: 0x00422400 | address: VERIFIED
// 1.1.0 FO: 0x00021810 | RVA: 0x00022410 | VA: 0x00422410 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: ConfigInputINIRead, ConfigUsrInputINIRead, Init_KeyIconUVData, Stream_Handler_23270, cQlocLocalisedText::a_4263F0
// call: __thiscall
//======================================================================
int OpenFileStream(char *this, char *a2, int a3, int a4)
{
  int v5;
  int v6;
  char *v7;
  char v8;
  int v9;
  int result;
  void **iostreamCategoryRet;
  int v12;
  int v13;
  void **v14;
  const char *v15;
  int v16;
  void **v17;

  if ( std::filebuf::open((int)(this + 0x10), a2, a3 | 1, a4) )
  {
    v12 = *(uint32_t *)(*(uint32_t *)this + 4);
    result = (*(uint32_t *)&this[v12 + 0x38] != 0 ? 0 : 4) & 0x17;
    *(uint32_t *)&this[v12 + 0xC] = result;
    v13 = result & *(uint32_t *)&this[v12 + 0x10];
    if ( v13 )
    {
      if ( (v13 & 4) != 0 )
        goto LABEL_6;
      if ( (v13 & 2) != 0 )
      {
LABEL_9:
        iostreamCategoryRet = std::iostream_category();
        v15 = "ios_base::failbit set";
        goto LABEL_7;
      }
LABEL_10:
      iostreamCategoryRet = std::iostream_category();
      v15 = "ios_base::eofbit set";
LABEL_7:
      v16 = 1;
      v17 = iostreamCategoryRet;
      v14 = &std::ios_base::failure::`vftable';
      stdext::exception::_Raise(&v14);
    }
  }
  else
  {
    v5 = *(uint32_t *)(*(uint32_t *)this + 4);
    v6 = *(uint32_t *)&this[v5 + 0xC];
    v7 = &this[v5];
    v8 = v6 | 2;
    if ( !*((uint32_t *)v7 + 0xE) )
      v8 |= 4u;
    v9 = v8 & 0x17;
    *((uint32_t *)v7 + 3) = v9;
    result = v9 & *((uint32_t *)v7 + 4);
    if ( result )
    {
      if ( (result & 4) != 0 )
      {
LABEL_6:
        iostreamCategoryRet = std::iostream_category();
        v15 = "ios_base::badbit set";
        goto LABEL_7;
      }
      if ( (result & 2) != 0 )
        goto LABEL_9;
      goto LABEL_10;
    }
  }
  return result;
}

//======================================================================
// call_Stream_Handler_222E0_227C0
// FO: 0x00021BC0 | RVA: 0x000227C0 | VA: 0x004227C0 | address: VERIFIED
// 1.1.0 FO: 0x00021BD0 | RVA: 0x000227D0 | VA: 0x004227D0 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
int *call_Stream_Handler_222E0_227C0(int *this, size_t Size, char a3)
{
  *(this + 5) = 0xF;
  *(this + 4) = 0;
  *(uint8_t *)this = 0;
  Stream_Handler_222E0(this, Size, a3);
  return this;
}

//======================================================================
// Close_File_Stream_Handle_Errors
// FO: 0x00022340 | RVA: 0x00022F40 | VA: 0x00422F40 | address: VERIFIED
// 1.1.0 FO: 0x00022350 | RVA: 0x00022F50 | VA: 0x00422F50 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: ConfigInputINIRead, ConfigUsrInputINIRead, Init_KeyIconUVData, Stream_Handler_23270, cQlocLocalisedText::a_4263F0
// call: __thiscall
//======================================================================
int Close_File_Stream_Handle_Errors(char *this)
{
  int result;
  int v3;
  int v4;
  char *v5;
  char v6;
  int v7;
  void **iostreamCategoryRet;
  void **v9;
  const char *v10;
  int v11;
  void **v12;

  result = std::filebuf::close((int)(this + 0x10));
  if ( !result )
  {
    v3 = *(uint32_t *)(*(uint32_t *)this + 4);
    v4 = *(uint32_t *)&this[v3 + 0xC];
    v5 = &this[v3];
    v6 = v4 | 2;
    if ( !*((uint32_t *)v5 + 0xE) )
      v6 |= 4u;
    v7 = v6 & 0x17;
    *((uint32_t *)v5 + 3) = v7;
    result = v7 & *((uint32_t *)v5 + 4);
    if ( result )
    {
      if ( (result & 4) != 0 )
      {
        iostreamCategoryRet = std::iostream_category();
        v10 = "ios_base::badbit set";
      }
      else if ( (result & 2) != 0 )
      {
        iostreamCategoryRet = std::iostream_category();
        v10 = "ios_base::failbit set";
      }
      else
      {
        iostreamCategoryRet = std::iostream_category();
        v10 = "ios_base::eofbit set";
      }
      v11 = 1;
      v12 = iostreamCategoryRet;
      v9 = &std::ios_base::failure::`vftable';
      stdext::exception::_Raise(&v9);
    }
  }
  return result;
}

//======================================================================
// std_filebuf_dtor_22FF0
// FO: 0x000223F0 | RVA: 0x00022FF0 | VA: 0x00422FF0 | address: VERIFIED
// 1.1.0 FO: 0x00022400 | RVA: 0x00023000 | VA: 0x00423000 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
void std_filebuf_dtor_22FF0(int this)
{
  bool flag;
  uint32_t *v3;
  int v4;

  flag = *(uint32_t *)(this + 0x54) == 0;
  *(uint32_t *)this = &std::filebuf::`vftable';
  if ( !flag )
  {
    v3 = *(uint32_t **)(this + 0x10);
    if ( *v3 == this + 0x48 )
    {
      v4 = *(uint32_t *)(this + 0x40);
      *v3 = *(uint32_t *)(this + 0x3C);
      **(uint32_t **)(this + 0x20) = v4;
      **(uint32_t **)(this + 0x30) = 0;
    }
  }
  if ( *(uint8_t *)(this + 0x50) )
    std::filebuf::close(this);
  std::streambuf::~streambuf<char,std::char_traits<char>>((LPCRITICAL_SECTION *)this);
}

//======================================================================
// std::ifstream::~ifstream
// FO: 0x000225B0 | RVA: 0x000231B0 | VA: 0x004231B0 | address: VERIFIED
// 1.1.0 FO: 0x000225C0 | RVA: 0x000231C0 | VA: 0x004231C0 | code: same
// called by: ConfigInputINIRead, ConfigUsrInputINIRead, Destructor_Ifstream, Init_KeyIconUVData, Stream_Handler_23270, cQlocLocalisedText::a_4263F0
// call: __thiscall
//======================================================================
int std::ifstream::~ifstream<char,std::char_traits<char>>(uint32_t *this)
{
  uint32_t *v1;
  bool flag;
  uint32_t *v3;
  int v4;
  int result;

  v1 = this + 0xFFFFFFEA;
  *(uint32_t *)((char *)this + *(uint32_t *)(*(this + 0xFFFFFFE6) + 4) - 0x68) = &std::ifstream::`vftable';
  flag = *(this + 0xFFFFFFEA + 0x15) == 0;
  *(this + 0xFFFFFFEA) = &std::filebuf::`vftable';
  if ( !flag )
  {
    v3 = (uint32_t *)v1[4];
    if ( (uint32_t *)*v3 == v1 + 0x12 )
    {
      v4 = v1[0x10];
      *v3 = v1[0xF];
      *(uint32_t *)v1[8] = v4;
      *(uint32_t *)v1[0xC] = 0;
    }
  }
  if ( *((uint8_t *)v1 + 0x50) )
    std::filebuf::close((int)v1);
  std::streambuf::~streambuf<char,std::char_traits<char>>((LPCRITICAL_SECTION *)v1);
  result = v1[-4];
  *(uint32_t *)((char *)v1 + *(uint32_t *)(result + 4) - 0x10) = &std::istream::`vftable';
  return result;
}

//======================================================================
// Destructor_Ifstream
// FO: 0x00022630 | RVA: 0x00023230 | VA: 0x00423230 | address: VERIFIED
// 1.1.0 FO: 0x00022640 | RVA: 0x00023240 | VA: 0x00423240 | code: same
// called by: ConfigInputINIRead, ConfigUsrInputINIRead
// call: __thiscall
//======================================================================
void Destructor_Ifstream(int **this)
{
  int **v1;

  v1 = this + 0x1A;
  std::ifstream::~ifstream<char,std::char_traits<char>>(this + 0x1A);
  *v1 = (int *)&std::ios_base::`vftable';
  std::ios_base::_Ios_base_dtor(v1);
}

//======================================================================
// Stream_Handler_23270
// FO: 0x00022660 | RVA: 0x00023260 | VA: 0x00423260 | address: VERIFIED
// 1.1.0 FO: 0x00022670 | RVA: 0x00023270 | VA: 0x00423270 | code: changed
// 1.0.6 code: src_106/Hap/KeyIcon.cpp
// called by: Init_KeyIconUVData
//======================================================================
void Stream_Handler_23270()
{
  int v0;
  uint32_t *v1;
  uint8_t widenRet;
  char *strtokSRet;
  char *strtokSRet2;
  char *strtokSRet3;
  char *strtokSRet4;
  char *v7;
  int i;
  uint8_t widenRet2;
  double v10;
  double v11;
  double v12;
  double v13;
  double v14;
  int v15;
  double v16;
  char *strtokSRet5;
  char *strtokSRet6;
  uint32_t *v19[26];
  int *v20[18];
  float atofRet;
  int atoiRet;
  float atofRet2;
  float atofRet3;
  float atofRet4;
  char *v26;
  float atofRet5;
  float atofRet6;
  int v29;
  int v30;
  char *Context;
  char v32[256];
  char String[256];
  char Buffer[256];

  v0 = pSys->language_8 - 2;
  v30 = 0;
  switch ( v0 )
  {
    case 0:
    case 4:
    case 5:
      return;
    case 1:
      v30 = 0x492;
      memset(Buffer, 0, sizeof(Buffer));
      sprintf(Buffer, "BIO4/uvdata_de.t3d");
      goto LABEL_6;
    case 2:
      v30 = 0x38E;
      memset(Buffer, 0, sizeof(Buffer));
      sprintf(Buffer, "BIO4/uvdata_fr.t3d");
      goto LABEL_6;
    case 3:
      v30 = 0x28A;
      memset(Buffer, 0, sizeof(Buffer));
      sprintf(Buffer, "BIO4/uvdata_es.t3d");
      goto LABEL_6;
    case 6:
      v30 = 0x596;
      memset(Buffer, 0, sizeof(Buffer));
      sprintf(Buffer, "BIO4/uvdata_it.t3d");
      goto LABEL_6;
    default:
LABEL_6:
      std::ifstream::ifstream(v19, 1);
      OpenFileStream((char *)v19, Buffer, 1, 0x40);
      atofRet2 = 0.0;
      v29 = 0;
      atofRet6 = 0.0;
      if ( !v19[0x19] )
        goto LABEL_52;
      v1 = v19[0] + 1;
      if ( *(uint32_t **)((char *)&v19[3] + v19[0][1]) )
        goto LABEL_51;
      break;
  }
  do
  {
    memset(String, 0, sizeof(String));
    widenRet = std::ios::widen((uint32_t **)((char *)v19 + *v1), 0xA);
    ReadStreamData(v19, String, 0x100LL, widenRet);
    ++v29;
    if ( !strcmp(String, &NullStr) || v29 < 3 || (uint32_t)(v29 - 5) <= 9 && v29 != 8 )
      goto LABEL_50;
    if ( v29 == 3 || v29 == 4 )
    {
      *(float *)&Context = 0.0;
      strtokSRet5 = strtok_s(String, " =", &Context);
      strtokSRet6 = strtok_s(0, " =", &Context);
      if ( !strcmp(strtokSRet5, "SizeX") )
      {
        atofRet6 = atof(strtokSRet6);
      }
      else if ( !strcmp(strtokSRet5, "SizeY") )
      {
        atofRet2 = atof(strtokSRet6);
      }
      goto LABEL_50;
    }
    if ( v29 == 8 )
    {
      *(float *)&Context = 0.0;
      strtokSRet = strtok_s(String, " =", &Context);
      strtokSRet2 = strtok_s(0, " =", &Context);
      if ( !strcmp(strtokSRet, "NeverStream") )
        byte_84F540 = strcmp(strtokSRet2, "True") == 0;
      goto LABEL_50;
    }
    v26 = 0;
    strtokSRet3 = strtok_s(String, " =(),", &v26);
    strtokSRet4 = strtok_s(0, " =(),", &v26);
    while ( !strcmp(strtokSRet3, "Characters") )
    {
      atoiRet = atoi(strtokSRet4);
LABEL_30:
      strtokSRet3 = strtok_s(0, " =(),", &v26);
      strtokSRet4 = strtok_s(0, " =(),", &v26);
      if ( !strtokSRet3 )
        goto LABEL_31;
    }
    if ( !strcmp(strtokSRet3, "StartU") )
    {
      atofRet = atof(strtokSRet4);
      goto LABEL_30;
    }
    if ( !strcmp(strtokSRet3, "StartV") )
    {
      atofRet3 = atof(strtokSRet4);
      goto LABEL_30;
    }
    if ( !strcmp(strtokSRet3, "USize") )
    {
      atofRet4 = atof(strtokSRet4);
      goto LABEL_30;
    }
    if ( !strcmp(strtokSRet3, "VSize") )
    {
      atofRet5 = atof(strtokSRet4);
      goto LABEL_30;
    }
    if ( !strcmp(strtokSRet3, "TextureIndex") || !strcmp(strtokSRet3, "VerticalOffset") )
      goto LABEL_30;
    if ( strtokSRet3 )
    {
      for ( i = v19[0][1]; !*(uint32_t **)((char *)&v19[3] + i); i = v19[0][1] )
      {
        widenRet2 = std::ios::widen((uint32_t **)((char *)v19 + i), 0xA);
        ReadStreamData(v19, v32, 0x100LL, widenRet2);
      }
      goto LABEL_50;
    }
LABEL_31:
    if ( atoiRet >= 0x200 )
      goto LABEL_50;
    if ( (uint32_t)(atoiRet - 0x5C) > 0x20 )
    {
      if ( (uint32_t)(atoiRet - 0x9A) > 0x12 )
        goto LABEL_50;
      v7 = (char *)(v30 - 0x104);
    }
    else
    {
      v7 = (char *)(v30 - 0x82);
    }
    Context = v7;
    v10 = atofRet;
    if ( atofRet <= 0.0 )
    {
      v11 = atofRet3;
      v13 = atofRet6;
      v14 = atofRet5;
      v12 = atofRet4;
    }
    else
    {
      v11 = atofRet3;
      v12 = atofRet4;
      if ( atofRet3 <= 0.0 )
      {
        v14 = atofRet5;
        v13 = atofRet6;
      }
      else
      {
        v13 = atofRet6;
        v14 = atofRet5;
      }
    }
    v15 = 7 * atoiRet;
    dword_84BD40[v15] = atoiRet;
    flt_84BD44[v15] = v10 / v13;
    *(float *)&Context = (float)(int)Context;
    v16 = *(float *)&Context;
    flt_84BD48[v15] = (*(float *)&Context + v11) / 2015.0;
    flt_84BD4C[v15] = (v10 + v12) / v13;
    flt_84BD50[v15] = (v16 + v11 + v14) / 2015.0;
    flt_84BD54[v15] = v12;
    flt_84BD58[v15] = v14;
LABEL_50:
    v1 = v19[0] + 1;
  }
  while ( !*(uint32_t **)((char *)&v19[3] + v19[0][1]) );
LABEL_51:
  Close_File_Stream_Handle_Errors((char *)v19);
LABEL_52:
  std::ifstream::~ifstream<char,std::char_traits<char>>(v20);
  v20[0] = (int *)&std::ios_base::`vftable';
  std::ios_base::_Ios_base_dtor(v20);
}

//======================================================================
// Init_KeyIconUVData
// FO: 0x00023070 | RVA: 0x00023C70 | VA: 0x00423C70 | address: VERIFIED
// 1.1.0 FO: 0x00023090 | RVA: 0x00023C90 | VA: 0x00423C90 | code: same
// called by: WinMain
//======================================================================
void Init_KeyIconUVData()
{
  uint32_t *v0;
  uint8_t widenRet;
  char *strtokSRet;
  char *strtokSRet2;
  char *strtokSRet3;
  char *strtokSRet4;
  double v6;
  double v7;
  double v8;
  double v9;
  double v10;
  int i;
  uint8_t widenRet2;
  int v13;
  char *strtokSRet5;
  char *strtokSRet6;
  uint32_t *v16[26];
  int *v17[18];
  int atoiRet;
  float atofRet;
  float atofRet2;
  float atofRet3;
  float atofRet4;
  float atofRet5;
  char *v24;
  float atofRet6;
  int v26;
  char *Context;
  char v28[256];
  char String[256];

  memset(dword_84BD40, 0, 0x3800u);
  std::ifstream::ifstream(v16, 1);
  OpenFileStream((char *)v16, "BIO4/uvdata.t3d", 1, 0x40);
  atofRet2 = 0.0;
  v26 = 0;
  atofRet6 = 0.0;
  if ( v16[0x19] )
  {
    v0 = v16[0] + 1;
    if ( *(uint32_t **)((char *)&v16[3] + v16[0][1]) )
      goto LABEL_42;
    while ( 1 )
    {
      memset(String, 0, sizeof(String));
      widenRet = std::ios::widen((uint32_t **)((char *)v16 + *v0), 0xA);
      ReadStreamData(v16, String, 0x100, widenRet);
      ++v26;
      if ( !strcmp(String, &NullStr) || v26 < 3 || (uint32_t)(v26 - 5) <= 9 && v26 != 8 )
        goto LABEL_41;
      if ( v26 == 3 || v26 == 4 )
      {
        Context = 0;
        strtokSRet5 = strtok_s(String, " =", &Context);
        strtokSRet6 = strtok_s(0, " =", &Context);
        if ( !strcmp(strtokSRet5, "SizeX") )
        {
          atofRet6 = atof(strtokSRet6);
        }
        else if ( !strcmp(strtokSRet5, "SizeY") )
        {
          atofRet2 = atof(strtokSRet6);
        }
        goto LABEL_41;
      }
      if ( v26 == 8 )
      {
        Context = 0;
        strtokSRet = strtok_s(String, " =", &Context);
        strtokSRet2 = strtok_s(0, " =", &Context);
        if ( !strcmp(strtokSRet, "NeverStream") )
          byte_84F540 = strcmp(strtokSRet2, "True") == 0;
        goto LABEL_41;
      }
      v24 = 0;
      strtokSRet3 = strtok_s(String, " =(),", &v24);
      strtokSRet4 = strtok_s(0, " =(),", &v24);
      while ( !strcmp(strtokSRet3, "Characters") )
      {
        atoiRet = atoi(strtokSRet4);
LABEL_25:
        strtokSRet3 = strtok_s(0, " =(),", &v24);
        strtokSRet4 = strtok_s(0, " =(),", &v24);
        if ( !strtokSRet3 )
          goto LABEL_26;
      }
      if ( !strcmp(strtokSRet3, "StartU") )
        break;
      if ( !strcmp(strtokSRet3, "StartV") )
      {
        atofRet3 = atof(strtokSRet4);
        goto LABEL_25;
      }
      if ( !strcmp(strtokSRet3, "USize") )
      {
        atofRet4 = atof(strtokSRet4);
        goto LABEL_25;
      }
      if ( !strcmp(strtokSRet3, "VSize") )
      {
        atofRet5 = atof(strtokSRet4);
        goto LABEL_25;
      }
      if ( !strcmp(strtokSRet3, "TextureIndex") || !strcmp(strtokSRet3, "VerticalOffset") )
        goto LABEL_25;
      if ( !strtokSRet3 )
      {
LABEL_26:
        if ( atoiRet < 0x200 )
        {
          v6 = atofRet;
          if ( atofRet <= 0.0 )
          {
            v7 = atofRet3;
            v9 = atofRet6;
            v10 = atofRet5;
            v8 = atofRet4;
          }
          else
          {
            v7 = atofRet3;
            v8 = atofRet4;
            if ( atofRet3 <= 0.0 )
            {
              v10 = atofRet5;
              v9 = atofRet6;
            }
            else
            {
              v9 = atofRet6;
              v10 = atofRet5;
            }
          }
          v13 = 7 * atoiRet;
          dword_84BD40[v13] = atoiRet;
          flt_84BD44[v13] = v6 / v9;
          flt_84BD48[v13] = v7 / 2015.0;
          flt_84BD4C[v13] = (v6 + v8) / v9;
          flt_84BD50[v13] = (v7 + v10) / 2015.0;
          flt_84BD54[v13] = v8;
          flt_84BD58[v13] = v10;
        }
        goto LABEL_41;
      }
      for ( i = v16[0][1]; !*(uint32_t **)((char *)&v16[3] + i); i = v16[0][1] )
      {
        widenRet2 = std::ios::widen((uint32_t **)((char *)v16 + i), 0xA);
        ReadStreamData(v16, v28, 0x100, widenRet2);
      }
LABEL_41:
      v0 = v16[0] + 1;
      if ( *(uint32_t **)((char *)&v16[3] + v16[0][1]) )
      {
LABEL_42:
        Close_File_Stream_Handle_Errors((char *)v16);
        goto LABEL_43;
      }
    }
    atofRet = atof(strtokSRet4);
    goto LABEL_25;
  }
LABEL_43:
  Stream_Handler_23270();
  std::ifstream::~ifstream<char,std::char_traits<char>>(v17);
  v17[0] = (int *)&std::ios_base::`vftable';
  std::ios_base::_Ios_base_dtor(v17);
}

//======================================================================
// clear1Fields_24500
// FO: 0x000238F0 | RVA: 0x000244F0 | VA: 0x004244F0 | address: VERIFIED
// 1.1.0 FO: 0x00023910 | RVA: 0x00024510 | VA: 0x00424510 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
void clear1Fields_24500(float *this)
{
  *(this + 2) = 0.0;
}

