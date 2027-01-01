// game/quake.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 27 | FO 0x002A97E0 .. 0x002A9F80

#include "bio4.h"

// ---- Globals used only by this file ----
char rnd_tbl_459[16] = // EXE VA 0x00C0DBAC (1.1.0: 0x00C1138C) VERIFIED
{
  '\0',
  '\xFF',
  '\x01',
  '\x02',
  '\xFF',
  '\0',
  '\x01',
  '\xFF',
  '\x01',
  '\xFF',
  '\0',
  '\x01',
  '\xFF',
  '\xFE',
  '\0',
  '\x01'
};
QUAKE_CTRL Quake; // EXE VA 0x00C634A0 (1.1.0: 0x00C66D20) LIKELY

//======================================================================
// QuakeInit
// FO: 0x002A97E0 | RVA: 0x002AA3E0 | VA: 0x006AA3E0 | address: VERIFIED
// 1.1.0 FO: 0x002A9D60 | RVA: 0x002AA960 | VA: 0x006AA960 | code: same
// called by: CameraControl::roomInit
//======================================================================
void __cdecl QuakeInit()
{
  uint16_t *p_Delay_2; // eax
  int v1; // edx

  p_Delay_2 = &Quake.Task_8[0].Delay_2;
  v1 = 0x10;
  do
  {
    *(float *)(p_Delay_2 + 3) = 0.0;
    *((_BYTE *)p_Delay_2 + 0xFFFFFFFE) = 0;
    *((_BYTE *)p_Delay_2 + 0xFFFFFFFF) = 0;
    *p_Delay_2 = 0;
    p_Delay_2[1] = 0;
    *((_BYTE *)p_Delay_2 + 0xA) = 0;
    p_Delay_2 += 8;
    --v1;
  }
  while ( v1 );
  Quake.Rnd_108 = 0;
}

//======================================================================
// QuakeExec
// FO: 0x002A9830 | RVA: 0x002AA430 | VA: 0x006AA430 | address: VERIFIED
// 1.1.0 FO: 0x002A9DB0 | RVA: 0x002AA9B0 | VA: 0x006AA9B0 | code: same
// called by: Obj41AtkCk, R226Main, R318EventLaserMove, cEm4e_gatlingGunFire, cEsp4a::move, cObjGondola::setBreak, cObjGondola::setDamage, cObjGondola::setVib (+66 more)
//======================================================================
void __cdecl QuakeExec(uint32_t No, uint32_t Delay, int Time, float Scale, uint32_t Axis)
{
  QUAKE_TASK *Task_8; // eax
  int v6; // ecx

  Task_8 = Quake.Task_8;
  v6 = 0;
  while ( (Task_8->Be_flg_0 & 1) != 0 )
  {
    ++v6;
    ++Task_8;
    if ( v6 >= 0x10 )
      return;
  }
  Task_8->Scale_8 = Scale;
  Task_8->No_1 = No;
  Task_8->Delay_2 = Delay;
  Task_8->Be_flg_0 = 1;
  Task_8->Time_4 = Time;
  Task_8->Axis_C = Axis;
}

