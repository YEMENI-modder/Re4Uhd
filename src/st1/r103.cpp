// st1/r103.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 15 | FO 0x004C8300 .. 0x006FFE50

#include "bio4.h"

// ---- Globals used only by this file ----
AtEffInfo stru_72E600 = { 1u, 1u, 44u, 1u, 47u, 1u, 46u, 1u, 45u, 1u, 32u, 1u, 32u, 1u, 43u, 1u, 47u }; // EXE VA 0x00B2D0D8 (1.1.0: 0x00B2E600) WEAK
_UNKNOWN unk_827AB0; // weak | EXE VA 0x00C24248 (1.1.0: 0x00C27AB0) VERIFIED
char aWxyz_0[7] = "WXYZ[\\"; // weak | EXE VA 0x00C24264 (1.1.0: 0x00C27ACC) VERIFIED
float flt_827AD8 = 1.5707964; // weak | EXE VA 0x00C24270 (1.1.0: 0x00C27AD8) VERIFIED
float flt_827ADC = 0.017453292; // weak | EXE VA 0x00C24274 (1.1.0: 0x00C27ADC) VERIFIED
R103_WORK_mb *g_R103_work; // EXE VA 0x00C798B4 (1.1.0: 0x00C7D134) LIKELY
float flt_87D138; // weak | EXE VA 0x00C798B8 (1.1.0: 0x00C7D138) VERIFIED

//======================================================================
// r103_getFile
// FO: 0x004C8300 | RVA: 0x004C8F00 | VA: 0x008C8F00 | address: VERIFIED
// 1.1.0 FO: 0x004C9570 | RVA: 0x004CA170 | VA: 0x008CA170 | code: same
// address taken by: R103Init
//======================================================================
void r103_getFile()
{
  SceAtExecute(0x80u);
  EffectEspDelete(ESP_CORE_FLAG_NONE, g_R103_work->espCoreKind_0, 0, 0);
  EffectEspgenDelete(ESP_CORE_FLAG_NONE, g_R103_work->espCoreKind_0, 0);
  EffectEfmDelete(ESP_CORE_FLAG_NONE, g_R103_work->espCoreKind_0, 0);
}

//======================================================================
// r103_openShelf_main
// FO: 0x004C8360 | RVA: 0x004C8F60 | VA: 0x008C8F60 | address: VERIFIED
// 1.1.0 FO: 0x004C95D0 | RVA: 0x004CA1D0 | VA: 0x008CA1D0 | code: same
// called by: r103_openShelf
//======================================================================
void __cdecl r103_openShelf_main(unsigned __int8 *a1, char a2)
{
  cObjScr *ObjPtr; // esi
  cObjScr *v3; // eax
  cObjScr *v4; // edi
  double v5; // st7
  GLOBAL_WK *v6; // ecx
  float v7; // [esp+8h] [ebp-8h]
  float v8; // [esp+Ch] [ebp-4h]
  float v9; // [esp+Ch] [ebp-4h]
  float v10; // [esp+18h] [ebp+8h]
  float v11; // [esp+18h] [ebp+8h]

  ObjPtr = SmdGetObjPtr(*a1);
  v3 = SmdGetObjPtr(a1[1]);
  v4 = v3;
  v10 = -110.0 * flt_827ADC;
  v8 = flt_827ADC * 110.0;
  if ( ObjPtr && v3 )
  {
    ObjPtr->be_flag_4 |= 0x20u;
    v3->be_flag_4 |= 0x20u;
    if ( a2 == 1 )
    {
      ObjPtr->childParts_F4->ang_A0.y = v10;
      v3->childParts_F4->ang_A0.y = v8;
    }
    else
    {
      v7 = v10 / 30.0;
      v9 = v8 / 30.0;
      SndCall(6u, 0x1Au, 0, 0, 0, 0);
      v5 = 0.0;
      v6 = pG;
      while ( 1 )
      {
        v11 = v5;
        if ( v11 >= 30.0 )
          break;
        ObjPtr->childParts_F4->ang_A0.y = v6->deltaTime_70 * v7 + ObjPtr->childParts_F4->ang_A0.y;
        v4->childParts_F4->ang_A0.y = pG->deltaTime_70 * v9 + v4->childParts_F4->ang_A0.y;
        SceSleep(1u);
        v6 = pG;
        v5 = pG->deltaTime_70 + v11;
      }
    }
  }
}
// 827ADC: using guessed type float flt_827ADC;

