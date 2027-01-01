// game/esp_app.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 21 | FO 0x001FDFF0 .. 0x006FC890

#include "bio4.h"

// ---- Globals used only by this file ----
float flt_803030 = 1.5707964; // weak | EXE VA 0x00C02030 (1.1.0: 0x00C03030) VERIFIED
TexRenderMng *g_pMgr; // EXE VA 0x00C547D4 (1.1.0: 0x00C58054) LIKELY
EFFSECALL_FUNC *pSeFunc[8]; // EXE VA 0x00C547D8 (1.1.0: 0x00C58058) LIKELY
float flt_858078; // weak | EXE VA 0x00C547F8 (1.1.0: 0x00C58078) VERIFIED
TEXBLEND_TBL buf_1191[32]; // EXE VA 0x00C54808 (1.1.0: 0x00C58088) LIKELY

//======================================================================
// EffSetId
// FO: 0x001FDFF0 | RVA: 0x001FEBF0 | VA: 0x005FEBF0 | address: VERIFIED
// 1.1.0 FO: 0x001FE120 | RVA: 0x001FED20 | VA: 0x005FED20 | code: same
// called by: EspInit
//======================================================================
void __cdecl EffSetId()
{
  EspFuncTblSet(0, Esp00_Create, EspCommonTrans);
  EspFuncTblSet(1u, Esp01_Create, Esp01_Trans);
  EspFuncTblSet(2u, Esp02_Create, Esp02_Trans);
  EspFuncTblSet(3u, Esp03_Create, Esp03_Trans);
  EspFuncTblSet(4u, Esp04_Create, Esp04_Trans);
  EspFuncTblSet(5u, Esp05_Create, EspCommonTrans);
  EspFuncTblSet(6u, Esp06_Create, EspCommonTrans);
  EspFuncTblSet(7u, Esp07_Create, EspCommonTrans);
  EspFuncTblSet(8u, Esp08_Create, Esp08_Trans);
  EspFuncTblSet(9u, Esp09_Create, Esp09_Trans);
  EspFuncTblSet(0xAu, Esp0a_Create, Esp0a_Trans);
  EspFuncTblSet(0xBu, Esp0b_Create, Esp0b_Trans);
  EspFuncTblSet(0xCu, Esp0c_Create, Esp0c_Trans_nullsub);
  EspFuncTblSet(0xDu, Esp0d_Create, EspCommonTrans);
  EspFuncTblSet(0xEu, Esp0e_Create, Esp0e_Trans);
  EspFuncTblSet(0xFu, Esp0f_Create, Esp0f_Trans);
  EspFuncTblSet(0x10u, Esp10_Create, EspCommonTrans);
  EspFuncTblSet(0x11u, Esp11_Create, Esp11_Trans_nullsub);
  EspFuncTblSet(0x12u, Esp12_Create, Esp12_Trans);
  EspFuncTblSet(0x13u, Esp13_Create, EspCommonTrans);
  EspFuncTblSet(0x14u, Esp14_Create, EspCommonTrans);
  EspFuncTblSet(0x15u, Esp15_Create, EspCommonTrans);
  EspFuncTblSet(0x16u, Esp16_Create, Esp16_Trans);
  EspFuncTblSet(0x17u, Esp17_Create, EspCommonTrans);
  EspFuncTblSet(0x18u, Esp18_Create, Esp18_Trans);
  EspFuncTblSet(0x19u, Esp19_Create, Esp19_Trans);
  EspFuncTblSet(0x1Au, Esp1a_Create, EspCommonTrans);
  EspFuncTblSet(0x1Bu, Esp1b_Create, EspCommonTrans);
  EspFuncTblSet(0x3Fu, Esp3f_Create, 0);
  EspFuncTblSet(0x40u, Esp40_Create, EspCommonTrans);
  EspFuncTblSet(0x41u, Esp41_Create, EspCommonTrans);
  EspFuncTblSet(0x42u, Esp42_Create, EspCommonTrans);
  EspFuncTblSet(0x43u, Esp43_Create, EspCommonTrans);
  EspFuncTblSet(0x44u, Esp44_Create, EspCommonTrans);
  EspFuncTblSet(0x45u, Esp45_Create, Esp45_Trans);
  EspFuncTblSet(0x46u, Esp46_Create, Esp46_Trans);
  EspFuncTblSet(0x47u, Esp47_Create, Esp47_Trans);
  EspFuncTblSet(0x48u, Esp48_Create, EspCommonTrans);
  EspFuncTblSet(0x49u, Esp49_Create, EspCommonTrans);
  EspFuncTblSet(0x4Au, Esp4a_Create, Esp4a_Trans_nullsub);
  EspFuncTblSet(0x4Bu, Esp4b_Create, EspCommonTrans);
  EspFuncTblSet(0x4Cu, Esp4c_Create, Esp4c_Trans_nullsub);
  EspFuncTblSet(0x4Du, Esp4d_Create, Esp4d_Trans_nullsub);
  EspFuncTblSet(0x4Eu, Esp4e_Create, Esp4e_Trans_nullsub);
  EspFuncTblSet(0x4Fu, Esp4f_Create, EspCommonTrans);
}

