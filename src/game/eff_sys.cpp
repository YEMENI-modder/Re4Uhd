// game/eff_sys.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 63 | FO 0x001ABF80 .. 0x006FBF90

#include "bio4.h"

// ---- Globals used only by this file ----
char *owner_name_tbl[213] = // EXE VA 0x00BFC378 (1.1.0: 0x00BFD378) VERIFIED
{
  "CORE",
  "ROOM",
  "EM3A",
  "PL00",
  "PL01",
  "PL02",
  "PL03",
  "PL04",
  "PL05",
  "PL06",
  "PL07",
  "PL0A",
  "PL0B",
  "PL0D",
  "PL0E",
  "PL0F",
  "EM10",
  "EM12",
  "EM15",
  "EM16",
  "EM17",
  "EM18",
  "EM19",
  "EM1A",
  "EM1B",
  "EM20",
  "EM22",
  "EM23",
  "EM24",
  "EM25",
  "EM26",
  "EM27",
  "EM28",
  "EM29",
  "EM2A",
  "EM2B",
  "EM2C",
  "EM2D",
  "EM2E",
  "EM2F",
  "EM30",
  "EM31",
  "EM32",
  "EM34",
  "EM35",
  "EM36",
  "EM38",
  "EM39",
  "EM3B",
  "EM3C",
  "EM3D",
  "EM3E",
  "EM3F",
  "EM4E",
  "EM4B",
  "WEP00",
  "WEP01",
  "WEP02",
  "WEP03",
  "WEP04",
  "WEP05",
  "WEP06",
  "WEP07",
  "WEP08",
  "WEP09",
  "WEP0A",
  "WEP0B",
  "WEP0C",
  "WEP0D",
  "WEP0E",
  "WEP0F",
  "WEP10",
  "WEP11",
  "WEP12",
  "WEP13",
  "WEP14",
  "WEP15",
  "WEP16",
  "WEP17",
  "WEP18",
  "WEP19",
  "WEP26",
  "WEP27",
  "WEP28",
  "WEP29",
  "WEP30",
  "WEP33",
  "WEP51",
  "ET00",
  "ET01",
  "ET02",
  "ET03",
  "ET04",
  "ET05",
  "ET06",
  "ET07",
  "ET08",
  "ET09",
  "ET0A",
  "ET0B",
  "ET0C",
  "ET0D",
  "ET0E",
  "ET0F",
  "ET10",
  "ET11",
  "ET12",
  "ET13",
  "ET14",
  "ET15",
  "ET16",
  "ET17",
  "ET18",
  "ET19",
  "ET1A",
  "ET1B",
  "ET1C",
  "ET1D",
  "ET1E",
  "ET1F",
  "ET20",
  "ET21",
  "ET22",
  "ET23",
  "ET24",
  "ET25",
  "ET26",
  "ET27",
  "ET28",
  "ET29",
  "ET2A",
  "ET2B",
  "ET2C",
  "ET2D",
  "ET2E",
  "ET2F",
  "ET30",
  "ET31",
  "ET32",
  "ET33",
  "ET34",
  "ET35",
  "ET36",
  "ET37",
  "ET38",
  "ET39",
  "ET3A",
  "ET3B",
  "ET3C",
  "ET3D",
  "ET3E",
  "ET3F",
  "ET40",
  "ET41",
  "ET42",
  "ET43",
  "ET44",
  "ET45",
  "ET46",
  "ET47",
  "ET48",
  "ET49",
  "ET4A",
  "ET4B",
  "ET4C",
  "ET4D",
  "ET4E",
  "ET4F",
  "ET50",
  "ET51",
  "ET52",
  "ET53",
  "ET54",
  "ET55",
  "ET56",
  "ET57",
  "ET58",
  "ET59",
  "ET5A",
  "ET5B",
  "ET5C",
  "ET5D",
  "ET5E",
  "ET5F",
  "ET60",
  "ET61",
  "ET62",
  "ET63",
  "ET64",
  "ET65",
  "ET66",
  "ET67",
  "ET68",
  "ET69",
  "ET6A",
  "ET6B",
  "ET6C",
  "ET6D",
  "ET6E",
  "ET6F",
  "EV00",
  "EV01",
  "EV02",
  "EV03",
  "OBM1F",
  "OBM2B",
  "OBM34",
  "OBM4C",
  "OBM66",
  "OBM83",
  "SUBSCR",
  "DEBUG",
  "NONE"
}; // weak
char *off_7FD37C[212] = // EXE VA 0x00BFC37C (1.1.0: 0x00BFD37C) VERIFIED
{
  "ROOM",
  "EM3A",
  "PL00",
  "PL01",
  "PL02",
  "PL03",
  "PL04",
  "PL05",
  "PL06",
  "PL07",
  "PL0A",
  "PL0B",
  "PL0D",
  "PL0E",
  "PL0F",
  "EM10",
  "EM12",
  "EM15",
  "EM16",
  "EM17",
  "EM18",
  "EM19",
  "EM1A",
  "EM1B",
  "EM20",
  "EM22",
  "EM23",
  "EM24",
  "EM25",
  "EM26",
  "EM27",
  "EM28",
  "EM29",
  "EM2A",
  "EM2B",
  "EM2C",
  "EM2D",
  "EM2E",
  "EM2F",
  "EM30",
  "EM31",
  "EM32",
  "EM34",
  "EM35",
  "EM36",
  "EM38",
  "EM39",
  "EM3B",
  "EM3C",
  "EM3D",
  "EM3E",
  "EM3F",
  "EM4E",
  "EM4B",
  "WEP00",
  "WEP01",
  "WEP02",
  "WEP03",
  "WEP04",
  "WEP05",
  "WEP06",
  "WEP07",
  "WEP08",
  "WEP09",
  "WEP0A",
  "WEP0B",
  "WEP0C",
  "WEP0D",
  "WEP0E",
  "WEP0F",
  "WEP10",
  "WEP11",
  "WEP12",
  "WEP13",
  "WEP14",
  "WEP15",
  "WEP16",
  "WEP17",
  "WEP18",
  "WEP19",
  "WEP26",
  "WEP27",
  "WEP28",
  "WEP29",
  "WEP30",
  "WEP33",
  "WEP51",
  "ET00",
  "ET01",
  "ET02",
  "ET03",
  "ET04",
  "ET05",
  "ET06",
  "ET07",
  "ET08",
  "ET09",
  "ET0A",
  "ET0B",
  "ET0C",
  "ET0D",
  "ET0E",
  "ET0F",
  "ET10",
  "ET11",
  "ET12",
  "ET13",
  "ET14",
  "ET15",
  "ET16",
  "ET17",
  "ET18",
  "ET19",
  "ET1A",
  "ET1B",
  "ET1C",
  "ET1D",
  "ET1E",
  "ET1F",
  "ET20",
  "ET21",
  "ET22",
  "ET23",
  "ET24",
  "ET25",
  "ET26",
  "ET27",
  "ET28",
  "ET29",
  "ET2A",
  "ET2B",
  "ET2C",
  "ET2D",
  "ET2E",
  "ET2F",
  "ET30",
  "ET31",
  "ET32",
  "ET33",
  "ET34",
  "ET35",
  "ET36",
  "ET37",
  "ET38",
  "ET39",
  "ET3A",
  "ET3B",
  "ET3C",
  "ET3D",
  "ET3E",
  "ET3F",
  "ET40",
  "ET41",
  "ET42",
  "ET43",
  "ET44",
  "ET45",
  "ET46",
  "ET47",
  "ET48",
  "ET49",
  "ET4A",
  "ET4B",
  "ET4C",
  "ET4D",
  "ET4E",
  "ET4F",
  "ET50",
  "ET51",
  "ET52",
  "ET53",
  "ET54",
  "ET55",
  "ET56",
  "ET57",
  "ET58",
  "ET59",
  "ET5A",
  "ET5B",
  "ET5C",
  "ET5D",
  "ET5E",
  "ET5F",
  "ET60",
  "ET61",
  "ET62",
  "ET63",
  "ET64",
  "ET65",
  "ET66",
  "ET67",
  "ET68",
  "ET69",
  "ET6A",
  "ET6B",
  "ET6C",
  "ET6D",
  "ET6E",
  "ET6F",
  "EV00",
  "EV01",
  "EV02",
  "EV03",
  "OBM1F",
  "OBM2B",
  "OBM34",
  "OBM4C",
  "OBM66",
  "OBM83",
  "SUBSCR",
  "DEBUG",
  "NONE"
}; // weak
float flt_7FD6D0 = 1.5707964; // weak | EXE VA 0x00BFC6D0 (1.1.0: 0x00BFD6D0) VERIFIED
int g_EspCommonDisplayList; // weak | EXE VA 0x00C53600 (1.1.0: 0x00C56E80) VERIFIED
int dword_856E84; // weak | EXE VA 0x00C53604 (1.1.0: 0x00C56E84) VERIFIED
int dword_856E88; // weak | EXE VA 0x00C53608 (1.1.0: 0x00C56E88) VERIFIED
int dword_856E8C; // weak | EXE VA 0x00C5360C (1.1.0: 0x00C56E8C) VERIFIED
int dword_856E90; // weak | EXE VA 0x00C53610 (1.1.0: 0x00C56E90) VERIFIED
int dword_856E94; // weak | EXE VA 0x00C53614 (1.1.0: 0x00C56E94) VERIFIED
int dword_856E98; // weak | EXE VA 0x00C53618 (1.1.0: 0x00C56E98) VERIFIED
int dword_856E9C; // weak | EXE VA 0x00C5361C (1.1.0: 0x00C56E9C) VERIFIED
int dword_856EA0; // weak | EXE VA 0x00C53620 (1.1.0: 0x00C56EA0) VERIFIED
uint32_t g_nLoop; // EXE VA 0x00C5366C (1.1.0: 0x00C56EEC) LIKELY
float flt_857000; // weak | EXE VA 0x00C53780 (1.1.0: 0x00C57000) VERIFIED