//======================================================================
// QuakeKill
// FO: 0x002A9890 | RVA: 0x002AA490 | VA: 0x006AA490 | address: VERIFIED
// 1.1.0 FO: 0x002A9E10 | RVA: 0x002AAA10 | VA: 0x006AAA10 | code: same
// called by: r212_DrillMove, r212_RoofMove
//======================================================================
void __cdecl QuakeKill(uint32_t No)
{
  uint8_t *p_No_1; // eax
  int v2; // esi

  p_No_1 = &Quake.Task_8[0].No_1;
  v2 = 2;
  do
  {
    if ( (p_No_1[0xFFFFFFFF] & 1) != 0 && *p_No_1 == No )
    {
      *(float *)(p_No_1 + 7) = 0.0;
      p_No_1[0xFFFFFFFF] = 0;
      *p_No_1 = 0;
      *(_WORD *)(p_No_1 + 1) = 0;
      *(_WORD *)(p_No_1 + 3) = 0;
    }
    if ( (p_No_1[0xF] & 1) != 0 && p_No_1[0x10] == No )
    {
      *(float *)(p_No_1 + 0x17) = 0.0;
      p_No_1[0xF] = 0;
      p_No_1[0x10] = 0;
      *(_WORD *)(p_No_1 + 0x11) = 0;
      *(_WORD *)(p_No_1 + 0x13) = 0;
    }
    if ( (p_No_1[0x1F] & 1) != 0 && p_No_1[0x20] == No )
    {
      *(float *)(p_No_1 + 0x27) = 0.0;
      p_No_1[0x1F] = 0;
      p_No_1[0x20] = 0;
      *(_WORD *)(p_No_1 + 0x21) = 0;
      *(_WORD *)(p_No_1 + 0x23) = 0;
    }
    if ( (p_No_1[0x2F] & 1) != 0 && p_No_1[0x30] == No )
    {
      *(float *)(p_No_1 + 0x37) = 0.0;
      p_No_1[0x2F] = 0;
      p_No_1[0x30] = 0;
      *(_WORD *)(p_No_1 + 0x31) = 0;
      *(_WORD *)(p_No_1 + 0x33) = 0;
    }
    if ( (p_No_1[0x3F] & 1) != 0 && p_No_1[0x40] == No )
    {
      *(float *)(p_No_1 + 0x47) = 0.0;
      p_No_1[0x3F] = 0;
      p_No_1[0x40] = 0;
      *(_WORD *)(p_No_1 + 0x41) = 0;
      *(_WORD *)(p_No_1 + 0x43) = 0;
    }
    if ( (p_No_1[0x4F] & 1) != 0 && p_No_1[0x50] == No )
    {
      *(float *)(p_No_1 + 0x57) = 0.0;
      p_No_1[0x4F] = 0;
      p_No_1[0x50] = 0;
      *(_WORD *)(p_No_1 + 0x51) = 0;
      *(_WORD *)(p_No_1 + 0x53) = 0;
    }
    if ( (p_No_1[0x5F] & 1) != 0 && p_No_1[0x60] == No )
    {
      *(float *)(p_No_1 + 0x67) = 0.0;
      p_No_1[0x5F] = 0;
      p_No_1[0x60] = 0;
      *(_WORD *)(p_No_1 + 0x61) = 0;
      *(_WORD *)(p_No_1 + 0x63) = 0;
    }
    if ( (p_No_1[0x6F] & 1) != 0 && p_No_1[0x70] == No )
    {
      *(float *)(p_No_1 + 0x77) = 0.0;
      p_No_1[0x6F] = 0;
      p_No_1[0x70] = 0;
      *(_WORD *)(p_No_1 + 0x71) = 0;
      *(_WORD *)(p_No_1 + 0x73) = 0;
    }
    p_No_1 += 0x80;
    --v2;
  }
  while ( v2 );
}

