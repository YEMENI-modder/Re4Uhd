// Functions of src/game/sscrn.cpp whose code is different in version 1.0.6.
// Decompiled from the 1.0.6 bio4.exe with Ghidra 11.4.2. The rest of the file is the same in both versions: see ../../src/game/sscrn.cpp

//==============================================================================
// sscrnSetLanguage
// FO: 0x00365DE0 | RVA: 0x003669E0 | VA: 0x007669E0 | version: 1.0.6
// 1.1.0 code: src/game/sscrn.cpp
//==============================================================================
void __cdecl sscrnSetLanguage(SUB_SCREEN *pSscrn,uint8_t language)

{
  int iVar1;
  
  iVar1 = FUN_00a6e0f0(pSscrn,0x2f);
  iVar1 = iVar1 + 1;
  switch(language) {
  default:
    FUN_00a6de50(iVar1,&DAT_00b1eed0,3);
    return;
  case 1:
  case 2:
    FUN_00a6de50(iVar1,&DAT_00b1eed4,3);
    return;
  case 3:
    FUN_00a6de50(iVar1,&DAT_00b1eed8,3);
    return;
  case 4:
    FUN_00a6de50(iVar1,&DAT_00b1eedc,3);
    return;
  case 5:
    FUN_00a6de50(iVar1,&DAT_00b1eee0,3);
    return;
  case 6:
    FUN_00a6de50(iVar1,&DAT_00b1eee4,3);
    return;
  }
}

//==============================================================================
// SubScreenExec
// FO: 0x00366100 | RVA: 0x00366D00 | VA: 0x00766D00 | version: 1.0.6
// 1.1.0 code: src/game/sscrn.cpp
//==============================================================================
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl SubScreenExec(void)

