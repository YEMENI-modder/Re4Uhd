// Functions of src/Sscrn/ss_shop.cpp whose code is different in version 1.0.6.
// Decompiled from the 1.0.6 bio4.exe with Ghidra 11.4.2. The rest of the file is the same in both versions: see ../../src/Sscrn/ss_shop.cpp

//==============================================================================
// SsShopInit::init
// FO: 0x0038E4F0 | RVA: 0x0038F0F0 | VA: 0x0078F0F0 | version: 1.0.6
// 1.1.0 code: src/Sscrn/ss_shop.cpp
//==============================================================================
void __thiscall SsShopInit::init(SsShopInit *this,SUB_SCREEN *subScreen)

{
  uint8_t uVar1;
  
  uiActive = '\x01';
  this->field_10 = 2;
  uVar1 = pSys->language_8;
  if ((((uVar1 != 2) && (uVar1 != 3)) && (uVar1 != 4)) && ((uVar1 != 5 && (uVar1 != 6)))) {
    dword_81D2F0 = 0x37;
    return;
  }
  dword_81D2F0 = 0;
  return;
}

//==============================================================================
// itemCaption
// FO: 0x0038F360 | RVA: 0x0038FF60 | VA: 0x0078FF60 | version: 1.0.6
// 1.1.0 code: src/Sscrn/ss_shop.cpp
//==============================================================================
void __cdecl itemCaption(uint16_t num2)

{
  int py;
  int px;
  uint32_t attr;
  int wk;
  uint8_t col;
  int font_no;
  
  IDSystem::unitPtr(0xfc,0x1c);
  font_no = 4;
  col = 0;
  wk = 1;
  attr = 0x200a4;
  py = FUN_00a6d840();
  px = FUN_00a6d840();
  MessageControl::MesSet(&cMesCtrl,(uint)num2,px,py,attr,wk,col,font_no);
  return;
}

//==============================================================================
// dispSellItemList
// FO: 0x003907F0 | RVA: 0x003913F0 | VA: 0x007913F0 | version: 1.0.6
// 1.1.0 code: src/Sscrn/ss_shop.cpp
//==============================================================================
uint16_t * __cdecl dispSellItemList(SUB_SCREEN *subScreen,uint32_t a2,char a3)

{
  bool bVar1;
  Merchant *this;
  char cVar2;
  uint8_t uVar3;
  uint16_t uVar4;
  byte *pbVar5;
  int iVar6;
  int iVar7;
  PRICE_INFO *pPVar8;
  uint uVar9;
  uint16_t *puVar10;
  int iVar11;
  uint uVar12;
  uint32_t uVar13;
  uint uVar14;
  int font_no;
  ITEM_INFO local_8c;
  ITEM_INFO local_84;
  undefined4 local_7c;
  int local_78;
  int local_74;
  uint local_70;
  uint32_t local_6c;
  uint local_68;
  SSCRN_SHOP *local_64;
  int local_60;
  int local_5c;
  uint32_t local_58;
  int local_54;
  Merchant *local_50;
  cItem *local_4c;
  uint local_48;
  uint local_44;
  PRICE_INFO *local_40;
  char local_3a;
  char local_39;
  Vec local_38 [12];
  Vec local_2c [12];
  int local_20 [3];
  int local_14 [4];
  
  local_14[3] = DAT_00c325a0 ^ (uint)&stack0xfffffffc;
  local_64 = subScreen->shop_310;
  local_50 = subScreen->merchant_314;
  uVar13 = local_64->m_list_top_4;
  iVar11 = 0;
  local_6c = uVar13;
  do {
    dispPrice(0,0,0);
    iVar11 = iVar11 + 1;
  } while (iVar11 < 5);
  iVar11 = 0;
  do {
    pbVar5 = (byte *)IDSystem::unitPtr(iVar11 + 0x80U & 0xff,0x1d);
    *pbVar5 = *pbVar5 & 0xf7;
    iVar11 = iVar11 + 1;
  } while (iVar11 < 5);
  iVar11 = IDSystem::unitPtr(0xfe,0x1d);
  iVar6 = IDSystem::unitPtr(0xfd,0x1d);
  iVar7 = IDSystem::unitPtr(0xf8,0x1d);
  dispScrollBar(uVar13,a2,local_64->_list_num_0,iVar7,iVar6,iVar11);
  local_78 = uVar13 + a2;
  local_58 = uVar13;
  if ((int)uVar13 < local_78) {
    do {
      this = local_50;
      iVar11 = uVar13 - local_6c;
      local_74 = iVar11;
      local_58 = uVar13;
      local_4c = Merchant::exerciseItemPtr(local_50,uVar13);
      pPVar8 = Merchant::exerciseItemNo(this,uVar13);
      local_40 = pPVar8;
      if (pPVar8 == (PRICE_INFO *)0x0) break;
      itemInfo(pPVar8->item_id_0,&local_8c);
      if (local_8c.type_2 == 1) {
        local_68 = 1;
      }
      else {
        uVar4 = cItemMgr::num_0(&ItemMgr,pPVar8->item_id_0);
        local_68 = (uint)uVar4;
      }
      local_70 = CONCAT31(local_70._1_3_,(local_4c != (cItem *)0x0) + -1) & 0xffffff06;
      cVar2 = (char)iVar11 + '@';
      local_7c = CONCAT31(local_7c._1_3_,cVar2);
      local_54 = IDSystem::unitPtr(cVar2,0x1d);
      iVar6 = IDSystem::unitPtr(iVar11,0x1d);
      if (uVar13 == local_64->_list_no_8) {
        iVar7 = IDSystem::unitPtr(0x3f,0x1d);
        PSVECAdd((Vec *)(*(int *)(local_54 + 0x68) + 0xa0),(Vec *)(local_54 + 0x94),
                 (Vec *)(iVar7 + 0x94));
      }
      pbVar5 = (byte *)IDSystem::unitPtr(0x3f,0x1d);
      if (a3 == '\0') {
        *pbVar5 = *pbVar5 & 0xf7;
      }
      else {
        *pbVar5 = *pbVar5 | 8;
      }
      if (local_4c == (cItem *)0x0) {
        local_48 = (uint)local_40->item_id_0;
        local_54 = Merchant::buyupPrice(local_50,local_40->item_id_0,1);
      }
      else {
        local_48 = (uint)local_4c->id_0;
        local_54 = Merchant::buyupPrice_0(local_50,local_4c,1);
      }
      PSVECAdd((Vec *)(*(int *)(iVar6 + 0x68) + 0xa0),(Vec *)(iVar6 + 0x94),local_2c);
      uVar12 = iVar11 + 8U & 0xff;
      MessageControl::setLayout(uVar12,6);
      font_no = 4;
      uVar13 = 0x200a8;
      uVar9 = uVar12;
      uVar14 = local_70;
      iVar6 = FUN_00a6d840();
      uVar3 = (uint8_t)uVar14;
      iVar7 = FUN_00a6d840();
      MessageControl::MesSet(&cMesCtrl,local_48 & 0xffff,iVar7,iVar6,uVar13,uVar9,uVar3,font_no);
      cMesCtrl.m_Msg_8[uVar12].m_ot_type_20 = 0x13;
      cMesCtrl.m_Msg_8[uVar12].m_ot_no_22 = 6;
      pbVar5 = (byte *)IDSystem::unitPtr(iVar11 + 0x80U & 0xff,0x1d);
      pPVar8 = local_40;
      *pbVar5 = *pbVar5 & 0xf7;
      if (local_58 == local_64->_list_no_8) {
        itemInfo(local_40->item_id_0,&local_84);
        if ((local_84.type_2 == 1) && (uVar9 = (uint)pPVar8->item_id_0, uVar9 != 0x41)) {
          if (local_4c == (cItem *)0x0) {
            local_48 = uVar9;
            pbVar5 = (byte *)IDSystem::unitPtr(5,0x1c);
            *pbVar5 = *pbVar5 | 8;
            local_44 = 0;
            do {
              uVar9 = local_48 & 0xffff;
              local_39 = '\0';
              local_3a = '\0';
              local_40 = (PRICE_INFO *)0x0;
              iVar11 = 1;
              if (uVar9 == 0x34) {
switchD_00791a20_switchD:
                switch(local_44) {
                case 0:
                case 3:
                  iVar11 = 7;
                }
              }
              else if (uVar9 == 0x40) {
                switch(local_44) {
                case 0:
                  iVar11 = ((pG->Flags_SCENARIO_1_52D0 & 0x8000) != 0) + 1;
                }
              }
              else if (uVar9 == 0x53) goto switchD_00791a20_switchD;
              if ((pG->Flags_SYSTEM_0_54 & 0x1000) == 0) {
                if (local_44 < 4) goto switchD_00791abd_switchD;
              }
              else {
                switch(uVar9) {
                case 0x27:
                  iVar6 = 6;
                  break;
                default:
                  iVar6 = 0;
                  break;
                case 0x2f:
                  iVar6 = 2;
                  break;
                case 0x30:
                  iVar6 = 1;
                  break;
                case 0x47:
                  iVar6 = 3;
                  break;
                case 0x53:
                  iVar6 = 5;
                }
                switch(local_44) {
                case 0:
                  iVar11 = (int)(char)(&DAT_00c12986)[iVar6 * 6];
                  break;
                case 1:
                  iVar11 = (int)(char)(&DAT_00c12987)[iVar6 * 6];
                  break;
                case 2:
                  iVar11 = (int)(char)(&DAT_00c12988)[iVar6 * 6];
                  break;
                case 3:
                  iVar11 = (int)(char)(&DAT_00c12989)[iVar6 * 6];
                  break;
                default:
                  goto switchD_00791a79_default;
                }
switchD_00791abd_switchD:
                uVar4 = (uint16_t)local_48;
                    /* WARNING: Could not find normalized switch variable to match jumptable */
                switch(local_44) {
                case 0:
                  getPowerRatio(uVar4,iVar11);
                  local_40 = (PRICE_INFO *)FUN_00a6d840();
                  local_3a = 'a';
                  local_39 = 'e';
                  break;
                case 1:
                  getSpeedRatio(uVar4,iVar11);
                  local_40 = (PRICE_INFO *)FUN_00a6d840();
                  local_3a = 'q';
                  local_39 = 'u';
                  break;
                case 2:
                  getReloadRatio(uVar4,iVar11);
                  local_40 = (PRICE_INFO *)FUN_00a6d840();
                  local_3a = -0x7f;
                  local_39 = -0x7b;
                  break;
                default:
                  getBulletRatio(uVar4,iVar11);
                  local_40 = (PRICE_INFO *)FUN_00a6d840();
                  local_3a = -0x6f;
                  local_39 = -0x6b;
                }
              }
switchD_00791a79_default:
              iVar6 = 0;
              do {
                pbVar5 = (byte *)IDSystem::unitPtr((char)iVar6 + local_39,0x1c);
                uVar3 = WeaponId2MaxLevel((uint16_t)local_48,local_44);
                if (iVar6 < (int)(uint)uVar3) {
                  *pbVar5 = *pbVar5 | 8;
                }
                else {
                  *pbVar5 = *pbVar5 & 0xf7;
                }
                local_5c = IDSystem::unitPtr(1,0x1c);
                local_60 = IDSystem::unitPtr(2,0x1c);
                iVar7 = IDSystem::unitPtr(3,0x1c);
                if ((iVar6 < iVar11) &&
                   (uVar3 = WeaponId2MaxLevel((uint16_t)local_48,local_44), iVar7 = local_5c,
                   iVar11 <= (int)(uint)uVar3)) {
                  iVar7 = local_60;
                }
                uVar9 = local_44;
                pbVar5[0xec] = *(byte *)(iVar7 + 0xec);
                pbVar5[0xed] = *(byte *)(iVar7 + 0xed);
                pbVar5[0xee] = *(byte *)(iVar7 + 0xee);
                iVar6 = iVar6 + 1;
                pbVar5[0xef] = *(byte *)(iVar7 + 0xef);
              } while (iVar6 < 6);
              if (local_40 == (PRICE_INFO *)0x8000) {
                local_14[0] = 0xd;
                local_14[1] = 0xd;
                local_14[2] = 0xd;
              }
              else {
                local_14[0] = (int)local_40 % 10;
                local_14[1] = ((int)local_40 / 10) % 10;
                local_14[2] = (((int)local_40 / 10) / 10) % 10;
              }
              iVar11 = 2;
              bVar1 = false;
              do {
                pbVar5 = (byte *)IDSystem::unitPtr((char)iVar11 + local_3a,0x1c);
                pbVar5[0x8b] = pbVar5[0x8b] | 2;
                pbVar5[0x7a] = *(byte *)(local_14 + iVar11);
                if (uVar9 == 3) {
                  if ((bVar1) || (local_14[iVar11] != 0)) {
                    bVar1 = true;
LAB_00791ccc:
                    *pbVar5 = *pbVar5 | 8;
                  }
                  else {
                    *pbVar5 = *pbVar5 & 0xf7;
                  }
                }
                else {
                  if (((uVar9 != 0) || (iVar11 != 2)) || (local_14[2] != 0)) goto LAB_00791ccc;
                  *pbVar5 = *pbVar5 & 0xf7;
                }
                iVar11 = iVar11 + -1;
              } while (-1 < iVar11);
              local_44 = uVar9 + 1;
            } while ((int)local_44 < 4);
          }
          else {
            local_40 = (PRICE_INFO *)(uint)local_4c->id_0;
            pbVar5 = (byte *)IDSystem::unitPtr(5,0x1c);
            *pbVar5 = *pbVar5 | 8;
            local_44 = 0;
            local_48 = 0;
            do {
              iVar11 = 0;
              local_3a = '\0';
              local_39 = '\0';
              switch(local_48) {
              case 0:
                local_44 = (uint)(char)(((byte)local_4c->weapon_6[0] & 0xf) + 1);
                break;
              case 1:
                local_44 = (uint)(char)(((byte)local_4c->weapon_6[0] >> 4) + 1);
                break;
              case 2:
                local_44 = (uint)(char)((*(byte *)((int)local_4c->weapon_6 + 1) & 0xf) + 1);
                break;
              case 3:
                local_44 = (uint)(char)((byte)(local_4c->weapon_6[0] >> 0xc) + 1);
                break;
              default:
                goto switchD_00791706_default;
              }
              uVar4 = (uint16_t)local_40;
              switch(local_48) {
              default:
                getPowerRatio(uVar4,local_44);
                iVar11 = FUN_00a6d840();
                local_39 = 'a';
                local_3a = 'e';
                break;
              case 1:
                getSpeedRatio(uVar4,local_44);
                iVar11 = FUN_00a6d840();
                local_39 = 'q';
                local_3a = 'u';
                break;
              case 2:
                getReloadRatio(uVar4,local_44);
                iVar11 = FUN_00a6d840();
                local_39 = -0x7f;
                local_3a = -0x7b;
                break;
              case 3:
                getBulletRatio(uVar4,local_44);
                iVar11 = FUN_00a6d840();
                local_39 = -0x6f;
                local_3a = -0x6b;
              }
switchD_00791706_default:
              iVar6 = 0;
              do {
                pbVar5 = (byte *)IDSystem::unitPtr((char)iVar6 + local_3a,0x1c);
                uVar3 = WeaponId2MaxLevel((uint16_t)local_40,local_48);
                if (iVar6 < (int)(uint)uVar3) {
                  *pbVar5 = *pbVar5 | 8;
                }
                else {
                  *pbVar5 = *pbVar5 & 0xf7;
                }
                local_60 = IDSystem::unitPtr(1,0x1c);
                local_5c = IDSystem::unitPtr(2,0x1c);
                iVar7 = IDSystem::unitPtr(3,0x1c);
                if ((iVar6 < (int)local_44) &&
                   (uVar3 = WeaponId2MaxLevel((uint16_t)local_40,local_48), iVar7 = local_60,
                   (int)local_44 <= (int)(uint)uVar3)) {
                  iVar7 = local_5c;
                }
                uVar9 = local_48;
                pbVar5[0xec] = *(byte *)(iVar7 + 0xec);
                pbVar5[0xed] = *(byte *)(iVar7 + 0xed);
                pbVar5[0xee] = *(byte *)(iVar7 + 0xee);
                iVar6 = iVar6 + 1;
                pbVar5[0xef] = *(byte *)(iVar7 + 0xef);
              } while (iVar6 < 6);
              if (iVar11 == 0x8000) {
                local_20[0] = 0xd;
                local_20[1] = 0xd;
                local_20[2] = 0xd;
              }
              else {
                local_20[0] = iVar11 % 10;
                local_20[1] = (iVar11 / 10) % 10;
                local_20[2] = ((iVar11 / 10) / 10) % 10;
              }
              bVar1 = false;
              iVar11 = 2;
              do {
                pbVar5 = (byte *)IDSystem::unitPtr((char)iVar11 + local_39,0x1c);
                pbVar5[0x8b] = pbVar5[0x8b] | 2;
                pbVar5[0x7a] = *(byte *)(local_20 + iVar11);
                if (uVar9 == 3) {
                  if ((bVar1) || (local_20[iVar11] != 0)) {
                    bVar1 = true;
LAB_0079197c:
                    *pbVar5 = *pbVar5 | 8;
                  }
                  else {
                    *pbVar5 = *pbVar5 & 0xf7;
                  }
                }
                else {
                  if (((uVar9 != 0) || (iVar11 != 2)) || (local_20[2] != 0)) goto LAB_0079197c;
                  *pbVar5 = *pbVar5 & 0xf7;
                }
                iVar11 = iVar11 + -1;
              } while (-1 < iVar11);
              local_48 = uVar9 + 1;
            } while ((int)local_48 < 4);
          }
        }
        else {
          weaponLevelDisp(pPVar8->item_id_0,'\0',1);
        }
        pbVar5 = (byte *)IDSystem::unitPtr(6,0x1c);
        *pbVar5 = *pbVar5 & 0xf7;
        pbVar5 = (byte *)IDSystem::unitPtr(0xf2,0x1c);
        *pbVar5 = *pbVar5 & 0xf7;
      }
      iVar11 = IDSystem::unitPtr(local_7c,0x1d);
      PSVECAdd((Vec *)(*(int *)(iVar11 + 0x68) + 0xa0),(Vec *)(iVar11 + 0x94),local_38);
      dispPrice(local_54,local_38,(uint)qword_81D2E4 | qword_81D2E4._4_4_);
      uVar13 = local_58 + 1;
      local_58 = uVar13;
    } while ((int)uVar13 < local_78);
  }
  puVar10 = (uint16_t *)FUN_00a6b8ea();
  return puVar10;
}

