// em3e/em3e.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 36 | FO 0x00187640 .. 0x001893A0

#include "bio4.h"

// ---- Globals used only by this file ----
const Vec stru_712EC4 = { 0.0, -500.0, 0.0 }; // idb | EXE VA 0x00B10EAC (1.1.0: 0x00B12EC4) WEAK
Vec nor = { 0.0, 0.0, 1.0 }; // EXE VA 0x00BF8868 (1.1.0: 0x00BF9868) LIKELY
int (__cdecl *funcs_589F17[2])(cEmMark *) = { &emmark_begin, &emmark_end }; // weak | EXE VA 0x00BF8894 (1.1.0: 0x00BF9894) VERIFIED
float flt_8502AC; // weak | EXE VA 0x00C4CA2C (1.1.0: 0x00C502AC) VERIFIED
int dword_8502B0; // weak | EXE VA 0x00C4CA30 (1.1.0: 0x00C502B0) VERIFIED
float flt_8502B4; // weak | EXE VA 0x00C4CA34 (1.1.0: 0x00C502B4) VERIFIED
int dword_8502B8; // weak | EXE VA 0x00C4CA38 (1.1.0: 0x00C502B8) VERIFIED

//======================================================================
// cEmMark::init_0
// FO: 0x00187640 | RVA: 0x00188240 | VA: 0x00588240 | address: VERIFIED
// 1.1.0 FO: 0x00187720 | RVA: 0x00188320 | VA: 0x00588320 | code: same
// GameCube name: cEmMark::init
// called by: cEmMark::init, r22cGateCtrl
//======================================================================
void __thiscall cEmMark::init_0(cEmMark *this, uint8_t type, float pos_x, float pos_y, float pos_z, int *pData)
{
  _DWORD *pFile_380; // ecx
  int v8; // edi
  int v9; // eax
  cObjScr *ObjPtr; // eax
  cModelData *modelData_addr_C; // edi
  TEXPalette *tpl_addr_10; // eax
  uint8_t type_101; // al
  YARARE_INFO *v14; // eax
  double v15; // st7
  float v16; // [esp+0h] [ebp-48h]
  float x; // [esp+4h] [ebp-44h]
  float y; // [esp+8h] [ebp-40h]
  float z; // [esp+Ch] [ebp-3Ch]
  float radius; // [esp+10h] [ebp-38h]
  float height; // [esp+14h] [ebp-34h]
  int v22; // [esp+18h] [ebp-30h]
  uint16_t v23; // [esp+1Ch] [ebp-2Ch]
  Vec a4; // [esp+2Ch] [ebp-1Ch] BYREF
  Vec a5; // [esp+38h] [ebp-10h] BYREF

  this->pos_94.x = pos_x;
  this->type_101 = type;
  this->pos_94.y = pos_y;
  this->pos_94.z = pos_z;
  switch ( type )
  {
    case 1u:
      pFile_380 = this->pFile_380;
      v8 = pFile_380[9];
      v9 = pFile_380[0xA];
      goto LABEL_16;
    case 2u:
    case 4u:
      pFile_380 = this->pFile_380;
      v8 = pFile_380[0xD];
      v9 = pFile_380[0xE];
      goto LABEL_16;
    case 3u:
      pFile_380 = this->pFile_380;
      v8 = pFile_380[0x15];
      v9 = pFile_380[0x16];
      goto LABEL_16;
    case 5u:
      pFile_380 = this->pFile_380;
      v8 = pFile_380[0xF];
      v9 = pFile_380[0x10];
      goto LABEL_16;
    case 0xAu:
      ObjPtr = SmdGetObjPtr(5);
      v22 = 5;
      goto LABEL_11;
    case 0xBu:
      ObjPtr = SmdGetObjPtr(6);
      v22 = 6;
      goto LABEL_11;
    case 0xCu:
      ObjPtr = SmdGetObjPtr(0x33);
      v22 = 0x33;
      goto LABEL_11;
    case 0xDu:
      ObjPtr = SmdGetObjPtr(0x34);
      v22 = 0x34;
      goto LABEL_11;
    case 0xEu:
      ObjPtr = SmdGetObjPtr(0x35);
      v22 = 0x35;
      goto LABEL_11;
    case 0xFu:
      ObjPtr = SmdGetObjPtr(0x36);
      v22 = 0x36;
LABEL_11:
      modelData_addr_C = ObjPtr->pModelInfo_15C->modelData_addr_C;
      tpl_addr_10 = SmdGetObjPtr(v22)->pModelInfo_15C->tpl_addr_10;
      break;
    default:
      pFile_380 = this->pFile_380;
      v8 = pFile_380[5];
      v9 = pFile_380[6];
LABEL_16:
      modelData_addr_C = (cModelData *)((char *)pFile_380 + v8);
      tpl_addr_10 = (TEXPalette *)((char *)pFile_380 + v9);
      break;
  }
  cModel::modelInit(this, modelData_addr_C, (uint32_t)tpl_addr_10);
  type_101 = this->type_101;
  a5.x = 10000.0;
  a5.y = 10000.0;
  a5.z = 0.0;
  a4.x = 0.0;
  a4.y = 0.0;
  a4.z = 0.0;
  this->kindid_12E = type_101 > 5u ? 2 : 0;
  cLightInfo::init2(&this->LightInfo_164, 0, 1, &a4, &a5, type_101 < 0xAu ? 2 : 0x10);
  if ( this->type_101 > 6u )
    this->hp_324 = 0x3E8;
  else
    this->hp_324 = 1;
  EspDataLoad((uint32_t)this->pFile_380 + *((_DWORD *)this->pFile_380 + 4), 0x33u, ESP_DATALOAD_MULTI_OK);
  switch ( this->type_101 )
  {
    case 0u:
    case 1u:
    case 2u:
    case 4u:
    case 5u:
      YarareInitCube(this, 0.0, 1800.0, 0.0, 180.0, 400.0, 150.0, 1, 1u);
      YarareAddCube(this, this->yarareInfo_408, 0.0, 1400.0, 0.0, 370.0, 400.0, 150.0, 1, 1u);
      YarareAddCube(this, &this->yarareInfo_408[1], 0.0, 1000.0, 0.0, 350.0, 500.0, 150.0, 1, 1u);
      YarareAddCube(this, &this->yarareInfo_408[2], 0.0, 400.0, 0.0, 300.0, 600.0, 150.0, 1, 1u);
      if ( this->type_101 == 5 )
      {
        v23 = 1;
        height = 50.0;
        v14 = &this->yarareInfo_408[3];
        radius = 1100.0;
        z = 200.0;
        y = 0.0;
        x = 1200.0;
        v15 = -650.0;
        goto LABEL_30;
      }
      goto LABEL_33;
    case 3u:
      YarareInit(this, 0.0, -500.0, 0.0, 300.0, 150.0, 1, 1u);
      goto LABEL_31;
    case 0xAu:
      YarareInitCube(this, -2600.0, 0.0, -27000.0, 2600.0, 6000.0, 150.0, 1, 0x41u);
      goto LABEL_31;
    case 0xBu:
      YarareInitCube(this, 2600.0, 0.0, -27000.0, 2600.0, 6000.0, 150.0, 1, 0x41u);
      goto LABEL_31;
    case 0xCu:
      YarareInitCube(this, -2600.0, 0.0, -27000.0, 2600.0, 6000.0, 150.0, 1, 0x41u);
      YarareAddCube(this, this->yarareInfo_408, -2700.0, 800.0, -26800.0, 1700.0, 4000.0, 150.0, 1, 0x41u);
      goto LABEL_31;
    case 0xDu:
      YarareInitCube(this, 2600.0, 0.0, -27000.0, 2600.0, 6000.0, 150.0, 1, 0x41u);
      YarareAddCube(this, this->yarareInfo_408, 600.0, 2800.0, -26800.0, 500.0, 1500.0, 150.0, 1, 0x41u);
      YarareAddCube(this, &this->yarareInfo_408[1], 3900.0, 2400.0, -26800.0, 600.0, 1200.0, 150.0, 1, 0x41u);
      YarareAddCube(this, &this->yarareInfo_408[2], 1300.0, 700.0, -26800.0, 500.0, 1500.0, 150.0, 1, 0x41u);
      goto LABEL_31;
    case 0xEu:
      YarareInitCube(this, -2600.0, 0.0, -27000.0, 2600.0, 6000.0, 150.0, 1, 0x41u);
      YarareAddCube(this, this->yarareInfo_408, 400.0, 2200.0, -26800.0, 400.0, 1500.0, 150.0, 1, 0x41u);
      YarareAddCube(this, &this->yarareInfo_408[1], -2300.0, 3600.0, -26800.0, 2300.0, 1800.0, 150.0, 1, 0x41u);
      YarareAddCube(this, &this->yarareInfo_408[2], -600.0, 3900.0, -26800.0, 700.0, 1400.0, 150.0, 1, 0x41u);
      goto LABEL_31;
    case 0xFu:
      YarareInitCube(this, 2600.0, 0.0, -27000.0, 2600.0, 6000.0, 150.0, 1, 0x41u);
      YarareAddCube(this, this->yarareInfo_408, 1400.0, 2200.0, -26800.0, 1400.0, 1600.0, 150.0, 1, 0x41u);
      v23 = 0x41;
      height = 150.0;
      v14 = &this->yarareInfo_408[1];
      radius = 1800.0;
      v15 = 2300.0;
      z = 2300.0;
      y = -26800.0;
      x = 3600.0;
LABEL_30:
      v16 = v15;
      YarareAddCube(this, v14, v16, x, y, z, radius, height, 1, v23);
      goto LABEL_31;
    default:
LABEL_31:
      if ( this->type_101 == 5 )
        EstSet_0(this, 0xFFFFFFFF, 0, 0, 0x33u, 7u, ESP_CORE_FLAG_NONE, 0, this, 0);
LABEL_33:
      this->field_4D8 = pData;
      this->field_4FC = 0.0;
      return;
  }
}

