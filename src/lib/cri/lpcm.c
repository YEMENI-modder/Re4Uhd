// lib/cri/lpcm.c
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 56 | FO 0x006B4B00 .. 0x006B9F30

#include "bio4.h"

// ---- Globals used only by this file ----
int (__cdecl *dword_E986DC)(_DWORD); // weak | EXE VA 0x01294E5C (1.1.0: 0x012986DC) VERIFIED
int (__cdecl *dword_E986E0)(_DWORD); // weak | EXE VA 0x01294E60 (1.1.0: 0x012986E0) VERIFIED
int dword_105CF50; // weak | EXE VA 0x014596C8 (1.1.0: 0x0145CF50) VERIFIED
int dword_105D0DC; // weak | EXE VA 0x01459854 (1.1.0: 0x0145D0DC) VERIFIED
int dword_105D0E0; // weak | EXE VA 0x01459858 (1.1.0: 0x0145D0E0) VERIFIED
int dword_105D0E4; // weak | EXE VA 0x0145985C (1.1.0: 0x0145D0E4) VERIFIED
void *dword_105D0E8; // idb | EXE VA 0x01459860 (1.1.0: 0x0145D0E8) VERIFIED
int dword_105D0EC; // weak | EXE VA 0x01459864 (1.1.0: 0x0145D0EC) VERIFIED
LPCRITICAL_SECTION lpCriticalSection; // idb | EXE VA 0x01459868 (1.1.0: 0x0145D0F0) LIKELY
_UNKNOWN unk_105D0F4; // weak | EXE VA 0x0145986C (1.1.0: 0x0145D0F4) WEAK

//======================================================================
// sub_6B5700
// FO: 0x006B4B00 | RVA: 0x006B5700 | VA: 0x00AB5700 | address: VERIFIED
// 1.1.0 FO: 0x006B5EB0 | RVA: 0x006B6AB0 | VA: 0x00AB6AB0 | code: same
// name: UNKNOWN
// called by: sub_627E90
//======================================================================
int (*__cdecl sub_6B5700(int a1))(void)
{
  int (*result)(void); // eax

  result = (int (*)(void))dword_E986DC;
  if ( dword_E986DC )
    return (int (*)(void))dword_E986DC(a1);
  return result;
}
// E986DC: using guessed type int (__cdecl *dword_E986DC)(_DWORD);

//======================================================================
// Audio_stopAndCleanup
// FO: 0x006B4B10 | RVA: 0x006B5710 | VA: 0x00AB5710 | address: VERIFIED
// 1.1.0 FO: 0x006B5EC0 | RVA: 0x006B6AC0 | VA: 0x00AB6AC0 | code: same
// address taken by: cri_lpcm_ADXT_Stop_6B5940
//======================================================================
int __cdecl Audio_stopAndCleanup(int a1)
{
  int result; // eax
  int audioObj; // edi
  _DWORD *pAudioData; // esi
  int v4; // esi

  result = a1;
  audioObj = *(_DWORD *)(*(_DWORD *)(a1 + 4) + 4);
  pAudioData = *(_DWORD **)(audioObj + 0xDC);   // 访问偏移0xDC的音频数据指针
  if ( pAudioData )
  {
    ADXT_Stop(a1);
    XA2RNA_Resume_0(pAudioData);
    cri_lpcm_CRICRS_Enter_6B8D30(pAudioData);
    *(_DWORD *)(audioObj + 0xDC) = 0;
    if ( --dword_105D0EC )
    {
      return 0;
    }
    else
    {
      CRICRS_Enter(lpCriticalSection);
      v4 = cri_lpcm_check_6B8C50();
      CRICRS_Leave(lpCriticalSection);
      CRICRS_Destroy(lpCriticalSection);
      return v4;
    }
  }
  return result;
}
// 6BA600: using guessed type _DWORD __cdecl XA2RNA_Resume_0(_DWORD);
// 105D0EC: using guessed type int dword_105D0EC;

//======================================================================
// call_XA2RNA_Resume_0_6B5750
// FO: 0x006B4B50 | RVA: 0x006B5750 | VA: 0x00AB5750 | address: VERIFIED
// 1.1.0 FO: 0x006B5F00 | RVA: 0x006B6B00 | VA: 0x00AB6B00 | code: same
// name: LIKELY (was unnamed in the original listing)
// address taken by: cri_lpcm_ADXT_Stop_6B5940
//======================================================================
int __cdecl call_XA2RNA_Resume_0_6B5750(int a1)
{
  int v1; // edx
  int result; // eax

  v1 = *(_DWORD *)(*(_DWORD *)(a1 + 4) + 4);
  result = *(_DWORD *)(v1 + 0xDC);
  if ( result )
    return XA2RNA_Resume_0(*(_DWORD *)(v1 + 0xDC));
  return result;
}
// 6BA600: using guessed type _DWORD __cdecl XA2RNA_Resume_0(_DWORD);

//======================================================================
// uses_XA2RNA_Resume_0_6B5770
// FO: 0x006B4B70 | RVA: 0x006B5770 | VA: 0x00AB5770 | address: VERIFIED
// 1.1.0 FO: 0x006B5F20 | RVA: 0x006B6B20 | VA: 0x00AB6B20 | code: same
// name: GUESS (was unnamed in the original listing)
// address taken by: cri_lpcm_ADXT_Stop_6B5940
//======================================================================
unsigned int __cdecl uses_XA2RNA_Resume_0_6B5770(int a1)
{
  int v1; // esi
  _DWORD *v2; // edi
  unsigned int result; // eax
  int i; // ebx
  int v5; // ecx
  int v6; // edx
  int v7; // eax
  int v8; // eax
  int v9; // ecx
  unsigned int v10; // [esp+Ch] [ebp-10h] BYREF
  int v11; // [esp+10h] [ebp-Ch] BYREF
  int v12; // [esp+14h] [ebp-8h] BYREF
  int v13; // [esp+18h] [ebp-4h] BYREF

  v1 = a1;
  v2 = *(_DWORD **)(a1 + 0xDC);
  sub_6B92B0(v2, &a1);
  if ( !a1 )
  {
    *(_DWORD *)(v1 + 0x90) = 0;
    *(_DWORD *)(v1 + 0x88) = 0;
    XA2RNA_Resume_0(v2);
  }
  result = *(_DWORD *)(v1 + 4);
  if ( result == 1 )
  {
    *(_DWORD *)(v1 + 0x88) = 0;
    result = cri_lpcm_CRICRS_Enter_6B91D0(v2);
    *(_DWORD *)(v1 + 4) = 2;
  }
  else if ( result == 2 )
  {
    for ( i = 0; i < *(_DWORD *)(v1 + 0xE4); ++i )
      uses_CRICRS_Enter_CRICRS_Leave_6B98C0((int)v2);
    cri_lpcm_CRICRS_Enter_6B9370((int)v2, &v11);
    cri_lpcm_CRICRS_Enter_6B9310((int)v2, &v12);
    cri_lpcm_CRICRS_Enter_6B9430((int)v2, &v10);
    cri_lpcm_CRICRS_Enter_6B9490((int)v2, &v13);
    v5 = *(_DWORD *)(v1 + 0x88);
    v6 = v11;
    *(_BYTE *)(v1 + 0xE) = v12;
    v7 = v10 - v5;
    *(_DWORD *)(v1 + 0x14) = v6;
    *(_DWORD *)(v1 + 0x90) = v7;
    v8 = v5 + v7;
    v9 = v13;
    *(_DWORD *)(v1 + 0x88) = v8;
    *(_DWORD *)(v1 + 0x94) = v9;
    result = sub_6B92B0(v2, &a1);
    if ( a1 == 3 )
    {
      XA2RNA_Resume_0(v2);
      result = v10;
      *(_DWORD *)(v1 + 0x18) = v10;
      *(_DWORD *)(v1 + 4) = 0;
    }
  }
  return result;
}
// 6BA600: using guessed type _DWORD __cdecl XA2RNA_Resume_0(_DWORD);
// 6BA660: using guessed type _DWORD __cdecl sub_6B92B0(_DWORD, _DWORD);

