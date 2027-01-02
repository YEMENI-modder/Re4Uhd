// Functions of src/game/room_jmp.cpp whose code is different in version 1.0.6.
// Decompiled from the 1.0.6 bio4.exe with Ghidra 11.4.2. The rest of the file is the same in both versions: see ../../src/game/room_jmp.cpp

//==============================================================================
// roomJumpMove
// FO: 0x002AEC40 | RVA: 0x002AF840 | VA: 0x006AF840 | version: 1.0.6
// 1.1.0 code: src/game/room_jmp.cpp
//==============================================================================
void __cdecl roomJumpMove(TEST_roomJmp *pTest)

{
  byte bVar1;
  byte bVar2;
  cRoomJmp *pcVar3;
  char cVar4;
  int8_t iVar5;
  int8_t iVar6;
  int iVar7;
  uint *puVar8;
  uint uVar9;
  
  if ((DAT_00c5f7a8 & 0x40004) != 0) {
    pTest->r_no_1_1 = pTest->r_no_1_1 + '\x01';
  }
  if ((DAT_00c5f7a8 & 0x80008) != 0) {
    pTest->r_no_1_1 = pTest->r_no_1_1 + -1;
  }
  pcVar3 = pRj;
  cVar4 = pTest->r_no_1_1;
  if (cVar4 < '\0') {
    cVar4 = '\x02';
  }
  else if ('\x02' < cVar4) {
    cVar4 = '\0';
  }
  bVar1 = pTest->stage_2;
  pTest->r_no_1_1 = cVar4;
  puVar8 = pcVar3->pData_0;
  if ((uint)bVar1 < *puVar8) {
    uVar9 = (uint)(byte)(pTest->point_F + pTest->room_3[(char)bVar1]);
    if (uVar9 < *(uint *)((int)puVar8 + puVar8[bVar1 + 1])) {
      puVar8 = (uint *)((int)puVar8 + puVar8[bVar1 + 1]) + uVar9 * 8 + 1;
    }
    else {
      puVar8 = (uint *)0x0;
    }
  }
  else {
    puVar8 = (uint *)0x0;
  }
  Hap_eprintf(0xd8,0x38,0,0,"STAGE = %d",(int)(char)bVar1);
  Hap_eprintf(0xd8,0x46,0,0,"ROOM  = %02x",*(ushort *)((int)puVar8 + 2) & 0xff);
  Hap_eprintf(0xd8,0x54,0,0,"POINT = %d",(int)pTest->point_F);
  Hap_eprintf(0xd8,0x2a,4,0,"[%s]",puVar8[5]);
  if (*(char *)puVar8[7] != '\0') {
    Hap_eprintf(0xd8,0x1c,0,0,"     SOFT(%s)",(char *)puVar8[7]);
  }
  if (*(char *)puVar8[6] != '\0') {
    Hap_eprintf(0xd8,0xe,0,0,"     SCR(%s)",(char *)puVar8[6]);
  }
  Hap_eprintf(0xd0,(pTest->r_no_1_1 + 4) * 0xe,0,0,">");
  if ((DAT_00c5f7a0 & 0x400) != 0) {
    pTest->r_no_0_0 = 2;
  }
  if ((DAT_00c5f7a0 & 0x100) != 0) {
    pTest->r_no_0_0 = 4;
  }
  pcVar3 = pRj;
  cVar4 = pTest->r_no_1_1;
  if (cVar4 == '\0') {
    if ((DAT_00c5f7ac & 0x20002) != 0) {
      uVar9 = *pRj->pData_0;
      iVar7 = (int)pTest->stage_2;
      do {
        iVar6 = (int8_t)((iVar7 + 1 + uVar9) % uVar9);
        iVar7 = (int)iVar6;
      } while (pRj->pData_0[iVar7 + 1] == 0);
      pTest->stage_2 = iVar6;
      pTest->point_F = 0;
    }
    if ((DAT_00c5f7ac & 0x10001) != 0) {
      uVar9 = *pRj->pData_0;
      iVar7 = (int)pTest->stage_2;
      do {
        iVar6 = (int8_t)((iVar7 + -1 + uVar9) % uVar9);
        iVar7 = (int)iVar6;
      } while (pRj->pData_0[iVar7 + 1] == 0);
      pTest->stage_2 = iVar6;
      pTest->point_F = 0;
    }
  }
  else if (cVar4 == '\x01') {
    if ((DAT_00c5f7ac & 0x20002) != 0) {
      iVar6 = pTest->stage_2;
      iVar5 = cRoomJmp::getNextRoomNo(pRj,iVar6,pTest->room_3[iVar6],1);
      pTest->room_3[iVar6] = iVar5;
      pTest->point_F = 0;
    }
    if ((DAT_00c5f7ac & 0x10001) != 0) {
      iVar6 = pTest->stage_2;
      iVar5 = cRoomJmp::getNextRoomNo(pcVar3,iVar6,pTest->room_3[iVar6],-1);
      pTest->room_3[iVar6] = iVar5;
      pTest->point_F = 0;
      return;
    }
  }
  else if (cVar4 == '\x02') {
    bVar1 = pTest->stage_2;
    puVar8 = pRj->pData_0;
    if ((uint)bVar1 < *puVar8) {
      if ((uint)(byte)pTest->room_3[(char)bVar1] < *(uint *)((int)puVar8 + puVar8[bVar1 + 1])) {
        puVar8 = (uint *)((int)puVar8 + puVar8[bVar1 + 1]) +
                 (uint)(byte)pTest->room_3[(char)bVar1] * 8 + 1;
      }
      else {
        puVar8 = (uint *)0x0;
      }
    }
    else {
      puVar8 = (uint *)0x0;
    }
    iVar6 = *(int8_t *)((int)puVar8 + 2);
    if ((DAT_00c5f7ac & 0x20002) != 0) {
      iVar5 = cRoomJmp::getNextPointNo(pRj,bVar1,iVar6,pTest->point_F,1);
      pTest->point_F = iVar5;
    }
    if ((DAT_00c5f7ac & 0x10001) != 0) {
      iVar5 = cRoomJmp::getNextPointNo(pRj,bVar1,iVar6,pTest->point_F,-1);
      pTest->point_F = iVar5;
    }
    bVar2 = pTest->point_F;
    if ((char)bVar2 < '\0') {
      iVar6 = cRoomJmp::getPointNum(pRj,bVar1,iVar6);
      pTest->point_F = iVar6 + -1;
      return;
    }
    iVar6 = cRoomJmp::getPointNum(pRj,bVar1,iVar6);
    pTest->point_F = (iVar6 + -1 < (int)(char)bVar2) - 1U & bVar2;
    return;
  }
  return;
}
