// game/obj1c.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 10 | FO 0x00325370 .. 0x00325C90

#include "bio4.h"

// ---- Globals used only by this file ----
void (__cdecl *Obj1c_R1_move_tbl[3])(cObj1c *pObj) = { &obj1c_R1_Set, &obj1c_R1_Crash, &obj1c_R1_CrashBig }; // EXE VA 0x00C17594 (1.1.0: 0x00C1ADAC) LIKELY

//======================================================================
// cObj1c::move
// FO: 0x00325370 | RVA: 0x00325F70 | VA: 0x00725F70 | address: VERIFIED
// 1.1.0 FO: 0x00326260 | RVA: 0x00326E60 | VA: 0x00726E60 | code: same
// called by: nobody found
//======================================================================
void __thiscall cObj1c::move(cObj1c *this)
{
  int Crash_wait_338; // eax
  UNIT_BE_FLAG be_flag_4; // eax

  this->be_flag_4 &= ~0x4000u;
  Crash_wait_338 = this->Crash_wait_338;
  if ( Crash_wait_338 )
    this->Crash_wait_338 = Crash_wait_338 - 1;
  if ( this->Eff_wait2_340 > 0.0 )
    this->Eff_wait2_340 = this->Eff_wait2_340 - pG->deltaTime_70;
  Obj1c_R1_move_tbl[this->r_no_1_FD](this);
  be_flag_4 = this->be_flag_4;
  if ( (be_flag_4 & 0x201) == 1 )
  {
    if ( (pG->Flags_STATUS_1_5020[0] & STA_PL_SWIM_CAMERA) != 0 )
    {
      this->be_flag_4 = be_flag_4 & 0xFFFFFFFD;
      EffectEspDelete(ESP_CORE_FLAG_NONE, this->EffKindId_35C, this, 0);
      EffectEspgenDelete(ESP_CORE_FLAG_NONE, this->EffKindId_35C, this);
      EffectEfmDelete(ESP_CORE_FLAG_NONE, this->EffKindId_35C, this);
    }
    else
    {
      this->be_flag_4 = be_flag_4 | 2;
    }
  }
}

//======================================================================
// cObj1c::setMotion
// FO: 0x00325460 | RVA: 0x00326060 | VA: 0x00726060 | address: VERIFIED
// 1.1.0 FO: 0x00326350 | RVA: 0x00326F50 | VA: 0x00726F50 | code: same
// called by: R10bInit, R11bInit, R12dInit, R12eInit, R12fInit, R130Init
//======================================================================
void __thiscall cObj1c::setMotion(cObj1c *this, uint16_t *mot1, uint16_t *mot2, uint16_t *mot3, uint16_t *mot4)
{
  float start_seq_frame; // [esp+0h] [ebp-Ch]

  this->Mot_tbl_360[1] = mot2;
  this->Mot_tbl_360[3] = mot4;
  this->Mot_tbl_360[0] = mot1;
  this->Mot_tbl_360[2] = mot3;
  start_seq_frame = 0.0;
  if ( this->scale_AC.x < 1.5 )
    MotionSetCore(this, &this->Motion_1D8, mot1, 0, 0, (MOTION_FLAGS_mb)5u, start_seq_frame, 0);
  else
    MotionSetCore(this, &this->Motion_1D8, mot3, 0, 0, (MOTION_FLAGS_mb)5u, start_seq_frame, 0);
}

//======================================================================
// cObj1c::setCrash
// FO: 0x00325500 | RVA: 0x00326100 | VA: 0x00726100 | address: VERIFIED
// 1.1.0 FO: 0x003263F0 | RVA: 0x00326FF0 | VA: 0x00726FF0 | code: same
// called by: pl0fCrashCk
//======================================================================
void __thiscall cObj1c::setCrash(cObj1c *this)
{
  double v1; // st7
  uint16_t *v3; // ecx
  float start_seq_frame; // [esp+0h] [ebp-Ch]

  v1 = 0.0;
  v3 = this->Mot_tbl_360[1];
  if ( v3 )
  {
    start_seq_frame = 0.0;
    if ( this->scale_AC.x < 1.5 )
      MotionSetCore(this, &this->Motion_1D8, v3, 0, 0, (MOTION_FLAGS_mb)1u, start_seq_frame, 0);
    else
      MotionSetCore(this, &this->Motion_1D8, this->Mot_tbl_360[3], 0, 0, (MOTION_FLAGS_mb)1u, start_seq_frame, 0);
    v1 = 0.0;
    *(_DWORD *)&this->r_no_0_FC = 0x101;
  }
  if ( v1 >= this->Eff_wait2_340 )
  {
    this->Eff_wait2_340 = 15.0;
    this->Eff_wait2_340 = 1.0 - pG->deltaTime_70 + 15.0;
    EstSet_0(this, 0xFFFFFFFF, 0, 0, 1u, 1u, ESP_CORE_FLAG_NONE, this->EffKindId_35C, this, 0);
  }
}