//======================================================================
// r103_openedShelf
// FO: 0x004C84C0 | RVA: 0x004C90C0 | VA: 0x008C90C0 | address: VERIFIED
// 1.1.0 FO: 0x004C9730 | RVA: 0x004CA330 | VA: 0x008CA330 | code: same
// address taken by: R103Init, R113Init
//======================================================================
cObj *__cdecl r103_openedShelf(unsigned __int8 *a1)
{
  cObjScr *ObjPtr; // esi
  cObj *result; // eax
  float v3; // [esp+8h] [ebp-4h]
  float v4; // [esp+14h] [ebp+8h]

  ObjPtr = SmdGetObjPtr(*a1);
  result = SmdGetObjPtr(a1[1]);
  v4 = -110.0 * flt_827ADC;
  v3 = flt_827ADC * 110.0;
  if ( ObjPtr )
  {
    if ( result )
    {
      ObjPtr->be_flag_4 |= 0x20u;
      result->be_flag_4 |= 0x20u;
      ObjPtr->childParts_F4->ang_A0.y = v4;
      result = (cObj *)result->childParts_F4;
      result->ang_A0.y = v3;
    }
  }
  return result;
}
// 827ADC: using guessed type float flt_827ADC;

//======================================================================
// r103_openShelf
// FO: 0x004C8560 | RVA: 0x004C9160 | VA: 0x008C9160 | address: VERIFIED
// 1.1.0 FO: 0x004C97D0 | RVA: 0x004CA3D0 | VA: 0x008CA3D0 | code: same
// address taken by: R103Init, R113Init
//======================================================================
void __cdecl r103_openShelf(unsigned __int8 *a1)
{
  r103_openShelf_main(a1, 0);
}

//======================================================================
// r103_setSubMissionTarget
// FO: 0x004C8580 | RVA: 0x004C9180 | VA: 0x008C9180 | address: VERIFIED
// 1.1.0 FO: 0x004C97F0 | RVA: 0x004CA3F0 | VA: 0x008CA3F0 | code: same
// called by: R103Init, R113Init
//======================================================================
void __cdecl r103_setSubMissionTarget(int idx)
{
  cEm *v1; // ecx
  cEm *ObjPtr; // esi
  cEm *ppEm; // [esp+0h] [ebp-4h] BYREF

  ppEm = v1;
  if ( (*(_BYTE *)GetEtcFlgPtr(0x13u, pG->curRoomId_4FAC) & 1) == 0 )
  {
    if ( getRoomEtcItem(0x13u, (cEmItem **)&ppEm, 1) )
    {
      ObjPtr = (cEm *)SmdGetObjPtr(idx);
      PSVECSubtract(&ppEm->pos_94, &ObjPtr->pos_94, &ppEm->pos_94);
      ppEm->pos_94.x = -120.0;
      ppEm->pos_94.z = 0.0;
      cEmItem::setParent((cEmItem *)ppEm, ObjPtr, 0, 0);
      cEmItem::setRotType((cEmItem *)ppEm, 2u);
    }
  }
}
// 4CA3F3: variable 'v1' is possibly undefined

//======================================================================
// r103_execOpenCover
// FO: 0x004C8640 | RVA: 0x004C9240 | VA: 0x008C9240 | address: VERIFIED
// 1.1.0 FO: 0x004C98B0 | RVA: 0x004CA4B0 | VA: 0x008CA4B0 | code: same
// address taken by: r103_checkCesspit0, r103_initCesspit
//======================================================================
void __cdecl r103_execOpenCover(int a1)
{
  cObjScr *ObjPtr; // esi
  float v3; // [esp+10h] [ebp+8h]

  pG->Flags_SCENARIO_1_52D0[0] |= SCF_R103_OPEN_COVER;
  ObjPtr = SmdGetObjPtr(*(_DWORD *)(a1 + 4));
  SndCall(6u, 9u, &ObjPtr->pos_94, 0, 0, 0);
  v3 = flt_827ADC * 4.0;
  for ( ObjPtr->childParts_F4->ang_A0.x = ObjPtr->childParts_F4->ang_A0.x - pG->deltaTime_70 * v3;
        ObjPtr->childParts_F4->ang_A0.x >= -1.830000042915344;
        ObjPtr->childParts_F4->ang_A0.x = ObjPtr->childParts_F4->ang_A0.x - pG->deltaTime_70 * v3 )
  {
    SceSleep(1u);
  }
  ObjPtr->childParts_F4->ang_A0.x = -1.83;
  SceAtSetEnable(*(_DWORD *)(a1 + 0x14), 1);
}
// 827ADC: using guessed type float flt_827ADC;

