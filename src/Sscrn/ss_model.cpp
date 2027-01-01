// Sscrn/ss_model.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 52 | FO 0x0037F400 .. 0x006FE300

#include "bio4.h"

// ---- Globals used only by this file ----
int dword_81D040 = 0; // weak | EXE VA 0x00C197D8 (1.1.0: 0x00C1D040) VERIFIED
int dword_81D044 = -1090519040; // weak | EXE VA 0x00C197DC (1.1.0: 0x00C1D044) VERIFIED
int dword_81D048 = 0; // weak | EXE VA 0x00C197E0 (1.1.0: 0x00C1D048) VERIFIED
float flt_81D050 = 1.0; // weak | EXE VA 0x00C197E8 (1.1.0: 0x00C1D050) VERIFIED
int dword_81D054 = 1146388480; // weak | EXE VA 0x00C197EC (1.1.0: 0x00C1D054) VERIFIED
int dword_81D058 = -995983360; // weak | EXE VA 0x00C197F0 (1.1.0: 0x00C1D058) VERIFIED
int dword_81D05C = 0; // weak | EXE VA 0x00C197F4 (1.1.0: 0x00C1D05C) VERIFIED
Vec pos0 = { -136.0, -30.719999, 118.85 }; // EXE VA 0x00C197FC (1.1.0: 0x00C1D064) LIKELY
int dword_81D074 = 0; // weak | EXE VA 0x00C1980C (1.1.0: 0x00C1D074) VERIFIED
int dword_81D078 = -1090519040; // weak | EXE VA 0x00C19810 (1.1.0: 0x00C1D078) VERIFIED
int dword_81D07C = 0; // weak | EXE VA 0x00C19814 (1.1.0: 0x00C1D07C) VERIFIED
float flt_81D084 = 1.0; // weak | EXE VA 0x00C1981C (1.1.0: 0x00C1D084) VERIFIED
int dword_81D088 = 1146388480; // weak | EXE VA 0x00C19820 (1.1.0: 0x00C1D088) VERIFIED
int dword_81D08C = -995983360; // weak | EXE VA 0x00C19824 (1.1.0: 0x00C1D08C) VERIFIED
int dword_81D090 = 0; // weak | EXE VA 0x00C19828 (1.1.0: 0x00C1D090) VERIFIED
int dword_81D098 = 0; // weak | EXE VA 0x00C19830 (1.1.0: 0x00C1D098) VERIFIED
int dword_81D09C = -1090519040; // weak | EXE VA 0x00C19834 (1.1.0: 0x00C1D09C) VERIFIED
int dword_81D0A0 = 0; // weak | EXE VA 0x00C19838 (1.1.0: 0x00C1D0A0) VERIFIED
int dword_81D0A8 = 1146388480; // weak | EXE VA 0x00C19840 (1.1.0: 0x00C1D0A8) VERIFIED
int dword_81D0AC = -995983360; // weak | EXE VA 0x00C19844 (1.1.0: 0x00C1D0AC) VERIFIED
int dword_81D0B0 = 0; // weak | EXE VA 0x00C19848 (1.1.0: 0x00C1D0B0) VERIFIED
float flt_81D0B8 = 1.0; // weak | EXE VA 0x00C19850 (1.1.0: 0x00C1D0B8) VERIFIED
int dword_81D0BC = 0; // weak | EXE VA 0x00C19854 (1.1.0: 0x00C1D0BC) VERIFIED
int dword_81D0C0 = -1090519040; // weak | EXE VA 0x00C19858 (1.1.0: 0x00C1D0C0) VERIFIED
int dword_81D0C4 = 0; // weak | EXE VA 0x00C1985C (1.1.0: 0x00C1D0C4) VERIFIED
float flt_81D0CC = 1.0; // weak | EXE VA 0x00C19864 (1.1.0: 0x00C1D0CC) VERIFIED
int dword_81D0D0 = 1146388480; // weak | EXE VA 0x00C19868 (1.1.0: 0x00C1D0D0) VERIFIED
int dword_81D0D4 = -995983360; // weak | EXE VA 0x00C1986C (1.1.0: 0x00C1D0D4) VERIFIED
int dword_81D0D8 = 0; // weak | EXE VA 0x00C19870 (1.1.0: 0x00C1D0D8) VERIFIED
int dword_81D0E0 = 0; // weak | EXE VA 0x00C19878 (1.1.0: 0x00C1D0E0) VERIFIED
int dword_81D0E4 = -1090519040; // weak | EXE VA 0x00C1987C (1.1.0: 0x00C1D0E4) VERIFIED
int dword_81D0E8 = 0; // weak | EXE VA 0x00C19880 (1.1.0: 0x00C1D0E8) VERIFIED
float flt_81D0F0 = 1.0; // weak | EXE VA 0x00C19888 (1.1.0: 0x00C1D0F0) VERIFIED
int dword_81D0F4 = 1146388480; // weak | EXE VA 0x00C1988C (1.1.0: 0x00C1D0F4) VERIFIED
int dword_81D0F8 = -995983360; // weak | EXE VA 0x00C19890 (1.1.0: 0x00C1D0F8) VERIFIED
int dword_81D0FC = 0; // weak | EXE VA 0x00C19894 (1.1.0: 0x00C1D0FC) VERIFIED
int dword_81D104 = 0; // weak | EXE VA 0x00C1989C (1.1.0: 0x00C1D104) VERIFIED
int dword_81D108 = -1097229926; // weak | EXE VA 0x00C198A0 (1.1.0: 0x00C1D108) VERIFIED
int dword_81D10C = 0; // weak | EXE VA 0x00C198A4 (1.1.0: 0x00C1D10C) VERIFIED
float flt_81D114 = 1.0; // weak | EXE VA 0x00C198AC (1.1.0: 0x00C1D114) VERIFIED
int dword_81D118 = 1146388480; // weak | EXE VA 0x00C198B0 (1.1.0: 0x00C1D118) VERIFIED
int dword_81D11C = -995409920; // weak | EXE VA 0x00C198B4 (1.1.0: 0x00C1D11C) VERIFIED
int dword_81D120 = 0; // weak | EXE VA 0x00C198B8 (1.1.0: 0x00C1D120) VERIFIED
float flt_81D12C = 1.5707964; // weak | EXE VA 0x00C198C4 (1.1.0: 0x00C1D12C) VERIFIED
float flt_87BA7C; // weak | EXE VA 0x00C781FC (1.1.0: 0x00C7BA7C) VERIFIED
Vec ang0; // EXE VA 0x00C78208 (1.1.0: 0x00C7BA88) LIKELY
int dword_87BA98; // weak | EXE VA 0x00C78218 (1.1.0: 0x00C7BA98) VERIFIED

//======================================================================
// weaponFilename
// FO: 0x0037F400 | RVA: 0x00380000 | VA: 0x00780000 | address: VERIFIED
// 1.1.0 FO: 0x003804C0 | RVA: 0x003810C0 | VA: 0x007810C0 | code: same
// called by: SubScreenTask, weaponChangeTask
//======================================================================
int weaponFilename(char *Buffer, int a2)
{
  int result;

  result = pG->curPlType_4FC8;
  switch ( pG->curPlType_4FC8 )
  {
    case PlayerType_Leon:
      switch ( a2 )
      {
        case 0:
        case 1:
        case 2:
        case 3:
        case 4:
        case 5:
        case 6:
        case 7:
        case 8:
        case 9:
        case 0xA:
        case 0xB:
        case 0xD:
        case 0xE:
        case 0xF:
        case 0x10:
        case 0x11:
        case 0x21:
          result = sprintf(Buffer, "SS/cmn/ss_wep%02d.dat", a2);
          break;
        case 0xC:
          if ( pG->plCostume_4FC9 == 4 )
            result = sprintf(Buffer, "SS/cmn/ss_wep55.dat");
          else
            result = sprintf(Buffer, "SS/cmn/ss_wep12.dat");
          break;
        case 0x13:
        case 0x16:
        case 0x17:
        case 0x19:
        case 0x1F:
        case 0x20:
          result = sprintf(Buffer, "SS/cmn/ss_wep19.dat");
          break;
        case 0x1D:
          result = sprintf(Buffer, "SS/cmn/ss_wep10.dat");
          break;
        case 0x2E:
          result = sprintf(Buffer, "SS/cmn/ss_wep51.dat");
          break;
        default:
          result = sprintf(Buffer, "SS/cmn/ss_wep02.dat");
          break;
      }
      break;
    case PlayerType_Ada:
      result = a2;
      switch ( a2 )
      {
        case 0:
          result = sprintf(Buffer, "SS/cmn/ss_wep34.dat");
          break;
        case 1:
          result = sprintf(Buffer, "SS/cmn/ss_wep38.dat");
          break;
        case 4:
          result = sprintf(Buffer, "SS/cmn/ss_wep54.dat");
          break;
        case 7:
          result = sprintf(Buffer, "SS/cmn/ss_wep48.dat");
          break;
        case 0xA:
          result = sprintf(Buffer, "SS/cmn/ss_wep40.dat");
          break;
        case 0xB:
          result = sprintf(Buffer, "SS/cmn/ss_wep39.dat");
          break;
        case 0xC:
          result = sprintf(Buffer, "SS/cmn/ss_wep49.dat");
          break;
        case 0x13:
        case 0x16:
        case 0x17:
        case 0x19:
        case 0x1F:
        case 0x20:
          result = sprintf(Buffer, "SS/cmn/ss_wep30.dat");
          break;
        case 0x30:
          result = sprintf(Buffer, "SS/cmn/ss_wep50.dat");
          break;
        default:
          return result;
      }
      break;
    case PlayerType_Hunk:
      result = a2;
      switch ( a2 )
      {
        case 0:
          result = sprintf(Buffer, "SS/cmn/ss_wep35.dat");
          break;
        case 0xB:
          result = sprintf(Buffer, "SS/cmn/ss_wep29.dat");
          break;
        case 0x13:
        case 0x16:
        case 0x17:
        case 0x19:
        case 0x1F:
        case 0x20:
          result = sprintf(Buffer, "SS/cmn/ss_wep41.dat");
          break;
        default:
          return result;
      }
      break;
    case PlayerType_Krauser:
      result = a2;
      switch ( a2 )
      {
        case 0:
          result = sprintf(Buffer, "SS/cmn/ss_wep36.dat");
          break;
        case 0x13:
        case 0x16:
        case 0x17:
        case 0x19:
        case 0x1F:
        case 0x20:
          result = sprintf(Buffer, "SS/cmn/ss_wep42.dat");
          break;
        case 0x1C:
          result = sprintf(Buffer, "SS/cmn/ss_wep28.dat");
          break;
        default:
          return result;
      }
      break;
    case PlayerType_Wesker:
      result = a2;
      switch ( a2 )
      {
        case 0:
          result = sprintf(Buffer, "SS/cmn/ss_wep37.dat");
          break;
        case 2:
          result = sprintf(Buffer, "SS/cmn/ss_wep43.dat");
          break;
        case 6:
          result = sprintf(Buffer, "SS/cmn/ss_wep44.dat");
          break;
        case 0xA:
          result = sprintf(Buffer, "SS/cmn/ss_wep47.dat");
          break;
        case 0x13:
        case 0x16:
        case 0x17:
        case 0x19:
        case 0x1F:
        case 0x20:
          result = sprintf(Buffer, "SS/cmn/ss_wep45.dat");
          break;
        default:
          return result;
      }
      break;
    default:
      return result;
  }
  return result;
}

//======================================================================
// tel00ModelInit
// FO: 0x0037F920 | RVA: 0x00380520 | VA: 0x00780520 | address: VERIFIED
// 1.1.0 FO: 0x003809E0 | RVA: 0x003815E0 | VA: 0x007815E0 | code: same
// called by: SsTermMain::init
//======================================================================
BOOL tel00ModelInit(cModel *model, int a2)
{
  cModelInfo *modelInfo;
  cModelInfo *modelInfo2;
  cModelInfo *modelInfo3;
  cModelInfo *modelInfo4;
  Vec vec2;
  Vec vec3;

  cModel::modelInit(
    model,
    (cModelData *)((char *)pG->pOption_50 + pG->pOption_50[4]),
    (uint32_t)pG->pOption_50 + pG->pOption_50[5]);
  modelInfo = cModInfoMgr::create(
         &sscrnModInfoMgr,
         (cModelData *)((char *)pG->pOption_50 + pG->pOption_50[0xA]),
         (uint32_t)pG->pOption_50 + pG->pOption_50[5]);
  cModel::addModel(model, modelInfo);
  modelInfo2 = cModInfoMgr::create(
         &sscrnModInfoMgr,
         (cModelData *)&SubScreenWk.pTermDat_1E8[*((uint32_t *)SubScreenWk.pTermDat_1E8 + 0xA)],
         (uint32_t)&SubScreenWk.pTermDat_1E8[*((uint32_t *)SubScreenWk.pTermDat_1E8 + 0xB)]);
  cModel::addModel(model, modelInfo2);
  modelInfo3 = cModInfoMgr::create(
         &sscrnModInfoMgr,
         (cModelData *)&SubScreenWk.pTermDat_1E8[*((uint32_t *)SubScreenWk.pTermDat_1E8 + 0xC)],
         a2 + *(uint32_t *)(a2 + 0x40));
  cModel::addModel(model, modelInfo3);
  modelInfo4 = cModInfoMgr::create(
         &sscrnModInfoMgr,
         (cModelData *)((char *)pG->pOption_50 + pG->pOption_50[9]),
         (uint32_t)pG->pOption_50 + pG->pOption_50[7]);
  cModel::addModel(model, modelInfo4);
  vec2.x = 0.0;
  vec2.y = 0.0;
  vec2.z = 0.0;
  vec3.x = 1000.0;
  vec3.y = 1000.0;
  vec3.z = 0.0;
  return cLightInfo::init2(&model->LightInfo_164, 0, 1, &vec2, &vec3, 1u);
}

//======================================================================
// hunniganModelInit
// FO: 0x0037FA80 | RVA: 0x00380680 | VA: 0x00780680 | address: VERIFIED
// 1.1.0 FO: 0x00380B40 | RVA: 0x00381740 | VA: 0x00781740 | code: same
// called by: SsTermMain::init
//======================================================================
BOOL hunniganModelInit(cModel *model, uint32_t *a2, int a3)
{
  cModelInfo *modelInfo;
  cModelInfo *modelInfo2;
  cModelInfo *modelInfo3;
  cModelInfo *modelInfo4;
  cModelInfo *modelInfo5;
  Vec vec2;
  Vec vec3;

  cModel::modelInit(model, (cModelData *)((char *)a2 + a2[6]), (uint32_t)a2 + a2[5]);
  modelInfo = cModInfoMgr::create(&sscrnModInfoMgr, (cModelData *)((char *)a2 + a2[7]), (uint32_t)a2 + a2[5]);
  cModel::addModel(model, modelInfo);
  modelInfo2 = cModInfoMgr::create(&sscrnModInfoMgr, (cModelData *)((char *)a2 + a2[8]), (uint32_t)a2 + a2[5]);
  cModel::addModel(model, modelInfo2);
  modelInfo3 = cModInfoMgr::create(&sscrnModInfoMgr, (cModelData *)((char *)a2 + a2[9]), (uint32_t)a2 + a2[5]);
  cModel::addModel(model, modelInfo3);
  modelInfo4 = cModInfoMgr::create(&sscrnModInfoMgr, (cModelData *)((char *)a2 + a2[0xA]), (uint32_t)a2 + a2[5]);
  cModel::addModel(model, modelInfo4);
  if ( !a3 || a3 == 2 )
  {
    modelInfo5 = cModInfoMgr::create(&sscrnModInfoMgr, (cModelData *)((char *)a2 + a2[0xB]), (uint32_t)a2 + a2[5]);
    cModel::addModel(model, modelInfo5);
  }
  vec2.x = 0.0;
  vec2.y = 0.0;
  vec2.z = 0.0;
  vec3.x = 1000.0;
  vec3.y = 1000.0;
  vec3.z = 0.0;
  return cLightInfo::init2(&model->LightInfo_164, 0, 1, &vec2, &vec3, 1u);
}

//======================================================================
// ashleyModelInit
// FO: 0x0037FBE0 | RVA: 0x003807E0 | VA: 0x007807E0 | address: VERIFIED
// 1.1.0 FO: 0x00380CA0 | RVA: 0x003818A0 | VA: 0x007818A0 | code: same
// called by: playerModelInit, weaponChangeTask
//======================================================================
void ashleyModelInit()
{
  uint32_t *pOption;
  uint32_t v1;
  cModel *pEm;
  uint32_t *pOption2;
  uint32_t v4;
  cModelInfo *modelInfo;
  cModelInfo *modelInfo2;
  uint32_t *pOption3;
  uint32_t v8;
  uint32_t *v9;
  uint32_t v10;
  cModelInfo *modelInfo3;
  cModelInfo *modelInfo4;
  cModelInfo *modelInfo5;
  cModelInfo *modelInfo6;
  cModelInfo *modelInfo7;
  uint32_t *pOption4;
  cModelInfo *modelInfo8;
  int v18;
  double v19;
  int v20;
  int v21;
  int v22;
  int v23;
  int v24;
  bool flag;
  uint8_t *cmmnPointer;
  int v27;
  float start_seq_frame;
  Vec vec2;
  Vec vec3;

  pOption = pG->pOption_50;
  v1 = pOption[5];
  pEm = g_pPl;
  pOption2 = pOption;
  v4 = pOption[4];
  if ( pG->plCostume_4FC9 == 2 )
  {
    cModel::modelInit(g_pPl, (cModelData *)((char *)pOption2 + v4), (uint32_t)pOption2 + v1);
    modelInfo = cModInfoMgr::create(
           &sscrnModInfoMgr,
           (cModelData *)((char *)pG->pOption_50 + pG->pOption_50[8]),
           (uint32_t)pG->pOption_50 + pG->pOption_50[0xB]);
    cModel::addModel(pEm, modelInfo);
    modelInfo2 = cModInfoMgr::create(
           &sscrnModInfoMgr,
           (cModelData *)((char *)pG->pOption_50 + pG->pOption_50[0x12]),
           (uint32_t)pG->pOption_50 + pG->pOption_50[5]);
    cModel::addModel(pEm, modelInfo2);
    pOption3 = pG->pOption_50;
    v8 = pOption3[5];
    v9 = pOption3;
    v10 = pOption3[0x15];
  }
  else
  {
    cModel::modelInit(g_pPl, (cModelData *)((char *)pOption2 + v4), (uint32_t)pOption2 + v1);
    modelInfo3 = cModInfoMgr::create(
            &sscrnModInfoMgr,
            (cModelData *)((char *)pG->pOption_50 + pG->pOption_50[7]),
            (uint32_t)pG->pOption_50 + pG->pOption_50[9]);
    cModel::addModel(pEm, modelInfo3);
    modelInfo4 = cModInfoMgr::create(
            &sscrnModInfoMgr,
            (cModelData *)((char *)pG->pOption_50 + pG->pOption_50[6]),
            (uint32_t)pG->pOption_50 + pG->pOption_50[0xB]);
    cModel::addModel(pEm, modelInfo4);
    modelInfo5 = cModInfoMgr::create(
            &sscrnModInfoMgr,
            (cModelData *)((char *)pG->pOption_50 + pG->pOption_50[8]),
            (uint32_t)pG->pOption_50 + pG->pOption_50[5]);
    cModel::addModel(pEm, modelInfo5);
    modelInfo6 = cModInfoMgr::create(
            &sscrnModInfoMgr,
            (cModelData *)((char *)pG->pOption_50 + pG->pOption_50[0xA]),
            (uint32_t)pG->pOption_50 + pG->pOption_50[5]);
    cModel::addModel(pEm, modelInfo6);
    modelInfo7 = cModInfoMgr::create(
            &sscrnModInfoMgr,
            (cModelData *)((char *)pG->pOption_50 + pG->pOption_50[0x11]),
            (uint32_t)pG->pOption_50 + pG->pOption_50[5]);
    cModel::addModel(pEm, modelInfo7);
    pOption4 = pG->pOption_50;
    v8 = pOption4[5];
    v9 = pOption4;
    v10 = pOption4[0x14];
  }
  modelInfo8 = cModInfoMgr::create(&sscrnModInfoMgr, (cModelData *)((char *)v9 + v10), (uint32_t)v9 + v8);
  cModel::addModel(pEm, modelInfo8);
  vec2.x = 0.0;
  vec2.y = 0.0;
  vec2.z = 0.0;
  vec3.x = 1000.0;
  vec3.y = 1000.0;
  vec3.z = 0.0;
  cLightInfo::init2(&pEm->LightInfo_164, 0, 1, &vec2, &vec3, 1u);
  v18 = dword_81D054;
  v19 = flt_81D050;
  v20 = dword_81D058;
  pEm->scale_AC.z = flt_81D050;
  v21 = dword_81D05C;
  pEm->scale_AC.y = v19;
  LODWORD(pEm->pos_94.x) = v18;
  pEm->scale_AC.x = v19;
  v22 = dword_81D040;
  LODWORD(pEm->pos_94.y) = v20;
  v23 = dword_81D044;
  LODWORD(pEm->pos_94.z) = v21;
  v24 = dword_81D048;
  LODWORD(pEm->ang_A0.x) = v22;
  LODWORD(pEm->ang_A0.y) = v23;
  LODWORD(pEm->ang_A0.z) = v24;
  if ( pG->plCostume_4FC9 != 2 )
  {
    cmmnPointer = SubScreenWk.cmmnPointer_1D8;
    v27 = *((uint32_t *)SubScreenWk.cmmnPointer_1D8 + 0x16);
    start_seq_frame = 0.0;
    goto LABEL_9;
  }
  flag = (Rnd() & 7) == 0;
  cmmnPointer = SubScreenWk.cmmnPointer_1D8;
  start_seq_frame = 0.0;
  if ( flag )
  {
    v27 = *((uint32_t *)SubScreenWk.cmmnPointer_1D8 + 0x18);
LABEL_9:
    MotionSetCore(
      pEm,
      &pEm->Motion_1D8,
      (uint16_t *)&cmmnPointer[v27],
      0,
      0,
      (MOTION_FLAGS_mb)4u,
      start_seq_frame,
      0);
    goto LABEL_10;
  }
  MotionSetCore(
    pEm,
    &pEm->Motion_1D8,
    (uint16_t *)&SubScreenWk.cmmnPointer_1D8[*((uint32_t *)SubScreenWk.cmmnPointer_1D8 + 0x17)],
    0,
    0,
    (MOTION_FLAGS_mb)4u,
    start_seq_frame,
    0);
LABEL_10:
  g_pl_flag = 1;
}

