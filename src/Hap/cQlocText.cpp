// Hap/cQlocText.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 56 | FO 0x00024460 .. 0x002A78C0

#include "bio4.h"

//======================================================================
// sub_25070
// FO: 0x00024460 | RVA: 0x00025060 | VA: 0x00425060 | address: LIKELY
// 1.1.0 FO: 0x000244A0 | RVA: 0x000250A0 | VA: 0x004250A0 | code: changed
// 1.0.6 code: src_106/Hap/cQlocText.cpp
// name: UNKNOWN
// called by: nobody found
// call: __thiscall
//======================================================================
int sub_25070(int *this, int a2)
{
  int v2;
  int result;
  int v4;
  uint32_t *v5;
  uint32_t *i;

  v2 = *this;
  result = 0;
  if ( a2 != 0x55D57D9F )
  {
    v4 = *(uint32_t *)(v2 + 0x10);
    if ( v4 <= 0 )
    {
      return 0;
    }
    else
    {
      v5 = *(uint32_t **)(v2 + 0xC);
      for ( i = v5; *i != a2; i += 2 )
      {
        if ( ++result >= v4 )
          return 0;
      }
      return v5[2 * result + 1];
    }
  }
  return result;
}

//======================================================================
// wrap_CalculateCRC32_250C0
// FO: 0x00024470 | RVA: 0x00025070 | VA: 0x00425070 | address: VERIFIED
// 1.1.0 FO: 0x000244F0 | RVA: 0x000250F0 | VA: 0x004250F0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// call: __thiscall
//======================================================================
uint32_t wrap_CalculateCRC32_250C0(void *this, uint8_t *a2)
{
  return CalculateCRC32(a2, *(uint32_t *)(*(uint32_t *)this + 8));
}

//======================================================================
// sub_250E0
// FO: 0x00024490 | RVA: 0x00025090 | VA: 0x00425090 | address: VERIFIED
// 1.1.0 FO: 0x00024510 | RVA: 0x00025110 | VA: 0x00425110 | code: same
// name: UNKNOWN
// called by: nobody found
// call: __thiscall
//======================================================================
int sub_250E0(void *this, int a2, int a3, int a4, int a5, int a6)
{
  (*(void (__thiscall **)(void *, int, int, int, int, int))(*(uint32_t *)this + 0x28))(this, a2, a3, a4, a5, a6);
  return a2;
}

//======================================================================
// wrap_CalculateCRC32_250C0
// FO: 0x000244C0 | RVA: 0x000250C0 | VA: 0x004250C0 | address: VERIFIED
// 1.1.0 FO: 0x00024540 | RVA: 0x00025140 | VA: 0x00425140 | code: same
// name: CERTAIN (was unnamed in the original listing)
// call: __thiscall
//======================================================================
int wrap_CalculateCRC32_250C0(void *this, int a2, int a3, int a4)
{
  return (*(int (__thiscall **)(void *, int, int, int))(*(uint32_t *)this + 0x20))(this, a2, a3, a4);
}

//======================================================================
// get_string_data_ptr
// FO: 0x000244E0 | RVA: 0x000250E0 | VA: 0x004250E0 | address: VERIFIED
// 1.1.0 FO: 0x00024560 | RVA: 0x00025160 | VA: 0x00425160 | code: same
// called by: nobody found
//======================================================================
// Get string data pointer based on size threshold
_DWORD *__thiscall get_string_data_ptr(_DWORD *this)
{
  _DWORD *result; // eax

  result = this;
  if ( this[5] >= 0x10u )
    return (_DWORD *)*this;
  return result;
}

//======================================================================
// THIS_PTR_ADDR_25170
// FO: 0x000244F0 | RVA: 0x000250F0 | VA: 0x004250F0 | address: VERIFIED
// 1.1.0 FO: 0x00024570 | RVA: 0x00025170 | VA: 0x00425170 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void *THIS_PTR_ADDR_25170(void *this)
{
  return this;
}

//======================================================================
// THIS_PTR_ADDR_25190
// FO: 0x00024510 | RVA: 0x00025110 | VA: 0x00425110 | address: VERIFIED
// 1.1.0 FO: 0x00024590 | RVA: 0x00025190 | VA: 0x00425190 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void *THIS_PTR_ADDR_25190(void *this, int a2)
{
  return this;
}

//======================================================================
// allocator_deallocate_25120
// FO: 0x00024520 | RVA: 0x00025120 | VA: 0x00425120 | address: VERIFIED
// 1.1.0 FO: 0x000245A0 | RVA: 0x000251A0 | VA: 0x004251A0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
// call: __stdcall
//======================================================================
void allocator_deallocate_25120(void *Block, int a2)
{
  free(Block);
}

//======================================================================
// get_dword_this_10_251C0
// FO: 0x00024540 | RVA: 0x00025140 | VA: 0x00425140 | address: VERIFIED
// 1.1.0 FO: 0x000245C0 | RVA: 0x000251C0 | VA: 0x004251C0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
int get_dword_this_10_251C0(uint32_t *this)
{
  return *(this + 4);
}

//======================================================================
// string_cstr_25150
// FO: 0x00024550 | RVA: 0x00025150 | VA: 0x00425150 | address: VERIFIED
// 1.1.0 FO: 0x000245D0 | RVA: 0x000251D0 | VA: 0x004251D0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
uint32_t *string_cstr_25150(uint32_t *this)
{
  uint32_t *result;

  result = this;
  if ( *(this + 5) >= 0x10u )
    return (uint32_t *)*this;
  return result;
}

//======================================================================
// std::wstring::_Xlen
// FO: 0x00024560 | RVA: 0x00025160 | VA: 0x00425160 | address: VERIFIED
// 1.1.0 FO: 0x000245E0 | RVA: 0x000251E0 | VA: 0x004251E0 | code: same
// called by: nobody found
//======================================================================
void std::wstring::_Xlen()
{
  std::_Xlength_error("string too long");
}

//======================================================================
// std::wstring::_Xran
// FO: 0x00024570 | RVA: 0x00025170 | VA: 0x00425170 | address: VERIFIED
// 1.1.0 FO: 0x000245F0 | RVA: 0x000251F0 | VA: 0x004251F0 | code: same
// called by: nobody found
//======================================================================
void std::wstring::_Xran()
{
  std::_Xout_of_range("invalid string position");
}