//======================================================================
// r103_checkCloseCover
// FO: 0x004C8770 | RVA: 0x004C9370 | VA: 0x008C9370 | address: VERIFIED
// 1.1.0 FO: 0x004C99E0 | RVA: 0x004CA5E0 | VA: 0x008CA5E0 | code: same
// address taken by: r103_initCesspit
//======================================================================
void __cdecl r103_checkCloseCover(unsigned int *a1)
{
  cObjScr *ObjPtr; // edi
  cObjScr *v2; // eax
  double v3; // st7
  cObjScr *v4; // esi
  cEmHit *v5; // ebx
  double v6; // st7
  double v7; // st7
  float v8; // [esp+2Ch] [ebp-4h]
  float v9; // [esp+38h] [ebp+8h]

  ObjPtr = SmdGetObjPtr(*a1);
  v2 = SmdGetObjPtr(a1[1]);
  v3 = flt_827ADC * -30.0;
  v4 = v2;
  ObjPtr->be_flag_4 |= 0x20u;
  v2->be_flag_4 |= 0x20u;
  ObjPtr->ang_A0.x = v3;
  v5 = SetEmHit(
         (uint32_t)pG->pCore_48 + pG->pCore_48[8],
         (uint32_t)pG->pCore_48 + pG->pCore_48[9],
         &ObjPtr->pos_94,
         &ObjPtr->ang_A0,
         0);
  YarareInitCube(v5, 0.0, 0.0, 50.0, 100.0, 1200.0, 100.0, 0, 1u);
  while ( cEmHit::ckStatus(v5) != 1 )
    SceSleep(1u);
  EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0x10u, ESP_CORE_FLAG_NONE, 0, 0, 0);
  SndCall(6u, 7u, &ObjPtr->pos_94, 0, 0, 0);
  ObjPtr->be_flag_4 &= ~2u;
  SceAtSetEnable(a1[4], 1);
  v8 = flt_827ADC;
  pG->Flags_SCENARIO_0_52CC[0] |= SCF_R103_CLOSE_COVER;
  v4->childParts_F4->ang_A0.x = pG->deltaTime_70 * 0.0 + v4->childParts_F4->ang_A0.x;
  v6 = 1.12;
  if ( v4->childParts_F4->ang_A0.x <= 1.12 )
  {
    v7 = (float)0.0;
    do
    {
      v9 = v7 + pG->deltaTime_70 * v8;
      SceSleep(1u);
      v7 = v9;
      v4->childParts_F4->ang_A0.x = pG->deltaTime_70 * v9 + v4->childParts_F4->ang_A0.x;
    }
    while ( v4->childParts_F4->ang_A0.x <= 1.12 );
    v6 = 1.12;
  }
  v4->childParts_F4->ang_A0.x = v6;
  SndCall(6u, 8u, &v4->pos_94, 0, 0, 0);
  EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0x11u, ESP_CORE_FLAG_NONE, 0, 0, 0);
  pG->Flags_SCENARIO_0_52CC[0] |= SCF_R103_CLOSE_COVER;
  v4->childParts_F4->ang_A0.x = v4->childParts_F4->ang_A0.x - flt_827ADC * 4.0;
  SceSleep(1u);
  v4->childParts_F4->ang_A0.x = v4->childParts_F4->ang_A0.x - flt_827ADC * 1.5;
  SceSleep(1u);
  v4->childParts_F4->ang_A0.x = flt_827ADC * 1.5 + v4->childParts_F4->ang_A0.x;
  SceSleep(1u);
  v4->childParts_F4->ang_A0.x = flt_827ADC * 4.0 + v4->childParts_F4->ang_A0.x;
  SceSleep(1u);
}
// 827ADC: using guessed type float flt_827ADC;

//======================================================================
// r103_checkCesspit2
// FO: 0x004C8AE0 | RVA: 0x004C96E0 | VA: 0x008C96E0 | address: VERIFIED
// 1.1.0 FO: 0x004C9D50 | RVA: 0x004CA950 | VA: 0x008CA950 | code: same
// called by: r103_checkCesspit1
// address taken by: r103_initCesspit
//======================================================================
SCE_AT_DATA *__cdecl r103_checkCesspit2(int a1)
{
  SCE_AT_DATA *v1; // esi
  SCE_AT_DATA *result; // eax
  _DWORD *v3; // edx
  _DWORD *v4; // ecx
  _DWORD *v5; // ecx
  _DWORD *v6; // edx

  v1 = SceAtPtr(*(_DWORD *)(a1 + 8));
  while ( (pG->Flags_SCENARIO_0_52CC[0] & SCF_R103_ITEM_IN_CESSPIT) != 0 || !SceAtItemFindFlgCk(*(_DWORD *)(a1 + 8)) )
    SceSleep(1u);
  pG->Flags_SCENARIO_0_52CC[0] |= SCF_R103_ITEM_IN_CESSPIT;
  *(_WORD *)&v1->EventParameters_5C.buffer[0x1C] = 0x89;
  result = SceAtPtr(*(_DWORD *)(a1 + 0xC));
  v3 = *(_DWORD **)&result->EventParameters_5C.buffer[0xC];
  if ( v3 )
  {
    v4 = *(_DWORD **)&v1->EventParameters_5C.buffer[0xC];
    if ( v4 )
    {
      v3[0x25] = v4[0x25];
      v3[0x26] = v4[0x26];
      v3[0x27] = v4[0x27];
      v5 = *(_DWORD **)&v1->EventParameters_5C.buffer[0xC];
      v6 = *(_DWORD **)&result->EventParameters_5C.buffer[0xC];
      v6[0x28] = v5[0x28];
      v6[0x29] = v5[0x29];
      v6[0x2A] = v5[0x2A];
      *(_DWORD *)(*(_DWORD *)&v1->EventParameters_5C.buffer[0xC] + 4) &= ~2u;
      *(_DWORD *)&v1->EventParameters_5C.buffer[0xC] = *(_DWORD *)&result->EventParameters_5C.buffer[0xC];
    }
  }
  return result;
}