//======================================================================
// wep34Init
// FO: 0x0037FF60 | RVA: 0x00380B60 | VA: 0x00780B60 | address: VERIFIED
// 1.1.0 FO: 0x00381020 | RVA: 0x00381C20 | VA: 0x00781C20 | code: same
// called by: adaModelInit
//======================================================================
void wep34Init()
{
  uint8_t plCostume;
  uint32_t *pOption;
  cModel *model;
  cModel *pEm;
  uint32_t v4;
  uint32_t tplPtr;
  int v6;
  cModelInfo *modelInfo;
  cModelInfo *modelInfo2;
  Vec vec2;
  Vec vec3;

  plCostume = pG->plCostume_4FC9;
  pOption = pG->pOption_50;
  model = g_pWp;
  pEm = g_pPl;
  if ( plCostume == 3 )
    v4 = pOption[0x10];
  else
    v4 = pOption[5];
  tplPtr = (uint32_t)pOption + v4;
  if ( plCostume == 3 )
  {
    v6 = *((uint32_t *)SubScreenWk.pWepDat_20C + 6);
LABEL_9:
    modelInfo = cModInfoMgr::create(&sscrnModInfoMgr, (cModelData *)&SubScreenWk.pWepDat_20C[v6], tplPtr);
    goto LABEL_10;
  }
  if ( plCostume != 1 )
  {
    v6 = *((uint32_t *)SubScreenWk.pWepDat_20C + 4);
    goto LABEL_9;
  }
  modelInfo = cModInfoMgr::create(
         &sscrnModInfoMgr,
         (cModelData *)&SubScreenWk.pWepDat_20C[*((uint32_t *)SubScreenWk.pWepDat_20C + 5)],
         tplPtr);
LABEL_10:
  cModel::addModel(pEm, modelInfo);
  modelInfo2 = cModInfoMgr::create(&sscrnModInfoMgr, (cModelData *)((char *)pG->pOption_50 + pG->pOption_50[0x12]), tplPtr);
  cModel::addModel(pEm, modelInfo2);
  cModel::modelInit(
    model,
    (cModelData *)((char *)pG->pOption_50 + pG->pOption_50[0x6A]),
    (uint32_t)pG->pOption_50 + pG->pOption_50[0x6B]);
  model->childParts_F4->pParent_6C = cModel::getPartsPtr(pEm, 0xA);
  model->scale_AC.z = 0.0;
  model->scale_AC.y = 0.0;
  model->scale_AC.x = 0.0;
  vec2.x = 0.0;
  vec2.y = 0.0;
  vec2.z = 0.0;
  vec3.x = 1000.0;
  model->be_flag_4 &= ~2u;
  vec3.y = 1000.0;
  vec3.z = 0.0;
  cLightInfo::init2(&model->LightInfo_164, 0, 1, &vec2, &vec3, 1u);
  MotionSetCore(
    pEm,
    &pEm->Motion_1D8,
    (uint16_t *)&SubScreenWk.pWepDat_20C[*((uint32_t *)SubScreenWk.pWepDat_20C + 7)],
    0,
    0,
    (MOTION_FLAGS_mb)4u,
    0.0,
    0);
  model->be_flag_4 &= ~2u;
}

//======================================================================
// wep38Init
// FO: 0x00380110 | RVA: 0x00380D10 | VA: 0x00780D10 | address: VERIFIED
// 1.1.0 FO: 0x003811D0 | RVA: 0x00381DD0 | VA: 0x00781DD0 | code: same
// called by: adaModelInit
//======================================================================
void wep38Init()
{
  uint8_t plCostume;
  uint32_t *pOption;
  cModel *pEm;
  cModel *model;
  uint32_t v4;
  uint32_t tplPtr;
  int v6;
  cModelInfo *modelInfo;
  uint32_t *pOption2;
  uint32_t v9;
  cModelInfo *modelInfo2;
  Vec vec2;
  Vec vec3;

  plCostume = pG->plCostume_4FC9;
  pOption = pG->pOption_50;
  pEm = g_pPl;
  model = g_pWp;
  if ( plCostume == 3 )
    v4 = pOption[0x10];
  else
    v4 = pOption[5];
  tplPtr = (uint32_t)pOption + v4;
  if ( plCostume == 3 )
  {
    v6 = *((uint32_t *)SubScreenWk.pWepDat_20C + 8);
  }
  else
  {
    if ( plCostume == 1 )
    {
      modelInfo = cModInfoMgr::create(
             &sscrnModInfoMgr,
             (cModelData *)&SubScreenWk.pWepDat_20C[*((uint32_t *)SubScreenWk.pWepDat_20C + 7)],
             tplPtr);
      goto LABEL_10;
    }
    v6 = *((uint32_t *)SubScreenWk.pWepDat_20C + 6);
  }
  modelInfo = cModInfoMgr::create(&sscrnModInfoMgr, (cModelData *)&SubScreenWk.pWepDat_20C[v6], tplPtr);
LABEL_10:
  cModel::addModel(pEm, modelInfo);
  pOption2 = pG->pOption_50;
  if ( pG->plCostume_4FC9 == 3 )
    v9 = pOption2[0x15];
  else
    v9 = pOption2[0x12];
  modelInfo2 = cModInfoMgr::create(&sscrnModInfoMgr, (cModelData *)((char *)pOption2 + v9), tplPtr);
  cModel::addModel(pEm, modelInfo2);
  cModel::modelInit(
    model,
    (cModelData *)&SubScreenWk.pWepDat_20C[*((uint32_t *)SubScreenWk.pWepDat_20C + 5)],
    (uint32_t)&SubScreenWk.pWepDat_20C[*((uint32_t *)SubScreenWk.pWepDat_20C + 4)]);
  model->childParts_F4->pParent_6C = cModel::getPartsPtr(pEm, 0xA);
  model->childParts_F4->pos_94.x = 22.0;
  model->childParts_F4->pos_94.y = 0.0;
  model->childParts_F4->pos_94.z = -5.0;
  model->scale_AC.z = 1.0;
  model->scale_AC.y = 1.0;
  model->scale_AC.x = 1.0;
  vec2.x = 0.0;
  vec2.y = 0.0;
  vec2.z = 0.0;
  vec3.x = 1000.0;
  vec3.y = 1000.0;
  vec3.z = 0.0;
  cLightInfo::init2(&model->LightInfo_164, 0, 1, &vec2, &vec3, 1u);
  MotionSetCore(
    pEm,
    &pEm->Motion_1D8,
    (uint16_t *)&SubScreenWk.pWepDat_20C[*((uint32_t *)SubScreenWk.pWepDat_20C + 9)],
    0,
    0,
    (MOTION_FLAGS_mb)4u,
    0.0,
    0);
}

//======================================================================
// wep39Init
// FO: 0x003802F0 | RVA: 0x00380EF0 | VA: 0x00780EF0 | address: VERIFIED
// 1.1.0 FO: 0x003813B0 | RVA: 0x00381FB0 | VA: 0x00781FB0 | code: same
// called by: adaModelInit
//======================================================================
void wep39Init()
{
  uint8_t plCostume;
  uint32_t *pOption;
  cModel *model;
  cModel *pEm;
  uint32_t v4;
  uint32_t tplPtr;
  int v6;
  cModelInfo *modelInfo;
  cModelInfo *modelInfo2;
  Vec vec2;
  Vec vec3;

  plCostume = pG->plCostume_4FC9;
  pOption = pG->pOption_50;
  model = g_pWp;
  pEm = g_pPl;
  if ( plCostume == 3 )
    v4 = pOption[0x10];
  else
    v4 = pOption[5];
  tplPtr = (uint32_t)pOption + v4;
  if ( plCostume == 3 )
  {
    v6 = *((uint32_t *)SubScreenWk.pWepDat_20C + 8);
LABEL_9:
    modelInfo = cModInfoMgr::create(&sscrnModInfoMgr, (cModelData *)&SubScreenWk.pWepDat_20C[v6], tplPtr);
    goto LABEL_10;
  }
  if ( plCostume != 1 )
  {
    v6 = *((uint32_t *)SubScreenWk.pWepDat_20C + 6);
    goto LABEL_9;
  }
  modelInfo = cModInfoMgr::create(
         &sscrnModInfoMgr,
         (cModelData *)&SubScreenWk.pWepDat_20C[*((uint32_t *)SubScreenWk.pWepDat_20C + 7)],
         tplPtr);
LABEL_10:
  cModel::addModel(pEm, modelInfo);
  modelInfo2 = cModInfoMgr::create(&sscrnModInfoMgr, (cModelData *)((char *)pG->pOption_50 + pG->pOption_50[0x13]), tplPtr);
  cModel::addModel(pEm, modelInfo2);
  cModel::modelInit(
    model,
    (cModelData *)&SubScreenWk.pWepDat_20C[*((uint32_t *)SubScreenWk.pWepDat_20C + 5)],
    (uint32_t)&SubScreenWk.pWepDat_20C[*((uint32_t *)SubScreenWk.pWepDat_20C + 4)]);
  model->childParts_F4->pParent_6C = cModel::getPartsPtr(pEm, 0xA);
  model->childParts_F4->pos_94.x = 35.0;
  model->childParts_F4->pos_94.y = -25.0;
  model->childParts_F4->pos_94.z = 4.0;
  model->scale_AC.z = 1.0;
  model->scale_AC.y = 1.0;
  model->scale_AC.x = 1.0;
  vec2.x = 0.0;
  vec2.y = 0.0;
  vec2.z = 0.0;
  vec3.x = 1000.0;
  vec3.y = 1000.0;
  vec3.z = 0.0;
  cLightInfo::init2(&model->LightInfo_164, 0, 1, &vec2, &vec3, 1u);
  MotionSetCore(
    pEm,
    &pEm->Motion_1D8,
    (uint16_t *)&SubScreenWk.pWepDat_20C[*((uint32_t *)SubScreenWk.pWepDat_20C + 9)],
    0,
    0,
    (MOTION_FLAGS_mb)4u,
    0.0,
    0);
}

//======================================================================
// wep40Init
// FO: 0x003804D0 | RVA: 0x003810D0 | VA: 0x007810D0 | address: VERIFIED
// 1.1.0 FO: 0x00381590 | RVA: 0x00382190 | VA: 0x00782190 | code: same
// called by: adaModelInit
//======================================================================
void wep40Init(int16_t a1)
{
  uint8_t plCostume;
  uint32_t *pOption;
  cModel *model;
  cModel *pEm;
  uint32_t v5;
  uint32_t tplPtr;
  uint8_t *pWepDat;
  int v8;
  bool flag;
  cModelInfo *modelInfo;
  cModelInfo *modelInfo2;
  int v12;
  Vec vec2;
  Vec vec3;

  plCostume = pG->plCostume_4FC9;
  pOption = pG->pOption_50;
  model = g_pWp;
  pEm = g_pPl;
  if ( plCostume == 3 )
    v5 = pOption[0x10];
  else
    v5 = pOption[5];
  tplPtr = (uint32_t)pOption + v5;
  if ( plCostume == 3 )
  {
    pWepDat = SubScreenWk.pWepDat_20C;
    v8 = *((uint32_t *)SubScreenWk.pWepDat_20C + 9);
  }
  else
  {
    flag = plCostume == 1;
    pWepDat = SubScreenWk.pWepDat_20C;
    if ( flag )
    {
      modelInfo = cModInfoMgr::create(
              &sscrnModInfoMgr,
              (cModelData *)&SubScreenWk.pWepDat_20C[*((uint32_t *)SubScreenWk.pWepDat_20C + 8)],
              tplPtr);
      goto LABEL_10;
    }
    v8 = *((uint32_t *)SubScreenWk.pWepDat_20C + 7);
  }
  modelInfo = cModInfoMgr::create(&sscrnModInfoMgr, (cModelData *)&pWepDat[v8], tplPtr);
LABEL_10:
  cModel::addModel(pEm, modelInfo);
  modelInfo2 = cModInfoMgr::create(&sscrnModInfoMgr, (cModelData *)((char *)pG->pOption_50 + pG->pOption_50[0x14]), tplPtr);
  cModel::addModel(pEm, modelInfo2);
  if ( a1 )
    v12 = *((uint32_t *)SubScreenWk.pWepDat_20C + 6);
  else
    v12 = *((uint32_t *)SubScreenWk.pWepDat_20C + 5);
  cModel::modelInit(
    model,
    (cModelData *)&SubScreenWk.pWepDat_20C[v12],
    (uint32_t)&SubScreenWk.pWepDat_20C[*((uint32_t *)SubScreenWk.pWepDat_20C + 4)]);
  model->childParts_F4->pParent_6C = cModel::getPartsPtr(pEm, 0xA);
  model->scale_AC.z = 1.0;
  model->scale_AC.y = 1.0;
  model->scale_AC.x = 1.0;
  vec2.x = 0.0;
  vec2.y = 0.0;
  vec2.z = 0.0;
  vec3.x = 1000.0;
  vec3.y = 1000.0;
  vec3.z = 0.0;
  cLightInfo::init2(&model->LightInfo_164, 0, 1, &vec2, &vec3, 1u);
  MotionSetCore(
    pEm,
    &pEm->Motion_1D8,
    (uint16_t *)&SubScreenWk.pWepDat_20C[*((uint32_t *)SubScreenWk.pWepDat_20C + 0xA)],
    0,
    0,
    (MOTION_FLAGS_mb)4u,
    0.0,
    0);
}

//======================================================================
// wep30Init
// FO: 0x00380680 | RVA: 0x00381280 | VA: 0x00781280 | address: VERIFIED
// 1.1.0 FO: 0x00381740 | RVA: 0x00382340 | VA: 0x00782340 | code: same
// called by: adaModelInit
//======================================================================
void wep30Init(uint16_t wep_no, uint8_t wep_type)
{
  uint8_t plCostume;
  uint32_t *pOption;
  cModel *pEm;
  cModel *pEm2;
  uint32_t v6;
  uint32_t tplPtr;
  uint8_t *pWepDat;
  int v9;
  bool flag;
  cModelInfo *modelInfo;
  cModelInfo *modelInfo2;
  uint32_t *pOption2;
  uint32_t v14;
  uint32_t *v15;
  uint32_t v16;
  uint32_t *pOption3;
  uint32_t *pOption4;
  uint32_t *pOption5;
  uint32_t *pOption6;
  uint32_t *pOption7;
  ITEM_ID weaponNo2WeaponIdRet;
  Vec vec2;
  Vec vec3;

  plCostume = pG->plCostume_4FC9;
  pOption = pG->pOption_50;
  pEm = g_pPl;
  pEm2 = g_pWp;
  if ( plCostume == 3 )
    v6 = pOption[0x10];
  else
    v6 = pOption[5];
  tplPtr = (uint32_t)pOption + v6;
  if ( plCostume == 3 )
  {
    pWepDat = SubScreenWk.pWepDat_20C;
    v9 = *((uint32_t *)SubScreenWk.pWepDat_20C + 6);
  }
  else
  {
    flag = plCostume == 1;
    pWepDat = SubScreenWk.pWepDat_20C;
    if ( flag )
    {
      modelInfo = cModInfoMgr::create(
              &sscrnModInfoMgr,
              (cModelData *)&SubScreenWk.pWepDat_20C[*((uint32_t *)SubScreenWk.pWepDat_20C + 5)],
              tplPtr);
      goto LABEL_10;
    }
    v9 = *((uint32_t *)SubScreenWk.pWepDat_20C + 4);
  }
  modelInfo = cModInfoMgr::create(&sscrnModInfoMgr, (cModelData *)&pWepDat[v9], tplPtr);
LABEL_10:
  cModel::addModel(pEm, modelInfo);
  modelInfo2 = cModInfoMgr::create(&sscrnModInfoMgr, (cModelData *)((char *)pG->pOption_50 + pG->pOption_50[0x12]), tplPtr);
  cModel::addModel(pEm, modelInfo2);
  switch ( wep_no )
  {
    case WEP_INCENDIARY_GRENADE:
      pOption2 = pG->pOption_50;
      v14 = pOption2[0x6A];
      v15 = pOption2;
      v16 = pOption2[0x6D];
      break;
    case WEP_FLASH_GRENADE:
      pOption3 = pG->pOption_50;
      v14 = pOption3[0x6A];
      v15 = pOption3;
      v16 = pOption3[0x6F];
      break;
    case WEP_CHICKEN_EGG:
      pOption4 = pG->pOption_50;
      v14 = pOption4[0x7D];
      v15 = pOption4;
      v16 = pOption4[0x7E];
      break;
    case WEP_BROWN_CHICKEN_EGG:
      pOption5 = pG->pOption_50;
      v14 = pOption5[0x7D];
      v15 = pOption5;
      v16 = pOption5[0x7F];
      break;
    case WEP_GOLD_CHICKEN_EGG:
      pOption6 = pG->pOption_50;
      v14 = pOption6[0x7D];
      v15 = pOption6;
      v16 = pOption6[0x80];
      break;
    default:
      pOption7 = pG->pOption_50;
      v14 = pOption7[0x6A];
      v15 = pOption7;
      v16 = pOption7[0x6B];
      break;
  }
  cModel::modelInit(pEm2, (cModelData *)((char *)v15 + v14), (uint32_t)v15 + v16);
  pEm2->childParts_F4->pParent_6C = cModel::getPartsPtr(pEm, 0xA);
  pEm2->childParts_F4->pos_94.x = -70.0;
  pEm2->childParts_F4->pos_94.y = -6.0;
  pEm2->childParts_F4->pos_94.z = 0.0;
  pEm2->childParts_F4->ang_A0.x = 1.5707964;
  pEm2->childParts_F4->ang_A0.y = 0.0;
  pEm2->childParts_F4->ang_A0.z = 0.0;
  if ( wep_no == WEP_CHICKEN_EGG || wep_no > 0x1Eu && wep_no <= WEP_GOLD_CHICKEN_EGG )
  {
    pEm2->childParts_F4->scale_AC.z = 0.5;
    pEm2->childParts_F4->scale_AC.y = 0.5;
    pEm2->childParts_F4->scale_AC.x = 0.5;
  }
  vec2.x = 0.0;
  vec2.y = 0.0;
  vec2.z = 0.0;
  vec3.x = 1000.0;
  vec3.y = 1000.0;
  vec3.z = 0.0;
  cLightInfo::init2(&pEm2->LightInfo_164, 0, 1, &vec2, &vec3, 1u);
  weaponNo2WeaponIdRet = WeaponNo2WeaponId(wep_no, wep_type);
  if ( cItemMgr::bulletNum_0(&ItemMgr, weaponNo2WeaponIdRet) )
  {
    switch ( wep_no )
    {
      case WEP_HAND_GRENADE:
      case WEP_INCENDIARY_GRENADE:
      case WEP_FLASH_GRENADE:
        MotionSetCore(
          pEm,
          &pEm->Motion_1D8,
          (uint16_t *)&SubScreenWk.pWepDat_20C[*((uint32_t *)SubScreenWk.pWepDat_20C + 8)],
          0,
          0,
          (MOTION_FLAGS_mb)4u,
          0.0,
          0);
        break;
      case WEP_CHICKEN_EGG:
      case WEP_BROWN_CHICKEN_EGG:
      case WEP_GOLD_CHICKEN_EGG:
        MotionSetCore(
          pEm,
          &pEm->Motion_1D8,
          (uint16_t *)&SubScreenWk.pWepDat_20C[*((uint32_t *)SubScreenWk.pWepDat_20C + 9)],
          0,
          0,
          (MOTION_FLAGS_mb)4u,
          0.0,
          0);
        MotionSetCore(
          pEm2,
          &pEm2->Motion_1D8,
          (uint16_t *)&SubScreenWk.pWepDat_20C[*((uint32_t *)SubScreenWk.pWepDat_20C + 0xA)],
          0,
          0,
          (MOTION_FLAGS_mb)4u,
          0.0,
          0);
        break;
      default:
        break;
    }
    pEm2->be_flag_4 |= 2u;
  }
  else
  {
    MotionSetCore(
      pEm,
      &pEm->Motion_1D8,
      (uint16_t *)&SubScreenWk.pWepDat_20C[*((uint32_t *)SubScreenWk.pWepDat_20C + 7)],
      0,
      0,
      (MOTION_FLAGS_mb)4u,
      0.0,
      0);
    pEm2->be_flag_4 &= ~2u;
  }
}

//======================================================================
// wep48Init
// FO: 0x00380AD0 | RVA: 0x003816D0 | VA: 0x007816D0 | address: VERIFIED
// 1.1.0 FO: 0x00381B90 | RVA: 0x00382790 | VA: 0x00782790 | code: same
// called by: adaModelInit
//======================================================================
void wep48Init()
{
  uint8_t plCostume;
  uint32_t *pOption;
  cModel *model;
  cModel *pEm;
  uint32_t v4;
  uint32_t tplPtr;
  int v6;
  cModelInfo *modelInfo;
  cModelInfo *modelInfo2;
  Vec vec2;
  Vec vec3;

  plCostume = pG->plCostume_4FC9;
  pOption = pG->pOption_50;
  model = g_pWp;
  pEm = g_pPl;
  if ( plCostume == 3 )
    v4 = pOption[0x10];
  else
    v4 = pOption[5];
  tplPtr = (uint32_t)pOption + v4;
  if ( plCostume == 3 )
  {
    v6 = *((uint32_t *)SubScreenWk.pWepDat_20C + 7);
LABEL_9:
    modelInfo = cModInfoMgr::create(&sscrnModInfoMgr, (cModelData *)&SubScreenWk.pWepDat_20C[v6], tplPtr);
    goto LABEL_10;
  }
  if ( plCostume != 1 )
  {
    v6 = *((uint32_t *)SubScreenWk.pWepDat_20C + 4);
    goto LABEL_9;
  }
  modelInfo = cModInfoMgr::create(
         &sscrnModInfoMgr,
         (cModelData *)&SubScreenWk.pWepDat_20C[*((uint32_t *)SubScreenWk.pWepDat_20C + 6)],
         tplPtr);
LABEL_10:
  cModel::addModel(pEm, modelInfo);
  modelInfo2 = cModInfoMgr::create(&sscrnModInfoMgr, (cModelData *)((char *)pG->pOption_50 + pG->pOption_50[0x16]), tplPtr);
  cModel::addModel(pEm, modelInfo2);
  cModel::modelInit(
    model,
    (cModelData *)&SubScreenWk.pWepDat_20C[*((uint32_t *)SubScreenWk.pWepDat_20C + 4)],
    (uint32_t)&SubScreenWk.pWepDat_20C[*((uint32_t *)SubScreenWk.pWepDat_20C + 5)]);
  model->childParts_F4->pParent_6C = cModel::getPartsPtr(pEm, 0xA);
  model->scale_AC.z = 1.0;
  model->scale_AC.y = 1.0;
  model->scale_AC.x = 1.0;
  vec2.x = 0.0;
  vec2.y = 0.0;
  vec2.z = 0.0;
  vec3.x = 1000.0;
  vec3.y = 1000.0;
  vec3.z = 0.0;
  cLightInfo::init2(&model->LightInfo_164, 0, 1, &vec2, &vec3, 1u);
  MotionSetCore(
    pEm,
    &pEm->Motion_1D8,
    (uint16_t *)&SubScreenWk.pWepDat_20C[*((uint32_t *)SubScreenWk.pWepDat_20C + 8)],
    0,
    0,
    (MOTION_FLAGS_mb)4u,
    0.0,
    0);
}

