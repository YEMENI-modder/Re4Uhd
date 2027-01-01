// pl06/pl06.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 13 | FO 0x004FE930 .. 0x004FF0B0

#include "bio4.h"

//======================================================================
// prologPl_klauser
// FO: 0x004FE930 | RVA: 0x004FF530 | VA: 0x008FF530 | address: VERIFIED
// 1.1.0 FO: 0x004FFBA0 | RVA: 0x005007A0 | VA: 0x009007A0 | code: same
// called by: nobody found
//======================================================================
void prologPl_klauser()
{
  PlInitFunc = (void (__cdecl *)(cEm *))Pl0aInit;
}

//======================================================================
// cPlHunk::setMotion
// FO: 0x004FE940 | RVA: 0x004FF540 | VA: 0x008FF540 | address: VERIFIED
// 1.1.0 FO: 0x004FFBB0 | RVA: 0x005007B0 | VA: 0x009007B0 | code: same
// called by: cPlHunk::cPlHunk
//======================================================================
void __thiscall cPlHunk::setMotion(cPlHunk *this)
{
  this->m_MotTbl_46C[0x5F] = (uint32_t)pG->pOption_50 + pG->pOption_50[0x32];
  this->m_MotTbl_46C[0x60] = (uint32_t)pG->pOption_50 + pG->pOption_50[0x33];
  this->m_MotTbl_46C[0x61] = (uint32_t)pG->pOption_50 + pG->pOption_50[0x34];
  this->m_MotTbl_46C[0x62] = (uint32_t)pG->pOption_50 + pG->pOption_50[0x35];
  this->m_MotTbl_46C[0x63] = (uint32_t)pG->pOption_50 + pG->pOption_50[0x36];
  this->m_MotTbl_46C[0x64] = (uint32_t)pG->pOption_50 + pG->pOption_50[0x37];
  this->m_MotTbl_46C[0x65] = (uint32_t)pG->pOption_50 + pG->pOption_50[0x38];
  this->m_MotTbl_46C[0x66] = (uint32_t)pG->pOption_50 + pG->pOption_50[0x39];
  this->m_MotTbl_46C[0x6B] = (uint32_t)pG->pOption_50 + pG->pOption_50[0x3A];
  this->m_MotTbl_46C[0x6C] = (uint32_t)pG->pOption_50 + pG->pOption_50[0x3B];
  this->m_MotTbl_46C[0x67] = (uint32_t)pG->pOption_50 + pG->pOption_50[0x3C];
  this->m_MotTbl_46C[0x68] = (uint32_t)pG->pOption_50 + pG->pOption_50[0x3D];
  this->m_MotTbl_46C[0x69] = (uint32_t)pG->pOption_50 + pG->pOption_50[0x3E];
  this->m_MotTbl_46C[0x6A] = (uint32_t)pG->pOption_50 + pG->pOption_50[0x3F];
}

//======================================================================
// cPlHunk::setModel
// FO: 0x004FEB50 | RVA: 0x004FF750 | VA: 0x008FF750 | address: VERIFIED
// 1.1.0 FO: 0x004FFDC0 | RVA: 0x005009C0 | VA: 0x009009C0 | code: same
// called by: cPlHunk::cPlHunk
//======================================================================
void __thiscall cPlHunk::setModel(cPlHunk *this)
{
  cModelInfo *v2; // eax
  cModelInfo *v3; // edi
  cModelInfo *v4; // eax
  cModelInfo *v5; // edi
  cModelInfo *v6; // eax
  cModelInfo *v7; // edi
  void (__thiscall *setFace)(cPlayer *__hidden, FACE_TYPE); // eax

  if ( !cModel::modelInit(
          this,
          (cModelData *)((char *)pG->pOption_50 + pG->pOption_50[4]),
          (uint32_t)pG->pOption_50 + pG->pOption_50[5]) )
    cLog::err_nullsubver(0, 0, "cSubLuis::init() failed.");
  v2 = cModInfoMgr::create(
         &ModInfoMgr,
         (cModelData *)((char *)pG->pOption_50 + pG->pOption_50[6]),
         (uint32_t)pG->pOption_50 + pG->pOption_50[7]);
  v3 = v2;
  if ( v2 )
  {
    cModel::addModel(this, v2);
    this->Body_7E4->m_pHead_24 = v3;
  }
  v4 = cModInfoMgr::create(
         &ModInfoMgr,
         (cModelData *)((char *)pG->pOption_50 + pG->pOption_50[0x12]),
         (uint32_t)pG->pOption_50 + pG->pOption_50[0x11]);
  v5 = v4;
  if ( v4 )
  {
    cModel::addModel(this, v4);
    this->Body_7E4->m_pHandR_1C = v5;
  }
  v6 = cModInfoMgr::create(
         &ModInfoMgr,
         (cModelData *)((char *)pG->pOption_50 + pG->pOption_50[0x14]),
         (uint32_t)pG->pOption_50 + pG->pOption_50[0x11]);
  v7 = v6;
  if ( v6 )
  {
    cModel::addModel(this, v6);
    this->Body_7E4->m_pHandL_20 = v7;
  }
  setFace = this->setFace;
  this->TevScaleGroup_12D = 1;
  setFace(this, FACE_NORMAL);
  this->setRightHand(this, 0);
  this->setLeftHand(this, 1u);
}

