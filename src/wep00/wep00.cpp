// wep00/wep00.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 32 | FO 0x00528780 .. 0x00529760

#include "bio4.h"

// ---- Globals used only by this file ----
int dword_87D59C; // weak | EXE VA 0x00C79D1C (1.1.0: 0x00C7D59C) VERIFIED
int dword_87D5A0; // weak | EXE VA 0x00C79D20 (1.1.0: 0x00C7D5A0) VERIFIED
void *dword_87D5A4; // idb | EXE VA 0x00C79D24 (1.1.0: 0x00C7D5A4) VERIFIED
int dword_87D5A8; // weak | EXE VA 0x00C79D28 (1.1.0: 0x00C7D5A8) VERIFIED
int dword_87D5AC; // idb | EXE VA 0x00C79D2C (1.1.0: 0x00C7D5AC) VERIFIED

//======================================================================
// cObjHand::setMotion
// FO: 0x00528780 | RVA: 0x00529380 | VA: 0x00929380 | address: VERIFIED
// 1.1.0 FO: 0x005299F0 | RVA: 0x0052A5F0 | VA: 0x0092A5F0 | code: same
// called by: nobody found
//======================================================================
void __thiscall cObjHand::setMotion(cObjHand *this, cPlayer *pEm)
{
  *pEm->m_MotTbl_46C = (uint32_t)pG->pWep_44 + pG->pWep_44[4];
  pEm->m_MotTbl_46C[2] = (uint32_t)pG->pWep_44 + pG->pWep_44[5];
  pEm->m_MotTbl_46C[3] = (uint32_t)pG->pWep_44 + pG->pWep_44[0xB];
  pEm->m_MotTbl_46C[6] = (uint32_t)pG->pWep_44 + pG->pWep_44[7];
  pEm->m_MotTbl_46C[7] = (uint32_t)pG->pWep_44 + pG->pWep_44[0xD];
  pEm->m_MotTbl_46C[8] = (uint32_t)pG->pWep_44 + pG->pWep_44[6];
  pEm->m_MotTbl_46C[9] = (uint32_t)pG->pWep_44 + pG->pWep_44[0xC];
  pEm->m_MotTbl_46C[0xB] = (uint32_t)pG->pWep_44 + pG->pWep_44[8];
  pEm->m_MotTbl_46C[0xC] = (uint32_t)pG->pWep_44 + pG->pWep_44[0xE];
  pEm->m_MotTbl_46C[0xD] = (uint32_t)pG->pWep_44 + pG->pWep_44[9];
  pEm->m_MotTbl_46C[0xE] = (uint32_t)pG->pWep_44 + pG->pWep_44[0xF];
  pEm->m_MotTbl_46C[0xF] = (uint32_t)pG->pWep_44 + pG->pWep_44[0xA];
  pEm->m_MotTbl_46C[0x10] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x10];
  pEm->m_MotTbl_46C[0x39] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x13];
  pEm->m_MotTbl_46C[0x3A] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x14];
  pEm->m_MotTbl_46C[0x3D] = (uint32_t)pG->pOption_50 + pG->pOption_50[0x5D];
  pEm->m_MotTbl_46C[0x41] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x15];
  pEm->m_MotTbl_46C[0x42] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x16];
  pEm->m_MotTbl_46C[0x3F] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x11];
  pEm->m_MotTbl_46C[0x40] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x12];
  pEm->m_MotTbl_46C[0x5B] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x17];
  pEm->m_MotTbl_46C[0x57] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x18];
  this->setHand(this);
}

//======================================================================
// cObjHand::setHand
// FO: 0x00528A50 | RVA: 0x00529650 | VA: 0x00929650 | address: VERIFIED
// 1.1.0 FO: 0x00529CC0 | RVA: 0x0052A8C0 | VA: 0x0092A8C0 | code: same
// called by: nobody found
//======================================================================
void __thiscall cObjHand::setHand(cObjHand *this)
{
  cPlayer *v1; // esi

  v1 = pPL;
  if ( (pG->Flags_STATUS_1_5020[0] & STA_PL_BOAT) == 0 )
  {
    pPL->setRightHand(pPL, 1);
    v1->setLeftHand(v1, 0);
  }
}

//======================================================================
// epilogPl_wep00
// FO: 0x00528A90 | RVA: 0x00529690 | VA: 0x00929690 | address: VERIFIED
// 1.1.0 FO: 0x00529D00 | RVA: 0x0052A900 | VA: 0x0092A900 | code: same
// called by: nobody found
//======================================================================
void epilogPl_wep00()
{
  ObjInitFunc[0x3D] = 0;
}