//======================================================================
// sub_6B5890
// FO: 0x006B4C90 | RVA: 0x006B5890 | VA: 0x00AB5890 | address: VERIFIED
// 1.1.0 FO: 0x006B6040 | RVA: 0x006B6C40 | VA: 0x00AB6C40 | code: same
// name: UNKNOWN
// address taken by: cri_lpcm_ADXT_Stop_6B5940
//======================================================================
unsigned int __cdecl sub_6B5890(int a1, int a2)
{
  int v3; // [esp+4h] [ebp-10h] BYREF
  int v4; // [esp+8h] [ebp-Ch] BYREF
  _BYTE v5[8]; // [esp+Ch] [ebp-8h] BYREF

  cri_lpcm_CRICRS_Enter_6B94F0(a1, &v4, &v3, (int)v5);
  return uses_CRICRS_Enter_CRICRS_Leave_6B9700(a1, a2, v3, (int)v5);
}

//======================================================================
// CRICRS_Set30
// FO: 0x006B4CE0 | RVA: 0x006B58E0 | VA: 0x00AB58E0 | address: VERIFIED
// 1.1.0 FO: 0x006B6090 | RVA: 0x006B6C90 | VA: 0x00AB6C90 | code: same
// called by: ADX_SetupAudioStream
//======================================================================
unsigned int __cdecl CRICRS_Set30(int a1, int a2)
{
  int v3; // [esp+4h] [ebp+4h]

  v3 = *(_DWORD *)(*(_DWORD *)(*(_DWORD *)(a1 + 4) + 4) + 0xDC);
  CRICRS_Enter(lpCriticalSection);
  if ( v3 )
  {
    if ( a2 > 0 )
    {
      *(_DWORD *)(v3 + 0x30) = a2;
      CRICRS_Leave(lpCriticalSection);
      return 0;
    }
    else
    {
      CRIERR_CallErr("E2009072771 : Sampling rate is out of range.");
      CRICRS_Leave(lpCriticalSection);
      return 0xFFFFFFFF;
    }
  }
  else
  {
    CRIERR_CallErr("E2009072761 : NULL pointer is passed.");
    CRICRS_Leave(lpCriticalSection);
    return 0xFFFFFFFF;
  }
}

//======================================================================
// CRICRS_Set2C
// FO: 0x006B4D00 | RVA: 0x006B5900 | VA: 0x00AB5900 | address: VERIFIED
// 1.1.0 FO: 0x006B60B0 | RVA: 0x006B6CB0 | VA: 0x00AB6CB0 | code: same
// called by: ADX_SetupAudioStream
//======================================================================
unsigned int __cdecl CRICRS_Set2C(int a1, int a2)
{
  int v3; // [esp+4h] [ebp+4h]

  v3 = *(_DWORD *)(*(_DWORD *)(*(_DWORD *)(a1 + 4) + 4) + 0xDC);
  CRICRS_Enter(lpCriticalSection);
  if ( v3 )
  {
    if ( (unsigned int)(a2 - 1) <= 7 )
    {
      *(_DWORD *)(v3 + 0x2C) = a2;
      CRICRS_Leave(lpCriticalSection);
      return 0;
    }
    CRIERR_CallErr("E2009072771 : The number of channels is out of range.");
  }
  else
  {
    CRIERR_CallErr("E2009072760 : NULL pointer is passed.");
  }
  CRICRS_Leave(lpCriticalSection);
  return 0xFFFFFFFF;
}

//======================================================================
// CRICRS_Set34
// FO: 0x006B4D20 | RVA: 0x006B5920 | VA: 0x00AB5920 | address: VERIFIED
// 1.1.0 FO: 0x006B60D0 | RVA: 0x006B6CD0 | VA: 0x00AB6CD0 | code: same
// called by: ADX_SetupAudioStream
//======================================================================
unsigned int __cdecl CRICRS_Set34(int a1, int a2)
{
  int v3; // [esp+4h] [ebp+4h]

  v3 = *(_DWORD *)(*(_DWORD *)(*(_DWORD *)(a1 + 4) + 4) + 0xDC);
  CRICRS_Enter(lpCriticalSection);
  if ( v3 )
  {
    if ( a2 == 0x10 || a2 == 0x14 || a2 == 0x18 )
    {
      *(_DWORD *)(v3 + 0x34) = a2;
      CRICRS_Leave(lpCriticalSection);
      return 0;
    }
    else
    {
      CRIERR_CallErr("E2009072772 : The number of bits is out of range.");
      CRICRS_Leave(lpCriticalSection);
      return 0xFFFFFFFF;
    }
  }
  else
  {
    CRIERR_CallErr("E2009072762 : NULL pointer is passed.");
    CRICRS_Leave(lpCriticalSection);
    return 0xFFFFFFFF;
  }
}

//======================================================================
// cri_lpcm_ADXT_Stop_6B5940
// FO: 0x006B4D40 | RVA: 0x006B5940 | VA: 0x00AB5940 | address: VERIFIED
// 1.1.0 FO: 0x006B60F0 | RVA: 0x006B6CF0 | VA: 0x00AB6CF0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: call_ADXT_StartSj_627E40
//======================================================================
int __cdecl cri_lpcm_ADXT_Stop_6B5940(int a1, int a2, unsigned int a3)
{
  int v3; // edi
  _DWORD *v5; // esi
  int v6; // ebx
  int v7; // ebp

  v3 = a1;
  ADXT_Stop(a1);
  if ( *(char *)(v3 + 3) < 2 )
    return CRIERR_CallErr("E2009072901 : Can not attach LPCM Decoder to monaural ADXT handle.");
  uses_CRICRS_Create_CRICRS_Enter_6B8C00();
  v5 = *(_DWORD **)(v3 + 4);
  v6 = v5[1];
  v7 = *(_DWORD *)(v3 + 0x10);
  if ( (uses_CRICRS_Enter_CRICRS_Leave_6B9850(a2, a3, &a1) & 0x80000000) != 0 || !a1 )
    return CRIERR_CallErr("E2009072902 : Can not attach LPCM.");
  ADXM_Lock();
  uses_CRICRS_Enter_CRICRS_Leave_6B9700(a1, v7, 2, v3 + 0x18);
  cri_lpcm_CRICRS_Enter_6B97A0(a1, v5[0x16], v5[0x17]);
  *(_DWORD *)(v6 + 0xDC) = a1;
  dword_E986DC = Audio_stopAndCleanup;
  dword_E98820 = (int (*)(void))uses_XA2RNA_Resume_0_6B5770;
  dword_E986E0 = call_XA2RNA_Resume_0_6B5750;
  dword_E98818 = (int (__cdecl *)(_DWORD))sub_6B5890;
  dword_E9881C = (int (__cdecl *)(_DWORD))sub_6B58D0;
  dword_E98804 = (int (__cdecl *)(_DWORD, _DWORD, _DWORD))cri_lpcm_CRICRS_Enter_6B97A0;
  return ADXM_Unlock();
}
// E986DC: using guessed type int (__cdecl *dword_E986DC)(_DWORD);
// E986E0: using guessed type int (__cdecl *dword_E986E0)(_DWORD);
// E98804: using guessed type int (__cdecl *dword_E98804)(_DWORD, _DWORD, _DWORD);
// E98818: using guessed type int (__cdecl *dword_E98818)(_DWORD);
// E9881C: using guessed type int (__cdecl *dword_E9881C)(_DWORD);
// E98820: using guessed type int (*dword_E98820)(void);

//======================================================================
// SFA_Init
// FO: 0x006B4E30 | RVA: 0x006B5A30 | VA: 0x00AB5A30 | address: VERIFIED
// 1.1.0 FO: 0x006B61E0 | RVA: 0x006B6DE0 | VA: 0x00AB6DE0 | code: same
// called by: ADX_SetupAudioStream
//======================================================================
void SFA_Init()
{
  ++dword_105CF50;
}
// 105CF50: using guessed type int dword_105CF50;

//======================================================================
// SFA_Finish
// FO: 0x006B4E40 | RVA: 0x006B5A40 | VA: 0x00AB5A40 | address: VERIFIED
// 1.1.0 FO: 0x006B61F0 | RVA: 0x006B6DF0 | VA: 0x00AB6DF0 | code: same
// called by: ADX_SetupAudioStream
//======================================================================
void SFA_Finish()
{
  --dword_105CF50;
}
// 105CF50: using guessed type int dword_105CF50;

