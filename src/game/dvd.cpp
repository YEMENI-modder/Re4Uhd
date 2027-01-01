// game/dvd.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 56 | FO 0x001A8DF0 .. 0x006FBF30

#include "bio4.h"

// ---- Globals used only by this file ----
GXColor BkBlack = { 0u, 0u, 0u, 0u }; // EXE VA 0x00B13564 (1.1.0: 0x00B154EC) LIKELY
_BYTE byte_715640[52] = // EXE VA 0x00B136B8 (1.1.0: 0x00B15640) VERIFIED
{
  99,
  111,
  110,
  115,
  111,
  108,
  97,
  32,
  87,
  105,
  105,
  32,
  112,
  97,
  114,
  97,
  32,
  111,
  98,
  116,
  101,
  110,
  101,
  114,
  32,
  109,
  -81,
  106,
  32,
  105,
  110,
  102,
  111,
  114,
  109,
  97,
  99,
  105,
  -3,
  -19,
  46,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0
}; // weak
_BYTE byte_7156C8[44] = // EXE VA 0x00B1373C (1.1.0: 0x00B156C8) VERIFIED
{
  100,
  39,
  101,
  109,
  112,
  108,
  111,
  105,
  32,
  87,
  105,
  105,
  32,
  112,
  111,
  117,
  114,
  32,
  112,
  108,
  117,
  115,
  32,
  100,
  101,
  32,
  100,
  -63,
  -2,
  97,
  105,
  108,
  115,
  46,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0
}; // weak
_BYTE byte_7156F4[36] = // EXE VA 0x00B13764 (1.1.0: 0x00B156F4) VERIFIED
{
  86,
  101,
  117,
  105,
  108,
  108,
  101,
  122,
  32,
  118,
  111,
  117,
  115,
  32,
  114,
  -74,
  -65,
  -17,
  95,
  101,
  114,
  32,
  97,
  117,
  32,
  109,
  111,
  100,
  101,
  0,
  0,
  0,
  0,
  0,
  0,
  0
}; // weak
_BYTE byte_7157CC[32] =
{
  -91,
  -69,
  -54,
  94,
  63,
  -88,
  -6,
  -54,
  -19,
  63,
  -87,
  -6,
  -82,
  -47,
  63,
  63,
  63,
  63,
  63,
  63,
  63,
  63,
  -95,
  67,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0
}; // weak
_BYTE byte_7157EC[28] = // EXE VA 0x00B13CC4 (1.1.0: 0x00B157EC) WEAK
{
  63,
  63,
  63,
  63,
  63,
  63,
  63,
  63,
  63,
  63,
  63,
  63,
  63,
  -95,
  67,
  63,
  63,
  63,
  63,
  63,
  -95,
  66,
  0,
  0,
  0,
  0,
  0,
  0
}; // weak
_BYTE byte_7158FC[40] = // EXE VA 0x00B13930 (1.1.0: 0x00B158FC) VERIFIED
{
  86,
  101,
  117,
  105,
  108,
  108,
  101,
  122,
  32,
  105,
  110,
  115,
  -17,
  95,
  101,
  114,
  32,
  108,
  101,
  32,
  100,
  105,
  115,
  113,
  117,
  101,
  32,
  100,
  101,
  32,
  106,
  101,
  117,
  0,
  0,
  0,
  0,
  0,
  0,
  0
}; // weak
_BYTE byte_71596C[16] = { 63, 63, 63, 63, 63, 63, 63, 63, 63, -95, 67, 0, 0, 0, 0, 0 }; // weak | EXE VA 0x00B139A0 (1.1.0: 0x00B1596C) VERIFIED
_BYTE byte_71597C[60] = // EXE VA 0x00B139B0 (1.1.0: 0x00B1597C) VERIFIED
{
  -94,
  -22,
  -94,
  -15,
  -94,
  -9,
  -94,
  -16,
  -94,
  -23,
  -93,
  67,
  -94,
  -23,
  -94,
  -6,
  -94,
  -20,
  -94,
  -77,
  32,
  -94,
  -27,
  -94,
  -15,
  -94,
  -15,
  32,
  -94,
  -19,
  -94,
  -20,
  -94,
  -15,
  -94,
  -4,
  -94,
  -15,
  -94,
  -9,
  -94,
  -10,
  63,
  63,
  63,
  63,
  63,
  63,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0
}; // weak
_BYTE byte_715B50[32] = // EXE VA 0x00B13B6C (1.1.0: 0x00B15B50) VERIFIED
{
  111,
  98,
  116,
  101,
  110,
  101,
  114,
  32,
  109,
  -81,
  106,
  32,
  105,
  110,
  102,
  111,
  114,
  109,
  97,
  99,
  105,
  -3,
  -19,
  46,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0
}; // weak
_BYTE byte_715BCC[48] = // EXE VA 0x00B13BE4 (1.1.0: 0x00B15BCC) VERIFIED
{
  80,
  117,
  108,
  115,
  97,
  32,
  101,
  108,
  32,
  66,
  111,
  116,
  -3,
  -19,
  32,
  69,
  74,
  69,
  67,
  84,
  44,
  32,
  115,
  97,
  99,
  97,
  32,
  101,
  108,
  32,
  100,
  105,
  115,
  99,
  111,
  32,
  121,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0
}; // weak
_BYTE byte_715C54[48] = // EXE VA 0x00B13C68 (1.1.0: 0x00B15C54) VERIFIED
{
  86,
  101,
  117,
  105,
  108,
  108,
  101,
  122,
  32,
  118,
  111,
  117,
  115,
  32,
  114,
  -74,
  -65,
  -17,
  95,
  101,
  114,
  32,
  97,
  117,
  32,
  109,
  111,
  100,
  101,
  32,
  100,
  39,
  101,
  109,
  112,
  108,
  111,
  105,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0
}; // weak
_BYTE byte_715C84[52] = // EXE VA 0x00B13C94 (1.1.0: 0x00B15C84) VERIFIED
{
  108,
  101,
  32,
  100,
  105,
  115,
  113,
  117,
  101,
  32,
  100,
  101,
  32,
  106,
  101,
  117,
  32,
  101,
  116,
  32,
  -63,
  -2,
  101,
  105,
  103,
  110,
  101,
  122,
  32,
  108,
  97,
  32,
  99,
  111,
  110,
  115,
  111,
  108,
  101,
  46,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0
}; // weak
_BYTE byte_715DF8[36] = // EXE VA 0x00B13E04 (1.1.0: 0x00B15DF8) WEAK
{
  -91,
  -69,
  -54,
  94,
  63,
  -88,
  -6,
  -54,
  -19,
  63,
  -87,
  -6,
  -82,
  -47,
  63,
  -85,
  -4,
  -91,
  -36,
  63,
  63,
  63,
  63,
  63,
  63,
  63,
  63,
  -95,
  67,
  0,
  0,
  0,
  0,
  0,
  0,
  0
}; // weak
_BYTE byte_715E1C[40] = // EXE VA 0x00B13E20 (1.1.0: 0x00B15E1C) VERIFIED
{
  -88,
  -6,
  63,
  -91,
  88,
  63,
  63,
  63,
  63,
  -95,
  66,
  -91,
  -69,
  -54,
  94,
  63,
  -71,
  113,
  -73,
  -67,
  63,
  -94,
  -35,
  -94,
  -44,
  -94,
  -44,
  63,
  63,
  63,
  -95,
  66,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0
}; // weak
_BYTE byte_715E44[24] = // EXE VA 0x00B13E3C (1.1.0: 0x00B15E44) WEAK
{
  63,
  63,
  63,
  63,
  63,
  63,
  63,
  63,
  63,
  -87,
  -29,
  63,
  63,
  63,
  63,
  63,
  63,
  63,
  0,
  0,
  0,
  0,
  0,
  0
}; // weak
_BYTE mes_ptr[16] = { 63, 63, 63, 63, 63, -91, -51, 63, 63, 63, 63, -95, 67, 0, 0, 0 }; // weak | EXE VA 0x00B13E54 (1.1.0: 0x00B15E5C) VERIFIED
const char aDvd[] = "DVD: "; // idb | EXE VA 0x00B13E68 (1.1.0: 0x00B15E6C) LIKELY
float flt_7FD104 = 1.5707964; // weak | EXE VA 0x00BFC104 (1.1.0: 0x00BFD104) VERIFIED
void (__thiscall *trans_proc_tbl_1311[4])(cDvdQueue *this, uint32_t src, uint32_t dst, uint32_t size) = // EXE VA 0x00BFC34C (1.1.0: 0x00BFD34C) VERIFIED
{
  &cDvdQueue::trans2mram,
  &cDvdQueue::trans2mram,
  &cDvdQueue::trans2aram,
  &cDvdQueue::trans2aram
}; // weak
void (__thiscall *func_tbl_1322[4])(cDvdQueue *this) = // EXE VA 0x00BFC360 (1.1.0: 0x00BFD360) VERIFIED
{
  &cDvdQueue::readInit,
  &cDvdQueue::readMain,
  &cDvdQueue::readCancelWait,
  &cDvdQueue::readExit
}; // weak
uint8_t header_buff[2][1024]; // EXE VA 0x00C4E680 (1.1.0: 0x00C51F00) LIKELY
int dword_8526FC[]; // weak | EXE VA 0x00C4EE7C (1.1.0: 0x00C526FC) VERIFIED
FILE_HEAD *pFilehead[2]; // EXE VA 0x00C4EE80 (1.1.0: 0x00C52700) LIKELY
FILE_HEAD *pFilehead_save[2]; // EXE VA 0x00C4F030 (1.1.0: 0x00C528B0) LIKELY
uint8_t header_save[2][1024]; // EXE VA 0x00C4F034 (1.1.0: 0x00C528B4) LIKELY
DVD_REQ_WORK DvdReqWork; // EXE VA 0x00C4F840 (1.1.0: 0x00C530C0) VERIFIED
float flt_856130; // weak | EXE VA 0x00C528B0 (1.1.0: 0x00C56130) VERIFIED

//======================================================================
// cDvdQueue::trans2mram
// FO: 0x001A8DF0 | RVA: 0x001A99F0 | VA: 0x005A99F0 | address: VERIFIED
// 1.1.0 FO: 0x001A8F00 | RVA: 0x001A9B00 | VA: 0x005A9B00 | code: same
// called by: nobody found
//======================================================================
void __thiscall cDvdQueue::trans2mram(cDvdQueue *this, uint32_t src, uint32_t dst, uint32_t size)
{
  memcpy((void *)dst, (const void *)src, size);
  this->m_MramReadSize_2F0 += size;
  DCFlushRange();
}

//======================================================================
// cDvdQueue::trans2aram
// FO: 0x001A8E30 | RVA: 0x001A9A30 | VA: 0x005A9A30 | address: VERIFIED
// 1.1.0 FO: 0x001A8F40 | RVA: 0x001A9B40 | VA: 0x005A9B40 | code: same
// called by: nobody found
//======================================================================
void __thiscall cDvdQueue::trans2aram(cDvdQueue *this, uint32_t src, uint32_t dst, uint32_t size)
{
  uint32_t v4; // esi

  v4 = (size + 0x1F) & 0xFFFFFFE0;
  DCFlushRange();
  memcpy((void *)dst, (const void *)src, v4);
  DCFlushRange();
  this->m_be_flag_0 &= ~0x1000000u;
  this->m_AramReadSize_2F4 += v4;
}

//======================================================================
// dvdread_callback
// FO: 0x001A8E90 | RVA: 0x001A9A90 | VA: 0x005A9A90 | address: VERIFIED
// 1.1.0 FO: 0x001A8FA0 | RVA: 0x001A9BA0 | VA: 0x005A9BA0 | code: same
// address taken by: cDvdQueue::fileReadAsync
//======================================================================
void __cdecl dvdread_callback(int result, DVDFileInfo *pInfo)
{
  cDvdQueue *queue; // eax

  queue = (cDvdQueue *)pInfo->cb_0.userData;
  queue->m_be_flag_0 &= ~0x2000000u;
  if ( result == 0xFFFFFFFD )
  {
    queue->m_be_flag_0 |= 0x100000u;
  }
  else if ( result == ((queue->m_DivReadSize_78 + 0x1F) & 0xFFFFFFE0) )
  {
    OSReport("dvdread_callback()  pQueue:%08x  [%s]  result:%d\n", queue, queue->m_Name_B0, result);
  }
  else
  {
    queue->m_be_flag_0 |= 0x200000u;
  }
}

//======================================================================
// cDvdQueue::readCancelWait
// FO: 0x001A8EF0 | RVA: 0x001A9AF0 | VA: 0x005A9AF0 | address: VERIFIED
// 1.1.0 FO: 0x001A9000 | RVA: 0x001A9C00 | VA: 0x005A9C00 | code: same
// called by: nobody found
//======================================================================
void __thiscall cDvdQueue::readCancelWait(cDvdQueue *this)
{
  if ( (this->m_be_flag_0 & 0x100000) != 0 )
    this->m_Rno0_4 = 3;
}