//==============================================================================
// dispBuyItemList
// FO: 0x003914E0 | RVA: 0x003920E0 | VA: 0x007920E0 | version: 1.0.6
// 1.1.0 code: src/Sscrn/ss_shop.cpp
//==============================================================================
PRICE_INFO * __cdecl dispBuyItemList(SUB_SCREEN *subScreen,uint32_t a2,char a3)

{
  byte bVar1;
  char cVar2;
  bool bVar3;
  uint8_t uVar4;
  int16_t iVar5;
  byte *pbVar6;
  int iVar7;
  int iVar8;
  PRICE_INFO *pPVar9;
  uint uVar10;
  byte *pbVar11;
  int iVar12;
  uint32_t uVar13;
  uint uVar14;
  uint32_t uVar15;
  uint16_t id;
  uint uVar16;
  int font_no;
  ITEM_INFO local_94;
  int local_8c;
  undefined4 local_88;
  int local_84;
  int local_80;
  int local_7c;
  int local_78;
  uint32_t local_74;
  uint local_70;
  PRICE_INFO *local_6c;
  Merchant *local_68;
  SSCRN_SHOP *local_64;
  int local_60;
  SUB_SCREEN *local_5c;
  uint32_t local_58;
  uint local_54;
  int local_50;
  uint local_4c;
  char local_46;
  char local_45;
  Vec local_44 [12];
  Vec local_38 [12];
  byte local_2c [12];
  int local_20 [3];
  int local_14 [4];
  
  local_14[3] = DAT_00c325a0 ^ (uint)&stack0xfffffffc;
  local_64 = subScreen->shop_310;
  uVar15 = local_64->m_list_top_4;
  local_5c = subScreen;
  local_68 = subScreen->merchant_314;
  iVar12 = 0;
  local_74 = uVar15;
  do {
    dispPrice(0,0,0);
    iVar12 = iVar12 + 1;
  } while (iVar12 < 5);
  iVar12 = 0;
  do {
    pbVar6 = (byte *)IDSystem::unitPtr(iVar12 + 0x80U & 0xff,0x1d);
    *pbVar6 = *pbVar6 & 0xf7;
    iVar12 = iVar12 + 1;
  } while (iVar12 < 5);
  iVar12 = IDSystem::unitPtr(0xfe,0x1d);
  iVar7 = IDSystem::unitPtr(0xfd,0x1d);
  iVar8 = IDSystem::unitPtr(0xf8,0x1d);
  dispScrollBar(uVar15,a2,local_64->_list_num_0,iVar8,iVar7,iVar12);
  local_7c = uVar15 + a2;
  uVar13 = uVar15;
  local_58 = uVar15;
  if ((int)uVar15 < local_7c) {
    do {
      iVar12 = uVar15 - uVar13;
      local_84 = iVar12;
      local_58 = uVar15;
      pPVar9 = Merchant::sellingItemNo(local_68,uVar15);
      local_6c = pPVar9;
      if (pPVar9 == (PRICE_INFO *)0x0) break;
      iVar5 = Merchant::stockNum(local_5c->merchant_314,pPVar9->item_id_0);
      iVar7 = Merchant::sellUnit(local_5c->merchant_314,pPVar9->item_id_0);
      local_70 = CONCAT31(local_70._1_3_,(iVar7 <= iVar5) + -1) & 0xffffff06;
      cVar2 = (char)iVar12 + '@';
      local_88 = CONCAT31(local_88._1_3_,cVar2);
      local_60 = IDSystem::unitPtr(cVar2,0x1d);
      iVar7 = IDSystem::unitPtr(iVar12,0x1d);
      if (local_58 == local_64->_list_no_8) {
        iVar8 = IDSystem::unitPtr(0x3f,0x1d);
        PSVECAdd((Vec *)(*(int *)(local_60 + 0x68) + 0xa0),(Vec *)(local_60 + 0x94),
                 (Vec *)(iVar8 + 0x94));
      }
      pbVar6 = (byte *)IDSystem::unitPtr(0x3f,0x1d);
      if (a3 == '\0') {
        *pbVar6 = *pbVar6 & 0xf7;
      }
      else {
        *pbVar6 = *pbVar6 | 8;
      }
      local_54 = (uint)pPVar9->item_id_0;
      local_8c = Merchant::sellPrice(local_68,pPVar9->item_id_0,1);
      iVar5 = Merchant::stockNum(local_5c->merchant_314,pPVar9->item_id_0);
      local_60 = (int)iVar5;
      PSVECAdd((Vec *)(*(int *)(iVar7 + 0x68) + 0xa0),(Vec *)(iVar7 + 0x94),local_38);
      uVar14 = iVar12 + 8U & 0xff;
      MessageControl::setLayout(uVar14,6);
      font_no = 4;
      uVar15 = 0x200a8;
      uVar10 = uVar14;
      uVar16 = local_70;
      iVar7 = FUN_00a6d840();
      uVar4 = (uint8_t)uVar16;
      iVar8 = FUN_00a6d840();
      MessageControl::MesSet(&cMesCtrl,local_54 & 0xffff,iVar8,iVar7,uVar15,uVar10,uVar4,font_no);
      cMesCtrl.m_Msg_8[uVar14].m_ot_type_20 = 0x13;
      cMesCtrl.m_Msg_8[uVar14].m_ot_no_22 = 6;
      bVar3 = Merchant::stockNew(local_5c->merchant_314,pPVar9->item_id_0);
      if (bVar3) {
        pbVar6 = (byte *)IDSystem::unitPtr(iVar12 + 0x80U & 0xff,0x1d);
        *pbVar6 = *pbVar6 | 8;
      }
      if (pPVar9->item_id_0 == 0x40) {
        pbVar6 = (byte *)IDSystem::unitPtr((char)iVar12 + -0x80,0x1d);
        *pbVar6 = *pbVar6 | 8;
      }
      pPVar9 = local_6c;
      if (local_58 == local_64->_list_no_8) {
        itemInfo(local_6c->item_id_0,&local_94);
        if ((local_94.type_2 == 1) && (uVar10 = (uint)pPVar9->item_id_0, uVar10 != 0x41)) {
          local_54 = uVar10;
          pbVar6 = (byte *)IDSystem::unitPtr(5,0x1c);
          *pbVar6 = *pbVar6 | 8;
          local_4c = 0;
          do {
            uVar10 = local_54 & 0xffff;
            local_46 = '\0';
            local_45 = '\0';
            local_50 = 0;
            iVar12 = 1;
            if (uVar10 == 0x34) {
switchD_00792450_switchD:
              switch(local_4c) {
              case 0:
              case 3:
                iVar12 = 7;
              }
            }
            else if (uVar10 == 0x40) {
              switch(local_4c) {
              case 0:
                iVar12 = ((pG->Flags_SCENARIO_1_52D0 & 0x8000) != 0) + 1;
              }
            }
            else if (uVar10 == 0x53) goto switchD_00792450_switchD;
            if ((pG->Flags_SYSTEM_0_54 & 0x1000) == 0) {
              if (local_4c < 4) goto switchD_007924ed_switchD;
            }
            else {
              switch(uVar10) {
              case 0x27:
                iVar7 = 6;
                break;
              default:
                iVar7 = 0;
                break;
              case 0x2f:
                iVar7 = 2;
                break;
              case 0x30:
                iVar7 = 1;
                break;
              case 0x47:
                iVar7 = 3;
                break;
              case 0x53:
                iVar7 = 5;
              }
              switch(local_4c) {
              case 0:
                iVar12 = (int)(char)(&DAT_00c12986)[iVar7 * 6];
                break;
              case 1:
                iVar12 = (int)(char)(&DAT_00c12987)[iVar7 * 6];
                break;
              case 2:
                iVar12 = (int)(char)(&DAT_00c12988)[iVar7 * 6];
                break;
              case 3:
                iVar12 = (int)(char)(&DAT_00c12989)[iVar7 * 6];
                break;
              default:
                goto switchD_007924a9_default;
              }
switchD_007924ed_switchD:
              id = (uint16_t)local_54;
                    /* WARNING: Could not find normalized switch variable to match jumptable */
              switch(local_4c) {
              case 0:
                getPowerRatio(id,iVar12);
                local_50 = FUN_00a6d840();
                local_45 = 'a';
                local_46 = 'e';
                break;
              case 1:
                getSpeedRatio(id,iVar12);
                local_50 = FUN_00a6d840();
                local_45 = 'q';
                local_46 = 'u';
                break;
              case 2:
                getReloadRatio(id,iVar12);
                local_50 = FUN_00a6d840();
                local_45 = -0x7f;
                local_46 = -0x7b;
                break;
              default:
                getBulletRatio(id,iVar12);
                local_50 = FUN_00a6d840();
                local_45 = -0x6f;
                local_46 = -0x6b;
              }
            }
switchD_007924a9_default:
            iVar7 = 0;
            do {
              pbVar6 = (byte *)IDSystem::unitPtr((char)iVar7 + local_46,0x1c);
              uVar4 = WeaponId2MaxLevel((uint16_t)local_54,local_4c);
              if (iVar7 < (int)(uint)uVar4) {
                *pbVar6 = *pbVar6 | 8;
              }
              else {
                *pbVar6 = *pbVar6 & 0xf7;
              }
              local_78 = IDSystem::unitPtr(1,0x1c);
              local_80 = IDSystem::unitPtr(2,0x1c);
              iVar8 = IDSystem::unitPtr(3,0x1c);
              if ((iVar7 < iVar12) &&
                 (uVar4 = WeaponId2MaxLevel((uint16_t)local_54,local_4c), iVar8 = local_78,
                 iVar12 <= (int)(uint)uVar4)) {
                iVar8 = local_80;
              }
              uVar10 = local_4c;
              pbVar6[0xec] = *(byte *)(iVar8 + 0xec);
              pbVar6[0xed] = *(byte *)(iVar8 + 0xed);
              pbVar6[0xee] = *(byte *)(iVar8 + 0xee);
              iVar7 = iVar7 + 1;
              pbVar6[0xef] = *(byte *)(iVar8 + 0xef);
            } while (iVar7 < 6);
            if (local_50 == 0x8000) {
              local_14[0] = 0xd;
              local_14[1] = 0xd;
              local_14[2] = 0xd;
            }
            else {
              local_14[0] = local_50 % 10;
              local_14[1] = (local_50 / 10) % 10;
              local_14[2] = ((local_50 / 10) / 10) % 10;
            }
            bVar3 = false;
            iVar12 = 2;
            do {
              pbVar6 = (byte *)IDSystem::unitPtr((char)iVar12 + local_45,0x1c);
              pbVar6[0x8b] = pbVar6[0x8b] | 2;
              pbVar6[0x7a] = *(byte *)(local_14 + iVar12);
              if (uVar10 == 3) {
                if ((bVar3) || (local_14[iVar12] != 0)) {
                  bVar3 = true;
LAB_007926fc:
                  *pbVar6 = *pbVar6 | 8;
                }
                else {
                  *pbVar6 = *pbVar6 & 0xf7;
                }
              }
              else {
                if (((uVar10 != 0) || (iVar12 != 2)) || (local_14[2] != 0)) goto LAB_007926fc;
                *pbVar6 = *pbVar6 & 0xf7;
              }
              iVar12 = iVar12 + -1;
            } while (-1 < iVar12);
            local_4c = uVar10 + 1;
          } while ((int)local_4c < 4);
        }
        else {
          weaponLevelDisp(pPVar9->item_id_0,'\0',1);
        }
        if ((pG->gameDifficulty_847C == 1) && (local_6c->item_id_0 == 5)) {
          pbVar6 = (byte *)IDSystem::unitPtr(6,0x1c);
          pbVar11 = (byte *)IDSystem::unitPtr(0xf2,0x1c);
          *pbVar6 = *pbVar6 | 8;
          *pbVar11 = *pbVar11 & 0xf7;
          iVar7 = 0;
          iVar12 = -1;
          do {
            *(int *)(local_2c + iVar7 * 4) = iVar12 % 10;
            pbVar6 = (byte *)IDSystem::unitPtr(iVar7 - 0x5fU & 0xff,0x1c);
            *pbVar6 = *pbVar6 & 0xf7;
            iVar7 = iVar7 + 1;
            iVar12 = iVar12 / 10;
          } while (iVar7 < 3);
          local_2c[0] = 0xd;
          local_2c[1] = 0;
          local_2c[2] = 0;
          local_2c[3] = 0;
          local_2c[4] = 0xd;
          local_2c[5] = 0;
          local_2c[6] = 0;
          local_2c[7] = 0;
          local_2c[8] = 0xd;
          local_2c[9] = 0;
          local_2c[10] = 0;
          local_2c[0xb] = 0;
          bVar3 = false;
          iVar12 = 2;
          do {
            if (bVar3) {
LAB_007927e3:
              pbVar6 = (byte *)IDSystem::unitPtr(iVar12 - 0x5fU & 0xff,0x1c);
              bVar1 = local_2c[iVar12 * 4];
              *pbVar6 = *pbVar6 | 8;
              pbVar6[0x8b] = pbVar6[0x8b] | 2;
              pbVar6[0x7a] = bVar1;
            }
            else if ((*(int *)(local_2c + iVar12 * 4) != 0) || (iVar12 == 0)) {
              bVar3 = true;
              goto LAB_007927e3;
            }
            iVar12 = iVar12 + -1;
          } while (-1 < iVar12);
        }
        else {
          pbVar6 = (byte *)IDSystem::unitPtr(6,0x1c);
          pbVar11 = (byte *)IDSystem::unitPtr(0xf2,0x1c);
          iVar12 = local_60;
          if (local_60 == 0) {
            *pbVar6 = *pbVar6 & 0xf7;
            *pbVar11 = *pbVar11 | 8;
          }
          else {
            *pbVar6 = *pbVar6 | 8;
            *pbVar11 = *pbVar11 & 0xf7;
            iVar8 = 0;
            iVar7 = local_60;
            do {
              local_20[iVar8] = iVar7 % 10;
              pbVar6 = (byte *)IDSystem::unitPtr(iVar8 - 0x5fU & 0xff,0x1c);
              *pbVar6 = *pbVar6 & 0xf7;
              iVar8 = iVar8 + 1;
              iVar7 = iVar7 / 10;
            } while (iVar8 < 3);
            if (iVar12 == -1) {
              local_20[0] = 0xd;
              local_20[1] = 0xd;
              local_20[2] = 0xd;
            }
            bVar3 = false;
            iVar12 = 2;
            do {
              if (bVar3) {
LAB_007928aa:
                pbVar6 = (byte *)IDSystem::unitPtr(iVar12 - 0x5fU & 0xff,0x1c);
                bVar1 = *(byte *)(local_20 + iVar12);
                *pbVar6 = *pbVar6 | 8;
                pbVar6[0x8b] = pbVar6[0x8b] | 2;
                pbVar6[0x7a] = bVar1;
              }
              else if ((local_20[iVar12] != 0) || (iVar12 == 0)) {
                bVar3 = true;
                goto LAB_007928aa;
              }
              iVar12 = iVar12 + -1;
            } while (-1 < iVar12);
          }
        }
      }
      iVar12 = IDSystem::unitPtr(local_88,0x1d);
      PSVECAdd((Vec *)(*(int *)(iVar12 + 0x68) + 0xa0),(Vec *)(iVar12 + 0x94),local_44);
      uVar10 = (uint)qword_81D2E4;
      if (local_60 == 0) {
        uVar10 = dword_81D2EC | (uint)qword_81D2E4;
      }
      dispPrice(local_8c,local_44,uVar10);
      uVar15 = local_58 + 1;
      uVar13 = local_74;
      local_58 = uVar15;
    } while ((int)uVar15 < local_7c);
  }
  pPVar9 = (PRICE_INFO *)FUN_00a6b8ea();
  return pPVar9;
}

