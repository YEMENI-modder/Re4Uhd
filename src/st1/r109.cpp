// st1/r109.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 3 | FO 0x004D1AE0 .. 0x006FFF30

#include "bio4.h"

// ---- Globals used only by this file ----
Vec stru_827CF8 = { 112971.0, 2262.0, 16941.0 }; // idb | EXE VA 0x00C24490 (1.1.0: 0x00C27CF8) VERIFIED
Vec stru_827D04 = { 117073.0, 2262.0, 17411.0 }; // idb | EXE VA 0x00C2449C (1.1.0: 0x00C27D04) VERIFIED
Vec stru_827D10 = { 121549.0, 2262.0, 15823.0 }; // idb | EXE VA 0x00C244A8 (1.1.0: 0x00C27D10) VERIFIED
float flt_827D20 = 1.5707964; // weak | EXE VA 0x00C244B8 (1.1.0: 0x00C27D20) VERIFIED
Vec stru_827D38 = { 0.0, -4.0020399, 0.0 }; // idb | EXE VA 0x00C244D0 (1.1.0: 0x00C27D38) VERIFIED
Vec stru_827D44 = { 0.0, -3.1642821, 0.0 }; // idb | EXE VA 0x00C244DC (1.1.0: 0x00C27D44) VERIFIED
Vec stru_827D50 = { 0.0, -3.1642821, 0.0 }; // idb | EXE VA 0x00C244E8 (1.1.0: 0x00C27D50) VERIFIED
R109_WORK_mb *g_R109_work; // EXE VA 0x00C79910 (1.1.0: 0x00C7D190) LIKELY
float flt_87D194; // weak | EXE VA 0x00C79914 (1.1.0: 0x00C7D194) VERIFIED

//======================================================================
// koya_init
// FO: 0x004D1AE0 | RVA: 0x004D26E0 | VA: 0x008D26E0 | address: VERIFIED
// 1.1.0 FO: 0x004D2D50 | RVA: 0x004D3950 | VA: 0x008D3950 | code: same
// called by: R109Init
//======================================================================
cObjScr *koya_init()
{
  cObjScr *ObjPtr; // eax
  cObjScr *v1; // eax
  cObjScr *v2; // eax
  cObjScr *v3; // eax
  cObjScr *v4; // eax
  cObjScr *v5; // eax
  cObjScr *v6; // eax
  cObjScr *v7; // eax
  cObjScr *v8; // eax
  cObjScr *v9; // eax
  cObjScr *v10; // eax
  cObjScr *v11; // eax
  cObjScr *v12; // eax
  cObjScr *v13; // eax
  cObjScr *result; // eax

  ObjPtr = SmdGetObjPtr(1);
  ObjPtr->be_flag_4 |= 2u;
  v1 = SmdGetObjPtr(4);
  v1->be_flag_4 |= 2u;
  v2 = SmdGetObjPtr(5);
  v2->be_flag_4 |= 2u;
  v3 = SmdGetObjPtr(0x27);
  v3->be_flag_4 &= ~2u;
  v4 = SmdGetObjPtr(0x26);
  v4->be_flag_4 &= ~2u;
  v5 = SmdGetObjPtr(2);
  v5->be_flag_4 |= 2u;
  v6 = SmdGetObjPtr(6);
  v6->be_flag_4 |= 2u;
  v7 = SmdGetObjPtr(7);
  v7->be_flag_4 |= 2u;
  v8 = SmdGetObjPtr(0x29);
  v8->be_flag_4 &= ~2u;
  v9 = SmdGetObjPtr(0x28);
  v9->be_flag_4 &= ~2u;
  v10 = SmdGetObjPtr(3);
  v10->be_flag_4 |= 2u;
  v11 = SmdGetObjPtr(8);
  v11->be_flag_4 |= 2u;
  v12 = SmdGetObjPtr(9);
  v12->be_flag_4 |= 2u;
  v13 = SmdGetObjPtr(0x2B);
  v13->be_flag_4 &= ~2u;
  result = SmdGetObjPtr(0x2A);
  result->be_flag_4 &= ~2u;
  return result;
}

//======================================================================
// R109Init
// FO: 0x004D1BC0 | RVA: 0x004D27C0 | VA: 0x008D27C0 | address: VERIFIED
// 1.1.0 FO: 0x004D2E30 | RVA: 0x004D3A30 | VA: 0x008D3A30 | code: same
// address taken by: prologSt1
//======================================================================
void __cdecl R109Init()
{
  cObjScr *ObjPtr; // eax
  cObjScr *v1; // eax
  cEm *ppEm; // [esp+0h] [ebp-14h] BYREF
  Vec newAng; // [esp+4h] [ebp-10h] BYREF

  g_R109_work = (R109_WORK_mb *)mem_calloc(0x18u, 0, 0, 1, 0xDu);
  ObjPtr = SmdGetObjPtr(0x21);
  if ( ObjPtr )
  {
    newAng.x = -0.21598449;
    newAng.y = -1.4628041;
    newAng.z = -2.1205752;
    cModel::setAng(ObjPtr, &newAng);
  }
  v1 = SmdGetObjPtr(0x22);
  if ( v1 )
  {
    newAng.x = -1.2592191;
    newAng.y = 1.5707964;
    newAng.z = 1.2592191;
    cModel::setAng(v1, &newAng);
  }
  g_R109_work->satPtr_0[0] = cSatMgr::create(
                               &SatMgr,
                               (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[0x1F]),
                               0,
                               &stru_827CF8,
                               &stru_827D50,
                               0);
  g_R109_work->satPtr_0[1] = cSatMgr::create(
                               &SatMgr,
                               (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[0x1F]),
                               0,
                               &stru_827D04,
                               &stru_827D44,
                               0);
  g_R109_work->satPtr_0[2] = cSatMgr::create(
                               &SatMgr,
                               (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[0x1F]),
                               0,
                               &stru_827D10,
                               &stru_827D38,
                               0);
  g_R109_work->satPtr_0[3] = cSatMgr::create(
                               &EatMgr,
                               (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[0x20]),
                               0,
                               &stru_827CF8,
                               &stru_827D50,
                               0);
  g_R109_work->satPtr_0[4] = cSatMgr::create(
                               &EatMgr,
                               (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[0x20]),
                               0,
                               &stru_827D04,
                               &stru_827D44,
                               0);
  g_R109_work->satPtr_0[5] = cSatMgr::create(
                               &EatMgr,
                               (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[0x20]),
                               0,
                               &stru_827D10,
                               &stru_827D38,
                               0);
  if ( getRoomEtcTorch(0, (cEmTorch **)&ppEm, 1) )
    cEmTorch::setDelete((cEmTorch *)ppEm);
  if ( getRoomEtcTorch(1u, (cEmTorch **)&ppEm, 1) )
    cEmTorch::setDelete((cEmTorch *)ppEm);
  if ( getRoomEtcTorch(2u, (cEmTorch **)&ppEm, 1) )
    cEmTorch::setDelete((cEmTorch *)ppEm);
  koya_init();
  SmdSetTrans(0x2C, 0);
}

//======================================================================
// dynInit_flt_87D194_plusPi_700B30
// FO: 0x006FFF30 | RVA: 0x00700B30 | VA: 0x00B00B30 | address: VERIFIED
// 1.1.0 FO: 0x00701280 | RVA: 0x00701E80 | VA: 0x00B01E80 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_87D194_plusPi_700B30()
{
  flt_87D194 = flt_827D20 + 3.141592741012573;
}
// 827D20: using guessed type float flt_827D20;
// 87D194: using guessed type float flt_87D194;