//======================================================================
// r103_BgmStartCheck
// FO: 0x004C8BE0 | RVA: 0x004C97E0 | VA: 0x008C97E0 | address: VERIFIED
// 1.1.0 FO: 0x004C9E50 | RVA: 0x004CAA50 | VA: 0x008CAA50 | code: same
// address taken by: R103Init
//======================================================================
void __cdecl __noreturn r103_BgmStartCheck()
{
  float v0; // [esp+0h] [ebp-4h]

  v0 = 0.0;
  while ( 1 )
  {
    v0 = pG->deltaTime_70 + v0;
    if ( v0 >= 900.0 )
    {
      SndRoomStrStart(1u, 0xFu, 1);
      SceExit();
    }
    SceSleep(1u);
  }
}

//======================================================================
// r103_checkCesspit1
// FO: 0x004C8C40 | RVA: 0x004C9840 | VA: 0x008C9840 | address: VERIFIED
// 1.1.0 FO: 0x004C9EB0 | RVA: 0x004CAAB0 | VA: 0x008CAAB0 | code: same
// called by: r103_checkCesspit0
// address taken by: r103_initCesspit
//======================================================================
void __cdecl r103_checkCesspit1(int *a1)
{
  SCE_AT_DATA *v1; // edi
  GLOBAL_WK *i; // eax
  int v3; // eax
  cEmItem *v4; // ecx

  v1 = SceAtPtr(a1[2]);
  for ( i = pG; (pG->Flags_SCENARIO_1_52D0[0] & SCF_R103_OPEN_COVER) == 0; i = pG )
  {
    if ( (i->Flags_SCENARIO_0_52CC[0] & SCF_R103_ITEM_IN_CESSPIT) == 0 )
    {
      v3 = i->Flags_ROOM_0_174[0];
      if ( v3 < 0 )
      {
        if ( (v3 & 0x40000000) == 0 && SceAtItemFlgCk_0(a1[2]) )
        {
          SceAtSetEnable(a1[6], 1);
          pG->Flags_ROOM_0_174[0] |= 0x40000000u;
        }
      }
      else
      {
        v4 = *(cEmItem **)&SceAtPtr(a1[2])->EventParameters_5C.buffer[0xC];
        if ( v4 && cEmItem::ckStatus(v4) == 3 )
          SceAtSetEnable(a1[6], 0);
        if ( SceAtItemFindFlgCk(a1[2]) )
        {
          SceAtSetEnable(a1[6], 0);
          pG->Flags_ROOM_0_174[0] |= 0x80000000;
        }
      }
    }
    SceSleep(1u);
  }
  v1->EventParameters_5C.buffer[0x3C] = 4;
  SceAtSetEnable(a1[4], 0);
  SceAtSetEnable(a1[6], 0);
  if ( SceAtItemFlgCk_0(a1[2]) )
    SceExit();
  if ( (pG->Flags_SCENARIO_0_52CC[0] & SCF_R103_ITEM_IN_CESSPIT) != 0 )
  {
    v1->EventParameters_5C.buffer[0x28] |= 0x10u;
    *(float *)(*(_DWORD *)&v1->EventParameters_5C.buffer[0xC] + 0x98) = *(float *)(*(_DWORD *)&v1->EventParameters_5C.buffer[0xC]
                                                                                 + 0x98)
                                                                      + 10.0;
    SceAtSetEnable(a1[2], 1);
  }
  r103_checkCesspit2((int)a1);
}

