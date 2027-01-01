// game/datactrl.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 48 | FO 0x001A5120 .. 0x001A67B0

#include "bio4.h"

//======================================================================
// cDataUnit::getErr
// FO: 0x001A5120 | RVA: 0x001A5D20 | VA: 0x005A5D20 | address: VERIFIED
// 1.1.0 FO: 0x001A5210 | RVA: 0x001A5E10 | VA: 0x005A5E10 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
uint32_t cDataUnit::getErr(cDataUnit *this)
{
  return this->m_err_8;
}

//======================================================================
// cDataUnit::setErr
// FO: 0x001A5130 | RVA: 0x001A5D30 | VA: 0x005A5D30 | address: VERIFIED
// 1.1.0 FO: 0x001A5220 | RVA: 0x001A5E20 | VA: 0x005A5E20 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cDataUnit::setErr(cDataUnit *this, uint32_t a2)
{
  this->m_err_8 = a2;
}

//======================================================================
// cDataUnit::getDestAddr
// FO: 0x001A5140 | RVA: 0x001A5D40 | VA: 0x005A5D40 | address: VERIFIED
// 1.1.0 FO: 0x001A5230 | RVA: 0x001A5E30 | VA: 0x005A5E30 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void *cDataUnit::getDestAddr(cDataUnit *this)
{
  return this->m_dest_addr_1C;
}

//======================================================================
// cDataUnit::getArgAddr
// FO: 0x001A5150 | RVA: 0x001A5D50 | VA: 0x005A5D50 | address: VERIFIED
// 1.1.0 FO: 0x001A5240 | RVA: 0x001A5E40 | VA: 0x005A5E40 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void *cDataUnit::getArgAddr(cDataUnit *this)
{
  return this->m_arg_addr_14;
}

//======================================================================
// cDataUnit::setSize
// FO: 0x001A5160 | RVA: 0x001A5D60 | VA: 0x005A5D60 | address: VERIFIED
// 1.1.0 FO: 0x001A5250 | RVA: 0x001A5E50 | VA: 0x005A5E50 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cDataUnit::setSize(cDataUnit *this, uint32_t a2)
{
  this->m_size_24 = a2;
}

//======================================================================
// cDataUnit::setBeAlive
// FO: 0x001A5170 | RVA: 0x001A5D70 | VA: 0x005A5D70 | address: VERIFIED
// 1.1.0 FO: 0x001A5260 | RVA: 0x001A5E60 | VA: 0x005A5E60 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cDataUnit::setBeAlive(cDataUnit *this, char a2)
{
  if ( a2 == 1 )
    this->m_be_flag_C |= 1u;
  else
    this->m_be_flag_C &= ~1u;
}

//======================================================================
// cDataUnit::isBeAlive
// FO: 0x001A5190 | RVA: 0x001A5D90 | VA: 0x005A5D90 | address: VERIFIED
// 1.1.0 FO: 0x001A5280 | RVA: 0x001A5E80 | VA: 0x005A5E80 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
bool cDataUnit::isBeAlive(cDataUnit *this)
{
  return this->m_be_flag_C & 1;
}

//======================================================================
// cDataUnit::setBeMalloc
// FO: 0x001A51A0 | RVA: 0x001A5DA0 | VA: 0x005A5DA0 | address: VERIFIED
// 1.1.0 FO: 0x001A5290 | RVA: 0x001A5E90 | VA: 0x005A5E90 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cDataUnit::setBeMalloc(cDataUnit *this, char a2)
{
  if ( a2 == 1 )
    this->m_be_flag_C |= 2u;
  else
    this->m_be_flag_C &= ~2u;
}

//======================================================================
// cDataUnit::isBeMalloc
// FO: 0x001A51C0 | RVA: 0x001A5DC0 | VA: 0x005A5DC0 | address: VERIFIED
// 1.1.0 FO: 0x001A52B0 | RVA: 0x001A5EB0 | VA: 0x005A5EB0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
bool cDataUnit::isBeMalloc(cDataUnit *this)
{
  return (this->m_be_flag_C & 2) != 0;
}

//======================================================================
// cDataCtrl::checkNBlkStop
// FO: 0x001A51D0 | RVA: 0x001A5DD0 | VA: 0x005A5DD0 | address: VERIFIED
// 1.1.0 FO: 0x001A52C0 | RVA: 0x001A5EC0 | VA: 0x005A5EC0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
bool cDataCtrl::checkNBlkStop(cDataCtrl *this)
{
  return this->m_nblock_read_stop_A06;
}

//======================================================================
// cDataCtrl::setDataCtrl
// FO: 0x001A51E0 | RVA: 0x001A5DE0 | VA: 0x005A5DE0 | address: VERIFIED
// 1.1.0 FO: 0x001A52D0 | RVA: 0x001A5ED0 | VA: 0x005A5ED0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cDataCtrl::setDataCtrl(cDataCtrl *this, bool flag)
{
  this->m_data_ctrl_flag_A05 = flag;
}

//======================================================================
// cDataCtrl::checkDataCtrl
// FO: 0x001A5200 | RVA: 0x001A5E00 | VA: 0x005A5E00 | address: VERIFIED
// 1.1.0 FO: 0x001A52F0 | RVA: 0x001A5EF0 | VA: 0x005A5EF0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
bool cDataCtrl::checkDataCtrl(cDataCtrl *this)
{
  return this->m_data_ctrl_flag_A05;
}

//======================================================================
// cDataUnit::setCommand
// FO: 0x001A5210 | RVA: 0x001A5E10 | VA: 0x005A5E10 | address: VERIFIED
// 1.1.0 FO: 0x001A5300 | RVA: 0x001A5F00 | VA: 0x005A5F00 | code: same
// called by: EventMgr::EvtFree, EventMgr::EvtReadSub, EventMgr::EvtReadSubEx, R100Init, R101Init, R102Init, R106Init, R10bInit (+108 more)
// call: __thiscall
//======================================================================
void cDataUnit::setCommand(cDataUnit *this, DATA_COMMAND command, void *addr, uint8_t mode)
{
  this->m_command_4 = command;
  this->m_mode_D = mode;
  this->m_arg_addr_14 = addr;
  if ( mode || !DC.m_nblock_read_stop_A06 )
    cDataUnit::checkCommand(this);
}

//======================================================================
// cDataUnit::getCommand
// FO: 0x001A5250 | RVA: 0x001A5E50 | VA: 0x005A5E50 | address: VERIFIED
// 1.1.0 FO: 0x001A5340 | RVA: 0x001A5F40 | VA: 0x005A5F40 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
DATA_COMMAND cDataUnit::getCommand(cDataUnit *this)
{
  return this->m_command_4;
}

//======================================================================
// cDataUnit::setCondition
// FO: 0x001A5260 | RVA: 0x001A5E60 | VA: 0x005A5E60 | address: VERIFIED
// 1.1.0 FO: 0x001A5350 | RVA: 0x001A5F50 | VA: 0x005A5F50 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cDataUnit::setCondition(cDataUnit *this, DATA_CONDITION condition)
{
  this->m_condition_0 = condition;
}