//======================================================================
// cPlHunk::setRightHand
// FO: 0x004FECA0 | RVA: 0x004FF8A0 | VA: 0x008FF8A0 | address: VERIFIED
// 1.1.0 FO: 0x004FFF10 | RVA: 0x00500B10 | VA: 0x00900B10 | code: same
// called by: nobody found
//======================================================================
void __thiscall cPlHunk::setRightHand(cPlHunk *this, char *a2)
{
  char *m_ModelWepR_C; // edi
  cModelInfo *v4; // eax
  cModelInfo *v5; // ebx

  if ( this->Body_7E4->m_pHandR_1C )
  {
    cModel::deleteModelInfo(this, this->Body_7E4->m_pHandR_1C);
    this->Body_7E4->m_pHandR_1C = 0;
    this->Body_7E4->m_ModelHandR_0 = 0;
  }
  m_ModelWepR_C = a2;
  if ( a2 )
  {
    if ( a2 == (char *)1 )
      m_ModelWepR_C = (char *)this->Body_7E4->m_ModelWepR_C;
  }
  else
  {
    m_ModelWepR_C = (char *)pG->pOption_50 + pG->pOption_50[0x12];
  }
  v4 = cModInfoMgr::create(&ModInfoMgr, (cModelData *)m_ModelWepR_C, (uint32_t)pG->pOption_50 + pG->pOption_50[0x11]);
  v5 = v4;
  if ( v4 )
  {
    cModel::addModel(this, v4);
    this->Body_7E4->m_pHandR_1C = v5;
    this->Body_7E4->m_ModelHandR_0 = (uint32_t)m_ModelWepR_C;
  }
}

//======================================================================
// cPlHunk::setLeftHand
// FO: 0x004FED60 | RVA: 0x004FF960 | VA: 0x008FF960 | address: VERIFIED
// 1.1.0 FO: 0x004FFFD0 | RVA: 0x00500BD0 | VA: 0x00900BD0 | code: same
// called by: nobody found
//======================================================================
void __thiscall cPlHunk::setLeftHand(cPlHunk *this, uint32_t a2)
{
  uint32_t oldLhandNo_34; // ecx
  cModelData *v4; // edi
  uint32_t *pOption_50; // edx
  uint32_t v6; // edi
  cModelInfo *v7; // ebx

  if ( this->Body_7E4->m_pHandL_20 )
  {
    cModel::deleteModelInfo(this, this->Body_7E4->m_pHandL_20);
    this->Body_7E4->m_pHandL_20 = 0;
    this->Body_7E4->m_ModelHandL_4 = 0;
  }
  oldLhandNo_34 = a2;
  if ( a2 == 0x63 )
    oldLhandNo_34 = this->Body_7E4->oldLhandNo_34;
  if ( !oldLhandNo_34 )
  {
    pOption_50 = pG->pOption_50;
    v6 = pOption_50[0x14];
    goto LABEL_11;
  }
  if ( oldLhandNo_34 == 1 || oldLhandNo_34 == 3 )
  {
    pOption_50 = pG->pOption_50;
    v6 = pOption_50[0x15];
LABEL_11:
    v4 = (cModelData *)((char *)pOption_50 + v6);
    goto LABEL_12;
  }
  v4 = (cModelData *)oldLhandNo_34;
LABEL_12:
  this->Body_7E4->oldLhandNo_34 = this->Body_7E4->nowLhandNo_30;
  this->Body_7E4->nowLhandNo_30 = oldLhandNo_34;
  v7 = cModInfoMgr::create(&ModInfoMgr, v4, (uint32_t)pG->pOption_50 + pG->pOption_50[0x11]);
  cModel::addModel(this, v7);
  this->Body_7E4->m_pHandL_20 = v7;
  this->Body_7E4->m_ModelHandL_4 = (uint32_t)v4;
}

//======================================================================
// cPlHunk::setHead_0
// FO: 0x004FEE60 | RVA: 0x004FFA60 | VA: 0x008FFA60 | address: VERIFIED
// 1.1.0 FO: 0x005000D0 | RVA: 0x00500CD0 | VA: 0x00900CD0 | code: same
// GameCube name: cPlHunk::setHead
// called by: nobody found
//======================================================================
void __thiscall cPlHunk::setHead_0(cPlHunk *this, int a2)
{
  cModelInfo *v3; // eax

  if ( !a2 && this->Body_7E4->m_pHead_24 )
  {
    cModel::deleteModelInfo(this, this->Body_7E4->m_pHead_24);
    this->Body_7E4->m_pHead_24 = 0;
    v3 = cModInfoMgr::create(
           &ModInfoMgr,
           (cModelData *)((char *)pG->pOption_50 + pG->pOption_50[0xB]),
           (uint32_t)pG->pOption_50 + pG->pOption_50[7]);
    if ( v3 )
      cModel::addModel(this, v3);
  }
}

