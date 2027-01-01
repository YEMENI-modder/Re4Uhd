// st0/r004.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 3 | FO 0x004DE9D0 .. 0x004DF750

#include "bio4.h"

// ---- Globals used only by this file ----
TEXBLEND_TBL *off_827ED0 = &unk_87D20C; // idb | EXE VA 0x00C24668 (1.1.0: 0x00C27ED0) VERIFIED
R004_WORK_mb *g_R004_work; // EXE VA 0x00C79988 (1.1.0: 0x00C7D208) LIKELY
int dword_87D22C; // weak | EXE VA 0x00C799AC (1.1.0: 0x00C7D22C) VERIFIED

//======================================================================
// r004_setTexRender
// FO: 0x004DE9D0 | RVA: 0x004DF5D0 | VA: 0x008DF5D0 | address: VERIFIED
// 1.1.0 FO: 0x004DFC40 | RVA: 0x004E0840 | VA: 0x008E0840 | code: same
// called by: R004Init
//======================================================================
void r004_setTexRender()
{
  R004_WORK_mb *r004Work;
  cModelInfo *pList;

  if ( GetTexRenderMgr(&g_R004_work->texRenderMgr_0) )
  {
    off_827ED0->num_0 = 1;
    off_827ED0->type_1 = 0;
    off_827ED0->ptn_4[0].src_0 = 0xF7;
    r004Work = g_R004_work;
    off_827ED0->ptn_4[0].dest_1 = g_R004_work->texRenderMgr_0->m_Tex_no_28;
    r004Work->texRenderMgr_0->m_Rep_type_34 = 1;
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0, (ESP_CORE_FLG)(r004Work->texRenderMgr_0->m_Core_flg_2A | 1), 0, 0, 0);
  }
  else
  {
    cLog::err_nullsubver(0, 0, "R100Init() : Manager alloc failed!!");
  }
  pList = pPL->pModelInfo_15C->pList_14->pList_14;
  cModelInfo::setTexBlendTbl(pList, off_827ED0);
  cModelInfo::setBlendRatio(pList, 0xFFu);
}