//======================================================================
// emmark_end
// FO: 0x00188120 | RVA: 0x00188D20 | VA: 0x00588D20 | address: VERIFIED
// 1.1.0 FO: 0x00188200 | RVA: 0x00188E00 | VA: 0x00588E00 | code: same
// called by: nobody found
//======================================================================
void __cdecl emmark_end(cEm *pEm)
{
  double x; // st7
  bool v3; // cf

  switch ( pEm->r_no_1_FD )
  {
    case 0u:
      if ( pEm->hp_324 <= 0 )
        pEm->r_no_1_FD = 0xA;
      else
        *(_WORD *)&pEm->r_no_1_FD = 0xA01;
      pEm->hp_324 = 0;
      break;
    case 1u:
      if ( pEm->r_no_2_FE-- == 1 )
        pEm->r_no_1_FD = 0xA;
      break;
    case 0xAu:
      SndCall(6u, 0, &pEm->pos_94, 0, 0, 0);
      *(_WORD *)&pEm->r_no_1_FD = 0xB;
      break;
    case 0xBu:
      x = pEm->ang_A0.x;
      v3 = ++pEm->r_no_2_FE < 0xAu;
      pEm->ang_A0.x = x + 0.1570796370506287;
      if ( !v3 )
        pEm->r_no_1_FD = 0xC;
      break;
    case 0xCu:
      cEmMgr::destroy(&EmMgr, pEm);
      pEm->r_no_1_FD = 0xD;
      break;
    default:
      return;
  }
}