//======================================================================
// cPlHunk::setHead
// FO: 0x004FEEE0 | RVA: 0x004FFAE0 | VA: 0x008FFAE0 | address: VERIFIED
// 1.1.0 FO: 0x00500150 | RVA: 0x00500D50 | VA: 0x00900D50 | code: same
// called by: nobody found
//======================================================================
void __thiscall cPlHunk::setHead(cPlHunk *this, int a2, _DWORD *a3)
{
  cModelInfo *v4; // eax

  if ( this->Body_7E4->m_pHead_24 )
  {
    cModel::deleteModelInfo(this, this->Body_7E4->m_pHead_24);
    this->Body_7E4->m_pHead_24 = 0;
    v4 = cModInfoMgr::create(&ModInfoMgr, (cModelData *)a2, (uint32_t)a3);
    if ( v4 )
      cModel::addModel(this, v4);
  }
}

//======================================================================
// cPlHunk::cPlHunk
// FO: 0x004FEF60 | RVA: 0x004FFB60 | VA: 0x008FFB60 | address: VERIFIED
// 1.1.0 FO: 0x005001D0 | RVA: 0x00500DD0 | VA: 0x00900DD0 | code: same
// called by: Pl06Init, newPlHunk_4FFC70
//======================================================================
cPlHunk *__thiscall cPlHunk::cPlHunk(cPlHunk *this)
{
  cPlayer::cPlayer(this);
  this->__vftable = (cPlayer_vtbl *)&cPlHunk::`vftable';
  cPlayer::init0(this);
  cPlHunk::setModel(this);
  cPlayer::weaponRelease(this);
  cPlayer::weaponLoad(this, pG->weapon_no_4FC0, pG->weapon_type_4FC1);
  cPlayer::weaponInit(this);
  cPlayer::init1(this);
  cPlHunk::setMotion(this);
  EspDataLoad((uint32_t)pG->pOption_50 + pG->pOption_50[0x1A], 3u, ESP_DATALOAD_MULTI_OK);
  cPlayer::startUp(this);
  this->pFsdTbl_308 = &pl_fs_tbl;
  return this;
}
// 7305DC: using guessed type void *cPlHunk::`vftable';

//======================================================================
// cPlHunk::cPlHunk_dtor_0
// FO: 0x004FF030 | RVA: 0x004FFC30 | VA: 0x008FFC30 | address: VERIFIED
// 1.1.0 FO: 0x005002A0 | RVA: 0x00500EA0 | VA: 0x00900EA0 | code: same
// GameCube name: cPlHunk::~cPlHunk
// called by: nobody found
//======================================================================
void __thiscall cPlHunk::cPlHunk_dtor_0(cPlHunk *this)
{
  this->be_flag_4 &= 0xFFFFF9FE;
  this->__vftable = (cPlayer_vtbl *)&cUnit::`vftable';
}

//======================================================================
// cPlHunk::cPlHunk_dtor
// FO: 0x004FF050 | RVA: 0x004FFC50 | VA: 0x008FFC50 | address: VERIFIED
// 1.1.0 FO: 0x005002C0 | RVA: 0x00500EC0 | VA: 0x00900EC0 | code: same
// GameCube name: cPlHunk::~cPlHunk
// called by: nobody found
//======================================================================
cPlHunk *__thiscall cPlHunk::cPlHunk_dtor(cPlHunk *this, int a2)
{
  this->be_flag_4 &= 0xFFFFF9FE;
  this->__vftable = (cPlayer_vtbl *)&cUnit::`vftable';
  return this;
}

//======================================================================
// newPlHunk_4FFC70
// FO: 0x004FF070 | RVA: 0x004FFC70 | VA: 0x008FFC70 | address: VERIFIED
// 1.1.0 FO: 0x005002E0 | RVA: 0x00500EE0 | VA: 0x00900EE0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
cPlHunk *__stdcall newPlHunk_4FFC70(cPlHunk *a1)
{
  if ( a1 )
    return cPlHunk::cPlHunk(a1);
  else
    return 0;
}

//======================================================================
// Pl06Init
// FO: 0x004FF090 | RVA: 0x004FFC90 | VA: 0x008FFC90 | address: VERIFIED
// 1.1.0 FO: 0x00500300 | RVA: 0x00500F00 | VA: 0x00900F00 | code: same
// address taken by: prologPl_hunk
//======================================================================
cPlHunk *__cdecl Pl06Init(cPlHunk *a1)
{
  cPlHunk *result; // eax

  if ( a1 )
    return cPlHunk::cPlHunk(a1);
  return result;
}

//======================================================================
// prologPl_hunk
// FO: 0x004FF0B0 | RVA: 0x004FFCB0 | VA: 0x008FFCB0 | address: VERIFIED
// 1.1.0 FO: 0x00500320 | RVA: 0x00500F20 | VA: 0x00900F20 | code: same
// called by: nobody found
//======================================================================
void prologPl_hunk()
{
  PlInitFunc = (void (__cdecl *)(cEm *))Pl06Init;
}