//======================================================================
// R004Init
// FO: 0x004DEAB0 | RVA: 0x004DF6B0 | VA: 0x008DF6B0 | address: VERIFIED
// 1.1.0 FO: 0x004DFD20 | RVA: 0x004E0920 | VA: 0x008E0920 | code: same
// address taken by: prologSt0, prologSt0_unused
//======================================================================
void R004Init()
{
  cEmDoor *emDoor;
  cEmDoor *emDoor2;
  cEmDoor *emDoor3;
  cEmDoor *pDoor;
  cEmDoor *emDoor4;
  cEmDoor *emDoor5;
  cEmRack *emRack;
  cEmRack *emRack2;
  cObjLadder *objLadder;
  cObjLadder *objLadder2;
  cObjLadder *objLadder3;
  cObjLadder *objLadder4;
  cEmBox *emBox;
  cEmBox *emBox2;
  cEmBarred *emBarred;
  cEmSwitch *emSwitch;
  cEmSwitch *emSwitch2;
  cEmSwitch *pSwitch;
  cEmBox *emBox3;
  cEmBox *emBox4;
  cEmBarrel *emBarrel;
  float v21;
  uint32_t ppTpl;
  Vec pos;
  Vec ang;
  uint16_t *pMot;
  char *pRoom;
  char *pRoom2;
  char *pRoom3;
  char *pRoom4;
  char *pRoom5;
  char *pRoom6;
  char *pRoom7;
  char *pRoom8;
  char *pRoom9;
  char *pRoom10;
  char *pRoom11;
  char *pRoom12;
  char *pRoom13;
  char *pRoom14;
  char *pRoom15;
  char *pRoom16;
  char *pRoom17;
  char *pRoom18;
  char *pRoom19;

  dword_87D22C = 0;
  g_R004_work = (R004_WORK_mb *)mem_calloc(4u, 0, 0, 1, 0xDu);
  if ( (Joy[0].on_14 & 0x10) != 0 )
    r004_setTexRender();
  if ( (Joy[0].on_14 & 0x20) != 0 )
  {
    EspDataLoad((uint32_t)pG->pRoom_40 + pG->pRoom_40[0x17], 0x5Bu, ESP_DATALOAD_MULTI_OK);
    EspDataLoad((uint32_t)pG->pRoom_40 + pG->pRoom_40[0x1B], 0xCDu, ESP_DATALOAD_MULTI_OK);
    pos.x = -1300.0;
    pos.y = 0.0;
    pos.z = 3000.0;
    ang.x = 0.0;
    ang.y = 3.1415927;
    ang.z = 0.0;
    emDoor = SetDoor(
           (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x15],
           (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x16],
           &pos,
           &ang,
           0,
           0);
    emDoor2 = emDoor;
    if ( emDoor )
    {
      cEmDoor::setYarare(emDoor);
      cEmDoor::setEff(emDoor2, 0x5Bu);
    }
    pos.x = 1300.0;
    pos.y = 0.0;
    pos.z = 3000.0;
    ang.x = 0.0;
    ang.y = 0.0;
    ang.z = 0.0;
    emDoor3 = SetDoor(
           (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x15],
           (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x16],
           &pos,
           &ang,
           0,
           0);
    pDoor = emDoor3;
    if ( emDoor3 )
    {
      cEmDoor::setYarare(emDoor3);
      cEmDoor::setEff(pDoor, 0x5Bu);
      if ( emDoor2 )
        cEmDoor::setDoor(emDoor2, pDoor);
    }
    pos.x = -4000.0;
    pos.y = 0.0;
    ang.x = 0.0;
    ang.y = 0.0;
    ang.z = 0.0;
    pos.z = -4000.0;
    emDoor4 = SetDoor(
           (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x1C],
           (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x1D],
           &pos,
           &ang,
           2u,
           0);
    emDoor5 = emDoor4;
    if ( emDoor4 )
    {
      cEmDoor::setEff(emDoor4, 0x5Bu);
      cEmDoor::setLock(
        emDoor5,
        (cModelData *)((char *)pG->pRoom_40 + pG->pRoom_40[0x19]),
        (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x1A],
        0,
        1u);
    }
    pos.x = 0.0;
    pos.y = 0.0;
    pos.z = -5000.0;
    ang.x = 0.0;
    ang.y = 0.0;
    ang.z = 0.0;
    emRack = SetRack(
           (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x21],
           (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x22],
           &pos,
           &ang,
           1u,
           3u);
    if ( emRack )
    {
      EspDataLoad((uint32_t)pG->pRoom_40 + pG->pRoom_40[0x23], 0x5Du, ESP_DATALOAD_MULTI_OK);
      cEmRack::setEff(emRack, 0x5Du);
    }
    pos.x = 5000.0;
    pos.y = 0.0;
    pos.z = -5000.0;
    ang.x = 0.0;
    ang.y = 0.0;
    ang.z = 0.0;
    emRack2 = SetRack(
           (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x1E],
           (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x1F],
           &pos,
           &ang,
           0,
           4u);
    if ( emRack2 )
    {
      EspDataLoad((uint32_t)pG->pRoom_40 + pG->pRoom_40[0x20], 0x5Cu, ESP_DATALOAD_MULTI_OK);
      cEmRack::setEff(emRack2, 0x5Cu);
    }
    pos.x = -5000.0;
    pos.y = 0.0;
    pos.z = 5000.0;
    ang.x = 0.0;
    ang.y = 0.0;
    ang.z = 0.0;
    objLadder = SetLadder(
           (cModelData *)((char *)pG->pRoom_40 + pG->pRoom_40[0x24]),
           (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x25],
           &pos,
           &ang,
           5u);
    objLadder2 = objLadder;
    if ( objLadder )
    {
      cObjLadder::setLadderInfo(objLadder, 6u, 0);
      EspDataLoad((uint32_t)pG->pRoom_40 + pG->pRoom_40[0x26], 0x5Eu, ESP_DATALOAD_MULTI_OK);
      pMot = (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x33]);
      pRoom = (char *)pG->pRoom_40 + pG->pRoom_40[0x34];
      pRoom2 = (char *)pG->pRoom_40 + pG->pRoom_40[0x35];
      pRoom3 = (char *)pG->pRoom_40 + pG->pRoom_40[0x36];
      pRoom4 = (char *)pG->pRoom_40 + pG->pRoom_40[0x37];
      pRoom5 = (char *)pG->pRoom_40 + pG->pRoom_40[0x39];
      pRoom6 = (char *)pG->pRoom_40 + pG->pRoom_40[0x38];
      pRoom7 = (char *)pG->pRoom_40 + pG->pRoom_40[0x3A];
      pRoom8 = (char *)pG->pRoom_40 + pG->pRoom_40[0x3B];
      pRoom9 = (char *)pG->pRoom_40 + pG->pRoom_40[0x3C];
      pRoom10 = (char *)pG->pRoom_40 + pG->pRoom_40[0x3D];
      pRoom11 = (char *)pG->pRoom_40 + pG->pRoom_40[0x3E];
      pRoom12 = (char *)pG->pRoom_40 + pG->pRoom_40[0x3F];
      pRoom13 = (char *)pG->pRoom_40 + pG->pRoom_40[0x40];
      pRoom14 = (char *)pG->pRoom_40 + pG->pRoom_40[0x41];
      pRoom15 = (char *)pG->pRoom_40 + pG->pRoom_40[0x42];
      pRoom16 = (char *)pG->pRoom_40 + pG->pRoom_40[0x43];
      pRoom17 = (char *)pG->pRoom_40 + pG->pRoom_40[0x44];
      pRoom18 = (char *)pG->pRoom_40 + pG->pRoom_40[0x45];
      pRoom19 = (char *)pG->pRoom_40 + pG->pRoom_40[0x46];
      cObjLadder::setMotion(objLadder2, &pMot);
    }
    pos.x = 5000.0;
    pos.y = 0.0;
    ang.x = 0.0;
    ang.y = 0.0;
    ang.z = 0.0;
    pos.z = 5000.0;
    objLadder3 = SetLadder(
            (cModelData *)((char *)pG->pRoom_40 + pG->pRoom_40[0x27]),
            (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x28],
            &pos,
            &ang,
            6u);
    objLadder4 = objLadder3;
    if ( objLadder3 )
    {
      cObjLadder::setLadderInfo(objLadder3, 8u, 1u);
      EspDataLoad((uint32_t)pG->pRoom_40 + pG->pRoom_40[0x29], 0x60u, ESP_DATALOAD_MULTI_OK);
      pMot = (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x33]);
      pRoom = (char *)pG->pRoom_40 + pG->pRoom_40[0x34];
      pRoom2 = (char *)pG->pRoom_40 + pG->pRoom_40[0x35];
      pRoom3 = (char *)pG->pRoom_40 + pG->pRoom_40[0x36];
      pRoom4 = (char *)pG->pRoom_40 + pG->pRoom_40[0x37];
      pRoom5 = (char *)pG->pRoom_40 + pG->pRoom_40[0x39];
      pRoom6 = (char *)pG->pRoom_40 + pG->pRoom_40[0x38];
      pRoom7 = (char *)pG->pRoom_40 + pG->pRoom_40[0x3A];
      pRoom8 = (char *)pG->pRoom_40 + pG->pRoom_40[0x3B];
      pRoom9 = (char *)pG->pRoom_40 + pG->pRoom_40[0x3C];
      pRoom10 = (char *)pG->pRoom_40 + pG->pRoom_40[0x3D];
      pRoom11 = (char *)pG->pRoom_40 + pG->pRoom_40[0x3E];
      pRoom12 = (char *)pG->pRoom_40 + pG->pRoom_40[0x3F];
      pRoom13 = (char *)pG->pRoom_40 + pG->pRoom_40[0x40];
      pRoom14 = (char *)pG->pRoom_40 + pG->pRoom_40[0x41];
      pRoom15 = (char *)pG->pRoom_40 + pG->pRoom_40[0x42];
      pRoom16 = (char *)pG->pRoom_40 + pG->pRoom_40[0x43];
      pRoom17 = (char *)pG->pRoom_40 + pG->pRoom_40[0x44];
      pRoom18 = (char *)pG->pRoom_40 + pG->pRoom_40[0x45];
      pRoom19 = (char *)pG->pRoom_40 + pG->pRoom_40[0x46];
      cObjLadder::setMotion(objLadder4, &pMot);
    }
    pos.x = 2000.0;
    pos.y = 0.0;
    pos.z = 3000.0;
    ang.x = 0.0;
    ang.y = 0.0;
    ang.z = 0.0;
    emBox = SetBox(
            (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x2D],
            (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x2E],
            &pos,
            &ang,
            0,
            7u);
    if ( emBox )
    {
      EspDataLoad((uint32_t)pG->pRoom_40 + pG->pRoom_40[0x2F], 0x59u, ESP_DATALOAD_MULTI_OK);
      cEmBox::setEff(emBox, 0x59u);
      emBox->setItem(emBox, 6, 0, 0, 0, 0xFFFFFFFF);
    }
    pos.x = -2000.0;
    pos.y = 0.0;
    pos.z = 3000.0;
    ang.x = 0.0;
    ang.y = 0.0;
    ang.z = 0.0;
    emBox2 = SetBox(
            (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x30],
            (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x31],
            &pos,
            &ang,
            1u,
            9u);
    if ( emBox2 )
    {
      EspDataLoad((uint32_t)pG->pRoom_40 + pG->pRoom_40[0x32], 0x5Au, ESP_DATALOAD_MULTI_OK);
      cEmBox::setEff(emBox2, 0x5Au);
    }
    pos.x = 0.0;
    pos.y = 0.0;
    pos.z = 7000.0;
    ang.x = 0.0;
    ang.y = 3.1415927;
    ang.z = 0.0;
    emBarred = SetEmBarred(
            (cModelData *)((char *)pG->pRoom_40 + pG->pRoom_40[0x4A]),
            (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x4B],
            &pos,
            &ang,
            0xAu,
            1u);
    if ( emBarred )
      EspDataLoad((uint32_t)pG->pRoom_40 + pG->pRoom_40[0x4C], 0x67u, ESP_DATALOAD_MULTI_OK);
    pos.x = -2500.0;
    pos.y = 1500.0;
    pos.z = 9800.0;
    ang.x = 0.0;
    ang.y = 3.1415927;
    ang.z = 0.0;
    emSwitch = SetEmSwitch(
            (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x47],
            (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x48],
            &pos,
            &ang,
            0xBu);
    if ( emSwitch )
      EspDataLoad((uint32_t)pG->pRoom_40 + pG->pRoom_40[0x49], 0x66u, ESP_DATALOAD_MULTI_OK);
    pos.x = 2500.0;
    pos.y = 1500.0;
    pos.z = 9800.0;
    ang.x = 0.0;
    ang.y = 3.1415927;
    ang.z = 0.0;
    emSwitch2 = SetEmSwitch(
            (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x47],
            (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x48],
            &pos,
            &ang,
            0xCu);
    pSwitch = emSwitch2;
    if ( emSwitch && emSwitch2 && emBarred )
    {
      cEmSwitch::setBarred(emSwitch, emBarred);
      cEmSwitch::setConnectSwitch(emSwitch, pSwitch);
      cEmSwitch::setBarred(pSwitch, emBarred);
      cEmSwitch::setConnectSwitch(pSwitch, emSwitch);
    }
    EspDataLoad((uint32_t)pG->pRoom_40 + pG->pRoom_40[0x4E], 0x69u, ESP_DATALOAD_MULTI_OK);
    pos.x = 4000.0;
    pos.y = 0.0;
    pos.z = 0.0;
    ang.x = 0.0;
    ang.y = 0.0;
    ang.z = 0.0;
    if ( EspGetEfmTplAddr(9u, &ppTpl) )
    {
      emBox3 = SetBox((uint32_t)pG->pRoom_40 + pG->pRoom_40[0x4D], ppTpl, &pos, &ang, 3u, 0xDu);
      emBox4 = emBox3;
      if ( emBox3 )
      {
        cEmBox::setEff(emBox3, 0x69u);
        emBox4->setItem(emBox4, 5, 0, 0, 0, 0xFFFFFFFF);
      }
    }
    EspDataLoad((uint32_t)pG->pRoom_40 + pG->pRoom_40[0x50], 0x6Au, ESP_DATALOAD_MULTI_OK);
    pos.x = -4000.0;
    pos.y = 0.0;
    pos.z = 0.0;
    ang.x = 0.0;
    ang.y = 0.0;
    ang.z = 0.0;
    if ( EspGetEfmTplAddr(0xBu, &ppTpl) )
    {
      emBarrel = SetBarrel((uint32_t)pG->pRoom_40 + pG->pRoom_40[0x4F], ppTpl, &pos, &ang, 0, 0xEu);
      if ( emBarrel )
        cEmBarrel::setEff(emBarrel, 0x6Au);
    }
    pos.x = -9158.0;
    pos.y = 2000.0;
    pos.z = -1533.0;
    v21 = 0.01745329300562541 * 0.0;
    ang.x = v21;
    ang.y = 1.5707964;
    ang.z = v21;
    SetObjBell(
      (cModelData *)((char *)pG->pRoom_40 + pG->pRoom_40[0x52]),
      (uint32_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x53]),
      &pos,
      &ang);
  }
}

