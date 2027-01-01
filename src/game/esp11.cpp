// game/esp11.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 12 | FO 0x001F46E0 .. 0x006FC510

#include "bio4.h"

// ---- Globals used only by this file ----
float flt_8028C4 = 1.5707964; // weak | EXE VA 0x00C018C4 (1.1.0: 0x00C028C4) VERIFIED
float flt_857FC4; // weak | EXE VA 0x00C54744 (1.1.0: 0x00C57FC4) VERIFIED

//======================================================================
// cEsp11::cEsp11
// FO: 0x001F46E0 | RVA: 0x001F52E0 | VA: 0x005F52E0 | address: VERIFIED
// 1.1.0 FO: 0x001F4810 | RVA: 0x001F5410 | VA: 0x005F5410 | code: same
// called by: nobody found
//======================================================================
cEsp11 *__thiscall cEsp11::cEsp11(cEsp11 *this)
{
  cEsp::cEsp(this);
  this->__vftable = &cEsp11::`vftable';
  return this;
}

//======================================================================
// Esp11_SetParam
// FO: 0x001F4720 | RVA: 0x001F5320 | VA: 0x005F5320 | address: VERIFIED
// 1.1.0 FO: 0x001F4850 | RVA: 0x001F5450 | VA: 0x005F5450 | code: same
// called by: cEsp11::SetFreeWork, cEsp11::move
//======================================================================
void __usercall Esp11_SetParam(cEsp11 *pEsp@<esi>)
{
  cLight *pLi; // eax
  cParts *m_pParts_2C; // eax
  float v3; // [esp+0h] [ebp-Ch]
  float v4; // [esp+8h] [ebp-4h]

  pLi = pEsp->m_Free.pLi;
  if ( pLi )
  {
    pLi->Pos_10 = pEsp->m_Pos_34;
    m_pParts_2C = pEsp->m_pParts_2C;
    if ( m_pParts_2C != pEffParentWorld )
      PSMTXMultVec(m_pParts_2C->mat_C, &pEsp->m_Free.pLi->Pos_10, &pEsp->m_Free.pLi->Pos_10);
    v4 = pEsp->m_Size_mul_7C * pEsp->m_Size_base_x_74 * 10.0;
    pEsp->m_Free.pLi->Radius_1C = v4;
    v3 = pEsp->m_Col_a_98 / 255.0;
    pEsp->m_Free.pLi->Col_20.r = (int)(pEsp->m_Col_r_8C * (double)pEsp->m_Free.Base_col.r / 255.0);
    pEsp->m_Free.pLi->Col_20.g = (int)(pEsp->m_Col_g_90 * (double)pEsp->m_Free.Base_col.g / 255.0);
    pEsp->m_Free.pLi->Col_20.b = (int)(pEsp->m_Col_b_94 * (double)pEsp->m_Free.Base_col.b / 255.0);
    pEsp->m_Free.pLi->Col_20.a = (int)((double)pEsp->m_Free.Base_col.a * v3 * 0.5);
  }
}

//======================================================================
// cEsp11::SetFreeWork
// FO: 0x001F48F0 | RVA: 0x001F54F0 | VA: 0x005F54F0 | address: VERIFIED
// 1.1.0 FO: 0x001F4A20 | RVA: 0x001F5620 | VA: 0x005F5620 | code: same
// called by: nobody found
//======================================================================
BOOL __thiscall cEsp11::SetFreeWork(cEsp11 *this, cEspSeqTbl *pSeq, uint32_t *pRand_seed)
{
  bool v4; // zf
  uint8_t Kind; // al
  cLight *v7; // eax

  this->m_Free.Kind = pSeq->Work8[0];
  v4 = this->m_Free.Kind == 2;
  this->m_Free.CutNo = pSeq->Work8[1];
  this->m_Free.LitNo = pSeq->Work8[2];
  this->m_Free.Type = pSeq->Work8[3];
  this->m_Free.ToolState = pSeq->hitType_FC;
  if ( v4 )
    *(_DWORD *)&this->m_Free.CutNo = 0x1000008;
  Kind = this->m_Free.Kind;
  if ( Kind < 2u )
  {
    v7 = cLightMgr::create_1(&LightMgr, (LIT_TYPE)(Kind != 0), this->m_Free.CutNo, this->m_Free.LitNo, 0);
    this->m_Free.pLi = v7;
    if ( !v7 )
    {
      cLog::err_nullsubver(
        0,
        0,
        "ESP11 : LightId[Kind:%d cut:%d no:%d] no data",
        this->m_Free.Kind,
        this->m_Free.CutNo,
        this->m_Free.LitNo);
      return 0;
    }
    v7->be_flag_4 |= 0x40u;
    this->m_Free.Base_col = this->m_Free.pLi->Col_20;
    if ( this->m_Free.Type )
    {
      if ( this->m_Free.Type != 1 )
      {
        cLog::err_nullsubver(0, 0, "ESP11 : LightType[%d] invalid", this->m_Free.Type);
        return 0;
      }
      Esp11_SetParam(this);
    }
    return 1;
  }
  else if ( Kind == 3 )
  {
    this->m_Free.pLi = 0;
    return 1;
  }
  else
  {
    cLog::err_nullsubver(0, 0, "ESP11 : LightKind[%d] invalid", Kind);
    return 0;
  }
}

//======================================================================
// get_dword_this_14_1F57C0
// FO: 0x001F4A90 | RVA: 0x001F5690 | VA: 0x005F5690 | address: VERIFIED
// 1.1.0 FO: 0x001F4BC0 | RVA: 0x001F57C0 | VA: 0x005F57C0 | code: same
// called by: nobody found
//======================================================================
int __thiscall get_dword_this_14_1F57C0(_DWORD *this)
{
  return *(this + 5);
}

//======================================================================
// Esp11_Create
// FO: 0x001F4AA0 | RVA: 0x001F56A0 | VA: 0x005F56A0 | address: VERIFIED
// 1.1.0 FO: 0x001F4BD0 | RVA: 0x001F57D0 | VA: 0x005F57D0 | code: same
// address taken by: EffSetId
//======================================================================
cEsp *__cdecl Esp11_Create()
{
  cEsp *v0; // eax
  cEsp *v1; // esi

  v0 = cEsp::operator_new();
  v1 = v0;
  if ( !v0 )
    return 0;
  cEsp::cEsp(v0);
  v1->__vftable = &cEsp11::`vftable';
  return v1;
}

