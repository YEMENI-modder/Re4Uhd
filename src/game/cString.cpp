// game/cString.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 15 | FO 0x001A4410 .. 0x001A48D0

#include "bio4.h"

//======================================================================
// cString::cString
// FO: 0x001A4410 | RVA: 0x001A5010 | VA: 0x005A5010 | address: VERIFIED
// 1.1.0 FO: 0x001A4500 | RVA: 0x001A5100 | VA: 0x005A5100 | code: same
// called by: nobody found
//======================================================================
cString *__thiscall cString::cString(cString *this)
{
  this->m_str_0 = &NullStr;
  return this;
}

//======================================================================
// cString::equal
// FO: 0x001A4420 | RVA: 0x001A5020 | VA: 0x005A5020 | address: VERIFIED
// 1.1.0 FO: 0x001A4510 | RVA: 0x001A5110 | VA: 0x005A5110 | code: same
// called by: nobody found
//======================================================================
bool __thiscall cString::equal(cString *this, cString *a2)
{
  return strcmp(this->m_str_0, a2->m_str_0) == 0;
}

//======================================================================
// cString::not_equal
// FO: 0x001A4480 | RVA: 0x001A5080 | VA: 0x005A5080 | address: VERIFIED
// 1.1.0 FO: 0x001A4570 | RVA: 0x001A5170 | VA: 0x005A5170 | code: same
// called by: nobody found
//======================================================================
bool __thiscall cString::not_equal(cString *this, cString *a2)
{
  int v2; // eax

  v2 = strcmp(this->m_str_0, a2->m_str_0);
  if ( v2 )
    LOBYTE(v2) = 1;
  return v2;
}

//======================================================================
// cString::c_str
// FO: 0x001A44E0 | RVA: 0x001A50E0 | VA: 0x005A50E0 | address: VERIFIED
// 1.1.0 FO: 0x001A45D0 | RVA: 0x001A51D0 | VA: 0x005A51D0 | code: same
// called by: cSofdec::Initialize_1_unused
//======================================================================
char *__thiscall cString::c_str(cString *this)
{
  return this->m_str_0;
}

//======================================================================
// cString::size
// FO: 0x001A44F0 | RVA: 0x001A50F0 | VA: 0x005A50F0 | address: VERIFIED
// 1.1.0 FO: 0x001A45E0 | RVA: 0x001A51E0 | VA: 0x005A51E0 | code: same
// called by: nobody found
//======================================================================
size_t __thiscall cString::size(cString *this)
{
  return strlen(this->m_str_0);
}

//======================================================================
// cString::clear
// FO: 0x001A4510 | RVA: 0x001A5110 | VA: 0x005A5110 | address: VERIFIED
// 1.1.0 FO: 0x001A4600 | RVA: 0x001A5200 | VA: 0x005A5200 | code: same
// called by: nobody found
//======================================================================
void __thiscall cString::clear(cString *this)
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
//======================================================================
void __thiscall cString::copy(cString *this, char *str)
{
  char *v3; // eax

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
//======================================================================
cString *__thiscall cString::cString_0(cString *this, char *str)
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
//======================================================================
cString *__thiscall cString::cString_1(cString *this, cString *rhs)
{
  char *m_str_0; // edi
  char *v4; // eax

  this->m_str_0 = &NullStr;
  m_str_0 = rhs->m_str_0;
  if ( strlen(rhs->m_str_0) )
  {
    v4 = (char *)operator new(strlen(m_str_0) + 1);
    strcpy(v4, m_str_0);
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
//======================================================================
void __thiscall cString::clear_0(cString *this)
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
//======================================================================
cString *__thiscall cString::set(cString *this, cString *str)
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
//======================================================================
cString *__thiscall cString::append(cString *this, cString *a2)
{
  char *v3; // eax
  char *m_str_0; // ecx
  char *v5; // ebx
  char *v6; // edx
  char v7; // al
  char *v8; // eax

  v3 = (char *)operator new(&a2->m_str_0[strlen(a2->m_str_0) + 1] - a2->m_str_0 + strlen(this->m_str_0));
  m_str_0 = this->m_str_0;
  v5 = v3;
  v6 = v3;
  do
  {
    v7 = *m_str_0;
    *v6++ = *m_str_0++;
  }
  while ( v7 );
  qmemcpy(&v5[strlen(v5)], a2->m_str_0, &a2->m_str_0[strlen(a2->m_str_0) + 1] - a2->m_str_0);
  if ( this->m_str_0 != &NullStr )
  {
    operator delete(this->m_str_0);
    this->m_str_0 = &NullStr;
  }
  v8 = (char *)operator new(strlen(v5) + 1);
  strcpy(v8, v5);
  this->m_str_0 = v8;
  operator delete(v5);
  return this;
}

//======================================================================
// cString::append_0
// FO: 0x001A4800 | RVA: 0x001A5400 | VA: 0x005A5400 | address: VERIFIED
// 1.1.0 FO: 0x001A48F0 | RVA: 0x001A54F0 | VA: 0x005A54F0 | code: same
// called by: nobody found
//======================================================================
cString *__thiscall cString::append_0(cString *this, char *str)
{
  char *m_str_0; // edi
  cString *v4; // esi
  cString a2; // [esp+8h] [ebp-4h] BYREF

  m_str_0 = &NullStr;
  a2.m_str_0 = &NullStr;
  if ( str && strlen(str) )
  {
    cString::copy(&a2, str);
    m_str_0 = a2.m_str_0;
  }
  v4 = cString::append(this, &a2);
  if ( m_str_0 != &NullStr )
    operator delete(m_str_0);
  return v4;
}

//======================================================================
// uses_cString_cString_1_cString_append_1A5480
// FO: 0x001A4880 | RVA: 0x001A5480 | VA: 0x005A5480 | address: VERIFIED
// 1.1.0 FO: 0x001A4970 | RVA: 0x001A5570 | VA: 0x005A5570 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
cString *__thiscall uses_cString_cString_1_cString_append_1A5480(cString *this, cString *a2, cString *a3)
{
  cString *v3; // eax
  cString *v4; // eax
  cString *v6; // [esp-4h] [ebp-8h]

  v6 = a3;
  v3 = cString::cString_1((cString *)&a3, this);
  v4 = cString::append(v3, v6);
  cString::cString_1(a2, v4);
  if ( a3 != (cString *)&NullStr )
    operator delete(a3);
  return a2;
}

//======================================================================
// uses_strlen_cString_copy_1A54D0
// FO: 0x001A48D0 | RVA: 0x001A54D0 | VA: 0x005A54D0 | address: VERIFIED
// 1.1.0 FO: 0x001A49C0 | RVA: 0x001A55C0 | VA: 0x005A55C0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
cString *__thiscall uses_strlen_cString_copy_1A54D0(cString *this, cString *a2, char *str)
{
  char *m_str_0; // ebx
  cString *v5; // eax
  cString *v6; // eax
  cString v8; // [esp+8h] [ebp-4h] BYREF

  m_str_0 = &NullStr;
  v8.m_str_0 = &NullStr;
  if ( str && strlen(str) )
  {
    cString::copy(&v8, str);
    m_str_0 = v8.m_str_0;
  }
  v5 = cString::cString_1((cString *)&str, this);
  v6 = cString::append(v5, &v8);
  cString::cString_1(a2, v6);
  if ( str != &NullStr )
  {
    operator delete(str);
    str = &NullStr;
  }
  if ( m_str_0 != &NullStr )
    operator delete(m_str_0);
  return a2;
}

