// game/id_sys.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 57 | FO 0x002408B0 .. 0x006FCDB0

#include "bio4.h"

// ---- Globals used only by this file ----
float flt_8069CC = 1.5707964; // weak | EXE VA 0x00C059CC (1.1.0: 0x00C069CC) VERIFIED
ID_BUFF_TYPE IdBuffType; // EXE VA 0x00C55F00 (1.1.0: 0x00C59780) LIKELY
void *g_pIdBuff; // idb | EXE VA 0x00C55F90 (1.1.0: 0x00C59810) LIKELY
char byte_859814; // weak | EXE VA 0x00C55F94 (1.1.0: 0x00C59814) VERIFIED
char byte_859815; // weak | EXE VA 0x00C55F95 (1.1.0: 0x00C59815) VERIFIED
char byte_859816; // weak | EXE VA 0x00C55F96 (1.1.0: 0x00C59816) VERIFIED
char g_EngControllerSetup; // weak | EXE VA 0x00C55F97 (1.1.0: 0x00C59817) VERIFIED
int dword_859818; // weak | EXE VA 0x00C55F98 (1.1.0: 0x00C59818) VERIFIED
float flt_859820; // weak | EXE VA 0x00C55FA0 (1.1.0: 0x00C59820) VERIFIED
ID_UNIT tmpId_870_0; // EXE VA 0x00C55FC8 (1.1.0: 0x00C59848) LIKELY
int dword_8599CC; // weak | EXE VA 0x00C5614C (1.1.0: 0x00C599CC) VERIFIED
ID_UNIT tmpId_870; // EXE VA 0x00C56150 (1.1.0: 0x00C599D0) LIKELY
int dword_859B54; // weak | EXE VA 0x00C562D4 (1.1.0: 0x00C59B54) VERIFIED
float flt_859B58; // weak | EXE VA 0x00C562D8 (1.1.0: 0x00C59B58) VERIFIED
float flt_859B5C; // weak | EXE VA 0x00C562DC (1.1.0: 0x00C59B5C) VERIFIED
int dword_859B68; // weak | EXE VA 0x00C562E8 (1.1.0: 0x00C59B68) VERIFIED
float flt_859B6C; // weak | EXE VA 0x00C562EC (1.1.0: 0x00C59B6C) VERIFIED
float flt_859B70; // weak | EXE VA 0x00C562F0 (1.1.0: 0x00C59B70) VERIFIED
float flt_859B74; // weak | EXE VA 0x00C562F4 (1.1.0: 0x00C59B74) VERIFIED
float flt_859B78; // weak | EXE VA 0x00C562F8 (1.1.0: 0x00C59B78) VERIFIED
float flt_859B7C; // weak | EXE VA 0x00C562FC (1.1.0: 0x00C59B7C) VERIFIED
float flt_859B80; // weak | EXE VA 0x00C56300 (1.1.0: 0x00C59B80) VERIFIED

//======================================================================
// IDSystem::roomInit
// FO: 0x002408B0 | RVA: 0x002414B0 | VA: 0x006414B0 | address: VERIFIED
// 1.1.0 FO: 0x002409E0 | RVA: 0x002415E0 | VA: 0x006415E0 | code: same
// called by: AdaMissionStart::init, AdaResult::init, AdasReport::dump, AdasReport::init, AdasReport::quit, AdasReport::room_init, ChapterEnd::init, Cockpit::gameInit (+26 more)
// call: __thiscall
//======================================================================
void IDSystem::roomInit(IDSystem *this)
{
  int v2;
  int v3;

  v2 = 0;
  this->m_nId_4 = 0;
  if ( this->m_maxId_0 > 0 )
  {
    v3 = 0;
    do
    {
      bzero(&this->m_IdUnit_50[v3], 0x144u);
      this->m_IdUnit_50[v3].be_flag_0 = 0xFF;
      ++v2;
      ++v3;
    }
    while ( v2 < this->m_maxId_0 );
  }
  bzero(this->m_disp_off_2C, 0x20u);
  bzero(this->m_set_flag_C, 0x20u);
}

//======================================================================
// IDSystem::free
// FO: 0x00240920 | RVA: 0x00241520 | VA: 0x00641520 | address: VERIFIED
// 1.1.0 FO: 0x00240A50 | RVA: 0x00241650 | VA: 0x00641650 | code: same
// called by: CardID::quit
// call: __thiscall
//======================================================================
void IDSystem::free(IDSystem *this)
{
  Mem_free(this->m_IdUnit_50);
  Mem_free(this->ptr_54);
  this->m_IdUnit_50 = 0;
  this->m_maxId_0 = 0;
}

//======================================================================
// IDSystem::setCk
// FO: 0x00240950 | RVA: 0x00241550 | VA: 0x00641550 | address: VERIFIED
// 1.1.0 FO: 0x00240A80 | RVA: 0x00241680 | VA: 0x00641680 | code: same
// called by: Cockpit::lifeMeterDisp, Cockpit::move, Cockpit::msgWindow, Message::code01, SsFileMain::init, SsItemMain::init, SsMapMain::init, SsPzzlMain::init (+3 more)
// call: __thiscall
//======================================================================
bool IDSystem::setCk(IDSystem *this, ID_CLASS classNo)
{
  return ((0x80000000 >> (classNo & 0x1F)) & this->m_set_flag_C[(uint8_t)classNo >> 5]) != 0;
}

//======================================================================
// IDSystem::dispSw
// FO: 0x00240980 | RVA: 0x00241580 | VA: 0x00641580 | address: VERIFIED
// 1.1.0 FO: 0x00240AB0 | RVA: 0x002416B0 | VA: 0x006416B0 | code: same
// called by: Evt_R120S00_Func, Evt_R120S00_Func_R121, OptionScreen::init, OptionScreen::quit, R332EventS00, R332EventS00End, R354EventS00, SceEventEnd (+19 more)
// call: __thiscall
//======================================================================
void IDSystem::dispSw(IDSystem *this, ID_CLASS classNo, bool sw)
{
  uint32_t *p_disp_off;
  uint32_t *p_disp_off2;

  if ( sw )
  {
    if ( sw )
    {
      p_disp_off = &this->m_disp_off_2C[(uint8_t)classNo >> 5];
      *p_disp_off &= ~(0x80000000 >> (classNo & 0x1F));
    }
  }
  else
  {
    p_disp_off2 = &this->m_disp_off_2C[(uint8_t)classNo >> 5];
    *p_disp_off2 |= 0x80000000 >> (classNo & 0x1F);
  }
}

//======================================================================
// IDSystem::unitPush
// FO: 0x002409F0 | RVA: 0x002415F0 | VA: 0x006415F0 | address: VERIFIED
// 1.1.0 FO: 0x00240B20 | RVA: 0x00241720 | VA: 0x00641720 | code: same
// called by: IDSystem::kill, IDSystem::kill_0
// call: __thiscall
//======================================================================
void IDSystem::unitPush(IDSystem *this, ID_UNIT *pIdUnit)
{
  ID_UNIT *unit;
  int v4;
  int v5;
  ID_UNIT *p_IdUnit;

  unit = pIdUnit;
  if ( pIdUnit->be_flag_0 != 0xFF )
  {
    if ( pIdUnit->type_4 == 1 )
    {
      v4 = 0;
      if ( this->m_maxId_0 > 0 )
      {
        v5 = 0;
        do
        {
          p_IdUnit = &this->m_IdUnit_50[v5];
          if ( p_IdUnit->be_flag_0 != 0xFF && unit == p_IdUnit->pParent_68 )
          {
            IDSystem::unitPush(this, &this->m_IdUnit_50[v5]);
            unit = pIdUnit;
          }
          ++v4;
          ++v5;
        }
        while ( v4 < this->m_maxId_0 );
      }
    }
    unit->be_flag_0 = 0xFF;
    --this->m_nId_4;
  }
}

//======================================================================
// IDSystem::unitPull
// FO: 0x00240A60 | RVA: 0x00241660 | VA: 0x00641660 | address: VERIFIED
// 1.1.0 FO: 0x00240B90 | RVA: 0x00241790 | VA: 0x00641790 | code: same
// called by: IDSystem::set, titleMenuInit
// call: __thiscall
//======================================================================
ID_UNIT *IDSystem::unitPull(IDSystem *this)
{
  ID_UNIT *IdUnit;
  int v3;

  IdUnit = this->m_IdUnit_50;
  v3 = 0;
  if ( this->m_maxId_0 <= 0 )
    return 0;
  while ( IdUnit->be_flag_0 != 0xFF )
  {
    ++v3;
    ++IdUnit;
    if ( v3 >= this->m_maxId_0 )
      return 0;
  }
  bzero(IdUnit, 0x144u);
  IdUnit->u0_11C = 0.0;
  IdUnit->v0_124 = 0.0;
  IdUnit->be_flag_0 = 0xD;
  IdUnit->u1_120 = 1.0;
  IdUnit->v1_128 = 1.0;
  ++this->m_nId_4;
  return IdUnit;
}

//======================================================================
// IDSystem::unitLevel
// FO: 0x00240AD0 | RVA: 0x002416D0 | VA: 0x006416D0 | address: VERIFIED
// 1.1.0 FO: 0x00240C00 | RVA: 0x00241800 | VA: 0x00641800 | code: same
// called by: IDSystem::unitParent
// call: __thiscall
//======================================================================
int IDSystem::unitLevel(IDSystem *this, ID_UNIT *pIdUnit, uint8_t levelMax)
{
  ID_UNIT *unit;
  int v5;
  int v6;
  ID_UNIT *p_IdUnit;
  int result;

  unit = pIdUnit;
  if ( pIdUnit->type_4 == 1 )
  {
    v5 = 0;
    if ( this->m_maxId_0 > 0 )
    {
      v6 = 0;
      do
      {
        p_IdUnit = &this->m_IdUnit_50[v6];
        if ( p_IdUnit->be_flag_0 != 0xFF && unit == p_IdUnit->pParent_68 )
        {
          IDSystem::unitLevel(this, p_IdUnit, levelMax + 1);
          unit = pIdUnit;
        }
        ++v5;
        ++v6;
      }
      while ( v5 < this->m_maxId_0 );
    }
  }
  result = levelMax;
  if ( levelMax > this->m_levelMax_8 )
    this->m_levelMax_8 = levelMax;
  unit->levelNo_5 = levelMax;
  return result;
}

//======================================================================
// IDSystem::unitParent
// FO: 0x00240B50 | RVA: 0x00241750 | VA: 0x00641750 | address: VERIFIED
// 1.1.0 FO: 0x00240C80 | RVA: 0x00241880 | VA: 0x00641880 | code: same
// called by: BulletInfo::move, BulletInfo::roomInit, CardID::init, SsItemMain::init
// call: __thiscall
//======================================================================
void IDSystem::unitParent(IDSystem *this, ID_UNIT *pParent, ID_UNIT *pChild)
{
  pChild->pParent_68 = pParent;
  IDSystem::unitLevel(this, pChild, pParent->levelNo_5 + 1);
}

//======================================================================
// ID_UNIT::ID_UNIT
// FO: 0x00240B80 | RVA: 0x00241780 | VA: 0x00641780 | address: VERIFIED
// 1.1.0 FO: 0x00240CB0 | RVA: 0x002418B0 | VA: 0x006418B0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void ID_UNIT::ID_UNIT(ID_UNIT *this)
{
  *(uint32_t *)&this->pos_time_7E = 0;
  *(uint32_t *)&this->col_time_82 = 0;
}

//======================================================================
// IDSystem::unitPtr2
// FO: 0x00240BA0 | RVA: 0x002417A0 | VA: 0x006417A0 | address: VERIFIED
// 1.1.0 FO: 0x00240CD0 | RVA: 0x002418D0 | VA: 0x006418D0 | code: same
// called by: titleMenuInit, titleSet, titleStart
// call: __thiscall
//======================================================================
ID_UNIT *IDSystem::unitPtr2(IDSystem *this, uint8_t unitNo, ID_CLASS classNo)
{
  ID_UNIT *result;
  int v4;

  result = this->m_IdUnit_50;
  if ( (dword_8599CC & 1) == 0 )
  {
    dword_8599CC |= 1u;
    tmpId_870_0.pos_time_7E = 0;
    tmpId_870_0.size_time_80 = 0;
    tmpId_870_0.col_time_82 = 0;
    tmpId_870_0.rot_time_84 = 0;
  }
  v4 = 0;
  if ( this->m_maxId_0 <= 0 )
    return &tmpId_870_0;
  while ( result->be_flag_0 == 0xFF || unitNo != result->unitNo_1 || (uint8_t)classNo != result->classNo_2 )
  {
    ++v4;
    ++result;
    if ( v4 >= this->m_maxId_0 )
      return &tmpId_870_0;
  }
  return result;
}

//======================================================================
// cmp_id_no
// FO: 0x00240C30 | RVA: 0x00241830 | VA: 0x00641830 | address: VERIFIED
// 1.1.0 FO: 0x00240D60 | RVA: 0x00241960 | VA: 0x00641960 | code: same
// called by: nobody found
// call: bool __usercall cmp_id_no@<al>(ID_DATA_V2 *p_id_v2@<ecx>, uint8_t dst_no, uint32_t attr@<eax>)
//======================================================================
bool cmp_id_no(ID_DATA_V2 *p_id_v2, uint8_t dst_no, uint32_t attr)
{
  int parentNo;

  if ( attr == 1 )
    parentNo = p_id_v2->parentNo_7;
  else
    LOBYTE(parentNo) = p_id_v2->markNo_4;
  return (uint8_t)parentNo == dst_no;
}

//======================================================================
// SetupEngControllerSetup
// FO: 0x00240C60 | RVA: 0x00241860 | VA: 0x00641860 | address: VERIFIED
// 1.1.0 FO: 0x00240D90 | RVA: 0x00241990 | VA: 0x00641990 | code: same
// called by: OptionScreen_HandleInput
//======================================================================
char SetupEngControllerSetup(char a1)
{
  g_EngControllerSetup = a1;
  return a1;
}

//======================================================================
// IDSystem::kill_0
// FO: 0x00240C70 | RVA: 0x00241870 | VA: 0x00641870 | address: VERIFIED
// 1.1.0 FO: 0x00240DA0 | RVA: 0x002419A0 | VA: 0x006419A0 | code: same
// GameCube name: IDSystem::kill
// called by: AdasReport_playState_303D00
// call: __thiscall
//======================================================================
void IDSystem::kill_0(IDSystem *this, uint8_t markNo, ID_CLASS classNo, int unitIndex)
{
  ID_UNIT *IdUnit;
  int i;
  uint32_t *p_set_flag;

  IdUnit = this->m_IdUnit_50;
  for ( i = 0; i < this->m_maxId_0; ++IdUnit )
  {
    if ( i == unitIndex
      && IdUnit->be_flag_0 != 0xFF
      && (classNo == IDC_ANY
       || (uint8_t)classNo == IdUnit->classNo_2 && (markNo == 0xFF || markNo == IdUnit->markNo_3)) )
    {
      IDSystem::unitPush(this, IdUnit);
    }
    ++i;
  }
  p_set_flag = &this->m_set_flag_C[(uint8_t)classNo >> 5];
  *p_set_flag &= ~(0x80000000 >> (classNo & 0x1F));
}
// 2419E0: variable 'm_IdUnit_50' is possibly undefined

//======================================================================
// IDSystem::kill
// FO: 0x00240D00 | RVA: 0x00241900 | VA: 0x00641900 | address: VERIFIED
// 1.1.0 FO: 0x00240E30 | RVA: 0x00241A30 | VA: 0x00641A30 | code: same
// called by: ActionButton::move, BulletInfo::move, BulletInfo::roomInit, CameraBattery::CameraBattery_dtor, CameraBattery::CameraBattery_dtor_0, CardID::init, Cockpit::msgWindow, Cockpit::roomInit (+45 more)
// does: Removes 2D screen elements by number and class.
// call: __thiscall
//======================================================================
void IDSystem::kill(IDSystem *this, uint8_t markNo, ID_CLASS classNo)
{
  ID_UNIT *IdUnit;
  int i;
  uint32_t *p_set_flag;

  IdUnit = this->m_IdUnit_50;
  for ( i = 0; i < this->m_maxId_0; ++IdUnit )
  {
    if ( IdUnit->be_flag_0 != 0xFF
      && (classNo == IDC_ANY
       || (uint8_t)classNo == IdUnit->classNo_2 && (markNo == 0xFF || markNo == IdUnit->markNo_3)) )
    {
      IDSystem::unitPush(this, IdUnit);
    }
    ++i;
  }
  p_set_flag = &this->m_set_flag_C[(uint8_t)classNo >> 5];
  *p_set_flag &= ~(0x80000000 >> (classNo & 0x1F));
}
// 241A6B: variable 'm_IdUnit_50' is possibly undefined

//======================================================================
// IDSystem::stop
// FO: 0x00240D80 | RVA: 0x00241980 | VA: 0x00641980 | address: VERIFIED
// 1.1.0 FO: 0x00240EB0 | RVA: 0x00241AB0 | VA: 0x00641AB0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
int IDSystem::stop(IDSystem *this)
{
  int result;
  ID_UNIT *IdUnit;
  int i;
  double v4;
  uint16_t v5;
  uint16_t pos_time;
  int16_t v7;
  double v8;
  uint16_t v9;
  uint16_t size_time;
  int16_t v11;
  double v12;
  uint16_t v13;
  uint16_t col_time;
  int16_t v15;
  double v16;
  int v17;
  int rot_time;
  uint16_t v19;

  IdUnit = this->m_IdUnit_50;
  for ( i = 0; i < this->m_maxId_0; ++IdUnit )
  {
    if ( (IdUnit->be_flag_0 & 1) != 0 )
    {
      v4 = pG->deltaTime_70 * 64.0;
      if ( (IdUnit->rev_flag_8A & 1) != 0 )
      {
        IdUnit->pos_time_7E += (int)v4;
      }
      else
      {
        v5 = (int)v4;
        pos_time = IdUnit->pos_time_7E;
        if ( pos_time <= v5 )
          v7 = 0;
        else
          v7 = pos_time - v5;
        IdUnit->pos_time_7E = v7;
      }
      v8 = pG->deltaTime_70 * 64.0;
      if ( (IdUnit->rev_flag_8A & 2) != 0 )
      {
        IdUnit->size_time_80 += (int)v8;
      }
      else
      {
        v9 = (int)v8;
        size_time = IdUnit->size_time_80;
        if ( size_time <= v9 )
          v11 = 0;
        else
          v11 = size_time - v9;
        IdUnit->size_time_80 = v11;
      }
      v12 = pG->deltaTime_70 * 64.0;
      if ( (IdUnit->rev_flag_8A & 4) != 0 )
      {
        IdUnit->col_time_82 += (int)v12;
      }
      else
      {
        v13 = (int)v12;
        col_time = IdUnit->col_time_82;
        if ( col_time <= v13 )
          v15 = 0;
        else
          v15 = col_time - v13;
        IdUnit->col_time_82 = v15;
      }
      v16 = pG->deltaTime_70 * 64.0;
      if ( (IdUnit->rev_flag_8A & 8) != 0 )
      {
        result = v19;
        LOWORD(result) = (int)v16;
        IdUnit->rot_time_84 += result;
      }
      else
      {
        v17 = (uint16_t)(int)v16;
        rot_time = (uint16_t)IdUnit->rot_time_84;
        if ( (uint16_t)rot_time <= (uint16_t)v17 )
          result = 0;
        else
          result = rot_time - v17;
        IdUnit->rot_time_84 = result;
      }
    }
    ++i;
  }
  return result;
}
// 241C31: variable 'v19' is possibly undefined

//======================================================================
// IDSystem::beMove
// FO: 0x00240FF0 | RVA: 0x00241BF0 | VA: 0x00641BF0 | address: VERIFIED
// 1.1.0 FO: 0x00241120 | RVA: 0x00241D20 | VA: 0x00641D20 | code: same
// called by: gameDiedemo
// call: __thiscall
//======================================================================
void IDSystem::beMove(IDSystem *this, ID_UNIT *pParent, bool on_off)
{
  ID_UNIT *IdUnit;
  int i;

  IdUnit = this->m_IdUnit_50;
  for ( i = 0; i < this->m_maxId_0; ++IdUnit )
  {
    if ( IdUnit->be_flag_0 != 0xFF && (IdUnit->be_flag_0 & 1) != 0 && pParent == IdUnit->pParent_68 )
      IDSystem::beMove(this, IdUnit, on_off);
    ++i;
  }
  if ( on_off )
  {
    if ( on_off )
      pParent->be_flag_0 |= 4u;
  }
  else
  {
    pParent->be_flag_0 &= ~4u;
  }
}

//======================================================================
// IDSystem::setTime
// FO: 0x00241070 | RVA: 0x00241C70 | VA: 0x00641C70 | address: VERIFIED
// 1.1.0 FO: 0x002411A0 | RVA: 0x00241DA0 | VA: 0x00641DA0 | code: same
// called by: AdaMissionStart::move, AdasReport_selectState_3038F0, CardID::move, CardID::normal, CardID::up_down, CardID::wait, ChapterEnd::skip, CountDown::frameIn (+30 more)
// call: __thiscall
//======================================================================
void IDSystem::setTime(IDSystem *this, ID_UNIT *pParent, int16_t time)
{
  ID_UNIT *IdUnit;
  int i;

  IdUnit = this->m_IdUnit_50;
  for ( i = 0; i < this->m_maxId_0; ++IdUnit )
  {
    if ( IdUnit->be_flag_0 != 0xFF && (IdUnit->be_flag_0 & 1) != 0 && pParent == IdUnit->pParent_68 )
      IDSystem::setTime(this, IdUnit, time);
    ++i;
  }
  if ( pParent )
  {
    pParent->rot_time_84 = time << 6;
    pParent->col_time_82 = time << 6;
    pParent->size_time_80 = time << 6;
    pParent->pos_time_7E = time << 6;
  }
}

//======================================================================
// IdCalcVertex
// FO: 0x002410F0 | RVA: 0x00241CF0 | VA: 0x00641CF0 | address: VERIFIED
// 1.1.0 FO: 0x00241220 | RVA: 0x00241E20 | VA: 0x00641E20 | code: same
// called by: idSysMove00
//======================================================================
void IdCalcVertex(ID_UNIT *pIdUnit)
{
  double a1a2;
  double a1b2;
  double a1f2;
  float a1a;
  float a1b;
  float a1c;
  float a1d;
  float a1e;
  float a1f;
  float a1g;
  float a1h;

  switch ( pIdUnit->pos_flag_86 & 0xF )
  {
    case 0:
      a1a = pIdUnit->size0_W_DC * -1.0 * 0.5;
      a1a2 = a1a;
      pIdUnit->ver_AC[0].x = a1a;
      a1b = pIdUnit->size0_H_E0 * 0.5;
      a1b2 = a1b;
      pIdUnit->ver_AC[0].y = a1b;
      pIdUnit->ver_AC[0].z = 0.0;
      a1c = pIdUnit->size0_W_DC * 0.5;
      pIdUnit->ver_AC[1].x = a1c;
      pIdUnit->ver_AC[2].x = a1c;
      pIdUnit->ver_AC[1].y = a1b2;
      pIdUnit->ver_AC[1].z = 0.0;
      a1d = 0.5 * (-1.0 * pIdUnit->size0_H_E0);
      pIdUnit->ver_AC[2].y = a1d;
      pIdUnit->ver_AC[3].y = a1d;
      pIdUnit->ver_AC[2].z = 0.0;
      pIdUnit->ver_AC[3].z = 0.0;
      pIdUnit->ver_AC[3].x = a1a2;
      break;
    case 1:
      pIdUnit->ver_AC[0].z = 0.0;
      pIdUnit->ver_AC[0].y = 0.0;
      pIdUnit->ver_AC[0].x = 0.0;
      pIdUnit->ver_AC[1].x = pIdUnit->size0_W_DC;
      pIdUnit->ver_AC[1].y = 0.0;
      pIdUnit->ver_AC[1].z = 0.0;
      pIdUnit->ver_AC[2].x = pIdUnit->size0_W_DC;
      a1e = pIdUnit->size0_H_E0 * -1.0;
      pIdUnit->ver_AC[2].y = a1e;
      pIdUnit->ver_AC[3].y = a1e;
      pIdUnit->ver_AC[2].z = 0.0;
      pIdUnit->ver_AC[3].x = 0.0;
      pIdUnit->ver_AC[3].z = 0.0;
      break;
    case 2:
      a1f = pIdUnit->size0_W_DC * -1.0;
      a1f2 = a1f;
      pIdUnit->ver_AC[0].x = a1f;
      pIdUnit->ver_AC[0].y = 0.0;
      pIdUnit->ver_AC[0].z = 0.0;
      pIdUnit->ver_AC[1].z = 0.0;
      pIdUnit->ver_AC[1].y = 0.0;
      pIdUnit->ver_AC[1].x = 0.0;
      pIdUnit->ver_AC[2].x = 0.0;
      a1g = -1.0 * pIdUnit->size0_H_E0;
      pIdUnit->ver_AC[2].y = a1g;
      pIdUnit->ver_AC[3].y = a1g;
      pIdUnit->ver_AC[2].z = 0.0;
      pIdUnit->ver_AC[3].z = 0.0;
      pIdUnit->ver_AC[3].x = a1f2;
      break;
    case 3:
      a1h = pIdUnit->size0_W_DC * -1.0;
      pIdUnit->ver_AC[0].x = a1h;
      pIdUnit->ver_AC[0].y = pIdUnit->size0_H_E0;
      pIdUnit->ver_AC[0].z = 0.0;
      pIdUnit->ver_AC[1].x = 0.0;
      pIdUnit->ver_AC[1].y = pIdUnit->size0_H_E0;
      pIdUnit->ver_AC[1].z = 0.0;
      pIdUnit->ver_AC[2].z = 0.0;
      pIdUnit->ver_AC[2].y = 0.0;
      pIdUnit->ver_AC[2].x = 0.0;
      pIdUnit->ver_AC[3].y = 0.0;
      pIdUnit->ver_AC[3].z = 0.0;
      pIdUnit->ver_AC[3].x = a1h;
      break;
    case 4:
      pIdUnit->ver_AC[0].x = 0.0;
      pIdUnit->ver_AC[0].y = pIdUnit->size0_H_E0;
      pIdUnit->ver_AC[0].z = 0.0;
      pIdUnit->ver_AC[1].x = pIdUnit->size0_W_DC;
      pIdUnit->ver_AC[1].y = pIdUnit->size0_H_E0;
      pIdUnit->ver_AC[1].z = 0.0;
      pIdUnit->ver_AC[2].x = pIdUnit->size0_W_DC;
      pIdUnit->ver_AC[2].y = 0.0;
      pIdUnit->ver_AC[2].z = 0.0;
      pIdUnit->ver_AC[3].z = 0.0;
      pIdUnit->ver_AC[3].y = 0.0;
      pIdUnit->ver_AC[3].x = 0.0;
      break;
    default:
      return;
  }
}