//======================================================================
// cDvdQueue::Initialize
// FO: 0x001A8F10 | RVA: 0x001A9B10 | VA: 0x005A9B10 | address: VERIFIED
// 1.1.0 FO: 0x001A9020 | RVA: 0x001A9C20 | VA: 0x005A9C20 | code: same
// called by: DvdRead, DvdReadN, cDvd::ReadReq
//======================================================================
void __thiscall cDvdQueue::Initialize(cDvdQueue *this)
{
  if ( DvdReqWork.file_no_8 == 0xFFFF )
  {
    this->m_FileId_4C = DVDConvertPathToEntrynum(DvdReqWork.filename_18);
    sprintf(this->m_Name_B0, "%s", DvdReqWork.filename_18);
  }
  else
  {
    this->m_FileId_4C = FileTbl[DvdReqWork.file_no_8].dvdEntryNum;
    sprintf(this->m_Name_B0, "%s", FileTbl[DvdReqWork.file_no_8].path);
  }
  this->m_FileNo_50 = DvdReqWork.file_no_8;
  this->m_MstartAddr_58 = DvdReqWork.mram_addr_0;
  this->m_AstartAddr_5C = DvdReqWork.aram_addr_4;
  this->m_Offset_7C = DvdReqWork.offset_10;
  this->m_FileSize_6C = DvdReqWork.size_14;
  this->m_Prio_52 = DvdReqWork.prio_A;
  this->m_Kind_AC = (DvdReqWork.mode_C & 8) != 0 ? 3 : 0;
  if ( (DvdReqWork.mode_C & 1) != 0 )
  {
    this->m_be_flag_0 |= 0x40000000u;
  }
  else if ( (DvdReqWork.mode_C & 0x100) != 0 )
  {
    this->m_be_flag_0 |= 0x100u;
  }
  if ( (DvdReqWork.mode_C & 0x8000) != 0 )
    this->m_be_flag_0 |= 0x80000000;
  if ( (DvdReqWork.mode_C & 4) != 0 )
  {
    this->m_HeapNo_AE = MemGetCurrentHeap();
    this->m_be_flag_0 |= 2u;
  }
  else if ( (DvdReqWork.mode_C & 2) != 0 )
  {
    this->m_HeapNo_AE = MemGetCurrentDbgHeap();
    this->m_be_flag_0 |= 4u;
  }
  if ( (DvdReqWork.mode_C & 0x20) != 0 )
    this->m_be_flag_0 |= 0x10u;
  if ( (DvdReqWork.mode_C & 0x40) != 0 )
    this->m_be_flag_0 |= 0x20000000u;
  this->m_SN_pc_read_2F8 = (pG->Flags_SYSTEM_0_54 & SYS_SN_PC_READ) != 0;
}

//======================================================================
// cDvdQueue::LinkQueue
// FO: 0x001A90B0 | RVA: 0x001A9CB0 | VA: 0x005A9CB0 | address: VERIFIED
// 1.1.0 FO: 0x001A91C0 | RVA: 0x001A9DC0 | VA: 0x005A9DC0 | code: same
// called by: DvdRead, DvdReadN, cDvd::ReadReq
//======================================================================
int __thiscall cDvdQueue::LinkQueue(cDvdQueue *this)
{
  cDvdQueue *i; // eax
  cDvdQueue *m_Next_54; // esi

  if ( Dvd.pQueue_list_8 )
  {
    for ( i = Dvd.pQueue_list_8; ; i = i->m_Next_54 )
    {
      if ( i == Dvd.pQueue_list_8 && this->m_Prio_52 < i->m_Prio_52 )
      {
        this->m_Next_54 = i;
        Dvd.pQueue_list_8 = this;
        this->m_be_flag_0 &= ~0x70000u;
        this->m_be_flag_0 = this->m_be_flag_0;
        return this->m_Id_53;
      }
      m_Next_54 = i->m_Next_54;
      if ( !m_Next_54 )
      {
        i->m_Next_54 = this;
        this->m_Next_54 = 0;
        this->m_be_flag_0 &= ~0x70000u;
        this->m_be_flag_0 = this->m_be_flag_0;
        return this->m_Id_53;
      }
      if ( this->m_Prio_52 < m_Next_54->m_Prio_52 )
        break;
    }
    this->m_Next_54 = m_Next_54;
    i->m_Next_54 = this;
    this->m_be_flag_0 &= ~0x70000u;
    this->m_be_flag_0 = this->m_be_flag_0;
    return this->m_Id_53;
  }
  else
  {
    Dvd.pQueue_list_8 = this;
    this->m_Next_54 = 0;
    this->m_be_flag_0 &= ~0x70000u;
    this->m_be_flag_0 = this->m_be_flag_0;
    return this->m_Id_53;
  }
}

//======================================================================
// cDvdQueue::PushQueue
// FO: 0x001A9180 | RVA: 0x001A9D80 | VA: 0x005A9D80 | address: VERIFIED
// 1.1.0 FO: 0x001A9290 | RVA: 0x001A9E90 | VA: 0x005A9E90 | code: same
// called by: nobody found
//======================================================================
void __thiscall cDvdQueue::PushQueue(cDvdQueue *this)
{
  this->m_be_flag_0 &= ~1u;
}

//======================================================================
// cDvdQueue::ErrMemFree
// FO: 0x001A9190 | RVA: 0x001A9D90 | VA: 0x005A9D90 | address: VERIFIED
// 1.1.0 FO: 0x001A92A0 | RVA: 0x001A9EA0 | VA: 0x005A9EA0 | code: same
// called by: cDvd::readCheckMain
//======================================================================
void __thiscall cDvdQueue::ErrMemFree(cDvdQueue *this)
{
  if ( (this->m_be_flag_0 & 6) != 0 && this->m_MstartAddr_58 )
  {
    if ( (this->m_be_flag_0 & 2) != 0 )
      Mem_free((void *)this->m_MstartAddr_58);
    else
      Debug_free((void *)this->m_MstartAddr_58);
  }
}

//======================================================================
// cDvdQueue::fileOpen
// FO: 0x001A91D0 | RVA: 0x001A9DD0 | VA: 0x005A9DD0 | address: VERIFIED
// 1.1.0 FO: 0x001A92E0 | RVA: 0x001A9EE0 | VA: 0x005A9EE0 | code: same
// called by: nobody found
//======================================================================
bool __thiscall cDvdQueue::fileOpen(cDvdQueue *this)
{
  int m_FileId_4C; // eax

  m_FileId_4C = this->m_FileId_4C;
  return m_FileId_4C != 0xFFFFFFFF && DVDFastOpen(m_FileId_4C, &this->m_Info_8);
}

//======================================================================
// cDvdQueue::fileGetLength
// FO: 0x001A9200 | RVA: 0x001A9E00 | VA: 0x005A9E00 | address: VERIFIED
// 1.1.0 FO: 0x001A9310 | RVA: 0x001A9F10 | VA: 0x005A9F10 | code: same
// called by: nobody found
//======================================================================
uint32_t __thiscall cDvdQueue::fileGetLength(cDvdQueue *this)
{
  return this->m_Info_8.length_34;
}

//======================================================================
// cDvdQueue::fileReadAsync
// FO: 0x001A9210 | RVA: 0x001A9E10 | VA: 0x005A9E10 | address: VERIFIED
// 1.1.0 FO: 0x001A9320 | RVA: 0x001A9F20 | VA: 0x005A9F20 | code: same
// called by: cDvdQueue::readInit, cDvdQueue::readMain
//======================================================================
void __thiscall cDvdQueue::fileReadAsync(cDvdQueue *this, void *addr, uint32_t size, int offset)
{
  this->m_be_flag_0 |= 0x2000000u;
  this->m_Info_8.cb_0.userData = this;
  DVDReadAsyncPrio(&this->m_Info_8, addr, (size + 0x1F) & 0xFFFFFFE0, offset, dvdread_callback, 2);
}

//======================================================================
// cDvdQueue::fileRead
// FO: 0x001A9260 | RVA: 0x001A9E60 | VA: 0x005A9E60 | address: VERIFIED
// 1.1.0 FO: 0x001A9370 | RVA: 0x001A9F70 | VA: 0x005A9F70 | code: same
// called by: nobody found
//======================================================================
int __thiscall cDvdQueue::fileRead(cDvdQueue *this, void *addr, uint32_t size, uint32_t offset)
{
  return LFS_ReadFile(&this->m_Info_8, addr);
}

//======================================================================
// cDvdQueue::fileClose
// FO: 0x001A9290 | RVA: 0x001A9E90 | VA: 0x005A9E90 | address: VERIFIED
// 1.1.0 FO: 0x001A93A0 | RVA: 0x001A9FA0 | VA: 0x005A9FA0 | code: same
// called by: nobody found
//======================================================================
bool __thiscall cDvdQueue::fileClose(cDvdQueue *this)
{
  bool result; // al

  result = 0;
  if ( this->m_FileId_4C != 0xFFFFFFFF )
  {
    DVDClose(&this->m_Info_8);
    return 1;
  }
  return result;
}

//======================================================================
// cAram::pullAramQueue
// FO: 0x001A92B0 | RVA: 0x001A9EB0 | VA: 0x005A9EB0 | address: VERIFIED
// 1.1.0 FO: 0x001A93C0 | RVA: 0x001A9FC0 | VA: 0x005A9FC0 | code: same
// called by: nobody found
//======================================================================
cAramQueue *__thiscall cAram::pullAramQueue(cAram *this, uint32_t *id)
{
  uint32_t v2; // esi
  cAramQueue *i; // eax
  cAramQueue *v5; // edi

  v2 = 0;
  for ( i = this->AramQueue; i->be_flag_0; ++i )
  {
    if ( (int)++v2 >= 0x10 )
      return 0;
  }
  v5 = &this->AramQueue[v2];
  bzero(v5, 0x18u);
  v5->be_flag_0 |= 1u;
  *id = v2;
  return v5;
}

//======================================================================
// cAram::DmaTrans
// FO: 0x001A9310 | RVA: 0x001A9F10 | VA: 0x005A9F10 | address: VERIFIED
// 1.1.0 FO: 0x001A9420 | RVA: 0x001AA020 | VA: 0x005AA020 | code: same
// called by: nobody found
//======================================================================
void __thiscall cAram::DmaTrans(cAram *this, cAramQueue *pQueue, uint8_t mode)
{
  void *dst_C; // ecx
  uint32_t v4; // [esp-4h] [ebp-8h]

  dst_C = (void *)pQueue->dst_C;
  v4 = (pQueue->len_10 + 0x1F) & 0xFFFFFFE0;
  pQueue->len_10 = v4;
  memcpy(dst_C, (const void *)pQueue->src_8, v4);
  DCFlushRange();
  pQueue->be_flag_0 |= 0x4000000u;
  Aram.pCur_queue = 0;
  if ( (mode & 1) != 0 )
  {
    while ( (pQueue->be_flag_0 & 0x4000000) == 0 )
      ;
    pQueue->be_flag_0 = 0;
  }
}

//======================================================================
// cAram::TransCheck
// FO: 0x001A9390 | RVA: 0x001A9F90 | VA: 0x005A9F90 | address: VERIFIED
// 1.1.0 FO: 0x001A94A0 | RVA: 0x001AA0A0 | VA: 0x005AA0A0 | code: same
// called by: cDataUnit::checkAramToAram, cDataUnit::checkAramToMram, cDataUnit::checkMramToAram
//======================================================================
bool __thiscall cAram::TransCheck(cAram *this, int id)
{
  cAramQueue *v2; // eax

  v2 = &this->AramQueue[id];
  if ( v2->be_flag_0 && (v2->be_flag_0 & 0x4000000) == 0 )
    return 0;
  v2->be_flag_0 = 0;
  return 1;
}

//======================================================================
// cAram::DmaCancel
// FO: 0x001A93D0 | RVA: 0x001A9FD0 | VA: 0x005A9FD0 | address: VERIFIED
// 1.1.0 FO: 0x001A94E0 | RVA: 0x001AA0E0 | VA: 0x005AA0E0 | code: same
// called by: cDataUnit::setClear
//======================================================================
bool __thiscall cAram::DmaCancel(cAram *this, int id)
{
  cAramQueue *v2; // edx
  bool result; // al
  cAramQueue *pQueue_list; // ecx
  cAramQueue *next_14; // esi

  v2 = &this->AramQueue[id];
  result = 0;
  if ( this->pCur_queue == v2 )
  {
    while ( v2->be_flag_0 && (v2->be_flag_0 & 0x4000000) == 0 )
      ;
    v2->be_flag_0 = 0;
    return 1;
  }
  else
  {
    pQueue_list = this->pQueue_list;
    if ( pQueue_list && pQueue_list->next_14 )
    {
      while ( 1 )
      {
        next_14 = pQueue_list->next_14;
        if ( next_14 == v2 )
          break;
        pQueue_list = pQueue_list->next_14;
        if ( !next_14->next_14 )
          return result;
      }
      pQueue_list->next_14 = next_14->next_14;
      v2->be_flag_0 = 0;
      return 1;
    }
  }
  return result;
}

