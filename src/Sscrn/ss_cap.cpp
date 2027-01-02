// Sscrn/ss_cap.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 43 | FO 0x00368560 .. 0x006FE220

#include "bio4.h"

// ---- Globals used only by this file ----
__int16 cap_tbl[24] = // EXE VA 0x00C18684 (1.1.0: 0x00C1BE9C) VERIFIED
{
  220,
  221,
  222,
  223,
  224,
  240,
  225,
  226,
  227,
  228,
  229,
  241,
  230,
  231,
  232,
  233,
  234,
  242,
  235,
  236,
  237,
  238,
  239,
  243
};
float flt_81BED0 = 1.5707964; // weak | EXE VA 0x00C186B8 (1.1.0: 0x00C1BED0) VERIFIED
int dword_87B134; // idb | EXE VA 0x00C778B4 (1.1.0: 0x00C7B134) VERIFIED
float flt_87B138; // weak | EXE VA 0x00C778B8 (1.1.0: 0x00C7B138) VERIFIED
int dword_87B140; // idb | EXE VA 0x00C778C0 (1.1.0: 0x00C7B140) VERIFIED

//======================================================================
// SsCapInit::init
// FO: 0x00368560 | RVA: 0x00369160 | VA: 0x00769160 | address: VERIFIED
// 1.1.0 FO: 0x00369530 | RVA: 0x0036A130 | VA: 0x0076A130 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void SsCapInit::init(SsCapInit *this, SUB_SCREEN *subScreen)
{
  this->field_10 = subScreen->open_flag_2C != SS_OPEN_CAP ? 0 : 2;
}

//======================================================================
// noxref_36A160
// FO: 0x00368590 | RVA: 0x00369190 | VA: 0x00769190 | address: VERIFIED
// 1.1.0 FO: 0x00369560 | RVA: 0x0036A160 | VA: 0x0076A160 | code: same
// called by: nobody found
//======================================================================
int noxref_36A160(int a1)
{
  int result;

  FadeSet(FADE_NO_SYSTEM, 0, 0xFF000000, 7u, 0, 0);
  *(uint8_t *)(a1 + 0x262) = 0;
  return result;
}

//======================================================================
// sscrn_cap_out
// FO: 0x003685E0 | RVA: 0x003691E0 | VA: 0x007691E0 | address: VERIFIED
// 1.1.0 FO: 0x003695B0 | RVA: 0x0036A1B0 | VA: 0x0076A1B0 | code: same
// address taken by: SsCapMain::quit
//======================================================================
char sscrn_cap_out(int a1)
{
  if ( (Fade[0].be_flg_18 & 1) != 0 )
    return 0;
  IDSystem::dispSw(&IdSub, IDC_SSCRN_MAIN_MENU, 1);
  *(uint16_t *)(a1 + 0x266) = 0;
  *(uint8_t *)(a1 + 0x265) = 0;
  *(uint8_t *)(a1 + 0x41) = 0;
  LifeMeter::fix(&Cckpt.m_LifeMeter_0, 0);
  FadeSet(FADE_NO_SYSTEM, 0xFF000000, 0, 7u, 0, 0x80000000);
  g_cap_bak = 1;
  GXCommandQueue_SetParameter(0x36u);
  return 1;
}

//======================================================================
// dispCapList
// FO: 0x00368680 | RVA: 0x00369280 | VA: 0x00769280 | address: VERIFIED
// 1.1.0 FO: 0x00369650 | RVA: 0x0036A250 | VA: 0x0076A250 | code: same
// called by: CapSelect::move
// call: int __usercall dispCapList@<eax>(SUB_SCREEN *a1@<eax>)
//======================================================================
int dispCapList(SUB_SCREEN *subScreen)
{
  SSCRN_CAP *cap;
  int i;
  ID_UNIT *unit;
  ID_UNIT *unit2;
  ID_UNIT *unit3;
  int result;

  cap = subScreen->cap_30C;
  for ( i = 0; i < 0x18; ++i )
  {
    unit = IDSystem::unitPtr(&IdSub, i + 1, IDC_SSCRN_0);
    if ( cItemMgr::search(&ItemMgr, cap_tbl[i]) )
    {
      unit->be_flag_0 |= 8u;
      unit->tex_flag_8B |= 2u;
      unit->texNo_7A = LOBYTE(cap_tbl[i]) + 0x25;
    }
    else
    {
      unit->be_flag_0 &= ~8u;
    }
  }
  unit2 = IDSystem::unitPtr(&IdSub, 0xFEu, IDC_SSCRN_0);
  unit3 = IDSystem::unitPtr(&IdSub, cap->m_cap_no_2 + 1, IDC_SSCRN_0);
  unit2->pos0_94.x = unit3->pos0_94.x;
  unit2->pos0_94.y = unit3->pos0_94.y;
  result = LODWORD(unit3->pos0_94.z);
  LODWORD(unit2->pos0_94.z) = result;
  return result;
}

