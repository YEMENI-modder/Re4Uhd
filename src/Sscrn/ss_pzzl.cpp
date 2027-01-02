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
// call: __thiscall
//======================================================================
SsPzzlInit *SsPzzlInit::SsPzzlInit(SsPzzlInit *this)
{
  int i;

  this->__vftable = (Widget_SUB_SCREEN_vtbl *)&Widget<SUB_SCREEN>::`vftable';
  this->next_C = this;
  this->maxNumChildren_4 = 1;
  this->children_8 = (Widget_SUB_SCREEN **)mem_alloc(4u, 0, 0, 1, 0xDu);
  for ( i = 0; i < this->maxNumChildren_4; ++i )
    this->children_8[i] = 0;
  this->__vftable = (Widget_SUB_SCREEN_vtbl *)&SsPzzlInit::`vftable';
  return this;
}

//======================================================================
// SsPzzlInit::init
// FO: 0x003716C0 | RVA: 0x003722C0 | VA: 0x007722C0 | address: VERIFIED
// 1.1.0 FO: 0x00372750 | RVA: 0x00373350 | VA: 0x00773350 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void SsPzzlInit::init(SsPzzlInit *this, SUB_SCREEN *subScreen)
{
  this->field_10 = 0;
}

//======================================================================
// SsPzzlInit::SsPzzlInit_dtor_0
// FO: 0x003716D0 | RVA: 0x003722D0 | VA: 0x007722D0 | address: VERIFIED
// 1.1.0 FO: 0x00372760 | RVA: 0x00373360 | VA: 0x00773360 | code: same
// GameCube name: SsPzzlInit::~SsPzzlInit
// called by: nobody found
// call: __thiscall
//======================================================================
void SsPzzlInit::SsPzzlInit_dtor_0(SsPzzlInit *this)
{
  Widget_SUB_SCREEN **children;

  children = this->children_8;
  this->__vftable = (Widget_SUB_SCREEN_vtbl *)&Widget<SUB_SCREEN>::`vftable';
  Mem_free(children);
}

//======================================================================
// SsPzzlMain::SsPzzlMain
// FO: 0x003716F0 | RVA: 0x003722F0 | VA: 0x007722F0 | address: VERIFIED
// 1.1.0 FO: 0x00372780 | RVA: 0x00373380 | VA: 0x00773380 | code: same
// called by: SubScreenTask
// call: __thiscall
//======================================================================
SsPzzlMain *SsPzzlMain::SsPzzlMain(SsPzzlMain *this)
{
  int i;

  this->__vftable = (Widget_SUB_SCREEN_vtbl *)&Widget<SUB_SCREEN>::`vftable';
  this->next_C = this;
  this->maxNumChildren_4 = 6;
  this->children_8 = (Widget_SUB_SCREEN **)mem_alloc(0x18u, 0, 0, 1, 0xDu);
  for ( i = 0; i < this->maxNumChildren_4; ++i )
    this->children_8[i] = 0;
  this->__vftable = (Widget_SUB_SCREEN_vtbl *)&SsPzzlMain::`vftable';
  return this;
}

//======================================================================
// SsPzzlMain::SsPzzlMain_dtor_0
// FO: 0x00371750 | RVA: 0x00372350 | VA: 0x00772350 | address: VERIFIED
// 1.1.0 FO: 0x003727E0 | RVA: 0x003733E0 | VA: 0x007733E0 | code: same
// GameCube name: SsPzzlMain::~SsPzzlMain
// called by: nobody found
// call: __thiscall
//======================================================================
void SsPzzlMain::SsPzzlMain_dtor_0(SsPzzlMain *this)
{
  Widget_SUB_SCREEN **children;

  children = this->children_8;
  this->__vftable = (Widget_SUB_SCREEN_vtbl *)&Widget<SUB_SCREEN>::`vftable';
  Mem_free(children);
}

//======================================================================
// SsPzzlInit::SsPzzlInit_dtor
// FO: 0x00372820 | RVA: 0x00373420 | VA: 0x00773420 | address: VERIFIED
// 1.1.0 FO: 0x003738B0 | RVA: 0x003744B0 | VA: 0x007744B0 | code: same
// GameCube name: SsPzzlInit::~SsPzzlInit
// called by: nobody found
// call: __thiscall
//======================================================================
SsPzzlInit *SsPzzlInit::SsPzzlInit_dtor(SsPzzlInit *this, char a2)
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
// SsPzzlMain::SsPzzlMain_dtor
// FO: 0x00372860 | RVA: 0x00373460 | VA: 0x00773460 | address: VERIFIED
// 1.1.0 FO: 0x003738F0 | RVA: 0x003744F0 | VA: 0x007744F0 | code: same
// GameCube name: SsPzzlMain::~SsPzzlMain
// called by: nobody found
// call: __thiscall
//======================================================================
SsPzzlMain *SsPzzlMain::SsPzzlMain_dtor(SsPzzlMain *this, char a2)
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
// set_pzzlActive_386E40
// FO: 0x00386240 | RVA: 0x00386E40 | VA: 0x00786E40 | address: VERIFIED
// 1.1.0 FO: 0x00387300 | RVA: 0x00387F00 | VA: 0x00787F00 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
char set_pzzlActive_386E40(char a1)
{
  pzzlActive = a1;
  return a1;
}

//======================================================================
// compare_386E50
// FO: 0x00386250 | RVA: 0x00386E50 | VA: 0x00786E50 | address: VERIFIED
// 1.1.0 FO: 0x00387310 | RVA: 0x00387F10 | VA: 0x00787F10 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
bool compare_386E50(uint8_t *this)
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
// call: __thiscall
//======================================================================
char *ptr_add_386E80(char *this)
{
  return this + 0xC;
}

//======================================================================
// pzlBoard::gridSize
// FO: 0x00386290 | RVA: 0x00386E90 | VA: 0x00786E90 | address: VERIFIED
// 1.1.0 FO: 0x00387350 | RVA: 0x00387F50 | VA: 0x00787F50 | code: same
// called by: nobody found
//======================================================================
float pzlBoard::gridSize()
{
  return pzlBoard::m_grid_size;
}

//======================================================================
// pzlBoard::setGridSize
// FO: 0x003862A0 | RVA: 0x00386EA0 | VA: 0x00786EA0 | address: VERIFIED
// 1.1.0 FO: 0x00387360 | RVA: 0x00387F60 | VA: 0x00787F60 | code: same
// called by: nobody found
//======================================================================
void pzlBoard::setGridSize(float grid_size)
{
  pzlBoard::m_grid_size = grid_size;
}

//======================================================================
// sub_386EC0
// FO: 0x003862C0 | RVA: 0x00386EC0 | VA: 0x00786EC0 | address: VERIFIED
// 1.1.0 FO: 0x00387380 | RVA: 0x00387F80 | VA: 0x00787F80 | code: same
// name: UNKNOWN
// called by: nobody found
// call: __thiscall
//======================================================================
int sub_386EC0(uint8_t *this)
{
  return this[0xC];
}

//======================================================================
// sub_386ED0
// FO: 0x003862D0 | RVA: 0x00386ED0 | VA: 0x00786ED0 | address: VERIFIED
// 1.1.0 FO: 0x00387390 | RVA: 0x00387F90 | VA: 0x00787F90 | code: same
// name: UNKNOWN
// called by: nobody found
// call: __thiscall
//======================================================================
int sub_386ED0(uint32_t *this, int a2)
{
  return *(this + 2) + 0x2C * a2;
}

//======================================================================
// get_dword_this_10_387FB0
// FO: 0x003862F0 | RVA: 0x00386EF0 | VA: 0x00786EF0 | address: VERIFIED
// 1.1.0 FO: 0x003873B0 | RVA: 0x00387FB0 | VA: 0x00787FB0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
int get_dword_this_10_387FB0(uint32_t *this)
{
  return *(this + 4);
}

//======================================================================
// wrap_pzlPlayer_selPiece_386F00
// FO: 0x00386300 | RVA: 0x00386F00 | VA: 0x00786F00 | address: VERIFIED
// 1.1.0 FO: 0x003873C0 | RVA: 0x00387FC0 | VA: 0x00787FC0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
int wrap_pzlPlayer_selPiece_386F00(pzlPlayer *this, uint32_t loop_flag)
{
  return pzlPlayer::selPiece(this, this->m_p_active_board_30, loop_flag);
}

//======================================================================
// wrap_pzlPlayer_ptrPiece_386F20
// FO: 0x00386320 | RVA: 0x00386F20 | VA: 0x00786F20 | address: VERIFIED
// 1.1.0 FO: 0x003873E0 | RVA: 0x00387FE0 | VA: 0x00787FE0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
pzlPiece *wrap_pzlPlayer_ptrPiece_386F20(pzlPlayer *this)
{
  return pzlPlayer::ptrPiece(this, this->m_p_active_board_30);
}

//======================================================================
// wrap_pzlPlayer_getPiece_386F30
// FO: 0x00386330 | RVA: 0x00386F30 | VA: 0x00786F30 | address: VERIFIED
// 1.1.0 FO: 0x003873F0 | RVA: 0x00387FF0 | VA: 0x00787FF0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
void wrap_pzlPlayer_getPiece_386F30(pzlPlayer *this)
{
  pzlPlayer::getPiece(this, this->m_p_active_board_30);
}

//======================================================================
// pzzlClearZ
// FO: 0x00386340 | RVA: 0x00386F40 | VA: 0x00786F40 | address: VERIFIED
// 1.1.0 FO: 0x00387400 | RVA: 0x00388000 | VA: 0x00788000 | code: same
// called by: nobody found
//======================================================================
void pzzlClearZ()
{
  AddOtDirect(OT_TYPE_F, &unk_87BAA8, (OT_FUNC *)clearZbuffer, 2u, 0x1000u, 0.0, 0);
}

//======================================================================
// colorRRGGBBAA
// FO: 0x00386370 | RVA: 0x00386F70 | VA: 0x00786F70 | address: VERIFIED
// 1.1.0 FO: 0x00387430 | RVA: 0x00388030 | VA: 0x00788030 | code: same
// called by: nobody found
// call: int __usercall colorRRGGBBAA@<eax>( uint8_t a1@<al>, uint8_t a2@<cl>, uint8_t a3, uint8_t a4)
//======================================================================
int colorRRGGBBAA(
        uint8_t a1,
        uint8_t a2,
        uint8_t a3,
        uint8_t a4)
{
  return a4 | ((a3 | ((a2 | (a1 << 8)) << 8)) << 8);
}

//======================================================================
// drawCursorInit
// FO: 0x003863A0 | RVA: 0x00386FA0 | VA: 0x00786FA0 | address: VERIFIED
// 1.1.0 FO: 0x00387460 | RVA: 0x00388060 | VA: 0x00788060 | code: same
// called by: pzzlCursorDisp
// call: void __usercall drawCursorInit(SUB_SCREEN *a1@<edi>, float *a2@<esi>)
//======================================================================
void drawCursorInit(SUB_SCREEN *subScreen, float *a2)
{
  pzlBoard::clearState(subScreen->puzzlePlayer_2AC->m_board_0, CELL_CHCK);
  pzlBoard::clearState(subScreen->puzzlePlayer_2AC->m_space_4, CELL_CHCK);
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
// call: void __usercall drawCursor(pzlBoard *a1@<ecx>, int x, int y, int a4)
//======================================================================
void drawCursor(pzlBoard *pzlBoard2, int x, int y, int a4)
{
  uint8_t *cellRet;
  itemPiece *Piece;
  itemPiece *i;
  itemPiece *j;
  itemPiece *itemPiece2;
  cItem *item;
  itemPiece *k;
  Vec *vec2;
  int v13;
  Vec *vec3;
  float v15;
  float x2;
  float v17;
  float v18;
  float v19;
  float v20;
  float v21;
  float v22;
  cItem *pItem;
  float v24;
  float dst[3][4];

  PSMTXCopy(pzlBoard2->m_mat_C, dst);
  v15 = pzlBoard::m_grid_size;
  if ( (pzlBoard::cellState(pzlBoard2, x, y) & 0x82) == 0 )
  {
    cellRet = pzlBoard::cell(pzlBoard2, x, y);
    *cellRet |= 0x80u;
    Piece = (itemPiece *)pzlBoard::getPiece(pzlBoard2, x, y);
    if ( Piece )
      pItem = Piece->pItem;
    else
      pItem = 0;
    v21 = (float)y;
    v18 = v21;
    for ( i = (itemPiece *)pzlBoard::getPiece(pzlBoard2, x, (int)v21); i; i = (itemPiece *)pzlBoard::getPiece(
                                                                                        pzlBoard2,
                                                                                        x,
                                                                                        (int)v18) )
    {
      if ( pItem != i->pItem )
        break;
      v18 = v18 + 1.0;
    }
    for ( j = (itemPiece *)pzlBoard::getPiece(pzlBoard2, x, (int)v21); j; j = (itemPiece *)pzlBoard::getPiece(
                                                                                        pzlBoard2,
                                                                                        x,
                                                                                        (int)v21) )
    {
      if ( pItem != j->pItem )
        break;
      v21 = v21 - 1.0;
    }
    v22 = v21 + 1.0;
    x2 = (float)x;
    v19 = x2;
    itemPiece2 = (itemPiece *)pzlBoard::getPiece(pzlBoard2, (int)x2, y);
    if ( itemPiece2 )
    {
      do
      {
        item = pItem;
        if ( pItem != itemPiece2->pItem )
          break;
        v19 = v19 - 1.0;
        itemPiece2 = (itemPiece *)pzlBoard::getPiece(pzlBoard2, (int)v19, y);
      }
      while ( itemPiece2 );
    }
    else
    {
      item = pItem;
    }
    v20 = v19 + 1.0;
    v24 = (float)x;
    for ( k = (itemPiece *)pzlBoard::getPiece(pzlBoard2, (int)x2, y); k; k = (itemPiece *)pzlBoard::getPiece(
                                                                                        pzlBoard2,
                                                                                        (int)v24,
                                                                                        y) )
    {
      if ( item != k->pItem )
        break;
      v24 = v24 + 1.0;
    }
    vec2 = p1;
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
      vec2->x = vec2->x * v15;
      v17 = -v15;
      vec2->y = v17 * vec2->y;
      PSMTXMultVec(dst, vec2, vec2);
      ++vec2;
    }
    while ( (int)vec2 < (int)&stru_87BAE0 );
    if ( a4 )
    {
      v13 = 0;
      vec3 = p1;
      do
        ss_Draw_line3d(vec3++, &p1[++v13 % 4], dword_81D17C, dword_81D180, 0, 0, word_81D184, word_87BAAC);
      while ( (int)vec3 < (int)&stru_87BAE0 );
    }
  }
}

//======================================================================
// drawGridLine
// FO: 0x003867A0 | RVA: 0x003873A0 | VA: 0x007873A0 | address: VERIFIED
// 1.1.0 FO: 0x00387860 | RVA: 0x00388460 | VA: 0x00788460 | code: same
// called by: pieceModelInit, pzzlCursorDisp
//======================================================================
void drawGridLine(SUB_SCREEN *subScreen)
{
  double v1;
  pzlBoard *board;
  int size_x;
  int size_y;
  uint32_t col2;
  OT_TYPE ot_type;
  uint16_t ot_num;
  double v8;
  bool flag;
  double v10;
  pzlBoard *space;
  int size_x2;
  int v13;
  uint32_t col3;
  OT_TYPE ot_type2;
  uint16_t ot_num2;
  double v17;
  int size_x3;
  int v19;
  int size_y2;
  int v21;
  float v22;
  int v23;
  int v24;
  int v25;
  int v26;
  Vec p1;
  Vec p0;
  Vec vec2;
  Vec src;
  float dst[3][4];

  v22 = pzlBoard::m_grid_size;
  PSMTXCopy(subScreen->puzzlePlayer_2AC->m_board_0->m_mat_C, dst);
  v1 = 0.0;
  board = subScreen->puzzlePlayer_2AC->m_board_0;
  size_x = board->m_size_x_4;
  size_y = board->m_size_y_5;
  src.x = 0.0;
  src.y = 0.0;
  col2 = dword_81D194;
  src.z = 0.0;
  ot_type = word_81D190;
  ot_num = word_87BAF0;
  size_y2 = size_y;
  vec2.x = 0.0;
  size_x3 = size_x;
  vec2.z = 0.0;
  v8 = v22;
  vec2.y = 0.0 - (double)size_y * v22;
  if ( size_x >= 0 )
  {
    v23 = size_x + 1;
    do
    {
      PSMTXMultVec(dst, &src, &p0);
      PSMTXMultVec(dst, &vec2, &p1);
      ss_Draw_line3d(&p0, &p1, col2, 6u, 0, 1u, ot_type, ot_num);
      flag = v23-- == 1;
      src.x = src.x + v22;
      vec2.x = vec2.x + v22;
    }
    while ( !flag );
    size_y = size_y2;
    v8 = v22;
    v1 = 0.0;
  }
  src.x = v1;
  src.y = src.x;
  src.z = src.x;
  vec2.y = src.x;
  vec2.z = src.x;
  vec2.x = v8 * (double)size_x3 + 0.0;
  if ( size_y >= 0 )
  {
    v24 = size_y + 1;
    do
    {
      PSMTXMultVec(dst, &src, &p1);
      PSMTXMultVec(dst, &vec2, &p0);
      ss_Draw_line3d(&p1, &p0, col2, 6u, 0, 1u, ot_type, ot_num);
      flag = v24-- == 1;
      src.y = src.y - v22;
      vec2.y = vec2.y - v22;
    }
    while ( !flag );
  }
  PSMTXCopy(subScreen->puzzlePlayer_2AC->m_space_4->m_mat_C, dst);
  v10 = 0.0;
  space = subScreen->puzzlePlayer_2AC->m_space_4;
  size_x2 = space->m_size_x_4;
  v13 = space->m_size_y_5;
  src.x = 0.0;
  src.y = 0.0;
  col3 = dword_81D18C;
  src.z = 0.0;
  ot_type2 = word_81D188;
  ot_num2 = word_87BAEC;
  v21 = v13;
  vec2.x = 0.0;
  v19 = size_x2;
  vec2.z = 0.0;
  v17 = v22;
  vec2.y = 0.0 - (double)v13 * v22;
  if ( size_x2 >= 0 )
  {
    v25 = size_x2 + 1;
    do
    {
      PSMTXMultVec(dst, &src, &p1);
      PSMTXMultVec(dst, &vec2, &p0);
      ss_Draw_line3d(&p1, &p0, col3, 6u, 0, 1u, ot_type2, ot_num2);
      flag = v25-- == 1;
      src.x = src.x + v22;
      vec2.x = vec2.x + v22;
    }
    while ( !flag );
    v13 = v21;
    v17 = v22;
    v10 = 0.0;
  }
  src.x = v10;
  src.y = src.x;
  src.z = src.x;
  vec2.y = src.x;
  vec2.z = src.x;
  vec2.x = v17 * (double)v19 + 0.0;
  if ( v13 >= 0 )
  {
    v26 = v13 + 1;
    do
    {
      PSMTXMultVec(dst, &src, &p1);
      PSMTXMultVec(dst, &vec2, &p0);
      ss_Draw_line3d(&p1, &p0, col3, 6u, 0, 1u, ot_type2, ot_num2);
      flag = v26-- == 1;
      src.y = src.y - v22;
      vec2.y = vec2.y - v22;
    }
    while ( !flag );
  }
}

//======================================================================
// puzzleCameraInit
// FO: 0x00386B60 | RVA: 0x00387760 | VA: 0x00787760 | address: VERIFIED
// 1.1.0 FO: 0x00387C20 | RVA: 0x00388820 | VA: 0x00788820 | code: same
// called by: SsShopMain::init
//======================================================================
void puzzleCameraInit(SUB_SCREEN *subScreen, CAMERA *pCam)
{
  sscrnCameraInit(subScreen, pCam);
}

//======================================================================
// puzzlePos2screenPos
// FO: 0x00386B70 | RVA: 0x00387770 | VA: 0x00787770 | address: VERIFIED
// 1.1.0 FO: 0x00387C30 | RVA: 0x00388830 | VA: 0x00788830 | code: same
// called by: PieceCommand::init, PieceCommand::move, caseModelMove, pieceModelDisp, pzzlEquipDisp
// call: char __usercall puzzlePos2screenPos@<al>(const Vec *a1@<edi>, Vec *a2@<esi>)
//======================================================================
char puzzlePos2screenPos(const Vec *src2, Vec *dst)
{
  double v2;
  double z;
  double v5;
  float v6;
  float z2;
  float v8;
  float tanRet;
  float v10;
  float v11;
  float inv[3][4];

  PSMTXInverse(pG->Camera_74.mat_0, inv);
  PSMTXMultVec(inv, src2, dst);
  v2 = ZNEAR;
  if ( ZNEAR < 0.0 )
    v2 = -v2;
  v6 = v2;
  if ( v6 * -1.0 < dst->z )
    return 0;
  z = dst->z;
  if ( z < 0.0 )
    z = -z;
  z2 = z;
  v8 = pG->Camera_74.CamPoint_A4.Fovy_1C * 0.5 * 0.01745329300562541;
  tanRet = tan(v8);
  v10 = tanRet * z2;
  v5 = v10;
  v11 = 1.333333373069763 * v10;
  dst->x = 320.0 / v11 * dst->x;
  dst->y = 240.0 / v5 * dst->y;
  dst->z = dst->z * 0.0;
  return 1;
}