//======================================================================
// Wep00_init
// FO: 0x00528AB0 | RVA: 0x005296B0 | VA: 0x009296B0 | address: VERIFIED
// 1.1.0 FO: 0x00529D20 | RVA: 0x0052A920 | VA: 0x0092A920 | code: same
// address taken by: prologPl_wep00
//======================================================================
void __cdecl Wep00_init(cPlayer *pEm)
{
  cObjWep *Back; // esi

  Back = (cObjWep *)cManager_cObj_::createBack(&ObjMgr, 0x3D);
  Back->init(Back, pEm);
  cPlBody::initWepHand(pEm->Body_7E4, (uint32_t)pG->pOption_50 + pG->pOption_50[0x12]);
  pEm->Wep_7D8->m_pWep_34 = Back;
  Back->setMotion(Back, pEm);
}

//======================================================================
// cObjHand::cObjHand
// FO: 0x00528B20 | RVA: 0x00529720 | VA: 0x00929720 | address: VERIFIED
// 1.1.0 FO: 0x00529D90 | RVA: 0x0052A990 | VA: 0x0092A990 | code: same
// called by: nobody found
//======================================================================
cObjHand *__stdcall cObjHand::cObjHand(cObjHand *a1)
{
  if ( !a1 )
    return 0;
  cObjWep::cObjWep(a1);
  a1->__vftable = &cObjHand::`vftable';
  return a1;
}

//======================================================================
// ObjHand_init
// FO: 0x00528B50 | RVA: 0x00529750 | VA: 0x00929750 | address: VERIFIED
// 1.1.0 FO: 0x00529DC0 | RVA: 0x0052A9C0 | VA: 0x0092A9C0 | code: same
// address taken by: prologPl_wep00
//======================================================================
void __cdecl ObjHand_init(cObj *pObj)
{
  if ( pObj )
  {
    cObjWep::cObjWep((cObjWep *)pObj);
    pObj->__vftable = &cObjHand::`vftable';
  }
}

//======================================================================
// prologPl_wep00
// FO: 0x00528B80 | RVA: 0x00529780 | VA: 0x00929780 | address: VERIFIED
// 1.1.0 FO: 0x00529DF0 | RVA: 0x0052A9F0 | VA: 0x0092A9F0 | code: same
// called by: nobody found
//======================================================================
void prologPl_wep00()
{
  WeaponInitFunc = Wep00_init;
  WeaponMoveFunc = Wep00_move_nullsub;
  ObjInitFunc[0x3D] = ObjHand_init;
}

//======================================================================
// copy3Fields_5297B0
// FO: 0x00528BB0 | RVA: 0x005297B0 | VA: 0x009297B0 | address: VERIFIED
// 1.1.0 FO: 0x00529E20 | RVA: 0x0052AA20 | VA: 0x0092AA20 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int __thiscall copy3Fields_5297B0(_DWORD *this, int a2, int a3)
{
  *this = a2;
  *(this + 1) = a3;
  *(this + 2) = a3;
  return a3;
}

//======================================================================
// sub_5297D0
// FO: 0x00528BD0 | RVA: 0x005297D0 | VA: 0x009297D0 | address: VERIFIED
// 1.1.0 FO: 0x00529E40 | RVA: 0x0052AA40 | VA: 0x0092AA40 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
int __thiscall sub_5297D0(_DWORD *this)
{
  int result; // eax

  LOBYTE(result) = *(_BYTE *)(*this)++;
  return result;
}

//======================================================================
// sub_5297E0
// FO: 0x00528BE0 | RVA: 0x005297E0 | VA: 0x009297E0 | address: VERIFIED
// 1.1.0 FO: 0x00529E50 | RVA: 0x0052AA50 | VA: 0x0092AA50 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
int __thiscall sub_5297E0(_DWORD *this, int a2)
{
  int result; // eax

  result = this[2];
  this[2] = result + a2;
  return result;
}

//======================================================================
// sub_529800
// FO: 0x00528C00 | RVA: 0x00529800 | VA: 0x00929800 | address: VERIFIED
// 1.1.0 FO: 0x00529E70 | RVA: 0x0052AA70 | VA: 0x0092AA70 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
// Initialize large buffer structure (2 x 2048 bytes)
void *__thiscall sub_529800(_DWORD *this)
{
  *this = 0;
  memset(this + 1, 0, 0x800u);
  return memset(this + 0x201, 0, 0x800u);
}