//======================================================================
// cDataUnit::getCondition
// FO: 0x001A5270 | RVA: 0x001A5E70 | VA: 0x005A5E70 | address: VERIFIED
// 1.1.0 FO: 0x001A5360 | RVA: 0x001A5F60 | VA: 0x005A5F60 | code: same
// called by: R12e_removeEnemies_59F500, R12f_startEvent_5A1050, cBlock::checkCondition_WithoutMove, cBlock::getBlockMemFree, cBlockUnit::checkBlockDelete, cBlockUnit::checkBlockLoadToAramSet, cBlockUnit::checkBlockLoadToAram_unused, cBlockUnit::checkBlockLoadToMram (+1 more)
// call: __thiscall
//======================================================================
DATA_CONDITION cDataUnit::getCondition(cDataUnit *this)
{
  return this->m_condition_0;
}

//======================================================================
// cDataUnit::setName
// FO: 0x001A5280 | RVA: 0x001A5E80 | VA: 0x005A5E80 | address: VERIFIED
// 1.1.0 FO: 0x001A5370 | RVA: 0x001A5F70 | VA: 0x005A5F70 | code: same
// called by: cDataCtrl::setData
// call: __thiscall
//======================================================================
void cDataUnit::setName(cDataUnit *this, const char *a2)
{
  if ( a2 )
  {
    if ( strlen(a2) >= 0x20 )
    {
      cLog::err_nullsubver(0, 0, "DATANAME STRING OVER: %s", a2);
      OSReport("HALT %s(%d)\n", "src\\datactrl.cpp", 0x3C);
      MEMORY[0x11111111] = 0;
    }
    strcpy(this->m_name_2C, a2);
  }
  else
  {
    this->m_name_2C[0] = 0;
  }
}

//======================================================================
// cDataUnit::checkMallocRelease
// FO: 0x001A5310 | RVA: 0x001A5F10 | VA: 0x005A5F10 | address: VERIFIED
// 1.1.0 FO: 0x001A5400 | RVA: 0x001A6000 | VA: 0x005A6000 | code: same
// called by: cDataUnit::setLoadToAram, cDataUnit::setLoadToMram
// call: __thiscall
//======================================================================
void cDataUnit::checkMallocRelease(cDataUnit *this)
{
  if ( (this->m_be_flag_C & 2) != 0 )
  {
    Mem_free_h(this->m_malloc_addr_18, this->m_malloc_heap_F);
    this->m_be_flag_C &= ~2u;
  }
}

//======================================================================
// cDataUnit::setMallocInfo
// FO: 0x001A5340 | RVA: 0x001A5F40 | VA: 0x005A5F40 | address: VERIFIED
// 1.1.0 FO: 0x001A5430 | RVA: 0x001A6030 | VA: 0x005A6030 | code: same
// called by: cDataUnit::setLoadToAram, cDataUnit::setLoadToMram
// call: __thiscall
//======================================================================
void cDataUnit::setMallocInfo(cDataUnit *this, bool set, void *malloc_addr)
{
  if ( (this->m_be_flag_C & 2) != 0 )
  {
    Mem_free_h(this->m_malloc_addr_18, this->m_malloc_heap_F);
    this->m_be_flag_C &= ~2u;
  }
  if ( set )
    this->m_be_flag_C |= 2u;
  else
    this->m_be_flag_C &= ~2u;
  this->m_malloc_addr_18 = malloc_addr;
  this->m_malloc_heap_F = MemGetCurrentHeap();
}

//======================================================================
// cDataUnit::fixMramAddr
// FO: 0x001A53B0 | RVA: 0x001A5FB0 | VA: 0x005A5FB0 | address: VERIFIED
// 1.1.0 FO: 0x001A54A0 | RVA: 0x001A60A0 | VA: 0x005A60A0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cDataUnit::fixMramAddr(cDataUnit *this, void *dest_addr)
{
  this->m_fix_addr_20 = dest_addr;
}

//======================================================================
// cDataUnit::isUseOk
// FO: 0x001A53C0 | RVA: 0x001A5FC0 | VA: 0x005A5FC0 | address: VERIFIED
// 1.1.0 FO: 0x001A54B0 | RVA: 0x001A60B0 | VA: 0x005A60B0 | code: same
// called by: r101_Event30_TitleCall, r126_Event30_TitleCall, r127_Event30_TitleCall
// call: __thiscall
//======================================================================
bool cDataUnit::isUseOk(cDataUnit *this)
{
  if ( this->m_condition_0 || this->m_command_4 )
    return this->m_condition_0 == COND_MRAM_OK;
  this->m_err_8 = 5;
  return 0;
}

//======================================================================
// cDataUnit::isLoadOk
// FO: 0x001A53F0 | RVA: 0x001A5FF0 | VA: 0x005A5FF0 | address: VERIFIED
// 1.1.0 FO: 0x001A54E0 | RVA: 0x001A60E0 | VA: 0x005A60E0 | code: same
// called by: r101_Event30, r126_Event30, r127_Event30_mb
// call: __thiscall
//======================================================================
bool cDataUnit::isLoadOk(cDataUnit *this)
{
  DATA_CONDITION condition;

  condition = this->m_condition_0;
  if ( this->m_condition_0 == COND_NO_DATA && this->m_command_4 == CMND_NONE )
  {
    this->m_err_8 = 5;
    return 0;
  }
  return condition == COND_MRAM_OK || condition == COND_ARAM_OK;
}

//======================================================================
// cDataUnit::setClear
// FO: 0x001A5420 | RVA: 0x001A6020 | VA: 0x005A6020 | address: VERIFIED
// 1.1.0 FO: 0x001A5510 | RVA: 0x001A6110 | VA: 0x005A6110 | code: same
// called by: cBlockUnit::checkBlockDelete, cDataCtrl::check, cDataCtrl::deleteAll, cDataUnit::checkCommand, cDataUnit::setDelete, cDataUnit::setLoadToAram, cDataUnit::waitUseOk
// call: __thiscall
//======================================================================
bool cDataUnit::setClear(cDataUnit *this)
{
  DATA_CONDITION condition;

  condition = this->m_condition_0;
  this->m_command_4 = CMND_NONE;
  switch ( condition )
  {
    case COND_NO_DATA:
    case COND_MRAM_OK:
    case COND_ARAM_OK:
    case COND_MRAM_TO_MRAM:
      goto LABEL_4;
    case COND_MRAM_LOAD:
    case COND_ARAM_LOAD:
      cDvd::ReadCancel(&Dvd, this->m_id_4C, 0x40u);
      cDvd::ReadCheck(&Dvd, this->m_id_4C, 0, 0, 0);
      goto LABEL_4;
    case COND_ARAM_TO_MRAM:
    case COND_MRAM_TO_ARAM:
    case COND_ARAM_TO_ARAM:
      cAram::DmaCancel(&Aram, this->m_id_4C);
LABEL_4:
      if ( (this->m_be_flag_C & 2) != 0 )
      {
        Mem_free_h(this->m_malloc_addr_18, this->m_malloc_heap_F);
        this->m_be_flag_C &= ~2u;
      }
      this->m_addr_10 = 0;
      this->m_dest_addr_1C = 0;
      this->m_condition_0 = COND_NO_DATA;
      break;
    default:
      return 1;
  }
  return 1;
}