//======================================================================
// screenPos2puzzlePos
// FO: 0x00386CB0 | RVA: 0x003878B0 | VA: 0x007878B0 | address: VERIFIED
// 1.1.0 FO: 0x00387D70 | RVA: 0x00388970 | VA: 0x00788970 | code: same
// called by: caseModelMove
// call: void __usercall screenPos2puzzlePos(Vec *a1@<edi>, Vec *a2)
//======================================================================
void screenPos2puzzlePos(Vec *vec2, Vec *vec3)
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
  vec2->x = vec3->x * v3 / 240.0;
  vec2->y = v3 * vec3->y / 240.0;
}

//======================================================================
// pieceTblInit
// FO: 0x00386D50 | RVA: 0x00387950 | VA: 0x00787950 | address: VERIFIED
// 1.1.0 FO: 0x00387E10 | RVA: 0x00388A10 | VA: 0x00788A10 | code: same
// called by: pieceModelInit
//======================================================================
int pieceTblInit(SUB_SCREEN *subScreen)
{
  int result;
  ITEM_PIECE_INFO *itemPieceInfo;
  uint16_t item_id;
  int item_id2;
  uint16_t v5;
  int v6;
  uint16_t v7;
  int v8;

  result = 0;
  v8 = 0;
  if ( piece_info[0].item_id_0 != 0xFFFF )
  {
    itemPieceInfo = piece_info;
    do
    {
      item_id = itemPieceInfo->item_id_0;
      item_id2 = itemPieceInfo->item_id_0;
      switch ( itemPieceInfo->item_id_0 )
      {
        case 0:
        case 4:
        case 7:
        case 0x18:
        case 0x1A:
        case 0x20:
        case 0x6A:
        case 0xA0:
          v5 = 0;
          break;
        case 1:
        case 2:
        case 0xE:
          v5 = 1;
          break;
        case 6:
        case 0x19:
        case 0x1C:
          v5 = 6;
          break;
        case 8:
        case 9:
        case 0xA:
          v5 = 8;
          break;
        case 0x12:
        case 0x13:
        case 0x14:
        case 0x15:
        case 0x16:
        case 0xA8:
          v5 = 0x12;
          break;
        case 0x17:
        case 0x35:
        case 0x6D:
          v5 = 0x35;
          break;
        case 0x40:
          v5 = 0x21;
          break;
        default:
          v5 = itemPieceInfo->item_id_0;
          break;
      }
      v6 = 2 * v5 + 4;
      switch ( item_id2 )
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
          v7 = item_id;
          break;
      }
      piece_info[result].model_50.bin_addr_0 = (uint32_t)&subScreen->ssPzzlMain_1E0[*(uint32_t *)&subScreen->ssPzzlMain_1E0[4 * v6]];
      piece_info[result].model_50.tpl_addr_4 = (uint32_t)&subScreen->ssPzzlMain_1E0[*(uint32_t *)&subScreen->ssPzzlMain_1E0[8 * v7 + 0x14]];
      result = ++v8;
      itemPieceInfo = &piece_info[v8];
    }
    while ( itemPieceInfo->item_id_0 != 0xFFFF );
  }
  return result * 0x58;
}

//======================================================================
// pieceModelOrientation
// FO: 0x00387010 | RVA: 0x00387C10 | VA: 0x00787C10 | address: VERIFIED
// 1.1.0 FO: 0x003880D0 | RVA: 0x00388CD0 | VA: 0x00788CD0 | code: same
// called by: BuyItemNum::move, PieceCombine::move, PzzlThinking::move, pieceModelDisp
//======================================================================
void pieceModelOrientation(SUB_SCREEN *subScreen, itemPiece *p_piece)
{
  cMap *pModel;
  double v3;
  double v4;
  double v5;
  pzlBoard *p_active_board;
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
      p_active_board = subScreen->puzzlePlayer_2AC->m_p_active_board_30;
    }
    else if ( pzlBoard::search(subScreen->puzzlePlayer_2AC->m_board_0, p_piece) )
    {
      p_active_board = subScreen->puzzlePlayer_2AC->m_board_0;
    }
    else if ( pzlBoard::search(subScreen->puzzlePlayer_2AC->m_space_4, p_piece) )
    {
      p_active_board = subScreen->puzzlePlayer_2AC->m_space_4;
    }
    else
    {
      p_active_board = subScreen->puzzlePlayer_2AC->m_space_4;
    }
    matUpdate = pModel->matUpdate;
    pModel->pos_94.x = (p_piece->m_pos_x_14 + 0.5) * pzlBoard::m_grid_size;
    pModel->pos_94.y = (p_piece->m_pos_y_18 + 0.5) * (pzlBoard::m_grid_size * -1.0);
    matUpdate(pModel);
    PSMTXConcat(p_active_board->m_mat_C, pModel->mat_C, pModel->mat_C);
    cModel::partsWorldCalc(pModel);
  }
}