//==============================================================================
// dispLvUpItemList
// FO: 0x00392030 | RVA: 0x00392C30 | VA: 0x00792C30 | version: 1.0.6
// 1.1.0 code: src/Sscrn/ss_shop.cpp
//==============================================================================
LEVEL_INFO * __cdecl dispLvUpItemList(SUB_SCREEN *subScreen,uint32_t a2,char a3)

{
  byte bVar1;
  uint32_t no;
  bool bVar2;
  uint8_t uVar3;
  int iVar4;
  int iVar5;
  byte *pbVar6;
  cItem *p_item;
  LEVEL_INFO *pLVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint32_t uVar11;
  uint16_t uVar12;
  undefined4 uVar13;
  int iVar14;
  ITEM_INFO local_6c;
  int local_64;
  SUB_SCREEN *local_60;
  uint32_t local_5c;
  undefined4 local_58;
  int local_54;
  int local_50;
  SSCRN_SHOP *local_4c;
  Merchant *local_48;
  cItem *local_44;
  uint32_t local_40;
  uint local_3c;
  int local_38;
  uint local_34;
  char local_2e;
  char local_2d;
  Vec local_2c [12];
  int local_20 [3];
  int local_14 [4];
  
  local_14[3] = DAT_00c325a0 ^ (uint)&stack0xfffffffc;
  local_4c = subScreen->shop_310;
  uVar11 = local_4c->m_list_top_4;
  local_60 = subScreen;
  local_48 = subScreen->merchant_314;
  iVar9 = 0;
  local_5c = uVar11;
  do {
    dispPrice(0,0,0);
    iVar9 = iVar9 + 1;
  } while (iVar9 < 5);
  iVar9 = IDSystem::unitPtr(0xfe,0x1d);
  iVar4 = IDSystem::unitPtr(0xfd,0x1d);
  iVar5 = IDSystem::unitPtr(0xf8,0x1d);
  dispScrollBar(uVar11,a2,local_4c->_list_num_0,iVar5,iVar4,iVar9);
  iVar9 = 0;
  do {
    pbVar6 = (byte *)IDSystem::unitPtr(iVar9 + 0x80U & 0xff,0x1d);
    *pbVar6 = *pbVar6 & 0xf7;
    iVar9 = iVar9 + 1;
  } while (iVar9 < 5);
  pbVar6 = (byte *)IDSystem::unitPtr(6,0x1c);
  *pbVar6 = *pbVar6 & 0xf7;
  pbVar6 = (byte *)IDSystem::unitPtr(0xf2,0x1c);
  *pbVar6 = *pbVar6 & 0xf7;
  local_64 = uVar11 + a2;
  local_40 = uVar11;
  if ((int)uVar11 < local_64) {
    do {
      no = local_40;
      iVar9 = local_40 - uVar11;
      p_item = Merchant::levelupItemPtr(local_48,local_40);
      local_44 = p_item;
      pLVar7 = Merchant::levelupItemNo(local_48,no);
      if (pLVar7 == (LEVEL_INFO *)0x0) break;
      if (p_item == (cItem *)0x0) {
        local_58 = CONCAT31(local_58._1_3_,6);
      }
      else {
        bVar2 = Merchant::tunable(local_48,p_item);
        local_58 = CONCAT31(local_58._1_3_,(-bVar2 & 0xfaU) + 6);
      }
      local_3c = IDSystem::unitPtr(iVar9 + 0x40U & 0xff,0x1d);
      iVar4 = IDSystem::unitPtr(iVar9,0x1d);
      if (local_40 == local_4c->_list_no_8) {
        iVar5 = IDSystem::unitPtr(0x3f,0x1d);
        PSVECAdd((Vec *)(*(int *)(local_3c + 0x68) + 0xa0),(Vec *)(local_3c + 0x94),
                 (Vec *)(iVar5 + 0x94));
      }
      pbVar6 = (byte *)IDSystem::unitPtr(0x3f,0x1d);
      if (a3 == '\0') {
        *pbVar6 = *pbVar6 & 0xf7;
      }
      else {
        *pbVar6 = *pbVar6 | 8;
      }
      local_3c = (uint)pLVar7->id_0;
      PSVECAdd((Vec *)(*(int *)(iVar4 + 0x68) + 0xa0),(Vec *)(iVar4 + 0x94),local_2c);
      uVar10 = iVar9 + 8U & 0xff;
      MessageControl::setLayout(uVar10,6);
      iVar14 = 4;
      uVar11 = 0x200a8;
      uVar8 = uVar10;
      uVar13 = local_58;
      iVar4 = FUN_00a6d840();
      uVar3 = (uint8_t)uVar13;
      iVar5 = FUN_00a6d840();
      MessageControl::MesSet(&cMesCtrl,local_3c & 0xffff,iVar5,iVar4,uVar11,uVar8,uVar3,iVar14);
      cMesCtrl.m_Msg_8[uVar10].m_ot_type_20 = 0x13;
      cMesCtrl.m_Msg_8[uVar10].m_ot_no_22 = 6;
      bVar2 = Merchant::levelNew_0(local_60->merchant_314,pLVar7->id_0);
      if (bVar2) {
        pbVar6 = (byte *)IDSystem::unitPtr((char)iVar9 + -0x80,0x1d);
        *pbVar6 = *pbVar6 | 8;
      }
      if (local_40 == local_4c->_list_no_8) {
        itemInfo(pLVar7->id_0,&local_6c);
        if ((local_6c.type_2 == 1) && (uVar8 = (uint)pLVar7->id_0, uVar8 != 0x41)) {
          local_3c = uVar8;
          if (local_44 == (cItem *)0x0) {
            pbVar6 = (byte *)IDSystem::unitPtr(5,0x1c);
            *pbVar6 = *pbVar6 | 8;
            local_34 = 0;
            do {
              uVar8 = local_3c & 0xffff;
              local_2e = '\0';
              local_2d = '\0';
              local_38 = 0;
              iVar9 = 1;
              if (uVar8 == 0x34) {
switchD_00793220_switchD:
                switch(local_34) {
                case 0:
                case 3:
                  iVar9 = 7;
                }
              }
              else if (uVar8 == 0x40) {
                switch(local_34) {
                case 0:
                  iVar9 = ((pG->Flags_SCENARIO_1_52D0 & 0x8000) != 0) + 1;
                }
              }
              else if (uVar8 == 0x53) goto switchD_00793220_switchD;
              if ((pG->Flags_SYSTEM_0_54 & 0x1000) == 0) {
                if (local_34 < 4) goto switchD_007932bd_switchD;
              }
              else {
                switch(uVar8) {
                case 0x27:
                  iVar4 = 6;
                  break;
                default:
                  iVar4 = 0;
                  break;
                case 0x2f:
                  iVar4 = 2;
                  break;
                case 0x30:
                  iVar4 = 1;
                  break;
                case 0x47:
                  iVar4 = 3;
                  break;
                case 0x53:
                  iVar4 = 5;
                }
                switch(local_34) {
                case 0:
                  iVar9 = (int)(char)(&DAT_00c12986)[iVar4 * 6];
                  break;
                case 1:
                  iVar9 = (int)(char)(&DAT_00c12987)[iVar4 * 6];
                  break;
                case 2:
                  iVar9 = (int)(char)(&DAT_00c12988)[iVar4 * 6];
                  break;
                case 3:
                  iVar9 = (int)(char)(&DAT_00c12989)[iVar4 * 6];
                  break;
                default:
                  goto switchD_00793279_default;
                }
switchD_007932bd_switchD:
                uVar12 = (uint16_t)local_3c;
                    /* WARNING: Could not find normalized switch variable to match jumptable */
                switch(local_34) {
                case 0:
                  getPowerRatio(uVar12,iVar9);
                  local_38 = FUN_00a6d840();
                  local_2d = 'a';
                  local_2e = 'e';
                  break;
                case 1:
                  getSpeedRatio(uVar12,iVar9);
                  local_38 = FUN_00a6d840();
                  local_2d = 'q';
                  local_2e = 'u';
                  break;
                case 2:
                  getReloadRatio(uVar12,iVar9);
                  local_38 = FUN_00a6d840();
                  local_2d = -0x7f;
                  local_2e = -0x7b;
                  break;
                default:
                  getBulletRatio(uVar12,iVar9);
                  local_38 = FUN_00a6d840();
                  local_2d = -0x6f;
                  local_2e = -0x6b;
                }
              }
switchD_00793279_default:
              iVar4 = 0;
              do {
                pbVar6 = (byte *)IDSystem::unitPtr((char)iVar4 + local_2e,0x1c);
                uVar3 = WeaponId2MaxLevel((uint16_t)local_3c,local_34);
                if (iVar4 < (int)(uint)uVar3) {
                  *pbVar6 = *pbVar6 | 8;
                }
                else {
                  *pbVar6 = *pbVar6 & 0xf7;
                }
                local_50 = IDSystem::unitPtr(1,0x1c);
                local_54 = IDSystem::unitPtr(2,0x1c);
                iVar5 = IDSystem::unitPtr(3,0x1c);
                if ((iVar4 < iVar9) &&
                   (uVar3 = WeaponId2MaxLevel((uint16_t)local_3c,local_34), iVar5 = local_50,
                   iVar9 <= (int)(uint)uVar3)) {
                  iVar5 = local_54;
                }
                uVar8 = local_34;
                pbVar6[0xec] = *(byte *)(iVar5 + 0xec);
                pbVar6[0xed] = *(byte *)(iVar5 + 0xed);
                pbVar6[0xee] = *(byte *)(iVar5 + 0xee);
                iVar4 = iVar4 + 1;
                pbVar6[0xef] = *(byte *)(iVar5 + 0xef);
              } while (iVar4 < 6);
              if (local_38 == 0x8000) {
                local_20[0] = 0xd;
                local_20[1] = 0xd;
                local_20[2] = 0xd;
              }
              else {
                local_20[0] = local_38 % 10;
                local_20[1] = (local_38 / 10) % 10;
                local_20[2] = ((local_38 / 10) / 10) % 10;
              }
              iVar9 = 2;
              bVar2 = false;
              do {
                pbVar6 = (byte *)IDSystem::unitPtr((char)iVar9 + local_2d,0x1c);
                pbVar6[0x8b] = pbVar6[0x8b] | 2;
                pbVar6[0x7a] = *(byte *)(local_20 + iVar9);
                if (uVar8 == 3) {
                  if ((bVar2) || (local_20[iVar9] != 0)) {
                    bVar2 = true;
LAB_007934cc:
                    *pbVar6 = *pbVar6 | 8;
                  }
                  else {
                    *pbVar6 = *pbVar6 & 0xf7;
                  }
                }
                else {
                  if (((uVar8 != 0) || (iVar9 != 2)) || (local_20[2] != 0)) goto LAB_007934cc;
                  *pbVar6 = *pbVar6 & 0xf7;
                }
                iVar9 = iVar9 + -1;
              } while (-1 < iVar9);
              local_34 = uVar8 + 1;
            } while ((int)local_34 < 4);
          }
          else {
            pbVar6 = (byte *)IDSystem::unitPtr(5,0x1c);
            *pbVar6 = *pbVar6 | 8;
            local_34 = 0;
            local_38 = 0;
            do {
              iVar9 = 0;
              local_2d = '\0';
              local_2e = '\0';
              switch(local_38) {
              case 0:
                local_34 = (uint)(char)(((byte)local_44->weapon_6[0] & 0xf) + 1);
                break;
              case 1:
                bVar1 = (byte)local_44->weapon_6[0];
                goto LAB_00792f5e;
              case 2:
                local_34 = (uint)(char)((*(byte *)((int)local_44->weapon_6 + 1) & 0xf) + 1);
                break;
              case 3:
                bVar1 = (byte)(local_44->weapon_6[0] >> 8);
LAB_00792f5e:
                local_34 = (uint)(char)((bVar1 >> 4) + 1);
                break;
              default:
                goto switchD_00792f2f_default;
              }
              uVar12 = (uint16_t)uVar8;
              switch(local_38) {
              default:
                getPowerRatio(uVar12,local_34);
                iVar9 = FUN_00a6d840();
                local_2e = 'a';
                local_2d = 'e';
                break;
              case 1:
                getSpeedRatio(uVar12,local_34);
                iVar9 = FUN_00a6d840();
                local_2e = 'q';
                local_2d = 'u';
                break;
              case 2:
                getReloadRatio(uVar12,local_34);
                iVar9 = FUN_00a6d840();
                local_2e = -0x7f;
                local_2d = -0x7b;
                break;
              case 3:
                getBulletRatio(uVar12,local_34);
                iVar9 = FUN_00a6d840();
                local_2e = -0x6f;
                local_2d = -0x6b;
              }
switchD_00792f2f_default:
              iVar4 = 0;
              do {
                pbVar6 = (byte *)IDSystem::unitPtr((char)iVar4 + local_2d,0x1c);
                uVar3 = WeaponId2MaxLevel((uint16_t)local_3c,local_38);
                if (iVar4 < (int)(uint)uVar3) {
                  *pbVar6 = *pbVar6 | 8;
                }
                else {
                  *pbVar6 = *pbVar6 & 0xf7;
                }
                local_54 = IDSystem::unitPtr(1,0x1c);
                local_50 = IDSystem::unitPtr(2,0x1c);
                iVar5 = IDSystem::unitPtr(3,0x1c);
                if ((iVar4 < (int)local_34) &&
                   (uVar3 = WeaponId2MaxLevel((uint16_t)local_3c,local_38), iVar5 = local_54,
                   (int)local_34 <= (int)(uint)uVar3)) {
                  iVar5 = local_50;
                }
                iVar14 = local_38;
                pbVar6[0xec] = *(byte *)(iVar5 + 0xec);
                pbVar6[0xed] = *(byte *)(iVar5 + 0xed);
                pbVar6[0xee] = *(byte *)(iVar5 + 0xee);
                iVar4 = iVar4 + 1;
                pbVar6[0xef] = *(byte *)(iVar5 + 0xef);
              } while (iVar4 < 6);
              if (iVar9 == 0x8000) {
                local_14[0] = 0xd;
                local_14[1] = 0xd;
                local_14[2] = 0xd;
              }
              else {
                local_14[0] = iVar9 % 10;
                local_14[1] = (iVar9 / 10) % 10;
                local_14[2] = ((iVar9 / 10) / 10) % 10;
              }
              bVar2 = false;
              iVar9 = 2;
              do {
                pbVar6 = (byte *)IDSystem::unitPtr((char)iVar9 + local_2e,0x1c);
                pbVar6[0x8b] = pbVar6[0x8b] | 2;
                pbVar6[0x7a] = *(byte *)(local_14 + iVar9);
                if (iVar14 == 3) {
                  if ((bVar2) || (local_14[iVar9] != 0)) {
                    bVar2 = true;
LAB_0079317c:
                    *pbVar6 = *pbVar6 | 8;
                  }
                  else {
                    *pbVar6 = *pbVar6 & 0xf7;
                  }
                }
                else {
                  if (((iVar14 != 0) || (iVar9 != 2)) || (local_14[2] != 0)) goto LAB_0079317c;
                  *pbVar6 = *pbVar6 & 0xf7;
                }
                iVar9 = iVar9 + -1;
              } while (-1 < iVar9);
              local_38 = iVar14 + 1;
              uVar8 = local_3c;
            } while (local_38 < 4);
          }
        }
        else {
          weaponLevelDisp(pLVar7->id_0,'\0',1);
        }
      }
      local_40 = local_40 + 1;
      uVar11 = local_5c;
    } while ((int)local_40 < local_64);
  }
  pLVar7 = (LEVEL_INFO *)FUN_00a6b8ea();
  return pLVar7;
}

