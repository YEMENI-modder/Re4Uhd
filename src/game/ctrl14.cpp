// game/ctrl14.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 16 | FO 0x001A4D40 .. 0x002F7750

#include "bio4.h"

// ---- Globals used only by this file ----
uint32_t dword_870F80; // idb | EXE VA 0x00C6D700 (1.1.0: 0x00C70F80) VERIFIED
uint32_t dword_870F84; // idb | EXE VA 0x00C6D704 (1.1.0: 0x00C70F84) VERIFIED
uint32_t dword_870F88; // idb | EXE VA 0x00C6D708 (1.1.0: 0x00C70F88) VERIFIED

//======================================================================
// cCtrl14::cCtrl14_unused
// FO: 0x001A4D40 | RVA: 0x001A5940 | VA: 0x005A5940 | address: VERIFIED
// 1.1.0 FO: 0x001A4E30 | RVA: 0x001A5A30 | VA: 0x005A5A30 | code: same
// called by: nobody found
//======================================================================
cCtrl14 *__thiscall cCtrl14::cCtrl14_unused(cCtrl14 *this)
{
  this->be_flag_4 = UNIT_BE_FLAG_ALIVE;
  this->__vftable = &cCtrl14::`vftable';
  return this;
}

//======================================================================
// cCtrl14::cCtrl14_dtor_unused
// FO: 0x001A4D60 | RVA: 0x001A5960 | VA: 0x005A5960 | address: VERIFIED
// 1.1.0 FO: 0x001A4E50 | RVA: 0x001A5A50 | VA: 0x005A5A50 | code: same
// GameCube name: cCtrl14::~cCtrl14
// called by: nobody found
//======================================================================
void __thiscall cCtrl14::cCtrl14_dtor_unused(cCtrl14 *this)
{
  this->be_flag_4 &= 0xFFFFF9FE;
  this->__vftable = (cCtrl14_vtbl *)&cUnit::`vftable';
}