//======================================================================
// cEmMark::setEffWallNormal
// FO: 0x00188270 | RVA: 0x00188E70 | VA: 0x00588E70 | address: VERIFIED
// 1.1.0 FO: 0x00188350 | RVA: 0x00188F50 | VA: 0x00588F50 | code: same
// called by: nobody found
//======================================================================
bool __thiscall cEmMark::setEffWallNormal(cEmMark *this)
{
  EspSetEatEffect(&this->m_DmgInfo_328.m_pDamageYarare_18->cross_C, &nor, EAT_ET_NORMAL, pG->weapon_no_4FC0);
  return 1;
}

//======================================================================
// cEmMark::headBomb
// FO: 0x001882B0 | RVA: 0x00188EB0 | VA: 0x00588EB0 | address: VERIFIED
// 1.1.0 FO: 0x00188390 | RVA: 0x00188F90 | VA: 0x00588F90 | code: same
// called by: cEmMark::setEff
//======================================================================
void __thiscall cEmMark::headBomb(cEmMark *this)
{
  uint8_t m_Wep_6; // al
  _DWORD *v3; // ecx
  int v4; // eax
  char *v5; // edx
  int v6; // ecx
  _DWORD *v7; // ecx
  _DWORD *pFile_380; // ecx
  _DWORD *v9; // ecx
  _DWORD *v10; // ecx
  EST_ID id; // [esp+8h] [ebp-4h]

  m_Wep_6 = this->m_DmgInfo_328.m_Wep_6;
  if ( m_Wep_6 == 7 || m_Wep_6 == 0x13 )
  {
    switch ( this->type_101 )
    {
      case 1u:
        pFile_380 = this->pFile_380;
        v4 = pFile_380[0xB];
        v5 = (char *)this->pFile_380;
        v6 = pFile_380[0xC];
        id = 5;
        break;
      case 2u:
      case 3u:
        id = 9;
        goto LABEL_15;
      case 4u:
        id = 5;
        goto LABEL_15;
      case 5u:
        v9 = this->pFile_380;
        v4 = v9[0x11];
        v5 = (char *)this->pFile_380;
        v6 = v9[0x12];
        id = 4;
        break;
      default:
        id = 4;
LABEL_15:
        v10 = this->pFile_380;
        v4 = v10[7];
        v5 = (char *)this->pFile_380;
        v6 = v10[8];
        break;
    }
  }
  else
  {
    switch ( this->type_101 )
    {
      case 1u:
        v3 = this->pFile_380;
        v4 = v3[0xB];
        v5 = (char *)this->pFile_380;
        v6 = v3[0xC];
        id = 3;
        break;
      case 2u:
      case 3u:
        id = 8;
        goto LABEL_15;
      case 4u:
        id = 3;
        goto LABEL_15;
      case 5u:
        v7 = this->pFile_380;
        v4 = v7[0x11];
        v5 = (char *)this->pFile_380;
        v6 = v7[0x12];
        id = 2;
        break;
      default:
        id = 2;
        goto LABEL_15;
    }
  }
  cModel::modelInit(this, (cModelData *)&v5[v4], (uint32_t)&v5[v6]);
  EstSet_0(this, 0xFFFFFFFF, &this->pos_94, 0, 0x33u, id, ESP_CORE_FLAG_NONE, 0, this, 0);
  SndCall(6u, 2u, &this->pos_94, 0, 0, 0);
}

//======================================================================
// cEmMark::setNextInstruction
// FO: 0x00188430 | RVA: 0x00189030 | VA: 0x00589030 | address: VERIFIED
// 1.1.0 FO: 0x00188510 | RVA: 0x00189110 | VA: 0x00589110 | code: same
// called by: emmark_begin, emmark_move, emmark_stay
//======================================================================
void __thiscall cEmMark::setNextInstruction(cEmMark *this)
{
  unsigned int v1; // eax

  switch ( *this->field_4D8 )
  {
    case 0:
    case 1:
      v1 = 4;
      goto LABEL_6;
    case 2:
      v1 = 8;
      goto LABEL_6;
    case 3:
      v1 = 0x14;
      goto LABEL_6;
    case 4:
      v1 = 0;
LABEL_6:
      this->field_4D8 += v1 >> 2;
      this->r_no_0_FC = *(_BYTE *)this->field_4D8;
      *(_WORD *)&this->r_no_1_FD = 0;
      this->r_no_3_FF = 0;
      break;
    default:
      return;
  }
}

//======================================================================
// cEmMark::standSpring
// FO: 0x001884C0 | RVA: 0x001890C0 | VA: 0x005890C0 | address: VERIFIED
// 1.1.0 FO: 0x001885A0 | RVA: 0x001891A0 | VA: 0x005891A0 | code: same
// called by: emmark_move, emmark_stay
//======================================================================
void __thiscall cEmMark::standSpring(cEmMark *this)
{
  double v1; // st7

  if ( (dword_8502B0 & 1) == 0 )
  {
    dword_8502B0 |= 1u;
    flt_8502AC = 0.15707964;
  }
  v1 = 0.0;
  if ( this->ang_A0.x < 0.0 )
  {
    if ( -flt_8502AC > this->ang_A0.x )
      v1 = flt_8502AC + this->ang_A0.x;
    this->ang_A0.x = v1;
  }
}
// 8502AC: using guessed type float flt_8502AC;
// 8502B0: using guessed type int dword_8502B0;