//======================================================================
// cAram::DmaCancelAll
// FO: 0x001A9450 | RVA: 0x001AA050 | VA: 0x005AA050 | address: VERIFIED
// 1.1.0 FO: 0x001A9560 | RVA: 0x001AA160 | VA: 0x005AA160 | code: same
// called by: gameDoordemo, systemSoftReset
//======================================================================
void __thiscall cAram::DmaCancelAll(cAram *this)
{
  int v1; // eax
  cAramQueue *AramQueue; // edx
  cAramQueue *v3; // eax
  cAramQueue *next_14; // eax

  if ( this->pCur_queue )
  {
    v1 = 0;
    AramQueue = this->AramQueue;
    while ( this->pCur_queue != AramQueue )
    {
      ++v1;
      ++AramQueue;
      if ( v1 >= 0x10 )
        goto LABEL_10;
    }
    v3 = &this->AramQueue[v1];
    while ( v3->be_flag_0 && (v3->be_flag_0 & 0x4000000) == 0 )
      ;
    v3->be_flag_0 = 0;
  }
LABEL_10:
  if ( this->pQueue_list )
  {
    do
    {
      this->pQueue_list->be_flag_0 = 0;
      next_14 = this->pQueue_list->next_14;
      this->pQueue_list = next_14;
    }
    while ( next_14 );
  }
}

//======================================================================
// cDvd::FileTblExistCheck
// FO: 0x001A94C0 | RVA: 0x001AA0C0 | VA: 0x005AA0C0 | address: VERIFIED
// 1.1.0 FO: 0x001A95D0 | RVA: 0x001AA1D0 | VA: 0x005AA1D0 | code: same
// called by: nobody found
//======================================================================
void __thiscall cDvd::FileTblExistCheck(cDvd *this)
{
  unsigned int i; // esi

  for ( i = 0; i < 0x156; ++i )
    FileTbl[i].dvdEntryNum = DVDConvertPathToEntrynum(FileTbl[i].path);
}

//======================================================================
// cDvd::FileExistCheck
// FO: 0x001A94F0 | RVA: 0x001AA0F0 | VA: 0x005AA0F0 | address: VERIFIED
// 1.1.0 FO: 0x001A9600 | RVA: 0x001AA200 | VA: 0x005AA200 | code: same
// called by: EyeOfAdaResult, MercSysResultMove, MessageControl::stageInit, R332Init, SceChapterEnd, SceMissionEnd, cCard::getUseMemSize, cDataCtrl::setData (+5 more)
//======================================================================
int __thiscall cDvd::FileExistCheck(cDvd *this, char *fname, uint32_t *size)
{
  int result; // eax
  int v4; // esi
  DVDFileInfo fileInfo; // [esp+0h] [ebp-44h] BYREF

  if ( (pG->Flags_SYSTEM_0_54 & SYS_SN_PC_READ) != 0 )
    return 0xFFFFFFFF;
  result = DVDConvertPathToEntrynum(fname);
  v4 = result;
  if ( size )
  {
    if ( result != 0xFFFFFFFF )
    {
      DVDFastOpen(result, &fileInfo);
      *size = fileInfo.length_34;
      DVDClose(&fileInfo);
      return v4;
    }
  }
  return result;
}

//======================================================================
// cDvd::FileExistCheck_0
// FO: 0x001A9570 | RVA: 0x001AA170 | VA: 0x005AA170 | address: VERIFIED
// 1.1.0 FO: 0x001A9680 | RVA: 0x001AA280 | VA: 0x005AA280 | code: same
// GameCube name: cDvd::FileExistCheck
// called by: nobody found
//======================================================================
int __thiscall cDvd::FileExistCheck_0(cDvd *this, int file_id, uint32_t *size)
{
  DVDFileInfo fileInfo; // [esp+0h] [ebp-44h] BYREF

  if ( (pG->Flags_SYSTEM_0_54 & SYS_SN_PC_READ) != 0 )
    return 0xFFFFFFFF;
  if ( !size )
    return file_id;
  if ( file_id != 0xFFFFFFFF )
  {
    DVDFastOpen(file_id, &fileInfo);
    *size = fileInfo.length_34;
    DVDClose(&fileInfo);
  }
  return file_id;
}

//======================================================================
// readcancel_cb
// FO: 0x001A95F0 | RVA: 0x001AA1F0 | VA: 0x005AA1F0 | address: VERIFIED
// 1.1.0 FO: 0x001A9700 | RVA: 0x001AA300 | VA: 0x005AA300 | code: same
// address taken by: cDvd::ReadCancel
//======================================================================
void __cdecl readcancel_cb(int result, DVDCommandBlock *block)
{
  cDvdQueue *userData; // eax

  userData = (cDvdQueue *)block->userData;
  userData->m_be_flag_0 |= 0x100000u;
  userData->m_be_flag_0 &= ~0x20u;
}

//======================================================================
// cDvd::ReadCancelAll
// FO: 0x001A9610 | RVA: 0x001AA210 | VA: 0x005AA210 | address: VERIFIED
// 1.1.0 FO: 0x001A9720 | RVA: 0x001AA320 | VA: 0x005AA320 | code: same
// called by: gameDoordemo, systemSoftReset
//======================================================================
void __thiscall cDvd::ReadCancelAll(cDvd *this)
{
  if ( this->pCur_queue_4 )
  {
    CheckThreadsStatus();
    if ( (this->pCur_queue_4->m_be_flag_0 & 0x100) != 0 )
      iTaskKill();
    else
      TaskKill_0(5u);
  }
  bzero(this->queues, 0x3000u);
  this->pCur_queue_4 = 0;
  this->pQueue_list_8 = 0;
}

//======================================================================
// cDvd::pullReadQueue
// FO: 0x001A9670 | RVA: 0x001AA270 | VA: 0x005AA270 | address: VERIFIED
// 1.1.0 FO: 0x001A9780 | RVA: 0x001AA380 | VA: 0x005AA380 | code: same
// called by: DvdRead, DvdReadN, cDvd::ReadReq
//======================================================================
cDvdQueue *__thiscall cDvd::pullReadQueue(cDvd *this)
{
  int v2; // eax
  cDvdQueue *i; // esi

  v2 = 0;
  for ( i = this->queues; (i->m_be_flag_0 & 1) != 0; ++i )
  {
    if ( ++v2 >= 0x10 )
      return 0;
  }
  bzero(i, 0x300u);
  i->m_be_flag_0 |= 1u;
  i->m_Id_53 = this->numActiveQueues_3014;
  if ( this->numActiveQueues_3014++ == 0xFF )
    this->numActiveQueues_3014 = 1;
  return i;
}

//======================================================================
// cDvd::getQueuePtr
// FO: 0x001A96E0 | RVA: 0x001AA2E0 | VA: 0x005AA2E0 | address: VERIFIED
// 1.1.0 FO: 0x001A97F0 | RVA: 0x001AA3F0 | VA: 0x005AA3F0 | code: same
// called by: nobody found
//======================================================================
cDvdQueue *__thiscall cDvd::getQueuePtr(cDvd *this, uint8_t id)
{
  int v2; // eax
  uint8_t *i; // edx

  v2 = 0;
  for ( i = &this->queues[0].m_Id_53; *i != id; i += 0x300 )
  {
    if ( ++v2 >= 0x10 )
      return 0;
  }
  return &this->queues[v2];
}

//======================================================================
// RomFontPrint
// FO: 0x001A9730 | RVA: 0x001AA330 | VA: 0x005AA330 | address: VERIFIED
// 1.1.0 FO: 0x001A9840 | RVA: 0x001AA440 | VA: 0x005AA440 | code: same
// called by: RomFontMessage
//======================================================================
void __usercall RomFontPrint(uint32_t x, uint32_t y, char *mes_ptr@<eax>)
{
  int *v3; // edi
  RomFont *v5; // eax
  _BYTE *v6; // esi

  v3 = 0;
  v5 = (RomFont *)operator new(4u);
  if ( v5 )
    v3 = (int *)RomFont::RomFont(v5, (int)pG->ptr_romFont_10);
  if ( *mes_ptr )
  {
    do
    {
      v6 = (_BYTE *)OSGetFontTexture_nullsub();
      RomFont::setup(v3, 0);
      RomFont::draw(v3, x, y, 0, 0);
    }
    while ( *v6 );
  }
  operator delete(v3);
}

//======================================================================
// GXSet_MTX
// FO: 0x001A9810 | RVA: 0x001AA410 | VA: 0x005AA410 | address: VERIFIED
// 1.1.0 FO: 0x001A9920 | RVA: 0x001AA520 | VA: 0x005AA520 | code: same
// called by: RomFontMessage
//======================================================================
void __stdcall GXSet_MTX()
{
  float m[4][4]; // [esp+18h] [ebp-D4h] BYREF
  float xPose[3][4]; // [esp+58h] [ebp-94h] BYREF
  float src[3][4]; // [esp+88h] [ebp-64h] BYREF
  float v3[3][4]; // [esp+B8h] [ebp-34h] BYREF

  C_MTXOrtho(m, 0.0, 448.0, 0.0, 512.0, 0.0, -100.0);
  GXSetProjection(m, (GXProjectionType)1);
  PSMTXIdentity(v3);
  GXLoadPosMtxImm(v3, 0);
  GXSetCurrentMtx(0);
  PSMTXInverse(v3, src);
  PSMTXTranspose(src, xPose);
  GXLoadNrmMtxImm(xPose, 0);
  GXSetCullMode((GXCullMode)2);
  GXSetZMode(1, (GXCompare)3, 1);
  GXSetNumTevStages(1u);
  GXSetNumChans(1u);
  if ( pG->PrintNo_8688 )
  {
    GXSetTevOp((GXTevStageID)0, (GXTevMode)0);
    GXSetTevOrder((GXTevStageID)0, (GXTexCoordID)0, (GXTexMapID)0, (GXChannelID)4);
    GXSetChanCtrl((GXChannelID)4, 0, (GXColorSrc)1, (GXColorSrc)1, 0, (GXDiffuseFn)0, (GXAttnFn)2);
    GXSetNumTexGens(1u);
    GXSetTexCoordGen2((GXTexCoordID)0, (GXTexGenType)1, (GXTexGenSrc)4, 0x1Eu);
    GXSetBlendMode(GX_BM_BLEND, GX_BL_SRCALPHA, GX_BL_INVSRCALPHA, GX_LO_CLEAR);
    GXClearVtxDesc();
    GXSetVtxDesc(GX_VA_POS, (GXAttrType)1);
    GXSetVtxDesc(GX_VA_CLR0, (GXAttrType)1);
    GXSetVtxDesc(GX_VA_TEX0, (GXAttrType)1);
    GXSetVtxAttrFmt(GX_VTXFMT0, GX_VA_POS, (GXCompCnt)1, (GXCompType)3, 0);
    GXSetVtxAttrFmt(GX_VTXFMT0, GX_VA_CLR0, (GXCompCnt)1, (GXCompType)5, 0);
    GXSetVtxAttrFmt(GX_VTXFMT0, GX_VA_TEX0, (GXCompCnt)1, (GXCompType)3, 8u);
  }
}

