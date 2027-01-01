// game/embox.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 22 | FO 0x001AED80 .. 0x006FC0F0

#include "bio4.h"

// ---- Globals used only by this file ----
void (__cdecl *EmBox_R0_move_tbl[2])(cEmBox *pEm) = { &emBox_R0_Init, &emBox_R0_Move }; // EXE VA 0x00C004B4 (1.1.0: 0x00C014B4) LIKELY
void (__cdecl *EmBox_R1_move_tbl[2])(cEmBox *pEm) = { &emBox_R1_Set, &emBox_R1_Break }; // EXE VA 0x00C004C4 (1.1.0: 0x00C014C4) LIKELY
float flt_8014D0 = 1.5707964; // weak | EXE VA 0x00C004D0 (1.1.0: 0x00C014D0) VERIFIED
float flt_8570D0; // weak | EXE VA 0x00C53850 (1.1.0: 0x00C570D0) VERIFIED

//======================================================================
// cEmBox::cEmBox_0
// FO: 0x001AED80 | RVA: 0x001AF980 | VA: 0x005AF980 | address: VERIFIED
// 1.1.0 FO: 0x001AEEB0 | RVA: 0x001AFAB0 | VA: 0x005AFAB0 | code: same
// called by: nobody found
//======================================================================
cEmBox *__thiscall cEmBox::cEmBox_0(cEmBox *this)
{
  cModel::cModel(this);
  this->m_DmgInfo_328.m_Dist_mb_0 = 0.0;
  *(_WORD *)&this->m_DmgInfo_328.m_Flag_4 = 0;
  this->kindid_12E = 0;
  this->be_flag_4 = UNIT_BE_FLAG_ALIVE|UNIT_BE_FLAG_MOVE;
  this->__vftable = &cEmBox::`vftable';
  return this;
}

//======================================================================
// cEmBox::cEmBox_dtor_0
// FO: 0x001AEDC0 | RVA: 0x001AF9C0 | VA: 0x005AF9C0 | address: VERIFIED
// 1.1.0 FO: 0x001AEEF0 | RVA: 0x001AFAF0 | VA: 0x005AFAF0 | code: same
// GameCube name: cEmBox::~cEmBox
// called by: nobody found
//======================================================================
void __thiscall cEmBox::cEmBox_dtor_0(cEmBox *this)
{
  this->be_flag_4 &= 0xFFFFF9FE;
  this->__vftable = (cEm_vtbl *)&cUnit::`vftable';
}

