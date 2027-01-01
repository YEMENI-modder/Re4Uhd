// game/main_mem.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 32 | FO 0x00254940 .. 0x00255A00

#include "bio4.h"

// ---- Globals used only by this file ----
const char aSystemmeminit[] = "SystemMemInit"; // idb
HeapDesc heap_backup[13]; // EXE VA 0x00C621E0 (1.1.0: 0x00C65A60) LIKELY
void *arenaHi;
HeapDesc *HeapHead; // EXE VA 0x00C62280 (1.1.0: 0x00C65B00) LIKELY
uint8_t CurrentHeap; // EXE VA 0x00C62284 (1.1.0: 0x00C65B04) LIKELY
uint8_t CurrentDbgHeap; // EXE VA 0x00C62285 (1.1.0: 0x00C65B05) LIKELY
int dword_865B08[]; // weak | EXE VA 0x00C62288 (1.1.0: 0x00C65B08) VERIFIED
int dword_865B40; // weak | EXE VA 0x00C622C0 (1.1.0: 0x00C65B40) VERIFIED
int dword_865B44; // weak | EXE VA 0x00C622C4 (1.1.0: 0x00C65B44) VERIFIED
int dword_865B48; // weak | EXE VA 0x00C622C8 (1.1.0: 0x00C65B48) VERIFIED
int dword_865B4C; // weak | EXE VA 0x00C622CC (1.1.0: 0x00C65B4C) VERIFIED
int dword_865B50; // weak | EXE VA 0x00C622D0 (1.1.0: 0x00C65B50) VERIFIED
int dword_865B54; // weak | EXE VA 0x00C622D4 (1.1.0: 0x00C65B54) VERIFIED
int dword_865B58; // weak | EXE VA 0x00C622D8 (1.1.0: 0x00C65B58) VERIFIED
int dword_865B5C; // weak | EXE VA 0x00C622DC (1.1.0: 0x00C65B5C) VERIFIED
int g_MemLowCalc; // weak | EXE VA 0x00C622E0 (1.1.0: 0x00C65B60) VERIFIED
void *g_Heap0End; // idb
int g_MemLow; // weak | EXE VA 0x00C622E8 (1.1.0: 0x00C65B68) VERIFIED
int dword_865B6C; // weak | EXE VA 0x00C622EC (1.1.0: 0x00C65B6C) VERIFIED
int dword_865B70; // weak | EXE VA 0x00C622F0 (1.1.0: 0x00C65B70) VERIFIED
void *arenaLo;
TILE *pMemTile;
HEAP_TBL Heap[13]; // EXE VA 0x00C62300 (1.1.0: 0x00C65B80) LIKELY
int MEMORY_TOP; // weak | EXE VA 0x00C623D0 (1.1.0: 0x00C65C50) VERIFIED
int MEMORY_END; // weak | EXE VA 0x00C623D4 (1.1.0: 0x00C65C54) VERIFIED
int HEAP_ADDR; // weak | EXE VA 0x00C623E4 (1.1.0: 0x00C65C64) VERIFIED
int MEMORY_TOP2; // weak | EXE VA 0x00C623EC (1.1.0: 0x00C65C6C) VERIFIED
int XFB_ADDR; // weak | EXE VA 0x00C623F8 (1.1.0: 0x00C65C78) VERIFIED
int WPAD_ADDR; // weak | EXE VA 0x00C62404 (1.1.0: 0x00C65C84) VERIFIED
int BNRICO_ADDR; // weak | EXE VA 0x00C62428 (1.1.0: 0x00C65CA8) VERIFIED
int REVERB_ADDR; // weak | EXE VA 0x00C62438 (1.1.0: 0x00C65CB8) VERIFIED
int MEMORY_END2; // weak | EXE VA 0x00C6243C (1.1.0: 0x00C65CBC) VERIFIED
int DEBUG_TOP; // weak | EXE VA 0x00C62444 (1.1.0: 0x00C65CC4) VERIFIED
void *DEBUG_END; // idb | EXE VA 0x00C62448 (1.1.0: 0x00C65CC8) LIKELY
int DEBUG_USB_ADDR; // weak | EXE VA 0x00C6244C (1.1.0: 0x00C65CCC) VERIFIED
void *DEBUG_ADDR; // idb | EXE VA 0x00C62450 (1.1.0: 0x00C65CD0) LIKELY
uint8_t Dalloc_flg; // EXE VA 0x00C62454 (1.1.0: 0x00C65CD4) LIKELY
uint32_t rcnt; // EXE VA 0x00C62524 (1.1.0: 0x00C65DA4) LIKELY

//======================================================================
// memInitHeapTbl
// FO: 0x00254940 | RVA: 0x00255540 | VA: 0x00655540 | address: VERIFIED
// 1.1.0 FO: 0x00254AB0 | RVA: 0x002556B0 | VA: 0x006556B0 | code: same
// called by: SystemMemInit
//======================================================================
void __cdecl memInitHeapTbl()
{
  unsigned int i; // eax

  for ( i = 0; i < 0xD; ++i )
  {
    Heap[i].os_handle_0 = 0xFFFFFFFF;
    Heap[i].start_4 = 0;
    Heap[i].end_8 = 0;
    Heap[i].status_C = 0;
  }
  bzero(heap_backup, 0x9Cu);
}

