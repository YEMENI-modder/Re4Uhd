// game/db_log.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 21 | FO 0x001A6800 .. 0x001A6F60

#include "bio4.h"

// ---- Globals used only by this file ----
cLog *pLog; // EXE VA 0x00C4E494 (1.1.0: 0x00C51D14) LIKELY
int disp_rep_cnt_381; // weak | EXE VA 0x00C4E4A0 (1.1.0: 0x00C51D20) VERIFIED

//======================================================================
// cLog::modeSet
// FO: 0x001A6800 | RVA: 0x001A7400 | VA: 0x005A7400 | address: VERIFIED
// 1.1.0 FO: 0x001A68F0 | RVA: 0x001A74F0 | VA: 0x005A74F0 | code: same
// called by: nobody found
//======================================================================
BOOL __thiscall cLog::modeSet(cLog *this, int16_t x, int16_t y, uint8_t dispTime, uint8_t dispNum)
{
  this->m_DispTime = dispTime;
  this->m_DispNum = dispNum;
  return 1;
}

//======================================================================
// cLog::dispLineNum
// FO: 0x001A6820 | RVA: 0x001A7420 | VA: 0x005A7420 | address: VERIFIED
// 1.1.0 FO: 0x001A6910 | RVA: 0x001A7510 | VA: 0x005A7510 | code: same
// called by: nobody found
//======================================================================
BOOL __thiscall cLog::dispLineNum(cLog *this, __int16 x, __int16 y)
{
  int v4; // esi

  v4 = 0;
  if ( this->m_DispNum )
  {
    do
    {
      eprintf(x, y, 0, 0, "%02d");
      ++v4;
      y += 0xE;
    }
    while ( v4 < this->m_DispNum );
  }
  return 1;
}

//======================================================================
// cLog::on
// FO: 0x001A6890 | RVA: 0x001A7490 | VA: 0x005A7490 | address: VERIFIED
// 1.1.0 FO: 0x001A6980 | RVA: 0x001A7580 | VA: 0x005A7580 | code: same
// called by: nobody found
//======================================================================
BOOL __thiscall cLog::on(cLog *this, uint8_t time)
{
  this->m_DispTimer = time;
  return 1;
}

//======================================================================
// cLog::scrSet
// FO: 0x001A68B0 | RVA: 0x001A74B0 | VA: 0x005A74B0 | address: VERIFIED
// 1.1.0 FO: 0x001A69A0 | RVA: 0x001A75A0 | VA: 0x005A75A0 | code: same
// called by: nobody found
//======================================================================
BOOL __thiscall cLog::scrSet(cLog *this, int8_t s)
{
  int v2; // eax
  int v3; // edx

  v2 = this->m_ScrOfs + s;
  if ( v2 < 0 )
    v2 = 0;
  v3 = 0x64 - this->m_DispNum;
  if ( v2 <= v3 )
    this->m_ScrOfs = v2;
  else
    this->m_ScrOfs = v3;
  return 1;
}

//======================================================================
// cLog::add
// FO: 0x001A6900 | RVA: 0x001A7500 | VA: 0x005A7500 | address: VERIFIED
// 1.1.0 FO: 0x001A69F0 | RVA: 0x001A75F0 | VA: 0x005A75F0 | code: same
// called by: cLog::err, cLog::verr, cLog::vwarn, cLog::warn
//======================================================================
cLogWork *__thiscall cLog::add(cLog *this, uint32_t flag, uint32_t errId, char *mes, va_list ap)
{
  cLogWork *v6; // edi
  bool v7; // zf
  uint8_t v8; // dl
  int v9; // edx
  cLogWork *result; // eax
  char Source[256]; // [esp+10h] [ebp-104h] BYREF

  v6 = &this->m_Mes[this->m_BuffIdx];
  vsprintf(Source, mes, ap);
  this->m_Flag |= 2u;
  if ( errId && (!strcmp(v6->m_Str_8, Source) || v6->m_Id_0 == errId) )
  {
    v7 = (flag & 3) == 0;
    this->m_Flag |= 1u;
  }
  else
  {
    v8 = (this->m_BuffIdx + 1) % 0x64;
    this->m_BuffIdx = v8;
    v9 = v8;
    v6 = &this->m_Mes[v9];
    strncpy(this->m_Mes[v9].m_Str_8, Source, 0x3Fu);
    v7 = (flag & 1) == 0;
    v6->m_Str_8[0x3F] = 0;
    v6->m_Id_0 = errId;
  }
  result = v6;
  if ( v7 )
    this->m_DispTimer = this->m_DispTime;
  return result;
}

