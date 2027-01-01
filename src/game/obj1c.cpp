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
// call: __thiscall
//======================================================================
void cObj1c::move(cObj1c *this)
{
  int Crash_wait;
  UNIT_BE_FLAG be_flag;

  this->be_flag_4 &= ~0x4000u;
  Crash_wait = this->Crash_wait_338;
  if ( Crash_wait )
    this->Crash_wait_338 = Crash_wait - 1;
  if ( this->Eff_wait2_340 > 0.0 )
    this->Eff_wait2_340 = this->Eff_wait2_340 - pG->deltaTime_70;
  Obj1c_R1_move_tbl[this->r_no_1_FD](this);
  be_flag = this->be_flag_4;
  if ( (be_flag & 0x201) == 1 )
  {
    if ( (pG->Flags_STATUS_1_5020[0] & STA_PL_SWIM_CAMERA) != 0 )
    {
      this->be_flag_4 = be_flag & 0xFFFFFFFD;
      EffectEspDelete(ESP_CORE_FLAG_NONE, this->EffKindId_35C, this, 0);
      EffectEspgenDelete(ESP_CORE_FLAG_NONE, this->EffKindId_35C, this);
      EffectEfmDelete(ESP_CORE_FLAG_NONE, this->EffKindId_35C, this);
    }
    else
    {
      this->be_flag_4 = be_flag | 2;
    }
  }
}