//======================================================================
// allocate_bytes_25180
// FO: 0x00024580 | RVA: 0x00025180 | VA: 0x00425180 | address: VERIFIED
// 1.1.0 FO: 0x00024600 | RVA: 0x00025200 | VA: 0x00425200 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __stdcall
//======================================================================
void *allocate_bytes_25180(size_t Size, int a2)
{
  void *result;
  uint32_t pExceptionObject[2];

  result = (void *)Size;
  if ( Size )
  {
    result = malloc(Size);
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
// stdext_exception_ctor_251D0
// FO: 0x000245D0 | RVA: 0x000251D0 | VA: 0x004251D0 | address: VERIFIED
// 1.1.0 FO: 0x00024650 | RVA: 0x00025250 | VA: 0x00425250 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
uint32_t *stdext_exception_ctor_251D0(uint32_t *this, int a2)
{
  uint32_t *result;

  result = this;
  *this = &stdext::exception::`vftable';
  this[1] = *(uint32_t *)(a2 + 4);
  return result;
}

//======================================================================
// stdext_exception_ctor_25200
// FO: 0x00024600 | RVA: 0x00025200 | VA: 0x00425200 | address: VERIFIED
// 1.1.0 FO: 0x00024680 | RVA: 0x00025280 | VA: 0x00425280 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
uint32_t *stdext_exception_ctor_25200(uint32_t *this, int a2)
{
  uint32_t *result;

  result = this;
  *this = &stdext::exception::`vftable';
  this[1] = *(uint32_t *)(a2 + 4);
  *this = &stdext::bad_alloc::`vftable';
  return result;
}

//======================================================================
// get_dword_this_14_252B0
// FO: 0x00024630 | RVA: 0x00025230 | VA: 0x00425230 | address: VERIFIED
// 1.1.0 FO: 0x000246B0 | RVA: 0x000252B0 | VA: 0x004252B0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
int get_dword_this_14_252B0(uint32_t *this)
{
  return *(this + 5);
}

//======================================================================
// return_0_25250
// FO: 0x00024650 | RVA: 0x00025250 | VA: 0x00425250 | address: VERIFIED
// 1.1.0 FO: 0x000246D0 | RVA: 0x000252D0 | VA: 0x004252D0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
// call: __stdcall
//======================================================================
char return_0_25250(int a1)
{
  return 0;
}

//======================================================================
// ParseFileHeader
// FO: 0x00024690 | RVA: 0x00025290 | VA: 0x00425290 | address: VERIFIED
// 1.1.0 FO: 0x00024710 | RVA: 0x00025310 | VA: 0x00425310 | code: same
// called by: cQlocLocalisedText::a_4263F0
// call: __thiscall
//======================================================================
char ParseFileHeader(char *this)
{
  char v1;
  char v3;
  char v4;
  char v5;
  char v6;
  char v7;
  char v8;
  char v9;
  char v10;
  char v11;
  int v12;
  char v13;
  char v14;
  char v15;
  int i;
  int v17;
  char v18;
  char v19;
  uint8_t *v20;
  char v21;
  int v22;
  char v23;
  uint8_t *v24;
  char v25;
  int v26;
  char v27;

  v1 = 0;
  v27 = 0;
  if ( *(uint32_t *)this != 0x54434944 )
  {
    v27 = 1;
    if ( *(uint32_t *)this != 0x44494354 )
      return 0;
    v3 = *(this + 4);
    *(this + 4) = *(this + 7);
    v4 = *(this + 6);
    *(this + 7) = v3;
    v5 = *(this + 5);
    *(this + 5) = v4;
    v1 = 1;
    *(this + 6) = v5;
  }
  if ( *((uint32_t *)this + 1) != 0x1000 )
    return 0;
  if ( v1 )
  {
    v6 = *(this + 8);
    *(this + 8) = *(this + 0xB);
    v7 = *(this + 0xA);
    *(this + 0xB) = v6;
    v8 = *(this + 9);
    *(this + 9) = v7;
    *(this + 0xA) = v8;
    v9 = *(this + 0xC);
    *(this + 0xC) = *(this + 0xF);
    v10 = *(this + 0xE);
    *(this + 0xF) = v9;
    v11 = *(this + 0xD);
    *(this + 0xD) = v10;
    *(this + 0xE) = v11;
  }
  v12 = *((uint32_t *)this + 3);
  if ( v12 )
    *((uint32_t *)this + 3) = this + v12 + 0xD;
  if ( v1 )
  {
    v13 = *(this + 0x10);
    *(this + 0x10) = *(this + 0x13);
    v14 = *(this + 0x12);
    *(this + 0x13) = v13;
    v15 = *(this + 0x11);
    *(this + 0x11) = v14;
    *(this + 0x12) = v15;
  }
  for ( i = 0; i < *((uint32_t *)this + 4); ++i )
  {
    if ( v1 )
    {
      v17 = *((uint32_t *)this + 3);
      v18 = *(uint8_t *)(v17 + 8 * i + 3);
      v19 = *(uint8_t *)(v17 + 8 * i);
      v20 = (uint8_t *)(8 * i + v17);
      *v20 = v18;
      v21 = v20[2];
      v20[3] = v19;
      v20[2] = v20[1];
      v20[1] = v21;
      v22 = *((uint32_t *)this + 3);
      v23 = *(uint8_t *)(8 * i + v22 + 7);
      v24 = (uint8_t *)(8 * i + v22 + 4);
      LOBYTE(v22) = *v24;
      *v24 = v23;
      v25 = v24[2];
      v24[3] = v22;
      v24[2] = v24[1];
      v1 = v27;
      v24[1] = v25;
    }
    v26 = *((uint32_t *)this + 3);
    if ( *(uint32_t *)(v26 + 8 * i + 4) )
      *(uint32_t *)(v26 + 8 * i + 4) += v26 + 8 * i + 5;
  }
  return 1;
}

//======================================================================
// free_pBlock
// FO: 0x00024830 | RVA: 0x00025430 | VA: 0x00425430 | address: VERIFIED
// 1.1.0 FO: 0x000248B0 | RVA: 0x000254B0 | VA: 0x004254B0 | code: same
// called by: WinMain, call_free_pBlock_251F30, call_free_pBlock_252980
// call: __thiscall
//======================================================================
void free_pBlock(void **this)
{
  if ( *this )
    *this = 0;
  if ( *(this + 1) )
  {
    free(*(this + 1));
    *(this + 1) = 0;
  }
  pBlock = 0;
}

//======================================================================
// cQlocLocalisedText::a_4254F0
// FO: 0x00024870 | RVA: 0x00025470 | VA: 0x00425470 | address: LIKELY
// 1.1.0 FO: 0x000248F0 | RVA: 0x000254F0 | VA: 0x004254F0 | code: changed
// 1.0.6 code: src_106/Hap/cQlocText.cpp
// called by: KeyboardRemapHandler, Menu_ProcessInput, MessageDisplay::move, SceExecKariEvent, SceMesSet, brightness_menu, cCard::cardMesSet, cCard::cardMesSet_0 (+10 more)
// call: __thiscall
//======================================================================
uint8_t *cQlocLocalisedText::a_4254F0(cQlocLocalisedText *this, uint8_t *a2)
{
  uint8_t *result;
  uint32_t calculateCRC32Ret;
  char *ptr;
  int v6;
  int v7;
  uint32_t *v8;
  uint32_t *i;

  if ( !this->ptr_0 )
    return a2;
  calculateCRC32Ret = CalculateCRC32(a2, *((uint32_t *)this->ptr_0 + 2));
  ptr = this->ptr_0;
  if ( calculateCRC32Ret == 0x55D57D9F )
    return a2;
  v6 = *((uint32_t *)ptr + 4);
  v7 = 0;
  if ( v6 <= 0 )
    return a2;
  v8 = (uint32_t *)*((uint32_t *)ptr + 3);
  for ( i = v8; *i != calculateCRC32Ret; i += 2 )
  {
    if ( ++v7 >= v6 )
      return a2;
  }
  result = (uint8_t *)v8[2 * v7 + 1];
  if ( !result || !*result )
    return a2;
  return result;
}

//======================================================================
// sub_25500
// FO: 0x000248C0 | RVA: 0x000254C0 | VA: 0x004254C0 | address: VERIFIED
// 1.1.0 FO: 0x00024980 | RVA: 0x00025580 | VA: 0x00425580 | code: same
// name: UNKNOWN
// called by: nobody found
// call: __thiscall
//======================================================================
uint32_t *sub_25500(uint8_t *this, uint32_t *a2)
{
  int v2;

  v2 = *(uint32_t *)(*(uint32_t *)this + 4);
  if ( (*(this + v2 + 0xC) & 6) != 0 )
  {
    *a2 = std::_BADOFF;
    a2[1] = 0xFFFFFFFF;
    a2[2] = 0;
    a2[3] = 0;
    a2[4] = 0;
    return a2;
  }
  else
  {
    (*(void (__thiscall **)(uint32_t, uint32_t *, uint32_t, uint32_t, int, int))(**(uint32_t **)(this + v2 + 0x38) + 0x28))(
      *(uint32_t *)(this + v2 + 0x38),
      a2,
      0,
      0,
      1,
      1);
    return a2;
  }
}

//======================================================================
// string_cstr_25570
// FO: 0x00024930 | RVA: 0x00025530 | VA: 0x00425530 | address: VERIFIED
// 1.1.0 FO: 0x000249F0 | RVA: 0x000255F0 | VA: 0x004255F0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
uint32_t *string_cstr_25570(uint32_t *this)
{
  uint32_t *result;

  result = this;
  if ( *(this + 5) >= 0x10u )
    return (uint32_t *)*this;
  return result;
}

//======================================================================
// THIS_PTR_ADDR_25600
// FO: 0x00024940 | RVA: 0x00025540 | VA: 0x00425540 | address: VERIFIED
// 1.1.0 FO: 0x00024A00 | RVA: 0x00025600 | VA: 0x00425600 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void *THIS_PTR_ADDR_25600(void *this, int a2)
{
  return this;
}

//======================================================================
// sub_255C0
// FO: 0x00024980 | RVA: 0x00025580 | VA: 0x00425580 | address: VERIFIED
// 1.1.0 FO: 0x00024A40 | RVA: 0x00025640 | VA: 0x00425640 | code: same
// name: UNKNOWN
// called by: nobody found
// call: __fastcall
//======================================================================
bool sub_255C0(uint32_t *a1, int a2, uint32_t a3)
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
// std::wstring::erase
// FO: 0x000249D0 | RVA: 0x000255D0 | VA: 0x004255D0 | address: VERIFIED
// 1.1.0 FO: 0x00024A90 | RVA: 0x00025690 | VA: 0x00425690 | code: same
// called by: std::wstring::assign
// call: __thiscall
//======================================================================
uint32_t *std::wstring::erase(uint32_t *this, uint32_t a2, uint32_t a3)
{
  uint32_t v4;
  uint32_t v5;
  uint32_t v6;
  uint32_t v7;
  uint32_t *v8;
  uint32_t *v9;
  uint32_t v10;
  bool flag;

  v4 = *(this + 4);
  if ( v4 < a2 )
    std::_Xout_of_range("invalid string position");
  v5 = a3;
  v6 = v4 - a2;
  if ( v6 < a3 )
    v5 = v6;
  if ( v5 )
  {
    v7 = *(this + 5);
    if ( v7 < 0x10 )
      v8 = this;
    else
      v8 = (uint32_t *)*this;
    if ( v7 < 0x10 )
      v9 = this;
    else
      v9 = (uint32_t *)*this;
    memmove((char *)v9 + a2, (char *)v8 + a2 + v5, v6 - v5);
    v10 = *(this + 4) - v5;
    flag = *(this + 5) < 0x10u;
    *(this + 4) = v10;
    if ( !flag )
    {
      *(uint8_t *)(*this + v10) = 0;
      return this;
    }
    *((uint8_t *)this + v10) = 0;
  }
  return this;
}

//======================================================================
// return_0x7FFFFFFE_256C0
// FO: 0x00024A80 | RVA: 0x00025680 | VA: 0x00425680 | address: VERIFIED
// 1.1.0 FO: 0x00024B40 | RVA: 0x00025740 | VA: 0x00425740 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int return_0x7FFFFFFE_256C0()
{
  return 0x7FFFFFFE;
}

//======================================================================
// ios_clear_throw_256D0
// FO: 0x00024A90 | RVA: 0x00025690 | VA: 0x00425690 | address: VERIFIED
// 1.1.0 FO: 0x00024B50 | RVA: 0x00025750 | VA: 0x00425750 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: cQlocLocalisedText::a_4263F0
// call: __thiscall
//======================================================================
uint8_t *ios_clear_throw_256D0(uint8_t *this, int a2, int a3, int a4)
{
  int v5;
  int v6;
  int v7;
  uint32_t *v8;
  char v9;
  int v10;
  int v11;
  void **iostreamCategoryRet;
  int64_t v14;
  void **v15;
  const char *v16;
  int v17;
  void **v18;

  v5 = *(uint32_t *)(*(uint32_t *)this + 4);
  if ( (this[v5 + 0xC] & 6) == 0 )
  {
    (*(void (__thiscall **)(uint32_t, int64_t *, int, int, int, int))(**(uint32_t **)&this[v5 + 0x38] + 0x28))(
      *(uint32_t *)&this[v5 + 0x38],
      &v14,
      a2,
      a3,
      a4,
      1);
    if ( (void **)((char *)v15 + v14) == (void **)(std::_BADOFF | 0xFFFFFFFF00000000uLL) )
    {
      v6 = *(uint32_t *)(*(uint32_t *)this + 4);
      v7 = *(uint32_t *)&this[v6 + 0xC];
      v8 = &this[v6];
      v9 = v7 | 2;
      if ( !v8[0xE] )
        v9 |= 4u;
      v10 = v9 & 0x17;
      v8[3] = v10;
      v11 = v10 & v8[4];
      if ( v11 )
      {
        if ( (v11 & 4) != 0 )
        {
          iostreamCategoryRet = std::iostream_category();
          v16 = "ios_base::badbit set";
        }
        else if ( (v11 & 2) != 0 )
        {
          iostreamCategoryRet = std::iostream_category();
          v16 = "ios_base::failbit set";
        }
        else
        {
          iostreamCategoryRet = std::iostream_category();
          v16 = "ios_base::eofbit set";
        }
        v17 = 1;
        v18 = iostreamCategoryRet;
        v15 = &std::ios_base::failure::`vftable';
        stdext::exception::_Raise(&v15);
      }
    }
  }
  return this;
}