//======================================================================
// cEmBox::cEmBox_dtor
// FO: 0x001AEDE0 | RVA: 0x001AF9E0 | VA: 0x005AF9E0 | address: VERIFIED
// 1.1.0 FO: 0x001AEF10 | RVA: 0x001AFB10 | VA: 0x005AFB10 | code: same
// GameCube name: cEmBox::~cEmBox
// called by: nobody found
//======================================================================
cEmBox *__thiscall cEmBox::cEmBox_dtor(cEmBox *this, int a2)
{
  this->be_flag_4 &= 0xFFFFF9FE;
  this->__vftable = (cEm_vtbl *)&cUnit::`vftable';
  return this;
}

//======================================================================
// emBox_R0_Init
// FO: 0x001C1C40 | RVA: 0x001C2840 | VA: 0x005C2840 | address: VERIFIED
// 1.1.0 FO: 0x001C1D70 | RVA: 0x001C2970 | VA: 0x005C2970 | code: same
// called by: nobody found
//======================================================================
void __cdecl emBox_R0_Init(cEmBox *pEm)
{
  *(_DWORD *)&pEm->r_no_0_FC = 1;
}

//======================================================================
// emBox_R0_Move
// FO: 0x001C1C60 | RVA: 0x001C2860 | VA: 0x005C2860 | address: VERIFIED
// 1.1.0 FO: 0x001C1D90 | RVA: 0x001C2990 | VA: 0x005C2990 | code: same
// called by: nobody found
//======================================================================
void __cdecl emBox_R0_Move(cEmBox *pEm)
{
  EmBox_R1_move_tbl[pEm->r_no_1_FD](pEm);
}

//======================================================================
// emBox_R1_Set
// FO: 0x001C1C90 | RVA: 0x001C2890 | VA: 0x005C2890 | address: VERIFIED
// 1.1.0 FO: 0x001C1DC0 | RVA: 0x001C29C0 | VA: 0x005C29C0 | code: same
// called by: nobody found
//======================================================================
void __cdecl emBox_R1_Set(cEmBox *pEm)
{
  if ( !pEm->r_no_2_FE )
  {
    RotMatrix(pEm->mat_C, &pEm->ang_A0);
    TransMatrix(pEm->mat_C, &pEm->pos_94);
    ScaleMatrix(pEm->mat_C, &pEm->scale_AC);
    cModel::partsMatCalc(pEm);
    cModel::partsWorldCalc(pEm);
    ++pEm->r_no_2_FE;
  }
  pEm->be_flag_4 |= 0x4000u;
}

//======================================================================
// emBox_R1_Break
// FO: 0x001C1D10 | RVA: 0x001C2910 | VA: 0x005C2910 | address: VERIFIED
// 1.1.0 FO: 0x001C1E40 | RVA: 0x001C2A40 | VA: 0x005C2A40 | code: same
// called by: nobody found
//======================================================================
void __cdecl emBox_R1_Break(cEmBox *pEm)
{
  uint16_t *EtcFlgPtr; // eax

  if ( !pEm->r_no_2_FE )
  {
    EtcFlgPtr = GetEtcFlgPtr(pEm->Etc_no_64D, pG->curRoomId_4FAC);
    if ( EtcFlgPtr )
      *EtcFlgPtr |= 1u;
    pEm->be_flag_4 &= ~2u;
    pEm->hp_324 = 0;
    cEm::clearStatus(pEm, EM_STATUS_ACTIVE);
    pEm->Lost_wait_648 = 0x96;
    pEm->atari_2B4.m_flag_1A &= 0xFCFFu;
    ++pEm->r_no_2_FE;
  }
  pEm->be_flag_4 |= 0x4000u;
}

//======================================================================
// emBoxYarareInit
// FO: 0x001C1DA0 | RVA: 0x001C29A0 | VA: 0x005C29A0 | address: VERIFIED
// 1.1.0 FO: 0x001C1ED0 | RVA: 0x001C2AD0 | VA: 0x005C2AD0 | code: same
// called by: SetBox
//======================================================================
void __usercall emBoxYarareInit(cEmBox *pEm@<esi>)
{
  float height; // [esp+10h] [ebp-14h]
  float extent; // [esp+14h] [ebp-10h]
  float extenta; // [esp+14h] [ebp-10h]
  float v4; // [esp+20h] [ebp-4h]
  float w; // [esp+20h] [ebp-4h]
  float v6; // [esp+20h] [ebp-4h]
  float v7; // [esp+20h] [ebp-4h]
  float v8; // [esp+20h] [ebp-4h]

  v4 = pEm->Size_z_624 * 0.5 + 50.0;
  extent = v4;
  w = 0.5 * pEm->Size_x_61C + 50.0;
  YarareInitCube(pEm, 0.0, 0.0, 0.0, w, pEm->Size_y_620, extent, 0, 1u);
  v6 = pEm->Size_z_624 * 0.5 * 0.800000011920929;
  extenta = v6;
  v7 = 0.800000011920929 * pEm->Size_y_620;
  height = v7;
  v8 = 0.5 * (pEm->Size_x_61C * 0.5);
  YarareAddCube(pEm, pEm->YarareTbl_414, 0.0, 0.0, 0.0, v8, height, extenta, 0, 1u);
}

//======================================================================
// cEmBox::setEff
// FO: 0x001C1EB0 | RVA: 0x001C2AB0 | VA: 0x005C2AB0 | address: VERIFIED
// 1.1.0 FO: 0x001C1FE0 | RVA: 0x001C2BE0 | VA: 0x005C2BE0 | code: same
// called by: Et01_init, Et02_init, Et11_init, Et1e_init, Et1f_init, Et2e_init, Et2f_init, R004Init
//======================================================================
void __thiscall cEmBox::setEff(cEmBox *this, uint8_t eff_id)
{
  cModelData *Break_bin_640; // ecx
  uint32_t Break_tpl_644; // eax

  this->Eff_id_64C = eff_id;
  if ( this->hp_324 <= 0 )
  {
    if ( !this->Break_bin_640 && !this->Break_tpl_644 && eff_id != 0xFF && this->type_101 != 4 )
    {
      if ( this->type_101 == 5 )
        EstSet_0(0, 0xFFFFFFFF, &this->pos_94, &this->ang_A0, eff_id, 8u, ESP_CORE_FLAG_NO_SUSPEND, 0, this, 0);
      else
        EstSet_0(0, 0xFFFFFFFF, &this->pos_94, &this->ang_A0, eff_id, 4u, ESP_CORE_FLAG_NO_SUSPEND, 0, this, 0);
    }
    Break_bin_640 = (cModelData *)this->Break_bin_640;
    if ( Break_bin_640 )
    {
      Break_tpl_644 = this->Break_tpl_644;
      if ( Break_tpl_644 )
        SetEffModel(Break_bin_640, Break_tpl_644, &this->pos_94, &this->ang_A0);
    }
  }
}

//======================================================================
// cEmBox::setItem
// FO: 0x001C1F80 | RVA: 0x001C2B80 | VA: 0x005C2B80 | address: VERIFIED
// 1.1.0 FO: 0x001C20B0 | RVA: 0x001C2CB0 | VA: 0x005C2CB0 | code: same
// called by: nobody found
//======================================================================
void __thiscall cEmBox::setItem(
        cEmBox *this,
        uint32_t item_id,
        uint32_t item_num,
        uint16_t item_flg,
        uint16_t auto_item_flg,
        int8_t item_eff)
{
  this->Item_id_62C = item_id;
  this->Item_num_630 = item_num;
  this->Item_flg_634 = item_flg;
  this->Auto_item_flg_636 = auto_item_flg;
}

//======================================================================
// checkNearOtherBarrel
// FO: 0x001C1FC0 | RVA: 0x001C2BC0 | VA: 0x005C2BC0 | address: VERIFIED
// 1.1.0 FO: 0x001C20F0 | RVA: 0x001C2CF0 | VA: 0x005C2CF0 | code: same
// called by: emBoxAction
//======================================================================
bool __usercall checkNearOtherBarrel@<al>(cEm *pEm@<edi>)
{
  uint32_t v1; // esi
  cEm *pRet; // [esp+4h] [ebp-4h] BYREF

  v1 = 0;
  while ( !getRoomEtc(v1, ETC_WOODBOX_BARREL, (void **)&pRet, 0)
       && !getRoomEtc(v1, ETC_WOODBOX_BARREL2, (void **)&pRet, 0)
       || pEm == pRet
       || pRet->hp_324 <= 0
       || PSVECSquareDistance(&pEm->pos_94, &pRet->pos_94) >= 2250000.0 )
  {
    if ( ++v1 >= 0x40 )
      return 0;
  }
  return 1;
}

//======================================================================
// emBoxAction
// FO: 0x001C2060 | RVA: 0x001C2C60 | VA: 0x005C2C60 | address: VERIFIED
// 1.1.0 FO: 0x001C2190 | RVA: 0x001C2D90 | VA: 0x005C2D90 | code: changed
// address taken by: emBoxActEvtCk
//======================================================================
void __cdecl emBoxAction(cEmBox *ptr)
{
  int v1; // edx
  int v2; // eax
  int v3; // ecx

  if ( ptr->type_101 == 3 || ptr->type_101 == 5 )
  {
    if ( checkNearOtherBarrel(ptr) )
    {
      v2 = 0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A);
      if ( pG->curPlType_4FC8 == PlayerType_Ada )
        MessageControl::MesSet(&cMesCtrl, 0xAFu, 0x64, v2 - cMesCtrl.m_Msg_8[0].m_font_h_1D, 1u, 0, 0, 5);
      else
        MessageControl::MesSet(&cMesCtrl, 5u, 0x64, v2 - cMesCtrl.m_Msg_8[0].m_font_h_1D, 1u, 0, 0, 5);
    }
    else
    {
      v3 = 0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A);
      if ( pG->curPlType_4FC8 == PlayerType_Ada )
        MessageControl::MesSet(&cMesCtrl, 0xAEu, 0x64, v3 - cMesCtrl.m_Msg_8[0].m_font_h_1D, 1u, 0, 0, 5);
      else
        MessageControl::MesSet(&cMesCtrl, 4u, 0x64, v3 - cMesCtrl.m_Msg_8[0].m_font_h_1D, 1u, 0, 0, 5);
    }
  }
  else
  {
    v1 = 0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A);
    if ( pG->curPlType_4FC8 == PlayerType_Ada )
      MessageControl::MesSet(&cMesCtrl, 0xADu, 0x64, v1 - cMesCtrl.m_Msg_8[0].m_font_h_1D, 1u, 0, 0, 5);
    else
      MessageControl::MesSet(&cMesCtrl, 3u, 0x64, v1 - cMesCtrl.m_Msg_8[0].m_font_h_1D, 1u, 0, 0, 5);
  }
}

//======================================================================
// emBoxSetItem
// FO: 0x001C21C0 | RVA: 0x001C2DC0 | VA: 0x005C2DC0 | address: VERIFIED
// 1.1.0 FO: 0x001C22F0 | RVA: 0x001C2EF0 | VA: 0x005C2EF0 | code: same
// called by: nobody found
//======================================================================
void __usercall emBoxSetItem(cEmBox *pEm@<eax>)
{
  if ( pEm->Item_id_62C != 0xFFFFFFFF )
    SceAtCreateItemAt(&pEm->pos_94, pEm->Item_id_62C, pEm->Item_num_630, 0xFF, 0xFFFFFFFF, 0, 0xFFFF);
}

//======================================================================
// cEmBox::setBreakModel
// FO: 0x001C2200 | RVA: 0x001C2E00 | VA: 0x005C2E00 | address: VERIFIED
// 1.1.0 FO: 0x001C2330 | RVA: 0x001C2F30 | VA: 0x005C2F30 | code: same
// called by: Et2e_init, Et2f_init
//======================================================================
void __thiscall cEmBox::setBreakModel(cEmBox *this, uint32_t bin, uint32_t tpl)
{
  this->Break_bin_640 = bin;
  this->Break_tpl_644 = tpl;
}

//======================================================================
// emBoxActEvtCk
// FO: 0x001C2220 | RVA: 0x001C2E20 | VA: 0x005C2E20 | address: VERIFIED
// 1.1.0 FO: 0x001C2350 | RVA: 0x001C2F50 | VA: 0x005C2F50 | code: same
// called by: cEmBox::move
//======================================================================
void __usercall emBoxActEvtCk(cEmBox *pEm@<esi>)
{
  double v1; // st7
  double v2; // st7
  double v3; // st7
  float x; // edx
  float z; // ecx
  float v6; // edx
  WORD curRoomId_4FAC; // ax
  float v8; // [esp+Ch] [ebp-5Ch]
  float v9; // [esp+Ch] [ebp-5Ch]
  Vec dst; // [esp+10h] [ebp-58h] BYREF
  Vec pos1; // [esp+1Ch] [ebp-4Ch] BYREF
  Vec pos0; // [esp+28h] [ebp-40h] BYREF
  float inv[3][4]; // [esp+34h] [ebp-34h] BYREF

  if ( pEm->hp_324 > 0 )
  {
    v8 = Muku(&pPL->pos_94, &pEm->pos_94, pPL->ang_A0.y, 3.1415927);
    v1 = v8;
    if ( v8 < 0.0 )
    {
      v9 = -v1;
      v1 = v9;
    }
    if ( v1 <= 0.7853981852531433 )
    {
      PSMTXInverse(pEm->mat_C, inv);
      PSMTXMultVec(inv, &pPL->pos_94, &dst);
      v2 = pEm->Size_x_61C + 1000.0;
      if ( dst.x <= v2 && -v2 <= dst.x && pEm->Size_y_620 + 0.0 >= dst.y && -(pEm->Size_y_620 + 2000.0) <= dst.y )
      {
        v3 = pEm->Size_z_624 + 1000.0;
        if ( dst.z <= v3 && -v3 <= dst.z )
        {
          x = pEm->pos_94.x;
          z = pEm->pos_94.z;
          pos0.y = pEm->pos_94.y;
          pos0.z = z;
          pos0.x = x;
          pos1.x = pPL->pos_94.x;
          pos1.y = pPL->pos_94.y;
          v6 = pPL->pos_94.z;
          pos0.y = pos0.y + 200.0;
          pos1.y = pos0.y;
          pos1.z = v6;
          if ( !cSatMgr::hitCheck(&EatMgr, &pos0, &pos1, 0, 0, (SAT_TYPE)0, 0) )
          {
            curRoomId_4FAC = pG->curRoomId_4FAC;
            if ( curRoomId_4FAC == 0x100
              || curRoomId_4FAC == 0x101
              || curRoomId_4FAC == 0x103
              || curRoomId_4FAC == 0x106 )
            {
              cActionButton::set(
                &ActBtn,
                ACT_CHECK,
                SCE_PRIO_5,
                emBoxAction,
                pEm,
                ACTCTR_NONE,
                DISP_A_NORMAL,
                ACT_FUNC_NORMAL,
                0);
            }
          }
        }
      }
    }
  }
}

//======================================================================
// emBoxSatClear
// FO: 0x001C24D0 | RVA: 0x001C30D0 | VA: 0x005C30D0 | address: VERIFIED
// 1.1.0 FO: 0x001C2600 | RVA: 0x001C3200 | VA: 0x005C3200 | code: same
// called by: nobody found
//======================================================================
void __usercall emBoxSatClear(cEmBox *pEm@<ecx>)
{
  cSat *pSat_638; // eax
  cSat *pEat_63C; // eax

  pSat_638 = pEm->pSat_638;
  if ( pSat_638 )
    pSat_638->m_Flag_2A &= ~4u;
  pEat_63C = pEm->pEat_63C;
  if ( pEat_63C )
    pEat_63C->m_Flag_2A &= ~4u;
}

//======================================================================
// SetBox
// FO: 0x001C2500 | RVA: 0x001C3100 | VA: 0x005C3100 | address: VERIFIED
// 1.1.0 FO: 0x001C2630 | RVA: 0x001C3230 | VA: 0x005C3230 | code: same
// called by: Et01_init, Et02_init, Et11_init, Et1e_init, Et1f_init, Et2e_init, Et2f_init, R004Init
//======================================================================
cEmBox *__cdecl SetBox(uint32_t bin, uint32_t tpl, Vec *pPos, Vec *pAng, uint8_t type, uint8_t etc_no)
{
  cEmBox *v6; // esi
  double v8; // st7
  double v9; // st6
  double v10; // st7
  cAtariInfo *p_atari_2B4; // ecx
  __int16 v12; // ax
  uint16_t *EtcFlgPtr; // eax
  float v14; // [esp+0h] [ebp-54h]
  float oxa; // [esp+0h] [ebp-54h]
  float ox; // [esp+8h] [ebp-4Ch]
  float oza; // [esp+8h] [ebp-4Ch]
  float ozb; // [esp+8h] [ebp-4Ch]
  float ra; // [esp+14h] [ebp-40h]
  float a3; // [esp+1Ch] [ebp-38h]
  float y; // [esp+20h] [ebp-34h]
  float z; // [esp+24h] [ebp-30h]
  Vec a4; // [esp+38h] [ebp-1Ch] BYREF
  Vec a5; // [esp+44h] [ebp-10h] BYREF

  v6 = (cEmBox *)cManager_cEm_::create(&EmMgr, 0x53u);
  if ( !v6 )
    return 0;
  if ( pPos )
    v6->pos_94 = *pPos;
  if ( pAng )
    v6->ang_A0 = *pAng;
  if ( !cModel::modelInit(v6, (cModelData *)bin, tpl) )
  {
    cLog::err_nullsubver(0, 0, "SetBox() failed.");
    cEmMgr::destroy(&EmMgr, v6);
    return 0;
  }
  v6->type_101 = type;
  switch ( type )
  {
    case 3u:
    case 5u:
      EtcSetAddAmb(v6, ETC_AMB_BARREL);
      break;
    case 4u:
      EtcSetAddAmb(v6, ETC_AMB_NEST);
      break;
    case 6u:
    case 7u:
      EtcSetAddAmb(v6, ETC_AMB_TUBO);
      break;
    default:
      EtcSetAddAmb(v6, ETC_AMB_BOX);
      break;
  }
  v8 = 300.0;
  v6->Eff_id_64C = 0xFF;
  switch ( v6->type_101 )
  {
    case 1u:
      cEm::setTarget(v6, 0, 0.0, 300.0, 0.0);
      v6->Size_x_61C = 450.0;
      v6->Size_y_620 = 600.0;
      v6->Size_z_624 = 1000.0;
      v8 = 300.0;
      v9 = 0.0;
      break;
    case 2u:
      z = 0.0;
      v10 = 0.0;
      y = 300.0;
      goto LABEL_17;
    case 3u:
      cEm::setTarget(v6, 0, 0.0, 800.0, 0.0);
      v6->Size_x_61C = 660.0;
      v6->Size_y_620 = 1250.0;
      v6->Size_z_624 = 660.0;
      v8 = 300.0;
      v9 = 0.0;
      break;
    case 4u:
      v10 = 0.0;
      z = 0.0;
      y = 0.0;
LABEL_17:
      a3 = v10;
      cEm::setTarget(v6, 0, a3, y, z);
      v6->Size_x_61C = 200.0;
      v6->Size_y_620 = 350.0;
      v6->Size_z_624 = 550.0;
      v8 = 300.0;
      v9 = 0.0;
      break;
    case 5u:
      cEm::setTarget(v6, 0, 0.0, 300.0, 0.0);
      v6->Size_x_61C = 1200.0;
      v6->Size_y_620 = 650.0;
      v6->Size_z_624 = 600.0;
      v8 = 300.0;
      v9 = 0.0;
      break;
    case 6u:
      cEm::setTarget(v6, 0, 0.0, 250.0, 0.0);
      v6->Size_x_61C = 250.0;
      v6->Size_y_620 = 500.0;
      v6->Size_z_624 = 250.0;
      v8 = 300.0;
      v9 = 0.0;
      break;
    case 7u:
      cEm::setTarget(v6, 0, 0.0, 1000.0, 0.0);
      v6->target_offset1_3F8.x = 0.0;
      v6->target_parts1_404 = 0;
      v6->target_offset1_3F8.y = 600.0;
      v6->target_offset1_3F8.z = 0.0;
      v6->Size_x_61C = 550.0;
      v6->Size_y_620 = 1450.0;
      v6->Size_z_624 = 550.0;
      v9 = 0.0;
      v8 = 300.0;
      break;
    default:
      v6->target_parts0_394 = 0;
      v6->target_offset0_388.x = 0.0;
      v6->target_parts1_404 = 0;
      v6->target_offset0_388.y = 150.0;
      v6->target_offset0_388.z = 0.0;
      v6->target_offset1_3F8.x = 0.0;
      v6->target_offset1_3F8.z = 0.0;
      v9 = 0.0;
      v6->target_offset1_3F8.y = 150.0;
      v6->Size_x_61C = 200.0;
      v6->Size_y_620 = 350.0;
      v6->Size_z_624 = 550.0;
      break;
  }
  v6->pSat_638 = 0;
  v6->pEat_63C = 0;
  v6->type_101 = type;
  p_atari_2B4 = &v6->atari_2B4;
  if ( type == 3 )
  {
    ozb = v9;
    oxa = v9;
    cAtariInfo::init0(p_atari_2B4, oxa, 750.0, ozb, 350.0, 350.0, 350.0, 750.0, 1, 0x2000u, 0xAu);
    cAtariInfo::setPriority(&v6->atari_2B4, PRI_LV3);
    v12 = 0xFEFF;
  }
  else
  {
    if ( type == 5 || type == 7 )
    {
      ra = v8;
      oza = v9;
      v14 = v9;
      cAtariInfo::init0(p_atari_2B4, v14, 750.0, oza, ra, ra, ra, 750.0, 1, 0x2000u, 0xAu);
      cAtariInfo::setPriority(&v6->atari_2B4, PRI_LV3);
      v6->atari_2B4.m_flag_1A &= ~0x100u;
      goto LABEL_32;
    }
    ox = v9;
    cAtariInfo::init0(p_atari_2B4, ox, ox, ox, 700.0, 400.0, 500.0, 500.0, 0, 2u, 0);
    cAtariInfo::setPriority(&v6->atari_2B4, PRI_LV3);
    v12 = 0xFCFF;
  }
  v6->atari_2B4.m_flag_1A &= v12;
LABEL_32:
  emBoxYarareInit(v6);
  a4.x = 0.0;
  a4.y = 0.0;
  a4.z = 0.0;
  a5.x = 1000.0;
  a5.y = 1000.0;
  a5.z = 0.0;
  *(_DWORD *)&v6->hp_324 = 0x3E803E8;
  cLightInfo::init2(&v6->LightInfo_164, 0, 1, &a4, &a5, 0x10u);
  cEm::setStatus(v6, EM_STATUS_LOCKOFF);
  cEm::setStatus(v6, EM_STATUS_ASHLEY_NO_HELP);
  v6->be_flag_4 &= 0xFEFFFFEF;
  v6->Be_flg_408 = 0;
  v6->Break_bin_640 = 0;
  v6->Break_tpl_644 = 0;
  v6->Item_id_62C = 0xFFFFFFFF;
  v6->Item_num_630 = 0;
  v6->Etc_no_64D = etc_no;
  EtcFlgPtr = GetEtcFlgPtr(etc_no, pG->curRoomId_4FAC);
  if ( EtcFlgPtr && (*(_BYTE *)EtcFlgPtr & 1) != 0 )
    v6->hp_324 = 0;
  if ( v6->hp_324 > 0 )
  {
    *(_DWORD *)&v6->r_no_0_FC = 1;
    cEm::setStatus(v6, EM_STATUS_ACTIVE);
  }
  else
  {
    *(_DWORD *)&v6->r_no_0_FC = 0x101;
    cEm::clearStatus(v6, EM_STATUS_ACTIVE);
  }
  return v6;
}

//======================================================================
// emBoxSetBreak
// FO: 0x001C2CA0 | RVA: 0x001C38A0 | VA: 0x005C38A0 | address: VERIFIED
// 1.1.0 FO: 0x001C2DD0 | RVA: 0x001C39D0 | VA: 0x005C39D0 | code: same
// called by: cEmBox::setBreak, emBoxDmCk
//======================================================================
void __usercall emBoxSetBreak(cEmBox *pEm@<esi>, int type@<ecx>)
{
  int Eff_id_64C; // eax
  int v3; // ecx
  int v4; // ecx
  cModelData *Break_bin_640; // ecx
  uint32_t Break_tpl_644; // eax
  Vec *p_pos_94; // edi
  cSat *pSat_638; // eax
  cSat *pEat_63C; // eax
  uint16_t v10; // [esp-14h] [ebp-1Ch]
  Vec *v11; // [esp-10h] [ebp-18h]
  cEmBox *v12; // [esp-4h] [ebp-Ch]

  pEm->be_flag_4 &= ~2u;
  pEm->hp_324 = 0;
  Eff_id_64C = pEm->Eff_id_64C;
  if ( (_BYTE)Eff_id_64C != 0xFF )
  {
    if ( pEm->type_101 == 4 )
    {
      EstSet_0(
        0,
        0xFFFFFFFF,
        &pEm->pos_94,
        &pEm->ang_A0,
        (unsigned __int8)Eff_id_64C,
        0,
        ESP_CORE_FLAG_NO_SUSPEND,
        0,
        pEm,
        0);
      goto LABEL_27;
    }
    if ( pEm->type_101 == 5 )
    {
      v4 = type - 1;
      if ( v4 )
      {
        if ( v4 == 1 )
        {
          EstSet_0(
            0,
            0xFFFFFFFF,
            &pEm->pos_94,
            &pEm->ang_A0,
            (unsigned __int8)Eff_id_64C,
            7u,
            ESP_CORE_FLAG_NO_SUSPEND,
            0,
            pEm,
            0);
          if ( pEm->Break_bin_640 || pEm->Break_tpl_644 )
            goto LABEL_27;
        }
        else
        {
          EstSet_0(
            0,
            0xFFFFFFFF,
            &pEm->pos_94,
            &pEm->ang_A0,
            (unsigned __int8)Eff_id_64C,
            5u,
            ESP_CORE_FLAG_NO_SUSPEND,
            0,
            pEm,
            0);
          if ( pEm->Break_bin_640 || pEm->Break_tpl_644 )
            goto LABEL_27;
        }
      }
      else
      {
        EstSet_0(
          0,
          0xFFFFFFFF,
          &pEm->pos_94,
          &pEm->ang_A0,
          (unsigned __int8)Eff_id_64C,
          6u,
          ESP_CORE_FLAG_NO_SUSPEND,
          0,
          pEm,
          0);
        if ( pEm->Break_bin_640 || pEm->Break_tpl_644 )
          goto LABEL_27;
      }
      EstSet_0(0, 0xFFFFFFFF, &pEm->pos_94, &pEm->ang_A0, pEm->Eff_id_64C, 8u, ESP_CORE_FLAG_NO_SUSPEND, 0, pEm, 0);
      goto LABEL_27;
    }
    v3 = type - 1;
    if ( v3 )
    {
      if ( v3 == 1 )
      {
        EstSet_0(
          0,
          0xFFFFFFFF,
          &pEm->pos_94,
          &pEm->ang_A0,
          (unsigned __int8)Eff_id_64C,
          2u,
          ESP_CORE_FLAG_NO_SUSPEND,
          0,
          pEm,
          0);
        if ( !pEm->Break_bin_640 && !pEm->Break_tpl_644 )
          goto LABEL_14;
      }
      else
      {
        EstSet_0(
          0,
          0xFFFFFFFF,
          &pEm->pos_94,
          &pEm->ang_A0,
          (unsigned __int8)Eff_id_64C,
          0,
          ESP_CORE_FLAG_NO_SUSPEND,
          0,
          pEm,
          0);
        if ( !pEm->Break_bin_640 && !pEm->Break_tpl_644 )
LABEL_14:
          EstSet_0(
            0,
            0xFFFFFFFF,
            &pEm->pos_94,
            &pEm->ang_A0,
            pEm->Eff_id_64C,
            4u,
            ESP_CORE_FLAG_NO_SUSPEND,
            0,
            pEm,
            0);
      }
    }
    else
    {
      EstSet_0(
        0,
        0xFFFFFFFF,
        &pEm->pos_94,
        &pEm->ang_A0,
        (unsigned __int8)Eff_id_64C,
        1u,
        ESP_CORE_FLAG_NO_SUSPEND,
        0,
        pEm,
        0);
      if ( !pEm->Break_bin_640 && !pEm->Break_tpl_644 )
        goto LABEL_14;
    }
  }
LABEL_27:
  Break_bin_640 = (cModelData *)pEm->Break_bin_640;
  if ( Break_bin_640 )
  {
    Break_tpl_644 = pEm->Break_tpl_644;
    if ( Break_tpl_644 )
      SetEffModel(Break_bin_640, Break_tpl_644, &pEm->pos_94, &pEm->ang_A0);
  }
  switch ( pEm->type_101 )
  {
    case 3u:
    case 5u:
      v12 = pEm;
      p_pos_94 = &pEm->pos_94;
      v11 = &pEm->pos_94;
      v10 = 0x3C;
      goto LABEL_36;
    case 4u:
      p_pos_94 = &pEm->pos_94;
      SndCall(6u, 0x34u, &pEm->pos_94, 0, 0, pEm);
      break;
    case 6u:
      p_pos_94 = &pEm->pos_94;
      SndCall(6u, 0x5Au, &pEm->pos_94, 0, 0, pEm);
      break;
    case 7u:
      p_pos_94 = &pEm->pos_94;
      SndCall(6u, 0x57u, &pEm->pos_94, 0, 0, pEm);
      break;
    default:
      v12 = pEm;
      p_pos_94 = &pEm->pos_94;
      v11 = &pEm->pos_94;
      v10 = 0x1A;
LABEL_36:
      SndCall(1u, v10, v11, 0, 0, v12);
      break;
  }
  pSat_638 = pEm->pSat_638;
  if ( pSat_638 )
    pSat_638->m_Flag_2A &= ~4u;
  pEat_63C = pEm->pEat_63C;
  if ( pEat_63C )
    pEat_63C->m_Flag_2A &= ~4u;
  if ( pEm->Item_id_62C != 0xFFFFFFFF )
    SceAtCreateItemAt(p_pos_94, pEm->Item_id_62C, pEm->Item_num_630, 0xFF, 0xFFFFFFFF, 0, 0xFFFF);
  *(_DWORD *)&pEm->r_no_0_FC = 0x101;
}

//======================================================================
// cEmBox::setBreak
// FO: 0x001C3080 | RVA: 0x001C3C80 | VA: 0x005C3C80 | address: VERIFIED
// 1.1.0 FO: 0x001C31B0 | RVA: 0x001C3DB0 | VA: 0x005C3DB0 | code: same
// called by: nobody found
//======================================================================
void __thiscall cEmBox::setBreak(cEmBox *this, Vec *pPos)
{
  emBoxSetBreak(this, 0);
}

//======================================================================
// emBoxDmCk
// FO: 0x001C30A0 | RVA: 0x001C3CA0 | VA: 0x005C3CA0 | address: VERIFIED
// 1.1.0 FO: 0x001C31D0 | RVA: 0x001C3DD0 | VA: 0x005C3DD0 | code: same
// called by: cEmBox::move
//======================================================================
void __usercall emBoxDmCk(cEmBox *pEm@<ecx>)
{
  uint8_t m_Wep_6; // al
  int v3; // ecx
  int v4; // ecx
  uint8_t Eff_id_64C; // al
  Vec pFrom; // [esp+4h] [ebp-10h] BYREF

  if ( pEm->hp_324 <= 0 )
  {
LABEL_4:
    if ( pEm->m_DmgInfo_328.m_Flag_4 )
    {
      m_Wep_6 = pEm->m_DmgInfo_328.m_Wep_6;
      pEm->m_DmgInfo_328.m_Flag_4 = 0;
      if ( m_Wep_6 != 0x14
        && m_Wep_6 != 0x16
        && m_Wep_6 != 0x17
        && m_Wep_6 != 0x2A
        && m_Wep_6 != 0xE
        && m_Wep_6 != 0x19
        && m_Wep_6 != 0x1F
        && m_Wep_6 != 0x20 )
      {
        switch ( m_Wep_6 )
        {
          case 0xBu:
          case 0xCu:
          case 0x1Bu:
          case 0x1Du:
          case 0x27u:
            pEm->m_DmgInfo_328.m_Timer_5 = 0;
            break;
          default:
            break;
        }
        switch ( m_Wep_6 )
        {
          case 5u:
          case 6u:
          case 0xDu:
          case 0xFu:
          case 0x12u:
          case 0x13u:
          case 0x29u:
          case 0x2Cu:
          case 0x2Du:
            v3 = 0x270F;
            break;
          case 7u:
          case 8u:
          case 0x21u:
            v3 = 0x270F;
            if ( pEm->l_pl_378 > 36000000.0 )
              goto LABEL_17;
            break;
          default:
LABEL_17:
            v3 = 0x3E8;
            break;
        }
        LifeDownSet(pEm, v3, 0);
        if ( pEm->hp_324 <= 0 )
        {
          switch ( pEm->m_DmgInfo_328.m_Wep_6 )
          {
            case 5u:
            case 6u:
            case 0xDu:
            case 0xEu:
            case 0xFu:
            case 0x12u:
            case 0x13u:
            case 0x29u:
            case 0x2Cu:
            case 0x2Du:
              v4 = 2;
              break;
            case 7u:
            case 8u:
            case 0x21u:
              if ( pEm->m_DmgInfo_328.m_Dist_mb_14 > 36000000.0 )
                goto LABEL_24;
              v4 = 1;
              break;
            default:
LABEL_24:
              v4 = 0;
              break;
          }
          emBoxSetBreak(pEm, v4);
        }
        Eff_id_64C = pEm->Eff_id_64C;
        if ( Eff_id_64C != 0xFF && pEm->type_101 != 4 )
          EmDmBloodSet2(pEm, Eff_id_64C, 3u, 0, ESP_CORE_FLAG_NONE, 0);
      }
    }
  }
  else
  {
    switch ( cDmgMgr::hitCheck(&DmgMgr, &pEm->pos_94, &pFrom) )
    {
      case DMG_TYPE_FIRE:
      case DMG_TYPE_FLAME:
      case DMG_TYPE_LAMP:
      case DMG_TYPE_ENV_FIRE:
        emBoxSetBreak(pEm, 0);
        break;
      default:
        goto LABEL_4;
    }
  }
}

//======================================================================
// cEmBox::move
// FO: 0x001C3380 | RVA: 0x001C3F80 | VA: 0x005C3F80 | address: VERIFIED
// 1.1.0 FO: 0x001C34B0 | RVA: 0x001C40B0 | VA: 0x005C40B0 | code: same
// called by: nobody found
//======================================================================
void __thiscall cEmBox::move(cEmBox *this)
{
  int r_no_0_FC; // eax

  emBoxDmCk(this);
  r_no_0_FC = this->r_no_0_FC;
  this->be_flag_4 &= ~0x4000u;
  EmBox_R0_move_tbl[r_no_0_FC](this);
  if ( pG->curRoomId_4FAC == 0x227 )
    EmAtCheck(this);
  cAtariInfo::move(&this->atari_2B4);
  emBoxActEvtCk(this);
}

//======================================================================
// dynInit_flt_8570D0_plusPi_6FCCF0
// FO: 0x006FC0F0 | RVA: 0x006FCCF0 | VA: 0x00AFCCF0 | address: VERIFIED
// 1.1.0 FO: 0x006FD440 | RVA: 0x006FE040 | VA: 0x00AFE040 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_8570D0_plusPi_6FCCF0()
{
  flt_8570D0 = flt_8014D0 + 3.141592741012573;
}
// 8014D0: using guessed type float flt_8014D0;
// 8570D0: using guessed type float flt_8570D0;

