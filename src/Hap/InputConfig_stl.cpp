// Hap/InputConfig_stl.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 297 | FO 0x0028D580 .. 0x00293F90

#include "bio4.h"

//======================================================================
// new
// FO: 0x0028D580 | RVA: 0x0028E180 | VA: 0x0068E180 | address: VERIFIED
// 1.1.0 FO: 0x0028D800 | RVA: 0x0028E400 | VA: 0x0068E400 | code: same
//======================================================================
void *operator new(uint32_t a1, void *a2)
{
  return a2;
}

//======================================================================
// std::char_traits::compare
// FO: 0x0028D590 | RVA: 0x0028E190 | VA: 0x0068E190 | address: VERIFIED
// 1.1.0 FO: 0x0028D810 | RVA: 0x0028E410 | VA: 0x0068E410 | code: same
// called by: Erase_Tree_Node_By_String_Key, uses_memchr_36BD10, uses_std__Xout_of_range_28F480
//======================================================================
int std::char_traits<char>::compare(uint8_t *a1, uint8_t *a2, uint32_t a3)
{
  uint32_t v5;
  int v6;

  v5 = a3;
  if ( a3 < 4 )
  {
LABEL_4:
    if ( !v5 )
      return 0;
  }
  else
  {
    while ( *(uint32_t *)a1 == *(uint32_t *)a2 )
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
// call: __thiscall
//======================================================================
int get_dword_this_2100_28E4B0(uint32_t *this)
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
char set_byte_E2286B_28E240(char a1)
{
  byte_E2286B = a1;
  return a1;
}

//======================================================================
// ptr_add_28E250
// FO: 0x0028D650 | RVA: 0x0028E250 | VA: 0x0068E250 | address: VERIFIED
// 1.1.0 FO: 0x0028D8D0 | RVA: 0x0028E4D0 | VA: 0x0068E4D0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
char *ptr_add_28E250(char *this)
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
void *wrap_malloc_28E260(size_t Size)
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
void allocator_deallocate_28E270(void *Block)
{
  free(Block);
}

//======================================================================
// THIS_PTR_ADDR_28E500
// FO: 0x0028D680 | RVA: 0x0028E280 | VA: 0x0068E280 | address: VERIFIED
// 1.1.0 FO: 0x0028D900 | RVA: 0x0028E500 | VA: 0x0068E500 | code: same
// called by: PadRead
// call: __thiscall
//======================================================================
void *THIS_PTR_ADDR_28E500(void *this)
{
  return this;
}

//======================================================================
// ptr_add_28E290
// FO: 0x0028D690 | RVA: 0x0028E290 | VA: 0x0068E290 | address: VERIFIED
// 1.1.0 FO: 0x0028D910 | RVA: 0x0028E510 | VA: 0x0068E510 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
char *ptr_add_28E290(char *this)
{
  return this + 0x70;
}

//======================================================================
// ptr_add_28E2A0
// FO: 0x0028D6A0 | RVA: 0x0028E2A0 | VA: 0x0068E2A0 | address: VERIFIED
// 1.1.0 FO: 0x0028D920 | RVA: 0x0028E520 | VA: 0x0068E520 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
char *ptr_add_28E2A0(char *this)
{
  return this + 0x10;
}

//======================================================================
// cEm_GetElement
// FO: 0x0028D6B0 | RVA: 0x0028E2B0 | VA: 0x0068E2B0 | address: VERIFIED
// 1.1.0 FO: 0x0028D930 | RVA: 0x0028E530 | VA: 0x0068E530 | code: same
// called by: PadRead
// call: __thiscall
//======================================================================
char *cEm_GetElement(char *pEmObject, uint8_t elementIndex)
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
// call: __thiscall
//======================================================================
int sub_28E2E0(uint32_t *this)
{
  int result;

  result = *(this + 0xFFFFFFFE);
  *(uint32_t *)((char *)this + *(uint32_t *)(result + 4) - 8) = &std::ostream::`vftable';
  return result;
}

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
// call: __thiscall
//======================================================================
uint32_t *sub_28E310(uint32_t *this)
{
  uint32_t *result;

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
// call: __thiscall
//======================================================================
void call_std_ios_base__Ios_base_dtor_28E320(int **this)
{
  *(int **)((char *)this + (*this)[1]) = (int *)&std::ostream::`vftable';
  *(this + 2) = (int *)&std::ios_base::`vftable';
  std::ios_base::_Ios_base_dtor(this + 2);
}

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
// call: __thiscall
//======================================================================
int field_get_2_28E370(uint32_t *this)
{
  return *(this + 2);
}

//======================================================================
// THIS_PTR_ADDR_28E600
// FO: 0x0028D780 | RVA: 0x0028E380 | VA: 0x0068E380 | address: VERIFIED
// 1.1.0 FO: 0x0028DA00 | RVA: 0x0028E600 | VA: 0x0068E600 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void *THIS_PTR_ADDR_28E600(void *this)
{
  return this;
}

//======================================================================
// field_get_2_28E3A0
// FO: 0x0028D7A0 | RVA: 0x0028E3A0 | VA: 0x0068E3A0 | address: VERIFIED
// 1.1.0 FO: 0x0028DA20 | RVA: 0x0028E620 | VA: 0x0068E620 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
int field_get_2_28E3A0(uint32_t *this)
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
int ptr_plus_0x15_28E3C0(int a1)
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
int ptr_plus_4_28E3E0(int a1)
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
int ptr_plus_8_28E3F0(int a1)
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
int ptr_plus_0xC_28E400(int a1)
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
int STLMapIterator_Erase_helper_28E410(int a1)
{
  int result;
  int i;

  result = a1;
  for ( i = *(uint32_t *)(a1 + 8); !*(uint8_t *)(i + 0x15); i = *(uint32_t *)(i + 8) )
    result = i;
  return result;
}

//======================================================================
// FindTreeNodeNext
// FO: 0x0028D840 | RVA: 0x0028E440 | VA: 0x0068E440 | address: VERIFIED
// 1.1.0 FO: 0x0028DAC0 | RVA: 0x0028E6C0 | VA: 0x0068E6C0 | code: same
// called by: STLMapIterator_Erase
//======================================================================
uint32_t *FindTreeNodeNext(uint32_t *a1)
{
  uint32_t *result;
  int *v2;

  result = a1;
  v2 = (int *)*a1;
  if ( !*(uint8_t *)(*a1 + 0x15) )
  {
    do
    {
      result = v2;
      v2 = (int *)*v2;
    }
    while ( !*((uint8_t *)v2 + 0x15) );
  }
  return result;
}

//======================================================================
// compare_28E470
// FO: 0x0028D870 | RVA: 0x0028E470 | VA: 0x0068E470 | address: VERIFIED
// 1.1.0 FO: 0x0028DAF0 | RVA: 0x0028E6F0 | VA: 0x0068E6F0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __stdcall
//======================================================================
BOOL compare_28E470(uint32_t *a1, uint32_t *a2)
{
  return *a1 < *a2;
}

//======================================================================
// THIS_PTR_ADDR_28E710
// FO: 0x0028D890 | RVA: 0x0028E490 | VA: 0x0068E490 | address: VERIFIED
// 1.1.0 FO: 0x0028DB10 | RVA: 0x0028E710 | VA: 0x0068E710 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void *THIS_PTR_ADDR_28E710(void *this)
{
  return this;
}

//======================================================================
// allocator_deallocate_28E4B0
// FO: 0x0028D8B0 | RVA: 0x0028E4B0 | VA: 0x0068E4B0 | address: VERIFIED
// 1.1.0 FO: 0x0028DB30 | RVA: 0x0028E730 | VA: 0x0068E730 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
// call: __stdcall
//======================================================================
void allocator_deallocate_28E4B0(void *Block, int a2)
{
  free(Block);
}

//======================================================================
// THIS_PTR_ADDR_28E750
// FO: 0x0028D8D0 | RVA: 0x0028E4D0 | VA: 0x0068E4D0 | address: VERIFIED
// 1.1.0 FO: 0x0028DB50 | RVA: 0x0028E750 | VA: 0x0068E750 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void *THIS_PTR_ADDR_28E750(void *this)
{
  return this;
}

//======================================================================
// ptr_plus_0xC_28E4F0
// FO: 0x0028D8F0 | RVA: 0x0028E4F0 | VA: 0x0068E4F0 | address: VERIFIED
// 1.1.0 FO: 0x0028DB70 | RVA: 0x0028E770 | VA: 0x0068E770 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
int ptr_plus_0xC_28E4F0(uint32_t *this)
{
  return *this + 0xC;
}

//======================================================================
// iterator_eq_28E500
// FO: 0x0028D900 | RVA: 0x0028E500 | VA: 0x0068E500 | address: VERIFIED
// 1.1.0 FO: 0x0028DB80 | RVA: 0x0028E780 | VA: 0x0068E780 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
bool iterator_eq_28E500(uint32_t *this, uint32_t *a2)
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
// call: __thiscall
//======================================================================
bool iterator_eq_28E530(uint32_t *this, uint32_t *a2)
{
  return *this == *a2;
}

//======================================================================
// field_get_0_28E550
// FO: 0x0028D950 | RVA: 0x0028E550 | VA: 0x0068E550 | address: VERIFIED
// 1.1.0 FO: 0x0028DBD0 | RVA: 0x0028E7D0 | VA: 0x0068E7D0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
int field_get_0_28E550(void *this)
{
  return *(uint32_t *)this;
}

//======================================================================
// compare_28E560
// FO: 0x0028D960 | RVA: 0x0028E560 | VA: 0x0068E560 | address: VERIFIED
// 1.1.0 FO: 0x0028DBE0 | RVA: 0x0028E7E0 | VA: 0x0068E7E0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
BOOL compare_28E560(uint32_t *this, uint32_t a2)
{
  return a2 < *(this + 1) && *this <= a2;
}

//======================================================================
// THIS_PTR_ADDR_28E830
// FO: 0x0028D9B0 | RVA: 0x0028E5B0 | VA: 0x0068E5B0 | address: VERIFIED
// 1.1.0 FO: 0x0028DC30 | RVA: 0x0028E830 | VA: 0x0068E830 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void *THIS_PTR_ADDR_28E830(void *this)
{
  return this;
}

//======================================================================
// THIS_PTR_ADDR_28E860
// FO: 0x0028D9E0 | RVA: 0x0028E5E0 | VA: 0x0068E5E0 | address: VERIFIED
// 1.1.0 FO: 0x0028DC60 | RVA: 0x0028E860 | VA: 0x0068E860 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void *THIS_PTR_ADDR_28E860(void *this, int a2)
{
  return this;
}

//======================================================================
// allocator_deallocate_28E600
// FO: 0x0028DA00 | RVA: 0x0028E600 | VA: 0x0068E600 | address: VERIFIED
// 1.1.0 FO: 0x0028DC80 | RVA: 0x0028E880 | VA: 0x0068E880 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
// call: __stdcall
//======================================================================
void allocator_deallocate_28E600(void *Block, int a2)
{
  free(Block);
}

//======================================================================
// returnThis_28E620
// FO: 0x0028DA20 | RVA: 0x0028E620 | VA: 0x0068E620 | address: VERIFIED
// 1.1.0 FO: 0x0028DCA0 | RVA: 0x0028E8A0 | VA: 0x0068E8A0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
void *returnThis_28E620(void *this, int a2)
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
int ptr_plus_0x21_28E640(int a1)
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
int ptr_plus_4_28E660(int a1)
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
int ptr_plus_8_28E670(int a1)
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
int ptr_plus_0x10_28E680(int a1)
{
  return a1 + 0x10;
}

//======================================================================
// THIS_PTR_ADDR_28E910
// FO: 0x0028DA90 | RVA: 0x0028E690 | VA: 0x0068E690 | address: VERIFIED
// 1.1.0 FO: 0x0028DD10 | RVA: 0x0028E910 | VA: 0x0068E910 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void *THIS_PTR_ADDR_28E910(void *this, int a2)
{
  return this;
}

//======================================================================
// allocator_deallocate_28E6B0
// FO: 0x0028DAB0 | RVA: 0x0028E6B0 | VA: 0x0068E6B0 | address: VERIFIED
// 1.1.0 FO: 0x0028DD30 | RVA: 0x0028E930 | VA: 0x0068E930 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
// call: __stdcall
//======================================================================
void allocator_deallocate_28E6B0(void *Block, int a2)
{
  free(Block);
}

//======================================================================
// TreeIteratorNext
// FO: 0x0028DAD0 | RVA: 0x0028E6D0 | VA: 0x0068E6D0 | address: VERIFIED
// 1.1.0 FO: 0x0028DD50 | RVA: 0x0028E950 | VA: 0x0068E950 | code: same
// called by: ConfigInputINIWrite, STLMapIterator_Erase, call_TreeIteratorNext_28F470, call_TreeIteratorNext_28F940, call_TreeIteratorNext_28FE40, call_TreeIteratorNext_28FE50, std::_Tree::_Insert
// call: __thiscall
//======================================================================
uint32_t *TreeIteratorNext(uint32_t *this)
{
  uint32_t *result;
  int v2;
  int **v3;
  int *j;
  int i;

  result = this;
  v2 = *this;
  if ( !*(uint8_t *)(*this + 0x15) )
  {
    v3 = *(int ***)(v2 + 8);
    if ( *((uint8_t *)v3 + 0x15) )
    {
      for ( i = *(uint32_t *)(v2 + 4); !*(uint8_t *)(i + 0x15); i = *(uint32_t *)(i + 4) )
      {
        if ( *result != *(uint32_t *)(i + 8) )
          break;
        *result = i;
      }
      *result = i;
    }
    else
    {
      for ( j = *v3; !*((uint8_t *)j + 0x15); j = (int *)*j )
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
// call: __thiscall
//======================================================================
int ptr_plus_0x10_28E730(uint32_t *this)
{
  return *this + 0x10;
}

//======================================================================
// sub_28E750
// FO: 0x0028DB50 | RVA: 0x0028E750 | VA: 0x0068E750 | address: VERIFIED
// 1.1.0 FO: 0x0028DDD0 | RVA: 0x0028E9D0 | VA: 0x0068E9D0 | code: same
// name: UNKNOWN
// called by: nobody found
// call: __thiscall
//======================================================================
int sub_28E750(uint32_t *this)
{
  return (*(this + 2) - *this) / 0x1C;
}

//======================================================================
// sub_28E780
// FO: 0x0028DB80 | RVA: 0x0028E780 | VA: 0x0068E780 | address: VERIFIED
// 1.1.0 FO: 0x0028DE00 | RVA: 0x0028EA00 | VA: 0x0068EA00 | code: same
// name: UNKNOWN
// called by: nobody found
// call: __thiscall
//======================================================================
int sub_28E780(uint32_t *this)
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
void vector_Xlen_28E7B0()
{
  std::_Xlength_error("vector<T> too long");
}

//======================================================================
// THIS_PTR_ADDR_28EA40
// FO: 0x0028DBC0 | RVA: 0x0028E7C0 | VA: 0x0068E7C0 | address: VERIFIED
// 1.1.0 FO: 0x0028DE40 | RVA: 0x0028EA40 | VA: 0x0068EA40 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void *THIS_PTR_ADDR_28EA40(void *this, int a2)
{
  return this;
}

//======================================================================
// sub_28E7D0
// FO: 0x0028DBD0 | RVA: 0x0028E7D0 | VA: 0x0068E7D0 | address: VERIFIED
// 1.1.0 FO: 0x0028DE50 | RVA: 0x0028EA50 | VA: 0x0068EA50 | code: same
// name: UNKNOWN
// called by: nobody found
// call: __stdcall
//======================================================================
void sub_28E7D0(uint32_t *pAddr, int a2)
{
  operator delete(pAddr);
}

//======================================================================
// field_set_0_28E7F0
// FO: 0x0028DBF0 | RVA: 0x0028E7F0 | VA: 0x0068E7F0 | address: VERIFIED
// 1.1.0 FO: 0x0028DE70 | RVA: 0x0028EA70 | VA: 0x0068EA70 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
uint32_t *field_set_0_28E7F0(uint32_t *this, int a2, int a3)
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
// call: __thiscall
//======================================================================
uint32_t *sub_28E820(uint32_t *this, int a2)
{
  int v3;

  *this = a2;
  v3 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)a2 + 4) + a2 + 0x38);
  if ( v3 )
    (*(void (__thiscall **)(int))(*(uint32_t *)v3 + 4))(v3);
  return this;
}

//======================================================================
// sub_28E850
// FO: 0x0028DC50 | RVA: 0x0028E850 | VA: 0x0068E850 | address: VERIFIED
// 1.1.0 FO: 0x0028DED0 | RVA: 0x0028EAD0 | VA: 0x0068EAD0 | code: same
// name: UNKNOWN
// called by: nobody found
// call: __thiscall
//======================================================================
int sub_28E850(void *this)
{
  int result;

  result = *(uint32_t *)(*(uint32_t *)(**(uint32_t **)this + 4) + *(uint32_t *)this + 0x38);
  if ( result )
    return (*(int (__thiscall **)(int))(*(uint32_t *)result + 8))(result);
  return result;
}

//======================================================================
// _tolower
// FO: 0x0028DC70 | RVA: 0x0028E870 | VA: 0x0068E870 | address: VERIFIED
// 1.1.0 FO: 0x0028DEF0 | RVA: 0x0028EAF0 | VA: 0x0068EAF0 | code: same
// called by: nobody found
//======================================================================
int _tolower(int C)
{
  return C + 0x20;
}

//======================================================================
// FindTreeRightmostNode
// FO: 0x0028DC80 | RVA: 0x0028E880 | VA: 0x0068E880 | address: VERIFIED
// 1.1.0 FO: 0x0028DF00 | RVA: 0x0028EB00 | VA: 0x0068EB00 | code: same
// called by: R_EraseTreeNode
//======================================================================
int FindTreeRightmostNode(int a1)
{
  int result;
  int currentNode;

  result = a1;
  for ( currentNode = *(uint32_t *)(a1 + 8); !*(uint8_t *)(currentNode + 0x21); currentNode = *(uint32_t *)(currentNode + 8) )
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
uint32_t *FindTreeMinNode(uint32_t *a1)
{
  uint32_t *result;
  int *v2;

  result = a1;
  v2 = (int *)*a1;
  if ( !*(uint8_t *)(*a1 + 0x21) )
  {
    do
    {
      result = v2;
      v2 = (int *)*v2;
    }
    while ( !*((uint8_t *)v2 + 0x21) );
  }
  return result;
}

//======================================================================
// allocate_28E8E0
// FO: 0x0028DCE0 | RVA: 0x0028E8E0 | VA: 0x0068E8E0 | address: VERIFIED
// 1.1.0 FO: 0x0028DF60 | RVA: 0x0028EB60 | VA: 0x0068EB60 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
// call: __stdcall
//======================================================================
void *allocate_28E8E0(void *a1, int a2)
{
  void *result;
  uint32_t pExceptionObject[2];

  result = a1;
  if ( a1 )
  {
    result = malloc(0x28 * (uint32_t)a1);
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
// allocate_28E940
// FO: 0x0028DD40 | RVA: 0x0028E940 | VA: 0x0068E940 | address: VERIFIED
// 1.1.0 FO: 0x0028DFC0 | RVA: 0x0028EBC0 | VA: 0x0068EBC0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
// call: __stdcall
//======================================================================
void *allocate_28E940(void *a1, int a2)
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
// _tolower_0
// FO: 0x0028DDA0 | RVA: 0x0028E9A0 | VA: 0x0068E9A0 | address: VERIFIED
// 1.1.0 FO: 0x0028E020 | RVA: 0x0028EC20 | VA: 0x0068EC20 | code: same
// called by: nobody found
//======================================================================
int _tolower_0(int C)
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
uint32_t *sub_28E9B0(uint32_t *a1)
{
  uint32_t *result;
  int *v2;

  result = a1;
  v2 = (int *)*a1;
  if ( !*(uint8_t *)(*a1 + 0x21) )
  {
    do
    {
      result = v2;
      v2 = (int *)*v2;
    }
    while ( !*((uint8_t *)v2 + 0x21) );
  }
  return result;
}

//======================================================================
// allocate_28E9E0
// FO: 0x0028DDE0 | RVA: 0x0028E9E0 | VA: 0x0068E9E0 | address: VERIFIED
// 1.1.0 FO: 0x0028E060 | RVA: 0x0028EC60 | VA: 0x0068EC60 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
// call: __stdcall
//======================================================================
void *allocate_28E9E0(void *a1, int a2)
{
  void *result;
  uint32_t pExceptionObject[2];

  result = a1;
  if ( a1 )
  {
    result = malloc(0x28 * (uint32_t)a1);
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
// field_set_0_28EA40
// FO: 0x0028DE40 | RVA: 0x0028EA40 | VA: 0x0068EA40 | address: VERIFIED
// 1.1.0 FO: 0x0028E0C0 | RVA: 0x0028ECC0 | VA: 0x0068ECC0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
uint32_t *field_set_0_28EA40(uint32_t *this, int a2, int a3)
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
// call: __thiscall
//======================================================================
uint32_t *field_set_0_28EA60(uint32_t *this, int a2, int a3)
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
// call: __thiscall
//======================================================================
void *THIS_PTR_ADDR_28ED10(void *this, int a2)
{
  return this;
}

//======================================================================
// THIS_PTR_ADDR_28ED20
// FO: 0x0028DEA0 | RVA: 0x0028EAA0 | VA: 0x0068EAA0 | address: VERIFIED
// 1.1.0 FO: 0x0028E120 | RVA: 0x0028ED20 | VA: 0x0068ED20 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void *THIS_PTR_ADDR_28ED20(void *this, int a2)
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
int sub_28EAB0(int a1)
{
  int result;
  int i;

  result = a1;
  for ( i = *(uint32_t *)(a1 + 8); !*(uint8_t *)(i + 0x21); i = *(uint32_t *)(i + 8) )
    result = i;
  return result;
}

//======================================================================
// THIS_PTR_ADDR_28ED60
// FO: 0x0028DEE0 | RVA: 0x0028EAE0 | VA: 0x0068EAE0 | address: VERIFIED
// 1.1.0 FO: 0x0028E160 | RVA: 0x0028ED60 | VA: 0x0068ED60 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void *THIS_PTR_ADDR_28ED60(void *this, int a2)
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
  va_list ArgList;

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
  va_list ArgList;

  va_start(ArgList, Format);
  return vsprintf_s(Buffer, 0x100u, Format, ArgList);
}

//======================================================================
// THIS_PTR_ADDR_28EE70
// FO: 0x0028DFF0 | RVA: 0x0028EBF0 | VA: 0x0068EBF0 | address: VERIFIED
// 1.1.0 FO: 0x0028E270 | RVA: 0x0028EE70 | VA: 0x0068EE70 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void *THIS_PTR_ADDR_28EE70(void *this, int a2)
{
  return this;
}

//======================================================================
// THIS_PTR_ADDR_28EE80
// FO: 0x0028E000 | RVA: 0x0028EC00 | VA: 0x0068EC00 | address: VERIFIED
// 1.1.0 FO: 0x0028E280 | RVA: 0x0028EE80 | VA: 0x0068EE80 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void *THIS_PTR_ADDR_28EE80(void *this, int a2)
{
  return this;
}

//======================================================================
// THIS_PTR_ADDR_28EE90
// FO: 0x0028E010 | RVA: 0x0028EC10 | VA: 0x0068EC10 | address: VERIFIED
// 1.1.0 FO: 0x0028E290 | RVA: 0x0028EE90 | VA: 0x0068EE90 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void *THIS_PTR_ADDR_28EE90(void *this, int a2)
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
void *call_stdext_exception__Raise_28EC20(uint32_t a1)
{
  void *result;
  uint32_t v2[2];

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

//======================================================================
// tree_buyNode_28EC80
// FO: 0x0028E080 | RVA: 0x0028EC80 | VA: 0x0068EC80 | address: VERIFIED
// 1.1.0 FO: 0x0028E300 | RVA: 0x0028EF00 | VA: 0x0068EF00 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
uint32_t *tree_buyNode_28EC80(uint32_t *this)
{
  uint32_t *result;
  uint32_t pExceptionObject[2];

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
  *((uint16_t *)result + 0x10) = 0;
  return result;
}

//======================================================================
// sub_28ED20
// FO: 0x0028E120 | RVA: 0x0028ED20 | VA: 0x0068ED20 | address: VERIFIED
// 1.1.0 FO: 0x0028E3A0 | RVA: 0x0028EFA0 | VA: 0x0068EFA0 | code: same
// name: UNKNOWN
// called by: nobody found
// call: __thiscall
//======================================================================
int sub_28ED20(uint32_t *this)
{
  return this[2];
}

//======================================================================
// int *__thiscall std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tmap_traits<unsigned int,CellFile *,std::less<unsigned int>,std::allocator<std::pair<unsigned int const,CellFile *>>,0>>,std::_Iterator_base0>::operator--(
// FO: 0x0028E140 | RVA: 0x0028ED40 | VA: 0x0068ED40 | address: VERIFIED
// 1.1.0 FO: 0x0028E3C0 | RVA: 0x0028EFC0 | VA: 0x0068EFC0 | code: same
// called by: std::_Tree::_Insert, std::_Tree::_Linsert, sub_28FBC0, sub_28FC30
// call: __thiscall
//======================================================================
int *std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tmap_traits<uint32_t,CellFile *,std::less<uint32_t>,std::allocator<std::pair<uint32_t const,CellFile *>>,0>>,std::_Iterator_base0>::operator--(
        int *this)
{
  int *result;
  int v2;
  int i;
  int v4;
  int v5;

  result = this;
  v2 = *this;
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
// int *__thiscall std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tmap_traits<Room2 *,std::set<std::pair<int,int>>,std::less<Room2 *>,std::allocator<std::pair<Room2 * const,std::set<std::pair<int,int>>>>,0>>,std::_Iterator_base0>::operator--(
// FO: 0x0028E1C0 | RVA: 0x0028EDC0 | VA: 0x0068EDC0 | address: VERIFIED
// 1.1.0 FO: 0x0028E440 | RVA: 0x0028F040 | VA: 0x0068F040 | code: same
// called by: R_FindRoomTreePosition, RoomMapInsertOrFind, sub_28FBE0, sub_28FC40
// call: __thiscall
//======================================================================
int *std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tmap_traits<Room2 *,std::set<std::pair<int,int>>,std::less<Room2 *>,std::allocator<std::pair<Room2 * const,std::set<std::pair<int,int>>>>,0>>,std::_Iterator_base0>::operator--(
        int *this)
{
  int *result;
  int v2;
  int i;
  int v4;
  int v5;

  result = this;
  v2 = *this;
  if ( *(uint8_t *)(v2 + 0x21) )
  {
    *result = *(uint32_t *)(v2 + 8);
    return result;
  }
  i = *(uint32_t *)v2;
  if ( !*(uint8_t *)(*(uint32_t *)v2 + 0x21) )
  {
    v4 = *(uint32_t *)(i + 8);
    if ( !*(uint8_t *)(v4 + 0x21) )
    {
      do
      {
        v5 = v4;
        v4 = *(uint32_t *)(v4 + 8);
      }
      while ( !*(uint8_t *)(v4 + 0x21) );
      *result = v5;
      return result;
    }
LABEL_11:
    *result = i;
    return result;
  }
  for ( i = *(uint32_t *)(v2 + 4); !*(uint8_t *)(i + 0x21); i = *(uint32_t *)(i + 4) )
  {
    if ( *result != *(uint32_t *)i )
      break;
    *result = i;
  }
  if ( !*(uint8_t *)(*result + 0x21) )
    goto LABEL_11;
  return result;
}

//======================================================================
// FindTreePrevNode
// FO: 0x0028E230 | RVA: 0x0028EE30 | VA: 0x0068EE30 | address: VERIFIED
// 1.1.0 FO: 0x0028E4B0 | RVA: 0x0028F0B0 | VA: 0x0068F0B0 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: InsertIntoRoomTree, InsertOrFindInSortedTree, InsertOrFindQWordInTree, R_InsertRoomData, call_FindTreePrevNode_28FBF0, call_FindTreePrevNode_28FC50
// call: __thiscall
//======================================================================
int *FindTreePrevNode(int *this)
{
  int *result;
  int v2;
  int i;
  int v4;
  int v5;

  result = this;
  v2 = *this;
  if ( *(uint8_t *)(v2 + 0x21) )
  {
    *result = *(uint32_t *)(v2 + 8);
    return result;
  }
  i = *(uint32_t *)v2;
  if ( !*(uint8_t *)(*(uint32_t *)v2 + 0x21) )
  {
    v4 = *(uint32_t *)(i + 8);
    if ( !*(uint8_t *)(v4 + 0x21) )
    {
      do
      {
        v5 = v4;
        v4 = *(uint32_t *)(v4 + 8);
      }
      while ( !*(uint8_t *)(v4 + 0x21) );
      *result = v5;
      return result;
    }
LABEL_11:
    *result = i;
    return result;
  }
  for ( i = *(uint32_t *)(v2 + 4); !*(uint8_t *)(i + 0x21); i = *(uint32_t *)(i + 4) )
  {
    if ( *result != *(uint32_t *)i )
      break;
    *result = i;
  }
  if ( !*(uint8_t *)(*result + 0x21) )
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
// call: __thiscall
//======================================================================
uint32_t *tree_buyNode_28EF80(uint32_t *this)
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
// tree_buyNode_28EFF0
// FO: 0x0028E3F0 | RVA: 0x0028EFF0 | VA: 0x0068EFF0 | address: VERIFIED
// 1.1.0 FO: 0x0028E670 | RVA: 0x0028F270 | VA: 0x0068F270 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
uint32_t *tree_buyNode_28EFF0(uint32_t *this)
{
  uint32_t *result;
  uint32_t pExceptionObject[2];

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
  *((uint16_t *)result + 0x10) = 0;
  return result;
}

//======================================================================
// copy4Fields_28F060
// FO: 0x0028E460 | RVA: 0x0028F060 | VA: 0x0068F060 | address: VERIFIED
// 1.1.0 FO: 0x0028E6E0 | RVA: 0x0028F2E0 | VA: 0x0068F2E0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
uint32_t *copy4Fields_28F060(uint32_t *this, uint32_t *a2)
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
// call: __thiscall
//======================================================================
uint8_t *copy2Fields_28F0C0(uint8_t *this, uint32_t *a2, uint8_t *a3)
{
  *(uint32_t *)this = *a2;
  *(this + 4) = *a3;
  return this;
}

//======================================================================
// copy2Fields_28F0F0
// FO: 0x0028E4F0 | RVA: 0x0028F0F0 | VA: 0x0068F0F0 | address: VERIFIED
// 1.1.0 FO: 0x0028E770 | RVA: 0x0028F370 | VA: 0x0068F370 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
uint8_t *copy2Fields_28F0F0(uint8_t *this, uint32_t *a2, uint8_t *a3)
{
  *(uint32_t *)this = *a2;
  *(this + 4) = *a3;
  return this;
}

//======================================================================
// copy2Fields_28F120
// FO: 0x0028E520 | RVA: 0x0028F120 | VA: 0x0068F120 | address: VERIFIED
// 1.1.0 FO: 0x0028E7A0 | RVA: 0x0028F3A0 | VA: 0x0068F3A0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
uint8_t *copy2Fields_28F120(uint8_t *this, uint32_t *a2, uint8_t *a3)
{
  *(uint32_t *)this = *a2;
  *(this + 4) = *a3;
  return this;
}

//======================================================================
// copy2Fields_28F150
// FO: 0x0028E550 | RVA: 0x0028F150 | VA: 0x0068F150 | address: VERIFIED
// 1.1.0 FO: 0x0028E7D0 | RVA: 0x0028F3D0 | VA: 0x0068F3D0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
uint32_t *copy2Fields_28F150(uint32_t *this, uint32_t *a2)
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
// call: __thiscall
//======================================================================
uint32_t *copy4Fields_28F1B0(uint32_t *this, uint32_t *a2, uint32_t *a3)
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
// call: __thiscall
//======================================================================
uint32_t *copy2Fields_28F200(uint32_t *this, uint32_t *a2, uint32_t *a3)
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
// call: __thiscall
//======================================================================
uint32_t *copy3Fields_28F230(uint32_t *this, uint32_t *a2, uint32_t *a3)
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
// call: __thiscall
//======================================================================
BOOL compare_28F260(uint32_t *this)
{
  return *(this + 2) == 0;
}

//======================================================================
// compare_28F270
// FO: 0x0028E670 | RVA: 0x0028F270 | VA: 0x0068F270 | address: VERIFIED
// 1.1.0 FO: 0x0028E8F0 | RVA: 0x0028F4F0 | VA: 0x0068F4F0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
BOOL compare_28F270(uint32_t *this)
{
  return *(this + 2) == 0;
}

//======================================================================
// ptr_plus_0xC_28F280
// FO: 0x0028E680 | RVA: 0x0028F280 | VA: 0x0068F280 | address: VERIFIED
// 1.1.0 FO: 0x0028E900 | RVA: 0x0028F500 | VA: 0x0068F500 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
int ptr_plus_0xC_28F280(uint32_t *this)
{
  return *this + 0xC;
}

//======================================================================
// ptr_plus_0xC_28F290
// FO: 0x0028E690 | RVA: 0x0028F290 | VA: 0x0068F290 | address: VERIFIED
// 1.1.0 FO: 0x0028E910 | RVA: 0x0028F510 | VA: 0x0068F510 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
int ptr_plus_0xC_28F290(uint32_t *this)
{
  return *this + 0xC;
}

//======================================================================
// iterator_ne_28F2A0
// FO: 0x0028E6A0 | RVA: 0x0028F2A0 | VA: 0x0068F2A0 | address: VERIFIED
// 1.1.0 FO: 0x0028E920 | RVA: 0x0028F520 | VA: 0x0068F520 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
bool iterator_ne_28F2A0(uint32_t *this, uint32_t *a2)
{
  return *this != *a2;
}

//======================================================================
// iterator_ne_28F2C0
// FO: 0x0028E6C0 | RVA: 0x0028F2C0 | VA: 0x0068F2C0 | address: VERIFIED
// 1.1.0 FO: 0x0028E940 | RVA: 0x0028F540 | VA: 0x0068F540 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
bool iterator_ne_28F2C0(uint32_t *this, uint32_t *a2)
{
  return *this != *a2;
}

//======================================================================
// compare_28F2E0
// FO: 0x0028E6E0 | RVA: 0x0028F2E0 | VA: 0x0068F2E0 | address: VERIFIED
// 1.1.0 FO: 0x0028E960 | RVA: 0x0028F560 | VA: 0x0068F560 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
BOOL compare_28F2E0(uint32_t *this)
{
  return *(this + 0x16) != 0;
}

//======================================================================
// iterator_ne_28F2F0
// FO: 0x0028E6F0 | RVA: 0x0028F2F0 | VA: 0x0068F2F0 | address: VERIFIED
// 1.1.0 FO: 0x0028E970 | RVA: 0x0028F570 | VA: 0x0068F570 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
bool iterator_ne_28F2F0(uint32_t *this, uint32_t *a2)
{
  return *this != *a2;
}

//======================================================================
// std::ostream::`vector deleting destructor'
// FO: 0x0028E710 | RVA: 0x0028F310 | VA: 0x0068F310 | address: VERIFIED
// 1.1.0 FO: 0x0028E990 | RVA: 0x0028F590 | VA: 0x0068F590 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
std::locale **std::ostream::`vector deleting destructor'(struct std::ios_base *this, char a2)
{
  struct std::ios_base *pAddr;

  pAddr = (struct std::ios_base *)((char *)this + 0xFFFFFFF8);
  *(std::ios_base_vtbl **)((char *)&this->__vftable + 0xFFFFFFF8 + *(uint32_t *)(*((uint32_t *)this + 0xFFFFFFFE) + 4)) = (std::ios_base_vtbl *)&std::ostream::`vftable';
  this->__vftable = (std::ios_base_vtbl *)&std::ios_base::`vftable';
  std::ios_base::_Ios_base_dtor((int **)this);
  if ( (a2 & 1) != 0 )
    operator delete(pAddr);
  return (std::locale **)pAddr;
}

//======================================================================
// field_get_1_28F360
// FO: 0x0028E760 | RVA: 0x0028F360 | VA: 0x0068F360 | address: VERIFIED
// 1.1.0 FO: 0x0028E9E0 | RVA: 0x0028F5E0 | VA: 0x0068F5E0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
int field_get_1_28F360(uint32_t *this)
{
  return *(this + 1);
}

//======================================================================
// sub_28F370
// FO: 0x0028E770 | RVA: 0x0028F370 | VA: 0x0068F370 | address: VERIFIED
// 1.1.0 FO: 0x0028E9F0 | RVA: 0x0028F5F0 | VA: 0x0068F5F0 | code: same
// name: UNKNOWN
// called by: nobody found
// call: __thiscall
//======================================================================
int sub_28F370(uint32_t *this)
{
  return *(this + 1) + 8;
}

//======================================================================
// field_get_1_28F380
// FO: 0x0028E780 | RVA: 0x0028F380 | VA: 0x0068F380 | address: VERIFIED
// 1.1.0 FO: 0x0028EA00 | RVA: 0x0028F600 | VA: 0x0068F600 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
int field_get_1_28F380(uint32_t *this)
{
  return *(this + 1);
}

//======================================================================
// sub_28F390
// FO: 0x0028E790 | RVA: 0x0028F390 | VA: 0x0068F390 | address: VERIFIED
// 1.1.0 FO: 0x0028EA10 | RVA: 0x0028F610 | VA: 0x0068F610 | code: same
// name: UNKNOWN
// called by: nobody found
// call: __thiscall
//======================================================================
int sub_28F390(uint32_t *this)
{
  return *(this + 1) + 8;
}

//======================================================================
// sub_28F3A0
// FO: 0x0028E7A0 | RVA: 0x0028F3A0 | VA: 0x0068F3A0 | address: VERIFIED
// 1.1.0 FO: 0x0028EA20 | RVA: 0x0028F620 | VA: 0x0068F620 | code: same
// name: UNKNOWN
// called by: nobody found
// call: __thiscall
//======================================================================
int sub_28F3A0(uint32_t *this)
{
  return *(this + 1) + 4;
}

//======================================================================
// PerformTreeRotation
// FO: 0x0028E7B0 | RVA: 0x0028F3B0 | VA: 0x0068F3B0 | address: VERIFIED
// 1.1.0 FO: 0x0028EA30 | RVA: 0x0028F630 | VA: 0x0068F630 | code: same
// called by: STLMapIterator_Erase
// call: __thiscall
//======================================================================
int PerformTreeRotation(uint32_t *this, uint32_t *a2)
{
  int nodeToRotate;
  int v3;
  int v4;
  uint32_t *v5;

  nodeToRotate = *a2;
  *a2 = *(uint32_t *)(*a2 + 8);
  v3 = *(uint32_t *)(nodeToRotate + 8);
  if ( !*(uint8_t *)(v3 + 0x15) )
    *(uint32_t *)(v3 + 4) = a2;
  *(uint32_t *)(nodeToRotate + 4) = a2[1];
  v4 = this[1];
  if ( a2 == *(uint32_t **)(v4 + 4) )
  {
    *(uint32_t *)(v4 + 4) = nodeToRotate;
    *(uint32_t *)(nodeToRotate + 8) = a2;
    a2[1] = nodeToRotate;
  }
  else
  {
    v5 = (uint32_t *)a2[1];
    if ( a2 == (uint32_t *)v5[2] )
      v5[2] = nodeToRotate;
    else
      *v5 = nodeToRotate;
    *(uint32_t *)(nodeToRotate + 8) = a2;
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
int ptr_plus_0xC_28F420(int a1)
{
  return a1 + 0xC;
}

//======================================================================
// field_get_1_28F430
// FO: 0x0028E830 | RVA: 0x0028F430 | VA: 0x0068F430 | address: VERIFIED
// 1.1.0 FO: 0x0028EAB0 | RVA: 0x0028F6B0 | VA: 0x0068F6B0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
int field_get_1_28F430(uint32_t *this)
{
  return *(this + 1);
}

//======================================================================
// sub_28F440
// FO: 0x0028E840 | RVA: 0x0028F440 | VA: 0x0068F440 | address: VERIFIED
// 1.1.0 FO: 0x0028EAC0 | RVA: 0x0028F6C0 | VA: 0x0068F6C0 | code: same
// name: UNKNOWN
// called by: nobody found
// call: __thiscall
//======================================================================
int sub_28F440(uint32_t *this)
{
  return *(this + 1) + 8;
}

//======================================================================
// sub_28F450
// FO: 0x0028E850 | RVA: 0x0028F450 | VA: 0x0068F450 | address: VERIFIED
// 1.1.0 FO: 0x0028EAD0 | RVA: 0x0028F6D0 | VA: 0x0068F6D0 | code: same
// name: UNKNOWN
// called by: nobody found
// call: __thiscall
//======================================================================
int sub_28F450(uint32_t *this)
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
int ptr_plus_0x10_28F460(int a1)
{
  return a1 + 0x10;
}

//======================================================================
// call_TreeIteratorNext_28F470
// FO: 0x0028E870 | RVA: 0x0028F470 | VA: 0x0068F470 | address: VERIFIED
// 1.1.0 FO: 0x0028EAF0 | RVA: 0x0028F6F0 | VA: 0x0068F6F0 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
uint32_t *call_TreeIteratorNext_28F470(uint32_t *this)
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
// call: __thiscall
//======================================================================
int uses_std__Xout_of_range_28F480(
        uint8_t *this,
        uint32_t a2,
        uint32_t a3,
        uint8_t *a4,
        uint32_t a5)
{
  uint32_t v5;
  uint32_t v6;
  uint32_t v7;
  uint32_t v8;
  uint8_t *v9;
  int result;

  v5 = *((uint32_t *)this + 4);
  if ( v5 < a2 )
    std::_Xout_of_range("invalid string position");
  v6 = a3;
  v7 = v5 - a2;
  if ( v7 < a3 )
    v6 = v7;
  v8 = v6;
  if ( v6 >= a5 )
    v8 = a5;
  if ( *((uint32_t *)this + 5) < 0x10u )
    v9 = this;
  else
    v9 = *(uint8_t **)this;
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
// call: __thiscall
//======================================================================
int ptr_plus_0x10_28F510(uint32_t *this)
{
  return *this + 0x10;
}

//======================================================================
// ptr_plus_0x10_28F530
// FO: 0x0028E930 | RVA: 0x0028F530 | VA: 0x0068F530 | address: VERIFIED
// 1.1.0 FO: 0x0028EBB0 | RVA: 0x0028F7B0 | VA: 0x0068F7B0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
int ptr_plus_0x10_28F530(uint32_t *this)
{
  return *this + 0x10;
}

//======================================================================
// clear3Fields_28F540
// FO: 0x0028E940 | RVA: 0x0028F540 | VA: 0x0068F540 | address: VERIFIED
// 1.1.0 FO: 0x0028EBC0 | RVA: 0x0028F7C0 | VA: 0x0068F7C0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
uint32_t *clear3Fields_28F540(uint32_t *this, int a2)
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
// call: __thiscall
//======================================================================
bool iterator_eq_28F560(uint32_t *this, uint32_t *a2)
{
  return *this == *a2;
}

//======================================================================
// field_set_0_28F580
// FO: 0x0028E980 | RVA: 0x0028F580 | VA: 0x0068F580 | address: VERIFIED
// 1.1.0 FO: 0x0028EC00 | RVA: 0x0028F800 | VA: 0x0068F800 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
uint32_t *field_set_0_28F580(uint32_t *this, int a2, int a3)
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
// call: __thiscall
//======================================================================
int *sub_28F5D0(uint32_t *this, uint64_t *a2)
{
  int *result;
  int v3;

  result = (int *)this[1];
  v3 = result[1];
  while ( !*(uint8_t *)(v3 + 0x21) )
  {
    if ( *(uint64_t *)(v3 + 0x10) >= *a2 )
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
// rbTree_find_or_step_28F630
// FO: 0x0028EA30 | RVA: 0x0028F630 | VA: 0x0068F630 | address: VERIFIED
// 1.1.0 FO: 0x0028ECB0 | RVA: 0x0028F8B0 | VA: 0x0068F8B0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
int *rbTree_find_or_step_28F630(uint32_t *this, uint32_t *a2)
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
// Container_Operation_28F8F0
// FO: 0x0028EA70 | RVA: 0x0028F670 | VA: 0x0068F670 | address: VERIFIED
// 1.1.0 FO: 0x0028ECF0 | RVA: 0x0028F8F0 | VA: 0x0068F8F0 | code: same
// called by: FindOrInsertTreeEntry, R_FindOrInsertRoomData, call_Container_Operation_28F8F0_2919F0
// call: __thiscall
//======================================================================
int *Container_Operation_28F8F0(uint32_t *this, uint64_t *a2)
{
  int *result;
  int v3;

  result = (int *)this[1];
  v3 = result[1];
  while ( !*(uint8_t *)(v3 + 0x21) )
  {
    if ( *(uint64_t *)(v3 + 0x10) >= *a2 )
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
// field_set_0_28F6D0
// FO: 0x0028EAD0 | RVA: 0x0028F6D0 | VA: 0x0068F6D0 | address: VERIFIED
// 1.1.0 FO: 0x0028ED50 | RVA: 0x0028F950 | VA: 0x0068F950 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
uint32_t *field_set_0_28F6D0(uint32_t *this, int a2, int a3)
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
// call: __thiscall
//======================================================================
uint32_t *field_set_0_28F6F0(uint32_t *this, int a2, int a3)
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
// call: __thiscall
//======================================================================
uint32_t *FindTreeNextNode(uint32_t *this)
{
  uint32_t *result;
  int v2;
  int **v3;
  int *j;
  int i;

  result = this;
  v2 = *this;
  if ( !*(uint8_t *)(*this + 0x21) )
  {
    v3 = *(int ***)(v2 + 8);
    if ( *((uint8_t *)v3 + 0x21) )
    {
      for ( i = *(uint32_t *)(v2 + 4); !*(uint8_t *)(i + 0x21); i = *(uint32_t *)(i + 4) )
      {
        if ( *result != *(uint32_t *)(i + 8) )
          break;
        *result = i;
      }
      *result = i;
    }
    else
    {
      for ( j = *v3; !*((uint8_t *)j + 0x21); j = (int *)*j )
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
// call: __thiscall
//======================================================================
uint32_t *copy3Fields_28F770(uint32_t *this, uint32_t *a2, uint32_t *a3)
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
// call: __thiscall
//======================================================================
uint32_t *FindTreeNextIterator(uint32_t *this)
{
  uint32_t *result;
  int v2;
  int **v3;
  int *j;
  int i;

  result = this;
  v2 = *this;
  if ( !*(uint8_t *)(*this + 0x21) )
  {
    v3 = *(int ***)(v2 + 8);
    if ( *((uint8_t *)v3 + 0x21) )
    {
      for ( i = *(uint32_t *)(v2 + 4); !*(uint8_t *)(i + 0x21); i = *(uint32_t *)(i + 4) )
      {
        if ( *result != *(uint32_t *)(i + 8) )
          break;
        *result = i;
      }
      *result = i;
    }
    else
    {
      for ( j = *v3; !*((uint8_t *)j + 0x21); j = (int *)*j )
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
// call: __thiscall
//======================================================================
uint32_t *copyTwoStructs8bytes(uint32_t *this, uint32_t *a2, uint32_t *a3)
{
  uint32_t *pDest;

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
// call: __thiscall
//======================================================================
uint32_t *copy4Fields_28F890(uint32_t *this, uint32_t *a2, uint32_t *a3)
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
// call: __thiscall
//======================================================================
uint32_t *copy3Fields_28F8E0(uint32_t *this, uint32_t *a2, uint32_t *a3)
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
// call: __thiscall
//======================================================================
void *THIS_PTR_ADDR_28FB90(void *this, int a2, int a3)
{
  return this;
}

//======================================================================
// THIS_PTR_ADDR_28FBA0
// FO: 0x0028ED20 | RVA: 0x0028F920 | VA: 0x0068F920 | address: VERIFIED
// 1.1.0 FO: 0x0028EFA0 | RVA: 0x0028FBA0 | VA: 0x0068FBA0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void *THIS_PTR_ADDR_28FBA0(void *this, int a2, int a3)
{
  return this;
}

//======================================================================
// THIS_PTR_ADDR_28FBB0
// FO: 0x0028ED30 | RVA: 0x0028F930 | VA: 0x0068F930 | address: VERIFIED
// 1.1.0 FO: 0x0028EFB0 | RVA: 0x0028FBB0 | VA: 0x0068FBB0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void *THIS_PTR_ADDR_28FBB0(void *this, int a2, int a3)
{
  return this;
}

//======================================================================
// call_TreeIteratorNext_28F940
// FO: 0x0028ED40 | RVA: 0x0028F940 | VA: 0x0068F940 | address: VERIFIED
// 1.1.0 FO: 0x0028EFC0 | RVA: 0x0028FBC0 | VA: 0x0068FBC0 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
uint32_t *call_TreeIteratorNext_28F940(uint32_t *this, uint32_t *a2, int a3)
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
// call: __stdcall
//======================================================================
void *std::allocator<std::_Tree_nod<std::_Tmap_traits<uint32_t,TriggerSystem::CTrigger::ACTION_INFO,std::less<uint32_t>,std::allocator<std::pair<uint32_t const,TriggerSystem::CTrigger::ACTION_INFO>>,0>>::_Node>::allocate(
        uint32_t a1)
{
  void *result;
  uint32_t v2[2];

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

//======================================================================
// std::_Tree::_Lrotate
// FO: 0x0028EDC0 | RVA: 0x0028F9C0 | VA: 0x0068F9C0 | address: VERIFIED
// 1.1.0 FO: 0x0028F040 | RVA: 0x0028FC40 | VA: 0x0068FC40 | code: same
// call: __thiscall
//======================================================================
uint32_t *std::_Tree<std::_Tmap_traits<Room2 *,std::set<std::pair<int,int>>,std::less<Room2 *>,std::allocator<std::pair<Room2 * const,std::set<std::pair<int,int>>>>,0>>::_Lrotate(
        uint32_t *this,
        int a2)
{
  uint32_t *result;
  int v3;
  uint32_t *v4;

  result = *(uint32_t **)(a2 + 8);
  *(uint32_t *)(a2 + 8) = *result;
  if ( !*(uint8_t *)(*result + 0x21) )
    *(uint32_t *)(*result + 4) = a2;
  result[1] = *(uint32_t *)(a2 + 4);
  v3 = *(this + 1);
  if ( a2 == *(uint32_t *)(v3 + 4) )
  {
    *(uint32_t *)(v3 + 4) = result;
    *result = a2;
    *(uint32_t *)(a2 + 4) = result;
  }
  else
  {
    v4 = *(uint32_t **)(a2 + 4);
    if ( a2 == *v4 )
      *v4 = result;
    else
      v4[2] = result;
    *result = a2;
    *(uint32_t *)(a2 + 4) = result;
  }
  return result;
}

//======================================================================
// std::_Tree::_Rrotate
// FO: 0x0028EE30 | RVA: 0x0028FA30 | VA: 0x0068FA30 | address: VERIFIED
// 1.1.0 FO: 0x0028F0B0 | RVA: 0x0028FCB0 | VA: 0x0068FCB0 | code: same
// call: __thiscall
//======================================================================
int std::_Tree<std::_Tmap_traits<Room2 *,std::set<std::pair<int,int>>,std::less<Room2 *>,std::allocator<std::pair<Room2 * const,std::set<std::pair<int,int>>>>,0>>::_Rrotate(
        uint32_t *this,
        uint32_t *a2)
{
  int result;
  int v3;
  int v4;
  uint32_t *v5;

  result = *a2;
  *a2 = *(uint32_t *)(*a2 + 8);
  v3 = *(uint32_t *)(result + 8);
  if ( !*(uint8_t *)(v3 + 0x21) )
    *(uint32_t *)(v3 + 4) = a2;
  *(uint32_t *)(result + 4) = a2[1];
  v4 = *(this + 1);
  if ( a2 == *(uint32_t **)(v4 + 4) )
  {
    *(uint32_t *)(v4 + 4) = result;
    *(uint32_t *)(result + 8) = a2;
    a2[1] = result;
  }
  else
  {
    v5 = (uint32_t *)a2[1];
    if ( a2 == (uint32_t *)v5[2] )
      v5[2] = result;
    else
      *v5 = result;
    *(uint32_t *)(result + 8) = a2;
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
// call: __thiscall
//======================================================================
uint32_t *sub_28FAA0(uint32_t *this, int a2)
{
  uint32_t *result;
  int v3;
  uint32_t *v4;

  result = *(uint32_t **)(a2 + 8);
  *(uint32_t *)(a2 + 8) = *result;
  if ( !*(uint8_t *)(*result + 0x21) )
    *(uint32_t *)(*result + 4) = a2;
  result[1] = *(uint32_t *)(a2 + 4);
  v3 = this[1];
  if ( a2 == *(uint32_t *)(v3 + 4) )
  {
    *(uint32_t *)(v3 + 4) = result;
    *result = a2;
    *(uint32_t *)(a2 + 4) = result;
  }
  else
  {
    v4 = *(uint32_t **)(a2 + 4);
    if ( a2 == *v4 )
      *v4 = result;
    else
      v4[2] = result;
    *result = a2;
    *(uint32_t *)(a2 + 4) = result;
  }
  return result;
}

//======================================================================
// BinaryTree_Extract
// FO: 0x0028EF10 | RVA: 0x0028FB10 | VA: 0x0068FB10 | address: VERIFIED
// 1.1.0 FO: 0x0028F190 | RVA: 0x0028FD90 | VA: 0x0068FD90 | code: same
// called by: EraseRedBlackTreeNode
// call: __thiscall
//======================================================================
int BinaryTree_Extract(uint32_t *pTree, uint32_t *pNode)
{
  int result;
  int v3;
  int v4;
  uint32_t *v5;

  result = *pNode;
  *pNode = *(uint32_t *)(*pNode + 8);
  v3 = *(uint32_t *)(result + 8);
  if ( !*(uint8_t *)(v3 + 0x21) )
    *(uint32_t *)(v3 + 4) = pNode;
  *(uint32_t *)(result + 4) = pNode[1];
  v4 = pTree[1];
  if ( pNode == *(uint32_t **)(v4 + 4) )
  {
    *(uint32_t *)(v4 + 4) = result;
    *(uint32_t *)(result + 8) = pNode;
    pNode[1] = result;
  }
  else
  {
    v5 = (uint32_t *)pNode[1];
    if ( pNode == (uint32_t *)v5[2] )
      v5[2] = result;
    else
      *v5 = result;
    *(uint32_t *)(result + 8) = pNode;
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
// call: __thiscall
//======================================================================
int *sub_28FBC0(int *this)
{
  std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tmap_traits<uint32_t,CellFile *,std::less<uint32_t>,std::allocator<std::pair<uint32_t const,CellFile *>>,0>>,std::_Iterator_base0>::operator--(this);
  return this;
}

//======================================================================
// sub_28FBE0
// FO: 0x0028EFE0 | RVA: 0x0028FBE0 | VA: 0x0068FBE0 | address: VERIFIED
// 1.1.0 FO: 0x0028F260 | RVA: 0x0028FE60 | VA: 0x0068FE60 | code: same
// name: UNKNOWN
// called by: nobody found
// call: __thiscall
//======================================================================
int *sub_28FBE0(int *this)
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
// call: __thiscall
//======================================================================
int *call_FindTreePrevNode_28FBF0(int *this)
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
// call: __thiscall
//======================================================================
int *sub_28FC30(int *this)
{
  std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tmap_traits<uint32_t,CellFile *,std::less<uint32_t>,std::allocator<std::pair<uint32_t const,CellFile *>>,0>>,std::_Iterator_base0>::operator--(this);
  return this;
}

//======================================================================
// sub_28FC40
// FO: 0x0028F040 | RVA: 0x0028FC40 | VA: 0x0068FC40 | address: VERIFIED
// 1.1.0 FO: 0x0028F2C0 | RVA: 0x0028FEC0 | VA: 0x0068FEC0 | code: same
// name: UNKNOWN
// called by: nobody found
// call: __thiscall
//======================================================================
int *sub_28FC40(int *this)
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
// call: __thiscall
//======================================================================
int *call_FindTreePrevNode_28FC50(int *this)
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
// call: __thiscall
//======================================================================
uint8_t *copy2Fields_28FC60(uint8_t *this, uint32_t *a2, uint8_t *a3)
{
  *(uint32_t *)this = *a2;
  *(this + 4) = *a3;
  return this;
}

//======================================================================
// copy2Fields_28FC80
// FO: 0x0028F080 | RVA: 0x0028FC80 | VA: 0x0068FC80 | address: VERIFIED
// 1.1.0 FO: 0x0028F300 | RVA: 0x0028FF00 | VA: 0x0068FF00 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
uint8_t *copy2Fields_28FC80(uint8_t *this, uint32_t *a2, uint8_t *a3)
{
  *(uint32_t *)this = *a2;
  *(this + 4) = *a3;
  return this;
}

//======================================================================
// copy2Fields_28FCA0
// FO: 0x0028F0A0 | RVA: 0x0028FCA0 | VA: 0x0068FCA0 | address: VERIFIED
// 1.1.0 FO: 0x0028F320 | RVA: 0x0028FF20 | VA: 0x0068FF20 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
uint8_t *copy2Fields_28FCA0(uint8_t *this, uint32_t *a2, uint8_t *a3)
{
  *(uint32_t *)this = *a2;
  *(this + 4) = *a3;
  return this;
}

//======================================================================
// copy2Fields_28FCC0
// FO: 0x0028F0C0 | RVA: 0x0028FCC0 | VA: 0x0068FCC0 | address: VERIFIED
// 1.1.0 FO: 0x0028F340 | RVA: 0x0028FF40 | VA: 0x0068FF40 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
uint8_t *copy2Fields_28FCC0(uint8_t *this, uint32_t *a2, uint8_t *a3)
{
  *(uint32_t *)this = *a2;
  *(this + 4) = *a3;
  return this;
}

//======================================================================
// copy2Fields_28FCE0
// FO: 0x0028F0E0 | RVA: 0x0028FCE0 | VA: 0x0068FCE0 | address: VERIFIED
// 1.1.0 FO: 0x0028F360 | RVA: 0x0028FF60 | VA: 0x0068FF60 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
uint8_t *copy2Fields_28FCE0(uint8_t *this, uint32_t *a2, uint8_t *a3)
{
  *(uint32_t *)this = *a2;
  *(this + 4) = *a3;
  return this;
}

//======================================================================
// copy2Fields_28FD00
// FO: 0x0028F100 | RVA: 0x0028FD00 | VA: 0x0068FD00 | address: VERIFIED
// 1.1.0 FO: 0x0028F380 | RVA: 0x0028FF80 | VA: 0x0068FF80 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
uint8_t *copy2Fields_28FD00(uint8_t *this, uint32_t *a2, uint8_t *a3)
{
  uint8_t *result;

  result = this;
  *(uint32_t *)this = *a2;
  this[4] = *a3;
  return result;
}

//======================================================================
// copy4Fields_28FD20
// FO: 0x0028F120 | RVA: 0x0028FD20 | VA: 0x0068FD20 | address: VERIFIED
// 1.1.0 FO: 0x0028F3A0 | RVA: 0x0028FFA0 | VA: 0x0068FFA0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
uint32_t *copy4Fields_28FD20(uint32_t *this, uint32_t *a2)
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
// call: __thiscall
//======================================================================
uint32_t *copy2Fields_28FD50(uint32_t *this, uint32_t *a2)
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
// call: __thiscall
//======================================================================
uint32_t *copy3Fields_28FD70(uint32_t *this, uint32_t *a2)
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
// call: __thiscall
//======================================================================
uint32_t *copy4Fields_28FDA0(uint32_t *this, uint32_t *a2)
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
// call: __thiscall
//======================================================================
uint32_t *copy2Fields_28FDD0(uint32_t *this, uint32_t *a2)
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
// call: __thiscall
//======================================================================
uint32_t *copy3Fields_28FDF0(uint32_t *this, uint32_t *a2)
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
// call: __thiscall
//======================================================================
uint32_t *GetConditionalPointer(uint32_t *this)
{
  uint32_t *result;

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
// call: __thiscall
//======================================================================
uint32_t *call_TreeIteratorNext_28FE40(uint32_t *this)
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
// call: __thiscall
//======================================================================
uint32_t *call_TreeIteratorNext_28FE50(uint32_t *this, uint32_t *a2, int a3)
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
// call: __thiscall
//======================================================================
int call_CompareStringSubstr_28FE70(int this, uint8_t *a2)
{
  uint8_t *v2;

  v2 = a2;
  if ( *((uint32_t *)a2 + 5) >= 0x10u )
    v2 = *(uint8_t **)a2;
  return CompareStringSubstr((uint8_t *)this, 0, *(uint32_t *)(this + 0x10), v2, *((uint32_t *)a2 + 4));
}

//======================================================================
// ptr_plus_0x10_28FEA0
// FO: 0x0028F2A0 | RVA: 0x0028FEA0 | VA: 0x0068FEA0 | address: VERIFIED
// 1.1.0 FO: 0x0028F520 | RVA: 0x00290120 | VA: 0x00690120 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
int ptr_plus_0x10_28FEA0(uint32_t *this)
{
  return *this + 0x10;
}

//======================================================================
// ptr_plus_0x10_28FEC0
// FO: 0x0028F2C0 | RVA: 0x0028FEC0 | VA: 0x0068FEC0 | address: VERIFIED
// 1.1.0 FO: 0x0028F540 | RVA: 0x00290140 | VA: 0x00690140 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
int ptr_plus_0x10_28FEC0(uint32_t *this)
{
  return *this + 0x10;
}

//======================================================================
// ptr_plus_0x10_28FED0
// FO: 0x0028F2D0 | RVA: 0x0028FED0 | VA: 0x0068FED0 | address: VERIFIED
// 1.1.0 FO: 0x0028F550 | RVA: 0x00290150 | VA: 0x00690150 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
int ptr_plus_0x10_28FED0(uint32_t *this)
{
  return *this + 0x10;
}

//======================================================================
// copy1Fields_28FEF0
// FO: 0x0028F2F0 | RVA: 0x0028FEF0 | VA: 0x0068FEF0 | address: VERIFIED
// 1.1.0 FO: 0x0028F570 | RVA: 0x00290170 | VA: 0x00690170 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
uint32_t *copy1Fields_28FEF0(uint32_t *this, uint32_t *a2)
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
// call: __thiscall
//======================================================================
uint32_t *copy1Fields_28FF10(uint32_t *this, uint32_t *a2)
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
// call: __thiscall
//======================================================================
bool iterator_ne_28FF30(uint32_t *this, uint32_t *a2)
{
  return *this != *a2;
}

//======================================================================
// Recursive_Free_Linked_List
// FO: 0x0028F350 | RVA: 0x0028FF50 | VA: 0x0068FF50 | address: VERIFIED
// 1.1.0 FO: 0x0028F5D0 | RVA: 0x002901D0 | VA: 0x006901D0 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: ClearVectorList, Erase_Tree_Node_By_String_Key, Process_Function_2A16B0, ReleaseBlock130
// call: __stdcall
//======================================================================
void Recursive_Free_Linked_List(void **Block)
{
  void **Block2;
  void **i;

  Block2 = Block;
  for ( i = Block; !*((uint8_t *)i + 0x21); Block2 = i )
  {
    Recursive_Free_Linked_List((void **)i[2]);
    i = (void **)*i;
    free(Block2);
  }
}

//======================================================================
// wrap_free_28FFA0
// FO: 0x0028F3A0 | RVA: 0x0028FFA0 | VA: 0x0068FFA0 | address: VERIFIED
// 1.1.0 FO: 0x0028F620 | RVA: 0x00290220 | VA: 0x00690220 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
void wrap_free_28FFA0(void **this)
{
  free(this[1]);
}

//======================================================================
// call_DestroyTreeRecursive_28FFB0
// FO: 0x0028F3B0 | RVA: 0x0028FFB0 | VA: 0x0068FFB0 | address: VERIFIED
// 1.1.0 FO: 0x0028F630 | RVA: 0x00290230 | VA: 0x00690230 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: ClearTreeAndFreeNodes
// call: __stdcall
//======================================================================
void call_DestroyTreeRecursive_28FFB0(void **Block)
{
  void **Block2;
  void **i;

  Block2 = Block;
  for ( i = Block; !*((uint8_t *)i + 0x15); Block2 = i )
  {
    DestroyTreeRecursive((void **)i[2]);
    i = (void **)*i;
    free(Block2);
  }
}

//======================================================================
// STLMapIterator_Erase_helper_290000
// FO: 0x0028F400 | RVA: 0x00290000 | VA: 0x00690000 | address: VERIFIED
// 1.1.0 FO: 0x0028F680 | RVA: 0x00290280 | VA: 0x00690280 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: STLMapIterator_Erase
// call: __thiscall
//======================================================================
uint32_t *STLMapIterator_Erase_helper_290000(uint32_t *this, int a2)
{
  uint32_t *result;
  int v3;
  uint32_t *v4;

  result = *(uint32_t **)(a2 + 8);
  *(uint32_t *)(a2 + 8) = *result;
  if ( !*(uint8_t *)(*result + 0x15) )
    *(uint32_t *)(*result + 4) = a2;
  result[1] = *(uint32_t *)(a2 + 4);
  v3 = this[1];
  if ( a2 == *(uint32_t *)(v3 + 4) )
  {
    *(uint32_t *)(v3 + 4) = result;
    *result = a2;
    *(uint32_t *)(a2 + 4) = result;
  }
  else
  {
    v4 = *(uint32_t **)(a2 + 4);
    if ( a2 == *v4 )
      *v4 = result;
    else
      v4[2] = result;
    *result = a2;
    *(uint32_t *)(a2 + 4) = result;
  }
  return result;
}

//======================================================================
// wrap_free_290070
// FO: 0x0028F470 | RVA: 0x00290070 | VA: 0x00690070 | address: VERIFIED
// 1.1.0 FO: 0x0028F6F0 | RVA: 0x002902F0 | VA: 0x006902F0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
void wrap_free_290070(void **this)
{
  free(*(this + 1));
}

//======================================================================
// call_DestroyTreeRecursive2_290080
// FO: 0x0028F480 | RVA: 0x00290080 | VA: 0x00690080 | address: VERIFIED
// 1.1.0 FO: 0x0028F700 | RVA: 0x00290300 | VA: 0x00690300 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: ClearLinkedList
// call: __stdcall
//======================================================================
void call_DestroyTreeRecursive2_290080(void **Block)
{
  void **Block2;
  void **i;

  Block2 = Block;
  for ( i = Block; !*((uint8_t *)i + 0x21); Block2 = i )
  {
    DestroyTreeRecursive2((void **)i[2]);
    i = (void **)*i;
    free(Block2);
  }
}

//======================================================================
// wrap_free_2900D0
// FO: 0x0028F4D0 | RVA: 0x002900D0 | VA: 0x006900D0 | address: VERIFIED
// 1.1.0 FO: 0x0028F750 | RVA: 0x00290350 | VA: 0x00690350 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
void wrap_free_2900D0(void **this)
{
  free(*(this + 1));
}

//======================================================================
// field_set_0_2900E0
// FO: 0x0028F4E0 | RVA: 0x002900E0 | VA: 0x006900E0 | address: VERIFIED
// 1.1.0 FO: 0x0028F760 | RVA: 0x00290360 | VA: 0x00690360 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
uint32_t *field_set_0_2900E0(uint32_t *this, int a2, int a3)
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
// call: __thiscall
//======================================================================
uint32_t *field_set_0_290100(uint32_t *this, int a2)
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
// call: __thiscall
//======================================================================
uint32_t *call_FindTreeNextNode_290120(uint32_t *this)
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
// call: __thiscall
//======================================================================
uint32_t *copy3Fields_290130(uint32_t *this, uint32_t *a2, uint32_t *a3)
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
// call: __thiscall
//======================================================================
uint32_t *field_set_0_290160(uint32_t *this, int a2, int a3)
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
// call: __thiscall
//======================================================================
uint32_t *call_FindTreeNextIterator_290180(uint32_t *this)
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
// call: __thiscall
//======================================================================
uint32_t *copy4Fields_290190(uint32_t *this, uint32_t *a2, uint32_t *a3)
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
// call: __thiscall
//======================================================================
uint32_t *copy4Fields_2901C0(uint32_t *this, uint32_t *a2, uint32_t *a3)
{
  uint32_t *result;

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
// call: __thiscall
//======================================================================
uint32_t *copy2Fields_2901F0(uint32_t *this, uint32_t *a2, uint32_t *a3)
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
// call: __thiscall
//======================================================================
uint32_t *copy3Fields_290210(uint32_t *this, uint32_t *a2, uint32_t *a3)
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
// call: __thiscall
//======================================================================
uint32_t *tree_buyNode_290240(uint32_t *this, int a2, int a3)
{
  uint32_t *mallocRet;
  uint32_t pExceptionObject[2];

  *(this + 2) = 0;
  mallocRet = malloc(0x28u);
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
  *(uint8_t *)(*(this + 1) + 0x20) = 1;
  *(uint8_t *)(*(this + 1) + 0x21) = 1;
  return this;
}

//======================================================================
// tree_buyNode_2902C0
// FO: 0x0028F6C0 | RVA: 0x002902C0 | VA: 0x006902C0 | address: VERIFIED
// 1.1.0 FO: 0x0028F940 | RVA: 0x00290540 | VA: 0x00690540 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
uint32_t *tree_buyNode_2902C0(uint32_t *this, int a2, int a3)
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
// tree_buyNode_290340
// FO: 0x0028F740 | RVA: 0x00290340 | VA: 0x00690340 | address: VERIFIED
// 1.1.0 FO: 0x0028F9C0 | RVA: 0x002905C0 | VA: 0x006905C0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
uint32_t *tree_buyNode_290340(uint32_t *this, int a2, int a3)
{
  uint32_t *mallocRet;
  uint32_t pExceptionObject[2];

  *(this + 2) = 0;
  mallocRet = malloc(0x28u);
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
  *(uint8_t *)(*(this + 1) + 0x20) = 1;
  *(uint8_t *)(*(this + 1) + 0x21) = 1;
  return this;
}

//======================================================================
// R_EraseTreeNode
// FO: 0x0028F7C0 | RVA: 0x002903C0 | VA: 0x006903C0 | address: VERIFIED
// 1.1.0 FO: 0x0028FA40 | RVA: 0x00290640 | VA: 0x00690640 | code: same
// called by: BalancedTree_EraseRange
// call: __thiscall
//======================================================================
int *R_EraseTreeNode(uint32_t *this, int *a2, int a3)
{
  int *v3;
  int v4;
  int v5;
  int v6;
  uint32_t *v7;
  int v8;
  uint32_t *TreeMinNode;
  int v10;
  int v11;
  int *v12;
  char v13;
  uint32_t *i;
  uint8_t *v15;
  int v16;
  uint8_t *Block;

  v3 = (int *)a3;
  if ( *(uint8_t *)(a3 + 0x21) )
    std::_Xout_of_range("invalid map/set<T> iterator");
  Block = (uint8_t *)a3;
  FindTreeNextIterator(&a3);
  if ( *(uint8_t *)(*v3 + 0x21) )
  {
    v4 = v3[2];
LABEL_8:
    v6 = v3[1];
    if ( !*(uint8_t *)(v4 + 0x21) )
      *(uint32_t *)(v4 + 4) = v6;
    v7 = this;
    v8 = *(this + 1);
    if ( *(int **)(v8 + 4) == v3 )
    {
      *(uint32_t *)(v8 + 4) = v4;
    }
    else if ( *(int **)v6 == v3 )
    {
      *(uint32_t *)v6 = v4;
    }
    else
    {
      *(uint32_t *)(v6 + 8) = v4;
    }
    if ( *(int **)*(this + 1) == v3 )
    {
      if ( *(uint8_t *)(v4 + 0x21) )
      {
        TreeMinNode = (uint32_t *)v6;
      }
      else
      {
        TreeMinNode = FindTreeMinNode((uint32_t *)v4);
        v7 = this;
      }
      *(uint32_t *)v7[1] = TreeMinNode;
    }
    v10 = v7[1];
    if ( *(int **)(v10 + 8) == v3 )
    {
      if ( *(uint8_t *)(v4 + 0x21) )
        *(uint32_t *)(v10 + 8) = v6;
      else
        *(uint32_t *)(v10 + 8) = Vector_Operations_28EB00(v4);
    }
    goto LABEL_35;
  }
  if ( *(uint8_t *)(v3[2] + 0x21) )
  {
    v4 = *v3;
    goto LABEL_8;
  }
  v5 = a3;
  v4 = *(uint32_t *)(a3 + 8);
  if ( (int *)a3 == v3 )
    goto LABEL_8;
  *(uint32_t *)(*v3 + 4) = a3;
  *(uint32_t *)v5 = *v3;
  if ( v5 == v3[2] )
  {
    v6 = v5;
  }
  else
  {
    v6 = *(uint32_t *)(v5 + 4);
    if ( !*(uint8_t *)(v4 + 0x21) )
      *(uint32_t *)(v4 + 4) = v6;
    *(uint32_t *)v6 = v4;
    *(uint32_t *)(v5 + 8) = v3[2];
    *(uint32_t *)(v3[2] + 4) = v5;
  }
  v11 = *(this + 1);
  if ( *(int **)(v11 + 4) == v3 )
  {
    *(uint32_t *)(v11 + 4) = v5;
  }
  else
  {
    v12 = (int *)v3[1];
    if ( (int *)*v12 == v3 )
      *v12 = v5;
    else
      v12[2] = v5;
  }
  *(uint32_t *)(v5 + 4) = v3[1];
  v13 = *(uint8_t *)(v5 + 0x20);
  *(uint8_t *)(v5 + 0x20) = *((uint8_t *)v3 + 0x20);
  *((uint8_t *)v3 + 0x20) = v13;
LABEL_35:
  if ( Block[0x20] == 1 )
  {
    for ( i = this; v4 != *(uint32_t *)(i[1] + 4); v6 = *(uint32_t *)(v6 + 4) )
    {
      if ( *(uint8_t *)(v4 + 0x20) != 1 )
        break;
      v15 = *(uint8_t **)v6;
      if ( v4 == *(uint32_t *)v6 )
      {
        v15 = *(uint8_t **)(v6 + 8);
        if ( !v15[0x20] )
        {
          v15[0x20] = 1;
          *(uint8_t *)(v6 + 0x20) = 0;
          std::_Tree<std::_Tmap_traits<Room2 *,std::set<std::pair<int,int>>,std::less<Room2 *>,std::allocator<std::pair<Room2 * const,std::set<std::pair<int,int>>>>,0>>::_Lrotate(
            i,
            v6);
          v15 = *(uint8_t **)(v6 + 8);
          i = this;
        }
        if ( v15[0x21] )
          goto LABEL_53;
        if ( *(uint8_t *)(*(uint32_t *)v15 + 0x20) != 1 || *(uint8_t *)(*((uint32_t *)v15 + 2) + 0x20) != 1 )
        {
          if ( *(uint8_t *)(*((uint32_t *)v15 + 2) + 0x20) == 1 )
          {
            *(uint8_t *)(*(uint32_t *)v15 + 0x20) = 1;
            v15[0x20] = 0;
            std::_Tree<std::_Tmap_traits<Room2 *,std::set<std::pair<int,int>>,std::less<Room2 *>,std::allocator<std::pair<Room2 * const,std::set<std::pair<int,int>>>>,0>>::_Rrotate(
              i,
              v15);
            v15 = *(uint8_t **)(v6 + 8);
            i = this;
          }
          v15[0x20] = *(uint8_t *)(v6 + 0x20);
          *(uint8_t *)(v6 + 0x20) = 1;
          *(uint8_t *)(*((uint32_t *)v15 + 2) + 0x20) = 1;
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
          *(uint8_t *)(v6 + 0x20) = 0;
          std::_Tree<std::_Tmap_traits<Room2 *,std::set<std::pair<int,int>>,std::less<Room2 *>,std::allocator<std::pair<Room2 * const,std::set<std::pair<int,int>>>>,0>>::_Rrotate(
            i,
            (uint32_t *)v6);
          v15 = *(uint8_t **)v6;
          i = this;
        }
        if ( v15[0x21] )
          goto LABEL_53;
        if ( *(uint8_t *)(*((uint32_t *)v15 + 2) + 0x20) != 1 || *(uint8_t *)(*(uint32_t *)v15 + 0x20) != 1 )
        {
          if ( *(uint8_t *)(*(uint32_t *)v15 + 0x20) == 1 )
          {
            *(uint8_t *)(*((uint32_t *)v15 + 2) + 0x20) = 1;
            v15[0x20] = 0;
            std::_Tree<std::_Tmap_traits<Room2 *,std::set<std::pair<int,int>>,std::less<Room2 *>,std::allocator<std::pair<Room2 * const,std::set<std::pair<int,int>>>>,0>>::_Lrotate(
              i,
              (int)v15);
            v15 = *(uint8_t **)v6;
            i = this;
          }
          v15[0x20] = *(uint8_t *)(v6 + 0x20);
          *(uint8_t *)(v6 + 0x20) = 1;
          *(uint8_t *)(*(uint32_t *)v15 + 0x20) = 1;
          std::_Tree<std::_Tmap_traits<Room2 *,std::set<std::pair<int,int>>,std::less<Room2 *>,std::allocator<std::pair<Room2 * const,std::set<std::pair<int,int>>>>,0>>::_Rrotate(
            i,
            (uint32_t *)v6);
          break;
        }
      }
      v15[0x20] = 0;
LABEL_53:
      v4 = v6;
    }
    *(uint8_t *)(v4 + 0x20) = 1;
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
// call: __thiscall
//======================================================================
int *EraseRedBlackTreeNode(uint32_t *this, int *a2, int a3)
{
  int *v3;
  int v4;
  int v5;
  int pNode;
  uint32_t *v7;
  int v8;
  uint32_t *v9;
  int v10;
  int v11;
  int *v12;
  char v13;
  uint32_t *i;
  uint8_t *pNode2;
  int v16;
  int *result;
  uint8_t *Block;

  v3 = (int *)a3;
  if ( *(uint8_t *)(a3 + 0x21) )
    std::_Xout_of_range("invalid map/set<T> iterator");
  Block = (uint8_t *)a3;
  FindTreeNextNode(&a3);
  if ( *(uint8_t *)(*v3 + 0x21) )
  {
    v4 = v3[2];
LABEL_8:
    pNode = v3[1];
    if ( !*(uint8_t *)(v4 + 0x21) )
      *(uint32_t *)(v4 + 4) = pNode;
    v7 = this;
    v8 = this[1];
    if ( *(int **)(v8 + 4) == v3 )
    {
      *(uint32_t *)(v8 + 4) = v4;
    }
    else if ( *(int **)pNode == v3 )
    {
      *(uint32_t *)pNode = v4;
    }
    else
    {
      *(uint32_t *)(pNode + 8) = v4;
    }
    if ( *(int **)this[1] == v3 )
    {
      if ( *(uint8_t *)(v4 + 0x21) )
      {
        v9 = (uint32_t *)pNode;
      }
      else
      {
        v9 = FindTreeLeftmostNode((uint32_t *)v4);
        v7 = this;
      }
      *(uint32_t *)v7[1] = v9;
    }
    v10 = v7[1];
    if ( *(int **)(v10 + 8) == v3 )
    {
      if ( *(uint8_t *)(v4 + 0x21) )
        *(uint32_t *)(v10 + 8) = pNode;
      else
        *(uint32_t *)(v10 + 8) = FindRightmostNode(v4);
    }
    goto LABEL_35;
  }
  if ( *(uint8_t *)(v3[2] + 0x21) )
  {
    v4 = *v3;
    goto LABEL_8;
  }
  v5 = a3;
  v4 = *(uint32_t *)(a3 + 8);
  if ( (int *)a3 == v3 )
    goto LABEL_8;
  *(uint32_t *)(*v3 + 4) = a3;
  *(uint32_t *)v5 = *v3;
  if ( v5 == v3[2] )
  {
    pNode = v5;
  }
  else
  {
    pNode = *(uint32_t *)(v5 + 4);
    if ( !*(uint8_t *)(v4 + 0x21) )
      *(uint32_t *)(v4 + 4) = pNode;
    *(uint32_t *)pNode = v4;
    *(uint32_t *)(v5 + 8) = v3[2];
    *(uint32_t *)(v3[2] + 4) = v5;
  }
  v11 = this[1];
  if ( *(int **)(v11 + 4) == v3 )
  {
    *(uint32_t *)(v11 + 4) = v5;
  }
  else
  {
    v12 = (int *)v3[1];
    if ( (int *)*v12 == v3 )
      *v12 = v5;
    else
      v12[2] = v5;
  }
  *(uint32_t *)(v5 + 4) = v3[1];
  v13 = *(uint8_t *)(v5 + 0x20);
  *(uint8_t *)(v5 + 0x20) = *((uint8_t *)v3 + 0x20);
  *((uint8_t *)v3 + 0x20) = v13;
LABEL_35:
  if ( Block[0x20] == 1 )
  {
    for ( i = this; v4 != *(uint32_t *)(i[1] + 4); pNode = *(uint32_t *)(pNode + 4) )
    {
      if ( *(uint8_t *)(v4 + 0x20) != 1 )
        break;
      pNode2 = *(uint8_t **)pNode;
      if ( v4 == *(uint32_t *)pNode )
      {
        pNode2 = *(uint8_t **)(pNode + 8);
        if ( !pNode2[0x20] )
        {
          pNode2[0x20] = 1;
          *(uint8_t *)(pNode + 0x20) = 0;
          RotateTreeLeft(i, pNode);
          pNode2 = *(uint8_t **)(pNode + 8);
          i = this;
        }
        if ( pNode2[0x21] )
          goto LABEL_53;
        if ( *(uint8_t *)(*(uint32_t *)pNode2 + 0x20) != 1 || *(uint8_t *)(*((uint32_t *)pNode2 + 2) + 0x20) != 1 )
        {
          if ( *(uint8_t *)(*((uint32_t *)pNode2 + 2) + 0x20) == 1 )
          {
            *(uint8_t *)(*(uint32_t *)pNode2 + 0x20) = 1;
            pNode2[0x20] = 0;
            BinaryTree_Extract(i, pNode2);
            pNode2 = *(uint8_t **)(pNode + 8);
            i = this;
          }
          pNode2[0x20] = *(uint8_t *)(pNode + 0x20);
          *(uint8_t *)(pNode + 0x20) = 1;
          *(uint8_t *)(*((uint32_t *)pNode2 + 2) + 0x20) = 1;
          RotateTreeLeft(i, pNode);
          break;
        }
      }
      else
      {
        if ( !pNode2[0x20] )
        {
          pNode2[0x20] = 1;
          *(uint8_t *)(pNode + 0x20) = 0;
          BinaryTree_Extract(i, (uint32_t *)pNode);
          pNode2 = *(uint8_t **)pNode;
          i = this;
        }
        if ( pNode2[0x21] )
          goto LABEL_53;
        if ( *(uint8_t *)(*((uint32_t *)pNode2 + 2) + 0x20) != 1 || *(uint8_t *)(*(uint32_t *)pNode2 + 0x20) != 1 )
        {
          if ( *(uint8_t *)(*(uint32_t *)pNode2 + 0x20) == 1 )
          {
            *(uint8_t *)(*((uint32_t *)pNode2 + 2) + 0x20) = 1;
            pNode2[0x20] = 0;
            RotateTreeLeft(i, (int)pNode2);
            pNode2 = *(uint8_t **)pNode;
            i = this;
          }
          pNode2[0x20] = *(uint8_t *)(pNode + 0x20);
          *(uint8_t *)(pNode + 0x20) = 1;
          *(uint8_t *)(*(uint32_t *)pNode2 + 0x20) = 1;
          BinaryTree_Extract(i, (uint32_t *)pNode);
          break;
        }
      }
      pNode2[0x20] = 0;
LABEL_53:
      v4 = pNode;
    }
    *(uint8_t *)(v4 + 0x20) = 1;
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
// call: __thiscall
//======================================================================
uint32_t *call_FindTreeNextNode_290980(uint32_t *this, uint32_t *a2, int a3)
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
// call: __thiscall
//======================================================================
uint32_t *call_FindTreeNextIterator_2909A0(uint32_t *this, uint32_t *a2, int a3)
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
// call: __thiscall
//======================================================================
uint32_t *Memory_Manager_290C40(uint32_t *this, uint32_t *a2, char a3, uint32_t *a4, void *Block)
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
  uint32_t *result;

  v5 = this[2];
  if ( v5 >= 0x7FFFFFE )
  {
    free(Block);
    std::_Xlength_error("map/set<T> too long");
  }
  this[2] = v5 + 1;
  Block2 = Block;
  *((uint32_t *)Block + 1) = a4;
  v7 = (uint32_t *)this[1];
  if ( a4 == v7 )
  {
    v7[1] = Block;
    *(uint32_t *)this[1] = Block;
    *(uint32_t *)(this[1] + 8) = Block;
  }
  else if ( a3 )
  {
    *a4 = Block;
    v8 = (uint32_t *)this[1];
    if ( a4 == (uint32_t *)*v8 )
      *v8 = Block;
  }
  else
  {
    a4[2] = Block;
    v9 = this[1];
    if ( a4 == *(uint32_t **)(v9 + 8) )
      *(uint32_t *)(v9 + 8) = Block;
  }
  v10 = Block;
  if ( !*(uint8_t *)(*((uint32_t *)Block + 1) + 0x20) )
  {
    do
    {
      v11 = v10[1];
      v12 = *(int **)(v11 + 4);
      if ( v11 == *v12 )
      {
        v13 = v12[2];
        if ( *(uint8_t *)(v13 + 0x20) )
        {
          if ( v10 == *(uint32_t **)(v11 + 8) )
          {
            v10 = (uint32_t *)v10[1];
            v14 = *(uint32_t **)(v11 + 8);
            v10[2] = *v14;
            if ( !*(uint8_t *)(*v14 + 0x21) )
              *(uint32_t *)(*v14 + 4) = v10;
            v14[1] = v10[1];
            v15 = this[1];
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
          *(uint8_t *)(v10[1] + 0x20) = 1;
          *(uint8_t *)(*(uint32_t *)(v10[1] + 4) + 0x20) = 0;
          v17 = *(uint32_t **)(v10[1] + 4);
          v18 = (uint32_t *)*v17;
          *v17 = *(uint32_t *)(*v17 + 8);
          v19 = v18[2];
          if ( !*(uint8_t *)(v19 + 0x21) )
            *(uint32_t *)(v19 + 4) = v17;
          v18[1] = v17[1];
          v20 = this[1];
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
        *(uint8_t *)(v11 + 0x20) = 1;
        *(uint8_t *)(v13 + 0x20) = 1;
        *(uint8_t *)(*(uint32_t *)(v10[1] + 4) + 0x20) = 0;
        v10 = *(uint32_t **)(v10[1] + 4);
      }
      else
      {
        v22 = *v12;
        if ( *(uint8_t *)(v22 + 0x20) )
        {
          if ( v10 == *(uint32_t **)v11 )
          {
            v10 = (uint32_t *)v10[1];
            v23 = *(uint32_t **)v11;
            *v10 = v23[2];
            v24 = v23[2];
            if ( !*(uint8_t *)(v24 + 0x21) )
              *(uint32_t *)(v24 + 4) = v10;
            v23[1] = v10[1];
            v25 = this[1];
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
          *(uint8_t *)(v10[1] + 0x20) = 1;
          *(uint8_t *)(*(uint32_t *)(v10[1] + 4) + 0x20) = 0;
          v17 = *(uint32_t **)(v10[1] + 4);
          v18 = (uint32_t *)v17[2];
          v17[2] = *v18;
          if ( !*(uint8_t *)(*v18 + 0x21) )
            *(uint32_t *)(*v18 + 4) = v17;
          v18[1] = v17[1];
          v27 = this[1];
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
        *(uint8_t *)(v11 + 0x20) = 1;
        *(uint8_t *)(v22 + 0x20) = 1;
        *(uint8_t *)(*(uint32_t *)(v10[1] + 4) + 0x20) = 0;
        v10 = *(uint32_t **)(v10[1] + 4);
      }
    }
    while ( !*(uint8_t *)(v10[1] + 0x20) );
  }
  v29 = *(uint32_t *)(this[1] + 4);
  result = a2;
  *a2 = Block2;
  *(uint8_t *)(v29 + 0x20) = 1;
  return result;
}

//======================================================================
// RBTree_InsertNode
// FO: 0x00290070 | RVA: 0x00290C70 | VA: 0x00690C70 | address: VERIFIED
// 1.1.0 FO: 0x002902F0 | RVA: 0x00290EF0 | VA: 0x00690EF0 | code: same
// called by: std::_Tree::_Insert, std::_Tree::_Linsert
// call: __thiscall
//======================================================================
uint32_t *RBTree_InsertNode(uint32_t *pTree, uint32_t *a2, char a3, uint32_t *a4, void *pNewNode)
{
  uint32_t v5;
  void *pNewNode2;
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
  uint32_t *result;

  v5 = pTree[2];
  if ( v5 >= 0xFFFFFFE )
  {
    free(pNewNode);
    std::_Xlength_error("map/set<T> too long");
  }
  pTree[2] = v5 + 1;
  pNewNode2 = pNewNode;
  *((uint32_t *)pNewNode + 1) = a4;
  v7 = (uint32_t *)pTree[1];
  if ( a4 == v7 )
  {
    v7[1] = pNewNode;
    *(uint32_t *)pTree[1] = pNewNode;
    *(uint32_t *)(pTree[1] + 8) = pNewNode;
  }
  else if ( a3 )
  {
    *a4 = pNewNode;
    v8 = (uint32_t *)pTree[1];
    if ( a4 == (uint32_t *)*v8 )
      *v8 = pNewNode;
  }
  else
  {
    a4[2] = pNewNode;
    v9 = pTree[1];
    if ( a4 == *(uint32_t **)(v9 + 8) )
      *(uint32_t *)(v9 + 8) = pNewNode;
  }
  v10 = pNewNode;
  if ( !*(uint8_t *)(*((uint32_t *)pNewNode + 1) + 0x14) )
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
            v15 = pTree[1];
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
          v20 = pTree[1];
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
          pNewNode2 = pNewNode;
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
            v25 = pTree[1];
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
          v27 = pTree[1];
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
  v29 = *(uint32_t *)(pTree[1] + 4);
  result = a2;
  *a2 = pNewNode2;
  *(uint8_t *)(v29 + 0x14) = 1;
  return result;
}

//======================================================================
// InsertRedBlackTreeNode
// FO: 0x00290320 | RVA: 0x00290F20 | VA: 0x00690F20 | address: VERIFIED
// 1.1.0 FO: 0x002905A0 | RVA: 0x002911A0 | VA: 0x006911A0 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: R_FindRoomTreePosition, RoomMapInsertOrFind
// call: __thiscall
//======================================================================
uint32_t *InsertRedBlackTreeNode(uint32_t *this, uint32_t *a2, char a3, uint32_t *a4, void *Block)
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
  uint32_t *result;

  v5 = this[2];
  if ( v5 >= 0x7FFFFFE )
  {
    free(Block);
    std::_Xlength_error("map/set<T> too long");
  }
  this[2] = v5 + 1;
  Block2 = Block;
  *((uint32_t *)Block + 1) = a4;
  v7 = (uint32_t *)this[1];
  if ( a4 == v7 )
  {
    v7[1] = Block;
    *(uint32_t *)this[1] = Block;
    *(uint32_t *)(this[1] + 8) = Block;
  }
  else if ( a3 )
  {
    *a4 = Block;
    v8 = (uint32_t *)this[1];
    if ( a4 == (uint32_t *)*v8 )
      *v8 = Block;
  }
  else
  {
    a4[2] = Block;
    v9 = this[1];
    if ( a4 == *(uint32_t **)(v9 + 8) )
      *(uint32_t *)(v9 + 8) = Block;
  }
  v10 = Block;
  if ( !*(uint8_t *)(*((uint32_t *)Block + 1) + 0x20) )
  {
    do
    {
      v11 = v10[1];
      v12 = *(int **)(v11 + 4);
      if ( v11 == *v12 )
      {
        v13 = v12[2];
        if ( *(uint8_t *)(v13 + 0x20) )
        {
          if ( v10 == *(uint32_t **)(v11 + 8) )
          {
            v10 = (uint32_t *)v10[1];
            v14 = *(uint32_t **)(v11 + 8);
            v10[2] = *v14;
            if ( !*(uint8_t *)(*v14 + 0x21) )
              *(uint32_t *)(*v14 + 4) = v10;
            v14[1] = v10[1];
            v15 = this[1];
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
          *(uint8_t *)(v10[1] + 0x20) = 1;
          *(uint8_t *)(*(uint32_t *)(v10[1] + 4) + 0x20) = 0;
          v17 = *(uint32_t **)(v10[1] + 4);
          v18 = (uint32_t *)*v17;
          *v17 = *(uint32_t *)(*v17 + 8);
          v19 = v18[2];
          if ( !*(uint8_t *)(v19 + 0x21) )
            *(uint32_t *)(v19 + 4) = v17;
          v18[1] = v17[1];
          v20 = this[1];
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
        *(uint8_t *)(v11 + 0x20) = 1;
        *(uint8_t *)(v13 + 0x20) = 1;
        *(uint8_t *)(*(uint32_t *)(v10[1] + 4) + 0x20) = 0;
        v10 = *(uint32_t **)(v10[1] + 4);
      }
      else
      {
        v22 = *v12;
        if ( *(uint8_t *)(v22 + 0x20) )
        {
          if ( v10 == *(uint32_t **)v11 )
          {
            v10 = (uint32_t *)v10[1];
            v23 = *(uint32_t **)v11;
            *v10 = v23[2];
            v24 = v23[2];
            if ( !*(uint8_t *)(v24 + 0x21) )
              *(uint32_t *)(v24 + 4) = v10;
            v23[1] = v10[1];
            v25 = this[1];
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
          *(uint8_t *)(v10[1] + 0x20) = 1;
          *(uint8_t *)(*(uint32_t *)(v10[1] + 4) + 0x20) = 0;
          v17 = *(uint32_t **)(v10[1] + 4);
          v18 = (uint32_t *)v17[2];
          v17[2] = *v18;
          if ( !*(uint8_t *)(*v18 + 0x21) )
            *(uint32_t *)(*v18 + 4) = v17;
          v18[1] = v17[1];
          v27 = this[1];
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
        *(uint8_t *)(v11 + 0x20) = 1;
        *(uint8_t *)(v22 + 0x20) = 1;
        *(uint8_t *)(*(uint32_t *)(v10[1] + 4) + 0x20) = 0;
        v10 = *(uint32_t **)(v10[1] + 4);
      }
    }
    while ( !*(uint8_t *)(v10[1] + 0x20) );
  }
  v29 = *(uint32_t *)(this[1] + 4);
  result = a2;
  *a2 = Block2;
  *(uint8_t *)(v29 + 0x20) = 1;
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
// call: __thiscall
//======================================================================
uint8_t *copy2Fields_2911F0(uint8_t *this, uint32_t *a2, uint8_t *a3)
{
  *(uint32_t *)this = *a2;
  *(this + 4) = *a3;
  return this;
}

//======================================================================
// copy2Fields_291210
// FO: 0x00290610 | RVA: 0x00291210 | VA: 0x00691210 | address: VERIFIED
// 1.1.0 FO: 0x00290890 | RVA: 0x00291490 | VA: 0x00691490 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
uint8_t *copy2Fields_291210(uint8_t *this, uint32_t *a2, uint8_t *a3)
{
  *(uint32_t *)this = *a2;
  *(this + 4) = *a3;
  return this;
}

//======================================================================
// copy4Fields_291230
// FO: 0x00290630 | RVA: 0x00291230 | VA: 0x00691230 | address: VERIFIED
// 1.1.0 FO: 0x002908B0 | RVA: 0x002914B0 | VA: 0x006914B0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __stdcall
//======================================================================
uint32_t *copy4Fields_291230(uint32_t *a1, uint32_t *a2)
{
  uint32_t *result;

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
uint32_t *sub_291260(int a1, uint32_t *a2, uint32_t *a3)
{
  int v3;
  int v4;
  int v5;
  uint32_t *result;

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
uint32_t *copy4Fields_2912A0(int a1, uint32_t *a2, uint32_t *a3)
{
  uint32_t *result;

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
// call: __stdcall
//======================================================================
uint32_t *copy3Fields_291300(uint32_t *a1, uint32_t *a2)
{
  uint32_t *result;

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
// call: __thiscall
//======================================================================
uint32_t *sub_291330(uint32_t **this, uint32_t *a2)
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
// call: __thiscall
//======================================================================
uint32_t *sub_291350(uint32_t *this, uint32_t *a2)
{
  uint32_t *result;

  result = a2;
  *a2 = this[1];
  return result;
}

//======================================================================
// ClearVectorList
// FO: 0x00290770 | RVA: 0x00291370 | VA: 0x00691370 | address: VERIFIED
// 1.1.0 FO: 0x002909F0 | RVA: 0x002915F0 | VA: 0x006915F0 | code: same
// called by: BalancedTree_EraseRange, ConfigInputINIRead, ConfigUsrInputINIRead, Erase_Tree_Node_By_String_Key, InitializeCollectionManager, ProcessStringKeyData, Process_Function_2A16B0, ReleaseBlock130
// call: __thiscall
//======================================================================
int ClearVectorList(uint32_t *this)
{
  uint32_t *Block2;
  uint32_t *i;
  int result;

  Block2 = *(uint32_t **)(*(this + 1) + 4);
  for ( i = Block2; !*((uint8_t *)i + 0x21); Block2 = i )
  {
    Recursive_Free_Linked_List((void **)i[2]);
    i = (uint32_t *)*i;
    free(Block2);
  }
  *(uint32_t *)(*(this + 1) + 4) = *(this + 1);
  *(uint32_t *)*(this + 1) = *(this + 1);
  result = *(this + 1);
  *(uint32_t *)(result + 8) = result;
  *(this + 2) = 0;
  return result;
}

//======================================================================
// sub_2913D0
// FO: 0x002907D0 | RVA: 0x002913D0 | VA: 0x006913D0 | address: VERIFIED
// 1.1.0 FO: 0x00290A50 | RVA: 0x00291650 | VA: 0x00691650 | code: same
// name: UNKNOWN
// called by: nobody found
// call: __thiscall
//======================================================================
uint32_t *sub_2913D0(uint32_t **this, uint32_t *a2)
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
// call: __thiscall
//======================================================================
uint32_t *copy1Fields_2913F0(uint32_t *this, uint32_t *a2)
{
  *a2 = *(this + 1);
  return a2;
}

//======================================================================
// STLMapIterator_Erase
// FO: 0x00290810 | RVA: 0x00291410 | VA: 0x00691410 | address: VERIFIED
// 1.1.0 FO: 0x00290A90 | RVA: 0x00291690 | VA: 0x00691690 | code: same
// called by: EraseTreeNodeRange, Erase_Tree_Node_By_String_Key, ReleaseBlock130
// call: __thiscall
//======================================================================
int *STLMapIterator_Erase(uint32_t *pMapContainer, int *a2, int a3)
{
  int *pIterator;
  int pSuccessor;
  int v5;
  int v6;
  uint32_t *pMapContainer2;
  int v8;
  uint32_t *v9;
  int v10;
  int v11;
  int *v12;
  char v13;
  uint32_t *i;
  uint8_t *v15;
  int v16;
  int *result;
  uint8_t *Block;

  pIterator = (int *)a3;
  if ( *(uint8_t *)(a3 + 0x15) )
    std::_Xout_of_range("invalid map/set<T> iterator");
  Block = (uint8_t *)a3;
  TreeIteratorNext(&a3);
  if ( *(uint8_t *)(*pIterator + 0x15) )
  {
    pSuccessor = pIterator[2];
LABEL_8:
    v6 = pIterator[1];
    if ( !*(uint8_t *)(pSuccessor + 0x15) )
      *(uint32_t *)(pSuccessor + 4) = v6;
    pMapContainer2 = pMapContainer;
    v8 = pMapContainer[1];
    if ( *(int **)(v8 + 4) == pIterator )
    {
      *(uint32_t *)(v8 + 4) = pSuccessor;
    }
    else if ( *(int **)v6 == pIterator )
    {
      *(uint32_t *)v6 = pSuccessor;
    }
    else
    {
      *(uint32_t *)(v6 + 8) = pSuccessor;
    }
    if ( *(int **)pMapContainer[1] == pIterator )
    {
      if ( *(uint8_t *)(pSuccessor + 0x15) )
      {
        v9 = (uint32_t *)v6;
      }
      else
      {
        v9 = FindTreeNodeNext((uint32_t *)pSuccessor);
        pMapContainer2 = pMapContainer;
      }
      *(uint32_t *)pMapContainer2[1] = v9;
    }
    v10 = pMapContainer2[1];
    if ( *(int **)(v10 + 8) == pIterator )
    {
      if ( *(uint8_t *)(pSuccessor + 0x15) )
        *(uint32_t *)(v10 + 8) = v6;
      else
        *(uint32_t *)(v10 + 8) = FindTreeMaxNode(pSuccessor);
    }
    goto LABEL_35;
  }
  if ( *(uint8_t *)(pIterator[2] + 0x15) )
  {
    pSuccessor = *pIterator;
    goto LABEL_8;
  }
  v5 = a3;
  pSuccessor = *(uint32_t *)(a3 + 8);
  if ( (int *)a3 == pIterator )
    goto LABEL_8;
  *(uint32_t *)(*pIterator + 4) = a3;
  *(uint32_t *)v5 = *pIterator;
  if ( v5 == pIterator[2] )
  {
    v6 = v5;
  }
  else
  {
    v6 = *(uint32_t *)(v5 + 4);
    if ( !*(uint8_t *)(pSuccessor + 0x15) )
      *(uint32_t *)(pSuccessor + 4) = v6;
    *(uint32_t *)v6 = pSuccessor;
    *(uint32_t *)(v5 + 8) = pIterator[2];
    *(uint32_t *)(pIterator[2] + 4) = v5;
  }
  v11 = pMapContainer[1];
  if ( *(int **)(v11 + 4) == pIterator )
  {
    *(uint32_t *)(v11 + 4) = v5;
  }
  else
  {
    v12 = (int *)pIterator[1];
    if ( (int *)*v12 == pIterator )
      *v12 = v5;
    else
      v12[2] = v5;
  }
  *(uint32_t *)(v5 + 4) = pIterator[1];
  v13 = *(uint8_t *)(v5 + 0x14);
  *(uint8_t *)(v5 + 0x14) = *((uint8_t *)pIterator + 0x14);
  *((uint8_t *)pIterator + 0x14) = v13;
LABEL_35:
  if ( Block[0x14] == 1 )
  {
    for ( i = pMapContainer; pSuccessor != *(uint32_t *)(i[1] + 4); v6 = *(uint32_t *)(v6 + 4) )
    {
      if ( *(uint8_t *)(pSuccessor + 0x14) != 1 )
        break;
      v15 = *(uint8_t **)v6;
      if ( pSuccessor == *(uint32_t *)v6 )
      {
        v15 = *(uint8_t **)(v6 + 8);
        if ( !v15[0x14] )
        {
          v15[0x14] = 1;
          *(uint8_t *)(v6 + 0x14) = 0;
          InsertTreeNodeAfter(i, v6);
          v15 = *(uint8_t **)(v6 + 8);
          i = pMapContainer;
        }
        if ( v15[0x15] )
          goto LABEL_53;
        if ( *(uint8_t *)(*(uint32_t *)v15 + 0x14) != 1 || *(uint8_t *)(*((uint32_t *)v15 + 2) + 0x14) != 1 )
        {
          if ( *(uint8_t *)(*((uint32_t *)v15 + 2) + 0x14) == 1 )
          {
            *(uint8_t *)(*(uint32_t *)v15 + 0x14) = 1;
            v15[0x14] = 0;
            Container_Manager_28F630(i, v15);
            v15 = *(uint8_t **)(v6 + 8);
            i = pMapContainer;
          }
          v15[0x14] = *(uint8_t *)(v6 + 0x14);
          *(uint8_t *)(v6 + 0x14) = 1;
          *(uint8_t *)(*((uint32_t *)v15 + 2) + 0x14) = 1;
          InsertTreeNodeAfter(i, v6);
          break;
        }
      }
      else
      {
        if ( !v15[0x14] )
        {
          v15[0x14] = 1;
          *(uint8_t *)(v6 + 0x14) = 0;
          Container_Manager_28F630(i, (uint32_t *)v6);
          v15 = *(uint8_t **)v6;
          i = pMapContainer;
        }
        if ( v15[0x15] )
          goto LABEL_53;
        if ( *(uint8_t *)(*((uint32_t *)v15 + 2) + 0x14) != 1 || *(uint8_t *)(*(uint32_t *)v15 + 0x14) != 1 )
        {
          if ( *(uint8_t *)(*(uint32_t *)v15 + 0x14) == 1 )
          {
            *(uint8_t *)(*((uint32_t *)v15 + 2) + 0x14) = 1;
            v15[0x14] = 0;
            InsertTreeNodeAfter(i, (int)v15);
            v15 = *(uint8_t **)v6;
            i = pMapContainer;
          }
          v15[0x14] = *(uint8_t *)(v6 + 0x14);
          *(uint8_t *)(v6 + 0x14) = 1;
          *(uint8_t *)(*(uint32_t *)v15 + 0x14) = 1;
          Container_Manager_28F630(i, (uint32_t *)v6);
          break;
        }
      }
      v15[0x14] = 0;
LABEL_53:
      pSuccessor = v6;
    }
    *(uint8_t *)(pSuccessor + 0x14) = 1;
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
// call: __thiscall
//======================================================================
int ClearTreeAndFreeNodes(uint32_t *this)
{
  uint32_t *Block2;
  uint32_t *i;
  int result;

  Block2 = *(uint32_t **)(this[1] + 4);
  for ( i = Block2; !*((uint8_t *)i + 0x15); Block2 = i )
  {
    DestroyTreeRecursive((void **)i[2]);
    i = (uint32_t *)*i;
    free(Block2);
  }
  *(uint32_t *)(this[1] + 4) = this[1];
  *(uint32_t *)this[1] = this[1];
  result = this[1];
  *(uint32_t *)(result + 8) = result;
  this[2] = 0;
  return result;
}

//======================================================================
// sub_291750
// FO: 0x00290B50 | RVA: 0x00291750 | VA: 0x00691750 | address: VERIFIED
// 1.1.0 FO: 0x00290DD0 | RVA: 0x002919D0 | VA: 0x006919D0 | code: same
// name: UNKNOWN
// called by: nobody found
// call: __thiscall
//======================================================================
uint32_t *sub_291750(uint32_t **this, uint32_t *a2)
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
// call: __thiscall
//======================================================================
uint32_t *copy1Fields_291770(uint32_t *this, uint32_t *a2)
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
// call: __thiscall
//======================================================================
int ClearLinkedList(uint32_t *this)
{
  uint32_t *Block2;
  uint32_t *i;
  int result;

  Block2 = *(uint32_t **)(this[1] + 4);
  for ( i = Block2; !*((uint8_t *)i + 0x21); Block2 = i )
  {
    DestroyTreeRecursive2((void **)i[2]);
    i = (uint32_t *)*i;
    free(Block2);
  }
  *(uint32_t *)(this[1] + 4) = this[1];
  *(uint32_t *)this[1] = this[1];
  result = this[1];
  *(uint32_t *)(result + 8) = result;
  this[2] = 0;
  return result;
}

//======================================================================
// call_FindTreeNextNode_2917F0
// FO: 0x00290BF0 | RVA: 0x002917F0 | VA: 0x006917F0 | address: VERIFIED
// 1.1.0 FO: 0x00290E70 | RVA: 0x00291A70 | VA: 0x00691A70 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
uint32_t *call_FindTreeNextNode_2917F0(uint32_t *this)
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
// call: __thiscall
//======================================================================
uint32_t *call_FindTreeNextIterator_291800(uint32_t *this)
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
// call: __thiscall
//======================================================================
uint32_t *tree_buyNode_291810(uint32_t *this, int a2, int a3)
{
  uint32_t *mallocRet;
  uint32_t pExceptionObject[2];

  *(this + 2) = 0;
  mallocRet = malloc(0x28u);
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
  *(uint8_t *)(*(this + 1) + 0x20) = 1;
  *(uint8_t *)(*(this + 1) + 0x21) = 1;
  return this;
}

//======================================================================
// call_FindTreeNodeGreaterEqual_291890
// FO: 0x00290C90 | RVA: 0x00291890 | VA: 0x00691890 | address: VERIFIED
// 1.1.0 FO: 0x00290F10 | RVA: 0x00291B10 | VA: 0x00691B10 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
int **call_FindTreeNodeGreaterEqual_291890(uint32_t *this, int **a2, uint64_t *a3)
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
// call: __thiscall
//======================================================================
uint32_t *tree_buyNode_2918B0(uint32_t *this, int a2, int a3)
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
// rbTree_find_or_step_291930
// FO: 0x00290D30 | RVA: 0x00291930 | VA: 0x00691930 | address: VERIFIED
// 1.1.0 FO: 0x00290FB0 | RVA: 0x00291BB0 | VA: 0x00691BB0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
uint32_t *rbTree_find_or_step_291930(uint32_t *this, uint32_t *a2, uint32_t *a3)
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
// tree_buyNode_291970
// FO: 0x00290D70 | RVA: 0x00291970 | VA: 0x00691970 | address: VERIFIED
// 1.1.0 FO: 0x00290FF0 | RVA: 0x00291BF0 | VA: 0x00691BF0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
uint32_t *tree_buyNode_291970(uint32_t *this, int a2, int a3)
{
  uint32_t *mallocRet;
  uint32_t pExceptionObject[2];

  *(this + 2) = 0;
  mallocRet = malloc(0x28u);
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
  *(uint8_t *)(*(this + 1) + 0x20) = 1;
  *(uint8_t *)(*(this + 1) + 0x21) = 1;
  return this;
}

//======================================================================
// call_Container_Operation_28F8F0_2919F0
// FO: 0x00290DF0 | RVA: 0x002919F0 | VA: 0x006919F0 | address: VERIFIED
// 1.1.0 FO: 0x00291070 | RVA: 0x00291C70 | VA: 0x00691C70 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
int **call_Container_Operation_28F8F0_2919F0(uint32_t *this, int **a2, uint64_t *a3)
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
// call: __thiscall
//======================================================================
uint8_t *uses_std_ostream_flush_291A10(uint8_t *this, int a2)
{
  int v3;
  int v4;
  uint8_t *v5;
  uint8_t *result;

  *(uint32_t *)this = a2;
  v3 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)a2 + 4) + a2 + 0x38);// 访问复杂结构体偏移0x38的流对象
  if ( v3 )
    (*(void (__thiscall **)(int))(*(uint32_t *)v3 + 4))(v3);
  v4 = *(uint32_t *)(*(uint32_t *)a2 + 4);
  if ( !*(uint32_t *)(v4 + a2 + 0xC) )
  {
    v5 = *(uint8_t **)(v4 + a2 + 0x3C);
    if ( v5 )
      std::ostream::flush(v5);
  }
  result = this;
  this[4] = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)a2 + 4) + a2 + 0xC) == 0;
  return result;
}

//======================================================================
// call_std_ostream_flush_291A80
// FO: 0x00290E80 | RVA: 0x00291A80 | VA: 0x00691A80 | address: VERIFIED
// 1.1.0 FO: 0x00291100 | RVA: 0x00291D00 | VA: 0x00691D00 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
uint8_t *call_std_ostream_flush_291A80(uint8_t *this)
{
  uint8_t *result;

  result = *(uint8_t **)this;
  if ( (*(this + *(uint32_t *)(*(uint32_t *)this + 4) + 0x14) & 2) != 0 )
    return std::ostream::flush(this);
  return result;
}

//======================================================================
// BalancedTree_EraseRange
// FO: 0x00290EA0 | RVA: 0x00291AA0 | VA: 0x00691AA0 | address: VERIFIED
// 1.1.0 FO: 0x00291120 | RVA: 0x00291D20 | VA: 0x00691D20 | code: same
// called by: Erase_Tree_Node_By_String_Key, KeyboardRemapHandler, Process_Function_2A16B0, ReleaseBlock130, call_BalancedTree_EraseRange_292790, call_BalancedTree_EraseRange_2932A0, call_BalancedTree_EraseRange_293D60, call_BalancedTree_EraseRange_29B820 (+4 more)
// call: __thiscall
//======================================================================
int *BalancedTree_EraseRange(uint32_t *this, int *a2, uint32_t *a3, uint32_t *a4)
{
  uint32_t *currentNode;
  uint32_t *iteratorNode;
  int iteratorNode2;
  int **v9;
  uint32_t *v10;
  int *j;
  int i;
  int v13;

  currentNode = (uint32_t *)*(this + 1);
  iteratorNode = a3;
  if ( a3 == (uint32_t *)*currentNode && a4 == currentNode )
  {
    ClearVectorList(this);
    *a2 = *(uint32_t *)*(this + 1);
    return a2;
  }
  else
  {
    for ( ; a3 != a4; iteratorNode = a3 )
    {
      iteratorNode2 = (int)iteratorNode;
      if ( !*((uint8_t *)iteratorNode + 0x21) )
      {
        v9 = (int **)iteratorNode[2];
        if ( *((uint8_t *)v9 + 0x21) )
        {
          for ( i = iteratorNode[1]; !*(uint8_t *)(i + 0x21); i = *(uint32_t *)(i + 4) )
          {
            if ( iteratorNode != *(uint32_t **)(i + 8) )
              break;
            iteratorNode = (uint32_t *)i;
          }
          a3 = (uint32_t *)i;
        }
        else
        {
          v10 = (uint32_t *)iteratorNode[2];
          for ( j = *v9; !*((uint8_t *)j + 0x21); j = (int *)*j )
            v10 = j;
          a3 = v10;
        }
      }
      R_EraseTreeNode(this, &v13, iteratorNode2);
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
// call: __thiscall
//======================================================================
int *EraseTreeNodeRange(uint32_t *treeObject, int *resultIterator, uint32_t *startIterator, uint32_t *endIterator)
{
  uint32_t *v5;
  uint32_t *v6;
  int v8;
  int **v9;
  uint32_t *v10;
  int *j;
  int i;
  int v13;

  v5 = (uint32_t *)*(treeObject + 1);
  v6 = startIterator;
  if ( startIterator == (uint32_t *)*v5 && endIterator == v5 )
  {
    ClearTreeAndFreeNodes(treeObject);
    *resultIterator = *(uint32_t *)*(treeObject + 1);
    return resultIterator;
  }
  else
  {
    for ( ; startIterator != endIterator; v6 = startIterator )
    {
      v8 = (int)v6;
      if ( !*((uint8_t *)v6 + 0x15) )
      {
        v9 = (int **)v6[2];
        if ( *((uint8_t *)v9 + 0x15) )
        {
          for ( i = v6[1]; !*(uint8_t *)(i + 0x15); i = *(uint32_t *)(i + 4) )
          {
            if ( v6 != *(uint32_t **)(i + 8) )
              break;
            v6 = (uint32_t *)i;
          }
          startIterator = (uint32_t *)i;
        }
        else
        {
          v10 = (uint32_t *)v6[2];
          for ( j = *v9; !*((uint8_t *)j + 0x15); j = (int *)*j )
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
// call: __thiscall
//======================================================================
int *EraseRangeFromTree(uint32_t *this, int *a2, uint32_t *a3, uint32_t *a4)
{
  uint32_t *v5;
  uint32_t *v6;
  int v8;
  int **v9;
  uint32_t *v10;
  int *j;
  int i;
  int v13;

  v5 = (uint32_t *)*(this + 1);
  v6 = a3;
  if ( a3 == (uint32_t *)*v5 && a4 == v5 )
  {
    ClearLinkedList(this);
    *a2 = *(uint32_t *)*(this + 1);
    return a2;
  }
  else
  {
    for ( ; a3 != a4; v6 = a3 )
    {
      v8 = (int)v6;
      if ( !*((uint8_t *)v6 + 0x21) )
      {
        v9 = (int **)v6[2];
        if ( *((uint8_t *)v9 + 0x21) )
        {
          for ( i = v6[1]; !*(uint8_t *)(i + 0x21); i = *(uint32_t *)(i + 4) )
          {
            if ( v6 != *(uint32_t **)(i + 8) )
              break;
            v6 = (uint32_t *)i;
          }
          a3 = (uint32_t *)i;
        }
        else
        {
          v10 = (uint32_t *)v6[2];
          for ( j = *v9; !*((uint8_t *)j + 0x21); j = (int *)*j )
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
// call: __thiscall
//======================================================================
int string_tidy_291D10(int this, char a2)
{
  if ( *(uint32_t *)(this + 0x14) >= 0x10u )
    free(*(void **)this);
  *(uint32_t *)(this + 0x14) = 0xF;
  *(uint32_t *)(this + 0x10) = 0;
  *(uint8_t *)this = 0;
  if ( (a2 & 1) != 0 )
    operator delete((uint32_t *)this);
  return this;
}

//======================================================================
// InsertIntoRoomTree
// FO: 0x00291160 | RVA: 0x00291D60 | VA: 0x00691D60 | address: VERIFIED
// 1.1.0 FO: 0x002913E0 | RVA: 0x00291FE0 | VA: 0x00691FE0 | code: same
// called by: R_InsertRoomData
// call: __thiscall
//======================================================================
int InsertIntoRoomTree(uint32_t *this, int a2, uint64_t *Block, uint32_t *a4)
{
  uint64_t *Block2;
  uint32_t *v6;
  int *v7;
  uint32_t *v8;
  bool flag;
  uint32_t *v10;
  char v12;

  Block2 = Block;
  v6 = (uint32_t *)*(this + 1);
  v7 = (int *)v6[1];
  v8 = v6;
  flag = 1;
  v12 = 1;
  while ( !*((uint8_t *)v7 + 0x21) )
  {
    v8 = v7;
    if ( (uint8_t)a4 )
    {
      flag = *((uint64_t *)v7 + 2) >= Block[2];
      v12 = flag;
      if ( *((uint64_t *)v7 + 2) < Block[2] )
        goto LABEL_8;
      v7 = (int *)*v7;
    }
    else
    {
      if ( Block[2] >= *((uint64_t *)v7 + 2) )
      {
        flag = 0;
        v12 = 0;
LABEL_8:
        v7 = (int *)v7[2];
        continue;
      }
      v7 = (int *)*v7;
      flag = 1;
      v12 = 1;
    }
  }
  v10 = v8;
  a4 = v8;
  if ( flag )
  {
    if ( v8 == *(uint32_t **)*(this + 1) )
    {
      *(uint32_t *)a2 = *Memory_Manager_290C40(this, &a4, 1, v8, Block);
      *(uint8_t *)(a2 + 4) = 1;
      return a2;
    }
    FindTreePrevNode((int *)&a4);
    v10 = a4;
    Block2 = Block;
  }
  if ( *((uint64_t *)v10 + 2) >= Block2[2] )
  {
    free(Block2);
    *(uint32_t *)a2 = v10;
    *(uint8_t *)(a2 + 4) = 0;
  }
  else
  {
    *(uint32_t *)a2 = *Memory_Manager_290C40(this, &a4, v12, v8, Block2);
    *(uint8_t *)(a2 + 4) = 1;
  }
  return a2;
}

//======================================================================
// std::_Tree::_Linsert
// FO: 0x002912B0 | RVA: 0x00291EB0 | VA: 0x00691EB0 | address: VERIFIED
// 1.1.0 FO: 0x00291530 | RVA: 0x00292130 | VA: 0x00692130 | code: same
// called by: std::_Tree::_Insert
// call: __thiscall
//======================================================================
int std::_Tree<std::_Tmap_traits<unsigned long,Mapping::ActMap *,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,Mapping::ActMap *>>,0>>::_Linsert(
        uint32_t *this,
        int a2,
        uint32_t *Block,
        uint32_t *a4)
{
  uint32_t *Block2;
  uint32_t *v6;
  int *v7;
  uint32_t *v8;
  bool flag;
  uint32_t v10;
  uint32_t *v11;
  char v13;

  Block2 = Block;
  v6 = (uint32_t *)*(this + 1);
  v7 = (int *)v6[1];
  v8 = v6;
  flag = 1;
  v13 = 1;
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
      v13 = flag;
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
    if ( v8 == *(uint32_t **)*(this + 1) )
    {
      *(uint32_t *)a2 = *RBTree_InsertNode(this, &a4, 1, v8, Block);
      *(uint8_t *)(a2 + 4) = 1;
      return a2;
    }
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tmap_traits<uint32_t,CellFile *,std::less<uint32_t>,std::allocator<std::pair<uint32_t const,CellFile *>>,0>>,std::_Iterator_base0>::operator--((int *)&a4);
    v11 = a4;
    Block2 = Block;
  }
  if ( v11[3] >= Block2[3] )
  {
    free(Block2);
    *(uint32_t *)a2 = v11;
    *(uint8_t *)(a2 + 4) = 0;
  }
  else
  {
    *(uint32_t *)a2 = *RBTree_InsertNode(this, &a4, v13, v8, Block2);
    *(uint8_t *)(a2 + 4) = 1;
  }
  return a2;
}

//======================================================================
// RoomMapInsertOrFind
// FO: 0x002913C0 | RVA: 0x00291FC0 | VA: 0x00691FC0 | address: VERIFIED
// 1.1.0 FO: 0x00291640 | RVA: 0x00292240 | VA: 0x00692240 | code: same
// called by: R_FindRoomTreePosition
// call: __thiscall
//======================================================================
int RoomMapInsertOrFind(uint32_t *this, int a2, uint64_t *Block, uint32_t *a4)
{
  uint64_t *pBlockData;
  uint32_t *pCurrentNode;
  int *pIterator;
  uint32_t *v8;
  bool flag;
  uint32_t *v10;
  char v12;

  pBlockData = Block;
  pCurrentNode = (uint32_t *)*(this + 1);
  pIterator = (int *)pCurrentNode[1];
  v8 = pCurrentNode;
  flag = 1;
  v12 = 1;
  while ( !*((uint8_t *)pIterator + 0x21) )
  {
    v8 = pIterator;
    if ( (uint8_t)a4 )
    {
      flag = *((uint64_t *)pIterator + 2) >= Block[2];
      v12 = flag;
      if ( *((uint64_t *)pIterator + 2) < Block[2] )
        goto LABEL_8;
      pIterator = (int *)*pIterator;
    }
    else
    {
      if ( Block[2] >= *((uint64_t *)pIterator + 2) )
      {
        flag = 0;
        v12 = 0;
LABEL_8:
        pIterator = (int *)pIterator[2];
        continue;
      }
      pIterator = (int *)*pIterator;
      flag = 1;
      v12 = 1;
    }
  }
  v10 = v8;
  a4 = v8;
  if ( flag )
  {
    if ( v8 == *(uint32_t **)*(this + 1) )
    {
      *(uint32_t *)a2 = *InsertRedBlackTreeNode(this, &a4, 1, v8, Block);
      *(uint8_t *)(a2 + 4) = 1;
      return a2;
    }
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tmap_traits<Room2 *,std::set<std::pair<int,int>>,std::less<Room2 *>,std::allocator<std::pair<Room2 * const,std::set<std::pair<int,int>>>>,0>>,std::_Iterator_base0>::operator--((int *)&a4);
    v10 = a4;
    pBlockData = Block;
  }
  if ( *((uint64_t *)v10 + 2) >= pBlockData[2] )
  {
    free(pBlockData);
    *(uint32_t *)a2 = v10;
    *(uint8_t *)(a2 + 4) = 0;
  }
  else
  {
    *(uint32_t *)a2 = *InsertRedBlackTreeNode(this, &a4, v12, v8, pBlockData);
    *(uint8_t *)(a2 + 4) = 1;
  }
  return a2;
}

//======================================================================
// CreateTreeNode
// FO: 0x00291510 | RVA: 0x00292110 | VA: 0x00692110 | address: VERIFIED
// 1.1.0 FO: 0x00291790 | RVA: 0x00292390 | VA: 0x00692390 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: FindOrInsertKeyEntry, Process_Function_2A16B0, uses_CreateTreeNode_R_InsertRoomData_293500
// call: __thiscall
//======================================================================
uint32_t *CreateTreeNode(uint32_t *this, uint32_t *a2)
{
  uint32_t *result;
  int v4;
  int v5;
  int v6;
  uint32_t pExceptionObject[2];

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
  *((uint16_t *)result + 0x10) = 0;
  v4 = a2[1];
  v5 = a2[2];
  v6 = a2[3];
  if ( result != (uint32_t *)0xFFFFFFF0 )
  {
    result[4] = *a2;
    result[5] = v4;
    result[6] = v5;
    result[7] = v6;
  }
  return result;
}

//======================================================================
// AllocateTreeNodeWithData
// FO: 0x002915B0 | RVA: 0x002921B0 | VA: 0x006921B0 | address: VERIFIED
// 1.1.0 FO: 0x00291830 | RVA: 0x00292430 | VA: 0x00692430 | code: same
// called by: ConfigInputINIRead, STLMap_Insert, process_and_insert_data
// call: __thiscall
//======================================================================
uint32_t *AllocateTreeNodeWithData(uint32_t *this, uint32_t *a2)
{
  uint32_t *pNewNode;
  uint32_t pExceptionObject[2];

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
  *((uint16_t *)pNewNode + 0x10) = 0;
  if ( pNewNode != (uint32_t *)0xFFFFFFF0 )
  {
    pNewNode[4] = *a2;
    pNewNode[5] = a2[1];
    pNewNode[6] = a2[2];
    pNewNode[7] = a2[3];
  }
  return pNewNode;
}

//======================================================================
// copy4Fields_292240
// FO: 0x00291640 | RVA: 0x00292240 | VA: 0x00692240 | address: VERIFIED
// 1.1.0 FO: 0x002918C0 | RVA: 0x002924C0 | VA: 0x006924C0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
uint32_t *copy4Fields_292240(int a1, uint32_t *a2, uint32_t *a3)
{
  uint32_t *result;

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
uint32_t *copy4Fields_292270(int a1, uint32_t *a2, uint32_t *a3)
{
  uint32_t *result;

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
uint32_t *sub_2922A0(int a1, uint32_t *a2, uint32_t *a3)
{
  int v3;
  uint32_t *result;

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
uint32_t *sub_2922C0(int a1, uint32_t *a2, uint32_t *a3)
{
  int v3;
  int v4;
  uint32_t *result;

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
uint32_t *copy3Fields_2922F0(int a1, uint32_t *a2, uint32_t *a3)
{
  uint32_t *result;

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
void string_tidy_292320(int a1)
{
  if ( *(uint32_t *)(a1 + 0x14) >= 0x10u )
    free(*(void **)a1);
  *(uint32_t *)(a1 + 0x14) = 0xF;
  *(uint32_t *)(a1 + 0x10) = 0;
  *(uint8_t *)a1 = 0;
}

//======================================================================
// sub_292360
// FO: 0x00291760 | RVA: 0x00292360 | VA: 0x00692360 | address: VERIFIED
// 1.1.0 FO: 0x002919E0 | RVA: 0x002925E0 | VA: 0x006925E0 | code: same
// name: UNKNOWN
// called by: nobody found
// call: __stdcall
//======================================================================
void sub_292360(void *Block, int a2, int a3, int a4, int a5, uint32_t a6, int a7, int a8)
{
  if ( a6 >= 0x10 )
    free(Block);
}

//======================================================================
// FindEntryByName
// FO: 0x00291780 | RVA: 0x00292380 | VA: 0x00692380 | address: VERIFIED
// 1.1.0 FO: 0x00291A00 | RVA: 0x00292600 | VA: 0x00692600 | code: same
// called by: ProcessStringKeyData
// call: __thiscall
//======================================================================
int FindEntryByName(uint32_t *this, const char *a2)
{
  uint32_t *pTreeRoot;
  uint32_t *pCurrentNode;
  const char *pEntryName;
  int *v5;
  int *v6;
  int i;
  int result;

  pTreeRoot = (uint32_t *)*(this + 0x2D);
  pCurrentNode = (uint32_t *)*pTreeRoot;
  if ( (uint32_t *)*pTreeRoot == pTreeRoot )
    return 0;
  while ( 1 )
  {
    pEntryName = (const char *)pCurrentNode[3];
    if ( *((uint32_t *)pEntryName + 5) >= 0x10u )
      pEntryName = *(const char **)pEntryName;
    if ( !strcmp(pEntryName, a2) )
      break;
    if ( !*((uint8_t *)pCurrentNode + 0x15) )
    {
      v5 = (int *)pCurrentNode[2];
      if ( *((uint8_t *)v5 + 0x15) )
      {
        for ( i = pCurrentNode[1]; !*(uint8_t *)(i + 0x15); i = *(uint32_t *)(i + 4) )
        {
          if ( pCurrentNode != *(uint32_t **)(i + 8) )
            break;
          pCurrentNode = (uint32_t *)i;
        }
        pCurrentNode = (uint32_t *)i;
      }
      else
      {
        v6 = (int *)*v5;
        if ( !*(uint8_t *)(*v5 + 0x15) )
        {
          do
          {
            v5 = v6;
            v6 = (int *)*v6;
          }
          while ( !*((uint8_t *)v6 + 0x15) );
        }
        pCurrentNode = v5;
      }
    }
    if ( pCurrentNode == pTreeRoot )
      return 0;
  }
  result = pCurrentNode[4];
  if ( !*(uint32_t *)(result + 8) )
    return 0;
  return result;
}

//======================================================================
// FindStringInCollection
// FO: 0x00291870 | RVA: 0x00292470 | VA: 0x00692470 | address: VERIFIED
// 1.1.0 FO: 0x00291AF0 | RVA: 0x002926F0 | VA: 0x006926F0 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: PadRead
// call: __thiscall
//======================================================================
uint32_t *FindStringInCollection(uint32_t *this, const char *a2)
{
  uint32_t *v2;
  uint32_t *v3;
  const char *v4;
  int *v5;
  int *v6;
  int i;

  v2 = (uint32_t *)this[9];
  v3 = (uint32_t *)*v2;
  if ( (uint32_t *)*v2 == v2 )
    return this + 4;
  while ( 1 )
  {
    v4 = (const char *)v3[3];
    if ( *((uint32_t *)v4 + 5) >= 0x10u )
      v4 = *(const char **)v4;
    if ( !strcmp(v4, a2) )
      break;
    if ( !*((uint8_t *)v3 + 0x15) )
    {
      v5 = (int *)v3[2];
      if ( *((uint8_t *)v5 + 0x15) )
      {
        for ( i = v3[1]; !*(uint8_t *)(i + 0x15); i = *(uint32_t *)(i + 4) )
        {
          if ( v3 != *(uint32_t **)(i + 8) )
            break;
          v3 = (uint32_t *)i;
        }
        v3 = (uint32_t *)i;
      }
      else
      {
        v6 = (int *)*v5;
        if ( !*(uint8_t *)(*v5 + 0x15) )
        {
          do
          {
            v5 = v6;
            v6 = (int *)*v6;
          }
          while ( !*((uint8_t *)v6 + 0x15) );
        }
        v3 = v5;
      }
    }
    if ( v3 == v2 )
      return this + 4;
  }
  return (uint32_t *)v3[4];
}

//======================================================================
// FindResourceByName
// FO: 0x00291960 | RVA: 0x00292560 | VA: 0x00692560 | address: VERIFIED
// 1.1.0 FO: 0x00291BE0 | RVA: 0x002927E0 | VA: 0x006927E0 | code: same
// called by: IDSystem::set, KeyboardRemapHandler, PadRead, keyboard_remap_menu
// call: __thiscall
//======================================================================
uint32_t *FindResourceByName(uint32_t *this, const char *a2)
{
  uint32_t *pFirstCollection;
  uint32_t *pCurrentNode;
  const char *v4;
  int *v5;
  int *v6;
  int i;
  uint32_t *result;
  uint32_t *v9;
  uint32_t *v10;
  const char *v11;
  int *v12;
  int *v13;
  int j;

  pFirstCollection = (uint32_t *)*(this + 0x2D);
  pCurrentNode = (uint32_t *)*pFirstCollection;
  if ( (uint32_t *)*pFirstCollection == pFirstCollection )
    goto LABEL_17;
  while ( 1 )
  {
    v4 = (const char *)pCurrentNode[3];
    if ( *((uint32_t *)v4 + 5) >= 0x10u )
      v4 = *(const char **)v4;
    if ( !strcmp(v4, a2) )
      break;
    if ( !*((uint8_t *)pCurrentNode + 0x15) )
    {
      v5 = (int *)pCurrentNode[2];
      if ( *((uint8_t *)v5 + 0x15) )
      {
        for ( i = pCurrentNode[1]; !*(uint8_t *)(i + 0x15); i = *(uint32_t *)(i + 4) )
        {
          if ( pCurrentNode != *(uint32_t **)(i + 8) )
            break;
          pCurrentNode = (uint32_t *)i;
        }
        pCurrentNode = (uint32_t *)i;
      }
      else
      {
        v6 = (int *)*v5;
        if ( !*(uint8_t *)(*v5 + 0x15) )
        {
          do
          {
            v5 = v6;
            v6 = (int *)*v6;
          }
          while ( !*((uint8_t *)v6 + 0x15) );
        }
        pCurrentNode = v5;
      }
    }
    if ( pCurrentNode == pFirstCollection )
      goto LABEL_17;
  }
  result = (uint32_t *)pCurrentNode[4];
  if ( !result[2] )
  {
LABEL_17:
    v9 = (uint32_t *)*(this + 0x29);
    v10 = (uint32_t *)*v9;
    if ( (uint32_t *)*v9 == v9 )
      return this + 0x24;
    while ( 1 )
    {
      v11 = (const char *)v10[3];
      if ( *((uint32_t *)v11 + 5) >= 0x10u )
        v11 = *(const char **)v11;
      if ( !strcmp(v11, a2) )
        break;
      if ( !*((uint8_t *)v10 + 0x15) )
      {
        v12 = (int *)v10[2];
        if ( *((uint8_t *)v12 + 0x15) )
        {
          for ( j = v10[1]; !*(uint8_t *)(j + 0x15); j = *(uint32_t *)(j + 4) )
          {
            if ( v10 != *(uint32_t **)(j + 8) )
              break;
            v10 = (uint32_t *)j;
          }
          v10 = (uint32_t *)j;
        }
        else
        {
          v13 = (int *)*v12;
          if ( !*(uint8_t *)(*v12 + 0x15) )
          {
            do
            {
              v12 = v13;
              v13 = (int *)*v13;
            }
            while ( !*((uint8_t *)v13 + 0x15) );
          }
          v10 = v12;
        }
      }
      if ( v10 == v9 )
        return this + 0x24;
    }
    result = (uint32_t *)v10[4];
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

//======================================================================
// call_BalancedTree_EraseRange_292790
// FO: 0x00291B90 | RVA: 0x00292790 | VA: 0x00692790 | address: VERIFIED
// 1.1.0 FO: 0x00291E10 | RVA: 0x00292A10 | VA: 0x00692A10 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
int *call_BalancedTree_EraseRange_292790(int this)
{
  int v2;

  v2 = this;
  return BalancedTree_EraseRange((uint32_t *)this, &v2, **(uint32_t ***)(this + 4), *(uint32_t **)(this + 4));
}

//======================================================================
// call_EraseTreeNodeRange_2927B0
// FO: 0x00291BB0 | RVA: 0x002927B0 | VA: 0x006927B0 | address: VERIFIED
// 1.1.0 FO: 0x00291E30 | RVA: 0x00292A30 | VA: 0x00692A30 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
int *call_EraseTreeNodeRange_2927B0(int this)
{
  int v2;

  v2 = this;
  return EraseTreeNodeRange((uint32_t *)this, &v2, **(uint32_t ***)(this + 4), *(uint32_t **)(this + 4));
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
// call: __thiscall
//======================================================================
int call_std_ostream_flush_2927F0(int *this)
{
  uint8_t *v2;
  int result;

  v2 = (uint8_t *)*this;
  if ( (v2[*(uint32_t *)(*(uint32_t *)v2 + 4) + 0x14] & 2) != 0 )
    std::ostream::flush(v2);
  result = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)*this + 4) + *this + 0x38);
  if ( result )
    return (*(int (__thiscall **)(int))(*(uint32_t *)result + 8))(result);
  return result;
}

//======================================================================
// sub_292830
// FO: 0x00291C30 | RVA: 0x00292830 | VA: 0x00692830 | address: VERIFIED
// 1.1.0 FO: 0x00291EB0 | RVA: 0x00292AB0 | VA: 0x00692AB0 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
void sub_292830(void **Block)
{
  if ( (uint32_t)Block[5] >= 0x10 )
    free(*Block);
  Block[5] = (void *)0xF;
  Block[4] = 0;
  *(uint8_t *)Block = 0;
  free(Block);
}

//======================================================================
// CreateTreeNodeWithData
// FO: 0x00291C80 | RVA: 0x00292880 | VA: 0x00692880 | address: VERIFIED
// 1.1.0 FO: 0x00291F00 | RVA: 0x00292B00 | VA: 0x00692B00 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: CloneTreeNode, CloneTreeStructure
// call: __thiscall
//======================================================================
uint32_t *CreateTreeNodeWithData(uint32_t *this, uint32_t *a2)
{
  uint32_t *result;
  uint32_t pExceptionObject[2];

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
  *((uint16_t *)result + 0x10) = 0;
  if ( result != (uint32_t *)0xFFFFFFF0 )
  {
    result[4] = *a2;
    result[5] = a2[1];
    result[6] = a2[2];
    result[7] = a2[3];
  }
  return result;
}

//======================================================================
// R_InsertRoomData
// FO: 0x00291D10 | RVA: 0x00292910 | VA: 0x00692910 | address: VERIFIED
// 1.1.0 FO: 0x00291F90 | RVA: 0x00292B90 | VA: 0x00692B90 | code: same
// called by: ConfigInputINIRead, ConfigUsrInputINIRead, FindOrInsertKeyEntry, Process_Function_2A16B0, STLMap_Insert, process_and_insert_data, uses_CreateTreeNode_R_InsertRoomData_293500
// call: __thiscall
//======================================================================
uint32_t *R_InsertRoomData(uint32_t *this, uint32_t *a2, uint32_t *a3, uint64_t *Block)
{
  uint64_t *Block2;
  uint32_t *v5;
  uint32_t *v6;
  uint32_t *v8;
  int v9;
  int v10;
  uint64_t *Block3;
  int v12;

  Block2 = Block;
  v5 = this;
  if ( !*(this + 2) )
  {
    v6 = (uint32_t *)*(this + 1);
    Block3 = Block;
LABEL_3:
    Memory_Manager_290C40(this, a2, 1, v6, Block3);
    return a2;
  }
  v8 = (uint32_t *)*(this + 1);
  if ( a3 == (uint32_t *)*v8 )
  {
    if ( Block[2] < *((uint64_t *)a3 + 2) )
    {
      Memory_Manager_290C40(v5, a2, 1, a3, Block);
      return a2;
    }
    goto LABEL_22;
  }
  if ( a3 == v8 )
  {
    v9 = v8[2];
    if ( CompareQWords((uint64_t *)(v9 + 0x10), Block + 2) )
    {
      Memory_Manager_290C40(v5, a2, 0, (uint32_t *)v9, Block2);
      return a2;
    }
    goto LABEL_22;
  }
  if ( CompareQWords(Block + 2, (uint64_t *)a3 + 2) )
  {
    Block = a3;
    FindTreePrevNode((int *)&Block);
    if ( CompareQWords(Block + 2, Block2 + 2) )
    {
      if ( *(uint8_t *)(*((uint32_t *)Block + 2) + 0x21) )
        Memory_Manager_290C40(v5, a2, 0, Block, Block2);
      else
        Memory_Manager_290C40(v5, a2, 1, a3, Block2);
      return a2;
    }
  }
  if ( !CompareQWords((uint64_t *)a3 + 2, Block2 + 2) )
    goto LABEL_22;
  Block = a3;
  FindTreeNextIterator(&Block);
  v6 = Block;
  if ( Block != (uint64_t *)v5[1] )
  {
    if ( CompareQWords(Block2 + 2, Block + 2) )
    {
      v6 = Block;
      goto LABEL_20;
    }
LABEL_22:
    v10 = *(uint32_t *)InsertIntoRoomTree(v5, (int)&v12, Block2, 0);
    *a2 = v10;
    return a2;
  }
LABEL_20:
  Block3 = Block2;
  this = v5;
  if ( !*(uint8_t *)(a3[2] + 0x21) )
    goto LABEL_3;
  Memory_Manager_290C40(v5, a2, 0, a3, Block2);
  return a2;
}

//======================================================================
// std::_Tree::_Insert
// FO: 0x00291F10 | RVA: 0x00292B10 | VA: 0x00692B10 | address: VERIFIED
// 1.1.0 FO: 0x00292190 | RVA: 0x00292D90 | VA: 0x00692D90 | code: same
// called by: InsertActMapEntry, Process_Function_2A16B0
// call: __thiscall
//======================================================================
uint32_t *std::_Tree<std::_Tmap_traits<unsigned long,Mapping::ActMap *,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,Mapping::ActMap *>>,0>>::_Insert(
        uint32_t *this,
        uint32_t *a2,
        uint32_t *a3,
        uint32_t *Block)
{
  uint32_t *v5;
  uint32_t *Block2;
  uint32_t *v8;
  int v9;
  int v10;

  v5 = (uint32_t *)*(this + 1);
  Block2 = Block;
  if ( !*(this + 2) )
  {
    RBTree_InsertNode(this, a2, 1, v5, Block);
    return a2;
  }
  if ( a3 == (uint32_t *)*v5 )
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
    v8 = (uint32_t *)v5[2];
    if ( v8[3] < Block[3] )
    {
      RBTree_InsertNode(this, a2, 0, v8, Block);
      return a2;
    }
    goto LABEL_22;
  }
  if ( Block[3] >= a3[3]
    || (Block = a3,
        std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tmap_traits<uint32_t,CellFile *,std::less<uint32_t>,std::allocator<std::pair<uint32_t const,CellFile *>>,0>>,std::_Iterator_base0>::operator--((int *)&Block),
        Block[3] >= Block2[3]) )
  {
    if ( a3[3] >= Block2[3]
      || (Block = a3, TreeIteratorNext(&Block), Block != (uint32_t *)*(this + 1)) && Block2[3] >= Block[3] )
    {
LABEL_22:
      v9 = *(uint32_t *)std::_Tree<std::_Tmap_traits<unsigned long,Mapping::ActMap *,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,Mapping::ActMap *>>,0>>::_Linsert(
                        this,
                        (int)&v10,
                        Block2,
                        0);
      *a2 = v9;
      return a2;
    }
    if ( *(uint8_t *)(a3[2] + 0x15) )
      RBTree_InsertNode(this, a2, 0, a3, Block2);
    else
      RBTree_InsertNode(this, a2, 1, Block, Block2);
    return a2;
  }
  else
  {
    if ( *(uint8_t *)(Block[2] + 0x15) )
      RBTree_InsertNode(this, a2, 0, Block, Block2);
    else
      RBTree_InsertNode(this, a2, 1, a3, Block2);
    return a2;
  }
}

//======================================================================
// R_FindRoomTreePosition
// FO: 0x002920C0 | RVA: 0x00292CC0 | VA: 0x00692CC0 | address: VERIFIED
// 1.1.0 FO: 0x00292340 | RVA: 0x00292F40 | VA: 0x00692F40 | code: same
// called by: ConfigInputINIWrite, ConfigUsrInputINIWrite, FindOrInsertTreeEntry, R_FindOrInsertRoomData, keyboard_remap_menu, uses_AllocateTreeNode_R_FindRoomTreePosition_293620, uses_Allocate_Node_With_Vec3_Copy_R_FindRoomTreePosit_293660
// call: __thiscall
//======================================================================
uint32_t *R_FindRoomTreePosition(uint32_t *this, uint32_t *a2, uint32_t *a3, uint64_t *Block)
{
  uint64_t *Block2;
  uint32_t *v5;
  uint32_t *v6;
  uint32_t *v8;
  int v9;
  int v10;
  uint64_t *Block3;
  int v12;

  Block2 = Block;
  v5 = this;
  if ( !*(this + 2) )
  {
    v6 = (uint32_t *)*(this + 1);
    Block3 = Block;
LABEL_3:
    InsertRedBlackTreeNode(this, a2, 1, v6, Block3);
    return a2;
  }
  v8 = (uint32_t *)*(this + 1);
  if ( a3 == (uint32_t *)*v8 )
  {
    if ( Block[2] < *((uint64_t *)a3 + 2) )
    {
      InsertRedBlackTreeNode(v5, a2, 1, a3, Block);
      return a2;
    }
    goto LABEL_22;
  }
  if ( a3 == v8 )
  {
    v9 = v8[2];
    if ( CompareQWords((uint64_t *)(v9 + 0x10), Block + 2) )
    {
      InsertRedBlackTreeNode(v5, a2, 0, (uint32_t *)v9, Block2);
      return a2;
    }
    goto LABEL_22;
  }
  if ( CompareQWords(Block + 2, (uint64_t *)a3 + 2) )
  {
    Block = a3;
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tmap_traits<Room2 *,std::set<std::pair<int,int>>,std::less<Room2 *>,std::allocator<std::pair<Room2 * const,std::set<std::pair<int,int>>>>,0>>,std::_Iterator_base0>::operator--((int *)&Block);
    if ( CompareQWords(Block + 2, Block2 + 2) )
    {
      if ( *(uint8_t *)(*((uint32_t *)Block + 2) + 0x21) )
        InsertRedBlackTreeNode(v5, a2, 0, Block, Block2);
      else
        InsertRedBlackTreeNode(v5, a2, 1, a3, Block2);
      return a2;
    }
  }
  if ( !CompareQWords((uint64_t *)a3 + 2, Block2 + 2) )
    goto LABEL_22;
  Block = a3;
  FindTreeNextNode(&Block);
  v6 = Block;
  if ( Block != (uint64_t *)v5[1] )
  {
    if ( CompareQWords(Block2 + 2, Block + 2) )
    {
      v6 = Block;
      goto LABEL_20;
    }
LABEL_22:
    v10 = *(uint32_t *)RoomMapInsertOrFind(v5, (int)&v12, Block2, 0);
    *a2 = v10;
    return a2;
  }
LABEL_20:
  Block3 = Block2;
  this = v5;
  if ( !*(uint8_t *)(a3[2] + 0x21) )
    goto LABEL_3;
  InsertRedBlackTreeNode(v5, a2, 0, a3, Block2);
  return a2;
}

//======================================================================
// Tree_Node_Manager_293140
// FO: 0x002922C0 | RVA: 0x00292EC0 | VA: 0x00692EC0 | address: VERIFIED
// 1.1.0 FO: 0x00292540 | RVA: 0x00293140 | VA: 0x00693140 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: InsertOrFindInSortedTree, InsertOrFindQWordInTree, InsertTreeNodeWithData
// call: __thiscall
//======================================================================
uint32_t *Tree_Node_Manager_293140(uint32_t *this, uint32_t *a2)
{
  uint32_t *result;
  uint32_t pExceptionObject[2];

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
  *((uint16_t *)result + 0x10) = 0;
  if ( result != (uint32_t *)0xFFFFFFF0 )
  {
    result[4] = *a2;
    result[5] = a2[1];
    result[6] = a2[2];
    result[7] = a2[3];
  }
  return result;
}

//======================================================================
// tree_buyNode_292F50
// FO: 0x00292350 | RVA: 0x00292F50 | VA: 0x00692F50 | address: VERIFIED
// 1.1.0 FO: 0x002925D0 | RVA: 0x002931D0 | VA: 0x006931D0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
uint32_t *tree_buyNode_292F50(uint32_t *this, uint32_t *a2)
{
  uint32_t *result;
  int v4;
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
  v4 = a2[1];
  if ( result != (uint32_t *)0xFFFFFFF4 )
  {
    result[3] = *a2;
    result[4] = v4;
  }
  return result;
}

//======================================================================
// AllocateTreeNode
// FO: 0x002923D0 | RVA: 0x00292FD0 | VA: 0x00692FD0 | address: VERIFIED
// 1.1.0 FO: 0x00292650 | RVA: 0x00293250 | VA: 0x00693250 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: FindOrInsertTreeEntry, uses_AllocateTreeNode_R_FindRoomTreePosition_293620
// call: __thiscall
//======================================================================
uint32_t *AllocateTreeNode(uint32_t *this, uint32_t *a2)
{
  uint32_t *result;
  int v4;
  int v5;
  uint32_t pExceptionObject[2];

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
  *((uint16_t *)result + 0x10) = 0;
  v4 = a2[1];
  v5 = a2[2];
  if ( result != (uint32_t *)0xFFFFFFF0 )
  {
    result[4] = *a2;
    result[5] = v4;
    result[6] = v5;
  }
  return result;
}

//======================================================================
// Allocate_Node_With_Vec3_Copy
// FO: 0x00292460 | RVA: 0x00293060 | VA: 0x00693060 | address: VERIFIED
// 1.1.0 FO: 0x002926E0 | RVA: 0x002932E0 | VA: 0x006932E0 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: R_FindOrInsertRoomData, uses_Allocate_Node_With_Vec3_Copy_R_FindRoomTreePosit_293660
// call: __thiscall
//======================================================================
uint32_t *Allocate_Node_With_Vec3_Copy(uint32_t *this, uint32_t *a2)
{
  uint32_t *result;
  uint32_t pExceptionObject[2];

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
  *((uint16_t *)result + 0x10) = 0;
  if ( result != (uint32_t *)0xFFFFFFF0 )
  {
    result[4] = *a2;
    result[5] = a2[1];
    result[6] = a2[2];
  }
  return result;
}

//======================================================================
// string_tidy_2930F0
// FO: 0x002924F0 | RVA: 0x002930F0 | VA: 0x006930F0 | address: VERIFIED
// 1.1.0 FO: 0x00292770 | RVA: 0x00293370 | VA: 0x00693370 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __stdcall
//======================================================================
void string_tidy_2930F0(int a1)
{
  if ( *(uint32_t *)(a1 + 0x14) >= 0x10u )
    free(*(void **)a1);
  *(uint32_t *)(a1 + 0x14) = 0xF;
  *(uint32_t *)(a1 + 0x10) = 0;
  *(uint8_t *)a1 = 0;
}

//======================================================================
// std::ostream::write
// FO: 0x00292530 | RVA: 0x00293130 | VA: 0x00693130 | address: VERIFIED
// 1.1.0 FO: 0x002927B0 | RVA: 0x002933B0 | VA: 0x006933B0 | code: same
// called by: ConfigInputINIWrite
// call: __thiscall
//======================================================================
uint8_t *std::ostream::write(uint8_t *this, int a2, int a3, int a4)
{
  int v5;
  int v6;
  uint8_t *v7;
  int v8;
  int v9;
  int v10;
  uint32_t *v11;
  int v12;
  int v13;
  int v14;
  void **iostreamCategoryRet;
  int v16;
  void **v18;
  const char *v19;
  int v20;
  void **v21;
  int v22;

  v5 = *(uint32_t *)(this + *(uint32_t *)(*(uint32_t *)this + 4) + 0x38);
  v22 = 0;
  if ( v5 )
    (*(void (__thiscall **)(int))(*(uint32_t *)v5 + 4))(v5);
  v6 = *(uint32_t *)(*(uint32_t *)this + 4);
  if ( !*(uint32_t *)(this + v6 + 0xC) )
  {
    v7 = *(uint8_t **)(this + v6 + 0x3C);
    if ( v7 )
      std::ostream::flush(v7);
  }
  v8 = *(uint32_t *)(*(uint32_t *)this + 4);
  if ( *(uint32_t *)(this + v8 + 0xC) )
  {
    v9 = 4;
  }
  else
  {
    if ( (*(int (__thiscall **)(uint32_t, int, int, int))(**(uint32_t **)(this + v8 + 0x38) + 0x24))(
           *(uint32_t *)(this + v8 + 0x38),
           a2,
           a3,
           a4) != a3
      || v10 != a4 )
    {
      v22 = 4;
    }
    v9 = v22;
  }
  v11 = this + *(uint32_t *)(*(uint32_t *)this + 4);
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
        iostreamCategoryRet = std::iostream_category();
        v19 = "ios_base::badbit set";
      }
      else if ( (v14 & 2) != 0 )
      {
        iostreamCategoryRet = std::iostream_category();
        v19 = "ios_base::failbit set";
      }
      else
      {
        iostreamCategoryRet = std::iostream_category();
        v19 = "ios_base::eofbit set";
      }
      v20 = 1;
      v21 = iostreamCategoryRet;
      v18 = &std::ios_base::failure::`vftable';
      stdext::exception::_Raise(&v18);
    }
  }
  if ( (*(this + *(uint32_t *)(*(uint32_t *)this + 4) + 0x14) & 2) != 0 )
    std::ostream::flush(this);
  v16 = *(uint32_t *)(this + *(uint32_t *)(*(uint32_t *)this + 4) + 0x38);
  if ( v16 )
    (*(void (__thiscall **)(int))(*(uint32_t *)v16 + 8))(v16);
  return this;
}
// 293426: variable 'v10' is possibly undefined