//======================================================================
// sub_257D0
// FO: 0x00024B90 | RVA: 0x00025790 | VA: 0x00425790 | address: VERIFIED
// 1.1.0 FO: 0x00024C50 | RVA: 0x00025850 | VA: 0x00425850 | code: same
// name: UNKNOWN
// called by: nobody found
// call: __thiscall
//======================================================================
void sub_257D0(void **this, char a2, size_t Size)
{
  void *Block2;

  if ( a2 && (uint32_t)*(this + 5) >= 0x10 )
  {
    Block2 = *this;
    if ( Size )
      memcpy(this, Block2, Size);
    free(Block2);
  }
  *(this + 4) = (void *)Size;
  *(this + 5) = (void *)0xF;
  *((uint8_t *)this + Size) = 0;
}

//======================================================================
// std::wstring::_Copy
// FO: 0x00024BF0 | RVA: 0x000257F0 | VA: 0x004257F0 | address: VERIFIED
// 1.1.0 FO: 0x00024CB0 | RVA: 0x000258B0 | VA: 0x004258B0 | code: same
// called by: std::string::append, std::string::insert, std::wstring::_Grow, std::wstring::assign
// call: __thiscall
//======================================================================
void std::wstring::_Copy(const void **this, uint32_t a2, size_t Size)
{
  uint32_t v3;
  const void **v4;
  uint32_t v5;
  uint32_t v6;
  void *v7;
  void *mallocRet;
  size_t Size2;
  const void *v10;
  uint32_t pExceptionObject[2];

  v3 = a2 | 0xF;
  v4 = this;
  if ( (a2 | 0xF) <= 0x7FFFFFFE )
  {
    v5 = (uint32_t)*(this + 5);
    v6 = v5 >> 1;
    if ( v5 >> 1 > v3 / 3 )
    {
      v3 = v6 + v5;
      if ( v5 > 0x7FFFFFFE - v6 )
        v3 = 0x7FFFFFFE;
    }
  }
  else
  {
    v3 = a2;
  }
  if ( v3 == 0xFFFFFFFF )
  {
    v7 = 0;
  }
  else
  {
    mallocRet = malloc(v3 + 1);
    if ( !mallocRet )
    {
      pExceptionObject[1] = "bad allocation";
      pExceptionObject[0] = &stdext::bad_alloc::`vftable';
      _CxxThrowException(pExceptionObject, (_ThrowInfo *)&_TI2_AVbad_alloc_stdext__);
    }
    v7 = mallocRet;
  }
  Size2 = Size;
  if ( Size )
  {
    if ( (uint32_t)v4[5] < 0x10 )
      v10 = v4;
    else
      v10 = *v4;
    memcpy(v7, v10, Size);
    Size2 = Size;
  }
  if ( (uint32_t)v4[5] >= 0x10 )
  {
    free((void *)*v4);
    Size2 = Size;
  }
  *(uint8_t *)v4 = 0;
  *v4 = v7;
  v4[5] = (const void *)v3;
  v4[4] = (const void *)Size2;
  if ( v3 >= 0x10 )
    v4 = (const void **)v7;
  *((uint8_t *)v4 + Size2) = 0;
}

//======================================================================
// StringBuffer_Clear
// FO: 0x00024D00 | RVA: 0x00025900 | VA: 0x00425900 | address: VERIFIED
// 1.1.0 FO: 0x00024DC0 | RVA: 0x000259C0 | VA: 0x004259C0 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: MessageDisplay::move, keyboard_remap_menu
// call: __thiscall
//======================================================================
void StringBuffer_Clear(int this)
{
  if ( *(uint32_t *)(this + 0x14) >= 0x10u )
    free(*(void **)this);
  *(uint32_t *)(this + 0x14) = 0xF;
  *(uint32_t *)(this + 0x10) = 0;
  *(uint8_t *)this = 0;
}

//======================================================================
// std::wstring::_Grow
// FO: 0x00024D30 | RVA: 0x00025930 | VA: 0x00425930 | address: VERIFIED
// 1.1.0 FO: 0x00024DF0 | RVA: 0x000259F0 | VA: 0x004259F0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
BOOL std::wstring::_Grow(size_t *this, size_t a2, char a3)
{
  uint32_t v3;
  size_t *v4;
  uint32_t v5;
  size_t v7;
  void *Block2;

  v3 = a2;
  v4 = this;
  if ( a2 > 0x7FFFFFFE )
    std::_Xlength_error("string too long");
  v5 = *(this + 5);
  if ( v5 >= a2 )
  {
    if ( a3 && a2 < 0x10 )
    {
      v7 = *(this + 4);
      if ( a2 < v7 )
        v7 = a2;
      if ( v5 >= 0x10 )
      {
        Block2 = (void *)*this;
        if ( v7 )
          memcpy(this, Block2, v7);
        free(Block2);
        v3 = a2;
      }
      v4[4] = v7;
      v4[5] = 0xF;
      *((uint8_t *)v4 + v7) = 0;
      return v3 != 0;
    }
    else
    {
      if ( !a2 )
      {
        *(this + 4) = 0;
        if ( v5 >= 0x10 )
          v4 = (size_t *)*this;
        *(uint8_t *)v4 = 0;
      }
      return a2 != 0;
    }
  }
  else
  {
    std::wstring::_Copy((const void **)this, a2, *(this + 4));
    return a2 != 0;
  }
}

//======================================================================
// std::string::insert
// FO: 0x00024E10 | RVA: 0x00025A10 | VA: 0x00425A10 | address: VERIFIED
// 1.1.0 FO: 0x00024ED0 | RVA: 0x00025AD0 | VA: 0x00425AD0 | code: same
// called by: cQlocLocalisedText::a_4263F0, call_std_string_insert_25E90, uses_std_string_append_std_string_insert_262F0
// call: __thiscall
//======================================================================
const void **std::string::insert(const void **this, size_t Off, const void **a3, size_t a4, size_t Size)
{
  size_t Mysize;
  const void *v7;
  size_t v8;
  size_t v9;
  uint32_t v10;
  uint32_t v11;
  uint32_t v12;
  const void **v13;
  const void **v15;
  const void **v16;
  uint32_t v17;
  uint32_t v18;
  const void **v19;
  const void **v20;
  bool flag;
  const void *Sizea;

  Mysize = (size_t)*(this + 4);
  if ( Mysize < Off || (v7 = a3[4], (uint32_t)v7 < a4) )
    std::_Xout_of_range("invalid string position");
  v8 = Size;
  v9 = (size_t)v7 - a4;
  if ( v9 < Size )
    v8 = v9;
  if ( 0xFFFFFFFF - Mysize <= v8 )
    std::_Xlength_error("string too long");
  if ( !v8 )
    return this;
  v10 = Mysize + v8;
  Sizea = (const void *)(Mysize + v8);
  if ( Mysize + v8 > 0x7FFFFFFE )
    std::_Xlength_error("string too long");
  v11 = (uint32_t)*(this + 5);
  if ( v11 < v10 )
  {
    std::wstring::_Copy(this, Mysize + v8, Mysize);
    if ( v10 )
    {
LABEL_12:
      v12 = (uint32_t)*(this + 5);
      if ( v12 < 0x10 )
        v13 = this;
      else
        v13 = (const void **)*this;
      if ( v12 < 0x10 )
        v15 = this;
      else
        v15 = (const void **)*this;
      memmove((char *)v15 + Off + v8, (char *)v13 + Off, (size_t)*(this + 4) - Off);
      v16 = a3;
      if ( this == a3 )
      {
        v17 = a4 + v8;
        if ( Off >= a4 )
          v17 = a4;
        v18 = (uint32_t)*(this + 5);
        if ( v18 < 0x10 )
          v19 = this;
        else
          v19 = (const void **)*this;
        if ( v18 < 0x10 )
          memmove((char *)this + Off, (char *)v19 + v17, v8);
        else
          memmove((char *)*this + Off, (char *)v19 + v17, v8);
      }
      else
      {
        if ( (uint32_t)a3[5] >= 0x10 )
          v16 = (const void **)*a3;
        if ( (uint32_t)*(this + 5) < 0x10 )
          v20 = this;
        else
          v20 = (const void **)*this;
        memcpy((char *)v20 + Off, (char *)v16 + a4, v8);
      }
      flag = (uint32_t)*(this + 5) < 0x10;
      *(this + 4) = Sizea;
      if ( !flag )
      {
        *((uint8_t *)Sizea + (uint32_t)*this) = 0;
        return this;
      }
      *((uint8_t *)Sizea + (uint32_t)this) = 0;
    }
    return this;
  }
  if ( v10 )
    goto LABEL_12;
  *(this + 4) = 0;
  if ( v11 < 0x10 )
    *(uint8_t *)this = 0;
  else
    *(uint8_t *)*this = 0;
  return this;
}

//======================================================================
// std::string::append
// FO: 0x00024FF0 | RVA: 0x00025BF0 | VA: 0x00425BF0 | address: VERIFIED
// 1.1.0 FO: 0x000250B0 | RVA: 0x00025CB0 | VA: 0x00425CB0 | code: same
// call: __thiscall
//======================================================================
const void **std::string::append(const void **this, uint32_t *a2, uint32_t a3, size_t Size)
{
  uint32_t *v4;
  uint32_t v5;
  size_t v7;
  size_t v8;
  size_t Size2;
  const void *v10;
  uint32_t v11;
  uint32_t *v12;
  const void **v14;
  bool flag;

  v4 = a2;
  v5 = a2[4];
  if ( v5 < a3 )
    std::_Xout_of_range("invalid string position");
  v7 = Size;
  v8 = v5 - a3;
  if ( v8 < Size )
    v7 = v8;
  Size2 = (size_t)*(this + 4);
  if ( 0xFFFFFFFF - Size2 <= v7 )
    std::_Xlength_error("string too long");
  if ( !v7 )
    return this;
  v10 = (const void *)(Size2 + v7);
  if ( Size2 + v7 > 0x7FFFFFFE )
    std::_Xlength_error("string too long");
  v11 = (uint32_t)*(this + 5);
  if ( v11 < (uint32_t)v10 )
  {
    std::wstring::_Copy(this, Size2 + v7, Size2);
    v4 = a2;
    if ( v10 )
    {
LABEL_12:
      if ( v4[5] < 0x10u )
        v12 = v4;
      else
        v12 = (uint32_t *)*v4;
      if ( (uint32_t)*(this + 5) < 0x10 )
        v14 = this;
      else
        v14 = (const void **)*this;
      memcpy((char *)*(this + 4) + (uint32_t)v14, (char *)v12 + a3, v7);
      flag = (uint32_t)*(this + 5) < 0x10;
      *(this + 4) = v10;
      if ( !flag )
      {
        *((uint8_t *)v10 + (uint32_t)*this) = 0;
        return this;
      }
      *((uint8_t *)v10 + (uint32_t)this) = 0;
    }
    return this;
  }
  if ( v10 )
    goto LABEL_12;
  *(this + 4) = 0;
  if ( v11 < 0x10 )
    *(uint8_t *)this = 0;
  else
    *(uint8_t *)*this = 0;
  return this;
}

//======================================================================
// std::wstring::assign
// FO: 0x00025120 | RVA: 0x00025D20 | VA: 0x00425D20 | address: VERIFIED
// 1.1.0 FO: 0x000251E0 | RVA: 0x00025DE0 | VA: 0x00425DE0 | code: same
// call: __thiscall
//======================================================================
const void **std::wstring::assign(const void **this, const void **a2, uint32_t a3, char *a4)
{
  const void **v5;
  char *v6;
  char *v7;
  uint32_t v9;
  const void **v10;
  bool flag;

  v5 = a2;
  v6 = (char *)a2[4];
  if ( (uint32_t)v6 < a3 )
    std::_Xout_of_range("invalid string position");
  v7 = &v6[-a3];
  if ( a4 < v7 )
    v7 = a4;
  if ( this == a2 )
  {
    std::wstring::erase(this, (uint32_t)&v7[a3], 0xFFFFFFFF);
    std::wstring::erase(this, 0, a3);
    return this;
  }
  if ( (uint32_t)v7 > 0x7FFFFFFE )
    std::_Xlength_error("string too long");
  v9 = (uint32_t)*(this + 5);
  if ( v9 < (uint32_t)v7 )
  {
    std::wstring::_Copy(this, (uint32_t)v7, (size_t)*(this + 4));
    v5 = a2;
    if ( !v7 )
      return this;
LABEL_11:
    if ( (uint32_t)v5[5] >= 0x10 )
      v5 = (const void **)*v5;
    if ( (uint32_t)*(this + 5) < 0x10 )
      v10 = this;
    else
      v10 = (const void **)*this;
    memcpy(v10, (char *)v5 + a3, (size_t)v7);
    flag = (uint32_t)*(this + 5) < 0x10;
    *(this + 4) = v7;
    if ( !flag )
    {
      v7[(uint32_t)*this] = 0;
      return this;
    }
    v7[(uint32_t)this] = 0;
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
// call_std_string_insert_25E90
// FO: 0x00025250 | RVA: 0x00025E50 | VA: 0x00425E50 | address: VERIFIED
// 1.1.0 FO: 0x00025310 | RVA: 0x00025F10 | VA: 0x00425F10 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
const void **call_std_string_insert_25E90(const void **this, size_t Off, const void **a3)
{
  return std::string::insert(this, Off, a3, 0, 0xFFFFFFFF);
}

//======================================================================
// call_std_wstring_assign_25EB0
// FO: 0x00025270 | RVA: 0x00025E70 | VA: 0x00425E70 | address: VERIFIED
// 1.1.0 FO: 0x00025330 | RVA: 0x00025F30 | VA: 0x00425F30 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
const void **call_std_wstring_assign_25EB0(const void **this, void **a2)
{
  return std::wstring::assign(this, (const void **)a2, 0, (char *)0xFFFFFFFF);
}

//======================================================================
// ReadFromStream
// FO: 0x00025290 | RVA: 0x00025E90 | VA: 0x00425E90 | address: VERIFIED
// 1.1.0 FO: 0x00025350 | RVA: 0x00025F50 | VA: 0x00425F50 | code: same
// called by: cQlocLocalisedText::a_4263F0
// call: __thiscall
//======================================================================
uint32_t *ReadFromStream(uint32_t *this, int a2, int64_t a3)
{
  int v4;
  int v5;
  int64_t v6;
  uint32_t *v7;
  int v8;
  int v9;
  int v10;
  void **iostreamCategoryRet;
  int v12;
  void **v14;
  const char *v15;
  int v16;
  void **v17;
  int v18;

  *(this + 2) = 0;
  *(this + 3) = 0;
  v4 = *(uint32_t *)((char *)this + *(uint32_t *)(*this + 4) + 0x38);
  v18 = 0;
  if ( v4 )
    (*(void (__thiscall **)(int))(*(uint32_t *)v4 + 4))(v4);
  if ( CheckStreamState(this, 1) )
  {
    v5 = *(uint32_t *)((char *)this + *(uint32_t *)(*this + 4) + 0x38);
    v6 = ((int64_t (__thiscall *)(int, int, uint32_t, uint32_t))*(uint32_t *)(*(uint32_t *)v5 + 0x20))(v5, a2, a3, HIDWORD(a3));
    *((uint64_t *)this + 1) += v6;
    if ( v6 != a3 )
      v18 = 3;
  }
  v7 = (uint32_t *)((char *)this + *(uint32_t *)(*this + 4));
  if ( v18 )
  {
    v8 = v18 | v7[3];
    if ( !v7[0xE] )
      LOBYTE(v8) = v8 | 4;
    v9 = v8 & 0x17;
    v7[3] = v9;
    v10 = v9 & v7[4];
    if ( v10 )
    {
      if ( (v10 & 4) != 0 )
      {
        iostreamCategoryRet = std::iostream_category();
        v15 = "ios_base::badbit set";
      }
      else if ( (v10 & 2) != 0 )
      {
        iostreamCategoryRet = std::iostream_category();
        v15 = "ios_base::failbit set";
      }
      else
      {
        iostreamCategoryRet = std::iostream_category();
        v15 = "ios_base::eofbit set";
      }
      v16 = 1;
      v17 = iostreamCategoryRet;
      v14 = &std::ios_base::failure::`vftable';
      stdext::exception::_Raise(&v14);
    }
  }
  v12 = *(uint32_t *)((char *)this + *(uint32_t *)(*this + 4) + 0x38);
  if ( v12 )
    (*(void (__thiscall **)(int))(*(uint32_t *)v12 + 8))(v12);
  return this;
}

