// game/atariInfo.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 28 | FO 0x00027D60 .. 0x00194DF0

#include "bio4.h"

//======================================================================
// cAtariInfo::on
// FO: 0x00027D60 | RVA: 0x00028960 | VA: 0x00428960 | address: VERIFIED
// 1.1.0 FO: 0x00027E30 | RVA: 0x00028A30 | VA: 0x00428A30 | code: same
// called by: nobody found
//======================================================================
void __thiscall cAtariInfo::on(cAtariInfo *this)
{
  this->m_flag_1A |= SAT_SCA_ENABLE|SAT_OBA_ENABLE;
}

//======================================================================
// cAtariInfo::onSca
// FO: 0x00027D70 | RVA: 0x00028970 | VA: 0x00428970 | address: VERIFIED
// 1.1.0 FO: 0x00027E40 | RVA: 0x00028A40 | VA: 0x00428A40 | code: same
// called by: nobody found
//======================================================================
void __thiscall cAtariInfo::onSca(cAtariInfo *this)
{
  this->m_flag_1A |= SAT_SCA_ENABLE;
}

//======================================================================
// cAtariInfo::offSca
// FO: 0x00027D80 | RVA: 0x00028980 | VA: 0x00428980 | address: VERIFIED
// 1.1.0 FO: 0x00027E50 | RVA: 0x00028A50 | VA: 0x00428A50 | code: same
// called by: nobody found
//======================================================================
void __thiscall cAtariInfo::offSca(cAtariInfo *this)
{
  this->m_flag_1A &= ~SAT_SCA_ENABLE;
}

//======================================================================
// cAtariInfo::offOba
// FO: 0x00027D90 | RVA: 0x00028990 | VA: 0x00428990 | address: VERIFIED
// 1.1.0 FO: 0x00027E60 | RVA: 0x00028A60 | VA: 0x00428A60 | code: same
// called by: nobody found
//======================================================================
void __thiscall cAtariInfo::offOba(cAtariInfo *this)
{
  this->m_flag_1A &= ~SAT_OBA_ENABLE;
}

//======================================================================
// cAtariInfo::init
// FO: 0x0009DFA0 | RVA: 0x0009EBA0 | VA: 0x0049EBA0 | address: VERIFIED
// 1.1.0 FO: 0x0009E060 | RVA: 0x0009EC60 | VA: 0x0049EC60 | code: same
// called by: SetEmBarred
//======================================================================
void __thiscall cAtariInfo::init(
        cAtariInfo *this,
        float ox,
        float oy,
        float oz,
        float rs,
        float ro,
        float ra,
        float h,
        int16_t pno,
        uint16_t hokan,
        uint16_t f)
{
  cAtariInfo::init0(this, ox, oy, oz, rs, ro, ra, h, pno, f, hokan);
}

//======================================================================
// cAtariInfo::cAtariInfo
// FO: 0x001945C0 | RVA: 0x001951C0 | VA: 0x005951C0 | address: VERIFIED
// 1.1.0 FO: 0x001946A0 | RVA: 0x001952A0 | VA: 0x005952A0 | code: same
// called by: cModel::cModel, cameraHitCheck
//======================================================================
cAtariInfo *__thiscall cAtariInfo::cAtariInfo(cAtariInfo *this)
{
  bzero(this, 0x4Cu);
  return this;
}

//======================================================================
// cAtariInfo::init2
// FO: 0x001945E0 | RVA: 0x001951E0 | VA: 0x005951E0 | address: VERIFIED
// 1.1.0 FO: 0x001946C0 | RVA: 0x001952C0 | VA: 0x005952C0 | code: same
// called by: nobody found
//======================================================================
void __thiscall cAtariInfo::init2(
        cAtariInfo *this,
        float a2,
        float a3,
        float a4,
        float a5,
        float a6,
        float a7,
        float a8,
        int16_t a9,
        uint16_t a10,
        int a11)
{
  this->m_offset_0.x = a2;
  this->m_parts_no_18 = a9;
  this->m_offset_0.y = a3;
  this->m_hokan_24 = a10;
  this->m_offset_0.z = a4;
  this->m_radius_n_1C = a5;
  this->m_flag_1A = a11 | SAT_SCA_ENABLE|SAT_OBA_ENABLE;
  this->m_radius_C = a5;
  this->m_pList_48 = 0;
  this->m_stat_26 = 1;
  this->m_radius2_n_20 = a6;
  this->m_radius2_10 = a6;
  this->m_radius3_2C = a7;
  this->m_height_14 = a8;
}