//======================================================================
// noxref_6B9B60
// FO: 0x006B7BB0 | RVA: 0x006B87B0 | VA: 0x00AB87B0 | address: VERIFIED
// 1.1.0 FO: 0x006B8F60 | RVA: 0x006B9B60 | VA: 0x00AB9B60 | code: same
// called by: nobody found
//======================================================================
int __usercall noxref_6B9B60@<eax>(int a1@<eax>, int a2@<ecx>)
{
  dword_105D0E0 = a1;
  dword_105D0E4 = a2;
  return 0;
}
// 105D0E0: using guessed type int dword_105D0E0;
// 105D0E4: using guessed type int dword_105D0E4;

//======================================================================
// noxref_6B9B70
// FO: 0x006B7BC0 | RVA: 0x006B87C0 | VA: 0x00AB87C0 | address: VERIFIED
// 1.1.0 FO: 0x006B8F70 | RVA: 0x006B9B70 | VA: 0x00AB9B70 | code: same
// called by: nobody found
//======================================================================
int noxref_6B9B70()
{
  CRICRS_Enter(lpCriticalSection);
  return 0;
}

//======================================================================
// noxref_6B9B90
// FO: 0x006B7BE0 | RVA: 0x006B87E0 | VA: 0x00AB87E0 | address: VERIFIED
// 1.1.0 FO: 0x006B8F90 | RVA: 0x006B9B90 | VA: 0x00AB9B90 | code: same
// called by: nobody found
//======================================================================
int noxref_6B9B90()
{
  CRICRS_Leave(lpCriticalSection);
  return 0;
}

//======================================================================
// noxref_6B9BB0
// FO: 0x006B7C00 | RVA: 0x006B8800 | VA: 0x00AB8800 | address: VERIFIED
// 1.1.0 FO: 0x006B8FB0 | RVA: 0x006B9BB0 | VA: 0x00AB9BB0 | code: same
// called by: nobody found
//======================================================================
int noxref_6B9BB0()
{
  dword_105D0DC = (int)"\nLPCMSJD/PCx86 Ver.1.00 Build:Feb  9 2011 13:40:09\n";
  return 0;
}
// 105D0DC: using guessed type int dword_105D0DC;

//======================================================================
// noxref_6B9BC0
// FO: 0x006B7C10 | RVA: 0x006B8810 | VA: 0x00AB8810 | address: VERIFIED
// 1.1.0 FO: 0x006B8FC0 | RVA: 0x006B9BC0 | VA: 0x00AB9BC0 | code: same
// called by: nobody found
//======================================================================
unsigned int __fastcall noxref_6B9BC0(int a1, _DWORD *a2)
{
  int v3; // ecx
  int v4; // eax

  if ( a2 )
  {
    v3 = a2[0x16];
    v4 = a2[0x17];
    if ( v3 )
      *(_DWORD *)(v3 + 0x5C) = v4;
    else
      dword_105D0E8 = (void *)a2[0x17];
    if ( v4 )
      *(_DWORD *)(v4 + 0x58) = v3;
    memset(a2, 0, 0x60u);
    return 0;
  }
  else
  {
    CRIERR_CallErr("E2009072703 : Null pointer is passed.");
    return 0xFFFFFFFF;
  }
}

//======================================================================
// call_CRIERR_CallErr_6B8850
// FO: 0x006B7C50 | RVA: 0x006B8850 | VA: 0x00AB8850 | address: VERIFIED
// 1.1.0 FO: 0x006B9000 | RVA: 0x006B9C00 | VA: 0x00AB9C00 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: cri_lpcm_check_6B8CB0
//======================================================================
unsigned int __usercall call_CRIERR_CallErr_6B8850@<eax>(_DWORD *a1@<eax>)
{
  if ( a1 )
  {
    a1[0x10] = 0;
    a1[0xE] = 0;
    a1[0xF] = 0;
    a1[0x11] = 0;
    a1[0x12] = 0;
    a1[0x13] = 0;
    return 0;
  }
  else
  {
    CRIERR_CallErr("E2009072704 : Null pointer is passed.");
    return 0xFFFFFFFF;
  }
}

//======================================================================
// noxref_6B9C30
// FO: 0x006B7C80 | RVA: 0x006B8880 | VA: 0x00AB8880 | address: VERIFIED
// 1.1.0 FO: 0x006B9030 | RVA: 0x006B9C30 | VA: 0x00AB9C30 | code: same
// called by: nobody found
//======================================================================
int __fastcall noxref_6B9C30(int a1, int a2, int a3, int a4)
{
  void (__cdecl *v4)(_DWORD, int, int, int); // eax

  v4 = *(void (__cdecl **)(_DWORD, int, int, int))(a1 + 0x50);
  if ( v4 )
    v4(*(_DWORD *)(a1 + 0x54), a3, a4, a2);
  return 0;
}

//======================================================================
// noxref_6B9C50
// FO: 0x006B7CA0 | RVA: 0x006B88A0 | VA: 0x00AB88A0 | address: VERIFIED
// 1.1.0 FO: 0x006B9050 | RVA: 0x006B9C50 | VA: 0x00AB9C50 | code: same
// called by: nobody found
//======================================================================
unsigned int __usercall noxref_6B9C50@<eax>(_DWORD *a1@<eax>)
{
  int v2; // ecx

  if ( a1 )
  {
    v2 = a1[1];
    if ( !v2 || v2 == 3 )
    {
      a1[0x10] = 0;
      a1[0xE] = 0;
      a1[0xF] = 0;
      a1[0x11] = 0;
      a1[0x12] = 0;
      a1[0x13] = 0;
      a1[1] = 1;
    }
    return 0;
  }
  else
  {
    CRIERR_CallErr("E2009072707 : Null pointer is passed.");
    return 0xFFFFFFFF;
  }
}

//======================================================================
// noxref_6B9C90
// FO: 0x006B7CE0 | RVA: 0x006B88E0 | VA: 0x00AB88E0 | address: VERIFIED
// 1.1.0 FO: 0x006B9090 | RVA: 0x006B9C90 | VA: 0x00AB9C90 | code: same
// called by: nobody found
//======================================================================
unsigned int __usercall noxref_6B9C90@<eax>(int a1@<eax>)
{
  if ( a1 )
  {
    *(_DWORD *)(a1 + 4) = 0;
    return 0;
  }
  else
  {
    CRIERR_CallErr("E2009072708 : Null pointer is passed.");
    return 0xFFFFFFFF;
  }
}

//======================================================================
// noxref_6B9CB0
// FO: 0x006B7D00 | RVA: 0x006B8900 | VA: 0x00AB8900 | address: VERIFIED
// 1.1.0 FO: 0x006B90B0 | RVA: 0x006B9CB0 | VA: 0x00AB9CB0 | code: same
// called by: nobody found
//======================================================================
unsigned int __usercall noxref_6B9CB0@<eax>(int a1@<eax>, _DWORD *a2)
{
  if ( a1 )
  {
    *a2 = *(_DWORD *)(a1 + 4);
    return 0;
  }
  else
  {
    CRIERR_CallErr("E2009072709 : Null pointer is passed.");
    return 0xFFFFFFFF;
  }
}

//======================================================================
// noxref_6B9CE0
// FO: 0x006B7D30 | RVA: 0x006B8930 | VA: 0x00AB8930 | address: VERIFIED
// 1.1.0 FO: 0x006B90E0 | RVA: 0x006B9CE0 | VA: 0x00AB9CE0 | code: same
// called by: nobody found
//======================================================================
unsigned int __usercall noxref_6B9CE0@<eax>(_DWORD *a1@<eax>, int a2)
{
  if ( a2 && a1 )
  {
    *a1 = 2;
    return 0;
  }
  else
  {
    CRIERR_CallErr("E2009072710 : NULL pointer is passed.");
    return 0xFFFFFFFF;
  }
}

