// Sscrn/ss_shop.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 100 | FO 0x00371B70 .. 0x006FE340

#include "bio4.h"

// ---- Globals used only by this file ----
const char aSsshopmainInit[] = "SsShopMain::init"; // idb | EXE VA 0x00B27DDC (1.1.0: 0x00B2961C) LIKELY
__int64 qword_81D2E4 = 8589934593LL; // weak | EXE VA 0x00C19A7C (1.1.0: 0x00C1D2E4) VERIFIED
int dword_81D2EC = 4; // weak | EXE VA 0x00C19A84 (1.1.0: 0x00C1D2EC) VERIFIED
int dword_81D2F0 = 55; // weak | EXE VA 0x00C19A88 (1.1.0: 0x00C1D2F0) VERIFIED
int dword_81D2F4 = 48; // weak | EXE VA 0x00C19A8C (1.1.0: 0x00C1D2F4) VERIFIED
MSG_TBL_mb msg_tbl[30] = // EXE VA 0x00C19A90 (1.1.0: 0x00C1D2F8) WEAK
{
  { 19u, 185u },
  { 20u, 182u },
  { 21u, 255u },
  { 22u, 255u },
  { 23u, 255u },
  { 255u, 186u },
  { 11u, 183u },
  { 24u, 181u },
  { 255u, 180u },
  { 255u, 187u },
  { 12u, 183u },
  { 25u, 188u },
  { 26u, 189u },
  { 27u, 190u },
  { 28u, 191u },
  { 29u, 192u },
  { 30u, 255u },
  { 31u, 193u },
  { 32u, 194u },
  { 10u, 184u },
  { 13u, 255u },
  { 255u, 180u },
  { 255u, 187u },
  { 14u, 183u },
  { 10u, 184u },
  { 255u, 180u },
  { 63u, 185u },
  { 65u, 185u },
  { 66u, 185u },
  { 0u, 0u }
};
float flt_81D338 = 1.5707964; // weak | EXE VA 0x00C19AD0 (1.1.0: 0x00C1D338) VERIFIED
int dword_81D370[] = { 33 }; // weak | EXE VA 0x00C19B08 (1.1.0: 0x00C1D370) VERIFIED
_UNKNOWN unk_81D374; // weak | EXE VA 0x00C19B0C (1.1.0: 0x00C1D374) VERIFIED
int dword_81D380[] = { 1069547520 }; // weak | EXE VA 0x00C19B18 (1.1.0: 0x00C1D380) VERIFIED
int dword_81D384[] = { 1069547520 }; // weak | EXE VA 0x00C19B1C (1.1.0: 0x00C1D384) VERIFIED
int dword_81D388[] = { 1069547520 }; // weak | EXE VA 0x00C19B20 (1.1.0: 0x00C1D388) VERIFIED
int dword_81DCC0 = -1054867456; // weak | EXE VA 0x00C1A458 (1.1.0: 0x00C1DCC0) VERIFIED
int dword_81DCC4 = -1026424832; // weak | EXE VA 0x00C1A45C (1.1.0: 0x00C1DCC4) VERIFIED
int dword_81DCC8 = 0; // weak | EXE VA 0x00C1A460 (1.1.0: 0x00C1DCC8) VERIFIED
MSG_QUE *g_ssQueue[5]; // EXE VA 0x00C782A4 (1.1.0: 0x00C7BB24) LIKELY
Vec g_peseta_pos0; // EXE VA 0x00C782B8 (1.1.0: 0x00C7BB38) LIKELY
int dword_87BB44; // idb | EXE VA 0x00C782C4 (1.1.0: 0x00C7BB44) VERIFIED
float flt_87BB48; // weak | EXE VA 0x00C782C8 (1.1.0: 0x00C7BB48) VERIFIED
_UNKNOWN unk_87BB54; // weak | EXE VA 0x00C782D4 (1.1.0: 0x00C7BB54) VERIFIED
int dword_87BB58; // idb | EXE VA 0x00C782D8 (1.1.0: 0x00C7BB58) VERIFIED

//======================================================================
// SsShopInit::SsShopInit
// FO: 0x00371B70 | RVA: 0x00372770 | VA: 0x00772770 | address: VERIFIED
// 1.1.0 FO: 0x00372C00 | RVA: 0x00373800 | VA: 0x00773800 | code: same
// called by: SubScreenTask
// call: __thiscall
//======================================================================
SsShopInit *SsShopInit::SsShopInit(SsShopInit *this)
{
  int i;

  this->__vftable = (Widget_SUB_SCREEN_vtbl *)&Widget<SUB_SCREEN>::`vftable';
  this->next_C = this;
  this->maxNumChildren_4 = 1;
  this->children_8 = (Widget_SUB_SCREEN **)mem_alloc(4u, 0, 0, 1, 0xDu);
  for ( i = 0; i < this->maxNumChildren_4; ++i )
    this->children_8[i] = 0;
  this->__vftable = (Widget_SUB_SCREEN_vtbl *)&SsShopInit::`vftable';
  return this;
}

//======================================================================
// SsShopInit::SsShopInit_dtor_0
// FO: 0x00371BD0 | RVA: 0x003727D0 | VA: 0x007727D0 | address: VERIFIED
// 1.1.0 FO: 0x00372C60 | RVA: 0x00373860 | VA: 0x00773860 | code: same
// GameCube name: SsShopInit::~SsShopInit
// called by: nobody found
// call: __thiscall
//======================================================================
void SsShopInit::SsShopInit_dtor_0(SsShopInit *this)
{
  Widget_SUB_SCREEN **children;

  children = this->children_8;
  this->__vftable = (Widget_SUB_SCREEN_vtbl *)&Widget<SUB_SCREEN>::`vftable';
  Mem_free(children);
}

//======================================================================
// SsShopMain::SsShopMain
// FO: 0x00371BF0 | RVA: 0x003727F0 | VA: 0x007727F0 | address: VERIFIED
// 1.1.0 FO: 0x00372C80 | RVA: 0x00373880 | VA: 0x00773880 | code: same
// called by: SubScreenTask
// call: __thiscall
//======================================================================
SsShopMain *SsShopMain::SsShopMain(SsShopMain *this)
{
  int i;

  this->__vftable = (Widget_SUB_SCREEN_vtbl *)&Widget<SUB_SCREEN>::`vftable';
  this->next_C = this;
  this->maxNumChildren_4 = 1;
  this->children_8 = (Widget_SUB_SCREEN **)mem_alloc(4u, 0, 0, 1, 0xDu);
  for ( i = 0; i < this->maxNumChildren_4; ++i )
    this->children_8[i] = 0;
  this->__vftable = (Widget_SUB_SCREEN_vtbl *)&SsShopMain::`vftable';
  return this;
}

//======================================================================
// SsShopMain::SsShopMain_dtor_0
// FO: 0x00371C50 | RVA: 0x00372850 | VA: 0x00772850 | address: VERIFIED
// 1.1.0 FO: 0x00372CE0 | RVA: 0x003738E0 | VA: 0x007738E0 | code: same
// GameCube name: SsShopMain::~SsShopMain
// called by: nobody found
// call: __thiscall
//======================================================================
void SsShopMain::SsShopMain_dtor_0(SsShopMain *this)
{
  Widget_SUB_SCREEN **children;

  children = this->children_8;
  this->__vftable = (Widget_SUB_SCREEN_vtbl *)&Widget<SUB_SCREEN>::`vftable';
  Mem_free(children);
}

//======================================================================
// SsShopInit::SsShopInit_dtor
// FO: 0x00372AA0 | RVA: 0x003736A0 | VA: 0x007736A0 | address: VERIFIED
// 1.1.0 FO: 0x00373B30 | RVA: 0x00374730 | VA: 0x00774730 | code: same
// GameCube name: SsShopInit::~SsShopInit
// called by: nobody found
// call: __thiscall
//======================================================================
SsShopInit *SsShopInit::SsShopInit_dtor(SsShopInit *this, char a2)
{
  Widget_SUB_SCREEN **children;

  children = this->children_8;
  this->__vftable = (Widget_SUB_SCREEN_vtbl *)&Widget<SUB_SCREEN>::`vftable';
  Mem_free(children);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}

//======================================================================
// SsShopMain::SsShopMain_dtor
// FO: 0x00372AE0 | RVA: 0x003736E0 | VA: 0x007736E0 | address: VERIFIED
// 1.1.0 FO: 0x00373B70 | RVA: 0x00374770 | VA: 0x00774770 | code: same
// GameCube name: SsShopMain::~SsShopMain
// called by: nobody found
// call: __thiscall
//======================================================================
SsShopMain *SsShopMain::SsShopMain_dtor(SsShopMain *this, char a2)
{
  Widget_SUB_SCREEN **children;

  children = this->children_8;
  this->__vftable = (Widget_SUB_SCREEN_vtbl *)&Widget<SUB_SCREEN>::`vftable';
  Mem_free(children);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}

//======================================================================
// sub_38EDC0
// FO: 0x0038E1C0 | RVA: 0x0038EDC0 | VA: 0x0078EDC0 | address: VERIFIED
// 1.1.0 FO: 0x0038F280 | RVA: 0x0038FE80 | VA: 0x0078FE80 | code: same
// name: UNKNOWN
// called by: nobody found
// call: __thiscall
//======================================================================
char *sub_38EDC0(char *this, int a2, int16_t a3, int16_t a4)
{
  char *result;

  result = this + 0x100 * a2;
  *((uint16_t *)result + 0x14) = a3;
  *((uint16_t *)result + 0x15) = a4;
  return result;
}

//======================================================================
// sub_38EDF0
// FO: 0x0038E1F0 | RVA: 0x0038EDF0 | VA: 0x0078EDF0 | address: VERIFIED
// 1.1.0 FO: 0x0038F2B0 | RVA: 0x0038FEB0 | VA: 0x0078FEB0 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
// Set array element at calculated offset with index scaling
int __thiscall sub_38EDF0(_DWORD *this, int a2, int a3)
{
  int result; // eax

  result = a2 << 8;
  this[0x40 * a2 + 0x36] = a3;
  return result;
}

//======================================================================
// clear1Fields_38EE10
// FO: 0x0038E210 | RVA: 0x0038EE10 | VA: 0x0078EE10 | address: VERIFIED
// 1.1.0 FO: 0x0038F2D0 | RVA: 0x0038FED0 | VA: 0x0078FED0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
int clear1Fields_38EE10(uint32_t *this, int a2)
{
  *(this + 0x40 * a2 + 0x36) = 0;
  return a2 << 8;
}

//======================================================================
// case_change_start_init
// FO: 0x0038E230 | RVA: 0x0038EE30 | VA: 0x0078EE30 | address: VERIFIED
// 1.1.0 FO: 0x0038F2F0 | RVA: 0x0038FEF0 | VA: 0x0078FEF0 | code: same
// address taken by: SsShopMain::init
//======================================================================
char case_change_start_init()
{
  ID_UNIT *unit;
  ID_UNIT *unit2;
  ID_UNIT *unit3;

  unit = IDSystem::unitPtr(&IdSub, 0xFAu, IDC_SSCRN_CKPT_0);
  unit->rev_flag_8A |= 0xFu;
  unit2 = IDSystem::unitPtr(&IdSub, 0xF9u, IDC_SSCRN_CKPT_0);
  unit2->rev_flag_8A |= 0xFu;
  unit3 = IDSystem::unitPtr(&IdSub, 0xFAu, IDC_SSCRN_CKPT_1);
  unit3->rev_flag_8A |= 0xFu;
  return 1;
}

//======================================================================
// case_change_end_init
// FO: 0x0038E290 | RVA: 0x0038EE90 | VA: 0x0078EE90 | address: VERIFIED
// 1.1.0 FO: 0x0038F350 | RVA: 0x0038FF50 | VA: 0x0078FF50 | code: same
// address taken by: SsShopMain::init
//======================================================================
char case_change_end_init()
{
  ID_UNIT *unit;
  ID_UNIT *unit2;
  ID_UNIT *unit3;

  unit = IDSystem::unitPtr(&IdSub, 0xFAu, IDC_SSCRN_CKPT_0);
  unit->rev_flag_8A &= 0xF0u;
  unit2 = IDSystem::unitPtr(&IdSub, 0xF9u, IDC_SSCRN_CKPT_0);
  unit2->rev_flag_8A &= 0xF0u;
  unit3 = IDSystem::unitPtr(&IdSub, 0xFAu, IDC_SSCRN_CKPT_1);
  unit3->rev_flag_8A &= 0xF0u;
  return 1;
}

//======================================================================
// shopClearZ
// FO: 0x0038E2F0 | RVA: 0x0038EEF0 | VA: 0x0078EEF0 | address: VERIFIED
// 1.1.0 FO: 0x0038F3B0 | RVA: 0x0038FFB0 | VA: 0x0078FFB0 | code: same
// called by: nobody found
//======================================================================
void shopClearZ()
{
  AddOtDirect(OT_TYPE_F, &unk_87BB54, (OT_FUNC *)clearZbuffer, 2u, 0x1000u, 0.0, 0);
  AddOtDirect(OT_TYPE_ID_MODEL, &unk_87BB54, (OT_FUNC *)clearZbuffer, 2u, 0x1000u, 0.0, 0);
}

//======================================================================
// setShopMsgQueue
// FO: 0x0038E350 | RVA: 0x0038EF50 | VA: 0x0078EF50 | address: VERIFIED
// 1.1.0 FO: 0x0038F410 | RVA: 0x00390010 | VA: 0x00790010 | code: same
// called by: nobody found
//======================================================================
MSG_QUE *setShopMsgQueue(char a1)
{
  MSG_QUE *result;

  result = 0;
  if ( a1 )
  {
    cMesCtrl.m_Msg_8[8].m_queue_D0 = g_ssQueue[0];
    cMesCtrl.m_Msg_8[9].m_queue_D0 = g_ssQueue[1];
    cMesCtrl.m_Msg_8[0xA].m_queue_D0 = g_ssQueue[2];
    cMesCtrl.m_Msg_8[0xB].m_queue_D0 = g_ssQueue[3];
    cMesCtrl.m_Msg_8[0xC].m_queue_D0 = g_ssQueue[4];
    return g_ssQueue[3];
  }
  else
  {
    cMesCtrl.m_Msg_8[8].m_queue_D0 = 0;
    cMesCtrl.m_Msg_8[9].m_queue_D0 = 0;
    cMesCtrl.m_Msg_8[0xA].m_queue_D0 = 0;
    cMesCtrl.m_Msg_8[0xB].m_queue_D0 = 0;
    cMesCtrl.m_Msg_8[0xC].m_queue_D0 = 0;
  }
  return result;
}

//======================================================================
// shopStrInit
// FO: 0x0038E3D0 | RVA: 0x0038EFD0 | VA: 0x0078EFD0 | address: VERIFIED
// 1.1.0 FO: 0x0038F490 | RVA: 0x00390090 | VA: 0x00790090 | code: same
// called by: nobody found
// call: void __usercall shopStrInit(SUB_SCREEN *pSscrn@<eax>)
//======================================================================
void shopStrInit(SUB_SCREEN *pSscrn)
{
  pSscrn->str_id_44 = 0;
}

//======================================================================
// shopStrStop
// FO: 0x0038E3E0 | RVA: 0x0038EFE0 | VA: 0x0078EFE0 | address: VERIFIED
// 1.1.0 FO: 0x0038F4A0 | RVA: 0x003900A0 | VA: 0x007900A0 | code: same
// called by: nobody found
// call: void __usercall shopStrStop(SUB_SCREEN *pSscrn@<eax>)
//======================================================================
void shopStrStop(SUB_SCREEN *pSscrn)
{
  uint32_t str_id;

  str_id = pSscrn->str_id_44;
  if ( str_id )
    SndStrReq_0(str_id, 8, 0, 0);
}

//======================================================================
// shopStrPlay
// FO: 0x0038E400 | RVA: 0x0038F000 | VA: 0x0078F000 | address: VERIFIED
// 1.1.0 FO: 0x0038F4C0 | RVA: 0x003900C0 | VA: 0x007900C0 | code: same
// called by: BuyConfirm::move, BuyItemNum::move, LvUpConfirm::move, SellConfirm::move, ShopTopMenu::move
// call: char __usercall shopStrPlay@<al>(int a1@<edi>, SUB_SCREEN *a2@<esi>)
//======================================================================
char shopStrPlay(int no2, SUB_SCREEN *subScreen)
{
  uint32_t str_id;

  str_id = subScreen->str_id_44;
  if ( str_id )
    LOBYTE(str_id) = SndStrReq_0(str_id, 8, 0, 0);
  if ( no2 == 0xFF )
  {
    subScreen->str_id_44 = 0;
  }
  else
  {
    str_id = SndStrReq(1, no2, 3u, 0, 0, 0.0);
    subScreen->str_id_44 = str_id;
  }
  return str_id;
}

//======================================================================
// closeCoat
// FO: 0x0038E460 | RVA: 0x0038F060 | VA: 0x0078F060 | address: VERIFIED
// 1.1.0 FO: 0x0038F520 | RVA: 0x00390120 | VA: 0x00790120 | code: same
// called by: BuyMenuSelect::move, LvUpMenuSelect::move, SellMenuSelect::move
// call: ID_UNIT *__usercall closeCoat@<eax>(SUB_SCREEN *a1@<eax>)
//======================================================================
ID_UNIT *closeCoat(SUB_SCREEN *subScreen)
{
  ID_UNIT *unit;
  ID_UNIT *unit2;
  ID_UNIT *unit3;
  ID_UNIT *result;

  subScreen->shop_310->m_close_flag_44 = 1;
  unit = IDSystem::unitPtr(&IdSub, 0xFAu, IDC_SSCRN_CKPT_0);
  unit->rev_flag_8A |= 0xFu;
  unit2 = IDSystem::unitPtr(&IdSub, 0xFAu, IDC_SSCRN_CKPT_1);
  unit2->rev_flag_8A |= 0xFu;
  unit3 = IDSystem::unitPtr(&IdSub, 0x50u, IDC_SSCRN_CKPT_2);
  unit3->rev_flag_8A |= 0xFu;
  result = IDSystem::unitPtr(&IdSub, 0xF4u, IDC_SSCRN_CKPT_2);
  result->rev_flag_8A |= 0xFu;
  return result;
}

//======================================================================
// SsShopInit::init
// FO: 0x0038E4F0 | RVA: 0x0038F0F0 | VA: 0x0078F0F0 | address: VERIFIED
// 1.1.0 FO: 0x0038F5B0 | RVA: 0x003901B0 | VA: 0x007901B0 | code: changed
// 1.0.6 code: src_106/Sscrn/ss_shop.cpp
// called by: nobody found
// call: __thiscall
//======================================================================
void SsShopInit::init(SsShopInit *this, SUB_SCREEN *subScreen)
{
  uint8_t language;

  uiActive = 1;
  this->field_10 = 2;
  language = pSys->language_8;
  if ( language == 2 || language == 3 || language == 4 || language == 5 || language == 8 )
    dword_81D2F0 = 0;
  else
    dword_81D2F0 = 0x37;
}

//======================================================================
// sscrn_shop_out_mb
// FO: 0x0038E550 | RVA: 0x0038F150 | VA: 0x0078F150 | address: VERIFIED
// 1.1.0 FO: 0x0038F610 | RVA: 0x00390210 | VA: 0x00790210 | code: same
// address taken by: SsShopMain::quit
//======================================================================
char sscrn_shop_out_mb(SUB_SCREEN *subScreen)
{
  void **v1;
  uint32_t str_id;

  if ( (Fade[0].be_flg_18 & 1) != 0 )
    return 0;
  operator delete(&subScreen->puzzlePlayer_2AC->m_board_0);
  Mem_free(subScreen->shop_310);
  cMesCtrl.m_Msg_8[8].m_queue_D0 = 0;
  cMesCtrl.m_Msg_8[9].m_queue_D0 = 0;
  cMesCtrl.m_Msg_8[0xA].m_queue_D0 = 0;
  cMesCtrl.m_Msg_8[0xB].m_queue_D0 = 0;
  cMesCtrl.m_Msg_8[0xC].m_queue_D0 = 0;
  v1 = (void **)g_ssQueue;
  do
    Mem_free(*v1++);
  while ( (int)v1 < (int)&g_peseta_pos0 );
  GXCommandQueue_SetParameter(0x3Cu);
  str_id = subScreen->str_id_44;
  if ( str_id )
    SndStrReq_0(str_id, 8, 0, 0);
  return 1;
}

//======================================================================
// getGreetMsg
// FO: 0x0038E610 | RVA: 0x0038F210 | VA: 0x0078F210 | address: VERIFIED
// 1.1.0 FO: 0x0038F6D0 | RVA: 0x003902D0 | VA: 0x007902D0 | code: same
// called by: ShopTopMenu::init
// call: char __usercall getGreetMsg@<al>(DWORD *a1@<edi>, uint32_t *a2@<esi>)
//======================================================================
char getGreetMsg(DWORD *a1, uint32_t *a2)
{
  Merchant *merchant;
  WORD curRoomId;
  WORD curRoomId2;
  int v6;

  merchant = SubScreenWk.merchant_314;
  if ( (pG->Flags_SYSTEM_0_54 & SYS_PS2_ADA_GAME) != 0 )
  {
    *a2 = 0;
    if ( (pG->Flags_STATUS_2_5024[0] & STA_INTO_SHOP) == 0 )
    {
      pG->Flags_STATUS_2_5024[0] |= STA_INTO_SHOP;
      if ( (pG->Flags_SCENARIO_2_52D4[0] & SCF_ADA_SHOP_1ST) != 0 )
      {
        a1[*a2] = 0x1C;
      }
      else
      {
        pG->Flags_SCENARIO_2_52D4[0] |= SCF_ADA_SHOP_1ST;
        a1[*a2] = 0x1B;
      }
      ++*a2;
      return 1;
    }
    return 0;
  }
  if ( (pG->Flags_SCENARIO_1_52D0[0] & SCF_CONTACT_MERCHANT) == 0 )
  {
    pG->Flags_SCENARIO_1_52D0[0] |= SCF_CONTACT_MERCHANT;
    pG->Flags_STATUS_2_5024[0] |= STA_INTO_SHOP;
    *a2 = 0;
    curRoomId = pG->curRoomId_4FAC;
    if ( curRoomId != ROOM_R104 || (pG->Flags_SCENARIO_1_52D0[0] & SCF_R104_MEET_MERCHANT) != 0 )
    {
      if ( curRoomId != ROOM_R102 || (pG->Flags_SCENARIO_5_52E0[0] & SCF_R102_MEET_MERCHANT) != 0 )
      {
        a1[*a2] = Merchant::stockNew_0(merchant) || Merchant::levelNew(merchant);
      }
      else
      {
        pG->Flags_SCENARIO_5_52E0[0] |= SCF_R102_MEET_MERCHANT;
        a1[*a2] = 0x1A;
      }
    }
    else
    {
      pG->Flags_SCENARIO_1_52D0[0] |= SCF_R104_MEET_MERCHANT;
      a1[*a2] = 0x1A;
    }
    ++*a2;
    if ( !pG->game_cnt_4F9E )
      a1[(*a2)++] = 2;
    return 1;
  }
  if ( (pG->Flags_STATUS_2_5024[0] & STA_INTO_SHOP) != 0 )
    return 0;
  pG->Flags_STATUS_2_5024[0] |= STA_INTO_SHOP;
  *a2 = 0;
  curRoomId2 = pG->curRoomId_4FAC;
  if ( curRoomId2 != 0x104 || (pG->Flags_SCENARIO_1_52D0[0] & SCF_R104_MEET_MERCHANT) != 0 )
  {
    if ( curRoomId2 != 0x102 || (pG->Flags_SCENARIO_5_52E0[0] & SCF_R102_MEET_MERCHANT) != 0 )
    {
      a1[*a2] = Merchant::stockNew_0(merchant) || Merchant::levelNew(merchant);
      goto LABEL_33;
    }
    Flags_SCENARIO_SetBit(SCF_R102_MEET_MERCHANT_IDX);
  }
  else
  {
    Flags_SCENARIO_SetBit(SCF_R104_MEET_MERCHANT_IDX);
  }
  a1[*a2] = 0x1A;
LABEL_33:
  v6 = ++*a2;
  if ( HIBYTE(pG->curRoomId_4FAC) == 1 )
  {
    if ( (pG->Flags_SCENARIO_0_52CC[0] & SCF_ST1_SUB_MISSION) != 0 )
    {
      if ( !Flags_ITEM_SET_CheckBit(ITF_FN57_IDX) )
      {
        a1[v6] = 4;
        ++*a2;
      }
    }
    else if ( !Flags_SCENARIO_CheckBit(SCF_ST1_NIGHT_IDX) && !pG->game_cnt_4F9E )
    {
      a1[v6] = 3;
      ++*a2;
      return 1;
    }
  }
  return 1;
}

//======================================================================
// getMsgID
// FO: 0x0038E8E0 | RVA: 0x0038F4E0 | VA: 0x0078F4E0 | address: VERIFIED
// 1.1.0 FO: 0x0038F9A0 | RVA: 0x003905A0 | VA: 0x007905A0 | code: same
// called by: LvUpMenuSelect::move, SellMenuSelect::move
// call: uint16_t __usercall getMsgID@<ax>(cItem *a1@<esi>)
//======================================================================
uint16_t getMsgID(cItem *item)
{
  ITEM_ID id2;
  uint16_t result;

  id2 = item->id_0;
  switch ( item->id_0 )
  {
    case '!':
    case '#':
    case ',':
    case '6':
    case '7':
      if ( !cItem::specialTuned(item) )
        goto LABEL_9;
      switch ( item->id_0 )
      {
        case '!':
          result = 0x100;
          break;
        case '#':
          result = 0x101;
          break;
        case ',':
          result = 0x102;
          break;
        case '6':
          result = 0x103;
          break;
        case '7':
          id2 = 0x104;
          goto LABEL_9;
        default:
          goto LABEL_9;
      }
      break;
    default:
LABEL_9:
      result = id2;
      break;
  }
  return result;
}

//======================================================================
// listRangeCheck
// FO: 0x0038E9E0 | RVA: 0x0038F5E0 | VA: 0x0078F5E0 | address: VERIFIED
// 1.1.0 FO: 0x0038FAA0 | RVA: 0x003906A0 | VA: 0x007906A0 | code: same
// called by: SellMenuSelect::init, SellMenuSelect::move
// call: void __usercall listRangeCheck(SUB_SCREEN *a1@<eax>)
//======================================================================
void listRangeCheck(SUB_SCREEN *subScreen)
{
  SSCRN_SHOP *shop;
  int list_num_0;
  int list_no_8;
  int _list_no;

  shop = subScreen->shop_310;
  list_num_0 = shop->_list_num_0;
  if ( shop->_list_num_0 )
  {
    list_no_8 = shop->_list_no_8;
    if ( list_no_8 >= 0 )
    {
      if ( list_no_8 > list_num_0 - 1 )
        list_no_8 = list_num_0 - 1;
    }
    else
    {
      list_no_8 = 0;
    }
    shop->_list_no_8 = list_no_8;
  }
  else
  {
    shop->_list_no_8 = 0;
  }
  _list_no = shop->_list_no_8;
  if ( _list_no > shop->m_list_top_4 + 4 )
    shop->m_list_top_4 = _list_no - 4;
  if ( _list_no < shop->m_list_top_4 )
    shop->m_list_top_4 = _list_no;
  if ( list_num_0 >= 5 && shop->m_list_top_4 + 5 > list_num_0 )
    shop->m_list_top_4 = list_num_0 - 5;
}

//======================================================================
// SellItemNum::init
// FO: 0x0038EA70 | RVA: 0x0038F670 | VA: 0x0078F670 | address: VERIFIED
// 1.1.0 FO: 0x0038FB30 | RVA: 0x00390730 | VA: 0x00790730 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void SellItemNum::init(SellItemNum *this, SUB_SCREEN *subScreen)
{
  subScreen->shop_310->_item_num_C = 1;
  *(uint32_t *)&this->field_10 = 0;
}

//======================================================================
// SellConfirm::quit
// FO: 0x0038EAA0 | RVA: 0x0038F6A0 | VA: 0x0078F6A0 | address: VERIFIED
// 1.1.0 FO: 0x0038FB60 | RVA: 0x00390760 | VA: 0x00790760 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void SellConfirm::quit(SellConfirm *this, SUB_SCREEN *subScreen)
{
  ID_UNIT *unit;

  unit = IDSystem::unitPtr(&IdSub, 0, IDC_SSCRN_CKPT_3);
  unit->be_flag_0 &= ~8u;
}

//======================================================================
// BuyItemNum::init
// FO: 0x0038EAD0 | RVA: 0x0038F6D0 | VA: 0x0078F6D0 | address: VERIFIED
// 1.1.0 FO: 0x0038FB90 | RVA: 0x00390790 | VA: 0x00790790 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void BuyItemNum::init(BuyItemNum *this, SUB_SCREEN *subScreen)
{
  int16_t stockNumRet;
  int v4;

  this->field_16 = Merchant::sellUnit(subScreen->merchant_314, subScreen->shop_310->_item_id_10);
  stockNumRet = Merchant::stockNum(subScreen->merchant_314, subScreen->shop_310->_item_id_10);
  v4 = this->field_16;
  this->stockNum_14 = stockNumRet;
  subScreen->shop_310->_item_num_C = v4;
  this->field_10 = 0;
}

//======================================================================
// deleteExtraPiece
// FO: 0x0038EB50 | RVA: 0x0038F750 | VA: 0x0078F750 | address: VERIFIED
// 1.1.0 FO: 0x0038FC10 | RVA: 0x00390810 | VA: 0x00790810 | code: same
// called by: nobody found
// call: bool __usercall deleteExtraPiece@<al>(int a1@<eax>)
//======================================================================
bool deleteExtraPiece(int a1)
{
  pzlPlayer *pzlPlayer2;

  pzlPlayer2 = *(pzlPlayer **)(a1 + 0x2AC);
  return pzlPlayer2->m_extra_14 && pzlPlayer::removeExtraPiece(pzlPlayer2);
}

//======================================================================
// buyItem
// FO: 0x0038EB80 | RVA: 0x0038F780 | VA: 0x0078F780 | address: VERIFIED
// 1.1.0 FO: 0x0038FC40 | RVA: 0x00390840 | VA: 0x00790840 | code: same
// called by: BuyConfirm::move, BuyPuzzleEnd::move
// call: int __usercall buyItem@<eax>(SUB_SCREEN *a1@<edi>)
//======================================================================
int buyItem(SUB_SCREEN *subScreen)
{
  SSCRN_SHOP *shop;
  int v2;
  cItem *pNew;
  pzlPlayer *puzzlePlayer;

  shop = subScreen->shop_310;
  v2 = 0;
  Merchant::sell(subScreen->merchant_314, shop->_item_id_10, shop->_item_num_C, &pG->goldAmount_4FA8);
  cItemMgr::get(&ItemMgr, shop->_item_id_10, shop->_item_num_C);
  pNew = ItemMgr.m_pNew_18;
  if ( shop->_puzzle_20 )
  {
    if ( ItemMgr.m_pNew_18 )
    {
      ItemMgr.m_pNew_18->pos_x_A = shop->_new_item_12.pos_x_A;
      pNew->pos_y_B = shop->_new_item_12.pos_y_B;
      pNew->orientation_C = shop->_new_item_12.orientation_C;
      pNew->onboard_D = shop->_new_item_12.onboard_D;
      *(uint32_t *)&subScreen->puzzlePlayer_2AC->m_extra_14[1].be_flag_0 = pNew;
      pzlPlayer::save(subScreen->puzzlePlayer_2AC);
      return 0;
    }
  }
  else if ( ItemMgr.m_pNew_18 )
  {
    switch ( ItemMgr.m_pNew_18->id_0 )
    {
      case '|':
        subScreen->board_next_2AB = 0;
        goto LABEL_10;
      case '}':
        puzzlePlayer = subScreen->puzzlePlayer_2AC;
        subScreen->board_next_2AB = 1;
        pzlPlayer::save(puzzlePlayer);
        return 1;
      case '~':
        subScreen->board_next_2AB = 2;
        goto LABEL_10;
      case '\x7F':
        subScreen->board_next_2AB = 3;
LABEL_10:
        v2 = 1;
        break;
      default:
        break;
    }
  }
  pzlPlayer::save(subScreen->puzzlePlayer_2AC);
  return v2;
}

//======================================================================
// BuyConfirm::init
// FO: 0x0038ECC0 | RVA: 0x0038F8C0 | VA: 0x0078F8C0 | address: VERIFIED
// 1.1.0 FO: 0x0038FD80 | RVA: 0x00390980 | VA: 0x00790980 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void BuyConfirm::init(BuyConfirm *this, SUB_SCREEN *subScreen)
{
  SSCRN_SHOP *shop;
  ID_UNIT *unit;
  int py;
  double v6;
  uint32_t str_id;
  int snd_no;

  shop = subScreen->shop_310;
  if ( shop->m_ask_flag_40 )
  {
    this->msgtbl_no_14 = 0x14;
  }
  else if ( pG->goldAmount_4FA8 < Merchant::sellPrice(subScreen->merchant_314, shop->_item_id_10, shop->_item_num_C) )
  {
    this->msgtbl_no_14 = 0x13;
    SndCall(0, 0x19u, 0, 0, 0, 0);
  }
  else
  {
    this->msgtbl_no_14 = 0xA;
    SndCall(0, 9u, 0, 0, 0, 0);
  }
  unit = IDSystem::unitPtr(&IdSub, 0xFCu, IDC_SSCRN_CKPT_0);
  py = (int)((240.0 - unit->pos0_94.y) * 0.800000011920929);
  v6 = (unit->pos0_94.x + 320.0) * -0.800000011920929;
  if ( pSys->language_8 == 1 )
    MessageControl::MesSet(
      &cMesCtrl,
      msg_tbl[this->msgtbl_no_14].msg_no_0,
      dword_81D2F0 - (int)v6,
      py,
      0x20801u,
      1,
      0,
      3);
  else
    MessageControl::MesSet(
      &cMesCtrl,
      msg_tbl[this->msgtbl_no_14].msg_no_0,
      dword_81D2F0 - (int)v6,
      py,
      0x20841u,
      1,
      0,
      3);
  str_id = subScreen->str_id_44;
  snd_no = msg_tbl[this->msgtbl_no_14].snd_no_1;
  if ( str_id )
    SndStrReq_0(str_id, 8, 0, 0);
  if ( snd_no == 0xFF )
    subScreen->str_id_44 = 0;
  else
    subScreen->str_id_44 = SndStrReq(1, snd_no, 3u, 0, 0, 0.0);
}