//======================================================================
// sub_529840
// FO: 0x00528C40 | RVA: 0x00529840 | VA: 0x00929840 | address: VERIFIED
// 1.1.0 FO: 0x00529EB0 | RVA: 0x0052AAB0 | VA: 0x0092AAB0 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
int __thiscall sub_529840(int *this, int a2, int *a3)
{
  int v3; // eax
  int result; // eax

  v3 = *this;
  *(this + v3 + 1) = a2;
  *(this + v3 + 0x201) = *a3;
  result = ((_WORD)v3 + 1) & 0x1FF;
  *this = result;
  return result;
}

//======================================================================
// ParseDataParams
// FO: 0x00528C70 | RVA: 0x00529870 | VA: 0x00929870 | address: VERIFIED
// 1.1.0 FO: 0x00529EE0 | RVA: 0x0052AAE0 | VA: 0x0092AAE0 | code: same
// called by: GXImagePack_loadTextures_550A20, _GXLoadImagePack_Impl, rdAllocAndParse_2ABB20, uses_ProcessPacketData_EnterCriticalSection_2ABB80
//======================================================================
int __cdecl ParseDataParams(char *String, void *a2, char **a3)
{
  char *v3; // eax
  char *EndPtr; // [esp+0h] [ebp-4h] BYREF

  EnterCriticalSection(&stru_E6E65C);
  EndPtr = String;
  dword_87D5A8 = strtoul(String, &EndPtr, 0x10);
  ++EndPtr;
  dword_87D5AC = strtoul(EndPtr, &EndPtr, 0x10);
  v3 = (char *)((unsigned int)(EndPtr + 0x20) & 0xFFFFFFE0);
  EndPtr = v3;
  dword_87D59C = (int)v3;
  dword_87D5A0 = (int)a2;
  dword_87D5A4 = a2;
  if ( a3 )
  {
    *a3 = v3;
    a3[1] = (char *)dword_87D5A0;
    a3[2] = (char *)dword_87D5A4;
    a3[3] = (char *)dword_87D5A8;
    a3[4] = (char *)dword_87D5AC;
  }
  memset(a2, 0xFE, 0x180000u);
  LeaveCriticalSection(&stru_E6E65C);
  return dword_87D5AC;
}
// 87D59C: using guessed type int dword_87D59C;
// 87D5A0: using guessed type int dword_87D5A0;
// 87D5A8: using guessed type int dword_87D5A8;

//======================================================================
// sub_529950
// FO: 0x00528D50 | RVA: 0x00529950 | VA: 0x00929950 | address: VERIFIED
// 1.1.0 FO: 0x00529FC0 | RVA: 0x0052ABC0 | VA: 0x0092ABC0 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
_DWORD *__thiscall sub_529950(_DWORD *this)
{
  _DWORD *result; // eax
  unsigned __int8 v2; // dl

  result = this;
  *this = 0x80;
  v2 = *(_BYTE *)dword_87D59C++;
  this[1] = v2;
  return result;
}
// 87D59C: using guessed type int dword_87D59C;

//======================================================================
// DecodeDataStream
// FO: 0x00528D80 | RVA: 0x00529980 | VA: 0x00929980 | address: VERIFIED
// 1.1.0 FO: 0x00529FF0 | RVA: 0x0052ABF0 | VA: 0x0092ABF0 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: DecodeDataBlock
//======================================================================
int __thiscall DecodeDataStream(unsigned int *this)
{
  unsigned int v2; // esi
  unsigned int v3; // eax
  unsigned int v4; // eax
  unsigned __int8 v5; // dl
  unsigned int v6; // esi
  unsigned int v7; // eax
  unsigned __int8 v9; // cl
  unsigned __int8 *v10; // edx
  unsigned __int8 v11; // bl
  unsigned int v12; // esi
  unsigned int v13; // eax
  unsigned __int8 v14; // bl
  unsigned __int8 v15; // bl
  unsigned int v16; // esi
  unsigned __int8 v17; // [esp+Bh] [ebp-1h]

  v2 = *this;
  v3 = this[1];
  if ( *this <= 0x800000 )
  {
    v4 = v3 << 8;
    if ( v2 > 0x8000 )
    {
      v5 = *(_BYTE *)dword_87D59C++;
      v6 = v2 << 8 >> 0xE;
      v7 = v5 | v4;
      *this = v6;
      this[1] = v7;
      return v7 / v6;
    }
    v9 = *(_BYTE *)dword_87D59C;
    v10 = (unsigned __int8 *)++dword_87D59C;
    if ( v2 > 0x80 )
    {
      v11 = *v10;
      dword_87D59C = (int)(v10 + 1);
      v12 = (4 * v2) & 0x3FFFF;
      v13 = v11 | ((v9 | v4) << 8);
      *this = v12;
      this[1] = v13;
      return v13 / v12;
    }
    v14 = *v10;
    dword_87D59C = (int)(v10 + 1);
    v17 = v14;
    v15 = v10[1];
    dword_87D59C = (int)(v10 + 2);
    v2 <<= 0x18;
    v3 = v15 | ((v17 | ((v9 | v4) << 8)) << 8);
  }
  v16 = v2 >> 0xE;
  *this = v16;
  this[1] = v3;
  return v3 / v16;
}
// 87D59C: using guessed type int dword_87D59C;