//======================================================================
// RomFontMessage
// FO: 0x001A9A00 | RVA: 0x001AA600 | VA: 0x005AA600 | address: VERIFIED
// 1.1.0 FO: 0x001A9B10 | RVA: 0x001AA710 | VA: 0x005AA710 | code: changed
// called by: cDvd::ErrCheck
//======================================================================
void __cdecl RomFontMessage(int a1)
{
  GXSet_MTX();
  switch ( a1 )
  {
    case 1:
      switch ( pSys->language_8 )
      {
        case 0u:
          RomFontPrint(0x46u, 0x82u, mes_ptr);
          RomFontPrint(0x46u, 0xA0u, byte_715E44);
          RomFontPrint(0x46u, 0xBEu, byte_715E1C);
          RomFontPrint(0x46u, 0xDCu, byte_715DF8);
          break;
        case 1u:
        case 2u:
        case 9u:
          RomFontPrint(0x50u, 0x78u, "An error has occurred.");
          RomFontPrint(0x50u, 0x96u, "Press the Eject Button, remove the");
          RomFontPrint(0x50u, 0xB4u, "Game Disc, and turn the power OFF.");
          RomFontPrint(0x50u, 0xD2u, "Please read the Wii Operations Manual");
          RomFontPrint(0x50u, 0xF0u, "for more information.");
          break;
        case 3u:
          RomFontPrint(0x3Cu, 0x64u, "Ein Fehler ist aufgetreten.");
          RomFontPrint(0x3Cu, 0x82u, "Dr?ke den Ausgabeknopf, entnimm die");
          RomFontPrint(0x3Cu, 0xA0u, "Game Disc und schalte die Wii-Konsole");
          RomFontPrint(0x3Cu, 0xBEu, "aus. Bitte lies die Bedienungsanleitung der");
          RomFontPrint(0x3Cu, 0xDCu, "Wii-Konsole, um weitere Informationen zu");
          RomFontPrint(0x3Cu, 0xFAu, "erhalten.");
          break;
        case 4u:
          RomFontPrint(0x46u, 0x64u, "Une erreur est survenue.");
          RomFontPrint(0x46u, 0x82u, "Appuyez sur le bouton EJECT, retirez");
          RomFontPrint(0x46u, 0xA0u, byte_715C84);
          RomFontPrint(0x46u, 0xBEu, byte_715C54);
          RomFontPrint(0x46u, 0xDCu, "de la console pour de plus amples");
          RomFontPrint(0x46u, 0xFAu, "informations.");
          break;
        case 5u:
          RomFontPrint(0x46u, 0x78u, "Se ha producido un error.");
          RomFontPrint(0x46u, 0x96u, byte_715BCC);
          RomFontPrint(0x46u, 0xB4u, "apaga la consola. Consulta el manual de");
          RomFontPrint(0x46u, 0xD2u, "instrucciones de la consola Wii para");
          RomFontPrint(0x46u, 0xF0u, byte_715B50);
          break;
        case 8u:
          RomFontPrint(0x3Cu, 0x78u, "Si ?verificato un errore.");
          RomFontPrint(0x3Cu, 0x96u, "Premi il pulsante EJECT, estrai il disco");
          RomFontPrint(0x3Cu, 0xB4u, "di gioco e spegni la console. Per maggiori");
          RomFontPrint(0x3Cu, 0xD2u, "informazioni consulta il manuale di");
          RomFontPrint(0x3Cu, 0xF0u, "istruzioni della console Wii.");
          break;
        default:
          return;
      }
      break;
    case 3:
    case 4:
      switch ( pSys->language_8 )
      {
        case 0u:
          RomFontPrint(0x64u, 0xA0u, byte_71597C);
          RomFontPrint(0x64u, 0xBEu, byte_71596C);
          break;
        case 1u:
        case 2u:
        case 9u:
          RomFontPrint(0x64u, 0xA0u, "Please insert the resident evil 4");
          RomFontPrint(0x64u, 0xBEu, "Wii edition Game Disc.");
          break;
        case 3u:
          RomFontPrint(0x5Au, 0xA0u, "Bitte legen Sie die resident evil 4");
          RomFontPrint(0x5Au, 0xBEu, "Wii edition Disc ein.");
          break;
        case 4u:
          RomFontPrint(0x64u, 0xA0u, byte_7158FC);
          RomFontPrint(0x64u, 0xBEu, "de resident evil 4 Wii edition.");
          break;
        case 5u:
          RomFontPrint(0x5Au, 0xA0u, "Coloca el disco de resident evil 4");
          RomFontPrint(0x5Au, 0xBEu, "Wii edition.");
          break;
        case 8u:
          RomFontPrint(0x82u, 0xA0u, "Inserisci il disco di gioco di");
          RomFontPrint(0x82u, 0xBEu, "resident evil 4 Wii edition.");
          break;
        default:
          return;
      }
      break;
    case 5:
      switch ( pSys->language_8 )
      {
        case 0u:
          RomFontPrint(0x3Cu, 0xA0u, byte_7157EC);
          RomFontPrint(0x3Cu, 0xBEu, byte_7157CC);
          break;
        case 1u:
        case 2u:
        case 9u:
          RomFontPrint(0x46u, 0x96u, "The Game Disc could not be read.");
          RomFontPrint(0x46u, 0xB4u, "Please read the Wii operations manual");
          RomFontPrint(0x46u, 0xD2u, "for more information.");
          break;
        case 3u:
          RomFontPrint(0x50u, 0x96u, "Diese Disc kann nicht gelesen werden.");
          RomFontPrint(0x50u, 0xB4u, "Bitte lies die Wii-Bedienungsanleitung,");
          RomFontPrint(0x50u, 0xD2u, "um weitere Informationen zu erhalten.");
          break;
        case 4u:
          RomFontPrint(0x64u, 0x96u, "Impossible de lire le disque.");
          RomFontPrint(0x64u, 0xB4u, byte_7156F4);
          RomFontPrint(0x64u, 0xD2u, byte_7156C8);
          break;
        case 5u:
          RomFontPrint(0x3Cu, 0x96u, "No se puede leer el disco. Consulta");
          RomFontPrint(0x3Cu, 0xB4u, "el manual de instrucciones de la");
          RomFontPrint(0x3Cu, 0xD2u, byte_715640);
          break;
        case 8u:
          RomFontPrint(0x50u, 0x96u, "Impossibile leggere il disco.");
          RomFontPrint(0x50u, 0xB4u, "Per maggiori informazioni, consulta il");
          RomFontPrint(0x50u, 0xD2u, "manuale di istruzioni della console Wii.");
          break;
        default:
          return;
      }
      break;
    default:
      return;
  }
}
// 715640: using guessed type _BYTE byte_715640[52];
// 7156C8: using guessed type _BYTE byte_7156C8[44];
// 7156F4: using guessed type _BYTE byte_7156F4[36];
// 7157CC: using guessed type _BYTE byte_7157CC[32];
// 7157EC: using guessed type _BYTE byte_7157EC[28];
// 7158FC: using guessed type _BYTE byte_7158FC[40];
// 71596C: using guessed type _BYTE byte_71596C[16];
// 71597C: using guessed type _BYTE byte_71597C[60];
// 715B50: using guessed type _BYTE byte_715B50[32];
// 715BCC: using guessed type _BYTE byte_715BCC[48];
// 715C54: using guessed type _BYTE byte_715C54[48];
// 715C84: using guessed type _BYTE byte_715C84[52];
// 715DF8: using guessed type _BYTE byte_715DF8[36];
// 715E1C: using guessed type _BYTE byte_715E1C[40];
// 715E44: using guessed type _BYTE byte_715E44[24];
// 715E5C: using guessed type _BYTE mes_ptr[16];

//======================================================================
// cDvd::GetDiscNo
// FO: 0x001AA080 | RVA: 0x001AAC80 | VA: 0x005AAC80 | address: VERIFIED
// 1.1.0 FO: 0x001AA1B0 | RVA: 0x001AADB0 | VA: 0x005AADB0 | code: same
// called by: nobody found
//======================================================================
uint32_t __thiscall cDvd::GetDiscNo(cDvd *this)
{
  return 0;
}

//======================================================================
// RomFontSetting
// FO: 0x001AA090 | RVA: 0x001AAC90 | VA: 0x005AAC90 | address: VERIFIED
// 1.1.0 FO: 0x001AA1C0 | RVA: 0x001AADC0 | VA: 0x005AADC0 | code: same
// called by: systemStartInit
//======================================================================
void __cdecl RomFontSetting()
{
  pG->ptr_romFont_10 = (void *)RFONT_ADDR;
  OSInitFont_nullsub();
}
// 865C88: using guessed type int RFONT_ADDR;

//======================================================================
// cDvd::FindFirst
// FO: 0x001AA0C0 | RVA: 0x001AACC0 | VA: 0x005AACC0 | address: VERIFIED
// 1.1.0 FO: 0x001AA1F0 | RVA: 0x001AADF0 | VA: 0x005AADF0 | code: same
// called by: nobody found
//======================================================================
bool __thiscall cDvd::FindFirst(cDvd *this, char *path, struct DVDFindFile *finddata)
{
  if ( !FirstFindFile(path, (OSFindFile *)finddata) )
    return 0;
  if ( !NextFindFile((int)finddata, (int)finddata + 0x14) )
  {
    CloseFindHandle((int)finddata);
    return 0;
  }
  return 1;
}

//======================================================================
// cDvd::FindNext
// FO: 0x001AA110 | RVA: 0x001AAD10 | VA: 0x005AAD10 | address: VERIFIED
// 1.1.0 FO: 0x001AA240 | RVA: 0x001AAE40 | VA: 0x005AAE40 | code: same
// called by: nobody found
//======================================================================
bool __thiscall cDvd::FindNext(cDvd *this, struct DVDFindFile *finddata)
{
  if ( NextFindFile((int)finddata, (int)finddata + 0x14) )
    return 1;
  CloseFindHandle((int)finddata);
  return 0;
}

//======================================================================
// DvdQueueIsEmpty
// FO: 0x001AA150 | RVA: 0x001AAD50 | VA: 0x005AAD50 | address: VERIFIED
// 1.1.0 FO: 0x001AA280 | RVA: 0x001AAE80 | VA: 0x005AAE80 | code: same
// called by: nobody found
//======================================================================
char DvdQueueIsEmpty()
{
  cDvdQueue *queues; // eax

  queues = Dvd.queues;
  while ( (queues->m_be_flag_0 & 1) == 0 )
  {
    if ( (int)++queues >= (int)&Dvd.unk_3002 )
      return 1;
  }
  return 0;
}

//======================================================================
// cDvdQueue::readInit
// FO: 0x001AA190 | RVA: 0x001AAD90 | VA: 0x005AAD90 | address: VERIFIED
// 1.1.0 FO: 0x001AA2C0 | RVA: 0x001AAEC0 | VA: 0x005AAEC0 | code: same
// called by: nobody found
//======================================================================
void __thiscall cDvdQueue::readInit(cDvdQueue *this)
{
  int m_FileId_4C; // eax
  uint8_t m_NestDepth_AD; // al
  uint32_t m_Offset_7C; // ecx
  int v5; // eax
  int v6; // ecx
  uint32_t m_FileSize_6C; // ebx
  uint8_t *i; // eax
  uint32_t CurrentHeap; // edi
  void *v10; // ebx
  bool v11; // zf
  int v12; // ecx
  uint32_t size_4; // edx
  uint8_t *j; // eax
  uint32_t m_AstartAddr_5C; // edx

  switch ( this->m_Rno1_5 )
  {
    case 0:
      bzero(header_buff, 0x800u);
      m_FileId_4C = this->m_FileId_4C;
      if ( m_FileId_4C != 0xFFFFFFFF && DVDFastOpen(m_FileId_4C, &this->m_Info_8) )
      {
        if ( !this->m_FileSize_6C )
          this->m_FileSize_6C = this->m_Info_8.length_34;
        this->m_be_flag_0 &= 0xFFF8FFFF;
        this->m_be_flag_0 |= 0x10000u;
        this->m_Rno1_5 = 1;
        goto LABEL_8;
      }
      *(_WORD *)&this->m_Rno0_4 = 3;
      this->m_be_flag_0 |= 0x200000u;
      this->m_ResultCode_AF = 0xFF;
      StartErrorHandling();
      break;
    case 1:
LABEL_8:
      pFilehead[this->m_NestDepth_AD] = (FILE_HEAD *)header_buff[this->m_NestDepth_AD];
      if ( (this->m_be_flag_0 & 0x80000000) == 0 && !this->m_NestDepth_AD )
      {
        pFilehead[0]->id_0 = this->m_Kind_AC;
        pFilehead[this->m_NestDepth_AD]->size_4 = this->m_FileSize_6C;
        pFilehead[this->m_NestDepth_AD]->offset_C = this->m_Offset_7C;
        pFilehead[this->m_NestDepth_AD]->blk_10 = 0;
        pFilehead[this->m_NestDepth_AD]->addr_8 = 0;
        pFilehead[this->m_NestDepth_AD][1].id_0 = 0xFFFFFFFF;
        goto LABEL_11;
      }
      this->m_be_flag_0 |= 0x20u;
      m_NestDepth_AD = this->m_NestDepth_AD;
      if ( m_NestDepth_AD )
        m_Offset_7C = *(_DWORD *)(dword_8526FC[m_NestDepth_AD] + 0xC);
      else
        m_Offset_7C = this->m_Offset_7C;
      this->m_BaseOffset_80[m_NestDepth_AD] = m_Offset_7C;
      v5 = this->m_NestDepth_AD;
      this->m_DivReadSize_78 = 0x400;
      cDvdQueue::fileReadAsync(this, header_buff[v5], 0x400u, this->m_BaseOffset_80[v5]);
      this->m_Rno1_5 = 2;
      break;
    case 2:
      if ( (this->m_be_flag_0 & 0x2000000) == 0 )
      {
        this->m_be_flag_0 &= ~0x20u;
        if ( (this->m_be_flag_0 & 0x100000) != 0 )
        {
          *(_WORD *)&this->m_Rno0_4 = 3;
        }
        else
        {
LABEL_11:
          if ( (this->m_be_flag_0 & 6) == 0 || this->m_NestDepth_AD )
            this->m_Rno1_5 = 0xA;
          else
            this->m_Rno1_5 = 3;
        }
      }
      break;
    case 3:
      if ( (this->m_be_flag_0 & 0x80000000) == 0 )
      {
        m_FileSize_6C = this->m_FileSize_6C;
        pFilehead[this->m_NestDepth_AD]->id_0 = 0;
      }
      else
      {
        v6 = *(_DWORD *)&header_buff[0][0x20];
        m_FileSize_6C = 0;
        for ( i = &header_buff[0][0x20]; v6 != 0xFFFFFFFF; i += 0x20 )
        {
          if ( !v6 )
            m_FileSize_6C += (*((_DWORD *)i + 1) + 0x1F) & 0xFFFFFFE0;
          v6 = *((_DWORD *)i + 8);
        }
      }
      if ( (this->m_be_flag_0 & 2) != 0 )
      {
        CurrentHeap = MemGetCurrentHeap();
        if ( this->m_HeapNo_AE != CurrentHeap )
          MemSetCurrentHeap(this->m_HeapNo_AE);
        v10 = mem_alloc((m_FileSize_6C + 0x1F) & 0xFFFFFFE0, 0, 0, 1, 0xDu);
        MemSetCurrentHeap(CurrentHeap);
        if ( v10 )
        {
          this->m_MstartAddr_58 = (uint32_t)v10;
          this->m_Rno1_5 = 0xA;
          return;
        }
      }
      else
      {
        if ( this->m_HeapNo_AE != MemGetCurrentDbgHeap() )
          MemSetCurrentDbgHeap(this->m_HeapNo_AE);
        MemSetCurrentDbgHeap(this->m_HeapNo_AE);
      }
      *(_WORD *)&this->m_Rno0_4 = 3;
      this->m_be_flag_0 |= 0x200000u;
      this->m_ResultCode_AF = 0xFD;
      break;
    case 0xA:
      v11 = this->m_NestDepth_AD == 0;
      *(_WORD *)&this->m_Rno0_4 = 1;
      if ( v11 )
      {
        if ( (this->m_be_flag_0 & 0x10) != 0 )
        {
          if ( (this->m_be_flag_0 & 0x80000000) == 0 )
          {
            size_4 = pFilehead[this->m_NestDepth_AD]->size_4;
          }
          else
          {
            v12 = *(_DWORD *)&header_buff[0][0x20];
            size_4 = 0;
            for ( j = &header_buff[0][0x20]; v12 != 0xFFFFFFFF; j += 0x20 )
            {
              if ( !v12 )
                size_4 += (*((_DWORD *)j + 1) + 0x1F) & 0xFFFFFFE0;
              v12 = *((_DWORD *)j + 8);
            }
          }
          this->m_MstartAddr_58 += 0xFFFFFFE0 * ((size_4 + 0x1F) >> 5);
        }
        m_AstartAddr_5C = this->m_AstartAddr_5C;
        this->m_MramAddr_60 = this->m_MstartAddr_58;
        this->m_AramAddr_64 = m_AstartAddr_5C;
      }
      if ( (this->m_be_flag_0 & 0x80000000) != 0 )
        ++pFilehead[this->m_NestDepth_AD];
      break;
    default:
      return;
  }
}
// 821F: using guessed type int j_j_j_StartErrorHandling(void);
// 8526FC: using guessed type int dword_8526FC[];