//======================================================================
// cAtariInfo::init0
// FO: 0x00194660 | RVA: 0x00195260 | VA: 0x00595260 | address: VERIFIED
// 1.1.0 FO: 0x00194740 | RVA: 0x00195340 | VA: 0x00595340 | code: same
// called by: R202Init, R224Init, R502_SwitchElevatorState, SetBar, SetBarrel, SetBox, SetBull, SetDoor (+74 more)
//======================================================================
void __thiscall cAtariInfo::init0(
        cAtariInfo *this,
        float ox,
        float oy,
        float oz,
        float rs,
        float ro,
        float ra,
        float h,
        int16_t pno,
        uint16_t f,
        uint16_t hokan)
{
  this->m_offset_0.x = ox;
  this->m_hokan_24 = hokan;
  this->m_offset_0.y = oy;
  this->m_parts_no_18 = pno;
  this->m_offset_0.z = oz;
  this->m_radius_n_1C = rs;
  this->m_pList_48 = 0;
  this->m_radius_C = rs;
  this->m_stat_26 = 1;
  this->m_flag_1A = f | SAT_TOP_WK|SAT_SCA_ENABLE|SAT_OBA_ENABLE;
  this->m_radius2_n_20 = ro;
  this->m_radius2_10 = ro;
  this->m_radius3_2C = ra;
  this->m_height_14 = h;
}

//======================================================================
// cAtariInfo::set
// FO: 0x001946E0 | RVA: 0x001952E0 | VA: 0x005952E0 | address: VERIFIED
// 1.1.0 FO: 0x001947C0 | RVA: 0x001953C0 | VA: 0x005953C0 | code: same
// called by: EndPlDamage, EndSubDamage, cEm2c::move, cEm2d::move, cEm39::move, cSubChar::moveBehind, em2b_R1_Die_Event, em39_R1_Knife4Atk (+25 more)
//======================================================================
void __thiscall cAtariInfo::set(cAtariInfo *this, float rs, float ro, int h)
{
  int v4; // eax

  LOWORD(v4) = h;
  if ( h < 0 )
  {
    v4 = -h;
    this->m_radius2_10 = 100.0;
    this->m_radius_C = 100.0;
LABEL_3:
    this->m_hokan_24 = v4;
    this->m_radius_n_1C = rs;
    this->m_radius2_n_20 = ro;
    return;
  }
  if ( h )
    goto LABEL_3;
  this->m_hokan_24 = 0;
  this->m_radius_n_1C = rs;
  this->m_radius_C = rs;
  this->m_radius2_n_20 = ro;
  this->m_radius2_10 = ro;
}

//======================================================================
// cAtariInfo::add
// FO: 0x00194740 | RVA: 0x00195340 | VA: 0x00595340 | address: VERIFIED
// 1.1.0 FO: 0x00194820 | RVA: 0x00195420 | VA: 0x00595420 | code: same
// called by: nobody found
//======================================================================
void __thiscall cAtariInfo::add(cAtariInfo *this, cAtariInfo *pAt)
{
  cAtariInfo **p_m_pList_48; // eax
  cAtariInfo *v3; // ecx
  bool v4; // zf

  p_m_pList_48 = &this->m_pList_48;
  if ( this->m_pList_48 )
  {
    do
    {
      v3 = *p_m_pList_48;
      v4 = (*p_m_pList_48)->m_pList_48 == 0;
      p_m_pList_48 = &(*p_m_pList_48)->m_pList_48;
    }
    while ( !v4 );
    v3->m_pList_48 = pAt;
  }
  else
  {
    this->m_pList_48 = pAt;
  }
}