//======================================================================
// cCoord::cCoord
// FO: 0x001ABF80 | RVA: 0x001ACB80 | VA: 0x005ACB80 | address: VERIFIED
// 1.1.0 FO: 0x001AC0B0 | RVA: 0x001ACCB0 | VA: 0x005ACCB0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
cCoord *cCoord::cCoord(cCoord *this)
{
  this->be_flag_4 = UNIT_BE_FLAG_ALIVE;
  this->__vftable = &cCoord::`vftable';
  PSMTXIdentity(this->mat_C);
  PSMTXIdentity(this->l_mat_3C);
  this->scale_AC.x = 1.0;
  this->scale_AC.y = 1.0;
  this->pParent_6C = 0;
  this->scale_AC.z = 1.0;
  this->r_scale_B8.x = 1.0;
  this->r_scale_B8.y = 1.0;
  this->r_scale_B8.z = 1.0;
  return this;
}

//======================================================================
// cCoord::matUpdate
// FO: 0x001ABFF0 | RVA: 0x001ACBF0 | VA: 0x005ACBF0 | address: VERIFIED
// 1.1.0 FO: 0x001AC120 | RVA: 0x001ACD20 | VA: 0x005ACD20 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cCoord::matUpdate(cCoord *this)
{
  float *l_mat;

  l_mat = this->l_mat_3C[0];
  RotMatrix(this->l_mat_3C, &this->ang_A0);
  TransMatrix((float (*)[4])l_mat, &this->pos_94);
  ScaleMatrix((float (*)[4])l_mat, &this->scale_AC);
  PSMTXCopy((const float (*)[4])l_mat, this->mat_C);
}

//======================================================================
// sub_1ACC40
// FO: 0x001AC040 | RVA: 0x001ACC40 | VA: 0x005ACC40 | address: VERIFIED
// 1.1.0 FO: 0x001AC170 | RVA: 0x001ACD70 | VA: 0x005ACD70 | code: same
// name: UNKNOWN
// called by: nobody found
// call: __thiscall
//======================================================================
int sub_1ACC40(void *this)
{
  memset(this, 0, 0x200u);
  return 0;
}

//======================================================================
// EspInit
// FO: 0x001AC060 | RVA: 0x001ACC60 | VA: 0x005ACC60 | address: VERIFIED
// 1.1.0 FO: 0x001AC190 | RVA: 0x001ACD90 | VA: 0x005ACD90 | code: same
// called by: systemRestartInit
//======================================================================
void EspInit()
{
  g_pEspSys = 0;
  EspFuncTblInit();
  EffSetId();
  bzero(&g_EspCommonDisplayList, 0x60u);
  g_EspCommonDisplayList = 0x48000;
  dword_856E84 = 0x10100;
  dword_856E88 = 1;
  dword_856E8C = 0x10101;
  dword_856E90 = 0x10001;
  dword_856E94 = 1;
  dword_856E98 = 0x1010001;
  dword_856E9C = 0x10000;
  dword_856EA0 = 0x1000001;
  DCStoreRange_nullsub(&g_EspCommonDisplayList, 0x60);
}

//======================================================================
// EffAreaDataLoad
// FO: 0x001AC110 | RVA: 0x001ACD10 | VA: 0x005ACD10 | address: VERIFIED
// 1.1.0 FO: 0x001AC240 | RVA: 0x001ACE40 | VA: 0x005ACE40 | code: same
// called by: gameRoomInit
//======================================================================
BOOL EffAreaDataLoad(ESP_AREA_FULL *ear_addr)
{
  if ( g_pEspSys->Area_addr_8714 )
  {
    cLog::err_nullsubver(0, 0, "EffAreaDataLoad() : data already regist.");
    return 0;
  }
  else
  {
    g_pEspSys->Area_addr_8714 = ear_addr;
    return 1;
  }
}

//======================================================================
// EspGetTexWk
// FO: 0x001AC160 | RVA: 0x001ACD60 | VA: 0x005ACD60 | address: VERIFIED
// 1.1.0 FO: 0x001AC290 | RVA: 0x001ACE90 | VA: 0x005ACE90 | code: same
// called by: Esp08_Trans, Esp08_TransShimmer, Esp18_Trans, EspCommonTrans, EspCommonTransShimmer, Espgen45_TransSub
//======================================================================
TEX_WK *EspGetTexWk(ESP_ID id, BOOL bNoDispErrMsg)
{
  TEX_WK *result;

  result = &g_pEspSys->Esp_tex_tbl_0[id];
  if ( result->Owner_50 == 0xD6 )
  {
    if ( !bNoDispErrMsg )
      cLog::err_nullsubver(0, 0, "ESP : TexId[%x] no data", id);
    return 0;
  }
  return result;
}

//======================================================================
// EspTexSet
// FO: 0x001AC1B0 | RVA: 0x001ACDB0 | VA: 0x005ACDB0 | address: VERIFIED
// 1.1.0 FO: 0x001AC2E0 | RVA: 0x001ACEE0 | VA: 0x005ACEE0 | code: same
// called by: Esp04_Trans, Esp08_Trans, Esp08_TransShimmer, Esp09_Trans_Setup, Esp0f_Trans, Esp12_Trans, Esp16_Trans, Esp18_Trans (+5 more)
//======================================================================
void EspTexSet(ESP_ID id, uint32_t ptn_no)
{
  TEX_WK *p_Esp_tex_tbl;
  int v3;

  p_Esp_tex_tbl = &g_pEspSys->Esp_tex_tbl_0[id];
  if ( p_Esp_tex_tbl->Owner_50 == 0xD6 )
  {
    cLog::err_nullsubver(0, 0, "ESP : TexId[%x] no data", id);
  }
  else
  {
    GXLoadTexObj(&p_Esp_tex_tbl->pTex_obj_start_0[ptn_no], (GXTexMapID)0);
    v3 = *((uint32_t *)p_Esp_tex_tbl->ptr_14 + 1);
    if ( v3 == 8 || v3 == 9 )
      GXLoadTlut_nullsub(&p_Esp_tex_tbl->Tlut_obj_8, 0);
    GXLoadTexMtxImm(p_Esp_tex_tbl->_Mtx_18[0], 0x1Eu, (GXTexMtxType)1);
  }
}

//======================================================================
// EspGetTexObj
// FO: 0x001AC250 | RVA: 0x001ACE50 | VA: 0x005ACE50 | address: VERIFIED
// 1.1.0 FO: 0x001AC380 | RVA: 0x001ACF80 | VA: 0x005ACF80 | code: same
// called by: DrawFootShadow, Espgen42_Move00, Espgen42_SetFreeWork, Espgen42_TransSub, Espgen43_TransSub, Espgen45_Move00, Espgen45_SetFreeWork, Espgen45_TransSub
//======================================================================
GXTexObj *EspGetTexObj(ESP_ID id, uint32_t ptn_no)
{
  TEX_WK *p_Esp_tex_tbl;

  p_Esp_tex_tbl = &g_pEspSys->Esp_tex_tbl_0[id];
  if ( p_Esp_tex_tbl->Owner_50 != 0xD6 )
    return &p_Esp_tex_tbl->pTex_obj_start_0[ptn_no];
  cLog::err_nullsubver(0, 0, "ESP : TEX_ID[%x] no data", id);
  return 0;
}

//======================================================================
// EspGetTlutObj
// FO: 0x001AC2B0 | RVA: 0x001ACEB0 | VA: 0x005ACEB0 | address: VERIFIED
// 1.1.0 FO: 0x001AC3E0 | RVA: 0x001ACFE0 | VA: 0x005ACFE0 | code: same
// called by: Espgen43_TransSub
//======================================================================
GXTlutObj *EspGetTlutObj(uint8_t a1)
{
  TEX_WK *p_Esp_tex_tbl;
  int v2;

  p_Esp_tex_tbl = &g_pEspSys->Esp_tex_tbl_0[a1];
  if ( p_Esp_tex_tbl->Owner_50 == 0xD6 )
  {
    cLog::err_nullsubver(0, 0, "ESP : TEX_ID[%x] no data", a1);
  }
  else
  {
    v2 = *((uint32_t *)p_Esp_tex_tbl->ptr_14 + 1);
    if ( v2 == 8 || v2 == 9 )
      return &p_Esp_tex_tbl->Tlut_obj_8;
  }
  return 0;
}

//======================================================================
// EspGetTplAddr
// FO: 0x001AC320 | RVA: 0x001ACF20 | VA: 0x005ACF20 | address: VERIFIED
// 1.1.0 FO: 0x001AC450 | RVA: 0x001AD050 | VA: 0x005AD050 | code: same
// called by: cEsp4e::SetFreeWork
//======================================================================
BOOL EspGetTplAddr(ESP_ID id, uint32_t *pTpl_addr)
{
  TEX_WK *p_Esp_tex_tbl;

  p_Esp_tex_tbl = &g_pEspSys->Esp_tex_tbl_0[id];
  if ( p_Esp_tex_tbl->Owner_50 == 0xD6 )
    return 0;
  *pTpl_addr = p_Esp_tex_tbl->Tpl_addr_48;
  return 1;
}

//======================================================================
// EspGetTexOwner
// FO: 0x001AC360 | RVA: 0x001ACF60 | VA: 0x005ACF60 | address: VERIFIED
// 1.1.0 FO: 0x001AC490 | RVA: 0x001AD090 | VA: 0x005AD090 | code: same
// called by: nobody found
//======================================================================
BOOL EspGetTexOwner(ESP_ID id, uint32_t *pOwner)
{
  TEX_WK *p_Esp_tex_tbl;

  p_Esp_tex_tbl = &g_pEspSys->Esp_tex_tbl_0[id];
  *pOwner = p_Esp_tex_tbl->Owner_50;
  return p_Esp_tex_tbl->Owner_50 != 0xD6;
}

//======================================================================
// EspGetAnmAddr
// FO: 0x001AC3A0 | RVA: 0x001ACFA0 | VA: 0x005ACFA0 | address: VERIFIED
// 1.1.0 FO: 0x001AC4D0 | RVA: 0x001AD0D0 | VA: 0x005AD0D0 | code: same
// called by: Esp04_Trans, Esp08_Trans, Esp08_TransShimmer, Esp09_StripDrawPoly, Esp0f_Trans, Esp12_Trans, Esp16_Trans, Esp18_Trans (+7 more)
//======================================================================
BOOL EspGetAnmAddr(ESP_ID id, cAnm **ppAnm)
{
  TEX_WK *p_Esp_tex_tbl;

  p_Esp_tex_tbl = &g_pEspSys->Esp_tex_tbl_0[id];
  if ( p_Esp_tex_tbl->Owner_50 == 0xD6 )
    return 0;
  *ppAnm = p_Esp_tex_tbl->Anm_addr_4C;
  return 1;
}

//======================================================================
// EspChkTexId
// FO: 0x001AC3E0 | RVA: 0x001ACFE0 | VA: 0x005ACFE0 | address: VERIFIED
// 1.1.0 FO: 0x001AC510 | RVA: 0x001AD110 | VA: 0x005AD110 | code: same
// called by: DrawFootShadow, EspSeqSet
//======================================================================
BOOL EspChkTexId(ESP_ID id)
{
  return g_pEspSys->Esp_tex_tbl_0[id].Owner_50 != 0xD6;
}

//======================================================================
// EspCalcTplAddr
// FO: 0x001AC410 | RVA: 0x001AD010 | VA: 0x005AD010 | address: VERIFIED
// 1.1.0 FO: 0x001AC540 | RVA: 0x001AD140 | VA: 0x005AD140 | code: same
// called by: espTexRegist
// call: uint32_t *__usercall EspCalcTplAddr@<eax>(uint32_t *result@<eax>)
//======================================================================
uint32_t *EspCalcTplAddr(uint32_t *result)
{
  uint32_t v1;
  int v2;
  int v3;
  int v4;
  char *v5;

  if ( result )
  {
    if ( *result )
    {
      result[2] += result;
      v1 = 0;
      for ( *result = 0; v1 < result[1]; ++v1 )
      {
        v2 = result[2];
        *(uint32_t *)(v2 + 8 * v1) += result;
        *(uint32_t *)(*(uint32_t *)(v2 + 8 * v1) + 8) += result;
        v3 = *(uint32_t *)(v2 + 8 * v1 + 4);
        v4 = v2 + 8 * v1;
        if ( v3 )
        {
          v5 = (char *)result + v3;
          *(uint32_t *)(v4 + 4) = v5;
          *((uint32_t *)v5 + 2) += result;
        }
      }
    }
  }
  return result;
}

//======================================================================
// estRegist
// FO: 0x001AC470 | RVA: 0x001AD070 | VA: 0x005AD070 | address: VERIFIED
// 1.1.0 FO: 0x001AC5A0 | RVA: 0x001AD1A0 | VA: 0x005AD1A0 | code: same
// called by: EspDataLoad
// call: BOOL __usercall estRegist@<eax>(uint32_t est_head_addr, ESP_ID_HEADER *pIdTbl, uint32_t owner@<eax>)
//======================================================================
BOOL estRegist(uint32_t est_head_addr, ESP_ID_HEADER *pIdTbl, uint32_t owner)
{
  EST_WK *p_Est_tbl;

  if ( owner < 0xD7 )
  {
    p_Est_tbl = &g_pEspSys->Est_tbl_6800[owner];
    if ( g_pEspSys->Est_tbl_6800[owner].Owner_8 == 0xD6 )
    {
      p_Est_tbl->Head_addr_0 = est_head_addr;
      p_Est_tbl->Owner_8 = owner;
      p_Est_tbl->pIdTbl_4 = pIdTbl;
      return 1;
    }
    else
    {
      if ( owner >= 0xD5 )
        cLog::err_nullsubver(0, 0, "estRegist():OWNER_ID[%x] is already used.", owner);
      else
        cLog::err_nullsubver(0, 0, "estRegist():OWNER_ID[%s] is already used.", owner_name_tbl[owner]);
      return 0;
    }
  }
  else
  {
    cLog::err_nullsubver(0, 0, "estRegist():OWNER_ID[%x] Invalid.", owner);
    return 0;
  }
}
// 1AD1B5: conditional instruction was optimized away because eax.4>=D7u

//======================================================================
// EspGetEstAddr
// FO: 0x001AC550 | RVA: 0x001AD150 | VA: 0x005AD150 | address: VERIFIED
// 1.1.0 FO: 0x001AC680 | RVA: 0x001AD280 | VA: 0x005AD280 | code: same
// called by: EspEstSetSelect, EspSetEatEffect, EspSetWaterBomb, EspSetWaterFireBomb, EspSetWaterFlashBomb, EspSetWaterHitmark, EstSetEm10WaterFall, EstSet_0 (+7 more)
//======================================================================
uint32_t EspGetEstAddr(uint32_t owner, EST_ID id, BOOL NoErrDisp)
{
  ESP_ID_HEADER *pIdTbl;
  uint32_t v5;
  ESP_ID_WK *Id_data;

  if ( owner < 0xD7 )
  {
    if ( g_pEspSys->Est_tbl_6800[owner].Owner_8 == 0xD6 )
    {
      if ( !NoErrDisp )
      {
        if ( owner < 0xD5 )
        {
          cLog::err_nullsubver(0, 0, "EST_SET:[%s/0x%02x] OWNER not init", owner_name_tbl[owner], id);
          return 0;
        }
        cLog::err_nullsubver(0, 0, "EST_SET:[%x/0x%02x] OWNER not init", owner, id);
      }
      return 0;
    }
    else
    {
      pIdTbl = g_pEspSys->Est_tbl_6800[owner].pIdTbl_4;
      v5 = 0;
      if ( !pIdTbl->Num_0 )
        goto LABEL_17;
      Id_data = pIdTbl->Id_data;
      while ( Id_data->Id_0 != id )
      {
        ++v5;
        ++Id_data;
        if ( v5 >= pIdTbl->Num_0 )
          goto LABEL_17;
      }
      if ( v5 != 0xFFFFFFFF )
      {
        return g_pEspSys->Est_tbl_6800[owner].Head_addr_0
             + *(uint32_t *)(g_pEspSys->Est_tbl_6800[owner].Head_addr_0 + 4 * v5 + 4);
      }
      else
      {
LABEL_17:
        if ( !NoErrDisp )
        {
          if ( owner < 0xD5 )
          {
            cLog::err_nullsubver(0, 0, "EST_SET:[%s/0x%02x] EST_ID Invalid", owner_name_tbl[owner], id);
            return 0;
          }
          cLog::err_nullsubver(0, 0, "EST_SET:[%x/0x%02x] EST_ID Invalid", owner, id);
        }
        return 0;
      }
    }
  }
  else
  {
    if ( !NoErrDisp )
      cLog::err_nullsubver(0, 0, "EST_SET:[%x/0x%02x] OWNER Invalid", owner, id);
    return 0;
  }
}
// 1AD2A0: conditional instruction was optimized away because %owner.4>=D7u

//======================================================================
// EspGetPathAddr
// FO: 0x001AC700 | RVA: 0x001AD300 | VA: 0x005AD300 | address: VERIFIED
// 1.1.0 FO: 0x001AC830 | RVA: 0x001AD430 | VA: 0x005AD430 | code: same
// called by: cEsp06::SetFreeWork, espgen02_Update
//======================================================================
uint32_t EspGetPathAddr(uint32_t owner, PATH_ID id)
{
  ESP_ID_HEADER *pIdTbl;
  uint32_t v4;
  ESP_ID_WK *Id_data;

  if ( owner < 0xD7 )
  {
    if ( g_pEspSys->Path_tbl_7C28[owner].Owner_8 == 0xD6 )
    {
      if ( owner >= 0xD5 )
        cLog::err_nullsubver(0, 0, "ESP_PATH : OWNER_ID[%x/0x%02x] Not init.", owner, id);
      else
        cLog::err_nullsubver(0, 0, "ESP_PATH : OWNER_ID[%s/0x%02x] Not init.", owner_name_tbl[owner], id);
      return 0;
    }
    else
    {
      pIdTbl = g_pEspSys->Path_tbl_7C28[owner].pIdTbl_4;
      v4 = 0;
      if ( !pIdTbl->Num_0 )
        goto LABEL_14;
      Id_data = pIdTbl->Id_data;
      while ( Id_data->Id_0 != id )
      {
        ++v4;
        ++Id_data;
        if ( v4 >= pIdTbl->Num_0 )
          goto LABEL_14;
      }
      if ( v4 != 0xFFFFFFFF )
      {
        return g_pEspSys->Path_tbl_7C28[owner].Head_addr_0
             + *(uint32_t *)(g_pEspSys->Path_tbl_7C28[owner].Head_addr_0 + 4 * v4 + 4);
      }
      else
      {
LABEL_14:
        cLog::err_nullsubver(0, 0, "ESP_PATH : PATH_ID[0x%x] Invalid.", id);
        return 0;
      }
    }
  }
  else
  {
    cLog::err_nullsubver(0, 0, "ESP_PATH : OWNER_ID[%x/0x%02x] Invalid.", owner, id);
    return 0;
  }
}
// 1AD44D: conditional instruction was optimized away because %owner.4>=D7u

//======================================================================
// sstRegist
// FO: 0x001AC840 | RVA: 0x001AD440 | VA: 0x005AD440 | address: VERIFIED
// 1.1.0 FO: 0x001AC970 | RVA: 0x001AD570 | VA: 0x005AD570 | code: same
// called by: EspDataLoad
// call: BOOL __usercall sstRegist@<eax>(uint32_t sst_head_addr, ESP_ID_HEADER *pIdTbl, uint32_t owner@<eax>)
//======================================================================
BOOL sstRegist(uint32_t sst_head_addr, ESP_ID_HEADER *pIdTbl, uint32_t owner)
{
  SST_WK *p_Sst_tbl;

  if ( owner < 0xD7 )
  {
    p_Sst_tbl = &g_pEspSys->Sst_tbl_7214[owner];
    if ( g_pEspSys->Sst_tbl_7214[owner].Owner_8 == 0xD6 )
    {
      p_Sst_tbl->Head_addr_0 = sst_head_addr;
      p_Sst_tbl->Owner_8 = owner;
      p_Sst_tbl->pIdTbl_4 = pIdTbl;
      return 1;
    }
    else
    {
      if ( owner >= 0xD5 )
        cLog::err_nullsubver(0, 0, "sstRegist():OWNER[%x] is already used.", owner);
      else
        cLog::err_nullsubver(0, 0, "sstRegist():OWNER[%s] is already used.", owner_name_tbl[owner]);
      return 0;
    }
  }
  else
  {
    cLog::err_nullsubver(0, 0, "sstRegist():OWNER_ID[%x] Invalid", owner);
    return 0;
  }
}
// 1AD585: conditional instruction was optimized away because eax.4>=D7u

//======================================================================
// pathRegist
// FO: 0x001AC920 | RVA: 0x001AD520 | VA: 0x005AD520 | address: VERIFIED
// 1.1.0 FO: 0x001ACA50 | RVA: 0x001AD650 | VA: 0x005AD650 | code: same
// called by: EspDataLoad
// call: BOOL __usercall pathRegist@<eax>(uint32_t path_head_addr, ESP_ID_HEADER *pIdTbl, uint32_t owner@<eax>)
//======================================================================
BOOL pathRegist(uint32_t path_head_addr, ESP_ID_HEADER *pIdTbl, uint32_t owner)
{
  PATH_WK *p_Path_tbl;

  if ( owner < 0xD7 )
  {
    p_Path_tbl = &g_pEspSys->Path_tbl_7C28[owner];
    if ( g_pEspSys->Path_tbl_7C28[owner].Owner_8 == 0xD6 )
    {
      p_Path_tbl->Head_addr_0 = path_head_addr;
      p_Path_tbl->Owner_8 = owner;
      p_Path_tbl->pIdTbl_4 = pIdTbl;
      return 1;
    }
    else
    {
      if ( owner >= 0xD5 )
        cLog::err_nullsubver(0, 0, "pathRegist():OWNER[%x] is already used.", owner);
      else
        cLog::err_nullsubver(0, 0, "pathRegist():OWNER[%s] is already used.", owner_name_tbl[owner]);
      return 0;
    }
  }
  else
  {
    cLog::err_nullsubver(0, 0, "pathRegist():OWNER_ID[%x] Invalid", owner);
    return 0;
  }
}
// 1AD665: conditional instruction was optimized away because eax.4>=D7u

//======================================================================
// efmRegist
// FO: 0x001ACA00 | RVA: 0x001AD600 | VA: 0x005AD600 | address: VERIFIED
// 1.1.0 FO: 0x001ACB30 | RVA: 0x001AD730 | VA: 0x005AD730 | code: same
// called by: EspDataLoad, RoomEfmRegist, RoomEfmRegist_0
// call: BOOL __usercall efmRegist@<eax>(int pBin, int pTpl, int pMot, int pShp, EFM_ID id, uint32_t owner@<ecx>)
//======================================================================
BOOL efmRegist(int pBin, int pTpl, int pMot, int pShp, EFM_ID id, uint32_t owner)
{
  EFM_WK *p_Efm_tbl;
  uint32_t Owner;

  if ( owner >= 0xD7 )
  {
    cLog::err_nullsubver(0, 0, "efmRegist():OWNER_ID[%x] Invalid", owner);
    return 0;
  }
  p_Efm_tbl = &g_pEspSys->Efm_tbl_5400[id];
  Owner = g_pEspSys->Efm_tbl_5400[id].Owner_10;
  if ( Owner == 0xD6 )
  {
    p_Efm_tbl->Bin_addr_0 = pBin;
    p_Efm_tbl->Tpl_addr_4 = pTpl;
    p_Efm_tbl->pMotionHeader_8 = (ESP_COMMON_HEADER *)pMot;
    p_Efm_tbl->pShapeHeader_C = (ESP_COMMON_HEADER *)pShp;
    p_Efm_tbl->Owner_10 = owner;
    return 1;
  }
  else
  {
    if ( (pG->Flags_DEBUG_3_6C & DBG_EFF_NUM_DISP) != 0 )
    {
      if ( owner < 0xD5 )
      {
        cLog::err_1(
          0,
          0,
          "efmRegist(): ID[0x%x]:OWNER[%s] already used[%s].",
          id,
          owner_name_tbl[owner],
          owner_name_tbl[Owner]);
        return 0;
      }
      cLog::err_1(0, 0, "efmRegist(): ID[0x%x]:OWNER[%x] already used[%x].", id, owner, Owner);
    }
    return 0;
  }
}
// 1AD746: conditional instruction was optimized away because ecx.4>=D7u

//======================================================================
// estRelease
// FO: 0x001ACB20 | RVA: 0x001AD720 | VA: 0x005AD720 | address: VERIFIED
// 1.1.0 FO: 0x001ACC50 | RVA: 0x001AD850 | VA: 0x005AD850 | code: same
// called by: nobody found
// call: BOOL __usercall estRelease@<eax>(uint32_t owner@<edx>)
//======================================================================
BOOL estRelease(uint32_t owner)
{
  uint32_t *p_Owner;
  int v2;

  p_Owner = &g_pEspSys->Est_tbl_6800[0].Owner_8;
  v2 = 0xD7;
  do
  {
    if ( *p_Owner == owner )
      *p_Owner = 0xD6;
    p_Owner += 3;
    --v2;
  }
  while ( v2 );
  return 1;
}

//======================================================================
// sstRelease
// FO: 0x001ACB50 | RVA: 0x001AD750 | VA: 0x005AD750 | address: VERIFIED
// 1.1.0 FO: 0x001ACC80 | RVA: 0x001AD880 | VA: 0x005AD880 | code: same
// called by: nobody found
// call: BOOL __usercall sstRelease@<eax>(uint32_t owner@<edx>)
//======================================================================
BOOL sstRelease(uint32_t owner)
{
  uint32_t *p_Owner;
  int v2;

  p_Owner = &g_pEspSys->Sst_tbl_7214[0].Owner_8;
  v2 = 0xD7;
  do
  {
    if ( *p_Owner == owner )
      *p_Owner = 0xD6;
    p_Owner += 3;
    --v2;
  }
  while ( v2 );
  return 1;
}

//======================================================================
// pathRelease
// FO: 0x001ACB80 | RVA: 0x001AD780 | VA: 0x005AD780 | address: VERIFIED
// 1.1.0 FO: 0x001ACCB0 | RVA: 0x001AD8B0 | VA: 0x005AD8B0 | code: same
// called by: nobody found
// call: BOOL __usercall pathRelease@<eax>(uint32_t owner@<edx>)
//======================================================================
BOOL pathRelease(uint32_t owner)
{
  uint32_t *p_Owner;
  int v2;

  p_Owner = &g_pEspSys->Path_tbl_7C28[0].Owner_8;
  v2 = 0xD7;
  do
  {
    if ( *p_Owner == owner )
      *p_Owner = 0xD6;
    p_Owner += 3;
    --v2;
  }
  while ( v2 );
  return 1;
}

//======================================================================
// efmRelease
// FO: 0x001ACBB0 | RVA: 0x001AD7B0 | VA: 0x005AD7B0 | address: VERIFIED
// 1.1.0 FO: 0x001ACCE0 | RVA: 0x001AD8E0 | VA: 0x005AD8E0 | code: same
// called by: nobody found
// call: BOOL __usercall efmRelease@<eax>(uint32_t owner@<edx>)
//======================================================================
BOOL efmRelease(uint32_t owner)
{
  uint32_t *p_Owner;
  int v2;

  p_Owner = &g_pEspSys->Efm_tbl_5400[0].Owner_10;
  v2 = 0x100;
  do
  {
    if ( *p_Owner == owner )
      *p_Owner = 0xD6;
    p_Owner += 5;
    --v2;
  }
  while ( v2 );
  return 1;
}

//======================================================================
// EspGetEfmAddr
// FO: 0x001ACBE0 | RVA: 0x001AD7E0 | VA: 0x005AD7E0 | address: VERIFIED
// 1.1.0 FO: 0x001ACD10 | RVA: 0x001AD910 | VA: 0x005AD910 | code: same
// called by: EfmSeqSet
//======================================================================
BOOL EspGetEfmAddr(EFM_ID id, uint32_t *ppBin, uint32_t *ppTpl)
{
  EFM_WK *p_Efm_tbl;

  p_Efm_tbl = &g_pEspSys->Efm_tbl_5400[id];
  if ( g_pEspSys->Efm_tbl_5400[id].Owner_10 == 0xD6 )
    return 0;
  *ppBin = p_Efm_tbl->Bin_addr_0;
  *ppTpl = p_Efm_tbl->Tpl_addr_4;
  return 1;
}

//======================================================================
// EspGetEfmTplAddr
// FO: 0x001ACC30 | RVA: 0x001AD830 | VA: 0x005AD830 | address: VERIFIED
// 1.1.0 FO: 0x001ACD60 | RVA: 0x001AD960 | VA: 0x005AD960 | code: same
// called by: Et01_init, Et02_init, Et03_init, Et04_init, Et05_init, Et0a_init, Et0b_init, Et10_init (+20 more)
//======================================================================
BOOL EspGetEfmTplAddr(EFM_ID id, uint32_t *ppTpl)
{
  if ( g_pEspSys->Efm_tbl_5400[id].Owner_10 == 0xD6 )
    return 0;
  *ppTpl = g_pEspSys->Efm_tbl_5400[id].Tpl_addr_4;
  return 1;
}

//======================================================================
// EspGetEfmMotAddr
// FO: 0x001ACC80 | RVA: 0x001AD880 | VA: 0x005AD880 | address: VERIFIED
// 1.1.0 FO: 0x001ACDB0 | RVA: 0x001AD9B0 | VA: 0x005AD9B0 | code: same
// called by: EfmSetObj04
//======================================================================
BOOL EspGetEfmMotAddr(EFM_ID id, uint32_t no, uint32_t *ppMot)
{
  ESP_COMMON_HEADER *pMotionHeader;

  if ( g_pEspSys->Efm_tbl_5400[id].Owner_10 == 0xD6 )
    return 0;
  pMotionHeader = g_pEspSys->Efm_tbl_5400[id].pMotionHeader_8;
  if ( !pMotionHeader || no >= pMotionHeader->Num_0 )
    return 0;
  *ppMot = (uint32_t)pMotionHeader + pMotionHeader->Offset_4[no];
  return 1;
}

//======================================================================
// EspGetEfmShpAddr
// FO: 0x001ACCE0 | RVA: 0x001AD8E0 | VA: 0x005AD8E0 | address: VERIFIED
// 1.1.0 FO: 0x001ACE10 | RVA: 0x001ADA10 | VA: 0x005ADA10 | code: same
// called by: nobody found
//======================================================================
BOOL EspGetEfmShpAddr(EFM_ID id, uint32_t no, uint32_t *ppShp)
{
  ESP_COMMON_HEADER *pShapeHeader;

  if ( g_pEspSys->Efm_tbl_5400[id].Owner_10 == 0xD6 )
    return 0;
  pShapeHeader = g_pEspSys->Efm_tbl_5400[id].pShapeHeader_C;
  if ( !pShapeHeader || no >= pShapeHeader->Num_0 )
    return 0;
  *ppShp = (uint32_t)pShapeHeader + pShapeHeader->Offset_4[no];
  return 1;
}

//======================================================================
// clearCoreKindBits
// FO: 0x001ACD40 | RVA: 0x001AD940 | VA: 0x005AD940 | address: VERIFIED
// 1.1.0 FO: 0x001ACE70 | RVA: 0x001ADA70 | VA: 0x005ADA70 | code: same
// called by: nobody found
//======================================================================
void clearCoreKindBits()
{
  cEspSystem *espSystem;

  espSystem = g_pEspSys;
  *(uint32_t *)g_pEspSys->Core_kind_bits_C63C = 0;
  *(uint32_t *)&espSystem->Core_kind_bits_C63C[4] = 0;
  *(uint32_t *)&espSystem->Core_kind_bits_C63C[8] = 0;
  *(uint32_t *)&espSystem->Core_kind_bits_C63C[0xC] = 0;
  *(uint32_t *)&espSystem->Core_kind_bits_C63C[0x10] = 0;
  *(uint32_t *)&espSystem->Core_kind_bits_C63C[0x14] = 0;
  *(uint32_t *)&espSystem->Core_kind_bits_C63C[0x18] = 0;
  *(uint32_t *)&espSystem->Core_kind_bits_C63C[0x1C] = 0;
}

//======================================================================
// getCoreKindBit
// FO: 0x001ACD90 | RVA: 0x001AD990 | VA: 0x005AD990 | address: VERIFIED
// 1.1.0 FO: 0x001ACEC0 | RVA: 0x001ADAC0 | VA: 0x005ADAC0 | code: same
// called by: nobody found
// call: BOOL __usercall getCoreKindBit@<eax>(uint8_t no@<al>)
//======================================================================
BOOL getCoreKindBit(uint8_t no)
{
  return ((uint8_t)(1 << (no & 7)) & g_pEspSys->Core_kind_bits_C63C[no >> 3]) != 0;
}

//======================================================================
// setCoreKindBit
// FO: 0x001ACDC0 | RVA: 0x001AD9C0 | VA: 0x005AD9C0 | address: VERIFIED
// 1.1.0 FO: 0x001ACEF0 | RVA: 0x001ADAF0 | VA: 0x005ADAF0 | code: same
// called by: EspPullCoreKind, EspRoomInit
//======================================================================
uint8_t *setCoreKindBit(uint8_t no)
{
  uint8_t v1;
  cEspSystem *espSystem;
  uint8_t v4;

  v1 = 1 << (no & 7);
  espSystem = g_pEspSys;
  v4 = v1;
  if ( (v1 & g_pEspSys->Core_kind_bits_C63C[no >> 3]) != 0 )
  {
    cLog::err_nullsubver(0, 0, "setCoreKindBit() : already bit ON!");
    v1 = v4;
  }
  espSystem->Core_kind_bits_C63C[no >> 3] |= v1;
  return &espSystem->Core_kind_bits_C63C[no >> 3];
}

//======================================================================
// resetCoreKindBit
// FO: 0x001ACE30 | RVA: 0x001ADA30 | VA: 0x005ADA30 | address: VERIFIED
// 1.1.0 FO: 0x001ACF60 | RVA: 0x001ADB60 | VA: 0x005ADB60 | code: same
// called by: EspPushCoreKind
//======================================================================
void resetCoreKindBit(uint8_t no)
{
  uint8_t no2;
  uint8_t v2;
  cEspSystem *espSystem;

  no2 = no;
  v2 = 1 << (no & 7);
  espSystem = g_pEspSys;
  if ( (v2 & g_pEspSys->Core_kind_bits_C63C[no >> 3]) == 0 )
  {
    cLog::err_nullsubver(0, 0, "resetCoreKindBit() : already bit OFF!");
    no2 = no;
  }
  espSystem->Core_kind_bits_C63C[no2 >> 3] &= ~v2;
}

//======================================================================
// EspPullCoreKind
// FO: 0x001ACEA0 | RVA: 0x001ADAA0 | VA: 0x005ADAA0 | address: VERIFIED
// 1.1.0 FO: 0x001ACFD0 | RVA: 0x001ADBD0 | VA: 0x005ADBD0 | code: same
// called by: GetCtrlDragon, R103Init, R113Init, R11cInit, R135Init, R136Init, R200Init, R204Init (+53 more)
//======================================================================
uint8_t EspPullCoreKind()
{
  cEspSystem *espSystem;
  uint8_t result;
  int v2;
  uint8_t v3;
  uint8_t v4;

  espSystem = g_pEspSys;
  result = 0;
  v2 = 0;
  while ( ((uint8_t)(1 << (v2 & 7)) & g_pEspSys->Core_kind_bits_C63C[(uint8_t)v2 >> 3]) != 0 )
  {
    if ( (uint32_t)++v2 >= 0xFF )
      return result;
  }
  v3 = 1 << (v2 & 7);
  v4 = v3;
  if ( (v3 & g_pEspSys->Core_kind_bits_C63C[(uint8_t)v2 >> 3]) != 0 )
  {
    cLog::err_nullsubver(0, 0, "setCoreKindBit() : already bit ON!");
    v3 = v4;
  }
  espSystem->Core_kind_bits_C63C[(uint8_t)v2 >> 3] |= v3;
  return v2;
}
// 1ADC53: conditional instruction was optimized away because bl.1!=FF

//======================================================================
// EspPushCoreKind
// FO: 0x001ACF70 | RVA: 0x001ADB70 | VA: 0x005ADB70 | address: VERIFIED
// 1.1.0 FO: 0x001AD0A0 | RVA: 0x001ADCA0 | VA: 0x005ADCA0 | code: same
// called by: SceAtItemEmItemDelete, sceAtDeleteItem, sceAtItemEffDelete
//======================================================================
BOOL EspPushCoreKind(uint8_t kind)
{
  uint8_t kind2;
  uint8_t v2;
  cEspSystem *espSystem;

  kind2 = kind;
  v2 = 1 << (kind & 7);
  espSystem = g_pEspSys;
  if ( (v2 & g_pEspSys->Core_kind_bits_C63C[kind >> 3]) == 0 )
  {
    cLog::err_nullsubver(0, 0, "resetCoreKindBit() : already bit OFF!");
    kind2 = kind;
  }
  espSystem->Core_kind_bits_C63C[kind2 >> 3] &= ~v2;
  return 1;
}

//======================================================================
// cEspSystem::GetTexObjFlag
// FO: 0x001ACFE0 | RVA: 0x001ADBE0 | VA: 0x005ADBE0 | address: VERIFIED
// 1.1.0 FO: 0x001AD110 | RVA: 0x001ADD10 | VA: 0x005ADD10 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
BOOL cEspSystem::GetTexObjFlag(cEspSystem *this, uint32_t no)
{
  if ( no < 0x1F4 )
    return ((uint8_t)(1 << (no & 7)) & this->TexObj_flg_C598[no >> 3]) != 0;
  cLog::err_nullsubver(0, 0, "cEspSystem::GetTexObjFlag : TexNo over [%d/%d]", no, 0x1F4);
  return 0;
}

//======================================================================
// cEspSystem::SetTexObjFlag
// FO: 0x001AD050 | RVA: 0x001ADC50 | VA: 0x005ADC50 | address: VERIFIED
// 1.1.0 FO: 0x001AD180 | RVA: 0x001ADD80 | VA: 0x005ADD80 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cEspSystem::SetTexObjFlag(cEspSystem *this, uint32_t no, BOOL flg)
{
  char v4;
  uint8_t *p_TexObj_flg;

  if ( no >= 0x1F4 )
    cLog::err_nullsubver(0, 0, "cEspSystem::GetTexObjFlag : TexNo over [%d/%d]", no, 0x1F4);
  v4 = 1 << (no & 7);
  p_TexObj_flg = &this->TexObj_flg_C598[no >> 3];
  if ( flg )
    *p_TexObj_flg |= v4;
  else
    *p_TexObj_flg &= ~v4;
}

//======================================================================
// EspGenGetMoveLoop
// FO: 0x001AD0C0 | RVA: 0x001ADCC0 | VA: 0x005ADCC0 | address: VERIFIED
// 1.1.0 FO: 0x001AD1F0 | RVA: 0x001ADDF0 | VA: 0x005ADDF0 | code: same
// called by: EspAddOtAfterRender, EspCallSeType, cEsp44::SetFreeWork
//======================================================================
uint32_t EspGenGetMoveLoop()
{
  return g_nLoop;
}

//======================================================================
// EspGenSetMoveLoop
// FO: 0x001AD0D0 | RVA: 0x001ADCD0 | VA: 0x005ADCD0 | address: VERIFIED
// 1.1.0 FO: 0x001AD200 | RVA: 0x001ADE00 | VA: 0x005ADE00 | code: same
// called by: EspgenSeqSet, R519_break_heri_set, SstSet, break_heri_set, r11f_EventS11
//======================================================================
void EspGenSetMoveLoop(uint32_t loop)
{
  g_nLoop = loop;
}

//======================================================================
// EspGenLoopMove
// FO: 0x001AD0E0 | RVA: 0x001ADCE0 | VA: 0x005ADCE0 | address: VERIFIED
// 1.1.0 FO: 0x001AD210 | RVA: 0x001ADE10 | VA: 0x005ADE10 | code: same
// called by: SstSet, SubScreenTask, gameMainLoop
//======================================================================
void EspGenLoopMove()
{
  uint32_t v0;
  uint32_t v1;

  v0 = g_nLoop;
  if ( g_nLoop > 0x400 )
  {
    v0 = 0x400;
    g_nLoop = 0x400;
  }
  v1 = 0;
  if ( v0 )
  {
    do
    {
      EspgenMove();
      EspMove();
      cLightMgr::move(&LightMgr);
      ++v1;
    }
    while ( v1 < g_nLoop );
    g_nLoop = 0;
  }
  else
  {
    g_nLoop = 0;
  }
}

//======================================================================
// EffIsSetFinalCol
// FO: 0x001AD150 | RVA: 0x001ADD50 | VA: 0x005ADD50 | address: VERIFIED
// 1.1.0 FO: 0x001AD280 | RVA: 0x001ADE80 | VA: 0x005ADE80 | code: same
// called by: cEsp::ChannelSet
//======================================================================
BOOL EffIsSetFinalCol()
{
  return g_pEspSys->bSetFinalCol_C624;
}

//======================================================================
// EffGetFinalCol
// FO: 0x001AD160 | RVA: 0x001ADD60 | VA: 0x005ADD60 | address: VERIFIED
// 1.1.0 FO: 0x001AD290 | RVA: 0x001ADE90 | VA: 0x005ADE90 | code: same
// called by: cEsp::ChannelSet
//======================================================================
void EffGetFinalCol(GXColor *Ret_col)
{
  *Ret_col = g_pEspSys->Final_col_C628;
}

//======================================================================
// EffSetFinalCol
// FO: 0x001AD1A0 | RVA: 0x001ADDA0 | VA: 0x005ADDA0 | address: VERIFIED
// 1.1.0 FO: 0x001AD2D0 | RVA: 0x001ADED0 | VA: 0x005ADED0 | code: same
// called by: nobody found
//======================================================================
void EffSetFinalCol(uint8_t r, uint8_t g, uint8_t b, uint8_t a)
{
  cEspSystem *espSystem;

  espSystem = g_pEspSys;
  g_pEspSys->Final_col_C628.b = b;
  espSystem->Final_col_C628.r = r;
  espSystem->Final_col_C628.g = g;
  espSystem->Final_col_C628.a = a;
  espSystem->bSetFinalCol_C624 = r == 0xFF && g == 0xFF && b == 0xFF && a == 0xFF;
}

//======================================================================
// GetAreaState
// FO: 0x001AD210 | RVA: 0x001ADE10 | VA: 0x005ADE10 | address: VERIFIED
// 1.1.0 FO: 0x001AD340 | RVA: 0x001ADF40 | VA: 0x005ADF40 | code: same
// called by: nobody found
// call: BOOL __usercall GetAreaState@<eax>(uint32_t no@<ecx>)
//======================================================================
BOOL GetAreaState(uint32_t no)
{
  return (g_pEspSys->RstAreaState_C5F8 & (1 << no)) != 0;
}

//======================================================================
// SetAreaState
// FO: 0x001AD230 | RVA: 0x001ADE30 | VA: 0x005ADE30 | address: VERIFIED
// 1.1.0 FO: 0x001AD360 | RVA: 0x001ADF60 | VA: 0x005ADF60 | code: same
// called by: nobody found
// call: void __usercall SetAreaState(int no@<ecx>, BOOL flg)
//======================================================================
void SetAreaState(int no, BOOL flg)
{
  int v2;

  v2 = 1 << no;
  if ( flg )
    g_pEspSys->RstAreaState_C5F8 |= v2;
  else
    g_pEspSys->RstAreaState_C5F8 &= ~v2;
}

//======================================================================
// EffGetAreaState
// FO: 0x001AD270 | RVA: 0x001ADE70 | VA: 0x005ADE70 | address: VERIFIED
// 1.1.0 FO: 0x001AD3A0 | RVA: 0x001ADFA0 | VA: 0x005ADFA0 | code: same
// called by: r111_ThunderMove, r113_ThunderMove, r117_ThunderMove, r118_ThunderMove, r11c_ThunderMove, r11f_EventS11, r133_ThunderMove, r134_ThunderMove (+2 more)
//======================================================================
BOOL EffGetAreaState(uint32_t no)
{
  return (g_pEspSys->RstAreaState_C5F8 & (1 << no)) != 0;
}

//======================================================================
// EffSetAreaState
// FO: 0x001AD2A0 | RVA: 0x001ADEA0 | VA: 0x005ADEA0 | address: VERIFIED
// 1.1.0 FO: 0x001AD3D0 | RVA: 0x001ADFD0 | VA: 0x005ADFD0 | code: same
// called by: EffAreaUpdate
//======================================================================
void EffSetAreaState(uint32_t no, BOOL flg)
{
  int v2;
  int Core_kind;

  v2 = 1 << no;
  if ( (((1 << no) & g_pEspSys->RstAreaState_C5F8) != 0) != flg )
  {
    if ( flg )
    {
      SstSet(1u, no, (ESP_CORE_KIND)(no + 0xC), 0, 0x2Fu, 0);
    }
    else
    {
      Core_kind = (uint8_t)(no + 0xC);
      EffectEspDelete(ESP_CORE_FLAG_NONE, no + 0xC, 0, 0);
      EffectEspgenDelete(ESP_CORE_FLAG_NONE, Core_kind, 0);
      EffectEfmDelete(ESP_CORE_FLAG_NONE, Core_kind, 0);
    }
    if ( flg )
      g_pEspSys->RstAreaState_C5F8 |= v2;
    else
      g_pEspSys->RstAreaState_C5F8 &= ~v2;
  }
}

//======================================================================
// EffSetToolState
// FO: 0x001AD360 | RVA: 0x001ADF60 | VA: 0x005ADF60 | address: VERIFIED
// 1.1.0 FO: 0x001AD490 | RVA: 0x001AE090 | VA: 0x005AE090 | code: same
// called by: cEsp11::move
//======================================================================
void EffSetToolState(uint8_t state)
{
  g_pEspSys->ToolState_C5F5 |= state;
}

//======================================================================
// EffGetToolState
// FO: 0x001AD380 | RVA: 0x001ADF80 | VA: 0x005ADF80 | address: VERIFIED
// 1.1.0 FO: 0x001AD4B0 | RVA: 0x001AE0B0 | VA: 0x005AE0B0 | code: same
// called by: r119_ThunderFlagOn, r131_ThunderFlagOn, r132_ThunderFlagOn
//======================================================================
uint8_t EffGetToolState()
{
  return g_pEspSys->ToolState_C5F5;
}

//======================================================================
// EffClearToolState
// FO: 0x001AD390 | RVA: 0x001ADF90 | VA: 0x005ADF90 | address: VERIFIED
// 1.1.0 FO: 0x001AD4C0 | RVA: 0x001AE0C0 | VA: 0x005AE0C0 | code: same
// called by: SubScreenTask, gameMainLoop
//======================================================================
void EffClearToolState()
{
  g_pEspSys->ToolState_C5F5 = 0;
}

//======================================================================
// EffSetToolStateCallBack
// FO: 0x001AD3A0 | RVA: 0x001ADFA0 | VA: 0x005ADFA0 | address: VERIFIED
// 1.1.0 FO: 0x001AD4D0 | RVA: 0x001AE0D0 | VA: 0x005AE0D0 | code: same
// called by: r10c_ThunderMove, r117_ThunderMove, r118_ThunderMove, r119_ThunderMove, r11b_ThunderMove, r130_ThunderMove, r131_ThunderMove, r132_ThunderMove (+2 more)
//======================================================================
void EffSetToolStateCallBack(uint8_t bit, uint32_t pFuncOn, uint32_t pFuncOff)
{
  cEspSystem *espSystem;

  espSystem = g_pEspSys;
  g_pEspSys->toolStateCallbacks_flagOn[bit] = pFuncOn;
  espSystem->toolStateCallbacks_flagOff[bit] = pFuncOff;
}

//======================================================================
// EffCallToolStateCallBack
// FO: 0x001AD3D0 | RVA: 0x001ADFD0 | VA: 0x005ADFD0 | address: VERIFIED
// 1.1.0 FO: 0x001AD500 | RVA: 0x001AE100 | VA: 0x005AE100 | code: same
// called by: gameMainLoop
//======================================================================
void EffCallToolStateCallBack()
{
  void (*v0)(void);

  if ( (g_pEspSys->ToolState_C5F5 & 3) != 0 )
  {
    v0 = (void (*)(void))g_pEspSys->toolStateCallbacks_flagOn[0];
    if ( !v0 )
      return;
  }
  else
  {
    v0 = (void (*)(void))g_pEspSys->toolStateCallbacks_flagOff[0];
    if ( !v0 )
      return;
  }
  v0();
}

//======================================================================
// RoomEfmRegist
// FO: 0x001AD400 | RVA: 0x001AE000 | VA: 0x005AE000 | address: VERIFIED
// 1.1.0 FO: 0x001AD530 | RVA: 0x001AE130 | VA: 0x005AE130 | code: same
// called by: R10bInit, R12dInit, R12eInit, R12fInit
//======================================================================
BOOL RoomEfmRegist(cModel *pMod, EFM_ID id)
{
  cModelInfo *pModelInfo;
  cModelData *modelData_addr;
  uint32_t tpl_addr;
  EFM_WK *p_Efm_tbl;
  uint32_t Owner;

  pModelInfo = pMod->pModelInfo_15C;
  modelData_addr = pModelInfo->modelData_addr_C;
  tpl_addr = (uint32_t)pModelInfo->tpl_addr_10;
  p_Efm_tbl = &g_pEspSys->Efm_tbl_5400[id];
  Owner = g_pEspSys->Efm_tbl_5400[id].Owner_10;
  if ( Owner == 0xD6 )
  {
    g_pEspSys->Efm_tbl_5400[id].Tpl_addr_4 = tpl_addr;
    p_Efm_tbl->Bin_addr_0 = (uint32_t)modelData_addr;
    p_Efm_tbl->pMotionHeader_8 = 0;
    p_Efm_tbl->pShapeHeader_C = 0;
    p_Efm_tbl->Owner_10 = 1;
    return 1;
  }
  else
  {
    if ( (pG->Flags_DEBUG_3_6C & DBG_EFF_NUM_DISP) != 0 )
      cLog::err_1(
        0,
        0,
        "efmRegist(): ID[0x%x]:OWNER[%s] already used[%s].",
        id,
        off_7FD37C[0],
        owner_name_tbl[Owner]);
    return 0;
  }
}

//======================================================================
// RoomEfmRegist_0
// FO: 0x001AD4B0 | RVA: 0x001AE0B0 | VA: 0x005AE0B0 | address: VERIFIED
// 1.1.0 FO: 0x001AD5E0 | RVA: 0x001AE1E0 | VA: 0x005AE1E0 | code: same
// GameCube name: RoomEfmRegist
// called by: R11cInit, R135Init
//======================================================================
BOOL RoomEfmRegist_0(uint32_t pBin, uint32_t pTpl, EFM_ID id)
{
  EFM_WK *p_Efm_tbl;
  uint32_t Owner;

  p_Efm_tbl = &g_pEspSys->Efm_tbl_5400[id];
  Owner = g_pEspSys->Efm_tbl_5400[id].Owner_10;
  if ( Owner == 0xD6 )
  {
    p_Efm_tbl->Bin_addr_0 = pBin;
    p_Efm_tbl->Tpl_addr_4 = pTpl;
    p_Efm_tbl->pMotionHeader_8 = 0;
    p_Efm_tbl->pShapeHeader_C = 0;
    p_Efm_tbl->Owner_10 = 1;
    return 1;
  }
  else
  {
    if ( (pG->Flags_DEBUG_3_6C & DBG_EFF_NUM_DISP) != 0 )
      cLog::err_1(
        0,
        0,
        "efmRegist(): ID[0x%x]:OWNER[%s] already used[%s].",
        id,
        off_7FD37C[0],
        owner_name_tbl[Owner]);
    return 0;
  }
}

//======================================================================
// cCoord::cCoord_dtor
// FO: 0x001AD550 | RVA: 0x001AE150 | VA: 0x005AE150 | address: VERIFIED
// 1.1.0 FO: 0x001AD680 | RVA: 0x001AE280 | VA: 0x005AE280 | code: same
// GameCube name: cCoord::~cCoord
// called by: nobody found
// call: __thiscall
//======================================================================
cUnit_vtbl **cCoord::cCoord_dtor(cUnit_vtbl **this, int a2)
{
  *(this + 1) = (cUnit_vtbl *)((uint32_t)*(this + 1) & 0xFFFFF9FE);
  *this = &cUnit::`vftable';
  return this;
}

