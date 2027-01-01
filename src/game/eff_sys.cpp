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
//======================================================================
cCoord *__thiscall cCoord::cCoord(cCoord *this)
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
//======================================================================
void __thiscall cCoord::matUpdate(cCoord *this)
{
  float *v2; // edi

  v2 = this->l_mat_3C[0];
  RotMatrix(this->l_mat_3C, &this->ang_A0);
  TransMatrix((float (*)[4])v2, &this->pos_94);
  ScaleMatrix((float (*)[4])v2, &this->scale_AC);
  PSMTXCopy((const float (*)[4])v2, this->mat_C);
}

//======================================================================
// sub_1ACC40
// FO: 0x001AC040 | RVA: 0x001ACC40 | VA: 0x005ACC40 | address: VERIFIED
// 1.1.0 FO: 0x001AC170 | RVA: 0x001ACD70 | VA: 0x005ACD70 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
int __thiscall sub_1ACC40(void *this)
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
void __cdecl EspInit()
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
// C149: using guessed type int __cdecl j_DCStoreRange_nullsub(_DWORD, _DWORD);
// 856E80: using guessed type int g_EspCommonDisplayList;
// 856E84: using guessed type int dword_856E84;
// 856E88: using guessed type int dword_856E88;
// 856E8C: using guessed type int dword_856E8C;
// 856E90: using guessed type int dword_856E90;
// 856E94: using guessed type int dword_856E94;
// 856E98: using guessed type int dword_856E98;
// 856E9C: using guessed type int dword_856E9C;
// 856EA0: using guessed type int dword_856EA0;