//======================================================================
// memGetHeapSattus
// FO: 0x002549A0 | RVA: 0x002555A0 | VA: 0x006555A0 | address: VERIFIED
// 1.1.0 FO: 0x00254B10 | RVA: 0x00255710 | VA: 0x00655710 | code: same
// called by: nobody found
//======================================================================
uint8_t __usercall memGetHeapSattus@<al>(uint32_t heap_no@<eax>)
{
  return Heap[heap_no].status_C;
}

//======================================================================
// memCheckHeapActive
// FO: 0x002549B0 | RVA: 0x002555B0 | VA: 0x006555B0 | address: VERIFIED
// 1.1.0 FO: 0x00254B20 | RVA: 0x00255720 | VA: 0x00655720 | code: same
// called by: nobody found
//======================================================================
BOOL __usercall memCheckHeapActive@<eax>(uint32_t heap_no@<eax>)
{
  return Heap[heap_no].status_C == 0;
}

//======================================================================
// MemSetCurrentHeap
// FO: 0x002549D0 | RVA: 0x002555D0 | VA: 0x006555D0 | address: VERIFIED
// 1.1.0 FO: 0x00254B40 | RVA: 0x00255740 | VA: 0x00655740 | code: same
// called by: StageSet, SubScreenExec, SubScreenExitCore, cDataSwap::SwapIn, cDataSwap::SwapOut, cDvdQueue::readInit, gameRoomMemInit, systemRestartInit
//======================================================================
BOOL __cdecl MemSetCurrentHeap(uint32_t heap_no)
{
  if ( Heap[heap_no].status_C || Heap[heap_no].os_handle_0 == 0xFFFFFFFF )
    return 0;
  CurrentHeap = heap_no;
  if ( ((1 << heap_no) & 0x3E0) == 0 )
    OSSetCurrentHeap(Heap[(unsigned __int8)heap_no].os_handle_0);
  return 1;
}

//======================================================================
// MemSetCurrentDbgHeap
// FO: 0x00254A40 | RVA: 0x00255640 | VA: 0x00655640 | address: VERIFIED
// 1.1.0 FO: 0x00254BB0 | RVA: 0x002557B0 | VA: 0x006557B0 | code: same
// called by: StageSet, cDvdQueue::readInit, systemRestartInit
//======================================================================
BOOL __cdecl MemSetCurrentDbgHeap(uint32_t heap_no)
{
  if ( Heap[heap_no].status_C || Heap[heap_no].os_handle_0 == 0xFFFFFFFF )
    return 0;
  CurrentDbgHeap = heap_no;
  return 1;
}

//======================================================================
// MemGetCurrentHeap
// FO: 0x00254A80 | RVA: 0x00255680 | VA: 0x00655680 | address: VERIFIED
// 1.1.0 FO: 0x00254BF0 | RVA: 0x002557F0 | VA: 0x006557F0 | code: same
// called by: cCard::initialize, cDataSwap::SwapOut, cDataUnit::setLoadToMram, cDataUnit::setMallocInfo, cDvdQueue::Initialize, cDvdQueue::readInit
//======================================================================
uint8_t __cdecl MemGetCurrentHeap()
{
  return CurrentHeap;
}

//======================================================================
// MemGetCurrentDbgHeap
// FO: 0x00254A90 | RVA: 0x00255690 | VA: 0x00655690 | address: VERIFIED
// 1.1.0 FO: 0x00254C00 | RVA: 0x00255800 | VA: 0x00655800 | code: same
// called by: cDvdQueue::Initialize, cDvdQueue::readInit
//======================================================================
uint8_t __cdecl MemGetCurrentDbgHeap()
{
  return CurrentDbgHeap;
}

//======================================================================
// MemGetHeapStartAddr
// FO: 0x00254AA0 | RVA: 0x002556A0 | VA: 0x006556A0 | address: VERIFIED
// 1.1.0 FO: 0x00254C10 | RVA: 0x00255810 | VA: 0x00655810 | code: same
// called by: cCard::initialize
//======================================================================
void *__cdecl MemGetHeapStartAddr(uint32_t heap_no)
{
  return Heap[heap_no].start_4;
}

//======================================================================
// MemGetHeapEndAddr
// FO: 0x00254AC0 | RVA: 0x002556C0 | VA: 0x006556C0 | address: VERIFIED
// 1.1.0 FO: 0x00254C30 | RVA: 0x00255830 | VA: 0x00655830 | code: same
// called by: nobody found
//======================================================================
void *__cdecl MemGetHeapEndAddr(uint32_t heap_no)
{
  return Heap[heap_no].end_8;
}