//======================================================================
// idSysMove01
// FO: 0x00241410 | RVA: 0x00242010 | VA: 0x00642010 | address: VERIFIED
// 1.1.0 FO: 0x00241540 | RVA: 0x00242140 | VA: 0x00642140 | code: same
// called by: IDSystem::move
// call: void __usercall idSysMove01(ID_UNIT *pIdUnit@<eax>)
//======================================================================
void idSysMove01(ID_UNIT *pIdUnit)
{
  HERMITE_1_PTR *pSizeCurve;
  int nPoint;
  float *v4;
  uint8_t size_flag;
  Vec *ver;
  int v7;
  float v8;
  float frame;
  float scale;
  uint16_t v11;

  pSizeCurve = pIdUnit->pSizeCurve_138;
  if ( pSizeCurve )
  {
    nPoint = pSizeCurve->nPoint_0;
    if ( pSizeCurve->nPoint_0 )
    {
      frame = (double)(uint16_t)pIdUnit->size_time_80 * 0.015625;
      scale = Hermite_1CurveCalc_0(pSizeCurve, frame);
      pIdUnit->anima_state_91 &= ~2u;
      if ( (pIdUnit->rev_flag_8A & 2) != 0 )
      {
        FixedFrame::operator--((uint16_t *)&pIdUnit->size_time_80, &v11, 0);
        if ( pIdUnit->size_time_80 )
          goto LABEL_13;
        if ( (pIdUnit->loop_flag_87 & 2) != 0 )
        {
          pIdUnit->size_time_80 = (uint16_t)(int)*((float *)pIdUnit->pSizeCurve_138 + 4 * nPoint - 3) << 6;
          goto LABEL_13;
        }
        pIdUnit->size_time_80 = 0;
      }
      else
      {
        pIdUnit->size_time_80 += (int)(pG->deltaTime_70 * 64.0);
        v4 = (float *)((char *)pIdUnit->pSizeCurve_138 + 0x10 * nPoint - 0xC);
        v8 = (double)(uint16_t)pIdUnit->size_time_80 * 0.015625;
        if ( *v4 > (double)v8 )
          goto LABEL_13;
        if ( (pIdUnit->loop_flag_87 & 2) != 0 )
        {
          pIdUnit->size_time_80 = 0;
          goto LABEL_13;
        }
        pIdUnit->size_time_80 = (uint16_t)(int)*v4 << 6;
      }
      pIdUnit->anima_state_91 |= 2u;
LABEL_13:
      size_flag = pIdUnit->size_flag_88;
      if ( (size_flag & 0x10) != 0 )
      {
        pIdUnit->ver_AC[0].x = scale * pIdUnit->ver_AC[0].x;
        pIdUnit->ver_AC[1].x = scale * pIdUnit->ver_AC[1].x;
        pIdUnit->ver_AC[2].x = scale * pIdUnit->ver_AC[2].x;
        pIdUnit->ver_AC[3].x = scale * pIdUnit->ver_AC[3].x;
      }
      else if ( (size_flag & 0x20) != 0 )
      {
        pIdUnit->ver_AC[0].y = scale * pIdUnit->ver_AC[0].y;
        pIdUnit->ver_AC[1].y = scale * pIdUnit->ver_AC[1].y;
        pIdUnit->ver_AC[2].y = scale * pIdUnit->ver_AC[2].y;
        pIdUnit->ver_AC[3].y = scale * pIdUnit->ver_AC[3].y;
      }
      else
      {
        ver = pIdUnit->ver_AC;
        v7 = 4;
        do
        {
          PSVECScale(ver, ver, scale);
          ++ver;
          --v7;
        }
        while ( v7 );
      }
    }
  }
}

//======================================================================
// idSysMove02
// FO: 0x002416D0 | RVA: 0x002422D0 | VA: 0x006422D0 | address: VERIFIED
// 1.1.0 FO: 0x00241800 | RVA: 0x00242400 | VA: 0x00642400 | code: same
// called by: IDSystem::move
// call: void __usercall idSysMove02(ID_UNIT *pIdUnit@<esi>)
//======================================================================
void idSysMove02(ID_UNIT *pIdUnit)
{
  HERMITE_1_PTR *pAlphaCurve;
  double v2;
  int nPoint;
  uint8_t col1_R;
  int col0_R;
  float v6;
  float v7;
  double v8;
  double frame2;
  float v10;
  float v11;
  double v12;
  float v13;
  float v14;
  double v15;
  float v16;
  double v17;
  int col0_B;
  double v19;
  float v20;
  double v21;
  int col0_A;
  double v23;
  double v24;
  float *v25;
  ID_UNIT *pParent;
  int col0_B2;
  int col0_A2;
  float v29;
  int col0_G;
  float frame;

  pAlphaCurve = pIdUnit->pAlphaCurve_13C;
  v2 = 255.0;
  if ( pAlphaCurve && (nPoint = pAlphaCurve->nPoint_0) != 0 )
  {
    frame = (double)(uint16_t)pIdUnit->col_time_82 * 0.015625;
    frame = Hermite_1CurveCalc_0(pAlphaCurve, frame);
    col1_R = pIdUnit->col1_R_F0;
    if ( col1_R || pIdUnit->col1_G_F1 || pIdUnit->col1_B_F2 || pIdUnit->col1_A_F3 )
    {
      frame2 = frame;
      LODWORD(v10) = pIdUnit->col1_G_F1;
      LODWORD(v11) = col1_R;
      v12 = 1.0 - frame;
      LODWORD(v13) = pIdUnit->col0_R_EC;
      frame = v11;
      LODWORD(v14) = pIdUnit->col0_G_ED;
      v15 = (double)SLODWORD(frame);
      frame = v13;
      LODWORD(v16) = pIdUnit->col1_B_F2;
      v17 = (double)SLODWORD(frame);
      frame = v10;
      col0_B = pIdUnit->col0_B_EE;
      pIdUnit->col_R_F4 = v15 * frame2 + v17 * v12;
      v19 = (double)SLODWORD(frame);
      frame = v14;
      LODWORD(v20) = pIdUnit->col1_A_F3;
      v21 = (double)SLODWORD(frame);
      frame = v16;
      col0_A = pIdUnit->col0_A_EF;
      pIdUnit->col_G_F8 = v19 * frame2 + v21 * v12;
      v23 = (double)SLODWORD(frame);
      frame = v20;
      pIdUnit->col_B_FC = v23 * frame2 + (double)col0_B * v12;
      v24 = (double)SLODWORD(frame);
      frame = *(float *)&col0_A;
      pIdUnit->col_A_100 = frame2 * v24 + v12 * (double)col0_A;
    }
    else
    {
      col0_R = pIdUnit->col0_R_EC;
      LODWORD(v6) = pIdUnit->col0_G_ED;
      pIdUnit->col_A_100 = frame;
      LODWORD(v7) = pIdUnit->col0_B_EE;
      frame = v6;
      pIdUnit->col_R_F4 = (float)col0_R;
      v8 = (double)SLODWORD(frame);
      frame = v7;
      pIdUnit->col_G_F8 = v8;
      pIdUnit->col_B_FC = (float)SLODWORD(frame);
    }
    v2 = 255.0;
    if ( pIdUnit->col_R_F4 > 255.0 )
      pIdUnit->col_R_F4 = 255.0;
    if ( pIdUnit->col_G_F8 > 255.0 )
      pIdUnit->col_G_F8 = 255.0;
    if ( pIdUnit->col_B_FC > 255.0 )
      pIdUnit->col_B_FC = 255.0;
    if ( pIdUnit->col_A_100 > 255.0 )
      pIdUnit->col_A_100 = 255.0;
    if ( pIdUnit->col_R_F4 < 0.0 )
      pIdUnit->col_R_F4 = 0.0;
    if ( pIdUnit->col_G_F8 < 0.0 )
      pIdUnit->col_G_F8 = 0.0;
    if ( pIdUnit->col_B_FC < 0.0 )
      pIdUnit->col_B_FC = 0.0;
    if ( pIdUnit->col_A_100 < 0.0 )
      pIdUnit->col_A_100 = 0.0;
    pIdUnit->anima_state_91 &= 0xFCu;
    if ( (pIdUnit->rev_flag_8A & 4) != 0 )
    {
      FixedFrame::operator--((uint16_t *)&pIdUnit->col_time_82, (uint16_t *)&frame + 1, 0);
      if ( !pIdUnit->col_time_82 )
      {
        if ( (pIdUnit->loop_flag_87 & 4) != 0 )
        {
          pIdUnit->col_time_82 = (uint16_t)(int)*((float *)pIdUnit->pAlphaCurve_13C + 4 * nPoint - 3) << 6;
        }
        else
        {
          pIdUnit->col_time_82 = 0;
          pIdUnit->anima_state_91 |= 3u;
        }
      }
      v2 = 255.0;
    }
    else
    {
      pIdUnit->col_time_82 += (int)(pG->deltaTime_70 * 64.0);
      v25 = (float *)((char *)pIdUnit->pAlphaCurve_13C + 0x10 * nPoint - 0xC);
      v29 = (double)(uint16_t)pIdUnit->col_time_82 * 0.015625;
      if ( *v25 <= (double)v29 )
      {
        if ( (pIdUnit->loop_flag_87 & 4) != 0 )
        {
          pIdUnit->col_time_82 = 0;
        }
        else
        {
          pIdUnit->col_time_82 = (uint16_t)(int)*v25 << 6;
          pIdUnit->anima_state_91 |= 3u;
        }
      }
    }
  }
  else
  {
    col0_B2 = pIdUnit->col0_B_EE;
    col0_A2 = pIdUnit->col0_A_EF;
    col0_G = pIdUnit->col0_G_ED;
    pIdUnit->col_R_F4 = (float)pIdUnit->col0_R_EC;
    pIdUnit->col_G_F8 = (float)col0_G;
    pIdUnit->col_B_FC = (float)col0_B2;
    pIdUnit->col_A_100 = (float)col0_A2;
  }
  pParent = pIdUnit->pParent_68;
  if ( pParent )
  {
    pIdUnit->col_R_F4 = (float)(uint8_t)(int)(pParent->col_R_F4 * pIdUnit->col_R_F4 / v2);
    pIdUnit->col_G_F8 = (float)(uint8_t)(int)(pParent->col_G_F8 * pIdUnit->col_G_F8 / v2);
    pIdUnit->col_B_FC = (float)(uint8_t)(int)(pParent->col_B_FC * pIdUnit->col_B_FC / v2);
    pIdUnit->col_A_100 = (float)(uint8_t)(int)(pParent->col_A_100 * pIdUnit->col_A_100 / v2);
  }
}

//======================================================================
// idSysMove03
// FO: 0x00241C80 | RVA: 0x00242880 | VA: 0x00642880 | address: VERIFIED
// 1.1.0 FO: 0x00241DB0 | RVA: 0x002429B0 | VA: 0x006429B0 | code: same
// called by: IDSystem::move
// call: void __usercall idSysMove03(ID_UNIT *pIdUnit@<ecx>)
//======================================================================
void idSysMove03(ID_UNIT *pIdUnit)
{
  float x;
  float y;
  float z;
  HERMITE_1_PTR *pRotCurve;
  int nPoint;
  float *v7;
  float *l_mat;
  ID_UNIT *pParent;
  uint16_t v10;
  float v11;
  float frame;
  Vec vec2;

  x = pIdUnit->rot0_104.x;
  y = pIdUnit->rot0_104.y;
  z = pIdUnit->rot0_104.z;
  pIdUnit->rot_110.x = x;
  pRotCurve = pIdUnit->pRotCurve_140;
  pIdUnit->rot_110.y = y;
  pIdUnit->rot_110.z = z;
  if ( !pRotCurve )
    goto LABEL_19;
  nPoint = pRotCurve->nPoint_0;
  if ( !pRotCurve->nPoint_0 )
    goto LABEL_19;
  frame = (double)(uint16_t)pIdUnit->rot_time_84 * 0.015625;
  frame = Hermite_1CurveCalc_0(pRotCurve, frame);
  pIdUnit->anima_state_91 &= ~4u;
  if ( (pIdUnit->rev_flag_8A & 8) != 0 )
  {
    FixedFrame::operator--((uint16_t *)&pIdUnit->rot_time_84, &v10, 0);
    if ( pIdUnit->rot_time_84 )
      goto LABEL_13;
    if ( (pIdUnit->loop_flag_87 & 8) != 0 )
    {
      FixedFrame16::operator=(&pIdUnit->rot_time_84, *((float *)pIdUnit->pRotCurve_140 + 4 * nPoint - 3));
      goto LABEL_13;
    }
    pIdUnit->rot_time_84 = 0;
  }
  else
  {
    LODWORD(v11) = (int)(pG->deltaTime_70 * 64.0);
    pIdUnit->rot_time_84 += LOWORD(v11);
    v7 = (float *)((char *)pIdUnit->pRotCurve_140 + 0x10 * nPoint - 0xC);
    v11 = (double)(uint16_t)pIdUnit->rot_time_84 * 0.015625;
    if ( *v7 > (double)v11 )
      goto LABEL_13;
    if ( (pIdUnit->loop_flag_87 & 8) != 0 )
    {
      pIdUnit->rot_time_84 = 0;
      goto LABEL_13;
    }
    FixedFrame16::operator=(&pIdUnit->rot_time_84, *v7);
  }
  pIdUnit->anima_state_91 |= 4u;
LABEL_13:
  if ( pIdUnit->rot_flag_89 )
  {
    if ( pIdUnit->rot_flag_89 == 1 )
    {
      pIdUnit->rot_110.y = frame;
    }
    else if ( pIdUnit->rot_flag_89 == 2 )
    {
      pIdUnit->rot_110.z = frame;
    }
  }
  else
  {
    pIdUnit->rot_110.x = frame;
  }
LABEL_19:
  l_mat = pIdUnit->l_mat_38[0];
  vec2.x = pIdUnit->rot_110.x * 3.141592741012573 / 180.0;
  vec2.y = pIdUnit->rot_110.y * 3.141592741012573 / 180.0;
  vec2.z = 3.141592741012573 * pIdUnit->rot_110.z / 180.0;
  RotMatrix(pIdUnit->l_mat_38, &vec2);
  PSMTXTransApply(pIdUnit->l_mat_38, pIdUnit->l_mat_38, pIdUnit->pos_A0.x, pIdUnit->pos_A0.y, pIdUnit->pos_A0.z);
  pParent = pIdUnit->pParent_68;
  if ( pParent && pParent->type_4 == 1 )
    PSMTXConcat(pParent->mat_8, (const float (*)[4])l_mat, pIdUnit->mat_8);
  else
    PSMTXCopy((const float (*)[4])l_mat, pIdUnit->mat_8);
}

//======================================================================
// idSysMove04
// FO: 0x00241F60 | RVA: 0x00242B60 | VA: 0x00642B60 | address: VERIFIED
// 1.1.0 FO: 0x00242090 | RVA: 0x00242C90 | VA: 0x00642C90 | code: same
// called by: IDSystem::move
// call: void __usercall idSysMove04(float *a1@<edi>, ID_UNIT *pIdUnit@<esi>)
//======================================================================
void idSysMove04(float *a1, ID_UNIT *pIdUnit)
{
  uint8_t texId;
  uint8_t tex_ptn_no;
  double v4;
  uint8_t v5;
  cAnm *anm;
  uint8_t mask_ptn_no;
  cAnm *ppAnm;
  float v9;

  texId = pIdUnit->texId_78;
  if ( texId != 0xFF )
  {
    if ( IdGetAnmAddr(texId, &ppAnm) )
    {
      if ( (pIdUnit->tex_flag_8B & 2) == 0 )
      {
        tex_ptn_no = pIdUnit->tex_ptn_no_7C;
        pIdUnit->texNo_7A = tex_ptn_no;
        LODWORD(v9) = tex_ptn_no;
        if ( tex_ptn_no != (int)*a1 )
          *a1 = (float)SLODWORD(v9);
        v9 = pG->deltaTime_70 + *a1;
        v4 = v9;
        *a1 = v9;
        v5 = (int)v4;
        anm = ppAnm;
        pIdUnit->tex_ptn_no_7C = v5;
        if ( v5 >= (uint32_t)anm->Frames_8 )
          pIdUnit->tex_ptn_no_7C = 0;
      }
      if ( (pIdUnit->tex_flag_8B & 1) != 0 )
      {
        if ( IdGetAnmAddr(pIdUnit->maskId_79, &ppAnm) )
        {
          if ( (pIdUnit->tex_flag_8B & 4) == 0 )
          {
            mask_ptn_no = pIdUnit->mask_ptn_no_7D;
            pIdUnit->maskNo_7B = mask_ptn_no++;
            pIdUnit->mask_ptn_no_7D = mask_ptn_no;
            if ( mask_ptn_no >= (uint32_t)ppAnm->Frames_8 )
              pIdUnit->mask_ptn_no_7D = 0;
          }
        }
        else
        {
          cLog::err_nullsubver(
            0,
            0,
            "idSysMove04():[%02x,%02x] maskId[%x] No such Texture.",
            pIdUnit->classNo_2,
            pIdUnit->unitNo_1,
            pIdUnit->maskId_79);
        }
      }
    }
    else
    {
      pIdUnit->be_flag_0 &= ~8u;
    }
  }
}

//======================================================================
// IdCommonTrans
// FO: 0x002420B0 | RVA: 0x00242CB0 | VA: 0x00642CB0 | address: VERIFIED
// 1.1.0 FO: 0x002421E0 | RVA: 0x00242DE0 | VA: 0x00642DE0 | code: same
// called by: IdGeneralTrans
//======================================================================
void IdCommonTrans(ID_UNIT *pIdUnit)
{
  int v2;
  TEX_WK *TexWk;
  TEXDescriptor *tEXGetRet;
  TEXHeader *textureHeader;
  GXTexFmt format;
  GXTlutObj tlut_obj;
  float ab[3][4];
  GXBlendMode type;
  GXBlendFactor src_factor;
  GXBlendFactor dst_factor;
  GXLogicOp op[5];
  float m[3][4];

  src_factor = GX_BL_SRCALPHA;
  op[2] = GX_LO_INVAND;
  type = GX_BM_BLEND;
  dst_factor = GX_BL_INVSRCALPHA;
  op[0] = GX_LO_CLEAR;
  op[1] = GX_LO_AND;
  op[3] = GX_LO_AND;
  op[4] = GX_LO_CLEAR;
  *(uint64_t *)&m[0][0] = 0x100000001LL;
  *(uint64_t *)&m[0][2] = 1;
  *(uint64_t *)&m[1][0] = 0x200000001LL;
  *(uint64_t *)&m[1][2] = 1;
  *(uint64_t *)&m[2][0] = 0x200000001LL;
  *(uint64_t *)&m[2][2] = 0;
  v2 = 1;
  GXSetCullMode((GXCullMode)0);
  CameraCurrentProjection();
  PSMTXConcat(IDSystem::m_scrn_mat, pIdUnit->mat_8, ab);
  GXLoadPosMtxImm(ab, 0);
  GXLoadNrmMtxImm(ab, 0);
  GXSetCurrentMtx(0);
  IdTexSet(pIdUnit->texId_78, pIdUnit->texNo_7A);
  IdChannelSet(pIdUnit);
  GXSetAlphaCompare((GXCompare)4, 1u, (GXAlphaOp)1, (GXCompare)4, 1u);
  GXSetBlendMode(
    *(&type + 4 * pIdUnit->blend_type_90),
    *(&src_factor + 4 * pIdUnit->blend_type_90),
    op[4 * pIdUnit->blend_type_90 - 1],
    op[4 * pIdUnit->blend_type_90]);
  if ( (pIdUnit->tex_flag_8B & 1) != 0 )
  {
    TexWk = IdGetTexWk(pIdUnit->maskId_79, 1);
    if ( TexWk )
    {
      tEXGetRet = TEXGet((TEXPalette *)TexWk->Tpl_addr_48, pIdUnit->maskNo_7B);
      textureHeader = tEXGetRet->textureHeader;
      format = tEXGetRet->textureHeader->format_4;
      if ( format == 8 || format == 9 )
      {
        GXInitTexObjCI(
          (GXTexObj *)ab[1],
          textureHeader->imgdata_8,
          textureHeader->w_2,
          textureHeader->h_0,
          format,
          (GXTexWrapMode)0,
          (GXTexWrapMode)0,
          0,
          1u);
        GXInitTlutObj_nullsub(&tlut_obj, tEXGetRet->CLUTHeader->data, tEXGetRet->CLUTHeader->format, tEXGetRet->CLUTHeader->numEntries);
        GXLoadTlut_nullsub(&tlut_obj, 1u);
      }
      else
      {
        GXInitTexObj_0(
          (GXTexObj *)ab[1],
          textureHeader->imgdata_8,
          textureHeader->w_2,
          textureHeader->h_0,
          format,
          (GXTexWrapMode)0,
          (GXTexWrapMode)0,
          0);
      }
      GXLoadTexObj((const GXTexObj *)ab[1], (GXTexMapID)1);
      PSMTXIdentity(m);
      GXLoadTexMtxImm(m[0], 0x21u, (GXTexMtxType)1);
      GXSetTexCoordGen2((GXTexCoordID)1, (GXTexGenType)1, (GXTexGenSrc)4, 0x21u);
      GXSetNumTevStages(2u);
      GXSetNumTexGens(2u);
      GXSetTevOrder((GXTevStageID)1, (GXTexCoordID)1, (GXTexMapID)1, (GXChannelID)4);
      GXSetTevColorIn_nullsub(
        (GXTevStageID)1,
        (GXTevColorArg)0xF,
        (GXTevColorArg)0xF,
        (GXTevColorArg)0xF,
        (GXTevColorArg)0);
      GXSetTevColorOp((GXTevStageID)1, (GXTevOp)0, (GXTevBias)0, (GXTevScale)0, 1u, (GXTevRegID)0);
      GXSetTevAlphaIn_nullsub((GXTevStageID)1, (GXTevAlphaArg)7, (GXTevAlphaArg)4, (GXTevAlphaArg)5, (GXTevAlphaArg)7);
      GXSetTevAlphaOp((GXTevStageID)1, (GXTevOp)0, (GXTevBias)0, (GXTevScale)0, 1u, (GXTevRegID)0);
      v2 = 2;
    }
  }
  GXClearVtxDesc();
  GXSetVtxDesc(GX_VA_PNMTXIDX, (GXAttrType)1);
  GXSetVtxDesc(GX_VA_POS, (GXAttrType)1);
  GXSetVtxDesc(GX_VA_NRM, (GXAttrType)1);
  GXSetVtxDesc(GX_VA_TEX0, (GXAttrType)1);
  GXSetVtxAttrFmt(GX_VTXFMT0, GX_VA_POS, (GXCompCnt)1, (GXCompType)4, 0);
  GXSetVtxAttrFmt(GX_VTXFMT0, GX_VA_NRM, (GXCompCnt)0, (GXCompType)1, 0);
  GXSetVtxAttrFmt(GX_VTXFMT0, GX_VA_TEX0, (GXCompCnt)1, (GXCompType)4, 0);
  GXBegin(GX_TRIANGLES, GX_VTXFMT0, 6u);
  GXMatrixIndex1u8(0);
  GXPosition3f32(pIdUnit->ver_AC[0].x, pIdUnit->ver_AC[0].y, pIdUnit->ver_AC[0].z);
  GXNormal3s8(0, 1, 0);
  GXTexCoord2f32(pIdUnit->u0_11C, pIdUnit->v0_124);
  GXMatrixIndex1u8(0);
  GXPosition3f32(pIdUnit->ver_AC[1].x, pIdUnit->ver_AC[1].y, pIdUnit->ver_AC[1].z);
  GXNormal3s8(0, 1, 0);
  GXTexCoord2f32(pIdUnit->u1_120, pIdUnit->v0_124);
  GXMatrixIndex1u8(0);
  GXPosition3f32(pIdUnit->ver_AC[3].x, pIdUnit->ver_AC[3].y, pIdUnit->ver_AC[3].z);
  GXNormal3s8(0, 1, 0);
  GXTexCoord2f32(pIdUnit->u0_11C, pIdUnit->v1_128);
  GXMatrixIndex1u8(0);
  GXPosition3f32(pIdUnit->ver_AC[3].x, pIdUnit->ver_AC[3].y, pIdUnit->ver_AC[3].z);
  GXNormal3s8(0, 1, 0);
  GXTexCoord2f32(pIdUnit->u0_11C, pIdUnit->v1_128);
  GXMatrixIndex1u8(0);
  GXPosition3f32(pIdUnit->ver_AC[1].x, pIdUnit->ver_AC[1].y, pIdUnit->ver_AC[1].z);
  GXNormal3s8(0, 1, 0);
  GXTexCoord2f32(pIdUnit->u1_120, pIdUnit->v0_124);
  GXMatrixIndex1u8(0);
  GXPosition3f32(pIdUnit->ver_AC[2].x, pIdUnit->ver_AC[2].y, pIdUnit->ver_AC[2].z);
  GXNormal3s8(0, 1, 0);
  GXTexCoord2f32(pIdUnit->u1_120, pIdUnit->v1_128);
  GXEnd(v2);
  GXSetAlphaUpdate(0);
}