//======================================================================
// Widget_SUBSCREEN__ctor_mb
// FO: 0x00368780 | RVA: 0x00369380 | VA: 0x00769380 | address: VERIFIED
// 1.1.0 FO: 0x00369750 | RVA: 0x0036A350 | VA: 0x0076A350 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
Widget_SUB_SCREEN *Widget_SUBSCREEN__ctor_mb(Widget_SUB_SCREEN *this, int a2)
{
  int i;

  this->maxNumChildren_4 = a2;
  this->__vftable = (Widget_SUB_SCREEN_vtbl *)&Widget<SUB_SCREEN>::`vftable';
  this->next_C = this;
  this->children_8 = (Widget_SUB_SCREEN **)mem_alloc(4 * a2, 0, 0, 1, 0xDu);
  for ( i = 0; i < this->maxNumChildren_4; ++i )
    this->children_8[i] = 0;
  return this;
}

//======================================================================
// Widget_SUBSCREEN___Widget_dtor_0
// FO: 0x003687E0 | RVA: 0x003693E0 | VA: 0x007693E0 | address: VERIFIED
// 1.1.0 FO: 0x003697B0 | RVA: 0x0036A3B0 | VA: 0x0076A3B0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void Widget_SUBSCREEN___Widget_dtor_0(Widget_SUB_SCREEN *this)
{
  Widget_SUB_SCREEN **children;

  children = this->children_8;
  this->__vftable = (Widget_SUB_SCREEN_vtbl *)&Widget<SUB_SCREEN>::`vftable';
  Mem_free(children);
}

//======================================================================
// sub_369430
// FO: 0x00368800 | RVA: 0x00369400 | VA: 0x00769400 | address: VERIFIED
// 1.1.0 FO: 0x003697D0 | RVA: 0x0036A3D0 | VA: 0x0076A3D0 | code: same
// name: UNKNOWN
// called by: nobody found
// call: __thiscall
//======================================================================
int sub_369430(uint32_t *this, int a2)
{
  (*(void (__thiscall **)(uint32_t *, int))(*this + 0xC))(this, a2);
  return *(this + 3);
}

//======================================================================
// Widget_SUB_SCREEN_vf1_369460
// FO: 0x00368830 | RVA: 0x00369430 | VA: 0x00769430 | address: VERIFIED
// 1.1.0 FO: 0x00369800 | RVA: 0x0036A400 | VA: 0x0076A400 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
int Widget_SUB_SCREEN_vf1_369460(uint32_t *this, int a2, int a3)
{
  int result;

  result = a2;
  if ( a2 < *(this + 1) )
    *(uint32_t *)(*(this + 2) + 4 * a2) = a3;
  return result;
}

//======================================================================
// Widget_SUBSCREEN_::Widget_dtor
// FO: 0x00368880 | RVA: 0x00369480 | VA: 0x00769480 | address: VERIFIED
// 1.1.0 FO: 0x00369850 | RVA: 0x0036A450 | VA: 0x0076A450 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
Widget_SUB_SCREEN *Widget_SUBSCREEN_::Widget_dtor(Widget_SUB_SCREEN *this, char a2)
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
// sub_3694F0
// FO: 0x003688C0 | RVA: 0x003694C0 | VA: 0x007694C0 | address: VERIFIED
// 1.1.0 FO: 0x00369890 | RVA: 0x0036A490 | VA: 0x0076A490 | code: same
// name: UNKNOWN
// called by: nobody found
// call: __thiscall
//======================================================================
int sub_3694F0(uint32_t *this, int a2)
{
  return *(uint32_t *)(*(this + 2) + 4 * a2);
}

//======================================================================
// SWidget::SWidget
// FO: 0x003688E0 | RVA: 0x003694E0 | VA: 0x007694E0 | address: VERIFIED
// 1.1.0 FO: 0x003698B0 | RVA: 0x0036A4B0 | VA: 0x0076A4B0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
SWidget *SWidget::SWidget(SWidget *this, int a2)
{
  int i;

  this->maxNumChildren_4 = a2;
  this->__vftable = (Widget_SUB_SCREEN_vtbl *)&Widget<SUB_SCREEN>::`vftable';
  this->next_C = this;
  this->children_8 = (Widget_SUB_SCREEN **)mem_alloc(4 * a2, 0, 0, 1, 0xDu);
  for ( i = 0; i < this->maxNumChildren_4; ++i )
    this->children_8[i] = 0;
  this->__vftable = (Widget_SUB_SCREEN_vtbl *)&SWidget::`vftable';
  return this;
}