//======================================================================
// MemCheckHeapEnd
// FO: 0x00254AE0 | RVA: 0x002556E0 | VA: 0x006556E0 | address: VERIFIED
// 1.1.0 FO: 0x00254C50 | RVA: 0x00255850 | VA: 0x00655850 | code: same
// called by: MemReplaceHeap
//======================================================================
void *__cdecl MemCheckHeapEnd(uint32_t heap_no)
{
  uint32_t os_handle_0; // edx
  void *result; // eax
  HeapDesc *v3; // eax
  struct Cell *allocated; // ecx

  os_handle_0 = Heap[heap_no].os_handle_0;
  if ( Heap[heap_no].status_C || os_handle_0 == 0xFFFFFFFF )
    return 0;
  if ( ((1 << heap_no) & 0x3E0) != 0 )
  {
    result = (void *)((*(_DWORD *)(os_handle_0 + 0x3C) + 0x1F) & 0xFFFFFFE0);
    if ( (unsigned int)result < ((*(_DWORD *)(os_handle_0 + 0x40) + 0x1F) & 0xFFFFFFE0) )
      return (void *)((*(_DWORD *)(os_handle_0 + 0x40) + 0x1F) & 0xFFFFFFE0);
  }
  else
  {
    v3 = &HeapHead[os_handle_0];
    allocated = v3->allocated;
    if ( allocated )
      result = 0;
    else
      result = v3->free;
    for ( ; allocated; allocated = (struct Cell *)allocated[1].lpVtbl )
    {
      if ( result < (char *)allocated + (unsigned int)allocated[2].lpVtbl )
        result = (char *)allocated + (unsigned int)allocated[2].lpVtbl;
    }
  }
  return result;
}

//======================================================================
// mem_alloc
// FO: 0x00254B90 | RVA: 0x00255790 | VA: 0x00655790 | address: VERIFIED
// 1.1.0 FO: 0x00254D00 | RVA: 0x00255900 | VA: 0x00655900 | code: same
// called by: BuyConfirm::BuyConfirm, BuyItemNum::BuyItemNum, BuyMenuSelect::BuyMenuSelect, BuyPuzzleEnd::BuyPuzzleEnd, CapSelect::CapSelect, CaseChange::CaseChange, Cloth::Set, Cloth::collision (+143 more)
//======================================================================
void *__cdecl mem_alloc(uint32_t size, char *str, int line, bool check_flag, uint32_t heap_no)
{
  uint32_t v5; // edi
  uint32_t v7; // esi
  uint32_t os_handle_0; // edx
  char *v9; // eax
  char *v10; // edi
  char *v11; // eax
  char *v12; // eax
  char Buffer[64]; // [esp+Ch] [ebp-44h] BYREF

  v5 = heap_no;
  memset(Buffer, 0, sizeof(Buffer));
  if ( !size || CurrentHeap >= 0xDu )
    return 0;
  if ( heap_no == 0xD )
    v5 = CurrentHeap;
  if ( Heap[v5].status_C )
    return 0;
  v7 = (size + 0x1F) & 0xFFFFFFE0;
  if ( str )
  {
    os_handle_0 = Heap[v5].os_handle_0;
    if ( ((1 << v5) & 0x3E0) != 0 )             // heap 5, 6, 7, 8, 9
      v9 = (char *)Debug_alloc2_maybe(os_handle_0, v7 + 0x20, 0x20);
    else
      v9 = (char *)OSAllocFromHeap(os_handle_0, v7 + 0x20);
    v10 = v9;
    v11 = strrchr(str, 0x2F);
    if ( v11 )
      v12 = v11 + 1;
    else
      v12 = str;
    sprintf(Buffer, "%s(%d)", v12, line);
    Buffer[0x1B] = 0;
    if ( v10 )
    {
      *(_DWORD *)&v10[v7] = 0x44414D00;
      strcpy(&v10[v7 + 4], Buffer);
    }
    return v10;
  }
  else if ( ((1 << v5) & 0x3E0) != 0 )
  {
    return (void *)Debug_alloc2_maybe(Heap[v5].os_handle_0, v7 + 0x20, 0x20);
  }
  else
  {
    return OSAllocFromHeap(Heap[v5].os_handle_0, v7);
  }
}

//======================================================================
// mem_calloc
// FO: 0x00254D50 | RVA: 0x00255950 | VA: 0x00655950 | address: VERIFIED
// 1.1.0 FO: 0x00254EC0 | RVA: 0x00255AC0 | VA: 0x00655AC0 | code: same
// called by: CardMainTask, MercSysInitRoom, R004Init, R100Init, R101Init, R102Init, R103Init, R104Init (+258 more)
//======================================================================
void *__cdecl mem_calloc(uint32_t size, char *str, int line, bool check_flag, uint32_t heap_no)
{
  void *result; // eax
  void *v6; // esi

  result = mem_alloc(size, str, line, check_flag, heap_no);
  v6 = result;
  if ( result )
  {
    bzero(result, size);
    return v6;
  }
  return result;
}

//======================================================================
// Mem_free_h
// FO: 0x00254DA0 | RVA: 0x002559A0 | VA: 0x006559A0 | address: VERIFIED
// 1.1.0 FO: 0x00254F10 | RVA: 0x00255B10 | VA: 0x00655B10 | code: same
// called by: Mem_free, cDataUnit::checkAramToAram, cDataUnit::checkLoadToAram, cDataUnit::checkLoadToMram, cDataUnit::checkMallocRelease, cDataUnit::checkMramToAram, cDataUnit::setClear, cDataUnit::setLoadToAram (+4 more)
//======================================================================
void __cdecl Mem_free_h(void *pAddr, uint32_t heap_no)
{
  uint32_t v2; // ecx

  v2 = heap_no;
  if ( heap_no == 0xD )
    v2 = CurrentHeap;
  if ( !Heap[v2].status_C )
  {
    if ( ((1 << v2) & 0x3E0) != 0 )
      OSFreeToHeap((_DWORD *)Heap[v2].os_handle_0, (int)pAddr);
    else
      OSFreeToHeap_0(_OSCurrHeap, (int)pAddr);
  }
}
// E6E5EC: using guessed type int _OSCurrHeap;