//======================================================================
// cAtariInfo::getSpeedVector
// FO: 0x00194780 | RVA: 0x00195380 | VA: 0x00595380 | address: VERIFIED
// 1.1.0 FO: 0x00194860 | RVA: 0x00195460 | VA: 0x00595460 | code: same
// called by: cSatMgr::checkAir, cSatMgr::scrAtCheckSphere, cSatMgr::scrAtCheckSphereAir
//======================================================================
void __thiscall cAtariInfo::getSpeedVector(cAtariInfo *this, cModel *pMod, Vec *pos_old, Vec *pos)
{
  int16_t m_parts_no_18; // ax
  cParts *PartsPtr; // [esp+Ch] [ebp-18h]
  Vec b; // [esp+14h] [ebp-10h] BYREF

  m_parts_no_18 = this->m_parts_no_18;
  if ( m_parts_no_18 )
  {
    PartsPtr = cModel::getPartsPtr(pMod, m_parts_no_18 - 1);
    b.x = this->m_offset_0.x;
    b.y = this->m_offset_0.y;
    b.z = this->m_offset_0.z;
    RotVector(&b, &pMod->ang_A0, &b);
    PSVECAdd(&PartsPtr->world_70, &b, pos);
    PSVECAdd(&PartsPtr->world_old_7C, &b, pos_old);
    pos->y = pMod->pos_94.y + this->m_radius_C;
    pos_old->y = pMod->pos_old_110.y + this->m_radius_C;
  }
  else
  {
    b.x = this->m_offset_0.x;
    b.y = this->m_radius_C + this->m_offset_0.y;
    b.z = this->m_offset_0.z;
    RotVector(&b, &pMod->ang_A0, &b);
    PSVECAdd(&pMod->pos_94, &b, pos);
    PSVECAdd(&pMod->pos_old_110, &b, pos_old);
  }
}

//======================================================================
// cAtariInfo::move
// FO: 0x001948D0 | RVA: 0x001954D0 | VA: 0x005954D0 | address: VERIFIED
// 1.1.0 FO: 0x001949B0 | RVA: 0x001955B0 | VA: 0x005955B0 | code: same
// called by: cEm09::move, cEm10::move, cEm18::move, cEm21::move, cEm22::move, cEm23::move, cEm24::move, cEm25::move (+41 more)
//======================================================================
void __thiscall cAtariInfo::move(cAtariInfo *this)
{
  int m_hokan_24; // eax
  double v2; // st7
  double m_radius_n_1C; // st6

  m_hokan_24 = this->m_hokan_24;
  if ( (_WORD)m_hokan_24 )
  {
    v2 = (double)m_hokan_24;
    m_radius_n_1C = this->m_radius_n_1C;
    this->m_hokan_24 = m_hokan_24 - 1;
    this->m_radius_C = (m_radius_n_1C - this->m_radius_C) / v2 + this->m_radius_C;
    this->m_radius2_10 = (this->m_radius2_n_20 - this->m_radius2_10) / v2 + this->m_radius2_10;
  }
}

//======================================================================
// cAtariInfo::connect
// FO: 0x00194920 | RVA: 0x00195520 | VA: 0x00595520 | address: VERIFIED
// 1.1.0 FO: 0x00194A00 | RVA: 0x00195600 | VA: 0x00595600 | code: same
// called by: nobody found
//======================================================================
void __thiscall cAtariInfo::connect(cAtariInfo *this, cModel *pModS)
{
  pModS->atari_2B4.m_flag_1A &= ~(SAT_SCA_ENABLE|SAT_OBA_ENABLE);
  this->m_pMod_28 = pModS;
}

