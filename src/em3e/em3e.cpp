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
// call: __thiscall
//======================================================================
void cEmMark::init_0(cEmMark *this, uint8_t type, float pos_x, float pos_y, float pos_z, int *pData)
{
  uint32_t *pFile;
  int v8;
  int v9;
  cObjScr *ObjPtr;
  cModelData *modelData_addr;
  TEXPalette *tpl_addr;
  uint8_t type2;
  YARARE_INFO *p_yarareInfo;
  double v15;
  float v16;
  float x;
  float y;
  float z;
  float radius;
  float height;
  int idx2;
  uint16_t flag;
  Vec vec2;
  Vec vec3;

  this->pos_94.x = pos_x;
  this->type_101 = type;
  this->pos_94.y = pos_y;
  this->pos_94.z = pos_z;
  switch ( type )
  {
    case 1:
      pFile = this->pFile_380;
      v8 = pFile[9];
      v9 = pFile[0xA];
      goto LABEL_16;
    case 2:
    case 4:
      pFile = this->pFile_380;
      v8 = pFile[0xD];
      v9 = pFile[0xE];
      goto LABEL_16;
    case 3:
      pFile = this->pFile_380;
      v8 = pFile[0x15];
      v9 = pFile[0x16];
      goto LABEL_16;
    case 5:
      pFile = this->pFile_380;
      v8 = pFile[0xF];
      v9 = pFile[0x10];
      goto LABEL_16;
    case 0xA:
      ObjPtr = SmdGetObjPtr(5);
      idx2 = 5;
      goto LABEL_11;
    case 0xB:
      ObjPtr = SmdGetObjPtr(6);
      idx2 = 6;
      goto LABEL_11;
    case 0xC:
      ObjPtr = SmdGetObjPtr(0x33);
      idx2 = 0x33;
      goto LABEL_11;
    case 0xD:
      ObjPtr = SmdGetObjPtr(0x34);
      idx2 = 0x34;
      goto LABEL_11;
    case 0xE:
      ObjPtr = SmdGetObjPtr(0x35);
      idx2 = 0x35;
      goto LABEL_11;
    case 0xF:
      ObjPtr = SmdGetObjPtr(0x36);
      idx2 = 0x36;
LABEL_11:
      modelData_addr = ObjPtr->pModelInfo_15C->modelData_addr_C;
      tpl_addr = SmdGetObjPtr(idx2)->pModelInfo_15C->tpl_addr_10;
      break;
    default:
      pFile = this->pFile_380;
      v8 = pFile[5];
      v9 = pFile[6];
LABEL_16:
      modelData_addr = (cModelData *)((char *)pFile + v8);
      tpl_addr = (TEXPalette *)((char *)pFile + v9);
      break;
  }
  cModel::modelInit(this, modelData_addr, (uint32_t)tpl_addr);
  type2 = this->type_101;
  vec3.x = 10000.0;
  vec3.y = 10000.0;
  vec3.z = 0.0;
  vec2.x = 0.0;
  vec2.y = 0.0;
  vec2.z = 0.0;
  this->kindid_12E = type2 > 5u ? 2 : 0;
  cLightInfo::init2(&this->LightInfo_164, 0, 1, &vec2, &vec3, type2 < 0xAu ? 2 : 0x10);
  if ( this->type_101 > 6u )
    this->hp_324 = 0x3E8;
  else
    this->hp_324 = 1;
  EspDataLoad((uint32_t)this->pFile_380 + *((uint32_t *)this->pFile_380 + 4), 0x33u, ESP_DATALOAD_MULTI_OK);
  switch ( this->type_101 )
  {
    case 0:
    case 1:
    case 2:
    case 4:
    case 5:
      YarareInitCube(this, 0.0, 1800.0, 0.0, 180.0, 400.0, 150.0, 1, 1u);
      YarareAddCube(this, this->yarareInfo_408, 0.0, 1400.0, 0.0, 370.0, 400.0, 150.0, 1, 1u);
      YarareAddCube(this, &this->yarareInfo_408[1], 0.0, 1000.0, 0.0, 350.0, 500.0, 150.0, 1, 1u);
      YarareAddCube(this, &this->yarareInfo_408[2], 0.0, 400.0, 0.0, 300.0, 600.0, 150.0, 1, 1u);
      if ( this->type_101 == 5 )
      {
        flag = 1;
        height = 50.0;
        p_yarareInfo = &this->yarareInfo_408[3];
        radius = 1100.0;
        z = 200.0;
        y = 0.0;
        x = 1200.0;
        v15 = -650.0;
        goto LABEL_30;
      }
      goto LABEL_33;
    case 3:
      YarareInit(this, 0.0, -500.0, 0.0, 300.0, 150.0, 1, 1u);
      goto LABEL_31;
    case 0xA:
      YarareInitCube(this, -2600.0, 0.0, -27000.0, 2600.0, 6000.0, 150.0, 1, 0x41u);
      goto LABEL_31;
    case 0xB:
      YarareInitCube(this, 2600.0, 0.0, -27000.0, 2600.0, 6000.0, 150.0, 1, 0x41u);
      goto LABEL_31;
    case 0xC:
      YarareInitCube(this, -2600.0, 0.0, -27000.0, 2600.0, 6000.0, 150.0, 1, 0x41u);
      YarareAddCube(this, this->yarareInfo_408, -2700.0, 800.0, -26800.0, 1700.0, 4000.0, 150.0, 1, 0x41u);
      goto LABEL_31;
    case 0xD:
      YarareInitCube(this, 2600.0, 0.0, -27000.0, 2600.0, 6000.0, 150.0, 1, 0x41u);
      YarareAddCube(this, this->yarareInfo_408, 600.0, 2800.0, -26800.0, 500.0, 1500.0, 150.0, 1, 0x41u);
      YarareAddCube(this, &this->yarareInfo_408[1], 3900.0, 2400.0, -26800.0, 600.0, 1200.0, 150.0, 1, 0x41u);
      YarareAddCube(this, &this->yarareInfo_408[2], 1300.0, 700.0, -26800.0, 500.0, 1500.0, 150.0, 1, 0x41u);
      goto LABEL_31;
    case 0xE:
      YarareInitCube(this, -2600.0, 0.0, -27000.0, 2600.0, 6000.0, 150.0, 1, 0x41u);
      YarareAddCube(this, this->yarareInfo_408, 400.0, 2200.0, -26800.0, 400.0, 1500.0, 150.0, 1, 0x41u);
      YarareAddCube(this, &this->yarareInfo_408[1], -2300.0, 3600.0, -26800.0, 2300.0, 1800.0, 150.0, 1, 0x41u);
      YarareAddCube(this, &this->yarareInfo_408[2], -600.0, 3900.0, -26800.0, 700.0, 1400.0, 150.0, 1, 0x41u);
      goto LABEL_31;
    case 0xF:
      YarareInitCube(this, 2600.0, 0.0, -27000.0, 2600.0, 6000.0, 150.0, 1, 0x41u);
      YarareAddCube(this, this->yarareInfo_408, 1400.0, 2200.0, -26800.0, 1400.0, 1600.0, 150.0, 1, 0x41u);
      flag = 0x41;
      height = 150.0;
      p_yarareInfo = &this->yarareInfo_408[1];
      radius = 1800.0;
      v15 = 2300.0;
      z = 2300.0;
      y = -26800.0;
      x = 3600.0;
LABEL_30:
      v16 = v15;
      YarareAddCube(this, p_yarareInfo, v16, x, y, z, radius, height, 1, flag);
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
void emmark_end(cEm *pEm)
{
  double x;
  bool flag;

  switch ( pEm->r_no_1_FD )
  {
    case 0:
      if ( pEm->hp_324 <= 0 )
        pEm->r_no_1_FD = 0xA;
      else
        *(uint16_t *)&pEm->r_no_1_FD = 0xA01;
      pEm->hp_324 = 0;
      break;
    case 1:
      if ( pEm->r_no_2_FE-- == 1 )
        pEm->r_no_1_FD = 0xA;
      break;
    case 0xA:
      SndCall(6u, 0, &pEm->pos_94, 0, 0, 0);
      *(uint16_t *)&pEm->r_no_1_FD = 0xB;
      break;
    case 0xB:
      x = pEm->ang_A0.x;
      flag = ++pEm->r_no_2_FE < 0xAu;
      pEm->ang_A0.x = x + 0.1570796370506287;
      if ( !flag )
        pEm->r_no_1_FD = 0xC;
      break;
    case 0xC:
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
// call: __thiscall
//======================================================================
bool cEmMark::setEffWallNormal(cEmMark *this)
{
  EspSetEatEffect(&this->m_DmgInfo_328.m_pDamageYarare_18->cross_C, &nor, EAT_ET_NORMAL, pG->weapon_no_4FC0);
  return 1;
}

//======================================================================
// cEmMark::headBomb
// FO: 0x001882B0 | RVA: 0x00188EB0 | VA: 0x00588EB0 | address: VERIFIED
// 1.1.0 FO: 0x00188390 | RVA: 0x00188F90 | VA: 0x00588F90 | code: same
// called by: cEmMark::setEff
// call: __thiscall
//======================================================================
void cEmMark::headBomb(cEmMark *this)
{
  uint8_t Wep;
  uint32_t *pFile;
  int v4;
  char *pFile2;
  int v6;
  uint32_t *pFile3;
  uint32_t *pFile4;
  uint32_t *pFile5;
  uint32_t *pFile6;
  EST_ID id;

  Wep = this->m_DmgInfo_328.m_Wep_6;
  if ( Wep == 7 || Wep == 0x13 )
  {
    switch ( this->type_101 )
    {
      case 1:
        pFile4 = this->pFile_380;
        v4 = pFile4[0xB];
        pFile2 = (char *)this->pFile_380;
        v6 = pFile4[0xC];
        id = 5;
        break;
      case 2:
      case 3:
        id = 9;
        goto LABEL_15;
      case 4:
        id = 5;
        goto LABEL_15;
      case 5:
        pFile5 = this->pFile_380;
        v4 = pFile5[0x11];
        pFile2 = (char *)this->pFile_380;
        v6 = pFile5[0x12];
        id = 4;
        break;
      default:
        id = 4;
LABEL_15:
        pFile6 = this->pFile_380;
        v4 = pFile6[7];
        pFile2 = (char *)this->pFile_380;
        v6 = pFile6[8];
        break;
    }
  }
  else
  {
    switch ( this->type_101 )
    {
      case 1:
        pFile = this->pFile_380;
        v4 = pFile[0xB];
        pFile2 = (char *)this->pFile_380;
        v6 = pFile[0xC];
        id = 3;
        break;
      case 2:
      case 3:
        id = 8;
        goto LABEL_15;
      case 4:
        id = 3;
        goto LABEL_15;
      case 5:
        pFile3 = this->pFile_380;
        v4 = pFile3[0x11];
        pFile2 = (char *)this->pFile_380;
        v6 = pFile3[0x12];
        id = 2;
        break;
      default:
        id = 2;
        goto LABEL_15;
    }
  }
  cModel::modelInit(this, (cModelData *)&pFile2[v4], (uint32_t)&pFile2[v6]);
  EstSet_0(this, 0xFFFFFFFF, &this->pos_94, 0, 0x33u, id, ESP_CORE_FLAG_NONE, 0, this, 0);
  SndCall(6u, 2u, &this->pos_94, 0, 0, 0);
}

//======================================================================
// cEmMark::setNextInstruction
// FO: 0x00188430 | RVA: 0x00189030 | VA: 0x00589030 | address: VERIFIED
// 1.1.0 FO: 0x00188510 | RVA: 0x00189110 | VA: 0x00589110 | code: same
// called by: emmark_begin, emmark_move, emmark_stay
// call: __thiscall
//======================================================================
void cEmMark::setNextInstruction(cEmMark *this)
{
  uint32_t v1;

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
      this->r_no_0_FC = *(uint8_t *)this->field_4D8;
      *(uint16_t *)&this->r_no_1_FD = 0;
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
// call: __thiscall
//======================================================================
void cEmMark::standSpring(cEmMark *this)
{
  double ang_x;

  if ( (dword_8502B0 & 1) == 0 )
  {
    dword_8502B0 |= 1u;
    flt_8502AC = 0.15707964;
  }
  ang_x = 0.0;
  if ( this->ang_A0.x < 0.0 )
  {
    if ( -flt_8502AC > this->ang_A0.x )
      ang_x = flt_8502AC + this->ang_A0.x;
    this->ang_A0.x = ang_x;
  }
}

//======================================================================
// cEmMark::setDown
// FO: 0x00188540 | RVA: 0x00189140 | VA: 0x00589140 | address: VERIFIED
// 1.1.0 FO: 0x00188620 | RVA: 0x00189220 | VA: 0x00589220 | code: same
// called by: r22c_setEmMarkDown_442020
// call: __thiscall
//======================================================================
void cEmMark::setDown(cEmMark *this)
{
  if ( this->hp_324 > 0 && !this->m_DmgInfo_328.m_Flag_4 )
    *(uint32_t *)&this->r_no_0_FC = 1;
}

//======================================================================
// get_dword_this_14_189270
// FO: 0x00188590 | RVA: 0x00189190 | VA: 0x00589190 | address: VERIFIED
// 1.1.0 FO: 0x00188670 | RVA: 0x00189270 | VA: 0x00589270 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
int get_dword_this_14_189270(uint32_t *this)
{
  return *(this + 5);
}

//======================================================================
// field_get_8_1891A0
// FO: 0x001885A0 | RVA: 0x001891A0 | VA: 0x005891A0 | address: VERIFIED
// 1.1.0 FO: 0x00188680 | RVA: 0x00189280 | VA: 0x00589280 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __stdcall
//======================================================================
int field_get_8_1891A0(int a1)
{
  return *(uint32_t *)(a1 + 8);
}

//======================================================================
// cEmMark::init
// FO: 0x001885B0 | RVA: 0x001891B0 | VA: 0x005891B0 | address: VERIFIED
// 1.1.0 FO: 0x00188690 | RVA: 0x00189290 | VA: 0x00589290 | code: same
// called by: funcUfo, shootMain
// call: __thiscall
//======================================================================
void cEmMark::init(cEmMark *this, int *pData)
{
  float pos_x;
  float pos_y;
  float pos_z;

  pos_z = (float)pData[4];
  pos_y = (float)pData[3];
  pos_x = (float)pData[2];
  cEmMark::init_0(this, *((uint8_t *)pData + 4), pos_x, pos_y, pos_z, pData + 5);
}

//======================================================================
// countOldMark
// FO: 0x001885F0 | RVA: 0x001891F0 | VA: 0x005891F0 | address: VERIFIED
// 1.1.0 FO: 0x001886D0 | RVA: 0x001892D0 | VA: 0x005892D0 | code: same
// called by: cEmMark::downCheck
// call: int __usercall countOldMark@<eax>(cEmMark *a1@<esi>, float a2)
//======================================================================
int countOldMark(cEmMark *emMark, float a2)
{
  cEm *pAlive;
  int i;
  uint8_t type2;

  pAlive = EmMgr.m_pAlive_14;
  for ( i = 0; pAlive; pAlive = (cEm *)pAlive->pNext_8 )
  {
    if ( pAlive != emMark
      && (pAlive->be_flag_4 & 0x201) == 1
      && pAlive->id_100 == 0x3E
      && pAlive->hp_324 > 0 )
    {
      type2 = pAlive->type_101;
      if ( (type2 < 2u || type2 > 3u) && *(float *)&pAlive[1].childParts_F4 >= (double)a2 )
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
// call: __thiscall
//======================================================================
void cEmMark::downCheck(cEmMark *this)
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
        *(uint32_t *)&this->r_no_0_FC = 1;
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
void emmark_begin(cEmMark *emMark)
{
  if ( emMark->r_no_1_FD )
  {
    if ( emMark->r_no_1_FD == 1 )
    {
      emMark->ang_A0.x = emMark->ang_A0.x - pG->deltaTime_70 * 1.570796370506287 / 10.0;
      emMark->field_4DC = pG->deltaTime_70 + emMark->field_4DC;
      if ( emMark->field_4DC >= 10.0 )
      {
        emMark->ang_A0.x = 0.0;
        cEmMark::setNextInstruction(emMark);
      }
    }
  }
  else
  {
    if ( emMark->type_101 < 0xAu )
      SndCall(6u, 0, &emMark->pos_94, 0, 0, 0);
    emMark->ang_A0.x = 1.5707964;
    emMark->field_4DC = 0.0;
    emMark->r_no_1_FD = 1;
  }
}

//======================================================================
// emmark_stay
// FO: 0x00188810 | RVA: 0x00189410 | VA: 0x00589410 | address: VERIFIED
// 1.1.0 FO: 0x001888F0 | RVA: 0x001894F0 | VA: 0x005894F0 | code: same
// called by: nobody found
//======================================================================
void emmark_stay(cEmMark *emMark)
{
  cEmMark *emMark2;
  int v2;
  float v3;

  emMark2 = emMark;
  if ( emMark->r_no_1_FD )
  {
    if ( emMark->r_no_1_FD == 1 )
    {
      emMark->field_4DC = emMark->field_4DC - pG->deltaTime_70;
      if ( emMark->field_4DC <= 0.0 )
        cEmMark::setNextInstruction(emMark);
    }
  }
  else
  {
    v2 = emMark->field_4D8[1];
    v3 = (float)v2;
    emMark2->field_4DC = v3;
    if ( v2 <= 1 )
    {
      emMark2->r_no_1_FD = 1;
    }
    else
    {
      emMark2->field_4DC = v3 + 1.0 - pG->deltaTime_70;
      emMark2->r_no_1_FD = 1;
    }
  }
  cEmMark::standSpring(emMark2);
}
// 189534: variable 'v1' is possibly undefined

//======================================================================
// emmark_move
// FO: 0x001888D0 | RVA: 0x001894D0 | VA: 0x005894D0 | address: VERIFIED
// 1.1.0 FO: 0x001889B0 | RVA: 0x001895B0 | VA: 0x005895B0 | code: same
// called by: nobody found
//======================================================================
void emmark_move(cEmMark *emMark)
{
  int *v1;
  float y;
  float z;
  int v4;
  int *v5;
  float scale;
  Vec a;
  Vec b;

  v1 = emMark->field_4D8;
  if ( emMark->r_no_1_FD )
  {
    if ( emMark->r_no_1_FD != 1 )
      goto LABEL_13;
  }
  else
  {
    emMark->r_no_1_FD = 1;
  }
  a.x = (float)v1[1];
  v5 = v1 + 4;
  a.y = (float)v1[2];
  a.z = (float)v1[3];
  v4 = v1[4] * v1[4];
  if ( (double)v4 >= GetDistance(&a, &emMark->pos_94) )
  {
    y = a.y;
    z = a.z;
    emMark->pos_94.x = a.x;
    emMark->pos_94.y = y;
    emMark->pos_94.z = z;
    cEmMark::setNextInstruction(emMark);
  }
  else
  {
    PSVECSubtract(&a, &emMark->pos_94, &b);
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
    PSVECAdd(&emMark->pos_94, &b, &emMark->pos_94);
  }
LABEL_13:
  cEmMark::standSpring(emMark);
}

//======================================================================
// cEmMark::setEff
// FO: 0x00188A60 | RVA: 0x00189660 | VA: 0x00589660 | address: VERIFIED
// 1.1.0 FO: 0x00188B40 | RVA: 0x00189740 | VA: 0x00589740 | code: same
// called by: cEmMark::damageCheck
// call: __thiscall
//======================================================================
char cEmMark::setEff(cEmMark *this, int a2, int a3)
{
  float x;
  float y;
  float z;
  uint8_t type2;
  double y2;
  double v9;
  uint8_t Wep;
  uint8_t Wep2;
  EST_ID id;
  Vec pos;

  x = this->pos_94.x;
  y = this->pos_94.y;
  z = this->pos_94.z;
  pos.x = x;
  type2 = this->type_101;
  pos.y = y;
  y2 = y;
  pos.z = z;
  if ( type2 == 3 )
    v9 = y2 - 500.0;
  else
    v9 = y2 + 1000.0;
  pos.y = v9;
  if ( type2 != 3 )
  {
    if ( type2 == 2 || type2 == 4 )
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
          (cModelData *)((char *)this->pFile_380 + *((uint32_t *)this->pFile_380 + 0x13)),
          (uint32_t)this->pFile_380 + *((uint32_t *)this->pFile_380 + 0x14));
        EstSet_0(this, 0xFFFFFFFF, &this->pos_94, 0, 0x33u, 6u, ESP_CORE_FLAG_NONE, 0, this, 0);
        SndCall(6u, 1u, &pos, 0, 0, 0);
        PlWepHitCheck2(0, &this->pos_94, &this->pos_94, WEP_HAND_GRENADE, 0, 6000.0);
        return 1;
      }
      if ( a3 )
      {
        cEmMark::headBomb(this);
        return 1;
      }
      Wep2 = this->m_DmgInfo_328.m_Wep_6;
      if ( Wep2 == 0x13 )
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
        Wep2 == 7,
        ESP_CORE_FLAG_NONE,
        0,
        this,
        0);
      SndCall(6u, 1u, &pos, 0, 0, 0);
    }
    return 1;
  }
  Wep = this->m_DmgInfo_328.m_Wep_6;
  if ( Wep == 7 || (id = 8, Wep == 0x13) )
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
// call: __thiscall
//======================================================================
bool cEmMark::setEffWall(cEmMark *this)
{
  bool result;
  YARARE_INFO *pDamageYarare;
  YARARE_INFO *pDamageYarare2;
  YARARE_INFO *pDamageYarare3;

  EspSetEatEffect(&this->m_DmgInfo_328.m_pDamageYarare_18->cross_C, &nor, EAT_ET_NORMAL, pG->weapon_no_4FC0);
  switch ( this->type_101 )
  {
    case 0xC:
      if ( this->m_DmgInfo_328.m_pDamageYarare_18 != this->yarareInfo_408 )
        goto LABEL_18;
      R22cHitEffect(0);
      result = 1;
      break;
    case 0xD:
      pDamageYarare = this->m_DmgInfo_328.m_pDamageYarare_18;
      if ( pDamageYarare == this->yarareInfo_408 )
      {
        R22cHitEffect(1);
        result = 1;
      }
      else if ( pDamageYarare == &this->yarareInfo_408[1] )
      {
        R22cHitEffect(2);
        result = 1;
      }
      else
      {
        if ( pDamageYarare != &this->yarareInfo_408[2] )
          goto LABEL_18;
        R22cHitEffect(3);
        result = 1;
      }
      break;
    case 0xE:
      pDamageYarare2 = this->m_DmgInfo_328.m_pDamageYarare_18;
      if ( pDamageYarare2 == this->yarareInfo_408 )
        goto LABEL_11;
      if ( pDamageYarare2 == &this->yarareInfo_408[1] )
        goto LABEL_17;
      if ( pDamageYarare2 != &this->yarareInfo_408[2] )
        goto LABEL_18;
      R22cHitEffect(6);
      result = 1;
      break;
    case 0xF:
      pDamageYarare3 = this->m_DmgInfo_328.m_pDamageYarare_18;
      if ( pDamageYarare3 != this->yarareInfo_408 )
      {
        if ( pDamageYarare3 == &this->yarareInfo_408[1] )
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
// call: __thiscall
//======================================================================
cEmMark *cEmMark::cEmMark_0(cEmMark *this)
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
// call: __thiscall
//======================================================================
void cEmMark::cEmMark_dtor_0(cEmMark *this)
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
// call: __thiscall
//======================================================================
cEmMark *cEmMark::cEmMark_dtor(cEmMark *this, int a2)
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
// call: __thiscall
//======================================================================
void cEmMark::damageCheck(cEmMark *this)
{
  int16_t hp;
  uint8_t type2;
  int16_t v4;
  uint8_t Wep;
  int v6;

  if ( (dword_8502B8 & 1) == 0 )
  {
    dword_8502B8 |= 1u;
    flt_8502B4 = 0.44879895;
  }
  hp = this->hp_324;
  if ( hp > 0 && this->m_DmgInfo_328.m_Flag_4 )
  {
    type2 = this->type_101;
    if ( type2 < 0xAu )
    {
      v4 = hp - 1;
      Wep = this->m_DmgInfo_328.m_Wep_6;
      this->hp_324 = v4;
      if ( Wep == 0x13 || Wep == 0x12 )
      {
        v6 = 5;
      }
      else if ( type2 == 5 && this->m_DmgInfo_328.m_pDamageYarare_18 == &this->yarareInfo_408[3] )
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
        *(uint32_t *)&this->r_no_0_FC = 1;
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

//======================================================================
// cEmMark::cEmMark_1
// FO: 0x00189150 | RVA: 0x00189D50 | VA: 0x00589D50 | address: VERIFIED
// 1.1.0 FO: 0x00189230 | RVA: 0x00189E30 | VA: 0x00589E30 | code: same
// GameCube name: cEmMark::cEmMark
// called by: nobody found
// call: __stdcall
//======================================================================
cEmMark *cEmMark::cEmMark_1(cEmMark *emMark)
{
  if ( !emMark )
    return 0;
  cEm::cEm(emMark);
  emMark->__vftable = &cEmMark::`vftable';
  emMark->field_4DC = 0.0;
  emMark->field_4FC = 0.0;
  emMark->field_500 = 0.0;
  cEm::setStatus(emMark, EM_STATUS_LOCKOFF);
  cEm::setStatus(emMark, EM_STATUS_ASHLEY_NO_HELP);
  return emMark;
}

//======================================================================
// cEmMark::cEmMark
// FO: 0x001891B0 | RVA: 0x00189DB0 | VA: 0x00589DB0 | address: VERIFIED
// 1.1.0 FO: 0x00189290 | RVA: 0x00189E90 | VA: 0x00589E90 | code: same
// address taken by: prologEmmark
//======================================================================
void cEmMark::cEmMark(cEmMark *emMark)
{
  if ( emMark )
  {
    cEm::cEm(emMark);
    emMark->__vftable = &cEmMark::`vftable';
    emMark->field_4DC = 0.0;
    emMark->field_4FC = 0.0;
    emMark->field_500 = 0.0;
    cEm::setStatus(emMark, EM_STATUS_LOCKOFF);
    cEm::setStatus(emMark, EM_STATUS_ASHLEY_NO_HELP);
  }
}

//======================================================================
// cEmMark::move
// FO: 0x00189210 | RVA: 0x00189E10 | VA: 0x00589E10 | address: VERIFIED
// 1.1.0 FO: 0x001892F0 | RVA: 0x00189EF0 | VA: 0x00589EF0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cEmMark::move(cEmMark *this)
{
  cEmMark::damageCheck(this);
  if ( this->r_no_0_FC >= 2u )
    cEmMark::downCheck(this);
  funcs_589F17[this->r_no_0_FC](this);
  if ( (uint8_t)(this->r_no_0_FC - 2) <= 1u )
    this->field_4FC = pG->deltaTime_70 + this->field_4FC;
  this->matUpdate(this);
}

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
bool KeyTrgCheck_0(KEY_BTNS a1)
{
  return (a1 & *(uint64_t *)&Key.btn_trg_20) != 0;
}

//======================================================================
// set_QTEactive_189EC0
// FO: 0x001892C0 | RVA: 0x00189EC0 | VA: 0x00589EC0 | address: VERIFIED
// 1.1.0 FO: 0x001893A0 | RVA: 0x00189FA0 | VA: 0x00589FA0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
char set_QTEactive_189EC0(char a1)
{
  QTEactive = a1;
  return a1;
}

//======================================================================
// Flags_STOP_CheckBit
// FO: 0x001892D0 | RVA: 0x00189ED0 | VA: 0x00589ED0 | address: VERIFIED
// 1.1.0 FO: 0x001893B0 | RVA: 0x00189FB0 | VA: 0x00589FB0 | code: same
// called by: nobody found
//======================================================================
DWORD Flags_STOP_CheckBit(STOP_FLAG a1)
{
  return pG->room_start_addr[(a1 >> 5) + 1] & (0x80000000 >> (a1 & 0x1F));
}

//======================================================================
// Flags_DISP_CheckBit
// FO: 0x00189300 | RVA: 0x00189F00 | VA: 0x00589F00 | address: VERIFIED
// 1.1.0 FO: 0x001893E0 | RVA: 0x00189FE0 | VA: 0x00589FE0 | code: same
// called by: nobody found
//======================================================================
DWORD Flags_DISP_CheckBit(DISP_FLAG a1)
{
  return *(&pG->Flags_DISP_0_58 + (a1 >> 5)) & (0x80000000 >> (a1 & 0x1F));
}

//======================================================================
// field_set_0_189F30
// FO: 0x00189330 | RVA: 0x00189F30 | VA: 0x00589F30 | address: VERIFIED
// 1.1.0 FO: 0x00189410 | RVA: 0x0018A010 | VA: 0x0058A010 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
char field_set_0_189F30(uint8_t *this, char a2)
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
// call: __thiscall
//======================================================================
char field_set_2_189F40(uint8_t *this, char a2)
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
// call: __thiscall
//======================================================================
char field_set_4_189F50(uint8_t *this, char a2)
{
  *(this + 4) = a2;
  return a2;
}

//======================================================================
// THIS_PTR_ADDR_18A040
// FO: 0x00189360 | RVA: 0x00189F60 | VA: 0x00589F60 | address: VERIFIED
// 1.1.0 FO: 0x00189440 | RVA: 0x0018A040 | VA: 0x0058A040 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void *THIS_PTR_ADDR_18A040(void *this)
{
  return this;
}

//======================================================================
// get_bool_this_41_18A060
// FO: 0x00189380 | RVA: 0x00189F80 | VA: 0x00589F80 | address: VERIFIED
// 1.1.0 FO: 0x00189460 | RVA: 0x0018A060 | VA: 0x0058A060 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
char get_bool_this_41_18A060(uint8_t *this)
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
// call: __thiscall
//======================================================================
bool sub_189FA0(uint8_t *this, char a2)
{
  bool result;

  result = a2 == 1;
  this[0x42] = a2 == 1;
  return result;
}