//======================================================================
// SetDebugAlloc
// FO: 0x00254E10 | RVA: 0x00255A10 | VA: 0x00655A10 | address: VERIFIED
// 1.1.0 FO: 0x00254F80 | RVA: 0x00255B80 | VA: 0x00655B80 | code: same
// called by: DbMenuExec
//======================================================================
void __cdecl SetDebugAlloc()
{
  Dalloc_flg = 1;
}

//======================================================================
// Debug_alloc
// FO: 0x00254E20 | RVA: 0x00255A20 | VA: 0x00655A20 | address: VERIFIED
// 1.1.0 FO: 0x00254F90 | RVA: 0x00255B90 | VA: 0x00655B90 | code: same
// called by: EprintfInit, Hermite_1Reverse, LogInit, ScShotMemAlloc, cFileList::dir
//======================================================================
void *__cdecl Debug_alloc(uint32_t size, bool release_flag)
{
  uint32_t v2; // ecx
  unsigned int v4; // esi
  char *v5; // eax
  char *v6; // edi

  v2 = size;
  if ( !size || Heap[CurrentDbgHeap].status_C )
    return 0;
  if ( Dalloc_flg == 1 && release_flag )
    v2 = size + 8;
  v4 = (v2 + 0x1F) & 0xFFFFFFE0;
  v5 = (char *)Debug_alloc2_maybe(Heap[CurrentDbgHeap].os_handle_0, v4, 0x20);
  v6 = v5;
  if ( v5 )
  {
    bzero(v5, v4);
    if ( Dalloc_flg == 1 && release_flag )
      strcpy(&v6[v4 - 8], "toolmem");
  }
  return v6;
}

//======================================================================
// Debug_free_h_unused
// FO: 0x00254ED0 | RVA: 0x00255AD0 | VA: 0x00655AD0 | address: VERIFIED
// 1.1.0 FO: 0x00255040 | RVA: 0x00255C40 | VA: 0x00655C40 | code: same
// GameCube name: Debug_free_h
// called by: nobody found
//======================================================================
void __cdecl Debug_free_h_unused(void *addr, uint32_t heap_no)
{
  uint32_t v2; // eax

  v2 = heap_no;
  if ( heap_no == 0xD )
    v2 = CurrentDbgHeap;
  if ( !Heap[v2].status_C )
  {
    bzero(addr, *((_DWORD *)addr - 3));
    OSFreeToHeap((_DWORD *)Heap[CurrentDbgHeap].os_handle_0, (int)addr);
  }
}

//======================================================================
// new
// FO: 0x00254F30 | RVA: 0x00255B30 | VA: 0x00655B30 | address: VERIFIED
// 1.1.0 FO: 0x002550A0 | RVA: 0x00255CA0 | VA: 0x00655CA0 | code: same
//======================================================================
void *__cdecl operator new(size_t Size)
{
  void *result; // eax
  void *v2; // esi

  result = mem_alloc(Size, "operator new", 0, 1, 0xDu);
  v2 = result;
  if ( result )
  {
    bzero(result, Size);
    return v2;
  }
  return result;
}

//======================================================================
// _builtin_vec_new
// FO: 0x00254F70 | RVA: 0x00255B70 | VA: 0x00655B70 | address: VERIFIED
// 1.1.0 FO: 0x002550E0 | RVA: 0x00255CE0 | VA: 0x00655CE0 | code: same
// called by: pzlPlayer::init
//======================================================================
void *__cdecl _builtin_vec_new(size_t Size)
{
  void *result; // eax
  void *v2; // esi

  result = mem_alloc(Size, "operator new", 0, 1, 0xDu);
  v2 = result;
  if ( result )
  {
    bzero(result, Size);
    return v2;
  }
  return result;
}

//======================================================================
// MemSuspendHeap
// FO: 0x00254FB0 | RVA: 0x00255BB0 | VA: 0x00655BB0 | address: VERIFIED
// 1.1.0 FO: 0x00255120 | RVA: 0x00255D20 | VA: 0x00655D20 | code: same
// called by: SubScreenExec, cDataSwap::SwapOut
//======================================================================
void __cdecl MemSuspendHeap(uint32_t heap_no)
{
  uint32_t os_handle_0; // eax
  HeapDesc *v2; // ecx
  uint32_t v3; // eax

  os_handle_0 = Heap[heap_no].os_handle_0;
  if ( !Heap[heap_no].status_C && os_handle_0 != 0xFFFFFFFF )
  {
    v2 = HeapHead;
    v3 = os_handle_0;
    heap_backup[v3].size = HeapHead[v3].size;
    heap_backup[v3].free = v2[v3].free;
    heap_backup[v3].allocated = v2[v3].allocated;
    v2[v3].free = 0;
    v2[v3].allocated = 0;
    Heap[heap_no].status_C = 1;
  }
}

