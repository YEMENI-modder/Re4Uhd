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
//======================================================================
void __thiscall IDSystem::roomInit(IDSystem *this)
{
  int v2; // ebx
  int v3; // edi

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
//======================================================================
void __thiscall IDSystem::free(IDSystem *this)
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
//======================================================================
bool __thiscall IDSystem::setCk(IDSystem *this, ID_CLASS classNo)
{
  return ((0x80000000 >> (classNo & 0x1F)) & this->m_set_flag_C[(unsigned __int8)classNo >> 5]) != 0;
}

//======================================================================
// IDSystem::dispSw
// FO: 0x00240980 | RVA: 0x00241580 | VA: 0x00641580 | address: VERIFIED
// 1.1.0 FO: 0x00240AB0 | RVA: 0x002416B0 | VA: 0x006416B0 | code: same
// called by: Evt_R120S00_Func, Evt_R120S00_Func_R121, OptionScreen::init, OptionScreen::quit, R332EventS00, R332EventS00End, R354EventS00, SceEventEnd (+19 more)
//======================================================================
void __thiscall IDSystem::dispSw(IDSystem *this, ID_CLASS classNo, bool sw)
{
  uint32_t *v3; // edx
  uint32_t *v4; // edx

  if ( sw )
  {
    if ( sw )
    {
      v3 = &this->m_disp_off_2C[(unsigned __int8)classNo >> 5];
      *v3 &= ~(0x80000000 >> (classNo & 0x1F));
    }
  }
  else
  {
    v4 = &this->m_disp_off_2C[(unsigned __int8)classNo >> 5];
    *v4 |= 0x80000000 >> (classNo & 0x1F);
  }
}

//======================================================================
// IDSystem::unitPush
// FO: 0x002409F0 | RVA: 0x002415F0 | VA: 0x006415F0 | address: VERIFIED
// 1.1.0 FO: 0x00240B20 | RVA: 0x00241720 | VA: 0x00641720 | code: same
// called by: IDSystem::kill, IDSystem::kill_0
//======================================================================
void __thiscall IDSystem::unitPush(IDSystem *this, ID_UNIT *pIdUnit)
{
  ID_UNIT *v3; // ecx
  int v4; // ebx
  int v5; // edi
  ID_UNIT *v6; // eax

  v3 = pIdUnit;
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
          v6 = &this->m_IdUnit_50[v5];
          if ( v6->be_flag_0 != 0xFF && v3 == v6->pParent_68 )
          {
            IDSystem::unitPush(this, &this->m_IdUnit_50[v5]);
            v3 = pIdUnit;
          }
          ++v4;
          ++v5;
        }
        while ( v4 < this->m_maxId_0 );
      }
    }
    v3->be_flag_0 = 0xFF;
    --this->m_nId_4;
  }
}

//======================================================================
// IDSystem::unitPull
// FO: 0x00240A60 | RVA: 0x00241660 | VA: 0x00641660 | address: VERIFIED
// 1.1.0 FO: 0x00240B90 | RVA: 0x00241790 | VA: 0x00641790 | code: same
// called by: IDSystem::set, titleMenuInit
//======================================================================
ID_UNIT *__thiscall IDSystem::unitPull(IDSystem *this)
{
  ID_UNIT *m_IdUnit_50; // esi
  int v3; // eax

  m_IdUnit_50 = this->m_IdUnit_50;
  v3 = 0;
  if ( this->m_maxId_0 <= 0 )
    return 0;
  while ( m_IdUnit_50->be_flag_0 != 0xFF )
  {
    ++v3;
    ++m_IdUnit_50;
    if ( v3 >= this->m_maxId_0 )
      return 0;
  }
  bzero(m_IdUnit_50, 0x144u);
  m_IdUnit_50->u0_11C = 0.0;
  m_IdUnit_50->v0_124 = 0.0;
  m_IdUnit_50->be_flag_0 = 0xD;
  m_IdUnit_50->u1_120 = 1.0;
  m_IdUnit_50->v1_128 = 1.0;
  ++this->m_nId_4;
  return m_IdUnit_50;
}