//======================================================================
// sub_529A90
// FO: 0x00528E90 | RVA: 0x00529A90 | VA: 0x00929A90 | address: VERIFIED
// 1.1.0 FO: 0x0052A100 | RVA: 0x0052AD00 | VA: 0x0092AD00 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
unsigned int __thiscall sub_529A90(unsigned int *this, unsigned __int16 *a2)
{
  unsigned int result; // eax

  *(this + 1) -= *this * a2[1];
  result = (*this * *a2) >> 1;
  *this = result;
  return result;
}

//======================================================================
// BuildIndexTable
// FO: 0x00528EC0 | RVA: 0x00529AC0 | VA: 0x00929AC0 | address: VERIFIED
// 1.1.0 FO: 0x0052A130 | RVA: 0x0052AD30 | VA: 0x0092AD30 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: DecodeDataBlock
//======================================================================
int __thiscall BuildIndexTable(int this, _DWORD *a2)
{
  int v2; // ebx
  int v3; // esi
  int i; // eax
  int j; // edx

  if ( !*(_BYTE *)(this + 0x1C) )
  {
    v2 = *(_DWORD *)(this + 0x18);
    v3 = 0;
    for ( i = 0; v3 < v2; ++v3 )
    {
      for ( j = *(unsigned __int16 *)(*(_DWORD *)(this + 0x14) + 4 * v3)
              + *(unsigned __int16 *)(*(_DWORD *)(this + 0x14) + 4 * v3 + 2); i < j; ++i )
        *(_DWORD *)(*(_DWORD *)(this + 0x20) + 4 * i) = v3;
    }
    *(_BYTE *)(this + 0x1C) = 1;
  }
  return *(_DWORD *)(*(_DWORD *)(this + 0x20) + 4 * *a2);
}

//======================================================================
// InitializeBinarySearchTable
// FO: 0x00528F30 | RVA: 0x00529B30 | VA: 0x00929B30 | address: VERIFIED
// 1.1.0 FO: 0x0052A1A0 | RVA: 0x0052ADA0 | VA: 0x0092ADA0 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: R500_InitializeMemoryBlocks, call_InitializeBinarySearchTable_529FA0, wrap_InitializeBinarySearchTable_529E80
//======================================================================
_DWORD *__thiscall InitializeBinarySearchTable(_DWORD *this)
{
  _DWORD *result; // eax
  int i; // ecx
  unsigned int v3; // edx
  int v4; // ecx
  int v5; // ecx
  int v6; // edx

  result = this;
  for ( i = 0; i < result[5]; ++i )
    *(_WORD *)(*result + 2 * i) = 1;
  v3 = result[5];
  result[1] = v3;
  result[2] = 0;
  do
  {
    v4 = result[2];
    if ( v3 < 1 << v4 )
      break;
    v5 = v4 + 1;
    result[2] = v5;
  }
  while ( v5 < 0xF );
  v6 = 1 << result[2];
  *((_BYTE *)result + 0x18) = 0;
  result[3] = v6;
  return result;
}