{
  float src [3] [4];
  float src_00 [3] [4];
  float dst [3] [4];
  float dst_00 [3] [4];
  char cVar1;
  uint8_t uVar2;
  uint16_t uVar3;
  int iVar4;
  int iVar5;
  uint32_t *pBss;
  int extraout_EDX;
  OSModuleHeader *end;
  undefined4 unaff_EBX;
  float unaff_EBP;
  undefined4 unaff_ESI;
  int iVar6;
  CAMERA *pCVar7;
  undefined4 unaff_EDI;
  float *pfVar8;
  bool bVar9;
  undefined1 in_stack_00000000 [32];
  undefined1 uVar10;
  undefined1 uVar11;
  uint16_t in_stack_ffffffd4;
  uint8_t in_stack_ffffffd6;
  undefined7 in_stack_ffffffd7;
  uint8_t in_stack_ffffffde;
  undefined5 in_stack_ffffffdf;
  undefined4 in_stack_ffffffe8;
  float in_stack_ffffffec;
  undefined4 in_stack_fffffff0;
  undefined4 in_stack_fffffff4;
  undefined3 uVar12;
  uint in_stack_fffffff8;
  
  iVar6 = 0;
  iVar4 = 0;
  do {
    iVar5 = iVar4;
    switch(iVar6) {
    case 0:
      SndSubScreenInit();
      _DAT_00c7749c = 0;
      if ((_DAT_00c77484 & 0x20) == 0) {
        SndCall(0,2,(Vec *)0x0,0,0,(cModel *)0x0);
      }
      _DAT_00c776be = 0;
      DAT_00c776bd = 0;
      if ((pSUB == (cSubChar *)0x0) || (pSUB->id_100 != 3)) {
        _DAT_00c77610 = 0;
      }
      else {
        _DAT_00c77610 = SubCharCheckHealing();
      }
      pG->Flags_STATUS_0_501C = pG->Flags_STATUS_0_501C | 0x40000;
      pG->Flags_STATUS_0_501C = pG->Flags_STATUS_0_501C & 0xfffffeff;
      pG->Flags_STOP_0_170 = pG->Flags_STOP_0_170 | 0x100;
      pG->Flags_STOP_0_170 = pG->Flags_STOP_0_170 & 0xf7ffffff;
      src[0][1]._0_1_ = 0xa4;
      src[0][0] = (float)pPL->mat_C;
      src[0][1]._1_1_ = 0x75;
      src[0][1]._2_2_ = 199;
      src[0][2] = (float)unaff_EDI;
      src[0][3] = (float)unaff_ESI;
      src[1][0] = (float)unaff_EBX;
      src[1][1]._0_2_ = in_stack_ffffffd4;
      src[1][1]._2_1_ = in_stack_ffffffd6;
      src[1]._7_7_ = in_stack_ffffffd7;
      src[1][3]._2_1_ = in_stack_ffffffde;
      src._31_5_ = in_stack_ffffffdf;
      src[2][1] = (float)iVar4;
      src[2][2] = (float)in_stack_ffffffe8;
      src[2][3] = in_stack_ffffffec;
      dst[0][1] = (float)in_stack_fffffff4;
      dst[0][0] = (float)in_stack_fffffff0;
      dst[0][2] = (float)in_stack_fffffff8;
      dst[0][3] = unaff_EBP;
      dst._16_32_ = in_stack_00000000;
      PSMTXCopy(src,dst);
      if (pSUB != (cSubChar *)0x0) {
        src_00[0][1]._0_1_ = 0xd4;
        src_00[0][0] = (float)pSUB->mat_C;
        src_00[0][1]._1_1_ = 0x75;
        src_00[0][1]._2_2_ = 199;
        src_00[0][2] = (float)unaff_EDI;
        src_00[0][3] = (float)unaff_ESI;
        src_00[1][0] = (float)unaff_EBX;
        src_00[1][1]._0_2_ = in_stack_ffffffd4;
        src_00[1][1]._2_1_ = in_stack_ffffffd6;
        src_00[1]._7_7_ = in_stack_ffffffd7;
        src_00[1][3]._2_1_ = in_stack_ffffffde;
        src_00._31_5_ = in_stack_ffffffdf;
        src_00[2][1] = (float)iVar4;
        src_00[2][2] = (float)in_stack_ffffffe8;
        src_00[2][3] = in_stack_ffffffec;
        dst_00[0][1] = (float)in_stack_fffffff4;
        dst_00[0][0] = (float)in_stack_fffffff0;
        dst_00[0][2] = (float)in_stack_fffffff8;
        dst_00[0][3] = unaff_EBP;
        dst_00._16_32_ = in_stack_00000000;
        PSMTXCopy(src_00,dst_00);
      }
      pCVar7 = &pG->Camera_74;
      pfVar8 = (float *)&DAT_00c774ac;
      for (iVar6 = 0x3e; iVar6 != 0; iVar6 = iVar6 + -1) {
        *pfVar8 = pCVar7->mat_0[0][0];
        pCVar7 = (CAMERA *)(pCVar7->mat_0[0] + 1);
        pfVar8 = pfVar8 + 1;
      }
      uVar3 = sscrnStageNo();
      DAT_00c77604 = (undefined1)uVar3;
      _DAT_00c77606 = *(short *)(extraout_EDX + 0x4fac);
      switch(_DAT_00c77606) {
      case 0x111:
      case 0x112:
      case 0x113:
      case 0x118:
      case 0x119:
      case 0x11a:
      case 0x11b:
        _DAT_00c77606 = _DAT_00c77606 + -0x10;
      }
      in_stack_fffffff4 = 0xff000000;
      in_stack_fffffff0 = 0;
      FadeSet(0,0,0xff000000,3,0,0);
      iVar6 = 1;
    case 1:
      iVar5 = iVar4;
      if ((DAT_00c55708 & 1) == 0) {
        iVar6 = iVar6 + 1;
switchD_00766d1e_caseD_2:
        DAT_00c772a4 = 0;
        if ((pG->curRoomId_4FAC == 0x22c) && (cVar1 = IDSystem::setCk(0x2c), cVar1 != '\0')) {
          iVar4 = IDSystem::unitPtr(0,0x2c);
          DAT_00c772a4 = 1;
          _DAT_00c772a0 = (uint)*(ushort *)(iVar4 + 0x7e);
          IdTexRelease(6);
          IDSystem::kill(0xff,0x2c);
        }
        uVar2 = WeaponId2WeaponNo(ItemMgr.m_wep_id_10);
        pG->weapon_no_4FC0 = uVar2;
        uVar2 = WeaponId2WeaponType(ItemMgr.m_wep_id_10);
        pG->weapon_type_4FC1 = uVar2;
        if ((pG->Flags_STATUS_0_501C & 0x40) == 0) {
          DAT_00c77608 = 0;
        }
        else {
          CameraControl::saveScopeParam(&CamCtrl);
          CameraControl::endScope(&CamCtrl);
          DAT_00c77608 = 1;
          if ((pG->Flags_STATUS_1_5020 & 0x4000000) != 0) {
            DAT_00c77608 = 2;
            pG->Flags_STATUS_1_5020 = pG->Flags_STATUS_1_5020 & 0xfbffffff;
          }
        }
        bVar9 = (pG->Flags_STATUS_0_501C & 0x400) != 0;
        if (bVar9) {
          CameraControl::GetBinocularIDAddr
                    (&CamCtrl,(uint32_t *)&DAT_00c77668,(uint32_t *)&DAT_00c7766c);
          CameraControl::LowerBinocular(&CamCtrl);
        }
        DAT_00c77609 = bVar9;
        uVar3 = cItemMgr::num_0(&ItemMgr,0xfe);
        DAT_00c7760c = uVar3 != 0;
        DAT_00c7760b = 0;
        itemInfo(ItemMgr.m_wep_id_10,(ITEM_INFO *)&stack0xffffffdc);
        if (((in_stack_ffffffde == 3) ||
            (itemInfo(ItemMgr.m_wep_id_10,(ITEM_INFO *)&stack0xffffffd4), in_stack_ffffffd6 == 6))
           && (pG->curPlType_4FC8 != 1)) {
          DAT_00c7760b = 1;
        }
        _DAT_00c777a8 = 0;
        _DAT_00c774a8 = pG->Flags_DISP_0_58;
        pG->Flags_DISP_0_58 = 0xffffffff;
        pG->Flags_DISP_0_58 = pG->Flags_DISP_0_58 & 0xfffeffff;
        pG->Flags_DISP_0_58 = pG->Flags_DISP_0_58 & 0xffffdfff;
        pG->Flags_DISP_0_58 = pG->Flags_DISP_0_58 & 0xfffff7ff;
        pG->Flags_DISP_0_58 = pG->Flags_DISP_0_58 & 0xfbffffff;
        pG->Flags_STATUS_1_5020 = pG->Flags_STATUS_1_5020 | 2;
        pG->Flags_SYSTEM_0_54 = pG->Flags_SYSTEM_0_54 & 0xfffffbff;
        iVar4 = 0;
        iVar6 = iVar6 + 1;
        TaskSleep(1);
      }
      else {
switchD_00766d1e_default:
        TaskSleep(1);
        iVar4 = iVar5;
      }
      break;
    case 2:
      goto switchD_00766d1e_caseD_2;
    case 3:
      iVar5 = iVar4 + 1;
      if (iVar4 < 1) goto switchD_00766d1e_default;
      iVar6 = 4;
      TaskSleep(1);
      iVar4 = iVar5;
      break;
    case 4:
      if ((pG->Flags_SYSTEM_0_54 & 0x40000000) != 0) {
        IdTexRelease(6);
      }
      if (_DAT_00c77484 == 0x20) {
        pG->Flags_STATUS_0_501C = pG->Flags_STATUS_0_501C | 0x400000;
      }
      CountDown::save(&Cckpt.m_CountDown_98,&Cckpt.m_Save_AC);
      systemVISetBlack(1);
      ScreenReSize(0x280,0x1c0);
      systemVISetBlack(0);
      pG->Flags_DISP_0_58 = pG->Flags_DISP_0_58 | 0x400;
      FadeKill(1);
      FadeKill(2);
      switch(_DAT_00c77484) {
      case 2:
      case 0x10:
      case 0x20:
      case 0x40:
      case 0x80:
        break;
      default:
        in_stack_ffffffe8 = 0xff000000;
        in_stack_ffffffec = 0.0;
        FadeSet(0,0xff000000,0,3,0,0);
      }
      DAT_00c7760a = 0;
      pG->Flags_STATUS_1_5020 = pG->Flags_STATUS_1_5020 & 0xefffffff;
      TaskSuspend(0);
      cRoomData::stopRelData(&RoomData);
      _DAT_00c77614 = (OSModuleHeader *)pG->pStFnt_3C;
      DC.m_data_ctrl_flag_A05 = 0;
      MemorySwap(_DAT_00c77614,(void *)(NGC_ARAM_ADDR + 0x1cb5400),0x34ac00);
      uVar12 = (undefined3)in_stack_fffffff8;
      switch(DAT_00c7745c) {
      case 0x65:
        in_stack_fffffff8 = CONCAT13(3,uVar12);
        break;
      case 0x6e:
        in_stack_fffffff8 = CONCAT13(1,uVar12);
        break;
      case 0x70:
        in_stack_fffffff8 = in_stack_fffffff8 & 0xffffff;
        break;
      case 0x72:
        in_stack_fffffff8 = CONCAT13(2,uVar12);
        break;
      case 0x73:
        in_stack_fffffff8 = CONCAT13(5,uVar12);
        break;
      case 0x74:
        in_stack_fffffff8 = CONCAT13(4,uVar12);
      }
      if (((byte)g_SSCurPzzlType & 1) != 0) {
        _GXLoadImagePack((int)(&DAT_3b000000 + (in_stack_fffffff8 >> 0x18)),0);
      }
      if (((byte)g_SSCurPzzlType & 2) != 0) {
        _GXLoadImagePack((in_stack_fffffff8 >> 0x18) + 0x2e000000,0);
      }
      MemSuspendHeap(4);
      if ((_DAT_00c77484 & 0x10) == 0) {
        _DAT_00c7761c = _DAT_00c77628;
        if ((_DAT_00c77484 & 0x20) == 0) {
          _DAT_00c7761c = _DAT_00c77628 + 0x14f000;
        }
      }
      else {
        _DAT_00c7761c = _DAT_00c77618 + 0x50000;
      }
      end = _DAT_00c77614 + 0xd2b0;
      if ((_DAT_00c77484 & 0x30) == 0) {
        end = _DAT_00c77614 + 0xb680;
      }
      MemCreateHeap(0xc,(void *)((int)&_DAT_00c77614->field_0x0 + _DAT_00c7761c),end);
      MemSetCurrentHeap(0xc);
      if (_DAT_00c7762c < _DAT_00c77614) {
        _DAT_00c77630 = (int)&_DAT_00c77614->field_0x0 + _DAT_00c77624;
        _DAT_00c7762c = (OSModuleHeader *)((int)&_DAT_00c77614->field_0x0 + _DAT_00c77620);
        _DAT_00c77634 = (int)&_DAT_00c77614->field_0x0 + _DAT_00c77628;
      }
      iVar6 = 0;
      _DAT_00c777a0 = _DAT_00c7762c;
      do {
        MessageControl::Delete(&cMesCtrl,iVar6);
        iVar6 = iVar6 + 1;
      } while (iVar6 < 0x10);
      if (pSys->language_8 == 0) {
        MessageControl::setupFont
                  (&cMesCtrl,0x1c,0x1c,(uint8_t *)(*(int *)(_DAT_00c77630 + 0x10) + _DAT_00c77630),3
                  );
      }
      MessageControl::setLayout(1,2);
      MessageControl::setLayout(7,2);
      if (_DAT_00c77484 == 0x20) {
        uVar10 = 0x80;
        uVar11 = 0;
      }
      else {
        uVar10 = 0;
        uVar11 = 2;
      }
      IDSystem::gameInit(&IdSub,(uint)CONCAT11(uVar11,uVar10));
      IdTexDataLoad((char)*(undefined4 *)(_DAT_00c77630 + 0x18) + (char)_DAT_00c77630,8);
      if (_DAT_00c77484 != 0x20) {
        uVar10 = 0xb2;
      }
      else {
        uVar10 = 0;
      }
      IDSystem::gameInit(&IdNum,(uint)CONCAT11(_DAT_00c77484 != 0x20,uVar10));
      if (_DAT_00c77484 != 0x20) {
        IDSystem::set(*(int *)(_DAT_00c77630 + 0x1c) + _DAT_00c77630,0xff,2,0x13,7,0);
        if ((_DAT_00c77484 & 0x10) == 0) {
          IDSystem::set(*(int *)(_DAT_00c77630 + 0x2c) + _DAT_00c77630,0xff,0,0xf,0,0);
        }
        IDSystem::set(*(int *)(_DAT_00c77630 + 0x44) + _DAT_00c77630,0xff,4,0x13,9,0);
        IDSystem::set(*(int *)(_DAT_00c77630 + 0x24) + _DAT_00c77630,0xff,1,9,3,0);
      }
      switch(_DAT_00c77484) {
      case 2:
        IDSystem::dispSw(0x21,0);
        IDSystem::dispSw(0x32,0);
      case 4:
      case 0x40:
      case 0x80:
        IDSystem::dispSw(0x21,1);
        IDSystem::dispSw(0x32,1);
        uVar11 = 0;
        break;
      default:
        IDSystem::dispSw(0x21,1);
        IDSystem::dispSw(0x32,1);
        uVar11 = 1;
        break;
      case 0x10:
        IDSystem::dispSw(1,1);
        uVar11 = 1;
        uVar10 = 2;
        goto LAB_00767482;
      case 0x20:
        goto switchD_0076740f_caseD_20;
      }
      uVar10 = 0;
LAB_00767482:
      IDSystem::dispSw(uVar10,uVar11);
switchD_0076740f_caseD_20:
      switch(_DAT_00c77484) {
      case 2:
        uVar10 = 0;
        break;
      default:
        goto switchD_007674a0_caseD_3;
      case 4:
      case 0x40:
      case 0x80:
        uVar10 = 1;
      }
      IDSystem::dispSw(0x34,uVar10);
switchD_007674a0_caseD_3:
      LifeMeter::fix(&Cckpt.m_LifeMeter_0,0);
      if (_DAT_00c77484 != 0x20) {
        _DAT_00c77690 = SSITEM_ADDR;
      }
      _DAT_00c776b8 = 0x202;
      if (_DAT_00c77484 != 2) {
        _DAT_00c776b8 = 0x101;
      }
      DAT_00c77480 = 1;
      DAT_00c77499 = 0;
      _DAT_00c774a0 = 0;
      cLightMgr::inSscrn(&LightMgr);
      cLightMgr::create_1(0,9,0xfe,0);
      _DAT_00c77670 = 0;
      _DAT_00c77674 = 0;
      _DAT_00c77678 = 0;
      _DAT_00c7767c = 0;
      _DAT_00c77680 = 0;
      _DAT_00c77684 = 0;
      _DAT_00c77688 = 0;
      _DAT_00c7768c = 0;
      if (_DAT_00c777a0->bssSize_20 == 0) {
        pBss = (uint32_t *)0x0;
      }
      else {
        pBss = (uint32_t *)mem_alloc(_DAT_00c777a0->bssSize_20,(char *)0x0,0,true,0xd);
      }
      DLL_Link(_DAT_00c777a0,pBss,3,0);
      iVar6 = 5;
    case 5:
      pG->Flags_STOP_0_170 = pG->Flags_STOP_0_170 & 0x7fffffff;
      TaskChain((char)_DAT_00c777a0->prolog_34,0);
      iVar5 = iVar4;
    default:
      goto switchD_00766d1e_default;
    }
  } while( true );
}