//======================================================================
// noxref_6B9D10
// FO: 0x006B7D60 | RVA: 0x006B8960 | VA: 0x00AB8960 | address: VERIFIED
// 1.1.0 FO: 0x006B9110 | RVA: 0x006B9D10 | VA: 0x00AB9D10 | code: same
// called by: nobody found
//======================================================================
unsigned int __usercall noxref_6B9D10@<eax>(_DWORD *a1@<eax>, int a2@<ecx>)
{
  if ( a2 && a1 )
  {
    *a1 = *(_DWORD *)(a2 + 0x30);
    return 0;
  }
  else
  {
    CRIERR_CallErr("E2009072712 : NULL pointer is passed.");
    return 0xFFFFFFFF;
  }
}

//======================================================================
// noxref_6B9D40
// FO: 0x006B7D90 | RVA: 0x006B8990 | VA: 0x00AB8990 | address: VERIFIED
// 1.1.0 FO: 0x006B9140 | RVA: 0x006B9D40 | VA: 0x00AB9D40 | code: same
// called by: nobody found
//======================================================================
unsigned int __usercall noxref_6B9D40@<eax>(_DWORD *a1@<eax>, int a2)
{
  if ( a2 && a1 )
  {
    *a1 = 0x10;
    return 0;
  }
  else
  {
    CRIERR_CallErr("E2009072713 : NULL pointer is passed.");
    return 0xFFFFFFFF;
  }
}

//======================================================================
// noxref_6B9D70
// FO: 0x006B7DC0 | RVA: 0x006B89C0 | VA: 0x00AB89C0 | address: VERIFIED
// 1.1.0 FO: 0x006B9170 | RVA: 0x006B9D70 | VA: 0x00AB9D70 | code: same
// called by: nobody found
//======================================================================
unsigned int __usercall noxref_6B9D70@<eax>(_DWORD *a1@<eax>, int a2@<ecx>)
{
  if ( a2 && a1 )
  {
    *a1 = *(_DWORD *)(a2 + 0x40);
    return 0;
  }
  else
  {
    CRIERR_CallErr("E2009072799 : Null pointer is passed.");
    return 0xFFFFFFFF;
  }
}

//======================================================================
// noxref_6B9DA0
// FO: 0x006B7DF0 | RVA: 0x006B89F0 | VA: 0x00AB89F0 | address: VERIFIED
// 1.1.0 FO: 0x006B91A0 | RVA: 0x006B9DA0 | VA: 0x00AB9DA0 | code: same
// called by: nobody found
//======================================================================
unsigned int __usercall noxref_6B9DA0@<eax>(_DWORD *a1@<eax>, int a2@<ecx>)
{
  if ( a2 && a1 )
  {
    *a1 = *(_DWORD *)(a2 + 0x44);
    return 0;
  }
  else
  {
    CRIERR_CallErr("E2009072798 : Null pointer is passed.");
    return 0xFFFFFFFF;
  }
}

//======================================================================
// noxref_6B9DD0
// FO: 0x006B7E20 | RVA: 0x006B8A20 | VA: 0x00AB8A20 | address: VERIFIED
// 1.1.0 FO: 0x006B91D0 | RVA: 0x006B9DD0 | VA: 0x00AB9DD0 | code: same
// called by: nobody found
//======================================================================
unsigned int __usercall noxref_6B9DD0@<eax>(_DWORD *a1@<eax>, _DWORD *a2@<edx>, int a3@<ecx>, int a4@<esi>)
{
  int v4; // eax
  _DWORD *v5; // ecx

  if ( a3 && a1 && a2 && a4 )
  {
    *a1 = *(_DWORD *)(a3 + 8);
    v4 = 0;
    *a2 = 2;
    v5 = (_DWORD *)(a3 + 0xC);
    do
      *(_DWORD *)(a4 + 4 * v4++) = *v5++;
    while ( v4 < *a2 );
    return 0;
  }
  else
  {
    CRIERR_CallErr("E2009072797 : Null pointer is passed.");
    return 0xFFFFFFFF;
  }
}

//======================================================================
// noxref_6B9E20
// FO: 0x006B7E70 | RVA: 0x006B8A70 | VA: 0x00AB8A70 | address: VERIFIED
// 1.1.0 FO: 0x006B9220 | RVA: 0x006B9E20 | VA: 0x00AB9E20 | code: same
// called by: nobody found
//======================================================================
unsigned int __usercall noxref_6B9E20@<eax>(int a1@<eax>, int a2@<ecx>)
{
  if ( a1 )
  {
    if ( (unsigned int)(a2 - 1) > 7 )
    {
      CRIERR_CallErr("E2009072771 : The number of channels is out of range.");
      return 0xFFFFFFFF;
    }
    else
    {
      *(_DWORD *)(a1 + 0x2C) = a2;
      return 0;
    }
  }
  else
  {
    CRIERR_CallErr("E2009072760 : NULL pointer is passed.");
    return 0xFFFFFFFF;
  }
}

//======================================================================
// noxref_6B9E60
// FO: 0x006B7EB0 | RVA: 0x006B8AB0 | VA: 0x00AB8AB0 | address: VERIFIED
// 1.1.0 FO: 0x006B9260 | RVA: 0x006B9E60 | VA: 0x00AB9E60 | code: same
// called by: nobody found
//======================================================================
unsigned int __usercall noxref_6B9E60@<eax>(int a1@<eax>, int a2@<ecx>)
{
  if ( a2 )
  {
    if ( a1 > 0 )
    {
      *(_DWORD *)(a2 + 0x30) = a1;
      return 0;
    }
    else
    {
      CRIERR_CallErr("E2009072771 : Sampling rate is out of range.");
      return 0xFFFFFFFF;
    }
  }
  else
  {
    CRIERR_CallErr("E2009072761 : NULL pointer is passed.");
    return 0xFFFFFFFF;
  }
}

//======================================================================
// noxref_6B9E90
// FO: 0x006B7EE0 | RVA: 0x006B8AE0 | VA: 0x00AB8AE0 | address: VERIFIED
// 1.1.0 FO: 0x006B9290 | RVA: 0x006B9E90 | VA: 0x00AB9E90 | code: same
// called by: nobody found
//======================================================================
unsigned int __usercall noxref_6B9E90@<eax>(int a1@<eax>, int a2@<ecx>)
{
  if ( a2 )
  {
    if ( a1 == 0x10 || a1 == 0x14 || a1 == 0x18 )
    {
      *(_DWORD *)(a2 + 0x34) = a1;
      return 0;
    }
    else
    {
      CRIERR_CallErr("E2009072772 : The number of bits is out of range.");
      return 0xFFFFFFFF;
    }
  }
  else
  {
    CRIERR_CallErr("E2009072762 : NULL pointer is passed.");
    return 0xFFFFFFFF;
  }
}

//======================================================================
// cri_lpcm_check_6B8B20
// FO: 0x006B7F20 | RVA: 0x006B8B20 | VA: 0x00AB8B20 | address: VERIFIED
// 1.1.0 FO: 0x006B92D0 | RVA: 0x006B9ED0 | VA: 0x00AB9ED0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: uses_CRICRS_Enter_CRICRS_Leave_6B9700
//======================================================================
unsigned int __usercall cri_lpcm_check_6B8B20@<eax>(int a1@<eax>, int a2@<edx>, int a3@<ecx>, int a4@<esi>)
{
  int v4; // eax
  _DWORD *v5; // ecx

  if ( a3 && a1 && a4 )
  {
    if ( a2 && a2 <= 8 )
    {
      *(_DWORD *)(a3 + 8) = a1;
      v4 = 0;
      if ( a2 > 0 )
      {
        v5 = (_DWORD *)(a3 + 0xC);
        do
          *v5++ = *(_DWORD *)(a4 + 4 * v4++);
        while ( v4 < a2 );
      }
      return 0;
    }
    else
    {
      CRIERR_CallErr("E2009072794 : Illegal parameter is passed.");
      return 0xFFFFFFFF;
    }
  }
  else
  {
    CRIERR_CallErr("E2009072795 : Null pointer is passed.");
    return 0xFFFFFFFF;
  }
}