//======================================================================
// getPieceVertex_maybe
// FO: 0x00387240 | RVA: 0x00387E40 | VA: 0x00787E40 | address: VERIFIED
// 1.1.0 FO: 0x00388300 | RVA: 0x00388F00 | VA: 0x00788F00 | code: same
// GameCube name: getPieceVertex
// called by: CalculateItemPieceVertex, pieceFrameDisp, pieceModelDisp
//======================================================================
void getPieceVertex_maybe(cMap *map, Vec *vec2, char a3)
{
  cModelInfo *pModelInfo;
  int v4;
  double v5;
  double x;
  double v7;
  double y;
  double v9;
  Vec *a_b;
  int v11;
  float x2;
  float v13;
  float y2;
  float v15;
  float scale;
  Vec b;
  Vec vec3;
  Vec a;
  Vec src;

  pModelInfo = map->pModelInfo_15C;
  src.x = pModelInfo->boundingBox_38.w_18;
  v4 = 0;
  src.y = pModelInfo->boundingBox_38.h_1C;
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
        x2 = x;
        src.x = -1.0 * x2;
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
        y2 = y;
        src.y = -1.0 * y2;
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
    PSMTXMultVecSR(map->mat_C, &src, &b);
    a.x = map->mat_C[0][3];
    a.y = map->mat_C[1][3];
    a.z = map->mat_C[2][3];
    PSVECAdd(&a, &b, &vec2[v4++]);
    if ( v4 >= 4 )
      break;
    v5 = 0.0;
  }
  if ( !a3 && 0.0 != map->pos_94.z )
  {
    a.x = map->mat_C[0][2];
    a.y = map->mat_C[1][2];
    a.z = map->mat_C[2][2];
    vec3.x = 0.0;
    vec3.y = 0.0;
    vec3.z = 1.0;
    if ( PSVECDotProduct(&a, &vec3) <= 0.0 )
    {
      scale = map->pos_94.z * -1.0;
      PSVECScale(&a, &a, scale);
    }
    else
    {
      PSVECScale(&a, &a, map->pos_94.z);
    }
    a_b = vec2;
    v11 = 4;
    do
    {
      PSVECSubtract(a_b, &a, a_b);
      ++a_b;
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
// call: void __usercall pieceFrameDisp(int ecx0@<ecx>, cMap *a1, uint8_t a2)
//======================================================================
void pieceFrameDisp(int ecx0, cMap *map, uint8_t a2)
{
  int v4;
  Vec *p_b;
  int i;
  int v7;
  int v8;
  int v9;
  Vec a;
  Vec b;
  uint32_t v12[3];
  uint32_t argC[3];
  uint32_t v14[3];

  if ( map && map->pModelInfo_15C )
  {
    getPieceVertex_maybe(map, &b, 0);
    switch ( a2 )
    {
      case 0:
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
      case 1:
        ss_Draw_tile3d(&b, v12, v14, argC, ecx0, dword_87BB0C, dword_81D1A8, (OT_TYPE)word_81D1AC, word_87BB10);
        break;
      case 2:
        ss_Draw_tile3d(&b, v12, v14, argC, ecx0, dword_87BB04, 1, (OT_TYPE)word_81D1A4, word_87BB08);
        break;
      case 3:
        ss_Draw_tile3d(&b, v12, v14, argC, ecx0, dword_87BAFC, 1, (OT_TYPE)word_81D1A0, word_87BB00);
        break;
      case 4:
        ss_Draw_tile3d(&b, v12, v14, argC, dword_81D198, dword_87BAF4, 1, (OT_TYPE)word_81D19C, word_87BAF8);
        break;
      default:
        return;
    }
  }
}

//======================================================================
// CalculateItemPieceVertex
// FO: 0x003877E0 | RVA: 0x003883E0 | VA: 0x007883E0 | address: VERIFIED
// 1.1.0 FO: 0x003888A0 | RVA: 0x003894A0 | VA: 0x007894A0 | code: same
// called by: PieceCommand::init, PieceCommand::move, pzzlEquipDisp
// call: void __usercall CalculateItemPieceVertex(Vec *ecx0@<ecx>, itemPiece *a1, int a2)
//======================================================================
void CalculateItemPieceVertex(Vec *ecx0, itemPiece *itemPiece2, int a2)
{
  Vec *p_a;
  int v4;
  int v5;
  float *p_y;
  int v7;
  float v8;
  float v9;
  float v10;
  int v11;
  float *v12;
  float *v13;
  float *v14;
  float v15;
  float v16;
  float y;
  float z;
  Vec b;
  Vec vec2;
  Vec a;

  getPieceVertex_maybe(itemPiece2->pModel, &vec2, 0);
  b = vec2;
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
      p_y = &vec2.y;
      while ( p_y[-1] <= (double)b.x || *p_y <= (double)b.y )
      {
        ++v5;
        p_y += 3;
        if ( v5 >= 4 )
          goto LABEL_26;
      }
      v7 = 3 * v5;
      v8 = *(&vec2.x + 3 * v5);
      v9 = *(&vec2.y + 3 * v5);
      b.x = v8;
      v10 = *(&vec2.z + v7);
      b.y = v9;
      b.z = v10;
      break;
    case 1:
      v11 = 0;
      v12 = &vec2.y;
      do
      {
        if ( v12[-1] > (double)b.x && *v12 < (double)b.y )
          goto LABEL_25;
        ++v11;
        v12 += 3;
      }
      while ( v11 < 4 );
      break;
    case 2:
      v11 = 0;
      v13 = &vec2.y;
      do
      {
        if ( v13[-1] < (double)b.x && *v13 > (double)b.y )
          goto LABEL_25;
        ++v11;
        v13 += 3;
      }
      while ( v11 < 4 );
      break;
    case 3:
      v11 = 0;
      v14 = &vec2.y;
      while ( v14[-1] >= (double)b.x || *v14 >= (double)b.y )
      {
        ++v11;
        v14 += 3;
        if ( v11 >= 4 )
          goto LABEL_26;
      }
LABEL_25:
      v15 = *(&vec2.y + 3 * v11);
      v16 = *(&vec2.z + 3 * v11);
      b.x = *(&vec2.x + 3 * v11);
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
int pieceModelDisp(SUB_SCREEN *subScreen)
{
  SUB_SCREEN *subScreen2;
  int i;
  pzlPlayer *puzzlePlayer;
  int result;
  itemPiece *itemPiece2;
  pzlBoard *space;
  itemPiece *p_piece;
  cMap *pModel;
  itemPiece *itemPiece3;
  double v10;
  Vec *p_a;
  int v12;
  int v13;
  float *p_y;
  float v15;
  float v16;
  cItem *pItem;
  ITEM_ID id2;
  int v19;
  pzlPlayer *puzzlePlayer2;
  int v21;
  ITEM_INFO v22;
  ITEM_INFO v23;
  ITEM_INFO info;
  SUB_SCREEN *subScreen3;
  cMap *a1a;
  ID_CLASS classNo;
  itemPiece *inhand;
  int no;
  int v30;
  Vec vec2;
  Vec b2;
  Vec b;
  Vec vec3;
  Vec a;

  subScreen2 = subScreen;
  subScreen3 = subScreen;
  for ( i = 0; i < 0x3E; ++i )
    numDisp((ID_CLASS)(i + 0x40), 0, 0, 0);
  puzzlePlayer = subScreen->puzzlePlayer_2AC;
  inhand = (itemPiece *)puzzlePlayer->m_inhand_10;
  no = 0;
  result = pzlPlayer::pieceNum(puzzlePlayer);
  if ( result > 0 )
  {
    v30 = 0x41;
    while ( 1 )
    {
      itemPiece2 = (itemPiece *)pzlPlayer::piecePtr(subScreen2->puzzlePlayer_2AC, no);
      space = subScreen2->puzzlePlayer_2AC->m_space_4;
      p_piece = itemPiece2;
      pModel = itemPiece2->pModel;
      a1a = pModel;
      pModel->ot_type_12F = pzlBoard::search(space, itemPiece2) ? 1 : 3;
      itemPiece3 = inhand;
      if ( (p_piece->m_place_21 & 1) != 0 || inhand && inhand == p_piece )
        break;
      pModel->be_flag_4 &= ~2u;
LABEL_43:
      puzzlePlayer2 = subScreen2->puzzlePlayer_2AC;
      v21 = ++no;
      result = pzlPlayer::pieceNum(puzzlePlayer2);
      if ( v21 >= result )
        return result;
    }
    pModel->be_flag_4 |= 2u;
    classNo = v30;
    if ( itemPiece3 && p_piece == itemPiece3 )
    {
      v10 = flt_81D1C0;
      classNo = IDC_NUM_00;
      pModel->ot_type_12F = 1;
    }
    else
    {
      v10 = 0.0;
    }
    pModel->pos_94.z = v10;
    pieceModelOrientation(subScreen2, p_piece);
    getPieceVertex_maybe(p_piece->pModel, &vec3, 0);
    b = vec3;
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
    p_y = &vec3.y;
    while ( p_y[-1] <= (double)b.x || *p_y >= (double)b.y )
    {
      ++v13;
      p_y += 3;
      if ( v13 >= 4 )
        goto LABEL_24;
    }
    v15 = *(&vec3.y + 3 * v13);
    v16 = *(&vec3.z + 3 * v13);
    b.x = *(&vec3.x + 3 * v13);
    b.y = v15;
    b.z = v16;
LABEL_24:
    b2 = b;
    puzzlePos2screenPos(&b2, &vec2);
    pItem = p_piece->pItem;
    id2 = pItem->id_0;
    if ( pItem->id_0 != 0x52 && id2 != ITEM_BOW_GUN )
    {
      itemInfo(id2, &info);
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
        numDisp(classNo, v19, &vec2, 1);
      }
      else
      {
        itemInfo(pItem->id_0, &v23);
        if ( v23.type_2 == 9 )
          goto LABEL_38;
        itemInfo(pItem->id_0, &v22);
        if ( v22.maxNum_4 == 1 && pItem->num_2 == 1 )
          goto LABEL_38;
        numDisp(classNo, pItem->num_2, &vec2, 1);
      }
      ++v30;
    }
LABEL_38:
    if ( inhand && inhand == p_piece )
      pieceFrameDisp(0, a1a, 4u);
    else
      pieceFrameDisp(0, a1a, 0);
    subScreen2 = subScreen3;
    goto LABEL_43;
  }
  return result;
}

//======================================================================
// pieceModelSet
// FO: 0x00387E20 | RVA: 0x00388A20 | VA: 0x00788A20 | address: VERIFIED
// 1.1.0 FO: 0x00388EE0 | RVA: 0x00389AE0 | VA: 0x00789AE0 | code: same
// called by: BuyItemNum::move, PieceCombine::move, PzzlThinking::move, SsPzzlMain::init, pieceModelInit
//======================================================================
UNIT_BE_FLAG pieceModelSet(int a1)
{
  UNIT_BE_FLAG result;
  cModel *model;
  cModelInfo *pModelInfo;
  Vec vec2;
  Vec vec3;

  result = (UNIT_BE_FLAG)searchItemModelData(**(uint16_t **)(a1 + 0x24), piece_info);
  if ( result )
  {
    model = *(cModel **)(a1 + 0x28);
    cModel::modelInit(model, *(cModelData **)result, *(uint32_t *)(result + 4));
    vec3.x = 1000.0;
    vec3.y = 1000.0;
    vec3.z = 0.0;
    vec2.x = 0.0;
    vec2.y = 0.0;
    vec2.z = 0.0;
    cLightInfo::init2(&model->LightInfo_164, 0, 0, &vec2, &vec3, 0x10u);
    pModelInfo = model->pModelInfo_15C;
    model->CullMode_135 = 2;
    result = pModelInfo->be_flag_4;
    if ( (result & 2) != 0 )
    {
      result &= ~2u;
      pModelInfo->be_flag_4 = result;
    }
    model->ot_type_12F = 3;
  }
  return result;
}

//======================================================================
// tempSpaceDisp
// FO: 0x00387EF0 | RVA: 0x00388AF0 | VA: 0x00788AF0 | address: VERIFIED
// 1.1.0 FO: 0x00388FB0 | RVA: 0x00389BB0 | VA: 0x00789BB0 | code: same
// called by: BuyConfirm::move, SsShopMain::init
//======================================================================
ID_UNIT *tempSpaceDisp(char a1)
{
  ID_UNIT *result;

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
// call: __fastcall
//======================================================================
bool noxref_389BF0(uint16_t a1)
{
  return (uint32_t)a1 - 8 <= 2;
}

//======================================================================
// checkWeaponChange
// FO: 0x00387F50 | RVA: 0x00388B50 | VA: 0x00788B50 | address: VERIFIED
// 1.1.0 FO: 0x00389010 | RVA: 0x00389C10 | VA: 0x00789C10 | code: same
// called by: SsPzzlMain::move
// call: char __usercall checkWeaponChange@<al>(ITEM_ID a1@<si>, int16_t a2)
//======================================================================
char checkWeaponChange(ITEM_ID id2, int16_t a2)
{
  ITEM_INFO info;

  if ( id2 != ItemMgr.m_wep_id_10 )
    return 1;
  if ( a2 )
  {
    itemInfo(id2, &info);
    if ( (info.type_2 == 3 || (uint32_t)id2 - 8 <= 2) && !cItemMgr::bulletNum(&ItemMgr) )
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
// call: void __usercall sscrn_pzzl_out_init(SUB_SCREEN *a1@<esi>)
//======================================================================
void sscrn_pzzl_out_init(SUB_SCREEN *subScreen)
{
  ID_UNIT *unit;
  ID_UNIT *unit2;
  ID_UNIT *unit3;

  unit = IDSystem::unitPtr(&IdSub, 0xFEu, IDC_SSCRN_BACK_GROUND);
  unit->rev_flag_8A |= 0xFu;
  unit2 = IDSystem::unitPtr(&IdSub, 0xFDu, IDC_SSCRN_BACK_GROUND);
  unit2->rev_flag_8A |= 0xFu;
  unit3 = IDSystem::unitPtr(&IdSub, 1u, IDC_SSCRN_CKPT_2);
  unit3->rev_flag_8A |= 1u;
  if ( subScreen->menu_next_261 == 2 )
  {
    LifeMeter::frameOut(&Cckpt.m_LifeMeter_0);
    subScreen->alpha_flag_265 = 1;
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
  ID_UNIT *unit;
  ID_UNIT *result;

  unit = IDSystem::unitPtr(&IdSub, 0xFEu, IDC_SSCRN_BACK_GROUND);
  unit->rev_flag_8A &= 0xF0u;
  result = IDSystem::unitPtr(&IdSub, 0xFDu, IDC_SSCRN_BACK_GROUND);
  result->rev_flag_8A &= 0xF0u;
  return result;
}

//======================================================================
// PzzlThinking::init
// FO: 0x00388090 | RVA: 0x00388C90 | VA: 0x00788C90 | address: VERIFIED
// 1.1.0 FO: 0x00389150 | RVA: 0x00389D50 | VA: 0x00789D50 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void PzzlThinking::init(PzzlThinking *this, SUB_SCREEN *subScreen)
{
  ID_UNIT *unit;
  ID_UNIT *unit2;

  LifeMeter::frameOut(&Cckpt.m_LifeMeter_0);
  unit = IDSystem::unitPtr(&IdSub, 0, IDC_SSCRN_PESETA);
  unit->rev_flag_8A |= 0xFu;
  unit2 = IDSystem::unitPtr(&IdSub, 0, IDC_SSCRN_NEAR_0);
  unit2->be_flag_0 |= 8u;
  unit2->rev_flag_8A &= 0xF0u;
  idMainMenuFade(subScreen, 0);
}

//======================================================================
// isTerminable
// FO: 0x003880F0 | RVA: 0x00388CF0 | VA: 0x00788CF0 | address: VERIFIED
// 1.1.0 FO: 0x003891B0 | RVA: 0x00389DB0 | VA: 0x00789DB0 | code: same
// called by: PieceSelect::move
// call: char __usercall isTerminable@<al>(SUB_SCREEN *a1@<eax>, uint32_t *a2)
//======================================================================
char isTerminable(SUB_SCREEN *subScreen, uint32_t *a2)
{
  pzlPlayer *puzzlePlayer;
  uint8_t PieceNum;
  int PieceNum2;

  puzzlePlayer = subScreen->puzzlePlayer_2AC;
  *a2 = 0;
  PieceNum = pzlBoard::getPieceNum(puzzlePlayer->m_space_4);
  PieceNum2 = PieceNum;
  if ( PieceNum )
  {
    if ( pzlBoard::search_0(puzzlePlayer->m_space_4, ITEM_PARASITE_SAMPLE) )
    {
      *a2 = 1;
      return 0;
    }
    if ( PieceNum2 != 1 || !pzlBoard::search(puzzlePlayer->m_space_4, puzzlePlayer->m_extra_14) )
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
void openMsgWindow(SUB_SCREEN *subScreen, uint32_t num)
{
  MessageControl::Delete(&cMesCtrl, 1);
  MessageControl::Delete(&cMesCtrl, 2);
  MessageControl::setLayout(&cMesCtrl, 1, LAYOUT_SUBSCRN);
  MessageControl::MesSet(&cMesCtrl, num, dword_81D1C4, dword_81D1C8, 0x11u, 1, 0, 3);
  IDSystem::set(
    &IdSub,
    (ID_FILE_HEADER *)&subScreen->cmmnPointer_1D8[*((uint32_t *)subScreen->cmmnPointer_1D8 + 0xA)],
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
// call: __thiscall
//======================================================================
void PieceSelect::init(PieceSelect *this, SUB_SCREEN *subScreen)
{
  if ( subScreen->open_flag_2C == SS_OPEN_NORMAL && (subScreen->attr_flag_30 & 4) != 0 )
  {
    subScreen->attr_flag_30 = SS_ATTR_NULL;
    openMsgWindow(subScreen, 0x39u);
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
// call: char __usercall remarkMsgCombine@<al>(uint32_t *a1@<edx>, int16_t a2@<di>, int16_t a3@<si>)
//======================================================================
char remarkMsgCombine(uint32_t *a1, int16_t a2, int16_t a3)
{
  int v3;
  int16_t v4;
  char result;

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
// call: __thiscall
//======================================================================
void PieceCombine::init(PieceCombine *this, SUB_SCREEN *subScreen)
{
  this->field_10 = 0;
}

//======================================================================
// CaseChange::init
// FO: 0x00388400 | RVA: 0x00389000 | VA: 0x00789000 | address: VERIFIED
// 1.1.0 FO: 0x003894C0 | RVA: 0x0038A0C0 | VA: 0x0078A0C0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void CaseChange::init(CaseChange *this, SUB_SCREEN *subScreen)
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
// call: int __usercall itemCommandType@<eax>(cItem *a1@<esi>)
//======================================================================
int itemCommandType(cItem *item)
{
  int result;
  ITEM_INFO info;

  itemInfo(item->id_0, &info);
  switch ( info.type_2 )
  {
    case 1:
    case 3:
      result = 0;
      break;
    case 2:
    case 5:
    case 0xC:
LABEL_3:
      result = 3;
      break;
    case 4:
      result = 7;
      break;
    case 6:
      switch ( item->id_0 )
      {
        case 8:
        case 9:
        case 0xA:
          result = 8;
          break;
        case 0x19:
        case 0x1C:
        case 0xA8:
          goto LABEL_3;
        default:
          goto LABEL_9;
      }
      break;
    case 9:
      result = (uint16_t)-item->weapon_6[0] != 0 ? 6 : 3;
      break;
    case 0xE:
      result = 9;
      break;
    default:
LABEL_9:
      result = itemCombineCheck(item->id_0) + 4;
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
// call: ID_UNIT *__usercall setCommandId_0@<eax>(ID_UNIT **a1@<edi>, uint8_t a2, uint8_t *a3, int a4)
//======================================================================
ID_UNIT *setCommandId_0(ID_UNIT **a1, uint8_t a2, uint8_t *a3, int a4)
{
  ID_CLASS classNo;
  ID_UNIT *result;

  classNo = (a4 != 0) + 0x1C;
  result = (ID_UNIT *)a2;
  switch ( a2 )
  {
    case 0:
      *a1 = IDSystem::unitPtr(&IdSub, 0, (ID_CLASS)((a4 != 0) + 0x1C));
      a1[1] = IDSystem::unitPtr(&IdSub, 1u, classNo);
      a1[2] = IDSystem::unitPtr(&IdSub, 2u, classNo);
      a1[3] = IDSystem::unitPtr(&IdSub, 3u, classNo);
      a1[4] = IDSystem::unitPtr(&IdSub, 0xAu, classNo);
      a1[5] = IDSystem::unitPtr(&IdSub, 0xBu, classNo);
      *a3 = 3;
      a1[6] = IDSystem::unitPtr(&IdSub, 4u, classNo);
      a1[7] = IDSystem::unitPtr(&IdSub, 5u, classNo);
      a1[8] = IDSystem::unitPtr(&IdSub, 6u, classNo);
      a1[9] = IDSystem::unitPtr(&IdSub, 7u, classNo);
      a1[0xA] = IDSystem::unitPtr(&IdSub, 8u, classNo);
      result = IDSystem::unitPtr(&IdSub, 9u, classNo);
      a1[0xB] = result;
      break;
    case 1:
      *a1 = IDSystem::unitPtr(&IdSub, 0x10u, (ID_CLASS)((a4 != 0) + 0x1C));
      a1[1] = IDSystem::unitPtr(&IdSub, 0x11u, classNo);
      a1[2] = IDSystem::unitPtr(&IdSub, 0x12u, classNo);
      a1[3] = IDSystem::unitPtr(&IdSub, 0x13u, classNo);
      a1[4] = IDSystem::unitPtr(&IdSub, 0x1Cu, classNo);
      a1[5] = IDSystem::unitPtr(&IdSub, 0x1Du, classNo);
      *a3 = 4;
      a1[6] = IDSystem::unitPtr(&IdSub, 0x14u, classNo);
      a1[7] = IDSystem::unitPtr(&IdSub, 0x15u, classNo);
      a1[8] = IDSystem::unitPtr(&IdSub, 0x16u, classNo);
      a1[9] = IDSystem::unitPtr(&IdSub, 0x17u, classNo);
      a1[0xA] = IDSystem::unitPtr(&IdSub, 0x18u, classNo);
      a1[0xB] = IDSystem::unitPtr(&IdSub, 0x19u, classNo);
      a1[0xC] = IDSystem::unitPtr(&IdSub, 0x1Au, classNo);
      result = IDSystem::unitPtr(&IdSub, 0x1Bu, classNo);
      a1[0xD] = result;
      break;
    case 2:
      *a1 = IDSystem::unitPtr(&IdSub, 0x20u, (ID_CLASS)((a4 != 0) + 0x1C));
      a1[1] = IDSystem::unitPtr(&IdSub, 0x21u, classNo);
      a1[2] = IDSystem::unitPtr(&IdSub, 0x22u, classNo);
      a1[3] = IDSystem::unitPtr(&IdSub, 0x23u, classNo);
      a1[4] = IDSystem::unitPtr(&IdSub, 0x2Eu, classNo);
      a1[5] = IDSystem::unitPtr(&IdSub, 0x2Fu, classNo);
      *a3 = 5;
      a1[6] = IDSystem::unitPtr(&IdSub, 0x24u, classNo);
      a1[7] = IDSystem::unitPtr(&IdSub, 0x25u, classNo);
      a1[8] = IDSystem::unitPtr(&IdSub, 0x26u, classNo);
      a1[9] = IDSystem::unitPtr(&IdSub, 0x27u, classNo);
      a1[0xA] = IDSystem::unitPtr(&IdSub, 0x28u, classNo);
      a1[0xB] = IDSystem::unitPtr(&IdSub, 0x29u, classNo);
      a1[0xC] = IDSystem::unitPtr(&IdSub, 0x2Au, classNo);
      a1[0xD] = IDSystem::unitPtr(&IdSub, 0x2Bu, classNo);
      a1[0xE] = IDSystem::unitPtr(&IdSub, 0x2Cu, classNo);
      result = IDSystem::unitPtr(&IdSub, 0x2Du, classNo);
      a1[0xF] = result;
      break;
    case 3:
      *a1 = IDSystem::unitPtr(&IdSub, 0x30u, (ID_CLASS)((a4 != 0) + 0x1C));
      a1[1] = IDSystem::unitPtr(&IdSub, 0x31u, classNo);
      a1[2] = IDSystem::unitPtr(&IdSub, 0x32u, classNo);
      a1[3] = IDSystem::unitPtr(&IdSub, 0x33u, classNo);
      a1[4] = IDSystem::unitPtr(&IdSub, 0x3Au, classNo);
      a1[5] = IDSystem::unitPtr(&IdSub, 0x3Bu, classNo);
      *a3 = 3;
      a1[6] = IDSystem::unitPtr(&IdSub, 0x34u, classNo);
      a1[7] = IDSystem::unitPtr(&IdSub, 0x35u, classNo);
      a1[8] = IDSystem::unitPtr(&IdSub, 0x36u, classNo);
      a1[9] = IDSystem::unitPtr(&IdSub, 0x37u, classNo);
      a1[0xA] = IDSystem::unitPtr(&IdSub, 0x38u, classNo);
      result = IDSystem::unitPtr(&IdSub, 0x39u, classNo);
      a1[0xB] = result;
      break;
    case 4:
      *a1 = IDSystem::unitPtr(&IdSub, 0x40u, (ID_CLASS)((a4 != 0) + 0x1C));
      a1[1] = IDSystem::unitPtr(&IdSub, 0x41u, classNo);
      a1[2] = IDSystem::unitPtr(&IdSub, 0x42u, classNo);
      a1[3] = IDSystem::unitPtr(&IdSub, 0x43u, classNo);
      a1[4] = IDSystem::unitPtr(&IdSub, 0x4Au, classNo);
      a1[5] = IDSystem::unitPtr(&IdSub, 0x4Bu, classNo);
      *a3 = 3;
      a1[6] = IDSystem::unitPtr(&IdSub, 0x44u, classNo);
      a1[7] = IDSystem::unitPtr(&IdSub, 0x45u, classNo);
      a1[8] = IDSystem::unitPtr(&IdSub, 0x46u, classNo);
      a1[9] = IDSystem::unitPtr(&IdSub, 0x47u, classNo);
      a1[0xA] = IDSystem::unitPtr(&IdSub, 0x48u, classNo);
      result = IDSystem::unitPtr(&IdSub, 0x49u, classNo);
      a1[0xB] = result;
      break;
    case 5:
      *a1 = IDSystem::unitPtr(&IdSub, 0x50u, (ID_CLASS)((a4 != 0) + 0x1C));
      a1[1] = IDSystem::unitPtr(&IdSub, 0x51u, classNo);
      a1[2] = IDSystem::unitPtr(&IdSub, 0x52u, classNo);
      a1[3] = IDSystem::unitPtr(&IdSub, 0x53u, classNo);
      a1[4] = IDSystem::unitPtr(&IdSub, 0x5Cu, classNo);
      a1[5] = IDSystem::unitPtr(&IdSub, 0x5Du, classNo);
      *a3 = 4;
      a1[6] = IDSystem::unitPtr(&IdSub, 0x54u, classNo);
      a1[7] = IDSystem::unitPtr(&IdSub, 0x55u, classNo);
      a1[8] = IDSystem::unitPtr(&IdSub, 0x56u, classNo);
      a1[9] = IDSystem::unitPtr(&IdSub, 0x57u, classNo);
      a1[0xA] = IDSystem::unitPtr(&IdSub, 0x58u, classNo);
      a1[0xB] = IDSystem::unitPtr(&IdSub, 0x59u, classNo);
      a1[0xC] = IDSystem::unitPtr(&IdSub, 0x5Au, classNo);
      result = IDSystem::unitPtr(&IdSub, 0x5Bu, classNo);
      a1[0xD] = result;
      break;
    case 6:
      *a1 = IDSystem::unitPtr(&IdSub, 0x90u, (ID_CLASS)((a4 != 0) + 0x1C));
      a1[1] = IDSystem::unitPtr(&IdSub, 0x91u, classNo);
      a1[2] = IDSystem::unitPtr(&IdSub, 0x92u, classNo);
      a1[3] = IDSystem::unitPtr(&IdSub, 0x93u, classNo);
      a1[4] = IDSystem::unitPtr(&IdSub, 0x9Au, classNo);
      a1[5] = IDSystem::unitPtr(&IdSub, 0x9Bu, classNo);
      *a3 = 3;
      a1[6] = IDSystem::unitPtr(&IdSub, 0x94u, classNo);
      a1[7] = IDSystem::unitPtr(&IdSub, 0x95u, classNo);
      a1[8] = IDSystem::unitPtr(&IdSub, 0x96u, classNo);
      a1[9] = IDSystem::unitPtr(&IdSub, 0x97u, classNo);
      a1[0xA] = IDSystem::unitPtr(&IdSub, 0x98u, classNo);
      result = IDSystem::unitPtr(&IdSub, 0x99u, classNo);
      a1[0xB] = result;
      break;
    case 7:
      *a1 = IDSystem::unitPtr(&IdSub, 0x60u, (ID_CLASS)((a4 != 0) + 0x1C));
      a1[1] = IDSystem::unitPtr(&IdSub, 0x61u, classNo);
      a1[2] = IDSystem::unitPtr(&IdSub, 0x62u, classNo);
      a1[3] = IDSystem::unitPtr(&IdSub, 0x63u, classNo);
      a1[4] = IDSystem::unitPtr(&IdSub, 0x68u, classNo);
      a1[5] = IDSystem::unitPtr(&IdSub, 0x69u, classNo);
      *a3 = 2;
      a1[6] = IDSystem::unitPtr(&IdSub, 0x64u, classNo);
      a1[7] = IDSystem::unitPtr(&IdSub, 0x65u, classNo);
      a1[8] = IDSystem::unitPtr(&IdSub, 0x66u, classNo);
      result = IDSystem::unitPtr(&IdSub, 0x67u, classNo);
      a1[9] = result;
      break;
    case 8:
      *a1 = IDSystem::unitPtr(&IdSub, 0xA0u, (ID_CLASS)((a4 != 0) + 0x1C));
      a1[1] = IDSystem::unitPtr(&IdSub, 0xA1u, classNo);
      a1[2] = IDSystem::unitPtr(&IdSub, 0xA2u, classNo);
      a1[3] = IDSystem::unitPtr(&IdSub, 0xA3u, classNo);
      a1[4] = IDSystem::unitPtr(&IdSub, 0xACu, classNo);
      a1[5] = IDSystem::unitPtr(&IdSub, 0xADu, classNo);
      *a3 = 4;
      a1[6] = IDSystem::unitPtr(&IdSub, 0xA4u, classNo);
      a1[7] = IDSystem::unitPtr(&IdSub, 0xA5u, classNo);
      a1[8] = IDSystem::unitPtr(&IdSub, 0xA6u, classNo);
      a1[9] = IDSystem::unitPtr(&IdSub, 0xA7u, classNo);
      a1[0xA] = IDSystem::unitPtr(&IdSub, 0xA8u, classNo);
      a1[0xB] = IDSystem::unitPtr(&IdSub, 0xA9u, classNo);
      a1[0xC] = IDSystem::unitPtr(&IdSub, 0xAAu, classNo);
      result = IDSystem::unitPtr(&IdSub, 0xABu, classNo);
      a1[0xD] = result;
      break;
    case 9:
      *a1 = IDSystem::unitPtr(&IdSub, 0xB0u, (ID_CLASS)((a4 != 0) + 0x1C));
      a1[1] = IDSystem::unitPtr(&IdSub, 0xB1u, classNo);
      a1[2] = IDSystem::unitPtr(&IdSub, 0xB2u, classNo);
      a1[3] = IDSystem::unitPtr(&IdSub, 0xB3u, classNo);
      a1[4] = IDSystem::unitPtr(&IdSub, 0xB6u, classNo);
      a1[5] = IDSystem::unitPtr(&IdSub, 0xB7u, classNo);
      *a3 = 1;
      a1[6] = IDSystem::unitPtr(&IdSub, 0xB4u, classNo);
      result = IDSystem::unitPtr(&IdSub, 0xB5u, classNo);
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
// call: __thiscall
//======================================================================
PiecePopUp *PiecePopUp::PiecePopUp(PiecePopUp *this)
{
  int i;

  this->__vftable = (Widget_SUB_SCREEN_vtbl *)&Widget<SUB_SCREEN>::`vftable';
  this->next_C = this;
  this->maxNumChildren_4 = 1;
  this->children_8 = (Widget_SUB_SCREEN **)mem_alloc(4u, 0, 0, 1, 0xDu);
  for ( i = 0; i < this->maxNumChildren_4; ++i )
    this->children_8[i] = 0;
  this->__vftable = (Widget_SUB_SCREEN_vtbl *)&PiecePopUp::`vftable';
  return this;
}

//======================================================================
// PiecePopUp::init
// FO: 0x003891C0 | RVA: 0x00389DC0 | VA: 0x00789DC0 | address: VERIFIED
// 1.1.0 FO: 0x0038A280 | RVA: 0x0038AE80 | VA: 0x0078AE80 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void PiecePopUp::init(PiecePopUp *this, SUB_SCREEN *subScreen)
{
  this->field_10 = 0;
}

//======================================================================
// PiecePopUp::PiecePopUp_dtor_0
// FO: 0x003891D0 | RVA: 0x00389DD0 | VA: 0x00789DD0 | address: VERIFIED
// 1.1.0 FO: 0x0038A290 | RVA: 0x0038AE90 | VA: 0x0078AE90 | code: same
// GameCube name: PiecePopUp::~PiecePopUp
// called by: nobody found
// call: __thiscall
//======================================================================
void PiecePopUp::PiecePopUp_dtor_0(PiecePopUp *this)
{
  Widget_SUB_SCREEN **children;

  children = this->children_8;
  this->__vftable = (Widget_SUB_SCREEN_vtbl *)&Widget<SUB_SCREEN>::`vftable';
  Mem_free(children);
}

//======================================================================
// PiecePopDown::PiecePopDown
// FO: 0x003891F0 | RVA: 0x00389DF0 | VA: 0x00789DF0 | address: VERIFIED
// 1.1.0 FO: 0x0038A2B0 | RVA: 0x0038AEB0 | VA: 0x0078AEB0 | code: same
// called by: SsPzzlMain::init
// call: __thiscall
//======================================================================
PiecePopDown *PiecePopDown::PiecePopDown(PiecePopDown *this)
{
  int i;

  this->__vftable = (Widget_SUB_SCREEN_vtbl *)&Widget<SUB_SCREEN>::`vftable';
  this->next_C = this;
  this->maxNumChildren_4 = 1;
  this->children_8 = (Widget_SUB_SCREEN **)mem_alloc(4u, 0, 0, 1, 0xDu);
  for ( i = 0; i < this->maxNumChildren_4; ++i )
    this->children_8[i] = 0;
  this->__vftable = (Widget_SUB_SCREEN_vtbl *)&PiecePopDown::`vftable';
  return this;
}

//======================================================================
// PiecePopDown::init
// FO: 0x00389250 | RVA: 0x00389E50 | VA: 0x00789E50 | address: VERIFIED
// 1.1.0 FO: 0x0038A310 | RVA: 0x0038AF10 | VA: 0x0078AF10 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void PiecePopDown::init(PiecePopDown *this, SUB_SCREEN *subScreen)
{
  this->field_10 = 0;
}

//======================================================================
// PiecePopDown::PiecePopDown_dtor_0
// FO: 0x00389260 | RVA: 0x00389E60 | VA: 0x00789E60 | address: VERIFIED
// 1.1.0 FO: 0x0038A320 | RVA: 0x0038AF20 | VA: 0x0078AF20 | code: same
// GameCube name: PiecePopDown::~PiecePopDown
// called by: nobody found
// call: __thiscall
//======================================================================
void PiecePopDown::PiecePopDown_dtor_0(PiecePopDown *this)
{
  Widget_SUB_SCREEN **children;

  children = this->children_8;
  this->__vftable = (Widget_SUB_SCREEN_vtbl *)&Widget<SUB_SCREEN>::`vftable';
  Mem_free(children);
}

//======================================================================
// PzzlThinking::PzzlThinking
// FO: 0x00389280 | RVA: 0x00389E80 | VA: 0x00789E80 | address: VERIFIED
// 1.1.0 FO: 0x0038A340 | RVA: 0x0038AF40 | VA: 0x0078AF40 | code: same
// called by: SsPzzlMain::init, SsShopMain::init
// call: __thiscall
//======================================================================
PzzlThinking *PzzlThinking::PzzlThinking(PzzlThinking *this)
{
  int i;

  this->__vftable = (Widget_SUB_SCREEN_vtbl *)&Widget<SUB_SCREEN>::`vftable';
  this->next_C = this;
  this->maxNumChildren_4 = 1;
  this->children_8 = (Widget_SUB_SCREEN **)mem_alloc(4u, 0, 0, 1, 0xDu);
  for ( i = 0; i < this->maxNumChildren_4; ++i )
    this->children_8[i] = 0;
  this->__vftable = (Widget_SUB_SCREEN_vtbl *)&PzzlThinking::`vftable';
  return this;
}

//======================================================================
// PzzlThinking::PzzlThinking_dtor_0
// FO: 0x003892E0 | RVA: 0x00389EE0 | VA: 0x00789EE0 | address: VERIFIED
// 1.1.0 FO: 0x0038A3A0 | RVA: 0x0038AFA0 | VA: 0x0078AFA0 | code: same
// GameCube name: PzzlThinking::~PzzlThinking
// called by: nobody found
// call: __thiscall
//======================================================================
void PzzlThinking::PzzlThinking_dtor_0(PzzlThinking *this)
{
  Widget_SUB_SCREEN **children;

  children = this->children_8;
  this->__vftable = (Widget_SUB_SCREEN_vtbl *)&Widget<SUB_SCREEN>::`vftable';
  Mem_free(children);
}

//======================================================================
// PieceSelect::PieceSelect
// FO: 0x00389300 | RVA: 0x00389F00 | VA: 0x00789F00 | address: VERIFIED
// 1.1.0 FO: 0x0038A3C0 | RVA: 0x0038AFC0 | VA: 0x0078AFC0 | code: same
// called by: SsPzzlMain::init, SsShopMain::init
// call: __thiscall
//======================================================================
PieceSelect *PieceSelect::PieceSelect(PieceSelect *this)
{
  int i;

  this->__vftable = (Widget_SUB_SCREEN_vtbl *)&Widget<SUB_SCREEN>::`vftable';
  this->next_C = this;
  this->maxNumChildren_4 = 4;
  this->children_8 = (Widget_SUB_SCREEN **)mem_alloc(0x10u, 0, 0, 1, 0xDu);
  for ( i = 0; i < this->maxNumChildren_4; ++i )
    this->children_8[i] = 0;
  this->__vftable = (Widget_SUB_SCREEN_vtbl *)&PieceSelect::`vftable';
  return this;
}

//======================================================================
// PieceSelect::PieceSelect_dtor_0
// FO: 0x00389360 | RVA: 0x00389F60 | VA: 0x00789F60 | address: VERIFIED
// 1.1.0 FO: 0x0038A420 | RVA: 0x0038B020 | VA: 0x0078B020 | code: same
// GameCube name: PieceSelect::~PieceSelect
// called by: nobody found
// call: __thiscall
//======================================================================
void PieceSelect::PieceSelect_dtor_0(PieceSelect *this)
{
  Widget_SUB_SCREEN **children;

  children = this->children_8;
  this->__vftable = (Widget_SUB_SCREEN_vtbl *)&Widget<SUB_SCREEN>::`vftable';
  Mem_free(children);
}

//======================================================================
// PieceCommand::PieceCommand
// FO: 0x00389380 | RVA: 0x00389F80 | VA: 0x00789F80 | address: VERIFIED
// 1.1.0 FO: 0x0038A440 | RVA: 0x0038B040 | VA: 0x0078B040 | code: same
// called by: SsPzzlMain::init
// call: __thiscall
//======================================================================
PieceCommand *PieceCommand::PieceCommand(PieceCommand *this)
{
  int i;

  this->__vftable = (Widget_SUB_SCREEN_vtbl *)&Widget<SUB_SCREEN>::`vftable';
  this->next_C = this;
  this->maxNumChildren_4 = 6;
  this->children_8 = (Widget_SUB_SCREEN **)mem_alloc(0x18u, 0, 0, 1, 0xDu);
  for ( i = 0; i < this->maxNumChildren_4; ++i )
    this->children_8[i] = 0;
  this->__vftable = (Widget_SUB_SCREEN_vtbl *)&PieceCommand::`vftable';
  return this;
}

//======================================================================
// PieceCommand::PieceCommand_dtor_0
// FO: 0x003893E0 | RVA: 0x00389FE0 | VA: 0x00789FE0 | address: VERIFIED
// 1.1.0 FO: 0x0038A4A0 | RVA: 0x0038B0A0 | VA: 0x0078B0A0 | code: same
// GameCube name: PieceCommand::~PieceCommand
// called by: nobody found
// call: __thiscall
//======================================================================
void PieceCommand::PieceCommand_dtor_0(PieceCommand *this)
{
  Widget_SUB_SCREEN **children;

  children = this->children_8;
  this->__vftable = (Widget_SUB_SCREEN_vtbl *)&Widget<SUB_SCREEN>::`vftable';
  Mem_free(children);
}

//======================================================================
// PieceCombine::PieceCombine
// FO: 0x00389400 | RVA: 0x0038A000 | VA: 0x0078A000 | address: VERIFIED
// 1.1.0 FO: 0x0038A4C0 | RVA: 0x0038B0C0 | VA: 0x0078B0C0 | code: same
// called by: SsPzzlMain::init
// call: __thiscall
//======================================================================
PieceCombine *PieceCombine::PieceCombine(PieceCombine *this)
{
  int i;

  this->__vftable = (Widget_SUB_SCREEN_vtbl *)&Widget<SUB_SCREEN>::`vftable';
  this->next_C = this;
  this->maxNumChildren_4 = 2;
  this->children_8 = (Widget_SUB_SCREEN **)mem_alloc(8u, 0, 0, 1, 0xDu);
  for ( i = 0; i < this->maxNumChildren_4; ++i )
    this->children_8[i] = 0;
  this->__vftable = (Widget_SUB_SCREEN_vtbl *)&PieceCombine::`vftable';
  return this;
}

//======================================================================
// PieceCombine::PieceCombine_dtor_0
// FO: 0x00389460 | RVA: 0x0038A060 | VA: 0x0078A060 | address: VERIFIED
// 1.1.0 FO: 0x0038A520 | RVA: 0x0038B120 | VA: 0x0078B120 | code: same
// GameCube name: PieceCombine::~PieceCombine
// called by: nobody found
// call: __thiscall
//======================================================================
void PieceCombine::PieceCombine_dtor_0(PieceCombine *this)
{
  Widget_SUB_SCREEN **children;

  children = this->children_8;
  this->__vftable = (Widget_SUB_SCREEN_vtbl *)&Widget<SUB_SCREEN>::`vftable';
  Mem_free(children);
}

//======================================================================
// CaseChange::CaseChange
// FO: 0x00389480 | RVA: 0x0038A080 | VA: 0x0078A080 | address: VERIFIED
// 1.1.0 FO: 0x0038A540 | RVA: 0x0038B140 | VA: 0x0078B140 | code: same
// called by: SsPzzlMain::init, SsShopMain::init
// call: __thiscall
//======================================================================
CaseChange *CaseChange::CaseChange(CaseChange *this)
{
  int i;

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

//======================================================================
// CaseChange::CaseChange_dtor_0
// FO: 0x003894F0 | RVA: 0x0038A0F0 | VA: 0x0078A0F0 | address: VERIFIED
// 1.1.0 FO: 0x0038A5B0 | RVA: 0x0038B1B0 | VA: 0x0078B1B0 | code: same
// GameCube name: CaseChange::~CaseChange
// called by: nobody found
// call: __thiscall
//======================================================================
void CaseChange::CaseChange_dtor_0(CaseChange *this)
{
  Widget_SUB_SCREEN **children;

  children = this->children_8;
  this->__vftable = (Widget_SUB_SCREEN_vtbl *)&Widget<SUB_SCREEN>::`vftable';
  Mem_free(children);
}

//======================================================================
// back2PieceSelect
// FO: 0x00389510 | RVA: 0x0038A110 | VA: 0x0078A110 | address: VERIFIED
// 1.1.0 FO: 0x0038A5D0 | RVA: 0x0038B1D0 | VA: 0x0078B1D0 | code: same
// called by: PieceCombine::quit, PieceCommand::quit, PieceSelect::move, PzzlThinking::quit
// call: char __usercall back2PieceSelect@<al>(SUB_SCREEN *a1@<esi>)
//======================================================================
char back2PieceSelect(SUB_SCREEN *subScreen)
{
  ID_UNIT *unit;
  ID_UNIT *unit2;

  if ( pzlBoard::getPieceNum(subScreen->puzzlePlayer_2AC->m_space_4) )
    return 0;
  LifeMeter::frameIn(&Cckpt.m_LifeMeter_0);
  unit = IDSystem::unitPtr(&IdSub, 0, IDC_SSCRN_PESETA);
  unit->rev_flag_8A &= 0xF0u;
  unit2 = IDSystem::unitPtr(&IdSub, 0, IDC_SSCRN_NEAR_0);
  unit2->rev_flag_8A |= 0xFu;
  idMainMenuFade(subScreen, 1);
  return 1;
}

//======================================================================
// pzzlEquipDisp
// FO: 0x00389580 | RVA: 0x0038A180 | VA: 0x0078A180 | address: VERIFIED
// 1.1.0 FO: 0x0038A640 | RVA: 0x0038B240 | VA: 0x0078B240 | code: same
// called by: SsPzzlMain::quit, pieceModelInit, pzzlCursorDisp
//======================================================================
void pzzlEquipDisp(SUB_SCREEN *subScreen, char a2)
{
  ID_UNIT *unit;
  ID_UNIT *unit2;
  ID_UNIT *unit3;
  ID_UNIT *unit4;
  pzlPiece *pzlPiece2;
  pzlPlayer *pzlPlayer2;
  int no2;
  cItem *item;
  itemPiece *itemPiece2;
  itemPiece *itemPiece3;
  int v12;
  ID_UNIT *unit5;
  cItem *item2;
  ID_UNIT *unit6;
  ID_UNIT *unit7;
  ID_UNIT *unit8;
  pzlPlayer *puzzlePlayer;
  ITEM_INFO info;
  Vec ecx0;
  Vec vec2[4];

  puzzlePlayer = subScreen->puzzlePlayer_2AC;
  unit = IDSystem::unitPtr(&IdSub, 0x30u, IDC_SSCRN_ETC);
  unit2 = IDSystem::unitPtr(&IdSub, 0x31u, IDC_SSCRN_ETC);
  unit2->be_flag_0 &= ~8u;
  unit7 = IDSystem::unitPtr(&IdSub, 0x40u, IDC_SSCRN_ETC);
  unit3 = IDSystem::unitPtr(&IdSub, 0x41u, IDC_SSCRN_ETC);
  unit3->be_flag_0 &= ~8u;
  unit8 = IDSystem::unitPtr(&IdSub, 0x50u, IDC_SSCRN_ETC);
  unit4 = IDSystem::unitPtr(&IdSub, 0x51u, IDC_SSCRN_ETC);
  unit4->be_flag_0 &= ~8u;
  unit6 = unit4;
  itemInfo(ItemMgr.m_wep_id_10, &info);
  if ( info.type_2 == 1 )
    goto LABEL_8;
  if ( info.type_2 == 3 || info.type_2 == 6 )
  {
    if ( !cItemMgr::num_1(&ItemMgr, ItemMgr.m_pWep_C) || ItemMgr.m_wep_id_10 != ItemMgr.m_pWep_C->id_0 )
    {
      item2 = cItemMgr::minimumSearch(&ItemMgr, ItemMgr.m_wep_id_10);
      pzlPiece2 = pzlPlayer::piecePtr_0(puzzlePlayer, item2);
LABEL_9:
      *(uint32_t *)&info.id_0 = pzlPiece2;
      goto LABEL_10;
    }
LABEL_8:
    pzlPiece2 = pzlPlayer::piecePtr_0(puzzlePlayer, ItemMgr.m_pWep_C);
    goto LABEL_9;
  }
  *(uint32_t *)&info.id_0 = 0;
LABEL_10:
  if ( a2 && *(uint32_t *)&info.id_0 )
  {
    pzlPlayer2 = puzzlePlayer;
    if ( *(pzlPiece **)&info.id_0 == puzzlePlayer->m_inhand_10 )
    {
      unit->be_flag_0 &= ~8u;
    }
    else
    {
      CalculateItemPieceVertex(&ecx0, *(itemPiece **)&info.id_0, 2);
      puzzlePos2screenPos(&ecx0, vec2);
      unit->be_flag_0 |= 8u;
      unit->pos0_94 = vec2[0];
      pieceFrameDisp(
        ((unit->col0_B_EE | ((unit->col0_G_ED | (unit->col0_R_EC << 8)) << 8)) << 8) | 0x20,
        *(cMap **)(*(uint32_t *)&info.id_0 + 0x28),
        3u);
      pzlPlayer2 = puzzlePlayer;
    }
    unit7->be_flag_0 &= ~8u;
    unit8->be_flag_0 &= ~8u;
    no2 = 0;
    *(uint32_t *)&info.id_0 = 0;
    do
    {
      item = cItemMgr::weaponParts(&ItemMgr, ItemMgr.m_pWep_C, no2);
      if ( !item )
        break;
      itemPiece2 = (itemPiece *)pzlPlayer::piecePtr_0(pzlPlayer2, item);
      itemPiece3 = itemPiece2;
      if ( itemPiece2 != pzlPlayer2->m_inhand_10 )
      {
        CalculateItemPieceVertex(&ecx0, itemPiece2, 2);
        puzzlePos2screenPos(&ecx0, vec2);
        v12 = (int)*(&unit7 + *(uint32_t *)&info.id_0);
        *(uint8_t *)v12 |= 8u;
        *(Vec *)(v12 + 0x94) = vec2[0];
        pieceFrameDisp(
          ((*(uint8_t *)(v12 + 0xEE)
          | ((*(uint8_t *)(v12 + 0xED) | (*(uint8_t *)(v12 + 0xEC) << 8)) << 8)) << 8)
        | 0x20,
          itemPiece3->pModel,
          3u);
        pzlPlayer2 = puzzlePlayer;
        no2 = *(uint32_t *)&info.id_0;
      }
      *(uint32_t *)&info.id_0 = ++no2;
    }
    while ( no2 < 2 );
  }
  else
  {
    unit->be_flag_0 &= ~8u;
    unit2->be_flag_0 &= ~8u;
    unit7->be_flag_0 &= ~8u;
    unit5 = unit8;
    unit3->be_flag_0 &= ~8u;
    unit5->be_flag_0 &= ~8u;
    unit6->be_flag_0 &= ~8u;
  }
}

//======================================================================
// pzzlCursorDisp
// FO: 0x003898C0 | RVA: 0x0038A4C0 | VA: 0x0078A4C0 | address: VERIFIED
// 1.1.0 FO: 0x0038A980 | RVA: 0x0038B580 | VA: 0x0078B580 | code: same
// called by: SsPzzlMain::move, SsPzzlMain::quit, SsShopMain::move, sscrn_pzzl_out
//======================================================================
void pzzlCursorDisp(SUB_SCREEN *subScreen, char a2)
{
  ID_UNIT *unit;
  ID_UNIT *unit2;
  pzlBoard *p_active_board;
  int8_t cur_x;
  int ecx0;
  pzlPiece *pzlPiece2;
  int ecx02;
  pzlPiece *pzlPiece3;
  ID_UNIT *pParent2;
  ID_UNIT *pParent;
  char v12;
  int v13;
  int8_t cur_x2;
  float v15[12];

  unit = IDSystem::unitPtr(&IdSub, 0x20u, IDC_SSCRN_ETC);
  pParent = IDSystem::unitPtr(&IdSub, 0x21u, IDC_SSCRN_ETC);
  unit2 = IDSystem::unitPtr(&IdSub, 0x22u, IDC_SSCRN_ETC);
  p_active_board = subScreen->puzzlePlayer_2AC->m_p_active_board_30;
  cur_x = p_active_board->m_cur_x_3C;
  LOBYTE(p_active_board) = p_active_board->m_cur_y_3D;
  unit->be_flag_0 &= ~8u;
  pParent->be_flag_0 &= ~8u;
  unit2->be_flag_0 &= ~8u;
  pParent2 = unit2;
  cur_x2 = cur_x;
  v12 = (char)p_active_board;
  if ( a2 )
  {
    drawCursorInit(subScreen, v15);
    v13 = cur_x2;
    drawCursor(subScreen->puzzlePlayer_2AC->m_p_active_board_30, v13, v12, 0);
    if ( subScreen->cursor_mode_263 == 1 )
    {
      if ( (subScreen->cursor_flag_264 & 3) != 0 )
        IDSystem::setTime(&IdSub, unit, 0);
      pzzlEquipDisp(subScreen, 1);
      drawCursorInit(subScreen, v15);
      drawCursor(subScreen->puzzlePlayer_2AC->m_p_active_board_30, v13, v12, 1);
      ecx02 = (uint8_t)(int)unit->col_A_100
         | (((uint8_t)(int)unit->col_B_FC
           | (((uint8_t)(int)unit->col_G_F8 | ((uint8_t)(int)unit->col_R_F4 << 8)) << 8)) << 8);
      pzlPiece3 = pzlPlayer::ptrPiece(subScreen->puzzlePlayer_2AC, subScreen->puzzlePlayer_2AC->m_p_active_board_30);
      if ( pzlPiece3 )
        pieceFrameDisp(ecx02, (cMap *)pzlPiece3[1].m_p_data_4, 1u);
    }
    else if ( subScreen->cursor_mode_263 == 2 )
    {
      if ( (subScreen->cursor_flag_264 & 3) != 0 )
        IDSystem::setTime(&IdSub, pParent, 0);
      if ( (subScreen->cursor_flag_264 & 2) != 0 )
        IDSystem::setTime(&IdSub, pParent2, 0);
      pzzlEquipDisp(subScreen, 1);
      drawCursorInit(subScreen, v15);
      drawCursor(subScreen->puzzlePlayer_2AC->m_p_active_board_30, v13, v12, 1);
      ecx0 = (uint8_t)(int)pParent->col_A_100
         | (((uint8_t)(int)pParent->col_B_FC
           | (((uint8_t)(int)pParent->col_G_F8 | ((uint8_t)(int)pParent->col_R_F4 << 8)) << 8)) << 8);
      pzlPiece2 = pzlPlayer::ptrPiece(subScreen->puzzlePlayer_2AC, subScreen->puzzlePlayer_2AC->m_p_active_board_30);
      if ( pzlPiece2 )
        pieceFrameDisp(ecx0, (cMap *)pzlPiece2[1].m_p_data_4, 1u);
      if ( g_p_Item_piece )
        pieceFrameDisp(
          (uint8_t)(int)pParent2->col_A_100
        | (((uint8_t)(int)pParent2->col_B_FC
          | (((uint8_t)(int)pParent2->col_G_F8 | ((uint8_t)(int)pParent2->col_R_F4 << 8)) << 8)) << 8),
          g_p_Item_piece->pModel,
          2u);
    }
    else
    {
      unit->be_flag_0 &= ~8u;
      pParent->be_flag_0 &= ~8u;
      pParent2->be_flag_0 &= ~8u;
      pzzlEquipDisp(subScreen, 1);
      drawCursorInit(subScreen, v15);
      drawCursor(subScreen->puzzlePlayer_2AC->m_p_active_board_30, v13, v12, 0);
    }
    subScreen->cursor_flag_264 = 0;
    drawGridLine(subScreen);
  }
  else
  {
    subScreen->cursor_flag_264 = 0;
  }
}

//======================================================================
// caseModelMove
// FO: 0x00389DB0 | RVA: 0x0038A9B0 | VA: 0x0078A9B0 | address: VERIFIED
// 1.1.0 FO: 0x0038AE70 | RVA: 0x0038BA70 | VA: 0x0078BA70 | code: same
// called by: SsPzzlMain::move, SsShopMain::move, pieceModelInit, sscrn_pzzl_out
//======================================================================
char caseModelMove(int a1)
{
  ID_UNIT *unit;
  cModel *model;
  cParts *PartsPtr;
  float x;
  float y;
  float z;
  cModel_vtbl *v7;
  pzlBoard *board;
  float *mat;
  ID_UNIT *unit2;
  ID_UNIT *unit3;
  int v12;
  char result;
  float v14;
  float v15;
  float v16;
  float v17;
  float v18;
  float v19;
  ID_UNIT *unit4;
  pzlBoard *space;
  Vec b2;
  Vec vec2;
  Vec b;
  Vec a;
  float v26[3][4];
  float dst[3][4];

  b.x = 1280.0;
  b.y = 0.0;
  b.z = 0.0;
  unit = IDSystem::unitPtr(&IdSub, 0xFEu, IDC_SSCRN_BACK_GROUND);
  unit4 = IDSystem::unitPtr(&IdSub, 0xFDu, IDC_SSCRN_BACK_GROUND);
  if ( MapMgr.m_nArray_8 > 4 )
    model = (cMap *)((char *)MapMgr.m_Array_4 + 4 * MapMgr.m_blockSize_C);
  else
    model = 0;
  PartsPtr = cModel::getPartsPtr(model, 1);
  if ( a1 )
  {
    x = -1280.0;
    y = 0.0;
    z = 0.0;
  }
  else
  {
    x = unit->pos_A0.x;
    y = unit->pos_A0.y;
    z = unit->pos_A0.z;
  }
  a.x = x;
  a.z = z;
  a.y = (double)g_case_y_scrn_ofs + y;
  screenPos2puzzlePos(&model->pos_94, &a);
  PSVECScale(&unit4->rot_110, &PartsPtr->ang_A0, 0.017453292);
  v7 = model->__vftable;
  model->pos_94.z = g_case_z_wrld_ofs;
  v7->matUpdate(model);
  pzlBoard::m_grid_size = 100.0;
  board = SubScreenWk.puzzlePlayer_2AC->m_board_0;
  mat = model->mat_C[0];
  a.x = (double)SubScreenWk.puzzlePlayer_2AC->m_board_0->m_size_x_4 * -0.5 * 100.0;
  a.y = 100.0 * -0.0;
  a.z = 0.0;
  PSMTXMultVec((const float (*)[4])mat, &a, &a);
  PSMTXCopy((const float (*)[4])mat, dst);
  v17 = *mat;
  v18 = mat[4];
  v19 = mat[8];
  v14 = mat[1];
  v15 = mat[5];
  v16 = mat[9];
  vec2.x = mat[2];
  vec2.y = mat[6];
  vec2.z = mat[0xA];
  dst[0][0] = v17;
  dst[1][0] = v18;
  dst[2][0] = v19;
  dst[0][1] = v14;
  dst[1][1] = v15;
  dst[2][1] = v16;
  dst[0][2] = vec2.x;
  dst[1][2] = vec2.y;
  dst[2][2] = vec2.z;
  dst[0][3] = a.x;
  dst[1][3] = a.y;
  dst[2][3] = a.z;
  PSMTXCopy(dst, board->m_mat_C);
  unit2 = IDSystem::unitPtr(&IdSub, 0, IDC_SSCRN_NEAR_0);
  unit3 = unit2;
  space = SubScreenWk.puzzlePlayer_2AC->m_space_4;
  if ( a1 || (unit2->anima_state_91 & 1) == 0 )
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
  screenPos2puzzlePos(&b2, &unit3->pos_A0);
  if ( a1 )
    b2 = b;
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
  v26[0][3] = b2.x;
  v26[1][3] = a.y;
  v26[2][3] = a.z;
  PSMTXCopy(v26, space->m_mat_C);
  result = puzzlePos2screenPos(&b2, &vec2);
  unit3->pos0_94.y = vec2.y;
  return result;
}

//======================================================================
// SsPzzlInit::move
// FO: 0x0038A210 | RVA: 0x0038AE10 | VA: 0x0078AE10 | address: VERIFIED
// 1.1.0 FO: 0x0038B2D0 | RVA: 0x0038BED0 | VA: 0x0078BED0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void SsPzzlInit::move(SsPzzlInit *this, SUB_SCREEN *pSscrn)
{
  Widget_SUB_SCREEN *children;
  uint32_t mram_size;
  uint32_t aram_size[2];

  switch ( this->field_10 )
  {
    case 0:
      if ( ((uint8_t (__cdecl *)(SUB_SCREEN *))pSscrn->scrn_out_func_48)(pSscrn) == 1 )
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
          6u,
          0);
        ++this->field_10;
        dword_87BB20 = 0;
      }
      break;
    case 1:
      if ( --dword_87BB20 < 0 )
        this->field_10 = 2;
      break;
    case 2:
      IDSystem::dispSw(&IdSys, IDC_LIFE_METER, 1);
      IDSystem::dispSw(&IdSys, IDC_BLLT_ICON, 1);
      IDSystem::dispSw(&IdSub, IDC_SSCRN_PESETA, 1);
      if ( pG->curPlType_4FC8 > PlayerType_Ashley )
        sscrnDataFilename(pSscrn, "omk_pzzl.dat");
      else
        sscrnDataFilename(pSscrn, "ss_pzzl.dat");
      dword_87BB1C = DvdReadN(pSscrn->filename_0, (uint32_t)pSscrn->pzzlPointer_1DC, 0, 0, 0, 0x10u);
      if ( dword_87BB1C > 0 )
      {
        if ( pSscrn->menu_old_262 != 2 || pSscrn->open_flag_2C == SS_OPEN_PZZL )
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
        pSscrn->trans_off_41 = 0;
        ++this->field_10;
        goto LABEL_17;
      }
      break;
    case 3:
LABEL_17:
      if ( cDvd::ReadCheck(&Dvd, dword_87BB1C, &mram_size, aram_size, 0) == 1 )
      {
        pSscrn->ssPzzlMain_1E0 = pSscrn->pzzlPointer_1DC;
        ++this->field_10;
        goto LABEL_19;
      }
      break;
    case 4:
LABEL_19:
      if ( pSscrn->open_flag_2C == SS_OPEN_PZZL )
      {
        aram_size[1] = 0xFF000000;
        FadeSet(FADE_NO_SYSTEM, 0xFF000000, 0, 5u, 0, 0x80000000);
      }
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
  if ( pSscrn->menu_old_262 == 2 && pSscrn->open_flag_2C != SS_OPEN_PZZL )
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
// SsPzzlMain::move
// FO: 0x0038A500 | RVA: 0x0038B100 | VA: 0x0078B100 | address: VERIFIED
// 1.1.0 FO: 0x0038B5C0 | RVA: 0x0038C1C0 | VA: 0x0078C1C0 | code: changed
// 1.0.6 code: src_106/Sscrn/ss_pzzl.cpp
// called by: nobody found
// call: __thiscall
//======================================================================
void SsPzzlMain::move(SsPzzlMain *this, SUB_SCREEN *subScreen)
{
  ID_UNIT *unit;
  pzlPlayer *puzzlePlayer;
  ID_UNIT *unit2;
  pzlPiece *inhand;
  int py;
  uint16_t bulletNumRet;
  DWORD v10;
  DWORD v11;
  int8_t v12;
  pzlBoard *board;
  SsItemExamine *ssItemExamine;
  SsItemExamine *ssItemExamine2;
  PieceSelect *pieceSelect;
  int v17;
  int16_t weaponId2WeaponNoRet;
  uint8_t weaponId2WeaponTypeRet;
  int px;
  ITEM_ID pxa;
  uint16_t num2;
  DWORD v23;
  int a2a;
  int16_t a2b;

  if ( !this->ssItemExamine_38 )
    return;
  caseModelMove(this->field_14);
  AddOtDirect(OT_TYPE_F, &unk_87BAA8, (OT_FUNC *)clearZbuffer, 2u, 0x1000u, 0.0, 0);
  pieceModelDisp(subScreen);
  pzzlCursorDisp(subScreen, 1);
  if ( this->ssItemExamine_38 != this->ssItemExamine_30 )
  {
    num2 = 0;
    a2a = 0;
    unit = IDSystem::unitPtr(&IdSub, 1u, IDC_SSCRN_CKPT_2);
    puzzlePlayer = subScreen->puzzlePlayer_2AC;
    unit2 = unit;
    inhand = puzzlePlayer->m_inhand_10;
    if ( inhand )
    {
      num2 = **(uint16_t **)&inhand[1].be_flag_0;
    }
    else
    {
      if ( !pzlPlayer::ptrPiece(puzzlePlayer, puzzlePlayer->m_p_active_board_30) )
      {
LABEL_8:
        px = (int)((unit2->pos_A0.x + 320.0) * 0.800000011920929);
        py = cMesCtrl.m_Msg_8[0].m_font_h_1D / (int)0xFFFFFFFE - (int)((240.0 - unit2->pos_A0.y) * -0.800000011920929);
        if ( !a2a || this->field_14 )
        {
          MessageControl::Delete(&cMesCtrl, 0);
        }
        else
        {
          MessageControl::setFontSize(&cMesCtrl, 0, word_81D2B0, word_81D2B4);
          cMesCtrl.m_Msg_8[0].m_char_gap_7C = byte_81D2AC;
          cMesCtrl.m_Msg_8[0].m_line_gap_7A = 0;
          MessageControl::MesSet(&cMesCtrl, num2, px, py, 0x20088u, 0, 0, 5);
        }
        goto LABEL_12;
      }
      num2 = **(uint16_t **)&pzlPlayer::ptrPiece(subScreen->puzzlePlayer_2AC, subScreen->puzzlePlayer_2AC->m_p_active_board_30)[1].be_flag_0;
    }
    a2a = 1;
    goto LABEL_8;
  }
LABEL_12:
  pxa = ItemMgr.m_wep_id_10;
  bulletNumRet = cItemMgr::bulletNum(&ItemMgr);
  v10 = this->field_10;
  a2b = bulletNumRet;
  subScreen->cursor_mode_263 = 0;
  v11 = this->field_10;
  v23 = v10;
  if ( v11 )
  {
    if ( v11 == 1 )
    {
      if ( sscrnMainMenu(subScreen) )
      {
        switch ( subScreen->menu_no_260 )
        {
          case 0:
            Widget_SUB_SCREEN_::transit(this, 1, subScreen);
            break;
          case 1:
            this->pieceSelect_24->field_14 = 0;
            sscrnMainMenuInit(subScreen, 0);
            this->field_10 = 0;
            SndCall(0, 6u, 0, 0, 0, 0);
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
      if ( (Key.btn_trg_20.lo & (LO_KEY_U|LO_KEY_D)) != 0 )
      {
        this->pieceSelect_24->field_14 = 0;
        sscrnMainMenuInit(subScreen, 0);
        this->field_10 = 0;
        subScreen->puzzlePlayer_2AC->m_p_active_board_30 = subScreen->puzzlePlayer_2AC->m_board_0;
        v12 = 0;
        board = subScreen->puzzlePlayer_2AC->m_board_0;
        if ( (Key.btn_trg_20.lo & LO_KEY_U) != 0 )
          v12 = board->m_size_y_5 - 1;
        board->m_cur_y_3D = v12;
        SndCall(0, 6u, 0, 0, 0, 0);
      }
    }
  }
  else
  {
    ssItemExamine = this->ssItemExamine_38;
    ssItemExamine->move(ssItemExamine, subScreen);
    this->ssItemExamine_next_3C = ssItemExamine->next_C;
    pzlPlayer::save(subScreen->puzzlePlayer_2AC);
    ssItemExamine2 = this->ssItemExamine_38;
    pieceSelect = this->pieceSelect_24;
    if ( ssItemExamine2 == (SsItemExamine *)pieceSelect )
    {
      v17 = pieceSelect->field_14 - 1;
      if ( v17 )
      {
        if ( v17 == 1 )
        {
          this->field_10 = 1;
          subScreen->close_flag_34 |= 1u;
          sscrnMainMenuInit(subScreen, 1);
        }
        else if ( subScreen->open_flag_2C != SS_OPEN_PZZL
               && this->ssItemExamine_next_3C == ssItemExamine2
               && !pzlBoard::getPieceNum(subScreen->puzzlePlayer_2AC->m_space_4)
               && KeyTrgCheck_0(KEY_LB)
               && (pG->Flags_SYSTEM_0_54 & (SYS_OMAKE_ETC_GAME|SYS_OMAKE_ADA_GAME)) == 0 )
        {
          subScreen->close_flag_34 = 0;
          subScreen->menu_old_262 = 1;
          Widget_SUB_SCREEN_::transit(this, 1, subScreen);
        }
      }
      else
      {
        subScreen->close_flag_34 |= 1u;
        Widget_SUB_SCREEN_::transit(this, 0, subScreen);
      }
    }
    this->ssItemExamine_38 = (SsItemExamine *)this->ssItemExamine_next_3C;
  }
  if ( checkWeaponChange(pxa, a2b) )
  {
    weaponId2WeaponNoRet = WeaponId2WeaponNo(ItemMgr.m_wep_id_10);
    weaponId2WeaponTypeRet = WeaponId2WeaponType(ItemMgr.m_wep_id_10);
    weaponChangeRequest(weaponId2WeaponNoRet, weaponId2WeaponTypeRet);
  }
  if ( v23 != this->field_10 )
    subScreen->cursor_flag_264 |= 2u;
  if ( this->field_14 )
    this->field_14 = 0;
}

//======================================================================
// sscrn_pzzl_out
// FO: 0x0038A970 | RVA: 0x0038B570 | VA: 0x0078B570 | address: VERIFIED
// 1.1.0 FO: 0x0038BA30 | RVA: 0x0038C630 | VA: 0x0078C630 | code: same
// address taken by: SsPzzlMain::quit
//======================================================================
bool sscrn_pzzl_out(SUB_SCREEN *subScreen)
{
  ID_UNIT *unit;
  ID_UNIT *unit2;

  caseModelMove(0);
  AddOtDirect(OT_TYPE_F, &unk_87BAA8, (OT_FUNC *)clearZbuffer, 2u, 0x1000u, 0.0, 0);
  pieceModelDisp(subScreen);
  pzzlCursorDisp(subScreen, 1);
  unit = IDSystem::unitPtr(&IdSub, 0xFEu, IDC_SSCRN_BACK_GROUND);
  unit2 = IDSystem::unitPtr(&IdSub, 0xFDu, IDC_SSCRN_BACK_GROUND);
  return (unit->anima_state_91 & 1) != 0 && (unit2->anima_state_91 & 4) != 0;
}

//======================================================================
// PiecePopUp::move
// FO: 0x0038AA20 | RVA: 0x0038B620 | VA: 0x0078B620 | address: VERIFIED
// 1.1.0 FO: 0x0038BAE0 | RVA: 0x0038C6E0 | VA: 0x0078C6E0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void PiecePopUp::move(PiecePopUp *this, SUB_SCREEN *subScreen)
{
  int v3;
  Widget_SUB_SCREEN *children;

  v3 = this->field_10;
  this->field_10 = v3 + 1;
  if ( v3 > 0 )
  {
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
// PiecePopDown::move
// FO: 0x0038AA80 | RVA: 0x0038B680 | VA: 0x0078B680 | address: VERIFIED
// 1.1.0 FO: 0x0038BB40 | RVA: 0x0038C740 | VA: 0x0078C740 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void PiecePopDown::move(PiecePopDown *this, SUB_SCREEN *subScreen)
{
  int v3;
  Widget_SUB_SCREEN *children;

  v3 = this->field_10;
  this->field_10 = v3 + 1;
  if ( v3 > 0 )
  {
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
// PzzlThinking::move
// FO: 0x0038AAE0 | RVA: 0x0038B6E0 | VA: 0x0078B6E0 | address: VERIFIED
// 1.1.0 FO: 0x0038BBA0 | RVA: 0x0038C7A0 | VA: 0x0078C7A0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void PzzlThinking::move(PzzlThinking *this, SUB_SCREEN *subScreen)
{
  Widget_SUB_SCREEN *children;
  pzlPiece *pzlPiece2;
  itemPiece *p_piece;
  uint16_t call_no;
  Widget_SUB_SCREEN *children2;
  int v8;
  ITEM_INFO info;

  if ( (Key.btn_trg_20.lo & 0x80020000) != 0 )
  {
    if ( pzlPlayer::putPiece(subScreen->puzzlePlayer_2AC, subScreen->puzzlePlayer_2AC->m_p_active_board_30) )
    {
      if ( *this->children_8 )
      {
        this->quit(this, subScreen);
        children = *this->children_8;
        this->next_C = children;
        children->init(children, subScreen);
        this->next_C->next_C = this->next_C;
      }
LABEL_5:
      SndCall(0, 0xCu, 0, 0, 0, 0);
      return;
    }
    pzlPiece2 = pzlPlayer::cmbPiece(subScreen->puzzlePlayer_2AC, subScreen->puzzlePlayer_2AC->m_p_active_board_30);
    p_piece = (itemPiece *)pzlPiece2;
    if ( pzlPiece2 )
    {
      pieceModelSet((int)pzlPiece2);
      pieceModelOrientation(subScreen, p_piece);
      pzlPlayer::rehash(subScreen->puzzlePlayer_2AC);
      if ( !subScreen->puzzlePlayer_2AC->m_inhand_10 )
        Widget_SUB_SCREEN_::transit(this, 0, subScreen);
      itemInfo(p_piece->pItem->id_0, &info);
      if ( info.type_2 == 2 )
      {
        call_no = 0x29;
      }
      else if ( info.type_2 == 6 )
      {
        call_no = 0x27;
      }
      else
      {
        call_no = 0x28;
      }
      SndCall(0, call_no, 0, 0, 0, 0);
    }
    else if ( pzlPlayer::chgPiece(subScreen->puzzlePlayer_2AC, subScreen->puzzlePlayer_2AC->m_p_active_board_30) )
    {
      SndCall(0, 0xDu, 0, 0, 0, 0);
    }
  }
  else if ( Key.btn_trg_20.hi & 0x2000 | Key.btn_trg_20.lo & 0x40000000 )
  {
    if ( pzlPlayer::relPiece_0(subScreen->puzzlePlayer_2AC, subScreen->puzzlePlayer_2AC->m_p_active_board_30) )
    {
      if ( *this->children_8 )
      {
        this->quit(this, subScreen);
        children2 = *this->children_8;
        this->next_C = children2;
        children2->init(children2, subScreen);
        this->next_C->next_C = this->next_C;
      }
      goto LABEL_5;
    }
  }
  else
  {
    v8 = pzlPlayer::movePiece(subScreen->puzzlePlayer_2AC) - 1;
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
// call: __thiscall
//======================================================================
void PzzlThinking::quit(PzzlThinking *this, SUB_SCREEN *subScreen)
{
  back2PieceSelect(subScreen);
}

//======================================================================
// PieceSelect::move
// FO: 0x0038AD80 | RVA: 0x0038B980 | VA: 0x0078B980 | address: VERIFIED
// 1.1.0 FO: 0x0038BE40 | RVA: 0x0038CA40 | VA: 0x0078CA40 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void PieceSelect::move(PieceSelect *this, SUB_SCREEN *subScreen)
{
  SUB_SCREEN *subScreen2;
  pzlPlayer *puzzlePlayer;
  SUB_SCREEN *board;
  pzlBoard *space;
  Widget_SUB_SCREEN *widgetSubScreen;
  ID_UNIT *unit;
  uint8_t PieceNum;
  int selPieceRet;
  int sel;
  pzlBoard *pzlBoard2;
  pzlBoard *pzlBoard3;

  subScreen2 = subScreen;
  puzzlePlayer = subScreen->puzzlePlayer_2AC;
  subScreen->cursor_mode_263 = 1;
  board = (SUB_SCREEN *)puzzlePlayer->m_board_0;
  subScreen = (SUB_SCREEN *)puzzlePlayer->m_p_active_board_30;
  if ( subScreen == board )
    board = (SUB_SCREEN *)puzzlePlayer->m_space_4;
  space = puzzlePlayer->m_space_4;
  pzlBoard3 = (pzlBoard *)board;
  pzlBoard2 = space;
  if ( subScreen2->board_size_2AA != subScreen2->board_next_2AB )
  {
    if ( *((uint32_t *)this->children_8 + 3) )
    {
      this->quit(this, subScreen2);
      widgetSubScreen = (Widget_SUB_SCREEN *)*((uint32_t *)this->children_8 + 3);
      this->next_C = widgetSubScreen;
      widgetSubScreen->init(widgetSubScreen, subScreen2);
      this->next_C->next_C = this->next_C;
    }
    return;
  }
  switch ( this->field_10 )
  {
    case 0:
      this->field_14 = 0;
      if ( WPadMode != 1 && KeyTrgCheck_0(KEY_SSCRN) )
      {
        this->field_14 = 1;
        if ( isTerminable(subScreen2, &subScreen) )
          return;
        goto LABEL_10;
      }
      if ( KeyTrgCheck_0((KEY_BTNS)0x200040000000uLL) )
      {
        if ( (subScreen2->open_flag_2C & 4) != 0 )
        {
          this->field_14 = 1;
          if ( isTerminable(subScreen2, &subScreen) )
          {
            LifeMeter::frameIn(&Cckpt.m_LifeMeter_0);
            unit = IDSystem::unitPtr(&IdSub, 0, IDC_SSCRN_PESETA);
            unit->rev_flag_8A &= 0xF0u;
            return;
          }
LABEL_10:
          this->field_14 |= 8u;
          if ( subScreen )
          {
LABEL_11:
            openMsgWindow(subScreen2, 0x3Au);
            this->field_10 = 3;
LABEL_12:
            SndCall(0, 0x2Au, 0, 0, 0, 0);
            return;
          }
LABEL_21:
          openMsgWindow(subScreen2, 0);
          this->field_10 = 1;
          goto LABEL_12;
        }
        if ( !*this->children_8 )
        {
          this->field_14 = 2;
          if ( isTerminable(subScreen2, &subScreen) )
          {
            subScreen2->menu_next_261 = 4;
            SndCall(0, 0xAu, 0, 0, 0, 0);
            return;
          }
          this->field_14 |= 8u;
          if ( subScreen )
            goto LABEL_11;
          goto LABEL_21;
        }
        this->field_14 = 4;
        if ( isTerminable(subScreen2, &subScreen) )
        {
          Widget_SUB_SCREEN_::transit(this, 0, subScreen2);
        }
        else
        {
          this->field_14 |= 8u;
          if ( subScreen )
          {
            openMsgWindow(subScreen2, 0x3Au);
            this->field_10 = 3;
          }
          else
          {
            openMsgWindow(subScreen2, 0);
            this->field_10 = 1;
          }
          SndCall(0, 9u, 0, 0, 0, 0);
        }
      }
      else if ( KeyTrgCheck_0(KEY_OK) )
      {
        if ( pzlPlayer::ptrPiece(subScreen2->puzzlePlayer_2AC, subScreen2->puzzlePlayer_2AC->m_p_active_board_30)
          && *((uint32_t *)this->children_8 + 1) )
        {
          g_p_Item_piece = (itemPiece *)pzlPlayer::ptrPiece(
                                          subScreen2->puzzlePlayer_2AC,
                                          subScreen2->puzzlePlayer_2AC->m_p_active_board_30);
          Widget_SUB_SCREEN_::transit(this, 1, subScreen2);
        }
      }
      else if ( KeyTrgCheck_0(KEY_X) )
      {
        if ( pzlPlayer::ptrPiece(subScreen2->puzzlePlayer_2AC, subScreen2->puzzlePlayer_2AC->m_p_active_board_30) )
        {
          pzlPlayer::getPiece(subScreen2->puzzlePlayer_2AC, subScreen2->puzzlePlayer_2AC->m_p_active_board_30);
          Widget_SUB_SCREEN_::transit(this, 2, subScreen2);
          SndCall(0, 0xDu, 0, 0, 0, 0);
        }
      }
      else
      {
        PieceNum = pzlBoard::getPieceNum(space);
        selPieceRet = pzlPlayer::selPiece(subScreen2->puzzlePlayer_2AC, subScreen2->puzzlePlayer_2AC->m_p_active_board_30, PieceNum == 0);
        if ( selPieceRet == 5 )
        {
          subScreen2->cursor_flag_264 |= 1u;
          SndCall(0, 6u, 0, 0, 0, 0);
        }
        switch ( selPieceRet )
        {
          case 1:
            if ( !*this->children_8 && !pzlBoard::getPieceNum(pzlBoard2) && subScreen2->open_flag_2C != SS_OPEN_PZZL )
              goto LABEL_42;
            BYTE1(subScreen->wait_cnt_3C) = subScreen->filename_0[5] - 1;
            SndCall(0, 6u, 0, 0, 0, 0);
            break;
          case 2:
            if ( *this->children_8 || pzlBoard::getPieceNum(pzlBoard2) || subScreen2->open_flag_2C == SS_OPEN_PZZL )
            {
              BYTE1(subScreen->wait_cnt_3C) = 0;
              SndCall(0, 6u, 0, 0, 0, 0);
            }
            else
            {
LABEL_42:
              this->field_14 = 2;
              subScreen2->menu_next_261 = 0;
              SndCall(0, 0xAu, 0, 0, 0, 0);
            }
            break;
          case 3:
            if ( pzlBoard::getPieceNum(pzlBoard3) )
            {
              subScreen2->puzzlePlayer_2AC->m_p_active_board_30 = pzlBoard3;
              subScreen2->puzzlePlayer_2AC->m_p_active_board_30->m_cur_x_3C = subScreen2->puzzlePlayer_2AC->m_p_active_board_30->m_size_x_4
                                                                    - 1;
            }
            else
            {
              LOBYTE(subScreen->wait_cnt_3C) = subScreen->filename_0[4] - 1;
            }
            goto LABEL_50;
          case 4:
            if ( pzlBoard::getPieceNum(pzlBoard3) )
            {
              subScreen2->puzzlePlayer_2AC->m_p_active_board_30 = pzlBoard3;
              subScreen2->puzzlePlayer_2AC->m_p_active_board_30->m_cur_x_3C = 0;
            }
            else
            {
              LOBYTE(subScreen->wait_cnt_3C) = 0;
            }
LABEL_50:
            SndCall(0, 6u, 0, 0, 0, 0);
            break;
          default:
            return;
        }
      }
      return;
    case 1:
      sel = cMesCtrl.m_Msg_8[1].m_sel_F9;
      if ( cMesCtrl.m_Msg_8[1].m_sel_F9 )
      {
        closeMsgWindow();
        if ( sel == 1 )
        {
          if ( (subScreen2->open_flag_2C & 4) != 0 && subScreen2->puzzlePlayer_2AC->m_extra_14 )
            cItemMgr::offboardDump(&ItemMgr, subScreen2->p_get_item_2FC);
          else
            cItemMgr::offboardDump(&ItemMgr, 0);
          pzlPlayer::rehash(subScreen2->puzzlePlayer_2AC);
          back2PieceSelect(subScreen2);
          this->field_10 = 2;
          SndCall(0, 0xDu, 0, 0, 0, 0);
        }
        else if ( sel == 2 )
        {
          goto LABEL_71;
        }
      }
      return;
    case 2:
      this->field_14 &= ~8u;
      if ( this->field_14 == 2 )
      {
        subScreen2->menu_next_261 = 4;
      }
      else if ( this->field_14 == 4 )
      {
        Widget_SUB_SCREEN_::transit(this, 0, subScreen2);
        this->field_10 = 0;
        return;
      }
      this->field_10 = 0;
      return;
    case 3:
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

//======================================================================
// PieceCombine::move
// FO: 0x0038B5A0 | RVA: 0x0038C1A0 | VA: 0x0078C1A0 | address: VERIFIED
// 1.1.0 FO: 0x0038C660 | RVA: 0x0038D260 | VA: 0x0078D260 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void PieceCombine::move(PieceCombine *this, SUB_SCREEN *num2)
{
  SUB_SCREEN *subScreen;
  pzlPlayer *puzzlePlayer;
  pzlBoard *p_active_board;
  SUB_SCREEN *board;
  DWORD v7;
  Widget_SUB_SCREEN *widgetSubScreen;
  itemPiece *itemPiece2;
  itemPiece *extra;
  cItem *pItem;
  cItem *pItem2;
  int v13;
  uint16_t call_no;
  int selPieceRet;
  SUB_SCREEN *subScreen2;
  SUB_SCREEN *subScreen3;
  ITEM_ID id2;
  ITEM_ID id3;

  subScreen = num2;
  puzzlePlayer = num2->puzzlePlayer_2AC;
  num2->cursor_mode_263 = 2;
  p_active_board = puzzlePlayer->m_p_active_board_30;
  board = (SUB_SCREEN *)puzzlePlayer->m_board_0;
  if ( p_active_board == puzzlePlayer->m_board_0 )
    board = (SUB_SCREEN *)puzzlePlayer->m_space_4;
  num2 = board;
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
    pzlPlayer::loadCursor(puzzlePlayer);
    g_p_Item_piece = (itemPiece *)pzlPlayer::ptrPiece(subScreen->puzzlePlayer_2AC, subScreen->puzzlePlayer_2AC->m_p_active_board_30);
    if ( *((uint32_t *)this->children_8 + 1) )
    {
      this->quit(this, subScreen);
      widgetSubScreen = (Widget_SUB_SCREEN *)*((uint32_t *)this->children_8 + 1);
      this->next_C = widgetSubScreen;
      widgetSubScreen->init(widgetSubScreen, subScreen);
      this->next_C->next_C = this->next_C;
    }
    return;
  }
  if ( (Key.btn_trg_20.lo & 0x80000000) != 0 )
  {
    if ( pzlPlayer::ptrPiece(puzzlePlayer, p_active_board) )
    {
      itemPiece2 = (itemPiece *)pzlPlayer::ptrPiece(subScreen->puzzlePlayer_2AC, subScreen->puzzlePlayer_2AC->m_p_active_board_30);
      extra = (itemPiece *)subScreen->puzzlePlayer_2AC->m_extra_14;
      HIBYTE(num2) = itemPiece2 == extra;
      if ( g_p_Item_piece == extra )
        HIBYTE(num2) = 1;
      pItem = itemPiece2->pItem;
      pItem2 = g_p_Item_piece->pItem;
      id3 = pItem->id_0;
      id2 = pItem2->id_0;
      if ( itemPiece2 != g_p_Item_piece )
      {
        if ( cItemMgr::combine(&ItemMgr, pItem, pItem2, 0) )
        {
          if ( HIBYTE(num2) == 1 )
            pzlPlayer::giveupExtraPiece(subScreen->puzzlePlayer_2AC);
          if ( id3 != itemPiece2->pItem->id_0 )
          {
            pieceModelSet((int)itemPiece2);
            pieceModelOrientation(subScreen, itemPiece2);
          }
          if ( id2 != g_p_Item_piece->pItem->id_0 )
          {
            pieceModelSet((int)g_p_Item_piece);
            pieceModelOrientation(subScreen, g_p_Item_piece);
          }
          pzlPlayer::rehash(subScreen->puzzlePlayer_2AC);
          Widget_SUB_SCREEN_::transit(this, 0, subScreen);
          v13 = j_j_itemInfo_0(id2) - 2;
          if ( v13 )
          {
            if ( v13 == 4 )
              call_no = 0x27;
            else
              call_no = 0x28;
          }
          else
          {
            call_no = 0x29;
          }
          SndCall(0, call_no, 0, 0, 0, 0);
          return;
        }
        if ( remarkMsgCombine(&num2, itemPiece2->pItem->id_0, g_p_Item_piece->pItem->id_0) )
        {
          openMsgWindow(subScreen, (uint32_t)num2);
          this->field_10 = 1;
        }
      }
    }
    SndCall(0, 7u, 0, 0, 0, 0);
    return;
  }
  selPieceRet = pzlPlayer::selPiece(puzzlePlayer, p_active_board, 0);
  if ( selPieceRet )
  {
    subScreen->cursor_flag_264 |= 1u;
    SndCall(0, 6u, 0, 0, 0, 0);
  }
  switch ( selPieceRet )
  {
    case 1:
      p_active_board->m_cur_y_3D = p_active_board->m_size_y_5 - 1;
      break;
    case 2:
      p_active_board->m_cur_y_3D = 0;
      break;
    case 3:
      subScreen2 = num2;
      if ( pzlBoard::getPieceNum((pzlBoard *)num2) )
      {
        subScreen->puzzlePlayer_2AC->m_p_active_board_30 = (pzlBoard *)subScreen2;
        p_active_board = subScreen->puzzlePlayer_2AC->m_p_active_board_30;
      }
      p_active_board->m_cur_x_3C = p_active_board->m_size_x_4 - 1;
      break;
    case 4:
      subScreen3 = num2;
      if ( pzlBoard::getPieceNum((pzlBoard *)num2) )
      {
        subScreen->puzzlePlayer_2AC->m_p_active_board_30 = (pzlBoard *)subScreen3;
        p_active_board = subScreen->puzzlePlayer_2AC->m_p_active_board_30;
      }
      p_active_board->m_cur_x_3C = 0;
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
// call: __thiscall
//======================================================================
void PieceCombine::quit(PieceCombine *this, SUB_SCREEN *subScreen)
{
  back2PieceSelect(subScreen);
}

//======================================================================
// PieceCommand::init
// FO: 0x0038B9C0 | RVA: 0x0038C5C0 | VA: 0x0078C5C0 | address: VERIFIED
// 1.1.0 FO: 0x0038CA80 | RVA: 0x0038D680 | VA: 0x0078D680 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void PieceCommand::init(PieceCommand *this, SUB_SCREEN *subScreen)
{
  pzlPlayer *puzzlePlayer;
  int v4;
  ID_UNIT **p_dword10;
  int v6;
  float v7;
  float pos_y;
  uint8_t itemCommandTypeRet;
  Vec ecx0;

  itemCommandTypeRet = itemCommandType(g_p_Item_piece->pItem);
  puzzlePlayer = subScreen->puzzlePlayer_2AC;
  v7 = (double)puzzlePlayer->m_p_active_board_30->m_size_y_5 * 0.5;
  pos_y = g_p_Item_piece->m_pos_y_18;
  this->char97 = !pzlBoard::search(puzzlePlayer->m_board_0, g_p_Item_piece);
  this->byte98 = v7 - 0.5 < pos_y;
  setCommandId_0(&this->dword10, itemCommandTypeRet, &this->char94, this->char97);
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
  subScreen->cmd_menu_no_268 = 0;
  SndCall(0, 4u, 0, 0, 0, 0);
}

//======================================================================
// PieceCommand::move
// FO: 0x0038BBB0 | RVA: 0x0038C7B0 | VA: 0x0078C7B0 | address: VERIFIED
// 1.1.0 FO: 0x0038CC70 | RVA: 0x0038D870 | VA: 0x0078D870 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void PieceCommand::move(PieceCommand *this, SUB_SCREEN *subScreen)
{
  int v3;
  int v4;
  ID_UNIT **p_dword10;
  Widget_SUB_SCREEN *children;
  SUB_SCREEN *subScreen2;
  int cmd_menu_no;
  bool flag;
  int v10;
  int v11;
  int v12;
  ID_UNIT **v13;
  int v14;
  ID_UNIT **v15;
  int v16;
  ID_UNIT **v17;
  pzlPlayer *puzzlePlayer;
  pzlPiece *extra;
  int16_t v20;
  pzlPiece *extra2;
  pzlPlayer *puzzlePlayer2;
  cModel *model;
  int v24;
  ID_UNIT **v25;
  Widget_SUB_SCREEN *children2;
  char cmd_menu_no2;
  int8_t v28;
  int v29;
  BYTE *v30;
  uint8_t *v31;
  ID_CLASS classNo;
  BYTE *v33;
  ID_UNIT *unit;
  SUB_SCREEN *subScreen3;
  int v36;
  BYTE *v37;
  int v38;
  bool useRet;
  DWORD pieceCommand_field;
  int v41;
  ID_UNIT **v42;
  BYTE *v43;
  int v44;
  Widget_SUB_SCREEN *children3;
  int v46;
  char v47;
  BYTE *v48;
  int v49;
  char v50;
  bool flag2;
  char v52;
  bool flag3;
  Vec ecx0;

  subScreen->cursor_mode_263 = 1;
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
          this->quit(this, subScreen);
          children = *this->children_8;
          this->next_C = children;
          children->init(children, subScreen);
          this->next_C->next_C = this->next_C;
        }
        SndCall(0, 5u, 0, 0, 0, 0);
      }
      else if ( (Key.btn_trg_20.lo & 0x80000000) != 0 )
      {
        switch ( itemCommandType(g_p_Item_piece->pItem) )
        {
          case 0:
            subScreen2 = subScreen;
            cmd_menu_no = subScreen->cmd_menu_no_268;
            if ( subScreen->cmd_menu_no_268 )
              goto LABEL_16;
LABEL_21:
            v11 = 0;
            dword_81D2B8 = 0;
            break;
          case 1:
            subScreen2 = subScreen;
            switch ( subScreen->cmd_menu_no_268 )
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
            subScreen2 = subScreen;
            switch ( subScreen->cmd_menu_no_268 )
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
            subScreen2 = subScreen;
            cmd_menu_no = subScreen->cmd_menu_no_268;
            if ( subScreen->cmd_menu_no_268 )
              goto LABEL_16;
LABEL_26:
            v11 = 2;
            dword_81D2B8 = 2;
            break;
          case 4:
            subScreen2 = subScreen;
            cmd_menu_no = subScreen->cmd_menu_no_268;
            if ( subScreen->cmd_menu_no_268 )
              goto LABEL_16;
LABEL_30:
            v11 = 4;
            dword_81D2B8 = 4;
            break;
          case 6:
            subScreen2 = subScreen;
            cmd_menu_no = subScreen->cmd_menu_no_268;
            if ( subScreen->cmd_menu_no_268 )
            {
LABEL_16:
              v10 = cmd_menu_no - 1;
              flag = v10 == 0;
              goto LABEL_17;
            }
            v11 = 3;
            dword_81D2B8 = 3;
            break;
          case 7:
            subScreen2 = subScreen;
            v10 = subScreen->cmd_menu_no_268;
            flag = v10 == 0;
LABEL_17:
            if ( flag )
              goto LABEL_36;
            if ( v10 != 1 )
              goto LABEL_39;
LABEL_19:
            v11 = 6;
            dword_81D2B8 = 6;
            break;
          case 8:
            subScreen2 = subScreen;
            switch ( subScreen->cmd_menu_no_268 )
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
            subScreen2 = subScreen;
            if ( subScreen->cmd_menu_no_268 )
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
            subScreen2 = subScreen;
            switch ( subScreen->cmd_menu_no_268 )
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
          pzlPlayer::saveCursor(subScreen2->puzzlePlayer_2AC);
          v11 = dword_81D2B8;
        }
        switch ( v11 )
        {
          case 0:
            if ( pG->curPlType_4FC8 == PlayerType_Ashley )
              goto LABEL_53;
            if ( (subScreen2->attr_flag_30 & 2) != 0 )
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
              openMsgWindow(subScreen2, 0x27u);
              goto LABEL_53;
            }
            flag2 = cItemMgr::arm(&ItemMgr, g_p_Item_piece->pItem);
            if ( flag2 )
            {
              pzlPlayer::rehash(subScreen2->puzzlePlayer_2AC);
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
            puzzlePlayer = subScreen->puzzlePlayer_2AC;
            extra = puzzlePlayer->m_extra_14;
            v20 = 0;
            extra2 = 0;
            if ( extra )
            {
              extra2 = puzzlePlayer->m_extra_14;
              v20 = *(uint16_t *)(*(uint32_t *)&extra[1].be_flag_0 + 2);
            }
            flag2 = cItemMgr::reload_0(&ItemMgr, g_p_Item_piece->pItem, 1u);
            puzzlePlayer2 = subScreen->puzzlePlayer_2AC;
            if ( !puzzlePlayer2->m_extra_14 || v20 == *(uint16_t *)(*(uint32_t *)&extra2[1].be_flag_0 + 2) )
            {
              subScreen2 = subScreen;
            }
            else
            {
              pzlPlayer::giveupExtraPiece(puzzlePlayer2);
              subScreen2 = subScreen;
            }
            goto LABEL_79;
          case 2:
            Widget_SUB_SCREEN_::transit(this, 1, subScreen2);
            SndCall(0, 9u, 0, 0, 0, 0);
            return;
          case 3:
            g_p_Item_piece->pItem->weapon_6[0] = 0;
            if ( j_j_itemInfo_0(ItemMgr.m_wep_id_10) == 1 )
              cItemMgr::arm(&ItemMgr, ItemMgr.m_pWep_C);
            goto LABEL_80;
          case 4:
            if ( pSUB && pSUB->id_100 == EM_ASHLEY && (pG->Flags_SYSTEM_0_54 & SYS_PS2_ADA_GAME) == 0 )
            {
              this->dword90 = 1;
              this->field_96 = 0;
              SndCall(0, 4u, 0, 0, 0, 0);
            }
            else
            {
              ItemMgr.m_to_whom_12 = 0;
              flag2 = cItemMgr::use(&ItemMgr, g_p_Item_piece->pItem);
              if ( flag2 )
                subScreen2->pieceCommand_field_350 = 1;
LABEL_79:
              if ( !flag2 )
              {
LABEL_53:
                SndCall(0, 7u, 0, 0, 0, 0);
                goto LABEL_87;
              }
LABEL_80:
              pzlPlayer::rehash(subScreen2->puzzlePlayer_2AC);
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
                this->quit(this, subScreen2);
                children2 = *this->children_8;
                this->next_C = children2;
                children2->init(children2, subScreen2);
                this->next_C->next_C = this->next_C;
              }
              SndCall(0, 8u, 0, 0, 0, 0);
            }
            break;
          case 5:
            subScreen2->p_exam_item_244 = g_p_Item_piece->pItem;
            if ( MapMgr.m_nArray_8 > 2 )
              model = (cMap *)((char *)MapMgr.m_Array_4 + 2 * MapMgr.m_blockSize_C);
            else
              model = 0;
            subScreen2->p_exam_model_248 = model;
            Widget_SUB_SCREEN_::transit(this, 2, subScreen2);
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
        subScreen2 = subScreen;
LABEL_87:
        if ( KeyRepCheck(KEY_U) )
        {
          --subScreen2->cmd_menu_no_268;
        }
        else if ( KeyRepCheck(KEY_D) )
        {
          ++subScreen2->cmd_menu_no_268;
        }
        cmd_menu_no2 = subScreen2->cmd_menu_no_268;
        if ( cmd_menu_no2 >= 0 )
          v28 = cmd_menu_no2 > this->char94 - 1 ? 0 : cmd_menu_no2;
        else
          v28 = this->char94 - 1;
        subScreen2->cmd_menu_no_268 = v28;
        if ( KeyRepCheck(KEY_D|KEY_U) )
          SndCall(0, 0xAu, 0, 0, 0, 0);
        if ( this->field_95 != subScreen2->cmd_menu_no_268 )
        {
          v29 = 0;
          if ( this->char94 > 0 )
          {
            v30 = &this->field_28;
            do
            {
              v31 = *(uint8_t **)v30;
              if ( v29 == subScreen2->cmd_menu_no_268 )
                *v31 |= 8u;
              else
                *v31 &= ~8u;
              ++v29;
              v30 += 8;
            }
            while ( v29 < this->char94 );
          }
          this->field_95 = subScreen2->cmd_menu_no_268;
        }
      }
      return;
    case 1:
      classNo = IDC_SSCRN_CKPT_0;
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
        classNo = IDC_SSCRN_CKPT_1;
      v49 = 0;
      v33 = &this->field_50;
      do
      {
        unit = IDSystem::unitPtr(&IdSub, v52 + v49, classNo);
        *(uint32_t *)v33 = unit;
        unit->be_flag_0 |= 8u;
        *(uint8_t *)(*(uint32_t *)v33 + 0x8A) &= 0xF0u;
        v33 += 4;
        ++v49;
      }
      while ( v49 <= 0xA );
      subScreen3 = subScreen;
      v36 = *(uint32_t *)&this->unk_1C[8 * subScreen->cmd_menu_no_268 + 0xC];
      PSVECAdd(
        (const Vec *)(v36 + 0x94),
        (const Vec *)(*(uint32_t *)(v36 + 0x68) + 0x94),
        (Vec *)(*(uint32_t *)&this->field_50 + 0x94));
      this->dword90 = 2;
      goto LABEL_115;
    case 2:
      subScreen3 = subScreen;
LABEL_115:
      if ( Key.btn_trg_20.hi & 0x2000 | Key.btn_trg_20.lo & 0x40000000 )
      {
        v37 = &this->field_50;
        v38 = 0xB;
        do
        {
          *(uint8_t *)(*(uint32_t *)v37 + 0x8A) |= 0xFu;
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
        flag3 = 0;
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
              flag3 = cItemMgr::dumpAll(&ItemMgr, g_p_Item_piece->pItem);
              SndCall(0, 0xDu, 0, 0, 0, 0);
            }
          }
          goto LABEL_138;
        }
        if ( !this->field_96 )
        {
          ItemMgr.m_to_whom_12 = 0;
          useRet = cItemMgr::use(&ItemMgr, g_p_Item_piece->pItem);
          goto LABEL_127;
        }
        ItemMgr.m_to_whom_12 = 1;
        pieceCommand_field = subScreen3->pieceCommand_field_1B8;
        if ( pieceCommand_field == 0xFFFFFFFF )
        {
          flag3 = 0;
          this->dword90 = 3;
          openMsgWindow(subScreen3, 0x26u);
        }
        else
        {
          if ( pieceCommand_field )
          {
            if ( pieceCommand_field != 1 )
              goto LABEL_137;
            useRet = cItemMgr::use(&ItemMgr, g_p_Item_piece->pItem);
LABEL_127:
            flag3 = useRet;
            if ( useRet )
            {
              if ( ItemMgr.m_to_whom_12 )
                subScreen3->pieceCommand_field_351 = 1;
              else
                subScreen3->pieceCommand_field_350 = 1;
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
              *(uint8_t *)(*(uint32_t *)v43 + 0x8A) |= 0xFu;
              v43 += 4;
              --v44;
            }
            while ( v44 );
            if ( flag3 )
            {
              pzlPlayer::rehash(subScreen3->puzzlePlayer_2AC);
              if ( !pzlBoard::getPieceNum(subScreen3->puzzlePlayer_2AC->m_space_4) )
                pzlPlayer::salvCursor(subScreen3->puzzlePlayer_2AC);
            }
            if ( !v50 && *this->children_8 )
            {
              this->quit(this, subScreen3);
              children3 = *this->children_8;
              this->next_C = children3;
              children3->init(children3, subScreen3);
              this->next_C->next_C = this->next_C;
            }
            return;
          }
          flag3 = 0;
          this->dword90 = 3;
          openMsgWindow(subScreen3, 0x25u);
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
        Widget_SUB_SCREEN_::transit(this, 0, subScreen);
      }
      return;
    default:
      return;
  }
}

//======================================================================
// PieceCommand::quit
// FO: 0x0038CB20 | RVA: 0x0038D720 | VA: 0x0078D720 | address: VERIFIED
// 1.1.0 FO: 0x0038DBE0 | RVA: 0x0038E7E0 | VA: 0x0078E7E0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void PieceCommand::quit(PieceCommand *this, SUB_SCREEN *subScreen)
{
  back2PieceSelect(subScreen);
}

//======================================================================
// PiecePopUp::PiecePopUp_dtor
// FO: 0x0038CB40 | RVA: 0x0038D740 | VA: 0x0078D740 | address: VERIFIED
// 1.1.0 FO: 0x0038DC00 | RVA: 0x0038E800 | VA: 0x0078E800 | code: same
// GameCube name: PiecePopUp::~PiecePopUp
// called by: nobody found
// call: __thiscall
//======================================================================
uint32_t *PiecePopUp::PiecePopUp_dtor(uint32_t *this, char a2)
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
// PiecePopDown::PiecePopDown_dtor
// FO: 0x0038CB80 | RVA: 0x0038D780 | VA: 0x0078D780 | address: VERIFIED
// 1.1.0 FO: 0x0038DC40 | RVA: 0x0038E840 | VA: 0x0078E840 | code: same
// GameCube name: PiecePopDown::~PiecePopDown
// called by: nobody found
// call: __thiscall
//======================================================================
uint32_t *PiecePopDown::PiecePopDown_dtor(uint32_t *this, char a2)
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
// PzzlThinking::PzzlThinking_dtor
// FO: 0x0038CBC0 | RVA: 0x0038D7C0 | VA: 0x0078D7C0 | address: VERIFIED
// 1.1.0 FO: 0x0038DC80 | RVA: 0x0038E880 | VA: 0x0078E880 | code: same
// GameCube name: PzzlThinking::~PzzlThinking
// called by: nobody found
// call: __thiscall
//======================================================================
uint32_t *PzzlThinking::PzzlThinking_dtor(uint32_t *this, char a2)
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
// PieceSelect::PieceSelect_dtor
// FO: 0x0038CC00 | RVA: 0x0038D800 | VA: 0x0078D800 | address: VERIFIED
// 1.1.0 FO: 0x0038DCC0 | RVA: 0x0038E8C0 | VA: 0x0078E8C0 | code: same
// GameCube name: PieceSelect::~PieceSelect
// called by: nobody found
// call: __thiscall
//======================================================================
uint32_t *PieceSelect::PieceSelect_dtor(uint32_t *this, char a2)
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
// PieceCommand::PieceCommand_dtor
// FO: 0x0038CC40 | RVA: 0x0038D840 | VA: 0x0078D840 | address: VERIFIED
// 1.1.0 FO: 0x0038DD00 | RVA: 0x0038E900 | VA: 0x0078E900 | code: same
// GameCube name: PieceCommand::~PieceCommand
// called by: nobody found
// call: __thiscall
//======================================================================
PieceCommand *PieceCommand::PieceCommand_dtor(PieceCommand *this, char a2)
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
// PieceCombine::PieceCombine_dtor
// FO: 0x0038CC80 | RVA: 0x0038D880 | VA: 0x0078D880 | address: VERIFIED
// 1.1.0 FO: 0x0038DD40 | RVA: 0x0038E940 | VA: 0x0078E940 | code: same
// GameCube name: PieceCombine::~PieceCombine
// called by: nobody found
// call: __thiscall
//======================================================================
uint32_t *PieceCombine::PieceCombine_dtor(uint32_t *this, char a2)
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
// CaseChange::CaseChange_dtor
// FO: 0x0038CCC0 | RVA: 0x0038D8C0 | VA: 0x0078D8C0 | address: VERIFIED
// 1.1.0 FO: 0x0038DD80 | RVA: 0x0038E980 | VA: 0x0078E980 | code: same
// GameCube name: CaseChange::~CaseChange
// called by: nobody found
// call: __thiscall
//======================================================================
uint32_t *CaseChange::CaseChange_dtor(uint32_t *this, char a2)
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
// pieceModelInit
// FO: 0x0038CD00 | RVA: 0x0038D900 | VA: 0x0078D900 | address: VERIFIED
// 1.1.0 FO: 0x0038DDC0 | RVA: 0x0038E9C0 | VA: 0x0078E9C0 | code: same
// called by: CaseChange::move, SsPzzlMain::init, SsShopMain::init
//======================================================================
void pieceModelInit(SUB_SCREEN *subScreen)
{
  pzlPlayer *puzzlePlayer;
  int v2;
  uint32_t v3;
  cMap *map;
  cMap *pModel;
  int i;
  pzlPiece *pzlPiece2;
  cModel *model;
  uint8_t *ssPzzlMain;
  int v10;
  int v11;
  int v12;
  cModel_vtbl *v13;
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

  puzzlePlayer = subScreen->puzzlePlayer_2AC;
  pieceTblInit(subScreen);
  if ( puzzlePlayer->m_piece_max_C )
  {
    v2 = 0;
    v3 = 5;
    do
    {
      if ( v3 < MapMgr.m_nArray_8 )
        map = (cMap *)((char *)MapMgr.m_Array_4 + MapMgr.m_blockSize_C * v3);
      else
        map = 0;
      puzzlePlayer->m_piece_8[v2].pModel = map;
      pModel = puzzlePlayer->m_piece_8[v2].pModel;
      pModel->be_flag_4 &= ~2u;
      ++v3;
      ++v2;
    }
    while ( (int)(v3 - 5) < puzzlePlayer->m_piece_max_C );
  }
  for ( i = 0; i < pzlPlayer::pieceNum(puzzlePlayer); ++i )
  {
    pzlPiece2 = pzlPlayer::piecePtr(puzzlePlayer, i);
    pieceModelSet((int)pzlPiece2);
  }
  if ( MapMgr.m_nArray_8 > 4 )
    model = (cMap *)((char *)MapMgr.m_Array_4 + 4 * MapMgr.m_blockSize_C);
  else
    model = 0;
  switch ( subScreen->board_size_2AA )
  {
    case 0:
      ssPzzlMain = subScreen->ssPzzlMain_1E0;
      v10 = *((uint32_t *)ssPzzlMain + 0x196);
      goto LABEL_17;
    case 1:
      ssPzzlMain = subScreen->ssPzzlMain_1E0;
      v10 = *((uint32_t *)ssPzzlMain + 0x197);
      goto LABEL_17;
    case 2:
      ssPzzlMain = subScreen->ssPzzlMain_1E0;
      v10 = *((uint32_t *)ssPzzlMain + 0x198);
      goto LABEL_17;
    case 3:
      ssPzzlMain = subScreen->ssPzzlMain_1E0;
      v10 = *((uint32_t *)ssPzzlMain + 0x199);
LABEL_17:
      cModel::modelInit(
        model,
        (cModelData *)&ssPzzlMain[v10],
        (uint32_t)&ssPzzlMain[*((uint32_t *)ssPzzlMain + 0x195)]);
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
  cLightInfo::init2(&model->LightInfo_164, 0, 0, &a4, &a5, 0x10u);
  v11 = dword_81D2C0;
  v12 = dword_81D2C4;
  LODWORD(model->ang_A0.x) = dword_81D2BC;
  v13 = model->__vftable;
  LODWORD(model->ang_A0.y) = v11;
  matUpdate = v13->matUpdate;
  LODWORD(model->ang_A0.z) = v12;
  model->CullMode_135 = 2;
  matUpdate(model);
  model->ot_type_12F = 3;
  caseModelMove(1);
  AddOtDirect(OT_TYPE_F, &unk_87BAA8, (OT_FUNC *)clearZbuffer, 2u, 0x1000u, 0.0, 0);
  pieceModelDisp(subScreen);
  v15 = IDSystem::unitPtr(&IdSub, 0x20u, IDC_SSCRN_ETC);
  pParent = IDSystem::unitPtr(&IdSub, 0x21u, IDC_SSCRN_ETC);
  v16 = IDSystem::unitPtr(&IdSub, 0x22u, IDC_SSCRN_ETC);
  m_p_active_board_30 = subScreen->puzzlePlayer_2AC->m_p_active_board_30;
  m_cur_x_3C = m_p_active_board_30->m_cur_x_3C;
  LOBYTE(m_p_active_board_30) = m_p_active_board_30->m_cur_y_3D;
  v15->be_flag_0 &= ~8u;
  v28 = (char)m_p_active_board_30;
  pParent->be_flag_0 &= ~8u;
  v16->be_flag_0 &= ~8u;
  v30 = m_cur_x_3C;
  v26 = v16;
  pzlBoard::clearState(subScreen->puzzlePlayer_2AC->m_board_0, CELL_CHCK);
  pzlBoard::clearState(subScreen->puzzlePlayer_2AC->m_space_4, CELL_CHCK);
  bzero(&v34, 0x30u);
  v34 = 1000.0;
  v35 = -1000.0;
  v36 = -1000.0;
  v19 = subScreen->puzzlePlayer_2AC;
  v37 = -1000.0;
  v38 = -1000.0;
  v39 = 1000.0;
  v29 = v30;
  v40 = 1000.0;
  v41 = 1000.0;
  drawCursor(v19->m_p_active_board_30, v29, v28, 0);
  if ( subScreen->cursor_mode_263 == 1 )
  {
    if ( (subScreen->cursor_flag_264 & 3) != 0 )
      IDSystem::setTime(&IdSub, v15, 0);
    pzzlEquipDisp(subScreen, 1);
    pzlBoard::clearState(subScreen->puzzlePlayer_2AC->m_board_0, CELL_CHCK);
    pzlBoard::clearState(subScreen->puzzlePlayer_2AC->m_space_4, CELL_CHCK);
    bzero(&v34, 0x30u);
    v34 = 1000.0;
    v24 = subScreen->puzzlePlayer_2AC;
    v35 = -1000.0;
    v36 = -1000.0;
    v37 = -1000.0;
    v38 = -1000.0;
    v39 = 1000.0;
    v40 = 1000.0;
    v41 = 1000.0;
    drawCursor(v24->m_p_active_board_30, v29, v28, 1);
    y = (uint8_t)(int)v15->col_A_100
      | (((uint8_t)(int)v15->col_B_FC
        | (((uint8_t)(int)v15->col_G_F8 | ((uint8_t)(int)v15->col_R_F4 << 8)) << 8)) << 8);
    v25 = pzlPlayer::ptrPiece(subScreen->puzzlePlayer_2AC, subScreen->puzzlePlayer_2AC->m_p_active_board_30);
    if ( v25 )
      pieceFrameDisp(y, (cMap *)v25[1].m_p_data_4, 1u);
  }
  else if ( subScreen->cursor_mode_263 == 2 )
  {
    if ( (subScreen->cursor_flag_264 & 3) != 0 )
      IDSystem::setTime(&IdSub, pParent, 0);
    if ( (subScreen->cursor_flag_264 & 2) != 0 )
      IDSystem::setTime(&IdSub, v26, 0);
    pzzlEquipDisp(subScreen, 1);
    pzlBoard::clearState(subScreen->puzzlePlayer_2AC->m_board_0, CELL_CHCK);
    pzlBoard::clearState(subScreen->puzzlePlayer_2AC->m_space_4, CELL_CHCK);
    bzero(&v34, 0x30u);
    v34 = 1000.0;
    v21 = subScreen->puzzlePlayer_2AC;
    v35 = -1000.0;
    v36 = -1000.0;
    v37 = -1000.0;
    v38 = -1000.0;
    v39 = 1000.0;
    v40 = 1000.0;
    v41 = 1000.0;
    drawCursor(v21->m_p_active_board_30, v29, v28, 1);
    v22 = (uint8_t)(int)pParent->col_A_100
        | (((uint8_t)(int)pParent->col_B_FC
          | (((uint8_t)(int)pParent->col_G_F8 | ((uint8_t)(int)pParent->col_R_F4 << 8)) << 8)) << 8);
    v23 = pzlPlayer::ptrPiece(subScreen->puzzlePlayer_2AC, subScreen->puzzlePlayer_2AC->m_p_active_board_30);
    if ( v23 )
      pieceFrameDisp(v22, (cMap *)v23[1].m_p_data_4, 1u);
    if ( g_p_Item_piece )
      pieceFrameDisp(
        (uint8_t)(int)v26->col_A_100
      | (((uint8_t)(int)v26->col_B_FC
        | (((uint8_t)(int)v26->col_G_F8 | ((uint8_t)(int)v26->col_R_F4 << 8)) << 8)) << 8),
        g_p_Item_piece->pModel,
        2u);
  }
  else
  {
    v15->be_flag_0 &= ~8u;
    pParent->be_flag_0 &= ~8u;
    v26->be_flag_0 &= ~8u;
    pzzlEquipDisp(subScreen, 1);
    pzlBoard::clearState(subScreen->puzzlePlayer_2AC->m_board_0, CELL_CHCK);
    pzlBoard::clearState(subScreen->puzzlePlayer_2AC->m_space_4, CELL_CHCK);
    bzero(&v34, 0x30u);
    v34 = 1000.0;
    v20 = subScreen->puzzlePlayer_2AC;
    v35 = -1000.0;
    v36 = -1000.0;
    v37 = -1000.0;
    v38 = -1000.0;
    v39 = 1000.0;
    v40 = 1000.0;
    v41 = 1000.0;
    drawCursor(v20->m_p_active_board_30, v29, v28, 0);
  }
  subScreen->cursor_flag_264 = 0;
  drawGridLine(subScreen);
  model->be_flag_4 |= 2u;
}

//======================================================================
// SsPzzlMain::init
// FO: 0x0038D580 | RVA: 0x0038E180 | VA: 0x0078E180 | address: VERIFIED
// 1.1.0 FO: 0x0038E640 | RVA: 0x0038F240 | VA: 0x0078F240 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void SsPzzlMain::init(SsPzzlMain *this, SUB_SCREEN *subScreen)
{
  PzzlThinking *pzzlThinking;
  PzzlThinking *pzzlThinking2;
  PiecePopUp *piecePopUp;
  PiecePopUp *piecePopUp2;
  PiecePopDown *piecePopDown;
  PiecePopDown *piecePopDown2;
  PieceSelect *pieceSelect;
  PieceSelect *pieceSelect2;
  PieceCombine *pieceCombine;
  PieceCombine *pieceCombine2;
  PieceCommand *pieceCommand;
  PieceCommand *pieceCommand2;
  SsItemExamine *ssItemExamine;
  SsItemExamine *ssItemExamine2;
  CaseChange *caseChange;
  CaseChange *caseChange2;
  PzzlThinking *pzzlThinking3;
  PieceSelect *pieceSelect3;
  PieceSelect *pieceSelect4;
  PieceSelect *pieceSelect5;
  PieceCommand *pieceCommand3;
  PieceCommand *pieceCommand4;
  PieceCommand *pieceCommand5;
  PieceCombine *pieceCombine3;
  PieceCombine *pieceCombine4;
  SsItemExamine *ssItemExamine3;
  CaseChange *caseChange3;
  SUB_SCREEN *subScreen2;
  ID_UNIT *unit;
  int i;
  ID_FILE_HEADER *p_cmmnPointer;
  int k;
  int v35;
  int m;
  uint8_t *v37;
  int v38;
  ID_CLASS classNo;
  ID_UNIT *unit2;
  int n;
  ID_UNIT *unit3;
  pzlPlayer *pzlPlayer2;
  pzlPlayer *pzlPlayer3;
  pzlPlayer *pzlPlayer4;
  pzlPlayer *puzzlePlayer;
  pzlPlayer *puzzlePlayer2;
  pzlBoard *space;
  int size_x;
  int size_y;
  pzlPiece *extra;
  SsPzzlMain *ssPzzlMain;
  SsItemExamine *pzzlThinking4;
  SsPzzlMain *ssPzzlMain2;
  ID_UNIT *unit4;
  ID_UNIT *unit5;
  uint32_t board_size;
  cItem *pNew;
  pzlBoard *space2;
  pzlBoard *space3;
  pzlBoard *space4;
  int v62[16];
  int size_y2;
  float j2;
  SsPzzlMain *ssPzzlMain3;
  int size_x2;
  int j;

  ssPzzlMain3 = this;
  pzzlActive = 1;
  pzzlThinking = (PzzlThinking *)operator new(0x10u);
  if ( pzzlThinking )
    pzzlThinking2 = PzzlThinking::PzzlThinking(pzzlThinking);
  else
    pzzlThinking2 = 0;
  this->pzzlThinking_18 = pzzlThinking2;
  piecePopUp = (PiecePopUp *)operator new(0x14u);
  if ( piecePopUp )
    piecePopUp2 = PiecePopUp::PiecePopUp(piecePopUp);
  else
    piecePopUp2 = 0;
  this->piecePopUp_1C = piecePopUp2;
  piecePopDown = (PiecePopDown *)operator new(0x14u);
  if ( piecePopDown )
    piecePopDown2 = PiecePopDown::PiecePopDown(piecePopDown);
  else
    piecePopDown2 = 0;
  this->piecePopDown_20 = piecePopDown2;
  pieceSelect = (PieceSelect *)operator new(0x18u);
  if ( pieceSelect )
    pieceSelect2 = PieceSelect::PieceSelect(pieceSelect);
  else
    pieceSelect2 = 0;
  this->pieceSelect_24 = pieceSelect2;
  pieceCombine = (PieceCombine *)operator new(0x14u);
  if ( pieceCombine )
    pieceCombine2 = PieceCombine::PieceCombine(pieceCombine);
  else
    pieceCombine2 = 0;
  this->pieceCombine_2C = pieceCombine2;
  pieceCommand = (PieceCommand *)operator new(0x9Cu);
  if ( pieceCommand )
    pieceCommand2 = PieceCommand::PieceCommand(pieceCommand);
  else
    pieceCommand2 = 0;
  this->pieceCommand_28 = pieceCommand2;
  ssItemExamine = (SsItemExamine *)operator new(0x70u);
  if ( ssItemExamine )
    ssItemExamine2 = SsItemExamine::SsItemExamine(ssItemExamine);
  else
    ssItemExamine2 = 0;
  this->ssItemExamine_30 = ssItemExamine2;
  caseChange = (CaseChange *)operator new(0x30u);
  if ( caseChange )
    caseChange2 = CaseChange::CaseChange(caseChange);
  else
    caseChange2 = 0;
  this->caseChange_34 = caseChange2;
  pzzlThinking3 = this->pzzlThinking_18;
  if ( pzzlThinking3->maxNumChildren_4 > 0 )
    *pzzlThinking3->children_8 = this->pieceSelect_24;
  pieceSelect3 = this->pieceSelect_24;
  if ( pieceSelect3->maxNumChildren_4 > 1 )
    *((uint32_t *)pieceSelect3->children_8 + 1) = this->pieceCommand_28;
  pieceSelect4 = this->pieceSelect_24;
  if ( pieceSelect4->maxNumChildren_4 > 2 )
    *((uint32_t *)pieceSelect4->children_8 + 2) = this->pzzlThinking_18;
  pieceSelect5 = this->pieceSelect_24;
  if ( pieceSelect5->maxNumChildren_4 > 3 )
    *((uint32_t *)pieceSelect5->children_8 + 3) = this->caseChange_34;
  pieceCommand3 = this->pieceCommand_28;
  if ( pieceCommand3->maxNumChildren_4 > 0 )
    *pieceCommand3->children_8 = this->pieceSelect_24;
  pieceCommand4 = this->pieceCommand_28;
  if ( pieceCommand4->maxNumChildren_4 > 1 )
    *((uint32_t *)pieceCommand4->children_8 + 1) = this->pieceCombine_2C;
  pieceCommand5 = this->pieceCommand_28;
  if ( pieceCommand5->maxNumChildren_4 > 2 )
    *((uint32_t *)pieceCommand5->children_8 + 2) = this->ssItemExamine_30;
  pieceCombine3 = this->pieceCombine_2C;
  if ( pieceCombine3->maxNumChildren_4 > 0 )
    *pieceCombine3->children_8 = this->pieceSelect_24;
  pieceCombine4 = this->pieceCombine_2C;
  if ( pieceCombine4->maxNumChildren_4 > 1 )
    *((uint32_t *)pieceCombine4->children_8 + 1) = this->pieceCommand_28;
  ssItemExamine3 = this->ssItemExamine_30;
  if ( ssItemExamine3->maxNumChildren_4 > 0 )
    *ssItemExamine3->children_8 = this->pieceSelect_24;
  caseChange3 = this->caseChange_34;
  if ( caseChange3->maxNumChildren_4 > 0 )
    *caseChange3->children_8 = this->pieceSelect_24;
  subScreen2 = subScreen;
  sscrnCameraInit(subScreen, &pG->Camera_74);
  IdTexDataLoad((uint32_t)&subScreen2->ssPzzlMain_1E0[*((uint32_t *)subScreen2->ssPzzlMain_1E0 + 0x19A)], (TEX_OWNER)9);
  if ( !IDSystem::setCk(&IdSub, IDC_SSCRN_0) )
    IDSystem::set(
      &IdSub,
      (ID_FILE_HEADER *)&subScreen2->cmmnPointer_1D8[*((uint32_t *)subScreen2->cmmnPointer_1D8 + 0xC)],
      0xFFu,
      IDC_SSCRN_0,
      0xCu,
      6u,
      0);
  IDSystem::set(
    &IdSub,
    (ID_FILE_HEADER *)&subScreen2->ssPzzlMain_1E0[*((uint32_t *)subScreen2->ssPzzlMain_1E0 + 0x19B)],
    0xFFu,
    IDC_SSCRN_NEAR_0,
    0xFu,
    0,
    0);
  unit = IDSystem::unitPtr(&IdSub, 0, IDC_SSCRN_NEAR_0);
  unit->rev_flag_8A |= 0xFu;
  idMainMenuFade(subScreen2, 1);
  for ( i = 0; i < 0x3E; ++i )
  {
    p_cmmnPointer = (ID_FILE_HEADER *)&subScreen2->cmmnPointer_1D8[*((uint32_t *)subScreen2->cmmnPointer_1D8 + 8)];
    if ( i )
      IDSystem::set(&IdNum, p_cmmnPointer, 0xFFu, (ID_CLASS)(i + 0x40), 0x13u, 9u, 0);
    else
      IDSystem::set(&IdNum, p_cmmnPointer, 0xFFu, IDC_NUM_00, 0x13u, 8u, 0);
  }
  numRetain(0x3E);
  IDSystem::set(
    &IdSub,
    (ID_FILE_HEADER *)&subScreen2->cmmnPointer_1D8[*((uint32_t *)subScreen2->cmmnPointer_1D8 + 0xD)],
    0xFFu,
    IDC_SSCRN_CKPT_0,
    0x13u,
    2u,
    0);
  IDSystem::set(
    &IdSub,
    (ID_FILE_HEADER *)&subScreen2->cmmnPointer_1D8[*((uint32_t *)subScreen2->cmmnPointer_1D8 + 0xE)],
    0xFFu,
    IDC_SSCRN_CKPT_1,
    0x13u,
    2u,
    0);
  for ( j = 0; j < 2; ++j )
  {
    for ( k = 0; k < 0xA; ++k )
    {
      setCommandId_0((ID_UNIT **)v62, k, (uint8_t *)&subScreen + 3, j);
      v35 = 2 * SHIBYTE(subScreen) + 6;
      for ( m = 0; m < v35; ++m )
      {
        v37 = (uint8_t *)v62[m];
        v37[0x8A] |= 0xFu;
        *v37 &= ~8u;
      }
    }
    v38 = 0;
    classNo = (j != 0) + 0x1C;
    do
    {
      unit2 = IDSystem::unitPtr(&IdSub, v38 + 0x70, classNo);
      unit2->be_flag_0 &= ~8u;
      unit2->rev_flag_8A |= 0xFu;
      v62[v38++] = (int)unit2;
    }
    while ( v38 <= 0xA );
    for ( n = 0; n <= 0xA; ++n )
    {
      unit3 = IDSystem::unitPtr(&IdSub, n + 0x80, classNo);
      unit3->be_flag_0 &= ~8u;
      unit3->rev_flag_8A |= 0xFu;
      v62[n] = (int)unit3;
    }
  }
  IDSystem::set(
    &IdSub,
    (ID_FILE_HEADER *)&subScreen2->cmmnPointer_1D8[*((uint32_t *)subScreen2->cmmnPointer_1D8 + 0x10)],
    0xFFu,
    IDC_SSCRN_CKPT_2,
    0x13u,
    1u,
    0);
  sscrnLightCreate(subScreen2, (uint16_t *)&subScreen2->cmmnPointer_1D8[*((uint32_t *)subScreen2->cmmnPointer_1D8 + 0x12)]);
  if ( subScreen2->menu_old_262 == 2 && subScreen2->open_flag_2C != SS_OPEN_PZZL )
  {
    subScreen2->alpha_flag_265 = 0;
    subScreen2->alpha_cnt_266 = 0xA;
  }
  pzlPlayer2 = (pzlPlayer *)operator new(0x34u);
  pzlPlayer3 = pzlPlayer2;
  if ( pzlPlayer2 )
  {
    memset(pzlPlayer2, 0, sizeof(pzlPlayer));
    pzlPlayer4 = pzlPlayer3;
  }
  else
  {
    pzlPlayer4 = 0;
  }
  board_size = subScreen2->board_size_2AA;
  subScreen2->puzzlePlayer_2AC = pzlPlayer4;
  if ( pzlPlayer::init(pzlPlayer4, board_size) )
  {
    pieceModelInit(subScreen2);
    MesData.m_Data_4[0] = (MdtHeader_mb *)&subScreen2->cmmnPointer_1D8[*((uint32_t *)subScreen2->cmmnPointer_1D8 + 5)];
    MesData.m_flag_18[0] = 1;
    MesData.m_Data_4[2] = (MdtHeader_mb *)&subScreen2->ssPzzlMain_1E0[*((uint32_t *)subScreen2->ssPzzlMain_1E0 + 0x194)];
    MesData.m_flag_18[2] = 1;
    if ( (subScreen2->open_flag_2C & 4) != 0 )
    {
      cItemMgr::get(&ItemMgr, subScreen2->get_item_id_2F6, subScreen2->get_item_num_2F8);
      puzzlePlayer = subScreen2->puzzlePlayer_2AC;
      pNew = ItemMgr.m_pNew_18;
      subScreen2->p_get_item_2FC = ItemMgr.m_pNew_18;
      pzlPlayer::appendExtraPiece(puzzlePlayer, pNew);
      pzlPlayer::inHandExtraPiece(subScreen2->puzzlePlayer_2AC);
      puzzlePlayer2 = subScreen2->puzzlePlayer_2AC;
      subScreen2->get_item_num_2F8 = subScreen2->p_get_item_2FC->num_2;
      space = puzzlePlayer2->m_space_4;
      size_x = space->m_size_x_4;
      size_y = space->m_size_y_5;
      extra = puzzlePlayer2->m_extra_14;
      size_x2 = size_x;
      size_y2 = size_y;
      j = 0;
      if ( size_y <= 0 )
      {
LABEL_79:
        pzlPiece::orientation(extra, 1);
        j = 0;
        if ( size_y2 > 0 )
        {
          while ( 1 )
          {
            subScreen = 0;
            if ( size_x2 > 0 )
              break;
LABEL_84:
            if ( ++j >= size_y2 )
              goto LABEL_85;
          }
          j2 = (float)j;
          while ( 1 )
          {
            space3 = puzzlePlayer2->m_space_4;
            extra->m_pos_x_14 = (double)(int)subScreen + extra->m_center_x_C;
            extra->m_pos_y_18 = j2 + extra->m_center_y_10;
            if ( pzlPlayer::putPiece(puzzlePlayer2, space3) )
              break;
            subScreen = (SUB_SCREEN *)((char *)subScreen + 1);
            if ( (int)subScreen >= size_x2 )
              goto LABEL_84;
          }
        }
      }
      else
      {
        while ( 1 )
        {
          subScreen = 0;
          if ( size_x2 > 0 )
            break;
LABEL_78:
          if ( ++j >= size_y2 )
            goto LABEL_79;
        }
        j2 = (float)j;
        while ( 1 )
        {
          space2 = puzzlePlayer2->m_space_4;
          extra->m_pos_x_14 = (double)(int)subScreen + extra->m_center_x_C;
          extra->m_pos_y_18 = j2 + extra->m_center_y_10;
          if ( pzlPlayer::putPiece(puzzlePlayer2, space2) )
            break;
          subScreen = (SUB_SCREEN *)((char *)subScreen + 1);
          if ( (int)subScreen >= size_x2 )
            goto LABEL_78;
        }
      }
LABEL_85:
      space4 = puzzlePlayer2->m_space_4;
      puzzlePlayer2->m_p_active_board_30 = space4;
      pzlPlayer::getPiece(puzzlePlayer2, space4);
      pieceModelSet((int)subScreen2->puzzlePlayer_2AC->m_extra_14);
      ssPzzlMain = ssPzzlMain3;
      pzzlThinking4 = (SsItemExamine *)ssPzzlMain3->pzzlThinking_18;
      ssPzzlMain3->ssItemExamine_38 = pzzlThinking4;
      pzzlThinking4->init(pzzlThinking4, subScreen2);
    }
    else
    {
      if ( (subScreen2->attr_flag_30 & 4) != 0 && pzlBoard::getPieceNum(subScreen2->puzzlePlayer_2AC->m_space_4) )
      {
        ssPzzlMain2 = ssPzzlMain3;
        subScreen2->puzzlePlayer_2AC->m_p_active_board_30 = subScreen2->puzzlePlayer_2AC->m_space_4;
        ssPzzlMain2->pzzlThinking_18->init(ssPzzlMain2->pzzlThinking_18, subScreen2);
        ssPzzlMain2->pieceSelect_24->init(ssPzzlMain2->pieceSelect_24, subScreen2);
      }
      else
      {
        ssPzzlMain2 = ssPzzlMain3;
      }
      ssPzzlMain2->ssItemExamine_38 = (SsItemExamine *)ssPzzlMain2->pieceSelect_24;
      ssPzzlMain = ssPzzlMain3;
    }
    sscrnMainMenuInit(subScreen2, 0);
    ssPzzlMain->field_14 = 1;
    ssPzzlMain->field_10 = 0;
    unit4 = IDSystem::unitPtr(&IdSub, 0xFEu, IDC_SSCRN_BACK_GROUND);
    unit4->rev_flag_8A &= 0xF0u;
    unit5 = IDSystem::unitPtr(&IdSub, 0xFDu, IDC_SSCRN_BACK_GROUND);
    unit5->rev_flag_8A &= 0xF0u;
    SndCall(0, 0x1Eu, 0, 0, 0, 0);
  }
  else
  {
    operator delete(&subScreen2->puzzlePlayer_2AC->m_board_0);
    subScreen2->puzzlePlayer_2AC = 0;
    OSPanic_nullsub("src\\ss_pzzl.cpp", 0x8D6, aSspzzlmainInit);
  }
}

//======================================================================
// SsPzzlMain::quit
// FO: 0x0038DE10 | RVA: 0x0038EA10 | VA: 0x0078EA10 | address: VERIFIED
// 1.1.0 FO: 0x0038EED0 | RVA: 0x0038FAD0 | VA: 0x0078FAD0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void SsPzzlMain::quit(SsPzzlMain *this, SUB_SCREEN *subScreen)
{
  pzlPlayer *puzzlePlayer;
  PzzlThinking *pzzlThinking;
  PiecePopUp *piecePopUp;
  PiecePopDown *piecePopDown;
  PieceSelect *pieceSelect;
  PieceCombine *pieceCombine;
  PieceCommand *pieceCommand;
  SsItemExamine *ssItemExamine;
  CaseChange *caseChange;

  pzzlActive = 0;
  pzzlCursorDisp(subScreen, 0);
  pzzlEquipDisp(subScreen, 0);
  if ( (subScreen->open_flag_2C & 4) != 0 )
  {
    puzzlePlayer = subScreen->puzzlePlayer_2AC;
    if ( puzzlePlayer->m_extra_14 && pzlBoard::search(puzzlePlayer->m_space_4, puzzlePlayer->m_extra_14) )
    {
      pzlPlayer::removeExtraPiece(subScreen->puzzlePlayer_2AC);
      cItemMgr::dumpAll(&ItemMgr, subScreen->p_get_item_2FC);
      if ( subScreen->p_get_item_2FC == ItemMgr.m_pWep_C )
        cItemMgr::arm(&ItemMgr, 0);
      subScreen->p_get_item_2FC = 0;
      subScreen->item_get_flag_40 = 0;
    }
    else
    {
      pzlPlayer::save(subScreen->puzzlePlayer_2AC);
      subScreen->item_get_flag_40 = 1;
    }
  }
  pzzlThinking = this->pzzlThinking_18;
  if ( pzzlThinking )
    pzzlThinking->dtor(pzzlThinking, 1);
  piecePopUp = this->piecePopUp_1C;
  if ( piecePopUp )
    piecePopUp->dtor(piecePopUp, 1);
  piecePopDown = this->piecePopDown_20;
  if ( piecePopDown )
    piecePopDown->dtor(piecePopDown, 1);
  pieceSelect = this->pieceSelect_24;
  if ( pieceSelect )
    pieceSelect->dtor(pieceSelect, 1);
  pieceCombine = this->pieceCombine_2C;
  if ( pieceCombine )
    pieceCombine->dtor(pieceCombine, 1);
  pieceCommand = this->pieceCommand_28;
  if ( pieceCommand )
    pieceCommand->dtor(pieceCommand, 1);
  ssItemExamine = this->ssItemExamine_30;
  if ( ssItemExamine )
    ssItemExamine->dtor(ssItemExamine, 1);
  caseChange = this->caseChange_34;
  this->ssItemExamine_38 = 0;
  if ( caseChange )
    caseChange->dtor(caseChange, 1);
  pzlPlayer::quit(subScreen->puzzlePlayer_2AC);
  operator delete(&subScreen->puzzlePlayer_2AC->m_board_0);
  sscrn_pzzl_out_init(subScreen);
  subScreen->scrn_out_func_48 = sscrn_pzzl_out;
}

//======================================================================
// CaseChange::move
// FO: 0x0038DFA0 | RVA: 0x0038EBA0 | VA: 0x0078EBA0 | address: VERIFIED
// 1.1.0 FO: 0x0038F060 | RVA: 0x0038FC60 | VA: 0x0078FC60 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void CaseChange::move(CaseChange *this, SUB_SCREEN *subScreen)
{
  void (__cdecl *func_start_init_20)(SUB_SCREEN *); // eax
  uint8_t (__cdecl *func_anima_check_24)(SUB_SCREEN *); // eax
  pzlPlayer *v5; // eax
  pzlPlayer *v6; // ebx
  void (__cdecl *func_end_init_28)(SUB_SCREEN *); // eax
  uint8_t (__cdecl *func_anima_check_2C)(SUB_SCREEN *); // eax
  uint32_t board_size_2AA; // [esp-Ch] [ebp-10h]

  switch ( this->field_10 )
  {
    case 0:
      func_start_init_20 = (void (__cdecl *)(SUB_SCREEN *))this->func_start_init_20;
      if ( func_start_init_20 )
        func_start_init_20(subScreen);
      ++this->field_10;
      goto LABEL_5;
    case 1:
LABEL_5:
      func_anima_check_24 = (uint8_t (__cdecl *)(SUB_SCREEN *))this->func_anima_check_24;
      if ( !func_anima_check_24 || func_anima_check_24(subScreen) == 1 )
        ++this->field_10;
      return;
    case 2:
      *(uint8_t *)(this->field_14 + 0x8A) |= 0xFu;
      *(uint8_t *)(this->field_18 + 0x8A) |= 0xFu;
      ++this->field_10;
      return;
    case 3:
      if ( (*(uint8_t *)(this->field_14 + 0x91) & 1) != 0 && (*(uint8_t *)(this->field_18 + 0x91) & 4) != 0 )
      {
        pzlPlayer::quit(subScreen->puzzlePlayer_2AC);
        operator delete(&subScreen->puzzlePlayer_2AC->m_board_0);
        subScreen->board_size_2AA = subScreen->board_next_2AB;
        v5 = (pzlPlayer *)operator new(0x34u);
        v6 = v5;
        if ( v5 )
          memset(v5, 0, sizeof(pzlPlayer));
        else
          v6 = 0;
        board_size_2AA = subScreen->board_size_2AA;
        subScreen->puzzlePlayer_2AC = v6;
        if ( !pzlPlayer::init(v6, board_size_2AA) )
          operator delete(&subScreen->puzzlePlayer_2AC->m_board_0);
        pieceModelInit(subScreen);
        ++this->field_10;
      }
      return;
    case 4:
      *(uint8_t *)(this->field_14 + 0x8A) &= 0xF0u;
      *(uint8_t *)(this->field_18 + 0x8A) &= 0xF0u;
      ++this->field_10;
      if ( !this->field_1C )
        ++this->field_10;
      return;
    case 5:
      if ( (*(uint8_t *)(this->field_14 + 0x91) & 1) != 0 && (*(uint8_t *)(this->field_18 + 0x91) & 4) != 0 )
        this->field_10 = 6;
      return;
    case 6:
      func_end_init_28 = (void (__cdecl *)(SUB_SCREEN *))this->func_end_init_28;
      if ( func_end_init_28 )
        func_end_init_28(subScreen);
      ++this->field_10;
      goto LABEL_25;
    case 7:
LABEL_25:
      func_anima_check_2C = (uint8_t (__cdecl *)(SUB_SCREEN *))this->func_anima_check_2C;
      if ( !func_anima_check_2C || func_anima_check_2C(subScreen) == 1 )
        Widget_SUB_SCREEN_::transit(this, 0, subScreen);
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