//======================================================================
// r103_setCorpse
// FO: 0x004C8E10 | RVA: 0x004C9A10 | VA: 0x008C9A10 | address: VERIFIED
// 1.1.0 FO: 0x004CA080 | RVA: 0x004CAC80 | VA: 0x008CAC80 | code: same
// called by: R103Init
//======================================================================
void __cdecl r103_setCorpse(int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10)
{
  uint32_t *Search; // eax
  uint32_t v11; // esi
  uint32_t v12; // edi
  uint32_t v13; // ecx
  uint32_t v14; // edx
  char *v15; // ecx
  char *v16; // edx
  char *v17; // esi
  char *v18; // edi
  char *v19; // eax
  uint32_t *v20; // esi
  uint32_t v21; // edi
  cObj *v22; // ebx
  cModelInfo *v23; // eax
  cModelInfo *v24; // eax
  cModelInfo *v25; // eax
  cModelInfo *i; // ecx
  u8 g; // dl
  u8 v28; // al
  int b; // edx
  int v30; // [esp+24h] [ebp-518h]
  cEm v31; // [esp+28h] [ebp-514h] BYREF
  Vec pos; // [esp+430h] [ebp-10Ch] BYREF
  Vec ang; // [esp+43Ch] [ebp-100h] BYREF
  char *v34; // [esp+448h] [ebp-F4h]
  char *v35; // [esp+44Ch] [ebp-F0h]
  char *v36; // [esp+450h] [ebp-ECh]
  char *v37; // [esp+454h] [ebp-E8h]
  _DWORD v38[2]; // [esp+458h] [ebp-E4h] BYREF
  char *v39; // [esp+460h] [ebp-DCh]
  char *v40; // [esp+464h] [ebp-D8h]
  char *v41; // [esp+468h] [ebp-D4h]
  char *v42; // [esp+46Ch] [ebp-D0h]
  char *v43; // [esp+470h] [ebp-CCh]
  int v44; // [esp+474h] [ebp-C8h]
  char *v45; // [esp+478h] [ebp-C4h]
  char *v46; // [esp+47Ch] [ebp-C0h]
  char *v47; // [esp+480h] [ebp-BCh]
  char *v48; // [esp+484h] [ebp-B8h]
  char *v49; // [esp+488h] [ebp-B4h]
  int v50; // [esp+48Ch] [ebp-B0h]
  char *v51; // [esp+490h] [ebp-ACh]
  char *v52; // [esp+494h] [ebp-A8h]
  char *v53; // [esp+498h] [ebp-A4h]
  char *v54; // [esp+49Ch] [ebp-A0h]
  char *v55; // [esp+4A0h] [ebp-9Ch]
  int v56; // [esp+4A4h] [ebp-98h]
  char *v57; // [esp+4A8h] [ebp-94h]
  char *v58; // [esp+4ACh] [ebp-90h]
  char *v59; // [esp+4B0h] [ebp-8Ch]
  char *v60; // [esp+4B4h] [ebp-88h]
  int v61; // [esp+4B8h] [ebp-84h]
  int v62; // [esp+4BCh] [ebp-80h]
  char *v63; // [esp+4C0h] [ebp-7Ch]
  char *v64; // [esp+4C4h] [ebp-78h]
  char *v65; // [esp+4C8h] [ebp-74h]
  char *v66; // [esp+4CCh] [ebp-70h]
  char *v67; // [esp+4D0h] [ebp-6Ch]
  int v68; // [esp+4D4h] [ebp-68h]
  char *v69; // [esp+4D8h] [ebp-64h]
  char *v70; // [esp+4DCh] [ebp-60h]
  char *v71; // [esp+4E0h] [ebp-5Ch]
  char *v72; // [esp+4E4h] [ebp-58h]
  char *v73; // [esp+4E8h] [ebp-54h]
  int v74; // [esp+4ECh] [ebp-50h]
  char *v75; // [esp+4F0h] [ebp-4Ch]
  char *v76; // [esp+4F4h] [ebp-48h]
  char *v77; // [esp+4F8h] [ebp-44h]
  char *v78; // [esp+4FCh] [ebp-40h]
  char *v79; // [esp+500h] [ebp-3Ch]
  int v80; // [esp+504h] [ebp-38h]
  char *v81; // [esp+508h] [ebp-34h]
  char *v82; // [esp+50Ch] [ebp-30h]
  char *v83; // [esp+510h] [ebp-2Ch]
  char *v84; // [esp+514h] [ebp-28h]
  int v85; // [esp+518h] [ebp-24h]
  int v86; // [esp+51Ch] [ebp-20h]
  char *v87; // [esp+520h] [ebp-1Ch]
  char *v88; // [esp+524h] [ebp-18h]
  char *v89; // [esp+528h] [ebp-14h]
  char *v90; // [esp+52Ch] [ebp-10h]
  char *v91; // [esp+530h] [ebp-Ch]
  int v92; // [esp+534h] [ebp-8h]

  cEm::cEm(&v31);
  Search = EmReadSearch(0x12u, 0, 0);
  pos.x = 0.0;
  v31.pFile_380 = Search;
  pos.y = 0.0;
  pos.z = 0.0;
  ang.x = 0.0;
  ang.y = 0.0;
  ang.z = 0.0;
  v38[0] = (char *)Search + Search[0x1BD];
  v38[1] = a1;
  v39 = (char *)Search + Search[0x1D8];
  v40 = (char *)Search + Search[0x1DA];
  v43 = (char *)Search + Search[0x1D9];
  v11 = Search[0x1BC];
  v12 = Search[0x1BE];
  v13 = Search[0x1C0];
  v14 = Search[0x1C5];
  v44 = a2;
  v45 = (char *)Search + Search[0x1E0];
  v46 = (char *)Search + Search[0x1E3];
  v49 = (char *)Search + Search[0x1E1];
  v50 = a3;
  v15 = (char *)Search + v13;
  v16 = (char *)Search + v14;
  v56 = a4;
  v17 = (char *)Search + v11;
  v18 = (char *)Search + v12;
  v19 = (char *)Search + Search[0x1DD];
  v57 = v39;
  v34 = v17;
  v35 = v18;
  v36 = v15;
  v37 = v16;
  v41 = v15;
  v42 = v16;
  v47 = v15;
  v48 = v16;
  v51 = v17;
  v52 = v18;
  v53 = v15;
  v54 = v16;
  v55 = v19;
  v58 = v40;
  v59 = v15;
  v61 = v38[0];
  v62 = a5;
  v63 = v45;
  v64 = v46;
  v67 = v43;
  v79 = v19;
  v68 = a6;
  v80 = a8;
  v73 = v49;
  v81 = v45;
  v74 = a7;
  v82 = v46;
  v60 = v16;
  v65 = v15;
  v66 = v16;
  v71 = v15;
  v72 = v16;
  v75 = v39;
  v77 = v15;
  v78 = v16;
  v83 = v15;
  v84 = v16;
  v85 = v38[0];
  v89 = v15;
  v90 = v16;
  v69 = v17;
  v87 = v17;
  v70 = v18;
  v76 = v40;
  v86 = a9;
  v88 = v18;
  v91 = v43;
  v92 = a10;
  v20 = v38;
  v30 = 0xA;
  do
  {
    v21 = *v20;
    v22 = SetObjSmd(v20[0xFFFFFFFC], *v20, &pos, &ang, 2u, 1);
    v23 = cModInfoMgr::create(&ModInfoMgr, (cModelData *)v20[0xFFFFFFFD], v21);
    if ( v23 )
      cModel::addModel(v22, v23);
    v24 = cModInfoMgr::create(&ModInfoMgr, (cModelData *)v20[0xFFFFFFFE], v21);
    if ( v24 )
      cModel::addModel(v22, v24);
    v25 = cModInfoMgr::create(&ModInfoMgr, (cModelData *)v20[0xFFFFFFFF], v21);
    if ( v25 )
      cModel::addModel(v22, v25);
    cModel::motionSet(v22, (uint16_t *)v20[1], 0, 0, (MOTION_FLAGS_mb)1u, 0);
    for ( i = v22->pModelInfo_15C; i; i = i->pList_14 )
    {
      g = i->color_8C.g;
      i->color_8C.r = (char)(2 * i->color_8C.r) / 3;
      v28 = (char)(2 * g) / 3;
      b = i->color_8C.b;
      i->color_8C.g = v28;
      i->color_8C.b = 2 * b / 3;
    }
    v20 += 6;
    --v30;
  }
  while ( v30 );
}