//==============================================================================
// SsShopInit::move
// FO: 0x003937D0 | RVA: 0x003943D0 | VA: 0x007943D0 | version: 1.0.6
// 1.1.0 code: src/Sscrn/ss_shop.cpp
//==============================================================================
void __thiscall SsShopInit::move(SsShopInit *this,SUB_SCREEN *pSscrn)

{
  Widget_SUB_SCREEN *pWVar1;
  int iVar2;
  uint32_t local_10;
  uint32_t local_c [2];
  
  switch(this->field_10) {
  case 0:
  case 1:
  case 2:
    sscrnModelFree(pSscrn);
    sscrnLightClear(pSscrn);
    dword_87BB44 = 0;
    pSscrn->pShopDat_200 = pSscrn->pStFnt_mb_1BC + pSscrn->dataCurOffset_1C0;
    sscrnDataFilename(pSscrn,"ss_shop.dat");
    dword_87BB58 = DvdReadN((char *)pSscrn,(uint32_t)pSscrn->pShopDat_200,0,0,0,0x10);
    if (dword_87BB58 < 1) {
      return;
    }
    IDSystem::kill(0xff,0x14);
    IdTexRelease(9);
    this->field_10 = this->field_10 + 1;
    switch(pSscrn->unk_4) {
    case 0x65:
      dword_87BB44 = 0x3c000003;
      break;
    case 0x6e:
      dword_87BB44 = 0x3c000001;
      break;
    case 0x70:
      dword_87BB44 = 0x3c000000;
      break;
    case 0x72:
      dword_87BB44 = 0x3c000002;
      break;
    case 0x73:
      dword_87BB44 = 0x3c000005;
      break;
    case 0x74:
      dword_87BB44 = 0x3c000004;
    }
    _GXLoadImagePack_0(dword_87BB44,0);
    break;
  case 3:
    break;
  case 4:
    goto switchD_007943ec_caseD_4;
  default:
    goto switchD_007943ec_default;
  }
  iVar2 = cDvd::ReadCheck(&Dvd,dword_87BB58,&local_10,local_c,(uint32_t *)0x0);
  if ((iVar2 == 1) && (iVar2 = FindImageInPack(dword_87BB44), iVar2 != 0)) {
    pSscrn->ssPzzlMain_1E0 = pSscrn->pzzlPointer_1DC;
    this->field_10 = this->field_10 + 1;
    dword_87BB44 = 0;
switchD_007943ec_caseD_4:
    local_c[1] = 0xff000000;
    FadeSet(0,0xff000000,0,5,0,0x80000000);
    if (*this->children_8 != (Widget_SUB_SCREEN *)0x0) {
      (**(code **)(this->unk_0 + 8))(pSscrn);
      pWVar1 = *this->children_8;
      this->next_C = (SWidget *)pWVar1;
      (**(code **)(pWVar1->unk_0 + 4))(pSscrn);
      this->next_C->next_C = this->next_C;
    }
  }
switchD_007943ec_default:
  return;
}