//======================================================================
// cDvdQueue::readMain
// FO: 0x001AA5E0 | RVA: 0x001AB1E0 | VA: 0x005AB1E0 | address: VERIFIED
// 1.1.0 FO: 0x001AA710 | RVA: 0x001AB310 | VA: 0x005AB310 | code: same
// called by: nobody found
//======================================================================
void __thiscall cDvdQueue::readMain(cDvdQueue *this)
{
  FILE_HEAD **v2; // edi
  FILE_HEAD *v3; // ecx
  unsigned int id_0; // eax
  unsigned int v5; // eax
  int v6; // eax
  uint32_t aram_base_addr_914; // edx
  uint32_t blk_10; // ebx
  int v9; // eax
  uint32_t mram_base_addr_910; // eax
  FILE_HEAD *v11; // ecx
  int v12; // eax
  uint32_t addr_8; // ecx
  uint8_t v14; // al
  uint8_t m_NestDepth_AD; // al
  uint32_t m_TransAddr_68; // ecx
  signed int m_LeftSize_74; // eax
  uint32_t v18; // edx
  uint32_t m_DivReadSize_78; // ecx
  uint32_t v20; // eax
  uint32_t v21; // edx
  int v22; // ecx
  FILE_HEAD *v23; // eax
  uint32_t v24; // ecx
  uint16_t *v25; // eax
  uint32_t m_Offset_7C; // [esp-8h] [ebp-10h]
  uint32_t v27; // [esp-8h] [ebp-10h]

  v2 = &pFilehead[this->m_NestDepth_AD];
  if ( GIsLock() )
    return;
  switch ( this->m_Rno1_5 )
  {
    case 0:
      v3 = *v2;
      id_0 = (*v2)->id_0;
      if ( id_0 > 3 )
      {
        switch ( id_0 )
        {
          case 4u:
            m_NestDepth_AD = this->m_NestDepth_AD;
            if ( m_NestDepth_AD == 1 )
            {
              OSReport(aDvd);
              ++*v2;
            }
            else
            {
              this->m_NestDepth_AD = m_NestDepth_AD + 1;
              *(_WORD *)&this->m_Rno0_4 = 0x100;
            }
            break;
          case 0xFFFFFFFE:
            *v2 = v3 + 1;
            break;
          case 0xFFFFFFFF:
            v14 = this->m_NestDepth_AD;
            if ( v14 )
            {
              this->m_NestDepth_AD = v14 - 1;
              ++v2[0xFFFFFFFF];
            }
            else
            {
              this->m_be_flag_0 |= 0x4000000u;
LABEL_40:
              *(_WORD *)&this->m_Rno0_4 = 3;
            }
            break;
        }
        return;
      }
      if ( id_0 == 3 || !id_0 )
      {
        this->m_LeftSize_74 = v3->size_4;
        addr_8 = (*v2)->addr_8;
        if ( !addr_8 )
        {
          if ( (*v2)->id_0 )
          {
            this->m_TransAddr_68 = this->m_AramAddr_64;
            goto LABEL_34;
          }
          addr_8 = this->m_MramAddr_60;
        }
        this->m_TransAddr_68 = addr_8;
LABEL_34:
        this->m_StartAddr[this->m_NestDepth_AD][this->m_FileIdx_2FA[this->m_NestDepth_AD]] = this->m_TransAddr_68;
        goto LABEL_18;
      }
      v5 = id_0 - 1;
      if ( !v5 )
      {
        blk_10 = v3->blk_10;
        switch ( blk_10 )
        {
          case 3u:
            v12 = SndBgmDataReadCheck(v3->snd_id_14);
            if ( v12 == 0xFFFFFFFF )
              goto LABEL_26;
            (*v2)->padd_18[0] = v12;
            (*v2)[1].padd_18[0] = v12;
            blk_10 += v12;
            Snd.mram_base_addr_bgm_70 += 0xFFFFFFE0 * (((*v2)->size_4 + 0x1F) >> 5);
            SndMem.Mram.MramAddr[blk_10] = Snd.mram_base_addr_bgm_70;
            goto LABEL_28;
          case 5u:
          case 6u:
            goto LABEL_24;
          case 8u:
            v9 = SndEmDataReadCheck(v3->snd_id_14);
            if ( v9 == 0xFFFFFFFF )
            {
LABEL_26:
              *v2 += 2;
              return;
            }
            (*v2)->padd_18[0] = v9;
            (*v2)[1].padd_18[0] = v9;
            blk_10 += v9;
LABEL_24:
            mram_base_addr_910 = Snd.mram_base_addr_910;
            v11 = *v2;
            SndMem.Mram.MramAddr[blk_10] = Snd.mram_base_addr_910;
            Snd.mram_base_addr_910 = ((v11->size_4 + 0x1F) & 0xFFFFFFE0) + mram_base_addr_910;
LABEL_28:
            this->m_TransAddr_68 = SndMem.Mram.MramAddr[blk_10];
            Snd.iss_blk_state_C[0] &= ~(1 << blk_10);
            break;
          default:
            goto LABEL_28;
        }
        goto LABEL_17;
      }
      if ( v5 == 1 )
      {
        v6 = v3->blk_10;
        switch ( v6 )
        {
          case 0:
            SndMem.Aram.CoreSeAaddr = NGC_ARAM_ADDR + 0x4100;
            break;
          case 1:
            SndMem.Aram.PlSeaaddr = NGC_ARAM_ADDR + 0x44100;
            break;
          case 2:
            SndMem.Aram.WepSeAaddr = NGC_ARAM_ADDR + 0x174100;
            break;
          case 3:
            v6 = v3->padd_18[0] + 3;
            Snd.aram_base_addr_bgm_74 += 0xFFFFFFE0 * ((v3->size_4 + 0x1F) >> 5);
            SndMem.Aram.AramAddr[v6] = Snd.aram_base_addr_bgm_74;
            break;
          case 5:
          case 6:
            goto LABEL_10;
          case 7:
            SndMem.Aram.DoorSeAaddr = NGC_ARAM_ADDR + 0x1B4100;
            break;
          case 8:
            v6 = v3->padd_18[0] + 8;
LABEL_10:
            aram_base_addr_914 = Snd.aram_base_addr_914;
            SndMem.Aram.AramAddr[v6] = Snd.aram_base_addr_914;
            Snd.aram_base_addr_914 = ((v3->size_4 + 0x1F) & 0xFFFFFFE0) + aram_base_addr_914;
            break;
          default:
            break;
        }
        this->m_TransAddr_68 = SndMem.Aram.AramAddr[v6];
LABEL_17:
        this->m_LeftSize_74 = (*v2)->size_4;
LABEL_18:
        this->m_Offset_7C = (*v2)->offset_C + this->m_BaseOffset_80[this->m_NestDepth_AD];
        goto LABEL_19;
      }
      return;
    case 1:
      this->m_be_flag_0 |= 0x20u;
      m_TransAddr_68 = this->m_TransAddr_68;
      m_LeftSize_74 = this->m_LeftSize_74;
      if ( (m_TransAddr_68 & 0x1F) != 0 )
      {
        if ( m_LeftSize_74 > 0x20000 )
          m_LeftSize_74 = 0x20000;
        m_Offset_7C = this->m_Offset_7C;
        this->m_DivReadSize_78 = m_LeftSize_74;
        cDvdQueue::fileReadAsync(this, (void *)DVDREAD_ADDR, m_LeftSize_74, m_Offset_7C);
        this->m_Rno1_5 = 2;
      }
      else
      {
        v27 = this->m_Offset_7C;
        this->m_DivReadSize_78 = m_LeftSize_74;
        cDvdQueue::fileReadAsync(this, (void *)m_TransAddr_68, m_LeftSize_74, v27);
        this->m_Rno1_5 = 2;
      }
      return;
    case 2:
      if ( (this->m_be_flag_0 & 0x2000000) != 0 )
        return;
      if ( (this->m_be_flag_0 & 0x100000) != 0 )
        goto LABEL_40;
      if ( (this->m_be_flag_0 & 0x200000) != 0 )
      {
        this->m_be_flag_0 &= 0xFFDFFFDF;
        this->m_Rno1_5 = 1;
      }
      else
      {
        v18 = this->m_TransAddr_68;
        m_DivReadSize_78 = this->m_DivReadSize_78;
        v20 = (*v2)->id_0;
        if ( (v18 & 0x1F) != 0 )
        {
          trans_proc_tbl_1311[v20](this, DVDREAD_ADDR, v18, this->m_DivReadSize_78);
          this->m_Rno1_5 = 3;
          this->m_be_flag_0 &= ~0x20u;
        }
        else
        {
          switch ( v20 )
          {
            case 0u:
            case 1u:
              this->m_MramReadSize_2F0 += m_DivReadSize_78;
              break;
            case 2u:
            case 3u:
              this->m_AramReadSize_2F4 += (m_DivReadSize_78 + 0x1F) & 0xFFFFFFE0;
              break;
            default:
              break;
          }
          DCFlushRange();
          this->m_Rno1_5 = 3;
          this->m_be_flag_0 &= ~0x20u;
        }
      }
      return;
    case 3:
      if ( (this->m_be_flag_0 & 0x1000000) == 0 )
      {
        v21 = this->m_DivReadSize_78;
        this->m_LeftSize_74 -= v21;
        v22 = this->m_LeftSize_74;
        this->m_Offset_7C += v21;
        this->m_TransAddr_68 += v21;
        if ( v22 > 0 )
        {
LABEL_19:
          this->m_Rno1_5 = 1;
        }
        else
        {
          v23 = *v2;
          v24 = (*v2)->id_0;
          switch ( v24 )
          {
            case 0u:
            case 3u:
              if ( !v23->addr_8 )
              {
                if ( v24 )
                  this->m_AramAddr_64 += (v23->size_4 + 0x1F) & 0xFFFFFFE0;
                else
                  this->m_MramAddr_60 += (v23->size_4 + 0x1F) & 0xFFFFFFE0;
              }
              this->m_ReadSize[this->m_NestDepth_AD][this->m_FileIdx_2FA[this->m_NestDepth_AD]] = (*v2)->size_4;
              break;
            case 1u:
              SndBlkInit(this->m_Name_B0, v23->blk_10, v23->snd_id_14, v23->padd_18[0]);
              break;
            case 2u:
              if ( v23->blk_10 == 3 )
                SndBlkInit(this->m_Name_B0, 3u, v23->snd_id_14, v23->padd_18[0]);
              break;
            default:
              break;
          }
          ++*v2;
          v25 = &this->m_FileIdx_2FA[this->m_NestDepth_AD];
          this->m_Rno1_5 = 0;
          ++*v25;
        }
      }
      return;
    default:
      return;
  }
}
// 7FD34C: using guessed type void (__thiscall *trans_proc_tbl_1311[4])(cDvdQueue *this, uint32_t src, uint32_t dst, uint32_t size);
// 865C68: using guessed type int NGC_ARAM_ADDR;

