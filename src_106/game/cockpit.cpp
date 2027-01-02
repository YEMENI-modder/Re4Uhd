// Functions of src/game/cockpit.cpp whose code is different in version 1.0.6.
// Decompiled from the 1.0.6 bio4.exe with Ghidra 11.4.2. The rest of the file is the same in both versions: see ../../src/game/cockpit.cpp

//==============================================================================
// BulletInfo::move
// FO: 0x001A3890 | RVA: 0x001A4490 | VA: 0x005A4490 | version: 1.0.6
// 1.1.0 code: src/game/cockpit.cpp
//==============================================================================
void __thiscall BulletInfo::move(BulletInfo *this)

{
  float fVar1;
  byte bVar2;
  cObjWep *pcVar3;
  bool bVar4;
  uint8_t uVar5;
  uint8_t uVar6;
  uint16_t uVar7;
  uint16_t uVar8;
  cItem *pcVar9;
  uint uVar10;
  byte *pbVar11;
  byte *pbVar12;
  byte *pbVar13;
  byte *pbVar14;
  ID_UNIT *pParent;
  char cVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 local_24;
  uint local_1c;
  BulletInfo *local_18;
  uint local_14;
  undefined4 local_10;
  byte local_c;
  byte bStack_b;
  byte local_a;
  char local_5;
  
  local_5 = '\0';
  local_18 = this;
  uVar5 = WeaponId2WeaponNo(ItemMgr.m_wep_id_10);
  local_1c = (uint)uVar5;
  uVar5 = WeaponId2WeaponType(ItemMgr.m_wep_id_10);
  bVar4 = false;
  switch(ItemMgr.m_wep_id_10) {
  case 0x34:
  case 0x37:
  case 0x53:
    uVar7 = WeaponId2ChargeNum((ItemMgr.m_pWep_C)->id_0,
                               (int)(char)((byte)((ItemMgr.m_pWep_C)->weapon_6[0] >> 0xc) + 1));
    if (uVar7 == 0x8000) goto switchD_005a44e1_caseD_6d;
    break;
  case 0x6d:
switchD_005a44e1_caseD_6d:
    bVar4 = true;
  }
  uVar7 = cItemMgr::bulletNumCurrent(&ItemMgr);
  if (uVar7 == 0) {
    itemInfo(ItemMgr.m_wep_id_10,(ITEM_INFO *)&local_24);
    if (local_24._2_1_ == 1) {
      local_14 = CONCAT31(local_14._1_3_,(char)(ItemMgr.m_pWep_C)->weapon_6[1]) & 0xffffff07;
      uVar10 = local_14;
      uVar8 = (ItemMgr.m_pWep_C)->id_0;
    }
    else {
      uVar10 = 0;
      uVar8 = ItemMgr.m_wep_id_10;
    }
    uVar8 = WeaponId2BulletId(uVar8,(uint8_t)uVar10);
    pcVar9 = cItemMgr::search(&ItemMgr,uVar8);
    local_5 = pcVar9 == (cItem *)0x0;
  }
  if (bVar4) {
    local_c = 0xd;
    bStack_b = 0xd;
    local_a = 0xd;
  }
  else {
    uVar10 = uVar7 / 10;
    local_c = (byte)((ulonglong)(uint)uVar7 % 10);
    bStack_b = (byte)((ulonglong)uVar10 % 10);
    local_a = (byte)((ulonglong)(uVar10 / 10) % 10);
  }
  pbVar11 = (byte *)IDSystem::unitPtr(0x3f,0x21);
  *pbVar11 = *pbVar11 & 0xf7;
  pbVar12 = (byte *)IDSystem::unitPtr(0xb,0x21);
  pbVar12[0x8b] = pbVar12[0x8b] | 2;
  pbVar12[0x7a] = local_c;
  pbVar13 = (byte *)IDSystem::unitPtr(10,0x21);
  pbVar13[0x8b] = pbVar13[0x8b] | 2;
  pbVar13[0x7a] = bStack_b;
  pbVar14 = (byte *)IDSystem::unitPtr(0x17,0x21);
  pbVar14[0x8b] = pbVar14[0x8b] | 2;
  pbVar14[0x7a] = local_a;
  uVar6 = dispBulletIconMarkNo((uint8_t)local_1c);
  local_10 = CONCAT31(local_10._1_3_,uVar6);
  local_14 = (uint)uVar6;
  if ((local_14 == 0x80) || (local_14 == 0xff)) {
    IDSystem::kill(0xff,0x32);
  }
  if (local_18->m_mark_old_10 != local_14) {
    if (((char)local_10 == -1) || ((char)local_10 == -0x80)) {
      IDSystem::kill(0xff,0x32);
    }
    else {
      IDSystem::kill(0xff,0x32);
      IDSystem::set(pG->pCore_48[0x26] + (int)pG->pCore_48,local_10,0x32,0x13,5,0);
      local_24 = (ID_UNIT *)IDSystem::unitPtr(local_10,0x32);
      pParent = (ID_UNIT *)IDSystem::unitPtr(0x30,0x21);
      IDSystem::unitParent(&IdSys,pParent,local_24);
    }
  }
  local_18->m_mark_old_10 = local_14;
  if ((pG->curPlType_4FC8 == 1) || ((pPL->r_no_0_FC == 0 && (pPL->r_no_1_FD == 0xf)))) {
switchD_005a4730_caseD_10:
    *pbVar12 = *pbVar12 & 0xf7;
    *pbVar13 = *pbVar13 & 0xf7;
    pbVar11 = pbVar14;
LAB_005a47c1:
    *pbVar11 = *pbVar11 & 0xf7;
  }
  else {
    switch(local_1c & 0xff) {
    case 1:
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
    case 8:
    case 9:
    case 10:
    case 0xb:
    case 0xc:
    case 0xe:
    case 0xf:
    case 0x11:
    case 0x13:
    case 0x16:
    case 0x17:
    case 0x19:
    case 0x1c:
    case 0x1d:
    case 0x1f:
    case 0x20:
    case 0x21:
    case 0x30:
      break;
    case 0xd:
      if ((uVar5 < 2) || (uVar5 != 2)) goto switchD_005a4730_caseD_10;
      break;
    default:
      goto switchD_005a4730_caseD_10;
    }
    if (local_5 == '\0') {
      *pbVar12 = *pbVar12 | 8;
      *pbVar13 = *pbVar13 | 8;
      *pbVar14 = *pbVar14 | 8;
    }
    else {
      *pbVar12 = *pbVar12 & 0xf7;
      *pbVar13 = *pbVar13 & 0xf7;
      *pbVar14 = *pbVar14 & 0xf7;
      *pbVar11 = *pbVar11 | 8;
      pbVar11[0x8b] = pbVar11[0x8b] | 2;
      switch(pSys->language_8) {
      case 3:
        pbVar11[0x7a] = 3;
        break;
      case 4:
        pbVar11[0x7a] = 4;
        break;
      case 5:
        pbVar11[0x7a] = 1;
        break;
      case 6:
        pbVar11[0x7a] = 2;
        break;
      default:
        pbVar11[0x7a] = 0;
      }
    }
    pbVar11 = (byte *)IDSystem::unitPtr(local_10,0x32);
    if (local_5 != '\0') goto LAB_005a47c1;
    *pbVar11 = *pbVar11 | 8;
  }
  if (local_a == 0) {
    *pbVar14 = *pbVar14 & 0xf7;
  }
  if ((char)local_10 != -0x80) {
    pbVar11 = (byte *)IDSystem::unitPtr(0,0x34);
    *pbVar11 = *pbVar11 & 0xf7;
    return;
  }
  pcVar3 = pPL->Wep_7D8->m_pWep_34;
  if ((pG->weapon_no_4FC0 == 0x2e) && (pcVar3 != (cObjWep *)0x0)) {
    bVar2 = pcVar3->etcflag_355;
    if ((bVar2 & 4) == 0) {
      if ((bVar2 & 2) == 0) {
        cVar15 = ((bVar2 & 0x10) != 0) + '\x01';
      }
      else {
        cVar15 = '\x03';
      }
    }
    else {
      cVar15 = '\x04';
    }
  }
  else {
    cVar15 = '\0';
  }
  pbVar11 = (byte *)IDSystem::unitPtr(0,0x34);
  *pbVar11 = *pbVar11 | 8;
  pbVar11 = (byte *)IDSystem::unitPtr(0x11,0x34);
  *pbVar11 = *pbVar11 & 0xf7;
  pbVar11 = (byte *)IDSystem::unitPtr(0x12,0x34);
  *pbVar11 = *pbVar11 & 0xf7;
  pbVar11 = (byte *)IDSystem::unitPtr(0x13,0x34);
  *pbVar11 = *pbVar11 & 0xf7;
  if (cVar15 == '\x02') {
    uVar16 = 0x11;
  }
  else if (cVar15 == '\x03') {
    uVar16 = 0x12;
  }
  else {
    if (cVar15 != '\x04') {
      if (cVar15 == '\0') {
        pbVar11 = (byte *)IDSystem::unitPtr(0x21,0x34);
        *pbVar11 = *pbVar11 & 0xf7;
        pbVar11 = (byte *)IDSystem::unitPtr(0x22,0x34);
        *pbVar11 = *pbVar11 & 0xf7;
        pbVar11 = (byte *)IDSystem::unitPtr(0x23,0x34);
        *pbVar11 = *pbVar11 & 0xf7;
        return;
      }
      goto LAB_005a4897;
    }
    uVar16 = 0x13;
  }
  pbVar11 = (byte *)IDSystem::unitPtr(uVar16,0x34);
  *pbVar11 = *pbVar11 | 8;
LAB_005a4897:
  if ((float)pcVar3[1].be_flag_4 < (float)(int)pcVar3[1].pNext_8) {
    pbVar11 = (byte *)IDSystem::unitPtr(0x22,0x34);
    *pbVar11 = *pbVar11 & 0xf7;
    pbVar11 = (byte *)IDSystem::unitPtr(0x23,0x34);
    *pbVar11 = *pbVar11 & 0xf7;
    pbVar11 = (byte *)IDSystem::unitPtr(0x21,0x34);
    *pbVar11 = *pbVar11 | 8;
    *(float *)(pbVar11 + 0x10c) =
         180.0 - ((float)pcVar3[1].be_flag_4 * 90.0) / (float)(int)pcVar3[1].pNext_8;
    return;
  }
  fVar1 = pcVar3[1].mat_C[0][0];
  if ((float)(int)pcVar3[1].mat_C[0][1] <= fVar1 + fVar1) {
    pbVar11 = (byte *)IDSystem::unitPtr(0x21,0x34);
    *pbVar11 = *pbVar11 | 8;
    pbVar11[0x10c] = 0;
    pbVar11[0x10d] = 0;
    pbVar11[0x10e] = 0xb4;
    pbVar11[0x10f] = 0x42;
    pbVar11 = (byte *)IDSystem::unitPtr(0x22,0x34);
    uVar16 = 0;
    uVar17 = 0x23;
  }
  else {
    pbVar11 = (byte *)IDSystem::unitPtr(0x23,0x34);
    *pbVar11 = *pbVar11 & 0xf7;
    pbVar11 = (byte *)IDSystem::unitPtr(0x21,0x34);
    uVar16 = 0x42b40000;
    uVar17 = 0x22;
  }
  *(undefined4 *)(pbVar11 + 0x10c) = uVar16;
  *pbVar11 = *pbVar11 | 8;
  pbVar11 = (byte *)IDSystem::unitPtr(uVar17,0x34);
  *pbVar11 = *pbVar11 | 8;
  *(float *)(pbVar11 + 0x10c) =
       90.0 - (pcVar3[1].mat_C[0][0] * 180.0) / (float)(int)pcVar3[1].mat_C[0][1];
  return;
}
