// Hap/OSAlloc.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 10 | FO 0x00570240 .. 0x00571B90

#include "bio4.h"

// ---- Globals used only by this file ----
int ArenaEnd; // weak | EXE VA 0x01243C44 (1.1.0: 0x012474C4) VERIFIED
int ArenaStart; // weak | EXE VA 0x01243C48 (1.1.0: 0x012474C8) VERIFIED

//======================================================================
// OSFreeToHeap
// FO: 0x00570240 | RVA: 0x00570E40 | VA: 0x00970E40 | address: VERIFIED
// 1.1.0 FO: 0x005715D0 | RVA: 0x005721D0 | VA: 0x009721D0 | code: same
// called by: Debug_free, Debug_free_h_unused, Mem_free_h, ResetDebugAlloc
//======================================================================
int OSFreeToHeap(uint32_t *a1, int a2)
{
  int result;
  int v3;
  int v4;
  int v5;
  uint32_t v6[2];

  result = a2;
  if ( a2 )
  {
    v3 = a2 - 0x10 - ((*(uint16_t *)(a2 - 0xE) >> 1) & 0x7F);
    v6[1] = a2 + *(uint32_t *)(a2 - 0xC);
    v4 = *(uint32_t *)(a2 - 8);
    v5 = *(uint32_t *)(a2 - 4);
    v6[0] = v3;
    if ( v4 )
      *(uint32_t *)(v4 + 0xC) = v5;
    else
      a1[0x11] = v5;
    if ( v5 )
      *(uint32_t *)(v5 + 8) = v4;
    else
      a1[0x12] = v4;
    return OSFreeToHeap_helper_570D10(v6, a1 + 0xF);
  }
  return result;
}

//======================================================================
// sub_5725B0
// FO: 0x005719B0 | RVA: 0x005725B0 | VA: 0x009725B0 | address: VERIFIED
// 1.1.0 FO: 0x00572D40 | RVA: 0x00573940 | VA: 0x00973940 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
uint32_t sub_5725B0()
{
  _EAX = 1;
  __asm { cpuid; Get CPU ID }
  return HIBYTE(_EBX);
}

//======================================================================
// return_0_5725D0
// FO: 0x005719D0 | RVA: 0x005725D0 | VA: 0x009725D0 | address: VERIFIED
// 1.1.0 FO: 0x00572D60 | RVA: 0x00573960 | VA: 0x00973960 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
// Simple function that always returns zero
int return_0_5725D0()
{
  return 0;
}

//======================================================================
// OSInitAlloc
// FO: 0x005719E0 | RVA: 0x005725E0 | VA: 0x009725E0 | address: VERIFIED
// 1.1.0 FO: 0x00572D70 | RVA: 0x00573970 | VA: 0x00973970 | code: same
// called by: SystemMemInit
//======================================================================
uint32_t OSInitAlloc(BYTE *a1, int a2, int a3)
{
  int v3;
  BYTE *v4;
  uint32_t result;

  v3 = a3;
  HeapArray = (OSHEAP_ENTRY *)a1;
  NumHeaps = a3;
  if ( a3 > 0 )
  {
    v4 = a1 + 4;
    do
    {
      *((uint32_t *)v4 + 0xFFFFFFFF) = 0xFFFFFFFF;
      *((uint32_t *)v4 + 1) = 0;
      *(uint32_t *)v4 = 0;
      v4 += 0xC;
      --v3;
    }
    while ( v3 );
  }
  result = (uint32_t)&a1[0xC * a3 + 0x1F] & 0xFFFFFFE0;
  _OSCurrHeap = 0xFFFFFFFF;
  ArenaStart = result;
  ArenaEnd = a2 & 0xFFFFFFE0;
  return result;
}

//======================================================================
// OSSetCurrentHeap
// FO: 0x00571A70 | RVA: 0x00572670 | VA: 0x00972670 | address: VERIFIED
// 1.1.0 FO: 0x00572E00 | RVA: 0x00573A00 | VA: 0x00973A00 | code: same
// called by: MemSetCurrentHeap, SystemMemInit
//======================================================================
int OSSetCurrentHeap(int a1)
{
  int result;

  result = _OSCurrHeap;
  _OSCurrHeap = a1;
  return result;
}