//======================================================================
// cObj1c::setCrashBig
// FO: 0x003255E0 | RVA: 0x003261E0 | VA: 0x007261E0 | address: VERIFIED
// 1.1.0 FO: 0x003264D0 | RVA: 0x003270D0 | VA: 0x007270D0 | code: same
// called by: em2fIslandCrashCk
//======================================================================
void __thiscall cObj1c::setCrashBig(cObj1c *this, Vec *pPos)
{
  uint16_t *v3; // ecx
  float start_seq_frame; // [esp+0h] [ebp-1Ch]
  Vec src; // [esp+Ch] [ebp-10h] BYREF

  PSVECSubtract(&this->pos_94, pPos, &src);
  src.y = 0.0;
  if ( 0.0 == src.x && src.z == 0.0 )
    src.z = 1.0;
  else
    PSVECNormalize(&src, &src);
  PSVECScale(&src, &this->Spd_344, 300.0);
  v3 = this->Mot_tbl_360[1];
  if ( v3 )
  {
    start_seq_frame = 0.0;
    if ( this->scale_AC.x < 1.5 )
      MotionSetCore(this, &this->Motion_1D8, v3, 0, 0, (MOTION_FLAGS_mb)1u, start_seq_frame, 0);
    else
      MotionSetCore(this, &this->Motion_1D8, this->Mot_tbl_360[3], 0, 0, (MOTION_FLAGS_mb)1u, start_seq_frame, 0);
    *(_DWORD *)&this->r_no_0_FC = 0x201;
  }
  if ( this->Eff_wait2_340 <= 0.0 )
  {
    this->Eff_wait2_340 = 15.0;
    this->Eff_wait2_340 = 1.0 - pG->deltaTime_70 + 15.0;
    EstSet_0(this, 0xFFFFFFFF, 0, 0, 1u, 1u, ESP_CORE_FLAG_NONE, this->EffKindId_35C, this, 0);
  }
  this->Crash_wait_338 = 0xF;
}

//======================================================================
// cObj1c::ckCrash
// FO: 0x00325780 | RVA: 0x00326380 | VA: 0x00726380 | address: VERIFIED
// 1.1.0 FO: 0x00326670 | RVA: 0x00327270 | VA: 0x00727270 | code: same
// called by: em2fIslandCrashCk
//======================================================================
BOOL __thiscall cObj1c::ckCrash(cObj1c *this)
{
  return this->Crash_wait_338 != 0;
}

//======================================================================
// obj1cSpdMove
// FO: 0x00325790 | RVA: 0x00326390 | VA: 0x00726390 | address: VERIFIED
// 1.1.0 FO: 0x00326680 | RVA: 0x00327280 | VA: 0x00727280 | code: same
// called by: obj1c_R1_Crash, obj1c_R1_CrashBig, obj1c_R1_Set
//======================================================================
void __usercall obj1cSpdMove(cObj1c *pObj@<ecx>)
{
  Vec *p_Spd_344; // esi
  Vec *p_pos_94; // esi
  float v3; // [esp+8h] [ebp-14h]
  float v4; // [esp+8h] [ebp-14h]
  Vec b; // [esp+Ch] [ebp-10h] BYREF

  p_Spd_344 = &pObj->Spd_344;
  if ( 0.0 == pObj->Spd_344.x || 0.0 == pObj->Spd_344.z )
  {
    p_pos_94 = &pObj->pos_94;
    PSVECSubtract(&pObj->St_pos_350, &pObj->pos_94, &b);
    v4 = b.z * b.z + b.x * b.x;
    if ( v4 > 2500.0 )
    {
      if ( 0.0 == b.x && 0.0 == b.y && 0.0 == b.z )
      {
        b.z = 0.0;
        b.y = 0.0;
        b.x = 0.0;
      }
      else
      {
        PSVECNormalize(&b, &b);
      }
      PSVECScale(&b, &b, 50.0);
      PSVECAdd(p_pos_94, &b, p_pos_94);
    }
  }
  else
  {
    v3 = pObj->Spd_344.z * pObj->Spd_344.z + p_Spd_344->x * p_Spd_344->x;
    if ( v3 >= 2500.0 )
    {
      PSVECAdd(&pObj->pos_94, &pObj->Spd_344, &pObj->pos_94);
      PSVECScale(p_Spd_344, p_Spd_344, 0.89999998);
    }
    else
    {
      p_Spd_344->x = 0.0;
      pObj->Spd_344.z = 0.0;
    }
  }
}