//======================================================================
// wep49Init
// FO: 0x00380C60 | RVA: 0x00381860 | VA: 0x00781860 | address: VERIFIED
// 1.1.0 FO: 0x00381D20 | RVA: 0x00382920 | VA: 0x00782920 | code: same
// called by: adaModelInit
//======================================================================
void wep49Init()
{
  uint8_t plCostume;
  uint32_t *pOption;
  cModel *model;
  cModel *pEm;
  uint32_t v4;
  uint32_t tplPtr;
  int v6;
  cModelInfo *modelInfo;
  cModelInfo *modelInfo2;
  Vec vec2;
  Vec vec3;

  plCostume = pG->plCostume_4FC9;
  pOption = pG->pOption_50;
  model = g_pWp;
  pEm = g_pPl;
  if ( plCostume == 3 )
    v4 = pOption[0x10];
  else
    v4 = pOption[5];
  tplPtr = (uint32_t)pOption + v4;
  if ( plCostume == 3 )
  {
    v6 = *((uint32_t *)SubScreenWk.pWepDat_20C + 7);
LABEL_9:
    modelInfo = cModInfoMgr::create(&sscrnModInfoMgr, (cModelData *)&SubScreenWk.pWepDat_20C[v6], tplPtr);
    goto LABEL_10;
  }
  if ( plCostume != 1 )
  {
    v6 = *((uint32_t *)SubScreenWk.pWepDat_20C + 4);
    goto LABEL_9;
  }
  modelInfo = cModInfoMgr::create(
         &sscrnModInfoMgr,
         (cModelData *)&SubScreenWk.pWepDat_20C[*((uint32_t *)SubScreenWk.pWepDat_20C + 6)],
         tplPtr);
LABEL_10:
  cModel::addModel(pEm, modelInfo);
  modelInfo2 = cModInfoMgr::create(&sscrnModInfoMgr, (cModelData *)((char *)pG->pOption_50 + pG->pOption_50[0x17]), tplPtr);
  cModel::addModel(pEm, modelInfo2);
  cModel::modelInit(
    model,
    (cModelData *)&SubScreenWk.pWepDat_20C[*((uint32_t *)SubScreenWk.pWepDat_20C + 5)],
    (uint32_t)&SubScreenWk.pWepDat_20C[*((uint32_t *)SubScreenWk.pWepDat_20C + 4)]);
  model->childParts_F4->pParent_6C = cModel::getPartsPtr(pEm, 0xA);
  model->scale_AC.z = 1.0;
  model->scale_AC.y = 1.0;
  model->scale_AC.x = 1.0;
  vec2.x = 0.0;
  vec2.y = 0.0;
  vec2.z = 0.0;
  vec3.x = 1000.0;
  vec3.y = 1000.0;
  vec3.z = 0.0;
  cLightInfo::init2(&model->LightInfo_164, 0, 1, &vec2, &vec3, 1u);
  MotionSetCore(
    pEm,
    &pEm->Motion_1D8,
    (uint16_t *)&SubScreenWk.pWepDat_20C[*((uint32_t *)SubScreenWk.pWepDat_20C + 8)],
    0,
    0,
    (MOTION_FLAGS_mb)4u,
    0.0,
    0);
}

//======================================================================
// wep50Init
// FO: 0x00380DF0 | RVA: 0x003819F0 | VA: 0x007819F0 | address: VERIFIED
// 1.1.0 FO: 0x00381EB0 | RVA: 0x00382AB0 | VA: 0x00782AB0 | code: same
// called by: adaModelInit
//======================================================================
void wep50Init()
{
  uint8_t plCostume;
  uint32_t *pOption;
  cModel *pEm;
  cModel *pEm2;
  uint32_t v4;
  uint32_t tplPtr;
  int v6;
  cModelInfo *modelInfo;
  cModelInfo *modelInfo2;
  Vec vec2;
  Vec vec3;

  plCostume = pG->plCostume_4FC9;
  pOption = pG->pOption_50;
  pEm = g_pWp;
  pEm2 = g_pPl;
  if ( plCostume == 3 )
    v4 = pOption[0x10];
  else
    v4 = pOption[5];
  tplPtr = (uint32_t)pOption + v4;
  if ( plCostume == 3 )
  {
    v6 = *((uint32_t *)SubScreenWk.pWepDat_20C + 6);
LABEL_9:
    modelInfo = cModInfoMgr::create(&sscrnModInfoMgr, (cModelData *)&SubScreenWk.pWepDat_20C[v6], tplPtr);
    goto LABEL_10;
  }
  if ( plCostume != 1 )
  {
    v6 = *((uint32_t *)SubScreenWk.pWepDat_20C + 4);
    goto LABEL_9;
  }
  modelInfo = cModInfoMgr::create(
         &sscrnModInfoMgr,
         (cModelData *)&SubScreenWk.pWepDat_20C[*((uint32_t *)SubScreenWk.pWepDat_20C + 7)],
         tplPtr);
LABEL_10:
  cModel::addModel(pEm2, modelInfo);
  modelInfo2 = cModInfoMgr::create(&sscrnModInfoMgr, (cModelData *)((char *)pG->pOption_50 + pG->pOption_50[0x14]), tplPtr);
  cModel::addModel(pEm2, modelInfo2);
  cModel::modelInit(
    pEm,
    (cModelData *)&SubScreenWk.pWepDat_20C[*((uint32_t *)SubScreenWk.pWepDat_20C + 4)],
    (uint32_t)&SubScreenWk.pWepDat_20C[*((uint32_t *)SubScreenWk.pWepDat_20C + 5)]);
  pEm->childParts_F4->pParent_6C = cModel::getPartsPtr(pEm2, 0xA);
  pEm->scale_AC.z = 1.0;
  pEm->scale_AC.y = 1.0;
  pEm->scale_AC.x = 1.0;
  vec2.x = 0.0;
  vec2.y = 0.0;
  vec2.z = 0.0;
  vec3.x = 1000.0;
  vec3.y = 1000.0;
  vec3.z = 0.0;
  cLightInfo::init2(&pEm->LightInfo_164, 0, 1, &vec2, &vec3, 1u);
  MotionSetCore(
    pEm2,
    &pEm2->Motion_1D8,
    (uint16_t *)&SubScreenWk.pWepDat_20C[*((uint32_t *)SubScreenWk.pWepDat_20C + 7)],
    0,
    0,
    (MOTION_FLAGS_mb)4u,
    0.0,
    0);
  MotionSetCore(
    pEm,
    &pEm->Motion_1D8,
    (uint16_t *)&SubScreenWk.pWepDat_20C[*((uint32_t *)SubScreenWk.pWepDat_20C + 8)],
    0,
    0,
    (MOTION_FLAGS_mb)4u,
    0.0,
    0);
}

//======================================================================
// wep54Init
// FO: 0x00380FB0 | RVA: 0x00381BB0 | VA: 0x00781BB0 | address: VERIFIED
// 1.1.0 FO: 0x00382070 | RVA: 0x00382C70 | VA: 0x00782C70 | code: same
// called by: adaModelInit
//======================================================================
void wep54Init()
{
  uint8_t plCostume;
  uint32_t *pOption;
  cModel *model;
  cModel *pEm;
  uint32_t v4;
  uint32_t tplPtr;
  int v6;
  cModelInfo *modelInfo;
  cModelInfo *modelInfo2;
  Vec vec2;
  Vec vec3;

  plCostume = pG->plCostume_4FC9;
  pOption = pG->pOption_50;
  model = g_pWp;
  pEm = g_pPl;
  if ( plCostume == 3 )
    v4 = pOption[0x10];
  else
    v4 = pOption[5];
  tplPtr = (uint32_t)pOption + v4;
  if ( plCostume == 3 )
  {
    v6 = *((uint32_t *)SubScreenWk.pWepDat_20C + 7);
LABEL_9:
    modelInfo = cModInfoMgr::create(&sscrnModInfoMgr, (cModelData *)&SubScreenWk.pWepDat_20C[v6], tplPtr);
    goto LABEL_10;
  }
  if ( plCostume != 1 )
  {
    v6 = *((uint32_t *)SubScreenWk.pWepDat_20C + 6);
    goto LABEL_9;
  }
  modelInfo = cModInfoMgr::create(
         &sscrnModInfoMgr,
         (cModelData *)&SubScreenWk.pWepDat_20C[*((uint32_t *)SubScreenWk.pWepDat_20C + 7)],
         tplPtr);
LABEL_10:
  cModel::addModel(pEm, modelInfo);
  modelInfo2 = cModInfoMgr::create(&sscrnModInfoMgr, (cModelData *)((char *)pG->pOption_50 + pG->pOption_50[0x15]), tplPtr);
  cModel::addModel(pEm, modelInfo2);
  cModel::modelInit(
    model,
    (cModelData *)&SubScreenWk.pWepDat_20C[*((uint32_t *)SubScreenWk.pWepDat_20C + 5)],
    (uint32_t)&SubScreenWk.pWepDat_20C[*((uint32_t *)SubScreenWk.pWepDat_20C + 4)]);
  model->childParts_F4->pParent_6C = cModel::getPartsPtr(pEm, 0xA);
  model->scale_AC.z = 1.0;
  model->scale_AC.y = 1.0;
  model->scale_AC.x = 1.0;
  vec2.x = 0.0;
  vec2.y = 0.0;
  vec2.z = 0.0;
  vec3.x = 1000.0;
  vec3.y = 1000.0;
  vec3.z = 0.0;
  cLightInfo::init2(&model->LightInfo_164, 0, 1, &vec2, &vec3, 1u);
  MotionSetCore(
    pEm,
    &pEm->Motion_1D8,
    (uint16_t *)&SubScreenWk.pWepDat_20C[*((uint32_t *)SubScreenWk.pWepDat_20C + 8)],
    0,
    0,
    (MOTION_FLAGS_mb)4u,
    0.0,
    0);
}

//======================================================================
// wep36Init
// FO: 0x00381140 | RVA: 0x00381D40 | VA: 0x00781D40 | address: VERIFIED
// 1.1.0 FO: 0x00382200 | RVA: 0x00382E00 | VA: 0x00782E00 | code: same
// called by: klauserModelInit
//======================================================================
void wep36Init()
{
  cModel *model;
  cModel *pEm;
  cModelInfo *modelInfo;
  cModelInfo *modelInfo2;
  Vec vec2;
  Vec vec3;

  model = g_pWp;
  pEm = g_pPl;
  modelInfo = cModInfoMgr::create(
         &sscrnModInfoMgr,
         (cModelData *)((char *)pG->pOption_50 + pG->pOption_50[0xD]),
         (uint32_t)pG->pOption_50 + pG->pOption_50[9]);
  cModel::addModel(pEm, modelInfo);
  modelInfo2 = cModInfoMgr::create(
         &sscrnModInfoMgr,
         (cModelData *)((char *)pG->pOption_50 + pG->pOption_50[0x12]),
         (uint32_t)pG->pOption_50 + pG->pOption_50[0x11]);
  cModel::addModel(pEm, modelInfo2);
  cModel::modelInit(
    model,
    (cModelData *)((char *)pG->pOption_50 + pG->pOption_50[0x6A]),
    (uint32_t)pG->pOption_50 + pG->pOption_50[0x6B]);
  model->childParts_F4->pParent_6C = cModel::getPartsPtr(pEm, 0xA);
  model->scale_AC.z = 0.0;
  model->be_flag_4 &= ~2u;
  model->scale_AC.y = 0.0;
  model->scale_AC.x = 0.0;
  vec2.x = 0.0;
  vec2.y = 0.0;
  vec2.z = 0.0;
  vec3.x = 1000.0;
  vec3.y = 1000.0;
  vec3.z = 0.0;
  cLightInfo::init2(&model->LightInfo_164, 0, 1, &vec2, &vec3, 1u);
  MotionSetCore(
    pEm,
    &pEm->Motion_1D8,
    (uint16_t *)&SubScreenWk.pWepDat_20C[*((uint32_t *)SubScreenWk.pWepDat_20C + 4)],
    0,
    0,
    (MOTION_FLAGS_mb)4u,
    0.0,
    0);
  model->be_flag_4 &= ~2u;
}

//======================================================================
// wep28Init
// FO: 0x003812C0 | RVA: 0x00381EC0 | VA: 0x00781EC0 | address: VERIFIED
// 1.1.0 FO: 0x00382380 | RVA: 0x00382F80 | VA: 0x00782F80 | code: same
// called by: klauserModelInit
//======================================================================
void wep28Init()
{
  cModel *pEm;
  cModel *pEm2;
  cModelInfo *modelInfo;
  Vec vec2;
  Vec vec3;

  pEm = g_pWp;
  pEm2 = g_pPl;
  modelInfo = cModInfoMgr::create(
         &sscrnModInfoMgr,
         (cModelData *)&SubScreenWk.pWepDat_20C[*((uint32_t *)SubScreenWk.pWepDat_20C + 6)],
         (uint32_t)pG->pOption_50 + pG->pOption_50[0x11]);
  cModel::addModel(pEm2, modelInfo);
  cModel::modelInit(
    pEm,
    (cModelData *)&SubScreenWk.pWepDat_20C[*((uint32_t *)SubScreenWk.pWepDat_20C + 4)],
    (uint32_t)&SubScreenWk.pWepDat_20C[*((uint32_t *)SubScreenWk.pWepDat_20C + 5)]);
  pEm->childParts_F4->pParent_6C = cModel::getPartsPtr(pEm2, 0x10);
  pEm->scale_AC.z = 1.0;
  pEm->scale_AC.y = 1.0;
  pEm->scale_AC.x = 1.0;
  vec2.x = 0.0;
  vec2.y = 0.0;
  vec2.z = 0.0;
  vec3.x = 1000.0;
  vec3.y = 1000.0;
  vec3.z = 0.0;
  cLightInfo::init2(&pEm->LightInfo_164, 0, 1, &vec2, &vec3, 1u);
  MotionSetCore(
    pEm2,
    &pEm2->Motion_1D8,
    (uint16_t *)&SubScreenWk.pWepDat_20C[*((uint32_t *)SubScreenWk.pWepDat_20C + 7)],
    0,
    0,
    (MOTION_FLAGS_mb)4u,
    0.0,
    0);
  MotionSetCore(
    pEm,
    &pEm->Motion_1D8,
    (uint16_t *)&SubScreenWk.pWepDat_20C[*((uint32_t *)SubScreenWk.pWepDat_20C + 8)],
    0,
    0,
    (MOTION_FLAGS_mb)4u,
    0.0,
    0);
}

//======================================================================
// wep42Init
// FO: 0x00381430 | RVA: 0x00382030 | VA: 0x00782030 | address: VERIFIED
// 1.1.0 FO: 0x003824F0 | RVA: 0x003830F0 | VA: 0x007830F0 | code: same
// called by: klauserModelInit
//======================================================================
void wep42Init(uint16_t wep_no, uint8_t wep_type)
{
  cModel *model;
  cModel *pEm;
  cModelInfo *modelInfo;
  uint32_t *pOption;
  uint32_t v6;
  uint32_t *v7;
  uint32_t v8;
  uint32_t *pOption2;
  uint32_t *pOption3;
  uint32_t *pOption4;
  uint32_t *pOption5;
  uint32_t *pOption6;
  ITEM_ID weaponNo2WeaponIdRet;
  Vec vec2;
  Vec vec3;

  model = g_pWp;
  pEm = g_pPl;
  modelInfo = cModInfoMgr::create(
         &sscrnModInfoMgr,
         (cModelData *)&SubScreenWk.pWepDat_20C[*((uint32_t *)SubScreenWk.pWepDat_20C + 4)],
         (uint32_t)pG->pOption_50 + pG->pOption_50[0x11]);
  cModel::addModel(pEm, modelInfo);
  switch ( wep_no )
  {
    case WEP_INCENDIARY_GRENADE:
      pOption = pG->pOption_50;
      v6 = pOption[0x6A];
      v7 = pOption;
      v8 = pOption[0x6D];
      break;
    case WEP_FLASH_GRENADE:
      pOption2 = pG->pOption_50;
      v6 = pOption2[0x6A];
      v7 = pOption2;
      v8 = pOption2[0x6F];
      break;
    case WEP_CHICKEN_EGG:
      pOption3 = pG->pOption_50;
      v6 = pOption3[0x7D];
      v7 = pOption3;
      v8 = pOption3[0x7E];
      break;
    case WEP_BROWN_CHICKEN_EGG:
      pOption4 = pG->pOption_50;
      v6 = pOption4[0x7D];
      v7 = pOption4;
      v8 = pOption4[0x7F];
      break;
    case WEP_GOLD_CHICKEN_EGG:
      pOption5 = pG->pOption_50;
      v6 = pOption5[0x7D];
      v7 = pOption5;
      v8 = pOption5[0x80];
      break;
    default:
      pOption6 = pG->pOption_50;
      v6 = pOption6[0x6A];
      v7 = pOption6;
      v8 = pOption6[0x6B];
      break;
  }
  cModel::modelInit(model, (cModelData *)((char *)v7 + v6), (uint32_t)v7 + v8);
  model->childParts_F4->pParent_6C = cModel::getPartsPtr(pEm, 0xA);
  model->childParts_F4->pos_94.x = -95.0;
  model->childParts_F4->pos_94.y = -30.0;
  model->childParts_F4->pos_94.z = -5.0;
  model->childParts_F4->ang_A0.x = 1.5707964;
  model->childParts_F4->ang_A0.y = 0.0;
  model->childParts_F4->ang_A0.z = 0.0;
  if ( wep_no == WEP_CHICKEN_EGG || wep_no > 0x1Eu && wep_no <= WEP_GOLD_CHICKEN_EGG )
  {
    model->childParts_F4->scale_AC.z = 0.5;
    model->childParts_F4->scale_AC.y = 0.5;
    model->childParts_F4->scale_AC.x = 0.5;
  }
  vec2.x = 0.0;
  vec2.y = 0.0;
  vec2.z = 0.0;
  vec3.x = 1000.0;
  vec3.y = 1000.0;
  vec3.z = 0.0;
  cLightInfo::init2(&model->LightInfo_164, 0, 1, &vec2, &vec3, 1u);
  weaponNo2WeaponIdRet = WeaponNo2WeaponId(wep_no, wep_type);
  if ( cItemMgr::bulletNum_0(&ItemMgr, weaponNo2WeaponIdRet) )
  {
    switch ( wep_no )
    {
      case WEP_HAND_GRENADE:
      case WEP_INCENDIARY_GRENADE:
      case WEP_FLASH_GRENADE:
        MotionSetCore(
          pEm,
          &pEm->Motion_1D8,
          (uint16_t *)&SubScreenWk.pWepDat_20C[*((uint32_t *)SubScreenWk.pWepDat_20C + 6)],
          0,
          0,
          (MOTION_FLAGS_mb)4u,
          0.0,
          0);
        break;
      case WEP_CHICKEN_EGG:
      case WEP_BROWN_CHICKEN_EGG:
      case WEP_GOLD_CHICKEN_EGG:
        MotionSetCore(
          pEm,
          &pEm->Motion_1D8,
          (uint16_t *)&SubScreenWk.pWepDat_20C[*((uint32_t *)SubScreenWk.pWepDat_20C + 7)],
          0,
          0,
          (MOTION_FLAGS_mb)4u,
          0.0,
          0);
        break;
      default:
        break;
    }
    model->be_flag_4 |= 2u;
  }
  else
  {
    MotionSetCore(
      pEm,
      &pEm->Motion_1D8,
      (uint16_t *)&SubScreenWk.pWepDat_20C[*((uint32_t *)SubScreenWk.pWepDat_20C + 5)],
      0,
      0,
      (MOTION_FLAGS_mb)4u,
      0.0,
      0);
    model->be_flag_4 &= ~2u;
  }
}

//======================================================================
// wep35Init
// FO: 0x003817F0 | RVA: 0x003823F0 | VA: 0x007823F0 | address: VERIFIED
// 1.1.0 FO: 0x003828B0 | RVA: 0x003834B0 | VA: 0x007834B0 | code: same
// called by: hunkModelInit
//======================================================================
void wep35Init()
{
  cModel *model;
  cModel *pEm;
  cModelInfo *modelInfo;
  Vec vec2;
  Vec vec3;

  model = g_pWp;
  pEm = g_pPl;
  modelInfo = cModInfoMgr::create(
         &sscrnModInfoMgr,
         (cModelData *)((char *)pG->pOption_50 + pG->pOption_50[0x12]),
         (uint32_t)pG->pOption_50 + pG->pOption_50[0x11]);
  cModel::addModel(pEm, modelInfo);
  cModel::modelInit(
    model,
    (cModelData *)((char *)pG->pOption_50 + pG->pOption_50[0x6A]),
    (uint32_t)pG->pOption_50 + pG->pOption_50[0x6B]);
  model->childParts_F4->pParent_6C = cModel::getPartsPtr(pEm, 0xA);
  model->scale_AC.z = 0.0;
  model->be_flag_4 &= ~2u;
  model->scale_AC.y = 0.0;
  model->scale_AC.x = 0.0;
  vec2.x = 0.0;
  vec2.y = 0.0;
  vec2.z = 0.0;
  vec3.x = 1000.0;
  vec3.y = 1000.0;
  vec3.z = 0.0;
  cLightInfo::init2(&model->LightInfo_164, 0, 1, &vec2, &vec3, 1u);
  MotionSetCore(
    pEm,
    &pEm->Motion_1D8,
    (uint16_t *)&SubScreenWk.pWepDat_20C[*((uint32_t *)SubScreenWk.pWepDat_20C + 4)],
    0,
    0,
    (MOTION_FLAGS_mb)4u,
    0.0,
    0);
  model->be_flag_4 &= ~2u;
}