//======================================================================
// cDataUnit::setDelete
// FO: 0x001A54F0 | RVA: 0x001A60F0 | VA: 0x005A60F0 | address: VERIFIED
// 1.1.0 FO: 0x001A55E0 | RVA: 0x001A61E0 | VA: 0x005A61E0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
bool cDataUnit::setDelete(cDataUnit *this)
{
  cDataUnit::setClear(this);
  this->m_be_flag_C &= ~1u;
  this->m_size_24 = 0;
  return 1;
}

//======================================================================
// cDataUnit::checkLoadToMram
// FO: 0x001A5510 | RVA: 0x001A6110 | VA: 0x005A6110 | address: VERIFIED
// 1.1.0 FO: 0x001A5600 | RVA: 0x001A6200 | VA: 0x005A6200 | code: same
// called by: cDataCtrl::check, cDataUnit::checkCondition, cDataUnit::setLoadToMram, cDataUnit::waitLoadOk, cDataUnit::waitUseOk
// call: __thiscall
//======================================================================
void cDataUnit::checkLoadToMram(cDataUnit *this)
{
  int readCheckRet;

  if ( this->m_wait_E == 1 )
  {
    cDvd::ReadNblk2Blk(&Dvd, this->m_id_4C);
    this->m_wait_E = 0;
  }
  readCheckRet = cDvd::ReadCheck(&Dvd, this->m_id_4C, 0, 0, 0);
  if ( readCheckRet <= 0 )
  {
    if ( readCheckRet < 0 )
    {
      this->m_err_8 = 2;
      if ( (this->m_be_flag_C & 2) != 0 )
      {
        Mem_free_h(this->m_malloc_addr_18, this->m_malloc_heap_F);
        this->m_be_flag_C &= ~2u;
      }
      cLog::err_nullsubver(0, 0, "cDataUnit::checkLoadToMram command error");
    }
  }
  else
  {
    this->m_addr_10 = this->m_dest_addr_1C;
    this->m_condition_0 = COND_MRAM_OK;
  }
}

//======================================================================
// cDataUnit::checkLoadToAram
// FO: 0x001A55B0 | RVA: 0x001A61B0 | VA: 0x005A61B0 | address: VERIFIED
// 1.1.0 FO: 0x001A56A0 | RVA: 0x001A62A0 | VA: 0x005A62A0 | code: same
// called by: cDataCtrl::check, cDataUnit::checkCondition, cDataUnit::setLoadToAram, cDataUnit::waitLoadOk, cDataUnit::waitUseOk
// call: __thiscall
//======================================================================
void cDataUnit::checkLoadToAram(cDataUnit *this)
{
  int readCheckRet;

  if ( this->m_wait_E == 1 )
  {
    cDvd::ReadNblk2Blk(&Dvd, this->m_id_4C);
    this->m_wait_E = 0;
  }
  readCheckRet = cDvd::ReadCheck(&Dvd, this->m_id_4C, 0, 0, 0);
  if ( readCheckRet <= 0 )
  {
    if ( readCheckRet < 0 )
    {
      this->m_err_8 = 2;
      if ( (this->m_be_flag_C & 2) != 0 )
      {
        Mem_free_h(this->m_malloc_addr_18, this->m_malloc_heap_F);
        this->m_be_flag_C &= ~2u;
      }
      cLog::err_nullsubver(0, 0, "cDataUnit::checkLoadToAram command error");
    }
  }
  else
  {
    this->m_addr_10 = this->m_dest_addr_1C;
    this->m_condition_0 = COND_ARAM_OK;
  }
}

//======================================================================
// cDataUnit::checkAramToMram
// FO: 0x001A5650 | RVA: 0x001A6250 | VA: 0x005A6250 | address: VERIFIED
// 1.1.0 FO: 0x001A5740 | RVA: 0x001A6340 | VA: 0x005A6340 | code: same
// called by: cDataCtrl::check, cDataUnit::checkCondition, cDataUnit::setLoadToMram, cDataUnit::waitLoadOk, cDataUnit::waitUseOk
// call: __thiscall
//======================================================================
void cDataUnit::checkAramToMram(cDataUnit *this)
{
  char v2;

  v2 = 0;
  if ( this->m_wait_E == 1 )
  {
    while ( !cAram::TransCheck(&Aram, this->m_id_4C) )
      ;
    this->m_wait_E = 0;
    v2 = 1;
  }
  if ( cAram::TransCheck(&Aram, this->m_id_4C) || v2 == 1 )
  {
    this->m_addr_10 = this->m_dest_addr_1C;
    this->m_condition_0 = COND_MRAM_OK;
  }
}

//======================================================================
// cDataUnit::checkMramToAram
// FO: 0x001A56B0 | RVA: 0x001A62B0 | VA: 0x005A62B0 | address: VERIFIED
// 1.1.0 FO: 0x001A57A0 | RVA: 0x001A63A0 | VA: 0x005A63A0 | code: same
// called by: cDataCtrl::check, cDataUnit::checkCondition, cDataUnit::setLoadToAram, cDataUnit::waitLoadOk, cDataUnit::waitUseOk
// call: __thiscall
//======================================================================
void cDataUnit::checkMramToAram(cDataUnit *this)
{
  char v2;

  v2 = 0;
  if ( this->m_wait_E == 1 )
  {
    while ( !cAram::TransCheck(&Aram, this->m_id_4C) )
      ;
    this->m_wait_E = 0;
    v2 = 1;
  }
  if ( cAram::TransCheck(&Aram, this->m_id_4C) || v2 == 1 )
  {
    if ( (this->m_be_flag_C & 2) != 0 )
    {
      Mem_free_h(this->m_malloc_addr_18, this->m_malloc_heap_F);
      this->m_be_flag_C &= ~2u;
    }
    this->m_addr_10 = this->m_dest_addr_1C;
    this->m_condition_0 = COND_ARAM_OK;
  }
}

//======================================================================
// cDataUnit::checkAramToAram
// FO: 0x001A5740 | RVA: 0x001A6340 | VA: 0x005A6340 | address: VERIFIED
// 1.1.0 FO: 0x001A5830 | RVA: 0x001A6430 | VA: 0x005A6430 | code: same
// called by: cDataCtrl::check, cDataUnit::checkCondition, cDataUnit::waitLoadOk, cDataUnit::waitUseOk
// call: __thiscall
//======================================================================
void cDataUnit::checkAramToAram(cDataUnit *this)
{
  char v2;
  int dmaTransReqRet;
  bool flag;
  void *dest_addr;
  void *arg_addr;
  uint32_t size;
  uint8_t mode;

  v2 = 0;
  if ( this->m_wait_E == 1 )
  {
    while ( !cAram::TransCheck(&Aram, this->m_id_4C) )
      ;
    this->m_wait_E = 0;
    v2 = 1;
  }
  if ( cAram::TransCheck(&Aram, this->m_id_4C) || v2 == 1 )
  {
    mode = this->m_mode_D;
    size = this->m_size_24;
    arg_addr = this->m_arg_addr_14;
    dest_addr = this->m_dest_addr_1C;
    this->m_addr_10 = dest_addr;
    dmaTransReqRet = cAram::DmaTransReq(&Aram, 0, (uint32_t)dest_addr, (uint32_t)arg_addr, size, mode);
    this->m_dest_addr_1C = this->m_arg_addr_14;
    this->m_id_4C = dmaTransReqRet;
    if ( dmaTransReqRet < 0 )
    {
      flag = (this->m_be_flag_C & 2) == 0;
      this->m_err_8 = 3;
      if ( !flag )
      {
        Mem_free_h(this->m_malloc_addr_18, this->m_malloc_heap_F);
        this->m_be_flag_C &= ~2u;
      }
      cLog::err_nullsubver(0, 0, "cDataUnit::checkAramToAram command error");
    }
    else
    {
      this->m_condition_0 = COND_MRAM_TO_ARAM;
    }
  }
}

