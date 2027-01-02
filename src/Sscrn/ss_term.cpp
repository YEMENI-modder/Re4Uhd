// Sscrn/ss_term.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 31 | FO 0x00371870 .. 0x006FE360

#include "bio4.h"

// ---- Globals used only by this file ----
SsTermMainMdtInfo_mb OpeMesDat[24] = // EXE VA 0x00C1A46C (1.1.0: 0x00C1DCD4) LIKELY
{
  { 140u, 0u, 0u, 0u, 0u },
  { 141u, 0u, 0u, 0u, 0u },
  { 142u, 0u, 0u, 0u, 0u },
  { 143u, 0u, 0u, 0u, 0u },
  { 144u, 0u, 0u, 0u, 0u },
  { 145u, 0u, 0u, 0u, 0u },
  { 146u, 0u, 0u, 0u, 0u },
  { 147u, 0u, 0u, 0u, 0u },
  { 148u, 0u, 0u, 0u, 0u },
  { 149u, 0u, 0u, 0u, 0u },
  { 150u, 0u, 0u, 0u, 0u },
  { 151u, 0u, 0u, 0u, 0u },
  { 152u, 0u, 0u, 0u, 0u },
  { 153u, 0u, 0u, 0u, 0u },
  { 154u, 0u, 0u, 0u, 0u },
  { 155u, 0u, 0u, 0u, 0u },
  { 156u, 0u, 0u, 0u, 0u },
  { 157u, 0u, 0u, 0u, 0u },
  { 158u, 0u, 0u, 0u, 0u },
  { 159u, 0u, 0u, 0u, 0u },
  { 160u, 0u, 0u, 0u, 0u },
  { 161u, 0u, 0u, 0u, 0u },
  { 162u, 0u, 0u, 0u, 0u },
  { 163u, 0u, 0u, 0u, 0u }
};
float flt_81DEB4 = 1.5707964; // weak | EXE VA 0x00C1A64C (1.1.0: 0x00C1DEB4) VERIFIED
int dword_81DF38 = 600; // weak | EXE VA 0x00C1A6D0 (1.1.0: 0x00C1DF38) VERIFIED
int dword_81DF3C = 5; // weak | EXE VA 0x00C1A6D4 (1.1.0: 0x00C1DF3C) VERIFIED
int dword_81DF40 = 1215; // weak | EXE VA 0x00C1A6D8 (1.1.0: 0x00C1DF40) VERIFIED
int dword_81DF44 = 444; // weak | EXE VA 0x00C1A6DC (1.1.0: 0x00C1DF44) VERIFIED
char byte_81DF4C[12] = // EXE VA 0x00C1A6E4 (1.1.0: 0x00C1DF4C) VERIFIED
{
  '\0',
  '\x80',
  '\xD9',
  'C',
  '\0',
  '\x80',
  '\xC5',
  '\xC4',
  '\0',
  '\x80',
  'T',
  'D'
}; // weak
char byte_81DF58[12] = { '\0', '\0', '\0', '\0', '\0', '\0', '\xC8', '\xC4', '\0', '\x80', 'm', 'D' }; // weak | EXE VA 0x00C1A6F0 (1.1.0: 0x00C1DF58) VERIFIED
int dword_87BB5C; // idb | EXE VA 0x00C782DC (1.1.0: 0x00C7BB5C) VERIFIED
float flt_87BB60; // weak | EXE VA 0x00C782E0 (1.1.0: 0x00C7BB60) VERIFIED

//======================================================================
// SsTermInit::SsTermInit
// FO: 0x00371870 | RVA: 0x00372470 | VA: 0x00772470 | address: VERIFIED
// 1.1.0 FO: 0x00372900 | RVA: 0x00373500 | VA: 0x00773500 | code: same
// called by: SubScreenTask
// call: __thiscall
//======================================================================
SsTermInit *SsTermInit::SsTermInit(SsTermInit *this)
{
  int i;

  this->__vftable = (Widget_SUB_SCREEN_vtbl *)&Widget<SUB_SCREEN>::`vftable';
  this->next_C = this;
  this->maxNumChildren_4 = 1;
  this->children_8 = (Widget_SUB_SCREEN **)mem_alloc(4u, 0, 0, 1, 0xDu);
  for ( i = 0; i < this->maxNumChildren_4; ++i )
    this->children_8[i] = 0;
  this->__vftable = (Widget_SUB_SCREEN_vtbl *)&SsTermInit::`vftable';
  return this;
}

//======================================================================
// SsTermInit::SsTermInit_dtor_0
// FO: 0x003718D0 | RVA: 0x003724D0 | VA: 0x007724D0 | address: VERIFIED
// 1.1.0 FO: 0x00372960 | RVA: 0x00373560 | VA: 0x00773560 | code: same
// GameCube name: SsTermInit::~SsTermInit
// called by: nobody found
// call: __thiscall
//======================================================================
void SsTermInit::SsTermInit_dtor_0(SsTermInit *this)
{
  Widget_SUB_SCREEN **children;

  children = this->children_8;
  this->__vftable = (Widget_SUB_SCREEN_vtbl *)&Widget<SUB_SCREEN>::`vftable';
  Mem_free(children);
}

//======================================================================
// SsTermMain::SsTermMain
// FO: 0x003718F0 | RVA: 0x003724F0 | VA: 0x007724F0 | address: VERIFIED
// 1.1.0 FO: 0x00372980 | RVA: 0x00373580 | VA: 0x00773580 | code: same
// called by: SubScreenTask
// call: __thiscall
//======================================================================
SsTermMain *SsTermMain::SsTermMain(SsTermMain *this)
{
  int i;

  this->__vftable = (Widget_SUB_SCREEN_vtbl *)&Widget<SUB_SCREEN>::`vftable';
  this->next_C = this;
  this->maxNumChildren_4 = 1;
  this->children_8 = (Widget_SUB_SCREEN **)mem_alloc(4u, 0, 0, 1, 0xDu);
  for ( i = 0; i < this->maxNumChildren_4; ++i )
    this->children_8[i] = 0;
  this->__vftable = (Widget_SUB_SCREEN_vtbl *)&SsTermMain::`vftable';
  return this;
}

//======================================================================
// SsTermMain::SsTermMain_dtor_0
// FO: 0x00371950 | RVA: 0x00372550 | VA: 0x00772550 | address: VERIFIED
// 1.1.0 FO: 0x003729E0 | RVA: 0x003735E0 | VA: 0x007735E0 | code: same
// GameCube name: SsTermMain::~SsTermMain
// called by: nobody found
// call: __thiscall
//======================================================================
void SsTermMain::SsTermMain_dtor_0(SsTermMain *this)
{
  Widget_SUB_SCREEN **children;

  children = this->children_8;
  this->__vftable = (Widget_SUB_SCREEN_vtbl *)&Widget<SUB_SCREEN>::`vftable';
  Mem_free(children);
}

//======================================================================
// SsTermInit::SsTermInit_dtor
// FO: 0x00372920 | RVA: 0x00373520 | VA: 0x00773520 | address: VERIFIED
// 1.1.0 FO: 0x003739B0 | RVA: 0x003745B0 | VA: 0x007745B0 | code: same
// GameCube name: SsTermInit::~SsTermInit
// called by: nobody found
// call: __thiscall
//======================================================================
SsTermInit *SsTermInit::SsTermInit_dtor(SsTermInit *this, char a2)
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
// SsTermMain::SsTermMain_dtor
// FO: 0x00372960 | RVA: 0x00373560 | VA: 0x00773560 | address: VERIFIED
// 1.1.0 FO: 0x003739F0 | RVA: 0x003745F0 | VA: 0x007745F0 | code: same
// GameCube name: SsTermMain::~SsTermMain
// called by: nobody found
// call: __thiscall
//======================================================================
SsTermMain *SsTermMain::SsTermMain_dtor(SsTermMain *this, char a2)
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
// get_bool_this_42_399F60
// FO: 0x00398270 | RVA: 0x00398E70 | VA: 0x00798E70 | address: VERIFIED
// 1.1.0 FO: 0x00399360 | RVA: 0x00399F60 | VA: 0x00799F60 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
char get_bool_this_42_399F60(uint8_t *this)
{
  return *(this + 0x42);
}