//======================================================================
// noxref_6B9F30
// FO: 0x006B7F80 | RVA: 0x006B8B80 | VA: 0x00AB8B80 | address: VERIFIED
// 1.1.0 FO: 0x006B9330 | RVA: 0x006B9F30 | VA: 0x00AB9F30 | code: same
// called by: nobody found
//======================================================================
unsigned int __usercall noxref_6B9F30@<eax>(int a1@<eax>)
{
  if ( a1 )
  {
    *(_DWORD *)(a1 + 0x4C) = 1;
    return 0;
  }
  else
  {
    CRIERR_CallErr("E2009072792 : Null pointer is passed.");
    return 0xFFFFFFFF;
  }
}

//======================================================================
// noxref_6B9F50
// FO: 0x006B7FA0 | RVA: 0x006B8BA0 | VA: 0x00AB8BA0 | address: VERIFIED
// 1.1.0 FO: 0x006B9350 | RVA: 0x006B9F50 | VA: 0x00AB9F50 | code: same
// called by: nobody found
//======================================================================
unsigned int __usercall noxref_6B9F50@<eax>(int a1@<eax>, int a2, int a3)
{
  if ( a1 )
  {
    *(_DWORD *)(a1 + 0x50) = a2;
    *(_DWORD *)(a1 + 0x54) = a3;
    return 0;
  }
  else
  {
    CRIERR_CallErr("E2009082801 : Null pointer is passed.");
    return 0xFFFFFFFF;
  }
}

//======================================================================
// noxref_6B9F80
// FO: 0x006B7FD0 | RVA: 0x006B8BD0 | VA: 0x00AB8BD0 | address: VERIFIED
// 1.1.0 FO: 0x006B9380 | RVA: 0x006B9F80 | VA: 0x00AB9F80 | code: same
// called by: nobody found
//======================================================================
int __cdecl noxref_6B9F80(int a1, int a2)
{
  CRICRS_Enter(lpCriticalSection);
  dword_105D0E0 = a1;
  dword_105D0E4 = a2;
  CRICRS_Leave(lpCriticalSection);
  return 0;
}
// 105D0E0: using guessed type int dword_105D0E0;
// 105D0E4: using guessed type int dword_105D0E4;

//======================================================================
// uses_CRICRS_Create_CRICRS_Enter_6B8C00
// FO: 0x006B8000 | RVA: 0x006B8C00 | VA: 0x00AB8C00 | address: VERIFIED
// 1.1.0 FO: 0x006B93B0 | RVA: 0x006B9FB0 | VA: 0x00AB9FB0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: cri_lpcm_ADXT_Stop_6B5940
//======================================================================
int uses_CRICRS_Create_CRICRS_Enter_6B8C00()
{
  if ( ++dword_105D0EC == 1 )
  {
    lpCriticalSection = CRICRS_Create((int)&unk_105D0F4, 0x1Cu);
    CRICRS_Enter(lpCriticalSection);
    dword_105D0DC = (int)"\nLPCMSJD/PCx86 Ver.1.00 Build:Feb  9 2011 13:40:09\n";
    CRICRS_Leave(lpCriticalSection);
  }
  return 0;
}
// 105D0DC: using guessed type int dword_105D0DC;
// 105D0EC: using guessed type int dword_105D0EC;

//======================================================================
// cri_lpcm_check_6B8C50
// FO: 0x006B8050 | RVA: 0x006B8C50 | VA: 0x00AB8C50 | address: VERIFIED
// 1.1.0 FO: 0x006B9400 | RVA: 0x006BA000 | VA: 0x00ABA000 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: Audio_stopAndCleanup, cri_lpcm_CRICRS_Enter_6B97A0
//======================================================================
int cri_lpcm_check_6B8C50()
{
  void *v0; // esi
  void *v1; // edx
  int v2; // ecx
  _DWORD *v3; // eax

  v0 = dword_105D0E8;
  while ( v0 )
  {
    v1 = v0;
    if ( v0 )
    {
      v2 = *((_DWORD *)v0 + 0x16);
      v3 = (_DWORD *)*((_DWORD *)v0 + 0x17);
      if ( v2 )
      {
        *(_DWORD *)(v2 + 0x5C) = v3;
      }
      else
      {
        v0 = (void *)*((_DWORD *)v0 + 0x17);
        dword_105D0E8 = v3;
      }
      if ( v3 )
        v3[0x16] = v2;
      memset(v1, 0, 0x60u);
    }
    else
    {
      CRIERR_CallErr("E2009072703 : Null pointer is passed.");
      v0 = dword_105D0E8;
    }
  }
  return 0;
}

//======================================================================
// cri_lpcm_check_6B8CB0
// FO: 0x006B80B0 | RVA: 0x006B8CB0 | VA: 0x00AB8CB0 | address: VERIFIED
// 1.1.0 FO: 0x006B9460 | RVA: 0x006BA060 | VA: 0x00ABA060 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: uses_CRICRS_Enter_CRICRS_Leave_6B9850
//======================================================================
unsigned int __usercall cri_lpcm_check_6B8CB0@<eax>(int a1@<eax>, _DWORD *a2@<edi>, unsigned int a3)
{
  _DWORD *v4; // esi
  _DWORD *v5; // eax

  if ( a1 && a2 )
  {
    *a2 = 0;
    if ( a3 >= 0x68 )
    {
      v4 = (_DWORD *)(8 * ((unsigned int)(a1 + 7) >> 3));
      if ( v4 )
      {
        memset((void *)(8 * ((unsigned int)(a1 + 7) >> 3)), 0, 0x60u);
        call_CRIERR_CallErr_6B8850(v4);
        v5 = dword_105D0E8;
        *v4 = 1;
        if ( v5 )
        {
          v5[0x16] = v4;
          v4[0x17] = v5;
        }
        dword_105D0E8 = v4;
        *a2 = v4;
        return 0;
      }
      else
      {
        return 0xFFFFFFFF;
      }
    }
    else
    {
      CRIERR_CallErr("E2009072750 : Insufficient buffer size.");
      return 0xFFFFFFFF;
    }
  }
  else
  {
    CRIERR_CallErr("E2009072701 : Null pointer is passed.");
    return 0xFFFFFFFF;
  }
}

//======================================================================
// cri_lpcm_CRICRS_Enter_6B8D30
// FO: 0x006B8130 | RVA: 0x006B8D30 | VA: 0x00AB8D30 | address: VERIFIED
// 1.1.0 FO: 0x006B94E0 | RVA: 0x006BA0E0 | VA: 0x00ABA0E0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: Audio_stopAndCleanup
//======================================================================
int __cdecl cri_lpcm_CRICRS_Enter_6B8D30(_DWORD *a1)
{
  int v2; // ecx
  int v3; // eax

  CRICRS_Enter(lpCriticalSection);
  if ( a1 )
  {
    v2 = a1[0x16];
    v3 = a1[0x17];
    if ( v2 )
      *(_DWORD *)(v2 + 0x5C) = v3;
    else
      dword_105D0E8 = (void *)a1[0x17];
    if ( v3 )
      *(_DWORD *)(v3 + 0x58) = v2;
    memset(a1, 0, 0x60u);
    CRICRS_Leave(lpCriticalSection);
    return 0;
  }
  else
  {
    CRIERR_CallErr("E2009072703 : Null pointer is passed.");
    CRICRS_Leave(lpCriticalSection);
    return 0xFFFFFFFF;
  }
}

//======================================================================
// noxref_6BA160
// FO: 0x006B81B0 | RVA: 0x006B8DB0 | VA: 0x00AB8DB0 | address: VERIFIED
// 1.1.0 FO: 0x006B9560 | RVA: 0x006BA160 | VA: 0x00ABA160 | code: same
// called by: nobody found
//======================================================================
unsigned int __cdecl noxref_6BA160(_DWORD *a1)
{
  CRICRS_Enter(lpCriticalSection);
  if ( a1 )
  {
    a1[0x10] = 0;
    a1[0xE] = 0;
    a1[0xF] = 0;
    a1[0x11] = 0;
    a1[0x12] = 0;
    a1[0x13] = 0;
    CRICRS_Leave(lpCriticalSection);
    return 0;
  }
  else
  {
    CRIERR_CallErr("E2009072704 : Null pointer is passed.");
    CRICRS_Leave(lpCriticalSection);
    return 0xFFFFFFFF;
  }
}