//======================================================================
// EspCallSeType
// FO: 0x001FE3E0 | RVA: 0x001FEFE0 | VA: 0x005FEFE0 | address: VERIFIED
// 1.1.0 FO: 0x001FE510 | RVA: 0x001FF110 | VA: 0x005FF110 | code: same
// called by: Esp07_ChkGnd, Esp07_HitWall
//======================================================================
void __cdecl EspCallSeType(uint8_t type, Vec *pPos)
{
  if ( !EspGenGetMoveLoop() )
  {
    switch ( type )
    {
      case 0u:
      case 3u:
        return;
      case 1u:
        if ( !(Rnd() % 3) )
          SndCall(6u, 0x2Fu, pPos, 0, 0, 0);
        break;
      case 2u:
        SndCall(6u, 0xDu, pPos, 0, 0, 0);
        break;
      default:
        cLog::err_nullsubver(0, 0, "EspCallSeType() : SeType[%d] invalid.", type);
        break;
    }
  }
}

//======================================================================
// EspFootCall
// FO: 0x001FE490 | RVA: 0x001FF090 | VA: 0x005FF090 | address: VERIFIED
// 1.1.0 FO: 0x001FE5C0 | RVA: 0x001FF1C0 | VA: 0x005FF1C0 | code: same
// called by: footSeCheck
//======================================================================
void __cdecl EspFootCall(ESP_FOOT_TYPE type, uint8_t no, Vec *pPos)
{
  cPlayer *v3; // esi
  int v4; // ecx
  Vec *p_pos_94; // edi
  double z; // st7
  PlEffRoom *m_pEffRoom_790; // esi
  EST_ID id5_2C; // al
  unsigned int type5_28; // ecx
  Vec *v10; // edi
  double v11; // st7
  PlEffRoom *v12; // esi
  EST_ID v13; // [esp-8h] [ebp-30h]
  float Floor; // [esp+14h] [ebp-14h]
  float v15; // [esp+14h] [ebp-14h]
  Vec v16; // [esp+18h] [ebp-10h] BYREF

  v3 = pPL;
  if ( type )
  {
    if ( type == ESP_FOOT_RUN )
    {
      v4 = no;
      switch ( no )
      {
        case 0u:
          return;
        case 1u:
        case 3u:
          v13 = 5;
          goto LABEL_10;
        case 2u:
          v13 = 0x17;
          goto LABEL_10;
        case 4u:
          p_pos_94 = &pPL->pos_94;
          Floor = cSatMgr::getFloor(&EatMgr, &pPL->pos_94, 0, 600.0, 100000.0, 0);
          v16.x = p_pos_94->x;
          v16.y = Floor;
          z = v3->pos_94.z;
          m_pEffRoom_790 = v3->m_pEffRoom_790;
          v16.z = z;
          id5_2C = m_pEffRoom_790->id5_2C;
          type5_28 = m_pEffRoom_790->type5_28;
          goto LABEL_14;
        default:
          goto LABEL_15;
      }
    }
    else
    {
      cLog::err_nullsubver(0, 0, "EspFootCall() : FootSeType[%d] invalid.", type);
    }
  }
  else
  {
    v4 = no;
    switch ( no )
    {
      case 0u:
        return;
      case 1u:
      case 3u:
        v13 = 4;
        goto LABEL_10;
      case 2u:
        v13 = 0x16;
LABEL_10:
        EstSet_0(0, 0xFFFFFFFF, pPos, 0, 0, v13, ESP_CORE_FLAG_NONE, 0, 0, 0);
        break;
      case 4u:
        v10 = &pPL->pos_94;
        v15 = cSatMgr::getFloor(&EatMgr, &pPL->pos_94, 0, 600.0, 100000.0, 0);
        v16.x = v10->x;
        v16.y = v15;
        v11 = v3->pos_94.z;
        v12 = v3->m_pEffRoom_790;
        v16.z = v11;
        id5_2C = v12->id4_24;
        type5_28 = v12->type4_20;
LABEL_14:
        EstSet_0(0, 0xFFFFFFFF, &v16, 0, type5_28, id5_2C, ESP_CORE_FLAG_NONE, 0, 0, 0);
        break;
      default:
LABEL_15:
        cLog::err_nullsubver(0, 0, "EspFootCall() : FootSeNo[%d] invalid.", v4);
        break;
    }
  }
}