//======================================================================
// EffAreaDataLoad
// FO: 0x001AC110 | RVA: 0x001ACD10 | VA: 0x005ACD10 | address: VERIFIED
// 1.1.0 FO: 0x001AC240 | RVA: 0x001ACE40 | VA: 0x005ACE40 | code: same
// called by: gameRoomInit
//======================================================================
BOOL __cdecl EffAreaDataLoad(ESP_AREA_FULL *ear_addr)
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
TEX_WK *__cdecl EspGetTexWk(ESP_ID id, BOOL bNoDispErrMsg)
{
  TEX_WK *result; // eax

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
void __cdecl EspTexSet(ESP_ID id, uint32_t ptn_no)
{
  TEX_WK *v2; // esi
  int v3; // eax

  v2 = &g_pEspSys->Esp_tex_tbl_0[id];
  if ( v2->Owner_50 == 0xD6 )
  {
    cLog::err_nullsubver(0, 0, "ESP : TexId[%x] no data", id);
  }
  else
  {
    GXLoadTexObj(&v2->pTex_obj_start_0[ptn_no], (GXTexMapID)0);
    v3 = *((_DWORD *)v2->ptr_14 + 1);
    if ( v3 == 8 || v3 == 9 )
      GXLoadTlut_nullsub(&v2->Tlut_obj_8, 0);
    GXLoadTexMtxImm(v2->_Mtx_18[0], 0x1Eu, (GXTexMtxType)1);
  }
}

//======================================================================
// EspGetTexObj
// FO: 0x001AC250 | RVA: 0x001ACE50 | VA: 0x005ACE50 | address: VERIFIED
// 1.1.0 FO: 0x001AC380 | RVA: 0x001ACF80 | VA: 0x005ACF80 | code: same
// called by: DrawFootShadow, Espgen42_Move00, Espgen42_SetFreeWork, Espgen42_TransSub, Espgen43_TransSub, Espgen45_Move00, Espgen45_SetFreeWork, Espgen45_TransSub
//======================================================================
GXTexObj *__cdecl EspGetTexObj(ESP_ID id, uint32_t ptn_no)
{
  TEX_WK *v2; // ecx

  v2 = &g_pEspSys->Esp_tex_tbl_0[id];
  if ( v2->Owner_50 != 0xD6 )
    return &v2->pTex_obj_start_0[ptn_no];
  cLog::err_nullsubver(0, 0, "ESP : TEX_ID[%x] no data", id);
  return 0;
}

//======================================================================
// EspGetTlutObj
// FO: 0x001AC2B0 | RVA: 0x001ACEB0 | VA: 0x005ACEB0 | address: VERIFIED
// 1.1.0 FO: 0x001AC3E0 | RVA: 0x001ACFE0 | VA: 0x005ACFE0 | code: same
// called by: Espgen43_TransSub
//======================================================================
GXTlutObj *__cdecl EspGetTlutObj(unsigned __int8 a1)
{
  TEX_WK *v1; // eax
  int v2; // ecx

  v1 = &g_pEspSys->Esp_tex_tbl_0[a1];
  if ( v1->Owner_50 == 0xD6 )
  {
    cLog::err_nullsubver(0, 0, "ESP : TEX_ID[%x] no data", a1);
  }
  else
  {
    v2 = *((_DWORD *)v1->ptr_14 + 1);
    if ( v2 == 8 || v2 == 9 )
      return &v1->Tlut_obj_8;
  }
  return 0;
}

//======================================================================
// EspGetTplAddr
// FO: 0x001AC320 | RVA: 0x001ACF20 | VA: 0x005ACF20 | address: VERIFIED
// 1.1.0 FO: 0x001AC450 | RVA: 0x001AD050 | VA: 0x005AD050 | code: same
// called by: cEsp4e::SetFreeWork
//======================================================================
BOOL __cdecl EspGetTplAddr(ESP_ID id, uint32_t *pTpl_addr)
{
  TEX_WK *v2; // eax

  v2 = &g_pEspSys->Esp_tex_tbl_0[id];
  if ( v2->Owner_50 == 0xD6 )
    return 0;
  *pTpl_addr = v2->Tpl_addr_48;
  return 1;
}

//======================================================================
// EspGetTexOwner
// FO: 0x001AC360 | RVA: 0x001ACF60 | VA: 0x005ACF60 | address: VERIFIED
// 1.1.0 FO: 0x001AC490 | RVA: 0x001AD090 | VA: 0x005AD090 | code: same
// called by: nobody found
//======================================================================
BOOL __cdecl EspGetTexOwner(ESP_ID id, uint32_t *pOwner)
{
  TEX_WK *v2; // eax

  v2 = &g_pEspSys->Esp_tex_tbl_0[id];
  *pOwner = v2->Owner_50;
  return v2->Owner_50 != 0xD6;
}

//======================================================================
// EspGetAnmAddr
// FO: 0x001AC3A0 | RVA: 0x001ACFA0 | VA: 0x005ACFA0 | address: VERIFIED
// 1.1.0 FO: 0x001AC4D0 | RVA: 0x001AD0D0 | VA: 0x005AD0D0 | code: same
// called by: Esp04_Trans, Esp08_Trans, Esp08_TransShimmer, Esp09_StripDrawPoly, Esp0f_Trans, Esp12_Trans, Esp16_Trans, Esp18_Trans (+7 more)
//======================================================================
BOOL __cdecl EspGetAnmAddr(ESP_ID id, cAnm **ppAnm)
{
  TEX_WK *v2; // eax

  v2 = &g_pEspSys->Esp_tex_tbl_0[id];
  if ( v2->Owner_50 == 0xD6 )
    return 0;
  *ppAnm = v2->Anm_addr_4C;
  return 1;
}

//======================================================================
// EspChkTexId
// FO: 0x001AC3E0 | RVA: 0x001ACFE0 | VA: 0x005ACFE0 | address: VERIFIED
// 1.1.0 FO: 0x001AC510 | RVA: 0x001AD110 | VA: 0x005AD110 | code: same
// called by: DrawFootShadow, EspSeqSet
//======================================================================
BOOL __cdecl EspChkTexId(ESP_ID id)
{
  return g_pEspSys->Esp_tex_tbl_0[id].Owner_50 != 0xD6;
}

//======================================================================
// EspCalcTplAddr
// FO: 0x001AC410 | RVA: 0x001AD010 | VA: 0x005AD010 | address: VERIFIED
// 1.1.0 FO: 0x001AC540 | RVA: 0x001AD140 | VA: 0x005AD140 | code: same
// called by: espTexRegist
//======================================================================
_DWORD *__usercall EspCalcTplAddr@<eax>(_DWORD *result@<eax>)
{
  unsigned int v1; // esi
  int v2; // ecx
  int v3; // edx
  int v4; // ecx
  char *v5; // edx

  if ( result )
  {
    if ( *result )
    {
      result[2] += result;
      v1 = 0;
      for ( *result = 0; v1 < result[1]; ++v1 )
      {
        v2 = result[2];
        *(_DWORD *)(v2 + 8 * v1) += result;
        *(_DWORD *)(*(_DWORD *)(v2 + 8 * v1) + 8) += result;
        v3 = *(_DWORD *)(v2 + 8 * v1 + 4);
        v4 = v2 + 8 * v1;
        if ( v3 )
        {
          v5 = (char *)result + v3;
          *(_DWORD *)(v4 + 4) = v5;
          *((_DWORD *)v5 + 2) += result;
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
//======================================================================
BOOL __usercall estRegist@<eax>(uint32_t est_head_addr, ESP_ID_HEADER *pIdTbl, uint32_t owner@<eax>)
{
  EST_WK *v4; // ecx

  if ( owner < 0xD7 )
  {
    v4 = &g_pEspSys->Est_tbl_6800[owner];
    if ( g_pEspSys->Est_tbl_6800[owner].Owner_8 == 0xD6 )
    {
      v4->Head_addr_0 = est_head_addr;
      v4->Owner_8 = owner;
      v4->pIdTbl_4 = pIdTbl;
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
// 7FD378: using guessed type char *owner_name_tbl[213];

//======================================================================
// EspGetEstAddr
// FO: 0x001AC550 | RVA: 0x001AD150 | VA: 0x005AD150 | address: VERIFIED
// 1.1.0 FO: 0x001AC680 | RVA: 0x001AD280 | VA: 0x005AD280 | code: same
// called by: EspEstSetSelect, EspSetEatEffect, EspSetWaterBomb, EspSetWaterFireBomb, EspSetWaterFlashBomb, EspSetWaterHitmark, EstSetEm10WaterFall, EstSet_0 (+7 more)
//======================================================================
uint32_t __cdecl EspGetEstAddr(uint32_t owner, EST_ID id, BOOL NoErrDisp)
{
  ESP_ID_HEADER *pIdTbl_4; // esi
  uint32_t v5; // eax
  ESP_ID_WK *Id_data; // ecx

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
      pIdTbl_4 = g_pEspSys->Est_tbl_6800[owner].pIdTbl_4;
      v5 = 0;
      if ( !pIdTbl_4->Num_0 )
        goto LABEL_17;
      Id_data = pIdTbl_4->Id_data;
      while ( Id_data->Id_0 != id )
      {
        ++v5;
        ++Id_data;
        if ( v5 >= pIdTbl_4->Num_0 )
          goto LABEL_17;
      }
      if ( v5 != 0xFFFFFFFF )
      {
        return g_pEspSys->Est_tbl_6800[owner].Head_addr_0
             + *(_DWORD *)(g_pEspSys->Est_tbl_6800[owner].Head_addr_0 + 4 * v5 + 4);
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
// 7FD378: using guessed type char *owner_name_tbl[213];

//======================================================================
// EspGetPathAddr
// FO: 0x001AC700 | RVA: 0x001AD300 | VA: 0x005AD300 | address: VERIFIED
// 1.1.0 FO: 0x001AC830 | RVA: 0x001AD430 | VA: 0x005AD430 | code: same
// called by: cEsp06::SetFreeWork, espgen02_Update
//======================================================================
uint32_t __cdecl EspGetPathAddr(uint32_t owner, PATH_ID id)
{
  ESP_ID_HEADER *pIdTbl_4; // esi
  uint32_t v4; // eax
  ESP_ID_WK *Id_data; // ecx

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
      pIdTbl_4 = g_pEspSys->Path_tbl_7C28[owner].pIdTbl_4;
      v4 = 0;
      if ( !pIdTbl_4->Num_0 )
        goto LABEL_14;
      Id_data = pIdTbl_4->Id_data;
      while ( Id_data->Id_0 != id )
      {
        ++v4;
        ++Id_data;
        if ( v4 >= pIdTbl_4->Num_0 )
          goto LABEL_14;
      }
      if ( v4 != 0xFFFFFFFF )
      {
        return g_pEspSys->Path_tbl_7C28[owner].Head_addr_0
             + *(_DWORD *)(g_pEspSys->Path_tbl_7C28[owner].Head_addr_0 + 4 * v4 + 4);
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
// 7FD378: using guessed type char *owner_name_tbl[213];

//======================================================================
// sstRegist
// FO: 0x001AC840 | RVA: 0x001AD440 | VA: 0x005AD440 | address: VERIFIED
// 1.1.0 FO: 0x001AC970 | RVA: 0x001AD570 | VA: 0x005AD570 | code: same
// called by: EspDataLoad
//======================================================================
BOOL __usercall sstRegist@<eax>(uint32_t sst_head_addr, ESP_ID_HEADER *pIdTbl, uint32_t owner@<eax>)
{
  SST_WK *v4; // ecx

  if ( owner < 0xD7 )
  {
    v4 = &g_pEspSys->Sst_tbl_7214[owner];
    if ( g_pEspSys->Sst_tbl_7214[owner].Owner_8 == 0xD6 )
    {
      v4->Head_addr_0 = sst_head_addr;
      v4->Owner_8 = owner;
      v4->pIdTbl_4 = pIdTbl;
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
// 7FD378: using guessed type char *owner_name_tbl[213];

//======================================================================
// pathRegist
// FO: 0x001AC920 | RVA: 0x001AD520 | VA: 0x005AD520 | address: VERIFIED
// 1.1.0 FO: 0x001ACA50 | RVA: 0x001AD650 | VA: 0x005AD650 | code: same
// called by: EspDataLoad
//======================================================================
BOOL __usercall pathRegist@<eax>(uint32_t path_head_addr, ESP_ID_HEADER *pIdTbl, uint32_t owner@<eax>)
{
  PATH_WK *v4; // ecx

  if ( owner < 0xD7 )
  {
    v4 = &g_pEspSys->Path_tbl_7C28[owner];
    if ( g_pEspSys->Path_tbl_7C28[owner].Owner_8 == 0xD6 )
    {
      v4->Head_addr_0 = path_head_addr;
      v4->Owner_8 = owner;
      v4->pIdTbl_4 = pIdTbl;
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
// 7FD378: using guessed type char *owner_name_tbl[213];

//======================================================================
// efmRegist
// FO: 0x001ACA00 | RVA: 0x001AD600 | VA: 0x005AD600 | address: VERIFIED
// 1.1.0 FO: 0x001ACB30 | RVA: 0x001AD730 | VA: 0x005AD730 | code: same
// called by: EspDataLoad, RoomEfmRegist, RoomEfmRegist_0
//======================================================================
BOOL __usercall efmRegist@<eax>(int pBin, int pTpl, int pMot, int pShp, EFM_ID id, uint32_t owner@<ecx>)
{
  EFM_WK *v7; // eax
  uint32_t Owner_10; // esi

  if ( owner >= 0xD7 )
  {
    cLog::err_nullsubver(0, 0, "efmRegist():OWNER_ID[%x] Invalid", owner);
    return 0;
  }
  v7 = &g_pEspSys->Efm_tbl_5400[id];
  Owner_10 = g_pEspSys->Efm_tbl_5400[id].Owner_10;
  if ( Owner_10 == 0xD6 )
  {
    v7->Bin_addr_0 = pBin;
    v7->Tpl_addr_4 = pTpl;
    v7->pMotionHeader_8 = (ESP_COMMON_HEADER *)pMot;
    v7->pShapeHeader_C = (ESP_COMMON_HEADER *)pShp;
    v7->Owner_10 = owner;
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
          owner_name_tbl[Owner_10]);
        return 0;
      }
      cLog::err_1(0, 0, "efmRegist(): ID[0x%x]:OWNER[%x] already used[%x].", id, owner, Owner_10);
    }
    return 0;
  }
}
// 1AD746: conditional instruction was optimized away because ecx.4>=D7u
// 42FF: using guessed type int j_cLog::err_1(_DWORD, _DWORD, const char *, ...);
// 7FD378: using guessed type char *owner_name_tbl[213];

//======================================================================
// estRelease
// FO: 0x001ACB20 | RVA: 0x001AD720 | VA: 0x005AD720 | address: VERIFIED
// 1.1.0 FO: 0x001ACC50 | RVA: 0x001AD850 | VA: 0x005AD850 | code: same
// called by: nobody found
//======================================================================
BOOL __usercall estRelease@<eax>(uint32_t owner@<edx>)
{
  uint32_t *p_Owner_8; // eax
  int v2; // ecx

  p_Owner_8 = &g_pEspSys->Est_tbl_6800[0].Owner_8;
  v2 = 0xD7;
  do
  {
    if ( *p_Owner_8 == owner )
      *p_Owner_8 = 0xD6;
    p_Owner_8 += 3;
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
//======================================================================
BOOL __usercall sstRelease@<eax>(uint32_t owner@<edx>)
{
  uint32_t *p_Owner_8; // eax
  int v2; // ecx

  p_Owner_8 = &g_pEspSys->Sst_tbl_7214[0].Owner_8;
  v2 = 0xD7;
  do
  {
    if ( *p_Owner_8 == owner )
      *p_Owner_8 = 0xD6;
    p_Owner_8 += 3;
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
//======================================================================
BOOL __usercall pathRelease@<eax>(uint32_t owner@<edx>)
{
  uint32_t *p_Owner_8; // eax
  int v2; // ecx

  p_Owner_8 = &g_pEspSys->Path_tbl_7C28[0].Owner_8;
  v2 = 0xD7;
  do
  {
    if ( *p_Owner_8 == owner )
      *p_Owner_8 = 0xD6;
    p_Owner_8 += 3;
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
//======================================================================
BOOL __usercall efmRelease@<eax>(uint32_t owner@<edx>)
{
  uint32_t *p_Owner_10; // eax
  int v2; // ecx

  p_Owner_10 = &g_pEspSys->Efm_tbl_5400[0].Owner_10;
  v2 = 0x100;
  do
  {
    if ( *p_Owner_10 == owner )
      *p_Owner_10 = 0xD6;
    p_Owner_10 += 5;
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
BOOL __cdecl EspGetEfmAddr(EFM_ID id, uint32_t *ppBin, uint32_t *ppTpl)
{
  EFM_WK *v3; // eax

  v3 = &g_pEspSys->Efm_tbl_5400[id];
  if ( g_pEspSys->Efm_tbl_5400[id].Owner_10 == 0xD6 )
    return 0;
  *ppBin = v3->Bin_addr_0;
  *ppTpl = v3->Tpl_addr_4;
  return 1;
}

//======================================================================
// EspGetEfmTplAddr
// FO: 0x001ACC30 | RVA: 0x001AD830 | VA: 0x005AD830 | address: VERIFIED
// 1.1.0 FO: 0x001ACD60 | RVA: 0x001AD960 | VA: 0x005AD960 | code: same
// called by: Et01_init, Et02_init, Et03_init, Et04_init, Et05_init, Et0a_init, Et0b_init, Et10_init (+20 more)
//======================================================================
BOOL __cdecl EspGetEfmTplAddr(EFM_ID id, uint32_t *ppTpl)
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
BOOL __cdecl EspGetEfmMotAddr(EFM_ID id, uint32_t no, uint32_t *ppMot)
{
  ESP_COMMON_HEADER *pMotionHeader_8; // eax

  if ( g_pEspSys->Efm_tbl_5400[id].Owner_10 == 0xD6 )
    return 0;
  pMotionHeader_8 = g_pEspSys->Efm_tbl_5400[id].pMotionHeader_8;
  if ( !pMotionHeader_8 || no >= pMotionHeader_8->Num_0 )
    return 0;
  *ppMot = (uint32_t)pMotionHeader_8 + pMotionHeader_8->Offset_4[no];
  return 1;
}

//======================================================================
// EspGetEfmShpAddr
// FO: 0x001ACCE0 | RVA: 0x001AD8E0 | VA: 0x005AD8E0 | address: VERIFIED
// 1.1.0 FO: 0x001ACE10 | RVA: 0x001ADA10 | VA: 0x005ADA10 | code: same
// called by: nobody found
//======================================================================
BOOL __cdecl EspGetEfmShpAddr(EFM_ID id, uint32_t no, uint32_t *ppShp)
{
  ESP_COMMON_HEADER *pShapeHeader_C; // eax

  if ( g_pEspSys->Efm_tbl_5400[id].Owner_10 == 0xD6 )
    return 0;
  pShapeHeader_C = g_pEspSys->Efm_tbl_5400[id].pShapeHeader_C;
  if ( !pShapeHeader_C || no >= pShapeHeader_C->Num_0 )
    return 0;
  *ppShp = (uint32_t)pShapeHeader_C + pShapeHeader_C->Offset_4[no];
  return 1;
}

//======================================================================
// clearCoreKindBits
// FO: 0x001ACD40 | RVA: 0x001AD940 | VA: 0x005AD940 | address: VERIFIED
// 1.1.0 FO: 0x001ACE70 | RVA: 0x001ADA70 | VA: 0x005ADA70 | code: same
// called by: nobody found
//======================================================================
void __cdecl clearCoreKindBits()
{
  cEspSystem *v0; // eax

  v0 = g_pEspSys;
  *(_DWORD *)g_pEspSys->Core_kind_bits_C63C = 0;
  *(_DWORD *)&v0->Core_kind_bits_C63C[4] = 0;
  *(_DWORD *)&v0->Core_kind_bits_C63C[8] = 0;
  *(_DWORD *)&v0->Core_kind_bits_C63C[0xC] = 0;
  *(_DWORD *)&v0->Core_kind_bits_C63C[0x10] = 0;
  *(_DWORD *)&v0->Core_kind_bits_C63C[0x14] = 0;
  *(_DWORD *)&v0->Core_kind_bits_C63C[0x18] = 0;
  *(_DWORD *)&v0->Core_kind_bits_C63C[0x1C] = 0;
}

//======================================================================
// getCoreKindBit
// FO: 0x001ACD90 | RVA: 0x001AD990 | VA: 0x005AD990 | address: VERIFIED
// 1.1.0 FO: 0x001ACEC0 | RVA: 0x001ADAC0 | VA: 0x005ADAC0 | code: same
// called by: nobody found
//======================================================================
BOOL __usercall getCoreKindBit@<eax>(uint8_t no@<al>)
{
  return ((unsigned __int8)(1 << (no & 7)) & g_pEspSys->Core_kind_bits_C63C[no >> 3]) != 0;
}

//======================================================================
// setCoreKindBit
// FO: 0x001ACDC0 | RVA: 0x001AD9C0 | VA: 0x005AD9C0 | address: VERIFIED
// 1.1.0 FO: 0x001ACEF0 | RVA: 0x001ADAF0 | VA: 0x005ADAF0 | code: same
// called by: EspPullCoreKind, EspRoomInit
//======================================================================
uint8_t *__cdecl setCoreKindBit(uint8_t no)
{
  unsigned __int8 v1; // dl
  cEspSystem *v2; // esi
  unsigned __int8 v4; // [esp+13h] [ebp+Bh]

  v1 = 1 << (no & 7);
  v2 = g_pEspSys;
  v4 = v1;
  if ( (v1 & g_pEspSys->Core_kind_bits_C63C[no >> 3]) != 0 )
  {
    cLog::err_nullsubver(0, 0, "setCoreKindBit() : already bit ON!");
    v1 = v4;
  }
  v2->Core_kind_bits_C63C[no >> 3] |= v1;
  return &v2->Core_kind_bits_C63C[no >> 3];
}

//======================================================================
// resetCoreKindBit
// FO: 0x001ACE30 | RVA: 0x001ADA30 | VA: 0x005ADA30 | address: VERIFIED
// 1.1.0 FO: 0x001ACF60 | RVA: 0x001ADB60 | VA: 0x005ADB60 | code: same
// called by: EspPushCoreKind
//======================================================================
void __cdecl resetCoreKindBit(uint8_t no)
{
  uint8_t v1; // dl
  unsigned __int8 v2; // bl
  cEspSystem *v3; // esi

  v1 = no;
  v2 = 1 << (no & 7);
  v3 = g_pEspSys;
  if ( (v2 & g_pEspSys->Core_kind_bits_C63C[no >> 3]) == 0 )
  {
    cLog::err_nullsubver(0, 0, "resetCoreKindBit() : already bit OFF!");
    v1 = no;
  }
  v3->Core_kind_bits_C63C[v1 >> 3] &= ~v2;
}

//======================================================================
// EspPullCoreKind
// FO: 0x001ACEA0 | RVA: 0x001ADAA0 | VA: 0x005ADAA0 | address: VERIFIED
// 1.1.0 FO: 0x001ACFD0 | RVA: 0x001ADBD0 | VA: 0x005ADBD0 | code: same
// called by: GetCtrlDragon, R103Init, R113Init, R11cInit, R135Init, R136Init, R200Init, R204Init (+53 more)
//======================================================================
uint8_t __cdecl EspPullCoreKind()
{
  cEspSystem *v0; // edi
  uint8_t result; // al
  int v2; // ebx
  unsigned __int8 v3; // dl
  unsigned __int8 v4; // [esp+Fh] [ebp-1h]

  v0 = g_pEspSys;
  result = 0;
  v2 = 0;
  while ( ((unsigned __int8)(1 << (v2 & 7)) & g_pEspSys->Core_kind_bits_C63C[(unsigned __int8)v2 >> 3]) != 0 )
  {
    if ( (unsigned int)++v2 >= 0xFF )
      return result;
  }
  v3 = 1 << (v2 & 7);
  v4 = v3;
  if ( (v3 & g_pEspSys->Core_kind_bits_C63C[(unsigned __int8)v2 >> 3]) != 0 )
  {
    cLog::err_nullsubver(0, 0, "setCoreKindBit() : already bit ON!");
    v3 = v4;
  }
  v0->Core_kind_bits_C63C[(unsigned __int8)v2 >> 3] |= v3;
  return v2;
}
// 1ADC53: conditional instruction was optimized away because bl.1!=FF

//======================================================================
// EspPushCoreKind
// FO: 0x001ACF70 | RVA: 0x001ADB70 | VA: 0x005ADB70 | address: VERIFIED
// 1.1.0 FO: 0x001AD0A0 | RVA: 0x001ADCA0 | VA: 0x005ADCA0 | code: same
// called by: SceAtItemEmItemDelete, sceAtDeleteItem, sceAtItemEffDelete
//======================================================================
BOOL __cdecl EspPushCoreKind(uint8_t kind)
{
  uint8_t v1; // dl
  unsigned __int8 v2; // bl
  cEspSystem *v3; // esi

  v1 = kind;
  v2 = 1 << (kind & 7);
  v3 = g_pEspSys;
  if ( (v2 & g_pEspSys->Core_kind_bits_C63C[kind >> 3]) == 0 )
  {
    cLog::err_nullsubver(0, 0, "resetCoreKindBit() : already bit OFF!");
    v1 = kind;
  }
  v3->Core_kind_bits_C63C[v1 >> 3] &= ~v2;
  return 1;
}

//======================================================================
// cEspSystem::GetTexObjFlag
// FO: 0x001ACFE0 | RVA: 0x001ADBE0 | VA: 0x005ADBE0 | address: VERIFIED
// 1.1.0 FO: 0x001AD110 | RVA: 0x001ADD10 | VA: 0x005ADD10 | code: same
// called by: nobody found
//======================================================================
BOOL __thiscall cEspSystem::GetTexObjFlag(cEspSystem *this, uint32_t no)
{
  if ( no < 0x1F4 )
    return ((unsigned __int8)(1 << (no & 7)) & this->TexObj_flg_C598[no >> 3]) != 0;
  cLog::err_nullsubver(0, 0, "cEspSystem::GetTexObjFlag : TexNo over [%d/%d]", no, 0x1F4);
  return 0;
}

//======================================================================
// cEspSystem::SetTexObjFlag
// FO: 0x001AD050 | RVA: 0x001ADC50 | VA: 0x005ADC50 | address: VERIFIED
// 1.1.0 FO: 0x001AD180 | RVA: 0x001ADD80 | VA: 0x005ADD80 | code: same
// called by: nobody found
//======================================================================
void __thiscall cEspSystem::SetTexObjFlag(cEspSystem *this, uint32_t no, BOOL flg)
{
  char v4; // al
  uint8_t *v5; // ecx

  if ( no >= 0x1F4 )
    cLog::err_nullsubver(0, 0, "cEspSystem::GetTexObjFlag : TexNo over [%d/%d]", no, 0x1F4);
  v4 = 1 << (no & 7);
  v5 = &this->TexObj_flg_C598[no >> 3];
  if ( flg )
    *v5 |= v4;
  else
    *v5 &= ~v4;
}

//======================================================================
// EspGenGetMoveLoop
// FO: 0x001AD0C0 | RVA: 0x001ADCC0 | VA: 0x005ADCC0 | address: VERIFIED
// 1.1.0 FO: 0x001AD1F0 | RVA: 0x001ADDF0 | VA: 0x005ADDF0 | code: same
// called by: EspAddOtAfterRender, EspCallSeType, cEsp44::SetFreeWork
//======================================================================
uint32_t __cdecl EspGenGetMoveLoop()
{
  return g_nLoop;
}

//======================================================================
// EspGenSetMoveLoop
// FO: 0x001AD0D0 | RVA: 0x001ADCD0 | VA: 0x005ADCD0 | address: VERIFIED
// 1.1.0 FO: 0x001AD200 | RVA: 0x001ADE00 | VA: 0x005ADE00 | code: same
// called by: EspgenSeqSet, R519_break_heri_set, SstSet, break_heri_set, r11f_EventS11
//======================================================================
void __cdecl EspGenSetMoveLoop(uint32_t loop)
{
  g_nLoop = loop;
}

//======================================================================
// EspGenLoopMove
// FO: 0x001AD0E0 | RVA: 0x001ADCE0 | VA: 0x005ADCE0 | address: VERIFIED
// 1.1.0 FO: 0x001AD210 | RVA: 0x001ADE10 | VA: 0x005ADE10 | code: same
// called by: SstSet, SubScreenTask, gameMainLoop
//======================================================================
void __cdecl EspGenLoopMove()
{
  uint32_t v0; // eax
  uint32_t v1; // esi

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
BOOL __cdecl EffIsSetFinalCol()
{
  return g_pEspSys->bSetFinalCol_C624;
}

//======================================================================
// EffGetFinalCol
// FO: 0x001AD160 | RVA: 0x001ADD60 | VA: 0x005ADD60 | address: VERIFIED
// 1.1.0 FO: 0x001AD290 | RVA: 0x001ADE90 | VA: 0x005ADE90 | code: same
// called by: cEsp::ChannelSet
//======================================================================
void __cdecl EffGetFinalCol(GXColor *Ret_col)
{
  *Ret_col = g_pEspSys->Final_col_C628;
}

//======================================================================
// EffSetFinalCol
// FO: 0x001AD1A0 | RVA: 0x001ADDA0 | VA: 0x005ADDA0 | address: VERIFIED
// 1.1.0 FO: 0x001AD2D0 | RVA: 0x001ADED0 | VA: 0x005ADED0 | code: same
// called by: nobody found
//======================================================================
void __cdecl EffSetFinalCol(uint8_t r, uint8_t g, uint8_t b, uint8_t a)
{
  cEspSystem *v4; // eax

  v4 = g_pEspSys;
  g_pEspSys->Final_col_C628.b = b;
  v4->Final_col_C628.r = r;
  v4->Final_col_C628.g = g;
  v4->Final_col_C628.a = a;
  v4->bSetFinalCol_C624 = r == 0xFF && g == 0xFF && b == 0xFF && a == 0xFF;
}

//======================================================================
// GetAreaState
// FO: 0x001AD210 | RVA: 0x001ADE10 | VA: 0x005ADE10 | address: VERIFIED
// 1.1.0 FO: 0x001AD340 | RVA: 0x001ADF40 | VA: 0x005ADF40 | code: same
// called by: nobody found
//======================================================================
BOOL __usercall GetAreaState@<eax>(uint32_t no@<ecx>)
{
  return (g_pEspSys->RstAreaState_C5F8 & (1 << no)) != 0;
}

//======================================================================
// SetAreaState
// FO: 0x001AD230 | RVA: 0x001ADE30 | VA: 0x005ADE30 | address: VERIFIED
// 1.1.0 FO: 0x001AD360 | RVA: 0x001ADF60 | VA: 0x005ADF60 | code: same
// called by: nobody found
//======================================================================
void __usercall SetAreaState(int no@<ecx>, BOOL flg)
{
  int v2; // eax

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
BOOL __cdecl EffGetAreaState(uint32_t no)
{
  return (g_pEspSys->RstAreaState_C5F8 & (1 << no)) != 0;
}

//======================================================================
// EffSetAreaState
// FO: 0x001AD2A0 | RVA: 0x001ADEA0 | VA: 0x005ADEA0 | address: VERIFIED
// 1.1.0 FO: 0x001AD3D0 | RVA: 0x001ADFD0 | VA: 0x005ADFD0 | code: same
// called by: EffAreaUpdate
//======================================================================
void __cdecl EffSetAreaState(uint32_t no, BOOL flg)
{
  int v2; // esi
  int v3; // ebx

  v2 = 1 << no;
  if ( (((1 << no) & g_pEspSys->RstAreaState_C5F8) != 0) != flg )
  {
    if ( flg )
    {
      SstSet(1u, no, (ESP_CORE_KIND)(no + 0xC), 0, 0x2Fu, 0);
    }
    else
    {
      v3 = (unsigned __int8)(no + 0xC);
      EffectEspDelete(ESP_CORE_FLAG_NONE, no + 0xC, 0, 0);
      EffectEspgenDelete(ESP_CORE_FLAG_NONE, v3, 0);
      EffectEfmDelete(ESP_CORE_FLAG_NONE, v3, 0);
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
void __cdecl EffSetToolState(uint8_t state)
{
  g_pEspSys->ToolState_C5F5 |= state;
}

//======================================================================
// EffGetToolState
// FO: 0x001AD380 | RVA: 0x001ADF80 | VA: 0x005ADF80 | address: VERIFIED
// 1.1.0 FO: 0x001AD4B0 | RVA: 0x001AE0B0 | VA: 0x005AE0B0 | code: same
// called by: r119_ThunderFlagOn, r131_ThunderFlagOn, r132_ThunderFlagOn
//======================================================================
uint8_t __cdecl EffGetToolState()
{
  return g_pEspSys->ToolState_C5F5;
}

//======================================================================
// EffClearToolState
// FO: 0x001AD390 | RVA: 0x001ADF90 | VA: 0x005ADF90 | address: VERIFIED
// 1.1.0 FO: 0x001AD4C0 | RVA: 0x001AE0C0 | VA: 0x005AE0C0 | code: same
// called by: SubScreenTask, gameMainLoop
//======================================================================
void __cdecl EffClearToolState()
{
  g_pEspSys->ToolState_C5F5 = 0;
}

//======================================================================
// EffSetToolStateCallBack
// FO: 0x001AD3A0 | RVA: 0x001ADFA0 | VA: 0x005ADFA0 | address: VERIFIED
// 1.1.0 FO: 0x001AD4D0 | RVA: 0x001AE0D0 | VA: 0x005AE0D0 | code: same
// called by: r10c_ThunderMove, r117_ThunderMove, r118_ThunderMove, r119_ThunderMove, r11b_ThunderMove, r130_ThunderMove, r131_ThunderMove, r132_ThunderMove (+2 more)
//======================================================================
void __cdecl EffSetToolStateCallBack(uint8_t bit, uint32_t pFuncOn, uint32_t pFuncOff)
{
  cEspSystem *v3; // eax

  v3 = g_pEspSys;
  g_pEspSys->toolStateCallbacks_flagOn[bit] = pFuncOn;
  v3->toolStateCallbacks_flagOff[bit] = pFuncOff;
}

//======================================================================
// EffCallToolStateCallBack
// FO: 0x001AD3D0 | RVA: 0x001ADFD0 | VA: 0x005ADFD0 | address: VERIFIED
// 1.1.0 FO: 0x001AD500 | RVA: 0x001AE100 | VA: 0x005AE100 | code: same
// called by: gameMainLoop
//======================================================================
void __cdecl EffCallToolStateCallBack()
{
  void (*v0)(void); // eax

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
BOOL __cdecl RoomEfmRegist(cModel *pMod, EFM_ID id)
{
  cModelInfo *pModelInfo_15C; // eax
  cModelData *modelData_addr_C; // esi
  uint32_t tpl_addr_10; // edi
  EFM_WK *v5; // eax
  uint32_t Owner_10; // edx

  pModelInfo_15C = pMod->pModelInfo_15C;
  modelData_addr_C = pModelInfo_15C->modelData_addr_C;
  tpl_addr_10 = (uint32_t)pModelInfo_15C->tpl_addr_10;
  v5 = &g_pEspSys->Efm_tbl_5400[id];
  Owner_10 = g_pEspSys->Efm_tbl_5400[id].Owner_10;
  if ( Owner_10 == 0xD6 )
  {
    g_pEspSys->Efm_tbl_5400[id].Tpl_addr_4 = tpl_addr_10;
    v5->Bin_addr_0 = (uint32_t)modelData_addr_C;
    v5->pMotionHeader_8 = 0;
    v5->pShapeHeader_C = 0;
    v5->Owner_10 = 1;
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
        owner_name_tbl[Owner_10]);
    return 0;
  }
}
// 42FF: using guessed type int j_cLog::err_1(_DWORD, _DWORD, const char *, ...);
// 7FD378: using guessed type char *owner_name_tbl[213];
// 7FD37C: using guessed type char *off_7FD37C[212];

//======================================================================
// RoomEfmRegist_0
// FO: 0x001AD4B0 | RVA: 0x001AE0B0 | VA: 0x005AE0B0 | address: VERIFIED
// 1.1.0 FO: 0x001AD5E0 | RVA: 0x001AE1E0 | VA: 0x005AE1E0 | code: same
// GameCube name: RoomEfmRegist
// called by: R11cInit, R135Init
//======================================================================
BOOL __cdecl RoomEfmRegist_0(uint32_t pBin, uint32_t pTpl, EFM_ID id)
{
  EFM_WK *v3; // eax
  uint32_t Owner_10; // edx

  v3 = &g_pEspSys->Efm_tbl_5400[id];
  Owner_10 = g_pEspSys->Efm_tbl_5400[id].Owner_10;
  if ( Owner_10 == 0xD6 )
  {
    v3->Bin_addr_0 = pBin;
    v3->Tpl_addr_4 = pTpl;
    v3->pMotionHeader_8 = 0;
    v3->pShapeHeader_C = 0;
    v3->Owner_10 = 1;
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
        owner_name_tbl[Owner_10]);
    return 0;
  }
}
// 42FF: using guessed type int j_cLog::err_1(_DWORD, _DWORD, const char *, ...);
// 7FD378: using guessed type char *owner_name_tbl[213];
// 7FD37C: using guessed type char *off_7FD37C[212];

//======================================================================
// cCoord::cCoord_dtor
// FO: 0x001AD550 | RVA: 0x001AE150 | VA: 0x005AE150 | address: VERIFIED
// 1.1.0 FO: 0x001AD680 | RVA: 0x001AE280 | VA: 0x005AE280 | code: same
// GameCube name: cCoord::~cCoord
// called by: nobody found
//======================================================================
cUnit_vtbl **__thiscall cCoord::cCoord_dtor(cUnit_vtbl **this, int a2)
{
  *(this + 1) = (cUnit_vtbl *)((unsigned int)*(this + 1) & 0xFFFFF9FE);
  *this = &cUnit::`vftable';
  return this;
}

//======================================================================
// EspPullTexObj
// FO: 0x001AD570 | RVA: 0x001AE170 | VA: 0x005AE170 | address: VERIFIED
// 1.1.0 FO: 0x001AD6A0 | RVA: 0x001AE2A0 | VA: 0x005AE2A0 | code: same
// called by: espTexRegist
//======================================================================
GXTexObj *__cdecl EspPullTexObj(uint32_t num)
{
  uint32_t v1; // eax
  cEspSystem *v2; // ebx
  unsigned int v3; // esi
  int v4; // edi
  uint32_t v5; // edi
  char v6; // dl
  uint8_t *v7; // eax
  GXTexObj *numa; // [esp+14h] [ebp+8h]

  v1 = num;
  v2 = g_pEspSys;
  v3 = 0;
  v4 = 0;
  if ( num )
  {
    while ( 1 )
    {
      if ( v4 + v3 < 0x1F4 )
      {
        if ( ((unsigned __int8)(1 << ((v4 + v3) & 7)) & v2->TexObj_flg_C598[(v4 + v3) >> 3]) != 0 )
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
        v1 = num;
        goto LABEL_10;
      }
    }
    cLog::err_nullsubver(0, 0, "ESP_PullTexObj(): TEXOBJ MAX!!");
    return 0;
  }
  else
  {
LABEL_10:
    numa = &v2->Tex_obj_tbl_8718[v3];
    if ( v1 )
    {
      v5 = v1;
      do
      {
        if ( v3 >= 0x1F4 )
          cLog::err_nullsubver(0, 0, "cEspSystem::GetTexObjFlag : TexNo over [%d/%d]", v3, 0x1F4);
        v6 = 1 << (v3 & 7);
        v7 = &v2->TexObj_flg_C598[v3++ >> 3];
        *v7 |= v6;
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
//======================================================================
BOOL __usercall espTexRegist@<eax>(uint32_t tpl_addr, cAnm *anm_addr@<eax>, unsigned __int8 id, TEX_OWNER owner)
{
  TEX_WK *v4; // esi
  int Frames_8; // eax
  TEXPalette *v8; // ebx
  int v9; // ecx
  GXTexObj *v10; // eax
  GXTexObj *v11; // edi
  TEXDescriptor *v12; // ebx
  TEXHeader *textureHeader; // eax
  GXTexFmt format_4; // ecx
  uint32_t v15; // [esp-10h] [ebp-20h]
  TEXDescriptor *v16; // [esp+Ch] [ebp-4h]
  int v17; // [esp+Ch] [ebp-4h]
  uint32_t ida; // [esp+1Ch] [ebp+Ch]

  v4 = &g_pEspSys->Esp_tex_tbl_0[id];
  if ( v4->Owner_50 != 0xD6 )
    return 0;
  Frames_8 = anm_addr->Frames_8;
  v8 = (TEXPalette *)tpl_addr;
  v9 = *(_DWORD *)(tpl_addr + 4);
  if ( Frames_8 == v9 )
  {
    EspCalcTplAddr((_DWORD *)tpl_addr);
    v16 = TEXGet((TEXPalette *)tpl_addr, 0);
    v15 = anm_addr->Frames_8;
    v4->nTexObj_4 = v15;
    v10 = EspPullTexObj(v15);
    v4->pTex_obj_start_0 = v10;
    if ( v10 )
    {
      v4->ptr_14 = (uint8_t *)v16->textureHeader;
      v4->Tpl_addr_48 = tpl_addr;
      v4->Anm_addr_4C = anm_addr;
      v4->Owner_50 = owner;
      ida = 0;
      if ( v4->nTexObj_4 )
      {
        v17 = 0;
        while ( 1 )
        {
          v11 = &v4->pTex_obj_start_0[v17];
          v12 = TEXGet(v8, ida);
          textureHeader = v12->textureHeader;
          format_4 = v12->textureHeader->format_4;
          if ( format_4 == 8 || format_4 == 9 )
          {
            GXInitTexObjCI(
              v11,
              textureHeader->imgdata_8,
              textureHeader->w_2,
              textureHeader->h_0,
              format_4,
              (GXTexWrapMode)0,
              (GXTexWrapMode)0,
              0,
              0);
            GXInitTlutObj_nullsub(
              &v4->Tlut_obj_8,
              v12->CLUTHeader->data,
              v12->CLUTHeader->format,
              v12->CLUTHeader->numEntries);
            GXLoadTlut_nullsub(&v4->Tlut_obj_8, 0);
          }
          else
          {
            GXInitTexObj_0(
              v11,
              textureHeader->imgdata_8,
              textureHeader->w_2,
              textureHeader->h_0,
              format_4,
              (GXTexWrapMode)0,
              (GXTexWrapMode)0,
              0);
          }
          ++v17;
          if ( ++ida >= v4->nTexObj_4 )
            break;
          v8 = (TEXPalette *)tpl_addr;
        }
      }
      PSMTXIdentity(v4->_Mtx_18);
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
    cLog::err_nullsubver(0, 0, "ESP : ID[%02x] TEX/ANM ptn num diff[%d / %d]", id, v9, Frames_8);
    return 0;
  }
}

//======================================================================
// espTexRelease
// FO: 0x001AD890 | RVA: 0x001AE490 | VA: 0x005AE490 | address: VERIFIED
// 1.1.0 FO: 0x001AD9C0 | RVA: 0x001AE5C0 | VA: 0x005AE5C0 | code: same
// called by: EspDataRelease
//======================================================================
BOOL __cdecl espTexRelease(uint32_t owner)
{
  cEspSystem *v1; // eax
  uint16_t *p_nTexObj_4; // ebx
  unsigned int v3; // edi
  unsigned int v4; // edx
  unsigned int v5; // esi
  uint8_t *v6; // eax
  char v7; // cl
  int v9; // [esp+Ch] [ebp-8h]
  cEspSystem *v10; // [esp+10h] [ebp-4h]

  v1 = g_pEspSys;
  v10 = g_pEspSys;
  p_nTexObj_4 = &g_pEspSys->Esp_tex_tbl_0[0].nTexObj_4;
  v9 = 0x100;
  while ( 1 )
  {
    if ( *((_DWORD *)p_nTexObj_4 + 0x13) == owner )
    {
      v3 = (*((_DWORD *)p_nTexObj_4 + 0xFFFFFFFF) - (int)v1 - 0x8718) >> 5;
      v4 = v3 + *p_nTexObj_4;
      *((_DWORD *)p_nTexObj_4 + 0x13) = 0xD6;
      v5 = v3;
      if ( v3 < v4 )
      {
        do
        {
          if ( v5 >= 0x1F4 )
            cLog::err_nullsubver(0, 0, "cEspSystem::GetTexObjFlag : TexNo over [%d/%d]", v5, 0x1F4);
          v6 = &v10->TexObj_flg_C598[v5 >> 3];
          v7 = v5++ & 7;
          *v6 &= ~(1 << v7);
        }
        while ( v5 < v3 + *p_nTexObj_4 );
      }
    }
    p_nTexObj_4 += 0x2A;
    if ( !--v9 )
      break;
    v1 = v10;
  }
  return 1;
}

//======================================================================
// EspDataLoad
// FO: 0x001AD970 | RVA: 0x001AE570 | VA: 0x005AE570 | address: VERIFIED
// 1.1.0 FO: 0x001ADAA0 | RVA: 0x001AE6A0 | VA: 0x005AE6A0 | code: same
// called by: Em1dSet, Em1eSet, Em1fSet, Em20Set, EspEmDataSwapPop, EspRoomInit, Et01_init, Et02_init (+165 more)
//======================================================================
BOOL __cdecl EspDataLoad(uint32_t eff_addr, uint32_t owner, ESP_DATALOAD_FLG MultipleOK)
{
  cEspSystem *v3; // ecx
  BOOL result; // eax
  uint32_t v6; // edi
  uint8_t v7; // al
  int v8; // ebx
  uint32_t v9; // ecx
  uint32_t v10; // edx
  _DWORD *v11; // edi
  _DWORD *v12; // eax
  uint32_t v13; // ecx
  int v14; // ebx
  int v15; // edx
  int v16; // esi
  uint32_t v17; // eax
  int v18; // ecx
  int v19; // edx
  int v20; // esi
  int v21; // eax
  uint32_t v22; // [esp+4h] [ebp-10h]
  uint32_t v23; // [esp+4h] [ebp-10h]
  uint32_t v24; // [esp+8h] [ebp-Ch]
  _DWORD *v25; // [esp+8h] [ebp-Ch]
  int pMot; // [esp+Ch] [ebp-8h]
  int pMota; // [esp+Ch] [ebp-8h]
  int v28; // [esp+10h] [ebp-4h]
  EFM_ID *v29; // [esp+10h] [ebp-4h]
  unsigned __int8 *flag; // [esp+1Ch] [ebp+8h]
  _DWORD *flaga; // [esp+1Ch] [ebp+8h]

  v3 = g_pEspSys;
  if ( eff_addr )
  {
    v6 = owner;
    v7 = g_pEspSys->Regist_num_863C[owner];
    if ( v7 < 0xC8u )
      g_pEspSys->Regist_num_863C[owner] = v7 + 1;
    if ( v3->Regist_num_863C[owner] == 1 )
    {
      if ( *(_DWORD *)eff_addr == 0xB )
      {
        v8 = *(_DWORD *)(eff_addr + 4);
        v9 = eff_addr + *(_DWORD *)(eff_addr + 0x18);
        v10 = eff_addr + *(_DWORD *)(eff_addr + 0x1C);
        v24 = v9;
        pMot = v10;
        v28 = 0;
        if ( *(_DWORD *)(v8 + eff_addr) )
        {
          flag = (unsigned __int8 *)(v8 + eff_addr + 4);
          v11 = (_DWORD *)(v9 + 4);
          v22 = v10 - v9;
          while ( 1 )
          {
            espTexRegist(v9 + *v11, (cAnm *)(v10 + *(_DWORD *)((char *)v11 + v22)), *flag, (TEX_OWNER)owner);
            flag += 8;
            ++v11;
            if ( (unsigned int)++v28 >= *(_DWORD *)(v8 + eff_addr) )
              break;
            v10 = pMot;
            v9 = v24;
          }
          v6 = owner;
        }
        estRegist(eff_addr + *(_DWORD *)(eff_addr + 0x20), (ESP_ID_HEADER *)(eff_addr + *(_DWORD *)(eff_addr + 8)), v6);
        sstRegist(
          eff_addr + *(_DWORD *)(eff_addr + 0x24),
          (ESP_ID_HEADER *)(eff_addr + *(_DWORD *)(eff_addr + 0xC)),
          v6);
        pathRegist(
          eff_addr + *(_DWORD *)(eff_addr + 0x28),
          (ESP_ID_HEADER *)(eff_addr + *(_DWORD *)(eff_addr + 0x10)),
          v6);
        v12 = (_DWORD *)(eff_addr + *(_DWORD *)(eff_addr + 0x14));
        v13 = eff_addr + *(_DWORD *)(eff_addr + 0x2C);
        v14 = 0;
        v25 = v12;
        v23 = v13;
        if ( *v12 )
        {
          v29 = (EFM_ID *)(v12 + 1);
          flaga = (_DWORD *)(v13 + 4);
          while ( 1 )
          {
            v15 = *(_DWORD *)(*flaga + v13 + 8);
            v16 = *(_DWORD *)(*flaga + v13 + 0xC);
            v17 = v13 + *flaga;
            v18 = v17 + *(_DWORD *)(v17 + 4);
            v19 = v17 + v15;
            pMota = v16 ? v17 + v16 : 0;
            v20 = *(_DWORD *)(v17 + 0x10);
            v21 = v20 ? v20 + v17 : 0;
            efmRegist(v18, v19, pMota, v21, *v29, v6);
            ++flaga;
            v29 += 8;
            if ( (unsigned int)++v14 >= *v25 )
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
// 7FD378: using guessed type char *owner_name_tbl[213];

//======================================================================
// EspDataRelease
// FO: 0x001ADC60 | RVA: 0x001AE860 | VA: 0x005AE860 | address: VERIFIED
// 1.1.0 FO: 0x001ADD90 | RVA: 0x001AE990 | VA: 0x005AE990 | code: same
// called by: EspEmDataSwapPush, Event::ExeEndEvt, PlChangeData, cPlayer::weaponRelease, r101_Event30, r126_Event30, r127_Event30_mb, r202_operateCannon
//======================================================================
BOOL __cdecl EspDataRelease(uint32_t owner, BOOL bCountCheck, BOOL bErrDisp)
{
  cEspSystem *v3; // ecx
  uint8_t v4; // al
  uint8_t v6; // al
  uint32_t *p_Owner_8; // eax
  int v8; // ecx
  uint32_t *v9; // eax
  int v10; // ecx
  uint32_t *v11; // eax
  int v12; // ecx
  uint32_t *p_Owner_10; // eax
  int v14; // ecx

  v3 = g_pEspSys;
  v4 = g_pEspSys->Regist_num_863C[owner];
  if ( v4 )
  {
    v6 = v4 - 1;
    g_pEspSys->Regist_num_863C[owner] = v6;
    if ( bCountCheck )
    {
      if ( v6 )
        return 1;
    }
    else
    {
      v3->Regist_num_863C[owner] = 0;
    }
    espTexRelease(owner);
    p_Owner_8 = &g_pEspSys->Est_tbl_6800[0].Owner_8;
    v8 = 0xD7;
    do
    {
      if ( *p_Owner_8 == owner )
        *p_Owner_8 = 0xD6;
      p_Owner_8 += 3;
      --v8;
    }
    while ( v8 );
    v9 = &g_pEspSys->Sst_tbl_7214[0].Owner_8;
    v10 = 0xD7;
    do
    {
      if ( *v9 == owner )
        *v9 = 0xD6;
      v9 += 3;
      --v10;
    }
    while ( v10 );
    v11 = &g_pEspSys->Path_tbl_7C28[0].Owner_8;
    v12 = 0xD7;
    do
    {
      if ( *v11 == owner )
        *v11 = 0xD6;
      v11 += 3;
      --v12;
    }
    while ( v12 );
    p_Owner_10 = &g_pEspSys->Efm_tbl_5400[0].Owner_10;
    v14 = 0x100;
    do
    {
      if ( *p_Owner_10 == owner )
        *p_Owner_10 = 0xD6;
      p_Owner_10 += 5;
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
// 7FD378: using guessed type char *owner_name_tbl[213];

//======================================================================
// EspRoomInit
// FO: 0x001ADDB0 | RVA: 0x001AE9B0 | VA: 0x005AE9B0 | address: VERIFIED
// 1.1.0 FO: 0x001ADEE0 | RVA: 0x001AEAE0 | VA: 0x005AEAE0 | code: same
// called by: gameRoomInit
//======================================================================
void __cdecl EspRoomInit()
{
  unsigned int v0; // ebx
  cEspSystem *v1; // esi
  cEspSystem *v2; // eax
  cEspSystem *v3; // eax
  cEspSystem *v4; // edi
  unsigned __int8 v5; // dl
  TEX_OWNER *p_Owner_50; // eax
  int v7; // ecx
  uint32_t *p_Owner_10; // eax
  int v9; // ecx
  uint32_t *p_Owner_8; // eax
  int v11; // ecx
  uint32_t *v12; // eax
  int v13; // ecx
  uint32_t *v14; // eax
  int v15; // ecx
  unsigned __int8 v16; // [esp+13h] [ebp-1h]

  EffCrearRoomSeFunc();
  v0 = 0;
  g_pEspSys = (cEspSystem *)mem_alloc(0xC69Cu, 0, 0, 1, 0xDu);
  bzero(g_pEspSys, 0xC69Cu);
  v1 = g_pEspSys;
  g_pEspSys->RstAreaState_C5F8 = 0;
  v2 = g_pEspSys;
  g_pEspSys->Final_col_C628 = (GXColor)0xFFFFFFFF;
  v2->bSetFinalCol_C624 = 1;
  g_pEspSys->pDmyEsp_C5F0 = &g_DmyEsp;
  pEffParentWorld = &g_EffParentWorld;
  PSMTXIdentity(g_EffParentWorld.mat_C);
  v1->EspArray_C5E0 = 0;
  v1->CoreKindTop_C5F4 = 0x5F;
  v3 = g_pEspSys;
  *(_DWORD *)g_pEspSys->Core_kind_bits_C63C = 0;
  *(_DWORD *)&v3->Core_kind_bits_C63C[4] = 0;
  *(_DWORD *)&v3->Core_kind_bits_C63C[8] = 0;
  *(_DWORD *)&v3->Core_kind_bits_C63C[0xC] = 0;
  *(_DWORD *)&v3->Core_kind_bits_C63C[0x10] = 0;
  *(_DWORD *)&v3->Core_kind_bits_C63C[0x14] = 0;
  *(_DWORD *)&v3->Core_kind_bits_C63C[0x18] = 0;
  *(_DWORD *)&v3->Core_kind_bits_C63C[0x1C] = 0;
  do
  {
    v4 = g_pEspSys;
    v5 = 1 << (v0 & 7);
    v16 = v5;
    if ( (v5 & g_pEspSys->Core_kind_bits_C63C[(unsigned __int8)v0 >> 3]) != 0 )
    {
      cLog::err_nullsubver(0, 0, "setCoreKindBit() : already bit ON!");
      v5 = v16;
    }
    v4->Core_kind_bits_C63C[(unsigned __int8)v0++ >> 3] |= v5;
  }
  while ( v0 < 0x5F );
  v1->SstSetFlag_C634 = 0xFFFFFFFF;
  p_Owner_50 = &v1->Esp_tex_tbl_0[0].Owner_50;
  v7 = 0x100;
  do
  {
    *p_Owner_50 = 0xD6;
    p_Owner_50 += 0x15;
    --v7;
  }
  while ( v7 );
  p_Owner_10 = &v1->Efm_tbl_5400[0].Owner_10;
  v9 = 0x100;
  do
  {
    *p_Owner_10 = 0xD6;
    p_Owner_10 += 5;
    --v9;
  }
  while ( v9 );
  p_Owner_8 = &v1->Est_tbl_6800[0].Owner_8;
  v11 = 0xD7;
  do
  {
    *p_Owner_8 = 0xD6;
    p_Owner_8 += 3;
    --v11;
  }
  while ( v11 );
  v12 = &v1->Sst_tbl_7214[0].Owner_8;
  v13 = 0xD7;
  do
  {
    *v12 = 0xD6;
    v12 += 3;
    --v13;
  }
  while ( v13 );
  v14 = &v1->Path_tbl_7C28[0].Owner_8;
  v15 = 0xD7;
  do
  {
    *v14 = 0xD6;
    v14 += 3;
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
// 7FD6D0: using guessed type float flt_7FD6D0;
// 857000: using guessed type float flt_857000;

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