//======================================================================
// SsTermMain::OpeMesTblInit
// FO: 0x00398280 | RVA: 0x00398E80 | VA: 0x00798E80 | address: VERIFIED
// 1.1.0 FO: 0x00399370 | RVA: 0x00399F70 | VA: 0x00799F70 | code: same
// called by: SsTermMain::init
// call: __thiscall
//======================================================================
void SsTermMain::OpeMesTblInit(SsTermMain *this, SUB_SCREEN *subScreen)
{
  OpeMesDat[0].mdt_ptr_8 = (uint32_t)&subScreen->pTermMes_1EC[*((uint32_t *)subScreen->pTermMes_1EC + 0x104) + 0x400];
  OpeMesDat[1].mdt_ptr_8 = (uint32_t)&subScreen->pTermMes_1EC[*((uint32_t *)subScreen->pTermMes_1EC + 0x105) + 0x400];
  OpeMesDat[2].mdt_ptr_8 = (uint32_t)&subScreen->pTermMes_1EC[*((uint32_t *)subScreen->pTermMes_1EC + 0x106) + 0x400];
  OpeMesDat[3].mdt_ptr_8 = (uint32_t)&subScreen->pTermMes_1EC[*((uint32_t *)subScreen->pTermMes_1EC + 0x107) + 0x400];
  OpeMesDat[4].mdt_ptr_8 = (uint32_t)&subScreen->pTermMes_1EC[*((uint32_t *)subScreen->pTermMes_1EC + 0x108) + 0x400];
  OpeMesDat[5].mdt_ptr_8 = (uint32_t)&subScreen->pTermMes_1EC[*((uint32_t *)subScreen->pTermMes_1EC + 0x109) + 0x400];
  OpeMesDat[6].mdt_ptr_8 = (uint32_t)&subScreen->pTermMes_1EC[*((uint32_t *)subScreen->pTermMes_1EC + 0x10A) + 0x400];
  OpeMesDat[7].mdt_ptr_8 = (uint32_t)&subScreen->pTermMes_1EC[*((uint32_t *)subScreen->pTermMes_1EC + 0x10B) + 0x400];
  OpeMesDat[8].mdt_ptr_8 = (uint32_t)&subScreen->pTermMes_1EC[*((uint32_t *)subScreen->pTermMes_1EC + 0x10C) + 0x400];
  OpeMesDat[9].mdt_ptr_8 = (uint32_t)&subScreen->pTermMes_1EC[*((uint32_t *)subScreen->pTermMes_1EC + 0x10D) + 0x400];
  OpeMesDat[0xA].mdt_ptr_8 = (uint32_t)&subScreen->pTermMes_1EC[*((uint32_t *)subScreen->pTermMes_1EC + 0x10E) + 0x400];
  OpeMesDat[0xB].mdt_ptr_8 = (uint32_t)&subScreen->pTermMes_1EC[*((uint32_t *)subScreen->pTermMes_1EC + 0x10F) + 0x400];
  OpeMesDat[0xC].mdt_ptr_8 = (uint32_t)&subScreen->pTermMes_1EC[*((uint32_t *)subScreen->pTermMes_1EC + 0x110) + 0x400];
  OpeMesDat[0xD].mdt_ptr_8 = (uint32_t)&subScreen->pTermMes_1EC[*((uint32_t *)subScreen->pTermMes_1EC + 0x104) + 0x400];
  OpeMesDat[0xE].mdt_ptr_8 = (uint32_t)&subScreen->pTermMes_1EC[*((uint32_t *)subScreen->pTermMes_1EC + 0x105) + 0x400];
  OpeMesDat[0xF].mdt_ptr_8 = (uint32_t)&subScreen->pTermMes_1EC[*((uint32_t *)subScreen->pTermMes_1EC + 0x106) + 0x400];
  OpeMesDat[0x10].mdt_ptr_8 = (uint32_t)&subScreen->pTermMes_1EC[*((uint32_t *)subScreen->pTermMes_1EC + 0x107) + 0x400];
  OpeMesDat[0x11].mdt_ptr_8 = (uint32_t)&subScreen->pTermMes_1EC[*((uint32_t *)subScreen->pTermMes_1EC + 0x108) + 0x400];
  OpeMesDat[0x12].mdt_ptr_8 = (uint32_t)&subScreen->pTermMes_1EC[*((uint32_t *)subScreen->pTermMes_1EC + 0x109) + 0x400];
  OpeMesDat[0x13].mdt_ptr_8 = (uint32_t)&subScreen->pTermMes_1EC[*((uint32_t *)subScreen->pTermMes_1EC + 0x104) + 0x400];
  OpeMesDat[0x14].mdt_ptr_8 = (uint32_t)&subScreen->pTermMes_1EC[*((uint32_t *)subScreen->pTermMes_1EC + 0x105) + 0x400];
  OpeMesDat[0x15].mdt_ptr_8 = (uint32_t)&subScreen->pTermMes_1EC[*((uint32_t *)subScreen->pTermMes_1EC + 0x106) + 0x400];
  OpeMesDat[0x16].mdt_ptr_8 = (uint32_t)&subScreen->pTermMes_1EC[*((uint32_t *)subScreen->pTermMes_1EC + 0x107) + 0x400];
  OpeMesDat[0x17].mdt_ptr_8 = (uint32_t)&subScreen->pTermMes_1EC[*((uint32_t *)subScreen->pTermMes_1EC + 0x108) + 0x400];
  OpeMesDat[0].seq_ptr_4 = (uint32_t)&subScreen->pTermMes_1EC[*((uint32_t *)subScreen->pTermMes_1EC + 0x111) + 0x400];
  OpeMesDat[1].seq_ptr_4 = (uint32_t)&subScreen->pTermMes_1EC[*((uint32_t *)subScreen->pTermMes_1EC + 0x112) + 0x400];
  OpeMesDat[2].seq_ptr_4 = (uint32_t)&subScreen->pTermMes_1EC[*((uint32_t *)subScreen->pTermMes_1EC + 0x113) + 0x400];
  OpeMesDat[3].seq_ptr_4 = (uint32_t)&subScreen->pTermMes_1EC[*((uint32_t *)subScreen->pTermMes_1EC + 0x114) + 0x400];
  OpeMesDat[4].seq_ptr_4 = (uint32_t)&subScreen->pTermMes_1EC[*((uint32_t *)subScreen->pTermMes_1EC + 0x115) + 0x400];
  OpeMesDat[5].seq_ptr_4 = (uint32_t)&subScreen->pTermMes_1EC[*((uint32_t *)subScreen->pTermMes_1EC + 0x116) + 0x400];
  OpeMesDat[6].seq_ptr_4 = (uint32_t)&subScreen->pTermMes_1EC[*((uint32_t *)subScreen->pTermMes_1EC + 0x117) + 0x400];
  OpeMesDat[7].seq_ptr_4 = (uint32_t)&subScreen->pTermMes_1EC[*((uint32_t *)subScreen->pTermMes_1EC + 0x118) + 0x400];
  OpeMesDat[8].seq_ptr_4 = (uint32_t)&subScreen->pTermMes_1EC[*((uint32_t *)subScreen->pTermMes_1EC + 0x119) + 0x400];
  OpeMesDat[9].seq_ptr_4 = (uint32_t)&subScreen->pTermMes_1EC[*((uint32_t *)subScreen->pTermMes_1EC + 0x11A) + 0x400];
  OpeMesDat[0xA].seq_ptr_4 = (uint32_t)&subScreen->pTermMes_1EC[*((uint32_t *)subScreen->pTermMes_1EC + 0x11B) + 0x400];
  OpeMesDat[0xB].seq_ptr_4 = (uint32_t)&subScreen->pTermMes_1EC[*((uint32_t *)subScreen->pTermMes_1EC + 0x11C) + 0x400];
  OpeMesDat[0xC].seq_ptr_4 = (uint32_t)&subScreen->pTermMes_1EC[*((uint32_t *)subScreen->pTermMes_1EC + 0x11D) + 0x400];
  OpeMesDat[0xD].seq_ptr_4 = (uint32_t)&subScreen->pTermMes_1EC[*((uint32_t *)subScreen->pTermMes_1EC + 0x10A) + 0x400];
  OpeMesDat[0xE].seq_ptr_4 = (uint32_t)&subScreen->pTermMes_1EC[*((uint32_t *)subScreen->pTermMes_1EC + 0x10B) + 0x400];
  OpeMesDat[0xF].seq_ptr_4 = (uint32_t)&subScreen->pTermMes_1EC[*((uint32_t *)subScreen->pTermMes_1EC + 0x10C) + 0x400];
  OpeMesDat[0x10].seq_ptr_4 = (uint32_t)&subScreen->pTermMes_1EC[*((uint32_t *)subScreen->pTermMes_1EC + 0x10D) + 0x400];
  OpeMesDat[0x11].seq_ptr_4 = (uint32_t)&subScreen->pTermMes_1EC[*((uint32_t *)subScreen->pTermMes_1EC + 0x10E) + 0x400];
  OpeMesDat[0x12].seq_ptr_4 = (uint32_t)&subScreen->pTermMes_1EC[*((uint32_t *)subScreen->pTermMes_1EC + 0x10F) + 0x400];
  OpeMesDat[0x13].seq_ptr_4 = (uint32_t)&subScreen->pTermMes_1EC[*((uint32_t *)subScreen->pTermMes_1EC + 0x109) + 0x400];
  OpeMesDat[0x14].seq_ptr_4 = (uint32_t)&subScreen->pTermMes_1EC[*((uint32_t *)subScreen->pTermMes_1EC + 0x10A) + 0x400];
  OpeMesDat[0x15].seq_ptr_4 = (uint32_t)&subScreen->pTermMes_1EC[*((uint32_t *)subScreen->pTermMes_1EC + 0x10B) + 0x400];
  OpeMesDat[0x16].seq_ptr_4 = (uint32_t)&subScreen->pTermMes_1EC[*((uint32_t *)subScreen->pTermMes_1EC + 0x10C) + 0x400];
  OpeMesDat[0x17].seq_ptr_4 = (uint32_t)&subScreen->pTermMes_1EC[*((uint32_t *)subScreen->pTermMes_1EC + 0x10D) + 0x400];
}