//======================================================================
// cEmMark::setDown
// FO: 0x00188540 | RVA: 0x00189140 | VA: 0x00589140 | address: VERIFIED
// 1.1.0 FO: 0x00188620 | RVA: 0x00189220 | VA: 0x00589220 | code: same
// called by: r22c_setEmMarkDown_442020
//======================================================================
void __thiscall cEmMark::setDown(cEmMark *this)
{
  if ( this->hp_324 > 0 && !this->m_DmgInfo_328.m_Flag_4 )
    *(_DWORD *)&this->r_no_0_FC = 1;
}

//======================================================================
// get_dword_this_14_189270
// FO: 0x00188590 | RVA: 0x00189190 | VA: 0x00589190 | address: VERIFIED
// 1.1.0 FO: 0x00188670 | RVA: 0x00189270 | VA: 0x00589270 | code: same
// called by: nobody found
//======================================================================
int __thiscall get_dword_this_14_189270(_DWORD *this)
{
  return *(this + 5);
}

//======================================================================
// field_get_8_1891A0
// FO: 0x001885A0 | RVA: 0x001891A0 | VA: 0x005891A0 | address: VERIFIED
// 1.1.0 FO: 0x00188680 | RVA: 0x00189280 | VA: 0x00589280 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int __stdcall field_get_8_1891A0(int a1)
{
  return *(_DWORD *)(a1 + 8);
}

//======================================================================
// cEmMark::init
// FO: 0x001885B0 | RVA: 0x001891B0 | VA: 0x005891B0 | address: VERIFIED
// 1.1.0 FO: 0x00188690 | RVA: 0x00189290 | VA: 0x00589290 | code: same
// called by: funcUfo, shootMain
//======================================================================
void __thiscall cEmMark::init(cEmMark *this, int *pData)
{
  float pos_x; // [esp+0h] [ebp-10h]
  float pos_y; // [esp+4h] [ebp-Ch]
  float pos_z; // [esp+8h] [ebp-8h]

  pos_z = (float)pData[4];
  pos_y = (float)pData[3];
  pos_x = (float)pData[2];
  cEmMark::init_0(this, *((_BYTE *)pData + 4), pos_x, pos_y, pos_z, pData + 5);
}

//======================================================================
// countOldMark
// FO: 0x001885F0 | RVA: 0x001891F0 | VA: 0x005891F0 | address: VERIFIED
// 1.1.0 FO: 0x001886D0 | RVA: 0x001892D0 | VA: 0x005892D0 | code: same
// called by: cEmMark::downCheck
//======================================================================
int __usercall countOldMark@<eax>(cEmMark *a1@<esi>, float a2)
{
  cEm *m_pAlive_14; // ecx
  int i; // edx
  uint8_t type_101; // al

  m_pAlive_14 = EmMgr.m_pAlive_14;
  for ( i = 0; m_pAlive_14; m_pAlive_14 = (cEm *)m_pAlive_14->pNext_8 )
  {
    if ( m_pAlive_14 != a1
      && (m_pAlive_14->be_flag_4 & 0x201) == 1
      && m_pAlive_14->id_100 == 0x3E
      && m_pAlive_14->hp_324 > 0 )
    {
      type_101 = m_pAlive_14->type_101;
      if ( (type_101 < 2u || type_101 > 3u) && *(float *)&m_pAlive_14[1].childParts_F4 >= (double)a2 )
        ++i;
    }
  }
  return i;
}

//======================================================================
// cEmMark::downCheck
// FO: 0x00188670 | RVA: 0x00189270 | VA: 0x00589270 | address: VERIFIED
// 1.1.0 FO: 0x00188750 | RVA: 0x00189350 | VA: 0x00589350 | code: same
// called by: cEmMark::move
//======================================================================
void __thiscall cEmMark::downCheck(cEmMark *this)
{
  if ( this->type_101 == 2 )
  {
    if ( countOldMark(this, this->field_4FC) )
    {
      this->field_500 = 10.0;
      this->field_500 = 1.0 - pG->deltaTime_70 + 10.0;
    }
    else if ( this->field_500 <= 0.0 )
    {
      if ( this->hp_324 > 0 && !this->m_DmgInfo_328.m_Flag_4 )
        *(_DWORD *)&this->r_no_0_FC = 1;
    }
    else
    {
      this->field_500 = this->field_500 - pG->deltaTime_70;
    }
  }
}

//======================================================================
// emmark_begin
// FO: 0x00188720 | RVA: 0x00189320 | VA: 0x00589320 | address: VERIFIED
// 1.1.0 FO: 0x00188800 | RVA: 0x00189400 | VA: 0x00589400 | code: same
// called by: nobody found
//======================================================================
void __cdecl emmark_begin(cEmMark *a1)
{
  if ( a1->r_no_1_FD )
  {
    if ( a1->r_no_1_FD == 1 )
    {
      a1->ang_A0.x = a1->ang_A0.x - pG->deltaTime_70 * 1.570796370506287 / 10.0;
      a1->field_4DC = pG->deltaTime_70 + a1->field_4DC;
      if ( a1->field_4DC >= 10.0 )
      {
        a1->ang_A0.x = 0.0;
        cEmMark::setNextInstruction(a1);
      }
    }
  }
  else
  {
    if ( a1->type_101 < 0xAu )
      SndCall(6u, 0, &a1->pos_94, 0, 0, 0);
    a1->ang_A0.x = 1.5707964;
    a1->field_4DC = 0.0;
    a1->r_no_1_FD = 1;
  }
}