//======================================================================
// BuyPuzzleEnd::init
// FO: 0x0038EE80 | RVA: 0x0038FA80 | VA: 0x0078FA80 | address: VERIFIED
// 1.1.0 FO: 0x0038FF40 | RVA: 0x00390B40 | VA: 0x00790B40 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void BuyPuzzleEnd::init(BuyPuzzleEnd *this, SUB_SCREEN *subScreen)
{
  ID_UNIT *unit;

  unit = IDSystem::unitPtr(&IdSub, 0xF9u, IDC_SSCRN_CKPT_0);
  unit->be_flag_0 |= 8u;
  unit->rev_flag_8A &= 0xF0u;
}

//======================================================================
// specialCaption
// FO: 0x0038EED0 | RVA: 0x0038FAD0 | VA: 0x0078FAD0 | address: VERIFIED
// 1.1.0 FO: 0x0038FF90 | RVA: 0x00390B90 | VA: 0x00790B90 | code: same
// called by: LvUpItemSelect::move
// call: int __usercall specialCaption@<eax>(int16_t a1@<ax>)
//======================================================================
int specialCaption(int16_t a1)
{
  int result;

  switch ( a1 )
  {
    case 3:
      result = 0x2B;
      break;
    case 0x21:
      result = 0x2C;
      break;
    case 0x23:
      result = 0x29;
      break;
    case 0x25:
      result = 0x2A;
      break;
    case 0x27:
      result = 0x2D;
      break;
    case 0x29:
      result = 0x2E;
      break;
    case 0x2C:
      result = 0x2F;
      break;
    case 0x2D:
      result = 0x30;
      break;
    case 0x2E:
      result = 0x32;
      break;
    case 0x2F:
      result = 0x33;
      break;
    case 0x30:
      result = 0x34;
      break;
    case 0x34:
    case 0x53:
      result = 0x36;
      break;
    case 0x36:
      result = 0x35;
      break;
    case 0x37:
      result = 0x37;
      break;
    case 0x94:
      result = 0x31;
      break;
    default:
      result = 0;
      break;
  }
  return result;
}

//======================================================================
// LvUpConfirm::init
// FO: 0x0038F090 | RVA: 0x0038FC90 | VA: 0x0078FC90 | address: VERIFIED
// 1.1.0 FO: 0x00390150 | RVA: 0x00390D50 | VA: 0x00790D50 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void LvUpConfirm::init(LvUpConfirm *this, SUB_SCREEN *subScreen)
{
  Merchant *merchant;
  SSCRN_SHOP *shop;
  int8_t levelMaxRet;
  int v6;
  cItem *p_item;
  ID_UNIT *unit;
  int py;
  double v10;
  uint32_t str_id;
  int snd_no;

  merchant = subScreen->merchant_314;
  shop = subScreen->shop_310;
  this->char10 = (shop->m_p_item_24->weapon_6[0] & 0xF) + 1;
  this->char11 = ((LOBYTE(shop->m_p_item_24->weapon_6[0]) >> 4) & 0xF) + 1;
  this->char12 = (HIBYTE(shop->m_p_item_24->weapon_6[0]) & 0xF) + 1;
  this->char13 = ((shop->m_p_item_24->weapon_6[0] >> 0xC) & 0xF) + 1;
  this->char14 = Merchant::levelMax(merchant, shop->m_p_item_24->id_0, 0);
  this->char15 = Merchant::levelMax(merchant, shop->m_p_item_24->id_0, 1);
  this->char16 = Merchant::levelMax(merchant, shop->m_p_item_24->id_0, 2);
  levelMaxRet = Merchant::levelMax(merchant, shop->m_p_item_24->id_0, 3);
  v6 = this->char10;
  this->char17 = levelMaxRet;
  shop->m_level_no_30[0] = v6;
  shop->m_level_no_30[1] = this->char11;
  p_item = shop->m_p_item_24;
  shop->m_level_no_30[2] = this->char12;
  shop->m_level_no_30[3] = this->char13;
  if ( Merchant::specialTunable(merchant, p_item) )
  {
    shop->m_level_no_30[0] = this->char14;
    shop->m_level_no_30[1] = this->char15;
    shop->m_level_no_30[2] = this->char16;
    shop->m_level_no_30[3] = this->char17;
  }
  else
  {
    shop->m_level_no_30[shop->m_level_type_2C] = *(&this->char10 + shop->m_level_type_2C) + 1;
  }
  if ( shop->m_lv_cost_28 > pG->goldAmount_4FA8 )
  {
    this->msgtbl_no_1C = 0x18;
    SndCall(0, 0x19u, 0, 0, 0, 0);
  }
  else
  {
    this->msgtbl_no_1C = 0x17;
    SndCall(0, 9u, 0, 0, 0, 0);
  }
  unit = IDSystem::unitPtr(&IdSub, 0xFCu, IDC_SSCRN_CKPT_0);
  py = (int)((240.0 - unit->pos0_94.y) * 0.800000011920929);
  v10 = (unit->pos0_94.x + 320.0) * -0.800000011920929;
  if ( pSys->language_8 == 1 )
    MessageControl::MesSet(
      &cMesCtrl,
      msg_tbl[this->msgtbl_no_1C].msg_no_0,
      dword_81D2F0 - (int)v10,
      py,
      0x20801u,
      1,
      0,
      3);
  else
    MessageControl::MesSet(
      &cMesCtrl,
      msg_tbl[this->msgtbl_no_1C].msg_no_0,
      dword_81D2F0 - (int)v10,
      py,
      0x20841u,
      1,
      0,
      3);
  str_id = subScreen->str_id_44;
  snd_no = msg_tbl[this->msgtbl_no_1C].snd_no_1;
  if ( str_id )
    SndStrReq_0(str_id, 8, 0, 0);
  if ( snd_no == 0xFF )
    subScreen->str_id_44 = 0;
  else
    subScreen->str_id_44 = SndStrReq(1, snd_no, 3u, 0, 0, 0.0);
}

//======================================================================
// LvUpConfirm::quit
// FO: 0x0038F330 | RVA: 0x0038FF30 | VA: 0x0078FF30 | address: VERIFIED
// 1.1.0 FO: 0x003903F0 | RVA: 0x00390FF0 | VA: 0x00790FF0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void LvUpConfirm::quit(LvUpConfirm *this, SUB_SCREEN *subScreen)
{
  ID_UNIT *unit;

  unit = IDSystem::unitPtr(&IdSub, 0xFAu, IDC_SSCRN_CKPT_1);
  unit->rev_flag_8A &= 0xF0u;
}

//======================================================================
// itemCaption
// FO: 0x0038F360 | RVA: 0x0038FF60 | VA: 0x0078FF60 | address: VERIFIED
// 1.1.0 FO: 0x00390420 | RVA: 0x00391020 | VA: 0x00791020 | code: changed
// 1.0.6 code: src_106/Sscrn/ss_shop.cpp
// called by: BuyMenuSelect::move, LvUpMenuSelect::move, SellMenuSelect::move
//======================================================================
void itemCaption(uint16_t num2)
{
  ID_UNIT *unit;

  unit = IDSystem::unitPtr(&IdSub, 0xFCu, IDC_SSCRN_CKPT_0);
  MessageControl::MesSet(
    &cMesCtrl,
    num2,
    (int)(0.800000011920929 * (unit->pos0_94.x + 320.0)),
    (int)((240.0 - unit->pos0_94.y) * 0.800000011920929),
    0x200A4u,
    1,
    0,
    5);
}

//======================================================================
// weaponLevelDisp
// FO: 0x0038F3E0 | RVA: 0x0038FFE0 | VA: 0x0078FFE0 | address: VERIFIED
// 1.1.0 FO: 0x003904A0 | RVA: 0x003910A0 | VA: 0x007910A0 | code: same
// called by: dispBuyItemList, dispLvUpItemList, dispSellItemList
//======================================================================
ID_UNIT *weaponLevelDisp(ITEM_ID id, char a2, int a3)
{
  int v3;
  int v4;
  ID_UNIT *result;
  int power;
  int v7;
  int v8;
  int BulletRatio;
  int i;
  ID_UNIT *unit;
  ID_UNIT *unit2;
  bool flag;
  int v14;
  int j;
  int type2;
  int v17;
  ID_UNIT *unit3;
  ID_UNIT *unit4;
  int BulletRatio2;
  int type;
  char v22;
  char v23;
  int v24;
  int v25;
  int v26;

  v4 = v3;
  v17 = v3;
  result = IDSystem::unitPtr(&IdSub, 5u, IDC_SSCRN_CKPT_0);
  power = 0;
  if ( !a2 )
  {
    result->be_flag_0 &= ~8u;
    return result;
  }
  result->be_flag_0 |= 8u;
  v7 = 0;
  type = 0;
  while ( 2 )
  {
    v22 = 0;
    v23 = 0;
    BulletRatio2 = 0;
    if ( !v4 )
    {
      power = a3;
      switch ( id )
      {
        case '4':
          goto LABEL_14;
        case '@':
          switch ( v7 )
          {
            case 0:
              power = (Flags_SCENARIO_CheckBit(SCF_ST1_SUB_PERFECT_IDX) != 0) + 1;
              break;
            case 1:
            case 2:
            case 3:
LABEL_17:
              power = 1;
              break;
            default:
              goto LABEL_19;
          }
          break;
        case 'S':
LABEL_14:
          switch ( v7 )
          {
            case 0:
            case 3:
              power = 7;
              break;
            case 1:
            case 2:
              goto LABEL_17;
            default:
              goto LABEL_19;
          }
          break;
      }
LABEL_19:
      if ( (pG->Flags_SYSTEM_0_54 & SYS_PS2_ADA_GAME) != 0 )
      {
        switch ( id )
        {
          case '\'':
            v8 = 6;
            break;
          case '/':
            v8 = 2;
            break;
          case '0':
            v8 = 1;
            break;
          case 'G':
            v8 = 3;
            break;
          case 'S':
            v8 = 5;
            break;
          default:
            v8 = 0;
            break;
        }
        switch ( v7 )
        {
          case 0:
            power = ada_weapon_level[v8].power_2;
            goto LABEL_32;
          case 1:
            power = ada_weapon_level[v8].speed_3;
            goto LABEL_32;
          case 2:
            power = ada_weapon_level[v8].reload_4;
            goto LABEL_32;
          case 3:
            power = ada_weapon_level[v8].bullet_5;
            goto LABEL_32;
          default:
            goto LABEL_38;
        }
      }
      else
      {
LABEL_32:
        switch ( v7 )
        {
          case 0:
            BulletRatio = (int)(getPowerRatio(id, power) * 10.0 + 0.5);
            v23 = 0x61;
            v22 = 0x65;
            goto LABEL_37;
          case 1:
            BulletRatio = (int)(getSpeedRatio(id, power) * 100.0 + 0.5);
            v23 = 0x71;
            v22 = 0x75;
            goto LABEL_37;
          case 2:
            BulletRatio = (int)(getReloadRatio(id, power) * 100.0 + 0.5);
            v23 = 0x81;
            v22 = 0x85;
            goto LABEL_37;
          case 3:
            BulletRatio = (int)getBulletRatio(id, power);
            v23 = 0x91;
            v22 = 0x95;
LABEL_37:
            BulletRatio2 = BulletRatio;
            break;
          default:
            goto LABEL_38;
        }
      }
      goto LABEL_38;
    }
    switch ( v7 )
    {
      case 0:
        power = (char)((*(uint8_t *)(v4 + 6) & 0xF) + 1);
        goto LABEL_32;
      case 1:
        power = (char)(((*(uint8_t *)(v4 + 6) >> 4) & 0xF) + 1);
        goto LABEL_32;
      case 2:
        power = (char)((*(uint8_t *)(v4 + 7) & 0xF) + 1);
        goto LABEL_32;
      case 3:
        power = (char)(((*(uint16_t *)(v4 + 6) >> 0xC) & 0xF) + 1);
        goto LABEL_32;
      default:
        break;
    }
LABEL_38:
    for ( i = 0; i < 6; ++i )
    {
      unit = IDSystem::unitPtr(&IdSub, v22 + i, IDC_SSCRN_CKPT_0);
      if ( i >= WeaponId2MaxLevel(id, type) )
        unit->be_flag_0 &= ~8u;
      else
        unit->be_flag_0 |= 8u;
      unit4 = IDSystem::unitPtr(&IdSub, 1u, IDC_SSCRN_CKPT_0);
      unit3 = IDSystem::unitPtr(&IdSub, 2u, IDC_SSCRN_CKPT_0);
      unit2 = IDSystem::unitPtr(&IdSub, 3u, IDC_SSCRN_CKPT_0);
      if ( i < power )
      {
        flag = power <= WeaponId2MaxLevel(id, type);
        unit2 = unit4;
        if ( flag )
          unit2 = unit3;
      }
      unit->col0_R_EC = unit2->col0_R_EC;
      unit->col0_G_ED = unit2->col0_G_ED;
      unit->col0_B_EE = unit2->col0_B_EE;
      unit->col0_A_EF = unit2->col0_A_EF;
    }
    if ( BulletRatio2 == 0x8000 )
    {
      v24 = 0xD;
      v25 = 0xD;
      v26 = 0xD;
    }
    else
    {
      v24 = BulletRatio2 % 0xA;
      v25 = BulletRatio2 / 0xA % 0xA;
      v26 = BulletRatio2 / 0xA / 0xA % 0xA;
    }
    v14 = 0;
    for ( j = 2; j >= 0; --j )
    {
      result = IDSystem::unitPtr(&IdSub, v23 + j, IDC_SSCRN_CKPT_0);
      type2 = type;
      result->tex_flag_8B |= 2u;
      result->texNo_7A = *((uint8_t *)&v24 + 4 * j);
      if ( type == 3 )
      {
        if ( !v14 && !*(&v24 + j) )
        {
          result->be_flag_0 &= ~8u;
          continue;
        }
        v14 = 1;
LABEL_55:
        result->be_flag_0 |= 8u;
        continue;
      }
      if ( type || j != 2 || v26 )
        goto LABEL_55;
      result->be_flag_0 &= ~8u;
    }
    ++type;
    if ( type2 + 1 < 4 )
    {
      v4 = v17;
      v7 = type2 + 1;
      continue;
    }
    return result;
  }
}
// 3910B2: variable 'v3' is possibly undefined

//======================================================================
// stockNumDisp
// FO: 0x0038F9A0 | RVA: 0x003905A0 | VA: 0x007905A0 | address: VERIFIED
// 1.1.0 FO: 0x00390A60 | RVA: 0x00391660 | VA: 0x00791660 | code: same
// called by: nobody found
// call: int __usercall stockNumDisp@<eax>(int a1@<edi>, char a2)
//======================================================================
int stockNumDisp(int a1, char a2)
{
  ID_UNIT *unit;
  ID_UNIT *unit2;
  int result;
  int v5;
  int i;
  int v7;
  int v8;
  char v9;
  uint32_t v10[3];

  unit = IDSystem::unitPtr(&IdSub, 6u, IDC_SSCRN_CKPT_0);
  unit2 = unit;
  if ( !a2 )
  {
    unit->be_flag_0 &= ~8u;
    result = (int)IDSystem::unitPtr(&IdSub, 0xF2u, IDC_SSCRN_CKPT_0);
    *(uint8_t *)result &= ~8u;
    return result;
  }
  result = (int)IDSystem::unitPtr(&IdSub, 0xF2u, IDC_SSCRN_CKPT_0);
  if ( a1 )
  {
    unit2->be_flag_0 |= 8u;
    *(uint8_t *)result &= ~8u;
    v5 = a1;
    for ( i = 0; i < 3; ++i )
    {
      v10[i] = v5 % 0xA;
      v5 /= 0xA;
      result = (int)IDSystem::unitPtr(&IdSub, i - 0x5F, IDC_SSCRN_CKPT_0);
      *(uint8_t *)result &= ~8u;
    }
    if ( a1 == 0xFFFFFFFF )
    {
      result = 0xD;
      v10[0] = 0xD;
      v10[1] = 0xD;
      v10[2] = 0xD;
    }
    v7 = 0;
    v8 = 2;
    while ( 1 )
    {
      if ( !v7 )
      {
        if ( !v10[v8] && v8 )
          goto LABEL_14;
        v7 = 1;
      }
      result = (int)IDSystem::unitPtr(&IdSub, v8 - 0x5F, IDC_SSCRN_CKPT_0);
      v9 = v10[v8];
      *(uint8_t *)result |= 8u;
      *(uint8_t *)(result + 0x8B) |= 2u;
      *(uint8_t *)(result + 0x7A) = v9;
LABEL_14:
      if ( --v8 < 0 )
        return result;
    }
  }
  unit2->be_flag_0 &= ~8u;
  *(uint8_t *)result |= 8u;
  return result;
}

//======================================================================
// dispPrice
// FO: 0x0038FB00 | RVA: 0x00390700 | VA: 0x00790700 | address: VERIFIED
// 1.1.0 FO: 0x00390BC0 | RVA: 0x003917C0 | VA: 0x007917C0 | code: same
// called by: BuyItemNum::move, ShopTopMenu::init, dispBuyItemList, dispLvUpItemList, dispSellItemList, levelItemDisp
// call: ID_UNIT *__usercall dispPrice@<eax>(int a1@<ecx>, ID_CLASS a2@<edi>, int a3, uint32_t *a4, int a5)
//======================================================================
ID_UNIT *dispPrice(int a1, ID_CLASS classNo, int a3, uint32_t *a4, int a5)
{
  ID_UNIT *result;
  ID_UNIT *unit;
  int i;
  ID_UNIT *unit2;
  int v10;
  int v11;
  ID_UNIT *unit3;
  uint8_t v13;
  ID_UNIT *unit4;
  ID_UNIT *unit5;
  int v16;
  int v17;
  int v18;
  int j;
  ID_UNIT *unit6;
  int v21;
  int v22;
  ID_UNIT *unit7;
  uint8_t v24;
  ID_UNIT *unit8;
  uint32_t v26[3];
  int v27;
  int v28;
  int v29;
  int v30;

  result = IDSystem::unitPtr(&IdSub, 0, classNo);
  if ( a5 )
  {
    result->be_flag_0 |= 8u;
    if ( a4 )
      IDSystem::unitPtr(&IdSub, 0, classNo)->pos0_94 = *(Vec *)a4;
    if ( (a5 & HIDWORD(qword_81D2E4)) != 0 )
    {
      unit = IDSystem::unitPtr(&IdSub, 0x10u, classNo);
      unit->be_flag_0 |= 8u;
      v27 = a1 % 0xA;
      v28 = a1 / 0xA % 0xA;
      v29 = a1 / 0xA / 0xA % 0xA;
      v30 = a1 / 0xA / 0xA / 0xA % 0xA;
      for ( i = 0; i < 4; ++i )
      {
        unit2 = IDSystem::unitPtr(&IdSub, i + 0x11, classNo);
        unit2->be_flag_0 &= ~8u;
      }
      v10 = 0;
      v11 = 3;
      while ( 1 )
      {
        if ( !v10 )
        {
          if ( !*(&v27 + v11) && v11 )
            goto LABEL_13;
          v10 = 1;
        }
        unit3 = IDSystem::unitPtr(&IdSub, v11 + 0x11, classNo);
        v13 = *((uint8_t *)&v27 + 4 * v11);
        unit3->be_flag_0 |= 8u;
        unit3->tex_flag_8B |= 2u;
        unit3->texNo_7A = v13;
LABEL_13:
        if ( --v11 < 0 )
          goto LABEL_16;
      }
    }
    unit4 = IDSystem::unitPtr(&IdSub, 0x10u, classNo);
    unit4->be_flag_0 &= ~8u;
LABEL_16:
    if ( (a5 & (uint32_t)qword_81D2E4) != 0 )
    {
      unit5 = IDSystem::unitPtr(&IdSub, 0xFEu, classNo);
      unit5->be_flag_0 |= 8u;
      v26[1] = a3 / 0xA % 0xA;
      v16 = a3 / 0xA / 0xA;
      v26[2] = v16 % 0xA;
      v16 /= 0xA;
      v27 = v16 % 0xA;
      v16 /= 0xA;
      v17 = v16 / 0xA;
      v26[0] = a3 % 0xA;
      v28 = v16 % 0xA;
      v18 = v16 / 0xA / 0xA;
      v29 = v17 - 0xA * v18;
      v30 = v18 % 0xA;
      for ( j = 0; j < 7; ++j )
      {
        unit6 = IDSystem::unitPtr(&IdSub, j + 1, classNo);
        unit6->be_flag_0 &= ~8u;
      }
      v21 = 0;
      v22 = 6;
      while ( 1 )
      {
        if ( !v21 )
        {
          if ( !v26[v22] && v22 )
            goto LABEL_25;
          v21 = 1;
        }
        unit7 = IDSystem::unitPtr(&IdSub, v22 + 1, classNo);
        v24 = v26[v22];
        unit7->be_flag_0 |= 8u;
        unit7->tex_flag_8B |= 2u;
        unit7->texNo_7A = v24;
LABEL_25:
        if ( --v22 < 0 )
          goto LABEL_28;
      }
    }
    unit8 = IDSystem::unitPtr(&IdSub, 0xFEu, classNo);
    unit8->be_flag_0 &= ~8u;
LABEL_28:
    if ( (a5 & dword_81D2EC) != 0 )
    {
      result = IDSystem::unitPtr(&IdSub, 0x20u, classNo);
      result->be_flag_0 |= 8u;
      return result;
    }
    result = IDSystem::unitPtr(&IdSub, 0x20u, classNo);
  }
  result->be_flag_0 &= ~8u;
  return result;
}

//======================================================================
// itemTexNo_0
// FO: 0x0038FEA0 | RVA: 0x00390AA0 | VA: 0x00790AA0 | address: VERIFIED
// 1.1.0 FO: 0x00390F60 | RVA: 0x00391B60 | VA: 0x00791B60 | code: same
// GameCube name: itemTexNo
// called by: BuyMenuSelect::init, LvUpMenuSelect::init, LvUpMenuSelect::move, SellMenuSelect::init, dispItem
//======================================================================
int itemTexNo_0(int a1)
{
  int16_t v1;
  int result;
  int v3;
  uint32_t v4[18];
  char v5;

  v1 = a1;
  v3 = 0x595857FF;
  qmemcpy(v4, "Z[\\]^_`abcdefghp", 0x10);
  v4[4] = 0x8F8A8977;
  v4[5] = 0x96939190;
  v4[6] = 0x9D9C9B9A;
  v4[7] = 0xB9B89F9E;
  v4[8] = 0xBDBCBBBA;
  v4[9] = 0xC1C0BFBE;
  v4[0xA] = 0xC8C7C6C2;
  v4[0xB] = 0xCCCBCAC9;
  v4[0xC] = 0xD0CFCECD;
  v4[0xD] = 0xD4D3D2D1;
  v4[0xE] = 0xD8D7D6D5;
  v4[0xF] = 0xA1DBDAD9;
  v4[0x10] = 0xA9FEA256;
  v4[0x11] = 0xFF7E7D7F;
  v5 = 0x98;
  switch ( a1 )
  {
    case 0x54:
    case 0x55:
    case 0x10B:
    case 0x10C:
    case 0x10D:
    case 0x10E:
    case 0x10F:
      v1 = 0xA9;
      break;
    default:
      break;
  }
  result = 0;
  while ( v1 != *((uint8_t *)&v4[-1] + result) )
  {
    if ( ++result >= 0x4D )
      return 0;
  }
  return result;
}

//======================================================================
// setOrientation
// FO: 0x003900B0 | RVA: 0x00390CB0 | VA: 0x00790CB0 | address: VERIFIED
// 1.1.0 FO: 0x00391170 | RVA: 0x00391D70 | VA: 0x00791D70 | code: same
// called by: BuyMenuSelect::init, LvUpMenuSelect::init, LvUpMenuSelect::move, SellMenuSelect::init, dispItem
// call: int __usercall setOrientation@<eax>(float *a1@<edi>, uint16_t a2)
//======================================================================
int setOrientation(float *a1, uint16_t a2)
{
  int v2;
  int *v3;
  int v4;

  a1[0x2A] = 0.0;
  v2 = 0;
  a1[0x29] = 0.0;
  a1[0x28] = 0.0;
  a1[0x2D] = 1.0;
  a1[0x2C] = 1.0;
  a1[0x2B] = 1.0;
  if ( dword_81D370[0] != 0xFFFFFFFF )
  {
    v3 = dword_81D370;
    v4 = 0;
    do
    {
      if ( a2 == *v3 )
      {
        PSVECScale((const Vec *)((char *)&unk_81D374 + v4 * 4), (Vec *)(a1 + 0x28), 0.017453292);
        *((uint32_t *)a1 + 0x2B) = dword_81D380[v4];
        *((uint32_t *)a1 + 0x2C) = dword_81D384[v4];
        *((uint32_t *)a1 + 0x2D) = dword_81D388[v4];
      }
      ++v2;
      v4 = 7 * v2;
      v3 = &dword_81D370[7 * v2];
    }
    while ( *v3 != 0xFFFFFFFF );
  }
  return (*(int (__thiscall **)(float *))(*(uint32_t *)a1 + 0xC))(a1);
}

//======================================================================
// screenPos2worldPos
// FO: 0x003901A0 | RVA: 0x00390DA0 | VA: 0x00790DA0 | address: VERIFIED
// 1.1.0 FO: 0x00391260 | RVA: 0x00391E60 | VA: 0x00791E60 | code: same
// called by: moveItem
// call: void __usercall screenPos2worldPos(Vec *a1@<esi>, float *a2)
//======================================================================
void screenPos2worldPos(Vec *vec2, float *a2)
{
  double v3;
  float v4;
  float tanRet;
  float Campos_z;
  float v7;

  v4 = pG->Camera_74.CamPoint_A4.Fovy_1C * 0.5 * 3.141592741012573 / 180.0;
  tanRet = tan(v4);
  Campos_z = tanRet * pG->Camera_74.CamPoint_A4.Campos_0.z;
  v3 = Campos_z;
  if ( Campos_z < 0.0 )
  {
    v7 = -v3;
    v3 = v7;
  }
  vec2->x = *a2 * v3 / 240.0;
  vec2->y = v3 * a2[1] / 240.0;
  vec2->z = 0.0;
}

//======================================================================
// ShopTopMenu::ShopTopMenu
// FO: 0x00390240 | RVA: 0x00390E40 | VA: 0x00790E40 | address: VERIFIED
// 1.1.0 FO: 0x00391300 | RVA: 0x00391F00 | VA: 0x00791F00 | code: same
// called by: SsShopMain::init
// call: __thiscall
//======================================================================
ShopTopMenu *ShopTopMenu::ShopTopMenu(ShopTopMenu *this)
{
  int i;

  this->__vftable = (Widget_SUB_SCREEN_vtbl *)&Widget<SUB_SCREEN>::`vftable';
  this->next_C = this;
  this->maxNumChildren_4 = 3;
  this->children_8 = (Widget_SUB_SCREEN **)mem_alloc(0xCu, 0, 0, 1, 0xDu);
  for ( i = 0; i < this->maxNumChildren_4; ++i )
    this->children_8[i] = 0;
  this->__vftable = (Widget_SUB_SCREEN_vtbl *)&ShopTopMenu::`vftable';
  this->field_11 = 1;
  return this;
}

//======================================================================
// ShopTopMenu::ShopTopMenu_dtor_0
// FO: 0x003902B0 | RVA: 0x00390EB0 | VA: 0x00790EB0 | address: VERIFIED
// 1.1.0 FO: 0x00391370 | RVA: 0x00391F70 | VA: 0x00791F70 | code: same
// GameCube name: ShopTopMenu::~ShopTopMenu
// called by: nobody found
// call: __thiscall
//======================================================================
void ShopTopMenu::ShopTopMenu_dtor_0(ShopTopMenu *this)
{
  Widget_SUB_SCREEN **children;

  children = this->children_8;
  this->__vftable = (Widget_SUB_SCREEN_vtbl *)&Widget<SUB_SCREEN>::`vftable';
  Mem_free(children);
}

//======================================================================
// SellMenuSelect::SellMenuSelect
// FO: 0x003902D0 | RVA: 0x00390ED0 | VA: 0x00790ED0 | address: VERIFIED
// 1.1.0 FO: 0x00391390 | RVA: 0x00391F90 | VA: 0x00791F90 | code: same
// called by: SsShopMain::init
// call: __thiscall
//======================================================================
SellMenuSelect *SellMenuSelect::SellMenuSelect(SellMenuSelect *this)
{
  int i;

  this->__vftable = (Widget_SUB_SCREEN_vtbl *)&Widget<SUB_SCREEN>::`vftable';
  this->next_C = this;
  this->maxNumChildren_4 = 2;
  this->children_8 = (Widget_SUB_SCREEN **)mem_alloc(8u, 0, 0, 1, 0xDu);
  for ( i = 0; i < this->maxNumChildren_4; ++i )
    this->children_8[i] = 0;
  this->__vftable = (Widget_SUB_SCREEN_vtbl *)&SellMenuSelect::`vftable';
  return this;
}

//======================================================================
// SellMenuSelect::SellMenuSelect_dtor_0
// FO: 0x00390330 | RVA: 0x00390F30 | VA: 0x00790F30 | address: VERIFIED
// 1.1.0 FO: 0x003913F0 | RVA: 0x00391FF0 | VA: 0x00791FF0 | code: same
// GameCube name: SellMenuSelect::~SellMenuSelect
// called by: nobody found
// call: __thiscall
//======================================================================
void SellMenuSelect::SellMenuSelect_dtor_0(SellMenuSelect *this)
{
  Widget_SUB_SCREEN **children;

  children = this->children_8;
  this->__vftable = (Widget_SUB_SCREEN_vtbl *)&Widget<SUB_SCREEN>::`vftable';
  Mem_free(children);
}

//======================================================================
// SellItemNum::SellItemNum
// FO: 0x00390350 | RVA: 0x00390F50 | VA: 0x00790F50 | address: VERIFIED
// 1.1.0 FO: 0x00391410 | RVA: 0x00392010 | VA: 0x00792010 | code: same
// called by: SsShopMain::init
// call: __thiscall
//======================================================================
SellItemNum *SellItemNum::SellItemNum(SellItemNum *this)
{
  int i;

  this->__vftable = (Widget_SUB_SCREEN_vtbl *)&Widget<SUB_SCREEN>::`vftable';
  this->next_C = this;
  this->maxNumChildren_4 = 2;
  this->children_8 = (Widget_SUB_SCREEN **)mem_alloc(8u, 0, 0, 1, 0xDu);
  for ( i = 0; i < this->maxNumChildren_4; ++i )
    this->children_8[i] = 0;
  this->__vftable = (Widget_SUB_SCREEN_vtbl *)&SellItemNum::`vftable';
  return this;
}

//======================================================================
// SellItemNum::SellItemNum_dtor_0
// FO: 0x003903B0 | RVA: 0x00390FB0 | VA: 0x00790FB0 | address: VERIFIED
// 1.1.0 FO: 0x00391470 | RVA: 0x00392070 | VA: 0x00792070 | code: same
// GameCube name: SellItemNum::~SellItemNum
// called by: nobody found
// call: __thiscall
//======================================================================
void SellItemNum::SellItemNum_dtor_0(SellItemNum *this)
{
  Widget_SUB_SCREEN **children;

  children = this->children_8;
  this->__vftable = (Widget_SUB_SCREEN_vtbl *)&Widget<SUB_SCREEN>::`vftable';
  Mem_free(children);
}

//======================================================================
// SellConfirm::SellConfirm
// FO: 0x003903D0 | RVA: 0x00390FD0 | VA: 0x00790FD0 | address: VERIFIED
// 1.1.0 FO: 0x00391490 | RVA: 0x00392090 | VA: 0x00792090 | code: same
// called by: SsShopMain::init
// call: __thiscall
//======================================================================
SellConfirm *SellConfirm::SellConfirm(SellConfirm *this)
{
  int i;

  this->__vftable = (Widget_SUB_SCREEN_vtbl *)&Widget<SUB_SCREEN>::`vftable';
  this->next_C = this;
  this->maxNumChildren_4 = 1;
  this->children_8 = (Widget_SUB_SCREEN **)mem_alloc(4u, 0, 0, 1, 0xDu);
  for ( i = 0; i < this->maxNumChildren_4; ++i )
    this->children_8[i] = 0;
  this->__vftable = (Widget_SUB_SCREEN_vtbl *)&SellConfirm::`vftable';
  return this;
}

//======================================================================
// SellConfirm::SellConfirm_dtor_0
// FO: 0x00390430 | RVA: 0x00391030 | VA: 0x00791030 | address: VERIFIED
// 1.1.0 FO: 0x003914F0 | RVA: 0x003920F0 | VA: 0x007920F0 | code: same
// GameCube name: SellConfirm::~SellConfirm
// called by: nobody found
// call: __thiscall
//======================================================================
void SellConfirm::SellConfirm_dtor_0(SellConfirm *this)
{
  Widget_SUB_SCREEN **children;

  children = this->children_8;
  this->__vftable = (Widget_SUB_SCREEN_vtbl *)&Widget<SUB_SCREEN>::`vftable';
  Mem_free(children);
}