//==============================================================================
// SellItemNum::move
// FO: 0x00394270 | RVA: 0x00394E70 | VA: 0x00794E70 | version: 1.0.6
// 1.1.0 code: src/Sscrn/ss_shop.cpp
//==============================================================================
void __thiscall SellItemNum::move(SellItemNum *this,SUB_SCREEN *subScreen)

{
  byte bVar1;
  Widget_SUB_SCREEN *pWVar2;
  bool bVar3;
  SUB_SCREEN *pSVar4;
  SellItemNum *pSVar5;
  uint16_t uVar6;
  int iVar7;
  int iVar8;
  byte *pbVar9;
  Merchant *pMVar10;
  SSCRN_SHOP *pSVar11;
  int iVar12;
  Merchant *pMVar13;
  uint uVar14;
  uint32_t uVar15;
  int local_50;
  undefined4 local_48;
  Merchant *local_40;
  SUB_SCREEN *local_3c;
  SellItemNum *local_38;
  byte local_32;
  char local_31;
  byte abStack_30 [40];
  uint local_8;
  
  local_8 = DAT_00c325a0 ^ (uint)&stack0xfffffffc;
  pSVar11 = subScreen->shop_310;
  local_40 = subScreen->merchant_314;
  local_3c = subScreen;
  local_48 = pSVar11;
  local_38 = this;
  dispSellItemList(subScreen,5,'\x01');
  IDSystem::unitPtr(0xfc,0x1c);
  iVar7 = FUN_00a6d840();
  iVar8 = FUN_00a6d840();
  MessageControl::setLayout(0,2);
  MessageControl::MesSet(&cMesCtrl,(uint)pSVar11->m_p_item_24->id_0,iVar7,iVar8,0x20088,0,0,4);
  iVar7 = 0;
  local_32 = 0;
  local_31 = '\0';
  pbVar9 = (byte *)IDSystem::unitPtr(0,0x1f);
  iVar12 = dword_81DCC4;
  iVar8 = dword_81DCC0;
  *pbVar9 = *pbVar9 | 8;
  *(int *)(pbVar9 + 0x94) = iVar8;
  iVar8 = dword_81DCC8;
  *(int *)(pbVar9 + 0x98) = iVar12;
  *(int *)(pbVar9 + 0x9c) = iVar8;
  local_50 = 0;
  do {
    if (local_50 == 0) {
      iVar7 = *(int *)&pSVar11->_item_num_C;
      local_32 = 4;
      local_31 = '\x01';
    }
    else if (local_50 == 1) {
      local_32 = 7;
      iVar7 = Merchant::buyupPrice_0(local_40,pSVar11->m_p_item_24,*(int *)&pSVar11->_item_num_C);
      local_31 = '\x11';
    }
    uVar14 = (uint)local_32;
    iVar12 = 0;
    iVar8 = iVar7;
    if (uVar14 != 0) {
      do {
        iVar7 = iVar8 / 10;
        *(int *)(abStack_30 + iVar12 * 4) = iVar8 % 10;
        pbVar9 = (byte *)IDSystem::unitPtr((char)iVar12 + local_31,0x1f);
        *pbVar9 = *pbVar9 & 0xf7;
        iVar12 = iVar12 + 1;
        iVar8 = iVar7;
      } while (iVar12 < (int)uVar14);
    }
    bVar3 = false;
    pSVar11 = local_48;
joined_r0x00794fe7:
    uVar14 = uVar14 - 1;
    local_48 = pSVar11;
    if (-1 < (int)uVar14) {
      if (!bVar3) goto code_r0x00794ff6;
      goto LAB_00795008;
    }
    local_50 = local_50 + 1;
  } while (local_50 < 2);
  itemInfo(pSVar11->m_p_item_24->id_0,(ITEM_INFO *)&local_48);
  if (local_48._2_1_ == 1) {
    pMVar13 = (Merchant *)&DAT_00000001;
  }
  else {
    uVar6 = cItemMgr::num_0(&ItemMgr,pSVar11->m_p_item_24->id_0);
    pMVar13 = (Merchant *)(uint)uVar6;
  }
  if ((Key.btn_trg_20 & 0x40000000) == 0 && (Key._36_4_ & 0x2000) == 0) {
    if ((Key.btn_trg_20 & 0x80000000) != 0) {
      if (*(int *)&pSVar11->_item_num_C != 0) {
        iVar7 = 6;
        iVar8 = Merchant::buyupPrice_0(local_40,pSVar11->m_p_item_24,1);
        if (9999 < iVar8) {
          iVar7 = 7;
        }
        IDSystem::unitPtr(0xfc,0x1c);
        iVar8 = FUN_00a6d840();
        iVar8 = dword_81D2F0 - iVar8;
        iVar12 = FUN_00a6d840();
        iVar7 = iVar7 * 2;
        if (pSys->language_8 == 1) {
          bVar1 = (&DAT_00c19a90)[iVar7];
          uVar15 = 0x20801;
        }
        else {
          uVar15 = 0x20841;
          bVar1 = (&DAT_00c19a90)[iVar7];
        }
        MessageControl::MesSet(&cMesCtrl,(uint)bVar1,iVar8,dword_81D2F4 - iVar12,uVar15,1,0,3);
        pSVar5 = local_38;
        pSVar4 = local_3c;
        cMesCtrl.m_Msg_8[1].m_cur_FA = '\x01';
        if (*local_38->children_8 != (Widget_SUB_SCREEN *)0x0) {
          (**(code **)(local_38->unk_0 + 8))(local_3c);
          pWVar2 = *pSVar5->children_8;
          pSVar5->next_C = (SWidget *)pWVar2;
          (**(code **)(pWVar2->unk_0 + 4))(pSVar4);
          pSVar5->next_C->next_C = pSVar5->next_C;
        }
        SndCall(0,9,(Vec *)0x0,0,0,(cModel *)0x0);
        bVar1 = (&DAT_00c19a91)[iVar7];
        if (pSVar4->str_id_44 != 0) {
          SndStrReq_0(pSVar4->str_id_44,8,0,0);
        }
        if (bVar1 == 0xff) {
          pSVar4->str_id_44 = 0;
          FUN_00a6b8ea();
          return;
        }
        uVar15 = SndStrReq(1,(uint)bVar1,3,0,0,0.0);
        pSVar4->str_id_44 = uVar15;
        goto LAB_00795324;
      }
      goto LAB_00795095;
    }
    local_40 = *(Merchant **)&pSVar11->_item_num_C;
    if ((local_40 == (Merchant *)&DAT_00000001) && ((Key.btn_trg_20 & 0x2000000) != 0)) {
      *(Merchant **)&pSVar11->_item_num_C = pMVar13;
    }
    else if ((local_40 == pMVar13) && ((Key.btn_trg_20 & 0x1000000) != 0)) {
      *(undefined4 *)&pSVar11->_item_num_C = 1;
    }
    else {
      if ((Key.btn_on_18 & 0x3000000) == 0) {
        local_38->field_10 = 0;
        local_38->field_0x11 = 0;
        local_38->field_12 = 0;
      }
      else {
        *(short *)&local_38->field_10 = *(short *)&local_38->field_10 + 1;
        if (*(ushort *)&local_38->field_10 < 0x1f) {
          local_38->field_12 = 0;
        }
        else {
          local_38->field_10 = 0x1e;
          local_38->field_0x11 = 0;
          local_38->field_12 = 1;
        }
      }
      iVar7 = (-(uint)(local_38->field_12 != 0) & 7) + 1;
      if ((Key.btn_rep_30 & 0x2000000) == 0) {
        if ((Key.btn_rep_30 & 0x1000000) != 0) {
          *(int *)&pSVar11->_item_num_C = *(int *)&pSVar11->_item_num_C + iVar7;
        }
      }
      else {
        *(int *)&pSVar11->_item_num_C = *(int *)&pSVar11->_item_num_C - iVar7;
      }
      pMVar10 = *(Merchant **)&pSVar11->_item_num_C;
      if ((int)pMVar10 < 1) {
        pMVar10 = (Merchant *)&DAT_00000001;
      }
      else if ((int)pMVar13 < (int)pMVar10) {
        pMVar10 = pMVar13;
      }
      *(Merchant **)&pSVar11->_item_num_C = pMVar10;
    }
    if (local_40 == *(Merchant **)&pSVar11->_item_num_C) goto LAB_00795324;
    uVar6 = 10;
  }
  else {
LAB_00795095:
    pbVar9 = (byte *)IDSystem::unitPtr(0,0x1f);
    pSVar5 = local_38;
    pSVar4 = local_3c;
    *pbVar9 = *pbVar9 & 0xf7;
    if (local_38->children_8[1] != (Widget_SUB_SCREEN *)0x0) {
      (**(code **)(local_38->unk_0 + 8))(local_3c);
      pWVar2 = pSVar5->children_8[1];
      pSVar5->next_C = (SWidget *)pWVar2;
      (**(code **)(pWVar2->unk_0 + 4))(pSVar4);
      pSVar5->next_C->next_C = pSVar5->next_C;
    }
    uVar6 = 5;
  }
  SndCall(0,uVar6,(Vec *)0x0,0,0,(cModel *)0x0);
LAB_00795324:
  FUN_00a6b8ea();
  return;
code_r0x00794ff6:
  if ((*(int *)(abStack_30 + uVar14 * 4) != 0) || (uVar14 == 0)) {
    bVar3 = true;
LAB_00795008:
    pbVar9 = (byte *)IDSystem::unitPtr((char)uVar14 + local_31,0x1f);
    bVar1 = abStack_30[uVar14 * 4];
    *pbVar9 = *pbVar9 | 8;
    pbVar9[0x8b] = pbVar9[0x8b] | 2;
    pbVar9[0x7a] = bVar1;
    pSVar11 = local_48;
  }
  goto joined_r0x00794fe7;
}