//======================================================================
// EspPullTexObj
// FO: 0x001AD570 | RVA: 0x001AE170 | VA: 0x005AE170 | address: VERIFIED
// 1.1.0 FO: 0x001AD6A0 | RVA: 0x001AE2A0 | VA: 0x005AE2A0 | code: same
// called by: espTexRegist
//======================================================================
GXTexObj *EspPullTexObj(uint32_t num)
{
  uint32_t num2;
  cEspSystem *espSystem;
  uint32_t v3;
  int v4;
  uint32_t v5;
  char v6;
  uint8_t *p_TexObj_flg;
  GXTexObj *numa;

  num2 = num;
  espSystem = g_pEspSys;
  v3 = 0;
  v4 = 0;
  if ( num )
  {
    while ( 1 )
    {
      if ( v4 + v3 < 0x1F4 )
      {
        if ( ((uint8_t)(1 << ((v4 + v3) & 7)) & espSystem->TexObj_flg_C598[(v4 + v3) >> 3]) != 0 )
        {
          ++v3;
          v4 = 0;
        }
        else
        {
          ++v4;
        }
      }
      else
      {
        cLog::err_nullsubver(0, 0, "cEspSystem::GetTexObjFlag : TexNo over [%d/%d]", v4 + v3, 0x1F4);
        ++v4;
      }
      if ( v4 + v3 >= 0x1F4 )
        break;
      if ( v4 == num )
      {
        num2 = num;
        goto LABEL_10;
      }
    }
    cLog::err_nullsubver(0, 0, "ESP_PullTexObj(): TEXOBJ MAX!!");
    return 0;
  }
  else
  {
LABEL_10:
    numa = &espSystem->Tex_obj_tbl_8718[v3];
    if ( num2 )
    {
      v5 = num2;
      do
      {
        if ( v3 >= 0x1F4 )
          cLog::err_nullsubver(0, 0, "cEspSystem::GetTexObjFlag : TexNo over [%d/%d]", v3, 0x1F4);
        v6 = 1 << (v3 & 7);
        p_TexObj_flg = &espSystem->TexObj_flg_C598[v3++ >> 3];
        *p_TexObj_flg |= v6;
        --v5;
      }
      while ( v5 );
    }
    return numa;
  }
}