//======================================================================
// BuyMenuSelect::BuyMenuSelect
// FO: 0x00390450 | RVA: 0x00391050 | VA: 0x00791050 | address: VERIFIED
// 1.1.0 FO: 0x00391510 | RVA: 0x00392110 | VA: 0x00792110 | code: same
// called by: SsShopMain::init
// call: __thiscall
//======================================================================
BuyMenuSelect *BuyMenuSelect::BuyMenuSelect(BuyMenuSelect *this)
{
  int i;

  this->__vftable = (Widget_SUB_SCREEN_vtbl *)&Widget<SUB_SCREEN>::`vftable';
  this->next_C = this;
  this->maxNumChildren_4 = 2;
  this->children_8 = (Widget_SUB_SCREEN **)mem_alloc(8u, 0, 0, 1, 0xDu);
  for ( i = 0; i < this->maxNumChildren_4; ++i )
    this->children_8[i] = 0;
  this->__vftable = (Widget_SUB_SCREEN_vtbl *)&BuyMenuSelect::`vftable';
  return this;
}

//======================================================================
// BuyMenuSelect::BuyMenuSelect_dtor_0
// FO: 0x003904B0 | RVA: 0x003910B0 | VA: 0x007910B0 | address: VERIFIED
// 1.1.0 FO: 0x00391570 | RVA: 0x00392170 | VA: 0x00792170 | code: same
// GameCube name: BuyMenuSelect::~BuyMenuSelect
// called by: nobody found
// call: __thiscall
//======================================================================
void BuyMenuSelect::BuyMenuSelect_dtor_0(BuyMenuSelect *this)
{
  Widget_SUB_SCREEN **children;

  children = this->children_8;
  this->__vftable = (Widget_SUB_SCREEN_vtbl *)&Widget<SUB_SCREEN>::`vftable';
  Mem_free(children);
}

//======================================================================
// BuyItemNum::BuyItemNum
// FO: 0x003904D0 | RVA: 0x003910D0 | VA: 0x007910D0 | address: VERIFIED
// 1.1.0 FO: 0x00391590 | RVA: 0x00392190 | VA: 0x00792190 | code: same
// called by: SsShopMain::init
// call: __thiscall
//======================================================================
BuyItemNum *BuyItemNum::BuyItemNum(BuyItemNum *this)
{
  int i;

  this->__vftable = (Widget_SUB_SCREEN_vtbl *)&Widget<SUB_SCREEN>::`vftable';
  this->next_C = this;
  this->maxNumChildren_4 = 3;
  this->children_8 = (Widget_SUB_SCREEN **)mem_alloc(0xCu, 0, 0, 1, 0xDu);
  for ( i = 0; i < this->maxNumChildren_4; ++i )
    this->children_8[i] = 0;
  this->__vftable = (Widget_SUB_SCREEN_vtbl *)&BuyItemNum::`vftable';
  return this;
}

//======================================================================
// BuyItemNum::BuyItemNum_dtor_0
// FO: 0x00390530 | RVA: 0x00391130 | VA: 0x00791130 | address: VERIFIED
// 1.1.0 FO: 0x003915F0 | RVA: 0x003921F0 | VA: 0x007921F0 | code: same
// GameCube name: BuyItemNum::~BuyItemNum
// called by: nobody found
// call: __thiscall
//======================================================================
void BuyItemNum::BuyItemNum_dtor_0(BuyItemNum *this)
{
  Widget_SUB_SCREEN **children;

  children = this->children_8;
  this->__vftable = (Widget_SUB_SCREEN_vtbl *)&Widget<SUB_SCREEN>::`vftable';
  Mem_free(children);
}

//======================================================================
// BuyConfirm::BuyConfirm
// FO: 0x00390550 | RVA: 0x00391150 | VA: 0x00791150 | address: VERIFIED
// 1.1.0 FO: 0x00391610 | RVA: 0x00392210 | VA: 0x00792210 | code: same
// called by: SsShopMain::init
// call: __thiscall
//======================================================================
BuyConfirm *BuyConfirm::BuyConfirm(BuyConfirm *this)
{
  int i;

  this->__vftable = (Widget_SUB_SCREEN_vtbl *)&Widget<SUB_SCREEN>::`vftable';
  this->next_C = this;
  this->maxNumChildren_4 = 3;
  this->children_8 = (Widget_SUB_SCREEN **)mem_alloc(0xCu, 0, 0, 1, 0xDu);
  for ( i = 0; i < this->maxNumChildren_4; ++i )
    this->children_8[i] = 0;
  this->__vftable = (Widget_SUB_SCREEN_vtbl *)&BuyConfirm::`vftable';
  return this;
}

//======================================================================
// BuyConfirm::BuyConfirm_dtor_0
// FO: 0x003905B0 | RVA: 0x003911B0 | VA: 0x007911B0 | address: VERIFIED
// 1.1.0 FO: 0x00391670 | RVA: 0x00392270 | VA: 0x00792270 | code: same
// GameCube name: BuyConfirm::~BuyConfirm
// called by: nobody found
// call: __thiscall
//======================================================================
void BuyConfirm::BuyConfirm_dtor_0(BuyConfirm *this)
{
  Widget_SUB_SCREEN **children;

  children = this->children_8;
  this->__vftable = (Widget_SUB_SCREEN_vtbl *)&Widget<SUB_SCREEN>::`vftable';
  Mem_free(children);
}

//======================================================================
// BuyPuzzleEnd::BuyPuzzleEnd
// FO: 0x003905D0 | RVA: 0x003911D0 | VA: 0x007911D0 | address: VERIFIED
// 1.1.0 FO: 0x00391690 | RVA: 0x00392290 | VA: 0x00792290 | code: same
// called by: SsShopMain::init
// call: __thiscall
//======================================================================
BuyPuzzleEnd *BuyPuzzleEnd::BuyPuzzleEnd(BuyPuzzleEnd *this)
{
  int i;

  this->__vftable = (Widget_SUB_SCREEN_vtbl *)&Widget<SUB_SCREEN>::`vftable';
  this->next_C = this;
  this->maxNumChildren_4 = 2;
  this->children_8 = (Widget_SUB_SCREEN **)mem_alloc(8u, 0, 0, 1, 0xDu);
  for ( i = 0; i < this->maxNumChildren_4; ++i )
    this->children_8[i] = 0;
  this->__vftable = (Widget_SUB_SCREEN_vtbl *)&BuyPuzzleEnd::`vftable';
  return this;
}

//======================================================================
// BuyPuzzleEnd::BuyPuzzleEnd_dtor_0
// FO: 0x00390630 | RVA: 0x00391230 | VA: 0x00791230 | address: VERIFIED
// 1.1.0 FO: 0x003916F0 | RVA: 0x003922F0 | VA: 0x007922F0 | code: same
// GameCube name: BuyPuzzleEnd::~BuyPuzzleEnd
// called by: nobody found
// call: __thiscall
//======================================================================
void BuyPuzzleEnd::BuyPuzzleEnd_dtor_0(BuyPuzzleEnd *this)
{
  Widget_SUB_SCREEN **children;

  children = this->children_8;
  this->__vftable = (Widget_SUB_SCREEN_vtbl *)&Widget<SUB_SCREEN>::`vftable';
  Mem_free(children);
}

//======================================================================
// LvUpMenuSelect::LvUpMenuSelect
// FO: 0x00390650 | RVA: 0x00391250 | VA: 0x00791250 | address: VERIFIED
// 1.1.0 FO: 0x00391710 | RVA: 0x00392310 | VA: 0x00792310 | code: same
// called by: SsShopMain::init
// call: __thiscall
//======================================================================
LvUpMenuSelect *LvUpMenuSelect::LvUpMenuSelect(LvUpMenuSelect *this)
{
  int i;

  this->__vftable = (Widget_SUB_SCREEN_vtbl *)&Widget<SUB_SCREEN>::`vftable';
  this->next_C = this;
  this->maxNumChildren_4 = 2;
  this->children_8 = (Widget_SUB_SCREEN **)mem_alloc(8u, 0, 0, 1, 0xDu);
  for ( i = 0; i < this->maxNumChildren_4; ++i )
    this->children_8[i] = 0;
  this->__vftable = (Widget_SUB_SCREEN_vtbl *)&LvUpMenuSelect::`vftable';
  return this;
}

//======================================================================
// LvUpMenuSelect::LvUpMenuSelect_dtor_0
// FO: 0x003906B0 | RVA: 0x003912B0 | VA: 0x007912B0 | address: VERIFIED
// 1.1.0 FO: 0x00391770 | RVA: 0x00392370 | VA: 0x00792370 | code: same
// GameCube name: LvUpMenuSelect::~LvUpMenuSelect
// called by: nobody found
// call: __thiscall
//======================================================================
void LvUpMenuSelect::LvUpMenuSelect_dtor_0(LvUpMenuSelect *this)
{
  Widget_SUB_SCREEN **children;

  children = this->children_8;
  this->__vftable = (Widget_SUB_SCREEN_vtbl *)&Widget<SUB_SCREEN>::`vftable';
  Mem_free(children);
}

//======================================================================
// LvUpItemSelect::LvUpItemSelect
// FO: 0x003906D0 | RVA: 0x003912D0 | VA: 0x007912D0 | address: VERIFIED
// 1.1.0 FO: 0x00391790 | RVA: 0x00392390 | VA: 0x00792390 | code: same
// called by: SsShopMain::init
// call: __thiscall
//======================================================================
LvUpItemSelect *LvUpItemSelect::LvUpItemSelect(LvUpItemSelect *this)
{
  int i;

  this->__vftable = (Widget_SUB_SCREEN_vtbl *)&Widget<SUB_SCREEN>::`vftable';
  this->next_C = this;
  this->maxNumChildren_4 = 2;
  this->children_8 = (Widget_SUB_SCREEN **)mem_alloc(8u, 0, 0, 1, 0xDu);
  for ( i = 0; i < this->maxNumChildren_4; ++i )
    this->children_8[i] = 0;
  this->__vftable = (Widget_SUB_SCREEN_vtbl *)&LvUpItemSelect::`vftable';
  return this;
}

//======================================================================
// LvUpItemSelect::LvUpItemSelect_dtor_0
// FO: 0x00390730 | RVA: 0x00391330 | VA: 0x00791330 | address: VERIFIED
// 1.1.0 FO: 0x003917F0 | RVA: 0x003923F0 | VA: 0x007923F0 | code: same
// GameCube name: LvUpItemSelect::~LvUpItemSelect
// called by: nobody found
// call: __thiscall
//======================================================================
void LvUpItemSelect::LvUpItemSelect_dtor_0(LvUpItemSelect *this)
{
  Widget_SUB_SCREEN **children;

  children = this->children_8;
  this->__vftable = (Widget_SUB_SCREEN_vtbl *)&Widget<SUB_SCREEN>::`vftable';
  Mem_free(children);
}

//======================================================================
// LvUpConfirm::LvUpConfirm
// FO: 0x00390750 | RVA: 0x00391350 | VA: 0x00791350 | address: VERIFIED
// 1.1.0 FO: 0x00391810 | RVA: 0x00392410 | VA: 0x00792410 | code: same
// called by: SsShopMain::init
// call: __thiscall
//======================================================================
LvUpConfirm *LvUpConfirm::LvUpConfirm(LvUpConfirm *this)
{
  int i;

  this->__vftable = (Widget_SUB_SCREEN_vtbl *)&Widget<SUB_SCREEN>::`vftable';
  this->next_C = this;
  this->maxNumChildren_4 = 1;
  this->children_8 = (Widget_SUB_SCREEN **)mem_alloc(4u, 0, 0, 1, 0xDu);
  for ( i = 0; i < this->maxNumChildren_4; ++i )
    this->children_8[i] = 0;
  this->__vftable = (Widget_SUB_SCREEN_vtbl *)&LvUpConfirm::`vftable';
  return this;
}