//======================================================================
// wep29Init
// FO: 0x00381940 | RVA: 0x00382540 | VA: 0x00782540 | address: VERIFIED
// 1.1.0 FO: 0x00382A00 | RVA: 0x00383600 | VA: 0x00783600 | code: same
// called by: hunkModelInit
//======================================================================
void wep29Init()
{
  cModel *model;
  cModel *pEm;
  cModelInfo *modelInfo;
  Vec vec2;
  Vec vec3;

  model = g_pWp;
  pEm = g_pPl;
  modelInfo = cModInfoMgr::create(
         &sscrnModInfoMgr,
         (cModelData *)&SubScreenWk.pWepDat_20C[*((uint32_t *)SubScreenWk.pWepDat_20C + 6)],
         (uint32_t)pG->pOption_50 + pG->pOption_50[0x11]);
  cModel::addModel(pEm, modelInfo);
  cModel::modelInit(
    model,
    (cModelData *)&SubScreenWk.pWepDat_20C[*((uint32_t *)SubScreenWk.pWepDat_20C + 5)],
    (uint32_t)&SubScreenWk.pWepDat_20C[*((uint32_t *)SubScreenWk.pWepDat_20C + 4)]);
  model->childParts_F4->pParent_6C = cModel::getPartsPtr(pEm, 0xA);
  model->scale_AC.z = 1.0;
  model->scale_AC.y = 1.0;
  model->scale_AC.x = 1.0;
  vec2.x = 0.0;
  vec2.y = 0.0;
  vec2.z = 0.0;
  vec3.x = 1000.0;
  vec3.y = 1000.0;
  vec3.z = 0.0;
  cLightInfo::init2(&model->LightInfo_164, 0, 1, &vec2, &vec3, 1u);
  MotionSetCore(
    pEm,
    &pEm->Motion_1D8,
    (uint16_t *)&SubScreenWk.pWepDat_20C[*((uint32_t *)SubScreenWk.pWepDat_20C + 7)],
    0,
    0,
    (MOTION_FLAGS_mb)4u,
    0.0,
    0);
}

//======================================================================
// wep41Init
// FO: 0x00381A70 | RVA: 0x00382670 | VA: 0x00782670 | address: VERIFIED
// 1.1.0 FO: 0x00382B30 | RVA: 0x00383730 | VA: 0x00783730 | code: same
// called by: hunkModelInit
//======================================================================
void wep41Init(uint16_t wep_no, uint8_t wep_type)
{
  cModel *model;
  cModel *pEm;
  cModelInfo *modelInfo;
  uint32_t *pOption;
  uint32_t v6;
  uint32_t *v7;
  uint32_t v8;
  uint32_t *pOption2;
  uint32_t *pOption3;
  uint32_t *pOption4;
  uint32_t *pOption5;
  uint32_t *pOption6;
  ITEM_ID weaponNo2WeaponIdRet;
  Vec vec2;
  Vec vec3;

  model = g_pWp;
  pEm = g_pPl;
  modelInfo = cModInfoMgr::create(
         &sscrnModInfoMgr,
         (cModelData *)&SubScreenWk.pWepDat_20C[*((uint32_t *)SubScreenWk.pWepDat_20C + 4)],
         (uint32_t)pG->pOption_50 + pG->pOption_50[0x11]);
  cModel::addModel(pEm, modelInfo);
  switch ( wep_no )
  {
    case WEP_INCENDIARY_GRENADE:
      pOption = pG->pOption_50;
      v6 = pOption[0x6A];
      v7 = pOption;
      v8 = pOption[0x6D];
      break;
    case WEP_FLASH_GRENADE:
      pOption2 = pG->pOption_50;
      v6 = pOption2[0x6A];
      v7 = pOption2;
      v8 = pOption2[0x6F];
      break;
    case WEP_CHICKEN_EGG:
      pOption3 = pG->pOption_50;
      v6 = pOption3[0x7D];
      v7 = pOption3;
      v8 = pOption3[0x7E];
      break;
    case WEP_BROWN_CHICKEN_EGG:
      pOption4 = pG->pOption_50;
      v6 = pOption4[0x7D];
      v7 = pOption4;
      v8 = pOption4[0x7F];
      break;
    case WEP_GOLD_CHICKEN_EGG:
      pOption5 = pG->pOption_50;
      v6 = pOption5[0x7D];
      v7 = pOption5;
      v8 = pOption5[0x80];
      break;
    default:
      pOption6 = pG->pOption_50;
      v6 = pOption6[0x6A];
      v7 = pOption6;
      v8 = pOption6[0x6B];
      break;
  }
  cModel::modelInit(model, (cModelData *)((char *)v7 + v6), (uint32_t)v7 + v8);
  model->childParts_F4->pParent_6C = cModel::getPartsPtr(pEm, 0xA);
  model->childParts_F4->pos_94.x = -95.0;
  model->childParts_F4->pos_94.y = -30.0;
  model->childParts_F4->pos_94.z = -5.0;
  model->childParts_F4->ang_A0.x = 1.5707964;
  model->childParts_F4->ang_A0.y = 0.0;
  model->childParts_F4->ang_A0.z = 0.0;
  if ( wep_no == WEP_CHICKEN_EGG || wep_no > 0x1Eu && wep_no <= WEP_GOLD_CHICKEN_EGG )
  {
    model->childParts_F4->scale_AC.z = 0.5;
    model->childParts_F4->scale_AC.y = 0.5;
    model->childParts_F4->scale_AC.x = 0.5;
  }
  vec2.x = 0.0;
  vec2.y = 0.0;
  vec2.z = 0.0;
  vec3.x = 1000.0;
  vec3.y = 1000.0;
  vec3.z = 0.0;
  cLightInfo::init2(&model->LightInfo_164, 0, 1, &vec2, &vec3, 1u);
  weaponNo2WeaponIdRet = WeaponNo2WeaponId(wep_no, wep_type);
  if ( cItemMgr::bulletNum_0(&ItemMgr, weaponNo2WeaponIdRet) )
  {
    switch ( wep_no )
    {
      case WEP_HAND_GRENADE:
      case WEP_INCENDIARY_GRENADE:
      case WEP_FLASH_GRENADE:
      case WEP_CHICKEN_EGG:
      case WEP_BROWN_CHICKEN_EGG:
      case WEP_GOLD_CHICKEN_EGG:
        MotionSetCore(
          pEm,
          &pEm->Motion_1D8,
          (uint16_t *)&SubScreenWk.pWepDat_20C[*((uint32_t *)SubScreenWk.pWepDat_20C + 6)],
          0,
          0,
          (MOTION_FLAGS_mb)4u,
          0.0,
          0);
        break;
      default:
        break;
    }
    model->be_flag_4 |= 2u;
  }
  else
  {
    MotionSetCore(
      pEm,
      &pEm->Motion_1D8,
      (uint16_t *)&SubScreenWk.pWepDat_20C[*((uint32_t *)SubScreenWk.pWepDat_20C + 5)],
      0,
      0,
      (MOTION_FLAGS_mb)4u,
      0.0,
      0);
    model->be_flag_4 &= ~2u;
  }
}

//======================================================================
// wep37Init
// FO: 0x00381E30 | RVA: 0x00382A30 | VA: 0x00782A30 | address: VERIFIED
// 1.1.0 FO: 0x00382EF0 | RVA: 0x00383AF0 | VA: 0x00783AF0 | code: same
// called by: weskerModelInit
//======================================================================
void wep37Init()
{
  cModel *model;
  cModel *pEm;
  cModelInfo *modelInfo;
  cModelInfo *modelInfo2;
  Vec vec2;
  Vec vec3;

  model = g_pWp;
  pEm = g_pPl;
  modelInfo = cModInfoMgr::create(
         &sscrnModInfoMgr,
         (cModelData *)((char *)pG->pOption_50 + pG->pOption_50[0x12]),
         (uint32_t)pG->pOption_50 + pG->pOption_50[0x11]);
  cModel::addModel(pEm, modelInfo);
  modelInfo2 = cModInfoMgr::create(
         &sscrnModInfoMgr,
         (cModelData *)((char *)pG->pOption_50 + pG->pOption_50[0x14]),
         (uint32_t)pG->pOption_50 + pG->pOption_50[0x11]);
  cModel::addModel(pEm, modelInfo2);
  cModel::modelInit(
    model,
    (cModelData *)((char *)pG->pOption_50 + pG->pOption_50[0x6A]),
    (uint32_t)pG->pOption_50 + pG->pOption_50[0x6B]);
  model->childParts_F4->pParent_6C = cModel::getPartsPtr(pEm, 0xA);
  model->scale_AC.z = 0.0;
  model->be_flag_4 &= ~2u;
  model->scale_AC.y = 0.0;
  model->scale_AC.x = 0.0;
  vec2.x = 0.0;
  vec2.y = 0.0;
  vec2.z = 0.0;
  vec3.x = 1000.0;
  vec3.y = 1000.0;
  vec3.z = 0.0;
  cLightInfo::init2(&model->LightInfo_164, 0, 1, &vec2, &vec3, 1u);
  MotionSetCore(
    pEm,
    &pEm->Motion_1D8,
    (uint16_t *)&SubScreenWk.pWepDat_20C[*((uint32_t *)SubScreenWk.pWepDat_20C + 4)],
    0,
    0,
    (MOTION_FLAGS_mb)4u,
    0.0,
    0);
  model->be_flag_4 &= ~2u;
}

//======================================================================
// wep43Init
// FO: 0x00381FB0 | RVA: 0x00382BB0 | VA: 0x00782BB0 | address: VERIFIED
// 1.1.0 FO: 0x00383070 | RVA: 0x00383C70 | VA: 0x00783C70 | code: same
// called by: weskerModelInit
//======================================================================
void wep43Init(int16_t a1)
{
  cModel *pEm;
  cModel *model;
  cModelInfo *modelInfo;
  cModelInfo *modelInfo2;
  int v5;
  Vec vec2;
  Vec vec3;

  pEm = g_pPl;
  model = g_pWp;
  modelInfo = cModInfoMgr::create(
         &sscrnModInfoMgr,
         (cModelData *)&SubScreenWk.pWepDat_20C[*((uint32_t *)SubScreenWk.pWepDat_20C + 7)],
         (uint32_t)pG->pOption_50 + pG->pOption_50[0x11]);
  cModel::addModel(pEm, modelInfo);
  modelInfo2 = cModInfoMgr::create(
         &sscrnModInfoMgr,
         (cModelData *)((char *)pG->pOption_50 + pG->pOption_50[0x16]),
         (uint32_t)pG->pOption_50 + pG->pOption_50[0x11]);
  cModel::addModel(pEm, modelInfo2);
  if ( a1 )
    v5 = *((uint32_t *)SubScreenWk.pWepDat_20C + 6);
  else
    v5 = *((uint32_t *)SubScreenWk.pWepDat_20C + 5);
  cModel::modelInit(
    model,
    (cModelData *)&SubScreenWk.pWepDat_20C[v5],
    (uint32_t)&SubScreenWk.pWepDat_20C[*((uint32_t *)SubScreenWk.pWepDat_20C + 4)]);
  model->childParts_F4->pParent_6C = cModel::getPartsPtr(pEm, 0xA);
  model->scale_AC.z = 1.0;
  model->scale_AC.y = 1.0;
  model->scale_AC.x = 1.0;
  vec2.x = 0.0;
  vec2.y = 0.0;
  vec2.z = 0.0;
  vec3.x = 1000.0;
  vec3.y = 1000.0;
  vec3.z = 0.0;
  cLightInfo::init2(&model->LightInfo_164, 0, 1, &vec2, &vec3, 1u);
  MotionSetCore(
    pEm,
    &pEm->Motion_1D8,
    (uint16_t *)&SubScreenWk.pWepDat_20C[*((uint32_t *)SubScreenWk.pWepDat_20C + 8)],
    0,
    0,
    (MOTION_FLAGS_mb)4u,
    0.0,
    0);
}

//======================================================================
// wep44Init
// FO: 0x00382130 | RVA: 0x00382D30 | VA: 0x00782D30 | address: VERIFIED
// 1.1.0 FO: 0x003831F0 | RVA: 0x00383DF0 | VA: 0x00783DF0 | code: same
// called by: weskerModelInit
//======================================================================
void wep44Init()
{
  cModel *model;
  cModel *pEm;
  cModelInfo *modelInfo;
  cModelInfo *modelInfo2;
  Vec vec2;
  Vec vec3;

  model = g_pWp;
  pEm = g_pPl;
  modelInfo = cModInfoMgr::create(
         &sscrnModInfoMgr,
         (cModelData *)((char *)pG->pOption_50 + pG->pOption_50[0x12]),
         (uint32_t)pG->pOption_50 + pG->pOption_50[0x11]);
  cModel::addModel(pEm, modelInfo);
  modelInfo2 = cModInfoMgr::create(
         &sscrnModInfoMgr,
         (cModelData *)((char *)pG->pOption_50 + pG->pOption_50[0x18]),
         (uint32_t)pG->pOption_50 + pG->pOption_50[0x11]);
  cModel::addModel(pEm, modelInfo2);
  cModel::modelInit(
    model,
    (cModelData *)&SubScreenWk.pWepDat_20C[*((uint32_t *)SubScreenWk.pWepDat_20C + 5)],
    (uint32_t)&SubScreenWk.pWepDat_20C[*((uint32_t *)SubScreenWk.pWepDat_20C + 4)]);
  model->childParts_F4->pParent_6C = cModel::getPartsPtr(pEm, 0xA);
  model->scale_AC.z = 1.0;
  model->scale_AC.y = 1.0;
  model->scale_AC.x = 1.0;
  vec2.x = 0.0;
  vec2.y = 0.0;
  vec2.z = 0.0;
  vec3.x = 1000.0;
  vec3.y = 1000.0;
  vec3.z = 0.0;
  cLightInfo::init2(&model->LightInfo_164, 0, 1, &vec2, &vec3, 1u);
  MotionSetCore(
    pEm,
    &pEm->Motion_1D8,
    (uint16_t *)&SubScreenWk.pWepDat_20C[*((uint32_t *)SubScreenWk.pWepDat_20C + 8)],
    0,
    0,
    (MOTION_FLAGS_mb)4u,
    0.0,
    0);
}

//======================================================================
// wep45Init
// FO: 0x00382290 | RVA: 0x00382E90 | VA: 0x00782E90 | address: VERIFIED
// 1.1.0 FO: 0x00383350 | RVA: 0x00383F50 | VA: 0x00783F50 | code: same
// called by: weskerModelInit
//======================================================================
void wep45Init(uint16_t wep_no, uint8_t wep_type)
{
  cModel *model;
  cModel *pEm;
  cModelInfo *modelInfo;
  cModelInfo *modelInfo2;
  uint32_t *pOption;
  uint32_t v7;
  uint32_t *v8;
  uint32_t v9;
  uint32_t *pOption2;
  uint32_t *pOption3;
  uint32_t *pOption4;
  uint32_t *pOption5;
  uint32_t *pOption6;
  ITEM_ID weaponNo2WeaponIdRet;
  uint8_t *pWepDat;
  int v17;
  Vec vec2;
  Vec vec3;

  model = g_pWp;
  pEm = g_pPl;
  modelInfo = cModInfoMgr::create(
         &sscrnModInfoMgr,
         (cModelData *)&SubScreenWk.pWepDat_20C[*((uint32_t *)SubScreenWk.pWepDat_20C + 4)],
         (uint32_t)pG->pOption_50 + pG->pOption_50[0x11]);
  cModel::addModel(pEm, modelInfo);
  modelInfo2 = cModInfoMgr::create(
         &sscrnModInfoMgr,
         (cModelData *)((char *)pG->pOption_50 + pG->pOption_50[0x14]),
         (uint32_t)pG->pOption_50 + pG->pOption_50[0x11]);
  cModel::addModel(pEm, modelInfo2);
  switch ( wep_no )
  {
    case WEP_INCENDIARY_GRENADE:
      pOption = pG->pOption_50;
      v7 = pOption[0x6A];
      v8 = pOption;
      v9 = pOption[0x6D];
      break;
    case WEP_FLASH_GRENADE:
      pOption2 = pG->pOption_50;
      v7 = pOption2[0x6A];
      v8 = pOption2;
      v9 = pOption2[0x6F];
      break;
    case WEP_CHICKEN_EGG:
      pOption3 = pG->pOption_50;
      v7 = pOption3[0x7D];
      v8 = pOption3;
      v9 = pOption3[0x7E];
      break;
    case WEP_BROWN_CHICKEN_EGG:
      pOption4 = pG->pOption_50;
      v7 = pOption4[0x7D];
      v8 = pOption4;
      v9 = pOption4[0x7F];
      break;
    case WEP_GOLD_CHICKEN_EGG:
      pOption5 = pG->pOption_50;
      v7 = pOption5[0x7D];
      v8 = pOption5;
      v9 = pOption5[0x80];
      break;
    default:
      pOption6 = pG->pOption_50;
      v7 = pOption6[0x6A];
      v8 = pOption6;
      v9 = pOption6[0x6B];
      break;
  }
  cModel::modelInit(model, (cModelData *)((char *)v8 + v7), (uint32_t)v8 + v9);
  model->childParts_F4->pParent_6C = cModel::getPartsPtr(pEm, 0xA);
  model->childParts_F4->pos_94.x = -95.0;
  model->childParts_F4->pos_94.y = -30.0;
  model->childParts_F4->pos_94.z = -5.0;
  model->childParts_F4->ang_A0.x = 1.5707964;
  model->childParts_F4->ang_A0.y = 0.0;
  model->childParts_F4->ang_A0.z = 0.0;
  if ( wep_no == WEP_CHICKEN_EGG || wep_no > 0x1Eu && wep_no <= WEP_GOLD_CHICKEN_EGG )
  {
    model->childParts_F4->scale_AC.z = 0.5;
    model->childParts_F4->scale_AC.y = 0.5;
    model->childParts_F4->scale_AC.x = 0.5;
  }
  vec2.x = 0.0;
  vec2.y = 0.0;
  vec2.z = 0.0;
  vec3.x = 1000.0;
  vec3.y = 1000.0;
  vec3.z = 0.0;
  cLightInfo::init2(&model->LightInfo_164, 0, 1, &vec2, &vec3, 1u);
  weaponNo2WeaponIdRet = WeaponNo2WeaponId(wep_no, wep_type);
  if ( cItemMgr::bulletNum_0(&ItemMgr, weaponNo2WeaponIdRet) )
  {
    switch ( wep_no )
    {
      case WEP_HAND_GRENADE:
      case WEP_INCENDIARY_GRENADE:
      case WEP_FLASH_GRENADE:
        pWepDat = SubScreenWk.pWepDat_20C;
        v17 = *((uint32_t *)SubScreenWk.pWepDat_20C + 6);
        goto LABEL_17;
      case WEP_CHICKEN_EGG:
      case WEP_BROWN_CHICKEN_EGG:
      case WEP_GOLD_CHICKEN_EGG:
        pWepDat = SubScreenWk.pWepDat_20C;
        v17 = *((uint32_t *)SubScreenWk.pWepDat_20C + 7);
LABEL_17:
        MotionSetCore(pEm, &pEm->Motion_1D8, (uint16_t *)&pWepDat[v17], 0, 0, (MOTION_FLAGS_mb)4u, 0.0, 0);
        break;
      default:
        break;
    }
    model->be_flag_4 |= 2u;
  }
  else
  {
    MotionSetCore(
      pEm,
      &pEm->Motion_1D8,
      (uint16_t *)&SubScreenWk.pWepDat_20C[*((uint32_t *)SubScreenWk.pWepDat_20C + 5)],
      0,
      0,
      (MOTION_FLAGS_mb)4u,
      0.0,
      0);
    model->be_flag_4 &= ~2u;
  }
}

//======================================================================
// wep47Init
// FO: 0x00382660 | RVA: 0x00383260 | VA: 0x00783260 | address: VERIFIED
// 1.1.0 FO: 0x00383720 | RVA: 0x00384320 | VA: 0x00784320 | code: same
// called by: weskerModelInit
//======================================================================
void wep47Init()
{
  cModel *model;
  cModel *pEm;
  cModelInfo *modelInfo;
  cModelInfo *modelInfo2;
  Vec vec2;
  Vec vec3;

  model = g_pWp;
  pEm = g_pPl;
  modelInfo = cModInfoMgr::create(
         &sscrnModInfoMgr,
         (cModelData *)&SubScreenWk.pWepDat_20C[*((uint32_t *)SubScreenWk.pWepDat_20C + 6)],
         (uint32_t)pG->pOption_50 + pG->pOption_50[0x11]);
  cModel::addModel(pEm, modelInfo);
  modelInfo2 = cModInfoMgr::create(
         &sscrnModInfoMgr,
         (cModelData *)((char *)pG->pOption_50 + pG->pOption_50[0x16]),
         (uint32_t)pG->pOption_50 + pG->pOption_50[0x11]);
  cModel::addModel(pEm, modelInfo2);
  cModel::modelInit(
    model,
    (cModelData *)&SubScreenWk.pWepDat_20C[*((uint32_t *)SubScreenWk.pWepDat_20C + 5)],
    (uint32_t)&SubScreenWk.pWepDat_20C[*((uint32_t *)SubScreenWk.pWepDat_20C + 4)]);
  model->childParts_F4->pParent_6C = cModel::getPartsPtr(pEm, 0xA);
  model->scale_AC.z = 1.0;
  model->scale_AC.y = 1.0;
  model->scale_AC.x = 1.0;
  vec2.x = 0.0;
  vec2.y = 0.0;
  vec2.z = 0.0;
  vec3.x = 1000.0;
  vec3.y = 1000.0;
  vec3.z = 0.0;
  cLightInfo::init2(&model->LightInfo_164, 0, 1, &vec2, &vec3, 1u);
  MotionSetCore(
    pEm,
    &pEm->Motion_1D8,
    (uint16_t *)&SubScreenWk.pWepDat_20C[*((uint32_t *)SubScreenWk.pWepDat_20C + 7)],
    0,
    0,
    (MOTION_FLAGS_mb)4u,
    0.0,
    0);
}

//======================================================================
// wep00Init
// FO: 0x003827D0 | RVA: 0x003833D0 | VA: 0x007833D0 | address: VERIFIED
// 1.1.0 FO: 0x00383890 | RVA: 0x00384490 | VA: 0x00784490 | code: same
// called by: leonModelInit
//======================================================================
void wep00Init()
{
  cModel *model;
  cModel *pEm;
  cModelInfo *modelInfo;
  cModelInfo *modelInfo2;
  Vec vec2;
  Vec vec3;

  model = g_pWp;
  pEm = g_pPl;
  modelInfo = cModInfoMgr::create(
         &sscrnModInfoMgr,
         (cModelData *)((char *)pG->pOption_50 + pG->pOption_50[0x12]),
         (uint32_t)pG->pOption_50 + pG->pOption_50[0x11]);
  cModel::addModel(pEm, modelInfo);
  modelInfo2 = cModInfoMgr::create(
         &sscrnModInfoMgr,
         (cModelData *)((char *)pG->pOption_50 + pG->pOption_50[0x14]),
         (uint32_t)pG->pOption_50 + pG->pOption_50[0x11]);
  cModel::addModel(pEm, modelInfo2);
  cModel::modelInit(
    model,
    (cModelData *)&SubScreenWk.pWepDat_20C[*((uint32_t *)SubScreenWk.pWepDat_20C + 5)],
    (uint32_t)&SubScreenWk.pWepDat_20C[*((uint32_t *)SubScreenWk.pWepDat_20C + 4)]);
  model->childParts_F4->pParent_6C = cModel::getPartsPtr(pEm, 0xA);
  model->scale_AC.z = 0.0;
  model->be_flag_4 &= ~2u;
  model->scale_AC.y = 0.0;
  model->scale_AC.x = 0.0;
  vec2.x = 0.0;
  vec2.y = 0.0;
  vec2.z = 0.0;
  vec3.x = 1000.0;
  vec3.y = 1000.0;
  vec3.z = 0.0;
  cLightInfo::init2(&model->LightInfo_164, 0, 1, &vec2, &vec3, 1u);
  MotionSetCore(
    pEm,
    &pEm->Motion_1D8,
    (uint16_t *)&SubScreenWk.pWepDat_20C[*((uint32_t *)SubScreenWk.pWepDat_20C + 8)],
    0,
    0,
    (MOTION_FLAGS_mb)4u,
    0.0,
    0);
  model->be_flag_4 &= ~2u;
}