//======================================================================
// QuakeScheduler
// FO: 0x002A9A10 | RVA: 0x002AA610 | VA: 0x006AA610 | address: VERIFIED
// 1.1.0 FO: 0x002A9F90 | RVA: 0x002AAB90 | VA: 0x006AAB90 | code: same
// called by: QuakeMove
//======================================================================
void __cdecl QuakeScheduler()
{
  uint16_t *p_Delay_2; // ecx
  uint16_t v1; // ax
  uint16_t v2; // ax
  uint16_t v3; // ax
  int v4; // [esp+8h] [ebp-4h]

  Quake.Scale_4 = 0.0;
  Quake.Be_flg_0 = 0;
  Quake.Axis_10C = 0;
  p_Delay_2 = &Quake.Task_8[0].Delay_2;
  v4 = 4;
  do
  {
    if ( (p_Delay_2[0xFFFFFFFF] & 1) != 0 )
    {
      if ( *p_Delay_2 )
      {
        --*p_Delay_2;
      }
      else if ( p_Delay_2[1] )
      {
        Quake.Be_flg_0 = 1;
        if ( *(float *)(p_Delay_2 + 3) > (double)Quake.Scale_4 )
        {
          Quake.Scale_4 = *(float *)(p_Delay_2 + 3);
          Quake.Axis_10C |= *((unsigned __int8 *)p_Delay_2 + 0xA);
        }
        --p_Delay_2[1];
      }
      else
      {
        *(float *)(p_Delay_2 + 3) = 0.0;
        *(_DWORD *)(p_Delay_2 + 0xFFFFFFFF) = 0;
        p_Delay_2[1] = 0;
        *((_BYTE *)p_Delay_2 + 0xA) = 0;
      }
    }
    if ( (p_Delay_2[7] & 1) != 0 )
    {
      v1 = p_Delay_2[8];
      if ( v1 )
      {
        p_Delay_2[8] = v1 - 1;
      }
      else if ( p_Delay_2[9] )
      {
        Quake.Be_flg_0 = 1;
        if ( *(float *)(p_Delay_2 + 0xB) > (double)Quake.Scale_4 )
        {
          Quake.Scale_4 = *(float *)(p_Delay_2 + 0xB);
          Quake.Axis_10C |= *((unsigned __int8 *)p_Delay_2 + 0x1A);
        }
        --p_Delay_2[9];
      }
      else
      {
        *(float *)(p_Delay_2 + 0xB) = 0.0;
        *(_DWORD *)(p_Delay_2 + 7) = 0;
        p_Delay_2[9] = 0;
        *((_BYTE *)p_Delay_2 + 0x1A) = 0;
      }
    }
    if ( (p_Delay_2[0xF] & 1) != 0 )
    {
      v2 = p_Delay_2[0x10];
      if ( v2 )
      {
        p_Delay_2[0x10] = v2 - 1;
      }
      else if ( p_Delay_2[0x11] )
      {
        Quake.Be_flg_0 = 1;
        if ( *(float *)(p_Delay_2 + 0x13) > (double)Quake.Scale_4 )
        {
          Quake.Scale_4 = *(float *)(p_Delay_2 + 0x13);
          Quake.Axis_10C |= *((unsigned __int8 *)p_Delay_2 + 0x2A);
        }
        --p_Delay_2[0x11];
      }
      else
      {
        *(float *)(p_Delay_2 + 0x13) = 0.0;
        *(_DWORD *)(p_Delay_2 + 0xF) = 0;
        p_Delay_2[0x11] = 0;
        *((_BYTE *)p_Delay_2 + 0x2A) = 0;
      }
    }
    if ( (p_Delay_2[0x17] & 1) != 0 )
    {
      v3 = p_Delay_2[0x18];
      if ( v3 )
      {
        p_Delay_2[0x18] = v3 - 1;
      }
      else if ( p_Delay_2[0x19] )
      {
        Quake.Be_flg_0 = 1;
        if ( *(float *)(p_Delay_2 + 0x1B) > (double)Quake.Scale_4 )
        {
          Quake.Scale_4 = *(float *)(p_Delay_2 + 0x1B);
          Quake.Axis_10C |= *((unsigned __int8 *)p_Delay_2 + 0x3A);
        }
        --p_Delay_2[0x19];
      }
      else
      {
        *(float *)(p_Delay_2 + 0x1B) = 0.0;
        *(_DWORD *)(p_Delay_2 + 0x17) = 0;
        p_Delay_2[0x19] = 0;
        *((_BYTE *)p_Delay_2 + 0x3A) = 0;
      }
    }
    p_Delay_2 += 0x20;
    --v4;
  }
  while ( v4 );
}