//======================================================================
// MemSignalHeap
// FO: 0x00255030 | RVA: 0x00255C30 | VA: 0x00655C30 | address: VERIFIED
// 1.1.0 FO: 0x002551A0 | RVA: 0x00255DA0 | VA: 0x00655DA0 | code: same
// called by: SubScreenExitCore, cDataSwap::SwapIn
//======================================================================
void __cdecl MemSignalHeap(uint32_t heap_no)
{
  uint32_t os_handle_0; // eax
  uint32_t v2; // eax
  HeapDesc *v3; // ecx
  HeapDesc *v4; // eax

  os_handle_0 = Heap[heap_no].os_handle_0;
  if ( Heap[heap_no].status_C == 1 && os_handle_0 != 0xFFFFFFFF )
  {
    v2 = os_handle_0;
    v3 = &heap_backup[v2];
    v4 = &HeapHead[v2];
    v4->size = v3->size;
    v4->free = v3->free;
    v4->allocated = v3->allocated;
    Heap[heap_no].status_C = 0;
  }
}

//======================================================================
// MemDestroyHeap
// FO: 0x00255090 | RVA: 0x00255C90 | VA: 0x00655C90 | address: VERIFIED
// 1.1.0 FO: 0x00255200 | RVA: 0x00255E00 | VA: 0x00655E00 | code: same
// called by: MemCreateHeap, MemReplaceHeap, StageSet, SubScreenExitCore, cDataSwap::SwapIn, gameRoomMemInit
//======================================================================
BOOL __cdecl MemDestroyHeap(uint32_t heap_no)
{
  uint8_t status_C; // dl
  uint32_t os_handle_0; // eax
  uint32_t v3; // eax
  HeapDesc *v4; // edx
  HeapDesc *v5; // eax
  _DWORD *v7; // [esp-4h] [ebp-8h]

  status_C = Heap[heap_no].status_C;
  if ( status_C )
  {
    os_handle_0 = Heap[heap_no].os_handle_0;
    if ( status_C == 1 && os_handle_0 != 0xFFFFFFFF )
    {
      v3 = os_handle_0;
      v4 = &heap_backup[v3];
      v5 = &HeapHead[v3];
      v5->size = v4->size;
      v5->free = v4->free;
      v5->allocated = v4->allocated;
      Heap[heap_no].status_C = 0;
    }
  }
  if ( Heap[heap_no].os_handle_0 == 0xFFFFFFFF )
    return 0;
  v7 = (_DWORD *)Heap[heap_no].os_handle_0;
  if ( ((1 << heap_no) & 0x3E0) != 0 )
    InitializeDataWrapper(v7);
  else
    OSDestroyHeap((int)v7);
  Heap[heap_no].os_handle_0 = 0xFFFFFFFF;
  return 1;
}

//======================================================================
// MemClearAllHeap
// FO: 0x00255150 | RVA: 0x00255D50 | VA: 0x00655D50 | address: VERIFIED
// 1.1.0 FO: 0x002552C0 | RVA: 0x00255EC0 | VA: 0x00655EC0 | code: same
// called by: systemSoftReset
//======================================================================
int __cdecl MemClearAllHeap()
{
  int v0; // edi
  unsigned int i; // esi
  int result; // eax
  int v3; // eax
  uint32_t size; // edx
  HeapDesc *v5; // ecx
  HeapDesc *v6; // eax
  _DWORD *osHeapIdx_0; // [esp-4h] [ebp-Ch]

  v0 = 1;
  for ( i = 0; i < 0xD; ++i )
  {
    result = Heap[i].os_handle_0;
    if ( result != 0xFFFFFFFF )
    {
      if ( Heap[i].status_C == 1 )
      {
        v3 = result;
        size = heap_backup[v3].size;
        v5 = &heap_backup[v3];
        v6 = &HeapHead[v3];
        v6->size = size;
        v6->free = v5->free;
        v6->allocated = v5->allocated;
        Heap[i].status_C = 0;
      }
      result = Heap[i].os_handle_0;
      if ( result != 0xFFFFFFFF )
      {
        osHeapIdx_0 = (_DWORD *)Heap[i].os_handle_0;
        if ( (v0 & 0x3E0) != 0 )
          result = (int)InitializeDataWrapper(osHeapIdx_0);
        else
          result = (int)OSDestroyHeap((int)osHeapIdx_0);
        Heap[i].os_handle_0 = 0xFFFFFFFF;
      }
    }
    v0 = __ROL4__(v0, 1);
  }
  return result;
}

//======================================================================
// Mem_free
// FO: 0x00255210 | RVA: 0x00255E10 | VA: 0x00655E10 | address: VERIFIED
// 1.1.0 FO: 0x00255380 | RVA: 0x00255F80 | VA: 0x00655F80 | code: same
// called by: AdaMissionStart::dump, AdasReport::dump, BuyConfirm::BuyConfirm_dtor, BuyConfirm::BuyConfirm_dtor_0, BuyItemNum::BuyItemNum_dtor, BuyItemNum::BuyItemNum_dtor_0, BuyMenuSelect::BuyMenuSelect_dtor, BuyMenuSelect::BuyMenuSelect_dtor_0 (+181 more)
//======================================================================
void __cdecl Mem_free(void *pAddr)
{
  if ( pAddr )
    Mem_free_h(pAddr, CurrentHeap);
}