//======================================================================
// cLogWork::print
// FO: 0x001A6A20 | RVA: 0x001A7620 | VA: 0x005A7620 | address: VERIFIED
// 1.1.0 FO: 0x001A6B10 | RVA: 0x001A7710 | VA: 0x005A7710 | code: same
// called by: nobody found
//======================================================================
void __thiscall cLogWork::print(cLogWork *this, int x, int y)
{
  eprintf(x, y, this->m_Col_4, 0, this->m_Str_8);
}

//======================================================================
// cLogWork::clear
// FO: 0x001A6A50 | RVA: 0x001A7650 | VA: 0x005A7650 | address: VERIFIED
// 1.1.0 FO: 0x001A6B40 | RVA: 0x001A7740 | VA: 0x005A7740 | code: same
// called by: nobody found
//======================================================================
void __thiscall cLogWork::clear(cLogWork *this)
{
  this->m_Col_4 = 0;
  this->m_Id_0 = 0;
  this->m_Str_8[0] = 0;
}

//======================================================================
// cLog::vmes
// FO: 0x001A6A60 | RVA: 0x001A7660 | VA: 0x005A7660 | address: VERIFIED
// 1.1.0 FO: 0x001A6B50 | RVA: 0x001A7750 | VA: 0x005A7750 | code: same
// called by: cLog::mes
//======================================================================
void __thiscall cLog::vmes(cLog *this, uint32_t flag, uint8_t col, char *mes, va_list argptrt)
{
  uint8_t v6; // dl
  int v7; // edx
  cLogWork *v8; // edi
  char Source[256]; // [esp+4h] [ebp-104h] BYREF

  if ( (pG->Flags_DEBUG_3_6C & DBG_LOG_OFF) == 0 )
  {
    vsprintf(Source, mes, argptrt);
    v6 = (this->m_BuffIdx + 1) % 0x64;
    this->m_Flag |= 2u;
    this->m_BuffIdx = v6;
    v7 = v6;
    v8 = &this->m_Mes[v7];
    strncpy(this->m_Mes[v7].m_Str_8, Source, 0x3Fu);
    v8->m_Str_8[0x3F] = 0;
    v8->m_Id_0 = 0;
    if ( (flag & 1) == 0 )
      this->m_DispTimer = this->m_DispTime;
    v8->m_Col_4 = col;
  }
}

//======================================================================
// cLog::verr
// FO: 0x001A6B20 | RVA: 0x001A7720 | VA: 0x005A7720 | address: VERIFIED
// 1.1.0 FO: 0x001A6C10 | RVA: 0x001A7810 | VA: 0x005A7810 | code: same
// called by: nobody found
//======================================================================
void __thiscall cLog::verr(cLog *this, uint32_t flag, uint32_t errId, char *mes, va_list argptrt)
{
  if ( (pG->Flags_DEBUG_3_6C & DBG_LOG_OFF) == 0 )
    cLog::add(this, flag, errId, mes, argptrt)->m_Col_4 = 0x16;
}

//======================================================================
// cLog::vwarn
// FO: 0x001A6B60 | RVA: 0x001A7760 | VA: 0x005A7760 | address: VERIFIED
// 1.1.0 FO: 0x001A6C50 | RVA: 0x001A7850 | VA: 0x005A7850 | code: same
// called by: nobody found
//======================================================================
void __thiscall cLog::vwarn(cLog *this, uint32_t flag, uint32_t errId, char *mes, va_list argptrt)
{
  if ( (pG->Flags_DEBUG_3_6C & DBG_LOG_OFF) == 0 )
    cLog::add(this, flag, errId, mes, argptrt)->m_Col_4 = 0x10;
}

//======================================================================
// cLog::clear
// FO: 0x001A6BA0 | RVA: 0x001A77A0 | VA: 0x005A77A0 | address: VERIFIED
// 1.1.0 FO: 0x001A6C90 | RVA: 0x001A7890 | VA: 0x005A7890 | code: same
// called by: nobody found
//======================================================================
void __thiscall cLog::clear(cLog *this)
{
  cLogWork *m_Mes; // eax
  cLog *i; // ecx

  m_Mes = this->m_Mes;
  *(_WORD *)&this->m_DispTimer = 0;
  for ( i = this + 1; m_Mes < (cLogWork *)i; ++m_Mes )
  {
    m_Mes->m_Col_4 = 0;
    m_Mes->m_Id_0 = 0;
    m_Mes->m_Str_8[0] = 0;
  }
}