//======================================================================
// sub_529BB0
// FO: 0x00528FB0 | RVA: 0x00529BB0 | VA: 0x00929BB0 | address: VERIFIED
// 1.1.0 FO: 0x0052A220 | RVA: 0x0052AE20 | VA: 0x0092AE20 | code: same
// name: UNKNOWN
// called by: InitBufferObject, init_with_params
//======================================================================
_DWORD *__thiscall sub_529BB0(_DWORD *this, _DWORD *a2)
{
  void *v3; // eax
  void *v4; // eax
  int v5; // eax
  int v6; // edx
  int v7; // eax
  int v8; // eax
  int v9; // eax
  int v10; // edi
  int v11; // eax
  int v12; // ecx
  __int16 v13; // dx
  int i; // eax
  unsigned int v15; // eax
  int v16; // ecx
  int v17; // ecx
  int v18; // edx
  _DWORD *result; // eax

  this[5] = *a2;
  v3 = dword_87D5A4;
  dword_87D5A4 = (char *)dword_87D5A4 + 2 * *a2;
  *this = v3;
  memset(v3, 0, 2 * *a2);
  v4 = dword_87D5A4;
  dword_87D5A4 = (char *)dword_87D5A4 + 4 * *a2;
  this[4] = v4;
  v5 = 0;
  v6 = 0x2000;
  do
  {
    ++*(_WORD *)(*this + 2 * v5);
    v7 = v5 + 1;
    if ( v7 >= this[5] )
      v7 = 0;
    ++*(_WORD *)(*this + 2 * v7);
    v8 = v7 + 1;
    if ( v8 >= this[5] )
      v8 = 0;
    ++*(_WORD *)(*this + 2 * v8);
    v9 = v8 + 1;
    if ( v9 >= this[5] )
      v9 = 0;
    ++*(_WORD *)(*this + 2 * v9);
    v5 = v9 + 1;
    if ( v5 >= this[5] )
      v5 = 0;
    --v6;
  }
  while ( v6 );
  v10 = this[5];
  v11 = 0;
  if ( v10 > 0 )
  {
    v12 = *this;
    v13 = 0;
    do
    {
      *(_WORD *)(this[4] + 4 * v11) = *(_WORD *)(v12 + 2 * v11);
      *(_WORD *)(this[4] + 4 * v11 + 2) = v13;
      v12 = *this;
      v13 += *(_WORD *)(*this + 2 * v11++);
    }
    while ( v11 < v10 );
  }
  for ( i = 0; i < this[5]; ++i )
    *(_WORD *)(*this + 2 * i) = 1;
  v15 = this[5];
  this[1] = v15;
  this[2] = 0;
  do
  {
    v16 = this[2];
    if ( v15 < 1 << v16 )
      break;
    v17 = v16 + 1;
    this[2] = v17;
  }
  while ( v17 < 0xF );
  v18 = 1 << this[2];
  *((_BYTE *)this + 0x18) = 0;
  result = this;
  this[3] = v18;
  return result;
}

//======================================================================
// Build_Lookup_Table
// FO: 0x00529130 | RVA: 0x00529D30 | VA: 0x00929D30 | address: VERIFIED
// 1.1.0 FO: 0x0052A3A0 | RVA: 0x0052AFA0 | VA: 0x0092AFA0 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: DecodeDataBlock, uses_Graphics_Buffer_Operation_52B020_Build_Lookup_Ta_529E90
//======================================================================
int __thiscall Build_Lookup_Table(_DWORD *this)
{
  int v2; // edi
  __int16 v3; // cx
  int result; // eax
  int v5; // esi
  unsigned __int16 v6; // cx
  __int16 i; // [esp+Ch] [ebp-4h]

  v2 = this[5];
  v3 = 1 << (0xF - *((_BYTE *)this + 8));
  result = 0;
  v5 = 0;
  *((_BYTE *)this + 0x18) = 0;
  for ( i = v3; result < v2; v5 += v6 )
  {
    v6 = i * *(_WORD *)(*this + 2 * result);
    *(_WORD *)(this[4] + 4 * result + 2) = v5;
    *(_WORD *)(this[4] + 4 * result++) = v6;
  }
  return result;
}

//======================================================================
// Graphics_Buffer_Operation_52B020
// FO: 0x005291B0 | RVA: 0x00529DB0 | VA: 0x00929DB0 | address: VERIFIED
// 1.1.0 FO: 0x0052A420 | RVA: 0x0052B020 | VA: 0x0092B020 | code: same
// called by: DecodeDataBlock, uses_Graphics_Buffer_Operation_52B020_Build_Lookup_Ta_529E90
//======================================================================
int __thiscall Graphics_Buffer_Operation_52B020(_DWORD *this)
{
  int v1; // edx
  int result; // eax
  int v3; // edi
  int v4; // esi
  unsigned __int16 v5; // dx
  int v6; // [esp+8h] [ebp-Ch]
  int v7; // [esp+10h] [ebp-4h]

  v1 = this[5];
  result = 0;
  v3 = 0;
  *((_BYTE *)this + 0x18) = 0;
  v7 = 0;
  v6 = v1;
  if ( v1 <= 0 )
  {
    this[1] = 0;
  }
  else
  {
    do
    {
      v4 = *(unsigned __int16 *)(*this + 2 * result);
      v5 = *(_WORD *)(*this + 2 * result);
      *(_WORD *)(this[4] + 4 * result) = v5;
      *(_WORD *)(this[4] + 4 * result + 2) = v3;
      v3 += v4;
      if ( v5 >= 2u )
      {
        v5 >>= 1;
        *(_WORD *)(*this + 2 * result) = v5;
      }
      v7 += v5;
      ++result;
    }
    while ( result < v6 );
    result = v7;
    this[1] = v7;
  }
  return result;
}