//======================================================================
// r103_checkCesspit0
// FO: 0x004C9270 | RVA: 0x004C9E70 | VA: 0x008C9E70 | address: VERIFIED
// 1.1.0 FO: 0x004CA4E0 | RVA: 0x004CB0E0 | VA: 0x008CB0E0 | code: same
// address taken by: r103_initCesspit
//======================================================================
void __cdecl r103_checkCesspit0(int *param)
{
  SCE_AT_DATA *v1; // esi
  Flags_SCENARIO_0 i; // eax
  SCE_AT_DATA *v3; // eax
  _DWORD *v4; // edx
  _DWORD *v5; // ecx
  _DWORD *v6; // ecx
  _DWORD *v7; // edx

  v1 = SceAtPtr(param[2]);
  for ( i = pG->Flags_SCENARIO_0_52CC[0]; (i & 0x20) == 0; i = pG->Flags_SCENARIO_0_52CC[0] )
  {
    if ( (i & 0x10) == 0 && SceAtItemFindFlgCk(param[2]) )
    {
      pG->Flags_SCENARIO_0_52CC[0] |= SCF_R103_ITEM_IN_CESSPIT;
      *(_WORD *)&v1->EventParameters_5C.buffer[0x1C] = 0x89;
      v3 = SceAtPtr(param[3]);
      v4 = *(_DWORD **)&v3->EventParameters_5C.buffer[0xC];
      if ( v4 )
      {
        v5 = *(_DWORD **)&v1->EventParameters_5C.buffer[0xC];
        if ( v5 )
        {
          v4[0x25] = v5[0x25];
          v4[0x26] = v5[0x26];
          v4[0x27] = v5[0x27];
          v6 = *(_DWORD **)&v1->EventParameters_5C.buffer[0xC];
          v7 = *(_DWORD **)&v3->EventParameters_5C.buffer[0xC];
          v7[0x28] = v6[0x28];
          v7[0x29] = v6[0x29];
          v7[0x2A] = v6[0x2A];
          *(_DWORD *)(*(_DWORD *)&v1->EventParameters_5C.buffer[0xC] + 4) &= ~2u;
          *(_DWORD *)&v1->EventParameters_5C.buffer[0xC] = *(_DWORD *)&v3->EventParameters_5C.buffer[0xC];
        }
      }
    }
    SceSleep(1u);
  }
  v1->EventParameters_5C.buffer[0x3C] = 5;
  SceAtSetEnable(param[4], 1);
  if ( (pG->Flags_SCENARIO_0_52CC[0] & SCF_R103_ITEM_IN_CESSPIT) != 0 )
    SceAtSetEnable(param[2], 0);
  SceAtDataSet_exec(param[6], SCE_LEVEL_ANY, 0, r103_execOpenCover, param, 1u);
  SceAtSetEnable(param[5], 0);
  r103_checkCesspit1(param);
}