//======================================================================
// SsTermMain_pickOpeMessage_3994E0
// FO: 0x003988B0 | RVA: 0x003994B0 | VA: 0x007994B0 | address: VERIFIED
// 1.1.0 FO: 0x003999A0 | RVA: 0x0039A5A0 | VA: 0x0079A5A0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __stdcall
//======================================================================
uint32_t SsTermMain_pickOpeMessage_3994E0(int a1)
{
  uint32_t result;
  int v2;

  if ( pG->OpeSaveWK_8410.OwFlag_14[0] )
  {
    result = Rnd() % a1;
    v2 = 0;
    if ( a1 <= 0 )
    {
      return a1;
    }
    else
    {
      while ( ((0x80000000 >> (result & 0x1F)) & pG->OpeSaveWK_8410.OwFlag_14[result >> 5]) != 0 )
      {
        if ( (int)++result >= a1 )
          result = 0;
        if ( ++v2 >= a1 )
          return a1;
      }
      pG->OpeSaveWK_8410.OwFlag_14[result >> 5] |= 0x80000000 >> (result & 0x1F);
    }
  }
  else
  {
    pG->OpeSaveWK_8410.OwFlag_14[0] |= 0x80000000;
    return 0;
  }
  return result;
}

//======================================================================
// SsTermMain::OpeMdtSetSub
// FO: 0x00398970 | RVA: 0x00399570 | VA: 0x00799570 | address: VERIFIED
// 1.1.0 FO: 0x00399A60 | RVA: 0x0039A660 | VA: 0x0079A660 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void SsTermMain::OpeMdtSetSub(SsTermMain *this, int NoStr, OpeMesSeq *pSeq, uint8_t *pMdt)
{
  int v4;

  this->Ope_1C.MesDatNow_20.NoStr = NoStr;
  this->Ope_1C.MesDatNow_20.pMdt = pMdt;
  this->Ope_1C.MesDatNow_20.pSeq = pSeq;
  v4 = *((uint32_t *)SubScreenWk.cmmnPointer_1D8 + 5);
  MesData.m_flag_18[0] = 1;
  MesData.m_Data_4[0] = (MdtHeader_mb *)&SubScreenWk.cmmnPointer_1D8[v4];
  MesData.m_Data_4[2] = (MdtHeader_mb *)this->Ope_1C.MesDatNow_20.pMdt;
  MesData.m_flag_18[2] = 0;
  this->Ope_1C.FrameNowPartial_14 = 0.0;
  this->Ope_1C.SeqNo_C = 0;
  this->Ope_1C.MesTimer_10 = 0;
  this->Ope_1C.FrameNow_18 = 0;
  this->Ope_1C.SndId_4 = 0;
  this->Ope_1C.EtcFlag_0 &= ~0x8000000u;
}

//======================================================================
// SsTermMain::OpeMesSet
// FO: 0x003989E0 | RVA: 0x003995E0 | VA: 0x007995E0 | address: VERIFIED
// 1.1.0 FO: 0x00399AD0 | RVA: 0x0039A6D0 | VA: 0x0079A6D0 | code: same
// called by: SsTermMain::OpeMesMove, SsTermMain::OpeSeqMove
// call: __thiscall
//======================================================================
void SsTermMain::OpeMesSet(SsTermMain *this, int mes_no, int time)
{
  ID_UNIT *unit;
  int px;
  int i;
  int py;

  this->Ope_1C.WhoNoOld_34 = 0xFF;
  pG->Flags_DISP_0_58 &= ~DPF_MESSAGE;
  if ( mes_no == 0xFFFFFFFF )
  {
    MessageControl::WaitEnd(&cMesCtrl, 0);
    this->Ope_1C.MesNoOld_8 = 0xFFFFFFFF;
    this->Ope_1C.MesTimer_10 = time;
  }
  else
  {
    unit = IDSystem::unitPtr(&IdSub, 0xFEu, IDC_SSCRN_NEAR_0);
    px = 0;
    py = 0;
    if ( unit )
    {
      px = (int)((unit->pos0_94.x + 320.0) * 0.800000011920929);
      py = (int)(0.800000011920929 * (240.0 - unit->pos0_94.y));
    }
    for ( i = 0; i < 0x10; ++i )
      MessageControl::Delete(&cMesCtrl, i);
    MessageControl::MesSet(&cMesCtrl, mes_no, px, py, 0x3000054u, 0, 0, 2);
    MessageControl::Move(&cMesCtrl);
    this->Ope_1C.MesNoOld_8 = mes_no;
    this->Ope_1C.MesTimer_10 = time;
  }
}

//======================================================================
// SsTermMain::OpeMesName
// FO: 0x00398B00 | RVA: 0x00399700 | VA: 0x00799700 | address: VERIFIED
// 1.1.0 FO: 0x00399BF0 | RVA: 0x0039A7F0 | VA: 0x0079A7F0 | code: same
// called by: SsTermMain::move
// call: __thiscall
//======================================================================
void SsTermMain::OpeMesName(SsTermMain *this)
{
  ID_UNIT *unit;
  int px;
  int py;
  int8_t who2;
  uint32_t num[4];

  unit = IDSystem::unitPtr(&IdSub, 0xFDu, IDC_SSCRN_NEAR_0);
  px = 0;
  py = 0;
  if ( unit )
  {
    px = (int)((unit->pos0_94.x + 320.0) * 0.800000011920929);
    py = (int)(0.800000011920929 * (240.0 - unit->pos0_94.y));
  }
  who2 = cMesCtrl.m_Msg_8[0].m_who_FC;
  num[0] = 0x3B;
  num[1] = 0x3C;
  num[2] = 0x3D;
  num[3] = 0x3E;
  if ( cMesCtrl.m_Msg_8[0].m_who_FC != (char)0xFF && cMesCtrl.m_Msg_8[0].m_who_FC != this->Ope_1C.WhoNoOld_34 )
  {
    if ( cMesCtrl.m_Msg_8[0].m_who_FC < 4 )
      MessageControl::MesSet(&cMesCtrl, num[cMesCtrl.m_Msg_8[0].m_who_FC], px, py, 0x3020051u, 1, 0, 3);
    else
      cLog::err_nullsubver(0, 0, "SsTermMain::OpeMesSet : who no failed");
    this->Ope_1C.WhoNoOld_34 = who2;
  }
}

//======================================================================
// SsTermMain::OpeMesClear
// FO: 0x00398C30 | RVA: 0x00399830 | VA: 0x00799830 | address: VERIFIED
// 1.1.0 FO: 0x00399D20 | RVA: 0x0039A920 | VA: 0x0079A920 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void SsTermMain::OpeMesClear(SsTermMain *this)
{
  int MesTimer;
  int v2;

  MesTimer = this->Ope_1C.MesTimer_10;
  if ( MesTimer > 0 )
  {
    v2 = MesTimer - 1;
    this->Ope_1C.MesTimer_10 = v2;
    if ( v2 <= 0 )
    {
      this->Ope_1C.MesTimer_10 = 0;
      pG->Flags_DISP_0_58 |= DPF_MESSAGE;
    }
  }
}