//======================================================================
// LvUpConfirm::LvUpConfirm_dtor_0
// FO: 0x003907B0 | RVA: 0x003913B0 | VA: 0x007913B0 | address: VERIFIED
// 1.1.0 FO: 0x00391870 | RVA: 0x00392470 | VA: 0x00792470 | code: same
// GameCube name: LvUpConfirm::~LvUpConfirm
// called by: nobody found
// call: __thiscall
//======================================================================
void LvUpConfirm::LvUpConfirm_dtor_0(LvUpConfirm *this)
{
  Widget_SUB_SCREEN **children;

  children = this->children_8;
  this->__vftable = (Widget_SUB_SCREEN_vtbl *)&Widget<SUB_SCREEN>::`vftable';
  Mem_free(children);
}

//======================================================================
// SsShopMain::quit
// FO: 0x003907D0 | RVA: 0x003913D0 | VA: 0x007913D0 | address: VERIFIED
// 1.1.0 FO: 0x00391890 | RVA: 0x00392490 | VA: 0x00792490 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void SsShopMain::quit(SsShopMain *this, SUB_SCREEN *subScreen)
{
  uiActive = 0;
  subScreen->scrn_out_func_48 = sscrn_shop_out_mb;
}

//======================================================================
// dispSellItemList
// FO: 0x003907F0 | RVA: 0x003913F0 | VA: 0x007913F0 | address: VERIFIED
// 1.1.0 FO: 0x003918B0 | RVA: 0x003924B0 | VA: 0x007924B0 | code: changed
// 1.0.6 code: src_106/Sscrn/ss_shop.cpp
// called by: SellConfirm::move, SellItemNum::move, SellMenuSelect::move
//======================================================================
uint16_t *dispSellItemList(SUB_SCREEN *subScreen, uint32_t a2, char a3)
{
  Merchant *merchant;
  int list_top;
  int i;
  int j;
  ID_UNIT *unit;
  ID_UNIT *unit2;
  uint16_t *result;
  Merchant *merchant2;
  int markNo2;
  ITEM_ID *result2;
  ID_UNIT *unit3;
  ID_UNIT *unit4;
  ID_UNIT *unit5;
  ID_UNIT *unit6;
  ITEM_ID id2;
  ID_UNIT *pParent;
  int v19;
  ID_UNIT *unit7;
  ITEM_ID *v21;
  ID_UNIT *unit8;
  int BulletRatio2;
  int level2;
  int BulletRatio;
  int k;
  ID_UNIT *unit9;
  ID_UNIT *unit10;
  uint8_t weaponId2MaxLevelRet;
  bool flag;
  int v31;
  int v32;
  int m;
  ID_UNIT *unit11;
  ID_UNIT *unit12;
  int power;
  int type2;
  int v38;
  int v39;
  int n;
  ID_UNIT *unit13;
  ID_UNIT *unit14;
  int weaponId2MaxLevelRet2;
  int type3;
  int v45;
  int v46;
  ID_UNIT *unit15;
  ID_UNIT *unit16;
  ID_UNIT *unit17;
  ID_UNIT *unit18;
  ID_UNIT *unit19;
  ID_UNIT *unit20;
  ITEM_INFO info;
  ITEM_INFO v54;
  uint8_t markNo[4];
  int v56;
  int v57;
  uint8_t col[4];
  int list_top2;
  int numRet;
  SSCRN_SHOP *shop;
  ID_UNIT *unit21;
  ID_UNIT *unit22;
  int list_top3;
  ID_UNIT *unit23;
  Merchant *merchant3;
  cItem *p_item;
  ITEM_ID item_id[2];
  int type;
  ITEM_ID id[3];
  char v71;
  char v72;
  Vec vec2;
  Vec ab;
  int v75;
  int v76;
  int v77;
  int v78;
  int v79;
  int v80;

  merchant = subScreen->merchant_314;
  list_top = subScreen->shop_310->m_list_top_4;
  shop = subScreen->shop_310;
  merchant3 = merchant;
  list_top2 = list_top;
  for ( i = 0; i < 5; ++i )
    dispPrice(0, (ID_CLASS)(i + 0x80), 0, 0, 0);
  for ( j = 0; j < 5; ++j )
  {
    unit = IDSystem::unitPtr(&IdSub, j + 0x80, IDC_SSCRN_CKPT_1);
    unit->be_flag_0 &= ~8u;
  }
  unit20 = IDSystem::unitPtr(&IdSub, 0xFEu, IDC_SSCRN_CKPT_1);
  unit19 = IDSystem::unitPtr(&IdSub, 0xFDu, IDC_SSCRN_CKPT_1);
  unit2 = IDSystem::unitPtr(&IdSub, 0xF8u, IDC_SSCRN_CKPT_1);
  dispScrollBar(list_top, a2, shop->_list_num_0, (int)unit2, (int)unit19, (int)unit20);
  result = (uint16_t *)(list_top + a2);
  list_top3 = list_top;
  v56 = list_top + a2;
  if ( list_top < (int)(list_top + a2) )
  {
    while ( 1 )
    {
      merchant2 = merchant3;
      markNo2 = list_top - list_top2;
      v57 = list_top - list_top2;
      p_item = Merchant::exerciseItemPtr(merchant3, list_top);
      result = (uint16_t *)Merchant::exerciseItemNo(merchant2, list_top);
      result2 = result;
      *(uint32_t *)id = result;
      if ( !result )
        return result;
      itemInfo(*result, &info);
      if ( info.type_2 == 1 )
        numRet = 1;
      else
        numRet = cItemMgr::num_0(&ItemMgr, *result2);
      col[0] = p_item != 0 ? 0 : 6;
      markNo[0] = markNo2 + 0x40;
      unit23 = IDSystem::unitPtr(&IdSub, markNo2 + 0x40, IDC_SSCRN_CKPT_1);
      unit3 = IDSystem::unitPtr(&IdSub, markNo2, IDC_SSCRN_CKPT_1);
      if ( list_top == shop->_list_no_8 )
      {
        unit4 = IDSystem::unitPtr(&IdSub, 0x3Fu, IDC_SSCRN_CKPT_1);
        PSVECAdd(&unit23->pParent_68->pos_A0, &unit23->pos0_94, &unit4->pos0_94);
      }
      unit5 = IDSystem::unitPtr(&IdSub, 0x3Fu, IDC_SSCRN_CKPT_1);
      if ( a3 )
        unit5->be_flag_0 |= 8u;
      else
        unit5->be_flag_0 &= ~8u;
      if ( p_item )
      {
        *(uint32_t *)item_id = p_item->id_0;
        unit6 = (ID_UNIT *)Merchant::buyupPrice_0(merchant3, p_item, 1);
      }
      else
      {
        id2 = **(uint16_t **)id;
        *(uint32_t *)item_id = (uint16_t)**(uint16_t **)id;
        unit6 = (ID_UNIT *)Merchant::buyupPrice(merchant3, id2, 1);
      }
      pParent = unit3->pParent_68;
      unit23 = unit6;
      PSVECAdd(&pParent->pos_A0, &unit3->pos0_94, &ab);
      MessageControl::setLayout(&cMesCtrl, (uint8_t)(markNo2 + 8), LAYOUT_SHOP_LIST);
      MessageControl::MesSet(
        &cMesCtrl,
        item_id[0],
        (int)(0.800000011920929 * (ab.x + 320.0)),
        (int)((240.0 - ab.y) * 0.800000011920929),
        0x200A8u,
        (uint8_t)(markNo2 + 8),
        col[0],
        5);
      v19 = (uint8_t)(markNo2 + 8) << 8;
      *(uint16_t *)((char *)&cMesCtrl.m_Msg_8[0].m_ot_type_20 + v19) = 0x13;
      *(uint16_t *)((char *)&cMesCtrl.m_Msg_8[0].m_ot_no_22 + v19) = 6;
      unit7 = IDSystem::unitPtr(&IdSub, markNo2 + 0x80, IDC_SSCRN_CKPT_1);
      unit7->be_flag_0 &= ~8u;
      if ( list_top3 == shop->_list_no_8 )
        break;
LABEL_114:
      unit18 = IDSystem::unitPtr(&IdSub, markNo[0], IDC_SSCRN_CKPT_1);
      PSVECAdd(&unit18->pParent_68->pos_A0, &unit18->pos0_94, &vec2);
      result = (uint16_t *)dispPrice(
                                     (uint16_t)numRet,
                                     (ID_CLASS)(markNo2 + 0x80),
                                     (int)unit23,
                                     &vec2,
                                     HIDWORD(qword_81D2E4) | qword_81D2E4);
      list_top = list_top3 + 1;
      list_top3 = list_top;
      if ( list_top >= v56 )
        return result;
    }
    v21 = *(ITEM_ID **)id;
    itemInfo(**(uint16_t **)id, &v54);
    if ( v54.type_2 != 1 || *v21 == 0x41 )
    {
      weaponLevelDisp(*v21, 0, 1);
      goto LABEL_113;
    }
    if ( p_item )
    {
      *(uint32_t *)id = p_item->id_0;
      unit8 = IDSystem::unitPtr(&IdSub, 5u, IDC_SSCRN_CKPT_0);
      unit8->be_flag_0 |= 8u;
      type = 0;
      *(uint32_t *)item_id = 0;
      while ( 1 )
      {
        BulletRatio2 = 0;
        v71 = 0;
        v72 = 0;
        switch ( *(uint32_t *)item_id )
        {
          case 0:
            level2 = (char)((p_item->weapon_6[0] & 0xF) + 1);
            type = (char)level2;
            goto LABEL_28;
          case 1:
            level2 = (char)(((LOBYTE(p_item->weapon_6[0]) >> 4) & 0xF) + 1);
            type = (char)level2;
            goto LABEL_28;
          case 2:
            level2 = (char)((HIBYTE(p_item->weapon_6[0]) & 0xF) + 1);
            type = (char)level2;
            goto LABEL_28;
          case 3:
            level2 = (char)(((p_item->weapon_6[0] >> 0xC) & 0xF) + 1);
            type = (char)level2;
LABEL_28:
            switch ( *(uint32_t *)item_id )
            {
              case 0:
                BulletRatio = (int)(getPowerRatio(id[0], level2) * 10.0 + 0.5);
                v72 = 0x61;
                v71 = 0x65;
                goto LABEL_33;
              case 1:
                BulletRatio = (int)(getSpeedRatio(id[0], level2) * 100.0 + 0.5);
                v72 = 0x71;
                v71 = 0x75;
                goto LABEL_33;
              case 2:
                BulletRatio = (int)(getReloadRatio(id[0], level2) * 100.0 + 0.5);
                v72 = 0x81;
                v71 = 0x85;
                goto LABEL_33;
              case 3:
                BulletRatio = (int)getBulletRatio(id[0], level2);
                v72 = 0x91;
                v71 = 0x95;
LABEL_33:
                BulletRatio2 = BulletRatio;
                break;
              default:
                goto LABEL_34;
            }
            break;
          default:
            break;
        }
LABEL_34:
        for ( k = 0; k < 6; ++k )
        {
          unit9 = IDSystem::unitPtr(&IdSub, v71 + k, IDC_SSCRN_CKPT_0);
          if ( k >= WeaponId2MaxLevel(id[0], *(int *)item_id) )
            unit9->be_flag_0 &= ~8u;
          else
            unit9->be_flag_0 |= 8u;
          unit21 = IDSystem::unitPtr(&IdSub, 1u, IDC_SSCRN_CKPT_0);
          unit22 = IDSystem::unitPtr(&IdSub, 2u, IDC_SSCRN_CKPT_0);
          unit10 = IDSystem::unitPtr(&IdSub, 3u, IDC_SSCRN_CKPT_0);
          if ( k < type )
          {
            weaponId2MaxLevelRet = WeaponId2MaxLevel(id[0], *(int *)item_id);
            flag = type <= weaponId2MaxLevelRet;
            unit10 = unit21;
            if ( flag )
              unit10 = unit22;
          }
          unit9->col0_R_EC = unit10->col0_R_EC;
          unit9->col0_G_ED = unit10->col0_G_ED;
          unit9->col0_B_EE = unit10->col0_B_EE;
          unit9->col0_A_EF = unit10->col0_A_EF;
        }
        if ( BulletRatio2 == 0x8000 )
        {
          v75 = 0xD;
          v76 = 0xD;
          v77 = 0xD;
        }
        else
        {
          v75 = BulletRatio2 % 0xA;
          v76 = BulletRatio2 / 0xA % 0xA;
          v77 = BulletRatio2 / 0xA / 0xA % 0xA;
        }
        v31 = *(uint32_t *)item_id;
        v32 = 0;
        for ( m = 2; m >= 0; --m )
        {
          unit11 = IDSystem::unitPtr(&IdSub, v72 + m, IDC_SSCRN_CKPT_0);
          unit11->tex_flag_8B |= 2u;
          unit11->texNo_7A = *((uint8_t *)&v75 + 4 * m);
          if ( v31 == 3 )
          {
            if ( !v32 && !*(&v75 + m) )
            {
              unit11->be_flag_0 &= ~8u;
              continue;
            }
            v32 = 1;
LABEL_51:
            unit11->be_flag_0 |= 8u;
            continue;
          }
          if ( v31 || m != 2 || v77 )
            goto LABEL_51;
          unit11->be_flag_0 &= ~8u;
        }
        *(uint32_t *)item_id = v31 + 1;
        if ( v31 + 1 >= 4 )
          goto LABEL_113;
      }
    }
    *(uint32_t *)item_id = *v21;
    unit12 = IDSystem::unitPtr(&IdSub, 5u, IDC_SSCRN_CKPT_0);
    unit12->be_flag_0 |= 8u;
    type = 0;
LABEL_60:
    v72 = 0;
    v71 = 0;
    *(uint32_t *)id = 0;
    power = 1;
    switch ( item_id[0] )
    {
      case '4':
        goto LABEL_117;
      case '@':
        type2 = type;
        if ( !type )
          power = ((pG->Flags_SCENARIO_1_52D0[0] & SCF_ST1_SUB_PERFECT) != 0) + 1;
        break;
      case 'S':
LABEL_117:
        type2 = type;
        switch ( type )
        {
          case 0:
          case 3:
            power = 7;
            break;
          default:
            goto LABEL_68;
        }
        break;
      default:
        type2 = type;
        break;
    }
LABEL_68:
    if ( (pG->Flags_SYSTEM_0_54 & SYS_PS2_ADA_GAME) != 0 )
    {
      switch ( item_id[0] )
      {
        case '\'':
          v38 = 6;
          break;
        case '/':
          v38 = 2;
          break;
        case '0':
          v38 = 1;
          break;
        case 'G':
          v38 = 3;
          break;
        case 'S':
          v38 = 5;
          break;
        default:
          v38 = 0;
          break;
      }
      switch ( type2 )
      {
        case 0:
          power = ada_weapon_level[v38].power_2;
          goto LABEL_81;
        case 1:
          power = ada_weapon_level[v38].speed_3;
          goto LABEL_81;
        case 2:
          power = ada_weapon_level[v38].reload_4;
          goto LABEL_81;
        case 3:
          power = ada_weapon_level[v38].bullet_5;
          goto LABEL_81;
        default:
          break;
      }
    }
    else
    {
LABEL_81:
      switch ( type2 )
      {
        case 0:
          v39 = (int)(getPowerRatio(item_id[0], power) * 10.0 + 0.5);
          v71 = 0x61;
          v72 = 0x65;
          goto LABEL_86;
        case 1:
          v39 = (int)(getSpeedRatio(item_id[0], power) * 100.0 + 0.5);
          v71 = 0x71;
          v72 = 0x75;
          goto LABEL_86;
        case 2:
          v39 = (int)(getReloadRatio(item_id[0], power) * 100.0 + 0.5);
          v71 = 0x81;
          v72 = 0x85;
          goto LABEL_86;
        case 3:
          v39 = (int)getBulletRatio(item_id[0], power);
          v71 = 0x91;
          v72 = 0x95;
LABEL_86:
          *(uint32_t *)id = v39;
          break;
        default:
          break;
      }
    }
    for ( n = 0; n < 6; ++n )
    {
      unit13 = IDSystem::unitPtr(&IdSub, v72 + n, IDC_SSCRN_CKPT_0);
      if ( n >= WeaponId2MaxLevel(item_id[0], type) )
        unit13->be_flag_0 &= ~8u;
      else
        unit13->be_flag_0 |= 8u;
      unit22 = IDSystem::unitPtr(&IdSub, 1u, IDC_SSCRN_CKPT_0);
      unit21 = IDSystem::unitPtr(&IdSub, 2u, IDC_SSCRN_CKPT_0);
      unit14 = IDSystem::unitPtr(&IdSub, 3u, IDC_SSCRN_CKPT_0);
      if ( n < power )
      {
        weaponId2MaxLevelRet2 = WeaponId2MaxLevel(item_id[0], type);
        unit14 = unit22;
        if ( power <= weaponId2MaxLevelRet2 )
          unit14 = unit21;
      }
      unit13->col0_R_EC = unit14->col0_R_EC;
      unit13->col0_G_ED = unit14->col0_G_ED;
      unit13->col0_B_EE = unit14->col0_B_EE;
      unit13->col0_A_EF = unit14->col0_A_EF;
    }
    if ( *(uint32_t *)id == 0x8000 )
    {
      v78 = 0xD;
      v79 = 0xD;
      v80 = 0xD;
    }
    else
    {
      v78 = *(uint32_t *)id % 0xA;
      v79 = *(uint32_t *)id / 0xA % 0xA;
      v80 = *(uint32_t *)id / 0xA / 0xA % 0xA;
    }
    type3 = type;
    v45 = 0;
    v46 = 2;
    while ( 1 )
    {
      unit15 = IDSystem::unitPtr(&IdSub, v71 + v46, IDC_SSCRN_CKPT_0);
      unit15->tex_flag_8B |= 2u;
      unit15->texNo_7A = *((uint8_t *)&v78 + 4 * v46);
      if ( type3 != 3 )
        break;
      if ( v45 || *(&v78 + v46) )
      {
        v45 = 1;
LABEL_104:
        unit15->be_flag_0 |= 8u;
        goto LABEL_105;
      }
      unit15->be_flag_0 &= ~8u;
LABEL_105:
      if ( --v46 < 0 )
      {
        type = type3 + 1;
        if ( type3 + 1 >= 4 )
        {
LABEL_113:
          unit16 = IDSystem::unitPtr(&IdSub, 6u, IDC_SSCRN_CKPT_0);
          unit16->be_flag_0 &= ~8u;
          unit17 = IDSystem::unitPtr(&IdSub, 0xF2u, IDC_SSCRN_CKPT_0);
          unit17->be_flag_0 &= ~8u;
          markNo2 = v57;
          goto LABEL_114;
        }
        goto LABEL_60;
      }
    }
    if ( !type3 && v46 == 2 && !v80 )
    {
      unit15->be_flag_0 &= ~8u;
      goto LABEL_105;
    }
    goto LABEL_104;
  }
  return result;
}

//======================================================================
// dispBuyItemList
// FO: 0x003914E0 | RVA: 0x003920E0 | VA: 0x007920E0 | address: VERIFIED
// 1.1.0 FO: 0x003925A0 | RVA: 0x003931A0 | VA: 0x007931A0 | code: changed
// 1.0.6 code: src_106/Sscrn/ss_shop.cpp
// called by: BuyConfirm::move, BuyItemNum::move, BuyMenuSelect::move, case_change_anima_check
//======================================================================
PRICE_INFO *dispBuyItemList(SUB_SCREEN *subScreen, uint32_t a2, char a3)
{
  SSCRN_SHOP *shop;
  PRICE_INFO *list_top;
  Merchant *merchant;
  int i;
  int j;
  ID_UNIT *unit;
  ID_UNIT *unit2;
  PRICE_INFO *result;
  uint8_t markNo2;
  PRICE_INFO *priceInfo;
  int stockNumRet;
  ID_UNIT *unit3;
  ID_UNIT *unit4;
  ID_UNIT *unit5;
  ITEM_ID item_id;
  int sellPriceRet;
  ITEM_ID item_id2;
  int v20;
  SUB_SCREEN *subScreen2;
  ID_UNIT *unit6;
  ID_UNIT *unit7;
  ITEM_ID *p_item_id;
  ID_UNIT *unit8;
  int power;
  int type2;
  int v28;
  int BulletRatio;
  int k;
  ID_UNIT *unit9;
  ID_UNIT *unit10;
  int weaponId2MaxLevelRet;
  int type3;
  int v35;
  int m;
  ID_UNIT *unit11;
  ID_UNIT *unit12;
  ID_UNIT *unit13;
  int v40;
  int n;
  ID_UNIT *unit14;
  int v43;
  int v44;
  ID_UNIT *unit15;
  uint8_t v46;
  ID_UNIT *unit16;
  ID_UNIT *unit17;
  ID_UNIT *unit18;
  ID_UNIT *unit19;
  int ii;
  ID_UNIT *unit20;
  int v53;
  int v54;
  ID_UNIT *unit21;
  uint8_t v56;
  ID_UNIT *unit22;
  int v58;
  ID_UNIT *unit23;
  ID_UNIT *unit24;
  ITEM_INFO info;
  int v62;
  uint8_t markNo[4];
  char *v64;
  ID_UNIT *unit25;
  int v66;
  ID_UNIT *unit26;
  PRICE_INFO *priceInfo2;
  uint8_t col[4];
  PRICE_INFO *priceInfo3;
  Merchant *merchant2;
  uint32_t *shop2;
  ID_UNIT *unit27;
  SUB_SCREEN *subScreen3;
  PRICE_INFO *priceInfo4;
  ITEM_ID id[2];
  int BulletRatio2;
  int type;
  char v79;
  char v80;
  Vec vec2;
  Vec ab;
  uint32_t v83[3];
  uint32_t v84[3];
  int v85;
  int v86;
  int v87;

  shop = subScreen->shop_310;
  list_top = (PRICE_INFO *)shop->m_list_top_4;
  subScreen3 = subScreen;
  merchant = subScreen->merchant_314;
  shop2 = (uint32_t *)shop;
  merchant2 = merchant;
  priceInfo2 = list_top;
  for ( i = 0; i < 5; ++i )
    dispPrice(0, (ID_CLASS)(i + 0x80), 0, 0, 0);
  for ( j = 0; j < 5; ++j )
  {
    unit = IDSystem::unitPtr(&IdSub, j + 0x80, IDC_SSCRN_CKPT_1);
    unit->be_flag_0 &= ~8u;
  }
  unit24 = IDSystem::unitPtr(&IdSub, 0xFEu, IDC_SSCRN_CKPT_1);
  unit23 = IDSystem::unitPtr(&IdSub, 0xFDu, IDC_SSCRN_CKPT_1);
  unit2 = IDSystem::unitPtr(&IdSub, 0xF8u, IDC_SSCRN_CKPT_1);
  dispScrollBar((uint32_t)list_top, a2, *shop2, (int)unit2, (int)unit23, (int)unit24);
  result = (PRICE_INFO *)((char *)list_top + a2);
  priceInfo4 = list_top;
  v66 = (int)list_top + a2;
  if ( (int)list_top < (int)((char *)list_top + a2) )
  {
    result = list_top;
    while ( 1 )
    {
      markNo2 = (uint8_t)result - (uint8_t)list_top;
      v64 = (char *)((char *)result - (char *)list_top);
      result = Merchant::sellingItemNo(merchant2, (int)result);
      priceInfo = result;
      priceInfo3 = result;
      if ( !result )
        return result;
      stockNumRet = Merchant::stockNum(subScreen3->merchant_314, result->item_id_0);
      col[0] = stockNumRet >= Merchant::sellUnit(subScreen3->merchant_314, priceInfo->item_id_0) ? 0 : 6;
      markNo[0] = markNo2 + 0x40;
      unit27 = IDSystem::unitPtr(&IdSub, markNo2 + 0x40, IDC_SSCRN_CKPT_1);
      unit3 = IDSystem::unitPtr(&IdSub, markNo2, IDC_SSCRN_CKPT_1);
      if ( priceInfo4 == (PRICE_INFO *)shop2[2] )
      {
        unit4 = IDSystem::unitPtr(&IdSub, 0x3Fu, IDC_SSCRN_CKPT_1);
        PSVECAdd(&unit27->pParent_68->pos_A0, &unit27->pos0_94, &unit4->pos0_94);
      }
      unit5 = IDSystem::unitPtr(&IdSub, 0x3Fu, IDC_SSCRN_CKPT_1);
      if ( a3 )
        unit5->be_flag_0 |= 8u;
      else
        unit5->be_flag_0 &= ~8u;
      item_id = priceInfo->item_id_0;
      *(uint32_t *)id = priceInfo->item_id_0;
      sellPriceRet = Merchant::sellPrice(merchant2, item_id, 1);
      item_id2 = priceInfo->item_id_0;
      v62 = sellPriceRet;
      unit27 = (ID_UNIT *)Merchant::stockNum(subScreen3->merchant_314, item_id2);
      PSVECAdd(&unit3->pParent_68->pos_A0, &unit3->pos0_94, &ab);
      MessageControl::setLayout(&cMesCtrl, (uint8_t)(markNo2 + 8), LAYOUT_SHOP_LIST);
      MessageControl::MesSet(
        &cMesCtrl,
        id[0],
        (int)(0.800000011920929 * (ab.x + 320.0)),
        (int)((240.0 - ab.y) * 0.800000011920929),
        0x200A8u,
        (uint8_t)(markNo2 + 8),
        col[0],
        5);
      v20 = (uint8_t)(markNo2 + 8) << 8;
      *(uint16_t *)((char *)&cMesCtrl.m_Msg_8[0].m_ot_type_20 + v20) = 0x13;
      subScreen2 = subScreen3;
      *(uint16_t *)((char *)&cMesCtrl.m_Msg_8[0].m_ot_no_22 + v20) = 6;
      if ( Merchant::stockNew(subScreen2->merchant_314, priceInfo->item_id_0) )
      {
        unit6 = IDSystem::unitPtr(&IdSub, markNo2 + 0x80, IDC_SSCRN_CKPT_1);
        unit6->be_flag_0 |= 8u;
      }
      if ( priceInfo->item_id_0 == 0x40 )
      {
        unit7 = IDSystem::unitPtr(&IdSub, markNo2 + 0x80, IDC_SSCRN_CKPT_1);
        unit7->be_flag_0 |= 8u;
      }
      if ( priceInfo4 == (PRICE_INFO *)shop2[2] )
      {
        p_item_id = &priceInfo3->item_id_0;
        itemInfo(priceInfo3->item_id_0, &info);
        if ( info.type_2 == 1 && *p_item_id != 0x41 )
        {
          *(uint32_t *)id = *p_item_id;
          unit8 = IDSystem::unitPtr(&IdSub, 5u, IDC_SSCRN_CKPT_0);
          unit8->be_flag_0 |= 8u;
          type = 0;
          while ( 1 )
          {
            v79 = 0;
            v80 = 0;
            BulletRatio2 = 0;
            power = 1;
            switch ( id[0] )
            {
              case '4':
                goto LABEL_107;
              case '@':
                type2 = type;
                if ( !type )
                  power = ((pG->Flags_SCENARIO_1_52D0[0] & SCF_ST1_SUB_PERFECT) != 0) + 1;
                break;
              case 'S':
LABEL_107:
                type2 = type;
                switch ( type )
                {
                  case 0:
                  case 3:
                    power = 7;
                    break;
                  default:
                    goto LABEL_30;
                }
                break;
              default:
                type2 = type;
                break;
            }
LABEL_30:
            if ( (pG->Flags_SYSTEM_0_54 & SYS_PS2_ADA_GAME) != 0 )
            {
              switch ( id[0] )
              {
                case '\'':
                  v28 = 6;
                  break;
                case '/':
                  v28 = 2;
                  break;
                case '0':
                  v28 = 1;
                  break;
                case 'G':
                  v28 = 3;
                  break;
                case 'S':
                  v28 = 5;
                  break;
                default:
                  v28 = 0;
                  break;
              }
              switch ( type2 )
              {
                case 0:
                  power = ada_weapon_level[v28].power_2;
                  goto LABEL_43;
                case 1:
                  power = ada_weapon_level[v28].speed_3;
                  goto LABEL_43;
                case 2:
                  power = ada_weapon_level[v28].reload_4;
                  goto LABEL_43;
                case 3:
                  power = ada_weapon_level[v28].bullet_5;
                  goto LABEL_43;
                default:
                  break;
              }
            }
            else
            {
LABEL_43:
              switch ( type2 )
              {
                case 0:
                  BulletRatio = (int)(getPowerRatio(id[0], power) * 10.0 + 0.5);
                  v80 = 0x61;
                  v79 = 0x65;
                  goto LABEL_48;
                case 1:
                  BulletRatio = (int)(getSpeedRatio(id[0], power) * 100.0 + 0.5);
                  v80 = 0x71;
                  v79 = 0x75;
                  goto LABEL_48;
                case 2:
                  BulletRatio = (int)(getReloadRatio(id[0], power) * 100.0 + 0.5);
                  v80 = 0x81;
                  v79 = 0x85;
                  goto LABEL_48;
                case 3:
                  BulletRatio = (int)getBulletRatio(id[0], power);
                  v80 = 0x91;
                  v79 = 0x95;
LABEL_48:
                  BulletRatio2 = BulletRatio;
                  break;
                default:
                  break;
              }
            }
            for ( k = 0; k < 6; ++k )
            {
              unit9 = IDSystem::unitPtr(&IdSub, v79 + k, IDC_SSCRN_CKPT_0);
              if ( k >= WeaponId2MaxLevel(id[0], type) )
                unit9->be_flag_0 &= ~8u;
              else
                unit9->be_flag_0 |= 8u;
              unit26 = IDSystem::unitPtr(&IdSub, 1u, IDC_SSCRN_CKPT_0);
              unit25 = IDSystem::unitPtr(&IdSub, 2u, IDC_SSCRN_CKPT_0);
              unit10 = IDSystem::unitPtr(&IdSub, 3u, IDC_SSCRN_CKPT_0);
              if ( k < power )
              {
                weaponId2MaxLevelRet = WeaponId2MaxLevel(id[0], type);
                unit10 = unit26;
                if ( power <= weaponId2MaxLevelRet )
                  unit10 = unit25;
              }
              unit9->col0_R_EC = unit10->col0_R_EC;
              unit9->col0_G_ED = unit10->col0_G_ED;
              unit9->col0_B_EE = unit10->col0_B_EE;
              unit9->col0_A_EF = unit10->col0_A_EF;
            }
            if ( BulletRatio2 == 0x8000 )
            {
              v85 = 0xD;
              v86 = 0xD;
              v87 = 0xD;
            }
            else
            {
              v85 = BulletRatio2 % 0xA;
              v86 = BulletRatio2 / 0xA % 0xA;
              v87 = BulletRatio2 / 0xA / 0xA % 0xA;
            }
            type3 = type;
            v35 = 0;
            for ( m = 2; m >= 0; --m )
            {
              unit11 = IDSystem::unitPtr(&IdSub, v80 + m, IDC_SSCRN_CKPT_0);
              unit11->tex_flag_8B |= 2u;
              unit11->texNo_7A = *((uint8_t *)&v85 + 4 * m);
              if ( type3 == 3 )
              {
                if ( !v35 && !*(&v85 + m) )
                {
                  unit11->be_flag_0 &= ~8u;
                  continue;
                }
                v35 = 1;
LABEL_66:
                unit11->be_flag_0 |= 8u;
                continue;
              }
              if ( type3 || m != 2 || v87 )
                goto LABEL_66;
              unit11->be_flag_0 &= ~8u;
            }
            type = type3 + 1;
            if ( type3 + 1 >= 4 )
              goto LABEL_75;
          }
        }
        weaponLevelDisp(*p_item_id, 0, 1);
LABEL_75:
        if ( pG->gameDifficulty_847C == DIFFICULTY_VERYEASY && priceInfo3->item_id_0 == 5 )
        {
          unit12 = IDSystem::unitPtr(&IdSub, 6u, IDC_SSCRN_CKPT_0);
          unit13 = IDSystem::unitPtr(&IdSub, 0xF2u, IDC_SSCRN_CKPT_0);
          unit12->be_flag_0 |= 8u;
          unit13->be_flag_0 &= ~8u;
          v40 = 0xFFFFFFFF;
          for ( n = 0; n < 3; ++n )
          {
            v83[n] = v40 % 0xA;
            v40 /= 0xA;
            unit14 = IDSystem::unitPtr(&IdSub, n - 0x5F, IDC_SSCRN_CKPT_0);
            unit14->be_flag_0 &= ~8u;
          }
          v83[0] = 0xD;
          v83[1] = 0xD;
          v83[2] = 0xD;
          v43 = 0;
          v44 = 2;
          while ( 1 )
          {
            if ( !v43 )
            {
              if ( !v83[v44] && v44 )
                goto LABEL_85;
              v43 = 1;
            }
            unit15 = IDSystem::unitPtr(&IdSub, v44 - 0x5F, IDC_SSCRN_CKPT_0);
            v46 = v83[v44];
            unit15->be_flag_0 |= 8u;
            unit15->tex_flag_8B |= 2u;
            unit15->texNo_7A = v46;
LABEL_85:
            if ( --v44 < 0 )
              goto LABEL_101;
          }
        }
        unit16 = IDSystem::unitPtr(&IdSub, 6u, IDC_SSCRN_CKPT_0);
        unit17 = IDSystem::unitPtr(&IdSub, 0xF2u, IDC_SSCRN_CKPT_0);
        unit18 = unit27;
        if ( unit27 )
        {
          unit16->be_flag_0 |= 8u;
          unit17->be_flag_0 &= ~8u;
          unit19 = unit18;
          for ( ii = 0; ii < 3; ++ii )
          {
            v84[ii] = (int)unit19 % 0xA;
            unit19 = (ID_UNIT *)((int)unit19 / 0xA);
            unit20 = IDSystem::unitPtr(&IdSub, ii - 0x5F, IDC_SSCRN_CKPT_0);
            unit20->be_flag_0 &= ~8u;
          }
          if ( unit18 == (ID_UNIT *)0xFFFFFFFF )
          {
            v84[0] = 0xD;
            v84[1] = 0xD;
            v84[2] = 0xD;
          }
          v53 = 0;
          v54 = 2;
          while ( 1 )
          {
            if ( !v53 )
            {
              if ( !v84[v54] && v54 )
                goto LABEL_98;
              v53 = 1;
            }
            unit21 = IDSystem::unitPtr(&IdSub, v54 - 0x5F, IDC_SSCRN_CKPT_0);
            v56 = v84[v54];
            unit21->be_flag_0 |= 8u;
            unit21->tex_flag_8B |= 2u;
            unit21->texNo_7A = v56;
LABEL_98:
            if ( --v54 < 0 )
              goto LABEL_101;
          }
        }
        unit16->be_flag_0 &= ~8u;
        unit17->be_flag_0 |= 8u;
      }
LABEL_101:
      unit22 = IDSystem::unitPtr(&IdSub, markNo[0], IDC_SSCRN_CKPT_1);
      PSVECAdd(&unit22->pParent_68->pos_A0, &unit22->pos0_94, &vec2);
      if ( unit27 )
        v58 = qword_81D2E4;
      else
        v58 = qword_81D2E4 | dword_81D2EC;
      dispPrice(0, (ID_CLASS)(v64 + 0x80), v62, &vec2, v58);
      result = (PRICE_INFO *)((char *)&priceInfo4->item_id_0 + 1);
      priceInfo4 = result;
      if ( (int)result >= v66 )
        return result;
      list_top = priceInfo2;
    }
  }
  return result;
}

//======================================================================
// dispLvUpItemList
// FO: 0x00392030 | RVA: 0x00392C30 | VA: 0x00792C30 | address: VERIFIED
// 1.1.0 FO: 0x003930F0 | RVA: 0x00393CF0 | VA: 0x00793CF0 | code: changed
// 1.0.6 code: src_106/Sscrn/ss_shop.cpp
// called by: LvUpMenuSelect::move
//======================================================================
LEVEL_INFO *dispLvUpItemList(SUB_SCREEN *subScreen, uint32_t a2, char a3)
{
  SSCRN_SHOP *shop;
  int list_top;
  Merchant *merchant;
  int i;
  ID_UNIT *unit;
  int j;
  ID_UNIT *unit2;
  ID_UNIT *unit3;
  ID_UNIT *unit4;
  LEVEL_INFO *result;
  int no2;
  uint8_t markNo;
  cItem *item;
  LEVEL_INFO *levelInfo;
  ID_UNIT *unit5;
  ID_UNIT *unit6;
  ID_UNIT *unit7;
  int v20;
  SUB_SCREEN *subScreen2;
  ID_UNIT *unit8;
  ITEM_ID id2;
  ID_UNIT *unit9;
  int type2;
  int v26;
  int level2;
  int16_t v28;
  int v29;
  int n;
  ID_UNIT *unit10;
  ID_UNIT *unit11;
  uint8_t weaponId2MaxLevelRet;
  bool flag;
  int type3;
  int v36;
  int ii;
  ID_UNIT *unit12;
  ID_UNIT *unit13;
  int power;
  int v41;
  int v42;
  int BulletRatio;
  int k;
  ID_UNIT *unit14;
  ID_UNIT *unit15;
  int weaponId2MaxLevelRet2;
  int v48;
  int v49;
  int m;
  ID_UNIT *unit16;
  ID_UNIT *unit17;
  ID_UNIT *unit18;
  ITEM_INFO info;
  int v55;
  SUB_SCREEN *subScreen3;
  int list_top2;
  uint8_t col[4];
  ID_UNIT *unit19;
  ID_UNIT *unit20;
  uint32_t *shop2;
  Merchant *merchant2;
  cItem *item2;
  int no;
  ITEM_ID id[2];
  int type;
  int type4;
  char v68;
  char v69;
  Vec ab;
  int v71;
  int v72;
  int v73;
  int v74;
  int v75;
  int v76;

  shop = subScreen->shop_310;
  list_top = shop->m_list_top_4;
  subScreen3 = subScreen;
  merchant = subScreen->merchant_314;
  shop2 = (uint32_t *)shop;
  merchant2 = merchant;
  list_top2 = list_top;
  for ( i = 0; i < 5; ++i )
    dispPrice(0, (ID_CLASS)(i + 0x80), 0, 0, 0);
  unit18 = IDSystem::unitPtr(&IdSub, 0xFEu, IDC_SSCRN_CKPT_1);
  unit17 = IDSystem::unitPtr(&IdSub, 0xFDu, IDC_SSCRN_CKPT_1);
  unit = IDSystem::unitPtr(&IdSub, 0xF8u, IDC_SSCRN_CKPT_1);
  dispScrollBar(list_top, a2, *shop2, (int)unit, (int)unit17, (int)unit18);
  for ( j = 0; j < 5; ++j )
  {
    unit2 = IDSystem::unitPtr(&IdSub, j + 0x80, IDC_SSCRN_CKPT_1);
    unit2->be_flag_0 &= ~8u;
  }
  unit3 = IDSystem::unitPtr(&IdSub, 6u, IDC_SSCRN_CKPT_0);
  unit3->be_flag_0 &= ~8u;
  unit4 = IDSystem::unitPtr(&IdSub, 0xF2u, IDC_SSCRN_CKPT_0);
  unit4->be_flag_0 &= ~8u;
  result = (LEVEL_INFO *)(list_top + a2);
  no = list_top;
  v55 = list_top + a2;
  if ( list_top >= (int)(list_top + a2) )
    return result;
  while ( 1 )
  {
    no2 = no;
    markNo = no - list_top;
    item = Merchant::levelupItemPtr(merchant2, no);
    item2 = item;
    result = Merchant::levelupItemNo(merchant2, no2);
    levelInfo = result;
    if ( !result )
      return result;
    if ( item )
      col[0] = Merchant::tunable(merchant2, item) ? 0 : 6;
    else
      col[0] = 6;
    *(uint32_t *)id = IDSystem::unitPtr(&IdSub, markNo + 0x40, IDC_SSCRN_CKPT_1);
    unit5 = IDSystem::unitPtr(&IdSub, markNo, IDC_SSCRN_CKPT_1);
    if ( no == shop2[2] )
    {
      unit6 = IDSystem::unitPtr(&IdSub, 0x3Fu, IDC_SSCRN_CKPT_1);
      PSVECAdd(
        (const Vec *)(*(uint32_t *)(*(uint32_t *)id + 0x68) + 0xA0),
        (const Vec *)(*(uint32_t *)id + 0x94),
        &unit6->pos0_94);
    }
    unit7 = IDSystem::unitPtr(&IdSub, 0x3Fu, IDC_SSCRN_CKPT_1);
    if ( a3 )
      unit7->be_flag_0 |= 8u;
    else
      unit7->be_flag_0 &= ~8u;
    *(uint32_t *)id = levelInfo->id_0;
    PSVECAdd(&unit5->pParent_68->pos_A0, &unit5->pos0_94, &ab);
    MessageControl::setLayout(&cMesCtrl, (uint8_t)(markNo + 8), LAYOUT_SHOP_LIST);
    MessageControl::MesSet(
      &cMesCtrl,
      id[0],
      (int)(0.800000011920929 * (ab.x + 320.0)),
      (int)((240.0 - ab.y) * 0.800000011920929),
      0x200A8u,
      (uint8_t)(markNo + 8),
      col[0],
      5);
    v20 = (uint8_t)(markNo + 8) << 8;
    *(uint16_t *)((char *)&cMesCtrl.m_Msg_8[0].m_ot_type_20 + v20) = 0x13;
    subScreen2 = subScreen3;
    *(uint16_t *)((char *)&cMesCtrl.m_Msg_8[0].m_ot_no_22 + v20) = 6;
    if ( Merchant::levelNew_0(subScreen2->merchant_314, levelInfo->id_0) )
    {
      unit8 = IDSystem::unitPtr(&IdSub, markNo + 0x80, IDC_SSCRN_CKPT_1);
      unit8->be_flag_0 |= 8u;
    }
    if ( no != shop2[2] )
      goto LABEL_116;
    itemInfo(levelInfo->id_0, &info);
    if ( info.type_2 != 1 || levelInfo->id_0 == 0x41 )
    {
      weaponLevelDisp(levelInfo->id_0, 0, 1);
      goto LABEL_116;
    }
    if ( !item2 )
    {
      *(uint32_t *)id = levelInfo->id_0;
      unit13 = IDSystem::unitPtr(&IdSub, 5u, IDC_SSCRN_CKPT_0);
      unit13->be_flag_0 |= 8u;
      type4 = 0;
      while ( 1 )
      {
        v68 = 0;
        v69 = 0;
        type = 0;
        power = 1;
        switch ( id[0] )
        {
          case '4':
            goto LABEL_119;
          case '@':
            v41 = type4;
            if ( !type4 )
              power = ((pG->Flags_SCENARIO_1_52D0[0] & SCF_ST1_SUB_PERFECT) != 0) + 1;
            break;
          case 'S':
LABEL_119:
            v41 = type4;
            switch ( type4 )
            {
              case 0:
              case 3:
                power = 7;
                break;
              default:
                goto LABEL_71;
            }
            break;
          default:
            v41 = type4;
            break;
        }
LABEL_71:
        if ( (pG->Flags_SYSTEM_0_54 & SYS_PS2_ADA_GAME) != 0 )
        {
          switch ( id[0] )
          {
            case '\'':
              v42 = 6;
              break;
            case '/':
              v42 = 2;
              break;
            case '0':
              v42 = 1;
              break;
            case 'G':
              v42 = 3;
              break;
            case 'S':
              v42 = 5;
              break;
            default:
              v42 = 0;
              break;
          }
          switch ( v41 )
          {
            case 0:
              power = ada_weapon_level[v42].power_2;
              goto LABEL_84;
            case 1:
              power = ada_weapon_level[v42].speed_3;
              goto LABEL_84;
            case 2:
              power = ada_weapon_level[v42].reload_4;
              goto LABEL_84;
            case 3:
              power = ada_weapon_level[v42].bullet_5;
              goto LABEL_84;
            default:
              break;
          }
        }
        else
        {
LABEL_84:
          switch ( v41 )
          {
            case 0:
              BulletRatio = (int)(getPowerRatio(id[0], power) * 10.0 + 0.5);
              v69 = 0x61;
              v68 = 0x65;
              goto LABEL_89;
            case 1:
              BulletRatio = (int)(getSpeedRatio(id[0], power) * 100.0 + 0.5);
              v69 = 0x71;
              v68 = 0x75;
              goto LABEL_89;
            case 2:
              BulletRatio = (int)(getReloadRatio(id[0], power) * 100.0 + 0.5);
              v69 = 0x81;
              v68 = 0x85;
              goto LABEL_89;
            case 3:
              BulletRatio = (int)getBulletRatio(id[0], power);
              v69 = 0x91;
              v68 = 0x95;
LABEL_89:
              type = BulletRatio;
              break;
            default:
              break;
          }
        }
        for ( k = 0; k < 6; ++k )
        {
          unit14 = IDSystem::unitPtr(&IdSub, v68 + k, IDC_SSCRN_CKPT_0);
          if ( k >= WeaponId2MaxLevel(id[0], type4) )
            unit14->be_flag_0 &= ~8u;
          else
            unit14->be_flag_0 |= 8u;
          unit20 = IDSystem::unitPtr(&IdSub, 1u, IDC_SSCRN_CKPT_0);
          unit19 = IDSystem::unitPtr(&IdSub, 2u, IDC_SSCRN_CKPT_0);
          unit15 = IDSystem::unitPtr(&IdSub, 3u, IDC_SSCRN_CKPT_0);
          if ( k < power )
          {
            weaponId2MaxLevelRet2 = WeaponId2MaxLevel(id[0], type4);
            unit15 = unit20;
            if ( power <= weaponId2MaxLevelRet2 )
              unit15 = unit19;
          }
          unit14->col0_R_EC = unit15->col0_R_EC;
          unit14->col0_G_ED = unit15->col0_G_ED;
          unit14->col0_B_EE = unit15->col0_B_EE;
          unit14->col0_A_EF = unit15->col0_A_EF;
        }
        if ( type == 0x8000 )
        {
          v71 = 0xD;
          v72 = 0xD;
          v73 = 0xD;
        }
        else
        {
          v71 = type % 0xA;
          v72 = type / 0xA % 0xA;
          v73 = type / 0xA / 0xA % 0xA;
        }
        v48 = type4;
        v49 = 0;
        for ( m = 2; m >= 0; --m )
        {
          unit16 = IDSystem::unitPtr(&IdSub, v69 + m, IDC_SSCRN_CKPT_0);
          unit16->tex_flag_8B |= 2u;
          unit16->texNo_7A = *((uint8_t *)&v71 + 4 * m);
          if ( v48 == 3 )
          {
            if ( !v49 && !*(&v71 + m) )
            {
              unit16->be_flag_0 &= ~8u;
              continue;
            }
            v49 = 1;
LABEL_107:
            unit16->be_flag_0 |= 8u;
            continue;
          }
          if ( v48 || m != 2 || v73 )
            goto LABEL_107;
          unit16->be_flag_0 &= ~8u;
        }
        type4 = v48 + 1;
        if ( v48 + 1 >= 4 )
          goto LABEL_116;
      }
    }
    id2 = levelInfo->id_0;
    *(uint32_t *)id = levelInfo->id_0;
    unit9 = IDSystem::unitPtr(&IdSub, 5u, IDC_SSCRN_CKPT_0);
    unit9->be_flag_0 |= 8u;
    type2 = 0;
    type4 = 0;
    type = 0;
    while ( 2 )
    {
      v26 = 0;
      v69 = 0;
      v68 = 0;
      switch ( type2 )
      {
        case 0:
          level2 = (char)((item2->weapon_6[0] & 0xF) + 1);
          goto LABEL_31;
        case 1:
          LOBYTE(v28) = LOBYTE(item2->weapon_6[0]) >> 4;
          goto LABEL_30;
        case 2:
          level2 = (char)((HIBYTE(item2->weapon_6[0]) & 0xF) + 1);
          goto LABEL_31;
        case 3:
          v28 = item2->weapon_6[0] >> 0xC;
LABEL_30:
          level2 = (char)((v28 & 0xF) + 1);
LABEL_31:
          type4 = level2;
          switch ( type2 )
          {
            case 0:
              v29 = (int)(getPowerRatio(id2, level2) * 10.0 + 0.5);
              v68 = 0x61;
              v69 = 0x65;
              goto LABEL_36;
            case 1:
              v29 = (int)(getSpeedRatio(id2, level2) * 100.0 + 0.5);
              v68 = 0x71;
              v69 = 0x75;
              goto LABEL_36;
            case 2:
              v29 = (int)(getReloadRatio(id2, level2) * 100.0 + 0.5);
              v68 = 0x81;
              v69 = 0x85;
              goto LABEL_36;
            case 3:
              v29 = (int)getBulletRatio(id2, level2);
              v68 = 0x91;
              v69 = 0x95;
LABEL_36:
              v26 = v29;
              break;
            default:
              goto LABEL_37;
          }
          break;
        default:
          break;
      }
LABEL_37:
      for ( n = 0; n < 6; ++n )
      {
        unit10 = IDSystem::unitPtr(&IdSub, v69 + n, IDC_SSCRN_CKPT_0);
        if ( n >= WeaponId2MaxLevel(id[0], type) )
          unit10->be_flag_0 &= ~8u;
        else
          unit10->be_flag_0 |= 8u;
        unit19 = IDSystem::unitPtr(&IdSub, 1u, IDC_SSCRN_CKPT_0);
        unit20 = IDSystem::unitPtr(&IdSub, 2u, IDC_SSCRN_CKPT_0);
        unit11 = IDSystem::unitPtr(&IdSub, 3u, IDC_SSCRN_CKPT_0);
        if ( n < type4 )
        {
          weaponId2MaxLevelRet = WeaponId2MaxLevel(id[0], type);
          flag = type4 <= weaponId2MaxLevelRet;
          unit11 = unit19;
          if ( flag )
            unit11 = unit20;
        }
        unit10->col0_R_EC = unit11->col0_R_EC;
        unit10->col0_G_ED = unit11->col0_G_ED;
        unit10->col0_B_EE = unit11->col0_B_EE;
        unit10->col0_A_EF = unit11->col0_A_EF;
      }
      if ( v26 == 0x8000 )
      {
        v74 = 0xD;
        v75 = 0xD;
        v76 = 0xD;
      }
      else
      {
        v74 = v26 % 0xA;
        v75 = v26 / 0xA % 0xA;
        v76 = v26 / 0xA / 0xA % 0xA;
      }
      type3 = type;
      v36 = 0;
      for ( ii = 2; ii >= 0; --ii )
      {
        unit12 = IDSystem::unitPtr(&IdSub, v68 + ii, IDC_SSCRN_CKPT_0);
        unit12->tex_flag_8B |= 2u;
        unit12->texNo_7A = *((uint8_t *)&v74 + 4 * ii);
        if ( type3 == 3 )
        {
          if ( !v36 && !*(&v74 + ii) )
          {
            unit12->be_flag_0 &= ~8u;
            continue;
          }
          v36 = 1;
LABEL_54:
          unit12->be_flag_0 |= 8u;
          continue;
        }
        if ( type3 || ii != 2 || v76 )
          goto LABEL_54;
        unit12->be_flag_0 &= ~8u;
      }
      type = type3 + 1;
      if ( type3 + 1 < 4 )
      {
        id2 = id[0];
        type2 = type;
        continue;
      }
      break;
    }
LABEL_116:
    result = (LEVEL_INFO *)(no + 1);
    no = (int)result;
    if ( (int)result >= v55 )
      return result;
    LOBYTE(list_top) = list_top2;
  }
}

//======================================================================
// levelItemDisp
// FO: 0x00392C40 | RVA: 0x00393840 | VA: 0x00793840 | address: VERIFIED
// 1.1.0 FO: 0x00393D00 | RVA: 0x00394900 | VA: 0x00794900 | code: same
// called by: LvUpConfirm::move, LvUpItemSelect::move, LvUpMenuSelect::init, SsShopMain::init
//======================================================================
void levelItemDisp(SUB_SCREEN *subScreen, char a2)
{
  SSCRN_SHOP *shop;
  int v3;
  Merchant *merchant;
  ID_UNIT *unit;
  uint8_t markNo;
  int i;
  ID_UNIT *unit2;
  cItem *item;
  int v10;
  ID_UNIT *unit3;
  int v12;
  ID_UNIT *unit4;
  int16_t v14;
  int v15;
  int levelMaxRet;
  int next_level2;
  ITEM_ID id2;
  int BulletRatio;
  int v20;
  ID_UNIT *unit5;
  int v22;
  ID_UNIT *unit6;
  cItem *item2;
  ID_UNIT *unit7;
  int type2;
  int levelMaxRet2;
  ID_UNIT *unit8;
  int levelupPriceRet;
  uint8_t markNo2;
  int v31;
  int v32;
  int v33;
  int v34;
  Merchant *merchant2;
  ID_UNIT *unit9;
  ID_UNIT *unit10;
  ID_UNIT *unit11;
  cItem *p_item;
  cItem *p_itema;
  char v41;
  int next_level;
  Vec vec2;
  Vec ab;
  int v45;
  int v46;
  int v47;

  shop = subScreen->shop_310;
  v3 = 0;
  merchant = subScreen->merchant_314;
  merchant2 = merchant;
  unit9 = 0;
  unit10 = 0;
  unit11 = 0;
  next_level = 0;
  do
  {
    unit = IDSystem::unitPtr(&IdSub, v3 + 0x80, IDC_SSCRN_CKPT_1);
    unit->be_flag_0 &= ~8u;
    ++v3;
  }
  while ( v3 < 5 );
  if ( !a2 )
  {
    markNo = 0;
    for ( i = 0; i < 4; ++i )
    {
      switch ( i )
      {
        case 0:
          markNo = 0x30;
          break;
        case 1:
          markNo = 0x50;
          break;
        case 2:
          markNo = 0x60;
          break;
        case 3:
          markNo = 0x70;
          break;
        default:
          break;
      }
      unit2 = IDSystem::unitPtr(&IdSub, markNo, IDC_SSCRN_CKPT_1);
      unit2->be_flag_0 &= ~8u;
    }
    return;
  }
  item = Merchant::levelupItemPtr(merchant, shop->_list_no_8);
  p_item = item;
  v10 = 0;
  while ( 2 )
  {
    unit3 = IDSystem::unitPtr(&IdSub, v10, IDC_SSCRN_CKPT_1);
    PSVECAdd(&unit3->pParent_68->pos_A0, &unit3->pos0_94, &ab);
    MessageControl::setLayout(&cMesCtrl, v10 + 8, LAYOUT_SHOP_LIST);
    MessageControl::MesSet(
      &cMesCtrl,
      v10 + 6,
      (int)(0.800000011920929 * (ab.x + 320.0)),
      (int)((240.0 - ab.y) * 0.800000011920929),
      0x200A1u,
      v10 + 8,
      0,
      3);
    v12 = (v10 + 8) << 8;
    *(uint16_t *)((char *)&cMesCtrl.m_Msg_8[0].m_ot_type_20 + v12) = 0x13;
    *(uint16_t *)((char *)&cMesCtrl.m_Msg_8[0].m_ot_no_22 + v12) = 6;
    switch ( v10 )
    {
      case 0:
        unit9 = IDSystem::unitPtr(&IdSub, 0x30u, IDC_SSCRN_CKPT_1);
        unit4 = IDSystem::unitPtr(&IdSub, 0x39u, IDC_SSCRN_CKPT_1);
        markNo2 = 0x37;
        goto LABEL_19;
      case 1:
        unit9 = IDSystem::unitPtr(&IdSub, 0x50u, IDC_SSCRN_CKPT_1);
        unit4 = IDSystem::unitPtr(&IdSub, 0x59u, IDC_SSCRN_CKPT_1);
        markNo2 = 0x57;
        goto LABEL_19;
      case 2:
        unit9 = IDSystem::unitPtr(&IdSub, 0x60u, IDC_SSCRN_CKPT_1);
        unit4 = IDSystem::unitPtr(&IdSub, 0x69u, IDC_SSCRN_CKPT_1);
        markNo2 = 0x67;
        goto LABEL_19;
      case 3:
        unit9 = IDSystem::unitPtr(&IdSub, 0x70u, IDC_SSCRN_CKPT_1);
        unit4 = IDSystem::unitPtr(&IdSub, 0x79u, IDC_SSCRN_CKPT_1);
        markNo2 = 0x77;
LABEL_19:
        unit10 = unit4;
        unit11 = IDSystem::unitPtr(&IdSub, markNo2, IDC_SSCRN_CKPT_1);
        break;
      default:
        break;
    }
    unit9->be_flag_0 |= 8u;
    switch ( v10 )
    {
      case 0:
        LOBYTE(v14) = item->weapon_6[0];
        goto LABEL_25;
      case 1:
        v15 = (char)(((LOBYTE(item->weapon_6[0]) >> 4) & 0xF) + 1);
        goto LABEL_26;
      case 2:
        v15 = (char)((HIBYTE(item->weapon_6[0]) & 0xF) + 1);
        goto LABEL_26;
      case 3:
        v14 = item->weapon_6[0] >> 0xC;
LABEL_25:
        v15 = (char)((v14 & 0xF) + 1);
LABEL_26:
        next_level = v15 + 1;
        break;
      default:
        break;
    }
    levelMaxRet = Merchant::levelMax(merchant2, item->id_0, v10);
    next_level2 = next_level;
    v32 = levelMaxRet;
    if ( next_level > levelMaxRet )
      goto LABEL_31;
    if ( next_level > WeaponId2MaxLevel(item->id_0, v10) )
    {
      next_level2 = next_level;
LABEL_31:
      unit11->be_flag_0 &= ~8u;
      goto LABEL_32;
    }
    unit11->be_flag_0 |= 8u;
    unit10->tex_flag_8B |= 2u;
    unit10->texNo_7A = next_level;
    next_level2 = next_level;
LABEL_32:
    id2 = item->id_0;
    switch ( v10 )
    {
      case 0:
        getPowerRatio(id2, next_level2 - 1);
        BulletRatio = (int)(getPowerRatio(id2, next_level) * 10.0 + 0.5);
        v41 = 0x34;
        goto LABEL_37;
      case 1:
        getSpeedRatio(id2, next_level2 - 1);
        BulletRatio = (int)(getSpeedRatio(id2, next_level) * 100.0 + 0.5);
        v41 = 0x54;
        goto LABEL_37;
      case 2:
        getReloadRatio(id2, next_level2 - 1);
        BulletRatio = (int)(getReloadRatio(id2, next_level) * 100.0 + 0.5);
        v41 = 0x64;
        goto LABEL_37;
      case 3:
        getBulletRatio(id2, next_level2 - 1);
        BulletRatio = (int)getBulletRatio(id2, next_level);
        v41 = 0x74;
LABEL_37:
        v33 = BulletRatio;
        break;
      default:
        break;
    }
    if ( v33 == 0x8000 )
    {
      v45 = 0xD;
      v46 = 0xD;
      v47 = 0xD;
    }
    else
    {
      v45 = v33 % 0xA;
      v46 = v33 / 0xA % 0xA;
      v47 = v33 / 0xA / 0xA % 0xA;
      v33 = v33 / 0xA / 0xA / 0xA;
    }
    v20 = 0;
    v34 = 2;
    do
    {
      unit5 = IDSystem::unitPtr(&IdSub, v41 + v34, IDC_SSCRN_CKPT_1);
      v22 = v34;
      unit5->tex_flag_8B |= 2u;
      unit5->texNo_7A = *((uint8_t *)&v45 + 4 * v34);
      if ( v10 == 3 )
      {
        if ( !v20 && !*(&v45 + v34) )
        {
          unit5->be_flag_0 &= ~8u;
          goto LABEL_48;
        }
        v20 = 1;
LABEL_47:
        unit5->be_flag_0 |= 8u;
        goto LABEL_48;
      }
      if ( v10 || v34 != 2 || v47 )
        goto LABEL_47;
      unit5->be_flag_0 &= ~8u;
LABEL_48:
      --v34;
    }
    while ( v22 - 1 >= 0 );
    if ( next_level > v32 || next_level > WeaponId2MaxLevel(p_item->id_0, v10) )
    {
      dispPrice(0, (ID_CLASS)(v10 + 0x80), 0, 0, 0);
    }
    else
    {
      unit6 = IDSystem::unitPtr(&IdSub, v10 + 0x40, IDC_SSCRN_CKPT_1);
      PSVECAdd(&unit6->pParent_68->pos_A0, &unit6->pos0_94, &vec2);
      v31 = qword_81D2E4;
      levelupPriceRet = Merchant::levelupPrice_0(merchant2, p_item, v10, next_level);
      dispPrice(0, (ID_CLASS)(v10 + 0x80), levelupPriceRet, &vec2, v31);
    }
    if ( ++v10 < 4 )
    {
      item = p_item;
      continue;
    }
    break;
  }
  item2 = p_item;
  if ( Merchant::specialTunable(merchant2, p_item) )
  {
    unit7 = IDSystem::unitPtr(&IdSub, 0x44u, IDC_SSCRN_CKPT_1);
    PSVECAdd(&unit7->pParent_68->pos_A0, &unit7->pos0_94, &vec2);
    type2 = 0;
    p_itema = 0;
    do
    {
      levelMaxRet2 = Merchant::levelMax(merchant2, item2->id_0, type2);
      if ( levelMaxRet2 > WeaponId2MaxLevel(item2->id_0, type2) )
        p_itema = (cItem *)((char *)p_itema + Merchant::levelupPrice_0(merchant2, item2, type2, levelMaxRet2));
      ++type2;
    }
    while ( type2 < 4 );
    dispPrice(0, IDC_PRICE_04, (int)p_itema, &vec2, qword_81D2E4);
    unit8 = IDSystem::unitPtr(&IdSub, 4u, IDC_SSCRN_CKPT_1);
    PSVECAdd(&unit8->pParent_68->pos_A0, &unit8->pos0_94, &ab);
    MessageControl::setLayout(&cMesCtrl, 0xC, LAYOUT_SHOP_LIST);
    MessageControl::MesSet(
      &cMesCtrl,
      0x28u,
      (int)(0.800000011920929 * (ab.x + 320.0)),
      (int)((240.0 - ab.y) * 0.800000011920929),
      0x200A1u,
      0xC,
      0,
      3);
    *(uint32_t *)&cMesCtrl.m_Msg_8[0xC].m_ot_type_20 = 0x60013;
  }
  else
  {
    dispPrice(0, IDC_PRICE_04, 0, 0, 0);
  }
}
// 394C6E: variable 'v33' is possibly undefined
// 394CAE: variable 'v41' is possibly undefined

//======================================================================
// moveItem
// FO: 0x00393400 | RVA: 0x00394000 | VA: 0x00794000 | address: VERIFIED
// 1.1.0 FO: 0x003944C0 | RVA: 0x003950C0 | VA: 0x007950C0 | code: same
// called by: BuyMenuSelect::init, BuyMenuSelect::move, LvUpMenuSelect::init, LvUpMenuSelect::move, SellMenuSelect::init, SellMenuSelect::move, dispItem
//======================================================================
void moveItem()
{
  float *unitPtrRet;
  cMap *map;
  cModel_vtbl *v2;
  void (__thiscall *matUpdate)(cCoord *__hidden); // eax
  Vec v4; // [esp+8h] [ebp-18h] BYREF
  float v5[3]; // [esp+14h] [ebp-Ch] BYREF

  unitPtrRet = (float *)IDSystem::unitPtr(&IdSub, 0xF3u, IDC_SSCRN_CKPT_0);
  if ( MapMgr.m_nArray_8 > 1 )
    map = (cMap *)((char *)MapMgr.m_Array_4 + MapMgr.m_blockSize_C);
  else
    map = 0;
  v5[0] = unitPtrRet[5];
  v5[1] = unitPtrRet[9];
  v5[2] = unitPtrRet[0xD];
  screenPos2worldPos(&v4, v5);
  v2 = map->__vftable;
  map->pos_94.x = v4.x;
  matUpdate = v2->matUpdate;
  map->pos_94.y = v4.y;
  map->pos_94.z = v4.z;
  matUpdate(map);
}

//======================================================================
// ShopTopMenu::ShopTopMenu_dtor
// FO: 0x003934A0 | RVA: 0x003940A0 | VA: 0x007940A0 | address: VERIFIED
// 1.1.0 FO: 0x00394560 | RVA: 0x00395160 | VA: 0x00795160 | code: same
// GameCube name: ShopTopMenu::~ShopTopMenu
// called by: nobody found
// call: __thiscall
//======================================================================
uint32_t *ShopTopMenu::ShopTopMenu_dtor(uint32_t *this, char a2)
{
  void *pAddr;

  pAddr = (void *)*(this + 2);
  *this = &Widget<SUB_SCREEN>::`vftable';
  Mem_free(pAddr);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}