//======================================================================
// cAtariInfo::getPos
// FO: 0x00194940 | RVA: 0x00195540 | VA: 0x00595540 | address: VERIFIED
// 1.1.0 FO: 0x00194A20 | RVA: 0x00195620 | VA: 0x00595620 | code: same
// called by: At_em_sphere_rect_ck, At_em_sphere_sphere_ck, EmAtCheck
//======================================================================
void __thiscall cAtariInfo::getPos(cAtariInfo *this, cModel *pMod, Vec *pos)
{
  int16_t m_parts_no_18; // ax
  cParts *PartsPtr; // eax
  Vec b; // [esp+Ch] [ebp-10h] BYREF

  RotVector(&this->m_offset_0, &pMod->ang_A0, &b);
  m_parts_no_18 = this->m_parts_no_18;
  if ( m_parts_no_18 )
  {
    PartsPtr = cModel::getPartsPtr(pMod, m_parts_no_18 - 1);
    PSVECAdd(&PartsPtr->world_70, &b, pos);
  }
  else
  {
    PSVECAdd(&pMod->pos_94, &b, pos);
  }
}

//======================================================================
// cAtariInfo::setPriority
// FO: 0x001949E0 | RVA: 0x001955E0 | VA: 0x005955E0 | address: VERIFIED
// 1.1.0 FO: 0x00194AC0 | RVA: 0x001956C0 | VA: 0x005956C0 | code: same
// called by: EmCatchPLSet, EmCatchSubSet, EndPlDamage, EndSubDamage, R208_moveObject_49F750, R334_playerDamageMotion_426470, R502_SwitchElevatorState, R518_setPosAng_3C2540 (+56 more)
//======================================================================
void __thiscall cAtariInfo::setPriority(cAtariInfo *this, PRIORITY pri)
{
  SAT_TYPE m_flag_1A; // ax

  this->m_flag_1A &= ~(SAT_OBJ_ADJ_CANCEL1|SAT_OBJ_ADJ_CANCEL2|SAT_OBJ_ADJ_CANCEL3);
  m_flag_1A = this->m_flag_1A;
  switch ( pri )
  {
    case PRI_LV1:
      this->m_flag_1A = m_flag_1A | SAT_OBJ_ADJ_CANCEL1;
      break;
    case PRI_LV2:
      this->m_flag_1A = m_flag_1A | SAT_OBJ_ADJ_CANCEL2;
      break;
    case PRI_LV3:
      this->m_flag_1A = m_flag_1A | SAT_OBJ_ADJ_CANCEL3;
      break;
  }
}

//======================================================================
// cAtariInfo::init3
// FO: 0x00194A30 | RVA: 0x00195630 | VA: 0x00595630 | address: VERIFIED
// 1.1.0 FO: 0x00194B10 | RVA: 0x00195710 | VA: 0x00595710 | code: same
// called by: nobody found
//======================================================================
void __thiscall cAtariInfo::init3(
        cAtariInfo *this,
        cModel *pMod,
        float ox,
        float oy,
        float oz,
        float rs,
        float ro,
        float ra,
        float h,
        int16_t pno,
        uint16_t hokan,
        uint16_t f)
{
  cAtariInfo **p_m_pList_48; // eax
  cAtariInfo *v13; // edx
  bool v14; // zf

  this->m_offset_0.x = ox;
  this->m_parts_no_18 = pno;
  this->m_offset_0.y = oy;
  this->m_hokan_24 = hokan;
  this->m_offset_0.z = oz;
  this->m_radius_n_1C = rs;
  this->m_stat_26 = 1;
  this->m_radius_C = rs;
  this->m_flag_1A = f | SAT_SCA_ENABLE|SAT_OBA_ENABLE;
  this->m_radius2_n_20 = ro;
  p_m_pList_48 = &pMod->atari_2B4.m_pList_48;
  this->m_radius2_10 = ro;
  this->m_pList_48 = 0;
  this->m_radius3_2C = ra;
  this->m_height_14 = h;
  if ( pMod->atari_2B4.m_pList_48 )
  {
    do
    {
      v13 = *p_m_pList_48;
      v14 = (*p_m_pList_48)->m_pList_48 == 0;
      p_m_pList_48 = &(*p_m_pList_48)->m_pList_48;
    }
    while ( !v14 );
    v13->m_pList_48 = this;
  }
  else
  {
    pMod->atari_2B4.m_pList_48 = this;
  }
}