//======================================================================
// cDvdQueue::readExit
// FO: 0x001AABF0 | RVA: 0x001AB7F0 | VA: 0x005AB7F0 | address: VERIFIED
// 1.1.0 FO: 0x001AAD20 | RVA: 0x001AB920 | VA: 0x005AB920 | code: same
// called by: nobody found
//======================================================================
void __thiscall cDvdQueue::readExit(cDvdQueue *this)
{
  if ( this->m_FileId_4C != 0xFFFFFFFF )
    DVDClose(&this->m_Info_8);
  if ( (this->m_be_flag_0 & 0x4000000) != 0 )
  {
    this->m_be_flag_0 &= 0xFFF8FFFF;
    this->m_be_flag_0 |= 0x420000u;
  }
  else if ( (this->m_be_flag_0 & 0x100000) != 0 )
  {
    this->m_be_flag_0 &= 0xFFF8FFFF;
    this->m_be_flag_0 |= 0x430000u;
  }
  else if ( (this->m_be_flag_0 & 0x200000) != 0 )
  {
    this->m_be_flag_0 &= 0xFFF8FFFF;
    this->m_be_flag_0 |= 0x440000u;
  }
  else
  {
    this->m_be_flag_0 |= 0x400000u;
  }
}

//======================================================================
// cDvdQueue::Read
// FO: 0x001AAC70 | RVA: 0x001AB870 | VA: 0x005AB870 | address: VERIFIED
// 1.1.0 FO: 0x001AADA0 | RVA: 0x001AB9A0 | VA: 0x005AB9A0 | code: same
// called by: nobody found
//======================================================================
bool __thiscall cDvdQueue::Read(cDvdQueue *this)
{
  bool v2; // bl

  v2 = (pG->Flags_SYSTEM_0_54 & SYS_SN_PC_READ) != 0;
  if ( this->m_SN_pc_read_2F8 )
    pG->Flags_SYSTEM_0_54 |= SYS_SN_PC_READ;
  else
    pG->Flags_SYSTEM_0_54 &= ~SYS_SN_PC_READ;
  func_tbl_1322[this->m_Rno0_4](this);
  if ( v2 )
    pG->Flags_SYSTEM_0_54 |= SYS_SN_PC_READ;
  else
    pG->Flags_SYSTEM_0_54 &= ~SYS_SN_PC_READ;
  return (this->m_be_flag_0 & 0x400000) == 0 && (this->m_be_flag_0 & 1) != 0;
}
// 7FD360: using guessed type void (__thiscall *func_tbl_1322[4])(cDvdQueue *this);

//======================================================================
// cAram::DmaTransReq
// FO: 0x001AAD00 | RVA: 0x001AB900 | VA: 0x005AB900 | address: VERIFIED
// 1.1.0 FO: 0x001AAE30 | RVA: 0x001ABA30 | VA: 0x005ABA30 | code: same
// called by: cDataSwap::SwapIn, cDataSwap::SwapOut, cDataUnit::checkAramToAram, cDataUnit::setLoadToAram, cDataUnit::setLoadToMram
//======================================================================
int __thiscall cAram::DmaTransReq(cAram *this, uint32_t type, uint32_t src, uint32_t dst, uint32_t len, uint8_t mode)
{
  int v7; // edi
  cAramQueue *i; // eax
  cAramQueue *v10; // esi
  cAramQueue *pQueue_list; // ecx
  cAramQueue *j; // eax
  void *dst_C; // [esp-10h] [ebp-18h]
  const void *src_8; // [esp-Ch] [ebp-14h]
  uint32_t v15; // [esp-8h] [ebp-10h]

  v7 = 0;
  for ( i = this->AramQueue; i->be_flag_0; ++i )
  {
    if ( ++v7 >= 0x10 )
    {
      OSReport("No ARAM Queue\n");
      return 0xFFFFFFFF;
    }
  }
  v10 = &this->AramQueue[v7];
  bzero(v10, 0x18u);
  v10->be_flag_0 |= 1u;
  this->AramQueue[v7].type_4 = type;
  this->AramQueue[v7].src_8 = src;
  this->AramQueue[v7].dst_C = dst;
  this->AramQueue[v7].len_10 = len;
  if ( mode )
  {
    this->pCur_queue = v10;
    v15 = (this->AramQueue[v7].len_10 + 0x1F) & 0xFFFFFFE0;
    src_8 = (const void *)this->AramQueue[v7].src_8;
    dst_C = (void *)this->AramQueue[v7].dst_C;
    this->AramQueue[v7].len_10 = v15;
    memcpy(dst_C, src_8, v15);
    DCFlushRange();
    v10->be_flag_0 |= 0x4000000u;
    Aram.pCur_queue = 0;
    while ( (v10->be_flag_0 & 0x4000000) == 0 )
      ;
    v10->be_flag_0 = 0;
    return v7;
  }
  else
  {
    pQueue_list = this->pQueue_list;
    if ( pQueue_list )
    {
      for ( j = pQueue_list->next_14; j; j = j->next_14 )
        pQueue_list = j;
      pQueue_list->next_14 = v10;
      this->AramQueue[v7].next_14 = 0;
      return v7;
    }
    else
    {
      this->pQueue_list = v10;
      this->AramQueue[v7].next_14 = 0;
      return v7;
    }
  }
}

//======================================================================
// cDvd::Init
// FO: 0x001AAE40 | RVA: 0x001ABA40 | VA: 0x005ABA40 | address: VERIFIED
// 1.1.0 FO: 0x001AAF70 | RVA: 0x001ABB70 | VA: 0x005ABB70 | code: same
// called by: systemStartInit
//======================================================================
void __thiscall cDvd::Init(cDvd *this)
{
  unsigned int i; // esi

  for ( i = 0; i < 0x156; ++i )
    FileTbl[i].dvdEntryNum = DVDConvertPathToEntrynum(FileTbl[i].path);
  bzero(this, 0x3018u);
  bzero(&Aram, 0x1A8u);
  this->numActiveQueues_3014 = 1;
}

//======================================================================
// cDvd::ReadCancel
// FO: 0x001AAEB0 | RVA: 0x001ABAB0 | VA: 0x005ABAB0 | address: VERIFIED
// 1.1.0 FO: 0x001AAFE0 | RVA: 0x001ABBE0 | VA: 0x005ABBE0 | code: same
// called by: MessageDisplay::move, cDataUnit::setClear
//======================================================================
int __thiscall cDvd::ReadCancel(cDvd *this, int id, uint32_t flag)
{
  int v3; // eax
  uint8_t *i; // edx
  unsigned int v6; // eax
  cDvdQueue *v7; // esi
  cDvdQueue *pQueue_list_8; // eax

  v3 = 0;
  for ( i = &this->queues[0].m_Id_53; *i != (_BYTE)id; i += 0x300 )
  {
    if ( ++v3 >= 0x10 )
      return 0xFFFFFFFE;
  }
  v6 = 0x300 * v3;
  v7 = &this->queues[v6 / 0x300];
  if ( (cDvd *)((char *)this + v6) == (cDvd *)0xFFFFFFF4 )
    return (int)&(&this->pQueue_list_8)[v6 / 4] + 2;
  if ( (v7->m_be_flag_0 & 0x70000) != 0 )
  {
    if ( (HIWORD(v7->m_be_flag_0) & 7) == 1 )
    {
      if ( flag == 0x40 )
        v7->m_be_flag_0 |= 0x20000000u;
      this->queues[v6 / 0x300].m_Info_8.cb_0.userData = &this->queues[v6 / 0x300];
      DVDCancelAsync(&this->queues[v6 / 0x300].m_Info_8.cb_0, readcancel_cb);
      v7->m_Rno0_4 = 2;
      return 0;
    }
    else if ( (HIWORD(v7->m_be_flag_0) & 7) == 2 )
    {
      if ( flag == 0x40 )
        v7->m_be_flag_0 &= ~1u;
      return 0;
    }
    else
    {
      return 0xFFFFFFFF;
    }
  }
  else if ( v7 == this->pCur_queue_4 )
  {
    v7->m_be_flag_0 |= 0x100000u;
    if ( flag == 0x40 )
      v7->m_be_flag_0 |= 0x20000000u;
    this->queues[v6 / 0x300].m_Rno0_4 = 3;
    return 0;
  }
  else
  {
    pQueue_list_8 = this->pQueue_list_8;
    if ( v7 == pQueue_list_8 )
    {
      this->pQueue_list_8 = v7->m_Next_54;
    }
    else
    {
      for ( ; pQueue_list_8->m_Next_54 != v7; pQueue_list_8 = pQueue_list_8->m_Next_54 )
        ;
      pQueue_list_8->m_Next_54 = v7->m_Next_54;
    }
    if ( flag == 0x40 )
    {
      v7->m_be_flag_0 &= ~1u;
    }
    else
    {
      v7->m_be_flag_0 &= 0xFFF8FFFF;
      v7->m_be_flag_0 |= 0x30000u;
    }
    return 0;
  }
}

//======================================================================
// cDvd::readCheckMain
// FO: 0x001AB010 | RVA: 0x001ABC10 | VA: 0x005ABC10 | address: VERIFIED
// 1.1.0 FO: 0x001AB140 | RVA: 0x001ABD40 | VA: 0x005ABD40 | code: same
// called by: cDvd::ReadCheck, cDvd::ReadCheck_0
//======================================================================
int __thiscall cDvd::readCheckMain(cDvd *this, int id, DVD_READINFO *pInfo)
{
  int v3; // esi
  int v4; // eax
  uint8_t *i; // edx
  int result; // eax
  int v7; // eax
  cDvdQueue *v8; // ebx
  int m_ResultCode_AF; // esi

  v3 = 0;
  if ( id < 0 )
  {
    return id;
  }
  else
  {
    v4 = 0;
    for ( i = &this->queues[0].m_Id_53; *i != (_BYTE)id; i += 0x300 )
    {
      if ( ++v4 >= 0x10 )
        return 0xFFFFFFFB;
    }
    v7 = v4;
    v8 = &this->queues[v7];
    if ( (cDvd *)((char *)this + v7 * 0x300) == (cDvd *)0xFFFFFFF4 )
      return 0xFFFFFFFB;
    switch ( HIWORD(v8->m_be_flag_0) & 7 )
    {
      case 0:
      case 1:
        goto LABEL_8;
      case 2:
        if ( (v8->m_be_flag_0 & 0x800) == 0 )
          goto LABEL_8;
        if ( pInfo )
        {
          qmemcpy(pInfo, this->queues[v7].m_StartAddr, 0x100u);
          qmemcpy(pInfo->read_size, this->queues[v7].m_ReadSize, 0x108u);
        }
        v8->m_be_flag_0 &= ~1u;
        result = 1;
        break;
      case 3:
        if ( (v8->m_be_flag_0 & 0x800) == 0 )
          goto LABEL_8;
        cDvdQueue::ErrMemFree(v8);
        v8->m_be_flag_0 &= ~1u;
        result = 0xFFFFFFFC;
        break;
      case 4:
        if ( (v8->m_be_flag_0 & 0x800) != 0 )
        {
          m_ResultCode_AF = this->queues[v7].m_ResultCode_AF;
          cDvdQueue::ErrMemFree(v8);
          v8->m_be_flag_0 &= ~1u;
          result = m_ResultCode_AF;
        }
        else
        {
LABEL_8:
          result = 0;
        }
        break;
      default:
        return v3;
    }
  }
  return result;
}