//======================================================================
// EspPlWaterCall
// FO: 0x001FE6B0 | RVA: 0x001FF2B0 | VA: 0x005FF2B0 | address: VERIFIED
// 1.1.0 FO: 0x001FE7E0 | RVA: 0x001FF3E0 | VA: 0x005FF3E0 | code: same
// called by: footSeCheck
//======================================================================
BOOL __cdecl EspPlWaterCall(ESP_FOOT_TYPE type, Vec *pPos)
{
  BOOL v2; // esi
  float Ret; // [esp+Ch] [ebp-4h] BYREF

  v2 = 0;
  if ( GetWaterHeight(pPos, &Ret) && Ret - 90.0 > pPos->y )
  {
    v2 = 1;
    AddWaterPower(&pPL->pos_94, 0.25);
  }
  return v2;
}

//======================================================================
// EffCrearRoomSeFunc
// FO: 0x001FE730 | RVA: 0x001FF330 | VA: 0x005FF330 | address: VERIFIED
// 1.1.0 FO: 0x001FE860 | RVA: 0x001FF460 | VA: 0x005FF460 | code: same
// called by: EspRoomInit
//======================================================================
void __cdecl EffCrearRoomSeFunc()
{
  pSeFunc[0] = 0;
  pSeFunc[1] = 0;
  pSeFunc[2] = 0;
  pSeFunc[3] = 0;
  pSeFunc[4] = 0;
  pSeFunc[5] = 0;
  pSeFunc[6] = 0;
  pSeFunc[7] = 0;
}

//======================================================================
// EffSetRoomSeFunc
// FO: 0x001FE770 | RVA: 0x001FF370 | VA: 0x005FF370 | address: VERIFIED
// 1.1.0 FO: 0x001FE8A0 | RVA: 0x001FF4A0 | VA: 0x005FF4A0 | code: same
// called by: R51cInit
//======================================================================
void __cdecl EffSetRoomSeFunc(EFFSECALL_FUNC *pFunc, uint32_t no)
{
  if ( no < 8 )
    pSeFunc[no] = pFunc;
  else
    cLog::err_nullsubver(0, 0, "EffSetRoomSeFunc() : SeNo[%d] invalid.", no);
}

//======================================================================
// EffCallRoomSeFunc
// FO: 0x001FE7B0 | RVA: 0x001FF3B0 | VA: 0x005FF3B0 | address: VERIFIED
// 1.1.0 FO: 0x001FE8E0 | RVA: 0x001FF4E0 | VA: 0x005FF4E0 | code: same
// called by: cEsp44::SetFreeWork
//======================================================================
void __cdecl EffCallRoomSeFunc(uint32_t no, Vec *pPos)
{
  EFFSECALL_FUNC *v2; // ecx

  if ( no < 8 )
  {
    v2 = pSeFunc[no];
    if ( v2 )
      v2(pPos);
    else
      cLog::err_nullsubver(0, 0, "EffCallRoomSeFunc() : SeFunc[%d] not init.", no);
  }
  else
  {
    cLog::err_nullsubver(0, 0, "EffCallRoomSeFunc() : SeNo[%d] invalid.", no);
  }
}