//======================================================================
// IDSystem::unitLevel
// FO: 0x00240AD0 | RVA: 0x002416D0 | VA: 0x006416D0 | address: VERIFIED
// 1.1.0 FO: 0x00240C00 | RVA: 0x00241800 | VA: 0x00641800 | code: same
// called by: IDSystem::unitParent
//======================================================================
int __thiscall IDSystem::unitLevel(IDSystem *this, ID_UNIT *pIdUnit, uint8_t levelMax)
{
  ID_UNIT *v3; // edx
  int v5; // ebx
  int v6; // edi
  ID_UNIT *v7; // eax
  int result; // eax

  v3 = pIdUnit;
  if ( pIdUnit->type_4 == 1 )
  {
    v5 = 0;
    if ( this->m_maxId_0 > 0 )
    {
      v6 = 0;
      do
      {
        v7 = &this->m_IdUnit_50[v6];
        if ( v7->be_flag_0 != 0xFF && v3 == v7->pParent_68 )
        {
          IDSystem::unitLevel(this, v7, levelMax + 1);
          v3 = pIdUnit;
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
  v3->levelNo_5 = levelMax;
  return result;
}

//======================================================================
// IDSystem::unitParent
// FO: 0x00240B50 | RVA: 0x00241750 | VA: 0x00641750 | address: VERIFIED
// 1.1.0 FO: 0x00240C80 | RVA: 0x00241880 | VA: 0x00641880 | code: same
// called by: BulletInfo::move, BulletInfo::roomInit, CardID::init, SsItemMain::init
//======================================================================
void __thiscall IDSystem::unitParent(IDSystem *this, ID_UNIT *pParent, ID_UNIT *pChild)
{
  pChild->pParent_68 = pParent;
  IDSystem::unitLevel(this, pChild, pParent->levelNo_5 + 1);
}

//======================================================================
// ID_UNIT::ID_UNIT
// FO: 0x00240B80 | RVA: 0x00241780 | VA: 0x00641780 | address: VERIFIED
// 1.1.0 FO: 0x00240CB0 | RVA: 0x002418B0 | VA: 0x006418B0 | code: same
// called by: nobody found
//======================================================================
void __thiscall ID_UNIT::ID_UNIT(ID_UNIT *this)
{
  *(_DWORD *)&this->pos_time_7E = 0;
  *(_DWORD *)&this->col_time_82 = 0;
}

//======================================================================
// IDSystem::unitPtr2
// FO: 0x00240BA0 | RVA: 0x002417A0 | VA: 0x006417A0 | address: VERIFIED
// 1.1.0 FO: 0x00240CD0 | RVA: 0x002418D0 | VA: 0x006418D0 | code: same
// called by: titleMenuInit, titleSet, titleStart
//======================================================================
ID_UNIT *__thiscall IDSystem::unitPtr2(IDSystem *this, uint8_t unitNo, ID_CLASS classNo)
{
  ID_UNIT *result; // eax
  int v4; // edx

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
  while ( result->be_flag_0 == 0xFF || unitNo != result->unitNo_1 || (_BYTE)classNo != result->classNo_2 )
  {
    ++v4;
    ++result;
    if ( v4 >= this->m_maxId_0 )
      return &tmpId_870_0;
  }
  return result;
}
// 8599CC: using guessed type int dword_8599CC;

//======================================================================
// cmp_id_no
// FO: 0x00240C30 | RVA: 0x00241830 | VA: 0x00641830 | address: VERIFIED
// 1.1.0 FO: 0x00240D60 | RVA: 0x00241960 | VA: 0x00641960 | code: same
// called by: nobody found
//======================================================================
bool __usercall cmp_id_no@<al>(ID_DATA_V2 *p_id_v2@<ecx>, uint8_t dst_no, uint32_t attr@<eax>)
{
  int parentNo_7; // eax

  if ( attr == 1 )
    parentNo_7 = p_id_v2->parentNo_7;
  else
    LOBYTE(parentNo_7) = p_id_v2->markNo_4;
  return (_BYTE)parentNo_7 == dst_no;
}

//======================================================================
// SetupEngControllerSetup
// FO: 0x00240C60 | RVA: 0x00241860 | VA: 0x00641860 | address: VERIFIED
// 1.1.0 FO: 0x00240D90 | RVA: 0x00241990 | VA: 0x00641990 | code: same
// called by: OptionScreen_HandleInput
//======================================================================
char __cdecl SetupEngControllerSetup(char a1)
{
  g_EngControllerSetup = a1;
  return a1;
}
// 859817: using guessed type char g_EngControllerSetup;

//======================================================================
// IDSystem::kill_0
// FO: 0x00240C70 | RVA: 0x00241870 | VA: 0x00641870 | address: VERIFIED
// 1.1.0 FO: 0x00240DA0 | RVA: 0x002419A0 | VA: 0x006419A0 | code: same
// GameCube name: IDSystem::kill
// called by: AdasReport_playState_303D00
//======================================================================
void __thiscall IDSystem::kill_0(IDSystem *this, uint8_t markNo, ID_CLASS classNo, int unitIndex)
{
  ID_UNIT *m_IdUnit_50; // edx
  int i; // edi
  uint32_t *v7; // eax

  m_IdUnit_50 = this->m_IdUnit_50;
  for ( i = 0; i < this->m_maxId_0; ++m_IdUnit_50 )
  {
    if ( i == unitIndex
      && m_IdUnit_50->be_flag_0 != 0xFF
      && (classNo == IDC_ANY
       || (_BYTE)classNo == m_IdUnit_50->classNo_2 && (markNo == 0xFF || markNo == m_IdUnit_50->markNo_3)) )
    {
      IDSystem::unitPush(this, m_IdUnit_50);
    }
    ++i;
  }
  v7 = &this->m_set_flag_C[(unsigned __int8)classNo >> 5];
  *v7 &= ~(0x80000000 >> (classNo & 0x1F));
}
// 2419E0: variable 'm_IdUnit_50' is possibly undefined

//======================================================================
// IDSystem::kill
// FO: 0x00240D00 | RVA: 0x00241900 | VA: 0x00641900 | address: VERIFIED
// 1.1.0 FO: 0x00240E30 | RVA: 0x00241A30 | VA: 0x00641A30 | code: same
// called by: ActionButton::move, BulletInfo::move, BulletInfo::roomInit, CameraBattery::CameraBattery_dtor, CameraBattery::CameraBattery_dtor_0, CardID::init, Cockpit::msgWindow, Cockpit::roomInit (+45 more)
//======================================================================
void __thiscall IDSystem::kill(IDSystem *this, uint8_t markNo, ID_CLASS classNo)
{
  ID_UNIT *m_IdUnit_50; // edx
  int i; // edi
  uint32_t *v6; // eax

  m_IdUnit_50 = this->m_IdUnit_50;
  for ( i = 0; i < this->m_maxId_0; ++m_IdUnit_50 )
  {
    if ( m_IdUnit_50->be_flag_0 != 0xFF
      && (classNo == IDC_ANY
       || (_BYTE)classNo == m_IdUnit_50->classNo_2 && (markNo == 0xFF || markNo == m_IdUnit_50->markNo_3)) )
    {
      IDSystem::unitPush(this, m_IdUnit_50);
    }
    ++i;
  }
  v6 = &this->m_set_flag_C[(unsigned __int8)classNo >> 5];
  *v6 &= ~(0x80000000 >> (classNo & 0x1F));
}
// 241A6B: variable 'm_IdUnit_50' is possibly undefined

//======================================================================
// IDSystem::stop
// FO: 0x00240D80 | RVA: 0x00241980 | VA: 0x00641980 | address: VERIFIED
// 1.1.0 FO: 0x00240EB0 | RVA: 0x00241AB0 | VA: 0x00641AB0 | code: same
// called by: nobody found
//======================================================================
int __thiscall IDSystem::stop(IDSystem *this)
{
  int result; // eax
  ID_UNIT *m_IdUnit_50; // edx
  int i; // edi
  double v4; // st6
  unsigned __int16 v5; // si
  unsigned __int16 pos_time_7E; // ax
  int16_t v7; // ax
  double v8; // st6
  unsigned __int16 v9; // si
  unsigned __int16 size_time_80; // ax
  int16_t v11; // ax
  double v12; // st6
  unsigned __int16 v13; // si
  unsigned __int16 col_time_82; // ax
  int16_t v15; // ax
  double v16; // st6
  int v17; // esi
  int rot_time_84; // eax
  unsigned __int16 v19; // [esp+Ah] [ebp-2h]

  m_IdUnit_50 = this->m_IdUnit_50;
  for ( i = 0; i < this->m_maxId_0; ++m_IdUnit_50 )
  {
    if ( (m_IdUnit_50->be_flag_0 & 1) != 0 )
    {
      v4 = pG->deltaTime_70 * 64.0;
      if ( (m_IdUnit_50->rev_flag_8A & 1) != 0 )
      {
        m_IdUnit_50->pos_time_7E += (int)v4;
      }
      else
      {
        v5 = (int)v4;
        pos_time_7E = m_IdUnit_50->pos_time_7E;
        if ( pos_time_7E <= v5 )
          v7 = 0;
        else
          v7 = pos_time_7E - v5;
        m_IdUnit_50->pos_time_7E = v7;
      }
      v8 = pG->deltaTime_70 * 64.0;
      if ( (m_IdUnit_50->rev_flag_8A & 2) != 0 )
      {
        m_IdUnit_50->size_time_80 += (int)v8;
      }
      else
      {
        v9 = (int)v8;
        size_time_80 = m_IdUnit_50->size_time_80;
        if ( size_time_80 <= v9 )
          v11 = 0;
        else
          v11 = size_time_80 - v9;
        m_IdUnit_50->size_time_80 = v11;
      }
      v12 = pG->deltaTime_70 * 64.0;
      if ( (m_IdUnit_50->rev_flag_8A & 4) != 0 )
      {
        m_IdUnit_50->col_time_82 += (int)v12;
      }
      else
      {
        v13 = (int)v12;
        col_time_82 = m_IdUnit_50->col_time_82;
        if ( col_time_82 <= v13 )
          v15 = 0;
        else
          v15 = col_time_82 - v13;
        m_IdUnit_50->col_time_82 = v15;
      }
      v16 = pG->deltaTime_70 * 64.0;
      if ( (m_IdUnit_50->rev_flag_8A & 8) != 0 )
      {
        result = v19;
        LOWORD(result) = (int)v16;
        m_IdUnit_50->rot_time_84 += result;
      }
      else
      {
        v17 = (unsigned __int16)(int)v16;
        rot_time_84 = (unsigned __int16)m_IdUnit_50->rot_time_84;
        if ( (unsigned __int16)rot_time_84 <= (unsigned __int16)v17 )
          result = 0;
        else
          result = rot_time_84 - v17;
        m_IdUnit_50->rot_time_84 = result;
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
//======================================================================
void __thiscall IDSystem::beMove(IDSystem *this, ID_UNIT *pParent, bool on_off)
{
  ID_UNIT *m_IdUnit_50; // esi
  int i; // ebx

  m_IdUnit_50 = this->m_IdUnit_50;
  for ( i = 0; i < this->m_maxId_0; ++m_IdUnit_50 )
  {
    if ( m_IdUnit_50->be_flag_0 != 0xFF && (m_IdUnit_50->be_flag_0 & 1) != 0 && pParent == m_IdUnit_50->pParent_68 )
      IDSystem::beMove(this, m_IdUnit_50, on_off);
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
//======================================================================
void __thiscall IDSystem::setTime(IDSystem *this, ID_UNIT *pParent, __int16 time)
{
  ID_UNIT *m_IdUnit_50; // esi
  int i; // ebx

  m_IdUnit_50 = this->m_IdUnit_50;
  for ( i = 0; i < this->m_maxId_0; ++m_IdUnit_50 )
  {
    if ( m_IdUnit_50->be_flag_0 != 0xFF && (m_IdUnit_50->be_flag_0 & 1) != 0 && pParent == m_IdUnit_50->pParent_68 )
      IDSystem::setTime(this, m_IdUnit_50, time);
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
void __cdecl IdCalcVertex(ID_UNIT *pIdUnit)
{
  double v2; // st5
  double v3; // st4
  double v4; // st6
  float a1a; // [esp+8h] [ebp+8h]
  float a1b; // [esp+8h] [ebp+8h]
  float a1c; // [esp+8h] [ebp+8h]
  float a1d; // [esp+8h] [ebp+8h]
  float a1e; // [esp+8h] [ebp+8h]
  float a1f; // [esp+8h] [ebp+8h]
  float a1g; // [esp+8h] [ebp+8h]
  float a1h; // [esp+8h] [ebp+8h]

  switch ( pIdUnit->pos_flag_86 & 0xF )
  {
    case 0:
      a1a = pIdUnit->size0_W_DC * -1.0 * 0.5;
      v2 = a1a;
      pIdUnit->ver_AC[0].x = a1a;
      a1b = pIdUnit->size0_H_E0 * 0.5;
      v3 = a1b;
      pIdUnit->ver_AC[0].y = a1b;
      pIdUnit->ver_AC[0].z = 0.0;
      a1c = pIdUnit->size0_W_DC * 0.5;
      pIdUnit->ver_AC[1].x = a1c;
      pIdUnit->ver_AC[2].x = a1c;
      pIdUnit->ver_AC[1].y = v3;
      pIdUnit->ver_AC[1].z = 0.0;
      a1d = 0.5 * (-1.0 * pIdUnit->size0_H_E0);
      pIdUnit->ver_AC[2].y = a1d;
      pIdUnit->ver_AC[3].y = a1d;
      pIdUnit->ver_AC[2].z = 0.0;
      pIdUnit->ver_AC[3].z = 0.0;
      pIdUnit->ver_AC[3].x = v2;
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
      v4 = a1f;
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
      pIdUnit->ver_AC[3].x = v4;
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
//======================================================================
void __usercall idSysMove01(ID_UNIT *pIdUnit@<eax>)
{
  HERMITE_1_PTR *pSizeCurve_138; // eax
  int nPoint_0; // ebx
  float *v4; // ecx
  uint8_t size_flag_88; // al
  Vec *ver_AC; // esi
  int v7; // edi
  float v8; // [esp+10h] [ebp-Ch]
  float v9; // [esp+14h] [ebp-8h]
  float scale; // [esp+14h] [ebp-8h]
  unsigned __int16 v11; // [esp+1Ah] [ebp-2h] BYREF

  pSizeCurve_138 = pIdUnit->pSizeCurve_138;
  if ( pSizeCurve_138 )
  {
    nPoint_0 = pSizeCurve_138->nPoint_0;
    if ( pSizeCurve_138->nPoint_0 )
    {
      v9 = (double)(unsigned __int16)pIdUnit->size_time_80 * 0.015625;
      scale = Hermite_1CurveCalc_0(pSizeCurve_138, v9);
      pIdUnit->anima_state_91 &= ~2u;
      if ( (pIdUnit->rev_flag_8A & 2) != 0 )
      {
        FixedFrame::operator--((unsigned __int16 *)&pIdUnit->size_time_80, &v11, 0);
        if ( pIdUnit->size_time_80 )
          goto LABEL_13;
        if ( (pIdUnit->loop_flag_87 & 2) != 0 )
        {
          pIdUnit->size_time_80 = (unsigned __int16)(int)*((float *)pIdUnit->pSizeCurve_138 + 4 * nPoint_0 - 3) << 6;
          goto LABEL_13;
        }
        pIdUnit->size_time_80 = 0;
      }
      else
      {
        pIdUnit->size_time_80 += (int)(pG->deltaTime_70 * 64.0);
        v4 = (float *)((char *)pIdUnit->pSizeCurve_138 + 0x10 * nPoint_0 - 0xC);
        v8 = (double)(unsigned __int16)pIdUnit->size_time_80 * 0.015625;
        if ( *v4 > (double)v8 )
          goto LABEL_13;
        if ( (pIdUnit->loop_flag_87 & 2) != 0 )
        {
          pIdUnit->size_time_80 = 0;
          goto LABEL_13;
        }
        pIdUnit->size_time_80 = (unsigned __int16)(int)*v4 << 6;
      }
      pIdUnit->anima_state_91 |= 2u;
LABEL_13:
      size_flag_88 = pIdUnit->size_flag_88;
      if ( (size_flag_88 & 0x10) != 0 )
      {
        pIdUnit->ver_AC[0].x = scale * pIdUnit->ver_AC[0].x;
        pIdUnit->ver_AC[1].x = scale * pIdUnit->ver_AC[1].x;
        pIdUnit->ver_AC[2].x = scale * pIdUnit->ver_AC[2].x;
        pIdUnit->ver_AC[3].x = scale * pIdUnit->ver_AC[3].x;
      }
      else if ( (size_flag_88 & 0x20) != 0 )
      {
        pIdUnit->ver_AC[0].y = scale * pIdUnit->ver_AC[0].y;
        pIdUnit->ver_AC[1].y = scale * pIdUnit->ver_AC[1].y;
        pIdUnit->ver_AC[2].y = scale * pIdUnit->ver_AC[2].y;
        pIdUnit->ver_AC[3].y = scale * pIdUnit->ver_AC[3].y;
      }
      else
      {
        ver_AC = pIdUnit->ver_AC;
        v7 = 4;
        do
        {
          PSVECScale(ver_AC, ver_AC, scale);
          ++ver_AC;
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
//======================================================================
void __usercall idSysMove02(ID_UNIT *pIdUnit@<esi>)
{
  HERMITE_1_PTR *pAlphaCurve_13C; // eax
  double v2; // st7
  int nPoint_0; // ebx
  uint8_t col1_R_F0; // al
  int col0_R_EC; // edx
  float v6; // eax
  float v7; // ecx
  double v8; // st7
  double v9; // st7
  float v10; // ecx
  float v11; // edx
  double v12; // st6
  float v13; // eax
  float v14; // edx
  double v15; // st5
  float v16; // eax
  double v17; // st4
  int col0_B_EE; // ecx
  double v19; // st5
  float v20; // edx
  double v21; // st4
  int col0_A_EF; // eax
  double v23; // st5
  double v24; // st5
  float *v25; // ebx
  ID_UNIT *pParent_68; // ecx
  int v27; // ecx
  int v28; // edx
  float v29; // [esp+Ch] [ebp-8h]
  int col0_G_ED; // [esp+Ch] [ebp-8h]
  float frame; // [esp+10h] [ebp-4h] BYREF

  pAlphaCurve_13C = pIdUnit->pAlphaCurve_13C;
  v2 = 255.0;
  if ( pAlphaCurve_13C && (nPoint_0 = pAlphaCurve_13C->nPoint_0) != 0 )
  {
    frame = (double)(unsigned __int16)pIdUnit->col_time_82 * 0.015625;
    frame = Hermite_1CurveCalc_0(pAlphaCurve_13C, frame);
    col1_R_F0 = pIdUnit->col1_R_F0;
    if ( col1_R_F0 || pIdUnit->col1_G_F1 || pIdUnit->col1_B_F2 || pIdUnit->col1_A_F3 )
    {
      v9 = frame;
      LODWORD(v10) = pIdUnit->col1_G_F1;
      LODWORD(v11) = col1_R_F0;
      v12 = 1.0 - frame;
      LODWORD(v13) = pIdUnit->col0_R_EC;
      frame = v11;
      LODWORD(v14) = pIdUnit->col0_G_ED;
      v15 = (double)SLODWORD(frame);
      frame = v13;
      LODWORD(v16) = pIdUnit->col1_B_F2;
      v17 = (double)SLODWORD(frame);
      frame = v10;
      col0_B_EE = pIdUnit->col0_B_EE;
      pIdUnit->col_R_F4 = v15 * v9 + v17 * v12;
      v19 = (double)SLODWORD(frame);
      frame = v14;
      LODWORD(v20) = pIdUnit->col1_A_F3;
      v21 = (double)SLODWORD(frame);
      frame = v16;
      col0_A_EF = pIdUnit->col0_A_EF;
      pIdUnit->col_G_F8 = v19 * v9 + v21 * v12;
      v23 = (double)SLODWORD(frame);
      frame = v20;
      pIdUnit->col_B_FC = v23 * v9 + (double)col0_B_EE * v12;
      v24 = (double)SLODWORD(frame);
      frame = *(float *)&col0_A_EF;
      pIdUnit->col_A_100 = v9 * v24 + v12 * (double)col0_A_EF;
    }
    else
    {
      col0_R_EC = pIdUnit->col0_R_EC;
      LODWORD(v6) = pIdUnit->col0_G_ED;
      pIdUnit->col_A_100 = frame;
      LODWORD(v7) = pIdUnit->col0_B_EE;
      frame = v6;
      pIdUnit->col_R_F4 = (float)col0_R_EC;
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
      FixedFrame::operator--((unsigned __int16 *)&pIdUnit->col_time_82, (unsigned __int16 *)&frame + 1, 0);
      if ( !pIdUnit->col_time_82 )
      {
        if ( (pIdUnit->loop_flag_87 & 4) != 0 )
        {
          pIdUnit->col_time_82 = (unsigned __int16)(int)*((float *)pIdUnit->pAlphaCurve_13C + 4 * nPoint_0 - 3) << 6;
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
      v25 = (float *)((char *)pIdUnit->pAlphaCurve_13C + 0x10 * nPoint_0 - 0xC);
      v29 = (double)(unsigned __int16)pIdUnit->col_time_82 * 0.015625;
      if ( *v25 <= (double)v29 )
      {
        if ( (pIdUnit->loop_flag_87 & 4) != 0 )
        {
          pIdUnit->col_time_82 = 0;
        }
        else
        {
          pIdUnit->col_time_82 = (unsigned __int16)(int)*v25 << 6;
          pIdUnit->anima_state_91 |= 3u;
        }
      }
    }
  }
  else
  {
    v27 = pIdUnit->col0_B_EE;
    v28 = pIdUnit->col0_A_EF;
    col0_G_ED = pIdUnit->col0_G_ED;
    pIdUnit->col_R_F4 = (float)pIdUnit->col0_R_EC;
    pIdUnit->col_G_F8 = (float)col0_G_ED;
    pIdUnit->col_B_FC = (float)v27;
    pIdUnit->col_A_100 = (float)v28;
  }
  pParent_68 = pIdUnit->pParent_68;
  if ( pParent_68 )
  {
    pIdUnit->col_R_F4 = (float)(unsigned __int8)(int)(pParent_68->col_R_F4 * pIdUnit->col_R_F4 / v2);
    pIdUnit->col_G_F8 = (float)(unsigned __int8)(int)(pParent_68->col_G_F8 * pIdUnit->col_G_F8 / v2);
    pIdUnit->col_B_FC = (float)(unsigned __int8)(int)(pParent_68->col_B_FC * pIdUnit->col_B_FC / v2);
    pIdUnit->col_A_100 = (float)(unsigned __int8)(int)(pParent_68->col_A_100 * pIdUnit->col_A_100 / v2);
  }
}

//======================================================================
// idSysMove03
// FO: 0x00241C80 | RVA: 0x00242880 | VA: 0x00642880 | address: VERIFIED
// 1.1.0 FO: 0x00241DB0 | RVA: 0x002429B0 | VA: 0x006429B0 | code: same
// called by: IDSystem::move
//======================================================================
void __usercall idSysMove03(ID_UNIT *pIdUnit@<ecx>)
{
  float x; // eax
  float y; // ecx
  float z; // edx
  HERMITE_1_PTR *pRotCurve_140; // eax
  int nPoint_0; // ebx
  float *v7; // ecx
  float *v8; // edi
  ID_UNIT *pParent_68; // eax
  unsigned __int16 v10; // [esp+16h] [ebp-1Ah] BYREF
  float v11; // [esp+18h] [ebp-18h]
  float v12; // [esp+1Ch] [ebp-14h]
  Vec a2; // [esp+20h] [ebp-10h] BYREF

  x = pIdUnit->rot0_104.x;
  y = pIdUnit->rot0_104.y;
  z = pIdUnit->rot0_104.z;
  pIdUnit->rot_110.x = x;
  pRotCurve_140 = pIdUnit->pRotCurve_140;
  pIdUnit->rot_110.y = y;
  pIdUnit->rot_110.z = z;
  if ( !pRotCurve_140 )
    goto LABEL_19;
  nPoint_0 = pRotCurve_140->nPoint_0;
  if ( !pRotCurve_140->nPoint_0 )
    goto LABEL_19;
  v12 = (double)(unsigned __int16)pIdUnit->rot_time_84 * 0.015625;
  v12 = Hermite_1CurveCalc_0(pRotCurve_140, v12);
  pIdUnit->anima_state_91 &= ~4u;
  if ( (pIdUnit->rev_flag_8A & 8) != 0 )
  {
    FixedFrame::operator--((unsigned __int16 *)&pIdUnit->rot_time_84, &v10, 0);
    if ( pIdUnit->rot_time_84 )
      goto LABEL_13;
    if ( (pIdUnit->loop_flag_87 & 8) != 0 )
    {
      FixedFrame16::operator=(&pIdUnit->rot_time_84, *((float *)pIdUnit->pRotCurve_140 + 4 * nPoint_0 - 3));
      goto LABEL_13;
    }
    pIdUnit->rot_time_84 = 0;
  }
  else
  {
    LODWORD(v11) = (int)(pG->deltaTime_70 * 64.0);
    pIdUnit->rot_time_84 += LOWORD(v11);
    v7 = (float *)((char *)pIdUnit->pRotCurve_140 + 0x10 * nPoint_0 - 0xC);
    v11 = (double)(unsigned __int16)pIdUnit->rot_time_84 * 0.015625;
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
      pIdUnit->rot_110.y = v12;
    }
    else if ( pIdUnit->rot_flag_89 == 2 )
    {
      pIdUnit->rot_110.z = v12;
    }
  }
  else
  {
    pIdUnit->rot_110.x = v12;
  }
LABEL_19:
  v8 = pIdUnit->l_mat_38[0];
  a2.x = pIdUnit->rot_110.x * 3.141592741012573 / 180.0;
  a2.y = pIdUnit->rot_110.y * 3.141592741012573 / 180.0;
  a2.z = 3.141592741012573 * pIdUnit->rot_110.z / 180.0;
  RotMatrix(pIdUnit->l_mat_38, &a2);
  PSMTXTransApply(pIdUnit->l_mat_38, pIdUnit->l_mat_38, pIdUnit->pos_A0.x, pIdUnit->pos_A0.y, pIdUnit->pos_A0.z);
  pParent_68 = pIdUnit->pParent_68;
  if ( pParent_68 && pParent_68->type_4 == 1 )
    PSMTXConcat(pParent_68->mat_8, (const float (*)[4])v8, pIdUnit->mat_8);
  else
    PSMTXCopy((const float (*)[4])v8, pIdUnit->mat_8);
}

//======================================================================
// idSysMove04
// FO: 0x00241F60 | RVA: 0x00242B60 | VA: 0x00642B60 | address: VERIFIED
// 1.1.0 FO: 0x00242090 | RVA: 0x00242C90 | VA: 0x00642C90 | code: same
// called by: IDSystem::move
//======================================================================
void __usercall idSysMove04(float *a1@<edi>, ID_UNIT *pIdUnit@<esi>)
{
  uint8_t texId_78; // al
  uint8_t tex_ptn_no_7C; // dl
  double v4; // st7
  uint8_t v5; // al
  cAnm *v6; // edx
  uint8_t mask_ptn_no_7D; // al
  cAnm *ppAnm; // [esp+4h] [ebp-8h] BYREF
  float v9; // [esp+8h] [ebp-4h]

  texId_78 = pIdUnit->texId_78;
  if ( texId_78 != 0xFF )
  {
    if ( IdGetAnmAddr(texId_78, &ppAnm) )
    {
      if ( (pIdUnit->tex_flag_8B & 2) == 0 )
      {
        tex_ptn_no_7C = pIdUnit->tex_ptn_no_7C;
        pIdUnit->texNo_7A = tex_ptn_no_7C;
        LODWORD(v9) = tex_ptn_no_7C;
        if ( tex_ptn_no_7C != (int)*a1 )
          *a1 = (float)SLODWORD(v9);
        v9 = pG->deltaTime_70 + *a1;
        v4 = v9;
        *a1 = v9;
        v5 = (int)v4;
        v6 = ppAnm;
        pIdUnit->tex_ptn_no_7C = v5;
        if ( v5 >= (unsigned int)v6->Frames_8 )
          pIdUnit->tex_ptn_no_7C = 0;
      }
      if ( (pIdUnit->tex_flag_8B & 1) != 0 )
      {
        if ( IdGetAnmAddr(pIdUnit->maskId_79, &ppAnm) )
        {
          if ( (pIdUnit->tex_flag_8B & 4) == 0 )
          {
            mask_ptn_no_7D = pIdUnit->mask_ptn_no_7D;
            pIdUnit->maskNo_7B = mask_ptn_no_7D++;
            pIdUnit->mask_ptn_no_7D = mask_ptn_no_7D;
            if ( mask_ptn_no_7D >= (unsigned int)ppAnm->Frames_8 )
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
void __cdecl IdCommonTrans(ID_UNIT *pIdUnit)
{
  int v2; // edi
  TEX_WK *TexWk; // eax
  TEXDescriptor *v4; // edi
  TEXHeader *textureHeader; // eax
  GXTexFmt format_4; // ecx
  GXTlutObj tlut_obj; // [esp+1Ch] [ebp-90h] BYREF
  float ab[3][4]; // [esp+28h] [ebp-84h] BYREF
  GXBlendMode type; // [esp+58h] [ebp-54h]
  GXBlendFactor src_factor; // [esp+5Ch] [ebp-50h]
  GXBlendFactor dst_factor; // [esp+60h] [ebp-4Ch]
  GXLogicOp op[5]; // [esp+64h] [ebp-48h]
  float m[3][4]; // [esp+78h] [ebp-34h] BYREF

  src_factor = GX_BL_SRCALPHA;
  op[2] = GX_LO_INVAND;
  type = GX_BM_BLEND;
  dst_factor = GX_BL_INVSRCALPHA;
  op[0] = GX_LO_CLEAR;
  op[1] = GX_LO_AND;
  op[3] = GX_LO_AND;
  op[4] = GX_LO_CLEAR;
  *(_QWORD *)&m[0][0] = 0x100000001LL;
  *(_QWORD *)&m[0][2] = 1;
  *(_QWORD *)&m[1][0] = 0x200000001LL;
  *(_QWORD *)&m[1][2] = 1;
  *(_QWORD *)&m[2][0] = 0x200000001LL;
  *(_QWORD *)&m[2][2] = 0;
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
      v4 = TEXGet((TEXPalette *)TexWk->Tpl_addr_48, pIdUnit->maskNo_7B);
      textureHeader = v4->textureHeader;
      format_4 = v4->textureHeader->format_4;
      if ( format_4 == 8 || format_4 == 9 )
      {
        GXInitTexObjCI(
          (GXTexObj *)ab[1],
          textureHeader->imgdata_8,
          textureHeader->w_2,
          textureHeader->h_0,
          format_4,
          (GXTexWrapMode)0,
          (GXTexWrapMode)0,
          0,
          1u);
        GXInitTlutObj_nullsub(&tlut_obj, v4->CLUTHeader->data, v4->CLUTHeader->format, v4->CLUTHeader->numEntries);
        GXLoadTlut_nullsub(&tlut_obj, 1u);
      }
      else
      {
        GXInitTexObj_0(
          (GXTexObj *)ab[1],
          textureHeader->imgdata_8,
          textureHeader->w_2,
          textureHeader->h_0,
          format_4,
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
void __cdecl IdAllocBuffer()
{
  g_pIdBuff = mem_alloc(0x46000u, 0, 0, 1, 0xDu);
}

//======================================================================
// IdFreeBuffer
// FO: 0x002426A0 | RVA: 0x002432A0 | VA: 0x006432A0 | address: VERIFIED
// 1.1.0 FO: 0x002427D0 | RVA: 0x002433D0 | VA: 0x006433D0 | code: same
// called by: SsCapInit::move, SsExitInit::move, SsFileInit::move, SsItemInit::move, SsMapInit::move, SsPzzlInit::move, SsTermInit::move, titleExit
//======================================================================
void __cdecl IdFreeBuffer()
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
void __cdecl IdSetBufferType(ID_BUFF_TYPE type)
{
  IdBuffType = type;
}

//======================================================================
// IdGetBufferType
// FO: 0x002426E0 | RVA: 0x002432E0 | VA: 0x006432E0 | address: VERIFIED
// 1.1.0 FO: 0x00242810 | RVA: 0x00243410 | VA: 0x00643410 | code: same
// called by: nobody found
//======================================================================
ID_BUFF_TYPE __cdecl IdGetBufferType()
{
  return IdBuffType;
}

//======================================================================
// CompareQWords
// FO: 0x002426F0 | RVA: 0x002432F0 | VA: 0x006432F0 | address: VERIFIED
// 1.1.0 FO: 0x00242820 | RVA: 0x00243420 | VA: 0x00643420 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: InsertOrFindQWordInTree, R_FindRoomTreePosition, R_InsertRoomData
//======================================================================
BOOL __stdcall CompareQWords(_QWORD *a1, _QWORD *a2)
{
  return *a1 < *a2;
}

//======================================================================
// iterator_eq_243330
// FO: 0x00242730 | RVA: 0x00243330 | VA: 0x00643330 | address: VERIFIED
// 1.1.0 FO: 0x00242860 | RVA: 0x00243460 | VA: 0x00643460 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
bool __thiscall iterator_eq_243330(_DWORD *this, _DWORD *a2)
{
  return *this == *a2;
}

//======================================================================
// field_get_0_243350
// FO: 0x00242750 | RVA: 0x00243350 | VA: 0x00643350 | address: VERIFIED
// 1.1.0 FO: 0x00242880 | RVA: 0x00243480 | VA: 0x00643480 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int __thiscall field_get_0_243350(void *this)
{
  return *(_DWORD *)this;
}

//======================================================================
// ptr_plus_0x10_243360
// FO: 0x00242760 | RVA: 0x00243360 | VA: 0x00643360 | address: VERIFIED
// 1.1.0 FO: 0x00242890 | RVA: 0x00243490 | VA: 0x00643490 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int __cdecl ptr_plus_0x10_243360(int a1)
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
int __cdecl ptr_plus_0x21_243370(int a1)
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
int __cdecl ptr_plus_8_2433A0(int a1)
{
  return a1 + 8;
}

//======================================================================
// field_set_0_2433B0
// FO: 0x002427B0 | RVA: 0x002433B0 | VA: 0x006433B0 | address: VERIFIED
// 1.1.0 FO: 0x002428E0 | RVA: 0x002434E0 | VA: 0x006434E0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
_DWORD *__thiscall field_set_0_2433B0(_DWORD *this, int a2, int a3)
{
  *this = a2;
  return this;
}

//======================================================================
// IDSystem::gameInit
// FO: 0x002427E0 | RVA: 0x002433E0 | VA: 0x006433E0 | address: VERIFIED
// 1.1.0 FO: 0x00242910 | RVA: 0x00243510 | VA: 0x00643510 | code: same
// called by: CardID::init, MercID::init, ScoreInit, SubScreenExec, systemStartInit
//======================================================================
void __thiscall IDSystem::gameInit(IDSystem *this, int maxId)
{
  void *v3; // eax
  bool v4; // zf

  this->m_IdUnit_50 = (ID_UNIT *)mem_alloc(0x144 * maxId, 0, 0, 1, 0xDu);
  v3 = mem_alloc(4 * maxId, 0, 0, 1, 0xDu);
  v4 = this->m_IdUnit_50 == 0;
  this->ptr_54 = v3;
  this->m_maxId_0 = maxId;
  if ( v4 )
    this->m_maxId_0 = 0;
  IDSystem::roomInit(this);
}

//======================================================================
// IDSystem::unitPtr
// FO: 0x00242850 | RVA: 0x00243450 | VA: 0x00643450 | address: VERIFIED
// 1.1.0 FO: 0x00242980 | RVA: 0x00243580 | VA: 0x00643580 | code: same
// called by: AdaMissionStart::init, AdaMissionStart::move, AdasReport_messageState_3041F0, AdasReport_playState_303D00, AdasReport_selectState_3038F0, AdasReport_updateUIElements, BulletInfo::move, BulletInfo::roomInit (+211 more)
//======================================================================
ID_UNIT *__thiscall IDSystem::unitPtr(IDSystem *this, uint8_t markNo, ID_CLASS classNo)
{
  ID_UNIT *result; // eax
  int v4; // edx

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
  while ( result->be_flag_0 == 0xFF || markNo != result->markNo_3 || (_BYTE)classNo != result->classNo_2 )
  {
    ++v4;
    ++result;
    if ( v4 >= this->m_maxId_0 )
      return &tmpId_870;
  }
  return result;
}
// 859B54: using guessed type int dword_859B54;

//======================================================================
// idSysMove00
// FO: 0x002428E0 | RVA: 0x002434E0 | VA: 0x006434E0 | address: VERIFIED
// 1.1.0 FO: 0x00242A10 | RVA: 0x00243610 | VA: 0x00643610 | code: same
// called by: IDSystem::move, IDSystem::movePos
//======================================================================
void __usercall idSysMove00(ID_UNIT *pIdUnit@<esi>)
{
  FUNC_PATH_PTR *pPath_12C; // eax
  HERMITE_1_PTR *pScurve_134; // eax
  int nPoint_0; // ebx
  HERMITE_1_PTR *v4; // eax
  float *v5; // ecx
  Vec *p_pos_A0; // edi
  int pos_time_7E; // [esp+10h] [ebp-18h] BYREF
  float frame; // [esp+14h] [ebp-14h]
  float p[3]; // [esp+18h] [ebp-10h] BYREF

  pPath_12C = pIdUnit->pPath_12C;
  if ( pPath_12C && pPath_12C->nPoint_7 )
  {
    pScurve_134 = pIdUnit->pScurve_134;
    if ( !pScurve_134 || (nPoint_0 = pScurve_134->nPoint_0, pScurve_134->nPoint_0 == 0xFFFFFFFF) )
    {
      frame = 0.0;
    }
    else
    {
      frame = (double)(unsigned __int16)pIdUnit->pos_time_7E * 0.015625;
      frame = Hermite_1CurveCalc_0(pScurve_134, frame);
      pIdUnit->anima_state_91 &= ~1u;
      if ( (pIdUnit->rev_flag_8A & 1) != 0 )
      {
        FixedFrame::operator--((unsigned __int16 *)&pIdUnit->pos_time_7E, (unsigned __int16 *)&pos_time_7E + 1, 0);
        if ( !pIdUnit->pos_time_7E )
        {
          if ( (pIdUnit->loop_flag_87 & 1) != 0 )
          {
            FixedFrame16::operator=(&pIdUnit->pos_time_7E, *((float *)pIdUnit->pScurve_134 + 4 * nPoint_0 - 3));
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
        FixedFrame16::operator++(&pIdUnit->pos_time_7E, (__int16 *)&pos_time_7E + 1, 0);
        v4 = pIdUnit->pScurve_134;
        pos_time_7E = (unsigned __int16)pIdUnit->pos_time_7E;
        v5 = (float *)((char *)v4 + 0x10 * nPoint_0 - 0xC);
        *(float *)&pos_time_7E = (double)pos_time_7E * 0.015625;
        if ( *v5 <= (double)*(float *)&pos_time_7E )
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
    p_pos_A0 = &pIdUnit->pos_A0;
    if ( FuncPathCalc(pIdUnit->pPath_12C, pIdUnit->pBSpline_130, frame, &pIdUnit->pos_A0.x)
      && FuncPathCalc(pIdUnit->pPath_12C, pIdUnit->pBSpline_130, 0.0, p) )
    {
      p_pos_A0->x = p_pos_A0->x - p[0];
      pIdUnit->pos_A0.y = pIdUnit->pos_A0.y - p[1];
      pIdUnit->pos_A0.z = pIdUnit->pos_A0.z - p[2];
      goto LABEL_20;
    }
  }
  else
  {
    p_pos_A0 = &pIdUnit->pos_A0;
  }
  bzero(p_pos_A0, 0xCu);
LABEL_20:
  PSVECAdd(p_pos_A0, &pIdUnit->pos0_94, p_pos_A0);
  if ( pIdUnit->type_4 != 1 )
    IdCalcVertex(pIdUnit);
}

//======================================================================
// IdGetBufferAddr
// FO: 0x00242B30 | RVA: 0x00243730 | VA: 0x00643730 | address: VERIFIED
// 1.1.0 FO: 0x00242C60 | RVA: 0x00243860 | VA: 0x00643860 | code: same
// called by: nobody found
//======================================================================
void *__cdecl IdGetBufferAddr(ID_BUFF_TYPE a1)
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
int __cdecl ptr_plus_0x10_243780(int a1)
{
  return a1 + 0x10;
}

//======================================================================
// ptr_plus_0x10_243790
// FO: 0x00242B90 | RVA: 0x00243790 | VA: 0x00643790 | address: VERIFIED
// 1.1.0 FO: 0x00242CC0 | RVA: 0x002438C0 | VA: 0x006438C0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int __thiscall ptr_plus_0x10_243790(_DWORD *this)
{
  return *this + 0x10;
}

//======================================================================
// field_set_0_2437A0
// FO: 0x00242BA0 | RVA: 0x002437A0 | VA: 0x006437A0 | address: VERIFIED
// 1.1.0 FO: 0x00242CD0 | RVA: 0x002438D0 | VA: 0x006438D0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
_DWORD *__thiscall field_set_0_2437A0(_DWORD *this, int a2, int a3)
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
//======================================================================
int __thiscall sub_2437C0(_DWORD *this)
{
  return *(this + 1) + 4;
}

//======================================================================
// IDSystem::move
// FO: 0x00242BD0 | RVA: 0x002437D0 | VA: 0x006437D0 | address: VERIFIED
// 1.1.0 FO: 0x00242D00 | RVA: 0x00243900 | VA: 0x00643900 | code: same
// called by: MercSysMoveMain, MercSysMoveStart, MercSysResultMove, ScoreMove, SubScreenTask, WinMain, cCard::MainLoop, cCard::screenTrans
//======================================================================
void __thiscall IDSystem::move(IDSystem *this)
{
  IDSystem *v1; // edi
  int v2; // ecx
  ID_UNIT *m_IdUnit_50; // esi
  int i; // ebx
  uint8_t be_flag_0; // al
  float v7; // [esp+Ch] [ebp-14h]
  float v8; // [esp+Ch] [ebp-14h]
  float v9; // [esp+Ch] [ebp-14h]
  float scale; // [esp+Ch] [ebp-14h]
  int v11; // [esp+Ch] [ebp-14h]
  Vec src; // [esp+10h] [ebp-10h] BYREF

  v1 = this;
  if ( (pG->Flags_STOP_0_170 & SPF_ID_SYSTEM) == 0 )
  {
    src.x = 0.0;
    src.y = 0.0;
    src.z = 1.0;
    v7 = pG->Camera_74.CamPoint_A4.Fovy_1C * 0.5 * 0.01745329300562541;
    PSMTXIdentity(IDSystem::m_scrn_mat);
    v8 = tan(v7);
    v9 = 240.0 / v8;
    scale = v9 * -1.0;
    PSVECScale(&src, &src, scale);
    IDSystem::m_scrn_mat[0][3] = src.x;
    v2 = 0;
    IDSystem::m_scrn_mat[1][3] = src.y;
    v11 = 0;
    for ( IDSystem::m_scrn_mat[2][3] = src.z; v2 <= v1->m_levelMax_8; v11 = v2 )
    {
      m_IdUnit_50 = v1->m_IdUnit_50;
      for ( i = 0; i < v1->m_maxId_0; ++m_IdUnit_50 )
      {
        be_flag_0 = m_IdUnit_50->be_flag_0;
        if ( m_IdUnit_50->be_flag_0 != 0xFF
          && (be_flag_0 & 1) != 0
          && (be_flag_0 & 4) != 0
          && v2 == m_IdUnit_50->levelNo_5 )
        {
          idSysMove00(m_IdUnit_50);
          idSysMove01(m_IdUnit_50);
          idSysMove02(m_IdUnit_50);
          idSysMove03(m_IdUnit_50);
          idSysMove04((float *)v1->ptr_54 + i, m_IdUnit_50);
          v1 = this;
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
//======================================================================
void __thiscall IDSystem::movePos(IDSystem *this, ID_UNIT *pParent)
{
  ID_UNIT *m_IdUnit_50; // edi
  int i; // esi

  idSysMove00(pParent);
  m_IdUnit_50 = this->m_IdUnit_50;
  for ( i = 0; i < this->m_maxId_0; ++m_IdUnit_50 )
  {
    if ( m_IdUnit_50->be_flag_0 != 0xFF && (m_IdUnit_50->be_flag_0 & 1) != 0 && pParent == m_IdUnit_50->pParent_68 )
      IDSystem::movePos(this, m_IdUnit_50);
    ++i;
  }
}

//======================================================================
// IdNegativeTrans
// FO: 0x00242DA0 | RVA: 0x002439A0 | VA: 0x006439A0 | address: VERIFIED
// 1.1.0 FO: 0x00242ED0 | RVA: 0x00243AD0 | VA: 0x00643AD0 | code: same
// called by: IdGeneralTrans
//======================================================================
void __cdecl IdNegativeTrans(ID_UNIT *pIdUnit, uint32_t pow)
{
  void *dest; // [esp+24h] [ebp-F4h]
  float m[3][4]; // [esp+34h] [ebp-E4h] BYREF
  float v5[3][4]; // [esp+64h] [ebp-B4h] BYREF
  float ab[3][4]; // [esp+94h] [ebp-84h] BYREF
  GXBlendMode type; // [esp+C4h] [ebp-54h]
  GXBlendFactor src_factor; // [esp+C8h] [ebp-50h]
  GXBlendFactor dst_factor; // [esp+CCh] [ebp-4Ch]
  GXLogicOp op[5]; // [esp+D0h] [ebp-48h]
  float v11[3][4]; // [esp+E4h] [ebp-34h] BYREF

  src_factor = GX_BL_SRCALPHA;
  op[2] = GX_LO_INVAND;
  type = GX_BM_BLEND;
  dst_factor = GX_BL_INVSRCALPHA;
  op[0] = GX_LO_CLEAR;
  op[1] = GX_LO_AND;
  op[3] = GX_LO_AND;
  op[4] = GX_LO_CLEAR;
  *(_QWORD *)&v11[0][0] = 0x100000001LL;
  *(_QWORD *)&v11[0][2] = 1;
  *(_QWORD *)&v11[1][0] = 0x200000001LL;
  *(_QWORD *)&v11[1][2] = 1;
  *(_QWORD *)&v11[2][0] = 0x200000001LL;
  *(_QWORD *)&v11[2][2] = 0;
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
  GXSetTexCopyDst((unsigned int)(__int64)Screen.width >> 1, (unsigned int)(__int64)Screen.height >> 1, (GXTexFmt)6, 1);
  if ( dest == g_pIdBuff )
    j_j_GXCopyTex(dest, 0, 5);
  else
    j_j_GXCopyTex(dest, 0, 0);
  GXPixModeSync_nullsub();
  GXInvalidateTexAll_nullsub();
  j_j_GXInitTexObj(
    (GXTexObj *)ab[1],
    dest,
    (unsigned int)(__int64)Screen.width >> 1,
    (unsigned int)(__int64)Screen.height >> 1,
    (GXTexFmt)6,
    8,
    0,
    0,
    0,
    0x64);
  GXLoadTexObj((const GXTexObj *)ab[1], (GXTexMapID)1);
  C_MTXLightPerspective(m, pG->Camera_74.CamPoint_A4.Fovy_1C, 1.3333334, 0.5, -0.5, 0.5, 0.5);
  PSMTXConcat(IDSystem::m_scrn_mat, pIdUnit->mat_8, v5);
  PSMTXConcat(m, v5, v11);
  GXLoadTexMtxImm(v11[0], 0x1Eu, (GXTexMtxType)0);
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
void __cdecl IdShimmerTrans(ID_UNIT *pIdUnit, uint8_t u_pow, uint32_t Refract_type)
{
  u8 v4; // si
  TEX_WK *TexWk; // eax
  TEXDescriptor *v6; // esi
  TEXHeader *textureHeader; // eax
  GXTexFmt format_4; // ecx
  int v9; // edi
  f32 fovY; // [esp+0h] [ebp-158h]
  f32 aspect; // [esp+4h] [ebp-154h]
  float id; // [esp+28h] [ebp-130h]
  float ida; // [esp+28h] [ebp-130h]
  void *dest; // [esp+2Ch] [ebp-12Ch]
  float desta; // [esp+2Ch] [ebp-12Ch]
  GXBool destb; // [esp+2Ch] [ebp-12Ch]
  u8 nTexGens_4; // [esp+34h] [ebp-124h]
  GXTexObj obj; // [esp+3Ch] [ebp-11Ch] BYREF
  Vec b; // [esp+5Ch] [ebp-FCh] BYREF
  Vec a; // [esp+68h] [ebp-F0h] BYREF
  float m[3][4]; // [esp+74h] [ebp-E4h] BYREF
  float ab[3][4]; // [esp+A4h] [ebp-B4h] BYREF
  GXBlendMode type; // [esp+D4h] [ebp-84h]
  GXBlendFactor src_factor; // [esp+D8h] [ebp-80h]
  GXBlendFactor dst_factor; // [esp+DCh] [ebp-7Ch]
  GXLogicOp op[5]; // [esp+E0h] [ebp-78h]
  float v27[3][4]; // [esp+F4h] [ebp-64h] BYREF
  float v28[3][4]; // [esp+124h] [ebp-34h] BYREF

  src_factor = GX_BL_SRCALPHA;
  op[2] = GX_LO_INVAND;
  type = GX_BM_BLEND;
  dst_factor = GX_BL_INVSRCALPHA;
  op[0] = GX_LO_CLEAR;
  op[1] = GX_LO_AND;
  op[3] = GX_LO_AND;
  op[4] = GX_LO_CLEAR;
  *(_QWORD *)&v27[0][0] = 0x100000001LL;
  *(_QWORD *)&v27[0][2] = 1;
  *(_QWORD *)&v27[1][0] = 0x200000001LL;
  *(_QWORD *)&v27[1][2] = 1;
  *(_QWORD *)&v27[2][0] = 0x200000001LL;
  *(_QWORD *)&v27[2][2] = 0;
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
  GXSetTexCopyDst((unsigned int)(__int64)Screen.width >> 1, (unsigned int)(__int64)Screen.height >> 1, (GXTexFmt)6, 1);
  if ( dest == g_pIdBuff )
    j_j_GXCopyTex(dest, 0, 5);
  else
    j_j_GXCopyTex(dest, 0, 0);
  GXPixModeSync_nullsub();
  GXInvalidateTexAll_nullsub();
  j_j_GXInitTexObj(
    &obj,
    dest,
    (unsigned int)(__int64)Screen.width >> 1,
    (unsigned int)(__int64)Screen.height >> 1,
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
  PSMTXConcat(m, ab, v27);
  GXLoadTexMtxImm(v27[0], 0x1Eu, (GXTexMtxType)0);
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
  v4 = 1;
  if ( (pIdUnit->tex_flag_8B & 1) != 0 && (TexWk = IdGetTexWk(pIdUnit->maskId_79, 1)) != 0 )
  {
    v6 = TEXGet((TEXPalette *)TexWk->Tpl_addr_48, pIdUnit->maskNo_7B);
    textureHeader = v6->textureHeader;
    format_4 = v6->textureHeader->format_4;
    if ( format_4 == 8 || format_4 == 9 )
    {
      GXInitTexObjCI(
        (GXTexObj *)v28[1],
        textureHeader->imgdata_8,
        textureHeader->w_2,
        textureHeader->h_0,
        format_4,
        (GXTexWrapMode)0,
        (GXTexWrapMode)0,
        0,
        1u);
      GXInitTlutObj_nullsub((GXTlutObj *)&a, v6->CLUTHeader->data, v6->CLUTHeader->format, v6->CLUTHeader->numEntries);
      GXLoadTlut_nullsub((const GXTlutObj *)&a, 1u);
    }
    else
    {
      GXInitTexObj_0(
        (GXTexObj *)v28[1],
        textureHeader->imgdata_8,
        textureHeader->w_2,
        textureHeader->h_0,
        format_4,
        (GXTexWrapMode)0,
        (GXTexWrapMode)0,
        0);
    }
    aspect = (float)v6->textureHeader->max_lod_22;
    fovY = (float)v6->textureHeader->min_lod_21;
    GXInitTexObjLOD_nullsub(
      (GXTexObj *)v28[1],
      (GXTexFilter)1,
      (GXTexFilter)1,
      fovY,
      aspect,
      v6->textureHeader->lod_bias_1C,
      0,
      v6->textureHeader->do_edge_lod_20,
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
    v4 = 2;
    nTexGens_4 = 3;
    v9 = 0x27;
  }
  else
  {
    v9 = 0x26;
  }
  GXSetNumTevStages(v4);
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
//======================================================================
int __thiscall ptr_plus_0x10_244D50(_DWORD *this)
{
  return *this + 0x10;
}

//======================================================================
// copy1Fields_244D60
// FO: 0x00244160 | RVA: 0x00244D60 | VA: 0x00644D60 | address: VERIFIED
// 1.1.0 FO: 0x00244290 | RVA: 0x00244E90 | VA: 0x00644E90 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
_DWORD *__thiscall copy1Fields_244D60(_DWORD *this, _DWORD *a2)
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
//======================================================================
int *__thiscall FindTreeLowerBound(_DWORD *this, _QWORD *a2)
{
  int *result; // eax
  int v3; // ecx

  result = (int *)this[1];
  v3 = result[1];
  while ( !*(_BYTE *)(v3 + 0x21) )
  {
    if ( *(_QWORD *)(v3 + 0x10) >= *a2 )
    {
      result = (int *)v3;
      v3 = *(_DWORD *)v3;
    }
    else
    {
      v3 = *(_DWORD *)(v3 + 8);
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
void __cdecl IdGeneralTrans(ID_UNIT *pIdUnit)
{
  uint8_t pow_8F; // al

  if ( pIdUnit->texId_78 != 0xFF )
  {
    GXSetFog((GXFogType)0, 0.0, 0.0, ZNEAR, ZFAR, 0);
    switch ( pIdUnit->trans_type_8E )
    {
      case 1u:
        pow_8F = pIdUnit->pow_8F;
        if ( pow_8F > 1u )
          IdNegativeTrans(pIdUnit, 2u);
        else
          IdNegativeTrans(pIdUnit, pow_8F);
        cLightMgr::setFog(&LightMgr);
        break;
      case 2u:
      case 3u:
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
//======================================================================
int **__thiscall call_FindTreeLowerBound_244EF0(_DWORD *this, int **a2, _QWORD *a3)
{
  *a2 = FindTreeLowerBound(this, a3);
  return a2;
}

//======================================================================
// IDSystem::unitTrans
// FO: 0x00244310 | RVA: 0x00244F10 | VA: 0x00644F10 | address: VERIFIED
// 1.1.0 FO: 0x00244440 | RVA: 0x00245040 | VA: 0x00645040 | code: same
// called by: IDSystem::trans
//======================================================================
void __thiscall IDSystem::unitTrans(IDSystem *this, ID_UNIT *pIdUnit)
{
  int m_maxId_0; // eax
  ID_UNIT *m_IdUnit_50; // esi
  uint8_t be_flag_0; // cl
  ID_UNIT *v6; // esi
  int v7; // ebx
  int i; // [esp+8h] [ebp-8h]
  ID_UNIT *v9; // [esp+Ch] [ebp-4h]

  m_maxId_0 = this->m_maxId_0;
  m_IdUnit_50 = this->m_IdUnit_50;
  v9 = m_IdUnit_50;
  for ( i = 0; i < this->m_maxId_0; v9 = m_IdUnit_50 )
  {
    be_flag_0 = m_IdUnit_50->be_flag_0;
    if ( m_IdUnit_50->be_flag_0 != 0xFF && (be_flag_0 & 1) != 0 && (be_flag_0 & 8) != 0 )
    {
      if ( pIdUnit->type_4 == 1 )
      {
        if ( pIdUnit == m_IdUnit_50->pParent_68 )
          IDSystem::unitTrans(this, m_IdUnit_50);
      }
      else if ( pIdUnit->type_4 == 2 )
      {
        v6 = this->m_IdUnit_50;
        v7 = 0;
        if ( m_maxId_0 > 0 )
        {
          do
          {
            if ( v6->be_flag_0 != 0xFF && v9 == v6->pParent_68 )
              IDSystem::unitTrans(this, v6);
            ++v7;
            ++v6;
          }
          while ( v7 < this->m_maxId_0 );
        }
        m_IdUnit_50 = v9;
      }
    }
    m_maxId_0 = this->m_maxId_0;
    ++m_IdUnit_50;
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
//======================================================================
int **__thiscall FindLowerBoundInTree(_DWORD *this, int **a2, _QWORD *a3)
{
  int *v5; // eax
  int *v6; // esi
  int **result; // eax
  int *v8; // [esp+18h] [ebp+Ch]

  v5 = FindTreeLowerBound(this, a3);
  v6 = (int *)this[1];
  v8 = v5;
  if ( v5 == v6 || *a3 < *((_QWORD *)v5 + 2) )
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
// called by: ActionButton::gameInit_mb, ActionButton::move, ActionButton::roomInit, AdaMissionStart::init, AdaResult::init, AdaResult::move, AdasReport_messageState_3041F0, AdasReport_playState_303D00 (+70 more)
//======================================================================
void __thiscall IDSystem::set(
        IDSystem *this,
        ID_FILE_HEADER *pData,
        uint8_t markNo,
        ID_CLASS classNo,
        uint8_t otType,
        uint8_t otNo,
        uint32_t Attr)
{
  ID_FILE_HEADER *v7; // ebx
  uint32_t *v8; // eax
  ID_DATA_V1 *pIdFile_v1; // edi
  ID_DATA_V2 *pIdFile_v2; // esi
  char v11; // dl
  uint8_t language_8; // al
  uint8_t unitNo_5; // al
  bool v14; // zf
  bool v15; // zf
  uint8_t v16; // al
  ID_UNIT *v17; // eax
  ID_UNIT *v18; // ebx
  uint8_t texId_B; // al
  double v20; // st7
  int v21; // eax
  char *v22; // edx
  char v23; // cl
  _DWORD *v24; // eax
  _DWORD *ResourceByName; // eax
  _DWORD *v26; // eax
  int *v27; // eax
  int **v28; // eax
  int *v29; // eax
  double v30; // st7
  double v31; // st5
  double v32; // st7
  double v33; // st6
  double v34; // st7
  double v35; // st6
  double v36; // st5
  double v37; // st6
  int **v38; // eax
  int *v39; // eax
  double v40; // st7
  double v41; // st5
  double v42; // st7
  double v43; // st6
  double v44; // st6
  double v45; // st5
  double v46; // st6
  int **LowerBoundInTree; // eax
  int *v48; // eax
  double v49; // st7
  double v50; // st5
  double x; // st7
  double v52; // st6
  double v53; // st6
  double v54; // st5
  double y; // st6
  int **v56; // eax
  int *v57; // eax
  double v58; // st7
  double v59; // st5
  double v60; // st7
  double v61; // st6
  double v62; // st6
  double v63; // st5
  double v64; // st6
  int *v65; // eax
  int *v66; // eax
  double v67; // st7
  double v68; // st5
  double v69; // st7
  double v70; // st6
  double v71; // st7
  double v72; // st6
  int **v73; // eax
  int *v74; // eax
  double v75; // st7
  double v76; // st6
  _DWORD *v77; // eax
  _DWORD *v78; // eax
  int **v79; // eax
  int *v80; // eax
  double v81; // st7
  double v82; // st6
  double v83; // st5
  double v84; // st4
  double v85; // st5
  double v86; // st4
  _DWORD *v87; // eax
  _DWORD *v88; // eax
  int **v89; // eax
  int *v90; // eax
  double v91; // st5
  double v92; // st4
  double v93; // st4
  int v94; // eax
  unsigned int v95; // edx
  int *v96; // eax
  double v97; // st6
  double v98; // st5
  double v99; // st4
  double v100; // st5
  double v101; // st4
  double v102; // st3
  double v103; // st4
  double v104; // st5
  _DWORD *v105; // eax
  _DWORD *ConditionalPointer; // eax
  _DWORD *v107; // eax
  _DWORD *v108; // esi
  DWORD v109; // eax
  int **v110; // eax
  int *v111; // eax
  int **v112; // eax
  int **v113; // eax
  int v114; // eax
  unsigned int v115; // ecx
  unsigned int v116; // edx
  int *v117; // eax
  int v118; // eax
  int v119; // eax
  double v120; // st7
  double v121; // st5
  double v122; // st5
  double v123; // st4
  double v124; // st6
  int v125; // eax
  unsigned int v126; // ecx
  int *v127; // eax
  double v128; // st7
  int v129; // eax
  unsigned int v130; // edx
  int *v131; // eax
  double v132; // st7
  double v133; // st6
  double v134; // st5
  double v135; // st3
  double v136; // st5
  double v137; // st4
  double v138; // st5
  double v139; // st3
  double v140; // st4
  double v141; // st7
  double v142; // rt2
  double v143; // st6
  double v144; // st7
  _DWORD *v145; // eax
  _DWORD *v146; // eax
  int **v147; // eax
  int *v148; // eax
  double v149; // st7
  double v150; // st5
  double v151; // st5
  _DWORD *v152; // eax
  _DWORD *v153; // eax
  int **v154; // eax
  int *v155; // eax
  double v156; // st5
  int v157; // eax
  unsigned int v158; // edx
  int *v159; // eax
  double v160; // st6
  double v161; // st4
  double v162; // st6
  double v163; // st5
  double v164; // st6
  double v165; // st4
  double v166; // st3
  double v167; // st4
  double v168; // rt0
  _DWORD *v169; // eax
  _DWORD *v170; // eax
  int **v171; // eax
  int *v172; // eax
  _DWORD *v173; // eax
  _DWORD *v174; // eax
  int **v175; // eax
  double v176; // st5
  _DWORD *v177; // eax
  _DWORD *v178; // eax
  int **v179; // eax
  int *v180; // eax
  _DWORD *v181; // eax
  double v182; // st7
  double v183; // st5
  double v184; // st5
  double v185; // st4
  double v186; // st6
  _DWORD *v187; // eax
  _DWORD *v188; // eax
  int **v189; // eax
  int *v190; // eax
  double v191; // st5
  double v192; // st4
  int v193; // eax
  unsigned int v194; // edx
  int *v195; // eax
  _DWORD *v196; // eax
  _DWORD *v197; // eax
  int **v198; // eax
  int *v199; // eax
  _DWORD *v200; // eax
  _DWORD *v201; // eax
  int **v202; // eax
  double size0_W_DC; // st5
  double v204; // st5
  int v205; // eax
  unsigned int v206; // ecx
  int *v207; // eax
  double v208; // st5
  double v209; // st4
  double v210; // st5
  double v211; // st3
  double v212; // st4
  double v213; // st7
  double v214; // st6
  double v215; // st4
  double v216; // st6
  double v217; // st5
  double v218; // st6
  double v219; // st5
  double v220; // st4
  double v221; // st3
  double v222; // st4
  double v223; // st5
  double v224; // st6
  _DWORD *v225; // eax
  int *v226; // eax
  double v227; // st7
  double v228; // st6
  double v229; // st4
  double v230; // st4
  double v231; // st3
  double v232; // st2
  double v233; // st5
  int v234; // eax
  unsigned int v235; // ecx
  int *v236; // eax
  double v237; // st7
  double v238; // st6
  double v239; // st4
  double v240; // st6
  double v241; // st5
  double v242; // st6
  double v243; // st5
  double v244; // st4
  double v245; // st3
  double v246; // st4
  _DWORD *v247; // eax
  _DWORD *v248; // eax
  int **v249; // eax
  int *v250; // eax
  double v251; // st5
  _DWORD *v252; // eax
  _DWORD *v253; // eax
  int **v254; // eax
  int *v255; // eax
  double v256; // st5
  double v257; // st4
  int v258; // eax
  unsigned int v259; // edx
  int *v260; // eax
  double v261; // st5
  double v262; // st4
  double v263; // st5
  double v264; // st3
  double v265; // st4
  double v266; // st6
  double v267; // st4
  double v268; // st6
  double v269; // st5
  _DWORD *v270; // eax
  int *v271; // eax
  double v272; // st4
  uint8_t v273; // al
  double v274; // st6
  double v275; // st5
  uint8_t texId_78; // al
  double v277; // st6
  double v278; // st5
  double v279; // rtt
  int v280; // eax
  double v281; // st6
  FUNC_PATH_PTR *pPath_74; // eax
  ID_FILE_HEADER *v283; // ecx
  B_SPLINE_3_PTR *pBSpline_78; // eax
  HERMITE_1_PTR *pScurve_7C; // eax
  HERMITE_1_PTR *pSizeCurve_80; // eax
  HERMITE_1_PTR *pAlphaCurve_84; // eax
  HERMITE_1_PTR *pRotCurve_88; // eax
  int v289; // edx
  ID_UNIT *v290; // eax
  FUNC_PATH_PTR *v291; // eax
  IDSystem *v292; // ecx
  int v293; // eax
  ID_UNIT *v294; // eax
  ID_UNIT *pIdTmp; // esi
  ID_FILE_HEADER *v296; // ecx
  FUNC_PATH_PTR *pPath_70; // eax
  B_SPLINE_3_PTR *pBSpline_74; // eax
  HERMITE_1_PTR *pScurve_78; // eax
  HERMITE_1_PTR *pSizeCurve_7C; // eax
  HERMITE_1_PTR *pAlphaCurve_80; // eax
  HERMITE_1_PTR *pRotCurve_84; // eax
  uint8_t parentNo_7; // bl
  int v304; // edx
  ID_UNIT *m_IdUnit_50; // eax
  FUNC_PATH_PTR *pPath_12C; // eax
  IDSystem *v307; // ecx
  int levelNo_6; // eax
  int UnitNum_5; // ecx
  int v310; // ebx
  int v311; // edi
  IDSystem *v312; // esi
  int v313; // edx
  ID_UNIT *v314; // eax
  uint8_t be_flag_0; // cl
  bool v316; // zf
  __int64 v317; // [esp-14h] [ebp-AACh]
  __int64 v318; // [esp-14h] [ebp-AACh]
  __int64 v319; // [esp-14h] [ebp-AACh]
  __int64 v320; // [esp-14h] [ebp-AACh]
  __int64 v321; // [esp-14h] [ebp-AACh]
  __int64 v322; // [esp-14h] [ebp-AACh]
  __int64 v323; // [esp-14h] [ebp-AACh]
  __int64 v324; // [esp-14h] [ebp-AACh]
  __int64 v325; // [esp-14h] [ebp-AACh]
  __int64 v326; // [esp-14h] [ebp-AACh]
  int v327[7]; // [esp+0h] [ebp-A98h] BYREF
  int v328[7]; // [esp+1Ch] [ebp-A7Ch] BYREF
  int v329[7]; // [esp+38h] [ebp-A60h] BYREF
  int v330[7]; // [esp+54h] [ebp-A44h] BYREF
  int v331[7]; // [esp+70h] [ebp-A28h] BYREF
  int v332[7]; // [esp+8Ch] [ebp-A0Ch] BYREF
  int v333[7]; // [esp+A8h] [ebp-9F0h] BYREF
  int v334[7]; // [esp+C4h] [ebp-9D4h] BYREF
  int v335[7]; // [esp+E0h] [ebp-9B8h] BYREF
  int v336[7]; // [esp+FCh] [ebp-99Ch] BYREF
  int v337[7]; // [esp+118h] [ebp-980h] BYREF
  char v338; // [esp+134h] [ebp-964h] BYREF
  int v339[7]; // [esp+150h] [ebp-948h] BYREF
  int v340[7]; // [esp+16Ch] [ebp-92Ch] BYREF
  int v341[7]; // [esp+188h] [ebp-910h] BYREF
  char v342; // [esp+1A4h] [ebp-8F4h] BYREF
  int v343[7]; // [esp+1C0h] [ebp-8D8h] BYREF
  int v344[7]; // [esp+1DCh] [ebp-8BCh] BYREF
  int v345[7]; // [esp+1F8h] [ebp-8A0h] BYREF
  int v346[7]; // [esp+214h] [ebp-884h] BYREF
  int v347[7]; // [esp+230h] [ebp-868h] BYREF
  int v348[7]; // [esp+24Ch] [ebp-84Ch] BYREF
  int v349[7]; // [esp+268h] [ebp-830h] BYREF
  int v350; // [esp+284h] [ebp-814h] BYREF
  int v351[7]; // [esp+2A0h] [ebp-7F8h] BYREF
  int v352[7]; // [esp+2BCh] [ebp-7DCh] BYREF
  int v353[7]; // [esp+2D8h] [ebp-7C0h] BYREF
  int v354[7]; // [esp+2F4h] [ebp-7A4h] BYREF
  int v355[7]; // [esp+310h] [ebp-788h] BYREF
  int v356[7]; // [esp+32Ch] [ebp-76Ch] BYREF
  int v357[7]; // [esp+348h] [ebp-750h] BYREF
  int v358; // [esp+364h] [ebp-734h] BYREF
  int v359[7]; // [esp+380h] [ebp-718h] BYREF
  int v360[7]; // [esp+39Ch] [ebp-6FCh] BYREF
  int v361[7]; // [esp+3B8h] [ebp-6E0h] BYREF
  int v362[7]; // [esp+3D4h] [ebp-6C4h] BYREF
  int v363[7]; // [esp+3F0h] [ebp-6A8h] BYREF
  int v364[7]; // [esp+40Ch] [ebp-68Ch] BYREF
  int v365[7]; // [esp+428h] [ebp-670h] BYREF
  int v366[7]; // [esp+444h] [ebp-654h] BYREF
  int v367[7]; // [esp+460h] [ebp-638h] BYREF
  int v368[7]; // [esp+47Ch] [ebp-61Ch] BYREF
  int v369[7]; // [esp+498h] [ebp-600h] BYREF
  int v370[7]; // [esp+4B4h] [ebp-5E4h] BYREF
  int v371[7]; // [esp+4D0h] [ebp-5C8h] BYREF
  char v372; // [esp+4ECh] [ebp-5ACh] BYREF
  int v373[7]; // [esp+508h] [ebp-590h] BYREF
  int v374[7]; // [esp+524h] [ebp-574h] BYREF
  int v375[7]; // [esp+540h] [ebp-558h] BYREF
  int v376[7]; // [esp+55Ch] [ebp-53Ch] BYREF
  int v377[7]; // [esp+578h] [ebp-520h] BYREF
  int v378[7]; // [esp+594h] [ebp-504h] BYREF
  int v379[7]; // [esp+5B0h] [ebp-4E8h] BYREF
  int v380[7]; // [esp+5CCh] [ebp-4CCh] BYREF
  int v381[7]; // [esp+5E8h] [ebp-4B0h] BYREF
  int v382[7]; // [esp+604h] [ebp-494h] BYREF
  int v383[7]; // [esp+620h] [ebp-478h] BYREF
  int v384[7]; // [esp+63Ch] [ebp-45Ch] BYREF
  int v385[7]; // [esp+658h] [ebp-440h] BYREF
  int v386[7]; // [esp+674h] [ebp-424h] BYREF
  int v387[7]; // [esp+690h] [ebp-408h] BYREF
  int v388[7]; // [esp+6ACh] [ebp-3ECh] BYREF
  int v389[7]; // [esp+6C8h] [ebp-3D0h] BYREF
  int v390[7]; // [esp+6E4h] [ebp-3B4h] BYREF
  int v391[7]; // [esp+700h] [ebp-398h] BYREF
  int v392[7]; // [esp+71Ch] [ebp-37Ch] BYREF
  int v393[7]; // [esp+738h] [ebp-360h] BYREF
  int v394[7]; // [esp+754h] [ebp-344h] BYREF
  int v395[7]; // [esp+770h] [ebp-328h] BYREF
  int v396[7]; // [esp+78Ch] [ebp-30Ch] BYREF
  int v397[7]; // [esp+7A8h] [ebp-2F0h] BYREF
  int v398[7]; // [esp+7C4h] [ebp-2D4h] BYREF
  int v399[7]; // [esp+7E0h] [ebp-2B8h] BYREF
  int v400[7]; // [esp+7FCh] [ebp-29Ch] BYREF
  int v401[7]; // [esp+818h] [ebp-280h] BYREF
  int v402[7]; // [esp+834h] [ebp-264h] BYREF
  int v403[7]; // [esp+850h] [ebp-248h] BYREF
  int v404[7]; // [esp+86Ch] [ebp-22Ch] BYREF
  int *v405; // [esp+888h] [ebp-210h] BYREF
  int *v406; // [esp+88Ch] [ebp-20Ch] BYREF
  float v407[7]; // [esp+890h] [ebp-208h] BYREF
  int *v408; // [esp+8ACh] [ebp-1ECh] BYREF
  float v409[7]; // [esp+8B0h] [ebp-1E8h] BYREF
  int *v410; // [esp+8CCh] [ebp-1CCh] BYREF
  int *v411; // [esp+8D0h] [ebp-1C8h] BYREF
  int *v412; // [esp+8D4h] [ebp-1C4h] BYREF
  int *v413; // [esp+8D8h] [ebp-1C0h] BYREF
  int *v414; // [esp+8DCh] [ebp-1BCh] BYREF
  int *v415; // [esp+8E0h] [ebp-1B8h] BYREF
  int *v416; // [esp+8E4h] [ebp-1B4h] BYREF
  int *v417; // [esp+8E8h] [ebp-1B0h] BYREF
  int *v418; // [esp+8ECh] [ebp-1ACh] BYREF
  int *v419; // [esp+8F0h] [ebp-1A8h] BYREF
  int *v420; // [esp+8F4h] [ebp-1A4h] BYREF
  int *v421; // [esp+8F8h] [ebp-1A0h] BYREF
  int *v422; // [esp+8FCh] [ebp-19Ch] BYREF
  int *v423; // [esp+900h] [ebp-198h] BYREF
  int *v424; // [esp+904h] [ebp-194h] BYREF
  int *v425; // [esp+908h] [ebp-190h] BYREF
  int *v426; // [esp+90Ch] [ebp-18Ch] BYREF
  int *v427; // [esp+910h] [ebp-188h] BYREF
  int *v428; // [esp+914h] [ebp-184h] BYREF
  int *v429; // [esp+918h] [ebp-180h] BYREF
  __int64 v430; // [esp+91Ch] [ebp-17Ch] BYREF
  __int64 v431; // [esp+924h] [ebp-174h] BYREF
  __int64 v432; // [esp+92Ch] [ebp-16Ch] BYREF
  __int64 v433; // [esp+934h] [ebp-164h] BYREF
  __int64 v434; // [esp+93Ch] [ebp-15Ch] BYREF
  __int64 v435; // [esp+944h] [ebp-154h] BYREF
  __int64 v436; // [esp+94Ch] [ebp-14Ch] BYREF
  __int64 v437; // [esp+954h] [ebp-144h] BYREF
  __int64 v438; // [esp+95Ch] [ebp-13Ch] BYREF
  __int64 v439; // [esp+964h] [ebp-134h] BYREF
  __int64 v440; // [esp+96Ch] [ebp-12Ch] BYREF
  __int64 v441; // [esp+974h] [ebp-124h] BYREF
  __int64 v442; // [esp+97Ch] [ebp-11Ch] BYREF
  __int64 v443; // [esp+984h] [ebp-114h] BYREF
  __int64 v444; // [esp+98Ch] [ebp-10Ch] BYREF
  __int64 v445; // [esp+994h] [ebp-104h] BYREF
  __int64 v446; // [esp+99Ch] [ebp-FCh] BYREF
  __int64 v447; // [esp+9A4h] [ebp-F4h] BYREF
  __int64 v448; // [esp+9ACh] [ebp-ECh] BYREF
  __int64 v449; // [esp+9B4h] [ebp-E4h] BYREF
  __int64 v450; // [esp+9BCh] [ebp-DCh] BYREF
  __int64 v451; // [esp+9C4h] [ebp-D4h] BYREF
  __int64 v452; // [esp+9CCh] [ebp-CCh] BYREF
  int dat_version; // [esp+9D4h] [ebp-C4h]
  float v454; // [esp+9D8h] [ebp-C0h]
  struct ID_FILE_HEADER *pDataa; // [esp+9DCh] [ebp-BCh]
  IDSystem *this_; // [esp+9E0h] [ebp-B8h]
  char v457; // [esp+9E7h] [ebp-B1h]
  float v458; // [esp+9E8h] [ebp-B0h]
  _DWORD v459[7]; // [esp+9ECh] [ebp-ACh] BYREF
  ID_DATA_V1 *v460; // [esp+A08h] [ebp-90h]
  ID_DATA_V2 *v461; // [esp+A0Ch] [ebp-8Ch]
  float v462; // [esp+A10h] [ebp-88h]
  char v463[128]; // [esp+A14h] [ebp-84h] BYREF

  v458 = 0.60000002;
  v7 = pData;
  this_ = this;
  v8 = &this->m_set_flag_C[(unsigned __int8)classNo >> 5];
  pIdFile_v1 = (ID_DATA_V1 *)&pData[1];
  pIdFile_v2 = (ID_DATA_V2 *)&pData[1];
  *v8 |= 0x80000000 >> (classNo & 0x1F);
  pDataa = pData;
  v460 = (ID_DATA_V1 *)&pData[1];
  v461 = (ID_DATA_V2 *)&pData[1];
  v454 = strtod(pData->Version_0, 0);
  dat_version = (int)v454;
  strtod("2.00", 0);
  v14 = pData->UnitNum_5 == 0;
  v454 = 0.0;
  if ( !v14 )
  {
    while ( 1 )
    {
      if ( dat_version == 1 )
      {
        if ( markNo == 0xFF || pIdFile_v1->markNo_4 == markNo )
        {
          v294 = IDSystem::unitPull(this_);
          pIdTmp = v294;
          if ( v294 )
          {
            v294->be_flag_0 = pIdFile_v1->be_flag_0;
            v294->markNo_3 = pIdFile_v1->markNo_4;
            v294->unitNo_1 = pIdFile_v1->unitNo_5;
            v294->levelNo_5 = pIdFile_v1->levelNo_6;
            v294->parentNo_6 = pIdFile_v1->parentNo_7;
            v294->rowNo_7 = pIdFile_v1->rowNo_8;
            v294->type_4 = pIdFile_v1->type_9;
            v294->texId_78 = pIdFile_v1->texId_B;
            v294->pos_flag_86 = pIdFile_v1->pos_flag_C;
            v294->loop_flag_87 = pIdFile_v1->loop_flag_D;
            v294->size_flag_88 = pIdFile_v1->size_flag_E;
            v294->rot_flag_89 = pIdFile_v1->rot_flag_F;
            v294->rev_flag_8A = pIdFile_v1->rev_flag_10;
            v294->pos0_94 = pIdFile_v1->pos0_14;
            v294->ver_AC[0].x = pIdFile_v1->ver_20[0].x;
            v294->ver_AC[0].y = pIdFile_v1->ver_20[0].y;
            v294->ver_AC[0].z = pIdFile_v1->ver_20[0].z;
            v294->ver_AC[1] = pIdFile_v1->ver_20[1];
            v294->ver_AC[2] = pIdFile_v1->ver_20[2];
            v294->ver_AC[3] = pIdFile_v1->ver_20[3];
            v294->size0_W_DC = pIdFile_v1->size0_W_50;
            v294->size0_H_E0 = pIdFile_v1->size0_H_54;
            v294->col0_R_EC = pIdFile_v1->col0_R_58;
            v294->col0_G_ED = pIdFile_v1->col0_G_59;
            v294->col0_B_EE = pIdFile_v1->col0_B_5A;
            v294->col0_A_EF = pIdFile_v1->col0_A_5B;
            *(_DWORD *)&v294->col1_R_F0 = 0;
            v294->rot0_104 = pIdFile_v1->rot0_5C;
            v294->blend_type_90 = pIdFile_v1->blend_type_68;
            v294->trans_type_8E = pIdFile_v1->trans_type_69;
            v294->maskId_79 = pIdFile_v1->maskId_6A;
            v294->tex_flag_8B = pIdFile_v1->tex_flag_6B;
            v296 = pDataa;
            v294->pow_8F = pIdFile_v1->pow_6C;
            pPath_70 = pIdFile_v1->pPath_70;
            if ( pPath_70 )
              pIdTmp->pPath_12C = (FUNC_PATH_PTR *)((char *)pPath_70 + (_DWORD)v296);
            else
              pIdTmp->pPath_12C = 0;
            pBSpline_74 = pIdFile_v1->pBSpline_74;
            if ( pBSpline_74 )
              pIdTmp->pBSpline_130 = (B_SPLINE_3_PTR *)((char *)pBSpline_74 + (_DWORD)v296);
            else
              pIdTmp->pBSpline_130 = 0;
            pScurve_78 = pIdFile_v1->pScurve_78;
            if ( pScurve_78 )
              pIdTmp->pScurve_134 = (HERMITE_1_PTR *)((char *)pScurve_78 + (_DWORD)v296);
            else
              pIdTmp->pScurve_134 = 0;
            pSizeCurve_7C = pIdFile_v1->pSizeCurve_7C;
            if ( pSizeCurve_7C )
              pIdTmp->pSizeCurve_138 = (HERMITE_1_PTR *)((char *)pSizeCurve_7C + (_DWORD)v296);
            else
              pIdTmp->pSizeCurve_138 = 0;
            pAlphaCurve_80 = pIdFile_v1->pAlphaCurve_80;
            if ( pAlphaCurve_80 )
              pIdTmp->pAlphaCurve_13C = (HERMITE_1_PTR *)((char *)pAlphaCurve_80 + (_DWORD)v296);
            else
              pIdTmp->pAlphaCurve_13C = 0;
            pRotCurve_84 = pIdFile_v1->pRotCurve_84;
            if ( pRotCurve_84 )
              pIdTmp->pRotCurve_140 = (HERMITE_1_PTR *)&v296->Version_0[(_DWORD)pRotCurve_84];
            else
              pIdTmp->pRotCurve_140 = 0;
            pIdTmp->be_flag_0 |= 0xFu;
            parentNo_7 = pIdFile_v1->parentNo_7;
            if ( parentNo_7 == 0xFF )
            {
              pIdTmp->pParent_68 = 0;
            }
            else
            {
              v304 = 0;
              if ( this_->m_maxId_0 > 0 )
              {
                m_IdUnit_50 = this_->m_IdUnit_50;
                while ( m_IdUnit_50->be_flag_0 == 0xFF
                     || (m_IdUnit_50->be_flag_0 & 2) == 0
                     || parentNo_7 != m_IdUnit_50->unitNo_1 )
                {
                  ++v304;
                  ++m_IdUnit_50;
                  if ( v304 >= this_->m_maxId_0 )
                    goto LABEL_591;
                }
                pIdTmp->pParent_68 = m_IdUnit_50;
              }
            }
LABEL_591:
            pPath_12C = pIdTmp->pPath_12C;
            if ( pPath_12C && !FuncPathParametrize(pPath_12C, pIdTmp->pBSpline_130) )
              pIdTmp->pPath_12C = 0;
            pIdTmp->otType_8C = otType;
            v307 = this_;
            pIdTmp->classNo_2 = classNo;
            pIdTmp->otNo_8D = otNo;
            levelNo_6 = pIdFile_v1->levelNo_6;
            if ( levelNo_6 > v307->m_levelMax_8 )
              v307->m_levelMax_8 = levelNo_6;
          }
          else
          {
            cLog::err_nullsubver(0, 0, "IDSystem::set() work full (0x%02x miss)", pDataa->UnitNum_5 - LODWORD(v454));
          }
        }
        pIdFile_v2 = v461;
        v460 = ++pIdFile_v1;
        goto LABEL_597;
      }
      if ( dat_version == 2 )
        break;
LABEL_598:
      UnitNum_5 = v7->UnitNum_5;
      ++LODWORD(v454);
      if ( SLODWORD(v454) >= UnitNum_5 )
        goto LABEL_599;
    }
    v11 = 1;
    if ( classNo == (IDC_PRICE_00|IDC_ACT_BUTTON) )
    {
      language_8 = pSys->language_8;
      v11 = 0;
      if ( language_8 )
      {
        if ( language_8 == 1 || language_8 == 2 || language_8 == 6 || language_8 == 7 )
        {
          unitNo_5 = pIdFile_v2->unitNo_5;
          v15 = unitNo_5 == 2;
        }
        else
        {
          unitNo_5 = pIdFile_v2->unitNo_5;
          v15 = unitNo_5 == 0xE;
        }
        if ( !v15 )
        {
          v14 = unitNo_5 == 0x70;
          goto LABEL_17;
        }
LABEL_19:
        v11 = 1;
      }
      else
      {
        unitNo_5 = pIdFile_v2->unitNo_5;
        if ( unitNo_5 == 0x25 || unitNo_5 == 0x24 )
          goto LABEL_19;
        v14 = unitNo_5 == 0x32;
LABEL_17:
        if ( v14 || unitNo_5 == 0x13 )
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
    v17 = IDSystem::unitPull(this_);
    v18 = v17;
    if ( !v17 )
    {
      cLog::err_nullsubver(0, 0, "IDSystem::set() work full (0x%02x miss)", pDataa->UnitNum_5 - LODWORD(v454));
      v461 = ++pIdFile_v2;
LABEL_597:
      v7 = pDataa;
      goto LABEL_598;
    }
    v17->be_flag_0 = pIdFile_v2->be_flag_0;
    v17->markNo_3 = pIdFile_v2->markNo_4;
    v17->unitNo_1 = pIdFile_v2->unitNo_5;
    v17->levelNo_5 = pIdFile_v2->levelNo_6;
    v17->parentNo_6 = pIdFile_v2->parentNo_7;
    v17->rowNo_7 = pIdFile_v2->rowNo_8;
    v17->type_4 = pIdFile_v2->type_9;
    v17->texId_78 = pIdFile_v2->texId_B;
    v17->pos_flag_86 = pIdFile_v2->pos_flag_C;
    v17->loop_flag_87 = pIdFile_v2->loop_flag_D;
    v17->size_flag_88 = pIdFile_v2->size_flag_E;
    v17->rot_flag_89 = pIdFile_v2->rot_flag_F;
    v17->rev_flag_8A = pIdFile_v2->rev_flag_10;
    v17->pos0_94 = pIdFile_v2->pos0_14;
    v17->ver_AC[0].x = pIdFile_v2->ver_20[0].x;
    v17->ver_AC[0].y = pIdFile_v2->ver_20[0].y;
    v17->ver_AC[0].z = pIdFile_v2->ver_20[0].z;
    v17->ver_AC[1] = pIdFile_v2->ver_20[1];
    v17->ver_AC[2] = pIdFile_v2->ver_20[2];
    v17->ver_AC[3] = pIdFile_v2->ver_20[3];
    v17->size0_W_DC = pIdFile_v2->size0_W_50;
    v17->size0_H_E0 = pIdFile_v2->size0_H_54;
    v17->col0_R_EC = pIdFile_v2->col0_R_58;
    v17->col0_G_ED = pIdFile_v2->col0_G_59;
    v17->col0_B_EE = pIdFile_v2->col0_B_5A;
    v17->col0_A_EF = pIdFile_v2->col0_A_5B;
    v17->col1_R_F0 = pIdFile_v2->col1_R_5C;
    v17->col1_G_F1 = pIdFile_v2->col1_G_5D;
    v17->col1_B_F2 = pIdFile_v2->col1_B_5E;
    v17->col1_A_F3 = pIdFile_v2->col1_A_5F;
    v17->rot0_104 = pIdFile_v2->rot0_60;
    v17->blend_type_90 = pIdFile_v2->blend_type_6C;
    v17->trans_type_8E = pIdFile_v2->trans_type_6D;
    v17->maskId_79 = pIdFile_v2->maskId_6E;
    v17->tex_flag_8B = pIdFile_v2->tex_flag_6F;
    v17->pow_8F = pIdFile_v2->pow_70;
    if ( classNo == IDC_SCOPE )
    {
      if ( otType == 0x13 && otNo == 6 )
      {
        if ( iLastUsedController < ControllerType_XInput )
        {
          switch ( pIdFile_v2->texId_B )
          {
            case 0x14u:
              v17->texId_78 = 0xA5;
              qmemcpy(&dword_859B68, KeyCodeMappingTable(v327, 0x400002), 0x1Cu);
              v18->u0_11C = flt_859B6C;
              v18->u1_120 = flt_859B74;
              v18->v0_124 = flt_859B70;
              v18->v1_128 = flt_859B78;
              v18->pos0_94.y = v18->pos0_94.y + 4.0;
              goto LABEL_42;
            case 0x15u:
            case 0x30u:
            case 0x93u:
              goto LABEL_61;
            case 0x31u:
              v17->texId_78 = 0xA5;
              qmemcpy(&dword_859B68, KeyCodeMappingTable(v394, 0x400003), 0x1Cu);
              v18->u0_11C = flt_859B6C;
              v18->u1_120 = flt_859B74;
              v18->v0_124 = flt_859B70;
              v18->v1_128 = flt_859B78;
LABEL_42:
              pIdFile_v1 = v460;
              pIdFile_v2 = v461;
              v18->size0_W_DC = flt_859B7C * 0.5;
              v20 = 0.5 * flt_859B80;
              goto LABEL_63;
            case 0xF2u:
              if ( 1.0 == v17->pos0_94.x && 14.0 == v17->pos0_94.y )
              {
                v17->texId_78 = 0xA5;
                qmemcpy(&dword_859B68, KeyCodeMappingTable(v402, 0x10000000000005LL), 0x1Cu);
                v18->u0_11C = flt_859B6C;
                v18->u1_120 = flt_859B74;
                v18->v0_124 = flt_859B70;
                v18->v1_128 = flt_859B78;
                pIdFile_v1 = v460;
                pIdFile_v2 = v461;
                v18->size0_W_DC = flt_859B7C * 0.6000000238418579;
                v18->size0_H_E0 = flt_859B80 * v458;
                v18->pos0_94.x = 0.0;
                v18->pos0_94.y = -18.0;
                goto LABEL_64;
              }
              if ( v17->pos0_94.x == 1.0 && -18.0 == v17->pos0_94.y )
              {
                v17->texId_78 = 0xA5;
                qmemcpy(&dword_859B68, KeyCodeMappingTable(v364, 0x10000000000005LL), 0x1Cu);
                v18->u0_11C = flt_859B6C;
                v18->u1_120 = flt_859B74;
                v18->v0_124 = flt_859B70;
                v18->v1_128 = flt_859B78;
                pIdFile_v1 = v460;
                pIdFile_v2 = v461;
                v18->size0_W_DC = flt_859B7C * 0.6000000238418579;
                v18->size0_H_E0 = flt_859B80 * v458;
                v18->pos0_94.x = 0.0;
                v18->pos0_94.y = -18.0;
                goto LABEL_64;
              }
              if ( v17->pos0_94.x > -10.0 )
                goto LABEL_61;
              goto LABEL_64;
            default:
              goto LABEL_64;
          }
        }
        if ( pSys->pad_type_B == 2 || iLastUsedController == ControllerType_DInput )
        {
          texId_B = pIdFile_v2->texId_B;
          switch ( texId_B )
          {
            case 0x31u:
              v20 = 40.0;
              v18->texId_78 = 0x14;
LABEL_62:
              v18->size0_W_DC = v20;
              goto LABEL_63;
            case 0x14u:
              v18->texId_78 = 0x31;
              v18->size0_W_DC = 48.0;
              v20 = 31.0;
LABEL_63:
              v18->size0_H_E0 = v20;
              break;
            case 0x30u:
              v18->pos0_94.y = -244.0;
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
          v17->u0_11C = 0.0;
          v17->u1_120 = 1.0;
          v17->v0_124 = 0.0;
          v17->v1_128 = 0.5;
        }
        else
        {
          v17->u0_11C = 0.0;
          v17->u1_120 = 1.0;
          v17->v0_124 = 0.5;
          v17->v1_128 = 1.0;
        }
      }
    }
LABEL_64:
    if ( g_IDSystemSetException == 1 )
    {
      if ( v18->texId_78 != 0xB4 )
      {
LABEL_70:
        memset(v463, 0, sizeof(v463));
        if ( iLastUsedController == ControllerType_DInput )
        {
          v21 = lastUsedControllerID;
          v22 = &v463[-lastUsedControllerID];
          do
          {
            v23 = *(_BYTE *)v21;
            v22[v21] = *(_BYTE *)v21;
            ++v21;
          }
          while ( v23 );
        }
        else
        {
          *(_DWORD *)v463 = (char *)&loc_6650B2 + 2;
        }
        if ( byte_859814 == 1 )
        {
          if ( iLastUsedController == ControllerType_XInput )
          {
            if ( dword_859818 == 1 && v18->texId_78 == 0xA5 )
            {
              qmemcpy(&dword_859B68, KeyCodeMappingTable(v384, 0x10000000000000LL), 0x1Cu);
              v18->u0_11C = flt_859B6C;
              v18->u1_120 = flt_859B74;
              v18->v0_124 = flt_859B70;
              v18->v1_128 = flt_859B78;
              pIdFile_v1 = v460;
              pIdFile_v2 = v461;
            }
            v75 = 0.0;
            if ( 0.0 == v18->pos0_94.x && -28.0 == v18->pos0_94.y )
            {
              v18->pos0_94.x = -45.0;
            }
            else if ( -45.0 == v18->pos0_94.x && -60.0 == v18->pos0_94.y )
            {
              v18->pos0_94.x = 0.0;
            }
            else if ( -15.0 == v18->pos0_94.x && -8.0 == v18->pos0_94.y )
            {
              v18->pos0_94.x = 31.0;
            }
            else if ( 31.0 == v18->pos0_94.x && 24.0 == v18->pos0_94.y )
            {
              v18->pos0_94.x = -15.0;
            }
            else if ( 6.0 == v18->pos0_94.x && 13.0 == v18->pos0_94.y )
            {
              v18->rot0_104.z = -30.0;
            }
            goto LABEL_432;
          }
          if ( iLastUsedController == ControllerType_DInput )
          {
            v24 = Data_Handler_2A5810();
            ResourceByName = FindResourceByName(v24, v463);
          }
          else
          {
            v26 = Data_Handler_2A5810();
            ResourceByName = GetConditionalPointer(v26);
          }
          if ( dword_859818 != 2 )
          {
            if ( dword_859818 == 1 )
            {
              switch ( v18->texId_78 )
              {
                case 0x96u:
                  v18->texId_78 = 0xA5;
                  if ( iLastUsedController == ControllerType_DInput )
                  {
                    v435 = 0x40000;
                    LowerBoundInTree = FindLowerBoundInTree(ResourceByName, &v411, &v435);
                    v48 = ConvertValueToDataBlock(v360, *((_QWORD *)*LowerBoundInTree + 3));
                  }
                  else
                  {
                    v48 = KeyCodeMappingTable(v392, 0x2E);
                  }
                  qmemcpy(&dword_859B68, v48, 0x1Cu);
                  v18->u0_11C = flt_859B6C;
                  v18->u1_120 = flt_859B74;
                  v18->v0_124 = flt_859B70;
                  v18->v1_128 = flt_859B78;
                  if ( QTEactive )
                    goto LABEL_119;
                  v49 = flt_859B7C * 0.5;
                  if ( v18->size0_W_DC >= v49 )
                  {
                    v34 = 0.5;
                  }
                  else
                  {
                    v50 = v49 - v18->size0_W_DC;
                    x = v18->pos0_94.x;
                    v462 = v50;
                    v52 = x - v462 * 0.5;
                    v34 = 0.5;
                    v18->pos0_94.x = v52;
                  }
                  v53 = flt_859B80 * v34;
                  if ( v18->size0_H_E0 < v53 )
                  {
                    v54 = v53 - v18->size0_H_E0;
                    y = v18->pos0_94.y;
                    v462 = v54;
                    v18->pos0_94.y = y - v462 * v34;
                  }
                  goto LABEL_99;
                case 0xA5u:
                  v18->texId_78 = 0xA5;
                  if ( iLastUsedController == ControllerType_DInput )
                  {
                    v449 = 0x400;
                    v56 = FindLowerBoundInTree(ResourceByName, &v405, &v449);
                    v57 = ConvertValueToDataBlock(v328, *((_QWORD *)*v56 + 3));
                  }
                  else
                  {
                    v57 = KeyCodeMappingTable(v390, 0x2D);
                  }
                  qmemcpy(&dword_859B68, v57, 0x1Cu);
                  v18->u0_11C = flt_859B6C;
                  v18->u1_120 = flt_859B74;
                  v18->v0_124 = flt_859B70;
                  v18->v1_128 = flt_859B78;
                  if ( QTEactive )
                  {
LABEL_119:
                    v34 = 0.5;
                  }
                  else
                  {
                    v58 = flt_859B7C * 0.5;
                    if ( v18->size0_W_DC >= v58 )
                    {
                      v34 = 0.5;
                    }
                    else
                    {
                      v59 = v58 - v18->size0_W_DC;
                      v60 = v18->pos0_94.x;
                      v462 = v59;
                      v61 = v60 - v462 * 0.5;
                      v34 = 0.5;
                      v18->pos0_94.x = v61;
                    }
                    v62 = flt_859B80 * v34;
                    if ( v18->size0_H_E0 < v62 )
                    {
                      v63 = v62 - v18->size0_H_E0;
                      v64 = v18->pos0_94.y;
                      v462 = v63;
                      v18->pos0_94.y = v64 - v462 * v34;
                    }
                  }
                  goto LABEL_99;
                case 0xE4u:
                  v18->size0_H_E0 = v18->size0_H_E0 * 1.5;
                  v18->size0_W_DC = 1.5 * v18->size0_W_DC;
                  goto LABEL_147;
                case 0xF2u:
                  v18->texId_78 = 0xA5;
                  HIDWORD(v318) = 0x100000;
                  if ( iLastUsedController == ControllerType_DInput )
                  {
                    LODWORD(v318) = 4;
                    v65 = &v358;
                  }
                  else
                  {
                    if ( (unsigned int)(dword_859B68 - 0xAF) <= 0xE )
                    {
                      LODWORD(v318) = 5;
                      v66 = KeyCodeMappingTable(v388, v318);
                      goto LABEL_136;
                    }
                    LODWORD(v318) = 3;
                    v65 = (int *)&v342;
                  }
                  v66 = KeyCodeMappingTable(v65, v318);
LABEL_136:
                  qmemcpy(&dword_859B68, v66, 0x1Cu);
                  v18->u0_11C = flt_859B6C;
                  v18->u1_120 = flt_859B74;
                  v18->v0_124 = flt_859B70;
                  v18->v1_128 = flt_859B78;
                  v67 = flt_859B7C * 0.5;
                  if ( v18->size0_W_DC >= v67 )
                  {
                    v71 = 0.5;
                  }
                  else
                  {
                    v68 = v67 - v18->size0_W_DC;
                    v69 = v18->pos0_94.x;
                    v462 = v68;
                    v70 = v69 - v462;
                    v71 = 0.5;
                    v18->pos0_94.x = v70;
                  }
                  v72 = flt_859B80 * v71;
                  if ( v18->size0_H_E0 < v72 )
                  {
                    v462 = v72 - v18->size0_H_E0;
                    v18->pos0_94.y = v18->pos0_94.y - v71 * v462;
                  }
                  v18->size0_H_E0 = flt_859B80 * v458;
                  v18->size0_W_DC = flt_859B7C * 0.6000000238418579;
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
                v73 = FindLowerBoundInTree(ResourceByName, &v416, &v439);
                v74 = ConvertValueToDataBlock(v386, *((_QWORD *)*v73 + 3));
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
          switch ( v18->texId_78 )
          {
            case 0xB5u:
              v18->texId_78 = 0xA5;
              if ( iLastUsedController == ControllerType_DInput )
              {
                v430 = 0x10;
                v38 = FindLowerBoundInTree(ResourceByName, &v413, &v430);
                v39 = ConvertValueToDataBlock(v344, *((_QWORD *)*v38 + 3));
              }
              else
              {
                v39 = KeyCodeMappingTable(v404, 0x400);
              }
              qmemcpy(&dword_859B68, v39, 0x1Cu);
              v18->u0_11C = flt_859B6C;
              v18->u1_120 = flt_859B74;
              v18->v0_124 = flt_859B70;
              v18->v1_128 = flt_859B78;
              v40 = flt_859B7C * 0.5;
              if ( v18->size0_W_DC >= v40 )
              {
                v34 = 0.5;
              }
              else
              {
                v41 = v40 - v18->size0_W_DC;
                v42 = v18->pos0_94.x;
                v462 = v41;
                v43 = v42 - v462 * 0.5;
                v34 = 0.5;
                v18->pos0_94.x = v43;
              }
              v44 = flt_859B80 * v34;
              if ( v18->size0_H_E0 < v44 )
              {
                v45 = v44 - v18->size0_H_E0;
                v46 = v18->pos0_94.y;
                v462 = v45;
                v18->pos0_94.y = v46 - v462 * v34;
              }
              break;
            case 0xB6u:
              v18->texId_78 = 0xA5;
              if ( iLastUsedController == ControllerType_DInput )
              {
                v431 = 0x800;
                v28 = FindLowerBoundInTree(ResourceByName, &v419, &v431);
                v29 = ConvertValueToDataBlock(v362, *((_QWORD *)*v28 + 3));
              }
              else
              {
                v29 = KeyCodeMappingTable(v396, 0x200);
              }
              qmemcpy(&dword_859B68, v29, 0x1Cu);
              v18->u0_11C = flt_859B6C;
              v18->u1_120 = flt_859B74;
              v18->v0_124 = flt_859B70;
              v18->v1_128 = flt_859B78;
              v30 = flt_859B7C * 0.5;
              if ( v18->size0_W_DC >= v30 )
              {
                v34 = 0.5;
              }
              else
              {
                v31 = v30 - v18->size0_W_DC;
                v32 = v18->pos0_94.x;
                v462 = v31;
                v33 = v32 - v462 * 0.5;
                v34 = 0.5;
                v18->pos0_94.x = v33;
              }
              v35 = flt_859B80 * v34;
              if ( v18->size0_H_E0 < v35 )
              {
                v36 = v35 - v18->size0_H_E0;
                v37 = v18->pos0_94.y;
                v462 = v36;
                v18->pos0_94.y = v37 - v462 * v34;
              }
              break;
            case 0xF2u:
              v18->texId_78 = 0xA5;
              HIDWORD(v317) = 0x100000;
              if ( (unsigned int)(dword_859B68 - 0xAF) > 0xE )
              {
                if ( dword_859B68 > 0x100 )
                {
                  LODWORD(v317) = 4;
                  v27 = KeyCodeMappingTable(v398, v317);
                }
                else
                {
                  LODWORD(v317) = 3;
                  v27 = KeyCodeMappingTable(v336, v317);
                }
              }
              else
              {
                LODWORD(v317) = 5;
                v27 = KeyCodeMappingTable(v400, v317);
              }
              qmemcpy(&dword_859B68, v27, 0x1Cu);
              v18->u0_11C = flt_859B6C;
              v18->u1_120 = flt_859B74;
              v18->v0_124 = flt_859B70;
              v18->v1_128 = flt_859B78;
LABEL_146:
              pIdFile_v2 = v461;
              pIdFile_v1 = v460;
LABEL_147:
              v75 = 0.0;
              if ( 0.0 == v18->pos0_94.x && -28.0 == v18->pos0_94.y )
              {
                v18->pos0_94.x = -50.0;
                v18->pos0_94.y = -60.0;
                goto LABEL_432;
              }
              if ( -45.0 == v18->pos0_94.x && -60.0 == v18->pos0_94.y )
              {
                v18->pos0_94.x = 15.0;
                goto LABEL_432;
              }
              if ( -15.0 == v18->pos0_94.x && -8.0 == v18->pos0_94.y )
              {
                v76 = 45.0;
LABEL_159:
                v18->pos0_94.x = v76;
                v18->pos0_94.y = -6.0;
                goto LABEL_432;
              }
              if ( 31.0 == v18->pos0_94.x && 24.0 == v18->pos0_94.y )
              {
                v76 = -20.0;
                goto LABEL_159;
              }
              if ( 6.0 == v18->pos0_94.x && 13.0 == v18->pos0_94.y )
              {
                v18->rot0_104.z = 0.0;
                v18->rot0_104.y = -3.0;
              }
LABEL_432:
              if ( byte_859816 )
              {
                if ( (unsigned int)iLastUsedController < ControllerType_XInput )
                {
                  texId_78 = v18->texId_78;
                  if ( texId_78 >= 0x7Au && (texId_78 <= 0x7Bu || texId_78 == 0x8F) )
                  {
                    v18->u0_11C = v75;
                    v277 = 0.5;
                    v18->v0_124 = 0.5;
                    v278 = 1.0;
                    v18->u1_120 = 1.0;
                    v18->v1_128 = 1.0;
LABEL_443:
                    v279 = v278;
                    v275 = v277;
                    v274 = v279;
LABEL_444:
                    switch ( classNo )
                    {
                      case IDC_SSCRN_CKPT_2:
                        if ( (unsigned int)iLastUsedController < ControllerType_XInput )
                        {
                          if ( v18->texId_78 == 2 )
                          {
                            v18->u0_11C = v75;
                            v18->v0_124 = v275;
                            v18->u1_120 = v274;
                            v18->v1_128 = v274;
                          }
                        }
                        else if ( v18->texId_78 == 2 )
                        {
                          v18->u0_11C = v75;
                          v18->v0_124 = v75;
                          v18->u1_120 = v274;
                          v18->v1_128 = v275;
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
                          case 0x22u:
                            if ( classNo == IDC_ACT_BUTTON )
                            {
                              if ( !v280 )
                                dword_859818 = 5;
                              break;
                            }
                            goto LABEL_495;
                          case 0x25u:
                            if ( classNo == IDC_ACT_BUTTON )
                            {
                              if ( !v280 )
                                dword_859818 = 6;
                              break;
                            }
                            goto LABEL_495;
                          case 0xEu:
                            if ( classNo != IDC_ACT_BUTTON )
                              goto LABEL_495;
                            if ( !v280 )
                              dword_859818 = 7;
                            break;
                          case 6u:
                            if ( classNo != IDC_ACT_BUTTON )
                            {
LABEL_495:
                              if ( classNo == IDC_SSCRN_CKPT_1 )
                                byte_859816 = 1;
                              if ( markNo == 9 && classNo == IDC_ACT_BUTTON )
                              {
                                v18->pos0_94.x = v18->pos0_94.x - 15.0;
                                v18->pos0_94.y = v18->pos0_94.y - 3.0;
                                v18->size0_W_DC = v18->size0_W_DC + v18->size0_W_DC;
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
                          v18->size0_W_DC = v18->size0_W_DC + v18->size0_W_DC;
                        }
                        else if ( byte_859814 == 3 )
                        {
                          v281 = v18->pos0_94.x;
                          if ( byte_859815 == 9 )
                          {
                            v18->texId_78 = 0xB;
                            v18->pos0_94.x = v281 - 10.0;
                            v18->size0_W_DC = v18->size0_W_DC + v18->size0_W_DC;
                          }
                          else if ( byte_859815 == 0xA )
                          {
                            v18->pos0_94.x = v281 - 10.0;
                            v18->size0_W_DC = v18->size0_W_DC + v18->size0_W_DC;
                          }
                          else
                          {
                            v18->pos0_94.x = v281 - 30.0;
                          }
                        }
                        if ( markNo == 0x25 && classNo == IDC_ACT_BUTTON )
                          v18->pos0_94.y = v18->pos0_94.y - 13.0;
                        if ( g_EngControllerSetup && LODWORD(v454) == 7 )
                        {
                          v18->pos0_94.x = -62.0;
                          v18->pos0_94.y = 26.0;
                          v18->pos0_94.z = v75;
                          v18->size0_W_DC = 129.0;
                          v18->size0_H_E0 = 26.0;
                        }
                        pPath_74 = pIdFile_v2->pPath_74;
                        v283 = pDataa;
                        if ( pPath_74 )
                          v18->pPath_12C = (FUNC_PATH_PTR *)((char *)pPath_74 + (_DWORD)pDataa);
                        else
                          v18->pPath_12C = 0;
                        pBSpline_78 = pIdFile_v2->pBSpline_78;
                        if ( pBSpline_78 )
                          v18->pBSpline_130 = (B_SPLINE_3_PTR *)((char *)pBSpline_78 + (_DWORD)v283);
                        else
                          v18->pBSpline_130 = 0;
                        pScurve_7C = pIdFile_v2->pScurve_7C;
                        if ( pScurve_7C )
                          v18->pScurve_134 = (HERMITE_1_PTR *)((char *)pScurve_7C + (_DWORD)v283);
                        else
                          v18->pScurve_134 = 0;
                        pSizeCurve_80 = pIdFile_v2->pSizeCurve_80;
                        if ( pSizeCurve_80 )
                          v18->pSizeCurve_138 = (HERMITE_1_PTR *)((char *)pSizeCurve_80 + (_DWORD)v283);
                        else
                          v18->pSizeCurve_138 = 0;
                        pAlphaCurve_84 = pIdFile_v2->pAlphaCurve_84;
                        if ( pAlphaCurve_84 )
                          v18->pAlphaCurve_13C = (HERMITE_1_PTR *)((char *)pAlphaCurve_84 + (_DWORD)v283);
                        else
                          v18->pAlphaCurve_13C = 0;
                        pRotCurve_88 = pIdFile_v2->pRotCurve_88;
                        if ( pRotCurve_88 )
                          v18->pRotCurve_140 = (HERMITE_1_PTR *)((char *)pRotCurve_88 + (_DWORD)v283);
                        else
                          v18->pRotCurve_140 = 0;
                        v18->be_flag_0 |= 0xFu;
                        if ( pIdFile_v2->parentNo_7 == 0xFF )
                        {
                          v18->pParent_68 = 0;
                        }
                        else
                        {
                          v289 = 0;
                          if ( this_->m_maxId_0 > 0 )
                          {
                            v290 = this_->m_IdUnit_50;
                            while ( v290->be_flag_0 == 0xFF
                                 || (v290->be_flag_0 & 2) == 0
                                 || pIdFile_v2->parentNo_7 != v290->unitNo_1 )
                            {
                              ++v289;
                              ++v290;
                              if ( v289 >= this_->m_maxId_0 )
                                goto LABEL_542;
                            }
                            v18->pParent_68 = v290;
                          }
                        }
LABEL_542:
                        v291 = v18->pPath_12C;
                        if ( v291 && !FuncPathParametrize(v291, v18->pBSpline_130) )
                          v18->pPath_12C = 0;
                        v18->otNo_8D = otNo;
                        v292 = this_;
                        v18->classNo_2 = classNo;
                        v18->otType_8C = otType;
                        v293 = pIdFile_v2->levelNo_6;
                        if ( v293 > v292->m_levelMax_8 )
                          v292->m_levelMax_8 = v293;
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
                        if ( (unsigned int)iLastUsedController >= ControllerType_XInput )
                        {
                          if ( v18->texId_78 != 0xBC && v18->texId_78 != 0xBD )
                            goto LABEL_461;
LABEL_459:
                          v18->u0_11C = v75;
                          v18->v0_124 = v75;
                          v18->u1_120 = v274;
                          v18->v1_128 = v275;
                          goto LABEL_461;
                        }
                        if ( v18->texId_78 != 0xBC && v18->texId_78 != 0xBD )
                          goto LABEL_461;
                        break;
                      case IDC_DATA:
                        if ( (unsigned int)iLastUsedController >= ControllerType_XInput )
                        {
                          if ( v18->texId_78 != 0xBC )
                            goto LABEL_461;
                          goto LABEL_459;
                        }
                        if ( v18->texId_78 != 0xBC )
                          goto LABEL_461;
                        break;
                      default:
                        goto LABEL_461;
                    }
                    v18->u0_11C = v75;
                    v18->v0_124 = v275;
                    v18->u1_120 = v274;
                    v18->v1_128 = v274;
                    goto LABEL_461;
                  }
                }
                else
                {
                  v273 = v18->texId_78;
                  if ( v273 >= 0x7Au && (v273 <= 0x7Bu || v273 == 0x8F) )
                  {
                    v18->u0_11C = v75;
                    v18->v0_124 = v75;
                    v274 = 1.0;
                    v18->u1_120 = 1.0;
                    v275 = 0.5;
                    v18->v1_128 = 0.5;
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
          v18->size0_H_E0 = flt_859B80 * v34;
          v18->size0_W_DC = v34 * flt_859B7C;
          goto LABEL_146;
        }
        if ( iLastUsedController == ControllerType_XInput )
        {
          if ( !dword_859818 || v18->texId_78 != 0xA5 )
            goto LABEL_431;
          qmemcpy(&dword_859B68, KeyCodeMappingTable(v329, 0x10000000000000LL), 0x1Cu);
          v18->u0_11C = flt_859B6C;
          v18->u1_120 = flt_859B74;
          v18->v0_124 = flt_859B70;
          v18->v1_128 = flt_859B78;
          goto LABEL_430;
        }
        v457 = 0;
        switch ( dword_859818 )
        {
          case 1:
            switch ( v18->texId_78 )
            {
              case 0x96u:
                v18->texId_78 = 0xA5;
                if ( iLastUsedController == ControllerType_DInput )
                {
                  v77 = Data_Handler_2A5810();
                  v78 = FindResourceByName(v77, v463);
                  v447 = 0x40000;
                  v79 = FindLowerBoundInTree(v78, &v426, &v447);
                  v80 = ConvertValueToDataBlock(v334, *((_QWORD *)*v79 + 3));
                }
                else
                {
                  v80 = KeyCodeMappingTable(v382, 0x2E);
                }
                qmemcpy(v459, v80, sizeof(v459));
                v18->u0_11C = *(float *)&v459[1];
                v18->u1_120 = *(float *)&v459[3];
                v18->v0_124 = *(float *)&v459[2];
                v18->v1_128 = *(float *)&v459[4];
                v81 = *(float *)&v459[6];
                v82 = *(float *)&v459[5];
                if ( QTEactive )
                  goto LABEL_193;
                if ( v18->size0_W_DC >= v82 * 0.5 )
                {
                  v85 = 0.5;
                }
                else
                {
                  v83 = v18->pos0_94.x;
                  v462 = v82 * 0.5 - v18->size0_W_DC;
                  v84 = v83 - v462 * 0.5;
                  v85 = 0.5;
                  v18->pos0_94.x = v84;
                }
                if ( v18->size0_H_E0 < v81 * v85 )
                {
                  v86 = v18->pos0_94.y;
                  v462 = v81 * v85 - v18->size0_H_E0;
                  v18->pos0_94.y = v86 - v462 * v85;
                }
                goto LABEL_194;
              case 0xA5u:
                v18->texId_78 = 0xA5;
                if ( iLastUsedController == ControllerType_DInput )
                {
                  v87 = Data_Handler_2A5810();
                  v88 = FindResourceByName(v87, v463);
                  v452 = 0x400;
                  v89 = FindLowerBoundInTree(v88, &v410, &v452);
                  v90 = ConvertValueToDataBlock(v354, *((_QWORD *)*v89 + 3));
                }
                else
                {
                  v90 = KeyCodeMappingTable(v380, 0x2D);
                }
                qmemcpy(v459, v90, sizeof(v459));
                v18->u0_11C = *(float *)&v459[1];
                v18->u1_120 = *(float *)&v459[3];
                v18->v0_124 = *(float *)&v459[2];
                v18->v1_128 = *(float *)&v459[4];
                v81 = *(float *)&v459[6];
                v82 = *(float *)&v459[5];
                if ( QTEactive )
                {
LABEL_193:
                  v85 = 0.5;
                }
                else
                {
                  if ( v18->size0_W_DC >= v82 * 0.5 )
                  {
                    v85 = 0.5;
                  }
                  else
                  {
                    v91 = v18->pos0_94.x;
                    v462 = v82 * 0.5 - v18->size0_W_DC;
                    v92 = v91 - v462 * 0.5;
                    v85 = 0.5;
                    v18->pos0_94.x = v92;
                  }
                  if ( v18->size0_H_E0 < v81 * v85 )
                  {
                    v93 = v18->pos0_94.y;
                    v462 = v81 * v85 - v18->size0_H_E0;
                    v18->pos0_94.y = v93 - v462 * v85;
                  }
                }
LABEL_194:
                v18->size0_H_E0 = v81 * v85;
                v18->size0_W_DC = v85 * v82;
                goto LABEL_430;
              case 0xE4u:
                v18->size0_H_E0 = v18->size0_H_E0 * 1.5;
                v18->size0_W_DC = 1.5 * v18->size0_W_DC;
                goto LABEL_431;
              case 0xF2u:
                v94 = v459[0];
                v95 = v459[0] - 0xAF;
                v18->texId_78 = 0xA5;
                HIDWORD(v319) = 0x100000;
                if ( v95 > 0xE )
                {
                  if ( v94 > 0x100 )
                  {
                    LODWORD(v319) = 4;
                    v96 = KeyCodeMappingTable(v352, v319);
                  }
                  else
                  {
                    LODWORD(v319) = 3;
                    v96 = KeyCodeMappingTable(v378, v319);
                  }
                }
                else
                {
                  LODWORD(v319) = 5;
                  v96 = KeyCodeMappingTable(v340, v319);
                }
                qmemcpy(v459, v96, sizeof(v459));
                v18->u0_11C = *(float *)&v459[1];
                v18->u1_120 = *(float *)&v459[3];
                v18->v0_124 = *(float *)&v459[2];
                v18->v1_128 = *(float *)&v459[4];
                v75 = 0.0;
                v18->pos0_94.x = 0.0;
                v18->pos0_94.y = 0.0;
                v97 = *(float *)&v459[5];
                v98 = *(float *)&v459[5] * 0.5;
                if ( v18->size0_W_DC >= v98 )
                {
                  v100 = 0.5;
                }
                else
                {
                  v99 = v98 - v18->size0_W_DC;
                  v100 = 0.5;
                  v462 = v99;
                  v18->pos0_94.x = 0.0 - v462;
                }
                v101 = *(float *)&v459[6];
                v102 = *(float *)&v459[6] * v100;
                if ( v18->size0_H_E0 >= v102 )
                  goto LABEL_411;
                v462 = v102 - v18->size0_H_E0;
                v103 = 0.0 - v100 * v462;
                v104 = *(float *)&v459[6];
                v18->pos0_94.y = v103;
                goto LABEL_412;
              default:
                goto LABEL_431;
            }
          case 3:
            switch ( v18->texId_78 )
            {
              case 0xA5u:
                goto LABEL_218;
              case 0xB4u:
                v457 = 1;
                goto LABEL_217;
              case 0xB5u:
LABEL_217:
                v18->texId_78 = 0xA5;
LABEL_218:
                if ( iLastUsedController == ControllerType_DInput )
                {
                  v105 = Data_Handler_2A5810();
                  ConditionalPointer = FindResourceByName(v105, v463);
                }
                else
                {
                  v107 = Data_Handler_2A5810();
                  ConditionalPointer = GetConditionalPointer(v107);
                }
                v108 = ConditionalPointer;
                v109 = STA_CK(STA_PL_SPEAR_SET_IDX);
                if ( iLastUsedController == ControllerType_DInput )
                {
                  if ( v109 || HapLanternBtn )
                  {
                    v443 = 0x80;
                    v113 = FindLowerBoundInTree(v108, &v422, &v443);
                    v111 = ConvertValueToDataBlock(v374, *((_QWORD *)*v113 + 3));
                  }
                  else if ( v457 )
                  {
                    v445 = 0x200;
                    v110 = FindLowerBoundInTree(v108, &v424, &v445);
                    v111 = ConvertValueToDataBlock(v376, *((_QWORD *)*v110 + 3));
                  }
                  else
                  {
                    v437 = 0x400;
                    v112 = FindLowerBoundInTree(v108, &v414, &v437);
                    v111 = ConvertValueToDataBlock(v330, *((_QWORD *)*v112 + 3));
                  }
                }
                else
                {
                  if ( v109 || HapLanternBtn )
                  {
                    v451 = 0x80;
                    v119 = (int)*FindLowerBoundInTree(v108, &v412, &v451);
                    v115 = *(_DWORD *)(v119 + 0x1C);
                    v116 = *(_DWORD *)(v119 + 0x18);
                    v117 = (int *)&v338;
                  }
                  else if ( v457 )
                  {
                    v433 = 0x200;
                    v114 = (int)*FindLowerBoundInTree(v108, &v406, &v433);
                    v115 = *(_DWORD *)(v114 + 0x1C);
                    v116 = *(_DWORD *)(v114 + 0x18);
                    v117 = &v350;
                  }
                  else
                  {
                    v441 = 0x400;
                    v118 = (int)*FindLowerBoundInTree(v108, &v420, &v441);
                    v115 = *(_DWORD *)(v118 + 0x1C);
                    v116 = *(_DWORD *)(v118 + 0x18);
                    v117 = (int *)&v372;
                  }
                  v111 = KeyCodeMappingTable(v117, __SPAIR64__(v115, v116));
                }
                qmemcpy(v459, v111, sizeof(v459));
                v18->u0_11C = *(float *)&v459[1];
                v18->u1_120 = *(float *)&v459[3];
                v18->v0_124 = *(float *)&v459[2];
                v18->v1_128 = *(float *)&v459[4];
                v120 = *(float *)&v459[5] * 0.5;
                if ( v18->size0_W_DC < v120 )
                {
                  v121 = v18->pos0_94.x;
                  v462 = v120 - v18->size0_W_DC;
                  v18->pos0_94.x = v121 - v462 * 0.5;
                }
                v122 = *(float *)&v459[6] * 0.5;
                if ( v18->size0_H_E0 >= v122 )
                {
                  v124 = v122;
                }
                else
                {
                  v123 = v18->pos0_94.y;
                  v462 = v122 - v18->size0_H_E0;
                  v124 = v122;
                  v18->pos0_94.y = v123 - 0.5 * v462;
                }
                v18->size0_H_E0 = v124;
                v18->size0_W_DC = v120;
                if ( iLastUsedController == ControllerType_DInput )
                  v18->pos0_94.y = v18->pos0_94.y + 3.0;
                flt_859B58 = v18->pos0_94.x;
                flt_859B5C = v18->pos0_94.y;
                goto LABEL_430;
              case 0xF2u:
                v125 = v459[0];
                v126 = v459[0] - 0xAF;
                v18->texId_78 = 0xA5;
                HIDWORD(v320) = 0x100000;
                if ( v126 > 0xE )
                {
                  if ( v125 > 0x100 )
                  {
                    LODWORD(v320) = 4;
                    v127 = KeyCodeMappingTable(v368, v320);
                  }
                  else
                  {
                    LODWORD(v320) = 3;
                    v127 = KeyCodeMappingTable(v348, v320);
                  }
                }
                else
                {
                  LODWORD(v320) = 5;
                  v127 = KeyCodeMappingTable(v370, v320);
                  v458 = 0.44999999;
                  flt_859B5C = flt_859B5C + 1.0;
                }
                qmemcpy(v409, v127, sizeof(v409));
                v18->u0_11C = v409[1];
                v18->u1_120 = v409[3];
                v18->v0_124 = v409[2];
                v128 = v409[4];
                goto LABEL_249;
              default:
                goto LABEL_431;
            }
          case 4:
            switch ( v18->texId_78 )
            {
              case 0x96u:
                v18->texId_78 = 0xA5;
                if ( iLastUsedController == ControllerType_DInput )
                {
                  v152 = Data_Handler_2A5810();
                  v153 = FindResourceByName(v152, v463);
                  v448 = 0x40000;
                  v154 = FindLowerBoundInTree(v153, &v408, &v448);
                  v155 = ConvertValueToDataBlock(v399, *((_QWORD *)*v154 + 3));
                }
                else
                {
                  v155 = KeyCodeMappingTable(v397, 0x2E);
                }
                qmemcpy(v459, v155, sizeof(v459));
                v18->u0_11C = *(float *)&v459[1];
                v18->u1_120 = *(float *)&v459[3];
                v18->v0_124 = *(float *)&v459[2];
                v18->v1_128 = *(float *)&v459[4];
                v149 = *(float *)&v459[5] * 0.5;
                if ( v18->size0_W_DC < v149 )
                {
                  v156 = v18->pos0_94.x;
                  v462 = v149 - v18->size0_W_DC;
                  v18->pos0_94.x = v156 - v462 * 0.5;
                }
                v151 = *(float *)&v459[6] * 0.5;
                if ( v18->size0_H_E0 >= v151 )
                  goto LABEL_336;
                break;
              case 0xA5u:
                v18->texId_78 = 0xA5;
                if ( iLastUsedController == ControllerType_DInput )
                {
                  v145 = Data_Handler_2A5810();
                  v146 = FindResourceByName(v145, v463);
                  v450 = 0x400;
                  v147 = FindLowerBoundInTree(v146, &v418, &v450);
                  v148 = ConvertValueToDataBlock(v403, *((_QWORD *)*v147 + 3));
                }
                else
                {
                  v148 = KeyCodeMappingTable(v401, 0x2D);
                }
                qmemcpy(v459, v148, sizeof(v459));
                v18->u0_11C = *(float *)&v459[1];
                v18->u1_120 = *(float *)&v459[3];
                v18->v0_124 = *(float *)&v459[2];
                v18->v1_128 = *(float *)&v459[4];
                v149 = *(float *)&v459[5] * 0.5;
                if ( v18->size0_W_DC < v149 )
                {
                  v150 = v18->pos0_94.x;
                  v462 = v149 - v18->size0_W_DC;
                  v18->pos0_94.x = v150 - v462 * 0.5;
                }
                v151 = *(float *)&v459[6] * 0.5;
                if ( v18->size0_H_E0 >= v151 )
                  goto LABEL_336;
                break;
              case 0xF2u:
                v129 = v459[0];
                v130 = v459[0] - 0xAF;
                v18->texId_78 = 0xA5;
                HIDWORD(v321) = 0x100000;
                if ( v130 > 0xE )
                {
                  if ( v129 > 0x100 )
                  {
                    LODWORD(v321) = 4;
                    v131 = KeyCodeMappingTable(v346, v321);
                  }
                  else
                  {
                    LODWORD(v321) = 3;
                    v131 = KeyCodeMappingTable(v366, v321);
                  }
                }
                else
                {
                  LODWORD(v321) = 5;
                  v131 = KeyCodeMappingTable(v332, v321);
                }
                qmemcpy(v459, v131, sizeof(v459));
                v18->u0_11C = *(float *)&v459[1];
                v18->u1_120 = *(float *)&v459[3];
                v18->v0_124 = *(float *)&v459[2];
                v18->v1_128 = *(float *)&v459[4];
                v462 = v18->pos0_94.y + 4.0;
                v132 = v462;
                v18->pos0_94.y = v462;
                v133 = *(float *)&v459[5];
                v134 = *(float *)&v459[5] * 0.5;
                if ( v18->size0_W_DC >= v134 )
                {
                  v138 = 0.5;
                }
                else
                {
                  v135 = v134 - v18->size0_W_DC;
                  v136 = v18->pos0_94.x;
                  v462 = v135;
                  v137 = v136 - v462;
                  v138 = 0.5;
                  v18->pos0_94.x = v137;
                }
                v139 = *(float *)&v459[6] * v138;
                if ( v18->size0_H_E0 >= v139 )
                {
                  v141 = *(float *)&v459[6];
                }
                else
                {
                  v462 = v139 - v18->size0_H_E0;
                  v140 = v132;
                  v141 = *(float *)&v459[6];
                  v18->pos0_94.y = v140 - v138 * v462;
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
            if ( v18->texId_78 != 0xA5 )
            {
              if ( v18->texId_78 != 0xF2 )
                goto LABEL_431;
              v157 = v459[0];
              v158 = v459[0] - 0xAF;
              v18->texId_78 = 0xA5;
              HIDWORD(v322) = 0x100000;
              if ( v158 > 0xE )
              {
                if ( v157 > 0x100 )
                {
                  LODWORD(v322) = 4;
                  v159 = KeyCodeMappingTable(v391, v322);
                }
                else
                {
                  LODWORD(v322) = 3;
                  v159 = KeyCodeMappingTable(v393, v322);
                }
              }
              else
              {
                LODWORD(v322) = 5;
                v159 = KeyCodeMappingTable(v395, v322);
              }
              qmemcpy(v459, v159, sizeof(v459));
              v18->u0_11C = *(float *)&v459[1];
              v18->u1_120 = *(float *)&v459[3];
              v18->v0_124 = *(float *)&v459[2];
              v18->v1_128 = *(float *)&v459[4];
              v144 = *(float *)&v459[5];
              v160 = *(float *)&v459[5] * 0.5;
              if ( v18->size0_W_DC >= v160 )
              {
                v164 = 0.5;
              }
              else
              {
                v161 = v160 - v18->size0_W_DC;
                v162 = v18->pos0_94.x;
                v462 = v161;
                v163 = v162 - v462;
                v164 = 0.5;
                v18->pos0_94.x = v163;
              }
              v165 = *(float *)&v459[6] * v164;
              if ( v18->size0_H_E0 >= v165 )
              {
                v143 = *(float *)&v459[6] * v458;
              }
              else
              {
                v166 = v165 - v18->size0_H_E0;
                v167 = v18->pos0_94.y;
                v462 = v166;
                v168 = *(float *)&v459[6];
                v18->pos0_94.y = v167 - v164 * v462;
                v143 = v168 * v458;
              }
LABEL_265:
              v18->size0_H_E0 = v143;
              v18->size0_W_DC = v144 * 0.6000000238418579;
              goto LABEL_430;
            }
            if ( iLastUsedController == ControllerType_DInput )
            {
              v169 = Data_Handler_2A5810();
              v170 = FindResourceByName(v169, v463);
              v446 = 0x400;
              v171 = FindLowerBoundInTree(v170, &v428, &v446);
              v172 = ConvertValueToDataBlock(v389, *((_QWORD *)*v171 + 3));
            }
            else
            {
              v173 = Data_Handler_2A5810();
              v174 = GetConditionalPointer(v173);
              v444 = 0x400;
              v175 = FindLowerBoundInTree(v174, &v427, &v444);
              v172 = KeyCodeMappingTable(v387, *((_QWORD *)*v175 + 3));
            }
            qmemcpy(v459, v172, sizeof(v459));
            v18->u0_11C = *(float *)&v459[1];
            v18->u1_120 = *(float *)&v459[3];
            v18->v0_124 = *(float *)&v459[2];
            v18->v1_128 = *(float *)&v459[4];
            v149 = *(float *)&v459[5] * 0.5;
            if ( v18->size0_W_DC < v149 )
            {
              v176 = v18->pos0_94.x;
              v462 = v149 - v18->size0_W_DC;
              v18->pos0_94.x = v176 - v462 * 0.5;
            }
            v151 = *(float *)&v459[6] * 0.5;
            if ( v18->size0_H_E0 >= v151 )
              goto LABEL_336;
            goto LABEL_397;
          case 6:
            switch ( v18->texId_78 )
            {
              case 0x30u:
                goto LABEL_312;
              case 0x31u:
                v18->texId_78 = 0xA5;
                if ( iLastUsedController == ControllerType_DInput )
                {
                  v187 = Data_Handler_2A5810();
                  v188 = FindResourceByName(v187, v463);
                  v440 = 1;
                  v189 = FindLowerBoundInTree(v188, &v423, &v440);
                  v190 = ConvertValueToDataBlock(v381, *((_QWORD *)*v189 + 3));
                }
                else
                {
                  v190 = KeyCodeMappingTable(v379, 0x400003);
                }
                qmemcpy(v459, v190, sizeof(v459));
                v18->u0_11C = *(float *)&v459[1];
                v18->u1_120 = *(float *)&v459[3];
                v18->v0_124 = *(float *)&v459[2];
                v18->v1_128 = *(float *)&v459[4];
                v182 = *(float *)&v459[5] * 0.5;
                if ( v18->size0_W_DC < v182 )
                {
                  v191 = v18->pos0_94.x;
                  v462 = v182 - v18->size0_W_DC;
                  v18->pos0_94.x = v191 - v462 * 0.5;
                }
                v184 = *(float *)&v459[6] * 0.5;
                if ( v18->size0_H_E0 >= v184 )
                  goto LABEL_309;
                v192 = v18->pos0_94.y;
                v462 = v184 - v18->size0_H_E0;
                v186 = v184;
                v18->pos0_94.y = v192 - 0.5 * v462;
                break;
              case 0x93u:
                if ( iLastUsedController != ControllerType_DInput )
                  goto LABEL_312;
                goto LABEL_431;
              case 0xA5u:
                goto LABEL_302;
              case 0xB5u:
                v18->texId_78 = 0xA5;
LABEL_302:
                if ( iLastUsedController == ControllerType_DInput )
                {
                  v177 = Data_Handler_2A5810();
                  v178 = FindResourceByName(v177, v463);
                  v442 = 0x80;
                  v179 = FindLowerBoundInTree(v178, &v425, &v442);
                  v180 = ConvertValueToDataBlock(v385, *((_QWORD *)*v179 + 3));
                }
                else
                {
                  v181 = Data_Handler_2A5810();
                  GetConditionalPointer(v181);
                  v180 = KeyCodeMappingTable(v383, 0x200);
                }
                qmemcpy(v459, v180, sizeof(v459));
                v18->u0_11C = *(float *)&v459[1];
                v18->u1_120 = *(float *)&v459[3];
                v18->v0_124 = *(float *)&v459[2];
                v18->v1_128 = *(float *)&v459[4];
                v182 = *(float *)&v459[5] * 0.5;
                if ( v18->size0_W_DC < v182 )
                {
                  v183 = v18->pos0_94.x;
                  v462 = v182 - v18->size0_W_DC;
                  v18->pos0_94.x = v183 - v462 * 0.5;
                }
                v184 = *(float *)&v459[6] * 0.5;
                if ( v18->size0_H_E0 >= v184 )
                {
LABEL_309:
                  v186 = v184;
                }
                else
                {
                  v185 = v18->pos0_94.y;
                  v462 = v184 - v18->size0_H_E0;
                  v186 = v184;
                  v18->pos0_94.y = v185 - 0.5 * v462;
                }
                break;
              case 0xF2u:
                v193 = v459[0];
                v194 = v459[0] - 0xAF;
                v18->texId_78 = 0xA5;
                HIDWORD(v323) = 0x100000;
                if ( v194 > 0xE )
                {
                  if ( v193 > 0x100 )
                  {
                    LODWORD(v323) = 4;
                    v195 = KeyCodeMappingTable(v373, v323);
                  }
                  else
                  {
                    LODWORD(v323) = 3;
                    v195 = KeyCodeMappingTable(v375, v323);
                  }
                }
                else
                {
                  LODWORD(v323) = 5;
                  v195 = KeyCodeMappingTable(v377, v323);
                  v458 = 0.44999999;
                  flt_859B5C = flt_859B5C + 1.0;
                }
                qmemcpy(v407, v195, sizeof(v407));
                v18->u0_11C = v407[1];
                v18->u1_120 = v407[3];
                v18->v0_124 = v407[2];
                v128 = v407[4];
LABEL_249:
                v18->v1_128 = v128;
                v18->pos0_94.x = flt_859B58;
                v18->pos0_94.y = flt_859B5C + 1.0;
                v18->size0_H_E0 = *(float *)&v459[6] * v458;
                v18->size0_W_DC = *(float *)&v459[5] * 0.6000000238418579;
                goto LABEL_430;
              default:
                goto LABEL_431;
            }
            flt_859B58 = v18->pos0_94.x;
            flt_859B5C = v18->pos0_94.y;
            v18->size0_H_E0 = v186;
            v18->size0_W_DC = v182;
            goto LABEL_430;
          case 7:
            if ( v18->texId_78 == 0x30 )
            {
LABEL_312:
              v75 = 0.0;
              v18->texId_78 = 0;
              v18->size0_H_E0 = 0.0;
              v18->size0_W_DC = 0.0;
              goto LABEL_432;
            }
            if ( v18->texId_78 != 0x31 )
            {
              if ( v18->texId_78 == 0x93 )
                v18->texId_78 = 0;
              goto LABEL_431;
            }
            if ( iLastUsedController == ControllerType_DInput )
            {
              v196 = Data_Handler_2A5810();
              v197 = FindResourceByName(v196, v463);
              v438 = 1;
              v198 = FindLowerBoundInTree(v197, &v421, &v438);
              v199 = ConvertValueToDataBlock(v371, *((_QWORD *)*v198 + 3));
            }
            else
            {
              v200 = Data_Handler_2A5810();
              v201 = GetConditionalPointer(v200);
              v436 = 1;
              v202 = FindLowerBoundInTree(v201, &v429, &v436);
              v199 = KeyCodeMappingTable(v369, *((_QWORD *)*v202 + 3));
            }
            qmemcpy(v459, v199, sizeof(v459));
            v18->u0_11C = *(float *)&v459[1];
            v18->u1_120 = *(float *)&v459[3];
            v18->v0_124 = *(float *)&v459[2];
            v18->v1_128 = *(float *)&v459[4];
            v149 = *(float *)&v459[5] * 0.5;
            size0_W_DC = v18->size0_W_DC;
            v18->texId_78 = 0xA5;
            if ( size0_W_DC < v149 )
            {
              v204 = v18->pos0_94.x;
              v462 = v149 - v18->size0_W_DC;
              v18->pos0_94.x = v204 - v462 * 0.5;
            }
            v151 = *(float *)&v459[6] * 0.5;
            if ( v18->size0_H_E0 >= v151 )
              goto LABEL_336;
            goto LABEL_397;
          case 8:
            if ( v18->texId_78 == 0x30 )
            {
              v18->texId_78 = 0xA5;
              if ( iLastUsedController == ControllerType_DInput )
              {
                v225 = Data_Handler_2A5810();
                FindResourceByName(v225, v463);
                v226 = ConvertValueToDataBlock(v359, 0x10000000000001LL);
              }
              else
              {
                v226 = KeyCodeMappingTable(v357, 0x400001);
              }
              qmemcpy(v459, v226, sizeof(v459));
              v18->u0_11C = *(float *)&v459[1];
              v18->u1_120 = *(float *)&v459[3];
              v18->v0_124 = *(float *)&v459[2];
              v18->v1_128 = *(float *)&v459[4];
              v227 = *(float *)&v459[5];
              v228 = *(float *)&v459[5] * 0.5;
              if ( v18->size0_W_DC < v228 )
              {
                v229 = v18->pos0_94.x;
                v462 = v228 - v18->size0_W_DC;
                v18->pos0_94.x = v229 - v462 * 0.5;
              }
              v230 = *(float *)&v459[6];
              v231 = *(float *)&v459[6] * 0.5;
              if ( v18->size0_H_E0 >= v231 )
                goto LABEL_365;
              goto LABEL_364;
            }
            if ( v18->texId_78 != 0x31 )
            {
              if ( v18->texId_78 != 0xF2 )
                goto LABEL_431;
              v205 = v459[0];
              v206 = v459[0] - 0xAF;
              v18->texId_78 = 0xA5;
              HIDWORD(v324) = 0x100000;
              if ( v206 > 0xE )
              {
                if ( v205 > 0x100 )
                {
                  LODWORD(v324) = 4;
                  v207 = KeyCodeMappingTable(v363, v324);
                }
                else
                {
                  LODWORD(v324) = 3;
                  v207 = KeyCodeMappingTable(v365, v324);
                }
              }
              else
              {
                LODWORD(v324) = 5;
                v207 = KeyCodeMappingTable(v367, v324);
              }
              qmemcpy(v459, v207, sizeof(v459));
              v18->u0_11C = *(float *)&v459[1];
              v18->u1_120 = *(float *)&v459[3];
              v18->v0_124 = *(float *)&v459[2];
              v18->v1_128 = *(float *)&v459[4];
              v75 = 0.0;
              v18->pos0_94.x = 0.0;
              v18->pos0_94.y = 0.0;
              v97 = *(float *)&v459[5];
              v208 = *(float *)&v459[5] * 0.5;
              if ( v18->size0_W_DC >= v208 )
              {
                v210 = 0.5;
              }
              else
              {
                v209 = v208 - v18->size0_W_DC;
                v210 = 0.5;
                v462 = v209;
                v18->pos0_94.x = 0.0 - v462;
              }
              v101 = *(float *)&v459[6];
              v211 = *(float *)&v459[6] * v210;
              if ( v18->size0_H_E0 < v211 )
              {
                v462 = v211 - v18->size0_H_E0;
                v212 = 0.0 - v210 * v462;
                v104 = *(float *)&v459[6];
                v18->pos0_94.y = v212;
                goto LABEL_412;
              }
              goto LABEL_411;
            }
            if ( (unsigned int)iLastUsedController < ControllerType_XInput )
              goto LABEL_419;
            v18->texId_78 = 0xA5;
            qmemcpy(v459, ConvertValueToDataBlock(v361, 0x10000000000002LL), sizeof(v459));
            v18->u0_11C = *(float *)&v459[1];
            v18->u1_120 = *(float *)&v459[3];
            v18->v0_124 = *(float *)&v459[2];
            v18->v1_128 = *(float *)&v459[4];
            v213 = *(float *)&v459[5];
            v214 = *(float *)&v459[5] * 0.5;
            if ( v18->size0_W_DC >= v214 )
            {
              v218 = 0.5;
            }
            else
            {
              v215 = v214 - v18->size0_W_DC;
              v216 = v18->pos0_94.x;
              v462 = v215;
              v217 = v216 - v462 * 0.5;
              v218 = 0.5;
              v18->pos0_94.x = v217;
            }
            v219 = *(float *)&v459[6];
            v220 = *(float *)&v459[6] * v218;
            if ( v18->size0_H_E0 < v220 )
              goto LABEL_355;
            goto LABEL_356;
          case 9:
            switch ( v18->texId_78 )
            {
              case 0xB5u:
                v18->texId_78 = 0xA5;
                if ( iLastUsedController == ControllerType_DInput )
                {
                  v252 = Data_Handler_2A5810();
                  v253 = FindResourceByName(v252, v463);
                  v432 = 0x10;
                  v254 = FindLowerBoundInTree(v253, &v415, &v432);
                  v255 = ConvertValueToDataBlock(v345, *((_QWORD *)*v254 + 3));
                }
                else
                {
                  v255 = KeyCodeMappingTable(v343, 0x400);
                }
                qmemcpy(v459, v255, sizeof(v459));
                v18->u0_11C = *(float *)&v459[1];
                v18->u1_120 = *(float *)&v459[3];
                v18->v0_124 = *(float *)&v459[2];
                v18->v1_128 = *(float *)&v459[4];
                v149 = *(float *)&v459[5] * 0.5;
                if ( v18->size0_W_DC < v149 )
                {
                  v256 = v18->pos0_94.x;
                  v462 = v149 - v18->size0_W_DC;
                  v18->pos0_94.x = v256 - v462 * 0.5;
                }
                v151 = *(float *)&v459[6] * 0.5;
                if ( v18->size0_H_E0 >= v151 )
                {
LABEL_336:
                  v18->size0_H_E0 = v151;
                  v18->size0_W_DC = v149;
                  goto LABEL_430;
                }
                break;
              case 0xB6u:
                v18->texId_78 = 0xA5;
                if ( iLastUsedController == ControllerType_DInput )
                {
                  v247 = Data_Handler_2A5810();
                  v248 = FindResourceByName(v247, v463);
                  v434 = 0x800;
                  v249 = FindLowerBoundInTree(v248, &v417, &v434);
                  v250 = ConvertValueToDataBlock(v349, *((_QWORD *)*v249 + 3));
                }
                else
                {
                  v250 = KeyCodeMappingTable(v347, 0x200);
                }
                qmemcpy(v459, v250, sizeof(v459));
                v18->u0_11C = *(float *)&v459[1];
                v18->u1_120 = *(float *)&v459[3];
                v18->v0_124 = *(float *)&v459[2];
                v18->v1_128 = *(float *)&v459[4];
                v149 = *(float *)&v459[5] * 0.5;
                if ( v18->size0_W_DC < v149 )
                {
                  v251 = v18->pos0_94.x;
                  v462 = v149 - v18->size0_W_DC;
                  v18->pos0_94.x = v251 - v462 * 0.5;
                }
                v151 = *(float *)&v459[6] * 0.5;
                if ( v18->size0_H_E0 >= v151 )
                  goto LABEL_336;
                break;
              case 0xF2u:
                v234 = v459[0];
                v235 = v459[0] - 0xAF;
                v18->texId_78 = 0xA5;
                HIDWORD(v325) = 0x100000;
                if ( v235 > 0xE )
                {
                  if ( v234 > 0x100 )
                  {
                    LODWORD(v325) = 4;
                    v236 = KeyCodeMappingTable(v351, v325);
                  }
                  else
                  {
                    LODWORD(v325) = 3;
                    v236 = KeyCodeMappingTable(v353, v325);
                  }
                }
                else
                {
                  LODWORD(v325) = 5;
                  v236 = KeyCodeMappingTable(v355, v325);
                }
                qmemcpy(v459, v236, sizeof(v459));
                v18->u0_11C = *(float *)&v459[1];
                v18->u1_120 = *(float *)&v459[3];
                v18->v0_124 = *(float *)&v459[2];
                v18->v1_128 = *(float *)&v459[4];
                v237 = *(float *)&v459[5];
                v238 = *(float *)&v459[5] * 0.5;
                if ( v18->size0_W_DC >= v238 )
                {
                  v242 = 0.5;
                }
                else
                {
                  v239 = v238 - v18->size0_W_DC;
                  v240 = v18->pos0_94.x;
                  v462 = v239;
                  v241 = v240 - v462;
                  v242 = 0.5;
                  v18->pos0_94.x = v241;
                }
                v243 = *(float *)&v459[6];
                v244 = *(float *)&v459[6] * v242;
                if ( v18->size0_H_E0 < v244 )
                {
                  v245 = v244 - v18->size0_H_E0;
                  v246 = v18->pos0_94.y;
                  v462 = v245;
                  v18->pos0_94.y = v246 - v242 * v462;
                }
                v18->size0_H_E0 = v243 * v458;
                v18->size0_W_DC = v237 * 0.6000000238418579;
LABEL_430:
                pIdFile_v2 = v461;
                pIdFile_v1 = v460;
                goto LABEL_431;
              default:
LABEL_431:
                v75 = 0.0;
                goto LABEL_432;
            }
LABEL_397:
            v257 = v18->pos0_94.y;
            v462 = v151 - v18->size0_H_E0;
            v18->pos0_94.y = v257 - 0.5 * v462;
            v18->size0_H_E0 = v151;
            v18->size0_W_DC = v149;
            goto LABEL_430;
          case 0xA:
            if ( v18->texId_78 == 0x30 )
            {
              v18->texId_78 = 0xA5;
              if ( iLastUsedController == ControllerType_DInput )
              {
                v270 = Data_Handler_2A5810();
                FindResourceByName(v270, v463);
                v271 = ConvertValueToDataBlock(v333, 0x10000000000001LL);
              }
              else
              {
                v271 = KeyCodeMappingTable(v331, 0x400001);
              }
              qmemcpy(v459, v271, sizeof(v459));
              v18->u0_11C = *(float *)&v459[1];
              v18->u1_120 = *(float *)&v459[3];
              v18->v0_124 = *(float *)&v459[2];
              v18->v1_128 = *(float *)&v459[4];
              v227 = *(float *)&v459[5];
              v228 = *(float *)&v459[5] * 0.5;
              if ( v18->size0_W_DC < v228 )
              {
                v272 = v18->pos0_94.x;
                v462 = v228 - v18->size0_W_DC;
                v18->pos0_94.x = v272 - v462 * 0.5;
              }
              v230 = *(float *)&v459[6];
              v231 = *(float *)&v459[6] * 0.5;
              if ( v18->size0_H_E0 >= v231 )
              {
LABEL_365:
                v233 = v231;
              }
              else
              {
LABEL_364:
                v232 = v18->pos0_94.y;
                v462 = v231 - v18->size0_H_E0;
                v233 = v231;
                v462 = v232 - 0.5 * v462;
                v18->pos0_94.y = v462 + 4.0;
              }
              pIdFile_v1 = v460;
              pIdFile_v2 = v461;
              if ( iLastUsedController == ControllerType_DInput )
              {
                v18->size0_H_E0 = v230 * 0.6;
                v18->size0_W_DC = v227 * 0.6;
              }
              else
              {
                v18->size0_H_E0 = v233;
                v18->size0_W_DC = v228;
              }
              goto LABEL_431;
            }
            if ( v18->texId_78 != 0x31 )
            {
              if ( v18->texId_78 != 0xF2 )
                goto LABEL_431;
              v258 = v459[0];
              v259 = v459[0] - 0xAF;
              v18->texId_78 = 0xA5;
              HIDWORD(v326) = 0x100000;
              if ( v259 > 0xE )
              {
                if ( v258 > 0x100 )
                {
                  LODWORD(v326) = 4;
                  v260 = KeyCodeMappingTable(v337, v326);
                }
                else
                {
                  LODWORD(v326) = 3;
                  v260 = KeyCodeMappingTable(v339, v326);
                }
              }
              else
              {
                LODWORD(v326) = 5;
                v260 = KeyCodeMappingTable(v341, v326);
              }
              qmemcpy(v459, v260, sizeof(v459));
              v18->u0_11C = *(float *)&v459[1];
              v18->u1_120 = *(float *)&v459[3];
              v18->v0_124 = *(float *)&v459[2];
              v18->v1_128 = *(float *)&v459[4];
              v75 = 0.0;
              v18->pos0_94.x = 0.0;
              v18->pos0_94.y = 0.0;
              v97 = *(float *)&v459[5];
              v261 = *(float *)&v459[5] * 0.5;
              if ( v18->size0_W_DC >= v261 )
              {
                v263 = 0.5;
              }
              else
              {
                v262 = v261 - v18->size0_W_DC;
                v263 = 0.5;
                v462 = v262;
                v18->pos0_94.x = 0.0 - v462;
              }
              v101 = *(float *)&v459[6];
              v264 = *(float *)&v459[6] * v263;
              if ( v18->size0_H_E0 >= v264 )
              {
LABEL_411:
                v104 = v101;
              }
              else
              {
                v462 = v264 - v18->size0_H_E0;
                v265 = 0.0 - v263 * v462;
                v104 = *(float *)&v459[6];
                v18->pos0_94.y = v265;
              }
LABEL_412:
              pIdFile_v1 = v460;
              pIdFile_v2 = v461;
              v18->size0_H_E0 = v104 * v458;
              v18->size0_W_DC = v97 * 0.6000000238418579;
              goto LABEL_432;
            }
            if ( (unsigned int)iLastUsedController < ControllerType_XInput )
            {
LABEL_419:
              v75 = 0.0;
              v18->u0_11C = 0.0;
              v18->u1_120 = 0.0;
              v18->v0_124 = 0.0;
              v18->v1_128 = 0.0;
              goto LABEL_432;
            }
            v18->texId_78 = 0xA5;
            qmemcpy(v459, ConvertValueToDataBlock(v335, 0x10000000000002LL), sizeof(v459));
            v18->u0_11C = *(float *)&v459[1];
            v18->u1_120 = *(float *)&v459[3];
            v18->v0_124 = *(float *)&v459[2];
            v18->v1_128 = *(float *)&v459[4];
            v213 = *(float *)&v459[5];
            v266 = *(float *)&v459[5] * 0.5;
            if ( v18->size0_W_DC >= v266 )
            {
              v218 = 0.5;
            }
            else
            {
              v267 = v266 - v18->size0_W_DC;
              v268 = v18->pos0_94.x;
              v462 = v267;
              v269 = v268 - v462 * 0.5;
              v218 = 0.5;
              v18->pos0_94.x = v269;
            }
            v219 = *(float *)&v459[6];
            v220 = *(float *)&v459[6] * v218;
            if ( v18->size0_H_E0 >= v220 )
            {
LABEL_356:
              v224 = v219;
            }
            else
            {
LABEL_355:
              v221 = v220 - v18->size0_H_E0;
              v222 = v18->pos0_94.y;
              v462 = v221;
              v223 = v222 - v218 * v462;
              v224 = *(float *)&v459[6];
              v18->pos0_94.y = v223;
            }
            v18->pos0_94.y = 15.0;
            v18->size0_H_E0 = v224 * v458;
            v18->size0_W_DC = v213 * 0.6000000238418579;
            goto LABEL_430;
          default:
            goto LABEL_431;
        }
      }
    }
    else if ( g_IDSystemSetException != 2 || v18->texId_78 != 0xA5 )
    {
      goto LABEL_70;
    }
    v18->texId_78 = 0xB5;
    v18->size0_W_DC = 64.0;
    v18->pos0_94.x = v18->pos0_94.x - 2.0;
    v18->pos0_94.y = v18->pos0_94.y - 1.0;
    goto LABEL_70;
  }
LABEL_599:
  v310 = dword_859818;
  v311 = 0;
  if ( Attr != 1 )
  {
    v312 = this_;
    if ( this_->m_maxId_0 > 0 )
    {
      v313 = 0;
      do
      {
        v314 = v312->m_IdUnit_50;
        be_flag_0 = v314[v313].be_flag_0;
        if ( be_flag_0 != 0xFF && (be_flag_0 & 2) != 0 )
          v314[v313].be_flag_0 = be_flag_0 & 0xFD;
        ++v311;
        ++v313;
      }
      while ( v311 < v312->m_maxId_0 );
    }
  }
  if ( (markNo == 0x24 || markNo == 3) && byte_859814 == 1 )
    byte_859814 = 0;
  switch ( markNo )
  {
    case 9u:
      if ( byte_859814 == 2 )
        byte_859814 = 0;
      goto LABEL_644;
    case 0x25u:
      if ( byte_859814 == 3 )
      {
        byte_859814 = 0;
        byte_859815 = 0;
      }
      v316 = v310 == 6;
      goto LABEL_642;
    case 0x24u:
      v316 = v310 == 1;
      goto LABEL_642;
    case 3u:
      v316 = v310 == 2;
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
    case 0x22u:
      v316 = v310 == 5;
      goto LABEL_642;
    case 0xEu:
      v316 = v310 == 7;
      goto LABEL_642;
    case 6u:
      v316 = v310 == 8;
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
    v316 = v310 == 0xA;
LABEL_642:
    if ( v316 )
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
// 859814: using guessed type char byte_859814;
// 859815: using guessed type char byte_859815;
// 859816: using guessed type char byte_859816;
// 859817: using guessed type char g_EngControllerSetup;
// 859818: using guessed type int dword_859818;
// 85981C: using guessed type int g_IDSystemSetException;
// 859B58: using guessed type float flt_859B58;
// 859B5C: using guessed type float flt_859B5C;
// 859B68: using guessed type int dword_859B68;
// 859B6C: using guessed type float flt_859B6C;
// 859B70: using guessed type float flt_859B70;
// 859B74: using guessed type float flt_859B74;
// 859B78: using guessed type float flt_859B78;
// 859B7C: using guessed type float flt_859B7C;
// 859B80: using guessed type float flt_859B80;
// 863A58: using guessed type char QTEactive;
// 863A5C: using guessed type int lastUsedControllerID;
// 87CF10: using guessed type int HapLanternBtn;

//======================================================================
// IDSystem::trans
// FO: 0x002494F0 | RVA: 0x0024A0F0 | VA: 0x0064A0F0 | address: VERIFIED
// 1.1.0 FO: 0x00249620 | RVA: 0x0024A220 | VA: 0x0064A220 | code: same
// called by: MercSysMoveMain, MercSysMoveStart, MercSysResultMove, ScoreMove, SubScreenTask, WinMain, cCard::MainLoop, cCard::screenTrans
//======================================================================
void __thiscall IDSystem::trans(IDSystem *this)
{
  int v2; // ebx
  ID_UNIT *i; // esi
  uint8_t be_flag_0; // al

  if ( (pG->Flags_DISP_0_58 & DPF_ID_SYSTEM) == 0 )
  {
    v2 = 0;
    for ( i = this->m_IdUnit_50; v2 < this->m_maxId_0; ++i )
    {
      if ( ((pG->Flags_DISP_0_58 & DPF_COCKPIT) == 0 || i->otType_8C != 0x13)
        && ((0x80000000 >> (i->classNo_2 & 0x1F)) & this->m_disp_off_2C[i->classNo_2 >> 5]) == 0 )
      {
        be_flag_0 = i->be_flag_0;
        if ( i->be_flag_0 != 0xFF && (be_flag_0 & 1) != 0 && (be_flag_0 & 8) != 0 && !i->pParent_68 )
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
// 8069CC: using guessed type float flt_8069CC;
// 859820: using guessed type float flt_859820;