//======================================================================
// SsTermMain::OpeSndStrPlay
// FO: 0x00398C60 | RVA: 0x00399860 | VA: 0x00799860 | address: VERIFIED
// 1.1.0 FO: 0x00399D50 | RVA: 0x0039A950 | VA: 0x0079A950 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void SsTermMain::OpeSndStrPlay(SsTermMain *this, int no, float a3)
{
  int sndStrReqRet;

  sndStrReqRet = SndStrReq(1, no, 1u, 0, 0, a3);
  if ( sndStrReqRet )
  {
    do
    {
      TaskSleep(1u);
      TaskSleep(1u);
    }
    while ( !SndStrStatusCk_0(sndStrReqRet, 2u) );
    SndStrReq_0(sndStrReqRet, 2, 0, 0);
  }
  this->Ope_1C.SndId_4 = sndStrReqRet;
}

//======================================================================
// SsTermMain::OpeSndStrStop
// FO: 0x00398CE0 | RVA: 0x003998E0 | VA: 0x007998E0 | address: VERIFIED
// 1.1.0 FO: 0x00399DD0 | RVA: 0x0039A9D0 | VA: 0x0079A9D0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void SsTermMain::OpeSndStrStop(SsTermMain *this)
{
  uint32_t SndId;

  SndId = this->Ope_1C.SndId_4;
  if ( SndId )
  {
    SndStrReq_0(SndId, 8, 0, 0);
    this->Ope_1C.SndId_4 = 0;
  }
}

//======================================================================
// partnerDataName
// FO: 0x00398D10 | RVA: 0x00399910 | VA: 0x00799910 | address: VERIFIED
// 1.1.0 FO: 0x00399E00 | RVA: 0x0039AA00 | VA: 0x0079AA00 | code: same
// called by: SsTermInit::move
// call: int __usercall partnerDataName@<eax>(int a1@<eax>, char *a2@<edx>)
//======================================================================
int partnerDataName(int a1, char *Buffer2)
{
  uint32_t v3[24];

  v3[0] = "101";
  v3[1] = "102";
  v3[2] = "103a";
  v3[3] = "103b";
  v3[4] = "104";
  v3[5] = "105";
  v3[6] = "106";
  v3[7] = "107";
  v3[8] = "108";
  v3[9] = "109";
  v3[0xA] = "110";
  v3[0xB] = "111";
  v3[0xC] = "112";
  v3[0xD] = "201";
  v3[0xE] = "202";
  v3[0xF] = "203";
  v3[0x10] = "204";
  v3[0x11] = "205";
  v3[0x12] = "206";
  v3[0x13] = "301";
  v3[0x14] = "302";
  v3[0x15] = "303";
  v3[0x16] = "304";
  v3[0x17] = "305";
  return sprintf(Buffer2, "SS/cmn/ss_oc%s.dat", (const char *)v3[a1]);
}

//======================================================================
// partnerType
// FO: 0x00398E10 | RVA: 0x00399A10 | VA: 0x00799A10 | address: VERIFIED
// 1.1.0 FO: 0x00399F00 | RVA: 0x0039AB00 | VA: 0x0079AB00 | code: same
// called by: nobody found
//======================================================================
int partnerType(int a1)
{
  uint32_t v2[24];

  memset(v2, 0, 0x38);
  v2[0xE] = 1;
  v2[0xF] = 1;
  v2[0x10] = 1;
  v2[0x11] = 1;
  v2[0x12] = 1;
  v2[0x13] = 2;
  v2[0x14] = 2;
  v2[0x15] = 2;
  v2[0x16] = 2;
  v2[0x17] = 3;
  return v2[a1];
}

//======================================================================
// SsTermInit::init
// FO: 0x00398EB0 | RVA: 0x00399AB0 | VA: 0x00799AB0 | address: VERIFIED
// 1.1.0 FO: 0x00399FA0 | RVA: 0x0039ABA0 | VA: 0x0079ABA0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void SsTermInit::init(SsTermInit *this, SUB_SCREEN *subScreen)
{
  this->_rno_14 = 2;
}

//======================================================================
// terminalCameraInit
// FO: 0x00398EC0 | RVA: 0x00399AC0 | VA: 0x00799AC0 | address: VERIFIED
// 1.1.0 FO: 0x00399FB0 | RVA: 0x0039ABB0 | VA: 0x0079ABB0 | code: same
// called by: SsTermMain::init
// call: void __usercall terminalCameraInit(float *a1@<eax>)
//======================================================================
void terminalCameraInit(float *pCam)
{
  const Point3d *target;
  const Point3d *camPos;

  pCam[0x2C] = 0.0;
  pCam[0x2D] = 0.0;
  target = (const Point3d *)(pCam + 0x2C);
  pCam[0x2E] = 0.0;
  camPos = (const Point3d *)(pCam + 0x29);
  pCam[0x29] = 0.0;
  pCam[0x2A] = 0.0;
  pCam[0x2B] = 2000.0;
  pCam[0x31] = 0.0;
  pCam[0x32] = 1.0;
  pCam[0x33] = 0.0;
  pCam[0x30] = 50.0;
  CameraSetOrientationUp((CAMERA *)pCam);
  C_MTXPerspective((float (*)[4])(pCam + 0x19), pCam[0x30], 1.3333334, ZNEAR, ZFAR);
  pCam[0x3D] = PSVECDistance(camPos, target);
  C_MTXLookAt((float (*)[4])(pCam + 3), camPos, (const Vec *)(pCam + 0x31), target);
}

//======================================================================
// SsTermMain::quit
// FO: 0x00398FB0 | RVA: 0x00399BB0 | VA: 0x00799BB0 | address: VERIFIED
// 1.1.0 FO: 0x0039A0A0 | RVA: 0x0039ACA0 | VA: 0x0079ACA0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void SsTermMain::quit(SsTermMain *this, SUB_SCREEN *subScreen)
{
  SndCall(0, 0x15u, 0, 0, 0, 0);
  subScreen->close_flag_34 |= 8u;
}

//======================================================================
// SsTermMain::OpeMdtSetNo
// FO: 0x00398FE0 | RVA: 0x00399BE0 | VA: 0x00799BE0 | address: VERIFIED
// 1.1.0 FO: 0x0039A0D0 | RVA: 0x0039ACD0 | VA: 0x0079ACD0 | code: same
// called by: SsTermMain::OpeMdtSet, SsTermMain::move
// call: __thiscall
//======================================================================
void SsTermMain::OpeMdtSetNo(SsTermMain *this, OpeMdtNo no)
{
  uint8_t *mdt_ptr;
  OpeMesSeq *seq_ptr;
  int v4;

  if ( no < OpeMdtNo_Max )
  {
    mdt_ptr = (uint8_t *)OpeMesDat[no].mdt_ptr_8;
    seq_ptr = (OpeMesSeq *)OpeMesDat[no].seq_ptr_4;
    this->Ope_1C.MesDatNow_20.NoStr = OpeMesDat[no].unk0;
    this->Ope_1C.MesDatNow_20.pMdt = mdt_ptr;
    this->Ope_1C.MesDatNow_20.pSeq = seq_ptr;
    v4 = *((uint32_t *)SubScreenWk.cmmnPointer_1D8 + 5);
    MesData.m_flag_18[0] = 1;
    MesData.m_Data_4[0] = (MdtHeader_mb *)&SubScreenWk.cmmnPointer_1D8[v4];
    MesData.m_Data_4[2] = (MdtHeader_mb *)this->Ope_1C.MesDatNow_20.pMdt;
    MesData.m_flag_18[2] = 0;
    this->Ope_1C.FrameNowPartial_14 = 0.0;
    this->Ope_1C.SeqNo_C = 0;
    this->Ope_1C.MesTimer_10 = 0;
    this->Ope_1C.FrameNow_18 = 0;
    this->Ope_1C.SndId_4 = 0;
    this->Ope_1C.EtcFlag_0 &= ~0x8000000u;
  }
  else
  {
    cLog::err_nullsubver(0, 0, "SsTermMain::OpeMdtSetNo [%d]", no);
  }
}

//======================================================================
// SsTermMain::OpeSeqMove
// FO: 0x00399090 | RVA: 0x00399C90 | VA: 0x00799C90 | address: VERIFIED
// 1.1.0 FO: 0x0039A180 | RVA: 0x0039AD80 | VA: 0x0079AD80 | code: same
// called by: SsTermMain::OpeMesMove
// call: __thiscall
//======================================================================
bool SsTermMain::OpeSeqMove(SsTermMain *this, OpeMesSeq *mes_seq)
{
  uint32_t SndId;
  int i;

  if ( mes_seq->Timer_C == 0xFFFFFFFF )
  {
    SndId = this->Ope_1C.SndId_4;
    if ( SndId )
    {
      SndStrReq_0(SndId, 8, 0, 0);
      this->Ope_1C.SndId_4 = 0;
    }
    for ( i = 0; i < 0x10; ++i )
      MessageControl::Delete(&cMesCtrl, i);
    return 0;
  }
  else
  {
    SsTermMain::OpeMesSet(this, mes_seq->NoMes_8, mes_seq->Timer_C);
    ++this->Ope_1C.SeqNo_C;
    return 1;
  }
}