//======================================================================
// cDataUnit::checkCondition
// FO: 0x001A5830 | RVA: 0x001A6430 | VA: 0x005A6430 | address: VERIFIED
// 1.1.0 FO: 0x001A5920 | RVA: 0x001A6520 | VA: 0x005A6520 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cDataUnit::checkCondition(cDataUnit *this)
{
  switch ( this->m_condition_0 )
  {
    case COND_MRAM_LOAD:
      cDataUnit::checkLoadToMram(this);
      break;
    case COND_ARAM_LOAD:
      cDataUnit::checkLoadToAram(this);
      break;
    case COND_ARAM_TO_MRAM:
      cDataUnit::checkAramToMram(this);
      break;
    case COND_MRAM_TO_ARAM:
      cDataUnit::checkMramToAram(this);
      break;
    case COND_ARAM_TO_ARAM:
      cDataUnit::checkAramToAram(this);
      break;
    default:
      return;
  }
}

//======================================================================
// cDataCtrl::getAramFree
// FO: 0x001A5890 | RVA: 0x001A6490 | VA: 0x005A6490 | address: VERIFIED
// 1.1.0 FO: 0x001A5980 | RVA: 0x001A6580 | VA: 0x005A6580 | code: same
// called by: cDataSwap::SwapOut, cDataUnit::setLoadToAram
// call: __thiscall
//======================================================================
uint32_t cDataCtrl::getAramFree(cDataCtrl *this, uint32_t size)
{
  int v2;
  void **p_m_arg_addr;
  int v4;
  void *v5;
  int v6;
  int *v7;
  int *v8;
  int v9;
  int v10;
  void *v11;
  int v12;
  int v13;
  int v14;
  int v16;
  int v18;
  uint32_t v19[64];

  v2 = 0;
  p_m_arg_addr = &this->m_DataUnit_0[0].m_arg_addr_14;
  v4 = 0x20;
  do
  {
    if ( ((uint8_t)p_m_arg_addr[-2] & 1) != 0 )
    {
      switch ( (uint32_t)p_m_arg_addr[-5] )
      {
        case 3:
        case 6:
          v5 = p_m_arg_addr[2];
          goto LABEL_7;
        case 4:
        case 5:
          goto LABEL_5;
        case 7:
          v19[2 * v2] = *p_m_arg_addr;
          v19[2 * v2++ + 1] = p_m_arg_addr[4];
LABEL_5:
          v5 = p_m_arg_addr[-1];
LABEL_7:
          v19[2 * v2] = v5;
          v19[2 * v2++ + 1] = p_m_arg_addr[4];
          break;
        default:
          break;
      }
    }
    p_m_arg_addr += 0x14;
    --v4;
  }
  while ( v4 );
  if ( !v2 )
    return (uint32_t)ARAM_FREE_BASE;
  v6 = 0;
  v18 = 0;
  if ( v2 - 1 > 0 )
  {
    v7 = v19;
    do
    {
      if ( v6 < v2 )
      {
        v8 = v7;
        v9 = v2 - v6;
        do
        {
          if ( *v7 > (uint32_t)*v8 )
          {
            v10 = *v8;
            v16 = v8[1];
            *v8 = *v7;
            v8[1] = v7[1];
            *v7 = v10;
            v7[1] = v16;
            v6 = v18;
          }
          v8 += 2;
          --v9;
        }
        while ( v9 );
      }
      ++v6;
      v7 += 2;
      v18 = v6;
    }
    while ( v6 < v2 - 1 );
  }
  v11 = ARAM_FREE_BASE;
  v12 = 0;
  if ( v2 <= 0 )
  {
LABEL_21:
    this->m_aram_free_A00 = (uint32_t)v11 + size;
    return (uint32_t)v11 + size < NGC_ARAM_ADDR + 0x1CB5400 ? (uint32_t)v11 : 0;
  }
  else
  {
    while ( 1 )
    {
      v13 = v19[2 * v12];
      if ( v13 - (int)v11 >= (int)size )
        return (uint32_t)v11;
      v14 = v19[2 * v12++ + 1];
      v11 = (void *)(v13 + v14);
      if ( v12 >= v2 )
        goto LABEL_21;
    }
  }
}

//======================================================================
// cDataCtrl::deleteAll
// FO: 0x001A5A90 | RVA: 0x001A6690 | VA: 0x005A6690 | address: VERIFIED
// 1.1.0 FO: 0x001A5B80 | RVA: 0x001A6780 | VA: 0x005A6780 | code: same
// called by: MovieBrowserExec_Movie, st3_dieDemoEvent
// call: __thiscall
//======================================================================
void cDataCtrl::deleteAll(cDataCtrl *this)
{
  uint8_t *p_m_be_flag;
  int v2;

  p_m_be_flag = &this->m_DataUnit_0[0].m_be_flag_C;
  v2 = 0x20;
  do
  {
    cDataUnit::setClear((cDataUnit *)(p_m_be_flag - 12));
    *p_m_be_flag &= ~1u;
    *((uint32_t *)p_m_be_flag + 6) = 0;
    p_m_be_flag += 0x50;
    --v2;
  }
  while ( v2 );
}

//======================================================================
// cDataCtrl::getNewUnit
// FO: 0x001A5AD0 | RVA: 0x001A66D0 | VA: 0x005A66D0 | address: VERIFIED
// 1.1.0 FO: 0x001A5BC0 | RVA: 0x001A67C0 | VA: 0x005A67C0 | code: same
// called by: cDataCtrl::setData, cDataCtrl::setData_0
// call: __thiscall
//======================================================================
cDataUnit *cDataCtrl::getNewUnit(cDataCtrl *this)
{
  uint32_t v2;

  v2 = 0;
  while ( (this->m_DataUnit_0[0].m_be_flag_C & 1) != 0 )
  {
    ++v2;
    this = (cDataCtrl *)((char *)this + 0x50);
    if ( v2 >= 0x20 )
    {
      cLog::err_nullsubver(0, 0, "cDataCtrl::setData  DC work over");
      return 0;
    }
  }
  this->m_DataUnit_0[0].m_be_flag_C |= 1u;
  this->m_DataUnit_0[0].m_condition_0 = COND_NO_DATA;
  this->m_DataUnit_0[0].m_command_4 = CMND_NONE;
  this->m_DataUnit_0[0].m_mode_D = 0;
  this->m_DataUnit_0[0].m_arg_addr_14 = 0;
  if ( !DC.m_nblock_read_stop_A06 )
    cDataUnit::checkCommand(this->m_DataUnit_0);
  this->m_DataUnit_0[0].m_err_8 = 0;
  this->m_DataUnit_0[0].m_size_24 = 0;
  this->m_DataUnit_0[0].m_name_2C[0] = 0;
  this->m_DataUnit_0[0].m_addr_10 = 0;
  return this->m_DataUnit_0;
}