//======================================================================
// EffAreaUpdate
// FO: 0x001FE810 | RVA: 0x001FF410 | VA: 0x005FF410 | address: VERIFIED
// 1.1.0 FO: 0x001FE940 | RVA: 0x001FF540 | VA: 0x005FF540 | code: same
// called by: gameMainLoop
//======================================================================
void __cdecl EffAreaUpdate()
{
  cEspSystem *v0; // ebx
  uint32_t v1; // edi
  float z; // eax
  ESP_AREA_FULL *Area_addr_8714; // eax
  uint8_t *p_area_no_2; // esi
  uint32_t v5; // esi
  int v6; // edi
  int v7; // [esp+4h] [ebp-14h]
  int v8; // [esp+4h] [ebp-14h]
  Vec pPos; // [esp+8h] [ebp-10h] BYREF

  v0 = g_pEspSys;
  if ( (pG->Flags_STATUS_1_5020[0] & STA_CAMERA_SET_ROOM) != 0 )
    pG->Flags_STATUS_1_5020[0] |= STA_CAMERA_IN_ROOM;
  else
    pG->Flags_STATUS_1_5020[0] &= ~STA_CAMERA_IN_ROOM;
  if ( (pG->Flags_STOP_0_170 & SPF_ESP_AREA) == 0 )
  {
    v1 = 0;
    if ( v0->Area_addr_8714 )
    {
      if ( (pG->Flags_STATUS_2_5024[0] & STA_EFFAREA_USE_CAM) != 0 )
      {
        pPos.x = pG->Camera_74.CamPoint_A4.Campos_0.x;
        pPos.y = pG->Camera_74.CamPoint_A4.Campos_0.y;
        z = pG->Camera_74.CamPoint_A4.Campos_0.z;
      }
      else
      {
        pPos.x = pPL->pos_94.x;
        pPos.y = pPL->pos_94.y;
        z = pPL->pos_94.z;
        pPos.y = pPos.y + 100.0;
      }
      pPos.z = z;
      Area_addr_8714 = v0->Area_addr_8714;
      v7 = 0;
      if ( Area_addr_8714->header_0.num_0 )
      {
        p_area_no_2 = &Area_addr_8714->areas_10[0].area_no_2;
        do
        {
          if ( AreaHitCheck((AREA_HIT_DATA *)(p_area_no_2 + 2), &pPos) )
          {
            v7 |= 1 << *p_area_no_2;
            if ( (p_area_no_2[0x32] & 1) != 0 )
              pG->Flags_STATUS_1_5020[0] |= STA_CAMERA_IN_ROOM;
          }
          ++v1;
          p_area_no_2 += 0x98;
        }
        while ( v1 < v0->Area_addr_8714->header_0.num_0 );
      }
      v8 = v0->Add_area_bit_C638 | v7;
      v5 = 0;
      v6 = 1;
      do
      {
        EffSetAreaState(v5++, (v6 & v8) != 0);
        v6 = __ROL4__(v6, 1);
      }
      while ( v5 < 0x20 );
    }
  }
}

//======================================================================
// EffAreaCheckInRoom
// FO: 0x001FE9B0 | RVA: 0x001FF5B0 | VA: 0x005FF5B0 | address: VERIFIED
// 1.1.0 FO: 0x001FEAE0 | RVA: 0x001FF6E0 | VA: 0x005FF6E0 | code: same
// called by: ChkWaterEffectEnable, cEsp0c::SetFreeWork, cEsp10::SetFreeWork
//======================================================================
BOOL __cdecl EffAreaCheckInRoom(Vec *pos)
{
  cEspSystem *v1; // ebx
  ESP_AREA_FULL *Area_addr_8714; // eax
  int v3; // edi
  uint32_t *i; // esi

  v1 = g_pEspSys;
  Area_addr_8714 = g_pEspSys->Area_addr_8714;
  v3 = 0;
  if ( !Area_addr_8714->header_0.num_0 )
    return 0;
  for ( i = &Area_addr_8714->areas_10[0].flag_34;
        !AreaHitCheck((AREA_HIT_DATA *)i - 1, pos) || (*(_BYTE *)i & 1) == 0;
        i += 0x26 )
  {
    if ( ++v3 >= v1->Area_addr_8714->header_0.num_0 )
      return 0;
  }
  return 1;
}