//======================================================================
// cLog::modeReset
// FO: 0x001A6BD0 | RVA: 0x001A77D0 | VA: 0x005A77D0 | address: VERIFIED
// 1.1.0 FO: 0x001A6CC0 | RVA: 0x001A78C0 | VA: 0x005A78C0 | code: same
// called by: nobody found
//======================================================================
BOOL __thiscall cLog::modeReset(cLog *this)
{
  this->m_DispTimer = 0;
  this->m_ScrOfs = 0;
  *(_WORD *)&this->m_DispTime = 0x55A;
  return 1;
}

//======================================================================
// cLog::disp
// FO: 0x001A6BF0 | RVA: 0x001A77F0 | VA: 0x005A77F0 | address: VERIFIED
// 1.1.0 FO: 0x001A6CE0 | RVA: 0x001A78E0 | VA: 0x005A78E0 | code: same
// called by: nobody found
//======================================================================
void __thiscall cLog::disp(cLog *this)
{
  int m_DispNum; // ecx
  int16_t m_By; // bx
  int v4; // edi
  int v5; // edx
  int v6; // eax
  int m_RepeatCtr; // ecx
  uint8_t m_DispTimer; // al
  int x; // [esp+4h] [ebp-8h]
  int v10; // [esp+8h] [ebp-4h]

  if ( (Joy[0].trg_18 & 0x1000) != 0 && (Joy[0].trg_18 & 0x10) != 0 )
    this->m_DispTimer = this->m_DispTime;
  if ( this->m_DispTimer )
  {
    m_DispNum = this->m_DispNum;
    m_By = this->m_By;
    v10 = 0;
    v4 = (this->m_BuffIdx - this->m_ScrOfs - m_DispNum + 0x65) % 0x64;
    if ( m_DispNum )
    {
      x = this->m_Bx;
      do
      {
        eprintf(x, m_By, this->m_Mes[v4].m_Col_4, 0, this->m_Mes[v4].m_Str_8);
        m_By += 0xE;
        ++v10;
        v4 = (v4 + 1) % 0x64;
      }
      while ( v10 < this->m_DispNum );
    }
    if ( (this->m_Flag & 2) != 0 )
    {
      v5 = this->m_By;
      ++disp_rep_cnt_381;
      v6 = this->m_DispNum;
      if ( (disp_rep_cnt_381 & 1) != 0 )
        eprintf(this->m_RepeatCtr + this->m_Bx - 0x10, v5 + 0xE * v6 - 0xE, 0, 0, "+");
      else
        eprintf(this->m_RepeatCtr + this->m_Bx - 0x10, v5 + 0xE * v6 - 0xE, 0, 0, "*");
    }
    else if ( (this->m_Flag & 1) != 0 )
    {
      eprintf(this->m_Bx + this->m_RepeatCtr - 0x10, this->m_By + 0xE * this->m_DispNum - 0xE, 0, 0, ">");
      m_RepeatCtr = this->m_RepeatCtr;
      this->m_Flag &= ~1u;
      this->m_RepeatCtr = (m_RepeatCtr + 1) % 8;
    }
    m_DispTimer = this->m_DispTimer;
    if ( m_DispTimer != 0xFF )
      this->m_DispTimer = m_DispTimer - 1;
    this->m_Flag &= ~2u;
  }
}
// 851D20: using guessed type int disp_rep_cnt_381;

//======================================================================
// cLog::init
// FO: 0x001A6DB0 | RVA: 0x001A79B0 | VA: 0x005A79B0 | address: VERIFIED
// 1.1.0 FO: 0x001A6EA0 | RVA: 0x001A7AA0 | VA: 0x005A7AA0 | code: same
// called by: nobody found
//======================================================================
void __thiscall cLog::init(cLog *this)
{
  cLogWork *m_Mes; // eax
  cLog *i; // ecx

  m_Mes = this->m_Mes;
  this->m_ScrOfs = 0;
  *(_DWORD *)&this->m_DispTimer = 0x55A0000;
  for ( i = this + 1; m_Mes < (cLogWork *)i; ++m_Mes )
  {
    m_Mes->m_Col_4 = 0;
    m_Mes->m_Id_0 = 0;
    m_Mes->m_Str_8[0] = 0;
  }
}

//======================================================================
// cLog::mes
// FO: 0x001A6DF0 | RVA: 0x001A79F0 | VA: 0x005A79F0 | address: VERIFIED
// 1.1.0 FO: 0x001A6EE0 | RVA: 0x001A7AE0 | VA: 0x005A7AE0 | code: same
// called by: nobody found
//======================================================================
void cLog::mes(cLog *this, uint32_t flag, uint8_t col, char *mes, ...)
{
  va_list ArgList; // [esp+18h] [ebp+18h] BYREF

  va_start(ArgList, mes);
  cLog::vmes(this, flag, col, mes, ArgList);
}