//======================================================================
// emmark_stay
// FO: 0x00188810 | RVA: 0x00189410 | VA: 0x00589410 | address: VERIFIED
// 1.1.0 FO: 0x001888F0 | RVA: 0x001894F0 | VA: 0x005894F0 | code: same
// called by: nobody found
//======================================================================
void __cdecl emmark_stay(cEmMark *a1)
{
  cEmMark *v1; // ecx
  int v2; // eax
  float v3; // [esp+8h] [ebp+8h]

  v1 = a1;
  if ( a1->r_no_1_FD )
  {
    if ( a1->r_no_1_FD == 1 )
    {
      a1->field_4DC = a1->field_4DC - pG->deltaTime_70;
      if ( a1->field_4DC <= 0.0 )
        cEmMark::setNextInstruction(a1);
    }
  }
  else
  {
    v2 = a1->field_4D8[1];
    v3 = (float)v2;
    v1->field_4DC = v3;
    if ( v2 <= 1 )
    {
      v1->r_no_1_FD = 1;
    }
    else
    {
      v1->field_4DC = v3 + 1.0 - pG->deltaTime_70;
      v1->r_no_1_FD = 1;
    }
  }
  cEmMark::standSpring(v1);
}
// 189534: variable 'v1' is possibly undefined

//======================================================================
// emmark_move
// FO: 0x001888D0 | RVA: 0x001894D0 | VA: 0x005894D0 | address: VERIFIED
// 1.1.0 FO: 0x001889B0 | RVA: 0x001895B0 | VA: 0x005895B0 | code: same
// called by: nobody found
//======================================================================
void __cdecl emmark_move(cEmMark *a1)
{
  int *v1; // eax
  float y; // edx
  float z; // eax
  int v4; // [esp+10h] [ebp-24h]
  int *v5; // [esp+14h] [ebp-20h]
  float scale; // [esp+14h] [ebp-20h]
  Vec a; // [esp+18h] [ebp-1Ch] BYREF
  Vec b; // [esp+24h] [ebp-10h] BYREF

  v1 = a1->field_4D8;
  if ( a1->r_no_1_FD )
  {
    if ( a1->r_no_1_FD != 1 )
      goto LABEL_13;
  }
  else
  {
    a1->r_no_1_FD = 1;
  }
  a.x = (float)v1[1];
  v5 = v1 + 4;
  a.y = (float)v1[2];
  a.z = (float)v1[3];
  v4 = v1[4] * v1[4];
  if ( (double)v4 >= GetDistance(&a, &a1->pos_94) )
  {
    y = a.y;
    z = a.z;
    a1->pos_94.x = a.x;
    a1->pos_94.y = y;
    a1->pos_94.z = z;
    cEmMark::setNextInstruction(a1);
  }
  else
  {
    PSVECSubtract(&a, &a1->pos_94, &b);
    if ( 0.0 == b.x && 0.0 == b.y && 0.0 == b.z )
    {
      b.z = 0.0;
      b.y = 0.0;
      b.x = 0.0;
    }
    else
    {
      PSVECNormalize(&b, &b);
    }
    scale = pG->deltaTime_70 * (double)*v5;
    PSVECScale(&b, &b, scale);
    PSVECAdd(&a1->pos_94, &b, &a1->pos_94);
  }
LABEL_13:
  cEmMark::standSpring(a1);
}

//======================================================================
// cEmMark::setEff
// FO: 0x00188A60 | RVA: 0x00189660 | VA: 0x00589660 | address: VERIFIED
// 1.1.0 FO: 0x00188B40 | RVA: 0x00189740 | VA: 0x00589740 | code: same
// called by: cEmMark::damageCheck
//======================================================================
char __thiscall cEmMark::setEff(cEmMark *this, int a2, int a3)
{
  float x; // eax
  float y; // ecx
  float z; // edx
  uint8_t type_101; // al
  double v8; // st7
  double v9; // st7
  uint8_t v10; // al
  uint8_t m_Wep_6; // al
  EST_ID id; // [esp+Ch] [ebp-14h]
  Vec pos; // [esp+10h] [ebp-10h] BYREF

  x = this->pos_94.x;
  y = this->pos_94.y;
  z = this->pos_94.z;
  pos.x = x;
  type_101 = this->type_101;
  pos.y = y;
  v8 = y;
  pos.z = z;
  if ( type_101 == 3 )
    v9 = v8 - 500.0;
  else
    v9 = v8 + 1000.0;
  pos.y = v9;
  if ( type_101 != 3 )
  {
    if ( type_101 == 2 || type_101 == 4 )
    {
      EstSet_0(
        this,
        0xFFFFFFFF,
        &this->m_DmgInfo_328.m_pDamageYarare_18->cross_C,
        0,
        0x33u,
        this->m_DmgInfo_328.m_Wep_6 == 7,
        ESP_CORE_FLAG_NONE,
        0,
        this,
        0);
      SndCall(6u, 1u, &pos, 0, 0, 0);
    }
    else
    {
      if ( a3 == 2 )
      {
        cModel::modelInit(
          this,
          (cModelData *)((char *)this->pFile_380 + *((_DWORD *)this->pFile_380 + 0x13)),
          (uint32_t)this->pFile_380 + *((_DWORD *)this->pFile_380 + 0x14));
        EstSet_0(this, 0xFFFFFFFF, &this->pos_94, 0, 0x33u, 6u, ESP_CORE_FLAG_NONE, 0, this, 0);
        SndCall(6u, 1u, &pos, 0, 0, 0);
        PlWepHitCheck2(0, &this->pos_94, &this->pos_94, 0x13u, 0, 6000.0);
        return 1;
      }
      if ( a3 )
      {
        cEmMark::headBomb(this);
        return 1;
      }
      m_Wep_6 = this->m_DmgInfo_328.m_Wep_6;
      if ( m_Wep_6 == 0x13 )
      {
        cEmMark::headBomb(this);
        if ( this->type_101 == 3 )
          PSVECAdd(&this->pos_94, &stru_712EC4, &this->m_DmgInfo_328.m_pDamageYarare_18->cross_C);
        else
          PSVECAdd(&this->pos_94, &b, &this->m_DmgInfo_328.m_pDamageYarare_18->cross_C);
        return 1;
      }
      EstSet_0(
        this,
        0xFFFFFFFF,
        &this->m_DmgInfo_328.m_pDamageYarare_18->cross_C,
        0,
        0x33u,
        m_Wep_6 == 7,
        ESP_CORE_FLAG_NONE,
        0,
        this,
        0);
      SndCall(6u, 1u, &pos, 0, 0, 0);
    }
    return 1;
  }
  v10 = this->m_DmgInfo_328.m_Wep_6;
  if ( v10 == 7 || (id = 8, v10 == 0x13) )
    id = 9;
  EstSet_0(this, 0xFFFFFFFF, &this->pos_94, 0, 0x33u, id, ESP_CORE_FLAG_NONE, 0, this, 0);
  SndCall(6u, 7u, &pos, 0, 0, 0);
  this->be_flag_4 &= ~2u;
  return 1;
}