//======================================================================
// wep01Init
// FO: 0x00382940 | RVA: 0x00383540 | VA: 0x00783540 | address: VERIFIED
// 1.1.0 FO: 0x00383A00 | RVA: 0x00384600 | VA: 0x00784600 | code: same
// called by: leonModelInit
//======================================================================
void wep01Init(int16_t a1)
{
  cModel *pEm;
  cModel *model;
  cModelInfo *modelInfo;
  cModelInfo *modelInfo2;
  Vec vec2;
  Vec vec3;

  pEm = g_pPl;
  model = g_pWp;
  modelInfo = cModInfoMgr::create(
         &sscrnModInfoMgr,
         (cModelData *)&SubScreenWk.pWepDat_20C[*((uint32_t *)SubScreenWk.pWepDat_20C + 7)],
         (uint32_t)pG->pOption_50 + pG->pOption_50[0x11]);
  cModel::addModel(pEm, modelInfo);
  modelInfo2 = cModInfoMgr::create(
         &sscrnModInfoMgr,
         (cModelData *)((char *)pG->pOption_50 + pG->pOption_50[0x18]),
         (uint32_t)pG->pOption_50 + pG->pOption_50[0x11]);
  cModel::addModel(pEm, modelInfo2);
  if ( a1 )
  {
    if ( a1 == 1 )
      cModel::modelInit(
        model,
        (cModelData *)&SubScreenWk.pWepDat_20C[*((uint32_t *)SubScreenWk.pWepDat_20C + 6)],
        (uint32_t)&SubScreenWk.pWepDat_20C[*((uint32_t *)SubScreenWk.pWepDat_20C + 4)]);
  }
  else
  {
    cModel::modelInit(
      model,
      (cModelData *)&SubScreenWk.pWepDat_20C[*((uint32_t *)SubScreenWk.pWepDat_20C + 5)],
      (uint32_t)&SubScreenWk.pWepDat_20C[*((uint32_t *)SubScreenWk.pWepDat_20C + 4)]);
  }
  model->childParts_F4->pParent_6C = cModel::getPartsPtr(pEm, 0xA);
  model->scale_AC.z = 1.0;
  model->scale_AC.y = 1.0;
  model->scale_AC.x = 1.0;
  vec2.x = 0.0;
  vec2.y = 0.0;
  vec2.z = 0.0;
  vec3.x = 1000.0;
  vec3.y = 1000.0;
  vec3.z = 0.0;
  cLightInfo::init2(&model->LightInfo_164, 0, 1, &vec2, &vec3, 1u);
  MotionSetCore(
    pEm,
    &pEm->Motion_1D8,
    (uint16_t *)&SubScreenWk.pWepDat_20C[*((uint32_t *)SubScreenWk.pWepDat_20C + 8)],
    0,
    0,
    (MOTION_FLAGS_mb)4u,
    0.0,
    0);
}

//======================================================================
// wep02Init
// FO: 0x00382AE0 | RVA: 0x003836E0 | VA: 0x007836E0 | address: VERIFIED
// 1.1.0 FO: 0x00383BA0 | RVA: 0x003847A0 | VA: 0x007847A0 | code: same
// called by: leonModelInit
//======================================================================
void wep02Init(int16_t a1)
{
  cModel *pEm;
  cModel *model;
  cModelInfo *modelInfo;
  cModelInfo *modelInfo2;
  Vec vec2;
  Vec vec3;

  pEm = g_pPl;
  model = g_pWp;
  modelInfo = cModInfoMgr::create(
         &sscrnModInfoMgr,
         (cModelData *)&SubScreenWk.pWepDat_20C[*((uint32_t *)SubScreenWk.pWepDat_20C + 7)],
         (uint32_t)pG->pOption_50 + pG->pOption_50[0x11]);
  cModel::addModel(pEm, modelInfo);
  modelInfo2 = cModInfoMgr::create(
         &sscrnModInfoMgr,
         (cModelData *)((char *)pG->pOption_50 + pG->pOption_50[0x18]),
         (uint32_t)pG->pOption_50 + pG->pOption_50[0x11]);
  cModel::addModel(pEm, modelInfo2);
  if ( a1 )
  {
    if ( a1 == 1 )
      cModel::modelInit(
        model,
        (cModelData *)&SubScreenWk.pWepDat_20C[*((uint32_t *)SubScreenWk.pWepDat_20C + 6)],
        (uint32_t)&SubScreenWk.pWepDat_20C[*((uint32_t *)SubScreenWk.pWepDat_20C + 4)]);
  }
  else
  {
    cModel::modelInit(
      model,
      (cModelData *)&SubScreenWk.pWepDat_20C[*((uint32_t *)SubScreenWk.pWepDat_20C + 5)],
      (uint32_t)&SubScreenWk.pWepDat_20C[*((uint32_t *)SubScreenWk.pWepDat_20C + 4)]);
  }
  model->childParts_F4->pParent_6C = cModel::getPartsPtr(pEm, 0xA);
  model->scale_AC.z = 1.0;
  model->scale_AC.y = 1.0;
  model->scale_AC.x = 1.0;
  vec2.x = 0.0;
  vec2.y = 0.0;
  vec2.z = 0.0;
  vec3.x = 1000.0;
  vec3.y = 1000.0;
  vec3.z = 0.0;
  cLightInfo::init2(&model->LightInfo_164, 0, 1, &vec2, &vec3, 1u);
  MotionSetCore(
    pEm,
    &pEm->Motion_1D8,
    (uint16_t *)&SubScreenWk.pWepDat_20C[*((uint32_t *)SubScreenWk.pWepDat_20C + 8)],
    0,
    0,
    (MOTION_FLAGS_mb)4u,
    0.0,
    0);
}

//======================================================================
// wep03Init
// FO: 0x00382C80 | RVA: 0x00383880 | VA: 0x00783880 | address: VERIFIED
// 1.1.0 FO: 0x00383D40 | RVA: 0x00384940 | VA: 0x00784940 | code: same
// called by: leonModelInit
//======================================================================
void wep03Init(int16_t a1)
{
  cModel *pEm;
  cModel *model;
  cModelInfo *modelInfo;
  cModelInfo *modelInfo2;
  uint8_t *pWepDat;
  int v6;
  Vec vec2;
  Vec vec3;

  pEm = g_pPl;
  model = g_pWp;
  modelInfo = cModInfoMgr::create(
         &sscrnModInfoMgr,
         (cModelData *)&SubScreenWk.pWepDat_20C[*((uint32_t *)SubScreenWk.pWepDat_20C + 7)],
         (uint32_t)pG->pOption_50 + pG->pOption_50[0x11]);
  cModel::addModel(pEm, modelInfo);
  modelInfo2 = cModInfoMgr::create(
         &sscrnModInfoMgr,
         (cModelData *)((char *)pG->pOption_50 + pG->pOption_50[0x18]),
         (uint32_t)pG->pOption_50 + pG->pOption_50[0x11]);
  cModel::addModel(pEm, modelInfo2);
  if ( a1 )
  {
    if ( a1 == 2 )
      cModel::modelInit(
        model,
        (cModelData *)&SubScreenWk.pWepDat_20C[*((uint32_t *)SubScreenWk.pWepDat_20C + 6)],
        (uint32_t)&SubScreenWk.pWepDat_20C[*((uint32_t *)SubScreenWk.pWepDat_20C + 4)]);
  }
  else
  {
    cModel::modelInit(
      model,
      (cModelData *)&SubScreenWk.pWepDat_20C[*((uint32_t *)SubScreenWk.pWepDat_20C + 5)],
      (uint32_t)&SubScreenWk.pWepDat_20C[*((uint32_t *)SubScreenWk.pWepDat_20C + 4)]);
  }
  model->childParts_F4->pParent_6C = cModel::getPartsPtr(pEm, 0xA);
  model->scale_AC.z = 1.0;
  model->scale_AC.y = 1.0;
  model->scale_AC.x = 1.0;
  vec2.x = 0.0;
  vec2.y = 0.0;
  vec2.z = 0.0;
  vec3.x = 1000.0;
  vec3.y = 1000.0;
  vec3.z = 0.0;
  cLightInfo::init2(&model->LightInfo_164, 0, 1, &vec2, &vec3, 1u);
  if ( a1 )
  {
    if ( a1 != 2 )
      return;
    pWepDat = SubScreenWk.pWepDat_20C;
    v6 = *((uint32_t *)SubScreenWk.pWepDat_20C + 9);
  }
  else
  {
    pWepDat = SubScreenWk.pWepDat_20C;
    v6 = *((uint32_t *)SubScreenWk.pWepDat_20C + 8);
  }
  MotionSetCore(pEm, &pEm->Motion_1D8, (uint16_t *)&pWepDat[v6], 0, 0, (MOTION_FLAGS_mb)4u, 0.0, 0);
}

//======================================================================
// wep04Init
// FO: 0x00382E40 | RVA: 0x00383A40 | VA: 0x00783A40 | address: VERIFIED
// 1.1.0 FO: 0x00383F00 | RVA: 0x00384B00 | VA: 0x00784B00 | code: same
// called by: leonModelInit
//======================================================================
void wep04Init(int16_t a1)
{
  cModel *pEm;
  cModel *model;
  cModelInfo *modelInfo;
  cModelInfo *modelInfo2;
  Vec vec2;
  Vec vec3;

  pEm = g_pPl;
  model = g_pWp;
  modelInfo = cModInfoMgr::create(
         &sscrnModInfoMgr,
         (cModelData *)&SubScreenWk.pWepDat_20C[*((uint32_t *)SubScreenWk.pWepDat_20C + 7)],
         (uint32_t)pG->pOption_50 + pG->pOption_50[0x11]);
  cModel::addModel(pEm, modelInfo);
  modelInfo2 = cModInfoMgr::create(
         &sscrnModInfoMgr,
         (cModelData *)((char *)pG->pOption_50 + pG->pOption_50[0x18]),
         (uint32_t)pG->pOption_50 + pG->pOption_50[0x11]);
  cModel::addModel(pEm, modelInfo2);
  if ( a1 )
  {
    if ( a1 == 1 )
      cModel::modelInit(
        model,
        (cModelData *)&SubScreenWk.pWepDat_20C[*((uint32_t *)SubScreenWk.pWepDat_20C + 6)],
        (uint32_t)&SubScreenWk.pWepDat_20C[*((uint32_t *)SubScreenWk.pWepDat_20C + 4)]);
  }
  else
  {
    cModel::modelInit(
      model,
      (cModelData *)&SubScreenWk.pWepDat_20C[*((uint32_t *)SubScreenWk.pWepDat_20C + 5)],
      (uint32_t)&SubScreenWk.pWepDat_20C[*((uint32_t *)SubScreenWk.pWepDat_20C + 4)]);
  }
  model->childParts_F4->pParent_6C = cModel::getPartsPtr(pEm, 0xA);
  model->scale_AC.z = 1.0;
  model->scale_AC.y = 1.0;
  model->scale_AC.x = 1.0;
  vec2.x = 0.0;
  vec2.y = 0.0;
  vec2.z = 0.0;
  vec3.x = 1000.0;
  vec3.y = 1000.0;
  vec3.z = 0.0;
  cLightInfo::init2(&model->LightInfo_164, 0, 1, &vec2, &vec3, 1u);
  MotionSetCore(
    pEm,
    &pEm->Motion_1D8,
    (uint16_t *)&SubScreenWk.pWepDat_20C[*((uint32_t *)SubScreenWk.pWepDat_20C + 8)],
    0,
    0,
    (MOTION_FLAGS_mb)4u,
    0.0,
    0);
}

//======================================================================
// wep05Init
// FO: 0x00382FE0 | RVA: 0x00383BE0 | VA: 0x00783BE0 | address: VERIFIED
// 1.1.0 FO: 0x003840A0 | RVA: 0x00384CA0 | VA: 0x00784CA0 | code: same
// called by: leonModelInit
//======================================================================
void wep05Init()
{
  cModel *model;
  cModel *pEm;
  cModelInfo *modelInfo;
  cModelInfo *modelInfo2;
  Vec vec2;
  Vec vec3;

  model = g_pWp;
  pEm = g_pPl;
  modelInfo = cModInfoMgr::create(
         &sscrnModInfoMgr,
         (cModelData *)&SubScreenWk.pWepDat_20C[*((uint32_t *)SubScreenWk.pWepDat_20C + 6)],
         (uint32_t)pG->pOption_50 + pG->pOption_50[0x11]);
  cModel::addModel(pEm, modelInfo);
  modelInfo2 = cModInfoMgr::create(
         &sscrnModInfoMgr,
         (cModelData *)&SubScreenWk.pWepDat_20C[*((uint32_t *)SubScreenWk.pWepDat_20C + 7)],
         (uint32_t)pG->pOption_50 + pG->pOption_50[0x11]);
  cModel::addModel(pEm, modelInfo2);
  cModel::modelInit(
    model,
    (cModelData *)&SubScreenWk.pWepDat_20C[*((uint32_t *)SubScreenWk.pWepDat_20C + 5)],
    (uint32_t)&SubScreenWk.pWepDat_20C[*((uint32_t *)SubScreenWk.pWepDat_20C + 4)]);
  model->childParts_F4->pParent_6C = cModel::getPartsPtr(pEm, 0xA);
  model->scale_AC.z = 1.0;
  model->scale_AC.y = 1.0;
  model->scale_AC.x = 1.0;
  vec2.x = 0.0;
  vec2.y = 0.0;
  vec2.z = 0.0;
  vec3.x = 1000.0;
  vec3.y = 1000.0;
  vec3.z = 0.0;
  cLightInfo::init2(&model->LightInfo_164, 0, 1, &vec2, &vec3, 1u);
  MotionSetCore(
    pEm,
    &pEm->Motion_1D8,
    (uint16_t *)&SubScreenWk.pWepDat_20C[*((uint32_t *)SubScreenWk.pWepDat_20C + 8)],
    0,
    0,
    (MOTION_FLAGS_mb)4u,
    0.0,
    0);
}

//======================================================================
// wep06Init
// FO: 0x00383150 | RVA: 0x00383D50 | VA: 0x00783D50 | address: VERIFIED
// 1.1.0 FO: 0x00384210 | RVA: 0x00384E10 | VA: 0x00784E10 | code: same
// called by: leonModelInit
//======================================================================
void wep06Init(int16_t a1)
{
  cModel *pEm;
  cModel *model;
  cModelInfo *modelInfo;
  cModelInfo *modelInfo2;
  uint8_t *pWepDat;
  int v6;
  Vec vec2;
  Vec vec3;

  pEm = g_pPl;
  model = g_pWp;
  modelInfo = cModInfoMgr::create(
         &sscrnModInfoMgr,
         (cModelData *)&SubScreenWk.pWepDat_20C[*((uint32_t *)SubScreenWk.pWepDat_20C + 7)],
         (uint32_t)pG->pOption_50 + pG->pOption_50[0x11]);
  cModel::addModel(pEm, modelInfo);
  modelInfo2 = cModInfoMgr::create(
         &sscrnModInfoMgr,
         (cModelData *)&SubScreenWk.pWepDat_20C[*((uint32_t *)SubScreenWk.pWepDat_20C + 8)],
         (uint32_t)pG->pOption_50 + pG->pOption_50[0x11]);
  cModel::addModel(pEm, modelInfo2);
  if ( !a1 )
  {
    pWepDat = SubScreenWk.pWepDat_20C;
    v6 = *((uint32_t *)SubScreenWk.pWepDat_20C + 5);
LABEL_5:
    cModel::modelInit(model, (cModelData *)&pWepDat[v6], (uint32_t)&pWepDat[*((uint32_t *)pWepDat + 4)]);
    goto LABEL_6;
  }
  if ( a1 == 1 )
  {
    pWepDat = SubScreenWk.pWepDat_20C;
    v6 = *((uint32_t *)SubScreenWk.pWepDat_20C + 6);
    goto LABEL_5;
  }
LABEL_6:
  model->childParts_F4->pParent_6C = cModel::getPartsPtr(pEm, 0xA);
  model->scale_AC.z = 1.0;
  model->scale_AC.y = 1.0;
  model->scale_AC.x = 1.0;
  vec2.x = 0.0;
  vec2.y = 0.0;
  vec2.z = 0.0;
  vec3.x = 1000.0;
  vec3.y = 1000.0;
  vec3.z = 0.0;
  cLightInfo::init2(&model->LightInfo_164, 0, 1, &vec2, &vec3, 1u);
  MotionSetCore(
    pEm,
    &pEm->Motion_1D8,
    (uint16_t *)&SubScreenWk.pWepDat_20C[*((uint32_t *)SubScreenWk.pWepDat_20C + 9)],
    0,
    0,
    (MOTION_FLAGS_mb)4u,
    0.0,
    0);
}

//======================================================================
// wep07Init
// FO: 0x003832E0 | RVA: 0x00383EE0 | VA: 0x00783EE0 | address: VERIFIED
// 1.1.0 FO: 0x003843A0 | RVA: 0x00384FA0 | VA: 0x00784FA0 | code: same
// called by: leonModelInit
//======================================================================
void wep07Init()
{
  cModel *model;
  cModel *pEm;
  cModelInfo *modelInfo;
  cModelInfo *modelInfo2;
  Vec vec2;
  Vec vec3;

  model = g_pWp;
  pEm = g_pPl;
  modelInfo = cModInfoMgr::create(
         &sscrnModInfoMgr,
         (cModelData *)&SubScreenWk.pWepDat_20C[*((uint32_t *)SubScreenWk.pWepDat_20C + 6)],
         (uint32_t)pG->pOption_50 + pG->pOption_50[0x11]);
  cModel::addModel(pEm, modelInfo);
  modelInfo2 = cModInfoMgr::create(
         &sscrnModInfoMgr,
         (cModelData *)((char *)pG->pOption_50 + pG->pOption_50[0x16]),
         (uint32_t)pG->pOption_50 + pG->pOption_50[0x11]);
  cModel::addModel(pEm, modelInfo2);
  cModel::modelInit(
    model,
    (cModelData *)&SubScreenWk.pWepDat_20C[*((uint32_t *)SubScreenWk.pWepDat_20C + 4)],
    (uint32_t)&SubScreenWk.pWepDat_20C[*((uint32_t *)SubScreenWk.pWepDat_20C + 5)]);
  model->childParts_F4->pParent_6C = cModel::getPartsPtr(pEm, 0xA);
  model->scale_AC.z = 1.0;
  model->scale_AC.y = 1.0;
  model->scale_AC.x = 1.0;
  vec2.x = 0.0;
  vec2.y = 0.0;
  vec2.z = 0.0;
  vec3.x = 1000.0;
  vec3.y = 1000.0;
  vec3.z = 0.0;
  cLightInfo::init2(&model->LightInfo_164, 0, 1, &vec2, &vec3, 1u);
  MotionSetCore(
    pEm,
    &pEm->Motion_1D8,
    (uint16_t *)&SubScreenWk.pWepDat_20C[*((uint32_t *)SubScreenWk.pWepDat_20C + 7)],
    0,
    0,
    (MOTION_FLAGS_mb)4u,
    0.0,
    0);
}

//======================================================================
// wep08Init
// FO: 0x00383450 | RVA: 0x00384050 | VA: 0x00784050 | address: VERIFIED
// 1.1.0 FO: 0x00384510 | RVA: 0x00385110 | VA: 0x00785110 | code: same
// called by: leonModelInit
//======================================================================
void wep08Init()
{
  cModel *model;
  cModel *pEm;
  cModelInfo *modelInfo;
  cModelInfo *modelInfo2;
  Vec vec2;
  Vec vec3;

  model = g_pWp;
  pEm = g_pPl;
  modelInfo = cModInfoMgr::create(
         &sscrnModInfoMgr,
         (cModelData *)&SubScreenWk.pWepDat_20C[*((uint32_t *)SubScreenWk.pWepDat_20C + 6)],
         (uint32_t)pG->pOption_50 + pG->pOption_50[0x11]);
  cModel::addModel(pEm, modelInfo);
  modelInfo2 = cModInfoMgr::create(
         &sscrnModInfoMgr,
         (cModelData *)((char *)pG->pOption_50 + pG->pOption_50[0x19]),
         (uint32_t)pG->pOption_50 + pG->pOption_50[0x11]);
  cModel::addModel(pEm, modelInfo2);
  cModel::modelInit(
    model,
    (cModelData *)&SubScreenWk.pWepDat_20C[*((uint32_t *)SubScreenWk.pWepDat_20C + 4)],
    (uint32_t)&SubScreenWk.pWepDat_20C[*((uint32_t *)SubScreenWk.pWepDat_20C + 5)]);
  model->childParts_F4->pParent_6C = cModel::getPartsPtr(pEm, 0xA);
  model->scale_AC.z = 1.0;
  model->scale_AC.y = 1.0;
  model->scale_AC.x = 1.0;
  vec2.x = 0.0;
  vec2.y = 0.0;
  vec2.z = 0.0;
  vec3.x = 1000.0;
  vec3.y = 1000.0;
  vec3.z = 0.0;
  cLightInfo::init2(&model->LightInfo_164, 0, 1, &vec2, &vec3, 1u);
  MotionSetCore(
    pEm,
    &pEm->Motion_1D8,
    (uint16_t *)&SubScreenWk.pWepDat_20C[*((uint32_t *)SubScreenWk.pWepDat_20C + 7)],
    0,
    0,
    (MOTION_FLAGS_mb)4u,
    0.0,
    0);
}

