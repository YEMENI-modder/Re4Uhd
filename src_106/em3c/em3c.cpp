// Functions of src/em3c/em3c.cpp whose code is different in version 1.0.6.
// Decompiled from the 1.0.6 bio4.exe with Ghidra 11.4.2. The rest of the file is the same in both versions: see ../../src/em3c/em3c.cpp

//==============================================================================
// em3c_R0_Init
// FO: 0x001672B0 | RVA: 0x00167EB0 | VA: 0x00567EB0 | version: 1.0.6
// 1.1.0 code: src/em3c/em3c.cpp
//==============================================================================
void __cdecl em3c_R0_Init(cEm3c *pEm)

{
  uint16_t *puVar1;
  uint32_t *puVar2;
  uint8_t uVar3;
  uint32_t uVar4;
  uint uVar5;
  float **ppfVar6;
  float *pfVar7;
  int local_34;
  uint local_30;
  Vec *local_2c;
  Vec *local_28;
  Vec *local_24;
  undefined1 *local_20;
  undefined1 *local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  uint local_8;
  
  local_8 = DAT_00c325a0 ^ (uint)&stack0xfffffffc;
  pEm->RckPad0_3C9 = 1;
  em3cModelInit(pEm);
  local_14 = 0;
  local_10 = 0;
  local_c = 0;
  local_20 = &DAT_447a0000;
  local_1c = &DAT_447a0000;
  local_18 = 0;
  cLightInfo::init2(&pEm->LightInfo_164,0,1,(Vec *)&local_14,(Vec *)&local_20,2);
  *(undefined4 *)&pEm->target_offset0_388 = 0;
  *(undefined4 *)&pEm->field_0x38c = 0;
  *(undefined4 *)&pEm->field_0x390 = 0;
  *(undefined4 *)&pEm->target_offset1_3F8 = 0;
  *(undefined4 *)&pEm->field_0x3fc = 0;
  *(undefined4 *)&pEm->field_0x400 = 0;
  pEm->target_parts0_394 = 0;
  pEm->target_parts1_404 = 0;
  cAtariInfo::init0(&pEm->atari_2B4,0.0,-900.0,0.0,550.0,450.0,450.0,1800.0,1,0x2000,10);
  YarareInit((cEm *)pEm,0.0,0.0,0.0,200.0,250.0,2,1);
  YarareAdd((cEm *)pEm,pEm->YarareTbl_4A0,0.0,0.0,0.0,150.0,100.0,5,1);
  YarareAdd((cEm *)pEm,pEm->YarareTbl_4A0 + 1,-300.0,0.0,0.0,120.0,300.0,8,3);
  YarareAdd((cEm *)pEm,pEm->YarareTbl_4A0 + 2,-300.0,0.0,0.0,100.0,300.0,9,3);
  YarareAdd((cEm *)pEm,pEm->YarareTbl_4A0 + 3,0.0,0.0,0.0,120.0,300.0,0xe,3);
  YarareAdd((cEm *)pEm,pEm->YarareTbl_4A0 + 4,0.0,0.0,0.0,100.0,300.0,0xf,3);
  YarareAdd((cEm *)pEm,pEm->YarareTbl_4A0 + 5,0.0,-400.0,0.0,150.0,400.0,0x13,1);
  YarareAdd((cEm *)pEm,pEm->YarareTbl_4A0 + 6,0.0,-400.0,0.0,130.0,400.0,0x14,1);
  YarareAdd((cEm *)pEm,pEm->YarareTbl_4A0 + 7,0.0,-400.0,0.0,150.0,400.0,0x17,1);
  YarareAdd((cEm *)pEm,pEm->YarareTbl_4A0 + 8,0.0,-400.0,0.0,130.0,400.0,0x18,1);
  YarareAdd((cEm *)pEm,pEm->YarareTbl_4A0 + 9,0.0,300.0,0.0,150.0,50.0,3,0);
  YarareAdd((cEm *)pEm,pEm->YarareTbl_4A0 + 10,0.0,0.0,0.0,300.0,0.0,3,0);
  EspDataLoad(pEm->pFile_380[4] + (int)pEm->pFile_380,0x31,0);
  pEm->Be_flg_408 = 0;
  pEm->HeadOffTimer_7AC = 0;
  pEm->Fire_timer_47C = 0;
  pEm->Atk_wait_7D0 = 0;
  pEm->Core_se_wait_480 = 0x3c;
  pEm->Run_wait_484 = 300;
  pEm->Set_pos_488 = *(uint32_t *)&pEm->pos_94;
  *(undefined4 *)&pEm->field_0x48c = *(undefined4 *)&pEm->field_0x98;
  *(undefined4 *)&pEm->field_0x490 = *(undefined4 *)&pEm->field_0x9c;
  pEm->Set_ang_494 = *(uint32_t *)&pEm->ang_A0;
  *(undefined4 *)&pEm->field_0x498 = *(undefined4 *)&pEm->field_0xa4;
  *(undefined4 *)&pEm->field_0x49c = *(undefined4 *)&pEm->field_0xa8;
  uVar3 = Rnd();
  pEm->Head_hp_7D4 = (uint)uVar3 % 0x19 + (int)pEm->hp_max_326 / 0xe + 1;
  uVar3 = Rnd();
  *(uint *)&pEm->Head_cnt_7D8 = (uint)uVar3 % 3 + 1;
  if ((pEm->type_101 == 1) || (pEm->type_101 == 3)) {
    pEm->Wep_type_7E4 = 1;
  }
  else {
    pEm->Wep_type_7E4 = 0;
  }
  pEm->Armor_type_7E5 = (byte)(pEm->type_101 - 2) < 2;
  uVar3 = EspPullCoreKind();
  pEm->EffKindIdCore_7E0 = uVar3;
  local_24 = (Vec *)&em3cPartsOffset;
  ppfVar6 = &flt_7F8CD8;
  local_34 = 5;
  do {
    local_30 = 0;
    local_28 = local_24;
    do {
      uVar5 = 0;
      local_2c = local_24;
      do {
        if (local_30 == uVar5) {
          pfVar7 = (float *)0x0;
        }
        else {
          pfVar7 = (float *)GetDistance3(local_28,local_2c);
        }
        local_2c = local_2c + 0xc;
        *ppfVar6 = pfVar7;
        uVar5 = uVar5 + 1;
        ppfVar6 = ppfVar6 + 1;
      } while (uVar5 < 5);
      local_28 = local_28 + 0xc;
      local_30 = local_30 + 1;
    } while (local_30 < 5);
    local_24 = local_24 + 0x3c;
    local_34 = local_34 + -1;
  } while (local_34 != 0);
  if (pEm->set_395 == 1) {
    cEm::setStatus(0xb);
    puVar1 = &(pEm->atari_2B4).m_flag_1A;
    *puVar1 = *puVar1 & 0xfcff;
    pEm->Be_flg_408 = pEm->Be_flg_408 | 0x400;
    pEm->r_no_0_FC = 1;
    pEm->r_no_1_FD = 0;
    pEm->r_no_2_FE = 0;
    pEm->r_no_3_FF = 0;
  }
  else {
    if (pEm->set_395 != 2) {
      cEm::setStatus(5);
      pEm->r_no_0_FC = 1;
      pEm->r_no_1_FD = 2;
      pEm->r_no_2_FE = 0;
      pEm->r_no_3_FF = 0;
      goto LAB_00568446;
    }
    cEm::setStatus(0xb);
    cAtariInfo::setPriority(2);
    puVar1 = &(pEm->atari_2B4).m_flag_1A;
    *puVar1 = *puVar1 & 0xfeff;
    pEm->be_flag_4 = pEm->be_flag_4 | 0x10000;
    pEm->Be_flg_408 = pEm->Be_flg_408 | 0x400;
    pEm->r_no_0_FC = 1;
    pEm->r_no_1_FD = 1;
    pEm->r_no_2_FE = 0;
    pEm->r_no_3_FF = 0;
  }
  pEm->be_flag_4 = pEm->be_flag_4 | 0x40000000;
LAB_00568446:
  puVar2 = pEm->pFile_380;
  if (pEm->Wep_type_7E4 == 0) {
    uVar4 = puVar2[0x10];
  }
  else {
    uVar4 = puVar2[0x2a];
  }
  MotionSetCore(pEm,&pEm->Motion_1D8,uVar4 + (int)puVar2,0,0,1,0,0);
  MotionMove((cModel *)pEm,(CAMERA *)0x0);
  (*(code *)(&em3c_R1_move_tbl)[pEm->r_no_1_FD])(pEm);
  FUN_00a6b8ea();
  return;
}