//======================================================================
// cEmMark::setEffWall
// FO: 0x00188D60 | RVA: 0x00189960 | VA: 0x00589960 | address: VERIFIED
// 1.1.0 FO: 0x00188E40 | RVA: 0x00189A40 | VA: 0x00589A40 | code: same
// called by: cEmMark::damageCheck
//======================================================================
bool __thiscall cEmMark::setEffWall(cEmMark *this)
{
  bool result; // al
  YARARE_INFO *m_pDamageYarare_18; // eax
  YARARE_INFO *v4; // eax
  YARARE_INFO *v5; // eax

  EspSetEatEffect(&this->m_DmgInfo_328.m_pDamageYarare_18->cross_C, &nor, EAT_ET_NORMAL, pG->weapon_no_4FC0);
  switch ( this->type_101 )
  {
    case 0xCu:
      if ( this->m_DmgInfo_328.m_pDamageYarare_18 != this->yarareInfo_408 )
        goto LABEL_18;
      R22cHitEffect(0);
      result = 1;
      break;
    case 0xDu:
      m_pDamageYarare_18 = this->m_DmgInfo_328.m_pDamageYarare_18;
      if ( m_pDamageYarare_18 == this->yarareInfo_408 )
      {
        R22cHitEffect(1);
        result = 1;
      }
      else if ( m_pDamageYarare_18 == &this->yarareInfo_408[1] )
      {
        R22cHitEffect(2);
        result = 1;
      }
      else
      {
        if ( m_pDamageYarare_18 != &this->yarareInfo_408[2] )
          goto LABEL_18;
        R22cHitEffect(3);
        result = 1;
      }
      break;
    case 0xEu:
      v4 = this->m_DmgInfo_328.m_pDamageYarare_18;
      if ( v4 == this->yarareInfo_408 )
        goto LABEL_11;
      if ( v4 == &this->yarareInfo_408[1] )
        goto LABEL_17;
      if ( v4 != &this->yarareInfo_408[2] )
        goto LABEL_18;
      R22cHitEffect(6);
      result = 1;
      break;
    case 0xFu:
      v5 = this->m_DmgInfo_328.m_pDamageYarare_18;
      if ( v5 != this->yarareInfo_408 )
      {
        if ( v5 == &this->yarareInfo_408[1] )
LABEL_17:
          R22cHitEffect(4);
        goto LABEL_18;
      }
LABEL_11:
      R22cHitEffect(5);
      result = 1;
      break;
    default:
LABEL_18:
      result = 1;
      break;
  }
  return result;
}

//======================================================================
// cEmMark::cEmMark_0
// FO: 0x00188EE0 | RVA: 0x00189AE0 | VA: 0x00589AE0 | address: VERIFIED
// 1.1.0 FO: 0x00188FC0 | RVA: 0x00189BC0 | VA: 0x00589BC0 | code: same
// GameCube name: cEmMark::cEmMark
// called by: nobody found
//======================================================================
cEmMark *__thiscall cEmMark::cEmMark_0(cEmMark *this)
{
  cEm::cEm(this);
  this->__vftable = &cEmMark::`vftable';
  this->field_4DC = 0.0;
  this->field_4FC = 0.0;
  this->field_500 = 0.0;
  cEm::setStatus(this, EM_STATUS_LOCKOFF);
  cEm::setStatus(this, EM_STATUS_ASHLEY_NO_HELP);
  return this;
}

//======================================================================
// cEmMark::cEmMark_dtor_0
// FO: 0x00188F30 | RVA: 0x00189B30 | VA: 0x00589B30 | address: VERIFIED
// 1.1.0 FO: 0x00189010 | RVA: 0x00189C10 | VA: 0x00589C10 | code: same
// GameCube name: cEmMark::~cEmMark
// called by: nobody found
//======================================================================
void __thiscall cEmMark::cEmMark_dtor_0(cEmMark *this)
{
  this->be_flag_4 &= 0xFFFFF9FE;
  this->__vftable = (cEm_vtbl *)&cUnit::`vftable';
}