//======================================================================
// cDvd::ErrCheck
// FO: 0x001AB1A0 | RVA: 0x001ABDA0 | VA: 0x005ABDA0 | address: VERIFIED
// 1.1.0 FO: 0x001AB2D0 | RVA: 0x001ABED0 | VA: 0x005ABED0 | code: same
// called by: EventMgr::EvtSndStrPlay, SndStrPlayBlock, cDvd::DiscChange, cDvd::Watcher, cDvd::readProcMain
//======================================================================
bool __thiscall cDvd::ErrCheck(cDvd *this, int disc_new, uint32_t proc)
{
  int v4; // edi
  int v5; // esi
  uint32_t v6; // eax
  GLOBAL_WK *v7; // ecx
  Flags_SYSTEM_0 Flags_SYSTEM_0_54; // eax
  uint8_t MasterVol; // [esp+Ch] [ebp-Ch]
  uint8_t vol; // [esp+10h] [ebp-8h]
  char v12; // [esp+14h] [ebp-4h]
  char v13; // [esp+15h] [ebp-3h]
  char v14; // [esp+16h] [ebp-2h]
  char v15; // [esp+17h] [ebp-1h]

  v15 = 1;
  v4 = 0;
  v12 = 0;
  v13 = 0;
  v14 = 0;
  do
  {
    v5 = 0xFFFFFFFF;
    v6 = DVDGetDriveStatus();
    this->dvdDriveStatus_3010 = v6;
    switch ( v6 )
    {
      case 0xFFFFFFFF:
        v5 = 1;
        break;
      case 0u:
        if ( this->discChange_3015 )
          this->discChange_3015 = 0;
        v15 = 0;
        break;
      case 1u:
        if ( proc )
          v5 = 0;
        else
          v15 = 0;
        break;
      case 4u:
        v5 = 3;
        break;
      case 6u:
        v5 = 4;
        break;
      case 7u:
        v5 = 6;
        break;
      case 0xBu:
        v5 = 5;
        break;
      default:
        break;
    }
    v7 = pG;
    Flags_SYSTEM_0_54 = pG->Flags_SYSTEM_0_54;
    if ( (Flags_SYSTEM_0_54 & (SYS_CARD_ACCESS|SYS_SOFT_RESET)) != 0 )
      break;
    if ( v5 != 0xFFFFFFFF )
    {
      proc = 1;
      if ( !v4 )
      {
        if ( (Flags_SYSTEM_0_54 & SYS_SET_BLACK) != 0 )
          v12 = 1;
        if ( (Flags_SYSTEM_0_54 & SYS_SCREEN_STOP) != 0 )
          v13 = 1;
        if ( (pSys->flags_CONFIG_0[0] & CFG_WIDE_MODE) != 0 )
          v14 = 1;
        if ( pG->wideMode_17 )
          pSys->flags_CONFIG_0[0] |= CFG_WIDE_MODE;
        else
          pSys->flags_CONFIG_0[0] &= ~CFG_WIDE_MODE;
        GXSetDispCopy();
        vol = SndGetMasterVol(0x10001u);
        MasterVol = SndGetMasterVol(0x10002u);
        SndSetMasterVol(0x10001u, 0);
        SndSetMasterVol(0x10002u, 0);
        VibSetClear();
        if ( (Sofdec.flags_0 & 1) != 0 )
          cSofdec::PlayPause(&Sofdec, 1);
        systemVISetBlack(0);
        GXSetCopyClear(BkBlack, 0xFFFFFFu);
        GXCopyDisp(pCurrent_buff, 1);
        v4 = 1;
        SetResetCallback(1);
        v7 = pG;
      }
      v7->Flags_SYSTEM_0_54 &= ~SYS_SCREEN_STOP;
      Render_before();
      PadRead();
      if ( v5 )
        RomFontMessage(v5);
      if ( (Sofdec.flags_0 & 1) != 0 )
        ADXM_ExecMain();
      Render_done();
      Render_swap();
      while ( vsync_cnt < GetSystemVcnt() )
        ;
      vsync_cnt = 0;
      if ( this->dvdDriveStatus_3010 != 0xFFFFFFFF )
        checkHardReset();
    }
  }
  while ( v15 );
  if ( v4 )
  {
    if ( v14 )
      pSys->flags_CONFIG_0[0] |= CFG_WIDE_MODE;
    else
      pSys->flags_CONFIG_0[0] &= ~CFG_WIDE_MODE;
    GXSetDispCopy();
    if ( v13 == 1 )
      pG->Flags_SYSTEM_0_54 |= SYS_SCREEN_STOP;
    if ( v12 == 1 )
      systemVISetBlack(1);
    Render_before();
    Render_done();
    Render_swap();
    while ( vsync_cnt < GetSystemVcnt() )
      ;
    vsync_cnt = 0;
    if ( (Sofdec.flags_0 & 1) != 0 )
      cSofdec::PlayPause(&Sofdec, 0);
    SndSetMasterVol(0x10001u, vol);
    SndSetMasterVol(0x10002u, MasterVol);
  }
  return 1;
}
// 1AC147: variable 'vol' is possibly undefined
// 1AC155: variable 'MasterVol' is possibly undefined

//======================================================================
// cDvd::DiscChange
// FO: 0x001AB520 | RVA: 0x001AC120 | VA: 0x005AC120 | address: VERIFIED
// 1.1.0 FO: 0x001AB650 | RVA: 0x001AC250 | VA: 0x005AC250 | code: same
// called by: nobody found
//======================================================================
bool __thiscall cDvd::DiscChange(cDvd *this, uint32_t disc_no)
{
  int v3; // eax
  char v5[4]; // [esp+38h] [ebp-28h] BYREF
  _BYTE v6[32]; // [esp+3Ch] [ebp-24h] BYREF

  strcpy(v5, "08");
  DVDGenerateDiskID(v6, "G4BJ", v5, disc_no, 0xFF);
  v3 = DVDGetCurrentDiskID();
  if ( DVDCompareDiskID(v3, (int)v6) )
    return 0;
  this->discChange_3015 = 1;
  DVDChangeDiskAsync();
  cDvd::ErrCheck(this, disc_no, 1u);
  return 1;
}

//======================================================================
// MemorySwap
// FO: 0x001AB5F0 | RVA: 0x001AC1F0 | VA: 0x005AC1F0 | address: VERIFIED
// 1.1.0 FO: 0x001AB720 | RVA: 0x001AC320 | VA: 0x005AC320 | code: same
// called by: EventMgr::EvtFree, EventMgr::EvtReadSub, EventMgr::EvtReadSubEx, SubScreenExec, SubScreenExitCore, gameRoomMemInit, r100_GakeEvent, r100_Sce_look (+42 more)
//======================================================================
void __cdecl MemorySwap(void *Maddr, void *Aaddr, uint32_t swapsize)
{
  cDvdQueue *pCur_queue_4; // ecx
  bool v4; // bl
  cDvdQueue *v5; // esi
  uint32_t i; // edi
  size_t v8; // esi

  if ( Dvd.pCur_queue_4 && (Dvd.pCur_queue_4->m_be_flag_0 & 0x20) != 0 )
  {
    do
    {
      pCur_queue_4 = Dvd.pCur_queue_4;
      v4 = (pG->Flags_SYSTEM_0_54 & SYS_SN_PC_READ) != 0;
      v5 = Dvd.pCur_queue_4;
      if ( Dvd.pCur_queue_4->m_SN_pc_read_2F8 )
        pG->Flags_SYSTEM_0_54 |= SYS_SN_PC_READ;
      else
        pG->Flags_SYSTEM_0_54 &= ~SYS_SN_PC_READ;
      func_tbl_1322[v5->m_Rno0_4](pCur_queue_4);
      if ( v4 )
        pG->Flags_SYSTEM_0_54 |= SYS_SN_PC_READ;
      else
        pG->Flags_SYSTEM_0_54 &= ~SYS_SN_PC_READ;
    }
    while ( (Dvd.pCur_queue_4->m_be_flag_0 & 0x20) != 0 );
  }
  DCFlushRange();
  for ( i = (swapsize + 0x1F) & 0xFFFFFFE0; i; i -= v8 )
  {
    v8 = 0x300000;
    if ( i < 0x300000 )
      v8 = i;
    memcpy((void *)MEM_SWAP_ADDR, Maddr, v8);
    memcpy(Maddr, Aaddr, v8);
    memcpy(Aaddr, (const void *)MEM_SWAP_ADDR, v8);
    Maddr = (char *)Maddr + v8;
    Aaddr = (char *)Aaddr + v8;
  }
  DCFlushRange();
}
// 7FD360: using guessed type void (__thiscall *func_tbl_1322[4])(cDvdQueue *this);

//======================================================================
// cDvd::readProcMain
// FO: 0x001AB740 | RVA: 0x001AC340 | VA: 0x005AC340 | address: VERIFIED
// 1.1.0 FO: 0x001AB870 | RVA: 0x001AC470 | VA: 0x005AC470 | code: same
// called by: ReadProc, cDvd::ReadNblk2Blk, cDvd::ReadProc, cDvd::blockRead
//======================================================================
void __thiscall cDvd::readProcMain(cDvd *this, cDvdQueue *pQueue)
{
  bool v3; // bl

  while ( 1 )
  {
    v3 = (pG->Flags_SYSTEM_0_54 & SYS_SN_PC_READ) != 0;
    if ( pQueue->m_SN_pc_read_2F8 )
      pG->Flags_SYSTEM_0_54 |= SYS_SN_PC_READ;
    else
      pG->Flags_SYSTEM_0_54 &= ~SYS_SN_PC_READ;
    func_tbl_1322[pQueue->m_Rno0_4](pQueue);
    if ( v3 )
      pG->Flags_SYSTEM_0_54 |= SYS_SN_PC_READ;
    else
      pG->Flags_SYSTEM_0_54 &= ~SYS_SN_PC_READ;
    if ( (pQueue->m_be_flag_0 & 0x400000) != 0 || (pQueue->m_be_flag_0 & 1) == 0 )
      break;
    if ( (pQueue->m_be_flag_0 & 0x40000000) != 0 )
    {
      cDvd::ErrCheck(this, 0xFFFFFFFF, 0);
      checkHardReset();
    }
    else if ( (pQueue->m_be_flag_0 & 0x100) == 0 )
    {
      TaskSleep(1u);
    }
  }
}
// 7FD360: using guessed type void (__thiscall *func_tbl_1322[4])(cDvdQueue *this);

//======================================================================
// cDvd::ReadCheck
// FO: 0x001AB820 | RVA: 0x001AC420 | VA: 0x005AC420 | address: VERIFIED
// 1.1.0 FO: 0x001AB950 | RVA: 0x001AC550 | VA: 0x005AC550 | code: same
// called by: AdaMissionStart::read, AdaResult::init, AdasReport::read, EprintfInit, EyeOfAdaResult, HDRead, MercID::init, MercResult::init (+48 more)
//======================================================================
int __thiscall cDvd::ReadCheck(cDvd *this, int id, uint32_t *mram_size, uint32_t *aram_size, uint32_t *addr)
{
  int result; // eax
  DVD_READINFO pInfo; // [esp+0h] [ebp-208h] BYREF

  result = cDvd::readCheckMain(this, id, &pInfo);
  if ( result == 1 )
  {
    if ( mram_size )
      *mram_size = pInfo.mram_readsize;
    if ( aram_size )
      *aram_size = pInfo.aram_readsize;
    if ( addr )
      *addr = pInfo.start_addr[0][0];
  }
  return result;
}

//======================================================================
// cDvd::ReadCheck_0
// FO: 0x001AB880 | RVA: 0x001AC480 | VA: 0x005AC480 | address: VERIFIED
// 1.1.0 FO: 0x001AB9B0 | RVA: 0x001AC5B0 | VA: 0x005AC5B0 | code: same
// GameCube name: cDvd::ReadCheck
// called by: CoreDataRead, OptionDataRead, ReadPlayerData, ReadWepData, readEmData
//======================================================================
int __thiscall cDvd::ReadCheck_0(cDvd *this, int id, DVD_READINFO *pInfo)
{
  int result; // eax

  result = cDvd::readCheckMain(this, id, pInfo);
  if ( result == -1u )
  {
    StartErrorHandling();
    return -1u;
  }
  return result;
}
// 821F: using guessed type int j_j_j_StartErrorHandling(void);

//======================================================================
// ReadProc
// FO: 0x001AB8B0 | RVA: 0x001AC4B0 | VA: 0x005AC4B0 | address: VERIFIED
// 1.1.0 FO: 0x001AB9E0 | RVA: 0x001AC5E0 | VA: 0x005AC5E0 | code: same
// called by: nobody found
//======================================================================
void __usercall ReadProc(cDvd *this@<ecx>)
{
  cDvdQueue *pCur_queue_4; // esi
  bool v3; // al
  char v4; // cl

  pCur_queue_4 = this->pCur_queue_4;
  cDvd::readProcMain(this, pCur_queue_4);
  this->pCur_queue_4 = 0;
  v3 = (pCur_queue_4->m_be_flag_0 & 0x40000000) != 0;
  v4 = BYTE1(pCur_queue_4->m_be_flag_0) & 1;
  if ( (pCur_queue_4->m_be_flag_0 & 0x20000000) != 0 )
    pCur_queue_4->m_be_flag_0 &= ~1u;
  else
    pCur_queue_4->m_be_flag_0 |= 0x800u;
  if ( !v3 )
  {
    if ( v4 == 1 )
      iTaskExit();
    TaskExit();
  }
}