//======================================================================
// cDataCtrl::setAramSort
// FO: 0x001A5B50 | RVA: 0x001A6750 | VA: 0x005A6750 | address: VERIFIED
// 1.1.0 FO: 0x001A5C40 | RVA: 0x001A6840 | VA: 0x005A6840 | code: same
// called by: R119Init, R125Init, R129EventS00_mb, R131Init, R132Init, r100_Sce_zombi_dead, r104_execEvent00, r123_Sce_zombi_dead (+1 more)
// call: __thiscall
//======================================================================
void cDataCtrl::setAramSort(cDataCtrl *this, bool flag)
{
  this->m_aram_sort_flag_A04 = flag;
}

//======================================================================
// cDataCtrl::stopAramSort
// FO: 0x001A5B70 | RVA: 0x001A6770 | VA: 0x005A6770 | address: VERIFIED
// 1.1.0 FO: 0x001A5C60 | RVA: 0x001A6860 | VA: 0x005A6860 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cDataCtrl::stopAramSort(cDataCtrl *this)
{
  this->m_aram_sort_flag_backup_A07 = this->m_aram_sort_flag_A04;
  this->m_aram_sort_flag_A04 = 0;
}

//======================================================================
// cDataCtrl::restartAramSort
// FO: 0x001A5B90 | RVA: 0x001A6790 | VA: 0x005A6790 | address: VERIFIED
// 1.1.0 FO: 0x001A5C80 | RVA: 0x001A6880 | VA: 0x005A6880 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cDataCtrl::restartAramSort(cDataCtrl *this)
{
  this->m_aram_sort_flag_A04 = this->m_aram_sort_flag_backup_A07;
}

//======================================================================
// THIS_PTR_ADDR_1A6890
// FO: 0x001A5BA0 | RVA: 0x001A67A0 | VA: 0x005A67A0 | address: VERIFIED
// 1.1.0 FO: 0x001A5C90 | RVA: 0x001A6890 | VA: 0x005A6890 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void *THIS_PTR_ADDR_1A6890(void *this)
{
  return this;
}

//======================================================================
// cDataUnit::waitLoadOk
// FO: 0x001A5BC0 | RVA: 0x001A67C0 | VA: 0x005A67C0 | address: VERIFIED
// 1.1.0 FO: 0x001A5CB0 | RVA: 0x001A68B0 | VA: 0x005A68B0 | code: same
// called by: EventMgr::EvtFree, EventMgr::EvtReadSub, EventMgr::EvtReadSubEx, r100_GakeEvent, r100_readEvent, r101_Event00, r101_Event20, r106_Event (+29 more)
// call: __thiscall
//======================================================================
bool cDataUnit::waitLoadOk(cDataUnit *this)
{
  DATA_CONDITION condition;

  if ( this->m_condition_0 == COND_NO_DATA && this->m_command_4 == CMND_NONE )
  {
    this->m_err_8 = 5;
    return 0;
  }
  while ( 1 )
  {
    condition = this->m_condition_0;
    if ( this->m_condition_0 == COND_NO_DATA && this->m_command_4 == CMND_NONE )
    {
      this->m_err_8 = 5;
      goto LABEL_9;
    }
    if ( condition == COND_MRAM_OK || condition == COND_ARAM_OK )
      return 1;
LABEL_9:
    this->m_wait_E = 1;
    switch ( condition )
    {
      case COND_MRAM_LOAD:
        cDataUnit::checkLoadToMram(this);
        break;
      case COND_ARAM_LOAD:
        cDataUnit::checkLoadToAram(this);
        break;
      case COND_ARAM_TO_MRAM:
        cDataUnit::checkAramToMram(this);
        break;
      case COND_MRAM_TO_ARAM:
        cDataUnit::checkMramToAram(this);
        break;
      case COND_ARAM_TO_ARAM:
        cDataUnit::checkAramToAram(this);
        break;
      default:
        break;
    }
    if ( this->m_err_8 )
      return 0;
  }
}

//======================================================================
// cDataUnit::setLoadToMram
// FO: 0x001A5CA0 | RVA: 0x001A68A0 | VA: 0x005A68A0 | address: VERIFIED
// 1.1.0 FO: 0x001A5D90 | RVA: 0x001A6990 | VA: 0x005A6990 | code: same
// called by: cDataCtrl::check, cDataUnit::checkCommand, cDataUnit::waitUseOk
// call: __thiscall
//======================================================================
void cDataUnit::setLoadToMram(cDataUnit *this)
{
  void *fix_addr;
  void *arg_addr;
  void *memAllocRet;
  bool flag;
  int dmaTransReqRet;
  void *fix_addr2;
  void *arg_addr2;
  void *fix_addr3;
  void *arg_addr3;
  void *memAllocRet2;
  int dvdReadNRet;

  if ( this->m_condition_0 == COND_NO_DATA )
  {
    fix_addr3 = this->m_fix_addr_20;
    if ( fix_addr3 )
    {
      flag = (this->m_be_flag_C & 2) == 0;
      this->m_dest_addr_1C = fix_addr3;
      if ( !flag )
      {
LABEL_35:
        Mem_free_h(this->m_malloc_addr_18, this->m_malloc_heap_F);
        this->m_be_flag_C &= ~2u;
      }
    }
    else
    {
      arg_addr3 = this->m_arg_addr_14;
      if ( !arg_addr3 )
      {
        memAllocRet2 = mem_alloc(this->m_size_24, 0, 0, 1, 0xDu);
        this->m_dest_addr_1C = memAllocRet2;
        if ( !memAllocRet2 )
          goto LABEL_30;
        cDataUnit::setMallocInfo(this, 1, memAllocRet2);
        goto LABEL_37;
      }
      flag = (this->m_be_flag_C & 2) == 0;
      this->m_dest_addr_1C = arg_addr3;
      if ( !flag )
        goto LABEL_35;
    }
    this->m_be_flag_C &= ~2u;
    this->m_malloc_addr_18 = 0;
    this->m_malloc_heap_F = MemGetCurrentHeap();
LABEL_37:
    dvdReadNRet = DvdReadN(this->m_name_2C, (uint32_t)this->m_dest_addr_1C, 0, 0, 0, this->m_mode_D | 0x10);
    this->m_id_4C = dvdReadNRet;
    if ( dvdReadNRet < 0 )
    {
      flag = (this->m_be_flag_C & 2) == 0;
      this->m_err_8 = 2;
      if ( !flag )
      {
LABEL_41:
        Mem_free_h(this->m_malloc_addr_18, this->m_malloc_heap_F);
        this->m_be_flag_C &= ~2u;
      }
LABEL_42:
      cLog::err_nullsubver(0, 0, "cDataUnit::setLoadToMram command error");
      return;
    }
    flag = this->m_mode_D == 1;
    this->m_command_4 = CMND_NONE;
    this->m_condition_0 = COND_MRAM_LOAD;
    if ( flag )
      cDataUnit::checkLoadToMram(this);
    return;
  }
  if ( this->m_condition_0 != COND_MRAM_OK )
  {
    if ( this->m_condition_0 != COND_ARAM_OK )
      return;
    fix_addr = this->m_fix_addr_20;
    if ( fix_addr )
    {
      flag = (this->m_be_flag_C & 2) == 0;
      this->m_dest_addr_1C = fix_addr;
      if ( !flag )
      {
LABEL_11:
        Mem_free_h(this->m_malloc_addr_18, this->m_malloc_heap_F);
        this->m_be_flag_C &= ~2u;
      }
    }
    else
    {
      arg_addr = this->m_arg_addr_14;
      if ( !arg_addr )
      {
        memAllocRet = mem_alloc(this->m_size_24, 0, 0, 1, 0xDu);
        this->m_dest_addr_1C = memAllocRet;
        if ( memAllocRet )
        {
          cDataUnit::setMallocInfo(this, 1, memAllocRet);
          goto LABEL_13;
        }
LABEL_30:
        this->m_err_8 = 1;
        return;
      }
      flag = (this->m_be_flag_C & 2) == 0;
      this->m_dest_addr_1C = arg_addr;
      if ( !flag )
        goto LABEL_11;
    }
    this->m_be_flag_C &= ~2u;
    this->m_malloc_addr_18 = 0;
    this->m_malloc_heap_F = MemGetCurrentHeap();
LABEL_13:
    dmaTransReqRet = cAram::DmaTransReq(
           &Aram,
           1u,
           (uint32_t)this->m_addr_10,
           (uint32_t)this->m_dest_addr_1C,
           this->m_size_24,
           this->m_mode_D);
    this->m_id_4C = dmaTransReqRet;
    if ( dmaTransReqRet >= 0 )
    {
      flag = this->m_mode_D == 1;
      this->m_command_4 = CMND_NONE;
      this->m_condition_0 = COND_ARAM_TO_MRAM;
      if ( flag )
        cDataUnit::checkAramToMram(this);
      return;
    }
    flag = (this->m_be_flag_C & 2) == 0;
    this->m_err_8 = 3;
    if ( !flag )
      goto LABEL_41;
    goto LABEL_42;
  }
  fix_addr2 = this->m_fix_addr_20;
  if ( fix_addr2 )
  {
    if ( fix_addr2 != this->m_addr_10 )
    {
      if ( (this->m_be_flag_C & 2) != 0 )
      {
        Mem_free_h(this->m_malloc_addr_18, this->m_malloc_heap_F);
        this->m_be_flag_C &= ~2u;
      }
      memcpy(this->m_fix_addr_20, this->m_addr_10, this->m_size_24);
      this->m_addr_10 = this->m_fix_addr_20;
      DCFlushRange();
    }
  }
  else
  {
    arg_addr2 = this->m_arg_addr_14;
    if ( arg_addr2 && arg_addr2 != this->m_addr_10 )
    {
      cDataUnit::checkMallocRelease(this);
      memcpy(this->m_arg_addr_14, this->m_addr_10, this->m_size_24);
      this->m_addr_10 = this->m_arg_addr_14;
      DCFlushRange();
      this->m_command_4 = CMND_NONE;
      return;
    }
  }
  this->m_command_4 = CMND_NONE;
}