//==============================================================================
// SellConfirm::move
// FO: 0x00394870 | RVA: 0x00395470 | VA: 0x00795470 | version: 1.0.6
// 1.1.0 code: src/Sscrn/ss_shop.cpp
//==============================================================================
void __thiscall SellConfirm::move(SellConfirm *this,SUB_SCREEN *subScreen)

{
  ushort uVar1;
  SSCRN_SHOP *pSVar2;
  Widget_SUB_SCREEN *pWVar3;
  uint16_t uVar4;
  int py;
  uint32_t uVar5;
  cItem *pItem;
  ushort uVar6;
  uint uVar7;
  undefined4 local_10;
  uint local_8;
  
  pSVar2 = subScreen->shop_310;
  local_10 = subScreen->merchant_314;
  dispSellItemList(subScreen,5,'\x01');
  IDSystem::unitPtr(0xfc,0x1c);
  local_8 = FUN_00a6d840();
  py = FUN_00a6d840();
  MessageControl::setLayout(0,2);
  MessageControl::MesSet(&cMesCtrl,(uint)pSVar2->m_p_item_24->id_0,local_8,py,0x20088,0,0,4);
  if ((Key.btn_trg_20 & 0x40000000) != 0 || (Key._36_4_ & 0x2000) != 0) {
    MessageControl::Delete(&cMesCtrl,1);
    if (*this->children_8 != (Widget_SUB_SCREEN *)0x0) {
      (**(code **)(this->unk_0 + 8))(subScreen);
      pWVar3 = *this->children_8;
      this->next_C = (SWidget *)pWVar3;
      (**(code **)(pWVar3->unk_0 + 4))(subScreen);
      this->next_C->next_C = this->next_C;
    }
    SndCall(0,5,(Vec *)0x0,0,0,(cModel *)0x0);
    return;
  }
  uVar5 = (uint32_t)cMesCtrl.m_Msg_8[1].m_sel_F9;
  this->field_10 = uVar5;
  if (uVar5 == 0) {
    return;
  }
  if (uVar5 == 1) {
    Merchant::buyup(local_10,pSVar2->m_p_item_24,*(int *)&pSVar2->_item_num_C,&pG->goldAmount_4FA8);
    itemInfo(pSVar2->m_p_item_24->id_0,(ITEM_INFO *)&local_10);
    if (local_10._2_1_ == 1) {
      cItemMgr::dumpAll(&ItemMgr,pSVar2->m_p_item_24);
    }
    else {
      uVar1 = pSVar2->m_p_item_24->id_0;
      local_8 = (uint)uVar1;
      uVar6 = pSVar2->_item_num_C;
      pItem = cItemMgr::minimumSearch(&ItemMgr,uVar1);
      uVar1 = pItem->num_2;
      if (uVar1 < uVar6) {
        do {
          uVar6 = uVar6 - uVar1;
          cItemMgr::dumpAll(&ItemMgr,pItem);
          pItem = cItemMgr::minimumSearch(&ItemMgr,(uint16_t)local_8);
          uVar1 = pItem->num_2;
        } while (uVar1 < uVar6);
      }
      for (uVar7 = (uint)uVar6; uVar7 != 0; uVar7 = uVar7 - 1) {
        cItemMgr::dump_0(&ItemMgr,pItem);
      }
      if (((uint16_t)local_8 == ItemMgr.m_wep_id_10) &&
         (uVar4 = cItemMgr::num_0(&ItemMgr,(uint16_t)local_8), uVar4 == 0)) {
        cItemMgr::arm(&ItemMgr,(cItem *)0x0);
      }
    }
    pzlPlayer::rehash(subScreen->puzzlePlayer_2AC);
    shopStrPlay((uint)DAT_00c19aa1,subScreen);
    uVar4 = 0x25;
  }
  else {
    if (uVar5 != 2) goto LAB_007956a5;
    uVar4 = 5;
  }
  SndCall(0,uVar4,(Vec *)0x0,0,0,(cModel *)0x0);
LAB_007956a5:
  if (*this->children_8 != (Widget_SUB_SCREEN *)0x0) {
    (**(code **)(this->unk_0 + 8))(subScreen);
    pWVar3 = *this->children_8;
    this->next_C = (SWidget *)pWVar3;
    (**(code **)(pWVar3->unk_0 + 4))(subScreen);
    this->next_C->next_C = this->next_C;
  }
  return;
}