//======================================================================
// espTexRegist
// FO: 0x001AD6A0 | RVA: 0x001AE2A0 | VA: 0x005AE2A0 | address: VERIFIED
// 1.1.0 FO: 0x001AD7D0 | RVA: 0x001AE3D0 | VA: 0x005AE3D0 | code: same
// called by: EspDataLoad
// call: BOOL __usercall espTexRegist@<eax>(uint32_t tpl_addr, cAnm *anm_addr@<eax>, uint8_t id, TEX_OWNER owner)
//======================================================================
BOOL espTexRegist(uint32_t tpl_addr, cAnm *anm_addr, uint8_t id, TEX_OWNER owner)
{
  TEX_WK *p_Esp_tex_tbl;
  int Frames;
  TEXPalette *tEXPalette;
  int v9;
  GXTexObj *gXTexObj;
  GXTexObj *p_pTex_obj_start;
  TEXDescriptor *tEXGetRet;
  TEXHeader *textureHeader;
  GXTexFmt format;
  uint32_t Frames2;
  TEXDescriptor *tEXGetRet2;
  int v17;
  uint32_t ida;

  p_Esp_tex_tbl = &g_pEspSys->Esp_tex_tbl_0[id];
  if ( p_Esp_tex_tbl->Owner_50 != 0xD6 )
    return 0;
  Frames = anm_addr->Frames_8;
  tEXPalette = (TEXPalette *)tpl_addr;
  v9 = *(uint32_t *)(tpl_addr + 4);
  if ( Frames == v9 )
  {
    EspCalcTplAddr((uint32_t *)tpl_addr);
    tEXGetRet2 = TEXGet((TEXPalette *)tpl_addr, 0);
    Frames2 = anm_addr->Frames_8;
    p_Esp_tex_tbl->nTexObj_4 = Frames2;
    gXTexObj = EspPullTexObj(Frames2);
    p_Esp_tex_tbl->pTex_obj_start_0 = gXTexObj;
    if ( gXTexObj )
    {
      p_Esp_tex_tbl->ptr_14 = (uint8_t *)tEXGetRet2->textureHeader;
      p_Esp_tex_tbl->Tpl_addr_48 = tpl_addr;
      p_Esp_tex_tbl->Anm_addr_4C = anm_addr;
      p_Esp_tex_tbl->Owner_50 = owner;
      ida = 0;
      if ( p_Esp_tex_tbl->nTexObj_4 )
      {
        v17 = 0;
        while ( 1 )
        {
          p_pTex_obj_start = &p_Esp_tex_tbl->pTex_obj_start_0[v17];
          tEXGetRet = TEXGet(tEXPalette, ida);
          textureHeader = tEXGetRet->textureHeader;
          format = tEXGetRet->textureHeader->format_4;
          if ( format == 8 || format == 9 )
          {
            GXInitTexObjCI(
              p_pTex_obj_start,
              textureHeader->imgdata_8,
              textureHeader->w_2,
              textureHeader->h_0,
              format,
              (GXTexWrapMode)0,
              (GXTexWrapMode)0,
              0,
              0);
            GXInitTlutObj_nullsub(
              &p_Esp_tex_tbl->Tlut_obj_8,
              tEXGetRet->CLUTHeader->data,
              tEXGetRet->CLUTHeader->format,
              tEXGetRet->CLUTHeader->numEntries);
            GXLoadTlut_nullsub(&p_Esp_tex_tbl->Tlut_obj_8, 0);
          }
          else
          {
            GXInitTexObj_0(
              p_pTex_obj_start,
              textureHeader->imgdata_8,
              textureHeader->w_2,
              textureHeader->h_0,
              format,
              (GXTexWrapMode)0,
              (GXTexWrapMode)0,
              0);
          }
          ++v17;
          if ( ++ida >= p_Esp_tex_tbl->nTexObj_4 )
            break;
          tEXPalette = (TEXPalette *)tpl_addr;
        }
      }
      PSMTXIdentity(p_Esp_tex_tbl->_Mtx_18);
      return 1;
    }
    else
    {
      cLog::err_nullsubver(0, 0, "ESP : ID[%02x] PullTexObj() work full!!", id);
      return 0;
    }
  }
  else
  {
    cLog::err_nullsubver(0, 0, "ESP : ID[%02x] TEX/ANM ptn num diff[%d / %d]", id, v9, Frames);
    return 0;
  }
}