//======================================================================
// SWidget::SWidget_dtor_0
// FO: 0x00368950 | RVA: 0x00369550 | VA: 0x00769550 | address: VERIFIED
// 1.1.0 FO: 0x00369920 | RVA: 0x0036A520 | VA: 0x0076A520 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void SWidget::SWidget_dtor_0(SWidget *this)
{
  Widget_SUB_SCREEN **children;

  children = this->children_8;
  this->__vftable = (Widget_SUB_SCREEN_vtbl *)&Widget<SUB_SCREEN>::`vftable';
  Mem_free(children);
}

//======================================================================
// SsItemExamine::SsItemExamine
// FO: 0x00368970 | RVA: 0x00369570 | VA: 0x00769570 | address: VERIFIED
// 1.1.0 FO: 0x00369940 | RVA: 0x0036A540 | VA: 0x0076A540 | code: same
// called by: SsCapMain::init, SsItemMain::init, SsPzzlMain::init
// call: __thiscall
//======================================================================
SsItemExamine *SsItemExamine::SsItemExamine(SsItemExamine *this)
{
  int i;

  this->__vftable = (Widget_SUB_SCREEN_vtbl *)&Widget<SUB_SCREEN>::`vftable';
  this->next_C = this;
  this->maxNumChildren_4 = 1;
  this->children_8 = (Widget_SUB_SCREEN **)mem_alloc(4u, 0, 0, 1, 0xDu);
  for ( i = 0; i < this->maxNumChildren_4; ++i )
    this->children_8[i] = 0;
  this->__vftable = (Widget_SUB_SCREEN_vtbl *)&SsItemExamine::`vftable';
  return this;
}

//======================================================================
// SsItemExamine::SsItemExamine_dtor_0
// FO: 0x003689D0 | RVA: 0x003695D0 | VA: 0x007695D0 | address: VERIFIED
// 1.1.0 FO: 0x003699A0 | RVA: 0x0036A5A0 | VA: 0x0076A5A0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void SsItemExamine::SsItemExamine_dtor_0(SsItemExamine *this)
{
  Widget_SUB_SCREEN **children;

  children = this->children_8;
  this->__vftable = (Widget_SUB_SCREEN_vtbl *)&Widget<SUB_SCREEN>::`vftable';
  Mem_free(children);
}

//======================================================================
// CapSelect::CapSelect
// FO: 0x003689F0 | RVA: 0x003695F0 | VA: 0x007695F0 | address: VERIFIED
// 1.1.0 FO: 0x003699C0 | RVA: 0x0036A5C0 | VA: 0x0076A5C0 | code: same
// called by: SsCapMain::init
// call: __thiscall
//======================================================================
CapSelect *CapSelect::CapSelect(CapSelect *this)
{
  int i;

  this->__vftable = (Widget_SUB_SCREEN_vtbl *)&Widget<SUB_SCREEN>::`vftable';
  this->next_C = this;
  this->maxNumChildren_4 = 1;
  this->children_8 = (Widget_SUB_SCREEN **)mem_alloc(4u, 0, 0, 1, 0xDu);
  for ( i = 0; i < this->maxNumChildren_4; ++i )
    this->children_8[i] = 0;
  this->__vftable = (Widget_SUB_SCREEN_vtbl *)&CapSelect::`vftable';
  return this;
}