//======================================================================
// OSCreateHeap
// FO: 0x00571A90 | RVA: 0x00572690 | VA: 0x00972690 | address: VERIFIED
// 1.1.0 FO: 0x00572E20 | RVA: 0x00573A20 | VA: 0x00973A20 | code: same
// called by: MemCreateHeap
//======================================================================
uint32_t OSCreateHeap(int a1, int a2)
{
  uint32_t *v2;
  uint32_t result;
  OSHEAP_ENTRY *i;

  v2 = (uint32_t *)((a1 + 0x1F) & 0xFFFFFFE0);
  result = 0;
  if ( NumHeaps <= 0 )
    return 0xFFFFFFFF;
  for ( i = HeapArray; (i->field_0 & 0x80000000) == 0; ++i )
  {
    if ( (int)++result >= NumHeaps )
      return 0xFFFFFFFF;
  }
  i->field_0 = (a2 & 0xFFFFFFE0) - (uint32_t)v2;
  *v2 = 0;
  *(uint32_t *)(((a1 + 0x1F) & 0xFFFFFFE0) + 4) = 0;
  *(uint32_t *)(((a1 + 0x1F) & 0xFFFFFFE0) + 8) = i->field_0;
  i->field_8 = (DWORD)v2;
  i->field_C = 0;
  return result;
}

//======================================================================
// OSDestroyHeap
// FO: 0x00571B10 | RVA: 0x00572710 | VA: 0x00972710 | address: VERIFIED
// 1.1.0 FO: 0x00572EA0 | RVA: 0x00573AA0 | VA: 0x00973AA0 | code: same
// called by: MemClearAllHeap, MemDestroyHeap
//======================================================================
OSHEAP_ENTRY *OSDestroyHeap(int a1)
{
  OSHEAP_ENTRY *result;

  result = &HeapArray[a1];
  result->field_0 = 0xFFFFFFFF;
  result->field_C = 0;
  result->field_8 = 0;
  return result;
}

//======================================================================
// noxref_573AD0
// FO: 0x00571B40 | RVA: 0x00572740 | VA: 0x00972740 | address: VERIFIED
// 1.1.0 FO: 0x00572ED0 | RVA: 0x00573AD0 | VA: 0x00973AD0 | code: same
// called by: nobody found
// call: uint32_t *__usercall noxref_573AD0@<eax>(uint32_t *result@<eax>, uint32_t *a2@<ecx>)
//======================================================================
uint32_t *noxref_573AD0(uint32_t *result, uint32_t *a2)
{
  result[1] = a2;
  *result = 0;
  if ( a2 )
    *a2 = result;
  return result;
}

//======================================================================
// noxref_573AF0
// FO: 0x00571B60 | RVA: 0x00572760 | VA: 0x00972760 | address: VERIFIED
// 1.1.0 FO: 0x00572EF0 | RVA: 0x00573AF0 | VA: 0x00973AF0 | code: same
// called by: nobody found
// call: int __usercall noxref_573AF0@<eax>(uint32_t *a1@<eax>, int a2)
//======================================================================
int noxref_573AF0(uint32_t *a1, int a2)
{
  uint32_t *v2;
  int v3;
  int result;

  v2 = (uint32_t *)a1[1];
  if ( v2 )
    *v2 = *a1;
  v3 = *a1;
  result = a1[1];
  if ( v3 )
  {
    *(uint32_t *)(v3 + 4) = result;
    return a2;
  }
  return result;
}

//======================================================================
// DLInsert
// FO: 0x00571B90 | RVA: 0x00572790 | VA: 0x00972790 | address: VERIFIED
// 1.1.0 FO: 0x00572F20 | RVA: 0x00573B20 | VA: 0x00973B20 | code: same
// called by: OSFreeToHeap_0
// call: uint32_t *__usercall DLInsert@<eax>(uint32_t *result@<eax>, uint32_t *a2@<edi>)
//======================================================================
uint32_t *DLInsert(uint32_t *result, uint32_t *a2)
{
  uint32_t *i2;
  uint32_t *i;
  int v4;
  int v5;

  i2 = 0;
  for ( i = a2; i; i = (uint32_t *)i[1] )
  {
    if ( result <= i )
      break;
    i2 = i;
  }
  result[1] = i;
  *result = i2;
  if ( i )
  {
    *i = result;
    v4 = result[2];
    if ( (uint32_t *)((char *)result + v4) == i )
    {
      result[2] = v4 + i[2];
      i = (uint32_t *)i[1];
      result[1] = i;
      if ( i )
        *i = result;
    }
  }
  if ( i2 )
  {
    v5 = i2[2];
    i2[1] = result;
    if ( (uint32_t *)((char *)i2 + v5) == result )
    {
      i2[2] = v5 + result[2];
      i2[1] = i;
      if ( i )
        *i = i2;
    }
    return a2;
  }
  return result;
}