//======================================================================
// cDataUnit::setLoadToAram
// FO: 0x001A5FD0 | RVA: 0x001A6BD0 | VA: 0x005A6BD0 | address: VERIFIED
// 1.1.0 FO: 0x001A60C0 | RVA: 0x001A6CC0 | VA: 0x005A6CC0 | code: same
// called by: cDataCtrl::check, cDataCtrl::checkAramSort, cDataUnit::checkCommand, cDataUnit::waitUseOk
// call: __thiscall
//======================================================================
void cDataUnit::setLoadToAram(cDataUnit *this)
{
  void *arg_addr;
  void *memAllocRet;
  int dmaTransReqRet;
  void *arg_addr2;
  void *AramFree;
  int dmaTransReqRet2;
  bool flag;
  void *arg_addr3;
  void *aramFree;
  int dvdReadNRet;

  if ( this->m_condition_0 )
  {
    if ( this->m_condition_0 != COND_MRAM_OK )
    {
      if ( this->m_condition_0 == COND_ARAM_OK )
      {
        arg_addr = this->m_arg_addr_14;
        if ( arg_addr )
        {
          if ( arg_addr != this->m_addr_10 )
          {
            memAllocRet = mem_alloc(this->m_size_24, 0, 0, 0, 0xDu);
            this->m_dest_addr_1C = memAllocRet;
            if ( memAllocRet )
            {
              cDataUnit::setMallocInfo(this, 1, memAllocRet);
              dmaTransReqRet = cAram::DmaTransReq(
                     &Aram,
                     1u,
                     (uint32_t)this->m_addr_10,
                     (uint32_t)this->m_dest_addr_1C,
                     this->m_size_24,
                     this->m_mode_D);
              this->m_id_4C = dmaTransReqRet;
              if ( dmaTransReqRet < 0 )
              {
                this->m_err_8 = 3;
                cDataUnit::checkMallocRelease(this);
                cLog::err_nullsubver(0, 0, "cDataUnit::setLoadToAram command error");
              }
              else
              {
                this->m_command_4 = CMND_NONE;
                this->m_condition_0 = COND_ARAM_TO_ARAM;
              }
            }
            else
            {
              cDataUnit::setClear(this);
              this->m_command_4 = CMND_ARAM_LOAD;
              this->m_mode_D = 0;
              this->m_arg_addr_14 = 0;
              if ( !DC.m_nblock_read_stop_A06 )
                cDataUnit::checkCommand(this);
            }
          }
        }
      }
      return;
    }
    arg_addr2 = this->m_arg_addr_14;
    if ( arg_addr2 )
    {
      this->m_dest_addr_1C = arg_addr2;
    }
    else
    {
      AramFree = (void *)cDataCtrl::getAramFree(&DC, this->m_size_24);
      this->m_dest_addr_1C = AramFree;
      if ( !AramFree )
        goto LABEL_22;
    }
    dmaTransReqRet2 = cAram::DmaTransReq(
           &Aram,
           0,
           (uint32_t)this->m_addr_10,
           (uint32_t)this->m_dest_addr_1C,
           this->m_size_24,
           this->m_mode_D);
    this->m_id_4C = dmaTransReqRet2;
    if ( dmaTransReqRet2 >= 0 )
    {
      flag = this->m_mode_D == 1;
      this->m_command_4 = CMND_NONE;
      this->m_condition_0 = COND_MRAM_TO_ARAM;
      if ( flag )
        cDataUnit::checkMramToAram(this);
      return;
    }
    this->m_err_8 = 3;
    goto LABEL_28;
  }
  arg_addr3 = this->m_arg_addr_14;
  if ( arg_addr3 )
  {
    this->m_dest_addr_1C = arg_addr3;
  }
  else
  {
    aramFree = (void *)cDataCtrl::getAramFree(&DC, this->m_size_24);
    this->m_dest_addr_1C = aramFree;
    if ( !aramFree )
    {
LABEL_22:
      this->m_err_8 = 4;
      cLog::err_nullsubver(0, 0, "ARAM over: %s", this->m_name_2C);
      return;
    }
  }
  dvdReadNRet = DvdReadN(this->m_name_2C, 0, (uint32_t)this->m_dest_addr_1C, 0, 0, this->m_mode_D | 8);
  this->m_id_4C = dvdReadNRet;
  if ( dvdReadNRet < 0 )
  {
    this->m_err_8 = 2;
LABEL_28:
    if ( (this->m_be_flag_C & 2) != 0 )
    {
      Mem_free_h(this->m_malloc_addr_18, this->m_malloc_heap_F);
      this->m_be_flag_C &= ~2u;
    }
    cLog::err_nullsubver(0, 0, "cDataUnit::setLoadToAram command error");
    return;
  }
  flag = this->m_mode_D == 1;
  this->m_command_4 = CMND_NONE;
  this->m_condition_0 = COND_ARAM_LOAD;
  if ( flag )
    cDataUnit::checkLoadToAram(this);
}