//======================================================================
// cri_lpcm_SJ_SplitChunk_6B8E20
// FO: 0x006B8220 | RVA: 0x006B8E20 | VA: 0x00AB8E20 | address: VERIFIED
// 1.1.0 FO: 0x006B95D0 | RVA: 0x006BA1D0 | VA: 0x00ABA1D0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: uses_CRICRS_Enter_CRICRS_Leave_6B98C0, noxref_6BAC40, noxref_6BACA0
//======================================================================
unsigned int __usercall cri_lpcm_SJ_SplitChunk_6B8E20@<eax>(int a1@<eax>)
{
  int v3; // eax
  int v4; // ecx
  int v5; // eax
  int v6; // eax
  int v7; // eax
  int v8; // ecx
  int v9; // ebx
  int v10; // ebp
  _WORD *v11; // ebx
  _WORD *v12; // edi
  unsigned __int8 *v13; // eax
  int v14; // ecx
  int v15; // ecx
  int v16; // edx
  int v17; // eax
  int v18; // edx
  __int16 v19; // ax
  __int16 v20; // ax
  __int16 v21; // dx
  int v22; // eax
  int v23; // eax
  int v24; // eax
  bool v25; // zf
  void (__cdecl *v26)(_DWORD, _DWORD, _WORD *, int); // eax
  void (__cdecl *v27)(_DWORD, int, _WORD *, int); // eax
  unsigned __int8 *v28; // [esp+4h] [ebp-8Ch] BYREF
  int v29; // [esp+8h] [ebp-88h]
  _WORD *v30; // [esp+Ch] [ebp-84h] BYREF
  int v31; // [esp+10h] [ebp-80h]
  _WORD *v32; // [esp+14h] [ebp-7Ch] BYREF
  int v33; // [esp+18h] [ebp-78h]
  int v34; // [esp+1Ch] [ebp-74h]
  unsigned __int8 *v35; // [esp+20h] [ebp-70h]
  _BYTE v36[8]; // [esp+24h] [ebp-6Ch] BYREF
  int v37; // [esp+2Ch] [ebp-64h]
  int v38; // [esp+30h] [ebp-60h]
  int v39; // [esp+34h] [ebp-5Ch]
  __int16 v40; // [esp+38h] [ebp-58h]
  __int16 v41; // [esp+3Ch] [ebp-54h]
  _WORD *v42; // [esp+74h] [ebp-1Ch]

  if ( !a1 )
  {
    CRIERR_CallErr("E2009072705 : Null pointer is passed.");
    return 0xFFFFFFFF;
  }
  v3 = *(_DWORD *)(a1 + 4);
  if ( v3 == 1 )
  {
    *(_DWORD *)(a1 + 4) = 2;
  }
  else if ( v3 != 2 )
  {
    return 0;
  }
  v4 = *(_DWORD *)(a1 + 0x2C);
  if ( v4 <= 0 )
    return 0;
  v5 = *(_DWORD *)(a1 + 0x34);
  if ( v5 <= 0 )
    return 0;
  *(_DWORD *)(a1 + 0x38) = 2 * v4 * v5 / 8;
  v6 = *(_DWORD *)(a1 + 8);
  *(_DWORD *)(a1 + 0x3C) = 4;
  (*(void (__cdecl **)(int, int, int, unsigned __int8 **))(*(_DWORD *)v6 + 0x18))(v6, 1, 0x7FFFFFFF, &v28);
  v7 = *(_DWORD *)(a1 + 0x38);
  if ( v29 < v7 )
  {
    if ( *(_DWORD *)(a1 + 0x4C) )
    {
      (*(void (__cdecl **)(_DWORD, int, unsigned __int8 **))(**(_DWORD **)(a1 + 8) + 0x1C))(
        *(_DWORD *)(a1 + 8),
        1,
        &v28);
      *(_DWORD *)(a1 + 4) = 3;
      return 0;
    }
    if ( v29 < v7 )
    {
      (*(void (__cdecl **)(_DWORD, int, unsigned __int8 **))(**(_DWORD **)(a1 + 8) + 0x1C))(
        *(_DWORD *)(a1 + 8),
        1,
        &v28);
      return 0;
    }
  }
  (*(void (__cdecl **)(_DWORD, _DWORD, int, _WORD **))(**(_DWORD **)(a1 + 0xC) + 0x18))(
    *(_DWORD *)(a1 + 0xC),
    0,
    0x7FFFFFFF,
    &v30);
  (*(void (__cdecl **)(_DWORD, _DWORD, int, _WORD **))(**(_DWORD **)(a1 + 0x10) + 0x18))(
    *(_DWORD *)(a1 + 0x10),
    0,
    0x7FFFFFFF,
    &v32);
  v8 = *(_DWORD *)(a1 + 0x3C);
  if ( v31 < v8 || (v9 = v33, v33 < v8) )
  {
    (*(void (__cdecl **)(_DWORD, _DWORD, _WORD **))(**(_DWORD **)(a1 + 0xC) + 0x1C))(*(_DWORD *)(a1 + 0xC), 0, &v30);
    (*(void (__cdecl **)(_DWORD, _DWORD, _WORD **))(**(_DWORD **)(a1 + 0x10) + 0x1C))(*(_DWORD *)(a1 + 0x10), 0, &v32);
    (*(void (__cdecl **)(_DWORD, int, unsigned __int8 **))(**(_DWORD **)(a1 + 8) + 0x1C))(*(_DWORD *)(a1 + 8), 1, &v28);
    return 0;
  }
  if ( v31 < v33 )
    v9 = v31;
  if ( v29 / *(_DWORD *)(a1 + 0x38) >= v9 / v8 )
  {
    v10 = v9 / v8;
    v34 = v9 / v8;
  }
  else
  {
    v10 = v29 / *(_DWORD *)(a1 + 0x38);
    v34 = v10;
  }
  v11 = v32;
  v12 = v30;
  v35 = v28;
  v42 = v32;
  if ( v10 > 0 )
  {
    v37 = v10;
    do
    {
      v13 = v35;
      v14 = 0;
      if ( *(int *)(a1 + 0x2C) > 0 )
      {
        do
        {
          *(&v38 + 2 * v14++) = v13[1] + (*v13 << 8);
          v13 += 2;
        }
        while ( v14 < *(_DWORD *)(a1 + 0x2C) );
        v10 = v34;
      }
      v15 = 0;
      if ( *(int *)(a1 + 0x2C) > 0 )
      {
        v16 = *(_DWORD *)(a1 + 0x2C);
        do
        {
          *(&v39 + 2 * v15++) = v13[1] + (*v13 << 8);
          v13 += 2;
        }
        while ( v15 < v16 );
        v11 = v42;
        v10 = v34;
      }
      if ( *(_DWORD *)(a1 + 0x2C) == 1 )
      {
        v17 = (0xB504 * v38) >> 0x10;
        v18 = (0xB504 * v39) >> 0x10;
        *v12 = v17;
        v12[1] = v18;
        *v11 = v17;
        v19 = v12[1];
      }
      else
      {
        v20 = v39;
        *v12 = v38;
        v21 = v40;
        v12[1] = v20;
        v19 = v41;
        *v11 = v21;
      }
      v11[1] = v19;
      v22 = *(_DWORD *)(a1 + 0x38);
      *(_DWORD *)(a1 + 0x44) += v22;
      v35 += v22;
      v23 = *(_DWORD *)(a1 + 0x3C);
      *(_DWORD *)(a1 + 0x40) += 2;
      v24 = 2 * (v23 / 2);
      v11 = (_WORD *)((char *)v11 + v24);
      v12 = (_WORD *)((char *)v12 + v24);
      v25 = v37-- == 1;
      v42 = v11;
    }
    while ( !v25 );
  }
  SJ_SplitChunk(&v30, v10 * *(_DWORD *)(a1 + 0x3C), &v30, v36);
  v26 = *(void (__cdecl **)(_DWORD, _DWORD, _WORD *, int))(a1 + 0x50);
  if ( v26 )
    v26(*(_DWORD *)(a1 + 0x54), 0, v30, v31);
  (*(void (__cdecl **)(_DWORD, int, _WORD **))(**(_DWORD **)(a1 + 0xC) + 0x20))(*(_DWORD *)(a1 + 0xC), 1, &v30);
  (*(void (__cdecl **)(_DWORD, _DWORD, _BYTE *))(**(_DWORD **)(a1 + 0xC) + 0x1C))(*(_DWORD *)(a1 + 0xC), 0, v36);
  SJ_SplitChunk(&v32, v10 * *(_DWORD *)(a1 + 0x3C), &v32, v36);
  v27 = *(void (__cdecl **)(_DWORD, int, _WORD *, int))(a1 + 0x50);
  if ( v27 )
    v27(*(_DWORD *)(a1 + 0x54), 1, v32, v33);
  (*(void (__cdecl **)(_DWORD, int, _WORD **))(**(_DWORD **)(a1 + 0x10) + 0x20))(*(_DWORD *)(a1 + 0x10), 1, &v32);
  (*(void (__cdecl **)(_DWORD, _DWORD, _BYTE *))(**(_DWORD **)(a1 + 0x10) + 0x1C))(*(_DWORD *)(a1 + 0x10), 0, v36);
  SJ_SplitChunk(&v28, v10 * *(_DWORD *)(a1 + 0x38), &v28, v36);
  (*(void (__cdecl **)(_DWORD, _DWORD, unsigned __int8 **))(**(_DWORD **)(a1 + 8) + 0x20))(*(_DWORD *)(a1 + 8), 0, &v28);
  (*(void (__cdecl **)(_DWORD, int, _BYTE *))(**(_DWORD **)(a1 + 8) + 0x1C))(*(_DWORD *)(a1 + 8), 1, v36);
  return 0;
}
// 6058D0: using guessed type _DWORD __cdecl SJ_SplitChunk(_DWORD, _DWORD, _DWORD, _DWORD);

