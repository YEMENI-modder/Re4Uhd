// game/cString.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 15 | FO 0x001A4410 .. 0x001A48D0

#include "bio4.h"

//======================================================================
// cString::cString
// FO: 0x001A4410 | RVA: 0x001A5010 | VA: 0x005A5010 | address: VERIFIED
// 1.1.0 FO: 0x001A4500 | RVA: 0x001A5100 | VA: 0x005A5100 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
cString *cString::cString(cString *this)
{
  this->m_str_0 = &NullStr;
  return this;
}

//======================================================================
// cString::equal
// FO: 0x001A4420 | RVA: 0x001A5020 | VA: 0x005A5020 | address: VERIFIED
// 1.1.0 FO: 0x001A4510 | RVA: 0x001A5110 | VA: 0x005A5110 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
bool cString::equal(cString *this, cString *string)
{
  return strcmp(this->m_str_0, string->m_str_0) == 0;
}

//======================================================================
// cString::not_equal
// FO: 0x001A4480 | RVA: 0x001A5080 | VA: 0x005A5080 | address: VERIFIED
// 1.1.0 FO: 0x001A4570 | RVA: 0x001A5170 | VA: 0x005A5170 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
bool cString::not_equal(cString *this, cString *string)
{
  int strcmpRet;

  strcmpRet = strcmp(this->m_str_0, string->m_str_0);
  if ( strcmpRet )
    LOBYTE(strcmpRet) = 1;
  return strcmpRet;
}

//======================================================================
// cString::c_str
// FO: 0x001A44E0 | RVA: 0x001A50E0 | VA: 0x005A50E0 | address: VERIFIED
// 1.1.0 FO: 0x001A45D0 | RVA: 0x001A51D0 | VA: 0x005A51D0 | code: same
// called by: cSofdec::Initialize_1_unused
// call: __thiscall
//======================================================================
char *cString::c_str(cString *this)
{
  return this->m_str_0;
}

//======================================================================
// cString::size
// FO: 0x001A44F0 | RVA: 0x001A50F0 | VA: 0x005A50F0 | address: VERIFIED
// 1.1.0 FO: 0x001A45E0 | RVA: 0x001A51E0 | VA: 0x005A51E0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
size_t cString::size(cString *this)
{
  return strlen(this->m_str_0);
}

//======================================================================
// cString::clear
// FO: 0x001A4510 | RVA: 0x001A5110 | VA: 0x005A5110 | address: VERIFIED
// 1.1.0 FO: 0x001A4600 | RVA: 0x001A5200 | VA: 0x005A5200 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cString::clear(cString *this)
{
  if ( this->m_str_0 != &NullStr )
  {
    operator delete(this->m_str_0);
    this->m_str_0 = &NullStr;
  }
}

//======================================================================
// cString::copy
// FO: 0x001A4540 | RVA: 0x001A5140 | VA: 0x005A5140 | address: VERIFIED
// 1.1.0 FO: 0x001A4630 | RVA: 0x001A5230 | VA: 0x005A5230 | code: same
// called by: cString::append_0, cString::cString_0, cString::set, uses_strlen_cString_copy_1A54D0
// call: __thiscall
//======================================================================
void cString::copy(cString *this, char *str)
{
  char *v3;

  v3 = (char *)operator new(strlen(str) + 1);
  strcpy(v3, str);
  this->m_str_0 = v3;
}

//======================================================================
// cString::cString_0
// FO: 0x001A45A0 | RVA: 0x001A51A0 | VA: 0x005A51A0 | address: VERIFIED
// 1.1.0 FO: 0x001A4690 | RVA: 0x001A5290 | VA: 0x005A5290 | code: same
// GameCube name: cString::cString
// called by: nobody found
// call: __thiscall
//======================================================================
cString *cString::cString_0(cString *this, char *str)
{
  this->m_str_0 = &NullStr;
  if ( str && strlen(str) )
    cString::copy(this, str);
  return this;
}

//======================================================================
// cString::cString_1
// FO: 0x001A45F0 | RVA: 0x001A51F0 | VA: 0x005A51F0 | address: VERIFIED
// 1.1.0 FO: 0x001A46E0 | RVA: 0x001A52E0 | VA: 0x005A52E0 | code: same
// GameCube name: cString::cString
// called by: uses_cString_cString_1_cString_append_1A5480, uses_strlen_cString_copy_1A54D0
// call: __thiscall
//======================================================================
cString *cString::cString_1(cString *this, cString *rhs)
{
  char *str;
  char *v4;

  this->m_str_0 = &NullStr;
  str = rhs->m_str_0;
  if ( strlen(rhs->m_str_0) )
  {
    v4 = (char *)operator new(strlen(str) + 1);
    strcpy(v4, str);
    this->m_str_0 = v4;
  }
  return this;
}