//======================================================================
// espTexRelease
// FO: 0x001AD890 | RVA: 0x001AE490 | VA: 0x005AE490 | address: VERIFIED
// 1.1.0 FO: 0x001AD9C0 | RVA: 0x001AE5C0 | VA: 0x005AE5C0 | code: same
// called by: EspDataRelease
//======================================================================
BOOL espTexRelease(uint32_t owner)
{
  cEspSystem *espSystem;
  uint16_t *p_nTexObj;
  uint32_t v3;
  uint32_t v4;
  uint32_t v5;
  uint8_t *p_TexObj_flg;
  char v7;
  int v9;
  cEspSystem *espSystem2;

  espSystem = g_pEspSys;
  espSystem2 = g_pEspSys;
  p_nTexObj = &g_pEspSys->Esp_tex_tbl_0[0].nTexObj_4;
  v9 = 0x100;
  while ( 1 )
  {
    if ( *((uint32_t *)p_nTexObj + 0x13) == owner )
    {
      v3 = (*((uint32_t *)p_nTexObj + 0xFFFFFFFF) - (int)espSystem - 0x8718) >> 5;
      v4 = v3 + *p_nTexObj;
      *((uint32_t *)p_nTexObj + 0x13) = 0xD6;
      v5 = v3;
      if ( v3 < v4 )
      {
        do
        {
          if ( v5 >= 0x1F4 )
            cLog::err_nullsubver(0, 0, "cEspSystem::GetTexObjFlag : TexNo over [%d/%d]", v5, 0x1F4);
          p_TexObj_flg = &espSystem2->TexObj_flg_C598[v5 >> 3];
          v7 = v5++ & 7;
          *p_TexObj_flg &= ~(1 << v7);
        }
        while ( v5 < v3 + *p_nTexObj );
      }
    }
    p_nTexObj += 0x2A;
    if ( !--v9 )
      break;
    espSystem = espSystem2;
  }
  return 1;
}