//======================================================================
// cri_lpcm_CRICRS_Enter_6B91D0
// FO: 0x006B85D0 | RVA: 0x006B91D0 | VA: 0x00AB91D0 | address: VERIFIED
// 1.1.0 FO: 0x006B9980 | RVA: 0x006BA580 | VA: 0x00ABA580 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: uses_XA2RNA_Resume_0_6B5770
//======================================================================
unsigned int __cdecl cri_lpcm_CRICRS_Enter_6B91D0(_DWORD *a1)
{
  int v2; // ecx

  CRICRS_Enter(lpCriticalSection);
  if ( a1 )
  {
    v2 = a1[1];
    if ( !v2 || v2 == 3 )
    {
      a1[0x10] = 0;
      a1[0xE] = 0;
      a1[0xF] = 0;
      a1[0x11] = 0;
      a1[0x12] = 0;
      a1[0x13] = 0;
      a1[1] = 1;
    }
    CRICRS_Leave(lpCriticalSection);
    return 0;
  }
  else
  {
    CRIERR_CallErr("E2009072707 : Null pointer is passed.");
    CRICRS_Leave(lpCriticalSection);
    return 0xFFFFFFFF;
  }
}

//======================================================================
// cri_lpcm_CRICRS_Enter_6B9310
// FO: 0x006B8710 | RVA: 0x006B9310 | VA: 0x00AB9310 | address: VERIFIED
// 1.1.0 FO: 0x006B9AC0 | RVA: 0x006BA6C0 | VA: 0x00ABA6C0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: uses_XA2RNA_Resume_0_6B5770
//======================================================================
unsigned int __cdecl cri_lpcm_CRICRS_Enter_6B9310(int a1, _DWORD *a2)
{
  _RTL_CRITICAL_SECTION *v3; // [esp-4h] [ebp-8h]

  CRICRS_Enter(lpCriticalSection);
  if ( a1 && a2 )
  {
    v3 = lpCriticalSection;
    *a2 = 2;
    CRICRS_Leave(v3);
    return 0;
  }
  else
  {
    CRIERR_CallErr("E2009072710 : NULL pointer is passed.");
    CRICRS_Leave(lpCriticalSection);
    return 0xFFFFFFFF;
  }
}

//======================================================================
// cri_lpcm_CRICRS_Enter_6B9370
// FO: 0x006B8770 | RVA: 0x006B9370 | VA: 0x00AB9370 | address: VERIFIED
// 1.1.0 FO: 0x006B9B20 | RVA: 0x006BA720 | VA: 0x00ABA720 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: uses_XA2RNA_Resume_0_6B5770
//======================================================================
unsigned int __cdecl cri_lpcm_CRICRS_Enter_6B9370(int a1, _DWORD *a2)
{
  _RTL_CRITICAL_SECTION *v3; // [esp-4h] [ebp-8h]

  CRICRS_Enter(lpCriticalSection);
  if ( a1 && a2 )
  {
    v3 = lpCriticalSection;
    *a2 = *(_DWORD *)(a1 + 0x30);
    CRICRS_Leave(v3);
    return 0;
  }
  else
  {
    CRIERR_CallErr("E2009072712 : NULL pointer is passed.");
    CRICRS_Leave(lpCriticalSection);
    return 0xFFFFFFFF;
  }
}

//======================================================================
// noxref_6BA780
// FO: 0x006B87D0 | RVA: 0x006B93D0 | VA: 0x00AB93D0 | address: VERIFIED
// 1.1.0 FO: 0x006B9B80 | RVA: 0x006BA780 | VA: 0x00ABA780 | code: same
// called by: nobody found
//======================================================================
unsigned int __cdecl noxref_6BA780(int a1, _DWORD *a2)
{
  _RTL_CRITICAL_SECTION *v3; // [esp-4h] [ebp-8h]

  CRICRS_Enter(lpCriticalSection);
  if ( a1 && a2 )
  {
    v3 = lpCriticalSection;
    *a2 = 0x10;
    CRICRS_Leave(v3);
    return 0;
  }
  else
  {
    CRIERR_CallErr("E2009072713 : NULL pointer is passed.");
    CRICRS_Leave(lpCriticalSection);
    return 0xFFFFFFFF;
  }
}

//======================================================================
// cri_lpcm_CRICRS_Enter_6B9430
// FO: 0x006B8830 | RVA: 0x006B9430 | VA: 0x00AB9430 | address: VERIFIED
// 1.1.0 FO: 0x006B9BE0 | RVA: 0x006BA7E0 | VA: 0x00ABA7E0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: uses_XA2RNA_Resume_0_6B5770
//======================================================================
unsigned int __cdecl cri_lpcm_CRICRS_Enter_6B9430(int a1, _DWORD *a2)
{
  _RTL_CRITICAL_SECTION *v3; // [esp-4h] [ebp-8h]

  CRICRS_Enter(lpCriticalSection);
  if ( a1 && a2 )
  {
    v3 = lpCriticalSection;
    *a2 = *(_DWORD *)(a1 + 0x40);
    CRICRS_Leave(v3);
    return 0;
  }
  else
  {
    CRIERR_CallErr("E2009072799 : Null pointer is passed.");
    CRICRS_Leave(lpCriticalSection);
    return 0xFFFFFFFF;
  }
}

//======================================================================
// cri_lpcm_CRICRS_Enter_6B9490
// FO: 0x006B8890 | RVA: 0x006B9490 | VA: 0x00AB9490 | address: VERIFIED
// 1.1.0 FO: 0x006B9C40 | RVA: 0x006BA840 | VA: 0x00ABA840 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: uses_XA2RNA_Resume_0_6B5770
//======================================================================
unsigned int __cdecl cri_lpcm_CRICRS_Enter_6B9490(int a1, _DWORD *a2)
{
  _RTL_CRITICAL_SECTION *v3; // [esp-4h] [ebp-8h]

  CRICRS_Enter(lpCriticalSection);
  if ( a1 && a2 )
  {
    v3 = lpCriticalSection;
    *a2 = *(_DWORD *)(a1 + 0x44);
    CRICRS_Leave(v3);
    return 0;
  }
  else
  {
    CRIERR_CallErr("E2009072798 : Null pointer is passed.");
    CRICRS_Leave(lpCriticalSection);
    return 0xFFFFFFFF;
  }
}