//======================================================================
// R004Main
// FO: 0x004DF750 | RVA: 0x004E0350 | VA: 0x008E0350 | address: VERIFIED
// 1.1.0 FO: 0x004E09C0 | RVA: 0x004E15C0 | VA: 0x008E15C0 | code: same
// address taken by: prologSt0, prologSt0_unused
//======================================================================
void R004Main()
{
  cModelInfo *pModelInfo;
  int v1;
  int v2;

  if ( g_R004_work->texRenderMgr_0 )
  {
    AddOtDirect(OT_TYPE_0, pPL, (OT_FUNC *)ModelRender, 3u, 1u, 0.0, 0);
    pG->Flags_STATUS_1_5020[0] |= STA_TEX_RENDER;
    pModelInfo = ObjMgr.m_Array_4->pModelInfo_15C;
    cModelInfo::setTexBlendTbl(pModelInfo, off_827ED0);
    cModelInfo::setBlendRatio(pModelInfo, 0xFFu);
  }
  if ( DebugTrg(1u) )
  {
    dword_87D22C = 1;
    pPL->Refract_pow_137 = 0x40;
  }
  else if ( !dword_87D22C )
  {
    return;
  }
  v1 = pPL->Refract_pow_137 + Joy[0].rightStick_Y_9 / 0xA;
  if ( v1 >= 0 )
  {
    if ( v1 > 0xFF )
      LOBYTE(v1) = 0xFF;
  }
  else
  {
    LOBYTE(v1) = 0;
  }
  pPL->Refract_pow_137 = v1;
  v2 = pPL->Refract_ratio_138 + Joy[0].rightStick_X_8 / 0xA;
  if ( v2 >= 0 )
  {
    if ( v2 > 0xFF )
      LOBYTE(v2) = 0xFF;
  }
  else
  {
    LOBYTE(v2) = 0;
  }
  pPL->Refract_ratio_138 = v2;
  pPL->Shader_type_136 = 2;
  eprintf(0x20, 0x15E, 0, 0, "pow  = %d");
  eprintf(0x20, 0x177, 0, 0, "alpha= %d");
}

