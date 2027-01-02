// Sscrn/ss_item.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 42 | FO 0x0036D1C0 .. 0x006FE260

#include "bio4.h"

// ---- Globals used only by this file ----
char byte_81C538 = '\xFF'; // weak | EXE VA 0x00C18CD0 (1.1.0: 0x00C1C538) VERIFIED
__int16 word_81C53C = 18; // weak | EXE VA 0x00C18CD4 (1.1.0: 0x00C1C53C) VERIFIED
__int16 word_81C540 = 24; // weak | EXE VA 0x00C18CD8 (1.1.0: 0x00C1C540) VERIFIED
float flt_81C548 = 1.5707964; // weak | EXE VA 0x00C18CE0 (1.1.0: 0x00C1C548) VERIFIED
char g_path_change; // weak | EXE VA 0x00C77AC8 (1.1.0: 0x00C7B348) VERIFIED
char g_item_list_num; // weak | EXE VA 0x00C77AC9 (1.1.0: 0x00C7B349) VERIFIED
HERMITE_1_PTR *ss_g_p_hrmt_org[2]; // EXE VA 0x00C77ACC (1.1.0: 0x00C7B34C) LIKELY
char g_item_num[]; // weak | EXE VA 0x00C77AD4 (1.1.0: 0x00C7B354) LIKELY
_BYTE gld_cnt[3]; // weak | EXE VA 0x00C77AD5 (1.1.0: 0x00C7B355) VERIFIED
uint8_t g_item_list[384]; // weak | EXE VA 0x00C77AD8 (1.1.0: 0x00C7B358) VERIFIED
Vec g_pos_end[2]; // EXE VA 0x00C77C58 (1.1.0: 0x00C7B4D8) LIKELY
int g_action[2]; // EXE VA 0x00C77C70 (1.1.0: 0x00C7B4F0) LIKELY
B_SPLINE_3_PTR *ss_g_p_spln_org[2]; // EXE VA 0x00C77C78 (1.1.0: 0x00C7B4F8) LIKELY
cItem *g_p_Item; // idb | EXE VA 0x00C77C80 (1.1.0: 0x00C7B500) LIKELY
Vec g_pos_ini[]; // EXE VA 0x00C77C84 (1.1.0: 0x00C7B504) LIKELY
FUNC_PATH_PTR *ss_g_p_path_org[2]; // EXE VA 0x00C77C88 (1.1.0: 0x00C7B508) LIKELY
char g_src0_bak; // EXE VA 0x00C77CA5 (1.1.0: 0x00C7B525) LIKELY
char g_src1_bak; // EXE VA 0x00C77CA6 (1.1.0: 0x00C7B526) LIKELY
char g_row_bak; // weak | EXE VA 0x00C77CA7 (1.1.0: 0x00C7B527) VERIFIED
int dword_87B528; // idb | EXE VA 0x00C77CA8 (1.1.0: 0x00C7B528) VERIFIED
float flt_87B52C; // weak | EXE VA 0x00C77CAC (1.1.0: 0x00C7B52C) VERIFIED
_UNKNOWN unk_87B594; // weak | EXE VA 0x00C77D14 (1.1.0: 0x00C7B594) VERIFIED
char byte_87B598; // weak | EXE VA 0x00C77D18 (1.1.0: 0x00C7B598) VERIFIED
int dword_87B5A4; // weak | EXE VA 0x00C77D24 (1.1.0: 0x00C7B5A4) VERIFIED
int dword_87B5A8; // weak | EXE VA 0x00C77D28 (1.1.0: 0x00C7B5A8) VERIFIED
int dword_87B5AC; // idb | EXE VA 0x00C77D2C (1.1.0: 0x00C7B5AC) VERIFIED
int dword_87B5B0; // weak | EXE VA 0x00C77D30 (1.1.0: 0x00C7B5B0) VERIFIED
int dword_87B5B4; // weak | EXE VA 0x00C77D34 (1.1.0: 0x00C7B5B4) VERIFIED

//======================================================================
// itemCameraInit_36EE20
// FO: 0x0036D1C0 | RVA: 0x0036DDC0 | VA: 0x0076DDC0 | address: VERIFIED
// 1.1.0 FO: 0x0036E220 | RVA: 0x0036EE20 | VA: 0x0076EE20 | code: same
// GameCube name: itemCameraInit
// name: LIKELY (was noxref_36EE20; GameCube Sscrn/ss_item.cpp)
// called by: nobody found
// call: void __usercall itemCameraInit_36EE20(CAMERA *a1@<eax>, SUB_SCREEN *a2@<ecx>)
//======================================================================
void itemCameraInit_36EE20(CAMERA *pCam, SUB_SCREEN *subScreen)
{
  sscrnCameraInit(subScreen, pCam);
}

//======================================================================
// SsItemInit::init
// FO: 0x0036D1D0 | RVA: 0x0036DDD0 | VA: 0x0076DDD0 | address: VERIFIED
// 1.1.0 FO: 0x0036E230 | RVA: 0x0036EE30 | VA: 0x0076EE30 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void SsItemInit::init(SsItemInit *this, SUB_SCREEN *subScreen)
{
  this->field_10 = subScreen->open_flag_2C != SS_OPEN_ITEM ? 0 : 2;
  g_cap_bak = 0;
}

//======================================================================
// sscrn_item_out_init
// FO: 0x0036D200 | RVA: 0x0036DE00 | VA: 0x0076DE00 | address: VERIFIED
// 1.1.0 FO: 0x0036E260 | RVA: 0x0036EE60 | VA: 0x0076EE60 | code: same
// called by: SsItemMain::quit
// call: void __usercall sscrn_item_out_init(SUB_SCREEN *a1@<edi>)
//======================================================================
void sscrn_item_out_init(SUB_SCREEN *subScreen)
{
  ID_UNIT *unit;
  ID_UNIT *unit2;
  ID_UNIT *unit3;
  FUNC_PATH_PTR *ssGPPathOrg;
  ID_UNIT *unit4;
  FUNC_PATH_PTR *ssGPPathOrg2;
  ID_UNIT *pParent;
  ID_UNIT *unit5;
  B_SPLINE_3_PTR *ssGPSplnOrg;
  B_SPLINE_3_PTR *ssGPSplnOrg2;

  unit = IDSystem::unitPtr(&IdSub, 0, IDC_SSCRN_2);
  unit->rev_flag_8A |= 1u;
  unit2 = IDSystem::unitPtr(&IdSub, 5u, IDC_SSCRN_2);
  unit2->rev_flag_8A |= 4u;
  unit3 = IDSystem::unitPtr(&IdNum, 0x40u, IDC_SSCRN_1);
  ssGPPathOrg = ss_g_p_path_org[0];
  unit3->pPath_12C = ss_g_p_path_org[0];
  unit3->pScurve_134 = ss_g_p_hrmt_org[0];
  ssGPSplnOrg = ss_g_p_spln_org[0];
  unit3->pBSpline_130 = ss_g_p_spln_org[0];
  FuncPathParametrize(ssGPPathOrg, ssGPSplnOrg);
  if ( g_path_change )
  {
    unit3->rev_flag_8A &= ~1u;
    unit3->pos0_94 = g_pos_ini[0];
    IDSystem::setTime(&IdSub, unit3, 0);
    IDSystem::movePos(&IdSub, unit3);
    IDSystem::setTime(&IdSub, unit3, 0xF);
    IDSystem::movePos(&IdSub, unit3);
  }
  unit3->rev_flag_8A |= 1u;
  unit4 = IDSystem::unitPtr(&IdNum, 0x50u, IDC_SSCRN_1);
  ssGPPathOrg2 = ss_g_p_path_org[1];
  pParent = unit4;
  unit4->pPath_12C = ss_g_p_path_org[1];
  unit4->pScurve_134 = ss_g_p_hrmt_org[1];
  ssGPSplnOrg2 = ss_g_p_spln_org[1];
  unit4->pBSpline_130 = ss_g_p_spln_org[1];
  FuncPathParametrize(ssGPPathOrg2, ssGPSplnOrg2);
  if ( g_path_change )
  {
    pParent->rev_flag_8A &= ~1u;
    pParent->pos0_94.x = g_pos_ini[1].x;
    pParent->pos0_94.y = g_pos_ini[1].y;
    pParent->pos0_94.z = g_pos_ini[1].z;
    IDSystem::setTime(&IdSub, pParent, 0);
    IDSystem::movePos(&IdSub, pParent);
    IDSystem::setTime(&IdSub, pParent, 0xF);
    IDSystem::movePos(&IdSub, pParent);
  }
  pParent->rev_flag_8A |= 1u;
  unit5 = IDSystem::unitPtr(&IdSub, 1u, IDC_SSCRN_CKPT_2);
  unit5->rev_flag_8A |= 1u;
  if ( subScreen->menu_next_261 == 2 )
  {
    LifeMeter::frameOut(&Cckpt.m_LifeMeter_0);
    subScreen->alpha_flag_265 = 1;
  }
}

//======================================================================
// sscrn_item_out
// FO: 0x0036D420 | RVA: 0x0036E020 | VA: 0x0076E020 | address: VERIFIED
// 1.1.0 FO: 0x0036E480 | RVA: 0x0036F080 | VA: 0x0076F080 | code: same
// address taken by: SsItemMain::quit
//======================================================================
char sscrn_item_out()
{
  if ( (IDSystem::unitPtr(&IdNum, 0x40u, IDC_SSCRN_1)->anima_state_91 & 1) == 0 )
    return 0;
  GXCommandQueue_SetParameter(0x39u);
  return 1;
}

//======================================================================
// ITEM_PTR
// FO: 0x0036D450 | RVA: 0x0036E050 | VA: 0x0076E050 | address: VERIFIED
// 1.1.0 FO: 0x0036E4B0 | RVA: 0x0036F0B0 | VA: 0x0076F0B0 | code: same
// called by: ItemCombine::move, ItemSelect::move
// call: __fastcall
//======================================================================
cItem *ITEM_PTR(int a1, int a2)
{
  uint8_t gItemList;

  byte_87B598 = 0;
  if ( a1 < 0 )
    return (cItem *)&unk_87B594;
  if ( a1 > g_item_num[a2] - 1 )
    return (cItem *)&unk_87B594;
  gItemList = g_item_list[a1 + a2 * g_item_num[0]];
  if ( gItemList == 0xFF )
    return (cItem *)&unk_87B594;
  else
    return cItemMgr::at(&ItemMgr, gItemList);
}

//======================================================================
// ITEM_AT
// FO: 0x0036D4B0 | RVA: 0x0036E0B0 | VA: 0x0076E0B0 | address: VERIFIED
// 1.1.0 FO: 0x0036E510 | RVA: 0x0036F110 | VA: 0x0076F110 | code: same
// called by: ItemCombine::move
// call: int __usercall ITEM_AT@<eax>(int a1@<edi>, cItem *a2)
//======================================================================
int ITEM_AT(int a1, cItem *item)
{
  int v2;

  v2 = 0;
  if ( g_item_num[a1] <= 0 )
    return 0xFFFFFFFF;
  while ( item != cItemMgr::at(&ItemMgr, g_item_list[v2 + a1 * g_item_num[0]]) )
  {
    if ( ++v2 >= g_item_num[a1] )
      return 0xFFFFFFFF;
  }
  return v2;
}