//======================================================================
// r103_initCesspit
// FO: 0x004C9420 | RVA: 0x004CA020 | VA: 0x008CA020 | address: VERIFIED
// 1.1.0 FO: 0x004CA690 | RVA: 0x004CB290 | VA: 0x008CB290 | code: same
// address taken by: R103Init, R113Init
//======================================================================
void __cdecl r103_initCesspit(unsigned int *param)
{
  SCE_AT_DATA *v1; // edi
  cObjScr *ObjPtr; // eax
  cObjScr *v3; // eax
  SCE_AT_DATA *v4; // eax
  _DWORD *v5; // edx
  _DWORD *v6; // ecx
  _DWORD *v7; // ecx
  _DWORD *v8; // edx
  int v9; // [esp-4h] [ebp-Ch]

  v1 = SceAtPtr(param[2]);
  SceAtSetEnable(param[3], 1);
  ObjPtr = SmdGetObjPtr(param[1]);
  ObjPtr->be_flag_4 |= 0x20u;
  if ( (pG->Flags_SCENARIO_0_52CC[0] & SCF_R103_CLOSE_COVER) != 0 )
  {
    v3 = SmdGetObjPtr(*param);
    v3->be_flag_4 &= ~2u;
    v9 = param[1];
    if ( (pG->Flags_SCENARIO_1_52D0[0] & SCF_R103_OPEN_COVER) != 0 )
    {
      SmdGetObjPtr(v9)->childParts_F4->ang_A0.x = -1.83;
      SceAtSetEnable(param[4], 0);
      if ( !SceAtItemFlgCk_0(param[2]) )
        SceExec(0x14u, r103_checkCesspit2, param, 0, SCE_PRIO_2, 0);
    }
    else
    {
      SmdGetObjPtr(v9)->childParts_F4->ang_A0.x = 1.12;
      SceAtDataSet_exec(param[6], SCE_LEVEL_ANY, 0, r103_execOpenCover, param, 1u);
      SceAtSetEnable(param[5], 0);
      if ( (pG->Flags_SCENARIO_0_52CC[0] & SCF_R103_ITEM_IN_CESSPIT) != 0 )
      {
        SceAtSetEnable(param[2], 1);
        SceAtSetEnable(param[2], 0);
        SceAtSetEnable(param[4], 1);
        SceExec(0x14u, r103_checkCesspit1, param, 0, SCE_PRIO_2, 0);
      }
      else
      {
        if ( SceAtItemFindFlgCk(param[2]) )
        {
          SceAtSetEnable(param[4], 1);
          SceAtSetEnable(param[2], 1);
        }
        else
        {
          SceAtSetEnable(param[4], 1);
        }
        SceExec(0x14u, r103_checkCesspit1, param, 0, SCE_PRIO_2, 0);
      }
    }
  }
  else
  {
    SceExec(0x14u, r103_checkCloseCover, param, 0, SCE_PRIO_2, 0);
    SceExec(0x14u, r103_checkCesspit0, param, 0, SCE_PRIO_2, 0);
    SceAtSetEnable(param[4], 0);
    SceAtSetEnable(param[2], 1);
  }
  SceSleep(1u);
  if ( (pG->Flags_SCENARIO_0_52CC[0] & SCF_R103_ITEM_IN_CESSPIT) != 0 )
  {
    *(_WORD *)&v1->EventParameters_5C.buffer[0x1C] = 0x89;
    v4 = SceAtPtr(param[3]);
    v5 = *(_DWORD **)&v4->EventParameters_5C.buffer[0xC];
    if ( v5 )
    {
      v6 = *(_DWORD **)&v1->EventParameters_5C.buffer[0xC];
      if ( v6 )
      {
        v5[0x25] = v6[0x25];
        v5[0x26] = v6[0x26];
        v5[0x27] = v6[0x27];
        v7 = *(_DWORD **)&v1->EventParameters_5C.buffer[0xC];
        v8 = *(_DWORD **)&v4->EventParameters_5C.buffer[0xC];
        v8[0x28] = v7[0x28];
        v8[0x29] = v7[0x29];
        v8[0x2A] = v7[0x2A];
        *(_DWORD *)(*(_DWORD *)&v1->EventParameters_5C.buffer[0xC] + 4) &= ~2u;
        *(_DWORD *)&v1->EventParameters_5C.buffer[0xC] = *(_DWORD *)&v4->EventParameters_5C.buffer[0xC];
      }
    }
  }
}