//======================================================================
// QuakeMain
// FO: 0x002A9C30 | RVA: 0x002AA830 | VA: 0x006AA830 | address: VERIFIED
// 1.1.0 FO: 0x002AA1B0 | RVA: 0x002AADB0 | VA: 0x006AADB0 | code: same
// called by: QuakeMove
//======================================================================
void __cdecl QuakeMain()
{
  uint8_t Rnd_108; // al
  double Scale_4; // st7
  CAMERA *p_Camera_74; // esi
  int v3; // [esp+0h] [ebp-14h]
  int v4; // [esp+0h] [ebp-14h]
  Vec b; // [esp+4h] [ebp-10h] BYREF

  Rnd_108 = Quake.Rnd_108;
  b.x = 0.0;
  b.y = 0.0;
  b.z = 0.0;
  Scale_4 = Quake.Scale_4;
  p_Camera_74 = &pG->Camera_74;
  if ( (Quake.Axis_10C & 1) != 0 )
  {
    Rnd_108 = (Quake.Rnd_108 + 1) & 0xF;
    v3 = rnd_tbl_459[Rnd_108];
    Quake.Rnd_108 = Rnd_108;
    b.x = (double)v3 * Scale_4;
  }
  if ( (Quake.Axis_10C & 2) != 0 )
  {
    Rnd_108 = (Rnd_108 + 1) & 0xF;
    v4 = rnd_tbl_459[Rnd_108];
    Quake.Rnd_108 = Rnd_108;
    b.y = (double)v4 * Scale_4;
  }
  if ( (Quake.Axis_10C & 4) != 0 )
  {
    Quake.Rnd_108 = (Rnd_108 + 1) & 0xF;
    b.z = Scale_4 * (double)rnd_tbl_459[Quake.Rnd_108];
  }
  PSMTXMultVecSR(pG->Camera_74.mat_0, &b, &b);
  PSVECAdd(&p_Camera_74->CamPoint_A4.Campos_0, &b, &p_Camera_74->CamPoint_A4.Campos_0);
  PSVECAdd(&p_Camera_74->CamPoint_A4.Target_C, &b, &p_Camera_74->CamPoint_A4.Target_C);
  CameraSetOrientationUp(p_Camera_74);
}

//======================================================================
// QuakeMove
// FO: 0x002A9D60 | RVA: 0x002AA960 | VA: 0x006AA960 | address: VERIFIED
// 1.1.0 FO: 0x002AA2E0 | RVA: 0x002AAEE0 | VA: 0x006AAEE0 | code: same
// called by: CameraMove
//======================================================================
void __cdecl QuakeMove()
{
  QuakeScheduler();
  if ( Quake.Be_flg_0 )
    QuakeMain();
}

//======================================================================
// align_value
// FO: 0x002A9D80 | RVA: 0x002AA980 | VA: 0x006AA980 | address: VERIFIED
// 1.1.0 FO: 0x002AA300 | RVA: 0x002AAF00 | VA: 0x006AAF00 | code: same
// called by: nobody found
//======================================================================
// Memory alignment calculation function
int __cdecl align_value(int value, int alignment)
{
  return ~(alignment - 1) & (value + alignment - 1);
}

//======================================================================
// compare_2AA9A0
// FO: 0x002A9DA0 | RVA: 0x002AA9A0 | VA: 0x006AA9A0 | address: VERIFIED
// 1.1.0 FO: 0x002AA320 | RVA: 0x002AAF20 | VA: 0x006AAF20 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
BOOL __thiscall compare_2AA9A0(_DWORD *this)
{
  return *this == 0x584C4452;
}

//======================================================================
// field_get_2_2AA9C0
// FO: 0x002A9DC0 | RVA: 0x002AA9C0 | VA: 0x006AA9C0 | address: VERIFIED
// 1.1.0 FO: 0x002AA340 | RVA: 0x002AAF40 | VA: 0x006AAF40 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int __thiscall field_get_2_2AA9C0(_DWORD *this)
{
  return *(this + 2);
}

//======================================================================
// return_0x14_2AA9D0
// FO: 0x002A9DD0 | RVA: 0x002AA9D0 | VA: 0x006AA9D0 | address: VERIFIED
// 1.1.0 FO: 0x002AA350 | RVA: 0x002AAF50 | VA: 0x006AAF50 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int return_0x14_2AA9D0()
{
  return 0x14;
}

//======================================================================
// sub_2AA9E0
// FO: 0x002A9DE0 | RVA: 0x002AA9E0 | VA: 0x006AA9E0 | address: VERIFIED
// 1.1.0 FO: 0x002AA360 | RVA: 0x002AAF60 | VA: 0x006AAF60 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
__int16 __thiscall sub_2AA9E0(_WORD *this)
{
  return this[8];                               // 访问偏移0x10的__int16值，可能是某个结构体成员
}