//======================================================================
// obj1c_R1_Set
// FO: 0x00325980 | RVA: 0x00326580 | VA: 0x00726580 | address: VERIFIED
// 1.1.0 FO: 0x00326870 | RVA: 0x00327470 | VA: 0x00727470 | code: same
// called by: nobody found
//======================================================================
void __cdecl obj1c_R1_Set(cObj1c *pObj)
{
  obj1cSpdMove(pObj);
  if ( pObj->Eff_wait_33C <= 0.0 )
  {
    pObj->Eff_wait_33C = 30.0;
    pObj->Eff_wait_33C = 1.0 - pG->deltaTime_70 + 30.0;
    if ( (pObj->be_flag_4 & 2) != 0 )
      EstSet_0(pObj, 0xFFFFFFFF, 0, 0, 1u, 0, ESP_CORE_FLAG_NONE, pObj->EffKindId_35C, pObj, 0);
  }
  else
  {
    pObj->Eff_wait_33C = pObj->Eff_wait_33C - pG->deltaTime_70;
  }
  if ( pObj->Motion_1D8.fcvDataPtr_0 )
  {
    MotionMove(pObj, 0);
  }
  else
  {
    RotMatrix(pObj->mat_C, &pObj->ang_A0);
    TransMatrix(pObj->mat_C, &pObj->pos_94);
    ScaleMatrix(pObj->mat_C, &pObj->scale_AC);
    cModel::partsMatCalc(pObj);
  }
  cModel::partsWorldCalc(pObj);
}

//======================================================================
// obj1c_R1_Crash
// FO: 0x00325A90 | RVA: 0x00326690 | VA: 0x00726690 | address: VERIFIED
// 1.1.0 FO: 0x00326980 | RVA: 0x00327580 | VA: 0x00727580 | code: same
// called by: nobody found
//======================================================================
void __cdecl obj1c_R1_Crash(cObj1c *pObj)
{
  uint16_t *v1; // ecx
  float start_seq_frame; // [esp+0h] [ebp-10h]

  obj1cSpdMove(pObj);
  if ( !pObj->Motion_1D8.fcvDataPtr_0 )
  {
    RotMatrix(pObj->mat_C, &pObj->ang_A0);
    TransMatrix(pObj->mat_C, &pObj->pos_94);
    ScaleMatrix(pObj->mat_C, &pObj->scale_AC);
    cModel::partsMatCalc(pObj);
LABEL_9:
    cModel::partsWorldCalc(pObj);
    return;
  }
  if ( !MotionMove(pObj, 0) )
    goto LABEL_9;
  v1 = pObj->Mot_tbl_360[0];
  if ( !v1 )
    goto LABEL_9;
  start_seq_frame = 0.0;
  if ( pObj->scale_AC.x < 1.5 )
    MotionSetCore(pObj, &pObj->Motion_1D8, v1, 0, 0, (MOTION_FLAGS_mb)5u, start_seq_frame, 0);
  else
    MotionSetCore(pObj, &pObj->Motion_1D8, pObj->Mot_tbl_360[2], 0, 0, (MOTION_FLAGS_mb)5u, start_seq_frame, 0);
  *(_DWORD *)&pObj->r_no_0_FC = 1;
  cModel::partsWorldCalc(pObj);
}