//======================================================================
// wep09Init
// FO: 0x003835C0 | RVA: 0x003841C0 | VA: 0x007841C0 | address: VERIFIED
// 1.1.0 FO: 0x00384680 | RVA: 0x00385280 | VA: 0x00785280 | code: same
// called by: leonModelInit
//======================================================================
void wep09Init(int16_t a1)
{
  cModel *pEm;
  cModel *model;
  cModelInfo *modelInfo;
  cModelInfo *modelInfo2;
  uint8_t *pWepDat;
  int v6;
  Vec vec2;
  Vec vec3;

  pEm = g_pPl;
  model = g_pWp;
  modelInfo = cModInfoMgr::create(
         &sscrnModInfoMgr,
         (cModelData *)&SubScreenWk.pWepDat_20C[*((uint32_t *)SubScreenWk.pWepDat_20C + 8)],
         (uint32_t)pG->pOption_50 + pG->pOption_50[0x11]);
  cModel::addModel(pEm, modelInfo);
  modelInfo2 = cModInfoMgr::create(
         &sscrnModInfoMgr,
         (cModelData *)((char *)pG->pOption_50 + pG->pOption_50[0x16]),
         (uint32_t)pG->pOption_50 + pG->pOption_50[0x11]);
  cModel::addModel(pEm, modelInfo2);
  if ( a1 )
  {
    if ( a1 == 1 )
    {
      pWepDat = SubScreenWk.pWepDat_20C;
      v6 = *((uint32_t *)SubScreenWk.pWepDat_20C + 6);
    }
    else
    {
      if ( a1 != 2 )
        goto LABEL_8;
      pWepDat = SubScreenWk.pWepDat_20C;
      v6 = *((uint32_t *)SubScreenWk.pWepDat_20C + 7);
    }
    cModel::modelInit(model, (cModelData *)&pWepDat[v6], (uint32_t)&pWepDat[*((uint32_t *)pWepDat + 4)]);
    goto LABEL_8;
  }
  cModel::modelInit(
    model,
    (cModelData *)&SubScreenWk.pWepDat_20C[*((uint32_t *)SubScreenWk.pWepDat_20C + 5)],
    (uint32_t)&SubScreenWk.pWepDat_20C[*((uint32_t *)SubScreenWk.pWepDat_20C + 4)]);
LABEL_8:
  model->childParts_F4->pParent_6C = cModel::getPartsPtr(pEm, 0xA);
  model->scale_AC.z = 1.0;
  model->scale_AC.y = 1.0;
  model->scale_AC.x = 1.0;
  vec2.x = 0.0;
  vec2.y = 0.0;
  vec2.z = 0.0;
  vec3.x = 1000.0;
  vec3.y = 1000.0;
  vec3.z = 0.0;
  cLightInfo::init2(&model->LightInfo_164, 0, 1, &vec2, &vec3, 1u);
  MotionSetCore(
    pEm,
    &pEm->Motion_1D8,
    (uint16_t *)&SubScreenWk.pWepDat_20C[*((uint32_t *)SubScreenWk.pWepDat_20C + 9)],
    0,
    0,
    (MOTION_FLAGS_mb)4u,
    0.0,
    0);
}

//======================================================================
// wep10Init
// FO: 0x00383770 | RVA: 0x00384370 | VA: 0x00784370 | address: VERIFIED
// 1.1.0 FO: 0x00384830 | RVA: 0x00385430 | VA: 0x00785430 | code: same
// called by: leonModelInit
//======================================================================
void wep10Init(int16_t a1)
{
  cModel *pEm;
  cModel *model;
  cModelInfo *modelInfo;
  cModelInfo *modelInfo2;
  int v5;
  Vec vec2;
  Vec vec3;

  pEm = g_pPl;
  model = g_pWp;
  modelInfo = cModInfoMgr::create(
         &sscrnModInfoMgr,
         (cModelData *)&SubScreenWk.pWepDat_20C[*((uint32_t *)SubScreenWk.pWepDat_20C + 8)],
         (uint32_t)pG->pOption_50 + pG->pOption_50[0x11]);
  cModel::addModel(pEm, modelInfo);
  modelInfo2 = cModInfoMgr::create(
         &sscrnModInfoMgr,
         (cModelData *)((char *)pG->pOption_50 + pG->pOption_50[0x16]),
         (uint32_t)pG->pOption_50 + pG->pOption_50[0x11]);
  cModel::addModel(pEm, modelInfo2);
  if ( a1 )
  {
    if ( a1 == 1 )
      v5 = *((uint32_t *)SubScreenWk.pWepDat_20C + 6);
    else
      v5 = *((uint32_t *)SubScreenWk.pWepDat_20C + 7);
    cModel::modelInit(
      model,
      (cModelData *)&SubScreenWk.pWepDat_20C[v5],
      (uint32_t)&SubScreenWk.pWepDat_20C[*((uint32_t *)SubScreenWk.pWepDat_20C + 4)]);
  }
  else
  {
    cModel::modelInit(
      model,
      (cModelData *)&SubScreenWk.pWepDat_20C[*((uint32_t *)SubScreenWk.pWepDat_20C + 5)],
      (uint32_t)&SubScreenWk.pWepDat_20C[*((uint32_t *)SubScreenWk.pWepDat_20C + 4)]);
  }
  model->childParts_F4->pParent_6C = cModel::getPartsPtr(pEm, 0xA);
  model->scale_AC.z = 1.0;
  model->scale_AC.y = 1.0;
  model->scale_AC.x = 1.0;
  vec2.x = 0.0;
  vec2.y = 0.0;
  vec2.z = 0.0;
  vec3.x = 1000.0;
  vec3.y = 1000.0;
  vec3.z = 0.0;
  cLightInfo::init2(&model->LightInfo_164, 0, 1, &vec2, &vec3, 1u);
  MotionSetCore(
    pEm,
    &pEm->Motion_1D8,
    (uint16_t *)&SubScreenWk.pWepDat_20C[*((uint32_t *)SubScreenWk.pWepDat_20C + 9)],
    0,
    0,
    (MOTION_FLAGS_mb)4u,
    0.0,
    0);
}

//======================================================================
// wep11Init
// FO: 0x00383910 | RVA: 0x00384510 | VA: 0x00784510 | address: VERIFIED
// 1.1.0 FO: 0x003849D0 | RVA: 0x003855D0 | VA: 0x007855D0 | code: same
// called by: leonModelInit
//======================================================================
void wep11Init(int16_t a1)
{
  cModel *pEm;
  cModel *model;
  cModelInfo *modelInfo;
  cModelInfo *modelInfo2;
  uint8_t *pWepDat;
  int v6;
  int v7;
  uint8_t *pWepDat2;
  int v9;
  Vec vec2;
  Vec vec3;

  pEm = g_pPl;
  model = g_pWp;
  modelInfo = cModInfoMgr::create(
         &sscrnModInfoMgr,
         (cModelData *)&SubScreenWk.pWepDat_20C[*((uint32_t *)SubScreenWk.pWepDat_20C + 9)],
         (uint32_t)pG->pOption_50 + pG->pOption_50[0x11]);
  cModel::addModel(pEm, modelInfo);
  modelInfo2 = cModInfoMgr::create(
         &sscrnModInfoMgr,
         (cModelData *)((char *)pG->pOption_50 + pG->pOption_50[0x15]),
         (uint32_t)pG->pOption_50 + pG->pOption_50[0x11]);
  cModel::addModel(pEm, modelInfo2);
  if ( a1 == 1 )
  {
    pWepDat = SubScreenWk.pWepDat_20C;
    v7 = *((uint32_t *)SubScreenWk.pWepDat_20C + 6);
    goto LABEL_8;
  }
  if ( a1 == 2 )
  {
    pWepDat = SubScreenWk.pWepDat_20C;
    v7 = *((uint32_t *)SubScreenWk.pWepDat_20C + 7);
LABEL_8:
    v6 = *((uint32_t *)pWepDat + 4);
    goto LABEL_9;
  }
  pWepDat = SubScreenWk.pWepDat_20C;
  v6 = *((uint32_t *)SubScreenWk.pWepDat_20C + 4);
  if ( a1 == 3 )
    v7 = *((uint32_t *)SubScreenWk.pWepDat_20C + 8);
  else
    v7 = *((uint32_t *)SubScreenWk.pWepDat_20C + 5);
LABEL_9:
  cModel::modelInit(model, (cModelData *)&pWepDat[v7], (uint32_t)&pWepDat[v6]);
  model->childParts_F4->pParent_6C = cModel::getPartsPtr(pEm, 0xA);
  model->scale_AC.z = 1.0;
  model->scale_AC.y = 1.0;
  model->scale_AC.x = 1.0;
  vec2.x = 0.0;
  vec2.y = 0.0;
  vec2.z = 0.0;
  vec3.x = 1000.0;
  vec3.y = 1000.0;
  vec3.z = 0.0;
  cLightInfo::init2(&model->LightInfo_164, 0, 1, &vec2, &vec3, 1u);
  switch ( a1 )
  {
    case 0:
    case 1:
      pWepDat2 = SubScreenWk.pWepDat_20C;
      v9 = *((uint32_t *)SubScreenWk.pWepDat_20C + 0xB);
      goto LABEL_12;
    case 2:
    case 3:
      pWepDat2 = SubScreenWk.pWepDat_20C;
      v9 = *((uint32_t *)SubScreenWk.pWepDat_20C + 0xC);
LABEL_12:
      MotionSetCore(pEm, &pEm->Motion_1D8, (uint16_t *)&pWepDat2[v9], 0, 0, (MOTION_FLAGS_mb)4u, 0.0, 0);
      break;
    default:
      return;
  }
}

//======================================================================
// wep12Init
// FO: 0x00383AF0 | RVA: 0x003846F0 | VA: 0x007846F0 | address: VERIFIED
// 1.1.0 FO: 0x00384BB0 | RVA: 0x003857B0 | VA: 0x007857B0 | code: same
// called by: leonModelInit
//======================================================================
void wep12Init()
{
  cModel *model;
  cModel *pEm;
  cModelInfo *modelInfo;
  cModelInfo *modelInfo2;
  bool flag;
  uint8_t *pWepDat;
  MOTION_INFO *p_Motion;
  int v7;
  float start_seq_frame;
  Vec vec2;
  Vec vec3;

  model = g_pWp;
  pEm = g_pPl;
  modelInfo = cModInfoMgr::create(
         &sscrnModInfoMgr,
         (cModelData *)&SubScreenWk.pWepDat_20C[*((uint32_t *)SubScreenWk.pWepDat_20C + 6)],
         (uint32_t)pG->pOption_50 + pG->pOption_50[0x11]);
  cModel::addModel(pEm, modelInfo);
  modelInfo2 = cModInfoMgr::create(
         &sscrnModInfoMgr,
         (cModelData *)((char *)pG->pOption_50 + pG->pOption_50[0x16]),
         (uint32_t)pG->pOption_50 + pG->pOption_50[0x11]);
  cModel::addModel(pEm, modelInfo2);
  cModel::modelInit(
    model,
    (cModelData *)&SubScreenWk.pWepDat_20C[*((uint32_t *)SubScreenWk.pWepDat_20C + 5)],
    (uint32_t)&SubScreenWk.pWepDat_20C[*((uint32_t *)SubScreenWk.pWepDat_20C + 4)]);
  model->childParts_F4->pParent_6C = cModel::getPartsPtr(pEm, 0xA);
  model->scale_AC.z = 1.0;
  model->scale_AC.y = 1.0;
  model->scale_AC.x = 1.0;
  vec2.x = 0.0;
  vec2.y = 0.0;
  vec2.z = 0.0;
  vec3.x = 1000.0;
  vec3.y = 1000.0;
  vec3.z = 0.0;
  cLightInfo::init2(&model->LightInfo_164, 0, 1, &vec2, &vec3, 1u);
  if ( pG->plCostume_4FC9 != 4 )
  {
    pWepDat = SubScreenWk.pWepDat_20C;
    start_seq_frame = 0.0;
    p_Motion = &pEm->Motion_1D8;
    goto LABEL_5;
  }
  flag = (Rnd() & 7) == 0;
  pWepDat = SubScreenWk.pWepDat_20C;
  start_seq_frame = 0.0;
  p_Motion = &pEm->Motion_1D8;
  if ( !flag )
  {
LABEL_5:
    v7 = *((uint32_t *)pWepDat + 7);
    goto LABEL_6;
  }
  v7 = *((uint32_t *)SubScreenWk.pWepDat_20C + 8);
LABEL_6:
  MotionSetCore(pEm, p_Motion, (uint16_t *)&pWepDat[v7], 0, 0, (MOTION_FLAGS_mb)4u, start_seq_frame, 0);
}

//======================================================================
// wep13Init
// FO: 0x00383CB0 | RVA: 0x003848B0 | VA: 0x007848B0 | address: VERIFIED
// 1.1.0 FO: 0x00384D70 | RVA: 0x00385970 | VA: 0x00785970 | code: same
// called by: leonModelInit
//======================================================================
uint32_t wep13Init(int16_t wep_type)
{
  cModel *model;
  cModel *model2;
  cModel *pEm;
  cModelInfo *modelInfo;
  cModelInfo *modelInfo2;
  cModelInfo *modelInfo3;
  cParts *PartsPtr;
  bool flag;
  cModelInfo *modelInfo4;
  cParts *part;
  ITEM_ID weaponNo2WeaponIdRet;
  float start_seq_frame;
  Vec vec2;
  Vec vec3;

  model = g_pBl;
  model2 = g_pWp;
  pEm = g_pPl;
  modelInfo = cModInfoMgr::create(
         &sscrnModInfoMgr,
         (cModelData *)&SubScreenWk.pWepDat_20C[*((uint32_t *)SubScreenWk.pWepDat_20C + 4)],
         (uint32_t)pG->pOption_50 + pG->pOption_50[0x11]);
  cModel::addModel(pEm, modelInfo);
  modelInfo2 = cModInfoMgr::create(
         &sscrnModInfoMgr,
         (cModelData *)((char *)pG->pOption_50 + pG->pOption_50[0x18]),
         (uint32_t)pG->pOption_50 + pG->pOption_50[0x11]);
  cModel::addModel(pEm, modelInfo2);
  modelInfo3 = cModel::modelInit(
         model2,
         (cModelData *)((char *)pG->pOption_50 + pG->pOption_50[0x76]),
         (uint32_t)pG->pOption_50 + pG->pOption_50[0x75]);
  if ( wep_type == 1 )
    modelInfo3->color_8C = (GXColor)0xFFE0D0A0;
  PartsPtr = cModel::getPartsPtr(pEm, 0xA);
  flag = (dword_87BA98 & 1) == 0;
  model2->childParts_F4->pParent_6C = PartsPtr;
  if ( flag )
  {
    dword_87BA98 |= 1u;
    ang0.x = 1.5707964;
    ang0.y = 0.0;
    ang0.z = -1.5707964;
  }
  modelInfo4 = cModel::modelInit(
         model,
         (cModelData *)((char *)pG->pOption_50 + pG->pOption_50[0x70]),
         (uint32_t)pG->pOption_50 + pG->pOption_50[0x71]);
  if ( wep_type == 1 )
    modelInfo4->color_8C = (GXColor)0xFF8078FF;
  part = cModel::getPartsPtr(model2, 0);
  cModel::setParent(model, part, &pos0, &ang0);
  model->matUpdate(model);
  vec2.x = 0.0;
  vec2.y = 0.0;
  vec2.z = 0.0;
  vec3.x = 1000.0;
  vec3.y = 1000.0;
  vec3.z = 0.0;
  g_bl_flag = 1;
  cLightInfo::init2(&model->LightInfo_164, 0, 1, &vec2, &vec3, 1u);
  model2->scale_AC.z = 1.0;
  model2->scale_AC.y = 1.0;
  model2->scale_AC.x = 1.0;
  vec3.x = 0.0;
  vec3.y = 0.0;
  vec3.z = 0.0;
  vec2.x = 1000.0;
  vec2.y = 1000.0;
  vec2.z = 0.0;
  cLightInfo::init2(&model2->LightInfo_164, 0, 1, &vec3, &vec2, 1u);
  weaponNo2WeaponIdRet = WeaponNo2WeaponId(WEP_ROCKET_LAUNCHER_SPECIAL, wep_type);
  start_seq_frame = 0.0;
  if ( cItemMgr::bulletNum_0(&ItemMgr, weaponNo2WeaponIdRet) )
  {
    MotionSetCore(
      pEm,
      &pEm->Motion_1D8,
      (uint16_t *)&SubScreenWk.pWepDat_20C[*((uint32_t *)SubScreenWk.pWepDat_20C + 5)],
      0,
      0,
      (MOTION_FLAGS_mb)4u,
      start_seq_frame,
      0);
    model2->be_flag_4 |= 2u;
    model->be_flag_4 |= 2u;
    return 2;
  }
  else
  {
    MotionSetCore(
      pEm,
      &pEm->Motion_1D8,
      (uint16_t *)&SubScreenWk.pWepDat_20C[*((uint32_t *)SubScreenWk.pWepDat_20C + 6)],
      0,
      0,
      (MOTION_FLAGS_mb)4u,
      start_seq_frame,
      0);
    model2->be_flag_4 &= ~2u;
    model->be_flag_4 &= ~2u;
    return 0xFFFFFFFD;
  }
}

//======================================================================
// wep14Init
// FO: 0x00383FC0 | RVA: 0x00384BC0 | VA: 0x00784BC0 | address: VERIFIED
// 1.1.0 FO: 0x00385080 | RVA: 0x00385C80 | VA: 0x00785C80 | code: same
// called by: leonModelInit
//======================================================================
void wep14Init(int16_t a1)
{
  cModel *model;
  cModel *pEm;
  cModelInfo *modelInfo;
  cModelInfo *modelInfo2;
  int v5;
  cParts *PartsPtr;
  cParts *part;
  float start_seq_frame;
  Vec vec2;
  Vec vec3;

  model = g_pWp;
  pEm = g_pPl;
  modelInfo = cModInfoMgr::create(
         &sscrnModInfoMgr,
         (cModelData *)&SubScreenWk.pWepDat_20C[*((uint32_t *)SubScreenWk.pWepDat_20C + 7)],
         (uint32_t)pG->pOption_50 + pG->pOption_50[0x11]);
  cModel::addModel(pEm, modelInfo);
  modelInfo2 = cModInfoMgr::create(
         &sscrnModInfoMgr,
         (cModelData *)((char *)pG->pOption_50 + pG->pOption_50[0x18]),
         (uint32_t)pG->pOption_50 + pG->pOption_50[0x11]);
  cModel::addModel(pEm, modelInfo2);
  if ( a1 )
    v5 = *((uint32_t *)SubScreenWk.pWepDat_20C + 6);
  else
    v5 = *((uint32_t *)SubScreenWk.pWepDat_20C + 5);
  cModel::modelInit(
    model,
    (cModelData *)&SubScreenWk.pWepDat_20C[v5],
    (uint32_t)&SubScreenWk.pWepDat_20C[*((uint32_t *)SubScreenWk.pWepDat_20C + 4)]);
  PartsPtr = cModel::getPartsPtr(pEm, 0xA);
  cModel::getPartsPtr(model, 1)->pParent_6C = PartsPtr;
  part = cModel::getPartsPtr(model, 1);
  part->pos_94.x = 0.0;
  part->pos_94.y = 0.0;
  part->pos_94.z = 0.0;
  part->ang_A0.x = 0.0;
  part->ang_A0.y = 0.0;
  part->ang_A0.z = 0.0;
  model->scale_AC.z = 1.0;
  model->scale_AC.y = 1.0;
  model->scale_AC.x = 1.0;
  vec2.x = 0.0;
  vec2.y = 0.0;
  vec2.z = 0.0;
  vec3.x = 1000.0;
  vec3.y = 1000.0;
  vec3.z = 0.0;
  cLightInfo::init2(&model->LightInfo_164, 0, 1, &vec2, &vec3, 1u);
  start_seq_frame = 0.0;
  if ( a1 )
    MotionSetCore(
      pEm,
      &pEm->Motion_1D8,
      (uint16_t *)&SubScreenWk.pWepDat_20C[*((uint32_t *)SubScreenWk.pWepDat_20C + 9)],
      0,
      0,
      (MOTION_FLAGS_mb)4u,
      start_seq_frame,
      0);
  else
    MotionSetCore(
      pEm,
      &pEm->Motion_1D8,
      (uint16_t *)&SubScreenWk.pWepDat_20C[*((uint32_t *)SubScreenWk.pWepDat_20C + 8)],
      0,
      0,
      (MOTION_FLAGS_mb)4u,
      start_seq_frame,
      0);
}

//======================================================================
// wep15Init
// FO: 0x00384190 | RVA: 0x00384D90 | VA: 0x00784D90 | address: VERIFIED
// 1.1.0 FO: 0x00385250 | RVA: 0x00385E50 | VA: 0x00785E50 | code: same
// called by: leonModelInit
//======================================================================
void wep15Init()
{
  cModel *model;
  cModel *pEm;
  cModelInfo *modelInfo;
  cModelInfo *modelInfo2;
  Vec vec2;
  Vec vec3;

  model = g_pWp;
  pEm = g_pPl;
  modelInfo = cModInfoMgr::create(
         &sscrnModInfoMgr,
         (cModelData *)&SubScreenWk.pWepDat_20C[*((uint32_t *)SubScreenWk.pWepDat_20C + 6)],
         (uint32_t)pG->pOption_50 + pG->pOption_50[0x11]);
  cModel::addModel(pEm, modelInfo);
  modelInfo2 = cModInfoMgr::create(
         &sscrnModInfoMgr,
         (cModelData *)&SubScreenWk.pWepDat_20C[*((uint32_t *)SubScreenWk.pWepDat_20C + 7)],
         (uint32_t)pG->pOption_50 + pG->pOption_50[0x11]);
  cModel::addModel(pEm, modelInfo2);
  cModel::modelInit(
    model,
    (cModelData *)&SubScreenWk.pWepDat_20C[*((uint32_t *)SubScreenWk.pWepDat_20C + 5)],
    (uint32_t)&SubScreenWk.pWepDat_20C[*((uint32_t *)SubScreenWk.pWepDat_20C + 4)]);
  model->childParts_F4->pParent_6C = cModel::getPartsPtr(pEm, 0xA);
  model->scale_AC.z = 1.0;
  model->scale_AC.y = 1.0;
  model->scale_AC.x = 1.0;
  vec2.x = 0.0;
  vec2.y = 0.0;
  vec2.z = 0.0;
  vec3.x = 1000.0;
  vec3.y = 1000.0;
  vec3.z = 0.0;
  cLightInfo::init2(&model->LightInfo_164, 0, 1, &vec2, &vec3, 1u);
  MotionSetCore(
    pEm,
    &pEm->Motion_1D8,
    (uint16_t *)&SubScreenWk.pWepDat_20C[*((uint32_t *)SubScreenWk.pWepDat_20C + 8)],
    0,
    0,
    (MOTION_FLAGS_mb)4u,
    0.0,
    0);
}