//======================================================================
// EspDataLoad
// FO: 0x001AD970 | RVA: 0x001AE570 | VA: 0x005AE570 | address: VERIFIED
// 1.1.0 FO: 0x001ADAA0 | RVA: 0x001AE6A0 | VA: 0x005AE6A0 | code: same
// called by: Em1dSet, Em1eSet, Em1fSet, Em20Set, EspEmDataSwapPop, EspRoomInit, Et01_init, Et02_init (+165 more)
//======================================================================
BOOL EspDataLoad(uint32_t eff_addr, uint32_t owner, ESP_DATALOAD_FLG MultipleOK)
{
  cEspSystem *espSystem;
  BOOL result;
  uint32_t owner2;
  uint8_t Regist_num;
  int v8;
  uint32_t v9;
  uint32_t v10;
  uint32_t *v11;
  uint32_t *v12;
  uint32_t v13;
  int v14;
  int v15;
  int v16;
  uint32_t v17;
  int pBin;
  int pTpl;
  int v20;
  int pShp;
  uint32_t v22;
  uint32_t v23;
  uint32_t v24;
  uint32_t *v25;
  int pMot;
  int pMota;
  int v28;
  EFM_ID *v29;
  uint8_t *flag;
  uint32_t *flaga;

  espSystem = g_pEspSys;
  if ( eff_addr )
  {
    owner2 = owner;
    Regist_num = g_pEspSys->Regist_num_863C[owner];
    if ( Regist_num < 0xC8u )
      g_pEspSys->Regist_num_863C[owner] = Regist_num + 1;
    if ( espSystem->Regist_num_863C[owner] == 1 )
    {
      if ( *(uint32_t *)eff_addr == 0xB )
      {
        v8 = *(uint32_t *)(eff_addr + 4);
        v9 = eff_addr + *(uint32_t *)(eff_addr + 0x18);
        v10 = eff_addr + *(uint32_t *)(eff_addr + 0x1C);
        v24 = v9;
        pMot = v10;
        v28 = 0;
        if ( *(uint32_t *)(v8 + eff_addr) )
        {
          flag = (uint8_t *)(v8 + eff_addr + 4);
          v11 = (uint32_t *)(v9 + 4);
          v22 = v10 - v9;
          while ( 1 )
          {
            espTexRegist(v9 + *v11, (cAnm *)(v10 + *(uint32_t *)((char *)v11 + v22)), *flag, (TEX_OWNER)owner);
            flag += 8;
            ++v11;
            if ( (uint32_t)++v28 >= *(uint32_t *)(v8 + eff_addr) )
              break;
            v10 = pMot;
            v9 = v24;
          }
          owner2 = owner;
        }
        estRegist(eff_addr + *(uint32_t *)(eff_addr + 0x20), (ESP_ID_HEADER *)(eff_addr + *(uint32_t *)(eff_addr + 8)), owner2);
        sstRegist(
          eff_addr + *(uint32_t *)(eff_addr + 0x24),
          (ESP_ID_HEADER *)(eff_addr + *(uint32_t *)(eff_addr + 0xC)),
          owner2);
        pathRegist(
          eff_addr + *(uint32_t *)(eff_addr + 0x28),
          (ESP_ID_HEADER *)(eff_addr + *(uint32_t *)(eff_addr + 0x10)),
          owner2);
        v12 = (uint32_t *)(eff_addr + *(uint32_t *)(eff_addr + 0x14));
        v13 = eff_addr + *(uint32_t *)(eff_addr + 0x2C);
        v14 = 0;
        v25 = v12;
        v23 = v13;
        if ( *v12 )
        {
          v29 = (EFM_ID *)(v12 + 1);
          flaga = (uint32_t *)(v13 + 4);
          while ( 1 )
          {
            v15 = *(uint32_t *)(*flaga + v13 + 8);
            v16 = *(uint32_t *)(*flaga + v13 + 0xC);
            v17 = v13 + *flaga;
            pBin = v17 + *(uint32_t *)(v17 + 4);
            pTpl = v17 + v15;
            pMota = v16 ? v17 + v16 : 0;
            v20 = *(uint32_t *)(v17 + 0x10);
            pShp = v20 ? v20 + v17 : 0;
            efmRegist(pBin, pTpl, pMota, pShp, *v29, owner2);
            ++flaga;
            v29 += 8;
            if ( (uint32_t)++v14 >= *v25 )
              break;
            v13 = v23;
          }
        }
        return 1;
      }
      else
      {
        if ( owner >= 0xD5 )
          cLog::err_nullsubver(0, 0, "EspDataLoad():EffData [%x:0x%x] Invalid.", owner, eff_addr);
        else
          cLog::err_nullsubver(0, 0, "EspDataLoad():EffData [%s:0x%x] Invalid.", owner_name_tbl[owner], eff_addr);
        return 0;
      }
    }
    else
    {
      result = 1;
      if ( MultipleOK == ESP_DATALOAD_MULTI_ERROR )
      {
        if ( owner >= 0xD5 )
          cLog::err_nullsubver(0, 0, "EspDataLoad():[%x] data already regist.", owner);
        else
          cLog::err_nullsubver(0, 0, "EspDataLoad():[%s] data already regist.", owner_name_tbl[owner]);
        return 0;
      }
    }
  }
  else
  {
    if ( owner >= 0xD5 )
      cLog::err_nullsubver(0, 0, "EspDataLoad():EffData [%x:NULL] Invalid.", owner);
    else
      cLog::err_nullsubver(0, 0, "EspDataLoad():EffData [%s:NULL] Invalid.", owner_name_tbl[owner]);
    return 0;
  }
  return result;
}

