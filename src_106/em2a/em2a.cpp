// Functions of src/em2a/em2a.cpp whose code is different in version 1.0.6.
// Decompiled from the 1.0.6 bio4.exe with Ghidra 11.4.2. The rest of the file is the same in both versions: see ../../src/em2a/em2a.cpp

//==============================================================================
// subem2a_Trap1Bite
// FO: 0x000A9DC0 | RVA: 0x000AA9C0 | VA: 0x004AA9C0 | version: 1.0.6
// 1.1.0 code: src/em2a/em2a.cpp
//==============================================================================
void __cdecl subem2a_Trap1Bite(void)

{
  float fVar1;
  GLOBAL_WK *pGVar2;
  cSubChar *this;
  uint8_t uVar3;
  int iVar4;
  uint32_t uVar5;
  undefined4 local_20;
  float local_1c;
  undefined4 local_18;
  undefined4 local_14;
  float local_10;
  undefined4 local_c;
  uint local_8;
  
  this = pSUB;
  local_8 = DAT_00c325a0 ^ (uint)&stack0xfffffffc;
  pSUB->pFile_380 = pSUB->pEmCatch_3C0->pFile_380;
  pG->Flags_STATUS_2_5024 = pG->Flags_STATUS_2_5024 | 0x20000000;
  switch(this->r_no_2_FE) {
  case 0:
    MotionSetCore(this,&this->Motion_1D8,this->pFile_380[0x1a] + (int)this->pFile_380,0,5,5,0,0);
    EstSet_0(this,0xffffffff,0,0,0x22,7,0,0,this,0);
    LifeDownSet2((cEm *)pSUB,300,0,1);
    cDmgInfo::set(&this->m_DmgInfo_328,0,2);
    this->r_no_2_FE = this->r_no_2_FE + 1;
  case 1:
    uVar5 = EmCatchMotionMove((cEm *)this,0.3,0.2);
    if (uVar5 == 0) {
      if ((15.7 < (this->Motion_1D8).Seq_frame_B8) && ((this->Motion_1D8).Seq_frame_B8 < 16.3)) {
        cSubChar::voiceStop(this);
        uVar5 = SndCall(8,9,&this->pos_94,this->id_100,0,(cModel *)this);
        this->m_StopSe_60C = uVar5;
      }
    }
    else {
      this->r_no_2_FE = this->r_no_2_FE + 1;
    }
    break;
  case 2:
    MotionSetCore(this,&this->Motion_1D8,this->pFile_380[0x1b] + (int)this->pFile_380,0,5,5,0,0);
    this->fWork1_568 = 0.0;
    this->fWork2_56C = (float)&DAT_43960000;
    this->fWork2_56C = (1.0 - pG->deltaTime_70) + 300.0;
    this->r_no_2_FE = this->r_no_2_FE + 1;
  case 3:
    EmCatchMotionMove((cEm *)this,0.3,0.2);
    LifeDownSet2((cEm *)pSUB,3,0,1);
    if (this->l_pl_378 < 9e+06) {
      fVar1 = *(float *)&this->field_0x98 - *(float *)&pPL->field_0x98;
      if (fVar1 < 0.0) {
        fVar1 = -fVar1;
      }
      if (fVar1 < 1000.0) {
        local_20 = *(undefined4 *)&pPL->pos_94;
        local_14 = *(undefined4 *)&this->pos_94;
        local_18 = *(undefined4 *)&pPL->field_0x9c;
        local_1c = *(float *)&pPL->field_0x98 + 200.0;
        local_10 = *(float *)&this->field_0x98 + 200.0;
        local_c = *(undefined4 *)&this->field_0x9c;
        iVar4 = cSatMgr::hitCheck(&local_20,&local_14,0,0,0,0);
        if (iVar4 == 0) {
          cActionButton::set(0x15,5,em2aResuceAshleyAction,this,0,1,0,0);
        }
      }
    }
    if (this->fWork1_568 <= 0.0) {
      uVar3 = Rnd();
      thunk_FUN_004269e0((uint)uVar3 % 0xf + 0x1e);
      cSubChar::voiceStop(this);
      uVar5 = SndCall(8,0xe,&this->pos_94,this->id_100,0,(cModel *)this);
      this->m_StopSe_60C = uVar5;
    }
    else {
      this->fWork1_568 = this->fWork1_568 - pG->deltaTime_70;
    }
    if (this->fWork2_56C <= 0.0) {
      this->fWork1_568 = 150.0;
      pGVar2 = pG;
      this->fWork1_568 = (1.0 - pG->deltaTime_70) + 150.0;
      this->fWork2_56C = 900.0;
      this->fWork2_56C = (1.0 - pGVar2->deltaTime_70) + 900.0;
      cSubChar::voiceSet(this,8,0x17);
      MessageControl::MesSet
                (&cMesCtrl,0xac,100,
                 (0x147 - (char)cMesCtrl.m_Msg_8[0].m_line_gap_7A) -
                 (int)(char)cMesCtrl.m_Msg_8[0].m_font_h_1D,0x2000051,0,0,4);
    }
    else {
      this->fWork2_56C = this->fWork2_56C - pG->deltaTime_70;
    }
    break;
  case 4:
    MotionSetCore(this,&this->Motion_1D8,this->pFile_380[0x1c] + (int)this->pFile_380,0,5,1,0,0);
    cSubChar::voiceStop(this);
    EstSet_0(this,0xffffffff,0,0,0x22,8,0,0,this,0);
    this->r_no_2_FE = this->r_no_2_FE + 1;
  case 5:
    (this->m_DmgInfo_328).m_Timer_5 = 2;
    uVar5 = MotionMove((cModel *)this,(CAMERA *)0x0);
    if (uVar5 != 0) {
      EndSubDamage();
    }
    if ((107.7 < (this->Motion_1D8).Seq_frame_B8) && ((this->Motion_1D8).Seq_frame_B8 < 108.3)) {
      SndCall(8,0x11,&this->pos_94,this->id_100,0,(cModel *)this);
    }
    if (((23.7 < (this->Motion_1D8).Seq_frame_B8) && ((this->Motion_1D8).Seq_frame_B8 < 24.3)) ||
       ((58.7 < (this->Motion_1D8).Seq_frame_B8 && ((this->Motion_1D8).Seq_frame_B8 < 59.3)))) {
      SndCall(8,0xe,&this->pos_94,this->id_100,0,(cModel *)this);
    }
  }
  this->pFile_380 = (uint32_t *)this->pFile2_384;
  FUN_00a6b8ea();
  return;
}