//======================================================================
// termMotionSet
// FO: 0x00399110 | RVA: 0x00399D10 | VA: 0x00799D10 | address: VERIFIED
// 1.1.0 FO: 0x0039A200 | RVA: 0x0039AE00 | VA: 0x0079AE00 | code: same
// called by: SsTermMain::OpeMesMove
// call: int __usercall termMotionSet@<eax>(uint32_t *a1@<esi>, uint8_t hokan_time)
//======================================================================
int termMotionSet(uint32_t *a1, uint8_t hokan_time)
{
  cMap *pEm;
  cModelInfo *ModelInfoAddr;
  cModel *pEm2;
  cModelInfo *modelInfo;

  pEm = MapMgr.m_nArray_8 != 0 ? MapMgr.m_Array_4 : 0;
  MotionSetCore(
    pEm,
    &pEm->Motion_1D8,
    (uint16_t *)((char *)a1 + a1[0xC]),
    0,
    hokan_time,
    (MOTION_FLAGS_mb)0x8000u,
    0.0,
    0);
  ModelInfoAddr = GetModelInfoAddr(pEm->pModelInfo_15C, 3u);
  ShapeSet(ModelInfoAddr, 0, (uint16_t *)((char *)a1 + a1[0xD]), 2u);
  if ( MapMgr.m_nArray_8 > 2 )
    pEm2 = (cMap *)((char *)MapMgr.m_Array_4 + 2 * MapMgr.m_blockSize_C);
  else
    pEm2 = 0;
  MotionSetCore(
    pEm2,
    &pEm2->Motion_1D8,
    (uint16_t *)((char *)a1 + a1[0xE]),
    0,
    hokan_time,
    (MOTION_FLAGS_mb)0x8000u,
    0.0,
    0);
  modelInfo = GetModelInfoAddr(pEm2->pModelInfo_15C, 3u);
  return ShapeSet(modelInfo, 0, (uint16_t *)((char *)a1 + a1[0xF]), 0xAu);
}

//======================================================================
// termMotionCancel
// FO: 0x00399200 | RVA: 0x00399E00 | VA: 0x00799E00 | address: VERIFIED
// 1.1.0 FO: 0x0039A2F0 | RVA: 0x0039AEF0 | VA: 0x0079AEF0 | code: same
// called by: SsTermMain::init, SsTermMain::move
// call: void __usercall termMotionCancel(int a1@<edi>, uint8_t a2@<sil>)
//======================================================================
void termMotionCancel(int a1, uint8_t hokan_time)
{
  cModel *pEm;

  MotionSetCore(
    MapMgr.m_nArray_8 != 0 ? MapMgr.m_Array_4 : 0,
    MapMgr.m_nArray_8 != 0 ? &MapMgr.m_Array_4->Motion_1D8 : (MOTION_INFO *)0x1D8,
    (uint16_t *)&SubScreenWk.pTermDat_1E8[*((uint32_t *)SubScreenWk.pTermDat_1E8 + 0xD)],
    0,
    hokan_time,
    (MOTION_FLAGS_mb)0x8004u,
    0.0,
    0);
  if ( MapMgr.m_nArray_8 > 2 )
    pEm = (cMap *)((char *)MapMgr.m_Array_4 + 2 * MapMgr.m_blockSize_C);
  else
    pEm = 0;
  MotionSetCore(
    pEm,
    &pEm->Motion_1D8,
    (uint16_t *)(a1 + *(uint32_t *)(a1 + 0x10)),
    0,
    hokan_time,
    (MOTION_FLAGS_mb)0x8004u,
    0.0,
    0);
}

//======================================================================
// SsTermMain::OpeMdtSet
// FO: 0x003992A0 | RVA: 0x00399EA0 | VA: 0x00799EA0 | address: VERIFIED
// 1.1.0 FO: 0x0039A390 | RVA: 0x0039AF90 | VA: 0x0079AF90 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void SsTermMain::OpeMdtSet(SsTermMain *this)
{
  OpeMdtNo opeMdtSetInitRet;

  opeMdtSetInitRet = OpeMdtSetInit();
  SsTermMain::OpeMdtSetNo(this, opeMdtSetInitRet);
}

//======================================================================
// SsTermMain::OpeMesMove
// FO: 0x003992C0 | RVA: 0x00399EC0 | VA: 0x00799EC0 | address: VERIFIED
// 1.1.0 FO: 0x0039A3B0 | RVA: 0x0039AFB0 | VA: 0x0079AFB0 | code: same
// called by: SsTermMain::move
// call: __thiscall
//======================================================================
BOOL SsTermMain::OpeMesMove(SsTermMain *this)
{
  int NoStr;
  int field_snd_related;
  ID_UNIT *unit;
  ID_UNIT *unit2;
  int MesTimer;
  int v7;
  uint32_t SndId;
  OpeMesSeq *opeMesSeq;
  BOOL result;
  uint32_t SndId2;
  int i;
  int v13;
  ID_UNIT *unit3;
  ID_UNIT *unit4;
  float FrameNowPartial;

  if ( !this->Ope_1C.FrameNow_18 )
  {
    if ( this->Ope_1C.SndId_4 )
      goto LABEL_8;
    NoStr = this->Ope_1C.MesDatNow_20.NoStr;
    if ( NoStr )
    {
      field_snd_related = this->field_snd_related_18;
      if ( field_snd_related )
      {
        if ( field_snd_related == 1 )
        {
          if ( SndStrStatusCk_0(SubScreenWk.sndId_31C, 0x10u) )
            return 0;
          this->field_snd_related_18 = 2;
        }
        else if ( field_snd_related == 2 )
        {
          this->Ope_1C.SndId_4 = j_j_SndStrReq(1, NoStr, 0.0);
          this->field_snd_related_18 = 0;
          this->Ope_1C.EtcFlag_0 |= 0x8000000u;
          return 0;
        }
      }
      else
      {
        if ( !SndStrReq_0(SubScreenWk.sndId_31C, 8, 0, 0) )
          return 0;
        this->field_snd_related_18 = 1;
      }
    }
  }
  if ( !this->Ope_1C.SndId_4 )
    goto LABEL_11;
LABEL_8:
  if ( (this->Ope_1C.EtcFlag_0 & 0x8000000) == 0 )
    goto LABEL_11;
  SceSleep(1u);
  if ( !SndStrStatusCk_0(this->Ope_1C.SndId_4, 2u) )
    return 0;
  SndStrReq_0(this->Ope_1C.SndId_4, 2, 0, 0);
  SceSleep(1u);
  this->Ope_1C.EtcFlag_0 &= ~0x8000000u;
LABEL_11:
  if ( !this->Ope_1C.FrameNow_18 )
  {
    if ( !SndStrStatusCk_0(this->Ope_1C.SndId_4, 0x10u) )
      return 0;
    FadeKillAll();
    termMotionSet((uint32_t *)SubScreenWk.pTelDat_204, 0xAu);
    this->_motion_set_14 = 1;
    unit = IDSystem::unitPtr(&IdSub, 0x13u, IDC_SSCRN_NEAR_0);
    IDSystem::setTime(&IdSub, unit, 0);
    unit->be_flag_0 |= 8u;
    unit->rev_flag_8A &= 0xF0u;
    unit2 = IDSystem::unitPtr(&IdSub, 0x14u, IDC_SSCRN_NEAR_0);
    IDSystem::setTime(&IdSub, unit2, 0);
    unit2->be_flag_0 |= 8u;
    unit2->rev_flag_8A &= 0xF0u;
  }
  if ( (this->Ope_1C.EtcFlag_0 & 0x10000000) != 0 )
    return ((Key.btn_trg_20.lo & 0x80000000) != 0 || Key.btn_trg_20.hi & 0x2000 | Key.btn_trg_20.lo & 0x40000000)
        && !SsTermMain::OpeSeqMove(this, &this->Ope_1C.MesDatNow_20.pSeq[this->Ope_1C.SeqNo_C]);
  MesTimer = this->Ope_1C.MesTimer_10;
  if ( MesTimer > 0 )
  {
    v7 = MesTimer - 1;
    this->Ope_1C.MesTimer_10 = v7;
    if ( v7 <= 0 )
    {
      this->Ope_1C.MesTimer_10 = 0;
      pG->Flags_DISP_0_58 |= DPF_MESSAGE;
    }
  }
  if ( (Key.btn_trg_20.lo & 0x40000) != 0 )
  {
    SndId = this->Ope_1C.SndId_4;
    if ( SndId )
    {
      SndStrReq_0(SndId, 8, 0, 0);
      this->Ope_1C.SndId_4 = 0;
    }
    this->Ope_1C.EtcFlag_0 |= 0x10000000u;
  }
  opeMesSeq = &this->Ope_1C.MesDatNow_20.pSeq[this->Ope_1C.SeqNo_C];
  if ( opeMesSeq->Frame_4 <= this->Ope_1C.FrameNow_18 )
  {
    while ( opeMesSeq->Timer_C != 0xFFFFFFFF )
    {
      SsTermMain::OpeMesSet(this, opeMesSeq->NoMes_8, opeMesSeq->Timer_C);
      opeMesSeq = &this->Ope_1C.MesDatNow_20.pSeq[++this->Ope_1C.SeqNo_C];
      if ( opeMesSeq->Frame_4 > this->Ope_1C.FrameNow_18 )
        goto LABEL_25;
    }
    SndId2 = this->Ope_1C.SndId_4;
    if ( SndId2 )
    {
      SndStrReq_0(SndId2, 8, 0, 0);
      this->Ope_1C.SndId_4 = 0;
    }
    for ( i = 0; i < 0x10; ++i )
      MessageControl::Delete(&cMesCtrl, i);
    return 1;
  }
LABEL_25:
  FrameNowPartial = pG->deltaTime_70 + this->Ope_1C.FrameNowPartial_14;
  this->Ope_1C.FrameNowPartial_14 = FrameNowPartial;
  if ( FrameNowPartial >= 1.0 )
  {
    ++this->Ope_1C.FrameNow_18;
    this->Ope_1C.FrameNowPartial_14 = FrameNowPartial - 1.0;
  }
  switch ( SubScreenWk.opeMdtNo_318 )
  {
    case 0xD:
      v13 = dword_81DF38;
      goto LABEL_45;
    case 0xE:
      if ( dword_81DF3C != this->Ope_1C.FrameNow_18 )
        return 0;
      unit3 = IDSystem::unitPtr(&IdSub, 0x16u, IDC_SSCRN_NEAR_0);
      unit3->be_flag_0 &= ~8u;
      unit4 = IDSystem::unitPtr(&IdSub, 0x15u, IDC_SSCRN_NEAR_0);
      goto LABEL_47;
    case 0xF:
      if ( dword_81DF40 != this->Ope_1C.FrameNow_18 )
        return 0;
      unit4 = IDSystem::unitPtr(&IdSub, 0x17u, IDC_SSCRN_NEAR_0);
      goto LABEL_47;
    case 0x11:
      v13 = dword_81DF44;
LABEL_45:
      if ( v13 != this->Ope_1C.FrameNow_18 )
        return 0;
      unit4 = IDSystem::unitPtr(&IdSub, 0x12u, IDC_SSCRN_NEAR_0);
LABEL_47:
      unit4->be_flag_0 |= 8u;
      unit4->rev_flag_8A &= 0xF0u;
      IDSystem::setTime(&IdSub, unit4, 0);
      result = 0;
      break;
    default:
      return 0;
  }
  return result;
}