//======================================================================
// EspDataRelease
// FO: 0x001ADC60 | RVA: 0x001AE860 | VA: 0x005AE860 | address: VERIFIED
// 1.1.0 FO: 0x001ADD90 | RVA: 0x001AE990 | VA: 0x005AE990 | code: same
// called by: EspEmDataSwapPush, Event::ExeEndEvt, PlChangeData, cPlayer::weaponRelease, r101_Event30, r126_Event30, r127_Event30_mb, r202_operateCannon
//======================================================================
BOOL EspDataRelease(uint32_t owner, BOOL bCountCheck, BOOL bErrDisp)
{
  cEspSystem *espSystem;
  uint8_t Regist_num;
  uint8_t v6;
  uint32_t *p_Owner;
  int v8;
  uint32_t *p_Owner2;
  int v10;
  uint32_t *p_Owner3;
  int v12;
  uint32_t *p_Owner4;
  int v14;

  espSystem = g_pEspSys;
  Regist_num = g_pEspSys->Regist_num_863C[owner];
  if ( Regist_num )
  {
    v6 = Regist_num - 1;
    g_pEspSys->Regist_num_863C[owner] = v6;
    if ( bCountCheck )
    {
      if ( v6 )
        return 1;
    }
    else
    {
      espSystem->Regist_num_863C[owner] = 0;
    }
    espTexRelease(owner);
    p_Owner = &g_pEspSys->Est_tbl_6800[0].Owner_8;
    v8 = 0xD7;
    do
    {
      if ( *p_Owner == owner )
        *p_Owner = 0xD6;
      p_Owner += 3;
      --v8;
    }
    while ( v8 );
    p_Owner2 = &g_pEspSys->Sst_tbl_7214[0].Owner_8;
    v10 = 0xD7;
    do
    {
      if ( *p_Owner2 == owner )
        *p_Owner2 = 0xD6;
      p_Owner2 += 3;
      --v10;
    }
    while ( v10 );
    p_Owner3 = &g_pEspSys->Path_tbl_7C28[0].Owner_8;
    v12 = 0xD7;
    do
    {
      if ( *p_Owner3 == owner )
        *p_Owner3 = 0xD6;
      p_Owner3 += 3;
      --v12;
    }
    while ( v12 );
    p_Owner4 = &g_pEspSys->Efm_tbl_5400[0].Owner_10;
    v14 = 0x100;
    do
    {
      if ( *p_Owner4 == owner )
        *p_Owner4 = 0xD6;
      p_Owner4 += 5;
      --v14;
    }
    while ( v14 );
    return 1;
  }
  else
  {
    if ( bErrDisp )
    {
      if ( owner < 0xD5 )
      {
        cLog::err_nullsubver(0, 0, "EspDataRease():OWNER[%s] is no regist", owner_name_tbl[owner]);
        return 0;
      }
      cLog::err_nullsubver(0, 0, "EspDataRease():OWNER[%x] is no regist", owner);
    }
    return 0;
  }
}