//======================================================================
// call_BalancedTree_EraseRange_2932A0
// FO: 0x002926A0 | RVA: 0x002932A0 | VA: 0x006932A0 | address: VERIFIED
// 1.1.0 FO: 0x00292920 | RVA: 0x00293520 | VA: 0x00693520 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
void call_BalancedTree_EraseRange_2932A0(int this)
{
  int v2;

  BalancedTree_EraseRange((uint32_t *)this, &v2, **(uint32_t ***)(this + 4), *(uint32_t **)(this + 4));
  free(*(void **)(this + 4));
}

//======================================================================
// call_EraseTreeNodeRange_2932E0
// FO: 0x002926E0 | RVA: 0x002932E0 | VA: 0x006932E0 | address: VERIFIED
// 1.1.0 FO: 0x00292960 | RVA: 0x00293560 | VA: 0x00693560 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
void call_EraseTreeNodeRange_2932E0(int this)
{
  int v2;

  EraseTreeNodeRange((uint32_t *)this, &v2, **(uint32_t ***)(this + 4), *(uint32_t **)(this + 4));
  free(*(void **)(this + 4));
}

//======================================================================
// call_EraseRangeFromTree_293320
// FO: 0x00292720 | RVA: 0x00293320 | VA: 0x00693320 | address: VERIFIED
// 1.1.0 FO: 0x002929A0 | RVA: 0x002935A0 | VA: 0x006935A0 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
void call_EraseRangeFromTree_293320(int this)
{
  int v2;

  EraseRangeFromTree((uint32_t *)this, &v2, **(uint32_t ***)(this + 4), *(uint32_t **)(this + 4));
  free(*(void **)(this + 4));
}