//======================================================================
// THIS_PTR_ADDR_2AAF70
// FO: 0x002A9DF0 | RVA: 0x002AA9F0 | VA: 0x006AA9F0 | address: VERIFIED
// 1.1.0 FO: 0x002AA370 | RVA: 0x002AAF70 | VA: 0x006AAF70 | code: same
// called by: nobody found
//======================================================================
void *__thiscall THIS_PTR_ADDR_2AAF70(void *this, int a2)
{
  return this;
}

//======================================================================
// wrap_InitializeCriticalSection_2AAA10
// FO: 0x002A9E10 | RVA: 0x002AAA10 | VA: 0x006AAA10 | address: VERIFIED
// 1.1.0 FO: 0x002AA390 | RVA: 0x002AAF90 | VA: 0x006AAF90 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void __thiscall wrap_InitializeCriticalSection_2AAA10(LPCRITICAL_SECTION lpCriticalSection)
{
  InitializeCriticalSection(lpCriticalSection);
}

//======================================================================
// wrap_DeleteCriticalSection_2AAA20
// FO: 0x002A9E20 | RVA: 0x002AAA20 | VA: 0x006AAA20 | address: VERIFIED
// 1.1.0 FO: 0x002AA3A0 | RVA: 0x002AAFA0 | VA: 0x006AAFA0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void __thiscall wrap_DeleteCriticalSection_2AAA20(LPCRITICAL_SECTION lpCriticalSection)
{
  DeleteCriticalSection(lpCriticalSection);
}

//======================================================================
// wrap_EnterCriticalSection_2AAA30
// FO: 0x002A9E30 | RVA: 0x002AAA30 | VA: 0x006AAA30 | address: VERIFIED
// 1.1.0 FO: 0x002AA3B0 | RVA: 0x002AAFB0 | VA: 0x006AAFB0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void __thiscall wrap_EnterCriticalSection_2AAA30(LPCRITICAL_SECTION lpCriticalSection)
{
  EnterCriticalSection(lpCriticalSection);
}

//======================================================================
// wrap_LeaveCriticalSection_2AAA40
// FO: 0x002A9E40 | RVA: 0x002AAA40 | VA: 0x006AAA40 | address: VERIFIED
// 1.1.0 FO: 0x002AA3C0 | RVA: 0x002AAFC0 | VA: 0x006AAFC0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void __thiscall wrap_LeaveCriticalSection_2AAA40(LPCRITICAL_SECTION lpCriticalSection)
{
  LeaveCriticalSection(lpCriticalSection);
}

//======================================================================
// CritSecLock_ctor_2AAA50
// FO: 0x002A9E50 | RVA: 0x002AAA50 | VA: 0x006AAA50 | address: VERIFIED
// 1.1.0 FO: 0x002AA3D0 | RVA: 0x002AAFD0 | VA: 0x006AAFD0 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
//======================================================================
_DWORD *__thiscall CritSecLock_ctor_2AAA50(_DWORD *this, LPCRITICAL_SECTION lpCriticalSection)
{
  *this = lpCriticalSection;
  EnterCriticalSection(lpCriticalSection);
  return this;
}

//======================================================================
// wrap_LeaveCriticalSection_2AAA70
// FO: 0x002A9E70 | RVA: 0x002AAA70 | VA: 0x006AAA70 | address: VERIFIED
// 1.1.0 FO: 0x002AA3F0 | RVA: 0x002AAFF0 | VA: 0x006AAFF0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void __thiscall wrap_LeaveCriticalSection_2AAA70(LPCRITICAL_SECTION *this)
{
  LeaveCriticalSection(*this);
}

//======================================================================
// copy1Fields_2AAA80
// FO: 0x002A9E80 | RVA: 0x002AAA80 | VA: 0x006AAA80 | address: VERIFIED
// 1.1.0 FO: 0x002AA400 | RVA: 0x002AB000 | VA: 0x006AB000 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int __thiscall copy1Fields_2AAA80(unsigned __int16 *this)
{
  int result; // eax

  result = *this;
  if ( !(_WORD)result )
    return 0x10000;
  return result;
}

//======================================================================
// copy1Fields_2AAAA0
// FO: 0x002A9EA0 | RVA: 0x002AAAA0 | VA: 0x006AAAA0 | address: VERIFIED
// 1.1.0 FO: 0x002AA420 | RVA: 0x002AB020 | VA: 0x006AB020 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int __thiscall copy1Fields_2AAAA0(unsigned __int16 *this)
{
  int result; // eax

  result = *(this + 1);
  if ( !(_WORD)result )
    return 0x10000;
  return result;
}