//======================================================================
// itemTexNo
// FO: 0x0036D520 | RVA: 0x0036E120 | VA: 0x0076E120 | address: VERIFIED
// 1.1.0 FO: 0x0036E580 | RVA: 0x0036F180 | VA: 0x0076F180 | code: same
// called by: ItemCombine::init, ItemSelect::init, itemFrameInit, itemFrameSet
// call: __thiscall
//======================================================================
int itemTexNo(void *this)
{
  int result;
  int v2;
  uint32_t v3[26];
  int16_t v4;
  char v5;

  v2 = 0x3C3BA2FF;
  qmemcpy(v3, "=VWXYZ[\\]^_`abcdefghnopw", 0x18);
  v3[6] = 0x85848382;
  v3[7] = 0x89888786;
  v3[8] = 0x8D8C8B8A;
  v3[9] = 0xD291908F;
  v3[0xA] = 0x96D4D393;
  v3[0xB] = 0x9D9C9B9A;
  v3[0xC] = 0xA1989F9E;
  v3[0xD] = 0xA5A4A374;
  v3[0xE] = 0xB8A70FA6;
  v3[0xF] = 0xBCBBBAB9;
  v3[0x10] = 0xC0BFBEBD;
  v3[0x11] = 0xC4C3C2C1;
  v3[0x12] = 0x1F1E1D92;
  v3[0x13] = 0x693A8039;
  v3[0x14] = 0xC7C67B7A;
  v3[0x15] = 0xCBCAC9C8;
  v3[0x16] = 0xCFCECDCC;
  v3[0x17] = 0xD6D5D1D0;
  v3[0x18] = 0xDAD9D8D7;
  v3[0x19] = 0x768E81DB;
  v4 = 0x311B;
  v5 = 0x33;
  result = 0;
  while ( this != (void *)*((uint8_t *)&v3[-1] + result) )
  {
    if ( ++result >= 0x6F )
      return 0;
  }
  return result;
}

//======================================================================
// frameMarkNo
// FO: 0x0036D660 | RVA: 0x0036E260 | VA: 0x0076E260 | address: VERIFIED
// 1.1.0 FO: 0x0036E6C0 | RVA: 0x0036F2C0 | VA: 0x0076F2C0 | code: same
// called by: nobody found
// call: char __usercall frameMarkNo@<al>(int a1@<ecx>, int a2@<eax>)
//======================================================================
char frameMarkNo(int a1, int a2)
{
  char result;

  if ( a2 )
  {
    if ( a2 == 1 )
    {
      switch ( a1 )
      {
        case 0xFFFFFFFD:
          result = 0x58;
          break;
        case 0xFFFFFFFE:
          result = 0x57;
          break;
        case 0xFFFFFFFF:
          result = 0x56;
          break;
        case 0:
          result = 0x55;
          break;
        case 1:
          result = 0x54;
          break;
        case 2:
          result = 0x53;
          break;
        case 3:
          result = 0x52;
          break;
        case 4:
          result = 0x51;
          break;
        default:
          return 0x41;
      }
    }
    else
    {
      return 0x41;
    }
  }
  else
  {
    switch ( a1 )
    {
      case 0xFFFFFFFD:
        result = 0x48;
        break;
      case 0xFFFFFFFE:
        result = 0x47;
        break;
      case 0xFFFFFFFF:
        result = 0x46;
        break;
      case 0:
        result = 0x45;
        break;
      case 1:
        result = 0x44;
        break;
      case 2:
        result = 0x43;
        break;
      case 3:
        result = 0x42;
        break;
      default:
        return 0x41;
    }
  }
  return result;
}

//======================================================================
// itemListMake
// FO: 0x0036D720 | RVA: 0x0036E320 | VA: 0x0076E320 | address: VERIFIED
// 1.1.0 FO: 0x0036E780 | RVA: 0x0036F380 | VA: 0x0076F380 | code: same
// called by: nobody found
//======================================================================
void itemListMake()
{
  g_item_list_num = cItemMgr::makeItemList(&ItemMgr, g_item_list, 0, g_item_num, gld_cnt);
}

//======================================================================
// ItemCombine::quit
// FO: 0x0036D750 | RVA: 0x0036E350 | VA: 0x0076E350 | address: VERIFIED
// 1.1.0 FO: 0x0036E7B0 | RVA: 0x0036F3B0 | VA: 0x0076F3B0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void ItemCombine::quit(ItemCombine *this, SUB_SCREEN *subScreen)
{
  SSCRN_ITEM *item;
  int row_no;
  char v4;
  ID_UNIT *unit;
  ID_UNIT *unit2;
  ID_UNIT *unit3;
  uint8_t a2a;

  item = subScreen->item_300;
  row_no = item->row_no_1;
  v4 = 0;
  a2a = 0;
  if ( !item->row_no_1 )
  {
    v4 = 0x60;
    goto LABEL_5;
  }
  if ( item->row_no_1 == 1 )
  {
    v4 = 0x70;
LABEL_5:
    a2a = v4;
  }
  unit = IDSystem::unitPtr(&IdSub, a2a, IDC_SSCRN_2);
  unit->rev_flag_8A |= 0xFu;
  unit2 = IDSystem::unitPtr(&IdSub, v4 + 1, IDC_SSCRN_2);
  unit2->be_flag_0 &= ~8u;
  unit3 = IDSystem::unitPtr(&IdSub, v4 + 2, IDC_SSCRN_2);
  unit3->be_flag_0 &= ~8u;
  item->item_dst_6[row_no] = 0xFF;
}

//======================================================================
// setCommandId
// FO: 0x0036D7F0 | RVA: 0x0036E3F0 | VA: 0x0076E3F0 | address: VERIFIED
// 1.1.0 FO: 0x0036E850 | RVA: 0x0036F450 | VA: 0x0076F450 | code: same
// called by: ItemCommand::init, SsItemMain::init
// call: ID_UNIT *__usercall setCommandId@<eax>(uint8_t a1@<al>, uint8_t *a2@<edi>, ID_UNIT **a3@<esi>)
//======================================================================
ID_UNIT *setCommandId(uint8_t a1, uint8_t *a2, ID_UNIT **a3)
{
  ID_UNIT *result;

  if ( a1 )
  {
    result = (ID_UNIT *)(a1 - 1);
    if ( !result )
    {
      *a3 = IDSystem::unitPtr(&IdSub, 0x30u, IDC_SSCRN_2);
      a3[1] = IDSystem::unitPtr(&IdSub, 0x31u, IDC_SSCRN_2);
      a3[2] = IDSystem::unitPtr(&IdSub, 0x32u, IDC_SSCRN_2);
      a3[3] = IDSystem::unitPtr(&IdSub, 0x37u, IDC_SSCRN_2);
      *a2 = 2;
      a3[4] = IDSystem::unitPtr(&IdSub, 0x33u, IDC_SSCRN_2);
      a3[5] = IDSystem::unitPtr(&IdSub, 0x35u, IDC_SSCRN_2);
      a3[6] = IDSystem::unitPtr(&IdSub, 0x34u, IDC_SSCRN_2);
      result = IDSystem::unitPtr(&IdSub, 0x36u, IDC_SSCRN_2);
      a3[7] = result;
    }
  }
  else
  {
    *a3 = IDSystem::unitPtr(&IdSub, 0x20u, IDC_SSCRN_2);
    a3[1] = IDSystem::unitPtr(&IdSub, 0x21u, IDC_SSCRN_2);
    a3[2] = IDSystem::unitPtr(&IdSub, 0x22u, IDC_SSCRN_2);
    a3[3] = IDSystem::unitPtr(&IdSub, 0x29u, IDC_SSCRN_2);
    *a2 = 3;
    a3[4] = IDSystem::unitPtr(&IdSub, 0x23u, IDC_SSCRN_2);
    a3[5] = IDSystem::unitPtr(&IdSub, 0x26u, IDC_SSCRN_2);
    a3[6] = IDSystem::unitPtr(&IdSub, 0x24u, IDC_SSCRN_2);
    a3[7] = IDSystem::unitPtr(&IdSub, 0x27u, IDC_SSCRN_2);
    a3[8] = IDSystem::unitPtr(&IdSub, 0x25u, IDC_SSCRN_2);
    result = IDSystem::unitPtr(&IdSub, 0x28u, IDC_SSCRN_2);
    a3[9] = result;
  }
  return result;
}

//======================================================================
// ItemSelect::ItemSelect
// FO: 0x0036D990 | RVA: 0x0036E590 | VA: 0x0076E590 | address: VERIFIED
// 1.1.0 FO: 0x0036E9F0 | RVA: 0x0036F5F0 | VA: 0x0076F5F0 | code: same
// called by: SsItemMain::init
// call: __thiscall
//======================================================================
ItemSelect *ItemSelect::ItemSelect(ItemSelect *this)
{
  int i;

  this->__vftable = (Widget_SUB_SCREEN_vtbl *)&Widget<SUB_SCREEN>::`vftable';
  this->next_C = this;
  this->maxNumChildren_4 = 1;
  this->children_8 = (Widget_SUB_SCREEN **)mem_alloc(4u, 0, 0, 1, 0xDu);
  for ( i = 0; i < this->maxNumChildren_4; ++i )
    this->children_8[i] = 0;
  this->__vftable = (Widget_SUB_SCREEN_vtbl *)&ItemSelect::`vftable';
  return this;
}

//======================================================================
// ItemSelect::ItemSelect_dtor_0
// FO: 0x0036D9F0 | RVA: 0x0036E5F0 | VA: 0x0076E5F0 | address: VERIFIED
// 1.1.0 FO: 0x0036EA50 | RVA: 0x0036F650 | VA: 0x0076F650 | code: same
// GameCube name: ItemSelect::~ItemSelect
// called by: nobody found
// call: __thiscall
//======================================================================
void ItemSelect::ItemSelect_dtor_0(ItemSelect *this)
{
  Widget_SUB_SCREEN **children;

  children = this->children_8;
  this->__vftable = (Widget_SUB_SCREEN_vtbl *)&Widget<SUB_SCREEN>::`vftable';
  Mem_free(children);
}

//======================================================================
// ItemCommand::ItemCommand
// FO: 0x0036DA10 | RVA: 0x0036E610 | VA: 0x0076E610 | address: VERIFIED
// 1.1.0 FO: 0x0036EA70 | RVA: 0x0036F670 | VA: 0x0076F670 | code: same
// called by: SsItemMain::init
// call: __thiscall
//======================================================================
ItemCommand *ItemCommand::ItemCommand(ItemCommand *this)
{
  int i;

  this->__vftable = (Widget_SUB_SCREEN_vtbl *)&Widget<SUB_SCREEN>::`vftable';
  this->next_C = this;
  this->maxNumChildren_4 = 3;
  this->children_8 = (Widget_SUB_SCREEN **)mem_alloc(0xCu, 0, 0, 1, 0xDu);
  for ( i = 0; i < this->maxNumChildren_4; ++i )
    this->children_8[i] = 0;
  this->__vftable = (Widget_SUB_SCREEN_vtbl *)&ItemCommand::`vftable';
  return this;
}

//======================================================================
// ItemCommand::ItemCommand_dtor_0
// FO: 0x0036DA70 | RVA: 0x0036E670 | VA: 0x0076E670 | address: VERIFIED
// 1.1.0 FO: 0x0036EAD0 | RVA: 0x0036F6D0 | VA: 0x0076F6D0 | code: same
// GameCube name: ItemCommand::~ItemCommand
// called by: nobody found
// call: __thiscall
//======================================================================
void ItemCommand::ItemCommand_dtor_0(ItemCommand *this)
{
  Widget_SUB_SCREEN **children;

  children = this->children_8;
  this->__vftable = (Widget_SUB_SCREEN_vtbl *)&Widget<SUB_SCREEN>::`vftable';
  Mem_free(children);
}

//======================================================================
// ItemCombine::ItemCombine
// FO: 0x0036DA90 | RVA: 0x0036E690 | VA: 0x0076E690 | address: VERIFIED
// 1.1.0 FO: 0x0036EAF0 | RVA: 0x0036F6F0 | VA: 0x0076F6F0 | code: same
// called by: SsItemMain::init
// call: __thiscall
//======================================================================
ItemCombine *ItemCombine::ItemCombine(ItemCombine *this)
{
  int i;

  this->__vftable = (Widget_SUB_SCREEN_vtbl *)&Widget<SUB_SCREEN>::`vftable';
  this->next_C = this;
  this->maxNumChildren_4 = 2;
  this->children_8 = (Widget_SUB_SCREEN **)mem_alloc(8u, 0, 0, 1, 0xDu);
  for ( i = 0; i < this->maxNumChildren_4; ++i )
    this->children_8[i] = 0;
  this->__vftable = (Widget_SUB_SCREEN_vtbl *)&ItemCombine::`vftable';
  return this;
}