//======================================================================
// CapSelect::CapSelect_dtor_0
// FO: 0x00368A50 | RVA: 0x00369650 | VA: 0x00769650 | address: VERIFIED
// 1.1.0 FO: 0x00369A20 | RVA: 0x0036A620 | VA: 0x0076A620 | code: same
// GameCube name: CapSelect::~CapSelect
// called by: nobody found
// call: __thiscall
//======================================================================
void CapSelect::CapSelect_dtor_0(CapSelect *this)
{
  Widget_SUB_SCREEN **children;

  children = this->children_8;
  this->__vftable = (Widget_SUB_SCREEN_vtbl *)&Widget<SUB_SCREEN>::`vftable';
  Mem_free(children);
}

//======================================================================
// SsCapMain::init
// FO: 0x00368A70 | RVA: 0x00369670 | VA: 0x00769670 | address: VERIFIED
// 1.1.0 FO: 0x00369A40 | RVA: 0x0036A640 | VA: 0x0076A640 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void SsCapMain::init(SsCapMain *this, SUB_SCREEN *subScreen)
{
  CapSelect *capSelect;
  CapSelect *capSelect2;
  SsItemExamine *ssItemExamine;
  SsItemExamine *ssItemExamine2;
  int dword14;
  int dword18;
  SSCRN_CAP *sscrnCap;

  capSelect = (CapSelect *)operator new(0x14u);
  if ( capSelect )
    capSelect2 = CapSelect::CapSelect(capSelect);
  else
    capSelect2 = 0;
  this->dword14 = capSelect2;
  ssItemExamine = (SsItemExamine *)operator new(0x70u);
  if ( ssItemExamine )
    ssItemExamine2 = SsItemExamine::SsItemExamine(ssItemExamine);
  else
    ssItemExamine2 = 0;
  dword14 = this->dword14;
  this->dword18 = ssItemExamine2;
  if ( *(int *)(dword14 + 4) > 0 )
    **(uint32_t **)(dword14 + 8) = ssItemExamine2;
  dword18 = this->dword18;
  if ( *(int *)(dword18 + 4) > 0 )
    **(uint32_t **)(dword18 + 8) = this->dword14;
  IdTexDataLoad((uint32_t)&subScreen->pCapDat_1FC[*((uint32_t *)subScreen->pCapDat_1FC + 5)], (TEX_OWNER)9);
  IDSystem::set(
    &IdSub,
    (ID_FILE_HEADER *)&subScreen->pCapDat_1FC[*((uint32_t *)subScreen->pCapDat_1FC + 6)],
    0xFFu,
    IDC_SSCRN_0,
    0xCu,
    6u,
    0);
  sscrnLightCreate(subScreen, (uint16_t *)&subScreen->cmmnPointer_1D8[*((uint32_t *)subScreen->cmmnPointer_1D8 + 0x14)]);
  MesData.m_Data_4[2] = (MdtHeader_mb *)&subScreen->pCapDat_1FC[*((uint32_t *)subScreen->pCapDat_1FC + 4)];
  MesData.m_flag_18[2] = 1;
  sscrnMainMenuInit(subScreen, 0);
  this->dword10 = 0;
  sscrnCap = (SSCRN_CAP *)mem_alloc(3u, 0, 0, 1, 0xDu);
  subScreen->cap_30C = sscrnCap;
  sscrnCap->m_cap_row_0 = 0;
  subScreen->cap_30C->m_cap_col_1 = 0;
  subScreen->cap_30C->m_cap_no_2 = 0;
  if ( subScreen->open_flag_2C == SS_OPEN_CAP )
    this->dword1C = this->dword18;
  else
    this->dword1C = this->dword14;
}

//======================================================================
// SsCapMain::quit
// FO: 0x00368BE0 | RVA: 0x003697E0 | VA: 0x007697E0 | address: VERIFIED
// 1.1.0 FO: 0x00369BB0 | RVA: 0x0036A7B0 | VA: 0x0076A7B0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void SsCapMain::quit(SsCapMain *this, SUB_SCREEN *subScreen)
{
  void (__thiscall ***dword14)(uint32_t, int); // ecx
  void (__thiscall ***dword18)(uint32_t, int); // ecx

  sscrnLightClear(subScreen);
  sscrnLightCreate(subScreen, (uint16_t *)&subScreen->cmmnPointer_1D8[*((uint32_t *)subScreen->cmmnPointer_1D8 + 0x12)]);
  if ( *(uint32_t *)(this->dword14 + 0x10) == 1 )
  {
    FadeSet(FADE_NO_SYSTEM, 0, 0xFF000000, 7u, 0, 0);
    subScreen->menu_old_262 = 0;
    subScreen->scrn_out_func_48 = sscrn_cap_out;
  }
  else
  {
    subScreen->scrn_out_func_48 = 0;
  }
  Mem_free(subScreen->cap_30C);
  dword14 = (void (__thiscall ***)(uint32_t, int))this->dword14;
  if ( dword14 )
    (**dword14)(dword14, 1);
  dword18 = (void (__thiscall ***)(uint32_t, int))this->dword18;
  if ( dword18 )
    (**dword18)(dword18, 1);
  this->dword1C = 0;
}

//======================================================================
// Widget_SUBSCREEN___transit
// FO: 0x00368CB0 | RVA: 0x003698B0 | VA: 0x007698B0 | address: VERIFIED
// 1.1.0 FO: 0x00369C80 | RVA: 0x0036A880 | VA: 0x0076A880 | code: same
// called by: BuyItemNum::move, BuyMenuSelect::move, CapSelect::move, CaseChange::move, FileSelect::move, ItemCombine::move, ItemCommand::move, ItemSelect::move (+16 more)
// call: __thiscall
//======================================================================
void Widget_SUBSCREEN___transit(Widget_SUB_SCREEN *this, int a2, SUB_SCREEN *subScreen)
{
  Widget_SUB_SCREEN *children;

  if ( this->children_8[a2] )
  {
    this->quit(this, subScreen);
    children = this->children_8[a2];
    this->next_C = children;
    children->init(children, subScreen);
    this->next_C->next_C = this->next_C;
  }
}

//======================================================================
// SWidget::SWidget_dtor
// FO: 0x00368D00 | RVA: 0x00369900 | VA: 0x00769900 | address: VERIFIED
// 1.1.0 FO: 0x00369CD0 | RVA: 0x0036A8D0 | VA: 0x0076A8D0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
SWidget *SWidget::SWidget_dtor(SWidget *this, char a2)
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
// SsItemExamine::SsItemExamine_dtor
// FO: 0x00368D40 | RVA: 0x00369940 | VA: 0x00769940 | address: VERIFIED
// 1.1.0 FO: 0x00369D10 | RVA: 0x0036A910 | VA: 0x0076A910 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
uint32_t *SsItemExamine::SsItemExamine_dtor(uint32_t *this, char a2)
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
// CapSelect::CapSelect_dtor
// FO: 0x00368D80 | RVA: 0x00369980 | VA: 0x00769980 | address: VERIFIED
// 1.1.0 FO: 0x00369D50 | RVA: 0x0036A950 | VA: 0x0076A950 | code: same
// GameCube name: CapSelect::~CapSelect
// called by: nobody found
// call: __thiscall
//======================================================================
uint32_t *CapSelect::CapSelect_dtor(uint32_t *this, char a2)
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
// SsCapInit::move
// FO: 0x00368DC0 | RVA: 0x003699C0 | VA: 0x007699C0 | address: VERIFIED
// 1.1.0 FO: 0x00369D90 | RVA: 0x0036A990 | VA: 0x0076A990 | code: changed
// 1.0.6 code: src_106/Sscrn/ss_cap.cpp
// called by: nobody found
// call: __thiscall
//======================================================================
void SsCapInit::move(SsCapInit *this, SUB_SCREEN *pSscrn)
{
  char filename;
  int mram_size;
  GXColor s_col;

  switch ( this->field_10 )
  {
    case 0:
      s_col = 0;
      FadeSet(FADE_NO_SYSTEM, 0, 0xFF000000, 5u, 0, 0);
      ++this->field_10;
      goto LABEL_3;
    case 1:
LABEL_3:
      if ( (Fade[0].be_flg_18 & 1) != 0 )
        return;
      ++this->field_10;
LABEL_5:
      IDSystem::dispSw(&IdSys, IDC_LIFE_METER, 0);
      IDSystem::dispSw(&IdSys, IDC_BLLT_ICON, 0);
      IDSystem::dispSw(&IdSub, IDC_SSCRN_PESETA, 0);
      IDSystem::dispSw(&IdSub, IDC_SSCRN_MAIN_MENU, 0);
      IDSystem::dispSw(&IdSys, IDC_LASER_GAUGE, 0);
      sscrnDataFilename(pSscrn, "ss_cap.dat");
      dword_87B140 = DvdReadN(pSscrn->filename_0, (uint32_t)pSscrn->pzzlPointer_1DC, 0, 0, 0, 0x10u);
      if ( dword_87B140 > 0 )
      {
        IdSubErase();
        IdNumErase();
        IdFreeBuffer();
        sscrnModelClear();
        sscrnLightClear(pSscrn);
        pSscrn->alpha_flag_265 = 1;
        pSscrn->alpha_cnt_266 = 0;
        pSscrn->trans_off_41 = 1;
        ++this->field_10;
        dword_87B134 = 0;
LABEL_7:
        if ( cDvd::ReadCheck(&Dvd, dword_87B140, (uint32_t *)&mram_size, (uint32_t *)&s_col, 0) == 1 )
        {
          pSscrn->pCapDat_1FC = pSscrn->pzzlPointer_1DC;
          ++this->field_10;
          switch ( pSscrn->filename_0[4] )
          {
            case 'e':
              dword_87B134 = 0x36000003;
              break;
            case 'h':
              filename = pSscrn->filename_0[5];
              if ( filename == 0x74 )
              {
                dword_87B134 = 0x36000006;
              }
              else if ( filename == 0x73 )
              {
                dword_87B134 = 0x36000009;
              }
              break;
            case 'n':
              dword_87B134 = 0x36000001;
              break;
            case 'p':
              dword_87B134 = 0x36000000;
              break;
            case 'r':
              dword_87B134 = 0x36000002;
              break;
            case 's':
              dword_87B134 = 0x36000005;
              break;
            case 't':
              dword_87B134 = 0x36000004;
              break;
            default:
              break;
          }
          __GXLoadImagePack_0(dword_87B134, 0);
        }
      }
      return;
    case 2:
      goto LABEL_5;
    case 3:
      goto LABEL_7;
    case 4:
      if ( FindImageInPack(dword_87B134) )
        ++this->field_10;
      return;
    case 5:
      dword_87B134 = 0;
      FadeSet_0(0, 5u, 0);
      Widget_SUB_SCREEN_::transit(this, 0, pSscrn);
      return;
    default:
      return;
  }
}

//======================================================================
// SsCapMain::move
// FO: 0x003690B0 | RVA: 0x00369CB0 | VA: 0x00769CB0 | address: VERIFIED
// 1.1.0 FO: 0x0036A0B0 | RVA: 0x0036ACB0 | VA: 0x0076ACB0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void SsCapMain::move(SsCapMain *this, SUB_SCREEN *subScreen)
{
  DWORD *dword1C;
  int dword14;
  int v5;
  int v6;
  SUB_SCREEN *subScreen2;

  if ( this->dword1C )
  {
    MessageControl::setLayout(&cMesCtrl, 0, LAYOUT_SUBSCRN);
    if ( !this->dword10 )
    {
      dword1C = (DWORD *)this->dword1C;
      (*(void (__thiscall **)(DWORD *, SUB_SCREEN *))(*dword1C + 0xC))(dword1C, subScreen);
      this->field_20 = dword1C[3];
      dword14 = this->dword14;
      if ( this->dword1C == dword14 )
      {
        v5 = *(uint32_t *)(dword14 + 0x10) - 1;
        if ( !v5 )
        {
          subScreen2 = subScreen;
          v6 = 1;
          goto LABEL_8;
        }
        if ( v5 == 1 )
        {
          subScreen2 = subScreen;
          v6 = 0;
LABEL_8:
          subScreen->close_flag_34 |= 0x80000u;
          Widget_SUB_SCREEN_::transit(this, v6, subScreen2);
        }
      }
      this->dword1C = this->field_20;
    }
  }
}

//======================================================================
// CapSelect::move
// FO: 0x00369140 | RVA: 0x00369D40 | VA: 0x00769D40 | address: VERIFIED
// 1.1.0 FO: 0x0036A140 | RVA: 0x0036AD40 | VA: 0x0076AD40 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void CapSelect::move(CapSelect *this, SUB_SCREEN *subScreen)
{
  SSCRN_CAP *cap;
  cItem *item;
  cModel *model;
  int cap_no;
  char cap_row;
  char cap_col;
  char cap_col2;
  int8_t cap_row2;

  cap = subScreen->cap_30C;
  dispCapList(subScreen);
  this->field_10 = 0;
  if ( (Key.btn_trg_20.lo & KEY_SSCRN) != 0 )
  {
    this->field_10 = 2;
  }
  else if ( (Key.btn_trg_20.lo & KEY_CANCEL) != 0 )
  {
    this->field_10 = 1;
    SndCall(0, 5u, 0, 0, 0, 0);
  }
  else if ( (Key.btn_trg_20.lo & KEY_OK) != 0 )
  {
    item = cItemMgr::search(&ItemMgr, cap_tbl[cap->m_cap_no_2]);
    subScreen->p_exam_item_244 = item;
    if ( item )
    {
      if ( MapMgr.m_nArray_8 > 2 )
        model = (cMap *)((char *)MapMgr.m_Array_4 + 2 * MapMgr.m_blockSize_C);
      else
        model = 0;
      subScreen->p_exam_model_248 = model;
      Widget_SUB_SCREEN_::transit(this, 0, subScreen);
      SndCall(0, 0x1Au, 0, 0, 0, 0);
    }
  }
  else
  {
    cap_no = cap->m_cap_no_2;
    if ( KeyRepCheck(KEY_D) )
      --cap->m_cap_row_0;
    if ( KeyRepCheck(KEY_U) )
      ++cap->m_cap_row_0;
    cap_row = cap->m_cap_row_0;
    if ( cap->m_cap_row_0 >= 0 )
    {
      if ( cap_row > 3 )
        cap_row = 0;
    }
    else
    {
      cap_row = 3;
    }
    cap->m_cap_row_0 = cap_row;
    if ( KeyRepCheck(KEY_L) )
      --cap->m_cap_col_1;
    if ( KeyRepCheck(KEY_R) )
      ++cap->m_cap_col_1;
    cap_col = cap->m_cap_col_1;
    if ( cap_col >= 0 )
    {
      if ( cap_col <= 5 )
        cap_col2 = cap->m_cap_col_1;
      else
        cap_col2 = 0;
    }
    else
    {
      cap_col2 = 5;
    }
    cap_row2 = cap_col2 + 6 * cap->m_cap_row_0;
    cap->m_cap_no_2 = cap_row2;
    cap->m_cap_col_1 = cap_col2;
    if ( cap_no != cap_row2 )
      SndCall(0, 0xAu, 0, 0, 0, 0);
  }
}

//======================================================================
// sub_369FD0
// FO: 0x00369370 | RVA: 0x00369F70 | VA: 0x00769F70 | address: VERIFIED
// 1.1.0 FO: 0x0036A370 | RVA: 0x0036AF70 | VA: 0x0076AF70 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
BOOL sub_369FD0(int a1, uint16_t *a2)
{
  return FixedFrame::operator==(a2, a1);
}

//======================================================================
// wrap_memchr_369FF0
// FO: 0x00369390 | RVA: 0x00369F90 | VA: 0x00769F90 | address: VERIFIED
// 1.1.0 FO: 0x0036A390 | RVA: 0x0036AF90 | VA: 0x0076AF90 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void *wrap_memchr_369FF0(void *Buf, size_t MaxCount, char *a3)
{
  return memchr(Buf, *a3, MaxCount);
}

//======================================================================
// get_bool_this_0FC_36AFE0
// FO: 0x003693E0 | RVA: 0x00369FE0 | VA: 0x00769FE0 | address: VERIFIED
// 1.1.0 FO: 0x0036A3E0 | RVA: 0x0036AFE0 | VA: 0x0076AFE0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
char get_bool_this_0FC_36AFE0(uint8_t *this)
{
  return *(this + 0xFC);
}

//======================================================================
// field_set_0xFC_36A050
// FO: 0x003693F0 | RVA: 0x00369FF0 | VA: 0x00769FF0 | address: VERIFIED
// 1.1.0 FO: 0x0036A3F0 | RVA: 0x0036AFF0 | VA: 0x0076AFF0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
char field_set_0xFC_36A050(uint8_t *this, char a2)
{
  *(this + 0xFC) = a2;
  return a2;
}

//======================================================================
// sub_36A070
// FO: 0x00369410 | RVA: 0x0036A010 | VA: 0x0076A010 | address: VERIFIED
// 1.1.0 FO: 0x0036A410 | RVA: 0x0036B010 | VA: 0x0076B010 | code: same
// name: UNKNOWN
// called by: nobody found
// call: __thiscall
//======================================================================
char sub_36A070(uint8_t *this, int a2)
{
  return *(this + 0x100 * a2 + 0x104);
}

//======================================================================
// copy1Fields_36A090
// FO: 0x00369430 | RVA: 0x0036A030 | VA: 0x0076A030 | address: VERIFIED
// 1.1.0 FO: 0x0036A430 | RVA: 0x0036B030 | VA: 0x0076B030 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
int copy1Fields_36A090(uint8_t *this, char a2, int a3)
{
  *(this + 0x100 * a3 + 0x104) = a2;
  return a3 << 8;
}

//======================================================================
// getStageCount_36A0B0
// FO: 0x00369450 | RVA: 0x0036A050 | VA: 0x0076A050 | address: VERIFIED
// 1.1.0 FO: 0x0036A450 | RVA: 0x0036B050 | VA: 0x0076B050 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: FileSelect::move, InitializeItemsByDifficulty
// call: int __usercall getStageCount_36A0B0@<eax>(int a1@<eax>)
//======================================================================
int getStageCount_36A0B0(int a1)
{
  int result;

  switch ( a1 )
  {
    case 0:
      result = 0xC;
      break;
    case 1:
      result = (pG->gameDifficulty_847C > DIFFICULTY_EASY) + 9;
      break;
    case 2:
      result = 7;
      break;
    case 3:
      result = 5;
      break;
    default:
      result = 0;
      break;
  }
  return result;
}

//======================================================================
// getStageCountForMenu_36A110
// FO: 0x003694B0 | RVA: 0x0036A0B0 | VA: 0x0076A0B0 | address: VERIFIED
// 1.1.0 FO: 0x0036A4B0 | RVA: 0x0036B0B0 | VA: 0x0076B0B0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: FileSelect::move, dispFileList
// call: __fastcall
//======================================================================
int getStageCountForMenu_36A110(int a1, int a2)
{
  int result;

  switch ( a2 )
  {
    case 0:
      result = 0xC;
      break;
    case 1:
      result = (pG->gameDifficulty_847C > DIFFICULTY_EASY) + 9;
      break;
    case 2:
      result = 7;
      break;
    case 3:
      result = 5;
      break;
    default:
      result = 0;
      break;
  }
  if ( (pG->Flags_SYSTEM_0_54 & SYS_PS2_ADA_GAME) == 0 && a2 == SubScreenWk.stage_no_1AC - 1 )
    ++result;
  return result;
}

//======================================================================
// InitializeItemsByDifficulty_helper_36A190
// FO: 0x00369530 | RVA: 0x0036A130 | VA: 0x0076A130 | address: VERIFIED
// 1.1.0 FO: 0x0036A530 | RVA: 0x0036B130 | VA: 0x0076B130 | code: same
// name: GUESS (was unnamed in the original listing)
// address taken by: InitializeItemsByDifficulty
// call: int __usercall InitializeItemsByDifficulty_helper_36A190@<eax>(uint8_t *a1, uint8_t *a2)
//======================================================================
int InitializeItemsByDifficulty_helper_36A190(uint8_t *a1, uint8_t *a2)
{
  return a1[2] - a2[2];
}

//======================================================================
// InitializeItemsByDifficulty
// FO: 0x00369550 | RVA: 0x0036A150 | VA: 0x0076A150 | address: VERIFIED
// 1.1.0 FO: 0x0036A550 | RVA: 0x0036B150 | VA: 0x0076B150 | code: same
// called by: SsFileMain::init
//======================================================================
void InitializeItemsByDifficulty()
{
  int difficultyLevel;
  uint8_t *v1;
  ITEM_ID *v2;
  cItem *item;
  int DifficultyMapping;
  int v5;
  size_t v6;
  int v7;
  uint32_t v8[19];
  int16_t v9;
  int v10;
  int v11;
  int v12;
  int v13;
  int v14;
  int v15;
  int v16;
  int v17;
  int v18;
  int v19;
  int v20;
  int v21;
  int16_t v22;

  v8[0] = 0xAD00AC;
  v8[1] = 0xAF00AE;
  v8[2] = 0xB100B0;
  v8[3] = 0xB300B2;
  v8[4] = 0xB500B4;
  v8[5] = 0xB700B6;
  v8[6] = 0;
  v8[7] = 0;
  v8[8] = 0x490048;
  v8[9] = 0x4B004A;
  v8[0xA] = 0x4D004C;
  v8[0xB] = 0x50004E;
  v8[0xC] = 0x4F00F4;
  memset(&v8[0xD], 0, 0xC);
  v8[0x10] = 0xF600F5;
  v8[0x11] = 0xF800F7;
  v8[0x12] = 0xFA00F9;
  v9 = 0xFB;
  v10 = 0;
  v11 = 0;
  v12 = 0;
  v13 = 0;
  v14 = 0x1060000;
  v15 = 0x1080107;
  v16 = 0x10A0109;
  v17 = 0;
  v18 = 0;
  v19 = 0;
  v20 = 0;
  v21 = 0;
  v22 = 0;
  for ( difficultyLevel = 0; difficultyLevel < 4; ++difficultyLevel )
  {
    v7 = 0;
    if ( GetDifficultyMapping(difficultyLevel) > 0 )
    {
      v1 = (char *)&unk_87B14A + 0x40 * difficultyLevel;
      v2 = (ITEM_ID *)&v8[8 * difficultyLevel];
      do
      {
        item = cItemMgr::search(&ItemMgr, *v2);
        if ( item )
        {
          *((uint16_t *)v1 + 0xFFFFFFFF) = item->id_0;
          *v1 = item->weapon_6[0];
        }
        else
        {
          *((uint16_t *)v1 + 0xFFFFFFFF) = 0xFFFF;
          *v1 = 0xFF;
        }
        ++v7;
        ++v2;
        v1 += 4;
        DifficultyMapping = GetDifficultyMapping(difficultyLevel);
      }
      while ( v5 < DifficultyMapping );
    }
    switch ( difficultyLevel )
    {
      case 0:
        v6 = 0xC;
        break;
      case 1:
        v6 = (pG->gameDifficulty_847C > DIFFICULTY_EASY) + 9;
        break;
      case 2:
        v6 = 7;
        break;
      case 3:
        v6 = 5;
        break;
      default:
        v6 = 0;
        break;
    }
    qsort(&word_87B148[0x20 * difficultyLevel], v6, 4u, (_CoreCrtNonSecureSearchSortCompareFunction)CompareByteOffset2);
  }
}
// 36B298: variable 'v5' is possibly undefined

//======================================================================
// noxref_36B390
// FO: 0x00369790 | RVA: 0x0036A390 | VA: 0x0076A390 | address: VERIFIED
// 1.1.0 FO: 0x0036A790 | RVA: 0x0036B390 | VA: 0x0076B390 | code: same
// called by: nobody found
// call: int16_t __usercall noxref_36B390@<ax>(int a1@<eax>, int a2)
//======================================================================
int16_t noxref_36B390(int a1, int a2)
{
  return word_87B148[0x20 * a1 + 2 * a2];
}

//======================================================================
// SsCapInit::SsCapInit
// FO: 0x00371C70 | RVA: 0x00372870 | VA: 0x00772870 | address: VERIFIED
// 1.1.0 FO: 0x00372D00 | RVA: 0x00373900 | VA: 0x00773900 | code: same
// called by: SubScreenTask
// call: __thiscall
//======================================================================
SsCapInit *SsCapInit::SsCapInit(SsCapInit *this)
{
  int i;

  this->__vftable = (Widget_SUB_SCREEN_vtbl *)&Widget<SUB_SCREEN>::`vftable';
  this->next_C = this;
  this->maxNumChildren_4 = 1;
  this->children_8 = (Widget_SUB_SCREEN **)mem_alloc(4u, 0, 0, 1, 0xDu);
  for ( i = 0; i < this->maxNumChildren_4; ++i )
    this->children_8[i] = 0;
  this->__vftable = (Widget_SUB_SCREEN_vtbl *)&SsCapInit::`vftable';
  return this;
}

//======================================================================
// SsCapInit::SsCapInit_dtor_0
// FO: 0x00371CD0 | RVA: 0x003728D0 | VA: 0x007728D0 | address: VERIFIED
// 1.1.0 FO: 0x00372D60 | RVA: 0x00373960 | VA: 0x00773960 | code: same
// GameCube name: SsCapInit::~SsCapInit
// called by: nobody found
// call: __thiscall
//======================================================================
void SsCapInit::SsCapInit_dtor_0(SsCapInit *this)
{
  Widget_SUB_SCREEN **children;

  children = this->children_8;
  this->__vftable = (Widget_SUB_SCREEN_vtbl *)&Widget<SUB_SCREEN>::`vftable';
  Mem_free(children);
}

