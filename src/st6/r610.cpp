// st6/r610.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 2 | FO 0x0039A970 .. 0x006FE5C0

#include "bio4.h"

// ---- Globals used only by this file ----
float flt_81E214 = 1.5707964; // weak | EXE VA 0x00C1A9AC (1.1.0: 0x00C1E214) VERIFIED
float flt_87BC38; // weak | EXE VA 0x00C783B8 (1.1.0: 0x00C7BC38) VERIFIED

//======================================================================
// R610Init
// FO: 0x0039A970 | RVA: 0x0039B570 | VA: 0x0079B570 | address: VERIFIED
// 1.1.0 FO: 0x0039BA90 | RVA: 0x0039C690 | VA: 0x0079C690 | code: same
// address taken by: prologSt6
//======================================================================
void R610Init()
{
  R610_WORK_mb *R610_workPtr;
  cObjScr *R610_obj1;
  cObjScr *ObjPtr;
  R610_WORK_mb *r610Work;
  cSat *Sat;
  cSat *Sat2;
  cSat *Eat;
  uint32_t v7;
  Vec newAng;
  Vec newPos;
  Vec pAng;
  Vec pPos;

  R610_workPtr = (R610_WORK_mb *)mem_calloc(0x18u, 0, 0, 1, 0xDu);
  pPos.x = 0.0;
  pPos.y = 0.0;
  pPos.z = 0.0;
  g_R610_work = R610_workPtr;
  pAng.x = 0.0;
  pAng.y = 0.0;
  pAng.z = 0.0;
  R610_workPtr->field_0 = 0;
  R610_workPtr->field_C = 0;
  R610_workPtr->Sat_4 = 0;
  R610_workPtr->Eat_10 = 0;
  R610_workPtr->Sat_8 = 0;
  R610_workPtr->field_14 = 0;
  g_R610_work->Sat_4 = cSatMgr::create(
                         &SatMgr,
                         (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[5]),
                         0,
                         &pPos,
                         &pAng,
                         1u);
  g_R610_work->Sat_8 = cSatMgr::create(
                         &SatMgr,
                         (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[5]),
                         0,
                         &pPos,
                         &pAng,
                         3u);
  g_R610_work->Eat_10 = cSatMgr::create(
                          &EatMgr,
                          (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[0x12]),
                          0,
                          &pPos,
                          &pAng,
                          1u);
  R610_obj1 = SmdGetObjPtr(0x18);
  ObjPtr = SmdGetObjPtr(0x19);
  if ( R610_obj1 )
  {
    newPos.x = R610_obj1->pos_94.x;
    newPos.y = 3500.0;
    newPos.z = R610_obj1->pos_94.z;
    cModel::setPos(R610_obj1, &newPos);
  }
  if ( ObjPtr )
  {
    newAng.x = ObjPtr->ang_A0.x;
    newAng.y = ObjPtr->ang_A0.y;
    newAng.z = 1.5707964;
    cModel::setAng(ObjPtr, &newAng);
  }
  r610Work = g_R610_work;
  Sat = g_R610_work->Sat_4;
  if ( Sat )
    Sat->m_Flag_2A |= 4u;
  Sat2 = r610Work->Sat_8;
  if ( Sat2 )
    Sat2->m_Flag_2A |= 4u;
  Eat = r610Work->Eat_10;
  if ( Eat )
    Eat->m_Flag_2A |= 4u;
  v7 = r610Work->field_14;
  if ( v7 )
    *(uint8_t *)(v7 + 0x2A) |= 4u;
}

//======================================================================
// dynInit_flt_87BC38_plusPi_6FF1C0
// FO: 0x006FE5C0 | RVA: 0x006FF1C0 | VA: 0x00AFF1C0 | address: VERIFIED
// 1.1.0 FO: 0x006FF910 | RVA: 0x00700510 | VA: 0x00B00510 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_87BC38_plusPi_6FF1C0()
{
  flt_87BC38 = flt_81E214 + 3.141592741012573;
}