//======================================================================
// IdAllocBuffer
// FO: 0x00242670 | RVA: 0x00243270 | VA: 0x00643270 | address: VERIFIED
// 1.1.0 FO: 0x002427A0 | RVA: 0x002433A0 | VA: 0x006433A0 | code: same
// called by: SsMapInit::move, SsTermMain::init, titleInit
//======================================================================
void IdAllocBuffer()
{
  g_pIdBuff = mem_alloc(0x46000u, 0, 0, 1, 0xDu);
}

//======================================================================
// IdFreeBuffer
// FO: 0x002426A0 | RVA: 0x002432A0 | VA: 0x006432A0 | address: VERIFIED
// 1.1.0 FO: 0x002427D0 | RVA: 0x002433D0 | VA: 0x006433D0 | code: same
// called by: SsCapInit::move, SsExitInit::move, SsFileInit::move, SsItemInit::move, SsMapInit::move, SsPzzlInit::move, SsTermInit::move, titleExit
//======================================================================
void IdFreeBuffer()
{
  if ( g_pIdBuff )
    Mem_free(g_pIdBuff);
  g_pIdBuff = 0;
}

//======================================================================
// IdSetBufferType
// FO: 0x002426D0 | RVA: 0x002432D0 | VA: 0x006432D0 | address: VERIFIED
// 1.1.0 FO: 0x00242800 | RVA: 0x00243400 | VA: 0x00643400 | code: same
// called by: nobody found
//======================================================================
void IdSetBufferType(ID_BUFF_TYPE type)
{
  IdBuffType = type;
}

//======================================================================
// IdGetBufferType
// FO: 0x002426E0 | RVA: 0x002432E0 | VA: 0x006432E0 | address: VERIFIED
// 1.1.0 FO: 0x00242810 | RVA: 0x00243410 | VA: 0x00643410 | code: same
// called by: nobody found
//======================================================================
ID_BUFF_TYPE IdGetBufferType()
{
  return IdBuffType;
}

//======================================================================
// CompareQWords
// FO: 0x002426F0 | RVA: 0x002432F0 | VA: 0x006432F0 | address: VERIFIED
// 1.1.0 FO: 0x00242820 | RVA: 0x00243420 | VA: 0x00643420 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: InsertOrFindQWordInTree, R_FindRoomTreePosition, R_InsertRoomData
// call: __stdcall
//======================================================================
BOOL CompareQWords(uint64_t *a1, uint64_t *a2)
{
  return *a1 < *a2;
}

//======================================================================
// iterator_eq_243330
// FO: 0x00242730 | RVA: 0x00243330 | VA: 0x00643330 | address: VERIFIED
// 1.1.0 FO: 0x00242860 | RVA: 0x00243460 | VA: 0x00643460 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
bool iterator_eq_243330(uint32_t *this, uint32_t *a2)
{
  return *this == *a2;
}

//======================================================================
// field_get_0_243350
// FO: 0x00242750 | RVA: 0x00243350 | VA: 0x00643350 | address: VERIFIED
// 1.1.0 FO: 0x00242880 | RVA: 0x00243480 | VA: 0x00643480 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
int field_get_0_243350(void *this)
{
  return *(uint32_t *)this;
}

//======================================================================
// ptr_plus_0x10_243360
// FO: 0x00242760 | RVA: 0x00243360 | VA: 0x00643360 | address: VERIFIED
// 1.1.0 FO: 0x00242890 | RVA: 0x00243490 | VA: 0x00643490 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int ptr_plus_0x10_243360(int a1)
{
  return a1 + 0x10;
}

//======================================================================
// ptr_plus_0x21_243370
// FO: 0x00242770 | RVA: 0x00243370 | VA: 0x00643370 | address: VERIFIED
// 1.1.0 FO: 0x002428A0 | RVA: 0x002434A0 | VA: 0x006434A0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int ptr_plus_0x21_243370(int a1)
{
  return a1 + 0x21;
}

//======================================================================
// add_four_offset
// FO: 0x00242790 | RVA: 0x00243390 | VA: 0x00643390 | address: VERIFIED
// 1.1.0 FO: 0x002428C0 | RVA: 0x002434C0 | VA: 0x006434C0 | code: same
// called by: nobody found
//======================================================================
// Add 4-byte offset to address
int __cdecl add_four_offset(int base_addr)
{
  return base_addr + 4;
}

//======================================================================
// ptr_plus_8_2433A0
// FO: 0x002427A0 | RVA: 0x002433A0 | VA: 0x006433A0 | address: VERIFIED
// 1.1.0 FO: 0x002428D0 | RVA: 0x002434D0 | VA: 0x006434D0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int ptr_plus_8_2433A0(int a1)
{
  return a1 + 8;
}

//======================================================================
// field_set_0_2433B0
// FO: 0x002427B0 | RVA: 0x002433B0 | VA: 0x006433B0 | address: VERIFIED
// 1.1.0 FO: 0x002428E0 | RVA: 0x002434E0 | VA: 0x006434E0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
uint32_t *field_set_0_2433B0(uint32_t *this, int a2, int a3)
{
  *this = a2;
  return this;
}

//======================================================================
// IDSystem::gameInit
// FO: 0x002427E0 | RVA: 0x002433E0 | VA: 0x006433E0 | address: VERIFIED
// 1.1.0 FO: 0x00242910 | RVA: 0x00243510 | VA: 0x00643510 | code: same
// called by: CardID::init, MercID::init, ScoreInit, SubScreenExec, systemStartInit
// call: __thiscall
//======================================================================
void IDSystem::gameInit(IDSystem *this, int maxId)
{
  void *memAllocRet;
  bool flag;

  this->m_IdUnit_50 = (ID_UNIT *)mem_alloc(0x144 * maxId, 0, 0, 1, 0xDu);
  memAllocRet = mem_alloc(4 * maxId, 0, 0, 1, 0xDu);
  flag = this->m_IdUnit_50 == 0;
  this->ptr_54 = memAllocRet;
  this->m_maxId_0 = maxId;
  if ( flag )
    this->m_maxId_0 = 0;
  IDSystem::roomInit(this);
}

//======================================================================
// IDSystem::unitPtr
// FO: 0x00242850 | RVA: 0x00243450 | VA: 0x00643450 | address: VERIFIED
// 1.1.0 FO: 0x00242980 | RVA: 0x00243580 | VA: 0x00643580 | code: same
// called by: AdaMissionStart::init, AdaMissionStart::move, AdasReport_messageState_3041F0, AdasReport_playState_303D00, AdasReport_selectState_3038F0, AdasReport_updateUIElements, BulletInfo::move, BulletInfo::roomInit (+211 more)
// does: Returns a 2D screen element by number and class.
// call: __thiscall
//======================================================================
ID_UNIT *IDSystem::unitPtr(IDSystem *this, uint8_t markNo, ID_CLASS classNo)
{
  ID_UNIT *result;
  int v4;

  result = this->m_IdUnit_50;
  if ( (dword_859B54 & 1) == 0 )
  {
    dword_859B54 |= 1u;
    tmpId_870.pos_time_7E = 0;
    tmpId_870.size_time_80 = 0;
    tmpId_870.col_time_82 = 0;
    tmpId_870.rot_time_84 = 0;
  }
  v4 = 0;
  if ( this->m_maxId_0 <= 0 )
    return &tmpId_870;
  while ( result->be_flag_0 == 0xFF || markNo != result->markNo_3 || (uint8_t)classNo != result->classNo_2 )
  {
    ++v4;
    ++result;
    if ( v4 >= this->m_maxId_0 )
      return &tmpId_870;
  }
  return result;
}

//======================================================================
// idSysMove00
// FO: 0x002428E0 | RVA: 0x002434E0 | VA: 0x006434E0 | address: VERIFIED
// 1.1.0 FO: 0x00242A10 | RVA: 0x00243610 | VA: 0x00643610 | code: same
// called by: IDSystem::move, IDSystem::movePos
// call: void __usercall idSysMove00(ID_UNIT *pIdUnit@<esi>)
//======================================================================
void idSysMove00(ID_UNIT *pIdUnit)
{
  FUNC_PATH_PTR *pPath;
  HERMITE_1_PTR *pScurve;
  int nPoint;
  HERMITE_1_PTR *pScurve2;
  float *v5;
  Vec *p_pos;
  int pos_time;
  float frame;
  float p[3];

  pPath = pIdUnit->pPath_12C;
  if ( pPath && pPath->nPoint_7 )
  {
    pScurve = pIdUnit->pScurve_134;
    if ( !pScurve || (nPoint = pScurve->nPoint_0, pScurve->nPoint_0 == 0xFFFFFFFF) )
    {
      frame = 0.0;
    }
    else
    {
      frame = (double)(uint16_t)pIdUnit->pos_time_7E * 0.015625;
      frame = Hermite_1CurveCalc_0(pScurve, frame);
      pIdUnit->anima_state_91 &= ~1u;
      if ( (pIdUnit->rev_flag_8A & 1) != 0 )
      {
        FixedFrame::operator--((uint16_t *)&pIdUnit->pos_time_7E, (uint16_t *)&pos_time + 1, 0);
        if ( !pIdUnit->pos_time_7E )
        {
          if ( (pIdUnit->loop_flag_87 & 1) != 0 )
          {
            FixedFrame16::operator=(&pIdUnit->pos_time_7E, *((float *)pIdUnit->pScurve_134 + 4 * nPoint - 3));
          }
          else
          {
            pIdUnit->pos_time_7E = 0;
            pIdUnit->anima_state_91 |= 1u;
          }
        }
      }
      else
      {
        FixedFrame16::operator++(&pIdUnit->pos_time_7E, (int16_t *)&pos_time + 1, 0);
        pScurve2 = pIdUnit->pScurve_134;
        pos_time = (uint16_t)pIdUnit->pos_time_7E;
        v5 = (float *)((char *)pScurve2 + 0x10 * nPoint - 0xC);
        *(float *)&pos_time = (double)pos_time * 0.015625;
        if ( *v5 <= (double)*(float *)&pos_time )
        {
          if ( (pIdUnit->loop_flag_87 & 1) != 0 )
          {
            pIdUnit->pos_time_7E = 0;
          }
          else
          {
            FixedFrame16::operator=(&pIdUnit->pos_time_7E, *v5);
            pIdUnit->anima_state_91 |= 1u;
          }
        }
      }
    }
    p_pos = &pIdUnit->pos_A0;
    if ( FuncPathCalc(pIdUnit->pPath_12C, pIdUnit->pBSpline_130, frame, &pIdUnit->pos_A0.x)
      && FuncPathCalc(pIdUnit->pPath_12C, pIdUnit->pBSpline_130, 0.0, p) )
    {
      p_pos->x = p_pos->x - p[0];
      pIdUnit->pos_A0.y = pIdUnit->pos_A0.y - p[1];
      pIdUnit->pos_A0.z = pIdUnit->pos_A0.z - p[2];
      goto LABEL_20;
    }
  }
  else
  {
    p_pos = &pIdUnit->pos_A0;
  }
  bzero(p_pos, 0xCu);
LABEL_20:
  PSVECAdd(p_pos, &pIdUnit->pos0_94, p_pos);
  if ( pIdUnit->type_4 != 1 )
    IdCalcVertex(pIdUnit);
}

//======================================================================
// IdGetBufferAddr
// FO: 0x00242B30 | RVA: 0x00243730 | VA: 0x00643730 | address: VERIFIED
// 1.1.0 FO: 0x00242C60 | RVA: 0x00243860 | VA: 0x00643860 | code: same
// called by: nobody found
//======================================================================
void *IdGetBufferAddr(ID_BUFF_TYPE a1)
{
  if ( (pG->Flags_STATUS_0_501C[0] & STA_SUB_SCRN) == 0 && (pG->Flags_STATUS_2_5024[0] & STA_TITLE) == 0 )
    return (void *)GetDrawTmpBufAddr(0xF);
  IdBuffType = a1;
  return g_pIdBuff;
}

//======================================================================
// ptr_plus_0x10_243780
// FO: 0x00242B80 | RVA: 0x00243780 | VA: 0x00643780 | address: VERIFIED
// 1.1.0 FO: 0x00242CB0 | RVA: 0x002438B0 | VA: 0x006438B0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int ptr_plus_0x10_243780(int a1)
{
  return a1 + 0x10;
}

//======================================================================
// ptr_plus_0x10_243790
// FO: 0x00242B90 | RVA: 0x00243790 | VA: 0x00643790 | address: VERIFIED
// 1.1.0 FO: 0x00242CC0 | RVA: 0x002438C0 | VA: 0x006438C0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
int ptr_plus_0x10_243790(uint32_t *this)
{
  return *this + 0x10;
}

//======================================================================
// field_set_0_2437A0
// FO: 0x00242BA0 | RVA: 0x002437A0 | VA: 0x006437A0 | address: VERIFIED
// 1.1.0 FO: 0x00242CD0 | RVA: 0x002438D0 | VA: 0x006438D0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
uint32_t *field_set_0_2437A0(uint32_t *this, int a2, int a3)
{
  *this = a2;
  return this;
}

//======================================================================
// sub_2437C0
// FO: 0x00242BC0 | RVA: 0x002437C0 | VA: 0x006437C0 | address: VERIFIED
// 1.1.0 FO: 0x00242CF0 | RVA: 0x002438F0 | VA: 0x006438F0 | code: same
// name: UNKNOWN
// called by: nobody found
// call: __thiscall
//======================================================================
int sub_2437C0(uint32_t *this)
{
  return *(this + 1) + 4;
}

//======================================================================
// IDSystem::move
// FO: 0x00242BD0 | RVA: 0x002437D0 | VA: 0x006437D0 | address: VERIFIED
// 1.1.0 FO: 0x00242D00 | RVA: 0x00243900 | VA: 0x00643900 | code: same
// called by: MercSysMoveMain, MercSysMoveStart, MercSysResultMove, ScoreMove, SubScreenTask, WinMain, cCard::MainLoop, cCard::screenTrans
// does: Per-frame update of the 2D screen elements.
// call: __thiscall
//======================================================================
void IDSystem::move(IDSystem *this)
{
  IDSystem *iDSystem;
  int v2;
  ID_UNIT *IdUnit;
  int i;
  uint8_t be_flag;
  float v7;
  float tanRet;
  float v9;
  float scale;
  int v11;
  Vec src;

  iDSystem = this;
  if ( (pG->Flags_STOP_0_170 & SPF_ID_SYSTEM) == 0 )
  {
    src.x = 0.0;
    src.y = 0.0;
    src.z = 1.0;
    v7 = pG->Camera_74.CamPoint_A4.Fovy_1C * 0.5 * 0.01745329300562541;
    PSMTXIdentity(IDSystem::m_scrn_mat);
    tanRet = tan(v7);
    v9 = 240.0 / tanRet;
    scale = v9 * -1.0;
    PSVECScale(&src, &src, scale);
    IDSystem::m_scrn_mat[0][3] = src.x;
    v2 = 0;
    IDSystem::m_scrn_mat[1][3] = src.y;
    v11 = 0;
    for ( IDSystem::m_scrn_mat[2][3] = src.z; v2 <= iDSystem->m_levelMax_8; v11 = v2 )
    {
      IdUnit = iDSystem->m_IdUnit_50;
      for ( i = 0; i < iDSystem->m_maxId_0; ++IdUnit )
      {
        be_flag = IdUnit->be_flag_0;
        if ( IdUnit->be_flag_0 != 0xFF
          && (be_flag & 1) != 0
          && (be_flag & 4) != 0
          && v2 == IdUnit->levelNo_5 )
        {
          idSysMove00(IdUnit);
          idSysMove01(IdUnit);
          idSysMove02(IdUnit);
          idSysMove03(IdUnit);
          idSysMove04((float *)iDSystem->ptr_54 + i, IdUnit);
          iDSystem = this;
          v2 = v11;
        }
        ++i;
      }
      ++v2;
    }
  }
}

//======================================================================
// IDSystem::movePos
// FO: 0x00242D40 | RVA: 0x00243940 | VA: 0x00643940 | address: VERIFIED
// 1.1.0 FO: 0x00242E70 | RVA: 0x00243A70 | VA: 0x00643A70 | code: same
// called by: itemFrameInit, sscrn_item_out_init
// call: __thiscall
//======================================================================
void IDSystem::movePos(IDSystem *this, ID_UNIT *pParent)
{
  ID_UNIT *IdUnit;
  int i;

  idSysMove00(pParent);
  IdUnit = this->m_IdUnit_50;
  for ( i = 0; i < this->m_maxId_0; ++IdUnit )
  {
    if ( IdUnit->be_flag_0 != 0xFF && (IdUnit->be_flag_0 & 1) != 0 && pParent == IdUnit->pParent_68 )
      IDSystem::movePos(this, IdUnit);
    ++i;
  }
}

//======================================================================
// IdNegativeTrans
// FO: 0x00242DA0 | RVA: 0x002439A0 | VA: 0x006439A0 | address: VERIFIED
// 1.1.0 FO: 0x00242ED0 | RVA: 0x00243AD0 | VA: 0x00643AD0 | code: same
// called by: IdGeneralTrans
//======================================================================
void IdNegativeTrans(ID_UNIT *pIdUnit, uint32_t pow)
{
  void *dest;
  float m[3][4];
  float ab2[3][4];
  float ab[3][4];
  GXBlendMode type;
  GXBlendFactor src_factor;
  GXBlendFactor dst_factor;
  GXLogicOp op[5];
  float ab3[3][4];

  src_factor = GX_BL_SRCALPHA;
  op[2] = GX_LO_INVAND;
  type = GX_BM_BLEND;
  dst_factor = GX_BL_INVSRCALPHA;
  op[0] = GX_LO_CLEAR;
  op[1] = GX_LO_AND;
  op[3] = GX_LO_AND;
  op[4] = GX_LO_CLEAR;
  *(uint64_t *)&ab3[0][0] = 0x100000001LL;
  *(uint64_t *)&ab3[0][2] = 1;
  *(uint64_t *)&ab3[1][0] = 0x200000001LL;
  *(uint64_t *)&ab3[1][2] = 1;
  *(uint64_t *)&ab3[2][0] = 0x200000001LL;
  *(uint64_t *)&ab3[2][2] = 0;
  GXSetCullMode((GXCullMode)0);
  CameraCurrentProjection();
  PSMTXConcat(IDSystem::m_scrn_mat, pIdUnit->mat_8, ab);
  GXLoadPosMtxImm(ab, 0);
  GXLoadNrmMtxImm(ab, 0);
  GXSetCurrentMtx(0);
  IdTexSet(pIdUnit->texId_78, pIdUnit->texNo_7A);
  IdChannelSet(pIdUnit);
  GXSetAlphaCompare((GXCompare)4, 1u, (GXAlphaOp)1, (GXCompare)4, 1u);
  GXSetBlendMode(
    *(&type + 4 * pIdUnit->blend_type_90),
    *(&src_factor + 4 * pIdUnit->blend_type_90),
    op[4 * pIdUnit->blend_type_90 - 1],
    op[4 * pIdUnit->blend_type_90]);
  GXClearVtxDesc();
  GXSetVtxDesc(GX_VA_PNMTXIDX, (GXAttrType)1);
  GXSetVtxDesc(GX_VA_POS, (GXAttrType)1);
  GXSetVtxDesc(GX_VA_NRM, (GXAttrType)1);
  GXSetVtxDesc(GX_VA_TEX0, (GXAttrType)1);
  GXSetVtxAttrFmt(GX_VTXFMT0, GX_VA_POS, (GXCompCnt)1, (GXCompType)4, 0);
  GXSetVtxAttrFmt(GX_VTXFMT0, GX_VA_NRM, (GXCompCnt)0, (GXCompType)1, 0);
  GXSetVtxAttrFmt(GX_VTXFMT0, GX_VA_TEX0, (GXCompCnt)1, (GXCompType)4, 0);
  GXSetFog((GXFogType)0, 0.0, 0.0, ZNEAR, ZFAR, 0);
  if ( (pG->Flags_STATUS_0_501C[0] & STA_SUB_SCRN) != 0 || (pG->Flags_STATUS_2_5024[0] & STA_TITLE) != 0 )
  {
    IdBuffType = ID_BUFF_TYPE_NEGATIVE;
    dest = g_pIdBuff;
  }
  else
  {
    dest = (void *)GetDrawTmpBufAddr(0xF);
  }
  GXSetTexCopySrc(0, 0, (int)Screen.width, (int)Screen.height);
  GXSetTexCopyDst((uint32_t)(int64_t)Screen.width >> 1, (uint32_t)(int64_t)Screen.height >> 1, (GXTexFmt)6, 1);
  if ( dest == g_pIdBuff )
    j_j_GXCopyTex(dest, 0, 5);
  else
    j_j_GXCopyTex(dest, 0, 0);
  GXPixModeSync_nullsub();
  GXInvalidateTexAll_nullsub();
  j_j_GXInitTexObj(
    (GXTexObj *)ab[1],
    dest,
    (uint32_t)(int64_t)Screen.width >> 1,
    (uint32_t)(int64_t)Screen.height >> 1,
    (GXTexFmt)6,
    8,
    0,
    0,
    0,
    0x64);
  GXLoadTexObj((const GXTexObj *)ab[1], (GXTexMapID)1);
  C_MTXLightPerspective(m, pG->Camera_74.CamPoint_A4.Fovy_1C, 1.3333334, 0.5, -0.5, 0.5, 0.5);
  PSMTXConcat(IDSystem::m_scrn_mat, pIdUnit->mat_8, ab2);
  PSMTXConcat(m, ab2, ab3);
  GXLoadTexMtxImm(ab3[0], 0x1Eu, (GXTexMtxType)0);
  GXSetTexCoordGen2((GXTexCoordID)0, (GXTexGenType)0, (GXTexGenSrc)0, 0x1Eu);
  GXSetTevOrder((GXTevStageID)0, (GXTexCoordID)0, (GXTexMapID)1, (GXChannelID)4);
  GXSetTevColorIn_nullsub(
    (GXTevStageID)0,
    (GXTevColorArg)0xF,
    (GXTevColorArg)0xF,
    (GXTevColorArg)0xF,
    (GXTevColorArg)8);
  if ( pow )
  {
    if ( pow == 1 )
    {
      GXSetTevColorOp((GXTevStageID)0, (GXTevOp)0, (GXTevBias)0, (GXTevScale)1, 1u, (GXTevRegID)0);
    }
    else if ( pow == 2 )
    {
      GXSetTevColorOp((GXTevStageID)0, (GXTevOp)0, (GXTevBias)0, (GXTevScale)2, 1u, (GXTevRegID)0);
    }
  }
  else
  {
    GXSetTevColorOp((GXTevStageID)0, (GXTevOp)0, (GXTevBias)0, (GXTevScale)0, 1u, (GXTevRegID)0);
  }
  GXSetTevAlphaIn_nullsub((GXTevStageID)0, (GXTevAlphaArg)7, (GXTevAlphaArg)7, (GXTevAlphaArg)7, (GXTevAlphaArg)5);
  GXSetTevAlphaOp((GXTevStageID)0, (GXTevOp)0, (GXTevBias)0, (GXTevScale)0, 1u, (GXTevRegID)0);
  GXSetTevOrder((GXTevStageID)1, (GXTexCoordID)0xFF, (GXTexMapID)0xFF, (GXChannelID)4);
  GXSetTevColorIn_nullsub(
    (GXTevStageID)1,
    (GXTevColorArg)0xA,
    (GXTevColorArg)0xF,
    (GXTevColorArg)0,
    (GXTevColorArg)0xF);
  GXSetTevColorOp((GXTevStageID)1, (GXTevOp)0, (GXTevBias)0, (GXTevScale)0, 1u, (GXTevRegID)0);
  GXSetTevAlphaIn_nullsub((GXTevStageID)1, (GXTevAlphaArg)7, (GXTevAlphaArg)7, (GXTevAlphaArg)7, (GXTevAlphaArg)5);
  GXSetTevAlphaOp((GXTevStageID)1, (GXTevOp)0, (GXTevBias)0, (GXTevScale)0, 1u, (GXTevRegID)0);
  GXSetNumTexGens(2u);
  GXSetTexCoordGen2((GXTexCoordID)1, (GXTexGenType)1, (GXTexGenSrc)4, 0x3Cu);
  GXSetTevOrder((GXTevStageID)2, (GXTexCoordID)1, (GXTexMapID)0, (GXChannelID)4);
  GXSetTevColorIn_nullsub(
    (GXTevStageID)2,
    (GXTevColorArg)0xF,
    (GXTevColorArg)0xF,
    (GXTevColorArg)0xF,
    (GXTevColorArg)0);
  GXSetTevColorOp((GXTevStageID)2, (GXTevOp)0, (GXTevBias)0, (GXTevScale)0, 1u, (GXTevRegID)0);
  GXSetTevAlphaIn_nullsub((GXTevStageID)2, (GXTevAlphaArg)7, (GXTevAlphaArg)0, (GXTevAlphaArg)4, (GXTevAlphaArg)7);
  GXSetTevAlphaOp((GXTevStageID)2, (GXTevOp)0, (GXTevBias)0, (GXTevScale)0, 1u, (GXTevRegID)0);
  GXSetNumTevStages(3u);
  GXBegin(GX_QUADS, GX_VTXFMT0, 4u);
  GXMatrixIndex1u8(0);
  GXPosition3f32(pIdUnit->ver_AC[0].x, pIdUnit->ver_AC[0].y, pIdUnit->ver_AC[0].z);
  GXNormal3s8(0, 1, 0);
  GXTexCoord2f32(0.0, 0.0);
  GXMatrixIndex1u8(0);
  GXPosition3f32(pIdUnit->ver_AC[1].x, pIdUnit->ver_AC[1].y, pIdUnit->ver_AC[1].z);
  GXNormal3s8(0, 1, 0);
  GXTexCoord2f32(1.0, 0.0);
  GXMatrixIndex1u8(0);
  GXPosition3f32(pIdUnit->ver_AC[2].x, pIdUnit->ver_AC[2].y, pIdUnit->ver_AC[2].z);
  GXNormal3s8(0, 1, 0);
  GXTexCoord2f32(1.0, 1.0);
  GXMatrixIndex1u8(0);
  GXPosition3f32(pIdUnit->ver_AC[3].x, pIdUnit->ver_AC[3].y, pIdUnit->ver_AC[3].z);
  GXNormal3s8(0, 1, 0);
  GXTexCoord2f32(0.0, 1.0);
  GXEnd(0x28);
  GXSetNumTevStages(1u);
  GXSetNumTexGens(0);
  GXSetNumIndStages(0);
  GXSetTevDirect_nullsub((GXTevStageID)0);
  GXSetTevDirect_nullsub((GXTevStageID)1);
  cLightMgr::setFog(&LightMgr);
  GXSetAlphaUpdate(0);
}