//======================================================================
// ItemCombine::ItemCombine_dtor_0
// FO: 0x0036DAF0 | RVA: 0x0036E6F0 | VA: 0x0076E6F0 | address: VERIFIED
// 1.1.0 FO: 0x0036EB50 | RVA: 0x0036F750 | VA: 0x0076F750 | code: same
// GameCube name: ItemCombine::~ItemCombine
// called by: nobody found
// call: __thiscall
//======================================================================
void ItemCombine::ItemCombine_dtor_0(ItemCombine *this)
{
  Widget_SUB_SCREEN **children;

  children = this->children_8;
  this->__vftable = (Widget_SUB_SCREEN_vtbl *)&Widget<SUB_SCREEN>::`vftable';
  Mem_free(children);
}

//======================================================================
// itemNameDisp
// FO: 0x0036DB10 | RVA: 0x0036E710 | VA: 0x0076E710 | address: VERIFIED
// 1.1.0 FO: 0x0036EB70 | RVA: 0x0036F770 | VA: 0x0076F770 | code: changed
// 1.0.6 code: src_106/Sscrn/ss_item.cpp
// called by: SsItemMain::move
// call: void __usercall itemNameDisp(SUB_SCREEN *a1@<eax>)
//======================================================================
void itemNameDisp(SUB_SCREEN *subScreen)
{
  SSCRN_ITEM *item;
  ID_UNIT *unit;
  int row_no;
  int item_no;
  ID_UNIT *unit2;
  uint8_t gItemList;
  cItem *item2;
  int py;
  int px;

  item = subScreen->item_300;
  unit = IDSystem::unitPtr(&IdSub, 1u, IDC_SSCRN_CKPT_2);
  row_no = item->row_no_1;
  item_no = item->item_no_2[row_no];
  unit2 = unit;
  byte_87B598 = 0;
  if ( item_no < 0 || item_no > g_item_num[row_no] - 1 || (gItemList = g_item_list[item_no + row_no * g_item_num[0]], gItemList == 0xFF) )
    item2 = (cItem *)&unk_87B594;
  else
    item2 = cItemMgr::at(&ItemMgr, gItemList);
  px = (int)((unit2->pos_A0.x + 320.0) * 0.800000011920929);
  py = cMesCtrl.m_Msg_8[0].m_font_h_1D / (int)0xFFFFFFFE - (int)((240.0 - unit2->pos_A0.y) * -0.800000011920929);
  if ( (item2->be_flag_4 & 1) != 0 )
  {
    MessageControl::setFontSize(&cMesCtrl, 0, word_81C53C, word_81C540);
    cMesCtrl.m_Msg_8[0].m_char_gap_7C = byte_81C538;
    cMesCtrl.m_Msg_8[0].m_line_gap_7A = 0;
    MessageControl::MesSet(&cMesCtrl, item2->id_0, px, py, 0x20088u, 0, 0, 5);
  }
  else
  {
    MessageControl::Delete(&cMesCtrl, 0);
  }
}

//======================================================================
// SsItemMain::quit
// FO: 0x0036DC70 | RVA: 0x0036E870 | VA: 0x0076E870 | address: VERIFIED
// 1.1.0 FO: 0x0036ECD0 | RVA: 0x0036F8D0 | VA: 0x0076F8D0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void SsItemMain::quit(SsItemMain *this, SUB_SCREEN *subScreen)
{
  ItemSelect *itemSelect2;
  ItemCommand *itemCommand;
  ItemCombine *itemCombine2;
  SsItemExamine *ssItemExamine;

  itemSelect2 = this->itemSelect_14;
  if ( itemSelect2 )
    itemSelect2->dtor(itemSelect2, 1);
  itemCommand = this->itemCommand_18;
  if ( itemCommand )
    itemCommand->dtor(itemCommand, 1);
  itemCombine2 = this->itemCombine_1C;
  if ( itemCombine2 )
    itemCombine2->dtor(itemCombine2, 1);
  ssItemExamine = this->ssItemExamine_20;
  if ( ssItemExamine )
    ssItemExamine->dtor(ssItemExamine, 1);
  this->field_24 = 0;
  Mem_free(subScreen->item_300);
  sscrn_item_out_init(subScreen);
  subScreen->scrn_out_func_48 = sscrn_item_out;
}

//======================================================================
// itemFrameSet
// FO: 0x0036DD00 | RVA: 0x0036E900 | VA: 0x0076E900 | address: VERIFIED
// 1.1.0 FO: 0x0036ED60 | RVA: 0x0036F960 | VA: 0x0076F960 | code: same
// called by: ItemCombine::init, ItemCombine::move, SsItemMain::init, itemFrameMove, itemSelect
//======================================================================
int itemFrameSet(SUB_SCREEN *subScreen)
{
  int v1;
  SSCRN_ITEM *item;
  int v3;
  int v4;
  ID_UNIT *unit;
  int v6;
  int v7;
  bool flag;
  int v9;
  uint8_t gItemList;
  cItem *item2;
  ID_CLASS classNo;
  ID_CLASS classNo2;
  int num2;
  int result;
  ITEM_INFO info;
  int8_t *p_item_dst;
  SSCRN_ITEM *sscrnItem;
  int8_t *p_item_no;
  int v20;
  int v21;
  ID_CLASS classNo3;
  uint8_t markNo[4];
  float v24[3];

  item = subScreen->item_300;
  v3 = v1;
  v20 = v1;
  sscrnItem = item;
  g_item_list_num = cItemMgr::makeItemList(&ItemMgr, g_item_list, 0, g_item_num, gld_cnt);
  if ( v3 )
  {
    if ( v3 == 1 )
      IDSystem::unitPtr(&IdNum, 0x50u, IDC_SSCRN_1);
  }
  else
  {
    IDSystem::unitPtr(&IdNum, 0x40u, IDC_SSCRN_1);
  }
  v4 = 0;
  p_item_dst = &item->item_dst_6[v3];
  p_item_no = &item->item_no_2[v3];
  v21 = 0;
  classNo3 = 8 * v3 + 0x40;
  while ( 1 )
  {
    if ( v3 )
    {
      if ( v3 == 1 )
      {
        switch ( v4 )
        {
          case 0:
            markNo[0] = 0x58;
            break;
          case 1:
            markNo[0] = 0x57;
            break;
          case 2:
            markNo[0] = 0x56;
            break;
          case 3:
            markNo[0] = 0x55;
            break;
          case 4:
            markNo[0] = 0x54;
            break;
          case 5:
            markNo[0] = 0x53;
            break;
          case 6:
            markNo[0] = 0x52;
            break;
          case 7:
            markNo[0] = 0x51;
            break;
          default:
            goto LABEL_26;
        }
      }
      else
      {
LABEL_26:
        markNo[0] = 0x41;
      }
    }
    else
    {
      switch ( v4 )
      {
        case 0:
          markNo[0] = 0x48;
          break;
        case 1:
          markNo[0] = 0x47;
          break;
        case 2:
          markNo[0] = 0x46;
          break;
        case 3:
          markNo[0] = 0x45;
          break;
        case 4:
          markNo[0] = 0x44;
          break;
        case 5:
          markNo[0] = 0x43;
          break;
        case 6:
          markNo[0] = 0x42;
          break;
        default:
          goto LABEL_26;
      }
    }
    unit = IDSystem::unitPtr(&IdNum, markNo[0], IDC_SSCRN_1);
    v6 = *p_item_no;
    v7 = v4 - 3;
    flag = v7 + v6 < 0;
    v9 = v7 + v6;
    byte_87B598 = 0;
    if ( flag || v9 > g_item_num[v3] - 1 || (gItemList = g_item_list[v9 + v3 * g_item_num[0]], gItemList == 0xFF) )
      item2 = (cItem *)&unk_87B594;
    else
      item2 = cItemMgr::at(&ItemMgr, gItemList);
    if ( *p_item_dst == (int8_t)0xFF || sscrnItem->item_src_4[v20] != v7 + *p_item_no )
    {
      if ( (item2->be_flag_4 & 1) != 0 )
      {
        unit->be_flag_0 |= 8u;
        unit->tex_flag_8B |= 2u;
        unit->texNo_7A = itemTexNo((void *)item2->id_0);
        itemInfo(item2->id_0, &info);
        if ( info.maxNum_4 == 1 )
        {
          numDisp(classNo3, 0, 0, 0);
        }
        else
        {
          num2 = item2->num_2;
          v24[0] = (float)dword_87B5A8;
          v24[1] = (float)dword_87B5A4;
          v24[2] = 0.0;
          numDisp(classNo3, num2, v24, 1);
        }
      }
      else
      {
        classNo2 = classNo3;
        unit->be_flag_0 &= ~8u;
        numDisp(classNo2, 0, 0, 0);
      }
    }
    else
    {
      classNo = classNo3;
      unit->be_flag_0 &= ~8u;
      numDisp(classNo, 0, 0, 0);
    }
    ++classNo3;
    result = ++v21 - 3;
    if ( v21 - 3 > 4 )
      return result;
    v3 = v20;
    v4 = v21;
  }
}
// 36F986: variable 'v1' is possibly undefined

//======================================================================
// itemFrameInit
// FO: 0x0036E020 | RVA: 0x0036EC20 | VA: 0x0076EC20 | address: VERIFIED
// 1.1.0 FO: 0x0036F080 | RVA: 0x0036FC80 | VA: 0x0076FC80 | code: same
// called by: SsItemMain::init
//======================================================================
int itemFrameInit(SUB_SCREEN *subScreen)
{
  ID_UNIT *pParent;
  int i;
  ID_UNIT *unit;
  int i2;
  SUB_SCREEN *subScreen2;
  int v6;
  ID_UNIT *unit2;
  SSCRN_ITEM *sscrnItem;
  ID_UNIT *unit3;
  int item_no;
  bool flag;
  int v12;
  uint8_t gItemList;
  cItem *item;
  ID_CLASS classNo;
  cItem *item2;
  ID_CLASS classNo2;
  cItem *item3;
  int num2;
  int result;
  ITEM_INFO info;
  SUB_SCREEN *subScreen3;
  SSCRN_ITEM *item4;
  cItem *item5;
  int v25;
  ID_CLASS classNo3;
  uint8_t markNo[4];
  float v28[3];

  pParent = 0;
  subScreen3 = subScreen;
  g_path_change = 0;
  for ( i = 0; i < 2; ++i )
  {
    if ( i )
    {
      if ( i != 1 )
        goto LABEL_7;
      unit = IDSystem::unitPtr(&IdNum, 0x50u, IDC_SSCRN_1);
    }
    else
    {
      unit = IDSystem::unitPtr(&IdNum, 0x40u, IDC_SSCRN_1);
    }
    pParent = unit;
LABEL_7:
    ss_g_p_path_org[i] = pParent->pPath_12C;
    ss_g_p_hrmt_org[i] = pParent->pScurve_134;
    ss_g_p_spln_org[i] = pParent->pBSpline_130;
    g_pos_ini[i].x = pParent->pos0_94.x;
    i2 = i;
    g_pos_ini[i2].y = pParent->pos0_94.y;
    g_pos_ini[i2].z = pParent->pos0_94.z;
    IDSystem::setTime(&IdSub, pParent, 0xF);
    IDSystem::movePos(&IdSub, pParent);
    g_pos_end[i].x = pParent->pos_A0.x;
    g_pos_end[i].y = pParent->pos_A0.y;
    g_pos_end[i].z = pParent->pos_A0.z;
    IDSystem::setTime(&IdSub, pParent, 0);
    subScreen2 = subScreen3;
    g_action[i] = 3;
    item4 = subScreen2->item_300;
    g_item_list_num = cItemMgr::makeItemList(&ItemMgr, g_item_list, 0, g_item_num, gld_cnt);
    if ( i )
    {
      if ( i == 1 )
        IDSystem::unitPtr(&IdNum, 0x50u, IDC_SSCRN_1);
    }
    else
    {
      IDSystem::unitPtr(&IdNum, 0x40u, IDC_SSCRN_1);
    }
    v6 = 0;
    v25 = 0;
    classNo3 = 8 * i + 0x40;
    while ( 1 )
    {
      if ( i )
      {
        if ( i == 1 )
        {
          switch ( v6 )
          {
            case 0:
              markNo[0] = 0x58;
              break;
            case 1:
              markNo[0] = 0x57;
              break;
            case 2:
              markNo[0] = 0x56;
              break;
            case 3:
              markNo[0] = 0x55;
              break;
            case 4:
              markNo[0] = 0x54;
              break;
            case 5:
              markNo[0] = 0x53;
              break;
            case 6:
              markNo[0] = 0x52;
              break;
            case 7:
              markNo[0] = 0x51;
              break;
            default:
              goto LABEL_32;
          }
        }
        else
        {
LABEL_32:
          markNo[0] = 0x41;
        }
      }
      else
      {
        switch ( v6 )
        {
          case 0:
            markNo[0] = 0x48;
            break;
          case 1:
            markNo[0] = 0x47;
            break;
          case 2:
            markNo[0] = 0x46;
            break;
          case 3:
            markNo[0] = 0x45;
            break;
          case 4:
            markNo[0] = 0x44;
            break;
          case 5:
            markNo[0] = 0x43;
            break;
          case 6:
            markNo[0] = 0x42;
            break;
          default:
            goto LABEL_32;
        }
      }
      unit2 = IDSystem::unitPtr(&IdNum, markNo[0], IDC_SSCRN_1);
      sscrnItem = item4;
      unit3 = unit2;
      item_no = item4->item_no_2[i];
      flag = v25 - 3 + item_no < 0;
      v12 = v25 - 3 + item_no;
      byte_87B598 = 0;
      if ( flag || v12 > g_item_num[i] - 1 || (gItemList = g_item_list[v12 + i * g_item_num[0]], gItemList == 0xFF) )
      {
        item5 = (cItem *)&unk_87B594;
      }
      else
      {
        item = cItemMgr::at(&ItemMgr, gItemList);
        sscrnItem = item4;
        item5 = item;
      }
      if ( sscrnItem->item_dst_6[i] == (int8_t)0xFF || sscrnItem->item_src_4[i] != v25 - 3 + sscrnItem->item_no_2[i] )
      {
        item2 = item5;
        if ( (item5->be_flag_4 & 1) != 0 )
        {
          unit3->be_flag_0 |= 8u;
          unit3->tex_flag_8B |= 2u;
          unit3->texNo_7A = itemTexNo((void *)item2->id_0);
          item3 = item5;
          itemInfo(item5->id_0, &info);
          if ( info.maxNum_4 == 1 )
          {
            numDisp(classNo3, 0, 0, 0);
          }
          else
          {
            num2 = item3->num_2;
            v28[0] = (float)dword_87B5A8;
            v28[1] = (float)dword_87B5A4;
            v28[2] = 0.0;
            numDisp(classNo3, num2, v28, 1);
          }
        }
        else
        {
          classNo2 = classNo3;
          unit3->be_flag_0 &= ~8u;
          numDisp(classNo2, 0, 0, 0);
        }
      }
      else
      {
        classNo = classNo3;
        unit3->be_flag_0 &= ~8u;
        numDisp(classNo, 0, 0, 0);
      }
      ++classNo3;
      result = ++v25 - 3;
      if ( v25 - 3 > 4 )
        break;
      v6 = v25;
    }
  }
  return result;
}

//======================================================================
// itemFrameMove
// FO: 0x0036E450 | RVA: 0x0036F050 | VA: 0x0076F050 | address: VERIFIED
// 1.1.0 FO: 0x0036F4B0 | RVA: 0x003700B0 | VA: 0x007700B0 | code: same
// called by: ItemCommand::move, itemSelect
// call: int __usercall itemFrameMove@<eax>(int a1@<edi>, SUB_SCREEN *a2)
//======================================================================
int itemFrameMove(int a1, SUB_SCREEN *subScreen)
{
  ID_UNIT *pParent;
  ID_UNIT *unit;
  int result;
  float x;
  Vec *vec2;
  ID_UNIT *unit2;
  uint8_t markNo;

  pParent = 0;
  if ( a1 )
  {
    if ( a1 != 1 )
      goto LABEL_6;
    unit = IDSystem::unitPtr(&IdNum, 0x50u, IDC_SSCRN_1);
  }
  else
  {
    unit = IDSystem::unitPtr(&IdNum, 0x40u, IDC_SSCRN_1);
  }
  pParent = unit;
LABEL_6:
  result = g_action[a1];
  if ( result <= 0 )
    return result;
  if ( result <= 2 )
  {
    x = g_pos_end[a1].x;
    vec2 = &g_pos_end[a1];
    g_path_change = 1;
    pParent->pos0_94.x = x;
    pParent->pos0_94.y = vec2->y;
    pParent->pos0_94.z = vec2->z;
    if ( g_action[a1] == 1 )
    {
      pParent->pPath_12C = IDSystem::unitPtr(&IdNum, 6u, IDC_SSCRN_1)->pPath_12C;
      unit2 = IDSystem::unitPtr(&IdNum, 6u, IDC_SSCRN_1);
      markNo = 6;
    }
    else
    {
      if ( g_action[a1] != 2 )
      {
LABEL_16:
        FuncPathParametrize(pParent->pPath_12C, pParent->pBSpline_130);
        IDSystem::setTime(&IdSub, pParent, 0);
        pParent->anima_state_91 &= ~1u;
        result = itemFrameSet(subScreen);
        g_action[a1] = 3;
        return result;
      }
      pParent->pPath_12C = IDSystem::unitPtr(&IdNum, 7u, IDC_SSCRN_1)->pPath_12C;
      unit2 = IDSystem::unitPtr(&IdNum, 7u, IDC_SSCRN_1);
      markNo = 7;
    }
    pParent->pScurve_134 = unit2->pScurve_134;
    pParent->pBSpline_130 = IDSystem::unitPtr(&IdNum, markNo, IDC_SSCRN_1)->pBSpline_130;
    goto LABEL_16;
  }
  if ( result == 3 && (pParent->anima_state_91 & 1) != 0 )
    g_action[a1] = 0;
  return result;
}

//======================================================================
// itemSelect
// FO: 0x0036E610 | RVA: 0x0036F210 | VA: 0x0076F210 | address: VERIFIED
// 1.1.0 FO: 0x0036F670 | RVA: 0x00370270 | VA: 0x00770270 | code: same
// called by: ItemCombine::move, ItemSelect::move
//======================================================================
int itemSelect(SUB_SCREEN *subScreen, int a2)
{
  SSCRN_ITEM *item;
  int row_no;
  int8_t *p_item_no;
  int v5;
  int8_t row_no2;
  char row_no3;
  char v8;
  int8_t v9;
  int i;
  ID_UNIT *unit;
  int j;
  int v14;
  char v15;

  item = subScreen->item_300;
  v14 = 0;
  if ( subScreen->open_flag_2C == SS_OPEN_ITEM )
  {
    item->row_no_1 = 0;
    goto LABEL_3;
  }
  if ( a2 )
    goto LABEL_3;
  row_no2 = item->row_no_1;
  if ( KeyRepCheck(KEY_U) )
    --item->row_no_1;
  if ( KeyRepCheck(KEY_D) )
    ++item->row_no_1;
  row_no3 = item->row_no_1;
  if ( row_no3 >= (char)0xFFFFFFFF )
  {
    if ( row_no3 > 1 )
      row_no3 = 1;
  }
  else
  {
    row_no3 = 0xFF;
  }
  item->row_no_1 = row_no3;
  if ( row_no2 == row_no3 )
  {
LABEL_3:
    row_no = item->row_no_1;
    if ( g_item_num[row_no] )
    {
      p_item_no = &item->item_no_2[row_no];
      v15 = *p_item_no;
      if ( KeyRepCheck(KEY_L) )
        --*p_item_no;
      if ( KeyRepCheck(KEY_R) )
        ++*p_item_no;
      if ( *p_item_no >= 0 )
      {
        v5 = g_item_num[row_no] - 1;
        if ( *p_item_no <= v5 )
          LOBYTE(v5) = *p_item_no;
      }
      else
      {
        LOBYTE(v5) = 0;
      }
      *p_item_no = v5;
      if ( a2 )
      {
        if ( a2 == 1 )
          item->item_dst_6[row_no] = v5;
      }
      else
      {
        item->item_src_4[row_no] = v5;
        item->item_dst_6[row_no] = 0xFF;
      }
      v8 = v15;
      if ( v15 != (uint8_t)v5 )
      {
        if ( g_action[item->row_no_1] == 3 )
        {
          *p_item_no = v15;
          v9 = v5;
          g_action[item->row_no_1] = 4;
          itemFrameSet(subScreen);
          v8 = v15;
          *p_item_no = v9;
        }
        if ( v8 <= *p_item_no )
          g_action[item->row_no_1] = 2;
        else
          g_action[item->row_no_1] = 1;
        subScreen->cursor_flag_264 = 1;
        goto LABEL_35;
      }
    }
    goto LABEL_36;
  }
  if ( row_no3 >= 0 )
  {
LABEL_35:
    SndCall(0, 6u, 0, 0, 0, 0);
    goto LABEL_36;
  }
  v14 = 1;
LABEL_36:
  for ( i = 0; i < 2; ++i )
  {
    unit = IDSystem::unitPtr(&IdSub, i + 1, IDC_SSCRN_2);
    if ( i == item->row_no_1 )
      unit->be_flag_0 |= 8u;
    else
      unit->be_flag_0 &= ~8u;
  }
  for ( j = 0; j < 2; ++j )
    itemFrameMove(j, subScreen);
  return v14;
}

//======================================================================
// ItemSelect::init
// FO: 0x0036E890 | RVA: 0x0036F490 | VA: 0x0076F490 | address: VERIFIED
// 1.1.0 FO: 0x0036F8F0 | RVA: 0x003704F0 | VA: 0x007704F0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void ItemSelect::init(ItemSelect *this, SUB_SCREEN *subScreen)
{
  SUB_SCREEN *subScreen2;
  SSCRN_ITEM *item;
  int i2;
  SSCRN_ITEM *item2;
  int v6;
  ID_UNIT *unit;
  int v8;
  int v9;
  bool flag;
  int v11;
  uint8_t gItemList;
  cItem *item3;
  ID_CLASS classNo;
  ID_CLASS classNo2;
  int num2;
  ITEM_INFO info;
  int8_t *p_item_dst;
  SUB_SCREEN *subScreen3;
  SSCRN_ITEM *sscrnItem;
  int8_t *p_item_no;
  int v22;
  int i;
  ID_CLASS classNo3;
  uint8_t markNo[4];
  float v26[3];

  subScreen2 = subScreen;
  item = subScreen->item_300;
  i2 = 0;
  subScreen3 = subScreen;
  *(uint16_t *)item->item_dst_6 = 0xFFFF;
  for ( i = 0; ; i2 = i )
  {
    item2 = subScreen2->item_300;
    sscrnItem = item2;
    g_item_list_num = cItemMgr::makeItemList(&ItemMgr, g_item_list, 0, g_item_num, gld_cnt);
    if ( i2 )
    {
      if ( i2 == 1 )
        IDSystem::unitPtr(&IdNum, 0x50u, IDC_SSCRN_1);
    }
    else
    {
      IDSystem::unitPtr(&IdNum, 0x40u, IDC_SSCRN_1);
    }
    v6 = 0;
    p_item_dst = &item2->item_dst_6[i2];
    p_item_no = &item2->item_no_2[i2];
    v22 = 0;
    classNo3 = 8 * i2 + 0x40;
    while ( 1 )
    {
      if ( i2 )
      {
        if ( i2 == 1 )
        {
          switch ( v6 )
          {
            case 0:
              markNo[0] = 0x58;
              break;
            case 1:
              markNo[0] = 0x57;
              break;
            case 2:
              markNo[0] = 0x56;
              break;
            case 3:
              markNo[0] = 0x55;
              break;
            case 4:
              markNo[0] = 0x54;
              break;
            case 5:
              markNo[0] = 0x53;
              break;
            case 6:
              markNo[0] = 0x52;
              break;
            case 7:
              markNo[0] = 0x51;
              break;
            default:
              goto LABEL_28;
          }
        }
        else
        {
LABEL_28:
          markNo[0] = 0x41;
        }
      }
      else
      {
        switch ( v6 )
        {
          case 0:
            markNo[0] = 0x48;
            break;
          case 1:
            markNo[0] = 0x47;
            break;
          case 2:
            markNo[0] = 0x46;
            break;
          case 3:
            markNo[0] = 0x45;
            break;
          case 4:
            markNo[0] = 0x44;
            break;
          case 5:
            markNo[0] = 0x43;
            break;
          case 6:
            markNo[0] = 0x42;
            break;
          default:
            goto LABEL_28;
        }
      }
      unit = IDSystem::unitPtr(&IdNum, markNo[0], IDC_SSCRN_1);
      v8 = *p_item_no;
      v9 = v6 - 3;
      flag = v9 + v8 < 0;
      v11 = v9 + v8;
      byte_87B598 = 0;
      if ( flag || v11 > g_item_num[i2] - 1 || (gItemList = g_item_list[v11 + i2 * g_item_num[0]], gItemList == 0xFF) )
        item3 = (cItem *)&unk_87B594;
      else
        item3 = cItemMgr::at(&ItemMgr, gItemList);
      if ( *p_item_dst == (int8_t)0xFF || sscrnItem->item_src_4[i] != v9 + *p_item_no )
      {
        if ( (item3->be_flag_4 & 1) != 0 )
        {
          unit->be_flag_0 |= 8u;
          unit->tex_flag_8B |= 2u;
          unit->texNo_7A = itemTexNo((void *)item3->id_0);
          itemInfo(item3->id_0, &info);
          if ( info.maxNum_4 == 1 )
          {
            numDisp(classNo3, 0, 0, 0);
          }
          else
          {
            num2 = item3->num_2;
            v26[0] = (float)dword_87B5A8;
            v26[1] = (float)dword_87B5A4;
            v26[2] = 0.0;
            numDisp(classNo3, num2, v26, 1);
          }
        }
        else
        {
          classNo2 = classNo3;
          unit->be_flag_0 &= ~8u;
          numDisp(classNo2, 0, 0, 0);
        }
      }
      else
      {
        classNo = classNo3;
        unit->be_flag_0 &= ~8u;
        numDisp(classNo, 0, 0, 0);
      }
      ++classNo3;
      if ( ++v22 - 3 > 4 )
        break;
      i2 = i;
      v6 = v22;
    }
    if ( ++i >= 2 )
      break;
    subScreen2 = subScreen3;
  }
}

//======================================================================
// ItemCommand::init
// FO: 0x0036EBF0 | RVA: 0x0036F7F0 | VA: 0x0076F7F0 | address: VERIFIED
// 1.1.0 FO: 0x0036FC50 | RVA: 0x00370850 | VA: 0x00770850 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void ItemCommand::init(ItemCommand *this, SUB_SCREEN *subScreen)
{
  char *v3;
  int v4;
  DWORD *dword10;
  int v6;
  uint8_t **p_pbyte20;
  uint8_t *v8;

  v3 = &this->field_94;
  setCommandId(subScreen->item_300->row_no_1 != 0, &this->field_94, (ID_UNIT **)this->dword10);
  v4 = 0;
  if ( 2 * *v3 + 4 > 0 )
  {
    dword10 = this->dword10;
    do
    {
      *(uint8_t *)(*dword10 + 0x8A) &= 0xF0u;
      *(uint8_t *)*dword10 |= 8u;
      ++v4;
      ++dword10;
    }
    while ( v4 < 2 * *v3 + 4 );
  }
  v6 = 0;
  this->dword90 = 0;
  this->field_95 = 1;
  this->dword98 = 0;
  subScreen->cmd_menu_no_268 = 0;
  if ( *v3 > 0 )
  {
    p_pbyte20 = &this->pbyte20;
    do
    {
      v8 = *p_pbyte20;
      if ( v6 == subScreen->cmd_menu_no_268 )
        *v8 |= 8u;
      else
        *v8 &= ~8u;
      ++v6;
      p_pbyte20 += 2;
    }
    while ( v6 < *v3 );
  }
  SndCall(0, 4u, 0, 0, 0, 0);
}

//======================================================================
// ItemCombine::init
// FO: 0x0036ECE0 | RVA: 0x0036F8E0 | VA: 0x0076F8E0 | address: VERIFIED
// 1.1.0 FO: 0x0036FD40 | RVA: 0x00370940 | VA: 0x00770940 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void ItemCombine::init(ItemCombine *this, SUB_SCREEN *subScreen)
{
  SSCRN_ITEM *item;
  int row_no;
  char v4;
  ID_UNIT *unit;
  ID_UNIT *unit2;
  ID_UNIT *unit3;
  int item_src;
  uint8_t gItemList;
  ID_UNIT *unit4;
  uint8_t markNo;
  cItem *markNoa;

  item = subScreen->item_300;
  row_no = item->row_no_1;
  v4 = 0;
  markNo = 0;
  if ( !item->row_no_1 )
  {
    v4 = 0x60;
    goto LABEL_5;
  }
  if ( item->row_no_1 == 1 )
  {
    v4 = 0x70;
LABEL_5:
    markNo = v4;
  }
  unit = IDSystem::unitPtr(&IdSub, markNo, IDC_SSCRN_2);
  unit->rev_flag_8A &= 0xF0u;
  unit2 = IDSystem::unitPtr(&IdSub, v4 + 1, IDC_SSCRN_2);
  unit2->be_flag_0 |= 8u;
  unit3 = IDSystem::unitPtr(&IdSub, v4 + 2, IDC_SSCRN_2);
  unit3->be_flag_0 |= 8u;
  item_src = item->item_src_4[row_no];
  byte_87B598 = 0;
  if ( item_src < 0 || item_src > g_item_num[row_no] - 1 || (gItemList = g_item_list[item_src + row_no * g_item_num[0]], gItemList == 0xFF) )
    markNoa = (cItem *)&unk_87B594;
  else
    markNoa = cItemMgr::at(&ItemMgr, gItemList);
  unit4 = IDSystem::unitPtr(&IdSub, v4 + 1, IDC_SSCRN_2);
  unit4->tex_flag_8B |= 2u;
  unit4->texNo_7A = itemTexNo((void *)markNoa->id_0);
  item->item_dst_6[row_no] = item->item_src_4[row_no];
  itemFrameSet(subScreen);
}

//======================================================================
// ItemSelect::ItemSelect_dtor
// FO: 0x0036EE30 | RVA: 0x0036FA30 | VA: 0x0076FA30 | address: VERIFIED
// 1.1.0 FO: 0x0036FE90 | RVA: 0x00370A90 | VA: 0x00770A90 | code: same
// GameCube name: ItemSelect::~ItemSelect
// called by: nobody found
// call: __thiscall
//======================================================================
uint32_t *ItemSelect::ItemSelect_dtor(uint32_t *this, char a2)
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
// ItemCommand::ItemCommand_dtor
// FO: 0x0036EE70 | RVA: 0x0036FA70 | VA: 0x0076FA70 | address: VERIFIED
// 1.1.0 FO: 0x0036FED0 | RVA: 0x00370AD0 | VA: 0x00770AD0 | code: same
// GameCube name: ItemCommand::~ItemCommand
// called by: nobody found
// call: __thiscall
//======================================================================
uint32_t *ItemCommand::ItemCommand_dtor(uint32_t *this, char a2)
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
// ItemCombine::ItemCombine_dtor
// FO: 0x0036EEB0 | RVA: 0x0036FAB0 | VA: 0x0076FAB0 | address: VERIFIED
// 1.1.0 FO: 0x0036FF10 | RVA: 0x00370B10 | VA: 0x00770B10 | code: same
// GameCube name: ItemCombine::~ItemCombine
// called by: nobody found
// call: __thiscall
//======================================================================
uint32_t *ItemCombine::ItemCombine_dtor(uint32_t *this, char a2)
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
// SsItemInit::move
// FO: 0x0036EEF0 | RVA: 0x0036FAF0 | VA: 0x0076FAF0 | address: VERIFIED
// 1.1.0 FO: 0x0036FF50 | RVA: 0x00370B50 | VA: 0x00770B50 | code: changed
// 1.0.6 code: src_106/Sscrn/ss_item.cpp
// called by: nobody found
// call: __thiscall
//======================================================================
void SsItemInit::move(SsItemInit *this, SUB_SCREEN *subScreen)
{
  SUB_SCREEN *pSscrn;
  char filename;
  Widget_SUB_SCREEN *children;
  uint32_t mram_size;

  pSscrn = subScreen;
  switch ( this->field_10 )
  {
    case 0:
      if ( ((uint8_t (__cdecl *)(SUB_SCREEN *))subScreen->scrn_out_func_48)(subScreen) == 1 )
      {
        if ( pSscrn->menu_old_262 == 2 )
          pSscrn->trans_off_41 = 1;
        IdSubErase();
        IdNumErase();
        IdFreeBuffer();
        IDSystem::set(
          &IdSub,
          (ID_FILE_HEADER *)&pSscrn->cmmnPointer_1D8[*((uint32_t *)pSscrn->cmmnPointer_1D8 + 0xC)],
          0xFFu,
          IDC_SSCRN_0,
          0xCu,
          2u,
          0);
        ++this->field_10;
        dword_87B528 = 0;
        dword_87B5B0 = 0;
        goto LABEL_6;
      }
      break;
    case 1:
LABEL_6:
      if ( --dword_87B5B0 < 0 )
      {
        ++this->field_10;
        goto LABEL_8;
      }
      break;
    case 2:
LABEL_8:
      IDSystem::dispSw(&IdSys, IDC_LIFE_METER, 1);
      IDSystem::dispSw(&IdSys, IDC_BLLT_ICON, 1);
      IDSystem::dispSw(&IdSub, IDC_SSCRN_PESETA, 1);
      IDSystem::dispSw(&IdSys, IDC_LASER_GAUGE, 1);
      sscrnDataFilename(pSscrn, "ss_item.dat");
      dword_87B5AC = DvdReadN(pSscrn->filename_0, (uint32_t)pSscrn->pzzlPointer_1DC, 0, 0, 0, 0x10u);
      if ( dword_87B5AC > 0 )
      {
        if ( pSscrn->menu_old_262 != 2 || pSscrn->open_flag_2C == SS_OPEN_ITEM )
        {
          sscrnModelClear();
        }
        else
        {
          sscrnModelFree(pSscrn);
          generalModelAlloc(pSscrn);
          playerModelInit();
          sscrnLightClear(pSscrn);
          LifeMeter::fix(&Cckpt.m_LifeMeter_0, 1u);
          LifeMeter::frameIn(&Cckpt.m_LifeMeter_0);
        }
        switch ( pSscrn->filename_0[4] )
        {
          case 'e':
            dword_87B528 = 0x39000003;
            break;
          case 'h':
            filename = pSscrn->filename_0[5];
            if ( filename == 0x74 )
            {
              dword_87B528 = 0x39000006;
            }
            else if ( filename == 0x73 )
            {
              dword_87B528 = 0x39000009;
            }
            break;
          case 'n':
            dword_87B528 = 0x39000001;
            break;
          case 'p':
            dword_87B528 = 0x39000000;
            break;
          case 'r':
            dword_87B528 = 0x39000002;
            break;
          case 's':
            dword_87B528 = 0x39000005;
            break;
          case 't':
            dword_87B528 = 0x39000004;
            break;
          default:
            break;
        }
        __GXLoadImagePack_0(dword_87B528, 0);
        pSscrn->trans_off_41 = 0;
        ++this->field_10;
        goto LABEL_25;
      }
      break;
    case 3:
LABEL_25:
      if ( cDvd::ReadCheck(&Dvd, dword_87B5AC, &mram_size, (uint32_t *)&subScreen, 0) == 1
        && FindImageInPack(dword_87B528) )
      {
        pSscrn->pItemDat_1E4 = pSscrn->pzzlPointer_1DC;
        ++this->field_10;
        dword_87B528 = 0;
        goto LABEL_28;
      }
      break;
    case 4:
LABEL_28:
      if ( pSscrn->open_flag_2C == SS_OPEN_ITEM )
        FadeSet_0(0, 5u, 0);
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
      break;
  }
  if ( pSscrn->menu_old_262 == 2 && pSscrn->open_flag_2C != SS_OPEN_ITEM )
  {
    if ( g_pPl )
      g_pPl->invisible_factor2_158 = 0.0;
    if ( g_pWp )
      g_pWp->invisible_factor2_158 = 0.0;
    if ( g_pBl )
      g_pBl->invisible_factor2_158 = 0.0;
  }
}

//======================================================================
// SsItemMain::init
// FO: 0x0036F290 | RVA: 0x0036FE90 | VA: 0x0076FE90 | address: VERIFIED
// 1.1.0 FO: 0x00370320 | RVA: 0x00370F20 | VA: 0x00770F20 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void SsItemMain::init(SsItemMain *this, SUB_SCREEN *subScreen)
{
  ItemSelect *itemSelect2;
  ItemSelect *itemSelect3;
  ItemCommand *itemCommand;
  ItemCommand *itemCommand2;
  ItemCombine *itemCombine2;
  ItemCombine *itemCombine3;
  SsItemExamine *ssItemExamine;
  SsItemExamine *ssItemExamine2;
  ItemSelect *itemSelect4;
  ItemCommand *itemCommand3;
  ItemCommand *itemCommand4;
  ItemCommand *itemCommand5;
  ItemCombine *itemCombine4;
  ItemCombine *itemCombine5;
  SsItemExamine *ssItemExamine3;
  SUB_SCREEN *subScreen2;
  int i;
  int j;
  int k2;
  ID_CLASS classNo;
  char v23;
  ID_UNIT *unit;
  ID_UNIT *unit2;
  int v26;
  int m;
  ID_UNIT *unit3;
  ID_UNIT *unit4;
  ID_UNIT *unit5;
  ID_UNIT *unit6;
  ID_UNIT *unit7;
  ID_UNIT *unit8;
  ID_UNIT *unit9;
  SSCRN_ITEM *sscrnItem;
  int v36[16];
  SsItemMain *ssItemMain;
  int v38;
  int k;

  ssItemMain = this;
  itemSelect2 = (ItemSelect *)operator new(0x14u);
  if ( itemSelect2 )
    itemSelect3 = ItemSelect::ItemSelect(itemSelect2);
  else
    itemSelect3 = 0;
  this->itemSelect_14 = itemSelect3;
  itemCommand = (ItemCommand *)operator new(0x9Cu);
  if ( itemCommand )
    itemCommand2 = ItemCommand::ItemCommand(itemCommand);
  else
    itemCommand2 = 0;
  this->itemCommand_18 = itemCommand2;
  itemCombine2 = (ItemCombine *)operator new(0x10u);
  if ( itemCombine2 )
    itemCombine3 = ItemCombine::ItemCombine(itemCombine2);
  else
    itemCombine3 = 0;
  this->itemCombine_1C = itemCombine3;
  ssItemExamine = (SsItemExamine *)operator new(0x70u);
  if ( ssItemExamine )
    ssItemExamine2 = SsItemExamine::SsItemExamine(ssItemExamine);
  else
    ssItemExamine2 = 0;
  this->ssItemExamine_20 = ssItemExamine2;
  itemSelect4 = this->itemSelect_14;
  if ( itemSelect4->maxNumChildren_4 > 0 )
    *itemSelect4->children_8 = this->itemCommand_18;
  itemCommand3 = this->itemCommand_18;
  if ( itemCommand3->maxNumChildren_4 > 0 )
    *itemCommand3->children_8 = this->itemSelect_14;
  itemCommand4 = this->itemCommand_18;
  if ( itemCommand4->maxNumChildren_4 > 1 )
    *((uint32_t *)itemCommand4->children_8 + 1) = this->itemCombine_1C;
  itemCommand5 = this->itemCommand_18;
  if ( itemCommand5->maxNumChildren_4 > 2 )
    *((uint32_t *)itemCommand5->children_8 + 2) = this->ssItemExamine_20;
  itemCombine4 = this->itemCombine_1C;
  if ( itemCombine4->maxNumChildren_4 > 0 )
    *itemCombine4->children_8 = this->itemSelect_14;
  itemCombine5 = this->itemCombine_1C;
  if ( itemCombine5->maxNumChildren_4 > 1 )
    *((uint32_t *)itemCombine5->children_8 + 1) = this->itemCommand_18;
  ssItemExamine3 = this->ssItemExamine_20;
  if ( ssItemExamine3->maxNumChildren_4 > 0 )
    *ssItemExamine3->children_8 = this->itemSelect_14;
  subScreen2 = subScreen;
  this->field_24 = this->itemSelect_14;
  sscrnCameraInit(subScreen2, &pG->Camera_74);
  IdTexDataLoad((uint32_t)&subScreen2->pItemDat_1E4[*((uint32_t *)subScreen2->pItemDat_1E4 + 5)], (TEX_OWNER)9);
  if ( !IDSystem::setCk(&IdSub, IDC_SSCRN_0) )
    IDSystem::set(
      &IdSub,
      (ID_FILE_HEADER *)&subScreen2->cmmnPointer_1D8[*((uint32_t *)subScreen2->cmmnPointer_1D8 + 0xC)],
      0xFFu,
      IDC_SSCRN_0,
      0xCu,
      2u,
      0);
  IDSystem::set(
    &IdNum,
    (ID_FILE_HEADER *)&subScreen2->pItemDat_1E4[*((uint32_t *)subScreen2->pItemDat_1E4 + 7)],
    0xFFu,
    IDC_SSCRN_1,
    0xCu,
    6u,
    0);
  for ( i = 0; i < 0x20; ++i )
    IDSystem::set(
      &IdNum,
      (ID_FILE_HEADER *)&subScreen2->cmmnPointer_1D8[*((uint32_t *)subScreen2->cmmnPointer_1D8 + 8)],
      0xFFu,
      (ID_CLASS)(i + 0x40),
      0xCu,
      5u,
      0);
  numRetain(0x20);
  for ( j = 0; j < 0x20; ++j )
    numDisp((ID_CLASS)(j + 0x40), 0, 0, 0);
  for ( subScreen = 0; (int)subScreen < 2; subScreen = (SUB_SCREEN *)((char *)subScreen + 1) )
  {
    k2 = 0;
    k = 0;
    classNo = 8 * (uint32_t)subScreen + 0x40;
    v38 = 8;
    while ( 1 )
    {
      if ( subScreen )
      {
        if ( subScreen == (SUB_SCREEN *)1 )
        {
          switch ( k2 )
          {
            case 0:
              v23 = 0x58;
              break;
            case 1:
              v23 = 0x57;
              break;
            case 2:
              v23 = 0x56;
              break;
            case 3:
              v23 = 0x55;
              break;
            case 4:
              v23 = 0x54;
              break;
            case 5:
              v23 = 0x53;
              break;
            case 6:
              v23 = 0x52;
              break;
            case 7:
              v23 = 0x51;
              break;
            default:
              goto LABEL_55;
          }
        }
        else
        {
LABEL_55:
          v23 = 0x41;
        }
      }
      else
      {
        switch ( k2 )
        {
          case 0:
            v23 = 0x48;
            break;
          case 1:
            v23 = 0x47;
            break;
          case 2:
            v23 = 0x46;
            break;
          case 3:
            v23 = 0x45;
            break;
          case 4:
            v23 = 0x44;
            break;
          case 5:
            v23 = 0x43;
            break;
          case 6:
            v23 = 0x42;
            break;
          default:
            goto LABEL_55;
        }
      }
      unit = IDSystem::unitPtr(&IdNum, v23 - 0x30, IDC_SSCRN_1);
      unit2 = IDSystem::unitPtr(&IdNum, 0, classNo);
      IDSystem::unitParent(&IdNum, unit, unit2);
      ++k;
      ++classNo;
      if ( !--v38 )
        break;
      k2 = k;
    }
  }
  IDSystem::set(
    &IdSub,
    (ID_FILE_HEADER *)&subScreen2->pItemDat_1E4[*((uint32_t *)subScreen2->pItemDat_1E4 + 6)],
    0xFFu,
    IDC_SSCRN_2,
    0xCu,
    4u,
    0);
  for ( k = 0; k < 2; ++k )
  {
    setCommandId(k, (uint8_t *)&subScreen + 3, (ID_UNIT **)v36);
    v26 = 2 * SHIBYTE(subScreen) + 4;
    for ( m = 0; m < v26; ++m )
      *(uint8_t *)(v36[m] + 0x8A) |= 0xFu;
  }
  IDSystem::set(
    &IdSub,
    (ID_FILE_HEADER *)&subScreen2->cmmnPointer_1D8[*((uint32_t *)subScreen2->cmmnPointer_1D8 + 0x10)],
    0xFFu,
    IDC_SSCRN_CKPT_2,
    0x13u,
    1u,
    0);
  unit3 = IDSystem::unitPtr(&IdSub, 0, IDC_SSCRN_CKPT_2);
  unit3->be_flag_0 &= ~8u;
  unit4 = IDSystem::unitPtr(&IdSub, 0x60u, IDC_SSCRN_2);
  unit4->rev_flag_8A |= 0xFu;
  unit5 = IDSystem::unitPtr(&IdSub, 0x61u, IDC_SSCRN_2);
  unit5->be_flag_0 &= ~8u;
  unit6 = IDSystem::unitPtr(&IdSub, 0x62u, IDC_SSCRN_2);
  unit6->be_flag_0 &= ~8u;
  unit7 = IDSystem::unitPtr(&IdSub, 0x70u, IDC_SSCRN_2);
  unit7->rev_flag_8A |= 0xFu;
  unit8 = IDSystem::unitPtr(&IdSub, 0x71u, IDC_SSCRN_2);
  unit8->be_flag_0 &= ~8u;
  unit9 = IDSystem::unitPtr(&IdSub, 0x72u, IDC_SSCRN_2);
  unit9->be_flag_0 &= ~8u;
  sscrnLightCreate(subScreen2, (uint16_t *)&subScreen2->cmmnPointer_1D8[*((uint32_t *)subScreen2->cmmnPointer_1D8 + 0x12)]);
  if ( subScreen2->menu_old_262 == 2 && subScreen2->open_flag_2C != SS_OPEN_ITEM )
  {
    subScreen2->alpha_flag_265 = 0;
    subScreen2->alpha_cnt_266 = 0xA;
  }
  MesData.m_Data_4[2] = (MdtHeader_mb *)&subScreen2->pItemDat_1E4[*((uint32_t *)subScreen2->pItemDat_1E4 + 4)];
  MesData.m_flag_18[2] = 1;
  sscrnItem = (SSCRN_ITEM *)mem_alloc(9u, 0, 0, 1, 0xDu);
  subScreen2->item_300 = sscrnItem;
  bzero(sscrnItem, 9u);
  sscrnMainMenuInit(subScreen2, 0);
  ssItemMain->field_10 = 0;
  subScreen2->item_300->item_dst_6[0] = 0xFF;
  subScreen2->item_300->item_dst_6[1] = 0xFF;
  itemFrameInit(subScreen2);
  if ( g_cap_bak )
  {
    subScreen2->item_300->row_no_1 = g_row_bak;
    subScreen2->item_300->item_no_2[0] = g_src0_bak;
    subScreen2->item_300->item_no_2[1] = g_src1_bak;
    itemFrameSet(subScreen2);
    itemFrameSet(subScreen2);
  }
  SndCall(0, 0x1Eu, 0, 0, 0, 0);
}

//======================================================================
// SsItemMain::move
// FO: 0x0036F8E0 | RVA: 0x003704E0 | VA: 0x007704E0 | address: VERIFIED
// 1.1.0 FO: 0x00370970 | RVA: 0x00371570 | VA: 0x00771570 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void SsItemMain::move(SsItemMain *this, SUB_SCREEN *subScreen)
{
  SsItemExamine *ssItemExamine;
  DWORD v4;
  Widget_SUB_SCREEN *widgetSubScreen;
  Widget_SUB_SCREEN *next;
  Widget_SUB_SCREEN *widgetSubScreen2;
  ItemSelect *itemSelect2;
  int v9;
  ItemCommand *itemCommand;
  int v11;
  SSCRN_ITEM *item;

  ssItemExamine = (SsItemExamine *)this->field_24;
  if ( ssItemExamine )
  {
    if ( ssItemExamine != this->ssItemExamine_20 && !this->field_10 )
      itemNameDisp(subScreen);
    subScreen->cursor_mode_263 = 0;
    v4 = this->field_10;
    if ( v4 )
    {
      if ( v4 == 1 )
      {
        if ( sscrnMainMenu(subScreen) )
        {
          switch ( subScreen->menu_no_260 )
          {
            case 0:
              subScreen->item_300->row_no_1 = 0;
              sscrnMainMenuInit(subScreen, 0);
              this->field_10 = 0;
              SndCall(0, 6u, 0, 0, 0, 0);
              break;
            case 1:
              Widget_SUB_SCREEN_::transit(this, 1, subScreen);
              break;
            case 2:
              Widget_SUB_SCREEN_::transit(this, 3, subScreen);
              break;
            case 3:
              Widget_SUB_SCREEN_::transit(this, 4, subScreen);
              break;
            case 4:
              Widget_SUB_SCREEN_::transit(this, 0, subScreen);
              break;
            default:
              break;
          }
        }
        if ( KeyTrgCheck(KEY_D) )
        {
          subScreen->item_300->row_no_1 = 0;
          sscrnMainMenuInit(subScreen, 0);
          this->field_10 = 0;
          SndCall(0, 6u, 0, 0, 0, 0);
        }
      }
    }
    else
    {
      widgetSubScreen = this->field_24;
      widgetSubScreen->move(widgetSubScreen, subScreen);
      next = widgetSubScreen->next_C;
      widgetSubScreen2 = this->field_24;
      itemSelect2 = this->itemSelect_14;
      this->field_28 = next;
      if ( widgetSubScreen2 == itemSelect2 )
      {
        v9 = itemSelect2->field_10 - 1;
        if ( v9 )
        {
          if ( v9 == 1 )
          {
            this->field_10 = 1;
            subScreen->close_flag_34 |= 2u;
            sscrnMainMenuInit(subScreen, 1);
          }
          else if ( subScreen->open_flag_2C != SS_OPEN_ITEM && next == widgetSubScreen2 && KeyTrgCheck(KEY_RB) )
          {
            subScreen->close_flag_34 = 0;
            subScreen->menu_old_262 = 0;
            Widget_SUB_SCREEN_::transit(this, 1, subScreen);
          }
        }
        else
        {
          subScreen->close_flag_34 |= 2u;
          Widget_SUB_SCREEN_::transit(this, 0, subScreen);
        }
      }
      itemCommand = this->itemCommand_18;
      if ( this->field_24 == itemCommand )
      {
        v11 = itemCommand->dword98 - 1;
        if ( v11 )
        {
          if ( v11 == 1 )
          {
            item = subScreen->item_300;
            subScreen->close_flag_34 |= 2u;
            g_row_bak = item->row_no_1;
            g_src0_bak = subScreen->item_300->item_no_2[0];
            g_src1_bak = subScreen->item_300->item_no_2[1];
            Widget_SUB_SCREEN_::transit(this, 5, subScreen);
            SndCall(0, 0x1Au, 0, 0, 0, 0);
            this->field_24 = this->field_28;
            return;
          }
        }
        else
        {
          subScreen->close_flag_34 |= 2u;
          Widget_SUB_SCREEN_::transit(this, 0, subScreen);
        }
      }
      this->field_24 = this->field_28;
    }
  }
}

//======================================================================
// ItemSelect::move
// FO: 0x0036FB70 | RVA: 0x00370770 | VA: 0x00770770 | address: VERIFIED
// 1.1.0 FO: 0x00370C00 | RVA: 0x00371800 | VA: 0x00771800 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void ItemSelect::move(ItemSelect *this, SUB_SCREEN *subScreen)
{
  SSCRN_ITEM *item;
  int8_t row_no;
  int i;
  ID_UNIT *unit;
  int j;
  ID_UNIT *unit2;
  int k;
  ID_UNIT *unit3;
  int8_t a3_3;

  item = subScreen->item_300;
  row_no = item->row_no_1;
  this->field_10 = 0;
  a3_3 = row_no;
  subScreen->cursor_mode_263 = 1;
  if ( sscrnKey2Game(subScreen) )
  {
    this->field_10 = 1;
  }
  else if ( Key.btn_trg_20.hi & 0x2000 | Key.btn_trg_20.lo & 0x40000000 )
  {
    this->field_10 = 2;
    SndCall(0, 0xAu, 0, 0, 0, 0);
    for ( i = 0; i < 2; ++i )
    {
      unit = IDSystem::unitPtr(&IdSub, i + 1, IDC_SSCRN_2);
      unit->be_flag_0 |= 8u;
    }
  }
  else if ( (Key.btn_trg_20.lo & 0x80000000) != 0 )
  {
    g_p_Item = ITEM_PTR(item->item_src_4[a3_3], a3_3);
    if ( (g_p_Item->be_flag_4 & 1) != 0 )
    {
      Widget_SUB_SCREEN_::transit(this, 0, subScreen);
      for ( j = 0; j < 2; ++j )
      {
        unit2 = IDSystem::unitPtr(&IdSub, j + 1, IDC_SSCRN_2);
        if ( j == item->row_no_1 )
          unit2->be_flag_0 |= 8u;
        else
          unit2->be_flag_0 &= ~8u;
      }
    }
  }
  else if ( itemSelect(subScreen, 0) )
  {
    this->field_10 = 2;
    SndCall(0, 0xAu, 0, 0, 0, 0);
    for ( k = 0; k < 2; ++k )
    {
      unit3 = IDSystem::unitPtr(&IdSub, k + 1, IDC_SSCRN_2);
      unit3->be_flag_0 |= 8u;
    }
  }
}

//======================================================================
// ItemCommand::move
// FO: 0x0036FD30 | RVA: 0x00370930 | VA: 0x00770930 | address: VERIFIED
// 1.1.0 FO: 0x00370DC0 | RVA: 0x003719C0 | VA: 0x007719C0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void ItemCommand::move(ItemCommand *this, SUB_SCREEN *subScreen)
{
  SSCRN_ITEM *item;
  int dword90;
  int v5;
  int v6;
  DWORD *v7;
  ID_UNIT *unit;
  DWORD v9;
  DWORD *v10;
  int v11;
  int v12;
  DWORD *v13;
  DWORD *v14;
  int v15;
  Widget_SUB_SCREEN *children;
  int v17;
  char v18;
  uint8_t *v19;
  int v20;
  DWORD *dword10;
  Widget_SUB_SCREEN *children2;
  int v23;
  int v24;
  DWORD *v25;
  int v26;
  DWORD *v27;
  cModel *model;
  SUB_SCREEN *subScreen2;
  char cmd_menu_no;
  int8_t v31;
  int v32;
  uint8_t **p_pbyte20;
  uint8_t *v34;
  int i;
  char v36;

  item = subScreen->item_300;
  subScreen->cursor_mode_263 = 1;
  dword90 = this->dword90;
  if ( !dword90 )
  {
    if ( Key.btn_trg_20.hi & 0x2000 | Key.btn_trg_20.lo & 0x40000000 )
    {
      v20 = 0;
      if ( 2 * this->field_94 + 4 > 0 )
      {
        dword10 = this->dword10;
        do
        {
          *(uint8_t *)(*dword10 + 0x8A) |= 0xFu;
          ++v20;
          ++dword10;
        }
        while ( v20 < 2 * this->field_94 + 4 );
      }
      if ( *this->children_8 )
      {
        this->quit(this, subScreen);
        children2 = *this->children_8;
        this->next_C = children2;
        children2->init(children2, subScreen);
        this->next_C->next_C = this->next_C;
      }
      SndCall(0, 5u, 0, 0, 0, 0);
      return;
    }
    if ( (Key.btn_trg_20.lo & 0x80000000) == 0 )
    {
LABEL_80:
      if ( KeyRepCheck(KEY_U) )
      {
        subScreen2 = subScreen;
        --subScreen->cmd_menu_no_268;
      }
      else
      {
        subScreen2 = subScreen;
        if ( KeyRepCheck(KEY_D) )
          ++subScreen->cmd_menu_no_268;
      }
      cmd_menu_no = subScreen2->cmd_menu_no_268;
      if ( cmd_menu_no >= 0 )
        v31 = cmd_menu_no > this->field_94 - 1 ? 0 : cmd_menu_no;
      else
        v31 = this->field_94 - 1;
      subScreen2->cmd_menu_no_268 = v31;
      if ( KeyRepCheck(KEY_D|KEY_U) )
        SndCall(0, 0xAu, 0, 0, 0, 0);
      if ( this->field_95 != subScreen2->cmd_menu_no_268 )
      {
        v32 = 0;
        if ( this->field_94 > 0 )
        {
          p_pbyte20 = &this->pbyte20;
          do
          {
            v34 = *p_pbyte20;
            if ( v32 == subScreen2->cmd_menu_no_268 )
              *v34 |= 8u;
            else
              *v34 &= ~8u;
            ++v32;
            p_pbyte20 += 2;
          }
          while ( v32 < this->field_94 );
        }
        this->field_95 = subScreen2->cmd_menu_no_268;
      }
      goto LABEL_97;
    }
    if ( item->row_no_1 )
    {
      if ( item->row_no_1 != 1 )
        goto LABEL_60;
      if ( subScreen->cmd_menu_no_268 )
      {
        if ( subScreen->cmd_menu_no_268 == 1 )
        {
LABEL_54:
          v23 = 2;
          dword_87B5B4 = 2;
          goto LABEL_62;
        }
        goto LABEL_60;
      }
    }
    else
    {
      if ( !subScreen->cmd_menu_no_268 )
      {
        v23 = 0;
        dword_87B5B4 = 0;
        goto LABEL_65;
      }
      if ( subScreen->cmd_menu_no_268 == 1 )
        goto LABEL_54;
      if ( subScreen->cmd_menu_no_268 != 2 )
      {
LABEL_60:
        v23 = dword_87B5B4;
        if ( dword_87B5B4 > 0 && dword_87B5B4 <= 2 )
        {
LABEL_62:
          v24 = 0;
          if ( 2 * this->field_94 + 4 > 0 )
          {
            v25 = this->dword10;
            do
            {
              *(uint8_t *)(*v25 + 0x8A) |= 0xFu;
              ++v24;
              ++v25;
            }
            while ( v24 < 2 * this->field_94 + 4 );
          }
        }
LABEL_65:
        switch ( v23 )
        {
          case 0:
            if ( !cItemMgr::use(&ItemMgr, g_p_Item) )
              goto LABEL_79;
            v26 = 0;
            if ( 2 * this->field_94 + 4 > 0 )
            {
              v27 = this->dword10;
              do
              {
                *(uint8_t *)(*v27 + 0x8A) |= 0xFu;
                ++v26;
                ++v27;
              }
              while ( v26 < 2 * this->field_94 + 4 );
            }
            this->dword98 = 1;
            SndCall(0, 8u, 0, 0, 0, 0);
            break;
          case 1:
            if ( MapMgr.m_nArray_8 > 2 )
              model = (cMap *)((char *)MapMgr.m_Array_4 + 2 * MapMgr.m_blockSize_C);
            else
              model = 0;
            subScreen->p_exam_model_248 = model;
            subScreen->p_exam_item_244 = g_p_Item;
            if ( g_p_Item->id_0 == 0xA2 )
            {
              this->dword98 = 2;
            }
            else
            {
              Widget_SUB_SCREEN_::transit(this, 2, subScreen);
              SndCall(0, 0x1Au, 0, 0, 0, 0);
            }
            break;
          case 2:
            Widget_SUB_SCREEN_::transit(this, 1, subScreen);
            SndCall(0, 9u, 0, 0, 0, 0);
            break;
          case 3:
            this->dword90 = 1;
            this->field_96 = 1;
            SndCall(0, 0xBu, 0, 0, 0, 0);
            break;
          default:
LABEL_79:
            SndCall(0, 7u, 0, 0, 0, 0);
            goto LABEL_80;
        }
        return;
      }
    }
    v23 = 1;
    dword_87B5B4 = 1;
    goto LABEL_62;
  }
  v5 = dword90 - 1;
  if ( v5 )
  {
    if ( v5 != 1 )
    {
LABEL_97:
      for ( i = 0; i < 2; ++i )
        itemFrameMove(i, subScreen);
      return;
    }
  }
  else
  {
    v36 = 0;
    if ( dword_87B5B4 )
    {
      if ( dword_87B5B4 == 3 )
        v36 = 0x80;
    }
    else
    {
      v36 = 0x70;
    }
    v6 = 0;
    v7 = this->field_50;
    do
    {
      unit = IDSystem::unitPtr(&IdSub, v36 + v6, IDC_SSCRN_CKPT_0);
      *v7 = (DWORD)unit;
      unit->be_flag_0 |= 8u;
      *(uint8_t *)(*v7 + 0x8A) &= 0xF0u;
      ++v6;
      ++v7;
    }
    while ( v6 <= 0xA );
    v9 = this->dword10[2 * subScreen->cmd_menu_no_268 + 4];
    PSVECAdd(
      (const Vec *)(v9 + 0x94),
      (const Vec *)(*(uint32_t *)(v9 + 0x68) + 0x94),
      (Vec *)(this->field_50[0] + 0x94));
    this->dword90 = 2;
  }
  if ( Key.btn_trg_20.hi & 0x2000 | Key.btn_trg_20.lo & 0x40000000 )
  {
    v10 = this->field_50;
    v11 = 0xB;
    do
    {
      *(uint8_t *)(*v10++ + 0x8A) |= 0xFu;
      --v11;
    }
    while ( v11 );
    this->dword90 = 0;
    SndCall(0, 5u, 0, 0, 0, 0);
  }
  else
  {
    if ( (Key.btn_trg_20.lo & 0x80000000) == 0 )
    {
      v17 = (char)this->field_96;
      if ( KeyTrgCheck(KEY_U) )
      {
        --this->field_96;
      }
      else if ( KeyTrgCheck(KEY_D) )
      {
        ++this->field_96;
      }
      v18 = this->field_96;
      if ( v18 >= 0 )
      {
        if ( v18 > 1 )
          v18 = 1;
      }
      else
      {
        v18 = 0;
      }
      this->field_96 = v18;
      if ( v17 != v18 )
        SndCall(0, 0xAu, 0, 0, 0, 0);
      *(uint8_t *)this->field_50[5] &= ~8u;
      *(uint8_t *)this->field_50[7] &= ~8u;
      if ( this->field_96 )
        v19 = (uint8_t *)this->field_50[7];
      else
        v19 = (uint8_t *)this->field_50[5];
      *v19 |= 8u;
      goto LABEL_97;
    }
    if ( dword_87B5B4 == 3 )
    {
      if ( this->field_96 )
      {
        SndCall(0, 5u, 0, 0, 0, 0);
      }
      else
      {
        cItemMgr::dumpAll(&ItemMgr, g_p_Item);
        SndCall(0, 0xDu, 0, 0, 0, 0);
      }
    }
    v12 = 0;
    if ( 2 * this->field_94 + 4 > 0 )
    {
      v13 = this->dword10;
      do
      {
        *(uint8_t *)(*v13 + 0x8A) |= 0xFu;
        ++v12;
        ++v13;
      }
      while ( v12 < 2 * this->field_94 + 4 );
    }
    v14 = this->field_50;
    v15 = 0xB;
    do
    {
      *(uint8_t *)(*v14++ + 0x8A) |= 0xFu;
      --v15;
    }
    while ( v15 );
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

//======================================================================
// ItemCombine::move
// FO: 0x00370540 | RVA: 0x00371140 | VA: 0x00771140 | address: VERIFIED
// 1.1.0 FO: 0x003715D0 | RVA: 0x003721D0 | VA: 0x007721D0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void ItemCombine::move(ItemCombine *this, SUB_SCREEN *subScreen)
{
  SSCRN_ITEM *item;
  int8_t row_no;
  int row_no2;
  int8_t item_src;
  int v7;
  Widget_SUB_SCREEN *widgetSubScreen;
  int row_no3;
  cItem *item2;
  cItem *item3;
  cItem *pItem;

  item = subScreen->item_300;
  row_no = item->row_no_1;
  subScreen->cursor_mode_263 = 2;
  if ( Key.btn_trg_20.hi & 0x2000 | Key.btn_trg_20.lo & 0x40000000 )
  {
    row_no2 = row_no;
    item_src = item->item_src_4[row_no];
    v7 = item->item_no_2[row_no2] - item_src;
    item->item_no_2[row_no2] = item_src;
    item->item_dst_6[row_no2] = 0xFF;
    if ( v7 <= 0 )
    {
      if ( v7 >= 0 )
        itemFrameSet(subScreen);
      else
        g_action[row_no2] = 2;
    }
    else
    {
      g_action[row_no2] = 1;
    }
    if ( *((uint32_t *)this->children_8 + 1) )
    {
      this->quit(this, subScreen);
      widgetSubScreen = (Widget_SUB_SCREEN *)*((uint32_t *)this->children_8 + 1);
      this->next_C = widgetSubScreen;
      widgetSubScreen->init(widgetSubScreen, subScreen);
      this->next_C->next_C = this->next_C;
    }
  }
  else if ( (Key.btn_trg_20.lo & 0x80000000) != 0 )
  {
    row_no3 = row_no;
    pItem = ITEM_PTR(item->item_src_4[row_no], row_no);
    item2 = ITEM_PTR(item->item_dst_6[row_no3], row_no3);
    item3 = item2;
    if ( item2 == pItem || !cItemMgr::combine(&ItemMgr, item2, pItem, 0) )
    {
      SndCall(0, 7u, 0, 0, 0, 0);
    }
    else
    {
      cItemMgr::makeItemList(&ItemMgr, g_item_list, 0, g_item_num, gld_cnt);
      item->item_no_2[row_no3] = ITEM_AT(row_no3, item3);
      Widget_SUB_SCREEN_::transit(this, 0, subScreen);
      SndCall(0, 0x27u, 0, 0, 0, 0);
    }
  }
  else
  {
    itemSelect(subScreen, 1);
  }
}

//======================================================================
// SsItemInit::SsItemInit
// FO: 0x00371770 | RVA: 0x00372370 | VA: 0x00772370 | address: VERIFIED
// 1.1.0 FO: 0x00372800 | RVA: 0x00373400 | VA: 0x00773400 | code: same
// called by: SubScreenTask
// call: __thiscall
//======================================================================
SsItemInit *SsItemInit::SsItemInit(SsItemInit *this)
{
  int i;

  this->__vftable = (Widget_SUB_SCREEN_vtbl *)&Widget<SUB_SCREEN>::`vftable';
  this->next_C = this;
  this->maxNumChildren_4 = 1;
  this->children_8 = (Widget_SUB_SCREEN **)mem_alloc(4u, 0, 0, 1, 0xDu);
  for ( i = 0; i < this->maxNumChildren_4; ++i )
    this->children_8[i] = 0;
  this->__vftable = (Widget_SUB_SCREEN_vtbl *)&SsItemInit::`vftable';
  return this;
}

//======================================================================
// SsItemInit::SsItemInit_dtor_0
// FO: 0x003717D0 | RVA: 0x003723D0 | VA: 0x007723D0 | address: VERIFIED
// 1.1.0 FO: 0x00372860 | RVA: 0x00373460 | VA: 0x00773460 | code: same
// GameCube name: SsItemInit::~SsItemInit
// called by: nobody found
// call: __thiscall
//======================================================================
void SsItemInit::SsItemInit_dtor_0(SsItemInit *this)
{
  Widget_SUB_SCREEN **children;

  children = this->children_8;
  this->__vftable = (Widget_SUB_SCREEN_vtbl *)&Widget<SUB_SCREEN>::`vftable';
  Mem_free(children);
}

