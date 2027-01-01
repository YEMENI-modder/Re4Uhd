// st4/r40c.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 5 | FO 0x003E1240 .. 0x006FEDA0

#include "bio4.h"

// ---- Globals used only by this file ----
float flt_81F36C = 1.5707964; // weak | EXE VA 0x00C1BB04 (1.1.0: 0x00C1F36C) VERIFIED
int g_R40c_work; // weak | EXE VA 0x00C7884C (1.1.0: 0x00C7C0CC) VERIFIED
float flt_87C0D0; // weak | EXE VA 0x00C78850 (1.1.0: 0x00C7C0D0) VERIFIED

//======================================================================
// R40cOpenBoxMain
// FO: 0x003E1240 | RVA: 0x003E1E40 | VA: 0x007E1E40 | address: VERIFIED
// 1.1.0 FO: 0x003E23E0 | RVA: 0x003E2FE0 | VA: 0x007E2FE0 | code: same
// called by: r40c_OpenBoxTreasure
// call: void __usercall R40cOpenBoxMain( int a1@<esi>, OpenBoxType type, bool a3, int16_t arg8, int a5, int itemAtNo0, uint16_t call_no)
//======================================================================
void R40cOpenBoxMain(
        int a1,
        OpenBoxType type,
        bool openedFlag,
        int16_t arg8,
        int a5,
        int itemAtNo0,
        uint16_t call_no)
{
  cObjScr *ObjPtr;
  cObjScr *scrObj;
  OpenBoxType type2;
  cSceObj v10;
  Vec a_b;
  Vec vec2;

  ObjPtr = 0;
  scrObj = 0;
  if ( a1 != 0xFFFFFFFF )
    ObjPtr = SmdGetObjPtr(a1);
  if ( a5 != 0xFFFFFFFF )
    scrObj = SmdGetObjPtr(a5);
  if ( ObjPtr )
    ObjPtr->be_flag_4 |= 0x20u;
  if ( scrObj )
    scrObj->be_flag_4 |= 0x20u;
  type2 = type;
  if ( type >= OpenBoxHandleL && type <= OpenBoxHandleR && ObjPtr && scrObj )
  {
    vec2.x = 0.0;
    vec2.y = 0.0;
    vec2.z = 0.0;
    PSVECSubtract(&scrObj->pos_94, &ObjPtr->pos_94, &a_b);
    cModel::setParent(scrObj, ObjPtr, &a_b, &vec2);
    type2 = type;
  }
  if ( openedFlag )
  {
    OpenBoxMain(type2, openedFlag, arg8, a1, a5, itemAtNo0);
  }
  else
  {
    if ( call_no != 0xFFFF )
    {
      SndCall(6u, call_no, 0, 0, 0, 0);
      type2 = type;
    }
    if ( type2 >= OpenBoxHandleL && type2 <= OpenBoxHandleR && ObjPtr && scrObj )
    {
      cSceObj::cSceObj(&v10);
      vec2.x = 0.0;
      vec2.y = 0.0;
      vec2.z = -3.1415927;
      cSceObj::initMove1_ang(&v10, scrObj, 0x28, &vec2, 20.0, 20.0, 4);
      while ( cSceObj::move(&v10) == 1 )
        SceSleep(1u);
      SceSleep(0xFu);
      type2 = type;
    }
    OpenBoxMain(type2, 0, arg8, a1, a5, itemAtNo0);
  }
}

//======================================================================
// r40c_OpenedBoxTreasure
// FO: 0x003E1450 | RVA: 0x003E2050 | VA: 0x007E2050 | address: VERIFIED
// 1.1.0 FO: 0x003E25F0 | RVA: 0x003E31F0 | VA: 0x007E31F0 | code: same
// address taken by: R40cInit
//======================================================================
void r40c_OpenedBoxTreasure(int a1)
{
  cObjScr *ObjPtr;
  cObjScr *scrObj;
  Vec a_b;
  Vec ang0;

  if ( a1 == 0x80 )
  {
    ObjPtr = SmdGetObjPtr(0x15);
    scrObj = SmdGetObjPtr(0x14);
    if ( ObjPtr )
      ObjPtr->be_flag_4 |= 0x20u;
    if ( scrObj )
      scrObj->be_flag_4 |= 0x20u;
    if ( ObjPtr )
    {
      if ( scrObj )
      {
        ang0.x = 0.0;
        ang0.y = 0.0;
        ang0.z = 0.0;
        PSVECSubtract(&scrObj->pos_94, &ObjPtr->pos_94, &a_b);
        cModel::setParent(scrObj, ObjPtr, &a_b, &ang0);
      }
    }
    OpenBoxMain(OpenBoxHandleL, 1, 0xA, 0x15, 0x14, 0xFFFFFFFF);
  }
}

//======================================================================
// r40c_OpenBoxTreasure
// FO: 0x003E1520 | RVA: 0x003E2120 | VA: 0x007E2120 | address: VERIFIED
// 1.1.0 FO: 0x003E26C0 | RVA: 0x003E32C0 | VA: 0x007E32C0 | code: same
// address taken by: R40cInit
//======================================================================
void r40c_OpenBoxTreasure(int a1)
{
  if ( a1 == 0x80 )
    R40cOpenBoxMain(0x15, OpenBoxHandleL, 0, 0xA, 0x14, 0xFFFFFFFF, 9u);
}

//======================================================================
// R40cInit
// FO: 0x003E1560 | RVA: 0x003E2160 | VA: 0x007E2160 | address: VERIFIED
// 1.1.0 FO: 0x003E2700 | RVA: 0x003E3300 | VA: 0x007E3300 | code: same
// address taken by: prologSt4
//======================================================================
void R40cInit()
{
  g_R40c_work = (int)mem_calloc(1u, 0, 0, 1, 0xDu);
  SceSetItemEvent(1, 0x80, 1u, 3, r40c_OpenBoxTreasure, r40c_OpenedBoxTreasure, (void *)0x80, 1);
}

//======================================================================
// dynInit_flt_87C0D0_plusPi_6FF9A0
// FO: 0x006FEDA0 | RVA: 0x006FF9A0 | VA: 0x00AFF9A0 | address: VERIFIED
// 1.1.0 FO: 0x007000F0 | RVA: 0x00700CF0 | VA: 0x00B00CF0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_87C0D0_plusPi_6FF9A0()
{
  flt_87C0D0 = flt_81F36C + 3.141592741012573;
}

