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
//======================================================================
void __usercall itemCameraInit_36EE20(CAMERA *a1@<eax>, SUB_SCREEN *a2@<ecx>)
{
  sscrnCameraInit(a2, a1);
}

//======================================================================
// SsItemInit::init
// FO: 0x0036D1D0 | RVA: 0x0036DDD0 | VA: 0x0076DDD0 | address: VERIFIED
// 1.1.0 FO: 0x0036E230 | RVA: 0x0036EE30 | VA: 0x0076EE30 | code: same
// called by: nobody found
//======================================================================
void __thiscall SsItemInit::init(SsItemInit *this, SUB_SCREEN *a2)
{
  this->field_10 = a2->open_flag_2C != SS_OPEN_ITEM ? 0 : 2;
  g_cap_bak = 0;
}

//======================================================================
// sscrn_item_out_init
// FO: 0x0036D200 | RVA: 0x0036DE00 | VA: 0x0076DE00 | address: VERIFIED
// 1.1.0 FO: 0x0036E260 | RVA: 0x0036EE60 | VA: 0x0076EE60 | code: same
// called by: SsItemMain::quit
//======================================================================
void __usercall sscrn_item_out_init(SUB_SCREEN *a1@<edi>)
{
  ID_UNIT *v1; // eax
  ID_UNIT *v2; // eax
  ID_UNIT *v3; // esi
  FUNC_PATH_PTR *v4; // eax
  ID_UNIT *v5; // eax
  FUNC_PATH_PTR *v6; // edx
  ID_UNIT *v7; // esi
  ID_UNIT *v8; // eax
  B_SPLINE_3_PTR *v9; // [esp-4h] [ebp-Ch]
  B_SPLINE_3_PTR *v10; // [esp-4h] [ebp-Ch]

  v1 = IDSystem::unitPtr(&IdSub, 0, IDC_SSCRN_2);
  v1->rev_flag_8A |= 1u;
  v2 = IDSystem::unitPtr(&IdSub, 5u, IDC_SSCRN_2);
  v2->rev_flag_8A |= 4u;
  v3 = IDSystem::unitPtr(&IdNum, 0x40u, IDC_SSCRN_1);
  v4 = ss_g_p_path_org[0];
  v3->pPath_12C = ss_g_p_path_org[0];
  v3->pScurve_134 = ss_g_p_hrmt_org[0];
  v9 = ss_g_p_spln_org[0];
  v3->pBSpline_130 = ss_g_p_spln_org[0];
  FuncPathParametrize(v4, v9);
  if ( g_path_change )
  {
    v3->rev_flag_8A &= ~1u;
    v3->pos0_94 = g_pos_ini[0];
    IDSystem::setTime(&IdSub, v3, 0);
    IDSystem::movePos(&IdSub, v3);
    IDSystem::setTime(&IdSub, v3, 0xF);
    IDSystem::movePos(&IdSub, v3);
  }
  v3->rev_flag_8A |= 1u;
  v5 = IDSystem::unitPtr(&IdNum, 0x50u, IDC_SSCRN_1);
  v6 = ss_g_p_path_org[1];
  v7 = v5;
  v5->pPath_12C = ss_g_p_path_org[1];
  v5->pScurve_134 = ss_g_p_hrmt_org[1];
  v10 = ss_g_p_spln_org[1];
  v5->pBSpline_130 = ss_g_p_spln_org[1];
  FuncPathParametrize(v6, v10);
  if ( g_path_change )
  {
    v7->rev_flag_8A &= ~1u;
    v7->pos0_94.x = g_pos_ini[1].x;
    v7->pos0_94.y = g_pos_ini[1].y;
    v7->pos0_94.z = g_pos_ini[1].z;
    IDSystem::setTime(&IdSub, v7, 0);
    IDSystem::movePos(&IdSub, v7);
    IDSystem::setTime(&IdSub, v7, 0xF);
    IDSystem::movePos(&IdSub, v7);
  }
  v7->rev_flag_8A |= 1u;
  v8 = IDSystem::unitPtr(&IdSub, 1u, IDC_SSCRN_CKPT_2);
  v8->rev_flag_8A |= 1u;
  if ( a1->menu_next_261 == 2 )
  {
    LifeMeter::frameOut(&Cckpt.m_LifeMeter_0);
    a1->alpha_flag_265 = 1;
  }
}
// 87B348: using guessed type char g_path_change;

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
//======================================================================
cItem *__fastcall ITEM_PTR(int a1, int a2)
{
  uint8_t v2; // al

  byte_87B598 = 0;
  if ( a1 < 0 )
    return (cItem *)&unk_87B594;
  if ( a1 > g_item_num[a2] - 1 )
    return (cItem *)&unk_87B594;
  v2 = g_item_list[a1 + a2 * g_item_num[0]];
  if ( v2 == 0xFF )
    return (cItem *)&unk_87B594;
  else
    return cItemMgr::at(&ItemMgr, v2);
}
// 87B358: using guessed type uint8_t g_item_list[384];
// 87B598: using guessed type char byte_87B598;

//======================================================================
// ITEM_AT
// FO: 0x0036D4B0 | RVA: 0x0036E0B0 | VA: 0x0076E0B0 | address: VERIFIED
// 1.1.0 FO: 0x0036E510 | RVA: 0x0036F110 | VA: 0x0076F110 | code: same
// called by: ItemCombine::move
//======================================================================
int __usercall ITEM_AT@<eax>(int a1@<edi>, cItem *a2)
{
  int v2; // esi

  v2 = 0;
  if ( g_item_num[a1] <= 0 )
    return 0xFFFFFFFF;
  while ( a2 != cItemMgr::at(&ItemMgr, g_item_list[v2 + a1 * g_item_num[0]]) )
  {
    if ( ++v2 >= g_item_num[a1] )
      return 0xFFFFFFFF;
  }
  return v2;
}
// 87B358: using guessed type uint8_t g_item_list[384];