//======================================================================
// Debug_free
// FO: 0x00255240 | RVA: 0x00255E40 | VA: 0x00655E40 | address: VERIFIED
// 1.1.0 FO: 0x002553B0 | RVA: 0x00255FB0 | VA: 0x00655FB0 | code: same
// called by: DatTbl::DelAll, DatTbl::DelDat, DatTbl::DelDatWkNo, EmReadInit, Hermite_1Reverse, InitModule, ScShotMemFree, cDvdQueue::ErrMemFree (+1 more)
//======================================================================
void __cdecl Debug_free(void *addr)
{
  if ( !Heap[CurrentDbgHeap].status_C )
  {
    bzero(addr, *((_DWORD *)addr + 0xFFFFFFFD));
    OSFreeToHeap((_DWORD *)Heap[CurrentDbgHeap].os_handle_0, (int)addr);
  }
}

//======================================================================
// delete
// FO: 0x002552A0 | RVA: 0x00255EA0 | VA: 0x00655EA0 | address: VERIFIED
// 1.1.0 FO: 0x00255410 | RVA: 0x00256010 | VA: 0x00656010 | code: same
// called by: AsyncDecoder::AsyncDecoder_dtor, Asynchronizer::Asynchronizer_dtor, BuyConfirm::BuyConfirm_dtor, BuyItemNum::BuyItemNum_dtor, BuyMenuSelect::BuyMenuSelect_dtor, BuyPuzzleEnd::BuyPuzzleEnd_dtor, CapSelect::CapSelect_dtor, CardMainTask (+209 more)
//======================================================================
void __cdecl operator delete(_DWORD *pAddr)
{
  if ( pAddr )
    Mem_free_h(pAddr, CurrentHeap);
}

//======================================================================
// void __cdecl operator delete[](_DWORD *pAddr)
// FO: 0x002552D0 | RVA: 0x00255ED0 | VA: 0x00655ED0 | address: VERIFIED
// 1.1.0 FO: 0x00255440 | RVA: 0x00256040 | VA: 0x00656040 | code: same
// called by: PutInCase, pzlPlayer::quit, sub_1FC40, sub_1FDB0
//======================================================================
void __cdecl operator delete[](_DWORD *pAddr)
{
  if ( pAddr )
    Mem_free_h(pAddr, CurrentHeap);
}

//======================================================================
// MemCreateHeap
// FO: 0x00255300 | RVA: 0x00255F00 | VA: 0x00655F00 | address: VERIFIED
// 1.1.0 FO: 0x00255470 | RVA: 0x00256070 | VA: 0x00656070 | code: same
// called by: MemReplaceHeap, SubScreenExec, SystemMemInit, cDataSwap::SwapOut, gameRoomMemInit
//======================================================================
BOOL __cdecl MemCreateHeap(uint32_t heap_no, void *start, void *end)
{
  _DWORD *Aligned; // eax

  if ( Heap[heap_no].status_C )
    return 0;
  if ( Heap[heap_no].os_handle_0 != 0xFFFFFFFF )
    MemDestroyHeap(heap_no);
  if ( ((1 << heap_no) & 0x3E0) != 0 )
  {
    Aligned = Memory_AllocateAligned((int)start, (_BYTE *)end - (_BYTE *)start, 0);
    if ( !Aligned )
      goto LABEL_10;
    dword_865B08[heap_no] = (int)Aligned;
  }
  else
  {
    Aligned = (_DWORD *)OSCreateHeap((int)start, (int)end);
  }
  Heap[heap_no].os_handle_0 = (uint32_t)Aligned;
LABEL_10:
  if ( Heap[heap_no].os_handle_0 == 0xFFFFFFFF )
    return 0;
  Heap[heap_no].end_8 = end;
  Heap[heap_no].start_4 = start;
  return 1;
}
// 865B08: using guessed type int dword_865B08[];

//======================================================================
// MemReplaceHeap
// FO: 0x002553D0 | RVA: 0x00255FD0 | VA: 0x00655FD0 | address: VERIFIED
// 1.1.0 FO: 0x00255540 | RVA: 0x00256140 | VA: 0x00656140 | code: same
// called by: StageSet, gameRoomMemInit, systemRestartInit
//======================================================================
BOOL __cdecl MemReplaceHeap(uint32_t old_heap, uint32_t new_heap)
{
  void *v3; // eax
  void *end_8; // esi
  void *start_4; // edi

  if ( Heap[old_heap].status_C || Heap[new_heap].status_C )
    return 0;
  if ( Heap[old_heap].os_handle_0 == 0xFFFFFFFF )
  {
    start_4 = Heap[new_heap].start_4;
    end_8 = Heap[new_heap].end_8;
  }
  else
  {
    v3 = MemCheckHeapEnd(old_heap);
    end_8 = Heap[old_heap].end_8;
    start_4 = v3;
    MemDestroyHeap(old_heap);
  }
  return start_4 && MemCreateHeap(new_heap, start_4, end_8);
}