//======================================================================
// call_std_string_append_26010
// FO: 0x000253D0 | RVA: 0x00025FD0 | VA: 0x00425FD0 | address: VERIFIED
// 1.1.0 FO: 0x00025490 | RVA: 0x00026090 | VA: 0x00426090 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
const void **call_std_string_append_26010(const void **this, uint32_t *a2)
{
  return std::string::append(this, a2, 0, 0xFFFFFFFF);
}

//======================================================================
// std::wstring::assign
// FO: 0x000253F0 | RVA: 0x00025FF0 | VA: 0x00425FF0 | address: VERIFIED
// 1.1.0 FO: 0x000254B0 | RVA: 0x000260B0 | VA: 0x004260B0 | code: same
// call: __thiscall
//======================================================================
const void **std::wstring::assign(uint32_t *this, uint8_t *Src, size_t Size)
{
  uint32_t v4;
  uint32_t *v5;
  uint32_t *v6;
  size_t v8;
  uint32_t *v9;
  bool flag;

  if ( Src )
  {
    v4 = *(this + 5);
    v5 = v4 < 0x10 ? this : (uint32_t *)*this;
    if ( Src >= (uint8_t *)v5 )
    {
      v6 = v4 < 0x10 ? this : (uint32_t *)*this;
      if ( (char *)v6 + *(this + 4) > Src )
      {
        if ( v4 < 0x10 )
          return std::wstring::assign((const void **)this, (const void **)this, Src - (uint8_t *)this, (char *)Size);
        else
          return std::wstring::assign(
                   (const void **)this,
                   (const void **)this,
                   (uint32_t)&Src[-*this],
                   (char *)Size);
      }
    }
  }
  if ( Size > 0x7FFFFFFE )
    std::_Xlength_error("string too long");
  v8 = *(this + 5);
  if ( v8 < Size )
  {
    std::wstring::_Copy((const void **)this, Size, *(this + 4));
    if ( !Size )
      return (const void **)this;
LABEL_17:
    if ( *(this + 5) < 0x10u )
      v9 = this;
    else
      v9 = (uint32_t *)*this;
    memcpy(v9, Src, Size);
    flag = *(this + 5) < 0x10u;
    *(this + 4) = Size;
    if ( !flag )
    {
      *(uint8_t *)(*this + Size) = 0;
      return (const void **)this;
    }
    *((uint8_t *)this + Size) = 0;
    return (const void **)this;
  }
  if ( Size )
    goto LABEL_17;
  *(this + 4) = 0;
  if ( v8 < 0x10 )
    *(uint8_t *)this = 0;
  else
    *(uint8_t *)*this = 0;
  return (const void **)this;
}