//======================================================================
// SellMenuSelect::SellMenuSelect_dtor
// FO: 0x003934E0 | RVA: 0x003940E0 | VA: 0x007940E0 | address: VERIFIED
// 1.1.0 FO: 0x003945A0 | RVA: 0x003951A0 | VA: 0x007951A0 | code: same
// GameCube name: SellMenuSelect::~SellMenuSelect
// called by: nobody found
// call: __thiscall
//======================================================================
uint32_t *SellMenuSelect::SellMenuSelect_dtor(uint32_t *this, char a2)
{
  void *pAddr;

  pAddr = (void *)*(this + 2);
  *this = &Widget<SUB_SCREEN>::`vftable';
  Mem_free(pAddr);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}

//======================================================================
// SellItemNum::SellItemNum_dtor
// FO: 0x00393520 | RVA: 0x00394120 | VA: 0x00794120 | address: VERIFIED
// 1.1.0 FO: 0x003945E0 | RVA: 0x003951E0 | VA: 0x007951E0 | code: same
// GameCube name: SellItemNum::~SellItemNum
// called by: nobody found
// call: __thiscall
//======================================================================
uint32_t *SellItemNum::SellItemNum_dtor(uint32_t *this, char a2)
{
  void *pAddr;

  pAddr = (void *)*(this + 2);
  *this = &Widget<SUB_SCREEN>::`vftable';
  Mem_free(pAddr);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}

//======================================================================
// SellConfirm::SellConfirm_dtor
// FO: 0x00393560 | RVA: 0x00394160 | VA: 0x00794160 | address: VERIFIED
// 1.1.0 FO: 0x00394620 | RVA: 0x00395220 | VA: 0x00795220 | code: same
// GameCube name: SellConfirm::~SellConfirm
// called by: nobody found
// call: __thiscall
//======================================================================
uint32_t *SellConfirm::SellConfirm_dtor(uint32_t *this, char a2)
{
  void *pAddr;

  pAddr = (void *)*(this + 2);
  *this = &Widget<SUB_SCREEN>::`vftable';
  Mem_free(pAddr);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}

//======================================================================
// BuyMenuSelect::BuyMenuSelect_dtor
// FO: 0x003935A0 | RVA: 0x003941A0 | VA: 0x007941A0 | address: VERIFIED
// 1.1.0 FO: 0x00394660 | RVA: 0x00395260 | VA: 0x00795260 | code: same
// GameCube name: BuyMenuSelect::~BuyMenuSelect
// called by: nobody found
// call: __thiscall
//======================================================================
uint32_t *BuyMenuSelect::BuyMenuSelect_dtor(uint32_t *this, char a2)
{
  void *pAddr;

  pAddr = (void *)*(this + 2);
  *this = &Widget<SUB_SCREEN>::`vftable';
  Mem_free(pAddr);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}

//======================================================================
// BuyItemNum::BuyItemNum_dtor
// FO: 0x003935E0 | RVA: 0x003941E0 | VA: 0x007941E0 | address: VERIFIED
// 1.1.0 FO: 0x003946A0 | RVA: 0x003952A0 | VA: 0x007952A0 | code: same
// GameCube name: BuyItemNum::~BuyItemNum
// called by: nobody found
// call: __thiscall
//======================================================================
uint32_t *BuyItemNum::BuyItemNum_dtor(uint32_t *this, char a2)
{
  void *pAddr;

  pAddr = (void *)*(this + 2);
  *this = &Widget<SUB_SCREEN>::`vftable';
  Mem_free(pAddr);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}

//======================================================================
// BuyConfirm::BuyConfirm_dtor
// FO: 0x00393620 | RVA: 0x00394220 | VA: 0x00794220 | address: VERIFIED
// 1.1.0 FO: 0x003946E0 | RVA: 0x003952E0 | VA: 0x007952E0 | code: same
// GameCube name: BuyConfirm::~BuyConfirm
// called by: nobody found
// call: __thiscall
//======================================================================
uint32_t *BuyConfirm::BuyConfirm_dtor(uint32_t *this, char a2)
{
  void *pAddr;

  pAddr = (void *)*(this + 2);
  *this = &Widget<SUB_SCREEN>::`vftable';
  Mem_free(pAddr);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}

//======================================================================
// BuyPuzzleEnd::BuyPuzzleEnd_dtor
// FO: 0x00393660 | RVA: 0x00394260 | VA: 0x00794260 | address: VERIFIED
// 1.1.0 FO: 0x00394720 | RVA: 0x00395320 | VA: 0x00795320 | code: same
// GameCube name: BuyPuzzleEnd::~BuyPuzzleEnd
// called by: nobody found
// call: __thiscall
//======================================================================
uint32_t *BuyPuzzleEnd::BuyPuzzleEnd_dtor(uint32_t *this, char a2)
{
  void *pAddr;

  pAddr = (void *)*(this + 2);
  *this = &Widget<SUB_SCREEN>::`vftable';
  Mem_free(pAddr);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}

//======================================================================
// LvUpMenuSelect::LvUpMenuSelect_dtor
// FO: 0x003936A0 | RVA: 0x003942A0 | VA: 0x007942A0 | address: VERIFIED
// 1.1.0 FO: 0x00394760 | RVA: 0x00395360 | VA: 0x00795360 | code: same
// GameCube name: LvUpMenuSelect::~LvUpMenuSelect
// called by: nobody found
// call: __thiscall
//======================================================================
uint32_t *LvUpMenuSelect::LvUpMenuSelect_dtor(uint32_t *this, char a2)
{
  void *pAddr;

  pAddr = (void *)*(this + 2);
  *this = &Widget<SUB_SCREEN>::`vftable';
  Mem_free(pAddr);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}

//======================================================================
// LvUpItemSelect::LvUpItemSelect_dtor
// FO: 0x003936E0 | RVA: 0x003942E0 | VA: 0x007942E0 | address: VERIFIED
// 1.1.0 FO: 0x003947A0 | RVA: 0x003953A0 | VA: 0x007953A0 | code: same
// GameCube name: LvUpItemSelect::~LvUpItemSelect
// called by: nobody found
// call: __thiscall
//======================================================================
uint32_t *LvUpItemSelect::LvUpItemSelect_dtor(uint32_t *this, char a2)
{
  void *pAddr;

  pAddr = (void *)*(this + 2);
  *this = &Widget<SUB_SCREEN>::`vftable';
  Mem_free(pAddr);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}

//======================================================================
// LvUpConfirm::LvUpConfirm_dtor
// FO: 0x00393720 | RVA: 0x00394320 | VA: 0x00794320 | address: VERIFIED
// 1.1.0 FO: 0x003947E0 | RVA: 0x003953E0 | VA: 0x007953E0 | code: same
// GameCube name: LvUpConfirm::~LvUpConfirm
// called by: nobody found
// call: __thiscall
//======================================================================
uint32_t *LvUpConfirm::LvUpConfirm_dtor(uint32_t *this, char a2)
{
  void *pAddr;

  pAddr = (void *)*(this + 2);
  *this = &Widget<SUB_SCREEN>::`vftable';
  Mem_free(pAddr);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}

//======================================================================
// case_change_anima_check
// FO: 0x00393760 | RVA: 0x00394360 | VA: 0x00794360 | address: VERIFIED
// 1.1.0 FO: 0x00394820 | RVA: 0x00395420 | VA: 0x00795420 | code: same
// address taken by: SsShopMain::init
//======================================================================
bool case_change_anima_check(SUB_SCREEN *subScreen)
{
  ID_UNIT *unit;
  ID_UNIT *unit2;

  dispBuyItemList(subScreen, 5u, 1);
  unit = IDSystem::unitPtr(&IdSub, 0xFAu, IDC_SSCRN_CKPT_0);
  unit2 = IDSystem::unitPtr(&IdSub, 0xF9u, IDC_SSCRN_CKPT_0);
  return (unit->anima_state_91 & 1) != 0 && (unit2->anima_state_91 & 1) != 0;
}

//======================================================================
// SsShopInit::move
// FO: 0x003937D0 | RVA: 0x003943D0 | VA: 0x007943D0 | address: VERIFIED
// 1.1.0 FO: 0x00394890 | RVA: 0x00395490 | VA: 0x00795490 | code: changed
// 1.0.6 code: src_106/Sscrn/ss_shop.cpp
// called by: nobody found
// call: __thiscall
//======================================================================
void SsShopInit::move(SsShopInit *this, SUB_SCREEN *pSscrn)
{
  uint8_t *p_pStFnt_mb;
  char filename;
  Widget_SUB_SCREEN *children;
  uint32_t mram_size;
  uint32_t aram_size[2];

  switch ( this->field_10 )
  {
    case 0:
    case 1:
    case 2:
      sscrnModelFree(pSscrn);
      sscrnLightClear(pSscrn);
      p_pStFnt_mb = &pSscrn->pStFnt_mb_1BC[pSscrn->dataCurOffset_1C0];
      dword_87BB44 = 0;
      pSscrn->pShopDat_200 = p_pStFnt_mb;
      sscrnDataFilename(pSscrn, "ss_shop.dat");
      dword_87BB58 = DvdReadN(pSscrn->filename_0, (uint32_t)pSscrn->pShopDat_200, 0, 0, 0, 0x10u);
      if ( dword_87BB58 > 0 )
      {
        IDSystem::kill(&IdSub, 0xFFu, IDC_SSCRN_0);
        IdTexRelease((TEX_OWNER)9);
        ++this->field_10;
        switch ( pSscrn->filename_0[4] )
        {
          case 'e':
            dword_87BB44 = 0x3C000003;
            break;
          case 'h':
            filename = pSscrn->filename_0[5];
            if ( filename == 0x74 )
            {
              dword_87BB44 = 0x3C000006;
            }
            else if ( filename == 0x73 )
            {
              dword_87BB44 = 0x3C000009;
            }
            break;
          case 'n':
            dword_87BB44 = 0x3C000001;
            break;
          case 'p':
            dword_87BB44 = 0x3C000000;
            break;
          case 'r':
            dword_87BB44 = 0x3C000002;
            break;
          case 's':
            dword_87BB44 = 0x3C000005;
            break;
          case 't':
            dword_87BB44 = 0x3C000004;
            break;
          default:
            break;
        }
        __GXLoadImagePack_0(dword_87BB44, 0);
        goto LABEL_15;
      }
      break;
    case 3:
LABEL_15:
      if ( cDvd::ReadCheck(&Dvd, dword_87BB58, &mram_size, aram_size, 0) == 1 && FindImageInPack(dword_87BB44) )
      {
        pSscrn->ssPzzlMain_1E0 = pSscrn->pzzlPointer_1DC;
        ++this->field_10;
        dword_87BB44 = 0;
        goto LABEL_18;
      }
      break;
    case 4:
LABEL_18:
      aram_size[1] = 0xFF000000;
      FadeSet(FADE_NO_SYSTEM, 0xFF000000, 0, 5u, 0, 0x80000000);
      if ( *this->children_8 )
      {
        this->quit(this, pSscrn);
        children = *this->children_8;
        this->next_C = children;
        children->init(children, pSscrn);
        this->next_C->next_C = this->next_C;
      }
      break;
    default:
      return;
  }
}

//======================================================================
// SsShopMain::move
// FO: 0x00393A30 | RVA: 0x00394630 | VA: 0x00794630 | address: VERIFIED
// 1.1.0 FO: 0x00394B20 | RVA: 0x00395720 | VA: 0x00795720 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void SsShopMain::move(SsShopMain *this, SUB_SCREEN *subScreen)
{
  ShopTopMenu *shopTopMenu;
  ShopTopMenu *shopTopMenu2;
  Widget_SUB_SCREEN *children;

  caseModelMove(0);
  AddOtDirect(OT_TYPE_F, &unk_87BB54, (OT_FUNC *)clearZbuffer, 2u, 0x1000u, 0.0, 0);
  AddOtDirect(OT_TYPE_ID_MODEL, &unk_87BB54, (OT_FUNC *)clearZbuffer, 2u, 0x1000u, 0.0, 0);
  pieceModelDisp(subScreen);
  pzzlCursorDisp(subScreen, 1);
  subScreen->cursor_mode_263 = 0;
  shopTopMenu = this->shopTopMenu_50;
  shopTopMenu->move(shopTopMenu, subScreen);
  this->nextShopTopMenu_54 = (ShopTopMenu *)shopTopMenu->next_C;
  pzlPlayer::save(subScreen->puzzlePlayer_2AC);
  Merchant::makeList(subScreen->merchant_314);
  Merchant::save(subScreen->merchant_314, merchantChar.m_p_data_4);
  shopTopMenu2 = this->shopTopMenu_24;
  if ( this->shopTopMenu_50 != shopTopMenu2 )
    goto LABEL_5;
  if ( shopTopMenu2->field_2C == 1 )
  {
    subScreen->close_flag_34 |= 0x10000u;
    if ( *this->children_8 )
    {
      this->quit(this, subScreen);
      children = *this->children_8;
      this->next_C = children;
      children->init(children, subScreen);
      this->next_C->next_C = this->next_C;
LABEL_5:
      this->shopTopMenu_50 = this->nextShopTopMenu_54;
      return;
    }
    this->shopTopMenu_50 = this->nextShopTopMenu_54;
  }
  else
  {
    this->shopTopMenu_50 = this->nextShopTopMenu_54;
  }
}

//======================================================================
// ShopTopMenu::move
// FO: 0x00393B90 | RVA: 0x00394790 | VA: 0x00794790 | address: VERIFIED
// 1.1.0 FO: 0x00394C80 | RVA: 0x00395880 | VA: 0x00795880 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void ShopTopMenu::move(ShopTopMenu *this, SUB_SCREEN *subScreen)
{
  int byte10;
  int v4;
  int v5;
  LO_KEY_BTN lo;
  ID_UNIT *unit;
  ID_UNIT *unit2;
  ID_UNIT *unit3;
  ID_UNIT *unit4;
  ID_UNIT *unit5;
  ID_UNIT *unit6;
  ID_UNIT *unit7;
  ID_UNIT *unit8;
  float x;
  float y;
  ID_UNIT *unit9;
  ID_UNIT *unit10;
  int v19;
  ID_UNIT *unit11;
  SSCRN_SHOP *shop;
  int dword28;
  ID_UNIT *unit12;
  ID_UNIT *unit13;
  DWORD v25;
  ID_UNIT *unit14;
  char byte12;
  BYTE v28;
  char v29;
  ID_UNIT *unit15;
  ID_UNIT *unit16;
  ID_UNIT *unit17;
  ID_UNIT *unit18;
  float z;
  uint8_t snd_no;
  uint8_t msg_no;

  byte10 = this->byte10;
  this->field_2C = 0;
  if ( !byte10 )
  {
    dword28 = this->dword28;
    if ( dword28 )
    {
      if ( dword28 == 1 && (cMesCtrl.m_Msg_8[0].m_state_10 & 2) != 0 )
      {
        if ( ++this->dword24 == this->dword14 )
        {
          unit12 = IDSystem::unitPtr(&IdSub, 0, IDC_SSCRN_CKPT_2);
          unit12->be_flag_0 &= ~8u;
          unit13 = IDSystem::unitPtr(&IdSub, 0, IDC_SSCRN_CKPT_2);
          unit13->rev_flag_8A |= 0xFu;
          this->byte10 = 1;
          SndCall(0, 0xAu, 0, 0, 0, 0);
        }
        else
        {
          this->dword28 = 0;
        }
      }
    }
    else
    {
      v25 = this->field_18[this->dword24];
      msg_no = msg_tbl[v25].msg_no_0;
      snd_no = msg_tbl[v25].snd_no_1;
      unit14 = IDSystem::unitPtr(&IdSub, 0xFEu, IDC_SSCRN_CKPT_2);
      MessageControl::MesSet(
        &cMesCtrl,
        msg_no,
        (int)(0.800000011920929 * (unit14->pos0_94.x + 320.0)),
        (int)((240.0 - unit14->pos0_94.y) * 0.800000011920929),
        0x20001u,
        0,
        0,
        3);
      this->dword28 = 1;
      shopStrPlay(snd_no, subScreen);
    }
    goto LABEL_45;
  }
  v4 = 1;
  v5 = byte10 - 1;
  if ( !v5 )
  {
    if ( (IDSystem::unitPtr(&IdSub, 0x50u, IDC_SSCRN_CKPT_2)->anima_state_91 & 1) != 0 )
    {
      shop = subScreen->shop_310;
      if ( shop->m_close_flag_44 )
      {
        shop->m_close_flag_44 = 0;
        SndCall(0, 0x17u, 0, 0, 0, 0);
      }
      this->byte10 = 2;
    }
    goto LABEL_45;
  }
  if ( v5 != 1 )
  {
LABEL_45:
    lo = Key.btn_trg_20.lo;
    goto LABEL_46;
  }
  lo = Key.btn_trg_20.lo;
  if ( Key.btn_trg_20.hi & 0x2000 | Key.btn_trg_20.lo & 0x40000000 )
  {
    this->field_2C = 1;
    return;
  }
  if ( (Key.btn_trg_20.lo & 0x80000000) != 0 )
  {
    subScreen->shop_310->_list_no_8 = 0;
    subScreen->shop_310->m_list_top_4 = 0;
    if ( this->byte12 )
    {
      uiActive = 0;
      this->field_2C = 1;
      unit11 = IDSystem::unitPtr(&IdSub, 0x52u, IDC_SSCRN_CKPT_2);
      unit11->be_flag_0 &= ~8u;
      return;
    }
    if ( this->field_11 )
    {
      if ( this->field_11 == 1 )
      {
        Widget_SUB_SCREEN_::transit(this, 1, subScreen);
        goto LABEL_17;
      }
      if ( this->field_11 != 2 )
      {
LABEL_17:
        if ( this->byte12 || v4 != 1 )
        {
          SndCall(0, 0x19u, 0, 0, 0, 0);
          return;
        }
        unit = 0;
        unit2 = IDSystem::unitPtr(&IdSub, 0x10u, IDC_SSCRN_CKPT_0);
        unit2->be_flag_0 &= ~8u;
        unit3 = IDSystem::unitPtr(&IdSub, 0x11u, IDC_SSCRN_CKPT_0);
        unit3->be_flag_0 &= ~8u;
        unit4 = IDSystem::unitPtr(&IdSub, 0x12u, IDC_SSCRN_CKPT_0);
        unit4->be_flag_0 &= ~8u;
        if ( this->field_11 )
        {
          if ( this->field_11 == 1 )
          {
            unit5 = IDSystem::unitPtr(&IdSub, 0x12u, IDC_SSCRN_CKPT_0);
          }
          else
          {
            if ( this->field_11 != 2 )
            {
LABEL_26:
              unit->be_flag_0 |= 8u;
              unit6 = IDSystem::unitPtr(&IdSub, 0x50u, IDC_SSCRN_CKPT_2);
              unit6->rev_flag_8A &= 0xF0u;
              unit7 = IDSystem::unitPtr(&IdSub, 0xF4u, IDC_SSCRN_CKPT_2);
              unit7->rev_flag_8A &= 0xF0u;
              unit8 = IDSystem::unitPtr(&IdSub, 7u, IDC_SSCRN_CKPT_1);
              x = unit8->pos0_94.x;
              y = unit8->pos0_94.y;
              z = unit8->pos0_94.z;
              unit9 = IDSystem::unitPtr(&IdSub, 0, IDC_SSCRN_PESETA);
              unit9->pos0_94.x = x;
              unit9->pos0_94.y = y;
              unit9->pos0_94.z = z;
              unit10 = IDSystem::unitPtr(&IdSub, 0x52u, IDC_SSCRN_CKPT_2);
              unit10->be_flag_0 &= ~8u;
              if ( this->field_11 )
              {
                if ( this->field_11 == 2 )
                  v19 = 0x16;
                else
                  v19 = 9;
              }
              else
              {
                v19 = 5;
              }
              shopStrPlay(msg_tbl[v19].snd_no_1, subScreen);
              SndCall(0, 0x16u, 0, 0, 0, 0);
              return;
            }
            unit5 = IDSystem::unitPtr(&IdSub, 0x10u, IDC_SSCRN_CKPT_0);
          }
        }
        else
        {
          unit5 = IDSystem::unitPtr(&IdSub, 0x11u, IDC_SSCRN_CKPT_0);
        }
        unit = unit5;
        goto LABEL_26;
      }
      if ( Merchant::levelupItemNum(subScreen->merchant_314) )
      {
        Widget_SUB_SCREEN_::transit(this, 2, subScreen);
        goto LABEL_17;
      }
    }
    else if ( Merchant::exerciseItemNum(subScreen->merchant_314) )
    {
      Widget_SUB_SCREEN_::transit(this, 0, subScreen);
      goto LABEL_17;
    }
    v4 = 0;
    goto LABEL_17;
  }
LABEL_46:
  if ( this->byte10 > 0 )
  {
    byte12 = this->byte12;
    v28 = this->field_11;
    if ( byte12 )
    {
      if ( (lo & 0x1000000) != 0 )
        this->byte12 = 0;
    }
    else if ( (lo & 0x8000000) != 0 )
    {
      this->field_11 = v28 - 1;
    }
    else if ( (lo & 0x4000000) != 0 )
    {
      this->field_11 = v28 + 1;
    }
    else if ( (lo & 0x2000000) != 0 )
    {
      this->byte12 = 1;
    }
    v29 = this->field_11;
    if ( (pG->Flags_SYSTEM_0_54 & SYS_PS2_ADA_GAME) != 0 )
    {
      if ( v29 >= 0 )
      {
        if ( v29 > 1 )
          v29 = 1;
      }
      else
      {
        v29 = 0;
      }
    }
    else if ( v29 >= 0 )
    {
      if ( v29 > 2 )
        v29 = 2;
    }
    else
    {
      v29 = 0;
    }
    this->field_11 = v29;
    if ( (char)v28 != v29 || byte12 != this->byte12 )
      SndCall(0, 0xAu, 0, 0, 0, 0);
  }
  unit15 = IDSystem::unitPtr(&IdSub, 0x52u, IDC_SSCRN_CKPT_2);
  if ( this->byte12 )
  {
    unit16 = IDSystem::unitPtr(&IdSub, 0x54u, IDC_SSCRN_CKPT_2);
  }
  else if ( this->field_11 )
  {
    if ( this->field_11 != 1 )
    {
      if ( this->field_11 == 2 )
        unit15->pos0_94 = IDSystem::unitPtr(&IdSub, 0x53u, IDC_SSCRN_CKPT_2)->pos0_94;
      goto LABEL_77;
    }
    unit16 = IDSystem::unitPtr(&IdSub, 0x55u, IDC_SSCRN_CKPT_2);
  }
  else
  {
    unit16 = IDSystem::unitPtr(&IdSub, 0x51u, IDC_SSCRN_CKPT_2);
  }
  unit15->pos0_94.x = unit16->pos0_94.x;
  unit15->pos0_94.y = unit16->pos0_94.y;
  unit15->pos0_94.z = unit16->pos0_94.z;
LABEL_77:
  if ( this->byte10 == 2 )
    unit15->be_flag_0 |= 8u;
  else
    unit15->be_flag_0 &= ~8u;
  unit17 = IDSystem::unitPtr(&IdSub, 0x56u, IDC_SSCRN_CKPT_2);
  if ( Merchant::stockNew_0(subScreen->merchant_314) )
    unit17->be_flag_0 |= 8u;
  else
    unit17->be_flag_0 &= ~8u;
  unit18 = IDSystem::unitPtr(&IdSub, 0x57u, IDC_SSCRN_CKPT_2);
  if ( Merchant::levelNew(subScreen->merchant_314) )
    unit18->be_flag_0 |= 8u;
  else
    unit18->be_flag_0 &= ~8u;
}