//==============================================================================
// SsShopMain::init
// FO: 0x00396020 | RVA: 0x00396C20 | VA: 0x00796C20 | version: 1.0.6
// 1.1.0 code: src/Sscrn/ss_shop.cpp
//==============================================================================
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall SsShopMain::init(SsShopMain *this,SUB_SCREEN *subScreen)

{
  bool bVar1;
  PzzlThinking *pPVar2;
  PieceSelect *pPVar3;
  CaseChange *pCVar4;
  ShopTopMenu *pSVar5;
  LvUpMenuSelect *pLVar6;
  LvUpItemSelect *pLVar7;
  LvUpConfirm *pLVar8;
  SellMenuSelect *pSVar9;
  SellItemNum *pSVar10;
  SellConfirm *pSVar11;
  BuyMenuSelect *pBVar12;
  BuyItemNum *pBVar13;
  BuyConfirm *pBVar14;
  BuyPuzzleEnd *pBVar15;
  Merchant *pMVar16;
  MSG_QUE **ppMVar17;
  byte *pbVar18;
  pzlPlayer *this_00;
  SSCRN_SHOP *pSVar19;
  MSG_QUE ***pppMVar20;
  int iVar21;
  int iVar22;
  undefined4 uVar23;
  
  pPVar2 = (PzzlThinking *)new(0x10);
  if (pPVar2 == (PzzlThinking *)0x0) {
    pPVar2 = (PzzlThinking *)0x0;
  }
  else {
    pPVar2 = PzzlThinking::PzzlThinking(pPVar2);
  }
  this->pzzlThinking_10 = pPVar2;
  pPVar3 = (PieceSelect *)new(0x18);
  if (pPVar3 == (PieceSelect *)0x0) {
    pPVar3 = (PieceSelect *)0x0;
  }
  else {
    pPVar3 = PieceSelect::PieceSelect(pPVar3);
  }
  this->pieceSelect_1C = pPVar3;
  pCVar4 = (CaseChange *)new(0x30);
  if (pCVar4 == (CaseChange *)0x0) {
    pCVar4 = (CaseChange *)0x0;
  }
  else {
    pCVar4 = CaseChange::CaseChange(pCVar4);
  }
  this->caseChange_20 = pCVar4;
  pSVar5 = (ShopTopMenu *)new(0x30);
  if (pSVar5 == (ShopTopMenu *)0x0) {
    pSVar5 = (ShopTopMenu *)0x0;
  }
  else {
    pSVar5 = ShopTopMenu::ShopTopMenu(pSVar5);
  }
  this->shopTopMenu_24 = pSVar5;
  pLVar6 = (LvUpMenuSelect *)new(0x14);
  if (pLVar6 == (LvUpMenuSelect *)0x0) {
    pLVar6 = (LvUpMenuSelect *)0x0;
  }
  else {
    pLVar6 = LvUpMenuSelect::LvUpMenuSelect(pLVar6);
  }
  this->lvUpMenuSelect_44 = pLVar6;
  pLVar7 = (LvUpItemSelect *)new(0x10);
  if (pLVar7 == (LvUpItemSelect *)0x0) {
    pLVar7 = (LvUpItemSelect *)0x0;
  }
  else {
    pLVar7 = LvUpItemSelect::LvUpItemSelect(pLVar7);
  }
  this->lvUpItemSelect_48 = pLVar7;
  pLVar8 = (LvUpConfirm *)new(0x20);
  if (pLVar8 == (LvUpConfirm *)0x0) {
    pLVar8 = (LvUpConfirm *)0x0;
  }
  else {
    pLVar8 = LvUpConfirm::LvUpConfirm(pLVar8);
  }
  this->lvUpConfirm_4C = pLVar8;
  pSVar9 = (SellMenuSelect *)new(0x14);
  if (pSVar9 == (SellMenuSelect *)0x0) {
    pSVar9 = (SellMenuSelect *)0x0;
  }
  else {
    pSVar9 = SellMenuSelect::SellMenuSelect(pSVar9);
  }
  this->sellMenuSelect_28 = pSVar9;
  pSVar10 = (SellItemNum *)new(0x14);
  if (pSVar10 == (SellItemNum *)0x0) {
    pSVar10 = (SellItemNum *)0x0;
  }
  else {
    pSVar10 = SellItemNum::SellItemNum(pSVar10);
  }
  this->sellItemNum_2C = pSVar10;
  pSVar11 = (SellConfirm *)new(0x14);
  if (pSVar11 == (SellConfirm *)0x0) {
    pSVar11 = (SellConfirm *)0x0;
  }
  else {
    pSVar11 = SellConfirm::SellConfirm(pSVar11);
  }
  this->sellConfirm_30 = pSVar11;
  pBVar12 = (BuyMenuSelect *)new(0x14);
  if (pBVar12 == (BuyMenuSelect *)0x0) {
    pBVar12 = (BuyMenuSelect *)0x0;
  }
  else {
    pBVar12 = BuyMenuSelect::BuyMenuSelect(pBVar12);
  }
  this->buyMenuSelect_34 = pBVar12;
  pBVar13 = (BuyItemNum *)new(0x20);
  if (pBVar13 == (BuyItemNum *)0x0) {
    pBVar13 = (BuyItemNum *)0x0;
  }
  else {
    pBVar13 = BuyItemNum::BuyItemNum(pBVar13);
  }
  this->buyItemNum_38 = pBVar13;
  pBVar14 = (BuyConfirm *)new(0x18);
  if (pBVar14 == (BuyConfirm *)0x0) {
    pBVar14 = (BuyConfirm *)0x0;
  }
  else {
    pBVar14 = BuyConfirm::BuyConfirm(pBVar14);
  }
  this->buyConfirm_3C = pBVar14;
  pBVar15 = (BuyPuzzleEnd *)new(0x14);
  if (pBVar15 == (BuyPuzzleEnd *)0x0) {
    pBVar15 = (BuyPuzzleEnd *)0x0;
  }
  else {
    pBVar15 = BuyPuzzleEnd::BuyPuzzleEnd(pBVar15);
  }
  this->buyPuzzleEnd_40 = pBVar15;
  this->caseChange_20->field_1C = 1;
  this->caseChange_20->func_start_init_20 = (uint32_t)&LAB_004090f2;
  this->caseChange_20->func_anima_check_24 = (uint32_t)&LAB_004030fd;
  this->caseChange_20->func_end_init_28 = (uint32_t)&LAB_0040681b;
  this->caseChange_20->func_anima_check_2C = (uint32_t)&LAB_004030fd;
  if (0 < this->pzzlThinking_10->maxNumChildren_4) {
    *this->pzzlThinking_10->children_8 = (Widget_SUB_SCREEN *)this->pieceSelect_1C;
  }
  if (2 < this->pieceSelect_1C->maxNumChildren_4) {
    this->pieceSelect_1C->children_8[2] = (Widget_SUB_SCREEN *)this->pzzlThinking_10;
  }
  if (3 < this->pieceSelect_1C->maxNumChildren_4) {
    this->pieceSelect_1C->children_8[3] = (Widget_SUB_SCREEN *)this->caseChange_20;
  }
  if (0 < this->pieceSelect_1C->maxNumChildren_4) {
    *this->pieceSelect_1C->children_8 = (Widget_SUB_SCREEN *)this->buyPuzzleEnd_40;
  }
  if (0 < this->shopTopMenu_24->maxNumChildren_4) {
    *this->shopTopMenu_24->children_8 = (Widget_SUB_SCREEN *)this->sellMenuSelect_28;
  }
  if (1 < this->shopTopMenu_24->maxNumChildren_4) {
    this->shopTopMenu_24->children_8[1] = (Widget_SUB_SCREEN *)this->buyMenuSelect_34;
  }
  if (2 < this->shopTopMenu_24->maxNumChildren_4) {
    this->shopTopMenu_24->children_8[2] = (Widget_SUB_SCREEN *)this->lvUpMenuSelect_44;
  }
  if (0 < this->lvUpMenuSelect_44->maxNumChildren_4) {
    *this->lvUpMenuSelect_44->children_8 = (Widget_SUB_SCREEN *)this->lvUpItemSelect_48;
  }
  if (1 < this->lvUpMenuSelect_44->maxNumChildren_4) {
    this->lvUpMenuSelect_44->children_8[1] = (Widget_SUB_SCREEN *)this->shopTopMenu_24;
  }
  if (0 < this->lvUpItemSelect_48->maxNumChildren_4) {
    *this->lvUpItemSelect_48->children_8 = (Widget_SUB_SCREEN *)this->lvUpConfirm_4C;
  }
  if (1 < this->lvUpItemSelect_48->maxNumChildren_4) {
    this->lvUpItemSelect_48->children_8[1] = (Widget_SUB_SCREEN *)this->lvUpMenuSelect_44;
  }
  if (0 < this->lvUpConfirm_4C->maxNumChildren_4) {
    *this->lvUpConfirm_4C->children_8 = (Widget_SUB_SCREEN *)this->lvUpItemSelect_48;
  }
  if (0 < this->sellMenuSelect_28->maxNumChildren_4) {
    *this->sellMenuSelect_28->children_8 = (Widget_SUB_SCREEN *)this->sellItemNum_2C;
  }
  if (1 < this->sellMenuSelect_28->maxNumChildren_4) {
    this->sellMenuSelect_28->children_8[1] = (Widget_SUB_SCREEN *)this->shopTopMenu_24;
  }
  if (0 < this->sellItemNum_2C->maxNumChildren_4) {
    *this->sellItemNum_2C->children_8 = (Widget_SUB_SCREEN *)this->sellConfirm_30;
  }
  if (1 < this->sellItemNum_2C->maxNumChildren_4) {
    this->sellItemNum_2C->children_8[1] = (Widget_SUB_SCREEN *)this->sellMenuSelect_28;
  }
  if (0 < this->sellConfirm_30->maxNumChildren_4) {
    *this->sellConfirm_30->children_8 = (Widget_SUB_SCREEN *)this->sellMenuSelect_28;
  }
  if (0 < this->buyMenuSelect_34->maxNumChildren_4) {
    *this->buyMenuSelect_34->children_8 = (Widget_SUB_SCREEN *)this->buyItemNum_38;
  }
  if (1 < this->buyMenuSelect_34->maxNumChildren_4) {
    this->buyMenuSelect_34->children_8[1] = (Widget_SUB_SCREEN *)this->shopTopMenu_24;
  }
  if (0 < this->buyItemNum_38->maxNumChildren_4) {
    *this->buyItemNum_38->children_8 = (Widget_SUB_SCREEN *)this->buyConfirm_3C;
  }
  if (1 < this->buyItemNum_38->maxNumChildren_4) {
    this->buyItemNum_38->children_8[1] = (Widget_SUB_SCREEN *)this->buyMenuSelect_34;
  }
  if (2 < this->buyItemNum_38->maxNumChildren_4) {
    this->buyItemNum_38->children_8[2] = (Widget_SUB_SCREEN *)this->pzzlThinking_10;
  }
  if (0 < this->buyConfirm_3C->maxNumChildren_4) {
    *this->buyConfirm_3C->children_8 = (Widget_SUB_SCREEN *)this->buyMenuSelect_34;
  }
  if (1 < this->buyConfirm_3C->maxNumChildren_4) {
    this->buyConfirm_3C->children_8[1] = (Widget_SUB_SCREEN *)this->caseChange_20;
  }
  if (2 < this->buyConfirm_3C->maxNumChildren_4) {
    this->buyConfirm_3C->children_8[2] = (Widget_SUB_SCREEN *)this->pzzlThinking_10;
  }
  if (0 < this->buyPuzzleEnd_40->maxNumChildren_4) {
    *this->buyPuzzleEnd_40->children_8 = (Widget_SUB_SCREEN *)this->buyConfirm_3C;
  }
  if (1 < this->buyPuzzleEnd_40->maxNumChildren_4) {
    this->buyPuzzleEnd_40->children_8[1] = (Widget_SUB_SCREEN *)this->buyMenuSelect_34;
  }
  if (0 < this->caseChange_20->maxNumChildren_4) {
    *this->caseChange_20->children_8 = (Widget_SUB_SCREEN *)this->buyMenuSelect_34;
  }
  pMVar16 = (Merchant *)new(0x914);
  if (pMVar16 == (Merchant *)0x0) {
    pMVar16 = (Merchant *)0x0;
  }
  else {
    pMVar16 = Merchant::Merchant(pMVar16,&merchantChar);
  }
  subScreen->merchant_314 = pMVar16;
  pppMVar20 = &g_ssQueue;
  do {
    ppMVar17 = (MSG_QUE **)mem_alloc(0x2000,(char *)0x0,0,true,0xd);
    *pppMVar20 = ppMVar17;
    pppMVar20 = pppMVar20 + 1;
  } while ((int)pppMVar20 < 0xc782b8);
  cMesCtrl.m_Msg_8[10].m_queue_D0 = DAT_00c782ac;
  cMesCtrl.m_Msg_8[8].m_queue_D0 = (MSG_QUE *)g_ssQueue;
  cMesCtrl.m_Msg_8[9].m_queue_D0 = DAT_00c782a8;
  cMesCtrl.m_Msg_8[0xb].m_queue_D0 = DAT_00c782b0;
  cMesCtrl.m_Msg_8[0xc].m_queue_D0 = DAT_00c782b4;
  puzzleCameraInit(subScreen,&pG->Camera_74);
  IdTexDataLoad(subScreen->ssPzzlMain_1E0 + *(int *)(subScreen->ssPzzlMain_1E0 + 0x668),9);
  IdTexDataLoad(subScreen->pShopDat_200 + *(int *)(subScreen->pShopDat_200 + 0x10),9);
  IDSystem::set(subScreen->cmmnPointer_1D8 + *(int *)(subScreen->cmmnPointer_1D8 + 0x30),0xff,0x14,
                0xc,6,0);
  IDSystem::set(subScreen->ssPzzlMain_1E0 + *(int *)(subScreen->ssPzzlMain_1E0 + 0x66c),0xff,0x10,
                0xf,0,0);
  tempSpaceDisp('\0');
  iVar21 = 0;
  do {
    if (iVar21 == 0) {
      uVar23 = 8;
      iVar22 = 0x40;
    }
    else {
      uVar23 = 9;
      iVar22 = iVar21 + 0x40;
    }
    IDSystem::set(subScreen->cmmnPointer_1D8 + *(int *)(subScreen->cmmnPointer_1D8 + 0x20),0xff,
                  iVar22,0x13,uVar23,0);
    iVar21 = iVar21 + 1;
  } while (iVar21 < 0x3e);
  numRetain(0x3e);
  IDSystem::set(subScreen->pShopDat_200 + *(int *)(subScreen->pShopDat_200 + 0x18),0xff,0x1d,0x13,7,
                0);
  iVar21 = 0;
  do {
    IDSystem::set(subScreen->pShopDat_200 + *(int *)(subScreen->pShopDat_200 + 0x20),0xff,
                  iVar21 + 0x80,0x13,5,0);
    iVar21 = iVar21 + 1;
  } while (iVar21 < 5);
  IDSystem::set(subScreen->pShopDat_200 + *(int *)(subScreen->pShopDat_200 + 0x1c),0xff,0x1c,0x13,4,
                0);
  IDSystem::set(subScreen->pShopDat_200 + *(int *)(subScreen->pShopDat_200 + 0x24),0xff,0x1f,0x13,3,
                0);
  IDSystem::set(subScreen->pShopDat_200 + *(int *)(subScreen->pShopDat_200 + 0x14),0xff,0x1e,0x15,0,
                0);
  pbVar18 = (byte *)IDSystem::unitPtr(0x52,0x1e);
  *pbVar18 = *pbVar18 & 0xf7;
  pbVar18 = (byte *)IDSystem::unitPtr(0x56,0x1e);
  *pbVar18 = *pbVar18 & 0xf7;
  pbVar18 = (byte *)IDSystem::unitPtr(0x57,0x1e);
  *pbVar18 = *pbVar18 & 0xf7;
  if ((pG->Flags_SYSTEM_0_54 & 0x1000) == 0) {
    pbVar18 = (byte *)IDSystem::unitPtr(1,0x1e);
    *pbVar18 = *pbVar18 & 0xf7;
  }
  iVar21 = IDSystem::unitPtr(0,2);
  _g_peseta_pos0 = *(undefined4 *)(iVar21 + 0x94);
  DAT_00c782bc = *(undefined4 *)(iVar21 + 0x98);
  DAT_00c782c0 = *(undefined4 *)(iVar21 + 0x9c);
  levelItemDisp(subScreen,'\0');
  pbVar18 = (byte *)IDSystem::unitPtr(0,0x1f);
  *pbVar18 = *pbVar18 & 0xf7;
  iVar21 = 0;
  do {
    pbVar18 = (byte *)IDSystem::unitPtr(iVar21 + 0x21U & 0xff,0x1c);
    *pbVar18 = *pbVar18 & 0xf7;
    iVar21 = iVar21 + 1;
  } while (iVar21 < 4);
  pbVar18 = (byte *)IDSystem::unitPtr(0xfa,0x1c);
  *pbVar18 = *pbVar18 & 0xf7;
  iVar21 = IDSystem::unitPtr(0xfa,0x1c);
  *(byte *)(iVar21 + 0x8a) = *(byte *)(iVar21 + 0x8a) | 0xf;
  pbVar18 = (byte *)IDSystem::unitPtr(0xfa,0x1d);
  *pbVar18 = *pbVar18 & 0xf7;
  iVar21 = IDSystem::unitPtr(0xfa,0x1d);
  *(byte *)(iVar21 + 0x8a) = *(byte *)(iVar21 + 0x8a) | 0xf;
  iVar21 = IDSystem::unitPtr(0x50,0x1e);
  *(byte *)(iVar21 + 0x8a) = *(byte *)(iVar21 + 0x8a) | 0xf;
  iVar21 = IDSystem::unitPtr(0xf4,0x1e);
  *(byte *)(iVar21 + 0x8a) = *(byte *)(iVar21 + 0x8a) | 0xf;
  sscrnLightCreate(subScreen,
                   (uint16_t *)
                   (subScreen->cmmnPointer_1D8 + *(int *)(subScreen->cmmnPointer_1D8 + 0x48)));
  this_00 = (pzlPlayer *)new(0x34);
  if (this_00 == (pzlPlayer *)0x0) {
    this_00 = (pzlPlayer *)0x0;
  }
  else {
    FUN_00a6b870(this_00,0,0x34);
  }
  subScreen->puzzlePlayer_2AC = this_00;
  bVar1 = pzlPlayer::init(this_00,(int)subScreen->board_size_2AA);
  if (!bVar1) {
    delete((uint32_t *)subScreen->puzzlePlayer_2AC);
    subScreen->puzzlePlayer_2AC = (pzlPlayer *)0x0;
    thunk_FUN_00972ca0("D:\\dev\\COOK_re4hd_ws\\RE4HD\\Development\\project\\bio4pc\\src\\ss_shop.cpp"
                       ,0x30e,&aSsshopmainInit);
    return;
  }
  shopModelAlloc(subScreen);
  pieceModelInit(subScreen);
  pSVar19 = (SSCRN_SHOP *)mem_alloc(0x48,(char *)0x0,0,true,0xd);
  subScreen->shop_310 = pSVar19;
  *(undefined1 *)&pSVar19->m_close_flag_44 = 0;
  this->shopTopMenu_50 = this->shopTopMenu_24;
  (**(code **)(this->shopTopMenu_24->unk_0 + 4))(subScreen);
  DAT_00c6dd0c = subScreen->cmmnPointer_1D8 + *(int *)(subScreen->cmmnPointer_1D8 + 0x14);
  DAT_00c6dd20 = 1;
  DAT_00c6dd14 = subScreen->ssPzzlMain_1E0 + *(int *)(subScreen->ssPzzlMain_1E0 + 0x650);
  DAT_00c6dd28 = 1;
  subScreen->str_id_44 = 0;
  return;
}