//======================================================================
// call_std_wstring_assign_26170
// FO: 0x00025530 | RVA: 0x00026130 | VA: 0x00426130 | address: VERIFIED
// 1.1.0 FO: 0x000255F0 | RVA: 0x000261F0 | VA: 0x004261F0 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
const void **call_std_wstring_assign_26170(const void **this, void **a2)
{
  return std::wstring::assign(this, (const void **)a2, 0, (char *)0xFFFFFFFF);
}

//======================================================================
// call_std_string_append_26190
// FO: 0x00025550 | RVA: 0x00026150 | VA: 0x00426150 | address: VERIFIED
// 1.1.0 FO: 0x00025610 | RVA: 0x00026210 | VA: 0x00426210 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
const void **call_std_string_append_26190(const void **this, uint32_t *a2)
{
  return std::string::append(this, a2, 0, 0xFFFFFFFF);
}

//======================================================================
// uses_std_wstring_assign_strlen_261B0
// FO: 0x00025570 | RVA: 0x00026170 | VA: 0x00426170 | address: VERIFIED
// 1.1.0 FO: 0x00025630 | RVA: 0x00026230 | VA: 0x00426230 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
const void **uses_std_wstring_assign_strlen_261B0(uint32_t *this, wchar_t *Src)
{
  return std::wstring::assign(this, Src, strlen((const char *)Src));
}