//======================================================================
// cCtrl14::move
// FO: 0x002F6A50 | RVA: 0x002F7650 | VA: 0x006F7650 | address: VERIFIED
// 1.1.0 FO: 0x002F73B0 | RVA: 0x002F7FB0 | VA: 0x006F7FB0 | code: same
// called by: nobody found
//======================================================================
void __thiscall cCtrl14::move(cCtrl14 *this)
{
  bool v2; // c0
  float *p_Fire_wait_2F; // ecx
  float *p_Fire_timer_2B; // ecx
  cParts *PartsPtr; // eax
  bool v6; // zf
  uint8_t Chain_se_ck_29; // al
  Vec pos; // [esp+4h] [ebp-1Ch] BYREF
  Vec ang; // [esp+10h] [ebp-10h] BYREF

  v2 = this->Fire_wait_2F > 0.0;
  p_Fire_wait_2F = &this->Fire_wait_2F;
  if ( v2 )
  {
    *p_Fire_wait_2F = *p_Fire_wait_2F - pG->deltaTime_70;
    if ( FixedFrame::operator==(p_Fire_wait_2F, 0) )
    {
      EstSet_0(
        this->pDragon_13[1],
        0xFFFFFFFF,
        0,
        0,
        1u,
        2u,
        ESP_CORE_FLAG_NO_SUSPEND,
        this->EffKindId_28,
        this->pDragon_13[1],
        0);
      SndCall(6u, 2u, &this->pDragon_13[1]->pos_94, 0, 0, this->pDragon_13[1]);
      this->Fire_timer_2B = 60.0;
      this->Fire_timer_2B = 1.0 - pG->deltaTime_70 + 60.0;
    }
  }
  p_Fire_timer_2B = &this->Fire_timer_2B;
  if ( this->Fire_timer_2B > 0.0 )
  {
    *p_Fire_timer_2B = *p_Fire_timer_2B - pG->deltaTime_70;
    if ( FixedFrame::operator==(p_Fire_timer_2B, 0) )
    {
      EffectEspgenDelete(ESP_CORE_FLAG_NONE, this->EffKindId_28, this->pDragon_13[1]);
      EstSet_0(this->pDragon_13[1], 0xFFFFFFFF, 0, 0, 1u, 4u, ESP_CORE_FLAG_NO_SUSPEND, 0, this->pDragon_13[1], 0);
    }
  }
  PartsPtr = cModel::getPartsPtr(this->pDragon_13[1], 0);
  v6 = this->pDragon_13[0] == 0;
  pos = PartsPtr->world_70;
  ang = this->pDragon_13[1]->ang_A0;
  if ( !v6 )
    cSat::setCoord(this->pEat_33[0], &pos, &ang);
  cSat::setCoord(this->pEat_33[1], &pos, &ang);
  cSat::setCoord(this->pEat_33[2], &pos, &ang);
  Chain_se_ck_29 = this->Chain_se_ck_29;
  if ( (Chain_se_ck_29 & 1) != 0 )
  {
    if ( (Chain_se_ck_29 & 2) == 0 )
    {
      this->Chain_se_ck_29 = Chain_se_ck_29 & 0xFE;
      switch ( this->Type_27 )
      {
        case 0u:
          SndStop(dword_870F80, 0);
          SndCall(6u, 8u, &this->pDragon_13[1]->pos_94, 0, 0, this->pDragon_13[1]);
          this->Chain_se_ck_29 &= ~2u;
          return;
        case 1u:
          SndStop(dword_870F84, 0);
          SndCall(6u, 0xAu, &this->pDragon_13[1]->pos_94, 0, 0, this->pDragon_13[1]);
          this->Chain_se_ck_29 &= ~2u;
          return;
        case 2u:
          SndStop(dword_870F88, 0);
          SndCall(6u, 0xCu, &this->pDragon_13[1]->pos_94, 0, 0, this->pDragon_13[1]);
          this->Chain_se_ck_29 &= ~2u;
          return;
      }
    }
  }
  else if ( (Chain_se_ck_29 & 2) != 0 )
  {
    this->Chain_se_ck_29 = Chain_se_ck_29 | 1;
    if ( this->Type_27 )
    {
      if ( this->Type_27 == 1 )
      {
        dword_870F84 = SndCall(6u, 9u, &this->pDragon_13[1]->pos_94, 0, 0, this->pDragon_13[1]);
      }
      else if ( this->Type_27 == 2 )
      {
        dword_870F88 = SndCall(6u, 0xBu, &this->pDragon_13[1]->pos_94, 0, 0, this->pDragon_13[1]);
      }
    }
    else
    {
      dword_870F80 = SndCall(6u, 7u, &this->pDragon_13[1]->pos_94, 0, 0, this->pDragon_13[1]);
    }
  }
  this->Chain_se_ck_29 &= ~2u;
}

//======================================================================
// cCtrl14::getBaseMtx
// FO: 0x002F6DB0 | RVA: 0x002F79B0 | VA: 0x006F79B0 | address: VERIFIED
// 1.1.0 FO: 0x002F7710 | RVA: 0x002F8310 | VA: 0x006F8310 | code: same
// called by: nobody found
//======================================================================
void __thiscall cCtrl14::getBaseMtx(cCtrl14 *this, float (*m)[4], uint32_t type)
{
  cObj *v3; // eax

  v3 = this->pDragon_13[type];
  if ( v3 )
    PSMTXCopy(v3->mat_C, m);
}

//======================================================================
// cCtrl14::getPos
// FO: 0x002F6DE0 | RVA: 0x002F79E0 | VA: 0x006F79E0 | address: VERIFIED
// 1.1.0 FO: 0x002F7740 | RVA: 0x002F8340 | VA: 0x006F8340 | code: same
// called by: nobody found
//======================================================================
void __thiscall cCtrl14::getPos(cCtrl14 *this, Vec *pPos)
{
  cObj *v2; // eax

  v2 = this->pDragon_13[1];
  if ( v2 )
    *pPos = v2->pos_94;
}

//======================================================================
// cCtrl14::getDir
// FO: 0x002F6E20 | RVA: 0x002F7A20 | VA: 0x006F7A20 | address: VERIFIED
// 1.1.0 FO: 0x002F7780 | RVA: 0x002F8380 | VA: 0x006F8380 | code: same
// called by: nobody found
//======================================================================
float __thiscall cCtrl14::getDir(cCtrl14 *this)
{
  cObj *v1; // eax

  v1 = this->pDragon_13[1];
  if ( v1 )
    return v1->ang_A0.y;
  else
    return 0.0;
}