//======================================================================
// cString::clear_0
// FO: 0x001A4660 | RVA: 0x001A5260 | VA: 0x005A5260 | address: VERIFIED
// 1.1.0 FO: 0x001A4750 | RVA: 0x001A5350 | VA: 0x005A5350 | code: same
// GameCube name: cString::clear
// called by: nobody found
// call: __thiscall
//======================================================================
void cString::clear_0(cString *this)
{
  if ( this->m_str_0 != &NullStr )
  {
    operator delete(this->m_str_0);
    this->m_str_0 = &NullStr;
  }
}

//======================================================================
// cString::set
// FO: 0x001A4690 | RVA: 0x001A5290 | VA: 0x005A5290 | address: VERIFIED
// 1.1.0 FO: 0x001A4780 | RVA: 0x001A5380 | VA: 0x005A5380 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
cString *cString::set(cString *this, cString *str)
{
  if ( this != str )
  {
    if ( this->m_str_0 != &NullStr )
    {
      operator delete(this->m_str_0);
      this->m_str_0 = &NullStr;
    }
    if ( strlen(str->m_str_0) )
      cString::copy(this, str->m_str_0);
  }
  return this;
}

//======================================================================
// cString::append
// FO: 0x001A46F0 | RVA: 0x001A52F0 | VA: 0x005A52F0 | address: VERIFIED
// 1.1.0 FO: 0x001A47E0 | RVA: 0x001A53E0 | VA: 0x005A53E0 | code: same
// called by: cString::append_0, uses_cString_cString_1_cString_append_1A5480, uses_strlen_cString_copy_1A54D0
// call: __thiscall
//======================================================================
cString *cString::append(cString *this, cString *string)
{
  char *v3;
  char *str;
  char *pAddr;
  char *v6;
  char v7;
  char *v8;

  v3 = (char *)operator new(&string->m_str_0[strlen(string->m_str_0) + 1] - string->m_str_0 + strlen(this->m_str_0));
  str = this->m_str_0;
  pAddr = v3;
  v6 = v3;
  do
  {
    v7 = *str;
    *v6++ = *str++;
  }
  while ( v7 );
  qmemcpy(&pAddr[strlen(pAddr)], string->m_str_0, &string->m_str_0[strlen(string->m_str_0) + 1] - string->m_str_0);
  if ( this->m_str_0 != &NullStr )
  {
    operator delete(this->m_str_0);
    this->m_str_0 = &NullStr;
  }
  v8 = (char *)operator new(strlen(pAddr) + 1);
  strcpy(v8, pAddr);
  this->m_str_0 = v8;
  operator delete(pAddr);
  return this;
}

//======================================================================
// cString::append_0
// FO: 0x001A4800 | RVA: 0x001A5400 | VA: 0x005A5400 | address: VERIFIED
// 1.1.0 FO: 0x001A48F0 | RVA: 0x001A54F0 | VA: 0x005A54F0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
cString *cString::append_0(cString *this, char *str)
{
  char *str2;
  cString *string;
  cString a2;

  str2 = &NullStr;
  a2.m_str_0 = &NullStr;
  if ( str && strlen(str) )
  {
    cString::copy(&a2, str);
    str2 = a2.m_str_0;
  }
  string = cString::append(this, &a2);
  if ( str2 != &NullStr )
    operator delete(str2);
  return string;
}

//======================================================================
// uses_cString_cString_1_cString_append_1A5480
// FO: 0x001A4880 | RVA: 0x001A5480 | VA: 0x005A5480 | address: VERIFIED
// 1.1.0 FO: 0x001A4970 | RVA: 0x001A5570 | VA: 0x005A5570 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
cString *uses_cString_cString_1_cString_append_1A5480(cString *this, cString *string, cString *pAddr)
{
  cString *string2;
  cString *string3;
  cString *string4;

  string4 = pAddr;
  string2 = cString::cString_1((cString *)&pAddr, this);
  string3 = cString::append(string2, string4);
  cString::cString_1(string, string3);
  if ( pAddr != (cString *)&NullStr )
    operator delete(pAddr);
  return string;
}

//======================================================================
// uses_strlen_cString_copy_1A54D0
// FO: 0x001A48D0 | RVA: 0x001A54D0 | VA: 0x005A54D0 | address: VERIFIED
// 1.1.0 FO: 0x001A49C0 | RVA: 0x001A55C0 | VA: 0x005A55C0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
cString *uses_strlen_cString_copy_1A54D0(cString *this, cString *string, char *str)
{
  char *str2;
  cString *string2;
  cString *string3;
  cString v8;

  str2 = &NullStr;
  v8.m_str_0 = &NullStr;
  if ( str && strlen(str) )
  {
    cString::copy(&v8, str);
    str2 = v8.m_str_0;
  }
  string2 = cString::cString_1((cString *)&str, this);
  string3 = cString::append(string2, &v8);
  cString::cString_1(string, string3);
  if ( str != &NullStr )
  {
    operator delete(str);
    str = &NullStr;
  }
  if ( str2 != &NullStr )
    operator delete(str2);
  return string;
}