//======================================================================
// EspRoomInit
// FO: 0x001ADDB0 | RVA: 0x001AE9B0 | VA: 0x005AE9B0 | address: VERIFIED
// 1.1.0 FO: 0x001ADEE0 | RVA: 0x001AEAE0 | VA: 0x005AEAE0 | code: same
// called by: gameRoomInit
//======================================================================
void EspRoomInit()
{
  uint32_t v0;
  cEspSystem *espSystem;
  cEspSystem *espSystem2;
  cEspSystem *espSystem3;
  cEspSystem *espSystem4;
  uint8_t v5;
  TEX_OWNER *p_Owner;
  int v7;
  uint32_t *p_Owner2;
  int v9;
  uint32_t *p_Owner3;
  int v11;
  uint32_t *p_Owner4;
  int v13;
  uint32_t *p_Owner5;
  int v15;
  uint8_t v16;

  EffCrearRoomSeFunc();
  v0 = 0;
  g_pEspSys = (cEspSystem *)mem_alloc(0xC69Cu, 0, 0, 1, 0xDu);
  bzero(g_pEspSys, 0xC69Cu);
  espSystem = g_pEspSys;
  g_pEspSys->RstAreaState_C5F8 = 0;
  espSystem2 = g_pEspSys;
  g_pEspSys->Final_col_C628 = (GXColor)0xFFFFFFFF;
  espSystem2->bSetFinalCol_C624 = 1;
  g_pEspSys->pDmyEsp_C5F0 = &g_DmyEsp;
  pEffParentWorld = &g_EffParentWorld;
  PSMTXIdentity(g_EffParentWorld.mat_C);
  espSystem->EspArray_C5E0 = 0;
  espSystem->CoreKindTop_C5F4 = 0x5F;
  espSystem3 = g_pEspSys;
  *(uint32_t *)g_pEspSys->Core_kind_bits_C63C = 0;
  *(uint32_t *)&espSystem3->Core_kind_bits_C63C[4] = 0;
  *(uint32_t *)&espSystem3->Core_kind_bits_C63C[8] = 0;
  *(uint32_t *)&espSystem3->Core_kind_bits_C63C[0xC] = 0;
  *(uint32_t *)&espSystem3->Core_kind_bits_C63C[0x10] = 0;
  *(uint32_t *)&espSystem3->Core_kind_bits_C63C[0x14] = 0;
  *(uint32_t *)&espSystem3->Core_kind_bits_C63C[0x18] = 0;
  *(uint32_t *)&espSystem3->Core_kind_bits_C63C[0x1C] = 0;
  do
  {
    espSystem4 = g_pEspSys;
    v5 = 1 << (v0 & 7);
    v16 = v5;
    if ( (v5 & g_pEspSys->Core_kind_bits_C63C[(uint8_t)v0 >> 3]) != 0 )
    {
      cLog::err_nullsubver(0, 0, "setCoreKindBit() : already bit ON!");
      v5 = v16;
    }
    espSystem4->Core_kind_bits_C63C[(uint8_t)v0++ >> 3] |= v5;
  }
  while ( v0 < 0x5F );
  espSystem->SstSetFlag_C634 = 0xFFFFFFFF;
  p_Owner = &espSystem->Esp_tex_tbl_0[0].Owner_50;
  v7 = 0x100;
  do
  {
    *p_Owner = 0xD6;
    p_Owner += 0x15;
    --v7;
  }
  while ( v7 );
  p_Owner2 = &espSystem->Efm_tbl_5400[0].Owner_10;
  v9 = 0x100;
  do
  {
    *p_Owner2 = 0xD6;
    p_Owner2 += 5;
    --v9;
  }
  while ( v9 );
  p_Owner3 = &espSystem->Est_tbl_6800[0].Owner_8;
  v11 = 0xD7;
  do
  {
    *p_Owner3 = 0xD6;
    p_Owner3 += 3;
    --v11;
  }
  while ( v11 );
  p_Owner4 = &espSystem->Sst_tbl_7214[0].Owner_8;
  v13 = 0xD7;
  do
  {
    *p_Owner4 = 0xD6;
    p_Owner4 += 3;
    --v13;
  }
  while ( v13 );
  p_Owner5 = &espSystem->Path_tbl_7C28[0].Owner_8;
  v15 = 0xD7;
  do
  {
    *p_Owner5 = 0xD6;
    p_Owner5 += 3;
    --v15;
  }
  while ( v15 );
  EspDataLoad((uint32_t)pG->pCore_48 + pG->pCore_48[5], 0, ESP_DATALOAD_MULTI_OK);
  EspDataLoad((uint32_t)pG->pCore_48 + pG->pCore_48[0x14], 0xD5u, ESP_DATALOAD_MULTI_OK);
  memset(&EspEvModList, 0, sizeof(EspEvModList));
  g_nLoop = 0xC8;
}

//======================================================================
// dynInit_flt_857000_plusPi_6FCB50
// FO: 0x006FBF50 | RVA: 0x006FCB50 | VA: 0x00AFCB50 | address: VERIFIED
// 1.1.0 FO: 0x006FD2A0 | RVA: 0x006FDEA0 | VA: 0x00AFDEA0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_857000_plusPi_6FCB50()
{
  flt_857000 = flt_7FD6D0 + 3.141592741012573;
}

//======================================================================
// g_DmyEsp_initializer
// FO: 0x006FBF70 | RVA: 0x006FCB70 | VA: 0x00AFCB70 | address: VERIFIED
// 1.1.0 FO: 0x006FD2C0 | RVA: 0x006FDEC0 | VA: 0x00AFDEC0 | code: same
// called by: nobody found
//======================================================================
int g_DmyEsp_initializer()
{
  cEsp::cEsp(&g_DmyEsp);
  return atexit(g_DmyEsp_destructor);
}

//======================================================================
// g_EffParentWorld_initializer
// FO: 0x006FBF90 | RVA: 0x006FCB90 | VA: 0x00AFCB90 | address: VERIFIED
// 1.1.0 FO: 0x006FD2E0 | RVA: 0x006FDEE0 | VA: 0x00AFDEE0 | code: same
// called by: nobody found
//======================================================================
int g_EffParentWorld_initializer()
{
  PSMTXIdentity(g_EffParentWorld.mat_C);
  PSMTXIdentity(g_EffParentWorld.l_mat_3C);
  g_EffParentWorld.scale_AC.x = 1.0;
  g_EffParentWorld.scale_AC.y = 1.0;
  g_EffParentWorld.pParent_6C = 0;
  g_EffParentWorld.scale_AC.z = 1.0;
  g_EffParentWorld.r_scale_B8.x = 1.0;
  g_EffParentWorld.r_scale_B8.y = 1.0;
  g_EffParentWorld.r_scale_B8.z = 1.0;
  return atexit(g_EffParentWorld_destructor);
}