//======================================================================
// SellItemNum::move
// FO: 0x00394270 | RVA: 0x00394E70 | VA: 0x00794E70 | address: VERIFIED
// 1.1.0 FO: 0x00395360 | RVA: 0x00395F60 | VA: 0x00795F60 | code: changed
// 1.0.6 code: src_106/Sscrn/ss_shop.cpp
// called by: nobody found
// call: __thiscall
//======================================================================
void SellItemNum::move(SellItemNum *this, SUB_SCREEN *subScreen)
{
  SSCRN_SHOP *shop;
  Merchant *merchant;
  ID_UNIT *unit;
  int px;
  int py;
  int item_num;
  ID_UNIT *unit2;
  int v9;
  int v10;
  int v11;
  int v12;
  int v13;
  int v14;
  uint8_t markNo;
  ID_UNIT *unit3;
  int v17;
  ID_UNIT *unit4;
  uint8_t v19;
  int v20;
  int numRet;
  ID_UNIT *unit5;
  SellItemNum *sellItemNum;
  SUB_SCREEN *subScreen2;
  Widget_SUB_SCREEN *widgetSubScreen;
  int v26;
  ID_UNIT *unit6;
  int px2;
  int v29;
  int v30;
  SellItemNum *sellItemNum2;
  SUB_SCREEN *subScreen3;
  Widget_SUB_SCREEN *children;
  uint32_t str_id;
  int snd_no;
  Merchant *merchant2;
  SellItemNum *sellItemNum3;
  int v38;
  int v39;
  cItem *p_item;
  int wat;
  int v42;
  int i;
  ITEM_INFO info;
  Merchant *merchant3;
  SUB_SCREEN *subScreen4;
  SellItemNum *sellItemNum4;
  uint8_t v48;
  char v49;
  int v50[10];

  shop = subScreen->shop_310;
  sellItemNum4 = this;
  merchant = subScreen->merchant_314;
  subScreen4 = subScreen;
  *(uint32_t *)&info.id_0 = shop;
  merchant3 = merchant;
  dispSellItemList(subScreen, 5u, 1);
  unit = IDSystem::unitPtr(&IdSub, 0xFCu, IDC_SSCRN_CKPT_0);
  px = (int)((unit->pos0_94.x + 320.0) * 0.800000011920929);
  py = (int)(0.800000011920929 * (240.0 - unit->pos0_94.y));
  MessageControl::setLayout(&cMesCtrl, 0, LAYOUT_SUBSCRN);
  MessageControl::MesSet(&cMesCtrl, shop->m_p_item_24->id_0, px, py, 0x20088u, 0, 0, 5);
  item_num = 0;
  v48 = 0;
  v49 = 0;
  unit2 = IDSystem::unitPtr(&IdSub, 0, IDC_SSCRN_CKPT_3);
  v9 = dword_81DCC0;
  v10 = dword_81DCC4;
  unit2->be_flag_0 |= 8u;
  LODWORD(unit2->pos0_94.x) = v9;
  v11 = dword_81DCC8;
  LODWORD(unit2->pos0_94.y) = v10;
  LODWORD(unit2->pos0_94.z) = v11;
  v12 = 0;
  v42 = 0;
  while ( 1 )
  {
    if ( v12 )
    {
      if ( v12 == 1 )
      {
        wat = shop->_item_num_C;
        p_item = shop->m_p_item_24;
        v48 = 7;
        item_num = Merchant::buyupPrice_0(merchant3, p_item, wat);
        v49 = 0x11;
      }
    }
    else
    {
      item_num = shop->_item_num_C;
      v48 = 4;
      v49 = 1;
    }
    v13 = v48;
    v14 = 0;
    if ( v48 )
    {
      do
      {
        markNo = v49 + v14;
        v50[v14] = item_num % 0xA;
        item_num /= 0xA;
        unit3 = IDSystem::unitPtr(&IdSub, markNo, IDC_SSCRN_CKPT_3);
        unit3->be_flag_0 &= ~8u;
        ++v14;
      }
      while ( v14 < v13 );
    }
    v17 = v13 - 1;
    for ( i = 0; v17 >= 0; --v17 )
    {
      if ( !i )
      {
        if ( !v50[v17] && v17 )
          continue;
        i = 1;
      }
      unit4 = IDSystem::unitPtr(&IdSub, v49 + v17, IDC_SSCRN_CKPT_3);
      v19 = v50[v17];
      unit4->be_flag_0 |= 8u;
      unit4->tex_flag_8B |= 2u;
      unit4->texNo_7A = v19;
    }
    v12 = v42 + 1;
    v42 = v12;
    if ( v12 >= 2 )
      break;
    shop = *(SSCRN_SHOP **)&info.id_0;
  }
  v20 = *(uint32_t *)&info.id_0;
  itemInfo(**(uint16_t **)(*(uint32_t *)&info.id_0 + 0x24), &info);
  if ( info.type_2 == 1 )
    numRet = 1;
  else
    numRet = cItemMgr::num_0(&ItemMgr, **(uint16_t **)(v20 + 0x24));
  if ( Key.btn_trg_20.hi & HI_KEY_MINUS | Key.btn_trg_20.lo & LO_KEY_CANCEL )
    goto LABEL_21;
  if ( (Key.btn_trg_20.lo & 0x80000000) == 0 )
  {
    merchant2 = *(Merchant **)(v20 + 0xC);
    merchant3 = merchant2;
    if ( merchant2 == (Merchant *)1 && (Key.btn_trg_20.lo & 0x2000000) != 0 )
    {
      *(uint32_t *)(v20 + 0xC) = numRet;
    }
    else if ( merchant2 == (Merchant *)numRet && (Key.btn_trg_20.lo & 0x1000000) != 0 )
    {
      *(uint32_t *)(v20 + 0xC) = 1;
    }
    else
    {
      sellItemNum3 = sellItemNum4;
      if ( (Key.btn_on_18.lo & 0x3000000) != 0 )
      {
        ++sellItemNum4->field_10;
        if ( sellItemNum3->field_10 <= 0x1Eu )
          sellItemNum3->field_12 = 0;
        else
          *(uint32_t *)&sellItemNum3->field_10 = 0x1001E;
      }
      else
      {
        *(uint32_t *)&sellItemNum4->field_10 = 0;
      }
      v38 = sellItemNum3->field_12 != 0 ? 8 : 1;
      if ( (Key.btn_rep_30.lo & LO_KEY_D) != 0 )
      {
        *(uint32_t *)(v20 + 0xC) -= v38;
      }
      else if ( (Key.btn_rep_30.lo & LO_KEY_U) != 0 )
      {
        *(uint32_t *)(v20 + 0xC) += v38;
      }
      v39 = *(uint32_t *)(v20 + 0xC);
      if ( v39 >= 1 )
      {
        if ( v39 > numRet )
          v39 = numRet;
      }
      else
      {
        v39 = 1;
      }
      *(uint32_t *)(v20 + 0xC) = v39;
    }
    if ( merchant3 != *(Merchant **)(v20 + 0xC) )
      SndCall(0, 0xAu, 0, 0, 0, 0);
  }
  else
  {
    if ( !*(uint32_t *)(v20 + 0xC) )
    {
LABEL_21:
      unit5 = IDSystem::unitPtr(&IdSub, 0, IDC_SSCRN_CKPT_3);
      unit5->be_flag_0 &= ~8u;
      sellItemNum = sellItemNum4;
      if ( *((uint32_t *)sellItemNum4->children_8 + 1) )
      {
        subScreen2 = subScreen4;
        sellItemNum4->quit(sellItemNum4, subScreen4);
        widgetSubScreen = (Widget_SUB_SCREEN *)*((uint32_t *)sellItemNum->children_8 + 1);
        sellItemNum->next_C = widgetSubScreen;
        widgetSubScreen->init(widgetSubScreen, subScreen2);
        sellItemNum->next_C->next_C = sellItemNum->next_C;
      }
      SndCall(0, 5u, 0, 0, 0, 0);
      return;
    }
    v26 = 6;
    if ( Merchant::buyupPrice_0(merchant3, *(cItem **)(v20 + 0x24), 1) >= 0x2710 )
      v26 = 7;
    unit6 = IDSystem::unitPtr(&IdSub, 0xFCu, IDC_SSCRN_CKPT_0);
    px2 = dword_81D2F0 - (int)((unit6->pos0_94.x + 320.0) * -0.800000011920929);
    v29 = (int)(-0.800000011920929 * (240.0 - unit6->pos0_94.y));
    v30 = v26;
    if ( pSys->language_8 == 1 )
      MessageControl::MesSet(&cMesCtrl, msg_tbl[v26].msg_no_0, px2, dword_81D2F4 - v29, 0x20801u, 1, 0, 3);
    else
      MessageControl::MesSet(&cMesCtrl, msg_tbl[v26].msg_no_0, px2, dword_81D2F4 - v29, 0x20841u, 1, 0, 3);
    sellItemNum2 = sellItemNum4;
    subScreen3 = subScreen4;
    cMesCtrl.m_Msg_8[1].m_cur_FA = 1;
    if ( *sellItemNum4->children_8 )
    {
      sellItemNum4->quit(sellItemNum4, subScreen4);
      children = *sellItemNum2->children_8;
      sellItemNum2->next_C = children;
      children->init(children, subScreen3);
      sellItemNum2->next_C->next_C = sellItemNum2->next_C;
    }
    SndCall(0, 9u, 0, 0, 0, 0);
    str_id = subScreen3->str_id_44;
    snd_no = msg_tbl[v30].snd_no_1;
    if ( str_id )
      SndStrReq_0(str_id, 8, 0, 0);
    if ( snd_no == 0xFF )
      subScreen3->str_id_44 = 0;
    else
      subScreen3->str_id_44 = SndStrReq(1, snd_no, 3u, 0, 0, 0.0);
  }
}

//======================================================================
// SellConfirm::move
// FO: 0x00394870 | RVA: 0x00395470 | VA: 0x00795470 | address: VERIFIED
// 1.1.0 FO: 0x00395960 | RVA: 0x00396560 | VA: 0x00796560 | code: changed
// 1.0.6 code: src_106/Sscrn/ss_shop.cpp
// called by: nobody found
// call: __thiscall
//======================================================================
void SellConfirm::move(SellConfirm *this, SUB_SCREEN *subScreen)
{
  SSCRN_SHOP *shop;
  ID_UNIT *unit;
  double pos0_y;
  Widget_SUB_SCREEN *children;
  int sel;
  int v8;
  int v9;
  cItem *item;
  uint16_t i;
  Widget_SUB_SCREEN *children2;
  ITEM_ID id2;
  ITEM_INFO info;
  int px;

  shop = subScreen->shop_310;
  *(uint32_t *)&info.id_0 = subScreen->merchant_314;
  dispSellItemList(subScreen, 5u, 1);
  unit = IDSystem::unitPtr(&IdSub, 0xFCu, IDC_SSCRN_CKPT_0);
  pos0_y = 240.0 - unit->pos0_94.y;
  px = (int)((unit->pos0_94.x + 320.0) * 0.800000011920929);
  MessageControl::setLayout(&cMesCtrl, 0, LAYOUT_SUBSCRN);
  MessageControl::MesSet(&cMesCtrl, shop->m_p_item_24->id_0, px, (int)(0.800000011920929 * pos0_y), 0x20088u, 0, 0, 5);
  if ( Key.btn_trg_20.hi & 0x2000 | Key.btn_trg_20.lo & 0x40000000 )
  {
    MessageControl::Delete(&cMesCtrl, 1);
    if ( *this->children_8 )
    {
      this->quit(this, subScreen);
      children = *this->children_8;
      this->next_C = children;
      children->init(children, subScreen);
      this->next_C->next_C = this->next_C;
    }
    SndCall(0, 5u, 0, 0, 0, 0);
  }
  else
  {
    sel = cMesCtrl.m_Msg_8[1].m_sel_F9;
    this->field_10 = cMesCtrl.m_Msg_8[1].m_sel_F9;
    if ( sel )
    {
      v8 = sel - 1;
      if ( v8 )
      {
        if ( v8 == 1 )
          SndCall(0, 5u, 0, 0, 0, 0);
      }
      else
      {
        Merchant::buyup(*(Merchant **)&info.id_0, shop->m_p_item_24, shop->_item_num_C, &pG->goldAmount_4FA8);
        itemInfo(shop->m_p_item_24->id_0, &info);
        if ( info.type_2 == 1 )
        {
          cItemMgr::dumpAll(&ItemMgr, shop->m_p_item_24);
        }
        else
        {
          LOWORD(v9) = shop->_item_num_C;
          id2 = shop->m_p_item_24->id_0;
          px = id2;
          item = cItemMgr::minimumSearch(&ItemMgr, id2);
          for ( i = item->num_2; i < (uint16_t)v9; i = item->num_2 )
          {
            LOWORD(v9) = v9 - i;
            cItemMgr::dumpAll(&ItemMgr, item);
            item = cItemMgr::minimumSearch(&ItemMgr, px);
          }
          v9 = (uint16_t)v9;
          if ( (uint16_t)v9 )
          {
            do
            {
              cItemMgr::dump_0(&ItemMgr, item);
              --v9;
            }
            while ( v9 );
          }
          if ( (uint16_t)px == ItemMgr.m_wep_id_10 && !cItemMgr::num_0(&ItemMgr, px) )
            cItemMgr::arm(&ItemMgr, 0);
        }
        pzlPlayer::rehash(subScreen->puzzlePlayer_2AC);
        shopStrPlay(msg_tbl[8].snd_no_1, subScreen);
        SndCall(0, 0x25u, 0, 0, 0, 0);
      }
      if ( *this->children_8 )
      {
        this->quit(this, subScreen);
        children2 = *this->children_8;
        this->next_C = children2;
        children2->init(children2, subScreen);
        this->next_C->next_C = this->next_C;
      }
    }
  }
}

//======================================================================
// BuyConfirm::move
// FO: 0x00394B80 | RVA: 0x00395780 | VA: 0x00795780 | address: VERIFIED
// 1.1.0 FO: 0x00395C70 | RVA: 0x00396870 | VA: 0x00796870 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void BuyConfirm::move(BuyConfirm *this, SUB_SCREEN *subScreen)
{
  int v4;
  int v5;
  int v6;
  Widget_SUB_SCREEN *widgetSubScreen;
  ID_UNIT *unit;
  int sel;
  int v10;
  int buyItemRet;
  Widget_SUB_SCREEN **children;
  Widget_SUB_SCREEN *widgetSubScreen2;
  ID_UNIT *unit2;
  ID_UNIT *unit3;
  ID_UNIT *unit4;
  Widget_SUB_SCREEN *children2;
  pzlPlayer *puzzlePlayer;
  ID_UNIT *unit5;
  Widget_SUB_SCREEN *children3;
  int a2a;

  a2a = (int)subScreen->shop_310;
  if ( !*(uint32_t *)(a2a + 0x40) )
    dispBuyItemList(subScreen, 5u, 1);
  v4 = 0;
  if ( !(Key.btn_trg_20.hi & 0x2000 | Key.btn_trg_20.lo & 0x40000000) )
  {
    if ( this->msgtbl_no_14 == 0x13 )
    {
      if ( (Key.btn_trg_20.lo & 0x80000000) == 0 )
        goto LABEL_7;
    }
    else
    {
      sel = cMesCtrl.m_Msg_8[1].m_sel_F9;
      this->field_10 = cMesCtrl.m_Msg_8[1].m_sel_F9;
      if ( !sel )
        goto LABEL_7;
      v10 = sel - 1;
      if ( v10 )
      {
        if ( v10 != 1 )
          goto LABEL_7;
        if ( *(uint32_t *)(a2a + 0x40) )
        {
          v4 = 3;
          SndCall(0, 0xDu, 0, 0, 0, 0);
          goto LABEL_6;
        }
      }
      else if ( !*(uint32_t *)(a2a + 0x40) )
      {
        v4 = 2;
        SndCall(0, 0x27u, 0, 0, 0, 0);
        goto LABEL_6;
      }
    }
    v4 = 1;
    SndCall(0, 5u, 0, 0, 0, 0);
LABEL_6:
    MessageControl::Delete(&cMesCtrl, 1);
    pG->Flags_STOP_0_170 &= ~SPF_KEY;
    goto LABEL_7;
  }
  v4 = 2 * (*(uint32_t *)(a2a + 0x40) != 0) + 1;
  SndCall(0, 5u, 0, 0, 0, 0);
  if ( v4 > 0 && v4 <= 3 )
    goto LABEL_6;
LABEL_7:
  v5 = v4 - 1;
  if ( v5 )
  {
    v6 = v5 - 1;
    if ( v6 )
    {
      if ( v6 == 1 )
      {
        pzlBoard::rmPiece(subScreen->puzzlePlayer_2AC->m_space_4, subScreen->puzzlePlayer_2AC->m_extra_14);
        pzlPlayer::inHandExtraPiece(subScreen->puzzlePlayer_2AC);
        subScreen->puzzlePlayer_2AC->m_p_active_board_30 = subScreen->puzzlePlayer_2AC->m_space_4;
        if ( *((uint32_t *)this->children_8 + 2) )
        {
          this->quit(this, subScreen);
          widgetSubScreen = (Widget_SUB_SCREEN *)*((uint32_t *)this->children_8 + 2);
          this->next_C = widgetSubScreen;
          widgetSubScreen->init(widgetSubScreen, subScreen);
          this->next_C->next_C = this->next_C;
        }
        unit = IDSystem::unitPtr(&IdSub, 0xF9u, IDC_SSCRN_CKPT_0);
        unit->rev_flag_8A |= 0xFu;
      }
    }
    else
    {
      buyItemRet = buyItem(subScreen);
      children = this->children_8;
      if ( buyItemRet )
      {
        if ( children[1] )
        {
          this->quit(this, subScreen);
          widgetSubScreen2 = (Widget_SUB_SCREEN *)*((uint32_t *)this->children_8 + 1);
          this->next_C = widgetSubScreen2;
          widgetSubScreen2->init(widgetSubScreen2, subScreen);
          this->next_C->next_C = this->next_C;
        }
        unit2 = IDSystem::unitPtr(&IdSub, 0xFAu, IDC_SSCRN_CKPT_0);
        unit2->rev_flag_8A |= 0xFu;
        unit3 = IDSystem::unitPtr(&IdSub, 0xF9u, IDC_SSCRN_CKPT_0);
        unit3->rev_flag_8A |= 0xFu;
        unit4 = IDSystem::unitPtr(&IdSub, 0xFAu, IDC_SSCRN_CKPT_1);
        unit4->rev_flag_8A |= 0xFu;
        shopStrPlay(msg_tbl[0x15].snd_no_1, subScreen);
      }
      else
      {
        if ( *children )
        {
          this->quit(this, subScreen);
          children2 = *this->children_8;
          this->next_C = children2;
          children2->init(children2, subScreen);
          this->next_C->next_C = this->next_C;
        }
        shopStrPlay(msg_tbl[0x15].snd_no_1, subScreen);
      }
    }
  }
  else
  {
    if ( *(uint32_t *)(a2a + 0x20) )
    {
      puzzlePlayer = subScreen->puzzlePlayer_2AC;
      if ( puzzlePlayer->m_extra_14 )
        pzlPlayer::removeExtraPiece(puzzlePlayer);
      tempSpaceDisp(0);
      LifeMeter::frameIn(&Cckpt.m_LifeMeter_0);
      unit5 = IDSystem::unitPtr(&IdSub, 0, IDC_SSCRN_PESETA);
      unit5->rev_flag_8A &= 0xF0u;
    }
    if ( *this->children_8 )
    {
      this->quit(this, subScreen);
      children3 = *this->children_8;
      this->next_C = children3;
      children3->init(children3, subScreen);
      this->next_C->next_C = this->next_C;
    }
  }
}

//======================================================================
// BuyPuzzleEnd::move
// FO: 0x00394F40 | RVA: 0x00395B40 | VA: 0x00795B40 | address: VERIFIED
// 1.1.0 FO: 0x00396030 | RVA: 0x00396C30 | VA: 0x00796C30 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void BuyPuzzleEnd::move(BuyPuzzleEnd *this, SUB_SCREEN *subScreen)
{
  SSCRN_SHOP *shop;
  Widget_SUB_SCREEN *widgetSubScreen;
  uint32_t str_id;
  int snd_no;
  Widget_SUB_SCREEN *children;

  shop = subScreen->shop_310;
  if ( pzlBoard::search(subScreen->puzzlePlayer_2AC->m_board_0, subScreen->puzzlePlayer_2AC->m_extra_14) )
  {
    buyItem(subScreen);
    if ( *((uint32_t *)this->children_8 + 1) )
    {
      this->quit(this, subScreen);
      widgetSubScreen = (Widget_SUB_SCREEN *)*((uint32_t *)this->children_8 + 1);
      this->next_C = widgetSubScreen;
      widgetSubScreen->init(widgetSubScreen, subScreen);
      this->next_C->next_C = this->next_C;
    }
    str_id = subScreen->str_id_44;
    snd_no = msg_tbl[0x15].snd_no_1;
    if ( str_id )
      SndStrReq_0(str_id, 8, 0, 0);
    if ( snd_no == 0xFF )
      subScreen->str_id_44 = 0;
    else
      subScreen->str_id_44 = SndStrReq(1, snd_no, 3u, 0, 0, 0.0);
    SndCall(0, 5u, 0, 0, 0, 0);
  }
  else
  {
    shop->m_ask_flag_40 = 1;
    if ( *this->children_8 )
    {
      this->quit(this, subScreen);
      children = *this->children_8;
      this->next_C = children;
      children->init(children, subScreen);
      this->next_C->next_C = this->next_C;
    }
    SndCall(0, 9u, 0, 0, 0, 0);
  }
}

//======================================================================
// LvUpItemSelect::move
// FO: 0x003950B0 | RVA: 0x00395CB0 | VA: 0x00795CB0 | address: VERIFIED
// 1.1.0 FO: 0x003961A0 | RVA: 0x00396DA0 | VA: 0x00796DA0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void LvUpItemSelect::move(LvUpItemSelect *this, SUB_SCREEN *subScreen)
{
  ID_UNIT *unit;
  int BulletRatio2;
  char v4;
  int level2;
  char v6;
  char v7;
  char v8;
  int BulletRatio;
  int i;
  ID_UNIT *unit2;
  ID_UNIT *unit3;
  int weaponId2MaxLevelRet;
  int px2;
  int v15;
  int j;
  ID_UNIT *unit4;
  ID_UNIT *unit5;
  int py;
  int level_type;
  uint32_t num2;
  int v22;
  int v23;
  int16_t v24;
  Widget_SUB_SCREEN *children;
  LO_KEY_BTN lo;
  int level_type2;
  bool specialTunableRet;
  int v29;
  int k;
  ID_UNIT *unit6;
  int m;
  ID_UNIT *unit7;
  ID_UNIT *unit8;
  Widget_SUB_SCREEN *widgetSubScreen;
  uint32_t specialCaptionRet;
  ID_UNIT *unit9;
  ID_UNIT *unit10;
  SSCRN_SHOP *shop;
  cItem *p_item;
  ITEM_ID id;
  int v43;
  Merchant *merchant;
  int px;
  int pxa;
  int pxb;
  int pxc;
  char v49;
  char v50;
  int v51;
  int v52;
  int v53;

  shop = subScreen->shop_310;
  merchant = subScreen->merchant_314;
  p_item = Merchant::levelupItemPtr(merchant, shop->_list_no_8);
  id = p_item->id_0;
  unit = IDSystem::unitPtr(&IdSub, 5u, IDC_SSCRN_CKPT_0);
  unit->be_flag_0 |= 8u;
  v43 = 0;
  px = 0;
  do
  {
    BulletRatio2 = 0;
    v49 = 0;
    v50 = 0;
    switch ( px )
    {
      case 0:
        v4 = (p_item->weapon_6[0] & 0xF) + 1;
        level2 = v4;
        v43 = v4;
        goto LABEL_7;
      case 1:
        v6 = ((LOBYTE(p_item->weapon_6[0]) >> 4) & 0xF) + 1;
        level2 = v6;
        v43 = v6;
        goto LABEL_7;
      case 2:
        v7 = (HIBYTE(p_item->weapon_6[0]) & 0xF) + 1;
        level2 = v7;
        v43 = v7;
        goto LABEL_7;
      case 3:
        v8 = ((p_item->weapon_6[0] >> 0xC) & 0xF) + 1;
        level2 = v8;
        v43 = v8;
LABEL_7:
        switch ( px )
        {
          case 0:
            BulletRatio = (int)(getPowerRatio(id, level2) * 10.0 + 0.5);
            v50 = 0x61;
            v49 = 0x65;
            goto LABEL_12;
          case 1:
            BulletRatio = (int)(getSpeedRatio(id, level2) * 100.0 + 0.5);
            v50 = 0x71;
            v49 = 0x75;
            goto LABEL_12;
          case 2:
            BulletRatio = (int)(getReloadRatio(id, level2) * 100.0 + 0.5);
            v50 = 0x81;
            v49 = 0x85;
            goto LABEL_12;
          case 3:
            BulletRatio = (int)getBulletRatio(id, level2);
            v50 = 0x91;
            v49 = 0x95;
LABEL_12:
            BulletRatio2 = BulletRatio;
            break;
          default:
            goto LABEL_13;
        }
        break;
      default:
        break;
    }
LABEL_13:
    for ( i = 0; i < 6; ++i )
    {
      unit2 = IDSystem::unitPtr(&IdSub, i + v49, IDC_SSCRN_CKPT_0);
      if ( i >= WeaponId2MaxLevel(id, px) )
        unit2->be_flag_0 &= ~8u;
      else
        unit2->be_flag_0 |= 8u;
      unit9 = IDSystem::unitPtr(&IdSub, 1u, IDC_SSCRN_CKPT_0);
      unit10 = IDSystem::unitPtr(&IdSub, 2u, IDC_SSCRN_CKPT_0);
      unit3 = IDSystem::unitPtr(&IdSub, 3u, IDC_SSCRN_CKPT_0);
      if ( i < v43 )
      {
        weaponId2MaxLevelRet = WeaponId2MaxLevel(id, px);
        unit3 = unit9;
        if ( v43 <= weaponId2MaxLevelRet )
          unit3 = unit10;
      }
      unit2->col0_R_EC = unit3->col0_R_EC;
      unit2->col0_G_ED = unit3->col0_G_ED;
      unit2->col0_B_EE = unit3->col0_B_EE;
      unit2->col0_A_EF = unit3->col0_A_EF;
    }
    if ( BulletRatio2 == 0x8000 )
    {
      v51 = 0xD;
      v52 = 0xD;
      v53 = 0xD;
    }
    else
    {
      v51 = BulletRatio2 % 0xA;
      v52 = BulletRatio2 / 0xA % 0xA;
      v53 = BulletRatio2 / 0xA / 0xA % 0xA;
    }
    px2 = px;
    v15 = 0;
    for ( j = 2; j >= 0; --j )
    {
      unit4 = IDSystem::unitPtr(&IdSub, v50 + j, IDC_SSCRN_CKPT_0);
      unit4->tex_flag_8B |= 2u;
      unit4->texNo_7A = *((uint8_t *)&v51 + 4 * j);
      if ( px == 3 )
      {
        if ( !v15 && !*(&v51 + j) )
        {
          unit4->be_flag_0 &= ~8u;
          continue;
        }
        v15 = 1;
LABEL_30:
        unit4->be_flag_0 |= 8u;
        continue;
      }
      if ( px || j != 2 || v53 )
        goto LABEL_30;
      unit4->be_flag_0 &= ~8u;
    }
    ++px;
  }
  while ( px2 + 1 < 4 );
  levelItemDisp(subScreen, 1);
  unit5 = IDSystem::unitPtr(&IdSub, 0xFCu, IDC_SSCRN_CKPT_0);
  pxa = (int)((unit5->pos0_94.x + 320.0) * 0.800000011920929);
  py = (int)(0.800000011920929 * (240.0 - unit5->pos0_94.y));
  MessageControl::setLayout(&cMesCtrl, 1, LAYOUT_SUBSCRN);
  level_type = shop->m_level_type_2C;
  if ( level_type == 4 )
  {
    specialCaptionRet = specialCaption(p_item->id_0);
    MessageControl::MesSet(&cMesCtrl, specialCaptionRet, pxa, py, 0x20081u, 1, 0, 3);
  }
  else
  {
    num2 = level_type + 0xF;
    if ( p_item->id_0 == 0x36 && !level_type )
      num2 = 0x38;
    MessageControl::MesSet(&cMesCtrl, num2, pxa, py, 0x20081u, 1, 0, 3);
  }
  if ( Key.btn_trg_20.hi & 0x2000 | Key.btn_trg_20.lo & 0x40000000 || !Merchant::tunable(merchant, p_item) )
  {
    if ( *((uint32_t *)this->children_8 + 1) )
    {
      this->quit(this, subScreen);
      widgetSubScreen = (Widget_SUB_SCREEN *)*((uint32_t *)this->children_8 + 1);
      this->next_C = widgetSubScreen;
      widgetSubScreen->init(widgetSubScreen, subScreen);
      this->next_C->next_C = this->next_C;
    }
    if ( Merchant::tunable(merchant, p_item) )
      SndCall(0, 5u, 0, 0, 0, 0);
  }
  else if ( (Key.btn_trg_20.lo & 0x80000000) == 0 )
  {
    lo = Key.btn_rep_30.lo;
    level_type2 = shop->m_level_type_2C;
    if ( (Key.btn_rep_30.lo & 0x1000000) != 0 )
    {
      --shop->m_level_type_2C;
      lo = Key.btn_rep_30.lo;
    }
    if ( (lo & 0x2000000) != 0 )
      ++shop->m_level_type_2C;
    specialTunableRet = Merchant::specialTunable(merchant, shop->m_p_item_24);
    v29 = shop->m_level_type_2C;
    if ( specialTunableRet )
    {
      if ( v29 >= 0 )
      {
        if ( v29 > 4 )
          v29 = 4;
      }
      else
      {
        v29 = 0;
      }
    }
    else if ( v29 >= 0 )
    {
      if ( v29 > 3 )
        v29 = 3;
    }
    else
    {
      v29 = 0;
    }
    shop->m_level_type_2C = v29;
    if ( level_type2 != v29 )
      SndCall(0, 6u, 0, 0, 0, 0);
    for ( k = 0; k < 5; ++k )
    {
      unit6 = IDSystem::unitPtr(&IdSub, k + 0x40, IDC_SSCRN_CKPT_1);
      if ( k == shop->m_level_type_2C )
        IDSystem::unitPtr(&IdSub, 0x3Fu, IDC_SSCRN_CKPT_1)->pos0_94 = unit6->pos0_94;
    }
    for ( m = 0; m < 4; ++m )
    {
      unit7 = IDSystem::unitPtr(&IdSub, m + 0x21, IDC_SSCRN_CKPT_0);
      unit7->be_flag_0 &= ~8u;
    }
    if ( shop->m_level_type_2C != 4 )
    {
      unit8 = IDSystem::unitPtr(&IdSub, LOBYTE(shop->m_level_type_2C) + 0x21, IDC_SSCRN_CKPT_0);
      unit8->be_flag_0 |= 8u;
    }
  }
  else
  {
    v22 = 0;
    if ( Merchant::specialTunable(merchant, shop->m_p_item_24) )
    {
      if ( shop->m_level_type_2C == 4 )
      {
        shop->m_lv_cost_28 = 0;
        do
        {
          pxb = Merchant::levelMax(merchant, p_item->id_0, v22);
          if ( pxb > WeaponId2MaxLevel(p_item->id_0, v22) )
            shop->m_lv_cost_28 += Merchant::levelupPrice_0(merchant, shop->m_p_item_24, v22, pxb);
          ++v22;
        }
        while ( v22 < 4 );
        goto LABEL_62;
      }
    }
    else
    {
      switch ( shop->m_level_type_2C )
      {
        case 0:
          v23 = (char)((p_item->weapon_6[0] & 0xF) + 1);
          goto LABEL_59;
        case 1:
          LOBYTE(v24) = LOBYTE(p_item->weapon_6[0]) >> 4;
          goto LABEL_58;
        case 2:
          v23 = (char)((HIBYTE(p_item->weapon_6[0]) & 0xF) + 1);
          goto LABEL_59;
        case 3:
          v24 = p_item->weapon_6[0] >> 0xC;
LABEL_58:
          v23 = (char)((v24 & 0xF) + 1);
LABEL_59:
          v22 = v23 + 1;
          break;
        default:
          break;
      }
      pxc = Merchant::levelMax(merchant, p_item->id_0, shop->m_level_type_2C);
      shop->m_lv_cost_28 = Merchant::levelupPrice_0(
                                 merchant,
                                 shop->m_p_item_24,
                                 shop->m_level_type_2C,
                                 v22);
      if ( v22 <= WeaponId2MaxLevel(p_item->id_0, shop->m_level_type_2C) && v22 <= pxc )
      {
LABEL_62:
        if ( *this->children_8 )
        {
          this->quit(this, subScreen);
          children = *this->children_8;
          this->next_C = children;
          children->init(children, subScreen);
          this->next_C->next_C = this->next_C;
        }
      }
    }
  }
}