//======================================================================
// wep16Init
// FO: 0x00384300 | RVA: 0x00384F00 | VA: 0x00784F00 | address: VERIFIED
// 1.1.0 FO: 0x003853C0 | RVA: 0x00385FC0 | VA: 0x00785FC0 | code: same
// called by: leonModelInit
//======================================================================
void wep16Init()
{
  cModel *model;
  cModel *pEm;
  cModelInfo *modelInfo;
  cModelInfo *modelInfo2;
  Vec vec2;
  Vec vec3;

  model = g_pWp;
  pEm = g_pPl;
  modelInfo = cModInfoMgr::create(
         &sscrnModInfoMgr,
         (cModelData *)&SubScreenWk.pWepDat_20C[*((uint32_t *)SubScreenWk.pWepDat_20C + 6)],
         (uint32_t)pG->pOption_50 + pG->pOption_50[0x11]);
  cModel::addModel(pEm, modelInfo);
  modelInfo2 = cModInfoMgr::create(
         &sscrnModInfoMgr,
         (cModelData *)((char *)pG->pOption_50 + pG->pOption_50[0x14]),
         (uint32_t)pG->pOption_50 + pG->pOption_50[0x11]);
  cModel::addModel(pEm, modelInfo2);
  cModel::modelInit(
    model,
    (cModelData *)&SubScreenWk.pWepDat_20C[*((uint32_t *)SubScreenWk.pWepDat_20C + 5)],
    (uint32_t)&SubScreenWk.pWepDat_20C[*((uint32_t *)SubScreenWk.pWepDat_20C + 4)]);
  model->childParts_F4->pParent_6C = cModel::getPartsPtr(pEm, 0xA);
  model->scale_AC.z = 1.0;
  model->scale_AC.y = 1.0;
  model->scale_AC.x = 1.0;
  vec2.x = 0.0;
  vec2.y = 0.0;
  vec2.z = 0.0;
  vec3.x = 1000.0;
  vec3.y = 1000.0;
  vec3.z = 0.0;
  cLightInfo::init2(&model->LightInfo_164, 0, 1, &vec2, &vec3, 1u);
  MotionSetCore(
    pEm,
    &pEm->Motion_1D8,
    (uint16_t *)&SubScreenWk.pWepDat_20C[*((uint32_t *)SubScreenWk.pWepDat_20C + 7)],
    0,
    0,
    (MOTION_FLAGS_mb)4u,
    0.0,
    0);
}

//======================================================================
// wep17Init
// FO: 0x00384470 | RVA: 0x00385070 | VA: 0x00785070 | address: VERIFIED
// 1.1.0 FO: 0x00385530 | RVA: 0x00386130 | VA: 0x00786130 | code: same
// called by: leonModelInit
//======================================================================
void wep17Init()
{
  cModel *model;
  cModel *pEm;
  cModelInfo *modelInfo;
  cModelInfo *modelInfo2;
  Vec vec2;
  Vec vec3;

  model = g_pWp;
  pEm = g_pPl;
  modelInfo = cModInfoMgr::create(
         &sscrnModInfoMgr,
         (cModelData *)&SubScreenWk.pWepDat_20C[*((uint32_t *)SubScreenWk.pWepDat_20C + 6)],
         (uint32_t)pG->pOption_50 + pG->pOption_50[0x11]);
  cModel::addModel(pEm, modelInfo);
  modelInfo2 = cModInfoMgr::create(
         &sscrnModInfoMgr,
         (cModelData *)((char *)pG->pOption_50 + pG->pOption_50[0x18]),
         (uint32_t)pG->pOption_50 + pG->pOption_50[0x11]);
  cModel::addModel(pEm, modelInfo2);
  cModel::modelInit(
    model,
    (cModelData *)&SubScreenWk.pWepDat_20C[*((uint32_t *)SubScreenWk.pWepDat_20C + 5)],
    (uint32_t)&SubScreenWk.pWepDat_20C[*((uint32_t *)SubScreenWk.pWepDat_20C + 4)]);
  model->childParts_F4->pParent_6C = cModel::getPartsPtr(pEm, 0xA);
  model->scale_AC.z = 1.0;
  model->scale_AC.y = 1.0;
  model->scale_AC.x = 1.0;
  vec2.x = 0.0;
  vec2.y = 0.0;
  vec2.z = 0.0;
  vec3.x = 1000.0;
  vec3.y = 1000.0;
  vec3.z = 0.0;
  cLightInfo::init2(&model->LightInfo_164, 0, 1, &vec2, &vec3, 1u);
  MotionSetCore(
    pEm,
    &pEm->Motion_1D8,
    (uint16_t *)&SubScreenWk.pWepDat_20C[*((uint32_t *)SubScreenWk.pWepDat_20C + 7)],
    0,
    0,
    (MOTION_FLAGS_mb)4u,
    0.0,
    0);
}

//======================================================================
// wep33Init
// FO: 0x003845E0 | RVA: 0x003851E0 | VA: 0x007851E0 | address: VERIFIED
// 1.1.0 FO: 0x003856A0 | RVA: 0x003862A0 | VA: 0x007862A0 | code: same
// called by: leonModelInit
//======================================================================
void wep33Init()
{
  cModel *model;
  cModel *pEm;
  cModelInfo *modelInfo;
  cModelInfo *modelInfo2;
  Vec vec2;
  Vec vec3;

  model = g_pWp;
  pEm = g_pPl;
  modelInfo = cModInfoMgr::create(
         &sscrnModInfoMgr,
         (cModelData *)&SubScreenWk.pWepDat_20C[*((uint32_t *)SubScreenWk.pWepDat_20C + 6)],
         (uint32_t)pG->pOption_50 + pG->pOption_50[0x11]);
  cModel::addModel(pEm, modelInfo);
  modelInfo2 = cModInfoMgr::create(
         &sscrnModInfoMgr,
         (cModelData *)((char *)pG->pOption_50 + pG->pOption_50[0x16]),
         (uint32_t)pG->pOption_50 + pG->pOption_50[0x11]);
  cModel::addModel(pEm, modelInfo2);
  cModel::modelInit(
    model,
    (cModelData *)&SubScreenWk.pWepDat_20C[*((uint32_t *)SubScreenWk.pWepDat_20C + 4)],
    (uint32_t)&SubScreenWk.pWepDat_20C[*((uint32_t *)SubScreenWk.pWepDat_20C + 5)]);
  model->childParts_F4->pParent_6C = cModel::getPartsPtr(pEm, 0xA);
  model->scale_AC.z = 1.0;
  model->scale_AC.y = 1.0;
  model->scale_AC.x = 1.0;
  vec2.x = 0.0;
  vec2.y = 0.0;
  vec2.z = 0.0;
  vec3.x = 1000.0;
  vec3.y = 1000.0;
  vec3.z = 0.0;
  cLightInfo::init2(&model->LightInfo_164, 0, 1, &vec2, &vec3, 1u);
  MotionSetCore(
    pEm,
    &pEm->Motion_1D8,
    (uint16_t *)&SubScreenWk.pWepDat_20C[*((uint32_t *)SubScreenWk.pWepDat_20C + 7)],
    0,
    0,
    (MOTION_FLAGS_mb)4u,
    0.0,
    0);
}

//======================================================================
// wep19Init
// FO: 0x00384750 | RVA: 0x00385350 | VA: 0x00785350 | address: VERIFIED
// 1.1.0 FO: 0x00385810 | RVA: 0x00386410 | VA: 0x00786410 | code: same
// called by: leonModelInit
//======================================================================
void wep19Init(uint16_t wep_no, uint8_t wep_type)
{
  cModel *pEm;
  cModel *pEm2;
  cModelInfo *modelInfo;
  uint32_t *pOption;
  uint32_t v6;
  uint32_t *v7;
  uint32_t v8;
  uint32_t *pOption2;
  cModelInfo *modelInfo2;
  uint32_t *pOption3;
  uint32_t v12;
  uint32_t *v13;
  uint32_t v14;
  uint32_t *pOption4;
  uint32_t *pOption5;
  uint32_t *pOption6;
  uint32_t *pOption7;
  uint32_t *pOption8;
  ITEM_ID weaponNo2WeaponIdRet;
  Vec vec2;
  Vec vec3;

  pEm = g_pWp;
  pEm2 = g_pPl;
  modelInfo = cModInfoMgr::create(
         &sscrnModInfoMgr,
         (cModelData *)&SubScreenWk.pWepDat_20C[*((uint32_t *)SubScreenWk.pWepDat_20C + 4)],
         (uint32_t)pG->pOption_50 + pG->pOption_50[0x11]);
  cModel::addModel(pEm2, modelInfo);
  switch ( wep_no )
  {
    case WEP_HAND_GRENADE:
    case WEP_INCENDIARY_GRENADE:
    case WEP_FLASH_GRENADE:
      pOption = pG->pOption_50;
      v6 = pOption[0x11];
      v7 = pOption;
      v8 = pOption[0x14];
      goto LABEL_4;
    case WEP_CHICKEN_EGG:
    case WEP_BROWN_CHICKEN_EGG:
    case WEP_GOLD_CHICKEN_EGG:
      pOption2 = pG->pOption_50;
      v6 = pOption2[0x11];
      v7 = pOption2;
      v8 = pOption2[0x15];
LABEL_4:
      modelInfo2 = cModInfoMgr::create(&sscrnModInfoMgr, (cModelData *)((char *)v7 + v8), (uint32_t)v7 + v6);
      cModel::addModel(pEm2, modelInfo2);
      break;
    default:
      break;
  }
  switch ( wep_no )
  {
    case WEP_INCENDIARY_GRENADE:
      pOption3 = pG->pOption_50;
      v12 = pOption3[0x6A];
      v13 = pOption3;
      v14 = pOption3[0x6D];
      break;
    case WEP_FLASH_GRENADE:
      pOption4 = pG->pOption_50;
      v12 = pOption4[0x6A];
      v13 = pOption4;
      v14 = pOption4[0x6F];
      break;
    case WEP_CHICKEN_EGG:
      pOption5 = pG->pOption_50;
      v12 = pOption5[0x7D];
      v13 = pOption5;
      v14 = pOption5[0x7E];
      break;
    case WEP_BROWN_CHICKEN_EGG:
      pOption6 = pG->pOption_50;
      v12 = pOption6[0x7D];
      v13 = pOption6;
      v14 = pOption6[0x7F];
      break;
    case WEP_GOLD_CHICKEN_EGG:
      pOption7 = pG->pOption_50;
      v12 = pOption7[0x7D];
      v13 = pOption7;
      v14 = pOption7[0x80];
      break;
    default:
      pOption8 = pG->pOption_50;
      v12 = pOption8[0x6A];
      v13 = pOption8;
      v14 = pOption8[0x6B];
      break;
  }
  cModel::modelInit(pEm, (cModelData *)((char *)v13 + v12), (uint32_t)v13 + v14);
  pEm->childParts_F4->pParent_6C = cModel::getPartsPtr(pEm2, 0xA);
  pEm->childParts_F4->pos_94.x = -95.0;
  pEm->childParts_F4->pos_94.y = -30.0;
  pEm->childParts_F4->pos_94.z = -5.0;
  pEm->childParts_F4->ang_A0.x = 1.5707964;
  pEm->childParts_F4->ang_A0.y = 0.0;
  pEm->childParts_F4->ang_A0.z = 0.0;
  if ( wep_no == WEP_CHICKEN_EGG || wep_no > 0x1Eu && wep_no <= WEP_GOLD_CHICKEN_EGG )
  {
    pEm->childParts_F4->scale_AC.z = 0.5;
    pEm->childParts_F4->scale_AC.y = 0.5;
    pEm->childParts_F4->scale_AC.x = 0.5;
  }
  vec2.x = 0.0;
  vec2.y = 0.0;
  vec2.z = 0.0;
  vec3.x = 1000.0;
  vec3.y = 1000.0;
  vec3.z = 0.0;
  cLightInfo::init2(&pEm->LightInfo_164, 0, 1, &vec2, &vec3, 1u);
  weaponNo2WeaponIdRet = WeaponNo2WeaponId(wep_no, wep_type);
  if ( cItemMgr::bulletNum_0(&ItemMgr, weaponNo2WeaponIdRet) )
  {
    switch ( wep_no )
    {
      case WEP_HAND_GRENADE:
      case WEP_INCENDIARY_GRENADE:
      case WEP_FLASH_GRENADE:
        MotionSetCore(
          pEm2,
          &pEm2->Motion_1D8,
          (uint16_t *)&SubScreenWk.pWepDat_20C[*((uint32_t *)SubScreenWk.pWepDat_20C + 5)],
          0,
          0,
          (MOTION_FLAGS_mb)4u,
          0.0,
          0);
        break;
      case WEP_CHICKEN_EGG:
      case WEP_BROWN_CHICKEN_EGG:
      case WEP_GOLD_CHICKEN_EGG:
        MotionSetCore(
          pEm2,
          &pEm2->Motion_1D8,
          (uint16_t *)&SubScreenWk.pWepDat_20C[*((uint32_t *)SubScreenWk.pWepDat_20C + 6)],
          0,
          0,
          (MOTION_FLAGS_mb)4u,
          0.0,
          0);
        MotionSetCore(
          pEm,
          &pEm->Motion_1D8,
          (uint16_t *)&SubScreenWk.pWepDat_20C[*((uint32_t *)SubScreenWk.pWepDat_20C + 7)],
          0,
          0,
          (MOTION_FLAGS_mb)4u,
          0.0,
          0);
        break;
      default:
        break;
    }
    pEm->be_flag_4 |= 2u;
  }
  else
  {
    MotionSetCore(
      pEm2,
      &pEm2->Motion_1D8,
      (uint16_t *)&SubScreenWk.pWepDat_20C[*((uint32_t *)SubScreenWk.pWepDat_20C + 8)],
      0,
      0,
      (MOTION_FLAGS_mb)4u,
      0.0,
      0);
    pEm->be_flag_4 &= ~2u;
  }
}

//======================================================================
// adaModelInit
// FO: 0x00384BD0 | RVA: 0x003857D0 | VA: 0x007857D0 | address: VERIFIED
// 1.1.0 FO: 0x00385C90 | RVA: 0x00386890 | VA: 0x00786890 | code: same
// called by: playerModelInit, weaponChangeTask
//======================================================================
int16_t adaModelInit(int16_t wep_no, int16_t wep_type)
{
  cModel *model;
  cModel *pEm;
  cModelInfo *modelInfo;
  cModelInfo *modelInfo2;
  cModelInfo *modelInfo3;
  int v7;
  int v8;
  double v9;
  int v10;
  int v11;
  int v12;
  cParts *PartsPtr;
  ITEM_ID weaponNo2WeaponIdRet;
  Vec vec2;
  Vec vec3;

  model = g_pPl;
  pEm = g_pWp;
  cModel::modelInit(
    g_pPl,
    (cModelData *)((char *)pG->pOption_50 + pG->pOption_50[4]),
    (uint32_t)pG->pOption_50 + pG->pOption_50[5]);
  modelInfo = cModInfoMgr::create(
         &sscrnModInfoMgr,
         (cModelData *)((char *)pG->pOption_50 + pG->pOption_50[6]),
         (uint32_t)pG->pOption_50 + pG->pOption_50[7]);
  cModel::addModel(model, modelInfo);
  modelInfo2 = cModInfoMgr::create(
         &sscrnModInfoMgr,
         (cModelData *)((char *)pG->pOption_50 + pG->pOption_50[8]),
         (uint32_t)pG->pOption_50 + pG->pOption_50[7]);
  cModel::addModel(model, modelInfo2);
  modelInfo3 = cModInfoMgr::create(
         &sscrnModInfoMgr,
         (cModelData *)((char *)pG->pOption_50 + pG->pOption_50[9]),
         (uint32_t)pG->pOption_50 + pG->pOption_50[0xA]);
  cModel::addModel(model, modelInfo3);
  vec2.x = 0.0;
  vec2.y = 0.0;
  vec2.z = 0.0;
  vec3.x = 1000.0;
  vec3.y = 1000.0;
  vec3.z = 0.0;
  cLightInfo::init2(&model->LightInfo_164, 0, 1, &vec2, &vec3, 1u);
  v7 = dword_81D08C;
  v8 = dword_81D090;
  LODWORD(model->pos_94.x) = dword_81D088;
  LODWORD(model->pos_94.y) = v7;
  LODWORD(model->pos_94.z) = v8;
  v9 = flt_81D084;
  v10 = dword_81D074;
  v11 = dword_81D078;
  model->scale_AC.z = flt_81D084;
  v12 = dword_81D07C;
  model->scale_AC.y = v9;
  LODWORD(model->ang_A0.x) = v10;
  model->scale_AC.x = v9;
  LODWORD(model->ang_A0.y) = v11;
  LODWORD(model->ang_A0.z) = v12;
  MotionClear(pEm, 0);
  switch ( wep_no )
  {
    case WEP_PUNISHER_FN57:
      wep38Init();
      break;
    case WEP_BLACKTAIL:
      wep54Init();
      break;
    case WEP_SHOTGUN:
      wep48Init();
      break;
    case WEP_RIFLE_SEMI_AUTO:
      wep40Init(wep_type);
      break;
    case WEP_TMP:
      wep39Init();
      break;
    case WEP_CHICAGO_TYPEWRITER:
      wep49Init();
      break;
    case WEP_HAND_GRENADE:
    case WEP_INCENDIARY_GRENADE:
    case WEP_FLASH_GRENADE:
    case WEP_CHICKEN_EGG:
    case WEP_BROWN_CHICKEN_EGG:
    case WEP_GOLD_CHICKEN_EGG:
      wep30Init(wep_no, wep_type);
      break;
    case WEP_BOWGUN:
      wep50Init();
      break;
    default:
      wep34Init();
      break;
  }
  LOWORD(PartsPtr) = 1;
  g_pl_flag = 1;
  g_wp_flag = 1;
  switch ( wep_no )
  {
    case 0:
      goto LABEL_15;
    case WEP_HAND_GRENADE:
    case WEP_INCENDIARY_GRENADE:
    case WEP_FLASH_GRENADE:
    case WEP_CHICKEN_EGG:
    case WEP_BROWN_CHICKEN_EGG:
    case WEP_GOLD_CHICKEN_EGG:
      weaponNo2WeaponIdRet = WeaponNo2WeaponId(wep_no, wep_type);
      LOWORD(PartsPtr) = cItemMgr::bulletNum_0(&ItemMgr, weaponNo2WeaponIdRet);
      if ( (uint16_t)PartsPtr )
      {
        pEm->be_flag_4 |= 2u;
        g_wp_flag = 1;
      }
      else
      {
        pEm->be_flag_4 &= ~2u;
LABEL_15:
        g_wp_flag = 0;
      }
      break;
    default:
      break;
  }
  if ( !pG->plCostume_4FC9 )
  {
    PartsPtr = cModel::getPartsPtr(model, 0x4E);
    if ( PartsPtr )
      PartsPtr->ang_A0.x = -1.2217305;
  }
  if ( pG->plCostume_4FC9 == 3 )
  {
    PartsPtr = cModel::getPartsPtr(model, 0x4E);
    if ( PartsPtr )
    {
      PartsPtr->scale_AC.z = 0.0;
      PartsPtr->scale_AC.y = 0.0;
      PartsPtr->scale_AC.x = 0.0;
    }
  }
  return (int16_t)PartsPtr;
}

//======================================================================
// klauserModelInit
// FO: 0x00384FC0 | RVA: 0x00385BC0 | VA: 0x00785BC0 | address: VERIFIED
// 1.1.0 FO: 0x00386080 | RVA: 0x00386C80 | VA: 0x00786C80 | code: same
// called by: playerModelInit, weaponChangeTask
//======================================================================
uint16_t klauserModelInit(int16_t wep_no, uint8_t wep_type)
{
  cModel *model;
  cModel *pEm;
  cModelInfo *modelInfo;
  cModelInfo *modelInfo2;
  cModelInfo *modelInfo3;
  cModelInfo *modelInfo4;
  double v8;
  int v9;
  int v10;
  int v11;
  int v12;
  int v13;
  int v14;
  uint16_t result;
  ITEM_ID weaponNo2WeaponIdRet;
  Vec vec2;
  Vec vec3;

  model = g_pPl;
  pEm = g_pWp;
  cModel::modelInit(
    g_pPl,
    (cModelData *)((char *)pG->pOption_50 + pG->pOption_50[4]),
    (uint32_t)pG->pOption_50 + pG->pOption_50[5]);
  modelInfo = cModInfoMgr::create(
         &sscrnModInfoMgr,
         (cModelData *)((char *)pG->pOption_50 + pG->pOption_50[6]),
         (uint32_t)pG->pOption_50 + pG->pOption_50[7]);
  cModel::addModel(model, modelInfo);
  modelInfo2 = cModInfoMgr::create(
         &sscrnModInfoMgr,
         (cModelData *)((char *)pG->pOption_50 + pG->pOption_50[8]),
         (uint32_t)pG->pOption_50 + pG->pOption_50[9]);
  cModel::addModel(model, modelInfo2);
  modelInfo3 = cModInfoMgr::create(
         &sscrnModInfoMgr,
         (cModelData *)((char *)pG->pOption_50 + pG->pOption_50[0xE]),
         (uint32_t)pG->pOption_50 + pG->pOption_50[0xF]);
  cModel::addModel(model, modelInfo3);
  modelInfo4 = cModInfoMgr::create(
         &sscrnModInfoMgr,
         (cModelData *)((char *)pG->pOption_50 + pG->pOption_50[0x14]),
         (uint32_t)pG->pOption_50 + pG->pOption_50[0x11]);
  cModel::addModel(model, modelInfo4);
  vec2.x = 0.0;
  vec2.y = 0.0;
  vec2.z = 0.0;
  vec3.x = 1000.0;
  vec3.y = 1000.0;
  vec3.z = 0.0;
  cLightInfo::init2(&model->LightInfo_164, 0, 1, &vec2, &vec3, 1u);
  v8 = flt_81D0B8;
  v9 = dword_81D0A8;
  model->scale_AC.z = flt_81D0B8;
  v10 = dword_81D0AC;
  model->scale_AC.y = v8;
  v11 = dword_81D0B0;
  model->scale_AC.x = v8;
  LODWORD(model->pos_94.x) = v9;
  v12 = dword_81D098;
  LODWORD(model->pos_94.y) = v10;
  v13 = dword_81D09C;
  LODWORD(model->pos_94.z) = v11;
  v14 = dword_81D0A0;
  LODWORD(model->ang_A0.x) = v12;
  LODWORD(model->ang_A0.y) = v13;
  LODWORD(model->ang_A0.z) = v14;
  MotionClear(pEm, 0);
  switch ( wep_no )
  {
    case WEP_HAND_GRENADE:
    case WEP_INCENDIARY_GRENADE:
    case WEP_FLASH_GRENADE:
    case WEP_CHICKEN_EGG:
    case WEP_BROWN_CHICKEN_EGG:
    case WEP_GOLD_CHICKEN_EGG:
      wep42Init(wep_no, wep_type);
      break;
    case WEP_KRAUSER_S_BOW:
      wep28Init();
      break;
    default:
      wep36Init();
      break;
  }
  result = 1;
  g_pl_flag = 1;
  g_wp_flag = 1;
  switch ( wep_no )
  {
    case 0:
      goto LABEL_9;
    case WEP_HAND_GRENADE:
    case WEP_INCENDIARY_GRENADE:
    case WEP_FLASH_GRENADE:
    case WEP_CHICKEN_EGG:
    case WEP_BROWN_CHICKEN_EGG:
    case WEP_GOLD_CHICKEN_EGG:
      weaponNo2WeaponIdRet = WeaponNo2WeaponId(wep_no, wep_type);
      result = cItemMgr::bulletNum_0(&ItemMgr, weaponNo2WeaponIdRet);
      if ( result )
      {
        pEm->be_flag_4 |= 2u;
        g_wp_flag = 1;
      }
      else
      {
        pEm->be_flag_4 &= ~2u;
LABEL_9:
        g_wp_flag = 0;
      }
      break;
    default:
      return result;
  }
  return result;
}