//======================================================================
// cEsp11::cEsp11_dtor
// FO: 0x001F4AE0 | RVA: 0x001F56E0 | VA: 0x005F56E0 | address: VERIFIED
// 1.1.0 FO: 0x001F4C10 | RVA: 0x001F5810 | VA: 0x005F5810 | code: same
// GameCube name: cEsp11::~cEsp11
// called by: nobody found
//======================================================================
cEsp11 *__thiscall cEsp11::cEsp11_dtor(cEsp11 *this, char a2)
{
  cEsp::cEsp_dtor_0(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}

//======================================================================
// cEsp11::move
// FO: 0x001F4B10 | RVA: 0x001F5710 | VA: 0x005F5710 | address: VERIFIED
// 1.1.0 FO: 0x001F4C40 | RVA: 0x001F5840 | VA: 0x005F5840 | code: same
// called by: nobody found
//======================================================================
void __thiscall cEsp11::move(cEsp11 *this)
{
  cLight *pLi; // eax
  uint16_t m_Life_max_B8; // ax

  if ( this->m_Free.ToolState )
    EffSetToolState(this->m_Free.ToolState);
  pLi = this->m_Free.pLi;
  if ( pLi && (pLi->be_flag_4 & 0x201) != 1 )
  {
    this->m_Free.pLi = 0;
LABEL_6:
    PushEsp(this);
    return;
  }
  if ( this->m_Free.Type == 1 )
  {
    if ( cEsp::CommonMove(this) )
      Esp11_SetParam(this);
  }
  else
  {
    m_Life_max_B8 = this->m_Life_max_B8;
    if ( m_Life_max_B8 && m_Life_max_B8 <= this->m_Life_time_BA )
      goto LABEL_6;
    ++this->m_Life_time_BA;
  }
}

//======================================================================
// cManager_cLight_::deleteList
// FO: 0x001F4BB0 | RVA: 0x001F57B0 | VA: 0x005F57B0 | address: VERIFIED
// 1.1.0 FO: 0x001F4CE0 | RVA: 0x001F58E0 | VA: 0x005F58E0 | code: same
// called by: ItemExamine::quit, cManager_cLight_::destroy, sscrnLightClear
//======================================================================
void __thiscall cManager_cLight_::deleteList(cManager_cLight_ *this, cLight *a2)
{
  cLight *m_pAlive_14; // eax
  cLight *pNext_8; // ecx

  if ( (a2->be_flag_4 & 0x201) == 1 )
  {
    m_pAlive_14 = this->m_pAlive_14;
    if ( m_pAlive_14 == a2 )
    {
      this->m_pAlive_14 = (cLight *)a2->pNext_8;
      a2->pNext_8 = 0;
    }
    else if ( m_pAlive_14->pNext_8 )
    {
      while ( 1 )
      {
        pNext_8 = (cLight *)m_pAlive_14->pNext_8;
        if ( pNext_8 == a2 )
          break;
        m_pAlive_14 = (cLight *)m_pAlive_14->pNext_8;
        if ( !pNext_8->pNext_8 )
          return;
      }
      m_pAlive_14->pNext_8 = a2->pNext_8;
      a2->pNext_8 = 0;
    }
  }
}

//======================================================================
// cManager_cLight_::destroy
// FO: 0x001F4C20 | RVA: 0x001F5820 | VA: 0x005F5820 | address: VERIFIED
// 1.1.0 FO: 0x001F4D50 | RVA: 0x001F5950 | VA: 0x005F5950 | code: same
// called by: Light05_Move, cEsp11::Destruct, cSubChar::cSubChar_dtor, cSubChar::cSubChar_dtor_0, lightMove
//======================================================================
void __thiscall cManager_cLight_::destroy(cManager_cLight_ *this, cLight *a2)
{
  if ( a2 )
  {
    cManager_cLight_::deleteList(this, a2);
    if ( this->m_DieTimelag_10 )
    {
      if ( this->m_DieTimelag_10 == 1 )
      {
        a2->be_flag_4 |= 0x600u;
      }
      else if ( this->m_DieTimelag_10 == 2 )
      {
        a2->be_flag_4 |= 0x200u;
      }
    }
    else if ( (a2->be_flag_4 & 0x201) == 1 )
    {
      a2->cUnit_dtor(a2, 1);
      a2->be_flag_4 = 0;
    }
  }
}

//======================================================================
// cEsp11::Destruct
// FO: 0x001F4CA0 | RVA: 0x001F58A0 | VA: 0x005F58A0 | address: VERIFIED
// 1.1.0 FO: 0x001F4DD0 | RVA: 0x001F59D0 | VA: 0x005F59D0 | code: same
// called by: nobody found
//======================================================================
void __thiscall cEsp11::Destruct(cEsp11 *this)
{
  cLight *pLi; // eax

  pLi = this->m_Free.pLi;
  if ( pLi )
  {
    if ( (pLi->be_flag_4 & 0x201) == 1 )
      cManager_cLight_::destroy(&LightMgr, pLi);
  }
}

//======================================================================
// cEsp11::GetpFreeWork
// FO: 0x001F4CD0 | RVA: 0x001F58D0 | VA: 0x005F58D0 | address: VERIFIED
// 1.1.0 FO: 0x001F4E00 | RVA: 0x001F5A00 | VA: 0x005F5A00 | code: same
// called by: nobody found
//======================================================================
ESP11_WK *__thiscall cEsp11::GetpFreeWork(cEsp11 *this)
{
  return &this->m_Free;
}

//======================================================================
// dynInit_flt_857FC4_plusPi_6FD110
// FO: 0x006FC510 | RVA: 0x006FD110 | VA: 0x00AFD110 | address: VERIFIED
// 1.1.0 FO: 0x006FD860 | RVA: 0x006FE460 | VA: 0x00AFE460 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_857FC4_plusPi_6FD110()
{
  flt_857FC4 = flt_8028C4 + 3.141592741012573;
}
// 8028C4: using guessed type float flt_8028C4;
// 857FC4: using guessed type float flt_857FC4;