//======================================================================
// cCtrl14::getDir2
// FO: 0x002F6E40 | RVA: 0x002F7A40 | VA: 0x006F7A40 | address: VERIFIED
// 1.1.0 FO: 0x002F77A0 | RVA: 0x002F83A0 | VA: 0x006F83A0 | code: same
// called by: nobody found
//======================================================================
float __thiscall cCtrl14::getDir2(cCtrl14 *this)
{
  cObj *v1; // eax
  cObj *v3; // ecx

  v1 = this->pDragon_13[1];
  if ( v1 && (v3 = this->pDragon_13[0]) != 0 )
    return Muku2(v3->ang_A0.y, v1->ang_A0.y, 3.1415927);
  else
    return 0.0;
}

//======================================================================
// cCtrl14::addWidth
// FO: 0x002F6E90 | RVA: 0x002F7A90 | VA: 0x006F7A90 | address: VERIFIED
// 1.1.0 FO: 0x002F77F0 | RVA: 0x002F83F0 | VA: 0x006F83F0 | code: same
// called by: nobody found
//======================================================================
void __thiscall cCtrl14::addWidth(cCtrl14 *this, float add)
{
  cObj *v3; // eax
  double x; // st7
  cObj *v5; // eax
  Vec ab; // [esp+4h] [ebp-1Ch] BYREF
  Vec b; // [esp+10h] [ebp-10h] BYREF

  v3 = this->pDragon_13[0];
  if ( !v3 )
    return;
  b.x = add;
  b.y = 0.0;
  b.z = 0.0;
  PSMTXMultVecSR(v3->mat_C, &b, &b);
  PSVECAdd(&this->pDragon_13[0]->pos_94, &b, &ab);
  if ( !this->Type_27 )
  {
    if ( ab.x > -6300.0 )
    {
      ab.x = -6300.0;
      goto LABEL_13;
    }
    x = ab.x;
LABEL_11:
    if ( x < -65600.0 )
      ab.x = -65600.0;
    goto LABEL_13;
  }
  if ( this->Type_27 != 1 )
  {
    if ( this->Type_27 == 2 )
      return;
    goto LABEL_13;
  }
  x = ab.x;
  if ( ab.x <= -32000.0 )
    goto LABEL_11;
  ab.x = -32000.0;
LABEL_13:
  PSVECSubtract(&ab, &this->pDragon_13[0]->pos_94, &b);
  v5 = this->pDragon_13[0];
  b.y = 0.0;
  if ( v5 )
    PSVECAdd(&v5->pos_94, &b, &v5->pos_94);
  if ( this->pDragon_13[1] )
    PSVECAdd(&this->pDragon_13[1]->pos_94, &b, &this->pDragon_13[1]->pos_94);
  if ( this->pDragon_13[3] )
    PSVECAdd(&this->pDragon_13[3]->pos_94, &b, &this->pDragon_13[3]->pos_94);
  if ( this->pDragon_13[4] )
    PSVECAdd(&this->pDragon_13[4]->pos_94, &b, &this->pDragon_13[4]->pos_94);
}

//======================================================================
// cCtrl14::addHeight
// FO: 0x002F7040 | RVA: 0x002F7C40 | VA: 0x006F7C40 | address: VERIFIED
// 1.1.0 FO: 0x002F79A0 | RVA: 0x002F85A0 | VA: 0x006F85A0 | code: same
// called by: nobody found
//======================================================================
void __thiscall cCtrl14::addHeight(cCtrl14 *this, float add)
{
  double v2; // st7
  cObj *v3; // edx
  cObj *v4; // eax
  cObj *v5; // eax
  cObj *v6; // eax
  float adda; // [esp+8h] [ebp+8h]

  v2 = add;
  v3 = this->pDragon_13[0];
  if ( this->Type_27 == 2 )
  {
    if ( v3->pos_94.y > 30000.0 )
    {
LABEL_5:
      if ( v2 > 0.0 )
        return;
    }
  }
  else if ( v3->pos_94.y > 5000.0 )
  {
    goto LABEL_5;
  }
  if ( v3 )
    v3->pos_94.y = v3->pos_94.y + v2;
  v4 = this->pDragon_13[1];
  if ( v4 )
    v4->pos_94.y = v4->pos_94.y + v2;
  v5 = this->pDragon_13[3];
  if ( v5 )
    v5->pos_94.y = v5->pos_94.y + v2;
  v6 = this->pDragon_13[4];
  if ( v6 )
    v6->pos_94.y = v6->pos_94.y + v2;
  if ( v2 < 0.0 )
  {
    adda = -v2;
    v2 = adda;
  }
  if ( v2 > 1.0 )
    this->Chain_se_ck_29 |= 2u;
}