//======================================================================
// init_with_params
// FO: 0x00529240 | RVA: 0x00529E40 | VA: 0x00929E40 | address: VERIFIED
// 1.1.0 FO: 0x0052A4B0 | RVA: 0x0052B0B0 | VA: 0x0092B0B0 | code: same
// called by: nobody found
//======================================================================
// Initialize object with parameters and allocate memory block
_DWORD *__thiscall init_with_params(_DWORD *object_ptr, int init_value, _DWORD *param_ptr)
{
  void *memory_block; // ecx

  *object_ptr = init_value;
  InitCompressionTable(object_ptr + 1, param_ptr);
  memory_block = dword_87D5A4;
  dword_87D5A4 = (char *)dword_87D5A4 + 0x20000;
  object_ptr[8] = memory_block;
  return object_ptr;
}

//======================================================================
// wrap_InitializeBinarySearchTable_529E80
// FO: 0x00529280 | RVA: 0x00529E80 | VA: 0x00929E80 | address: VERIFIED
// 1.1.0 FO: 0x0052A4F0 | RVA: 0x0052B0F0 | VA: 0x0092B0F0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
_DWORD *__thiscall wrap_InitializeBinarySearchTable_529E80(_DWORD *this)
{
  return InitializeBinarySearchTable(this + 1);
}

//======================================================================
// uses_Graphics_Buffer_Operation_52B020_Build_Lookup_Ta_529E90
// FO: 0x00529290 | RVA: 0x00529E90 | VA: 0x00929E90 | address: VERIFIED
// 1.1.0 FO: 0x0052A500 | RVA: 0x0052B100 | VA: 0x0092B100 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
unsigned int __thiscall uses_Graphics_Buffer_Operation_52B020_Build_Lookup_Ta_529E90(_DWORD *this, _DWORD *a2)
{
  unsigned int result; // eax

  ++*(_WORD *)(*this + 2 * *a2);
  result = ++*(this + 1);
  if ( (int)*(this + 2) >= 0xF )
  {
    if ( result >= 0x8000 )
      return Graphics_Buffer_Operation_52B020(this);
  }
  else if ( result == *(this + 3) )
  {
    result = Build_Lookup_Table(this);
    *(this + 3) = 1 << ++*(this + 2);
  }
  return result;
}

//======================================================================
// InitBufferObject
// FO: 0x00529300 | RVA: 0x00529F00 | VA: 0x00929F00 | address: VERIFIED
// 1.1.0 FO: 0x0052A570 | RVA: 0x0052B170 | VA: 0x0092B170 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: R500_InitializeMemoryBlocks
//======================================================================
_DWORD *__thiscall InitBufferObject(_DWORD *this, int a2)
{
  unsigned __int8 v3; // cl
  int v4; // eax
  unsigned __int16 *v5; // ecx
  void *v6; // ecx
  void *v7; // ecx

  *this = 0x80;
  v3 = *(_BYTE *)dword_87D59C++;
  v4 = v3;
  v5 = (unsigned __int16 *)a2;
  this[1] = v4;
  a2 = *v5;
  this[2] = this;
  InitCompressionTable(this + 3, &a2);
  v6 = dword_87D5A4;
  dword_87D5A4 = (char *)dword_87D5A4 + 0x20000;
  this[0xA] = v6;
  a2 = 0x100;
  this[0xB] = this;
  InitCompressionTable(this + 0xC, &a2);
  v7 = dword_87D5A4;
  dword_87D5A4 = (char *)dword_87D5A4 + 0x20000;
  this[0x13] = v7;
  return this;
}
// 87D59C: using guessed type int dword_87D59C;

//======================================================================
// call_InitializeBinarySearchTable_529FA0
// FO: 0x005293A0 | RVA: 0x00529FA0 | VA: 0x00929FA0 | address: VERIFIED
// 1.1.0 FO: 0x0052A610 | RVA: 0x0052B210 | VA: 0x0092B210 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
//======================================================================
_DWORD *__thiscall call_InitializeBinarySearchTable_529FA0(_DWORD *this)
{
  InitializeBinarySearchTable(this + 3);
  return InitializeBinarySearchTable(this + 0xC);
}