//======================================================================
// itemTexNo
// FO: 0x0036D520 | RVA: 0x0036E120 | VA: 0x0076E120 | address: VERIFIED
// 1.1.0 FO: 0x0036E580 | RVA: 0x0036F180 | VA: 0x0076F180 | code: same
// called by: ItemCombine::init, ItemSelect::init, itemFrameInit, itemFrameSet
//======================================================================
int __thiscall itemTexNo(void *this)
{
  int result; // eax
  int v2; // [esp+0h] [ebp-74h]
  _DWORD v3[26]; // [esp+4h] [ebp-70h] BYREF
  __int16 v4; // [esp+6Ch] [ebp-8h]
  char v5; // [esp+6Eh] [ebp-6h]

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
  while ( this != (void *)*((unsigned __int8 *)&v3[0xFFFFFFFF] + result) )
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
//======================================================================
char __usercall frameMarkNo@<al>(int a1@<ecx>, int a2@<eax>)
{
  char result; // al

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
void __cdecl itemListMake()
{
  g_item_list_num = cItemMgr::makeItemList(&ItemMgr, g_item_list, 0, g_item_num, gld_cnt);
}
// 87B349: using guessed type char g_item_list_num;
// 87B355: using guessed type _BYTE gld_cnt[3];
// 87B358: using guessed type uint8_t g_item_list[384];

//======================================================================
// ItemCombine::quit
// FO: 0x0036D750 | RVA: 0x0036E350 | VA: 0x0076E350 | address: VERIFIED
// 1.1.0 FO: 0x0036E7B0 | RVA: 0x0036F3B0 | VA: 0x0076F3B0 | code: same
// called by: nobody found
//======================================================================
void __thiscall ItemCombine::quit(ItemCombine *this, SUB_SCREEN *a2)
{
  SSCRN_ITEM *item_300; // esi
  int row_no_1; // edi
  char v4; // bl
  ID_UNIT *v5; // eax
  ID_UNIT *v6; // eax
  ID_UNIT *v7; // eax
  uint8_t a2a; // [esp+14h] [ebp+8h]

  item_300 = a2->item_300;
  row_no_1 = item_300->row_no_1;
  v4 = 0;
  a2a = 0;
  if ( !item_300->row_no_1 )
  {
    v4 = 0x60;
    goto LABEL_5;
  }
  if ( item_300->row_no_1 == 1 )
  {
    v4 = 0x70;
LABEL_5:
    a2a = v4;
  }
  v5 = IDSystem::unitPtr(&IdSub, a2a, IDC_SSCRN_2);
  v5->rev_flag_8A |= 0xFu;
  v6 = IDSystem::unitPtr(&IdSub, v4 + 1, IDC_SSCRN_2);
  v6->be_flag_0 &= ~8u;
  v7 = IDSystem::unitPtr(&IdSub, v4 + 2, IDC_SSCRN_2);
  v7->be_flag_0 &= ~8u;
  item_300->item_dst_6[row_no_1] = 0xFF;
}

//======================================================================
// setCommandId
// FO: 0x0036D7F0 | RVA: 0x0036E3F0 | VA: 0x0076E3F0 | address: VERIFIED
// 1.1.0 FO: 0x0036E850 | RVA: 0x0036F450 | VA: 0x0076F450 | code: same
// called by: ItemCommand::init, SsItemMain::init
//======================================================================
ID_UNIT *__usercall setCommandId@<eax>(unsigned __int8 a1@<al>, _BYTE *a2@<edi>, ID_UNIT **a3@<esi>)
{
  ID_UNIT *result; // eax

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
//======================================================================
ItemSelect *__thiscall ItemSelect::ItemSelect(ItemSelect *this)
{
  int i; // eax

  this->__vftable = (Widget_SUB_SCREEN_vtbl *)&Widget<SUB_SCREEN>::`vftable';
  this->next_C = this;
  this->maxNumChildren_4 = 1;
  this->children_8 = (Widget_SUB_SCREEN **)mem_alloc(4u, 0, 0, 1, 0xDu);
  for ( i = 0; i < this->maxNumChildren_4; ++i )
    this->children_8[i] = 0;
  this->__vftable = (Widget_SUB_SCREEN_vtbl *)&ItemSelect::`vftable';
  return this;
}
// 728288: using guessed type void *Widget<SUB_SCREEN>::`vftable';
// 7286C8: using guessed type void *ItemSelect::`vftable';

//======================================================================
// ItemSelect::ItemSelect_dtor_0
// FO: 0x0036D9F0 | RVA: 0x0036E5F0 | VA: 0x0076E5F0 | address: VERIFIED
// 1.1.0 FO: 0x0036EA50 | RVA: 0x0036F650 | VA: 0x0076F650 | code: same
// GameCube name: ItemSelect::~ItemSelect
// called by: nobody found
//======================================================================
void __thiscall ItemSelect::ItemSelect_dtor_0(ItemSelect *this)
{
  Widget_SUB_SCREEN **children_8; // [esp-4h] [ebp-4h]

  children_8 = this->children_8;
  this->__vftable = (Widget_SUB_SCREEN_vtbl *)&Widget<SUB_SCREEN>::`vftable';
  Mem_free(children_8);
}
// 728288: using guessed type void *Widget<SUB_SCREEN>::`vftable';

//======================================================================
// ItemCommand::ItemCommand
// FO: 0x0036DA10 | RVA: 0x0036E610 | VA: 0x0076E610 | address: VERIFIED
// 1.1.0 FO: 0x0036EA70 | RVA: 0x0036F670 | VA: 0x0076F670 | code: same
// called by: SsItemMain::init
//======================================================================
ItemCommand *__thiscall ItemCommand::ItemCommand(ItemCommand *this)
{
  int i; // eax

  this->__vftable = (Widget_SUB_SCREEN_vtbl *)&Widget<SUB_SCREEN>::`vftable';
  this->next_C = this;
  this->maxNumChildren_4 = 3;
  this->children_8 = (Widget_SUB_SCREEN **)mem_alloc(0xCu, 0, 0, 1, 0xDu);
  for ( i = 0; i < this->maxNumChildren_4; ++i )
    this->children_8[i] = 0;
  this->__vftable = (Widget_SUB_SCREEN_vtbl *)&ItemCommand::`vftable';
  return this;
}
// 728288: using guessed type void *Widget<SUB_SCREEN>::`vftable';
// 7286E0: using guessed type void *ItemCommand::`vftable';

//======================================================================
// ItemCommand::ItemCommand_dtor_0
// FO: 0x0036DA70 | RVA: 0x0036E670 | VA: 0x0076E670 | address: VERIFIED
// 1.1.0 FO: 0x0036EAD0 | RVA: 0x0036F6D0 | VA: 0x0076F6D0 | code: same
// GameCube name: ItemCommand::~ItemCommand
// called by: nobody found
//======================================================================
void __thiscall ItemCommand::ItemCommand_dtor_0(ItemCommand *this)
{
  Widget_SUB_SCREEN **children_8; // [esp-4h] [ebp-4h]

  children_8 = this->children_8;
  this->__vftable = (Widget_SUB_SCREEN_vtbl *)&Widget<SUB_SCREEN>::`vftable';
  Mem_free(children_8);
}
// 728288: using guessed type void *Widget<SUB_SCREEN>::`vftable';

//======================================================================
// ItemCombine::ItemCombine
// FO: 0x0036DA90 | RVA: 0x0036E690 | VA: 0x0076E690 | address: VERIFIED
// 1.1.0 FO: 0x0036EAF0 | RVA: 0x0036F6F0 | VA: 0x0076F6F0 | code: same
// called by: SsItemMain::init
//======================================================================
ItemCombine *__thiscall ItemCombine::ItemCombine(ItemCombine *this)
{
  int i; // eax

  this->__vftable = (Widget_SUB_SCREEN_vtbl *)&Widget<SUB_SCREEN>::`vftable';
  this->next_C = this;
  this->maxNumChildren_4 = 2;
  this->children_8 = (Widget_SUB_SCREEN **)mem_alloc(8u, 0, 0, 1, 0xDu);
  for ( i = 0; i < this->maxNumChildren_4; ++i )
    this->children_8[i] = 0;
  this->__vftable = (Widget_SUB_SCREEN_vtbl *)&ItemCombine::`vftable';
  return this;
}
// 728288: using guessed type void *Widget<SUB_SCREEN>::`vftable';
// 7286F8: using guessed type void *ItemCombine::`vftable';

//======================================================================
// ItemCombine::ItemCombine_dtor_0
// FO: 0x0036DAF0 | RVA: 0x0036E6F0 | VA: 0x0076E6F0 | address: VERIFIED
// 1.1.0 FO: 0x0036EB50 | RVA: 0x0036F750 | VA: 0x0076F750 | code: same
// GameCube name: ItemCombine::~ItemCombine
// called by: nobody found
//======================================================================
void __thiscall ItemCombine::ItemCombine_dtor_0(ItemCombine *this)
{
  Widget_SUB_SCREEN **children_8; // [esp-4h] [ebp-4h]

  children_8 = this->children_8;
  this->__vftable = (Widget_SUB_SCREEN_vtbl *)&Widget<SUB_SCREEN>::`vftable';
  Mem_free(children_8);
}
// 728288: using guessed type void *Widget<SUB_SCREEN>::`vftable';

//======================================================================
// itemNameDisp
// FO: 0x0036DB10 | RVA: 0x0036E710 | VA: 0x0076E710 | address: VERIFIED
// 1.1.0 FO: 0x0036EB70 | RVA: 0x0036F770 | VA: 0x0076F770 | code: changed
// called by: SsItemMain::move
//======================================================================
void __usercall itemNameDisp(SUB_SCREEN *a1@<eax>)
{
  SSCRN_ITEM *item_300; // esi
  ID_UNIT *v2; // eax
  int row_no_1; // ecx
  int v4; // edx
  ID_UNIT *v5; // ebx
  uint8_t v6; // al
  cItem *v7; // edi
  int v8; // esi
  int px; // [esp+Ch] [ebp-4h]

  item_300 = a1->item_300;
  v2 = IDSystem::unitPtr(&IdSub, 1u, IDC_SSCRN_CKPT_2);
  row_no_1 = item_300->row_no_1;
  v4 = item_300->item_no_2[row_no_1];
  v5 = v2;
  byte_87B598 = 0;
  if ( v4 < 0 || v4 > g_item_num[row_no_1] - 1 || (v6 = g_item_list[v4 + row_no_1 * g_item_num[0]], v6 == 0xFF) )
    v7 = (cItem *)&unk_87B594;
  else
    v7 = cItemMgr::at(&ItemMgr, v6);
  px = (int)((v5->pos_A0.x + 320.0) * 0.800000011920929);
  v8 = cMesCtrl.m_Msg_8[0].m_font_h_1D / (int)0xFFFFFFFE - (int)((240.0 - v5->pos_A0.y) * -0.800000011920929);
  if ( (v7->be_flag_4 & 1) != 0 )
  {
    MessageControl::setFontSize(&cMesCtrl, 0, word_81C53C, word_81C540);
    cMesCtrl.m_Msg_8[0].m_char_gap_7C = byte_81C538;
    cMesCtrl.m_Msg_8[0].m_line_gap_7A = 0;
    MessageControl::MesSet(&cMesCtrl, v7->id_0, px, v8, 0x20088u, 0, 0, 5);
  }
  else
  {
    MessageControl::Delete(&cMesCtrl, 0);
  }
}
// 81C538: using guessed type char byte_81C538;
// 81C53C: using guessed type __int16 word_81C53C;
// 81C540: using guessed type __int16 word_81C540;
// 87B358: using guessed type uint8_t g_item_list[384];
// 87B598: using guessed type char byte_87B598;

//======================================================================
// SsItemMain::quit
// FO: 0x0036DC70 | RVA: 0x0036E870 | VA: 0x0076E870 | address: VERIFIED
// 1.1.0 FO: 0x0036ECD0 | RVA: 0x0036F8D0 | VA: 0x0076F8D0 | code: same
// called by: nobody found
//======================================================================
void __thiscall SsItemMain::quit(SsItemMain *this, SUB_SCREEN *a2)
{
  ItemSelect *itemSelect_14; // ecx
  ItemCommand *itemCommand_18; // ecx
  ItemCombine *itemCombine_1C; // ecx
  SsItemExamine *ssItemExamine_20; // ecx

  itemSelect_14 = this->itemSelect_14;
  if ( itemSelect_14 )
    itemSelect_14->dtor(itemSelect_14, 1);
  itemCommand_18 = this->itemCommand_18;
  if ( itemCommand_18 )
    itemCommand_18->dtor(itemCommand_18, 1);
  itemCombine_1C = this->itemCombine_1C;
  if ( itemCombine_1C )
    itemCombine_1C->dtor(itemCombine_1C, 1);
  ssItemExamine_20 = this->ssItemExamine_20;
  if ( ssItemExamine_20 )
    ssItemExamine_20->dtor(ssItemExamine_20, 1);
  this->field_24 = 0;
  Mem_free(a2->item_300);
  sscrn_item_out_init(a2);
  a2->scrn_out_func_48 = sscrn_item_out;
}

//======================================================================
// itemFrameSet
// FO: 0x0036DD00 | RVA: 0x0036E900 | VA: 0x0076E900 | address: VERIFIED
// 1.1.0 FO: 0x0036ED60 | RVA: 0x0036F960 | VA: 0x0076F960 | code: same
// called by: ItemCombine::init, ItemCombine::move, SsItemMain::init, itemFrameMove, itemSelect
//======================================================================
int __cdecl itemFrameSet(SUB_SCREEN *a1)
{
  int v1; // ecx
  SSCRN_ITEM *item_300; // esi
  int v3; // edi
  int v4; // ebx
  ID_UNIT *v5; // esi
  int v6; // eax
  int v7; // ebx
  bool v8; // sf
  int v9; // eax
  uint8_t v10; // cl
  cItem *v11; // edi
  ID_CLASS v12; // edx
  ID_CLASS v13; // eax
  int num_2; // edx
  int result; // eax
  ITEM_INFO info; // [esp+Ch] [ebp-34h] BYREF
  int8_t *v17; // [esp+14h] [ebp-2Ch]
  SSCRN_ITEM *v18; // [esp+18h] [ebp-28h]
  int8_t *v19; // [esp+1Ch] [ebp-24h]
  int v20; // [esp+20h] [ebp-20h]
  int v21; // [esp+24h] [ebp-1Ch]
  ID_CLASS v22; // [esp+28h] [ebp-18h]
  uint8_t markNo[4]; // [esp+2Ch] [ebp-14h]
  float v24[3]; // [esp+30h] [ebp-10h] BYREF

  item_300 = a1->item_300;
  v3 = v1;
  v20 = v1;
  v18 = item_300;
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
  v17 = &item_300->item_dst_6[v3];
  v19 = &item_300->item_no_2[v3];
  v21 = 0;
  v22 = 8 * v3 + 0x40;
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
    v5 = IDSystem::unitPtr(&IdNum, markNo[0], IDC_SSCRN_1);
    v6 = *v19;
    v7 = v4 - 3;
    v8 = v7 + v6 < 0;
    v9 = v7 + v6;
    byte_87B598 = 0;
    if ( v8 || v9 > g_item_num[v3] - 1 || (v10 = g_item_list[v9 + v3 * g_item_num[0]], v10 == 0xFF) )
      v11 = (cItem *)&unk_87B594;
    else
      v11 = cItemMgr::at(&ItemMgr, v10);
    if ( *v17 == (int8_t)0xFF || v18->item_src_4[v20] != v7 + *v19 )
    {
      if ( (v11->be_flag_4 & 1) != 0 )
      {
        v5->be_flag_0 |= 8u;
        v5->tex_flag_8B |= 2u;
        v5->texNo_7A = itemTexNo((void *)v11->id_0);
        itemInfo(v11->id_0, &info);
        if ( info.maxNum_4 == 1 )
        {
          numDisp(v22, 0, 0, 0);
        }
        else
        {
          num_2 = v11->num_2;
          v24[0] = (float)dword_87B5A8;
          v24[1] = (float)dword_87B5A4;
          v24[2] = 0.0;
          numDisp(v22, num_2, v24, 1);
        }
      }
      else
      {
        v13 = v22;
        v5->be_flag_0 &= ~8u;
        numDisp(v13, 0, 0, 0);
      }
    }
    else
    {
      v12 = v22;
      v5->be_flag_0 &= ~8u;
      numDisp(v12, 0, 0, 0);
    }
    ++v22;
    result = ++v21 - 3;
    if ( v21 - 3 > 4 )
      return result;
    v3 = v20;
    v4 = v21;
  }
}
// 36F986: variable 'v1' is possibly undefined
// 87B349: using guessed type char g_item_list_num;
// 87B355: using guessed type _BYTE gld_cnt[3];
// 87B358: using guessed type uint8_t g_item_list[384];
// 87B598: using guessed type char byte_87B598;
// 87B5A4: using guessed type int dword_87B5A4;
// 87B5A8: using guessed type int dword_87B5A8;

//======================================================================
// itemFrameInit
// FO: 0x0036E020 | RVA: 0x0036EC20 | VA: 0x0076EC20 | address: VERIFIED
// 1.1.0 FO: 0x0036F080 | RVA: 0x0036FC80 | VA: 0x0076FC80 | code: same
// called by: SsItemMain::init
//======================================================================
int __cdecl itemFrameInit(SUB_SCREEN *a1)
{
  ID_UNIT *v1; // ebx
  int i; // esi
  ID_UNIT *v3; // eax
  int v4; // edi
  SUB_SCREEN *v5; // edx
  int v6; // ecx
  ID_UNIT *v7; // eax
  SSCRN_ITEM *v8; // edx
  ID_UNIT *v9; // edi
  int v10; // eax
  bool v11; // sf
  int v12; // eax
  uint8_t v13; // cl
  cItem *v14; // eax
  ID_CLASS v15; // eax
  cItem *v16; // eax
  ID_CLASS v17; // ecx
  cItem *v18; // edi
  int num_2; // eax
  int result; // eax
  ITEM_INFO info; // [esp+Ch] [ebp-30h] BYREF
  SUB_SCREEN *v22; // [esp+14h] [ebp-28h]
  SSCRN_ITEM *item_300; // [esp+18h] [ebp-24h]
  cItem *v24; // [esp+1Ch] [ebp-20h]
  int v25; // [esp+20h] [ebp-1Ch]
  ID_CLASS v26; // [esp+24h] [ebp-18h]
  uint8_t markNo[4]; // [esp+28h] [ebp-14h]
  float v28[3]; // [esp+2Ch] [ebp-10h] BYREF

  v1 = 0;
  v22 = a1;
  g_path_change = 0;
  for ( i = 0; i < 2; ++i )
  {
    if ( i )
    {
      if ( i != 1 )
        goto LABEL_7;
      v3 = IDSystem::unitPtr(&IdNum, 0x50u, IDC_SSCRN_1);
    }
    else
    {
      v3 = IDSystem::unitPtr(&IdNum, 0x40u, IDC_SSCRN_1);
    }
    v1 = v3;
LABEL_7:
    ss_g_p_path_org[i] = v1->pPath_12C;
    ss_g_p_hrmt_org[i] = v1->pScurve_134;
    ss_g_p_spln_org[i] = v1->pBSpline_130;
    g_pos_ini[i].x = v1->pos0_94.x;
    v4 = i;
    g_pos_ini[v4].y = v1->pos0_94.y;
    g_pos_ini[v4].z = v1->pos0_94.z;
    IDSystem::setTime(&IdSub, v1, 0xF);
    IDSystem::movePos(&IdSub, v1);
    g_pos_end[i].x = v1->pos_A0.x;
    g_pos_end[i].y = v1->pos_A0.y;
    g_pos_end[i].z = v1->pos_A0.z;
    IDSystem::setTime(&IdSub, v1, 0);
    v5 = v22;
    g_action[i] = 3;
    item_300 = v5->item_300;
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
    v26 = 8 * i + 0x40;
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
      v7 = IDSystem::unitPtr(&IdNum, markNo[0], IDC_SSCRN_1);
      v8 = item_300;
      v9 = v7;
      v10 = item_300->item_no_2[i];
      v11 = v25 - 3 + v10 < 0;
      v12 = v25 - 3 + v10;
      byte_87B598 = 0;
      if ( v11 || v12 > g_item_num[i] - 1 || (v13 = g_item_list[v12 + i * g_item_num[0]], v13 == 0xFF) )
      {
        v24 = (cItem *)&unk_87B594;
      }
      else
      {
        v14 = cItemMgr::at(&ItemMgr, v13);
        v8 = item_300;
        v24 = v14;
      }
      if ( v8->item_dst_6[i] == (int8_t)0xFF || v8->item_src_4[i] != v25 - 3 + v8->item_no_2[i] )
      {
        v16 = v24;
        if ( (v24->be_flag_4 & 1) != 0 )
        {
          v9->be_flag_0 |= 8u;
          v9->tex_flag_8B |= 2u;
          v9->texNo_7A = itemTexNo((void *)v16->id_0);
          v18 = v24;
          itemInfo(v24->id_0, &info);
          if ( info.maxNum_4 == 1 )
          {
            numDisp(v26, 0, 0, 0);
          }
          else
          {
            num_2 = v18->num_2;
            v28[0] = (float)dword_87B5A8;
            v28[1] = (float)dword_87B5A4;
            v28[2] = 0.0;
            numDisp(v26, num_2, v28, 1);
          }
        }
        else
        {
          v17 = v26;
          v9->be_flag_0 &= ~8u;
          numDisp(v17, 0, 0, 0);
        }
      }
      else
      {
        v15 = v26;
        v9->be_flag_0 &= ~8u;
        numDisp(v15, 0, 0, 0);
      }
      ++v26;
      result = ++v25 - 3;
      if ( v25 - 3 > 4 )
        break;
      v6 = v25;
    }
  }
  return result;
}
// 87B348: using guessed type char g_path_change;
// 87B349: using guessed type char g_item_list_num;
// 87B355: using guessed type _BYTE gld_cnt[3];
// 87B358: using guessed type uint8_t g_item_list[384];
// 87B598: using guessed type char byte_87B598;
// 87B5A4: using guessed type int dword_87B5A4;
// 87B5A8: using guessed type int dword_87B5A8;

//======================================================================
// itemFrameMove
// FO: 0x0036E450 | RVA: 0x0036F050 | VA: 0x0076F050 | address: VERIFIED
// 1.1.0 FO: 0x0036F4B0 | RVA: 0x003700B0 | VA: 0x007700B0 | code: same
// called by: ItemCommand::move, itemSelect
//======================================================================
int __usercall itemFrameMove@<eax>(int a1@<edi>, SUB_SCREEN *a2)
{
  ID_UNIT *v2; // esi
  ID_UNIT *v3; // eax
  int result; // eax
  float x; // ecx
  Vec *v6; // eax
  ID_UNIT *v7; // eax
  uint8_t v8; // [esp-8h] [ebp-Ch]

  v2 = 0;
  if ( a1 )
  {
    if ( a1 != 1 )
      goto LABEL_6;
    v3 = IDSystem::unitPtr(&IdNum, 0x50u, IDC_SSCRN_1);
  }
  else
  {
    v3 = IDSystem::unitPtr(&IdNum, 0x40u, IDC_SSCRN_1);
  }
  v2 = v3;
LABEL_6:
  result = g_action[a1];
  if ( result <= 0 )
    return result;
  if ( result <= 2 )
  {
    x = g_pos_end[a1].x;
    v6 = &g_pos_end[a1];
    g_path_change = 1;
    v2->pos0_94.x = x;
    v2->pos0_94.y = v6->y;
    v2->pos0_94.z = v6->z;
    if ( g_action[a1] == 1 )
    {
      v2->pPath_12C = IDSystem::unitPtr(&IdNum, 6u, IDC_SSCRN_1)->pPath_12C;
      v7 = IDSystem::unitPtr(&IdNum, 6u, IDC_SSCRN_1);
      v8 = 6;
    }
    else
    {
      if ( g_action[a1] != 2 )
      {
LABEL_16:
        FuncPathParametrize(v2->pPath_12C, v2->pBSpline_130);
        IDSystem::setTime(&IdSub, v2, 0);
        v2->anima_state_91 &= ~1u;
        result = itemFrameSet(a2);
        g_action[a1] = 3;
        return result;
      }
      v2->pPath_12C = IDSystem::unitPtr(&IdNum, 7u, IDC_SSCRN_1)->pPath_12C;
      v7 = IDSystem::unitPtr(&IdNum, 7u, IDC_SSCRN_1);
      v8 = 7;
    }
    v2->pScurve_134 = v7->pScurve_134;
    v2->pBSpline_130 = IDSystem::unitPtr(&IdNum, v8, IDC_SSCRN_1)->pBSpline_130;
    goto LABEL_16;
  }
  if ( result == 3 && (v2->anima_state_91 & 1) != 0 )
    g_action[a1] = 0;
  return result;
}
// 87B348: using guessed type char g_path_change;

//======================================================================
// itemSelect
// FO: 0x0036E610 | RVA: 0x0036F210 | VA: 0x0076F210 | address: VERIFIED
// 1.1.0 FO: 0x0036F670 | RVA: 0x00370270 | VA: 0x00770270 | code: same
// called by: ItemCombine::move, ItemSelect::move
//======================================================================
int __cdecl itemSelect(SUB_SCREEN *a1, int a2)
{
  SSCRN_ITEM *item_300; // esi
  int v3; // ebx
  int8_t *v4; // edi
  int v5; // eax
  int8_t row_no_1; // bl
  char v7; // al
  char v8; // cl
  int8_t v9; // bl
  int i; // ebx
  ID_UNIT *v11; // eax
  int j; // edi
  int v14; // [esp+Ch] [ebp-8h]
  char v15; // [esp+13h] [ebp-1h]

  item_300 = a1->item_300;
  v14 = 0;
  if ( a1->open_flag_2C == SS_OPEN_ITEM )
  {
    item_300->row_no_1 = 0;
    goto LABEL_3;
  }
  if ( a2 )
    goto LABEL_3;
  row_no_1 = item_300->row_no_1;
  if ( KeyRepCheck(KEY_U) )
    --item_300->row_no_1;
  if ( KeyRepCheck(KEY_D) )
    ++item_300->row_no_1;
  v7 = item_300->row_no_1;
  if ( v7 >= (char)0xFFFFFFFF )
  {
    if ( v7 > 1 )
      v7 = 1;
  }
  else
  {
    v7 = 0xFF;
  }
  item_300->row_no_1 = v7;
  if ( row_no_1 == v7 )
  {
LABEL_3:
    v3 = item_300->row_no_1;
    if ( g_item_num[v3] )
    {
      v4 = &item_300->item_no_2[v3];
      v15 = *v4;
      if ( KeyRepCheck(KEY_L) )
        --*v4;
      if ( KeyRepCheck(KEY_R) )
        ++*v4;
      if ( *v4 >= 0 )
      {
        v5 = g_item_num[v3] - 1;
        if ( *v4 <= v5 )
          LOBYTE(v5) = *v4;
      }
      else
      {
        LOBYTE(v5) = 0;
      }
      *v4 = v5;
      if ( a2 )
      {
        if ( a2 == 1 )
          item_300->item_dst_6[v3] = v5;
      }
      else
      {
        item_300->item_src_4[v3] = v5;
        item_300->item_dst_6[v3] = 0xFF;
      }
      v8 = v15;
      if ( v15 != (_BYTE)v5 )
      {
        if ( g_action[item_300->row_no_1] == 3 )
        {
          *v4 = v15;
          v9 = v5;
          g_action[item_300->row_no_1] = 4;
          itemFrameSet(a1);
          v8 = v15;
          *v4 = v9;
        }
        if ( v8 <= *v4 )
          g_action[item_300->row_no_1] = 2;
        else
          g_action[item_300->row_no_1] = 1;
        a1->cursor_flag_264 = 1;
        goto LABEL_35;
      }
    }
    goto LABEL_36;
  }
  if ( v7 >= 0 )
  {
LABEL_35:
    SndCall(0, 6u, 0, 0, 0, 0);
    goto LABEL_36;
  }
  v14 = 1;
LABEL_36:
  for ( i = 0; i < 2; ++i )
  {
    v11 = IDSystem::unitPtr(&IdSub, i + 1, IDC_SSCRN_2);
    if ( i == item_300->row_no_1 )
      v11->be_flag_0 |= 8u;
    else
      v11->be_flag_0 &= ~8u;
  }
  for ( j = 0; j < 2; ++j )
    itemFrameMove(j, a1);
  return v14;
}

//======================================================================
// ItemSelect::init
// FO: 0x0036E890 | RVA: 0x0036F490 | VA: 0x0076F490 | address: VERIFIED
// 1.1.0 FO: 0x0036F8F0 | RVA: 0x003704F0 | VA: 0x007704F0 | code: same
// called by: nobody found
//======================================================================
void __thiscall ItemSelect::init(ItemSelect *this, SUB_SCREEN *a2)
{
  SUB_SCREEN *v2; // eax
  SSCRN_ITEM *item_300; // ecx
  int v4; // edi
  SSCRN_ITEM *v5; // esi
  int v6; // ebx
  ID_UNIT *v7; // esi
  int v8; // eax
  int v9; // ebx
  bool v10; // sf
  int v11; // eax
  uint8_t v12; // cl
  cItem *v13; // edi
  ID_CLASS v14; // edx
  ID_CLASS v15; // eax
  int num_2; // edx
  ITEM_INFO info; // [esp+Ch] [ebp-38h] BYREF
  int8_t *v18; // [esp+14h] [ebp-30h]
  SUB_SCREEN *v19; // [esp+18h] [ebp-2Ch]
  SSCRN_ITEM *v20; // [esp+1Ch] [ebp-28h]
  int8_t *v21; // [esp+20h] [ebp-24h]
  int v22; // [esp+24h] [ebp-20h]
  int i; // [esp+28h] [ebp-1Ch]
  ID_CLASS v24; // [esp+2Ch] [ebp-18h]
  uint8_t markNo[4]; // [esp+30h] [ebp-14h]
  float v26[3]; // [esp+34h] [ebp-10h] BYREF

  v2 = a2;
  item_300 = a2->item_300;
  v4 = 0;
  v19 = a2;
  *(_WORD *)item_300->item_dst_6 = 0xFFFF;
  for ( i = 0; ; v4 = i )
  {
    v5 = v2->item_300;
    v20 = v5;
    g_item_list_num = cItemMgr::makeItemList(&ItemMgr, g_item_list, 0, g_item_num, gld_cnt);
    if ( v4 )
    {
      if ( v4 == 1 )
        IDSystem::unitPtr(&IdNum, 0x50u, IDC_SSCRN_1);
    }
    else
    {
      IDSystem::unitPtr(&IdNum, 0x40u, IDC_SSCRN_1);
    }
    v6 = 0;
    v18 = &v5->item_dst_6[v4];
    v21 = &v5->item_no_2[v4];
    v22 = 0;
    v24 = 8 * v4 + 0x40;
    while ( 1 )
    {
      if ( v4 )
      {
        if ( v4 == 1 )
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
      v7 = IDSystem::unitPtr(&IdNum, markNo[0], IDC_SSCRN_1);
      v8 = *v21;
      v9 = v6 - 3;
      v10 = v9 + v8 < 0;
      v11 = v9 + v8;
      byte_87B598 = 0;
      if ( v10 || v11 > g_item_num[v4] - 1 || (v12 = g_item_list[v11 + v4 * g_item_num[0]], v12 == 0xFF) )
        v13 = (cItem *)&unk_87B594;
      else
        v13 = cItemMgr::at(&ItemMgr, v12);
      if ( *v18 == (int8_t)0xFF || v20->item_src_4[i] != v9 + *v21 )
      {
        if ( (v13->be_flag_4 & 1) != 0 )
        {
          v7->be_flag_0 |= 8u;
          v7->tex_flag_8B |= 2u;
          v7->texNo_7A = itemTexNo((void *)v13->id_0);
          itemInfo(v13->id_0, &info);
          if ( info.maxNum_4 == 1 )
          {
            numDisp(v24, 0, 0, 0);
          }
          else
          {
            num_2 = v13->num_2;
            v26[0] = (float)dword_87B5A8;
            v26[1] = (float)dword_87B5A4;
            v26[2] = 0.0;
            numDisp(v24, num_2, v26, 1);
          }
        }
        else
        {
          v15 = v24;
          v7->be_flag_0 &= ~8u;
          numDisp(v15, 0, 0, 0);
        }
      }
      else
      {
        v14 = v24;
        v7->be_flag_0 &= ~8u;
        numDisp(v14, 0, 0, 0);
      }
      ++v24;
      if ( ++v22 - 3 > 4 )
        break;
      v4 = i;
      v6 = v22;
    }
    if ( ++i >= 2 )
      break;
    v2 = v19;
  }
}
// 87B349: using guessed type char g_item_list_num;
// 87B355: using guessed type _BYTE gld_cnt[3];
// 87B358: using guessed type uint8_t g_item_list[384];
// 87B598: using guessed type char byte_87B598;
// 87B5A4: using guessed type int dword_87B5A4;
// 87B5A8: using guessed type int dword_87B5A8;

//======================================================================
// ItemCommand::init
// FO: 0x0036EBF0 | RVA: 0x0036F7F0 | VA: 0x0076F7F0 | address: VERIFIED
// 1.1.0 FO: 0x0036FC50 | RVA: 0x00370850 | VA: 0x00770850 | code: same
// called by: nobody found
//======================================================================
void __thiscall ItemCommand::init(ItemCommand *this, SUB_SCREEN *a2)
{
  char *v3; // edi
  int v4; // edx
  DWORD *dword10; // eax
  int v6; // eax
  _BYTE **p_pbyte20; // ebx
  _BYTE *v8; // ecx

  v3 = &this->field_94;
  setCommandId(a2->item_300->row_no_1 != 0, &this->field_94, (ID_UNIT **)this->dword10);
  v4 = 0;
  if ( 2 * *v3 + 4 > 0 )
  {
    dword10 = this->dword10;
    do
    {
      *(_BYTE *)(*dword10 + 0x8A) &= 0xF0u;
      *(_BYTE *)*dword10 |= 8u;
      ++v4;
      ++dword10;
    }
    while ( v4 < 2 * *v3 + 4 );
  }
  v6 = 0;
  this->dword90 = 0;
  this->field_95 = 1;
  this->dword98 = 0;
  a2->cmd_menu_no_268 = 0;
  if ( *v3 > 0 )
  {
    p_pbyte20 = &this->pbyte20;
    do
    {
      v8 = *p_pbyte20;
      if ( v6 == a2->cmd_menu_no_268 )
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
//======================================================================
void __thiscall ItemCombine::init(ItemCombine *this, SUB_SCREEN *a2)
{
  SSCRN_ITEM *item_300; // edi
  int row_no_1; // esi
  char v4; // bl
  ID_UNIT *v5; // eax
  ID_UNIT *v6; // eax
  ID_UNIT *v7; // eax
  int v8; // eax
  uint8_t v9; // cl
  ID_UNIT *v10; // ebx
  uint8_t markNo; // [esp+10h] [ebp-4h]
  cItem *markNoa; // [esp+10h] [ebp-4h]

  item_300 = a2->item_300;
  row_no_1 = item_300->row_no_1;
  v4 = 0;
  markNo = 0;
  if ( !item_300->row_no_1 )
  {
    v4 = 0x60;
    goto LABEL_5;
  }
  if ( item_300->row_no_1 == 1 )
  {
    v4 = 0x70;
LABEL_5:
    markNo = v4;
  }
  v5 = IDSystem::unitPtr(&IdSub, markNo, IDC_SSCRN_2);
  v5->rev_flag_8A &= 0xF0u;
  v6 = IDSystem::unitPtr(&IdSub, v4 + 1, IDC_SSCRN_2);
  v6->be_flag_0 |= 8u;
  v7 = IDSystem::unitPtr(&IdSub, v4 + 2, IDC_SSCRN_2);
  v7->be_flag_0 |= 8u;
  v8 = item_300->item_src_4[row_no_1];
  byte_87B598 = 0;
  if ( v8 < 0 || v8 > g_item_num[row_no_1] - 1 || (v9 = g_item_list[v8 + row_no_1 * g_item_num[0]], v9 == 0xFF) )
    markNoa = (cItem *)&unk_87B594;
  else
    markNoa = cItemMgr::at(&ItemMgr, v9);
  v10 = IDSystem::unitPtr(&IdSub, v4 + 1, IDC_SSCRN_2);
  v10->tex_flag_8B |= 2u;
  v10->texNo_7A = itemTexNo((void *)markNoa->id_0);
  item_300->item_dst_6[row_no_1] = item_300->item_src_4[row_no_1];
  itemFrameSet(a2);
}
// 87B358: using guessed type uint8_t g_item_list[384];
// 87B598: using guessed type char byte_87B598;

//======================================================================
// ItemSelect::ItemSelect_dtor
// FO: 0x0036EE30 | RVA: 0x0036FA30 | VA: 0x0076FA30 | address: VERIFIED
// 1.1.0 FO: 0x0036FE90 | RVA: 0x00370A90 | VA: 0x00770A90 | code: same
// GameCube name: ItemSelect::~ItemSelect
// called by: nobody found
//======================================================================
_DWORD *__thiscall ItemSelect::ItemSelect_dtor(_DWORD *this, char a2)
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
// ItemCommand::ItemCommand_dtor
// FO: 0x0036EE70 | RVA: 0x0036FA70 | VA: 0x0076FA70 | address: VERIFIED
// 1.1.0 FO: 0x0036FED0 | RVA: 0x00370AD0 | VA: 0x00770AD0 | code: same
// GameCube name: ItemCommand::~ItemCommand
// called by: nobody found
//======================================================================
_DWORD *__thiscall ItemCommand::ItemCommand_dtor(_DWORD *this, char a2)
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
// ItemCombine::ItemCombine_dtor
// FO: 0x0036EEB0 | RVA: 0x0036FAB0 | VA: 0x0076FAB0 | address: VERIFIED
// 1.1.0 FO: 0x0036FF10 | RVA: 0x00370B10 | VA: 0x00770B10 | code: same
// GameCube name: ItemCombine::~ItemCombine
// called by: nobody found
//======================================================================
_DWORD *__thiscall ItemCombine::ItemCombine_dtor(_DWORD *this, char a2)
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
// SsItemInit::move
// FO: 0x0036EEF0 | RVA: 0x0036FAF0 | VA: 0x0076FAF0 | address: VERIFIED
// 1.1.0 FO: 0x0036FF50 | RVA: 0x00370B50 | VA: 0x00770B50 | code: changed
// called by: nobody found
//======================================================================
void __thiscall SsItemInit::move(SsItemInit *this, SUB_SCREEN *a2)
{
  SUB_SCREEN *v2; // esi
  char v4; // al
  Widget_SUB_SCREEN *v5; // ecx
  uint32_t mram_size; // [esp+8h] [ebp-4h] BYREF

  v2 = a2;
  switch ( this->field_10 )
  {
    case 0u:
      if ( ((unsigned __int8 (__cdecl *)(SUB_SCREEN *))a2->scrn_out_func_48)(a2) == 1 )
      {
        if ( v2->menu_old_262 == 2 )
          v2->trans_off_41 = 1;
        IdSubErase();
        IdNumErase();
        IdFreeBuffer();
        IDSystem::set(
          &IdSub,
          (ID_FILE_HEADER *)&v2->cmmnPointer_1D8[*((_DWORD *)v2->cmmnPointer_1D8 + 0xC)],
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
    case 1u:
LABEL_6:
      if ( --dword_87B5B0 < 0 )
      {
        ++this->field_10;
        goto LABEL_8;
      }
      break;
    case 2u:
LABEL_8:
      IDSystem::dispSw(&IdSys, IDC_LIFE_METER, 1);
      IDSystem::dispSw(&IdSys, IDC_BLLT_ICON, 1);
      IDSystem::dispSw(&IdSub, IDC_SSCRN_PESETA, 1);
      IDSystem::dispSw(&IdSys, IDC_LASER_GAUGE, 1);
      sscrnDataFilename(v2, "ss_item.dat");
      dword_87B5AC = DvdReadN(v2->filename_0, (uint32_t)v2->pzzlPointer_1DC, 0, 0, 0, 0x10u);
      if ( dword_87B5AC > 0 )
      {
        if ( v2->menu_old_262 != 2 || v2->open_flag_2C == SS_OPEN_ITEM )
        {
          sscrnModelClear();
        }
        else
        {
          sscrnModelFree(v2);
          generalModelAlloc(v2);
          playerModelInit();
          sscrnLightClear(v2);
          LifeMeter::fix(&Cckpt.m_LifeMeter_0, 1u);
          LifeMeter::frameIn(&Cckpt.m_LifeMeter_0);
        }
        switch ( v2->filename_0[4] )
        {
          case 'e':
            dword_87B528 = 0x39000003;
            break;
          case 'h':
            v4 = v2->filename_0[5];
            if ( v4 == 0x74 )
            {
              dword_87B528 = 0x39000006;
            }
            else if ( v4 == 0x73 )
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
        v2->trans_off_41 = 0;
        ++this->field_10;
        goto LABEL_25;
      }
      break;
    case 3u:
LABEL_25:
      if ( cDvd::ReadCheck(&Dvd, dword_87B5AC, &mram_size, (uint32_t *)&a2, 0) == 1
        && FindImageInPack(dword_87B528) )
      {
        v2->pItemDat_1E4 = v2->pzzlPointer_1DC;
        ++this->field_10;
        dword_87B528 = 0;
        goto LABEL_28;
      }
      break;
    case 4u:
LABEL_28:
      if ( v2->open_flag_2C == SS_OPEN_ITEM )
        FadeSet_0(0, 5u, 0);
      if ( *this->children_8 )
      {
        this->quit(this, v2);
        v5 = *this->children_8;
        this->next_C = v5;
        v5->init(v5, v2);
        this->next_C->next_C = this->next_C;
      }
      break;
    default:
      break;
  }
  if ( v2->menu_old_262 == 2 && v2->open_flag_2C != SS_OPEN_ITEM )
  {
    if ( g_pPl )
      g_pPl->invisible_factor2_158 = 0.0;
    if ( g_pWp )
      g_pWp->invisible_factor2_158 = 0.0;
    if ( g_pBl )
      g_pBl->invisible_factor2_158 = 0.0;
  }
}
// 87B5B0: using guessed type int dword_87B5B0;

//======================================================================
// SsItemMain::init
// FO: 0x0036F290 | RVA: 0x0036FE90 | VA: 0x0076FE90 | address: VERIFIED
// 1.1.0 FO: 0x00370320 | RVA: 0x00370F20 | VA: 0x00770F20 | code: same
// called by: nobody found
//======================================================================
void __thiscall SsItemMain::init(SsItemMain *this, SUB_SCREEN *a2)
{
  ItemSelect *v3; // eax
  ItemSelect *v4; // eax
  ItemCommand *v5; // eax
  ItemCommand *v6; // eax
  ItemCombine *v7; // eax
  ItemCombine *v8; // eax
  SsItemExamine *v9; // eax
  SsItemExamine *v10; // eax
  ItemSelect *itemSelect_14; // eax
  ItemCommand *itemCommand_18; // eax
  ItemCommand *v13; // eax
  ItemCommand *v14; // eax
  ItemCombine *itemCombine_1C; // eax
  ItemCombine *v16; // eax
  SsItemExamine *ssItemExamine_20; // eax
  SUB_SCREEN *v18; // ebx
  int i; // esi
  int j; // esi
  int v21; // ecx
  ID_CLASS v22; // edi
  char v23; // al
  ID_UNIT *v24; // esi
  ID_UNIT *v25; // eax
  int v26; // edx
  int m; // eax
  ID_UNIT *v28; // eax
  ID_UNIT *v29; // eax
  ID_UNIT *v30; // eax
  ID_UNIT *v31; // eax
  ID_UNIT *v32; // eax
  ID_UNIT *v33; // eax
  ID_UNIT *v34; // eax
  SSCRN_ITEM *v35; // eax
  int v36[16]; // [esp+Ch] [ebp-4Ch] BYREF
  SsItemMain *v37; // [esp+4Ch] [ebp-Ch]
  int v38; // [esp+50h] [ebp-8h]
  int k; // [esp+54h] [ebp-4h]

  v37 = this;
  v3 = (ItemSelect *)operator new(0x14u);
  if ( v3 )
    v4 = ItemSelect::ItemSelect(v3);
  else
    v4 = 0;
  this->itemSelect_14 = v4;
  v5 = (ItemCommand *)operator new(0x9Cu);
  if ( v5 )
    v6 = ItemCommand::ItemCommand(v5);
  else
    v6 = 0;
  this->itemCommand_18 = v6;
  v7 = (ItemCombine *)operator new(0x10u);
  if ( v7 )
    v8 = ItemCombine::ItemCombine(v7);
  else
    v8 = 0;
  this->itemCombine_1C = v8;
  v9 = (SsItemExamine *)operator new(0x70u);
  if ( v9 )
    v10 = SsItemExamine::SsItemExamine(v9);
  else
    v10 = 0;
  this->ssItemExamine_20 = v10;
  itemSelect_14 = this->itemSelect_14;
  if ( itemSelect_14->maxNumChildren_4 > 0 )
    *itemSelect_14->children_8 = this->itemCommand_18;
  itemCommand_18 = this->itemCommand_18;
  if ( itemCommand_18->maxNumChildren_4 > 0 )
    *itemCommand_18->children_8 = this->itemSelect_14;
  v13 = this->itemCommand_18;
  if ( v13->maxNumChildren_4 > 1 )
    *((_DWORD *)v13->children_8 + 1) = this->itemCombine_1C;
  v14 = this->itemCommand_18;
  if ( v14->maxNumChildren_4 > 2 )
    *((_DWORD *)v14->children_8 + 2) = this->ssItemExamine_20;
  itemCombine_1C = this->itemCombine_1C;
  if ( itemCombine_1C->maxNumChildren_4 > 0 )
    *itemCombine_1C->children_8 = this->itemSelect_14;
  v16 = this->itemCombine_1C;
  if ( v16->maxNumChildren_4 > 1 )
    *((_DWORD *)v16->children_8 + 1) = this->itemCommand_18;
  ssItemExamine_20 = this->ssItemExamine_20;
  if ( ssItemExamine_20->maxNumChildren_4 > 0 )
    *ssItemExamine_20->children_8 = this->itemSelect_14;
  v18 = a2;
  this->field_24 = this->itemSelect_14;
  sscrnCameraInit(v18, &pG->Camera_74);
  IdTexDataLoad((uint32_t)&v18->pItemDat_1E4[*((_DWORD *)v18->pItemDat_1E4 + 5)], (TEX_OWNER)9);
  if ( !IDSystem::setCk(&IdSub, IDC_SSCRN_0) )
    IDSystem::set(
      &IdSub,
      (ID_FILE_HEADER *)&v18->cmmnPointer_1D8[*((_DWORD *)v18->cmmnPointer_1D8 + 0xC)],
      0xFFu,
      IDC_SSCRN_0,
      0xCu,
      2u,
      0);
  IDSystem::set(
    &IdNum,
    (ID_FILE_HEADER *)&v18->pItemDat_1E4[*((_DWORD *)v18->pItemDat_1E4 + 7)],
    0xFFu,
    IDC_SSCRN_1,
    0xCu,
    6u,
    0);
  for ( i = 0; i < 0x20; ++i )
    IDSystem::set(
      &IdNum,
      (ID_FILE_HEADER *)&v18->cmmnPointer_1D8[*((_DWORD *)v18->cmmnPointer_1D8 + 8)],
      0xFFu,
      (ID_CLASS)(i + 0x40),
      0xCu,
      5u,
      0);
  numRetain(0x20);
  for ( j = 0; j < 0x20; ++j )
    numDisp((ID_CLASS)(j + 0x40), 0, 0, 0);
  for ( a2 = 0; (int)a2 < 2; a2 = (SUB_SCREEN *)((char *)a2 + 1) )
  {
    v21 = 0;
    k = 0;
    v22 = 8 * (_DWORD)a2 + 0x40;
    v38 = 8;
    while ( 1 )
    {
      if ( a2 )
      {
        if ( a2 == (SUB_SCREEN *)1 )
        {
          switch ( v21 )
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
        switch ( v21 )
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
      v24 = IDSystem::unitPtr(&IdNum, v23 - 0x30, IDC_SSCRN_1);
      v25 = IDSystem::unitPtr(&IdNum, 0, v22);
      IDSystem::unitParent(&IdNum, v24, v25);
      ++k;
      ++v22;
      if ( !--v38 )
        break;
      v21 = k;
    }
  }
  IDSystem::set(
    &IdSub,
    (ID_FILE_HEADER *)&v18->pItemDat_1E4[*((_DWORD *)v18->pItemDat_1E4 + 6)],
    0xFFu,
    IDC_SSCRN_2,
    0xCu,
    4u,
    0);
  for ( k = 0; k < 2; ++k )
  {
    setCommandId(k, (_BYTE *)&a2 + 3, (ID_UNIT **)v36);
    v26 = 2 * SHIBYTE(a2) + 4;
    for ( m = 0; m < v26; ++m )
      *(_BYTE *)(v36[m] + 0x8A) |= 0xFu;
  }
  IDSystem::set(
    &IdSub,
    (ID_FILE_HEADER *)&v18->cmmnPointer_1D8[*((_DWORD *)v18->cmmnPointer_1D8 + 0x10)],
    0xFFu,
    IDC_SSCRN_CKPT_2,
    0x13u,
    1u,
    0);
  v28 = IDSystem::unitPtr(&IdSub, 0, IDC_SSCRN_CKPT_2);
  v28->be_flag_0 &= ~8u;
  v29 = IDSystem::unitPtr(&IdSub, 0x60u, IDC_SSCRN_2);
  v29->rev_flag_8A |= 0xFu;
  v30 = IDSystem::unitPtr(&IdSub, 0x61u, IDC_SSCRN_2);
  v30->be_flag_0 &= ~8u;
  v31 = IDSystem::unitPtr(&IdSub, 0x62u, IDC_SSCRN_2);
  v31->be_flag_0 &= ~8u;
  v32 = IDSystem::unitPtr(&IdSub, 0x70u, IDC_SSCRN_2);
  v32->rev_flag_8A |= 0xFu;
  v33 = IDSystem::unitPtr(&IdSub, 0x71u, IDC_SSCRN_2);
  v33->be_flag_0 &= ~8u;
  v34 = IDSystem::unitPtr(&IdSub, 0x72u, IDC_SSCRN_2);
  v34->be_flag_0 &= ~8u;
  sscrnLightCreate(v18, (unsigned __int16 *)&v18->cmmnPointer_1D8[*((_DWORD *)v18->cmmnPointer_1D8 + 0x12)]);
  if ( v18->menu_old_262 == 2 && v18->open_flag_2C != SS_OPEN_ITEM )
  {
    v18->alpha_flag_265 = 0;
    v18->alpha_cnt_266 = 0xA;
  }
  MesData.m_Data_4[2] = (MdtHeader_mb *)&v18->pItemDat_1E4[*((_DWORD *)v18->pItemDat_1E4 + 4)];
  MesData.m_flag_18[2] = 1;
  v35 = (SSCRN_ITEM *)mem_alloc(9u, 0, 0, 1, 0xDu);
  v18->item_300 = v35;
  bzero(v35, 9u);
  sscrnMainMenuInit(v18, 0);
  v37->field_10 = 0;
  v18->item_300->item_dst_6[0] = 0xFF;
  v18->item_300->item_dst_6[1] = 0xFF;
  itemFrameInit(v18);
  if ( g_cap_bak )
  {
    v18->item_300->row_no_1 = g_row_bak;
    v18->item_300->item_no_2[0] = g_src0_bak;
    v18->item_300->item_no_2[1] = g_src1_bak;
    itemFrameSet(v18);
    itemFrameSet(v18);
  }
  SndCall(0, 0x1Eu, 0, 0, 0, 0);
}
// 87B527: using guessed type char g_row_bak;

//======================================================================
// SsItemMain::move
// FO: 0x0036F8E0 | RVA: 0x003704E0 | VA: 0x007704E0 | address: VERIFIED
// 1.1.0 FO: 0x00370970 | RVA: 0x00371570 | VA: 0x00771570 | code: same
// called by: nobody found
//======================================================================
void __thiscall SsItemMain::move(SsItemMain *this, SUB_SCREEN *a2)
{
  SsItemExamine *v3; // eax
  DWORD v4; // eax
  Widget_SUB_SCREEN *v5; // ebx
  Widget_SUB_SCREEN *next_C; // ecx
  Widget_SUB_SCREEN *v7; // edx
  ItemSelect *itemSelect_14; // eax
  int v9; // eax
  ItemCommand *itemCommand_18; // eax
  int v11; // eax
  SSCRN_ITEM *item_300; // ecx

  v3 = (SsItemExamine *)this->field_24;
  if ( v3 )
  {
    if ( v3 != this->ssItemExamine_20 && !this->field_10 )
      itemNameDisp(a2);
    a2->cursor_mode_263 = 0;
    v4 = this->field_10;
    if ( v4 )
    {
      if ( v4 == 1 )
      {
        if ( sscrnMainMenu(a2) )
        {
          switch ( a2->menu_no_260 )
          {
            case 0:
              a2->item_300->row_no_1 = 0;
              sscrnMainMenuInit(a2, 0);
              this->field_10 = 0;
              SndCall(0, 6u, 0, 0, 0, 0);
              break;
            case 1:
              Widget_SUB_SCREEN_::transit(this, 1, a2);
              break;
            case 2:
              Widget_SUB_SCREEN_::transit(this, 3, a2);
              break;
            case 3:
              Widget_SUB_SCREEN_::transit(this, 4, a2);
              break;
            case 4:
              Widget_SUB_SCREEN_::transit(this, 0, a2);
              break;
            default:
              break;
          }
        }
        if ( KeyTrgCheck(KEY_D) )
        {
          a2->item_300->row_no_1 = 0;
          sscrnMainMenuInit(a2, 0);
          this->field_10 = 0;
          SndCall(0, 6u, 0, 0, 0, 0);
        }
      }
    }
    else
    {
      v5 = this->field_24;
      v5->move(v5, a2);
      next_C = v5->next_C;
      v7 = this->field_24;
      itemSelect_14 = this->itemSelect_14;
      this->field_28 = next_C;
      if ( v7 == itemSelect_14 )
      {
        v9 = itemSelect_14->field_10 - 1;
        if ( v9 )
        {
          if ( v9 == 1 )
          {
            this->field_10 = 1;
            a2->close_flag_34 |= 2u;
            sscrnMainMenuInit(a2, 1);
          }
          else if ( a2->open_flag_2C != SS_OPEN_ITEM && next_C == v7 && KeyTrgCheck(KEY_RB) )
          {
            a2->close_flag_34 = 0;
            a2->menu_old_262 = 0;
            Widget_SUB_SCREEN_::transit(this, 1, a2);
          }
        }
        else
        {
          a2->close_flag_34 |= 2u;
          Widget_SUB_SCREEN_::transit(this, 0, a2);
        }
      }
      itemCommand_18 = this->itemCommand_18;
      if ( this->field_24 == itemCommand_18 )
      {
        v11 = itemCommand_18->dword98 - 1;
        if ( v11 )
        {
          if ( v11 == 1 )
          {
            item_300 = a2->item_300;
            a2->close_flag_34 |= 2u;
            g_row_bak = item_300->row_no_1;
            g_src0_bak = a2->item_300->item_no_2[0];
            g_src1_bak = a2->item_300->item_no_2[1];
            Widget_SUB_SCREEN_::transit(this, 5, a2);
            SndCall(0, 0x1Au, 0, 0, 0, 0);
            this->field_24 = this->field_28;
            return;
          }
        }
        else
        {
          a2->close_flag_34 |= 2u;
          Widget_SUB_SCREEN_::transit(this, 0, a2);
        }
      }
      this->field_24 = this->field_28;
    }
  }
}
// 87B527: using guessed type char g_row_bak;

//======================================================================
// ItemSelect::move
// FO: 0x0036FB70 | RVA: 0x00370770 | VA: 0x00770770 | address: VERIFIED
// 1.1.0 FO: 0x00370C00 | RVA: 0x00371800 | VA: 0x00771800 | code: same
// called by: nobody found
//======================================================================
void __thiscall ItemSelect::move(ItemSelect *this, SUB_SCREEN *a2)
{
  SSCRN_ITEM *item_300; // edi
  int8_t row_no_1; // al
  int i; // ebx
  ID_UNIT *v7; // eax
  int j; // ebx
  ID_UNIT *v9; // eax
  int k; // ebx
  ID_UNIT *v11; // eax
  int8_t a3_3; // [esp+17h] [ebp+Bh]

  item_300 = a2->item_300;
  row_no_1 = item_300->row_no_1;
  this->field_10 = 0;
  a3_3 = row_no_1;
  a2->cursor_mode_263 = 1;
  if ( sscrnKey2Game(a2) )
  {
    this->field_10 = 1;
  }
  else if ( Key.btn_trg_20.hi & 0x2000 | Key.btn_trg_20.lo & 0x40000000 )
  {
    this->field_10 = 2;
    SndCall(0, 0xAu, 0, 0, 0, 0);
    for ( i = 0; i < 2; ++i )
    {
      v7 = IDSystem::unitPtr(&IdSub, i + 1, IDC_SSCRN_2);
      v7->be_flag_0 |= 8u;
    }
  }
  else if ( (Key.btn_trg_20.lo & 0x80000000) != 0 )
  {
    g_p_Item = ITEM_PTR(item_300->item_src_4[a3_3], a3_3);
    if ( (g_p_Item->be_flag_4 & 1) != 0 )
    {
      Widget_SUB_SCREEN_::transit(this, 0, a2);
      for ( j = 0; j < 2; ++j )
      {
        v9 = IDSystem::unitPtr(&IdSub, j + 1, IDC_SSCRN_2);
        if ( j == item_300->row_no_1 )
          v9->be_flag_0 |= 8u;
        else
          v9->be_flag_0 &= ~8u;
      }
    }
  }
  else if ( itemSelect(a2, 0) )
  {
    this->field_10 = 2;
    SndCall(0, 0xAu, 0, 0, 0, 0);
    for ( k = 0; k < 2; ++k )
    {
      v11 = IDSystem::unitPtr(&IdSub, k + 1, IDC_SSCRN_2);
      v11->be_flag_0 |= 8u;
    }
  }
}

//======================================================================
// ItemCommand::move
// FO: 0x0036FD30 | RVA: 0x00370930 | VA: 0x00770930 | address: VERIFIED
// 1.1.0 FO: 0x00370DC0 | RVA: 0x003719C0 | VA: 0x007719C0 | code: same
// called by: nobody found
//======================================================================
void __thiscall ItemCommand::move(ItemCommand *this, SUB_SCREEN *a2)
{
  SSCRN_ITEM *item_300; // edi
  int dword90; // eax
  int v5; // eax
  int v6; // ebx
  DWORD *v7; // edi
  ID_UNIT *v8; // eax
  DWORD v9; // eax
  DWORD *v10; // ecx
  int v11; // edx
  int v12; // ecx
  DWORD *v13; // edx
  DWORD *v14; // ecx
  int v15; // edx
  Widget_SUB_SCREEN *v16; // ecx
  int v17; // edi
  char v18; // al
  _BYTE *v19; // esi
  int v20; // ecx
  DWORD *dword10; // edx
  Widget_SUB_SCREEN *v22; // ecx
  int v23; // edi
  int v24; // ecx
  DWORD *v25; // edx
  int v26; // ecx
  DWORD *v27; // edx
  cModel *v28; // eax
  SUB_SCREEN *v29; // edi
  char cmd_menu_no_268; // al
  int8_t v31; // al
  int v32; // ecx
  _BYTE **p_pbyte20; // eax
  _BYTE *v34; // edx
  int i; // edi
  char v36; // [esp+Fh] [ebp-1h]

  item_300 = a2->item_300;
  a2->cursor_mode_263 = 1;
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
          *(_BYTE *)(*dword10 + 0x8A) |= 0xFu;
          ++v20;
          ++dword10;
        }
        while ( v20 < 2 * this->field_94 + 4 );
      }
      if ( *this->children_8 )
      {
        this->quit(this, a2);
        v22 = *this->children_8;
        this->next_C = v22;
        v22->init(v22, a2);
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
        v29 = a2;
        --a2->cmd_menu_no_268;
      }
      else
      {
        v29 = a2;
        if ( KeyRepCheck(KEY_D) )
          ++a2->cmd_menu_no_268;
      }
      cmd_menu_no_268 = v29->cmd_menu_no_268;
      if ( cmd_menu_no_268 >= 0 )
        v31 = cmd_menu_no_268 > this->field_94 - 1 ? 0 : cmd_menu_no_268;
      else
        v31 = this->field_94 - 1;
      v29->cmd_menu_no_268 = v31;
      if ( KeyRepCheck(KEY_D|KEY_U) )
        SndCall(0, 0xAu, 0, 0, 0, 0);
      if ( this->field_95 != v29->cmd_menu_no_268 )
      {
        v32 = 0;
        if ( this->field_94 > 0 )
        {
          p_pbyte20 = &this->pbyte20;
          do
          {
            v34 = *p_pbyte20;
            if ( v32 == v29->cmd_menu_no_268 )
              *v34 |= 8u;
            else
              *v34 &= ~8u;
            ++v32;
            p_pbyte20 += 2;
          }
          while ( v32 < this->field_94 );
        }
        this->field_95 = v29->cmd_menu_no_268;
      }
      goto LABEL_97;
    }
    if ( item_300->row_no_1 )
    {
      if ( item_300->row_no_1 != 1 )
        goto LABEL_60;
      if ( a2->cmd_menu_no_268 )
      {
        if ( a2->cmd_menu_no_268 == 1 )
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
      if ( !a2->cmd_menu_no_268 )
      {
        v23 = 0;
        dword_87B5B4 = 0;
        goto LABEL_65;
      }
      if ( a2->cmd_menu_no_268 == 1 )
        goto LABEL_54;
      if ( a2->cmd_menu_no_268 != 2 )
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
              *(_BYTE *)(*v25 + 0x8A) |= 0xFu;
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
                *(_BYTE *)(*v27 + 0x8A) |= 0xFu;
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
              v28 = (cMap *)((char *)MapMgr.m_Array_4 + 2 * MapMgr.m_blockSize_C);
            else
              v28 = 0;
            a2->p_exam_model_248 = v28;
            a2->p_exam_item_244 = g_p_Item;
            if ( g_p_Item->id_0 == 0xA2 )
            {
              this->dword98 = 2;
            }
            else
            {
              Widget_SUB_SCREEN_::transit(this, 2, a2);
              SndCall(0, 0x1Au, 0, 0, 0, 0);
            }
            break;
          case 2:
            Widget_SUB_SCREEN_::transit(this, 1, a2);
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
        itemFrameMove(i, a2);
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
      v8 = IDSystem::unitPtr(&IdSub, v36 + v6, IDC_SSCRN_CKPT_0);
      *v7 = (DWORD)v8;
      v8->be_flag_0 |= 8u;
      *(_BYTE *)(*v7 + 0x8A) &= 0xF0u;
      ++v6;
      ++v7;
    }
    while ( v6 <= 0xA );
    v9 = this->dword10[2 * a2->cmd_menu_no_268 + 4];
    PSVECAdd(
      (const Vec *)(v9 + 0x94),
      (const Vec *)(*(_DWORD *)(v9 + 0x68) + 0x94),
      (Vec *)(this->field_50[0] + 0x94));
    this->dword90 = 2;
  }
  if ( Key.btn_trg_20.hi & 0x2000 | Key.btn_trg_20.lo & 0x40000000 )
  {
    v10 = this->field_50;
    v11 = 0xB;
    do
    {
      *(_BYTE *)(*v10++ + 0x8A) |= 0xFu;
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
      *(_BYTE *)this->field_50[5] &= ~8u;
      *(_BYTE *)this->field_50[7] &= ~8u;
      if ( this->field_96 )
        v19 = (_BYTE *)this->field_50[7];
      else
        v19 = (_BYTE *)this->field_50[5];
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
        *(_BYTE *)(*v13 + 0x8A) |= 0xFu;
        ++v12;
        ++v13;
      }
      while ( v12 < 2 * this->field_94 + 4 );
    }
    v14 = this->field_50;
    v15 = 0xB;
    do
    {
      *(_BYTE *)(*v14++ + 0x8A) |= 0xFu;
      --v15;
    }
    while ( v15 );
    if ( *this->children_8 )
    {
      this->quit(this, a2);
      v16 = *this->children_8;
      this->next_C = v16;
      v16->init(v16, a2);
      this->next_C->next_C = this->next_C;
    }
  }
}
// 87B5B4: using guessed type int dword_87B5B4;

//======================================================================
// ItemCombine::move
// FO: 0x00370540 | RVA: 0x00371140 | VA: 0x00771140 | address: VERIFIED
// 1.1.0 FO: 0x003715D0 | RVA: 0x003721D0 | VA: 0x007721D0 | code: same
// called by: nobody found
//======================================================================
void __thiscall ItemCombine::move(ItemCombine *this, SUB_SCREEN *a2)
{
  SSCRN_ITEM *item_300; // esi
  int8_t row_no_1; // dl
  int v5; // ecx
  int8_t v6; // dl
  int v7; // eax
  Widget_SUB_SCREEN *v8; // ecx
  int v9; // edi
  cItem *v10; // eax
  cItem *v11; // [esp+Ch] [ebp-8h]
  cItem *pItem_B; // [esp+10h] [ebp-4h]

  item_300 = a2->item_300;
  row_no_1 = item_300->row_no_1;
  a2->cursor_mode_263 = 2;
  if ( Key.btn_trg_20.hi & 0x2000 | Key.btn_trg_20.lo & 0x40000000 )
  {
    v5 = row_no_1;
    v6 = item_300->item_src_4[row_no_1];
    v7 = item_300->item_no_2[v5] - v6;
    item_300->item_no_2[v5] = v6;
    item_300->item_dst_6[v5] = 0xFF;
    if ( v7 <= 0 )
    {
      if ( v7 >= 0 )
        itemFrameSet(a2);
      else
        g_action[v5] = 2;
    }
    else
    {
      g_action[v5] = 1;
    }
    if ( *((_DWORD *)this->children_8 + 1) )
    {
      this->quit(this, a2);
      v8 = (Widget_SUB_SCREEN *)*((_DWORD *)this->children_8 + 1);
      this->next_C = v8;
      v8->init(v8, a2);
      this->next_C->next_C = this->next_C;
    }
  }
  else if ( (Key.btn_trg_20.lo & 0x80000000) != 0 )
  {
    v9 = row_no_1;
    pItem_B = ITEM_PTR(item_300->item_src_4[row_no_1], row_no_1);
    v10 = ITEM_PTR(item_300->item_dst_6[v9], v9);
    v11 = v10;
    if ( v10 == pItem_B || !cItemMgr::combine(&ItemMgr, v10, pItem_B, 0) )
    {
      SndCall(0, 7u, 0, 0, 0, 0);
    }
    else
    {
      cItemMgr::makeItemList(&ItemMgr, g_item_list, 0, g_item_num, gld_cnt);
      item_300->item_no_2[v9] = ITEM_AT(v9, v11);
      Widget_SUB_SCREEN_::transit(this, 0, a2);
      SndCall(0, 0x27u, 0, 0, 0, 0);
    }
  }
  else
  {
    itemSelect(a2, 1);
  }
}
// 87B355: using guessed type _BYTE gld_cnt[3];
// 87B358: using guessed type uint8_t g_item_list[384];

//======================================================================
// SsItemInit::SsItemInit
// FO: 0x00371770 | RVA: 0x00372370 | VA: 0x00772370 | address: VERIFIED
// 1.1.0 FO: 0x00372800 | RVA: 0x00373400 | VA: 0x00773400 | code: same
// called by: SubScreenTask
//======================================================================
SsItemInit *__thiscall SsItemInit::SsItemInit(SsItemInit *this)
{
  int i; // eax

  this->__vftable = (Widget_SUB_SCREEN_vtbl *)&Widget<SUB_SCREEN>::`vftable';
  this->next_C = this;
  this->maxNumChildren_4 = 1;
  this->children_8 = (Widget_SUB_SCREEN **)mem_alloc(4u, 0, 0, 1, 0xDu);
  for ( i = 0; i < this->maxNumChildren_4; ++i )
    this->children_8[i] = 0;
  this->__vftable = (Widget_SUB_SCREEN_vtbl *)&SsItemInit::`vftable';
  return this;
}
// 728288: using guessed type void *Widget<SUB_SCREEN>::`vftable';
// 7287C0: using guessed type void *SsItemInit::`vftable';

//======================================================================
// SsItemInit::SsItemInit_dtor_0
// FO: 0x003717D0 | RVA: 0x003723D0 | VA: 0x007723D0 | address: VERIFIED
// 1.1.0 FO: 0x00372860 | RVA: 0x00373460 | VA: 0x00773460 | code: same
// GameCube name: SsItemInit::~SsItemInit
// called by: nobody found
//======================================================================
void __thiscall SsItemInit::SsItemInit_dtor_0(SsItemInit *this)
{
  Widget_SUB_SCREEN **children_8; // [esp-4h] [ebp-4h]

  children_8 = this->children_8;
  this->__vftable = (Widget_SUB_SCREEN_vtbl *)&Widget<SUB_SCREEN>::`vftable';
  Mem_free(children_8);
}
// 728288: using guessed type void *Widget<SUB_SCREEN>::`vftable';

//======================================================================
// SsItemMain::SsItemMain
// FO: 0x003717F0 | RVA: 0x003723F0 | VA: 0x007723F0 | address: VERIFIED
// 1.1.0 FO: 0x00372880 | RVA: 0x00373480 | VA: 0x00773480 | code: same
// called by: SubScreenTask
//======================================================================
SsItemMain *__thiscall SsItemMain::SsItemMain(SsItemMain *this)
{
  int i; // eax

  this->__vftable = (Widget_SUB_SCREEN_vtbl *)&Widget<SUB_SCREEN>::`vftable';
  this->next_C = this;
  this->maxNumChildren_4 = 6;
  this->children_8 = (Widget_SUB_SCREEN **)mem_alloc(0x18u, 0, 0, 1, 0xDu);
  for ( i = 0; i < this->maxNumChildren_4; ++i )
    this->children_8[i] = 0;
  this->__vftable = (Widget_SUB_SCREEN_vtbl *)&SsItemMain::`vftable';
  return this;
}
// 728288: using guessed type void *Widget<SUB_SCREEN>::`vftable';
// 7287D8: using guessed type void *SsItemMain::`vftable';

//======================================================================
// SsItemMain::SsItemMain_dtor_0
// FO: 0x00371850 | RVA: 0x00372450 | VA: 0x00772450 | address: VERIFIED
// 1.1.0 FO: 0x003728E0 | RVA: 0x003734E0 | VA: 0x007734E0 | code: same
// GameCube name: SsItemMain::~SsItemMain
// called by: nobody found
//======================================================================
void __thiscall SsItemMain::SsItemMain_dtor_0(SsItemMain *this)
{
  Widget_SUB_SCREEN **children_8; // [esp-4h] [ebp-4h]

  children_8 = this->children_8;
  this->__vftable = (Widget_SUB_SCREEN_vtbl *)&Widget<SUB_SCREEN>::`vftable';
  Mem_free(children_8);
}
// 728288: using guessed type void *Widget<SUB_SCREEN>::`vftable';

//======================================================================
// SsItemInit::SsItemInit_dtor
// FO: 0x003728A0 | RVA: 0x003734A0 | VA: 0x007734A0 | address: VERIFIED
// 1.1.0 FO: 0x00373930 | RVA: 0x00374530 | VA: 0x00774530 | code: same
// GameCube name: SsItemInit::~SsItemInit
// called by: nobody found
//======================================================================
SsItemInit *__thiscall SsItemInit::SsItemInit_dtor(SsItemInit *this, char a2)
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
// SsItemMain::SsItemMain_dtor
// FO: 0x003728E0 | RVA: 0x003734E0 | VA: 0x007734E0 | address: VERIFIED
// 1.1.0 FO: 0x00373970 | RVA: 0x00374570 | VA: 0x00774570 | code: same
// GameCube name: SsItemMain::~SsItemMain
// called by: nobody found
//======================================================================
SsItemMain *__thiscall SsItemMain::SsItemMain_dtor(SsItemMain *this, char a2)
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
// 81C548: using guessed type float flt_81C548;
// 87B52C: using guessed type float flt_87B52C;