//======================================================================
// hunkModelInit
// FO: 0x00385330 | RVA: 0x00385F30 | VA: 0x00785F30 | address: VERIFIED
// 1.1.0 FO: 0x003863F0 | RVA: 0x00386FF0 | VA: 0x00786FF0 | code: same
// called by: playerModelInit, weaponChangeTask
//======================================================================
uint16_t hunkModelInit(int16_t wep_no, uint8_t wep_type)
{
  cModel *model;
  cModel *model2;
  cModelInfo *modelInfo;
  cModelInfo *modelInfo2;
  int v6;
  double v7;
  int v8;
  int v9;
  int v10;
  int v11;
  int v12;
  uint16_t result;
  ITEM_ID weaponNo2WeaponIdRet;
  Vec vec2;
  Vec vec3;

  model = g_pWp;
  model2 = g_pPl;
  cModel::modelInit(
    g_pPl,
    (cModelData *)((char *)pG->pOption_50 + pG->pOption_50[4]),
    (uint32_t)pG->pOption_50 + pG->pOption_50[5]);
  modelInfo = cModInfoMgr::create(
         &sscrnModInfoMgr,
         (cModelData *)((char *)pG->pOption_50 + pG->pOption_50[6]),
         (uint32_t)pG->pOption_50 + pG->pOption_50[7]);
  cModel::addModel(model2, modelInfo);
  modelInfo2 = cModInfoMgr::create(
         &sscrnModInfoMgr,
         (cModelData *)((char *)pG->pOption_50 + pG->pOption_50[0x14]),
         (uint32_t)pG->pOption_50 + pG->pOption_50[0x11]);
  cModel::addModel(model2, modelInfo2);
  vec2.x = 0.0;
  vec2.y = 0.0;
  vec2.z = 0.0;
  vec3.x = 1000.0;
  vec3.y = 1000.0;
  vec3.z = 0.0;
  cLightInfo::init2(&model2->LightInfo_164, 0, 1, &vec2, &vec3, 1u);
  v6 = dword_81D0D0;
  v7 = flt_81D0CC;
  v8 = dword_81D0D4;
  model2->scale_AC.z = flt_81D0CC;
  v9 = dword_81D0D8;
  model2->scale_AC.y = v7;
  model2->scale_AC.x = v7;
  LODWORD(model2->pos_94.x) = v6;
  v10 = dword_81D0BC;
  LODWORD(model2->pos_94.y) = v8;
  v11 = dword_81D0C0;
  LODWORD(model2->pos_94.z) = v9;
  v12 = dword_81D0C4;
  LODWORD(model2->ang_A0.x) = v10;
  LODWORD(model2->ang_A0.y) = v11;
  LODWORD(model2->ang_A0.z) = v12;
  switch ( wep_no )
  {
    case WEP_TMP:
      wep29Init();
      break;
    case WEP_HAND_GRENADE:
    case WEP_INCENDIARY_GRENADE:
    case WEP_FLASH_GRENADE:
    case WEP_CHICKEN_EGG:
    case WEP_BROWN_CHICKEN_EGG:
    case WEP_GOLD_CHICKEN_EGG:
      wep41Init(wep_no, wep_type);
      break;
    default:
      wep35Init();
      break;
  }
  result = 1;
  g_pl_flag = 1;
  g_wp_flag = 1;
  switch ( wep_no )
  {
    case 0:
      goto LABEL_9;
    case WEP_HAND_GRENADE:
    case WEP_INCENDIARY_GRENADE:
    case WEP_FLASH_GRENADE:
    case WEP_CHICKEN_EGG:
    case WEP_BROWN_CHICKEN_EGG:
    case WEP_GOLD_CHICKEN_EGG:
      weaponNo2WeaponIdRet = WeaponNo2WeaponId(wep_no, wep_type);
      result = cItemMgr::bulletNum_0(&ItemMgr, weaponNo2WeaponIdRet);
      if ( result )
      {
        model->be_flag_4 |= 2u;
        g_wp_flag = 1;
      }
      else
      {
        model->be_flag_4 &= ~2u;
LABEL_9:
        g_wp_flag = 0;
      }
      break;
    default:
      return result;
  }
  return result;
}

//======================================================================
// weskerModelInit
// FO: 0x00385630 | RVA: 0x00386230 | VA: 0x00786230 | address: VERIFIED
// 1.1.0 FO: 0x003866F0 | RVA: 0x003872F0 | VA: 0x007872F0 | code: same
// called by: playerModelInit, weaponChangeTask
//======================================================================
uint16_t weskerModelInit(int16_t wep_no, int16_t wep_type)
{
  cModel *model;
  cModel *model2;
  cModelInfo *modelInfo;
  cModelInfo *modelInfo2;
  cModelInfo *modelInfo3;
  int v7;
  int v8;
  double v9;
  int v10;
  int v11;
  int v12;
  uint16_t result;
  ITEM_ID weaponNo2WeaponIdRet;
  Vec vec2;
  Vec vec3;

  model = g_pWp;
  model2 = g_pPl;
  cModel::modelInit(
    g_pPl,
    (cModelData *)((char *)pG->pOption_50 + pG->pOption_50[4]),
    (uint32_t)pG->pOption_50 + pG->pOption_50[5]);
  modelInfo = cModInfoMgr::create(
         &sscrnModInfoMgr,
         (cModelData *)((char *)pG->pOption_50 + pG->pOption_50[0xA]),
         (uint32_t)pG->pOption_50 + pG->pOption_50[5]);
  cModel::addModel(model2, modelInfo);
  modelInfo2 = cModInfoMgr::create(
         &sscrnModInfoMgr,
         (cModelData *)((char *)pG->pOption_50 + pG->pOption_50[8]),
         (uint32_t)pG->pOption_50 + pG->pOption_50[7]);
  cModel::addModel(model2, modelInfo2);
  modelInfo3 = cModInfoMgr::create(
         &sscrnModInfoMgr,
         (cModelData *)((char *)pG->pOption_50 + pG->pOption_50[6]),
         (uint32_t)pG->pOption_50 + pG->pOption_50[7]);
  cModel::addModel(model2, modelInfo3);
  vec2.x = 0.0;
  vec2.y = 0.0;
  vec2.z = 0.0;
  vec3.x = 1000.0;
  vec3.y = 1000.0;
  vec3.z = 0.0;
  cLightInfo::init2(&model2->LightInfo_164, 0, 1, &vec2, &vec3, 1u);
  v7 = dword_81D0F8;
  v8 = dword_81D0FC;
  LODWORD(model2->pos_94.x) = dword_81D0F4;
  LODWORD(model2->pos_94.y) = v7;
  LODWORD(model2->pos_94.z) = v8;
  v9 = flt_81D0F0;
  v10 = dword_81D0E0;
  v11 = dword_81D0E4;
  model2->scale_AC.z = flt_81D0F0;
  v12 = dword_81D0E8;
  model2->scale_AC.y = v9;
  model2->scale_AC.x = v9;
  LODWORD(model2->ang_A0.x) = v10;
  LODWORD(model2->ang_A0.y) = v11;
  LODWORD(model2->ang_A0.z) = v12;
  switch ( wep_no )
  {
    case WEP_HANDGUN:
      wep43Init(wep_type);
      break;
    case WEP_KILLER7:
      wep44Init();
      break;
    case WEP_RIFLE_SEMI_AUTO:
      wep47Init();
      break;
    case WEP_HAND_GRENADE:
    case WEP_INCENDIARY_GRENADE:
    case WEP_FLASH_GRENADE:
    case WEP_CHICKEN_EGG:
    case WEP_BROWN_CHICKEN_EGG:
    case WEP_GOLD_CHICKEN_EGG:
      wep45Init(wep_no, wep_type);
      break;
    default:
      wep37Init();
      break;
  }
  result = 1;
  g_pl_flag = 1;
  g_wp_flag = 1;
  switch ( wep_no )
  {
    case 0:
      goto LABEL_11;
    case WEP_HAND_GRENADE:
    case WEP_INCENDIARY_GRENADE:
    case WEP_FLASH_GRENADE:
    case WEP_CHICKEN_EGG:
    case WEP_BROWN_CHICKEN_EGG:
    case WEP_GOLD_CHICKEN_EGG:
      weaponNo2WeaponIdRet = WeaponNo2WeaponId(wep_no, wep_type);
      result = cItemMgr::bulletNum_0(&ItemMgr, weaponNo2WeaponIdRet);
      if ( result )
      {
        model->be_flag_4 |= 2u;
        g_wp_flag = 1;
      }
      else
      {
        model->be_flag_4 &= ~2u;
LABEL_11:
        g_wp_flag = 0;
      }
      break;
    default:
      return result;
  }
  return result;
}

//======================================================================
// wep46Init
// FO: 0x00385980 | RVA: 0x00386580 | VA: 0x00786580 | address: VERIFIED
// 1.1.0 FO: 0x00386A40 | RVA: 0x00387640 | VA: 0x00787640 | code: same
// called by: leonModelInit
//======================================================================
void wep46Init()
{
  cModel *pEm;
  cModel *pEm2;
  cModelInfo *modelInfo;
  cModelInfo *modelInfo2;
  cParts *PartsPtr;
  cParts *part;
  Vec vec2;
  Vec vec3;

  pEm = g_pWp;
  pEm2 = g_pPl;
  modelInfo = cModInfoMgr::create(
         &sscrnModInfoMgr,
         (cModelData *)&SubScreenWk.pWepDat_20C[*((uint32_t *)SubScreenWk.pWepDat_20C + 6)],
         (uint32_t)pG->pOption_50 + pG->pOption_50[0x11]);
  cModel::addModel(pEm2, modelInfo);
  modelInfo2 = cModInfoMgr::create(
         &sscrnModInfoMgr,
         (cModelData *)((char *)pG->pOption_50 + pG->pOption_50[0x18]),
         (uint32_t)pG->pOption_50 + pG->pOption_50[0x11]);
  cModel::addModel(pEm2, modelInfo2);
  cModel::modelInit(
    pEm,
    (cModelData *)&SubScreenWk.pWepDat_20C[*((uint32_t *)SubScreenWk.pWepDat_20C + 5)],
    (uint32_t)&SubScreenWk.pWepDat_20C[*((uint32_t *)SubScreenWk.pWepDat_20C + 4)]);
  PartsPtr = cModel::getPartsPtr(pEm2, 0xA);
  cModel::getPartsPtr(pEm, 1)->pParent_6C = PartsPtr;
  part = cModel::getPartsPtr(pEm, 1);
  part->pos_94.x = 0.0;
  part->pos_94.y = 0.0;
  part->pos_94.z = 0.0;
  part->ang_A0.x = 0.0;
  part->ang_A0.y = 0.0;
  part->ang_A0.z = 0.0;
  pEm->scale_AC.z = 1.0;
  pEm->scale_AC.y = 1.0;
  pEm->scale_AC.x = 1.0;
  vec2.x = 0.0;
  vec2.y = 0.0;
  vec2.z = 0.0;
  vec3.x = 1000.0;
  vec3.y = 1000.0;
  vec3.z = 0.0;
  cLightInfo::init2(&pEm->LightInfo_164, 0, 1, &vec2, &vec3, 1u);
  MotionSetCore(
    pEm2,
    &pEm2->Motion_1D8,
    (uint16_t *)&SubScreenWk.pWepDat_20C[*((uint32_t *)SubScreenWk.pWepDat_20C + 7)],
    0,
    0,
    (MOTION_FLAGS_mb)4u,
    0.0,
    0);
  if ( pG->weapon_no_4FC0 == WEP_NEW_WEAPON_SC && (pPL->Wep_7D8->m_pWep_34->etcflag_355 & 4) != 0 )
    MotionSetCore(
      pEm,
      &pEm->Motion_1D8,
      (uint16_t *)&SubScreenWk.pWepDat_20C[*((uint32_t *)SubScreenWk.pWepDat_20C + 8)],
      0,
      0,
      (MOTION_FLAGS_mb)4u,
      0.0,
      0);
  else
    MotionSetCore(
      pEm,
      &pEm->Motion_1D8,
      (uint16_t *)&SubScreenWk.pWepDat_20C[*((uint32_t *)SubScreenWk.pWepDat_20C + 9)],
      0,
      0,
      (MOTION_FLAGS_mb)4u,
      0.0,
      0);
}

//======================================================================
// leonModelInit
// FO: 0x00385BC0 | RVA: 0x003867C0 | VA: 0x007867C0 | address: VERIFIED
// 1.1.0 FO: 0x00386C80 | RVA: 0x00387880 | VA: 0x00787880 | code: same
// called by: playerModelInit, weaponChangeTask
//======================================================================
uint16_t leonModelInit(int16_t wep_no, int16_t wep_type)
{
  cModel *model;
  cModel *pEm;
  cModelInfo *modelInfo;
  GLOBAL_WK *game;
  uint8_t plCostume;
  cModelInfo *modelInfo2;
  cModelInfo *modelInfo3;
  cModelInfo *modelInfo4;
  cModelInfo *modelInfo5;
  int v11;
  double v12;
  int v13;
  int v14;
  int v15;
  int v16;
  int v17;
  uint16_t result;
  ITEM_ID weaponNo2WeaponIdRet;
  Vec vec2;
  Vec vec3;

  model = g_pPl;
  pEm = g_pWp;
  cModel::modelInit(
    g_pPl,
    (cModelData *)((char *)pG->pOption_50 + pG->pOption_50[4]),
    (uint32_t)pG->pOption_50 + pG->pOption_50[5]);
  modelInfo = cModInfoMgr::create(
         &sscrnModInfoMgr,
         (cModelData *)((char *)pG->pOption_50 + pG->pOption_50[0xA]),
         (uint32_t)pG->pOption_50 + pG->pOption_50[5]);
  cModel::addModel(model, modelInfo);
  game = pG;
  plCostume = pG->plCostume_4FC9;
  if ( plCostume == 1 || plCostume == 2 || plCostume == 3 )
  {
    modelInfo2 = cModInfoMgr::create(
           &sscrnModInfoMgr,
           (cModelData *)((char *)pG->pOption_50 + pG->pOption_50[0x10]),
           (uint32_t)pG->pOption_50 + pG->pOption_50[5]);
    cModel::addModel(model, modelInfo2);
    game = pG;
  }
  modelInfo3 = cModInfoMgr::create(
         &sscrnModInfoMgr,
         (cModelData *)((char *)game->pOption_50 + game->pOption_50[8]),
         (uint32_t)game->pOption_50 + game->pOption_50[7]);
  cModel::addModel(model, modelInfo3);
  modelInfo4 = cModInfoMgr::create(
         &sscrnModInfoMgr,
         (cModelData *)((char *)pG->pOption_50 + pG->pOption_50[6]),
         (uint32_t)pG->pOption_50 + pG->pOption_50[7]);
  cModel::addModel(model, modelInfo4);
  modelInfo5 = cModInfoMgr::create(
          &sscrnModInfoMgr,
          (cModelData *)((char *)pG->pOption_50 + pG->pOption_50[9]),
          (uint32_t)pG->pOption_50 + pG->pOption_50[7]);
  cModel::addModel(model, modelInfo5);
  vec2.x = 0.0;
  vec2.y = 0.0;
  vec2.z = 0.0;
  vec3.x = 1000.0;
  vec3.y = 1000.0;
  vec3.z = 0.0;
  cLightInfo::init2(&model->LightInfo_164, 0, 1, &vec2, &vec3, 1u);
  v11 = dword_81D118;
  v12 = flt_81D114;
  v13 = dword_81D11C;
  model->scale_AC.z = flt_81D114;
  v14 = dword_81D120;
  model->scale_AC.y = v12;
  LODWORD(model->pos_94.x) = v11;
  model->scale_AC.x = v12;
  v15 = dword_81D104;
  LODWORD(model->pos_94.y) = v13;
  v16 = dword_81D108;
  LODWORD(model->pos_94.z) = v14;
  v17 = dword_81D10C;
  LODWORD(model->ang_A0.x) = v15;
  LODWORD(model->ang_A0.y) = v16;
  LODWORD(model->ang_A0.z) = v17;
  MotionClear(pEm, 0);
  g_bl_flag = 0;
  g_pBl->be_flag_4 &= ~2u;
  switch ( wep_no )
  {
    case 0:
      wep00Init();
      break;
    case WEP_PUNISHER_FN57:
      wep01Init(wep_type);
      break;
    case WEP_RED9:
      wep03Init(wep_type);
      break;
    case WEP_BLACKTAIL:
      wep04Init(wep_type);
      break;
    case WEP_BROKEN_BUTTERFLY:
      wep05Init();
      break;
    case WEP_KILLER7:
      wep06Init(wep_type);
      break;
    case WEP_SHOTGUN:
      wep07Init();
      break;
    case WEP_STRIKER:
      wep08Init();
      break;
    case WEP_RIFLE:
      wep09Init(wep_type);
      break;
    case WEP_RIFLE_SEMI_AUTO:
      wep10Init(wep_type);
      break;
    case WEP_TMP:
      wep11Init(wep_type);
      break;
    case WEP_CHICAGO_TYPEWRITER:
      wep12Init();
      break;
    case WEP_ROCKET_LAUNCHER_SPECIAL:
      wep13Init(wep_type);
      break;
    case WEP_MINE_THROWER:
      wep14Init(wep_type);
      break;
    case WEP_HANDCANNON:
      wep15Init();
      break;
    case WEP_KNIFE:
      wep16Init();
      break;
    case WEP_MATILDA:
      wep17Init();
      break;
    case WEP_HAND_GRENADE:
    case WEP_INCENDIARY_GRENADE:
    case WEP_FLASH_GRENADE:
    case WEP_CHICKEN_EGG:
    case WEP_BROWN_CHICKEN_EGG:
    case WEP_GOLD_CHICKEN_EGG:
      wep19Init(wep_no, wep_type);
      break;
    case WEP_RIOT_GUN:
      wep33Init();
      break;
    case WEP_NEW_WEAPON_SC:
      wep46Init();
      break;
    default:
      wep02Init(wep_type);
      break;
  }
  result = 1;
  g_pl_flag = 1;
  g_wp_flag = 1;
  switch ( wep_no )
  {
    case 0:
      goto LABEL_31;
    case WEP_HAND_GRENADE:
    case WEP_INCENDIARY_GRENADE:
    case WEP_FLASH_GRENADE:
    case WEP_CHICKEN_EGG:
    case WEP_BROWN_CHICKEN_EGG:
    case WEP_GOLD_CHICKEN_EGG:
      weaponNo2WeaponIdRet = WeaponNo2WeaponId(wep_no, wep_type);
      result = cItemMgr::bulletNum_0(&ItemMgr, weaponNo2WeaponIdRet);
      if ( result )
      {
        pEm->be_flag_4 |= 2u;
        g_wp_flag = 1;
      }
      else
      {
        pEm->be_flag_4 &= ~2u;
LABEL_31:
        g_wp_flag = 0;
      }
      break;
    default:
      return result;
  }
  return result;
}

//======================================================================
// playerModelInit
// FO: 0x00386100 | RVA: 0x00386D00 | VA: 0x00786D00 | address: VERIFIED
// 1.1.0 FO: 0x003871C0 | RVA: 0x00387DC0 | VA: 0x00787DC0 | code: same
// called by: SsFileInit::move, SsItemInit::move, SsPzzlInit::move, SubScreenTask
//======================================================================
void playerModelInit()
{
  int16_t weaponId2WeaponNoRet;
  int16_t weaponId2WeaponTypeRet;
  cModel *model;
  cModel *model2;

  weaponId2WeaponNoRet = WeaponId2WeaponNo(ItemMgr.m_wep_id_10);
  weaponId2WeaponTypeRet = WeaponId2WeaponType(ItemMgr.m_wep_id_10);
  g_pPl = MapMgr.m_nArray_8 != 0 ? MapMgr.m_Array_4 : 0;
  if ( MapMgr.m_nArray_8 > 1 )
    model = (cMap *)((char *)MapMgr.m_Array_4 + MapMgr.m_blockSize_C);
  else
    model = 0;
  g_pWp = model;
  model2 = 0;
  g_pl_flag = 0;
  g_wp_flag = 0;
  g_bl_flag = 0;
  if ( MapMgr.m_nArray_8 > 3 )
    model2 = (cMap *)((char *)MapMgr.m_Array_4 + 2 * MapMgr.m_blockSize_C + MapMgr.m_blockSize_C);
  g_pBl = model2;
  model2->be_flag_4 &= ~2u;
  switch ( pG->curPlType_4FC8 )
  {
    case PlayerType_Leon:
      leonModelInit(weaponId2WeaponNoRet, weaponId2WeaponTypeRet);
      break;
    case PlayerType_Ashley:
      ashleyModelInit();
      break;
    case PlayerType_Ada:
      adaModelInit(weaponId2WeaponNoRet, weaponId2WeaponTypeRet);
      break;
    case PlayerType_Hunk:
      hunkModelInit(weaponId2WeaponNoRet, weaponId2WeaponTypeRet);
      break;
    case PlayerType_Krauser:
      klauserModelInit(weaponId2WeaponNoRet, weaponId2WeaponTypeRet);
      break;
    case PlayerType_Wesker:
      weskerModelInit(weaponId2WeaponNoRet, weaponId2WeaponTypeRet);
      break;
    default:
      return;
  }
}

//======================================================================
// dynInit_flt_87BA7C_plusPi_6FEF00
// FO: 0x006FE300 | RVA: 0x006FEF00 | VA: 0x00AFEF00 | address: VERIFIED
// 1.1.0 FO: 0x006FF650 | RVA: 0x00700250 | VA: 0x00B00250 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_87BA7C_plusPi_6FEF00()
{
  flt_87BA7C = flt_81D12C + 3.141592741012573;
}