//======================================================================
// cDataUnit::checkCommand
// FO: 0x001A6240 | RVA: 0x001A6E40 | VA: 0x005A6E40 | address: VERIFIED
// 1.1.0 FO: 0x001A6330 | RVA: 0x001A6F30 | VA: 0x005A6F30 | code: same
// called by: cDataCtrl::getNewUnit, cDataUnit::setCommand, cDataUnit::setLoadToAram
// call: __thiscall
//======================================================================
void cDataUnit::checkCommand(cDataUnit *this)
{
  switch ( this->m_command_4 )
  {
    case CMND_MRAM_LOAD:
      cDataUnit::setLoadToMram(this);
      break;
    case CMND_ARAM_LOAD:
      cDataUnit::setLoadToAram(this);
      break;
    case CMND_CLEAR_DATA:
      cDataUnit::setClear(this);
      break;
    case CMND_DEL_DATA:
      cDataUnit::setClear(this);
      this->m_be_flag_C &= ~1u;
      this->m_size_24 = 0;
      break;
    default:
      return;
  }
}

//======================================================================
// cDataCtrl::initDataUnit
// FO: 0x001A62A0 | RVA: 0x001A6EA0 | VA: 0x005A6EA0 | address: VERIFIED
// 1.1.0 FO: 0x001A6390 | RVA: 0x001A6F90 | VA: 0x005A6F90 | code: same
// called by: cDataUnit::waitUseOk, gameDoordemo, gameRoomInit, systemSoftReset
// call: __thiscall
//======================================================================
void cDataCtrl::initDataUnit(cDataCtrl *this)
{
  uint8_t *p_m_be_flag;
  uint32_t *v2;
  bool flag;
  int v4;

  this->m_aram_free_A00 = (uint32_t)ARAM_FREE_BASE;
  *(uint16_t *)&this->m_aram_sort_flag_A04 = 0x101;
  p_m_be_flag = &this->m_DataUnit_0[0].m_be_flag_C;
  v4 = 0x20;
  do
  {
    v2 = p_m_be_flag + 0xFFFFFFF4;
    bzero(p_m_be_flag + 0xFFFFFFF4, 0x50u);
    *p_m_be_flag &= ~1u;
    *((uint32_t *)p_m_be_flag + 0xFFFFFFFE) = 0;
    p_m_be_flag[1] = 0;
    *((uint32_t *)p_m_be_flag + 2) = 0;
    *((uint32_t *)p_m_be_flag + 0xFFFFFFFF) = 0;
    *((uint32_t *)p_m_be_flag + 5) = 0;
    p_m_be_flag += 0x50;
    flag = v4-- == 1;
    *v2 = 0;
  }
  while ( !flag );
}

//======================================================================
// cDataCtrl::setData
// FO: 0x001A6310 | RVA: 0x001A6F10 | VA: 0x005A6F10 | address: VERIFIED
// 1.1.0 FO: 0x001A6400 | RVA: 0x001A7000 | VA: 0x005A7000 | code: same
// called by: EventMgr::EvtReadSub, EventMgr::EvtReadSubEx, R100Init, R101Init, R102Init, R106Init, R10bInit, R10b_chkWater (+47 more)
// call: __thiscall
//======================================================================
cDataUnit *cDataCtrl::setData(cDataCtrl *this, char *name)
{
  char *name2;
  cDataUnit *NewUnit;
  cDataUnit *dataUnit;

  name2 = name;
  if ( cDvd::FileExistCheck(&Dvd, name, (uint32_t *)&name) >= 0 )
  {
    NewUnit = cDataCtrl::getNewUnit(this);
    dataUnit = NewUnit;
    if ( NewUnit )
    {
      NewUnit->m_size_24 = (uint32_t)name;
      cDataUnit::setName(NewUnit, name2);
    }
    return dataUnit;
  }
  else
  {
    cLog::err_nullsubver(0, 0, "cDataCtrl::setData(\"%s\") not found", name2);
    return 0;
  }
}

//======================================================================
// cDataCtrl::setData_0
// FO: 0x001A6380 | RVA: 0x001A6F80 | VA: 0x005A6F80 | address: VERIFIED
// 1.1.0 FO: 0x001A6470 | RVA: 0x001A7070 | VA: 0x005A7070 | code: same
// GameCube name: cDataCtrl::setData
// called by: nobody found
// call: __thiscall
//======================================================================
cDataUnit *cDataCtrl::setData_0(cDataCtrl *this, void *addr, uint32_t size)
{
  cDataUnit *result;

  result = cDataCtrl::getNewUnit(this);
  if ( result )
  {
    result->m_condition_0 = COND_MRAM_OK;
    result->m_size_24 = size;
    result->m_name_2C[0] = 0;
    result->m_addr_10 = addr;
  }
  return result;
}

//======================================================================
// cDataCtrl::checkAramSort
// FO: 0x001A63B0 | RVA: 0x001A6FB0 | VA: 0x005A6FB0 | address: VERIFIED
// 1.1.0 FO: 0x001A64A0 | RVA: 0x001A70A0 | VA: 0x005A70A0 | code: same
// called by: cDataCtrl::check
// call: __thiscall
//======================================================================
bool cDataCtrl::checkAramSort(cDataCtrl *this)
{
  cDataCtrl *dataCtrl;
  bool flag;
  uint8_t v4;
  int v5;
  cDataCtrl *dataCtrl2;
  int v7;
  cDataUnit **v8;
  cDataUnit *dataUnit;
  char *v10;
  int v11;
  cDataUnit *dataUnit2;
  cDataUnit *v13[32];
  cDataCtrl *dataCtrl3;
  int v15;

  dataCtrl = this;
  flag = !this->m_aram_sort_flag_A04;
  dataCtrl3 = this;
  if ( flag )
    return 0;
  v4 = 0;
  v5 = 0;
  dataCtrl2 = this;
  do
  {
    if ( (dataCtrl2->m_DataUnit_0[0].m_be_flag_C & 1) != 0 )
    {
      if ( dataCtrl2->m_DataUnit_0[0].m_command_4 == CMND_NONE )
      {
        switch ( dataCtrl2->m_DataUnit_0[0].m_condition_0 )
        {
          case COND_ARAM_LOAD:
          case COND_ARAM_TO_MRAM:
          case COND_MRAM_TO_ARAM:
          case COND_ARAM_TO_ARAM:
            return 0;
          case COND_ARAM_OK:
            v13[v4++] = (cDataUnit *)dataCtrl2;
            goto LABEL_8;
          default:
            goto LABEL_8;
        }
      }
      return 0;
    }
LABEL_8:
    ++v5;
    dataCtrl2 = (cDataCtrl *)((char *)dataCtrl2 + 0x50);
  }
  while ( v5 < 0x20 );
  if ( !v4 )
    return 0;
  v7 = 0;
  v15 = 0;
  if ( v4 - 1 > 0 )
  {
    v8 = v13;
    do
    {
      if ( v7 < v4 )
      {
        do
        {
          dataUnit = v13[v7];
          if ( (*v8)->m_addr_10 > dataUnit->m_addr_10 )
          {
            v13[v7] = *v8;
            *v8 = dataUnit;
          }
          ++v7;
        }
        while ( v7 < v4 );
        v7 = v15;
      }
      ++v7;
      ++v8;
      v15 = v7;
    }
    while ( v7 < v4 - 1 );
    dataCtrl = dataCtrl3;
  }
  v10 = (char *)ARAM_FREE_BASE;
  v11 = 0;
  while ( 1 )
  {
    dataUnit2 = v13[v11];
    if ( v10 < dataUnit2->m_addr_10 )
      break;
    v10 += dataUnit2->m_size_24;
    if ( ++v11 >= v4 )
    {
      dataCtrl->m_aram_free_A00 = (uint32_t)v10;
      return 0;
    }
  }
  dataUnit2->m_command_4 = CMND_ARAM_LOAD;
  dataUnit2->m_mode_D = 0;
  dataUnit2->m_arg_addr_14 = v10;
  if ( !DC.m_nblock_read_stop_A06 )
    cDataUnit::setLoadToAram(dataUnit2);
  cDataUnit::setLoadToAram(dataUnit2);
  return 1;
}
// 1A7160: conditional instruction was optimized away because ecx.4 is in (1..FF)