//======================================================================
// SsCapMain::SsCapMain
// FO: 0x00371CF0 | RVA: 0x003728F0 | VA: 0x007728F0 | address: VERIFIED
// 1.1.0 FO: 0x00372D80 | RVA: 0x00373980 | VA: 0x00773980 | code: same
// called by: SubScreenTask
// call: __thiscall
//======================================================================
SsCapMain *SsCapMain::SsCapMain(SsCapMain *this)
{
  int i;

  this->__vftable = (Widget_SUB_SCREEN_vtbl *)&Widget<SUB_SCREEN>::`vftable';
  this->next_C = this;
  this->maxNumChildren_4 = 2;
  this->children_8 = (Widget_SUB_SCREEN **)mem_alloc(8u, 0, 0, 1, 0xDu);
  for ( i = 0; i < this->maxNumChildren_4; ++i )
    this->children_8[i] = 0;
  this->__vftable = (Widget_SUB_SCREEN_vtbl *)&SsCapMain::`vftable';
  return this;
}

//======================================================================
// SsCapMain::SsCapMain_dtor_0
// FO: 0x00371D50 | RVA: 0x00372950 | VA: 0x00772950 | address: VERIFIED
// 1.1.0 FO: 0x00372DE0 | RVA: 0x003739E0 | VA: 0x007739E0 | code: same
// GameCube name: SsCapMain::~SsCapMain
// called by: nobody found
// call: __thiscall
//======================================================================
void SsCapMain::SsCapMain_dtor_0(SsCapMain *this)
{
  Widget_SUB_SCREEN **children;

  children = this->children_8;
  this->__vftable = (Widget_SUB_SCREEN_vtbl *)&Widget<SUB_SCREEN>::`vftable';
  Mem_free(children);
}

//======================================================================
// SsCapInit::SsCapInit_dtor
// FO: 0x00372B20 | RVA: 0x00373720 | VA: 0x00773720 | address: VERIFIED
// 1.1.0 FO: 0x00373BB0 | RVA: 0x003747B0 | VA: 0x007747B0 | code: same
// GameCube name: SsCapInit::~SsCapInit
// called by: nobody found
// call: __thiscall
//======================================================================
SsCapInit *SsCapInit::SsCapInit_dtor(SsCapInit *this, char a2)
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
// SsCapMain::SsCapMain_dtor
// FO: 0x00372B60 | RVA: 0x00373760 | VA: 0x00773760 | address: VERIFIED
// 1.1.0 FO: 0x00373BF0 | RVA: 0x003747F0 | VA: 0x007747F0 | code: same
// GameCube name: SsCapMain::~SsCapMain
// called by: nobody found
// call: __thiscall
//======================================================================
SsCapMain *SsCapMain::SsCapMain_dtor(SsCapMain *this, char a2)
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
// dynInit_flt_87B138_plusPi_6FEE20
// FO: 0x006FE220 | RVA: 0x006FEE20 | VA: 0x00AFEE20 | address: VERIFIED
// 1.1.0 FO: 0x006FF570 | RVA: 0x00700170 | VA: 0x00B00170 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_87B138_plusPi_6FEE20()
{
  flt_87B138 = flt_81BED0 + 3.141592741012573;
}