//======================================================================
// OpenStreamFile
// FO: 0x00292760 | RVA: 0x00293360 | VA: 0x00693360 | address: VERIFIED
// 1.1.0 FO: 0x002929E0 | RVA: 0x002935E0 | VA: 0x006935E0 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: ConfigInputINIWrite
// call: __thiscall
//======================================================================
int OpenStreamFile(char *this, char *a2, int a3, int a4)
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

  if ( std::filebuf::open((int)(this + 4), a2, a3 | 2, a4) )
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
// CloneTreeNode
// FO: 0x00292880 | RVA: 0x00293480 | VA: 0x00693480 | address: VERIFIED
// 1.1.0 FO: 0x00292B00 | RVA: 0x00293700 | VA: 0x00693700 | code: same
// called by: CloneTreeStructure
// call: __thiscall
//======================================================================
uint32_t *CloneTreeNode(uint32_t *this, int a2, int a3)
{
  uint32_t *result;
  uint32_t *TreeNodeWithData;
  int TreeNodeWithData2;
  uint32_t *v7;

  result = (uint32_t *)*(this + 1);
  v7 = result;
  if ( !*(uint8_t *)(a2 + 0x21) )
  {
    TreeNodeWithData = CreateTreeNodeWithData(this, (uint32_t *)(a2 + 0x10));
    TreeNodeWithData2 = (int)TreeNodeWithData;
    TreeNodeWithData[1] = a3;
    *((uint8_t *)TreeNodeWithData + 0x20) = *(uint8_t *)(a2 + 0x20);
    if ( *((uint8_t *)v7 + 0x21) )
      v7 = TreeNodeWithData;
    *TreeNodeWithData = CloneTreeNode(this, *(uint32_t *)a2, (int)TreeNodeWithData);
    *(uint32_t *)(TreeNodeWithData2 + 8) = CloneTreeNode(this, *(uint32_t *)(a2 + 8), TreeNodeWithData2);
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
// call: __thiscall
//======================================================================
uint32_t *uses_CreateTreeNode_R_InsertRoomData_293500(uint32_t *this, uint32_t *a2, int a3, uint32_t *a4)
{
  uint64_t *TreeNode;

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
// call: __thiscall
//======================================================================
uint32_t *InsertActMapEntry(uint32_t *treeObject, uint32_t *a2, uint32_t *a3, uint32_t *a4)
{
  uint32_t *allocatedNode;
  int v6;
  uint32_t pExceptionObject[2];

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
  *((uint16_t *)allocatedNode + 0xA) = 0;
  v6 = a4[1];
  if ( allocatedNode != (uint32_t *)0xFFFFFFF4 )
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

//======================================================================
// uses_AllocateTreeNode_R_FindRoomTreePosition_293620
// FO: 0x00292A20 | RVA: 0x00293620 | VA: 0x00693620 | address: VERIFIED
// 1.1.0 FO: 0x00292CA0 | RVA: 0x002938A0 | VA: 0x006938A0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
uint32_t *uses_AllocateTreeNode_R_FindRoomTreePosition_293620(uint32_t *this, uint32_t *a2, int a3, uint32_t *a4)
{
  uint64_t *TreeNode;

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
// call: __thiscall
//======================================================================
uint32_t *uses_Allocate_Node_With_Vec3_Copy_R_FindRoomTreePosit_293660(uint32_t *this, uint32_t *a2, int a3, uint32_t *a4)
{
  uint64_t *Node_With_Vec3_Copy;

  Node_With_Vec3_Copy = Allocate_Node_With_Vec3_Copy(this, a4);
  R_FindRoomTreePosition(this, a2, a3, Node_With_Vec3_Copy);
  return a2;
}

//======================================================================
// InsertTreeNodeWithData
// FO: 0x00292AA0 | RVA: 0x002936A0 | VA: 0x006936A0 | address: VERIFIED
// 1.1.0 FO: 0x00292D20 | RVA: 0x00293920 | VA: 0x00693920 | code: same
// called by: InsertOrFindQWordInTree
// call: __thiscall
//======================================================================
uint32_t *InsertTreeNodeWithData(uint32_t *this, uint32_t *a2, char a3, uint32_t *a4, uint32_t *a5)
{
  uint32_t *treeNodeManager293140Ret;

  treeNodeManager293140Ret = Tree_Node_Manager_293140(this, a5);
  Memory_Manager_290C40(this, a2, a3, a4, treeNodeManager293140Ret);
  return a2;
}

//======================================================================
// string_tidy_2936E0
// FO: 0x00292AE0 | RVA: 0x002936E0 | VA: 0x006936E0 | address: VERIFIED
// 1.1.0 FO: 0x00292D60 | RVA: 0x00293960 | VA: 0x00693960 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void string_tidy_2936E0(int a1, int a2)
{
  if ( *(uint32_t *)(a2 + 0x14) >= 0x10u )
    free(*(void **)a2);
  *(uint32_t *)(a2 + 0x14) = 0xF;
  *(uint32_t *)(a2 + 0x10) = 0;
  *(uint8_t *)a2 = 0;
}

//======================================================================
// std::_Tree
// FO: 0x00292B20 | RVA: 0x00293720 | VA: 0x00693720 | address: VERIFIED
// 1.1.0 FO: 0x00292DA0 | RVA: 0x002939A0 | VA: 0x006939A0 | code: same
// called by: KeyboardRemapHandler
// call: __thiscall
//======================================================================
void std::_Tree<std::_Tmap_traits<uint32_t,TriggerSystem::CTrigger *,std::less<uint32_t>,std::allocator<std::pair<uint32_t const,TriggerSystem::CTrigger *>>,0>>::~_Tree<std::_Tmap_traits<uint32_t,TriggerSystem::CTrigger *,std::less<uint32_t>,std::allocator<std::pair<uint32_t const,TriggerSystem::CTrigger *>>,0>>(
        int this)
{
  int v2;

  BalancedTree_EraseRange((uint32_t *)this, &v2, **(uint32_t ***)(this + 4), *(uint32_t **)(this + 4));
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
// call: __thiscall
//======================================================================
void call_EraseRangeFromTree_2937A0(int this)
{
  int v2;

  EraseRangeFromTree((uint32_t *)this, &v2, **(uint32_t ***)(this + 4), *(uint32_t **)(this + 4));
  free(*(void **)(this + 4));
}

//======================================================================
// InitializeEmptyTree
// FO: 0x00292BE0 | RVA: 0x002937E0 | VA: 0x006937E0 | address: VERIFIED
// 1.1.0 FO: 0x00292E60 | RVA: 0x00293A60 | VA: 0x00693A60 | code: same
// called by: AllocateAndInitStruct, ConfigUsrInputINIRead, InitializeCollectionManager, Process_Function_2A16B0
// call: __thiscall
//======================================================================
uint32_t *InitializeEmptyTree(uint32_t *this)
{
  uint32_t *pRootNode;
  uint32_t pExceptionObject[2];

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
  *(uint32_t *)(this[1] + 4) = this[1];
  *(uint32_t *)(this[1] + 8) = this[1];
  *(uint8_t *)(this[1] + 0x20) = 1;
  *(uint8_t *)(this[1] + 0x21) = 1;
  return this;
}

//======================================================================
// FindOrInsertKeyEntry
// FO: 0x00292C60 | RVA: 0x00293860 | VA: 0x00693860 | address: VERIFIED
// 1.1.0 FO: 0x00292EE0 | RVA: 0x00293AE0 | VA: 0x00693AE0 | code: same
// called by: KeyboardRemapHandler, Process_Function_2A16B0
// call: __thiscall
//======================================================================
KEY_BTNS *FindOrInsertKeyEntry(uint32_t *this, KEY_BTNS *keys)
{
  KEY_BTNS *pKeyBtns;
  int *pFoundEntry;
  int v5;
  uint64_t *TreeNode;
  uint32_t v8[4];

  pKeyBtns = keys;
  pFoundEntry = FindTreeNodeGreaterEqual(this, keys);
  if ( pFoundEntry != (int *)*(this + 1) && *pKeyBtns >= *((uint64_t *)pFoundEntry + 2) )
    return (KEY_BTNS *)(pFoundEntry + 6);
  v5 = *(uint32_t *)pKeyBtns;
  v8[1] = *((uint32_t *)pKeyBtns + 1);
  v8[0] = v5;
  v8[2] = 0;
  v8[3] = 0;
  TreeNode = CreateTreeNode(this, v8);
  R_InsertRoomData(this, &keys, (int)pFoundEntry, TreeNode);
  return keys + 3;
}

//======================================================================
// STLMap_Insert
// FO: 0x00292CF0 | RVA: 0x002938F0 | VA: 0x006938F0 | address: VERIFIED
// 1.1.0 FO: 0x00292F70 | RVA: 0x00293B70 | VA: 0x00693B70 | code: same
// called by: ConfigInputINIRead, ConfigUsrInputINIRead
// call: __thiscall
//======================================================================
int *STLMap_Insert(uint32_t *pMapContainer, int *a2)
{
  int *pKeyValue;
  int *pIterator;
  int v5;
  uint64_t *TreeNodeWithData;
  uint32_t tempPair[4];

  pKeyValue = a2;
  pIterator = FindTreeNodeGreaterEqual(pMapContainer, a2);
  if ( pIterator != (int *)*(pMapContainer + 1) && *(uint64_t *)pKeyValue >= *((uint64_t *)pIterator + 2) )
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
// call: __thiscall
//======================================================================
uint32_t *InitializeTreeContainer(uint32_t *this)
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
// STLMap_FindOrInsert
// FO: 0x00292E00 | RVA: 0x00293A00 | VA: 0x00693A00 | address: VERIFIED
// 1.1.0 FO: 0x00293080 | RVA: 0x00293C80 | VA: 0x00693C80 | code: same
// called by: ConfigInputINIRead, ConfigUsrInputINIRead, ProcessStringKeyData, Process_Function_2A16B0
// call: __thiscall
//======================================================================
uint32_t *STLMap_FindOrInsert(uint32_t *pMapContainer, uint32_t *pKey)
{
  uint32_t *v2;
  int *v3;
  uint32_t v5[2];

  v2 = (uint32_t *)pMapContainer[1];
  v3 = (int *)v2[1];
  while ( !*((uint8_t *)v3 + 0x15) )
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
  if ( v2 != (uint32_t *)pMapContainer[1] && *pKey >= v2[3] )
    return v2 + 4;
  v5[0] = *pKey;
  v5[1] = 0;
  return (uint32_t *)(*InsertActMapEntry(pMapContainer, &pKey, v2, v5) + 0x10);
}

//======================================================================
// InitTreeContainer
// FO: 0x00292E90 | RVA: 0x00293A90 | VA: 0x00693A90 | address: VERIFIED
// 1.1.0 FO: 0x00293110 | RVA: 0x00293D10 | VA: 0x00693D10 | code: same
// called by: InitializeCollectionManager
// call: __thiscall
//======================================================================
uint32_t *InitTreeContainer(uint32_t *this)
{
  uint32_t *mallocRet;
  uint32_t pExceptionObject[2];

  this[2] = 0;
  mallocRet = malloc(0x28u);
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
  *(uint8_t *)(this[1] + 0x20) = 1;
  *(uint8_t *)(this[1] + 0x21) = 1;
  return this;
}

//======================================================================
// FindOrInsertTreeEntry
// FO: 0x00292F10 | RVA: 0x00293B10 | VA: 0x00693B10 | address: VERIFIED
// 1.1.0 FO: 0x00293190 | RVA: 0x00293D90 | VA: 0x00693D90 | code: same
// called by: ConfigInputINIWrite, ConfigUsrInputINIWrite, InitializeInputKeyMappings, keyboard_remap_menu
// call: __thiscall
//======================================================================
char *FindOrInsertTreeEntry(uint32_t *this, uint64_t *a2)
{
  uint64_t *v2;
  int *containerOperation28f8f0Ret;
  int v5;
  uint64_t *TreeNode;
  uint32_t v8[4];

  v2 = a2;
  containerOperation28f8f0Ret = Container_Operation_28F8F0(this, a2);
  if ( containerOperation28f8f0Ret != (int *)*(this + 1) && *v2 >= *((uint64_t *)containerOperation28f8f0Ret + 2) )
    return (char *)(containerOperation28f8f0Ret + 6);
  v5 = *((uint32_t *)v2 + 1);
  v8[0] = *(uint32_t *)v2;
  v8[1] = v5;
  v8[2] = 0;
  TreeNode = AllocateTreeNode(this, v8);
  R_FindRoomTreePosition(this, &a2, (int)containerOperation28f8f0Ret, TreeNode);
  return (char *)(a2 + 3);
}

//======================================================================
// R_FindOrInsertRoomData
// FO: 0x00292FA0 | RVA: 0x00293BA0 | VA: 0x00693BA0 | address: VERIFIED
// 1.1.0 FO: 0x00293220 | RVA: 0x00293E20 | VA: 0x00693E20 | code: same
// called by: ConfigInputINIWrite, ConfigUsrInputINIWrite, keyboard_remap_menu
// call: __thiscall
//======================================================================
int *R_FindOrInsertRoomData(uint32_t *this, uint64_t *a2)
{
  uint64_t *v2;
  int *containerOperation28f8f0Ret;
  int v5;
  uint64_t *Node_With_Vec3_Copy;
  uint32_t v8[4];

  v2 = a2;
  containerOperation28f8f0Ret = Container_Operation_28F8F0(this, a2);
  if ( containerOperation28f8f0Ret != (int *)*(this + 1) && *v2 >= *((uint64_t *)containerOperation28f8f0Ret + 2) )
    return containerOperation28f8f0Ret + 6;
  v5 = *((uint32_t *)v2 + 1);
  v8[0] = *(uint32_t *)v2;
  v8[1] = v5;
  v8[2] = 0;
  Node_With_Vec3_Copy = Allocate_Node_With_Vec3_Copy(this, v8);
  R_FindRoomTreePosition(this, &a2, (int)containerOperation28f8f0Ret, Node_With_Vec3_Copy);
  return (int *)(a2 + 3);
}

//======================================================================
// CloneTreeStructure
// FO: 0x00293030 | RVA: 0x00293C30 | VA: 0x00693C30 | address: VERIFIED
// 1.1.0 FO: 0x002932B0 | RVA: 0x00293EB0 | VA: 0x00693EB0 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: InitTreeAndClone, Process_Function_2A16B0, copy1Fields_29B7E0, copy_assignment_op
// call: __thiscall
//======================================================================
int *CloneTreeStructure(uint32_t *this, int a2)
{
  int v3;
  uint32_t *treeNodeWithData;
  uint32_t *v5;
  int *result;
  int i;
  int v8;
  int *v9;
  int v10;
  uint32_t *v11;

  v3 = *(uint32_t *)(*(uint32_t *)(a2 + 4) + 4);
  v10 = this[1];
  v11 = (uint32_t *)v10;
  if ( !*(uint8_t *)(v3 + 0x21) )
  {
    treeNodeWithData = CreateTreeNodeWithData(this, (uint32_t *)(v3 + 0x10));
    treeNodeWithData[1] = v10;
    *((uint8_t *)treeNodeWithData + 0x20) = *(uint8_t *)(v3 + 0x20);
    if ( *(uint8_t *)(v10 + 0x21) )
      v11 = treeNodeWithData;
    *treeNodeWithData = CloneTreeNode(this, *(uint32_t *)v3, (int)treeNodeWithData);
    treeNodeWithData[2] = CloneTreeNode(this, *(uint32_t *)(v3 + 8), (int)treeNodeWithData);
  }
  *(uint32_t *)(this[1] + 4) = v11;
  v5 = (uint32_t *)this[1];
  this[2] = *(uint32_t *)(a2 + 8);
  result = (int *)v5[1];
  if ( *((uint8_t *)result + 0x21) )
  {
    *v5 = v5;
    *(uint32_t *)(this[1] + 8) = this[1];
  }
  else
  {
    for ( i = *result; !*(uint8_t *)(i + 0x21); i = *(uint32_t *)i )
      result = (int *)i;
    *v5 = result;
    v8 = this[1];
    v9 = *(int **)(v8 + 4);
    for ( result = (int *)v9[2]; !*((uint8_t *)result + 0x21); result = (int *)result[2] )
      v9 = result;
    *(uint32_t *)(v8 + 8) = v9;
  }
  return result;
}

//======================================================================
// AllocateAndInitStruct
// FO: 0x00293140 | RVA: 0x00293D40 | VA: 0x00693D40 | address: VERIFIED
// 1.1.0 FO: 0x002933C0 | RVA: 0x00293FC0 | VA: 0x00693FC0 | code: same
// called by: ConfigInputINIRead
//======================================================================
uint32_t *AllocateAndInitStruct()
{
  uint32_t *mallocRet;

  mallocRet = malloc(0x10u);
  if ( mallocRet )
    return Data_Structure_293A60(mallocRet);
  else
    return 0;
}

//======================================================================
// call_BalancedTree_EraseRange_293D60
// FO: 0x00293160 | RVA: 0x00293D60 | VA: 0x00693D60 | address: VERIFIED
// 1.1.0 FO: 0x002933E0 | RVA: 0x00293FE0 | VA: 0x00693FE0 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
int call_BalancedTree_EraseRange_293D60(int this, char a2)
{
  int v4;

  BalancedTree_EraseRange((uint32_t *)this, &v4, **(uint32_t ***)(this + 4), *(uint32_t **)(this + 4));
  free(*(void **)(this + 4));
  if ( (a2 & 1) != 0 )
    operator delete((uint32_t *)this);
  return this;
}

//======================================================================
// InsertOrFindInSortedTree
// FO: 0x002931B0 | RVA: 0x00293DB0 | VA: 0x00693DB0 | address: VERIFIED
// 1.1.0 FO: 0x00293430 | RVA: 0x00294030 | VA: 0x00694030 | code: same
// called by: InsertOrFindQWordInTree
// call: __thiscall
//======================================================================
int InsertOrFindInSortedTree(uint32_t *this, int a2, uint32_t *a3, uint32_t *a4)
{
  uint32_t *v5;
  int *v6;
  uint32_t *v7;
  bool flag;
  uint32_t *v9;
  uint32_t *treeNodeManager293140Ret;
  uint32_t *v12;
  uint32_t *treeNodeManager293140Ret2;
  char v14;

  v5 = (uint32_t *)*(this + 1);
  v6 = (int *)v5[1];
  v7 = v5;
  flag = 1;
  v14 = 1;
  while ( !*((uint8_t *)v6 + 0x21) )
  {
    v7 = v6;
    if ( (uint8_t)a4 )
    {
      flag = *((uint64_t *)v6 + 2) >= *(uint64_t *)a3;
      v14 = flag;
      if ( *((uint64_t *)v6 + 2) < *(uint64_t *)a3 )
        goto LABEL_8;
      v6 = (int *)*v6;
    }
    else
    {
      if ( *(uint64_t *)a3 >= *((uint64_t *)v6 + 2) )
      {
        flag = 0;
        v14 = 0;
LABEL_8:
        v6 = (int *)v6[2];
        continue;
      }
      v6 = (int *)*v6;
      flag = 1;
      v14 = 1;
    }
  }
  v9 = v7;
  a4 = v7;
  if ( flag )
  {
    if ( v7 == *(uint32_t **)*(this + 1) )
    {
      treeNodeManager293140Ret = Tree_Node_Manager_293140(this, a3);
      Memory_Manager_290C40(this, &a4, 1, v7, treeNodeManager293140Ret);
      v12 = a4;
      *(uint8_t *)(a2 + 4) = 1;
      *(uint32_t *)a2 = v12;
      return a2;
    }
    FindTreePrevNode((int *)&a4);
    v9 = a4;
  }
  if ( *((uint64_t *)v9 + 2) >= *(uint64_t *)a3 )
  {
    *(uint8_t *)(a2 + 4) = 0;
    *(uint32_t *)a2 = v9;
  }
  else
  {
    treeNodeManager293140Ret2 = Tree_Node_Manager_293140(this, a3);
    Memory_Manager_290C40(this, &a4, v14, v7, treeNodeManager293140Ret2);
    *(uint32_t *)a2 = a4;
    *(uint8_t *)(a2 + 4) = 1;
  }
  return a2;
}

//======================================================================
// std::vector::_Destroy
// FO: 0x00293310 | RVA: 0x00293F10 | VA: 0x00693F10 | address: VERIFIED
// 1.1.0 FO: 0x00293590 | RVA: 0x00294190 | VA: 0x00694190 | code: same
// called by: MessageDisplay::move, controller_menu, std::vector::reserve, std_wstring_destory, vector_clear_deallocate, sub_29C670, sub_2A1080
//======================================================================
void std::vector<std::wstring>::_Destroy(int a1, int a2)
{
  int i;

  for ( i = a1; i != a2; i += 0x1C )
  {
    if ( *(uint32_t *)(i + 0x14) >= 0x10u )
      free(*(void **)i);
    *(uint32_t *)(i + 0x14) = 0xF;
    *(uint32_t *)(i + 0x10) = 0;
    *(uint8_t *)i = 0;
  }
}

//======================================================================
// ConfigUsrInputINIWrite
// FO: 0x00293360 | RVA: 0x00293F60 | VA: 0x00693F60 | address: VERIFIED
// 1.1.0 FO: 0x002935E0 | RVA: 0x002941E0 | VA: 0x006941E0 | code: same
// called by: OptionScreen::quit
// call: __thiscall
//======================================================================
char ConfigUsrInputINIWrite(uint32_t *this)
{
  uint32_t *v1;
  const char *v2;
  const char *v3;
  const char *v4;
  uint32_t *v5;
  uint32_t *v6;
  const char *v7;
  const char **inserted;
  uint32_t v9;
  const char *v10;
  const char **rFindOrInsertRoomDataRet;
  int **v12;
  int *j;
  int i;
  int *v15;
  int *v16;
  const char *v17;
  int **v18;
  uint32_t v19;
  uint32_t v20;
  int v21;
  int v22;
  uint32_t *mallocRet;
  uint32_t *v24;
  const char *v25;
  int *v26;
  bool flag;
  uint32_t *v28;
  int v29;
  int v30;
  int v31;
  int v32;
  uint32_t *mallocRet2;
  int *v34;
  int **v35;
  int *n;
  int *m;
  int **v38;
  int *jj;
  int *ii;
  int **v41;
  uint32_t v42;
  uint32_t v43;
  int v44;
  int v45;
  uint32_t *mallocRet3;
  uint32_t *v47;
  const char *v48;
  int *v49;
  uint32_t *v50;
  int v51;
  int v52;
  int v53;
  int v54;
  uint32_t *mallocRet4;
  int *v56;
  int **v57;
  int *mm;
  int *kk;
  int v61;
  int v62;
  void **pExceptionObject;
  const char *v64;
  uint32_t v65[2];
  int64_t v66;
  int64_t v67;
  int *v68;
  const char *v69;
  int k;
  uint32_t *v71;
  FILE *Stream;
  int *v73;
  CHAR PathName[1024];
  char FileName[1024];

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
    fprintf_s(Stream, "%s = %i\n", "MOUSE_SENS", (uint8_t)g_MOUSE_SENS);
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
      v5 = (uint32_t *)v1[0x21];
      v6 = (uint32_t *)*v5;
      if ( (uint32_t *)*v5 != v5 )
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
          inserted = (const char **)R_FindOrInsertRoomData(v1 + 0x30, (uint64_t *)v6 + 2);
          fprintf_s(Stream, "%s = %s\n", *inserted, v7);
          v9 = v6[7];
          v1 = v71;
          if ( __PAIR64__(v9, v6[6] & 0xFFFFFE00) )
          {
            if ( *((uint64_t *)v6 + 3) )
            {
              LODWORD(v67) = v6[6] & 0xFFFFFE00;
              HIDWORD(v67) = v9;
              v10 = *(const char **)FindOrInsertTreeEntry(v71 + 0x38, &v67);
            }
            else
            {
              v10 = "00000";
            }
            rFindOrInsertRoomDataRet = (const char **)R_FindOrInsertRoomData(v1 + 0x30, (uint64_t *)v6 + 2);
            fprintf_s(Stream, "%s = %s\n", *rFindOrInsertRoomDataRet, v10);
          }
          if ( !*((uint8_t *)v6 + 0x21) )
          {
            v12 = (int **)v6[2];
            if ( *((uint8_t *)v12 + 0x21) )
            {
              for ( i = v6[1]; !*(uint8_t *)(i + 0x21); i = *(uint32_t *)(i + 4) )
              {
                if ( v6 != *(uint32_t **)(i + 8) )
                  break;
                v6 = (uint32_t *)i;
              }
              v6 = (uint32_t *)i;
            }
            else
            {
              v6 = (uint32_t *)v6[2];
              for ( j = *v12; !*((uint8_t *)j + 0x21); j = (int *)*j )
                v6 = j;
            }
          }
        }
        while ( v6 != (uint32_t *)v1[0x21] );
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
          if ( *((uint32_t *)v17 + 5) >= 0x10u )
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
                v20 = v73[7] & ((uint64_t)(1LL << k) >> 0x20);
                v21 = *(uint32_t *)(v71[0x3D] + 4);
                v22 = v71[0x3D];
                while ( !*(uint8_t *)(v21 + 0x21) )
                {
                  if ( *(uint64_t *)(v21 + 0x10) >= __PAIR64__(v20, v19) )
                  {
                    v22 = v21;
                    v21 = *(uint32_t *)v21;
                  }
                  else
                  {
                    v21 = *(uint32_t *)(v21 + 8);
                  }
                }
                if ( v22 == v71[0x3D] || __PAIR64__(v20, v19) < *(uint64_t *)(v22 + 0x10) )
                {
                  mallocRet = malloc(0x28u);
                  if ( !mallocRet )
                  {
                    v64 = "bad allocation";
                    pExceptionObject = &stdext::bad_alloc::`vftable';
                    _CxxThrowException(&pExceptionObject, (_ThrowInfo *)&_TI2_AVbad_alloc_stdext__);
                  }
                  v24 = v71;
                  *mallocRet = v71[0x3D];
                  mallocRet[1] = v24[0x3D];
                  mallocRet[2] = v24[0x3D];
                  *((uint16_t *)mallocRet + 0x10) = 0;
                  if ( mallocRet != (uint32_t *)0xFFFFFFF0 )
                  {
                    mallocRet[4] = v19;
                    mallocRet[5] = v20;
                    mallocRet[6] = 0;
                  }
                  R_FindRoomTreePosition(v71 + 0x3C, (uint32_t *)&v67 + 1, v22, mallocRet);
                  v22 = HIDWORD(v67);
                }
                v25 = *(const char **)(v22 + 0x18);
                if ( v25 )
                {
                  v26 = v73;
                  flag = *((uint64_t *)v73 + 3) == 0;
                  v69 = "00000";
                  if ( !flag )
                    v69 = v25;
                  v28 = v71;
                  v29 = *(uint32_t *)(v71[0x31] + 4);
                  v30 = v71[0x31];
                  if ( !*(uint8_t *)(v29 + 0x21) )
                  {
                    do
                    {
                      if ( *(uint64_t *)(v29 + 0x10) >= *((uint64_t *)v73 + 2) )
                      {
                        v30 = v29;
                        v29 = *(uint32_t *)v29;
                      }
                      else
                      {
                        v29 = *(uint32_t *)(v29 + 8);
                      }
                    }
                    while ( !*(uint8_t *)(v29 + 0x21) );
                    v26 = v73;
                  }
                  v31 = v30;
                  if ( v30 == v71[0x31] || __PAIR64__(v26[5], v73[4]) < *(uint64_t *)(v30 + 0x10) )
                  {
                    v32 = v73[4];
                    v61 = v73[5];
                    mallocRet2 = malloc(0x28u);
                    if ( !mallocRet2 )
                    {
LABEL_93:
                      v65[1] = "bad allocation";
                      v65[0] = &stdext::bad_alloc::`vftable';
                      _CxxThrowException(v65, (_ThrowInfo *)&_TI2_AVbad_alloc_stdext__);
                    }
                    *mallocRet2 = v28[0x31];
                    mallocRet2[1] = v28[0x31];
                    mallocRet2[2] = v28[0x31];
                    *((uint16_t *)mallocRet2 + 0x10) = 0;
                    if ( mallocRet2 != (uint32_t *)0xFFFFFFF0 )
                    {
                      mallocRet2[4] = v32;
                      mallocRet2[5] = v61;
                      mallocRet2[6] = 0;
                    }
                    R_FindRoomTreePosition(v28 + 0x30, (uint32_t *)&v66 + 1, v30, mallocRet2);
                    v31 = HIDWORD(v66);
                  }
                  fprintf_s(Stream, "%s = %s\n", *(const char **)(v31 + 0x18), v69);
                }
              }
              v34 = v73;
              if ( !*((uint8_t *)v73 + 0x21) )
              {
                v35 = (int **)v73[2];
                if ( *((uint8_t *)v35 + 0x21) )
                {
                  for ( m = (int *)v73[1]; !*((uint8_t *)m + 0x21); m = (int *)m[1] )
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
                  for ( n = *v35; !*((uint8_t *)n + 0x21); n = (int *)*n )
                    v34 = n;
                }
                v73 = v34;
              }
            }
            while ( v34 != *(int **)(v68[4] + 4) );
            v16 = v68;
          }
          if ( !*((uint8_t *)v16 + 0x15) )
          {
            v38 = (int **)v16[2];
            if ( *((uint8_t *)v38 + 0x15) )
            {
              for ( ii = (int *)v16[1]; !*((uint8_t *)ii + 0x15); ii = (int *)ii[1] )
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
              for ( jj = *v38; !*((uint8_t *)jj + 0x15); jj = (int *)*jj )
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
            v43 = v73[7] & ((uint64_t)(1LL << k) >> 0x20);
            v44 = *(uint32_t *)(v71[0x3D] + 4);
            v45 = v71[0x3D];
            while ( !*(uint8_t *)(v44 + 0x21) )
            {
              if ( *(uint64_t *)(v44 + 0x10) >= __PAIR64__(v43, v42) )
              {
                v45 = v44;
                v44 = *(uint32_t *)v44;
              }
              else
              {
                v44 = *(uint32_t *)(v44 + 8);
              }
            }
            if ( v45 == v71[0x3D] || __PAIR64__(v43, v42) < *(uint64_t *)(v45 + 0x10) )
            {
              mallocRet3 = malloc(0x28u);
              if ( !mallocRet3 )
                goto LABEL_93;
              v47 = v71;
              *mallocRet3 = v71[0x3D];
              mallocRet3[1] = v47[0x3D];
              mallocRet3[2] = v47[0x3D];
              *((uint16_t *)mallocRet3 + 0x10) = 0;
              if ( mallocRet3 != (uint32_t *)0xFFFFFFF0 )
              {
                mallocRet3[4] = v42;
                mallocRet3[5] = v43;
                mallocRet3[6] = 0;
              }
              R_FindRoomTreePosition(v71 + 0x3C, (uint32_t *)&v66 + 1, v45, mallocRet3);
              v45 = HIDWORD(v66);
            }
            v48 = *(const char **)(v45 + 0x18);
            if ( v48 )
            {
              v49 = v73;
              flag = *((uint64_t *)v73 + 3) == 0;
              v69 = "00000";
              if ( !flag )
                v69 = v48;
              v50 = v71;
              v51 = *(uint32_t *)(v71[0x31] + 4);
              v52 = v71[0x31];
              if ( !*(uint8_t *)(v51 + 0x21) )
              {
                do
                {
                  if ( *(uint64_t *)(v51 + 0x10) >= *((uint64_t *)v73 + 2) )
                  {
                    v52 = v51;
                    v51 = *(uint32_t *)v51;
                  }
                  else
                  {
                    v51 = *(uint32_t *)(v51 + 8);
                  }
                }
                while ( !*(uint8_t *)(v51 + 0x21) );
                v49 = v73;
              }
              v53 = v52;
              if ( v52 == v71[0x31] || __PAIR64__(v49[5], v73[4]) < *(uint64_t *)(v52 + 0x10) )
              {
                v54 = v73[4];
                v62 = v73[5];
                mallocRet4 = malloc(0x28u);
                if ( !mallocRet4 )
                {
                  v64 = "bad allocation";
                  pExceptionObject = &stdext::bad_alloc::`vftable';
                  _CxxThrowException(&pExceptionObject, (_ThrowInfo *)&_TI2_AVbad_alloc_stdext__);
                }
                *mallocRet4 = v50[0x31];
                mallocRet4[1] = v50[0x31];
                mallocRet4[2] = v50[0x31];
                *((uint16_t *)mallocRet4 + 0x10) = 0;
                if ( mallocRet4 != (uint32_t *)0xFFFFFFF0 )
                {
                  mallocRet4[4] = v54;
                  mallocRet4[5] = v62;
                  mallocRet4[6] = 0;
                }
                R_FindRoomTreePosition(v50 + 0x30, (uint32_t *)&v67 + 1, v52, mallocRet4);
                v53 = HIDWORD(v67);
              }
              fprintf_s(Stream, "%s = %s\n", *(const char **)(v53 + 0x18), v69);
            }
          }
          v56 = v73;
          if ( !*((uint8_t *)v73 + 0x21) )
          {
            v57 = (int **)v73[2];
            if ( *((uint8_t *)v57 + 0x21) )
            {
              for ( kk = (int *)v73[1]; !*((uint8_t *)kk + 0x21); kk = (int *)kk[1] )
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
              for ( mm = *v57; !*((uint8_t *)mm + 0x21); mm = (int *)*mm )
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

//======================================================================
// InitializeInputKeyMappings
// FO: 0x00293F90 | RVA: 0x00294B90 | VA: 0x00694B90 | address: VERIFIED
// 1.1.0 FO: 0x00294210 | RVA: 0x00294E10 | VA: 0x00694E10 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: InitializeCollectionManager
// call: __thiscall
//======================================================================
char *InitializeInputKeyMappings(uint32_t *this)
{
  uint32_t *v1;
  uint32_t *v2;
  char *v3;
  char *v4;
  uint32_t *v5;
  char *v6;
  uint32_t *v7;
  char *result;
  int64_t v9;
  int64_t v10;
  uint32_t *v11;

  v1 = this;
  v11 = this;
  ClearLinkedList(this + 0x30);
  v10 = 1LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x30, &v10) = "KEY_FORWARD";
  v10 = 2LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x30, &v10) = "KEY_BACK";
  v10 = 4LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x30, &v10) = "KEY_RIGHT";
  v10 = 8LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x30, &v10) = "KEY_LEFT";
  v10 = 0x10LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x30, &v10) = "KEY_KAMAE";
  v10 = 0x20LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x30, &v10) = "KEY_RELOCKON";
  v10 = 0x40LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x30, &v10) = "KEY_RUN";
  v10 = 0x80LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x30, &v10) = "KEY_FIRE";
  v10 = 0x100LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x30, &v10) = "KEY_180TURN";
  v10 = 0x200LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x30, &v10) = "KEY_ASHLEY";
  v10 = 0x400LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x30, &v10) = "KEY_CK";
  v10 = 0x800LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x30, &v10) = "KEY_KAMAE_KNIFE";
  v10 = 0x1000LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x30, &v10) = "KEY_ST";
  v10 = 0x2000LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x30, &v10) = "KEY_OPTION";
  v10 = 0x4000LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x30, &v10) = "KEY_C_U";
  v10 = 0x8000LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x30, &v10) = "KEY_C_D";
  v10 = 0x10000LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x30, &v10) = "KEY_Y";
  v10 = 0x20000LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x30, &v10) = "KEY_X";
  v10 = 0x40000LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x30, &v10) = "KEY_B";
  v10 = 0x80000LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x30, &v10) = "KEY_A";
  v10 = 0x100000LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x30, &v10) = "KEY_SSCRN";
  v10 = 0x200000LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x30, &v10) = "KEY_MAP";
  v10 = 0x400000LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x30, &v10) = "KEY_LB";
  v10 = 0x800000LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x30, &v10) = "KEY_RB";
  v10 = 0x1000000LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x30, &v10) = "KEY_U";
  v10 = 0x2000000LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x30, &v10) = "KEY_D";
  v10 = 0x4000000LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x30, &v10) = "KEY_R";
  v10 = 0x8000000LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x30, &v10) = "KEY_L";
  v10 = 0x10000000LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x30, &v10) = "KEY_Z";
  v10 = 0x20000000LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x30, &v10) = "KEY_EV_CANCEL";
  v10 = 0x40000000LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x30, &v10) = "KEY_CANCEL";
  v10 = 0x80000000LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x30, &v10) = "KEY_OK";
  v10 = 0x100000000LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x30, &v10) = "KEY_LL";
  v10 = 0x200000000LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x30, &v10) = "KEY_LR";
  v10 = 0x400000000LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x30, &v10) = "KEY_LD";
  v10 = 0x800000000LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x30, &v10) = "KEY_LU";
  v10 = 0x1000000000LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x30, &v10) = "KEY_C_R";
  v10 = 0x2000000000LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x30, &v10) = "KEY_C_L";
  v10 = 0x4000000000LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x30, &v10) = "KEY_PICK_UP";
  v10 = 0x8000000000LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x30, &v10) = "KEY_MAP_MENU";
  v10 = 0x10000000000LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x30, &v10) = "KEY_ACT_A";
  v10 = 0x20000000000LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x30, &v10) = "KEY_QUICK";
  v10 = 0x40000000000LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x30, &v10) = "KEY_ACT_B";
  v10 = 0x80000000000LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x30, &v10) = "KEY_MAP_ZOOM";
  v10 = 0x100000000000LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x30, &v10) = "KEY_PLUS";
  v10 = 0x200000000000LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x30, &v10) = "KEY_MINUS";
  v10 = 0x400000000000LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x30, &v10) = "KEY_1";
  v10 = 0x800000000000LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x30, &v10) = "KEY_2";
  v10 = 0x1000000000000LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x30, &v10) = "KEY_KNIFE";
  v10 = 0x2000000000000LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x30, &v10) = "KEY_KNIFE2";
  v10 = 0x4000000000000LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x30, &v10) = "KEY_CRANK";
  v10 = 0x10000000000000LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x30, &v10) = "KEY_SU";
  v10 = 0x20000000000000LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x30, &v10) = "KEY_SD";
  v10 = 0x40000000000000LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x30, &v10) = "KEY_SR";
  v10 = 0x80000000000000LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x30, &v10) = "KEY_SL";
  v10 = 0xF000000LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x30, &v10) = "KEY_UDRL";
  v10 = 0xF0000000000000LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x30, &v10) = "KEY_SUDRL";
  v10 = 0x3BLL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "F1";
  v10 = 0x3CLL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "F2";
  v10 = 0x3DLL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "F3";
  v10 = 0x3ELL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "F4";
  v10 = 0x3FLL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "F5";
  v10 = 0x40LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "F6";
  v10 = 0x41LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "F7";
  v10 = 0x42LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "F8";
  v10 = 0x43LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "F9";
  v10 = 0x44LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "F10";
  v10 = 0x57LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "F11";
  v10 = 0x58LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "F12";
  v10 = 0x64LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "F13";
  v10 = 0x65LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "F14";
  v10 = 0x66LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "F15";
  v10 = 0xBLL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "0";
  v10 = 2LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "1";
  v10 = 3LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "2";
  v10 = 4LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "3";
  v10 = 5LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "4";
  v10 = 6LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "5";
  v10 = 7LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "6";
  v10 = 8LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "7";
  v10 = 9LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "8";
  v10 = 0xALL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "9";
  v10 = 0x52LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "NUMPAD0";
  v10 = 0x4FLL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "NUMPAD1";
  v10 = 0x50LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "NUMPAD2";
  v10 = 0x51LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "NUMPAD3";
  v10 = 0x4BLL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "NUMPAD4";
  v10 = 0x4CLL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "NUMPAD5";
  v10 = 0x4DLL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "NUMPAD6";
  v10 = 0x47LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "NUMPAD7";
  v10 = 0x48LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "NUMPAD8";
  v10 = 0x49LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "NUMPAD9";
  v10 = 0x1ELL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "A";
  v10 = 0x30LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "B";
  v10 = 0x2ELL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "C";
  v10 = 0x20LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "D";
  v10 = 0x12LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "E";
  v10 = 0x21LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "F";
  v10 = 0x22LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "G";
  v10 = 0x23LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "H";
  v10 = 0x17LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "I";
  v10 = 0x24LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "J";
  v10 = 0x25LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "K";
  v10 = 0x26LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "L";
  v10 = 0x32LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "M";
  v10 = 0x31LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "N";
  v10 = 0x18LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "O";
  v10 = 0x19LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "P";
  v10 = 0x10LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "Q";
  v10 = 0x13LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "R";
  v10 = 0x1FLL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "S";
  v10 = 0x14LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "T";
  v10 = 0x16LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "U";
  v10 = 0x2FLL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "V";
  v10 = 0x11LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "W";
  v10 = 0x2DLL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "X";
  v10 = 0x15LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "Y";
  v10 = 0x2CLL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "Z";
  v10 = 1LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "ESCAPE";
  v10 = 0xFLL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "TAB";
  v10 = 0x2ALL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "LSHIFT";
  v10 = 0x36LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "RSHIFT";
  v10 = 0x1DLL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "LCONTROL";
  v10 = 0x9DLL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "RCONTROL";
  v10 = 0xELL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "BACK";
  v10 = 0xELL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "BACKSPACE";
  v10 = 0x1CLL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "RETURN";
  v10 = 0x9CLL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "NUMPADENTER";
  v10 = 0x38LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "LMENU";
  v10 = 0x38LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "LALT";
  v10 = 0x39LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "SPACE";
  v10 = 0x3ALL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "CAPITAL";
  v10 = 0x3ALL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "CAPSLOCK";
  v10 = 0x45LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "NUMLOCK";
  v10 = 0x46LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "SCROLL";
  v10 = 0xB8LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "RMENU";
  v10 = 0xB8LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "RALT";
  v10 = 0x91LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "AT";
  v10 = 0x92LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "COLON";
  v10 = 0x93LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "UNDERLINE";
  v10 = 0xCLL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "MINUS";
  v10 = 0xDLL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "EQUALS";
  v10 = 0x1ALL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "LBRACKET";
  v10 = 0x1BLL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "RBRACKET";
  v10 = 0x27LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "SEMICOLON";
  v10 = 0x28LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "APOSTROPHE";
  v10 = 0x29LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "GRAVE";
  v10 = 0x2BLL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "BACKSLASH";
  v10 = 0x33LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "COMMA";
  v10 = 0x34LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "PERIOD";
  v10 = 0x35LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "SLASH";
  v10 = 0x37LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "MULTIPLY";
  v10 = 0x37LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "NUMPADSTAR";
  v10 = 0x4ALL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "SUBTRACT";
  v10 = 0x4ELL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "ADD";
  v10 = 0x53LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "DECIMAL";
  v10 = 0x8DLL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "NUMPADEQUALS";
  v10 = 0x4ALL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "NUMPADMINUS";
  v10 = 0x4ELL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "NUMPADPLUS";
  v10 = 0x53LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "NUMPADPERIOD";
  v10 = 0xB5LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "NUMPADSLASH";
  v10 = 0x70LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "KANA";
  v10 = 0x73LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "ABNT_C1";
  v10 = 0x79LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "CONVERT";
  v10 = 0x7BLL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "NOCONVERT";
  v10 = 0x7DLL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "YEN";
  v10 = 0x56LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "OEM_102";
  v10 = 0x7ELL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "ABNT_C2";
  v10 = 0x90LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "PREVTRACK";
  v10 = 0x94LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "KANJI";
  v10 = 0x95LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "STOP";
  v10 = 0x96LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "AX";
  v10 = 0x97LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "UNLABELED";
  v10 = 0xB3LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "NUMPADCOMMA";
  v10 = 0x90LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "CIRCUMFLEX";
  v10 = 0x99LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "NEXTTRACK";
  v10 = 0xA0LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "MUTE";
  v10 = 0xA1LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "CALCULATOR";
  v10 = 0xA2LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "PLAYPAUSE";
  v10 = 0xA4LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "MEDIASTOP";
  v10 = 0xAELL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "VOLUMEDOWN";
  v10 = 0xB0LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "VOLUMEUP";
  v10 = 0xB2LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "WEBHOME";
  v10 = 0xB7LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "SYSRQ";
  v10 = 0xC5LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "PAUSE";
  v10 = 0xDDLL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "APPS";
  v10 = 0xDELL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "POWER";
  v10 = 0xDFLL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "SLEEP";
  v10 = 0xE3LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "WAKE";
  v10 = 0xE5LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "WEBSEARCH";
  v10 = 0xE6LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "WEBFAVORITES";
  v10 = 0xE7LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "WEBREFRESH";
  v10 = 0xE8LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "WEBSTOP";
  v10 = 0xE9LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "WEBFORWARD";
  v10 = 0xEALL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "WEBBACK";
  v10 = 0xEBLL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "MYCOMPUTER";
  v10 = 0xECLL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "MAIL";
  v10 = 0xEDLL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "MEDIASELECT";
  v10 = 0xC7LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "HOME";
  v10 = 0xC8LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "UP";
  v10 = 0xC9LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "PRIOR";
  v10 = 0xCBLL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "LEFT";
  v10 = 0xCDLL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "RIGHT";
  v10 = 0xCFLL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "END";
  v10 = 0xD0LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "DOWN";
  v10 = 0xD1LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "NEXT";
  v10 = 0xD2LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "INSERT";
  v10 = 0xD3LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "DELETE";
  v10 = 0xC9LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "PGUP";
  v10 = 0xD1LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "PGDN";
  v10 = 0xDBLL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "LWIN";
  v10 = 0xDCLL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x34, &v10) = "RWIN";
  v10 = 0LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x38, &v10) = "MA_X";
  v10 = 1LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x38, &v10) = "MA_Y";
  v10 = 2LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x38, &v10) = "MA_Z";
  v10 = 0x200LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x38, &v10) = "MB_LEFT";
  v10 = 0x400LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x38, &v10) = "MB_RIGHT";
  v10 = 0x800LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x38, &v10) = "MB_MIDDLE";
  v10 = 0x1000LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x38, &v10) = "MB_EX1";
  v10 = 0x2000LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x38, &v10) = "MB_EX2";
  v10 = 0x4000LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x38, &v10) = "MB_EX3";
  v10 = 0x8000LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x38, &v10) = "MB_EX4";
  v10 = 0x10000LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x38, &v10) = "MB_EX5";
  v10 = 0x20000LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x38, &v10) = "MA_UP";
  v10 = 0x40000LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x38, &v10) = "MA_DOWN";
  v10 = 0x80000LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x38, &v10) = "MA_LEFT";
  v10 = 0x100000LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x38, &v10) = "MA_RIGHT";
  v10 = 0x200000LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x38, &v10) = "MA_WU";
  v10 = 0x400000LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x38, &v10) = "MA_WD";
  ClearLinkedList(v1 + 0x3C);
  v10 = 0x64LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x3C, &v10) = "QKEY_GC_X";
  v10 = 0x65LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x3C, &v10) = "QKEY_GC_Y";
  v10 = 0x66LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x3C, &v10) = "QKEY_GC_Z";
  v10 = 0x67LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x3C, &v10) = "QKEY_GC_RX";
  v10 = 0x68LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x3C, &v10) = "QKEY_GC_RY";
  v10 = 0x69LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x3C, &v10) = "QKEY_GC_RZ";
  v10 = 0x6ALL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x3C, &v10) = "QKEY_GC_S1";
  v10 = 0x6BLL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x3C, &v10) = "QKEY_GC_S2";
  v10 = 1LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x3C, &v10) = "QKEY_GC_B1";
  v10 = 2LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x3C, &v10) = "QKEY_GC_B2";
  v10 = 4LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x3C, &v10) = "QKEY_GC_B3";
  v10 = 8LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x3C, &v10) = "QKEY_GC_B4";
  v10 = 0x10LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x3C, &v10) = "QKEY_GC_B5";
  v10 = 0x20LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x3C, &v10) = "QKEY_GC_B6";
  v10 = 0x40LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x3C, &v10) = "QKEY_GC_B7";
  v10 = 0x80LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x3C, &v10) = "QKEY_GC_B8";
  v10 = 0x100LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x3C, &v10) = "QKEY_GC_B9";
  v10 = 0x200LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x3C, &v10) = "QKEY_GC_B10";
  v10 = 0x400LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x3C, &v10) = "QKEY_GC_B11";
  v10 = 0x800LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x3C, &v10) = "QKEY_GC_B12";
  v10 = 0x1000LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x3C, &v10) = "QKEY_GC_B13";
  v10 = 0x2000LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x3C, &v10) = "QKEY_GC_B14";
  v10 = 0x4000LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x3C, &v10) = "QKEY_GC_B15";
  v10 = 0x8000LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x3C, &v10) = "QKEY_GC_B16";
  v10 = 0x10000LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x3C, &v10) = "QKEY_GC_B17";
  v10 = 0x20000LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x3C, &v10) = "QKEY_GC_B18";
  v10 = 0x40000LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x3C, &v10) = "QKEY_GC_B19";
  v10 = 0x80000LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x3C, &v10) = "QKEY_GC_B20";
  v10 = 0x100000LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x3C, &v10) = "QKEY_GC_B21";
  v10 = 0x200000LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x3C, &v10) = "QKEY_GC_B22";
  v10 = 0x400000LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x3C, &v10) = "QKEY_GC_B23";
  v10 = 0x800000LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x3C, &v10) = "QKEY_GC_B24";
  v10 = 0x1000000LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x3C, &v10) = "QKEY_GC_B25";
  v10 = 0x2000000LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x3C, &v10) = "QKEY_GC_B26";
  v10 = 0x4000000LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x3C, &v10) = "QKEY_GC_B27";
  v10 = 0x8000000LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x3C, &v10) = "QKEY_GC_B28";
  v10 = 0x10000000LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x3C, &v10) = "QKEY_GC_B29";
  v10 = 0x20000000LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x3C, &v10) = "QKEY_GC_B30";
  v10 = 0x40000000LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x3C, &v10) = "QKEY_GC_B31";
  v10 = 0x80000000LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x3C, &v10) = "QKEY_GC_B32";
  v10 = 0x6CLL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x3C, &v10) = "QKEY_GC_POV";
  v10 = 0x100000000LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x3C, &v10) = "QKEY_GC_XP";
  v10 = 0x40000000000LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x3C, &v10) = "QKEY_GC_XN";
  v10 = 0x200000000LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x3C, &v10) = "QKEY_GC_YP";
  v10 = 0x80000000000LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x3C, &v10) = "QKEY_GC_YN";
  v10 = 0x400000000LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x3C, &v10) = "QKEY_GC_ZP";
  v10 = 0x100000000000LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x3C, &v10) = "QKEY_GC_ZN";
  v10 = 0x800000000LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x3C, &v10) = "QKEY_GC_RXP";
  v10 = 0x200000000000LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x3C, &v10) = "QKEY_GC_RXN";
  v10 = 0x1000000000LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x3C, &v10) = "QKEY_GC_RYP";
  v10 = 0x400000000000LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x3C, &v10) = "QKEY_GC_RYN";
  v10 = 0x2000000000LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x3C, &v10) = "QKEY_GC_RZP";
  v10 = 0x800000000000LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x3C, &v10) = "QKEY_GC_RZN";
  v10 = 0x4000000000LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x3C, &v10) = "QKEY_GC_S1P";
  v10 = 0x1000000000000LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x3C, &v10) = "QKEY_GC_S1N";
  v10 = 0x8000000000LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x3C, &v10) = "QKEY_GC_S2P";
  v10 = 0x2000000000000LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x3C, &v10) = "QKEY_GC_S2N";
  v10 = 0x10000000000LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x3C, &v10) = "QKEY_GC_POVU";
  v10 = 0x4000000000000LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x3C, &v10) = "QKEY_GC_POVD";
  v10 = 0x8000000000000LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x3C, &v10) = "QKEY_GC_POVL";
  v10 = 0x20000000000LL;
  v2 = v1 + 0x40;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x3C, &v10) = "QKEY_GC_POVR";
  v10 = 0x3BLL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "text_f1";
  v10 = 0x3CLL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "text_f2";
  v10 = 0x3DLL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "text_f3";
  v10 = 0x3ELL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "text_f4";
  v10 = 0x3FLL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "text_f5";
  v10 = 0x40LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "text_f6";
  v10 = 0x41LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "text_f7";
  v10 = 0x42LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "text_f8";
  v10 = 0x43LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "text_f9";
  v10 = 0x44LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "text_f10";
  v10 = 0x57LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "text_f11";
  v10 = 0x58LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "text_f12";
  v10 = 0x64LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "text_f13";
  v10 = 0x65LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "text_f14";
  v10 = 0x66LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "text_f15";
  v10 = 0xBLL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "text_0";
  v10 = 2LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "text_1";
  v10 = 3LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "text_2";
  v10 = 4LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "text_3";
  v10 = 5LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "text_4";
  v10 = 6LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "text_5";
  v10 = 7LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "text_6";
  v10 = 8LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "text_7";
  v10 = 9LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "text_8";
  v10 = 0xALL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "text_9";
  v10 = 0x52LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "text_numpad0";
  v10 = 0x4FLL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "text_numpad1";
  v10 = 0x50LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "text_numpad2";
  v10 = 0x51LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "text_numpad3";
  v10 = 0x4BLL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "text_numpad4";
  v10 = 0x4CLL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "text_numpad5";
  v10 = 0x4DLL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "text_numpad6";
  v10 = 0x47LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "text_numpad7";
  v10 = 0x48LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "text_numpad8";
  v10 = 0x49LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "text_numpad9";
  v10 = 0x1ELL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "A";
  v10 = 0x30LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "B";
  v10 = 0x2ELL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "C";
  v10 = 0x20LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "D";
  v10 = 0x12LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "E";
  v10 = 0x21LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "F";
  v10 = 0x22LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "G";
  v10 = 0x23LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "H";
  v10 = 0x17LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "I";
  v10 = 0x24LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "J";
  v10 = 0x25LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "K";
  v10 = 0x26LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "L";
  v10 = 0x32LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "M";
  v10 = 0x31LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "N";
  v10 = 0x18LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "O";
  v10 = 0x19LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "P";
  v10 = 0x10LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "Q";
  v10 = 0x13LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "R";
  v10 = 0x1FLL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "S";
  v10 = 0x14LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "T";
  v10 = 0x16LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "U";
  v10 = 0x2FLL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "V";
  v10 = 0x11LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "W";
  v10 = 0x2DLL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "X";
  v10 = 0x15LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "Y";
  v10 = 0x2CLL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "Z";
  v10 = 1LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "text_esc";
  v10 = 0xFLL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "text_tab";
  v10 = 0x2ALL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "text_lshift";
  v10 = 0x36LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "text_rshift";
  v10 = 0x1DLL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "text_lcontrol";
  v10 = 0x9DLL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "text_rcontrol";
  v10 = 0xELL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "text_backspace";
  v10 = 0xELL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "text_backspace";
  v10 = 0x1CLL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "text_enter";
  v10 = 0x9CLL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "text_numenter";
  v10 = 0x38LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "text_lmenu";
  v10 = 0x38LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "text_lalt";
  v10 = 0x39LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "text_space";
  v10 = 0x3ALL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "text_capslock";
  v10 = 0x3ALL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "text_capslock";
  v10 = 0x45LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "text_numlock";
  v10 = 0x46LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "text_scrolllock";
  v10 = 0xB8LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "text_rmenu";
  v10 = 0xB8LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "text_ralt";
  v10 = 0x91LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "AT";
  v10 = 0x92LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "COLON";
  v10 = 0x93LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "UNDERLINE";
  v10 = 0xCLL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "MINUS";
  v10 = 0xDLL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "EQUALS";
  v10 = 0x1ALL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "LBRACKET";
  v10 = 0x1BLL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "RBRACKET";
  v10 = 0x27LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "SEMICOLON";
  v10 = 0x28LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "APOSTROPHE";
  v10 = 0x29LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "GRAVE";
  v10 = 0x2BLL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "BACKSLASH";
  v10 = 0x33LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "COMMA";
  v10 = 0x34LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "PERIOD";
  v10 = 0x35LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "SLASH";
  v10 = 0x37LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "MULTIPLY";
  v10 = 0x37LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "NUMPADSTAR";
  v10 = 0x4ALL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "SUBTRACT";
  v10 = 0x4ELL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "ADD";
  v10 = 0x53LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "DECIMAL";
  v10 = 0x8DLL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "NUMPADEQUALS";
  v10 = 0x4ALL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "NUMPADMINUS";
  v10 = 0x4ELL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "NUMPADPLUS";
  v10 = 0x53LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "NUMPADPERIOD";
  v10 = 0xB5LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "NUMPADSLASH";
  v10 = 0x70LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "KANA";
  v10 = 0x73LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "ABNT_C1";
  v10 = 0x79LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "CONVERT";
  v10 = 0x7BLL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "NOCONVERT";
  v10 = 0x7DLL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "YEN";
  v10 = 0x56LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "OEM_102";
  v10 = 0x7ELL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "ABNT_C2";
  v10 = 0x90LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "PREVTRACK";
  v10 = 0x94LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "KANJI";
  v10 = 0x95LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "STOP";
  v10 = 0x96LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "AX";
  v10 = 0x97LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "UNLABELED";
  v10 = 0xB3LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "NUMPADCOMMA";
  v10 = 0x90LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "CIRCUMFLEX";
  v10 = 0x99LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "NEXTTRACK";
  v10 = 0xA0LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "MUTE";
  v10 = 0xA1LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "CALCULATOR";
  v10 = 0xA2LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "PLAYPAUSE";
  v10 = 0xA4LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "MEDIASTOP";
  v10 = 0xAELL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "VOLUMEDOWN";
  v10 = 0xB0LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "VOLUMEUP";
  v10 = 0xB2LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "WEBHOME";
  v10 = 0xB7LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "SYSRQ";
  v10 = 0xC5LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "PAUSE";
  v10 = 0xDDLL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "APPS";
  v10 = 0xDELL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "POWER";
  v10 = 0xDFLL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "SLEEP";
  v10 = 0xE3LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "WAKE";
  v10 = 0xE5LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "WEBSEARCH";
  v10 = 0xE6LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "WEBFAVORITES";
  v10 = 0xE7LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "WEBREFRESH";
  v10 = 0xE8LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "WEBSTOP";
  v10 = 0xE9LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "WEBFORWARD";
  v10 = 0xEALL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "WEBBACK";
  v10 = 0xEBLL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "MYCOMPUTER";
  v10 = 0xECLL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "MAIL";
  v10 = 0xEDLL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "MEDIASELECT";
  v10 = 0xC7LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "text_home";
  v10 = 0xC8LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "text_up";
  v10 = 0xC9LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "text_pgdn";
  v10 = 0xCBLL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "text_left";
  v10 = 0xCDLL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "text_right";
  v10 = 0xCFLL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "text_end";
  v10 = 0xD0LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "text_down";
  v10 = 0xD1LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "text_pgup";
  v10 = 0xD2LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "text_insert";
  v10 = 0xD3LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "text_delete";
  v10 = 0xC9LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "text_pgup";
  v10 = 0xD1LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "text_pgdn";
  v10 = 0xDBLL;
  *(uint32_t *)FindOrInsertTreeEntry(v1 + 0x40, &v10) = "text_lwin";
  v10 = 0xDCLL;
  v3 = FindOrInsertTreeEntry(v1 + 0x40, &v10);
  v1 += 0x44;
  *(uint32_t *)v3 = "text_rwin";
  v9 = 0LL;
  HIDWORD(v10) = v1;
  *(uint32_t *)FindOrInsertTreeEntry(v1, &v9) = "MA_X";
  v9 = 1LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1, &v9) = "MA_Y";
  v9 = 2LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1, &v9) = "MA_Z";
  v9 = 0x200LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1, &v9) = "text_mb_left";
  v9 = 0x400LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1, &v9) = "text_mb_right";
  v9 = 0x800LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1, &v9) = "text_mb_middle";
  v9 = 0x1000LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1, &v9) = "text_mb_ex1";
  v9 = 0x2000LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1, &v9) = "text_mb_ex2";
  v9 = 0x4000LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1, &v9) = "text_mb_ex3";
  v9 = 0x8000LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1, &v9) = "text_mb_ex4";
  v9 = 0x10000LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1, &v9) = "text_mb_ex5";
  v9 = 0x20000LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1, &v9) = "MA_UP";
  v9 = 0x40000LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1, &v9) = "MA_DOWN";
  v9 = 0x80000LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1, &v9) = "MA_LEFT";
  v9 = 0x100000LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1, &v9) = "MA_RIGHT";
  v9 = 0x200000LL;
  *(uint32_t *)FindOrInsertTreeEntry(v1, &v9) = "MA_WU";
  v9 = 0x400000LL;
  v4 = FindOrInsertTreeEntry(v1, &v9);
  v5 = v11;
  *(uint32_t *)v4 = "MA_WD";
  v5 += 0x48;
  v9 = 0x64LL;
  *(uint32_t *)FindOrInsertTreeEntry(v5, &v9) = "text_gc_x";
  v9 = 0x65LL;
  *(uint32_t *)FindOrInsertTreeEntry(v5, &v9) = "text_gc_y";
  v9 = 0x66LL;
  *(uint32_t *)FindOrInsertTreeEntry(v5, &v9) = "text_gc_z";
  v9 = 0x67LL;
  *(uint32_t *)FindOrInsertTreeEntry(v5, &v9) = "text_gc_rx";
  v9 = 0x68LL;
  *(uint32_t *)FindOrInsertTreeEntry(v5, &v9) = "text_gc_ry";
  v9 = 0x69LL;
  *(uint32_t *)FindOrInsertTreeEntry(v5, &v9) = "text_gc_rz";
  v9 = 0x6ALL;
  *(uint32_t *)FindOrInsertTreeEntry(v5, &v9) = "text_gc_s1";
  v9 = 0x6BLL;
  *(uint32_t *)FindOrInsertTreeEntry(v5, &v9) = "text_gc_s2";
  v9 = 1LL;
  *(uint32_t *)FindOrInsertTreeEntry(v5, &v9) = "text_gc_b1";
  v9 = 2LL;
  *(uint32_t *)FindOrInsertTreeEntry(v5, &v9) = "text_gc_b2";
  v9 = 4LL;
  *(uint32_t *)FindOrInsertTreeEntry(v5, &v9) = "text_gc_b3";
  v9 = 8LL;
  *(uint32_t *)FindOrInsertTreeEntry(v5, &v9) = "text_gc_b4";
  v9 = 0x10LL;
  *(uint32_t *)FindOrInsertTreeEntry(v5, &v9) = "text_gc_b5";
  v9 = 0x20LL;
  *(uint32_t *)FindOrInsertTreeEntry(v5, &v9) = "text_gc_b6";
  v9 = 0x40LL;
  *(uint32_t *)FindOrInsertTreeEntry(v5, &v9) = "text_gc_b7";
  v9 = 0x80LL;
  *(uint32_t *)FindOrInsertTreeEntry(v5, &v9) = "text_gc_b8";
  v9 = 0x100LL;
  *(uint32_t *)FindOrInsertTreeEntry(v5, &v9) = "text_gc_b9";
  v9 = 0x200LL;
  *(uint32_t *)FindOrInsertTreeEntry(v5, &v9) = "text_gc_b10";
  v9 = 0x400LL;
  *(uint32_t *)FindOrInsertTreeEntry(v5, &v9) = "text_gc_b11";
  v9 = 0x800LL;
  *(uint32_t *)FindOrInsertTreeEntry(v5, &v9) = "text_gc_b12";
  v9 = 0x1000LL;
  *(uint32_t *)FindOrInsertTreeEntry(v5, &v9) = "text_gc_b13";
  v9 = 0x2000LL;
  *(uint32_t *)FindOrInsertTreeEntry(v5, &v9) = "text_gc_b14";
  v9 = 0x4000LL;
  *(uint32_t *)FindOrInsertTreeEntry(v5, &v9) = "text_gc_b15";
  v9 = 0x8000LL;
  *(uint32_t *)FindOrInsertTreeEntry(v5, &v9) = "text_gc_b16";
  v9 = 0x10000LL;
  *(uint32_t *)FindOrInsertTreeEntry(v5, &v9) = "text_gc_b17";
  v9 = 0x20000LL;
  *(uint32_t *)FindOrInsertTreeEntry(v5, &v9) = "text_gc_b18";
  v9 = 0x40000LL;
  *(uint32_t *)FindOrInsertTreeEntry(v5, &v9) = "text_gc_b19";
  v9 = 0x80000LL;
  *(uint32_t *)FindOrInsertTreeEntry(v5, &v9) = "text_gc_b20";
  v9 = 0x100000LL;
  *(uint32_t *)FindOrInsertTreeEntry(v5, &v9) = "text_gc_b21";
  v9 = 0x200000LL;
  *(uint32_t *)FindOrInsertTreeEntry(v5, &v9) = "text_gc_b22";
  v9 = 0x400000LL;
  *(uint32_t *)FindOrInsertTreeEntry(v5, &v9) = "text_gc_b23";
  v9 = 0x800000LL;
  *(uint32_t *)FindOrInsertTreeEntry(v5, &v9) = "text_gc_b24";
  v9 = 0x1000000LL;
  *(uint32_t *)FindOrInsertTreeEntry(v5, &v9) = "text_gc_b25";
  v9 = 0x2000000LL;
  *(uint32_t *)FindOrInsertTreeEntry(v5, &v9) = "text_gc_b26";
  v9 = 0x4000000LL;
  *(uint32_t *)FindOrInsertTreeEntry(v5, &v9) = "text_gc_b27";
  v9 = 0x8000000LL;
  *(uint32_t *)FindOrInsertTreeEntry(v5, &v9) = "text_gc_b28";
  v9 = 0x10000000LL;
  *(uint32_t *)FindOrInsertTreeEntry(v5, &v9) = "text_gc_b29";
  v9 = 0x20000000LL;
  *(uint32_t *)FindOrInsertTreeEntry(v5, &v9) = "text_gc_b30";
  v9 = 0x40000000LL;
  *(uint32_t *)FindOrInsertTreeEntry(v5, &v9) = "text_gc_b31";
  v9 = 0x80000000LL;
  *(uint32_t *)FindOrInsertTreeEntry(v5, &v9) = "text_gc_b32";
  v9 = 0x6CLL;
  *(uint32_t *)FindOrInsertTreeEntry(v5, &v9) = "text_gc_pov";
  v9 = 0x100000000LL;
  *(uint32_t *)FindOrInsertTreeEntry(v5, &v9) = "text_gc_xp";
  v9 = 0x40000000000LL;
  *(uint32_t *)FindOrInsertTreeEntry(v5, &v9) = "text_gc_xn";
  v9 = 0x200000000LL;
  *(uint32_t *)FindOrInsertTreeEntry(v5, &v9) = "text_gc_yp";
  v9 = 0x80000000000LL;
  *(uint32_t *)FindOrInsertTreeEntry(v5, &v9) = "text_gc_yn";
  v9 = 0x400000000LL;
  *(uint32_t *)FindOrInsertTreeEntry(v5, &v9) = "text_gc_zp";
  v9 = 0x100000000000LL;
  *(uint32_t *)FindOrInsertTreeEntry(v5, &v9) = "text_gc_zn";
  v9 = 0x800000000LL;
  *(uint32_t *)FindOrInsertTreeEntry(v5, &v9) = "text_gc_rxp";
  v9 = 0x200000000000LL;
  *(uint32_t *)FindOrInsertTreeEntry(v5, &v9) = "text_gc_rxn";
  v9 = 0x1000000000LL;
  *(uint32_t *)FindOrInsertTreeEntry(v5, &v9) = "text_gc_ryp";
  v9 = 0x400000000000LL;
  *(uint32_t *)FindOrInsertTreeEntry(v5, &v9) = "text_gc_ryn";
  v9 = 0x2000000000LL;
  *(uint32_t *)FindOrInsertTreeEntry(v5, &v9) = "text_gc_rzp";
  v9 = 0x800000000000LL;
  *(uint32_t *)FindOrInsertTreeEntry(v5, &v9) = "text_gc_rzn";
  v9 = 0x4000000000LL;
  *(uint32_t *)FindOrInsertTreeEntry(v5, &v9) = "text_gc_s1p";
  v9 = 0x1000000000000LL;
  *(uint32_t *)FindOrInsertTreeEntry(v5, &v9) = "text_gc_s1n";
  v9 = 0x8000000000LL;
  *(uint32_t *)FindOrInsertTreeEntry(v5, &v9) = "text_gc_s2p";
  v9 = 0x2000000000000LL;
  *(uint32_t *)FindOrInsertTreeEntry(v5, &v9) = "text_gc_s2n";
  v9 = 0x10000000000LL;
  *(uint32_t *)FindOrInsertTreeEntry(v5, &v9) = "text_gc_povu";
  v9 = 0x4000000000000LL;
  *(uint32_t *)FindOrInsertTreeEntry(v5, &v9) = "text_gc_povd";
  v9 = 0x8000000000000LL;
  *(uint32_t *)FindOrInsertTreeEntry(v5, &v9) = "text_gc_povl";
  v9 = 0x20000000000LL;
  *(uint32_t *)FindOrInsertTreeEntry(v5, &v9) = "text_gc_povr";
  v9 = 0x3BLL;
  *(uint32_t *)FindOrInsertTreeEntry(v2, &v9) = "text_f1";
  v9 = 0x3CLL;
  *(uint32_t *)FindOrInsertTreeEntry(v2, &v9) = "text_f2";
  v9 = 0x3DLL;
  *(uint32_t *)FindOrInsertTreeEntry(v2, &v9) = "text_f3";
  v9 = 0x3ELL;
  *(uint32_t *)FindOrInsertTreeEntry(v2, &v9) = "text_f4";
  v9 = 0x3FLL;
  *(uint32_t *)FindOrInsertTreeEntry(v2, &v9) = "text_f5";
  v9 = 0x40LL;
  *(uint32_t *)FindOrInsertTreeEntry(v2, &v9) = "text_f6";
  v9 = 0x41LL;
  *(uint32_t *)FindOrInsertTreeEntry(v2, &v9) = "text_f7";
  v9 = 0x42LL;
  *(uint32_t *)FindOrInsertTreeEntry(v2, &v9) = "text_f8";
  v9 = 0x43LL;
  *(uint32_t *)FindOrInsertTreeEntry(v2, &v9) = "text_f9";
  v9 = 0x44LL;
  *(uint32_t *)FindOrInsertTreeEntry(v2, &v9) = "text_f10";
  v9 = 0x57LL;
  *(uint32_t *)FindOrInsertTreeEntry(v2, &v9) = "text_f11";
  v9 = 0x58LL;
  *(uint32_t *)FindOrInsertTreeEntry(v2, &v9) = "text_f12";
  v9 = 0x64LL;
  *(uint32_t *)FindOrInsertTreeEntry(v2, &v9) = "text_f13";
  v9 = 0x65LL;
  *(uint32_t *)FindOrInsertTreeEntry(v2, &v9) = "text_f14";
  v9 = 0x66LL;
  *(uint32_t *)FindOrInsertTreeEntry(v2, &v9) = "text_f15";
  v9 = 0xBLL;
  *(uint32_t *)FindOrInsertTreeEntry(v2, &v9) = "text_0";
  v9 = 2LL;
  *(uint32_t *)FindOrInsertTreeEntry(v2, &v9) = "text_1";
  v9 = 3LL;
  *(uint32_t *)FindOrInsertTreeEntry(v2, &v9) = "text_2";
  v9 = 4LL;
  *(uint32_t *)FindOrInsertTreeEntry(v2, &v9) = "text_3";
  v9 = 5LL;
  *(uint32_t *)FindOrInsertTreeEntry(v2, &v9) = "text_4";
  v9 = 6LL;
  *(uint32_t *)FindOrInsertTreeEntry(v2, &v9) = "text_5";
  v9 = 7LL;
  *(uint32_t *)FindOrInsertTreeEntry(v2, &v9) = "text_6";
  v9 = 8LL;
  *(uint32_t *)FindOrInsertTreeEntry(v2, &v9) = "text_7";
  v9 = 9LL;
  *(uint32_t *)FindOrInsertTreeEntry(v2, &v9) = "text_8";
  v9 = 0xALL;
  *(uint32_t *)FindOrInsertTreeEntry(v2, &v9) = "text_9";
  v9 = 0x52LL;
  *(uint32_t *)FindOrInsertTreeEntry(v2, &v9) = "text_numpad0";
  v9 = 0x4FLL;
  *(uint32_t *)FindOrInsertTreeEntry(v2, &v9) = "text_numpad1";
  v9 = 0x50LL;
  *(uint32_t *)FindOrInsertTreeEntry(v2, &v9) = "text_numpad2";
  v9 = 0x51LL;
  *(uint32_t *)FindOrInsertTreeEntry(v2, &v9) = "text_numpad3";
  v9 = 0x4BLL;
  *(uint32_t *)FindOrInsertTreeEntry(v2, &v9) = "text_numpad4";
  v9 = 0x4CLL;
  *(uint32_t *)FindOrInsertTreeEntry(v2, &v9) = "text_numpad5";
  v9 = 0x4DLL;
  *(uint32_t *)FindOrInsertTreeEntry(v2, &v9) = "text_numpad6";
  v9 = 0x47LL;
  *(uint32_t *)FindOrInsertTreeEntry(v2, &v9) = "text_numpad7";
  v9 = 0x48LL;
  *(uint32_t *)FindOrInsertTreeEntry(v2, &v9) = "text_numpad8";
  v9 = 0x49LL;
  *(uint32_t *)FindOrInsertTreeEntry(v2, &v9) = "text_numpad9";
  v9 = 0x1ELL;
  *(uint32_t *)FindOrInsertTreeEntry(v2, &v9) = "A";
  v9 = 0x30LL;
  *(uint32_t *)FindOrInsertTreeEntry(v2, &v9) = "B";
  v9 = 0x2ELL;
  *(uint32_t *)FindOrInsertTreeEntry(v2, &v9) = "C";
  v9 = 0x20LL;
  *(uint32_t *)FindOrInsertTreeEntry(v2, &v9) = "D";
  v9 = 0x12LL;
  *(uint32_t *)FindOrInsertTreeEntry(v2, &v9) = "E";
  v9 = 0x21LL;
  *(uint32_t *)FindOrInsertTreeEntry(v2, &v9) = "F";
  v9 = 0x22LL;
  *(uint32_t *)FindOrInsertTreeEntry(v2, &v9) = "G";
  v9 = 0x23LL;
  *(uint32_t *)FindOrInsertTreeEntry(v2, &v9) = "H";
  v9 = 0x17LL;
  *(uint32_t *)FindOrInsertTreeEntry(v2, &v9) = "I";
  v9 = 0x24LL;
  *(uint32_t *)FindOrInsertTreeEntry(v2, &v9) = "J";
  v9 = 0x25LL;
  *(uint32_t *)FindOrInsertTreeEntry(v2, &v9) = "K";
  v9 = 0x26LL;
  *(uint32_t *)FindOrInsertTreeEntry(v2, &v9) = "L";
  v9 = 0x32LL;
  *(uint32_t *)FindOrInsertTreeEntry(v2, &v9) = "M";
  v9 = 0x31LL;
  *(uint32_t *)FindOrInsertTreeEntry(v2, &v9) = "N";
  v9 = 0x18LL;
  *(uint32_t *)FindOrInsertTreeEntry(v2, &v9) = "O";
  v9 = 0x19LL;
  *(uint32_t *)FindOrInsertTreeEntry(v2, &v9) = "P";
  v9 = 0x10LL;
  *(uint32_t *)FindOrInsertTreeEntry(v2, &v9) = "Q";
  v9 = 0x13LL;
  *(uint32_t *)FindOrInsertTreeEntry(v2, &v9) = "R";
  v9 = 0x1FLL;
  *(uint32_t *)FindOrInsertTreeEntry(v2, &v9) = "S";
  v9 = 0x14LL;
  *(uint32_t *)FindOrInsertTreeEntry(v2, &v9) = "T";
  v9 = 0x16LL;
  *(uint32_t *)FindOrInsertTreeEntry(v2, &v9) = "U";
  v9 = 0x2FLL;
  *(uint32_t *)FindOrInsertTreeEntry(v2, &v9) = "V";
  v9 = 0x11LL;
  *(uint32_t *)FindOrInsertTreeEntry(v2, &v9) = "W";
  v9 = 0x2DLL;
  *(uint32_t *)FindOrInsertTreeEntry(v2, &v9) = "X";
  v9 = 0x15LL;
  *(uint32_t *)FindOrInsertTreeEntry(v2, &v9) = "Y";
  v9 = 0x2CLL;
  *(uint32_t *)FindOrInsertTreeEntry(v2, &v9) = "Z";
  v9 = 1LL;
  *(uint32_t *)FindOrInsertTreeEntry(v2, &v9) = "text_esc";
  v9 = 0xFLL;
  *(uint32_t *)FindOrInsertTreeEntry(v2, &v9) = "text_tab";
  v9 = 0x2ALL;
  *(uint32_t *)FindOrInsertTreeEntry(v2, &v9) = "text_lshift";
  v9 = 0x36LL;
  *(uint32_t *)FindOrInsertTreeEntry(v2, &v9) = "text_rshift";
  v9 = 0x1DLL;
  *(uint32_t *)FindOrInsertTreeEntry(v2, &v9) = "text_lcontrol";
  v9 = 0x9DLL;
  *(uint32_t *)FindOrInsertTreeEntry(v2, &v9) = "text_rcontrol";
  v9 = 0xELL;
  *(uint32_t *)FindOrInsertTreeEntry(v2, &v9) = "text_backspace";
  v9 = 0xELL;
  *(uint32_t *)FindOrInsertTreeEntry(v2, &v9) = "text_backspace";
  v9 = 0x1CLL;
  *(uint32_t *)FindOrInsertTreeEntry(v2, &v9) = "text_enter";
  v9 = 0x9CLL;
  *(uint32_t *)FindOrInsertTreeEntry(v2, &v9) = "text_numenter";
  v9 = 0x38LL;
  *(uint32_t *)FindOrInsertTreeEntry(v2, &v9) = "text_lmenu";
  v9 = 0x38LL;
  *(uint32_t *)FindOrInsertTreeEntry(v2, &v9) = "text_lalt";
  v9 = 0x39LL;
  *(uint32_t *)FindOrInsertTreeEntry(v2, &v9) = "text_space";
  v9 = 0x3ALL;
  *(uint32_t *)FindOrInsertTreeEntry(v2, &v9) = "text_capslock";
  v9 = 0x3ALL;
  *(uint32_t *)FindOrInsertTreeEntry(v2, &v9) = "text_capslock";
  v9 = 0x45LL;
  *(uint32_t *)FindOrInsertTreeEntry(v2, &v9) = "text_numlock";
  v9 = 0x46LL;
  *(uint32_t *)FindOrInsertTreeEntry(v2, &v9) = "text_scrolllock";
  v9 = 0xB8LL;
  *(uint32_t *)FindOrInsertTreeEntry(v2, &v9) = "text_rmenu";
  v9 = 0xB8LL;
  *(uint32_t *)FindOrInsertTreeEntry(v2, &v9) = "text_ralt";
  v9 = 0x91LL;
  *(uint32_t *)FindOrInsertTreeEntry(v2, &v9) = "AT";
  v9 = 0x92LL;
  *(uint32_t *)FindOrInsertTreeEntry(v2, &v9) = "COLON";
  v9 = 0x93LL;
  *(uint32_t *)FindOrInsertTreeEntry(v2, &v9) = "UNDERLINE";
  v9 = 0xCLL;
  *(uint32_t *)FindOrInsertTreeEntry(v2, &v9) = "MINUS";
  v9 = 0xDLL;
  *(uint32_t *)FindOrInsertTreeEntry(v2, &v9) = "EQUALS";
  v9 = 0x1ALL;
  *(uint32_t *)FindOrInsertTreeEntry(v2, &v9) = "LBRACKET";
  v9 = 0x1BLL;
  *(uint32_t *)FindOrInsertTreeEntry(v2, &v9) = "RBRACKET";
  v9 = 0x27LL;
  *(uint32_t *)FindOrInsertTreeEntry(v2, &v9) = "SEMICOLON";
  v9 = 0x28LL;
  *(uint32_t *)FindOrInsertTreeEntry(v2, &v9) = "APOSTROPHE";
  v9 = 0x29LL;
  *(uint32_t *)FindOrInsertTreeEntry(v2, &v9) = "GRAVE";
  v9 = 0x2BLL;
  *(uint32_t *)FindOrInsertTreeEntry(v2, &v9) = "BACKSLASH";
  v9 = 0x33LL;
  *(uint32_t *)FindOrInsertTreeEntry(v2, &v9) = "COMMA";
  v9 = 0x34LL;
  *(uint32_t *)FindOrInsertTreeEntry(v2, &v9) = "PERIOD";
  v9 = 0x35LL;
  *(uint32_t *)FindOrInsertTreeEntry(v2, &v9) = "SLASH";
  v9 = 0x37LL;
  *(uint32_t *)FindOrInsertTreeEntry(v2, &v9) = "MULTIPLY";
  v9 = 0x37LL;
  *(uint32_t *)FindOrInsertTreeEntry(v2, &v9) = "text_num_star";
  v9 = 0x4ALL;
  *(uint32_t *)FindOrInsertTreeEntry(v2, &v9) = "SUBTRACT";
  v9 = 0x4ELL;
  *(uint32_t *)FindOrInsertTreeEntry(v2, &v9) = "ADD";
  v9 = 0x53LL;
  *(uint32_t *)FindOrInsertTreeEntry(v2, &v9) = "DECIMAL";
  v9 = 0x8DLL;
  *(uint32_t *)FindOrInsertTreeEntry(v2, &v9) = "NUMPADEQUALS";
  v9 = 0x4ALL;
  *(uint32_t *)FindOrInsertTreeEntry(v2, &v9) = "text_num_minus";
  v9 = 0x4ELL;
  *(uint32_t *)FindOrInsertTreeEntry(v2, &v9) = "text_num_plus";
  v9 = 0x53LL;
  *(uint32_t *)FindOrInsertTreeEntry(v2, &v9) = "text_num_period";
  v9 = 0xB5LL;
  *(uint32_t *)FindOrInsertTreeEntry(v2, &v9) = "text_num_splash";
  v9 = 0x70LL;
  *(uint32_t *)FindOrInsertTreeEntry(v2, &v9) = "KANA";
  v9 = 0x73LL;
  *(uint32_t *)FindOrInsertTreeEntry(v2, &v9) = "ABNT_C1";
  v9 = 0x79LL;
  *(uint32_t *)FindOrInsertTreeEntry(v2, &v9) = "CONVERT";
  v9 = 0x7BLL;
  *(uint32_t *)FindOrInsertTreeEntry(v2, &v9) = "NOCONVERT";
  v9 = 0x7DLL;
  *(uint32_t *)FindOrInsertTreeEntry(v2, &v9) = "YEN";
  v9 = 0x56LL;
  *(uint32_t *)FindOrInsertTreeEntry(v2, &v9) = "text_oem_102";
  v9 = 0x7ELL;
  *(uint32_t *)FindOrInsertTreeEntry(v2, &v9) = "ABNT_C2";
  v9 = 0x90LL;
  *(uint32_t *)FindOrInsertTreeEntry(v2, &v9) = "PREVTRACK";
  v9 = 0x94LL;
  *(uint32_t *)FindOrInsertTreeEntry(v2, &v9) = "KANJI";
  v9 = 0x95LL;
  *(uint32_t *)FindOrInsertTreeEntry(v2, &v9) = "STOP";
  v9 = 0x96LL;
  *(uint32_t *)FindOrInsertTreeEntry(v2, &v9) = "AX";
  v9 = 0x97LL;
  *(uint32_t *)FindOrInsertTreeEntry(v2, &v9) = "UNLABELED";
  v9 = 0xB3LL;
  *(uint32_t *)FindOrInsertTreeEntry(v2, &v9) = "NUMPADCOMMA";
  v9 = 0x90LL;
  *(uint32_t *)FindOrInsertTreeEntry(v2, &v9) = "CIRCUMFLEX";
  v9 = 0x99LL;
  *(uint32_t *)FindOrInsertTreeEntry(v2, &v9) = "NEXTTRACK";
  v9 = 0xA0LL;
  *(uint32_t *)FindOrInsertTreeEntry(v2, &v9) = "MUTE";
  v9 = 0xA1LL;
  *(uint32_t *)FindOrInsertTreeEntry(v2, &v9) = "CALCULATOR";
  v9 = 0xA2LL;
  *(uint32_t *)FindOrInsertTreeEntry(v2, &v9) = "PLAYPAUSE";
  v9 = 0xA4LL;
  *(uint32_t *)FindOrInsertTreeEntry(v2, &v9) = "MEDIASTOP";
  v9 = 0xAELL;
  *(uint32_t *)FindOrInsertTreeEntry(v2, &v9) = "VOLUMEDOWN";
  v9 = 0xB0LL;
  *(uint32_t *)FindOrInsertTreeEntry(v2, &v9) = "VOLUMEUP";
  v9 = 0xB2LL;
  *(uint32_t *)FindOrInsertTreeEntry(v2, &v9) = "WEBHOME";
  v9 = 0xB7LL;
  *(uint32_t *)FindOrInsertTreeEntry(v2, &v9) = "SYSRQ";
  v9 = 0xC5LL;
  *(uint32_t *)FindOrInsertTreeEntry(v2, &v9) = "PAUSE";
  v9 = 0xDDLL;
  *(uint32_t *)FindOrInsertTreeEntry(v2, &v9) = "APPS";
  v9 = 0xDELL;
  *(uint32_t *)FindOrInsertTreeEntry(v2, &v9) = "POWER";
  v9 = 0xDFLL;
  *(uint32_t *)FindOrInsertTreeEntry(v2, &v9) = "SLEEP";
  v9 = 0xE3LL;
  *(uint32_t *)FindOrInsertTreeEntry(v2, &v9) = "WAKE";
  v9 = 0xE5LL;
  *(uint32_t *)FindOrInsertTreeEntry(v2, &v9) = "WEBSEARCH";
  v9 = 0xE6LL;
  *(uint32_t *)FindOrInsertTreeEntry(v2, &v9) = "WEBFAVORITES";
  v9 = 0xE7LL;
  *(uint32_t *)FindOrInsertTreeEntry(v2, &v9) = "WEBREFRESH";
  v9 = 0xE8LL;
  *(uint32_t *)FindOrInsertTreeEntry(v2, &v9) = "WEBSTOP";
  v9 = 0xE9LL;
  *(uint32_t *)FindOrInsertTreeEntry(v2, &v9) = "WEBFORWARD";
  v9 = 0xEALL;
  *(uint32_t *)FindOrInsertTreeEntry(v2, &v9) = "WEBBACK";
  v9 = 0xEBLL;
  *(uint32_t *)FindOrInsertTreeEntry(v2, &v9) = "MYCOMPUTER";
  v9 = 0xECLL;
  *(uint32_t *)FindOrInsertTreeEntry(v2, &v9) = "MAIL";
  v9 = 0xEDLL;
  *(uint32_t *)FindOrInsertTreeEntry(v2, &v9) = "MEDIASELECT";
  v9 = 0xC7LL;
  *(uint32_t *)FindOrInsertTreeEntry(v2, &v9) = "text_home";
  v9 = 0xC8LL;
  *(uint32_t *)FindOrInsertTreeEntry(v2, &v9) = "text_up";
  v9 = 0xC9LL;
  *(uint32_t *)FindOrInsertTreeEntry(v2, &v9) = "text_pgdn";
  v9 = 0xCBLL;
  *(uint32_t *)FindOrInsertTreeEntry(v2, &v9) = "text_left";
  v9 = 0xCDLL;
  *(uint32_t *)FindOrInsertTreeEntry(v2, &v9) = "text_right";
  v9 = 0xCFLL;
  *(uint32_t *)FindOrInsertTreeEntry(v2, &v9) = "text_end";
  v9 = 0xD0LL;
  *(uint32_t *)FindOrInsertTreeEntry(v2, &v9) = "text_down";
  v9 = 0xD1LL;
  *(uint32_t *)FindOrInsertTreeEntry(v2, &v9) = "text_pgup";
  v9 = 0xD2LL;
  *(uint32_t *)FindOrInsertTreeEntry(v2, &v9) = "text_insert";
  v9 = 0xD3LL;
  *(uint32_t *)FindOrInsertTreeEntry(v2, &v9) = "text_delete";
  v9 = 0xC9LL;
  *(uint32_t *)FindOrInsertTreeEntry(v2, &v9) = "text_pgup";
  v9 = 0xD1LL;
  *(uint32_t *)FindOrInsertTreeEntry(v2, &v9) = "text_pgdn";
  v9 = 0xDBLL;
  *(uint32_t *)FindOrInsertTreeEntry(v2, &v9) = "text_lwin";
  v9 = 0xDCLL;
  v6 = FindOrInsertTreeEntry(v2, &v9);
  v7 = (uint32_t *)HIDWORD(v10);
  *(uint32_t *)v6 = "text_rwin";
  v9 = 0LL;
  *(uint32_t *)FindOrInsertTreeEntry(v7, &v9) = "MA_X";
  v9 = 1LL;
  *(uint32_t *)FindOrInsertTreeEntry(v7, &v9) = "MA_Y";
  v9 = 2LL;
  *(uint32_t *)FindOrInsertTreeEntry(v7, &v9) = "MA_Z";
  v9 = 0x200LL;
  *(uint32_t *)FindOrInsertTreeEntry(v7, &v9) = "text_mb_left";
  v9 = 0x400LL;
  *(uint32_t *)FindOrInsertTreeEntry(v7, &v9) = "text_mb_right";
  v9 = 0x800LL;
  *(uint32_t *)FindOrInsertTreeEntry(v7, &v9) = "text_mb_middle";
  v9 = 0x1000LL;
  *(uint32_t *)FindOrInsertTreeEntry(v7, &v9) = "text_mb_ex1";
  v9 = 0x2000LL;
  *(uint32_t *)FindOrInsertTreeEntry(v7, &v9) = "text_mb_ex2";
  v9 = 0x4000LL;
  *(uint32_t *)FindOrInsertTreeEntry(v7, &v9) = "text_mb_ex3";
  v9 = 0x8000LL;
  *(uint32_t *)FindOrInsertTreeEntry(v7, &v9) = "text_mb_ex4";
  v9 = 0x10000LL;
  *(uint32_t *)FindOrInsertTreeEntry(v7, &v9) = "text_mb_ex5";
  v9 = 0x20000LL;
  *(uint32_t *)FindOrInsertTreeEntry(v7, &v9) = "MA_UP";
  v9 = 0x40000LL;
  *(uint32_t *)FindOrInsertTreeEntry(v7, &v9) = "MA_DOWN";
  v9 = 0x80000LL;
  *(uint32_t *)FindOrInsertTreeEntry(v7, &v9) = "MA_LEFT";
  v9 = 0x100000LL;
  *(uint32_t *)FindOrInsertTreeEntry(v7, &v9) = "MA_RIGHT";
  v9 = 0x200000LL;
  *(uint32_t *)FindOrInsertTreeEntry(v7, &v9) = "MA_WU";
  v9 = 0x400000LL;
  *(uint32_t *)FindOrInsertTreeEntry(v7, &v9) = "MA_WD";
  v9 = 0x64LL;
  *(uint32_t *)FindOrInsertTreeEntry(v5, &v9) = "text_gc_x";
  v9 = 0x65LL;
  *(uint32_t *)FindOrInsertTreeEntry(v5, &v9) = "text_gc_y";
  v9 = 0x66LL;
  *(uint32_t *)FindOrInsertTreeEntry(v5, &v9) = "text_gc_z";
  v9 = 0x67LL;
  *(uint32_t *)FindOrInsertTreeEntry(v5, &v9) = "text_gc_rx";
  v9 = 0x68LL;
  *(uint32_t *)FindOrInsertTreeEntry(v5, &v9) = "text_gc_ry";
  v9 = 0x69LL;
  *(uint32_t *)FindOrInsertTreeEntry(v5, &v9) = "text_gc_rz";
  v9 = 0x6ALL;
  *(uint32_t *)FindOrInsertTreeEntry(v5, &v9) = "text_gc_s1";
  v9 = 0x6BLL;
  *(uint32_t *)FindOrInsertTreeEntry(v5, &v9) = "text_gc_s2";
  v9 = 1LL;
  *(uint32_t *)FindOrInsertTreeEntry(v5, &v9) = "text_gc_b1";
  v9 = 2LL;
  *(uint32_t *)FindOrInsertTreeEntry(v5, &v9) = "text_gc_b2";
  v9 = 4LL;
  *(uint32_t *)FindOrInsertTreeEntry(v5, &v9) = "text_gc_b3";
  v9 = 8LL;
  *(uint32_t *)FindOrInsertTreeEntry(v5, &v9) = "text_gc_b4";
  v9 = 0x10LL;
  *(uint32_t *)FindOrInsertTreeEntry(v5, &v9) = "text_gc_b5";
  v9 = 0x20LL;
  *(uint32_t *)FindOrInsertTreeEntry(v5, &v9) = "text_gc_b6";
  v9 = 0x40LL;
  *(uint32_t *)FindOrInsertTreeEntry(v5, &v9) = "text_gc_b7";
  v9 = 0x80LL;
  *(uint32_t *)FindOrInsertTreeEntry(v5, &v9) = "text_gc_b8";
  v9 = 0x100LL;
  *(uint32_t *)FindOrInsertTreeEntry(v5, &v9) = "text_gc_b9";
  v9 = 0x200LL;
  *(uint32_t *)FindOrInsertTreeEntry(v5, &v9) = "text_gc_b10";
  v9 = 0x400LL;
  *(uint32_t *)FindOrInsertTreeEntry(v5, &v9) = "text_gc_b11";
  v9 = 0x800LL;
  *(uint32_t *)FindOrInsertTreeEntry(v5, &v9) = "text_gc_b12";
  v9 = 0x1000LL;
  *(uint32_t *)FindOrInsertTreeEntry(v5, &v9) = "text_gc_b13";
  v9 = 0x2000LL;
  *(uint32_t *)FindOrInsertTreeEntry(v5, &v9) = "text_gc_b14";
  v9 = 0x4000LL;
  *(uint32_t *)FindOrInsertTreeEntry(v5, &v9) = "text_gc_b15";
  v9 = 0x8000LL;
  *(uint32_t *)FindOrInsertTreeEntry(v5, &v9) = "text_gc_b16";
  v9 = 0x10000LL;
  *(uint32_t *)FindOrInsertTreeEntry(v5, &v9) = "text_gc_b17";
  v9 = 0x20000LL;
  *(uint32_t *)FindOrInsertTreeEntry(v5, &v9) = "text_gc_b18";
  v9 = 0x40000LL;
  *(uint32_t *)FindOrInsertTreeEntry(v5, &v9) = "text_gc_b19";
  v9 = 0x80000LL;
  *(uint32_t *)FindOrInsertTreeEntry(v5, &v9) = "text_gc_b20";
  v9 = 0x100000LL;
  *(uint32_t *)FindOrInsertTreeEntry(v5, &v9) = "text_gc_b21";
  v9 = 0x200000LL;
  *(uint32_t *)FindOrInsertTreeEntry(v5, &v9) = "text_gc_b22";
  v9 = 0x400000LL;
  *(uint32_t *)FindOrInsertTreeEntry(v5, &v9) = "text_gc_b23";
  v9 = 0x800000LL;
  *(uint32_t *)FindOrInsertTreeEntry(v5, &v9) = "text_gc_b24";
  v9 = 0x1000000LL;
  *(uint32_t *)FindOrInsertTreeEntry(v5, &v9) = "text_gc_b25";
  v9 = 0x2000000LL;
  *(uint32_t *)FindOrInsertTreeEntry(v5, &v9) = "text_gc_b26";
  v9 = 0x4000000LL;
  *(uint32_t *)FindOrInsertTreeEntry(v5, &v9) = "text_gc_b27";
  v9 = 0x8000000LL;
  *(uint32_t *)FindOrInsertTreeEntry(v5, &v9) = "text_gc_b28";
  v9 = 0x10000000LL;
  *(uint32_t *)FindOrInsertTreeEntry(v5, &v9) = "text_gc_b29";
  v9 = 0x20000000LL;
  *(uint32_t *)FindOrInsertTreeEntry(v5, &v9) = "text_gc_b30";
  v9 = 0x40000000LL;
  *(uint32_t *)FindOrInsertTreeEntry(v5, &v9) = "text_gc_b31";
  v9 = 0x80000000LL;
  *(uint32_t *)FindOrInsertTreeEntry(v5, &v9) = "text_gc_b32";
  v9 = 0x6CLL;
  *(uint32_t *)FindOrInsertTreeEntry(v5, &v9) = "text_gc_pov";
  v9 = 0x100000000LL;
  *(uint32_t *)FindOrInsertTreeEntry(v5, &v9) = "text_gc_xp";
  v9 = 0x40000000000LL;
  *(uint32_t *)FindOrInsertTreeEntry(v5, &v9) = "text_gc_xn";
  v9 = 0x200000000LL;
  *(uint32_t *)FindOrInsertTreeEntry(v5, &v9) = "text_gc_yp";
  v9 = 0x80000000000LL;
  *(uint32_t *)FindOrInsertTreeEntry(v5, &v9) = "text_gc_yn";
  v9 = 0x400000000LL;
  *(uint32_t *)FindOrInsertTreeEntry(v5, &v9) = "text_gc_zp";
  v9 = 0x100000000000LL;
  *(uint32_t *)FindOrInsertTreeEntry(v5, &v9) = "text_gc_zn";
  v9 = 0x800000000LL;
  *(uint32_t *)FindOrInsertTreeEntry(v5, &v9) = "text_gc_rxp";
  v9 = 0x200000000000LL;
  *(uint32_t *)FindOrInsertTreeEntry(v5, &v9) = "text_gc_rxn";
  v9 = 0x1000000000LL;
  *(uint32_t *)FindOrInsertTreeEntry(v5, &v9) = "text_gc_ryp";
  v9 = 0x400000000000LL;
  *(uint32_t *)FindOrInsertTreeEntry(v5, &v9) = "text_gc_ryn";
  v9 = 0x2000000000LL;
  *(uint32_t *)FindOrInsertTreeEntry(v5, &v9) = "text_gc_rzp";
  v9 = 0x800000000000LL;
  *(uint32_t *)FindOrInsertTreeEntry(v5, &v9) = "text_gc_rzn";
  v9 = 0x4000000000LL;
  *(uint32_t *)FindOrInsertTreeEntry(v5, &v9) = "text_gc_s1p";
  v9 = 0x1000000000000LL;
  *(uint32_t *)FindOrInsertTreeEntry(v5, &v9) = "text_gc_s1n";
  v9 = 0x8000000000LL;
  *(uint32_t *)FindOrInsertTreeEntry(v5, &v9) = "text_gc_s2p";
  v9 = 0x2000000000000LL;
  *(uint32_t *)FindOrInsertTreeEntry(v5, &v9) = "text_gc_s2n";
  v9 = 0x10000000000LL;
  *(uint32_t *)FindOrInsertTreeEntry(v5, &v9) = "text_gc_povu";
  v9 = 0x4000000000000LL;
  *(uint32_t *)FindOrInsertTreeEntry(v5, &v9) = "text_gc_povd";
  v9 = 0x8000000000000LL;
  *(uint32_t *)FindOrInsertTreeEntry(v5, &v9) = "text_gc_povl";
  v9 = 0x20000000000LL;
  result = FindOrInsertTreeEntry(v5, &v9);
  *(uint32_t *)result = "text_gc_povr";
  return result;
}