//======================================================================
// cEmMark::cEmMark_dtor
// FO: 0x00188F50 | RVA: 0x00189B50 | VA: 0x00589B50 | address: VERIFIED
// 1.1.0 FO: 0x00189030 | RVA: 0x00189C30 | VA: 0x00589C30 | code: same
// GameCube name: cEmMark::~cEmMark
// called by: nobody found
//======================================================================
cEmMark *__thiscall cEmMark::cEmMark_dtor(cEmMark *this, int a2)
{
  this->be_flag_4 &= 0xFFFFF9FE;
  this->__vftable = (cEm_vtbl *)&cUnit::`vftable';
  return this;
}

//======================================================================
// cEmMark::damageCheck
// FO: 0x00188F70 | RVA: 0x00189B70 | VA: 0x00589B70 | address: VERIFIED
// 1.1.0 FO: 0x00189050 | RVA: 0x00189C50 | VA: 0x00589C50 | code: same
// called by: cEmMark::move
//======================================================================
void __thiscall cEmMark::damageCheck(cEmMark *this)
{
  int16_t hp_324; // ax
  uint8_t type_101; // dl
  int16_t v4; // cx
  uint8_t m_Wep_6; // al
  int v6; // edi

  if ( (dword_8502B8 & 1) == 0 )
  {
    dword_8502B8 |= 1u;
    flt_8502B4 = 0.44879895;
  }
  hp_324 = this->hp_324;
  if ( hp_324 > 0 && this->m_DmgInfo_328.m_Flag_4 )
  {
    type_101 = this->type_101;
    if ( type_101 < 0xAu )
    {
      v4 = hp_324 - 1;
      m_Wep_6 = this->m_DmgInfo_328.m_Wep_6;
      this->hp_324 = v4;
      if ( m_Wep_6 == 0x13 || m_Wep_6 == 0x12 )
      {
        v6 = 5;
      }
      else if ( type_101 == 5 && this->m_DmgInfo_328.m_pDamageYarare_18 == &this->yarareInfo_408[3] )
      {
        v6 = 2;
      }
      else
      {
        v6 = this->m_DmgInfo_328.m_pDamageYarare_18 == &this->yarare_344;
      }
      if ( v4 > 0 )
      {
        cEmMark::setEff(this, 0, v6);
        R22cHitMark(
          this->type_101,
          (v6 != 0) + 2,
          &this->m_DmgInfo_328.m_pDamageYarare_18->cross_C,
          0,
          (int)this->field_4FC);
        this->ang_A0.x = this->ang_A0.x - flt_8502B4;
        cDmgInfo::clear(&this->m_DmgInfo_328);
      }
      else
      {
        cEmMark::setEff(this, 1, v6);
        R22cHitMark(
          this->type_101,
          v6 != 0,
          &this->m_DmgInfo_328.m_pDamageYarare_18->cross_C,
          1,
          (int)this->field_4FC);
        *(_DWORD *)&this->r_no_0_FC = 1;
      }
    }
    else
    {
      cEmMark::setEffWall(this);
      cDmgInfo::clear(&this->m_DmgInfo_328);
      R22cHitMark(this->type_101, 0, &this->m_DmgInfo_328.m_pDamageYarare_18->cross_C, 1, (int)this->field_4FC);
    }
  }
}
// 8502B4: using guessed type float flt_8502B4;
// 8502B8: using guessed type int dword_8502B8;

//======================================================================
// cEmMark::cEmMark_1
// FO: 0x00189150 | RVA: 0x00189D50 | VA: 0x00589D50 | address: VERIFIED
// 1.1.0 FO: 0x00189230 | RVA: 0x00189E30 | VA: 0x00589E30 | code: same
// GameCube name: cEmMark::cEmMark
// called by: nobody found
//======================================================================
cEmMark *__stdcall cEmMark::cEmMark_1(cEmMark *a1)
{
  if ( !a1 )
    return 0;
  cEm::cEm(a1);
  a1->__vftable = &cEmMark::`vftable';
  a1->field_4DC = 0.0;
  a1->field_4FC = 0.0;
  a1->field_500 = 0.0;
  cEm::setStatus(a1, EM_STATUS_LOCKOFF);
  cEm::setStatus(a1, EM_STATUS_ASHLEY_NO_HELP);
  return a1;
}