//======================================================================
// IdShimmerTrans
// FO: 0x00243590 | RVA: 0x00244190 | VA: 0x00644190 | address: VERIFIED
// 1.1.0 FO: 0x002436C0 | RVA: 0x002442C0 | VA: 0x006442C0 | code: same
// called by: IdGeneralTrans
//======================================================================
void IdShimmerTrans(ID_UNIT *pIdUnit, uint8_t u_pow, uint32_t Refract_type)
{
  u8 nStages;
  TEX_WK *TexWk;
  TEXDescriptor *tEXGetRet;
  TEXHeader *textureHeader;
  GXTexFmt format;
  int v9;
  f32 fovY;
  f32 aspect;
  float id;
  float ida;
  void *dest;
  float desta;
  GXBool destb;
  u8 nTexGens_4;
  GXTexObj obj;
  Vec b;
  Vec a;
  float m[3][4];
  float ab[3][4];
  GXBlendMode type;
  GXBlendFactor src_factor;
  GXBlendFactor dst_factor;
  GXLogicOp op[5];
  float ab2[3][4];
  float v28[3][4];

  src_factor = GX_BL_SRCALPHA;
  op[2] = GX_LO_INVAND;
  type = GX_BM_BLEND;
  dst_factor = GX_BL_INVSRCALPHA;
  op[0] = GX_LO_CLEAR;
  op[1] = GX_LO_AND;
  op[3] = GX_LO_AND;
  op[4] = GX_LO_CLEAR;
  *(uint64_t *)&ab2[0][0] = 0x100000001LL;
  *(uint64_t *)&ab2[0][2] = 1;
  *(uint64_t *)&ab2[1][0] = 0x200000001LL;
  *(uint64_t *)&ab2[1][2] = 1;
  *(uint64_t *)&ab2[2][0] = 0x200000001LL;
  *(uint64_t *)&ab2[2][2] = 0;
  GXSetCullMode((GXCullMode)0);
  CameraCurrentProjection();
  PSMTXConcat(IDSystem::m_scrn_mat, pIdUnit->mat_8, ab);
  GXLoadPosMtxImm(ab, 0);
  GXLoadNrmMtxImm(ab, 0);
  GXSetCurrentMtx(0);
  IdTexSet(pIdUnit->texId_78, pIdUnit->texNo_7A);
  IdChannelSet(pIdUnit);
  GXSetAlphaCompare((GXCompare)4, 1u, (GXAlphaOp)1, (GXCompare)4, 1u);
  GXSetBlendMode(
    *(&type + 4 * pIdUnit->blend_type_90),
    *(&src_factor + 4 * pIdUnit->blend_type_90),
    op[4 * pIdUnit->blend_type_90 - 1],
    op[4 * pIdUnit->blend_type_90]);
  GXClearVtxDesc();
  GXSetVtxDesc(GX_VA_PNMTXIDX, (GXAttrType)1);
  GXSetVtxDesc(GX_VA_POS, (GXAttrType)1);
  GXSetVtxDesc(GX_VA_NRM, (GXAttrType)1);
  GXSetVtxDesc(GX_VA_TEX0, (GXAttrType)1);
  GXSetVtxAttrFmt(GX_VTXFMT0, GX_VA_POS, (GXCompCnt)1, (GXCompType)4, 0);
  GXSetVtxAttrFmt(GX_VTXFMT0, GX_VA_NRM, (GXCompCnt)0, (GXCompType)1, 0);
  GXSetVtxAttrFmt(GX_VTXFMT0, GX_VA_TEX0, (GXCompCnt)1, (GXCompType)4, 0);
  GXSetFog((GXFogType)0, 0.0, 0.0, ZNEAR, ZFAR, 0);
  if ( (pG->Flags_STATUS_0_501C[0] & STA_SUB_SCRN) != 0 || (pG->Flags_STATUS_2_5024[0] & STA_TITLE) != 0 )
  {
    IdBuffType = ID_BUFF_TYPE_REFRACT;
    dest = g_pIdBuff;
  }
  else
  {
    dest = (void *)GetDrawTmpBufAddr(0xF);
  }
  GXSetTexCopySrc(0, 0, (int)Screen.width, (int)Screen.height);
  GXSetTexCopyDst((uint32_t)(int64_t)Screen.width >> 1, (uint32_t)(int64_t)Screen.height >> 1, (GXTexFmt)6, 1);
  if ( dest == g_pIdBuff )
    j_j_GXCopyTex(dest, 0, 5);
  else
    j_j_GXCopyTex(dest, 0, 0);
  GXPixModeSync_nullsub();
  GXInvalidateTexAll_nullsub();
  j_j_GXInitTexObj(
    &obj,
    dest,
    (uint32_t)(int64_t)Screen.width >> 1,
    (uint32_t)(int64_t)Screen.height >> 1,
    (GXTexFmt)6,
    8,
    0,
    0,
    0,
    0x64);
  GXInitTexObjLOD_nullsub(&obj, (GXTexFilter)1, (GXTexFilter)1, 0.0, 0.0, 0.0, 0, 0, GX_ANISO_1);
  GXLoadTexObj(&obj, (GXTexMapID)1);
  qmemcpy(&g_Get_tex_obj, &obj, sizeof(g_Get_tex_obj));
  C_MTXLightPerspective(m, pG->Camera_74.CamPoint_A4.Fovy_1C, 1.3333334, 0.5, -0.5, 0.5, 0.5);
  PSMTXConcat(IDSystem::m_scrn_mat, pIdUnit->mat_8, ab);
  PSMTXConcat(m, ab, ab2);
  GXLoadTexMtxImm(ab2[0], 0x1Eu, (GXTexMtxType)0);
  GXSetTexCoordGen2((GXTexCoordID)0, (GXTexGenType)0, (GXTexGenSrc)0, 0x1Eu);
  GXSetNumIndStages(1u);
  GXSetTexCoordGen2((GXTexCoordID)1, (GXTexGenType)1, (GXTexGenSrc)4, 0x3Cu);
  GXSetIndTexOrder((GXIndTexStageID)0, (GXTexCoordID)1, (GXTexMapID)0);
  GXSetIndTexCoordScale_nullsub((GXIndTexStageID)0, (GXIndTexScale)0, (GXIndTexScale)0);
  v28[2][1] = ab[0][3];
  b.x = ab[0][3];
  v28[2][2] = ab[1][3];
  v28[2][3] = ab[2][3];
  b.y = ab[1][3];
  a.x = 0.0;
  a.y = 0.0;
  a.z = -1.0;
  nTexGens_4 = 2;
  b.z = ab[2][3];
  desta = PSVECDotProduct(&a, &b);
  if ( desta < 1500.0 )
    desta = 1500.0;
  id = (double)u_pow * 0.03125 + 1.0;
  ida = pIdUnit->col_A_100 * 0.003921568859368563 * 0.03999999910593033 * 1000.0 / desta * id;
  v28[1][2] = ida;
  v28[1][3] = 0.0;
  v28[2][0] = 0.0;
  v28[2][1] = 0.0;
  v28[2][3] = 0.0;
  v28[2][2] = ida;
  GXSetIndTexMtx((GXIndTexMtxID)1, (const f32 (*)[3])&v28[1][2], 1);
  if ( Refract_type == 2 )
  {
    destb = 0;
    goto LABEL_15;
  }
  if ( Refract_type != 3 )
  {
    cLog::err_nullsubver(
      0,
      0,
      "IdShimmerTrans:[%02x,%02x] BLUR_TYPE[%x] invalid",
      pIdUnit->classNo_2,
      pIdUnit->unitNo_1,
      Refract_type);
    destb = 1;
LABEL_15:
    GXSetTevIndWarp((GXTevStageID)0, (GXIndTexStageID)0, 0, destb, (GXIndTexMtxID)1);
    goto LABEL_16;
  }
  GXSetTevIndWarp((GXTevStageID)0, (GXIndTexStageID)0, 1, 0, (GXIndTexMtxID)1);
LABEL_16:
  GXSetTevOrder((GXTevStageID)0, (GXTexCoordID)0, (GXTexMapID)1, (GXChannelID)4);
  GXSetTevColorIn_nullsub(
    (GXTevStageID)0,
    (GXTevColorArg)0xF,
    (GXTevColorArg)8,
    (GXTevColorArg)0xA,
    (GXTevColorArg)0xF);
  GXSetTevColorOp((GXTevStageID)0, (GXTevOp)0, (GXTevBias)0, (GXTevScale)0, 1u, (GXTevRegID)0);
  GXSetTevAlphaIn_nullsub((GXTevStageID)0, (GXTevAlphaArg)7, (GXTevAlphaArg)7, (GXTevAlphaArg)7, (GXTevAlphaArg)5);
  GXSetTevAlphaOp((GXTevStageID)0, (GXTevOp)0, (GXTevBias)0, (GXTevScale)0, 1u, (GXTevRegID)0);
  nStages = 1;
  if ( (pIdUnit->tex_flag_8B & 1) != 0 && (TexWk = IdGetTexWk(pIdUnit->maskId_79, 1)) != 0 )
  {
    tEXGetRet = TEXGet((TEXPalette *)TexWk->Tpl_addr_48, pIdUnit->maskNo_7B);
    textureHeader = tEXGetRet->textureHeader;
    format = tEXGetRet->textureHeader->format_4;
    if ( format == 8 || format == 9 )
    {
      GXInitTexObjCI(
        (GXTexObj *)v28[1],
        textureHeader->imgdata_8,
        textureHeader->w_2,
        textureHeader->h_0,
        format,
        (GXTexWrapMode)0,
        (GXTexWrapMode)0,
        0,
        1u);
      GXInitTlutObj_nullsub((GXTlutObj *)&a, tEXGetRet->CLUTHeader->data, tEXGetRet->CLUTHeader->format, tEXGetRet->CLUTHeader->numEntries);
      GXLoadTlut_nullsub((const GXTlutObj *)&a, 1u);
    }
    else
    {
      GXInitTexObj_0(
        (GXTexObj *)v28[1],
        textureHeader->imgdata_8,
        textureHeader->w_2,
        textureHeader->h_0,
        format,
        (GXTexWrapMode)0,
        (GXTexWrapMode)0,
        0);
    }
    aspect = (float)tEXGetRet->textureHeader->max_lod_22;
    fovY = (float)tEXGetRet->textureHeader->min_lod_21;
    GXInitTexObjLOD_nullsub(
      (GXTexObj *)v28[1],
      (GXTexFilter)1,
      (GXTexFilter)1,
      fovY,
      aspect,
      tEXGetRet->textureHeader->lod_bias_1C,
      0,
      tEXGetRet->textureHeader->do_edge_lod_20,
      GX_ANISO_1);
    GXLoadTexObj((const GXTexObj *)v28[1], (GXTexMapID)2);
    PSMTXIdentity(v28);
    GXLoadTexMtxImm(v28[0], 0x21u, (GXTexMtxType)1);
    GXSetTexCoordGen2((GXTexCoordID)2, (GXTexGenType)1, (GXTexGenSrc)4, 0x21u);
    GXSetTevOrder((GXTevStageID)1, (GXTexCoordID)2, (GXTexMapID)2, (GXChannelID)4);
    GXSetTevColorIn_nullsub(
      (GXTevStageID)1,
      (GXTevColorArg)0xF,
      (GXTevColorArg)0xF,
      (GXTevColorArg)0xF,
      (GXTevColorArg)0);
    GXSetTevColorOp((GXTevStageID)1, (GXTevOp)0, (GXTevBias)0, (GXTevScale)0, 1u, (GXTevRegID)0);
    GXSetTevAlphaIn_nullsub((GXTevStageID)1, (GXTevAlphaArg)7, (GXTevAlphaArg)4, (GXTevAlphaArg)5, (GXTevAlphaArg)7);
    GXSetTevAlphaOp((GXTevStageID)1, (GXTevOp)0, (GXTevBias)0, (GXTevScale)0, 1u, (GXTevRegID)0);
    nStages = 2;
    nTexGens_4 = 3;
    v9 = 0x27;
  }
  else
  {
    v9 = 0x26;
  }
  GXSetNumTevStages(nStages);
  GXSetNumTexGens(nTexGens_4);
  GXBegin(GX_QUADS, GX_VTXFMT0, 4u);
  GXMatrixIndex1u8(0);
  GXPosition3f32(pIdUnit->ver_AC[0].x, pIdUnit->ver_AC[0].y, pIdUnit->ver_AC[0].z);
  GXNormal3s8(0, 1, 0);
  GXTexCoord2f32(0.0, 0.0);
  GXMatrixIndex1u8(0);
  GXPosition3f32(pIdUnit->ver_AC[1].x, pIdUnit->ver_AC[1].y, pIdUnit->ver_AC[1].z);
  GXNormal3s8(0, 1, 0);
  GXTexCoord2f32(1.0, 0.0);
  GXMatrixIndex1u8(0);
  GXPosition3f32(pIdUnit->ver_AC[2].x, pIdUnit->ver_AC[2].y, pIdUnit->ver_AC[2].z);
  GXNormal3s8(0, 1, 0);
  GXTexCoord2f32(1.0, 1.0);
  GXMatrixIndex1u8(0);
  GXPosition3f32(pIdUnit->ver_AC[3].x, pIdUnit->ver_AC[3].y, pIdUnit->ver_AC[3].z);
  GXNormal3s8(0, 1, 0);
  GXTexCoord2f32(0.0, 1.0);
  GXEnd(v9);
  GXSetNumTevStages(1u);
  GXSetNumTexGens(0);
  GXSetNumIndStages(0);
  GXSetTevDirect_nullsub((GXTevStageID)0);
  GXSetTevDirect_nullsub((GXTevStageID)1);
  cLightMgr::setFog(&LightMgr);
}

//======================================================================
// ptr_plus_0x10_244D50
// FO: 0x00244150 | RVA: 0x00244D50 | VA: 0x00644D50 | address: VERIFIED
// 1.1.0 FO: 0x00244280 | RVA: 0x00244E80 | VA: 0x00644E80 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
int ptr_plus_0x10_244D50(uint32_t *this)
{
  return *this + 0x10;
}

//======================================================================
// copy1Fields_244D60
// FO: 0x00244160 | RVA: 0x00244D60 | VA: 0x00644D60 | address: VERIFIED
// 1.1.0 FO: 0x00244290 | RVA: 0x00244E90 | VA: 0x00644E90 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
uint32_t *copy1Fields_244D60(uint32_t *this, uint32_t *a2)
{
  *a2 = *(this + 1);
  return a2;
}

//======================================================================
// FindTreeLowerBound
// FO: 0x00244180 | RVA: 0x00244D80 | VA: 0x00644D80 | address: VERIFIED
// 1.1.0 FO: 0x002442B0 | RVA: 0x00244EB0 | VA: 0x00644EB0 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: FindLowerBoundInTree, PadRead, call_FindTreeLowerBound_244EF0
// call: __thiscall
//======================================================================
int *FindTreeLowerBound(uint32_t *this, uint64_t *a2)
{
  int *result;
  int v3;

  result = (int *)this[1];
  v3 = result[1];
  while ( !*(uint8_t *)(v3 + 0x21) )
  {
    if ( *(uint64_t *)(v3 + 0x10) >= *a2 )
    {
      result = (int *)v3;
      v3 = *(uint32_t *)v3;
    }
    else
    {
      v3 = *(uint32_t *)(v3 + 8);
    }
  }
  return result;
}

//======================================================================
// IdGeneralTrans
// FO: 0x002441E0 | RVA: 0x00244DE0 | VA: 0x00644DE0 | address: VERIFIED
// 1.1.0 FO: 0x00244310 | RVA: 0x00244F10 | VA: 0x00644F10 | code: same
// address taken by: IDSystem::unitTrans
//======================================================================
void IdGeneralTrans(ID_UNIT *pIdUnit)
{
  uint8_t pow;

  if ( pIdUnit->texId_78 != 0xFF )
  {
    GXSetFog((GXFogType)0, 0.0, 0.0, ZNEAR, ZFAR, 0);
    switch ( pIdUnit->trans_type_8E )
    {
      case 1:
        pow = pIdUnit->pow_8F;
        if ( pow > 1u )
          IdNegativeTrans(pIdUnit, 2u);
        else
          IdNegativeTrans(pIdUnit, pow);
        cLightMgr::setFog(&LightMgr);
        break;
      case 2:
      case 3:
        IdShimmerTrans(pIdUnit, pIdUnit->pow_8F, pIdUnit->trans_type_8E);
        cLightMgr::setFog(&LightMgr);
        break;
      default:
        IdCommonTrans(pIdUnit);
        cLightMgr::setFog(&LightMgr);
        break;
    }
  }
}

//======================================================================
// call_FindTreeLowerBound_244EF0
// FO: 0x002442F0 | RVA: 0x00244EF0 | VA: 0x00644EF0 | address: VERIFIED
// 1.1.0 FO: 0x00244420 | RVA: 0x00245020 | VA: 0x00645020 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
int **call_FindTreeLowerBound_244EF0(uint32_t *this, int **a2, uint64_t *a3)
{
  *a2 = FindTreeLowerBound(this, a3);
  return a2;
}

//======================================================================
// IDSystem::unitTrans
// FO: 0x00244310 | RVA: 0x00244F10 | VA: 0x00644F10 | address: VERIFIED
// 1.1.0 FO: 0x00244440 | RVA: 0x00245040 | VA: 0x00645040 | code: same
// called by: IDSystem::trans
// call: __thiscall
//======================================================================
void IDSystem::unitTrans(IDSystem *this, ID_UNIT *pIdUnit)
{
  int maxId;
  ID_UNIT *IdUnit;
  uint8_t be_flag;
  ID_UNIT *IdUnit2;
  int v7;
  int i;
  ID_UNIT *unit;

  maxId = this->m_maxId_0;
  IdUnit = this->m_IdUnit_50;
  unit = IdUnit;
  for ( i = 0; i < this->m_maxId_0; unit = IdUnit )
  {
    be_flag = IdUnit->be_flag_0;
    if ( IdUnit->be_flag_0 != 0xFF && (be_flag & 1) != 0 && (be_flag & 8) != 0 )
    {
      if ( pIdUnit->type_4 == 1 )
      {
        if ( pIdUnit == IdUnit->pParent_68 )
          IDSystem::unitTrans(this, IdUnit);
      }
      else if ( pIdUnit->type_4 == 2 )
      {
        IdUnit2 = this->m_IdUnit_50;
        v7 = 0;
        if ( maxId > 0 )
        {
          do
          {
            if ( IdUnit2->be_flag_0 != 0xFF && unit == IdUnit2->pParent_68 )
              IDSystem::unitTrans(this, IdUnit2);
            ++v7;
            ++IdUnit2;
          }
          while ( v7 < this->m_maxId_0 );
        }
        IdUnit = unit;
      }
    }
    maxId = this->m_maxId_0;
    ++IdUnit;
    ++i;
  }
  if ( pIdUnit )
    AddOtDirect((OT_TYPE)pIdUnit->otType_8C, pIdUnit, (OT_FUNC *)IdGeneralTrans, pIdUnit->otNo_8D, 0x1000u, 0.0, 0);
}

//======================================================================
// FindLowerBoundInTree
// FO: 0x00244420 | RVA: 0x00245020 | VA: 0x00645020 | address: VERIFIED
// 1.1.0 FO: 0x00244550 | RVA: 0x00245150 | VA: 0x00645150 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: IDSystem::set, PadRead
// call: __thiscall
//======================================================================
int **FindLowerBoundInTree(uint32_t *this, int **a2, uint64_t *a3)
{
  int *treeLowerBound;
  int *v6;
  int **result;
  int *v8;

  treeLowerBound = FindTreeLowerBound(this, a3);
  v6 = (int *)this[1];
  v8 = treeLowerBound;
  if ( treeLowerBound == v6 || *a3 < *((uint64_t *)treeLowerBound + 2) )
  {
    result = a2;
    *a2 = v6;
  }
  else
  {
    result = a2;
    *a2 = v8;
  }
  return result;
}