//======================================================================
// obj1c_R1_CrashBig
// FO: 0x00325B90 | RVA: 0x00326790 | VA: 0x00726790 | address: VERIFIED
// 1.1.0 FO: 0x00326A80 | RVA: 0x00327680 | VA: 0x00727680 | code: same
// called by: nobody found
//======================================================================
void __cdecl obj1c_R1_CrashBig(cObj1c *pObj)
{
  uint16_t *v1; // ecx
  float start_seq_frame; // [esp+0h] [ebp-10h]

  obj1cSpdMove(pObj);
  if ( !pObj->Motion_1D8.fcvDataPtr_0 )
  {
    RotMatrix(pObj->mat_C, &pObj->ang_A0);
    TransMatrix(pObj->mat_C, &pObj->pos_94);
    ScaleMatrix(pObj->mat_C, &pObj->scale_AC);
    cModel::partsMatCalc(pObj);
LABEL_9:
    cModel::partsWorldCalc(pObj);
    return;
  }
  if ( !MotionMove(pObj, 0) )
    goto LABEL_9;
  v1 = pObj->Mot_tbl_360[0];
  if ( !v1 )
    goto LABEL_9;
  start_seq_frame = 0.0;
  if ( pObj->scale_AC.x < 1.5 )
    MotionSetCore(pObj, &pObj->Motion_1D8, v1, 0, 0, (MOTION_FLAGS_mb)5u, start_seq_frame, 0);
  else
    MotionSetCore(pObj, &pObj->Motion_1D8, pObj->Mot_tbl_360[2], 0, 0, (MOTION_FLAGS_mb)5u, start_seq_frame, 0);
  *(_DWORD *)&pObj->r_no_0_FC = 1;
  cModel::partsWorldCalc(pObj);
}

//======================================================================
// SetFloatIsland
// FO: 0x00325C90 | RVA: 0x00326890 | VA: 0x00726890 | address: VERIFIED
// 1.1.0 FO: 0x00326B80 | RVA: 0x00327780 | VA: 0x00727780 | code: same
// called by: R10bInit, R11bInit, R12dInit, R12eInit, R12fInit, R130Init
//======================================================================
cObj1c *__cdecl SetFloatIsland(cModelData *bin, uint32_t tpl, Vec *pPos, Vec *pAng)
{
  cObj1c *v4; // esi
  int v6; // et2
  float z; // edx
  float tex_addr; // [esp+Ch] [ebp-20h]
  Vec a4; // [esp+10h] [ebp-1Ch] BYREF
  Vec a5; // [esp+1Ch] [ebp-10h] BYREF

  v4 = (cObj1c *)cManager_cObj_::create(&ObjMgr, 0x1C);
  if ( !v4 )
    return 0;
  if ( pPos )
    v4->pos_94 = *pPos;
  if ( pAng )
    v4->ang_A0 = *pAng;
  if ( !cModel::modelInit(v4, bin, tpl) )
  {
    cLog::err_nullsubver(0, 0, "SetObj1c() modelInit() failed.");
    cObjMgr::destroy(&ObjMgr, v4);
    return 0;
  }
  a4.x = 0.0;
  a4.y = 0.0;
  a4.z = 0.0;
  a5.x = 3000.0;
  a5.y = 3000.0;
  v4->atari_2B4.m_flag_1A &= 0xFCFFu;
  a5.z = 0.0;
  cLightInfo::init2(&v4->LightInfo_164, 0, 1, &a4, &a5, 0x10u);
  v4->Be_flg_32C = 0;
  v6 = Rnd() % 0x1E;
  tex_addr = (float)v6;
  v4->Eff_wait_33C = tex_addr;
  if ( v6 > 1 )
    v4->Eff_wait_33C = tex_addr + 1.0 - pG->deltaTime_70;
  v4->Eff_wait2_340 = 0.0;
  v4->Mot_tbl_360[0] = 0;
  v4->Mot_tbl_360[1] = 0;
  v4->St_pos_350.x = v4->pos_94.x;
  v4->St_pos_350.y = v4->pos_94.y;
  z = v4->pos_94.z;
  v4->Spd_344.x = 0.0;
  v4->Spd_344.y = 0.0;
  v4->St_pos_350.z = z;
  v4->Spd_344.z = 0.0;
  v4->EffKindId_35C = EspPullCoreKind();
  *(_DWORD *)&v4->r_no_0_FC = 1;
  RotMatrix(v4->mat_C, &v4->ang_A0);
  TransMatrix(v4->mat_C, &v4->pos_94);
  ScaleMatrix(v4->mat_C, &v4->scale_AC);
  cModel::partsMatCalc(v4);
  cModel::partsWorldCalc(v4);
  return v4;
}

