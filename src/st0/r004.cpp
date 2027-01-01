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
  R004_WORK_mb *v0; // eax
  cModelInfo *pList_14; // esi

  if ( GetTexRenderMgr(&g_R004_work->texRenderMgr_0) )
  {
    off_827ED0->num_0 = 1;
    off_827ED0->type_1 = 0;
    off_827ED0->ptn_4[0].src_0 = 0xF7;
    v0 = g_R004_work;
    off_827ED0->ptn_4[0].dest_1 = g_R004_work->texRenderMgr_0->m_Tex_no_28;
    v0->texRenderMgr_0->m_Rep_type_34 = 1;
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0, (ESP_CORE_FLG)(v0->texRenderMgr_0->m_Core_flg_2A | 1), 0, 0, 0);
  }
  else
  {
    cLog::err_nullsubver(0, 0, "R100Init() : Manager alloc failed!!");
  }
  pList_14 = pPL->pModelInfo_15C->pList_14->pList_14;
  cModelInfo::setTexBlendTbl(pList_14, off_827ED0);
  cModelInfo::setBlendRatio(pList_14, 0xFFu);
}

//======================================================================
// R004Init
// FO: 0x004DEAB0 | RVA: 0x004DF6B0 | VA: 0x008DF6B0 | address: VERIFIED
// 1.1.0 FO: 0x004DFD20 | RVA: 0x004E0920 | VA: 0x008E0920 | code: same
// address taken by: prologSt0, prologSt0_unused
//======================================================================
void R004Init()
{
  cEmDoor *v0; // eax
  cEmDoor *v1; // esi
  cEmDoor *v2; // eax
  cEmDoor *v3; // edi
  cEmDoor *v4; // eax
  cEmDoor *v5; // esi
  cEmRack *v6; // esi
  cEmRack *v7; // esi
  cObjLadder *v8; // eax
  cObjLadder *v9; // esi
  cObjLadder *v10; // eax
  cObjLadder *v11; // esi
  cEmBox *v12; // esi
  cEmBox *v13; // esi
  cEmBarred *v14; // ebx
  cEmSwitch *v15; // esi
  cEmSwitch *v16; // eax
  cEmSwitch *v17; // edi
  cEmBox *v18; // eax
  cEmBox *v19; // esi
  cEmBarrel *v20; // eax
  float v21; // [esp+0h] [ebp-74h]
  uint32_t ppTpl; // [esp+4h] [ebp-70h] BYREF
  Vec pos; // [esp+8h] [ebp-6Ch] BYREF
  Vec ang; // [esp+14h] [ebp-60h] BYREF
  uint16_t *pMot; // [esp+20h] [ebp-54h] BYREF
  char *v26; // [esp+24h] [ebp-50h]
  char *v27; // [esp+28h] [ebp-4Ch]
  char *v28; // [esp+2Ch] [ebp-48h]
  char *v29; // [esp+30h] [ebp-44h]
  char *v30; // [esp+34h] [ebp-40h]
  char *v31; // [esp+38h] [ebp-3Ch]
  char *v32; // [esp+3Ch] [ebp-38h]
  char *v33; // [esp+40h] [ebp-34h]
  char *v34; // [esp+44h] [ebp-30h]
  char *v35; // [esp+48h] [ebp-2Ch]
  char *v36; // [esp+4Ch] [ebp-28h]
  char *v37; // [esp+50h] [ebp-24h]
  char *v38; // [esp+54h] [ebp-20h]
  char *v39; // [esp+58h] [ebp-1Ch]
  char *v40; // [esp+5Ch] [ebp-18h]
  char *v41; // [esp+60h] [ebp-14h]
  char *v42; // [esp+64h] [ebp-10h]
  char *v43; // [esp+68h] [ebp-Ch]
  char *v44; // [esp+6Ch] [ebp-8h]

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
    v0 = SetDoor(
           (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x15],
           (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x16],
           &pos,
           &ang,
           0,
           0);
    v1 = v0;
    if ( v0 )
    {
      cEmDoor::setYarare(v0);
      cEmDoor::setEff(v1, 0x5Bu);
    }
    pos.x = 1300.0;
    pos.y = 0.0;
    pos.z = 3000.0;
    ang.x = 0.0;
    ang.y = 0.0;
    ang.z = 0.0;
    v2 = SetDoor(
           (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x15],
           (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x16],
           &pos,
           &ang,
           0,
           0);
    v3 = v2;
    if ( v2 )
    {
      cEmDoor::setYarare(v2);
      cEmDoor::setEff(v3, 0x5Bu);
      if ( v1 )
        cEmDoor::setDoor(v1, v3);
    }
    pos.x = -4000.0;
    pos.y = 0.0;
    ang.x = 0.0;
    ang.y = 0.0;
    ang.z = 0.0;
    pos.z = -4000.0;
    v4 = SetDoor(
           (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x1C],
           (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x1D],
           &pos,
           &ang,
           2u,
           0);
    v5 = v4;
    if ( v4 )
    {
      cEmDoor::setEff(v4, 0x5Bu);
      cEmDoor::setLock(
        v5,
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
    v6 = SetRack(
           (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x21],
           (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x22],
           &pos,
           &ang,
           1u,
           3u);
    if ( v6 )
    {
      EspDataLoad((uint32_t)pG->pRoom_40 + pG->pRoom_40[0x23], 0x5Du, ESP_DATALOAD_MULTI_OK);
      cEmRack::setEff(v6, 0x5Du);
    }
    pos.x = 5000.0;
    pos.y = 0.0;
    pos.z = -5000.0;
    ang.x = 0.0;
    ang.y = 0.0;
    ang.z = 0.0;
    v7 = SetRack(
           (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x1E],
           (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x1F],
           &pos,
           &ang,
           0,
           4u);
    if ( v7 )
    {
      EspDataLoad((uint32_t)pG->pRoom_40 + pG->pRoom_40[0x20], 0x5Cu, ESP_DATALOAD_MULTI_OK);
      cEmRack::setEff(v7, 0x5Cu);
    }
    pos.x = -5000.0;
    pos.y = 0.0;
    pos.z = 5000.0;
    ang.x = 0.0;
    ang.y = 0.0;
    ang.z = 0.0;
    v8 = SetLadder(
           (cModelData *)((char *)pG->pRoom_40 + pG->pRoom_40[0x24]),
           (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x25],
           &pos,
           &ang,
           5u);
    v9 = v8;
    if ( v8 )
    {
      cObjLadder::setLadderInfo(v8, 6u, 0);
      EspDataLoad((uint32_t)pG->pRoom_40 + pG->pRoom_40[0x26], 0x5Eu, ESP_DATALOAD_MULTI_OK);
      pMot = (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x33]);
      v26 = (char *)pG->pRoom_40 + pG->pRoom_40[0x34];
      v27 = (char *)pG->pRoom_40 + pG->pRoom_40[0x35];
      v28 = (char *)pG->pRoom_40 + pG->pRoom_40[0x36];
      v29 = (char *)pG->pRoom_40 + pG->pRoom_40[0x37];
      v30 = (char *)pG->pRoom_40 + pG->pRoom_40[0x39];
      v31 = (char *)pG->pRoom_40 + pG->pRoom_40[0x38];
      v32 = (char *)pG->pRoom_40 + pG->pRoom_40[0x3A];
      v33 = (char *)pG->pRoom_40 + pG->pRoom_40[0x3B];
      v34 = (char *)pG->pRoom_40 + pG->pRoom_40[0x3C];
      v35 = (char *)pG->pRoom_40 + pG->pRoom_40[0x3D];
      v36 = (char *)pG->pRoom_40 + pG->pRoom_40[0x3E];
      v37 = (char *)pG->pRoom_40 + pG->pRoom_40[0x3F];
      v38 = (char *)pG->pRoom_40 + pG->pRoom_40[0x40];
      v39 = (char *)pG->pRoom_40 + pG->pRoom_40[0x41];
      v40 = (char *)pG->pRoom_40 + pG->pRoom_40[0x42];
      v41 = (char *)pG->pRoom_40 + pG->pRoom_40[0x43];
      v42 = (char *)pG->pRoom_40 + pG->pRoom_40[0x44];
      v43 = (char *)pG->pRoom_40 + pG->pRoom_40[0x45];
      v44 = (char *)pG->pRoom_40 + pG->pRoom_40[0x46];
      cObjLadder::setMotion(v9, &pMot);
    }
    pos.x = 5000.0;
    pos.y = 0.0;
    ang.x = 0.0;
    ang.y = 0.0;
    ang.z = 0.0;
    pos.z = 5000.0;
    v10 = SetLadder(
            (cModelData *)((char *)pG->pRoom_40 + pG->pRoom_40[0x27]),
            (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x28],
            &pos,
            &ang,
            6u);
    v11 = v10;
    if ( v10 )
    {
      cObjLadder::setLadderInfo(v10, 8u, 1u);
      EspDataLoad((uint32_t)pG->pRoom_40 + pG->pRoom_40[0x29], 0x60u, ESP_DATALOAD_MULTI_OK);
      pMot = (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x33]);
      v26 = (char *)pG->pRoom_40 + pG->pRoom_40[0x34];
      v27 = (char *)pG->pRoom_40 + pG->pRoom_40[0x35];
      v28 = (char *)pG->pRoom_40 + pG->pRoom_40[0x36];
      v29 = (char *)pG->pRoom_40 + pG->pRoom_40[0x37];
      v30 = (char *)pG->pRoom_40 + pG->pRoom_40[0x39];
      v31 = (char *)pG->pRoom_40 + pG->pRoom_40[0x38];
      v32 = (char *)pG->pRoom_40 + pG->pRoom_40[0x3A];
      v33 = (char *)pG->pRoom_40 + pG->pRoom_40[0x3B];
      v34 = (char *)pG->pRoom_40 + pG->pRoom_40[0x3C];
      v35 = (char *)pG->pRoom_40 + pG->pRoom_40[0x3D];
      v36 = (char *)pG->pRoom_40 + pG->pRoom_40[0x3E];
      v37 = (char *)pG->pRoom_40 + pG->pRoom_40[0x3F];
      v38 = (char *)pG->pRoom_40 + pG->pRoom_40[0x40];
      v39 = (char *)pG->pRoom_40 + pG->pRoom_40[0x41];
      v40 = (char *)pG->pRoom_40 + pG->pRoom_40[0x42];
      v41 = (char *)pG->pRoom_40 + pG->pRoom_40[0x43];
      v42 = (char *)pG->pRoom_40 + pG->pRoom_40[0x44];
      v43 = (char *)pG->pRoom_40 + pG->pRoom_40[0x45];
      v44 = (char *)pG->pRoom_40 + pG->pRoom_40[0x46];
      cObjLadder::setMotion(v11, &pMot);
    }
    pos.x = 2000.0;
    pos.y = 0.0;
    pos.z = 3000.0;
    ang.x = 0.0;
    ang.y = 0.0;
    ang.z = 0.0;
    v12 = SetBox(
            (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x2D],
            (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x2E],
            &pos,
            &ang,
            0,
            7u);
    if ( v12 )
    {
      EspDataLoad((uint32_t)pG->pRoom_40 + pG->pRoom_40[0x2F], 0x59u, ESP_DATALOAD_MULTI_OK);
      cEmBox::setEff(v12, 0x59u);
      v12->setItem(v12, 6, 0, 0, 0, 0xFFFFFFFF);
    }
    pos.x = -2000.0;
    pos.y = 0.0;
    pos.z = 3000.0;
    ang.x = 0.0;
    ang.y = 0.0;
    ang.z = 0.0;
    v13 = SetBox(
            (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x30],
            (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x31],
            &pos,
            &ang,
            1u,
            9u);
    if ( v13 )
    {
      EspDataLoad((uint32_t)pG->pRoom_40 + pG->pRoom_40[0x32], 0x5Au, ESP_DATALOAD_MULTI_OK);
      cEmBox::setEff(v13, 0x5Au);
    }
    pos.x = 0.0;
    pos.y = 0.0;
    pos.z = 7000.0;
    ang.x = 0.0;
    ang.y = 3.1415927;
    ang.z = 0.0;
    v14 = SetEmBarred(
            (cModelData *)((char *)pG->pRoom_40 + pG->pRoom_40[0x4A]),
            (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x4B],
            &pos,
            &ang,
            0xAu,
            1u);
    if ( v14 )
      EspDataLoad((uint32_t)pG->pRoom_40 + pG->pRoom_40[0x4C], 0x67u, ESP_DATALOAD_MULTI_OK);
    pos.x = -2500.0;
    pos.y = 1500.0;
    pos.z = 9800.0;
    ang.x = 0.0;
    ang.y = 3.1415927;
    ang.z = 0.0;
    v15 = SetEmSwitch(
            (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x47],
            (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x48],
            &pos,
            &ang,
            0xBu);
    if ( v15 )
      EspDataLoad((uint32_t)pG->pRoom_40 + pG->pRoom_40[0x49], 0x66u, ESP_DATALOAD_MULTI_OK);
    pos.x = 2500.0;
    pos.y = 1500.0;
    pos.z = 9800.0;
    ang.x = 0.0;
    ang.y = 3.1415927;
    ang.z = 0.0;
    v16 = SetEmSwitch(
            (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x47],
            (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x48],
            &pos,
            &ang,
            0xCu);
    v17 = v16;
    if ( v15 && v16 && v14 )
    {
      cEmSwitch::setBarred(v15, v14);
      cEmSwitch::setConnectSwitch(v15, v17);
      cEmSwitch::setBarred(v17, v14);
      cEmSwitch::setConnectSwitch(v17, v15);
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
      v18 = SetBox((uint32_t)pG->pRoom_40 + pG->pRoom_40[0x4D], ppTpl, &pos, &ang, 3u, 0xDu);
      v19 = v18;
      if ( v18 )
      {
        cEmBox::setEff(v18, 0x69u);
        v19->setItem(v19, 5, 0, 0, 0, 0xFFFFFFFF);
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
      v20 = SetBarrel((uint32_t)pG->pRoom_40 + pG->pRoom_40[0x4F], ppTpl, &pos, &ang, 0, 0xEu);
      if ( v20 )
        cEmBarrel::setEff(v20, 0x6Au);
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
// 87D22C: using guessed type int dword_87D22C;

//======================================================================
// R004Main
// FO: 0x004DF750 | RVA: 0x004E0350 | VA: 0x008E0350 | address: VERIFIED
// 1.1.0 FO: 0x004E09C0 | RVA: 0x004E15C0 | VA: 0x008E15C0 | code: same
// address taken by: prologSt0, prologSt0_unused
//======================================================================
void R004Main()
{
  cModelInfo *pModelInfo_15C; // esi
  int v1; // eax
  int v2; // eax

  if ( g_R004_work->texRenderMgr_0 )
  {
    AddOtDirect(OT_TYPE_0, pPL, (OT_FUNC *)ModelRender, 3u, 1u, 0.0, 0);
    pG->Flags_STATUS_1_5020[0] |= STA_TEX_RENDER;
    pModelInfo_15C = ObjMgr.m_Array_4->pModelInfo_15C;
    cModelInfo::setTexBlendTbl(pModelInfo_15C, off_827ED0);
    cModelInfo::setBlendRatio(pModelInfo_15C, 0xFFu);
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
// 87D22C: using guessed type int dword_87D22C;