//==============================================================================
// SubScreenAramRead
// FO: 0x00367230 | RVA: 0x00367E30 | VA: 0x00767E30 | version: 1.0.6
// 1.1.0 code: src/game/sscrn.cpp
//==============================================================================
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl SubScreenAramRead(uint8_t task_mode)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  uint32_t local_c;
  uint32_t local_8;
  
  _DAT_00c77618 = 0;
  iVar2 = DvdReadN("rel/Sscrn.rel",0,NGC_ARAM_ADDR + 0x1cb5400,0,0,9);
  _DAT_00c77620 = _DAT_00c77618;
  cDvd::ReadCheck(&Dvd,iVar2,&local_c,&local_8,(uint32_t *)&DAT_00c777a0);
  _DAT_00c77618 = _DAT_00c77618 + local_8;
  pcVar3 = "ss_cmmn.dat";
  iVar2 = FUN_00a6e570(&SubScreenWk,0x2f);
  do {
    cVar1 = *pcVar3;
    pcVar3[iVar2 + -0xb2678f] = cVar1;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  iVar2 = DvdReadN(&SubScreenWk,0,_DAT_00c77618 + 0x1cb5400 + NGC_ARAM_ADDR,0,0,9);
  _DAT_00c77624 = _DAT_00c77618;
  cDvd::ReadCheck(&Dvd,iVar2,&local_c,&local_8,(uint32_t *)0x0);
  _DAT_00c77618 = _DAT_00c77618 + local_8;
  switch(DAT_00c7745c) {
  case 0x65:
    iVar2 = 0x37000003;
    break;
  default:
    goto switchD_00767f2c_caseD_66;
  case 0x6e:
    iVar2 = 0x37000001;
    break;
  case 0x70:
    iVar2 = 0x37000000;
    break;
  case 0x72:
    iVar2 = 0x37000002;
    break;
  case 0x73:
    iVar2 = 0x37000005;
    break;
  case 0x74:
    iVar2 = 0x37000004;
  }
  _GXLoadImagePack(iVar2,0);
switchD_00767f2c_caseD_66:
  if (pG->curPlType_4FC8 < 2) {
    pcVar3 = "ss_pzzl.dat";
    iVar2 = FUN_00a6e570(&SubScreenWk,0x2f);
    do {
      cVar1 = *pcVar3;
      pcVar3[iVar2 + -0xb2677f] = cVar1;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
    g_SSCurPzzlType = 1;
  }
  else {
    pcVar3 = "omk_pzzl.dat";
    iVar2 = FUN_00a6e570(&SubScreenWk,0x2f);
    do {
      cVar1 = *pcVar3;
      pcVar3[iVar2 + -0xb2676f] = cVar1;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
    g_SSCurPzzlType = 2;
  }
  iVar2 = DvdReadN(&SubScreenWk,0,_DAT_00c77618 + 0x1cb5400 + NGC_ARAM_ADDR,0,0,9);
  _DAT_00c77628 = _DAT_00c77618;
  cDvd::ReadCheck(&Dvd,iVar2,&local_c,&local_8,(uint32_t *)0x0);
  _DAT_00c77618 = _DAT_00c77618 + local_8;
  return;
}

//==============================================================================
// SubScreenExit
// FO: 0x003678B0 | RVA: 0x003684B0 | VA: 0x007684B0 | version: 1.0.6
// 1.1.0 code: src/game/sscrn.cpp
//==============================================================================
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl SubScreenExit(void)

{
  char cVar1;
  uint16_t uVar2;
  cPlayer *pcVar3;
  uint32_t mode;
  int iVar4;
  undefined4 uVar5;
  char *pcVar6;
  float *pfVar7;
  int iVar8;
  CAMERA *pCVar9;
  bool bVar10;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  uint local_8;
  
  local_8 = DAT_00c325a0 ^ (uint)&stack0xfffffffc;
  uVar5 = 0;
  iVar4 = 0;
LAB_007684d0:
  iVar8 = iVar4;
  switch(uVar5) {
  case 0:
    systemVISetBlack(1);
    WeaponChange();
    if ((DAT_00c7748c & 8) == 0) {
      SndCall(0,3,(Vec *)0x0,0,0,(cModel *)0x0);
    }
    MessageControl::Delete(&cMesCtrl,0);
    WeaponId2WeaponNo(ItemMgr.m_wep_id_10);
    WeaponId2WeaponType(ItemMgr.m_wep_id_10);
    uVar5 = 1;
    TaskSleep(1);
    iVar4 = 0;
    goto LAB_007684d0;
  case 1:
    iVar8 = iVar4 + 1;
    if (0 < iVar4) {
      uVar5 = 2;
      TaskSleep(1);
      iVar4 = iVar8;
      goto LAB_007684d0;
    }
    break;
  case 2:
    goto switchD_007684d9_caseD_2;
  case 3:
    iVar8 = iVar4 + 1;
    if (0 < iVar4) {
      uVar5 = 4;
    }
    break;
  case 4:
    pG->Flags_STATUS_0_501C = pG->Flags_STATUS_0_501C & 0xffbfffff;
    if (pG->curPlType_4FC8 == 0) {
      uVar2 = cItemMgr::num_0(&ItemMgr,0xfe);
      if (uVar2 == 0) {
        bVar10 = DAT_00c7760c == '\x01';
      }
      else {
        bVar10 = DAT_00c7760c == '\0';
      }
      if (bVar10) {
        PlSetCostume();
        PlChangeData();
      }
    }
    if (DAT_00c777a8 != '\0') {
      PlMotionReset();
    }
    if (DAT_00c777a9 != '\0') {
      SubCharMotionReset();
    }
    ScreenReSize(0x200,0x1c0);
    systemVISetBlack(0);
    pfVar7 = (float *)&DAT_00c774ac;
    pCVar9 = &pG->Camera_74;
    for (iVar4 = 0x3e; iVar4 != 0; iVar4 = iVar4 + -1) {
      pCVar9->mat_0[0][0] = *pfVar7;
      pfVar7 = pfVar7 + 1;
      pCVar9 = (CAMERA *)(pCVar9->mat_0[0] + 1);
    }
    VIEW::move(&View);
    pG->Flags_DISP_0_58 = _DAT_00c774a8;
    if (DAT_00c77609 == '\0') {
      pG->Flags_STOP_0_170 = pG->Flags_STOP_0_170 & 0x7fffffff;
    }
    pG->Flags_STATUS_1_5020 = pG->Flags_STATUS_1_5020 & 0xfffffffd;
    if (DAT_00c7760a != '\0') {
      pG->Flags_STATUS_1_5020 = pG->Flags_STATUS_1_5020 | 0x10000000;
    }
    iVar4 = 10;
    pcVar3 = pPL;
    do {
      if (pcVar3->Wep_7D8->m_pWep_34 != (cObjWep *)0x0) {
        (**(code **)(pcVar3->Wep_7D8->m_pWep_34->setHead_0 + 0x10))();
        pcVar3 = pPL;
      }
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
    IDSystem::dispSw(0x21,1);
    IDSystem::dispSw(0x32,1);
    IDSystem::dispSw(0x34,1);
    LifeMeter::fix(&Cckpt.m_LifeMeter_0,0);
    if (DAT_00c77608 != '\0') {
      CameraControl::startScope(&CamCtrl,(Vec *)0x0,(Vec *)0x0);
      CameraControl::loadScopeParam(&CamCtrl);
    }
    if (DAT_00c77609 != '\0') {
      local_14 = 0xc7148b00;
      local_10 = 0x44ec6000;
      local_c = 0x462da800;
      local_20 = 0xc55f5000;
      local_1c = 0x45160000;
      local_18 = 0x45041000;
      CameraControl::HoldBinocular
                (&CamCtrl,_DAT_00c77668,_DAT_00c7766c,(Vec *)&local_14,(Vec *)&local_20);
      CameraControl::SetBinocularRange(&CamCtrl,-0.05992,0.2645,-0.2532,0.14943);
    }
    if ((DAT_00c7760b != '\0') && (uVar2 = cItemMgr::bulletNumCurrent(&ItemMgr), uVar2 != 0)) {
      PlReloadBullet();
    }
    MessageControl::roomInit(&cMesCtrl);
    if ((pG->Flags_SYSTEM_0_54 & 0x40000000) != 0) {
      MercID::set((MercID *)&DAT_00c6d7b0);
    }
    CountDown::load(&Cckpt.m_CountDown_98,&Cckpt.m_Save_AC);
    FadeSet(0,0xff000000,0,6,0,0x80000002);
    TaskSignal(0);
    SndSubScreenExit();
    pG->Flags_STATUS_0_501C = pG->Flags_STATUS_0_501C | 0x2000000;
    pG->Flags_STATUS_0_501C = pG->Flags_STATUS_0_501C | 0x100;
    pG->Flags_STATUS_2_5024 = pG->Flags_STATUS_2_5024 & 0xfbffffff;
    if (DAT_00c77608 == '\x02') {
      mode = 2;
    }
    else {
      mode = (uint32_t)(CamCtrl.areaNo_714 != -1);
    }
    cLightMgr::outSscrn(&LightMgr,mode);
    if ((_DAT_00c77488 & 1) == 0) {
      pG->Flags_STOP_0_170 = _DAT_00c774a4;
    }
    else {
      SceEventEnd(0);
    }
    _DAT_00c77484 = 0;
    _DAT_00c77488 = 0;
    if (pSys->language_8 == 0) {
      MessageControl::setupFont(&cMesCtrl,0x1c,0x1c,(uint8_t *)pG->pStFnt_3C,2);
    }
switchD_007684d9_caseD_5:
    TaskExit();
    FUN_00a6b8ea();
    return;
  case 5:
    goto switchD_007684d9_caseD_5;
  }
  TaskSleep(1);
  iVar4 = iVar8;
  goto LAB_007684d0;
switchD_007684d9_caseD_2:
  SubScreenExitCore((SUB_SCREEN *)&SubScreenWk);
  if (pG->curPlType_4FC8 < 2) {
    pcVar6 = "ss_pzzl.dat";
    iVar4 = FUN_00a6e570(&SubScreenWk,0x2f);
    do {
      cVar1 = *pcVar6;
      pcVar6[iVar4 + -0xb2677f] = cVar1;
      pcVar6 = pcVar6 + 1;
    } while (cVar1 != '\0');
    g_SSCurPzzlType = 1;
  }
  else {
    pcVar6 = "omk_pzzl.dat";
    iVar4 = FUN_00a6e570(&SubScreenWk,0x2f);
    do {
      cVar1 = *pcVar6;
      pcVar6[iVar4 + -0xb2676f] = cVar1;
      pcVar6 = pcVar6 + 1;
    } while (cVar1 != '\0');
    g_SSCurPzzlType = 2;
  }
  iVar4 = DvdReadN(&SubScreenWk,0,_DAT_00c77628 + 0x1cb5400 + NGC_ARAM_ADDR,0,0,9);
  cDvd::ReadCheck(&Dvd,iVar4,(uint32_t *)0x0,(uint32_t *)0x0,(uint32_t *)0x0);
  pG->Flags_DISP_0_58 = pG->Flags_DISP_0_58 & 0xfffffbff;
  uVar5 = 3;
  TaskSleep(1);
  iVar4 = 0;
  goto LAB_007684d0;
}