//======================================================================
// EffAreaCheckNo
// FO: 0x001FEA30 | RVA: 0x001FF630 | VA: 0x005FF630 | address: VERIFIED
// 1.1.0 FO: 0x001FEB60 | RVA: 0x001FF760 | VA: 0x005FF760 | code: same
// called by: R513_effects_3BCAA0, cEsp4f::move
//======================================================================
BOOL __cdecl EffAreaCheckNo(Vec *pos, uint32_t area_no)
{
  cEspSystem *v2; // ebx
  ESP_AREA_FULL *Area_addr_8714; // eax
  int v4; // edi
  AREA_HIT_DATA *i; // esi

  v2 = g_pEspSys;
  Area_addr_8714 = g_pEspSys->Area_addr_8714;
  v4 = 0;
  if ( !Area_addr_8714->header_0.num_0 )
    return 0;
  for ( i = &Area_addr_8714->areas_10[0].area_4;
        area_no != BYTE2(i[0xFFFFFFFF].eye_trigger_4.pad[1]) || !AreaHitCheck(i, pos);
        i = (AREA_HIT_DATA *)((char *)i + 0x98) )
  {
    if ( ++v4 >= v2->Area_addr_8714->header_0.num_0 )
      return 0;
  }
  return 1;
}

//======================================================================
// EffEm2d_setTexRender
// FO: 0x001FEAB0 | RVA: 0x001FF6B0 | VA: 0x005FF6B0 | address: VERIFIED
// 1.1.0 FO: 0x001FEBE0 | RVA: 0x001FF7E0 | VA: 0x005FF7E0 | code: same
// called by: em2d_R0_Init
//======================================================================
void __cdecl EffEm2d_setTexRender(cEm2d *a1)
{
  TexRenderMng *v1; // eax

  if ( (pG->Flags_STATUS_1_5020[0] & STA_EFFEM2D_TEXRND) != 0 )
    goto LABEL_4;
  if ( GetTexRenderMgr(&g_pMgr) )
  {
    pG->Flags_STATUS_1_5020[0] |= STA_EFFEM2D_TEXRND;
    v1 = g_pMgr;
    g_pMgr->m_H_size_30 = 0xD0;
    v1->m_W_size_2C = 0xD0;
    TexRenderMng::ReAllocBuf(g_pMgr);
    *(_WORD *)&buf_1191[0].num_0 = 4;
    buf_1191[0].ptn_4[0].src_0 = 0;
    buf_1191[0].ptn_4[0].dest_1 = g_pMgr->m_Tex_no_28;
    buf_1191[0].ptn_4[1].src_0 = 2;
    buf_1191[0].ptn_4[1].dest_1 = g_pMgr->m_Tex_no_28;
    buf_1191[0].ptn_4[2].src_0 = 4;
    buf_1191[0].ptn_4[2].dest_1 = g_pMgr->m_Tex_no_28;
    buf_1191[0].ptn_4[3].src_0 = 6;
    buf_1191[0].ptn_4[3].dest_1 = g_pMgr->m_Tex_no_28;
    g_pMgr->m_Rep_type_34 = 1;
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 0x25u, 0x1Fu, (ESP_CORE_FLG)(g_pMgr->m_Core_flg_2A | 0x801), 0, 0, 0);
LABEL_4:
    cModelInfo::setTexBlendTbl(a1->pModelInfo_15C, buf_1191);
    cModelInfo::setBlendRatio(a1->pModelInfo_15C, 0);
    return;
  }
  cLog::err_nullsubver(0, 0, "EffEm2d_setTexRender() : Manager alloc failed!!");
}

//======================================================================
// EspDrawLaserLine
// FO: 0x001FEC10 | RVA: 0x001FF810 | VA: 0x005FF810 | address: VERIFIED
// 1.1.0 FO: 0x001FED40 | RVA: 0x001FF940 | VA: 0x005FF940 | code: same
// called by: cObjWep::drawLaserSight
//======================================================================
void __cdecl EspDrawLaserLine(Vec lpos, Vec lcross, float rate)
{
  cEsp *v3; // ecx
  float *v4; // ecx
  double v5; // st7
  cEsp *ppEsp; // [esp+0h] [ebp-4h] BYREF

  ppEsp = v3;
  if ( EspEstSetSelect(0, 3u, 0, &ppEsp, 0) )
  {
    v4 = (float *)ppEsp;
    ppEsp->m_Pos_34 = lpos;
    v5 = v4[0x47] * rate;
    v4[0x44] = lcross.x;
    v4[0x45] = lcross.y;
    v4[0x47] = v5;
    v4[0x46] = lcross.z;
    if ( (pG->Flags_STATUS_1_5020[0] & STA_LASERSITE_NOADD) != 0 )
    {
      ppEsp->gxBlendMode_mb_AC[0] = 1;
      ppEsp->gxBlendMode_mb_AC[1] = 4;
      ppEsp->gxBlendMode_mb_AC[2] = 5;
      ppEsp->gxBlendMode_mb_AC[3] = 0;
      ppEsp->m_Col_a_98 = ppEsp->m_Col_a_98 * 0.800000011920929;
    }
  }
}
// 1FF943: variable 'v3' is possibly undefined