//======================================================================
// IDSystem::set
// FO: 0x00244490 | RVA: 0x00245090 | VA: 0x00645090 | address: VERIFIED
// 1.1.0 FO: 0x002445C0 | RVA: 0x002451C0 | VA: 0x006451C0 | code: changed
// 1.0.6 code: src_106/game/id_sys.cpp
// called by: ActionButton::gameInit_mb, ActionButton::move, ActionButton::roomInit, AdaMissionStart::init, AdaResult::init, AdaResult::move, AdasReport_messageState_3041F0, AdasReport_playState_303D00 (+70 more)
// does: Creates 2D screen elements (HUD and menus) from an ID file.
// call: __thiscall
//======================================================================
void IDSystem::set(
        IDSystem *this,
        ID_FILE_HEADER *pData,
        uint8_t markNo,
        ID_CLASS classNo,
        uint8_t otType,
        uint8_t otNo,
        uint32_t Attr)
{
  ID_FILE_HEADER *idFileHeader;
  uint32_t *p_set_flag;
  ID_DATA_V1 *pIdFile_v1;
  ID_DATA_V2 *pIdFile_v2;
  char v11;
  uint8_t language;
  uint8_t unitNo;
  bool flag;
  bool flag2;
  uint8_t v16;
  ID_UNIT *unit;
  ID_UNIT *unit2;
  uint8_t texId;
  double v20;
  int v21;
  char *v22;
  char v23;
  uint32_t *dataHandler2a5810Ret;
  uint32_t *ResourceByName;
  uint32_t *dataHandler2a5810Ret2;
  int *keyCodeMappingTableRet;
  int **lowerBoundInTree;
  int *v29;
  double v30;
  double size0_W;
  double pos0_x;
  double v33;
  double v34;
  double v35;
  double size0_H;
  double pos0_y;
  int **lowerBoundInTree2;
  int *v39;
  double v40;
  double size0_W2;
  double pos0_x2;
  double v43;
  double v44;
  double size0_H2;
  double pos0_y2;
  int **LowerBoundInTree;
  int *v48;
  double v49;
  double size0_W3;
  double x;
  double v52;
  double v53;
  double size0_H3;
  double y;
  int **lowerBoundInTree3;
  int *v57;
  double v58;
  double size0_W4;
  double pos0_x3;
  double v61;
  double v62;
  double size0_H4;
  double pos0_y3;
  int *v65;
  int *keyCodeMappingTableRet2;
  double v67;
  double size0_W5;
  double pos0_x4;
  double v70;
  double v71;
  double v72;
  int **lowerBoundInTree4;
  int *v74;
  double v75;
  double v76;
  uint32_t *dataHandler2a5810Ret3;
  uint32_t *resourceByName;
  int **lowerBoundInTree5;
  int *v80;
  double v81;
  double v82;
  double pos0_x5;
  double v84;
  double v85;
  double pos0_y4;
  uint32_t *dataHandler2a5810Ret4;
  uint32_t *resourceByName2;
  int **lowerBoundInTree6;
  int *v90;
  double pos0_x6;
  double v92;
  double pos0_y5;
  int v94;
  uint32_t v95;
  int *keyCodeMappingTableRet3;
  double v97;
  double v98;
  double size0_W6;
  double v100;
  double v101;
  double v102;
  double v103;
  double v104;
  uint32_t *dataHandler2a5810Ret5;
  uint32_t *ConditionalPointer;
  uint32_t *dataHandler2a5810Ret6;
  uint32_t *ConditionalPointer2;
  DWORD staCkRet;
  int **lowerBoundInTree7;
  int *v111;
  int **lowerBoundInTree8;
  int **lowerBoundInTree9;
  int v114;
  uint32_t v115;
  uint32_t v116;
  int *v117;
  int v118;
  int v119;
  double v120;
  double pos0_x7;
  double v122;
  double pos0_y6;
  double v124;
  int v125;
  uint32_t v126;
  int *keyCodeMappingTableRet4;
  double v128;
  int v129;
  uint32_t v130;
  int *keyCodeMappingTableRet5;
  double v132;
  double v133;
  double v134;
  double size0_W7;
  double pos0_x8;
  double v137;
  double v138;
  double v139;
  double v140;
  double v141;
  double v142;
  double v143;
  double v144;
  uint32_t *dataHandler2a5810Ret7;
  uint32_t *resourceByName3;
  int **lowerBoundInTree10;
  int *v148;
  double v149;
  double pos0_x9;
  double v151;
  uint32_t *dataHandler2a5810Ret8;
  uint32_t *resourceByName4;
  int **lowerBoundInTree11;
  int *v155;
  double pos0_x10;
  int v157;
  uint32_t v158;
  int *keyCodeMappingTableRet6;
  double v160;
  double size0_W8;
  double pos0_x11;
  double v163;
  double v164;
  double v165;
  double size0_H5;
  double pos0_y7;
  double v168;
  uint32_t *dataHandler2a5810Ret9;
  uint32_t *resourceByName5;
  int **lowerBoundInTree12;
  int *v172;
  uint32_t *dataHandler2a5810Ret10;
  uint32_t *conditionalPointer;
  int **lowerBoundInTree13;
  double pos0_x12;
  uint32_t *dataHandler2a5810Ret11;
  uint32_t *resourceByName6;
  int **lowerBoundInTree14;
  int *v180;
  uint32_t *dataHandler2a5810Ret12;
  double v182;
  double pos0_x13;
  double v184;
  double pos0_y8;
  double v186;
  uint32_t *dataHandler2a5810Ret13;
  uint32_t *resourceByName7;
  int **lowerBoundInTree15;
  int *v190;
  double pos0_x14;
  double pos0_y9;
  int v193;
  uint32_t v194;
  int *keyCodeMappingTableRet7;
  uint32_t *dataHandler2a5810Ret14;
  uint32_t *resourceByName8;
  int **lowerBoundInTree16;
  int *v199;
  uint32_t *dataHandler2a5810Ret15;
  uint32_t *conditionalPointer2;
  int **lowerBoundInTree17;
  double size0_W9;
  double pos0_x15;
  int v205;
  uint32_t v206;
  int *keyCodeMappingTableRet8;
  double v208;
  double size0_W10;
  double v210;
  double v211;
  double v212;
  double v213;
  double v214;
  double size0_W11;
  double pos0_x16;
  double v217;
  double v218;
  double v219;
  double v220;
  double size0_H6;
  double pos0_y10;
  double v223;
  double v224;
  uint32_t *dataHandler2a5810Ret16;
  int *v226;
  double v227;
  double v228;
  double pos0_x17;
  double v230;
  double v231;
  double pos0_y11;
  double v233;
  int v234;
  uint32_t v235;
  int *keyCodeMappingTableRet9;
  double v237;
  double v238;
  double size0_W12;
  double pos0_x18;
  double v241;
  double v242;
  double v243;
  double v244;
  double size0_H7;
  double pos0_y12;
  uint32_t *dataHandler2a5810Ret17;
  uint32_t *resourceByName9;
  int **lowerBoundInTree18;
  int *v250;
  double pos0_x19;
  uint32_t *dataHandler2a5810Ret18;
  uint32_t *resourceByName10;
  int **lowerBoundInTree19;
  int *v255;
  double pos0_x20;
  double pos0_y13;
  int v258;
  uint32_t v259;
  int *keyCodeMappingTableRet10;
  double v261;
  double size0_W13;
  double v263;
  double v264;
  double v265;
  double v266;
  double size0_W14;
  double pos0_x21;
  double v269;
  uint32_t *dataHandler2a5810Ret19;
  int *v271;
  double pos0_x22;
  uint8_t texId2;
  double v274;
  double v275;
  uint8_t texId3;
  double v277;
  double v278;
  double v279;
  int v280;
  double pos0_x23;
  FUNC_PATH_PTR *pPath;
  ID_FILE_HEADER *idFileHeader2;
  B_SPLINE_3_PTR *pBSpline;
  HERMITE_1_PTR *pScurve;
  HERMITE_1_PTR *pSizeCurve;
  HERMITE_1_PTR *pAlphaCurve;
  HERMITE_1_PTR *pRotCurve;
  int v289;
  ID_UNIT *IdUnit;
  FUNC_PATH_PTR *pPath2;
  IDSystem *iDSystem;
  int levelNo;
  ID_UNIT *unit3;
  ID_UNIT *pIdTmp;
  ID_FILE_HEADER *idFileHeader3;
  FUNC_PATH_PTR *pPath3;
  B_SPLINE_3_PTR *pBSpline2;
  HERMITE_1_PTR *pScurve2;
  HERMITE_1_PTR *pSizeCurve2;
  HERMITE_1_PTR *pAlphaCurve2;
  HERMITE_1_PTR *pRotCurve2;
  uint8_t parentNo;
  int v304;
  ID_UNIT *IdUnit2;
  FUNC_PATH_PTR *pPath4;
  IDSystem *iDSystem2;
  int levelNo2;
  int UnitNum;
  int v310;
  int v311;
  IDSystem *iDSystem3;
  int v313;
  ID_UNIT *IdUnit3;
  uint8_t be_flag;
  bool flag3;
  int64_t v317;
  int64_t v318;
  int64_t v319;
  int64_t v320;
  int64_t v321;
  int64_t v322;
  int64_t v323;
  int64_t v324;
  int64_t v325;
  int64_t v326;
  int v327[7];
  int v328[7];
  int v329[7];
  int v330[7];
  int v331[7];
  int v332[7];
  int v333[7];
  int v334[7];
  int v335[7];
  int v336[7];
  int v337[7];
  char v338;
  int v339[7];
  int v340[7];
  int v341[7];
  char v342;
  int v343[7];
  int v344[7];
  int v345[7];
  int v346[7];
  int v347[7];
  int v348[7];
  int v349[7];
  int v350;
  int v351[7];
  int v352[7];
  int v353[7];
  int v354[7];
  int v355[7];
  int v356[7];
  int v357[7];
  int v358;
  int v359[7];
  int v360[7];
  int v361[7];
  int v362[7];
  int v363[7];
  int v364[7];
  int v365[7];
  int v366[7];
  int v367[7];
  int v368[7];
  int v369[7];
  int v370[7];
  int v371[7];
  char v372;
  int v373[7];
  int v374[7];
  int v375[7];
  int v376[7];
  int v377[7];
  int v378[7];
  int v379[7];
  int v380[7];
  int v381[7];
  int v382[7];
  int v383[7];
  int v384[7];
  int v385[7];
  int v386[7];
  int v387[7];
  int v388[7];
  int v389[7];
  int v390[7];
  int v391[7];
  int v392[7];
  int v393[7];
  int v394[7];
  int v395[7];
  int v396[7];
  int v397[7];
  int v398[7];
  int v399[7];
  int v400[7];
  int v401[7];
  int v402[7];
  int v403[7];
  int v404[7];
  int *v405;
  int *v406;
  float v407[7];
  int *v408;
  float v409[7];
  int *v410;
  int *v411;
  int *v412;
  int *v413;
  int *v414;
  int *v415;
  int *v416;
  int *v417;
  int *v418;
  int *v419;
  int *v420;
  int *v421;
  int *v422;
  int *v423;
  int *v424;
  int *v425;
  int *v426;
  int *v427;
  int *v428;
  int *v429;
  int64_t v430;
  int64_t v431;
  int64_t v432;
  int64_t v433;
  int64_t v434;
  int64_t v435;
  int64_t v436;
  int64_t v437;
  int64_t v438;
  int64_t v439;
  int64_t v440;
  int64_t v441;
  int64_t v442;
  int64_t v443;
  int64_t v444;
  int64_t v445;
  int64_t v446;
  int64_t v447;
  int64_t v448;
  int64_t v449;
  int64_t v450;
  int64_t v451;
  int64_t v452;
  int dat_version;
  float strtodRet;
  struct ID_FILE_HEADER *pDataa;
  IDSystem *this_;
  char v457;
  float v458;
  uint32_t v459[7];
  ID_DATA_V1 *idDataV1;
  ID_DATA_V2 *v461;
  float v462;
  char v463[128];

  v458 = 0.60000002;
  idFileHeader = pData;
  this_ = this;
  p_set_flag = &this->m_set_flag_C[(uint8_t)classNo >> 5];
  pIdFile_v1 = (ID_DATA_V1 *)&pData[1];
  pIdFile_v2 = (ID_DATA_V2 *)&pData[1];
  *p_set_flag |= 0x80000000 >> (classNo & 0x1F);
  pDataa = pData;
  idDataV1 = (ID_DATA_V1 *)&pData[1];
  v461 = (ID_DATA_V2 *)&pData[1];
  strtodRet = strtod(pData->Version_0, 0);
  dat_version = (int)strtodRet;
  strtod("2.00", 0);
  flag = pData->UnitNum_5 == 0;
  strtodRet = 0.0;
  if ( !flag )
  {
    while ( 1 )
    {
      if ( dat_version == 1 )
      {
        if ( markNo == 0xFF || pIdFile_v1->markNo_4 == markNo )
        {
          unit3 = IDSystem::unitPull(this_);
          pIdTmp = unit3;
          if ( unit3 )
          {
            unit3->be_flag_0 = pIdFile_v1->be_flag_0;
            unit3->markNo_3 = pIdFile_v1->markNo_4;
            unit3->unitNo_1 = pIdFile_v1->unitNo_5;
            unit3->levelNo_5 = pIdFile_v1->levelNo_6;
            unit3->parentNo_6 = pIdFile_v1->parentNo_7;
            unit3->rowNo_7 = pIdFile_v1->rowNo_8;
            unit3->type_4 = pIdFile_v1->type_9;
            unit3->texId_78 = pIdFile_v1->texId_B;
            unit3->pos_flag_86 = pIdFile_v1->pos_flag_C;
            unit3->loop_flag_87 = pIdFile_v1->loop_flag_D;
            unit3->size_flag_88 = pIdFile_v1->size_flag_E;
            unit3->rot_flag_89 = pIdFile_v1->rot_flag_F;
            unit3->rev_flag_8A = pIdFile_v1->rev_flag_10;
            unit3->pos0_94 = pIdFile_v1->pos0_14;
            unit3->ver_AC[0].x = pIdFile_v1->ver_20[0].x;
            unit3->ver_AC[0].y = pIdFile_v1->ver_20[0].y;
            unit3->ver_AC[0].z = pIdFile_v1->ver_20[0].z;
            unit3->ver_AC[1] = pIdFile_v1->ver_20[1];
            unit3->ver_AC[2] = pIdFile_v1->ver_20[2];
            unit3->ver_AC[3] = pIdFile_v1->ver_20[3];
            unit3->size0_W_DC = pIdFile_v1->size0_W_50;
            unit3->size0_H_E0 = pIdFile_v1->size0_H_54;
            unit3->col0_R_EC = pIdFile_v1->col0_R_58;
            unit3->col0_G_ED = pIdFile_v1->col0_G_59;
            unit3->col0_B_EE = pIdFile_v1->col0_B_5A;
            unit3->col0_A_EF = pIdFile_v1->col0_A_5B;
            *(uint32_t *)&unit3->col1_R_F0 = 0;
            unit3->rot0_104 = pIdFile_v1->rot0_5C;
            unit3->blend_type_90 = pIdFile_v1->blend_type_68;
            unit3->trans_type_8E = pIdFile_v1->trans_type_69;
            unit3->maskId_79 = pIdFile_v1->maskId_6A;
            unit3->tex_flag_8B = pIdFile_v1->tex_flag_6B;
            idFileHeader3 = pDataa;
            unit3->pow_8F = pIdFile_v1->pow_6C;
            pPath3 = pIdFile_v1->pPath_70;
            if ( pPath3 )
              pIdTmp->pPath_12C = (FUNC_PATH_PTR *)((char *)pPath3 + (uint32_t)idFileHeader3);
            else
              pIdTmp->pPath_12C = 0;
            pBSpline2 = pIdFile_v1->pBSpline_74;
            if ( pBSpline2 )
              pIdTmp->pBSpline_130 = (B_SPLINE_3_PTR *)((char *)pBSpline2 + (uint32_t)idFileHeader3);
            else
              pIdTmp->pBSpline_130 = 0;
            pScurve2 = pIdFile_v1->pScurve_78;
            if ( pScurve2 )
              pIdTmp->pScurve_134 = (HERMITE_1_PTR *)((char *)pScurve2 + (uint32_t)idFileHeader3);
            else
              pIdTmp->pScurve_134 = 0;
            pSizeCurve2 = pIdFile_v1->pSizeCurve_7C;
            if ( pSizeCurve2 )
              pIdTmp->pSizeCurve_138 = (HERMITE_1_PTR *)((char *)pSizeCurve2 + (uint32_t)idFileHeader3);
            else
              pIdTmp->pSizeCurve_138 = 0;
            pAlphaCurve2 = pIdFile_v1->pAlphaCurve_80;
            if ( pAlphaCurve2 )
              pIdTmp->pAlphaCurve_13C = (HERMITE_1_PTR *)((char *)pAlphaCurve2 + (uint32_t)idFileHeader3);
            else
              pIdTmp->pAlphaCurve_13C = 0;
            pRotCurve2 = pIdFile_v1->pRotCurve_84;
            if ( pRotCurve2 )
              pIdTmp->pRotCurve_140 = (HERMITE_1_PTR *)&idFileHeader3->Version_0[(uint32_t)pRotCurve2];
            else
              pIdTmp->pRotCurve_140 = 0;
            pIdTmp->be_flag_0 |= 0xFu;
            parentNo = pIdFile_v1->parentNo_7;
            if ( parentNo == 0xFF )
            {
              pIdTmp->pParent_68 = 0;
            }
            else
            {
              v304 = 0;
              if ( this_->m_maxId_0 > 0 )
              {
                IdUnit2 = this_->m_IdUnit_50;
                while ( IdUnit2->be_flag_0 == 0xFF
                     || (IdUnit2->be_flag_0 & 2) == 0
                     || parentNo != IdUnit2->unitNo_1 )
                {
                  ++v304;
                  ++IdUnit2;
                  if ( v304 >= this_->m_maxId_0 )
                    goto LABEL_591;
                }
                pIdTmp->pParent_68 = IdUnit2;
              }
            }
LABEL_591:
            pPath4 = pIdTmp->pPath_12C;
            if ( pPath4 && !FuncPathParametrize(pPath4, pIdTmp->pBSpline_130) )
              pIdTmp->pPath_12C = 0;
            pIdTmp->otType_8C = otType;
            iDSystem2 = this_;
            pIdTmp->classNo_2 = classNo;
            pIdTmp->otNo_8D = otNo;
            levelNo2 = pIdFile_v1->levelNo_6;
            if ( levelNo2 > iDSystem2->m_levelMax_8 )
              iDSystem2->m_levelMax_8 = levelNo2;
          }
          else
          {
            cLog::err_nullsubver(0, 0, "IDSystem::set() work full (0x%02x miss)", pDataa->UnitNum_5 - LODWORD(strtodRet));
          }
        }
        pIdFile_v2 = v461;
        idDataV1 = ++pIdFile_v1;
        goto LABEL_597;
      }
      if ( dat_version == 2 )
        break;
LABEL_598:
      UnitNum = idFileHeader->UnitNum_5;
      ++LODWORD(strtodRet);
      if ( SLODWORD(strtodRet) >= UnitNum )
        goto LABEL_599;
    }
    v11 = 1;
    if ( classNo == (IDC_PRICE_00|IDC_ACT_BUTTON) )
    {
      language = pSys->language_8;
      v11 = 0;
      if ( language )
      {
        if ( language == 1 || language == 2 || language == 6 || language == 7 )
        {
          unitNo = pIdFile_v2->unitNo_5;
          flag2 = unitNo == 2;
        }
        else
        {
          unitNo = pIdFile_v2->unitNo_5;
          flag2 = unitNo == 0xE;
        }
        if ( !flag2 )
        {
          flag = unitNo == 0x70;
          goto LABEL_17;
        }
LABEL_19:
        v11 = 1;
      }
      else
      {
        unitNo = pIdFile_v2->unitNo_5;
        if ( unitNo == 0x25 || unitNo == 0x24 )
          goto LABEL_19;
        flag = unitNo == 0x32;
LABEL_17:
        if ( flag || unitNo == 0x13 )
          goto LABEL_19;
      }
    }
    if ( markNo != 0xFF )
    {
      v16 = Attr == 1 ? pIdFile_v2->parentNo_7 : pIdFile_v2->markNo_4;
      if ( v16 != markNo )
        goto LABEL_558;
    }
    if ( !v11 )
      goto LABEL_558;
    unit = IDSystem::unitPull(this_);
    unit2 = unit;
    if ( !unit )
    {
      cLog::err_nullsubver(0, 0, "IDSystem::set() work full (0x%02x miss)", pDataa->UnitNum_5 - LODWORD(strtodRet));
      v461 = ++pIdFile_v2;
LABEL_597:
      idFileHeader = pDataa;
      goto LABEL_598;
    }
    unit->be_flag_0 = pIdFile_v2->be_flag_0;
    unit->markNo_3 = pIdFile_v2->markNo_4;
    unit->unitNo_1 = pIdFile_v2->unitNo_5;
    unit->levelNo_5 = pIdFile_v2->levelNo_6;
    unit->parentNo_6 = pIdFile_v2->parentNo_7;
    unit->rowNo_7 = pIdFile_v2->rowNo_8;
    unit->type_4 = pIdFile_v2->type_9;
    unit->texId_78 = pIdFile_v2->texId_B;
    unit->pos_flag_86 = pIdFile_v2->pos_flag_C;
    unit->loop_flag_87 = pIdFile_v2->loop_flag_D;
    unit->size_flag_88 = pIdFile_v2->size_flag_E;
    unit->rot_flag_89 = pIdFile_v2->rot_flag_F;
    unit->rev_flag_8A = pIdFile_v2->rev_flag_10;
    unit->pos0_94 = pIdFile_v2->pos0_14;
    unit->ver_AC[0].x = pIdFile_v2->ver_20[0].x;
    unit->ver_AC[0].y = pIdFile_v2->ver_20[0].y;
    unit->ver_AC[0].z = pIdFile_v2->ver_20[0].z;
    unit->ver_AC[1] = pIdFile_v2->ver_20[1];
    unit->ver_AC[2] = pIdFile_v2->ver_20[2];
    unit->ver_AC[3] = pIdFile_v2->ver_20[3];
    unit->size0_W_DC = pIdFile_v2->size0_W_50;
    unit->size0_H_E0 = pIdFile_v2->size0_H_54;
    unit->col0_R_EC = pIdFile_v2->col0_R_58;
    unit->col0_G_ED = pIdFile_v2->col0_G_59;
    unit->col0_B_EE = pIdFile_v2->col0_B_5A;
    unit->col0_A_EF = pIdFile_v2->col0_A_5B;
    unit->col1_R_F0 = pIdFile_v2->col1_R_5C;
    unit->col1_G_F1 = pIdFile_v2->col1_G_5D;
    unit->col1_B_F2 = pIdFile_v2->col1_B_5E;
    unit->col1_A_F3 = pIdFile_v2->col1_A_5F;
    unit->rot0_104 = pIdFile_v2->rot0_60;
    unit->blend_type_90 = pIdFile_v2->blend_type_6C;
    unit->trans_type_8E = pIdFile_v2->trans_type_6D;
    unit->maskId_79 = pIdFile_v2->maskId_6E;
    unit->tex_flag_8B = pIdFile_v2->tex_flag_6F;
    unit->pow_8F = pIdFile_v2->pow_70;
    if ( classNo == IDC_SCOPE )
    {
      if ( otType == 0x13 && otNo == 6 )
      {
        if ( iLastUsedController < ControllerType_XInput )
        {
          switch ( pIdFile_v2->texId_B )
          {
            case 0x14:
              unit->texId_78 = 0xA5;
              qmemcpy(&dword_859B68, KeyCodeMappingTable(v327, 0x400002), 0x1Cu);
              unit2->u0_11C = flt_859B6C;
              unit2->u1_120 = flt_859B74;
              unit2->v0_124 = flt_859B70;
              unit2->v1_128 = flt_859B78;
              unit2->pos0_94.y = unit2->pos0_94.y + 4.0;
              goto LABEL_42;
            case 0x15:
            case 0x30:
            case 0x93:
              goto LABEL_61;
            case 0x31:
              unit->texId_78 = 0xA5;
              qmemcpy(&dword_859B68, KeyCodeMappingTable(v394, 0x400003), 0x1Cu);
              unit2->u0_11C = flt_859B6C;
              unit2->u1_120 = flt_859B74;
              unit2->v0_124 = flt_859B70;
              unit2->v1_128 = flt_859B78;
LABEL_42:
              pIdFile_v1 = idDataV1;
              pIdFile_v2 = v461;
              unit2->size0_W_DC = flt_859B7C * 0.5;
              v20 = 0.5 * flt_859B80;
              goto LABEL_63;
            case 0xF2:
              if ( 1.0 == unit->pos0_94.x && 14.0 == unit->pos0_94.y )
              {
                unit->texId_78 = 0xA5;
                qmemcpy(&dword_859B68, KeyCodeMappingTable(v402, 0x10000000000005LL), 0x1Cu);
                unit2->u0_11C = flt_859B6C;
                unit2->u1_120 = flt_859B74;
                unit2->v0_124 = flt_859B70;
                unit2->v1_128 = flt_859B78;
                pIdFile_v1 = idDataV1;
                pIdFile_v2 = v461;
                unit2->size0_W_DC = flt_859B7C * 0.6000000238418579;
                unit2->size0_H_E0 = flt_859B80 * v458;
                unit2->pos0_94.x = 0.0;
                unit2->pos0_94.y = -18.0;
                goto LABEL_64;
              }
              if ( unit->pos0_94.x == 1.0 && -18.0 == unit->pos0_94.y )
              {
                unit->texId_78 = 0xA5;
                qmemcpy(&dword_859B68, KeyCodeMappingTable(v364, 0x10000000000005LL), 0x1Cu);
                unit2->u0_11C = flt_859B6C;
                unit2->u1_120 = flt_859B74;
                unit2->v0_124 = flt_859B70;
                unit2->v1_128 = flt_859B78;
                pIdFile_v1 = idDataV1;
                pIdFile_v2 = v461;
                unit2->size0_W_DC = flt_859B7C * 0.6000000238418579;
                unit2->size0_H_E0 = flt_859B80 * v458;
                unit2->pos0_94.x = 0.0;
                unit2->pos0_94.y = -18.0;
                goto LABEL_64;
              }
              if ( unit->pos0_94.x > -10.0 )
                goto LABEL_61;
              goto LABEL_64;
            default:
              goto LABEL_64;
          }
        }
        if ( pSys->pad_type_B == 2 || iLastUsedController == ControllerType_DInput )
        {
          texId = pIdFile_v2->texId_B;
          switch ( texId )
          {
            case 0x31:
              v20 = 40.0;
              unit2->texId_78 = 0x14;
LABEL_62:
              unit2->size0_W_DC = v20;
              goto LABEL_63;
            case 0x14:
              unit2->texId_78 = 0x31;
              unit2->size0_W_DC = 48.0;
              v20 = 31.0;
LABEL_63:
              unit2->size0_H_E0 = v20;
              break;
            case 0x30:
              unit2->pos0_94.y = -244.0;
              break;
          }
        }
      }
    }
    else if ( classNo == IDC_BINOCULAR && otType == 0x13 && otNo == 5 )
    {
      if ( pIdFile_v2->texId_B == 0x49 )
      {
        if ( iLastUsedController >= ControllerType_XInput )
          goto LABEL_64;
LABEL_61:
        v20 = 0.0;
        goto LABEL_62;
      }
      if ( pIdFile_v2->texId_B == 0x89 )
      {
        if ( iLastUsedController >= ControllerType_XInput )
        {
          unit->u0_11C = 0.0;
          unit->u1_120 = 1.0;
          unit->v0_124 = 0.0;
          unit->v1_128 = 0.5;
        }
        else
        {
          unit->u0_11C = 0.0;
          unit->u1_120 = 1.0;
          unit->v0_124 = 0.5;
          unit->v1_128 = 1.0;
        }
      }
    }
LABEL_64:
    if ( g_IDSystemSetException == 1 )
    {
      if ( unit2->texId_78 != 0xB4 )
      {
LABEL_70:
        memset(v463, 0, sizeof(v463));
        if ( iLastUsedController == ControllerType_DInput )
        {
          v21 = lastUsedControllerID;
          v22 = &v463[-lastUsedControllerID];
          do
          {
            v23 = *(uint8_t *)v21;
            v22[v21] = *(uint8_t *)v21;
            ++v21;
          }
          while ( v23 );
        }
        else
        {
          *(uint32_t *)v463 = (char *)&loc_6650B2 + 2;
        }
        if ( byte_859814 == 1 )
        {
          if ( iLastUsedController == ControllerType_XInput )
          {
            if ( dword_859818 == 1 && unit2->texId_78 == 0xA5 )
            {
              qmemcpy(&dword_859B68, KeyCodeMappingTable(v384, 0x10000000000000LL), 0x1Cu);
              unit2->u0_11C = flt_859B6C;
              unit2->u1_120 = flt_859B74;
              unit2->v0_124 = flt_859B70;
              unit2->v1_128 = flt_859B78;
              pIdFile_v1 = idDataV1;
              pIdFile_v2 = v461;
            }
            v75 = 0.0;
            if ( 0.0 == unit2->pos0_94.x && -28.0 == unit2->pos0_94.y )
            {
              unit2->pos0_94.x = -45.0;
            }
            else if ( -45.0 == unit2->pos0_94.x && -60.0 == unit2->pos0_94.y )
            {
              unit2->pos0_94.x = 0.0;
            }
            else if ( -15.0 == unit2->pos0_94.x && -8.0 == unit2->pos0_94.y )
            {
              unit2->pos0_94.x = 31.0;
            }
            else if ( 31.0 == unit2->pos0_94.x && 24.0 == unit2->pos0_94.y )
            {
              unit2->pos0_94.x = -15.0;
            }
            else if ( 6.0 == unit2->pos0_94.x && 13.0 == unit2->pos0_94.y )
            {
              unit2->rot0_104.z = -30.0;
            }
            goto LABEL_432;
          }
          if ( iLastUsedController == ControllerType_DInput )
          {
            dataHandler2a5810Ret = Data_Handler_2A5810();
            ResourceByName = FindResourceByName(dataHandler2a5810Ret, v463);
          }
          else
          {
            dataHandler2a5810Ret2 = Data_Handler_2A5810();
            ResourceByName = GetConditionalPointer(dataHandler2a5810Ret2);
          }
          if ( dword_859818 != 2 )
          {
            if ( dword_859818 == 1 )
            {
              switch ( unit2->texId_78 )
              {
                case 0x96:
                  unit2->texId_78 = 0xA5;
                  if ( iLastUsedController == ControllerType_DInput )
                  {
                    v435 = 0x40000;
                    LowerBoundInTree = FindLowerBoundInTree(ResourceByName, &v411, &v435);
                    v48 = ConvertValueToDataBlock(v360, *((uint64_t *)*LowerBoundInTree + 3));
                  }
                  else
                  {
                    v48 = KeyCodeMappingTable(v392, 0x2E);
                  }
                  qmemcpy(&dword_859B68, v48, 0x1Cu);
                  unit2->u0_11C = flt_859B6C;
                  unit2->u1_120 = flt_859B74;
                  unit2->v0_124 = flt_859B70;
                  unit2->v1_128 = flt_859B78;
                  if ( QTEactive )
                    goto LABEL_119;
                  v49 = flt_859B7C * 0.5;
                  if ( unit2->size0_W_DC >= v49 )
                  {
                    v34 = 0.5;
                  }
                  else
                  {
                    size0_W3 = v49 - unit2->size0_W_DC;
                    x = unit2->pos0_94.x;
                    v462 = size0_W3;
                    v52 = x - v462 * 0.5;
                    v34 = 0.5;
                    unit2->pos0_94.x = v52;
                  }
                  v53 = flt_859B80 * v34;
                  if ( unit2->size0_H_E0 < v53 )
                  {
                    size0_H3 = v53 - unit2->size0_H_E0;
                    y = unit2->pos0_94.y;
                    v462 = size0_H3;
                    unit2->pos0_94.y = y - v462 * v34;
                  }
                  goto LABEL_99;
                case 0xA5:
                  unit2->texId_78 = 0xA5;
                  if ( iLastUsedController == ControllerType_DInput )
                  {
                    v449 = 0x400;
                    lowerBoundInTree3 = FindLowerBoundInTree(ResourceByName, &v405, &v449);
                    v57 = ConvertValueToDataBlock(v328, *((uint64_t *)*lowerBoundInTree3 + 3));
                  }
                  else
                  {
                    v57 = KeyCodeMappingTable(v390, 0x2D);
                  }
                  qmemcpy(&dword_859B68, v57, 0x1Cu);
                  unit2->u0_11C = flt_859B6C;
                  unit2->u1_120 = flt_859B74;
                  unit2->v0_124 = flt_859B70;
                  unit2->v1_128 = flt_859B78;
                  if ( QTEactive )
                  {
LABEL_119:
                    v34 = 0.5;
                  }
                  else
                  {
                    v58 = flt_859B7C * 0.5;
                    if ( unit2->size0_W_DC >= v58 )
                    {
                      v34 = 0.5;
                    }
                    else
                    {
                      size0_W4 = v58 - unit2->size0_W_DC;
                      pos0_x3 = unit2->pos0_94.x;
                      v462 = size0_W4;
                      v61 = pos0_x3 - v462 * 0.5;
                      v34 = 0.5;
                      unit2->pos0_94.x = v61;
                    }
                    v62 = flt_859B80 * v34;
                    if ( unit2->size0_H_E0 < v62 )
                    {
                      size0_H4 = v62 - unit2->size0_H_E0;
                      pos0_y3 = unit2->pos0_94.y;
                      v462 = size0_H4;
                      unit2->pos0_94.y = pos0_y3 - v462 * v34;
                    }
                  }
                  goto LABEL_99;
                case 0xE4:
                  unit2->size0_H_E0 = unit2->size0_H_E0 * 1.5;
                  unit2->size0_W_DC = 1.5 * unit2->size0_W_DC;
                  goto LABEL_147;
                case 0xF2:
                  unit2->texId_78 = 0xA5;
                  HIDWORD(v318) = 0x100000;
                  if ( iLastUsedController == ControllerType_DInput )
                  {
                    LODWORD(v318) = 4;
                    v65 = &v358;
                  }
                  else
                  {
                    if ( (uint32_t)(dword_859B68 - 0xAF) <= 0xE )
                    {
                      LODWORD(v318) = 5;
                      keyCodeMappingTableRet2 = KeyCodeMappingTable(v388, v318);
                      goto LABEL_136;
                    }
                    LODWORD(v318) = 3;
                    v65 = (int *)&v342;
                  }
                  keyCodeMappingTableRet2 = KeyCodeMappingTable(v65, v318);
LABEL_136:
                  qmemcpy(&dword_859B68, keyCodeMappingTableRet2, 0x1Cu);
                  unit2->u0_11C = flt_859B6C;
                  unit2->u1_120 = flt_859B74;
                  unit2->v0_124 = flt_859B70;
                  unit2->v1_128 = flt_859B78;
                  v67 = flt_859B7C * 0.5;
                  if ( unit2->size0_W_DC >= v67 )
                  {
                    v71 = 0.5;
                  }
                  else
                  {
                    size0_W5 = v67 - unit2->size0_W_DC;
                    pos0_x4 = unit2->pos0_94.x;
                    v462 = size0_W5;
                    v70 = pos0_x4 - v462;
                    v71 = 0.5;
                    unit2->pos0_94.x = v70;
                  }
                  v72 = flt_859B80 * v71;
                  if ( unit2->size0_H_E0 < v72 )
                  {
                    v462 = v72 - unit2->size0_H_E0;
                    unit2->pos0_94.y = unit2->pos0_94.y - v71 * v462;
                  }
                  unit2->size0_H_E0 = flt_859B80 * v458;
                  unit2->size0_W_DC = flt_859B7C * 0.6000000238418579;
                  break;
                default:
                  goto LABEL_147;
              }
            }
            else
            {
              if ( iLastUsedController == ControllerType_DInput )
              {
                v439 = 0x40000;
                lowerBoundInTree4 = FindLowerBoundInTree(ResourceByName, &v416, &v439);
                v74 = ConvertValueToDataBlock(v386, *((uint64_t *)*lowerBoundInTree4 + 3));
              }
              else
              {
                v74 = KeyCodeMappingTable(v356, 0x2E);
              }
              qmemcpy(&dword_859B68, v74, 0x1Cu);
            }
            goto LABEL_146;
          }
          if ( markNo != 6 )
            goto LABEL_147;
          switch ( unit2->texId_78 )
          {
            case 0xB5:
              unit2->texId_78 = 0xA5;
              if ( iLastUsedController == ControllerType_DInput )
              {
                v430 = 0x10;
                lowerBoundInTree2 = FindLowerBoundInTree(ResourceByName, &v413, &v430);
                v39 = ConvertValueToDataBlock(v344, *((uint64_t *)*lowerBoundInTree2 + 3));
              }
              else
              {
                v39 = KeyCodeMappingTable(v404, 0x400);
              }
              qmemcpy(&dword_859B68, v39, 0x1Cu);
              unit2->u0_11C = flt_859B6C;
              unit2->u1_120 = flt_859B74;
              unit2->v0_124 = flt_859B70;
              unit2->v1_128 = flt_859B78;
              v40 = flt_859B7C * 0.5;
              if ( unit2->size0_W_DC >= v40 )
              {
                v34 = 0.5;
              }
              else
              {
                size0_W2 = v40 - unit2->size0_W_DC;
                pos0_x2 = unit2->pos0_94.x;
                v462 = size0_W2;
                v43 = pos0_x2 - v462 * 0.5;
                v34 = 0.5;
                unit2->pos0_94.x = v43;
              }
              v44 = flt_859B80 * v34;
              if ( unit2->size0_H_E0 < v44 )
              {
                size0_H2 = v44 - unit2->size0_H_E0;
                pos0_y2 = unit2->pos0_94.y;
                v462 = size0_H2;
                unit2->pos0_94.y = pos0_y2 - v462 * v34;
              }
              break;
            case 0xB6:
              unit2->texId_78 = 0xA5;
              if ( iLastUsedController == ControllerType_DInput )
              {
                v431 = 0x800;
                lowerBoundInTree = FindLowerBoundInTree(ResourceByName, &v419, &v431);
                v29 = ConvertValueToDataBlock(v362, *((uint64_t *)*lowerBoundInTree + 3));
              }
              else
              {
                v29 = KeyCodeMappingTable(v396, 0x200);
              }
              qmemcpy(&dword_859B68, v29, 0x1Cu);
              unit2->u0_11C = flt_859B6C;
              unit2->u1_120 = flt_859B74;
              unit2->v0_124 = flt_859B70;
              unit2->v1_128 = flt_859B78;
              v30 = flt_859B7C * 0.5;
              if ( unit2->size0_W_DC >= v30 )
              {
                v34 = 0.5;
              }
              else
              {
                size0_W = v30 - unit2->size0_W_DC;
                pos0_x = unit2->pos0_94.x;
                v462 = size0_W;
                v33 = pos0_x - v462 * 0.5;
                v34 = 0.5;
                unit2->pos0_94.x = v33;
              }
              v35 = flt_859B80 * v34;
              if ( unit2->size0_H_E0 < v35 )
              {
                size0_H = v35 - unit2->size0_H_E0;
                pos0_y = unit2->pos0_94.y;
                v462 = size0_H;
                unit2->pos0_94.y = pos0_y - v462 * v34;
              }
              break;
            case 0xF2:
              unit2->texId_78 = 0xA5;
              HIDWORD(v317) = 0x100000;
              if ( (uint32_t)(dword_859B68 - 0xAF) > 0xE )
              {
                if ( dword_859B68 > 0x100 )
                {
                  LODWORD(v317) = 4;
                  keyCodeMappingTableRet = KeyCodeMappingTable(v398, v317);
                }
                else
                {
                  LODWORD(v317) = 3;
                  keyCodeMappingTableRet = KeyCodeMappingTable(v336, v317);
                }
              }
              else
              {
                LODWORD(v317) = 5;
                keyCodeMappingTableRet = KeyCodeMappingTable(v400, v317);
              }
              qmemcpy(&dword_859B68, keyCodeMappingTableRet, 0x1Cu);
              unit2->u0_11C = flt_859B6C;
              unit2->u1_120 = flt_859B74;
              unit2->v0_124 = flt_859B70;
              unit2->v1_128 = flt_859B78;
LABEL_146:
              pIdFile_v2 = v461;
              pIdFile_v1 = idDataV1;
LABEL_147:
              v75 = 0.0;
              if ( 0.0 == unit2->pos0_94.x && -28.0 == unit2->pos0_94.y )
              {
                unit2->pos0_94.x = -50.0;
                unit2->pos0_94.y = -60.0;
                goto LABEL_432;
              }
              if ( -45.0 == unit2->pos0_94.x && -60.0 == unit2->pos0_94.y )
              {
                unit2->pos0_94.x = 15.0;
                goto LABEL_432;
              }
              if ( -15.0 == unit2->pos0_94.x && -8.0 == unit2->pos0_94.y )
              {
                v76 = 45.0;
LABEL_159:
                unit2->pos0_94.x = v76;
                unit2->pos0_94.y = -6.0;
                goto LABEL_432;
              }
              if ( 31.0 == unit2->pos0_94.x && 24.0 == unit2->pos0_94.y )
              {
                v76 = -20.0;
                goto LABEL_159;
              }
              if ( 6.0 == unit2->pos0_94.x && 13.0 == unit2->pos0_94.y )
              {
                unit2->rot0_104.z = 0.0;
                unit2->rot0_104.y = -3.0;
              }
LABEL_432:
              if ( byte_859816 )
              {
                if ( (uint32_t)iLastUsedController < ControllerType_XInput )
                {
                  texId3 = unit2->texId_78;
                  if ( texId3 >= 0x7Au && (texId3 <= 0x7Bu || texId3 == 0x8F) )
                  {
                    unit2->u0_11C = v75;
                    v277 = 0.5;
                    unit2->v0_124 = 0.5;
                    v278 = 1.0;
                    unit2->u1_120 = 1.0;
                    unit2->v1_128 = 1.0;
LABEL_443:
                    v279 = v278;
                    v275 = v277;
                    v274 = v279;
LABEL_444:
                    switch ( classNo )
                    {
                      case IDC_SSCRN_CKPT_2:
                        if ( (uint32_t)iLastUsedController < ControllerType_XInput )
                        {
                          if ( unit2->texId_78 == 2 )
                          {
                            unit2->u0_11C = v75;
                            unit2->v0_124 = v275;
                            unit2->u1_120 = v274;
                            unit2->v1_128 = v274;
                          }
                        }
                        else if ( unit2->texId_78 == 2 )
                        {
                          unit2->u0_11C = v75;
                          unit2->v0_124 = v75;
                          unit2->u1_120 = v274;
                          unit2->v1_128 = v275;
                        }
LABEL_461:
                        if ( markNo == 0x20 || markNo == 0x11 )
                        {
                          v280 = dword_859818;
                          if ( classNo == IDC_ACT_BUTTON && !dword_859818 )
                          {
                            v280 = 3;
                            dword_859818 = 3;
                          }
                        }
                        else
                        {
                          v280 = dword_859818;
                        }
                        if ( markNo != 0x21 )
                        {
                          if ( markNo != 0xC )
                            goto LABEL_472;
                          if ( classNo != IDC_ACT_BUTTON )
                            goto LABEL_495;
                        }
                        if ( !v280 )
                        {
                          v280 = 4;
                          dword_859818 = 4;
                        }
LABEL_472:
                        switch ( markNo )
                        {
                          case 0x22:
                            if ( classNo == IDC_ACT_BUTTON )
                            {
                              if ( !v280 )
                                dword_859818 = 5;
                              break;
                            }
                            goto LABEL_495;
                          case 0x25:
                            if ( classNo == IDC_ACT_BUTTON )
                            {
                              if ( !v280 )
                                dword_859818 = 6;
                              break;
                            }
                            goto LABEL_495;
                          case 0xE:
                            if ( classNo != IDC_ACT_BUTTON )
                              goto LABEL_495;
                            if ( !v280 )
                              dword_859818 = 7;
                            break;
                          case 6:
                            if ( classNo != IDC_ACT_BUTTON )
                            {
LABEL_495:
                              if ( classNo == IDC_SSCRN_CKPT_1 )
                                byte_859816 = 1;
                              if ( markNo == 9 && classNo == IDC_ACT_BUTTON )
                              {
                                unit2->pos0_94.x = unit2->pos0_94.x - 15.0;
                                unit2->pos0_94.y = unit2->pos0_94.y - 3.0;
                                unit2->size0_W_DC = unit2->size0_W_DC + unit2->size0_W_DC;
                              }
                              break;
                            }
                            if ( !v280 )
                              dword_859818 = 8;
                            break;
                          default:
                            if ( (markNo == 0xA || markNo == 0xB) && classNo == IDC_ACT_BUTTON )
                            {
                              v280 = 9;
                              dword_859818 = 9;
                            }
                            if ( markNo == 5 && !v280 )
                              dword_859818 = 0xA;
                            goto LABEL_495;
                        }
                        if ( byte_859814 == 2 )
                        {
                          unit2->size0_W_DC = unit2->size0_W_DC + unit2->size0_W_DC;
                        }
                        else if ( byte_859814 == 3 )
                        {
                          pos0_x23 = unit2->pos0_94.x;
                          if ( byte_859815 == 9 )
                          {
                            unit2->texId_78 = 0xB;
                            unit2->pos0_94.x = pos0_x23 - 10.0;
                            unit2->size0_W_DC = unit2->size0_W_DC + unit2->size0_W_DC;
                          }
                          else if ( byte_859815 == 0xA )
                          {
                            unit2->pos0_94.x = pos0_x23 - 10.0;
                            unit2->size0_W_DC = unit2->size0_W_DC + unit2->size0_W_DC;
                          }
                          else
                          {
                            unit2->pos0_94.x = pos0_x23 - 30.0;
                          }
                        }
                        if ( markNo == 0x25 && classNo == IDC_ACT_BUTTON )
                          unit2->pos0_94.y = unit2->pos0_94.y - 13.0;
                        if ( g_EngControllerSetup && LODWORD(strtodRet) == 7 )
                        {
                          unit2->pos0_94.x = -62.0;
                          unit2->pos0_94.y = 26.0;
                          unit2->pos0_94.z = v75;
                          unit2->size0_W_DC = 129.0;
                          unit2->size0_H_E0 = 26.0;
                        }
                        pPath = pIdFile_v2->pPath_74;
                        idFileHeader2 = pDataa;
                        if ( pPath )
                          unit2->pPath_12C = (FUNC_PATH_PTR *)((char *)pPath + (uint32_t)pDataa);
                        else
                          unit2->pPath_12C = 0;
                        pBSpline = pIdFile_v2->pBSpline_78;
                        if ( pBSpline )
                          unit2->pBSpline_130 = (B_SPLINE_3_PTR *)((char *)pBSpline + (uint32_t)idFileHeader2);
                        else
                          unit2->pBSpline_130 = 0;
                        pScurve = pIdFile_v2->pScurve_7C;
                        if ( pScurve )
                          unit2->pScurve_134 = (HERMITE_1_PTR *)((char *)pScurve + (uint32_t)idFileHeader2);
                        else
                          unit2->pScurve_134 = 0;
                        pSizeCurve = pIdFile_v2->pSizeCurve_80;
                        if ( pSizeCurve )
                          unit2->pSizeCurve_138 = (HERMITE_1_PTR *)((char *)pSizeCurve + (uint32_t)idFileHeader2);
                        else
                          unit2->pSizeCurve_138 = 0;
                        pAlphaCurve = pIdFile_v2->pAlphaCurve_84;
                        if ( pAlphaCurve )
                          unit2->pAlphaCurve_13C = (HERMITE_1_PTR *)((char *)pAlphaCurve + (uint32_t)idFileHeader2);
                        else
                          unit2->pAlphaCurve_13C = 0;
                        pRotCurve = pIdFile_v2->pRotCurve_88;
                        if ( pRotCurve )
                          unit2->pRotCurve_140 = (HERMITE_1_PTR *)((char *)pRotCurve + (uint32_t)idFileHeader2);
                        else
                          unit2->pRotCurve_140 = 0;
                        unit2->be_flag_0 |= 0xFu;
                        if ( pIdFile_v2->parentNo_7 == 0xFF )
                        {
                          unit2->pParent_68 = 0;
                        }
                        else
                        {
                          v289 = 0;
                          if ( this_->m_maxId_0 > 0 )
                          {
                            IdUnit = this_->m_IdUnit_50;
                            while ( IdUnit->be_flag_0 == 0xFF
                                 || (IdUnit->be_flag_0 & 2) == 0
                                 || pIdFile_v2->parentNo_7 != IdUnit->unitNo_1 )
                            {
                              ++v289;
                              ++IdUnit;
                              if ( v289 >= this_->m_maxId_0 )
                                goto LABEL_542;
                            }
                            unit2->pParent_68 = IdUnit;
                          }
                        }
LABEL_542:
                        pPath2 = unit2->pPath_12C;
                        if ( pPath2 && !FuncPathParametrize(pPath2, unit2->pBSpline_130) )
                          unit2->pPath_12C = 0;
                        unit2->otNo_8D = otNo;
                        iDSystem = this_;
                        unit2->classNo_2 = classNo;
                        unit2->otType_8C = otType;
                        levelNo = pIdFile_v2->levelNo_6;
                        if ( levelNo > iDSystem->m_levelMax_8 )
                          iDSystem->m_levelMax_8 = levelNo;
                        if ( (markNo == 0x24 || markNo == 3) && classNo == IDC_ACT_BUTTON )
                        {
                          byte_859814 = 1;
                          if ( markNo == 0x24 )
                            dword_859818 = 1;
                          else
                            dword_859818 = 2;
                        }
                        else if ( markNo == 9 )
                        {
                          if ( classNo == IDC_ACT_BUTTON )
                            byte_859814 = 2;
                        }
                        else if ( markNo == 0xFF )
                        {
LABEL_558:
                          v461 = ++pIdFile_v2;
                          goto LABEL_597;
                        }
                        IDSystem::set(this_, pDataa, pIdFile_v2->unitNo_5, classNo, otType, otNo, 1u);
                        goto LABEL_558;
                      case IDC_SSCRN_0:
                        if ( (uint32_t)iLastUsedController >= ControllerType_XInput )
                        {
                          if ( unit2->texId_78 != 0xBC && unit2->texId_78 != 0xBD )
                            goto LABEL_461;
LABEL_459:
                          unit2->u0_11C = v75;
                          unit2->v0_124 = v75;
                          unit2->u1_120 = v274;
                          unit2->v1_128 = v275;
                          goto LABEL_461;
                        }
                        if ( unit2->texId_78 != 0xBC && unit2->texId_78 != 0xBD )
                          goto LABEL_461;
                        break;
                      case IDC_DATA:
                        if ( (uint32_t)iLastUsedController >= ControllerType_XInput )
                        {
                          if ( unit2->texId_78 != 0xBC )
                            goto LABEL_461;
                          goto LABEL_459;
                        }
                        if ( unit2->texId_78 != 0xBC )
                          goto LABEL_461;
                        break;
                      default:
                        goto LABEL_461;
                    }
                    unit2->u0_11C = v75;
                    unit2->v0_124 = v275;
                    unit2->u1_120 = v274;
                    unit2->v1_128 = v274;
                    goto LABEL_461;
                  }
                }
                else
                {
                  texId2 = unit2->texId_78;
                  if ( texId2 >= 0x7Au && (texId2 <= 0x7Bu || texId2 == 0x8F) )
                  {
                    unit2->u0_11C = v75;
                    unit2->v0_124 = v75;
                    v274 = 1.0;
                    unit2->u1_120 = 1.0;
                    v275 = 0.5;
                    unit2->v1_128 = 0.5;
                    goto LABEL_444;
                  }
                }
              }
              v277 = 0.5;
              v278 = 1.0;
              goto LABEL_443;
            default:
              goto LABEL_147;
          }
LABEL_99:
          unit2->size0_H_E0 = flt_859B80 * v34;
          unit2->size0_W_DC = v34 * flt_859B7C;
          goto LABEL_146;
        }
        if ( iLastUsedController == ControllerType_XInput )
        {
          if ( !dword_859818 || unit2->texId_78 != 0xA5 )
            goto LABEL_431;
          qmemcpy(&dword_859B68, KeyCodeMappingTable(v329, 0x10000000000000LL), 0x1Cu);
          unit2->u0_11C = flt_859B6C;
          unit2->u1_120 = flt_859B74;
          unit2->v0_124 = flt_859B70;
          unit2->v1_128 = flt_859B78;
          goto LABEL_430;
        }
        v457 = 0;
        switch ( dword_859818 )
        {
          case 1:
            switch ( unit2->texId_78 )
            {
              case 0x96:
                unit2->texId_78 = 0xA5;
                if ( iLastUsedController == ControllerType_DInput )
                {
                  dataHandler2a5810Ret3 = Data_Handler_2A5810();
                  resourceByName = FindResourceByName(dataHandler2a5810Ret3, v463);
                  v447 = 0x40000;
                  lowerBoundInTree5 = FindLowerBoundInTree(resourceByName, &v426, &v447);
                  v80 = ConvertValueToDataBlock(v334, *((uint64_t *)*lowerBoundInTree5 + 3));
                }
                else
                {
                  v80 = KeyCodeMappingTable(v382, 0x2E);
                }
                qmemcpy(v459, v80, sizeof(v459));
                unit2->u0_11C = *(float *)&v459[1];
                unit2->u1_120 = *(float *)&v459[3];
                unit2->v0_124 = *(float *)&v459[2];
                unit2->v1_128 = *(float *)&v459[4];
                v81 = *(float *)&v459[6];
                v82 = *(float *)&v459[5];
                if ( QTEactive )
                  goto LABEL_193;
                if ( unit2->size0_W_DC >= v82 * 0.5 )
                {
                  v85 = 0.5;
                }
                else
                {
                  pos0_x5 = unit2->pos0_94.x;
                  v462 = v82 * 0.5 - unit2->size0_W_DC;
                  v84 = pos0_x5 - v462 * 0.5;
                  v85 = 0.5;
                  unit2->pos0_94.x = v84;
                }
                if ( unit2->size0_H_E0 < v81 * v85 )
                {
                  pos0_y4 = unit2->pos0_94.y;
                  v462 = v81 * v85 - unit2->size0_H_E0;
                  unit2->pos0_94.y = pos0_y4 - v462 * v85;
                }
                goto LABEL_194;
              case 0xA5:
                unit2->texId_78 = 0xA5;
                if ( iLastUsedController == ControllerType_DInput )
                {
                  dataHandler2a5810Ret4 = Data_Handler_2A5810();
                  resourceByName2 = FindResourceByName(dataHandler2a5810Ret4, v463);
                  v452 = 0x400;
                  lowerBoundInTree6 = FindLowerBoundInTree(resourceByName2, &v410, &v452);
                  v90 = ConvertValueToDataBlock(v354, *((uint64_t *)*lowerBoundInTree6 + 3));
                }
                else
                {
                  v90 = KeyCodeMappingTable(v380, 0x2D);
                }
                qmemcpy(v459, v90, sizeof(v459));
                unit2->u0_11C = *(float *)&v459[1];
                unit2->u1_120 = *(float *)&v459[3];
                unit2->v0_124 = *(float *)&v459[2];
                unit2->v1_128 = *(float *)&v459[4];
                v81 = *(float *)&v459[6];
                v82 = *(float *)&v459[5];
                if ( QTEactive )
                {
LABEL_193:
                  v85 = 0.5;
                }
                else
                {
                  if ( unit2->size0_W_DC >= v82 * 0.5 )
                  {
                    v85 = 0.5;
                  }
                  else
                  {
                    pos0_x6 = unit2->pos0_94.x;
                    v462 = v82 * 0.5 - unit2->size0_W_DC;
                    v92 = pos0_x6 - v462 * 0.5;
                    v85 = 0.5;
                    unit2->pos0_94.x = v92;
                  }
                  if ( unit2->size0_H_E0 < v81 * v85 )
                  {
                    pos0_y5 = unit2->pos0_94.y;
                    v462 = v81 * v85 - unit2->size0_H_E0;
                    unit2->pos0_94.y = pos0_y5 - v462 * v85;
                  }
                }
LABEL_194:
                unit2->size0_H_E0 = v81 * v85;
                unit2->size0_W_DC = v85 * v82;
                goto LABEL_430;
              case 0xE4:
                unit2->size0_H_E0 = unit2->size0_H_E0 * 1.5;
                unit2->size0_W_DC = 1.5 * unit2->size0_W_DC;
                goto LABEL_431;
              case 0xF2:
                v94 = v459[0];
                v95 = v459[0] - 0xAF;
                unit2->texId_78 = 0xA5;
                HIDWORD(v319) = 0x100000;
                if ( v95 > 0xE )
                {
                  if ( v94 > 0x100 )
                  {
                    LODWORD(v319) = 4;
                    keyCodeMappingTableRet3 = KeyCodeMappingTable(v352, v319);
                  }
                  else
                  {
                    LODWORD(v319) = 3;
                    keyCodeMappingTableRet3 = KeyCodeMappingTable(v378, v319);
                  }
                }
                else
                {
                  LODWORD(v319) = 5;
                  keyCodeMappingTableRet3 = KeyCodeMappingTable(v340, v319);
                }
                qmemcpy(v459, keyCodeMappingTableRet3, sizeof(v459));
                unit2->u0_11C = *(float *)&v459[1];
                unit2->u1_120 = *(float *)&v459[3];
                unit2->v0_124 = *(float *)&v459[2];
                unit2->v1_128 = *(float *)&v459[4];
                v75 = 0.0;
                unit2->pos0_94.x = 0.0;
                unit2->pos0_94.y = 0.0;
                v97 = *(float *)&v459[5];
                v98 = *(float *)&v459[5] * 0.5;
                if ( unit2->size0_W_DC >= v98 )
                {
                  v100 = 0.5;
                }
                else
                {
                  size0_W6 = v98 - unit2->size0_W_DC;
                  v100 = 0.5;
                  v462 = size0_W6;
                  unit2->pos0_94.x = 0.0 - v462;
                }
                v101 = *(float *)&v459[6];
                v102 = *(float *)&v459[6] * v100;
                if ( unit2->size0_H_E0 >= v102 )
                  goto LABEL_411;
                v462 = v102 - unit2->size0_H_E0;
                v103 = 0.0 - v100 * v462;
                v104 = *(float *)&v459[6];
                unit2->pos0_94.y = v103;
                goto LABEL_412;
              default:
                goto LABEL_431;
            }
          case 3:
            switch ( unit2->texId_78 )
            {
              case 0xA5:
                goto LABEL_218;
              case 0xB4:
                v457 = 1;
                goto LABEL_217;
              case 0xB5:
LABEL_217:
                unit2->texId_78 = 0xA5;
LABEL_218:
                if ( iLastUsedController == ControllerType_DInput )
                {
                  dataHandler2a5810Ret5 = Data_Handler_2A5810();
                  ConditionalPointer = FindResourceByName(dataHandler2a5810Ret5, v463);
                }
                else
                {
                  dataHandler2a5810Ret6 = Data_Handler_2A5810();
                  ConditionalPointer = GetConditionalPointer(dataHandler2a5810Ret6);
                }
                ConditionalPointer2 = ConditionalPointer;
                staCkRet = STA_CK(STA_PL_SPEAR_SET_IDX);
                if ( iLastUsedController == ControllerType_DInput )
                {
                  if ( staCkRet || HapLanternBtn )
                  {
                    v443 = 0x80;
                    lowerBoundInTree9 = FindLowerBoundInTree(ConditionalPointer2, &v422, &v443);
                    v111 = ConvertValueToDataBlock(v374, *((uint64_t *)*lowerBoundInTree9 + 3));
                  }
                  else if ( v457 )
                  {
                    v445 = 0x200;
                    lowerBoundInTree7 = FindLowerBoundInTree(ConditionalPointer2, &v424, &v445);
                    v111 = ConvertValueToDataBlock(v376, *((uint64_t *)*lowerBoundInTree7 + 3));
                  }
                  else
                  {
                    v437 = 0x400;
                    lowerBoundInTree8 = FindLowerBoundInTree(ConditionalPointer2, &v414, &v437);
                    v111 = ConvertValueToDataBlock(v330, *((uint64_t *)*lowerBoundInTree8 + 3));
                  }
                }
                else
                {
                  if ( staCkRet || HapLanternBtn )
                  {
                    v451 = 0x80;
                    v119 = (int)*FindLowerBoundInTree(ConditionalPointer2, &v412, &v451);
                    v115 = *(uint32_t *)(v119 + 0x1C);
                    v116 = *(uint32_t *)(v119 + 0x18);
                    v117 = (int *)&v338;
                  }
                  else if ( v457 )
                  {
                    v433 = 0x200;
                    v114 = (int)*FindLowerBoundInTree(ConditionalPointer2, &v406, &v433);
                    v115 = *(uint32_t *)(v114 + 0x1C);
                    v116 = *(uint32_t *)(v114 + 0x18);
                    v117 = &v350;
                  }
                  else
                  {
                    v441 = 0x400;
                    v118 = (int)*FindLowerBoundInTree(ConditionalPointer2, &v420, &v441);
                    v115 = *(uint32_t *)(v118 + 0x1C);
                    v116 = *(uint32_t *)(v118 + 0x18);
                    v117 = (int *)&v372;
                  }
                  v111 = KeyCodeMappingTable(v117, __SPAIR64__(v115, v116));
                }
                qmemcpy(v459, v111, sizeof(v459));
                unit2->u0_11C = *(float *)&v459[1];
                unit2->u1_120 = *(float *)&v459[3];
                unit2->v0_124 = *(float *)&v459[2];
                unit2->v1_128 = *(float *)&v459[4];
                v120 = *(float *)&v459[5] * 0.5;
                if ( unit2->size0_W_DC < v120 )
                {
                  pos0_x7 = unit2->pos0_94.x;
                  v462 = v120 - unit2->size0_W_DC;
                  unit2->pos0_94.x = pos0_x7 - v462 * 0.5;
                }
                v122 = *(float *)&v459[6] * 0.5;
                if ( unit2->size0_H_E0 >= v122 )
                {
                  v124 = v122;
                }
                else
                {
                  pos0_y6 = unit2->pos0_94.y;
                  v462 = v122 - unit2->size0_H_E0;
                  v124 = v122;
                  unit2->pos0_94.y = pos0_y6 - 0.5 * v462;
                }
                unit2->size0_H_E0 = v124;
                unit2->size0_W_DC = v120;
                if ( iLastUsedController == ControllerType_DInput )
                  unit2->pos0_94.y = unit2->pos0_94.y + 3.0;
                flt_859B58 = unit2->pos0_94.x;
                flt_859B5C = unit2->pos0_94.y;
                goto LABEL_430;
              case 0xF2:
                v125 = v459[0];
                v126 = v459[0] - 0xAF;
                unit2->texId_78 = 0xA5;
                HIDWORD(v320) = 0x100000;
                if ( v126 > 0xE )
                {
                  if ( v125 > 0x100 )
                  {
                    LODWORD(v320) = 4;
                    keyCodeMappingTableRet4 = KeyCodeMappingTable(v368, v320);
                  }
                  else
                  {
                    LODWORD(v320) = 3;
                    keyCodeMappingTableRet4 = KeyCodeMappingTable(v348, v320);
                  }
                }
                else
                {
                  LODWORD(v320) = 5;
                  keyCodeMappingTableRet4 = KeyCodeMappingTable(v370, v320);
                  v458 = 0.44999999;
                  flt_859B5C = flt_859B5C + 1.0;
                }
                qmemcpy(v409, keyCodeMappingTableRet4, sizeof(v409));
                unit2->u0_11C = v409[1];
                unit2->u1_120 = v409[3];
                unit2->v0_124 = v409[2];
                v128 = v409[4];
                goto LABEL_249;
              default:
                goto LABEL_431;
            }
          case 4:
            switch ( unit2->texId_78 )
            {
              case 0x96:
                unit2->texId_78 = 0xA5;
                if ( iLastUsedController == ControllerType_DInput )
                {
                  dataHandler2a5810Ret8 = Data_Handler_2A5810();
                  resourceByName4 = FindResourceByName(dataHandler2a5810Ret8, v463);
                  v448 = 0x40000;
                  lowerBoundInTree11 = FindLowerBoundInTree(resourceByName4, &v408, &v448);
                  v155 = ConvertValueToDataBlock(v399, *((uint64_t *)*lowerBoundInTree11 + 3));
                }
                else
                {
                  v155 = KeyCodeMappingTable(v397, 0x2E);
                }
                qmemcpy(v459, v155, sizeof(v459));
                unit2->u0_11C = *(float *)&v459[1];
                unit2->u1_120 = *(float *)&v459[3];
                unit2->v0_124 = *(float *)&v459[2];
                unit2->v1_128 = *(float *)&v459[4];
                v149 = *(float *)&v459[5] * 0.5;
                if ( unit2->size0_W_DC < v149 )
                {
                  pos0_x10 = unit2->pos0_94.x;
                  v462 = v149 - unit2->size0_W_DC;
                  unit2->pos0_94.x = pos0_x10 - v462 * 0.5;
                }
                v151 = *(float *)&v459[6] * 0.5;
                if ( unit2->size0_H_E0 >= v151 )
                  goto LABEL_336;
                break;
              case 0xA5:
                unit2->texId_78 = 0xA5;
                if ( iLastUsedController == ControllerType_DInput )
                {
                  dataHandler2a5810Ret7 = Data_Handler_2A5810();
                  resourceByName3 = FindResourceByName(dataHandler2a5810Ret7, v463);
                  v450 = 0x400;
                  lowerBoundInTree10 = FindLowerBoundInTree(resourceByName3, &v418, &v450);
                  v148 = ConvertValueToDataBlock(v403, *((uint64_t *)*lowerBoundInTree10 + 3));
                }
                else
                {
                  v148 = KeyCodeMappingTable(v401, 0x2D);
                }
                qmemcpy(v459, v148, sizeof(v459));
                unit2->u0_11C = *(float *)&v459[1];
                unit2->u1_120 = *(float *)&v459[3];
                unit2->v0_124 = *(float *)&v459[2];
                unit2->v1_128 = *(float *)&v459[4];
                v149 = *(float *)&v459[5] * 0.5;
                if ( unit2->size0_W_DC < v149 )
                {
                  pos0_x9 = unit2->pos0_94.x;
                  v462 = v149 - unit2->size0_W_DC;
                  unit2->pos0_94.x = pos0_x9 - v462 * 0.5;
                }
                v151 = *(float *)&v459[6] * 0.5;
                if ( unit2->size0_H_E0 >= v151 )
                  goto LABEL_336;
                break;
              case 0xF2:
                v129 = v459[0];
                v130 = v459[0] - 0xAF;
                unit2->texId_78 = 0xA5;
                HIDWORD(v321) = 0x100000;
                if ( v130 > 0xE )
                {
                  if ( v129 > 0x100 )
                  {
                    LODWORD(v321) = 4;
                    keyCodeMappingTableRet5 = KeyCodeMappingTable(v346, v321);
                  }
                  else
                  {
                    LODWORD(v321) = 3;
                    keyCodeMappingTableRet5 = KeyCodeMappingTable(v366, v321);
                  }
                }
                else
                {
                  LODWORD(v321) = 5;
                  keyCodeMappingTableRet5 = KeyCodeMappingTable(v332, v321);
                }
                qmemcpy(v459, keyCodeMappingTableRet5, sizeof(v459));
                unit2->u0_11C = *(float *)&v459[1];
                unit2->u1_120 = *(float *)&v459[3];
                unit2->v0_124 = *(float *)&v459[2];
                unit2->v1_128 = *(float *)&v459[4];
                v462 = unit2->pos0_94.y + 4.0;
                v132 = v462;
                unit2->pos0_94.y = v462;
                v133 = *(float *)&v459[5];
                v134 = *(float *)&v459[5] * 0.5;
                if ( unit2->size0_W_DC >= v134 )
                {
                  v138 = 0.5;
                }
                else
                {
                  size0_W7 = v134 - unit2->size0_W_DC;
                  pos0_x8 = unit2->pos0_94.x;
                  v462 = size0_W7;
                  v137 = pos0_x8 - v462;
                  v138 = 0.5;
                  unit2->pos0_94.x = v137;
                }
                v139 = *(float *)&v459[6] * v138;
                if ( unit2->size0_H_E0 >= v139 )
                {
                  v141 = *(float *)&v459[6];
                }
                else
                {
                  v462 = v139 - unit2->size0_H_E0;
                  v140 = v132;
                  v141 = *(float *)&v459[6];
                  unit2->pos0_94.y = v140 - v138 * v462;
                }
                v142 = v133;
                v143 = v141 * v458;
                v144 = v142;
                goto LABEL_265;
              default:
                goto LABEL_431;
            }
            goto LABEL_397;
          case 5:
            if ( unit2->texId_78 != 0xA5 )
            {
              if ( unit2->texId_78 != 0xF2 )
                goto LABEL_431;
              v157 = v459[0];
              v158 = v459[0] - 0xAF;
              unit2->texId_78 = 0xA5;
              HIDWORD(v322) = 0x100000;
              if ( v158 > 0xE )
              {
                if ( v157 > 0x100 )
                {
                  LODWORD(v322) = 4;
                  keyCodeMappingTableRet6 = KeyCodeMappingTable(v391, v322);
                }
                else
                {
                  LODWORD(v322) = 3;
                  keyCodeMappingTableRet6 = KeyCodeMappingTable(v393, v322);
                }
              }
              else
              {
                LODWORD(v322) = 5;
                keyCodeMappingTableRet6 = KeyCodeMappingTable(v395, v322);
              }
              qmemcpy(v459, keyCodeMappingTableRet6, sizeof(v459));
              unit2->u0_11C = *(float *)&v459[1];
              unit2->u1_120 = *(float *)&v459[3];
              unit2->v0_124 = *(float *)&v459[2];
              unit2->v1_128 = *(float *)&v459[4];
              v144 = *(float *)&v459[5];
              v160 = *(float *)&v459[5] * 0.5;
              if ( unit2->size0_W_DC >= v160 )
              {
                v164 = 0.5;
              }
              else
              {
                size0_W8 = v160 - unit2->size0_W_DC;
                pos0_x11 = unit2->pos0_94.x;
                v462 = size0_W8;
                v163 = pos0_x11 - v462;
                v164 = 0.5;
                unit2->pos0_94.x = v163;
              }
              v165 = *(float *)&v459[6] * v164;
              if ( unit2->size0_H_E0 >= v165 )
              {
                v143 = *(float *)&v459[6] * v458;
              }
              else
              {
                size0_H5 = v165 - unit2->size0_H_E0;
                pos0_y7 = unit2->pos0_94.y;
                v462 = size0_H5;
                v168 = *(float *)&v459[6];
                unit2->pos0_94.y = pos0_y7 - v164 * v462;
                v143 = v168 * v458;
              }
LABEL_265:
              unit2->size0_H_E0 = v143;
              unit2->size0_W_DC = v144 * 0.6000000238418579;
              goto LABEL_430;
            }
            if ( iLastUsedController == ControllerType_DInput )
            {
              dataHandler2a5810Ret9 = Data_Handler_2A5810();
              resourceByName5 = FindResourceByName(dataHandler2a5810Ret9, v463);
              v446 = 0x400;
              lowerBoundInTree12 = FindLowerBoundInTree(resourceByName5, &v428, &v446);
              v172 = ConvertValueToDataBlock(v389, *((uint64_t *)*lowerBoundInTree12 + 3));
            }
            else
            {
              dataHandler2a5810Ret10 = Data_Handler_2A5810();
              conditionalPointer = GetConditionalPointer(dataHandler2a5810Ret10);
              v444 = 0x400;
              lowerBoundInTree13 = FindLowerBoundInTree(conditionalPointer, &v427, &v444);
              v172 = KeyCodeMappingTable(v387, *((uint64_t *)*lowerBoundInTree13 + 3));
            }
            qmemcpy(v459, v172, sizeof(v459));
            unit2->u0_11C = *(float *)&v459[1];
            unit2->u1_120 = *(float *)&v459[3];
            unit2->v0_124 = *(float *)&v459[2];
            unit2->v1_128 = *(float *)&v459[4];
            v149 = *(float *)&v459[5] * 0.5;
            if ( unit2->size0_W_DC < v149 )
            {
              pos0_x12 = unit2->pos0_94.x;
              v462 = v149 - unit2->size0_W_DC;
              unit2->pos0_94.x = pos0_x12 - v462 * 0.5;
            }
            v151 = *(float *)&v459[6] * 0.5;
            if ( unit2->size0_H_E0 >= v151 )
              goto LABEL_336;
            goto LABEL_397;
          case 6:
            switch ( unit2->texId_78 )
            {
              case 0x30:
                goto LABEL_312;
              case 0x31:
                unit2->texId_78 = 0xA5;
                if ( iLastUsedController == ControllerType_DInput )
                {
                  dataHandler2a5810Ret13 = Data_Handler_2A5810();
                  resourceByName7 = FindResourceByName(dataHandler2a5810Ret13, v463);
                  v440 = 1;
                  lowerBoundInTree15 = FindLowerBoundInTree(resourceByName7, &v423, &v440);
                  v190 = ConvertValueToDataBlock(v381, *((uint64_t *)*lowerBoundInTree15 + 3));
                }
                else
                {
                  v190 = KeyCodeMappingTable(v379, 0x400003);
                }
                qmemcpy(v459, v190, sizeof(v459));
                unit2->u0_11C = *(float *)&v459[1];
                unit2->u1_120 = *(float *)&v459[3];
                unit2->v0_124 = *(float *)&v459[2];
                unit2->v1_128 = *(float *)&v459[4];
                v182 = *(float *)&v459[5] * 0.5;
                if ( unit2->size0_W_DC < v182 )
                {
                  pos0_x14 = unit2->pos0_94.x;
                  v462 = v182 - unit2->size0_W_DC;
                  unit2->pos0_94.x = pos0_x14 - v462 * 0.5;
                }
                v184 = *(float *)&v459[6] * 0.5;
                if ( unit2->size0_H_E0 >= v184 )
                  goto LABEL_309;
                pos0_y9 = unit2->pos0_94.y;
                v462 = v184 - unit2->size0_H_E0;
                v186 = v184;
                unit2->pos0_94.y = pos0_y9 - 0.5 * v462;
                break;
              case 0x93:
                if ( iLastUsedController != ControllerType_DInput )
                  goto LABEL_312;
                goto LABEL_431;
              case 0xA5:
                goto LABEL_302;
              case 0xB5:
                unit2->texId_78 = 0xA5;
LABEL_302:
                if ( iLastUsedController == ControllerType_DInput )
                {
                  dataHandler2a5810Ret11 = Data_Handler_2A5810();
                  resourceByName6 = FindResourceByName(dataHandler2a5810Ret11, v463);
                  v442 = 0x80;
                  lowerBoundInTree14 = FindLowerBoundInTree(resourceByName6, &v425, &v442);
                  v180 = ConvertValueToDataBlock(v385, *((uint64_t *)*lowerBoundInTree14 + 3));
                }
                else
                {
                  dataHandler2a5810Ret12 = Data_Handler_2A5810();
                  GetConditionalPointer(dataHandler2a5810Ret12);
                  v180 = KeyCodeMappingTable(v383, 0x200);
                }
                qmemcpy(v459, v180, sizeof(v459));
                unit2->u0_11C = *(float *)&v459[1];
                unit2->u1_120 = *(float *)&v459[3];
                unit2->v0_124 = *(float *)&v459[2];
                unit2->v1_128 = *(float *)&v459[4];
                v182 = *(float *)&v459[5] * 0.5;
                if ( unit2->size0_W_DC < v182 )
                {
                  pos0_x13 = unit2->pos0_94.x;
                  v462 = v182 - unit2->size0_W_DC;
                  unit2->pos0_94.x = pos0_x13 - v462 * 0.5;
                }
                v184 = *(float *)&v459[6] * 0.5;
                if ( unit2->size0_H_E0 >= v184 )
                {
LABEL_309:
                  v186 = v184;
                }
                else
                {
                  pos0_y8 = unit2->pos0_94.y;
                  v462 = v184 - unit2->size0_H_E0;
                  v186 = v184;
                  unit2->pos0_94.y = pos0_y8 - 0.5 * v462;
                }
                break;
              case 0xF2:
                v193 = v459[0];
                v194 = v459[0] - 0xAF;
                unit2->texId_78 = 0xA5;
                HIDWORD(v323) = 0x100000;
                if ( v194 > 0xE )
                {
                  if ( v193 > 0x100 )
                  {
                    LODWORD(v323) = 4;
                    keyCodeMappingTableRet7 = KeyCodeMappingTable(v373, v323);
                  }
                  else
                  {
                    LODWORD(v323) = 3;
                    keyCodeMappingTableRet7 = KeyCodeMappingTable(v375, v323);
                  }
                }
                else
                {
                  LODWORD(v323) = 5;
                  keyCodeMappingTableRet7 = KeyCodeMappingTable(v377, v323);
                  v458 = 0.44999999;
                  flt_859B5C = flt_859B5C + 1.0;
                }
                qmemcpy(v407, keyCodeMappingTableRet7, sizeof(v407));
                unit2->u0_11C = v407[1];
                unit2->u1_120 = v407[3];
                unit2->v0_124 = v407[2];
                v128 = v407[4];
LABEL_249:
                unit2->v1_128 = v128;
                unit2->pos0_94.x = flt_859B58;
                unit2->pos0_94.y = flt_859B5C + 1.0;
                unit2->size0_H_E0 = *(float *)&v459[6] * v458;
                unit2->size0_W_DC = *(float *)&v459[5] * 0.6000000238418579;
                goto LABEL_430;
              default:
                goto LABEL_431;
            }
            flt_859B58 = unit2->pos0_94.x;
            flt_859B5C = unit2->pos0_94.y;
            unit2->size0_H_E0 = v186;
            unit2->size0_W_DC = v182;
            goto LABEL_430;
          case 7:
            if ( unit2->texId_78 == 0x30 )
            {
LABEL_312:
              v75 = 0.0;
              unit2->texId_78 = 0;
              unit2->size0_H_E0 = 0.0;
              unit2->size0_W_DC = 0.0;
              goto LABEL_432;
            }
            if ( unit2->texId_78 != 0x31 )
            {
              if ( unit2->texId_78 == 0x93 )
                unit2->texId_78 = 0;
              goto LABEL_431;
            }
            if ( iLastUsedController == ControllerType_DInput )
            {
              dataHandler2a5810Ret14 = Data_Handler_2A5810();
              resourceByName8 = FindResourceByName(dataHandler2a5810Ret14, v463);
              v438 = 1;
              lowerBoundInTree16 = FindLowerBoundInTree(resourceByName8, &v421, &v438);
              v199 = ConvertValueToDataBlock(v371, *((uint64_t *)*lowerBoundInTree16 + 3));
            }
            else
            {
              dataHandler2a5810Ret15 = Data_Handler_2A5810();
              conditionalPointer2 = GetConditionalPointer(dataHandler2a5810Ret15);
              v436 = 1;
              lowerBoundInTree17 = FindLowerBoundInTree(conditionalPointer2, &v429, &v436);
              v199 = KeyCodeMappingTable(v369, *((uint64_t *)*lowerBoundInTree17 + 3));
            }
            qmemcpy(v459, v199, sizeof(v459));
            unit2->u0_11C = *(float *)&v459[1];
            unit2->u1_120 = *(float *)&v459[3];
            unit2->v0_124 = *(float *)&v459[2];
            unit2->v1_128 = *(float *)&v459[4];
            v149 = *(float *)&v459[5] * 0.5;
            size0_W9 = unit2->size0_W_DC;
            unit2->texId_78 = 0xA5;
            if ( size0_W9 < v149 )
            {
              pos0_x15 = unit2->pos0_94.x;
              v462 = v149 - unit2->size0_W_DC;
              unit2->pos0_94.x = pos0_x15 - v462 * 0.5;
            }
            v151 = *(float *)&v459[6] * 0.5;
            if ( unit2->size0_H_E0 >= v151 )
              goto LABEL_336;
            goto LABEL_397;
          case 8:
            if ( unit2->texId_78 == 0x30 )
            {
              unit2->texId_78 = 0xA5;
              if ( iLastUsedController == ControllerType_DInput )
              {
                dataHandler2a5810Ret16 = Data_Handler_2A5810();
                FindResourceByName(dataHandler2a5810Ret16, v463);
                v226 = ConvertValueToDataBlock(v359, 0x10000000000001LL);
              }
              else
              {
                v226 = KeyCodeMappingTable(v357, 0x400001);
              }
              qmemcpy(v459, v226, sizeof(v459));
              unit2->u0_11C = *(float *)&v459[1];
              unit2->u1_120 = *(float *)&v459[3];
              unit2->v0_124 = *(float *)&v459[2];
              unit2->v1_128 = *(float *)&v459[4];
              v227 = *(float *)&v459[5];
              v228 = *(float *)&v459[5] * 0.5;
              if ( unit2->size0_W_DC < v228 )
              {
                pos0_x17 = unit2->pos0_94.x;
                v462 = v228 - unit2->size0_W_DC;
                unit2->pos0_94.x = pos0_x17 - v462 * 0.5;
              }
              v230 = *(float *)&v459[6];
              v231 = *(float *)&v459[6] * 0.5;
              if ( unit2->size0_H_E0 >= v231 )
                goto LABEL_365;
              goto LABEL_364;
            }
            if ( unit2->texId_78 != 0x31 )
            {
              if ( unit2->texId_78 != 0xF2 )
                goto LABEL_431;
              v205 = v459[0];
              v206 = v459[0] - 0xAF;
              unit2->texId_78 = 0xA5;
              HIDWORD(v324) = 0x100000;
              if ( v206 > 0xE )
              {
                if ( v205 > 0x100 )
                {
                  LODWORD(v324) = 4;
                  keyCodeMappingTableRet8 = KeyCodeMappingTable(v363, v324);
                }
                else
                {
                  LODWORD(v324) = 3;
                  keyCodeMappingTableRet8 = KeyCodeMappingTable(v365, v324);
                }
              }
              else
              {
                LODWORD(v324) = 5;
                keyCodeMappingTableRet8 = KeyCodeMappingTable(v367, v324);
              }
              qmemcpy(v459, keyCodeMappingTableRet8, sizeof(v459));
              unit2->u0_11C = *(float *)&v459[1];
              unit2->u1_120 = *(float *)&v459[3];
              unit2->v0_124 = *(float *)&v459[2];
              unit2->v1_128 = *(float *)&v459[4];
              v75 = 0.0;
              unit2->pos0_94.x = 0.0;
              unit2->pos0_94.y = 0.0;
              v97 = *(float *)&v459[5];
              v208 = *(float *)&v459[5] * 0.5;
              if ( unit2->size0_W_DC >= v208 )
              {
                v210 = 0.5;
              }
              else
              {
                size0_W10 = v208 - unit2->size0_W_DC;
                v210 = 0.5;
                v462 = size0_W10;
                unit2->pos0_94.x = 0.0 - v462;
              }
              v101 = *(float *)&v459[6];
              v211 = *(float *)&v459[6] * v210;
              if ( unit2->size0_H_E0 < v211 )
              {
                v462 = v211 - unit2->size0_H_E0;
                v212 = 0.0 - v210 * v462;
                v104 = *(float *)&v459[6];
                unit2->pos0_94.y = v212;
                goto LABEL_412;
              }
              goto LABEL_411;
            }
            if ( (uint32_t)iLastUsedController < ControllerType_XInput )
              goto LABEL_419;
            unit2->texId_78 = 0xA5;
            qmemcpy(v459, ConvertValueToDataBlock(v361, 0x10000000000002LL), sizeof(v459));
            unit2->u0_11C = *(float *)&v459[1];
            unit2->u1_120 = *(float *)&v459[3];
            unit2->v0_124 = *(float *)&v459[2];
            unit2->v1_128 = *(float *)&v459[4];
            v213 = *(float *)&v459[5];
            v214 = *(float *)&v459[5] * 0.5;
            if ( unit2->size0_W_DC >= v214 )
            {
              v218 = 0.5;
            }
            else
            {
              size0_W11 = v214 - unit2->size0_W_DC;
              pos0_x16 = unit2->pos0_94.x;
              v462 = size0_W11;
              v217 = pos0_x16 - v462 * 0.5;
              v218 = 0.5;
              unit2->pos0_94.x = v217;
            }
            v219 = *(float *)&v459[6];
            v220 = *(float *)&v459[6] * v218;
            if ( unit2->size0_H_E0 < v220 )
              goto LABEL_355;
            goto LABEL_356;
          case 9:
            switch ( unit2->texId_78 )
            {
              case 0xB5:
                unit2->texId_78 = 0xA5;
                if ( iLastUsedController == ControllerType_DInput )
                {
                  dataHandler2a5810Ret18 = Data_Handler_2A5810();
                  resourceByName10 = FindResourceByName(dataHandler2a5810Ret18, v463);
                  v432 = 0x10;
                  lowerBoundInTree19 = FindLowerBoundInTree(resourceByName10, &v415, &v432);
                  v255 = ConvertValueToDataBlock(v345, *((uint64_t *)*lowerBoundInTree19 + 3));
                }
                else
                {
                  v255 = KeyCodeMappingTable(v343, 0x400);
                }
                qmemcpy(v459, v255, sizeof(v459));
                unit2->u0_11C = *(float *)&v459[1];
                unit2->u1_120 = *(float *)&v459[3];
                unit2->v0_124 = *(float *)&v459[2];
                unit2->v1_128 = *(float *)&v459[4];
                v149 = *(float *)&v459[5] * 0.5;
                if ( unit2->size0_W_DC < v149 )
                {
                  pos0_x20 = unit2->pos0_94.x;
                  v462 = v149 - unit2->size0_W_DC;
                  unit2->pos0_94.x = pos0_x20 - v462 * 0.5;
                }
                v151 = *(float *)&v459[6] * 0.5;
                if ( unit2->size0_H_E0 >= v151 )
                {
LABEL_336:
                  unit2->size0_H_E0 = v151;
                  unit2->size0_W_DC = v149;
                  goto LABEL_430;
                }
                break;
              case 0xB6:
                unit2->texId_78 = 0xA5;
                if ( iLastUsedController == ControllerType_DInput )
                {
                  dataHandler2a5810Ret17 = Data_Handler_2A5810();
                  resourceByName9 = FindResourceByName(dataHandler2a5810Ret17, v463);
                  v434 = 0x800;
                  lowerBoundInTree18 = FindLowerBoundInTree(resourceByName9, &v417, &v434);
                  v250 = ConvertValueToDataBlock(v349, *((uint64_t *)*lowerBoundInTree18 + 3));
                }
                else
                {
                  v250 = KeyCodeMappingTable(v347, 0x200);
                }
                qmemcpy(v459, v250, sizeof(v459));
                unit2->u0_11C = *(float *)&v459[1];
                unit2->u1_120 = *(float *)&v459[3];
                unit2->v0_124 = *(float *)&v459[2];
                unit2->v1_128 = *(float *)&v459[4];
                v149 = *(float *)&v459[5] * 0.5;
                if ( unit2->size0_W_DC < v149 )
                {
                  pos0_x19 = unit2->pos0_94.x;
                  v462 = v149 - unit2->size0_W_DC;
                  unit2->pos0_94.x = pos0_x19 - v462 * 0.5;
                }
                v151 = *(float *)&v459[6] * 0.5;
                if ( unit2->size0_H_E0 >= v151 )
                  goto LABEL_336;
                break;
              case 0xF2:
                v234 = v459[0];
                v235 = v459[0] - 0xAF;
                unit2->texId_78 = 0xA5;
                HIDWORD(v325) = 0x100000;
                if ( v235 > 0xE )
                {
                  if ( v234 > 0x100 )
                  {
                    LODWORD(v325) = 4;
                    keyCodeMappingTableRet9 = KeyCodeMappingTable(v351, v325);
                  }
                  else
                  {
                    LODWORD(v325) = 3;
                    keyCodeMappingTableRet9 = KeyCodeMappingTable(v353, v325);
                  }
                }
                else
                {
                  LODWORD(v325) = 5;
                  keyCodeMappingTableRet9 = KeyCodeMappingTable(v355, v325);
                }
                qmemcpy(v459, keyCodeMappingTableRet9, sizeof(v459));
                unit2->u0_11C = *(float *)&v459[1];
                unit2->u1_120 = *(float *)&v459[3];
                unit2->v0_124 = *(float *)&v459[2];
                unit2->v1_128 = *(float *)&v459[4];
                v237 = *(float *)&v459[5];
                v238 = *(float *)&v459[5] * 0.5;
                if ( unit2->size0_W_DC >= v238 )
                {
                  v242 = 0.5;
                }
                else
                {
                  size0_W12 = v238 - unit2->size0_W_DC;
                  pos0_x18 = unit2->pos0_94.x;
                  v462 = size0_W12;
                  v241 = pos0_x18 - v462;
                  v242 = 0.5;
                  unit2->pos0_94.x = v241;
                }
                v243 = *(float *)&v459[6];
                v244 = *(float *)&v459[6] * v242;
                if ( unit2->size0_H_E0 < v244 )
                {
                  size0_H7 = v244 - unit2->size0_H_E0;
                  pos0_y12 = unit2->pos0_94.y;
                  v462 = size0_H7;
                  unit2->pos0_94.y = pos0_y12 - v242 * v462;
                }
                unit2->size0_H_E0 = v243 * v458;
                unit2->size0_W_DC = v237 * 0.6000000238418579;
LABEL_430:
                pIdFile_v2 = v461;
                pIdFile_v1 = idDataV1;
                goto LABEL_431;
              default:
LABEL_431:
                v75 = 0.0;
                goto LABEL_432;
            }
LABEL_397:
            pos0_y13 = unit2->pos0_94.y;
            v462 = v151 - unit2->size0_H_E0;
            unit2->pos0_94.y = pos0_y13 - 0.5 * v462;
            unit2->size0_H_E0 = v151;
            unit2->size0_W_DC = v149;
            goto LABEL_430;
          case 0xA:
            if ( unit2->texId_78 == 0x30 )
            {
              unit2->texId_78 = 0xA5;
              if ( iLastUsedController == ControllerType_DInput )
              {
                dataHandler2a5810Ret19 = Data_Handler_2A5810();
                FindResourceByName(dataHandler2a5810Ret19, v463);
                v271 = ConvertValueToDataBlock(v333, 0x10000000000001LL);
              }
              else
              {
                v271 = KeyCodeMappingTable(v331, 0x400001);
              }
              qmemcpy(v459, v271, sizeof(v459));
              unit2->u0_11C = *(float *)&v459[1];
              unit2->u1_120 = *(float *)&v459[3];
              unit2->v0_124 = *(float *)&v459[2];
              unit2->v1_128 = *(float *)&v459[4];
              v227 = *(float *)&v459[5];
              v228 = *(float *)&v459[5] * 0.5;
              if ( unit2->size0_W_DC < v228 )
              {
                pos0_x22 = unit2->pos0_94.x;
                v462 = v228 - unit2->size0_W_DC;
                unit2->pos0_94.x = pos0_x22 - v462 * 0.5;
              }
              v230 = *(float *)&v459[6];
              v231 = *(float *)&v459[6] * 0.5;
              if ( unit2->size0_H_E0 >= v231 )
              {
LABEL_365:
                v233 = v231;
              }
              else
              {
LABEL_364:
                pos0_y11 = unit2->pos0_94.y;
                v462 = v231 - unit2->size0_H_E0;
                v233 = v231;
                v462 = pos0_y11 - 0.5 * v462;
                unit2->pos0_94.y = v462 + 4.0;
              }
              pIdFile_v1 = idDataV1;
              pIdFile_v2 = v461;
              if ( iLastUsedController == ControllerType_DInput )
              {
                unit2->size0_H_E0 = v230 * 0.6;
                unit2->size0_W_DC = v227 * 0.6;
              }
              else
              {
                unit2->size0_H_E0 = v233;
                unit2->size0_W_DC = v228;
              }
              goto LABEL_431;
            }
            if ( unit2->texId_78 != 0x31 )
            {
              if ( unit2->texId_78 != 0xF2 )
                goto LABEL_431;
              v258 = v459[0];
              v259 = v459[0] - 0xAF;
              unit2->texId_78 = 0xA5;
              HIDWORD(v326) = 0x100000;
              if ( v259 > 0xE )
              {
                if ( v258 > 0x100 )
                {
                  LODWORD(v326) = 4;
                  keyCodeMappingTableRet10 = KeyCodeMappingTable(v337, v326);
                }
                else
                {
                  LODWORD(v326) = 3;
                  keyCodeMappingTableRet10 = KeyCodeMappingTable(v339, v326);
                }
              }
              else
              {
                LODWORD(v326) = 5;
                keyCodeMappingTableRet10 = KeyCodeMappingTable(v341, v326);
              }
              qmemcpy(v459, keyCodeMappingTableRet10, sizeof(v459));
              unit2->u0_11C = *(float *)&v459[1];
              unit2->u1_120 = *(float *)&v459[3];
              unit2->v0_124 = *(float *)&v459[2];
              unit2->v1_128 = *(float *)&v459[4];
              v75 = 0.0;
              unit2->pos0_94.x = 0.0;
              unit2->pos0_94.y = 0.0;
              v97 = *(float *)&v459[5];
              v261 = *(float *)&v459[5] * 0.5;
              if ( unit2->size0_W_DC >= v261 )
              {
                v263 = 0.5;
              }
              else
              {
                size0_W13 = v261 - unit2->size0_W_DC;
                v263 = 0.5;
                v462 = size0_W13;
                unit2->pos0_94.x = 0.0 - v462;
              }
              v101 = *(float *)&v459[6];
              v264 = *(float *)&v459[6] * v263;
              if ( unit2->size0_H_E0 >= v264 )
              {
LABEL_411:
                v104 = v101;
              }
              else
              {
                v462 = v264 - unit2->size0_H_E0;
                v265 = 0.0 - v263 * v462;
                v104 = *(float *)&v459[6];
                unit2->pos0_94.y = v265;
              }
LABEL_412:
              pIdFile_v1 = idDataV1;
              pIdFile_v2 = v461;
              unit2->size0_H_E0 = v104 * v458;
              unit2->size0_W_DC = v97 * 0.6000000238418579;
              goto LABEL_432;
            }
            if ( (uint32_t)iLastUsedController < ControllerType_XInput )
            {
LABEL_419:
              v75 = 0.0;
              unit2->u0_11C = 0.0;
              unit2->u1_120 = 0.0;
              unit2->v0_124 = 0.0;
              unit2->v1_128 = 0.0;
              goto LABEL_432;
            }
            unit2->texId_78 = 0xA5;
            qmemcpy(v459, ConvertValueToDataBlock(v335, 0x10000000000002LL), sizeof(v459));
            unit2->u0_11C = *(float *)&v459[1];
            unit2->u1_120 = *(float *)&v459[3];
            unit2->v0_124 = *(float *)&v459[2];
            unit2->v1_128 = *(float *)&v459[4];
            v213 = *(float *)&v459[5];
            v266 = *(float *)&v459[5] * 0.5;
            if ( unit2->size0_W_DC >= v266 )
            {
              v218 = 0.5;
            }
            else
            {
              size0_W14 = v266 - unit2->size0_W_DC;
              pos0_x21 = unit2->pos0_94.x;
              v462 = size0_W14;
              v269 = pos0_x21 - v462 * 0.5;
              v218 = 0.5;
              unit2->pos0_94.x = v269;
            }
            v219 = *(float *)&v459[6];
            v220 = *(float *)&v459[6] * v218;
            if ( unit2->size0_H_E0 >= v220 )
            {
LABEL_356:
              v224 = v219;
            }
            else
            {
LABEL_355:
              size0_H6 = v220 - unit2->size0_H_E0;
              pos0_y10 = unit2->pos0_94.y;
              v462 = size0_H6;
              v223 = pos0_y10 - v218 * v462;
              v224 = *(float *)&v459[6];
              unit2->pos0_94.y = v223;
            }
            unit2->pos0_94.y = 15.0;
            unit2->size0_H_E0 = v224 * v458;
            unit2->size0_W_DC = v213 * 0.6000000238418579;
            goto LABEL_430;
          default:
            goto LABEL_431;
        }
      }
    }
    else if ( g_IDSystemSetException != 2 || unit2->texId_78 != 0xA5 )
    {
      goto LABEL_70;
    }
    unit2->texId_78 = 0xB5;
    unit2->size0_W_DC = 64.0;
    unit2->pos0_94.x = unit2->pos0_94.x - 2.0;
    unit2->pos0_94.y = unit2->pos0_94.y - 1.0;
    goto LABEL_70;
  }
LABEL_599:
  v310 = dword_859818;
  v311 = 0;
  if ( Attr != 1 )
  {
    iDSystem3 = this_;
    if ( this_->m_maxId_0 > 0 )
    {
      v313 = 0;
      do
      {
        IdUnit3 = iDSystem3->m_IdUnit_50;
        be_flag = IdUnit3[v313].be_flag_0;
        if ( be_flag != 0xFF && (be_flag & 2) != 0 )
          IdUnit3[v313].be_flag_0 = be_flag & 0xFD;
        ++v311;
        ++v313;
      }
      while ( v311 < iDSystem3->m_maxId_0 );
    }
  }
  if ( (markNo == 0x24 || markNo == 3) && byte_859814 == 1 )
    byte_859814 = 0;
  switch ( markNo )
  {
    case 9:
      if ( byte_859814 == 2 )
        byte_859814 = 0;
      goto LABEL_644;
    case 0x25:
      if ( byte_859814 == 3 )
      {
        byte_859814 = 0;
        byte_859815 = 0;
      }
      flag3 = v310 == 6;
      goto LABEL_642;
    case 0x24:
      flag3 = v310 == 1;
      goto LABEL_642;
    case 3:
      flag3 = v310 == 2;
      goto LABEL_642;
  }
  if ( (markNo == 0x20 || markNo == 0x11) && classNo == IDC_ACT_BUTTON && v310 == 3 )
  {
    v310 = 0;
    dword_859818 = 0;
    dword_859B68 = 0;
    flt_859B6C = 0.0;
    flt_859B70 = 0.0;
    flt_859B74 = 0.0;
    flt_859B78 = 0.0;
    flt_859B7C = 0.0;
    flt_859B80 = 0.0;
  }
  if ( markNo != 0x21 )
  {
    if ( markNo != 0xC )
      goto LABEL_630;
    if ( v310 != 4 )
      goto LABEL_644;
  }
  v310 = 0;
  dword_859818 = 0;
  dword_859B68 = 0;
  flt_859B6C = 0.0;
  flt_859B70 = 0.0;
  flt_859B74 = 0.0;
  flt_859B78 = 0.0;
  flt_859B7C = 0.0;
  flt_859B80 = 0.0;
LABEL_630:
  switch ( markNo )
  {
    case 0x22:
      flag3 = v310 == 5;
      goto LABEL_642;
    case 0xE:
      flag3 = v310 == 7;
      goto LABEL_642;
    case 6:
      flag3 = v310 == 8;
      goto LABEL_642;
  }
  if ( (markNo == 0xA || markNo == 0xB) && v310 == 9 )
  {
    v310 = 0;
    dword_859818 = 0;
    dword_859B68 = 0;
    flt_859B6C = 0.0;
    flt_859B70 = 0.0;
    flt_859B74 = 0.0;
    flt_859B78 = 0.0;
    flt_859B7C = 0.0;
    flt_859B80 = 0.0;
  }
  if ( markNo == 5 )
  {
    flag3 = v310 == 0xA;
LABEL_642:
    if ( flag3 )
    {
      dword_859818 = 0;
      dword_859B68 = 0;
      flt_859B6C = 0.0;
      flt_859B70 = 0.0;
      flt_859B74 = 0.0;
      flt_859B78 = 0.0;
      flt_859B7C = 0.0;
      flt_859B80 = 0.0;
    }
  }
LABEL_644:
  if ( classNo == IDC_SSCRN_CKPT_1 )
  {
    if ( byte_859816 )
      byte_859816 = 0;
  }
}
// 248949: conditional instruction was optimized away because %markNo.1==3

