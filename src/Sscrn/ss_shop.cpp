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
//======================================================================
SsShopInit *__thiscall SsShopInit::SsShopInit(SsShopInit *this)
{
  int i; // eax

  this->__vftable = (Widget_SUB_SCREEN_vtbl *)&Widget<SUB_SCREEN>::`vftable';
  this->next_C = this;
  this->maxNumChildren_4 = 1;
  this->children_8 = (Widget_SUB_SCREEN **)mem_alloc(4u, 0, 0, 1, 0xDu);
  for ( i = 0; i < this->maxNumChildren_4; ++i )
    this->children_8[i] = 0;
  this->__vftable = (Widget_SUB_SCREEN_vtbl *)&SsShopInit::`vftable';
  return this;
}
// 728288: using guessed type void *Widget<SUB_SCREEN>::`vftable';
// 728880: using guessed type void *SsShopInit::`vftable';

//======================================================================
// SsShopInit::SsShopInit_dtor_0
// FO: 0x00371BD0 | RVA: 0x003727D0 | VA: 0x007727D0 | address: VERIFIED
// 1.1.0 FO: 0x00372C60 | RVA: 0x00373860 | VA: 0x00773860 | code: same
// GameCube name: SsShopInit::~SsShopInit
// called by: nobody found
//======================================================================
void __thiscall SsShopInit::SsShopInit_dtor_0(SsShopInit *this)
{
  Widget_SUB_SCREEN **children_8; // [esp-4h] [ebp-4h]

  children_8 = this->children_8;
  this->__vftable = (Widget_SUB_SCREEN_vtbl *)&Widget<SUB_SCREEN>::`vftable';
  Mem_free(children_8);
}
// 728288: using guessed type void *Widget<SUB_SCREEN>::`vftable';

//======================================================================
// SsShopMain::SsShopMain
// FO: 0x00371BF0 | RVA: 0x003727F0 | VA: 0x007727F0 | address: VERIFIED
// 1.1.0 FO: 0x00372C80 | RVA: 0x00373880 | VA: 0x00773880 | code: same
// called by: SubScreenTask
//======================================================================
SsShopMain *__thiscall SsShopMain::SsShopMain(SsShopMain *this)
{
  int i; // eax

  this->__vftable = (Widget_SUB_SCREEN_vtbl *)&Widget<SUB_SCREEN>::`vftable';
  this->next_C = this;
  this->maxNumChildren_4 = 1;
  this->children_8 = (Widget_SUB_SCREEN **)mem_alloc(4u, 0, 0, 1, 0xDu);
  for ( i = 0; i < this->maxNumChildren_4; ++i )
    this->children_8[i] = 0;
  this->__vftable = (Widget_SUB_SCREEN_vtbl *)&SsShopMain::`vftable';
  return this;
}
// 728288: using guessed type void *Widget<SUB_SCREEN>::`vftable';
// 728898: using guessed type void *SsShopMain::`vftable';

//======================================================================
// SsShopMain::SsShopMain_dtor_0
// FO: 0x00371C50 | RVA: 0x00372850 | VA: 0x00772850 | address: VERIFIED
// 1.1.0 FO: 0x00372CE0 | RVA: 0x003738E0 | VA: 0x007738E0 | code: same
// GameCube name: SsShopMain::~SsShopMain
// called by: nobody found
//======================================================================
void __thiscall SsShopMain::SsShopMain_dtor_0(SsShopMain *this)
{
  Widget_SUB_SCREEN **children_8; // [esp-4h] [ebp-4h]

  children_8 = this->children_8;
  this->__vftable = (Widget_SUB_SCREEN_vtbl *)&Widget<SUB_SCREEN>::`vftable';
  Mem_free(children_8);
}
// 728288: using guessed type void *Widget<SUB_SCREEN>::`vftable';

//======================================================================
// SsShopInit::SsShopInit_dtor
// FO: 0x00372AA0 | RVA: 0x003736A0 | VA: 0x007736A0 | address: VERIFIED
// 1.1.0 FO: 0x00373B30 | RVA: 0x00374730 | VA: 0x00774730 | code: same
// GameCube name: SsShopInit::~SsShopInit
// called by: nobody found
//======================================================================
SsShopInit *__thiscall SsShopInit::SsShopInit_dtor(SsShopInit *this, char a2)
{
  Widget_SUB_SCREEN **children_8; // [esp-4h] [ebp-8h]

  children_8 = this->children_8;
  this->__vftable = (Widget_SUB_SCREEN_vtbl *)&Widget<SUB_SCREEN>::`vftable';
  Mem_free(children_8);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
// 728288: using guessed type void *Widget<SUB_SCREEN>::`vftable';

//======================================================================
// SsShopMain::SsShopMain_dtor
// FO: 0x00372AE0 | RVA: 0x003736E0 | VA: 0x007736E0 | address: VERIFIED
// 1.1.0 FO: 0x00373B70 | RVA: 0x00374770 | VA: 0x00774770 | code: same
// GameCube name: SsShopMain::~SsShopMain
// called by: nobody found
//======================================================================
SsShopMain *__thiscall SsShopMain::SsShopMain_dtor(SsShopMain *this, char a2)
{
  Widget_SUB_SCREEN **children_8; // [esp-4h] [ebp-8h]

  children_8 = this->children_8;
  this->__vftable = (Widget_SUB_SCREEN_vtbl *)&Widget<SUB_SCREEN>::`vftable';
  Mem_free(children_8);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
// 728288: using guessed type void *Widget<SUB_SCREEN>::`vftable';

//======================================================================
// sub_38EDC0
// FO: 0x0038E1C0 | RVA: 0x0038EDC0 | VA: 0x0078EDC0 | address: VERIFIED
// 1.1.0 FO: 0x0038F280 | RVA: 0x0038FE80 | VA: 0x0078FE80 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
char *__thiscall sub_38EDC0(char *this, int a2, __int16 a3, __int16 a4)
{
  char *result; // eax

  result = this + 0x100 * a2;
  *((_WORD *)result + 0x14) = a3;
  *((_WORD *)result + 0x15) = a4;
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
//======================================================================
int __thiscall clear1Fields_38EE10(_DWORD *this, int a2)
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
  ID_UNIT *v0; // eax
  ID_UNIT *v1; // eax
  ID_UNIT *v2; // eax

  v0 = IDSystem::unitPtr(&IdSub, 0xFAu, IDC_SSCRN_CKPT_0);
  v0->rev_flag_8A |= 0xFu;
  v1 = IDSystem::unitPtr(&IdSub, 0xF9u, IDC_SSCRN_CKPT_0);
  v1->rev_flag_8A |= 0xFu;
  v2 = IDSystem::unitPtr(&IdSub, 0xFAu, IDC_SSCRN_CKPT_1);
  v2->rev_flag_8A |= 0xFu;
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
  ID_UNIT *v0; // eax
  ID_UNIT *v1; // eax
  ID_UNIT *v2; // eax

  v0 = IDSystem::unitPtr(&IdSub, 0xFAu, IDC_SSCRN_CKPT_0);
  v0->rev_flag_8A &= 0xF0u;
  v1 = IDSystem::unitPtr(&IdSub, 0xF9u, IDC_SSCRN_CKPT_0);
  v1->rev_flag_8A &= 0xF0u;
  v2 = IDSystem::unitPtr(&IdSub, 0xFAu, IDC_SSCRN_CKPT_1);
  v2->rev_flag_8A &= 0xF0u;
  return 1;
}

//======================================================================
// shopClearZ
// FO: 0x0038E2F0 | RVA: 0x0038EEF0 | VA: 0x0078EEF0 | address: VERIFIED
// 1.1.0 FO: 0x0038F3B0 | RVA: 0x0038FFB0 | VA: 0x0078FFB0 | code: same
// called by: nobody found
//======================================================================
void __cdecl shopClearZ()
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
MSG_QUE *__cdecl setShopMsgQueue(char a1)
{
  MSG_QUE *result; // eax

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
//======================================================================
void __usercall shopStrInit(SUB_SCREEN *pSscrn@<eax>)
{
  pSscrn->str_id_44 = 0;
}

//======================================================================
// shopStrStop
// FO: 0x0038E3E0 | RVA: 0x0038EFE0 | VA: 0x0078EFE0 | address: VERIFIED
// 1.1.0 FO: 0x0038F4A0 | RVA: 0x003900A0 | VA: 0x007900A0 | code: same
// called by: nobody found
//======================================================================
void __usercall shopStrStop(SUB_SCREEN *pSscrn@<eax>)
{
  uint32_t str_id_44; // eax

  str_id_44 = pSscrn->str_id_44;
  if ( str_id_44 )
    SndStrReq_0(str_id_44, 8, 0, 0);
}

//======================================================================
// shopStrPlay
// FO: 0x0038E400 | RVA: 0x0038F000 | VA: 0x0078F000 | address: VERIFIED
// 1.1.0 FO: 0x0038F4C0 | RVA: 0x003900C0 | VA: 0x007900C0 | code: same
// called by: BuyConfirm::move, BuyItemNum::move, LvUpConfirm::move, SellConfirm::move, ShopTopMenu::move
//======================================================================
char __usercall shopStrPlay@<al>(int a1@<edi>, SUB_SCREEN *a2@<esi>)
{
  uint32_t str_id_44; // eax

  str_id_44 = a2->str_id_44;
  if ( str_id_44 )
    LOBYTE(str_id_44) = SndStrReq_0(str_id_44, 8, 0, 0);
  if ( a1 == 0xFF )
  {
    a2->str_id_44 = 0;
  }
  else
  {
    str_id_44 = SndStrReq(1, a1, 3u, 0, 0, 0.0);
    a2->str_id_44 = str_id_44;
  }
  return str_id_44;
}

//======================================================================
// closeCoat
// FO: 0x0038E460 | RVA: 0x0038F060 | VA: 0x0078F060 | address: VERIFIED
// 1.1.0 FO: 0x0038F520 | RVA: 0x00390120 | VA: 0x00790120 | code: same
// called by: BuyMenuSelect::move, LvUpMenuSelect::move, SellMenuSelect::move
//======================================================================
ID_UNIT *__usercall closeCoat@<eax>(SUB_SCREEN *a1@<eax>)
{
  ID_UNIT *v1; // eax
  ID_UNIT *v2; // eax
  ID_UNIT *v3; // eax
  ID_UNIT *result; // eax

  a1->shop_310->m_close_flag_44 = 1;
  v1 = IDSystem::unitPtr(&IdSub, 0xFAu, IDC_SSCRN_CKPT_0);
  v1->rev_flag_8A |= 0xFu;
  v2 = IDSystem::unitPtr(&IdSub, 0xFAu, IDC_SSCRN_CKPT_1);
  v2->rev_flag_8A |= 0xFu;
  v3 = IDSystem::unitPtr(&IdSub, 0x50u, IDC_SSCRN_CKPT_2);
  v3->rev_flag_8A |= 0xFu;
  result = IDSystem::unitPtr(&IdSub, 0xF4u, IDC_SSCRN_CKPT_2);
  result->rev_flag_8A |= 0xFu;
  return result;
}

//======================================================================
// SsShopInit::init
// FO: 0x0038E4F0 | RVA: 0x0038F0F0 | VA: 0x0078F0F0 | address: VERIFIED
// 1.1.0 FO: 0x0038F5B0 | RVA: 0x003901B0 | VA: 0x007901B0 | code: changed
// called by: nobody found
//======================================================================
void __thiscall SsShopInit::init(SsShopInit *this, SUB_SCREEN *a2)
{
  uint8_t language_8; // al

  uiActive = 1;
  this->field_10 = 2;
  language_8 = pSys->language_8;
  if ( language_8 == 2 || language_8 == 3 || language_8 == 4 || language_8 == 5 || language_8 == 8 )
    dword_81D2F0 = 0;
  else
    dword_81D2F0 = 0x37;
}
// 806F39: using guessed type char uiActive;
// 81D2F0: using guessed type int dword_81D2F0;

//======================================================================
// sscrn_shop_out_mb
// FO: 0x0038E550 | RVA: 0x0038F150 | VA: 0x0078F150 | address: VERIFIED
// 1.1.0 FO: 0x0038F610 | RVA: 0x00390210 | VA: 0x00790210 | code: same
// address taken by: SsShopMain::quit
//======================================================================
char __cdecl sscrn_shop_out_mb(SUB_SCREEN *a1)
{
  void **v1; // esi
  uint32_t str_id_44; // eax

  if ( (Fade[0].be_flg_18 & 1) != 0 )
    return 0;
  operator delete(&a1->puzzlePlayer_2AC->m_board_0);
  Mem_free(a1->shop_310);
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
  str_id_44 = a1->str_id_44;
  if ( str_id_44 )
    SndStrReq_0(str_id_44, 8, 0, 0);
  return 1;
}

//======================================================================
// getGreetMsg
// FO: 0x0038E610 | RVA: 0x0038F210 | VA: 0x0078F210 | address: VERIFIED
// 1.1.0 FO: 0x0038F6D0 | RVA: 0x003902D0 | VA: 0x007902D0 | code: same
// called by: ShopTopMenu::init
//======================================================================
char __usercall getGreetMsg@<al>(DWORD *a1@<edi>, _DWORD *a2@<esi>)
{
  Merchant *merchant_314; // ebx
  WORD curRoomId_4FAC; // cx
  WORD v5; // ax
  int v6; // ebx

  merchant_314 = SubScreenWk.merchant_314;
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
    curRoomId_4FAC = pG->curRoomId_4FAC;
    if ( curRoomId_4FAC != 0x104 || (pG->Flags_SCENARIO_1_52D0[0] & SCF_R104_MEET_MERCHANT) != 0 )
    {
      if ( curRoomId_4FAC != 0x102 || (pG->Flags_SCENARIO_5_52E0[0] & SCF_R102_MEET_MERCHANT) != 0 )
      {
        a1[*a2] = Merchant::stockNew_0(merchant_314) || Merchant::levelNew(merchant_314);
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
  v5 = pG->curRoomId_4FAC;
  if ( v5 != 0x104 || (pG->Flags_SCENARIO_1_52D0[0] & SCF_R104_MEET_MERCHANT) != 0 )
  {
    if ( v5 != 0x102 || (pG->Flags_SCENARIO_5_52E0[0] & SCF_R102_MEET_MERCHANT) != 0 )
    {
      a1[*a2] = Merchant::stockNew_0(merchant_314) || Merchant::levelNew(merchant_314);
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
//======================================================================
uint16_t __usercall getMsgID@<ax>(cItem *a1@<esi>)
{
  ITEM_ID id_0; // di
  uint16_t result; // ax

  id_0 = a1->id_0;
  switch ( a1->id_0 )
  {
    case '!':
    case '#':
    case ',':
    case '6':
    case '7':
      if ( !cItem::specialTuned(a1) )
        goto LABEL_9;
      switch ( a1->id_0 )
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
          id_0 = 0x104;
          goto LABEL_9;
        default:
          goto LABEL_9;
      }
      break;
    default:
LABEL_9:
      result = id_0;
      break;
  }
  return result;
}

//======================================================================
// listRangeCheck
// FO: 0x0038E9E0 | RVA: 0x0038F5E0 | VA: 0x0078F5E0 | address: VERIFIED
// 1.1.0 FO: 0x0038FAA0 | RVA: 0x003906A0 | VA: 0x007906A0 | code: same
// called by: SellMenuSelect::init, SellMenuSelect::move
//======================================================================
void __usercall listRangeCheck(SUB_SCREEN *a1@<eax>)
{
  SSCRN_SHOP *shop_310; // eax
  int list_num_0; // esi
  int list_no_8; // ecx
  int v4; // ecx

  shop_310 = a1->shop_310;
  list_num_0 = shop_310->_list_num_0;
  if ( shop_310->_list_num_0 )
  {
    list_no_8 = shop_310->_list_no_8;
    if ( list_no_8 >= 0 )
    {
      if ( list_no_8 > list_num_0 - 1 )
        list_no_8 = list_num_0 - 1;
    }
    else
    {
      list_no_8 = 0;
    }
    shop_310->_list_no_8 = list_no_8;
  }
  else
  {
    shop_310->_list_no_8 = 0;
  }
  v4 = shop_310->_list_no_8;
  if ( v4 > shop_310->m_list_top_4 + 4 )
    shop_310->m_list_top_4 = v4 - 4;
  if ( v4 < shop_310->m_list_top_4 )
    shop_310->m_list_top_4 = v4;
  if ( list_num_0 >= 5 && shop_310->m_list_top_4 + 5 > list_num_0 )
    shop_310->m_list_top_4 = list_num_0 - 5;
}

//======================================================================
// SellItemNum::init
// FO: 0x0038EA70 | RVA: 0x0038F670 | VA: 0x0078F670 | address: VERIFIED
// 1.1.0 FO: 0x0038FB30 | RVA: 0x00390730 | VA: 0x00790730 | code: same
// called by: nobody found
//======================================================================
void __thiscall SellItemNum::init(SellItemNum *this, SUB_SCREEN *a2)
{
  a2->shop_310->_item_num_C = 1;
  *(_DWORD *)&this->field_10 = 0;
}

//======================================================================
// SellConfirm::quit
// FO: 0x0038EAA0 | RVA: 0x0038F6A0 | VA: 0x0078F6A0 | address: VERIFIED
// 1.1.0 FO: 0x0038FB60 | RVA: 0x00390760 | VA: 0x00790760 | code: same
// called by: nobody found
//======================================================================
void __thiscall SellConfirm::quit(SellConfirm *this, SUB_SCREEN *a2)
{
  ID_UNIT *v2; // eax

  v2 = IDSystem::unitPtr(&IdSub, 0, IDC_SSCRN_CKPT_3);
  v2->be_flag_0 &= ~8u;
}

//======================================================================
// BuyItemNum::init
// FO: 0x0038EAD0 | RVA: 0x0038F6D0 | VA: 0x0078F6D0 | address: VERIFIED
// 1.1.0 FO: 0x0038FB90 | RVA: 0x00390790 | VA: 0x00790790 | code: same
// called by: nobody found
//======================================================================
void __thiscall BuyItemNum::init(BuyItemNum *this, SUB_SCREEN *a2)
{
  int16_t v3; // ax
  int v4; // ecx

  this->field_16 = Merchant::sellUnit(a2->merchant_314, a2->shop_310->_item_id_10);
  v3 = Merchant::stockNum(a2->merchant_314, a2->shop_310->_item_id_10);
  v4 = this->field_16;
  this->stockNum_14 = v3;
  a2->shop_310->_item_num_C = v4;
  this->field_10 = 0;
}

//======================================================================
// deleteExtraPiece
// FO: 0x0038EB50 | RVA: 0x0038F750 | VA: 0x0078F750 | address: VERIFIED
// 1.1.0 FO: 0x0038FC10 | RVA: 0x00390810 | VA: 0x00790810 | code: same
// called by: nobody found
//======================================================================
bool __usercall deleteExtraPiece@<al>(int a1@<eax>)
{
  pzlPlayer *v1; // ecx

  v1 = *(pzlPlayer **)(a1 + 0x2AC);
  return v1->m_extra_14 && pzlPlayer::removeExtraPiece(v1);
}

//======================================================================
// buyItem
// FO: 0x0038EB80 | RVA: 0x0038F780 | VA: 0x0078F780 | address: VERIFIED
// 1.1.0 FO: 0x0038FC40 | RVA: 0x00390840 | VA: 0x00790840 | code: same
// called by: BuyConfirm::move, BuyPuzzleEnd::move
//======================================================================
int __usercall buyItem@<eax>(SUB_SCREEN *a1@<edi>)
{
  SSCRN_SHOP *shop_310; // esi
  int v2; // ebx
  cItem *m_pNew_18; // eax
  pzlPlayer *puzzlePlayer_2AC; // ecx

  shop_310 = a1->shop_310;
  v2 = 0;
  Merchant::sell(a1->merchant_314, shop_310->_item_id_10, shop_310->_item_num_C, &pG->goldAmount_4FA8);
  cItemMgr::get(&ItemMgr, shop_310->_item_id_10, shop_310->_item_num_C);
  m_pNew_18 = ItemMgr.m_pNew_18;
  if ( shop_310->_puzzle_20 )
  {
    if ( ItemMgr.m_pNew_18 )
    {
      ItemMgr.m_pNew_18->pos_x_A = shop_310->_new_item_12.pos_x_A;
      m_pNew_18->pos_y_B = shop_310->_new_item_12.pos_y_B;
      m_pNew_18->orientation_C = shop_310->_new_item_12.orientation_C;
      m_pNew_18->onboard_D = shop_310->_new_item_12.onboard_D;
      *(_DWORD *)&a1->puzzlePlayer_2AC->m_extra_14[1].be_flag_0 = m_pNew_18;
      pzlPlayer::save(a1->puzzlePlayer_2AC);
      return 0;
    }
  }
  else if ( ItemMgr.m_pNew_18 )
  {
    switch ( ItemMgr.m_pNew_18->id_0 )
    {
      case '|':
        a1->board_next_2AB = 0;
        goto LABEL_10;
      case '}':
        puzzlePlayer_2AC = a1->puzzlePlayer_2AC;
        a1->board_next_2AB = 1;
        pzlPlayer::save(puzzlePlayer_2AC);
        return 1;
      case '~':
        a1->board_next_2AB = 2;
        goto LABEL_10;
      case '\x7F':
        a1->board_next_2AB = 3;
LABEL_10:
        v2 = 1;
        break;
      default:
        break;
    }
  }
  pzlPlayer::save(a1->puzzlePlayer_2AC);
  return v2;
}

//======================================================================
// BuyConfirm::init
// FO: 0x0038ECC0 | RVA: 0x0038F8C0 | VA: 0x0078F8C0 | address: VERIFIED
// 1.1.0 FO: 0x0038FD80 | RVA: 0x00390980 | VA: 0x00790980 | code: same
// called by: nobody found
//======================================================================
void __thiscall BuyConfirm::init(BuyConfirm *this, SUB_SCREEN *a2)
{
  SSCRN_SHOP *shop_310; // eax
  ID_UNIT *v4; // eax
  int v5; // edi
  double v6; // st7
  uint32_t str_id_44; // eax
  int snd_no_1; // edi

  shop_310 = a2->shop_310;
  if ( shop_310->m_ask_flag_40 )
  {
    this->msgtbl_no_14 = 0x14;
  }
  else if ( pG->goldAmount_4FA8 < Merchant::sellPrice(a2->merchant_314, shop_310->_item_id_10, shop_310->_item_num_C) )
  {
    this->msgtbl_no_14 = 0x13;
    SndCall(0, 0x19u, 0, 0, 0, 0);
  }
  else
  {
    this->msgtbl_no_14 = 0xA;
    SndCall(0, 9u, 0, 0, 0, 0);
  }
  v4 = IDSystem::unitPtr(&IdSub, 0xFCu, IDC_SSCRN_CKPT_0);
  v5 = (int)((240.0 - v4->pos0_94.y) * 0.800000011920929);
  v6 = (v4->pos0_94.x + 320.0) * -0.800000011920929;
  if ( pSys->language_8 == 1 )
    MessageControl::MesSet(
      &cMesCtrl,
      msg_tbl[this->msgtbl_no_14].msg_no_0,
      dword_81D2F0 - (int)v6,
      v5,
      0x20801u,
      1,
      0,
      3);
  else
    MessageControl::MesSet(
      &cMesCtrl,
      msg_tbl[this->msgtbl_no_14].msg_no_0,
      dword_81D2F0 - (int)v6,
      v5,
      0x20841u,
      1,
      0,
      3);
  str_id_44 = a2->str_id_44;
  snd_no_1 = msg_tbl[this->msgtbl_no_14].snd_no_1;
  if ( str_id_44 )
    SndStrReq_0(str_id_44, 8, 0, 0);
  if ( snd_no_1 == 0xFF )
    a2->str_id_44 = 0;
  else
    a2->str_id_44 = SndStrReq(1, snd_no_1, 3u, 0, 0, 0.0);
}
// 81D2F0: using guessed type int dword_81D2F0;

//======================================================================
// BuyPuzzleEnd::init
// FO: 0x0038EE80 | RVA: 0x0038FA80 | VA: 0x0078FA80 | address: VERIFIED
// 1.1.0 FO: 0x0038FF40 | RVA: 0x00390B40 | VA: 0x00790B40 | code: same
// called by: nobody found
//======================================================================
void __thiscall BuyPuzzleEnd::init(BuyPuzzleEnd *this, SUB_SCREEN *a2)
{
  ID_UNIT *v2; // eax

  v2 = IDSystem::unitPtr(&IdSub, 0xF9u, IDC_SSCRN_CKPT_0);
  v2->be_flag_0 |= 8u;
  v2->rev_flag_8A &= 0xF0u;
}

//======================================================================
// specialCaption
// FO: 0x0038EED0 | RVA: 0x0038FAD0 | VA: 0x0078FAD0 | address: VERIFIED
// 1.1.0 FO: 0x0038FF90 | RVA: 0x00390B90 | VA: 0x00790B90 | code: same
// called by: LvUpItemSelect::move
//======================================================================
int __usercall specialCaption@<eax>(__int16 a1@<ax>)
{
  int result; // eax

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
//======================================================================
void __thiscall LvUpConfirm::init(LvUpConfirm *this, SUB_SCREEN *a2)
{
  Merchant *merchant_314; // ebx
  SSCRN_SHOP *shop_310; // edi
  int8_t v5; // al
  int v6; // ecx
  cItem *m_p_item_24; // edx
  ID_UNIT *v8; // eax
  int v9; // edi
  double v10; // st7
  uint32_t str_id_44; // eax
  int snd_no_1; // edi

  merchant_314 = a2->merchant_314;
  shop_310 = a2->shop_310;
  this->char10 = (shop_310->m_p_item_24->weapon_6[0] & 0xF) + 1;
  this->char11 = ((LOBYTE(shop_310->m_p_item_24->weapon_6[0]) >> 4) & 0xF) + 1;
  this->char12 = (HIBYTE(shop_310->m_p_item_24->weapon_6[0]) & 0xF) + 1;
  this->char13 = ((shop_310->m_p_item_24->weapon_6[0] >> 0xC) & 0xF) + 1;
  this->char14 = Merchant::levelMax(merchant_314, shop_310->m_p_item_24->id_0, 0);
  this->char15 = Merchant::levelMax(merchant_314, shop_310->m_p_item_24->id_0, 1);
  this->char16 = Merchant::levelMax(merchant_314, shop_310->m_p_item_24->id_0, 2);
  v5 = Merchant::levelMax(merchant_314, shop_310->m_p_item_24->id_0, 3);
  v6 = this->char10;
  this->char17 = v5;
  shop_310->m_level_no_30[0] = v6;
  shop_310->m_level_no_30[1] = this->char11;
  m_p_item_24 = shop_310->m_p_item_24;
  shop_310->m_level_no_30[2] = this->char12;
  shop_310->m_level_no_30[3] = this->char13;
  if ( Merchant::specialTunable(merchant_314, m_p_item_24) )
  {
    shop_310->m_level_no_30[0] = this->char14;
    shop_310->m_level_no_30[1] = this->char15;
    shop_310->m_level_no_30[2] = this->char16;
    shop_310->m_level_no_30[3] = this->char17;
  }
  else
  {
    shop_310->m_level_no_30[shop_310->m_level_type_2C] = *(&this->char10 + shop_310->m_level_type_2C) + 1;
  }
  if ( shop_310->m_lv_cost_28 > pG->goldAmount_4FA8 )
  {
    this->msgtbl_no_1C = 0x18;
    SndCall(0, 0x19u, 0, 0, 0, 0);
  }
  else
  {
    this->msgtbl_no_1C = 0x17;
    SndCall(0, 9u, 0, 0, 0, 0);
  }
  v8 = IDSystem::unitPtr(&IdSub, 0xFCu, IDC_SSCRN_CKPT_0);
  v9 = (int)((240.0 - v8->pos0_94.y) * 0.800000011920929);
  v10 = (v8->pos0_94.x + 320.0) * -0.800000011920929;
  if ( pSys->language_8 == 1 )
    MessageControl::MesSet(
      &cMesCtrl,
      msg_tbl[this->msgtbl_no_1C].msg_no_0,
      dword_81D2F0 - (int)v10,
      v9,
      0x20801u,
      1,
      0,
      3);
  else
    MessageControl::MesSet(
      &cMesCtrl,
      msg_tbl[this->msgtbl_no_1C].msg_no_0,
      dword_81D2F0 - (int)v10,
      v9,
      0x20841u,
      1,
      0,
      3);
  str_id_44 = a2->str_id_44;
  snd_no_1 = msg_tbl[this->msgtbl_no_1C].snd_no_1;
  if ( str_id_44 )
    SndStrReq_0(str_id_44, 8, 0, 0);
  if ( snd_no_1 == 0xFF )
    a2->str_id_44 = 0;
  else
    a2->str_id_44 = SndStrReq(1, snd_no_1, 3u, 0, 0, 0.0);
}
// 81D2F0: using guessed type int dword_81D2F0;

//======================================================================
// LvUpConfirm::quit
// FO: 0x0038F330 | RVA: 0x0038FF30 | VA: 0x0078FF30 | address: VERIFIED
// 1.1.0 FO: 0x003903F0 | RVA: 0x00390FF0 | VA: 0x00790FF0 | code: same
// called by: nobody found
//======================================================================
void __thiscall LvUpConfirm::quit(LvUpConfirm *this, SUB_SCREEN *a2)
{
  ID_UNIT *v2; // eax

  v2 = IDSystem::unitPtr(&IdSub, 0xFAu, IDC_SSCRN_CKPT_1);
  v2->rev_flag_8A &= 0xF0u;
}

//======================================================================
// itemCaption
// FO: 0x0038F360 | RVA: 0x0038FF60 | VA: 0x0078FF60 | address: VERIFIED
// 1.1.0 FO: 0x00390420 | RVA: 0x00391020 | VA: 0x00791020 | code: changed
// called by: BuyMenuSelect::move, LvUpMenuSelect::move, SellMenuSelect::move
//======================================================================
void __cdecl itemCaption(unsigned __int16 a1)
{
  ID_UNIT *v1; // esi

  v1 = IDSystem::unitPtr(&IdSub, 0xFCu, IDC_SSCRN_CKPT_0);
  MessageControl::MesSet(
    &cMesCtrl,
    a1,
    (int)(0.800000011920929 * (v1->pos0_94.x + 320.0)),
    (int)((240.0 - v1->pos0_94.y) * 0.800000011920929),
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
ID_UNIT *__cdecl weaponLevelDisp(ITEM_ID id, char a2, int a3)
{
  int v3; // ecx
  int v4; // esi
  ID_UNIT *result; // eax
  int power_2; // edi
  int v7; // ebx
  int v8; // eax
  int BulletRatio; // eax
  int i; // ebx
  ID_UNIT *v11; // esi
  ID_UNIT *v12; // eax
  bool v13; // cc
  int v14; // esi
  int j; // ebx
  int v16; // ecx
  int v17; // [esp+8h] [ebp-28h]
  ID_UNIT *v18; // [esp+Ch] [ebp-24h]
  ID_UNIT *v19; // [esp+10h] [ebp-20h]
  int v20; // [esp+14h] [ebp-1Ch]
  int type; // [esp+18h] [ebp-18h]
  char v22; // [esp+1Eh] [ebp-12h]
  char v23; // [esp+1Fh] [ebp-11h]
  int v24; // [esp+20h] [ebp-10h]
  int v25; // [esp+24h] [ebp-Ch]
  int v26; // [esp+28h] [ebp-8h]

  v4 = v3;
  v17 = v3;
  result = IDSystem::unitPtr(&IdSub, 5u, IDC_SSCRN_CKPT_0);
  power_2 = 0;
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
    v20 = 0;
    if ( !v4 )
    {
      power_2 = a3;
      switch ( id )
      {
        case '4':
          goto LABEL_14;
        case '@':
          switch ( v7 )
          {
            case 0:
              power_2 = (Flags_SCENARIO_CheckBit(SCF_ST1_SUB_PERFECT_IDX) != 0) + 1;
              break;
            case 1:
            case 2:
            case 3:
LABEL_17:
              power_2 = 1;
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
              power_2 = 7;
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
            power_2 = ada_weapon_level[v8].power_2;
            goto LABEL_32;
          case 1:
            power_2 = ada_weapon_level[v8].speed_3;
            goto LABEL_32;
          case 2:
            power_2 = ada_weapon_level[v8].reload_4;
            goto LABEL_32;
          case 3:
            power_2 = ada_weapon_level[v8].bullet_5;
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
            BulletRatio = (int)(getPowerRatio(id, power_2) * 10.0 + 0.5);
            v23 = 0x61;
            v22 = 0x65;
            goto LABEL_37;
          case 1:
            BulletRatio = (int)(getSpeedRatio(id, power_2) * 100.0 + 0.5);
            v23 = 0x71;
            v22 = 0x75;
            goto LABEL_37;
          case 2:
            BulletRatio = (int)(getReloadRatio(id, power_2) * 100.0 + 0.5);
            v23 = 0x81;
            v22 = 0x85;
            goto LABEL_37;
          case 3:
            BulletRatio = (int)getBulletRatio(id, power_2);
            v23 = 0x91;
            v22 = 0x95;
LABEL_37:
            v20 = BulletRatio;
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
        power_2 = (char)((*(_BYTE *)(v4 + 6) & 0xF) + 1);
        goto LABEL_32;
      case 1:
        power_2 = (char)(((*(_BYTE *)(v4 + 6) >> 4) & 0xF) + 1);
        goto LABEL_32;
      case 2:
        power_2 = (char)((*(_BYTE *)(v4 + 7) & 0xF) + 1);
        goto LABEL_32;
      case 3:
        power_2 = (char)(((*(_WORD *)(v4 + 6) >> 0xC) & 0xF) + 1);
        goto LABEL_32;
      default:
        break;
    }
LABEL_38:
    for ( i = 0; i < 6; ++i )
    {
      v11 = IDSystem::unitPtr(&IdSub, v22 + i, IDC_SSCRN_CKPT_0);
      if ( i >= WeaponId2MaxLevel(id, type) )
        v11->be_flag_0 &= ~8u;
      else
        v11->be_flag_0 |= 8u;
      v19 = IDSystem::unitPtr(&IdSub, 1u, IDC_SSCRN_CKPT_0);
      v18 = IDSystem::unitPtr(&IdSub, 2u, IDC_SSCRN_CKPT_0);
      v12 = IDSystem::unitPtr(&IdSub, 3u, IDC_SSCRN_CKPT_0);
      if ( i < power_2 )
      {
        v13 = power_2 <= WeaponId2MaxLevel(id, type);
        v12 = v19;
        if ( v13 )
          v12 = v18;
      }
      v11->col0_R_EC = v12->col0_R_EC;
      v11->col0_G_ED = v12->col0_G_ED;
      v11->col0_B_EE = v12->col0_B_EE;
      v11->col0_A_EF = v12->col0_A_EF;
    }
    if ( v20 == 0x8000 )
    {
      v24 = 0xD;
      v25 = 0xD;
      v26 = 0xD;
    }
    else
    {
      v24 = v20 % 0xA;
      v25 = v20 / 0xA % 0xA;
      v26 = v20 / 0xA / 0xA % 0xA;
    }
    v14 = 0;
    for ( j = 2; j >= 0; --j )
    {
      result = IDSystem::unitPtr(&IdSub, v23 + j, IDC_SSCRN_CKPT_0);
      v16 = type;
      result->tex_flag_8B |= 2u;
      result->texNo_7A = *((_BYTE *)&v24 + 4 * j);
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
    if ( v16 + 1 < 4 )
    {
      v4 = v17;
      v7 = v16 + 1;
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
//======================================================================
int __usercall stockNumDisp@<eax>(int a1@<edi>, char a2)
{
  ID_UNIT *v2; // eax
  ID_UNIT *v3; // esi
  int result; // eax
  int v5; // esi
  int i; // ebx
  int v7; // esi
  int v8; // ebx
  char v9; // cl
  _DWORD v10[3]; // [esp+4h] [ebp-10h]

  v2 = IDSystem::unitPtr(&IdSub, 6u, IDC_SSCRN_CKPT_0);
  v3 = v2;
  if ( !a2 )
  {
    v2->be_flag_0 &= ~8u;
    result = (int)IDSystem::unitPtr(&IdSub, 0xF2u, IDC_SSCRN_CKPT_0);
    *(_BYTE *)result &= ~8u;
    return result;
  }
  result = (int)IDSystem::unitPtr(&IdSub, 0xF2u, IDC_SSCRN_CKPT_0);
  if ( a1 )
  {
    v3->be_flag_0 |= 8u;
    *(_BYTE *)result &= ~8u;
    v5 = a1;
    for ( i = 0; i < 3; ++i )
    {
      v10[i] = v5 % 0xA;
      v5 /= 0xA;
      result = (int)IDSystem::unitPtr(&IdSub, i - 0x5F, IDC_SSCRN_CKPT_0);
      *(_BYTE *)result &= ~8u;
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
      *(_BYTE *)result |= 8u;
      *(_BYTE *)(result + 0x8B) |= 2u;
      *(_BYTE *)(result + 0x7A) = v9;
LABEL_14:
      if ( --v8 < 0 )
        return result;
    }
  }
  v3->be_flag_0 &= ~8u;
  *(_BYTE *)result |= 8u;
  return result;
}

//======================================================================
// dispPrice
// FO: 0x0038FB00 | RVA: 0x00390700 | VA: 0x00790700 | address: VERIFIED
// 1.1.0 FO: 0x00390BC0 | RVA: 0x003917C0 | VA: 0x007917C0 | code: same
// called by: BuyItemNum::move, ShopTopMenu::init, dispBuyItemList, dispLvUpItemList, dispSellItemList, levelItemDisp
//======================================================================
ID_UNIT *__usercall dispPrice@<eax>(int a1@<ecx>, ID_CLASS a2@<edi>, int a3, _DWORD *a4, int a5)
{
  ID_UNIT *result; // eax
  ID_UNIT *v7; // eax
  int i; // ebx
  ID_UNIT *v9; // eax
  int v10; // esi
  int v11; // ebx
  ID_UNIT *v12; // eax
  uint8_t v13; // cl
  ID_UNIT *v14; // eax
  ID_UNIT *v15; // eax
  int v16; // ecx
  int v17; // eax
  int v18; // ecx
  int j; // ebx
  ID_UNIT *v20; // eax
  int v21; // esi
  int v22; // ebx
  ID_UNIT *v23; // eax
  uint8_t v24; // cl
  ID_UNIT *v25; // eax
  _DWORD v26[3]; // [esp+8h] [ebp-20h]
  int v27; // [esp+14h] [ebp-14h]
  int v28; // [esp+18h] [ebp-10h]
  int v29; // [esp+1Ch] [ebp-Ch]
  int v30; // [esp+20h] [ebp-8h]

  result = IDSystem::unitPtr(&IdSub, 0, a2);
  if ( a5 )
  {
    result->be_flag_0 |= 8u;
    if ( a4 )
      IDSystem::unitPtr(&IdSub, 0, a2)->pos0_94 = *(Vec *)a4;
    if ( (a5 & HIDWORD(qword_81D2E4)) != 0 )
    {
      v7 = IDSystem::unitPtr(&IdSub, 0x10u, a2);
      v7->be_flag_0 |= 8u;
      v27 = a1 % 0xA;
      v28 = a1 / 0xA % 0xA;
      v29 = a1 / 0xA / 0xA % 0xA;
      v30 = a1 / 0xA / 0xA / 0xA % 0xA;
      for ( i = 0; i < 4; ++i )
      {
        v9 = IDSystem::unitPtr(&IdSub, i + 0x11, a2);
        v9->be_flag_0 &= ~8u;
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
        v12 = IDSystem::unitPtr(&IdSub, v11 + 0x11, a2);
        v13 = *((_BYTE *)&v27 + 4 * v11);
        v12->be_flag_0 |= 8u;
        v12->tex_flag_8B |= 2u;
        v12->texNo_7A = v13;
LABEL_13:
        if ( --v11 < 0 )
          goto LABEL_16;
      }
    }
    v14 = IDSystem::unitPtr(&IdSub, 0x10u, a2);
    v14->be_flag_0 &= ~8u;
LABEL_16:
    if ( (a5 & (unsigned int)qword_81D2E4) != 0 )
    {
      v15 = IDSystem::unitPtr(&IdSub, 0xFEu, a2);
      v15->be_flag_0 |= 8u;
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
        v20 = IDSystem::unitPtr(&IdSub, j + 1, a2);
        v20->be_flag_0 &= ~8u;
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
        v23 = IDSystem::unitPtr(&IdSub, v22 + 1, a2);
        v24 = v26[v22];
        v23->be_flag_0 |= 8u;
        v23->tex_flag_8B |= 2u;
        v23->texNo_7A = v24;
LABEL_25:
        if ( --v22 < 0 )
          goto LABEL_28;
      }
    }
    v25 = IDSystem::unitPtr(&IdSub, 0xFEu, a2);
    v25->be_flag_0 &= ~8u;
LABEL_28:
    if ( (a5 & dword_81D2EC) != 0 )
    {
      result = IDSystem::unitPtr(&IdSub, 0x20u, a2);
      result->be_flag_0 |= 8u;
      return result;
    }
    result = IDSystem::unitPtr(&IdSub, 0x20u, a2);
  }
  result->be_flag_0 &= ~8u;
  return result;
}
// 81D2E4: using guessed type __int64 qword_81D2E4;
// 81D2EC: using guessed type int dword_81D2EC;

//======================================================================
// itemTexNo_0
// FO: 0x0038FEA0 | RVA: 0x00390AA0 | VA: 0x00790AA0 | address: VERIFIED
// 1.1.0 FO: 0x00390F60 | RVA: 0x00391B60 | VA: 0x00791B60 | code: same
// GameCube name: itemTexNo
// called by: BuyMenuSelect::init, LvUpMenuSelect::init, LvUpMenuSelect::move, SellMenuSelect::init, dispItem
//======================================================================
int __cdecl itemTexNo_0(int a1)
{
  __int16 v1; // cx
  int result; // eax
  int v3; // [esp+0h] [ebp-54h]
  _DWORD v4[18]; // [esp+4h] [ebp-50h] BYREF
  char v5; // [esp+4Ch] [ebp-8h]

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
  while ( v1 != *((unsigned __int8 *)&v4[0xFFFFFFFF] + result) )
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
//======================================================================
int __usercall setOrientation@<eax>(float *a1@<edi>, unsigned __int16 a2)
{
  int v2; // ebx
  int *v3; // eax
  int v4; // esi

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
        *((_DWORD *)a1 + 0x2B) = dword_81D380[v4];
        *((_DWORD *)a1 + 0x2C) = dword_81D384[v4];
        *((_DWORD *)a1 + 0x2D) = dword_81D388[v4];
      }
      ++v2;
      v4 = 7 * v2;
      v3 = &dword_81D370[7 * v2];
    }
    while ( *v3 != 0xFFFFFFFF );
  }
  return (*(int (__thiscall **)(float *))(*(_DWORD *)a1 + 0xC))(a1);
}
// 81D370: using guessed type int dword_81D370[];
// 81D380: using guessed type int dword_81D380[];
// 81D384: using guessed type int dword_81D384[];
// 81D388: using guessed type int dword_81D388[];

//======================================================================
// screenPos2worldPos
// FO: 0x003901A0 | RVA: 0x00390DA0 | VA: 0x00790DA0 | address: VERIFIED
// 1.1.0 FO: 0x00391260 | RVA: 0x00391E60 | VA: 0x00791E60 | code: same
// called by: moveItem
//======================================================================
void __usercall screenPos2worldPos(Vec *a1@<esi>, float *a2)
{
  double v3; // st6
  float v4; // [esp+10h] [ebp+8h]
  float v5; // [esp+10h] [ebp+8h]
  float v6; // [esp+10h] [ebp+8h]
  float v7; // [esp+10h] [ebp+8h]

  v4 = pG->Camera_74.CamPoint_A4.Fovy_1C * 0.5 * 3.141592741012573 / 180.0;
  v5 = tan(v4);
  v6 = v5 * pG->Camera_74.CamPoint_A4.Campos_0.z;
  v3 = v6;
  if ( v6 < 0.0 )
  {
    v7 = -v3;
    v3 = v7;
  }
  a1->x = *a2 * v3 / 240.0;
  a1->y = v3 * a2[1] / 240.0;
  a1->z = 0.0;
}

//======================================================================
// ShopTopMenu::ShopTopMenu
// FO: 0x00390240 | RVA: 0x00390E40 | VA: 0x00790E40 | address: VERIFIED
// 1.1.0 FO: 0x00391300 | RVA: 0x00391F00 | VA: 0x00791F00 | code: same
// called by: SsShopMain::init
//======================================================================
ShopTopMenu *__thiscall ShopTopMenu::ShopTopMenu(ShopTopMenu *this)
{
  int i; // eax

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
// 728288: using guessed type void *Widget<SUB_SCREEN>::`vftable';
// 7294F4: using guessed type void *ShopTopMenu::`vftable';

//======================================================================
// ShopTopMenu::ShopTopMenu_dtor_0
// FO: 0x003902B0 | RVA: 0x00390EB0 | VA: 0x00790EB0 | address: VERIFIED
// 1.1.0 FO: 0x00391370 | RVA: 0x00391F70 | VA: 0x00791F70 | code: same
// GameCube name: ShopTopMenu::~ShopTopMenu
// called by: nobody found
//======================================================================
void __thiscall ShopTopMenu::ShopTopMenu_dtor_0(ShopTopMenu *this)
{
  Widget_SUB_SCREEN **children_8; // [esp-4h] [ebp-4h]

  children_8 = this->children_8;
  this->__vftable = (Widget_SUB_SCREEN_vtbl *)&Widget<SUB_SCREEN>::`vftable';
  Mem_free(children_8);
}
// 728288: using guessed type void *Widget<SUB_SCREEN>::`vftable';

//======================================================================
// SellMenuSelect::SellMenuSelect
// FO: 0x003902D0 | RVA: 0x00390ED0 | VA: 0x00790ED0 | address: VERIFIED
// 1.1.0 FO: 0x00391390 | RVA: 0x00391F90 | VA: 0x00791F90 | code: same
// called by: SsShopMain::init
//======================================================================
SellMenuSelect *__thiscall SellMenuSelect::SellMenuSelect(SellMenuSelect *this)
{
  int i; // eax

  this->__vftable = (Widget_SUB_SCREEN_vtbl *)&Widget<SUB_SCREEN>::`vftable';
  this->next_C = this;
  this->maxNumChildren_4 = 2;
  this->children_8 = (Widget_SUB_SCREEN **)mem_alloc(8u, 0, 0, 1, 0xDu);
  for ( i = 0; i < this->maxNumChildren_4; ++i )
    this->children_8[i] = 0;
  this->__vftable = (Widget_SUB_SCREEN_vtbl *)&SellMenuSelect::`vftable';
  return this;
}
// 728288: using guessed type void *Widget<SUB_SCREEN>::`vftable';
// 72950C: using guessed type void *SellMenuSelect::`vftable';

//======================================================================
// SellMenuSelect::SellMenuSelect_dtor_0
// FO: 0x00390330 | RVA: 0x00390F30 | VA: 0x00790F30 | address: VERIFIED
// 1.1.0 FO: 0x003913F0 | RVA: 0x00391FF0 | VA: 0x00791FF0 | code: same
// GameCube name: SellMenuSelect::~SellMenuSelect
// called by: nobody found
//======================================================================
void __thiscall SellMenuSelect::SellMenuSelect_dtor_0(SellMenuSelect *this)
{
  Widget_SUB_SCREEN **children_8; // [esp-4h] [ebp-4h]

  children_8 = this->children_8;
  this->__vftable = (Widget_SUB_SCREEN_vtbl *)&Widget<SUB_SCREEN>::`vftable';
  Mem_free(children_8);
}
// 728288: using guessed type void *Widget<SUB_SCREEN>::`vftable';

//======================================================================
// SellItemNum::SellItemNum
// FO: 0x00390350 | RVA: 0x00390F50 | VA: 0x00790F50 | address: VERIFIED
// 1.1.0 FO: 0x00391410 | RVA: 0x00392010 | VA: 0x00792010 | code: same
// called by: SsShopMain::init
//======================================================================
SellItemNum *__thiscall SellItemNum::SellItemNum(SellItemNum *this)
{
  int i; // eax

  this->__vftable = (Widget_SUB_SCREEN_vtbl *)&Widget<SUB_SCREEN>::`vftable';
  this->next_C = this;
  this->maxNumChildren_4 = 2;
  this->children_8 = (Widget_SUB_SCREEN **)mem_alloc(8u, 0, 0, 1, 0xDu);
  for ( i = 0; i < this->maxNumChildren_4; ++i )
    this->children_8[i] = 0;
  this->__vftable = (Widget_SUB_SCREEN_vtbl *)&SellItemNum::`vftable';
  return this;
}
// 728288: using guessed type void *Widget<SUB_SCREEN>::`vftable';
// 729524: using guessed type void *SellItemNum::`vftable';

//======================================================================
// SellItemNum::SellItemNum_dtor_0
// FO: 0x003903B0 | RVA: 0x00390FB0 | VA: 0x00790FB0 | address: VERIFIED
// 1.1.0 FO: 0x00391470 | RVA: 0x00392070 | VA: 0x00792070 | code: same
// GameCube name: SellItemNum::~SellItemNum
// called by: nobody found
//======================================================================
void __thiscall SellItemNum::SellItemNum_dtor_0(SellItemNum *this)
{
  Widget_SUB_SCREEN **children_8; // [esp-4h] [ebp-4h]

  children_8 = this->children_8;
  this->__vftable = (Widget_SUB_SCREEN_vtbl *)&Widget<SUB_SCREEN>::`vftable';
  Mem_free(children_8);
}
// 728288: using guessed type void *Widget<SUB_SCREEN>::`vftable';

//======================================================================
// SellConfirm::SellConfirm
// FO: 0x003903D0 | RVA: 0x00390FD0 | VA: 0x00790FD0 | address: VERIFIED
// 1.1.0 FO: 0x00391490 | RVA: 0x00392090 | VA: 0x00792090 | code: same
// called by: SsShopMain::init
//======================================================================
SellConfirm *__thiscall SellConfirm::SellConfirm(SellConfirm *this)
{
  int i; // eax

  this->__vftable = (Widget_SUB_SCREEN_vtbl *)&Widget<SUB_SCREEN>::`vftable';
  this->next_C = this;
  this->maxNumChildren_4 = 1;
  this->children_8 = (Widget_SUB_SCREEN **)mem_alloc(4u, 0, 0, 1, 0xDu);
  for ( i = 0; i < this->maxNumChildren_4; ++i )
    this->children_8[i] = 0;
  this->__vftable = (Widget_SUB_SCREEN_vtbl *)&SellConfirm::`vftable';
  return this;
}
// 728288: using guessed type void *Widget<SUB_SCREEN>::`vftable';
// 72953C: using guessed type void *SellConfirm::`vftable';

//======================================================================
// SellConfirm::SellConfirm_dtor_0
// FO: 0x00390430 | RVA: 0x00391030 | VA: 0x00791030 | address: VERIFIED
// 1.1.0 FO: 0x003914F0 | RVA: 0x003920F0 | VA: 0x007920F0 | code: same
// GameCube name: SellConfirm::~SellConfirm
// called by: nobody found
//======================================================================
void __thiscall SellConfirm::SellConfirm_dtor_0(SellConfirm *this)
{
  Widget_SUB_SCREEN **children_8; // [esp-4h] [ebp-4h]

  children_8 = this->children_8;
  this->__vftable = (Widget_SUB_SCREEN_vtbl *)&Widget<SUB_SCREEN>::`vftable';
  Mem_free(children_8);
}
// 728288: using guessed type void *Widget<SUB_SCREEN>::`vftable';

//======================================================================
// BuyMenuSelect::BuyMenuSelect
// FO: 0x00390450 | RVA: 0x00391050 | VA: 0x00791050 | address: VERIFIED
// 1.1.0 FO: 0x00391510 | RVA: 0x00392110 | VA: 0x00792110 | code: same
// called by: SsShopMain::init
//======================================================================
BuyMenuSelect *__thiscall BuyMenuSelect::BuyMenuSelect(BuyMenuSelect *this)
{
  int i; // eax

  this->__vftable = (Widget_SUB_SCREEN_vtbl *)&Widget<SUB_SCREEN>::`vftable';
  this->next_C = this;
  this->maxNumChildren_4 = 2;
  this->children_8 = (Widget_SUB_SCREEN **)mem_alloc(8u, 0, 0, 1, 0xDu);
  for ( i = 0; i < this->maxNumChildren_4; ++i )
    this->children_8[i] = 0;
  this->__vftable = (Widget_SUB_SCREEN_vtbl *)&BuyMenuSelect::`vftable';
  return this;
}
// 728288: using guessed type void *Widget<SUB_SCREEN>::`vftable';
// 729554: using guessed type void *BuyMenuSelect::`vftable';

//======================================================================
// BuyMenuSelect::BuyMenuSelect_dtor_0
// FO: 0x003904B0 | RVA: 0x003910B0 | VA: 0x007910B0 | address: VERIFIED
// 1.1.0 FO: 0x00391570 | RVA: 0x00392170 | VA: 0x00792170 | code: same
// GameCube name: BuyMenuSelect::~BuyMenuSelect
// called by: nobody found
//======================================================================
void __thiscall BuyMenuSelect::BuyMenuSelect_dtor_0(BuyMenuSelect *this)
{
  Widget_SUB_SCREEN **children_8; // [esp-4h] [ebp-4h]

  children_8 = this->children_8;
  this->__vftable = (Widget_SUB_SCREEN_vtbl *)&Widget<SUB_SCREEN>::`vftable';
  Mem_free(children_8);
}
// 728288: using guessed type void *Widget<SUB_SCREEN>::`vftable';

//======================================================================
// BuyItemNum::BuyItemNum
// FO: 0x003904D0 | RVA: 0x003910D0 | VA: 0x007910D0 | address: VERIFIED
// 1.1.0 FO: 0x00391590 | RVA: 0x00392190 | VA: 0x00792190 | code: same
// called by: SsShopMain::init
//======================================================================
BuyItemNum *__thiscall BuyItemNum::BuyItemNum(BuyItemNum *this)
{
  int i; // eax

  this->__vftable = (Widget_SUB_SCREEN_vtbl *)&Widget<SUB_SCREEN>::`vftable';
  this->next_C = this;
  this->maxNumChildren_4 = 3;
  this->children_8 = (Widget_SUB_SCREEN **)mem_alloc(0xCu, 0, 0, 1, 0xDu);
  for ( i = 0; i < this->maxNumChildren_4; ++i )
    this->children_8[i] = 0;
  this->__vftable = (Widget_SUB_SCREEN_vtbl *)&BuyItemNum::`vftable';
  return this;
}
// 728288: using guessed type void *Widget<SUB_SCREEN>::`vftable';
// 72956C: using guessed type void *BuyItemNum::`vftable';

//======================================================================
// BuyItemNum::BuyItemNum_dtor_0
// FO: 0x00390530 | RVA: 0x00391130 | VA: 0x00791130 | address: VERIFIED
// 1.1.0 FO: 0x003915F0 | RVA: 0x003921F0 | VA: 0x007921F0 | code: same
// GameCube name: BuyItemNum::~BuyItemNum
// called by: nobody found
//======================================================================
void __thiscall BuyItemNum::BuyItemNum_dtor_0(BuyItemNum *this)
{
  Widget_SUB_SCREEN **children_8; // [esp-4h] [ebp-4h]

  children_8 = this->children_8;
  this->__vftable = (Widget_SUB_SCREEN_vtbl *)&Widget<SUB_SCREEN>::`vftable';
  Mem_free(children_8);
}
// 728288: using guessed type void *Widget<SUB_SCREEN>::`vftable';

//======================================================================
// BuyConfirm::BuyConfirm
// FO: 0x00390550 | RVA: 0x00391150 | VA: 0x00791150 | address: VERIFIED
// 1.1.0 FO: 0x00391610 | RVA: 0x00392210 | VA: 0x00792210 | code: same
// called by: SsShopMain::init
//======================================================================
BuyConfirm *__thiscall BuyConfirm::BuyConfirm(BuyConfirm *this)
{
  int i; // eax

  this->__vftable = (Widget_SUB_SCREEN_vtbl *)&Widget<SUB_SCREEN>::`vftable';
  this->next_C = this;
  this->maxNumChildren_4 = 3;
  this->children_8 = (Widget_SUB_SCREEN **)mem_alloc(0xCu, 0, 0, 1, 0xDu);
  for ( i = 0; i < this->maxNumChildren_4; ++i )
    this->children_8[i] = 0;
  this->__vftable = (Widget_SUB_SCREEN_vtbl *)&BuyConfirm::`vftable';
  return this;
}
// 728288: using guessed type void *Widget<SUB_SCREEN>::`vftable';
// 729584: using guessed type void *BuyConfirm::`vftable';

//======================================================================
// BuyConfirm::BuyConfirm_dtor_0
// FO: 0x003905B0 | RVA: 0x003911B0 | VA: 0x007911B0 | address: VERIFIED
// 1.1.0 FO: 0x00391670 | RVA: 0x00392270 | VA: 0x00792270 | code: same
// GameCube name: BuyConfirm::~BuyConfirm
// called by: nobody found
//======================================================================
void __thiscall BuyConfirm::BuyConfirm_dtor_0(BuyConfirm *this)
{
  Widget_SUB_SCREEN **children_8; // [esp-4h] [ebp-4h]

  children_8 = this->children_8;
  this->__vftable = (Widget_SUB_SCREEN_vtbl *)&Widget<SUB_SCREEN>::`vftable';
  Mem_free(children_8);
}
// 728288: using guessed type void *Widget<SUB_SCREEN>::`vftable';

//======================================================================
// BuyPuzzleEnd::BuyPuzzleEnd
// FO: 0x003905D0 | RVA: 0x003911D0 | VA: 0x007911D0 | address: VERIFIED
// 1.1.0 FO: 0x00391690 | RVA: 0x00392290 | VA: 0x00792290 | code: same
// called by: SsShopMain::init
//======================================================================
BuyPuzzleEnd *__thiscall BuyPuzzleEnd::BuyPuzzleEnd(BuyPuzzleEnd *this)
{
  int i; // eax

  this->__vftable = (Widget_SUB_SCREEN_vtbl *)&Widget<SUB_SCREEN>::`vftable';
  this->next_C = this;
  this->maxNumChildren_4 = 2;
  this->children_8 = (Widget_SUB_SCREEN **)mem_alloc(8u, 0, 0, 1, 0xDu);
  for ( i = 0; i < this->maxNumChildren_4; ++i )
    this->children_8[i] = 0;
  this->__vftable = (Widget_SUB_SCREEN_vtbl *)&BuyPuzzleEnd::`vftable';
  return this;
}
// 728288: using guessed type void *Widget<SUB_SCREEN>::`vftable';
// 72959C: using guessed type void *BuyPuzzleEnd::`vftable';

//======================================================================
// BuyPuzzleEnd::BuyPuzzleEnd_dtor_0
// FO: 0x00390630 | RVA: 0x00391230 | VA: 0x00791230 | address: VERIFIED
// 1.1.0 FO: 0x003916F0 | RVA: 0x003922F0 | VA: 0x007922F0 | code: same
// GameCube name: BuyPuzzleEnd::~BuyPuzzleEnd
// called by: nobody found
//======================================================================
void __thiscall BuyPuzzleEnd::BuyPuzzleEnd_dtor_0(BuyPuzzleEnd *this)
{
  Widget_SUB_SCREEN **children_8; // [esp-4h] [ebp-4h]

  children_8 = this->children_8;
  this->__vftable = (Widget_SUB_SCREEN_vtbl *)&Widget<SUB_SCREEN>::`vftable';
  Mem_free(children_8);
}
// 728288: using guessed type void *Widget<SUB_SCREEN>::`vftable';

//======================================================================
// LvUpMenuSelect::LvUpMenuSelect
// FO: 0x00390650 | RVA: 0x00391250 | VA: 0x00791250 | address: VERIFIED
// 1.1.0 FO: 0x00391710 | RVA: 0x00392310 | VA: 0x00792310 | code: same
// called by: SsShopMain::init
//======================================================================
LvUpMenuSelect *__thiscall LvUpMenuSelect::LvUpMenuSelect(LvUpMenuSelect *this)
{
  int i; // eax

  this->__vftable = (Widget_SUB_SCREEN_vtbl *)&Widget<SUB_SCREEN>::`vftable';
  this->next_C = this;
  this->maxNumChildren_4 = 2;
  this->children_8 = (Widget_SUB_SCREEN **)mem_alloc(8u, 0, 0, 1, 0xDu);
  for ( i = 0; i < this->maxNumChildren_4; ++i )
    this->children_8[i] = 0;
  this->__vftable = (Widget_SUB_SCREEN_vtbl *)&LvUpMenuSelect::`vftable';
  return this;
}
// 728288: using guessed type void *Widget<SUB_SCREEN>::`vftable';
// 7295B4: using guessed type void *LvUpMenuSelect::`vftable';

//======================================================================
// LvUpMenuSelect::LvUpMenuSelect_dtor_0
// FO: 0x003906B0 | RVA: 0x003912B0 | VA: 0x007912B0 | address: VERIFIED
// 1.1.0 FO: 0x00391770 | RVA: 0x00392370 | VA: 0x00792370 | code: same
// GameCube name: LvUpMenuSelect::~LvUpMenuSelect
// called by: nobody found
//======================================================================
void __thiscall LvUpMenuSelect::LvUpMenuSelect_dtor_0(LvUpMenuSelect *this)
{
  Widget_SUB_SCREEN **children_8; // [esp-4h] [ebp-4h]

  children_8 = this->children_8;
  this->__vftable = (Widget_SUB_SCREEN_vtbl *)&Widget<SUB_SCREEN>::`vftable';
  Mem_free(children_8);
}
// 728288: using guessed type void *Widget<SUB_SCREEN>::`vftable';

//======================================================================
// LvUpItemSelect::LvUpItemSelect
// FO: 0x003906D0 | RVA: 0x003912D0 | VA: 0x007912D0 | address: VERIFIED
// 1.1.0 FO: 0x00391790 | RVA: 0x00392390 | VA: 0x00792390 | code: same
// called by: SsShopMain::init
//======================================================================
LvUpItemSelect *__thiscall LvUpItemSelect::LvUpItemSelect(LvUpItemSelect *this)
{
  int i; // eax

  this->__vftable = (Widget_SUB_SCREEN_vtbl *)&Widget<SUB_SCREEN>::`vftable';
  this->next_C = this;
  this->maxNumChildren_4 = 2;
  this->children_8 = (Widget_SUB_SCREEN **)mem_alloc(8u, 0, 0, 1, 0xDu);
  for ( i = 0; i < this->maxNumChildren_4; ++i )
    this->children_8[i] = 0;
  this->__vftable = (Widget_SUB_SCREEN_vtbl *)&LvUpItemSelect::`vftable';
  return this;
}
// 728288: using guessed type void *Widget<SUB_SCREEN>::`vftable';
// 7295CC: using guessed type void *LvUpItemSelect::`vftable';

//======================================================================
// LvUpItemSelect::LvUpItemSelect_dtor_0
// FO: 0x00390730 | RVA: 0x00391330 | VA: 0x00791330 | address: VERIFIED
// 1.1.0 FO: 0x003917F0 | RVA: 0x003923F0 | VA: 0x007923F0 | code: same
// GameCube name: LvUpItemSelect::~LvUpItemSelect
// called by: nobody found
//======================================================================
void __thiscall LvUpItemSelect::LvUpItemSelect_dtor_0(LvUpItemSelect *this)
{
  Widget_SUB_SCREEN **children_8; // [esp-4h] [ebp-4h]

  children_8 = this->children_8;
  this->__vftable = (Widget_SUB_SCREEN_vtbl *)&Widget<SUB_SCREEN>::`vftable';
  Mem_free(children_8);
}
// 728288: using guessed type void *Widget<SUB_SCREEN>::`vftable';

//======================================================================
// LvUpConfirm::LvUpConfirm
// FO: 0x00390750 | RVA: 0x00391350 | VA: 0x00791350 | address: VERIFIED
// 1.1.0 FO: 0x00391810 | RVA: 0x00392410 | VA: 0x00792410 | code: same
// called by: SsShopMain::init
//======================================================================
LvUpConfirm *__thiscall LvUpConfirm::LvUpConfirm(LvUpConfirm *this)
{
  int i; // eax

  this->__vftable = (Widget_SUB_SCREEN_vtbl *)&Widget<SUB_SCREEN>::`vftable';
  this->next_C = this;
  this->maxNumChildren_4 = 1;
  this->children_8 = (Widget_SUB_SCREEN **)mem_alloc(4u, 0, 0, 1, 0xDu);
  for ( i = 0; i < this->maxNumChildren_4; ++i )
    this->children_8[i] = 0;
  this->__vftable = (Widget_SUB_SCREEN_vtbl *)&LvUpConfirm::`vftable';
  return this;
}
// 728288: using guessed type void *Widget<SUB_SCREEN>::`vftable';
// 7295E4: using guessed type void *LvUpConfirm::`vftable';

//======================================================================
// LvUpConfirm::LvUpConfirm_dtor_0
// FO: 0x003907B0 | RVA: 0x003913B0 | VA: 0x007913B0 | address: VERIFIED
// 1.1.0 FO: 0x00391870 | RVA: 0x00392470 | VA: 0x00792470 | code: same
// GameCube name: LvUpConfirm::~LvUpConfirm
// called by: nobody found
//======================================================================
void __thiscall LvUpConfirm::LvUpConfirm_dtor_0(LvUpConfirm *this)
{
  Widget_SUB_SCREEN **children_8; // [esp-4h] [ebp-4h]

  children_8 = this->children_8;
  this->__vftable = (Widget_SUB_SCREEN_vtbl *)&Widget<SUB_SCREEN>::`vftable';
  Mem_free(children_8);
}
// 728288: using guessed type void *Widget<SUB_SCREEN>::`vftable';

//======================================================================
// SsShopMain::quit
// FO: 0x003907D0 | RVA: 0x003913D0 | VA: 0x007913D0 | address: VERIFIED
// 1.1.0 FO: 0x00391890 | RVA: 0x00392490 | VA: 0x00792490 | code: same
// called by: nobody found
//======================================================================
void __thiscall SsShopMain::quit(SsShopMain *this, SUB_SCREEN *a2)
{
  uiActive = 0;
  a2->scrn_out_func_48 = sscrn_shop_out_mb;
}
// 806F39: using guessed type char uiActive;

//======================================================================
// dispSellItemList
// FO: 0x003907F0 | RVA: 0x003913F0 | VA: 0x007913F0 | address: VERIFIED
// 1.1.0 FO: 0x003918B0 | RVA: 0x003924B0 | VA: 0x007924B0 | code: changed
// called by: SellConfirm::move, SellItemNum::move, SellMenuSelect::move
//======================================================================
unsigned __int16 *__cdecl dispSellItemList(SUB_SCREEN *a1, unsigned int a2, char a3)
{
  Merchant *merchant_314; // eax
  int m_list_top_4; // esi
  int i; // ebx
  int j; // ebx
  ID_UNIT *v7; // eax
  ID_UNIT *v8; // eax
  unsigned __int16 *result; // eax
  Merchant *v10; // edi
  int v11; // ebx
  ITEM_ID *v12; // edi
  ID_UNIT *v13; // edi
  ID_UNIT *v14; // eax
  ID_UNIT *v15; // eax
  ID_UNIT *v16; // eax
  ITEM_ID v17; // ax
  ID_UNIT *pParent_68; // ecx
  int v19; // esi
  ID_UNIT *v20; // eax
  ITEM_ID *v21; // esi
  ID_UNIT *v22; // eax
  int v23; // edi
  int v24; // eax
  int BulletRatio; // eax
  int k; // ebx
  ID_UNIT *v27; // esi
  ID_UNIT *v28; // eax
  uint8_t v29; // al
  bool v30; // cc
  int v31; // esi
  int v32; // edi
  int m; // ebx
  ID_UNIT *v34; // eax
  ID_UNIT *v35; // eax
  int power_2; // esi
  int v37; // ecx
  int v38; // eax
  int v39; // eax
  int n; // ebx
  ID_UNIT *v41; // edi
  ID_UNIT *v42; // eax
  int v43; // edx
  int v44; // esi
  int v45; // edi
  int v46; // ebx
  ID_UNIT *v47; // eax
  ID_UNIT *v48; // eax
  ID_UNIT *v49; // eax
  ID_UNIT *v50; // eax
  ID_UNIT *v51; // [esp-8h] [ebp-9Ch]
  ID_UNIT *v52; // [esp-4h] [ebp-98h]
  ITEM_INFO info; // [esp+Ch] [ebp-88h] BYREF
  ITEM_INFO v54; // [esp+14h] [ebp-80h] BYREF
  uint8_t markNo[4]; // [esp+1Ch] [ebp-78h]
  int v56; // [esp+20h] [ebp-74h]
  int v57; // [esp+24h] [ebp-70h]
  uint8_t col[4]; // [esp+28h] [ebp-6Ch]
  int v59; // [esp+2Ch] [ebp-68h]
  int v60; // [esp+30h] [ebp-64h]
  SSCRN_SHOP *shop_310; // [esp+34h] [ebp-60h]
  ID_UNIT *v62; // [esp+38h] [ebp-5Ch]
  ID_UNIT *v63; // [esp+3Ch] [ebp-58h]
  int v64; // [esp+40h] [ebp-54h]
  ID_UNIT *v65; // [esp+44h] [ebp-50h]
  Merchant *v66; // [esp+48h] [ebp-4Ch]
  cItem *p_item; // [esp+4Ch] [ebp-48h]
  ITEM_ID item_id[2]; // [esp+50h] [ebp-44h]
  int type; // [esp+54h] [ebp-40h]
  ITEM_ID id[3]; // [esp+58h] [ebp-3Ch]
  char v71; // [esp+5Eh] [ebp-36h]
  char v72; // [esp+5Fh] [ebp-35h]
  Vec v73; // [esp+60h] [ebp-34h] BYREF
  Vec ab; // [esp+6Ch] [ebp-28h] BYREF
  int v75; // [esp+78h] [ebp-1Ch]
  int v76; // [esp+7Ch] [ebp-18h]
  int v77; // [esp+80h] [ebp-14h]
  int v78; // [esp+84h] [ebp-10h]
  int v79; // [esp+88h] [ebp-Ch]
  int v80; // [esp+8Ch] [ebp-8h]

  merchant_314 = a1->merchant_314;
  m_list_top_4 = a1->shop_310->m_list_top_4;
  shop_310 = a1->shop_310;
  v66 = merchant_314;
  v59 = m_list_top_4;
  for ( i = 0; i < 5; ++i )
    dispPrice(0, (ID_CLASS)(i + 0x80), 0, 0, 0);
  for ( j = 0; j < 5; ++j )
  {
    v7 = IDSystem::unitPtr(&IdSub, j + 0x80, IDC_SSCRN_CKPT_1);
    v7->be_flag_0 &= ~8u;
  }
  v52 = IDSystem::unitPtr(&IdSub, 0xFEu, IDC_SSCRN_CKPT_1);
  v51 = IDSystem::unitPtr(&IdSub, 0xFDu, IDC_SSCRN_CKPT_1);
  v8 = IDSystem::unitPtr(&IdSub, 0xF8u, IDC_SSCRN_CKPT_1);
  dispScrollBar(m_list_top_4, a2, shop_310->_list_num_0, (int)v8, (int)v51, (int)v52);
  result = (unsigned __int16 *)(m_list_top_4 + a2);
  v64 = m_list_top_4;
  v56 = m_list_top_4 + a2;
  if ( m_list_top_4 < (int)(m_list_top_4 + a2) )
  {
    while ( 1 )
    {
      v10 = v66;
      v11 = m_list_top_4 - v59;
      v57 = m_list_top_4 - v59;
      p_item = Merchant::exerciseItemPtr(v66, m_list_top_4);
      result = (unsigned __int16 *)Merchant::exerciseItemNo(v10, m_list_top_4);
      v12 = result;
      *(_DWORD *)id = result;
      if ( !result )
        return result;
      itemInfo(*result, &info);
      if ( info.type_2 == 1 )
        v60 = 1;
      else
        v60 = cItemMgr::num_0(&ItemMgr, *v12);
      col[0] = p_item != 0 ? 0 : 6;
      markNo[0] = v11 + 0x40;
      v65 = IDSystem::unitPtr(&IdSub, v11 + 0x40, IDC_SSCRN_CKPT_1);
      v13 = IDSystem::unitPtr(&IdSub, v11, IDC_SSCRN_CKPT_1);
      if ( m_list_top_4 == shop_310->_list_no_8 )
      {
        v14 = IDSystem::unitPtr(&IdSub, 0x3Fu, IDC_SSCRN_CKPT_1);
        PSVECAdd(&v65->pParent_68->pos_A0, &v65->pos0_94, &v14->pos0_94);
      }
      v15 = IDSystem::unitPtr(&IdSub, 0x3Fu, IDC_SSCRN_CKPT_1);
      if ( a3 )
        v15->be_flag_0 |= 8u;
      else
        v15->be_flag_0 &= ~8u;
      if ( p_item )
      {
        *(_DWORD *)item_id = p_item->id_0;
        v16 = (ID_UNIT *)Merchant::buyupPrice_0(v66, p_item, 1);
      }
      else
      {
        v17 = **(_WORD **)id;
        *(_DWORD *)item_id = (unsigned __int16)**(_WORD **)id;
        v16 = (ID_UNIT *)Merchant::buyupPrice(v66, v17, 1);
      }
      pParent_68 = v13->pParent_68;
      v65 = v16;
      PSVECAdd(&pParent_68->pos_A0, &v13->pos0_94, &ab);
      MessageControl::setLayout(&cMesCtrl, (unsigned __int8)(v11 + 8), LAYOUT_SHOP_LIST);
      MessageControl::MesSet(
        &cMesCtrl,
        item_id[0],
        (int)(0.800000011920929 * (ab.x + 320.0)),
        (int)((240.0 - ab.y) * 0.800000011920929),
        0x200A8u,
        (unsigned __int8)(v11 + 8),
        col[0],
        5);
      v19 = (unsigned __int8)(v11 + 8) << 8;
      *(uint16_t *)((char *)&cMesCtrl.m_Msg_8[0].m_ot_type_20 + v19) = 0x13;
      *(uint16_t *)((char *)&cMesCtrl.m_Msg_8[0].m_ot_no_22 + v19) = 6;
      v20 = IDSystem::unitPtr(&IdSub, v11 + 0x80, IDC_SSCRN_CKPT_1);
      v20->be_flag_0 &= ~8u;
      if ( v64 == shop_310->_list_no_8 )
        break;
LABEL_114:
      v50 = IDSystem::unitPtr(&IdSub, markNo[0], IDC_SSCRN_CKPT_1);
      PSVECAdd(&v50->pParent_68->pos_A0, &v50->pos0_94, &v73);
      result = (unsigned __int16 *)dispPrice(
                                     (unsigned __int16)v60,
                                     (ID_CLASS)(v11 + 0x80),
                                     (int)v65,
                                     &v73,
                                     HIDWORD(qword_81D2E4) | qword_81D2E4);
      m_list_top_4 = v64 + 1;
      v64 = m_list_top_4;
      if ( m_list_top_4 >= v56 )
        return result;
    }
    v21 = *(ITEM_ID **)id;
    itemInfo(**(_WORD **)id, &v54);
    if ( v54.type_2 != 1 || *v21 == 0x41 )
    {
      weaponLevelDisp(*v21, 0, 1);
      goto LABEL_113;
    }
    if ( p_item )
    {
      *(_DWORD *)id = p_item->id_0;
      v22 = IDSystem::unitPtr(&IdSub, 5u, IDC_SSCRN_CKPT_0);
      v22->be_flag_0 |= 8u;
      type = 0;
      *(_DWORD *)item_id = 0;
      while ( 1 )
      {
        v23 = 0;
        v71 = 0;
        v72 = 0;
        switch ( *(_DWORD *)item_id )
        {
          case 0:
            v24 = (char)((p_item->weapon_6[0] & 0xF) + 1);
            type = (char)v24;
            goto LABEL_28;
          case 1:
            v24 = (char)(((LOBYTE(p_item->weapon_6[0]) >> 4) & 0xF) + 1);
            type = (char)v24;
            goto LABEL_28;
          case 2:
            v24 = (char)((HIBYTE(p_item->weapon_6[0]) & 0xF) + 1);
            type = (char)v24;
            goto LABEL_28;
          case 3:
            v24 = (char)(((p_item->weapon_6[0] >> 0xC) & 0xF) + 1);
            type = (char)v24;
LABEL_28:
            switch ( *(_DWORD *)item_id )
            {
              case 0:
                BulletRatio = (int)(getPowerRatio(id[0], v24) * 10.0 + 0.5);
                v72 = 0x61;
                v71 = 0x65;
                goto LABEL_33;
              case 1:
                BulletRatio = (int)(getSpeedRatio(id[0], v24) * 100.0 + 0.5);
                v72 = 0x71;
                v71 = 0x75;
                goto LABEL_33;
              case 2:
                BulletRatio = (int)(getReloadRatio(id[0], v24) * 100.0 + 0.5);
                v72 = 0x81;
                v71 = 0x85;
                goto LABEL_33;
              case 3:
                BulletRatio = (int)getBulletRatio(id[0], v24);
                v72 = 0x91;
                v71 = 0x95;
LABEL_33:
                v23 = BulletRatio;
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
          v27 = IDSystem::unitPtr(&IdSub, v71 + k, IDC_SSCRN_CKPT_0);
          if ( k >= WeaponId2MaxLevel(id[0], *(int *)item_id) )
            v27->be_flag_0 &= ~8u;
          else
            v27->be_flag_0 |= 8u;
          v62 = IDSystem::unitPtr(&IdSub, 1u, IDC_SSCRN_CKPT_0);
          v63 = IDSystem::unitPtr(&IdSub, 2u, IDC_SSCRN_CKPT_0);
          v28 = IDSystem::unitPtr(&IdSub, 3u, IDC_SSCRN_CKPT_0);
          if ( k < type )
          {
            v29 = WeaponId2MaxLevel(id[0], *(int *)item_id);
            v30 = type <= v29;
            v28 = v62;
            if ( v30 )
              v28 = v63;
          }
          v27->col0_R_EC = v28->col0_R_EC;
          v27->col0_G_ED = v28->col0_G_ED;
          v27->col0_B_EE = v28->col0_B_EE;
          v27->col0_A_EF = v28->col0_A_EF;
        }
        if ( v23 == 0x8000 )
        {
          v75 = 0xD;
          v76 = 0xD;
          v77 = 0xD;
        }
        else
        {
          v75 = v23 % 0xA;
          v76 = v23 / 0xA % 0xA;
          v77 = v23 / 0xA / 0xA % 0xA;
        }
        v31 = *(_DWORD *)item_id;
        v32 = 0;
        for ( m = 2; m >= 0; --m )
        {
          v34 = IDSystem::unitPtr(&IdSub, v72 + m, IDC_SSCRN_CKPT_0);
          v34->tex_flag_8B |= 2u;
          v34->texNo_7A = *((_BYTE *)&v75 + 4 * m);
          if ( v31 == 3 )
          {
            if ( !v32 && !*(&v75 + m) )
            {
              v34->be_flag_0 &= ~8u;
              continue;
            }
            v32 = 1;
LABEL_51:
            v34->be_flag_0 |= 8u;
            continue;
          }
          if ( v31 || m != 2 || v77 )
            goto LABEL_51;
          v34->be_flag_0 &= ~8u;
        }
        *(_DWORD *)item_id = v31 + 1;
        if ( v31 + 1 >= 4 )
          goto LABEL_113;
      }
    }
    *(_DWORD *)item_id = *v21;
    v35 = IDSystem::unitPtr(&IdSub, 5u, IDC_SSCRN_CKPT_0);
    v35->be_flag_0 |= 8u;
    type = 0;
LABEL_60:
    v72 = 0;
    v71 = 0;
    *(_DWORD *)id = 0;
    power_2 = 1;
    switch ( item_id[0] )
    {
      case '4':
        goto LABEL_117;
      case '@':
        v37 = type;
        if ( !type )
          power_2 = ((pG->Flags_SCENARIO_1_52D0[0] & SCF_ST1_SUB_PERFECT) != 0) + 1;
        break;
      case 'S':
LABEL_117:
        v37 = type;
        switch ( type )
        {
          case 0:
          case 3:
            power_2 = 7;
            break;
          default:
            goto LABEL_68;
        }
        break;
      default:
        v37 = type;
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
      switch ( v37 )
      {
        case 0:
          power_2 = ada_weapon_level[v38].power_2;
          goto LABEL_81;
        case 1:
          power_2 = ada_weapon_level[v38].speed_3;
          goto LABEL_81;
        case 2:
          power_2 = ada_weapon_level[v38].reload_4;
          goto LABEL_81;
        case 3:
          power_2 = ada_weapon_level[v38].bullet_5;
          goto LABEL_81;
        default:
          break;
      }
    }
    else
    {
LABEL_81:
      switch ( v37 )
      {
        case 0:
          v39 = (int)(getPowerRatio(item_id[0], power_2) * 10.0 + 0.5);
          v71 = 0x61;
          v72 = 0x65;
          goto LABEL_86;
        case 1:
          v39 = (int)(getSpeedRatio(item_id[0], power_2) * 100.0 + 0.5);
          v71 = 0x71;
          v72 = 0x75;
          goto LABEL_86;
        case 2:
          v39 = (int)(getReloadRatio(item_id[0], power_2) * 100.0 + 0.5);
          v71 = 0x81;
          v72 = 0x85;
          goto LABEL_86;
        case 3:
          v39 = (int)getBulletRatio(item_id[0], power_2);
          v71 = 0x91;
          v72 = 0x95;
LABEL_86:
          *(_DWORD *)id = v39;
          break;
        default:
          break;
      }
    }
    for ( n = 0; n < 6; ++n )
    {
      v41 = IDSystem::unitPtr(&IdSub, v72 + n, IDC_SSCRN_CKPT_0);
      if ( n >= WeaponId2MaxLevel(item_id[0], type) )
        v41->be_flag_0 &= ~8u;
      else
        v41->be_flag_0 |= 8u;
      v63 = IDSystem::unitPtr(&IdSub, 1u, IDC_SSCRN_CKPT_0);
      v62 = IDSystem::unitPtr(&IdSub, 2u, IDC_SSCRN_CKPT_0);
      v42 = IDSystem::unitPtr(&IdSub, 3u, IDC_SSCRN_CKPT_0);
      if ( n < power_2 )
      {
        v43 = WeaponId2MaxLevel(item_id[0], type);
        v42 = v63;
        if ( power_2 <= v43 )
          v42 = v62;
      }
      v41->col0_R_EC = v42->col0_R_EC;
      v41->col0_G_ED = v42->col0_G_ED;
      v41->col0_B_EE = v42->col0_B_EE;
      v41->col0_A_EF = v42->col0_A_EF;
    }
    if ( *(_DWORD *)id == 0x8000 )
    {
      v78 = 0xD;
      v79 = 0xD;
      v80 = 0xD;
    }
    else
    {
      v78 = *(_DWORD *)id % 0xA;
      v79 = *(_DWORD *)id / 0xA % 0xA;
      v80 = *(_DWORD *)id / 0xA / 0xA % 0xA;
    }
    v44 = type;
    v45 = 0;
    v46 = 2;
    while ( 1 )
    {
      v47 = IDSystem::unitPtr(&IdSub, v71 + v46, IDC_SSCRN_CKPT_0);
      v47->tex_flag_8B |= 2u;
      v47->texNo_7A = *((_BYTE *)&v78 + 4 * v46);
      if ( v44 != 3 )
        break;
      if ( v45 || *(&v78 + v46) )
      {
        v45 = 1;
LABEL_104:
        v47->be_flag_0 |= 8u;
        goto LABEL_105;
      }
      v47->be_flag_0 &= ~8u;
LABEL_105:
      if ( --v46 < 0 )
      {
        type = v44 + 1;
        if ( v44 + 1 >= 4 )
        {
LABEL_113:
          v48 = IDSystem::unitPtr(&IdSub, 6u, IDC_SSCRN_CKPT_0);
          v48->be_flag_0 &= ~8u;
          v49 = IDSystem::unitPtr(&IdSub, 0xF2u, IDC_SSCRN_CKPT_0);
          v49->be_flag_0 &= ~8u;
          v11 = v57;
          goto LABEL_114;
        }
        goto LABEL_60;
      }
    }
    if ( !v44 && v46 == 2 && !v80 )
    {
      v47->be_flag_0 &= ~8u;
      goto LABEL_105;
    }
    goto LABEL_104;
  }
  return result;
}
// 81D2E4: using guessed type __int64 qword_81D2E4;

//======================================================================
// dispBuyItemList
// FO: 0x003914E0 | RVA: 0x003920E0 | VA: 0x007920E0 | address: VERIFIED
// 1.1.0 FO: 0x003925A0 | RVA: 0x003931A0 | VA: 0x007931A0 | code: changed
// called by: BuyConfirm::move, BuyItemNum::move, BuyMenuSelect::move, case_change_anima_check
//======================================================================
PRICE_INFO *__cdecl dispBuyItemList(SUB_SCREEN *a1, unsigned int a2, char a3)
{
  SSCRN_SHOP *shop_310; // ecx
  PRICE_INFO *m_list_top_4; // esi
  Merchant *merchant_314; // eax
  int i; // ebx
  int j; // ebx
  ID_UNIT *v8; // eax
  ID_UNIT *v9; // eax
  PRICE_INFO *result; // eax
  uint8_t v11; // bl
  PRICE_INFO *v12; // edi
  int v13; // esi
  ID_UNIT *v14; // esi
  ID_UNIT *v15; // eax
  ID_UNIT *v16; // eax
  ITEM_ID item_id_0; // ax
  int v18; // eax
  ITEM_ID v19; // dx
  int v20; // esi
  SUB_SCREEN *v21; // ecx
  ID_UNIT *v22; // eax
  ID_UNIT *v23; // eax
  ITEM_ID *p_item_id_0; // esi
  ID_UNIT *v25; // eax
  int power_2; // esi
  int v27; // ecx
  int v28; // eax
  int BulletRatio; // eax
  int k; // ebx
  ID_UNIT *v31; // edi
  ID_UNIT *v32; // eax
  int v33; // ecx
  int v34; // esi
  int v35; // edi
  int m; // ebx
  ID_UNIT *v37; // eax
  ID_UNIT *v38; // esi
  ID_UNIT *v39; // eax
  signed int v40; // esi
  int n; // ebx
  ID_UNIT *v42; // eax
  int v43; // esi
  int v44; // ebx
  ID_UNIT *v45; // eax
  uint8_t v46; // cl
  ID_UNIT *v47; // esi
  ID_UNIT *v48; // eax
  ID_UNIT *v49; // edi
  ID_UNIT *v50; // esi
  int ii; // ebx
  ID_UNIT *v52; // eax
  int v53; // esi
  int v54; // ebx
  ID_UNIT *v55; // eax
  uint8_t v56; // cl
  ID_UNIT *v57; // eax
  int v58; // eax
  ID_UNIT *v59; // [esp-8h] [ebp-A4h]
  ID_UNIT *v60; // [esp-4h] [ebp-A0h]
  ITEM_INFO info; // [esp+Ch] [ebp-90h] BYREF
  int v62; // [esp+14h] [ebp-88h]
  uint8_t markNo[4]; // [esp+18h] [ebp-84h]
  char *v64; // [esp+1Ch] [ebp-80h]
  ID_UNIT *v65; // [esp+20h] [ebp-7Ch]
  int v66; // [esp+24h] [ebp-78h]
  ID_UNIT *v67; // [esp+28h] [ebp-74h]
  PRICE_INFO *v68; // [esp+2Ch] [ebp-70h]
  uint8_t col[4]; // [esp+30h] [ebp-6Ch]
  PRICE_INFO *v70; // [esp+34h] [ebp-68h]
  Merchant *v71; // [esp+38h] [ebp-64h]
  unsigned int *v72; // [esp+3Ch] [ebp-60h]
  ID_UNIT *v73; // [esp+40h] [ebp-5Ch]
  SUB_SCREEN *v74; // [esp+44h] [ebp-58h]
  PRICE_INFO *v75; // [esp+48h] [ebp-54h]
  ITEM_ID id[2]; // [esp+4Ch] [ebp-50h]
  int v77; // [esp+50h] [ebp-4Ch]
  int type; // [esp+54h] [ebp-48h]
  char v79; // [esp+5Ah] [ebp-42h]
  char v80; // [esp+5Bh] [ebp-41h]
  Vec v81; // [esp+5Ch] [ebp-40h] BYREF
  Vec ab; // [esp+68h] [ebp-34h] BYREF
  _DWORD v83[3]; // [esp+74h] [ebp-28h]
  _DWORD v84[3]; // [esp+80h] [ebp-1Ch]
  int v85; // [esp+8Ch] [ebp-10h]
  int v86; // [esp+90h] [ebp-Ch]
  int v87; // [esp+94h] [ebp-8h]

  shop_310 = a1->shop_310;
  m_list_top_4 = (PRICE_INFO *)shop_310->m_list_top_4;
  v74 = a1;
  merchant_314 = a1->merchant_314;
  v72 = (unsigned int *)shop_310;
  v71 = merchant_314;
  v68 = m_list_top_4;
  for ( i = 0; i < 5; ++i )
    dispPrice(0, (ID_CLASS)(i + 0x80), 0, 0, 0);
  for ( j = 0; j < 5; ++j )
  {
    v8 = IDSystem::unitPtr(&IdSub, j + 0x80, IDC_SSCRN_CKPT_1);
    v8->be_flag_0 &= ~8u;
  }
  v60 = IDSystem::unitPtr(&IdSub, 0xFEu, IDC_SSCRN_CKPT_1);
  v59 = IDSystem::unitPtr(&IdSub, 0xFDu, IDC_SSCRN_CKPT_1);
  v9 = IDSystem::unitPtr(&IdSub, 0xF8u, IDC_SSCRN_CKPT_1);
  dispScrollBar((unsigned int)m_list_top_4, a2, *v72, (int)v9, (int)v59, (int)v60);
  result = (PRICE_INFO *)((char *)m_list_top_4 + a2);
  v75 = m_list_top_4;
  v66 = (int)m_list_top_4 + a2;
  if ( (int)m_list_top_4 < (int)((char *)m_list_top_4 + a2) )
  {
    result = m_list_top_4;
    while ( 1 )
    {
      v11 = (_BYTE)result - (_BYTE)m_list_top_4;
      v64 = (char *)((char *)result - (char *)m_list_top_4);
      result = Merchant::sellingItemNo(v71, (int)result);
      v12 = result;
      v70 = result;
      if ( !result )
        return result;
      v13 = Merchant::stockNum(v74->merchant_314, result->item_id_0);
      col[0] = v13 >= Merchant::sellUnit(v74->merchant_314, v12->item_id_0) ? 0 : 6;
      markNo[0] = v11 + 0x40;
      v73 = IDSystem::unitPtr(&IdSub, v11 + 0x40, IDC_SSCRN_CKPT_1);
      v14 = IDSystem::unitPtr(&IdSub, v11, IDC_SSCRN_CKPT_1);
      if ( v75 == (PRICE_INFO *)v72[2] )
      {
        v15 = IDSystem::unitPtr(&IdSub, 0x3Fu, IDC_SSCRN_CKPT_1);
        PSVECAdd(&v73->pParent_68->pos_A0, &v73->pos0_94, &v15->pos0_94);
      }
      v16 = IDSystem::unitPtr(&IdSub, 0x3Fu, IDC_SSCRN_CKPT_1);
      if ( a3 )
        v16->be_flag_0 |= 8u;
      else
        v16->be_flag_0 &= ~8u;
      item_id_0 = v12->item_id_0;
      *(_DWORD *)id = v12->item_id_0;
      v18 = Merchant::sellPrice(v71, item_id_0, 1);
      v19 = v12->item_id_0;
      v62 = v18;
      v73 = (ID_UNIT *)Merchant::stockNum(v74->merchant_314, v19);
      PSVECAdd(&v14->pParent_68->pos_A0, &v14->pos0_94, &ab);
      MessageControl::setLayout(&cMesCtrl, (unsigned __int8)(v11 + 8), LAYOUT_SHOP_LIST);
      MessageControl::MesSet(
        &cMesCtrl,
        id[0],
        (int)(0.800000011920929 * (ab.x + 320.0)),
        (int)((240.0 - ab.y) * 0.800000011920929),
        0x200A8u,
        (unsigned __int8)(v11 + 8),
        col[0],
        5);
      v20 = (unsigned __int8)(v11 + 8) << 8;
      *(uint16_t *)((char *)&cMesCtrl.m_Msg_8[0].m_ot_type_20 + v20) = 0x13;
      v21 = v74;
      *(uint16_t *)((char *)&cMesCtrl.m_Msg_8[0].m_ot_no_22 + v20) = 6;
      if ( Merchant::stockNew(v21->merchant_314, v12->item_id_0) )
      {
        v22 = IDSystem::unitPtr(&IdSub, v11 + 0x80, IDC_SSCRN_CKPT_1);
        v22->be_flag_0 |= 8u;
      }
      if ( v12->item_id_0 == 0x40 )
      {
        v23 = IDSystem::unitPtr(&IdSub, v11 + 0x80, IDC_SSCRN_CKPT_1);
        v23->be_flag_0 |= 8u;
      }
      if ( v75 == (PRICE_INFO *)v72[2] )
      {
        p_item_id_0 = &v70->item_id_0;
        itemInfo(v70->item_id_0, &info);
        if ( info.type_2 == 1 && *p_item_id_0 != 0x41 )
        {
          *(_DWORD *)id = *p_item_id_0;
          v25 = IDSystem::unitPtr(&IdSub, 5u, IDC_SSCRN_CKPT_0);
          v25->be_flag_0 |= 8u;
          type = 0;
          while ( 1 )
          {
            v79 = 0;
            v80 = 0;
            v77 = 0;
            power_2 = 1;
            switch ( id[0] )
            {
              case '4':
                goto LABEL_107;
              case '@':
                v27 = type;
                if ( !type )
                  power_2 = ((pG->Flags_SCENARIO_1_52D0[0] & SCF_ST1_SUB_PERFECT) != 0) + 1;
                break;
              case 'S':
LABEL_107:
                v27 = type;
                switch ( type )
                {
                  case 0:
                  case 3:
                    power_2 = 7;
                    break;
                  default:
                    goto LABEL_30;
                }
                break;
              default:
                v27 = type;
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
              switch ( v27 )
              {
                case 0:
                  power_2 = ada_weapon_level[v28].power_2;
                  goto LABEL_43;
                case 1:
                  power_2 = ada_weapon_level[v28].speed_3;
                  goto LABEL_43;
                case 2:
                  power_2 = ada_weapon_level[v28].reload_4;
                  goto LABEL_43;
                case 3:
                  power_2 = ada_weapon_level[v28].bullet_5;
                  goto LABEL_43;
                default:
                  break;
              }
            }
            else
            {
LABEL_43:
              switch ( v27 )
              {
                case 0:
                  BulletRatio = (int)(getPowerRatio(id[0], power_2) * 10.0 + 0.5);
                  v80 = 0x61;
                  v79 = 0x65;
                  goto LABEL_48;
                case 1:
                  BulletRatio = (int)(getSpeedRatio(id[0], power_2) * 100.0 + 0.5);
                  v80 = 0x71;
                  v79 = 0x75;
                  goto LABEL_48;
                case 2:
                  BulletRatio = (int)(getReloadRatio(id[0], power_2) * 100.0 + 0.5);
                  v80 = 0x81;
                  v79 = 0x85;
                  goto LABEL_48;
                case 3:
                  BulletRatio = (int)getBulletRatio(id[0], power_2);
                  v80 = 0x91;
                  v79 = 0x95;
LABEL_48:
                  v77 = BulletRatio;
                  break;
                default:
                  break;
              }
            }
            for ( k = 0; k < 6; ++k )
            {
              v31 = IDSystem::unitPtr(&IdSub, v79 + k, IDC_SSCRN_CKPT_0);
              if ( k >= WeaponId2MaxLevel(id[0], type) )
                v31->be_flag_0 &= ~8u;
              else
                v31->be_flag_0 |= 8u;
              v67 = IDSystem::unitPtr(&IdSub, 1u, IDC_SSCRN_CKPT_0);
              v65 = IDSystem::unitPtr(&IdSub, 2u, IDC_SSCRN_CKPT_0);
              v32 = IDSystem::unitPtr(&IdSub, 3u, IDC_SSCRN_CKPT_0);
              if ( k < power_2 )
              {
                v33 = WeaponId2MaxLevel(id[0], type);
                v32 = v67;
                if ( power_2 <= v33 )
                  v32 = v65;
              }
              v31->col0_R_EC = v32->col0_R_EC;
              v31->col0_G_ED = v32->col0_G_ED;
              v31->col0_B_EE = v32->col0_B_EE;
              v31->col0_A_EF = v32->col0_A_EF;
            }
            if ( v77 == 0x8000 )
            {
              v85 = 0xD;
              v86 = 0xD;
              v87 = 0xD;
            }
            else
            {
              v85 = v77 % 0xA;
              v86 = v77 / 0xA % 0xA;
              v87 = v77 / 0xA / 0xA % 0xA;
            }
            v34 = type;
            v35 = 0;
            for ( m = 2; m >= 0; --m )
            {
              v37 = IDSystem::unitPtr(&IdSub, v80 + m, IDC_SSCRN_CKPT_0);
              v37->tex_flag_8B |= 2u;
              v37->texNo_7A = *((_BYTE *)&v85 + 4 * m);
              if ( v34 == 3 )
              {
                if ( !v35 && !*(&v85 + m) )
                {
                  v37->be_flag_0 &= ~8u;
                  continue;
                }
                v35 = 1;
LABEL_66:
                v37->be_flag_0 |= 8u;
                continue;
              }
              if ( v34 || m != 2 || v87 )
                goto LABEL_66;
              v37->be_flag_0 &= ~8u;
            }
            type = v34 + 1;
            if ( v34 + 1 >= 4 )
              goto LABEL_75;
          }
        }
        weaponLevelDisp(*p_item_id_0, 0, 1);
LABEL_75:
        if ( pG->gameDifficulty_847C == DIFFICULTY_VERYEASY && v70->item_id_0 == 5 )
        {
          v38 = IDSystem::unitPtr(&IdSub, 6u, IDC_SSCRN_CKPT_0);
          v39 = IDSystem::unitPtr(&IdSub, 0xF2u, IDC_SSCRN_CKPT_0);
          v38->be_flag_0 |= 8u;
          v39->be_flag_0 &= ~8u;
          v40 = 0xFFFFFFFF;
          for ( n = 0; n < 3; ++n )
          {
            v83[n] = v40 % 0xA;
            v40 /= 0xA;
            v42 = IDSystem::unitPtr(&IdSub, n - 0x5F, IDC_SSCRN_CKPT_0);
            v42->be_flag_0 &= ~8u;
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
            v45 = IDSystem::unitPtr(&IdSub, v44 - 0x5F, IDC_SSCRN_CKPT_0);
            v46 = v83[v44];
            v45->be_flag_0 |= 8u;
            v45->tex_flag_8B |= 2u;
            v45->texNo_7A = v46;
LABEL_85:
            if ( --v44 < 0 )
              goto LABEL_101;
          }
        }
        v47 = IDSystem::unitPtr(&IdSub, 6u, IDC_SSCRN_CKPT_0);
        v48 = IDSystem::unitPtr(&IdSub, 0xF2u, IDC_SSCRN_CKPT_0);
        v49 = v73;
        if ( v73 )
        {
          v47->be_flag_0 |= 8u;
          v48->be_flag_0 &= ~8u;
          v50 = v49;
          for ( ii = 0; ii < 3; ++ii )
          {
            v84[ii] = (int)v50 % 0xA;
            v50 = (ID_UNIT *)((int)v50 / 0xA);
            v52 = IDSystem::unitPtr(&IdSub, ii - 0x5F, IDC_SSCRN_CKPT_0);
            v52->be_flag_0 &= ~8u;
          }
          if ( v49 == (ID_UNIT *)0xFFFFFFFF )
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
            v55 = IDSystem::unitPtr(&IdSub, v54 - 0x5F, IDC_SSCRN_CKPT_0);
            v56 = v84[v54];
            v55->be_flag_0 |= 8u;
            v55->tex_flag_8B |= 2u;
            v55->texNo_7A = v56;
LABEL_98:
            if ( --v54 < 0 )
              goto LABEL_101;
          }
        }
        v47->be_flag_0 &= ~8u;
        v48->be_flag_0 |= 8u;
      }
LABEL_101:
      v57 = IDSystem::unitPtr(&IdSub, markNo[0], IDC_SSCRN_CKPT_1);
      PSVECAdd(&v57->pParent_68->pos_A0, &v57->pos0_94, &v81);
      if ( v73 )
        v58 = qword_81D2E4;
      else
        v58 = qword_81D2E4 | dword_81D2EC;
      dispPrice(0, (ID_CLASS)(v64 + 0x80), v62, &v81, v58);
      result = (PRICE_INFO *)((char *)&v75->item_id_0 + 1);
      v75 = result;
      if ( (int)result >= v66 )
        return result;
      m_list_top_4 = v68;
    }
  }
  return result;
}
// 81D2E4: using guessed type __int64 qword_81D2E4;
// 81D2EC: using guessed type int dword_81D2EC;

//======================================================================
// dispLvUpItemList
// FO: 0x00392030 | RVA: 0x00392C30 | VA: 0x00792C30 | address: VERIFIED
// 1.1.0 FO: 0x003930F0 | RVA: 0x00393CF0 | VA: 0x00793CF0 | code: changed
// called by: LvUpMenuSelect::move
//======================================================================
LEVEL_INFO *__cdecl dispLvUpItemList(SUB_SCREEN *a1, unsigned int a2, char a3)
{
  SSCRN_SHOP *shop_310; // ecx
  signed int m_list_top_4; // esi
  Merchant *merchant_314; // eax
  int i; // ebx
  ID_UNIT *v7; // eax
  int j; // ebx
  ID_UNIT *v9; // eax
  ID_UNIT *v10; // eax
  ID_UNIT *v11; // eax
  LEVEL_INFO *result; // eax
  int v13; // edi
  uint8_t v14; // bl
  cItem *v15; // esi
  LEVEL_INFO *v16; // edi
  ID_UNIT *v17; // esi
  ID_UNIT *v18; // eax
  ID_UNIT *v19; // eax
  int v20; // esi
  SUB_SCREEN *v21; // eax
  ID_UNIT *v22; // eax
  ITEM_ID id_0; // si
  ID_UNIT *v24; // eax
  int v25; // edx
  int v26; // edi
  int v27; // ecx
  __int16 v28; // cx
  int v29; // eax
  int n; // ebx
  ID_UNIT *v31; // esi
  ID_UNIT *v32; // eax
  uint8_t v33; // al
  bool v34; // cc
  int v35; // esi
  int v36; // edi
  int ii; // ebx
  ID_UNIT *v38; // eax
  ID_UNIT *v39; // eax
  int power_2; // esi
  int v41; // ecx
  int v42; // eax
  int BulletRatio; // eax
  int k; // ebx
  ID_UNIT *v45; // edi
  ID_UNIT *v46; // eax
  int v47; // edx
  int v48; // esi
  int v49; // edi
  int m; // ebx
  ID_UNIT *v51; // eax
  ID_UNIT *v52; // [esp-8h] [ebp-7Ch]
  ID_UNIT *v53; // [esp-4h] [ebp-78h]
  ITEM_INFO info; // [esp+Ch] [ebp-68h] BYREF
  int v55; // [esp+14h] [ebp-60h]
  SUB_SCREEN *v56; // [esp+18h] [ebp-5Ch]
  signed int v57; // [esp+1Ch] [ebp-58h]
  uint8_t col[4]; // [esp+20h] [ebp-54h]
  ID_UNIT *v59; // [esp+24h] [ebp-50h]
  ID_UNIT *v60; // [esp+28h] [ebp-4Ch]
  unsigned int *v61; // [esp+2Ch] [ebp-48h]
  Merchant *v62; // [esp+30h] [ebp-44h]
  cItem *v63; // [esp+34h] [ebp-40h]
  int no; // [esp+38h] [ebp-3Ch]
  ITEM_ID id[2]; // [esp+3Ch] [ebp-38h]
  int type; // [esp+40h] [ebp-34h]
  int v67; // [esp+44h] [ebp-30h]
  char v68; // [esp+4Ah] [ebp-2Ah]
  char v69; // [esp+4Bh] [ebp-29h]
  Vec ab; // [esp+4Ch] [ebp-28h] BYREF
  int v71; // [esp+58h] [ebp-1Ch]
  int v72; // [esp+5Ch] [ebp-18h]
  int v73; // [esp+60h] [ebp-14h]
  int v74; // [esp+64h] [ebp-10h]
  int v75; // [esp+68h] [ebp-Ch]
  int v76; // [esp+6Ch] [ebp-8h]

  shop_310 = a1->shop_310;
  m_list_top_4 = shop_310->m_list_top_4;
  v56 = a1;
  merchant_314 = a1->merchant_314;
  v61 = (unsigned int *)shop_310;
  v62 = merchant_314;
  v57 = m_list_top_4;
  for ( i = 0; i < 5; ++i )
    dispPrice(0, (ID_CLASS)(i + 0x80), 0, 0, 0);
  v53 = IDSystem::unitPtr(&IdSub, 0xFEu, IDC_SSCRN_CKPT_1);
  v52 = IDSystem::unitPtr(&IdSub, 0xFDu, IDC_SSCRN_CKPT_1);
  v7 = IDSystem::unitPtr(&IdSub, 0xF8u, IDC_SSCRN_CKPT_1);
  dispScrollBar(m_list_top_4, a2, *v61, (int)v7, (int)v52, (int)v53);
  for ( j = 0; j < 5; ++j )
  {
    v9 = IDSystem::unitPtr(&IdSub, j + 0x80, IDC_SSCRN_CKPT_1);
    v9->be_flag_0 &= ~8u;
  }
  v10 = IDSystem::unitPtr(&IdSub, 6u, IDC_SSCRN_CKPT_0);
  v10->be_flag_0 &= ~8u;
  v11 = IDSystem::unitPtr(&IdSub, 0xF2u, IDC_SSCRN_CKPT_0);
  v11->be_flag_0 &= ~8u;
  result = (LEVEL_INFO *)(m_list_top_4 + a2);
  no = m_list_top_4;
  v55 = m_list_top_4 + a2;
  if ( m_list_top_4 >= (int)(m_list_top_4 + a2) )
    return result;
  while ( 1 )
  {
    v13 = no;
    v14 = no - m_list_top_4;
    v15 = Merchant::levelupItemPtr(v62, no);
    v63 = v15;
    result = Merchant::levelupItemNo(v62, v13);
    v16 = result;
    if ( !result )
      return result;
    if ( v15 )
      col[0] = Merchant::tunable(v62, v15) ? 0 : 6;
    else
      col[0] = 6;
    *(_DWORD *)id = IDSystem::unitPtr(&IdSub, v14 + 0x40, IDC_SSCRN_CKPT_1);
    v17 = IDSystem::unitPtr(&IdSub, v14, IDC_SSCRN_CKPT_1);
    if ( no == v61[2] )
    {
      v18 = IDSystem::unitPtr(&IdSub, 0x3Fu, IDC_SSCRN_CKPT_1);
      PSVECAdd(
        (const Vec *)(*(_DWORD *)(*(_DWORD *)id + 0x68) + 0xA0),
        (const Vec *)(*(_DWORD *)id + 0x94),
        &v18->pos0_94);
    }
    v19 = IDSystem::unitPtr(&IdSub, 0x3Fu, IDC_SSCRN_CKPT_1);
    if ( a3 )
      v19->be_flag_0 |= 8u;
    else
      v19->be_flag_0 &= ~8u;
    *(_DWORD *)id = v16->id_0;
    PSVECAdd(&v17->pParent_68->pos_A0, &v17->pos0_94, &ab);
    MessageControl::setLayout(&cMesCtrl, (unsigned __int8)(v14 + 8), LAYOUT_SHOP_LIST);
    MessageControl::MesSet(
      &cMesCtrl,
      id[0],
      (int)(0.800000011920929 * (ab.x + 320.0)),
      (int)((240.0 - ab.y) * 0.800000011920929),
      0x200A8u,
      (unsigned __int8)(v14 + 8),
      col[0],
      5);
    v20 = (unsigned __int8)(v14 + 8) << 8;
    *(uint16_t *)((char *)&cMesCtrl.m_Msg_8[0].m_ot_type_20 + v20) = 0x13;
    v21 = v56;
    *(uint16_t *)((char *)&cMesCtrl.m_Msg_8[0].m_ot_no_22 + v20) = 6;
    if ( Merchant::levelNew_0(v21->merchant_314, v16->id_0) )
    {
      v22 = IDSystem::unitPtr(&IdSub, v14 + 0x80, IDC_SSCRN_CKPT_1);
      v22->be_flag_0 |= 8u;
    }
    if ( no != v61[2] )
      goto LABEL_116;
    itemInfo(v16->id_0, &info);
    if ( info.type_2 != 1 || v16->id_0 == 0x41 )
    {
      weaponLevelDisp(v16->id_0, 0, 1);
      goto LABEL_116;
    }
    if ( !v63 )
    {
      *(_DWORD *)id = v16->id_0;
      v39 = IDSystem::unitPtr(&IdSub, 5u, IDC_SSCRN_CKPT_0);
      v39->be_flag_0 |= 8u;
      v67 = 0;
      while ( 1 )
      {
        v68 = 0;
        v69 = 0;
        type = 0;
        power_2 = 1;
        switch ( id[0] )
        {
          case '4':
            goto LABEL_119;
          case '@':
            v41 = v67;
            if ( !v67 )
              power_2 = ((pG->Flags_SCENARIO_1_52D0[0] & SCF_ST1_SUB_PERFECT) != 0) + 1;
            break;
          case 'S':
LABEL_119:
            v41 = v67;
            switch ( v67 )
            {
              case 0:
              case 3:
                power_2 = 7;
                break;
              default:
                goto LABEL_71;
            }
            break;
          default:
            v41 = v67;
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
              power_2 = ada_weapon_level[v42].power_2;
              goto LABEL_84;
            case 1:
              power_2 = ada_weapon_level[v42].speed_3;
              goto LABEL_84;
            case 2:
              power_2 = ada_weapon_level[v42].reload_4;
              goto LABEL_84;
            case 3:
              power_2 = ada_weapon_level[v42].bullet_5;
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
              BulletRatio = (int)(getPowerRatio(id[0], power_2) * 10.0 + 0.5);
              v69 = 0x61;
              v68 = 0x65;
              goto LABEL_89;
            case 1:
              BulletRatio = (int)(getSpeedRatio(id[0], power_2) * 100.0 + 0.5);
              v69 = 0x71;
              v68 = 0x75;
              goto LABEL_89;
            case 2:
              BulletRatio = (int)(getReloadRatio(id[0], power_2) * 100.0 + 0.5);
              v69 = 0x81;
              v68 = 0x85;
              goto LABEL_89;
            case 3:
              BulletRatio = (int)getBulletRatio(id[0], power_2);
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
          v45 = IDSystem::unitPtr(&IdSub, v68 + k, IDC_SSCRN_CKPT_0);
          if ( k >= WeaponId2MaxLevel(id[0], v67) )
            v45->be_flag_0 &= ~8u;
          else
            v45->be_flag_0 |= 8u;
          v60 = IDSystem::unitPtr(&IdSub, 1u, IDC_SSCRN_CKPT_0);
          v59 = IDSystem::unitPtr(&IdSub, 2u, IDC_SSCRN_CKPT_0);
          v46 = IDSystem::unitPtr(&IdSub, 3u, IDC_SSCRN_CKPT_0);
          if ( k < power_2 )
          {
            v47 = WeaponId2MaxLevel(id[0], v67);
            v46 = v60;
            if ( power_2 <= v47 )
              v46 = v59;
          }
          v45->col0_R_EC = v46->col0_R_EC;
          v45->col0_G_ED = v46->col0_G_ED;
          v45->col0_B_EE = v46->col0_B_EE;
          v45->col0_A_EF = v46->col0_A_EF;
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
        v48 = v67;
        v49 = 0;
        for ( m = 2; m >= 0; --m )
        {
          v51 = IDSystem::unitPtr(&IdSub, v69 + m, IDC_SSCRN_CKPT_0);
          v51->tex_flag_8B |= 2u;
          v51->texNo_7A = *((_BYTE *)&v71 + 4 * m);
          if ( v48 == 3 )
          {
            if ( !v49 && !*(&v71 + m) )
            {
              v51->be_flag_0 &= ~8u;
              continue;
            }
            v49 = 1;
LABEL_107:
            v51->be_flag_0 |= 8u;
            continue;
          }
          if ( v48 || m != 2 || v73 )
            goto LABEL_107;
          v51->be_flag_0 &= ~8u;
        }
        v67 = v48 + 1;
        if ( v48 + 1 >= 4 )
          goto LABEL_116;
      }
    }
    id_0 = v16->id_0;
    *(_DWORD *)id = v16->id_0;
    v24 = IDSystem::unitPtr(&IdSub, 5u, IDC_SSCRN_CKPT_0);
    v24->be_flag_0 |= 8u;
    v25 = 0;
    v67 = 0;
    type = 0;
    while ( 2 )
    {
      v26 = 0;
      v69 = 0;
      v68 = 0;
      switch ( v25 )
      {
        case 0:
          v27 = (char)((v63->weapon_6[0] & 0xF) + 1);
          goto LABEL_31;
        case 1:
          LOBYTE(v28) = LOBYTE(v63->weapon_6[0]) >> 4;
          goto LABEL_30;
        case 2:
          v27 = (char)((HIBYTE(v63->weapon_6[0]) & 0xF) + 1);
          goto LABEL_31;
        case 3:
          v28 = v63->weapon_6[0] >> 0xC;
LABEL_30:
          v27 = (char)((v28 & 0xF) + 1);
LABEL_31:
          v67 = v27;
          switch ( v25 )
          {
            case 0:
              v29 = (int)(getPowerRatio(id_0, v27) * 10.0 + 0.5);
              v68 = 0x61;
              v69 = 0x65;
              goto LABEL_36;
            case 1:
              v29 = (int)(getSpeedRatio(id_0, v27) * 100.0 + 0.5);
              v68 = 0x71;
              v69 = 0x75;
              goto LABEL_36;
            case 2:
              v29 = (int)(getReloadRatio(id_0, v27) * 100.0 + 0.5);
              v68 = 0x81;
              v69 = 0x85;
              goto LABEL_36;
            case 3:
              v29 = (int)getBulletRatio(id_0, v27);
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
        v31 = IDSystem::unitPtr(&IdSub, v69 + n, IDC_SSCRN_CKPT_0);
        if ( n >= WeaponId2MaxLevel(id[0], type) )
          v31->be_flag_0 &= ~8u;
        else
          v31->be_flag_0 |= 8u;
        v59 = IDSystem::unitPtr(&IdSub, 1u, IDC_SSCRN_CKPT_0);
        v60 = IDSystem::unitPtr(&IdSub, 2u, IDC_SSCRN_CKPT_0);
        v32 = IDSystem::unitPtr(&IdSub, 3u, IDC_SSCRN_CKPT_0);
        if ( n < v67 )
        {
          v33 = WeaponId2MaxLevel(id[0], type);
          v34 = v67 <= v33;
          v32 = v59;
          if ( v34 )
            v32 = v60;
        }
        v31->col0_R_EC = v32->col0_R_EC;
        v31->col0_G_ED = v32->col0_G_ED;
        v31->col0_B_EE = v32->col0_B_EE;
        v31->col0_A_EF = v32->col0_A_EF;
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
      v35 = type;
      v36 = 0;
      for ( ii = 2; ii >= 0; --ii )
      {
        v38 = IDSystem::unitPtr(&IdSub, v68 + ii, IDC_SSCRN_CKPT_0);
        v38->tex_flag_8B |= 2u;
        v38->texNo_7A = *((_BYTE *)&v74 + 4 * ii);
        if ( v35 == 3 )
        {
          if ( !v36 && !*(&v74 + ii) )
          {
            v38->be_flag_0 &= ~8u;
            continue;
          }
          v36 = 1;
LABEL_54:
          v38->be_flag_0 |= 8u;
          continue;
        }
        if ( v35 || ii != 2 || v76 )
          goto LABEL_54;
        v38->be_flag_0 &= ~8u;
      }
      type = v35 + 1;
      if ( v35 + 1 < 4 )
      {
        id_0 = id[0];
        v25 = type;
        continue;
      }
      break;
    }
LABEL_116:
    result = (LEVEL_INFO *)(no + 1);
    no = (int)result;
    if ( (int)result >= v55 )
      return result;
    LOBYTE(m_list_top_4) = v57;
  }
}

//======================================================================
// levelItemDisp
// FO: 0x00392C40 | RVA: 0x00393840 | VA: 0x00793840 | address: VERIFIED
// 1.1.0 FO: 0x00393D00 | RVA: 0x00394900 | VA: 0x00794900 | code: same
// called by: LvUpConfirm::move, LvUpItemSelect::move, LvUpMenuSelect::init, SsShopMain::init
//======================================================================
void __cdecl levelItemDisp(SUB_SCREEN *a1, char a2)
{
  SSCRN_SHOP *shop_310; // esi
  int v3; // ebx
  Merchant *merchant_314; // edi
  ID_UNIT *v5; // eax
  uint8_t v6; // di
  int i; // esi
  ID_UNIT *v8; // eax
  cItem *v9; // edi
  int v10; // ebx
  ID_UNIT *v11; // eax
  int v12; // esi
  ID_UNIT *v13; // eax
  __int16 v14; // cx
  int v15; // eax
  int v16; // ecx
  int v17; // eax
  ITEM_ID id_0; // si
  int BulletRatio; // eax
  int v20; // edi
  ID_UNIT *v21; // eax
  int v22; // esi
  ID_UNIT *v23; // eax
  cItem *v24; // ebx
  ID_UNIT *v25; // eax
  int v26; // esi
  int v27; // edi
  ID_UNIT *v28; // eax
  int v29; // [esp-Ch] [ebp-6Ch]
  uint8_t v30; // [esp-8h] [ebp-68h]
  int v31; // [esp-4h] [ebp-64h]
  int v32; // [esp+Ch] [ebp-54h]
  int v33; // [esp+14h] [ebp-4Ch]
  int v34; // [esp+18h] [ebp-48h]
  Merchant *v35; // [esp+1Ch] [ebp-44h]
  ID_UNIT *v36; // [esp+20h] [ebp-40h]
  ID_UNIT *v37; // [esp+24h] [ebp-3Ch]
  ID_UNIT *v38; // [esp+28h] [ebp-38h]
  cItem *p_item; // [esp+2Ch] [ebp-34h]
  cItem *p_itema; // [esp+2Ch] [ebp-34h]
  char v41; // [esp+31h] [ebp-2Fh]
  int next_level; // [esp+34h] [ebp-2Ch]
  Vec v43; // [esp+38h] [ebp-28h] BYREF
  Vec ab; // [esp+44h] [ebp-1Ch] BYREF
  int v45; // [esp+50h] [ebp-10h]
  int v46; // [esp+54h] [ebp-Ch]
  int v47; // [esp+58h] [ebp-8h]

  shop_310 = a1->shop_310;
  v3 = 0;
  merchant_314 = a1->merchant_314;
  v35 = merchant_314;
  v36 = 0;
  v37 = 0;
  v38 = 0;
  next_level = 0;
  do
  {
    v5 = IDSystem::unitPtr(&IdSub, v3 + 0x80, IDC_SSCRN_CKPT_1);
    v5->be_flag_0 &= ~8u;
    ++v3;
  }
  while ( v3 < 5 );
  if ( !a2 )
  {
    v6 = 0;
    for ( i = 0; i < 4; ++i )
    {
      switch ( i )
      {
        case 0:
          v6 = 0x30;
          break;
        case 1:
          v6 = 0x50;
          break;
        case 2:
          v6 = 0x60;
          break;
        case 3:
          v6 = 0x70;
          break;
        default:
          break;
      }
      v8 = IDSystem::unitPtr(&IdSub, v6, IDC_SSCRN_CKPT_1);
      v8->be_flag_0 &= ~8u;
    }
    return;
  }
  v9 = Merchant::levelupItemPtr(merchant_314, shop_310->_list_no_8);
  p_item = v9;
  v10 = 0;
  while ( 2 )
  {
    v11 = IDSystem::unitPtr(&IdSub, v10, IDC_SSCRN_CKPT_1);
    PSVECAdd(&v11->pParent_68->pos_A0, &v11->pos0_94, &ab);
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
        v36 = IDSystem::unitPtr(&IdSub, 0x30u, IDC_SSCRN_CKPT_1);
        v13 = IDSystem::unitPtr(&IdSub, 0x39u, IDC_SSCRN_CKPT_1);
        v30 = 0x37;
        goto LABEL_19;
      case 1:
        v36 = IDSystem::unitPtr(&IdSub, 0x50u, IDC_SSCRN_CKPT_1);
        v13 = IDSystem::unitPtr(&IdSub, 0x59u, IDC_SSCRN_CKPT_1);
        v30 = 0x57;
        goto LABEL_19;
      case 2:
        v36 = IDSystem::unitPtr(&IdSub, 0x60u, IDC_SSCRN_CKPT_1);
        v13 = IDSystem::unitPtr(&IdSub, 0x69u, IDC_SSCRN_CKPT_1);
        v30 = 0x67;
        goto LABEL_19;
      case 3:
        v36 = IDSystem::unitPtr(&IdSub, 0x70u, IDC_SSCRN_CKPT_1);
        v13 = IDSystem::unitPtr(&IdSub, 0x79u, IDC_SSCRN_CKPT_1);
        v30 = 0x77;
LABEL_19:
        v37 = v13;
        v38 = IDSystem::unitPtr(&IdSub, v30, IDC_SSCRN_CKPT_1);
        break;
      default:
        break;
    }
    v36->be_flag_0 |= 8u;
    switch ( v10 )
    {
      case 0:
        LOBYTE(v14) = v9->weapon_6[0];
        goto LABEL_25;
      case 1:
        v15 = (char)(((LOBYTE(v9->weapon_6[0]) >> 4) & 0xF) + 1);
        goto LABEL_26;
      case 2:
        v15 = (char)((HIBYTE(v9->weapon_6[0]) & 0xF) + 1);
        goto LABEL_26;
      case 3:
        v14 = v9->weapon_6[0] >> 0xC;
LABEL_25:
        v15 = (char)((v14 & 0xF) + 1);
LABEL_26:
        next_level = v15 + 1;
        break;
      default:
        break;
    }
    v16 = Merchant::levelMax(v35, v9->id_0, v10);
    v17 = next_level;
    v32 = v16;
    if ( next_level > v16 )
      goto LABEL_31;
    if ( next_level > WeaponId2MaxLevel(v9->id_0, v10) )
    {
      v17 = next_level;
LABEL_31:
      v38->be_flag_0 &= ~8u;
      goto LABEL_32;
    }
    v38->be_flag_0 |= 8u;
    v37->tex_flag_8B |= 2u;
    v37->texNo_7A = next_level;
    v17 = next_level;
LABEL_32:
    id_0 = v9->id_0;
    switch ( v10 )
    {
      case 0:
        getPowerRatio(id_0, v17 - 1);
        BulletRatio = (int)(getPowerRatio(id_0, next_level) * 10.0 + 0.5);
        v41 = 0x34;
        goto LABEL_37;
      case 1:
        getSpeedRatio(id_0, v17 - 1);
        BulletRatio = (int)(getSpeedRatio(id_0, next_level) * 100.0 + 0.5);
        v41 = 0x54;
        goto LABEL_37;
      case 2:
        getReloadRatio(id_0, v17 - 1);
        BulletRatio = (int)(getReloadRatio(id_0, next_level) * 100.0 + 0.5);
        v41 = 0x64;
        goto LABEL_37;
      case 3:
        getBulletRatio(id_0, v17 - 1);
        BulletRatio = (int)getBulletRatio(id_0, next_level);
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
      v21 = IDSystem::unitPtr(&IdSub, v41 + v34, IDC_SSCRN_CKPT_1);
      v22 = v34;
      v21->tex_flag_8B |= 2u;
      v21->texNo_7A = *((_BYTE *)&v45 + 4 * v34);
      if ( v10 == 3 )
      {
        if ( !v20 && !*(&v45 + v34) )
        {
          v21->be_flag_0 &= ~8u;
          goto LABEL_48;
        }
        v20 = 1;
LABEL_47:
        v21->be_flag_0 |= 8u;
        goto LABEL_48;
      }
      if ( v10 || v34 != 2 || v47 )
        goto LABEL_47;
      v21->be_flag_0 &= ~8u;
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
      v23 = IDSystem::unitPtr(&IdSub, v10 + 0x40, IDC_SSCRN_CKPT_1);
      PSVECAdd(&v23->pParent_68->pos_A0, &v23->pos0_94, &v43);
      v31 = qword_81D2E4;
      v29 = Merchant::levelupPrice_0(v35, p_item, v10, next_level);
      dispPrice(0, (ID_CLASS)(v10 + 0x80), v29, &v43, v31);
    }
    if ( ++v10 < 4 )
    {
      v9 = p_item;
      continue;
    }
    break;
  }
  v24 = p_item;
  if ( Merchant::specialTunable(v35, p_item) )
  {
    v25 = IDSystem::unitPtr(&IdSub, 0x44u, IDC_SSCRN_CKPT_1);
    PSVECAdd(&v25->pParent_68->pos_A0, &v25->pos0_94, &v43);
    v26 = 0;
    p_itema = 0;
    do
    {
      v27 = Merchant::levelMax(v35, v24->id_0, v26);
      if ( v27 > WeaponId2MaxLevel(v24->id_0, v26) )
        p_itema = (cItem *)((char *)p_itema + Merchant::levelupPrice_0(v35, v24, v26, v27));
      ++v26;
    }
    while ( v26 < 4 );
    dispPrice(0, IDC_PRICE_04, (int)p_itema, &v43, qword_81D2E4);
    v28 = IDSystem::unitPtr(&IdSub, 4u, IDC_SSCRN_CKPT_1);
    PSVECAdd(&v28->pParent_68->pos_A0, &v28->pos0_94, &ab);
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
    *(_DWORD *)&cMesCtrl.m_Msg_8[0xC].m_ot_type_20 = 0x60013;
  }
  else
  {
    dispPrice(0, IDC_PRICE_04, 0, 0, 0);
  }
}
// 394C6E: variable 'v33' is possibly undefined
// 394CAE: variable 'v41' is possibly undefined
// 81D2E4: using guessed type __int64 qword_81D2E4;

//======================================================================
// moveItem
// FO: 0x00393400 | RVA: 0x00394000 | VA: 0x00794000 | address: VERIFIED
// 1.1.0 FO: 0x003944C0 | RVA: 0x003950C0 | VA: 0x007950C0 | code: same
// called by: BuyMenuSelect::init, BuyMenuSelect::move, LvUpMenuSelect::init, LvUpMenuSelect::move, SellMenuSelect::init, SellMenuSelect::move, dispItem
//======================================================================
void __cdecl moveItem()
{
  float *v0; // eax
  cMap *v1; // edi
  cModel_vtbl *v2; // edx
  void (__thiscall *matUpdate)(cCoord *__hidden); // eax
  Vec v4; // [esp+8h] [ebp-18h] BYREF
  float v5[3]; // [esp+14h] [ebp-Ch] BYREF

  v0 = (float *)IDSystem::unitPtr(&IdSub, 0xF3u, IDC_SSCRN_CKPT_0);
  if ( MapMgr.m_nArray_8 > 1 )
    v1 = (cMap *)((char *)MapMgr.m_Array_4 + MapMgr.m_blockSize_C);
  else
    v1 = 0;
  v5[0] = v0[5];
  v5[1] = v0[9];
  v5[2] = v0[0xD];
  screenPos2worldPos(&v4, v5);
  v2 = v1->__vftable;
  v1->pos_94.x = v4.x;
  matUpdate = v2->matUpdate;
  v1->pos_94.y = v4.y;
  v1->pos_94.z = v4.z;
  matUpdate(v1);
}

//======================================================================
// ShopTopMenu::ShopTopMenu_dtor
// FO: 0x003934A0 | RVA: 0x003940A0 | VA: 0x007940A0 | address: VERIFIED
// 1.1.0 FO: 0x00394560 | RVA: 0x00395160 | VA: 0x00795160 | code: same
// GameCube name: ShopTopMenu::~ShopTopMenu
// called by: nobody found
//======================================================================
_DWORD *__thiscall ShopTopMenu::ShopTopMenu_dtor(_DWORD *this, char a2)
{
  void *v4; // [esp-4h] [ebp-8h]

  v4 = (void *)*(this + 2);
  *this = &Widget<SUB_SCREEN>::`vftable';
  Mem_free(v4);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
// 728288: using guessed type void *Widget<SUB_SCREEN>::`vftable';

//======================================================================
// SellMenuSelect::SellMenuSelect_dtor
// FO: 0x003934E0 | RVA: 0x003940E0 | VA: 0x007940E0 | address: VERIFIED
// 1.1.0 FO: 0x003945A0 | RVA: 0x003951A0 | VA: 0x007951A0 | code: same
// GameCube name: SellMenuSelect::~SellMenuSelect
// called by: nobody found
//======================================================================
_DWORD *__thiscall SellMenuSelect::SellMenuSelect_dtor(_DWORD *this, char a2)
{
  void *v4; // [esp-4h] [ebp-8h]

  v4 = (void *)*(this + 2);
  *this = &Widget<SUB_SCREEN>::`vftable';
  Mem_free(v4);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
// 728288: using guessed type void *Widget<SUB_SCREEN>::`vftable';

//======================================================================
// SellItemNum::SellItemNum_dtor
// FO: 0x00393520 | RVA: 0x00394120 | VA: 0x00794120 | address: VERIFIED
// 1.1.0 FO: 0x003945E0 | RVA: 0x003951E0 | VA: 0x007951E0 | code: same
// GameCube name: SellItemNum::~SellItemNum
// called by: nobody found
//======================================================================
_DWORD *__thiscall SellItemNum::SellItemNum_dtor(_DWORD *this, char a2)
{
  void *v4; // [esp-4h] [ebp-8h]

  v4 = (void *)*(this + 2);
  *this = &Widget<SUB_SCREEN>::`vftable';
  Mem_free(v4);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
// 728288: using guessed type void *Widget<SUB_SCREEN>::`vftable';

//======================================================================
// SellConfirm::SellConfirm_dtor
// FO: 0x00393560 | RVA: 0x00394160 | VA: 0x00794160 | address: VERIFIED
// 1.1.0 FO: 0x00394620 | RVA: 0x00395220 | VA: 0x00795220 | code: same
// GameCube name: SellConfirm::~SellConfirm
// called by: nobody found
//======================================================================
_DWORD *__thiscall SellConfirm::SellConfirm_dtor(_DWORD *this, char a2)
{
  void *v4; // [esp-4h] [ebp-8h]

  v4 = (void *)*(this + 2);
  *this = &Widget<SUB_SCREEN>::`vftable';
  Mem_free(v4);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
// 728288: using guessed type void *Widget<SUB_SCREEN>::`vftable';

//======================================================================
// BuyMenuSelect::BuyMenuSelect_dtor
// FO: 0x003935A0 | RVA: 0x003941A0 | VA: 0x007941A0 | address: VERIFIED
// 1.1.0 FO: 0x00394660 | RVA: 0x00395260 | VA: 0x00795260 | code: same
// GameCube name: BuyMenuSelect::~BuyMenuSelect
// called by: nobody found
//======================================================================
_DWORD *__thiscall BuyMenuSelect::BuyMenuSelect_dtor(_DWORD *this, char a2)
{
  void *v4; // [esp-4h] [ebp-8h]

  v4 = (void *)*(this + 2);
  *this = &Widget<SUB_SCREEN>::`vftable';
  Mem_free(v4);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
// 728288: using guessed type void *Widget<SUB_SCREEN>::`vftable';

//======================================================================
// BuyItemNum::BuyItemNum_dtor
// FO: 0x003935E0 | RVA: 0x003941E0 | VA: 0x007941E0 | address: VERIFIED
// 1.1.0 FO: 0x003946A0 | RVA: 0x003952A0 | VA: 0x007952A0 | code: same
// GameCube name: BuyItemNum::~BuyItemNum
// called by: nobody found
//======================================================================
_DWORD *__thiscall BuyItemNum::BuyItemNum_dtor(_DWORD *this, char a2)
{
  void *v4; // [esp-4h] [ebp-8h]

  v4 = (void *)*(this + 2);
  *this = &Widget<SUB_SCREEN>::`vftable';
  Mem_free(v4);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
// 728288: using guessed type void *Widget<SUB_SCREEN>::`vftable';

//======================================================================
// BuyConfirm::BuyConfirm_dtor
// FO: 0x00393620 | RVA: 0x00394220 | VA: 0x00794220 | address: VERIFIED
// 1.1.0 FO: 0x003946E0 | RVA: 0x003952E0 | VA: 0x007952E0 | code: same
// GameCube name: BuyConfirm::~BuyConfirm
// called by: nobody found
//======================================================================
_DWORD *__thiscall BuyConfirm::BuyConfirm_dtor(_DWORD *this, char a2)
{
  void *v4; // [esp-4h] [ebp-8h]

  v4 = (void *)*(this + 2);
  *this = &Widget<SUB_SCREEN>::`vftable';
  Mem_free(v4);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
// 728288: using guessed type void *Widget<SUB_SCREEN>::`vftable';

//======================================================================
// BuyPuzzleEnd::BuyPuzzleEnd_dtor
// FO: 0x00393660 | RVA: 0x00394260 | VA: 0x00794260 | address: VERIFIED
// 1.1.0 FO: 0x00394720 | RVA: 0x00395320 | VA: 0x00795320 | code: same
// GameCube name: BuyPuzzleEnd::~BuyPuzzleEnd
// called by: nobody found
//======================================================================
_DWORD *__thiscall BuyPuzzleEnd::BuyPuzzleEnd_dtor(_DWORD *this, char a2)
{
  void *v4; // [esp-4h] [ebp-8h]

  v4 = (void *)*(this + 2);
  *this = &Widget<SUB_SCREEN>::`vftable';
  Mem_free(v4);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
// 728288: using guessed type void *Widget<SUB_SCREEN>::`vftable';

//======================================================================
// LvUpMenuSelect::LvUpMenuSelect_dtor
// FO: 0x003936A0 | RVA: 0x003942A0 | VA: 0x007942A0 | address: VERIFIED
// 1.1.0 FO: 0x00394760 | RVA: 0x00395360 | VA: 0x00795360 | code: same
// GameCube name: LvUpMenuSelect::~LvUpMenuSelect
// called by: nobody found
//======================================================================
_DWORD *__thiscall LvUpMenuSelect::LvUpMenuSelect_dtor(_DWORD *this, char a2)
{
  void *v4; // [esp-4h] [ebp-8h]

  v4 = (void *)*(this + 2);
  *this = &Widget<SUB_SCREEN>::`vftable';
  Mem_free(v4);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
// 728288: using guessed type void *Widget<SUB_SCREEN>::`vftable';

//======================================================================
// LvUpItemSelect::LvUpItemSelect_dtor
// FO: 0x003936E0 | RVA: 0x003942E0 | VA: 0x007942E0 | address: VERIFIED
// 1.1.0 FO: 0x003947A0 | RVA: 0x003953A0 | VA: 0x007953A0 | code: same
// GameCube name: LvUpItemSelect::~LvUpItemSelect
// called by: nobody found
//======================================================================
_DWORD *__thiscall LvUpItemSelect::LvUpItemSelect_dtor(_DWORD *this, char a2)
{
  void *v4; // [esp-4h] [ebp-8h]

  v4 = (void *)*(this + 2);
  *this = &Widget<SUB_SCREEN>::`vftable';
  Mem_free(v4);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
// 728288: using guessed type void *Widget<SUB_SCREEN>::`vftable';

//======================================================================
// LvUpConfirm::LvUpConfirm_dtor
// FO: 0x00393720 | RVA: 0x00394320 | VA: 0x00794320 | address: VERIFIED
// 1.1.0 FO: 0x003947E0 | RVA: 0x003953E0 | VA: 0x007953E0 | code: same
// GameCube name: LvUpConfirm::~LvUpConfirm
// called by: nobody found
//======================================================================
_DWORD *__thiscall LvUpConfirm::LvUpConfirm_dtor(_DWORD *this, char a2)
{
  void *v4; // [esp-4h] [ebp-8h]

  v4 = (void *)*(this + 2);
  *this = &Widget<SUB_SCREEN>::`vftable';
  Mem_free(v4);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
// 728288: using guessed type void *Widget<SUB_SCREEN>::`vftable';

//======================================================================
// case_change_anima_check
// FO: 0x00393760 | RVA: 0x00394360 | VA: 0x00794360 | address: VERIFIED
// 1.1.0 FO: 0x00394820 | RVA: 0x00395420 | VA: 0x00795420 | code: same
// address taken by: SsShopMain::init
//======================================================================
bool __cdecl case_change_anima_check(SUB_SCREEN *a1)
{
  ID_UNIT *v1; // esi
  ID_UNIT *v2; // eax

  dispBuyItemList(a1, 5u, 1);
  v1 = IDSystem::unitPtr(&IdSub, 0xFAu, IDC_SSCRN_CKPT_0);
  v2 = IDSystem::unitPtr(&IdSub, 0xF9u, IDC_SSCRN_CKPT_0);
  return (v1->anima_state_91 & 1) != 0 && (v2->anima_state_91 & 1) != 0;
}

//======================================================================
// SsShopInit::move
// FO: 0x003937D0 | RVA: 0x003943D0 | VA: 0x007943D0 | address: VERIFIED
// 1.1.0 FO: 0x00394890 | RVA: 0x00395490 | VA: 0x00795490 | code: changed
// called by: nobody found
//======================================================================
void __thiscall SsShopInit::move(SsShopInit *this, SUB_SCREEN *a2)
{
  uint8_t *v3; // eax
  char v4; // al
  Widget_SUB_SCREEN *v5; // ecx
  uint32_t mram_size; // [esp+4h] [ebp-Ch] BYREF
  uint32_t aram_size[2]; // [esp+8h] [ebp-8h] BYREF

  switch ( this->field_10 )
  {
    case 0u:
    case 1u:
    case 2u:
      sscrnModelFree(a2);
      sscrnLightClear(a2);
      v3 = &a2->pStFnt_mb_1BC[a2->dataCurOffset_1C0];
      dword_87BB44 = 0;
      a2->pShopDat_200 = v3;
      sscrnDataFilename(a2, "ss_shop.dat");
      dword_87BB58 = DvdReadN(a2->filename_0, (uint32_t)a2->pShopDat_200, 0, 0, 0, 0x10u);
      if ( dword_87BB58 > 0 )
      {
        IDSystem::kill(&IdSub, 0xFFu, IDC_SSCRN_0);
        IdTexRelease((TEX_OWNER)9);
        ++this->field_10;
        switch ( a2->filename_0[4] )
        {
          case 'e':
            dword_87BB44 = 0x3C000003;
            break;
          case 'h':
            v4 = a2->filename_0[5];
            if ( v4 == 0x74 )
            {
              dword_87BB44 = 0x3C000006;
            }
            else if ( v4 == 0x73 )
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
    case 3u:
LABEL_15:
      if ( cDvd::ReadCheck(&Dvd, dword_87BB58, &mram_size, aram_size, 0) == 1 && FindImageInPack(dword_87BB44) )
      {
        a2->ssPzzlMain_1E0 = a2->pzzlPointer_1DC;
        ++this->field_10;
        dword_87BB44 = 0;
        goto LABEL_18;
      }
      break;
    case 4u:
LABEL_18:
      aram_size[1] = 0xFF000000;
      FadeSet(FADE_NO_SYSTEM, 0xFF000000, 0, 5u, 0, 0x80000000);
      if ( *this->children_8 )
      {
        this->quit(this, a2);
        v5 = *this->children_8;
        this->next_C = v5;
        v5->init(v5, a2);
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
//======================================================================
void __thiscall SsShopMain::move(SsShopMain *this, SUB_SCREEN *a2)
{
  ShopTopMenu *shopTopMenu_50; // ebx
  ShopTopMenu *shopTopMenu_24; // eax
  Widget_SUB_SCREEN *v5; // ecx

  caseModelMove(0);
  AddOtDirect(OT_TYPE_F, &unk_87BB54, (OT_FUNC *)clearZbuffer, 2u, 0x1000u, 0.0, 0);
  AddOtDirect(OT_TYPE_ID_MODEL, &unk_87BB54, (OT_FUNC *)clearZbuffer, 2u, 0x1000u, 0.0, 0);
  pieceModelDisp(a2);
  pzzlCursorDisp(a2, 1);
  a2->cursor_mode_263 = 0;
  shopTopMenu_50 = this->shopTopMenu_50;
  shopTopMenu_50->move(shopTopMenu_50, a2);
  this->nextShopTopMenu_54 = (ShopTopMenu *)shopTopMenu_50->next_C;
  pzlPlayer::save(a2->puzzlePlayer_2AC);
  Merchant::makeList(a2->merchant_314);
  Merchant::save(a2->merchant_314, merchantChar.m_p_data_4);
  shopTopMenu_24 = this->shopTopMenu_24;
  if ( this->shopTopMenu_50 != shopTopMenu_24 )
    goto LABEL_5;
  if ( shopTopMenu_24->field_2C == 1 )
  {
    a2->close_flag_34 |= 0x10000u;
    if ( *this->children_8 )
    {
      this->quit(this, a2);
      v5 = *this->children_8;
      this->next_C = v5;
      v5->init(v5, a2);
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
//======================================================================
void __thiscall ShopTopMenu::move(ShopTopMenu *this, SUB_SCREEN *a2)
{
  int byte10; // eax
  int v4; // esi
  int v5; // eax
  LO_KEY_BTN lo; // eax
  ID_UNIT *v7; // edi
  ID_UNIT *v8; // eax
  ID_UNIT *v9; // eax
  ID_UNIT *v10; // eax
  ID_UNIT *v11; // eax
  ID_UNIT *v12; // eax
  ID_UNIT *v13; // eax
  ID_UNIT *v14; // eax
  float x; // edi
  float y; // esi
  ID_UNIT *v17; // eax
  ID_UNIT *v18; // eax
  int v19; // eax
  ID_UNIT *v20; // eax
  SSCRN_SHOP *shop_310; // eax
  int dword28; // eax
  ID_UNIT *v23; // eax
  ID_UNIT *v24; // eax
  DWORD v25; // eax
  ID_UNIT *v26; // edi
  char byte12; // dl
  BYTE v28; // cl
  char v29; // al
  ID_UNIT *v30; // edi
  ID_UNIT *v31; // eax
  ID_UNIT *v32; // edi
  ID_UNIT *v33; // edi
  float z; // [esp+14h] [ebp-Ch]
  uint8_t snd_no_1; // [esp+1Eh] [ebp-2h]
  uint8_t msg_no_0; // [esp+1Fh] [ebp-1h]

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
          v23 = IDSystem::unitPtr(&IdSub, 0, IDC_SSCRN_CKPT_2);
          v23->be_flag_0 &= ~8u;
          v24 = IDSystem::unitPtr(&IdSub, 0, IDC_SSCRN_CKPT_2);
          v24->rev_flag_8A |= 0xFu;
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
      msg_no_0 = msg_tbl[v25].msg_no_0;
      snd_no_1 = msg_tbl[v25].snd_no_1;
      v26 = IDSystem::unitPtr(&IdSub, 0xFEu, IDC_SSCRN_CKPT_2);
      MessageControl::MesSet(
        &cMesCtrl,
        msg_no_0,
        (int)(0.800000011920929 * (v26->pos0_94.x + 320.0)),
        (int)((240.0 - v26->pos0_94.y) * 0.800000011920929),
        0x20001u,
        0,
        0,
        3);
      this->dword28 = 1;
      shopStrPlay(snd_no_1, a2);
    }
    goto LABEL_45;
  }
  v4 = 1;
  v5 = byte10 - 1;
  if ( !v5 )
  {
    if ( (IDSystem::unitPtr(&IdSub, 0x50u, IDC_SSCRN_CKPT_2)->anima_state_91 & 1) != 0 )
    {
      shop_310 = a2->shop_310;
      if ( shop_310->m_close_flag_44 )
      {
        shop_310->m_close_flag_44 = 0;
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
    a2->shop_310->_list_no_8 = 0;
    a2->shop_310->m_list_top_4 = 0;
    if ( this->byte12 )
    {
      uiActive = 0;
      this->field_2C = 1;
      v20 = IDSystem::unitPtr(&IdSub, 0x52u, IDC_SSCRN_CKPT_2);
      v20->be_flag_0 &= ~8u;
      return;
    }
    if ( this->field_11 )
    {
      if ( this->field_11 == 1 )
      {
        Widget_SUB_SCREEN_::transit(this, 1, a2);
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
        v7 = 0;
        v8 = IDSystem::unitPtr(&IdSub, 0x10u, IDC_SSCRN_CKPT_0);
        v8->be_flag_0 &= ~8u;
        v9 = IDSystem::unitPtr(&IdSub, 0x11u, IDC_SSCRN_CKPT_0);
        v9->be_flag_0 &= ~8u;
        v10 = IDSystem::unitPtr(&IdSub, 0x12u, IDC_SSCRN_CKPT_0);
        v10->be_flag_0 &= ~8u;
        if ( this->field_11 )
        {
          if ( this->field_11 == 1 )
          {
            v11 = IDSystem::unitPtr(&IdSub, 0x12u, IDC_SSCRN_CKPT_0);
          }
          else
          {
            if ( this->field_11 != 2 )
            {
LABEL_26:
              v7->be_flag_0 |= 8u;
              v12 = IDSystem::unitPtr(&IdSub, 0x50u, IDC_SSCRN_CKPT_2);
              v12->rev_flag_8A &= 0xF0u;
              v13 = IDSystem::unitPtr(&IdSub, 0xF4u, IDC_SSCRN_CKPT_2);
              v13->rev_flag_8A &= 0xF0u;
              v14 = IDSystem::unitPtr(&IdSub, 7u, IDC_SSCRN_CKPT_1);
              x = v14->pos0_94.x;
              y = v14->pos0_94.y;
              z = v14->pos0_94.z;
              v17 = IDSystem::unitPtr(&IdSub, 0, IDC_SSCRN_PESETA);
              v17->pos0_94.x = x;
              v17->pos0_94.y = y;
              v17->pos0_94.z = z;
              v18 = IDSystem::unitPtr(&IdSub, 0x52u, IDC_SSCRN_CKPT_2);
              v18->be_flag_0 &= ~8u;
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
              shopStrPlay(msg_tbl[v19].snd_no_1, a2);
              SndCall(0, 0x16u, 0, 0, 0, 0);
              return;
            }
            v11 = IDSystem::unitPtr(&IdSub, 0x10u, IDC_SSCRN_CKPT_0);
          }
        }
        else
        {
          v11 = IDSystem::unitPtr(&IdSub, 0x11u, IDC_SSCRN_CKPT_0);
        }
        v7 = v11;
        goto LABEL_26;
      }
      if ( Merchant::levelupItemNum(a2->merchant_314) )
      {
        Widget_SUB_SCREEN_::transit(this, 2, a2);
        goto LABEL_17;
      }
    }
    else if ( Merchant::exerciseItemNum(a2->merchant_314) )
    {
      Widget_SUB_SCREEN_::transit(this, 0, a2);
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
  v30 = IDSystem::unitPtr(&IdSub, 0x52u, IDC_SSCRN_CKPT_2);
  if ( this->byte12 )
  {
    v31 = IDSystem::unitPtr(&IdSub, 0x54u, IDC_SSCRN_CKPT_2);
  }
  else if ( this->field_11 )
  {
    if ( this->field_11 != 1 )
    {
      if ( this->field_11 == 2 )
        v30->pos0_94 = IDSystem::unitPtr(&IdSub, 0x53u, IDC_SSCRN_CKPT_2)->pos0_94;
      goto LABEL_77;
    }
    v31 = IDSystem::unitPtr(&IdSub, 0x55u, IDC_SSCRN_CKPT_2);
  }
  else
  {
    v31 = IDSystem::unitPtr(&IdSub, 0x51u, IDC_SSCRN_CKPT_2);
  }
  v30->pos0_94.x = v31->pos0_94.x;
  v30->pos0_94.y = v31->pos0_94.y;
  v30->pos0_94.z = v31->pos0_94.z;
LABEL_77:
  if ( this->byte10 == 2 )
    v30->be_flag_0 |= 8u;
  else
    v30->be_flag_0 &= ~8u;
  v32 = IDSystem::unitPtr(&IdSub, 0x56u, IDC_SSCRN_CKPT_2);
  if ( Merchant::stockNew_0(a2->merchant_314) )
    v32->be_flag_0 |= 8u;
  else
    v32->be_flag_0 &= ~8u;
  v33 = IDSystem::unitPtr(&IdSub, 0x57u, IDC_SSCRN_CKPT_2);
  if ( Merchant::levelNew(a2->merchant_314) )
    v33->be_flag_0 |= 8u;
  else
    v33->be_flag_0 &= ~8u;
}
// 806F39: using guessed type char uiActive;

//======================================================================
// SellItemNum::move
// FO: 0x00394270 | RVA: 0x00394E70 | VA: 0x00794E70 | address: VERIFIED
// 1.1.0 FO: 0x00395360 | RVA: 0x00395F60 | VA: 0x00795F60 | code: changed
// called by: nobody found
//======================================================================
void __thiscall SellItemNum::move(SellItemNum *this, SUB_SCREEN *a2)
{
  SSCRN_SHOP *shop_310; // ebx
  Merchant *merchant_314; // ecx
  ID_UNIT *v4; // esi
  int v5; // edi
  int v6; // esi
  int item_num_C; // esi
  ID_UNIT *v8; // eax
  int v9; // ecx
  int v10; // edx
  int v11; // ecx
  int v12; // eax
  int v13; // edi
  int v14; // ebx
  uint8_t v15; // dl
  ID_UNIT *v16; // eax
  int v17; // ebx
  ID_UNIT *v18; // eax
  uint8_t v19; // cl
  int v20; // edi
  int v21; // ebx
  ID_UNIT *v22; // eax
  SellItemNum *v23; // esi
  SUB_SCREEN *v24; // edi
  Widget_SUB_SCREEN *v25; // ecx
  int v26; // ebx
  ID_UNIT *v27; // edi
  int v28; // esi
  int v29; // eax
  int v30; // edi
  SellItemNum *v31; // esi
  SUB_SCREEN *v32; // ebx
  Widget_SUB_SCREEN *v33; // ecx
  uint32_t str_id_44; // eax
  int snd_no_1; // esi
  Merchant *v36; // edx
  SellItemNum *v37; // eax
  int v38; // eax
  int v39; // eax
  cItem *m_p_item_24; // [esp+4h] [ebp-60h]
  int wat; // [esp+8h] [ebp-5Ch]
  int v42; // [esp+18h] [ebp-4Ch]
  int i; // [esp+1Ch] [ebp-48h]
  ITEM_INFO info; // [esp+20h] [ebp-44h] BYREF
  Merchant *v45; // [esp+28h] [ebp-3Ch]
  SUB_SCREEN *v46; // [esp+2Ch] [ebp-38h]
  SellItemNum *v47; // [esp+30h] [ebp-34h]
  unsigned __int8 v48; // [esp+36h] [ebp-2Eh]
  char v49; // [esp+37h] [ebp-2Dh]
  int v50[10]; // [esp+38h] [ebp-2Ch]

  shop_310 = a2->shop_310;
  v47 = this;
  merchant_314 = a2->merchant_314;
  v46 = a2;
  *(_DWORD *)&info.id_0 = shop_310;
  v45 = merchant_314;
  dispSellItemList(a2, 5u, 1);
  v4 = IDSystem::unitPtr(&IdSub, 0xFCu, IDC_SSCRN_CKPT_0);
  v5 = (int)((v4->pos0_94.x + 320.0) * 0.800000011920929);
  v6 = (int)(0.800000011920929 * (240.0 - v4->pos0_94.y));
  MessageControl::setLayout(&cMesCtrl, 0, LAYOUT_SUBSCRN);
  MessageControl::MesSet(&cMesCtrl, shop_310->m_p_item_24->id_0, v5, v6, 0x20088u, 0, 0, 5);
  item_num_C = 0;
  v48 = 0;
  v49 = 0;
  v8 = IDSystem::unitPtr(&IdSub, 0, IDC_SSCRN_CKPT_3);
  v9 = dword_81DCC0;
  v10 = dword_81DCC4;
  v8->be_flag_0 |= 8u;
  LODWORD(v8->pos0_94.x) = v9;
  v11 = dword_81DCC8;
  LODWORD(v8->pos0_94.y) = v10;
  LODWORD(v8->pos0_94.z) = v11;
  v12 = 0;
  v42 = 0;
  while ( 1 )
  {
    if ( v12 )
    {
      if ( v12 == 1 )
      {
        wat = shop_310->_item_num_C;
        m_p_item_24 = shop_310->m_p_item_24;
        v48 = 7;
        item_num_C = Merchant::buyupPrice_0(v45, m_p_item_24, wat);
        v49 = 0x11;
      }
    }
    else
    {
      item_num_C = shop_310->_item_num_C;
      v48 = 4;
      v49 = 1;
    }
    v13 = v48;
    v14 = 0;
    if ( v48 )
    {
      do
      {
        v15 = v49 + v14;
        v50[v14] = item_num_C % 0xA;
        item_num_C /= 0xA;
        v16 = IDSystem::unitPtr(&IdSub, v15, IDC_SSCRN_CKPT_3);
        v16->be_flag_0 &= ~8u;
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
      v18 = IDSystem::unitPtr(&IdSub, v49 + v17, IDC_SSCRN_CKPT_3);
      v19 = v50[v17];
      v18->be_flag_0 |= 8u;
      v18->tex_flag_8B |= 2u;
      v18->texNo_7A = v19;
    }
    v12 = v42 + 1;
    v42 = v12;
    if ( v12 >= 2 )
      break;
    shop_310 = *(SSCRN_SHOP **)&info.id_0;
  }
  v20 = *(_DWORD *)&info.id_0;
  itemInfo(**(_WORD **)(*(_DWORD *)&info.id_0 + 0x24), &info);
  if ( info.type_2 == 1 )
    v21 = 1;
  else
    v21 = cItemMgr::num_0(&ItemMgr, **(_WORD **)(v20 + 0x24));
  if ( Key.btn_trg_20.hi & HI_KEY_MINUS | Key.btn_trg_20.lo & LO_KEY_CANCEL )
    goto LABEL_21;
  if ( (Key.btn_trg_20.lo & 0x80000000) == 0 )
  {
    v36 = *(Merchant **)(v20 + 0xC);
    v45 = v36;
    if ( v36 == (Merchant *)1 && (Key.btn_trg_20.lo & 0x2000000) != 0 )
    {
      *(_DWORD *)(v20 + 0xC) = v21;
    }
    else if ( v36 == (Merchant *)v21 && (Key.btn_trg_20.lo & 0x1000000) != 0 )
    {
      *(_DWORD *)(v20 + 0xC) = 1;
    }
    else
    {
      v37 = v47;
      if ( (Key.btn_on_18.lo & 0x3000000) != 0 )
      {
        ++v47->field_10;
        if ( v37->field_10 <= 0x1Eu )
          v37->field_12 = 0;
        else
          *(_DWORD *)&v37->field_10 = 0x1001E;
      }
      else
      {
        *(_DWORD *)&v47->field_10 = 0;
      }
      v38 = v37->field_12 != 0 ? 8 : 1;
      if ( (Key.btn_rep_30.lo & LO_KEY_D) != 0 )
      {
        *(_DWORD *)(v20 + 0xC) -= v38;
      }
      else if ( (Key.btn_rep_30.lo & LO_KEY_U) != 0 )
      {
        *(_DWORD *)(v20 + 0xC) += v38;
      }
      v39 = *(_DWORD *)(v20 + 0xC);
      if ( v39 >= 1 )
      {
        if ( v39 > v21 )
          v39 = v21;
      }
      else
      {
        v39 = 1;
      }
      *(_DWORD *)(v20 + 0xC) = v39;
    }
    if ( v45 != *(Merchant **)(v20 + 0xC) )
      SndCall(0, 0xAu, 0, 0, 0, 0);
  }
  else
  {
    if ( !*(_DWORD *)(v20 + 0xC) )
    {
LABEL_21:
      v22 = IDSystem::unitPtr(&IdSub, 0, IDC_SSCRN_CKPT_3);
      v22->be_flag_0 &= ~8u;
      v23 = v47;
      if ( *((_DWORD *)v47->children_8 + 1) )
      {
        v24 = v46;
        v47->quit(v47, v46);
        v25 = (Widget_SUB_SCREEN *)*((_DWORD *)v23->children_8 + 1);
        v23->next_C = v25;
        v25->init(v25, v24);
        v23->next_C->next_C = v23->next_C;
      }
      SndCall(0, 5u, 0, 0, 0, 0);
      return;
    }
    v26 = 6;
    if ( Merchant::buyupPrice_0(v45, *(cItem **)(v20 + 0x24), 1) >= 0x2710 )
      v26 = 7;
    v27 = IDSystem::unitPtr(&IdSub, 0xFCu, IDC_SSCRN_CKPT_0);
    v28 = dword_81D2F0 - (int)((v27->pos0_94.x + 320.0) * -0.800000011920929);
    v29 = (int)(-0.800000011920929 * (240.0 - v27->pos0_94.y));
    v30 = v26;
    if ( pSys->language_8 == 1 )
      MessageControl::MesSet(&cMesCtrl, msg_tbl[v26].msg_no_0, v28, dword_81D2F4 - v29, 0x20801u, 1, 0, 3);
    else
      MessageControl::MesSet(&cMesCtrl, msg_tbl[v26].msg_no_0, v28, dword_81D2F4 - v29, 0x20841u, 1, 0, 3);
    v31 = v47;
    v32 = v46;
    cMesCtrl.m_Msg_8[1].m_cur_FA = 1;
    if ( *v47->children_8 )
    {
      v47->quit(v47, v46);
      v33 = *v31->children_8;
      v31->next_C = v33;
      v33->init(v33, v32);
      v31->next_C->next_C = v31->next_C;
    }
    SndCall(0, 9u, 0, 0, 0, 0);
    str_id_44 = v32->str_id_44;
    snd_no_1 = msg_tbl[v30].snd_no_1;
    if ( str_id_44 )
      SndStrReq_0(str_id_44, 8, 0, 0);
    if ( snd_no_1 == 0xFF )
      v32->str_id_44 = 0;
    else
      v32->str_id_44 = SndStrReq(1, snd_no_1, 3u, 0, 0, 0.0);
  }
}
// 81D2F0: using guessed type int dword_81D2F0;
// 81D2F4: using guessed type int dword_81D2F4;
// 81DCC0: using guessed type int dword_81DCC0;
// 81DCC4: using guessed type int dword_81DCC4;
// 81DCC8: using guessed type int dword_81DCC8;

//======================================================================
// SellConfirm::move
// FO: 0x00394870 | RVA: 0x00395470 | VA: 0x00795470 | address: VERIFIED
// 1.1.0 FO: 0x00395960 | RVA: 0x00396560 | VA: 0x00796560 | code: changed
// called by: nobody found
//======================================================================
void __thiscall SellConfirm::move(SellConfirm *this, SUB_SCREEN *a2)
{
  SSCRN_SHOP *shop_310; // edi
  ID_UNIT *v4; // esi
  double v5; // st6
  Widget_SUB_SCREEN *v6; // ecx
  int m_sel_F9; // eax
  int v8; // eax
  int v9; // esi
  cItem *v10; // edi
  unsigned __int16 i; // ax
  Widget_SUB_SCREEN *v12; // ecx
  ITEM_ID id_0; // [esp-4h] [ebp-1Ch]
  ITEM_INFO info; // [esp+Ch] [ebp-Ch] BYREF
  int px; // [esp+14h] [ebp-4h]

  shop_310 = a2->shop_310;
  *(_DWORD *)&info.id_0 = a2->merchant_314;
  dispSellItemList(a2, 5u, 1);
  v4 = IDSystem::unitPtr(&IdSub, 0xFCu, IDC_SSCRN_CKPT_0);
  v5 = 240.0 - v4->pos0_94.y;
  px = (int)((v4->pos0_94.x + 320.0) * 0.800000011920929);
  MessageControl::setLayout(&cMesCtrl, 0, LAYOUT_SUBSCRN);
  MessageControl::MesSet(&cMesCtrl, shop_310->m_p_item_24->id_0, px, (int)(0.800000011920929 * v5), 0x20088u, 0, 0, 5);
  if ( Key.btn_trg_20.hi & 0x2000 | Key.btn_trg_20.lo & 0x40000000 )
  {
    MessageControl::Delete(&cMesCtrl, 1);
    if ( *this->children_8 )
    {
      this->quit(this, a2);
      v6 = *this->children_8;
      this->next_C = v6;
      v6->init(v6, a2);
      this->next_C->next_C = this->next_C;
    }
    SndCall(0, 5u, 0, 0, 0, 0);
  }
  else
  {
    m_sel_F9 = cMesCtrl.m_Msg_8[1].m_sel_F9;
    this->field_10 = cMesCtrl.m_Msg_8[1].m_sel_F9;
    if ( m_sel_F9 )
    {
      v8 = m_sel_F9 - 1;
      if ( v8 )
      {
        if ( v8 == 1 )
          SndCall(0, 5u, 0, 0, 0, 0);
      }
      else
      {
        Merchant::buyup(*(Merchant **)&info.id_0, shop_310->m_p_item_24, shop_310->_item_num_C, &pG->goldAmount_4FA8);
        itemInfo(shop_310->m_p_item_24->id_0, &info);
        if ( info.type_2 == 1 )
        {
          cItemMgr::dumpAll(&ItemMgr, shop_310->m_p_item_24);
        }
        else
        {
          LOWORD(v9) = shop_310->_item_num_C;
          id_0 = shop_310->m_p_item_24->id_0;
          px = id_0;
          v10 = cItemMgr::minimumSearch(&ItemMgr, id_0);
          for ( i = v10->num_2; i < (unsigned __int16)v9; i = v10->num_2 )
          {
            LOWORD(v9) = v9 - i;
            cItemMgr::dumpAll(&ItemMgr, v10);
            v10 = cItemMgr::minimumSearch(&ItemMgr, px);
          }
          v9 = (unsigned __int16)v9;
          if ( (_WORD)v9 )
          {
            do
            {
              cItemMgr::dump_0(&ItemMgr, v10);
              --v9;
            }
            while ( v9 );
          }
          if ( (_WORD)px == ItemMgr.m_wep_id_10 && !cItemMgr::num_0(&ItemMgr, px) )
            cItemMgr::arm(&ItemMgr, 0);
        }
        pzlPlayer::rehash(a2->puzzlePlayer_2AC);
        shopStrPlay(msg_tbl[8].snd_no_1, a2);
        SndCall(0, 0x25u, 0, 0, 0, 0);
      }
      if ( *this->children_8 )
      {
        this->quit(this, a2);
        v12 = *this->children_8;
        this->next_C = v12;
        v12->init(v12, a2);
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
//======================================================================
void __thiscall BuyConfirm::move(BuyConfirm *this, SUB_SCREEN *a2)
{
  int v4; // edi
  int v5; // edi
  int v6; // edi
  Widget_SUB_SCREEN *v7; // ecx
  ID_UNIT *v8; // eax
  int m_sel_F9; // eax
  int v10; // eax
  int v11; // eax
  Widget_SUB_SCREEN **children_8; // ecx
  Widget_SUB_SCREEN *v13; // ecx
  ID_UNIT *v14; // eax
  ID_UNIT *v15; // eax
  ID_UNIT *v16; // eax
  Widget_SUB_SCREEN *v17; // ecx
  pzlPlayer *puzzlePlayer_2AC; // ecx
  ID_UNIT *v19; // eax
  Widget_SUB_SCREEN *v20; // ecx
  int a2a; // [esp+14h] [ebp+8h]

  a2a = (int)a2->shop_310;
  if ( !*(_DWORD *)(a2a + 0x40) )
    dispBuyItemList(a2, 5u, 1);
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
      m_sel_F9 = cMesCtrl.m_Msg_8[1].m_sel_F9;
      this->field_10 = cMesCtrl.m_Msg_8[1].m_sel_F9;
      if ( !m_sel_F9 )
        goto LABEL_7;
      v10 = m_sel_F9 - 1;
      if ( v10 )
      {
        if ( v10 != 1 )
          goto LABEL_7;
        if ( *(_DWORD *)(a2a + 0x40) )
        {
          v4 = 3;
          SndCall(0, 0xDu, 0, 0, 0, 0);
          goto LABEL_6;
        }
      }
      else if ( !*(_DWORD *)(a2a + 0x40) )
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
  v4 = 2 * (*(_DWORD *)(a2a + 0x40) != 0) + 1;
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
        pzlBoard::rmPiece(a2->puzzlePlayer_2AC->m_space_4, a2->puzzlePlayer_2AC->m_extra_14);
        pzlPlayer::inHandExtraPiece(a2->puzzlePlayer_2AC);
        a2->puzzlePlayer_2AC->m_p_active_board_30 = a2->puzzlePlayer_2AC->m_space_4;
        if ( *((_DWORD *)this->children_8 + 2) )
        {
          this->quit(this, a2);
          v7 = (Widget_SUB_SCREEN *)*((_DWORD *)this->children_8 + 2);
          this->next_C = v7;
          v7->init(v7, a2);
          this->next_C->next_C = this->next_C;
        }
        v8 = IDSystem::unitPtr(&IdSub, 0xF9u, IDC_SSCRN_CKPT_0);
        v8->rev_flag_8A |= 0xFu;
      }
    }
    else
    {
      v11 = buyItem(a2);
      children_8 = this->children_8;
      if ( v11 )
      {
        if ( children_8[1] )
        {
          this->quit(this, a2);
          v13 = (Widget_SUB_SCREEN *)*((_DWORD *)this->children_8 + 1);
          this->next_C = v13;
          v13->init(v13, a2);
          this->next_C->next_C = this->next_C;
        }
        v14 = IDSystem::unitPtr(&IdSub, 0xFAu, IDC_SSCRN_CKPT_0);
        v14->rev_flag_8A |= 0xFu;
        v15 = IDSystem::unitPtr(&IdSub, 0xF9u, IDC_SSCRN_CKPT_0);
        v15->rev_flag_8A |= 0xFu;
        v16 = IDSystem::unitPtr(&IdSub, 0xFAu, IDC_SSCRN_CKPT_1);
        v16->rev_flag_8A |= 0xFu;
        shopStrPlay(msg_tbl[0x15].snd_no_1, a2);
      }
      else
      {
        if ( *children_8 )
        {
          this->quit(this, a2);
          v17 = *this->children_8;
          this->next_C = v17;
          v17->init(v17, a2);
          this->next_C->next_C = this->next_C;
        }
        shopStrPlay(msg_tbl[0x15].snd_no_1, a2);
      }
    }
  }
  else
  {
    if ( *(_DWORD *)(a2a + 0x20) )
    {
      puzzlePlayer_2AC = a2->puzzlePlayer_2AC;
      if ( puzzlePlayer_2AC->m_extra_14 )
        pzlPlayer::removeExtraPiece(puzzlePlayer_2AC);
      tempSpaceDisp(0);
      LifeMeter::frameIn(&Cckpt.m_LifeMeter_0);
      v19 = IDSystem::unitPtr(&IdSub, 0, IDC_SSCRN_PESETA);
      v19->rev_flag_8A &= 0xF0u;
    }
    if ( *this->children_8 )
    {
      this->quit(this, a2);
      v20 = *this->children_8;
      this->next_C = v20;
      v20->init(v20, a2);
      this->next_C->next_C = this->next_C;
    }
  }
}

//======================================================================
// BuyPuzzleEnd::move
// FO: 0x00394F40 | RVA: 0x00395B40 | VA: 0x00795B40 | address: VERIFIED
// 1.1.0 FO: 0x00396030 | RVA: 0x00396C30 | VA: 0x00796C30 | code: same
// called by: nobody found
//======================================================================
void __thiscall BuyPuzzleEnd::move(BuyPuzzleEnd *this, SUB_SCREEN *a2)
{
  SSCRN_SHOP *shop_310; // ebx
  Widget_SUB_SCREEN *v4; // ecx
  uint32_t str_id_44; // eax
  int snd_no_1; // esi
  Widget_SUB_SCREEN *v7; // ecx

  shop_310 = a2->shop_310;
  if ( pzlBoard::search(a2->puzzlePlayer_2AC->m_board_0, a2->puzzlePlayer_2AC->m_extra_14) )
  {
    buyItem(a2);
    if ( *((_DWORD *)this->children_8 + 1) )
    {
      this->quit(this, a2);
      v4 = (Widget_SUB_SCREEN *)*((_DWORD *)this->children_8 + 1);
      this->next_C = v4;
      v4->init(v4, a2);
      this->next_C->next_C = this->next_C;
    }
    str_id_44 = a2->str_id_44;
    snd_no_1 = msg_tbl[0x15].snd_no_1;
    if ( str_id_44 )
      SndStrReq_0(str_id_44, 8, 0, 0);
    if ( snd_no_1 == 0xFF )
      a2->str_id_44 = 0;
    else
      a2->str_id_44 = SndStrReq(1, snd_no_1, 3u, 0, 0, 0.0);
    SndCall(0, 5u, 0, 0, 0, 0);
  }
  else
  {
    shop_310->m_ask_flag_40 = 1;
    if ( *this->children_8 )
    {
      this->quit(this, a2);
      v7 = *this->children_8;
      this->next_C = v7;
      v7->init(v7, a2);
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
//======================================================================
void __thiscall LvUpItemSelect::move(LvUpItemSelect *this, SUB_SCREEN *a2)
{
  ID_UNIT *v2; // eax
  int v3; // edi
  char v4; // dl
  int v5; // eax
  char v6; // dl
  char v7; // dl
  char v8; // dl
  int BulletRatio; // eax
  int i; // ebx
  ID_UNIT *v11; // esi
  ID_UNIT *v12; // eax
  int v13; // edx
  int v14; // esi
  int v15; // edi
  int j; // ebx
  ID_UNIT *v17; // eax
  ID_UNIT *v18; // esi
  int v19; // esi
  int m_level_type_2C; // eax
  uint32_t v21; // ecx
  int v22; // esi
  int v23; // esi
  __int16 v24; // cx
  Widget_SUB_SCREEN *v25; // ecx
  LO_KEY_BTN lo; // ecx
  int v27; // esi
  bool v28; // zf
  int v29; // eax
  int k; // ebx
  ID_UNIT *v31; // eax
  int m; // ebx
  ID_UNIT *v33; // eax
  ID_UNIT *v34; // eax
  Widget_SUB_SCREEN *v35; // ecx
  uint32_t v36; // [esp-28h] [ebp-64h]
  ID_UNIT *v37; // [esp+0h] [ebp-3Ch]
  ID_UNIT *v38; // [esp+4h] [ebp-38h]
  SSCRN_SHOP *shop_310; // [esp+8h] [ebp-34h]
  cItem *p_item; // [esp+14h] [ebp-28h]
  ITEM_ID id; // [esp+18h] [ebp-24h]
  int v43; // [esp+1Ch] [ebp-20h]
  Merchant *merchant_314; // [esp+20h] [ebp-1Ch]
  int px; // [esp+24h] [ebp-18h]
  int pxa; // [esp+24h] [ebp-18h]
  int pxb; // [esp+24h] [ebp-18h]
  int pxc; // [esp+24h] [ebp-18h]
  char v49; // [esp+2Ah] [ebp-12h]
  char v50; // [esp+2Bh] [ebp-11h]
  int v51; // [esp+2Ch] [ebp-10h]
  int v52; // [esp+30h] [ebp-Ch]
  int v53; // [esp+34h] [ebp-8h]

  shop_310 = a2->shop_310;
  merchant_314 = a2->merchant_314;
  p_item = Merchant::levelupItemPtr(merchant_314, shop_310->_list_no_8);
  id = p_item->id_0;
  v2 = IDSystem::unitPtr(&IdSub, 5u, IDC_SSCRN_CKPT_0);
  v2->be_flag_0 |= 8u;
  v43 = 0;
  px = 0;
  do
  {
    v3 = 0;
    v49 = 0;
    v50 = 0;
    switch ( px )
    {
      case 0:
        v4 = (p_item->weapon_6[0] & 0xF) + 1;
        v5 = v4;
        v43 = v4;
        goto LABEL_7;
      case 1:
        v6 = ((LOBYTE(p_item->weapon_6[0]) >> 4) & 0xF) + 1;
        v5 = v6;
        v43 = v6;
        goto LABEL_7;
      case 2:
        v7 = (HIBYTE(p_item->weapon_6[0]) & 0xF) + 1;
        v5 = v7;
        v43 = v7;
        goto LABEL_7;
      case 3:
        v8 = ((p_item->weapon_6[0] >> 0xC) & 0xF) + 1;
        v5 = v8;
        v43 = v8;
LABEL_7:
        switch ( px )
        {
          case 0:
            BulletRatio = (int)(getPowerRatio(id, v5) * 10.0 + 0.5);
            v50 = 0x61;
            v49 = 0x65;
            goto LABEL_12;
          case 1:
            BulletRatio = (int)(getSpeedRatio(id, v5) * 100.0 + 0.5);
            v50 = 0x71;
            v49 = 0x75;
            goto LABEL_12;
          case 2:
            BulletRatio = (int)(getReloadRatio(id, v5) * 100.0 + 0.5);
            v50 = 0x81;
            v49 = 0x85;
            goto LABEL_12;
          case 3:
            BulletRatio = (int)getBulletRatio(id, v5);
            v50 = 0x91;
            v49 = 0x95;
LABEL_12:
            v3 = BulletRatio;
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
      v11 = IDSystem::unitPtr(&IdSub, i + v49, IDC_SSCRN_CKPT_0);
      if ( i >= WeaponId2MaxLevel(id, px) )
        v11->be_flag_0 &= ~8u;
      else
        v11->be_flag_0 |= 8u;
      v37 = IDSystem::unitPtr(&IdSub, 1u, IDC_SSCRN_CKPT_0);
      v38 = IDSystem::unitPtr(&IdSub, 2u, IDC_SSCRN_CKPT_0);
      v12 = IDSystem::unitPtr(&IdSub, 3u, IDC_SSCRN_CKPT_0);
      if ( i < v43 )
      {
        v13 = WeaponId2MaxLevel(id, px);
        v12 = v37;
        if ( v43 <= v13 )
          v12 = v38;
      }
      v11->col0_R_EC = v12->col0_R_EC;
      v11->col0_G_ED = v12->col0_G_ED;
      v11->col0_B_EE = v12->col0_B_EE;
      v11->col0_A_EF = v12->col0_A_EF;
    }
    if ( v3 == 0x8000 )
    {
      v51 = 0xD;
      v52 = 0xD;
      v53 = 0xD;
    }
    else
    {
      v51 = v3 % 0xA;
      v52 = v3 / 0xA % 0xA;
      v53 = v3 / 0xA / 0xA % 0xA;
    }
    v14 = px;
    v15 = 0;
    for ( j = 2; j >= 0; --j )
    {
      v17 = IDSystem::unitPtr(&IdSub, v50 + j, IDC_SSCRN_CKPT_0);
      v17->tex_flag_8B |= 2u;
      v17->texNo_7A = *((_BYTE *)&v51 + 4 * j);
      if ( px == 3 )
      {
        if ( !v15 && !*(&v51 + j) )
        {
          v17->be_flag_0 &= ~8u;
          continue;
        }
        v15 = 1;
LABEL_30:
        v17->be_flag_0 |= 8u;
        continue;
      }
      if ( px || j != 2 || v53 )
        goto LABEL_30;
      v17->be_flag_0 &= ~8u;
    }
    ++px;
  }
  while ( v14 + 1 < 4 );
  levelItemDisp(a2, 1);
  v18 = IDSystem::unitPtr(&IdSub, 0xFCu, IDC_SSCRN_CKPT_0);
  pxa = (int)((v18->pos0_94.x + 320.0) * 0.800000011920929);
  v19 = (int)(0.800000011920929 * (240.0 - v18->pos0_94.y));
  MessageControl::setLayout(&cMesCtrl, 1, LAYOUT_SUBSCRN);
  m_level_type_2C = shop_310->m_level_type_2C;
  if ( m_level_type_2C == 4 )
  {
    v36 = specialCaption(p_item->id_0);
    MessageControl::MesSet(&cMesCtrl, v36, pxa, v19, 0x20081u, 1, 0, 3);
  }
  else
  {
    v21 = m_level_type_2C + 0xF;
    if ( p_item->id_0 == 0x36 && !m_level_type_2C )
      v21 = 0x38;
    MessageControl::MesSet(&cMesCtrl, v21, pxa, v19, 0x20081u, 1, 0, 3);
  }
  if ( Key.btn_trg_20.hi & 0x2000 | Key.btn_trg_20.lo & 0x40000000 || !Merchant::tunable(merchant_314, p_item) )
  {
    if ( *((_DWORD *)this->children_8 + 1) )
    {
      this->quit(this, a2);
      v35 = (Widget_SUB_SCREEN *)*((_DWORD *)this->children_8 + 1);
      this->next_C = v35;
      v35->init(v35, a2);
      this->next_C->next_C = this->next_C;
    }
    if ( Merchant::tunable(merchant_314, p_item) )
      SndCall(0, 5u, 0, 0, 0, 0);
  }
  else if ( (Key.btn_trg_20.lo & 0x80000000) == 0 )
  {
    lo = Key.btn_rep_30.lo;
    v27 = shop_310->m_level_type_2C;
    if ( (Key.btn_rep_30.lo & 0x1000000) != 0 )
    {
      --shop_310->m_level_type_2C;
      lo = Key.btn_rep_30.lo;
    }
    if ( (lo & 0x2000000) != 0 )
      ++shop_310->m_level_type_2C;
    v28 = Merchant::specialTunable(merchant_314, shop_310->m_p_item_24);
    v29 = shop_310->m_level_type_2C;
    if ( v28 )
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
    shop_310->m_level_type_2C = v29;
    if ( v27 != v29 )
      SndCall(0, 6u, 0, 0, 0, 0);
    for ( k = 0; k < 5; ++k )
    {
      v31 = IDSystem::unitPtr(&IdSub, k + 0x40, IDC_SSCRN_CKPT_1);
      if ( k == shop_310->m_level_type_2C )
        IDSystem::unitPtr(&IdSub, 0x3Fu, IDC_SSCRN_CKPT_1)->pos0_94 = v31->pos0_94;
    }
    for ( m = 0; m < 4; ++m )
    {
      v33 = IDSystem::unitPtr(&IdSub, m + 0x21, IDC_SSCRN_CKPT_0);
      v33->be_flag_0 &= ~8u;
    }
    if ( shop_310->m_level_type_2C != 4 )
    {
      v34 = IDSystem::unitPtr(&IdSub, LOBYTE(shop_310->m_level_type_2C) + 0x21, IDC_SSCRN_CKPT_0);
      v34->be_flag_0 |= 8u;
    }
  }
  else
  {
    v22 = 0;
    if ( Merchant::specialTunable(merchant_314, shop_310->m_p_item_24) )
    {
      if ( shop_310->m_level_type_2C == 4 )
      {
        shop_310->m_lv_cost_28 = 0;
        do
        {
          pxb = Merchant::levelMax(merchant_314, p_item->id_0, v22);
          if ( pxb > WeaponId2MaxLevel(p_item->id_0, v22) )
            shop_310->m_lv_cost_28 += Merchant::levelupPrice_0(merchant_314, shop_310->m_p_item_24, v22, pxb);
          ++v22;
        }
        while ( v22 < 4 );
        goto LABEL_62;
      }
    }
    else
    {
      switch ( shop_310->m_level_type_2C )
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
      pxc = Merchant::levelMax(merchant_314, p_item->id_0, shop_310->m_level_type_2C);
      shop_310->m_lv_cost_28 = Merchant::levelupPrice_0(
                                 merchant_314,
                                 shop_310->m_p_item_24,
                                 shop_310->m_level_type_2C,
                                 v22);
      if ( v22 <= WeaponId2MaxLevel(p_item->id_0, shop_310->m_level_type_2C) && v22 <= pxc )
      {
LABEL_62:
        if ( *this->children_8 )
        {
          this->quit(this, a2);
          v25 = *this->children_8;
          this->next_C = v25;
          v25->init(v25, a2);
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
//======================================================================
void __thiscall LvUpConfirm::move(LvUpConfirm *this, SUB_SCREEN *a2)
{
  SUB_SCREEN *v2; // esi
  SSCRN_SHOP *shop_310; // edi
  LO_KEY_BTN lo; // edx
  Widget_SUB_SCREEN *v6; // ecx
  int msgtbl_no_1C; // ecx
  int m_sel_F9; // eax
  int v9; // eax
  int m_level_type_2C; // eax
  ITEM_ID *p_id_0; // esi
  uint16_t v12; // ax
  ITEM_ID v13; // cx
  Widget_SUB_SCREEN *v14; // ecx

  v2 = a2;
  shop_310 = a2->shop_310;
  levelItemDisp(a2, 1);
  lo = Key.btn_trg_20.lo;
  if ( Key.btn_trg_20.hi & 0x2000 | Key.btn_trg_20.lo & 0x40000000 )
  {
    MessageControl::Delete(&cMesCtrl, 1);
    if ( *this->children_8 )
    {
      this->quit(this, a2);
      v6 = *this->children_8;
      this->next_C = v6;
      v6->init(v6, a2);
      this->next_C->next_C = this->next_C;
    }
    goto LABEL_22;
  }
  msgtbl_no_1C = this->msgtbl_no_1C;
  if ( msgtbl_no_1C == 0x17 )
  {
    m_sel_F9 = cMesCtrl.m_Msg_8[1].m_sel_F9;
    this->field_18 = cMesCtrl.m_Msg_8[1].m_sel_F9;
    if ( m_sel_F9 )
    {
      v9 = m_sel_F9 - 1;
      if ( v9 )
      {
        if ( v9 == 1 )
          SndCall(0, 5u, 0, 0, 0, 0);
      }
      else
      {
        shop_310->m_p_item_24->weapon_6[0] ^= (shop_310->m_p_item_24->weapon_6[0]
                                             ^ (SLOBYTE(shop_310->m_level_no_30[0]) - 1))
                                            & 0xF;
        shop_310->m_p_item_24->weapon_6[0] ^= (shop_310->m_p_item_24->weapon_6[0]
                                             ^ (0x10 * (SLOBYTE(shop_310->m_level_no_30[1]) - 1)))
                                            & 0xF0;
        shop_310->m_p_item_24->weapon_6[0] ^= (shop_310->m_p_item_24->weapon_6[0]
                                             ^ ((SLOBYTE(shop_310->m_level_no_30[2]) - 1) << 8))
                                            & 0xF00;
        shop_310->m_p_item_24->weapon_6[0] = shop_310->m_p_item_24->weapon_6[0] & 0xFFF
                                           | ((SLOBYTE(shop_310->m_level_no_30[3]) - 1) << 0xC);
        m_level_type_2C = shop_310->m_level_type_2C;
        if ( m_level_type_2C == 3 || m_level_type_2C == 4 )
        {
          p_id_0 = &shop_310->m_p_item_24->id_0;
          v12 = WeaponId2ChargeNum(*p_id_0, (char)(((p_id_0[3] >> 0xC) & 0xF) + 1));
          v13 = *p_id_0;
          p_id_0[4] = (8 * v12) | p_id_0[4] & 7;
          if ( v13 == ItemMgr.m_wep_id_10 )
            pPL->Wep_7D8->m_pWep_34->endReload(pPL->Wep_7D8->m_pWep_34, 0);
        }
        if ( ItemMgr.m_pWep_C == shop_310->m_p_item_24 )
          cItemMgr::arm(&ItemMgr, shop_310->m_p_item_24);
        pG->goldAmount_4FA8 -= shop_310->m_lv_cost_28;
        v2 = a2;
        shopStrPlay(msg_tbl[0x19].snd_no_1, a2);
        SndCall(0, 0x18u, 0, 0, 0, 0);
      }
      if ( *this->children_8 )
      {
        this->quit(this, v2);
        v14 = *this->children_8;
        this->next_C = v14;
        v14->init(v14, v2);
        this->next_C->next_C = this->next_C;
      }
      return;
    }
    lo = Key.btn_trg_20.lo;
  }
  if ( msgtbl_no_1C == 0x18 && (lo & 0x80000000) != 0 )
  {
    MessageControl::Delete(&cMesCtrl, 1);
    Widget_SUB_SCREEN_::transit(this, 0, a2);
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
void __cdecl dispItem(unsigned __int16 a1, char a2)
{
  ID_UNIT *v2; // eax
  ID_UNIT *v3; // esi
  cModel *v4; // edi
  int v5; // eax
  _modelSet *v6; // eax
  Vec a4; // [esp+Ch] [ebp-1Ch] BYREF
  Vec a5; // [esp+18h] [ebp-10h] BYREF

  v2 = IDSystem::unitPtr(&IdSub, 0xF3u, IDC_SSCRN_CKPT_0);
  v3 = v2;
  if ( MapMgr.m_nArray_8 > 1 )
    v4 = (cMap *)((char *)MapMgr.m_Array_4 + MapMgr.m_blockSize_C);
  else
    v4 = 0;
  if ( a2 )
  {
    v5 = itemTexNo_0(a1);
    if ( v5 )
    {
      v3->be_flag_0 |= 8u;
      v3->tex_flag_8B |= 2u;
      v3->texNo_7A = v5;
      v4->be_flag_4 &= ~2u;
    }
    else
    {
      v3->be_flag_0 &= ~8u;
      v6 = searchItemModelData(a1, piece_info);
      if ( v6 )
      {
        cModel::modelInit(v4, (cModelData *)v6->bin_addr_0, v6->tpl_addr_4);
        a4.x = 0.0;
        a4.y = 0.0;
        a4.z = 0.0;
        a5.x = 1000.0;
        a5.y = 1000.0;
        a5.z = 0.0;
        cLightInfo::init2(&v4->LightInfo_164, 0, 0, &a4, &a5, 0x10u);
        v4->CullMode_135 = 2;
        v4->ot_type_12F = 6;
        setOrientation((float *)v4, a1);
        moveItem();
        v4->be_flag_4 |= 2u;
      }
      else
      {
        v4->be_flag_4 &= ~2u;
      }
      qmemcpy(&itemCamera, &pG->Camera_74, sizeof(itemCamera));
    }
  }
  else
  {
    v2->be_flag_0 &= ~8u;
    v4->be_flag_4 &= ~2u;
  }
}

//======================================================================
// shopModelAlloc
// FO: 0x00395DE0 | RVA: 0x003969E0 | VA: 0x007969E0 | address: VERIFIED
// 1.1.0 FO: 0x00396ED0 | RVA: 0x00397AD0 | VA: 0x00797AD0 | code: same
// called by: SsShopMain::init
//======================================================================
cMap *__usercall shopModelAlloc@<eax>(SUB_SCREEN *a1@<eax>)
{
  pzlPlayer *puzzlePlayer_2AC; // ebx
  uint32_t v2; // esi
  cModelInfo *v3; // eax
  void *(__thiscall *memAlloc)(cManager_cParts_ *__hidden, uint32_t); // eax
  void (__thiscall *memClear)(cManager_cParts_ *__hidden, void *, uint32_t); // eax
  void *(__thiscall *v6)(cManager_cMap_ *__hidden, uint32_t); // eax
  uint32_t v7; // esi
  cMap *result; // eax
  uint32_t i; // ebx
  cMap *v10; // esi
  cMap *m_pAlive_14; // eax
  pzlPlayer *v12; // [esp+Ch] [ebp-4h]

  a1->model_flag_38 |= 1u;
  puzzlePlayer_2AC = a1->puzzlePlayer_2AC;
  sscrnModInfoMgr.m_Array_4 = 0;
  sscrnModInfoMgr.m_nArray_8 = 0;
  sscrnModInfoMgr.m_pAlive_14 = 0;
  v2 = puzzlePlayer_2AC->m_piece_max_C + 5;
  v12 = puzzlePlayer_2AC;
  v3 = (cModelInfo *)((int (__thiscall *)(cModInfoMgr *, uint32_t))sscrnModInfoMgr.memAlloc)(
                       &sscrnModInfoMgr,
                       v2 * sscrnModInfoMgr.m_blockSize_C);
  sscrnModInfoMgr.m_Array_4 = v3;
  sscrnModInfoMgr.m_nArray_8 = v2;
  if ( v2 )
    sscrnModInfoMgr.memClear(&sscrnModInfoMgr, v3, v2 * sscrnModInfoMgr.m_blockSize_C);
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
  v7 = puzzlePlayer_2AC->m_piece_max_C + 5;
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
// called by: nobody found
//======================================================================
void __thiscall SsShopMain::init(SsShopMain *this, SUB_SCREEN *a2)
{
  PzzlThinking *v3; // eax
  PzzlThinking *v4; // eax
  PieceSelect *v5; // eax
  PieceSelect *v6; // eax
  CaseChange *v7; // eax
  CaseChange *v8; // eax
  ShopTopMenu *v9; // eax
  ShopTopMenu *v10; // eax
  LvUpMenuSelect *v11; // eax
  LvUpMenuSelect *v12; // eax
  LvUpItemSelect *v13; // eax
  LvUpItemSelect *v14; // eax
  LvUpConfirm *v15; // eax
  LvUpConfirm *v16; // eax
  SellMenuSelect *v17; // eax
  SellMenuSelect *v18; // eax
  SellItemNum *v19; // eax
  SellItemNum *v20; // eax
  SellConfirm *v21; // eax
  SellConfirm *v22; // eax
  BuyMenuSelect *v23; // eax
  BuyMenuSelect *v24; // eax
  BuyItemNum *v25; // eax
  BuyItemNum *v26; // eax
  BuyConfirm *v27; // eax
  BuyConfirm *v28; // eax
  BuyPuzzleEnd *v29; // eax
  BuyPuzzleEnd *v30; // eax
  PzzlThinking *pzzlThinking_10; // eax
  PieceSelect *pieceSelect_1C; // eax
  PieceSelect *v33; // eax
  PieceSelect *v34; // eax
  ShopTopMenu *shopTopMenu_24; // eax
  ShopTopMenu *v36; // eax
  ShopTopMenu *v37; // eax
  LvUpMenuSelect *lvUpMenuSelect_44; // eax
  LvUpMenuSelect *v39; // eax
  LvUpItemSelect *lvUpItemSelect_48; // eax
  LvUpItemSelect *v41; // eax
  LvUpConfirm *lvUpConfirm_4C; // eax
  SellMenuSelect *sellMenuSelect_28; // eax
  SellMenuSelect *v44; // eax
  SellItemNum *sellItemNum_2C; // eax
  SellItemNum *v46; // eax
  SellConfirm *sellConfirm_30; // eax
  BuyMenuSelect *buyMenuSelect_34; // eax
  BuyMenuSelect *v49; // eax
  BuyItemNum *buyItemNum_38; // eax
  BuyItemNum *v51; // eax
  BuyItemNum *v52; // eax
  BuyConfirm *buyConfirm_3C; // eax
  BuyConfirm *v54; // eax
  BuyConfirm *v55; // eax
  BuyPuzzleEnd *buyPuzzleEnd_40; // eax
  BuyPuzzleEnd *v57; // eax
  CaseChange *caseChange_20; // eax
  Merchant *v59; // eax
  Merchant *v60; // eax
  MSG_QUE **v61; // ebx
  int i; // ebx
  ID_FILE_HEADER *v63; // edx
  int j; // ebx
  ID_UNIT *v65; // eax
  ID_UNIT *v66; // eax
  ID_UNIT *v67; // eax
  ID_UNIT *v68; // eax
  ID_UNIT *v69; // eax
  int k; // ebx
  ID_UNIT *v71; // eax
  ID_UNIT *v72; // eax
  ID_UNIT *v73; // eax
  ID_UNIT *v74; // eax
  ID_UNIT *v75; // eax
  ID_UNIT *v76; // eax
  ID_UNIT *v77; // eax
  pzlPlayer *v78; // eax
  pzlPlayer *v79; // ebx
  SSCRN_SHOP *v80; // eax
  ShopTopMenu *v81; // ecx
  MdtHeader_mb *v82; // ecx
  uint8_t *ssPzzlMain_1E0; // eax
  int v84; // edx
  uint32_t board_size_2AA; // [esp-4h] [ebp-10h]

  v3 = (PzzlThinking *)operator new(0x10u);
  if ( v3 )
    v4 = PzzlThinking::PzzlThinking(v3);
  else
    v4 = 0;
  this->pzzlThinking_10 = v4;
  v5 = (PieceSelect *)operator new(0x18u);
  if ( v5 )
    v6 = PieceSelect::PieceSelect(v5);
  else
    v6 = 0;
  this->pieceSelect_1C = v6;
  v7 = (CaseChange *)operator new(0x30u);
  if ( v7 )
    v8 = CaseChange::CaseChange(v7);
  else
    v8 = 0;
  this->caseChange_20 = v8;
  v9 = (ShopTopMenu *)operator new(0x30u);
  if ( v9 )
    v10 = ShopTopMenu::ShopTopMenu(v9);
  else
    v10 = 0;
  this->shopTopMenu_24 = v10;
  v11 = (LvUpMenuSelect *)operator new(0x14u);
  if ( v11 )
    v12 = LvUpMenuSelect::LvUpMenuSelect(v11);
  else
    v12 = 0;
  this->lvUpMenuSelect_44 = v12;
  v13 = (LvUpItemSelect *)operator new(0x10u);
  if ( v13 )
    v14 = LvUpItemSelect::LvUpItemSelect(v13);
  else
    v14 = 0;
  this->lvUpItemSelect_48 = v14;
  v15 = (LvUpConfirm *)operator new(0x20u);
  if ( v15 )
    v16 = LvUpConfirm::LvUpConfirm(v15);
  else
    v16 = 0;
  this->lvUpConfirm_4C = v16;
  v17 = (SellMenuSelect *)operator new(0x14u);
  if ( v17 )
    v18 = SellMenuSelect::SellMenuSelect(v17);
  else
    v18 = 0;
  this->sellMenuSelect_28 = v18;
  v19 = (SellItemNum *)operator new(0x14u);
  if ( v19 )
    v20 = SellItemNum::SellItemNum(v19);
  else
    v20 = 0;
  this->sellItemNum_2C = v20;
  v21 = (SellConfirm *)operator new(0x14u);
  if ( v21 )
    v22 = SellConfirm::SellConfirm(v21);
  else
    v22 = 0;
  this->sellConfirm_30 = v22;
  v23 = (BuyMenuSelect *)operator new(0x14u);
  if ( v23 )
    v24 = BuyMenuSelect::BuyMenuSelect(v23);
  else
    v24 = 0;
  this->buyMenuSelect_34 = v24;
  v25 = (BuyItemNum *)operator new(0x20u);
  if ( v25 )
    v26 = BuyItemNum::BuyItemNum(v25);
  else
    v26 = 0;
  this->buyItemNum_38 = v26;
  v27 = (BuyConfirm *)operator new(0x18u);
  if ( v27 )
    v28 = BuyConfirm::BuyConfirm(v27);
  else
    v28 = 0;
  this->buyConfirm_3C = v28;
  v29 = (BuyPuzzleEnd *)operator new(0x14u);
  if ( v29 )
    v30 = BuyPuzzleEnd::BuyPuzzleEnd(v29);
  else
    v30 = 0;
  this->buyPuzzleEnd_40 = v30;
  this->caseChange_20->field_1C = 1;
  this->caseChange_20->func_start_init_20 = (DWORD)case_change_start_init;
  this->caseChange_20->func_anima_check_24 = (DWORD)case_change_anima_check;
  this->caseChange_20->func_end_init_28 = (DWORD)case_change_end_init;
  this->caseChange_20->func_anima_check_2C = (DWORD)case_change_anima_check;
  pzzlThinking_10 = this->pzzlThinking_10;
  if ( pzzlThinking_10->maxNumChildren_4 > 0 )
    *pzzlThinking_10->children_8 = this->pieceSelect_1C;
  pieceSelect_1C = this->pieceSelect_1C;
  if ( pieceSelect_1C->maxNumChildren_4 > 2 )
    *((_DWORD *)pieceSelect_1C->children_8 + 2) = this->pzzlThinking_10;
  v33 = this->pieceSelect_1C;
  if ( v33->maxNumChildren_4 > 3 )
    *((_DWORD *)v33->children_8 + 3) = this->caseChange_20;
  v34 = this->pieceSelect_1C;
  if ( v34->maxNumChildren_4 > 0 )
    *v34->children_8 = this->buyPuzzleEnd_40;
  shopTopMenu_24 = this->shopTopMenu_24;
  if ( shopTopMenu_24->maxNumChildren_4 > 0 )
    *shopTopMenu_24->children_8 = this->sellMenuSelect_28;
  v36 = this->shopTopMenu_24;
  if ( v36->maxNumChildren_4 > 1 )
    *((_DWORD *)v36->children_8 + 1) = this->buyMenuSelect_34;
  v37 = this->shopTopMenu_24;
  if ( v37->maxNumChildren_4 > 2 )
    *((_DWORD *)v37->children_8 + 2) = this->lvUpMenuSelect_44;
  lvUpMenuSelect_44 = this->lvUpMenuSelect_44;
  if ( lvUpMenuSelect_44->maxNumChildren_4 > 0 )
    *lvUpMenuSelect_44->children_8 = this->lvUpItemSelect_48;
  v39 = this->lvUpMenuSelect_44;
  if ( v39->maxNumChildren_4 > 1 )
    *((_DWORD *)v39->children_8 + 1) = this->shopTopMenu_24;
  lvUpItemSelect_48 = this->lvUpItemSelect_48;
  if ( lvUpItemSelect_48->maxNumChildren_4 > 0 )
    *lvUpItemSelect_48->children_8 = this->lvUpConfirm_4C;
  v41 = this->lvUpItemSelect_48;
  if ( v41->maxNumChildren_4 > 1 )
    *((_DWORD *)v41->children_8 + 1) = this->lvUpMenuSelect_44;
  lvUpConfirm_4C = this->lvUpConfirm_4C;
  if ( lvUpConfirm_4C->maxNumChildren_4 > 0 )
    *lvUpConfirm_4C->children_8 = this->lvUpItemSelect_48;
  sellMenuSelect_28 = this->sellMenuSelect_28;
  if ( sellMenuSelect_28->maxNumChildren_4 > 0 )
    *sellMenuSelect_28->children_8 = this->sellItemNum_2C;
  v44 = this->sellMenuSelect_28;
  if ( v44->maxNumChildren_4 > 1 )
    *((_DWORD *)v44->children_8 + 1) = this->shopTopMenu_24;
  sellItemNum_2C = this->sellItemNum_2C;
  if ( sellItemNum_2C->maxNumChildren_4 > 0 )
    *sellItemNum_2C->children_8 = this->sellConfirm_30;
  v46 = this->sellItemNum_2C;
  if ( v46->maxNumChildren_4 > 1 )
    *((_DWORD *)v46->children_8 + 1) = this->sellMenuSelect_28;
  sellConfirm_30 = this->sellConfirm_30;
  if ( sellConfirm_30->maxNumChildren_4 > 0 )
    *sellConfirm_30->children_8 = this->sellMenuSelect_28;
  buyMenuSelect_34 = this->buyMenuSelect_34;
  if ( buyMenuSelect_34->maxNumChildren_4 > 0 )
    *buyMenuSelect_34->children_8 = this->buyItemNum_38;
  v49 = this->buyMenuSelect_34;
  if ( v49->maxNumChildren_4 > 1 )
    *((_DWORD *)v49->children_8 + 1) = this->shopTopMenu_24;
  buyItemNum_38 = this->buyItemNum_38;
  if ( buyItemNum_38->maxNumChildren_4 > 0 )
    *buyItemNum_38->children_8 = this->buyConfirm_3C;
  v51 = this->buyItemNum_38;
  if ( v51->maxNumChildren_4 > 1 )
    *((_DWORD *)v51->children_8 + 1) = this->buyMenuSelect_34;
  v52 = this->buyItemNum_38;
  if ( v52->maxNumChildren_4 > 2 )
    *((_DWORD *)v52->children_8 + 2) = this->pzzlThinking_10;
  buyConfirm_3C = this->buyConfirm_3C;
  if ( buyConfirm_3C->maxNumChildren_4 > 0 )
    *buyConfirm_3C->children_8 = this->buyMenuSelect_34;
  v54 = this->buyConfirm_3C;
  if ( v54->maxNumChildren_4 > 1 )
    *((_DWORD *)v54->children_8 + 1) = this->caseChange_20;
  v55 = this->buyConfirm_3C;
  if ( v55->maxNumChildren_4 > 2 )
    *((_DWORD *)v55->children_8 + 2) = this->pzzlThinking_10;
  buyPuzzleEnd_40 = this->buyPuzzleEnd_40;
  if ( buyPuzzleEnd_40->maxNumChildren_4 > 0 )
    *buyPuzzleEnd_40->children_8 = this->buyConfirm_3C;
  v57 = this->buyPuzzleEnd_40;
  if ( v57->maxNumChildren_4 > 1 )
    *((_DWORD *)v57->children_8 + 1) = this->buyMenuSelect_34;
  caseChange_20 = this->caseChange_20;
  if ( caseChange_20->maxNumChildren_4 > 0 )
    *caseChange_20->children_8 = this->buyMenuSelect_34;
  v59 = (Merchant *)operator new(0x914u);
  if ( v59 )
    v60 = Merchant::Merchant(v59, &merchantChar);
  else
    v60 = 0;
  a2->merchant_314 = v60;
  v61 = g_ssQueue;
  do
    *v61++ = (MSG_QUE *)mem_alloc(0x2000u, 0, 0, 1, 0xDu);
  while ( (int)v61 < (int)&g_peseta_pos0 );
  cMesCtrl.m_Msg_8[0xA].m_queue_D0 = g_ssQueue[2];
  cMesCtrl.m_Msg_8[8].m_queue_D0 = g_ssQueue[0];
  cMesCtrl.m_Msg_8[9].m_queue_D0 = g_ssQueue[1];
  cMesCtrl.m_Msg_8[0xB].m_queue_D0 = g_ssQueue[3];
  cMesCtrl.m_Msg_8[0xC].m_queue_D0 = g_ssQueue[4];
  puzzleCameraInit(a2, &pG->Camera_74);
  IdTexDataLoad((uint32_t)&a2->ssPzzlMain_1E0[*((_DWORD *)a2->ssPzzlMain_1E0 + 0x19A)], (TEX_OWNER)9);
  IdTexDataLoad((uint32_t)&a2->pShopDat_200[*((_DWORD *)a2->pShopDat_200 + 4)], (TEX_OWNER)9);
  IDSystem::set(
    &IdSub,
    (ID_FILE_HEADER *)&a2->cmmnPointer_1D8[*((_DWORD *)a2->cmmnPointer_1D8 + 0xC)],
    0xFFu,
    IDC_SSCRN_0,
    0xCu,
    6u,
    0);
  IDSystem::set(
    &IdSub,
    (ID_FILE_HEADER *)&a2->ssPzzlMain_1E0[*((_DWORD *)a2->ssPzzlMain_1E0 + 0x19B)],
    0xFFu,
    IDC_SSCRN_NEAR_0,
    0xFu,
    0,
    0);
  tempSpaceDisp(0);
  for ( i = 0; i < 0x3E; ++i )
  {
    v63 = (ID_FILE_HEADER *)&a2->cmmnPointer_1D8[*((_DWORD *)a2->cmmnPointer_1D8 + 8)];
    if ( i )
      IDSystem::set(&IdNum, v63, 0xFFu, (ID_CLASS)(i + 0x40), 0x13u, 9u, 0);
    else
      IDSystem::set(&IdNum, v63, 0xFFu, IDC_NUM_00, 0x13u, 8u, 0);
  }
  numRetain(0x3E);
  IDSystem::set(
    &IdSub,
    (ID_FILE_HEADER *)&a2->pShopDat_200[*((_DWORD *)a2->pShopDat_200 + 6)],
    0xFFu,
    IDC_SSCRN_CKPT_1,
    0x13u,
    7u,
    0);
  for ( j = 0; j < 5; ++j )
    IDSystem::set(
      &IdSub,
      (ID_FILE_HEADER *)&a2->pShopDat_200[*((_DWORD *)a2->pShopDat_200 + 8)],
      0xFFu,
      (ID_CLASS)(j + 0x80),
      0x13u,
      5u,
      0);
  IDSystem::set(
    &IdSub,
    (ID_FILE_HEADER *)&a2->pShopDat_200[*((_DWORD *)a2->pShopDat_200 + 7)],
    0xFFu,
    IDC_SSCRN_CKPT_0,
    0x13u,
    4u,
    0);
  IDSystem::set(
    &IdSub,
    (ID_FILE_HEADER *)&a2->pShopDat_200[*((_DWORD *)a2->pShopDat_200 + 9)],
    0xFFu,
    IDC_SSCRN_CKPT_3,
    0x13u,
    3u,
    0);
  IDSystem::set(
    &IdSub,
    (ID_FILE_HEADER *)&a2->pShopDat_200[*((_DWORD *)a2->pShopDat_200 + 5)],
    0xFFu,
    IDC_SSCRN_CKPT_2,
    0x15u,
    0,
    0);
  v65 = IDSystem::unitPtr(&IdSub, 0x52u, IDC_SSCRN_CKPT_2);
  v65->be_flag_0 &= ~8u;
  v66 = IDSystem::unitPtr(&IdSub, 0x56u, IDC_SSCRN_CKPT_2);
  v66->be_flag_0 &= ~8u;
  v67 = IDSystem::unitPtr(&IdSub, 0x57u, IDC_SSCRN_CKPT_2);
  v67->be_flag_0 &= ~8u;
  if ( (pG->Flags_SYSTEM_0_54 & SYS_PS2_ADA_GAME) == 0 )
  {
    v68 = IDSystem::unitPtr(&IdSub, 1u, IDC_SSCRN_CKPT_2);
    v68->be_flag_0 &= ~8u;
  }
  g_peseta_pos0 = IDSystem::unitPtr(&IdSub, 0, IDC_SSCRN_PESETA)->pos0_94;
  levelItemDisp(a2, 0);
  v69 = IDSystem::unitPtr(&IdSub, 0, IDC_SSCRN_CKPT_3);
  v69->be_flag_0 &= ~8u;
  for ( k = 0; k < 4; ++k )
  {
    v71 = IDSystem::unitPtr(&IdSub, k + 0x21, IDC_SSCRN_CKPT_0);
    v71->be_flag_0 &= ~8u;
  }
  v72 = IDSystem::unitPtr(&IdSub, 0xFAu, IDC_SSCRN_CKPT_0);
  v72->be_flag_0 &= ~8u;
  v73 = IDSystem::unitPtr(&IdSub, 0xFAu, IDC_SSCRN_CKPT_0);
  v73->rev_flag_8A |= 0xFu;
  v74 = IDSystem::unitPtr(&IdSub, 0xFAu, IDC_SSCRN_CKPT_1);
  v74->be_flag_0 &= ~8u;
  v75 = IDSystem::unitPtr(&IdSub, 0xFAu, IDC_SSCRN_CKPT_1);
  v75->rev_flag_8A |= 0xFu;
  v76 = IDSystem::unitPtr(&IdSub, 0x50u, IDC_SSCRN_CKPT_2);
  v76->rev_flag_8A |= 0xFu;
  v77 = IDSystem::unitPtr(&IdSub, 0xF4u, IDC_SSCRN_CKPT_2);
  v77->rev_flag_8A |= 0xFu;
  sscrnLightCreate(a2, (unsigned __int16 *)&a2->cmmnPointer_1D8[*((_DWORD *)a2->cmmnPointer_1D8 + 0x12)]);
  v78 = (pzlPlayer *)operator new(0x34u);
  v79 = v78;
  if ( v78 )
    memset(v78, 0, sizeof(pzlPlayer));
  else
    v79 = 0;
  board_size_2AA = a2->board_size_2AA;
  a2->puzzlePlayer_2AC = v79;
  if ( pzlPlayer::init(v79, board_size_2AA) )
  {
    shopModelAlloc(a2);
    pieceModelInit(a2);
    v80 = (SSCRN_SHOP *)mem_alloc(0x48u, 0, 0, 1, 0xDu);
    a2->shop_310 = v80;
    v80->m_close_flag_44 = 0;
    v81 = this->shopTopMenu_24;
    this->shopTopMenu_50 = v81;
    v81->init(v81, a2);
    v82 = (MdtHeader_mb *)&a2->cmmnPointer_1D8[*((_DWORD *)a2->cmmnPointer_1D8 + 5)];
    MesData.m_flag_18[0] = 1;
    MesData.m_Data_4[0] = v82;
    ssPzzlMain_1E0 = a2->ssPzzlMain_1E0;
    v84 = *((_DWORD *)ssPzzlMain_1E0 + 0x194);
    MesData.m_flag_18[2] = 1;
    MesData.m_Data_4[2] = (MdtHeader_mb *)&ssPzzlMain_1E0[v84];
    a2->str_id_44 = 0;
  }
  else
  {
    operator delete(&a2->puzzlePlayer_2AC->m_board_0);
    a2->puzzlePlayer_2AC = 0;
    OSPanic_nullsub("src\\ss_shop.cpp", 0x31E, aSsshopmainInit);
  }
}
// C842: using guessed type int j_OSPanic_nullsub(_DWORD, _DWORD, const char *, ...);

//======================================================================
// ShopTopMenu::init
// FO: 0x00396A30 | RVA: 0x00397630 | VA: 0x00797630 | address: VERIFIED
// 1.1.0 FO: 0x00397B20 | RVA: 0x00398720 | VA: 0x00798720 | code: same
// called by: nobody found
//======================================================================
void __thiscall ShopTopMenu::init(ShopTopMenu *this, SUB_SCREEN *a2)
{
  int i; // esi
  ID_UNIT *v4; // eax
  ID_UNIT *v5; // eax
  ID_UNIT *v6; // eax

  Merchant::makeList(a2->merchant_314);
  for ( i = 0; i < 5; ++i )
    dispPrice(0, (ID_CLASS)(i + 0x80), 0, 0, 0);
  dispItem(0, 0);
  IDSystem::unitPtr(&IdSub, 0, IDC_SSCRN_PESETA)->pos0_94 = g_peseta_pos0;
  this->byte12 = 0;
  if ( getGreetMsg(this->field_18, &this->dword14) )
  {
    v4 = IDSystem::unitPtr(&IdSub, 0, IDC_SSCRN_CKPT_2);
    v4->be_flag_0 |= 8u;
    this->dword28 = 0;
    this->dword24 = 0;
    this->byte10 = 0;
  }
  else
  {
    v5 = IDSystem::unitPtr(&IdSub, 0, IDC_SSCRN_CKPT_2);
    v5->be_flag_0 &= ~8u;
    v6 = IDSystem::unitPtr(&IdSub, 0, IDC_SSCRN_CKPT_2);
    v6->rev_flag_8A |= 0xFu;
    this->byte10 = 1;
  }
}

//======================================================================
// SellMenuSelect::init
// FO: 0x00396B40 | RVA: 0x00397740 | VA: 0x00797740 | address: VERIFIED
// 1.1.0 FO: 0x00397C30 | RVA: 0x00398830 | VA: 0x00798830 | code: same
// called by: nobody found
//======================================================================
void __thiscall SellMenuSelect::init(SellMenuSelect *this, SUB_SCREEN *a2)
{
  Merchant *merchant_314; // ebx
  SSCRN_SHOP *shop_310; // edi
  ID_UNIT *v4; // eax
  ID_UNIT *v5; // eax
  int item_id_0; // ebx
  ID_UNIT *v7; // esi
  cModel *v8; // edi
  int v9; // eax
  _modelSet *v10; // eax
  ID_UNIT *v11; // eax
  Vec a4; // [esp+10h] [ebp-1Ch] BYREF
  Vec a5; // [esp+1Ch] [ebp-10h] BYREF

  merchant_314 = a2->merchant_314;
  shop_310 = a2->shop_310;
  Merchant::makeList(merchant_314);
  shop_310->_list_num_0 = Merchant::exerciseItemNum(a2->merchant_314);
  v4 = IDSystem::unitPtr(&IdSub, 0xFAu, IDC_SSCRN_CKPT_0);
  v4->be_flag_0 |= 8u;
  v4->rev_flag_8A &= 0xF0u;
  v5 = IDSystem::unitPtr(&IdSub, 0xFAu, IDC_SSCRN_CKPT_1);
  v5->be_flag_0 |= 8u;
  v5->rev_flag_8A &= 0xF0u;
  listRangeCheck(a2);
  if ( Merchant::exerciseItemNo(merchant_314, shop_310->_list_no_8) )
  {
    item_id_0 = Merchant::exerciseItemNo(merchant_314, shop_310->_list_no_8)->item_id_0;
    v7 = IDSystem::unitPtr(&IdSub, 0xF3u, IDC_SSCRN_CKPT_0);
    if ( MapMgr.m_nArray_8 > 1 )
      v8 = (cMap *)((char *)MapMgr.m_Array_4 + MapMgr.m_blockSize_C);
    else
      v8 = 0;
    v9 = itemTexNo_0(item_id_0);
    if ( v9 )
    {
      v7->be_flag_0 |= 8u;
      v7->tex_flag_8B |= 2u;
      v7->texNo_7A = v9;
      v8->be_flag_4 &= ~2u;
    }
    else
    {
      v7->be_flag_0 &= ~8u;
      v10 = searchItemModelData(item_id_0, piece_info);
      if ( v10 )
      {
        cModel::modelInit(v8, (cModelData *)v10->bin_addr_0, v10->tpl_addr_4);
        a4.x = 0.0;
        a4.y = 0.0;
        a4.z = 0.0;
        a5.x = 1000.0;
        a5.y = 1000.0;
        a5.z = 0.0;
        cLightInfo::init2(&v8->LightInfo_164, 0, 0, &a4, &a5, 0x10u);
        v8->CullMode_135 = 2;
        v8->ot_type_12F = 6;
        setOrientation((float *)v8, item_id_0);
        moveItem();
        v8->be_flag_4 |= 2u;
      }
      else
      {
        v8->be_flag_4 &= ~2u;
      }
      qmemcpy(&itemCamera, &pG->Camera_74, sizeof(itemCamera));
    }
  }
  else
  {
    dispItem(0xFFFFu, 0);
  }
  v11 = IDSystem::unitPtr(&IdSub, 0xFAu, IDC_SSCRN_CKPT_1);
  v11->rev_flag_8A &= 0xF0u;
  this->field_10 = 0;
}

//======================================================================
// SellMenuSelect::move
// FO: 0x00396D70 | RVA: 0x00397970 | VA: 0x00797970 | address: VERIFIED
// 1.1.0 FO: 0x00397E60 | RVA: 0x00398A60 | VA: 0x00798A60 | code: same
// called by: nobody found
//======================================================================
void __thiscall SellMenuSelect::move(SellMenuSelect *this, SUB_SCREEN *a2)
{
  SUB_SCREEN *v2; // esi
  SSCRN_SHOP *shop_310; // edi
  cItem *v5; // eax
  uint16_t MsgID; // ax
  DWORD v7; // eax
  cItem *v8; // eax
  LO_KEY_BTN lo; // ecx
  int list_no_8; // edi
  PRICE_INFO *v11; // eax
  Widget_SUB_SCREEN *v12; // ecx
  Merchant *merchant_314; // [esp+Ch] [ebp-4h]
  SUB_SCREEN *a2a; // [esp+18h] [ebp+8h]

  v2 = a2;
  shop_310 = a2->shop_310;
  merchant_314 = a2->merchant_314;
  if ( shop_310->_list_num_0 > 0 )
  {
    moveItem();
    v5 = Merchant::exerciseItemPtr(merchant_314, shop_310->_list_no_8);
    if ( v5 )
    {
      MsgID = getMsgID(v5);
      itemCaption(MsgID);
      v2 = a2;
    }
    dispSellItemList(v2, 5u, this->field_10 != 0);
  }
  if ( Key.btn_trg_20.hi & HI_KEY_MINUS | Key.btn_trg_20.lo & LO_KEY_CANCEL || !shop_310->_list_num_0 )
  {
    if ( *((_DWORD *)this->children_8 + 1) )
    {
      this->quit(this, v2);
      v12 = (Widget_SUB_SCREEN *)*((_DWORD *)this->children_8 + 1);
      this->next_C = v12;
      v12->init(v12, v2);
      this->next_C->next_C = this->next_C;
    }
    closeCoat(v2);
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
          && (v8 = Merchant::exerciseItemPtr(merchant_314, shop_310->_list_no_8), (shop_310->m_p_item_24 = v8) != 0) )
        {
          Widget_SUB_SCREEN_::transit(this, 0, v2);
          SndCall(0, 4u, 0, 0, 0, 0);
        }
        else
        {
          lo = Key.btn_rep_30.lo;
          a2a = (SUB_SCREEN *)shop_310->_list_no_8;
          if ( (Key.btn_rep_30.lo & LO_KEY_U) != 0 )
          {
            --shop_310->_list_no_8;
            lo = Key.btn_rep_30.lo;
          }
          if ( (lo & 0x2000000) != 0 )
            ++shop_310->_list_no_8;
          listRangeCheck(v2);
          if ( a2a != (SUB_SCREEN *)shop_310->_list_no_8 )
            SndCall(0, 6u, 0, 0, 0, 0);
          list_no_8 = shop_310->_list_no_8;
          if ( a2a != (SUB_SCREEN *)list_no_8 )
          {
            v11 = Merchant::exerciseItemNo(merchant_314, list_no_8);
            dispItem(v11->item_id_0, 1);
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
//======================================================================
void __thiscall BuyMenuSelect::init(BuyMenuSelect *this, SUB_SCREEN *a2)
{
  Merchant *merchant_314; // ebx
  SSCRN_SHOP *shop_310; // edi
  ID_UNIT *v4; // eax
  ID_UNIT *v5; // eax
  ID_UNIT *v6; // eax
  int item_id_0; // ebx
  ID_UNIT *v8; // esi
  cModel *v9; // edi
  int v10; // eax
  _modelSet *v11; // eax
  ID_UNIT *v12; // eax
  Vec a4; // [esp+10h] [ebp-1Ch] BYREF
  Vec a5; // [esp+1Ch] [ebp-10h] BYREF

  merchant_314 = a2->merchant_314;
  shop_310 = a2->shop_310;
  Merchant::makeList(merchant_314);
  shop_310->_list_num_0 = Merchant::sellingItemNum(a2->merchant_314);
  v4 = IDSystem::unitPtr(&IdSub, 0xFAu, IDC_SSCRN_CKPT_0);
  v4->be_flag_0 |= 8u;
  v4->rev_flag_8A &= 0xF0u;
  v5 = IDSystem::unitPtr(&IdSub, 0xFAu, IDC_SSCRN_CKPT_1);
  v5->be_flag_0 |= 8u;
  v5->rev_flag_8A &= 0xF0u;
  v6 = IDSystem::unitPtr(&IdSub, 0xF9u, IDC_SSCRN_CKPT_0);
  v6->be_flag_0 |= 8u;
  v6->rev_flag_8A &= 0xF0u;
  item_id_0 = Merchant::sellingItemNo(merchant_314, shop_310->_list_no_8)->item_id_0;
  v8 = IDSystem::unitPtr(&IdSub, 0xF3u, IDC_SSCRN_CKPT_0);
  if ( MapMgr.m_nArray_8 > 1 )
    v9 = (cMap *)((char *)MapMgr.m_Array_4 + MapMgr.m_blockSize_C);
  else
    v9 = 0;
  v10 = itemTexNo_0(item_id_0);
  if ( v10 )
  {
    v8->be_flag_0 |= 8u;
    v8->tex_flag_8B |= 2u;
    v8->texNo_7A = v10;
    v9->be_flag_4 &= ~2u;
  }
  else
  {
    v8->be_flag_0 &= ~8u;
    v11 = searchItemModelData(item_id_0, piece_info);
    if ( v11 )
    {
      cModel::modelInit(v9, (cModelData *)v11->bin_addr_0, v11->tpl_addr_4);
      a4.x = 0.0;
      a4.y = 0.0;
      a4.z = 0.0;
      a5.x = 1000.0;
      a5.y = 1000.0;
      a5.z = 0.0;
      cLightInfo::init2(&v9->LightInfo_164, 0, 0, &a4, &a5, 0x10u);
      v9->CullMode_135 = 2;
      v9->ot_type_12F = 6;
      setOrientation((float *)v9, item_id_0);
      moveItem();
      v9->be_flag_4 |= 2u;
    }
    else
    {
      v9->be_flag_4 &= ~2u;
    }
    qmemcpy(&itemCamera, &pG->Camera_74, sizeof(itemCamera));
  }
  v12 = IDSystem::unitPtr(&IdSub, 0xFAu, IDC_SSCRN_CKPT_1);
  v12->rev_flag_8A &= 0xF0u;
  this->field_10 = 0;
}

//======================================================================
// BuyMenuSelect::move
// FO: 0x003971F0 | RVA: 0x00397DF0 | VA: 0x00797DF0 | address: VERIFIED
// 1.1.0 FO: 0x003982E0 | RVA: 0x00398EE0 | VA: 0x00798EE0 | code: same
// called by: nobody found
//======================================================================
void __thiscall BuyMenuSelect::move(BuyMenuSelect *this, SUB_SCREEN *a2)
{
  SSCRN_SHOP *shop_310; // esi
  PRICE_INFO *v5; // eax
  Widget_SUB_SCREEN *v6; // ecx
  DWORD v7; // eax
  LO_KEY_BTN lo; // ecx
  int list_no_8; // ebx
  int v10; // eax
  int v11; // eax
  PRICE_INFO *v12; // eax
  int v13; // [esp+Ch] [ebp-8h]
  uint16_t id; // [esp+10h] [ebp-4h]
  Merchant *a2a; // [esp+1Ch] [ebp+8h]

  shop_310 = a2->shop_310;
  a2a = a2->merchant_314;
  moveItem();
  v5 = Merchant::sellingItemNo(a2a, shop_310->_list_no_8);
  itemCaption(v5->item_id_0);
  dispBuyItemList(a2, 5u, this->field_10 != 0);
  if ( Key.btn_trg_20.hi & 0x2000 | Key.btn_trg_20.lo & 0x40000000 )
  {
    if ( *((_DWORD *)this->children_8 + 1) )
    {
      this->quit(this, a2);
      v6 = (Widget_SUB_SCREEN *)*((_DWORD *)this->children_8 + 1);
      this->next_C = v6;
      v6->init(v6, a2);
      this->next_C->next_C = this->next_C;
    }
    closeCoat(a2);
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
          && (id = Merchant::sellingItemNo(a2a, shop_310->_list_no_8)->item_id_0,
              v13 = Merchant::stockNum(a2->merchant_314, id),
              v13 >= Merchant::sellUnit(a2->merchant_314, id)) )
        {
          shop_310->_item_id_10 = id;
          Widget_SUB_SCREEN_::transit(this, 0, a2);
        }
        else
        {
          lo = Key.btn_rep_30.lo;
          list_no_8 = shop_310->_list_no_8;
          if ( (Key.btn_rep_30.lo & 0x1000000) != 0 )
          {
            --shop_310->_list_no_8;
            lo = Key.btn_rep_30.lo;
          }
          if ( (lo & 0x2000000) != 0 )
            ++shop_310->_list_no_8;
          v10 = shop_310->_list_no_8;
          if ( v10 >= 0 )
          {
            if ( v10 > shop_310->_list_num_0 - 1 )
              v10 = shop_310->_list_num_0 - 1;
          }
          else
          {
            v10 = 0;
          }
          shop_310->_list_no_8 = v10;
          if ( list_no_8 != v10 )
            SndCall(0, 6u, 0, 0, 0, 0);
          v11 = shop_310->_list_no_8;
          if ( v11 > shop_310->m_list_top_4 + 4 )
            shop_310->m_list_top_4 = v11 - 4;
          if ( v11 < shop_310->m_list_top_4 )
            shop_310->m_list_top_4 = v11;
          if ( list_no_8 != v11 )
          {
            v12 = Merchant::sellingItemNo(a2a, v11);
            dispItem(v12->item_id_0, 1);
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
//======================================================================
void __thiscall BuyItemNum::move(BuyItemNum *this, SUB_SCREEN *a2)
{
  SUB_SCREEN *v2; // esi
  SSCRN_SHOP *shop_310; // edi
  DWORD v5; // eax
  ID_UNIT *v6; // edi
  double v7; // st7
  DWORD msgtbl_no_1C; // eax
  Widget_SUB_SCREEN *v9; // ecx
  uint32_t str_id_44; // esi
  int m_sel_F9; // eax
  uint16_t item_num_C; // dx
  pzlPlayer *puzzlePlayer_2AC; // esi
  pzlBoard *m_space_4; // eax
  int m_size_x_4; // ecx
  int m_size_y_5; // eax
  pzlPiece *m_extra_14; // edi
  itemPiece *v18; // edi
  Widget_SUB_SCREEN *v19; // ecx
  ID_UNIT *v20; // eax
  ID_UNIT *v21; // eax
  ID_UNIT *v22; // eax
  int i; // esi
  Widget_SUB_SCREEN *v24; // ecx
  pzlBoard *v25; // [esp-4h] [ebp-28h]
  pzlBoard *v26; // [esp-4h] [ebp-28h]
  pzlBoard *v27; // [esp-4h] [ebp-28h]
  SSCRN_SHOP *v28; // [esp+Ch] [ebp-18h]
  Merchant *merchant_314; // [esp+10h] [ebp-14h]
  int v30; // [esp+10h] [ebp-14h]
  Merchant *v31; // [esp+10h] [ebp-14h]
  float v32; // [esp+14h] [ebp-10h]
  float v33; // [esp+14h] [ebp-10h]
  int v34; // [esp+18h] [ebp-Ch]
  int v35; // [esp+1Ch] [ebp-8h]
  int v36; // [esp+1Ch] [ebp-8h]
  int v37; // [esp+20h] [ebp-4h]
  int v38; // [esp+20h] [ebp-4h]

  v2 = a2;
  shop_310 = a2->shop_310;
  v28 = shop_310;
  merchant_314 = a2->merchant_314;
  dispBuyItemList(a2, 5u, 1);
  v5 = this->field_10;
  if ( v5 )
  {
    if ( v5 != 1 )
      return;
  }
  else
  {
    if ( !searchItemPieceData(shop_310->_item_id_10, piece_info) )
    {
      shop_310->_puzzle_20 = 0;
      shop_310->m_ask_flag_40 = 0;
      if ( *this->children_8 )
      {
        this->quit(this, a2);
        v24 = *this->children_8;
        this->next_C = v24;
        v24->init(v24, a2);
        this->next_C->next_C = this->next_C;
      }
      return;
    }
    this->field_10 = 1;
    if ( pG->goldAmount_4FA8 < Merchant::sellPrice(merchant_314, shop_310->_item_id_10, shop_310->_item_num_C) )
    {
      this->msgtbl_no_1C = 0x13;
      SndCall(0, 0x19u, 0, 0, 0, 0);
    }
    else
    {
      switch ( shop_310->_item_id_10 )
      {
        case 3u:
          this->msgtbl_no_1C = 0xB;
          SndCall(0, 9u, 0, 0, 0, 0);
          break;
        case 0x21u:
          this->msgtbl_no_1C = 0xF;
          SndCall(0, 9u, 0, 0, 0, 0);
          break;
        case 0x25u:
          this->msgtbl_no_1C = 0x11;
          SndCall(0, 9u, 0, 0, 0, 0);
          break;
        case 0x29u:
          this->msgtbl_no_1C = 0x12;
          SndCall(0, 9u, 0, 0, 0, 0);
          break;
        case 0x34u:
        case 0x35u:
        case 0x53u:
        case 0x6Du:
          this->msgtbl_no_1C = 0xC;
          SndCall(0, 9u, 0, 0, 0, 0);
          break;
        case 0x36u:
          this->msgtbl_no_1C = 0xD;
          SndCall(0, 9u, 0, 0, 0, 0);
          break;
        case 0x37u:
          this->msgtbl_no_1C = 0xE;
          SndCall(0, 9u, 0, 0, 0, 0);
          break;
        case 0x40u:
          this->msgtbl_no_1C = 0x10;
          SndCall(0, 9u, 0, 0, 0, 0);
          break;
        default:
          this->msgtbl_no_1C = 0xA;
          SndCall(0, 9u, 0, 0, 0, 0);
          break;
      }
    }
    v6 = IDSystem::unitPtr(&IdSub, 0xFCu, IDC_SSCRN_CKPT_0);
    v30 = (int)((240.0 - v6->pos0_94.y) * 0.800000011920929);
    v7 = (v6->pos0_94.x + 320.0) * -0.800000011920929;
    msgtbl_no_1C = this->msgtbl_no_1C;
    if ( pSys->language_8 == 1 )
      MessageControl::MesSet(
        &cMesCtrl,
        msg_tbl[msgtbl_no_1C].msg_no_0,
        dword_81D2F0 - (int)v7,
        v30,
        0x20801u,
        1,
        0,
        3);
    else
      MessageControl::MesSet(
        &cMesCtrl,
        msg_tbl[msgtbl_no_1C].msg_no_0,
        dword_81D2F0 - (int)v7,
        v30,
        0x20841u,
        1,
        0,
        3);
    shopStrPlay(msg_tbl[this->msgtbl_no_1C].snd_no_1, a2);
    shop_310 = v28;
  }
  if ( Key.btn_trg_20.hi & 0x2000 | Key.btn_trg_20.lo & 0x40000000 )
  {
    MessageControl::Delete(&cMesCtrl, 1);
    if ( *((_DWORD *)this->children_8 + 1) )
    {
      this->quit(this, a2);
      v9 = (Widget_SUB_SCREEN *)*((_DWORD *)this->children_8 + 1);
      this->next_C = v9;
      v9->init(v9, a2);
      this->next_C->next_C = this->next_C;
    }
    SndCall(0, 5u, 0, 0, 0, 0);
    str_id_44 = a2->str_id_44;
    if ( str_id_44 )
LABEL_25:
      SndStrReq_0(str_id_44, 8, 0, 0);
  }
  else if ( this->msgtbl_no_1C == 0x13 )
  {
    if ( (Key.btn_trg_20.lo & 0x80000000) != 0 )
    {
      MessageControl::Delete(&cMesCtrl, 1);
      Widget_SUB_SCREEN_::transit(this, 1, a2);
      SndCall(0, 5u, 0, 0, 0, 0);
    }
  }
  else
  {
    m_sel_F9 = cMesCtrl.m_Msg_8[1].m_sel_F9;
    this->field_18 = cMesCtrl.m_Msg_8[1].m_sel_F9;
    if ( m_sel_F9 )
    {
      shop_310->_puzzle_20 = 0;
      if ( this->field_18 == 1 )
      {
        cItemMgr::construct(&ItemMgr, &shop_310->_new_item_12, shop_310->_item_id_10);
        item_num_C = shop_310->_item_num_C;
        shop_310->_new_item_12.be_flag_4 |= 1u;
        shop_310->_new_item_12.num_2 = item_num_C;
        pzlPlayer::appendExtraPiece(a2->puzzlePlayer_2AC, &shop_310->_new_item_12);
        pzlPlayer::inHandExtraPiece(a2->puzzlePlayer_2AC);
        puzzlePlayer_2AC = a2->puzzlePlayer_2AC;
        m_space_4 = puzzlePlayer_2AC->m_space_4;
        m_size_x_4 = m_space_4->m_size_x_4;
        m_size_y_5 = m_space_4->m_size_y_5;
        m_extra_14 = puzzlePlayer_2AC->m_extra_14;
        v34 = m_size_x_4;
        v31 = (Merchant *)m_size_y_5;
        v35 = 0;
        if ( m_size_y_5 <= 0 )
        {
LABEL_37:
          pzlPiece::orientation(m_extra_14, 1);
          v36 = 0;
          if ( (int)v31 > 0 )
          {
            while ( 1 )
            {
              v38 = 0;
              if ( v34 > 0 )
                break;
LABEL_41:
              if ( ++v36 >= (int)v31 )
                goto LABEL_42;
            }
            while ( 1 )
            {
              v26 = puzzlePlayer_2AC->m_space_4;
              m_extra_14->m_pos_x_14 = (double)v38 + m_extra_14->m_center_x_C;
              v33 = (float)v36;
              m_extra_14->m_pos_y_18 = v33 + m_extra_14->m_center_y_10;
              if ( pzlPlayer::putPiece(puzzlePlayer_2AC, v26) )
                break;
              if ( ++v38 >= v34 )
                goto LABEL_41;
            }
          }
        }
        else
        {
          while ( 1 )
          {
            v37 = 0;
            if ( v34 > 0 )
              break;
LABEL_36:
            if ( ++v35 >= m_size_y_5 )
              goto LABEL_37;
          }
          while ( 1 )
          {
            v25 = puzzlePlayer_2AC->m_space_4;
            m_extra_14->m_pos_x_14 = (double)v37 + m_extra_14->m_center_x_C;
            v32 = (float)v35;
            m_extra_14->m_pos_y_18 = v32 + m_extra_14->m_center_y_10;
            if ( pzlPlayer::putPiece(puzzlePlayer_2AC, v25) )
              break;
            if ( ++v37 >= v34 )
            {
              m_size_y_5 = (int)v31;
              goto LABEL_36;
            }
          }
        }
LABEL_42:
        v27 = puzzlePlayer_2AC->m_space_4;
        puzzlePlayer_2AC->m_p_active_board_30 = v27;
        pzlPlayer::getPiece(puzzlePlayer_2AC, v27);
        v18 = (itemPiece *)a2->puzzlePlayer_2AC->m_extra_14;
        pieceModelSet((int)v18);
        pieceModelOrientation(a2, v18);
        a2->back2_2B0 = 1;
        v28->_puzzle_20 = 1;
        dispItem(0, 0);
        if ( *((_DWORD *)this->children_8 + 2) )
        {
          this->quit(this, a2);
          v19 = (Widget_SUB_SCREEN *)*((_DWORD *)this->children_8 + 2);
          this->next_C = v19;
          v19->init(v19, a2);
          this->next_C->next_C = this->next_C;
        }
        v20 = IDSystem::unitPtr(&IdSub, 0xFAu, IDC_SSCRN_CKPT_0);
        v20->rev_flag_8A |= 0xFu;
        v21 = IDSystem::unitPtr(&IdSub, 0xF9u, IDC_SSCRN_CKPT_0);
        v21->rev_flag_8A |= 0xFu;
        v22 = IDSystem::unitPtr(&IdSub, 0xFAu, IDC_SSCRN_CKPT_1);
        v22->rev_flag_8A |= 0xFu;
        for ( i = 0; i < 5; ++i )
          dispPrice(0, (ID_CLASS)(i + 0x80), 0, 0, 0);
        SndCall(0, 0x18u, 0, 0, 0, 0);
        v2 = a2;
      }
      else if ( this->field_18 == 2 )
      {
        Widget_SUB_SCREEN_::transit(this, 1, a2);
        SndCall(0, 5u, 0, 0, 0, 0);
      }
      str_id_44 = v2->str_id_44;
      if ( str_id_44 )
        goto LABEL_25;
    }
  }
}
// 399683: conditional instruction was optimized away because edx.4!=13
// 81D2F0: using guessed type int dword_81D2F0;

//======================================================================
// LvUpMenuSelect::init
// FO: 0x00397C30 | RVA: 0x00398830 | VA: 0x00798830 | address: VERIFIED
// 1.1.0 FO: 0x00398D20 | RVA: 0x00399920 | VA: 0x00799920 | code: same
// called by: nobody found
//======================================================================
void __thiscall LvUpMenuSelect::init(LvUpMenuSelect *this, SUB_SCREEN *a2)
{
  SSCRN_SHOP *shop_310; // edi
  int i; // ebx
  ID_UNIT *v4; // eax
  ID_UNIT *v5; // eax
  ID_UNIT *v6; // eax
  int id_0; // edi
  ID_UNIT *v8; // esi
  cModel *v9; // ebx
  int v10; // eax
  _modelSet *v11; // eax
  Merchant *merchant_314; // [esp+Ch] [ebp-24h]
  Vec a4; // [esp+14h] [ebp-1Ch] BYREF
  Vec a5; // [esp+20h] [ebp-10h] BYREF

  shop_310 = a2->shop_310;
  merchant_314 = a2->merchant_314;
  shop_310->_list_num_0 = Merchant::levelupItemNum(merchant_314);
  for ( i = 0; i < 4; ++i )
  {
    v4 = IDSystem::unitPtr(&IdSub, i + 0x21, IDC_SSCRN_CKPT_0);
    v4->be_flag_0 &= ~8u;
  }
  v5 = IDSystem::unitPtr(&IdSub, 0xFAu, IDC_SSCRN_CKPT_0);
  v5->be_flag_0 |= 8u;
  v5->rev_flag_8A &= 0xF0u;
  v6 = IDSystem::unitPtr(&IdSub, 0xFAu, IDC_SSCRN_CKPT_1);
  v6->be_flag_0 |= 8u;
  v6->rev_flag_8A &= 0xF0u;
  levelItemDisp(a2, 0);
  id_0 = Merchant::levelupItemNo(merchant_314, shop_310->_list_no_8)->id_0;
  v8 = IDSystem::unitPtr(&IdSub, 0xF3u, IDC_SSCRN_CKPT_0);
  if ( MapMgr.m_nArray_8 > 1 )
    v9 = (cMap *)((char *)MapMgr.m_Array_4 + MapMgr.m_blockSize_C);
  else
    v9 = 0;
  v10 = itemTexNo_0(id_0);
  if ( v10 )
  {
    v8->be_flag_0 |= 8u;
    v8->tex_flag_8B |= 2u;
    v8->texNo_7A = v10;
    v9->be_flag_4 &= ~2u;
    this->field_10 = 0;
  }
  else
  {
    v8->be_flag_0 &= ~8u;
    v11 = searchItemModelData(id_0, piece_info);
    if ( v11 )
    {
      cModel::modelInit(v9, (cModelData *)v11->bin_addr_0, v11->tpl_addr_4);
      a4.x = 0.0;
      a4.y = 0.0;
      a4.z = 0.0;
      a5.x = 1000.0;
      a5.y = 1000.0;
      a5.z = 0.0;
      cLightInfo::init2(&v9->LightInfo_164, 0, 0, &a4, &a5, 0x10u);
      v9->CullMode_135 = 2;
      v9->ot_type_12F = 6;
      setOrientation((float *)v9, id_0);
      moveItem();
      v9->be_flag_4 |= 2u;
    }
    else
    {
      v9->be_flag_4 &= ~2u;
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
//======================================================================
void __thiscall LvUpMenuSelect::move(LvUpMenuSelect *this, SUB_SCREEN *a2)
{
  SUB_SCREEN *v2; // esi
  SSCRN_SHOP *shop_310; // edi
  cItem *v5; // eax
  uint16_t MsgID; // ax
  Widget_SUB_SCREEN *v7; // ecx
  DWORD v8; // eax
  cItem *v9; // eax
  LO_KEY_BTN lo; // ecx
  int list_no_8; // ebx
  int v12; // eax
  int v13; // eax
  int id_0; // ebx
  ID_UNIT *v15; // esi
  cModel *v16; // edi
  int v17; // eax
  _modelSet *v18; // eax
  Merchant *merchant_314; // [esp+10h] [ebp-20h]
  Vec a4; // [esp+14h] [ebp-1Ch] BYREF
  Vec a5; // [esp+20h] [ebp-10h] BYREF

  v2 = a2;
  shop_310 = a2->shop_310;
  merchant_314 = a2->merchant_314;
  moveItem();
  v5 = Merchant::levelupItemPtr(merchant_314, shop_310->_list_no_8);
  if ( v5 )
  {
    MsgID = getMsgID(v5);
    v2 = a2;
  }
  else
  {
    MsgID = Merchant::levelupItemNo(merchant_314, shop_310->_list_no_8)->id_0;
  }
  itemCaption(MsgID);
  dispLvUpItemList(v2, 5u, this->field_10 != 0);
  if ( Key.btn_trg_20.hi & 0x2000 | Key.btn_trg_20.lo & 0x40000000 )
  {
    if ( *((_DWORD *)this->children_8 + 1) )
    {
      this->quit(this, v2);
      v7 = (Widget_SUB_SCREEN *)*((_DWORD *)this->children_8 + 1);
      this->next_C = v7;
      v7->init(v7, v2);
      this->next_C->next_C = this->next_C;
    }
    closeCoat(v2);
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
          && (v9 = Merchant::levelupItemPtr(merchant_314, shop_310->_list_no_8), (shop_310->m_p_item_24 = v9) != 0)
          && Merchant::tunable(merchant_314, v9) )
        {
          shop_310->m_level_type_2C = Merchant::specialTunable(merchant_314, shop_310->m_p_item_24) ? 4 : 0;
          Widget_SUB_SCREEN_::transit(this, 0, v2);
          SndCall(0, 4u, 0, 0, 0, 0);
        }
        else
        {
          lo = Key.btn_rep_30.lo;
          list_no_8 = shop_310->_list_no_8;
          if ( (Key.btn_rep_30.lo & 0x1000000) != 0 )
          {
            --shop_310->_list_no_8;
            lo = Key.btn_rep_30.lo;
          }
          if ( (lo & 0x2000000) != 0 )
            ++shop_310->_list_no_8;
          v12 = shop_310->_list_no_8;
          if ( v12 >= 0 )
          {
            if ( v12 > shop_310->_list_num_0 - 1 )
              v12 = shop_310->_list_num_0 - 1;
          }
          else
          {
            v12 = 0;
          }
          shop_310->_list_no_8 = v12;
          if ( list_no_8 != v12 )
            SndCall(0, 6u, 0, 0, 0, 0);
          v13 = shop_310->_list_no_8;
          if ( v13 > shop_310->m_list_top_4 + 4 )
            shop_310->m_list_top_4 = v13 - 4;
          if ( v13 < shop_310->m_list_top_4 )
            shop_310->m_list_top_4 = v13;
          if ( list_no_8 != v13 )
          {
            id_0 = Merchant::levelupItemNo(merchant_314, v13)->id_0;
            v15 = IDSystem::unitPtr(&IdSub, 0xF3u, IDC_SSCRN_CKPT_0);
            if ( MapMgr.m_nArray_8 > 1 )
              v16 = (cMap *)((char *)MapMgr.m_Array_4 + MapMgr.m_blockSize_C);
            else
              v16 = 0;
            v17 = itemTexNo_0(id_0);
            if ( v17 )
            {
              v15->be_flag_0 |= 8u;
              v15->tex_flag_8B |= 2u;
              v15->texNo_7A = v17;
              v16->be_flag_4 &= ~2u;
            }
            else
            {
              v15->be_flag_0 &= ~8u;
              v18 = searchItemModelData(id_0, piece_info);
              if ( v18 )
              {
                cModel::modelInit(v16, (cModelData *)v18->bin_addr_0, v18->tpl_addr_4);
                a4.x = 0.0;
                a4.y = 0.0;
                a4.z = 0.0;
                a5.x = 1000.0;
                a5.y = 1000.0;
                a5.z = 0.0;
                cLightInfo::init2(&v16->LightInfo_164, 0, 0, &a4, &a5, 0x10u);
                v16->CullMode_135 = 2;
                v16->ot_type_12F = 6;
                setOrientation((float *)v16, id_0);
                moveItem();
                v16->be_flag_4 |= 2u;
              }
              else
              {
                v16->be_flag_4 &= ~2u;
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
// 81D338: using guessed type float flt_81D338;
// 87BB48: using guessed type float flt_87BB48;