//======================================================================
// cCtrl14::addDir
// FO: 0x002F7130 | RVA: 0x002F7D30 | VA: 0x006F7D30 | address: VERIFIED
// 1.1.0 FO: 0x002F7A90 | RVA: 0x002F8690 | VA: 0x006F8690 | code: same
// called by: nobody found
//======================================================================
void __thiscall cCtrl14::addDir(cCtrl14 *this, float add)
{
  cObj *v3; // eax
  float v4; // [esp+18h] [ebp+8h]
  float v5; // [esp+18h] [ebp+8h]

  if ( this->pDragon_13[1] )
  {
    this->pDragon_13[1]->ang_A0.y = this->pDragon_13[1]->ang_A0.y + add;
    v3 = this->pDragon_13[0];
    if ( v3 )
    {
      v4 = Muku2(v3->ang_A0.y, this->pDragon_13[1]->ang_A0.y, 0.78539819);
      v5 = this->pDragon_13[0]->ang_A0.y + v4;
      this->pDragon_13[1]->ang_A0.y = v5;
      this->pDragon_13[1]->ang_A0.y = LIMIT_ANGLE(this->pDragon_13[1]->ang_A0.y);
    }
  }
}

//======================================================================
// cCtrl14::setDir
// FO: 0x002F71F0 | RVA: 0x002F7DF0 | VA: 0x006F7DF0 | address: VERIFIED
// 1.1.0 FO: 0x002F7B50 | RVA: 0x002F8750 | VA: 0x006F8750 | code: same
// called by: nobody found
//======================================================================
void __thiscall cCtrl14::setDir(cCtrl14 *this, float dir)
{
  cObj *v2; // eax
  float dira; // [esp+10h] [ebp+8h]

  if ( this->pDragon_13[1] )
  {
    v2 = this->pDragon_13[0];
    if ( v2 )
    {
      dira = v2->ang_A0.y + dir;
      this->pDragon_13[1]->ang_A0.y = dira;
      this->pDragon_13[1]->ang_A0.y = LIMIT_ANGLE(this->pDragon_13[1]->ang_A0.y);
    }
  }
}

//======================================================================
// cCtrl14::resetDir
// FO: 0x002F7260 | RVA: 0x002F7E60 | VA: 0x006F7E60 | address: VERIFIED
// 1.1.0 FO: 0x002F7BC0 | RVA: 0x002F87C0 | VA: 0x006F87C0 | code: same
// called by: nobody found
//======================================================================
void __thiscall cCtrl14::resetDir(cCtrl14 *this)
{
  float v2; // [esp+10h] [ebp-4h]

  if ( this->pDragon_13[1] )
  {
    v2 = Muku2(this->pDragon_13[1]->ang_A0.y, this->pDragon_13[0]->ang_A0.y, 0.0061359233)
       + this->pDragon_13[1]->ang_A0.y;
    this->pDragon_13[1]->ang_A0.y = v2;
    this->pDragon_13[1]->ang_A0.y = LIMIT_ANGLE(this->pDragon_13[1]->ang_A0.y);
  }
}

//======================================================================
// cCtrl14::setFire
// FO: 0x002F7300 | RVA: 0x002F7F00 | VA: 0x006F7F00 | address: VERIFIED
// 1.1.0 FO: 0x002F7C60 | RVA: 0x002F8860 | VA: 0x006F8860 | code: same
// called by: nobody found
//======================================================================
void __thiscall cCtrl14::setFire(cCtrl14 *this)
{
  if ( this->pDragon_13[1] )
  {
    if ( this->Fire_timer_2B > 0.0 )
    {
      this->Fire_timer_2B = 0.0;
      EffectEspgenDelete(ESP_CORE_FLAG_NONE, this->EffKindId_28, this->pDragon_13[1]);
      EstSet_0(this->pDragon_13[1], 0xFFFFFFFF, 0, 0, 1u, 4u, ESP_CORE_FLAG_NO_SUSPEND, 0, this->pDragon_13[1], 0);
    }
    this->Fire_wait_2F = 30.0;
    this->Fire_wait_2F = 1.0 - pG->deltaTime_70 + 30.0;
    EstSet_0(
      this->pDragon_13[1],
      0xFFFFFFFF,
      0,
      0,
      1u,
      3u,
      ESP_CORE_FLAG_NO_SUSPEND,
      this->EffKindId_28,
      this->pDragon_13[1],
      0);
    SndCall(6u, 1u, &this->pDragon_13[1]->pos_94, 0, 0, this->pDragon_13[1]);
  }
}