//======================================================================
// cri_lpcm_CRICRS_Enter_6B94F0
// FO: 0x006B88F0 | RVA: 0x006B94F0 | VA: 0x00AB94F0 | address: VERIFIED
// 1.1.0 FO: 0x006B9CA0 | RVA: 0x006BA8A0 | VA: 0x00ABA8A0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: sub_6B5890
//======================================================================
unsigned int __cdecl cri_lpcm_CRICRS_Enter_6B94F0(int a1, _DWORD *a2, _DWORD *a3, int a4)
{
  int v4; // eax
  _DWORD *v5; // ecx

  CRICRS_Enter(lpCriticalSection);
  if ( a1 && a2 && a3 && a4 )
  {
    *a2 = *(_DWORD *)(a1 + 8);
    v4 = 0;
    *a3 = 2;
    v5 = (_DWORD *)(a1 + 0xC);
    do
      *(_DWORD *)(a4 + 4 * v4++) = *v5++;
    while ( v4 < *a3 );
    CRICRS_Leave(lpCriticalSection);
    return 0;
  }
  else
  {
    CRIERR_CallErr("E2009072797 : Null pointer is passed.");
    CRICRS_Leave(lpCriticalSection);
    return 0xFFFFFFFF;
  }
}

//======================================================================
// uses_CRICRS_Enter_CRICRS_Leave_6B9700
// FO: 0x006B8B00 | RVA: 0x006B9700 | VA: 0x00AB9700 | address: VERIFIED
// 1.1.0 FO: 0x006B9EB0 | RVA: 0x006BAAB0 | VA: 0x00ABAAB0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: cri_lpcm_ADXT_Stop_6B5940, sub_6B5890
//======================================================================
unsigned int __cdecl uses_CRICRS_Enter_CRICRS_Leave_6B9700(int a1, int a2, int a3, int a4)
{
  unsigned int v4; // esi

  CRICRS_Enter(lpCriticalSection);
  v4 = cri_lpcm_check_6B8B20(a2, a3, a1, a4);
  CRICRS_Leave(lpCriticalSection);
  return v4;
}

//======================================================================
// cri_lpcm_CRICRS_Enter_6B9740
// FO: 0x006B8B40 | RVA: 0x006B9740 | VA: 0x00AB9740 | address: VERIFIED
// 1.1.0 FO: 0x006B9EF0 | RVA: 0x006BAAF0 | VA: 0x00ABAAF0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: sub_6B5890
//======================================================================
unsigned int __cdecl cri_lpcm_CRICRS_Enter_6B9740(int a1)
{
  _RTL_CRITICAL_SECTION *v2; // [esp-4h] [ebp-8h]

  CRICRS_Enter(lpCriticalSection);
  if ( a1 )
  {
    v2 = lpCriticalSection;
    *(_DWORD *)(a1 + 0x4C) = 1;
    CRICRS_Leave(v2);
    return 0;
  }
  else
  {
    CRIERR_CallErr("E2009072792 : Null pointer is passed.");
    CRICRS_Leave(lpCriticalSection);
    return 0xFFFFFFFF;
  }
}

//======================================================================
// cri_lpcm_CRICRS_Enter_6B97A0
// FO: 0x006B8BA0 | RVA: 0x006B97A0 | VA: 0x00AB97A0 | address: VERIFIED
// 1.1.0 FO: 0x006B9F50 | RVA: 0x006BAB50 | VA: 0x00ABAB50 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: cri_lpcm_ADXT_Stop_6B5940
//======================================================================
unsigned int __cdecl cri_lpcm_CRICRS_Enter_6B97A0(int a1, int a2, int a3)
{
  CRICRS_Enter(lpCriticalSection);
  if ( a1 )
  {
    *(_DWORD *)(a1 + 0x50) = a2;
    *(_DWORD *)(a1 + 0x54) = a3;
    CRICRS_Leave(lpCriticalSection);
    return 0;
  }
  else
  {
    CRIERR_CallErr("E2009082801 : Null pointer is passed.");
    CRICRS_Leave(lpCriticalSection);
    return 0xFFFFFFFF;
  }
}

//======================================================================
// uses_CRICRS_Enter_CRICRS_Leave_6B9850
// FO: 0x006B8C50 | RVA: 0x006B9850 | VA: 0x00AB9850 | address: VERIFIED
// 1.1.0 FO: 0x006BA000 | RVA: 0x006BAC00 | VA: 0x00ABAC00 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: cri_lpcm_ADXT_Stop_6B5940
//======================================================================
unsigned int __cdecl uses_CRICRS_Enter_CRICRS_Leave_6B9850(int a1, unsigned int a2, _DWORD *a3)
{
  unsigned int v3; // esi

  CRICRS_Enter(lpCriticalSection);
  v3 = cri_lpcm_check_6B8CB0(a1, a3, a2);
  CRICRS_Leave(lpCriticalSection);
  return v3;
}

//======================================================================
// noxref_6BAC40
// FO: 0x006B8C90 | RVA: 0x006B9890 | VA: 0x00AB9890 | address: VERIFIED
// 1.1.0 FO: 0x006BA040 | RVA: 0x006BAC40 | VA: 0x00ABAC40 | code: same
// called by: nobody found
//======================================================================
int noxref_6BAC40()
{
  _DWORD *v0; // esi

  v0 = dword_105D0E8;
  if ( dword_105D0E8 )
  {
    do
    {
      cri_lpcm_SJ_SplitChunk_6B8E20((int)v0);
      v0 = (_DWORD *)v0[0x17];
    }
    while ( v0 );
  }
  return 0;
}

//======================================================================
// uses_CRICRS_Enter_CRICRS_Leave_6B98C0
// FO: 0x006B8CC0 | RVA: 0x006B98C0 | VA: 0x00AB98C0 | address: VERIFIED
// 1.1.0 FO: 0x006BA070 | RVA: 0x006BAC70 | VA: 0x00ABAC70 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: uses_XA2RNA_Resume_0_6B5770
//======================================================================
unsigned int __cdecl uses_CRICRS_Enter_CRICRS_Leave_6B98C0(int a1)
{
  unsigned int v1; // esi

  CRICRS_Enter(lpCriticalSection);
  v1 = cri_lpcm_SJ_SplitChunk_6B8E20(a1);
  CRICRS_Leave(lpCriticalSection);
  return v1;
}

//======================================================================
// noxref_6BACA0
// FO: 0x006B8CF0 | RVA: 0x006B98F0 | VA: 0x00AB98F0 | address: VERIFIED
// 1.1.0 FO: 0x006BA0A0 | RVA: 0x006BACA0 | VA: 0x00ABACA0 | code: same
// called by: nobody found
//======================================================================
int noxref_6BACA0()
{
  _DWORD *v0; // esi

  CRICRS_Enter(lpCriticalSection);
  v0 = dword_105D0E8;
  if ( dword_105D0E8 )
  {
    do
    {
      cri_lpcm_SJ_SplitChunk_6B8E20((int)v0);
      v0 = (_DWORD *)v0[0x17];
    }
    while ( v0 );
  }
  CRICRS_Leave(lpCriticalSection);
  return 0;
}

//======================================================================
// noxref_6BBEC0
// FO: 0x006B9F10 | RVA: 0x006BAB10 | VA: 0x00ABAB10 | address: VERIFIED
// 1.1.0 FO: 0x006BB2C0 | RVA: 0x006BBEC0 | VA: 0x00ABBEC0 | code: same
// called by: nobody found
//======================================================================
int __cdecl noxref_6BBEC0(int a1, int a2, int a3)
{
  *(_DWORD *)(a1 + 0xA98) = a2;
  *(_DWORD *)(a1 + 0xA9C) = a3;
  return 0;
}

//======================================================================
// noxref_6BBEE0
// FO: 0x006B9F30 | RVA: 0x006BAB30 | VA: 0x00ABAB30 | address: VERIFIED
// 1.1.0 FO: 0x006BB2E0 | RVA: 0x006BBEE0 | VA: 0x00ABBEE0 | code: same
// called by: nobody found
//======================================================================
int __cdecl noxref_6BBEE0(int a1, int a2, int a3)
{
  *(_DWORD *)(a1 + 0xAA0) = a2;
  *(_DWORD *)(a1 + 0xAA4) = a3;
  return 0;
}