//======================================================================
// LvUpConfirm::move
// FO: 0x00395990 | RVA: 0x00396590 | VA: 0x00796590 | address: VERIFIED
// 1.1.0 FO: 0x00396A80 | RVA: 0x00397680 | VA: 0x00797680 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void LvUpConfirm::move(LvUpConfirm *this, SUB_SCREEN *subScreen)
{
  SUB_SCREEN *subScreen2;
  SSCRN_SHOP *shop;
  LO_KEY_BTN lo;
  Widget_SUB_SCREEN *children;
  int msgtbl_no;
  int sel;
  int v9;
  int level_type;
  ITEM_ID *p_id;
  uint16_t weaponId2ChargeNumRet;
  ITEM_ID v13;
  Widget_SUB_SCREEN *children2;

  subScreen2 = subScreen;
  shop = subScreen->shop_310;
  levelItemDisp(subScreen, 1);
  lo = Key.btn_trg_20.lo;
  if ( Key.btn_trg_20.hi & 0x2000 | Key.btn_trg_20.lo & 0x40000000 )
  {
    MessageControl::Delete(&cMesCtrl, 1);
    if ( *this->children_8 )
    {
      this->quit(this, subScreen);
      children = *this->children_8;
      this->next_C = children;
      children->init(children, subScreen);
      this->next_C->next_C = this->next_C;
    }
    goto LABEL_22;
  }
  msgtbl_no = this->msgtbl_no_1C;
  if ( msgtbl_no == 0x17 )
  {
    sel = cMesCtrl.m_Msg_8[1].m_sel_F9;
    this->field_18 = cMesCtrl.m_Msg_8[1].m_sel_F9;
    if ( sel )
    {
      v9 = sel - 1;
      if ( v9 )
      {
        if ( v9 == 1 )
          SndCall(0, 5u, 0, 0, 0, 0);
      }
      else
      {
        shop->m_p_item_24->weapon_6[0] ^= (shop->m_p_item_24->weapon_6[0]
                                             ^ (SLOBYTE(shop->m_level_no_30[0]) - 1))
                                            & 0xF;
        shop->m_p_item_24->weapon_6[0] ^= (shop->m_p_item_24->weapon_6[0]
                                             ^ (0x10 * (SLOBYTE(shop->m_level_no_30[1]) - 1)))
                                            & 0xF0;
        shop->m_p_item_24->weapon_6[0] ^= (shop->m_p_item_24->weapon_6[0]
                                             ^ ((SLOBYTE(shop->m_level_no_30[2]) - 1) << 8))
                                            & 0xF00;
        shop->m_p_item_24->weapon_6[0] = shop->m_p_item_24->weapon_6[0] & 0xFFF
                                           | ((SLOBYTE(shop->m_level_no_30[3]) - 1) << 0xC);
        level_type = shop->m_level_type_2C;
        if ( level_type == 3 || level_type == 4 )
        {
          p_id = &shop->m_p_item_24->id_0;
          weaponId2ChargeNumRet = WeaponId2ChargeNum(*p_id, (char)(((p_id[3] >> 0xC) & 0xF) + 1));
          v13 = *p_id;
          p_id[4] = (8 * weaponId2ChargeNumRet) | p_id[4] & 7;
          if ( v13 == ItemMgr.m_wep_id_10 )
            pPL->Wep_7D8->m_pWep_34->endReload(pPL->Wep_7D8->m_pWep_34, 0);
        }
        if ( ItemMgr.m_pWep_C == shop->m_p_item_24 )
          cItemMgr::arm(&ItemMgr, shop->m_p_item_24);
        pG->goldAmount_4FA8 -= shop->m_lv_cost_28;
        subScreen2 = subScreen;
        shopStrPlay(msg_tbl[0x19].snd_no_1, subScreen);
        SndCall(0, 0x18u, 0, 0, 0, 0);
      }
      if ( *this->children_8 )
      {
        this->quit(this, subScreen2);
        children2 = *this->children_8;
        this->next_C = children2;
        children2->init(children2, subScreen2);
        this->next_C->next_C = this->next_C;
      }
      return;
    }
    lo = Key.btn_trg_20.lo;
  }
  if ( msgtbl_no == 0x18 && (lo & 0x80000000) != 0 )
  {
    MessageControl::Delete(&cMesCtrl, 1);
    Widget_SUB_SCREEN_::transit(this, 0, subScreen);
LABEL_22:
    SndCall(0, 5u, 0, 0, 0, 0);
  }
}

//======================================================================
// dispItem
// FO: 0x00395C60 | RVA: 0x00396860 | VA: 0x00796860 | address: VERIFIED
// 1.1.0 FO: 0x00396D50 | RVA: 0x00397950 | VA: 0x00797950 | code: same
// called by: BuyItemNum::move, BuyMenuSelect::move, SellMenuSelect::init, SellMenuSelect::move, ShopTopMenu::init
//======================================================================
void dispItem(uint16_t item_id, char a2)
{
  ID_UNIT *unit;
  ID_UNIT *unit2;
  cModel *model;
  int itemTexNoRet;
  _modelSet *_modelSet2;
  Vec vec2;
  Vec vec3;

  unit = IDSystem::unitPtr(&IdSub, 0xF3u, IDC_SSCRN_CKPT_0);
  unit2 = unit;
  if ( MapMgr.m_nArray_8 > 1 )
    model = (cMap *)((char *)MapMgr.m_Array_4 + MapMgr.m_blockSize_C);
  else
    model = 0;
  if ( a2 )
  {
    itemTexNoRet = itemTexNo_0(item_id);
    if ( itemTexNoRet )
    {
      unit2->be_flag_0 |= 8u;
      unit2->tex_flag_8B |= 2u;
      unit2->texNo_7A = itemTexNoRet;
      model->be_flag_4 &= ~2u;
    }
    else
    {
      unit2->be_flag_0 &= ~8u;
      _modelSet2 = searchItemModelData(item_id, piece_info);
      if ( _modelSet2 )
      {
        cModel::modelInit(model, (cModelData *)_modelSet2->bin_addr_0, _modelSet2->tpl_addr_4);
        vec2.x = 0.0;
        vec2.y = 0.0;
        vec2.z = 0.0;
        vec3.x = 1000.0;
        vec3.y = 1000.0;
        vec3.z = 0.0;
        cLightInfo::init2(&model->LightInfo_164, 0, 0, &vec2, &vec3, 0x10u);
        model->CullMode_135 = 2;
        model->ot_type_12F = 6;
        setOrientation((float *)model, item_id);
        moveItem();
        model->be_flag_4 |= 2u;
      }
      else
      {
        model->be_flag_4 &= ~2u;
      }
      qmemcpy(&itemCamera, &pG->Camera_74, sizeof(itemCamera));
    }
  }
  else
  {
    unit->be_flag_0 &= ~8u;
    model->be_flag_4 &= ~2u;
  }
}

//======================================================================
// shopModelAlloc
// FO: 0x00395DE0 | RVA: 0x003969E0 | VA: 0x007969E0 | address: VERIFIED
// 1.1.0 FO: 0x00396ED0 | RVA: 0x00397AD0 | VA: 0x00797AD0 | code: same
// called by: SsShopMain::init
// call: cMap *__usercall shopModelAlloc@<eax>(SUB_SCREEN *a1@<eax>)
//======================================================================
cMap *shopModelAlloc(SUB_SCREEN *subScreen)
{
  pzlPlayer *puzzlePlayer;
  uint32_t v2;
  cModelInfo *modelInfo;
  void *(__thiscall *memAlloc)(cManager_cParts_ *__hidden, uint32_t); // eax
  void (__thiscall *memClear)(cManager_cParts_ *__hidden, void *, uint32_t); // eax
  void *(__thiscall *v6)(cManager_cMap_ *__hidden, uint32_t); // eax
  uint32_t v7; // esi
  cMap *result; // eax
  uint32_t i; // ebx
  cMap *v10; // esi
  cMap *m_pAlive_14; // eax
  pzlPlayer *v12; // [esp+Ch] [ebp-4h]

  subScreen->model_flag_38 |= 1u;
  puzzlePlayer = subScreen->puzzlePlayer_2AC;
  sscrnModInfoMgr.m_Array_4 = 0;
  sscrnModInfoMgr.m_nArray_8 = 0;
  sscrnModInfoMgr.m_pAlive_14 = 0;
  v2 = puzzlePlayer->m_piece_max_C + 5;
  v12 = puzzlePlayer;
  modelInfo = (cModelInfo *)((int (__thiscall *)(cModInfoMgr *, uint32_t))sscrnModInfoMgr.memAlloc)(
                       &sscrnModInfoMgr,
                       v2 * sscrnModInfoMgr.m_blockSize_C);
  sscrnModInfoMgr.m_Array_4 = modelInfo;
  sscrnModInfoMgr.m_nArray_8 = v2;
  if ( v2 )
    sscrnModInfoMgr.memClear(&sscrnModInfoMgr, modelInfo, v2 * sscrnModInfoMgr.m_blockSize_C);
  memAlloc = sscrnPartsMgr.memAlloc;
  sscrnPartsMgr.m_Array_4 = 0;
  sscrnPartsMgr.m_nArray_8 = 0;
  sscrnPartsMgr.m_pAlive_14 = 0;
  sscrnPartsMgr.m_Array_4 = (cParts *)memAlloc(&sscrnPartsMgr, 0xBE * sscrnPartsMgr.m_blockSize_C);
  memClear = sscrnPartsMgr.memClear;
  sscrnPartsMgr.m_nArray_8 = 0xBE;
  memClear(&sscrnPartsMgr, sscrnPartsMgr.m_Array_4, 0xBE * sscrnPartsMgr.m_blockSize_C);
  v6 = MapMgr.memAlloc;
  cModel::mm = &sscrnModInfoMgr;
  cModel::pm = &sscrnPartsMgr;
  MapMgr.m_Array_4 = 0;
  MapMgr.m_nArray_8 = 0;
  MapMgr.m_pAlive_14 = 0;
  v7 = puzzlePlayer->m_piece_max_C + 5;
  result = (cMap *)v6(&MapMgr, v7 * MapMgr.m_blockSize_C);
  MapMgr.m_Array_4 = result;
  MapMgr.m_nArray_8 = v7;
  if ( v7 )
    result = (cMap *)((int (__thiscall *)(cMapMgr *, cMap *, uint32_t))MapMgr.memClear)(
                       &MapMgr,
                       result,
                       v7 * MapMgr.m_blockSize_C);
  for ( i = 0; (int)i < v12->m_piece_max_C + 5; ++i )
  {
    if ( i < MapMgr.m_nArray_8 )
    {
      v10 = (cMap *)((char *)MapMgr.m_Array_4 + i * MapMgr.m_blockSize_C);
      if ( (v10->be_flag_4 & 0x601) == 0 )
      {
        MapMgr.memClear(&MapMgr, (char *)MapMgr.m_Array_4 + i * MapMgr.m_blockSize_C, MapMgr.m_blockSize_C);
        MapMgr.construct(&MapMgr, v10, 0);
        m_pAlive_14 = MapMgr.m_pAlive_14;
        if ( MapMgr.m_pAlive_14 )
        {
          while ( m_pAlive_14 != v10 )
          {
            m_pAlive_14 = (cMap *)m_pAlive_14->pNext_8;
            if ( !m_pAlive_14 )
              goto LABEL_11;
          }
        }
        else
        {
LABEL_11:
          v10->pNext_8 = MapMgr.m_pAlive_14;
          MapMgr.m_pAlive_14 = v10;
        }
      }
    }
    result = (cMap *)v12;
  }
  return result;
}

//======================================================================
// SsShopMain::init
// FO: 0x00396020 | RVA: 0x00396C20 | VA: 0x00796C20 | address: VERIFIED
// 1.1.0 FO: 0x00397110 | RVA: 0x00397D10 | VA: 0x00797D10 | code: changed
// 1.0.6 code: src_106/Sscrn/ss_shop.cpp
// called by: nobody found
// call: __thiscall
//======================================================================
void SsShopMain::init(SsShopMain *this, SUB_SCREEN *subScreen)
{
  PzzlThinking *pzzlThinking;
  PzzlThinking *pzzlThinking2;
  PieceSelect *pieceSelect;
  PieceSelect *pieceSelect2;
  CaseChange *caseChange;
  CaseChange *caseChange2;
  ShopTopMenu *shopTopMenu;
  ShopTopMenu *shopTopMenu2;
  LvUpMenuSelect *lvUpMenuSelect;
  LvUpMenuSelect *lvUpMenuSelect2;
  LvUpItemSelect *lvUpItemSelect;
  LvUpItemSelect *lvUpItemSelect2;
  LvUpConfirm *lvUpConfirm;
  LvUpConfirm *lvUpConfirm2;
  SellMenuSelect *sellMenuSelect;
  SellMenuSelect *sellMenuSelect2;
  SellItemNum *sellItemNum;
  SellItemNum *sellItemNum2;
  SellConfirm *sellConfirm;
  SellConfirm *sellConfirm2;
  BuyMenuSelect *buyMenuSelect;
  BuyMenuSelect *buyMenuSelect2;
  BuyItemNum *buyItemNum;
  BuyItemNum *buyItemNum2;
  BuyConfirm *buyConfirm;
  BuyConfirm *buyConfirm2;
  BuyPuzzleEnd *buyPuzzleEnd;
  BuyPuzzleEnd *buyPuzzleEnd2;
  PzzlThinking *pzzlThinking3;
  PieceSelect *pieceSelect3;
  PieceSelect *pieceSelect4;
  PieceSelect *pieceSelect5;
  ShopTopMenu *shopTopMenu3;
  ShopTopMenu *shopTopMenu4;
  ShopTopMenu *shopTopMenu5;
  LvUpMenuSelect *lvUpMenuSelect3;
  LvUpMenuSelect *lvUpMenuSelect4;
  LvUpItemSelect *lvUpItemSelect3;
  LvUpItemSelect *lvUpItemSelect4;
  LvUpConfirm *lvUpConfirm3;
  SellMenuSelect *sellMenuSelect3;
  SellMenuSelect *sellMenuSelect4;
  SellItemNum *sellItemNum3;
  SellItemNum *sellItemNum4;
  SellConfirm *sellConfirm3;
  BuyMenuSelect *buyMenuSelect3;
  BuyMenuSelect *buyMenuSelect4;
  BuyItemNum *buyItemNum3;
  BuyItemNum *buyItemNum4;
  BuyItemNum *buyItemNum5;
  BuyConfirm *buyConfirm3;
  BuyConfirm *buyConfirm4;
  BuyConfirm *buyConfirm5;
  BuyPuzzleEnd *buyPuzzleEnd3;
  BuyPuzzleEnd *buyPuzzleEnd4;
  CaseChange *caseChange3;
  Merchant *merchant;
  Merchant *merchant2;
  MSG_QUE **v61;
  int i;
  ID_FILE_HEADER *p_cmmnPointer;
  int j;
  ID_UNIT *unit;
  ID_UNIT *unit2;
  ID_UNIT *unit3;
  ID_UNIT *unit4;
  ID_UNIT *unit5;
  int k;
  ID_UNIT *unit6;
  ID_UNIT *unit7;
  ID_UNIT *unit8;
  ID_UNIT *unit9;
  ID_UNIT *unit10;
  ID_UNIT *unit11;
  ID_UNIT *unit12;
  pzlPlayer *pzlPlayer2;
  pzlPlayer *pzlPlayer3;
  SSCRN_SHOP *sscrnShop;
  ShopTopMenu *shopTopMenu6;
  MdtHeader_mb *p_cmmnPointer2;
  uint8_t *ssPzzlMain;
  int v84;
  uint32_t board_size;

  pzzlThinking = (PzzlThinking *)operator new(0x10u);
  if ( pzzlThinking )
    pzzlThinking2 = PzzlThinking::PzzlThinking(pzzlThinking);
  else
    pzzlThinking2 = 0;
  this->pzzlThinking_10 = pzzlThinking2;
  pieceSelect = (PieceSelect *)operator new(0x18u);
  if ( pieceSelect )
    pieceSelect2 = PieceSelect::PieceSelect(pieceSelect);
  else
    pieceSelect2 = 0;
  this->pieceSelect_1C = pieceSelect2;
  caseChange = (CaseChange *)operator new(0x30u);
  if ( caseChange )
    caseChange2 = CaseChange::CaseChange(caseChange);
  else
    caseChange2 = 0;
  this->caseChange_20 = caseChange2;
  shopTopMenu = (ShopTopMenu *)operator new(0x30u);
  if ( shopTopMenu )
    shopTopMenu2 = ShopTopMenu::ShopTopMenu(shopTopMenu);
  else
    shopTopMenu2 = 0;
  this->shopTopMenu_24 = shopTopMenu2;
  lvUpMenuSelect = (LvUpMenuSelect *)operator new(0x14u);
  if ( lvUpMenuSelect )
    lvUpMenuSelect2 = LvUpMenuSelect::LvUpMenuSelect(lvUpMenuSelect);
  else
    lvUpMenuSelect2 = 0;
  this->lvUpMenuSelect_44 = lvUpMenuSelect2;
  lvUpItemSelect = (LvUpItemSelect *)operator new(0x10u);
  if ( lvUpItemSelect )
    lvUpItemSelect2 = LvUpItemSelect::LvUpItemSelect(lvUpItemSelect);
  else
    lvUpItemSelect2 = 0;
  this->lvUpItemSelect_48 = lvUpItemSelect2;
  lvUpConfirm = (LvUpConfirm *)operator new(0x20u);
  if ( lvUpConfirm )
    lvUpConfirm2 = LvUpConfirm::LvUpConfirm(lvUpConfirm);
  else
    lvUpConfirm2 = 0;
  this->lvUpConfirm_4C = lvUpConfirm2;
  sellMenuSelect = (SellMenuSelect *)operator new(0x14u);
  if ( sellMenuSelect )
    sellMenuSelect2 = SellMenuSelect::SellMenuSelect(sellMenuSelect);
  else
    sellMenuSelect2 = 0;
  this->sellMenuSelect_28 = sellMenuSelect2;
  sellItemNum = (SellItemNum *)operator new(0x14u);
  if ( sellItemNum )
    sellItemNum2 = SellItemNum::SellItemNum(sellItemNum);
  else
    sellItemNum2 = 0;
  this->sellItemNum_2C = sellItemNum2;
  sellConfirm = (SellConfirm *)operator new(0x14u);
  if ( sellConfirm )
    sellConfirm2 = SellConfirm::SellConfirm(sellConfirm);
  else
    sellConfirm2 = 0;
  this->sellConfirm_30 = sellConfirm2;
  buyMenuSelect = (BuyMenuSelect *)operator new(0x14u);
  if ( buyMenuSelect )
    buyMenuSelect2 = BuyMenuSelect::BuyMenuSelect(buyMenuSelect);
  else
    buyMenuSelect2 = 0;
  this->buyMenuSelect_34 = buyMenuSelect2;
  buyItemNum = (BuyItemNum *)operator new(0x20u);
  if ( buyItemNum )
    buyItemNum2 = BuyItemNum::BuyItemNum(buyItemNum);
  else
    buyItemNum2 = 0;
  this->buyItemNum_38 = buyItemNum2;
  buyConfirm = (BuyConfirm *)operator new(0x18u);
  if ( buyConfirm )
    buyConfirm2 = BuyConfirm::BuyConfirm(buyConfirm);
  else
    buyConfirm2 = 0;
  this->buyConfirm_3C = buyConfirm2;
  buyPuzzleEnd = (BuyPuzzleEnd *)operator new(0x14u);
  if ( buyPuzzleEnd )
    buyPuzzleEnd2 = BuyPuzzleEnd::BuyPuzzleEnd(buyPuzzleEnd);
  else
    buyPuzzleEnd2 = 0;
  this->buyPuzzleEnd_40 = buyPuzzleEnd2;
  this->caseChange_20->field_1C = 1;
  this->caseChange_20->func_start_init_20 = (DWORD)case_change_start_init;
  this->caseChange_20->func_anima_check_24 = (DWORD)case_change_anima_check;
  this->caseChange_20->func_end_init_28 = (DWORD)case_change_end_init;
  this->caseChange_20->func_anima_check_2C = (DWORD)case_change_anima_check;
  pzzlThinking3 = this->pzzlThinking_10;
  if ( pzzlThinking3->maxNumChildren_4 > 0 )
    *pzzlThinking3->children_8 = this->pieceSelect_1C;
  pieceSelect3 = this->pieceSelect_1C;
  if ( pieceSelect3->maxNumChildren_4 > 2 )
    *((uint32_t *)pieceSelect3->children_8 + 2) = this->pzzlThinking_10;
  pieceSelect4 = this->pieceSelect_1C;
  if ( pieceSelect4->maxNumChildren_4 > 3 )
    *((uint32_t *)pieceSelect4->children_8 + 3) = this->caseChange_20;
  pieceSelect5 = this->pieceSelect_1C;
  if ( pieceSelect5->maxNumChildren_4 > 0 )
    *pieceSelect5->children_8 = this->buyPuzzleEnd_40;
  shopTopMenu3 = this->shopTopMenu_24;
  if ( shopTopMenu3->maxNumChildren_4 > 0 )
    *shopTopMenu3->children_8 = this->sellMenuSelect_28;
  shopTopMenu4 = this->shopTopMenu_24;
  if ( shopTopMenu4->maxNumChildren_4 > 1 )
    *((uint32_t *)shopTopMenu4->children_8 + 1) = this->buyMenuSelect_34;
  shopTopMenu5 = this->shopTopMenu_24;
  if ( shopTopMenu5->maxNumChildren_4 > 2 )
    *((uint32_t *)shopTopMenu5->children_8 + 2) = this->lvUpMenuSelect_44;
  lvUpMenuSelect3 = this->lvUpMenuSelect_44;
  if ( lvUpMenuSelect3->maxNumChildren_4 > 0 )
    *lvUpMenuSelect3->children_8 = this->lvUpItemSelect_48;
  lvUpMenuSelect4 = this->lvUpMenuSelect_44;
  if ( lvUpMenuSelect4->maxNumChildren_4 > 1 )
    *((uint32_t *)lvUpMenuSelect4->children_8 + 1) = this->shopTopMenu_24;
  lvUpItemSelect3 = this->lvUpItemSelect_48;
  if ( lvUpItemSelect3->maxNumChildren_4 > 0 )
    *lvUpItemSelect3->children_8 = this->lvUpConfirm_4C;
  lvUpItemSelect4 = this->lvUpItemSelect_48;
  if ( lvUpItemSelect4->maxNumChildren_4 > 1 )
    *((uint32_t *)lvUpItemSelect4->children_8 + 1) = this->lvUpMenuSelect_44;
  lvUpConfirm3 = this->lvUpConfirm_4C;
  if ( lvUpConfirm3->maxNumChildren_4 > 0 )
    *lvUpConfirm3->children_8 = this->lvUpItemSelect_48;
  sellMenuSelect3 = this->sellMenuSelect_28;
  if ( sellMenuSelect3->maxNumChildren_4 > 0 )
    *sellMenuSelect3->children_8 = this->sellItemNum_2C;
  sellMenuSelect4 = this->sellMenuSelect_28;
  if ( sellMenuSelect4->maxNumChildren_4 > 1 )
    *((uint32_t *)sellMenuSelect4->children_8 + 1) = this->shopTopMenu_24;
  sellItemNum3 = this->sellItemNum_2C;
  if ( sellItemNum3->maxNumChildren_4 > 0 )
    *sellItemNum3->children_8 = this->sellConfirm_30;
  sellItemNum4 = this->sellItemNum_2C;
  if ( sellItemNum4->maxNumChildren_4 > 1 )
    *((uint32_t *)sellItemNum4->children_8 + 1) = this->sellMenuSelect_28;
  sellConfirm3 = this->sellConfirm_30;
  if ( sellConfirm3->maxNumChildren_4 > 0 )
    *sellConfirm3->children_8 = this->sellMenuSelect_28;
  buyMenuSelect3 = this->buyMenuSelect_34;
  if ( buyMenuSelect3->maxNumChildren_4 > 0 )
    *buyMenuSelect3->children_8 = this->buyItemNum_38;
  buyMenuSelect4 = this->buyMenuSelect_34;
  if ( buyMenuSelect4->maxNumChildren_4 > 1 )
    *((uint32_t *)buyMenuSelect4->children_8 + 1) = this->shopTopMenu_24;
  buyItemNum3 = this->buyItemNum_38;
  if ( buyItemNum3->maxNumChildren_4 > 0 )
    *buyItemNum3->children_8 = this->buyConfirm_3C;
  buyItemNum4 = this->buyItemNum_38;
  if ( buyItemNum4->maxNumChildren_4 > 1 )
    *((uint32_t *)buyItemNum4->children_8 + 1) = this->buyMenuSelect_34;
  buyItemNum5 = this->buyItemNum_38;
  if ( buyItemNum5->maxNumChildren_4 > 2 )
    *((uint32_t *)buyItemNum5->children_8 + 2) = this->pzzlThinking_10;
  buyConfirm3 = this->buyConfirm_3C;
  if ( buyConfirm3->maxNumChildren_4 > 0 )
    *buyConfirm3->children_8 = this->buyMenuSelect_34;
  buyConfirm4 = this->buyConfirm_3C;
  if ( buyConfirm4->maxNumChildren_4 > 1 )
    *((uint32_t *)buyConfirm4->children_8 + 1) = this->caseChange_20;
  buyConfirm5 = this->buyConfirm_3C;
  if ( buyConfirm5->maxNumChildren_4 > 2 )
    *((uint32_t *)buyConfirm5->children_8 + 2) = this->pzzlThinking_10;
  buyPuzzleEnd3 = this->buyPuzzleEnd_40;
  if ( buyPuzzleEnd3->maxNumChildren_4 > 0 )
    *buyPuzzleEnd3->children_8 = this->buyConfirm_3C;
  buyPuzzleEnd4 = this->buyPuzzleEnd_40;
  if ( buyPuzzleEnd4->maxNumChildren_4 > 1 )
    *((uint32_t *)buyPuzzleEnd4->children_8 + 1) = this->buyMenuSelect_34;
  caseChange3 = this->caseChange_20;
  if ( caseChange3->maxNumChildren_4 > 0 )
    *caseChange3->children_8 = this->buyMenuSelect_34;
  merchant = (Merchant *)operator new(0x914u);
  if ( merchant )
    merchant2 = Merchant::Merchant(merchant, &merchantChar);
  else
    merchant2 = 0;
  subScreen->merchant_314 = merchant2;
  v61 = g_ssQueue;
  do
    *v61++ = (MSG_QUE *)mem_alloc(0x2000u, 0, 0, 1, 0xDu);
  while ( (int)v61 < (int)&g_peseta_pos0 );
  cMesCtrl.m_Msg_8[0xA].m_queue_D0 = g_ssQueue[2];
  cMesCtrl.m_Msg_8[8].m_queue_D0 = g_ssQueue[0];
  cMesCtrl.m_Msg_8[9].m_queue_D0 = g_ssQueue[1];
  cMesCtrl.m_Msg_8[0xB].m_queue_D0 = g_ssQueue[3];
  cMesCtrl.m_Msg_8[0xC].m_queue_D0 = g_ssQueue[4];
  puzzleCameraInit(subScreen, &pG->Camera_74);
  IdTexDataLoad((uint32_t)&subScreen->ssPzzlMain_1E0[*((uint32_t *)subScreen->ssPzzlMain_1E0 + 0x19A)], (TEX_OWNER)9);
  IdTexDataLoad((uint32_t)&subScreen->pShopDat_200[*((uint32_t *)subScreen->pShopDat_200 + 4)], (TEX_OWNER)9);
  IDSystem::set(
    &IdSub,
    (ID_FILE_HEADER *)&subScreen->cmmnPointer_1D8[*((uint32_t *)subScreen->cmmnPointer_1D8 + 0xC)],
    0xFFu,
    IDC_SSCRN_0,
    0xCu,
    6u,
    0);
  IDSystem::set(
    &IdSub,
    (ID_FILE_HEADER *)&subScreen->ssPzzlMain_1E0[*((uint32_t *)subScreen->ssPzzlMain_1E0 + 0x19B)],
    0xFFu,
    IDC_SSCRN_NEAR_0,
    0xFu,
    0,
    0);
  tempSpaceDisp(0);
  for ( i = 0; i < 0x3E; ++i )
  {
    p_cmmnPointer = (ID_FILE_HEADER *)&subScreen->cmmnPointer_1D8[*((uint32_t *)subScreen->cmmnPointer_1D8 + 8)];
    if ( i )
      IDSystem::set(&IdNum, p_cmmnPointer, 0xFFu, (ID_CLASS)(i + 0x40), 0x13u, 9u, 0);
    else
      IDSystem::set(&IdNum, p_cmmnPointer, 0xFFu, IDC_NUM_00, 0x13u, 8u, 0);
  }
  numRetain(0x3E);
  IDSystem::set(
    &IdSub,
    (ID_FILE_HEADER *)&subScreen->pShopDat_200[*((uint32_t *)subScreen->pShopDat_200 + 6)],
    0xFFu,
    IDC_SSCRN_CKPT_1,
    0x13u,
    7u,
    0);
  for ( j = 0; j < 5; ++j )
    IDSystem::set(
      &IdSub,
      (ID_FILE_HEADER *)&subScreen->pShopDat_200[*((uint32_t *)subScreen->pShopDat_200 + 8)],
      0xFFu,
      (ID_CLASS)(j + 0x80),
      0x13u,
      5u,
      0);
  IDSystem::set(
    &IdSub,
    (ID_FILE_HEADER *)&subScreen->pShopDat_200[*((uint32_t *)subScreen->pShopDat_200 + 7)],
    0xFFu,
    IDC_SSCRN_CKPT_0,
    0x13u,
    4u,
    0);
  IDSystem::set(
    &IdSub,
    (ID_FILE_HEADER *)&subScreen->pShopDat_200[*((uint32_t *)subScreen->pShopDat_200 + 9)],
    0xFFu,
    IDC_SSCRN_CKPT_3,
    0x13u,
    3u,
    0);
  IDSystem::set(
    &IdSub,
    (ID_FILE_HEADER *)&subScreen->pShopDat_200[*((uint32_t *)subScreen->pShopDat_200 + 5)],
    0xFFu,
    IDC_SSCRN_CKPT_2,
    0x15u,
    0,
    0);
  unit = IDSystem::unitPtr(&IdSub, 0x52u, IDC_SSCRN_CKPT_2);
  unit->be_flag_0 &= ~8u;
  unit2 = IDSystem::unitPtr(&IdSub, 0x56u, IDC_SSCRN_CKPT_2);
  unit2->be_flag_0 &= ~8u;
  unit3 = IDSystem::unitPtr(&IdSub, 0x57u, IDC_SSCRN_CKPT_2);
  unit3->be_flag_0 &= ~8u;
  if ( (pG->Flags_SYSTEM_0_54 & SYS_PS2_ADA_GAME) == 0 )
  {
    unit4 = IDSystem::unitPtr(&IdSub, 1u, IDC_SSCRN_CKPT_2);
    unit4->be_flag_0 &= ~8u;
  }
  g_peseta_pos0 = IDSystem::unitPtr(&IdSub, 0, IDC_SSCRN_PESETA)->pos0_94;
  levelItemDisp(subScreen, 0);
  unit5 = IDSystem::unitPtr(&IdSub, 0, IDC_SSCRN_CKPT_3);
  unit5->be_flag_0 &= ~8u;
  for ( k = 0; k < 4; ++k )
  {
    unit6 = IDSystem::unitPtr(&IdSub, k + 0x21, IDC_SSCRN_CKPT_0);
    unit6->be_flag_0 &= ~8u;
  }
  unit7 = IDSystem::unitPtr(&IdSub, 0xFAu, IDC_SSCRN_CKPT_0);
  unit7->be_flag_0 &= ~8u;
  unit8 = IDSystem::unitPtr(&IdSub, 0xFAu, IDC_SSCRN_CKPT_0);
  unit8->rev_flag_8A |= 0xFu;
  unit9 = IDSystem::unitPtr(&IdSub, 0xFAu, IDC_SSCRN_CKPT_1);
  unit9->be_flag_0 &= ~8u;
  unit10 = IDSystem::unitPtr(&IdSub, 0xFAu, IDC_SSCRN_CKPT_1);
  unit10->rev_flag_8A |= 0xFu;
  unit11 = IDSystem::unitPtr(&IdSub, 0x50u, IDC_SSCRN_CKPT_2);
  unit11->rev_flag_8A |= 0xFu;
  unit12 = IDSystem::unitPtr(&IdSub, 0xF4u, IDC_SSCRN_CKPT_2);
  unit12->rev_flag_8A |= 0xFu;
  sscrnLightCreate(subScreen, (uint16_t *)&subScreen->cmmnPointer_1D8[*((uint32_t *)subScreen->cmmnPointer_1D8 + 0x12)]);
  pzlPlayer2 = (pzlPlayer *)operator new(0x34u);
  pzlPlayer3 = pzlPlayer2;
  if ( pzlPlayer2 )
    memset(pzlPlayer2, 0, sizeof(pzlPlayer));
  else
    pzlPlayer3 = 0;
  board_size = subScreen->board_size_2AA;
  subScreen->puzzlePlayer_2AC = pzlPlayer3;
  if ( pzlPlayer::init(pzlPlayer3, board_size) )
  {
    shopModelAlloc(subScreen);
    pieceModelInit(subScreen);
    sscrnShop = (SSCRN_SHOP *)mem_alloc(0x48u, 0, 0, 1, 0xDu);
    subScreen->shop_310 = sscrnShop;
    sscrnShop->m_close_flag_44 = 0;
    shopTopMenu6 = this->shopTopMenu_24;
    this->shopTopMenu_50 = shopTopMenu6;
    shopTopMenu6->init(shopTopMenu6, subScreen);
    p_cmmnPointer2 = (MdtHeader_mb *)&subScreen->cmmnPointer_1D8[*((uint32_t *)subScreen->cmmnPointer_1D8 + 5)];
    MesData.m_flag_18[0] = 1;
    MesData.m_Data_4[0] = p_cmmnPointer2;
    ssPzzlMain = subScreen->ssPzzlMain_1E0;
    v84 = *((uint32_t *)ssPzzlMain + 0x194);
    MesData.m_flag_18[2] = 1;
    MesData.m_Data_4[2] = (MdtHeader_mb *)&ssPzzlMain[v84];
    subScreen->str_id_44 = 0;
  }
  else
  {
    operator delete(&subScreen->puzzlePlayer_2AC->m_board_0);
    subScreen->puzzlePlayer_2AC = 0;
    OSPanic_nullsub("src\\ss_shop.cpp", 0x31E, aSsshopmainInit);
  }
}

//======================================================================
// ShopTopMenu::init
// FO: 0x00396A30 | RVA: 0x00397630 | VA: 0x00797630 | address: VERIFIED
// 1.1.0 FO: 0x00397B20 | RVA: 0x00398720 | VA: 0x00798720 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void ShopTopMenu::init(ShopTopMenu *this, SUB_SCREEN *subScreen)
{
  int i;
  ID_UNIT *unit;
  ID_UNIT *unit2;
  ID_UNIT *unit3;

  Merchant::makeList(subScreen->merchant_314);
  for ( i = 0; i < 5; ++i )
    dispPrice(0, (ID_CLASS)(i + 0x80), 0, 0, 0);
  dispItem(0, 0);
  IDSystem::unitPtr(&IdSub, 0, IDC_SSCRN_PESETA)->pos0_94 = g_peseta_pos0;
  this->byte12 = 0;
  if ( getGreetMsg(this->field_18, &this->dword14) )
  {
    unit = IDSystem::unitPtr(&IdSub, 0, IDC_SSCRN_CKPT_2);
    unit->be_flag_0 |= 8u;
    this->dword28 = 0;
    this->dword24 = 0;
    this->byte10 = 0;
  }
  else
  {
    unit2 = IDSystem::unitPtr(&IdSub, 0, IDC_SSCRN_CKPT_2);
    unit2->be_flag_0 &= ~8u;
    unit3 = IDSystem::unitPtr(&IdSub, 0, IDC_SSCRN_CKPT_2);
    unit3->rev_flag_8A |= 0xFu;
    this->byte10 = 1;
  }
}