//======================================================================
// cDvd::blockRead
// FO: 0x001AB920 | RVA: 0x001AC520 | VA: 0x005AC520 | address: VERIFIED
// 1.1.0 FO: 0x001ABA50 | RVA: 0x001AC650 | VA: 0x005AC650 | code: same
// called by: DvdRead, DvdReadN, cDvd::ReadNblk2Blk, cDvd::ReadReq
//======================================================================
void __thiscall cDvd::blockRead(cDvd *this, cDvdQueue *pQueue)
{
  cDvdQueue *pCur_queue_4; // eax
  cDvdQueue *v4; // edi
  cDvdQueue *v5; // esi
  bool v6; // al
  char v7; // cl
  cDvdQueue *v8; // [esp+Ch] [ebp-8h]
  bool v9; // [esp+13h] [ebp-1h]

  pCur_queue_4 = this->pCur_queue_4;
  v4 = 0;
  if ( pCur_queue_4 )
  {
    if ( (pCur_queue_4->m_be_flag_0 & 0x20) != 0 )
    {
      do
      {
        v5 = this->pCur_queue_4;
        v9 = (pG->Flags_SYSTEM_0_54 & SYS_SN_PC_READ) != 0;
        if ( v5->m_SN_pc_read_2F8 )
          pG->Flags_SYSTEM_0_54 |= SYS_SN_PC_READ;
        else
          pG->Flags_SYSTEM_0_54 &= ~SYS_SN_PC_READ;
        func_tbl_1322[v5->m_Rno0_4](v5);
        if ( v9 )
          pG->Flags_SYSTEM_0_54 |= SYS_SN_PC_READ;
        else
          pG->Flags_SYSTEM_0_54 &= ~SYS_SN_PC_READ;
      }
      while ( (this->pCur_queue_4->m_be_flag_0 & 0x20) != 0 );
    }
    v8 = this->pCur_queue_4;
    qmemcpy(header_save, header_buff, sizeof(header_save));
    v4 = v8;
    pFilehead_save[0] = pFilehead[0];
    pFilehead_save[1] = pFilehead[1];
  }
  this->pCur_queue_4 = pQueue;
  cDvd::readProcMain(this, pQueue);
  this->pCur_queue_4 = 0;
  v6 = (pQueue->m_be_flag_0 & 0x40000000) != 0;
  v7 = BYTE1(pQueue->m_be_flag_0) & 1;
  if ( (pQueue->m_be_flag_0 & 0x20000000) != 0 )
    pQueue->m_be_flag_0 &= ~1u;
  else
    pQueue->m_be_flag_0 |= 0x800u;
  if ( !v6 )
  {
    if ( v7 == 1 )
      iTaskExit();
    TaskExit();
  }
  if ( v4 )
  {
    this->pCur_queue_4 = v4;
    qmemcpy(header_buff, header_save, sizeof(header_buff));
    pFilehead[0] = pFilehead_save[0];
    pFilehead[1] = pFilehead_save[1];
  }
}
// 7FD360: using guessed type void (__thiscall *func_tbl_1322[4])(cDvdQueue *this);

//======================================================================
// cDvd::ReadProc
// FO: 0x001ABAC0 | RVA: 0x001AC6C0 | VA: 0x005AC6C0 | address: VERIFIED
// 1.1.0 FO: 0x001ABBF0 | RVA: 0x001AC7F0 | VA: 0x005AC7F0 | code: same
// address taken by: cDvd::Watcher
//======================================================================
void __cdecl cDvd::ReadProc(void *param)
{
  cDvdQueue *pCur_queue_4; // esi
  bool v2; // al
  char v3; // cl

  pCur_queue_4 = Dvd.pCur_queue_4;
  cDvd::readProcMain(&Dvd, Dvd.pCur_queue_4);
  Dvd.pCur_queue_4 = 0;
  v2 = (pCur_queue_4->m_be_flag_0 & 0x40000000) != 0;
  v3 = BYTE1(pCur_queue_4->m_be_flag_0) & 1;
  if ( (pCur_queue_4->m_be_flag_0 & 0x20000000) != 0 )
    pCur_queue_4->m_be_flag_0 &= ~1u;
  else
    pCur_queue_4->m_be_flag_0 |= 0x800u;
  if ( !v2 )
  {
    if ( v3 == 1 )
      iTaskExit();
    TaskExit();
  }
}

//======================================================================
// cDvd::ReadNblk2Blk
// FO: 0x001ABB30 | RVA: 0x001AC730 | VA: 0x005AC730 | address: VERIFIED
// 1.1.0 FO: 0x001ABC60 | RVA: 0x001AC860 | VA: 0x005AC860 | code: same
// called by: cDataUnit::checkLoadToAram, cDataUnit::checkLoadToMram
//======================================================================
void __thiscall cDvd::ReadNblk2Blk(cDvd *this, int id)
{
  int v3; // eax
  uint8_t *i; // ecx
  int v5; // eax
  cDvdQueue *v6; // esi
  int v7; // eax
  cDvdQueue *pQueue_list_8; // eax

  v3 = 0;
  for ( i = &this->queues[0].m_Id_53; *i != (_BYTE)id; i += 0x300 )
  {
    if ( ++v3 >= 0x10 )
      return;
  }
  v5 = v3;
  v6 = &this->queues[v5];
  if ( (cDvd *)((char *)this + v5 * 0x300) != (cDvd *)0xFFFFFFF4 )
  {
    v7 = HIWORD(v6->m_be_flag_0) & 7;
    if ( v7 )
    {
      if ( v7 == 1 )
      {
        v6->m_be_flag_0 |= 0x40000000u;
        if ( (v6->m_be_flag_0 & 0x100) != 0 )
          iTaskKill();
        else
          TaskKill_0(5u);
        cDvd::readProcMain(this, v6);
        v6->m_be_flag_0 |= 0x800u;
        this->pCur_queue_4 = 0;
      }
    }
    else
    {
      v6->m_be_flag_0 |= 0x40000000u;
      if ( v6 == this->pCur_queue_4 )
      {
        this->pCur_queue_4 = 0;
        if ( (v6->m_be_flag_0 & 0x100) != 0 )
          iTaskKill();
        else
          TaskKill_0(5u);
        cDvd::blockRead(this, v6);
      }
      else
      {
        pQueue_list_8 = this->pQueue_list_8;
        if ( v6 == pQueue_list_8 )
        {
          this->pQueue_list_8 = v6->m_Next_54;
          cDvd::blockRead(this, v6);
        }
        else
        {
          for ( ; pQueue_list_8->m_Next_54 != v6; pQueue_list_8 = pQueue_list_8->m_Next_54 )
            ;
          pQueue_list_8->m_Next_54 = v6->m_Next_54;
          cDvd::blockRead(this, v6);
        }
      }
    }
  }
}

//======================================================================
// cDvd::ReadReq
// FO: 0x001ABC80 | RVA: 0x001AC880 | VA: 0x005AC880 | address: VERIFIED
// 1.1.0 FO: 0x001ABDB0 | RVA: 0x001AC9B0 | VA: 0x005AC9B0 | code: same
// called by: nobody found
//======================================================================
int __thiscall cDvd::ReadReq(cDvd *this)
{
  cDvdQueue *Queue; // eax
  cDvdQueue *v3; // esi
  int m_Id_53; // ebx

  Queue = cDvd::pullReadQueue(this);
  v3 = Queue;
  if ( !Queue )
    return 0xFFFFFFFE;
  cDvdQueue::Initialize(Queue);
  if ( (v3->m_be_flag_0 & 0x40000000) == 0 )
    return cDvdQueue::LinkQueue(v3);
  m_Id_53 = v3->m_Id_53;
  cDvd::blockRead(this, v3);
  return m_Id_53;
}

//======================================================================
// cDvd::Watcher
// FO: 0x001ABCE0 | RVA: 0x001AC8E0 | VA: 0x005AC8E0 | address: VERIFIED
// 1.1.0 FO: 0x001ABE10 | RVA: 0x001ACA10 | VA: 0x005ACA10 | code: same
// called by: WinMain
//======================================================================
void __thiscall cDvd::Watcher(cDvd *this)
{
  cDvdQueue *pQueue_list_8; // eax
  cDvdQueue *v4; // eax
  cAramQueue *pQueue_list; // esi
  const void *src_8; // edx
  size_t v7; // [esp-Ch] [ebp-10h]

  if ( !this->pCur_queue_4 )
  {
    pQueue_list_8 = this->pQueue_list_8;
    if ( pQueue_list_8 )
    {
      if ( (pQueue_list_8->m_be_flag_0 & 0x100) != 0
         ? iTaskExec(cDvd::ReadProc)
         : TaskExec(5u, cDvd::ReadProc, 0) )
      {
        v4 = this->pQueue_list_8;
        this->pCur_queue_4 = v4;
        this->pQueue_list_8 = v4->m_Next_54;
      }
    }
  }
  if ( !Aram.pCur_queue )
  {
    pQueue_list = Aram.pQueue_list;
    if ( Aram.pQueue_list )
    {
      Aram.pCur_queue = Aram.pQueue_list;
      Aram.pQueue_list = Aram.pQueue_list->next_14;
      src_8 = (const void *)pQueue_list->src_8;
      v7 = (pQueue_list->len_10 + 0x1F) & 0xFFFFFFE0;
      pQueue_list->len_10 = v7;
      memcpy((void *)pQueue_list->dst_C, src_8, v7);
      DCFlushRange();
      pQueue_list->be_flag_0 |= 0x4000000u;
      Aram.pCur_queue = 0;
    }
  }
  cDvd::ErrCheck(this, 0xFFFFFFFF, 0);
}

//======================================================================
// DvdRead
// FO: 0x001ABDD0 | RVA: 0x001AC9D0 | VA: 0x005AC9D0 | address: VERIFIED
// 1.1.0 FO: 0x001ABF00 | RVA: 0x001ACB00 | VA: 0x005ACB00 | code: same
// called by: CoreDataRead, ReadPlayerData, ReadWepData, SndBgmLoad, SndDoorSeLoad, SndInit, SndRoomBgmLoad, cRoomData::linkRelData
//======================================================================
int __cdecl DvdRead(uint16_t fno, uint32_t maddr, uint32_t aaddr, uint32_t ofs, uint32_t size, uint32_t mode)
{
  cDvdQueue *Queue; // eax
  cDvdQueue *v7; // esi
  int m_Id_53; // edi

  bzero(&DvdReqWork, 0x58u);
  DvdReqWork.file_no_8 = fno;
  DvdReqWork.mram_addr_0 = maddr;
  DvdReqWork.aram_addr_4 = aaddr;
  DvdReqWork.offset_10 = ofs;
  DvdReqWork.size_14 = size;
  DvdReqWork.prio_A = 4;
  DvdReqWork.mode_C = mode;
  Queue = cDvd::pullReadQueue(&Dvd);
  v7 = Queue;
  if ( !Queue )
    return 0xFFFFFFFE;
  cDvdQueue::Initialize(Queue);
  if ( (v7->m_be_flag_0 & 0x40000000) == 0 )
    return cDvdQueue::LinkQueue(v7);
  m_Id_53 = v7->m_Id_53;
  cDvd::blockRead(&Dvd, v7);
  return m_Id_53;
}

//======================================================================
// DvdReadN
// FO: 0x001ABEA0 | RVA: 0x001ACAA0 | VA: 0x005ACAA0 | address: VERIFIED
// 1.1.0 FO: 0x001ABFD0 | RVA: 0x001ACBD0 | VA: 0x005ACBD0 | code: same
// called by: AdaMissionStart::read, AdaResult::init, AdasReport::read, EprintfInit, EyeOfAdaResult, HDRead, MercID::init, MercResult::init (+44 more)
//======================================================================
int __cdecl DvdReadN(char *fname, uint32_t maddr, uint32_t aaddr, uint32_t ofs, uint32_t size, uint32_t mode)
{
  cDvdQueue *Queue; // eax
  cDvdQueue *v7; // esi
  int m_Id_53; // edi

  bzero(&DvdReqWork, 0x58u);
  sprintf(DvdReqWork.filename_18, "%s", fname);
  DvdReqWork.file_no_8 = 0xFFFF;
  DvdReqWork.offset_10 = ofs;
  DvdReqWork.mram_addr_0 = maddr;
  DvdReqWork.aram_addr_4 = aaddr;
  DvdReqWork.mode_C = mode;
  DvdReqWork.size_14 = size;
  DvdReqWork.prio_A = 4;
  Queue = cDvd::pullReadQueue(&Dvd);
  v7 = Queue;
  if ( !Queue )
    return 0xFFFFFFFE;
  cDvdQueue::Initialize(Queue);
  if ( (v7->m_be_flag_0 & 0x40000000) == 0 )
    return cDvdQueue::LinkQueue(v7);
  m_Id_53 = v7->m_Id_53;
  cDvd::blockRead(&Dvd, v7);
  return m_Id_53;
}

//======================================================================
// dynInit_flt_856130_plusPi_6FCB30
// FO: 0x006FBF30 | RVA: 0x006FCB30 | VA: 0x00AFCB30 | address: VERIFIED
// 1.1.0 FO: 0x006FD280 | RVA: 0x006FDE80 | VA: 0x00AFDE80 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_856130_plusPi_6FCB30()
{
  flt_856130 = flt_7FD104 + 3.141592741012573;
}
// 7FD104: using guessed type float flt_7FD104;
// 856130: using guessed type float flt_856130;