//======================================================================
// String_MoveAssign
// FO: 0x000255A0 | RVA: 0x000261A0 | VA: 0x004261A0 | address: VERIFIED
// 1.1.0 FO: 0x00025660 | RVA: 0x00026260 | VA: 0x00426260 | code: changed
// 1.0.6 code: src_106/Hap/cQlocText.cpp
// called by: CopyStringStructArray, cQlocLocalisedText::a_4263F0, call_String_MoveAssign_262C0, call_String_MoveAssign_29C7A0, call_String_MoveAssign_29FCB0, std::vector::push_back, uses_std_string_append_std_string_insert_262F0
// call: __thiscall
//======================================================================
void **String_MoveAssign(void **pDestString, void **pSrcString)
{
  if ( pDestString != pSrcString )
  {
    if ( (uint32_t)pDestString[5] >= 0x10 )
      free(*pDestString);
    pDestString[5] = (void *)0xF;
    pDestString[4] = 0;
    *(uint8_t *)pDestString = 0;
    if ( (uint32_t)pSrcString[5] >= 0x10 )
    {
      *pDestString = *pSrcString;
      *pSrcString = 0;
    }
    else
    {
      memmove(pDestString, pSrcString, (size_t)pSrcString[4] + 1);
    }
    pDestString[4] = pSrcString[4];
    pDestString[5] = pSrcString[5];
    pSrcString[4] = 0;
    pSrcString[5] = 0;
  }
  return pDestString;
}

//======================================================================
// uses_std_wstring_assign_strlen_26270
// FO: 0x00025640 | RVA: 0x00026240 | VA: 0x00426240 | address: VERIFIED
// 1.1.0 FO: 0x000256F0 | RVA: 0x000262F0 | VA: 0x004262F0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: MessageDisplay::move, keyboard_remap_menu
// call: __thiscall
//======================================================================
uint32_t *uses_std_wstring_assign_strlen_26270(uint32_t *this, wchar_t *Src)
{
  this[5] = 0xF;
  this[4] = 0;
  *(uint8_t *)this = 0;
  std::wstring::assign(this, Src, strlen((const char *)Src));
  return this;
}

//======================================================================
// call_String_MoveAssign_262C0
// FO: 0x00025690 | RVA: 0x00026290 | VA: 0x00426290 | address: VERIFIED
// 1.1.0 FO: 0x00025740 | RVA: 0x00026340 | VA: 0x00426340 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
void **call_String_MoveAssign_262C0(void **this, void **Src)
{
  this[5] = (void *)0xF;
  this[4] = 0;
  *(uint8_t *)this = 0;
  String_MoveAssign(this, Src);
  return this;
}

//======================================================================
// uses_std_string_append_std_string_insert_262F0
// FO: 0x000256C0 | RVA: 0x000262C0 | VA: 0x004262C0 | address: VERIFIED
// 1.1.0 FO: 0x00025770 | RVA: 0x00026370 | VA: 0x00426370 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void **uses_std_string_append_std_string_insert_262F0(void **pDestString, int a2, const void **a3)
{
  char *v3;
  uint8_t *v4;
  void **pSrcString;

  v3 = *(char **)(a2 + 0x10);
  v4 = a3[4];
  if ( (uint32_t)v4 <= *(uint32_t *)(a2 + 0x14) - (int)v3 || (uint8_t *)a3[5] - v4 < (uint32_t)v3 )
    pSrcString = (void **)std::string::append((const void **)a2, a3, 0, 0xFFFFFFFF);
  else
    pSrcString = (void **)std::string::insert(a3, 0, (const void **)a2, 0, 0xFFFFFFFF);
  pDestString[5] = (void *)0xF;
  pDestString[4] = 0;
  *(uint8_t *)pDestString = 0;
  String_MoveAssign(pDestString, pSrcString);
  return pDestString;
}