//======================================================================
// cLog::err
// FO: 0x001A6E20 | RVA: 0x001A7A20 | VA: 0x005A7A20 | address: VERIFIED
// 1.1.0 FO: 0x001A6F10 | RVA: 0x001A7B10 | VA: 0x005A7B10 | code: same
// called by: nobody found
//======================================================================
void cLog::err(cLog *this, uint32_t flag, uint32_t errId, char *mes, ...)
{
  va_list ArgList; // [esp+18h] [ebp+18h] BYREF

  va_start(ArgList, mes);
  if ( (pG->Flags_DEBUG_3_6C & DBG_LOG_OFF) == 0 )
    cLog::add(this, flag, errId, mes, ArgList)->m_Col_4 = 0x16;
}

//======================================================================
// cLog::warn
// FO: 0x001A6E60 | RVA: 0x001A7A60 | VA: 0x005A7A60 | address: VERIFIED
// 1.1.0 FO: 0x001A6F50 | RVA: 0x001A7B50 | VA: 0x005A7B50 | code: same
// called by: nobody found
//======================================================================
void cLog::warn(cLog *this, uint32_t flag, uint32_t errId, char *mes, ...)
{
  va_list ArgList; // [esp+18h] [ebp+18h] BYREF

  va_start(ArgList, mes);
  if ( (pG->Flags_DEBUG_3_6C & DBG_LOG_OFF) == 0 )
    cLog::add(this, flag, errId, mes, ArgList)->m_Col_4 = 0x10;
}

//======================================================================
// LogInit
// FO: 0x001A6EA0 | RVA: 0x001A7AA0 | VA: 0x005A7AA0 | address: VERIFIED
// 1.1.0 FO: 0x001A6F90 | RVA: 0x001A7B90 | VA: 0x005A7B90 | code: same
// called by: nobody found
//======================================================================
cLogWork *__stdcall LogInit()
{
  cLog *v0; // eax
  cLog *v1; // ecx
  cLogWork *result; // eax
  unsigned int i; // ecx

  v0 = (cLog *)Debug_alloc(0x1DC0u, 1);
  pLog = v0;
  v1 = v0;
  v0->m_DispTime = 0x5A;
  result = v0->m_Mes;
  v1->m_DispNum = 5;
  v1->m_ScrOfs = 0;
  *(_WORD *)&v1->m_DispTimer = 0;
  for ( i = (unsigned int)&v1[1]; (unsigned int)result < i; ++result )
  {
    result->m_Col_4 = 0;
    result->m_Id_0 = 0;
    result->m_Str_8[0] = 0;
  }
  return result;
}

//======================================================================
// Flags_SYSTEM_SetBit
// FO: 0x001A6F00 | RVA: 0x001A7B00 | VA: 0x005A7B00 | address: VERIFIED
// 1.1.0 FO: 0x001A6FF0 | RVA: 0x001A7BF0 | VA: 0x005A7BF0 | code: same
// called by: HapReadSysData, MovieBrowser::move, cCard::loadMain, cCard::saveFileCheck, titleAda, titleMain
//======================================================================
void __cdecl Flags_SYSTEM_SetBit(SYSTEM_FLAG a1)
{
  *((_DWORD *)&pG->Flags_SYSTEM_0_54 + (a1 >> 5)) |= 0x80000000 >> (a1 & 0x1F);
}

//======================================================================
// Flags_SYSTEM_UnsetBit
// FO: 0x001A6F30 | RVA: 0x001A7B30 | VA: 0x005A7B30 | address: VERIFIED
// 1.1.0 FO: 0x001A7020 | RVA: 0x001A7C20 | VA: 0x005A7C20 | code: same
// called by: Evt_R228S00_Func, Evt_R228S00_Func_R244, cCard::createSysfile, cCard::loadMain, cCard::saveMain, titleMain, titleSub
//======================================================================
void __cdecl Flags_SYSTEM_UnsetBit(SYSTEM_FLAG a1)
{
  *((_DWORD *)&pG->Flags_SYSTEM_0_54 + (a1 >> 5)) &= ~(0x80000000 >> (a1 & 0x1F));
}

//======================================================================
// Flags_DEBUG_SetBit
// FO: 0x001A6F60 | RVA: 0x001A7B60 | VA: 0x005A7B60 | address: VERIFIED
// 1.1.0 FO: 0x001A7050 | RVA: 0x001A7C50 | VA: 0x005A7C50 | code: same
// called by: nobody found
//======================================================================
void __cdecl Flags_DEBUG_SetBit(DEBUG_FLAG a1)
{
  *((_DWORD *)&pG->Flags_DEBUG_0_60 + (a1 >> 5)) |= 0x80000000 >> (a1 & 0x1F);
}

