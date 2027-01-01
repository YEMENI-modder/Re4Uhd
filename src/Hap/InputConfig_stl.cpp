// Hap/InputConfig_stl.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 297 | FO 0x0028D580 .. 0x00293F90

#include "bio4.h"

//======================================================================
// new
// FO: 0x0028D580 | RVA: 0x0028E180 | VA: 0x0068E180 | address: VERIFIED
// 1.1.0 FO: 0x0028D800 | RVA: 0x0028E400 | VA: 0x0068E400 | code: same
//======================================================================
void *__cdecl operator new(unsigned int a1, void *a2)
{
  return a2;
}

//======================================================================
// std::char_traits::compare
// FO: 0x0028D590 | RVA: 0x0028E190 | VA: 0x0068E190 | address: VERIFIED
// 1.1.0 FO: 0x0028D810 | RVA: 0x0028E410 | VA: 0x0068E410 | code: same
// called by: Erase_Tree_Node_By_String_Key, uses_memchr_36BD10, uses_std__Xout_of_range_28F480
//======================================================================
int __cdecl std::char_traits<char>::compare(unsigned __int8 *a1, unsigned __int8 *a2, unsigned int a3)
{
  unsigned int v5; // esi
  int v6; // eax

  v5 = a3;
  if ( a3 < 4 )
  {
LABEL_4:
    if ( !v5 )
      return 0;
  }
  else
  {
    while ( *(_DWORD *)a1 == *(_DWORD *)a2 )
    {
      v5 -= 4;
      a2 += 4;
      a1 += 4;
      if ( v5 < 4 )
        goto LABEL_4;
    }
  }
  v6 = *a1 - *a2;
  if ( v6 )
    return (v6 >> 0x1F) | 1;
  if ( v5 <= 1 )
    return 0;
  v6 = a1[1] - a2[1];
  if ( v6 )
    return (v6 >> 0x1F) | 1;
  if ( v5 <= 2 )
    return 0;
  v6 = a1[2] - a2[2];
  if ( v6 )
    return (v6 >> 0x1F) | 1;
  if ( v5 > 3 )
  {
    v6 = a1[3] - a2[3];
    return (v6 >> 0x1F) | 1;
  }
  return 0;
}

//======================================================================
// get_dword_this_2100_28E4B0
// FO: 0x0028D630 | RVA: 0x0028E230 | VA: 0x0068E230 | address: VERIFIED
// 1.1.0 FO: 0x0028D8B0 | RVA: 0x0028E4B0 | VA: 0x0068E4B0 | code: same
// called by: nobody found
//======================================================================
int __thiscall get_dword_this_2100_28E4B0(_DWORD *this)
{
  return *(this + 0x840);
}

//======================================================================
// set_byte_E2286B_28E240
// FO: 0x0028D640 | RVA: 0x0028E240 | VA: 0x0068E240 | address: VERIFIED
// 1.1.0 FO: 0x0028D8C0 | RVA: 0x0028E4C0 | VA: 0x0068E4C0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
char __cdecl set_byte_E2286B_28E240(char a1)
{
  byte_E2286B = a1;
  return a1;
}
// E2286B: using guessed type char byte_E2286B;

//======================================================================
// ptr_add_28E250
// FO: 0x0028D650 | RVA: 0x0028E250 | VA: 0x0068E250 | address: VERIFIED
// 1.1.0 FO: 0x0028D8D0 | RVA: 0x0028E4D0 | VA: 0x0068E4D0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
char *__thiscall ptr_add_28E250(char *this)
{
  return this + 8;
}

//======================================================================
// wrap_malloc_28E260
// FO: 0x0028D660 | RVA: 0x0028E260 | VA: 0x0068E260 | address: VERIFIED
// 1.1.0 FO: 0x0028D8E0 | RVA: 0x0028E4E0 | VA: 0x0068E4E0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void *__cdecl wrap_malloc_28E260(size_t Size)
{
  return malloc(Size);
}

//======================================================================
// allocator_deallocate_28E270
// FO: 0x0028D670 | RVA: 0x0028E270 | VA: 0x0068E270 | address: VERIFIED
// 1.1.0 FO: 0x0028D8F0 | RVA: 0x0028E4F0 | VA: 0x0068E4F0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void __cdecl allocator_deallocate_28E270(void *Block)
{
  free(Block);
}

//======================================================================
// THIS_PTR_ADDR_28E500
// FO: 0x0028D680 | RVA: 0x0028E280 | VA: 0x0068E280 | address: VERIFIED
// 1.1.0 FO: 0x0028D900 | RVA: 0x0028E500 | VA: 0x0068E500 | code: same
// called by: PadRead
//======================================================================
void *__thiscall THIS_PTR_ADDR_28E500(void *this)
{
  return this;
}

//======================================================================
// ptr_add_28E290
// FO: 0x0028D690 | RVA: 0x0028E290 | VA: 0x0068E290 | address: VERIFIED
// 1.1.0 FO: 0x0028D910 | RVA: 0x0028E510 | VA: 0x0068E510 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
char *__thiscall ptr_add_28E290(char *this)
{
  return this + 0x70;
}

//======================================================================
// ptr_add_28E2A0
// FO: 0x0028D6A0 | RVA: 0x0028E2A0 | VA: 0x0068E2A0 | address: VERIFIED
// 1.1.0 FO: 0x0028D920 | RVA: 0x0028E520 | VA: 0x0068E520 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
char *__thiscall ptr_add_28E2A0(char *this)
{
  return this + 0x10;
}

//======================================================================
// cEm_GetElement
// FO: 0x0028D6B0 | RVA: 0x0028E2B0 | VA: 0x0068E2B0 | address: VERIFIED
// 1.1.0 FO: 0x0028D930 | RVA: 0x0028E530 | VA: 0x0068E530 | code: same
// called by: PadRead
//======================================================================
char *__thiscall cEm_GetElement(char *pEmObject, unsigned __int8 elementIndex)
{
  if ( elementIndex > 4u )
    return 0;
  else
    return &pEmObject[0x10 * elementIndex + 0x30];
}

//======================================================================
// sub_28E2E0
// FO: 0x0028D6E0 | RVA: 0x0028E2E0 | VA: 0x0068E2E0 | address: VERIFIED
// 1.1.0 FO: 0x0028D960 | RVA: 0x0028E560 | VA: 0x0068E560 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
int __thiscall sub_28E2E0(_DWORD *this)
{
  int result; // eax

  result = *(this + 0xFFFFFFFE);
  *(_DWORD *)((char *)this + *(_DWORD *)(result + 4) - 8) = &std::ostream::`vftable';
  return result;
}
// 71EEA4: using guessed type void *std::ostream::`vftable';

//======================================================================
// field_get_0_28E300
// FO: 0x0028D700 | RVA: 0x0028E300 | VA: 0x0068E300 | address: VERIFIED
// 1.1.0 FO: 0x0028D980 | RVA: 0x0028E580 | VA: 0x0068E580 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
// Get first DWORD value from object (variant 2)
int __thiscall field_get_0_28E300(void *this)
{
  return *(_DWORD *)this;
}

//======================================================================
// sub_28E310
// FO: 0x0028D710 | RVA: 0x0028E310 | VA: 0x0068E310 | address: VERIFIED
// 1.1.0 FO: 0x0028D990 | RVA: 0x0028E590 | VA: 0x0068E590 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
_DWORD *__thiscall sub_28E310(_DWORD *this)
{
  _DWORD *result; // eax

  result = this;
  *this += 0x1C;
  return result;
}

//======================================================================
// call_std_ios_base__Ios_base_dtor_28E320
// FO: 0x0028D720 | RVA: 0x0028E320 | VA: 0x0068E320 | address: VERIFIED
// 1.1.0 FO: 0x0028D9A0 | RVA: 0x0028E5A0 | VA: 0x0068E5A0 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void __thiscall call_std_ios_base__Ios_base_dtor_28E320(int **this)
{
  *(int **)((char *)this + (*this)[1]) = (int *)&std::ostream::`vftable';
  *(this + 2) = (int *)&std::ios_base::`vftable';
  std::ios_base::_Ios_base_dtor(this + 2);
}
// 70F228: using guessed type void *std::ios_base::`vftable';
// 71EEA4: using guessed type void *std::ostream::`vftable';

//======================================================================
// vcall_0x24_28E350
// FO: 0x0028D750 | RVA: 0x0028E350 | VA: 0x0068E350 | address: VERIFIED
// 1.1.0 FO: 0x0028D9D0 | RVA: 0x0028E5D0 | VA: 0x0068E5D0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
// Virtual function call with 4 parameters at offset 0x24
int __thiscall vcall_0x24_28E350(void *this, int a2, int a3, int a4)
{
  return (*(int (__thiscall **)(void *, int, int, int))(*(_DWORD *)this + 0x24))(this, a2, a3, a4);
}

//======================================================================
// field_get_2_28E370
// FO: 0x0028D770 | RVA: 0x0028E370 | VA: 0x0068E370 | address: VERIFIED
// 1.1.0 FO: 0x0028D9F0 | RVA: 0x0028E5F0 | VA: 0x0068E5F0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int __thiscall field_get_2_28E370(_DWORD *this)
{
  return *(this + 2);
}

//======================================================================
// THIS_PTR_ADDR_28E600
// FO: 0x0028D780 | RVA: 0x0028E380 | VA: 0x0068E380 | address: VERIFIED
// 1.1.0 FO: 0x0028DA00 | RVA: 0x0028E600 | VA: 0x0068E600 | code: same
// called by: nobody found
//======================================================================
void *__thiscall THIS_PTR_ADDR_28E600(void *this)
{
  return this;
}

//======================================================================
// field_get_2_28E3A0
// FO: 0x0028D7A0 | RVA: 0x0028E3A0 | VA: 0x0068E3A0 | address: VERIFIED
// 1.1.0 FO: 0x0028DA20 | RVA: 0x0028E620 | VA: 0x0068E620 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int __thiscall field_get_2_28E3A0(_DWORD *this)
{
  return *(this + 2);
}

//======================================================================
// ptr_plus_0x15_28E3C0
// FO: 0x0028D7C0 | RVA: 0x0028E3C0 | VA: 0x0068E3C0 | address: VERIFIED
// 1.1.0 FO: 0x0028DA40 | RVA: 0x0028E640 | VA: 0x0068E640 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int __cdecl ptr_plus_0x15_28E3C0(int a1)
{
  return a1 + 0x15;
}

//======================================================================
// ptr_plus_4_28E3E0
// FO: 0x0028D7E0 | RVA: 0x0028E3E0 | VA: 0x0068E3E0 | address: VERIFIED
// 1.1.0 FO: 0x0028DA60 | RVA: 0x0028E660 | VA: 0x0068E660 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int __cdecl ptr_plus_4_28E3E0(int a1)
{
  return a1 + 4;
}

//======================================================================
// ptr_plus_8_28E3F0
// FO: 0x0028D7F0 | RVA: 0x0028E3F0 | VA: 0x0068E3F0 | address: VERIFIED
// 1.1.0 FO: 0x0028DA70 | RVA: 0x0028E670 | VA: 0x0068E670 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int __cdecl ptr_plus_8_28E3F0(int a1)
{
  return a1 + 8;
}

//======================================================================
// ptr_plus_0xC_28E400
// FO: 0x0028D800 | RVA: 0x0028E400 | VA: 0x0068E400 | address: VERIFIED
// 1.1.0 FO: 0x0028DA80 | RVA: 0x0028E680 | VA: 0x0068E680 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int __cdecl ptr_plus_0xC_28E400(int a1)
{
  return a1 + 0xC;
}

//======================================================================
// STLMapIterator_Erase_helper_28E410
// FO: 0x0028D810 | RVA: 0x0028E410 | VA: 0x0068E410 | address: VERIFIED
// 1.1.0 FO: 0x0028DA90 | RVA: 0x0028E690 | VA: 0x0068E690 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: STLMapIterator_Erase
//======================================================================
int __cdecl STLMapIterator_Erase_helper_28E410(int a1)
{
  int result; // eax
  int i; // ecx

  result = a1;
  for ( i = *(_DWORD *)(a1 + 8); !*(_BYTE *)(i + 0x15); i = *(_DWORD *)(i + 8) )
    result = i;
  return result;
}

//======================================================================
// FindTreeNodeNext
// FO: 0x0028D840 | RVA: 0x0028E440 | VA: 0x0068E440 | address: VERIFIED
// 1.1.0 FO: 0x0028DAC0 | RVA: 0x0028E6C0 | VA: 0x0068E6C0 | code: same
// called by: STLMapIterator_Erase
//======================================================================
_DWORD *__cdecl FindTreeNodeNext(_DWORD *a1)
{
  _DWORD *result; // eax
  int *v2; // ecx

  result = a1;
  v2 = (int *)*a1;
  if ( !*(_BYTE *)(*a1 + 0x15) )
  {
    do
    {
      result = v2;
      v2 = (int *)*v2;
    }
    while ( !*((_BYTE *)v2 + 0x15) );
  }
  return result;
}

//======================================================================
// compare_28E470
// FO: 0x0028D870 | RVA: 0x0028E470 | VA: 0x0068E470 | address: VERIFIED
// 1.1.0 FO: 0x0028DAF0 | RVA: 0x0028E6F0 | VA: 0x0068E6F0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
BOOL __stdcall compare_28E470(_DWORD *a1, _DWORD *a2)
{
  return *a1 < *a2;
}

//======================================================================
// THIS_PTR_ADDR_28E710
// FO: 0x0028D890 | RVA: 0x0028E490 | VA: 0x0068E490 | address: VERIFIED
// 1.1.0 FO: 0x0028DB10 | RVA: 0x0028E710 | VA: 0x0068E710 | code: same
// called by: nobody found
//======================================================================
void *__thiscall THIS_PTR_ADDR_28E710(void *this)
{
  return this;
}

//======================================================================
// allocator_deallocate_28E4B0
// FO: 0x0028D8B0 | RVA: 0x0028E4B0 | VA: 0x0068E4B0 | address: VERIFIED
// 1.1.0 FO: 0x0028DB30 | RVA: 0x0028E730 | VA: 0x0068E730 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void __stdcall allocator_deallocate_28E4B0(void *Block, int a2)
{
  free(Block);
}

//======================================================================
// THIS_PTR_ADDR_28E750
// FO: 0x0028D8D0 | RVA: 0x0028E4D0 | VA: 0x0068E4D0 | address: VERIFIED
// 1.1.0 FO: 0x0028DB50 | RVA: 0x0028E750 | VA: 0x0068E750 | code: same
// called by: nobody found
//======================================================================
void *__thiscall THIS_PTR_ADDR_28E750(void *this)
{
  return this;
}

//======================================================================
// ptr_plus_0xC_28E4F0
// FO: 0x0028D8F0 | RVA: 0x0028E4F0 | VA: 0x0068E4F0 | address: VERIFIED
// 1.1.0 FO: 0x0028DB70 | RVA: 0x0028E770 | VA: 0x0068E770 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int __thiscall ptr_plus_0xC_28E4F0(_DWORD *this)
{
  return *this + 0xC;
}

//======================================================================
// iterator_eq_28E500
// FO: 0x0028D900 | RVA: 0x0028E500 | VA: 0x0068E500 | address: VERIFIED
// 1.1.0 FO: 0x0028DB80 | RVA: 0x0028E780 | VA: 0x0068E780 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
bool __thiscall iterator_eq_28E500(_DWORD *this, _DWORD *a2)
{
  return *this == *a2;
}

//======================================================================
// get_first_dword
// FO: 0x0028D920 | RVA: 0x0028E520 | VA: 0x0068E520 | address: VERIFIED
// 1.1.0 FO: 0x0028DBA0 | RVA: 0x0028E7A0 | VA: 0x0068E7A0 | code: same
// called by: nobody found
//======================================================================
// Get first DWORD value from object
int __thiscall get_first_dword(void *object_ptr)
{
  return *(_DWORD *)object_ptr;
}

//======================================================================
// iterator_eq_28E530
// FO: 0x0028D930 | RVA: 0x0028E530 | VA: 0x0068E530 | address: VERIFIED
// 1.1.0 FO: 0x0028DBB0 | RVA: 0x0028E7B0 | VA: 0x0068E7B0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
bool __thiscall iterator_eq_28E530(_DWORD *this, _DWORD *a2)
{
  return *this == *a2;
}

//======================================================================
// field_get_0_28E550
// FO: 0x0028D950 | RVA: 0x0028E550 | VA: 0x0068E550 | address: VERIFIED
// 1.1.0 FO: 0x0028DBD0 | RVA: 0x0028E7D0 | VA: 0x0068E7D0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int __thiscall field_get_0_28E550(void *this)
{
  return *(_DWORD *)this;
}

//======================================================================
// compare_28E560
// FO: 0x0028D960 | RVA: 0x0028E560 | VA: 0x0068E560 | address: VERIFIED
// 1.1.0 FO: 0x0028DBE0 | RVA: 0x0028E7E0 | VA: 0x0068E7E0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
BOOL __thiscall compare_28E560(unsigned int *this, unsigned int a2)
{
  return a2 < *(this + 1) && *this <= a2;
}

//======================================================================
// THIS_PTR_ADDR_28E830
// FO: 0x0028D9B0 | RVA: 0x0028E5B0 | VA: 0x0068E5B0 | address: VERIFIED
// 1.1.0 FO: 0x0028DC30 | RVA: 0x0028E830 | VA: 0x0068E830 | code: same
// called by: nobody found
//======================================================================
void *__thiscall THIS_PTR_ADDR_28E830(void *this)
{
  return this;
}

//======================================================================
// THIS_PTR_ADDR_28E860
// FO: 0x0028D9E0 | RVA: 0x0028E5E0 | VA: 0x0068E5E0 | address: VERIFIED
// 1.1.0 FO: 0x0028DC60 | RVA: 0x0028E860 | VA: 0x0068E860 | code: same
// called by: nobody found
//======================================================================
void *__thiscall THIS_PTR_ADDR_28E860(void *this, int a2)
{
  return this;
}

//======================================================================
// allocator_deallocate_28E600
// FO: 0x0028DA00 | RVA: 0x0028E600 | VA: 0x0068E600 | address: VERIFIED
// 1.1.0 FO: 0x0028DC80 | RVA: 0x0028E880 | VA: 0x0068E880 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void __stdcall allocator_deallocate_28E600(void *Block, int a2)
{
  free(Block);
}

//======================================================================
// returnThis_28E620
// FO: 0x0028DA20 | RVA: 0x0028E620 | VA: 0x0068E620 | address: VERIFIED
// 1.1.0 FO: 0x0028DCA0 | RVA: 0x0028E8A0 | VA: 0x0068E8A0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void *__thiscall returnThis_28E620(void *this, int a2)
{
  return this;
}

//======================================================================
// ptr_plus_0x21_28E640
// FO: 0x0028DA40 | RVA: 0x0028E640 | VA: 0x0068E640 | address: VERIFIED
// 1.1.0 FO: 0x0028DCC0 | RVA: 0x0028E8C0 | VA: 0x0068E8C0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int __cdecl ptr_plus_0x21_28E640(int a1)
{
  return a1 + 0x21;
}

//======================================================================
// ptr_plus_4_28E660
// FO: 0x0028DA60 | RVA: 0x0028E660 | VA: 0x0068E660 | address: VERIFIED
// 1.1.0 FO: 0x0028DCE0 | RVA: 0x0028E8E0 | VA: 0x0068E8E0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int __cdecl ptr_plus_4_28E660(int a1)
{
  return a1 + 4;
}

//======================================================================
// ptr_plus_8_28E670
// FO: 0x0028DA70 | RVA: 0x0028E670 | VA: 0x0068E670 | address: VERIFIED
// 1.1.0 FO: 0x0028DCF0 | RVA: 0x0028E8F0 | VA: 0x0068E8F0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int __cdecl ptr_plus_8_28E670(int a1)
{
  return a1 + 8;
}

//======================================================================
// ptr_plus_0x10_28E680
// FO: 0x0028DA80 | RVA: 0x0028E680 | VA: 0x0068E680 | address: VERIFIED
// 1.1.0 FO: 0x0028DD00 | RVA: 0x0028E900 | VA: 0x0068E900 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int __cdecl ptr_plus_0x10_28E680(int a1)
{
  return a1 + 0x10;
}

//======================================================================
// THIS_PTR_ADDR_28E910
// FO: 0x0028DA90 | RVA: 0x0028E690 | VA: 0x0068E690 | address: VERIFIED
// 1.1.0 FO: 0x0028DD10 | RVA: 0x0028E910 | VA: 0x0068E910 | code: same
// called by: nobody found
//======================================================================
void *__thiscall THIS_PTR_ADDR_28E910(void *this, int a2)
{
  return this;
}

//======================================================================
// allocator_deallocate_28E6B0
// FO: 0x0028DAB0 | RVA: 0x0028E6B0 | VA: 0x0068E6B0 | address: VERIFIED
// 1.1.0 FO: 0x0028DD30 | RVA: 0x0028E930 | VA: 0x0068E930 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void __stdcall allocator_deallocate_28E6B0(void *Block, int a2)
{
  free(Block);
}

//======================================================================
// TreeIteratorNext
// FO: 0x0028DAD0 | RVA: 0x0028E6D0 | VA: 0x0068E6D0 | address: VERIFIED
// 1.1.0 FO: 0x0028DD50 | RVA: 0x0028E950 | VA: 0x0068E950 | code: same
// called by: ConfigInputINIWrite, STLMapIterator_Erase, call_TreeIteratorNext_28F470, call_TreeIteratorNext_28F940, call_TreeIteratorNext_28FE40, call_TreeIteratorNext_28FE50, std::_Tree::_Insert
//======================================================================
_DWORD *__thiscall TreeIteratorNext(_DWORD *this)
{
  _DWORD *result; // eax
  int v2; // edx
  int **v3; // ecx
  int *j; // edx
  int i; // edx

  result = this;
  v2 = *this;
  if ( !*(_BYTE *)(*this + 0x15) )
  {
    v3 = *(int ***)(v2 + 8);
    if ( *((_BYTE *)v3 + 0x15) )
    {
      for ( i = *(_DWORD *)(v2 + 4); !*(_BYTE *)(i + 0x15); i = *(_DWORD *)(i + 4) )
      {
        if ( *result != *(_DWORD *)(i + 8) )
          break;
        *result = i;
      }
      *result = i;
    }
    else
    {
      for ( j = *v3; !*((_BYTE *)j + 0x15); j = (int *)*j )
        v3 = (int **)j;
      *result = v3;
    }
  }
  return result;
}

//======================================================================
// ptr_plus_0x10_28E730
// FO: 0x0028DB30 | RVA: 0x0028E730 | VA: 0x0068E730 | address: VERIFIED
// 1.1.0 FO: 0x0028DDB0 | RVA: 0x0028E9B0 | VA: 0x0068E9B0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int __thiscall ptr_plus_0x10_28E730(_DWORD *this)
{
  return *this + 0x10;
}

//======================================================================
// sub_28E750
// FO: 0x0028DB50 | RVA: 0x0028E750 | VA: 0x0068E750 | address: VERIFIED
// 1.1.0 FO: 0x0028DDD0 | RVA: 0x0028E9D0 | VA: 0x0068E9D0 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
int __thiscall sub_28E750(_DWORD *this)
{
  return (*(this + 2) - *this) / 0x1C;
}

//======================================================================
// sub_28E780
// FO: 0x0028DB80 | RVA: 0x0028E780 | VA: 0x0068E780 | address: VERIFIED
// 1.1.0 FO: 0x0028DE00 | RVA: 0x0028EA00 | VA: 0x0068EA00 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
int __thiscall sub_28E780(_DWORD *this)
{
  return (*(this + 1) - *this) / 0x1C;
}

//======================================================================
// vector_Xlen_28E7B0
// FO: 0x0028DBB0 | RVA: 0x0028E7B0 | VA: 0x0068E7B0 | address: VERIFIED
// 1.1.0 FO: 0x0028DE30 | RVA: 0x0028EA30 | VA: 0x0068EA30 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void __noreturn vector_Xlen_28E7B0()
{
  std::_Xlength_error("vector<T> too long");
}
// 28EA30: using guessed type void __noreturn vector_Xlen_28E7B0();

//======================================================================
// THIS_PTR_ADDR_28EA40
// FO: 0x0028DBC0 | RVA: 0x0028E7C0 | VA: 0x0068E7C0 | address: VERIFIED
// 1.1.0 FO: 0x0028DE40 | RVA: 0x0028EA40 | VA: 0x0068EA40 | code: same
// called by: nobody found
//======================================================================
void *__thiscall THIS_PTR_ADDR_28EA40(void *this, int a2)
{
  return this;
}

//======================================================================
// sub_28E7D0
// FO: 0x0028DBD0 | RVA: 0x0028E7D0 | VA: 0x0068E7D0 | address: VERIFIED
// 1.1.0 FO: 0x0028DE50 | RVA: 0x0028EA50 | VA: 0x0068EA50 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
void __stdcall sub_28E7D0(_DWORD *a1, int a2)
{
  operator delete(a1);
}

//======================================================================
// field_set_0_28E7F0
// FO: 0x0028DBF0 | RVA: 0x0028E7F0 | VA: 0x0068E7F0 | address: VERIFIED
// 1.1.0 FO: 0x0028DE70 | RVA: 0x0028EA70 | VA: 0x0068EA70 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
_DWORD *__thiscall field_set_0_28E7F0(_DWORD *this, int a2, int a3)
{
  *this = a2;
  return this;
}

//======================================================================
// sub_28E820
// FO: 0x0028DC20 | RVA: 0x0028E820 | VA: 0x0068E820 | address: VERIFIED
// 1.1.0 FO: 0x0028DEA0 | RVA: 0x0028EAA0 | VA: 0x0068EAA0 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
_DWORD *__thiscall sub_28E820(_DWORD *this, int a2)
{
  int v3; // ecx

  *this = a2;
  v3 = *(_DWORD *)(*(_DWORD *)(*(_DWORD *)a2 + 4) + a2 + 0x38);
  if ( v3 )
    (*(void (__thiscall **)(int))(*(_DWORD *)v3 + 4))(v3);
  return this;
}

//======================================================================
// sub_28E850
// FO: 0x0028DC50 | RVA: 0x0028E850 | VA: 0x0068E850 | address: VERIFIED
// 1.1.0 FO: 0x0028DED0 | RVA: 0x0028EAD0 | VA: 0x0068EAD0 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
int __thiscall sub_28E850(void *this)
{
  int result; // eax

  result = *(_DWORD *)(*(_DWORD *)(**(_DWORD **)this + 4) + *(_DWORD *)this + 0x38);
  if ( result )
    return (*(int (__thiscall **)(int))(*(_DWORD *)result + 8))(result);
  return result;
}

//======================================================================
// _tolower
// FO: 0x0028DC70 | RVA: 0x0028E870 | VA: 0x0068E870 | address: VERIFIED
// 1.1.0 FO: 0x0028DEF0 | RVA: 0x0028EAF0 | VA: 0x0068EAF0 | code: same
// called by: nobody found
//======================================================================
int __cdecl _tolower(int C)
{
  return C + 0x20;
}

//======================================================================
// FindTreeRightmostNode
// FO: 0x0028DC80 | RVA: 0x0028E880 | VA: 0x0068E880 | address: VERIFIED
// 1.1.0 FO: 0x0028DF00 | RVA: 0x0028EB00 | VA: 0x0068EB00 | code: same
// called by: R_EraseTreeNode
//======================================================================
int __cdecl FindTreeRightmostNode(int a1)
{
  int result; // eax
  int currentNode; // ecx

  result = a1;
  for ( currentNode = *(_DWORD *)(a1 + 8); !*(_BYTE *)(currentNode + 0x21); currentNode = *(_DWORD *)(currentNode + 8) )
    result = currentNode;
  return result;
}

//======================================================================
// FindTreeMinNode
// FO: 0x0028DCB0 | RVA: 0x0028E8B0 | VA: 0x0068E8B0 | address: VERIFIED
// 1.1.0 FO: 0x0028DF30 | RVA: 0x0028EB30 | VA: 0x0068EB30 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: R_EraseTreeNode
//======================================================================
_DWORD *__cdecl FindTreeMinNode(_DWORD *a1)
{
  _DWORD *result; // eax
  int *v2; // ecx

  result = a1;
  v2 = (int *)*a1;
  if ( !*(_BYTE *)(*a1 + 0x21) )
  {
    do
    {
      result = v2;
      v2 = (int *)*v2;
    }
    while ( !*((_BYTE *)v2 + 0x21) );
  }
  return result;
}

//======================================================================
// allocate_28E8E0
// FO: 0x0028DCE0 | RVA: 0x0028E8E0 | VA: 0x0068E8E0 | address: VERIFIED
// 1.1.0 FO: 0x0028DF60 | RVA: 0x0028EB60 | VA: 0x0068EB60 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void *__stdcall allocate_28E8E0(void *a1, int a2)
{
  void *result; // eax
  _DWORD pExceptionObject[2]; // [esp+0h] [ebp-8h] BYREF

  result = a1;
  if ( a1 )
  {
    result = malloc(0x28 * (_DWORD)a1);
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
// allocate_28E940
// FO: 0x0028DD40 | RVA: 0x0028E940 | VA: 0x0068E940 | address: VERIFIED
// 1.1.0 FO: 0x0028DFC0 | RVA: 0x0028EBC0 | VA: 0x0068EBC0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void *__stdcall allocate_28E940(void *a1, int a2)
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
// _tolower_0
// FO: 0x0028DDA0 | RVA: 0x0028E9A0 | VA: 0x0068E9A0 | address: VERIFIED
// 1.1.0 FO: 0x0028E020 | RVA: 0x0028EC20 | VA: 0x0068EC20 | code: same
// called by: nobody found
//======================================================================
int __cdecl _tolower_0(int C)
{
  return C + 0x20;
}

//======================================================================
// sub_28E9B0
// FO: 0x0028DDB0 | RVA: 0x0028E9B0 | VA: 0x0068E9B0 | address: VERIFIED
// 1.1.0 FO: 0x0028E030 | RVA: 0x0028EC30 | VA: 0x0068EC30 | code: same
// name: UNKNOWN
// called by: EraseRedBlackTreeNode
//======================================================================
_DWORD *__cdecl sub_28E9B0(_DWORD *a1)
{
  _DWORD *result; // eax
  int *v2; // ecx

  result = a1;
  v2 = (int *)*a1;
  if ( !*(_BYTE *)(*a1 + 0x21) )
  {
    do
    {
      result = v2;
      v2 = (int *)*v2;
    }
    while ( !*((_BYTE *)v2 + 0x21) );
  }
  return result;
}

//======================================================================
// allocate_28E9E0
// FO: 0x0028DDE0 | RVA: 0x0028E9E0 | VA: 0x0068E9E0 | address: VERIFIED
// 1.1.0 FO: 0x0028E060 | RVA: 0x0028EC60 | VA: 0x0068EC60 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void *__stdcall allocate_28E9E0(void *a1, int a2)
{
  void *result; // eax
  _DWORD pExceptionObject[2]; // [esp+0h] [ebp-8h] BYREF

  result = a1;
  if ( a1 )
  {
    result = malloc(0x28 * (_DWORD)a1);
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
// field_set_0_28EA40
// FO: 0x0028DE40 | RVA: 0x0028EA40 | VA: 0x0068EA40 | address: VERIFIED
// 1.1.0 FO: 0x0028E0C0 | RVA: 0x0028ECC0 | VA: 0x0068ECC0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
_DWORD *__thiscall field_set_0_28EA40(_DWORD *this, int a2, int a3)
{
  *this = a2;
  return this;
}

//======================================================================
// field_set_0_28EA60
// FO: 0x0028DE60 | RVA: 0x0028EA60 | VA: 0x0068EA60 | address: VERIFIED
// 1.1.0 FO: 0x0028E0E0 | RVA: 0x0028ECE0 | VA: 0x0068ECE0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
_DWORD *__thiscall field_set_0_28EA60(_DWORD *this, int a2, int a3)
{
  *this = a2;
  return this;
}

//======================================================================
// return_0x9249249_28EA80
// FO: 0x0028DE80 | RVA: 0x0028EA80 | VA: 0x0068EA80 | address: VERIFIED
// 1.1.0 FO: 0x0028E100 | RVA: 0x0028ED00 | VA: 0x0068ED00 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int return_0x9249249_28EA80()
{
  return 0x9249249;
}

//======================================================================
// THIS_PTR_ADDR_28ED10
// FO: 0x0028DE90 | RVA: 0x0028EA90 | VA: 0x0068EA90 | address: VERIFIED
// 1.1.0 FO: 0x0028E110 | RVA: 0x0028ED10 | VA: 0x0068ED10 | code: same
// called by: nobody found
//======================================================================
void *__thiscall THIS_PTR_ADDR_28ED10(void *this, int a2)
{
  return this;
}

//======================================================================
// THIS_PTR_ADDR_28ED20
// FO: 0x0028DEA0 | RVA: 0x0028EAA0 | VA: 0x0068EAA0 | address: VERIFIED
// 1.1.0 FO: 0x0028E120 | RVA: 0x0028ED20 | VA: 0x0068ED20 | code: same
// called by: nobody found
//======================================================================
void *__thiscall THIS_PTR_ADDR_28ED20(void *this, int a2)
{
  return this;
}

//======================================================================
// sub_28EAB0
// FO: 0x0028DEB0 | RVA: 0x0028EAB0 | VA: 0x0068EAB0 | address: VERIFIED
// 1.1.0 FO: 0x0028E130 | RVA: 0x0028ED30 | VA: 0x0068ED30 | code: same
// name: UNKNOWN
// called by: EraseRedBlackTreeNode
//======================================================================
int __cdecl sub_28EAB0(int a1)
{
  int result; // eax
  int i; // ecx

  result = a1;
  for ( i = *(_DWORD *)(a1 + 8); !*(_BYTE *)(i + 0x21); i = *(_DWORD *)(i + 8) )
    result = i;
  return result;
}

//======================================================================
// THIS_PTR_ADDR_28ED60
// FO: 0x0028DEE0 | RVA: 0x0028EAE0 | VA: 0x0068EAE0 | address: VERIFIED
// 1.1.0 FO: 0x0028E160 | RVA: 0x0028ED60 | VA: 0x0068ED60 | code: same
// called by: nobody found
//======================================================================
void *__thiscall THIS_PTR_ADDR_28ED60(void *this, int a2)
{
  return this;
}

//======================================================================
// sprintf_0
// FO: 0x0028DEF0 | RVA: 0x0028EAF0 | VA: 0x0068EAF0 | address: VERIFIED
// 1.1.0 FO: 0x0028E170 | RVA: 0x0028ED70 | VA: 0x0068ED70 | code: same
// called by: , ConfigReadINI, ConfigUsrInputINIRead, ConfigUsrInputINIWrite, DrawColorModification, HapReadSysData, steamCloud_forEachSave_vf0x28_55E040
//======================================================================
int sprintf_0(char *Buffer, char *Format, ...)
{
  va_list ArgList; // [esp+10h] [ebp+10h] BYREF

  va_start(ArgList, Format);
  return vsprintf_s(Buffer, 0x400u, Format, ArgList);
}

//======================================================================
// sprintf_3
// FO: 0x0028DF20 | RVA: 0x0028EB20 | VA: 0x0068EB20 | address: VERIFIED
// 1.1.0 FO: 0x0028E1A0 | RVA: 0x0028EDA0 | VA: 0x0068EDA0 | code: same
// called by: ConfigInputINIWrite, PadDInputDeviceEnumCb, PadDInputInitInstance
//======================================================================
int sprintf_3(char *Buffer, char *Format, ...)
{
  va_list ArgList; // [esp+10h] [ebp+10h] BYREF

  va_start(ArgList, Format);
  return vsprintf_s(Buffer, 0x100u, Format, ArgList);
}

//======================================================================
// THIS_PTR_ADDR_28EE70
// FO: 0x0028DFF0 | RVA: 0x0028EBF0 | VA: 0x0068EBF0 | address: VERIFIED
// 1.1.0 FO: 0x0028E270 | RVA: 0x0028EE70 | VA: 0x0068EE70 | code: same
// called by: nobody found
//======================================================================
void *__thiscall THIS_PTR_ADDR_28EE70(void *this, int a2)
{
  return this;
}

//======================================================================
// THIS_PTR_ADDR_28EE80
// FO: 0x0028E000 | RVA: 0x0028EC00 | VA: 0x0068EC00 | address: VERIFIED
// 1.1.0 FO: 0x0028E280 | RVA: 0x0028EE80 | VA: 0x0068EE80 | code: same
// called by: nobody found
//======================================================================
void *__thiscall THIS_PTR_ADDR_28EE80(void *this, int a2)
{
  return this;
}

//======================================================================
// THIS_PTR_ADDR_28EE90
// FO: 0x0028E010 | RVA: 0x0028EC10 | VA: 0x0068EC10 | address: VERIFIED
// 1.1.0 FO: 0x0028E290 | RVA: 0x0028EE90 | VA: 0x0068EE90 | code: same
// called by: nobody found
//======================================================================
void *__thiscall THIS_PTR_ADDR_28EE90(void *this, int a2)
{
  return this;
}

//======================================================================
// call_stdext_exception__Raise_28EC20
// FO: 0x0028E020 | RVA: 0x0028EC20 | VA: 0x0068EC20 | address: VERIFIED
// 1.1.0 FO: 0x0028E2A0 | RVA: 0x0028EEA0 | VA: 0x0068EEA0 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void *__cdecl call_stdext_exception__Raise_28EC20(unsigned int a1)
{
  void *result; // eax
  _DWORD v2[2]; // [esp+0h] [ebp-8h] BYREF

  result = 0;
  if ( a1 )
  {
    if ( a1 > 0x9249249 || (result = operator new(0x1C * a1)) == 0 )
    {
      v2[1] = 0;
      v2[0] = &stdext::bad_alloc::`vftable';
      stdext::exception::_Raise(v2);
    }
  }
  return result;
}
// 70F1D0: using guessed type void *stdext::bad_alloc::`vftable';

//======================================================================
// tree_buyNode_28EC80
// FO: 0x0028E080 | RVA: 0x0028EC80 | VA: 0x0068EC80 | address: VERIFIED
// 1.1.0 FO: 0x0028E300 | RVA: 0x0028EF00 | VA: 0x0068EF00 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
_DWORD *__thiscall tree_buyNode_28EC80(_DWORD *this)
{
  _DWORD *result; // eax
  _DWORD pExceptionObject[2]; // [esp+4h] [ebp-8h] BYREF

  result = malloc(0x28u);
  if ( !result )
  {
    pExceptionObject[1] = "bad allocation";
    pExceptionObject[0] = &stdext::bad_alloc::`vftable';
    _CxxThrowException(pExceptionObject, (_ThrowInfo *)&_TI2_AVbad_alloc_stdext__);
  }
  *result = *(this + 1);
  result[1] = *(this + 1);
  result[2] = *(this + 1);
  *((_WORD *)result + 0x10) = 0;
  return result;
}
// 70F1D0: using guessed type void *stdext::bad_alloc::`vftable';

//======================================================================
// sub_28ED20
// FO: 0x0028E120 | RVA: 0x0028ED20 | VA: 0x0068ED20 | address: VERIFIED
// 1.1.0 FO: 0x0028E3A0 | RVA: 0x0028EFA0 | VA: 0x0068EFA0 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
int __thiscall sub_28ED20(_DWORD *this)
{
  return this[2];
}

//======================================================================
// int *__thiscall std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tmap_traits<unsigned int,CellFile *,std::less<unsigned int>,std::allocator<std::pair<unsigned int const,CellFile *>>,0>>,std::_Iterator_base0>::operator--(
// FO: 0x0028E140 | RVA: 0x0028ED40 | VA: 0x0068ED40 | address: VERIFIED
// 1.1.0 FO: 0x0028E3C0 | RVA: 0x0028EFC0 | VA: 0x0068EFC0 | code: same
// called by: std::_Tree::_Insert, std::_Tree::_Linsert, sub_28FBC0, sub_28FC30
//======================================================================
int *__thiscall std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tmap_traits<unsigned int,CellFile *,std::less<unsigned int>,std::allocator<std::pair<unsigned int const,CellFile *>>,0>>,std::_Iterator_base0>::operator--(
        int *this)
{
  int *result; // eax
  int v2; // ecx
  int i; // edx
  int v4; // ecx
  int v5; // edx

  result = this;
  v2 = *this;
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
// int *__thiscall std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tmap_traits<Room2 *,std::set<std::pair<int,int>>,std::less<Room2 *>,std::allocator<std::pair<Room2 * const,std::set<std::pair<int,int>>>>,0>>,std::_Iterator_base0>::operator--(
// FO: 0x0028E1C0 | RVA: 0x0028EDC0 | VA: 0x0068EDC0 | address: VERIFIED
// 1.1.0 FO: 0x0028E440 | RVA: 0x0028F040 | VA: 0x0068F040 | code: same
// called by: R_FindRoomTreePosition, RoomMapInsertOrFind, sub_28FBE0, sub_28FC40
//======================================================================
int *__thiscall std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tmap_traits<Room2 *,std::set<std::pair<int,int>>,std::less<Room2 *>,std::allocator<std::pair<Room2 * const,std::set<std::pair<int,int>>>>,0>>,std::_Iterator_base0>::operator--(
        int *this)
{
  int *result; // eax
  int v2; // ecx
  int i; // edx
  int v4; // ecx
  int v5; // edx

  result = this;
  v2 = *this;
  if ( *(_BYTE *)(v2 + 0x21) )
  {
    *result = *(_DWORD *)(v2 + 8);
    return result;
  }
  i = *(_DWORD *)v2;
  if ( !*(_BYTE *)(*(_DWORD *)v2 + 0x21) )
  {
    v4 = *(_DWORD *)(i + 8);
    if ( !*(_BYTE *)(v4 + 0x21) )
    {
      do
      {
        v5 = v4;
        v4 = *(_DWORD *)(v4 + 8);
      }
      while ( !*(_BYTE *)(v4 + 0x21) );
      *result = v5;
      return result;
    }
LABEL_11:
    *result = i;
    return result;
  }
  for ( i = *(_DWORD *)(v2 + 4); !*(_BYTE *)(i + 0x21); i = *(_DWORD *)(i + 4) )
  {
    if ( *result != *(_DWORD *)i )
      break;
    *result = i;
  }
  if ( !*(_BYTE *)(*result + 0x21) )
    goto LABEL_11;
  return result;
}

//======================================================================
// FindTreePrevNode
// FO: 0x0028E230 | RVA: 0x0028EE30 | VA: 0x0068EE30 | address: VERIFIED
// 1.1.0 FO: 0x0028E4B0 | RVA: 0x0028F0B0 | VA: 0x0068F0B0 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: InsertIntoRoomTree, InsertOrFindInSortedTree, InsertOrFindQWordInTree, R_InsertRoomData, call_FindTreePrevNode_28FBF0, call_FindTreePrevNode_28FC50
//======================================================================
int *__thiscall FindTreePrevNode(int *this)
{
  int *result; // eax
  int v2; // ecx
  int i; // edx
  int v4; // ecx
  int v5; // edx

  result = this;
  v2 = *this;
  if ( *(_BYTE *)(v2 + 0x21) )
  {
    *result = *(_DWORD *)(v2 + 8);
    return result;
  }
  i = *(_DWORD *)v2;
  if ( !*(_BYTE *)(*(_DWORD *)v2 + 0x21) )
  {
    v4 = *(_DWORD *)(i + 8);
    if ( !*(_BYTE *)(v4 + 0x21) )
    {
      do
      {
        v5 = v4;
        v4 = *(_DWORD *)(v4 + 8);
      }
      while ( !*(_BYTE *)(v4 + 0x21) );
      *result = v5;
      return result;
    }
LABEL_11:
    *result = i;
    return result;
  }
  for ( i = *(_DWORD *)(v2 + 4); !*(_BYTE *)(i + 0x21); i = *(_DWORD *)(i + 4) )
  {
    if ( *result != *(_DWORD *)i )
      break;
    *result = i;
  }
  if ( !*(_BYTE *)(*result + 0x21) )
    goto LABEL_11;
  return result;
}

//======================================================================
// return_0x7FFFFFF_28EEA0
// FO: 0x0028E2A0 | RVA: 0x0028EEA0 | VA: 0x0068EEA0 | address: VERIFIED
// 1.1.0 FO: 0x0028E520 | RVA: 0x0028F120 | VA: 0x0068F120 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int return_0x7FFFFFF_28EEA0()
{
  return 0x7FFFFFF;
}

//======================================================================
// return_0xFFFFFFF_28EEB0
// FO: 0x0028E2B0 | RVA: 0x0028EEB0 | VA: 0x0068EEB0 | address: VERIFIED
// 1.1.0 FO: 0x0028E530 | RVA: 0x0028F130 | VA: 0x0068F130 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int return_0xFFFFFFF_28EEB0()
{
  return 0xFFFFFFF;
}

//======================================================================
// return_0x7FFFFFF_28EEC0
// FO: 0x0028E2C0 | RVA: 0x0028EEC0 | VA: 0x0068EEC0 | address: VERIFIED
// 1.1.0 FO: 0x0028E540 | RVA: 0x0028F140 | VA: 0x0068F140 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int return_0x7FFFFFF_28EEC0()
{
  return 0x7FFFFFF;
}

//======================================================================
// tree_buyNode_28EF80
// FO: 0x0028E380 | RVA: 0x0028EF80 | VA: 0x0068EF80 | address: VERIFIED
// 1.1.0 FO: 0x0028E600 | RVA: 0x0028F200 | VA: 0x0068F200 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
_DWORD *__thiscall tree_buyNode_28EF80(_DWORD *this)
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
// tree_buyNode_28EFF0
// FO: 0x0028E3F0 | RVA: 0x0028EFF0 | VA: 0x0068EFF0 | address: VERIFIED
// 1.1.0 FO: 0x0028E670 | RVA: 0x0028F270 | VA: 0x0068F270 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
_DWORD *__thiscall tree_buyNode_28EFF0(_DWORD *this)
{
  _DWORD *result; // eax
  _DWORD pExceptionObject[2]; // [esp+4h] [ebp-8h] BYREF

  result = malloc(0x28u);
  if ( !result )
  {
    pExceptionObject[1] = "bad allocation";
    pExceptionObject[0] = &stdext::bad_alloc::`vftable';
    _CxxThrowException(pExceptionObject, (_ThrowInfo *)&_TI2_AVbad_alloc_stdext__);
  }
  *result = *(this + 1);
  result[1] = *(this + 1);
  result[2] = *(this + 1);
  *((_WORD *)result + 0x10) = 0;
  return result;
}
// 70F1D0: using guessed type void *stdext::bad_alloc::`vftable';

//======================================================================
// copy4Fields_28F060
// FO: 0x0028E460 | RVA: 0x0028F060 | VA: 0x0068F060 | address: VERIFIED
// 1.1.0 FO: 0x0028E6E0 | RVA: 0x0028F2E0 | VA: 0x0068F2E0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
_DWORD *__thiscall copy4Fields_28F060(_DWORD *this, _DWORD *a2)
{
  *this = *a2;
  *(this + 1) = a2[1];
  *(this + 2) = a2[2];
  *(this + 3) = a2[3];
  return this;
}

//======================================================================
// return_zero_v3
// FO: 0x0028E490 | RVA: 0x0028F090 | VA: 0x0068F090 | address: VERIFIED
// 1.1.0 FO: 0x0028E710 | RVA: 0x0028F310 | VA: 0x0068F310 | code: same
// called by: nobody found
//======================================================================
int return_zero_v3()
{
  return 0;
}

//======================================================================
// copy2Fields_28F0C0
// FO: 0x0028E4C0 | RVA: 0x0028F0C0 | VA: 0x0068F0C0 | address: VERIFIED
// 1.1.0 FO: 0x0028E740 | RVA: 0x0028F340 | VA: 0x0068F340 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
_BYTE *__thiscall copy2Fields_28F0C0(_BYTE *this, _DWORD *a2, _BYTE *a3)
{
  *(_DWORD *)this = *a2;
  *(this + 4) = *a3;
  return this;
}

//======================================================================
// copy2Fields_28F0F0
// FO: 0x0028E4F0 | RVA: 0x0028F0F0 | VA: 0x0068F0F0 | address: VERIFIED
// 1.1.0 FO: 0x0028E770 | RVA: 0x0028F370 | VA: 0x0068F370 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
_BYTE *__thiscall copy2Fields_28F0F0(_BYTE *this, _DWORD *a2, _BYTE *a3)
{
  *(_DWORD *)this = *a2;
  *(this + 4) = *a3;
  return this;
}

//======================================================================
// copy2Fields_28F120
// FO: 0x0028E520 | RVA: 0x0028F120 | VA: 0x0068F120 | address: VERIFIED
// 1.1.0 FO: 0x0028E7A0 | RVA: 0x0028F3A0 | VA: 0x0068F3A0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
_BYTE *__thiscall copy2Fields_28F120(_BYTE *this, _DWORD *a2, _BYTE *a3)
{
  *(_DWORD *)this = *a2;
  *(this + 4) = *a3;
  return this;
}

//======================================================================
// copy2Fields_28F150
// FO: 0x0028E550 | RVA: 0x0028F150 | VA: 0x0068F150 | address: VERIFIED
// 1.1.0 FO: 0x0028E7D0 | RVA: 0x0028F3D0 | VA: 0x0068F3D0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
_DWORD *__thiscall copy2Fields_28F150(_DWORD *this, _DWORD *a2)
{
  *this = *a2;
  *(this + 1) = a2[1];
  return this;
}

//======================================================================
// copy3Fields_28F170
// FO: 0x0028E570 | RVA: 0x0028F170 | VA: 0x0068F170 | address: VERIFIED
// 1.1.0 FO: 0x0028E7F0 | RVA: 0x0028F3F0 | VA: 0x0068F3F0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
// Copy three consecutive DWORD values
_DWORD *__thiscall copy3Fields_28F170(_DWORD *this, _DWORD *a2)
{
  _DWORD *result; // eax

  result = this;
  *this = *a2;
  this[1] = a2[1];
  this[2] = a2[2];
  return result;
}

//======================================================================
// copy4Fields_28F1B0
// FO: 0x0028E5B0 | RVA: 0x0028F1B0 | VA: 0x0068F1B0 | address: VERIFIED
// 1.1.0 FO: 0x0028E830 | RVA: 0x0028F430 | VA: 0x0068F430 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
_DWORD *__thiscall copy4Fields_28F1B0(_DWORD *this, _DWORD *a2, _DWORD *a3)
{
  *this = *a2;
  *(this + 1) = a2[1];
  *(this + 2) = *a3;
  *(this + 3) = a3[1];
  return this;
}

//======================================================================
// copy2Fields_28F200
// FO: 0x0028E600 | RVA: 0x0028F200 | VA: 0x0068F200 | address: VERIFIED
// 1.1.0 FO: 0x0028E880 | RVA: 0x0028F480 | VA: 0x0068F480 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
_DWORD *__thiscall copy2Fields_28F200(_DWORD *this, _DWORD *a2, _DWORD *a3)
{
  *this = *a2;
  *(this + 1) = *a3;
  return this;
}

//======================================================================
// copy3Fields_28F230
// FO: 0x0028E630 | RVA: 0x0028F230 | VA: 0x0068F230 | address: VERIFIED
// 1.1.0 FO: 0x0028E8B0 | RVA: 0x0028F4B0 | VA: 0x0068F4B0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
_DWORD *__thiscall copy3Fields_28F230(_DWORD *this, _DWORD *a2, _DWORD *a3)
{
  *this = *a2;
  *(this + 1) = a2[1];
  *(this + 2) = *a3;
  return this;
}

//======================================================================
// compare_28F260
// FO: 0x0028E660 | RVA: 0x0028F260 | VA: 0x0068F260 | address: VERIFIED
// 1.1.0 FO: 0x0028E8E0 | RVA: 0x0028F4E0 | VA: 0x0068F4E0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
BOOL __thiscall compare_28F260(_DWORD *this)
{
  return *(this + 2) == 0;
}

//======================================================================
// compare_28F270
// FO: 0x0028E670 | RVA: 0x0028F270 | VA: 0x0068F270 | address: VERIFIED
// 1.1.0 FO: 0x0028E8F0 | RVA: 0x0028F4F0 | VA: 0x0068F4F0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
BOOL __thiscall compare_28F270(_DWORD *this)
{
  return *(this + 2) == 0;
}

//======================================================================
// ptr_plus_0xC_28F280
// FO: 0x0028E680 | RVA: 0x0028F280 | VA: 0x0068F280 | address: VERIFIED
// 1.1.0 FO: 0x0028E900 | RVA: 0x0028F500 | VA: 0x0068F500 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int __thiscall ptr_plus_0xC_28F280(_DWORD *this)
{
  return *this + 0xC;
}

//======================================================================
// ptr_plus_0xC_28F290
// FO: 0x0028E690 | RVA: 0x0028F290 | VA: 0x0068F290 | address: VERIFIED
// 1.1.0 FO: 0x0028E910 | RVA: 0x0028F510 | VA: 0x0068F510 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int __thiscall ptr_plus_0xC_28F290(_DWORD *this)
{
  return *this + 0xC;
}

//======================================================================
// iterator_ne_28F2A0
// FO: 0x0028E6A0 | RVA: 0x0028F2A0 | VA: 0x0068F2A0 | address: VERIFIED
// 1.1.0 FO: 0x0028E920 | RVA: 0x0028F520 | VA: 0x0068F520 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
bool __thiscall iterator_ne_28F2A0(_DWORD *this, _DWORD *a2)
{
  return *this != *a2;
}

//======================================================================
// iterator_ne_28F2C0
// FO: 0x0028E6C0 | RVA: 0x0028F2C0 | VA: 0x0068F2C0 | address: VERIFIED
// 1.1.0 FO: 0x0028E940 | RVA: 0x0028F540 | VA: 0x0068F540 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
bool __thiscall iterator_ne_28F2C0(_DWORD *this, _DWORD *a2)
{
  return *this != *a2;
}

//======================================================================
// compare_28F2E0
// FO: 0x0028E6E0 | RVA: 0x0028F2E0 | VA: 0x0068F2E0 | address: VERIFIED
// 1.1.0 FO: 0x0028E960 | RVA: 0x0028F560 | VA: 0x0068F560 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
BOOL __thiscall compare_28F2E0(_DWORD *this)
{
  return *(this + 0x16) != 0;
}

//======================================================================
// iterator_ne_28F2F0
// FO: 0x0028E6F0 | RVA: 0x0028F2F0 | VA: 0x0068F2F0 | address: VERIFIED
// 1.1.0 FO: 0x0028E970 | RVA: 0x0028F570 | VA: 0x0068F570 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
bool __thiscall iterator_ne_28F2F0(_DWORD *this, _DWORD *a2)
{
  return *this != *a2;
}

//======================================================================
// std::ostream::`vector deleting destructor'
// FO: 0x0028E710 | RVA: 0x0028F310 | VA: 0x0068F310 | address: VERIFIED
// 1.1.0 FO: 0x0028E990 | RVA: 0x0028F590 | VA: 0x0068F590 | code: same
// called by: nobody found
//======================================================================
std::locale **__thiscall std::ostream::`vector deleting destructor'(struct std::ios_base *this, char a2)
{
  struct std::ios_base *v2; // esi

  v2 = (struct std::ios_base *)((char *)this + 0xFFFFFFF8);
  *(std::ios_base_vtbl **)((char *)&this->__vftable + 0xFFFFFFF8 + *(_DWORD *)(*((_DWORD *)this + 0xFFFFFFFE) + 4)) = (std::ios_base_vtbl *)&std::ostream::`vftable';
  this->__vftable = (std::ios_base_vtbl *)&std::ios_base::`vftable';
  std::ios_base::_Ios_base_dtor((int **)this);
  if ( (a2 & 1) != 0 )
    operator delete(v2);
  return (std::locale **)v2;
}
// 70F228: using guessed type void *std::ios_base::`vftable';
// 71EEA4: using guessed type void *std::ostream::`vftable';

//======================================================================
// field_get_1_28F360
// FO: 0x0028E760 | RVA: 0x0028F360 | VA: 0x0068F360 | address: VERIFIED
// 1.1.0 FO: 0x0028E9E0 | RVA: 0x0028F5E0 | VA: 0x0068F5E0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int __thiscall field_get_1_28F360(_DWORD *this)
{
  return *(this + 1);
}

//======================================================================
// sub_28F370
// FO: 0x0028E770 | RVA: 0x0028F370 | VA: 0x0068F370 | address: VERIFIED
// 1.1.0 FO: 0x0028E9F0 | RVA: 0x0028F5F0 | VA: 0x0068F5F0 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
int __thiscall sub_28F370(_DWORD *this)
{
  return *(this + 1) + 8;
}

//======================================================================
// field_get_1_28F380
// FO: 0x0028E780 | RVA: 0x0028F380 | VA: 0x0068F380 | address: VERIFIED
// 1.1.0 FO: 0x0028EA00 | RVA: 0x0028F600 | VA: 0x0068F600 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int __thiscall field_get_1_28F380(_DWORD *this)
{
  return *(this + 1);
}

//======================================================================
// sub_28F390
// FO: 0x0028E790 | RVA: 0x0028F390 | VA: 0x0068F390 | address: VERIFIED
// 1.1.0 FO: 0x0028EA10 | RVA: 0x0028F610 | VA: 0x0068F610 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
int __thiscall sub_28F390(_DWORD *this)
{
  return *(this + 1) + 8;
}

//======================================================================
// sub_28F3A0
// FO: 0x0028E7A0 | RVA: 0x0028F3A0 | VA: 0x0068F3A0 | address: VERIFIED
// 1.1.0 FO: 0x0028EA20 | RVA: 0x0028F620 | VA: 0x0068F620 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
int __thiscall sub_28F3A0(_DWORD *this)
{
  return *(this + 1) + 4;
}

//======================================================================
// PerformTreeRotation
// FO: 0x0028E7B0 | RVA: 0x0028F3B0 | VA: 0x0068F3B0 | address: VERIFIED
// 1.1.0 FO: 0x0028EA30 | RVA: 0x0028F630 | VA: 0x0068F630 | code: same
// called by: STLMapIterator_Erase
//======================================================================
int __thiscall PerformTreeRotation(_DWORD *this, _DWORD *a2)
{
  int nodeToRotate; // eax
  int v3; // esi
  int v4; // ecx
  _DWORD *v5; // ecx

  nodeToRotate = *a2;
  *a2 = *(_DWORD *)(*a2 + 8);
  v3 = *(_DWORD *)(nodeToRotate + 8);
  if ( !*(_BYTE *)(v3 + 0x15) )
    *(_DWORD *)(v3 + 4) = a2;
  *(_DWORD *)(nodeToRotate + 4) = a2[1];
  v4 = this[1];
  if ( a2 == *(_DWORD **)(v4 + 4) )
  {
    *(_DWORD *)(v4 + 4) = nodeToRotate;
    *(_DWORD *)(nodeToRotate + 8) = a2;
    a2[1] = nodeToRotate;
  }
  else
  {
    v5 = (_DWORD *)a2[1];
    if ( a2 == (_DWORD *)v5[2] )
      v5[2] = nodeToRotate;
    else
      *v5 = nodeToRotate;
    *(_DWORD *)(nodeToRotate + 8) = a2;
    a2[1] = nodeToRotate;
  }
  return nodeToRotate;
}

//======================================================================
// ptr_plus_0xC_28F420
// FO: 0x0028E820 | RVA: 0x0028F420 | VA: 0x0068F420 | address: VERIFIED
// 1.1.0 FO: 0x0028EAA0 | RVA: 0x0028F6A0 | VA: 0x0068F6A0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int __cdecl ptr_plus_0xC_28F420(int a1)
{
  return a1 + 0xC;
}

//======================================================================
// field_get_1_28F430
// FO: 0x0028E830 | RVA: 0x0028F430 | VA: 0x0068F430 | address: VERIFIED
// 1.1.0 FO: 0x0028EAB0 | RVA: 0x0028F6B0 | VA: 0x0068F6B0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int __thiscall field_get_1_28F430(_DWORD *this)
{
  return *(this + 1);
}

//======================================================================
// sub_28F440
// FO: 0x0028E840 | RVA: 0x0028F440 | VA: 0x0068F440 | address: VERIFIED
// 1.1.0 FO: 0x0028EAC0 | RVA: 0x0028F6C0 | VA: 0x0068F6C0 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
int __thiscall sub_28F440(_DWORD *this)
{
  return *(this + 1) + 8;
}

//======================================================================
// sub_28F450
// FO: 0x0028E850 | RVA: 0x0028F450 | VA: 0x0068F450 | address: VERIFIED
// 1.1.0 FO: 0x0028EAD0 | RVA: 0x0028F6D0 | VA: 0x0068F6D0 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
int __thiscall sub_28F450(_DWORD *this)
{
  return *(this + 1) + 4;
}

//======================================================================
// ptr_plus_0x10_28F460
// FO: 0x0028E860 | RVA: 0x0028F460 | VA: 0x0068F460 | address: VERIFIED
// 1.1.0 FO: 0x0028EAE0 | RVA: 0x0028F6E0 | VA: 0x0068F6E0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int __cdecl ptr_plus_0x10_28F460(int a1)
{
  return a1 + 0x10;
}

//======================================================================
// call_TreeIteratorNext_28F470
// FO: 0x0028E870 | RVA: 0x0028F470 | VA: 0x0068F470 | address: VERIFIED
// 1.1.0 FO: 0x0028EAF0 | RVA: 0x0028F6F0 | VA: 0x0068F6F0 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
//======================================================================
_DWORD *__thiscall call_TreeIteratorNext_28F470(_DWORD *this)
{
  TreeIteratorNext(this);
  return this;
}

//======================================================================
// uses_std__Xout_of_range_28F480
// FO: 0x0028E880 | RVA: 0x0028F480 | VA: 0x0068F480 | address: VERIFIED
// 1.1.0 FO: 0x0028EB00 | RVA: 0x0028F700 | VA: 0x0068F700 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: call_CompareStringSubstr_28FE70
//======================================================================
int __thiscall uses_std__Xout_of_range_28F480(
        unsigned __int8 *this,
        unsigned int a2,
        unsigned int a3,
        unsigned __int8 *a4,
        unsigned int a5)
{
  unsigned int v5; // eax
  unsigned int v6; // esi
  unsigned int v7; // eax
  unsigned int v8; // edx
  unsigned __int8 *v9; // eax
  int result; // eax

  v5 = *((_DWORD *)this + 4);
  if ( v5 < a2 )
    std::_Xout_of_range("invalid string position");
  v6 = a3;
  v7 = v5 - a2;
  if ( v7 < a3 )
    v6 = v7;
  v8 = v6;
  if ( v6 >= a5 )
    v8 = a5;
  if ( *((_DWORD *)this + 5) < 0x10u )
    v9 = this;
  else
    v9 = *(unsigned __int8 **)this;
  result = std::char_traits<char>::compare(&v9[a2], a4, v8);
  if ( !result )
  {
    if ( v6 >= a5 )
      return v6 != a5;
    else
      return 0xFFFFFFFF;
  }
  return result;
}

//======================================================================
// ptr_plus_0x10_28F510
// FO: 0x0028E910 | RVA: 0x0028F510 | VA: 0x0068F510 | address: VERIFIED
// 1.1.0 FO: 0x0028EB90 | RVA: 0x0028F790 | VA: 0x0068F790 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int __thiscall ptr_plus_0x10_28F510(_DWORD *this)
{
  return *this + 0x10;
}

//======================================================================
// ptr_plus_0x10_28F530
// FO: 0x0028E930 | RVA: 0x0028F530 | VA: 0x0068F530 | address: VERIFIED
// 1.1.0 FO: 0x0028EBB0 | RVA: 0x0028F7B0 | VA: 0x0068F7B0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int __thiscall ptr_plus_0x10_28F530(_DWORD *this)
{
  return *this + 0x10;
}

//======================================================================
// clear3Fields_28F540
// FO: 0x0028E940 | RVA: 0x0028F540 | VA: 0x0068F540 | address: VERIFIED
// 1.1.0 FO: 0x0028EBC0 | RVA: 0x0028F7C0 | VA: 0x0068F7C0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
_DWORD *__thiscall clear3Fields_28F540(_DWORD *this, int a2)
{
  *this = 0;
  *(this + 1) = 0;
  *(this + 2) = 0;
  return this;
}

//======================================================================
// iterator_eq_28F560
// FO: 0x0028E960 | RVA: 0x0028F560 | VA: 0x0068F560 | address: VERIFIED
// 1.1.0 FO: 0x0028EBE0 | RVA: 0x0028F7E0 | VA: 0x0068F7E0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
bool __thiscall iterator_eq_28F560(_DWORD *this, _DWORD *a2)
{
  return *this == *a2;
}

//======================================================================
// field_set_0_28F580
// FO: 0x0028E980 | RVA: 0x0028F580 | VA: 0x0068F580 | address: VERIFIED
// 1.1.0 FO: 0x0028EC00 | RVA: 0x0028F800 | VA: 0x0068F800 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
_DWORD *__thiscall field_set_0_28F580(_DWORD *this, int a2, int a3)
{
  *this = a2;
  return this;
}

//======================================================================
// sub_28F5D0
// FO: 0x0028E9D0 | RVA: 0x0028F5D0 | VA: 0x0068F5D0 | address: VERIFIED
// 1.1.0 FO: 0x0028EC50 | RVA: 0x0028F850 | VA: 0x0068F850 | code: same
// name: UNKNOWN
// called by: FindOrInsertKeyEntry, KeyboardRemapHandler, STLMap_Insert, STLMap_LowerBound, call_FindTreeNodeGreaterEqual_291890
//======================================================================
int *__thiscall sub_28F5D0(_DWORD *this, _QWORD *a2)
{
  int *result; // eax
  int v3; // ecx

  result = (int *)this[1];
  v3 = result[1];
  while ( !*(_BYTE *)(v3 + 0x21) )
  {
    if ( *(_QWORD *)(v3 + 0x10) >= *a2 )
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
// rbTree_find_or_step_28F630
// FO: 0x0028EA30 | RVA: 0x0028F630 | VA: 0x0068F630 | address: VERIFIED
// 1.1.0 FO: 0x0028ECB0 | RVA: 0x0028F8B0 | VA: 0x0068F8B0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int *__thiscall rbTree_find_or_step_28F630(_DWORD *this, _DWORD *a2)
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
// Container_Operation_28F8F0
// FO: 0x0028EA70 | RVA: 0x0028F670 | VA: 0x0068F670 | address: VERIFIED
// 1.1.0 FO: 0x0028ECF0 | RVA: 0x0028F8F0 | VA: 0x0068F8F0 | code: same
// called by: FindOrInsertTreeEntry, R_FindOrInsertRoomData, call_Container_Operation_28F8F0_2919F0
//======================================================================
int *__thiscall Container_Operation_28F8F0(_DWORD *this, _QWORD *a2)
{
  int *result; // eax
  int v3; // ecx

  result = (int *)this[1];
  v3 = result[1];
  while ( !*(_BYTE *)(v3 + 0x21) )
  {
    if ( *(_QWORD *)(v3 + 0x10) >= *a2 )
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
// field_set_0_28F6D0
// FO: 0x0028EAD0 | RVA: 0x0028F6D0 | VA: 0x0068F6D0 | address: VERIFIED
// 1.1.0 FO: 0x0028ED50 | RVA: 0x0028F950 | VA: 0x0068F950 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
_DWORD *__thiscall field_set_0_28F6D0(_DWORD *this, int a2, int a3)
{
  *this = a2;
  return this;
}

//======================================================================
// field_set_0_28F6F0
// FO: 0x0028EAF0 | RVA: 0x0028F6F0 | VA: 0x0068F6F0 | address: VERIFIED
// 1.1.0 FO: 0x0028ED70 | RVA: 0x0028F970 | VA: 0x0068F970 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
_DWORD *__thiscall field_set_0_28F6F0(_DWORD *this, int a2, int a3)
{
  *this = a2;
  return this;
}

//======================================================================
// FindTreeNextNode
// FO: 0x0028EB10 | RVA: 0x0028F710 | VA: 0x0068F710 | address: VERIFIED
// 1.1.0 FO: 0x0028ED90 | RVA: 0x0028F990 | VA: 0x0068F990 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: ConfigInputINIRead, ConfigUsrInputINIRead, EraseRedBlackTreeNode, R_FindRoomTreePosition, call_FindTreeNextNode_290120, call_FindTreeNextNode_290980, call_FindTreeNextNode_2917F0
//======================================================================
_DWORD *__thiscall FindTreeNextNode(_DWORD *this)
{
  _DWORD *result; // eax
  int v2; // edx
  int **v3; // ecx
  int *j; // edx
  int i; // edx

  result = this;
  v2 = *this;
  if ( !*(_BYTE *)(*this + 0x21) )
  {
    v3 = *(int ***)(v2 + 8);
    if ( *((_BYTE *)v3 + 0x21) )
    {
      for ( i = *(_DWORD *)(v2 + 4); !*(_BYTE *)(i + 0x21); i = *(_DWORD *)(i + 4) )
      {
        if ( *result != *(_DWORD *)(i + 8) )
          break;
        *result = i;
      }
      *result = i;
    }
    else
    {
      for ( j = *v3; !*((_BYTE *)j + 0x21); j = (int *)*j )
        v3 = (int **)j;
      *result = v3;
    }
  }
  return result;
}

//======================================================================
// copy3Fields_28F770
// FO: 0x0028EB70 | RVA: 0x0028F770 | VA: 0x0068F770 | address: VERIFIED
// 1.1.0 FO: 0x0028EDF0 | RVA: 0x0028F9F0 | VA: 0x0068F9F0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
_DWORD *__thiscall copy3Fields_28F770(_DWORD *this, _DWORD *a2, _DWORD *a3)
{
  *this = *a2;
  *(this + 1) = a2[1];
  *(this + 2) = *a3;
  return this;
}

//======================================================================
// FindTreeNextIterator
// FO: 0x0028EBA0 | RVA: 0x0028F7A0 | VA: 0x0068F7A0 | address: VERIFIED
// 1.1.0 FO: 0x0028EE20 | RVA: 0x0028FA20 | VA: 0x0068FA20 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: ConfigInputINIWrite, InsertOrFindQWordInTree, KeyboardRemapHandler, R_EraseTreeNode, R_InsertRoomData, call_FindTreeNextIterator_290180, call_FindTreeNextIterator_2909A0, call_FindTreeNextIterator_291800
//======================================================================
_DWORD *__thiscall FindTreeNextIterator(_DWORD *this)
{
  _DWORD *result; // eax
  int v2; // edx
  int **v3; // ecx
  int *j; // edx
  int i; // edx

  result = this;
  v2 = *this;
  if ( !*(_BYTE *)(*this + 0x21) )
  {
    v3 = *(int ***)(v2 + 8);
    if ( *((_BYTE *)v3 + 0x21) )
    {
      for ( i = *(_DWORD *)(v2 + 4); !*(_BYTE *)(i + 0x21); i = *(_DWORD *)(i + 4) )
      {
        if ( *result != *(_DWORD *)(i + 8) )
          break;
        *result = i;
      }
      *result = i;
    }
    else
    {
      for ( j = *v3; !*((_BYTE *)j + 0x21); j = (int *)*j )
        v3 = (int **)j;
      *result = v3;
    }
  }
  return result;
}

//======================================================================
// copyTwoStructs8bytes
// FO: 0x0028EC00 | RVA: 0x0028F800 | VA: 0x0068F800 | address: VERIFIED
// 1.1.0 FO: 0x0028EE80 | RVA: 0x0028FA80 | VA: 0x0068FA80 | code: same
// called by: nobody found
//======================================================================
_DWORD *__thiscall copyTwoStructs8bytes(_DWORD *this, _DWORD *a2, _DWORD *a3)
{
  _DWORD *pDest; // eax

  pDest = this;
  *this = *a2;
  this[1] = a2[1];
  this[2] = *a3;
  this[3] = a3[1];
  return pDest;
}

//======================================================================
// return_0x9249249_28F830
// FO: 0x0028EC30 | RVA: 0x0028F830 | VA: 0x0068F830 | address: VERIFIED
// 1.1.0 FO: 0x0028EEB0 | RVA: 0x0028FAB0 | VA: 0x0068FAB0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
// Return maximum size constant for container operations
int return_0x9249249_28F830()
{
  return 0x9249249;
}

//======================================================================
// sub_28F840
// FO: 0x0028EC40 | RVA: 0x0028F840 | VA: 0x0068F840 | address: VERIFIED
// 1.1.0 FO: 0x0028EEC0 | RVA: 0x0028FAC0 | VA: 0x0068FAC0 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
// Calculate capacity growth for container (28-byte elements)
unsigned int __thiscall sub_28F840(_DWORD *this, unsigned int a2)
{
  unsigned int v2; // eax
  unsigned int result; // eax

  v2 = (this[2] - *this) / 0x1C;
  if ( 0x9249249 - (v2 >> 1) >= v2 )
    result = (v2 >> 1) + v2;
  else
    result = 0;
  if ( result < a2 )
    return a2;
  return result;
}

//======================================================================
// copy4Fields_28F890
// FO: 0x0028EC90 | RVA: 0x0028F890 | VA: 0x0068F890 | address: VERIFIED
// 1.1.0 FO: 0x0028EF10 | RVA: 0x0028FB10 | VA: 0x0068FB10 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
_DWORD *__thiscall copy4Fields_28F890(_DWORD *this, _DWORD *a2, _DWORD *a3)
{
  *this = *a2;
  *(this + 1) = a2[1];
  *(this + 2) = *a3;
  *(this + 3) = a3[1];
  return this;
}

//======================================================================
// assign_two_values
// FO: 0x0028ECC0 | RVA: 0x0028F8C0 | VA: 0x0068F8C0 | address: VERIFIED
// 1.1.0 FO: 0x0028EF40 | RVA: 0x0028FB40 | VA: 0x0068FB40 | code: same
// called by: nobody found
//======================================================================
// 赋值函数：将两个值分别赋给目标对象的两个成员
_DWORD *__thiscall assign_two_values(_DWORD *target_obj, _DWORD *first_value, _DWORD *second_value)
{
  _DWORD *result; // eax

  result = target_obj;
  *target_obj = *first_value;
  target_obj[1] = *second_value;
  return result;
}

//======================================================================
// copy3Fields_28F8E0
// FO: 0x0028ECE0 | RVA: 0x0028F8E0 | VA: 0x0068F8E0 | address: VERIFIED
// 1.1.0 FO: 0x0028EF60 | RVA: 0x0028FB60 | VA: 0x0068FB60 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
_DWORD *__thiscall copy3Fields_28F8E0(_DWORD *this, _DWORD *a2, _DWORD *a3)
{
  *this = *a2;
  *(this + 1) = a2[1];
  *(this + 2) = *a3;
  return this;
}

//======================================================================
// THIS_PTR_ADDR_28FB90
// FO: 0x0028ED10 | RVA: 0x0028F910 | VA: 0x0068F910 | address: VERIFIED
// 1.1.0 FO: 0x0028EF90 | RVA: 0x0028FB90 | VA: 0x0068FB90 | code: same
// called by: nobody found
//======================================================================
void *__thiscall THIS_PTR_ADDR_28FB90(void *this, int a2, int a3)
{
  return this;
}

//======================================================================
// THIS_PTR_ADDR_28FBA0
// FO: 0x0028ED20 | RVA: 0x0028F920 | VA: 0x0068F920 | address: VERIFIED
// 1.1.0 FO: 0x0028EFA0 | RVA: 0x0028FBA0 | VA: 0x0068FBA0 | code: same
// called by: nobody found
//======================================================================
void *__thiscall THIS_PTR_ADDR_28FBA0(void *this, int a2, int a3)
{
  return this;
}

//======================================================================
// THIS_PTR_ADDR_28FBB0
// FO: 0x0028ED30 | RVA: 0x0028F930 | VA: 0x0068F930 | address: VERIFIED
// 1.1.0 FO: 0x0028EFB0 | RVA: 0x0028FBB0 | VA: 0x0068FBB0 | code: same
// called by: nobody found
//======================================================================
void *__thiscall THIS_PTR_ADDR_28FBB0(void *this, int a2, int a3)
{
  return this;
}

//======================================================================
// call_TreeIteratorNext_28F940
// FO: 0x0028ED40 | RVA: 0x0028F940 | VA: 0x0068F940 | address: VERIFIED
// 1.1.0 FO: 0x0028EFC0 | RVA: 0x0028FBC0 | VA: 0x0068FBC0 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
//======================================================================
_DWORD *__thiscall call_TreeIteratorNext_28F940(_DWORD *this, _DWORD *a2, int a3)
{
  *a2 = *this;
  TreeIteratorNext(this);
  return a2;
}

//======================================================================
// std::allocator::allocate
// FO: 0x0028ED60 | RVA: 0x0028F960 | VA: 0x0068F960 | address: VERIFIED
// 1.1.0 FO: 0x0028EFE0 | RVA: 0x0028FBE0 | VA: 0x0068FBE0 | code: same
// called by: std::vector::reserve
//======================================================================
void *__stdcall std::allocator<std::_Tree_nod<std::_Tmap_traits<unsigned int,TriggerSystem::CTrigger::ACTION_INFO,std::less<unsigned int>,std::allocator<std::pair<unsigned int const,TriggerSystem::CTrigger::ACTION_INFO>>,0>>::_Node>::allocate(
        unsigned int a1)
{
  void *result; // eax
  _DWORD v2[2]; // [esp+0h] [ebp-8h] BYREF

  result = 0;
  if ( a1 )
  {
    if ( a1 > 0x9249249 || (result = operator new(0x1C * a1)) == 0 )
    {
      v2[1] = 0;
      v2[0] = &stdext::bad_alloc::`vftable';
      stdext::exception::_Raise(v2);
    }
  }
  return result;
}
// 70F1D0: using guessed type void *stdext::bad_alloc::`vftable';

//======================================================================
// std::_Tree::_Lrotate
// FO: 0x0028EDC0 | RVA: 0x0028F9C0 | VA: 0x0068F9C0 | address: VERIFIED
// 1.1.0 FO: 0x0028F040 | RVA: 0x0028FC40 | VA: 0x0068FC40 | code: same
//======================================================================
_DWORD *__thiscall std::_Tree<std::_Tmap_traits<Room2 *,std::set<std::pair<int,int>>,std::less<Room2 *>,std::allocator<std::pair<Room2 * const,std::set<std::pair<int,int>>>>,0>>::_Lrotate(
        _DWORD *this,
        int a2)
{
  _DWORD *result; // eax
  int v3; // ecx
  _DWORD *v4; // ecx

  result = *(_DWORD **)(a2 + 8);
  *(_DWORD *)(a2 + 8) = *result;
  if ( !*(_BYTE *)(*result + 0x21) )
    *(_DWORD *)(*result + 4) = a2;
  result[1] = *(_DWORD *)(a2 + 4);
  v3 = *(this + 1);
  if ( a2 == *(_DWORD *)(v3 + 4) )
  {
    *(_DWORD *)(v3 + 4) = result;
    *result = a2;
    *(_DWORD *)(a2 + 4) = result;
  }
  else
  {
    v4 = *(_DWORD **)(a2 + 4);
    if ( a2 == *v4 )
      *v4 = result;
    else
      v4[2] = result;
    *result = a2;
    *(_DWORD *)(a2 + 4) = result;
  }
  return result;
}

//======================================================================
// std::_Tree::_Rrotate
// FO: 0x0028EE30 | RVA: 0x0028FA30 | VA: 0x0068FA30 | address: VERIFIED
// 1.1.0 FO: 0x0028F0B0 | RVA: 0x0028FCB0 | VA: 0x0068FCB0 | code: same
//======================================================================
int __thiscall std::_Tree<std::_Tmap_traits<Room2 *,std::set<std::pair<int,int>>,std::less<Room2 *>,std::allocator<std::pair<Room2 * const,std::set<std::pair<int,int>>>>,0>>::_Rrotate(
        _DWORD *this,
        _DWORD *a2)
{
  int result; // eax
  int v3; // esi
  int v4; // ecx
  _DWORD *v5; // ecx

  result = *a2;
  *a2 = *(_DWORD *)(*a2 + 8);
  v3 = *(_DWORD *)(result + 8);
  if ( !*(_BYTE *)(v3 + 0x21) )
    *(_DWORD *)(v3 + 4) = a2;
  *(_DWORD *)(result + 4) = a2[1];
  v4 = *(this + 1);
  if ( a2 == *(_DWORD **)(v4 + 4) )
  {
    *(_DWORD *)(v4 + 4) = result;
    *(_DWORD *)(result + 8) = a2;
    a2[1] = result;
  }
  else
  {
    v5 = (_DWORD *)a2[1];
    if ( a2 == (_DWORD *)v5[2] )
      v5[2] = result;
    else
      *v5 = result;
    *(_DWORD *)(result + 8) = a2;
    a2[1] = result;
  }
  return result;
}

//======================================================================
// sub_28FAA0
// FO: 0x0028EEA0 | RVA: 0x0028FAA0 | VA: 0x0068FAA0 | address: VERIFIED
// 1.1.0 FO: 0x0028F120 | RVA: 0x0028FD20 | VA: 0x0068FD20 | code: same
// name: UNKNOWN
// called by: EraseRedBlackTreeNode
//======================================================================
_DWORD *__thiscall sub_28FAA0(_DWORD *this, int a2)
{
  _DWORD *result; // eax
  int v3; // ecx
  _DWORD *v4; // ecx

  result = *(_DWORD **)(a2 + 8);
  *(_DWORD *)(a2 + 8) = *result;
  if ( !*(_BYTE *)(*result + 0x21) )
    *(_DWORD *)(*result + 4) = a2;
  result[1] = *(_DWORD *)(a2 + 4);
  v3 = this[1];
  if ( a2 == *(_DWORD *)(v3 + 4) )
  {
    *(_DWORD *)(v3 + 4) = result;
    *result = a2;
    *(_DWORD *)(a2 + 4) = result;
  }
  else
  {
    v4 = *(_DWORD **)(a2 + 4);
    if ( a2 == *v4 )
      *v4 = result;
    else
      v4[2] = result;
    *result = a2;
    *(_DWORD *)(a2 + 4) = result;
  }
  return result;
}

//======================================================================
// BinaryTree_Extract
// FO: 0x0028EF10 | RVA: 0x0028FB10 | VA: 0x0068FB10 | address: VERIFIED
// 1.1.0 FO: 0x0028F190 | RVA: 0x0028FD90 | VA: 0x0068FD90 | code: same
// called by: EraseRedBlackTreeNode
//======================================================================
int __thiscall BinaryTree_Extract(_DWORD *pTree, _DWORD *pNode)
{
  int result; // eax
  int v3; // esi
  int v4; // ecx
  _DWORD *v5; // ecx

  result = *pNode;
  *pNode = *(_DWORD *)(*pNode + 8);
  v3 = *(_DWORD *)(result + 8);
  if ( !*(_BYTE *)(v3 + 0x21) )
    *(_DWORD *)(v3 + 4) = pNode;
  *(_DWORD *)(result + 4) = pNode[1];
  v4 = pTree[1];
  if ( pNode == *(_DWORD **)(v4 + 4) )
  {
    *(_DWORD *)(v4 + 4) = result;
    *(_DWORD *)(result + 8) = pNode;
    pNode[1] = result;
  }
  else
  {
    v5 = (_DWORD *)pNode[1];
    if ( pNode == (_DWORD *)v5[2] )
      v5[2] = result;
    else
      *v5 = result;
    *(_DWORD *)(result + 8) = pNode;
    pNode[1] = result;
  }
  return result;
}

//======================================================================
// sub_28FBC0
// FO: 0x0028EFC0 | RVA: 0x0028FBC0 | VA: 0x0068FBC0 | address: VERIFIED
// 1.1.0 FO: 0x0028F240 | RVA: 0x0028FE40 | VA: 0x0068FE40 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
int *__thiscall sub_28FBC0(int *this)
{
  std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tmap_traits<unsigned int,CellFile *,std::less<unsigned int>,std::allocator<std::pair<unsigned int const,CellFile *>>,0>>,std::_Iterator_base0>::operator--(this);
  return this;
}

//======================================================================
// sub_28FBE0
// FO: 0x0028EFE0 | RVA: 0x0028FBE0 | VA: 0x0068FBE0 | address: VERIFIED
// 1.1.0 FO: 0x0028F260 | RVA: 0x0028FE60 | VA: 0x0068FE60 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
int *__thiscall sub_28FBE0(int *this)
{
  std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tmap_traits<Room2 *,std::set<std::pair<int,int>>,std::less<Room2 *>,std::allocator<std::pair<Room2 * const,std::set<std::pair<int,int>>>>,0>>,std::_Iterator_base0>::operator--(this);
  return this;
}

//======================================================================
// call_FindTreePrevNode_28FBF0
// FO: 0x0028EFF0 | RVA: 0x0028FBF0 | VA: 0x0068FBF0 | address: VERIFIED
// 1.1.0 FO: 0x0028F270 | RVA: 0x0028FE70 | VA: 0x0068FE70 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int *__thiscall call_FindTreePrevNode_28FBF0(int *this)
{
  FindTreePrevNode(this);
  return this;
}

//======================================================================
// return_0x7FFFFFF_28FC00
// FO: 0x0028F000 | RVA: 0x0028FC00 | VA: 0x0068FC00 | address: VERIFIED
// 1.1.0 FO: 0x0028F280 | RVA: 0x0028FE80 | VA: 0x0068FE80 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int return_0x7FFFFFF_28FC00()
{
  return 0x7FFFFFF;
}

//======================================================================
// return_0xFFFFFFF_28FC10
// FO: 0x0028F010 | RVA: 0x0028FC10 | VA: 0x0068FC10 | address: VERIFIED
// 1.1.0 FO: 0x0028F290 | RVA: 0x0028FE90 | VA: 0x0068FE90 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
// Returns maximum value constant (0xFFFFFFF)
int return_0xFFFFFFF_28FC10()
{
  return 0xFFFFFFF;
}

//======================================================================
// return_0x7FFFFFF_28FC20
// FO: 0x0028F020 | RVA: 0x0028FC20 | VA: 0x0068FC20 | address: VERIFIED
// 1.1.0 FO: 0x0028F2A0 | RVA: 0x0028FEA0 | VA: 0x0068FEA0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int return_0x7FFFFFF_28FC20()
{
  return 0x7FFFFFF;
}

//======================================================================
// sub_28FC30
// FO: 0x0028F030 | RVA: 0x0028FC30 | VA: 0x0068FC30 | address: VERIFIED
// 1.1.0 FO: 0x0028F2B0 | RVA: 0x0028FEB0 | VA: 0x0068FEB0 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
int *__thiscall sub_28FC30(int *this)
{
  std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tmap_traits<unsigned int,CellFile *,std::less<unsigned int>,std::allocator<std::pair<unsigned int const,CellFile *>>,0>>,std::_Iterator_base0>::operator--(this);
  return this;
}

//======================================================================
// sub_28FC40
// FO: 0x0028F040 | RVA: 0x0028FC40 | VA: 0x0068FC40 | address: VERIFIED
// 1.1.0 FO: 0x0028F2C0 | RVA: 0x0028FEC0 | VA: 0x0068FEC0 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
int *__thiscall sub_28FC40(int *this)
{
  std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tmap_traits<Room2 *,std::set<std::pair<int,int>>,std::less<Room2 *>,std::allocator<std::pair<Room2 * const,std::set<std::pair<int,int>>>>,0>>,std::_Iterator_base0>::operator--(this);
  return this;
}

//======================================================================
// call_FindTreePrevNode_28FC50
// FO: 0x0028F050 | RVA: 0x0028FC50 | VA: 0x0068FC50 | address: VERIFIED
// 1.1.0 FO: 0x0028F2D0 | RVA: 0x0028FED0 | VA: 0x0068FED0 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int *__thiscall call_FindTreePrevNode_28FC50(int *this)
{
  FindTreePrevNode(this);
  return this;
}

//======================================================================
// copy2Fields_28FC60
// FO: 0x0028F060 | RVA: 0x0028FC60 | VA: 0x0068FC60 | address: VERIFIED
// 1.1.0 FO: 0x0028F2E0 | RVA: 0x0028FEE0 | VA: 0x0068FEE0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
_BYTE *__thiscall copy2Fields_28FC60(_BYTE *this, _DWORD *a2, _BYTE *a3)
{
  *(_DWORD *)this = *a2;
  *(this + 4) = *a3;
  return this;
}

//======================================================================
// copy2Fields_28FC80
// FO: 0x0028F080 | RVA: 0x0028FC80 | VA: 0x0068FC80 | address: VERIFIED
// 1.1.0 FO: 0x0028F300 | RVA: 0x0028FF00 | VA: 0x0068FF00 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
_BYTE *__thiscall copy2Fields_28FC80(_BYTE *this, _DWORD *a2, _BYTE *a3)
{
  *(_DWORD *)this = *a2;
  *(this + 4) = *a3;
  return this;
}

//======================================================================
// copy2Fields_28FCA0
// FO: 0x0028F0A0 | RVA: 0x0028FCA0 | VA: 0x0068FCA0 | address: VERIFIED
// 1.1.0 FO: 0x0028F320 | RVA: 0x0028FF20 | VA: 0x0068FF20 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
_BYTE *__thiscall copy2Fields_28FCA0(_BYTE *this, _DWORD *a2, _BYTE *a3)
{
  *(_DWORD *)this = *a2;
  *(this + 4) = *a3;
  return this;
}

//======================================================================
// copy2Fields_28FCC0
// FO: 0x0028F0C0 | RVA: 0x0028FCC0 | VA: 0x0068FCC0 | address: VERIFIED
// 1.1.0 FO: 0x0028F340 | RVA: 0x0028FF40 | VA: 0x0068FF40 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
_BYTE *__thiscall copy2Fields_28FCC0(_BYTE *this, _DWORD *a2, _BYTE *a3)
{
  *(_DWORD *)this = *a2;
  *(this + 4) = *a3;
  return this;
}

//======================================================================
// copy2Fields_28FCE0
// FO: 0x0028F0E0 | RVA: 0x0028FCE0 | VA: 0x0068FCE0 | address: VERIFIED
// 1.1.0 FO: 0x0028F360 | RVA: 0x0028FF60 | VA: 0x0068FF60 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
_BYTE *__thiscall copy2Fields_28FCE0(_BYTE *this, _DWORD *a2, _BYTE *a3)
{
  *(_DWORD *)this = *a2;
  *(this + 4) = *a3;
  return this;
}

//======================================================================
// copy2Fields_28FD00
// FO: 0x0028F100 | RVA: 0x0028FD00 | VA: 0x0068FD00 | address: VERIFIED
// 1.1.0 FO: 0x0028F380 | RVA: 0x0028FF80 | VA: 0x0068FF80 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
_BYTE *__thiscall copy2Fields_28FD00(_BYTE *this, _DWORD *a2, _BYTE *a3)
{
  _BYTE *result; // eax

  result = this;
  *(_DWORD *)this = *a2;
  this[4] = *a3;
  return result;
}

//======================================================================
// copy4Fields_28FD20
// FO: 0x0028F120 | RVA: 0x0028FD20 | VA: 0x0068FD20 | address: VERIFIED
// 1.1.0 FO: 0x0028F3A0 | RVA: 0x0028FFA0 | VA: 0x0068FFA0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
_DWORD *__thiscall copy4Fields_28FD20(_DWORD *this, _DWORD *a2)
{
  *this = *a2;
  *(this + 1) = a2[1];
  *(this + 2) = a2[2];
  *(this + 3) = a2[3];
  return this;
}

//======================================================================
// copy2Fields_28FD50
// FO: 0x0028F150 | RVA: 0x0028FD50 | VA: 0x0068FD50 | address: VERIFIED
// 1.1.0 FO: 0x0028F3D0 | RVA: 0x0028FFD0 | VA: 0x0068FFD0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
_DWORD *__thiscall copy2Fields_28FD50(_DWORD *this, _DWORD *a2)
{
  *this = *a2;
  *(this + 1) = a2[1];
  return this;
}

//======================================================================
// copy3Fields_28FD70
// FO: 0x0028F170 | RVA: 0x0028FD70 | VA: 0x0068FD70 | address: VERIFIED
// 1.1.0 FO: 0x0028F3F0 | RVA: 0x0028FFF0 | VA: 0x0068FFF0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
_DWORD *__thiscall copy3Fields_28FD70(_DWORD *this, _DWORD *a2)
{
  *this = *a2;
  *(this + 1) = a2[1];
  *(this + 2) = a2[2];
  return this;
}

//======================================================================
// copy4Fields_28FDA0
// FO: 0x0028F1A0 | RVA: 0x0028FDA0 | VA: 0x0068FDA0 | address: VERIFIED
// 1.1.0 FO: 0x0028F420 | RVA: 0x00290020 | VA: 0x00690020 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
_DWORD *__thiscall copy4Fields_28FDA0(_DWORD *this, _DWORD *a2)
{
  *this = *a2;
  *(this + 1) = a2[1];
  *(this + 2) = a2[2];
  *(this + 3) = a2[3];
  return this;
}

//======================================================================
// copy2Fields_28FDD0
// FO: 0x0028F1D0 | RVA: 0x0028FDD0 | VA: 0x0068FDD0 | address: VERIFIED
// 1.1.0 FO: 0x0028F450 | RVA: 0x00290050 | VA: 0x00690050 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
_DWORD *__thiscall copy2Fields_28FDD0(_DWORD *this, _DWORD *a2)
{
  *this = *a2;
  *(this + 1) = a2[1];
  return this;
}

//======================================================================
// copy3Fields_28FDF0
// FO: 0x0028F1F0 | RVA: 0x0028FDF0 | VA: 0x0068FDF0 | address: VERIFIED
// 1.1.0 FO: 0x0028F470 | RVA: 0x00290070 | VA: 0x00690070 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
_DWORD *__thiscall copy3Fields_28FDF0(_DWORD *this, _DWORD *a2)
{
  *this = *a2;
  *(this + 1) = a2[1];
  *(this + 2) = a2[2];
  return this;
}

//======================================================================
// GetConditionalPointer
// FO: 0x0028F220 | RVA: 0x0028FE20 | VA: 0x0068FE20 | address: VERIFIED
// 1.1.0 FO: 0x0028F4A0 | RVA: 0x002900A0 | VA: 0x006900A0 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: IDSystem::set, KeyboardRemapHandler, PadRead, keyboard_remap_menu
//======================================================================
_DWORD *__thiscall GetConditionalPointer(_DWORD *this)
{
  _DWORD *result; // eax

  result = this + 0x20;
  if ( !this[0x22] )
    return this + 0x1C;
  return result;
}

//======================================================================
// call_TreeIteratorNext_28FE40
// FO: 0x0028F240 | RVA: 0x0028FE40 | VA: 0x0068FE40 | address: VERIFIED
// 1.1.0 FO: 0x0028F4C0 | RVA: 0x002900C0 | VA: 0x006900C0 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
//======================================================================
_DWORD *__thiscall call_TreeIteratorNext_28FE40(_DWORD *this)
{
  TreeIteratorNext(this);
  return this;
}

//======================================================================
// call_TreeIteratorNext_28FE50
// FO: 0x0028F250 | RVA: 0x0028FE50 | VA: 0x0068FE50 | address: VERIFIED
// 1.1.0 FO: 0x0028F4D0 | RVA: 0x002900D0 | VA: 0x006900D0 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
//======================================================================
_DWORD *__thiscall call_TreeIteratorNext_28FE50(_DWORD *this, _DWORD *a2, int a3)
{
  *a2 = *this;
  TreeIteratorNext(this);
  return a2;
}

//======================================================================
// call_CompareStringSubstr_28FE70
// FO: 0x0028F270 | RVA: 0x0028FE70 | VA: 0x0068FE70 | address: VERIFIED
// 1.1.0 FO: 0x0028F4F0 | RVA: 0x002900F0 | VA: 0x006900F0 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int __thiscall call_CompareStringSubstr_28FE70(int this, unsigned __int8 *a2)
{
  unsigned __int8 *v2; // eax

  v2 = a2;
  if ( *((_DWORD *)a2 + 5) >= 0x10u )
    v2 = *(unsigned __int8 **)a2;
  return CompareStringSubstr((unsigned __int8 *)this, 0, *(_DWORD *)(this + 0x10), v2, *((_DWORD *)a2 + 4));
}

//======================================================================
// ptr_plus_0x10_28FEA0
// FO: 0x0028F2A0 | RVA: 0x0028FEA0 | VA: 0x0068FEA0 | address: VERIFIED
// 1.1.0 FO: 0x0028F520 | RVA: 0x00290120 | VA: 0x00690120 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int __thiscall ptr_plus_0x10_28FEA0(_DWORD *this)
{
  return *this + 0x10;
}

//======================================================================
// ptr_plus_0x10_28FEC0
// FO: 0x0028F2C0 | RVA: 0x0028FEC0 | VA: 0x0068FEC0 | address: VERIFIED
// 1.1.0 FO: 0x0028F540 | RVA: 0x00290140 | VA: 0x00690140 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int __thiscall ptr_plus_0x10_28FEC0(_DWORD *this)
{
  return *this + 0x10;
}

//======================================================================
// ptr_plus_0x10_28FED0
// FO: 0x0028F2D0 | RVA: 0x0028FED0 | VA: 0x0068FED0 | address: VERIFIED
// 1.1.0 FO: 0x0028F550 | RVA: 0x00290150 | VA: 0x00690150 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int __thiscall ptr_plus_0x10_28FED0(_DWORD *this)
{
  return *this + 0x10;
}

//======================================================================
// copy1Fields_28FEF0
// FO: 0x0028F2F0 | RVA: 0x0028FEF0 | VA: 0x0068FEF0 | address: VERIFIED
// 1.1.0 FO: 0x0028F570 | RVA: 0x00290170 | VA: 0x00690170 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
_DWORD *__thiscall copy1Fields_28FEF0(_DWORD *this, _DWORD *a2)
{
  *a2 = *this;
  return a2;
}

//======================================================================
// copy1Fields_28FF10
// FO: 0x0028F310 | RVA: 0x0028FF10 | VA: 0x0068FF10 | address: VERIFIED
// 1.1.0 FO: 0x0028F590 | RVA: 0x00290190 | VA: 0x00690190 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
_DWORD *__thiscall copy1Fields_28FF10(_DWORD *this, _DWORD *a2)
{
  *a2 = *(this + 1);
  return a2;
}

//======================================================================
// iterator_ne_28FF30
// FO: 0x0028F330 | RVA: 0x0028FF30 | VA: 0x0068FF30 | address: VERIFIED
// 1.1.0 FO: 0x0028F5B0 | RVA: 0x002901B0 | VA: 0x006901B0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
bool __thiscall iterator_ne_28FF30(_DWORD *this, _DWORD *a2)
{
  return *this != *a2;
}

//======================================================================
// Recursive_Free_Linked_List
// FO: 0x0028F350 | RVA: 0x0028FF50 | VA: 0x0068FF50 | address: VERIFIED
// 1.1.0 FO: 0x0028F5D0 | RVA: 0x002901D0 | VA: 0x006901D0 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: ClearVectorList, Erase_Tree_Node_By_String_Key, Process_Function_2A16B0, ReleaseBlock130
//======================================================================
void __stdcall Recursive_Free_Linked_List(void **Block)
{
  void **v1; // edi
  void **i; // esi

  v1 = Block;
  for ( i = Block; !*((_BYTE *)i + 0x21); v1 = i )
  {
    Recursive_Free_Linked_List((void **)i[2]);
    i = (void **)*i;
    free(v1);
  }
}

//======================================================================
// wrap_free_28FFA0
// FO: 0x0028F3A0 | RVA: 0x0028FFA0 | VA: 0x0068FFA0 | address: VERIFIED
// 1.1.0 FO: 0x0028F620 | RVA: 0x00290220 | VA: 0x00690220 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void __thiscall wrap_free_28FFA0(void **this)
{
  free(this[1]);
}

//======================================================================
// call_DestroyTreeRecursive_28FFB0
// FO: 0x0028F3B0 | RVA: 0x0028FFB0 | VA: 0x0068FFB0 | address: VERIFIED
// 1.1.0 FO: 0x0028F630 | RVA: 0x00290230 | VA: 0x00690230 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: ClearTreeAndFreeNodes
//======================================================================
void __stdcall call_DestroyTreeRecursive_28FFB0(void **Block)
{
  void **v1; // edi
  void **i; // esi

  v1 = Block;
  for ( i = Block; !*((_BYTE *)i + 0x15); v1 = i )
  {
    DestroyTreeRecursive((void **)i[2]);
    i = (void **)*i;
    free(v1);
  }
}

//======================================================================
// STLMapIterator_Erase_helper_290000
// FO: 0x0028F400 | RVA: 0x00290000 | VA: 0x00690000 | address: VERIFIED
// 1.1.0 FO: 0x0028F680 | RVA: 0x00290280 | VA: 0x00690280 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: STLMapIterator_Erase
//======================================================================
_DWORD *__thiscall STLMapIterator_Erase_helper_290000(_DWORD *this, int a2)
{
  _DWORD *result; // eax
  int v3; // ecx
  _DWORD *v4; // ecx

  result = *(_DWORD **)(a2 + 8);
  *(_DWORD *)(a2 + 8) = *result;
  if ( !*(_BYTE *)(*result + 0x15) )
    *(_DWORD *)(*result + 4) = a2;
  result[1] = *(_DWORD *)(a2 + 4);
  v3 = this[1];
  if ( a2 == *(_DWORD *)(v3 + 4) )
  {
    *(_DWORD *)(v3 + 4) = result;
    *result = a2;
    *(_DWORD *)(a2 + 4) = result;
  }
  else
  {
    v4 = *(_DWORD **)(a2 + 4);
    if ( a2 == *v4 )
      *v4 = result;
    else
      v4[2] = result;
    *result = a2;
    *(_DWORD *)(a2 + 4) = result;
  }
  return result;
}

//======================================================================
// wrap_free_290070
// FO: 0x0028F470 | RVA: 0x00290070 | VA: 0x00690070 | address: VERIFIED
// 1.1.0 FO: 0x0028F6F0 | RVA: 0x002902F0 | VA: 0x006902F0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void __thiscall wrap_free_290070(void **this)
{
  free(*(this + 1));
}

//======================================================================
// call_DestroyTreeRecursive2_290080
// FO: 0x0028F480 | RVA: 0x00290080 | VA: 0x00690080 | address: VERIFIED
// 1.1.0 FO: 0x0028F700 | RVA: 0x00290300 | VA: 0x00690300 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: ClearLinkedList
//======================================================================
void __stdcall call_DestroyTreeRecursive2_290080(void **Block)
{
  void **v1; // edi
  void **i; // esi

  v1 = Block;
  for ( i = Block; !*((_BYTE *)i + 0x21); v1 = i )
  {
    DestroyTreeRecursive2((void **)i[2]);
    i = (void **)*i;
    free(v1);
  }
}

//======================================================================
// wrap_free_2900D0
// FO: 0x0028F4D0 | RVA: 0x002900D0 | VA: 0x006900D0 | address: VERIFIED
// 1.1.0 FO: 0x0028F750 | RVA: 0x00290350 | VA: 0x00690350 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void __thiscall wrap_free_2900D0(void **this)
{
  free(*(this + 1));
}

//======================================================================
// field_set_0_2900E0
// FO: 0x0028F4E0 | RVA: 0x002900E0 | VA: 0x006900E0 | address: VERIFIED
// 1.1.0 FO: 0x0028F760 | RVA: 0x00290360 | VA: 0x00690360 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
_DWORD *__thiscall field_set_0_2900E0(_DWORD *this, int a2, int a3)
{
  *this = a2;
  return this;
}

//======================================================================
// field_set_0_290100
// FO: 0x0028F500 | RVA: 0x00290100 | VA: 0x00690100 | address: VERIFIED
// 1.1.0 FO: 0x0028F780 | RVA: 0x00290380 | VA: 0x00690380 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
_DWORD *__thiscall field_set_0_290100(_DWORD *this, int a2)
{
  *this = a2;
  return this;
}
// 290380: inconsistent function type and number of purged bytes

//======================================================================
// call_FindTreeNextNode_290120
// FO: 0x0028F520 | RVA: 0x00290120 | VA: 0x00690120 | address: VERIFIED
// 1.1.0 FO: 0x0028F7A0 | RVA: 0x002903A0 | VA: 0x006903A0 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
//======================================================================
_DWORD *__thiscall call_FindTreeNextNode_290120(_DWORD *this)
{
  FindTreeNextNode(this);
  return this;
}

//======================================================================
// copy3Fields_290130
// FO: 0x0028F530 | RVA: 0x00290130 | VA: 0x00690130 | address: VERIFIED
// 1.1.0 FO: 0x0028F7B0 | RVA: 0x002903B0 | VA: 0x006903B0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
_DWORD *__thiscall copy3Fields_290130(_DWORD *this, _DWORD *a2, _DWORD *a3)
{
  *this = *a2;
  *(this + 1) = a2[1];
  *(this + 2) = *a3;
  return this;
}

//======================================================================
// field_set_0_290160
// FO: 0x0028F560 | RVA: 0x00290160 | VA: 0x00690160 | address: VERIFIED
// 1.1.0 FO: 0x0028F7E0 | RVA: 0x002903E0 | VA: 0x006903E0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
_DWORD *__thiscall field_set_0_290160(_DWORD *this, int a2, int a3)
{
  *this = a2;
  return this;
}

//======================================================================
// call_FindTreeNextIterator_290180
// FO: 0x0028F580 | RVA: 0x00290180 | VA: 0x00690180 | address: VERIFIED
// 1.1.0 FO: 0x0028F800 | RVA: 0x00290400 | VA: 0x00690400 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
//======================================================================
_DWORD *__thiscall call_FindTreeNextIterator_290180(_DWORD *this)
{
  FindTreeNextIterator(this);
  return this;
}

//======================================================================
// copy4Fields_290190
// FO: 0x0028F590 | RVA: 0x00290190 | VA: 0x00690190 | address: VERIFIED
// 1.1.0 FO: 0x0028F810 | RVA: 0x00290410 | VA: 0x00690410 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
_DWORD *__thiscall copy4Fields_290190(_DWORD *this, _DWORD *a2, _DWORD *a3)
{
  *this = *a2;
  *(this + 1) = a2[1];
  *(this + 2) = *a3;
  *(this + 3) = a3[1];
  return this;
}

//======================================================================
// copy4Fields_2901C0
// FO: 0x0028F5C0 | RVA: 0x002901C0 | VA: 0x006901C0 | address: VERIFIED
// 1.1.0 FO: 0x0028F840 | RVA: 0x00290440 | VA: 0x00690440 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
_DWORD *__thiscall copy4Fields_2901C0(_DWORD *this, _DWORD *a2, _DWORD *a3)
{
  _DWORD *result; // eax

  result = this;
  *this = *a2;
  this[1] = a2[1];
  this[2] = *a3;
  this[3] = a3[1];
  return result;
}

//======================================================================
// copy2Fields_2901F0
// FO: 0x0028F5F0 | RVA: 0x002901F0 | VA: 0x006901F0 | address: VERIFIED
// 1.1.0 FO: 0x0028F870 | RVA: 0x00290470 | VA: 0x00690470 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
_DWORD *__thiscall copy2Fields_2901F0(_DWORD *this, _DWORD *a2, _DWORD *a3)
{
  *this = *a2;
  *(this + 1) = *a3;
  return this;
}

//======================================================================
// copy3Fields_290210
// FO: 0x0028F610 | RVA: 0x00290210 | VA: 0x00690210 | address: VERIFIED
// 1.1.0 FO: 0x0028F890 | RVA: 0x00290490 | VA: 0x00690490 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
_DWORD *__thiscall copy3Fields_290210(_DWORD *this, _DWORD *a2, _DWORD *a3)
{
  *this = *a2;
  *(this + 1) = a2[1];
  *(this + 2) = *a3;
  return this;
}

//======================================================================
// tree_buyNode_290240
// FO: 0x0028F640 | RVA: 0x00290240 | VA: 0x00690240 | address: VERIFIED
// 1.1.0 FO: 0x0028F8C0 | RVA: 0x002904C0 | VA: 0x006904C0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
_DWORD *__thiscall tree_buyNode_290240(_DWORD *this, int a2, int a3)
{
  _DWORD *v4; // eax
  _DWORD pExceptionObject[2]; // [esp+4h] [ebp-8h] BYREF

  *(this + 2) = 0;
  v4 = malloc(0x28u);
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
  *(_BYTE *)(*(this + 1) + 0x20) = 1;
  *(_BYTE *)(*(this + 1) + 0x21) = 1;
  return this;
}
// 70F1D0: using guessed type void *stdext::bad_alloc::`vftable';

//======================================================================
// tree_buyNode_2902C0
// FO: 0x0028F6C0 | RVA: 0x002902C0 | VA: 0x006902C0 | address: VERIFIED
// 1.1.0 FO: 0x0028F940 | RVA: 0x00290540 | VA: 0x00690540 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
_DWORD *__thiscall tree_buyNode_2902C0(_DWORD *this, int a2, int a3)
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
// tree_buyNode_290340
// FO: 0x0028F740 | RVA: 0x00290340 | VA: 0x00690340 | address: VERIFIED
// 1.1.0 FO: 0x0028F9C0 | RVA: 0x002905C0 | VA: 0x006905C0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
_DWORD *__thiscall tree_buyNode_290340(_DWORD *this, int a2, int a3)
{
  _DWORD *v4; // eax
  _DWORD pExceptionObject[2]; // [esp+4h] [ebp-8h] BYREF

  *(this + 2) = 0;
  v4 = malloc(0x28u);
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
  *(_BYTE *)(*(this + 1) + 0x20) = 1;
  *(_BYTE *)(*(this + 1) + 0x21) = 1;
  return this;
}
// 70F1D0: using guessed type void *stdext::bad_alloc::`vftable';

//======================================================================
// R_EraseTreeNode
// FO: 0x0028F7C0 | RVA: 0x002903C0 | VA: 0x006903C0 | address: VERIFIED
// 1.1.0 FO: 0x0028FA40 | RVA: 0x00290640 | VA: 0x00690640 | code: same
// called by: BalancedTree_EraseRange
//======================================================================
int *__thiscall R_EraseTreeNode(_DWORD *this, int *a2, int a3)
{
  int *v3; // ebx
  int v4; // edi
  int v5; // eax
  int v6; // esi
  _DWORD *v7; // ecx
  int v8; // eax
  _DWORD *TreeMinNode; // eax
  int v10; // ecx
  int v11; // ecx
  int *v12; // ecx
  char v13; // cl
  _DWORD *i; // ecx
  _BYTE *v15; // eax
  int v16; // eax
  _BYTE *Block; // [esp+10h] [ebp-8h]

  v3 = (int *)a3;
  if ( *(_BYTE *)(a3 + 0x21) )
    std::_Xout_of_range("invalid map/set<T> iterator");
  Block = (_BYTE *)a3;
  FindTreeNextIterator(&a3);
  if ( *(_BYTE *)(*v3 + 0x21) )
  {
    v4 = v3[2];
LABEL_8:
    v6 = v3[1];
    if ( !*(_BYTE *)(v4 + 0x21) )
      *(_DWORD *)(v4 + 4) = v6;
    v7 = this;
    v8 = *(this + 1);
    if ( *(int **)(v8 + 4) == v3 )
    {
      *(_DWORD *)(v8 + 4) = v4;
    }
    else if ( *(int **)v6 == v3 )
    {
      *(_DWORD *)v6 = v4;
    }
    else
    {
      *(_DWORD *)(v6 + 8) = v4;
    }
    if ( *(int **)*(this + 1) == v3 )
    {
      if ( *(_BYTE *)(v4 + 0x21) )
      {
        TreeMinNode = (_DWORD *)v6;
      }
      else
      {
        TreeMinNode = FindTreeMinNode((_DWORD *)v4);
        v7 = this;
      }
      *(_DWORD *)v7[1] = TreeMinNode;
    }
    v10 = v7[1];
    if ( *(int **)(v10 + 8) == v3 )
    {
      if ( *(_BYTE *)(v4 + 0x21) )
        *(_DWORD *)(v10 + 8) = v6;
      else
        *(_DWORD *)(v10 + 8) = Vector_Operations_28EB00(v4);
    }
    goto LABEL_35;
  }
  if ( *(_BYTE *)(v3[2] + 0x21) )
  {
    v4 = *v3;
    goto LABEL_8;
  }
  v5 = a3;
  v4 = *(_DWORD *)(a3 + 8);
  if ( (int *)a3 == v3 )
    goto LABEL_8;
  *(_DWORD *)(*v3 + 4) = a3;
  *(_DWORD *)v5 = *v3;
  if ( v5 == v3[2] )
  {
    v6 = v5;
  }
  else
  {
    v6 = *(_DWORD *)(v5 + 4);
    if ( !*(_BYTE *)(v4 + 0x21) )
      *(_DWORD *)(v4 + 4) = v6;
    *(_DWORD *)v6 = v4;
    *(_DWORD *)(v5 + 8) = v3[2];
    *(_DWORD *)(v3[2] + 4) = v5;
  }
  v11 = *(this + 1);
  if ( *(int **)(v11 + 4) == v3 )
  {
    *(_DWORD *)(v11 + 4) = v5;
  }
  else
  {
    v12 = (int *)v3[1];
    if ( (int *)*v12 == v3 )
      *v12 = v5;
    else
      v12[2] = v5;
  }
  *(_DWORD *)(v5 + 4) = v3[1];
  v13 = *(_BYTE *)(v5 + 0x20);
  *(_BYTE *)(v5 + 0x20) = *((_BYTE *)v3 + 0x20);
  *((_BYTE *)v3 + 0x20) = v13;
LABEL_35:
  if ( Block[0x20] == 1 )
  {
    for ( i = this; v4 != *(_DWORD *)(i[1] + 4); v6 = *(_DWORD *)(v6 + 4) )
    {
      if ( *(_BYTE *)(v4 + 0x20) != 1 )
        break;
      v15 = *(_BYTE **)v6;
      if ( v4 == *(_DWORD *)v6 )
      {
        v15 = *(_BYTE **)(v6 + 8);
        if ( !v15[0x20] )
        {
          v15[0x20] = 1;
          *(_BYTE *)(v6 + 0x20) = 0;
          std::_Tree<std::_Tmap_traits<Room2 *,std::set<std::pair<int,int>>,std::less<Room2 *>,std::allocator<std::pair<Room2 * const,std::set<std::pair<int,int>>>>,0>>::_Lrotate(
            i,
            v6);
          v15 = *(_BYTE **)(v6 + 8);
          i = this;
        }
        if ( v15[0x21] )
          goto LABEL_53;
        if ( *(_BYTE *)(*(_DWORD *)v15 + 0x20) != 1 || *(_BYTE *)(*((_DWORD *)v15 + 2) + 0x20) != 1 )
        {
          if ( *(_BYTE *)(*((_DWORD *)v15 + 2) + 0x20) == 1 )
          {
            *(_BYTE *)(*(_DWORD *)v15 + 0x20) = 1;
            v15[0x20] = 0;
            std::_Tree<std::_Tmap_traits<Room2 *,std::set<std::pair<int,int>>,std::less<Room2 *>,std::allocator<std::pair<Room2 * const,std::set<std::pair<int,int>>>>,0>>::_Rrotate(
              i,
              v15);
            v15 = *(_BYTE **)(v6 + 8);
            i = this;
          }
          v15[0x20] = *(_BYTE *)(v6 + 0x20);
          *(_BYTE *)(v6 + 0x20) = 1;
          *(_BYTE *)(*((_DWORD *)v15 + 2) + 0x20) = 1;
          std::_Tree<std::_Tmap_traits<Room2 *,std::set<std::pair<int,int>>,std::less<Room2 *>,std::allocator<std::pair<Room2 * const,std::set<std::pair<int,int>>>>,0>>::_Lrotate(
            i,
            v6);
          break;
        }
      }
      else
      {
        if ( !v15[0x20] )
        {
          v15[0x20] = 1;
          *(_BYTE *)(v6 + 0x20) = 0;
          std::_Tree<std::_Tmap_traits<Room2 *,std::set<std::pair<int,int>>,std::less<Room2 *>,std::allocator<std::pair<Room2 * const,std::set<std::pair<int,int>>>>,0>>::_Rrotate(
            i,
            (_DWORD *)v6);
          v15 = *(_BYTE **)v6;
          i = this;
        }
        if ( v15[0x21] )
          goto LABEL_53;
        if ( *(_BYTE *)(*((_DWORD *)v15 + 2) + 0x20) != 1 || *(_BYTE *)(*(_DWORD *)v15 + 0x20) != 1 )
        {
          if ( *(_BYTE *)(*(_DWORD *)v15 + 0x20) == 1 )
          {
            *(_BYTE *)(*((_DWORD *)v15 + 2) + 0x20) = 1;
            v15[0x20] = 0;
            std::_Tree<std::_Tmap_traits<Room2 *,std::set<std::pair<int,int>>,std::less<Room2 *>,std::allocator<std::pair<Room2 * const,std::set<std::pair<int,int>>>>,0>>::_Lrotate(
              i,
              (int)v15);
            v15 = *(_BYTE **)v6;
            i = this;
          }
          v15[0x20] = *(_BYTE *)(v6 + 0x20);
          *(_BYTE *)(v6 + 0x20) = 1;
          *(_BYTE *)(*(_DWORD *)v15 + 0x20) = 1;
          std::_Tree<std::_Tmap_traits<Room2 *,std::set<std::pair<int,int>>,std::less<Room2 *>,std::allocator<std::pair<Room2 * const,std::set<std::pair<int,int>>>>,0>>::_Rrotate(
            i,
            (_DWORD *)v6);
          break;
        }
      }
      v15[0x20] = 0;
LABEL_53:
      v4 = v6;
    }
    *(_BYTE *)(v4 + 0x20) = 1;
  }
  free(Block);
  v16 = *(this + 2);
  if ( v16 )
    *(this + 2) = v16 - 1;
  *a2 = a3;
  return a2;
}

//======================================================================
// EraseRedBlackTreeNode
// FO: 0x0028FAA0 | RVA: 0x002906A0 | VA: 0x006906A0 | address: VERIFIED
// 1.1.0 FO: 0x0028FD20 | RVA: 0x00290920 | VA: 0x00690920 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: EraseRangeFromTree
//======================================================================
int *__thiscall EraseRedBlackTreeNode(_DWORD *this, int *a2, int a3)
{
  int *v3; // ebx
  int v4; // edi
  int v5; // eax
  int v6; // esi
  _DWORD *v7; // ecx
  int v8; // eax
  _DWORD *v9; // eax
  int v10; // ecx
  int v11; // ecx
  int *v12; // ecx
  char v13; // cl
  _DWORD *i; // ecx
  _BYTE *v15; // eax
  int v16; // eax
  int *result; // eax
  _BYTE *Block; // [esp+10h] [ebp-8h]

  v3 = (int *)a3;
  if ( *(_BYTE *)(a3 + 0x21) )
    std::_Xout_of_range("invalid map/set<T> iterator");
  Block = (_BYTE *)a3;
  FindTreeNextNode(&a3);
  if ( *(_BYTE *)(*v3 + 0x21) )
  {
    v4 = v3[2];
LABEL_8:
    v6 = v3[1];
    if ( !*(_BYTE *)(v4 + 0x21) )
      *(_DWORD *)(v4 + 4) = v6;
    v7 = this;
    v8 = this[1];
    if ( *(int **)(v8 + 4) == v3 )
    {
      *(_DWORD *)(v8 + 4) = v4;
    }
    else if ( *(int **)v6 == v3 )
    {
      *(_DWORD *)v6 = v4;
    }
    else
    {
      *(_DWORD *)(v6 + 8) = v4;
    }
    if ( *(int **)this[1] == v3 )
    {
      if ( *(_BYTE *)(v4 + 0x21) )
      {
        v9 = (_DWORD *)v6;
      }
      else
      {
        v9 = FindTreeLeftmostNode((_DWORD *)v4);
        v7 = this;
      }
      *(_DWORD *)v7[1] = v9;
    }
    v10 = v7[1];
    if ( *(int **)(v10 + 8) == v3 )
    {
      if ( *(_BYTE *)(v4 + 0x21) )
        *(_DWORD *)(v10 + 8) = v6;
      else
        *(_DWORD *)(v10 + 8) = FindRightmostNode(v4);
    }
    goto LABEL_35;
  }
  if ( *(_BYTE *)(v3[2] + 0x21) )
  {
    v4 = *v3;
    goto LABEL_8;
  }
  v5 = a3;
  v4 = *(_DWORD *)(a3 + 8);
  if ( (int *)a3 == v3 )
    goto LABEL_8;
  *(_DWORD *)(*v3 + 4) = a3;
  *(_DWORD *)v5 = *v3;
  if ( v5 == v3[2] )
  {
    v6 = v5;
  }
  else
  {
    v6 = *(_DWORD *)(v5 + 4);
    if ( !*(_BYTE *)(v4 + 0x21) )
      *(_DWORD *)(v4 + 4) = v6;
    *(_DWORD *)v6 = v4;
    *(_DWORD *)(v5 + 8) = v3[2];
    *(_DWORD *)(v3[2] + 4) = v5;
  }
  v11 = this[1];
  if ( *(int **)(v11 + 4) == v3 )
  {
    *(_DWORD *)(v11 + 4) = v5;
  }
  else
  {
    v12 = (int *)v3[1];
    if ( (int *)*v12 == v3 )
      *v12 = v5;
    else
      v12[2] = v5;
  }
  *(_DWORD *)(v5 + 4) = v3[1];
  v13 = *(_BYTE *)(v5 + 0x20);
  *(_BYTE *)(v5 + 0x20) = *((_BYTE *)v3 + 0x20);
  *((_BYTE *)v3 + 0x20) = v13;
LABEL_35:
  if ( Block[0x20] == 1 )
  {
    for ( i = this; v4 != *(_DWORD *)(i[1] + 4); v6 = *(_DWORD *)(v6 + 4) )
    {
      if ( *(_BYTE *)(v4 + 0x20) != 1 )
        break;
      v15 = *(_BYTE **)v6;
      if ( v4 == *(_DWORD *)v6 )
      {
        v15 = *(_BYTE **)(v6 + 8);
        if ( !v15[0x20] )
        {
          v15[0x20] = 1;
          *(_BYTE *)(v6 + 0x20) = 0;
          RotateTreeLeft(i, v6);
          v15 = *(_BYTE **)(v6 + 8);
          i = this;
        }
        if ( v15[0x21] )
          goto LABEL_53;
        if ( *(_BYTE *)(*(_DWORD *)v15 + 0x20) != 1 || *(_BYTE *)(*((_DWORD *)v15 + 2) + 0x20) != 1 )
        {
          if ( *(_BYTE *)(*((_DWORD *)v15 + 2) + 0x20) == 1 )
          {
            *(_BYTE *)(*(_DWORD *)v15 + 0x20) = 1;
            v15[0x20] = 0;
            BinaryTree_Extract(i, v15);
            v15 = *(_BYTE **)(v6 + 8);
            i = this;
          }
          v15[0x20] = *(_BYTE *)(v6 + 0x20);
          *(_BYTE *)(v6 + 0x20) = 1;
          *(_BYTE *)(*((_DWORD *)v15 + 2) + 0x20) = 1;
          RotateTreeLeft(i, v6);
          break;
        }
      }
      else
      {
        if ( !v15[0x20] )
        {
          v15[0x20] = 1;
          *(_BYTE *)(v6 + 0x20) = 0;
          BinaryTree_Extract(i, (_DWORD *)v6);
          v15 = *(_BYTE **)v6;
          i = this;
        }
        if ( v15[0x21] )
          goto LABEL_53;
        if ( *(_BYTE *)(*((_DWORD *)v15 + 2) + 0x20) != 1 || *(_BYTE *)(*(_DWORD *)v15 + 0x20) != 1 )
        {
          if ( *(_BYTE *)(*(_DWORD *)v15 + 0x20) == 1 )
          {
            *(_BYTE *)(*((_DWORD *)v15 + 2) + 0x20) = 1;
            v15[0x20] = 0;
            RotateTreeLeft(i, (int)v15);
            v15 = *(_BYTE **)v6;
            i = this;
          }
          v15[0x20] = *(_BYTE *)(v6 + 0x20);
          *(_BYTE *)(v6 + 0x20) = 1;
          *(_BYTE *)(*(_DWORD *)v15 + 0x20) = 1;
          BinaryTree_Extract(i, (_DWORD *)v6);
          break;
        }
      }
      v15[0x20] = 0;
LABEL_53:
      v4 = v6;
    }
    *(_BYTE *)(v4 + 0x20) = 1;
  }
  free(Block);
  v16 = this[2];
  if ( v16 )
    this[2] = v16 - 1;
  result = a2;
  *a2 = a3;
  return result;
}

//======================================================================
// call_FindTreeNextNode_290980
// FO: 0x0028FD80 | RVA: 0x00290980 | VA: 0x00690980 | address: VERIFIED
// 1.1.0 FO: 0x00290000 | RVA: 0x00290C00 | VA: 0x00690C00 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
//======================================================================
_DWORD *__thiscall call_FindTreeNextNode_290980(_DWORD *this, _DWORD *a2, int a3)
{
  *a2 = *this;
  FindTreeNextNode(this);
  return a2;
}

//======================================================================
// call_FindTreeNextIterator_2909A0
// FO: 0x0028FDA0 | RVA: 0x002909A0 | VA: 0x006909A0 | address: VERIFIED
// 1.1.0 FO: 0x00290020 | RVA: 0x00290C20 | VA: 0x00690C20 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
//======================================================================
_DWORD *__thiscall call_FindTreeNextIterator_2909A0(_DWORD *this, _DWORD *a2, int a3)
{
  *a2 = *this;
  FindTreeNextIterator(this);
  return a2;
}

//======================================================================
// Memory_Manager_290C40
// FO: 0x0028FDC0 | RVA: 0x002909C0 | VA: 0x006909C0 | address: VERIFIED
// 1.1.0 FO: 0x00290040 | RVA: 0x00290C40 | VA: 0x00690C40 | code: same
// called by: InsertIntoRoomTree, InsertOrFindInSortedTree, InsertOrFindQWordInTree, InsertTreeNodeWithData, R_InsertRoomData
//======================================================================
_DWORD *__thiscall Memory_Manager_290C40(_DWORD *this, _DWORD *a2, char a3, _DWORD *a4, void *Block)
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
  _DWORD *result; // eax

  v5 = this[2];
  if ( v5 >= 0x7FFFFFE )
  {
    free(Block);
    std::_Xlength_error("map/set<T> too long");
  }
  this[2] = v5 + 1;
  v6 = Block;
  *((_DWORD *)Block + 1) = a4;
  v7 = (_DWORD *)this[1];
  if ( a4 == v7 )
  {
    v7[1] = Block;
    *(_DWORD *)this[1] = Block;
    *(_DWORD *)(this[1] + 8) = Block;
  }
  else if ( a3 )
  {
    *a4 = Block;
    v8 = (_DWORD *)this[1];
    if ( a4 == (_DWORD *)*v8 )
      *v8 = Block;
  }
  else
  {
    a4[2] = Block;
    v9 = this[1];
    if ( a4 == *(_DWORD **)(v9 + 8) )
      *(_DWORD *)(v9 + 8) = Block;
  }
  v10 = Block;
  if ( !*(_BYTE *)(*((_DWORD *)Block + 1) + 0x20) )
  {
    do
    {
      v11 = v10[1];
      v12 = *(int **)(v11 + 4);
      if ( v11 == *v12 )
      {
        v13 = v12[2];
        if ( *(_BYTE *)(v13 + 0x20) )
        {
          if ( v10 == *(_DWORD **)(v11 + 8) )
          {
            v10 = (_DWORD *)v10[1];
            v14 = *(_DWORD **)(v11 + 8);
            v10[2] = *v14;
            if ( !*(_BYTE *)(*v14 + 0x21) )
              *(_DWORD *)(*v14 + 4) = v10;
            v14[1] = v10[1];
            v15 = this[1];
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
          *(_BYTE *)(v10[1] + 0x20) = 1;
          *(_BYTE *)(*(_DWORD *)(v10[1] + 4) + 0x20) = 0;
          v17 = *(_DWORD **)(v10[1] + 4);
          v18 = (_DWORD *)*v17;
          *v17 = *(_DWORD *)(*v17 + 8);
          v19 = v18[2];
          if ( !*(_BYTE *)(v19 + 0x21) )
            *(_DWORD *)(v19 + 4) = v17;
          v18[1] = v17[1];
          v20 = this[1];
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
        *(_BYTE *)(v11 + 0x20) = 1;
        *(_BYTE *)(v13 + 0x20) = 1;
        *(_BYTE *)(*(_DWORD *)(v10[1] + 4) + 0x20) = 0;
        v10 = *(_DWORD **)(v10[1] + 4);
      }
      else
      {
        v22 = *v12;
        if ( *(_BYTE *)(v22 + 0x20) )
        {
          if ( v10 == *(_DWORD **)v11 )
          {
            v10 = (_DWORD *)v10[1];
            v23 = *(_DWORD **)v11;
            *v10 = v23[2];
            v24 = v23[2];
            if ( !*(_BYTE *)(v24 + 0x21) )
              *(_DWORD *)(v24 + 4) = v10;
            v23[1] = v10[1];
            v25 = this[1];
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
          *(_BYTE *)(v10[1] + 0x20) = 1;
          *(_BYTE *)(*(_DWORD *)(v10[1] + 4) + 0x20) = 0;
          v17 = *(_DWORD **)(v10[1] + 4);
          v18 = (_DWORD *)v17[2];
          v17[2] = *v18;
          if ( !*(_BYTE *)(*v18 + 0x21) )
            *(_DWORD *)(*v18 + 4) = v17;
          v18[1] = v17[1];
          v27 = this[1];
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
        *(_BYTE *)(v11 + 0x20) = 1;
        *(_BYTE *)(v22 + 0x20) = 1;
        *(_BYTE *)(*(_DWORD *)(v10[1] + 4) + 0x20) = 0;
        v10 = *(_DWORD **)(v10[1] + 4);
      }
    }
    while ( !*(_BYTE *)(v10[1] + 0x20) );
  }
  v29 = *(_DWORD *)(this[1] + 4);
  result = a2;
  *a2 = v6;
  *(_BYTE *)(v29 + 0x20) = 1;
  return result;
}

//======================================================================
// RBTree_InsertNode
// FO: 0x00290070 | RVA: 0x00290C70 | VA: 0x00690C70 | address: VERIFIED
// 1.1.0 FO: 0x002902F0 | RVA: 0x00290EF0 | VA: 0x00690EF0 | code: same
// called by: std::_Tree::_Insert, std::_Tree::_Linsert
//======================================================================
_DWORD *__thiscall RBTree_InsertNode(_DWORD *pTree, _DWORD *a2, char a3, _DWORD *a4, void *pNewNode)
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
  _DWORD *result; // eax

  v5 = pTree[2];
  if ( v5 >= 0xFFFFFFE )
  {
    free(pNewNode);
    std::_Xlength_error("map/set<T> too long");
  }
  pTree[2] = v5 + 1;
  v6 = pNewNode;
  *((_DWORD *)pNewNode + 1) = a4;
  v7 = (_DWORD *)pTree[1];
  if ( a4 == v7 )
  {
    v7[1] = pNewNode;
    *(_DWORD *)pTree[1] = pNewNode;
    *(_DWORD *)(pTree[1] + 8) = pNewNode;
  }
  else if ( a3 )
  {
    *a4 = pNewNode;
    v8 = (_DWORD *)pTree[1];
    if ( a4 == (_DWORD *)*v8 )
      *v8 = pNewNode;
  }
  else
  {
    a4[2] = pNewNode;
    v9 = pTree[1];
    if ( a4 == *(_DWORD **)(v9 + 8) )
      *(_DWORD *)(v9 + 8) = pNewNode;
  }
  v10 = pNewNode;
  if ( !*(_BYTE *)(*((_DWORD *)pNewNode + 1) + 0x14) )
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
            v15 = pTree[1];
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
          v20 = pTree[1];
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
          v6 = pNewNode;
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
            v25 = pTree[1];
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
          v27 = pTree[1];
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
  v29 = *(_DWORD *)(pTree[1] + 4);
  result = a2;
  *a2 = v6;
  *(_BYTE *)(v29 + 0x14) = 1;
  return result;
}

//======================================================================
// InsertRedBlackTreeNode
// FO: 0x00290320 | RVA: 0x00290F20 | VA: 0x00690F20 | address: VERIFIED
// 1.1.0 FO: 0x002905A0 | RVA: 0x002911A0 | VA: 0x006911A0 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: R_FindRoomTreePosition, RoomMapInsertOrFind
//======================================================================
_DWORD *__thiscall InsertRedBlackTreeNode(_DWORD *this, _DWORD *a2, char a3, _DWORD *a4, void *Block)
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
  _DWORD *result; // eax

  v5 = this[2];
  if ( v5 >= 0x7FFFFFE )
  {
    free(Block);
    std::_Xlength_error("map/set<T> too long");
  }
  this[2] = v5 + 1;
  v6 = Block;
  *((_DWORD *)Block + 1) = a4;
  v7 = (_DWORD *)this[1];
  if ( a4 == v7 )
  {
    v7[1] = Block;
    *(_DWORD *)this[1] = Block;
    *(_DWORD *)(this[1] + 8) = Block;
  }
  else if ( a3 )
  {
    *a4 = Block;
    v8 = (_DWORD *)this[1];
    if ( a4 == (_DWORD *)*v8 )
      *v8 = Block;
  }
  else
  {
    a4[2] = Block;
    v9 = this[1];
    if ( a4 == *(_DWORD **)(v9 + 8) )
      *(_DWORD *)(v9 + 8) = Block;
  }
  v10 = Block;
  if ( !*(_BYTE *)(*((_DWORD *)Block + 1) + 0x20) )
  {
    do
    {
      v11 = v10[1];
      v12 = *(int **)(v11 + 4);
      if ( v11 == *v12 )
      {
        v13 = v12[2];
        if ( *(_BYTE *)(v13 + 0x20) )
        {
          if ( v10 == *(_DWORD **)(v11 + 8) )
          {
            v10 = (_DWORD *)v10[1];
            v14 = *(_DWORD **)(v11 + 8);
            v10[2] = *v14;
            if ( !*(_BYTE *)(*v14 + 0x21) )
              *(_DWORD *)(*v14 + 4) = v10;
            v14[1] = v10[1];
            v15 = this[1];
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
          *(_BYTE *)(v10[1] + 0x20) = 1;
          *(_BYTE *)(*(_DWORD *)(v10[1] + 4) + 0x20) = 0;
          v17 = *(_DWORD **)(v10[1] + 4);
          v18 = (_DWORD *)*v17;
          *v17 = *(_DWORD *)(*v17 + 8);
          v19 = v18[2];
          if ( !*(_BYTE *)(v19 + 0x21) )
            *(_DWORD *)(v19 + 4) = v17;
          v18[1] = v17[1];
          v20 = this[1];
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
        *(_BYTE *)(v11 + 0x20) = 1;
        *(_BYTE *)(v13 + 0x20) = 1;
        *(_BYTE *)(*(_DWORD *)(v10[1] + 4) + 0x20) = 0;
        v10 = *(_DWORD **)(v10[1] + 4);
      }
      else
      {
        v22 = *v12;
        if ( *(_BYTE *)(v22 + 0x20) )
        {
          if ( v10 == *(_DWORD **)v11 )
          {
            v10 = (_DWORD *)v10[1];
            v23 = *(_DWORD **)v11;
            *v10 = v23[2];
            v24 = v23[2];
            if ( !*(_BYTE *)(v24 + 0x21) )
              *(_DWORD *)(v24 + 4) = v10;
            v23[1] = v10[1];
            v25 = this[1];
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
          *(_BYTE *)(v10[1] + 0x20) = 1;
          *(_BYTE *)(*(_DWORD *)(v10[1] + 4) + 0x20) = 0;
          v17 = *(_DWORD **)(v10[1] + 4);
          v18 = (_DWORD *)v17[2];
          v17[2] = *v18;
          if ( !*(_BYTE *)(*v18 + 0x21) )
            *(_DWORD *)(*v18 + 4) = v17;
          v18[1] = v17[1];
          v27 = this[1];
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
        *(_BYTE *)(v11 + 0x20) = 1;
        *(_BYTE *)(v22 + 0x20) = 1;
        *(_BYTE *)(*(_DWORD *)(v10[1] + 4) + 0x20) = 0;
        v10 = *(_DWORD **)(v10[1] + 4);
      }
    }
    while ( !*(_BYTE *)(v10[1] + 0x20) );
  }
  v29 = *(_DWORD *)(this[1] + 4);
  result = a2;
  *a2 = v6;
  *(_BYTE *)(v29 + 0x20) = 1;
  return result;
}

//======================================================================
// copy2Fields_2911D0
// FO: 0x002905D0 | RVA: 0x002911D0 | VA: 0x006911D0 | address: VERIFIED
// 1.1.0 FO: 0x00290850 | RVA: 0x00291450 | VA: 0x00691450 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
// Copy DWORD and byte to structure
_BYTE *__thiscall copy2Fields_2911D0(_BYTE *this, _DWORD *a2, _BYTE *a3)
{
  _BYTE *result; // eax

  result = this;
  *(_DWORD *)this = *a2;
  this[4] = *a3;
  return result;
}

//======================================================================
// copy2Fields_2911F0
// FO: 0x002905F0 | RVA: 0x002911F0 | VA: 0x006911F0 | address: VERIFIED
// 1.1.0 FO: 0x00290870 | RVA: 0x00291470 | VA: 0x00691470 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
_BYTE *__thiscall copy2Fields_2911F0(_BYTE *this, _DWORD *a2, _BYTE *a3)
{
  *(_DWORD *)this = *a2;
  *(this + 4) = *a3;
  return this;
}

//======================================================================
// copy2Fields_291210
// FO: 0x00290610 | RVA: 0x00291210 | VA: 0x00691210 | address: VERIFIED
// 1.1.0 FO: 0x00290890 | RVA: 0x00291490 | VA: 0x00691490 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
_BYTE *__thiscall copy2Fields_291210(_BYTE *this, _DWORD *a2, _BYTE *a3)
{
  *(_DWORD *)this = *a2;
  *(this + 4) = *a3;
  return this;
}

//======================================================================
// copy4Fields_291230
// FO: 0x00290630 | RVA: 0x00291230 | VA: 0x00691230 | address: VERIFIED
// 1.1.0 FO: 0x002908B0 | RVA: 0x002914B0 | VA: 0x006914B0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
_DWORD *__stdcall copy4Fields_291230(_DWORD *a1, _DWORD *a2)
{
  _DWORD *result; // eax

  result = a1;
  if ( a1 )
  {
    *a1 = *a2;
    a1[1] = a2[1];
    a1[2] = a2[2];
    a1[3] = a2[3];
  }
  return result;
}

//======================================================================
// sub_291260
// FO: 0x00290660 | RVA: 0x00291260 | VA: 0x00691260 | address: VERIFIED
// 1.1.0 FO: 0x002908E0 | RVA: 0x002914E0 | VA: 0x006914E0 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
_DWORD *__cdecl sub_291260(int a1, _DWORD *a2, _DWORD *a3)
{
  int v3; // edx
  int v4; // esi
  int v5; // edi
  _DWORD *result; // eax

  v3 = a3[1];
  v4 = a3[2];
  v5 = a3[3];
  result = a2;
  if ( a2 )
  {
    *a2 = *a3;
    a2[1] = v3;
    a2[2] = v4;
    a2[3] = v5;
  }
  return result;
}

//======================================================================
// copy4Fields_2912A0
// FO: 0x002906A0 | RVA: 0x002912A0 | VA: 0x006912A0 | address: VERIFIED
// 1.1.0 FO: 0x00290920 | RVA: 0x00291520 | VA: 0x00691520 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
_DWORD *__cdecl copy4Fields_2912A0(int a1, _DWORD *a2, _DWORD *a3)
{
  _DWORD *result; // eax

  result = a2;
  if ( a2 )
  {
    *a2 = *a3;
    a2[1] = a3[1];
    a2[2] = a3[2];
    a2[3] = a3[3];
  }
  return result;
}

//======================================================================
// copy_pair_values
// FO: 0x002906D0 | RVA: 0x002912D0 | VA: 0x006912D0 | address: VERIFIED
// 1.1.0 FO: 0x00290950 | RVA: 0x00291550 | VA: 0x00691550 | code: same
// called by: nobody found
//======================================================================
// Copy two DWORD values from source to destination
_DWORD *__stdcall copy_pair_values(_DWORD *dest_ptr, _DWORD *src_ptr)
{
  _DWORD *result; // eax

  result = dest_ptr;
  if ( dest_ptr )
  {
    *dest_ptr = *src_ptr;
    dest_ptr[1] = src_ptr[1];
  }
  return result;
}

//======================================================================
// copy3Fields_291300
// FO: 0x00290700 | RVA: 0x00291300 | VA: 0x00691300 | address: VERIFIED
// 1.1.0 FO: 0x00290980 | RVA: 0x00291580 | VA: 0x00691580 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
_DWORD *__stdcall copy3Fields_291300(_DWORD *a1, _DWORD *a2)
{
  _DWORD *result; // eax

  result = a1;
  if ( a1 )
  {
    *a1 = *a2;
    a1[1] = a2[1];
    a1[2] = a2[2];
  }
  return result;
}

//======================================================================
// sub_291330
// FO: 0x00290730 | RVA: 0x00291330 | VA: 0x00691330 | address: VERIFIED
// 1.1.0 FO: 0x002909B0 | RVA: 0x002915B0 | VA: 0x006915B0 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
_DWORD *__thiscall sub_291330(_DWORD **this, _DWORD *a2)
{
  *a2 = **(this + 1);
  return a2;
}

//======================================================================
// sub_291350
// FO: 0x00290750 | RVA: 0x00291350 | VA: 0x00691350 | address: VERIFIED
// 1.1.0 FO: 0x002909D0 | RVA: 0x002915D0 | VA: 0x006915D0 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
_DWORD *__thiscall sub_291350(_DWORD *this, _DWORD *a2)
{
  _DWORD *result; // eax

  result = a2;
  *a2 = this[1];
  return result;
}

//======================================================================
// ClearVectorList
// FO: 0x00290770 | RVA: 0x00291370 | VA: 0x00691370 | address: VERIFIED
// 1.1.0 FO: 0x002909F0 | RVA: 0x002915F0 | VA: 0x006915F0 | code: same
// called by: BalancedTree_EraseRange, ConfigInputINIRead, ConfigUsrInputINIRead, Erase_Tree_Node_By_String_Key, InitializeCollectionManager, ProcessStringKeyData, Process_Function_2A16B0, ReleaseBlock130
//======================================================================
int __thiscall ClearVectorList(_DWORD *this)
{
  _DWORD *v2; // ebx
  _DWORD *i; // esi
  int result; // eax

  v2 = *(_DWORD **)(*(this + 1) + 4);
  for ( i = v2; !*((_BYTE *)i + 0x21); v2 = i )
  {
    Recursive_Free_Linked_List((void **)i[2]);
    i = (_DWORD *)*i;
    free(v2);
  }
  *(_DWORD *)(*(this + 1) + 4) = *(this + 1);
  *(_DWORD *)*(this + 1) = *(this + 1);
  result = *(this + 1);
  *(_DWORD *)(result + 8) = result;
  *(this + 2) = 0;
  return result;
}

//======================================================================
// sub_2913D0
// FO: 0x002907D0 | RVA: 0x002913D0 | VA: 0x006913D0 | address: VERIFIED
// 1.1.0 FO: 0x00290A50 | RVA: 0x00291650 | VA: 0x00691650 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
_DWORD *__thiscall sub_2913D0(_DWORD **this, _DWORD *a2)
{
  *a2 = **(this + 1);
  return a2;
}

//======================================================================
// copy1Fields_2913F0
// FO: 0x002907F0 | RVA: 0x002913F0 | VA: 0x006913F0 | address: VERIFIED
// 1.1.0 FO: 0x00290A70 | RVA: 0x00291670 | VA: 0x00691670 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
_DWORD *__thiscall copy1Fields_2913F0(_DWORD *this, _DWORD *a2)
{
  *a2 = *(this + 1);
  return a2;
}

//======================================================================
// STLMapIterator_Erase
// FO: 0x00290810 | RVA: 0x00291410 | VA: 0x00691410 | address: VERIFIED
// 1.1.0 FO: 0x00290A90 | RVA: 0x00291690 | VA: 0x00691690 | code: same
// called by: EraseTreeNodeRange, Erase_Tree_Node_By_String_Key, ReleaseBlock130
//======================================================================
int *__thiscall STLMapIterator_Erase(_DWORD *pMapContainer, int *a2, int a3)
{
  int *pIterator; // ebx
  int pSuccessor; // edi
  int v5; // eax
  int v6; // esi
  _DWORD *v7; // ecx
  int v8; // eax
  _DWORD *v9; // eax
  int v10; // ecx
  int v11; // ecx
  int *v12; // ecx
  char v13; // cl
  _DWORD *i; // ecx
  _BYTE *v15; // eax
  int v16; // eax
  int *result; // eax
  _BYTE *Block; // [esp+10h] [ebp-8h]

  pIterator = (int *)a3;
  if ( *(_BYTE *)(a3 + 0x15) )
    std::_Xout_of_range("invalid map/set<T> iterator");
  Block = (_BYTE *)a3;
  TreeIteratorNext(&a3);
  if ( *(_BYTE *)(*pIterator + 0x15) )
  {
    pSuccessor = pIterator[2];
LABEL_8:
    v6 = pIterator[1];
    if ( !*(_BYTE *)(pSuccessor + 0x15) )
      *(_DWORD *)(pSuccessor + 4) = v6;
    v7 = pMapContainer;
    v8 = pMapContainer[1];
    if ( *(int **)(v8 + 4) == pIterator )
    {
      *(_DWORD *)(v8 + 4) = pSuccessor;
    }
    else if ( *(int **)v6 == pIterator )
    {
      *(_DWORD *)v6 = pSuccessor;
    }
    else
    {
      *(_DWORD *)(v6 + 8) = pSuccessor;
    }
    if ( *(int **)pMapContainer[1] == pIterator )
    {
      if ( *(_BYTE *)(pSuccessor + 0x15) )
      {
        v9 = (_DWORD *)v6;
      }
      else
      {
        v9 = FindTreeNodeNext((_DWORD *)pSuccessor);
        v7 = pMapContainer;
      }
      *(_DWORD *)v7[1] = v9;
    }
    v10 = v7[1];
    if ( *(int **)(v10 + 8) == pIterator )
    {
      if ( *(_BYTE *)(pSuccessor + 0x15) )
        *(_DWORD *)(v10 + 8) = v6;
      else
        *(_DWORD *)(v10 + 8) = FindTreeMaxNode(pSuccessor);
    }
    goto LABEL_35;
  }
  if ( *(_BYTE *)(pIterator[2] + 0x15) )
  {
    pSuccessor = *pIterator;
    goto LABEL_8;
  }
  v5 = a3;
  pSuccessor = *(_DWORD *)(a3 + 8);
  if ( (int *)a3 == pIterator )
    goto LABEL_8;
  *(_DWORD *)(*pIterator + 4) = a3;
  *(_DWORD *)v5 = *pIterator;
  if ( v5 == pIterator[2] )
  {
    v6 = v5;
  }
  else
  {
    v6 = *(_DWORD *)(v5 + 4);
    if ( !*(_BYTE *)(pSuccessor + 0x15) )
      *(_DWORD *)(pSuccessor + 4) = v6;
    *(_DWORD *)v6 = pSuccessor;
    *(_DWORD *)(v5 + 8) = pIterator[2];
    *(_DWORD *)(pIterator[2] + 4) = v5;
  }
  v11 = pMapContainer[1];
  if ( *(int **)(v11 + 4) == pIterator )
  {
    *(_DWORD *)(v11 + 4) = v5;
  }
  else
  {
    v12 = (int *)pIterator[1];
    if ( (int *)*v12 == pIterator )
      *v12 = v5;
    else
      v12[2] = v5;
  }
  *(_DWORD *)(v5 + 4) = pIterator[1];
  v13 = *(_BYTE *)(v5 + 0x14);
  *(_BYTE *)(v5 + 0x14) = *((_BYTE *)pIterator + 0x14);
  *((_BYTE *)pIterator + 0x14) = v13;
LABEL_35:
  if ( Block[0x14] == 1 )
  {
    for ( i = pMapContainer; pSuccessor != *(_DWORD *)(i[1] + 4); v6 = *(_DWORD *)(v6 + 4) )
    {
      if ( *(_BYTE *)(pSuccessor + 0x14) != 1 )
        break;
      v15 = *(_BYTE **)v6;
      if ( pSuccessor == *(_DWORD *)v6 )
      {
        v15 = *(_BYTE **)(v6 + 8);
        if ( !v15[0x14] )
        {
          v15[0x14] = 1;
          *(_BYTE *)(v6 + 0x14) = 0;
          InsertTreeNodeAfter(i, v6);
          v15 = *(_BYTE **)(v6 + 8);
          i = pMapContainer;
        }
        if ( v15[0x15] )
          goto LABEL_53;
        if ( *(_BYTE *)(*(_DWORD *)v15 + 0x14) != 1 || *(_BYTE *)(*((_DWORD *)v15 + 2) + 0x14) != 1 )
        {
          if ( *(_BYTE *)(*((_DWORD *)v15 + 2) + 0x14) == 1 )
          {
            *(_BYTE *)(*(_DWORD *)v15 + 0x14) = 1;
            v15[0x14] = 0;
            Container_Manager_28F630(i, v15);
            v15 = *(_BYTE **)(v6 + 8);
            i = pMapContainer;
          }
          v15[0x14] = *(_BYTE *)(v6 + 0x14);
          *(_BYTE *)(v6 + 0x14) = 1;
          *(_BYTE *)(*((_DWORD *)v15 + 2) + 0x14) = 1;
          InsertTreeNodeAfter(i, v6);
          break;
        }
      }
      else
      {
        if ( !v15[0x14] )
        {
          v15[0x14] = 1;
          *(_BYTE *)(v6 + 0x14) = 0;
          Container_Manager_28F630(i, (_DWORD *)v6);
          v15 = *(_BYTE **)v6;
          i = pMapContainer;
        }
        if ( v15[0x15] )
          goto LABEL_53;
        if ( *(_BYTE *)(*((_DWORD *)v15 + 2) + 0x14) != 1 || *(_BYTE *)(*(_DWORD *)v15 + 0x14) != 1 )
        {
          if ( *(_BYTE *)(*(_DWORD *)v15 + 0x14) == 1 )
          {
            *(_BYTE *)(*((_DWORD *)v15 + 2) + 0x14) = 1;
            v15[0x14] = 0;
            InsertTreeNodeAfter(i, (int)v15);
            v15 = *(_BYTE **)v6;
            i = pMapContainer;
          }
          v15[0x14] = *(_BYTE *)(v6 + 0x14);
          *(_BYTE *)(v6 + 0x14) = 1;
          *(_BYTE *)(*(_DWORD *)v15 + 0x14) = 1;
          Container_Manager_28F630(i, (_DWORD *)v6);
          break;
        }
      }
      v15[0x14] = 0;
LABEL_53:
      pSuccessor = v6;
    }
    *(_BYTE *)(pSuccessor + 0x14) = 1;
  }
  free(Block);
  v16 = pMapContainer[2];
  if ( v16 )
    pMapContainer[2] = v16 - 1;
  result = a2;
  *a2 = a3;
  return result;
}

//======================================================================
// ClearTreeAndFreeNodes
// FO: 0x00290AF0 | RVA: 0x002916F0 | VA: 0x006916F0 | address: VERIFIED
// 1.1.0 FO: 0x00290D70 | RVA: 0x00291970 | VA: 0x00691970 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: EraseTreeNodeRange, InitializeCollectionManager
//======================================================================
int __thiscall ClearTreeAndFreeNodes(_DWORD *this)
{
  _DWORD *v2; // ebx
  _DWORD *i; // esi
  int result; // eax

  v2 = *(_DWORD **)(this[1] + 4);
  for ( i = v2; !*((_BYTE *)i + 0x15); v2 = i )
  {
    DestroyTreeRecursive((void **)i[2]);
    i = (_DWORD *)*i;
    free(v2);
  }
  *(_DWORD *)(this[1] + 4) = this[1];
  *(_DWORD *)this[1] = this[1];
  result = this[1];
  *(_DWORD *)(result + 8) = result;
  this[2] = 0;
  return result;
}

//======================================================================
// sub_291750
// FO: 0x00290B50 | RVA: 0x00291750 | VA: 0x00691750 | address: VERIFIED
// 1.1.0 FO: 0x00290DD0 | RVA: 0x002919D0 | VA: 0x006919D0 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
_DWORD *__thiscall sub_291750(_DWORD **this, _DWORD *a2)
{
  *a2 = **(this + 1);
  return a2;
}

//======================================================================
// copy1Fields_291770
// FO: 0x00290B70 | RVA: 0x00291770 | VA: 0x00691770 | address: VERIFIED
// 1.1.0 FO: 0x00290DF0 | RVA: 0x002919F0 | VA: 0x006919F0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
_DWORD *__thiscall copy1Fields_291770(_DWORD *this, _DWORD *a2)
{
  *a2 = *(this + 1);
  return a2;
}

//======================================================================
// ClearLinkedList
// FO: 0x00290B90 | RVA: 0x00291790 | VA: 0x00691790 | address: VERIFIED
// 1.1.0 FO: 0x00290E10 | RVA: 0x00291A10 | VA: 0x00691A10 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: EraseRangeFromTree, InitializeCollectionManager, InitializeInputKeyMappings, ReleaseBlock130
//======================================================================
int __thiscall ClearLinkedList(_DWORD *this)
{
  _DWORD *v2; // ebx
  _DWORD *i; // esi
  int result; // eax

  v2 = *(_DWORD **)(this[1] + 4);
  for ( i = v2; !*((_BYTE *)i + 0x21); v2 = i )
  {
    DestroyTreeRecursive2((void **)i[2]);
    i = (_DWORD *)*i;
    free(v2);
  }
  *(_DWORD *)(this[1] + 4) = this[1];
  *(_DWORD *)this[1] = this[1];
  result = this[1];
  *(_DWORD *)(result + 8) = result;
  this[2] = 0;
  return result;
}

//======================================================================
// call_FindTreeNextNode_2917F0
// FO: 0x00290BF0 | RVA: 0x002917F0 | VA: 0x006917F0 | address: VERIFIED
// 1.1.0 FO: 0x00290E70 | RVA: 0x00291A70 | VA: 0x00691A70 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
//======================================================================
_DWORD *__thiscall call_FindTreeNextNode_2917F0(_DWORD *this)
{
  FindTreeNextNode(this);
  return this;
}

//======================================================================
// call_FindTreeNextIterator_291800
// FO: 0x00290C00 | RVA: 0x00291800 | VA: 0x00691800 | address: VERIFIED
// 1.1.0 FO: 0x00290E80 | RVA: 0x00291A80 | VA: 0x00691A80 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
//======================================================================
_DWORD *__thiscall call_FindTreeNextIterator_291800(_DWORD *this)
{
  FindTreeNextIterator(this);
  return this;
}

//======================================================================
// tree_buyNode_291810
// FO: 0x00290C10 | RVA: 0x00291810 | VA: 0x00691810 | address: VERIFIED
// 1.1.0 FO: 0x00290E90 | RVA: 0x00291A90 | VA: 0x00691A90 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
_DWORD *__thiscall tree_buyNode_291810(_DWORD *this, int a2, int a3)
{
  _DWORD *v4; // eax
  _DWORD pExceptionObject[2]; // [esp+4h] [ebp-8h] BYREF

  *(this + 2) = 0;
  v4 = malloc(0x28u);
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
  *(_BYTE *)(*(this + 1) + 0x20) = 1;
  *(_BYTE *)(*(this + 1) + 0x21) = 1;
  return this;
}
// 70F1D0: using guessed type void *stdext::bad_alloc::`vftable';

//======================================================================
// call_FindTreeNodeGreaterEqual_291890
// FO: 0x00290C90 | RVA: 0x00291890 | VA: 0x00691890 | address: VERIFIED
// 1.1.0 FO: 0x00290F10 | RVA: 0x00291B10 | VA: 0x00691B10 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int **__thiscall call_FindTreeNodeGreaterEqual_291890(_DWORD *this, int **a2, _QWORD *a3)
{
  *a2 = FindTreeNodeGreaterEqual(this, a3);
  return a2;
}

//======================================================================
// tree_buyNode_2918B0
// FO: 0x00290CB0 | RVA: 0x002918B0 | VA: 0x006918B0 | address: VERIFIED
// 1.1.0 FO: 0x00290F30 | RVA: 0x00291B30 | VA: 0x00691B30 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
_DWORD *__thiscall tree_buyNode_2918B0(_DWORD *this, int a2, int a3)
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
// rbTree_find_or_step_291930
// FO: 0x00290D30 | RVA: 0x00291930 | VA: 0x00691930 | address: VERIFIED
// 1.1.0 FO: 0x00290FB0 | RVA: 0x00291BB0 | VA: 0x00691BB0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
_DWORD *__thiscall rbTree_find_or_step_291930(_DWORD *this, _DWORD *a2, _DWORD *a3)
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
// tree_buyNode_291970
// FO: 0x00290D70 | RVA: 0x00291970 | VA: 0x00691970 | address: VERIFIED
// 1.1.0 FO: 0x00290FF0 | RVA: 0x00291BF0 | VA: 0x00691BF0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
_DWORD *__thiscall tree_buyNode_291970(_DWORD *this, int a2, int a3)
{
  _DWORD *v4; // eax
  _DWORD pExceptionObject[2]; // [esp+4h] [ebp-8h] BYREF

  *(this + 2) = 0;
  v4 = malloc(0x28u);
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
  *(_BYTE *)(*(this + 1) + 0x20) = 1;
  *(_BYTE *)(*(this + 1) + 0x21) = 1;
  return this;
}
// 70F1D0: using guessed type void *stdext::bad_alloc::`vftable';

//======================================================================
// call_Container_Operation_28F8F0_2919F0
// FO: 0x00290DF0 | RVA: 0x002919F0 | VA: 0x006919F0 | address: VERIFIED
// 1.1.0 FO: 0x00291070 | RVA: 0x00291C70 | VA: 0x00691C70 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int **__thiscall call_Container_Operation_28F8F0_2919F0(_DWORD *this, int **a2, _QWORD *a3)
{
  *a2 = Container_Operation_28F8F0(this, a3);
  return a2;
}

//======================================================================
// uses_std_ostream_flush_291A10
// FO: 0x00290E10 | RVA: 0x00291A10 | VA: 0x00691A10 | address: VERIFIED
// 1.1.0 FO: 0x00291090 | RVA: 0x00291C90 | VA: 0x00691C90 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
_BYTE *__thiscall uses_std_ostream_flush_291A10(_BYTE *this, int a2)
{
  int v3; // ecx
  int v4; // eax
  _BYTE *v5; // eax
  _BYTE *result; // eax

  *(_DWORD *)this = a2;
  v3 = *(_DWORD *)(*(_DWORD *)(*(_DWORD *)a2 + 4) + a2 + 0x38);// 访问复杂结构体偏移0x38的流对象
  if ( v3 )
    (*(void (__thiscall **)(int))(*(_DWORD *)v3 + 4))(v3);
  v4 = *(_DWORD *)(*(_DWORD *)a2 + 4);
  if ( !*(_DWORD *)(v4 + a2 + 0xC) )
  {
    v5 = *(_BYTE **)(v4 + a2 + 0x3C);
    if ( v5 )
      std::ostream::flush(v5);
  }
  result = this;
  this[4] = *(_DWORD *)(*(_DWORD *)(*(_DWORD *)a2 + 4) + a2 + 0xC) == 0;
  return result;
}

//======================================================================
// call_std_ostream_flush_291A80
// FO: 0x00290E80 | RVA: 0x00291A80 | VA: 0x00691A80 | address: VERIFIED
// 1.1.0 FO: 0x00291100 | RVA: 0x00291D00 | VA: 0x00691D00 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
//======================================================================
_BYTE *__thiscall call_std_ostream_flush_291A80(_BYTE *this)
{
  _BYTE *result; // eax

  result = *(_BYTE **)this;
  if ( (*(this + *(_DWORD *)(*(_DWORD *)this + 4) + 0x14) & 2) != 0 )
    return std::ostream::flush(this);
  return result;
}

//======================================================================
// BalancedTree_EraseRange
// FO: 0x00290EA0 | RVA: 0x00291AA0 | VA: 0x00691AA0 | address: VERIFIED
// 1.1.0 FO: 0x00291120 | RVA: 0x00291D20 | VA: 0x00691D20 | code: same
// called by: Erase_Tree_Node_By_String_Key, KeyboardRemapHandler, Process_Function_2A16B0, ReleaseBlock130, call_BalancedTree_EraseRange_292790, call_BalancedTree_EraseRange_2932A0, call_BalancedTree_EraseRange_293D60, call_BalancedTree_EraseRange_29B820 (+4 more)
//======================================================================
int *__thiscall BalancedTree_EraseRange(_DWORD *this, int *a2, _DWORD *a3, _DWORD *a4)
{
  _DWORD *currentNode; // eax
  _DWORD *iteratorNode; // ecx
  int v8; // edx
  int **v9; // eax
  _DWORD *v10; // ecx
  int *j; // eax
  int i; // eax
  int v13; // [esp+4h] [ebp-4h] BYREF

  currentNode = (_DWORD *)*(this + 1);
  iteratorNode = a3;
  if ( a3 == (_DWORD *)*currentNode && a4 == currentNode )
  {
    ClearVectorList(this);
    *a2 = *(_DWORD *)*(this + 1);
    return a2;
  }
  else
  {
    for ( ; a3 != a4; iteratorNode = a3 )
    {
      v8 = (int)iteratorNode;
      if ( !*((_BYTE *)iteratorNode + 0x21) )
      {
        v9 = (int **)iteratorNode[2];
        if ( *((_BYTE *)v9 + 0x21) )
        {
          for ( i = iteratorNode[1]; !*(_BYTE *)(i + 0x21); i = *(_DWORD *)(i + 4) )
          {
            if ( iteratorNode != *(_DWORD **)(i + 8) )
              break;
            iteratorNode = (_DWORD *)i;
          }
          a3 = (_DWORD *)i;
        }
        else
        {
          v10 = (_DWORD *)iteratorNode[2];
          for ( j = *v9; !*((_BYTE *)j + 0x21); j = (int *)*j )
            v10 = j;
          a3 = v10;
        }
      }
      R_EraseTreeNode(this, &v13, v8);
    }
    *a2 = (int)iteratorNode;
    return a2;
  }
}

//======================================================================
// EraseTreeNodeRange
// FO: 0x00290F70 | RVA: 0x00291B70 | VA: 0x00691B70 | address: VERIFIED
// 1.1.0 FO: 0x002911F0 | RVA: 0x00291DF0 | VA: 0x00691DF0 | code: same
// called by: ReleaseBlock130, call_EraseTreeNodeRange_2927B0, call_EraseTreeNodeRange_2932E0, cleanup_and_free
//======================================================================
int *__thiscall EraseTreeNodeRange(_DWORD *treeObject, int *resultIterator, _DWORD *startIterator, _DWORD *endIterator)
{
  _DWORD *v5; // eax
  _DWORD *v6; // ecx
  int v8; // edx
  int **v9; // eax
  _DWORD *v10; // ecx
  int *j; // eax
  int i; // eax
  int v13; // [esp+4h] [ebp-4h] BYREF

  v5 = (_DWORD *)*(treeObject + 1);
  v6 = startIterator;
  if ( startIterator == (_DWORD *)*v5 && endIterator == v5 )
  {
    ClearTreeAndFreeNodes(treeObject);
    *resultIterator = *(_DWORD *)*(treeObject + 1);
    return resultIterator;
  }
  else
  {
    for ( ; startIterator != endIterator; v6 = startIterator )
    {
      v8 = (int)v6;
      if ( !*((_BYTE *)v6 + 0x15) )
      {
        v9 = (int **)v6[2];
        if ( *((_BYTE *)v9 + 0x15) )
        {
          for ( i = v6[1]; !*(_BYTE *)(i + 0x15); i = *(_DWORD *)(i + 4) )
          {
            if ( v6 != *(_DWORD **)(i + 8) )
              break;
            v6 = (_DWORD *)i;
          }
          startIterator = (_DWORD *)i;
        }
        else
        {
          v10 = (_DWORD *)v6[2];
          for ( j = *v9; !*((_BYTE *)j + 0x15); j = (int *)*j )
            v10 = j;
          startIterator = v10;
        }
      }
      STLMapIterator_Erase(treeObject, &v13, v8);
    }
    *resultIterator = (int)v6;
    return resultIterator;
  }
}

//======================================================================
// EraseRangeFromTree
// FO: 0x00291040 | RVA: 0x00291C40 | VA: 0x00691C40 | address: VERIFIED
// 1.1.0 FO: 0x002912C0 | RVA: 0x00291EC0 | VA: 0x00691EC0 | code: same
// called by: ReleaseBlock130, call_EraseRangeFromTree_2927D0, call_EraseRangeFromTree_293320, call_EraseRangeFromTree_2937A0
//======================================================================
int *__thiscall EraseRangeFromTree(_DWORD *this, int *a2, _DWORD *a3, _DWORD *a4)
{
  _DWORD *v5; // eax
  _DWORD *v6; // ecx
  int v8; // edx
  int **v9; // eax
  _DWORD *v10; // ecx
  int *j; // eax
  int i; // eax
  int v13; // [esp+4h] [ebp-4h] BYREF

  v5 = (_DWORD *)*(this + 1);
  v6 = a3;
  if ( a3 == (_DWORD *)*v5 && a4 == v5 )
  {
    ClearLinkedList(this);
    *a2 = *(_DWORD *)*(this + 1);
    return a2;
  }
  else
  {
    for ( ; a3 != a4; v6 = a3 )
    {
      v8 = (int)v6;
      if ( !*((_BYTE *)v6 + 0x21) )
      {
        v9 = (int **)v6[2];
        if ( *((_BYTE *)v9 + 0x21) )
        {
          for ( i = v6[1]; !*(_BYTE *)(i + 0x21); i = *(_DWORD *)(i + 4) )
          {
            if ( v6 != *(_DWORD **)(i + 8) )
              break;
            v6 = (_DWORD *)i;
          }
          a3 = (_DWORD *)i;
        }
        else
        {
          v10 = (_DWORD *)v6[2];
          for ( j = *v9; !*((_BYTE *)j + 0x21); j = (int *)*j )
            v10 = j;
          a3 = v10;
        }
      }
      EraseRedBlackTreeNode(this, &v13, v8);
    }
    *a2 = (int)v6;
    return a2;
  }
}

//======================================================================
// string_tidy_291D10
// FO: 0x00291110 | RVA: 0x00291D10 | VA: 0x00691D10 | address: VERIFIED
// 1.1.0 FO: 0x00291390 | RVA: 0x00291F90 | VA: 0x00691F90 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int __thiscall string_tidy_291D10(int this, char a2)
{
  if ( *(_DWORD *)(this + 0x14) >= 0x10u )
    free(*(void **)this);
  *(_DWORD *)(this + 0x14) = 0xF;
  *(_DWORD *)(this + 0x10) = 0;
  *(_BYTE *)this = 0;
  if ( (a2 & 1) != 0 )
    operator delete((_DWORD *)this);
  return this;
}

//======================================================================
// InsertIntoRoomTree
// FO: 0x00291160 | RVA: 0x00291D60 | VA: 0x00691D60 | address: VERIFIED
// 1.1.0 FO: 0x002913E0 | RVA: 0x00291FE0 | VA: 0x00691FE0 | code: same
// called by: R_InsertRoomData
//======================================================================
int __thiscall InsertIntoRoomTree(_DWORD *this, int a2, _QWORD *Block, _DWORD *a4)
{
  _QWORD *v4; // edx
  _DWORD *v6; // ecx
  int *v7; // eax
  _DWORD *v8; // edi
  bool v9; // cl
  _DWORD *v10; // esi
  char v12; // [esp+Ch] [ebp-4h]

  v4 = Block;
  v6 = (_DWORD *)*(this + 1);
  v7 = (int *)v6[1];
  v8 = v6;
  v9 = 1;
  v12 = 1;
  while ( !*((_BYTE *)v7 + 0x21) )
  {
    v8 = v7;
    if ( (_BYTE)a4 )
    {
      v9 = *((_QWORD *)v7 + 2) >= Block[2];
      v12 = v9;
      if ( *((_QWORD *)v7 + 2) < Block[2] )
        goto LABEL_8;
      v7 = (int *)*v7;
    }
    else
    {
      if ( Block[2] >= *((_QWORD *)v7 + 2) )
      {
        v9 = 0;
        v12 = 0;
LABEL_8:
        v7 = (int *)v7[2];
        continue;
      }
      v7 = (int *)*v7;
      v9 = 1;
      v12 = 1;
    }
  }
  v10 = v8;
  a4 = v8;
  if ( v9 )
  {
    if ( v8 == *(_DWORD **)*(this + 1) )
    {
      *(_DWORD *)a2 = *Memory_Manager_290C40(this, &a4, 1, v8, Block);
      *(_BYTE *)(a2 + 4) = 1;
      return a2;
    }
    FindTreePrevNode((int *)&a4);
    v10 = a4;
    v4 = Block;
  }
  if ( *((_QWORD *)v10 + 2) >= v4[2] )
  {
    free(v4);
    *(_DWORD *)a2 = v10;
    *(_BYTE *)(a2 + 4) = 0;
  }
  else
  {
    *(_DWORD *)a2 = *Memory_Manager_290C40(this, &a4, v12, v8, v4);
    *(_BYTE *)(a2 + 4) = 1;
  }
  return a2;
}

//======================================================================
// std::_Tree::_Linsert
// FO: 0x002912B0 | RVA: 0x00291EB0 | VA: 0x00691EB0 | address: VERIFIED
// 1.1.0 FO: 0x00291530 | RVA: 0x00292130 | VA: 0x00692130 | code: same
// called by: std::_Tree::_Insert
//======================================================================
int __thiscall std::_Tree<std::_Tmap_traits<unsigned long,Mapping::ActMap *,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,Mapping::ActMap *>>,0>>::_Linsert(
        _DWORD *this,
        int a2,
        _DWORD *Block,
        _DWORD *a4)
{
  _DWORD *v4; // edx
  _DWORD *v6; // ecx
  int *v7; // eax
  _DWORD *v8; // esi
  bool v9; // cl
  unsigned int v10; // edi
  _DWORD *v11; // edi
  char v13; // [esp+Ch] [ebp-4h]

  v4 = Block;
  v6 = (_DWORD *)*(this + 1);
  v7 = (int *)v6[1];
  v8 = v6;
  v9 = 1;
  v13 = 1;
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
      v13 = v9;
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
    if ( v8 == *(_DWORD **)*(this + 1) )
    {
      *(_DWORD *)a2 = *RBTree_InsertNode(this, &a4, 1, v8, Block);
      *(_BYTE *)(a2 + 4) = 1;
      return a2;
    }
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tmap_traits<unsigned int,CellFile *,std::less<unsigned int>,std::allocator<std::pair<unsigned int const,CellFile *>>,0>>,std::_Iterator_base0>::operator--((int *)&a4);
    v11 = a4;
    v4 = Block;
  }
  if ( v11[3] >= v4[3] )
  {
    free(v4);
    *(_DWORD *)a2 = v11;
    *(_BYTE *)(a2 + 4) = 0;
  }
  else
  {
    *(_DWORD *)a2 = *RBTree_InsertNode(this, &a4, v13, v8, v4);
    *(_BYTE *)(a2 + 4) = 1;
  }
  return a2;
}

//======================================================================
// RoomMapInsertOrFind
// FO: 0x002913C0 | RVA: 0x00291FC0 | VA: 0x00691FC0 | address: VERIFIED
// 1.1.0 FO: 0x00291640 | RVA: 0x00292240 | VA: 0x00692240 | code: same
// called by: R_FindRoomTreePosition
//======================================================================
int __thiscall RoomMapInsertOrFind(_DWORD *this, int a2, _QWORD *Block, _DWORD *a4)
{
  _QWORD *pBlockData; // edx
  _DWORD *pCurrentNode; // ecx
  int *pIterator; // eax
  _DWORD *v8; // edi
  bool v9; // cl
  _DWORD *v10; // esi
  char v12; // [esp+Ch] [ebp-4h]

  pBlockData = Block;
  pCurrentNode = (_DWORD *)*(this + 1);
  pIterator = (int *)pCurrentNode[1];
  v8 = pCurrentNode;
  v9 = 1;
  v12 = 1;
  while ( !*((_BYTE *)pIterator + 0x21) )
  {
    v8 = pIterator;
    if ( (_BYTE)a4 )
    {
      v9 = *((_QWORD *)pIterator + 2) >= Block[2];
      v12 = v9;
      if ( *((_QWORD *)pIterator + 2) < Block[2] )
        goto LABEL_8;
      pIterator = (int *)*pIterator;
    }
    else
    {
      if ( Block[2] >= *((_QWORD *)pIterator + 2) )
      {
        v9 = 0;
        v12 = 0;
LABEL_8:
        pIterator = (int *)pIterator[2];
        continue;
      }
      pIterator = (int *)*pIterator;
      v9 = 1;
      v12 = 1;
    }
  }
  v10 = v8;
  a4 = v8;
  if ( v9 )
  {
    if ( v8 == *(_DWORD **)*(this + 1) )
    {
      *(_DWORD *)a2 = *InsertRedBlackTreeNode(this, &a4, 1, v8, Block);
      *(_BYTE *)(a2 + 4) = 1;
      return a2;
    }
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tmap_traits<Room2 *,std::set<std::pair<int,int>>,std::less<Room2 *>,std::allocator<std::pair<Room2 * const,std::set<std::pair<int,int>>>>,0>>,std::_Iterator_base0>::operator--((int *)&a4);
    v10 = a4;
    pBlockData = Block;
  }
  if ( *((_QWORD *)v10 + 2) >= pBlockData[2] )
  {
    free(pBlockData);
    *(_DWORD *)a2 = v10;
    *(_BYTE *)(a2 + 4) = 0;
  }
  else
  {
    *(_DWORD *)a2 = *InsertRedBlackTreeNode(this, &a4, v12, v8, pBlockData);
    *(_BYTE *)(a2 + 4) = 1;
  }
  return a2;
}

//======================================================================
// CreateTreeNode
// FO: 0x00291510 | RVA: 0x00292110 | VA: 0x00692110 | address: VERIFIED
// 1.1.0 FO: 0x00291790 | RVA: 0x00292390 | VA: 0x00692390 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: FindOrInsertKeyEntry, Process_Function_2A16B0, uses_CreateTreeNode_R_InsertRoomData_293500
//======================================================================
_DWORD *__thiscall CreateTreeNode(_DWORD *this, _DWORD *a2)
{
  _DWORD *result; // eax
  int v4; // esi
  int v5; // edi
  int v6; // ebx
  _DWORD pExceptionObject[2]; // [esp+Ch] [ebp-8h] BYREF

  result = malloc(0x28u);
  if ( !result )
  {
    pExceptionObject[1] = "bad allocation";
    pExceptionObject[0] = &stdext::bad_alloc::`vftable';
    _CxxThrowException(pExceptionObject, (_ThrowInfo *)&_TI2_AVbad_alloc_stdext__);
  }
  *result = this[1];
  result[1] = this[1];
  result[2] = this[1];
  *((_WORD *)result + 0x10) = 0;
  v4 = a2[1];
  v5 = a2[2];
  v6 = a2[3];
  if ( result != (_DWORD *)0xFFFFFFF0 )
  {
    result[4] = *a2;
    result[5] = v4;
    result[6] = v5;
    result[7] = v6;
  }
  return result;
}
// 70F1D0: using guessed type void *stdext::bad_alloc::`vftable';

//======================================================================
// AllocateTreeNodeWithData
// FO: 0x002915B0 | RVA: 0x002921B0 | VA: 0x006921B0 | address: VERIFIED
// 1.1.0 FO: 0x00291830 | RVA: 0x00292430 | VA: 0x00692430 | code: same
// called by: ConfigInputINIRead, STLMap_Insert, process_and_insert_data
//======================================================================
_DWORD *__thiscall AllocateTreeNodeWithData(_DWORD *this, _DWORD *a2)
{
  _DWORD *pNewNode; // eax
  _DWORD pExceptionObject[2]; // [esp+4h] [ebp-8h] BYREF

  pNewNode = malloc(0x28u);
  if ( !pNewNode )
  {
    pExceptionObject[1] = "bad allocation";
    pExceptionObject[0] = &stdext::bad_alloc::`vftable';
    _CxxThrowException(pExceptionObject, (_ThrowInfo *)&_TI2_AVbad_alloc_stdext__);
  }
  *pNewNode = this[1];
  pNewNode[1] = this[1];
  pNewNode[2] = this[1];
  *((_WORD *)pNewNode + 0x10) = 0;
  if ( pNewNode != (_DWORD *)0xFFFFFFF0 )
  {
    pNewNode[4] = *a2;
    pNewNode[5] = a2[1];
    pNewNode[6] = a2[2];
    pNewNode[7] = a2[3];
  }
  return pNewNode;
}
// 70F1D0: using guessed type void *stdext::bad_alloc::`vftable';

//======================================================================
// copy4Fields_292240
// FO: 0x00291640 | RVA: 0x00292240 | VA: 0x00692240 | address: VERIFIED
// 1.1.0 FO: 0x002918C0 | RVA: 0x002924C0 | VA: 0x006924C0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
_DWORD *__cdecl copy4Fields_292240(int a1, _DWORD *a2, _DWORD *a3)
{
  _DWORD *result; // eax

  result = a2;
  if ( a2 )
  {
    *a2 = *a3;
    a2[1] = a3[1];
    a2[2] = a3[2];
    a2[3] = a3[3];
  }
  return result;
}

//======================================================================
// copy4Fields_292270
// FO: 0x00291670 | RVA: 0x00292270 | VA: 0x00692270 | address: VERIFIED
// 1.1.0 FO: 0x002918F0 | RVA: 0x002924F0 | VA: 0x006924F0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
_DWORD *__cdecl copy4Fields_292270(int a1, _DWORD *a2, _DWORD *a3)
{
  _DWORD *result; // eax

  result = a2;
  if ( a2 )
  {
    *a2 = *a3;
    a2[1] = a3[1];
    a2[2] = a3[2];
    a2[3] = a3[3];
  }
  return result;
}

//======================================================================
// sub_2922A0
// FO: 0x002916A0 | RVA: 0x002922A0 | VA: 0x006922A0 | address: VERIFIED
// 1.1.0 FO: 0x00291920 | RVA: 0x00292520 | VA: 0x00692520 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
_DWORD *__cdecl sub_2922A0(int a1, _DWORD *a2, _DWORD *a3)
{
  int v3; // edx
  _DWORD *result; // eax

  v3 = a3[1];
  result = a2;
  if ( a2 )
  {
    *a2 = *a3;
    a2[1] = v3;
  }
  return result;
}

//======================================================================
// sub_2922C0
// FO: 0x002916C0 | RVA: 0x002922C0 | VA: 0x006922C0 | address: VERIFIED
// 1.1.0 FO: 0x00291940 | RVA: 0x00292540 | VA: 0x00692540 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
_DWORD *__cdecl sub_2922C0(int a1, _DWORD *a2, _DWORD *a3)
{
  int v3; // edx
  int v4; // esi
  _DWORD *result; // eax

  v3 = a3[1];
  v4 = a3[2];
  result = a2;
  if ( a2 )
  {
    *a2 = *a3;
    a2[1] = v3;
    a2[2] = v4;
  }
  return result;
}

//======================================================================
// copy3Fields_2922F0
// FO: 0x002916F0 | RVA: 0x002922F0 | VA: 0x006922F0 | address: VERIFIED
// 1.1.0 FO: 0x00291970 | RVA: 0x00292570 | VA: 0x00692570 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
_DWORD *__cdecl copy3Fields_2922F0(int a1, _DWORD *a2, _DWORD *a3)
{
  _DWORD *result; // eax

  result = a2;
  if ( a2 )
  {
    *a2 = *a3;
    a2[1] = a3[1];
    a2[2] = a3[2];
  }
  return result;
}

//======================================================================
// string_tidy_292320
// FO: 0x00291720 | RVA: 0x00292320 | VA: 0x00692320 | address: VERIFIED
// 1.1.0 FO: 0x002919A0 | RVA: 0x002925A0 | VA: 0x006925A0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void __cdecl string_tidy_292320(int a1)
{
  if ( *(_DWORD *)(a1 + 0x14) >= 0x10u )
    free(*(void **)a1);
  *(_DWORD *)(a1 + 0x14) = 0xF;
  *(_DWORD *)(a1 + 0x10) = 0;
  *(_BYTE *)a1 = 0;
}

//======================================================================
// sub_292360
// FO: 0x00291760 | RVA: 0x00292360 | VA: 0x00692360 | address: VERIFIED
// 1.1.0 FO: 0x002919E0 | RVA: 0x002925E0 | VA: 0x006925E0 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
void __stdcall sub_292360(void *Block, int a2, int a3, int a4, int a5, unsigned int a6, int a7, int a8)
{
  if ( a6 >= 0x10 )
    free(Block);
}

//======================================================================
// FindEntryByName
// FO: 0x00291780 | RVA: 0x00292380 | VA: 0x00692380 | address: VERIFIED
// 1.1.0 FO: 0x00291A00 | RVA: 0x00292600 | VA: 0x00692600 | code: same
// called by: ProcessStringKeyData
//======================================================================
int __thiscall FindEntryByName(_DWORD *this, const char *a2)
{
  _DWORD *pTreeRoot; // edi
  _DWORD *pCurrentNode; // esi
  const char *pEntryName; // eax
  int *v5; // ecx
  int *v6; // eax
  int i; // eax
  int result; // eax

  pTreeRoot = (_DWORD *)*(this + 0x2D);
  pCurrentNode = (_DWORD *)*pTreeRoot;
  if ( (_DWORD *)*pTreeRoot == pTreeRoot )
    return 0;
  while ( 1 )
  {
    pEntryName = (const char *)pCurrentNode[3];
    if ( *((_DWORD *)pEntryName + 5) >= 0x10u )
      pEntryName = *(const char **)pEntryName;
    if ( !strcmp(pEntryName, a2) )
      break;
    if ( !*((_BYTE *)pCurrentNode + 0x15) )
    {
      v5 = (int *)pCurrentNode[2];
      if ( *((_BYTE *)v5 + 0x15) )
      {
        for ( i = pCurrentNode[1]; !*(_BYTE *)(i + 0x15); i = *(_DWORD *)(i + 4) )
        {
          if ( pCurrentNode != *(_DWORD **)(i + 8) )
            break;
          pCurrentNode = (_DWORD *)i;
        }
        pCurrentNode = (_DWORD *)i;
      }
      else
      {
        v6 = (int *)*v5;
        if ( !*(_BYTE *)(*v5 + 0x15) )
        {
          do
          {
            v5 = v6;
            v6 = (int *)*v6;
          }
          while ( !*((_BYTE *)v6 + 0x15) );
        }
        pCurrentNode = v5;
      }
    }
    if ( pCurrentNode == pTreeRoot )
      return 0;
  }
  result = pCurrentNode[4];
  if ( !*(_DWORD *)(result + 8) )
    return 0;
  return result;
}

//======================================================================
// FindStringInCollection
// FO: 0x00291870 | RVA: 0x00292470 | VA: 0x00692470 | address: VERIFIED
// 1.1.0 FO: 0x00291AF0 | RVA: 0x002926F0 | VA: 0x006926F0 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: PadRead
//======================================================================
_DWORD *__thiscall FindStringInCollection(_DWORD *this, const char *a2)
{
  _DWORD *v2; // edi
  _DWORD *v3; // esi
  const char *v4; // eax
  int *v5; // edx
  int *v6; // eax
  int i; // eax

  v2 = (_DWORD *)this[9];
  v3 = (_DWORD *)*v2;
  if ( (_DWORD *)*v2 == v2 )
    return this + 4;
  while ( 1 )
  {
    v4 = (const char *)v3[3];
    if ( *((_DWORD *)v4 + 5) >= 0x10u )
      v4 = *(const char **)v4;
    if ( !strcmp(v4, a2) )
      break;
    if ( !*((_BYTE *)v3 + 0x15) )
    {
      v5 = (int *)v3[2];
      if ( *((_BYTE *)v5 + 0x15) )
      {
        for ( i = v3[1]; !*(_BYTE *)(i + 0x15); i = *(_DWORD *)(i + 4) )
        {
          if ( v3 != *(_DWORD **)(i + 8) )
            break;
          v3 = (_DWORD *)i;
        }
        v3 = (_DWORD *)i;
      }
      else
      {
        v6 = (int *)*v5;
        if ( !*(_BYTE *)(*v5 + 0x15) )
        {
          do
          {
            v5 = v6;
            v6 = (int *)*v6;
          }
          while ( !*((_BYTE *)v6 + 0x15) );
        }
        v3 = v5;
      }
    }
    if ( v3 == v2 )
      return this + 4;
  }
  return (_DWORD *)v3[4];
}

//======================================================================
// FindResourceByName
// FO: 0x00291960 | RVA: 0x00292560 | VA: 0x00692560 | address: VERIFIED
// 1.1.0 FO: 0x00291BE0 | RVA: 0x002927E0 | VA: 0x006927E0 | code: same
// called by: IDSystem::set, KeyboardRemapHandler, PadRead, keyboard_remap_menu
//======================================================================
_DWORD *__thiscall FindResourceByName(_DWORD *this, const char *a2)
{
  _DWORD *pFirstCollection; // edi
  _DWORD *pCurrentNode; // esi
  const char *v4; // eax
  int *v5; // edx
  int *v6; // eax
  int i; // eax
  _DWORD *result; // eax
  _DWORD *v9; // edi
  _DWORD *v10; // esi
  const char *v11; // eax
  int *v12; // edx
  int *v13; // eax
  int j; // eax

  pFirstCollection = (_DWORD *)*(this + 0x2D);
  pCurrentNode = (_DWORD *)*pFirstCollection;
  if ( (_DWORD *)*pFirstCollection == pFirstCollection )
    goto LABEL_17;
  while ( 1 )
  {
    v4 = (const char *)pCurrentNode[3];
    if ( *((_DWORD *)v4 + 5) >= 0x10u )
      v4 = *(const char **)v4;
    if ( !strcmp(v4, a2) )
      break;
    if ( !*((_BYTE *)pCurrentNode + 0x15) )
    {
      v5 = (int *)pCurrentNode[2];
      if ( *((_BYTE *)v5 + 0x15) )
      {
        for ( i = pCurrentNode[1]; !*(_BYTE *)(i + 0x15); i = *(_DWORD *)(i + 4) )
        {
          if ( pCurrentNode != *(_DWORD **)(i + 8) )
            break;
          pCurrentNode = (_DWORD *)i;
        }
        pCurrentNode = (_DWORD *)i;
      }
      else
      {
        v6 = (int *)*v5;
        if ( !*(_BYTE *)(*v5 + 0x15) )
        {
          do
          {
            v5 = v6;
            v6 = (int *)*v6;
          }
          while ( !*((_BYTE *)v6 + 0x15) );
        }
        pCurrentNode = v5;
      }
    }
    if ( pCurrentNode == pFirstCollection )
      goto LABEL_17;
  }
  result = (_DWORD *)pCurrentNode[4];
  if ( !result[2] )
  {
LABEL_17:
    v9 = (_DWORD *)*(this + 0x29);
    v10 = (_DWORD *)*v9;
    if ( (_DWORD *)*v9 == v9 )
      return this + 0x24;
    while ( 1 )
    {
      v11 = (const char *)v10[3];
      if ( *((_DWORD *)v11 + 5) >= 0x10u )
        v11 = *(const char **)v11;
      if ( !strcmp(v11, a2) )
        break;
      if ( !*((_BYTE *)v10 + 0x15) )
      {
        v12 = (int *)v10[2];
        if ( *((_BYTE *)v12 + 0x15) )
        {
          for ( j = v10[1]; !*(_BYTE *)(j + 0x15); j = *(_DWORD *)(j + 4) )
          {
            if ( v10 != *(_DWORD **)(j + 8) )
              break;
            v10 = (_DWORD *)j;
          }
          v10 = (_DWORD *)j;
        }
        else
        {
          v13 = (int *)*v12;
          if ( !*(_BYTE *)(*v12 + 0x15) )
          {
            do
            {
              v12 = v13;
              v13 = (int *)*v13;
            }
            while ( !*((_BYTE *)v13 + 0x15) );
          }
          v10 = v12;
        }
      }
      if ( v10 == v9 )
        return this + 0x24;
    }
    result = (_DWORD *)v10[4];
    if ( !result[2] )
      return this + 0x24;
  }
  return result;
}

//======================================================================
// call_std_ios_init_292730
// FO: 0x00291B30 | RVA: 0x00292730 | VA: 0x00692730 | address: VERIFIED
// 1.1.0 FO: 0x00291DB0 | RVA: 0x002929B0 | VA: 0x006929B0 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
//======================================================================
// C++ ostream constructor with vtable setup
_DWORD *__thiscall call_std_ios_init_292730(_DWORD *this, int a2, char a3, int a4)
{
  if ( a4 )
  {
    *this = &unk_71EEDC;
    this[2] = &std::ios::`vftable';
  }
  *(_DWORD *)((char *)this + *(_DWORD *)(*this + 4)) = &std::ostream::`vftable';
  std::ios::init((struct std::ios_base *)((char *)this + *(_DWORD *)(*this + 4)), a2, a3);
  return this;
}
// 70F240: using guessed type void *std::ios::`vftable';
// 71EEA4: using guessed type void *std::ostream::`vftable';

//======================================================================
// call_BalancedTree_EraseRange_292790
// FO: 0x00291B90 | RVA: 0x00292790 | VA: 0x00692790 | address: VERIFIED
// 1.1.0 FO: 0x00291E10 | RVA: 0x00292A10 | VA: 0x00692A10 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int *__thiscall call_BalancedTree_EraseRange_292790(int this)
{
  int v2; // [esp+0h] [ebp-4h] BYREF

  v2 = this;
  return BalancedTree_EraseRange((_DWORD *)this, &v2, **(_DWORD ***)(this + 4), *(_DWORD **)(this + 4));
}

//======================================================================
// call_EraseTreeNodeRange_2927B0
// FO: 0x00291BB0 | RVA: 0x002927B0 | VA: 0x006927B0 | address: VERIFIED
// 1.1.0 FO: 0x00291E30 | RVA: 0x00292A30 | VA: 0x00692A30 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int *__thiscall call_EraseTreeNodeRange_2927B0(int this)
{
  int v2; // [esp+0h] [ebp-4h] BYREF

  v2 = this;
  return EraseTreeNodeRange((_DWORD *)this, &v2, **(_DWORD ***)(this + 4), *(_DWORD **)(this + 4));
}

//======================================================================
// call_EraseRangeFromTree_2927D0
// FO: 0x00291BD0 | RVA: 0x002927D0 | VA: 0x006927D0 | address: VERIFIED
// 1.1.0 FO: 0x00291E50 | RVA: 0x00292A50 | VA: 0x00692A50 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
//======================================================================
// Process object with indirect function call
int *__thiscall call_EraseRangeFromTree_2927D0(int this)
{
  int v2; // [esp+0h] [ebp-4h] BYREF

  v2 = this;
  return EraseRangeFromTree((_DWORD *)this, &v2, **(_DWORD ***)(this + 4), *(_DWORD **)(this + 4));
}

//======================================================================
// call_std_ostream_flush_2927F0
// FO: 0x00291BF0 | RVA: 0x002927F0 | VA: 0x006927F0 | address: VERIFIED
// 1.1.0 FO: 0x00291E70 | RVA: 0x00292A70 | VA: 0x00692A70 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int __thiscall call_std_ostream_flush_2927F0(int *this)
{
  _BYTE *v2; // ecx
  int result; // eax

  v2 = (_BYTE *)*this;
  if ( (v2[*(_DWORD *)(*(_DWORD *)v2 + 4) + 0x14] & 2) != 0 )
    std::ostream::flush(v2);
  result = *(_DWORD *)(*(_DWORD *)(*(_DWORD *)*this + 4) + *this + 0x38);
  if ( result )
    return (*(int (__thiscall **)(int))(*(_DWORD *)result + 8))(result);
  return result;
}

//======================================================================
// sub_292830
// FO: 0x00291C30 | RVA: 0x00292830 | VA: 0x00692830 | address: VERIFIED
// 1.1.0 FO: 0x00291EB0 | RVA: 0x00292AB0 | VA: 0x00692AB0 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
void __cdecl sub_292830(void **Block)
{
  if ( (unsigned int)Block[5] >= 0x10 )
    free(*Block);
  Block[5] = (void *)0xF;
  Block[4] = 0;
  *(_BYTE *)Block = 0;
  free(Block);
}

//======================================================================
// CreateTreeNodeWithData
// FO: 0x00291C80 | RVA: 0x00292880 | VA: 0x00692880 | address: VERIFIED
// 1.1.0 FO: 0x00291F00 | RVA: 0x00292B00 | VA: 0x00692B00 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: CloneTreeNode, CloneTreeStructure
//======================================================================
_DWORD *__thiscall CreateTreeNodeWithData(_DWORD *this, _DWORD *a2)
{
  _DWORD *result; // eax
  _DWORD pExceptionObject[2]; // [esp+4h] [ebp-8h] BYREF

  result = malloc(0x28u);
  if ( !result )
  {
    pExceptionObject[1] = "bad allocation";
    pExceptionObject[0] = &stdext::bad_alloc::`vftable';
    _CxxThrowException(pExceptionObject, (_ThrowInfo *)&_TI2_AVbad_alloc_stdext__);
  }
  *result = this[1];
  result[1] = this[1];
  result[2] = this[1];
  *((_WORD *)result + 0x10) = 0;
  if ( result != (_DWORD *)0xFFFFFFF0 )
  {
    result[4] = *a2;
    result[5] = a2[1];
    result[6] = a2[2];
    result[7] = a2[3];
  }
  return result;
}
// 70F1D0: using guessed type void *stdext::bad_alloc::`vftable';

//======================================================================
// R_InsertRoomData
// FO: 0x00291D10 | RVA: 0x00292910 | VA: 0x00692910 | address: VERIFIED
// 1.1.0 FO: 0x00291F90 | RVA: 0x00292B90 | VA: 0x00692B90 | code: same
// called by: ConfigInputINIRead, ConfigUsrInputINIRead, FindOrInsertKeyEntry, Process_Function_2A16B0, STLMap_Insert, process_and_insert_data, uses_CreateTreeNode_R_InsertRoomData_293500
//======================================================================
_DWORD *__thiscall R_InsertRoomData(_DWORD *this, _DWORD *a2, _DWORD *a3, _QWORD *Block)
{
  _QWORD *v4; // ebx
  _DWORD *v5; // esi
  _DWORD *v6; // eax
  _DWORD *v8; // ecx
  int v9; // edi
  int v10; // ecx
  _QWORD *v11; // [esp-4h] [ebp-18h]
  int v12; // [esp+Ch] [ebp-8h] BYREF

  v4 = Block;
  v5 = this;
  if ( !*(this + 2) )
  {
    v6 = (_DWORD *)*(this + 1);
    v11 = Block;
LABEL_3:
    Memory_Manager_290C40(this, a2, 1, v6, v11);
    return a2;
  }
  v8 = (_DWORD *)*(this + 1);
  if ( a3 == (_DWORD *)*v8 )
  {
    if ( Block[2] < *((_QWORD *)a3 + 2) )
    {
      Memory_Manager_290C40(v5, a2, 1, a3, Block);
      return a2;
    }
    goto LABEL_22;
  }
  if ( a3 == v8 )
  {
    v9 = v8[2];
    if ( CompareQWords((_QWORD *)(v9 + 0x10), Block + 2) )
    {
      Memory_Manager_290C40(v5, a2, 0, (_DWORD *)v9, v4);
      return a2;
    }
    goto LABEL_22;
  }
  if ( CompareQWords(Block + 2, (_QWORD *)a3 + 2) )
  {
    Block = a3;
    FindTreePrevNode((int *)&Block);
    if ( CompareQWords(Block + 2, v4 + 2) )
    {
      if ( *(_BYTE *)(*((_DWORD *)Block + 2) + 0x21) )
        Memory_Manager_290C40(v5, a2, 0, Block, v4);
      else
        Memory_Manager_290C40(v5, a2, 1, a3, v4);
      return a2;
    }
  }
  if ( !CompareQWords((_QWORD *)a3 + 2, v4 + 2) )
    goto LABEL_22;
  Block = a3;
  FindTreeNextIterator(&Block);
  v6 = Block;
  if ( Block != (_QWORD *)v5[1] )
  {
    if ( CompareQWords(v4 + 2, Block + 2) )
    {
      v6 = Block;
      goto LABEL_20;
    }
LABEL_22:
    v10 = *(_DWORD *)InsertIntoRoomTree(v5, (int)&v12, v4, 0);
    *a2 = v10;
    return a2;
  }
LABEL_20:
  v11 = v4;
  this = v5;
  if ( !*(_BYTE *)(a3[2] + 0x21) )
    goto LABEL_3;
  Memory_Manager_290C40(v5, a2, 0, a3, v4);
  return a2;
}

//======================================================================
// std::_Tree::_Insert
// FO: 0x00291F10 | RVA: 0x00292B10 | VA: 0x00692B10 | address: VERIFIED
// 1.1.0 FO: 0x00292190 | RVA: 0x00292D90 | VA: 0x00692D90 | code: same
// called by: InsertActMapEntry, Process_Function_2A16B0
//======================================================================
_DWORD *__thiscall std::_Tree<std::_Tmap_traits<unsigned long,Mapping::ActMap *,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,Mapping::ActMap *>>,0>>::_Insert(
        _DWORD *this,
        _DWORD *a2,
        _DWORD *a3,
        _DWORD *Block)
{
  _DWORD *v5; // eax
  _DWORD *v6; // edi
  _DWORD *v8; // eax
  int v9; // ecx
  int v10; // [esp+8h] [ebp-8h] BYREF

  v5 = (_DWORD *)*(this + 1);
  v6 = Block;
  if ( !*(this + 2) )
  {
    RBTree_InsertNode(this, a2, 1, v5, Block);
    return a2;
  }
  if ( a3 == (_DWORD *)*v5 )
  {
    if ( Block[3] < a3[3] )
    {
      RBTree_InsertNode(this, a2, 1, a3, Block);
      return a2;
    }
    goto LABEL_22;
  }
  if ( a3 == v5 )
  {
    v8 = (_DWORD *)v5[2];
    if ( v8[3] < Block[3] )
    {
      RBTree_InsertNode(this, a2, 0, v8, Block);
      return a2;
    }
    goto LABEL_22;
  }
  if ( Block[3] >= a3[3]
    || (Block = a3,
        std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tmap_traits<unsigned int,CellFile *,std::less<unsigned int>,std::allocator<std::pair<unsigned int const,CellFile *>>,0>>,std::_Iterator_base0>::operator--((int *)&Block),
        Block[3] >= v6[3]) )
  {
    if ( a3[3] >= v6[3]
      || (Block = a3, TreeIteratorNext(&Block), Block != (_DWORD *)*(this + 1)) && v6[3] >= Block[3] )
    {
LABEL_22:
      v9 = *(_DWORD *)std::_Tree<std::_Tmap_traits<unsigned long,Mapping::ActMap *,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,Mapping::ActMap *>>,0>>::_Linsert(
                        this,
                        (int)&v10,
                        v6,
                        0);
      *a2 = v9;
      return a2;
    }
    if ( *(_BYTE *)(a3[2] + 0x15) )
      RBTree_InsertNode(this, a2, 0, a3, v6);
    else
      RBTree_InsertNode(this, a2, 1, Block, v6);
    return a2;
  }
  else
  {
    if ( *(_BYTE *)(Block[2] + 0x15) )
      RBTree_InsertNode(this, a2, 0, Block, v6);
    else
      RBTree_InsertNode(this, a2, 1, a3, v6);
    return a2;
  }
}

//======================================================================
// R_FindRoomTreePosition
// FO: 0x002920C0 | RVA: 0x00292CC0 | VA: 0x00692CC0 | address: VERIFIED
// 1.1.0 FO: 0x00292340 | RVA: 0x00292F40 | VA: 0x00692F40 | code: same
// called by: ConfigInputINIWrite, ConfigUsrInputINIWrite, FindOrInsertTreeEntry, R_FindOrInsertRoomData, keyboard_remap_menu, uses_AllocateTreeNode_R_FindRoomTreePosition_293620, uses_Allocate_Node_With_Vec3_Copy_R_FindRoomTreePosit_293660
//======================================================================
_DWORD *__thiscall R_FindRoomTreePosition(_DWORD *this, _DWORD *a2, _DWORD *a3, _QWORD *Block)
{
  _QWORD *v4; // ebx
  _DWORD *v5; // esi
  _DWORD *v6; // eax
  _DWORD *v8; // ecx
  int v9; // edi
  int v10; // ecx
  _QWORD *v11; // [esp-4h] [ebp-18h]
  int v12; // [esp+Ch] [ebp-8h] BYREF

  v4 = Block;
  v5 = this;
  if ( !*(this + 2) )
  {
    v6 = (_DWORD *)*(this + 1);
    v11 = Block;
LABEL_3:
    InsertRedBlackTreeNode(this, a2, 1, v6, v11);
    return a2;
  }
  v8 = (_DWORD *)*(this + 1);
  if ( a3 == (_DWORD *)*v8 )
  {
    if ( Block[2] < *((_QWORD *)a3 + 2) )
    {
      InsertRedBlackTreeNode(v5, a2, 1, a3, Block);
      return a2;
    }
    goto LABEL_22;
  }
  if ( a3 == v8 )
  {
    v9 = v8[2];
    if ( CompareQWords((_QWORD *)(v9 + 0x10), Block + 2) )
    {
      InsertRedBlackTreeNode(v5, a2, 0, (_DWORD *)v9, v4);
      return a2;
    }
    goto LABEL_22;
  }
  if ( CompareQWords(Block + 2, (_QWORD *)a3 + 2) )
  {
    Block = a3;
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tmap_traits<Room2 *,std::set<std::pair<int,int>>,std::less<Room2 *>,std::allocator<std::pair<Room2 * const,std::set<std::pair<int,int>>>>,0>>,std::_Iterator_base0>::operator--((int *)&Block);
    if ( CompareQWords(Block + 2, v4 + 2) )
    {
      if ( *(_BYTE *)(*((_DWORD *)Block + 2) + 0x21) )
        InsertRedBlackTreeNode(v5, a2, 0, Block, v4);
      else
        InsertRedBlackTreeNode(v5, a2, 1, a3, v4);
      return a2;
    }
  }
  if ( !CompareQWords((_QWORD *)a3 + 2, v4 + 2) )
    goto LABEL_22;
  Block = a3;
  FindTreeNextNode(&Block);
  v6 = Block;
  if ( Block != (_QWORD *)v5[1] )
  {
    if ( CompareQWords(v4 + 2, Block + 2) )
    {
      v6 = Block;
      goto LABEL_20;
    }
LABEL_22:
    v10 = *(_DWORD *)RoomMapInsertOrFind(v5, (int)&v12, v4, 0);
    *a2 = v10;
    return a2;
  }
LABEL_20:
  v11 = v4;
  this = v5;
  if ( !*(_BYTE *)(a3[2] + 0x21) )
    goto LABEL_3;
  InsertRedBlackTreeNode(v5, a2, 0, a3, v4);
  return a2;
}

//======================================================================
// Tree_Node_Manager_293140
// FO: 0x002922C0 | RVA: 0x00292EC0 | VA: 0x00692EC0 | address: VERIFIED
// 1.1.0 FO: 0x00292540 | RVA: 0x00293140 | VA: 0x00693140 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: InsertOrFindInSortedTree, InsertOrFindQWordInTree, InsertTreeNodeWithData
//======================================================================
_DWORD *__thiscall Tree_Node_Manager_293140(_DWORD *this, _DWORD *a2)
{
  _DWORD *result; // eax
  _DWORD pExceptionObject[2]; // [esp+4h] [ebp-8h] BYREF

  result = malloc(0x28u);
  if ( !result )
  {
    pExceptionObject[1] = "bad allocation";
    pExceptionObject[0] = &stdext::bad_alloc::`vftable';
    _CxxThrowException(pExceptionObject, (_ThrowInfo *)&_TI2_AVbad_alloc_stdext__);
  }
  *result = this[1];
  result[1] = this[1];
  result[2] = this[1];
  *((_WORD *)result + 0x10) = 0;
  if ( result != (_DWORD *)0xFFFFFFF0 )
  {
    result[4] = *a2;
    result[5] = a2[1];
    result[6] = a2[2];
    result[7] = a2[3];
  }
  return result;
}
// 70F1D0: using guessed type void *stdext::bad_alloc::`vftable';

//======================================================================
// tree_buyNode_292F50
// FO: 0x00292350 | RVA: 0x00292F50 | VA: 0x00692F50 | address: VERIFIED
// 1.1.0 FO: 0x002925D0 | RVA: 0x002931D0 | VA: 0x006931D0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
_DWORD *__thiscall tree_buyNode_292F50(_DWORD *this, _DWORD *a2)
{
  _DWORD *result; // eax
  int v4; // esi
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
  v4 = a2[1];
  if ( result != (_DWORD *)0xFFFFFFF4 )
  {
    result[3] = *a2;
    result[4] = v4;
  }
  return result;
}
// 70F1D0: using guessed type void *stdext::bad_alloc::`vftable';

//======================================================================
// AllocateTreeNode
// FO: 0x002923D0 | RVA: 0x00292FD0 | VA: 0x00692FD0 | address: VERIFIED
// 1.1.0 FO: 0x00292650 | RVA: 0x00293250 | VA: 0x00693250 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: FindOrInsertTreeEntry, uses_AllocateTreeNode_R_FindRoomTreePosition_293620
//======================================================================
_DWORD *__thiscall AllocateTreeNode(_DWORD *this, _DWORD *a2)
{
  _DWORD *result; // eax
  int v4; // esi
  int v5; // edi
  _DWORD pExceptionObject[2]; // [esp+8h] [ebp-8h] BYREF

  result = malloc(0x28u);
  if ( !result )
  {
    pExceptionObject[1] = "bad allocation";
    pExceptionObject[0] = &stdext::bad_alloc::`vftable';
    _CxxThrowException(pExceptionObject, (_ThrowInfo *)&_TI2_AVbad_alloc_stdext__);
  }
  *result = this[1];
  result[1] = this[1];
  result[2] = this[1];
  *((_WORD *)result + 0x10) = 0;
  v4 = a2[1];
  v5 = a2[2];
  if ( result != (_DWORD *)0xFFFFFFF0 )
  {
    result[4] = *a2;
    result[5] = v4;
    result[6] = v5;
  }
  return result;
}
// 70F1D0: using guessed type void *stdext::bad_alloc::`vftable';

//======================================================================
// Allocate_Node_With_Vec3_Copy
// FO: 0x00292460 | RVA: 0x00293060 | VA: 0x00693060 | address: VERIFIED
// 1.1.0 FO: 0x002926E0 | RVA: 0x002932E0 | VA: 0x006932E0 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: R_FindOrInsertRoomData, uses_Allocate_Node_With_Vec3_Copy_R_FindRoomTreePosit_293660
//======================================================================
_DWORD *__thiscall Allocate_Node_With_Vec3_Copy(_DWORD *this, _DWORD *a2)
{
  _DWORD *result; // eax
  _DWORD pExceptionObject[2]; // [esp+4h] [ebp-8h] BYREF

  result = malloc(0x28u);
  if ( !result )
  {
    pExceptionObject[1] = "bad allocation";
    pExceptionObject[0] = &stdext::bad_alloc::`vftable';
    _CxxThrowException(pExceptionObject, (_ThrowInfo *)&_TI2_AVbad_alloc_stdext__);
  }
  *result = this[1];
  result[1] = this[1];
  result[2] = this[1];
  *((_WORD *)result + 0x10) = 0;
  if ( result != (_DWORD *)0xFFFFFFF0 )
  {
    result[4] = *a2;
    result[5] = a2[1];
    result[6] = a2[2];
  }
  return result;
}
// 70F1D0: using guessed type void *stdext::bad_alloc::`vftable';

//======================================================================
// string_tidy_2930F0
// FO: 0x002924F0 | RVA: 0x002930F0 | VA: 0x006930F0 | address: VERIFIED
// 1.1.0 FO: 0x00292770 | RVA: 0x00293370 | VA: 0x00693370 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void __stdcall string_tidy_2930F0(int a1)
{
  if ( *(_DWORD *)(a1 + 0x14) >= 0x10u )
    free(*(void **)a1);
  *(_DWORD *)(a1 + 0x14) = 0xF;
  *(_DWORD *)(a1 + 0x10) = 0;
  *(_BYTE *)a1 = 0;
}

//======================================================================
// std::ostream::write
// FO: 0x00292530 | RVA: 0x00293130 | VA: 0x00693130 | address: VERIFIED
// 1.1.0 FO: 0x002927B0 | RVA: 0x002933B0 | VA: 0x006933B0 | code: same
// called by: ConfigInputINIWrite
//======================================================================
_BYTE *__thiscall std::ostream::write(_BYTE *this, int a2, int a3, int a4)
{
  int v5; // ecx
  int v6; // eax
  _BYTE *v7; // eax
  int v8; // eax
  int v9; // edx
  int v10; // edx
  _DWORD *v11; // eax
  int v12; // ecx
  int v13; // ecx
  int v14; // eax
  void **v15; // eax
  int v16; // ecx
  void **v18; // [esp+4h] [ebp-14h] BYREF
  const char *v19; // [esp+8h] [ebp-10h]
  int v20; // [esp+Ch] [ebp-Ch]
  void **v21; // [esp+10h] [ebp-8h]
  int v22; // [esp+14h] [ebp-4h]

  v5 = *(_DWORD *)(this + *(_DWORD *)(*(_DWORD *)this + 4) + 0x38);
  v22 = 0;
  if ( v5 )
    (*(void (__thiscall **)(int))(*(_DWORD *)v5 + 4))(v5);
  v6 = *(_DWORD *)(*(_DWORD *)this + 4);
  if ( !*(_DWORD *)(this + v6 + 0xC) )
  {
    v7 = *(_BYTE **)(this + v6 + 0x3C);
    if ( v7 )
      std::ostream::flush(v7);
  }
  v8 = *(_DWORD *)(*(_DWORD *)this + 4);
  if ( *(_DWORD *)(this + v8 + 0xC) )
  {
    v9 = 4;
  }
  else
  {
    if ( (*(int (__thiscall **)(_DWORD, int, int, int))(**(_DWORD **)(this + v8 + 0x38) + 0x24))(
           *(_DWORD *)(this + v8 + 0x38),
           a2,
           a3,
           a4) != a3
      || v10 != a4 )
    {
      v22 = 4;
    }
    v9 = v22;
  }
  v11 = this + *(_DWORD *)(*(_DWORD *)this + 4);
  if ( v9 )
  {
    v12 = v9 | v11[3];
    if ( !v11[0xE] )
      LOBYTE(v12) = v12 | 4;
    v13 = v12 & 0x17;
    v11[3] = v13;
    v14 = v13 & v11[4];
    if ( v14 )
    {
      if ( (v14 & 4) != 0 )
      {
        v15 = std::iostream_category();
        v19 = "ios_base::badbit set";
      }
      else if ( (v14 & 2) != 0 )
      {
        v15 = std::iostream_category();
        v19 = "ios_base::failbit set";
      }
      else
      {
        v15 = std::iostream_category();
        v19 = "ios_base::eofbit set";
      }
      v20 = 1;
      v21 = v15;
      v18 = &std::ios_base::failure::`vftable';
      stdext::exception::_Raise(&v18);
    }
  }
  if ( (*(this + *(_DWORD *)(*(_DWORD *)this + 4) + 0x14) & 2) != 0 )
    std::ostream::flush(this);
  v16 = *(_DWORD *)(this + *(_DWORD *)(*(_DWORD *)this + 4) + 0x38);
  if ( v16 )
    (*(void (__thiscall **)(int))(*(_DWORD *)v16 + 8))(v16);
  return this;
}
// 293426: variable 'v10' is possibly undefined
// 70F2A4: using guessed type void *std::ios_base::failure::`vftable';

//======================================================================
// call_BalancedTree_EraseRange_2932A0
// FO: 0x002926A0 | RVA: 0x002932A0 | VA: 0x006932A0 | address: VERIFIED
// 1.1.0 FO: 0x00292920 | RVA: 0x00293520 | VA: 0x00693520 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void __thiscall call_BalancedTree_EraseRange_2932A0(int this)
{
  int v2; // [esp+4h] [ebp-4h] BYREF

  BalancedTree_EraseRange((_DWORD *)this, &v2, **(_DWORD ***)(this + 4), *(_DWORD **)(this + 4));
  free(*(void **)(this + 4));
}

//======================================================================
// call_EraseTreeNodeRange_2932E0
// FO: 0x002926E0 | RVA: 0x002932E0 | VA: 0x006932E0 | address: VERIFIED
// 1.1.0 FO: 0x00292960 | RVA: 0x00293560 | VA: 0x00693560 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void __thiscall call_EraseTreeNodeRange_2932E0(int this)
{
  int v2; // [esp+4h] [ebp-4h] BYREF

  EraseTreeNodeRange((_DWORD *)this, &v2, **(_DWORD ***)(this + 4), *(_DWORD **)(this + 4));
  free(*(void **)(this + 4));
}

//======================================================================
// call_EraseRangeFromTree_293320
// FO: 0x00292720 | RVA: 0x00293320 | VA: 0x00693320 | address: VERIFIED
// 1.1.0 FO: 0x002929A0 | RVA: 0x002935A0 | VA: 0x006935A0 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void __thiscall call_EraseRangeFromTree_293320(int this)
{
  int v2; // [esp+4h] [ebp-4h] BYREF

  EraseRangeFromTree((_DWORD *)this, &v2, **(_DWORD ***)(this + 4), *(_DWORD **)(this + 4));
  free(*(void **)(this + 4));
}

//======================================================================
// OpenStreamFile
// FO: 0x00292760 | RVA: 0x00293360 | VA: 0x00693360 | address: VERIFIED
// 1.1.0 FO: 0x002929E0 | RVA: 0x002935E0 | VA: 0x006935E0 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: ConfigInputINIWrite
//======================================================================
int __thiscall OpenStreamFile(char *this, char *a2, int a3, int a4)
{
  int v5; // eax
  int v6; // ecx
  char *v7; // eax
  char v8; // cl
  int v9; // ecx
  int result; // eax
  void **v11; // eax
  int v12; // ecx
  int v13; // ecx
  void **v14; // [esp+4h] [ebp-10h] BYREF
  const char *v15; // [esp+8h] [ebp-Ch]
  int v16; // [esp+Ch] [ebp-8h]
  void **v17; // [esp+10h] [ebp-4h]

  if ( std::filebuf::open((int)(this + 4), a2, a3 | 2, a4) )
  {
    v12 = *(_DWORD *)(*(_DWORD *)this + 4);
    result = (*(_DWORD *)&this[v12 + 0x38] != 0 ? 0 : 4) & 0x17;
    *(_DWORD *)&this[v12 + 0xC] = result;
    v13 = result & *(_DWORD *)&this[v12 + 0x10];
    if ( v13 )
    {
      if ( (v13 & 4) != 0 )
        goto LABEL_6;
      if ( (v13 & 2) != 0 )
      {
LABEL_9:
        v11 = std::iostream_category();
        v15 = "ios_base::failbit set";
        goto LABEL_7;
      }
LABEL_10:
      v11 = std::iostream_category();
      v15 = "ios_base::eofbit set";
LABEL_7:
      v16 = 1;
      v17 = v11;
      v14 = &std::ios_base::failure::`vftable';
      stdext::exception::_Raise(&v14);
    }
  }
  else
  {
    v5 = *(_DWORD *)(*(_DWORD *)this + 4);
    v6 = *(_DWORD *)&this[v5 + 0xC];
    v7 = &this[v5];
    v8 = v6 | 2;
    if ( !*((_DWORD *)v7 + 0xE) )
      v8 |= 4u;
    v9 = v8 & 0x17;
    *((_DWORD *)v7 + 3) = v9;
    result = v9 & *((_DWORD *)v7 + 4);
    if ( result )
    {
      if ( (result & 4) != 0 )
      {
LABEL_6:
        v11 = std::iostream_category();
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
// 70F2A4: using guessed type void *std::ios_base::failure::`vftable';

//======================================================================
// CloneTreeNode
// FO: 0x00292880 | RVA: 0x00293480 | VA: 0x00693480 | address: VERIFIED
// 1.1.0 FO: 0x00292B00 | RVA: 0x00293700 | VA: 0x00693700 | code: same
// called by: CloneTreeStructure
//======================================================================
_DWORD *__thiscall CloneTreeNode(_DWORD *this, int a2, int a3)
{
  _DWORD *result; // eax
  _DWORD *TreeNodeWithData; // eax
  int v6; // esi
  _DWORD *v7; // [esp+8h] [ebp-4h]

  result = (_DWORD *)*(this + 1);
  v7 = result;
  if ( !*(_BYTE *)(a2 + 0x21) )
  {
    TreeNodeWithData = CreateTreeNodeWithData(this, (_DWORD *)(a2 + 0x10));
    v6 = (int)TreeNodeWithData;
    TreeNodeWithData[1] = a3;
    *((_BYTE *)TreeNodeWithData + 0x20) = *(_BYTE *)(a2 + 0x20);
    if ( *((_BYTE *)v7 + 0x21) )
      v7 = TreeNodeWithData;
    *TreeNodeWithData = CloneTreeNode(this, *(_DWORD *)a2, (int)TreeNodeWithData);
    *(_DWORD *)(v6 + 8) = CloneTreeNode(this, *(_DWORD *)(a2 + 8), v6);
    return v7;
  }
  return result;
}

//======================================================================
// uses_CreateTreeNode_R_InsertRoomData_293500
// FO: 0x00292900 | RVA: 0x00293500 | VA: 0x00693500 | address: VERIFIED
// 1.1.0 FO: 0x00292B80 | RVA: 0x00293780 | VA: 0x00693780 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
_DWORD *__thiscall uses_CreateTreeNode_R_InsertRoomData_293500(_DWORD *this, _DWORD *a2, int a3, _DWORD *a4)
{
  _QWORD *TreeNode; // eax

  TreeNode = CreateTreeNode(this, a4);
  R_InsertRoomData(this, a2, a3, TreeNode);
  return a2;
}

//======================================================================
// process_and_insert_data
// FO: 0x00292940 | RVA: 0x00293540 | VA: 0x00693540 | address: VERIFIED
// 1.1.0 FO: 0x00292BC0 | RVA: 0x002937C0 | VA: 0x006937C0 | code: same
// called by: nobody found
//======================================================================
// Process data and insert into collection
_DWORD *__thiscall process_and_insert_data(_DWORD *this, _DWORD *a2, int a3, _DWORD *a4)
{
  _QWORD *TreeNodeWithData; // eax

  TreeNodeWithData = AllocateTreeNodeWithData(this, a4);
  R_InsertRoomData(this, a2, a3, TreeNodeWithData);
  return a2;
}

//======================================================================
// InsertActMapEntry
// FO: 0x00292980 | RVA: 0x00293580 | VA: 0x00693580 | address: VERIFIED
// 1.1.0 FO: 0x00292C00 | RVA: 0x00293800 | VA: 0x00693800 | code: same
// called by: STLMap_FindOrInsert
//======================================================================
_DWORD *__thiscall InsertActMapEntry(_DWORD *treeObject, _DWORD *a2, _DWORD *a3, _DWORD *a4)
{
  _DWORD *allocatedNode; // eax
  int v6; // edi
  _DWORD pExceptionObject[2]; // [esp+8h] [ebp-8h] BYREF

  allocatedNode = malloc(0x18u);
  if ( !allocatedNode )
  {
    pExceptionObject[1] = "bad allocation";
    pExceptionObject[0] = &stdext::bad_alloc::`vftable';
    _CxxThrowException(pExceptionObject, (_ThrowInfo *)&_TI2_AVbad_alloc_stdext__);
  }
  *allocatedNode = treeObject[1];
  allocatedNode[1] = treeObject[1];
  allocatedNode[2] = treeObject[1];
  *((_WORD *)allocatedNode + 0xA) = 0;
  v6 = a4[1];
  if ( allocatedNode != (_DWORD *)0xFFFFFFF4 )
  {
    allocatedNode[3] = *a4;
    allocatedNode[4] = v6;
  }
  std::_Tree<std::_Tmap_traits<unsigned long,Mapping::ActMap *,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,Mapping::ActMap *>>,0>>::_Insert(
    treeObject,
    a2,
    a3,
    allocatedNode);
  return a2;
}
// 70F1D0: using guessed type void *stdext::bad_alloc::`vftable';

//======================================================================
// uses_AllocateTreeNode_R_FindRoomTreePosition_293620
// FO: 0x00292A20 | RVA: 0x00293620 | VA: 0x00693620 | address: VERIFIED
// 1.1.0 FO: 0x00292CA0 | RVA: 0x002938A0 | VA: 0x006938A0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
_DWORD *__thiscall uses_AllocateTreeNode_R_FindRoomTreePosition_293620(_DWORD *this, _DWORD *a2, int a3, _DWORD *a4)
{
  _QWORD *TreeNode; // eax

  TreeNode = AllocateTreeNode(this, a4);
  R_FindRoomTreePosition(this, a2, a3, TreeNode);
  return a2;
}

//======================================================================
// uses_Allocate_Node_With_Vec3_Copy_R_FindRoomTreePosit_293660
// FO: 0x00292A60 | RVA: 0x00293660 | VA: 0x00693660 | address: VERIFIED
// 1.1.0 FO: 0x00292CE0 | RVA: 0x002938E0 | VA: 0x006938E0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
_DWORD *__thiscall uses_Allocate_Node_With_Vec3_Copy_R_FindRoomTreePosit_293660(_DWORD *this, _DWORD *a2, int a3, _DWORD *a4)
{
  _QWORD *Node_With_Vec3_Copy; // eax

  Node_With_Vec3_Copy = Allocate_Node_With_Vec3_Copy(this, a4);
  R_FindRoomTreePosition(this, a2, a3, Node_With_Vec3_Copy);
  return a2;
}

//======================================================================
// InsertTreeNodeWithData
// FO: 0x00292AA0 | RVA: 0x002936A0 | VA: 0x006936A0 | address: VERIFIED
// 1.1.0 FO: 0x00292D20 | RVA: 0x00293920 | VA: 0x00693920 | code: same
// called by: InsertOrFindQWordInTree
//======================================================================
_DWORD *__thiscall InsertTreeNodeWithData(_DWORD *this, _DWORD *a2, char a3, _DWORD *a4, _DWORD *a5)
{
  _DWORD *v6; // eax

  v6 = Tree_Node_Manager_293140(this, a5);
  Memory_Manager_290C40(this, a2, a3, a4, v6);
  return a2;
}

//======================================================================
// string_tidy_2936E0
// FO: 0x00292AE0 | RVA: 0x002936E0 | VA: 0x006936E0 | address: VERIFIED
// 1.1.0 FO: 0x00292D60 | RVA: 0x00293960 | VA: 0x00693960 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void __cdecl string_tidy_2936E0(int a1, int a2)
{
  if ( *(_DWORD *)(a2 + 0x14) >= 0x10u )
    free(*(void **)a2);
  *(_DWORD *)(a2 + 0x14) = 0xF;
  *(_DWORD *)(a2 + 0x10) = 0;
  *(_BYTE *)a2 = 0;
}

//======================================================================
// std::_Tree
// FO: 0x00292B20 | RVA: 0x00293720 | VA: 0x00693720 | address: VERIFIED
// 1.1.0 FO: 0x00292DA0 | RVA: 0x002939A0 | VA: 0x006939A0 | code: same
// called by: KeyboardRemapHandler
//======================================================================
void __thiscall std::_Tree<std::_Tmap_traits<unsigned int,TriggerSystem::CTrigger *,std::less<unsigned int>,std::allocator<std::pair<unsigned int const,TriggerSystem::CTrigger *>>,0>>::~_Tree<std::_Tmap_traits<unsigned int,TriggerSystem::CTrigger *,std::less<unsigned int>,std::allocator<std::pair<unsigned int const,TriggerSystem::CTrigger *>>,0>>(
        int this)
{
  int v2; // [esp+4h] [ebp-4h] BYREF

  BalancedTree_EraseRange((_DWORD *)this, &v2, **(_DWORD ***)(this + 4), *(_DWORD **)(this + 4));
  free(*(void **)(this + 4));
}

//======================================================================
// cleanup_and_free
// FO: 0x00292B60 | RVA: 0x00293760 | VA: 0x00693760 | address: VERIFIED
// 1.1.0 FO: 0x00292DE0 | RVA: 0x002939E0 | VA: 0x006939E0 | code: same
// called by: nobody found
//======================================================================
// Cleanup object and free allocated memory
void __thiscall cleanup_and_free(int object_ptr)
{
  int temp_var; // [esp+4h] [ebp-4h] BYREF

  EraseTreeNodeRange((_DWORD *)object_ptr, &temp_var, **(_DWORD ***)(object_ptr + 4), *(_DWORD **)(object_ptr + 4));
  free(*(void **)(object_ptr + 4));
}

//======================================================================
// call_EraseRangeFromTree_2937A0
// FO: 0x00292BA0 | RVA: 0x002937A0 | VA: 0x006937A0 | address: VERIFIED
// 1.1.0 FO: 0x00292E20 | RVA: 0x00293A20 | VA: 0x00693A20 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void __thiscall call_EraseRangeFromTree_2937A0(int this)
{
  int v2; // [esp+4h] [ebp-4h] BYREF

  EraseRangeFromTree((_DWORD *)this, &v2, **(_DWORD ***)(this + 4), *(_DWORD **)(this + 4));
  free(*(void **)(this + 4));
}

//======================================================================
// InitializeEmptyTree
// FO: 0x00292BE0 | RVA: 0x002937E0 | VA: 0x006937E0 | address: VERIFIED
// 1.1.0 FO: 0x00292E60 | RVA: 0x00293A60 | VA: 0x00693A60 | code: same
// called by: AllocateAndInitStruct, ConfigUsrInputINIRead, InitializeCollectionManager, Process_Function_2A16B0
//======================================================================
_DWORD *__thiscall InitializeEmptyTree(_DWORD *this)
{
  _DWORD *pRootNode; // eax
  _DWORD pExceptionObject[2]; // [esp+4h] [ebp-8h] BYREF

  this[2] = 0;
  pRootNode = malloc(0x28u);
  if ( !pRootNode )
  {
    pExceptionObject[1] = "bad allocation";
    pExceptionObject[0] = &stdext::bad_alloc::`vftable';
    _CxxThrowException(pExceptionObject, (_ThrowInfo *)&_TI2_AVbad_alloc_stdext__);
  }
  this[1] = pRootNode;
  *pRootNode = pRootNode;
  *(_DWORD *)(this[1] + 4) = this[1];
  *(_DWORD *)(this[1] + 8) = this[1];
  *(_BYTE *)(this[1] + 0x20) = 1;
  *(_BYTE *)(this[1] + 0x21) = 1;
  return this;
}
// 70F1D0: using guessed type void *stdext::bad_alloc::`vftable';

//======================================================================
// FindOrInsertKeyEntry
// FO: 0x00292C60 | RVA: 0x00293860 | VA: 0x00693860 | address: VERIFIED
// 1.1.0 FO: 0x00292EE0 | RVA: 0x00293AE0 | VA: 0x00693AE0 | code: same
// called by: KeyboardRemapHandler, Process_Function_2A16B0
//======================================================================
KEY_BTNS *__thiscall FindOrInsertKeyEntry(_DWORD *this, KEY_BTNS *a2)
{
  KEY_BTNS *pKeyBtns; // edi
  int *pFoundEntry; // ebx
  int v5; // edx
  _QWORD *TreeNode; // eax
  _DWORD v8[4]; // [esp+Ch] [ebp-10h] BYREF

  pKeyBtns = a2;
  pFoundEntry = FindTreeNodeGreaterEqual(this, a2);
  if ( pFoundEntry != (int *)*(this + 1) && *pKeyBtns >= *((_QWORD *)pFoundEntry + 2) )
    return (KEY_BTNS *)(pFoundEntry + 6);
  v5 = *(_DWORD *)pKeyBtns;
  v8[1] = *((_DWORD *)pKeyBtns + 1);
  v8[0] = v5;
  v8[2] = 0;
  v8[3] = 0;
  TreeNode = CreateTreeNode(this, v8);
  R_InsertRoomData(this, &a2, (int)pFoundEntry, TreeNode);
  return a2 + 3;
}

//======================================================================
// STLMap_Insert
// FO: 0x00292CF0 | RVA: 0x002938F0 | VA: 0x006938F0 | address: VERIFIED
// 1.1.0 FO: 0x00292F70 | RVA: 0x00293B70 | VA: 0x00693B70 | code: same
// called by: ConfigInputINIRead, ConfigUsrInputINIRead
//======================================================================
int *__thiscall STLMap_Insert(_DWORD *pMapContainer, int *a2)
{
  int *pKeyValue; // edi
  int *pIterator; // ebx
  int v5; // edx
  _QWORD *TreeNodeWithData; // eax
  _DWORD tempPair[4]; // [esp+Ch] [ebp-10h] BYREF

  pKeyValue = a2;
  pIterator = FindTreeNodeGreaterEqual(pMapContainer, a2);
  if ( pIterator != (int *)*(pMapContainer + 1) && *(_QWORD *)pKeyValue >= *((_QWORD *)pIterator + 2) )
    return pIterator + 6;
  v5 = *pKeyValue;
  tempPair[1] = pKeyValue[1];
  tempPair[0] = v5;
  tempPair[2] = 0;
  tempPair[3] = 0;
  TreeNodeWithData = AllocateTreeNodeWithData(pMapContainer, tempPair);
  R_InsertRoomData(pMapContainer, &a2, (int)pIterator, TreeNodeWithData);
  return a2 + 6;
}

//======================================================================
// InitializeTreeContainer
// FO: 0x00292D80 | RVA: 0x00293980 | VA: 0x00693980 | address: VERIFIED
// 1.1.0 FO: 0x00293000 | RVA: 0x00293C00 | VA: 0x00693C00 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: InitializeCollectionManager
//======================================================================
_DWORD *__thiscall InitializeTreeContainer(_DWORD *this)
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
// STLMap_FindOrInsert
// FO: 0x00292E00 | RVA: 0x00293A00 | VA: 0x00693A00 | address: VERIFIED
// 1.1.0 FO: 0x00293080 | RVA: 0x00293C80 | VA: 0x00693C80 | code: same
// called by: ConfigInputINIRead, ConfigUsrInputINIRead, ProcessStringKeyData, Process_Function_2A16B0
//======================================================================
_DWORD *__thiscall STLMap_FindOrInsert(_DWORD *pMapContainer, unsigned int *pKey)
{
  _DWORD *v2; // edx
  int *v3; // eax
  _DWORD v5[2]; // [esp+4h] [ebp-8h] BYREF

  v2 = (_DWORD *)pMapContainer[1];
  v3 = (int *)v2[1];
  while ( !*((_BYTE *)v3 + 0x15) )
  {
    if ( v3[3] >= *pKey )
    {
      v2 = v3;
      v3 = (int *)*v3;
    }
    else
    {
      v3 = (int *)v3[2];
    }
  }
  if ( v2 != (_DWORD *)pMapContainer[1] && *pKey >= v2[3] )
    return v2 + 4;
  v5[0] = *pKey;
  v5[1] = 0;
  return (_DWORD *)(*InsertActMapEntry(pMapContainer, &pKey, v2, v5) + 0x10);
}

//======================================================================
// InitTreeContainer
// FO: 0x00292E90 | RVA: 0x00293A90 | VA: 0x00693A90 | address: VERIFIED
// 1.1.0 FO: 0x00293110 | RVA: 0x00293D10 | VA: 0x00693D10 | code: same
// called by: InitializeCollectionManager
//======================================================================
_DWORD *__thiscall InitTreeContainer(_DWORD *this)
{
  _DWORD *v2; // eax
  _DWORD pExceptionObject[2]; // [esp+4h] [ebp-8h] BYREF

  this[2] = 0;
  v2 = malloc(0x28u);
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
  *(_BYTE *)(this[1] + 0x20) = 1;
  *(_BYTE *)(this[1] + 0x21) = 1;
  return this;
}
// 70F1D0: using guessed type void *stdext::bad_alloc::`vftable';

//======================================================================
// FindOrInsertTreeEntry
// FO: 0x00292F10 | RVA: 0x00293B10 | VA: 0x00693B10 | address: VERIFIED
// 1.1.0 FO: 0x00293190 | RVA: 0x00293D90 | VA: 0x00693D90 | code: same
// called by: ConfigInputINIWrite, ConfigUsrInputINIWrite, InitializeInputKeyMappings, keyboard_remap_menu
//======================================================================
char *__thiscall FindOrInsertTreeEntry(_DWORD *this, _QWORD *a2)
{
  _QWORD *v2; // ebx
  int *v4; // esi
  int v5; // eax
  _QWORD *TreeNode; // eax
  _DWORD v8[4]; // [esp+Ch] [ebp-10h] BYREF

  v2 = a2;
  v4 = Container_Operation_28F8F0(this, a2);
  if ( v4 != (int *)*(this + 1) && *v2 >= *((_QWORD *)v4 + 2) )
    return (char *)(v4 + 6);
  v5 = *((_DWORD *)v2 + 1);
  v8[0] = *(_DWORD *)v2;
  v8[1] = v5;
  v8[2] = 0;
  TreeNode = AllocateTreeNode(this, v8);
  R_FindRoomTreePosition(this, &a2, (int)v4, TreeNode);
  return (char *)(a2 + 3);
}

//======================================================================
// R_FindOrInsertRoomData
// FO: 0x00292FA0 | RVA: 0x00293BA0 | VA: 0x00693BA0 | address: VERIFIED
// 1.1.0 FO: 0x00293220 | RVA: 0x00293E20 | VA: 0x00693E20 | code: same
// called by: ConfigInputINIWrite, ConfigUsrInputINIWrite, keyboard_remap_menu
//======================================================================
int *__thiscall R_FindOrInsertRoomData(_DWORD *this, _QWORD *a2)
{
  _QWORD *v2; // ebx
  int *v4; // esi
  int v5; // eax
  _QWORD *Node_With_Vec3_Copy; // eax
  _DWORD v8[4]; // [esp+Ch] [ebp-10h] BYREF

  v2 = a2;
  v4 = Container_Operation_28F8F0(this, a2);
  if ( v4 != (int *)*(this + 1) && *v2 >= *((_QWORD *)v4 + 2) )
    return v4 + 6;
  v5 = *((_DWORD *)v2 + 1);
  v8[0] = *(_DWORD *)v2;
  v8[1] = v5;
  v8[2] = 0;
  Node_With_Vec3_Copy = Allocate_Node_With_Vec3_Copy(this, v8);
  R_FindRoomTreePosition(this, &a2, (int)v4, Node_With_Vec3_Copy);
  return (int *)(a2 + 3);
}

//======================================================================
// CloneTreeStructure
// FO: 0x00293030 | RVA: 0x00293C30 | VA: 0x00693C30 | address: VERIFIED
// 1.1.0 FO: 0x002932B0 | RVA: 0x00293EB0 | VA: 0x00693EB0 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: InitTreeAndClone, Process_Function_2A16B0, copy1Fields_29B7E0, copy_assignment_op
//======================================================================
int *__thiscall CloneTreeStructure(_DWORD *this, int a2)
{
  int v3; // ebx
  _DWORD *v4; // edi
  _DWORD *v5; // edx
  int *result; // eax
  int i; // ecx
  int v8; // esi
  int *v9; // ecx
  int v10; // [esp+8h] [ebp-8h]
  _DWORD *v11; // [esp+Ch] [ebp-4h]

  v3 = *(_DWORD *)(*(_DWORD *)(a2 + 4) + 4);
  v10 = this[1];
  v11 = (_DWORD *)v10;
  if ( !*(_BYTE *)(v3 + 0x21) )
  {
    v4 = CreateTreeNodeWithData(this, (_DWORD *)(v3 + 0x10));
    v4[1] = v10;
    *((_BYTE *)v4 + 0x20) = *(_BYTE *)(v3 + 0x20);
    if ( *(_BYTE *)(v10 + 0x21) )
      v11 = v4;
    *v4 = CloneTreeNode(this, *(_DWORD *)v3, (int)v4);
    v4[2] = CloneTreeNode(this, *(_DWORD *)(v3 + 8), (int)v4);
  }
  *(_DWORD *)(this[1] + 4) = v11;
  v5 = (_DWORD *)this[1];
  this[2] = *(_DWORD *)(a2 + 8);
  result = (int *)v5[1];
  if ( *((_BYTE *)result + 0x21) )
  {
    *v5 = v5;
    *(_DWORD *)(this[1] + 8) = this[1];
  }
  else
  {
    for ( i = *result; !*(_BYTE *)(i + 0x21); i = *(_DWORD *)i )
      result = (int *)i;
    *v5 = result;
    v8 = this[1];
    v9 = *(int **)(v8 + 4);
    for ( result = (int *)v9[2]; !*((_BYTE *)result + 0x21); result = (int *)result[2] )
      v9 = result;
    *(_DWORD *)(v8 + 8) = v9;
  }
  return result;
}

//======================================================================
// AllocateAndInitStruct
// FO: 0x00293140 | RVA: 0x00293D40 | VA: 0x00693D40 | address: VERIFIED
// 1.1.0 FO: 0x002933C0 | RVA: 0x00293FC0 | VA: 0x00693FC0 | code: same
// called by: ConfigInputINIRead
//======================================================================
_DWORD *AllocateAndInitStruct()
{
  _DWORD *v0; // eax

  v0 = malloc(0x10u);
  if ( v0 )
    return Data_Structure_293A60(v0);
  else
    return 0;
}

//======================================================================
// call_BalancedTree_EraseRange_293D60
// FO: 0x00293160 | RVA: 0x00293D60 | VA: 0x00693D60 | address: VERIFIED
// 1.1.0 FO: 0x002933E0 | RVA: 0x00293FE0 | VA: 0x00693FE0 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int __thiscall call_BalancedTree_EraseRange_293D60(int this, char a2)
{
  int v4; // [esp+4h] [ebp-4h] BYREF

  BalancedTree_EraseRange((_DWORD *)this, &v4, **(_DWORD ***)(this + 4), *(_DWORD **)(this + 4));
  free(*(void **)(this + 4));
  if ( (a2 & 1) != 0 )
    operator delete((_DWORD *)this);
  return this;
}

//======================================================================
// InsertOrFindInSortedTree
// FO: 0x002931B0 | RVA: 0x00293DB0 | VA: 0x00693DB0 | address: VERIFIED
// 1.1.0 FO: 0x00293430 | RVA: 0x00294030 | VA: 0x00694030 | code: same
// called by: InsertOrFindQWordInTree
//======================================================================
int __thiscall InsertOrFindInSortedTree(_DWORD *this, int a2, _DWORD *a3, _DWORD *a4)
{
  _DWORD *v5; // ecx
  int *v6; // eax
  _DWORD *v7; // esi
  bool v8; // cl
  _DWORD *v9; // edx
  _DWORD *v10; // eax
  _DWORD *v12; // edx
  _DWORD *v13; // eax
  char v14; // [esp+Ch] [ebp-4h]

  v5 = (_DWORD *)*(this + 1);
  v6 = (int *)v5[1];
  v7 = v5;
  v8 = 1;
  v14 = 1;
  while ( !*((_BYTE *)v6 + 0x21) )
  {
    v7 = v6;
    if ( (_BYTE)a4 )
    {
      v8 = *((_QWORD *)v6 + 2) >= *(_QWORD *)a3;
      v14 = v8;
      if ( *((_QWORD *)v6 + 2) < *(_QWORD *)a3 )
        goto LABEL_8;
      v6 = (int *)*v6;
    }
    else
    {
      if ( *(_QWORD *)a3 >= *((_QWORD *)v6 + 2) )
      {
        v8 = 0;
        v14 = 0;
LABEL_8:
        v6 = (int *)v6[2];
        continue;
      }
      v6 = (int *)*v6;
      v8 = 1;
      v14 = 1;
    }
  }
  v9 = v7;
  a4 = v7;
  if ( v8 )
  {
    if ( v7 == *(_DWORD **)*(this + 1) )
    {
      v10 = Tree_Node_Manager_293140(this, a3);
      Memory_Manager_290C40(this, &a4, 1, v7, v10);
      v12 = a4;
      *(_BYTE *)(a2 + 4) = 1;
      *(_DWORD *)a2 = v12;
      return a2;
    }
    FindTreePrevNode((int *)&a4);
    v9 = a4;
  }
  if ( *((_QWORD *)v9 + 2) >= *(_QWORD *)a3 )
  {
    *(_BYTE *)(a2 + 4) = 0;
    *(_DWORD *)a2 = v9;
  }
  else
  {
    v13 = Tree_Node_Manager_293140(this, a3);
    Memory_Manager_290C40(this, &a4, v14, v7, v13);
    *(_DWORD *)a2 = a4;
    *(_BYTE *)(a2 + 4) = 1;
  }
  return a2;
}

//======================================================================
// std::vector::_Destroy
// FO: 0x00293310 | RVA: 0x00293F10 | VA: 0x00693F10 | address: VERIFIED
// 1.1.0 FO: 0x00293590 | RVA: 0x00294190 | VA: 0x00694190 | code: same
// called by: MessageDisplay::move, controller_menu, std::vector::reserve, std_wstring_destory, vector_clear_deallocate, sub_29C670, sub_2A1080
//======================================================================
void __cdecl std::vector<std::wstring>::_Destroy(int a1, int a2)
{
  int i; // esi

  for ( i = a1; i != a2; i += 0x1C )
  {
    if ( *(_DWORD *)(i + 0x14) >= 0x10u )
      free(*(void **)i);
    *(_DWORD *)(i + 0x14) = 0xF;
    *(_DWORD *)(i + 0x10) = 0;
    *(_BYTE *)i = 0;
  }
}

//======================================================================
// ConfigUsrInputINIWrite
// FO: 0x00293360 | RVA: 0x00293F60 | VA: 0x00693F60 | address: VERIFIED
// 1.1.0 FO: 0x002935E0 | RVA: 0x002941E0 | VA: 0x006941E0 | code: same
// called by: OptionScreen::quit
//======================================================================
char __thiscall ConfigUsrInputINIWrite(_DWORD *this)
{
  _DWORD *v1; // edi
  const char *v2; // eax
  const char *v3; // eax
  const char *v4; // eax
  _DWORD *v5; // eax
  _DWORD *v6; // esi
  const char *v7; // ebx
  const char **inserted; // eax
  unsigned int v9; // edx
  const char *v10; // ebx
  const char **v11; // eax
  int **v12; // eax
  int *j; // eax
  int i; // eax
  int *v15; // eax
  int *v16; // esi
  const char *v17; // eax
  int **v18; // eax
  unsigned int v19; // esi
  unsigned int v20; // edi
  int v21; // eax
  int v22; // ebx
  _DWORD *v23; // eax
  _DWORD *v24; // ecx
  const char *v25; // ebx
  int *v26; // edx
  bool v27; // zf
  _DWORD *v28; // esi
  int v29; // eax
  int v30; // edi
  int v31; // eax
  int v32; // ebx
  _DWORD *v33; // eax
  int *v34; // ecx
  int **v35; // eax
  int *n; // eax
  int *m; // eax
  int **v38; // eax
  int *jj; // eax
  int *ii; // eax
  int **v41; // edi
  unsigned int v42; // esi
  unsigned int v43; // edi
  int v44; // eax
  int v45; // ebx
  _DWORD *v46; // eax
  _DWORD *v47; // ecx
  const char *v48; // ebx
  int *v49; // edx
  _DWORD *v50; // esi
  int v51; // eax
  int v52; // edi
  int v53; // eax
  int v54; // ebx
  _DWORD *v55; // eax
  int *v56; // ecx
  int **v57; // eax
  int *mm; // eax
  int *kk; // eax
  int v61; // [esp+8h] [ebp-848h]
  int v62; // [esp+8h] [ebp-848h]
  void **pExceptionObject; // [esp+14h] [ebp-83Ch] BYREF
  const char *v64; // [esp+18h] [ebp-838h]
  _DWORD v65[2]; // [esp+1Ch] [ebp-834h] BYREF
  __int64 v66; // [esp+24h] [ebp-82Ch] BYREF
  __int64 v67; // [esp+2Ch] [ebp-824h] BYREF
  int *v68; // [esp+34h] [ebp-81Ch]
  const char *v69; // [esp+38h] [ebp-818h]
  int k; // [esp+3Ch] [ebp-814h]
  _DWORD *v71; // [esp+40h] [ebp-810h]
  FILE *Stream; // [esp+44h] [ebp-80Ch] BYREF
  int *v73; // [esp+48h] [ebp-808h]
  CHAR PathName[1024]; // [esp+4Ch] [ebp-804h] BYREF
  char FileName[1024]; // [esp+44Ch] [ebp-404h] BYREF

  v1 = this;
  v71 = this;
  Stream = 0;
  memset(PathName, 0, sizeof(PathName));
  ConfigGetSaveDir(PathName);
  memset(FileName, 0, sizeof(FileName));
  sprintf_0(FileName, "%s\\usr_input.ini", PathName);
  fopen_s(&Stream, FileName, "wt");
  if ( Stream )
  {
    fprintf_s(Stream, "%s = %i\n", "VERSION", 0x10);
    v2 = "1";
    if ( (pSys->flags_CONFIG_0[0] & CFG_AIM_REVERSE) == 0 )
      v2 = "0";
    fprintf_s(Stream, "%s = %s\n", "AIM_INV", v2);
    fprintf_s(Stream, "%s = %i\n", "MOUSE_SENS", (unsigned __int8)g_MOUSE_SENS);
    fprintf_s(Stream, "%s = %i\n", "MOUSE_ACC", byte_E2286B != 0);
    v3 = "1";
    if ( (pSys->flags_CONFIG_0[0] & CFG_VIBRATION) == 0 )
      v3 = "0";
    fprintf_s(Stream, "%s = %s\n", "VIBRATION", v3);
    v4 = "1";
    if ( !g_QlocMosueAiming )
      v4 = "0";
    fprintf_s(Stream, "%s = %s\n", "MOUSEAIMING", v4);
    if ( v1[0x22] )
    {
      fprintf_s(Stream, "\n###KEYBOARD\n\n");
      v5 = (_DWORD *)v1[0x21];
      v6 = (_DWORD *)*v5;
      if ( (_DWORD *)*v5 != v5 )
      {
        do
        {
          if ( (v6[6] & 0x1FF) != 0 )
          {
            v66 = v6[6] & 0x1FFLL;
            v7 = *(const char **)FindOrInsertTreeEntry(v1 + 0x34, &v66);
          }
          else
          {
            v7 = "00000";
          }
          inserted = (const char **)R_FindOrInsertRoomData(v1 + 0x30, (_QWORD *)v6 + 2);
          fprintf_s(Stream, "%s = %s\n", *inserted, v7);
          v9 = v6[7];
          v1 = v71;
          if ( __PAIR64__(v9, v6[6] & 0xFFFFFE00) )
          {
            if ( *((_QWORD *)v6 + 3) )
            {
              LODWORD(v67) = v6[6] & 0xFFFFFE00;
              HIDWORD(v67) = v9;
              v10 = *(const char **)FindOrInsertTreeEntry(v71 + 0x38, &v67);
            }
            else
            {
              v10 = "00000";
            }
            v11 = (const char **)R_FindOrInsertRoomData(v1 + 0x30, (_QWORD *)v6 + 2);
            fprintf_s(Stream, "%s = %s\n", *v11, v10);
          }
          if ( !*((_BYTE *)v6 + 0x21) )
          {
            v12 = (int **)v6[2];
            if ( *((_BYTE *)v12 + 0x21) )
            {
              for ( i = v6[1]; !*(_BYTE *)(i + 0x21); i = *(_DWORD *)(i + 4) )
              {
                if ( v6 != *(_DWORD **)(i + 8) )
                  break;
                v6 = (_DWORD *)i;
              }
              v6 = (_DWORD *)i;
            }
            else
            {
              v6 = (_DWORD *)v6[2];
              for ( j = *v12; !*((_BYTE *)j + 0x21); j = (int *)*j )
                v6 = j;
            }
          }
        }
        while ( v6 != (_DWORD *)v1[0x21] );
      }
    }
    if ( v1[0x2E] )
    {
      v15 = (int *)v1[0x2D];
      v16 = (int *)*v15;
      v68 = v16;
      if ( v16 != v15 )
      {
        do
        {
          fprintf_s(Stream, "\n###GAME_CONTROLLER\n");
          v17 = (const char *)v16[3];
          if ( *((_DWORD *)v17 + 5) >= 0x10u )
            v17 = *(const char **)v17;
          fprintf_s(Stream, "###%s\n\n", v17);
          v18 = *(int ***)(v16[4] + 4);
          v73 = *v18;
          if ( v73 != (int *)v18 )
          {
            do
            {
              for ( k = 0; k < 0x40; ++k )
              {
                v19 = v73[6] & (1LL << k);
                v20 = v73[7] & ((unsigned __int64)(1LL << k) >> 0x20);
                v21 = *(_DWORD *)(v71[0x3D] + 4);
                v22 = v71[0x3D];
                while ( !*(_BYTE *)(v21 + 0x21) )
                {
                  if ( *(_QWORD *)(v21 + 0x10) >= __PAIR64__(v20, v19) )
                  {
                    v22 = v21;
                    v21 = *(_DWORD *)v21;
                  }
                  else
                  {
                    v21 = *(_DWORD *)(v21 + 8);
                  }
                }
                if ( v22 == v71[0x3D] || __PAIR64__(v20, v19) < *(_QWORD *)(v22 + 0x10) )
                {
                  v23 = malloc(0x28u);
                  if ( !v23 )
                  {
                    v64 = "bad allocation";
                    pExceptionObject = &stdext::bad_alloc::`vftable';
                    _CxxThrowException(&pExceptionObject, (_ThrowInfo *)&_TI2_AVbad_alloc_stdext__);
                  }
                  v24 = v71;
                  *v23 = v71[0x3D];
                  v23[1] = v24[0x3D];
                  v23[2] = v24[0x3D];
                  *((_WORD *)v23 + 0x10) = 0;
                  if ( v23 != (_DWORD *)0xFFFFFFF0 )
                  {
                    v23[4] = v19;
                    v23[5] = v20;
                    v23[6] = 0;
                  }
                  R_FindRoomTreePosition(v71 + 0x3C, (_DWORD *)&v67 + 1, v22, v23);
                  v22 = HIDWORD(v67);
                }
                v25 = *(const char **)(v22 + 0x18);
                if ( v25 )
                {
                  v26 = v73;
                  v27 = *((_QWORD *)v73 + 3) == 0;
                  v69 = "00000";
                  if ( !v27 )
                    v69 = v25;
                  v28 = v71;
                  v29 = *(_DWORD *)(v71[0x31] + 4);
                  v30 = v71[0x31];
                  if ( !*(_BYTE *)(v29 + 0x21) )
                  {
                    do
                    {
                      if ( *(_QWORD *)(v29 + 0x10) >= *((_QWORD *)v73 + 2) )
                      {
                        v30 = v29;
                        v29 = *(_DWORD *)v29;
                      }
                      else
                      {
                        v29 = *(_DWORD *)(v29 + 8);
                      }
                    }
                    while ( !*(_BYTE *)(v29 + 0x21) );
                    v26 = v73;
                  }
                  v31 = v30;
                  if ( v30 == v71[0x31] || __PAIR64__(v26[5], v73[4]) < *(_QWORD *)(v30 + 0x10) )
                  {
                    v32 = v73[4];
                    v61 = v73[5];
                    v33 = malloc(0x28u);
                    if ( !v33 )
                    {
LABEL_93:
                      v65[1] = "bad allocation";
                      v65[0] = &stdext::bad_alloc::`vftable';
                      _CxxThrowException(v65, (_ThrowInfo *)&_TI2_AVbad_alloc_stdext__);
                    }
                    *v33 = v28[0x31];
                    v33[1] = v28[0x31];
                    v33[2] = v28[0x31];
                    *((_WORD *)v33 + 0x10) = 0;
                    if ( v33 != (_DWORD *)0xFFFFFFF0 )
                    {
                      v33[4] = v32;
                      v33[5] = v61;
                      v33[6] = 0;
                    }
                    R_FindRoomTreePosition(v28 + 0x30, (_DWORD *)&v66 + 1, v30, v33);
                    v31 = HIDWORD(v66);
                  }
                  fprintf_s(Stream, "%s = %s\n", *(const char **)(v31 + 0x18), v69);
                }
              }
              v34 = v73;
              if ( !*((_BYTE *)v73 + 0x21) )
              {
                v35 = (int **)v73[2];
                if ( *((_BYTE *)v35 + 0x21) )
                {
                  for ( m = (int *)v73[1]; !*((_BYTE *)m + 0x21); m = (int *)m[1] )
                  {
                    if ( v34 != (int *)m[2] )
                      break;
                    v34 = m;
                  }
                  v34 = m;
                }
                else
                {
                  v34 = (int *)v73[2];
                  for ( n = *v35; !*((_BYTE *)n + 0x21); n = (int *)*n )
                    v34 = n;
                }
                v73 = v34;
              }
            }
            while ( v34 != *(int **)(v68[4] + 4) );
            v16 = v68;
          }
          if ( !*((_BYTE *)v16 + 0x15) )
          {
            v38 = (int **)v16[2];
            if ( *((_BYTE *)v38 + 0x15) )
            {
              for ( ii = (int *)v16[1]; !*((_BYTE *)ii + 0x15); ii = (int *)ii[1] )
              {
                if ( v16 != (int *)ii[2] )
                  break;
                v16 = ii;
              }
              v16 = ii;
            }
            else
            {
              v16 = (int *)v16[2];
              for ( jj = *v38; !*((_BYTE *)jj + 0x15); jj = (int *)*jj )
                v16 = jj;
            }
            v68 = v16;
          }
        }
        while ( v16 != (int *)v71[0x2D] );
        v1 = v71;
      }
    }
    if ( v1[0x1A] )
    {
      fprintf_s(Stream, "\n###XINPUT_CONTROLLER\n\n");
      v41 = (int **)v1[0x19];
      v73 = *v41;
      if ( v73 != (int *)v41 )
      {
        do
        {
          for ( k = 0; k < 0x40; ++k )
          {
            v42 = v73[6] & (1LL << k);
            v43 = v73[7] & ((unsigned __int64)(1LL << k) >> 0x20);
            v44 = *(_DWORD *)(v71[0x3D] + 4);
            v45 = v71[0x3D];
            while ( !*(_BYTE *)(v44 + 0x21) )
            {
              if ( *(_QWORD *)(v44 + 0x10) >= __PAIR64__(v43, v42) )
              {
                v45 = v44;
                v44 = *(_DWORD *)v44;
              }
              else
              {
                v44 = *(_DWORD *)(v44 + 8);
              }
            }
            if ( v45 == v71[0x3D] || __PAIR64__(v43, v42) < *(_QWORD *)(v45 + 0x10) )
            {
              v46 = malloc(0x28u);
              if ( !v46 )
                goto LABEL_93;
              v47 = v71;
              *v46 = v71[0x3D];
              v46[1] = v47[0x3D];
              v46[2] = v47[0x3D];
              *((_WORD *)v46 + 0x10) = 0;
              if ( v46 != (_DWORD *)0xFFFFFFF0 )
              {
                v46[4] = v42;
                v46[5] = v43;
                v46[6] = 0;
              }
              R_FindRoomTreePosition(v71 + 0x3C, (_DWORD *)&v66 + 1, v45, v46);
              v45 = HIDWORD(v66);
            }
            v48 = *(const char **)(v45 + 0x18);
            if ( v48 )
            {
              v49 = v73;
              v27 = *((_QWORD *)v73 + 3) == 0;
              v69 = "00000";
              if ( !v27 )
                v69 = v48;
              v50 = v71;
              v51 = *(_DWORD *)(v71[0x31] + 4);
              v52 = v71[0x31];
              if ( !*(_BYTE *)(v51 + 0x21) )
              {
                do
                {
                  if ( *(_QWORD *)(v51 + 0x10) >= *((_QWORD *)v73 + 2) )
                  {
                    v52 = v51;
                    v51 = *(_DWORD *)v51;
                  }
                  else
                  {
                    v51 = *(_DWORD *)(v51 + 8);
                  }
                }
                while ( !*(_BYTE *)(v51 + 0x21) );
                v49 = v73;
              }
              v53 = v52;
              if ( v52 == v71[0x31] || __PAIR64__(v49[5], v73[4]) < *(_QWORD *)(v52 + 0x10) )
              {
                v54 = v73[4];
                v62 = v73[5];
                v55 = malloc(0x28u);
                if ( !v55 )
                {
                  v64 = "bad allocation";
                  pExceptionObject = &stdext::bad_alloc::`vftable';
                  _CxxThrowException(&pExceptionObject, (_ThrowInfo *)&_TI2_AVbad_alloc_stdext__);
                }
                *v55 = v50[0x31];
                v55[1] = v50[0x31];
                v55[2] = v50[0x31];
                *((_WORD *)v55 + 0x10) = 0;
                if ( v55 != (_DWORD *)0xFFFFFFF0 )
                {
                  v55[4] = v54;
                  v55[5] = v62;
                  v55[6] = 0;
                }
                R_FindRoomTreePosition(v50 + 0x30, (_DWORD *)&v67 + 1, v52, v55);
                v53 = HIDWORD(v67);
              }
              fprintf_s(Stream, "%s = %s\n", *(const char **)(v53 + 0x18), v69);
            }
          }
          v56 = v73;
          if ( !*((_BYTE *)v73 + 0x21) )
          {
            v57 = (int **)v73[2];
            if ( *((_BYTE *)v57 + 0x21) )
            {
              for ( kk = (int *)v73[1]; !*((_BYTE *)kk + 0x21); kk = (int *)kk[1] )
              {
                if ( v56 != (int *)kk[2] )
                  break;
                v56 = kk;
              }
              v56 = kk;
            }
            else
            {
              v56 = (int *)v73[2];
              for ( mm = *v57; !*((_BYTE *)mm + 0x21); mm = (int *)*mm )
                v56 = mm;
            }
            v73 = v56;
          }
        }
        while ( v56 != (int *)v71[0x19] );
      }
    }
    fclose(Stream);
    OSReport("Input config file save succeded\n");
    return 1;
  }
  else
  {
    OSReport("Such a fail while writing input config\n");
    return 0;
  }
}
// 70F1D0: using guessed type void *stdext::bad_alloc::`vftable';
// 82CA29: using guessed type char g_MOUSE_SENS;
// E22868: using guessed type char g_QlocMosueAiming;
// E2286B: using guessed type char byte_E2286B;

//======================================================================
// InitializeInputKeyMappings
// FO: 0x00293F90 | RVA: 0x00294B90 | VA: 0x00694B90 | address: VERIFIED
// 1.1.0 FO: 0x00294210 | RVA: 0x00294E10 | VA: 0x00694E10 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: InitializeCollectionManager
//======================================================================
char *__thiscall InitializeInputKeyMappings(_DWORD *this)
{
  _DWORD *v1; // ebx
  _DWORD *v2; // edi
  char *v3; // eax
  char *v4; // eax
  _DWORD *v5; // ebx
  char *v6; // eax
  _DWORD *v7; // edi
  char *result; // eax
  __int64 v9; // [esp+Ch] [ebp-14h] BYREF
  __int64 v10; // [esp+14h] [ebp-Ch] BYREF
  _DWORD *v11; // [esp+1Ch] [ebp-4h]

  v1 = this;
  v11 = this;
  ClearLinkedList(this + 0x30);
  v10 = 1LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x30, &v10) = "KEY_FORWARD";
  v10 = 2LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x30, &v10) = "KEY_BACK";
  v10 = 4LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x30, &v10) = "KEY_RIGHT";
  v10 = 8LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x30, &v10) = "KEY_LEFT";
  v10 = 0x10LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x30, &v10) = "KEY_KAMAE";
  v10 = 0x20LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x30, &v10) = "KEY_RELOCKON";
  v10 = 0x40LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x30, &v10) = "KEY_RUN";
  v10 = 0x80LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x30, &v10) = "KEY_FIRE";
  v10 = 0x100LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x30, &v10) = "KEY_180TURN";
  v10 = 0x200LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x30, &v10) = "KEY_ASHLEY";
  v10 = 0x400LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x30, &v10) = "KEY_CK";
  v10 = 0x800LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x30, &v10) = "KEY_KAMAE_KNIFE";
  v10 = 0x1000LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x30, &v10) = "KEY_ST";
  v10 = 0x2000LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x30, &v10) = "KEY_OPTION";
  v10 = 0x4000LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x30, &v10) = "KEY_C_U";
  v10 = 0x8000LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x30, &v10) = "KEY_C_D";
  v10 = 0x10000LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x30, &v10) = "KEY_Y";
  v10 = 0x20000LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x30, &v10) = "KEY_X";
  v10 = 0x40000LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x30, &v10) = "KEY_B";
  v10 = 0x80000LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x30, &v10) = "KEY_A";
  v10 = 0x100000LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x30, &v10) = "KEY_SSCRN";
  v10 = 0x200000LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x30, &v10) = "KEY_MAP";
  v10 = 0x400000LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x30, &v10) = "KEY_LB";
  v10 = 0x800000LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x30, &v10) = "KEY_RB";
  v10 = 0x1000000LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x30, &v10) = "KEY_U";
  v10 = 0x2000000LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x30, &v10) = "KEY_D";
  v10 = 0x4000000LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x30, &v10) = "KEY_R";
  v10 = 0x8000000LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x30, &v10) = "KEY_L";
  v10 = 0x10000000LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x30, &v10) = "KEY_Z";
  v10 = 0x20000000LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x30, &v10) = "KEY_EV_CANCEL";
  v10 = 0x40000000LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x30, &v10) = "KEY_CANCEL";
  v10 = 0x80000000LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x30, &v10) = "KEY_OK";
  v10 = 0x100000000LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x30, &v10) = "KEY_LL";
  v10 = 0x200000000LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x30, &v10) = "KEY_LR";
  v10 = 0x400000000LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x30, &v10) = "KEY_LD";
  v10 = 0x800000000LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x30, &v10) = "KEY_LU";
  v10 = 0x1000000000LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x30, &v10) = "KEY_C_R";
  v10 = 0x2000000000LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x30, &v10) = "KEY_C_L";
  v10 = 0x4000000000LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x30, &v10) = "KEY_PICK_UP";
  v10 = 0x8000000000LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x30, &v10) = "KEY_MAP_MENU";
  v10 = 0x10000000000LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x30, &v10) = "KEY_ACT_A";
  v10 = 0x20000000000LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x30, &v10) = "KEY_QUICK";
  v10 = 0x40000000000LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x30, &v10) = "KEY_ACT_B";
  v10 = 0x80000000000LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x30, &v10) = "KEY_MAP_ZOOM";
  v10 = 0x100000000000LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x30, &v10) = "KEY_PLUS";
  v10 = 0x200000000000LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x30, &v10) = "KEY_MINUS";
  v10 = 0x400000000000LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x30, &v10) = "KEY_1";
  v10 = 0x800000000000LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x30, &v10) = "KEY_2";
  v10 = 0x1000000000000LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x30, &v10) = "KEY_KNIFE";
  v10 = 0x2000000000000LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x30, &v10) = "KEY_KNIFE2";
  v10 = 0x4000000000000LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x30, &v10) = "KEY_CRANK";
  v10 = 0x10000000000000LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x30, &v10) = "KEY_SU";
  v10 = 0x20000000000000LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x30, &v10) = "KEY_SD";
  v10 = 0x40000000000000LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x30, &v10) = "KEY_SR";
  v10 = 0x80000000000000LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x30, &v10) = "KEY_SL";
  v10 = 0xF000000LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x30, &v10) = "KEY_UDRL";
  v10 = 0xF0000000000000LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x30, &v10) = "KEY_SUDRL";
  v10 = 0x3BLL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "F1";
  v10 = 0x3CLL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "F2";
  v10 = 0x3DLL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "F3";
  v10 = 0x3ELL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "F4";
  v10 = 0x3FLL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "F5";
  v10 = 0x40LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "F6";
  v10 = 0x41LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "F7";
  v10 = 0x42LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "F8";
  v10 = 0x43LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "F9";
  v10 = 0x44LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "F10";
  v10 = 0x57LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "F11";
  v10 = 0x58LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "F12";
  v10 = 0x64LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "F13";
  v10 = 0x65LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "F14";
  v10 = 0x66LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "F15";
  v10 = 0xBLL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "0";
  v10 = 2LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "1";
  v10 = 3LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "2";
  v10 = 4LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "3";
  v10 = 5LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "4";
  v10 = 6LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "5";
  v10 = 7LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "6";
  v10 = 8LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "7";
  v10 = 9LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "8";
  v10 = 0xALL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "9";
  v10 = 0x52LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "NUMPAD0";
  v10 = 0x4FLL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "NUMPAD1";
  v10 = 0x50LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "NUMPAD2";
  v10 = 0x51LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "NUMPAD3";
  v10 = 0x4BLL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "NUMPAD4";
  v10 = 0x4CLL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "NUMPAD5";
  v10 = 0x4DLL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "NUMPAD6";
  v10 = 0x47LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "NUMPAD7";
  v10 = 0x48LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "NUMPAD8";
  v10 = 0x49LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "NUMPAD9";
  v10 = 0x1ELL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "A";
  v10 = 0x30LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "B";
  v10 = 0x2ELL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "C";
  v10 = 0x20LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "D";
  v10 = 0x12LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "E";
  v10 = 0x21LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "F";
  v10 = 0x22LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "G";
  v10 = 0x23LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "H";
  v10 = 0x17LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "I";
  v10 = 0x24LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "J";
  v10 = 0x25LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "K";
  v10 = 0x26LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "L";
  v10 = 0x32LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "M";
  v10 = 0x31LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "N";
  v10 = 0x18LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "O";
  v10 = 0x19LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "P";
  v10 = 0x10LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "Q";
  v10 = 0x13LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "R";
  v10 = 0x1FLL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "S";
  v10 = 0x14LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "T";
  v10 = 0x16LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "U";
  v10 = 0x2FLL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "V";
  v10 = 0x11LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "W";
  v10 = 0x2DLL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "X";
  v10 = 0x15LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "Y";
  v10 = 0x2CLL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "Z";
  v10 = 1LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "ESCAPE";
  v10 = 0xFLL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "TAB";
  v10 = 0x2ALL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "LSHIFT";
  v10 = 0x36LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "RSHIFT";
  v10 = 0x1DLL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "LCONTROL";
  v10 = 0x9DLL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "RCONTROL";
  v10 = 0xELL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "BACK";
  v10 = 0xELL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "BACKSPACE";
  v10 = 0x1CLL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "RETURN";
  v10 = 0x9CLL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "NUMPADENTER";
  v10 = 0x38LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "LMENU";
  v10 = 0x38LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "LALT";
  v10 = 0x39LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "SPACE";
  v10 = 0x3ALL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "CAPITAL";
  v10 = 0x3ALL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "CAPSLOCK";
  v10 = 0x45LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "NUMLOCK";
  v10 = 0x46LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "SCROLL";
  v10 = 0xB8LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "RMENU";
  v10 = 0xB8LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "RALT";
  v10 = 0x91LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "AT";
  v10 = 0x92LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "COLON";
  v10 = 0x93LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "UNDERLINE";
  v10 = 0xCLL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "MINUS";
  v10 = 0xDLL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "EQUALS";
  v10 = 0x1ALL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "LBRACKET";
  v10 = 0x1BLL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "RBRACKET";
  v10 = 0x27LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "SEMICOLON";
  v10 = 0x28LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "APOSTROPHE";
  v10 = 0x29LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "GRAVE";
  v10 = 0x2BLL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "BACKSLASH";
  v10 = 0x33LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "COMMA";
  v10 = 0x34LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "PERIOD";
  v10 = 0x35LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "SLASH";
  v10 = 0x37LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "MULTIPLY";
  v10 = 0x37LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "NUMPADSTAR";
  v10 = 0x4ALL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "SUBTRACT";
  v10 = 0x4ELL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "ADD";
  v10 = 0x53LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "DECIMAL";
  v10 = 0x8DLL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "NUMPADEQUALS";
  v10 = 0x4ALL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "NUMPADMINUS";
  v10 = 0x4ELL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "NUMPADPLUS";
  v10 = 0x53LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "NUMPADPERIOD";
  v10 = 0xB5LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "NUMPADSLASH";
  v10 = 0x70LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "KANA";
  v10 = 0x73LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "ABNT_C1";
  v10 = 0x79LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "CONVERT";
  v10 = 0x7BLL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "NOCONVERT";
  v10 = 0x7DLL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "YEN";
  v10 = 0x56LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "OEM_102";
  v10 = 0x7ELL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "ABNT_C2";
  v10 = 0x90LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "PREVTRACK";
  v10 = 0x94LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "KANJI";
  v10 = 0x95LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "STOP";
  v10 = 0x96LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "AX";
  v10 = 0x97LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "UNLABELED";
  v10 = 0xB3LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "NUMPADCOMMA";
  v10 = 0x90LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "CIRCUMFLEX";
  v10 = 0x99LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "NEXTTRACK";
  v10 = 0xA0LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "MUTE";
  v10 = 0xA1LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "CALCULATOR";
  v10 = 0xA2LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "PLAYPAUSE";
  v10 = 0xA4LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "MEDIASTOP";
  v10 = 0xAELL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "VOLUMEDOWN";
  v10 = 0xB0LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "VOLUMEUP";
  v10 = 0xB2LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "WEBHOME";
  v10 = 0xB7LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "SYSRQ";
  v10 = 0xC5LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "PAUSE";
  v10 = 0xDDLL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "APPS";
  v10 = 0xDELL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "POWER";
  v10 = 0xDFLL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "SLEEP";
  v10 = 0xE3LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "WAKE";
  v10 = 0xE5LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "WEBSEARCH";
  v10 = 0xE6LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "WEBFAVORITES";
  v10 = 0xE7LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "WEBREFRESH";
  v10 = 0xE8LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "WEBSTOP";
  v10 = 0xE9LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "WEBFORWARD";
  v10 = 0xEALL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "WEBBACK";
  v10 = 0xEBLL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "MYCOMPUTER";
  v10 = 0xECLL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "MAIL";
  v10 = 0xEDLL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "MEDIASELECT";
  v10 = 0xC7LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "HOME";
  v10 = 0xC8LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "UP";
  v10 = 0xC9LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "PRIOR";
  v10 = 0xCBLL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "LEFT";
  v10 = 0xCDLL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "RIGHT";
  v10 = 0xCFLL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "END";
  v10 = 0xD0LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "DOWN";
  v10 = 0xD1LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "NEXT";
  v10 = 0xD2LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "INSERT";
  v10 = 0xD3LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "DELETE";
  v10 = 0xC9LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "PGUP";
  v10 = 0xD1LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "PGDN";
  v10 = 0xDBLL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "LWIN";
  v10 = 0xDCLL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "RWIN";
  v10 = 0LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x38, &v10) = "MA_X";
  v10 = 1LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x38, &v10) = "MA_Y";
  v10 = 2LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x38, &v10) = "MA_Z";
  v10 = 0x200LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x38, &v10) = "MB_LEFT";
  v10 = 0x400LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x38, &v10) = "MB_RIGHT";
  v10 = 0x800LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x38, &v10) = "MB_MIDDLE";
  v10 = 0x1000LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x38, &v10) = "MB_EX1";
  v10 = 0x2000LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x38, &v10) = "MB_EX2";
  v10 = 0x4000LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x38, &v10) = "MB_EX3";
  v10 = 0x8000LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x38, &v10) = "MB_EX4";
  v10 = 0x10000LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x38, &v10) = "MB_EX5";
  v10 = 0x20000LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x38, &v10) = "MA_UP";
  v10 = 0x40000LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x38, &v10) = "MA_DOWN";
  v10 = 0x80000LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x38, &v10) = "MA_LEFT";
  v10 = 0x100000LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x38, &v10) = "MA_RIGHT";
  v10 = 0x200000LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x38, &v10) = "MA_WU";
  v10 = 0x400000LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x38, &v10) = "MA_WD";
  ClearLinkedList(v1 + 0x3C);
  v10 = 0x64LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x3C, &v10) = "QKEY_GC_X";
  v10 = 0x65LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x3C, &v10) = "QKEY_GC_Y";
  v10 = 0x66LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x3C, &v10) = "QKEY_GC_Z";
  v10 = 0x67LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x3C, &v10) = "QKEY_GC_RX";
  v10 = 0x68LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x3C, &v10) = "QKEY_GC_RY";
  v10 = 0x69LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x3C, &v10) = "QKEY_GC_RZ";
  v10 = 0x6ALL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x3C, &v10) = "QKEY_GC_S1";
  v10 = 0x6BLL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x3C, &v10) = "QKEY_GC_S2";
  v10 = 1LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x3C, &v10) = "QKEY_GC_B1";
  v10 = 2LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x3C, &v10) = "QKEY_GC_B2";
  v10 = 4LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x3C, &v10) = "QKEY_GC_B3";
  v10 = 8LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x3C, &v10) = "QKEY_GC_B4";
  v10 = 0x10LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x3C, &v10) = "QKEY_GC_B5";
  v10 = 0x20LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x3C, &v10) = "QKEY_GC_B6";
  v10 = 0x40LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x3C, &v10) = "QKEY_GC_B7";
  v10 = 0x80LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x3C, &v10) = "QKEY_GC_B8";
  v10 = 0x100LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x3C, &v10) = "QKEY_GC_B9";
  v10 = 0x200LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x3C, &v10) = "QKEY_GC_B10";
  v10 = 0x400LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x3C, &v10) = "QKEY_GC_B11";
  v10 = 0x800LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x3C, &v10) = "QKEY_GC_B12";
  v10 = 0x1000LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x3C, &v10) = "QKEY_GC_B13";
  v10 = 0x2000LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x3C, &v10) = "QKEY_GC_B14";
  v10 = 0x4000LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x3C, &v10) = "QKEY_GC_B15";
  v10 = 0x8000LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x3C, &v10) = "QKEY_GC_B16";
  v10 = 0x10000LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x3C, &v10) = "QKEY_GC_B17";
  v10 = 0x20000LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x3C, &v10) = "QKEY_GC_B18";
  v10 = 0x40000LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x3C, &v10) = "QKEY_GC_B19";
  v10 = 0x80000LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x3C, &v10) = "QKEY_GC_B20";
  v10 = 0x100000LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x3C, &v10) = "QKEY_GC_B21";
  v10 = 0x200000LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x3C, &v10) = "QKEY_GC_B22";
  v10 = 0x400000LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x3C, &v10) = "QKEY_GC_B23";
  v10 = 0x800000LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x3C, &v10) = "QKEY_GC_B24";
  v10 = 0x1000000LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x3C, &v10) = "QKEY_GC_B25";
  v10 = 0x2000000LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x3C, &v10) = "QKEY_GC_B26";
  v10 = 0x4000000LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x3C, &v10) = "QKEY_GC_B27";
  v10 = 0x8000000LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x3C, &v10) = "QKEY_GC_B28";
  v10 = 0x10000000LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x3C, &v10) = "QKEY_GC_B29";
  v10 = 0x20000000LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x3C, &v10) = "QKEY_GC_B30";
  v10 = 0x40000000LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x3C, &v10) = "QKEY_GC_B31";
  v10 = 0x80000000LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x3C, &v10) = "QKEY_GC_B32";
  v10 = 0x6CLL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x3C, &v10) = "QKEY_GC_POV";
  v10 = 0x100000000LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x3C, &v10) = "QKEY_GC_XP";
  v10 = 0x40000000000LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x3C, &v10) = "QKEY_GC_XN";
  v10 = 0x200000000LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x3C, &v10) = "QKEY_GC_YP";
  v10 = 0x80000000000LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x3C, &v10) = "QKEY_GC_YN";
  v10 = 0x400000000LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x3C, &v10) = "QKEY_GC_ZP";
  v10 = 0x100000000000LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x3C, &v10) = "QKEY_GC_ZN";
  v10 = 0x800000000LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x3C, &v10) = "QKEY_GC_RXP";
  v10 = 0x200000000000LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x3C, &v10) = "QKEY_GC_RXN";
  v10 = 0x1000000000LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x3C, &v10) = "QKEY_GC_RYP";
  v10 = 0x400000000000LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x3C, &v10) = "QKEY_GC_RYN";
  v10 = 0x2000000000LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x3C, &v10) = "QKEY_GC_RZP";
  v10 = 0x800000000000LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x3C, &v10) = "QKEY_GC_RZN";
  v10 = 0x4000000000LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x3C, &v10) = "QKEY_GC_S1P";
  v10 = 0x1000000000000LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x3C, &v10) = "QKEY_GC_S1N";
  v10 = 0x8000000000LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x3C, &v10) = "QKEY_GC_S2P";
  v10 = 0x2000000000000LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x3C, &v10) = "QKEY_GC_S2N";
  v10 = 0x10000000000LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x3C, &v10) = "QKEY_GC_POVU";
  v10 = 0x4000000000000LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x3C, &v10) = "QKEY_GC_POVD";
  v10 = 0x8000000000000LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x3C, &v10) = "QKEY_GC_POVL";
  v10 = 0x20000000000LL;
  v2 = v1 + 0x40;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x3C, &v10) = "QKEY_GC_POVR";
  v10 = 0x3BLL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "text_f1";
  v10 = 0x3CLL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "text_f2";
  v10 = 0x3DLL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "text_f3";
  v10 = 0x3ELL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "text_f4";
  v10 = 0x3FLL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "text_f5";
  v10 = 0x40LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "text_f6";
  v10 = 0x41LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "text_f7";
  v10 = 0x42LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "text_f8";
  v10 = 0x43LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "text_f9";
  v10 = 0x44LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "text_f10";
  v10 = 0x57LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "text_f11";
  v10 = 0x58LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "text_f12";
  v10 = 0x64LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "text_f13";
  v10 = 0x65LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "text_f14";
  v10 = 0x66LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "text_f15";
  v10 = 0xBLL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "text_0";
  v10 = 2LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "text_1";
  v10 = 3LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "text_2";
  v10 = 4LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "text_3";
  v10 = 5LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "text_4";
  v10 = 6LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "text_5";
  v10 = 7LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "text_6";
  v10 = 8LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "text_7";
  v10 = 9LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "text_8";
  v10 = 0xALL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "text_9";
  v10 = 0x52LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "text_numpad0";
  v10 = 0x4FLL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "text_numpad1";
  v10 = 0x50LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "text_numpad2";
  v10 = 0x51LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "text_numpad3";
  v10 = 0x4BLL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "text_numpad4";
  v10 = 0x4CLL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "text_numpad5";
  v10 = 0x4DLL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "text_numpad6";
  v10 = 0x47LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "text_numpad7";
  v10 = 0x48LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "text_numpad8";
  v10 = 0x49LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "text_numpad9";
  v10 = 0x1ELL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "A";
  v10 = 0x30LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "B";
  v10 = 0x2ELL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "C";
  v10 = 0x20LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "D";
  v10 = 0x12LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "E";
  v10 = 0x21LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "F";
  v10 = 0x22LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "G";
  v10 = 0x23LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "H";
  v10 = 0x17LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "I";
  v10 = 0x24LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "J";
  v10 = 0x25LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "K";
  v10 = 0x26LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "L";
  v10 = 0x32LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "M";
  v10 = 0x31LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "N";
  v10 = 0x18LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "O";
  v10 = 0x19LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "P";
  v10 = 0x10LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "Q";
  v10 = 0x13LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "R";
  v10 = 0x1FLL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "S";
  v10 = 0x14LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "T";
  v10 = 0x16LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "U";
  v10 = 0x2FLL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "V";
  v10 = 0x11LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "W";
  v10 = 0x2DLL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "X";
  v10 = 0x15LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "Y";
  v10 = 0x2CLL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "Z";
  v10 = 1LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "text_esc";
  v10 = 0xFLL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "text_tab";
  v10 = 0x2ALL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "text_lshift";
  v10 = 0x36LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "text_rshift";
  v10 = 0x1DLL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "text_lcontrol";
  v10 = 0x9DLL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "text_rcontrol";
  v10 = 0xELL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "text_backspace";
  v10 = 0xELL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "text_backspace";
  v10 = 0x1CLL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "text_enter";
  v10 = 0x9CLL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "text_numenter";
  v10 = 0x38LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "text_lmenu";
  v10 = 0x38LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "text_lalt";
  v10 = 0x39LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "text_space";
  v10 = 0x3ALL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "text_capslock";
  v10 = 0x3ALL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "text_capslock";
  v10 = 0x45LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "text_numlock";
  v10 = 0x46LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "text_scrolllock";
  v10 = 0xB8LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "text_rmenu";
  v10 = 0xB8LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "text_ralt";
  v10 = 0x91LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "AT";
  v10 = 0x92LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "COLON";
  v10 = 0x93LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "UNDERLINE";
  v10 = 0xCLL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "MINUS";
  v10 = 0xDLL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "EQUALS";
  v10 = 0x1ALL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "LBRACKET";
  v10 = 0x1BLL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "RBRACKET";
  v10 = 0x27LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "SEMICOLON";
  v10 = 0x28LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "APOSTROPHE";
  v10 = 0x29LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "GRAVE";
  v10 = 0x2BLL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "BACKSLASH";
  v10 = 0x33LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "COMMA";
  v10 = 0x34LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "PERIOD";
  v10 = 0x35LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "SLASH";
  v10 = 0x37LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "MULTIPLY";
  v10 = 0x37LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "NUMPADSTAR";
  v10 = 0x4ALL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "SUBTRACT";
  v10 = 0x4ELL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "ADD";
  v10 = 0x53LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "DECIMAL";
  v10 = 0x8DLL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "NUMPADEQUALS";
  v10 = 0x4ALL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "NUMPADMINUS";
  v10 = 0x4ELL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "NUMPADPLUS";
  v10 = 0x53LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "NUMPADPERIOD";
  v10 = 0xB5LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "NUMPADSLASH";
  v10 = 0x70LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "KANA";
  v10 = 0x73LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "ABNT_C1";
  v10 = 0x79LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "CONVERT";
  v10 = 0x7BLL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "NOCONVERT";
  v10 = 0x7DLL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "YEN";
  v10 = 0x56LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "OEM_102";
  v10 = 0x7ELL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "ABNT_C2";
  v10 = 0x90LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "PREVTRACK";
  v10 = 0x94LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "KANJI";
  v10 = 0x95LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "STOP";
  v10 = 0x96LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "AX";
  v10 = 0x97LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "UNLABELED";
  v10 = 0xB3LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "NUMPADCOMMA";
  v10 = 0x90LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "CIRCUMFLEX";
  v10 = 0x99LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "NEXTTRACK";
  v10 = 0xA0LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "MUTE";
  v10 = 0xA1LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "CALCULATOR";
  v10 = 0xA2LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "PLAYPAUSE";
  v10 = 0xA4LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "MEDIASTOP";
  v10 = 0xAELL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "VOLUMEDOWN";
  v10 = 0xB0LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "VOLUMEUP";
  v10 = 0xB2LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "WEBHOME";
  v10 = 0xB7LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "SYSRQ";
  v10 = 0xC5LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "PAUSE";
  v10 = 0xDDLL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "APPS";
  v10 = 0xDELL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "POWER";
  v10 = 0xDFLL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "SLEEP";
  v10 = 0xE3LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "WAKE";
  v10 = 0xE5LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "WEBSEARCH";
  v10 = 0xE6LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "WEBFAVORITES";
  v10 = 0xE7LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "WEBREFRESH";
  v10 = 0xE8LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "WEBSTOP";
  v10 = 0xE9LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "WEBFORWARD";
  v10 = 0xEALL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "WEBBACK";
  v10 = 0xEBLL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "MYCOMPUTER";
  v10 = 0xECLL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "MAIL";
  v10 = 0xEDLL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "MEDIASELECT";
  v10 = 0xC7LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "text_home";
  v10 = 0xC8LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "text_up";
  v10 = 0xC9LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "text_pgdn";
  v10 = 0xCBLL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "text_left";
  v10 = 0xCDLL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "text_right";
  v10 = 0xCFLL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "text_end";
  v10 = 0xD0LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "text_down";
  v10 = 0xD1LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "text_pgup";
  v10 = 0xD2LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "text_insert";
  v10 = 0xD3LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "text_delete";
  v10 = 0xC9LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "text_pgup";
  v10 = 0xD1LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "text_pgdn";
  v10 = 0xDBLL;
  *(_DWORD *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "text_lwin";
  v10 = 0xDCLL;
  v3 = FindOrInsertTreeEntry(v1 + 0x40, &v10);
  v1 += 0x44;
  *(_DWORD *)v3 = "text_rwin";
  v9 = 0LL;
  HIDWORD(v10) = v1;
  *(_DWORD *)FindOrInsertTreeEntry(v1, &v9) = "MA_X";
  v9 = 1LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1, &v9) = "MA_Y";
  v9 = 2LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1, &v9) = "MA_Z";
  v9 = 0x200LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1, &v9) = "text_mb_left";
  v9 = 0x400LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1, &v9) = "text_mb_right";
  v9 = 0x800LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1, &v9) = "text_mb_middle";
  v9 = 0x1000LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1, &v9) = "text_mb_ex1";
  v9 = 0x2000LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1, &v9) = "text_mb_ex2";
  v9 = 0x4000LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1, &v9) = "text_mb_ex3";
  v9 = 0x8000LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1, &v9) = "text_mb_ex4";
  v9 = 0x10000LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1, &v9) = "text_mb_ex5";
  v9 = 0x20000LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1, &v9) = "MA_UP";
  v9 = 0x40000LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1, &v9) = "MA_DOWN";
  v9 = 0x80000LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1, &v9) = "MA_LEFT";
  v9 = 0x100000LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1, &v9) = "MA_RIGHT";
  v9 = 0x200000LL;
  *(_DWORD *)FindOrInsertTreeEntry(v1, &v9) = "MA_WU";
  v9 = 0x400000LL;
  v4 = FindOrInsertTreeEntry(v1, &v9);
  v5 = v11;
  *(_DWORD *)v4 = "MA_WD";
  v5 += 0x48;
  v9 = 0x64LL;
  *(_DWORD *)FindOrInsertTreeEntry(v5, &v9) = "text_gc_x";
  v9 = 0x65LL;
  *(_DWORD *)FindOrInsertTreeEntry(v5, &v9) = "text_gc_y";
  v9 = 0x66LL;
  *(_DWORD *)FindOrInsertTreeEntry(v5, &v9) = "text_gc_z";
  v9 = 0x67LL;
  *(_DWORD *)FindOrInsertTreeEntry(v5, &v9) = "text_gc_rx";
  v9 = 0x68LL;
  *(_DWORD *)FindOrInsertTreeEntry(v5, &v9) = "text_gc_ry";
  v9 = 0x69LL;
  *(_DWORD *)FindOrInsertTreeEntry(v5, &v9) = "text_gc_rz";
  v9 = 0x6ALL;
  *(_DWORD *)FindOrInsertTreeEntry(v5, &v9) = "text_gc_s1";
  v9 = 0x6BLL;
  *(_DWORD *)FindOrInsertTreeEntry(v5, &v9) = "text_gc_s2";
  v9 = 1LL;
  *(_DWORD *)FindOrInsertTreeEntry(v5, &v9) = "text_gc_b1";
  v9 = 2LL;
  *(_DWORD *)FindOrInsertTreeEntry(v5, &v9) = "text_gc_b2";
  v9 = 4LL;
  *(_DWORD *)FindOrInsertTreeEntry(v5, &v9) = "text_gc_b3";
  v9 = 8LL;
  *(_DWORD *)FindOrInsertTreeEntry(v5, &v9) = "text_gc_b4";
  v9 = 0x10LL;
  *(_DWORD *)FindOrInsertTreeEntry(v5, &v9) = "text_gc_b5";
  v9 = 0x20LL;
  *(_DWORD *)FindOrInsertTreeEntry(v5, &v9) = "text_gc_b6";
  v9 = 0x40LL;
  *(_DWORD *)FindOrInsertTreeEntry(v5, &v9) = "text_gc_b7";
  v9 = 0x80LL;
  *(_DWORD *)FindOrInsertTreeEntry(v5, &v9) = "text_gc_b8";
  v9 = 0x100LL;
  *(_DWORD *)FindOrInsertTreeEntry(v5, &v9) = "text_gc_b9";
  v9 = 0x200LL;
  *(_DWORD *)FindOrInsertTreeEntry(v5, &v9) = "text_gc_b10";
  v9 = 0x400LL;
  *(_DWORD *)FindOrInsertTreeEntry(v5, &v9) = "text_gc_b11";
  v9 = 0x800LL;
  *(_DWORD *)FindOrInsertTreeEntry(v5, &v9) = "text_gc_b12";
  v9 = 0x1000LL;
  *(_DWORD *)FindOrInsertTreeEntry(v5, &v9) = "text_gc_b13";
  v9 = 0x2000LL;
  *(_DWORD *)FindOrInsertTreeEntry(v5, &v9) = "text_gc_b14";
  v9 = 0x4000LL;
  *(_DWORD *)FindOrInsertTreeEntry(v5, &v9) = "text_gc_b15";
  v9 = 0x8000LL;
  *(_DWORD *)FindOrInsertTreeEntry(v5, &v9) = "text_gc_b16";
  v9 = 0x10000LL;
  *(_DWORD *)FindOrInsertTreeEntry(v5, &v9) = "text_gc_b17";
  v9 = 0x20000LL;
  *(_DWORD *)FindOrInsertTreeEntry(v5, &v9) = "text_gc_b18";
  v9 = 0x40000LL;
  *(_DWORD *)FindOrInsertTreeEntry(v5, &v9) = "text_gc_b19";
  v9 = 0x80000LL;
  *(_DWORD *)FindOrInsertTreeEntry(v5, &v9) = "text_gc_b20";
  v9 = 0x100000LL;
  *(_DWORD *)FindOrInsertTreeEntry(v5, &v9) = "text_gc_b21";
  v9 = 0x200000LL;
  *(_DWORD *)FindOrInsertTreeEntry(v5, &v9) = "text_gc_b22";
  v9 = 0x400000LL;
  *(_DWORD *)FindOrInsertTreeEntry(v5, &v9) = "text_gc_b23";
  v9 = 0x800000LL;
  *(_DWORD *)FindOrInsertTreeEntry(v5, &v9) = "text_gc_b24";
  v9 = 0x1000000LL;
  *(_DWORD *)FindOrInsertTreeEntry(v5, &v9) = "text_gc_b25";
  v9 = 0x2000000LL;
  *(_DWORD *)FindOrInsertTreeEntry(v5, &v9) = "text_gc_b26";
  v9 = 0x4000000LL;
  *(_DWORD *)FindOrInsertTreeEntry(v5, &v9) = "text_gc_b27";
  v9 = 0x8000000LL;
  *(_DWORD *)FindOrInsertTreeEntry(v5, &v9) = "text_gc_b28";
  v9 = 0x10000000LL;
  *(_DWORD *)FindOrInsertTreeEntry(v5, &v9) = "text_gc_b29";
  v9 = 0x20000000LL;
  *(_DWORD *)FindOrInsertTreeEntry(v5, &v9) = "text_gc_b30";
  v9 = 0x40000000LL;
  *(_DWORD *)FindOrInsertTreeEntry(v5, &v9) = "text_gc_b31";
  v9 = 0x80000000LL;
  *(_DWORD *)FindOrInsertTreeEntry(v5, &v9) = "text_gc_b32";
  v9 = 0x6CLL;
  *(_DWORD *)FindOrInsertTreeEntry(v5, &v9) = "text_gc_pov";
  v9 = 0x100000000LL;
  *(_DWORD *)FindOrInsertTreeEntry(v5, &v9) = "text_gc_xp";
  v9 = 0x40000000000LL;
  *(_DWORD *)FindOrInsertTreeEntry(v5, &v9) = "text_gc_xn";
  v9 = 0x200000000LL;
  *(_DWORD *)FindOrInsertTreeEntry(v5, &v9) = "text_gc_yp";
  v9 = 0x80000000000LL;
  *(_DWORD *)FindOrInsertTreeEntry(v5, &v9) = "text_gc_yn";
  v9 = 0x400000000LL;
  *(_DWORD *)FindOrInsertTreeEntry(v5, &v9) = "text_gc_zp";
  v9 = 0x100000000000LL;
  *(_DWORD *)FindOrInsertTreeEntry(v5, &v9) = "text_gc_zn";
  v9 = 0x800000000LL;
  *(_DWORD *)FindOrInsertTreeEntry(v5, &v9) = "text_gc_rxp";
  v9 = 0x200000000000LL;
  *(_DWORD *)FindOrInsertTreeEntry(v5, &v9) = "text_gc_rxn";
  v9 = 0x1000000000LL;
  *(_DWORD *)FindOrInsertTreeEntry(v5, &v9) = "text_gc_ryp";
  v9 = 0x400000000000LL;
  *(_DWORD *)FindOrInsertTreeEntry(v5, &v9) = "text_gc_ryn";
  v9 = 0x2000000000LL;
  *(_DWORD *)FindOrInsertTreeEntry(v5, &v9) = "text_gc_rzp";
  v9 = 0x800000000000LL;
  *(_DWORD *)FindOrInsertTreeEntry(v5, &v9) = "text_gc_rzn";
  v9 = 0x4000000000LL;
  *(_DWORD *)FindOrInsertTreeEntry(v5, &v9) = "text_gc_s1p";
  v9 = 0x1000000000000LL;
  *(_DWORD *)FindOrInsertTreeEntry(v5, &v9) = "text_gc_s1n";
  v9 = 0x8000000000LL;
  *(_DWORD *)FindOrInsertTreeEntry(v5, &v9) = "text_gc_s2p";
  v9 = 0x2000000000000LL;
  *(_DWORD *)FindOrInsertTreeEntry(v5, &v9) = "text_gc_s2n";
  v9 = 0x10000000000LL;
  *(_DWORD *)FindOrInsertTreeEntry(v5, &v9) = "text_gc_povu";
  v9 = 0x4000000000000LL;
  *(_DWORD *)FindOrInsertTreeEntry(v5, &v9) = "text_gc_povd";
  v9 = 0x8000000000000LL;
  *(_DWORD *)FindOrInsertTreeEntry(v5, &v9) = "text_gc_povl";
  v9 = 0x20000000000LL;
  *(_DWORD *)FindOrInsertTreeEntry(v5, &v9) = "text_gc_povr";
  v9 = 0x3BLL;
  *(_DWORD *)FindOrInsertTreeEntry(v2, &v9) = "text_f1";
  v9 = 0x3CLL;
  *(_DWORD *)FindOrInsertTreeEntry(v2, &v9) = "text_f2";
  v9 = 0x3DLL;
  *(_DWORD *)FindOrInsertTreeEntry(v2, &v9) = "text_f3";
  v9 = 0x3ELL;
  *(_DWORD *)FindOrInsertTreeEntry(v2, &v9) = "text_f4";
  v9 = 0x3FLL;
  *(_DWORD *)FindOrInsertTreeEntry(v2, &v9) = "text_f5";
  v9 = 0x40LL;
  *(_DWORD *)FindOrInsertTreeEntry(v2, &v9) = "text_f6";
  v9 = 0x41LL;
  *(_DWORD *)FindOrInsertTreeEntry(v2, &v9) = "text_f7";
  v9 = 0x42LL;
  *(_DWORD *)FindOrInsertTreeEntry(v2, &v9) = "text_f8";
  v9 = 0x43LL;
  *(_DWORD *)FindOrInsertTreeEntry(v2, &v9) = "text_f9";
  v9 = 0x44LL;
  *(_DWORD *)FindOrInsertTreeEntry(v2, &v9) = "text_f10";
  v9 = 0x57LL;
  *(_DWORD *)FindOrInsertTreeEntry(v2, &v9) = "text_f11";
  v9 = 0x58LL;
  *(_DWORD *)FindOrInsertTreeEntry(v2, &v9) = "text_f12";
  v9 = 0x64LL;
  *(_DWORD *)FindOrInsertTreeEntry(v2, &v9) = "text_f13";
  v9 = 0x65LL;
  *(_DWORD *)FindOrInsertTreeEntry(v2, &v9) = "text_f14";
  v9 = 0x66LL;
  *(_DWORD *)FindOrInsertTreeEntry(v2, &v9) = "text_f15";
  v9 = 0xBLL;
  *(_DWORD *)FindOrInsertTreeEntry(v2, &v9) = "text_0";
  v9 = 2LL;
  *(_DWORD *)FindOrInsertTreeEntry(v2, &v9) = "text_1";
  v9 = 3LL;
  *(_DWORD *)FindOrInsertTreeEntry(v2, &v9) = "text_2";
  v9 = 4LL;
  *(_DWORD *)FindOrInsertTreeEntry(v2, &v9) = "text_3";
  v9 = 5LL;
  *(_DWORD *)FindOrInsertTreeEntry(v2, &v9) = "text_4";
  v9 = 6LL;
  *(_DWORD *)FindOrInsertTreeEntry(v2, &v9) = "text_5";
  v9 = 7LL;
  *(_DWORD *)FindOrInsertTreeEntry(v2, &v9) = "text_6";
  v9 = 8LL;
  *(_DWORD *)FindOrInsertTreeEntry(v2, &v9) = "text_7";
  v9 = 9LL;
  *(_DWORD *)FindOrInsertTreeEntry(v2, &v9) = "text_8";
  v9 = 0xALL;
  *(_DWORD *)FindOrInsertTreeEntry(v2, &v9) = "text_9";
  v9 = 0x52LL;
  *(_DWORD *)FindOrInsertTreeEntry(v2, &v9) = "text_numpad0";
  v9 = 0x4FLL;
  *(_DWORD *)FindOrInsertTreeEntry(v2, &v9) = "text_numpad1";
  v9 = 0x50LL;
  *(_DWORD *)FindOrInsertTreeEntry(v2, &v9) = "text_numpad2";
  v9 = 0x51LL;
  *(_DWORD *)FindOrInsertTreeEntry(v2, &v9) = "text_numpad3";
  v9 = 0x4BLL;
  *(_DWORD *)FindOrInsertTreeEntry(v2, &v9) = "text_numpad4";
  v9 = 0x4CLL;
  *(_DWORD *)FindOrInsertTreeEntry(v2, &v9) = "text_numpad5";
  v9 = 0x4DLL;
  *(_DWORD *)FindOrInsertTreeEntry(v2, &v9) = "text_numpad6";
  v9 = 0x47LL;
  *(_DWORD *)FindOrInsertTreeEntry(v2, &v9) = "text_numpad7";
  v9 = 0x48LL;
  *(_DWORD *)FindOrInsertTreeEntry(v2, &v9) = "text_numpad8";
  v9 = 0x49LL;
  *(_DWORD *)FindOrInsertTreeEntry(v2, &v9) = "text_numpad9";
  v9 = 0x1ELL;
  *(_DWORD *)FindOrInsertTreeEntry(v2, &v9) = "A";
  v9 = 0x30LL;
  *(_DWORD *)FindOrInsertTreeEntry(v2, &v9) = "B";
  v9 = 0x2ELL;
  *(_DWORD *)FindOrInsertTreeEntry(v2, &v9) = "C";
  v9 = 0x20LL;
  *(_DWORD *)FindOrInsertTreeEntry(v2, &v9) = "D";
  v9 = 0x12LL;
  *(_DWORD *)FindOrInsertTreeEntry(v2, &v9) = "E";
  v9 = 0x21LL;
  *(_DWORD *)FindOrInsertTreeEntry(v2, &v9) = "F";
  v9 = 0x22LL;
  *(_DWORD *)FindOrInsertTreeEntry(v2, &v9) = "G";
  v9 = 0x23LL;
  *(_DWORD *)FindOrInsertTreeEntry(v2, &v9) = "H";
  v9 = 0x17LL;
  *(_DWORD *)FindOrInsertTreeEntry(v2, &v9) = "I";
  v9 = 0x24LL;
  *(_DWORD *)FindOrInsertTreeEntry(v2, &v9) = "J";
  v9 = 0x25LL;
  *(_DWORD *)FindOrInsertTreeEntry(v2, &v9) = "K";
  v9 = 0x26LL;
  *(_DWORD *)FindOrInsertTreeEntry(v2, &v9) = "L";
  v9 = 0x32LL;
  *(_DWORD *)FindOrInsertTreeEntry(v2, &v9) = "M";
  v9 = 0x31LL;
  *(_DWORD *)FindOrInsertTreeEntry(v2, &v9) = "N";
  v9 = 0x18LL;
  *(_DWORD *)FindOrInsertTreeEntry(v2, &v9) = "O";
  v9 = 0x19LL;
  *(_DWORD *)FindOrInsertTreeEntry(v2, &v9) = "P";
  v9 = 0x10LL;
  *(_DWORD *)FindOrInsertTreeEntry(v2, &v9) = "Q";
  v9 = 0x13LL;
  *(_DWORD *)FindOrInsertTreeEntry(v2, &v9) = "R";
  v9 = 0x1FLL;
  *(_DWORD *)FindOrInsertTreeEntry(v2, &v9) = "S";
  v9 = 0x14LL;
  *(_DWORD *)FindOrInsertTreeEntry(v2, &v9) = "T";
  v9 = 0x16LL;
  *(_DWORD *)FindOrInsertTreeEntry(v2, &v9) = "U";
  v9 = 0x2FLL;
  *(_DWORD *)FindOrInsertTreeEntry(v2, &v9) = "V";
  v9 = 0x11LL;
  *(_DWORD *)FindOrInsertTreeEntry(v2, &v9) = "W";
  v9 = 0x2DLL;
  *(_DWORD *)FindOrInsertTreeEntry(v2, &v9) = "X";
  v9 = 0x15LL;
  *(_DWORD *)FindOrInsertTreeEntry(v2, &v9) = "Y";
  v9 = 0x2CLL;
  *(_DWORD *)FindOrInsertTreeEntry(v2, &v9) = "Z";
  v9 = 1LL;
  *(_DWORD *)FindOrInsertTreeEntry(v2, &v9) = "text_esc";
  v9 = 0xFLL;
  *(_DWORD *)FindOrInsertTreeEntry(v2, &v9) = "text_tab";
  v9 = 0x2ALL;
  *(_DWORD *)FindOrInsertTreeEntry(v2, &v9) = "text_lshift";
  v9 = 0x36LL;
  *(_DWORD *)FindOrInsertTreeEntry(v2, &v9) = "text_rshift";
  v9 = 0x1DLL;
  *(_DWORD *)FindOrInsertTreeEntry(v2, &v9) = "text_lcontrol";
  v9 = 0x9DLL;
  *(_DWORD *)FindOrInsertTreeEntry(v2, &v9) = "text_rcontrol";
  v9 = 0xELL;
  *(_DWORD *)FindOrInsertTreeEntry(v2, &v9) = "text_backspace";
  v9 = 0xELL;
  *(_DWORD *)FindOrInsertTreeEntry(v2, &v9) = "text_backspace";
  v9 = 0x1CLL;
  *(_DWORD *)FindOrInsertTreeEntry(v2, &v9) = "text_enter";
  v9 = 0x9CLL;
  *(_DWORD *)FindOrInsertTreeEntry(v2, &v9) = "text_numenter";
  v9 = 0x38LL;
  *(_DWORD *)FindOrInsertTreeEntry(v2, &v9) = "text_lmenu";
  v9 = 0x38LL;
  *(_DWORD *)FindOrInsertTreeEntry(v2, &v9) = "text_lalt";
  v9 = 0x39LL;
  *(_DWORD *)FindOrInsertTreeEntry(v2, &v9) = "text_space";
  v9 = 0x3ALL;
  *(_DWORD *)FindOrInsertTreeEntry(v2, &v9) = "text_capslock";
  v9 = 0x3ALL;
  *(_DWORD *)FindOrInsertTreeEntry(v2, &v9) = "text_capslock";
  v9 = 0x45LL;
  *(_DWORD *)FindOrInsertTreeEntry(v2, &v9) = "text_numlock";
  v9 = 0x46LL;
  *(_DWORD *)FindOrInsertTreeEntry(v2, &v9) = "text_scrolllock";
  v9 = 0xB8LL;
  *(_DWORD *)FindOrInsertTreeEntry(v2, &v9) = "text_rmenu";
  v9 = 0xB8LL;
  *(_DWORD *)FindOrInsertTreeEntry(v2, &v9) = "text_ralt";
  v9 = 0x91LL;
  *(_DWORD *)FindOrInsertTreeEntry(v2, &v9) = "AT";
  v9 = 0x92LL;
  *(_DWORD *)FindOrInsertTreeEntry(v2, &v9) = "COLON";
  v9 = 0x93LL;
  *(_DWORD *)FindOrInsertTreeEntry(v2, &v9) = "UNDERLINE";
  v9 = 0xCLL;
  *(_DWORD *)FindOrInsertTreeEntry(v2, &v9) = "MINUS";
  v9 = 0xDLL;
  *(_DWORD *)FindOrInsertTreeEntry(v2, &v9) = "EQUALS";
  v9 = 0x1ALL;
  *(_DWORD *)FindOrInsertTreeEntry(v2, &v9) = "LBRACKET";
  v9 = 0x1BLL;
  *(_DWORD *)FindOrInsertTreeEntry(v2, &v9) = "RBRACKET";
  v9 = 0x27LL;
  *(_DWORD *)FindOrInsertTreeEntry(v2, &v9) = "SEMICOLON";
  v9 = 0x28LL;
  *(_DWORD *)FindOrInsertTreeEntry(v2, &v9) = "APOSTROPHE";
  v9 = 0x29LL;
  *(_DWORD *)FindOrInsertTreeEntry(v2, &v9) = "GRAVE";
  v9 = 0x2BLL;
  *(_DWORD *)FindOrInsertTreeEntry(v2, &v9) = "BACKSLASH";
  v9 = 0x33LL;
  *(_DWORD *)FindOrInsertTreeEntry(v2, &v9) = "COMMA";
  v9 = 0x34LL;
  *(_DWORD *)FindOrInsertTreeEntry(v2, &v9) = "PERIOD";
  v9 = 0x35LL;
  *(_DWORD *)FindOrInsertTreeEntry(v2, &v9) = "SLASH";
  v9 = 0x37LL;
  *(_DWORD *)FindOrInsertTreeEntry(v2, &v9) = "MULTIPLY";
  v9 = 0x37LL;
  *(_DWORD *)FindOrInsertTreeEntry(v2, &v9) = "text_num_star";
  v9 = 0x4ALL;
  *(_DWORD *)FindOrInsertTreeEntry(v2, &v9) = "SUBTRACT";
  v9 = 0x4ELL;
  *(_DWORD *)FindOrInsertTreeEntry(v2, &v9) = "ADD";
  v9 = 0x53LL;
  *(_DWORD *)FindOrInsertTreeEntry(v2, &v9) = "DECIMAL";
  v9 = 0x8DLL;
  *(_DWORD *)FindOrInsertTreeEntry(v2, &v9) = "NUMPADEQUALS";
  v9 = 0x4ALL;
  *(_DWORD *)FindOrInsertTreeEntry(v2, &v9) = "text_num_minus";
  v9 = 0x4ELL;
  *(_DWORD *)FindOrInsertTreeEntry(v2, &v9) = "text_num_plus";
  v9 = 0x53LL;
  *(_DWORD *)FindOrInsertTreeEntry(v2, &v9) = "text_num_period";
  v9 = 0xB5LL;
  *(_DWORD *)FindOrInsertTreeEntry(v2, &v9) = "text_num_splash";
  v9 = 0x70LL;
  *(_DWORD *)FindOrInsertTreeEntry(v2, &v9) = "KANA";
  v9 = 0x73LL;
  *(_DWORD *)FindOrInsertTreeEntry(v2, &v9) = "ABNT_C1";
  v9 = 0x79LL;
  *(_DWORD *)FindOrInsertTreeEntry(v2, &v9) = "CONVERT";
  v9 = 0x7BLL;
  *(_DWORD *)FindOrInsertTreeEntry(v2, &v9) = "NOCONVERT";
  v9 = 0x7DLL;
  *(_DWORD *)FindOrInsertTreeEntry(v2, &v9) = "YEN";
  v9 = 0x56LL;
  *(_DWORD *)FindOrInsertTreeEntry(v2, &v9) = "text_oem_102";
  v9 = 0x7ELL;
  *(_DWORD *)FindOrInsertTreeEntry(v2, &v9) = "ABNT_C2";
  v9 = 0x90LL;
  *(_DWORD *)FindOrInsertTreeEntry(v2, &v9) = "PREVTRACK";
  v9 = 0x94LL;
  *(_DWORD *)FindOrInsertTreeEntry(v2, &v9) = "KANJI";
  v9 = 0x95LL;
  *(_DWORD *)FindOrInsertTreeEntry(v2, &v9) = "STOP";
  v9 = 0x96LL;
  *(_DWORD *)FindOrInsertTreeEntry(v2, &v9) = "AX";
  v9 = 0x97LL;
  *(_DWORD *)FindOrInsertTreeEntry(v2, &v9) = "UNLABELED";
  v9 = 0xB3LL;
  *(_DWORD *)FindOrInsertTreeEntry(v2, &v9) = "NUMPADCOMMA";
  v9 = 0x90LL;
  *(_DWORD *)FindOrInsertTreeEntry(v2, &v9) = "CIRCUMFLEX";
  v9 = 0x99LL;
  *(_DWORD *)FindOrInsertTreeEntry(v2, &v9) = "NEXTTRACK";
  v9 = 0xA0LL;
  *(_DWORD *)FindOrInsertTreeEntry(v2, &v9) = "MUTE";
  v9 = 0xA1LL;
  *(_DWORD *)FindOrInsertTreeEntry(v2, &v9) = "CALCULATOR";
  v9 = 0xA2LL;
  *(_DWORD *)FindOrInsertTreeEntry(v2, &v9) = "PLAYPAUSE";
  v9 = 0xA4LL;
  *(_DWORD *)FindOrInsertTreeEntry(v2, &v9) = "MEDIASTOP";
  v9 = 0xAELL;
  *(_DWORD *)FindOrInsertTreeEntry(v2, &v9) = "VOLUMEDOWN";
  v9 = 0xB0LL;
  *(_DWORD *)FindOrInsertTreeEntry(v2, &v9) = "VOLUMEUP";
  v9 = 0xB2LL;
  *(_DWORD *)FindOrInsertTreeEntry(v2, &v9) = "WEBHOME";
  v9 = 0xB7LL;
  *(_DWORD *)FindOrInsertTreeEntry(v2, &v9) = "SYSRQ";
  v9 = 0xC5LL;
  *(_DWORD *)FindOrInsertTreeEntry(v2, &v9) = "PAUSE";
  v9 = 0xDDLL;
  *(_DWORD *)FindOrInsertTreeEntry(v2, &v9) = "APPS";
  v9 = 0xDELL;
  *(_DWORD *)FindOrInsertTreeEntry(v2, &v9) = "POWER";
  v9 = 0xDFLL;
  *(_DWORD *)FindOrInsertTreeEntry(v2, &v9) = "SLEEP";
  v9 = 0xE3LL;
  *(_DWORD *)FindOrInsertTreeEntry(v2, &v9) = "WAKE";
  v9 = 0xE5LL;
  *(_DWORD *)FindOrInsertTreeEntry(v2, &v9) = "WEBSEARCH";
  v9 = 0xE6LL;
  *(_DWORD *)FindOrInsertTreeEntry(v2, &v9) = "WEBFAVORITES";
  v9 = 0xE7LL;
  *(_DWORD *)FindOrInsertTreeEntry(v2, &v9) = "WEBREFRESH";
  v9 = 0xE8LL;
  *(_DWORD *)FindOrInsertTreeEntry(v2, &v9) = "WEBSTOP";
  v9 = 0xE9LL;
  *(_DWORD *)FindOrInsertTreeEntry(v2, &v9) = "WEBFORWARD";
  v9 = 0xEALL;
  *(_DWORD *)FindOrInsertTreeEntry(v2, &v9) = "WEBBACK";
  v9 = 0xEBLL;
  *(_DWORD *)FindOrInsertTreeEntry(v2, &v9) = "MYCOMPUTER";
  v9 = 0xECLL;
  *(_DWORD *)FindOrInsertTreeEntry(v2, &v9) = "MAIL";
  v9 = 0xEDLL;
  *(_DWORD *)FindOrInsertTreeEntry(v2, &v9) = "MEDIASELECT";
  v9 = 0xC7LL;
  *(_DWORD *)FindOrInsertTreeEntry(v2, &v9) = "text_home";
  v9 = 0xC8LL;
  *(_DWORD *)FindOrInsertTreeEntry(v2, &v9) = "text_up";
  v9 = 0xC9LL;
  *(_DWORD *)FindOrInsertTreeEntry(v2, &v9) = "text_pgdn";
  v9 = 0xCBLL;
  *(_DWORD *)FindOrInsertTreeEntry(v2, &v9) = "text_left";
  v9 = 0xCDLL;
  *(_DWORD *)FindOrInsertTreeEntry(v2, &v9) = "text_right";
  v9 = 0xCFLL;
  *(_DWORD *)FindOrInsertTreeEntry(v2, &v9) = "text_end";
  v9 = 0xD0LL;
  *(_DWORD *)FindOrInsertTreeEntry(v2, &v9) = "text_down";
  v9 = 0xD1LL;
  *(_DWORD *)FindOrInsertTreeEntry(v2, &v9) = "text_pgup";
  v9 = 0xD2LL;
  *(_DWORD *)FindOrInsertTreeEntry(v2, &v9) = "text_insert";
  v9 = 0xD3LL;
  *(_DWORD *)FindOrInsertTreeEntry(v2, &v9) = "text_delete";
  v9 = 0xC9LL;
  *(_DWORD *)FindOrInsertTreeEntry(v2, &v9) = "text_pgup";
  v9 = 0xD1LL;
  *(_DWORD *)FindOrInsertTreeEntry(v2, &v9) = "text_pgdn";
  v9 = 0xDBLL;
  *(_DWORD *)FindOrInsertTreeEntry(v2, &v9) = "text_lwin";
  v9 = 0xDCLL;
  v6 = FindOrInsertTreeEntry(v2, &v9);
  v7 = (_DWORD *)HIDWORD(v10);
  *(_DWORD *)v6 = "text_rwin";
  v9 = 0LL;
  *(_DWORD *)FindOrInsertTreeEntry(v7, &v9) = "MA_X";
  v9 = 1LL;
  *(_DWORD *)FindOrInsertTreeEntry(v7, &v9) = "MA_Y";
  v9 = 2LL;
  *(_DWORD *)FindOrInsertTreeEntry(v7, &v9) = "MA_Z";
  v9 = 0x200LL;
  *(_DWORD *)FindOrInsertTreeEntry(v7, &v9) = "text_mb_left";
  v9 = 0x400LL;
  *(_DWORD *)FindOrInsertTreeEntry(v7, &v9) = "text_mb_right";
  v9 = 0x800LL;
  *(_DWORD *)FindOrInsertTreeEntry(v7, &v9) = "text_mb_middle";
  v9 = 0x1000LL;
  *(_DWORD *)FindOrInsertTreeEntry(v7, &v9) = "text_mb_ex1";
  v9 = 0x2000LL;
  *(_DWORD *)FindOrInsertTreeEntry(v7, &v9) = "text_mb_ex2";
  v9 = 0x4000LL;
  *(_DWORD *)FindOrInsertTreeEntry(v7, &v9) = "text_mb_ex3";
  v9 = 0x8000LL;
  *(_DWORD *)FindOrInsertTreeEntry(v7, &v9) = "text_mb_ex4";
  v9 = 0x10000LL;
  *(_DWORD *)FindOrInsertTreeEntry(v7, &v9) = "text_mb_ex5";
  v9 = 0x20000LL;
  *(_DWORD *)FindOrInsertTreeEntry(v7, &v9) = "MA_UP";
  v9 = 0x40000LL;
  *(_DWORD *)FindOrInsertTreeEntry(v7, &v9) = "MA_DOWN";
  v9 = 0x80000LL;
  *(_DWORD *)FindOrInsertTreeEntry(v7, &v9) = "MA_LEFT";
  v9 = 0x100000LL;
  *(_DWORD *)FindOrInsertTreeEntry(v7, &v9) = "MA_RIGHT";
  v9 = 0x200000LL;
  *(_DWORD *)FindOrInsertTreeEntry(v7, &v9) = "MA_WU";
  v9 = 0x400000LL;
  *(_DWORD *)FindOrInsertTreeEntry(v7, &v9) = "MA_WD";
  v9 = 0x64LL;
  *(_DWORD *)FindOrInsertTreeEntry(v5, &v9) = "text_gc_x";
  v9 = 0x65LL;
  *(_DWORD *)FindOrInsertTreeEntry(v5, &v9) = "text_gc_y";
  v9 = 0x66LL;
  *(_DWORD *)FindOrInsertTreeEntry(v5, &v9) = "text_gc_z";
  v9 = 0x67LL;
  *(_DWORD *)FindOrInsertTreeEntry(v5, &v9) = "text_gc_rx";
  v9 = 0x68LL;
  *(_DWORD *)FindOrInsertTreeEntry(v5, &v9) = "text_gc_ry";
  v9 = 0x69LL;
  *(_DWORD *)FindOrInsertTreeEntry(v5, &v9) = "text_gc_rz";
  v9 = 0x6ALL;
  *(_DWORD *)FindOrInsertTreeEntry(v5, &v9) = "text_gc_s1";
  v9 = 0x6BLL;
  *(_DWORD *)FindOrInsertTreeEntry(v5, &v9) = "text_gc_s2";
  v9 = 1LL;
  *(_DWORD *)FindOrInsertTreeEntry(v5, &v9) = "text_gc_b1";
  v9 = 2LL;
  *(_DWORD *)FindOrInsertTreeEntry(v5, &v9) = "text_gc_b2";
  v9 = 4LL;
  *(_DWORD *)FindOrInsertTreeEntry(v5, &v9) = "text_gc_b3";
  v9 = 8LL;
  *(_DWORD *)FindOrInsertTreeEntry(v5, &v9) = "text_gc_b4";
  v9 = 0x10LL;
  *(_DWORD *)FindOrInsertTreeEntry(v5, &v9) = "text_gc_b5";
  v9 = 0x20LL;
  *(_DWORD *)FindOrInsertTreeEntry(v5, &v9) = "text_gc_b6";
  v9 = 0x40LL;
  *(_DWORD *)FindOrInsertTreeEntry(v5, &v9) = "text_gc_b7";
  v9 = 0x80LL;
  *(_DWORD *)FindOrInsertTreeEntry(v5, &v9) = "text_gc_b8";
  v9 = 0x100LL;
  *(_DWORD *)FindOrInsertTreeEntry(v5, &v9) = "text_gc_b9";
  v9 = 0x200LL;
  *(_DWORD *)FindOrInsertTreeEntry(v5, &v9) = "text_gc_b10";
  v9 = 0x400LL;
  *(_DWORD *)FindOrInsertTreeEntry(v5, &v9) = "text_gc_b11";
  v9 = 0x800LL;
  *(_DWORD *)FindOrInsertTreeEntry(v5, &v9) = "text_gc_b12";
  v9 = 0x1000LL;
  *(_DWORD *)FindOrInsertTreeEntry(v5, &v9) = "text_gc_b13";
  v9 = 0x2000LL;
  *(_DWORD *)FindOrInsertTreeEntry(v5, &v9) = "text_gc_b14";
  v9 = 0x4000LL;
  *(_DWORD *)FindOrInsertTreeEntry(v5, &v9) = "text_gc_b15";
  v9 = 0x8000LL;
  *(_DWORD *)FindOrInsertTreeEntry(v5, &v9) = "text_gc_b16";
  v9 = 0x10000LL;
  *(_DWORD *)FindOrInsertTreeEntry(v5, &v9) = "text_gc_b17";
  v9 = 0x20000LL;
  *(_DWORD *)FindOrInsertTreeEntry(v5, &v9) = "text_gc_b18";
  v9 = 0x40000LL;
  *(_DWORD *)FindOrInsertTreeEntry(v5, &v9) = "text_gc_b19";
  v9 = 0x80000LL;
  *(_DWORD *)FindOrInsertTreeEntry(v5, &v9) = "text_gc_b20";
  v9 = 0x100000LL;
  *(_DWORD *)FindOrInsertTreeEntry(v5, &v9) = "text_gc_b21";
  v9 = 0x200000LL;
  *(_DWORD *)FindOrInsertTreeEntry(v5, &v9) = "text_gc_b22";
  v9 = 0x400000LL;
  *(_DWORD *)FindOrInsertTreeEntry(v5, &v9) = "text_gc_b23";
  v9 = 0x800000LL;
  *(_DWORD *)FindOrInsertTreeEntry(v5, &v9) = "text_gc_b24";
  v9 = 0x1000000LL;
  *(_DWORD *)FindOrInsertTreeEntry(v5, &v9) = "text_gc_b25";
  v9 = 0x2000000LL;
  *(_DWORD *)FindOrInsertTreeEntry(v5, &v9) = "text_gc_b26";
  v9 = 0x4000000LL;
  *(_DWORD *)FindOrInsertTreeEntry(v5, &v9) = "text_gc_b27";
  v9 = 0x8000000LL;
  *(_DWORD *)FindOrInsertTreeEntry(v5, &v9) = "text_gc_b28";
  v9 = 0x10000000LL;
  *(_DWORD *)FindOrInsertTreeEntry(v5, &v9) = "text_gc_b29";
  v9 = 0x20000000LL;
  *(_DWORD *)FindOrInsertTreeEntry(v5, &v9) = "text_gc_b30";
  v9 = 0x40000000LL;
  *(_DWORD *)FindOrInsertTreeEntry(v5, &v9) = "text_gc_b31";
  v9 = 0x80000000LL;
  *(_DWORD *)FindOrInsertTreeEntry(v5, &v9) = "text_gc_b32";
  v9 = 0x6CLL;
  *(_DWORD *)FindOrInsertTreeEntry(v5, &v9) = "text_gc_pov";
  v9 = 0x100000000LL;
  *(_DWORD *)FindOrInsertTreeEntry(v5, &v9) = "text_gc_xp";
  v9 = 0x40000000000LL;
  *(_DWORD *)FindOrInsertTreeEntry(v5, &v9) = "text_gc_xn";
  v9 = 0x200000000LL;
  *(_DWORD *)FindOrInsertTreeEntry(v5, &v9) = "text_gc_yp";
  v9 = 0x80000000000LL;
  *(_DWORD *)FindOrInsertTreeEntry(v5, &v9) = "text_gc_yn";
  v9 = 0x400000000LL;
  *(_DWORD *)FindOrInsertTreeEntry(v5, &v9) = "text_gc_zp";
  v9 = 0x100000000000LL;
  *(_DWORD *)FindOrInsertTreeEntry(v5, &v9) = "text_gc_zn";
  v9 = 0x800000000LL;
  *(_DWORD *)FindOrInsertTreeEntry(v5, &v9) = "text_gc_rxp";
  v9 = 0x200000000000LL;
  *(_DWORD *)FindOrInsertTreeEntry(v5, &v9) = "text_gc_rxn";
  v9 = 0x1000000000LL;
  *(_DWORD *)FindOrInsertTreeEntry(v5, &v9) = "text_gc_ryp";
  v9 = 0x400000000000LL;
  *(_DWORD *)FindOrInsertTreeEntry(v5, &v9) = "text_gc_ryn";
  v9 = 0x2000000000LL;
  *(_DWORD *)FindOrInsertTreeEntry(v5, &v9) = "text_gc_rzp";
  v9 = 0x800000000000LL;
  *(_DWORD *)FindOrInsertTreeEntry(v5, &v9) = "text_gc_rzn";
  v9 = 0x4000000000LL;
  *(_DWORD *)FindOrInsertTreeEntry(v5, &v9) = "text_gc_s1p";
  v9 = 0x1000000000000LL;
  *(_DWORD *)FindOrInsertTreeEntry(v5, &v9) = "text_gc_s1n";
  v9 = 0x8000000000LL;
  *(_DWORD *)FindOrInsertTreeEntry(v5, &v9) = "text_gc_s2p";
  v9 = 0x2000000000000LL;
  *(_DWORD *)FindOrInsertTreeEntry(v5, &v9) = "text_gc_s2n";
  v9 = 0x10000000000LL;
  *(_DWORD *)FindOrInsertTreeEntry(v5, &v9) = "text_gc_povu";
  v9 = 0x4000000000000LL;
  *(_DWORD *)FindOrInsertTreeEntry(v5, &v9) = "text_gc_povd";
  v9 = 0x8000000000000LL;
  *(_DWORD *)FindOrInsertTreeEntry(v5, &v9) = "text_gc_povl";
  v9 = 0x20000000000LL;
  result = FindOrInsertTreeEntry(v5, &v9);
  *(_DWORD *)result = "text_gc_povr";
  return result;
}