//======================================================================
// cCtrl14::ckHitFire
// FO: 0x002F73D0 | RVA: 0x002F7FD0 | VA: 0x006F7FD0 | address: VERIFIED
// 1.1.0 FO: 0x002F7D30 | RVA: 0x002F8930 | VA: 0x006F8930 | code: same
// called by: nobody found
//======================================================================
BOOL __thiscall cCtrl14::ckHitFire(cCtrl14 *this, Vec *pPos)
{
  cObj *v3; // ecx
  BOOL result; // eax
  Vec dst; // [esp+4h] [ebp-40h] BYREF
  float inv[3][4]; // [esp+10h] [ebp-34h] BYREF

  v3 = this->pDragon_13[1];
  result = 0;
  if ( v3 )
  {
    if ( this->Fire_timer_2B > 0.0 )
    {
      PSMTXInverse(v3->mat_C, inv);
      PSMTXMultVec(inv, pPos, &dst);
      if ( dst.z >= 5000.0
        && dst.z <= 15000.0
        && dst.x >= -1500.0
        && dst.x <= 1500.0
        && dst.y >= -5000.0
        && dst.y <= 5000.0 )
      {
        return 1;
      }
    }
  }
  return result;
}

//======================================================================
// cCtrl14::ckHitFireBlocked
// FO: 0x002F74E0 | RVA: 0x002F80E0 | VA: 0x006F80E0 | address: VERIFIED
// 1.1.0 FO: 0x002F7E40 | RVA: 0x002F8A40 | VA: 0x006F8A40 | code: same
// called by: nobody found
//======================================================================
BOOL __thiscall cCtrl14::ckHitFireBlocked(cCtrl14 *this)
{
  cObj *v2; // eax
  cObj *v4; // ecx
  cObj *v5; // eax
  Vec src; // [esp+4h] [ebp-1Ch] BYREF
  Vec dst; // [esp+10h] [ebp-10h] BYREF

  v2 = this->pDragon_13[1];
  if ( !v2 )
    return 0;
  src.x = 0.0;
  src.y = 0.0;
  src.z = 6000.0;
  dst.x = -2000.0;
  dst.y = 0.0;
  dst.z = 15000.0;
  PSMTXMultVec(v2->mat_C, &src, &src);
  PSMTXMultVec(this->pDragon_13[1]->mat_C, &dst, &dst);
  src.y = pPL->pos_94.y + 1600.0;
  dst.y = pPL->pos_94.y + 1600.0;
  if ( cSatMgr::hitCheck(&EatMgr, &src, &dst, 0, 0, (SAT_TYPE)0, 0x400000u) )
    return 0;
  v4 = this->pDragon_13[1];
  src.x = 0.0;
  src.y = 0.0;
  src.z = 6000.0;
  dst.x = 0.0;
  dst.y = 0.0;
  dst.z = 15000.0;
  PSMTXMultVec(v4->mat_C, &src, &src);
  PSMTXMultVec(this->pDragon_13[1]->mat_C, &dst, &dst);
  src.y = pPL->pos_94.y + 1600.0;
  dst.y = pPL->pos_94.y + 1600.0;
  if ( cSatMgr::hitCheck(&EatMgr, &src, &dst, 0, 0, (SAT_TYPE)0, 0x400000u) )
    return 0;
  v5 = this->pDragon_13[1];
  src.x = 0.0;
  src.y = 0.0;
  src.z = 6000.0;
  dst.x = 2000.0;
  dst.y = 0.0;
  dst.z = 15000.0;
  PSMTXMultVec(v5->mat_C, &src, &src);
  PSMTXMultVec(this->pDragon_13[1]->mat_C, &dst, &dst);
  src.y = pPL->pos_94.y + 1600.0;
  dst.y = pPL->pos_94.y + 1600.0;
  return cSatMgr::hitCheck(&EatMgr, &src, &dst, 0, 0, (SAT_TYPE)0, 0x400000u) == 0;
}