//======================================================================
// R103Init
// FO: 0x004C9710 | RVA: 0x004CA310 | VA: 0x008CA310 | address: VERIFIED
// 1.1.0 FO: 0x004CA980 | RVA: 0x004CB580 | VA: 0x008CB580 | code: same
// address taken by: prologSt1
//======================================================================
void __cdecl R103Init()
{
  cEm *v0; // ecx
  uint32_t *pRoom_40; // eax
  uint8_t v2; // al
  cEm *ppEm; // [esp+10h] [ebp-4h] BYREF

  ppEm = v0;
  g_R103_work = (R103_WORK_mb *)mem_calloc(4u, 0, 0, 1, 0xDu);
  pRoom_40 = pG->pRoom_40;
  r103_setCorpse(
    (int)pRoom_40 + pRoom_40[0x1F],
    (int)pRoom_40 + pRoom_40[0x20],
    (int)pRoom_40 + pRoom_40[0x21],
    (int)pRoom_40 + pRoom_40[0x22],
    (int)pRoom_40 + pRoom_40[0x23],
    (int)pRoom_40 + pRoom_40[0x24],
    (int)pRoom_40 + pRoom_40[0x25],
    (int)pRoom_40 + pRoom_40[0x26],
    (int)pRoom_40 + pRoom_40[0x27],
    (int)pRoom_40 + pRoom_40[0x28]);
  EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 5u, ESP_CORE_FLAG_NONE, 0, 0, 0);
  pG->Flags_SCENARIO_0_52CC[0] |= SCF_R103_ENTER;
  SceExec(0x14u, r103_BgmStartCheck, 0, 0, SCE_PRIO_2, 0);
  SceExec(0x14u, r103_initCesspit, &unk_827AB0, 0, SCE_PRIO_2, 0);
  r103_setSubMissionTarget(8);
  cEatMgr::registEffInfo(&EatMgr, EAT_ET_ROOM0, &stru_72E600);
  if ( getRoomEtcRack(6u, (cEmRack **)&ppEm, 1) )
    cEmRack::setRange((cEmRack *)ppEm, 0.0, 3000.0, 0.0, 3000.0);
  SceSetItemEvent(7, 0x92, 0, 0xA, r103_openShelf, r103_openedShelf, aWxyz_0, 0);
  SceSetItemEvent(8, 0x81, 1u, 0xB, r103_openShelf, r103_openedShelf, &aWxyz_0[2], 0);
  SceSetItemEvent(9, 0x83, 2u, 9, r103_openShelf, r103_openedShelf, &aWxyz_0[4], 0);
  if ( (pG->Flags_ITEM_SET_0_528C[0] & ITF_R103_FILE) == 0 )
  {
    v2 = EspPullCoreKind();
    g_R103_work->espCoreKind_0 = v2;
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 6u, ESP_CORE_FLAG_NO_SUSPEND, v2, 0, 0);
    SceAtDataSet_exec(0x80u, SCE_LEVEL_ANY, 0, r103_getFile, 0, 1u);
  }
  SceAtSetActColor(2u, ACTCOL_DOOR);
}
// 4CB583: variable 'v0' is possibly undefined

//======================================================================
// dynInit_flt_87D138_plusPi_700A50
// FO: 0x006FFE50 | RVA: 0x00700A50 | VA: 0x00B00A50 | address: VERIFIED
// 1.1.0 FO: 0x007011A0 | RVA: 0x00701DA0 | VA: 0x00B01DA0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_87D138_plusPi_700A50()
{
  flt_87D138 = flt_827AD8 + 3.141592741012573;
}
// 827AD8: using guessed type float flt_827AD8;
// 87D138: using guessed type float flt_87D138;