//======================================================================
// ResetDebugAlloc
// FO: 0x00255470 | RVA: 0x00256070 | VA: 0x00656070 | address: VERIFIED
// 1.1.0 FO: 0x002555E0 | RVA: 0x002561E0 | VA: 0x006561E0 | code: same
// called by: DbMenuExitAfterCheck, systemSoftReset
//======================================================================
void __cdecl ResetDebugAlloc()
{
  uint32_t os_handle_0; // ecx
  _DWORD *v1; // esi
  _DWORD *v2; // edi
  size_t *v3; // esi

  os_handle_0 = Heap[CurrentDbgHeap].os_handle_0;
  Dalloc_flg = 0;
  v1 = *(_DWORD **)(os_handle_0 + 0x44);
  if ( v1 )
  {
    do
    {
      v2 = (_DWORD *)v1[3];
      if ( !strcmp((const char *)v1 + v1[1] + 8, "toolmem") )
      {
        v3 = v1 + 4;
        if ( !Heap[CurrentDbgHeap].status_C )
        {
          bzero(v3, v3[0xFFFFFFFD]);
          OSFreeToHeap((_DWORD *)Heap[CurrentDbgHeap].os_handle_0, (int)v3);
        }
      }
      v1 = v2;
    }
    while ( v2 );
  }
}