//======================================================================
// SsTermInit::move
// FO: 0x00399710 | RVA: 0x0039A310 | VA: 0x0079A310 | address: VERIFIED
// 1.1.0 FO: 0x0039A800 | RVA: 0x0039B400 | VA: 0x0079B400 | code: changed
// 1.0.6 code: src_106/Sscrn/ss_term.cpp
// called by: nobody found
// call: __thiscall
//======================================================================
void SsTermInit::move(SsTermInit *this, SUB_SCREEN *pSscrn)
{
  char filename;
  int v4;
  int v5;
  int v6;
  Widget_SUB_SCREEN *children;
  GXColor s_col;
  char Buffer[15];
  char v10;

  switch ( this->_rno_14 )
  {
    case 0:
    case 1:
    case 2:
      IDSystem::dispSw(&IdSys, IDC_LIFE_METER, 0);
      IDSystem::dispSw(&IdSys, IDC_BLLT_ICON, 0);
      IDSystem::dispSw(&IdSub, IDC_SSCRN_PESETA, 0);
      sscrnModelFree(pSscrn);
      sscrnLightClear(pSscrn);
      sscrnDataFilename(pSscrn, "ss_term.dat");
      dword_87BB5C = DvdReadN(pSscrn->filename_0, 0, 0, 0, 0, 5u);
      IdSubErase();
      IdNumErase();
      IdFreeBuffer();
      ++this->_rno_14;
      switch ( pSscrn->filename_0[4] )
      {
        case 'e':
          __GXLoadImagePack(0x3D000003, 0);
          break;
        case 'h':
          filename = pSscrn->filename_0[5];
          if ( filename == 0x74 )
          {
            __GXLoadImagePack(0x3D000006, 0);
          }
          else if ( filename == 0x73 )
          {
            __GXLoadImagePack(0x3D000009, 0);
          }
          break;
        case 'n':
          __GXLoadImagePack(0x3D000001, 0);
          break;
        case 'p':
          __GXLoadImagePack(0x3D000000, 0);
          break;
        case 'r':
          __GXLoadImagePack(0x3D000002, 0);
          break;
        case 's':
          __GXLoadImagePack(0x3D000005, 0);
          break;
        case 't':
          __GXLoadImagePack(0x3D000004, 0);
          break;
        default:
          goto LABEL_13;
      }
      goto LABEL_13;
    case 3:
LABEL_13:
      cDvd::ReadCheck(&Dvd, dword_87BB5C, 0, 0, (uint32_t *)&s_col);
      pSscrn->pTermDat_1E8 = (uint8_t *)s_col;
      ++this->_rno_14;
      goto LABEL_14;
    case 4:
LABEL_14:
      sprintf(Buffer, "op/op%02d.das", HIBYTE(pG->curRoomId_4FAC));
      dword_87BB5C = DvdReadN(Buffer, 0, 0, 0, 0, 5u);
      cDvd::ReadCheck(&Dvd, dword_87BB5C, 0, 0, (uint32_t *)&s_col);
      pSscrn->pTermMes_1EC = (uint8_t *)s_col;
      __GXLoadImagePack(HIBYTE(pG->curRoomId_4FAC) | 0x19000000, 0);
      ++this->_rno_14;
      goto LABEL_15;
    case 5:
LABEL_15:
      partnerDataName(pSscrn->opeMdtNo_318, Buffer);
      dword_87BB5C = DvdReadN(Buffer, 0, 0, 0, 0, 5u);
      cDvd::ReadCheck(&Dvd, dword_87BB5C, 0, 0, (uint32_t *)&s_col);
      v4 = Buffer[0xD];
      v5 = 2 * (Buffer[0xC] - 0x30);
      pSscrn->pTelDat_204 = (uint8_t *)s_col;
      v6 = 0x10 * (Buffer[0xE] + 0x10 * (v4 + 8 * v5 - 0x30) - 0x30);
      if ( v10 != 0x2E )
        v6 = v6 + v10 - 0x60;
      __GXLoadImagePack(v6 + 0x1E000000, 0);
      ++this->_rno_14;
      goto LABEL_18;
    case 6:
LABEL_18:
      if ( pSscrn->open_flag_2C == SS_OPEN_TERM )
      {
        s_col = (GXColor)0xFF000000;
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
      return;
  }
}

//======================================================================
// SsTermMain::move
// FO: 0x00399A80 | RVA: 0x0039A680 | VA: 0x0079A680 | address: VERIFIED
// 1.1.0 FO: 0x0039AB90 | RVA: 0x0039B790 | VA: 0x0079B790 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void SsTermMain::move(SsTermMain *this, SUB_SCREEN *subScreen)
{
  uint32_t SndId;
  int v4;
  Widget_SUB_SCREEN *children;
  cModel *pMod;
  ID_UNIT *unit;
  ID_UNIT *unit2;
  cModel *pEm;
  cModelInfo **v10;
  int StartTimer;
  OpeMdtNo opeMdtSetInitRet;
  BOOL opeMesMoveRet;
  uint32_t SndId2;
  int i;
  float a2a;

  if ( (pG->Flags_SYSTEM_0_54 & SYS_SOFT_RESET) != 0 )
  {
    SndId = this->Ope_1C.SndId_4;
    v4 = 0;
    if ( SndId )
    {
      SndStrReq_0(SndId, 8, 0, 0);
      this->Ope_1C.SndId_4 = 0;
    }
    subScreen->close_flag_34 |= 8u;
    do
      MessageControl::Delete(&cMesCtrl, v4++);
    while ( v4 < 0x10 );
    if ( *this->children_8 )
    {
      this->quit(this, subScreen);
      children = *this->children_8;
      this->next_C = children;
      children->init(children, subScreen);
      this->next_C->next_C = this->next_C;
    }
  }
  else
  {
    if ( this->_motion_set_14 )
    {
      if ( !this->_motion_cancel_15 && (this->Ope_1C.EtcFlag_0 & 0x10000000) != 0 )
      {
        termMotionCancel((int)subScreen->pTelDat_204, 0xAu);
        ClrShape(MapMgr.m_nArray_8 != 0 ? MapMgr.m_Array_4 : 0);
        if ( MapMgr.m_nArray_8 > 2 )
          pMod = (cMap *)((char *)MapMgr.m_Array_4 + 2 * MapMgr.m_blockSize_C);
        else
          pMod = 0;
        ClrShape(pMod);
        this->_motion_cancel_15 = 1;
        unit = IDSystem::unitPtr(&IdSub, 0x13u, IDC_SSCRN_NEAR_0);
        IDSystem::setTime(&IdSub, unit, 0);
        unit->be_flag_0 |= 8u;
        unit->rev_flag_8A &= 0xF0u;
        unit2 = IDSystem::unitPtr(&IdSub, 0x14u, IDC_SSCRN_NEAR_0);
        IDSystem::setTime(&IdSub, unit2, 0);
        unit2->be_flag_0 |= 8u;
        unit2->rev_flag_8A &= 0xF0u;
      }
      MotionMove(MapMgr.m_nArray_8 != 0 ? MapMgr.m_Array_4 : 0, 0);
      ShapeMove(*(MapMgr.m_nArray_8 != 0 ? &MapMgr.m_Array_4->pModelInfo_15C : (cModelInfo **)0x15C));
      if ( MapMgr.m_nArray_8 > 2 )
        pEm = (cMap *)((char *)MapMgr.m_Array_4 + 2 * MapMgr.m_blockSize_C);
      else
        pEm = 0;
      MotionMove(pEm, 0);
      if ( MapMgr.m_nArray_8 > 2 )
        v10 = (cModelInfo **)((char *)MapMgr.m_Array_4 + 2 * MapMgr.m_blockSize_C);
      else
        v10 = 0;
      ShapeMove(v10[0x57]);
    }
    if ( !this->_rno_10 )
    {
      StartTimer = this->Ope_1C.StartTimer_1C;
      if ( StartTimer )
      {
        a2a = pG->deltaTime_70 + this->Ope_1C.FrameNowPartial_14;
        this->Ope_1C.FrameNowPartial_14 = a2a;
        if ( a2a >= 1.0 )
        {
          this->Ope_1C.StartTimer_1C = StartTimer - 1;
          this->Ope_1C.FrameNowPartial_14 = a2a - 1.0;
        }
        if ( this->Ope_1C.StartTimer_1C <= 0 )
        {
          opeMdtSetInitRet = OpeMdtSetInit();
          SsTermMain::OpeMdtSetNo(this, opeMdtSetInitRet);
        }
      }
      else
      {
        opeMesMoveRet = SsTermMain::OpeMesMove(this);
        SsTermMain::OpeMesName(this);
        if ( opeMesMoveRet || (Key.btn_trg_20.lo & LO_KEY_EV_CANCEL) != 0 || *((uint8_t *)memoryCard_DataAddrGet_maybe() + 0x42) )
        {
          SndId2 = this->Ope_1C.SndId_4;
          if ( SndId2 )
          {
            SndStrReq_0(SndId2, 8, 0, 0);
            this->Ope_1C.SndId_4 = 0;
          }
          subScreen->close_flag_34 |= 8u;
          for ( i = 0; i < 0x10; ++i )
            MessageControl::Delete(&cMesCtrl, i);
          Widget_SUB_SCREEN_::transit(this, 0, subScreen);
        }
      }
    }
  }
}

//======================================================================
// termModelAlloc
// FO: 0x00399DE0 | RVA: 0x0039A9E0 | VA: 0x0079A9E0 | address: VERIFIED
// 1.1.0 FO: 0x0039AEF0 | RVA: 0x0039BAF0 | VA: 0x0079BAF0 | code: same
// called by: SsTermMain::init
// call: cMap *__usercall termModelAlloc@<eax>(SUB_SCREEN *a1@<eax>)
//======================================================================
cMap *termModelAlloc(SUB_SCREEN *subScreen)
{
  void *(__thiscall *memAlloc)(cManager_cModelInfo_ *__hidden); // eax
  void (__thiscall *memClear)(cManager_cModelInfo_ *__hidden, void *, size_t); // eax
  void *(__thiscall *v3)(cManager_cParts_ *__hidden, uint32_t); // eax
  void (__thiscall *v4)(cManager_cParts_ *__hidden, void *, uint32_t); // eax
  void *(__thiscall *v5)(cManager_cMap_ *__hidden, uint32_t); // eax
  void (__thiscall *v6)(cManager_cMap_ *__hidden, void *, uint32_t); // eax
  cMap *result; // eax
  int i; // ebx
  cMap *v9; // esi

  subScreen->model_flag_38 |= 1u;
  memAlloc = sscrnModInfoMgr.memAlloc;
  sscrnModInfoMgr.m_Array_4 = 0;
  sscrnModInfoMgr.m_nArray_8 = 0;
  sscrnModInfoMgr.m_pAlive_14 = 0;
  sscrnModInfoMgr.m_Array_4 = (cModelInfo *)((int (__thiscall *)(cModInfoMgr *, uint32_t))memAlloc)(
                                              &sscrnModInfoMgr,
                                              0x10 * sscrnModInfoMgr.m_blockSize_C);
  memClear = sscrnModInfoMgr.memClear;
  sscrnModInfoMgr.m_nArray_8 = 0x10;
  memClear(&sscrnModInfoMgr, sscrnModInfoMgr.m_Array_4, 0x10 * sscrnModInfoMgr.m_blockSize_C);
  v3 = sscrnPartsMgr.memAlloc;
  sscrnPartsMgr.m_Array_4 = 0;
  sscrnPartsMgr.m_nArray_8 = 0;
  sscrnPartsMgr.m_pAlive_14 = 0;
  sscrnPartsMgr.m_Array_4 = (cParts *)v3(&sscrnPartsMgr, 0x180 * sscrnPartsMgr.m_blockSize_C);
  v4 = sscrnPartsMgr.memClear;
  sscrnPartsMgr.m_nArray_8 = 0x180;
  v4(&sscrnPartsMgr, sscrnPartsMgr.m_Array_4, 0x180 * sscrnPartsMgr.m_blockSize_C);
  v5 = MapMgr.memAlloc;
  cModel::mm = &sscrnModInfoMgr;
  cModel::pm = &sscrnPartsMgr;
  MapMgr.m_Array_4 = 0;
  MapMgr.m_nArray_8 = 0;
  MapMgr.m_pAlive_14 = 0;
  MapMgr.m_Array_4 = (cMap *)v5(&MapMgr, 0x10 * MapMgr.m_blockSize_C);
  v6 = MapMgr.memClear;
  MapMgr.m_nArray_8 = 0x10;
  result = (cMap *)((int (__thiscall *)(cMapMgr *, cMap *, uint32_t))v6)(
                     &MapMgr,
                     MapMgr.m_Array_4,
                     0x10 * MapMgr.m_blockSize_C);
  for ( i = 0; i < 0x10; ++i )
  {
    if ( i < MapMgr.m_nArray_8 )
    {
      result = (cMap *)MapMgr.m_blockSize_C;
      v9 = (cMap *)((char *)MapMgr.m_Array_4 + i * MapMgr.m_blockSize_C);
      if ( (v9->be_flag_4 & 0x601) == 0 )
      {
        MapMgr.memClear(&MapMgr, (char *)MapMgr.m_Array_4 + i * MapMgr.m_blockSize_C, MapMgr.m_blockSize_C);
        MapMgr.construct(&MapMgr, v9, 0);
        result = MapMgr.m_pAlive_14;
        if ( MapMgr.m_pAlive_14 )
        {
          while ( result != v9 )
          {
            result = (cMap *)result->pNext_8;
            if ( !result )
              goto LABEL_7;
          }
        }
        else
        {
LABEL_7:
          v9->pNext_8 = MapMgr.m_pAlive_14;
          MapMgr.m_pAlive_14 = v9;
        }
      }
    }
  }
  return result;
}

//======================================================================
// SsTermMain::init
// FO: 0x00399FE0 | RVA: 0x0039ABE0 | VA: 0x0079ABE0 | address: VERIFIED
// 1.1.0 FO: 0x0039B0F0 | RVA: 0x0039BCF0 | VA: 0x0079BCF0 | code: changed
// 1.0.6 code: src_106/Sscrn/ss_term.cpp
// called by: nobody found
// call: __thiscall
//======================================================================
void SsTermMain::init(SsTermMain *this, SUB_SCREEN *subScreen)
{
  ID_UNIT *unit;
  ID_UNIT *unit2;
  ID_UNIT *unit3;
  ID_UNIT *unit4;
  ID_UNIT *unit5;
  ID_UNIT *unit6;
  uint8_t language;
  cModel *model;
  uint32_t opeMdtNo;
  cModel *model2;
  char *blockSize;
  float *v15;
  char *blockSize2;
  cMap *map;
  float atan2fRet;
  Vec a_b;
  Vec b;
  uint32_t v21[24];

  IdSubErase();
  IdTexDataLoad((uint32_t)&subScreen->pTermDat_1E8[*((uint32_t *)subScreen->pTermDat_1E8 + 5)], (TEX_OWNER)9);
  IDSystem::set(
    &IdSub,
    (ID_FILE_HEADER *)&subScreen->pTermDat_1E8[*((uint32_t *)subScreen->pTermDat_1E8 + 8)],
    0xFFu,
    IDC_SSCRN_0,
    0xCu,
    5u,
    0);
  IDSystem::set(
    &IdSub,
    (ID_FILE_HEADER *)&subScreen->pTermDat_1E8[*((uint32_t *)subScreen->pTermDat_1E8 + 9)],
    0xFFu,
    IDC_SSCRN_NEAR_0,
    0xFu,
    2u,
    0);
  unit = IDSystem::unitPtr(&IdSub, 0x12u, IDC_SSCRN_NEAR_0);
  unit->be_flag_0 &= ~8u;
  unit->rev_flag_8A |= 0xFu;
  unit2 = IDSystem::unitPtr(&IdSub, 0x15u, IDC_SSCRN_NEAR_0);
  unit2->be_flag_0 &= ~8u;
  unit2->rev_flag_8A |= 0xFu;
  if ( SubScreenWk.opeMdtNo_318 != 0xE )
  {
    unit3 = IDSystem::unitPtr(&IdSub, 0x16u, IDC_SSCRN_NEAR_0);
    unit3->be_flag_0 &= ~8u;
    unit3->rev_flag_8A |= 0xFu;
  }
  unit4 = IDSystem::unitPtr(&IdSub, 0x17u, IDC_SSCRN_NEAR_0);
  unit4->be_flag_0 &= ~8u;
  unit4->rev_flag_8A |= 0xFu;
  unit5 = IDSystem::unitPtr(&IdSub, 0x13u, IDC_SSCRN_NEAR_0);
  unit5->be_flag_0 &= ~8u;
  unit5->rev_flag_8A |= 0xFu;
  unit6 = IDSystem::unitPtr(&IdSub, 0x14u, IDC_SSCRN_NEAR_0);
  unit6->be_flag_0 &= ~8u;
  unit6->rev_flag_8A |= 0xFu;
  SndCall(0, 0x14u, 0, 0, 0, 0);
  this->_rno_10 = 0;
  language = pSys->language_8;
  if ( !language || language == 6 || language == 7 )
    MessageControl::setupFont(&cMesCtrl, 0x1C, 0x1C, &subScreen->pTermDat_1E8[*((uint32_t *)subScreen->pTermDat_1E8 + 4)], 2u);
  MessageControl::setLayout(&cMesCtrl, 0, LAYOUT_OPERATOR);
  MessageControl::setLayout(&cMesCtrl, 1, LAYOUT_OPERATOR);
  memset(&this->Ope_1C, 0, sizeof(this->Ope_1C));
  SsTermMain::OpeMesTblInit(this, subScreen);
  this->Ope_1C.FrameNowPartial_14 = 0.0;
  this->Ope_1C.StartTimer_1C = 0x1E;
  this->Ope_1C.WhoNoOld_34 = 0xFF;
  cMesCtrl.m_Msg_8[0].m_who_FC = 0xFF;
  IdAllocBuffer();
  sscrnLightCreate(subScreen, (uint16_t *)&subScreen->cmmnPointer_1D8[*((uint32_t *)subScreen->cmmnPointer_1D8 + 0x15)]);
  terminalCameraInit((float *)&pG->Camera_74);
  termModelAlloc(subScreen);
  g_pPl = MapMgr.m_nArray_8 != 0 ? MapMgr.m_Array_4 : 0;
  if ( MapMgr.m_nArray_8 > 1 )
    model = (cMap *)((char *)MapMgr.m_Array_4 + MapMgr.m_blockSize_C);
  else
    model = 0;
  g_pWp = model;
  g_pl_flag = 0;
  g_wp_flag = 0;
  g_pBl = 0;
  g_bl_flag = 0;
  tel00ModelInit(MapMgr.m_nArray_8 != 0 ? MapMgr.m_Array_4 : 0, (int)subScreen->pTelDat_204);
  opeMdtNo = subScreen->opeMdtNo_318;
  v21[0xE] = 1;
  v21[0xF] = 1;
  v21[0x10] = 1;
  v21[0x11] = 1;
  v21[0x12] = 1;
  memset(v21, 0, 0x38);
  v21[0x13] = 2;
  v21[0x14] = 2;
  v21[0x15] = 2;
  v21[0x16] = 2;
  v21[0x17] = 3;
  if ( MapMgr.m_nArray_8 > 2 )
    model2 = (cMap *)((char *)MapMgr.m_Array_4 + 2 * MapMgr.m_blockSize_C);
  else
    model2 = 0;
  hunniganModelInit(model2, (uint32_t *)subScreen->pTelDat_204, v21[opeMdtNo]);
  *(uint16_t *)&this->_motion_set_14 = 0;
  this->field_snd_related_18 = 0;
  b = *(Vec *)byte_81DF58;
  if ( MapMgr.m_nArray_8 > 2 )
    blockSize = (char *)MapMgr.m_Array_4 + 2 * MapMgr.m_blockSize_C;
  else
    blockSize = 0;
  *((uint32_t *)blockSize + 0x25) = *(uint32_t *)byte_81DF58;
  *((uint32_t *)blockSize + 0x26) = LODWORD(b.y);
  *((uint32_t *)blockSize + 0x27) = LODWORD(b.z);
  if ( MapMgr.m_nArray_8 > 2 )
    v15 = (float *)((char *)MapMgr.m_Array_4 + 2 * MapMgr.m_blockSize_C);
  else
    v15 = 0;
  v15[0x28] = 0.0;
  v15[0x29] = 0.0;
  v15[0x2A] = 0.0;
  if ( MapMgr.m_nArray_8 > 2 )
    blockSize2 = (char *)MapMgr.m_Array_4 + 2 * MapMgr.m_blockSize_C;
  else
    blockSize2 = 0;
  (*(void (__thiscall **)(char *))(*(uint32_t *)blockSize2 + 0xC))(blockSize2);
  b = *(Vec *)byte_81DF4C;
  PSVECSubtract(&pG->Camera_74.CamPoint_A4.Campos_0, &b, &a_b);
  atan2fRet = atan2f(a_b.z, a_b.x);
  *(MapMgr.m_nArray_8 != 0 ? &MapMgr.m_Array_4->pos_94 : (Vec *)0x94) = b;
  map = MapMgr.m_nArray_8 != 0 ? MapMgr.m_Array_4 : 0;
  map->ang_A0.x = 0.0;
  map->ang_A0.y = atan2fRet;
  map->ang_A0.z = 0.0;
  (MapMgr.m_nArray_8 != 0 ? MapMgr.m_Array_4 : 0)->matUpdate(MapMgr.m_nArray_8 != 0 ? MapMgr.m_Array_4 : 0);
  termMotionCancel((int)subScreen->pTelDat_204, 0);
  this->_motion_set_14 = 1;
}

//======================================================================
// dynInit_flt_87BB60_plusPi_6FEF60
// FO: 0x006FE360 | RVA: 0x006FEF60 | VA: 0x00AFEF60 | address: VERIFIED
// 1.1.0 FO: 0x006FF6B0 | RVA: 0x007002B0 | VA: 0x00B002B0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_87BB60_plusPi_6FEF60()
{
  flt_87BB60 = flt_81DEB4 + 3.141592741012573;
}