//======================================================================
// EspDrawLaserLine2
// FO: 0x001FECF0 | RVA: 0x001FF8F0 | VA: 0x005FF8F0 | address: VERIFIED
// 1.1.0 FO: 0x001FEE20 | RVA: 0x001FFA20 | VA: 0x005FFA20 | code: same
// called by: cObjWep::drawLaserSight
//======================================================================
void __cdecl EspDrawLaserLine2(Vec lpos, Vec lcross, uint8_t r, uint8_t g, uint8_t b, uint8_t a)
{
  float *v6; // ecx
  float *v7; // ecx
  cEsp *ppEsp; // [esp+8h] [ebp-4h] BYREF

  if ( EspEstSetSelect(0, 3u, 0, &ppEsp, 1) )
  {
    v6 = (float *)ppEsp;
    ppEsp->m_Pos_34 = lpos;
    v6[0x44] = lcross.x;
    v6[0x45] = lcross.y;
    v6[0x46] = lcross.z;
    ppEsp->m_Col_r_8C = (float)r;
    ppEsp->m_Col_g_90 = (float)g;
    ppEsp->m_Col_b_94 = (float)b;
    ppEsp->m_Col_a_98 = (float)a;
  }
  if ( EspEstSetSelect(0, 3u, 0, &ppEsp, 1) )
  {
    v7 = (float *)ppEsp;
    ppEsp->m_Pos_34 = lcross;
    v7[0x44] = lpos.x;
    v7[0x45] = lpos.y;
    v7[0x46] = lpos.z;
    ppEsp->m_Col_r_8C = (float)r;
    ppEsp->m_Col_g_90 = (float)g;
    ppEsp->m_Col_b_94 = (float)b;
    ppEsp->m_Col_a_98 = (float)a;
  }
}

//======================================================================
// EspDrawLaserLine3
// FO: 0x001FEE70 | RVA: 0x001FFA70 | VA: 0x005FFA70 | address: VERIFIED
// 1.1.0 FO: 0x001FEFA0 | RVA: 0x001FFBA0 | VA: 0x005FFBA0 | code: same
// called by: nobody found
//======================================================================
void __cdecl EspDrawLaserLine3(Vec lpos, Vec lcross, uint8_t r, uint8_t g, uint8_t b, uint8_t a, float max_dist)
{
  float *v7; // ecx
  cEsp *ppEsp; // [esp+4h] [ebp-4h] BYREF

  if ( EspEstSetSelect(0, 3u, 0, &ppEsp, 1) )
  {
    v7 = (float *)ppEsp;
    ppEsp->m_Pos_34 = lpos;
    v7[0x44] = lcross.x;
    v7[0x45] = lcross.y;
    v7[0x47] = max_dist;
    v7[0x46] = lcross.z;
    ppEsp->m_Col_r_8C = (float)r;
    ppEsp->m_Col_g_90 = (float)g;
    ppEsp->m_Col_b_94 = (float)b;
    ppEsp->m_Col_a_98 = (float)a;
  }
}