//======================================================================
// SystemMemInit
// FO: 0x00255540 | RVA: 0x00256140 | VA: 0x00656140 | address: VERIFIED
// 1.1.0 FO: 0x002556B0 | RVA: 0x002562B0 | VA: 0x006562B0 | code: same
// called by: systemStartInit
//======================================================================
void __cdecl SystemMemInit()
{
  int mem1; // esi
  char *mem2; // eax
  unsigned int memHigh; // eax
  TILE *v3; // edi
  int v4; // ecx
  unsigned int v5; // esi
  TILE *v6; // eax
  RESET_KEEP_WORK *v7; // eax

  mem1 = MemGetMem1Ptr();
  mem2 = (char *)MemGetMem2Ptr();
  MEMORY_END = mem1 + 0x1D00000;
  HEAP_ADDR = mem1 + 0x332C00;
  SOUND_ADDR = (uint32_t)(mem2 + 0x2020000);
  XFB_ADDR = (int)(mem2 + 0x20A0000);
  CORE_ADDR = (uint32_t)(mem2 + 0x21B8000);
  OPTION_ADDR = (uint32_t)(mem2 + 0x2429000);
  WPAD_ADDR = (int)(mem2 + 0x2499000);
  RFONT_ADDR = (int)(mem2 + 0x249A000);
  CFONT_ADDR = (int)(mem2 + 0x249B000);
  SFONT_ADDR = (int)(mem2 + 0x249C000);
  SSITEM_ADDR = (int)(mem2 + 0x249D000);
  BNRICO_ADDR = (int)(mem2 + 0x24FD000);
  MWSFD_ADDR = mem2 + 0x250D000;
  PL00_ADDR = (uint32_t)(mem2 + 0x2A8D000);
  DRTEMP_ADDR = (int)(mem2 + 0x2C75000);
  REVERB_ADDR = (int)(mem2 + 0x2C75008);
  MEMORY_END2 = (int)(mem2 + 0x2C76008);
  NGC_ARAM_ADDR = (int)mem2;
  MEM_SWAP_ADDR = (uint32_t)(mem2 + 0x2C80000);
  DEBUG_END = mem2 + 0x3660000;
  DEBUG_ADDR = mem2 + 0x2F9FB00;
  MEMORY_TOP2 = (int)(mem2 + 0x2000000);
  DVDREAD_ADDR = (uint32_t)(mem2 + 0x2000000);
  dword_865B40 = (int)(mem2 + 0x2000000);
  g_Heap0End = (void *)(mem1 + 0x1D00000);
  dword_865B44 = (int)(mem2 + 0x2020000);
  DEBUG_TOP = (int)(mem2 + 0x2F80000);
  DEBUG_USB_ADDR = (int)(mem2 + 0x2F80000);
  dword_865B4C = (int)(mem2 + 0x20A0000);
  dword_865B50 = (int)(mem2 + 0x21B8000);
  dword_865B6C = (int)(mem2 + 0x2F80000);
  MEMORY_TOP = mem1;
  FIFO_ADDR = mem1;
  PLAYER_ADDR = (void *)(mem1 + 0x90000);
  WEAPON_ADDR = mem1 + 0x278000;
  dword_865B48 = mem1;
  dword_865B54 = (int)(mem2 + 0x2429000);
  dword_865B58 = mem1 + 0x90000;
  dword_865B5C = mem1 + 0x278000;
  g_MemLowCalc = mem1 + 0x332C00;
  dword_865B70 = (int)(mem2 + 0x2F9FB00);
  g_MemLow = OSGetArenaLo();
  if ( g_MemLow > (unsigned int)MEMORY_TOP )
  {
    OSReport("ELF size overflow\n");
    OSReport("HALT %s(%d)\n", "src\\main_mem.cpp", 0xF7);
    MEMORY[0x11111111] = 0;
  }
  arenaLo = (void *)g_MemLowCalc;
  memHigh = OSGetArenaHi();
  if ( (unsigned int)g_Heap0End > memHigh )
    memHigh = (unsigned int)g_Heap0End;
  arenaLo = (void *)(((unsigned int)arenaLo + 0x1F) & 0xFFFFFFE0);
  arenaHi = (void *)(memHigh & 0xFFFFFFE0);
  HeapHead = (HeapDesc *)arenaLo;
  arenaLo = (void *)OSInitAlloc((BYTE *)arenaLo, memHigh & 0xFFFFFFE0, 0xD);
  OSSetArenaLo((int)arenaLo);
  OSSetArenaHi((int)arenaHi);
  memInitHeapTbl();
  v3 = 0;
  MemCreateHeap(0, arenaLo, g_Heap0End);
  if ( !Heap[0].status_C && Heap[0].os_handle_0 != 0xFFFFFFFF )
  {
    CurrentHeap = 0;
    OSSetCurrentHeap(Heap[0].os_handle_0);
  }
  pMemTile = 0;
  MemCreateHeap(5u, DEBUG_ADDR, DEBUG_END);
  if ( !Heap[5].status_C && Heap[5].os_handle_0 != 0xFFFFFFFF )
    CurrentDbgHeap = 5;
  v4 = 0x4000;
  if ( !Heap[CurrentDbgHeap].status_C )
  {
    if ( Dalloc_flg == 1 )
      v4 = 0x4008;
    v5 = (v4 + 0x1F) & 0xFFFFFFE0;
    v6 = (TILE *)Debug_alloc2_maybe(Heap[CurrentDbgHeap].os_handle_0, v5, 0x20);
    v3 = v6;
    if ( v6 )
    {
      bzero(v6, v5);
      if ( Dalloc_flg == 1 )
        strcpy((char *)v3 + v5 - 8, "toolmem");
    }
  }
  pMemTile = v3;
  v7 = (RESET_KEEP_WORK *)mem_alloc(0xD4u, 0, 0, 1, 0xDu);
  pRK = v7;
  if ( !v7 )
  {
    OSPanic_nullsub("src\\main_mem.cpp", 0x12F, aSystemmeminit);
    v7 = pRK;
  }
  bzero(v7, 0xD4u);
  strcpy(pRK->head_0, "_reset_keep_");
}
// C842: using guessed type int j_OSPanic_nullsub(_DWORD, _DWORD, const char *, ...);
// 865B40: using guessed type int dword_865B40;
// 865B44: using guessed type int dword_865B44;
// 865B48: using guessed type int dword_865B48;
// 865B4C: using guessed type int dword_865B4C;
// 865B50: using guessed type int dword_865B50;
// 865B54: using guessed type int dword_865B54;
// 865B58: using guessed type int dword_865B58;
// 865B5C: using guessed type int dword_865B5C;
// 865B60: using guessed type int g_MemLowCalc;
// 865B68: using guessed type int g_MemLow;
// 865B6C: using guessed type int dword_865B6C;
// 865B70: using guessed type int dword_865B70;
// 865C50: using guessed type int MEMORY_TOP;
// 865C54: using guessed type int MEMORY_END;
// 865C58: using guessed type int FIFO_ADDR;
// 865C64: using guessed type int HEAP_ADDR;
// 865C68: using guessed type int NGC_ARAM_ADDR;
// 865C6C: using guessed type int MEMORY_TOP2;
// 865C78: using guessed type int XFB_ADDR;
// 865C84: using guessed type int WPAD_ADDR;
// 865C88: using guessed type int RFONT_ADDR;
// 865C8C: using guessed type int CFONT_ADDR;
// 865C90: using guessed type int SFONT_ADDR;
// 865CA4: using guessed type int SSITEM_ADDR;
// 865CA8: using guessed type int BNRICO_ADDR;
// 865CB4: using guessed type int DRTEMP_ADDR;
// 865CB8: using guessed type int REVERB_ADDR;
// 865CBC: using guessed type int MEMORY_END2;
// 865CC4: using guessed type int DEBUG_TOP;
// 865CCC: using guessed type int DEBUG_USB_ADDR;

//======================================================================
// field_set_0_2565F0
// FO: 0x002559F0 | RVA: 0x002565F0 | VA: 0x006565F0 | address: VERIFIED
// 1.1.0 FO: 0x00255B60 | RVA: 0x00256760 | VA: 0x00656760 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
char __thiscall field_set_0_2565F0(_BYTE *this, char a2)
{
  *this = a2;
  return a2;
}

//======================================================================
// _GXVerifyDefaultCallback
// FO: 0x00255A00 | RVA: 0x00256600 | VA: 0x00656600 | address: VERIFIED
// 1.1.0 FO: 0x00255B70 | RVA: 0x00256770 | VA: 0x00656770 | code: same
// called by: nobody found
//======================================================================
void __cdecl _GXVerifyDefaultCallback(GXWarningLevel level, uint32_t id)
{
  if ( !rcnt )
    OSReport("Level %d, Warning %03d\n", level, id);
  rcnt = ((_BYTE)rcnt + 1) & 0xF;
}