//======================================================================
// cAtariInfo::release
// FO: 0x00194AE0 | RVA: 0x001956E0 | VA: 0x005956E0 | address: VERIFIED
// 1.1.0 FO: 0x00194BC0 | RVA: 0x001957C0 | VA: 0x005957C0 | code: same
// called by: nobody found
//======================================================================
void __thiscall cAtariInfo::release(cAtariInfo *this, cModel *pModC)
{
  cModel *m_pMod_28; // esi
  int16_t m_parts_no_18; // ax
  cModel *v5; // edi
  cParts *PartsPtr; // eax
  int16_t v7; // ax
  cParts *v8; // eax
  Vec dst; // [esp+18h] [ebp-4Ch] BYREF
  Vec src; // [esp+24h] [ebp-40h] BYREF
  Vec a; // [esp+30h] [ebp-34h] BYREF
  Vec ab; // [esp+3Ch] [ebp-28h] BYREF
  Vec pos1; // [esp+48h] [ebp-1Ch] BYREF
  Vec b; // [esp+54h] [ebp-10h] BYREF

  m_pMod_28 = this->m_pMod_28;
  if ( m_pMod_28 )
  {
    m_pMod_28->atari_2B4.m_flag_1A |= SAT_SCA_ENABLE|SAT_OBA_ENABLE;
    this->m_pMod_28 = 0;
    RotVector(&this->m_offset_0, &pModC->ang_A0, &b);
    m_parts_no_18 = this->m_parts_no_18;
    if ( m_parts_no_18 )
    {
      v5 = pModC;
      PartsPtr = cModel::getPartsPtr(pModC, m_parts_no_18 - 1);
      PSVECAdd(&PartsPtr->world_70, &b, &ab);
    }
    else
    {
      PSVECAdd(&pModC->pos_94, &b, &ab);
      v5 = pModC;
    }
    RotVector(&m_pMod_28->atari_2B4.m_offset_0, &m_pMod_28->ang_A0, &b);
    v7 = m_pMod_28->atari_2B4.m_parts_no_18;
    if ( v7 )
    {
      v8 = cModel::getPartsPtr(m_pMod_28, v7 - 1);
      PSVECAdd(&v8->world_70, &b, &pos1);
    }
    else
    {
      PSVECAdd(&m_pMod_28->pos_94, &b, &pos1);
    }
    if ( v5->pos_94.y > (double)ab.y )
      ab.y = v5->pos_94.y + 250.0;
    if ( m_pMod_28->pos_94.y > (double)pos1.y )
      pos1.y = m_pMod_28->pos_94.y + 250.0;
    if ( cSatMgr::hitCheck(&SatMgr, &ab, &pos1, &a, &src, (SAT_TYPE)0, 0) )
    {
      PSVECScale(&src, &dst, m_pMod_28->atari_2B4.m_radius2_10);
      PSVECAdd(&a, &dst, &m_pMod_28->pos_94);
      m_pMod_28->pos_94.y = cSatMgr::getFloor(&SatMgr, &m_pMod_28->pos_94, 0, 600.0, 100000.0, 0);
    }
  }
}

//======================================================================
// sub_195910
// FO: 0x00194D10 | RVA: 0x00195910 | VA: 0x00595910 | address: VERIFIED
// 1.1.0 FO: 0x00194DF0 | RVA: 0x001959F0 | VA: 0x005959F0 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
_DWORD *__cdecl sub_195910(_DWORD *a1, int a2)
{
  *a1 |= a2;
  return a1;
}

//======================================================================
// Flags_STOP_SetFlag
// FO: 0x00194D20 | RVA: 0x00195920 | VA: 0x00595920 | address: VERIFIED
// 1.1.0 FO: 0x00194E00 | RVA: 0x00195A00 | VA: 0x00595A00 | code: same
// called by: nobody found
//======================================================================
void __cdecl Flags_STOP_SetFlag(int a1)
{
  pG->Flags_STOP_0_170 |= a1;
}