//======================================================================
// R500_InitializeMemoryBlocks
// FO: 0x005293C0 | RVA: 0x00529FC0 | VA: 0x00929FC0 | address: VERIFIED
// 1.1.0 FO: 0x0052A630 | RVA: 0x0052B230 | VA: 0x0092B230 | code: same
// called by: ProcessPacketData
//======================================================================
_DWORD *__thiscall R500_InitializeMemoryBlocks(_DWORD *this)
{
  void *pMemBase; // ecx
  int blockOffset; // edi
  _DWORD *pCurrentBlock; // esi
  int v6; // [esp+Ch] [ebp-4h] BYREF

  v6 = 0x500;
  InitBufferObject(this + 1, (int)&v6);
  pMemBase = dword_87D5A4;
  dword_87D5A4 = (char *)dword_87D5A4 + 0x100400;
  *this = pMemBase;
  for ( blockOffset = 0; blockOffset < 0x100400; blockOffset += 0x1004 )
  {
    pCurrentBlock = (_DWORD *)(blockOffset + *this);
    *pCurrentBlock = 0;
    memset(pCurrentBlock + 1, 0, 0x800u);
    memset(pCurrentBlock + 0x201, 0, 0x800u);
  }
  InitializeBinarySearchTable(this + 4);
  InitializeBinarySearchTable(this + 0xD);
  return this;
}

//======================================================================
// DecodeDataBlock
// FO: 0x00529470 | RVA: 0x0052A070 | VA: 0x0092A070 | address: VERIFIED
// 1.1.0 FO: 0x0052A6E0 | RVA: 0x0052B2E0 | VA: 0x0092B2E0 | code: same
// called by: Graphics_Buffer_52B490, uses_DecodeDataBlock_52A140, wrap_DecodeDataBlock_52A130
//======================================================================
int __thiscall DecodeDataBlock(int this)
{
  int v2; // edi
  unsigned int *v3; // eax
  unsigned __int16 *v4; // ecx
  unsigned int v5; // eax
  int v7; // [esp+Ch] [ebp-4h] BYREF

  v7 = (unsigned __int16)DecodeDataStream(*(unsigned int **)this);
  v2 = BuildIndexTable(this, &v7);
  v3 = *(unsigned int **)this;
  v4 = (unsigned __int16 *)(*(_DWORD *)(this + 0x14) + 4 * v2);
  v3[1] -= **(_DWORD **)this * v4[1];
  *v3 = (*v3 * *v4) >> 1;
  ++*(_WORD *)(*(_DWORD *)(this + 4) + 2 * v2);
  v5 = ++*(_DWORD *)(this + 8);
  if ( *(int *)(this + 0xC) >= 0xF )
  {
    if ( v5 >= 0x8000 )
      Graphics_Buffer_Operation_52B020((_DWORD *)(this + 4));
  }
  else if ( v5 == *(_DWORD *)(this + 0x10) )
  {
    Build_Lookup_Table((_DWORD *)(this + 4));
    *(_DWORD *)(this + 0x10) = 1 << ++*(_DWORD *)(this + 0xC);
    return v2;
  }
  return v2;
}

//======================================================================
// wrap_DecodeDataBlock_52A130
// FO: 0x00529530 | RVA: 0x0052A130 | VA: 0x0092A130 | address: VERIFIED
// 1.1.0 FO: 0x0052A7A0 | RVA: 0x0052B3A0 | VA: 0x0092B3A0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int __thiscall wrap_DecodeDataBlock_52A130(void *this)
{
  return DecodeDataBlock((int)this + 8);
}

