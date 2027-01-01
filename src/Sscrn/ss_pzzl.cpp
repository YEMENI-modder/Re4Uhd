// Sscrn/ss_pzzl.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 95 | FO 0x00371660 .. 0x006FE320

#include "bio4.h"

// ---- Globals used only by this file ----
const char aSspzzlmainInit[] = "SsPzzlMain::init"; // idb | EXE VA 0x00B27C2C (1.1.0: 0x00B294BC) LIKELY
int g_case_y_scrn_ofs = -12; // EXE VA 0x00C198E4 (1.1.0: 0x00C1D14C) VERIFIED
float g_case_z_wrld_ofs = -300.0; // weak | EXE VA 0x00C198E8 (1.1.0: 0x00C1D150) VERIFIED
float flt_81D158 = 1.5707964; // weak | EXE VA 0x00C198F0 (1.1.0: 0x00C1D158) VERIFIED
uint32_t dword_81D17C = 3233841407u; // idb | EXE VA 0x00C19914 (1.1.0: 0x00C1D17C) VERIFIED
uint32_t dword_81D180 = 10u; // idb | EXE VA 0x00C19918 (1.1.0: 0x00C1D180) VERIFIED
OT_TYPE word_81D184 = OT_TYPE_F; // EXE VA 0x00C1991C (1.1.0: 0x00C1D184) LIKELY
__int16 word_81D188 = 15; // weak | EXE VA 0x00C19920 (1.1.0: 0x00C1D188) VERIFIED
uint32_t dword_81D18C = 1347440895u; // idb | EXE VA 0x00C19924 (1.1.0: 0x00C1D18C) VERIFIED
__int16 word_81D190 = 13; // weak | EXE VA 0x00C19928 (1.1.0: 0x00C1D190) VERIFIED
uint32_t dword_81D194 = 1077952767u; // idb | EXE VA 0x00C1992C (1.1.0: 0x00C1D194) VERIFIED
int dword_81D198 = 810561664; // weak | EXE VA 0x00C19930 (1.1.0: 0x00C1D198) VERIFIED
__int16 word_81D19C = 15; // weak | EXE VA 0x00C19934 (1.1.0: 0x00C1D19C) VERIFIED
__int16 word_81D1A0 = 15; // weak | EXE VA 0x00C19938 (1.1.0: 0x00C1D1A0) VERIFIED
__int16 word_81D1A4 = 15; // weak | EXE VA 0x00C1993C (1.1.0: 0x00C1D1A4) VERIFIED
int dword_81D1A8 = 2; // weak | EXE VA 0x00C19940 (1.1.0: 0x00C1D1A8) VERIFIED
__int16 word_81D1AC = 13; // weak | EXE VA 0x00C19944 (1.1.0: 0x00C1D1AC) VERIFIED
uint32_t dword_81D1B0 = 1598765055u; // idb | EXE VA 0x00C19948 (1.1.0: 0x00C1D1B0) VERIFIED
uint32_t dword_81D1B4 = 12u; // idb | EXE VA 0x00C1994C (1.1.0: 0x00C1D1B4) VERIFIED
__int16 word_81D1B8 = 13; // weak | EXE VA 0x00C19950 (1.1.0: 0x00C1D1B8) VERIFIED
float flt_81D1BC = 40.0; // weak | EXE VA 0x00C19954 (1.1.0: 0x00C1D1BC) VERIFIED
float flt_81D1C0 = 30.0; // weak | EXE VA 0x00C19958 (1.1.0: 0x00C1D1C0) VERIFIED
int dword_81D1C4 = 100; // idb | EXE VA 0x00C1995C (1.1.0: 0x00C1D1C4) VERIFIED
int dword_81D1C8 = 160; // idb | EXE VA 0x00C19960 (1.1.0: 0x00C1D1C8) VERIFIED
char byte_81D2AC = '\xFF'; // weak | EXE VA 0x00C19A44 (1.1.0: 0x00C1D2AC) VERIFIED
__int16 word_81D2B0 = 18; // weak | EXE VA 0x00C19A48 (1.1.0: 0x00C1D2B0) VERIFIED
__int16 word_81D2B4 = 24; // weak | EXE VA 0x00C19A4C (1.1.0: 0x00C1D2B4) VERIFIED
int dword_81D2B8 = 4; // weak | EXE VA 0x00C19A50 (1.1.0: 0x00C1D2B8) VERIFIED
int dword_81D2BC = -1089344635; // weak | EXE VA 0x00C19A54 (1.1.0: 0x00C1D2BC) VERIFIED
int dword_81D2C0 = 0; // weak | EXE VA 0x00C19A58 (1.1.0: 0x00C1D2C0) VERIFIED
int dword_81D2C4 = 0; // weak | EXE VA 0x00C19A5C (1.1.0: 0x00C1D2C4) VERIFIED
itemPiece *g_p_Item_piece; // EXE VA 0x00C7821C (1.1.0: 0x00C7BA9C) LIKELY
float flt_87BAA0; // weak | EXE VA 0x00C78220 (1.1.0: 0x00C7BAA0) VERIFIED
_UNKNOWN unk_87BAA8; // weak | EXE VA 0x00C78228 (1.1.0: 0x00C7BAA8) LIKELY
__int16 word_87BAAC; // weak | EXE VA 0x00C7822C (1.1.0: 0x00C7BAAC) VERIFIED
Vec p1[]; // EXE VA 0x00C78238 (1.1.0: 0x00C7BAB8) LIKELY
Vec stru_87BAE0; // weak | EXE VA 0x00C78260 (1.1.0: 0x00C7BAE0) VERIFIED
__int16 word_87BAEC; // weak | EXE VA 0x00C7826C (1.1.0: 0x00C7BAEC) VERIFIED
__int16 word_87BAF0; // weak | EXE VA 0x00C78270 (1.1.0: 0x00C7BAF0) VERIFIED
int dword_87BAF4; // weak | EXE VA 0x00C78274 (1.1.0: 0x00C7BAF4) VERIFIED
__int16 word_87BAF8; // weak | EXE VA 0x00C78278 (1.1.0: 0x00C7BAF8) VERIFIED
int dword_87BAFC; // weak | EXE VA 0x00C7827C (1.1.0: 0x00C7BAFC) VERIFIED
__int16 word_87BB00; // weak | EXE VA 0x00C78280 (1.1.0: 0x00C7BB00) VERIFIED
int dword_87BB04; // weak | EXE VA 0x00C78284 (1.1.0: 0x00C7BB04) VERIFIED
__int16 word_87BB08; // weak | EXE VA 0x00C78288 (1.1.0: 0x00C7BB08) VERIFIED
int dword_87BB0C; // weak | EXE VA 0x00C7828C (1.1.0: 0x00C7BB0C) VERIFIED
__int16 word_87BB10; // weak | EXE VA 0x00C78290 (1.1.0: 0x00C7BB10) VERIFIED
__int16 word_87BB14; // weak | EXE VA 0x00C78294 (1.1.0: 0x00C7BB14) VERIFIED
int dword_87BB18; // weak | EXE VA 0x00C78298 (1.1.0: 0x00C7BB18) VERIFIED
int dword_87BB1C; // idb | EXE VA 0x00C7829C (1.1.0: 0x00C7BB1C) VERIFIED
int dword_87BB20; // weak | EXE VA 0x00C782A0 (1.1.0: 0x00C7BB20) VERIFIED

//======================================================================
// SsPzzlInit::SsPzzlInit
// FO: 0x00371660 | RVA: 0x00372260 | VA: 0x00772260 | address: VERIFIED
// 1.1.0 FO: 0x003726F0 | RVA: 0x003732F0 | VA: 0x007732F0 | code: same
// called by: SubScreenTask
//======================================================================
SsPzzlInit *__thiscall SsPzzlInit::SsPzzlInit(SsPzzlInit *this)
{
  int i; // eax

  this->__vftable = (Widget_SUB_SCREEN_vtbl *)&Widget<SUB_SCREEN>::`vftable';
  this->next_C = this;
  this->maxNumChildren_4 = 1;
  this->children_8 = (Widget_SUB_SCREEN **)mem_alloc(4u, 0, 0, 1, 0xDu);
  for ( i = 0; i < this->maxNumChildren_4; ++i )
    this->children_8[i] = 0;
  this->__vftable = (Widget_SUB_SCREEN_vtbl *)&SsPzzlInit::`vftable';
  return this;
}
// 728288: using guessed type void *Widget<SUB_SCREEN>::`vftable';
// 728790: using guessed type void *SsPzzlInit::`vftable';

//======================================================================
// SsPzzlInit::init
// FO: 0x003716C0 | RVA: 0x003722C0 | VA: 0x007722C0 | address: VERIFIED
// 1.1.0 FO: 0x00372750 | RVA: 0x00373350 | VA: 0x00773350 | code: same
// called by: nobody found
//======================================================================
void __thiscall SsPzzlInit::init(SsPzzlInit *this, SUB_SCREEN *a2)
{
  this->field_10 = 0;
}

