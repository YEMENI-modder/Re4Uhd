// game/cDataSwap.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 3 | FO 0x0019EF40 .. 0x0019F0B0

#include "bio4.h"

//======================================================================
// cDataSwap::cDataSwap
// FO: 0x0019EF40 | RVA: 0x0019FB40 | VA: 0x0059FB40 | address: VERIFIED
// 1.1.0 FO: 0x0019F020 | RVA: 0x0019FC20 | VA: 0x0059FC20 | code: same
// called by: CardMainTask, EyeOfAdaResult, MercSysResultMove, SceChapterEnd, SceMissionEnd, cCard::cCard, r333_gameResult, r40e_gameResult (+1 more)
// call: __thiscall
//======================================================================
cDataSwap *cDataSwap::cDataSwap(cDataSwap *this)
{
  this->m_be_flag_0 = 0;
  this->m_SwapMaddr_4 = 0;
  this->m_SwapAaddr_8 = 0;
  this->m_SwapSize_C = 0;
  return this;
}

//======================================================================
// cDataSwap::SwapOut
// FO: 0x0019EF70 | RVA: 0x0019FB70 | VA: 0x0059FB70 | address: VERIFIED
// 1.1.0 FO: 0x0019F050 | RVA: 0x0019FC50 | VA: 0x0059FC50 | code: same
// called by: EyeOfAdaResult, MercSysResultMove, SceChapterEnd, SceMissionEnd, cCard::initialize, r333_gameResult, r40e_gameResult, r51e_EyeOfAdaResult_maybe
// call: __thiscall
//======================================================================
int cDataSwap::SwapOut(cDataSwap *this, uint32_t maddr, uint32_t size, uint32_t aaddr)
{
  int v5;
  void *memAllocRet;
  uint32_t AramFree;
  uint32_t SwapAaddr;
  uint32_t SwapSize;

  v5 = 0;
  if ( this->m_be_flag_0 )
    return 0;
  this->m_CurHeapNo_10 = MemGetCurrentHeap();
  this->m_SwapSize_C = size;
  memAllocRet = mem_alloc(size, 0, 0, 0, 0xDu);
  this->m_alloc_addr_14 = memAllocRet;
  if ( !memAllocRet )
  {
    AramFree = cDataCtrl::getAramFree(&DC, size);
    this->m_SwapAaddr_8 = AramFree;
    if ( AramFree )
      goto LABEL_10;
    if ( aaddr )
    {
      if ( aaddr + size < NGC_ARAM_ADDR + 0x2000000 )
      {
        this->m_SwapAaddr_8 = aaddr;
        goto LABEL_10;
      }
    }
    else if ( size < 0x34AC00 )
    {
      this->m_SwapAaddr_8 = NGC_ARAM_ADDR + 0x1CB5400;
LABEL_10:
      this->m_be_flag_0 |= 2u;
      if ( (this->m_be_flag_0 & 2) != 0 )
      {
        SwapSize = this->m_SwapSize_C;
        SwapAaddr = this->m_SwapAaddr_8;
        this->m_SwapMaddr_4 = maddr;
        cAram::DmaTransReq(&Aram, 0, maddr, SwapAaddr, SwapSize, 1u);
      }
      goto LABEL_14;
    }
    return 0;
  }
  this->m_be_flag_0 |= 1u;
  this->m_SwapMaddr_4 = (uint32_t)memAllocRet;
LABEL_14:
  if ( (this->m_be_flag_0 & 3) != 0 )
  {
    MemSuspendHeap(this->m_CurHeapNo_10);
    MemCreateHeap(0xBu, (void *)this->m_SwapMaddr_4, (void *)(this->m_SwapMaddr_4 + this->m_SwapSize_C));
    MemSetCurrentHeap(0xBu);
    return 1;
  }
  return v5;
}

//======================================================================
// cDataSwap::SwapIn
// FO: 0x0019F0B0 | RVA: 0x0019FCB0 | VA: 0x0059FCB0 | address: VERIFIED
// 1.1.0 FO: 0x0019F190 | RVA: 0x0019FD90 | VA: 0x0059FD90 | code: same
// called by: EyeOfAdaResult, MercSysResultMove, SceChapterEnd, SceMissionEnd, cCard::workDestroy, r333_gameResult, r40e_gameResult, r51e_EyeOfAdaResult_maybe
// call: __thiscall
//======================================================================
void cDataSwap::SwapIn(cDataSwap *this)
{
  if ( this->m_be_flag_0 )
  {
    MemDestroyHeap(0xBu);
    if ( (this->m_be_flag_0 & 2) != 0 )
    {
      cAram::DmaTransReq(&Aram, 1u, this->m_SwapAaddr_8, this->m_SwapMaddr_4, this->m_SwapSize_C, 1u);
      if ( this->m_SwapAaddr_8 >= NGC_ARAM_ADDR + 0x1CB5400 )
        SubScreenAramRead(0);
    }
    MemSignalHeap(this->m_CurHeapNo_10);
    MemSetCurrentHeap(this->m_CurHeapNo_10);
    if ( this->m_alloc_addr_14 )
      Mem_free(this->m_alloc_addr_14);
    this->m_be_flag_0 = 0;
  }
}

