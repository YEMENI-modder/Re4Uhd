// wep_uhd/pl03.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 8 | FO 0x004FF490 .. 0x004FF7B0

#include "bio4.h"

// ---- Globals used only by this file ----
void (__cdecl *pl03_R0_move_tbl[2])(cPl03 *a1) = { &pl03_R0_Init, &pl03_R0_Move }; // EXE VA 0x00C2549C (1.1.0: 0x00C28D04) LIKELY

//======================================================================
// cPl03::move
// FO: 0x004FF490 | RVA: 0x00500090 | VA: 0x00900090 | address: VERIFIED
// 1.1.0 FO: 0x00500700 | RVA: 0x00501300 | VA: 0x00901300 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
BOOL cPl03::move(cPl03 *this)
{
  this->flags_408 &= 0xFFFFFFF0;
  pl03RouteCk(this);
  pl03_R0_move_tbl[this->r_no_0_FC](this);
  cModel::partsWorldCalc(this);
  EmAtCheck(this);
  cAtariInfo::move(&this->atari_2B4);
  return cSatMgr::check(&SatMgr, this, 0);
}

//======================================================================
// pl03_R0_Init
// FO: 0x004FF4F0 | RVA: 0x005000F0 | VA: 0x009000F0 | address: VERIFIED
// 1.1.0 FO: 0x00500760 | RVA: 0x00501360 | VA: 0x00901360 | code: same
// called by: nobody found
//======================================================================
void pl03_R0_Init(cPl03 *pEm)
{
  uint32_t *pFile;
  Vec vec2;
  Vec vec3;

  if ( cModel::modelInit(
         pEm,
         (cModelData *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 4)),
         (uint32_t)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 5)) )
  {
    vec2.x = 0.0;
    vec2.y = 0.0;
    vec2.z = 0.0;
    vec3.x = 1000.0;
    vec3.y = 1000.0;
    vec3.z = 0.0;
    pEm->hp_324 = 0x3E8;
    cLightInfo::init2(&pEm->LightInfo_164, 0, 1, &vec2, &vec3, 2u);
    pEm->target_offset0_388.x = 0.0;
    pEm->target_offset0_388.y = 0.0;
    pEm->target_offset0_388.z = 0.0;
    pEm->target_offset1_3F8.x = 0.0;
    pEm->target_offset1_3F8.y = 0.0;
    pEm->target_offset1_3F8.z = 0.0;
    pEm->target_parts0_394 = 0;
    pEm->target_parts1_404 = 0;
    cAtariInfo::init0(&pEm->atari_2B4, 0.0, 0.0, 0.0, 300.0, 250.0, 250.0, 2000.0, 1, 0x2000u, 0xAu);
    YarareInit(pEm, 0.0, 0.0, 0.0, 150.0, 300.0, 1, 1u);
    pEm->flags_408 = 0;
    pFile = pEm->pFile_380;
    *(uint32_t *)&pEm->r_no_0_FC = 1;
    MotionSetCore(
      pEm,
      &pEm->Motion_1D8,
      (uint16_t *)((char *)pFile + pFile[7]),
      0,
      0,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    MotionMove(pEm, 0);
    pl03_R1_move_tbl[pEm->r_no_1_FD](pEm);
  }
  else
  {
    cLog::err_nullsubver(0, 0, "pl03_R0_Init() failed.");
  }
}

//======================================================================
// cPl03::cPl03
// FO: 0x004FF6F0 | RVA: 0x005002F0 | VA: 0x009002F0 | address: VERIFIED
// 1.1.0 FO: 0x00500960 | RVA: 0x00501560 | VA: 0x00901560 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
cPl03 *cPl03::cPl03(cPl03 *this)
{
  cEm::cEm(this);
  this->__vftable = &cPl03::`vftable';
  return this;
}

//======================================================================
// cPl03::cPl03_dtor_0
// FO: 0x004FF710 | RVA: 0x00500310 | VA: 0x00900310 | address: VERIFIED
// 1.1.0 FO: 0x00500980 | RVA: 0x00501580 | VA: 0x00901580 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cPl03::cPl03_dtor_0(cPl03 *this)
{
  this->be_flag_4 &= 0xFFFFF9FE;
  this->__vftable = (cEm_vtbl *)&cUnit::`vftable';
}

//======================================================================
// cPl03::cPl03_dtor
// FO: 0x004FF730 | RVA: 0x00500330 | VA: 0x00900330 | address: VERIFIED
// 1.1.0 FO: 0x005009A0 | RVA: 0x005015A0 | VA: 0x009015A0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
cPl03 *cPl03::cPl03_dtor(cPl03 *this, int a2)
{
  this->be_flag_4 &= 0xFFFFF9FE;
  this->__vftable = (cEm_vtbl *)&cUnit::`vftable';
  return this;
}

//======================================================================
// cPl03::cPl03_0
// FO: 0x004FF750 | RVA: 0x00500350 | VA: 0x00900350 | address: VERIFIED
// 1.1.0 FO: 0x005009C0 | RVA: 0x005015C0 | VA: 0x009015C0 | code: same
// called by: nobody found
// call: __stdcall
//======================================================================
cPl03 *cPl03::cPl03_0(cPl03 *pl03)
{
  if ( !pl03 )
    return 0;
  cEm::cEm(pl03);
  pl03->__vftable = &cPl03::`vftable';
  return pl03;
}

//======================================================================
// Pl03Init
// FO: 0x004FF780 | RVA: 0x00500380 | VA: 0x00900380 | address: VERIFIED
// 1.1.0 FO: 0x005009F0 | RVA: 0x005015F0 | VA: 0x009015F0 | code: same
// address taken by: prologPl03
//======================================================================
cEm *Pl03Init(cPl03 *pl03)
{
  cEm *result;

  if ( pl03 )
  {
    result = cEm::cEm(pl03);
    pl03->__vftable = &cPl03::`vftable';
  }
  return result;
}

//======================================================================
// prologPl03
// FO: 0x004FF7B0 | RVA: 0x005003B0 | VA: 0x009003B0 | address: VERIFIED
// 1.1.0 FO: 0x00500A20 | RVA: 0x00501620 | VA: 0x00901620 | code: same
// called by: nobody found
//======================================================================
void prologPl03()
{
  EmInitFunc = (void (__cdecl *)(cEm *))Pl03Init;
}