//======================================================================
// GetCtrlDragon
// FO: 0x002F7750 | RVA: 0x002F8350 | VA: 0x006F8350 | address: VERIFIED
// 1.1.0 FO: 0x002F80B0 | RVA: 0x002F8CB0 | VA: 0x006F8CB0 | code: same
// called by: em10InitRtnSet
//======================================================================
cCtrl14 *__cdecl GetCtrlDragon(uint32_t type)
{
  cObjScr *ObjPtr; // edi
  cObjScr *v2; // eax
  cObjScr *v3; // esi
  cObjScr *v4; // ebx
  cObjScr *v5; // ecx
  cCtrl14 *Back; // esi
  int v8; // [esp-10h] [ebp-4Ch]
  cObjScr *v9; // [esp+Ch] [ebp-30h]
  cObjScr *v10; // [esp+10h] [ebp-2Ch]
  cObj *v11; // [esp+18h] [ebp-24h]
  cObjScr *v12; // [esp+1Ch] [ebp-20h]
  Vec pAng; // [esp+20h] [ebp-1Ch] BYREF
  Vec pPos; // [esp+2Ch] [ebp-10h] BYREF

  if ( type )
  {
    if ( type == 1 )
    {
      ObjPtr = SmdGetObjPtr(0xF);
      v10 = SmdGetObjPtr(0x10);
      v2 = SmdGetObjPtr(0x12);
      v8 = 0x13;
    }
    else
    {
      if ( type != 2 )
      {
        v4 = v12;
        ObjPtr = v9;
        goto LABEL_17;
      }
      ObjPtr = SmdGetObjPtr(0x14);
      v10 = SmdGetObjPtr(0x15);
      v2 = SmdGetObjPtr(0x16);
      v8 = 0x17;
    }
    v3 = v2;
    v11 = v2;
    v4 = SmdGetObjPtr(v8);
    if ( !ObjPtr )
      return 0;
    v5 = v10;
    if ( !v10 )
      return 0;
    if ( !v3 )
      return 0;
  }
  else
  {
    ObjPtr = SmdGetObjPtr(0xA);
    v10 = SmdGetObjPtr(0xB);
    v3 = SmdGetObjPtr(0xD);
    v11 = v3;
    v4 = SmdGetObjPtr(0xE);
    if ( !ObjPtr )
      return 0;
    v5 = v10;
    if ( !v10 || !v3 )
      return 0;
  }
  if ( !v4 )
    return 0;
  ObjPtr->be_flag_4 |= 0x20u;
  v5->be_flag_4 |= 0x20u;
  v3->be_flag_4 |= 0x20u;
  v4->be_flag_4 |= 0x20u;
LABEL_17:
  Back = (cCtrl14 *)cManager_cCtrl_::createBack(&CtrlMgr, 0x14u);
  if ( !Back )
    return 0;
  Back->pDragon_13[0] = ObjPtr;
  Back->pDragon_13[1] = v10;
  Back->pDragon_13[3] = v11;
  Back->pDragon_13[4] = v4;
  Back->Type_27 = type;
  Back->EffKindId_28 = EspPullCoreKind();
  pPos = Back->pDragon_13[1]->pos_94;
  pAng = Back->pDragon_13[1]->ang_A0;
  if ( ObjPtr )
    Back->pEat_33[0] = cSatMgr::create(
                         &EatMgr,
                         (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[5]),
                         0,
                         &pPos,
                         &pAng,
                         1u);
  Back->pEat_33[1] = cSatMgr::create(
                       &EatMgr,
                       (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[5]),
                       0,
                       &pPos,
                       &pAng,
                       2u);
  Back->pEat_33[2] = cSatMgr::create(
                       &EatMgr,
                       (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[5]),
                       0,
                       &pPos,
                       &pAng,
                       3u);
  return Back;
}
// 2F8DA8: variable 'v12' is possibly undefined
// 2F8DAB: variable 'v9' is possibly undefined
// 2F8DCC: variable 'v10' is possibly undefined
// 2F8DCF: variable 'v11' is possibly undefined

