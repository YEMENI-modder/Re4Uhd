// game/emdata.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 6 | FO 0x001C33F0 .. 0x006FC110

#include "bio4.h"

// ---- Globals used only by this file ----
float flt_8014F8 = 1.5707964; // weak | EXE VA 0x00C004F8 (1.1.0: 0x00C014F8) VERIFIED
float flt_8570D4; // weak | EXE VA 0x00C53854 (1.1.0: 0x00C570D4) VERIFIED

//======================================================================
// GetEmEffId
// FO: 0x001C33F0 | RVA: 0x001C3FF0 | VA: 0x005C3FF0 | address: VERIFIED
// 1.1.0 FO: 0x001C3520 | RVA: 0x001C4120 | VA: 0x005C4120 | code: same
// called by: EspEmDataSwapPop, EspEmDataSwapPush
//======================================================================
uint32_t __usercall GetEmEffId@<eax>(uint8_t em_id@<al>)
{
  uint32_t result; // eax

  switch ( em_id )
  {
    case 3u:
      result = 4;
      break;
    case 4u:
      result = 7;
      break;
    case 0x11u:
    case 0x12u:
    case 0x13u:
    case 0x14u:
    case 0x15u:
    case 0x16u:
    case 0x17u:
    case 0x18u:
    case 0x19u:
    case 0x1Au:
    case 0x1Bu:
    case 0x1Cu:
    case 0x1Du:
    case 0x1Eu:
    case 0x1Fu:
    case 0x20u:
      result = 0x10;
      break;
    case 0x22u:
      result = 0x1A;
      break;
    case 0x2Bu:
      result = 0x23;
      break;
    case 0x2Cu:
      result = 0x24;
      break;
    case 0x2Du:
      result = 0x25;
      break;
    case 0x2Fu:
      result = 0x27;
      break;
    case 0x30u:
      result = 0x28;
      break;
    case 0x31u:
      result = 0x29;
      break;
    case 0x32u:
      result = 0x2A;
      break;
    case 0x35u:
      result = 0x2C;
      break;
    case 0x36u:
      result = 0x2D;
      break;
    case 0x39u:
      result = 0x2F;
      break;
    case 0x3Fu:
      result = 0x34;
      break;
    default:
      cLog::err_nullsubver(0, 0, "GetEmEffId(): ID[%x] invalid.", em_id);
      result = 0xFFFFFFFF;
      break;
  }
  return result;
}

//======================================================================
// EspEmDataSwapPush
// FO: 0x001C3580 | RVA: 0x001C4180 | VA: 0x005C4180 | address: VERIFIED
// 1.1.0 FO: 0x001C36B0 | RVA: 0x001C42B0 | VA: 0x005C42B0 | code: same
// called by: EventMgr::EvtReadSub, EventMgr::EvtReadSubEx, r100_GakeEvent, r100_readEvent, r10b_readEvent, r122_GakeEvent_mb, r122_readEvent_mb, r123_GakeEvent_mb (+8 more)
//======================================================================
void __cdecl EspEmDataSwapPush(uint8_t em_id)
{
  uint32_t EmEffId; // eax

  EmEffId = GetEmEffId(em_id);
  if ( EmEffId == 0xFFFFFFFF )
    cLog::err_nullsubver(0, 0, "EspEmDataSwapPush(): ID[%x] invalid.", em_id);
  else
    EspDataRelease(EmEffId, 1, 0);
}

//======================================================================
// EspEmDataSwapPop
// FO: 0x001C35D0 | RVA: 0x001C41D0 | VA: 0x005C41D0 | address: VERIFIED
// 1.1.0 FO: 0x001C3700 | RVA: 0x001C4300 | VA: 0x005C4300 | code: same
// called by: EventMgr::EvtFree, r100_GakeEvent, r100_Sce_look, r100_freeEvent, r10b_freeEvent, r122_GakeEvent_mb, r122_freeEvent, r123_GakeEvent_mb (+12 more)
//======================================================================
void __cdecl EspEmDataSwapPop(uint8_t em_id)
{
  uint32_t EmEffId; // esi
  MODULE_DAT *v2; // eax
  uint8_t *DataExt; // eax

  EmEffId = GetEmEffId(em_id);
  if ( EmEffId == 0xFFFFFFFF )
  {
    cLog::err_nullsubver(0, 0, "EspEmDataSwapPop(): ID[%x] invalid.", em_id);
  }
  else
  {
    v2 = SearchEmModule(em_id);
    DataExt = GetDataExt(v2->pData_84, "EFF", 0);
    if ( DataExt )
      EspDataLoad((uint32_t)DataExt, EmEffId, ESP_DATALOAD_MULTI_OK);
    else
      cLog::err_nullsubver(0, 0, "EspEmDataSwapPop(): ID[%x] '.EFF' not found.", em_id);
  }
}

//======================================================================
// Flags_KEY_LOCK_SetBit
// FO: 0x001C3670 | RVA: 0x001C4270 | VA: 0x005C4270 | address: VERIFIED
// 1.1.0 FO: 0x001C37A0 | RVA: 0x001C43A0 | VA: 0x005C43A0 | code: same
// called by: R30dCoopSwitch
//======================================================================
void __cdecl Flags_KEY_LOCK_SetBit(KEY_FLAG kyf_flag_idx)
{
  pG->Flags_KEY_LOCK_0_52EC[kyf_flag_idx >> 5] |= 0x80000000 >> (kyf_flag_idx & 0x1F);
}

//======================================================================
// Flags_KEY_LOCK_CheckBit
// FO: 0x001C36A0 | RVA: 0x001C42A0 | VA: 0x005C42A0 | address: VERIFIED
// 1.1.0 FO: 0x001C37D0 | RVA: 0x001C43D0 | VA: 0x005C43D0 | code: same
// called by: cEmDoor::ckOpen
//======================================================================
uint32_t __cdecl Flags_KEY_LOCK_CheckBit(KEY_FLAG kyf_flag_idx)
{
  return pG->Flags_KEY_LOCK_0_52EC[kyf_flag_idx >> 5] & (0x80000000 >> (kyf_flag_idx & 0x1F));
}

//======================================================================
// dynInit_flt_8570D4_plusPi_6FCD10
// FO: 0x006FC110 | RVA: 0x006FCD10 | VA: 0x00AFCD10 | address: VERIFIED
// 1.1.0 FO: 0x006FD460 | RVA: 0x006FE060 | VA: 0x00AFE060 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_8570D4_plusPi_6FCD10()
{
  flt_8570D4 = flt_8014F8 + 3.141592741012573;
}
// 8014F8: using guessed type float flt_8014F8;
// 8570D4: using guessed type float flt_8570D4;