//======================================================================
// cObj1c::setMotion
// FO: 0x00325460 | RVA: 0x00326060 | VA: 0x00726060 | address: VERIFIED
// 1.1.0 FO: 0x00326350 | RVA: 0x00326F50 | VA: 0x00726F50 | code: same
// called by: R10bInit, R11bInit, R12dInit, R12eInit, R12fInit, R130Init
// call: __thiscall
//======================================================================
void cObj1c::setMotion(cObj1c *this, uint16_t *mot1, uint16_t *mot2, uint16_t *mot3, uint16_t *mot4)
{
  float start_seq_frame;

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
// call: __thiscall
//======================================================================
void cObj1c::setCrash(cObj1c *this)
{
  double v1;
  uint16_t *Mot_tbl;
  float start_seq_frame;

  v1 = 0.0;
  Mot_tbl = this->Mot_tbl_360[1];
  if ( Mot_tbl )
  {
    start_seq_frame = 0.0;
    if ( this->scale_AC.x < 1.5 )
      MotionSetCore(this, &this->Motion_1D8, Mot_tbl, 0, 0, (MOTION_FLAGS_mb)1u, start_seq_frame, 0);
    else
      MotionSetCore(this, &this->Motion_1D8, this->Mot_tbl_360[3], 0, 0, (MOTION_FLAGS_mb)1u, start_seq_frame, 0);
    v1 = 0.0;
    *(uint32_t *)&this->r_no_0_FC = 0x101;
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
// call: __thiscall
//======================================================================
void cObj1c::setCrashBig(cObj1c *this, Vec *pPos)
{
  uint16_t *Mot_tbl;
  float start_seq_frame;
  Vec src;

  PSVECSubtract(&this->pos_94, pPos, &src);
  src.y = 0.0;
  if ( 0.0 == src.x && src.z == 0.0 )
    src.z = 1.0;
  else
    PSVECNormalize(&src, &src);
  PSVECScale(&src, &this->Spd_344, 300.0);
  Mot_tbl = this->Mot_tbl_360[1];
  if ( Mot_tbl )
  {
    start_seq_frame = 0.0;
    if ( this->scale_AC.x < 1.5 )
      MotionSetCore(this, &this->Motion_1D8, Mot_tbl, 0, 0, (MOTION_FLAGS_mb)1u, start_seq_frame, 0);
    else
      MotionSetCore(this, &this->Motion_1D8, this->Mot_tbl_360[3], 0, 0, (MOTION_FLAGS_mb)1u, start_seq_frame, 0);
    *(uint32_t *)&this->r_no_0_FC = 0x201;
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
// call: __thiscall
//======================================================================
BOOL cObj1c::ckCrash(cObj1c *this)
{
  return this->Crash_wait_338 != 0;
}

//======================================================================
// obj1cSpdMove
// FO: 0x00325790 | RVA: 0x00326390 | VA: 0x00726390 | address: VERIFIED
// 1.1.0 FO: 0x00326680 | RVA: 0x00327280 | VA: 0x00727280 | code: same
// called by: obj1c_R1_Crash, obj1c_R1_CrashBig, obj1c_R1_Set
// call: void __usercall obj1cSpdMove(cObj1c *pObj@<ecx>)
//======================================================================
void obj1cSpdMove(cObj1c *pObj)
{
  Vec *p_Spd;
  Vec *p_pos;
  float v3;
  float v4;
  Vec b;

  p_Spd = &pObj->Spd_344;
  if ( 0.0 == pObj->Spd_344.x || 0.0 == pObj->Spd_344.z )
  {
    p_pos = &pObj->pos_94;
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
      PSVECAdd(p_pos, &b, p_pos);
    }
  }
  else
  {
    v3 = pObj->Spd_344.z * pObj->Spd_344.z + p_Spd->x * p_Spd->x;
    if ( v3 >= 2500.0 )
    {
      PSVECAdd(&pObj->pos_94, &pObj->Spd_344, &pObj->pos_94);
      PSVECScale(p_Spd, p_Spd, 0.89999998);
    }
    else
    {
      p_Spd->x = 0.0;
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
void obj1c_R1_Set(cObj1c *pObj)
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
void obj1c_R1_Crash(cObj1c *pObj)
{
  uint16_t *Mot_tbl;
  float start_seq_frame;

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
  Mot_tbl = pObj->Mot_tbl_360[0];
  if ( !Mot_tbl )
    goto LABEL_9;
  start_seq_frame = 0.0;
  if ( pObj->scale_AC.x < 1.5 )
    MotionSetCore(pObj, &pObj->Motion_1D8, Mot_tbl, 0, 0, (MOTION_FLAGS_mb)5u, start_seq_frame, 0);
  else
    MotionSetCore(pObj, &pObj->Motion_1D8, pObj->Mot_tbl_360[2], 0, 0, (MOTION_FLAGS_mb)5u, start_seq_frame, 0);
  *(uint32_t *)&pObj->r_no_0_FC = 1;
  cModel::partsWorldCalc(pObj);
}

//======================================================================
// obj1c_R1_CrashBig
// FO: 0x00325B90 | RVA: 0x00326790 | VA: 0x00726790 | address: VERIFIED
// 1.1.0 FO: 0x00326A80 | RVA: 0x00327680 | VA: 0x00727680 | code: same
// called by: nobody found
//======================================================================
void obj1c_R1_CrashBig(cObj1c *pObj)
{
  uint16_t *Mot_tbl;
  float start_seq_frame;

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
  Mot_tbl = pObj->Mot_tbl_360[0];
  if ( !Mot_tbl )
    goto LABEL_9;
  start_seq_frame = 0.0;
  if ( pObj->scale_AC.x < 1.5 )
    MotionSetCore(pObj, &pObj->Motion_1D8, Mot_tbl, 0, 0, (MOTION_FLAGS_mb)5u, start_seq_frame, 0);
  else
    MotionSetCore(pObj, &pObj->Motion_1D8, pObj->Mot_tbl_360[2], 0, 0, (MOTION_FLAGS_mb)5u, start_seq_frame, 0);
  *(uint32_t *)&pObj->r_no_0_FC = 1;
  cModel::partsWorldCalc(pObj);
}

//======================================================================
// SetFloatIsland
// FO: 0x00325C90 | RVA: 0x00326890 | VA: 0x00726890 | address: VERIFIED
// 1.1.0 FO: 0x00326B80 | RVA: 0x00327780 | VA: 0x00727780 | code: same
// called by: R10bInit, R11bInit, R12dInit, R12eInit, R12fInit, R130Init
//======================================================================
cObj1c *SetFloatIsland(cModelData *bin, uint32_t tpl, Vec *pPos, Vec *pAng)
{
  cObj1c *obj1c;
  int v6;
  float z;
  float tex_addr;
  Vec vec2;
  Vec vec3;

  obj1c = (cObj1c *)cManager_cObj_::create(&ObjMgr, 0x1C);
  if ( !obj1c )
    return 0;
  if ( pPos )
    obj1c->pos_94 = *pPos;
  if ( pAng )
    obj1c->ang_A0 = *pAng;
  if ( !cModel::modelInit(obj1c, bin, tpl) )
  {
    cLog::err_nullsubver(0, 0, "SetObj1c() modelInit() failed.");
    cObjMgr::destroy(&ObjMgr, obj1c);
    return 0;
  }
  vec2.x = 0.0;
  vec2.y = 0.0;
  vec2.z = 0.0;
  vec3.x = 3000.0;
  vec3.y = 3000.0;
  obj1c->atari_2B4.m_flag_1A &= 0xFCFFu;
  vec3.z = 0.0;
  cLightInfo::init2(&obj1c->LightInfo_164, 0, 1, &vec2, &vec3, 0x10u);
  obj1c->Be_flg_32C = 0;
  v6 = Rnd() % 0x1E;
  tex_addr = (float)v6;
  obj1c->Eff_wait_33C = tex_addr;
  if ( v6 > 1 )
    obj1c->Eff_wait_33C = tex_addr + 1.0 - pG->deltaTime_70;
  obj1c->Eff_wait2_340 = 0.0;
  obj1c->Mot_tbl_360[0] = 0;
  obj1c->Mot_tbl_360[1] = 0;
  obj1c->St_pos_350.x = obj1c->pos_94.x;
  obj1c->St_pos_350.y = obj1c->pos_94.y;
  z = obj1c->pos_94.z;
  obj1c->Spd_344.x = 0.0;
  obj1c->Spd_344.y = 0.0;
  obj1c->St_pos_350.z = z;
  obj1c->Spd_344.z = 0.0;
  obj1c->EffKindId_35C = EspPullCoreKind();
  *(uint32_t *)&obj1c->r_no_0_FC = 1;
  RotMatrix(obj1c->mat_C, &obj1c->ang_A0);
  TransMatrix(obj1c->mat_C, &obj1c->pos_94);
  ScaleMatrix(obj1c->mat_C, &obj1c->scale_AC);
  cModel::partsMatCalc(obj1c);
  cModel::partsWorldCalc(obj1c);
  return obj1c;
}