//======================================================================
// SellMenuSelect::init
// FO: 0x00396B40 | RVA: 0x00397740 | VA: 0x00797740 | address: VERIFIED
// 1.1.0 FO: 0x00397C30 | RVA: 0x00398830 | VA: 0x00798830 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void SellMenuSelect::init(SellMenuSelect *this, SUB_SCREEN *subScreen)
{
  Merchant *merchant;
  SSCRN_SHOP *shop;
  ID_UNIT *unit;
  ID_UNIT *unit2;
  int item_id;
  ID_UNIT *unit3;
  cModel *model;
  int itemTexNoRet;
  _modelSet *_modelSet2;
  ID_UNIT *unit4;
  Vec vec2;
  Vec vec3;

  merchant = subScreen->merchant_314;
  shop = subScreen->shop_310;
  Merchant::makeList(merchant);
  shop->_list_num_0 = Merchant::exerciseItemNum(subScreen->merchant_314);
  unit = IDSystem::unitPtr(&IdSub, 0xFAu, IDC_SSCRN_CKPT_0);
  unit->be_flag_0 |= 8u;
  unit->rev_flag_8A &= 0xF0u;
  unit2 = IDSystem::unitPtr(&IdSub, 0xFAu, IDC_SSCRN_CKPT_1);
  unit2->be_flag_0 |= 8u;
  unit2->rev_flag_8A &= 0xF0u;
  listRangeCheck(subScreen);
  if ( Merchant::exerciseItemNo(merchant, shop->_list_no_8) )
  {
    item_id = Merchant::exerciseItemNo(merchant, shop->_list_no_8)->item_id_0;
    unit3 = IDSystem::unitPtr(&IdSub, 0xF3u, IDC_SSCRN_CKPT_0);
    if ( MapMgr.m_nArray_8 > 1 )
      model = (cMap *)((char *)MapMgr.m_Array_4 + MapMgr.m_blockSize_C);
    else
      model = 0;
    itemTexNoRet = itemTexNo_0(item_id);
    if ( itemTexNoRet )
    {
      unit3->be_flag_0 |= 8u;
      unit3->tex_flag_8B |= 2u;
      unit3->texNo_7A = itemTexNoRet;
      model->be_flag_4 &= ~2u;
    }
    else
    {
      unit3->be_flag_0 &= ~8u;
      _modelSet2 = searchItemModelData(item_id, piece_info);
      if ( _modelSet2 )
      {
        cModel::modelInit(model, (cModelData *)_modelSet2->bin_addr_0, _modelSet2->tpl_addr_4);
        vec2.x = 0.0;
        vec2.y = 0.0;
        vec2.z = 0.0;
        vec3.x = 1000.0;
        vec3.y = 1000.0;
        vec3.z = 0.0;
        cLightInfo::init2(&model->LightInfo_164, 0, 0, &vec2, &vec3, 0x10u);
        model->CullMode_135 = 2;
        model->ot_type_12F = 6;
        setOrientation((float *)model, item_id);
        moveItem();
        model->be_flag_4 |= 2u;
      }
      else
      {
        model->be_flag_4 &= ~2u;
      }
      qmemcpy(&itemCamera, &pG->Camera_74, sizeof(itemCamera));
    }
  }
  else
  {
    dispItem(0xFFFFu, 0);
  }
  unit4 = IDSystem::unitPtr(&IdSub, 0xFAu, IDC_SSCRN_CKPT_1);
  unit4->rev_flag_8A &= 0xF0u;
  this->field_10 = 0;
}

//======================================================================
// SellMenuSelect::move
// FO: 0x00396D70 | RVA: 0x00397970 | VA: 0x00797970 | address: VERIFIED
// 1.1.0 FO: 0x00397E60 | RVA: 0x00398A60 | VA: 0x00798A60 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void SellMenuSelect::move(SellMenuSelect *this, SUB_SCREEN *subScreen)
{
  SUB_SCREEN *subScreen2;
  SSCRN_SHOP *shop;
  cItem *item;
  uint16_t MsgID;
  DWORD v7;
  cItem *item2;
  LO_KEY_BTN lo;
  int list_no_8;
  PRICE_INFO *priceInfo;
  Widget_SUB_SCREEN *widgetSubScreen;
  Merchant *merchant;
  SUB_SCREEN *a2a;

  subScreen2 = subScreen;
  shop = subScreen->shop_310;
  merchant = subScreen->merchant_314;
  if ( shop->_list_num_0 > 0 )
  {
    moveItem();
    item = Merchant::exerciseItemPtr(merchant, shop->_list_no_8);
    if ( item )
    {
      MsgID = getMsgID(item);
      itemCaption(MsgID);
      subScreen2 = subScreen;
    }
    dispSellItemList(subScreen2, 5u, this->field_10 != 0);
  }
  if ( Key.btn_trg_20.hi & HI_KEY_MINUS | Key.btn_trg_20.lo & LO_KEY_CANCEL || !shop->_list_num_0 )
  {
    if ( *((uint32_t *)this->children_8 + 1) )
    {
      this->quit(this, subScreen2);
      widgetSubScreen = (Widget_SUB_SCREEN *)*((uint32_t *)this->children_8 + 1);
      this->next_C = widgetSubScreen;
      widgetSubScreen->init(widgetSubScreen, subScreen2);
      this->next_C->next_C = this->next_C;
    }
    closeCoat(subScreen2);
    SndCall(0, 5u, 0, 0, 0, 0);
  }
  else
  {
    v7 = this->field_10;
    if ( v7 )
    {
      if ( v7 == 1 )
      {
        if ( (Key.btn_trg_20.lo & LO_KEY_OK) != 0
          && (item2 = Merchant::exerciseItemPtr(merchant, shop->_list_no_8), (shop->m_p_item_24 = item2) != 0) )
        {
          Widget_SUB_SCREEN_::transit(this, 0, subScreen2);
          SndCall(0, 4u, 0, 0, 0, 0);
        }
        else
        {
          lo = Key.btn_rep_30.lo;
          a2a = (SUB_SCREEN *)shop->_list_no_8;
          if ( (Key.btn_rep_30.lo & LO_KEY_U) != 0 )
          {
            --shop->_list_no_8;
            lo = Key.btn_rep_30.lo;
          }
          if ( (lo & 0x2000000) != 0 )
            ++shop->_list_no_8;
          listRangeCheck(subScreen2);
          if ( a2a != (SUB_SCREEN *)shop->_list_no_8 )
            SndCall(0, 6u, 0, 0, 0, 0);
          list_no_8 = shop->_list_no_8;
          if ( a2a != (SUB_SCREEN *)list_no_8 )
          {
            priceInfo = Merchant::exerciseItemNo(merchant, list_no_8);
            dispItem(priceInfo->item_id_0, 1);
          }
        }
      }
    }
    else if ( (IDSystem::unitPtr(&IdSub, 0xFAu, IDC_SSCRN_CKPT_1)->anima_state_91 & 1) != 0 )
    {
      this->field_10 = 1;
    }
  }
}

//======================================================================
// BuyMenuSelect::init
// FO: 0x00396FD0 | RVA: 0x00397BD0 | VA: 0x00797BD0 | address: VERIFIED
// 1.1.0 FO: 0x003980C0 | RVA: 0x00398CC0 | VA: 0x00798CC0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void BuyMenuSelect::init(BuyMenuSelect *this, SUB_SCREEN *subScreen)
{
  Merchant *merchant;
  SSCRN_SHOP *shop;
  ID_UNIT *unit;
  ID_UNIT *unit2;
  ID_UNIT *unit3;
  int item_id;
  ID_UNIT *unit4;
  cModel *model;
  int itemTexNoRet;
  _modelSet *_modelSet2;
  ID_UNIT *unit5;
  Vec vec2;
  Vec vec3;

  merchant = subScreen->merchant_314;
  shop = subScreen->shop_310;
  Merchant::makeList(merchant);
  shop->_list_num_0 = Merchant::sellingItemNum(subScreen->merchant_314);
  unit = IDSystem::unitPtr(&IdSub, 0xFAu, IDC_SSCRN_CKPT_0);
  unit->be_flag_0 |= 8u;
  unit->rev_flag_8A &= 0xF0u;
  unit2 = IDSystem::unitPtr(&IdSub, 0xFAu, IDC_SSCRN_CKPT_1);
  unit2->be_flag_0 |= 8u;
  unit2->rev_flag_8A &= 0xF0u;
  unit3 = IDSystem::unitPtr(&IdSub, 0xF9u, IDC_SSCRN_CKPT_0);
  unit3->be_flag_0 |= 8u;
  unit3->rev_flag_8A &= 0xF0u;
  item_id = Merchant::sellingItemNo(merchant, shop->_list_no_8)->item_id_0;
  unit4 = IDSystem::unitPtr(&IdSub, 0xF3u, IDC_SSCRN_CKPT_0);
  if ( MapMgr.m_nArray_8 > 1 )
    model = (cMap *)((char *)MapMgr.m_Array_4 + MapMgr.m_blockSize_C);
  else
    model = 0;
  itemTexNoRet = itemTexNo_0(item_id);
  if ( itemTexNoRet )
  {
    unit4->be_flag_0 |= 8u;
    unit4->tex_flag_8B |= 2u;
    unit4->texNo_7A = itemTexNoRet;
    model->be_flag_4 &= ~2u;
  }
  else
  {
    unit4->be_flag_0 &= ~8u;
    _modelSet2 = searchItemModelData(item_id, piece_info);
    if ( _modelSet2 )
    {
      cModel::modelInit(model, (cModelData *)_modelSet2->bin_addr_0, _modelSet2->tpl_addr_4);
      vec2.x = 0.0;
      vec2.y = 0.0;
      vec2.z = 0.0;
      vec3.x = 1000.0;
      vec3.y = 1000.0;
      vec3.z = 0.0;
      cLightInfo::init2(&model->LightInfo_164, 0, 0, &vec2, &vec3, 0x10u);
      model->CullMode_135 = 2;
      model->ot_type_12F = 6;
      setOrientation((float *)model, item_id);
      moveItem();
      model->be_flag_4 |= 2u;
    }
    else
    {
      model->be_flag_4 &= ~2u;
    }
    qmemcpy(&itemCamera, &pG->Camera_74, sizeof(itemCamera));
  }
  unit5 = IDSystem::unitPtr(&IdSub, 0xFAu, IDC_SSCRN_CKPT_1);
  unit5->rev_flag_8A &= 0xF0u;
  this->field_10 = 0;
}

//======================================================================
// BuyMenuSelect::move
// FO: 0x003971F0 | RVA: 0x00397DF0 | VA: 0x00797DF0 | address: VERIFIED
// 1.1.0 FO: 0x003982E0 | RVA: 0x00398EE0 | VA: 0x00798EE0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void BuyMenuSelect::move(BuyMenuSelect *this, SUB_SCREEN *subScreen)
{
  SSCRN_SHOP *shop;
  PRICE_INFO *priceInfo;
  Widget_SUB_SCREEN *widgetSubScreen;
  DWORD v7;
  LO_KEY_BTN lo;
  int list_no_8;
  int v10;
  int _list_no;
  PRICE_INFO *priceInfo2;
  int stockNumRet;
  uint16_t id;
  Merchant *a2a;

  shop = subScreen->shop_310;
  a2a = subScreen->merchant_314;
  moveItem();
  priceInfo = Merchant::sellingItemNo(a2a, shop->_list_no_8);
  itemCaption(priceInfo->item_id_0);
  dispBuyItemList(subScreen, 5u, this->field_10 != 0);
  if ( Key.btn_trg_20.hi & 0x2000 | Key.btn_trg_20.lo & 0x40000000 )
  {
    if ( *((uint32_t *)this->children_8 + 1) )
    {
      this->quit(this, subScreen);
      widgetSubScreen = (Widget_SUB_SCREEN *)*((uint32_t *)this->children_8 + 1);
      this->next_C = widgetSubScreen;
      widgetSubScreen->init(widgetSubScreen, subScreen);
      this->next_C->next_C = this->next_C;
    }
    closeCoat(subScreen);
    SndCall(0, 5u, 0, 0, 0, 0);
  }
  else
  {
    v7 = this->field_10;
    if ( v7 )
    {
      if ( v7 == 1 )
      {
        if ( (Key.btn_trg_20.lo & 0x80000000) != 0
          && (id = Merchant::sellingItemNo(a2a, shop->_list_no_8)->item_id_0,
              stockNumRet = Merchant::stockNum(subScreen->merchant_314, id),
              stockNumRet >= Merchant::sellUnit(subScreen->merchant_314, id)) )
        {
          shop->_item_id_10 = id;
          Widget_SUB_SCREEN_::transit(this, 0, subScreen);
        }
        else
        {
          lo = Key.btn_rep_30.lo;
          list_no_8 = shop->_list_no_8;
          if ( (Key.btn_rep_30.lo & 0x1000000) != 0 )
          {
            --shop->_list_no_8;
            lo = Key.btn_rep_30.lo;
          }
          if ( (lo & 0x2000000) != 0 )
            ++shop->_list_no_8;
          v10 = shop->_list_no_8;
          if ( v10 >= 0 )
          {
            if ( v10 > shop->_list_num_0 - 1 )
              v10 = shop->_list_num_0 - 1;
          }
          else
          {
            v10 = 0;
          }
          shop->_list_no_8 = v10;
          if ( list_no_8 != v10 )
            SndCall(0, 6u, 0, 0, 0, 0);
          _list_no = shop->_list_no_8;
          if ( _list_no > shop->m_list_top_4 + 4 )
            shop->m_list_top_4 = _list_no - 4;
          if ( _list_no < shop->m_list_top_4 )
            shop->m_list_top_4 = _list_no;
          if ( list_no_8 != _list_no )
          {
            priceInfo2 = Merchant::sellingItemNo(a2a, _list_no);
            dispItem(priceInfo2->item_id_0, 1);
          }
        }
      }
    }
    else if ( (IDSystem::unitPtr(&IdSub, 0xFAu, IDC_SSCRN_CKPT_1)->anima_state_91 & 1) != 0 )
    {
      this->field_10 = 1;
    }
  }
}

//======================================================================
// BuyItemNum::move
// FO: 0x00397470 | RVA: 0x00398070 | VA: 0x00798070 | address: VERIFIED
// 1.1.0 FO: 0x00398560 | RVA: 0x00399160 | VA: 0x00799160 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void BuyItemNum::move(BuyItemNum *this, SUB_SCREEN *subScreen)
{
  SUB_SCREEN *subScreen2;
  SSCRN_SHOP *shop;
  DWORD v5;
  ID_UNIT *unit;
  double v7;
  DWORD msgtbl_no;
  Widget_SUB_SCREEN *widgetSubScreen;
  uint32_t str_id;
  int sel;
  uint16_t item_num;
  pzlPlayer *puzzlePlayer;
  pzlBoard *space;
  int size_x;
  int size_y;
  pzlPiece *extra;
  itemPiece *extra2;
  Widget_SUB_SCREEN *widgetSubScreen2;
  ID_UNIT *unit2;
  ID_UNIT *unit3;
  ID_UNIT *unit4;
  int i;
  Widget_SUB_SCREEN *children;
  pzlBoard *space2;
  pzlBoard *space3;
  pzlBoard *space4;
  SSCRN_SHOP *sscrnShop;
  Merchant *merchant;
  int py;
  Merchant *merchant2;
  float v32;
  float v33;
  int size_x2;
  int v35;
  int v36;
  int v37;
  int v38;

  subScreen2 = subScreen;
  shop = subScreen->shop_310;
  sscrnShop = shop;
  merchant = subScreen->merchant_314;
  dispBuyItemList(subScreen, 5u, 1);
  v5 = this->field_10;
  if ( v5 )
  {
    if ( v5 != 1 )
      return;
  }
  else
  {
    if ( !searchItemPieceData(shop->_item_id_10, piece_info) )
    {
      shop->_puzzle_20 = 0;
      shop->m_ask_flag_40 = 0;
      if ( *this->children_8 )
      {
        this->quit(this, subScreen);
        children = *this->children_8;
        this->next_C = children;
        children->init(children, subScreen);
        this->next_C->next_C = this->next_C;
      }
      return;
    }
    this->field_10 = 1;
    if ( pG->goldAmount_4FA8 < Merchant::sellPrice(merchant, shop->_item_id_10, shop->_item_num_C) )
    {
      this->msgtbl_no_1C = 0x13;
      SndCall(0, 0x19u, 0, 0, 0, 0);
    }
    else
    {
      switch ( shop->_item_id_10 )
      {
        case 3:
          this->msgtbl_no_1C = 0xB;
          SndCall(0, 9u, 0, 0, 0, 0);
          break;
        case 0x21:
          this->msgtbl_no_1C = 0xF;
          SndCall(0, 9u, 0, 0, 0, 0);
          break;
        case 0x25:
          this->msgtbl_no_1C = 0x11;
          SndCall(0, 9u, 0, 0, 0, 0);
          break;
        case 0x29:
          this->msgtbl_no_1C = 0x12;
          SndCall(0, 9u, 0, 0, 0, 0);
          break;
        case 0x34:
        case 0x35:
        case 0x53:
        case 0x6D:
          this->msgtbl_no_1C = 0xC;
          SndCall(0, 9u, 0, 0, 0, 0);
          break;
        case 0x36:
          this->msgtbl_no_1C = 0xD;
          SndCall(0, 9u, 0, 0, 0, 0);
          break;
        case 0x37:
          this->msgtbl_no_1C = 0xE;
          SndCall(0, 9u, 0, 0, 0, 0);
          break;
        case 0x40:
          this->msgtbl_no_1C = 0x10;
          SndCall(0, 9u, 0, 0, 0, 0);
          break;
        default:
          this->msgtbl_no_1C = 0xA;
          SndCall(0, 9u, 0, 0, 0, 0);
          break;
      }
    }
    unit = IDSystem::unitPtr(&IdSub, 0xFCu, IDC_SSCRN_CKPT_0);
    py = (int)((240.0 - unit->pos0_94.y) * 0.800000011920929);
    v7 = (unit->pos0_94.x + 320.0) * -0.800000011920929;
    msgtbl_no = this->msgtbl_no_1C;
    if ( pSys->language_8 == 1 )
      MessageControl::MesSet(
        &cMesCtrl,
        msg_tbl[msgtbl_no].msg_no_0,
        dword_81D2F0 - (int)v7,
        py,
        0x20801u,
        1,
        0,
        3);
    else
      MessageControl::MesSet(
        &cMesCtrl,
        msg_tbl[msgtbl_no].msg_no_0,
        dword_81D2F0 - (int)v7,
        py,
        0x20841u,
        1,
        0,
        3);
    shopStrPlay(msg_tbl[this->msgtbl_no_1C].snd_no_1, subScreen);
    shop = sscrnShop;
  }
  if ( Key.btn_trg_20.hi & 0x2000 | Key.btn_trg_20.lo & 0x40000000 )
  {
    MessageControl::Delete(&cMesCtrl, 1);
    if ( *((uint32_t *)this->children_8 + 1) )
    {
      this->quit(this, subScreen);
      widgetSubScreen = (Widget_SUB_SCREEN *)*((uint32_t *)this->children_8 + 1);
      this->next_C = widgetSubScreen;
      widgetSubScreen->init(widgetSubScreen, subScreen);
      this->next_C->next_C = this->next_C;
    }
    SndCall(0, 5u, 0, 0, 0, 0);
    str_id = subScreen->str_id_44;
    if ( str_id )
LABEL_25:
      SndStrReq_0(str_id, 8, 0, 0);
  }
  else if ( this->msgtbl_no_1C == 0x13 )
  {
    if ( (Key.btn_trg_20.lo & 0x80000000) != 0 )
    {
      MessageControl::Delete(&cMesCtrl, 1);
      Widget_SUB_SCREEN_::transit(this, 1, subScreen);
      SndCall(0, 5u, 0, 0, 0, 0);
    }
  }
  else
  {
    sel = cMesCtrl.m_Msg_8[1].m_sel_F9;
    this->field_18 = cMesCtrl.m_Msg_8[1].m_sel_F9;
    if ( sel )
    {
      shop->_puzzle_20 = 0;
      if ( this->field_18 == 1 )
      {
        cItemMgr::construct(&ItemMgr, &shop->_new_item_12, shop->_item_id_10);
        item_num = shop->_item_num_C;
        shop->_new_item_12.be_flag_4 |= 1u;
        shop->_new_item_12.num_2 = item_num;
        pzlPlayer::appendExtraPiece(subScreen->puzzlePlayer_2AC, &shop->_new_item_12);
        pzlPlayer::inHandExtraPiece(subScreen->puzzlePlayer_2AC);
        puzzlePlayer = subScreen->puzzlePlayer_2AC;
        space = puzzlePlayer->m_space_4;
        size_x = space->m_size_x_4;
        size_y = space->m_size_y_5;
        extra = puzzlePlayer->m_extra_14;
        size_x2 = size_x;
        merchant2 = (Merchant *)size_y;
        v35 = 0;
        if ( size_y <= 0 )
        {
LABEL_37:
          pzlPiece::orientation(extra, 1);
          v36 = 0;
          if ( (int)merchant2 > 0 )
          {
            while ( 1 )
            {
              v38 = 0;
              if ( size_x2 > 0 )
                break;
LABEL_41:
              if ( ++v36 >= (int)merchant2 )
                goto LABEL_42;
            }
            while ( 1 )
            {
              space3 = puzzlePlayer->m_space_4;
              extra->m_pos_x_14 = (double)v38 + extra->m_center_x_C;
              v33 = (float)v36;
              extra->m_pos_y_18 = v33 + extra->m_center_y_10;
              if ( pzlPlayer::putPiece(puzzlePlayer, space3) )
                break;
              if ( ++v38 >= size_x2 )
                goto LABEL_41;
            }
          }
        }
        else
        {
          while ( 1 )
          {
            v37 = 0;
            if ( size_x2 > 0 )
              break;
LABEL_36:
            if ( ++v35 >= size_y )
              goto LABEL_37;
          }
          while ( 1 )
          {
            space2 = puzzlePlayer->m_space_4;
            extra->m_pos_x_14 = (double)v37 + extra->m_center_x_C;
            v32 = (float)v35;
            extra->m_pos_y_18 = v32 + extra->m_center_y_10;
            if ( pzlPlayer::putPiece(puzzlePlayer, space2) )
              break;
            if ( ++v37 >= size_x2 )
            {
              size_y = (int)merchant2;
              goto LABEL_36;
            }
          }
        }
LABEL_42:
        space4 = puzzlePlayer->m_space_4;
        puzzlePlayer->m_p_active_board_30 = space4;
        pzlPlayer::getPiece(puzzlePlayer, space4);
        extra2 = (itemPiece *)subScreen->puzzlePlayer_2AC->m_extra_14;
        pieceModelSet((int)extra2);
        pieceModelOrientation(subScreen, extra2);
        subScreen->back2_2B0 = 1;
        sscrnShop->_puzzle_20 = 1;
        dispItem(0, 0);
        if ( *((uint32_t *)this->children_8 + 2) )
        {
          this->quit(this, subScreen);
          widgetSubScreen2 = (Widget_SUB_SCREEN *)*((uint32_t *)this->children_8 + 2);
          this->next_C = widgetSubScreen2;
          widgetSubScreen2->init(widgetSubScreen2, subScreen);
          this->next_C->next_C = this->next_C;
        }
        unit2 = IDSystem::unitPtr(&IdSub, 0xFAu, IDC_SSCRN_CKPT_0);
        unit2->rev_flag_8A |= 0xFu;
        unit3 = IDSystem::unitPtr(&IdSub, 0xF9u, IDC_SSCRN_CKPT_0);
        unit3->rev_flag_8A |= 0xFu;
        unit4 = IDSystem::unitPtr(&IdSub, 0xFAu, IDC_SSCRN_CKPT_1);
        unit4->rev_flag_8A |= 0xFu;
        for ( i = 0; i < 5; ++i )
          dispPrice(0, (ID_CLASS)(i + 0x80), 0, 0, 0);
        SndCall(0, 0x18u, 0, 0, 0, 0);
        subScreen2 = subScreen;
      }
      else if ( this->field_18 == 2 )
      {
        Widget_SUB_SCREEN_::transit(this, 1, subScreen);
        SndCall(0, 5u, 0, 0, 0, 0);
      }
      str_id = subScreen2->str_id_44;
      if ( str_id )
        goto LABEL_25;
    }
  }
}
// 399683: conditional instruction was optimized away because edx.4!=13

//======================================================================
// LvUpMenuSelect::init
// FO: 0x00397C30 | RVA: 0x00398830 | VA: 0x00798830 | address: VERIFIED
// 1.1.0 FO: 0x00398D20 | RVA: 0x00399920 | VA: 0x00799920 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void LvUpMenuSelect::init(LvUpMenuSelect *this, SUB_SCREEN *subScreen)
{
  SSCRN_SHOP *shop;
  int i;
  ID_UNIT *unit;
  ID_UNIT *unit2;
  ID_UNIT *unit3;
  int id2;
  ID_UNIT *unit4;
  cModel *model;
  int itemTexNoRet;
  _modelSet *_modelSet2;
  Merchant *merchant;
  Vec vec2;
  Vec vec3;

  shop = subScreen->shop_310;
  merchant = subScreen->merchant_314;
  shop->_list_num_0 = Merchant::levelupItemNum(merchant);
  for ( i = 0; i < 4; ++i )
  {
    unit = IDSystem::unitPtr(&IdSub, i + 0x21, IDC_SSCRN_CKPT_0);
    unit->be_flag_0 &= ~8u;
  }
  unit2 = IDSystem::unitPtr(&IdSub, 0xFAu, IDC_SSCRN_CKPT_0);
  unit2->be_flag_0 |= 8u;
  unit2->rev_flag_8A &= 0xF0u;
  unit3 = IDSystem::unitPtr(&IdSub, 0xFAu, IDC_SSCRN_CKPT_1);
  unit3->be_flag_0 |= 8u;
  unit3->rev_flag_8A &= 0xF0u;
  levelItemDisp(subScreen, 0);
  id2 = Merchant::levelupItemNo(merchant, shop->_list_no_8)->id_0;
  unit4 = IDSystem::unitPtr(&IdSub, 0xF3u, IDC_SSCRN_CKPT_0);
  if ( MapMgr.m_nArray_8 > 1 )
    model = (cMap *)((char *)MapMgr.m_Array_4 + MapMgr.m_blockSize_C);
  else
    model = 0;
  itemTexNoRet = itemTexNo_0(id2);
  if ( itemTexNoRet )
  {
    unit4->be_flag_0 |= 8u;
    unit4->tex_flag_8B |= 2u;
    unit4->texNo_7A = itemTexNoRet;
    model->be_flag_4 &= ~2u;
    this->field_10 = 0;
  }
  else
  {
    unit4->be_flag_0 &= ~8u;
    _modelSet2 = searchItemModelData(id2, piece_info);
    if ( _modelSet2 )
    {
      cModel::modelInit(model, (cModelData *)_modelSet2->bin_addr_0, _modelSet2->tpl_addr_4);
      vec2.x = 0.0;
      vec2.y = 0.0;
      vec2.z = 0.0;
      vec3.x = 1000.0;
      vec3.y = 1000.0;
      vec3.z = 0.0;
      cLightInfo::init2(&model->LightInfo_164, 0, 0, &vec2, &vec3, 0x10u);
      model->CullMode_135 = 2;
      model->ot_type_12F = 6;
      setOrientation((float *)model, id2);
      moveItem();
      model->be_flag_4 |= 2u;
    }
    else
    {
      model->be_flag_4 &= ~2u;
    }
    qmemcpy(&itemCamera, &pG->Camera_74, sizeof(itemCamera));
    this->field_10 = 0;
  }
}

//======================================================================
// LvUpMenuSelect::move
// FO: 0x00397E60 | RVA: 0x00398A60 | VA: 0x00798A60 | address: VERIFIED
// 1.1.0 FO: 0x00398F50 | RVA: 0x00399B50 | VA: 0x00799B50 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void LvUpMenuSelect::move(LvUpMenuSelect *this, SUB_SCREEN *subScreen)
{
  SUB_SCREEN *subScreen2;
  SSCRN_SHOP *shop;
  cItem *item;
  uint16_t MsgID;
  Widget_SUB_SCREEN *widgetSubScreen;
  DWORD v8;
  cItem *item2;
  LO_KEY_BTN lo;
  int list_no_8;
  int v12;
  int _list_no;
  int id2;
  ID_UNIT *unit;
  cModel *model;
  int itemTexNoRet;
  _modelSet *_modelSet2;
  Merchant *merchant;
  Vec vec2;
  Vec vec3;

  subScreen2 = subScreen;
  shop = subScreen->shop_310;
  merchant = subScreen->merchant_314;
  moveItem();
  item = Merchant::levelupItemPtr(merchant, shop->_list_no_8);
  if ( item )
  {
    MsgID = getMsgID(item);
    subScreen2 = subScreen;
  }
  else
  {
    MsgID = Merchant::levelupItemNo(merchant, shop->_list_no_8)->id_0;
  }
  itemCaption(MsgID);
  dispLvUpItemList(subScreen2, 5u, this->field_10 != 0);
  if ( Key.btn_trg_20.hi & 0x2000 | Key.btn_trg_20.lo & 0x40000000 )
  {
    if ( *((uint32_t *)this->children_8 + 1) )
    {
      this->quit(this, subScreen2);
      widgetSubScreen = (Widget_SUB_SCREEN *)*((uint32_t *)this->children_8 + 1);
      this->next_C = widgetSubScreen;
      widgetSubScreen->init(widgetSubScreen, subScreen2);
      this->next_C->next_C = this->next_C;
    }
    closeCoat(subScreen2);
    SndCall(0, 5u, 0, 0, 0, 0);
  }
  else
  {
    v8 = this->field_10;
    if ( v8 )
    {
      if ( v8 == 1 )
      {
        if ( (Key.btn_trg_20.lo & 0x80000000) != 0
          && (item2 = Merchant::levelupItemPtr(merchant, shop->_list_no_8), (shop->m_p_item_24 = item2) != 0)
          && Merchant::tunable(merchant, item2) )
        {
          shop->m_level_type_2C = Merchant::specialTunable(merchant, shop->m_p_item_24) ? 4 : 0;
          Widget_SUB_SCREEN_::transit(this, 0, subScreen2);
          SndCall(0, 4u, 0, 0, 0, 0);
        }
        else
        {
          lo = Key.btn_rep_30.lo;
          list_no_8 = shop->_list_no_8;
          if ( (Key.btn_rep_30.lo & 0x1000000) != 0 )
          {
            --shop->_list_no_8;
            lo = Key.btn_rep_30.lo;
          }
          if ( (lo & 0x2000000) != 0 )
            ++shop->_list_no_8;
          v12 = shop->_list_no_8;
          if ( v12 >= 0 )
          {
            if ( v12 > shop->_list_num_0 - 1 )
              v12 = shop->_list_num_0 - 1;
          }
          else
          {
            v12 = 0;
          }
          shop->_list_no_8 = v12;
          if ( list_no_8 != v12 )
            SndCall(0, 6u, 0, 0, 0, 0);
          _list_no = shop->_list_no_8;
          if ( _list_no > shop->m_list_top_4 + 4 )
            shop->m_list_top_4 = _list_no - 4;
          if ( _list_no < shop->m_list_top_4 )
            shop->m_list_top_4 = _list_no;
          if ( list_no_8 != _list_no )
          {
            id2 = Merchant::levelupItemNo(merchant, _list_no)->id_0;
            unit = IDSystem::unitPtr(&IdSub, 0xF3u, IDC_SSCRN_CKPT_0);
            if ( MapMgr.m_nArray_8 > 1 )
              model = (cMap *)((char *)MapMgr.m_Array_4 + MapMgr.m_blockSize_C);
            else
              model = 0;
            itemTexNoRet = itemTexNo_0(id2);
            if ( itemTexNoRet )
            {
              unit->be_flag_0 |= 8u;
              unit->tex_flag_8B |= 2u;
              unit->texNo_7A = itemTexNoRet;
              model->be_flag_4 &= ~2u;
            }
            else
            {
              unit->be_flag_0 &= ~8u;
              _modelSet2 = searchItemModelData(id2, piece_info);
              if ( _modelSet2 )
              {
                cModel::modelInit(model, (cModelData *)_modelSet2->bin_addr_0, _modelSet2->tpl_addr_4);
                vec2.x = 0.0;
                vec2.y = 0.0;
                vec2.z = 0.0;
                vec3.x = 1000.0;
                vec3.y = 1000.0;
                vec3.z = 0.0;
                cLightInfo::init2(&model->LightInfo_164, 0, 0, &vec2, &vec3, 0x10u);
                model->CullMode_135 = 2;
                model->ot_type_12F = 6;
                setOrientation((float *)model, id2);
                moveItem();
                model->be_flag_4 |= 2u;
              }
              else
              {
                model->be_flag_4 &= ~2u;
              }
              qmemcpy(&itemCamera, &pG->Camera_74, sizeof(itemCamera));
            }
          }
        }
      }
    }
    else if ( (IDSystem::unitPtr(&IdSub, 0xFAu, IDC_SSCRN_CKPT_1)->anima_state_91 & 1) != 0 )
    {
      this->field_10 = 1;
    }
  }
}

//======================================================================
// dynInit_flt_87BB48_plusPi_6FEF40
// FO: 0x006FE340 | RVA: 0x006FEF40 | VA: 0x00AFEF40 | address: VERIFIED
// 1.1.0 FO: 0x006FF690 | RVA: 0x00700290 | VA: 0x00B00290 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_87BB48_plusPi_6FEF40()
{
  flt_87BB48 = flt_81D338 + 3.141592741012573;
}