//======================================================================
// IDSystem::trans
// FO: 0x002494F0 | RVA: 0x0024A0F0 | VA: 0x0064A0F0 | address: VERIFIED
// 1.1.0 FO: 0x00249620 | RVA: 0x0024A220 | VA: 0x0064A220 | code: same
// called by: MercSysMoveMain, MercSysMoveStart, MercSysResultMove, ScoreMove, SubScreenTask, WinMain, cCard::MainLoop, cCard::screenTrans
// call: __thiscall
//======================================================================
void IDSystem::trans(IDSystem *this)
{
  int v2;
  ID_UNIT *i;
  uint8_t be_flag;

  if ( (pG->Flags_DISP_0_58 & DPF_ID_SYSTEM) == 0 )
  {
    v2 = 0;
    for ( i = this->m_IdUnit_50; v2 < this->m_maxId_0; ++i )
    {
      if ( ((pG->Flags_DISP_0_58 & DPF_COCKPIT) == 0 || i->otType_8C != 0x13)
        && ((0x80000000 >> (i->classNo_2 & 0x1F)) & this->m_disp_off_2C[i->classNo_2 >> 5]) == 0 )
      {
        be_flag = i->be_flag_0;
        if ( i->be_flag_0 != 0xFF && (be_flag & 1) != 0 && (be_flag & 8) != 0 && !i->pParent_68 )
          IDSystem::unitTrans(this, i);
      }
      ++v2;
    }
  }
}

//======================================================================
// dynInit_flt_859820_plusPi_6FD9B0
// FO: 0x006FCDB0 | RVA: 0x006FD9B0 | VA: 0x00AFD9B0 | address: VERIFIED
// 1.1.0 FO: 0x006FE100 | RVA: 0x006FED00 | VA: 0x00AFED00 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_859820_plusPi_6FD9B0()
{
  flt_859820 = flt_8069CC + 3.141592741012573;
}