//======================================================================
// get_dword_this_10_195A20
// FO: 0x00194D40 | RVA: 0x00195940 | VA: 0x00595940 | address: VERIFIED
// 1.1.0 FO: 0x00194E20 | RVA: 0x00195A20 | VA: 0x00595A20 | code: same
// called by: nobody found
//======================================================================
int __thiscall get_dword_this_10_195A20(_DWORD *this)
{
  return *(this + 4);
}

//======================================================================
// field_set_4_195950
// FO: 0x00194D50 | RVA: 0x00195950 | VA: 0x00595950 | address: VERIFIED
// 1.1.0 FO: 0x00194E30 | RVA: 0x00195A30 | VA: 0x00595A30 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
// Microsoft VisualC 2-14/net runtime
int __thiscall field_set_4_195950(_DWORD *this, int a2)
{
  *(this + 4) = a2;
  return a2;
}

//======================================================================
// get_dword_this_24_195A40
// FO: 0x00194D60 | RVA: 0x00195960 | VA: 0x00595960 | address: VERIFIED
// 1.1.0 FO: 0x00194E40 | RVA: 0x00195A40 | VA: 0x00595A40 | code: same
// called by: nobody found
//======================================================================
int __thiscall get_dword_this_24_195A40(_DWORD *this)
{
  return *(this + 9);
}

//======================================================================
// THIS_PTR_ADDR_195A50
// FO: 0x00194D70 | RVA: 0x00195970 | VA: 0x00595970 | address: VERIFIED
// 1.1.0 FO: 0x00194E50 | RVA: 0x00195A50 | VA: 0x00595A50 | code: same
// called by: nobody found
//======================================================================
void *__thiscall THIS_PTR_ADDR_195A50(void *this)
{
  return this;
}

//======================================================================
// THIS_PTR_ADDR_195A70
// FO: 0x00194D90 | RVA: 0x00195990 | VA: 0x00595990 | address: VERIFIED
// 1.1.0 FO: 0x00194E70 | RVA: 0x00195A70 | VA: 0x00595A70 | code: same
// called by: nobody found
//======================================================================
void *__thiscall THIS_PTR_ADDR_195A70(void *this)
{
  return this;
}

//======================================================================
// field_set_0x26_1959B0
// FO: 0x00194DB0 | RVA: 0x001959B0 | VA: 0x005959B0 | address: VERIFIED
// 1.1.0 FO: 0x00194E90 | RVA: 0x00195A90 | VA: 0x00595A90 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
char __thiscall field_set_0x26_1959B0(_BYTE *this, char a2)
{
  *(this + 0x26) = a2;
  return a2;
}

//======================================================================
// get_bool_this_26_195AA0
// FO: 0x00194DC0 | RVA: 0x001959C0 | VA: 0x005959C0 | address: VERIFIED
// 1.1.0 FO: 0x00194EA0 | RVA: 0x00195AA0 | VA: 0x00595AA0 | code: same
// called by: nobody found
//======================================================================
char __thiscall get_bool_this_26_195AA0(_BYTE *this)
{
  return *(this + 0x26);
}

//======================================================================
// saveStopFlags_1959D0
// FO: 0x00194DD0 | RVA: 0x001959D0 | VA: 0x005959D0 | address: VERIFIED
// 1.1.0 FO: 0x00194EB0 | RVA: 0x00195AB0 | VA: 0x00595AB0 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void __thiscall saveStopFlags_1959D0(_DWORD *this)
{
  *(this + 0xA) = pG->Flags_STOP_0_170;
}

//======================================================================
// restoreStopFlags_1959F0
// FO: 0x00194DF0 | RVA: 0x001959F0 | VA: 0x005959F0 | address: VERIFIED
// 1.1.0 FO: 0x00194ED0 | RVA: 0x00195AD0 | VA: 0x00595AD0 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
//======================================================================
Flags_STOP_0 __thiscall restoreStopFlags_1959F0(_DWORD *this)
{
  Flags_STOP_0 result; // eax

  result = *(this + 0xA);
  pG->Flags_STOP_0_170 = result;
  return result;
}