//======================================================================
// cEmMark::cEmMark
// FO: 0x001891B0 | RVA: 0x00189DB0 | VA: 0x00589DB0 | address: VERIFIED
// 1.1.0 FO: 0x00189290 | RVA: 0x00189E90 | VA: 0x00589E90 | code: same
// address taken by: prologEmmark
//======================================================================
void __cdecl cEmMark::cEmMark(cEmMark *a1)
{
  if ( a1 )
  {
    cEm::cEm(a1);
    a1->__vftable = &cEmMark::`vftable';
    a1->field_4DC = 0.0;
    a1->field_4FC = 0.0;
    a1->field_500 = 0.0;
    cEm::setStatus(a1, EM_STATUS_LOCKOFF);
    cEm::setStatus(a1, EM_STATUS_ASHLEY_NO_HELP);
  }
}

//======================================================================
// cEmMark::move
// FO: 0x00189210 | RVA: 0x00189E10 | VA: 0x00589E10 | address: VERIFIED
// 1.1.0 FO: 0x001892F0 | RVA: 0x00189EF0 | VA: 0x00589EF0 | code: same
// called by: nobody found
//======================================================================
void __thiscall cEmMark::move(cEmMark *this)
{
  cEmMark::damageCheck(this);
  if ( this->r_no_0_FC >= 2u )
    cEmMark::downCheck(this);
  funcs_589F17[this->r_no_0_FC](this);
  if ( (unsigned __int8)(this->r_no_0_FC - 2) <= 1u )
    this->field_4FC = pG->deltaTime_70 + this->field_4FC;
  this->matUpdate(this);
}
// 7F9894: using guessed type int (__cdecl *funcs_589F17[2])(cEmMark *);

//======================================================================
// prologEmmark
// FO: 0x00189280 | RVA: 0x00189E80 | VA: 0x00589E80 | address: VERIFIED
// 1.1.0 FO: 0x00189360 | RVA: 0x00189F60 | VA: 0x00589F60 | code: same
// called by: nobody found
//======================================================================
void prologEmmark()
{
  EmInitFunc = (void (__cdecl *)(cEm *))cEmMark::cEmMark;
}

//======================================================================
// KeyTrgCheck_0
// FO: 0x00189290 | RVA: 0x00189E90 | VA: 0x00589E90 | address: VERIFIED
// 1.1.0 FO: 0x00189370 | RVA: 0x00189F70 | VA: 0x00589F70 | code: same
// called by: EventMgr::Run, EyeOfAdaResult, FileSelect::move, MercResult::move, Message::code08, MessageDisplay::move, OpeSetOpenTerm, PieceSelect::move (+48 more)
//======================================================================
bool __cdecl KeyTrgCheck_0(KEY_BTNS a1)
{
  return (a1 & *(_QWORD *)&Key.btn_trg_20) != 0;
}

//======================================================================
// set_QTEactive_189EC0
// FO: 0x001892C0 | RVA: 0x00189EC0 | VA: 0x00589EC0 | address: VERIFIED
// 1.1.0 FO: 0x001893A0 | RVA: 0x00189FA0 | VA: 0x00589FA0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
char __cdecl set_QTEactive_189EC0(char a1)
{
  QTEactive = a1;
  return a1;
}
// 863A58: using guessed type char QTEactive;

//======================================================================
// Flags_STOP_CheckBit
// FO: 0x001892D0 | RVA: 0x00189ED0 | VA: 0x00589ED0 | address: VERIFIED
// 1.1.0 FO: 0x001893B0 | RVA: 0x00189FB0 | VA: 0x00589FB0 | code: same
// called by: nobody found
//======================================================================
DWORD __cdecl Flags_STOP_CheckBit(STOP_FLAG a1)
{
  return pG->room_start_addr[(a1 >> 5) + 1] & (0x80000000 >> (a1 & 0x1F));
}

//======================================================================
// Flags_DISP_CheckBit
// FO: 0x00189300 | RVA: 0x00189F00 | VA: 0x00589F00 | address: VERIFIED
// 1.1.0 FO: 0x001893E0 | RVA: 0x00189FE0 | VA: 0x00589FE0 | code: same
// called by: nobody found
//======================================================================
DWORD __cdecl Flags_DISP_CheckBit(DISP_FLAG a1)
{
  return *(&pG->Flags_DISP_0_58 + (a1 >> 5)) & (0x80000000 >> (a1 & 0x1F));
}

//======================================================================
// field_set_0_189F30
// FO: 0x00189330 | RVA: 0x00189F30 | VA: 0x00589F30 | address: VERIFIED
// 1.1.0 FO: 0x00189410 | RVA: 0x0018A010 | VA: 0x0058A010 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
char __thiscall field_set_0_189F30(_BYTE *this, char a2)
{
  *this = a2;
  return a2;
}

//======================================================================
// field_set_2_189F40
// FO: 0x00189340 | RVA: 0x00189F40 | VA: 0x00589F40 | address: VERIFIED
// 1.1.0 FO: 0x00189420 | RVA: 0x0018A020 | VA: 0x0058A020 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
char __thiscall field_set_2_189F40(_BYTE *this, char a2)
{
  *(this + 2) = a2;
  return a2;
}

//======================================================================
// field_set_4_189F50
// FO: 0x00189350 | RVA: 0x00189F50 | VA: 0x00589F50 | address: VERIFIED
// 1.1.0 FO: 0x00189430 | RVA: 0x0018A030 | VA: 0x0058A030 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
char __thiscall field_set_4_189F50(_BYTE *this, char a2)
{
  *(this + 4) = a2;
  return a2;
}

//======================================================================
// THIS_PTR_ADDR_18A040
// FO: 0x00189360 | RVA: 0x00189F60 | VA: 0x00589F60 | address: VERIFIED
// 1.1.0 FO: 0x00189440 | RVA: 0x0018A040 | VA: 0x0058A040 | code: same
// called by: nobody found
//======================================================================
void *__thiscall THIS_PTR_ADDR_18A040(void *this)
{
  return this;
}

//======================================================================
// get_bool_this_41_18A060
// FO: 0x00189380 | RVA: 0x00189F80 | VA: 0x00589F80 | address: VERIFIED
// 1.1.0 FO: 0x00189460 | RVA: 0x0018A060 | VA: 0x0058A060 | code: same
// called by: nobody found
//======================================================================
char __thiscall get_bool_this_41_18A060(_BYTE *this)
{
  return *(this + 0x41);
}

//======================================================================
// copy1Fields_189F90
// FO: 0x00189390 | RVA: 0x00189F90 | VA: 0x00589F90 | address: VERIFIED
// 1.1.0 FO: 0x00189470 | RVA: 0x0018A070 | VA: 0x0058A070 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
// Set byte value at offset 0x41 in object
char __thiscall copy1Fields_189F90(_BYTE *this, char a2)
{
  char result; // al

  result = a2;
  this[0x41] = a2;
  return result;
}

//======================================================================
// sub_189FA0
// FO: 0x001893A0 | RVA: 0x00189FA0 | VA: 0x00589FA0 | address: VERIFIED
// 1.1.0 FO: 0x00189480 | RVA: 0x0018A080 | VA: 0x0058A080 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
bool __thiscall sub_189FA0(_BYTE *this, char a2)
{
  bool result; // al

  result = a2 == 1;
  this[0x42] = a2 == 1;
  return result;
}