//======================================================================
// SsPzzlInit::SsPzzlInit_dtor_0
// FO: 0x003716D0 | RVA: 0x003722D0 | VA: 0x007722D0 | address: VERIFIED
// 1.1.0 FO: 0x00372760 | RVA: 0x00373360 | VA: 0x00773360 | code: same
// GameCube name: SsPzzlInit::~SsPzzlInit
// called by: nobody found
//======================================================================
void __thiscall SsPzzlInit::SsPzzlInit_dtor_0(SsPzzlInit *this)
{
  Widget_SUB_SCREEN **children_8; // [esp-4h] [ebp-4h]

  children_8 = this->children_8;
  this->__vftable = (Widget_SUB_SCREEN_vtbl *)&Widget<SUB_SCREEN>::`vftable';
  Mem_free(children_8);
}
// 728288: using guessed type void *Widget<SUB_SCREEN>::`vftable';

//======================================================================
// SsPzzlMain::SsPzzlMain
// FO: 0x003716F0 | RVA: 0x003722F0 | VA: 0x007722F0 | address: VERIFIED
// 1.1.0 FO: 0x00372780 | RVA: 0x00373380 | VA: 0x00773380 | code: same
// called by: SubScreenTask
//======================================================================
SsPzzlMain *__thiscall SsPzzlMain::SsPzzlMain(SsPzzlMain *this)
{
  int i; // eax

  this->__vftable = (Widget_SUB_SCREEN_vtbl *)&Widget<SUB_SCREEN>::`vftable';
  this->next_C = this;
  this->maxNumChildren_4 = 6;
  this->children_8 = (Widget_SUB_SCREEN **)mem_alloc(0x18u, 0, 0, 1, 0xDu);
  for ( i = 0; i < this->maxNumChildren_4; ++i )
    this->children_8[i] = 0;
  this->__vftable = (Widget_SUB_SCREEN_vtbl *)&SsPzzlMain::`vftable';
  return this;
}
// 728288: using guessed type void *Widget<SUB_SCREEN>::`vftable';
// 7287A8: using guessed type void *SsPzzlMain::`vftable';

//======================================================================
// SsPzzlMain::SsPzzlMain_dtor_0
// FO: 0x00371750 | RVA: 0x00372350 | VA: 0x00772350 | address: VERIFIED
// 1.1.0 FO: 0x003727E0 | RVA: 0x003733E0 | VA: 0x007733E0 | code: same
// GameCube name: SsPzzlMain::~SsPzzlMain
// called by: nobody found
//======================================================================
void __thiscall SsPzzlMain::SsPzzlMain_dtor_0(SsPzzlMain *this)
{
  Widget_SUB_SCREEN **children_8; // [esp-4h] [ebp-4h]

  children_8 = this->children_8;
  this->__vftable = (Widget_SUB_SCREEN_vtbl *)&Widget<SUB_SCREEN>::`vftable';
  Mem_free(children_8);
}
// 728288: using guessed type void *Widget<SUB_SCREEN>::`vftable';

//======================================================================
// SsPzzlInit::SsPzzlInit_dtor
// FO: 0x00372820 | RVA: 0x00373420 | VA: 0x00773420 | address: VERIFIED
// 1.1.0 FO: 0x003738B0 | RVA: 0x003744B0 | VA: 0x007744B0 | code: same
// GameCube name: SsPzzlInit::~SsPzzlInit
// called by: nobody found
//======================================================================
SsPzzlInit *__thiscall SsPzzlInit::SsPzzlInit_dtor(SsPzzlInit *this, char a2)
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
// SsPzzlMain::SsPzzlMain_dtor
// FO: 0x00372860 | RVA: 0x00373460 | VA: 0x00773460 | address: VERIFIED
// 1.1.0 FO: 0x003738F0 | RVA: 0x003744F0 | VA: 0x007744F0 | code: same
// GameCube name: SsPzzlMain::~SsPzzlMain
// called by: nobody found
//======================================================================
SsPzzlMain *__thiscall SsPzzlMain::SsPzzlMain_dtor(SsPzzlMain *this, char a2)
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
// set_pzzlActive_386E40
// FO: 0x00386240 | RVA: 0x00386E40 | VA: 0x00786E40 | address: VERIFIED
// 1.1.0 FO: 0x00387300 | RVA: 0x00387F00 | VA: 0x00787F00 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
char __cdecl set_pzzlActive_386E40(char a1)
{
  pzzlActive = a1;
  return a1;
}
// 806F3A: using guessed type char pzzlActive;

//======================================================================
// compare_386E50
// FO: 0x00386250 | RVA: 0x00386E50 | VA: 0x00786E50 | address: VERIFIED
// 1.1.0 FO: 0x00387310 | RVA: 0x00387F10 | VA: 0x00787F10 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
bool __thiscall compare_386E50(_BYTE *this)
{
  return (*(this + 0x21) & 2) != 0;
}

//======================================================================
// wrap_PSMTXCopy_386E60
// FO: 0x00386260 | RVA: 0x00386E60 | VA: 0x00786E60 | address: VERIFIED
// 1.1.0 FO: 0x00387320 | RVA: 0x00387F20 | VA: 0x00787F20 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
// Copy 4x4 matrix to object at offset 0xC
void __thiscall wrap_PSMTXCopy_386E60(char *this, float (*src)[4])
{
  PSMTXCopy(src, (float (*)[4])(this + 0xC));
}

//======================================================================
// ptr_add_386E80
// FO: 0x00386280 | RVA: 0x00386E80 | VA: 0x00786E80 | address: VERIFIED
// 1.1.0 FO: 0x00387340 | RVA: 0x00387F40 | VA: 0x00787F40 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
char *__thiscall ptr_add_386E80(char *this)
{
  return this + 0xC;
}

//======================================================================
// pzlBoard::gridSize
// FO: 0x00386290 | RVA: 0x00386E90 | VA: 0x00786E90 | address: VERIFIED
// 1.1.0 FO: 0x00387350 | RVA: 0x00387F50 | VA: 0x00787F50 | code: same
// called by: nobody found
//======================================================================
float __cdecl pzlBoard::gridSize()
{
  return pzlBoard::m_grid_size;
}
// 866C24: using guessed type float pzlBoard::m_grid_size;

//======================================================================
// pzlBoard::setGridSize
// FO: 0x003862A0 | RVA: 0x00386EA0 | VA: 0x00786EA0 | address: VERIFIED
// 1.1.0 FO: 0x00387360 | RVA: 0x00387F60 | VA: 0x00787F60 | code: same
// called by: nobody found
//======================================================================
void __cdecl pzlBoard::setGridSize(float grid_size)
{
  pzlBoard::m_grid_size = grid_size;
}
// 866C24: using guessed type float pzlBoard::m_grid_size;

//======================================================================
// sub_386EC0
// FO: 0x003862C0 | RVA: 0x00386EC0 | VA: 0x00786EC0 | address: VERIFIED
// 1.1.0 FO: 0x00387380 | RVA: 0x00387F80 | VA: 0x00787F80 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
int __thiscall sub_386EC0(unsigned __int8 *this)
{
  return this[0xC];
}

//======================================================================
// sub_386ED0
// FO: 0x003862D0 | RVA: 0x00386ED0 | VA: 0x00786ED0 | address: VERIFIED
// 1.1.0 FO: 0x00387390 | RVA: 0x00387F90 | VA: 0x00787F90 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
int __thiscall sub_386ED0(_DWORD *this, int a2)
{
  return *(this + 2) + 0x2C * a2;
}

//======================================================================
// get_dword_this_10_387FB0
// FO: 0x003862F0 | RVA: 0x00386EF0 | VA: 0x00786EF0 | address: VERIFIED
// 1.1.0 FO: 0x003873B0 | RVA: 0x00387FB0 | VA: 0x00787FB0 | code: same
// called by: nobody found
//======================================================================
int __thiscall get_dword_this_10_387FB0(_DWORD *this)
{
  return *(this + 4);
}

//======================================================================
// wrap_pzlPlayer_selPiece_386F00
// FO: 0x00386300 | RVA: 0x00386F00 | VA: 0x00786F00 | address: VERIFIED
// 1.1.0 FO: 0x003873C0 | RVA: 0x00387FC0 | VA: 0x00787FC0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int __thiscall wrap_pzlPlayer_selPiece_386F00(pzlPlayer *this, uint32_t loop_flag)
{
  return pzlPlayer::selPiece(this, this->m_p_active_board_30, loop_flag);
}

//======================================================================
// wrap_pzlPlayer_ptrPiece_386F20
// FO: 0x00386320 | RVA: 0x00386F20 | VA: 0x00786F20 | address: VERIFIED
// 1.1.0 FO: 0x003873E0 | RVA: 0x00387FE0 | VA: 0x00787FE0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
pzlPiece *__thiscall wrap_pzlPlayer_ptrPiece_386F20(pzlPlayer *this)
{
  return pzlPlayer::ptrPiece(this, this->m_p_active_board_30);
}

//======================================================================
// wrap_pzlPlayer_getPiece_386F30
// FO: 0x00386330 | RVA: 0x00386F30 | VA: 0x00786F30 | address: VERIFIED
// 1.1.0 FO: 0x003873F0 | RVA: 0x00387FF0 | VA: 0x00787FF0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void __thiscall wrap_pzlPlayer_getPiece_386F30(pzlPlayer *this)
{
  pzlPlayer::getPiece(this, this->m_p_active_board_30);
}

//======================================================================
// pzzlClearZ
// FO: 0x00386340 | RVA: 0x00386F40 | VA: 0x00786F40 | address: VERIFIED
// 1.1.0 FO: 0x00387400 | RVA: 0x00388000 | VA: 0x00788000 | code: same
// called by: nobody found
//======================================================================
void __cdecl pzzlClearZ()
{
  AddOtDirect(OT_TYPE_F, &unk_87BAA8, (OT_FUNC *)clearZbuffer, 2u, 0x1000u, 0.0, 0);
}

//======================================================================
// colorRRGGBBAA
// FO: 0x00386370 | RVA: 0x00386F70 | VA: 0x00786F70 | address: VERIFIED
// 1.1.0 FO: 0x00387430 | RVA: 0x00388030 | VA: 0x00788030 | code: same
// called by: nobody found
//======================================================================
int __usercall colorRRGGBBAA@<eax>(
        unsigned __int8 a1@<al>,
        unsigned __int8 a2@<cl>,
        unsigned __int8 a3,
        unsigned __int8 a4)
{
  return a4 | ((a3 | ((a2 | (a1 << 8)) << 8)) << 8);
}

//======================================================================
// drawCursorInit
// FO: 0x003863A0 | RVA: 0x00386FA0 | VA: 0x00786FA0 | address: VERIFIED
// 1.1.0 FO: 0x00387460 | RVA: 0x00388060 | VA: 0x00788060 | code: same
// called by: pzzlCursorDisp
//======================================================================
void __usercall drawCursorInit(SUB_SCREEN *a1@<edi>, float *a2@<esi>)
{
  pzlBoard::clearState(a1->puzzlePlayer_2AC->m_board_0, CELL_CHCK);
  pzlBoard::clearState(a1->puzzlePlayer_2AC->m_space_4, CELL_CHCK);
  bzero(a2, 0x30u);
  *a2 = 1000.0;
  a2[1] = -1000.0;
  a2[3] = -1000.0;
  a2[4] = -1000.0;
  a2[6] = -1000.0;
  a2[7] = 1000.0;
  a2[9] = 1000.0;
  a2[0xA] = 1000.0;
}

//======================================================================
// drawCursor
// FO: 0x00386410 | RVA: 0x00387010 | VA: 0x00787010 | address: VERIFIED
// 1.1.0 FO: 0x003874D0 | RVA: 0x003880D0 | VA: 0x007880D0 | code: same
// called by: pieceModelInit, pzzlCursorDisp
//======================================================================
void __usercall drawCursor(pzlBoard *a1@<ecx>, int x, int y, int a4)
{
  uint8_t *v5; // eax
  itemPiece *Piece; // eax
  itemPiece *i; // eax
  itemPiece *j; // eax
  itemPiece *v9; // eax
  cItem *v10; // edi
  itemPiece *k; // eax
  Vec *v12; // esi
  int v13; // edi
  Vec *v14; // esi
  float v15; // [esp+Ch] [ebp-4Ch]
  float v16; // [esp+10h] [ebp-48h]
  float v17; // [esp+10h] [ebp-48h]
  float v18; // [esp+14h] [ebp-44h]
  float v19; // [esp+18h] [ebp-40h]
  float v20; // [esp+18h] [ebp-40h]
  float v21; // [esp+1Ch] [ebp-3Ch]
  float v22; // [esp+1Ch] [ebp-3Ch]
  cItem *pItem; // [esp+20h] [ebp-38h]
  float v24; // [esp+20h] [ebp-38h]
  float dst[3][4]; // [esp+24h] [ebp-34h] BYREF

  PSMTXCopy(a1->m_mat_C, dst);
  v15 = pzlBoard::m_grid_size;
  if ( (pzlBoard::cellState(a1, x, y) & 0x82) == 0 )
  {
    v5 = pzlBoard::cell(a1, x, y);
    *v5 |= 0x80u;
    Piece = (itemPiece *)pzlBoard::getPiece(a1, x, y);
    if ( Piece )
      pItem = Piece->pItem;
    else
      pItem = 0;
    v21 = (float)y;
    v18 = v21;
    for ( i = (itemPiece *)pzlBoard::getPiece(a1, x, (int)v21); i; i = (itemPiece *)pzlBoard::getPiece(
                                                                                        a1,
                                                                                        x,
                                                                                        (int)v18) )
    {
      if ( pItem != i->pItem )
        break;
      v18 = v18 + 1.0;
    }
    for ( j = (itemPiece *)pzlBoard::getPiece(a1, x, (int)v21); j; j = (itemPiece *)pzlBoard::getPiece(
                                                                                        a1,
                                                                                        x,
                                                                                        (int)v21) )
    {
      if ( pItem != j->pItem )
        break;
      v21 = v21 - 1.0;
    }
    v22 = v21 + 1.0;
    v16 = (float)x;
    v19 = v16;
    v9 = (itemPiece *)pzlBoard::getPiece(a1, (int)v16, y);
    if ( v9 )
    {
      do
      {
        v10 = pItem;
        if ( pItem != v9->pItem )
          break;
        v19 = v19 - 1.0;
        v9 = (itemPiece *)pzlBoard::getPiece(a1, (int)v19, y);
      }
      while ( v9 );
    }
    else
    {
      v10 = pItem;
    }
    v20 = v19 + 1.0;
    v24 = (float)x;
    for ( k = (itemPiece *)pzlBoard::getPiece(a1, (int)v16, y); k; k = (itemPiece *)pzlBoard::getPiece(
                                                                                        a1,
                                                                                        (int)v24,
                                                                                        y) )
    {
      if ( v10 != k->pItem )
        break;
      v24 = v24 + 1.0;
    }
    v12 = p1;
    p1[0].x = v20;
    p1[0].y = v18;
    p1[0].z = 0.0;
    p1[1].x = v24;
    p1[2].x = v24;
    p1[1].y = v18;
    p1[1].z = 0.0;
    p1[2].y = v22;
    p1[3].y = v22;
    p1[2].z = 0.0;
    p1[3].z = 0.0;
    p1[3].x = v20;
    do
    {
      v12->x = v12->x * v15;
      v17 = -v15;
      v12->y = v17 * v12->y;
      PSMTXMultVec(dst, v12, v12);
      ++v12;
    }
    while ( (int)v12 < (int)&stru_87BAE0 );
    if ( a4 )
    {
      v13 = 0;
      v14 = p1;
      do
        ss_Draw_line3d(v14++, &p1[++v13 % 4], dword_81D17C, dword_81D180, 0, 0, word_81D184, word_87BAAC);
      while ( (int)v14 < (int)&stru_87BAE0 );
    }
  }
}
// 866C24: using guessed type float pzlBoard::m_grid_size;
// 87BAAC: using guessed type __int16 word_87BAAC;
// 87BAE0: using guessed type Vec stru_87BAE0;

//======================================================================
// drawGridLine
// FO: 0x003867A0 | RVA: 0x003873A0 | VA: 0x007873A0 | address: VERIFIED
// 1.1.0 FO: 0x00387860 | RVA: 0x00388460 | VA: 0x00788460 | code: same
// called by: pieceModelInit, pzzlCursorDisp
//======================================================================
void __cdecl drawGridLine(SUB_SCREEN *a1)
{
  double v1; // st7
  pzlBoard *m_board_0; // eax
  int m_size_x_4; // ecx
  int m_size_y_5; // eax
  uint32_t v5; // esi
  OT_TYPE v6; // di
  uint16_t v7; // bx
  double v8; // st6
  bool v9; // zf
  double v10; // st7
  pzlBoard *m_space_4; // eax
  int v12; // ecx
  int v13; // eax
  uint32_t v14; // esi
  OT_TYPE v15; // di
  uint16_t v16; // bx
  double v17; // st6
  int v18; // [esp+Ch] [ebp-74h]
  int v19; // [esp+Ch] [ebp-74h]
  int v20; // [esp+10h] [ebp-70h]
  int v21; // [esp+10h] [ebp-70h]
  float v22; // [esp+14h] [ebp-6Ch]
  int v23; // [esp+18h] [ebp-68h]
  int v24; // [esp+18h] [ebp-68h]
  int v25; // [esp+18h] [ebp-68h]
  int v26; // [esp+18h] [ebp-68h]
  Vec p1; // [esp+1Ch] [ebp-64h] BYREF
  Vec p0; // [esp+28h] [ebp-58h] BYREF
  Vec v29; // [esp+34h] [ebp-4Ch] BYREF
  Vec src; // [esp+40h] [ebp-40h] BYREF
  float dst[3][4]; // [esp+4Ch] [ebp-34h] BYREF

  v22 = pzlBoard::m_grid_size;
  PSMTXCopy(a1->puzzlePlayer_2AC->m_board_0->m_mat_C, dst);
  v1 = 0.0;
  m_board_0 = a1->puzzlePlayer_2AC->m_board_0;
  m_size_x_4 = m_board_0->m_size_x_4;
  m_size_y_5 = m_board_0->m_size_y_5;
  src.x = 0.0;
  src.y = 0.0;
  v5 = dword_81D194;
  src.z = 0.0;
  v6 = word_81D190;
  v7 = word_87BAF0;
  v20 = m_size_y_5;
  v29.x = 0.0;
  v18 = m_size_x_4;
  v29.z = 0.0;
  v8 = v22;
  v29.y = 0.0 - (double)m_size_y_5 * v22;
  if ( m_size_x_4 >= 0 )
  {
    v23 = m_size_x_4 + 1;
    do
    {
      PSMTXMultVec(dst, &src, &p0);
      PSMTXMultVec(dst, &v29, &p1);
      ss_Draw_line3d(&p0, &p1, v5, 6u, 0, 1u, v6, v7);
      v9 = v23-- == 1;
      src.x = src.x + v22;
      v29.x = v29.x + v22;
    }
    while ( !v9 );
    m_size_y_5 = v20;
    v8 = v22;
    v1 = 0.0;
  }
  src.x = v1;
  src.y = src.x;
  src.z = src.x;
  v29.y = src.x;
  v29.z = src.x;
  v29.x = v8 * (double)v18 + 0.0;
  if ( m_size_y_5 >= 0 )
  {
    v24 = m_size_y_5 + 1;
    do
    {
      PSMTXMultVec(dst, &src, &p1);
      PSMTXMultVec(dst, &v29, &p0);
      ss_Draw_line3d(&p1, &p0, v5, 6u, 0, 1u, v6, v7);
      v9 = v24-- == 1;
      src.y = src.y - v22;
      v29.y = v29.y - v22;
    }
    while ( !v9 );
  }
  PSMTXCopy(a1->puzzlePlayer_2AC->m_space_4->m_mat_C, dst);
  v10 = 0.0;
  m_space_4 = a1->puzzlePlayer_2AC->m_space_4;
  v12 = m_space_4->m_size_x_4;
  v13 = m_space_4->m_size_y_5;
  src.x = 0.0;
  src.y = 0.0;
  v14 = dword_81D18C;
  src.z = 0.0;
  v15 = word_81D188;
  v16 = word_87BAEC;
  v21 = v13;
  v29.x = 0.0;
  v19 = v12;
  v29.z = 0.0;
  v17 = v22;
  v29.y = 0.0 - (double)v13 * v22;
  if ( v12 >= 0 )
  {
    v25 = v12 + 1;
    do
    {
      PSMTXMultVec(dst, &src, &p1);
      PSMTXMultVec(dst, &v29, &p0);
      ss_Draw_line3d(&p1, &p0, v14, 6u, 0, 1u, v15, v16);
      v9 = v25-- == 1;
      src.x = src.x + v22;
      v29.x = v29.x + v22;
    }
    while ( !v9 );
    v13 = v21;
    v17 = v22;
    v10 = 0.0;
  }
  src.x = v10;
  src.y = src.x;
  src.z = src.x;
  v29.y = src.x;
  v29.z = src.x;
  v29.x = v17 * (double)v19 + 0.0;
  if ( v13 >= 0 )
  {
    v26 = v13 + 1;
    do
    {
      PSMTXMultVec(dst, &src, &p1);
      PSMTXMultVec(dst, &v29, &p0);
      ss_Draw_line3d(&p1, &p0, v14, 6u, 0, 1u, v15, v16);
      v9 = v26-- == 1;
      src.y = src.y - v22;
      v29.y = v29.y - v22;
    }
    while ( !v9 );
  }
}
// 81D188: using guessed type __int16 word_81D188;
// 81D190: using guessed type __int16 word_81D190;
// 866C24: using guessed type float pzlBoard::m_grid_size;
// 87BAEC: using guessed type __int16 word_87BAEC;
// 87BAF0: using guessed type __int16 word_87BAF0;

//======================================================================
// puzzleCameraInit
// FO: 0x00386B60 | RVA: 0x00387760 | VA: 0x00787760 | address: VERIFIED
// 1.1.0 FO: 0x00387C20 | RVA: 0x00388820 | VA: 0x00788820 | code: same
// called by: SsShopMain::init
//======================================================================
void __cdecl puzzleCameraInit(SUB_SCREEN *a1, CAMERA *a2)
{
  sscrnCameraInit(a1, a2);
}

//======================================================================
// puzzlePos2screenPos
// FO: 0x00386B70 | RVA: 0x00387770 | VA: 0x00787770 | address: VERIFIED
// 1.1.0 FO: 0x00387C30 | RVA: 0x00388830 | VA: 0x00788830 | code: same
// called by: PieceCommand::init, PieceCommand::move, caseModelMove, pieceModelDisp, pzzlEquipDisp
//======================================================================
char __usercall puzzlePos2screenPos@<al>(const Vec *a1@<edi>, Vec *a2@<esi>)
{
  double v2; // st6
  double z; // st7
  double v5; // st7
  float v6; // [esp+0h] [ebp-3Ch]
  float v7; // [esp+0h] [ebp-3Ch]
  float v8; // [esp+4h] [ebp-38h]
  float v9; // [esp+4h] [ebp-38h]
  float v10; // [esp+4h] [ebp-38h]
  float v11; // [esp+4h] [ebp-38h]
  float inv[3][4]; // [esp+8h] [ebp-34h] BYREF

  PSMTXInverse(pG->Camera_74.mat_0, inv);
  PSMTXMultVec(inv, a1, a2);
  v2 = ZNEAR;
  if ( ZNEAR < 0.0 )
    v2 = -v2;
  v6 = v2;
  if ( v6 * -1.0 < a2->z )
    return 0;
  z = a2->z;
  if ( z < 0.0 )
    z = -z;
  v7 = z;
  v8 = pG->Camera_74.CamPoint_A4.Fovy_1C * 0.5 * 0.01745329300562541;
  v9 = tan(v8);
  v10 = v9 * v7;
  v5 = v10;
  v11 = 1.333333373069763 * v10;
  a2->x = 320.0 / v11 * a2->x;
  a2->y = 240.0 / v5 * a2->y;
  a2->z = a2->z * 0.0;
  return 1;
}

//======================================================================
// screenPos2puzzlePos
// FO: 0x00386CB0 | RVA: 0x003878B0 | VA: 0x007878B0 | address: VERIFIED
// 1.1.0 FO: 0x00387D70 | RVA: 0x00388970 | VA: 0x00788970 | code: same
// called by: caseModelMove
//======================================================================
void __usercall screenPos2puzzlePos(Vec *a1@<edi>, Vec *a2)
{
  double v3; // st7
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
  a1->x = a2->x * v3 / 240.0;
  a1->y = v3 * a2->y / 240.0;
}

//======================================================================
// pieceTblInit
// FO: 0x00386D50 | RVA: 0x00387950 | VA: 0x00787950 | address: VERIFIED
// 1.1.0 FO: 0x00387E10 | RVA: 0x00388A10 | VA: 0x00788A10 | code: same
// called by: pieceModelInit
//======================================================================
int __cdecl pieceTblInit(SUB_SCREEN *a1)
{
  int result; // eax
  ITEM_PIECE_INFO *v2; // ecx
  uint16_t item_id_0; // bx
  int v4; // edi
  unsigned __int16 v5; // cx
  int v6; // esi
  unsigned __int16 v7; // cx
  int v8; // [esp+0h] [ebp-4h]

  result = 0;
  v8 = 0;
  if ( piece_info[0].item_id_0 != 0xFFFF )
  {
    v2 = piece_info;
    do
    {
      item_id_0 = v2->item_id_0;
      v4 = v2->item_id_0;
      switch ( v2->item_id_0 )
      {
        case 0u:
        case 4u:
        case 7u:
        case 0x18u:
        case 0x1Au:
        case 0x20u:
        case 0x6Au:
        case 0xA0u:
          v5 = 0;
          break;
        case 1u:
        case 2u:
        case 0xEu:
          v5 = 1;
          break;
        case 6u:
        case 0x19u:
        case 0x1Cu:
          v5 = 6;
          break;
        case 8u:
        case 9u:
        case 0xAu:
          v5 = 8;
          break;
        case 0x12u:
        case 0x13u:
        case 0x14u:
        case 0x15u:
        case 0x16u:
        case 0xA8u:
          v5 = 0x12;
          break;
        case 0x17u:
        case 0x35u:
        case 0x6Du:
          v5 = 0x35;
          break;
        case 0x40u:
          v5 = 0x21;
          break;
        default:
          v5 = v2->item_id_0;
          break;
      }
      v6 = 2 * v5 + 4;
      switch ( v4 )
      {
        case 0x40:
          v7 = 0x21;
          break;
        case 0x6D:
          v7 = 0x35;
          break;
        case 0x95:
        case 0x97:
          v7 = 0x95;
          break;
        default:
          v7 = item_id_0;
          break;
      }
      piece_info[result].model_50.bin_addr_0 = (uint32_t)&a1->ssPzzlMain_1E0[*(_DWORD *)&a1->ssPzzlMain_1E0[4 * v6]];
      piece_info[result].model_50.tpl_addr_4 = (uint32_t)&a1->ssPzzlMain_1E0[*(_DWORD *)&a1->ssPzzlMain_1E0[8 * v7 + 0x14]];
      result = ++v8;
      v2 = &piece_info[v8];
    }
    while ( v2->item_id_0 != 0xFFFF );
  }
  return result * 0x58;
}

//======================================================================
// pieceModelOrientation
// FO: 0x00387010 | RVA: 0x00387C10 | VA: 0x00787C10 | address: VERIFIED
// 1.1.0 FO: 0x003880D0 | RVA: 0x00388CD0 | VA: 0x00788CD0 | code: same
// called by: BuyItemNum::move, PieceCombine::move, PzzlThinking::move, pieceModelDisp
//======================================================================
void __cdecl pieceModelOrientation(SUB_SCREEN *a1, itemPiece *p_piece)
{
  cMap *pModel; // esi
  double v3; // st7
  double v4; // st7
  double v5; // st7
  pzlBoard *m_p_active_board_30; // ebx
  void (__thiscall *matUpdate)(cCoord *__hidden); // eax

  if ( p_piece )
  {
    pModel = p_piece->pModel;
    switch ( p_piece->m_orientation_20 )
    {
      case 0:
        v3 = 0.0;
        pModel->ang_A0.x = 0.0;
        goto LABEL_4;
      case 1:
        v5 = 0.0;
        pModel->ang_A0.x = 0.0;
        goto LABEL_12;
      case 2:
        pModel->ang_A0.x = 0.0;
        pModel->ang_A0.y = 0.0;
        v4 = -3.1415927;
        goto LABEL_13;
      case 3:
        pModel->ang_A0.x = 0.0;
        pModel->ang_A0.y = 0.0;
        v4 = -4.712389;
        goto LABEL_13;
      case 4:
        v4 = 3.1415927;
        pModel->ang_A0.x = 3.1415927;
        pModel->ang_A0.y = 0.0;
        goto LABEL_13;
      case 5:
        pModel->ang_A0.x = 3.1415927;
        pModel->ang_A0.y = 0.0;
        v4 = 1.5707964;
        goto LABEL_13;
      case 6:
        pModel->ang_A0.x = 3.1415927;
        v3 = 0.0;
LABEL_4:
        pModel->ang_A0.y = v3;
        v4 = 1.570796370506287 * 0.0;
        goto LABEL_13;
      case 7:
        pModel->ang_A0.x = 3.1415927;
        v5 = 0.0;
LABEL_12:
        pModel->ang_A0.y = v5;
        v4 = -1.5707964;
LABEL_13:
        pModel->ang_A0.z = v4;
        break;
      default:
        break;
    }
    if ( (p_piece->m_place_21 & 2) != 0 )
    {
      m_p_active_board_30 = a1->puzzlePlayer_2AC->m_p_active_board_30;
    }
    else if ( pzlBoard::search(a1->puzzlePlayer_2AC->m_board_0, p_piece) )
    {
      m_p_active_board_30 = a1->puzzlePlayer_2AC->m_board_0;
    }
    else if ( pzlBoard::search(a1->puzzlePlayer_2AC->m_space_4, p_piece) )
    {
      m_p_active_board_30 = a1->puzzlePlayer_2AC->m_space_4;
    }
    else
    {
      m_p_active_board_30 = a1->puzzlePlayer_2AC->m_space_4;
    }
    matUpdate = pModel->matUpdate;
    pModel->pos_94.x = (p_piece->m_pos_x_14 + 0.5) * pzlBoard::m_grid_size;
    pModel->pos_94.y = (p_piece->m_pos_y_18 + 0.5) * (pzlBoard::m_grid_size * -1.0);
    matUpdate(pModel);
    PSMTXConcat(m_p_active_board_30->m_mat_C, pModel->mat_C, pModel->mat_C);
    cModel::partsWorldCalc(pModel);
  }
}
// 866C24: using guessed type float pzlBoard::m_grid_size;

//======================================================================
// getPieceVertex_maybe
// FO: 0x00387240 | RVA: 0x00387E40 | VA: 0x00787E40 | address: VERIFIED
// 1.1.0 FO: 0x00388300 | RVA: 0x00388F00 | VA: 0x00788F00 | code: same
// GameCube name: getPieceVertex
// called by: CalculateItemPieceVertex, pieceFrameDisp, pieceModelDisp
//======================================================================
void __cdecl getPieceVertex_maybe(cMap *a1, Vec *a2, char a3)
{
  cModelInfo *pModelInfo_15C; // eax
  int v4; // esi
  double v5; // st7
  double x; // st5
  double v7; // st5
  double y; // st6
  double v9; // st6
  Vec *v10; // esi
  int v11; // edi
  float v12; // [esp+14h] [ebp-38h]
  float v13; // [esp+14h] [ebp-38h]
  float v14; // [esp+14h] [ebp-38h]
  float v15; // [esp+14h] [ebp-38h]
  float scale; // [esp+14h] [ebp-38h]
  Vec b; // [esp+18h] [ebp-34h] BYREF
  Vec v18; // [esp+24h] [ebp-28h] BYREF
  Vec a; // [esp+30h] [ebp-1Ch] BYREF
  Vec src; // [esp+3Ch] [ebp-10h] BYREF

  pModelInfo_15C = a1->pModelInfo_15C;
  src.x = pModelInfo_15C->boundingBox_38.w_18;
  v4 = 0;
  src.y = pModelInfo_15C->boundingBox_38.h_1C;
  v5 = 0.0;
  src.z = 0.0;
  while ( 1 )
  {
    switch ( v4 )
    {
      case 0:
        if ( src.x < v5 )
          src.x = -src.x;
        if ( src.y < v5 )
          src.y = -src.y;
        break;
      case 1:
        x = src.x;
        if ( src.x < v5 )
          x = -x;
        v12 = x;
        src.x = -1.0 * v12;
        if ( src.y < v5 )
          src.y = -src.y;
        break;
      case 2:
        v7 = src.x;
        if ( src.x < v5 )
          v7 = -v7;
        v13 = v7;
        src.x = v13 * -1.0;
        y = src.y;
        if ( src.y < v5 )
          y = -y;
        v14 = y;
        src.y = -1.0 * v14;
        break;
      case 3:
        if ( src.x < v5 )
          src.x = -src.x;
        v9 = src.y;
        if ( src.y < v5 )
          v9 = -v9;
        v15 = v9;
        src.y = -1.0 * v15;
        break;
      default:
        break;
    }
    PSMTXMultVecSR(a1->mat_C, &src, &b);
    a.x = a1->mat_C[0][3];
    a.y = a1->mat_C[1][3];
    a.z = a1->mat_C[2][3];
    PSVECAdd(&a, &b, &a2[v4++]);
    if ( v4 >= 4 )
      break;
    v5 = 0.0;
  }
  if ( !a3 && 0.0 != a1->pos_94.z )
  {
    a.x = a1->mat_C[0][2];
    a.y = a1->mat_C[1][2];
    a.z = a1->mat_C[2][2];
    v18.x = 0.0;
    v18.y = 0.0;
    v18.z = 1.0;
    if ( PSVECDotProduct(&a, &v18) <= 0.0 )
    {
      scale = a1->pos_94.z * -1.0;
      PSVECScale(&a, &a, scale);
    }
    else
    {
      PSVECScale(&a, &a, a1->pos_94.z);
    }
    v10 = a2;
    v11 = 4;
    do
    {
      PSVECSubtract(v10, &a, v10);
      ++v10;
      --v11;
    }
    while ( v11 );
  }
}

//======================================================================
// pieceFrameDisp
// FO: 0x00387510 | RVA: 0x00388110 | VA: 0x00788110 | address: VERIFIED
// 1.1.0 FO: 0x003885D0 | RVA: 0x003891D0 | VA: 0x007891D0 | code: same
// called by: pieceModelDisp, pieceModelInit, pzzlCursorDisp, pzzlEquipDisp
//======================================================================
void __usercall pieceFrameDisp(int ecx0@<ecx>, cMap *a1, unsigned __int8 a2)
{
  int v4; // ebx
  Vec *p_b; // edi
  int i; // esi
  int v7; // eax
  int v8; // [esp+10h] [ebp-4Ch]
  int v9; // [esp+18h] [ebp-44h]
  Vec a; // [esp+1Ch] [ebp-40h] BYREF
  Vec b; // [esp+28h] [ebp-34h] BYREF
  _DWORD v12[3]; // [esp+34h] [ebp-28h] BYREF
  _DWORD v13[3]; // [esp+40h] [ebp-1Ch] BYREF
  _DWORD v14[3]; // [esp+4Ch] [ebp-10h] BYREF

  if ( a1 && a1->pModelInfo_15C )
  {
    getPieceVertex_maybe(a1, &b, 0);
    switch ( a2 )
    {
      case 0u:
        v4 = 0xFFFFFFFF;
        p_b = &b;
        v9 = 4;
        do
        {
          v8 = v4 + 2;
          if ( v4 + 2 > 3 )
            v8 = v4 - 2;
          for ( i = 0; i < 2; ++i )
          {
            v7 = v8;
            if ( i )
              v7 = v4 + (v4 < 0 ? 4 : 0);
            PSVECSubtract(&b + v7, p_b, &a);
            if ( 0.0 == a.x && 0.0 == a.y && 0.0 == a.z )
            {
              a.z = 0.0;
              a.y = 0.0;
              a.x = 0.0;
            }
            else
            {
              PSVECNormalize(&a, &a);
            }
            PSVECScale(&a, &a, flt_81D1BC);
            PSVECAdd(&a, p_b, &a);
            ss_Draw_line3d(p_b, &a, dword_81D1B0, dword_81D1B4, 0, 1u, (OT_TYPE)word_81D1B8, word_87BB14);
          }
          ++v4;
          ++p_b;
          --v9;
        }
        while ( v9 );
        break;
      case 1u:
        ss_Draw_tile3d(&b, v12, v14, v13, ecx0, dword_87BB0C, dword_81D1A8, (OT_TYPE)word_81D1AC, word_87BB10);
        break;
      case 2u:
        ss_Draw_tile3d(&b, v12, v14, v13, ecx0, dword_87BB04, 1, (OT_TYPE)word_81D1A4, word_87BB08);
        break;
      case 3u:
        ss_Draw_tile3d(&b, v12, v14, v13, ecx0, dword_87BAFC, 1, (OT_TYPE)word_81D1A0, word_87BB00);
        break;
      case 4u:
        ss_Draw_tile3d(&b, v12, v14, v13, dword_81D198, dword_87BAF4, 1, (OT_TYPE)word_81D19C, word_87BAF8);
        break;
      default:
        return;
    }
  }
}
// 81D198: using guessed type int dword_81D198;
// 81D19C: using guessed type __int16 word_81D19C;
// 81D1A0: using guessed type __int16 word_81D1A0;
// 81D1A4: using guessed type __int16 word_81D1A4;
// 81D1A8: using guessed type int dword_81D1A8;
// 81D1AC: using guessed type __int16 word_81D1AC;
// 81D1B8: using guessed type __int16 word_81D1B8;
// 81D1BC: using guessed type float flt_81D1BC;
// 87BAF4: using guessed type int dword_87BAF4;
// 87BAF8: using guessed type __int16 word_87BAF8;
// 87BAFC: using guessed type int dword_87BAFC;
// 87BB00: using guessed type __int16 word_87BB00;
// 87BB04: using guessed type int dword_87BB04;
// 87BB08: using guessed type __int16 word_87BB08;
// 87BB0C: using guessed type int dword_87BB0C;
// 87BB10: using guessed type __int16 word_87BB10;
// 87BB14: using guessed type __int16 word_87BB14;

//======================================================================
// CalculateItemPieceVertex
// FO: 0x003877E0 | RVA: 0x003883E0 | VA: 0x007883E0 | address: VERIFIED
// 1.1.0 FO: 0x003888A0 | RVA: 0x003894A0 | VA: 0x007894A0 | code: same
// called by: PieceCommand::init, PieceCommand::move, pzzlEquipDisp
//======================================================================
void __usercall CalculateItemPieceVertex(Vec *ecx0@<ecx>, itemPiece *a1, int a2)
{
  Vec *p_a; // esi
  int v4; // edi
  int v5; // ecx
  float *p_y; // edx
  int v7; // eax
  float v8; // edx
  float v9; // ecx
  float v10; // edx
  int v11; // ecx
  float *v12; // edx
  float *v13; // edx
  float *v14; // edx
  float v15; // edx
  float v16; // eax
  float y; // edx
  float z; // ecx
  Vec b; // [esp+14h] [ebp-40h] BYREF
  Vec v21; // [esp+20h] [ebp-34h] BYREF
  Vec a; // [esp+2Ch] [ebp-28h] BYREF

  getPieceVertex_maybe(a1->pModel, &v21, 0);
  b = v21;
  p_a = &a;
  v4 = 3;
  do
  {
    PSVECAdd(p_a++, &b, &b);
    --v4;
  }
  while ( v4 );
  PSVECScale(&b, &b, 0.25);
  switch ( a2 )
  {
    case 0:
      v5 = 0;
      p_y = &v21.y;
      while ( p_y[0xFFFFFFFF] <= (double)b.x || *p_y <= (double)b.y )
      {
        ++v5;
        p_y += 3;
        if ( v5 >= 4 )
          goto LABEL_26;
      }
      v7 = 3 * v5;
      v8 = *(&v21.x + 3 * v5);
      v9 = *(&v21.y + 3 * v5);
      b.x = v8;
      v10 = *(&v21.z + v7);
      b.y = v9;
      b.z = v10;
      break;
    case 1:
      v11 = 0;
      v12 = &v21.y;
      do
      {
        if ( v12[0xFFFFFFFF] > (double)b.x && *v12 < (double)b.y )
          goto LABEL_25;
        ++v11;
        v12 += 3;
      }
      while ( v11 < 4 );
      break;
    case 2:
      v11 = 0;
      v13 = &v21.y;
      do
      {
        if ( v13[0xFFFFFFFF] < (double)b.x && *v13 > (double)b.y )
          goto LABEL_25;
        ++v11;
        v13 += 3;
      }
      while ( v11 < 4 );
      break;
    case 3:
      v11 = 0;
      v14 = &v21.y;
      while ( v14[0xFFFFFFFF] >= (double)b.x || *v14 >= (double)b.y )
      {
        ++v11;
        v14 += 3;
        if ( v11 >= 4 )
          goto LABEL_26;
      }
LABEL_25:
      v15 = *(&v21.y + 3 * v11);
      v16 = *(&v21.z + 3 * v11);
      b.x = *(&v21.x + 3 * v11);
      b.y = v15;
      b.z = v16;
      break;
    default:
      break;
  }
LABEL_26:
  y = b.y;
  ecx0->x = b.x;
  z = b.z;
  ecx0->y = y;
  ecx0->z = z;
}

//======================================================================
// pieceModelDisp
// FO: 0x00387A10 | RVA: 0x00388610 | VA: 0x00788610 | address: VERIFIED
// 1.1.0 FO: 0x00388AD0 | RVA: 0x003896D0 | VA: 0x007896D0 | code: same
// called by: SsPzzlMain::move, SsShopMain::move, pieceModelInit, sscrn_pzzl_out
//======================================================================
int __cdecl pieceModelDisp(SUB_SCREEN *a1)
{
  SUB_SCREEN *v1; // edi
  int i; // esi
  pzlPlayer *puzzlePlayer_2AC; // ecx
  int result; // eax
  itemPiece *v5; // eax
  pzlBoard *m_space_4; // ecx
  itemPiece *v7; // ebx
  cMap *pModel; // esi
  itemPiece *v9; // eax
  double v10; // st7
  Vec *p_a; // esi
  int v12; // edi
  int v13; // ecx
  float *p_y; // edx
  float v15; // edx
  float v16; // eax
  cItem *pItem; // esi
  ITEM_ID id_0; // ax
  int v19; // eax
  pzlPlayer *v20; // ecx
  int v21; // esi
  ITEM_INFO v22; // [esp+10h] [ebp-88h] BYREF
  ITEM_INFO v23; // [esp+18h] [ebp-80h] BYREF
  ITEM_INFO info; // [esp+20h] [ebp-78h] BYREF
  SUB_SCREEN *v25; // [esp+28h] [ebp-70h]
  cMap *a1a; // [esp+2Ch] [ebp-6Ch]
  ID_CLASS v27; // [esp+30h] [ebp-68h]
  itemPiece *m_inhand_10; // [esp+34h] [ebp-64h]
  int no; // [esp+38h] [ebp-60h]
  int v30; // [esp+3Ch] [ebp-5Ch]
  Vec v31; // [esp+40h] [ebp-58h] BYREF
  Vec v32; // [esp+4Ch] [ebp-4Ch] BYREF
  Vec b; // [esp+58h] [ebp-40h] BYREF
  Vec v34; // [esp+64h] [ebp-34h] BYREF
  Vec a; // [esp+70h] [ebp-28h] BYREF

  v1 = a1;
  v25 = a1;
  for ( i = 0; i < 0x3E; ++i )
    numDisp((ID_CLASS)(i + 0x40), 0, 0, 0);
  puzzlePlayer_2AC = a1->puzzlePlayer_2AC;
  m_inhand_10 = (itemPiece *)puzzlePlayer_2AC->m_inhand_10;
  no = 0;
  result = pzlPlayer::pieceNum(puzzlePlayer_2AC);
  if ( result > 0 )
  {
    v30 = 0x41;
    while ( 1 )
    {
      v5 = (itemPiece *)pzlPlayer::piecePtr(v1->puzzlePlayer_2AC, no);
      m_space_4 = v1->puzzlePlayer_2AC->m_space_4;
      v7 = v5;
      pModel = v5->pModel;
      a1a = pModel;
      pModel->ot_type_12F = pzlBoard::search(m_space_4, v5) ? 1 : 3;
      v9 = m_inhand_10;
      if ( (v7->m_place_21 & 1) != 0 || m_inhand_10 && m_inhand_10 == v7 )
        break;
      pModel->be_flag_4 &= ~2u;
LABEL_43:
      v20 = v1->puzzlePlayer_2AC;
      v21 = ++no;
      result = pzlPlayer::pieceNum(v20);
      if ( v21 >= result )
        return result;
    }
    pModel->be_flag_4 |= 2u;
    v27 = v30;
    if ( v9 && v7 == v9 )
    {
      v10 = flt_81D1C0;
      v27 = IDC_NUM_00;
      pModel->ot_type_12F = 1;
    }
    else
    {
      v10 = 0.0;
    }
    pModel->pos_94.z = v10;
    pieceModelOrientation(v1, v7);
    getPieceVertex_maybe(v7->pModel, &v34, 0);
    b = v34;
    p_a = &a;
    v12 = 3;
    do
    {
      PSVECAdd(p_a++, &b, &b);
      --v12;
    }
    while ( v12 );
    PSVECScale(&b, &b, 0.25);
    v13 = 0;
    p_y = &v34.y;
    while ( p_y[0xFFFFFFFF] <= (double)b.x || *p_y >= (double)b.y )
    {
      ++v13;
      p_y += 3;
      if ( v13 >= 4 )
        goto LABEL_24;
    }
    v15 = *(&v34.y + 3 * v13);
    v16 = *(&v34.z + 3 * v13);
    b.x = *(&v34.x + 3 * v13);
    b.y = v15;
    b.z = v16;
LABEL_24:
    v32 = b;
    puzzlePos2screenPos(&v32, &v31);
    pItem = v7->pItem;
    id_0 = pItem->id_0;
    if ( pItem->id_0 != 0x52 && id_0 != 0x10 )
    {
      itemInfo(id_0, &info);
      if ( info.type_2 == 1 || pItem->id_0 == 0x6D )
      {
        switch ( pItem->id_0 )
        {
          case '4':
          case '7':
          case 'A':
          case 'S':
            if ( WeaponId2ChargeNum(pItem->id_0, (char)(((pItem->weapon_6[0] >> 0xC) & 0xF) + 1)) != 0x8000 )
              goto LABEL_35;
            goto LABEL_34;
          case 'm':
LABEL_34:
            v19 = 0x8000;
            break;
          default:
LABEL_35:
            v19 = pItem->weapon_6[1] >> 3;
            break;
        }
        numDisp(v27, v19, &v31, 1);
      }
      else
      {
        itemInfo(pItem->id_0, &v23);
        if ( v23.type_2 == 9 )
          goto LABEL_38;
        itemInfo(pItem->id_0, &v22);
        if ( v22.maxNum_4 == 1 && pItem->num_2 == 1 )
          goto LABEL_38;
        numDisp(v27, pItem->num_2, &v31, 1);
      }
      ++v30;
    }
LABEL_38:
    if ( m_inhand_10 && m_inhand_10 == v7 )
      pieceFrameDisp(0, a1a, 4u);
    else
      pieceFrameDisp(0, a1a, 0);
    v1 = v25;
    goto LABEL_43;
  }
  return result;
}
// 81D1C0: using guessed type float flt_81D1C0;

//======================================================================
// pieceModelSet
// FO: 0x00387E20 | RVA: 0x00388A20 | VA: 0x00788A20 | address: VERIFIED
// 1.1.0 FO: 0x00388EE0 | RVA: 0x00389AE0 | VA: 0x00789AE0 | code: same
// called by: BuyItemNum::move, PieceCombine::move, PzzlThinking::move, SsPzzlMain::init, pieceModelInit
//======================================================================
UNIT_BE_FLAG __cdecl pieceModelSet(int a1)
{
  UNIT_BE_FLAG result; // eax
  cModel *v2; // esi
  cModelInfo *pModelInfo_15C; // ecx
  Vec a4; // [esp+4h] [ebp-1Ch] BYREF
  Vec a5; // [esp+10h] [ebp-10h] BYREF

  result = (UNIT_BE_FLAG)searchItemModelData(**(_WORD **)(a1 + 0x24), piece_info);
  if ( result )
  {
    v2 = *(cModel **)(a1 + 0x28);
    cModel::modelInit(v2, *(cModelData **)result, *(_DWORD *)(result + 4));
    a5.x = 1000.0;
    a5.y = 1000.0;
    a5.z = 0.0;
    a4.x = 0.0;
    a4.y = 0.0;
    a4.z = 0.0;
    cLightInfo::init2(&v2->LightInfo_164, 0, 0, &a4, &a5, 0x10u);
    pModelInfo_15C = v2->pModelInfo_15C;
    v2->CullMode_135 = 2;
    result = pModelInfo_15C->be_flag_4;
    if ( (result & 2) != 0 )
    {
      result &= ~2u;
      pModelInfo_15C->be_flag_4 = result;
    }
    v2->ot_type_12F = 3;
  }
  return result;
}

//======================================================================
// tempSpaceDisp
// FO: 0x00387EF0 | RVA: 0x00388AF0 | VA: 0x00788AF0 | address: VERIFIED
// 1.1.0 FO: 0x00388FB0 | RVA: 0x00389BB0 | VA: 0x00789BB0 | code: same
// called by: BuyConfirm::move, SsShopMain::init
//======================================================================
ID_UNIT *__cdecl tempSpaceDisp(char a1)
{
  ID_UNIT *result; // eax

  result = IDSystem::unitPtr(&IdSub, 0, IDC_SSCRN_NEAR_0);
  if ( a1 )
  {
    if ( a1 == 1 )
    {
      result->be_flag_0 |= 8u;
      result->rev_flag_8A &= 0xF0u;
    }
  }
  else
  {
    result->rev_flag_8A |= 0xFu;
  }
  return result;
}

//======================================================================
// noxref_389BF0
// FO: 0x00387F30 | RVA: 0x00388B30 | VA: 0x00788B30 | address: VERIFIED
// 1.1.0 FO: 0x00388FF0 | RVA: 0x00389BF0 | VA: 0x00789BF0 | code: same
// called by: nobody found
//======================================================================
bool __fastcall noxref_389BF0(unsigned __int16 a1)
{
  return (unsigned int)a1 - 8 <= 2;
}

//======================================================================
// checkWeaponChange
// FO: 0x00387F50 | RVA: 0x00388B50 | VA: 0x00788B50 | address: VERIFIED
// 1.1.0 FO: 0x00389010 | RVA: 0x00389C10 | VA: 0x00789C10 | code: same
// called by: SsPzzlMain::move
//======================================================================
char __usercall checkWeaponChange@<al>(ITEM_ID a1@<si>, __int16 a2)
{
  ITEM_INFO info; // [esp+0h] [ebp-8h] BYREF

  if ( a1 != ItemMgr.m_wep_id_10 )
    return 1;
  if ( a2 )
  {
    itemInfo(a1, &info);
    if ( (info.type_2 == 3 || (unsigned int)a1 - 8 <= 2) && !cItemMgr::bulletNum(&ItemMgr) )
    {
      cItemMgr::arm(&ItemMgr, 0);
      return 1;
    }
  }
  return 0;
}

//======================================================================
// sscrn_pzzl_out_init
// FO: 0x00387FD0 | RVA: 0x00388BD0 | VA: 0x00788BD0 | address: VERIFIED
// 1.1.0 FO: 0x00389090 | RVA: 0x00389C90 | VA: 0x00789C90 | code: same
// called by: SsPzzlMain::quit
//======================================================================
void __usercall sscrn_pzzl_out_init(SUB_SCREEN *a1@<esi>)
{
  ID_UNIT *v1; // eax
  ID_UNIT *v2; // eax
  ID_UNIT *v3; // eax

  v1 = IDSystem::unitPtr(&IdSub, 0xFEu, IDC_SSCRN_BACK_GROUND);
  v1->rev_flag_8A |= 0xFu;
  v2 = IDSystem::unitPtr(&IdSub, 0xFDu, IDC_SSCRN_BACK_GROUND);
  v2->rev_flag_8A |= 0xFu;
  v3 = IDSystem::unitPtr(&IdSub, 1u, IDC_SSCRN_CKPT_2);
  v3->rev_flag_8A |= 1u;
  if ( a1->menu_next_261 == 2 )
  {
    LifeMeter::frameOut(&Cckpt.m_LifeMeter_0);
    a1->alpha_flag_265 = 1;
  }
}

//======================================================================
// sscrn_pzzl_in_init
// FO: 0x00388050 | RVA: 0x00388C50 | VA: 0x00788C50 | address: VERIFIED
// 1.1.0 FO: 0x00389110 | RVA: 0x00389D10 | VA: 0x00789D10 | code: same
// called by: nobody found
//======================================================================
ID_UNIT *sscrn_pzzl_in_init()
{
  ID_UNIT *v0; // eax
  ID_UNIT *result; // eax

  v0 = IDSystem::unitPtr(&IdSub, 0xFEu, IDC_SSCRN_BACK_GROUND);
  v0->rev_flag_8A &= 0xF0u;
  result = IDSystem::unitPtr(&IdSub, 0xFDu, IDC_SSCRN_BACK_GROUND);
  result->rev_flag_8A &= 0xF0u;
  return result;
}

//======================================================================
// PzzlThinking::init
// FO: 0x00388090 | RVA: 0x00388C90 | VA: 0x00788C90 | address: VERIFIED
// 1.1.0 FO: 0x00389150 | RVA: 0x00389D50 | VA: 0x00789D50 | code: same
// called by: nobody found
//======================================================================
void __thiscall PzzlThinking::init(PzzlThinking *this, SUB_SCREEN *a2)
{
  ID_UNIT *v2; // eax
  ID_UNIT *v3; // eax

  LifeMeter::frameOut(&Cckpt.m_LifeMeter_0);
  v2 = IDSystem::unitPtr(&IdSub, 0, IDC_SSCRN_PESETA);
  v2->rev_flag_8A |= 0xFu;
  v3 = IDSystem::unitPtr(&IdSub, 0, IDC_SSCRN_NEAR_0);
  v3->be_flag_0 |= 8u;
  v3->rev_flag_8A &= 0xF0u;
  idMainMenuFade(a2, 0);
}

//======================================================================
// isTerminable
// FO: 0x003880F0 | RVA: 0x00388CF0 | VA: 0x00788CF0 | address: VERIFIED
// 1.1.0 FO: 0x003891B0 | RVA: 0x00389DB0 | VA: 0x00789DB0 | code: same
// called by: PieceSelect::move
//======================================================================
char __usercall isTerminable@<al>(SUB_SCREEN *a1@<eax>, _DWORD *a2)
{
  pzlPlayer *puzzlePlayer_2AC; // esi
  uint8_t PieceNum; // al
  int v4; // edi

  puzzlePlayer_2AC = a1->puzzlePlayer_2AC;
  *a2 = 0;
  PieceNum = pzlBoard::getPieceNum(puzzlePlayer_2AC->m_space_4);
  v4 = PieceNum;
  if ( PieceNum )
  {
    if ( pzlBoard::search_0(puzzlePlayer_2AC->m_space_4, 0xCu) )
    {
      *a2 = 1;
      return 0;
    }
    if ( v4 != 1 || !pzlBoard::search(puzzlePlayer_2AC->m_space_4, puzzlePlayer_2AC->m_extra_14) )
      return 0;
  }
  return 1;
}

//======================================================================
// checkMsgWindow
// FO: 0x00388170 | RVA: 0x00388D70 | VA: 0x00788D70 | address: VERIFIED
// 1.1.0 FO: 0x00389230 | RVA: 0x00389E30 | VA: 0x00789E30 | code: same
// called by: nobody found
//======================================================================
bool checkMsgWindow()
{
  return (cMesCtrl.m_Msg_8[1].m_state_10 & 2) != 0;
}

//======================================================================
// closeMsgWindow
// FO: 0x00388180 | RVA: 0x00388D80 | VA: 0x00788D80 | address: VERIFIED
// 1.1.0 FO: 0x00389240 | RVA: 0x00389E40 | VA: 0x00789E40 | code: same
// called by: PieceCommand::move, PieceSelect::move
//======================================================================
void closeMsgWindow()
{
  IDSystem::kill(&IdSub, 0xFFu, IDC_SSCRN_CONFIRM);
  MessageControl::Delete(&cMesCtrl, 1);
}

//======================================================================
// openMsgWindow
// FO: 0x003881B0 | RVA: 0x00388DB0 | VA: 0x00788DB0 | address: VERIFIED
// 1.1.0 FO: 0x00389270 | RVA: 0x00389E70 | VA: 0x00789E70 | code: same
// called by: PieceCombine::move, PieceCommand::move, PieceSelect::init, PieceSelect::move
//======================================================================
void __cdecl openMsgWindow(SUB_SCREEN *a1, uint32_t num)
{
  MessageControl::Delete(&cMesCtrl, 1);
  MessageControl::Delete(&cMesCtrl, 2);
  MessageControl::setLayout(&cMesCtrl, 1, LAYOUT_SUBSCRN);
  MessageControl::MesSet(&cMesCtrl, num, dword_81D1C4, dword_81D1C8, 0x11u, 1, 0, 3);
  IDSystem::set(
    &IdSub,
    (ID_FILE_HEADER *)&a1->cmmnPointer_1D8[*((_DWORD *)a1->cmmnPointer_1D8 + 0xA)],
    0xFFu,
    IDC_SSCRN_CONFIRM,
    0x13u,
    0,
    0);
}

//======================================================================
// PieceSelect::init
// FO: 0x00388250 | RVA: 0x00388E50 | VA: 0x00788E50 | address: VERIFIED
// 1.1.0 FO: 0x00389310 | RVA: 0x00389F10 | VA: 0x00789F10 | code: same
// called by: nobody found
//======================================================================
void __thiscall PieceSelect::init(PieceSelect *this, SUB_SCREEN *a2)
{
  if ( a2->open_flag_2C == SS_OPEN_NORMAL && (a2->attr_flag_30 & 4) != 0 )
  {
    a2->attr_flag_30 = SS_ATTR_NULL;
    openMsgWindow(a2, 0x39u);
    this->field_10 = 3;
  }
  else
  {
    this->field_10 = 0;
  }
}

//======================================================================
// remarkMsgCombine
// FO: 0x003882B0 | RVA: 0x00388EB0 | VA: 0x00788EB0 | address: VERIFIED
// 1.1.0 FO: 0x00389370 | RVA: 0x00389F70 | VA: 0x00789F70 | code: same
// called by: PieceCombine::move
//======================================================================
char __usercall remarkMsgCombine@<al>(_DWORD *a1@<edx>, __int16 a2@<di>, __int16 a3@<si>)
{
  int v3; // ecx
  __int16 v4; // ax
  char result; // al

  v3 = 0;
  while ( 2 )
  {
    v4 = a2;
    if ( v3 )
      v4 = a3;
    switch ( v4 )
    {
      case 0x12:
        *a1 = 0x21;
        result = 1;
        break;
      case 0x14:
        *a1 = 0x22;
        result = 1;
        break;
      case 0x16:
        *a1 = 0x23;
        result = 1;
        break;
      case 0xA8:
        *a1 = 0x24;
        result = 1;
        break;
      default:
        if ( ++v3 < 2 )
          continue;
        result = 0;
        break;
    }
    break;
  }
  return result;
}

//======================================================================
// PieceCombine::init
// FO: 0x003883F0 | RVA: 0x00388FF0 | VA: 0x00788FF0 | address: VERIFIED
// 1.1.0 FO: 0x003894B0 | RVA: 0x0038A0B0 | VA: 0x0078A0B0 | code: same
// called by: nobody found
//======================================================================
void __thiscall PieceCombine::init(PieceCombine *this, SUB_SCREEN *a2)
{
  this->field_10 = 0;
}

//======================================================================
// CaseChange::init
// FO: 0x00388400 | RVA: 0x00389000 | VA: 0x00789000 | address: VERIFIED
// 1.1.0 FO: 0x003894C0 | RVA: 0x0038A0C0 | VA: 0x0078A0C0 | code: same
// called by: nobody found
//======================================================================
void __thiscall CaseChange::init(CaseChange *this, SUB_SCREEN *a2)
{
  this->field_14 = (DWORD)IDSystem::unitPtr(&IdSub, 0xFEu, IDC_SSCRN_BACK_GROUND);
  this->field_18 = (DWORD)IDSystem::unitPtr(&IdSub, 0xFDu, IDC_SSCRN_BACK_GROUND);
  this->field_10 = 0;
}

//======================================================================
// itemCommandType
// FO: 0x00388460 | RVA: 0x00389060 | VA: 0x00789060 | address: VERIFIED
// 1.1.0 FO: 0x00389520 | RVA: 0x0038A120 | VA: 0x0078A120 | code: same
// called by: PieceCommand::init, PieceCommand::move
//======================================================================
int __usercall itemCommandType@<eax>(cItem *a1@<esi>)
{
  int result; // eax
  ITEM_INFO info; // [esp+0h] [ebp-8h] BYREF

  itemInfo(a1->id_0, &info);
  switch ( info.type_2 )
  {
    case 1u:
    case 3u:
      result = 0;
      break;
    case 2u:
    case 5u:
    case 0xCu:
LABEL_3:
      result = 3;
      break;
    case 4u:
      result = 7;
      break;
    case 6u:
      switch ( a1->id_0 )
      {
        case 8u:
        case 9u:
        case 0xAu:
          result = 8;
          break;
        case 0x19u:
        case 0x1Cu:
        case 0xA8u:
          goto LABEL_3;
        default:
          goto LABEL_9;
      }
      break;
    case 9u:
      result = (unsigned __int16)-a1->weapon_6[0] != 0 ? 6 : 3;
      break;
    case 0xEu:
      result = 9;
      break;
    default:
LABEL_9:
      result = itemCombineCheck(a1->id_0) + 4;
      break;
  }
  return result;
}

//======================================================================
// setCommandId_0
// FO: 0x00388670 | RVA: 0x00389270 | VA: 0x00789270 | address: VERIFIED
// 1.1.0 FO: 0x00389730 | RVA: 0x0038A330 | VA: 0x0078A330 | code: same
// GameCube name: setCommandId
// called by: PieceCommand::init, SsPzzlMain::init
//======================================================================
ID_UNIT *__usercall setCommandId_0@<eax>(ID_UNIT **a1@<edi>, unsigned __int8 a2, _BYTE *a3, int a4)
{
  ID_CLASS v4; // esi
  ID_UNIT *result; // eax

  v4 = (a4 != 0) + 0x1C;
  result = (ID_UNIT *)a2;
  switch ( a2 )
  {
    case 0u:
      *a1 = IDSystem::unitPtr(&IdSub, 0, (ID_CLASS)((a4 != 0) + 0x1C));
      a1[1] = IDSystem::unitPtr(&IdSub, 1u, v4);
      a1[2] = IDSystem::unitPtr(&IdSub, 2u, v4);
      a1[3] = IDSystem::unitPtr(&IdSub, 3u, v4);
      a1[4] = IDSystem::unitPtr(&IdSub, 0xAu, v4);
      a1[5] = IDSystem::unitPtr(&IdSub, 0xBu, v4);
      *a3 = 3;
      a1[6] = IDSystem::unitPtr(&IdSub, 4u, v4);
      a1[7] = IDSystem::unitPtr(&IdSub, 5u, v4);
      a1[8] = IDSystem::unitPtr(&IdSub, 6u, v4);
      a1[9] = IDSystem::unitPtr(&IdSub, 7u, v4);
      a1[0xA] = IDSystem::unitPtr(&IdSub, 8u, v4);
      result = IDSystem::unitPtr(&IdSub, 9u, v4);
      a1[0xB] = result;
      break;
    case 1u:
      *a1 = IDSystem::unitPtr(&IdSub, 0x10u, (ID_CLASS)((a4 != 0) + 0x1C));
      a1[1] = IDSystem::unitPtr(&IdSub, 0x11u, v4);
      a1[2] = IDSystem::unitPtr(&IdSub, 0x12u, v4);
      a1[3] = IDSystem::unitPtr(&IdSub, 0x13u, v4);
      a1[4] = IDSystem::unitPtr(&IdSub, 0x1Cu, v4);
      a1[5] = IDSystem::unitPtr(&IdSub, 0x1Du, v4);
      *a3 = 4;
      a1[6] = IDSystem::unitPtr(&IdSub, 0x14u, v4);
      a1[7] = IDSystem::unitPtr(&IdSub, 0x15u, v4);
      a1[8] = IDSystem::unitPtr(&IdSub, 0x16u, v4);
      a1[9] = IDSystem::unitPtr(&IdSub, 0x17u, v4);
      a1[0xA] = IDSystem::unitPtr(&IdSub, 0x18u, v4);
      a1[0xB] = IDSystem::unitPtr(&IdSub, 0x19u, v4);
      a1[0xC] = IDSystem::unitPtr(&IdSub, 0x1Au, v4);
      result = IDSystem::unitPtr(&IdSub, 0x1Bu, v4);
      a1[0xD] = result;
      break;
    case 2u:
      *a1 = IDSystem::unitPtr(&IdSub, 0x20u, (ID_CLASS)((a4 != 0) + 0x1C));
      a1[1] = IDSystem::unitPtr(&IdSub, 0x21u, v4);
      a1[2] = IDSystem::unitPtr(&IdSub, 0x22u, v4);
      a1[3] = IDSystem::unitPtr(&IdSub, 0x23u, v4);
      a1[4] = IDSystem::unitPtr(&IdSub, 0x2Eu, v4);
      a1[5] = IDSystem::unitPtr(&IdSub, 0x2Fu, v4);
      *a3 = 5;
      a1[6] = IDSystem::unitPtr(&IdSub, 0x24u, v4);
      a1[7] = IDSystem::unitPtr(&IdSub, 0x25u, v4);
      a1[8] = IDSystem::unitPtr(&IdSub, 0x26u, v4);
      a1[9] = IDSystem::unitPtr(&IdSub, 0x27u, v4);
      a1[0xA] = IDSystem::unitPtr(&IdSub, 0x28u, v4);
      a1[0xB] = IDSystem::unitPtr(&IdSub, 0x29u, v4);
      a1[0xC] = IDSystem::unitPtr(&IdSub, 0x2Au, v4);
      a1[0xD] = IDSystem::unitPtr(&IdSub, 0x2Bu, v4);
      a1[0xE] = IDSystem::unitPtr(&IdSub, 0x2Cu, v4);
      result = IDSystem::unitPtr(&IdSub, 0x2Du, v4);
      a1[0xF] = result;
      break;
    case 3u:
      *a1 = IDSystem::unitPtr(&IdSub, 0x30u, (ID_CLASS)((a4 != 0) + 0x1C));
      a1[1] = IDSystem::unitPtr(&IdSub, 0x31u, v4);
      a1[2] = IDSystem::unitPtr(&IdSub, 0x32u, v4);
      a1[3] = IDSystem::unitPtr(&IdSub, 0x33u, v4);
      a1[4] = IDSystem::unitPtr(&IdSub, 0x3Au, v4);
      a1[5] = IDSystem::unitPtr(&IdSub, 0x3Bu, v4);
      *a3 = 3;
      a1[6] = IDSystem::unitPtr(&IdSub, 0x34u, v4);
      a1[7] = IDSystem::unitPtr(&IdSub, 0x35u, v4);
      a1[8] = IDSystem::unitPtr(&IdSub, 0x36u, v4);
      a1[9] = IDSystem::unitPtr(&IdSub, 0x37u, v4);
      a1[0xA] = IDSystem::unitPtr(&IdSub, 0x38u, v4);
      result = IDSystem::unitPtr(&IdSub, 0x39u, v4);
      a1[0xB] = result;
      break;
    case 4u:
      *a1 = IDSystem::unitPtr(&IdSub, 0x40u, (ID_CLASS)((a4 != 0) + 0x1C));
      a1[1] = IDSystem::unitPtr(&IdSub, 0x41u, v4);
      a1[2] = IDSystem::unitPtr(&IdSub, 0x42u, v4);
      a1[3] = IDSystem::unitPtr(&IdSub, 0x43u, v4);
      a1[4] = IDSystem::unitPtr(&IdSub, 0x4Au, v4);
      a1[5] = IDSystem::unitPtr(&IdSub, 0x4Bu, v4);
      *a3 = 3;
      a1[6] = IDSystem::unitPtr(&IdSub, 0x44u, v4);
      a1[7] = IDSystem::unitPtr(&IdSub, 0x45u, v4);
      a1[8] = IDSystem::unitPtr(&IdSub, 0x46u, v4);
      a1[9] = IDSystem::unitPtr(&IdSub, 0x47u, v4);
      a1[0xA] = IDSystem::unitPtr(&IdSub, 0x48u, v4);
      result = IDSystem::unitPtr(&IdSub, 0x49u, v4);
      a1[0xB] = result;
      break;
    case 5u:
      *a1 = IDSystem::unitPtr(&IdSub, 0x50u, (ID_CLASS)((a4 != 0) + 0x1C));
      a1[1] = IDSystem::unitPtr(&IdSub, 0x51u, v4);
      a1[2] = IDSystem::unitPtr(&IdSub, 0x52u, v4);
      a1[3] = IDSystem::unitPtr(&IdSub, 0x53u, v4);
      a1[4] = IDSystem::unitPtr(&IdSub, 0x5Cu, v4);
      a1[5] = IDSystem::unitPtr(&IdSub, 0x5Du, v4);
      *a3 = 4;
      a1[6] = IDSystem::unitPtr(&IdSub, 0x54u, v4);
      a1[7] = IDSystem::unitPtr(&IdSub, 0x55u, v4);
      a1[8] = IDSystem::unitPtr(&IdSub, 0x56u, v4);
      a1[9] = IDSystem::unitPtr(&IdSub, 0x57u, v4);
      a1[0xA] = IDSystem::unitPtr(&IdSub, 0x58u, v4);
      a1[0xB] = IDSystem::unitPtr(&IdSub, 0x59u, v4);
      a1[0xC] = IDSystem::unitPtr(&IdSub, 0x5Au, v4);
      result = IDSystem::unitPtr(&IdSub, 0x5Bu, v4);
      a1[0xD] = result;
      break;
    case 6u:
      *a1 = IDSystem::unitPtr(&IdSub, 0x90u, (ID_CLASS)((a4 != 0) + 0x1C));
      a1[1] = IDSystem::unitPtr(&IdSub, 0x91u, v4);
      a1[2] = IDSystem::unitPtr(&IdSub, 0x92u, v4);
      a1[3] = IDSystem::unitPtr(&IdSub, 0x93u, v4);
      a1[4] = IDSystem::unitPtr(&IdSub, 0x9Au, v4);
      a1[5] = IDSystem::unitPtr(&IdSub, 0x9Bu, v4);
      *a3 = 3;
      a1[6] = IDSystem::unitPtr(&IdSub, 0x94u, v4);
      a1[7] = IDSystem::unitPtr(&IdSub, 0x95u, v4);
      a1[8] = IDSystem::unitPtr(&IdSub, 0x96u, v4);
      a1[9] = IDSystem::unitPtr(&IdSub, 0x97u, v4);
      a1[0xA] = IDSystem::unitPtr(&IdSub, 0x98u, v4);
      result = IDSystem::unitPtr(&IdSub, 0x99u, v4);
      a1[0xB] = result;
      break;
    case 7u:
      *a1 = IDSystem::unitPtr(&IdSub, 0x60u, (ID_CLASS)((a4 != 0) + 0x1C));
      a1[1] = IDSystem::unitPtr(&IdSub, 0x61u, v4);
      a1[2] = IDSystem::unitPtr(&IdSub, 0x62u, v4);
      a1[3] = IDSystem::unitPtr(&IdSub, 0x63u, v4);
      a1[4] = IDSystem::unitPtr(&IdSub, 0x68u, v4);
      a1[5] = IDSystem::unitPtr(&IdSub, 0x69u, v4);
      *a3 = 2;
      a1[6] = IDSystem::unitPtr(&IdSub, 0x64u, v4);
      a1[7] = IDSystem::unitPtr(&IdSub, 0x65u, v4);
      a1[8] = IDSystem::unitPtr(&IdSub, 0x66u, v4);
      result = IDSystem::unitPtr(&IdSub, 0x67u, v4);
      a1[9] = result;
      break;
    case 8u:
      *a1 = IDSystem::unitPtr(&IdSub, 0xA0u, (ID_CLASS)((a4 != 0) + 0x1C));
      a1[1] = IDSystem::unitPtr(&IdSub, 0xA1u, v4);
      a1[2] = IDSystem::unitPtr(&IdSub, 0xA2u, v4);
      a1[3] = IDSystem::unitPtr(&IdSub, 0xA3u, v4);
      a1[4] = IDSystem::unitPtr(&IdSub, 0xACu, v4);
      a1[5] = IDSystem::unitPtr(&IdSub, 0xADu, v4);
      *a3 = 4;
      a1[6] = IDSystem::unitPtr(&IdSub, 0xA4u, v4);
      a1[7] = IDSystem::unitPtr(&IdSub, 0xA5u, v4);
      a1[8] = IDSystem::unitPtr(&IdSub, 0xA6u, v4);
      a1[9] = IDSystem::unitPtr(&IdSub, 0xA7u, v4);
      a1[0xA] = IDSystem::unitPtr(&IdSub, 0xA8u, v4);
      a1[0xB] = IDSystem::unitPtr(&IdSub, 0xA9u, v4);
      a1[0xC] = IDSystem::unitPtr(&IdSub, 0xAAu, v4);
      result = IDSystem::unitPtr(&IdSub, 0xABu, v4);
      a1[0xD] = result;
      break;
    case 9u:
      *a1 = IDSystem::unitPtr(&IdSub, 0xB0u, (ID_CLASS)((a4 != 0) + 0x1C));
      a1[1] = IDSystem::unitPtr(&IdSub, 0xB1u, v4);
      a1[2] = IDSystem::unitPtr(&IdSub, 0xB2u, v4);
      a1[3] = IDSystem::unitPtr(&IdSub, 0xB3u, v4);
      a1[4] = IDSystem::unitPtr(&IdSub, 0xB6u, v4);
      a1[5] = IDSystem::unitPtr(&IdSub, 0xB7u, v4);
      *a3 = 1;
      a1[6] = IDSystem::unitPtr(&IdSub, 0xB4u, v4);
      result = IDSystem::unitPtr(&IdSub, 0xB5u, v4);
      a1[7] = result;
      break;
    default:
      return result;
  }
  return result;
}

//======================================================================
// PiecePopUp::PiecePopUp
// FO: 0x00389160 | RVA: 0x00389D60 | VA: 0x00789D60 | address: VERIFIED
// 1.1.0 FO: 0x0038A220 | RVA: 0x0038AE20 | VA: 0x0078AE20 | code: same
// called by: SsPzzlMain::init
//======================================================================
PiecePopUp *__thiscall PiecePopUp::PiecePopUp(PiecePopUp *this)
{
  int i; // eax

  this->__vftable = (Widget_SUB_SCREEN_vtbl *)&Widget<SUB_SCREEN>::`vftable';
  this->next_C = this;
  this->maxNumChildren_4 = 1;
  this->children_8 = (Widget_SUB_SCREEN **)mem_alloc(4u, 0, 0, 1, 0xDu);
  for ( i = 0; i < this->maxNumChildren_4; ++i )
    this->children_8[i] = 0;
  this->__vftable = (Widget_SUB_SCREEN_vtbl *)&PiecePopUp::`vftable';
  return this;
}
// 728288: using guessed type void *Widget<SUB_SCREEN>::`vftable';
// 7293F4: using guessed type void *PiecePopUp::`vftable';

//======================================================================
// PiecePopUp::init
// FO: 0x003891C0 | RVA: 0x00389DC0 | VA: 0x00789DC0 | address: VERIFIED
// 1.1.0 FO: 0x0038A280 | RVA: 0x0038AE80 | VA: 0x0078AE80 | code: same
// called by: nobody found
//======================================================================
void __thiscall PiecePopUp::init(PiecePopUp *this, SUB_SCREEN *a2)
{
  this->field_10 = 0;
}

//======================================================================
// PiecePopUp::PiecePopUp_dtor_0
// FO: 0x003891D0 | RVA: 0x00389DD0 | VA: 0x00789DD0 | address: VERIFIED
// 1.1.0 FO: 0x0038A290 | RVA: 0x0038AE90 | VA: 0x0078AE90 | code: same
// GameCube name: PiecePopUp::~PiecePopUp
// called by: nobody found
//======================================================================
void __thiscall PiecePopUp::PiecePopUp_dtor_0(PiecePopUp *this)
{
  Widget_SUB_SCREEN **children_8; // [esp-4h] [ebp-4h]

  children_8 = this->children_8;
  this->__vftable = (Widget_SUB_SCREEN_vtbl *)&Widget<SUB_SCREEN>::`vftable';
  Mem_free(children_8);
}
// 728288: using guessed type void *Widget<SUB_SCREEN>::`vftable';

//======================================================================
// PiecePopDown::PiecePopDown
// FO: 0x003891F0 | RVA: 0x00389DF0 | VA: 0x00789DF0 | address: VERIFIED
// 1.1.0 FO: 0x0038A2B0 | RVA: 0x0038AEB0 | VA: 0x0078AEB0 | code: same
// called by: SsPzzlMain::init
//======================================================================
PiecePopDown *__thiscall PiecePopDown::PiecePopDown(PiecePopDown *this)
{
  int i; // eax

  this->__vftable = (Widget_SUB_SCREEN_vtbl *)&Widget<SUB_SCREEN>::`vftable';
  this->next_C = this;
  this->maxNumChildren_4 = 1;
  this->children_8 = (Widget_SUB_SCREEN **)mem_alloc(4u, 0, 0, 1, 0xDu);
  for ( i = 0; i < this->maxNumChildren_4; ++i )
    this->children_8[i] = 0;
  this->__vftable = (Widget_SUB_SCREEN_vtbl *)&PiecePopDown::`vftable';
  return this;
}
// 728288: using guessed type void *Widget<SUB_SCREEN>::`vftable';
// 72940C: using guessed type void *PiecePopDown::`vftable';

//======================================================================
// PiecePopDown::init
// FO: 0x00389250 | RVA: 0x00389E50 | VA: 0x00789E50 | address: VERIFIED
// 1.1.0 FO: 0x0038A310 | RVA: 0x0038AF10 | VA: 0x0078AF10 | code: same
// called by: nobody found
//======================================================================
void __thiscall PiecePopDown::init(PiecePopDown *this, SUB_SCREEN *a2)
{
  this->field_10 = 0;
}

//======================================================================
// PiecePopDown::PiecePopDown_dtor_0
// FO: 0x00389260 | RVA: 0x00389E60 | VA: 0x00789E60 | address: VERIFIED
// 1.1.0 FO: 0x0038A320 | RVA: 0x0038AF20 | VA: 0x0078AF20 | code: same
// GameCube name: PiecePopDown::~PiecePopDown
// called by: nobody found
//======================================================================
void __thiscall PiecePopDown::PiecePopDown_dtor_0(PiecePopDown *this)
{
  Widget_SUB_SCREEN **children_8; // [esp-4h] [ebp-4h]

  children_8 = this->children_8;
  this->__vftable = (Widget_SUB_SCREEN_vtbl *)&Widget<SUB_SCREEN>::`vftable';
  Mem_free(children_8);
}
// 728288: using guessed type void *Widget<SUB_SCREEN>::`vftable';

//======================================================================
// PzzlThinking::PzzlThinking
// FO: 0x00389280 | RVA: 0x00389E80 | VA: 0x00789E80 | address: VERIFIED
// 1.1.0 FO: 0x0038A340 | RVA: 0x0038AF40 | VA: 0x0078AF40 | code: same
// called by: SsPzzlMain::init, SsShopMain::init
//======================================================================
PzzlThinking *__thiscall PzzlThinking::PzzlThinking(PzzlThinking *this)
{
  int i; // eax

  this->__vftable = (Widget_SUB_SCREEN_vtbl *)&Widget<SUB_SCREEN>::`vftable';
  this->next_C = this;
  this->maxNumChildren_4 = 1;
  this->children_8 = (Widget_SUB_SCREEN **)mem_alloc(4u, 0, 0, 1, 0xDu);
  for ( i = 0; i < this->maxNumChildren_4; ++i )
    this->children_8[i] = 0;
  this->__vftable = (Widget_SUB_SCREEN_vtbl *)&PzzlThinking::`vftable';
  return this;
}
// 728288: using guessed type void *Widget<SUB_SCREEN>::`vftable';
// 729424: using guessed type void *PzzlThinking::`vftable';

//======================================================================
// PzzlThinking::PzzlThinking_dtor_0
// FO: 0x003892E0 | RVA: 0x00389EE0 | VA: 0x00789EE0 | address: VERIFIED
// 1.1.0 FO: 0x0038A3A0 | RVA: 0x0038AFA0 | VA: 0x0078AFA0 | code: same
// GameCube name: PzzlThinking::~PzzlThinking
// called by: nobody found
//======================================================================
void __thiscall PzzlThinking::PzzlThinking_dtor_0(PzzlThinking *this)
{
  Widget_SUB_SCREEN **children_8; // [esp-4h] [ebp-4h]

  children_8 = this->children_8;
  this->__vftable = (Widget_SUB_SCREEN_vtbl *)&Widget<SUB_SCREEN>::`vftable';
  Mem_free(children_8);
}
// 728288: using guessed type void *Widget<SUB_SCREEN>::`vftable';

//======================================================================
// PieceSelect::PieceSelect
// FO: 0x00389300 | RVA: 0x00389F00 | VA: 0x00789F00 | address: VERIFIED
// 1.1.0 FO: 0x0038A3C0 | RVA: 0x0038AFC0 | VA: 0x0078AFC0 | code: same
// called by: SsPzzlMain::init, SsShopMain::init
//======================================================================
PieceSelect *__thiscall PieceSelect::PieceSelect(PieceSelect *this)
{
  int i; // eax

  this->__vftable = (Widget_SUB_SCREEN_vtbl *)&Widget<SUB_SCREEN>::`vftable';
  this->next_C = this;
  this->maxNumChildren_4 = 4;
  this->children_8 = (Widget_SUB_SCREEN **)mem_alloc(0x10u, 0, 0, 1, 0xDu);
  for ( i = 0; i < this->maxNumChildren_4; ++i )
    this->children_8[i] = 0;
  this->__vftable = (Widget_SUB_SCREEN_vtbl *)&PieceSelect::`vftable';
  return this;
}
// 728288: using guessed type void *Widget<SUB_SCREEN>::`vftable';
// 72943C: using guessed type void *PieceSelect::`vftable';

//======================================================================
// PieceSelect::PieceSelect_dtor_0
// FO: 0x00389360 | RVA: 0x00389F60 | VA: 0x00789F60 | address: VERIFIED
// 1.1.0 FO: 0x0038A420 | RVA: 0x0038B020 | VA: 0x0078B020 | code: same
// GameCube name: PieceSelect::~PieceSelect
// called by: nobody found
//======================================================================
void __thiscall PieceSelect::PieceSelect_dtor_0(PieceSelect *this)
{
  Widget_SUB_SCREEN **children_8; // [esp-4h] [ebp-4h]

  children_8 = this->children_8;
  this->__vftable = (Widget_SUB_SCREEN_vtbl *)&Widget<SUB_SCREEN>::`vftable';
  Mem_free(children_8);
}
// 728288: using guessed type void *Widget<SUB_SCREEN>::`vftable';

//======================================================================
// PieceCommand::PieceCommand
// FO: 0x00389380 | RVA: 0x00389F80 | VA: 0x00789F80 | address: VERIFIED
// 1.1.0 FO: 0x0038A440 | RVA: 0x0038B040 | VA: 0x0078B040 | code: same
// called by: SsPzzlMain::init
//======================================================================
PieceCommand *__thiscall PieceCommand::PieceCommand(PieceCommand *this)
{
  int i; // eax

  this->__vftable = (Widget_SUB_SCREEN_vtbl *)&Widget<SUB_SCREEN>::`vftable';
  this->next_C = this;
  this->maxNumChildren_4 = 6;
  this->children_8 = (Widget_SUB_SCREEN **)mem_alloc(0x18u, 0, 0, 1, 0xDu);
  for ( i = 0; i < this->maxNumChildren_4; ++i )
    this->children_8[i] = 0;
  this->__vftable = (Widget_SUB_SCREEN_vtbl *)&PieceCommand::`vftable';
  return this;
}
// 728288: using guessed type void *Widget<SUB_SCREEN>::`vftable';
// 729454: using guessed type void *PieceCommand::`vftable';

//======================================================================
// PieceCommand::PieceCommand_dtor_0
// FO: 0x003893E0 | RVA: 0x00389FE0 | VA: 0x00789FE0 | address: VERIFIED
// 1.1.0 FO: 0x0038A4A0 | RVA: 0x0038B0A0 | VA: 0x0078B0A0 | code: same
// GameCube name: PieceCommand::~PieceCommand
// called by: nobody found
//======================================================================
void __thiscall PieceCommand::PieceCommand_dtor_0(PieceCommand *this)
{
  Widget_SUB_SCREEN **children_8; // [esp-4h] [ebp-4h]

  children_8 = this->children_8;
  this->__vftable = (Widget_SUB_SCREEN_vtbl *)&Widget<SUB_SCREEN>::`vftable';
  Mem_free(children_8);
}
// 728288: using guessed type void *Widget<SUB_SCREEN>::`vftable';

//======================================================================
// PieceCombine::PieceCombine
// FO: 0x00389400 | RVA: 0x0038A000 | VA: 0x0078A000 | address: VERIFIED
// 1.1.0 FO: 0x0038A4C0 | RVA: 0x0038B0C0 | VA: 0x0078B0C0 | code: same
// called by: SsPzzlMain::init
//======================================================================
PieceCombine *__thiscall PieceCombine::PieceCombine(PieceCombine *this)
{
  int i; // eax

  this->__vftable = (Widget_SUB_SCREEN_vtbl *)&Widget<SUB_SCREEN>::`vftable';
  this->next_C = this;
  this->maxNumChildren_4 = 2;
  this->children_8 = (Widget_SUB_SCREEN **)mem_alloc(8u, 0, 0, 1, 0xDu);
  for ( i = 0; i < this->maxNumChildren_4; ++i )
    this->children_8[i] = 0;
  this->__vftable = (Widget_SUB_SCREEN_vtbl *)&PieceCombine::`vftable';
  return this;
}
// 728288: using guessed type void *Widget<SUB_SCREEN>::`vftable';
// 72946C: using guessed type void *PieceCombine::`vftable';

//======================================================================
// PieceCombine::PieceCombine_dtor_0
// FO: 0x00389460 | RVA: 0x0038A060 | VA: 0x0078A060 | address: VERIFIED
// 1.1.0 FO: 0x0038A520 | RVA: 0x0038B120 | VA: 0x0078B120 | code: same
// GameCube name: PieceCombine::~PieceCombine
// called by: nobody found
//======================================================================
void __thiscall PieceCombine::PieceCombine_dtor_0(PieceCombine *this)
{
  Widget_SUB_SCREEN **children_8; // [esp-4h] [ebp-4h]

  children_8 = this->children_8;
  this->__vftable = (Widget_SUB_SCREEN_vtbl *)&Widget<SUB_SCREEN>::`vftable';
  Mem_free(children_8);
}
// 728288: using guessed type void *Widget<SUB_SCREEN>::`vftable';

//======================================================================
// CaseChange::CaseChange
// FO: 0x00389480 | RVA: 0x0038A080 | VA: 0x0078A080 | address: VERIFIED
// 1.1.0 FO: 0x0038A540 | RVA: 0x0038B140 | VA: 0x0078B140 | code: same
// called by: SsPzzlMain::init, SsShopMain::init
//======================================================================
CaseChange *__thiscall CaseChange::CaseChange(CaseChange *this)
{
  int i; // eax

  this->__vftable = (Widget_SUB_SCREEN_vtbl *)&Widget<SUB_SCREEN>::`vftable';
  this->next_C = this;
  this->maxNumChildren_4 = 1;
  this->children_8 = (Widget_SUB_SCREEN **)mem_alloc(4u, 0, 0, 1, 0xDu);
  for ( i = 0; i < this->maxNumChildren_4; ++i )
    this->children_8[i] = 0;
  this->field_1C = 0;
  this->func_start_init_20 = 0;
  this->func_anima_check_24 = 0;
  this->func_end_init_28 = 0;
  this->func_anima_check_2C = 0;
  this->__vftable = (Widget_SUB_SCREEN_vtbl *)&CaseChange::`vftable';
  return this;
}
// 728288: using guessed type void *Widget<SUB_SCREEN>::`vftable';
// 729484: using guessed type void *CaseChange::`vftable';

//======================================================================
// CaseChange::CaseChange_dtor_0
// FO: 0x003894F0 | RVA: 0x0038A0F0 | VA: 0x0078A0F0 | address: VERIFIED
// 1.1.0 FO: 0x0038A5B0 | RVA: 0x0038B1B0 | VA: 0x0078B1B0 | code: same
// GameCube name: CaseChange::~CaseChange
// called by: nobody found
//======================================================================
void __thiscall CaseChange::CaseChange_dtor_0(CaseChange *this)
{
  Widget_SUB_SCREEN **children_8; // [esp-4h] [ebp-4h]

  children_8 = this->children_8;
  this->__vftable = (Widget_SUB_SCREEN_vtbl *)&Widget<SUB_SCREEN>::`vftable';
  Mem_free(children_8);
}
// 728288: using guessed type void *Widget<SUB_SCREEN>::`vftable';

//======================================================================
// back2PieceSelect
// FO: 0x00389510 | RVA: 0x0038A110 | VA: 0x0078A110 | address: VERIFIED
// 1.1.0 FO: 0x0038A5D0 | RVA: 0x0038B1D0 | VA: 0x0078B1D0 | code: same
// called by: PieceCombine::quit, PieceCommand::quit, PieceSelect::move, PzzlThinking::quit
//======================================================================
char __usercall back2PieceSelect@<al>(SUB_SCREEN *a1@<esi>)
{
  ID_UNIT *v1; // eax
  ID_UNIT *v2; // eax

  if ( pzlBoard::getPieceNum(a1->puzzlePlayer_2AC->m_space_4) )
    return 0;
  LifeMeter::frameIn(&Cckpt.m_LifeMeter_0);
  v1 = IDSystem::unitPtr(&IdSub, 0, IDC_SSCRN_PESETA);
  v1->rev_flag_8A &= 0xF0u;
  v2 = IDSystem::unitPtr(&IdSub, 0, IDC_SSCRN_NEAR_0);
  v2->rev_flag_8A |= 0xFu;
  idMainMenuFade(a1, 1);
  return 1;
}

//======================================================================
// pzzlEquipDisp
// FO: 0x00389580 | RVA: 0x0038A180 | VA: 0x0078A180 | address: VERIFIED
// 1.1.0 FO: 0x0038A640 | RVA: 0x0038B240 | VA: 0x0078B240 | code: same
// called by: SsPzzlMain::quit, pieceModelInit, pzzlCursorDisp
//======================================================================
void __cdecl pzzlEquipDisp(SUB_SCREEN *a1, char a2)
{
  ID_UNIT *v2; // ebx
  ID_UNIT *v3; // esi
  ID_UNIT *v4; // edi
  ID_UNIT *v5; // eax
  pzlPiece *v6; // eax
  pzlPlayer *v7; // edi
  int v8; // esi
  cItem *v9; // eax
  itemPiece *v10; // eax
  itemPiece *v11; // ebx
  int v12; // eax
  ID_UNIT *v13; // eax
  cItem *v14; // [esp-4h] [ebp-98h]
  ID_UNIT *v15; // [esp+14h] [ebp-80h]
  ID_UNIT *v16; // [esp+1Ch] [ebp-78h]
  ID_UNIT *v17; // [esp+20h] [ebp-74h]
  pzlPlayer *puzzlePlayer_2AC; // [esp+24h] [ebp-70h]
  ITEM_INFO info; // [esp+28h] [ebp-6Ch] BYREF
  Vec ecx0; // [esp+30h] [ebp-64h] BYREF
  Vec v21[4]; // [esp+60h] [ebp-34h] BYREF

  puzzlePlayer_2AC = a1->puzzlePlayer_2AC;
  v2 = IDSystem::unitPtr(&IdSub, 0x30u, IDC_SSCRN_ETC);
  v3 = IDSystem::unitPtr(&IdSub, 0x31u, IDC_SSCRN_ETC);
  v3->be_flag_0 &= ~8u;
  v16 = IDSystem::unitPtr(&IdSub, 0x40u, IDC_SSCRN_ETC);
  v4 = IDSystem::unitPtr(&IdSub, 0x41u, IDC_SSCRN_ETC);
  v4->be_flag_0 &= ~8u;
  v17 = IDSystem::unitPtr(&IdSub, 0x50u, IDC_SSCRN_ETC);
  v5 = IDSystem::unitPtr(&IdSub, 0x51u, IDC_SSCRN_ETC);
  v5->be_flag_0 &= ~8u;
  v15 = v5;
  itemInfo(ItemMgr.m_wep_id_10, &info);
  if ( info.type_2 == 1 )
    goto LABEL_8;
  if ( info.type_2 == 3 || info.type_2 == 6 )
  {
    if ( !cItemMgr::num_1(&ItemMgr, ItemMgr.m_pWep_C) || ItemMgr.m_wep_id_10 != ItemMgr.m_pWep_C->id_0 )
    {
      v14 = cItemMgr::minimumSearch(&ItemMgr, ItemMgr.m_wep_id_10);
      v6 = pzlPlayer::piecePtr_0(puzzlePlayer_2AC, v14);
LABEL_9:
      *(_DWORD *)&info.id_0 = v6;
      goto LABEL_10;
    }
LABEL_8:
    v6 = pzlPlayer::piecePtr_0(puzzlePlayer_2AC, ItemMgr.m_pWep_C);
    goto LABEL_9;
  }
  *(_DWORD *)&info.id_0 = 0;
LABEL_10:
  if ( a2 && *(_DWORD *)&info.id_0 )
  {
    v7 = puzzlePlayer_2AC;
    if ( *(pzlPiece **)&info.id_0 == puzzlePlayer_2AC->m_inhand_10 )
    {
      v2->be_flag_0 &= ~8u;
    }
    else
    {
      CalculateItemPieceVertex(&ecx0, *(itemPiece **)&info.id_0, 2);
      puzzlePos2screenPos(&ecx0, v21);
      v2->be_flag_0 |= 8u;
      v2->pos0_94 = v21[0];
      pieceFrameDisp(
        ((v2->col0_B_EE | ((v2->col0_G_ED | (v2->col0_R_EC << 8)) << 8)) << 8) | 0x20,
        *(cMap **)(*(_DWORD *)&info.id_0 + 0x28),
        3u);
      v7 = puzzlePlayer_2AC;
    }
    v16->be_flag_0 &= ~8u;
    v17->be_flag_0 &= ~8u;
    v8 = 0;
    *(_DWORD *)&info.id_0 = 0;
    do
    {
      v9 = cItemMgr::weaponParts(&ItemMgr, ItemMgr.m_pWep_C, v8);
      if ( !v9 )
        break;
      v10 = (itemPiece *)pzlPlayer::piecePtr_0(v7, v9);
      v11 = v10;
      if ( v10 != v7->m_inhand_10 )
      {
        CalculateItemPieceVertex(&ecx0, v10, 2);
        puzzlePos2screenPos(&ecx0, v21);
        v12 = (int)*(&v16 + *(_DWORD *)&info.id_0);
        *(_BYTE *)v12 |= 8u;
        *(Vec *)(v12 + 0x94) = v21[0];
        pieceFrameDisp(
          ((*(unsigned __int8 *)(v12 + 0xEE)
          | ((*(unsigned __int8 *)(v12 + 0xED) | (*(unsigned __int8 *)(v12 + 0xEC) << 8)) << 8)) << 8)
        | 0x20,
          v11->pModel,
          3u);
        v7 = puzzlePlayer_2AC;
        v8 = *(_DWORD *)&info.id_0;
      }
      *(_DWORD *)&info.id_0 = ++v8;
    }
    while ( v8 < 2 );
  }
  else
  {
    v2->be_flag_0 &= ~8u;
    v3->be_flag_0 &= ~8u;
    v16->be_flag_0 &= ~8u;
    v13 = v17;
    v4->be_flag_0 &= ~8u;
    v13->be_flag_0 &= ~8u;
    v15->be_flag_0 &= ~8u;
  }
}

//======================================================================
// pzzlCursorDisp
// FO: 0x003898C0 | RVA: 0x0038A4C0 | VA: 0x0078A4C0 | address: VERIFIED
// 1.1.0 FO: 0x0038A980 | RVA: 0x0038B580 | VA: 0x0078B580 | code: same
// called by: SsPzzlMain::move, SsPzzlMain::quit, SsShopMain::move, sscrn_pzzl_out
//======================================================================
void __cdecl pzzlCursorDisp(SUB_SCREEN *a1, char a2)
{
  ID_UNIT *v2; // ebx
  ID_UNIT *v3; // eax
  pzlBoard *m_p_active_board_30; // ecx
  int8_t m_cur_x_3C; // dl
  int v6; // esi
  pzlPiece *v7; // eax
  int v8; // esi
  pzlPiece *v9; // eax
  ID_UNIT *v10; // [esp+Ch] [ebp-48h]
  ID_UNIT *pParent; // [esp+10h] [ebp-44h]
  char v12; // [esp+17h] [ebp-3Dh]
  int v13; // [esp+18h] [ebp-3Ch]
  int8_t v14; // [esp+1Bh] [ebp-39h]
  float v15[12]; // [esp+20h] [ebp-34h] BYREF

  v2 = IDSystem::unitPtr(&IdSub, 0x20u, IDC_SSCRN_ETC);
  pParent = IDSystem::unitPtr(&IdSub, 0x21u, IDC_SSCRN_ETC);
  v3 = IDSystem::unitPtr(&IdSub, 0x22u, IDC_SSCRN_ETC);
  m_p_active_board_30 = a1->puzzlePlayer_2AC->m_p_active_board_30;
  m_cur_x_3C = m_p_active_board_30->m_cur_x_3C;
  LOBYTE(m_p_active_board_30) = m_p_active_board_30->m_cur_y_3D;
  v2->be_flag_0 &= ~8u;
  pParent->be_flag_0 &= ~8u;
  v3->be_flag_0 &= ~8u;
  v10 = v3;
  v14 = m_cur_x_3C;
  v12 = (char)m_p_active_board_30;
  if ( a2 )
  {
    drawCursorInit(a1, v15);
    v13 = v14;
    drawCursor(a1->puzzlePlayer_2AC->m_p_active_board_30, v13, v12, 0);
    if ( a1->cursor_mode_263 == 1 )
    {
      if ( (a1->cursor_flag_264 & 3) != 0 )
        IDSystem::setTime(&IdSub, v2, 0);
      pzzlEquipDisp(a1, 1);
      drawCursorInit(a1, v15);
      drawCursor(a1->puzzlePlayer_2AC->m_p_active_board_30, v13, v12, 1);
      v8 = (unsigned __int8)(int)v2->col_A_100
         | (((unsigned __int8)(int)v2->col_B_FC
           | (((unsigned __int8)(int)v2->col_G_F8 | ((unsigned __int8)(int)v2->col_R_F4 << 8)) << 8)) << 8);
      v9 = pzlPlayer::ptrPiece(a1->puzzlePlayer_2AC, a1->puzzlePlayer_2AC->m_p_active_board_30);
      if ( v9 )
        pieceFrameDisp(v8, (cMap *)v9[1].m_p_data_4, 1u);
    }
    else if ( a1->cursor_mode_263 == 2 )
    {
      if ( (a1->cursor_flag_264 & 3) != 0 )
        IDSystem::setTime(&IdSub, pParent, 0);
      if ( (a1->cursor_flag_264 & 2) != 0 )
        IDSystem::setTime(&IdSub, v10, 0);
      pzzlEquipDisp(a1, 1);
      drawCursorInit(a1, v15);
      drawCursor(a1->puzzlePlayer_2AC->m_p_active_board_30, v13, v12, 1);
      v6 = (unsigned __int8)(int)pParent->col_A_100
         | (((unsigned __int8)(int)pParent->col_B_FC
           | (((unsigned __int8)(int)pParent->col_G_F8 | ((unsigned __int8)(int)pParent->col_R_F4 << 8)) << 8)) << 8);
      v7 = pzlPlayer::ptrPiece(a1->puzzlePlayer_2AC, a1->puzzlePlayer_2AC->m_p_active_board_30);
      if ( v7 )
        pieceFrameDisp(v6, (cMap *)v7[1].m_p_data_4, 1u);
      if ( g_p_Item_piece )
        pieceFrameDisp(
          (unsigned __int8)(int)v10->col_A_100
        | (((unsigned __int8)(int)v10->col_B_FC
          | (((unsigned __int8)(int)v10->col_G_F8 | ((unsigned __int8)(int)v10->col_R_F4 << 8)) << 8)) << 8),
          g_p_Item_piece->pModel,
          2u);
    }
    else
    {
      v2->be_flag_0 &= ~8u;
      pParent->be_flag_0 &= ~8u;
      v10->be_flag_0 &= ~8u;
      pzzlEquipDisp(a1, 1);
      drawCursorInit(a1, v15);
      drawCursor(a1->puzzlePlayer_2AC->m_p_active_board_30, v13, v12, 0);
    }
    a1->cursor_flag_264 = 0;
    drawGridLine(a1);
  }
  else
  {
    a1->cursor_flag_264 = 0;
  }
}

//======================================================================
// caseModelMove
// FO: 0x00389DB0 | RVA: 0x0038A9B0 | VA: 0x0078A9B0 | address: VERIFIED
// 1.1.0 FO: 0x0038AE70 | RVA: 0x0038BA70 | VA: 0x0078BA70 | code: same
// called by: SsPzzlMain::move, SsShopMain::move, pieceModelInit, sscrn_pzzl_out
//======================================================================
char __cdecl caseModelMove(int a1)
{
  ID_UNIT *v1; // edi
  cModel *v2; // esi
  cParts *PartsPtr; // ebx
  float x; // edx
  float y; // eax
  float z; // ecx
  cModel_vtbl *v7; // edx
  pzlBoard *m_board_0; // edi
  float *v9; // esi
  ID_UNIT *v10; // eax
  ID_UNIT *v11; // ebx
  int v12; // ecx
  char result; // al
  float v14; // [esp+10h] [ebp-B0h]
  float v15; // [esp+14h] [ebp-ACh]
  float v16; // [esp+18h] [ebp-A8h]
  float v17; // [esp+1Ch] [ebp-A4h]
  float v18; // [esp+20h] [ebp-A0h]
  float v19; // [esp+24h] [ebp-9Ch]
  ID_UNIT *v20; // [esp+28h] [ebp-98h]
  pzlBoard *m_space_4; // [esp+28h] [ebp-98h]
  Vec v22; // [esp+2Ch] [ebp-94h] BYREF
  Vec v23; // [esp+38h] [ebp-88h] BYREF
  Vec b; // [esp+44h] [ebp-7Ch] BYREF
  Vec a; // [esp+50h] [ebp-70h] BYREF
  float v26[3][4]; // [esp+5Ch] [ebp-64h] BYREF
  float dst[3][4]; // [esp+8Ch] [ebp-34h] BYREF

  b.x = 1280.0;
  b.y = 0.0;
  b.z = 0.0;
  v1 = IDSystem::unitPtr(&IdSub, 0xFEu, IDC_SSCRN_BACK_GROUND);
  v20 = IDSystem::unitPtr(&IdSub, 0xFDu, IDC_SSCRN_BACK_GROUND);
  if ( MapMgr.m_nArray_8 > 4 )
    v2 = (cMap *)((char *)MapMgr.m_Array_4 + 4 * MapMgr.m_blockSize_C);
  else
    v2 = 0;
  PartsPtr = cModel::getPartsPtr(v2, 1);
  if ( a1 )
  {
    x = -1280.0;
    y = 0.0;
    z = 0.0;
  }
  else
  {
    x = v1->pos_A0.x;
    y = v1->pos_A0.y;
    z = v1->pos_A0.z;
  }
  a.x = x;
  a.z = z;
  a.y = (double)g_case_y_scrn_ofs + y;
  screenPos2puzzlePos(&v2->pos_94, &a);
  PSVECScale(&v20->rot_110, &PartsPtr->ang_A0, 0.017453292);
  v7 = v2->__vftable;
  v2->pos_94.z = g_case_z_wrld_ofs;
  v7->matUpdate(v2);
  pzlBoard::m_grid_size = 100.0;
  m_board_0 = SubScreenWk.puzzlePlayer_2AC->m_board_0;
  v9 = v2->mat_C[0];
  a.x = (double)SubScreenWk.puzzlePlayer_2AC->m_board_0->m_size_x_4 * -0.5 * 100.0;
  a.y = 100.0 * -0.0;
  a.z = 0.0;
  PSMTXMultVec((const float (*)[4])v9, &a, &a);
  PSMTXCopy((const float (*)[4])v9, dst);
  v17 = *v9;
  v18 = v9[4];
  v19 = v9[8];
  v14 = v9[1];
  v15 = v9[5];
  v16 = v9[9];
  v23.x = v9[2];
  v23.y = v9[6];
  v23.z = v9[0xA];
  dst[0][0] = v17;
  dst[1][0] = v18;
  dst[2][0] = v19;
  dst[0][1] = v14;
  dst[1][1] = v15;
  dst[2][1] = v16;
  dst[0][2] = v23.x;
  dst[1][2] = v23.y;
  dst[2][2] = v23.z;
  dst[0][3] = a.x;
  dst[1][3] = a.y;
  dst[2][3] = a.z;
  PSMTXCopy(dst, m_board_0->m_mat_C);
  v10 = IDSystem::unitPtr(&IdSub, 0, IDC_SSCRN_NEAR_0);
  v11 = v10;
  m_space_4 = SubScreenWk.puzzlePlayer_2AC->m_space_4;
  if ( a1 || (v10->anima_state_91 & 1) == 0 )
  {
    dword_87BB18 = 0;
  }
  else
  {
    v12 = dword_87BB18;
    result = ++dword_87BB18;
    if ( v12 > 5 )
      return result;
  }
  screenPos2puzzlePos(&v22, &v11->pos_A0);
  if ( a1 )
    v22 = b;
  PSMTXCopy(SubScreenWk.puzzlePlayer_2AC->m_board_0->m_mat_C, dst);
  b.x = 0.0;
  b.y = pzlBoard::m_grid_size + pzlBoard::m_grid_size;
  b.z = 0.0;
  PSMTXMultVecSR(dst, &b, &b);
  a.x = dst[0][3];
  a.y = dst[1][3];
  a.z = dst[2][3];
  PSVECAdd(&a, &b, &a);
  PSMTXCopy(dst, v26);
  v26[0][3] = v22.x;
  v26[1][3] = a.y;
  v26[2][3] = a.z;
  PSMTXCopy(v26, m_space_4->m_mat_C);
  result = puzzlePos2screenPos(&v22, &v23);
  v11->pos0_94.y = v23.y;
  return result;
}
// 81D150: using guessed type float g_case_z_wrld_ofs;
// 866C24: using guessed type float pzlBoard::m_grid_size;
// 87BB18: using guessed type int dword_87BB18;

//======================================================================
// SsPzzlInit::move
// FO: 0x0038A210 | RVA: 0x0038AE10 | VA: 0x0078AE10 | address: VERIFIED
// 1.1.0 FO: 0x0038B2D0 | RVA: 0x0038BED0 | VA: 0x0078BED0 | code: same
// called by: nobody found
//======================================================================
void __thiscall SsPzzlInit::move(SsPzzlInit *this, SUB_SCREEN *a2)
{
  Widget_SUB_SCREEN *v3; // ecx
  uint32_t mram_size; // [esp+8h] [ebp-Ch] BYREF
  uint32_t aram_size[2]; // [esp+Ch] [ebp-8h] BYREF

  switch ( this->field_10 )
  {
    case 0u:
      if ( ((unsigned __int8 (__cdecl *)(SUB_SCREEN *))a2->scrn_out_func_48)(a2) == 1 )
      {
        if ( a2->menu_old_262 == 2 )
          a2->trans_off_41 = 1;
        IdSubErase();
        IdNumErase();
        IdFreeBuffer();
        IDSystem::set(
          &IdSub,
          (ID_FILE_HEADER *)&a2->cmmnPointer_1D8[*((_DWORD *)a2->cmmnPointer_1D8 + 0xC)],
          0xFFu,
          IDC_SSCRN_0,
          0xCu,
          6u,
          0);
        ++this->field_10;
        dword_87BB20 = 0;
      }
      break;
    case 1u:
      if ( --dword_87BB20 < 0 )
        this->field_10 = 2;
      break;
    case 2u:
      IDSystem::dispSw(&IdSys, IDC_LIFE_METER, 1);
      IDSystem::dispSw(&IdSys, IDC_BLLT_ICON, 1);
      IDSystem::dispSw(&IdSub, IDC_SSCRN_PESETA, 1);
      if ( pG->curPlType_4FC8 > PlayerType_Ashley )
        sscrnDataFilename(a2, "omk_pzzl.dat");
      else
        sscrnDataFilename(a2, "ss_pzzl.dat");
      dword_87BB1C = DvdReadN(a2->filename_0, (uint32_t)a2->pzzlPointer_1DC, 0, 0, 0, 0x10u);
      if ( dword_87BB1C > 0 )
      {
        if ( a2->menu_old_262 != 2 || a2->open_flag_2C == SS_OPEN_PZZL )
        {
          sscrnModelClear();
        }
        else
        {
          sscrnModelFree(a2);
          generalModelAlloc(a2);
          playerModelInit();
          sscrnLightClear(a2);
          LifeMeter::fix(&Cckpt.m_LifeMeter_0, 1u);
          LifeMeter::frameIn(&Cckpt.m_LifeMeter_0);
        }
        a2->trans_off_41 = 0;
        ++this->field_10;
        goto LABEL_17;
      }
      break;
    case 3u:
LABEL_17:
      if ( cDvd::ReadCheck(&Dvd, dword_87BB1C, &mram_size, aram_size, 0) == 1 )
      {
        a2->ssPzzlMain_1E0 = a2->pzzlPointer_1DC;
        ++this->field_10;
        goto LABEL_19;
      }
      break;
    case 4u:
LABEL_19:
      if ( a2->open_flag_2C == SS_OPEN_PZZL )
      {
        aram_size[1] = 0xFF000000;
        FadeSet(FADE_NO_SYSTEM, 0xFF000000, 0, 5u, 0, 0x80000000);
      }
      if ( *this->children_8 )
      {
        this->quit(this, a2);
        v3 = *this->children_8;
        this->next_C = v3;
        v3->init(v3, a2);
        this->next_C->next_C = this->next_C;
      }
      break;
    default:
      break;
  }
  if ( a2->menu_old_262 == 2 && a2->open_flag_2C != SS_OPEN_PZZL )
  {
    if ( g_pPl )
      g_pPl->invisible_factor2_158 = 0.0;
    if ( g_pWp )
      g_pWp->invisible_factor2_158 = 0.0;
    if ( g_pBl )
      g_pBl->invisible_factor2_158 = 0.0;
  }
}
// 87BB20: using guessed type int dword_87BB20;

//======================================================================
// SsPzzlMain::move
// FO: 0x0038A500 | RVA: 0x0038B100 | VA: 0x0078B100 | address: VERIFIED
// 1.1.0 FO: 0x0038B5C0 | RVA: 0x0038C1C0 | VA: 0x0078C1C0 | code: changed
// called by: nobody found
//======================================================================
void __thiscall SsPzzlMain::move(SsPzzlMain *this, SUB_SCREEN *a2)
{
  ID_UNIT *v4; // eax
  pzlPlayer *puzzlePlayer_2AC; // ecx
  ID_UNIT *v6; // esi
  pzlPiece *m_inhand_10; // eax
  int v8; // esi
  uint16_t v9; // ax
  DWORD v10; // ecx
  DWORD v11; // eax
  int8_t v12; // cl
  pzlBoard *m_board_0; // eax
  SsItemExamine *ssItemExamine_38; // esi
  SsItemExamine *v15; // ecx
  PieceSelect *pieceSelect_24; // eax
  int v17; // eax
  __int16 v18; // si
  uint8_t v19; // al
  int px; // [esp+14h] [ebp-8h]
  ITEM_ID pxa; // [esp+14h] [ebp-8h]
  unsigned __int16 v22; // [esp+18h] [ebp-4h]
  DWORD v23; // [esp+18h] [ebp-4h]
  int a2a; // [esp+24h] [ebp+8h]
  __int16 a2b; // [esp+24h] [ebp+8h]

  if ( !this->ssItemExamine_38 )
    return;
  caseModelMove(this->field_14);
  AddOtDirect(OT_TYPE_F, &unk_87BAA8, (OT_FUNC *)clearZbuffer, 2u, 0x1000u, 0.0, 0);
  pieceModelDisp(a2);
  pzzlCursorDisp(a2, 1);
  if ( this->ssItemExamine_38 != this->ssItemExamine_30 )
  {
    v22 = 0;
    a2a = 0;
    v4 = IDSystem::unitPtr(&IdSub, 1u, IDC_SSCRN_CKPT_2);
    puzzlePlayer_2AC = a2->puzzlePlayer_2AC;
    v6 = v4;
    m_inhand_10 = puzzlePlayer_2AC->m_inhand_10;
    if ( m_inhand_10 )
    {
      v22 = **(_WORD **)&m_inhand_10[1].be_flag_0;
    }
    else
    {
      if ( !pzlPlayer::ptrPiece(puzzlePlayer_2AC, puzzlePlayer_2AC->m_p_active_board_30) )
      {
LABEL_8:
        px = (int)((v6->pos_A0.x + 320.0) * 0.800000011920929);
        v8 = cMesCtrl.m_Msg_8[0].m_font_h_1D / (int)0xFFFFFFFE - (int)((240.0 - v6->pos_A0.y) * -0.800000011920929);
        if ( !a2a || this->field_14 )
        {
          MessageControl::Delete(&cMesCtrl, 0);
        }
        else
        {
          MessageControl::setFontSize(&cMesCtrl, 0, word_81D2B0, word_81D2B4);
          cMesCtrl.m_Msg_8[0].m_char_gap_7C = byte_81D2AC;
          cMesCtrl.m_Msg_8[0].m_line_gap_7A = 0;
          MessageControl::MesSet(&cMesCtrl, v22, px, v8, 0x20088u, 0, 0, 5);
        }
        goto LABEL_12;
      }
      v22 = **(_WORD **)&pzlPlayer::ptrPiece(a2->puzzlePlayer_2AC, a2->puzzlePlayer_2AC->m_p_active_board_30)[1].be_flag_0;
    }
    a2a = 1;
    goto LABEL_8;
  }
LABEL_12:
  pxa = ItemMgr.m_wep_id_10;
  v9 = cItemMgr::bulletNum(&ItemMgr);
  v10 = this->field_10;
  a2b = v9;
  a2->cursor_mode_263 = 0;
  v11 = this->field_10;
  v23 = v10;
  if ( v11 )
  {
    if ( v11 == 1 )
    {
      if ( sscrnMainMenu(a2) )
      {
        switch ( a2->menu_no_260 )
        {
          case 0:
            Widget_SUB_SCREEN_::transit(this, 1, a2);
            break;
          case 1:
            this->pieceSelect_24->field_14 = 0;
            sscrnMainMenuInit(a2, 0);
            this->field_10 = 0;
            SndCall(0, 6u, 0, 0, 0, 0);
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
      if ( (Key.btn_trg_20.lo & (LO_KEY_U|LO_KEY_D)) != 0 )
      {
        this->pieceSelect_24->field_14 = 0;
        sscrnMainMenuInit(a2, 0);
        this->field_10 = 0;
        a2->puzzlePlayer_2AC->m_p_active_board_30 = a2->puzzlePlayer_2AC->m_board_0;
        v12 = 0;
        m_board_0 = a2->puzzlePlayer_2AC->m_board_0;
        if ( (Key.btn_trg_20.lo & LO_KEY_U) != 0 )
          v12 = m_board_0->m_size_y_5 - 1;
        m_board_0->m_cur_y_3D = v12;
        SndCall(0, 6u, 0, 0, 0, 0);
      }
    }
  }
  else
  {
    ssItemExamine_38 = this->ssItemExamine_38;
    ssItemExamine_38->move(ssItemExamine_38, a2);
    this->ssItemExamine_next_3C = ssItemExamine_38->next_C;
    pzlPlayer::save(a2->puzzlePlayer_2AC);
    v15 = this->ssItemExamine_38;
    pieceSelect_24 = this->pieceSelect_24;
    if ( v15 == (SsItemExamine *)pieceSelect_24 )
    {
      v17 = pieceSelect_24->field_14 - 1;
      if ( v17 )
      {
        if ( v17 == 1 )
        {
          this->field_10 = 1;
          a2->close_flag_34 |= 1u;
          sscrnMainMenuInit(a2, 1);
        }
        else if ( a2->open_flag_2C != SS_OPEN_PZZL
               && this->ssItemExamine_next_3C == v15
               && !pzlBoard::getPieceNum(a2->puzzlePlayer_2AC->m_space_4)
               && KeyTrgCheck_0(KEY_LB)
               && (pG->Flags_SYSTEM_0_54 & (SYS_OMAKE_ETC_GAME|SYS_OMAKE_ADA_GAME)) == 0 )
        {
          a2->close_flag_34 = 0;
          a2->menu_old_262 = 1;
          Widget_SUB_SCREEN_::transit(this, 1, a2);
        }
      }
      else
      {
        a2->close_flag_34 |= 1u;
        Widget_SUB_SCREEN_::transit(this, 0, a2);
      }
    }
    this->ssItemExamine_38 = (SsItemExamine *)this->ssItemExamine_next_3C;
  }
  if ( checkWeaponChange(pxa, a2b) )
  {
    v18 = WeaponId2WeaponNo(ItemMgr.m_wep_id_10);
    v19 = WeaponId2WeaponType(ItemMgr.m_wep_id_10);
    weaponChangeRequest(v18, v19);
  }
  if ( v23 != this->field_10 )
    a2->cursor_flag_264 |= 2u;
  if ( this->field_14 )
    this->field_14 = 0;
}
// 81D2AC: using guessed type char byte_81D2AC;
// 81D2B0: using guessed type __int16 word_81D2B0;
// 81D2B4: using guessed type __int16 word_81D2B4;

//======================================================================
// sscrn_pzzl_out
// FO: 0x0038A970 | RVA: 0x0038B570 | VA: 0x0078B570 | address: VERIFIED
// 1.1.0 FO: 0x0038BA30 | RVA: 0x0038C630 | VA: 0x0078C630 | code: same
// address taken by: SsPzzlMain::quit
//======================================================================
bool __cdecl sscrn_pzzl_out(SUB_SCREEN *a1)
{
  ID_UNIT *v1; // esi
  ID_UNIT *v2; // eax

  caseModelMove(0);
  AddOtDirect(OT_TYPE_F, &unk_87BAA8, (OT_FUNC *)clearZbuffer, 2u, 0x1000u, 0.0, 0);
  pieceModelDisp(a1);
  pzzlCursorDisp(a1, 1);
  v1 = IDSystem::unitPtr(&IdSub, 0xFEu, IDC_SSCRN_BACK_GROUND);
  v2 = IDSystem::unitPtr(&IdSub, 0xFDu, IDC_SSCRN_BACK_GROUND);
  return (v1->anima_state_91 & 1) != 0 && (v2->anima_state_91 & 4) != 0;
}

//======================================================================
// PiecePopUp::move
// FO: 0x0038AA20 | RVA: 0x0038B620 | VA: 0x0078B620 | address: VERIFIED
// 1.1.0 FO: 0x0038BAE0 | RVA: 0x0038C6E0 | VA: 0x0078C6E0 | code: same
// called by: nobody found
//======================================================================
void __thiscall PiecePopUp::move(PiecePopUp *this, SUB_SCREEN *a2)
{
  signed int v3; // eax
  Widget_SUB_SCREEN *v4; // ecx

  v3 = this->field_10;
  this->field_10 = v3 + 1;
  if ( v3 > 0 )
  {
    if ( *this->children_8 )
    {
      this->quit(this, a2);
      v4 = *this->children_8;
      this->next_C = v4;
      v4->init(v4, a2);
      this->next_C->next_C = this->next_C;
    }
  }
}

//======================================================================
// PiecePopDown::move
// FO: 0x0038AA80 | RVA: 0x0038B680 | VA: 0x0078B680 | address: VERIFIED
// 1.1.0 FO: 0x0038BB40 | RVA: 0x0038C740 | VA: 0x0078C740 | code: same
// called by: nobody found
//======================================================================
void __thiscall PiecePopDown::move(PiecePopDown *this, SUB_SCREEN *a2)
{
  signed int v3; // eax
  Widget_SUB_SCREEN *v4; // ecx

  v3 = this->field_10;
  this->field_10 = v3 + 1;
  if ( v3 > 0 )
  {
    if ( *this->children_8 )
    {
      this->quit(this, a2);
      v4 = *this->children_8;
      this->next_C = v4;
      v4->init(v4, a2);
      this->next_C->next_C = this->next_C;
    }
  }
}

//======================================================================
// PzzlThinking::move
// FO: 0x0038AAE0 | RVA: 0x0038B6E0 | VA: 0x0078B6E0 | address: VERIFIED
// 1.1.0 FO: 0x0038BBA0 | RVA: 0x0038C7A0 | VA: 0x0078C7A0 | code: same
// called by: nobody found
//======================================================================
void __thiscall PzzlThinking::move(PzzlThinking *this, SUB_SCREEN *a2)
{
  Widget_SUB_SCREEN *v3; // ecx
  pzlPiece *v4; // eax
  itemPiece *v5; // ebx
  uint16_t v6; // ax
  Widget_SUB_SCREEN *v7; // ecx
  int v8; // eax
  ITEM_INFO info; // [esp+8h] [ebp-8h] BYREF

  if ( (Key.btn_trg_20.lo & 0x80020000) != 0 )
  {
    if ( pzlPlayer::putPiece(a2->puzzlePlayer_2AC, a2->puzzlePlayer_2AC->m_p_active_board_30) )
    {
      if ( *this->children_8 )
      {
        this->quit(this, a2);
        v3 = *this->children_8;
        this->next_C = v3;
        v3->init(v3, a2);
        this->next_C->next_C = this->next_C;
      }
LABEL_5:
      SndCall(0, 0xCu, 0, 0, 0, 0);
      return;
    }
    v4 = pzlPlayer::cmbPiece(a2->puzzlePlayer_2AC, a2->puzzlePlayer_2AC->m_p_active_board_30);
    v5 = (itemPiece *)v4;
    if ( v4 )
    {
      pieceModelSet((int)v4);
      pieceModelOrientation(a2, v5);
      pzlPlayer::rehash(a2->puzzlePlayer_2AC);
      if ( !a2->puzzlePlayer_2AC->m_inhand_10 )
        Widget_SUB_SCREEN_::transit(this, 0, a2);
      itemInfo(v5->pItem->id_0, &info);
      if ( info.type_2 == 2 )
      {
        v6 = 0x29;
      }
      else if ( info.type_2 == 6 )
      {
        v6 = 0x27;
      }
      else
      {
        v6 = 0x28;
      }
      SndCall(0, v6, 0, 0, 0, 0);
    }
    else if ( pzlPlayer::chgPiece(a2->puzzlePlayer_2AC, a2->puzzlePlayer_2AC->m_p_active_board_30) )
    {
      SndCall(0, 0xDu, 0, 0, 0, 0);
    }
  }
  else if ( Key.btn_trg_20.hi & 0x2000 | Key.btn_trg_20.lo & 0x40000000 )
  {
    if ( pzlPlayer::relPiece_0(a2->puzzlePlayer_2AC, a2->puzzlePlayer_2AC->m_p_active_board_30) )
    {
      if ( *this->children_8 )
      {
        this->quit(this, a2);
        v7 = *this->children_8;
        this->next_C = v7;
        v7->init(v7, a2);
        this->next_C->next_C = this->next_C;
      }
      goto LABEL_5;
    }
  }
  else
  {
    v8 = pzlPlayer::movePiece(a2->puzzlePlayer_2AC) - 1;
    if ( v8 )
    {
      if ( v8 == 1 )
        SndCall(0, 0xBu, 0, 0, 0, 0);
    }
    else
    {
      SndCall(0, 0xAu, 0, 0, 0, 0);
    }
  }
}

//======================================================================
// PzzlThinking::quit
// FO: 0x0038AD60 | RVA: 0x0038B960 | VA: 0x0078B960 | address: VERIFIED
// 1.1.0 FO: 0x0038BE20 | RVA: 0x0038CA20 | VA: 0x0078CA20 | code: same
// called by: nobody found
//======================================================================
void __thiscall PzzlThinking::quit(PzzlThinking *this, SUB_SCREEN *a2)
{
  back2PieceSelect(a2);
}

//======================================================================
// PieceSelect::move
// FO: 0x0038AD80 | RVA: 0x0038B980 | VA: 0x0078B980 | address: VERIFIED
// 1.1.0 FO: 0x0038BE40 | RVA: 0x0038CA40 | VA: 0x0078CA40 | code: same
// called by: nobody found
//======================================================================
void __thiscall PieceSelect::move(PieceSelect *this, SUB_SCREEN *a2)
{
  SUB_SCREEN *v2; // esi
  pzlPlayer *puzzlePlayer_2AC; // eax
  SUB_SCREEN *m_board_0; // ecx
  pzlBoard *m_space_4; // ebx
  Widget_SUB_SCREEN *v7; // ecx
  ID_UNIT *v8; // eax
  uint8_t PieceNum; // al
  int v10; // ebx
  int m_sel_F9; // ebx
  pzlBoard *v12; // [esp+Ch] [ebp-8h]
  pzlBoard *v13; // [esp+10h] [ebp-4h]

  v2 = a2;
  puzzlePlayer_2AC = a2->puzzlePlayer_2AC;
  a2->cursor_mode_263 = 1;
  m_board_0 = (SUB_SCREEN *)puzzlePlayer_2AC->m_board_0;
  a2 = (SUB_SCREEN *)puzzlePlayer_2AC->m_p_active_board_30;
  if ( a2 == m_board_0 )
    m_board_0 = (SUB_SCREEN *)puzzlePlayer_2AC->m_space_4;
  m_space_4 = puzzlePlayer_2AC->m_space_4;
  v13 = (pzlBoard *)m_board_0;
  v12 = m_space_4;
  if ( v2->board_size_2AA != v2->board_next_2AB )
  {
    if ( *((_DWORD *)this->children_8 + 3) )
    {
      this->quit(this, v2);
      v7 = (Widget_SUB_SCREEN *)*((_DWORD *)this->children_8 + 3);
      this->next_C = v7;
      v7->init(v7, v2);
      this->next_C->next_C = this->next_C;
    }
    return;
  }
  switch ( this->field_10 )
  {
    case 0u:
      this->field_14 = 0;
      if ( WPadMode != 1 && KeyTrgCheck_0(KEY_SSCRN) )
      {
        this->field_14 = 1;
        if ( isTerminable(v2, &a2) )
          return;
        goto LABEL_10;
      }
      if ( KeyTrgCheck_0((KEY_BTNS)0x200040000000uLL) )
      {
        if ( (v2->open_flag_2C & 4) != 0 )
        {
          this->field_14 = 1;
          if ( isTerminable(v2, &a2) )
          {
            LifeMeter::frameIn(&Cckpt.m_LifeMeter_0);
            v8 = IDSystem::unitPtr(&IdSub, 0, IDC_SSCRN_PESETA);
            v8->rev_flag_8A &= 0xF0u;
            return;
          }
LABEL_10:
          this->field_14 |= 8u;
          if ( a2 )
          {
LABEL_11:
            openMsgWindow(v2, 0x3Au);
            this->field_10 = 3;
LABEL_12:
            SndCall(0, 0x2Au, 0, 0, 0, 0);
            return;
          }
LABEL_21:
          openMsgWindow(v2, 0);
          this->field_10 = 1;
          goto LABEL_12;
        }
        if ( !*this->children_8 )
        {
          this->field_14 = 2;
          if ( isTerminable(v2, &a2) )
          {
            v2->menu_next_261 = 4;
            SndCall(0, 0xAu, 0, 0, 0, 0);
            return;
          }
          this->field_14 |= 8u;
          if ( a2 )
            goto LABEL_11;
          goto LABEL_21;
        }
        this->field_14 = 4;
        if ( isTerminable(v2, &a2) )
        {
          Widget_SUB_SCREEN_::transit(this, 0, v2);
        }
        else
        {
          this->field_14 |= 8u;
          if ( a2 )
          {
            openMsgWindow(v2, 0x3Au);
            this->field_10 = 3;
          }
          else
          {
            openMsgWindow(v2, 0);
            this->field_10 = 1;
          }
          SndCall(0, 9u, 0, 0, 0, 0);
        }
      }
      else if ( KeyTrgCheck_0(KEY_OK) )
      {
        if ( pzlPlayer::ptrPiece(v2->puzzlePlayer_2AC, v2->puzzlePlayer_2AC->m_p_active_board_30)
          && *((_DWORD *)this->children_8 + 1) )
        {
          g_p_Item_piece = (itemPiece *)pzlPlayer::ptrPiece(
                                          v2->puzzlePlayer_2AC,
                                          v2->puzzlePlayer_2AC->m_p_active_board_30);
          Widget_SUB_SCREEN_::transit(this, 1, v2);
        }
      }
      else if ( KeyTrgCheck_0(KEY_X) )
      {
        if ( pzlPlayer::ptrPiece(v2->puzzlePlayer_2AC, v2->puzzlePlayer_2AC->m_p_active_board_30) )
        {
          pzlPlayer::getPiece(v2->puzzlePlayer_2AC, v2->puzzlePlayer_2AC->m_p_active_board_30);
          Widget_SUB_SCREEN_::transit(this, 2, v2);
          SndCall(0, 0xDu, 0, 0, 0, 0);
        }
      }
      else
      {
        PieceNum = pzlBoard::getPieceNum(m_space_4);
        v10 = pzlPlayer::selPiece(v2->puzzlePlayer_2AC, v2->puzzlePlayer_2AC->m_p_active_board_30, PieceNum == 0);
        if ( v10 == 5 )
        {
          v2->cursor_flag_264 |= 1u;
          SndCall(0, 6u, 0, 0, 0, 0);
        }
        switch ( v10 )
        {
          case 1:
            if ( !*this->children_8 && !pzlBoard::getPieceNum(v12) && v2->open_flag_2C != SS_OPEN_PZZL )
              goto LABEL_42;
            BYTE1(a2->wait_cnt_3C) = a2->filename_0[5] - 1;
            SndCall(0, 6u, 0, 0, 0, 0);
            break;
          case 2:
            if ( *this->children_8 || pzlBoard::getPieceNum(v12) || v2->open_flag_2C == SS_OPEN_PZZL )
            {
              BYTE1(a2->wait_cnt_3C) = 0;
              SndCall(0, 6u, 0, 0, 0, 0);
            }
            else
            {
LABEL_42:
              this->field_14 = 2;
              v2->menu_next_261 = 0;
              SndCall(0, 0xAu, 0, 0, 0, 0);
            }
            break;
          case 3:
            if ( pzlBoard::getPieceNum(v13) )
            {
              v2->puzzlePlayer_2AC->m_p_active_board_30 = v13;
              v2->puzzlePlayer_2AC->m_p_active_board_30->m_cur_x_3C = v2->puzzlePlayer_2AC->m_p_active_board_30->m_size_x_4
                                                                    - 1;
            }
            else
            {
              LOBYTE(a2->wait_cnt_3C) = a2->filename_0[4] - 1;
            }
            goto LABEL_50;
          case 4:
            if ( pzlBoard::getPieceNum(v13) )
            {
              v2->puzzlePlayer_2AC->m_p_active_board_30 = v13;
              v2->puzzlePlayer_2AC->m_p_active_board_30->m_cur_x_3C = 0;
            }
            else
            {
              LOBYTE(a2->wait_cnt_3C) = 0;
            }
LABEL_50:
            SndCall(0, 6u, 0, 0, 0, 0);
            break;
          default:
            return;
        }
      }
      return;
    case 1u:
      m_sel_F9 = cMesCtrl.m_Msg_8[1].m_sel_F9;
      if ( cMesCtrl.m_Msg_8[1].m_sel_F9 )
      {
        closeMsgWindow();
        if ( m_sel_F9 == 1 )
        {
          if ( (v2->open_flag_2C & 4) != 0 && v2->puzzlePlayer_2AC->m_extra_14 )
            cItemMgr::offboardDump(&ItemMgr, v2->p_get_item_2FC);
          else
            cItemMgr::offboardDump(&ItemMgr, 0);
          pzlPlayer::rehash(v2->puzzlePlayer_2AC);
          back2PieceSelect(v2);
          this->field_10 = 2;
          SndCall(0, 0xDu, 0, 0, 0, 0);
        }
        else if ( m_sel_F9 == 2 )
        {
          goto LABEL_71;
        }
      }
      return;
    case 2u:
      this->field_14 &= ~8u;
      if ( this->field_14 == 2 )
      {
        v2->menu_next_261 = 4;
      }
      else if ( this->field_14 == 4 )
      {
        Widget_SUB_SCREEN_::transit(this, 0, v2);
        this->field_10 = 0;
        return;
      }
      this->field_10 = 0;
      return;
    case 3u:
      if ( (cMesCtrl.m_Msg_8[1].m_state_10 & 2) != 0 )
      {
        closeMsgWindow();
LABEL_71:
        this->field_10 = 0;
        SndCall(0, 5u, 0, 0, 0, 0);
      }
      return;
    default:
      return;
  }
}
// E224B0: using guessed type int WPadMode;

//======================================================================
// PieceCombine::move
// FO: 0x0038B5A0 | RVA: 0x0038C1A0 | VA: 0x0078C1A0 | address: VERIFIED
// 1.1.0 FO: 0x0038C660 | RVA: 0x0038D260 | VA: 0x0078D260 | code: same
// called by: nobody found
//======================================================================
void __thiscall PieceCombine::move(PieceCombine *this, SUB_SCREEN *a2)
{
  SUB_SCREEN *v2; // ebx
  pzlPlayer *puzzlePlayer_2AC; // ecx
  pzlBoard *m_p_active_board_30; // esi
  SUB_SCREEN *m_board_0; // eax
  DWORD v7; // eax
  Widget_SUB_SCREEN *v8; // ecx
  itemPiece *v9; // esi
  itemPiece *m_extra_14; // eax
  cItem *pItem; // eax
  cItem *v12; // ecx
  int v13; // eax
  uint16_t v14; // ax
  int v15; // edi
  SUB_SCREEN *v16; // edi
  SUB_SCREEN *v17; // edi
  ITEM_ID v18; // [esp+10h] [ebp-8h]
  ITEM_ID id_0; // [esp+14h] [ebp-4h]

  v2 = a2;
  puzzlePlayer_2AC = a2->puzzlePlayer_2AC;
  a2->cursor_mode_263 = 2;
  m_p_active_board_30 = puzzlePlayer_2AC->m_p_active_board_30;
  m_board_0 = (SUB_SCREEN *)puzzlePlayer_2AC->m_board_0;
  if ( m_p_active_board_30 == puzzlePlayer_2AC->m_board_0 )
    m_board_0 = (SUB_SCREEN *)puzzlePlayer_2AC->m_space_4;
  a2 = m_board_0;
  v7 = this->field_10;
  if ( v7 )
  {
    if ( v7 == 1 && (cMesCtrl.m_Msg_8[1].m_state_10 & 2) != 0 )
    {
      IDSystem::kill(&IdSub, 0xFFu, IDC_SSCRN_CONFIRM);
      MessageControl::Delete(&cMesCtrl, 1);
      this->field_10 = 0;
    }
    return;
  }
  if ( Key.btn_trg_20.hi & 0x2000 | Key.btn_trg_20.lo & 0x40000000 )
  {
    pzlPlayer::loadCursor(puzzlePlayer_2AC);
    g_p_Item_piece = (itemPiece *)pzlPlayer::ptrPiece(v2->puzzlePlayer_2AC, v2->puzzlePlayer_2AC->m_p_active_board_30);
    if ( *((_DWORD *)this->children_8 + 1) )
    {
      this->quit(this, v2);
      v8 = (Widget_SUB_SCREEN *)*((_DWORD *)this->children_8 + 1);
      this->next_C = v8;
      v8->init(v8, v2);
      this->next_C->next_C = this->next_C;
    }
    return;
  }
  if ( (Key.btn_trg_20.lo & 0x80000000) != 0 )
  {
    if ( pzlPlayer::ptrPiece(puzzlePlayer_2AC, m_p_active_board_30) )
    {
      v9 = (itemPiece *)pzlPlayer::ptrPiece(v2->puzzlePlayer_2AC, v2->puzzlePlayer_2AC->m_p_active_board_30);
      m_extra_14 = (itemPiece *)v2->puzzlePlayer_2AC->m_extra_14;
      HIBYTE(a2) = v9 == m_extra_14;
      if ( g_p_Item_piece == m_extra_14 )
        HIBYTE(a2) = 1;
      pItem = v9->pItem;
      v12 = g_p_Item_piece->pItem;
      id_0 = pItem->id_0;
      v18 = v12->id_0;
      if ( v9 != g_p_Item_piece )
      {
        if ( cItemMgr::combine(&ItemMgr, pItem, v12, 0) )
        {
          if ( HIBYTE(a2) == 1 )
            pzlPlayer::giveupExtraPiece(v2->puzzlePlayer_2AC);
          if ( id_0 != v9->pItem->id_0 )
          {
            pieceModelSet((int)v9);
            pieceModelOrientation(v2, v9);
          }
          if ( v18 != g_p_Item_piece->pItem->id_0 )
          {
            pieceModelSet((int)g_p_Item_piece);
            pieceModelOrientation(v2, g_p_Item_piece);
          }
          pzlPlayer::rehash(v2->puzzlePlayer_2AC);
          Widget_SUB_SCREEN_::transit(this, 0, v2);
          v13 = j_j_itemInfo_0(v18) - 2;
          if ( v13 )
          {
            if ( v13 == 4 )
              v14 = 0x27;
            else
              v14 = 0x28;
          }
          else
          {
            v14 = 0x29;
          }
          SndCall(0, v14, 0, 0, 0, 0);
          return;
        }
        if ( remarkMsgCombine(&a2, v9->pItem->id_0, g_p_Item_piece->pItem->id_0) )
        {
          openMsgWindow(v2, (uint32_t)a2);
          this->field_10 = 1;
        }
      }
    }
    SndCall(0, 7u, 0, 0, 0, 0);
    return;
  }
  v15 = pzlPlayer::selPiece(puzzlePlayer_2AC, m_p_active_board_30, 0);
  if ( v15 )
  {
    v2->cursor_flag_264 |= 1u;
    SndCall(0, 6u, 0, 0, 0, 0);
  }
  switch ( v15 )
  {
    case 1:
      m_p_active_board_30->m_cur_y_3D = m_p_active_board_30->m_size_y_5 - 1;
      break;
    case 2:
      m_p_active_board_30->m_cur_y_3D = 0;
      break;
    case 3:
      v16 = a2;
      if ( pzlBoard::getPieceNum((pzlBoard *)a2) )
      {
        v2->puzzlePlayer_2AC->m_p_active_board_30 = (pzlBoard *)v16;
        m_p_active_board_30 = v2->puzzlePlayer_2AC->m_p_active_board_30;
      }
      m_p_active_board_30->m_cur_x_3C = m_p_active_board_30->m_size_x_4 - 1;
      break;
    case 4:
      v17 = a2;
      if ( pzlBoard::getPieceNum((pzlBoard *)a2) )
      {
        v2->puzzlePlayer_2AC->m_p_active_board_30 = (pzlBoard *)v17;
        m_p_active_board_30 = v2->puzzlePlayer_2AC->m_p_active_board_30;
      }
      m_p_active_board_30->m_cur_x_3C = 0;
      break;
    default:
      return;
  }
}

//======================================================================
// PieceCombine::quit
// FO: 0x0038B9A0 | RVA: 0x0038C5A0 | VA: 0x0078C5A0 | address: VERIFIED
// 1.1.0 FO: 0x0038CA60 | RVA: 0x0038D660 | VA: 0x0078D660 | code: same
// called by: nobody found
//======================================================================
void __thiscall PieceCombine::quit(PieceCombine *this, SUB_SCREEN *a2)
{
  back2PieceSelect(a2);
}

//======================================================================
// PieceCommand::init
// FO: 0x0038B9C0 | RVA: 0x0038C5C0 | VA: 0x0078C5C0 | address: VERIFIED
// 1.1.0 FO: 0x0038CA80 | RVA: 0x0038D680 | VA: 0x0078D680 | code: same
// called by: nobody found
//======================================================================
void __thiscall PieceCommand::init(PieceCommand *this, SUB_SCREEN *a2)
{
  pzlPlayer *puzzlePlayer_2AC; // eax
  int v4; // edi
  ID_UNIT **p_dword10; // eax
  int v6; // eax
  float v7; // [esp+10h] [ebp-30h]
  float m_pos_y_18; // [esp+1Ch] [ebp-24h]
  unsigned __int8 v9; // [esp+28h] [ebp-18h]
  Vec ecx0; // [esp+30h] [ebp-10h] BYREF

  v9 = itemCommandType(g_p_Item_piece->pItem);
  puzzlePlayer_2AC = a2->puzzlePlayer_2AC;
  v7 = (double)puzzlePlayer_2AC->m_p_active_board_30->m_size_y_5 * 0.5;
  m_pos_y_18 = g_p_Item_piece->m_pos_y_18;
  this->char97 = !pzlBoard::search(puzzlePlayer_2AC->m_board_0, g_p_Item_piece);
  this->byte98 = v7 - 0.5 < m_pos_y_18;
  setCommandId_0(&this->dword10, v9, &this->char94, this->char97);
  v4 = 0;
  if ( 2 * this->char94 + 6 > 0 )
  {
    p_dword10 = &this->dword10;
    do
    {
      (*p_dword10)->rev_flag_8A &= 0xF0u;
      (*p_dword10)->be_flag_0 |= 8u;
      ++v4;
      ++p_dword10;
    }
    while ( v4 < 2 * this->char94 + 6 );
  }
  v6 = this->byte98 != 0;
  if ( this->char97 )
    v6 += 2;
  CalculateItemPieceVertex(&ecx0, g_p_Item_piece, v6);
  puzzlePos2screenPos(&ecx0, &this->dword10->pos0_94);
  if ( this->byte98 )
    this->dword10->pos0_94.y = *(float *)(this->dword18 + 0xE0) + this->dword10->pos0_94.y;
  this->dword90 = 0;
  this->field_95 = 1;
  a2->cmd_menu_no_268 = 0;
  SndCall(0, 4u, 0, 0, 0, 0);
}

//======================================================================
// PieceCommand::move
// FO: 0x0038BBB0 | RVA: 0x0038C7B0 | VA: 0x0078C7B0 | address: VERIFIED
// 1.1.0 FO: 0x0038CC70 | RVA: 0x0038D870 | VA: 0x0078D870 | code: same
// called by: nobody found
//======================================================================
void __thiscall PieceCommand::move(PieceCommand *this, SUB_SCREEN *a2)
{
  int v3; // eax
  int v4; // ecx
  ID_UNIT **p_dword10; // edx
  Widget_SUB_SCREEN *v6; // ecx
  SUB_SCREEN *v7; // esi
  int cmd_menu_no_268; // eax
  bool v9; // zf
  int v10; // eax
  int v11; // eax
  int v12; // ecx
  ID_UNIT **v13; // edx
  int v14; // ecx
  ID_UNIT **v15; // edx
  int v16; // ecx
  ID_UNIT **v17; // edx
  pzlPlayer *puzzlePlayer_2AC; // edx
  pzlPiece *m_extra_14; // eax
  __int16 v20; // di
  pzlPiece *v21; // esi
  pzlPlayer *v22; // ecx
  cModel *v23; // eax
  int v24; // ecx
  ID_UNIT **v25; // edx
  Widget_SUB_SCREEN *v26; // ecx
  char v27; // al
  int8_t v28; // al
  int v29; // ecx
  BYTE *v30; // eax
  _BYTE *v31; // edx
  ID_CLASS v32; // edi
  BYTE *v33; // esi
  ID_UNIT *v34; // eax
  SUB_SCREEN *v35; // esi
  int v36; // eax
  BYTE *v37; // ecx
  int v38; // edx
  bool v39; // al
  DWORD pieceCommand_field_1B8; // eax
  int v41; // ecx
  ID_UNIT **v42; // edx
  BYTE *v43; // ecx
  int v44; // edx
  Widget_SUB_SCREEN *v45; // ecx
  int v46; // esi
  char v47; // al
  BYTE *v48; // ebx
  int v49; // [esp+Ch] [ebp-20h]
  char v50; // [esp+13h] [ebp-19h]
  bool v51; // [esp+1Bh] [ebp-11h]
  char v52; // [esp+1Bh] [ebp-11h]
  bool v53; // [esp+1Bh] [ebp-11h]
  Vec ecx0; // [esp+1Ch] [ebp-10h] BYREF

  a2->cursor_mode_263 = 1;
  v3 = this->byte98 != 0;
  if ( this->char97 )
    v3 += 2;
  CalculateItemPieceVertex(&ecx0, g_p_Item_piece, v3);
  puzzlePos2screenPos(&ecx0, &this->dword10->pos0_94);
  if ( this->byte98 )
    this->dword10->pos0_94.y = *(float *)(this->dword18 + 0xE0) + this->dword10->pos0_94.y;
  switch ( this->dword90 )
  {
    case 0:
      if ( Key.btn_trg_20.hi & 0x2000 | Key.btn_trg_20.lo & 0x40000000 )
      {
        v4 = 0;
        if ( 2 * this->char94 + 6 > 0 )
        {
          p_dword10 = &this->dword10;
          do
          {
            (*p_dword10)->rev_flag_8A |= 0xFu;
            ++v4;
            ++p_dword10;
          }
          while ( v4 < 2 * this->char94 + 6 );
        }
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
      else if ( (Key.btn_trg_20.lo & 0x80000000) != 0 )
      {
        switch ( itemCommandType(g_p_Item_piece->pItem) )
        {
          case 0:
            v7 = a2;
            cmd_menu_no_268 = a2->cmd_menu_no_268;
            if ( a2->cmd_menu_no_268 )
              goto LABEL_16;
LABEL_21:
            v11 = 0;
            dword_81D2B8 = 0;
            break;
          case 1:
            v7 = a2;
            switch ( a2->cmd_menu_no_268 )
            {
              case 0:
                goto LABEL_21;
              case 1:
                v11 = 1;
                dword_81D2B8 = 1;
                break;
              case 2:
                goto LABEL_36;
              case 3:
                goto LABEL_19;
              default:
                goto LABEL_39;
            }
            break;
          case 2:
            v7 = a2;
            switch ( a2->cmd_menu_no_268 )
            {
              case 0:
                goto LABEL_21;
              case 1:
                v11 = 1;
                dword_81D2B8 = 1;
                break;
              case 2:
                goto LABEL_26;
              case 3:
                goto LABEL_36;
              case 4:
                goto LABEL_19;
              default:
                goto LABEL_39;
            }
            break;
          case 3:
            v7 = a2;
            cmd_menu_no_268 = a2->cmd_menu_no_268;
            if ( a2->cmd_menu_no_268 )
              goto LABEL_16;
LABEL_26:
            v11 = 2;
            dword_81D2B8 = 2;
            break;
          case 4:
            v7 = a2;
            cmd_menu_no_268 = a2->cmd_menu_no_268;
            if ( a2->cmd_menu_no_268 )
              goto LABEL_16;
LABEL_30:
            v11 = 4;
            dword_81D2B8 = 4;
            break;
          case 6:
            v7 = a2;
            cmd_menu_no_268 = a2->cmd_menu_no_268;
            if ( a2->cmd_menu_no_268 )
            {
LABEL_16:
              v10 = cmd_menu_no_268 - 1;
              v9 = v10 == 0;
              goto LABEL_17;
            }
            v11 = 3;
            dword_81D2B8 = 3;
            break;
          case 7:
            v7 = a2;
            v10 = a2->cmd_menu_no_268;
            v9 = v10 == 0;
LABEL_17:
            if ( v9 )
              goto LABEL_36;
            if ( v10 != 1 )
              goto LABEL_39;
LABEL_19:
            v11 = 6;
            dword_81D2B8 = 6;
            break;
          case 8:
            v7 = a2;
            switch ( a2->cmd_menu_no_268 )
            {
              case 0:
                goto LABEL_30;
              case 1:
                v11 = 0;
                dword_81D2B8 = 0;
                break;
              case 2:
                v11 = 5;
                dword_81D2B8 = 5;
                break;
              case 3:
                goto LABEL_19;
              default:
                goto LABEL_39;
            }
            break;
          case 9:
            v7 = a2;
            if ( a2->cmd_menu_no_268 )
            {
LABEL_39:
              v11 = dword_81D2B8;
            }
            else
            {
LABEL_36:
              v11 = 5;
              dword_81D2B8 = 5;
            }
            break;
          default:
            v7 = a2;
            switch ( a2->cmd_menu_no_268 )
            {
              case 0:
                goto LABEL_30;
              case 1:
                goto LABEL_26;
              case 2:
                goto LABEL_36;
              case 3:
                v11 = 6;
                dword_81D2B8 = 6;
                break;
              default:
                goto LABEL_39;
            }
            break;
        }
        if ( v11 == 2 || v11 == 5 )
        {
          v12 = 0;
          if ( 2 * this->char94 + 6 > 0 )
          {
            v13 = &this->dword10;
            do
            {
              (*v13)->rev_flag_8A |= 0xFu;
              ++v12;
              ++v13;
            }
            while ( v12 < 2 * this->char94 + 6 );
          }
          pzlPlayer::saveCursor(v7->puzzlePlayer_2AC);
          v11 = dword_81D2B8;
        }
        switch ( v11 )
        {
          case 0:
            if ( pG->curPlType_4FC8 == PlayerType_Ashley )
              goto LABEL_53;
            if ( (v7->attr_flag_30 & 2) != 0 )
            {
              v14 = 0;
              if ( 2 * this->char94 + 6 > 0 )
              {
                v15 = &this->dword10;
                do
                {
                  (*v15)->rev_flag_8A |= 0xFu;
                  ++v14;
                  ++v15;
                }
                while ( v14 < 2 * this->char94 + 6 );
              }
              this->dword90 = 3;
              openMsgWindow(v7, 0x27u);
              goto LABEL_53;
            }
            v51 = cItemMgr::arm(&ItemMgr, g_p_Item_piece->pItem);
            if ( v51 )
            {
              pzlPlayer::rehash(v7->puzzlePlayer_2AC);
              v16 = 0;
              if ( 2 * this->char94 + 6 > 0 )
              {
                v17 = &this->dword10;
                do
                {
                  (*v17)->rev_flag_8A |= 0xFu;
                  ++v16;
                  ++v17;
                }
                while ( v16 < 2 * this->char94 + 6 );
              }
            }
            goto LABEL_79;
          case 1:
            puzzlePlayer_2AC = a2->puzzlePlayer_2AC;
            m_extra_14 = puzzlePlayer_2AC->m_extra_14;
            v20 = 0;
            v21 = 0;
            if ( m_extra_14 )
            {
              v21 = puzzlePlayer_2AC->m_extra_14;
              v20 = *(_WORD *)(*(_DWORD *)&m_extra_14[1].be_flag_0 + 2);
            }
            v51 = cItemMgr::reload_0(&ItemMgr, g_p_Item_piece->pItem, 1u);
            v22 = a2->puzzlePlayer_2AC;
            if ( !v22->m_extra_14 || v20 == *(_WORD *)(*(_DWORD *)&v21[1].be_flag_0 + 2) )
            {
              v7 = a2;
            }
            else
            {
              pzlPlayer::giveupExtraPiece(v22);
              v7 = a2;
            }
            goto LABEL_79;
          case 2:
            Widget_SUB_SCREEN_::transit(this, 1, v7);
            SndCall(0, 9u, 0, 0, 0, 0);
            return;
          case 3:
            g_p_Item_piece->pItem->weapon_6[0] = 0;
            if ( j_j_itemInfo_0(ItemMgr.m_wep_id_10) == 1 )
              cItemMgr::arm(&ItemMgr, ItemMgr.m_pWep_C);
            goto LABEL_80;
          case 4:
            if ( pSUB && pSUB->id_100 == 3 && (pG->Flags_SYSTEM_0_54 & SYS_PS2_ADA_GAME) == 0 )
            {
              this->dword90 = 1;
              this->field_96 = 0;
              SndCall(0, 4u, 0, 0, 0, 0);
            }
            else
            {
              ItemMgr.m_to_whom_12 = 0;
              v51 = cItemMgr::use(&ItemMgr, g_p_Item_piece->pItem);
              if ( v51 )
                v7->pieceCommand_field_350 = 1;
LABEL_79:
              if ( !v51 )
              {
LABEL_53:
                SndCall(0, 7u, 0, 0, 0, 0);
                goto LABEL_87;
              }
LABEL_80:
              pzlPlayer::rehash(v7->puzzlePlayer_2AC);
              v24 = 0;
              if ( 2 * this->char94 + 6 > 0 )
              {
                v25 = &this->dword10;
                do
                {
                  (*v25)->rev_flag_8A |= 0xFu;
                  ++v24;
                  ++v25;
                }
                while ( v24 < 2 * this->char94 + 6 );
              }
              if ( *this->children_8 )
              {
                this->quit(this, v7);
                v26 = *this->children_8;
                this->next_C = v26;
                v26->init(v26, v7);
                this->next_C->next_C = this->next_C;
              }
              SndCall(0, 8u, 0, 0, 0, 0);
            }
            break;
          case 5:
            v7->p_exam_item_244 = g_p_Item_piece->pItem;
            if ( MapMgr.m_nArray_8 > 2 )
              v23 = (cMap *)((char *)MapMgr.m_Array_4 + 2 * MapMgr.m_blockSize_C);
            else
              v23 = 0;
            v7->p_exam_model_248 = v23;
            Widget_SUB_SCREEN_::transit(this, 2, v7);
            SndCall(0, 0x1Au, 0, 0, 0, 0);
            return;
          case 6:
            this->dword90 = 1;
            this->field_96 = 1;
            SndCall(0, 0x2Au, 0, 0, 0, 0);
            return;
          default:
            goto LABEL_53;
        }
      }
      else
      {
        v7 = a2;
LABEL_87:
        if ( KeyRepCheck(KEY_U) )
        {
          --v7->cmd_menu_no_268;
        }
        else if ( KeyRepCheck(KEY_D) )
        {
          ++v7->cmd_menu_no_268;
        }
        v27 = v7->cmd_menu_no_268;
        if ( v27 >= 0 )
          v28 = v27 > this->char94 - 1 ? 0 : v27;
        else
          v28 = this->char94 - 1;
        v7->cmd_menu_no_268 = v28;
        if ( KeyRepCheck(KEY_D|KEY_U) )
          SndCall(0, 0xAu, 0, 0, 0, 0);
        if ( this->field_95 != v7->cmd_menu_no_268 )
        {
          v29 = 0;
          if ( this->char94 > 0 )
          {
            v30 = &this->field_28;
            do
            {
              v31 = *(_BYTE **)v30;
              if ( v29 == v7->cmd_menu_no_268 )
                *v31 |= 8u;
              else
                *v31 &= ~8u;
              ++v29;
              v30 += 8;
            }
            while ( v29 < this->char94 );
          }
          this->field_95 = v7->cmd_menu_no_268;
        }
      }
      return;
    case 1:
      v32 = IDC_SSCRN_CKPT_0;
      v52 = 0;
      if ( dword_81D2B8 == 4 )
      {
        v52 = 0x70;
      }
      else if ( dword_81D2B8 == 6 )
      {
        v52 = 0x80;
      }
      if ( this->char97 && this->char97 == 1 )
        v32 = IDC_SSCRN_CKPT_1;
      v49 = 0;
      v33 = &this->field_50;
      do
      {
        v34 = IDSystem::unitPtr(&IdSub, v52 + v49, v32);
        *(_DWORD *)v33 = v34;
        v34->be_flag_0 |= 8u;
        *(_BYTE *)(*(_DWORD *)v33 + 0x8A) &= 0xF0u;
        v33 += 4;
        ++v49;
      }
      while ( v49 <= 0xA );
      v35 = a2;
      v36 = *(_DWORD *)&this->unk_1C[8 * a2->cmd_menu_no_268 + 0xC];
      PSVECAdd(
        (const Vec *)(v36 + 0x94),
        (const Vec *)(*(_DWORD *)(v36 + 0x68) + 0x94),
        (Vec *)(*(_DWORD *)&this->field_50 + 0x94));
      this->dword90 = 2;
      goto LABEL_115;
    case 2:
      v35 = a2;
LABEL_115:
      if ( Key.btn_trg_20.hi & 0x2000 | Key.btn_trg_20.lo & 0x40000000 )
      {
        v37 = &this->field_50;
        v38 = 0xB;
        do
        {
          *(_BYTE *)(*(_DWORD *)v37 + 0x8A) |= 0xFu;
          v37 += 4;
          --v38;
        }
        while ( v38 );
        this->dword90 = 0;
        SndCall(0, 5u, 0, 0, 0, 0);
        return;
      }
      if ( (Key.btn_trg_20.lo & 0x80000000) != 0 )
      {
        v53 = 0;
        v50 = 0;
        if ( dword_81D2B8 != 4 )
        {
          if ( dword_81D2B8 == 6 )
          {
            if ( this->field_96 )
            {
              SndCall(0, 5u, 0, 0, 0, 0);
            }
            else
            {
              v53 = cItemMgr::dumpAll(&ItemMgr, g_p_Item_piece->pItem);
              SndCall(0, 0xDu, 0, 0, 0, 0);
            }
          }
          goto LABEL_138;
        }
        if ( !this->field_96 )
        {
          ItemMgr.m_to_whom_12 = 0;
          v39 = cItemMgr::use(&ItemMgr, g_p_Item_piece->pItem);
          goto LABEL_127;
        }
        ItemMgr.m_to_whom_12 = 1;
        pieceCommand_field_1B8 = v35->pieceCommand_field_1B8;
        if ( pieceCommand_field_1B8 == 0xFFFFFFFF )
        {
          v53 = 0;
          this->dword90 = 3;
          openMsgWindow(v35, 0x26u);
        }
        else
        {
          if ( pieceCommand_field_1B8 )
          {
            if ( pieceCommand_field_1B8 != 1 )
              goto LABEL_137;
            v39 = cItemMgr::use(&ItemMgr, g_p_Item_piece->pItem);
LABEL_127:
            v53 = v39;
            if ( v39 )
            {
              if ( ItemMgr.m_to_whom_12 )
                v35->pieceCommand_field_351 = 1;
              else
                v35->pieceCommand_field_350 = 1;
              SndCall(0, 8u, 0, 0, 0, 0);
              goto LABEL_138;
            }
LABEL_137:
            SndCall(0, 7u, 0, 0, 0, 0);
LABEL_138:
            v41 = 0;
            if ( 2 * this->char94 + 6 > 0 )
            {
              v42 = &this->dword10;
              do
              {
                (*v42)->rev_flag_8A |= 0xFu;
                ++v41;
                ++v42;
              }
              while ( v41 < 2 * this->char94 + 6 );
            }
            v43 = &this->field_50;
            v44 = 0xB;
            do
            {
              *(_BYTE *)(*(_DWORD *)v43 + 0x8A) |= 0xFu;
              v43 += 4;
              --v44;
            }
            while ( v44 );
            if ( v53 )
            {
              pzlPlayer::rehash(v35->puzzlePlayer_2AC);
              if ( !pzlBoard::getPieceNum(v35->puzzlePlayer_2AC->m_space_4) )
                pzlPlayer::salvCursor(v35->puzzlePlayer_2AC);
            }
            if ( !v50 && *this->children_8 )
            {
              this->quit(this, v35);
              v45 = *this->children_8;
              this->next_C = v45;
              v45->init(v45, v35);
              this->next_C->next_C = this->next_C;
            }
            return;
          }
          v53 = 0;
          this->dword90 = 3;
          openMsgWindow(v35, 0x25u);
        }
        v50 = 1;
        goto LABEL_137;
      }
      v46 = this->field_96;
      if ( KeyTrgCheck(KEY_L) )
      {
        --this->field_96;
      }
      else if ( KeyTrgCheck(KEY_R) )
      {
        ++this->field_96;
      }
      v47 = this->field_96;
      if ( v47 >= 0 )
      {
        if ( v47 > 1 )
          v47 = 1;
      }
      else
      {
        v47 = 0;
      }
      this->field_96 = v47;
      if ( v46 != v47 )
        SndCall(0, 0xAu, 0, 0, 0, 0);
      *this->field_64 &= ~8u;
      *this->field_6C &= ~8u;
      if ( this->field_96 )
        v48 = this->field_6C;
      else
        v48 = this->field_64;
      *v48 |= 8u;
      return;
    case 3:
      if ( (cMesCtrl.m_Msg_8[1].m_state_10 & 2) != 0 )
      {
        closeMsgWindow();
        Widget_SUB_SCREEN_::transit(this, 0, a2);
      }
      return;
    default:
      return;
  }
}
// 81D2B8: using guessed type int dword_81D2B8;

//======================================================================
// PieceCommand::quit
// FO: 0x0038CB20 | RVA: 0x0038D720 | VA: 0x0078D720 | address: VERIFIED
// 1.1.0 FO: 0x0038DBE0 | RVA: 0x0038E7E0 | VA: 0x0078E7E0 | code: same
// called by: nobody found
//======================================================================
void __thiscall PieceCommand::quit(PieceCommand *this, SUB_SCREEN *a2)
{
  back2PieceSelect(a2);
}

//======================================================================
// PiecePopUp::PiecePopUp_dtor
// FO: 0x0038CB40 | RVA: 0x0038D740 | VA: 0x0078D740 | address: VERIFIED
// 1.1.0 FO: 0x0038DC00 | RVA: 0x0038E800 | VA: 0x0078E800 | code: same
// GameCube name: PiecePopUp::~PiecePopUp
// called by: nobody found
//======================================================================
_DWORD *__thiscall PiecePopUp::PiecePopUp_dtor(_DWORD *this, char a2)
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
// PiecePopDown::PiecePopDown_dtor
// FO: 0x0038CB80 | RVA: 0x0038D780 | VA: 0x0078D780 | address: VERIFIED
// 1.1.0 FO: 0x0038DC40 | RVA: 0x0038E840 | VA: 0x0078E840 | code: same
// GameCube name: PiecePopDown::~PiecePopDown
// called by: nobody found
//======================================================================
_DWORD *__thiscall PiecePopDown::PiecePopDown_dtor(_DWORD *this, char a2)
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
// PzzlThinking::PzzlThinking_dtor
// FO: 0x0038CBC0 | RVA: 0x0038D7C0 | VA: 0x0078D7C0 | address: VERIFIED
// 1.1.0 FO: 0x0038DC80 | RVA: 0x0038E880 | VA: 0x0078E880 | code: same
// GameCube name: PzzlThinking::~PzzlThinking
// called by: nobody found
//======================================================================
_DWORD *__thiscall PzzlThinking::PzzlThinking_dtor(_DWORD *this, char a2)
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
// PieceSelect::PieceSelect_dtor
// FO: 0x0038CC00 | RVA: 0x0038D800 | VA: 0x0078D800 | address: VERIFIED
// 1.1.0 FO: 0x0038DCC0 | RVA: 0x0038E8C0 | VA: 0x0078E8C0 | code: same
// GameCube name: PieceSelect::~PieceSelect
// called by: nobody found
//======================================================================
_DWORD *__thiscall PieceSelect::PieceSelect_dtor(_DWORD *this, char a2)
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
// PieceCommand::PieceCommand_dtor
// FO: 0x0038CC40 | RVA: 0x0038D840 | VA: 0x0078D840 | address: VERIFIED
// 1.1.0 FO: 0x0038DD00 | RVA: 0x0038E900 | VA: 0x0078E900 | code: same
// GameCube name: PieceCommand::~PieceCommand
// called by: nobody found
//======================================================================
PieceCommand *__thiscall PieceCommand::PieceCommand_dtor(PieceCommand *this, char a2)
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
// PieceCombine::PieceCombine_dtor
// FO: 0x0038CC80 | RVA: 0x0038D880 | VA: 0x0078D880 | address: VERIFIED
// 1.1.0 FO: 0x0038DD40 | RVA: 0x0038E940 | VA: 0x0078E940 | code: same
// GameCube name: PieceCombine::~PieceCombine
// called by: nobody found
//======================================================================
_DWORD *__thiscall PieceCombine::PieceCombine_dtor(_DWORD *this, char a2)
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
// CaseChange::CaseChange_dtor
// FO: 0x0038CCC0 | RVA: 0x0038D8C0 | VA: 0x0078D8C0 | address: VERIFIED
// 1.1.0 FO: 0x0038DD80 | RVA: 0x0038E980 | VA: 0x0078E980 | code: same
// GameCube name: CaseChange::~CaseChange
// called by: nobody found
//======================================================================
_DWORD *__thiscall CaseChange::CaseChange_dtor(_DWORD *this, char a2)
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
// pieceModelInit
// FO: 0x0038CD00 | RVA: 0x0038D900 | VA: 0x0078D900 | address: VERIFIED
// 1.1.0 FO: 0x0038DDC0 | RVA: 0x0038E9C0 | VA: 0x0078E9C0 | code: same
// called by: CaseChange::move, SsPzzlMain::init, SsShopMain::init
//======================================================================
void __cdecl pieceModelInit(SUB_SCREEN *a1)
{
  pzlPlayer *puzzlePlayer_2AC; // edi
  int v2; // ecx
  uint32_t v3; // edx
  cMap *v4; // eax
  cMap *pModel; // eax
  int i; // ebx
  pzlPiece *v7; // eax
  cModel *v8; // edi
  uint8_t *ssPzzlMain_1E0; // eax
  int v10; // edx
  int v11; // eax
  int v12; // ecx
  cModel_vtbl *v13; // edx
  void (__thiscall *matUpdate)(cCoord *__hidden); // eax
  ID_UNIT *v15; // ebx
  ID_UNIT *v16; // eax
  pzlBoard *m_p_active_board_30; // ecx
  int8_t m_cur_x_3C; // dl
  pzlPlayer *v19; // edx
  pzlPlayer *v20; // edx
  pzlPlayer *v21; // ecx
  int v22; // ebx
  pzlPiece *v23; // eax
  pzlPlayer *v24; // edx
  pzlPiece *v25; // eax
  ID_UNIT *v26; // [esp+14h] [ebp-60h]
  ID_UNIT *pParent; // [esp+18h] [ebp-5Ch]
  char v28; // [esp+1Fh] [ebp-55h]
  int v29; // [esp+20h] [ebp-54h]
  int8_t v30; // [esp+23h] [ebp-51h]
  int y; // [esp+24h] [ebp-50h]
  Vec a5; // [esp+28h] [ebp-4Ch] BYREF
  Vec a4; // [esp+34h] [ebp-40h] BYREF
  float v34; // [esp+40h] [ebp-34h] BYREF
  float v35; // [esp+44h] [ebp-30h]
  float v36; // [esp+4Ch] [ebp-28h]
  float v37; // [esp+50h] [ebp-24h]
  float v38; // [esp+58h] [ebp-1Ch]
  float v39; // [esp+5Ch] [ebp-18h]
  float v40; // [esp+64h] [ebp-10h]
  float v41; // [esp+68h] [ebp-Ch]

  puzzlePlayer_2AC = a1->puzzlePlayer_2AC;
  pieceTblInit(a1);
  if ( puzzlePlayer_2AC->m_piece_max_C )
  {
    v2 = 0;
    v3 = 5;
    do
    {
      if ( v3 < MapMgr.m_nArray_8 )
        v4 = (cMap *)((char *)MapMgr.m_Array_4 + MapMgr.m_blockSize_C * v3);
      else
        v4 = 0;
      puzzlePlayer_2AC->m_piece_8[v2].pModel = v4;
      pModel = puzzlePlayer_2AC->m_piece_8[v2].pModel;
      pModel->be_flag_4 &= ~2u;
      ++v3;
      ++v2;
    }
    while ( (int)(v3 - 5) < puzzlePlayer_2AC->m_piece_max_C );
  }
  for ( i = 0; i < pzlPlayer::pieceNum(puzzlePlayer_2AC); ++i )
  {
    v7 = pzlPlayer::piecePtr(puzzlePlayer_2AC, i);
    pieceModelSet((int)v7);
  }
  if ( MapMgr.m_nArray_8 > 4 )
    v8 = (cMap *)((char *)MapMgr.m_Array_4 + 4 * MapMgr.m_blockSize_C);
  else
    v8 = 0;
  switch ( a1->board_size_2AA )
  {
    case 0:
      ssPzzlMain_1E0 = a1->ssPzzlMain_1E0;
      v10 = *((_DWORD *)ssPzzlMain_1E0 + 0x196);
      goto LABEL_17;
    case 1:
      ssPzzlMain_1E0 = a1->ssPzzlMain_1E0;
      v10 = *((_DWORD *)ssPzzlMain_1E0 + 0x197);
      goto LABEL_17;
    case 2:
      ssPzzlMain_1E0 = a1->ssPzzlMain_1E0;
      v10 = *((_DWORD *)ssPzzlMain_1E0 + 0x198);
      goto LABEL_17;
    case 3:
      ssPzzlMain_1E0 = a1->ssPzzlMain_1E0;
      v10 = *((_DWORD *)ssPzzlMain_1E0 + 0x199);
LABEL_17:
      cModel::modelInit(
        v8,
        (cModelData *)&ssPzzlMain_1E0[v10],
        (uint32_t)&ssPzzlMain_1E0[*((_DWORD *)ssPzzlMain_1E0 + 0x195)]);
      break;
    default:
      break;
  }
  a4.x = 0.0;
  a4.y = 0.0;
  a4.z = 0.0;
  a5.x = 1000.0;
  a5.y = 1000.0;
  a5.z = 0.0;
  cLightInfo::init2(&v8->LightInfo_164, 0, 0, &a4, &a5, 0x10u);
  v11 = dword_81D2C0;
  v12 = dword_81D2C4;
  LODWORD(v8->ang_A0.x) = dword_81D2BC;
  v13 = v8->__vftable;
  LODWORD(v8->ang_A0.y) = v11;
  matUpdate = v13->matUpdate;
  LODWORD(v8->ang_A0.z) = v12;
  v8->CullMode_135 = 2;
  matUpdate(v8);
  v8->ot_type_12F = 3;
  caseModelMove(1);
  AddOtDirect(OT_TYPE_F, &unk_87BAA8, (OT_FUNC *)clearZbuffer, 2u, 0x1000u, 0.0, 0);
  pieceModelDisp(a1);
  v15 = IDSystem::unitPtr(&IdSub, 0x20u, IDC_SSCRN_ETC);
  pParent = IDSystem::unitPtr(&IdSub, 0x21u, IDC_SSCRN_ETC);
  v16 = IDSystem::unitPtr(&IdSub, 0x22u, IDC_SSCRN_ETC);
  m_p_active_board_30 = a1->puzzlePlayer_2AC->m_p_active_board_30;
  m_cur_x_3C = m_p_active_board_30->m_cur_x_3C;
  LOBYTE(m_p_active_board_30) = m_p_active_board_30->m_cur_y_3D;
  v15->be_flag_0 &= ~8u;
  v28 = (char)m_p_active_board_30;
  pParent->be_flag_0 &= ~8u;
  v16->be_flag_0 &= ~8u;
  v30 = m_cur_x_3C;
  v26 = v16;
  pzlBoard::clearState(a1->puzzlePlayer_2AC->m_board_0, CELL_CHCK);
  pzlBoard::clearState(a1->puzzlePlayer_2AC->m_space_4, CELL_CHCK);
  bzero(&v34, 0x30u);
  v34 = 1000.0;
  v35 = -1000.0;
  v36 = -1000.0;
  v19 = a1->puzzlePlayer_2AC;
  v37 = -1000.0;
  v38 = -1000.0;
  v39 = 1000.0;
  v29 = v30;
  v40 = 1000.0;
  v41 = 1000.0;
  drawCursor(v19->m_p_active_board_30, v29, v28, 0);
  if ( a1->cursor_mode_263 == 1 )
  {
    if ( (a1->cursor_flag_264 & 3) != 0 )
      IDSystem::setTime(&IdSub, v15, 0);
    pzzlEquipDisp(a1, 1);
    pzlBoard::clearState(a1->puzzlePlayer_2AC->m_board_0, CELL_CHCK);
    pzlBoard::clearState(a1->puzzlePlayer_2AC->m_space_4, CELL_CHCK);
    bzero(&v34, 0x30u);
    v34 = 1000.0;
    v24 = a1->puzzlePlayer_2AC;
    v35 = -1000.0;
    v36 = -1000.0;
    v37 = -1000.0;
    v38 = -1000.0;
    v39 = 1000.0;
    v40 = 1000.0;
    v41 = 1000.0;
    drawCursor(v24->m_p_active_board_30, v29, v28, 1);
    y = (unsigned __int8)(int)v15->col_A_100
      | (((unsigned __int8)(int)v15->col_B_FC
        | (((unsigned __int8)(int)v15->col_G_F8 | ((unsigned __int8)(int)v15->col_R_F4 << 8)) << 8)) << 8);
    v25 = pzlPlayer::ptrPiece(a1->puzzlePlayer_2AC, a1->puzzlePlayer_2AC->m_p_active_board_30);
    if ( v25 )
      pieceFrameDisp(y, (cMap *)v25[1].m_p_data_4, 1u);
  }
  else if ( a1->cursor_mode_263 == 2 )
  {
    if ( (a1->cursor_flag_264 & 3) != 0 )
      IDSystem::setTime(&IdSub, pParent, 0);
    if ( (a1->cursor_flag_264 & 2) != 0 )
      IDSystem::setTime(&IdSub, v26, 0);
    pzzlEquipDisp(a1, 1);
    pzlBoard::clearState(a1->puzzlePlayer_2AC->m_board_0, CELL_CHCK);
    pzlBoard::clearState(a1->puzzlePlayer_2AC->m_space_4, CELL_CHCK);
    bzero(&v34, 0x30u);
    v34 = 1000.0;
    v21 = a1->puzzlePlayer_2AC;
    v35 = -1000.0;
    v36 = -1000.0;
    v37 = -1000.0;
    v38 = -1000.0;
    v39 = 1000.0;
    v40 = 1000.0;
    v41 = 1000.0;
    drawCursor(v21->m_p_active_board_30, v29, v28, 1);
    v22 = (unsigned __int8)(int)pParent->col_A_100
        | (((unsigned __int8)(int)pParent->col_B_FC
          | (((unsigned __int8)(int)pParent->col_G_F8 | ((unsigned __int8)(int)pParent->col_R_F4 << 8)) << 8)) << 8);
    v23 = pzlPlayer::ptrPiece(a1->puzzlePlayer_2AC, a1->puzzlePlayer_2AC->m_p_active_board_30);
    if ( v23 )
      pieceFrameDisp(v22, (cMap *)v23[1].m_p_data_4, 1u);
    if ( g_p_Item_piece )
      pieceFrameDisp(
        (unsigned __int8)(int)v26->col_A_100
      | (((unsigned __int8)(int)v26->col_B_FC
        | (((unsigned __int8)(int)v26->col_G_F8 | ((unsigned __int8)(int)v26->col_R_F4 << 8)) << 8)) << 8),
        g_p_Item_piece->pModel,
        2u);
  }
  else
  {
    v15->be_flag_0 &= ~8u;
    pParent->be_flag_0 &= ~8u;
    v26->be_flag_0 &= ~8u;
    pzzlEquipDisp(a1, 1);
    pzlBoard::clearState(a1->puzzlePlayer_2AC->m_board_0, CELL_CHCK);
    pzlBoard::clearState(a1->puzzlePlayer_2AC->m_space_4, CELL_CHCK);
    bzero(&v34, 0x30u);
    v34 = 1000.0;
    v20 = a1->puzzlePlayer_2AC;
    v35 = -1000.0;
    v36 = -1000.0;
    v37 = -1000.0;
    v38 = -1000.0;
    v39 = 1000.0;
    v40 = 1000.0;
    v41 = 1000.0;
    drawCursor(v20->m_p_active_board_30, v29, v28, 0);
  }
  a1->cursor_flag_264 = 0;
  drawGridLine(a1);
  v8->be_flag_4 |= 2u;
}
// 81D2BC: using guessed type int dword_81D2BC;
// 81D2C0: using guessed type int dword_81D2C0;
// 81D2C4: using guessed type int dword_81D2C4;

//======================================================================
// SsPzzlMain::init
// FO: 0x0038D580 | RVA: 0x0038E180 | VA: 0x0078E180 | address: VERIFIED
// 1.1.0 FO: 0x0038E640 | RVA: 0x0038F240 | VA: 0x0078F240 | code: same
// called by: nobody found
//======================================================================
void __thiscall SsPzzlMain::init(SsPzzlMain *this, SUB_SCREEN *a2)
{
  PzzlThinking *v3; // eax
  PzzlThinking *v4; // eax
  PiecePopUp *v5; // eax
  PiecePopUp *v6; // eax
  PiecePopDown *v7; // eax
  PiecePopDown *v8; // eax
  PieceSelect *v9; // eax
  PieceSelect *v10; // eax
  PieceCombine *v11; // eax
  PieceCombine *v12; // eax
  PieceCommand *v13; // eax
  PieceCommand *v14; // eax
  SsItemExamine *v15; // eax
  SsItemExamine *v16; // eax
  CaseChange *v17; // eax
  CaseChange *v18; // eax
  PzzlThinking *pzzlThinking_18; // eax
  PieceSelect *pieceSelect_24; // eax
  PieceSelect *v21; // eax
  PieceSelect *v22; // eax
  PieceCommand *pieceCommand_28; // eax
  PieceCommand *v24; // eax
  PieceCommand *v25; // eax
  PieceCombine *pieceCombine_2C; // eax
  PieceCombine *v27; // eax
  SsItemExamine *ssItemExamine_30; // eax
  CaseChange *caseChange_34; // eax
  SUB_SCREEN *v30; // esi
  ID_UNIT *v31; // eax
  int i; // edi
  ID_FILE_HEADER *v33; // ecx
  int k; // ebx
  int v35; // edx
  int m; // ecx
  _BYTE *v37; // eax
  int v38; // ebx
  ID_CLASS v39; // edi
  ID_UNIT *v40; // eax
  int n; // ebx
  ID_UNIT *v42; // eax
  pzlPlayer *v43; // eax
  pzlPlayer *v44; // edi
  pzlPlayer *v45; // ecx
  pzlPlayer *puzzlePlayer_2AC; // ecx
  pzlPlayer *v47; // ebx
  pzlBoard *m_space_4; // eax
  int m_size_x_4; // ecx
  int m_size_y_5; // eax
  pzlPiece *m_extra_14; // edi
  SsPzzlMain *v52; // edi
  SsItemExamine *v53; // ecx
  SsPzzlMain *v54; // edi
  ID_UNIT *v55; // eax
  ID_UNIT *v56; // eax
  uint32_t board_size_2AA; // [esp-4h] [ebp-64h]
  cItem *m_pNew_18; // [esp-4h] [ebp-64h]
  pzlBoard *v59; // [esp-4h] [ebp-64h]
  pzlBoard *v60; // [esp-4h] [ebp-64h]
  pzlBoard *v61; // [esp-4h] [ebp-64h]
  int v62[16]; // [esp+Ch] [ebp-54h] BYREF
  int v63; // [esp+4Ch] [ebp-14h]
  float v64; // [esp+50h] [ebp-10h]
  SsPzzlMain *v65; // [esp+54h] [ebp-Ch]
  int v66; // [esp+58h] [ebp-8h]
  int j; // [esp+5Ch] [ebp-4h]

  v65 = this;
  pzzlActive = 1;
  v3 = (PzzlThinking *)operator new(0x10u);
  if ( v3 )
    v4 = PzzlThinking::PzzlThinking(v3);
  else
    v4 = 0;
  this->pzzlThinking_18 = v4;
  v5 = (PiecePopUp *)operator new(0x14u);
  if ( v5 )
    v6 = PiecePopUp::PiecePopUp(v5);
  else
    v6 = 0;
  this->piecePopUp_1C = v6;
  v7 = (PiecePopDown *)operator new(0x14u);
  if ( v7 )
    v8 = PiecePopDown::PiecePopDown(v7);
  else
    v8 = 0;
  this->piecePopDown_20 = v8;
  v9 = (PieceSelect *)operator new(0x18u);
  if ( v9 )
    v10 = PieceSelect::PieceSelect(v9);
  else
    v10 = 0;
  this->pieceSelect_24 = v10;
  v11 = (PieceCombine *)operator new(0x14u);
  if ( v11 )
    v12 = PieceCombine::PieceCombine(v11);
  else
    v12 = 0;
  this->pieceCombine_2C = v12;
  v13 = (PieceCommand *)operator new(0x9Cu);
  if ( v13 )
    v14 = PieceCommand::PieceCommand(v13);
  else
    v14 = 0;
  this->pieceCommand_28 = v14;
  v15 = (SsItemExamine *)operator new(0x70u);
  if ( v15 )
    v16 = SsItemExamine::SsItemExamine(v15);
  else
    v16 = 0;
  this->ssItemExamine_30 = v16;
  v17 = (CaseChange *)operator new(0x30u);
  if ( v17 )
    v18 = CaseChange::CaseChange(v17);
  else
    v18 = 0;
  this->caseChange_34 = v18;
  pzzlThinking_18 = this->pzzlThinking_18;
  if ( pzzlThinking_18->maxNumChildren_4 > 0 )
    *pzzlThinking_18->children_8 = this->pieceSelect_24;
  pieceSelect_24 = this->pieceSelect_24;
  if ( pieceSelect_24->maxNumChildren_4 > 1 )
    *((_DWORD *)pieceSelect_24->children_8 + 1) = this->pieceCommand_28;
  v21 = this->pieceSelect_24;
  if ( v21->maxNumChildren_4 > 2 )
    *((_DWORD *)v21->children_8 + 2) = this->pzzlThinking_18;
  v22 = this->pieceSelect_24;
  if ( v22->maxNumChildren_4 > 3 )
    *((_DWORD *)v22->children_8 + 3) = this->caseChange_34;
  pieceCommand_28 = this->pieceCommand_28;
  if ( pieceCommand_28->maxNumChildren_4 > 0 )
    *pieceCommand_28->children_8 = this->pieceSelect_24;
  v24 = this->pieceCommand_28;
  if ( v24->maxNumChildren_4 > 1 )
    *((_DWORD *)v24->children_8 + 1) = this->pieceCombine_2C;
  v25 = this->pieceCommand_28;
  if ( v25->maxNumChildren_4 > 2 )
    *((_DWORD *)v25->children_8 + 2) = this->ssItemExamine_30;
  pieceCombine_2C = this->pieceCombine_2C;
  if ( pieceCombine_2C->maxNumChildren_4 > 0 )
    *pieceCombine_2C->children_8 = this->pieceSelect_24;
  v27 = this->pieceCombine_2C;
  if ( v27->maxNumChildren_4 > 1 )
    *((_DWORD *)v27->children_8 + 1) = this->pieceCommand_28;
  ssItemExamine_30 = this->ssItemExamine_30;
  if ( ssItemExamine_30->maxNumChildren_4 > 0 )
    *ssItemExamine_30->children_8 = this->pieceSelect_24;
  caseChange_34 = this->caseChange_34;
  if ( caseChange_34->maxNumChildren_4 > 0 )
    *caseChange_34->children_8 = this->pieceSelect_24;
  v30 = a2;
  sscrnCameraInit(a2, &pG->Camera_74);
  IdTexDataLoad((uint32_t)&v30->ssPzzlMain_1E0[*((_DWORD *)v30->ssPzzlMain_1E0 + 0x19A)], (TEX_OWNER)9);
  if ( !IDSystem::setCk(&IdSub, IDC_SSCRN_0) )
    IDSystem::set(
      &IdSub,
      (ID_FILE_HEADER *)&v30->cmmnPointer_1D8[*((_DWORD *)v30->cmmnPointer_1D8 + 0xC)],
      0xFFu,
      IDC_SSCRN_0,
      0xCu,
      6u,
      0);
  IDSystem::set(
    &IdSub,
    (ID_FILE_HEADER *)&v30->ssPzzlMain_1E0[*((_DWORD *)v30->ssPzzlMain_1E0 + 0x19B)],
    0xFFu,
    IDC_SSCRN_NEAR_0,
    0xFu,
    0,
    0);
  v31 = IDSystem::unitPtr(&IdSub, 0, IDC_SSCRN_NEAR_0);
  v31->rev_flag_8A |= 0xFu;
  idMainMenuFade(v30, 1);
  for ( i = 0; i < 0x3E; ++i )
  {
    v33 = (ID_FILE_HEADER *)&v30->cmmnPointer_1D8[*((_DWORD *)v30->cmmnPointer_1D8 + 8)];
    if ( i )
      IDSystem::set(&IdNum, v33, 0xFFu, (ID_CLASS)(i + 0x40), 0x13u, 9u, 0);
    else
      IDSystem::set(&IdNum, v33, 0xFFu, IDC_NUM_00, 0x13u, 8u, 0);
  }
  numRetain(0x3E);
  IDSystem::set(
    &IdSub,
    (ID_FILE_HEADER *)&v30->cmmnPointer_1D8[*((_DWORD *)v30->cmmnPointer_1D8 + 0xD)],
    0xFFu,
    IDC_SSCRN_CKPT_0,
    0x13u,
    2u,
    0);
  IDSystem::set(
    &IdSub,
    (ID_FILE_HEADER *)&v30->cmmnPointer_1D8[*((_DWORD *)v30->cmmnPointer_1D8 + 0xE)],
    0xFFu,
    IDC_SSCRN_CKPT_1,
    0x13u,
    2u,
    0);
  for ( j = 0; j < 2; ++j )
  {
    for ( k = 0; k < 0xA; ++k )
    {
      setCommandId_0((ID_UNIT **)v62, k, (_BYTE *)&a2 + 3, j);
      v35 = 2 * SHIBYTE(a2) + 6;
      for ( m = 0; m < v35; ++m )
      {
        v37 = (_BYTE *)v62[m];
        v37[0x8A] |= 0xFu;
        *v37 &= ~8u;
      }
    }
    v38 = 0;
    v39 = (j != 0) + 0x1C;
    do
    {
      v40 = IDSystem::unitPtr(&IdSub, v38 + 0x70, v39);
      v40->be_flag_0 &= ~8u;
      v40->rev_flag_8A |= 0xFu;
      v62[v38++] = (int)v40;
    }
    while ( v38 <= 0xA );
    for ( n = 0; n <= 0xA; ++n )
    {
      v42 = IDSystem::unitPtr(&IdSub, n + 0x80, v39);
      v42->be_flag_0 &= ~8u;
      v42->rev_flag_8A |= 0xFu;
      v62[n] = (int)v42;
    }
  }
  IDSystem::set(
    &IdSub,
    (ID_FILE_HEADER *)&v30->cmmnPointer_1D8[*((_DWORD *)v30->cmmnPointer_1D8 + 0x10)],
    0xFFu,
    IDC_SSCRN_CKPT_2,
    0x13u,
    1u,
    0);
  sscrnLightCreate(v30, (unsigned __int16 *)&v30->cmmnPointer_1D8[*((_DWORD *)v30->cmmnPointer_1D8 + 0x12)]);
  if ( v30->menu_old_262 == 2 && v30->open_flag_2C != SS_OPEN_PZZL )
  {
    v30->alpha_flag_265 = 0;
    v30->alpha_cnt_266 = 0xA;
  }
  v43 = (pzlPlayer *)operator new(0x34u);
  v44 = v43;
  if ( v43 )
  {
    memset(v43, 0, sizeof(pzlPlayer));
    v45 = v44;
  }
  else
  {
    v45 = 0;
  }
  board_size_2AA = v30->board_size_2AA;
  v30->puzzlePlayer_2AC = v45;
  if ( pzlPlayer::init(v45, board_size_2AA) )
  {
    pieceModelInit(v30);
    MesData.m_Data_4[0] = (MdtHeader_mb *)&v30->cmmnPointer_1D8[*((_DWORD *)v30->cmmnPointer_1D8 + 5)];
    MesData.m_flag_18[0] = 1;
    MesData.m_Data_4[2] = (MdtHeader_mb *)&v30->ssPzzlMain_1E0[*((_DWORD *)v30->ssPzzlMain_1E0 + 0x194)];
    MesData.m_flag_18[2] = 1;
    if ( (v30->open_flag_2C & 4) != 0 )
    {
      cItemMgr::get(&ItemMgr, v30->get_item_id_2F6, v30->get_item_num_2F8);
      puzzlePlayer_2AC = v30->puzzlePlayer_2AC;
      m_pNew_18 = ItemMgr.m_pNew_18;
      v30->p_get_item_2FC = ItemMgr.m_pNew_18;
      pzlPlayer::appendExtraPiece(puzzlePlayer_2AC, m_pNew_18);
      pzlPlayer::inHandExtraPiece(v30->puzzlePlayer_2AC);
      v47 = v30->puzzlePlayer_2AC;
      v30->get_item_num_2F8 = v30->p_get_item_2FC->num_2;
      m_space_4 = v47->m_space_4;
      m_size_x_4 = m_space_4->m_size_x_4;
      m_size_y_5 = m_space_4->m_size_y_5;
      m_extra_14 = v47->m_extra_14;
      v66 = m_size_x_4;
      v63 = m_size_y_5;
      j = 0;
      if ( m_size_y_5 <= 0 )
      {
LABEL_79:
        pzlPiece::orientation(m_extra_14, 1);
        j = 0;
        if ( v63 > 0 )
        {
          while ( 1 )
          {
            a2 = 0;
            if ( v66 > 0 )
              break;
LABEL_84:
            if ( ++j >= v63 )
              goto LABEL_85;
          }
          v64 = (float)j;
          while ( 1 )
          {
            v60 = v47->m_space_4;
            m_extra_14->m_pos_x_14 = (double)(int)a2 + m_extra_14->m_center_x_C;
            m_extra_14->m_pos_y_18 = v64 + m_extra_14->m_center_y_10;
            if ( pzlPlayer::putPiece(v47, v60) )
              break;
            a2 = (SUB_SCREEN *)((char *)a2 + 1);
            if ( (int)a2 >= v66 )
              goto LABEL_84;
          }
        }
      }
      else
      {
        while ( 1 )
        {
          a2 = 0;
          if ( v66 > 0 )
            break;
LABEL_78:
          if ( ++j >= v63 )
            goto LABEL_79;
        }
        v64 = (float)j;
        while ( 1 )
        {
          v59 = v47->m_space_4;
          m_extra_14->m_pos_x_14 = (double)(int)a2 + m_extra_14->m_center_x_C;
          m_extra_14->m_pos_y_18 = v64 + m_extra_14->m_center_y_10;
          if ( pzlPlayer::putPiece(v47, v59) )
            break;
          a2 = (SUB_SCREEN *)((char *)a2 + 1);
          if ( (int)a2 >= v66 )
            goto LABEL_78;
        }
      }
LABEL_85:
      v61 = v47->m_space_4;
      v47->m_p_active_board_30 = v61;
      pzlPlayer::getPiece(v47, v61);
      pieceModelSet((int)v30->puzzlePlayer_2AC->m_extra_14);
      v52 = v65;
      v53 = (SsItemExamine *)v65->pzzlThinking_18;
      v65->ssItemExamine_38 = v53;
      v53->init(v53, v30);
    }
    else
    {
      if ( (v30->attr_flag_30 & 4) != 0 && pzlBoard::getPieceNum(v30->puzzlePlayer_2AC->m_space_4) )
      {
        v54 = v65;
        v30->puzzlePlayer_2AC->m_p_active_board_30 = v30->puzzlePlayer_2AC->m_space_4;
        v54->pzzlThinking_18->init(v54->pzzlThinking_18, v30);
        v54->pieceSelect_24->init(v54->pieceSelect_24, v30);
      }
      else
      {
        v54 = v65;
      }
      v54->ssItemExamine_38 = (SsItemExamine *)v54->pieceSelect_24;
      v52 = v65;
    }
    sscrnMainMenuInit(v30, 0);
    v52->field_14 = 1;
    v52->field_10 = 0;
    v55 = IDSystem::unitPtr(&IdSub, 0xFEu, IDC_SSCRN_BACK_GROUND);
    v55->rev_flag_8A &= 0xF0u;
    v56 = IDSystem::unitPtr(&IdSub, 0xFDu, IDC_SSCRN_BACK_GROUND);
    v56->rev_flag_8A &= 0xF0u;
    SndCall(0, 0x1Eu, 0, 0, 0, 0);
  }
  else
  {
    operator delete(&v30->puzzlePlayer_2AC->m_board_0);
    v30->puzzlePlayer_2AC = 0;
    OSPanic_nullsub("src\\ss_pzzl.cpp", 0x8D6, aSspzzlmainInit);
  }
}
// C842: using guessed type int j_OSPanic_nullsub(_DWORD, _DWORD, const char *, ...);
// 806F3A: using guessed type char pzzlActive;

//======================================================================
// SsPzzlMain::quit
// FO: 0x0038DE10 | RVA: 0x0038EA10 | VA: 0x0078EA10 | address: VERIFIED
// 1.1.0 FO: 0x0038EED0 | RVA: 0x0038FAD0 | VA: 0x0078FAD0 | code: same
// called by: nobody found
//======================================================================
void __thiscall SsPzzlMain::quit(SsPzzlMain *this, SUB_SCREEN *a2)
{
  pzlPlayer *puzzlePlayer_2AC; // eax
  PzzlThinking *pzzlThinking_18; // ecx
  PiecePopUp *piecePopUp_1C; // ecx
  PiecePopDown *piecePopDown_20; // ecx
  PieceSelect *pieceSelect_24; // ecx
  PieceCombine *pieceCombine_2C; // ecx
  PieceCommand *pieceCommand_28; // ecx
  SsItemExamine *ssItemExamine_30; // ecx
  CaseChange *caseChange_34; // ecx

  pzzlActive = 0;
  pzzlCursorDisp(a2, 0);
  pzzlEquipDisp(a2, 0);
  if ( (a2->open_flag_2C & 4) != 0 )
  {
    puzzlePlayer_2AC = a2->puzzlePlayer_2AC;
    if ( puzzlePlayer_2AC->m_extra_14 && pzlBoard::search(puzzlePlayer_2AC->m_space_4, puzzlePlayer_2AC->m_extra_14) )
    {
      pzlPlayer::removeExtraPiece(a2->puzzlePlayer_2AC);
      cItemMgr::dumpAll(&ItemMgr, a2->p_get_item_2FC);
      if ( a2->p_get_item_2FC == ItemMgr.m_pWep_C )
        cItemMgr::arm(&ItemMgr, 0);
      a2->p_get_item_2FC = 0;
      a2->item_get_flag_40 = 0;
    }
    else
    {
      pzlPlayer::save(a2->puzzlePlayer_2AC);
      a2->item_get_flag_40 = 1;
    }
  }
  pzzlThinking_18 = this->pzzlThinking_18;
  if ( pzzlThinking_18 )
    pzzlThinking_18->dtor(pzzlThinking_18, 1);
  piecePopUp_1C = this->piecePopUp_1C;
  if ( piecePopUp_1C )
    piecePopUp_1C->dtor(piecePopUp_1C, 1);
  piecePopDown_20 = this->piecePopDown_20;
  if ( piecePopDown_20 )
    piecePopDown_20->dtor(piecePopDown_20, 1);
  pieceSelect_24 = this->pieceSelect_24;
  if ( pieceSelect_24 )
    pieceSelect_24->dtor(pieceSelect_24, 1);
  pieceCombine_2C = this->pieceCombine_2C;
  if ( pieceCombine_2C )
    pieceCombine_2C->dtor(pieceCombine_2C, 1);
  pieceCommand_28 = this->pieceCommand_28;
  if ( pieceCommand_28 )
    pieceCommand_28->dtor(pieceCommand_28, 1);
  ssItemExamine_30 = this->ssItemExamine_30;
  if ( ssItemExamine_30 )
    ssItemExamine_30->dtor(ssItemExamine_30, 1);
  caseChange_34 = this->caseChange_34;
  this->ssItemExamine_38 = 0;
  if ( caseChange_34 )
    caseChange_34->dtor(caseChange_34, 1);
  pzlPlayer::quit(a2->puzzlePlayer_2AC);
  operator delete(&a2->puzzlePlayer_2AC->m_board_0);
  sscrn_pzzl_out_init(a2);
  a2->scrn_out_func_48 = sscrn_pzzl_out;
}
// 806F3A: using guessed type char pzzlActive;

//======================================================================
// CaseChange::move
// FO: 0x0038DFA0 | RVA: 0x0038EBA0 | VA: 0x0078EBA0 | address: VERIFIED
// 1.1.0 FO: 0x0038F060 | RVA: 0x0038FC60 | VA: 0x0078FC60 | code: same
// called by: nobody found
//======================================================================
void __thiscall CaseChange::move(CaseChange *this, SUB_SCREEN *a2)
{
  void (__cdecl *func_start_init_20)(SUB_SCREEN *); // eax
  unsigned __int8 (__cdecl *func_anima_check_24)(SUB_SCREEN *); // eax
  pzlPlayer *v5; // eax
  pzlPlayer *v6; // ebx
  void (__cdecl *func_end_init_28)(SUB_SCREEN *); // eax
  unsigned __int8 (__cdecl *func_anima_check_2C)(SUB_SCREEN *); // eax
  uint32_t board_size_2AA; // [esp-Ch] [ebp-10h]

  switch ( this->field_10 )
  {
    case 0u:
      func_start_init_20 = (void (__cdecl *)(SUB_SCREEN *))this->func_start_init_20;
      if ( func_start_init_20 )
        func_start_init_20(a2);
      ++this->field_10;
      goto LABEL_5;
    case 1u:
LABEL_5:
      func_anima_check_24 = (unsigned __int8 (__cdecl *)(SUB_SCREEN *))this->func_anima_check_24;
      if ( !func_anima_check_24 || func_anima_check_24(a2) == 1 )
        ++this->field_10;
      return;
    case 2u:
      *(_BYTE *)(this->field_14 + 0x8A) |= 0xFu;
      *(_BYTE *)(this->field_18 + 0x8A) |= 0xFu;
      ++this->field_10;
      return;
    case 3u:
      if ( (*(_BYTE *)(this->field_14 + 0x91) & 1) != 0 && (*(_BYTE *)(this->field_18 + 0x91) & 4) != 0 )
      {
        pzlPlayer::quit(a2->puzzlePlayer_2AC);
        operator delete(&a2->puzzlePlayer_2AC->m_board_0);
        a2->board_size_2AA = a2->board_next_2AB;
        v5 = (pzlPlayer *)operator new(0x34u);
        v6 = v5;
        if ( v5 )
          memset(v5, 0, sizeof(pzlPlayer));
        else
          v6 = 0;
        board_size_2AA = a2->board_size_2AA;
        a2->puzzlePlayer_2AC = v6;
        if ( !pzlPlayer::init(v6, board_size_2AA) )
          operator delete(&a2->puzzlePlayer_2AC->m_board_0);
        pieceModelInit(a2);
        ++this->field_10;
      }
      return;
    case 4u:
      *(_BYTE *)(this->field_14 + 0x8A) &= 0xF0u;
      *(_BYTE *)(this->field_18 + 0x8A) &= 0xF0u;
      ++this->field_10;
      if ( !this->field_1C )
        ++this->field_10;
      return;
    case 5u:
      if ( (*(_BYTE *)(this->field_14 + 0x91) & 1) != 0 && (*(_BYTE *)(this->field_18 + 0x91) & 4) != 0 )
        this->field_10 = 6;
      return;
    case 6u:
      func_end_init_28 = (void (__cdecl *)(SUB_SCREEN *))this->func_end_init_28;
      if ( func_end_init_28 )
        func_end_init_28(a2);
      ++this->field_10;
      goto LABEL_25;
    case 7u:
LABEL_25:
      func_anima_check_2C = (unsigned __int8 (__cdecl *)(SUB_SCREEN *))this->func_anima_check_2C;
      if ( !func_anima_check_2C || func_anima_check_2C(a2) == 1 )
        Widget_SUB_SCREEN_::transit(this, 0, a2);
      break;
    default:
      return;
  }
}

//======================================================================
// dynInit_flt_87BAA0_plusPi_6FEF20
// FO: 0x006FE320 | RVA: 0x006FEF20 | VA: 0x00AFEF20 | address: VERIFIED
// 1.1.0 FO: 0x006FF670 | RVA: 0x00700270 | VA: 0x00B00270 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_87BAA0_plusPi_6FEF20()
{
  flt_87BAA0 = flt_81D158 + 3.141592741012573;
}
// 81D158: using guessed type float flt_81D158;
// 87BAA0: using guessed type float flt_87BAA0;