//======================================================================
// SsItemMain::SsItemMain
// FO: 0x003717F0 | RVA: 0x003723F0 | VA: 0x007723F0 | address: VERIFIED
// 1.1.0 FO: 0x00372880 | RVA: 0x00373480 | VA: 0x00773480 | code: same
// called by: SubScreenTask
// call: __thiscall
//======================================================================
SsItemMain *SsItemMain::SsItemMain(SsItemMain *this)
{
  int i;

  this->__vftable = (Widget_SUB_SCREEN_vtbl *)&Widget<SUB_SCREEN>::`vftable';
  this->next_C = this;
  this->maxNumChildren_4 = 6;
  this->children_8 = (Widget_SUB_SCREEN **)mem_alloc(0x18u, 0, 0, 1, 0xDu);
  for ( i = 0; i < this->maxNumChildren_4; ++i )
    this->children_8[i] = 0;
  this->__vftable = (Widget_SUB_SCREEN_vtbl *)&SsItemMain::`vftable';
  return this;
}

//======================================================================
// SsItemMain::SsItemMain_dtor_0
// FO: 0x00371850 | RVA: 0x00372450 | VA: 0x00772450 | address: VERIFIED
// 1.1.0 FO: 0x003728E0 | RVA: 0x003734E0 | VA: 0x007734E0 | code: same
// GameCube name: SsItemMain::~SsItemMain
// called by: nobody found
// call: __thiscall
//======================================================================
void SsItemMain::SsItemMain_dtor_0(SsItemMain *this)
{
  Widget_SUB_SCREEN **children;

  children = this->children_8;
  this->__vftable = (Widget_SUB_SCREEN_vtbl *)&Widget<SUB_SCREEN>::`vftable';
  Mem_free(children);
}

//======================================================================
// SsItemInit::SsItemInit_dtor
// FO: 0x003728A0 | RVA: 0x003734A0 | VA: 0x007734A0 | address: VERIFIED
// 1.1.0 FO: 0x00373930 | RVA: 0x00374530 | VA: 0x00774530 | code: same
// GameCube name: SsItemInit::~SsItemInit
// called by: nobody found
// call: __thiscall
//======================================================================
SsItemInit *SsItemInit::SsItemInit_dtor(SsItemInit *this, char a2)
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
// SsItemMain::SsItemMain_dtor
// FO: 0x003728E0 | RVA: 0x003734E0 | VA: 0x007734E0 | address: VERIFIED
// 1.1.0 FO: 0x00373970 | RVA: 0x00374570 | VA: 0x00774570 | code: same
// GameCube name: SsItemMain::~SsItemMain
// called by: nobody found
// call: __thiscall
//======================================================================
SsItemMain *SsItemMain::SsItemMain_dtor(SsItemMain *this, char a2)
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
// dynInit_flt_87B52C_plusPi_6FEE60
// FO: 0x006FE260 | RVA: 0x006FEE60 | VA: 0x00AFEE60 | address: VERIFIED
// 1.1.0 FO: 0x006FF5B0 | RVA: 0x007001B0 | VA: 0x00B001B0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_87B52C_plusPi_6FEE60()
{
  flt_87B52C = flt_81C548 + 3.141592741012573;
}