//======================================================================
// EspSetGatling
// FO: 0x001FEF40 | RVA: 0x001FFB40 | VA: 0x005FFB40 | address: VERIFIED
// 1.1.0 FO: 0x001FF070 | RVA: 0x001FFC70 | VA: 0x005FFC70 | code: same
// called by: em10GatlingHitCk, em39GunHitCk, em3aGunHitCk, em3f_attackLineHitCheck_16F2E0, obj15GunHitck
//======================================================================
void __cdecl EspSetGatling(Vec pos, Vec dir)
{
  cEsp *v2; // ecx
  cEsp *ppEsp; // [esp+4h] [ebp-4h] BYREF

  ppEsp = v2;
  if ( EspEstSetSelect(0, 0x52u, 0, &ppEsp, 0) )
  {
    ppEsp->m_Pos_34 = pos;
    ppEsp->m_Speed_40 = dir;
    if ( 0.0 == ppEsp->m_Speed_40.x && 0.0 == ppEsp->m_Speed_40.y && 0.0 == ppEsp->m_Speed_40.z )
    {
      ppEsp->m_Speed_40.z = 0.0;
      ppEsp->m_Speed_40.y = 0.0;
      ppEsp->m_Speed_40.x = 0.0;
    }
    else
    {
      PSVECNormalize(&ppEsp->m_Speed_40, &ppEsp->m_Speed_40);
    }
    PSVECScale(&ppEsp->m_Speed_40, &ppEsp->m_Speed_40, 3000.0);
    if ( (pG->Flags_STATUS_2_5024[0] & STA_ESP_COMPULSION_NOSUSPEND) != 0 )
      ppEsp->m_Eff_core_4.Core_flg_0 |= 1u;
  }
}
// 1FFC73: variable 'v2' is possibly undefined

//======================================================================
// setPlWaterOtType
// FO: 0x001FF050 | RVA: 0x001FFC50 | VA: 0x005FFC50 | address: VERIFIED
// 1.1.0 FO: 0x001FF180 | RVA: 0x001FFD80 | VA: 0x005FFD80 | code: same
// called by: R106Init, R10aMain, R11aInit
//======================================================================
void __cdecl setPlWaterOtType()
{
  cParts *PartsPtr; // esi
  float Ret; // [esp+4h] [ebp-4h] BYREF

  PartsPtr = cModel::getPartsPtr(pPL, 3);
  if ( GetWaterHeight(&pPL->pos_94, &Ret) && Ret > (double)PartsPtr->world_70.y )
    pPL->ot_type_12F = 0;
  else
    pPL->ot_type_12F = 7;
}

//======================================================================
// sub_1FFCD0
// FO: 0x001FF0D0 | RVA: 0x001FFCD0 | VA: 0x005FFCD0 | address: VERIFIED
// 1.1.0 FO: 0x001FF200 | RVA: 0x001FFE00 | VA: 0x005FFE00 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
_WORD *__thiscall sub_1FFCD0(_WORD *this, __int16 a2)
{
  *this = a2 << 6;
  return this;
}

//======================================================================
// cModel::SetAddAmb
// FO: 0x001FF0F0 | RVA: 0x001FFCF0 | VA: 0x005FFCF0 | address: VERIFIED
// 1.1.0 FO: 0x001FF220 | RVA: 0x001FFE20 | VA: 0x005FFE20 | code: same
// called by: EfmSeqSet
//======================================================================
void __thiscall cModel::SetAddAmb(cModel *this, uint8_t r, uint8_t g, uint8_t b)
{
  if ( r || g || b )
    this->be_flag_4 |= 8u;
  else
    this->be_flag_4 &= ~8u;
  this->AddAmb_g_13A = g;
  this->AddAmb_r_139 = r;
  this->AddAmb_b_13B = b;
}

//======================================================================
// cModel::setZMode
// FO: 0x001FF140 | RVA: 0x001FFD40 | VA: 0x005FFD40 | address: VERIFIED
// 1.1.0 FO: 0x001FF270 | RVA: 0x001FFE70 | VA: 0x005FFE70 | code: same
// called by: nobody found
//======================================================================
void __thiscall cModel::setZMode(cModel *this, uint8_t mode)
{
  this->z_mode_12C = mode;
}

//======================================================================
// field_get_0_1FFD60
// FO: 0x001FF160 | RVA: 0x001FFD60 | VA: 0x005FFD60 | address: VERIFIED
// 1.1.0 FO: 0x001FF290 | RVA: 0x001FFE90 | VA: 0x005FFE90 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int __thiscall field_get_0_1FFD60(void *this)
{
  return *(_DWORD *)this;
}

//======================================================================
// dynInit_flt_858078_plusPi_6FD490
// FO: 0x006FC890 | RVA: 0x006FD490 | VA: 0x00AFD490 | address: VERIFIED
// 1.1.0 FO: 0x006FDBE0 | RVA: 0x006FE7E0 | VA: 0x00AFE7E0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_858078_plusPi_6FD490()
{
  flt_858078 = flt_803030 + 3.141592741012573;
}
// 803030: using guessed type float flt_803030;
// 858078: using guessed type float flt_858078;