//======================================================================
// sub_2AAAC0
// FO: 0x002A9EC0 | RVA: 0x002AAAC0 | VA: 0x006AAAC0 | address: VERIFIED
// 1.1.0 FO: 0x002AA440 | RVA: 0x002AB040 | VA: 0x006AB040 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
unsigned int __thiscall sub_2AAAC0(_DWORD *this)
{
  return *(this + 1) & 0xFFFFFFFE;
}

//======================================================================
// sub_2AAAD0
// FO: 0x002A9ED0 | RVA: 0x002AAAD0 | VA: 0x006AAAD0 | address: VERIFIED
// 1.1.0 FO: 0x002AA450 | RVA: 0x002AB050 | VA: 0x006AB050 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
int __thiscall sub_2AAAD0(_DWORD *this)
{
  return *(this + 1) & 1;
}

//======================================================================
// Asynchronizer_ctor_2AAAE0
// FO: 0x002A9EE0 | RVA: 0x002AAAE0 | VA: 0x006AAAE0 | address: VERIFIED
// 1.1.0 FO: 0x002AA460 | RVA: 0x002AB060 | VA: 0x006AB060 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
_DWORD *__thiscall Asynchronizer_ctor_2AAAE0(_DWORD *this)
{
  *this = &Asynchronizer::`vftable';
  return this;
}
// 7208F4: using guessed type void *Asynchronizer::`vftable';

//======================================================================
// Asynchronizer_dtor_2AAAF0
// FO: 0x002A9EF0 | RVA: 0x002AAAF0 | VA: 0x006AAAF0 | address: VERIFIED
// 1.1.0 FO: 0x002AA470 | RVA: 0x002AB070 | VA: 0x006AB070 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void __thiscall Asynchronizer_dtor_2AAAF0(_DWORD *this)
{
  *this = &Asynchronizer::`vftable';
}
// 7208F4: using guessed type void *Asynchronizer::`vftable';

//======================================================================
// Asynchronizer_vf1_2AAB00
// FO: 0x002A9F00 | RVA: 0x002AAB00 | VA: 0x006AAB00 | address: VERIFIED
// 1.1.0 FO: 0x002AA480 | RVA: 0x002AB080 | VA: 0x006AB080 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int __thiscall Asynchronizer_vf1_2AAB00(_WORD *this)
{
  this[2] = 1;
  *((_DWORD *)this + 7) = CreateEventA(0, 0, 0, 0);
  return (*(int (__thiscall **)(_WORD *))(*(_DWORD *)this + 0xC))(this);
}

//======================================================================
// CleanupThreadSync
// FO: 0x002A9F30 | RVA: 0x002AAB30 | VA: 0x006AAB30 | address: VERIFIED
// 1.1.0 FO: 0x002AA4B0 | RVA: 0x002AB0B0 | VA: 0x006AB0B0 | code: same
// called by: nobody found
//======================================================================
BOOL __thiscall CleanupThreadSync(int this)
{
  void *hEvent; // [esp-4h] [ebp-Ch]

  hEvent = *(void **)(this + 0x1C);
  *(_WORD *)(this + 4) = 0x100;
  SetEvent(hEvent);
  WaitForSingleObject(*(HANDLE *)(this + 0x18), 0xFFFFFFFF);
  CloseHandle(*(HANDLE *)(this + 0x18));
  return CloseHandle(*(HANDLE *)(this + 0x1C));
}

//======================================================================
// reportFileAccessError_2AAB80
// FO: 0x002A9F80 | RVA: 0x002AAB80 | VA: 0x006AAB80 | address: VERIFIED
// 1.1.0 FO: 0x002AA500 | RVA: 0x002AB100 | VA: 0x006AB100 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int __cdecl reportFileAccessError_2AAB80(int a1)
{
  OSReport("File Access Error: %d\n", a1);
  return StartErrorHandling();
}
// 821F: using guessed type int j_j_j_StartErrorHandling(void);