//======================================================================
// cQlocLocalisedText::a_4263F0
// FO: 0x00025740 | RVA: 0x00026340 | VA: 0x00426340 | address: VERIFIED
// 1.1.0 FO: 0x000257F0 | RVA: 0x000263F0 | VA: 0x004263F0 | code: changed
// 1.0.6 code: src_106/Hap/cQlocText.cpp
// called by: KeyboardRemapHandler, Menu_ProcessInput, brightness_menu, cCard::cardMesSet, cCard::cardMesSet_0, cQlocLeaderboards::a_9E8ED0, cQlocLocalisedText::create, controllerMenu_createTexts_34E280 (+7 more)
// call: __thiscall
//======================================================================
char cQlocLocalisedText::a_4263F0(cQlocLocalisedText *this, void *a2)
{
  uint8_t language;
  int v4;
  wchar_t *v5;
  void **pSrcString;
  void **pSrcString2;
  char *v8;
  int v10;
  int v11;
  int v12;
  void *v13;
  void *mallocRet;
  cQlocLocalisedText *qlocLocalisedText;
  void *v16[7];
  uint32_t v17[26];
  int *v18[18];
  wchar_t *Ptr[9];
  void *Src;
  cQlocLocalisedText *qlocLocalisedText2;
  void *v22[4];
  uint32_t v23;
  uint32_t v24;
  void *v25[4];
  uint32_t v26;
  uint32_t v27;
  void *v28[4];
  uint32_t v29;
  uint32_t v30;
  void *Block[4];
  int v32;
  uint32_t v33;
  void *v34[7];
  void *pBlock;
  uint32_t v36[3];
  uint32_t v37;
  uint32_t v38;

  Src = a2;
  language = pSys->language_8;
  qlocLocalisedText2 = this;
  if ( language )
  {
    switch ( language )
    {
      case 2:
        v4 = 1;
        break;
      case 4:
        v4 = 2;
        break;
      case 8:
        v4 = 3;
        break;
      case 3:
        v4 = 4;
        break;
      case 5:
        v4 = 5;
        break;
      case 6:
        v4 = 7;
        break;
      default:
        v4 = language != 7 ? 1 : 8;
        break;
    }
  }
  else
  {
    v4 = 6;
  }
  if ( this->ptr_0 )
    this->ptr_0 = 0;
  if ( this->ptr_4 )
  {
    free(this->ptr_4);
    this->ptr_4 = 0;
  }
  v34[5] = (void *)0xF;
  v34[4] = 0;
  LOBYTE(v34[0]) = 0;
  std::wstring::assign(v34, Src, strlen((const char *)Src));
  Ptr[0] = (wchar_t *)"BRP";
  Ptr[1] = (wchar_t *)"ENGLISH";
  Ptr[2] = (wchar_t *)"FRENCH";
  Ptr[3] = (wchar_t *)"ITALIAN";
  Ptr[4] = (wchar_t *)"GERMAN";
  Ptr[5] = (wchar_t *)"SPANISH";
  Ptr[6] = (wchar_t *)"JAPANESE";
  Ptr[7] = (wchar_t *)"CHINESE_T";
  Ptr[8] = (wchar_t *)"CHINESE_S";
  v24 = 0xF;
  v23 = 0;
  LOBYTE(v22[0]) = 0;
  std::wstring::assign(v22, "_WIN32.dct", 0xAu);
  v5 = Ptr[v4];
  v30 = 0xF;
  v29 = 0;
  LOBYTE(v28[0]) = 0;
  std::wstring::assign(v28, v5, strlen((const char *)v5));
  v27 = 0xF;
  v26 = 0;
  LOBYTE(v25[0]) = 0;
  std::wstring::assign(v25, "BIO4\\text\\", 0xAu);
  if ( v29 <= v27 - v26 || v30 - v29 < v26 )
    pSrcString = (void **)std::string::append((const void **)v25, v28, 0, 0xFFFFFFFF);
  else
    pSrcString = (void **)std::string::insert((const void **)v28, 0, (const void **)v25, 0, 0xFFFFFFFF);
  v38 = 0xF;
  v37 = 0;
  LOBYTE(pBlock) = 0;
  String_MoveAssign(&pBlock, pSrcString);
  if ( v23 <= v38 - v37 || v24 - v23 < v37 )
    pSrcString2 = (void **)std::string::append((const void **)&pBlock, v22, 0, 0xFFFFFFFF);
  else
    pSrcString2 = (void **)std::string::insert((const void **)v22, 0, (const void **)&pBlock, 0, 0xFFFFFFFF);
  v33 = 0xF;
  v32 = 0;
  LOBYTE(Block[0]) = 0;
  String_MoveAssign(Block, pSrcString2);
  std::string::append((const void **)v34, Block, 0, 0xFFFFFFFF);
  if ( v33 >= 0x10 )
    free(Block[0]);
  v33 = 0xF;
  v32 = 0;
  LOBYTE(Block[0]) = 0;
  if ( v38 >= 0x10 )
    free(pBlock);
  v38 = 0xF;
  v37 = 0;
  LOBYTE(pBlock) = 0;
  if ( v27 >= 0x10 )
    free(v25[0]);
  v27 = 0xF;
  v26 = 0;
  LOBYTE(v25[0]) = 0;
  if ( v30 >= 0x10 )
    free(v28[0]);
  v30 = 0xF;
  v29 = 0;
  LOBYTE(v28[0]) = 0;
  if ( v24 >= 0x10 )
    free(v22[0]);
  std::ifstream::ifstream(v17, 1);
  v8 = (char *)v34[0];
  if ( v34[5] < (void *)0x10 )
    v8 = (char *)v34;
  OpenFileStream((char *)v17, v8, 0x21, 0x40);
  if ( !v17[0x19] )
  {
    qmemcpy(v16, v34, sizeof(v16));
    printf("ERROR: Missing localization database (%s)!");
    std::ifstream::~ifstream<char,std::char_traits<char>>(v18);
    v18[0] = (int *)&std::ios_base::`vftable';
    std::ios_base::_Ios_base_dtor(v18);
    if ( v34[5] >= (void *)0x10 )
      free(v34[0]);
    return 0;
  }
  Stream_Seek_And_Handle_Errors(v17, 0, 0, 2);
  v10 = *(uint32_t *)(v17[0] + 4);
  if ( (*((uint8_t *)&v17[3] + v10) & 6) != 0 )
  {
    v12 = std::_BADOFF;
    v36[1] = 0xFFFFFFFF;
    v11 = 0;
    v37 = 0;
  }
  else
  {
    (*(void (__thiscall **)(uint32_t, uint32_t *, uint32_t, uint32_t, int, int))(**(uint32_t **)((char *)&v17[0xE] + v10) + 0x28))(
      *(uint32_t *)((char *)&v17[0xE] + v10),
      v36,
      0,
      0,
      1,
      1);
    v11 = v36[2];
    v12 = v36[0];
  }
  v13 = (void *)(v12 + v11);
  Stream_Seek_And_Handle_Errors(v17, 0, 0, 0);
  if ( v13 )
  {
    mallocRet = malloc((size_t)v13);
    qlocLocalisedText = qlocLocalisedText2;
    v16[5] = v13;
    v16[4] = 0;
    v16[3] = mallocRet;
    qlocLocalisedText2->ptr_4 = (char *)mallocRet;
    memset(v16[3], (int)v16[4], (size_t)v16[5]);
    ReadFromStream(v17, (int)qlocLocalisedText->ptr_4, (uint32_t)v13);
    qlocLocalisedText->ptr_0 = qlocLocalisedText->ptr_4;
  }
  else
  {
    qlocLocalisedText = qlocLocalisedText2;
  }
  Close_File_Stream_Handle_Errors((char *)v17);
  if ( !qlocLocalisedText->ptr_0 )
  {
    std::ifstream::~ifstream<char,std::char_traits<char>>(v18);
    v18[0] = (int *)&std::ios_base::`vftable';
    std::ios_base::_Ios_base_dtor(v18);
    if ( v34[5] < (void *)0x10 )
      return 0;
    goto LABEL_52;
  }
  if ( !ParseFileHeader(qlocLocalisedText->ptr_0) )
  {
    if ( qlocLocalisedText->ptr_0 )
      qlocLocalisedText->ptr_0 = 0;
    if ( qlocLocalisedText->ptr_4 )
    {
      free(qlocLocalisedText->ptr_4);
      qlocLocalisedText->ptr_4 = 0;
    }
    std::ifstream::~ifstream<char,std::char_traits<char>>(v18);
    v18[0] = (int *)&std::ios_base::`vftable';
    std::ios_base::_Ios_base_dtor(v18);
    if ( v34[5] < (void *)0x10 )
      return 0;
LABEL_52:
    free(v34[0]);
    return 0;
  }
  std::ifstream::~ifstream<char,std::char_traits<char>>(v18);
  v18[0] = (int *)&std::ios_base::`vftable';
  std::ios_base::_Ios_base_dtor(v18);
  if ( v34[5] >= (void *)0x10 )
    free(v34[0]);
  return 1;
}

//======================================================================
// timer_postDecDelta_269B0
// FO: 0x00025DB0 | RVA: 0x000269B0 | VA: 0x004269B0 | address: VERIFIED
// 1.1.0 FO: 0x00025E80 | RVA: 0x00026A80 | VA: 0x00426A80 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
uint32_t *timer_postDecDelta_269B0(float *this, uint32_t *a2, int a3)
{
  double v3;

  v3 = *this;
  *a2 = *(uint32_t *)this;
  *this = v3 - pG->deltaTime_70;
  return a2;
}

//======================================================================
// cUnit::cUnit
// FO: 0x00025E50 | RVA: 0x00026A50 | VA: 0x00426A50 | address: VERIFIED
// 1.1.0 FO: 0x00025F20 | RVA: 0x00026B20 | VA: 0x00426B20 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cUnit::cUnit(cUnit *this)
{
  this->be_flag_4 &= 0xFFFFF9FE;
  this->__vftable = &cUnit::`vftable';
}

//======================================================================
// sub_26A90
// FO: 0x00025E90 | RVA: 0x00026A90 | VA: 0x00426A90 | address: VERIFIED
// 1.1.0 FO: 0x00025F60 | RVA: 0x00026B60 | VA: 0x00426B60 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
void *sub_26A90(uint32_t a1, void *a2)
{
  return a2;
}

//======================================================================
// fabsf
// FO: 0x00025EB0 | RVA: 0x00026AB0 | VA: 0x00426AB0 | address: VERIFIED
// 1.1.0 FO: 0x00025F80 | RVA: 0x00026B80 | VA: 0x00426B80 | code: same
// called by: At_poly_line_ck, Obj09HitCheck, RouteCkToEm, RouteCkToPos, SubLadderClimbCk, cSubChar::analyze, cSubChar::checkAnotherRoute, cSubChar::moveHide (+94 more)
//======================================================================
float fabsf(float a1)
{
  double v1;

  v1 = a1;
  if ( a1 < 0.0 )
    return -v1;
  return v1;
}

//======================================================================
// cUnit::cUnit_0
// FO: 0x00025EE0 | RVA: 0x00026AE0 | VA: 0x00426AE0 | address: VERIFIED
// 1.1.0 FO: 0x00025FB0 | RVA: 0x00026BB0 | VA: 0x00426BB0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cUnit::cUnit_0(cUnit *this)
{
  this->be_flag_4 &= 0xFFFFF9FE;
  this->__vftable = &cUnit::`vftable';
}

//======================================================================
// cAtariInfo::off
// FO: 0x00025F00 | RVA: 0x00026B00 | VA: 0x00426B00 | address: VERIFIED
// 1.1.0 FO: 0x00025FD0 | RVA: 0x00026BD0 | VA: 0x00426BD0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cAtariInfo::off(cAtariInfo *this)
{
  this->m_flag_1A &= ~(SAT_SCA_ENABLE|SAT_OBA_ENABLE);
}

//======================================================================
// cEm::setTarget1_mb
// FO: 0x00025F10 | RVA: 0x00026B10 | VA: 0x00426B10 | address: VERIFIED
// 1.1.0 FO: 0x00025FE0 | RVA: 0x00026BE0 | VA: 0x00426BE0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cEm::setTarget1_mb(cEm *this, uint8_t pno, float x, float y, float z)
{
  this->target_offset1_3F8.x = x;
  this->target_parts1_404 = pno;
  this->target_offset1_3F8.y = y;
  this->target_offset1_3F8.z = z;
}

//======================================================================
// cQlocMessageText::renderTextWithBounds
// FO: 0x002A7650 | RVA: 0x002A8250 | VA: 0x006A8250 | address: LIKELY
// 1.1.0 FO: 0x002A7BD0 | RVA: 0x002A87D0 | VA: 0x006A87D0 | code: changed
// 1.0.6 code: src_106/Hap/cQlocText.cpp
// called by: KeyboardRemapHandler, Menu_ProcessInput, RenderCenteredMessageText, RenderCenteredText, RenderMessageText, RenderQlocText, RenderTextMessage, Render_Text_With_Position_Calc (+12 more)
//======================================================================
// 渲染文本并返回边界框 - 支持多语言和字符缩放
float *__thiscall cQlocMessageText::renderTextWithBounds(
        _DWORD *pRenderer,
        float *pBounds,
        char *pTextString,
        float posX,
        float posY,
        uint32_t textColor,
        float textScale)
{
  uint8_t currentLang; // al
  _DWORD *pRendererCopy; // edi
  int *pCurrentChar; // esi
  uint8_t language_8; // al
  __int16 glyphId; // di
  bool isEastAsian; // al
  double charWidth; // st7
  uint8_t v14; // al
  double scaledWidth; // st7
  int currentX; // esi
  double v18; // st7
  MSG_QUE msgQueue; // [esp+8h] [ebp-1Ch] BYREF
  int v20; // [esp+18h] [ebp-Ch]
  _DWORD *v21; // [esp+1Ch] [ebp-8h]
  int currentPosX; // [esp+20h] [ebp-4h]

  currentLang = pSys->language_8;               // 获取当前系统语言设置
  pRendererCopy = pRenderer;
  v21 = pRenderer;
  if ( !currentLang || currentLang == 6 || currentLang == 7 )// 检查是否为东亚语言 (0=日文, 6=韩文, 7=中文)
    textScale = textScale * 2.200000047683716;  // 东亚语言字体缩放 2.2倍
  msgQueue.color_8 = textColor;                 // 初始化消息队列结构体
  msgQueue.pos_X_0 = (int)posX;
  msgQueue.pos_Y_2 = (int)posY;
  msgQueue.m_p_font_C = (MessageFont *)MessageControl::getFont(&cMesCtrl, 0);// 获取字体对象
  LODWORD(posY) = msgQueue.m_p_font_C->m_char_w_D8;
  currentPosX = (int)((double)SLODWORD(posY) * textScale);
  msgQueue.width_6 = currentPosX;
  LODWORD(posY) = msgQueue.m_p_font_C->m_char_h_D9;
  currentPosX = (int)((double)SLODWORD(posY) * textScale);
  msgQueue.height_7 = currentPosX;
  LODWORD(posY) = msgQueue.m_p_font_C->m_char_h_D9;
  currentPosX = (unsigned __int16)msgQueue.pos_X_0;
  v20 = (int)(textScale * (double)SLODWORD(posY));
  msgQueue.height_7 = v20;
  pCurrentChar = (int *)std::string::construct(&pTextString);// 开始逐字符解析文本字符串
  if ( pCurrentChar )
  {
    while ( 1 )
    {
      if ( pCurrentChar == (int *)((char *)&loc_DFF5D + 2) )
      {
        language_8 = pSys->language_8;          // 处理换行符字符
        glyphId = 0;
        isEastAsian = !language_8 || language_8 == 6 || language_8 == 7;
        LODWORD(posY) = isEastAsian ? 0x1C : 0x40;
        charWidth = (double)SLODWORD(posY);
      }
      else
      {
        glyphId = InitMultiLanguageText(pRendererCopy, pCurrentChar, 0);// 转换字符为字形ID
        if ( glyphId )
        {                                       // 检查是否为特殊字符 (>=0xE0020)
          if ( (unsigned int)pCurrentChar >= 0xE0020 )
          {
            v14 = pSys->language_8;
            if ( !v14 || v14 == 6 || v14 == 7 )
            {
              scaledWidth = textScale * 28.0;   // 东亚语言特殊字符宽度设为28.0
              goto LABEL_24;
            }
          }
          LODWORD(posY) = MessageFont::getSize(
                            msgQueue.m_p_font_C,
                            glyphId,
                            (int8_t *)&posX + 3,
                            (int8_t *)&textColor + 3);// 获取字符的实际尺寸
          charWidth = (double)SLODWORD(posY);
        }
        else
        {
          charWidth = (double)dword_80CDA0;
        }
      }
      scaledWidth = charWidth * textScale;
LABEL_24:
      currentX = currentPosX;
      msgQueue.width_6 = (int)scaledWidth;
      msgQueue.glyphId_4 = glyphId;
      msgQueue.pos_X_0 = currentPosX;
      j_messageTrans_draw(&msgQueue);         // 渲染当前字符到屏幕
      LODWORD(posY) = msgQueue.m_p_font_C->m_char_h_D9;
      currentPosX = (unsigned __int16)(int)scaledWidth + currentX;// 更新下一个字符的X坐标
      v20 = (int)((double)SLODWORD(posY) * textScale);
      msgQueue.height_7 = v20;
      pCurrentChar = (int *)std::string::construct(&pTextString);
      if ( !pCurrentChar )
        break;
      pRendererCopy = v21;
    }
  }
  LODWORD(textScale) = msgQueue.pos_X_0 + msgQueue.width_6;
  v18 = (double)SLODWORD(textScale);
  LODWORD(textScale) = msgQueue.pos_Y_2 + msgQueue.height_7;
  *pBounds = v18;                               // 返回边界框宽度和高度
  pBounds[1] = (float)SLODWORD(textScale);
  return pBounds;
}
/* Orphan comments:
计算渲染文本的边界框
*/

//======================================================================
// cQlocMessageText::cQlocMessageText
// FO: 0x002A78C0 | RVA: 0x002A84C0 | VA: 0x006A84C0 | address: VERIFIED
// 1.1.0 FO: 0x002A7EB0 | RVA: 0x002A8AB0 | VA: 0x006A8AB0 | code: changed
// 1.0.6 code: src_106/Hap/cQlocText.cpp
// called by: KeyboardRemapHandler, MessageDisplay::move, OptionScreen::init, SceExecKariEvent, SceMesSet, brightness_menu, cCard::cardMesSet, cCard::cardMesSet_0 (+13 more)
// call: __thiscall
//======================================================================
cQlocMessageText *cQlocMessageText::cQlocMessageText(cQlocMessageText *this)
{
  int v2;
  uint32_t *v3;
  uint8_t language;

  this->field_0 = 0.0;
  this->field_4 = 0;
  this->field_8 = 0;
  this->field_178 = 0.0;
  this->field_10 = 0;
  this->field_14 = 0;
  this->field_18 = 0;
  this->field_20 = 0;
  this->field_24 = 0;
  this->field_28 = 0;
  this->field_30 = 0;
  this->field_34 = 0;
  this->field_38 = 0;
  this->field_40 = 0;
  this->field_44 = 0;
  this->field_48 = 0;
  this->field_50 = 0;
  this->field_54 = 0;
  this->field_58 = 0;
  this->field_60 = 0;
  this->field_64 = 0;
  this->field_68 = 0;
  this->field_70 = 0;
  this->field_74 = 0;
  this->field_78 = 0;
  ConstructRedBlackTree(this->innerStruct_180);
  ConstructRedBlackTree(this->innerStruct_190);
  this->vectorStructBegin_1A0[0] = 0;
  this->vectorStructBegin_1A0[1] = 0;
  this->vectorStructBegin_1A0[2] = 0;
  v2 = 0;
  v3 = this->field_B0;
  do
  {
    *v3 = 0;
    this->field_F0[v2++] = 0;
    ++v3;
  }
  while ( v2 < 0x10 );
  this->field_17C = 8.0;
  this->field_A4 = 0xFFFFFFFF;
  this->field_160 = 0;
  this->field_170 = 0;
  this->field_88 = 0xFFFFFFFF;
  this->field_90 = 0xFEFEFEFF;
  this->field_8C = 0xFEFEFE80;
  this->colorMaybe_94 = 0x202020FF;
  this->colorMaybe_98 = 0x811A1AFF;
  this->field_178 = 0.0;
  this->field_168 = 0;
  language = pSys->language_8;
  if ( !language || language == 6 || (dword_80CDA0 = 0x10, language == 7) )
    dword_80CDA0 = 0xE;
  return this;
}