//======================================================================
// cDataCtrl::check
// FO: 0x001A6530 | RVA: 0x001A7130 | VA: 0x005A7130 | address: VERIFIED
// 1.1.0 FO: 0x001A6620 | RVA: 0x001A7220 | VA: 0x005A7220 | code: same
// called by: WinMain
// call: __thiscall
//======================================================================
void cDataCtrl::check(cDataCtrl *this)
{
  cDataCtrl *dataCtrl;
  int v2;
  int v3;

  dataCtrl = this;
  if ( this->m_data_ctrl_flag_A05 && !this->m_nblock_read_stop_A06 )
  {
    while ( cDataCtrl::checkAramSort(dataCtrl) )
      ;
    v2 = 0x20;
    do
    {
      if ( (dataCtrl->m_DataUnit_0[0].m_be_flag_C & 1) != 0 )
      {
        v3 = dataCtrl->m_DataUnit_0[0].m_command_4 - 1;
        dataCtrl->m_DataUnit_0[0].m_err_8 = 0;
        switch ( v3 )
        {
          case 0:
            cDataUnit::setLoadToMram(dataCtrl->m_DataUnit_0);
            break;
          case 1:
            cDataUnit::setLoadToAram(dataCtrl->m_DataUnit_0);
            break;
          case 2:
            cDataUnit::setClear(dataCtrl->m_DataUnit_0);
            break;
          case 3:
            cDataUnit::setClear(dataCtrl->m_DataUnit_0);
            dataCtrl->m_DataUnit_0[0].m_be_flag_C &= ~1u;
            dataCtrl->m_DataUnit_0[0].m_size_24 = 0;
            break;
          default:
            break;
        }
        switch ( dataCtrl->m_DataUnit_0[0].m_condition_0 )
        {
          case COND_MRAM_LOAD:
            cDataUnit::checkLoadToMram(dataCtrl->m_DataUnit_0);
            break;
          case COND_ARAM_LOAD:
            cDataUnit::checkLoadToAram(dataCtrl->m_DataUnit_0);
            break;
          case COND_ARAM_TO_MRAM:
            cDataUnit::checkAramToMram(dataCtrl->m_DataUnit_0);
            break;
          case COND_MRAM_TO_ARAM:
            cDataUnit::checkMramToAram(dataCtrl->m_DataUnit_0);
            break;
          case COND_ARAM_TO_ARAM:
            cDataUnit::checkAramToAram(dataCtrl->m_DataUnit_0);
            break;
          default:
            break;
        }
      }
      dataCtrl = (cDataCtrl *)((char *)dataCtrl + 0x50);
      --v2;
    }
    while ( v2 );
  }
}

//======================================================================
// cDataUnit::waitUseOk
// FO: 0x001A6660 | RVA: 0x001A7260 | VA: 0x005A7260 | address: VERIFIED
// 1.1.0 FO: 0x001A6750 | RVA: 0x001A7350 | VA: 0x005A7350 | code: same
// called by: EventMgr::EvtReadSub, EventMgr::EvtReadSubEx, r100_readEvent, r102_execEvent00, r122_readEvent_mb, r123_readEvent_mb, r124_readEvent_mb, r125_readEvent_mb
// call: __thiscall
//======================================================================
bool cDataUnit::waitUseOk(cDataUnit *this)
{
  DATA_CONDITION condition;

  if ( this->m_condition_0 == COND_NO_DATA && this->m_command_4 == CMND_NONE )
  {
    this->m_err_8 = 5;
    return 0;
  }
  while ( 1 )
  {
    condition = this->m_condition_0;
    if ( this->m_condition_0 || this->m_command_4 )
      break;
    this->m_err_8 = 5;
LABEL_8:
    this->m_wait_E = 1;
    switch ( condition )
    {
      case COND_MRAM_LOAD:
        cDataUnit::checkLoadToMram(this);
        break;
      case COND_ARAM_LOAD:
        cDataUnit::checkLoadToAram(this);
        break;
      case COND_ARAM_TO_MRAM:
        cDataUnit::checkAramToMram(this);
        break;
      case COND_MRAM_TO_ARAM:
        cDataUnit::checkMramToAram(this);
        break;
      case COND_ARAM_TO_ARAM:
        cDataUnit::checkAramToAram(this);
        break;
      default:
        break;
    }
    if ( this->m_condition_0 == COND_ARAM_OK )
    {
      switch ( this->m_command_4 )
      {
        case CMND_MRAM_LOAD:
          cDataUnit::setLoadToMram(this);
          break;
        case CMND_ARAM_LOAD:
          cDataUnit::setLoadToAram(this);
          break;
        case CMND_CLEAR_DATA:
          cDataUnit::setClear(this);
          break;
        case CMND_DEL_DATA:
          cDataUnit::setClear(this);
          this->m_be_flag_C &= ~1u;
          this->m_size_24 = 0;
          break;
        default:
          break;
      }
    }
    if ( this->m_err_8 )
      return 0;
  }
  if ( condition != COND_MRAM_OK )
    goto LABEL_8;
  return 1;
}

//======================================================================
// JoyButtonOnCheck_mb
// FO: 0x001A67B0 | RVA: 0x001A73B0 | VA: 0x005A73B0 | address: VERIFIED
// 1.1.0 FO: 0x001A68A0 | RVA: 0x001A74A0 | VA: 0x005A74A0 | code: same
// called by: Message::code08, MessageDisplay::move, WinMain, pzlPlayer::movePiece, r22c_checkShootingScore, r333_gameResult, titleMain
//======================================================================
bool JoyButtonOnCheck_mb(int joyIdx, JOY_BTN btn)
{
  return (uint32_t)(joyIdx - 1) <= 2 && (btn & *(uint32_t *)&Global.glunk_8484[0x270 * joyIdx + 0x1CC]) != 0;
}