//======================================================================
// uses_DecodeDataBlock_52A140
// FO: 0x00529540 | RVA: 0x0052A140 | VA: 0x0092A140 | address: VERIFIED
// 1.1.0 FO: 0x0052A7B0 | RVA: 0x0052B3B0 | VA: 0x0092B3B0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: Graphics_Buffer_52B490
//======================================================================
int __thiscall uses_DecodeDataBlock_52A140(char *this)
{
  char *v1; // esi
  unsigned int v2; // eax
  int v3; // edi
  int v5; // edi
  int v6; // ebx
  int v7; // edi
  int v8; // ebx
  int v9; // [esp+4h] [ebp-4h]

  v1 = this + 0x2C;
  v2 = DecodeDataBlock((int)(this + 0x2C));
  if ( v2 < 3 )
  {
    if ( v2 == 2 )
    {
      v3 = DecodeDataBlock((int)v1);
      return ((v3 << 8) | DecodeDataBlock((int)v1)) - 3;
    }
    if ( v2 == 1 )
    {
      v5 = DecodeDataBlock((int)v1);
      v6 = DecodeDataBlock((int)v1);
      return (((v6 | (v5 << 8)) << 8) | DecodeDataBlock((int)v1)) - 3;
    }
    v7 = DecodeDataBlock((int)v1);
    v8 = DecodeDataBlock((int)v1);
    v9 = DecodeDataBlock((int)v1);
    v2 = ((v9 | ((v8 | (v7 << 8)) << 8)) << 8) | DecodeDataBlock((int)v1);
  }
  return v2 - 3;
}
// 52B421: conditional instruction was optimized away because eax.4==0

//======================================================================
// Graphics_Buffer_52B490
// FO: 0x00529620 | RVA: 0x0052A220 | VA: 0x0092A220 | address: VERIFIED
// 1.1.0 FO: 0x0052A890 | RVA: 0x0052B490 | VA: 0x0092B490 | code: same
// called by: ProcessPacketData
//======================================================================
int __thiscall Graphics_Buffer_52B490(char *this, unsigned __int8 *a2, int a3)
{
  unsigned __int8 *v3; // esi
  int result; // eax
  char *v5; // edi
  unsigned __int8 *v6; // ebx
  unsigned __int16 v7; // ax
  _WORD *v8; // esi
  int v9; // edi
  int v10; // eax
  int v11; // esi
  unsigned __int8 *v12; // ecx
  int v13; // esi
  int v14; // edi
  int *v15; // ecx
  int v16; // edx
  unsigned int v18; // [esp+1Ch] [ebp+Ch]

  v3 = a2;
  result = (int)&a2[a3];
  v5 = this;
  v18 = result;
  v6 = a2;
  while ( (unsigned int)v6 < v18 )
  {
    v7 = DecodeDataBlock((int)(v5 + 0xC));
    if ( v7 < 0x400u )
    {
      v8 = (_WORD *)(*(_DWORD *)v5 + 0x1004 * *v3);
      v9 = (v7 + *v8) & 0x1FF;
      if ( v7 >= 0x200u )
      {
        result = *(_DWORD *)&v8[2 * v9 + 0x402];
        v11 = *(_DWORD *)&v8[2 * (v9 & 0x1FF) + 2];
      }
      else
      {
        v10 = Decode_Variable_Length_Integer(this + 4);
        v11 = *(_DWORD *)&v8[2 * v9 + 2];
        result = v10 + 2;
      }
      if ( result > 0 )
      {
        v12 = v6;
        v13 = v11 - (_DWORD)v6;
        v14 = result;
        do
        {
          *v12 = v12[v13];
          ++v12;
          --v14;
        }
        while ( v14 );
      }
      v3 = a2;
      v5 = this;
      v6 += result;
    }
    else
    {
      *v6++ = v7;
      result = 1;
    }
    if ( v3 < v6 + 0xFFFFFFFF )
    {
      v15 = (int *)(*(_DWORD *)v5 + 0x1004 * *v3);
      v16 = *v15;
      v15[v16 + 1] = (int)(v3 + 1);
      v15[v16 + 0x201] = result;
      *v15 = ((_WORD)v16 + 1) & 0x1FF;
      a2 = v6 + 0xFFFFFFFF;
      v3 = v6 + 0xFFFFFFFF;
    }
  }
  return result;
}

//======================================================================
// ProcessPacketData
// FO: 0x00529760 | RVA: 0x0052A360 | VA: 0x0092A360 | address: VERIFIED
// 1.1.0 FO: 0x0052A9D0 | RVA: 0x0052B5D0 | VA: 0x0092B5D0 | code: same
// called by: GXImagePack_loadTextures_550A20, _GXLoadImagePack_Impl, uses_ProcessPacketData_EnterCriticalSection_2ABB80
//======================================================================
void __cdecl ProcessPacketData(unsigned __int8 *packetData)
{
  char tempBuffer[84]; // [esp+0h] [ebp-54h] BYREF

  EnterCriticalSection(&stru_E6E5D4);
  R500_InitializeMemoryBlocks(tempBuffer);
  Graphics_Buffer_52B490(tempBuffer, packetData, dword_87D5AC);
  LeaveCriticalSection(&stru_E6E5D4);
}

