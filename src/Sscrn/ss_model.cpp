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
int __cdecl weaponFilename(char *Buffer, int a2)
{
  int result; // eax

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
BOOL __cdecl tel00ModelInit(cModel *a1, int a2)
{
  cModelInfo *v2; // eax
  cModelInfo *v3; // eax
  cModelInfo *v4; // eax
  cModelInfo *v5; // eax
  Vec a4; // [esp+8h] [ebp-1Ch] BYREF
  Vec a5; // [esp+14h] [ebp-10h] BYREF

  cModel::modelInit(
    a1,
    (cModelData *)((char *)pG->pOption_50 + pG->pOption_50[4]),
    (uint32_t)pG->pOption_50 + pG->pOption_50[5]);
  v2 = cModInfoMgr::create(
         &sscrnModInfoMgr,
         (cModelData *)((char *)pG->pOption_50 + pG->pOption_50[0xA]),
         (uint32_t)pG->pOption_50 + pG->pOption_50[5]);
  cModel::addModel(a1, v2);
  v3 = cModInfoMgr::create(
         &sscrnModInfoMgr,
         (cModelData *)&SubScreenWk.pTermDat_1E8[*((_DWORD *)SubScreenWk.pTermDat_1E8 + 0xA)],
         (uint32_t)&SubScreenWk.pTermDat_1E8[*((_DWORD *)SubScreenWk.pTermDat_1E8 + 0xB)]);
  cModel::addModel(a1, v3);
  v4 = cModInfoMgr::create(
         &sscrnModInfoMgr,
         (cModelData *)&SubScreenWk.pTermDat_1E8[*((_DWORD *)SubScreenWk.pTermDat_1E8 + 0xC)],
         a2 + *(_DWORD *)(a2 + 0x40));
  cModel::addModel(a1, v4);
  v5 = cModInfoMgr::create(
         &sscrnModInfoMgr,
         (cModelData *)((char *)pG->pOption_50 + pG->pOption_50[9]),
         (uint32_t)pG->pOption_50 + pG->pOption_50[7]);
  cModel::addModel(a1, v5);
  a4.x = 0.0;
  a4.y = 0.0;
  a4.z = 0.0;
  a5.x = 1000.0;
  a5.y = 1000.0;
  a5.z = 0.0;
  return cLightInfo::init2(&a1->LightInfo_164, 0, 1, &a4, &a5, 1u);
}

//======================================================================
// hunniganModelInit
// FO: 0x0037FA80 | RVA: 0x00380680 | VA: 0x00780680 | address: VERIFIED
// 1.1.0 FO: 0x00380B40 | RVA: 0x00381740 | VA: 0x00781740 | code: same
// called by: SsTermMain::init
//======================================================================
BOOL __cdecl hunniganModelInit(cModel *a1, _DWORD *a2, int a3)
{
  cModelInfo *v4; // eax
  cModelInfo *v5; // eax
  cModelInfo *v6; // eax
  cModelInfo *v7; // eax
  cModelInfo *v8; // eax
  Vec a4; // [esp+8h] [ebp-1Ch] BYREF
  Vec a5; // [esp+14h] [ebp-10h] BYREF

  cModel::modelInit(a1, (cModelData *)((char *)a2 + a2[6]), (uint32_t)a2 + a2[5]);
  v4 = cModInfoMgr::create(&sscrnModInfoMgr, (cModelData *)((char *)a2 + a2[7]), (uint32_t)a2 + a2[5]);
  cModel::addModel(a1, v4);
  v5 = cModInfoMgr::create(&sscrnModInfoMgr, (cModelData *)((char *)a2 + a2[8]), (uint32_t)a2 + a2[5]);
  cModel::addModel(a1, v5);
  v6 = cModInfoMgr::create(&sscrnModInfoMgr, (cModelData *)((char *)a2 + a2[9]), (uint32_t)a2 + a2[5]);
  cModel::addModel(a1, v6);
  v7 = cModInfoMgr::create(&sscrnModInfoMgr, (cModelData *)((char *)a2 + a2[0xA]), (uint32_t)a2 + a2[5]);
  cModel::addModel(a1, v7);
  if ( !a3 || a3 == 2 )
  {
    v8 = cModInfoMgr::create(&sscrnModInfoMgr, (cModelData *)((char *)a2 + a2[0xB]), (uint32_t)a2 + a2[5]);
    cModel::addModel(a1, v8);
  }
  a4.x = 0.0;
  a4.y = 0.0;
  a4.z = 0.0;
  a5.x = 1000.0;
  a5.y = 1000.0;
  a5.z = 0.0;
  return cLightInfo::init2(&a1->LightInfo_164, 0, 1, &a4, &a5, 1u);
}

//======================================================================
// ashleyModelInit
// FO: 0x0037FBE0 | RVA: 0x003807E0 | VA: 0x007807E0 | address: VERIFIED
// 1.1.0 FO: 0x00380CA0 | RVA: 0x003818A0 | VA: 0x007818A0 | code: same
// called by: playerModelInit, weaponChangeTask
//======================================================================
void ashleyModelInit()
{
  uint32_t *pOption_50; // ecx
  uint32_t v1; // edx
  cModel *v2; // esi
  uint32_t *v3; // eax
  uint32_t v4; // ecx
  cModelInfo *v5; // eax
  cModelInfo *v6; // eax
  uint32_t *v7; // eax
  uint32_t v8; // edx
  uint32_t *v9; // ecx
  uint32_t v10; // eax
  cModelInfo *v11; // eax
  cModelInfo *v12; // eax
  cModelInfo *v13; // eax
  cModelInfo *v14; // eax
  cModelInfo *v15; // eax
  uint32_t *v16; // eax
  cModelInfo *v17; // eax
  int v18; // eax
  double v19; // st7
  int v20; // ecx
  int v21; // edx
  int v22; // eax
  int v23; // ecx
  int v24; // edx
  bool v25; // zf
  uint8_t *cmmnPointer_1D8; // eax
  int v27; // ecx
  float start_seq_frame; // [esp+0h] [ebp-28h]
  Vec a4; // [esp+Ch] [ebp-1Ch] BYREF
  Vec a5; // [esp+18h] [ebp-10h] BYREF

  pOption_50 = pG->pOption_50;
  v1 = pOption_50[5];
  v2 = g_pPl;
  v3 = pOption_50;
  v4 = pOption_50[4];
  if ( pG->plCostume_4FC9 == 2 )
  {
    cModel::modelInit(g_pPl, (cModelData *)((char *)v3 + v4), (uint32_t)v3 + v1);
    v5 = cModInfoMgr::create(
           &sscrnModInfoMgr,
           (cModelData *)((char *)pG->pOption_50 + pG->pOption_50[8]),
           (uint32_t)pG->pOption_50 + pG->pOption_50[0xB]);
    cModel::addModel(v2, v5);
    v6 = cModInfoMgr::create(
           &sscrnModInfoMgr,
           (cModelData *)((char *)pG->pOption_50 + pG->pOption_50[0x12]),
           (uint32_t)pG->pOption_50 + pG->pOption_50[5]);
    cModel::addModel(v2, v6);
    v7 = pG->pOption_50;
    v8 = v7[5];
    v9 = v7;
    v10 = v7[0x15];
  }
  else
  {
    cModel::modelInit(g_pPl, (cModelData *)((char *)v3 + v4), (uint32_t)v3 + v1);
    v11 = cModInfoMgr::create(
            &sscrnModInfoMgr,
            (cModelData *)((char *)pG->pOption_50 + pG->pOption_50[7]),
            (uint32_t)pG->pOption_50 + pG->pOption_50[9]);
    cModel::addModel(v2, v11);
    v12 = cModInfoMgr::create(
            &sscrnModInfoMgr,
            (cModelData *)((char *)pG->pOption_50 + pG->pOption_50[6]),
            (uint32_t)pG->pOption_50 + pG->pOption_50[0xB]);
    cModel::addModel(v2, v12);
    v13 = cModInfoMgr::create(
            &sscrnModInfoMgr,
            (cModelData *)((char *)pG->pOption_50 + pG->pOption_50[8]),
            (uint32_t)pG->pOption_50 + pG->pOption_50[5]);
    cModel::addModel(v2, v13);
    v14 = cModInfoMgr::create(
            &sscrnModInfoMgr,
            (cModelData *)((char *)pG->pOption_50 + pG->pOption_50[0xA]),
            (uint32_t)pG->pOption_50 + pG->pOption_50[5]);
    cModel::addModel(v2, v14);
    v15 = cModInfoMgr::create(
            &sscrnModInfoMgr,
            (cModelData *)((char *)pG->pOption_50 + pG->pOption_50[0x11]),
            (uint32_t)pG->pOption_50 + pG->pOption_50[5]);
    cModel::addModel(v2, v15);
    v16 = pG->pOption_50;
    v8 = v16[5];
    v9 = v16;
    v10 = v16[0x14];
  }
  v17 = cModInfoMgr::create(&sscrnModInfoMgr, (cModelData *)((char *)v9 + v10), (uint32_t)v9 + v8);
  cModel::addModel(v2, v17);
  a4.x = 0.0;
  a4.y = 0.0;
  a4.z = 0.0;
  a5.x = 1000.0;
  a5.y = 1000.0;
  a5.z = 0.0;
  cLightInfo::init2(&v2->LightInfo_164, 0, 1, &a4, &a5, 1u);
  v18 = dword_81D054;
  v19 = flt_81D050;
  v20 = dword_81D058;
  v2->scale_AC.z = flt_81D050;
  v21 = dword_81D05C;
  v2->scale_AC.y = v19;
  LODWORD(v2->pos_94.x) = v18;
  v2->scale_AC.x = v19;
  v22 = dword_81D040;
  LODWORD(v2->pos_94.y) = v20;
  v23 = dword_81D044;
  LODWORD(v2->pos_94.z) = v21;
  v24 = dword_81D048;
  LODWORD(v2->ang_A0.x) = v22;
  LODWORD(v2->ang_A0.y) = v23;
  LODWORD(v2->ang_A0.z) = v24;
  if ( pG->plCostume_4FC9 != 2 )
  {
    cmmnPointer_1D8 = SubScreenWk.cmmnPointer_1D8;
    v27 = *((_DWORD *)SubScreenWk.cmmnPointer_1D8 + 0x16);
    start_seq_frame = 0.0;
    goto LABEL_9;
  }
  v25 = (Rnd() & 7) == 0;
  cmmnPointer_1D8 = SubScreenWk.cmmnPointer_1D8;
  start_seq_frame = 0.0;
  if ( v25 )
  {
    v27 = *((_DWORD *)SubScreenWk.cmmnPointer_1D8 + 0x18);
LABEL_9:
    MotionSetCore(
      v2,
      &v2->Motion_1D8,
      (uint16_t *)&cmmnPointer_1D8[v27],
      0,
      0,
      (MOTION_FLAGS_mb)4u,
      start_seq_frame,
      0);
    goto LABEL_10;
  }
  MotionSetCore(
    v2,
    &v2->Motion_1D8,
    (uint16_t *)&SubScreenWk.cmmnPointer_1D8[*((_DWORD *)SubScreenWk.cmmnPointer_1D8 + 0x17)],
    0,
    0,
    (MOTION_FLAGS_mb)4u,
    start_seq_frame,
    0);
LABEL_10:
  g_pl_flag = 1;
}
// 81D040: using guessed type int dword_81D040;
// 81D044: using guessed type int dword_81D044;
// 81D048: using guessed type int dword_81D048;
// 81D050: using guessed type float flt_81D050;
// 81D054: using guessed type int dword_81D054;
// 81D058: using guessed type int dword_81D058;
// 81D05C: using guessed type int dword_81D05C;
// 87BA70: using guessed type int g_pl_flag;

//======================================================================
// wep34Init
// FO: 0x0037FF60 | RVA: 0x00380B60 | VA: 0x00780B60 | address: VERIFIED
// 1.1.0 FO: 0x00381020 | RVA: 0x00381C20 | VA: 0x00781C20 | code: same
// called by: adaModelInit
//======================================================================
void wep34Init()
{
  uint8_t plCostume_4FC9; // cl
  uint32_t *pOption_50; // edx
  cModel *v2; // esi
  cModel *v3; // edi
  uint32_t v4; // ebx
  uint32_t v5; // ebx
  int v6; // ecx
  cModelInfo *v7; // eax
  cModelInfo *v8; // eax
  Vec a4; // [esp+14h] [ebp-1Ch] BYREF
  Vec a5; // [esp+20h] [ebp-10h] BYREF

  plCostume_4FC9 = pG->plCostume_4FC9;
  pOption_50 = pG->pOption_50;
  v2 = g_pWp;
  v3 = g_pPl;
  if ( plCostume_4FC9 == 3 )
    v4 = pOption_50[0x10];
  else
    v4 = pOption_50[5];
  v5 = (uint32_t)pOption_50 + v4;
  if ( plCostume_4FC9 == 3 )
  {
    v6 = *((_DWORD *)SubScreenWk.pWepDat_20C + 6);
LABEL_9:
    v7 = cModInfoMgr::create(&sscrnModInfoMgr, (cModelData *)&SubScreenWk.pWepDat_20C[v6], v5);
    goto LABEL_10;
  }
  if ( plCostume_4FC9 != 1 )
  {
    v6 = *((_DWORD *)SubScreenWk.pWepDat_20C + 4);
    goto LABEL_9;
  }
  v7 = cModInfoMgr::create(
         &sscrnModInfoMgr,
         (cModelData *)&SubScreenWk.pWepDat_20C[*((_DWORD *)SubScreenWk.pWepDat_20C + 5)],
         v5);
LABEL_10:
  cModel::addModel(v3, v7);
  v8 = cModInfoMgr::create(&sscrnModInfoMgr, (cModelData *)((char *)pG->pOption_50 + pG->pOption_50[0x12]), v5);
  cModel::addModel(v3, v8);
  cModel::modelInit(
    v2,
    (cModelData *)((char *)pG->pOption_50 + pG->pOption_50[0x6A]),
    (uint32_t)pG->pOption_50 + pG->pOption_50[0x6B]);
  v2->childParts_F4->pParent_6C = cModel::getPartsPtr(v3, 0xA);
  v2->scale_AC.z = 0.0;
  v2->scale_AC.y = 0.0;
  v2->scale_AC.x = 0.0;
  a4.x = 0.0;
  a4.y = 0.0;
  a4.z = 0.0;
  a5.x = 1000.0;
  v2->be_flag_4 &= ~2u;
  a5.y = 1000.0;
  a5.z = 0.0;
  cLightInfo::init2(&v2->LightInfo_164, 0, 1, &a4, &a5, 1u);
  MotionSetCore(
    v3,
    &v3->Motion_1D8,
    (uint16_t *)&SubScreenWk.pWepDat_20C[*((_DWORD *)SubScreenWk.pWepDat_20C + 7)],
    0,
    0,
    (MOTION_FLAGS_mb)4u,
    0.0,
    0);
  v2->be_flag_4 &= ~2u;
}

//======================================================================
// wep38Init
// FO: 0x00380110 | RVA: 0x00380D10 | VA: 0x00780D10 | address: VERIFIED
// 1.1.0 FO: 0x003811D0 | RVA: 0x00381DD0 | VA: 0x00781DD0 | code: same
// called by: adaModelInit
//======================================================================
void wep38Init()
{
  uint8_t plCostume_4FC9; // cl
  uint32_t *pOption_50; // edx
  cModel *v2; // ebx
  cModel *v3; // esi
  uint32_t v4; // edi
  uint32_t v5; // edi
  int v6; // ecx
  cModelInfo *v7; // eax
  uint32_t *v8; // edx
  uint32_t v9; // ecx
  cModelInfo *v10; // eax
  Vec a4; // [esp+14h] [ebp-1Ch] BYREF
  Vec a5; // [esp+20h] [ebp-10h] BYREF

  plCostume_4FC9 = pG->plCostume_4FC9;
  pOption_50 = pG->pOption_50;
  v2 = g_pPl;
  v3 = g_pWp;
  if ( plCostume_4FC9 == 3 )
    v4 = pOption_50[0x10];
  else
    v4 = pOption_50[5];
  v5 = (uint32_t)pOption_50 + v4;
  if ( plCostume_4FC9 == 3 )
  {
    v6 = *((_DWORD *)SubScreenWk.pWepDat_20C + 8);
  }
  else
  {
    if ( plCostume_4FC9 == 1 )
    {
      v7 = cModInfoMgr::create(
             &sscrnModInfoMgr,
             (cModelData *)&SubScreenWk.pWepDat_20C[*((_DWORD *)SubScreenWk.pWepDat_20C + 7)],
             v5);
      goto LABEL_10;
    }
    v6 = *((_DWORD *)SubScreenWk.pWepDat_20C + 6);
  }
  v7 = cModInfoMgr::create(&sscrnModInfoMgr, (cModelData *)&SubScreenWk.pWepDat_20C[v6], v5);
LABEL_10:
  cModel::addModel(v2, v7);
  v8 = pG->pOption_50;
  if ( pG->plCostume_4FC9 == 3 )
    v9 = v8[0x15];
  else
    v9 = v8[0x12];
  v10 = cModInfoMgr::create(&sscrnModInfoMgr, (cModelData *)((char *)v8 + v9), v5);
  cModel::addModel(v2, v10);
  cModel::modelInit(
    v3,
    (cModelData *)&SubScreenWk.pWepDat_20C[*((_DWORD *)SubScreenWk.pWepDat_20C + 5)],
    (uint32_t)&SubScreenWk.pWepDat_20C[*((_DWORD *)SubScreenWk.pWepDat_20C + 4)]);
  v3->childParts_F4->pParent_6C = cModel::getPartsPtr(v2, 0xA);
  v3->childParts_F4->pos_94.x = 22.0;
  v3->childParts_F4->pos_94.y = 0.0;
  v3->childParts_F4->pos_94.z = -5.0;
  v3->scale_AC.z = 1.0;
  v3->scale_AC.y = 1.0;
  v3->scale_AC.x = 1.0;
  a4.x = 0.0;
  a4.y = 0.0;
  a4.z = 0.0;
  a5.x = 1000.0;
  a5.y = 1000.0;
  a5.z = 0.0;
  cLightInfo::init2(&v3->LightInfo_164, 0, 1, &a4, &a5, 1u);
  MotionSetCore(
    v2,
    &v2->Motion_1D8,
    (uint16_t *)&SubScreenWk.pWepDat_20C[*((_DWORD *)SubScreenWk.pWepDat_20C + 9)],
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
  uint8_t plCostume_4FC9; // cl
  uint32_t *pOption_50; // edx
  cModel *v2; // esi
  cModel *v3; // edi
  uint32_t v4; // ebx
  uint32_t v5; // ebx
  int v6; // ecx
  cModelInfo *v7; // eax
  cModelInfo *v8; // eax
  Vec a4; // [esp+14h] [ebp-1Ch] BYREF
  Vec a5; // [esp+20h] [ebp-10h] BYREF

  plCostume_4FC9 = pG->plCostume_4FC9;
  pOption_50 = pG->pOption_50;
  v2 = g_pWp;
  v3 = g_pPl;
  if ( plCostume_4FC9 == 3 )
    v4 = pOption_50[0x10];
  else
    v4 = pOption_50[5];
  v5 = (uint32_t)pOption_50 + v4;
  if ( plCostume_4FC9 == 3 )
  {
    v6 = *((_DWORD *)SubScreenWk.pWepDat_20C + 8);
LABEL_9:
    v7 = cModInfoMgr::create(&sscrnModInfoMgr, (cModelData *)&SubScreenWk.pWepDat_20C[v6], v5);
    goto LABEL_10;
  }
  if ( plCostume_4FC9 != 1 )
  {
    v6 = *((_DWORD *)SubScreenWk.pWepDat_20C + 6);
    goto LABEL_9;
  }
  v7 = cModInfoMgr::create(
         &sscrnModInfoMgr,
         (cModelData *)&SubScreenWk.pWepDat_20C[*((_DWORD *)SubScreenWk.pWepDat_20C + 7)],
         v5);
LABEL_10:
  cModel::addModel(v3, v7);
  v8 = cModInfoMgr::create(&sscrnModInfoMgr, (cModelData *)((char *)pG->pOption_50 + pG->pOption_50[0x13]), v5);
  cModel::addModel(v3, v8);
  cModel::modelInit(
    v2,
    (cModelData *)&SubScreenWk.pWepDat_20C[*((_DWORD *)SubScreenWk.pWepDat_20C + 5)],
    (uint32_t)&SubScreenWk.pWepDat_20C[*((_DWORD *)SubScreenWk.pWepDat_20C + 4)]);
  v2->childParts_F4->pParent_6C = cModel::getPartsPtr(v3, 0xA);
  v2->childParts_F4->pos_94.x = 35.0;
  v2->childParts_F4->pos_94.y = -25.0;
  v2->childParts_F4->pos_94.z = 4.0;
  v2->scale_AC.z = 1.0;
  v2->scale_AC.y = 1.0;
  v2->scale_AC.x = 1.0;
  a4.x = 0.0;
  a4.y = 0.0;
  a4.z = 0.0;
  a5.x = 1000.0;
  a5.y = 1000.0;
  a5.z = 0.0;
  cLightInfo::init2(&v2->LightInfo_164, 0, 1, &a4, &a5, 1u);
  MotionSetCore(
    v3,
    &v3->Motion_1D8,
    (uint16_t *)&SubScreenWk.pWepDat_20C[*((_DWORD *)SubScreenWk.pWepDat_20C + 9)],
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
void __cdecl wep40Init(__int16 a1)
{
  uint8_t plCostume_4FC9; // al
  uint32_t *pOption_50; // edx
  cModel *v3; // ebx
  cModel *v4; // edi
  uint32_t v5; // esi
  uint32_t v6; // esi
  uint8_t *pWepDat_20C; // eax
  int v8; // ecx
  bool v9; // zf
  cModelInfo *v10; // eax
  cModelInfo *v11; // eax
  int v12; // edx
  Vec a4; // [esp+14h] [ebp-1Ch] BYREF
  Vec a5; // [esp+20h] [ebp-10h] BYREF

  plCostume_4FC9 = pG->plCostume_4FC9;
  pOption_50 = pG->pOption_50;
  v3 = g_pWp;
  v4 = g_pPl;
  if ( plCostume_4FC9 == 3 )
    v5 = pOption_50[0x10];
  else
    v5 = pOption_50[5];
  v6 = (uint32_t)pOption_50 + v5;
  if ( plCostume_4FC9 == 3 )
  {
    pWepDat_20C = SubScreenWk.pWepDat_20C;
    v8 = *((_DWORD *)SubScreenWk.pWepDat_20C + 9);
  }
  else
  {
    v9 = plCostume_4FC9 == 1;
    pWepDat_20C = SubScreenWk.pWepDat_20C;
    if ( v9 )
    {
      v10 = cModInfoMgr::create(
              &sscrnModInfoMgr,
              (cModelData *)&SubScreenWk.pWepDat_20C[*((_DWORD *)SubScreenWk.pWepDat_20C + 8)],
              v6);
      goto LABEL_10;
    }
    v8 = *((_DWORD *)SubScreenWk.pWepDat_20C + 7);
  }
  v10 = cModInfoMgr::create(&sscrnModInfoMgr, (cModelData *)&pWepDat_20C[v8], v6);
LABEL_10:
  cModel::addModel(v4, v10);
  v11 = cModInfoMgr::create(&sscrnModInfoMgr, (cModelData *)((char *)pG->pOption_50 + pG->pOption_50[0x14]), v6);
  cModel::addModel(v4, v11);
  if ( a1 )
    v12 = *((_DWORD *)SubScreenWk.pWepDat_20C + 6);
  else
    v12 = *((_DWORD *)SubScreenWk.pWepDat_20C + 5);
  cModel::modelInit(
    v3,
    (cModelData *)&SubScreenWk.pWepDat_20C[v12],
    (uint32_t)&SubScreenWk.pWepDat_20C[*((_DWORD *)SubScreenWk.pWepDat_20C + 4)]);
  v3->childParts_F4->pParent_6C = cModel::getPartsPtr(v4, 0xA);
  v3->scale_AC.z = 1.0;
  v3->scale_AC.y = 1.0;
  v3->scale_AC.x = 1.0;
  a4.x = 0.0;
  a4.y = 0.0;
  a4.z = 0.0;
  a5.x = 1000.0;
  a5.y = 1000.0;
  a5.z = 0.0;
  cLightInfo::init2(&v3->LightInfo_164, 0, 1, &a4, &a5, 1u);
  MotionSetCore(
    v4,
    &v4->Motion_1D8,
    (uint16_t *)&SubScreenWk.pWepDat_20C[*((_DWORD *)SubScreenWk.pWepDat_20C + 0xA)],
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
void __cdecl wep30Init(unsigned __int16 wep_no, uint8_t wep_type)
{
  uint8_t plCostume_4FC9; // al
  uint32_t *pOption_50; // edx
  cModel *v4; // ebx
  cModel *v5; // esi
  uint32_t v6; // edi
  uint32_t v7; // edi
  uint8_t *pWepDat_20C; // eax
  int v9; // ecx
  bool v10; // zf
  cModelInfo *v11; // eax
  cModelInfo *v12; // eax
  uint32_t *v13; // ecx
  uint32_t v14; // eax
  uint32_t *v15; // edx
  uint32_t v16; // ecx
  uint32_t *v17; // ecx
  uint32_t *v18; // ecx
  uint32_t *v19; // ecx
  uint32_t *v20; // ecx
  uint32_t *v21; // ecx
  ITEM_ID v22; // ax
  Vec a4; // [esp+14h] [ebp-1Ch] BYREF
  Vec a5; // [esp+20h] [ebp-10h] BYREF

  plCostume_4FC9 = pG->plCostume_4FC9;
  pOption_50 = pG->pOption_50;
  v4 = g_pPl;
  v5 = g_pWp;
  if ( plCostume_4FC9 == 3 )
    v6 = pOption_50[0x10];
  else
    v6 = pOption_50[5];
  v7 = (uint32_t)pOption_50 + v6;
  if ( plCostume_4FC9 == 3 )
  {
    pWepDat_20C = SubScreenWk.pWepDat_20C;
    v9 = *((_DWORD *)SubScreenWk.pWepDat_20C + 6);
  }
  else
  {
    v10 = plCostume_4FC9 == 1;
    pWepDat_20C = SubScreenWk.pWepDat_20C;
    if ( v10 )
    {
      v11 = cModInfoMgr::create(
              &sscrnModInfoMgr,
              (cModelData *)&SubScreenWk.pWepDat_20C[*((_DWORD *)SubScreenWk.pWepDat_20C + 5)],
              v7);
      goto LABEL_10;
    }
    v9 = *((_DWORD *)SubScreenWk.pWepDat_20C + 4);
  }
  v11 = cModInfoMgr::create(&sscrnModInfoMgr, (cModelData *)&pWepDat_20C[v9], v7);
LABEL_10:
  cModel::addModel(v4, v11);
  v12 = cModInfoMgr::create(&sscrnModInfoMgr, (cModelData *)((char *)pG->pOption_50 + pG->pOption_50[0x12]), v7);
  cModel::addModel(v4, v12);
  switch ( wep_no )
  {
    case 0x16u:
      v13 = pG->pOption_50;
      v14 = v13[0x6A];
      v15 = v13;
      v16 = v13[0x6D];
      break;
    case 0x17u:
      v17 = pG->pOption_50;
      v14 = v17[0x6A];
      v15 = v17;
      v16 = v17[0x6F];
      break;
    case 0x19u:
      v18 = pG->pOption_50;
      v14 = v18[0x7D];
      v15 = v18;
      v16 = v18[0x7E];
      break;
    case 0x1Fu:
      v19 = pG->pOption_50;
      v14 = v19[0x7D];
      v15 = v19;
      v16 = v19[0x7F];
      break;
    case 0x20u:
      v20 = pG->pOption_50;
      v14 = v20[0x7D];
      v15 = v20;
      v16 = v20[0x80];
      break;
    default:
      v21 = pG->pOption_50;
      v14 = v21[0x6A];
      v15 = v21;
      v16 = v21[0x6B];
      break;
  }
  cModel::modelInit(v5, (cModelData *)((char *)v15 + v14), (uint32_t)v15 + v16);
  v5->childParts_F4->pParent_6C = cModel::getPartsPtr(v4, 0xA);
  v5->childParts_F4->pos_94.x = -70.0;
  v5->childParts_F4->pos_94.y = -6.0;
  v5->childParts_F4->pos_94.z = 0.0;
  v5->childParts_F4->ang_A0.x = 1.5707964;
  v5->childParts_F4->ang_A0.y = 0.0;
  v5->childParts_F4->ang_A0.z = 0.0;
  if ( wep_no == 0x19 || wep_no > 0x1Eu && wep_no <= 0x20u )
  {
    v5->childParts_F4->scale_AC.z = 0.5;
    v5->childParts_F4->scale_AC.y = 0.5;
    v5->childParts_F4->scale_AC.x = 0.5;
  }
  a4.x = 0.0;
  a4.y = 0.0;
  a4.z = 0.0;
  a5.x = 1000.0;
  a5.y = 1000.0;
  a5.z = 0.0;
  cLightInfo::init2(&v5->LightInfo_164, 0, 1, &a4, &a5, 1u);
  v22 = WeaponNo2WeaponId(wep_no, wep_type);
  if ( cItemMgr::bulletNum_0(&ItemMgr, v22) )
  {
    switch ( wep_no )
    {
      case 0x13u:
      case 0x16u:
      case 0x17u:
        MotionSetCore(
          v4,
          &v4->Motion_1D8,
          (uint16_t *)&SubScreenWk.pWepDat_20C[*((_DWORD *)SubScreenWk.pWepDat_20C + 8)],
          0,
          0,
          (MOTION_FLAGS_mb)4u,
          0.0,
          0);
        break;
      case 0x19u:
      case 0x1Fu:
      case 0x20u:
        MotionSetCore(
          v4,
          &v4->Motion_1D8,
          (uint16_t *)&SubScreenWk.pWepDat_20C[*((_DWORD *)SubScreenWk.pWepDat_20C + 9)],
          0,
          0,
          (MOTION_FLAGS_mb)4u,
          0.0,
          0);
        MotionSetCore(
          v5,
          &v5->Motion_1D8,
          (uint16_t *)&SubScreenWk.pWepDat_20C[*((_DWORD *)SubScreenWk.pWepDat_20C + 0xA)],
          0,
          0,
          (MOTION_FLAGS_mb)4u,
          0.0,
          0);
        break;
      default:
        break;
    }
    v5->be_flag_4 |= 2u;
  }
  else
  {
    MotionSetCore(
      v4,
      &v4->Motion_1D8,
      (uint16_t *)&SubScreenWk.pWepDat_20C[*((_DWORD *)SubScreenWk.pWepDat_20C + 7)],
      0,
      0,
      (MOTION_FLAGS_mb)4u,
      0.0,
      0);
    v5->be_flag_4 &= ~2u;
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
  uint8_t plCostume_4FC9; // cl
  uint32_t *pOption_50; // edx
  cModel *v2; // esi
  cModel *v3; // edi
  uint32_t v4; // ebx
  uint32_t v5; // ebx
  int v6; // ecx
  cModelInfo *v7; // eax
  cModelInfo *v8; // eax
  Vec a4; // [esp+14h] [ebp-1Ch] BYREF
  Vec a5; // [esp+20h] [ebp-10h] BYREF

  plCostume_4FC9 = pG->plCostume_4FC9;
  pOption_50 = pG->pOption_50;
  v2 = g_pWp;
  v3 = g_pPl;
  if ( plCostume_4FC9 == 3 )
    v4 = pOption_50[0x10];
  else
    v4 = pOption_50[5];
  v5 = (uint32_t)pOption_50 + v4;
  if ( plCostume_4FC9 == 3 )
  {
    v6 = *((_DWORD *)SubScreenWk.pWepDat_20C + 7);
LABEL_9:
    v7 = cModInfoMgr::create(&sscrnModInfoMgr, (cModelData *)&SubScreenWk.pWepDat_20C[v6], v5);
    goto LABEL_10;
  }
  if ( plCostume_4FC9 != 1 )
  {
    v6 = *((_DWORD *)SubScreenWk.pWepDat_20C + 4);
    goto LABEL_9;
  }
  v7 = cModInfoMgr::create(
         &sscrnModInfoMgr,
         (cModelData *)&SubScreenWk.pWepDat_20C[*((_DWORD *)SubScreenWk.pWepDat_20C + 6)],
         v5);
LABEL_10:
  cModel::addModel(v3, v7);
  v8 = cModInfoMgr::create(&sscrnModInfoMgr, (cModelData *)((char *)pG->pOption_50 + pG->pOption_50[0x16]), v5);
  cModel::addModel(v3, v8);
  cModel::modelInit(
    v2,
    (cModelData *)&SubScreenWk.pWepDat_20C[*((_DWORD *)SubScreenWk.pWepDat_20C + 4)],
    (uint32_t)&SubScreenWk.pWepDat_20C[*((_DWORD *)SubScreenWk.pWepDat_20C + 5)]);
  v2->childParts_F4->pParent_6C = cModel::getPartsPtr(v3, 0xA);
  v2->scale_AC.z = 1.0;
  v2->scale_AC.y = 1.0;
  v2->scale_AC.x = 1.0;
  a4.x = 0.0;
  a4.y = 0.0;
  a4.z = 0.0;
  a5.x = 1000.0;
  a5.y = 1000.0;
  a5.z = 0.0;
  cLightInfo::init2(&v2->LightInfo_164, 0, 1, &a4, &a5, 1u);
  MotionSetCore(
    v3,
    &v3->Motion_1D8,
    (uint16_t *)&SubScreenWk.pWepDat_20C[*((_DWORD *)SubScreenWk.pWepDat_20C + 8)],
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
  uint8_t plCostume_4FC9; // cl
  uint32_t *pOption_50; // edx
  cModel *v2; // esi
  cModel *v3; // edi
  uint32_t v4; // ebx
  uint32_t v5; // ebx
  int v6; // ecx
  cModelInfo *v7; // eax
  cModelInfo *v8; // eax
  Vec a4; // [esp+14h] [ebp-1Ch] BYREF
  Vec a5; // [esp+20h] [ebp-10h] BYREF

  plCostume_4FC9 = pG->plCostume_4FC9;
  pOption_50 = pG->pOption_50;
  v2 = g_pWp;
  v3 = g_pPl;
  if ( plCostume_4FC9 == 3 )
    v4 = pOption_50[0x10];
  else
    v4 = pOption_50[5];
  v5 = (uint32_t)pOption_50 + v4;
  if ( plCostume_4FC9 == 3 )
  {
    v6 = *((_DWORD *)SubScreenWk.pWepDat_20C + 7);
LABEL_9:
    v7 = cModInfoMgr::create(&sscrnModInfoMgr, (cModelData *)&SubScreenWk.pWepDat_20C[v6], v5);
    goto LABEL_10;
  }
  if ( plCostume_4FC9 != 1 )
  {
    v6 = *((_DWORD *)SubScreenWk.pWepDat_20C + 4);
    goto LABEL_9;
  }
  v7 = cModInfoMgr::create(
         &sscrnModInfoMgr,
         (cModelData *)&SubScreenWk.pWepDat_20C[*((_DWORD *)SubScreenWk.pWepDat_20C + 6)],
         v5);
LABEL_10:
  cModel::addModel(v3, v7);
  v8 = cModInfoMgr::create(&sscrnModInfoMgr, (cModelData *)((char *)pG->pOption_50 + pG->pOption_50[0x17]), v5);
  cModel::addModel(v3, v8);
  cModel::modelInit(
    v2,
    (cModelData *)&SubScreenWk.pWepDat_20C[*((_DWORD *)SubScreenWk.pWepDat_20C + 5)],
    (uint32_t)&SubScreenWk.pWepDat_20C[*((_DWORD *)SubScreenWk.pWepDat_20C + 4)]);
  v2->childParts_F4->pParent_6C = cModel::getPartsPtr(v3, 0xA);
  v2->scale_AC.z = 1.0;
  v2->scale_AC.y = 1.0;
  v2->scale_AC.x = 1.0;
  a4.x = 0.0;
  a4.y = 0.0;
  a4.z = 0.0;
  a5.x = 1000.0;
  a5.y = 1000.0;
  a5.z = 0.0;
  cLightInfo::init2(&v2->LightInfo_164, 0, 1, &a4, &a5, 1u);
  MotionSetCore(
    v3,
    &v3->Motion_1D8,
    (uint16_t *)&SubScreenWk.pWepDat_20C[*((_DWORD *)SubScreenWk.pWepDat_20C + 8)],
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
  uint8_t plCostume_4FC9; // cl
  uint32_t *pOption_50; // edx
  cModel *v2; // esi
  cModel *v3; // edi
  uint32_t v4; // ebx
  uint32_t v5; // ebx
  int v6; // ecx
  cModelInfo *v7; // eax
  cModelInfo *v8; // eax
  Vec a4; // [esp+14h] [ebp-1Ch] BYREF
  Vec a5; // [esp+20h] [ebp-10h] BYREF

  plCostume_4FC9 = pG->plCostume_4FC9;
  pOption_50 = pG->pOption_50;
  v2 = g_pWp;
  v3 = g_pPl;
  if ( plCostume_4FC9 == 3 )
    v4 = pOption_50[0x10];
  else
    v4 = pOption_50[5];
  v5 = (uint32_t)pOption_50 + v4;
  if ( plCostume_4FC9 == 3 )
  {
    v6 = *((_DWORD *)SubScreenWk.pWepDat_20C + 6);
LABEL_9:
    v7 = cModInfoMgr::create(&sscrnModInfoMgr, (cModelData *)&SubScreenWk.pWepDat_20C[v6], v5);
    goto LABEL_10;
  }
  if ( plCostume_4FC9 != 1 )
  {
    v6 = *((_DWORD *)SubScreenWk.pWepDat_20C + 4);
    goto LABEL_9;
  }
  v7 = cModInfoMgr::create(
         &sscrnModInfoMgr,
         (cModelData *)&SubScreenWk.pWepDat_20C[*((_DWORD *)SubScreenWk.pWepDat_20C + 7)],
         v5);
LABEL_10:
  cModel::addModel(v3, v7);
  v8 = cModInfoMgr::create(&sscrnModInfoMgr, (cModelData *)((char *)pG->pOption_50 + pG->pOption_50[0x14]), v5);
  cModel::addModel(v3, v8);
  cModel::modelInit(
    v2,
    (cModelData *)&SubScreenWk.pWepDat_20C[*((_DWORD *)SubScreenWk.pWepDat_20C + 4)],
    (uint32_t)&SubScreenWk.pWepDat_20C[*((_DWORD *)SubScreenWk.pWepDat_20C + 5)]);
  v2->childParts_F4->pParent_6C = cModel::getPartsPtr(v3, 0xA);
  v2->scale_AC.z = 1.0;
  v2->scale_AC.y = 1.0;
  v2->scale_AC.x = 1.0;
  a4.x = 0.0;
  a4.y = 0.0;
  a4.z = 0.0;
  a5.x = 1000.0;
  a5.y = 1000.0;
  a5.z = 0.0;
  cLightInfo::init2(&v2->LightInfo_164, 0, 1, &a4, &a5, 1u);
  MotionSetCore(
    v3,
    &v3->Motion_1D8,
    (uint16_t *)&SubScreenWk.pWepDat_20C[*((_DWORD *)SubScreenWk.pWepDat_20C + 7)],
    0,
    0,
    (MOTION_FLAGS_mb)4u,
    0.0,
    0);
  MotionSetCore(
    v2,
    &v2->Motion_1D8,
    (uint16_t *)&SubScreenWk.pWepDat_20C[*((_DWORD *)SubScreenWk.pWepDat_20C + 8)],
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
  uint8_t plCostume_4FC9; // cl
  uint32_t *pOption_50; // edx
  cModel *v2; // esi
  cModel *v3; // edi
  uint32_t v4; // ebx
  uint32_t v5; // ebx
  int v6; // ecx
  cModelInfo *v7; // eax
  cModelInfo *v8; // eax
  Vec a4; // [esp+14h] [ebp-1Ch] BYREF
  Vec a5; // [esp+20h] [ebp-10h] BYREF

  plCostume_4FC9 = pG->plCostume_4FC9;
  pOption_50 = pG->pOption_50;
  v2 = g_pWp;
  v3 = g_pPl;
  if ( plCostume_4FC9 == 3 )
    v4 = pOption_50[0x10];
  else
    v4 = pOption_50[5];
  v5 = (uint32_t)pOption_50 + v4;
  if ( plCostume_4FC9 == 3 )
  {
    v6 = *((_DWORD *)SubScreenWk.pWepDat_20C + 7);
LABEL_9:
    v7 = cModInfoMgr::create(&sscrnModInfoMgr, (cModelData *)&SubScreenWk.pWepDat_20C[v6], v5);
    goto LABEL_10;
  }
  if ( plCostume_4FC9 != 1 )
  {
    v6 = *((_DWORD *)SubScreenWk.pWepDat_20C + 6);
    goto LABEL_9;
  }
  v7 = cModInfoMgr::create(
         &sscrnModInfoMgr,
         (cModelData *)&SubScreenWk.pWepDat_20C[*((_DWORD *)SubScreenWk.pWepDat_20C + 7)],
         v5);
LABEL_10:
  cModel::addModel(v3, v7);
  v8 = cModInfoMgr::create(&sscrnModInfoMgr, (cModelData *)((char *)pG->pOption_50 + pG->pOption_50[0x15]), v5);
  cModel::addModel(v3, v8);
  cModel::modelInit(
    v2,
    (cModelData *)&SubScreenWk.pWepDat_20C[*((_DWORD *)SubScreenWk.pWepDat_20C + 5)],
    (uint32_t)&SubScreenWk.pWepDat_20C[*((_DWORD *)SubScreenWk.pWepDat_20C + 4)]);
  v2->childParts_F4->pParent_6C = cModel::getPartsPtr(v3, 0xA);
  v2->scale_AC.z = 1.0;
  v2->scale_AC.y = 1.0;
  v2->scale_AC.x = 1.0;
  a4.x = 0.0;
  a4.y = 0.0;
  a4.z = 0.0;
  a5.x = 1000.0;
  a5.y = 1000.0;
  a5.z = 0.0;
  cLightInfo::init2(&v2->LightInfo_164, 0, 1, &a4, &a5, 1u);
  MotionSetCore(
    v3,
    &v3->Motion_1D8,
    (uint16_t *)&SubScreenWk.pWepDat_20C[*((_DWORD *)SubScreenWk.pWepDat_20C + 8)],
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
  cModel *v0; // esi
  cModel *v1; // edi
  cModelInfo *v2; // eax
  cModelInfo *v3; // eax
  Vec a4; // [esp+10h] [ebp-1Ch] BYREF
  Vec a5; // [esp+1Ch] [ebp-10h] BYREF

  v0 = g_pWp;
  v1 = g_pPl;
  v2 = cModInfoMgr::create(
         &sscrnModInfoMgr,
         (cModelData *)((char *)pG->pOption_50 + pG->pOption_50[0xD]),
         (uint32_t)pG->pOption_50 + pG->pOption_50[9]);
  cModel::addModel(v1, v2);
  v3 = cModInfoMgr::create(
         &sscrnModInfoMgr,
         (cModelData *)((char *)pG->pOption_50 + pG->pOption_50[0x12]),
         (uint32_t)pG->pOption_50 + pG->pOption_50[0x11]);
  cModel::addModel(v1, v3);
  cModel::modelInit(
    v0,
    (cModelData *)((char *)pG->pOption_50 + pG->pOption_50[0x6A]),
    (uint32_t)pG->pOption_50 + pG->pOption_50[0x6B]);
  v0->childParts_F4->pParent_6C = cModel::getPartsPtr(v1, 0xA);
  v0->scale_AC.z = 0.0;
  v0->be_flag_4 &= ~2u;
  v0->scale_AC.y = 0.0;
  v0->scale_AC.x = 0.0;
  a4.x = 0.0;
  a4.y = 0.0;
  a4.z = 0.0;
  a5.x = 1000.0;
  a5.y = 1000.0;
  a5.z = 0.0;
  cLightInfo::init2(&v0->LightInfo_164, 0, 1, &a4, &a5, 1u);
  MotionSetCore(
    v1,
    &v1->Motion_1D8,
    (uint16_t *)&SubScreenWk.pWepDat_20C[*((_DWORD *)SubScreenWk.pWepDat_20C + 4)],
    0,
    0,
    (MOTION_FLAGS_mb)4u,
    0.0,
    0);
  v0->be_flag_4 &= ~2u;
}

//======================================================================
// wep28Init
// FO: 0x003812C0 | RVA: 0x00381EC0 | VA: 0x00781EC0 | address: VERIFIED
// 1.1.0 FO: 0x00382380 | RVA: 0x00382F80 | VA: 0x00782F80 | code: same
// called by: klauserModelInit
//======================================================================
void wep28Init()
{
  cModel *v0; // esi
  cModel *v1; // edi
  cModelInfo *v2; // eax
  Vec a4; // [esp+10h] [ebp-1Ch] BYREF
  Vec a5; // [esp+1Ch] [ebp-10h] BYREF

  v0 = g_pWp;
  v1 = g_pPl;
  v2 = cModInfoMgr::create(
         &sscrnModInfoMgr,
         (cModelData *)&SubScreenWk.pWepDat_20C[*((_DWORD *)SubScreenWk.pWepDat_20C + 6)],
         (uint32_t)pG->pOption_50 + pG->pOption_50[0x11]);
  cModel::addModel(v1, v2);
  cModel::modelInit(
    v0,
    (cModelData *)&SubScreenWk.pWepDat_20C[*((_DWORD *)SubScreenWk.pWepDat_20C + 4)],
    (uint32_t)&SubScreenWk.pWepDat_20C[*((_DWORD *)SubScreenWk.pWepDat_20C + 5)]);
  v0->childParts_F4->pParent_6C = cModel::getPartsPtr(v1, 0x10);
  v0->scale_AC.z = 1.0;
  v0->scale_AC.y = 1.0;
  v0->scale_AC.x = 1.0;
  a4.x = 0.0;
  a4.y = 0.0;
  a4.z = 0.0;
  a5.x = 1000.0;
  a5.y = 1000.0;
  a5.z = 0.0;
  cLightInfo::init2(&v0->LightInfo_164, 0, 1, &a4, &a5, 1u);
  MotionSetCore(
    v1,
    &v1->Motion_1D8,
    (uint16_t *)&SubScreenWk.pWepDat_20C[*((_DWORD *)SubScreenWk.pWepDat_20C + 7)],
    0,
    0,
    (MOTION_FLAGS_mb)4u,
    0.0,
    0);
  MotionSetCore(
    v0,
    &v0->Motion_1D8,
    (uint16_t *)&SubScreenWk.pWepDat_20C[*((_DWORD *)SubScreenWk.pWepDat_20C + 8)],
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
void __cdecl wep42Init(unsigned __int16 wep_no, uint8_t wep_type)
{
  cModel *v2; // esi
  cModel *v3; // edi
  cModelInfo *v4; // eax
  uint32_t *pOption_50; // ecx
  uint32_t v6; // eax
  uint32_t *v7; // edx
  uint32_t v8; // ecx
  uint32_t *v9; // ecx
  uint32_t *v10; // ecx
  uint32_t *v11; // ecx
  uint32_t *v12; // ecx
  uint32_t *v13; // ecx
  ITEM_ID v14; // ax
  Vec a4; // [esp+14h] [ebp-1Ch] BYREF
  Vec a5; // [esp+20h] [ebp-10h] BYREF

  v2 = g_pWp;
  v3 = g_pPl;
  v4 = cModInfoMgr::create(
         &sscrnModInfoMgr,
         (cModelData *)&SubScreenWk.pWepDat_20C[*((_DWORD *)SubScreenWk.pWepDat_20C + 4)],
         (uint32_t)pG->pOption_50 + pG->pOption_50[0x11]);
  cModel::addModel(v3, v4);
  switch ( wep_no )
  {
    case 0x16u:
      pOption_50 = pG->pOption_50;
      v6 = pOption_50[0x6A];
      v7 = pOption_50;
      v8 = pOption_50[0x6D];
      break;
    case 0x17u:
      v9 = pG->pOption_50;
      v6 = v9[0x6A];
      v7 = v9;
      v8 = v9[0x6F];
      break;
    case 0x19u:
      v10 = pG->pOption_50;
      v6 = v10[0x7D];
      v7 = v10;
      v8 = v10[0x7E];
      break;
    case 0x1Fu:
      v11 = pG->pOption_50;
      v6 = v11[0x7D];
      v7 = v11;
      v8 = v11[0x7F];
      break;
    case 0x20u:
      v12 = pG->pOption_50;
      v6 = v12[0x7D];
      v7 = v12;
      v8 = v12[0x80];
      break;
    default:
      v13 = pG->pOption_50;
      v6 = v13[0x6A];
      v7 = v13;
      v8 = v13[0x6B];
      break;
  }
  cModel::modelInit(v2, (cModelData *)((char *)v7 + v6), (uint32_t)v7 + v8);
  v2->childParts_F4->pParent_6C = cModel::getPartsPtr(v3, 0xA);
  v2->childParts_F4->pos_94.x = -95.0;
  v2->childParts_F4->pos_94.y = -30.0;
  v2->childParts_F4->pos_94.z = -5.0;
  v2->childParts_F4->ang_A0.x = 1.5707964;
  v2->childParts_F4->ang_A0.y = 0.0;
  v2->childParts_F4->ang_A0.z = 0.0;
  if ( wep_no == 0x19 || wep_no > 0x1Eu && wep_no <= 0x20u )
  {
    v2->childParts_F4->scale_AC.z = 0.5;
    v2->childParts_F4->scale_AC.y = 0.5;
    v2->childParts_F4->scale_AC.x = 0.5;
  }
  a4.x = 0.0;
  a4.y = 0.0;
  a4.z = 0.0;
  a5.x = 1000.0;
  a5.y = 1000.0;
  a5.z = 0.0;
  cLightInfo::init2(&v2->LightInfo_164, 0, 1, &a4, &a5, 1u);
  v14 = WeaponNo2WeaponId(wep_no, wep_type);
  if ( cItemMgr::bulletNum_0(&ItemMgr, v14) )
  {
    switch ( wep_no )
    {
      case 0x13u:
      case 0x16u:
      case 0x17u:
        MotionSetCore(
          v3,
          &v3->Motion_1D8,
          (uint16_t *)&SubScreenWk.pWepDat_20C[*((_DWORD *)SubScreenWk.pWepDat_20C + 6)],
          0,
          0,
          (MOTION_FLAGS_mb)4u,
          0.0,
          0);
        break;
      case 0x19u:
      case 0x1Fu:
      case 0x20u:
        MotionSetCore(
          v3,
          &v3->Motion_1D8,
          (uint16_t *)&SubScreenWk.pWepDat_20C[*((_DWORD *)SubScreenWk.pWepDat_20C + 7)],
          0,
          0,
          (MOTION_FLAGS_mb)4u,
          0.0,
          0);
        break;
      default:
        break;
    }
    v2->be_flag_4 |= 2u;
  }
  else
  {
    MotionSetCore(
      v3,
      &v3->Motion_1D8,
      (uint16_t *)&SubScreenWk.pWepDat_20C[*((_DWORD *)SubScreenWk.pWepDat_20C + 5)],
      0,
      0,
      (MOTION_FLAGS_mb)4u,
      0.0,
      0);
    v2->be_flag_4 &= ~2u;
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
  cModel *v0; // esi
  cModel *v1; // edi
  cModelInfo *v2; // eax
  Vec a4; // [esp+10h] [ebp-1Ch] BYREF
  Vec a5; // [esp+1Ch] [ebp-10h] BYREF

  v0 = g_pWp;
  v1 = g_pPl;
  v2 = cModInfoMgr::create(
         &sscrnModInfoMgr,
         (cModelData *)((char *)pG->pOption_50 + pG->pOption_50[0x12]),
         (uint32_t)pG->pOption_50 + pG->pOption_50[0x11]);
  cModel::addModel(v1, v2);
  cModel::modelInit(
    v0,
    (cModelData *)((char *)pG->pOption_50 + pG->pOption_50[0x6A]),
    (uint32_t)pG->pOption_50 + pG->pOption_50[0x6B]);
  v0->childParts_F4->pParent_6C = cModel::getPartsPtr(v1, 0xA);
  v0->scale_AC.z = 0.0;
  v0->be_flag_4 &= ~2u;
  v0->scale_AC.y = 0.0;
  v0->scale_AC.x = 0.0;
  a4.x = 0.0;
  a4.y = 0.0;
  a4.z = 0.0;
  a5.x = 1000.0;
  a5.y = 1000.0;
  a5.z = 0.0;
  cLightInfo::init2(&v0->LightInfo_164, 0, 1, &a4, &a5, 1u);
  MotionSetCore(
    v1,
    &v1->Motion_1D8,
    (uint16_t *)&SubScreenWk.pWepDat_20C[*((_DWORD *)SubScreenWk.pWepDat_20C + 4)],
    0,
    0,
    (MOTION_FLAGS_mb)4u,
    0.0,
    0);
  v0->be_flag_4 &= ~2u;
}

//======================================================================
// wep29Init
// FO: 0x00381940 | RVA: 0x00382540 | VA: 0x00782540 | address: VERIFIED
// 1.1.0 FO: 0x00382A00 | RVA: 0x00383600 | VA: 0x00783600 | code: same
// called by: hunkModelInit
//======================================================================
void wep29Init()
{
  cModel *v0; // esi
  cModel *v1; // edi
  cModelInfo *v2; // eax
  Vec a4; // [esp+10h] [ebp-1Ch] BYREF
  Vec a5; // [esp+1Ch] [ebp-10h] BYREF

  v0 = g_pWp;
  v1 = g_pPl;
  v2 = cModInfoMgr::create(
         &sscrnModInfoMgr,
         (cModelData *)&SubScreenWk.pWepDat_20C[*((_DWORD *)SubScreenWk.pWepDat_20C + 6)],
         (uint32_t)pG->pOption_50 + pG->pOption_50[0x11]);
  cModel::addModel(v1, v2);
  cModel::modelInit(
    v0,
    (cModelData *)&SubScreenWk.pWepDat_20C[*((_DWORD *)SubScreenWk.pWepDat_20C + 5)],
    (uint32_t)&SubScreenWk.pWepDat_20C[*((_DWORD *)SubScreenWk.pWepDat_20C + 4)]);
  v0->childParts_F4->pParent_6C = cModel::getPartsPtr(v1, 0xA);
  v0->scale_AC.z = 1.0;
  v0->scale_AC.y = 1.0;
  v0->scale_AC.x = 1.0;
  a4.x = 0.0;
  a4.y = 0.0;
  a4.z = 0.0;
  a5.x = 1000.0;
  a5.y = 1000.0;
  a5.z = 0.0;
  cLightInfo::init2(&v0->LightInfo_164, 0, 1, &a4, &a5, 1u);
  MotionSetCore(
    v1,
    &v1->Motion_1D8,
    (uint16_t *)&SubScreenWk.pWepDat_20C[*((_DWORD *)SubScreenWk.pWepDat_20C + 7)],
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
void __cdecl wep41Init(unsigned __int16 wep_no, uint8_t wep_type)
{
  cModel *v2; // esi
  cModel *v3; // edi
  cModelInfo *v4; // eax
  uint32_t *pOption_50; // ecx
  uint32_t v6; // eax
  uint32_t *v7; // edx
  uint32_t v8; // ecx
  uint32_t *v9; // ecx
  uint32_t *v10; // ecx
  uint32_t *v11; // ecx
  uint32_t *v12; // ecx
  uint32_t *v13; // ecx
  ITEM_ID v14; // ax
  Vec a4; // [esp+14h] [ebp-1Ch] BYREF
  Vec a5; // [esp+20h] [ebp-10h] BYREF

  v2 = g_pWp;
  v3 = g_pPl;
  v4 = cModInfoMgr::create(
         &sscrnModInfoMgr,
         (cModelData *)&SubScreenWk.pWepDat_20C[*((_DWORD *)SubScreenWk.pWepDat_20C + 4)],
         (uint32_t)pG->pOption_50 + pG->pOption_50[0x11]);
  cModel::addModel(v3, v4);
  switch ( wep_no )
  {
    case 0x16u:
      pOption_50 = pG->pOption_50;
      v6 = pOption_50[0x6A];
      v7 = pOption_50;
      v8 = pOption_50[0x6D];
      break;
    case 0x17u:
      v9 = pG->pOption_50;
      v6 = v9[0x6A];
      v7 = v9;
      v8 = v9[0x6F];
      break;
    case 0x19u:
      v10 = pG->pOption_50;
      v6 = v10[0x7D];
      v7 = v10;
      v8 = v10[0x7E];
      break;
    case 0x1Fu:
      v11 = pG->pOption_50;
      v6 = v11[0x7D];
      v7 = v11;
      v8 = v11[0x7F];
      break;
    case 0x20u:
      v12 = pG->pOption_50;
      v6 = v12[0x7D];
      v7 = v12;
      v8 = v12[0x80];
      break;
    default:
      v13 = pG->pOption_50;
      v6 = v13[0x6A];
      v7 = v13;
      v8 = v13[0x6B];
      break;
  }
  cModel::modelInit(v2, (cModelData *)((char *)v7 + v6), (uint32_t)v7 + v8);
  v2->childParts_F4->pParent_6C = cModel::getPartsPtr(v3, 0xA);
  v2->childParts_F4->pos_94.x = -95.0;
  v2->childParts_F4->pos_94.y = -30.0;
  v2->childParts_F4->pos_94.z = -5.0;
  v2->childParts_F4->ang_A0.x = 1.5707964;
  v2->childParts_F4->ang_A0.y = 0.0;
  v2->childParts_F4->ang_A0.z = 0.0;
  if ( wep_no == 0x19 || wep_no > 0x1Eu && wep_no <= 0x20u )
  {
    v2->childParts_F4->scale_AC.z = 0.5;
    v2->childParts_F4->scale_AC.y = 0.5;
    v2->childParts_F4->scale_AC.x = 0.5;
  }
  a4.x = 0.0;
  a4.y = 0.0;
  a4.z = 0.0;
  a5.x = 1000.0;
  a5.y = 1000.0;
  a5.z = 0.0;
  cLightInfo::init2(&v2->LightInfo_164, 0, 1, &a4, &a5, 1u);
  v14 = WeaponNo2WeaponId(wep_no, wep_type);
  if ( cItemMgr::bulletNum_0(&ItemMgr, v14) )
  {
    switch ( wep_no )
    {
      case 0x13u:
      case 0x16u:
      case 0x17u:
      case 0x19u:
      case 0x1Fu:
      case 0x20u:
        MotionSetCore(
          v3,
          &v3->Motion_1D8,
          (uint16_t *)&SubScreenWk.pWepDat_20C[*((_DWORD *)SubScreenWk.pWepDat_20C + 6)],
          0,
          0,
          (MOTION_FLAGS_mb)4u,
          0.0,
          0);
        break;
      default:
        break;
    }
    v2->be_flag_4 |= 2u;
  }
  else
  {
    MotionSetCore(
      v3,
      &v3->Motion_1D8,
      (uint16_t *)&SubScreenWk.pWepDat_20C[*((_DWORD *)SubScreenWk.pWepDat_20C + 5)],
      0,
      0,
      (MOTION_FLAGS_mb)4u,
      0.0,
      0);
    v2->be_flag_4 &= ~2u;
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
  cModel *v0; // esi
  cModel *v1; // edi
  cModelInfo *v2; // eax
  cModelInfo *v3; // eax
  Vec a4; // [esp+10h] [ebp-1Ch] BYREF
  Vec a5; // [esp+1Ch] [ebp-10h] BYREF

  v0 = g_pWp;
  v1 = g_pPl;
  v2 = cModInfoMgr::create(
         &sscrnModInfoMgr,
         (cModelData *)((char *)pG->pOption_50 + pG->pOption_50[0x12]),
         (uint32_t)pG->pOption_50 + pG->pOption_50[0x11]);
  cModel::addModel(v1, v2);
  v3 = cModInfoMgr::create(
         &sscrnModInfoMgr,
         (cModelData *)((char *)pG->pOption_50 + pG->pOption_50[0x14]),
         (uint32_t)pG->pOption_50 + pG->pOption_50[0x11]);
  cModel::addModel(v1, v3);
  cModel::modelInit(
    v0,
    (cModelData *)((char *)pG->pOption_50 + pG->pOption_50[0x6A]),
    (uint32_t)pG->pOption_50 + pG->pOption_50[0x6B]);
  v0->childParts_F4->pParent_6C = cModel::getPartsPtr(v1, 0xA);
  v0->scale_AC.z = 0.0;
  v0->be_flag_4 &= ~2u;
  v0->scale_AC.y = 0.0;
  v0->scale_AC.x = 0.0;
  a4.x = 0.0;
  a4.y = 0.0;
  a4.z = 0.0;
  a5.x = 1000.0;
  a5.y = 1000.0;
  a5.z = 0.0;
  cLightInfo::init2(&v0->LightInfo_164, 0, 1, &a4, &a5, 1u);
  MotionSetCore(
    v1,
    &v1->Motion_1D8,
    (uint16_t *)&SubScreenWk.pWepDat_20C[*((_DWORD *)SubScreenWk.pWepDat_20C + 4)],
    0,
    0,
    (MOTION_FLAGS_mb)4u,
    0.0,
    0);
  v0->be_flag_4 &= ~2u;
}

//======================================================================
// wep43Init
// FO: 0x00381FB0 | RVA: 0x00382BB0 | VA: 0x00782BB0 | address: VERIFIED
// 1.1.0 FO: 0x00383070 | RVA: 0x00383C70 | VA: 0x00783C70 | code: same
// called by: weskerModelInit
//======================================================================
void __cdecl wep43Init(__int16 a1)
{
  cModel *v1; // esi
  cModel *v2; // edi
  cModelInfo *v3; // eax
  cModelInfo *v4; // eax
  int v5; // ecx
  Vec a4; // [esp+10h] [ebp-1Ch] BYREF
  Vec a5; // [esp+1Ch] [ebp-10h] BYREF

  v1 = g_pPl;
  v2 = g_pWp;
  v3 = cModInfoMgr::create(
         &sscrnModInfoMgr,
         (cModelData *)&SubScreenWk.pWepDat_20C[*((_DWORD *)SubScreenWk.pWepDat_20C + 7)],
         (uint32_t)pG->pOption_50 + pG->pOption_50[0x11]);
  cModel::addModel(v1, v3);
  v4 = cModInfoMgr::create(
         &sscrnModInfoMgr,
         (cModelData *)((char *)pG->pOption_50 + pG->pOption_50[0x16]),
         (uint32_t)pG->pOption_50 + pG->pOption_50[0x11]);
  cModel::addModel(v1, v4);
  if ( a1 )
    v5 = *((_DWORD *)SubScreenWk.pWepDat_20C + 6);
  else
    v5 = *((_DWORD *)SubScreenWk.pWepDat_20C + 5);
  cModel::modelInit(
    v2,
    (cModelData *)&SubScreenWk.pWepDat_20C[v5],
    (uint32_t)&SubScreenWk.pWepDat_20C[*((_DWORD *)SubScreenWk.pWepDat_20C + 4)]);
  v2->childParts_F4->pParent_6C = cModel::getPartsPtr(v1, 0xA);
  v2->scale_AC.z = 1.0;
  v2->scale_AC.y = 1.0;
  v2->scale_AC.x = 1.0;
  a4.x = 0.0;
  a4.y = 0.0;
  a4.z = 0.0;
  a5.x = 1000.0;
  a5.y = 1000.0;
  a5.z = 0.0;
  cLightInfo::init2(&v2->LightInfo_164, 0, 1, &a4, &a5, 1u);
  MotionSetCore(
    v1,
    &v1->Motion_1D8,
    (uint16_t *)&SubScreenWk.pWepDat_20C[*((_DWORD *)SubScreenWk.pWepDat_20C + 8)],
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
  cModel *v0; // esi
  cModel *v1; // edi
  cModelInfo *v2; // eax
  cModelInfo *v3; // eax
  Vec a4; // [esp+10h] [ebp-1Ch] BYREF
  Vec a5; // [esp+1Ch] [ebp-10h] BYREF

  v0 = g_pWp;
  v1 = g_pPl;
  v2 = cModInfoMgr::create(
         &sscrnModInfoMgr,
         (cModelData *)((char *)pG->pOption_50 + pG->pOption_50[0x12]),
         (uint32_t)pG->pOption_50 + pG->pOption_50[0x11]);
  cModel::addModel(v1, v2);
  v3 = cModInfoMgr::create(
         &sscrnModInfoMgr,
         (cModelData *)((char *)pG->pOption_50 + pG->pOption_50[0x18]),
         (uint32_t)pG->pOption_50 + pG->pOption_50[0x11]);
  cModel::addModel(v1, v3);
  cModel::modelInit(
    v0,
    (cModelData *)&SubScreenWk.pWepDat_20C[*((_DWORD *)SubScreenWk.pWepDat_20C + 5)],
    (uint32_t)&SubScreenWk.pWepDat_20C[*((_DWORD *)SubScreenWk.pWepDat_20C + 4)]);
  v0->childParts_F4->pParent_6C = cModel::getPartsPtr(v1, 0xA);
  v0->scale_AC.z = 1.0;
  v0->scale_AC.y = 1.0;
  v0->scale_AC.x = 1.0;
  a4.x = 0.0;
  a4.y = 0.0;
  a4.z = 0.0;
  a5.x = 1000.0;
  a5.y = 1000.0;
  a5.z = 0.0;
  cLightInfo::init2(&v0->LightInfo_164, 0, 1, &a4, &a5, 1u);
  MotionSetCore(
    v1,
    &v1->Motion_1D8,
    (uint16_t *)&SubScreenWk.pWepDat_20C[*((_DWORD *)SubScreenWk.pWepDat_20C + 8)],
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
void __cdecl wep45Init(unsigned __int16 wep_no, uint8_t wep_type)
{
  cModel *v2; // esi
  cModel *v3; // edi
  cModelInfo *v4; // eax
  cModelInfo *v5; // eax
  uint32_t *pOption_50; // ecx
  uint32_t v7; // eax
  uint32_t *v8; // edx
  uint32_t v9; // ecx
  uint32_t *v10; // ecx
  uint32_t *v11; // ecx
  uint32_t *v12; // ecx
  uint32_t *v13; // ecx
  uint32_t *v14; // ecx
  ITEM_ID v15; // ax
  uint8_t *pWepDat_20C; // eax
  int v17; // ecx
  Vec a4; // [esp+14h] [ebp-1Ch] BYREF
  Vec a5; // [esp+20h] [ebp-10h] BYREF

  v2 = g_pWp;
  v3 = g_pPl;
  v4 = cModInfoMgr::create(
         &sscrnModInfoMgr,
         (cModelData *)&SubScreenWk.pWepDat_20C[*((_DWORD *)SubScreenWk.pWepDat_20C + 4)],
         (uint32_t)pG->pOption_50 + pG->pOption_50[0x11]);
  cModel::addModel(v3, v4);
  v5 = cModInfoMgr::create(
         &sscrnModInfoMgr,
         (cModelData *)((char *)pG->pOption_50 + pG->pOption_50[0x14]),
         (uint32_t)pG->pOption_50 + pG->pOption_50[0x11]);
  cModel::addModel(v3, v5);
  switch ( wep_no )
  {
    case 0x16u:
      pOption_50 = pG->pOption_50;
      v7 = pOption_50[0x6A];
      v8 = pOption_50;
      v9 = pOption_50[0x6D];
      break;
    case 0x17u:
      v10 = pG->pOption_50;
      v7 = v10[0x6A];
      v8 = v10;
      v9 = v10[0x6F];
      break;
    case 0x19u:
      v11 = pG->pOption_50;
      v7 = v11[0x7D];
      v8 = v11;
      v9 = v11[0x7E];
      break;
    case 0x1Fu:
      v12 = pG->pOption_50;
      v7 = v12[0x7D];
      v8 = v12;
      v9 = v12[0x7F];
      break;
    case 0x20u:
      v13 = pG->pOption_50;
      v7 = v13[0x7D];
      v8 = v13;
      v9 = v13[0x80];
      break;
    default:
      v14 = pG->pOption_50;
      v7 = v14[0x6A];
      v8 = v14;
      v9 = v14[0x6B];
      break;
  }
  cModel::modelInit(v2, (cModelData *)((char *)v8 + v7), (uint32_t)v8 + v9);
  v2->childParts_F4->pParent_6C = cModel::getPartsPtr(v3, 0xA);
  v2->childParts_F4->pos_94.x = -95.0;
  v2->childParts_F4->pos_94.y = -30.0;
  v2->childParts_F4->pos_94.z = -5.0;
  v2->childParts_F4->ang_A0.x = 1.5707964;
  v2->childParts_F4->ang_A0.y = 0.0;
  v2->childParts_F4->ang_A0.z = 0.0;
  if ( wep_no == 0x19 || wep_no > 0x1Eu && wep_no <= 0x20u )
  {
    v2->childParts_F4->scale_AC.z = 0.5;
    v2->childParts_F4->scale_AC.y = 0.5;
    v2->childParts_F4->scale_AC.x = 0.5;
  }
  a4.x = 0.0;
  a4.y = 0.0;
  a4.z = 0.0;
  a5.x = 1000.0;
  a5.y = 1000.0;
  a5.z = 0.0;
  cLightInfo::init2(&v2->LightInfo_164, 0, 1, &a4, &a5, 1u);
  v15 = WeaponNo2WeaponId(wep_no, wep_type);
  if ( cItemMgr::bulletNum_0(&ItemMgr, v15) )
  {
    switch ( wep_no )
    {
      case 0x13u:
      case 0x16u:
      case 0x17u:
        pWepDat_20C = SubScreenWk.pWepDat_20C;
        v17 = *((_DWORD *)SubScreenWk.pWepDat_20C + 6);
        goto LABEL_17;
      case 0x19u:
      case 0x1Fu:
      case 0x20u:
        pWepDat_20C = SubScreenWk.pWepDat_20C;
        v17 = *((_DWORD *)SubScreenWk.pWepDat_20C + 7);
LABEL_17:
        MotionSetCore(v3, &v3->Motion_1D8, (uint16_t *)&pWepDat_20C[v17], 0, 0, (MOTION_FLAGS_mb)4u, 0.0, 0);
        break;
      default:
        break;
    }
    v2->be_flag_4 |= 2u;
  }
  else
  {
    MotionSetCore(
      v3,
      &v3->Motion_1D8,
      (uint16_t *)&SubScreenWk.pWepDat_20C[*((_DWORD *)SubScreenWk.pWepDat_20C + 5)],
      0,
      0,
      (MOTION_FLAGS_mb)4u,
      0.0,
      0);
    v2->be_flag_4 &= ~2u;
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
  cModel *v0; // esi
  cModel *v1; // edi
  cModelInfo *v2; // eax
  cModelInfo *v3; // eax
  Vec a4; // [esp+10h] [ebp-1Ch] BYREF
  Vec a5; // [esp+1Ch] [ebp-10h] BYREF

  v0 = g_pWp;
  v1 = g_pPl;
  v2 = cModInfoMgr::create(
         &sscrnModInfoMgr,
         (cModelData *)&SubScreenWk.pWepDat_20C[*((_DWORD *)SubScreenWk.pWepDat_20C + 6)],
         (uint32_t)pG->pOption_50 + pG->pOption_50[0x11]);
  cModel::addModel(v1, v2);
  v3 = cModInfoMgr::create(
         &sscrnModInfoMgr,
         (cModelData *)((char *)pG->pOption_50 + pG->pOption_50[0x16]),
         (uint32_t)pG->pOption_50 + pG->pOption_50[0x11]);
  cModel::addModel(v1, v3);
  cModel::modelInit(
    v0,
    (cModelData *)&SubScreenWk.pWepDat_20C[*((_DWORD *)SubScreenWk.pWepDat_20C + 5)],
    (uint32_t)&SubScreenWk.pWepDat_20C[*((_DWORD *)SubScreenWk.pWepDat_20C + 4)]);
  v0->childParts_F4->pParent_6C = cModel::getPartsPtr(v1, 0xA);
  v0->scale_AC.z = 1.0;
  v0->scale_AC.y = 1.0;
  v0->scale_AC.x = 1.0;
  a4.x = 0.0;
  a4.y = 0.0;
  a4.z = 0.0;
  a5.x = 1000.0;
  a5.y = 1000.0;
  a5.z = 0.0;
  cLightInfo::init2(&v0->LightInfo_164, 0, 1, &a4, &a5, 1u);
  MotionSetCore(
    v1,
    &v1->Motion_1D8,
    (uint16_t *)&SubScreenWk.pWepDat_20C[*((_DWORD *)SubScreenWk.pWepDat_20C + 7)],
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
  cModel *v0; // esi
  cModel *v1; // edi
  cModelInfo *v2; // eax
  cModelInfo *v3; // eax
  Vec a4; // [esp+10h] [ebp-1Ch] BYREF
  Vec a5; // [esp+1Ch] [ebp-10h] BYREF

  v0 = g_pWp;
  v1 = g_pPl;
  v2 = cModInfoMgr::create(
         &sscrnModInfoMgr,
         (cModelData *)((char *)pG->pOption_50 + pG->pOption_50[0x12]),
         (uint32_t)pG->pOption_50 + pG->pOption_50[0x11]);
  cModel::addModel(v1, v2);
  v3 = cModInfoMgr::create(
         &sscrnModInfoMgr,
         (cModelData *)((char *)pG->pOption_50 + pG->pOption_50[0x14]),
         (uint32_t)pG->pOption_50 + pG->pOption_50[0x11]);
  cModel::addModel(v1, v3);
  cModel::modelInit(
    v0,
    (cModelData *)&SubScreenWk.pWepDat_20C[*((_DWORD *)SubScreenWk.pWepDat_20C + 5)],
    (uint32_t)&SubScreenWk.pWepDat_20C[*((_DWORD *)SubScreenWk.pWepDat_20C + 4)]);
  v0->childParts_F4->pParent_6C = cModel::getPartsPtr(v1, 0xA);
  v0->scale_AC.z = 0.0;
  v0->be_flag_4 &= ~2u;
  v0->scale_AC.y = 0.0;
  v0->scale_AC.x = 0.0;
  a4.x = 0.0;
  a4.y = 0.0;
  a4.z = 0.0;
  a5.x = 1000.0;
  a5.y = 1000.0;
  a5.z = 0.0;
  cLightInfo::init2(&v0->LightInfo_164, 0, 1, &a4, &a5, 1u);
  MotionSetCore(
    v1,
    &v1->Motion_1D8,
    (uint16_t *)&SubScreenWk.pWepDat_20C[*((_DWORD *)SubScreenWk.pWepDat_20C + 8)],
    0,
    0,
    (MOTION_FLAGS_mb)4u,
    0.0,
    0);
  v0->be_flag_4 &= ~2u;
}

//======================================================================
// wep01Init
// FO: 0x00382940 | RVA: 0x00383540 | VA: 0x00783540 | address: VERIFIED
// 1.1.0 FO: 0x00383A00 | RVA: 0x00384600 | VA: 0x00784600 | code: same
// called by: leonModelInit
//======================================================================
void __cdecl wep01Init(__int16 a1)
{
  cModel *v1; // esi
  cModel *v2; // edi
  cModelInfo *v3; // eax
  cModelInfo *v4; // eax
  Vec a4; // [esp+14h] [ebp-1Ch] BYREF
  Vec a5; // [esp+20h] [ebp-10h] BYREF

  v1 = g_pPl;
  v2 = g_pWp;
  v3 = cModInfoMgr::create(
         &sscrnModInfoMgr,
         (cModelData *)&SubScreenWk.pWepDat_20C[*((_DWORD *)SubScreenWk.pWepDat_20C + 7)],
         (uint32_t)pG->pOption_50 + pG->pOption_50[0x11]);
  cModel::addModel(v1, v3);
  v4 = cModInfoMgr::create(
         &sscrnModInfoMgr,
         (cModelData *)((char *)pG->pOption_50 + pG->pOption_50[0x18]),
         (uint32_t)pG->pOption_50 + pG->pOption_50[0x11]);
  cModel::addModel(v1, v4);
  if ( a1 )
  {
    if ( a1 == 1 )
      cModel::modelInit(
        v2,
        (cModelData *)&SubScreenWk.pWepDat_20C[*((_DWORD *)SubScreenWk.pWepDat_20C + 6)],
        (uint32_t)&SubScreenWk.pWepDat_20C[*((_DWORD *)SubScreenWk.pWepDat_20C + 4)]);
  }
  else
  {
    cModel::modelInit(
      v2,
      (cModelData *)&SubScreenWk.pWepDat_20C[*((_DWORD *)SubScreenWk.pWepDat_20C + 5)],
      (uint32_t)&SubScreenWk.pWepDat_20C[*((_DWORD *)SubScreenWk.pWepDat_20C + 4)]);
  }
  v2->childParts_F4->pParent_6C = cModel::getPartsPtr(v1, 0xA);
  v2->scale_AC.z = 1.0;
  v2->scale_AC.y = 1.0;
  v2->scale_AC.x = 1.0;
  a4.x = 0.0;
  a4.y = 0.0;
  a4.z = 0.0;
  a5.x = 1000.0;
  a5.y = 1000.0;
  a5.z = 0.0;
  cLightInfo::init2(&v2->LightInfo_164, 0, 1, &a4, &a5, 1u);
  MotionSetCore(
    v1,
    &v1->Motion_1D8,
    (uint16_t *)&SubScreenWk.pWepDat_20C[*((_DWORD *)SubScreenWk.pWepDat_20C + 8)],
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
void __cdecl wep02Init(__int16 a1)
{
  cModel *v1; // esi
  cModel *v2; // edi
  cModelInfo *v3; // eax
  cModelInfo *v4; // eax
  Vec a4; // [esp+14h] [ebp-1Ch] BYREF
  Vec a5; // [esp+20h] [ebp-10h] BYREF

  v1 = g_pPl;
  v2 = g_pWp;
  v3 = cModInfoMgr::create(
         &sscrnModInfoMgr,
         (cModelData *)&SubScreenWk.pWepDat_20C[*((_DWORD *)SubScreenWk.pWepDat_20C + 7)],
         (uint32_t)pG->pOption_50 + pG->pOption_50[0x11]);
  cModel::addModel(v1, v3);
  v4 = cModInfoMgr::create(
         &sscrnModInfoMgr,
         (cModelData *)((char *)pG->pOption_50 + pG->pOption_50[0x18]),
         (uint32_t)pG->pOption_50 + pG->pOption_50[0x11]);
  cModel::addModel(v1, v4);
  if ( a1 )
  {
    if ( a1 == 1 )
      cModel::modelInit(
        v2,
        (cModelData *)&SubScreenWk.pWepDat_20C[*((_DWORD *)SubScreenWk.pWepDat_20C + 6)],
        (uint32_t)&SubScreenWk.pWepDat_20C[*((_DWORD *)SubScreenWk.pWepDat_20C + 4)]);
  }
  else
  {
    cModel::modelInit(
      v2,
      (cModelData *)&SubScreenWk.pWepDat_20C[*((_DWORD *)SubScreenWk.pWepDat_20C + 5)],
      (uint32_t)&SubScreenWk.pWepDat_20C[*((_DWORD *)SubScreenWk.pWepDat_20C + 4)]);
  }
  v2->childParts_F4->pParent_6C = cModel::getPartsPtr(v1, 0xA);
  v2->scale_AC.z = 1.0;
  v2->scale_AC.y = 1.0;
  v2->scale_AC.x = 1.0;
  a4.x = 0.0;
  a4.y = 0.0;
  a4.z = 0.0;
  a5.x = 1000.0;
  a5.y = 1000.0;
  a5.z = 0.0;
  cLightInfo::init2(&v2->LightInfo_164, 0, 1, &a4, &a5, 1u);
  MotionSetCore(
    v1,
    &v1->Motion_1D8,
    (uint16_t *)&SubScreenWk.pWepDat_20C[*((_DWORD *)SubScreenWk.pWepDat_20C + 8)],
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
void __cdecl wep03Init(__int16 a1)
{
  cModel *v1; // esi
  cModel *v2; // edi
  cModelInfo *v3; // eax
  cModelInfo *v4; // eax
  uint8_t *pWepDat_20C; // eax
  int v6; // edx
  Vec a4; // [esp+14h] [ebp-1Ch] BYREF
  Vec a5; // [esp+20h] [ebp-10h] BYREF

  v1 = g_pPl;
  v2 = g_pWp;
  v3 = cModInfoMgr::create(
         &sscrnModInfoMgr,
         (cModelData *)&SubScreenWk.pWepDat_20C[*((_DWORD *)SubScreenWk.pWepDat_20C + 7)],
         (uint32_t)pG->pOption_50 + pG->pOption_50[0x11]);
  cModel::addModel(v1, v3);
  v4 = cModInfoMgr::create(
         &sscrnModInfoMgr,
         (cModelData *)((char *)pG->pOption_50 + pG->pOption_50[0x18]),
         (uint32_t)pG->pOption_50 + pG->pOption_50[0x11]);
  cModel::addModel(v1, v4);
  if ( a1 )
  {
    if ( a1 == 2 )
      cModel::modelInit(
        v2,
        (cModelData *)&SubScreenWk.pWepDat_20C[*((_DWORD *)SubScreenWk.pWepDat_20C + 6)],
        (uint32_t)&SubScreenWk.pWepDat_20C[*((_DWORD *)SubScreenWk.pWepDat_20C + 4)]);
  }
  else
  {
    cModel::modelInit(
      v2,
      (cModelData *)&SubScreenWk.pWepDat_20C[*((_DWORD *)SubScreenWk.pWepDat_20C + 5)],
      (uint32_t)&SubScreenWk.pWepDat_20C[*((_DWORD *)SubScreenWk.pWepDat_20C + 4)]);
  }
  v2->childParts_F4->pParent_6C = cModel::getPartsPtr(v1, 0xA);
  v2->scale_AC.z = 1.0;
  v2->scale_AC.y = 1.0;
  v2->scale_AC.x = 1.0;
  a4.x = 0.0;
  a4.y = 0.0;
  a4.z = 0.0;
  a5.x = 1000.0;
  a5.y = 1000.0;
  a5.z = 0.0;
  cLightInfo::init2(&v2->LightInfo_164, 0, 1, &a4, &a5, 1u);
  if ( a1 )
  {
    if ( a1 != 2 )
      return;
    pWepDat_20C = SubScreenWk.pWepDat_20C;
    v6 = *((_DWORD *)SubScreenWk.pWepDat_20C + 9);
  }
  else
  {
    pWepDat_20C = SubScreenWk.pWepDat_20C;
    v6 = *((_DWORD *)SubScreenWk.pWepDat_20C + 8);
  }
  MotionSetCore(v1, &v1->Motion_1D8, (uint16_t *)&pWepDat_20C[v6], 0, 0, (MOTION_FLAGS_mb)4u, 0.0, 0);
}

//======================================================================
// wep04Init
// FO: 0x00382E40 | RVA: 0x00383A40 | VA: 0x00783A40 | address: VERIFIED
// 1.1.0 FO: 0x00383F00 | RVA: 0x00384B00 | VA: 0x00784B00 | code: same
// called by: leonModelInit
//======================================================================
void __cdecl wep04Init(__int16 a1)
{
  cModel *v1; // esi
  cModel *v2; // edi
  cModelInfo *v3; // eax
  cModelInfo *v4; // eax
  Vec a4; // [esp+14h] [ebp-1Ch] BYREF
  Vec a5; // [esp+20h] [ebp-10h] BYREF

  v1 = g_pPl;
  v2 = g_pWp;
  v3 = cModInfoMgr::create(
         &sscrnModInfoMgr,
         (cModelData *)&SubScreenWk.pWepDat_20C[*((_DWORD *)SubScreenWk.pWepDat_20C + 7)],
         (uint32_t)pG->pOption_50 + pG->pOption_50[0x11]);
  cModel::addModel(v1, v3);
  v4 = cModInfoMgr::create(
         &sscrnModInfoMgr,
         (cModelData *)((char *)pG->pOption_50 + pG->pOption_50[0x18]),
         (uint32_t)pG->pOption_50 + pG->pOption_50[0x11]);
  cModel::addModel(v1, v4);
  if ( a1 )
  {
    if ( a1 == 1 )
      cModel::modelInit(
        v2,
        (cModelData *)&SubScreenWk.pWepDat_20C[*((_DWORD *)SubScreenWk.pWepDat_20C + 6)],
        (uint32_t)&SubScreenWk.pWepDat_20C[*((_DWORD *)SubScreenWk.pWepDat_20C + 4)]);
  }
  else
  {
    cModel::modelInit(
      v2,
      (cModelData *)&SubScreenWk.pWepDat_20C[*((_DWORD *)SubScreenWk.pWepDat_20C + 5)],
      (uint32_t)&SubScreenWk.pWepDat_20C[*((_DWORD *)SubScreenWk.pWepDat_20C + 4)]);
  }
  v2->childParts_F4->pParent_6C = cModel::getPartsPtr(v1, 0xA);
  v2->scale_AC.z = 1.0;
  v2->scale_AC.y = 1.0;
  v2->scale_AC.x = 1.0;
  a4.x = 0.0;
  a4.y = 0.0;
  a4.z = 0.0;
  a5.x = 1000.0;
  a5.y = 1000.0;
  a5.z = 0.0;
  cLightInfo::init2(&v2->LightInfo_164, 0, 1, &a4, &a5, 1u);
  MotionSetCore(
    v1,
    &v1->Motion_1D8,
    (uint16_t *)&SubScreenWk.pWepDat_20C[*((_DWORD *)SubScreenWk.pWepDat_20C + 8)],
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
  cModel *v0; // esi
  cModel *v1; // edi
  cModelInfo *v2; // eax
  cModelInfo *v3; // eax
  Vec a4; // [esp+10h] [ebp-1Ch] BYREF
  Vec a5; // [esp+1Ch] [ebp-10h] BYREF

  v0 = g_pWp;
  v1 = g_pPl;
  v2 = cModInfoMgr::create(
         &sscrnModInfoMgr,
         (cModelData *)&SubScreenWk.pWepDat_20C[*((_DWORD *)SubScreenWk.pWepDat_20C + 6)],
         (uint32_t)pG->pOption_50 + pG->pOption_50[0x11]);
  cModel::addModel(v1, v2);
  v3 = cModInfoMgr::create(
         &sscrnModInfoMgr,
         (cModelData *)&SubScreenWk.pWepDat_20C[*((_DWORD *)SubScreenWk.pWepDat_20C + 7)],
         (uint32_t)pG->pOption_50 + pG->pOption_50[0x11]);
  cModel::addModel(v1, v3);
  cModel::modelInit(
    v0,
    (cModelData *)&SubScreenWk.pWepDat_20C[*((_DWORD *)SubScreenWk.pWepDat_20C + 5)],
    (uint32_t)&SubScreenWk.pWepDat_20C[*((_DWORD *)SubScreenWk.pWepDat_20C + 4)]);
  v0->childParts_F4->pParent_6C = cModel::getPartsPtr(v1, 0xA);
  v0->scale_AC.z = 1.0;
  v0->scale_AC.y = 1.0;
  v0->scale_AC.x = 1.0;
  a4.x = 0.0;
  a4.y = 0.0;
  a4.z = 0.0;
  a5.x = 1000.0;
  a5.y = 1000.0;
  a5.z = 0.0;
  cLightInfo::init2(&v0->LightInfo_164, 0, 1, &a4, &a5, 1u);
  MotionSetCore(
    v1,
    &v1->Motion_1D8,
    (uint16_t *)&SubScreenWk.pWepDat_20C[*((_DWORD *)SubScreenWk.pWepDat_20C + 8)],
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
void __cdecl wep06Init(__int16 a1)
{
  cModel *v1; // esi
  cModel *v2; // edi
  cModelInfo *v3; // eax
  cModelInfo *v4; // eax
  uint8_t *pWepDat_20C; // eax
  int v6; // edx
  Vec a4; // [esp+14h] [ebp-1Ch] BYREF
  Vec a5; // [esp+20h] [ebp-10h] BYREF

  v1 = g_pPl;
  v2 = g_pWp;
  v3 = cModInfoMgr::create(
         &sscrnModInfoMgr,
         (cModelData *)&SubScreenWk.pWepDat_20C[*((_DWORD *)SubScreenWk.pWepDat_20C + 7)],
         (uint32_t)pG->pOption_50 + pG->pOption_50[0x11]);
  cModel::addModel(v1, v3);
  v4 = cModInfoMgr::create(
         &sscrnModInfoMgr,
         (cModelData *)&SubScreenWk.pWepDat_20C[*((_DWORD *)SubScreenWk.pWepDat_20C + 8)],
         (uint32_t)pG->pOption_50 + pG->pOption_50[0x11]);
  cModel::addModel(v1, v4);
  if ( !a1 )
  {
    pWepDat_20C = SubScreenWk.pWepDat_20C;
    v6 = *((_DWORD *)SubScreenWk.pWepDat_20C + 5);
LABEL_5:
    cModel::modelInit(v2, (cModelData *)&pWepDat_20C[v6], (uint32_t)&pWepDat_20C[*((_DWORD *)pWepDat_20C + 4)]);
    goto LABEL_6;
  }
  if ( a1 == 1 )
  {
    pWepDat_20C = SubScreenWk.pWepDat_20C;
    v6 = *((_DWORD *)SubScreenWk.pWepDat_20C + 6);
    goto LABEL_5;
  }
LABEL_6:
  v2->childParts_F4->pParent_6C = cModel::getPartsPtr(v1, 0xA);
  v2->scale_AC.z = 1.0;
  v2->scale_AC.y = 1.0;
  v2->scale_AC.x = 1.0;
  a4.x = 0.0;
  a4.y = 0.0;
  a4.z = 0.0;
  a5.x = 1000.0;
  a5.y = 1000.0;
  a5.z = 0.0;
  cLightInfo::init2(&v2->LightInfo_164, 0, 1, &a4, &a5, 1u);
  MotionSetCore(
    v1,
    &v1->Motion_1D8,
    (uint16_t *)&SubScreenWk.pWepDat_20C[*((_DWORD *)SubScreenWk.pWepDat_20C + 9)],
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
  cModel *v0; // esi
  cModel *v1; // edi
  cModelInfo *v2; // eax
  cModelInfo *v3; // eax
  Vec a4; // [esp+10h] [ebp-1Ch] BYREF
  Vec a5; // [esp+1Ch] [ebp-10h] BYREF

  v0 = g_pWp;
  v1 = g_pPl;
  v2 = cModInfoMgr::create(
         &sscrnModInfoMgr,
         (cModelData *)&SubScreenWk.pWepDat_20C[*((_DWORD *)SubScreenWk.pWepDat_20C + 6)],
         (uint32_t)pG->pOption_50 + pG->pOption_50[0x11]);
  cModel::addModel(v1, v2);
  v3 = cModInfoMgr::create(
         &sscrnModInfoMgr,
         (cModelData *)((char *)pG->pOption_50 + pG->pOption_50[0x16]),
         (uint32_t)pG->pOption_50 + pG->pOption_50[0x11]);
  cModel::addModel(v1, v3);
  cModel::modelInit(
    v0,
    (cModelData *)&SubScreenWk.pWepDat_20C[*((_DWORD *)SubScreenWk.pWepDat_20C + 4)],
    (uint32_t)&SubScreenWk.pWepDat_20C[*((_DWORD *)SubScreenWk.pWepDat_20C + 5)]);
  v0->childParts_F4->pParent_6C = cModel::getPartsPtr(v1, 0xA);
  v0->scale_AC.z = 1.0;
  v0->scale_AC.y = 1.0;
  v0->scale_AC.x = 1.0;
  a4.x = 0.0;
  a4.y = 0.0;
  a4.z = 0.0;
  a5.x = 1000.0;
  a5.y = 1000.0;
  a5.z = 0.0;
  cLightInfo::init2(&v0->LightInfo_164, 0, 1, &a4, &a5, 1u);
  MotionSetCore(
    v1,
    &v1->Motion_1D8,
    (uint16_t *)&SubScreenWk.pWepDat_20C[*((_DWORD *)SubScreenWk.pWepDat_20C + 7)],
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
  cModel *v0; // esi
  cModel *v1; // edi
  cModelInfo *v2; // eax
  cModelInfo *v3; // eax
  Vec a4; // [esp+10h] [ebp-1Ch] BYREF
  Vec a5; // [esp+1Ch] [ebp-10h] BYREF

  v0 = g_pWp;
  v1 = g_pPl;
  v2 = cModInfoMgr::create(
         &sscrnModInfoMgr,
         (cModelData *)&SubScreenWk.pWepDat_20C[*((_DWORD *)SubScreenWk.pWepDat_20C + 6)],
         (uint32_t)pG->pOption_50 + pG->pOption_50[0x11]);
  cModel::addModel(v1, v2);
  v3 = cModInfoMgr::create(
         &sscrnModInfoMgr,
         (cModelData *)((char *)pG->pOption_50 + pG->pOption_50[0x19]),
         (uint32_t)pG->pOption_50 + pG->pOption_50[0x11]);
  cModel::addModel(v1, v3);
  cModel::modelInit(
    v0,
    (cModelData *)&SubScreenWk.pWepDat_20C[*((_DWORD *)SubScreenWk.pWepDat_20C + 4)],
    (uint32_t)&SubScreenWk.pWepDat_20C[*((_DWORD *)SubScreenWk.pWepDat_20C + 5)]);
  v0->childParts_F4->pParent_6C = cModel::getPartsPtr(v1, 0xA);
  v0->scale_AC.z = 1.0;
  v0->scale_AC.y = 1.0;
  v0->scale_AC.x = 1.0;
  a4.x = 0.0;
  a4.y = 0.0;
  a4.z = 0.0;
  a5.x = 1000.0;
  a5.y = 1000.0;
  a5.z = 0.0;
  cLightInfo::init2(&v0->LightInfo_164, 0, 1, &a4, &a5, 1u);
  MotionSetCore(
    v1,
    &v1->Motion_1D8,
    (uint16_t *)&SubScreenWk.pWepDat_20C[*((_DWORD *)SubScreenWk.pWepDat_20C + 7)],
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
void __cdecl wep09Init(__int16 a1)
{
  cModel *v1; // esi
  cModel *v2; // edi
  cModelInfo *v3; // eax
  cModelInfo *v4; // eax
  uint8_t *pWepDat_20C; // eax
  int v6; // edx
  Vec a4; // [esp+14h] [ebp-1Ch] BYREF
  Vec a5; // [esp+20h] [ebp-10h] BYREF

  v1 = g_pPl;
  v2 = g_pWp;
  v3 = cModInfoMgr::create(
         &sscrnModInfoMgr,
         (cModelData *)&SubScreenWk.pWepDat_20C[*((_DWORD *)SubScreenWk.pWepDat_20C + 8)],
         (uint32_t)pG->pOption_50 + pG->pOption_50[0x11]);
  cModel::addModel(v1, v3);
  v4 = cModInfoMgr::create(
         &sscrnModInfoMgr,
         (cModelData *)((char *)pG->pOption_50 + pG->pOption_50[0x16]),
         (uint32_t)pG->pOption_50 + pG->pOption_50[0x11]);
  cModel::addModel(v1, v4);
  if ( a1 )
  {
    if ( a1 == 1 )
    {
      pWepDat_20C = SubScreenWk.pWepDat_20C;
      v6 = *((_DWORD *)SubScreenWk.pWepDat_20C + 6);
    }
    else
    {
      if ( a1 != 2 )
        goto LABEL_8;
      pWepDat_20C = SubScreenWk.pWepDat_20C;
      v6 = *((_DWORD *)SubScreenWk.pWepDat_20C + 7);
    }
    cModel::modelInit(v2, (cModelData *)&pWepDat_20C[v6], (uint32_t)&pWepDat_20C[*((_DWORD *)pWepDat_20C + 4)]);
    goto LABEL_8;
  }
  cModel::modelInit(
    v2,
    (cModelData *)&SubScreenWk.pWepDat_20C[*((_DWORD *)SubScreenWk.pWepDat_20C + 5)],
    (uint32_t)&SubScreenWk.pWepDat_20C[*((_DWORD *)SubScreenWk.pWepDat_20C + 4)]);
LABEL_8:
  v2->childParts_F4->pParent_6C = cModel::getPartsPtr(v1, 0xA);
  v2->scale_AC.z = 1.0;
  v2->scale_AC.y = 1.0;
  v2->scale_AC.x = 1.0;
  a4.x = 0.0;
  a4.y = 0.0;
  a4.z = 0.0;
  a5.x = 1000.0;
  a5.y = 1000.0;
  a5.z = 0.0;
  cLightInfo::init2(&v2->LightInfo_164, 0, 1, &a4, &a5, 1u);
  MotionSetCore(
    v1,
    &v1->Motion_1D8,
    (uint16_t *)&SubScreenWk.pWepDat_20C[*((_DWORD *)SubScreenWk.pWepDat_20C + 9)],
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
void __cdecl wep10Init(__int16 a1)
{
  cModel *v1; // esi
  cModel *v2; // edi
  cModelInfo *v3; // eax
  cModelInfo *v4; // eax
  int v5; // edx
  Vec a4; // [esp+14h] [ebp-1Ch] BYREF
  Vec a5; // [esp+20h] [ebp-10h] BYREF

  v1 = g_pPl;
  v2 = g_pWp;
  v3 = cModInfoMgr::create(
         &sscrnModInfoMgr,
         (cModelData *)&SubScreenWk.pWepDat_20C[*((_DWORD *)SubScreenWk.pWepDat_20C + 8)],
         (uint32_t)pG->pOption_50 + pG->pOption_50[0x11]);
  cModel::addModel(v1, v3);
  v4 = cModInfoMgr::create(
         &sscrnModInfoMgr,
         (cModelData *)((char *)pG->pOption_50 + pG->pOption_50[0x16]),
         (uint32_t)pG->pOption_50 + pG->pOption_50[0x11]);
  cModel::addModel(v1, v4);
  if ( a1 )
  {
    if ( a1 == 1 )
      v5 = *((_DWORD *)SubScreenWk.pWepDat_20C + 6);
    else
      v5 = *((_DWORD *)SubScreenWk.pWepDat_20C + 7);
    cModel::modelInit(
      v2,
      (cModelData *)&SubScreenWk.pWepDat_20C[v5],
      (uint32_t)&SubScreenWk.pWepDat_20C[*((_DWORD *)SubScreenWk.pWepDat_20C + 4)]);
  }
  else
  {
    cModel::modelInit(
      v2,
      (cModelData *)&SubScreenWk.pWepDat_20C[*((_DWORD *)SubScreenWk.pWepDat_20C + 5)],
      (uint32_t)&SubScreenWk.pWepDat_20C[*((_DWORD *)SubScreenWk.pWepDat_20C + 4)]);
  }
  v2->childParts_F4->pParent_6C = cModel::getPartsPtr(v1, 0xA);
  v2->scale_AC.z = 1.0;
  v2->scale_AC.y = 1.0;
  v2->scale_AC.x = 1.0;
  a4.x = 0.0;
  a4.y = 0.0;
  a4.z = 0.0;
  a5.x = 1000.0;
  a5.y = 1000.0;
  a5.z = 0.0;
  cLightInfo::init2(&v2->LightInfo_164, 0, 1, &a4, &a5, 1u);
  MotionSetCore(
    v1,
    &v1->Motion_1D8,
    (uint16_t *)&SubScreenWk.pWepDat_20C[*((_DWORD *)SubScreenWk.pWepDat_20C + 9)],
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
void __cdecl wep11Init(__int16 a1)
{
  cModel *v1; // esi
  cModel *v2; // edi
  cModelInfo *v3; // eax
  cModelInfo *v4; // eax
  uint8_t *pWepDat_20C; // eax
  int v6; // ecx
  int v7; // edx
  uint8_t *v8; // eax
  int v9; // ecx
  Vec a4; // [esp+14h] [ebp-1Ch] BYREF
  Vec a5; // [esp+20h] [ebp-10h] BYREF

  v1 = g_pPl;
  v2 = g_pWp;
  v3 = cModInfoMgr::create(
         &sscrnModInfoMgr,
         (cModelData *)&SubScreenWk.pWepDat_20C[*((_DWORD *)SubScreenWk.pWepDat_20C + 9)],
         (uint32_t)pG->pOption_50 + pG->pOption_50[0x11]);
  cModel::addModel(v1, v3);
  v4 = cModInfoMgr::create(
         &sscrnModInfoMgr,
         (cModelData *)((char *)pG->pOption_50 + pG->pOption_50[0x15]),
         (uint32_t)pG->pOption_50 + pG->pOption_50[0x11]);
  cModel::addModel(v1, v4);
  if ( a1 == 1 )
  {
    pWepDat_20C = SubScreenWk.pWepDat_20C;
    v7 = *((_DWORD *)SubScreenWk.pWepDat_20C + 6);
    goto LABEL_8;
  }
  if ( a1 == 2 )
  {
    pWepDat_20C = SubScreenWk.pWepDat_20C;
    v7 = *((_DWORD *)SubScreenWk.pWepDat_20C + 7);
LABEL_8:
    v6 = *((_DWORD *)pWepDat_20C + 4);
    goto LABEL_9;
  }
  pWepDat_20C = SubScreenWk.pWepDat_20C;
  v6 = *((_DWORD *)SubScreenWk.pWepDat_20C + 4);
  if ( a1 == 3 )
    v7 = *((_DWORD *)SubScreenWk.pWepDat_20C + 8);
  else
    v7 = *((_DWORD *)SubScreenWk.pWepDat_20C + 5);
LABEL_9:
  cModel::modelInit(v2, (cModelData *)&pWepDat_20C[v7], (uint32_t)&pWepDat_20C[v6]);
  v2->childParts_F4->pParent_6C = cModel::getPartsPtr(v1, 0xA);
  v2->scale_AC.z = 1.0;
  v2->scale_AC.y = 1.0;
  v2->scale_AC.x = 1.0;
  a4.x = 0.0;
  a4.y = 0.0;
  a4.z = 0.0;
  a5.x = 1000.0;
  a5.y = 1000.0;
  a5.z = 0.0;
  cLightInfo::init2(&v2->LightInfo_164, 0, 1, &a4, &a5, 1u);
  switch ( a1 )
  {
    case 0:
    case 1:
      v8 = SubScreenWk.pWepDat_20C;
      v9 = *((_DWORD *)SubScreenWk.pWepDat_20C + 0xB);
      goto LABEL_12;
    case 2:
    case 3:
      v8 = SubScreenWk.pWepDat_20C;
      v9 = *((_DWORD *)SubScreenWk.pWepDat_20C + 0xC);
LABEL_12:
      MotionSetCore(v1, &v1->Motion_1D8, (uint16_t *)&v8[v9], 0, 0, (MOTION_FLAGS_mb)4u, 0.0, 0);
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
  cModel *v0; // esi
  cModel *v1; // edi
  cModelInfo *v2; // eax
  cModelInfo *v3; // eax
  bool v4; // zf
  uint8_t *pWepDat_20C; // eax
  MOTION_INFO *p_Motion_1D8; // edx
  int v7; // ecx
  float start_seq_frame; // [esp+0h] [ebp-2Ch]
  Vec a4; // [esp+10h] [ebp-1Ch] BYREF
  Vec a5; // [esp+1Ch] [ebp-10h] BYREF

  v0 = g_pWp;
  v1 = g_pPl;
  v2 = cModInfoMgr::create(
         &sscrnModInfoMgr,
         (cModelData *)&SubScreenWk.pWepDat_20C[*((_DWORD *)SubScreenWk.pWepDat_20C + 6)],
         (uint32_t)pG->pOption_50 + pG->pOption_50[0x11]);
  cModel::addModel(v1, v2);
  v3 = cModInfoMgr::create(
         &sscrnModInfoMgr,
         (cModelData *)((char *)pG->pOption_50 + pG->pOption_50[0x16]),
         (uint32_t)pG->pOption_50 + pG->pOption_50[0x11]);
  cModel::addModel(v1, v3);
  cModel::modelInit(
    v0,
    (cModelData *)&SubScreenWk.pWepDat_20C[*((_DWORD *)SubScreenWk.pWepDat_20C + 5)],
    (uint32_t)&SubScreenWk.pWepDat_20C[*((_DWORD *)SubScreenWk.pWepDat_20C + 4)]);
  v0->childParts_F4->pParent_6C = cModel::getPartsPtr(v1, 0xA);
  v0->scale_AC.z = 1.0;
  v0->scale_AC.y = 1.0;
  v0->scale_AC.x = 1.0;
  a4.x = 0.0;
  a4.y = 0.0;
  a4.z = 0.0;
  a5.x = 1000.0;
  a5.y = 1000.0;
  a5.z = 0.0;
  cLightInfo::init2(&v0->LightInfo_164, 0, 1, &a4, &a5, 1u);
  if ( pG->plCostume_4FC9 != 4 )
  {
    pWepDat_20C = SubScreenWk.pWepDat_20C;
    start_seq_frame = 0.0;
    p_Motion_1D8 = &v1->Motion_1D8;
    goto LABEL_5;
  }
  v4 = (Rnd() & 7) == 0;
  pWepDat_20C = SubScreenWk.pWepDat_20C;
  start_seq_frame = 0.0;
  p_Motion_1D8 = &v1->Motion_1D8;
  if ( !v4 )
  {
LABEL_5:
    v7 = *((_DWORD *)pWepDat_20C + 7);
    goto LABEL_6;
  }
  v7 = *((_DWORD *)SubScreenWk.pWepDat_20C + 8);
LABEL_6:
  MotionSetCore(v1, p_Motion_1D8, (uint16_t *)&pWepDat_20C[v7], 0, 0, (MOTION_FLAGS_mb)4u, start_seq_frame, 0);
}

//======================================================================
// wep13Init
// FO: 0x00383CB0 | RVA: 0x003848B0 | VA: 0x007848B0 | address: VERIFIED
// 1.1.0 FO: 0x00384D70 | RVA: 0x00385970 | VA: 0x00785970 | code: same
// called by: leonModelInit
//======================================================================
unsigned int __cdecl wep13Init(__int16 wep_type)
{
  cModel *v1; // ebx
  cModel *v2; // esi
  cModel *v3; // edi
  cModelInfo *v4; // eax
  cModelInfo *v5; // eax
  cModelInfo *v6; // eax
  cParts *PartsPtr; // eax
  bool v8; // zf
  cModelInfo *v9; // eax
  cParts *v10; // eax
  ITEM_ID v11; // ax
  float start_seq_frame; // [esp+0h] [ebp-30h]
  Vec a4; // [esp+14h] [ebp-1Ch] BYREF
  Vec a5; // [esp+20h] [ebp-10h] BYREF

  v1 = g_pBl;
  v2 = g_pWp;
  v3 = g_pPl;
  v4 = cModInfoMgr::create(
         &sscrnModInfoMgr,
         (cModelData *)&SubScreenWk.pWepDat_20C[*((_DWORD *)SubScreenWk.pWepDat_20C + 4)],
         (uint32_t)pG->pOption_50 + pG->pOption_50[0x11]);
  cModel::addModel(v3, v4);
  v5 = cModInfoMgr::create(
         &sscrnModInfoMgr,
         (cModelData *)((char *)pG->pOption_50 + pG->pOption_50[0x18]),
         (uint32_t)pG->pOption_50 + pG->pOption_50[0x11]);
  cModel::addModel(v3, v5);
  v6 = cModel::modelInit(
         v2,
         (cModelData *)((char *)pG->pOption_50 + pG->pOption_50[0x76]),
         (uint32_t)pG->pOption_50 + pG->pOption_50[0x75]);
  if ( wep_type == 1 )
    v6->color_8C = (GXColor)0xFFE0D0A0;
  PartsPtr = cModel::getPartsPtr(v3, 0xA);
  v8 = (dword_87BA98 & 1) == 0;
  v2->childParts_F4->pParent_6C = PartsPtr;
  if ( v8 )
  {
    dword_87BA98 |= 1u;
    ang0.x = 1.5707964;
    ang0.y = 0.0;
    ang0.z = -1.5707964;
  }
  v9 = cModel::modelInit(
         v1,
         (cModelData *)((char *)pG->pOption_50 + pG->pOption_50[0x70]),
         (uint32_t)pG->pOption_50 + pG->pOption_50[0x71]);
  if ( wep_type == 1 )
    v9->color_8C = (GXColor)0xFF8078FF;
  v10 = cModel::getPartsPtr(v2, 0);
  cModel::setParent(v1, v10, &pos0, &ang0);
  v1->matUpdate(v1);
  a4.x = 0.0;
  a4.y = 0.0;
  a4.z = 0.0;
  a5.x = 1000.0;
  a5.y = 1000.0;
  a5.z = 0.0;
  g_bl_flag = 1;
  cLightInfo::init2(&v1->LightInfo_164, 0, 1, &a4, &a5, 1u);
  v2->scale_AC.z = 1.0;
  v2->scale_AC.y = 1.0;
  v2->scale_AC.x = 1.0;
  a5.x = 0.0;
  a5.y = 0.0;
  a5.z = 0.0;
  a4.x = 1000.0;
  a4.y = 1000.0;
  a4.z = 0.0;
  cLightInfo::init2(&v2->LightInfo_164, 0, 1, &a5, &a4, 1u);
  v11 = WeaponNo2WeaponId(0xDu, wep_type);
  start_seq_frame = 0.0;
  if ( cItemMgr::bulletNum_0(&ItemMgr, v11) )
  {
    MotionSetCore(
      v3,
      &v3->Motion_1D8,
      (uint16_t *)&SubScreenWk.pWepDat_20C[*((_DWORD *)SubScreenWk.pWepDat_20C + 5)],
      0,
      0,
      (MOTION_FLAGS_mb)4u,
      start_seq_frame,
      0);
    v2->be_flag_4 |= 2u;
    v1->be_flag_4 |= 2u;
    return 2;
  }
  else
  {
    MotionSetCore(
      v3,
      &v3->Motion_1D8,
      (uint16_t *)&SubScreenWk.pWepDat_20C[*((_DWORD *)SubScreenWk.pWepDat_20C + 6)],
      0,
      0,
      (MOTION_FLAGS_mb)4u,
      start_seq_frame,
      0);
    v2->be_flag_4 &= ~2u;
    v1->be_flag_4 &= ~2u;
    return 0xFFFFFFFD;
  }
}
// 87BA78: using guessed type int g_bl_flag;
// 87BA98: using guessed type int dword_87BA98;

//======================================================================
// wep14Init
// FO: 0x00383FC0 | RVA: 0x00384BC0 | VA: 0x00784BC0 | address: VERIFIED
// 1.1.0 FO: 0x00385080 | RVA: 0x00385C80 | VA: 0x00785C80 | code: same
// called by: leonModelInit
//======================================================================
void __cdecl wep14Init(__int16 a1)
{
  cModel *v1; // esi
  cModel *v2; // edi
  cModelInfo *v3; // eax
  cModelInfo *v4; // eax
  int v5; // ecx
  cParts *PartsPtr; // ebx
  cParts *v7; // eax
  float start_seq_frame; // [esp+0h] [ebp-30h]
  Vec a4; // [esp+14h] [ebp-1Ch] BYREF
  Vec a5; // [esp+20h] [ebp-10h] BYREF

  v1 = g_pWp;
  v2 = g_pPl;
  v3 = cModInfoMgr::create(
         &sscrnModInfoMgr,
         (cModelData *)&SubScreenWk.pWepDat_20C[*((_DWORD *)SubScreenWk.pWepDat_20C + 7)],
         (uint32_t)pG->pOption_50 + pG->pOption_50[0x11]);
  cModel::addModel(v2, v3);
  v4 = cModInfoMgr::create(
         &sscrnModInfoMgr,
         (cModelData *)((char *)pG->pOption_50 + pG->pOption_50[0x18]),
         (uint32_t)pG->pOption_50 + pG->pOption_50[0x11]);
  cModel::addModel(v2, v4);
  if ( a1 )
    v5 = *((_DWORD *)SubScreenWk.pWepDat_20C + 6);
  else
    v5 = *((_DWORD *)SubScreenWk.pWepDat_20C + 5);
  cModel::modelInit(
    v1,
    (cModelData *)&SubScreenWk.pWepDat_20C[v5],
    (uint32_t)&SubScreenWk.pWepDat_20C[*((_DWORD *)SubScreenWk.pWepDat_20C + 4)]);
  PartsPtr = cModel::getPartsPtr(v2, 0xA);
  cModel::getPartsPtr(v1, 1)->pParent_6C = PartsPtr;
  v7 = cModel::getPartsPtr(v1, 1);
  v7->pos_94.x = 0.0;
  v7->pos_94.y = 0.0;
  v7->pos_94.z = 0.0;
  v7->ang_A0.x = 0.0;
  v7->ang_A0.y = 0.0;
  v7->ang_A0.z = 0.0;
  v1->scale_AC.z = 1.0;
  v1->scale_AC.y = 1.0;
  v1->scale_AC.x = 1.0;
  a4.x = 0.0;
  a4.y = 0.0;
  a4.z = 0.0;
  a5.x = 1000.0;
  a5.y = 1000.0;
  a5.z = 0.0;
  cLightInfo::init2(&v1->LightInfo_164, 0, 1, &a4, &a5, 1u);
  start_seq_frame = 0.0;
  if ( a1 )
    MotionSetCore(
      v2,
      &v2->Motion_1D8,
      (uint16_t *)&SubScreenWk.pWepDat_20C[*((_DWORD *)SubScreenWk.pWepDat_20C + 9)],
      0,
      0,
      (MOTION_FLAGS_mb)4u,
      start_seq_frame,
      0);
  else
    MotionSetCore(
      v2,
      &v2->Motion_1D8,
      (uint16_t *)&SubScreenWk.pWepDat_20C[*((_DWORD *)SubScreenWk.pWepDat_20C + 8)],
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
  cModel *v0; // esi
  cModel *v1; // edi
  cModelInfo *v2; // eax
  cModelInfo *v3; // eax
  Vec a4; // [esp+10h] [ebp-1Ch] BYREF
  Vec a5; // [esp+1Ch] [ebp-10h] BYREF

  v0 = g_pWp;
  v1 = g_pPl;
  v2 = cModInfoMgr::create(
         &sscrnModInfoMgr,
         (cModelData *)&SubScreenWk.pWepDat_20C[*((_DWORD *)SubScreenWk.pWepDat_20C + 6)],
         (uint32_t)pG->pOption_50 + pG->pOption_50[0x11]);
  cModel::addModel(v1, v2);
  v3 = cModInfoMgr::create(
         &sscrnModInfoMgr,
         (cModelData *)&SubScreenWk.pWepDat_20C[*((_DWORD *)SubScreenWk.pWepDat_20C + 7)],
         (uint32_t)pG->pOption_50 + pG->pOption_50[0x11]);
  cModel::addModel(v1, v3);
  cModel::modelInit(
    v0,
    (cModelData *)&SubScreenWk.pWepDat_20C[*((_DWORD *)SubScreenWk.pWepDat_20C + 5)],
    (uint32_t)&SubScreenWk.pWepDat_20C[*((_DWORD *)SubScreenWk.pWepDat_20C + 4)]);
  v0->childParts_F4->pParent_6C = cModel::getPartsPtr(v1, 0xA);
  v0->scale_AC.z = 1.0;
  v0->scale_AC.y = 1.0;
  v0->scale_AC.x = 1.0;
  a4.x = 0.0;
  a4.y = 0.0;
  a4.z = 0.0;
  a5.x = 1000.0;
  a5.y = 1000.0;
  a5.z = 0.0;
  cLightInfo::init2(&v0->LightInfo_164, 0, 1, &a4, &a5, 1u);
  MotionSetCore(
    v1,
    &v1->Motion_1D8,
    (uint16_t *)&SubScreenWk.pWepDat_20C[*((_DWORD *)SubScreenWk.pWepDat_20C + 8)],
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
  cModel *v0; // esi
  cModel *v1; // edi
  cModelInfo *v2; // eax
  cModelInfo *v3; // eax
  Vec a4; // [esp+10h] [ebp-1Ch] BYREF
  Vec a5; // [esp+1Ch] [ebp-10h] BYREF

  v0 = g_pWp;
  v1 = g_pPl;
  v2 = cModInfoMgr::create(
         &sscrnModInfoMgr,
         (cModelData *)&SubScreenWk.pWepDat_20C[*((_DWORD *)SubScreenWk.pWepDat_20C + 6)],
         (uint32_t)pG->pOption_50 + pG->pOption_50[0x11]);
  cModel::addModel(v1, v2);
  v3 = cModInfoMgr::create(
         &sscrnModInfoMgr,
         (cModelData *)((char *)pG->pOption_50 + pG->pOption_50[0x14]),
         (uint32_t)pG->pOption_50 + pG->pOption_50[0x11]);
  cModel::addModel(v1, v3);
  cModel::modelInit(
    v0,
    (cModelData *)&SubScreenWk.pWepDat_20C[*((_DWORD *)SubScreenWk.pWepDat_20C + 5)],
    (uint32_t)&SubScreenWk.pWepDat_20C[*((_DWORD *)SubScreenWk.pWepDat_20C + 4)]);
  v0->childParts_F4->pParent_6C = cModel::getPartsPtr(v1, 0xA);
  v0->scale_AC.z = 1.0;
  v0->scale_AC.y = 1.0;
  v0->scale_AC.x = 1.0;
  a4.x = 0.0;
  a4.y = 0.0;
  a4.z = 0.0;
  a5.x = 1000.0;
  a5.y = 1000.0;
  a5.z = 0.0;
  cLightInfo::init2(&v0->LightInfo_164, 0, 1, &a4, &a5, 1u);
  MotionSetCore(
    v1,
    &v1->Motion_1D8,
    (uint16_t *)&SubScreenWk.pWepDat_20C[*((_DWORD *)SubScreenWk.pWepDat_20C + 7)],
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
  cModel *v0; // esi
  cModel *v1; // edi
  cModelInfo *v2; // eax
  cModelInfo *v3; // eax
  Vec a4; // [esp+10h] [ebp-1Ch] BYREF
  Vec a5; // [esp+1Ch] [ebp-10h] BYREF

  v0 = g_pWp;
  v1 = g_pPl;
  v2 = cModInfoMgr::create(
         &sscrnModInfoMgr,
         (cModelData *)&SubScreenWk.pWepDat_20C[*((_DWORD *)SubScreenWk.pWepDat_20C + 6)],
         (uint32_t)pG->pOption_50 + pG->pOption_50[0x11]);
  cModel::addModel(v1, v2);
  v3 = cModInfoMgr::create(
         &sscrnModInfoMgr,
         (cModelData *)((char *)pG->pOption_50 + pG->pOption_50[0x18]),
         (uint32_t)pG->pOption_50 + pG->pOption_50[0x11]);
  cModel::addModel(v1, v3);
  cModel::modelInit(
    v0,
    (cModelData *)&SubScreenWk.pWepDat_20C[*((_DWORD *)SubScreenWk.pWepDat_20C + 5)],
    (uint32_t)&SubScreenWk.pWepDat_20C[*((_DWORD *)SubScreenWk.pWepDat_20C + 4)]);
  v0->childParts_F4->pParent_6C = cModel::getPartsPtr(v1, 0xA);
  v0->scale_AC.z = 1.0;
  v0->scale_AC.y = 1.0;
  v0->scale_AC.x = 1.0;
  a4.x = 0.0;
  a4.y = 0.0;
  a4.z = 0.0;
  a5.x = 1000.0;
  a5.y = 1000.0;
  a5.z = 0.0;
  cLightInfo::init2(&v0->LightInfo_164, 0, 1, &a4, &a5, 1u);
  MotionSetCore(
    v1,
    &v1->Motion_1D8,
    (uint16_t *)&SubScreenWk.pWepDat_20C[*((_DWORD *)SubScreenWk.pWepDat_20C + 7)],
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
  cModel *v0; // esi
  cModel *v1; // edi
  cModelInfo *v2; // eax
  cModelInfo *v3; // eax
  Vec a4; // [esp+10h] [ebp-1Ch] BYREF
  Vec a5; // [esp+1Ch] [ebp-10h] BYREF

  v0 = g_pWp;
  v1 = g_pPl;
  v2 = cModInfoMgr::create(
         &sscrnModInfoMgr,
         (cModelData *)&SubScreenWk.pWepDat_20C[*((_DWORD *)SubScreenWk.pWepDat_20C + 6)],
         (uint32_t)pG->pOption_50 + pG->pOption_50[0x11]);
  cModel::addModel(v1, v2);
  v3 = cModInfoMgr::create(
         &sscrnModInfoMgr,
         (cModelData *)((char *)pG->pOption_50 + pG->pOption_50[0x16]),
         (uint32_t)pG->pOption_50 + pG->pOption_50[0x11]);
  cModel::addModel(v1, v3);
  cModel::modelInit(
    v0,
    (cModelData *)&SubScreenWk.pWepDat_20C[*((_DWORD *)SubScreenWk.pWepDat_20C + 4)],
    (uint32_t)&SubScreenWk.pWepDat_20C[*((_DWORD *)SubScreenWk.pWepDat_20C + 5)]);
  v0->childParts_F4->pParent_6C = cModel::getPartsPtr(v1, 0xA);
  v0->scale_AC.z = 1.0;
  v0->scale_AC.y = 1.0;
  v0->scale_AC.x = 1.0;
  a4.x = 0.0;
  a4.y = 0.0;
  a4.z = 0.0;
  a5.x = 1000.0;
  a5.y = 1000.0;
  a5.z = 0.0;
  cLightInfo::init2(&v0->LightInfo_164, 0, 1, &a4, &a5, 1u);
  MotionSetCore(
    v1,
    &v1->Motion_1D8,
    (uint16_t *)&SubScreenWk.pWepDat_20C[*((_DWORD *)SubScreenWk.pWepDat_20C + 7)],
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
void __cdecl wep19Init(unsigned __int16 wep_no, uint8_t wep_type)
{
  cModel *v2; // esi
  cModel *v3; // edi
  cModelInfo *v4; // eax
  uint32_t *pOption_50; // eax
  uint32_t v6; // edx
  uint32_t *v7; // ecx
  uint32_t v8; // eax
  uint32_t *v9; // eax
  cModelInfo *v10; // eax
  uint32_t *v11; // ecx
  uint32_t v12; // eax
  uint32_t *v13; // edx
  uint32_t v14; // ecx
  uint32_t *v15; // ecx
  uint32_t *v16; // ecx
  uint32_t *v17; // ecx
  uint32_t *v18; // ecx
  uint32_t *v19; // ecx
  ITEM_ID v20; // ax
  Vec a4; // [esp+18h] [ebp-1Ch] BYREF
  Vec a5; // [esp+24h] [ebp-10h] BYREF

  v2 = g_pWp;
  v3 = g_pPl;
  v4 = cModInfoMgr::create(
         &sscrnModInfoMgr,
         (cModelData *)&SubScreenWk.pWepDat_20C[*((_DWORD *)SubScreenWk.pWepDat_20C + 4)],
         (uint32_t)pG->pOption_50 + pG->pOption_50[0x11]);
  cModel::addModel(v3, v4);
  switch ( wep_no )
  {
    case 0x13u:
    case 0x16u:
    case 0x17u:
      pOption_50 = pG->pOption_50;
      v6 = pOption_50[0x11];
      v7 = pOption_50;
      v8 = pOption_50[0x14];
      goto LABEL_4;
    case 0x19u:
    case 0x1Fu:
    case 0x20u:
      v9 = pG->pOption_50;
      v6 = v9[0x11];
      v7 = v9;
      v8 = v9[0x15];
LABEL_4:
      v10 = cModInfoMgr::create(&sscrnModInfoMgr, (cModelData *)((char *)v7 + v8), (uint32_t)v7 + v6);
      cModel::addModel(v3, v10);
      break;
    default:
      break;
  }
  switch ( wep_no )
  {
    case 0x16u:
      v11 = pG->pOption_50;
      v12 = v11[0x6A];
      v13 = v11;
      v14 = v11[0x6D];
      break;
    case 0x17u:
      v15 = pG->pOption_50;
      v12 = v15[0x6A];
      v13 = v15;
      v14 = v15[0x6F];
      break;
    case 0x19u:
      v16 = pG->pOption_50;
      v12 = v16[0x7D];
      v13 = v16;
      v14 = v16[0x7E];
      break;
    case 0x1Fu:
      v17 = pG->pOption_50;
      v12 = v17[0x7D];
      v13 = v17;
      v14 = v17[0x7F];
      break;
    case 0x20u:
      v18 = pG->pOption_50;
      v12 = v18[0x7D];
      v13 = v18;
      v14 = v18[0x80];
      break;
    default:
      v19 = pG->pOption_50;
      v12 = v19[0x6A];
      v13 = v19;
      v14 = v19[0x6B];
      break;
  }
  cModel::modelInit(v2, (cModelData *)((char *)v13 + v12), (uint32_t)v13 + v14);
  v2->childParts_F4->pParent_6C = cModel::getPartsPtr(v3, 0xA);
  v2->childParts_F4->pos_94.x = -95.0;
  v2->childParts_F4->pos_94.y = -30.0;
  v2->childParts_F4->pos_94.z = -5.0;
  v2->childParts_F4->ang_A0.x = 1.5707964;
  v2->childParts_F4->ang_A0.y = 0.0;
  v2->childParts_F4->ang_A0.z = 0.0;
  if ( wep_no == 0x19 || wep_no > 0x1Eu && wep_no <= 0x20u )
  {
    v2->childParts_F4->scale_AC.z = 0.5;
    v2->childParts_F4->scale_AC.y = 0.5;
    v2->childParts_F4->scale_AC.x = 0.5;
  }
  a4.x = 0.0;
  a4.y = 0.0;
  a4.z = 0.0;
  a5.x = 1000.0;
  a5.y = 1000.0;
  a5.z = 0.0;
  cLightInfo::init2(&v2->LightInfo_164, 0, 1, &a4, &a5, 1u);
  v20 = WeaponNo2WeaponId(wep_no, wep_type);
  if ( cItemMgr::bulletNum_0(&ItemMgr, v20) )
  {
    switch ( wep_no )
    {
      case 0x13u:
      case 0x16u:
      case 0x17u:
        MotionSetCore(
          v3,
          &v3->Motion_1D8,
          (uint16_t *)&SubScreenWk.pWepDat_20C[*((_DWORD *)SubScreenWk.pWepDat_20C + 5)],
          0,
          0,
          (MOTION_FLAGS_mb)4u,
          0.0,
          0);
        break;
      case 0x19u:
      case 0x1Fu:
      case 0x20u:
        MotionSetCore(
          v3,
          &v3->Motion_1D8,
          (uint16_t *)&SubScreenWk.pWepDat_20C[*((_DWORD *)SubScreenWk.pWepDat_20C + 6)],
          0,
          0,
          (MOTION_FLAGS_mb)4u,
          0.0,
          0);
        MotionSetCore(
          v2,
          &v2->Motion_1D8,
          (uint16_t *)&SubScreenWk.pWepDat_20C[*((_DWORD *)SubScreenWk.pWepDat_20C + 7)],
          0,
          0,
          (MOTION_FLAGS_mb)4u,
          0.0,
          0);
        break;
      default:
        break;
    }
    v2->be_flag_4 |= 2u;
  }
  else
  {
    MotionSetCore(
      v3,
      &v3->Motion_1D8,
      (uint16_t *)&SubScreenWk.pWepDat_20C[*((_DWORD *)SubScreenWk.pWepDat_20C + 8)],
      0,
      0,
      (MOTION_FLAGS_mb)4u,
      0.0,
      0);
    v2->be_flag_4 &= ~2u;
  }
}

//======================================================================
// adaModelInit
// FO: 0x00384BD0 | RVA: 0x003857D0 | VA: 0x007857D0 | address: VERIFIED
// 1.1.0 FO: 0x00385C90 | RVA: 0x00386890 | VA: 0x00786890 | code: same
// called by: playerModelInit, weaponChangeTask
//======================================================================
__int16 __cdecl adaModelInit(__int16 wep_no, __int16 wep_type)
{
  cModel *v2; // esi
  cModel *v3; // edi
  cModelInfo *v4; // eax
  cModelInfo *v5; // eax
  cModelInfo *v6; // eax
  int v7; // ecx
  int v8; // edx
  double v9; // st7
  int v10; // eax
  int v11; // ecx
  int v12; // edx
  cParts *PartsPtr; // eax
  ITEM_ID v14; // ax
  Vec a4; // [esp+Ch] [ebp-1Ch] BYREF
  Vec a5; // [esp+18h] [ebp-10h] BYREF

  v2 = g_pPl;
  v3 = g_pWp;
  cModel::modelInit(
    g_pPl,
    (cModelData *)((char *)pG->pOption_50 + pG->pOption_50[4]),
    (uint32_t)pG->pOption_50 + pG->pOption_50[5]);
  v4 = cModInfoMgr::create(
         &sscrnModInfoMgr,
         (cModelData *)((char *)pG->pOption_50 + pG->pOption_50[6]),
         (uint32_t)pG->pOption_50 + pG->pOption_50[7]);
  cModel::addModel(v2, v4);
  v5 = cModInfoMgr::create(
         &sscrnModInfoMgr,
         (cModelData *)((char *)pG->pOption_50 + pG->pOption_50[8]),
         (uint32_t)pG->pOption_50 + pG->pOption_50[7]);
  cModel::addModel(v2, v5);
  v6 = cModInfoMgr::create(
         &sscrnModInfoMgr,
         (cModelData *)((char *)pG->pOption_50 + pG->pOption_50[9]),
         (uint32_t)pG->pOption_50 + pG->pOption_50[0xA]);
  cModel::addModel(v2, v6);
  a4.x = 0.0;
  a4.y = 0.0;
  a4.z = 0.0;
  a5.x = 1000.0;
  a5.y = 1000.0;
  a5.z = 0.0;
  cLightInfo::init2(&v2->LightInfo_164, 0, 1, &a4, &a5, 1u);
  v7 = dword_81D08C;
  v8 = dword_81D090;
  LODWORD(v2->pos_94.x) = dword_81D088;
  LODWORD(v2->pos_94.y) = v7;
  LODWORD(v2->pos_94.z) = v8;
  v9 = flt_81D084;
  v10 = dword_81D074;
  v11 = dword_81D078;
  v2->scale_AC.z = flt_81D084;
  v12 = dword_81D07C;
  v2->scale_AC.y = v9;
  LODWORD(v2->ang_A0.x) = v10;
  v2->scale_AC.x = v9;
  LODWORD(v2->ang_A0.y) = v11;
  LODWORD(v2->ang_A0.z) = v12;
  MotionClear(v3, 0);
  switch ( wep_no )
  {
    case 1:
      wep38Init();
      break;
    case 4:
      wep54Init();
      break;
    case 7:
      wep48Init();
      break;
    case 0xA:
      wep40Init(wep_type);
      break;
    case 0xB:
      wep39Init();
      break;
    case 0xC:
      wep49Init();
      break;
    case 0x13:
    case 0x16:
    case 0x17:
    case 0x19:
    case 0x1F:
    case 0x20:
      wep30Init(wep_no, wep_type);
      break;
    case 0x30:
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
    case 0x13:
    case 0x16:
    case 0x17:
    case 0x19:
    case 0x1F:
    case 0x20:
      v14 = WeaponNo2WeaponId(wep_no, wep_type);
      LOWORD(PartsPtr) = cItemMgr::bulletNum_0(&ItemMgr, v14);
      if ( (_WORD)PartsPtr )
      {
        v3->be_flag_4 |= 2u;
        g_wp_flag = 1;
      }
      else
      {
        v3->be_flag_4 &= ~2u;
LABEL_15:
        g_wp_flag = 0;
      }
      break;
    default:
      break;
  }
  if ( !pG->plCostume_4FC9 )
  {
    PartsPtr = cModel::getPartsPtr(v2, 0x4E);
    if ( PartsPtr )
      PartsPtr->ang_A0.x = -1.2217305;
  }
  if ( pG->plCostume_4FC9 == 3 )
  {
    PartsPtr = cModel::getPartsPtr(v2, 0x4E);
    if ( PartsPtr )
    {
      PartsPtr->scale_AC.z = 0.0;
      PartsPtr->scale_AC.y = 0.0;
      PartsPtr->scale_AC.x = 0.0;
    }
  }
  return (__int16)PartsPtr;
}
// 81D074: using guessed type int dword_81D074;
// 81D078: using guessed type int dword_81D078;
// 81D07C: using guessed type int dword_81D07C;
// 81D084: using guessed type float flt_81D084;
// 81D088: using guessed type int dword_81D088;
// 81D08C: using guessed type int dword_81D08C;
// 81D090: using guessed type int dword_81D090;
// 87BA70: using guessed type int g_pl_flag;
// 87BA74: using guessed type int g_wp_flag;

//======================================================================
// klauserModelInit
// FO: 0x00384FC0 | RVA: 0x00385BC0 | VA: 0x00785BC0 | address: VERIFIED
// 1.1.0 FO: 0x00386080 | RVA: 0x00386C80 | VA: 0x00786C80 | code: same
// called by: playerModelInit, weaponChangeTask
//======================================================================
uint16_t __cdecl klauserModelInit(__int16 wep_no, uint8_t wep_type)
{
  cModel *v2; // esi
  cModel *v3; // edi
  cModelInfo *v4; // eax
  cModelInfo *v5; // eax
  cModelInfo *v6; // eax
  cModelInfo *v7; // eax
  double v8; // st7
  int v9; // eax
  int v10; // ecx
  int v11; // edx
  int v12; // eax
  int v13; // ecx
  int v14; // edx
  uint16_t result; // ax
  ITEM_ID v16; // ax
  Vec a4; // [esp+Ch] [ebp-1Ch] BYREF
  Vec a5; // [esp+18h] [ebp-10h] BYREF

  v2 = g_pPl;
  v3 = g_pWp;
  cModel::modelInit(
    g_pPl,
    (cModelData *)((char *)pG->pOption_50 + pG->pOption_50[4]),
    (uint32_t)pG->pOption_50 + pG->pOption_50[5]);
  v4 = cModInfoMgr::create(
         &sscrnModInfoMgr,
         (cModelData *)((char *)pG->pOption_50 + pG->pOption_50[6]),
         (uint32_t)pG->pOption_50 + pG->pOption_50[7]);
  cModel::addModel(v2, v4);
  v5 = cModInfoMgr::create(
         &sscrnModInfoMgr,
         (cModelData *)((char *)pG->pOption_50 + pG->pOption_50[8]),
         (uint32_t)pG->pOption_50 + pG->pOption_50[9]);
  cModel::addModel(v2, v5);
  v6 = cModInfoMgr::create(
         &sscrnModInfoMgr,
         (cModelData *)((char *)pG->pOption_50 + pG->pOption_50[0xE]),
         (uint32_t)pG->pOption_50 + pG->pOption_50[0xF]);
  cModel::addModel(v2, v6);
  v7 = cModInfoMgr::create(
         &sscrnModInfoMgr,
         (cModelData *)((char *)pG->pOption_50 + pG->pOption_50[0x14]),
         (uint32_t)pG->pOption_50 + pG->pOption_50[0x11]);
  cModel::addModel(v2, v7);
  a4.x = 0.0;
  a4.y = 0.0;
  a4.z = 0.0;
  a5.x = 1000.0;
  a5.y = 1000.0;
  a5.z = 0.0;
  cLightInfo::init2(&v2->LightInfo_164, 0, 1, &a4, &a5, 1u);
  v8 = flt_81D0B8;
  v9 = dword_81D0A8;
  v2->scale_AC.z = flt_81D0B8;
  v10 = dword_81D0AC;
  v2->scale_AC.y = v8;
  v11 = dword_81D0B0;
  v2->scale_AC.x = v8;
  LODWORD(v2->pos_94.x) = v9;
  v12 = dword_81D098;
  LODWORD(v2->pos_94.y) = v10;
  v13 = dword_81D09C;
  LODWORD(v2->pos_94.z) = v11;
  v14 = dword_81D0A0;
  LODWORD(v2->ang_A0.x) = v12;
  LODWORD(v2->ang_A0.y) = v13;
  LODWORD(v2->ang_A0.z) = v14;
  MotionClear(v3, 0);
  switch ( wep_no )
  {
    case 0x13:
    case 0x16:
    case 0x17:
    case 0x19:
    case 0x1F:
    case 0x20:
      wep42Init(wep_no, wep_type);
      break;
    case 0x1C:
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
    case 0x13:
    case 0x16:
    case 0x17:
    case 0x19:
    case 0x1F:
    case 0x20:
      v16 = WeaponNo2WeaponId(wep_no, wep_type);
      result = cItemMgr::bulletNum_0(&ItemMgr, v16);
      if ( result )
      {
        v3->be_flag_4 |= 2u;
        g_wp_flag = 1;
      }
      else
      {
        v3->be_flag_4 &= ~2u;
LABEL_9:
        g_wp_flag = 0;
      }
      break;
    default:
      return result;
  }
  return result;
}
// 81D098: using guessed type int dword_81D098;
// 81D09C: using guessed type int dword_81D09C;
// 81D0A0: using guessed type int dword_81D0A0;
// 81D0A8: using guessed type int dword_81D0A8;
// 81D0AC: using guessed type int dword_81D0AC;
// 81D0B0: using guessed type int dword_81D0B0;
// 81D0B8: using guessed type float flt_81D0B8;
// 87BA70: using guessed type int g_pl_flag;
// 87BA74: using guessed type int g_wp_flag;

//======================================================================
// hunkModelInit
// FO: 0x00385330 | RVA: 0x00385F30 | VA: 0x00785F30 | address: VERIFIED
// 1.1.0 FO: 0x003863F0 | RVA: 0x00386FF0 | VA: 0x00786FF0 | code: same
// called by: playerModelInit, weaponChangeTask
//======================================================================
uint16_t __cdecl hunkModelInit(__int16 wep_no, uint8_t wep_type)
{
  cModel *v2; // ebx
  cModel *v3; // esi
  cModelInfo *v4; // eax
  cModelInfo *v5; // eax
  int v6; // eax
  double v7; // st7
  int v8; // ecx
  int v9; // edx
  int v10; // eax
  int v11; // ecx
  int v12; // edx
  uint16_t result; // ax
  ITEM_ID v14; // ax
  Vec a4; // [esp+Ch] [ebp-1Ch] BYREF
  Vec a5; // [esp+18h] [ebp-10h] BYREF

  v2 = g_pWp;
  v3 = g_pPl;
  cModel::modelInit(
    g_pPl,
    (cModelData *)((char *)pG->pOption_50 + pG->pOption_50[4]),
    (uint32_t)pG->pOption_50 + pG->pOption_50[5]);
  v4 = cModInfoMgr::create(
         &sscrnModInfoMgr,
         (cModelData *)((char *)pG->pOption_50 + pG->pOption_50[6]),
         (uint32_t)pG->pOption_50 + pG->pOption_50[7]);
  cModel::addModel(v3, v4);
  v5 = cModInfoMgr::create(
         &sscrnModInfoMgr,
         (cModelData *)((char *)pG->pOption_50 + pG->pOption_50[0x14]),
         (uint32_t)pG->pOption_50 + pG->pOption_50[0x11]);
  cModel::addModel(v3, v5);
  a4.x = 0.0;
  a4.y = 0.0;
  a4.z = 0.0;
  a5.x = 1000.0;
  a5.y = 1000.0;
  a5.z = 0.0;
  cLightInfo::init2(&v3->LightInfo_164, 0, 1, &a4, &a5, 1u);
  v6 = dword_81D0D0;
  v7 = flt_81D0CC;
  v8 = dword_81D0D4;
  v3->scale_AC.z = flt_81D0CC;
  v9 = dword_81D0D8;
  v3->scale_AC.y = v7;
  v3->scale_AC.x = v7;
  LODWORD(v3->pos_94.x) = v6;
  v10 = dword_81D0BC;
  LODWORD(v3->pos_94.y) = v8;
  v11 = dword_81D0C0;
  LODWORD(v3->pos_94.z) = v9;
  v12 = dword_81D0C4;
  LODWORD(v3->ang_A0.x) = v10;
  LODWORD(v3->ang_A0.y) = v11;
  LODWORD(v3->ang_A0.z) = v12;
  switch ( wep_no )
  {
    case 0xB:
      wep29Init();
      break;
    case 0x13:
    case 0x16:
    case 0x17:
    case 0x19:
    case 0x1F:
    case 0x20:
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
    case 0x13:
    case 0x16:
    case 0x17:
    case 0x19:
    case 0x1F:
    case 0x20:
      v14 = WeaponNo2WeaponId(wep_no, wep_type);
      result = cItemMgr::bulletNum_0(&ItemMgr, v14);
      if ( result )
      {
        v2->be_flag_4 |= 2u;
        g_wp_flag = 1;
      }
      else
      {
        v2->be_flag_4 &= ~2u;
LABEL_9:
        g_wp_flag = 0;
      }
      break;
    default:
      return result;
  }
  return result;
}
// 81D0BC: using guessed type int dword_81D0BC;
// 81D0C0: using guessed type int dword_81D0C0;
// 81D0C4: using guessed type int dword_81D0C4;
// 81D0CC: using guessed type float flt_81D0CC;
// 81D0D0: using guessed type int dword_81D0D0;
// 81D0D4: using guessed type int dword_81D0D4;
// 81D0D8: using guessed type int dword_81D0D8;
// 87BA70: using guessed type int g_pl_flag;
// 87BA74: using guessed type int g_wp_flag;

//======================================================================
// weskerModelInit
// FO: 0x00385630 | RVA: 0x00386230 | VA: 0x00786230 | address: VERIFIED
// 1.1.0 FO: 0x003866F0 | RVA: 0x003872F0 | VA: 0x007872F0 | code: same
// called by: playerModelInit, weaponChangeTask
//======================================================================
uint16_t __cdecl weskerModelInit(__int16 wep_no, __int16 wep_type)
{
  cModel *v2; // ebx
  cModel *v3; // esi
  cModelInfo *v4; // eax
  cModelInfo *v5; // eax
  cModelInfo *v6; // eax
  int v7; // ecx
  int v8; // edx
  double v9; // st7
  int v10; // eax
  int v11; // ecx
  int v12; // edx
  uint16_t result; // ax
  ITEM_ID v14; // ax
  Vec a4; // [esp+Ch] [ebp-1Ch] BYREF
  Vec a5; // [esp+18h] [ebp-10h] BYREF

  v2 = g_pWp;
  v3 = g_pPl;
  cModel::modelInit(
    g_pPl,
    (cModelData *)((char *)pG->pOption_50 + pG->pOption_50[4]),
    (uint32_t)pG->pOption_50 + pG->pOption_50[5]);
  v4 = cModInfoMgr::create(
         &sscrnModInfoMgr,
         (cModelData *)((char *)pG->pOption_50 + pG->pOption_50[0xA]),
         (uint32_t)pG->pOption_50 + pG->pOption_50[5]);
  cModel::addModel(v3, v4);
  v5 = cModInfoMgr::create(
         &sscrnModInfoMgr,
         (cModelData *)((char *)pG->pOption_50 + pG->pOption_50[8]),
         (uint32_t)pG->pOption_50 + pG->pOption_50[7]);
  cModel::addModel(v3, v5);
  v6 = cModInfoMgr::create(
         &sscrnModInfoMgr,
         (cModelData *)((char *)pG->pOption_50 + pG->pOption_50[6]),
         (uint32_t)pG->pOption_50 + pG->pOption_50[7]);
  cModel::addModel(v3, v6);
  a4.x = 0.0;
  a4.y = 0.0;
  a4.z = 0.0;
  a5.x = 1000.0;
  a5.y = 1000.0;
  a5.z = 0.0;
  cLightInfo::init2(&v3->LightInfo_164, 0, 1, &a4, &a5, 1u);
  v7 = dword_81D0F8;
  v8 = dword_81D0FC;
  LODWORD(v3->pos_94.x) = dword_81D0F4;
  LODWORD(v3->pos_94.y) = v7;
  LODWORD(v3->pos_94.z) = v8;
  v9 = flt_81D0F0;
  v10 = dword_81D0E0;
  v11 = dword_81D0E4;
  v3->scale_AC.z = flt_81D0F0;
  v12 = dword_81D0E8;
  v3->scale_AC.y = v9;
  v3->scale_AC.x = v9;
  LODWORD(v3->ang_A0.x) = v10;
  LODWORD(v3->ang_A0.y) = v11;
  LODWORD(v3->ang_A0.z) = v12;
  switch ( wep_no )
  {
    case 2:
      wep43Init(wep_type);
      break;
    case 6:
      wep44Init();
      break;
    case 0xA:
      wep47Init();
      break;
    case 0x13:
    case 0x16:
    case 0x17:
    case 0x19:
    case 0x1F:
    case 0x20:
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
    case 0x13:
    case 0x16:
    case 0x17:
    case 0x19:
    case 0x1F:
    case 0x20:
      v14 = WeaponNo2WeaponId(wep_no, wep_type);
      result = cItemMgr::bulletNum_0(&ItemMgr, v14);
      if ( result )
      {
        v2->be_flag_4 |= 2u;
        g_wp_flag = 1;
      }
      else
      {
        v2->be_flag_4 &= ~2u;
LABEL_11:
        g_wp_flag = 0;
      }
      break;
    default:
      return result;
  }
  return result;
}
// 81D0E0: using guessed type int dword_81D0E0;
// 81D0E4: using guessed type int dword_81D0E4;
// 81D0E8: using guessed type int dword_81D0E8;
// 81D0F0: using guessed type float flt_81D0F0;
// 81D0F4: using guessed type int dword_81D0F4;
// 81D0F8: using guessed type int dword_81D0F8;
// 81D0FC: using guessed type int dword_81D0FC;
// 87BA70: using guessed type int g_pl_flag;
// 87BA74: using guessed type int g_wp_flag;

//======================================================================
// wep46Init
// FO: 0x00385980 | RVA: 0x00386580 | VA: 0x00786580 | address: VERIFIED
// 1.1.0 FO: 0x00386A40 | RVA: 0x00387640 | VA: 0x00787640 | code: same
// called by: leonModelInit
//======================================================================
void wep46Init()
{
  cModel *v0; // esi
  cModel *v1; // edi
  cModelInfo *v2; // eax
  cModelInfo *v3; // eax
  cParts *PartsPtr; // ebx
  cParts *v5; // eax
  Vec a4; // [esp+14h] [ebp-1Ch] BYREF
  Vec a5; // [esp+20h] [ebp-10h] BYREF

  v0 = g_pWp;
  v1 = g_pPl;
  v2 = cModInfoMgr::create(
         &sscrnModInfoMgr,
         (cModelData *)&SubScreenWk.pWepDat_20C[*((_DWORD *)SubScreenWk.pWepDat_20C + 6)],
         (uint32_t)pG->pOption_50 + pG->pOption_50[0x11]);
  cModel::addModel(v1, v2);
  v3 = cModInfoMgr::create(
         &sscrnModInfoMgr,
         (cModelData *)((char *)pG->pOption_50 + pG->pOption_50[0x18]),
         (uint32_t)pG->pOption_50 + pG->pOption_50[0x11]);
  cModel::addModel(v1, v3);
  cModel::modelInit(
    v0,
    (cModelData *)&SubScreenWk.pWepDat_20C[*((_DWORD *)SubScreenWk.pWepDat_20C + 5)],
    (uint32_t)&SubScreenWk.pWepDat_20C[*((_DWORD *)SubScreenWk.pWepDat_20C + 4)]);
  PartsPtr = cModel::getPartsPtr(v1, 0xA);
  cModel::getPartsPtr(v0, 1)->pParent_6C = PartsPtr;
  v5 = cModel::getPartsPtr(v0, 1);
  v5->pos_94.x = 0.0;
  v5->pos_94.y = 0.0;
  v5->pos_94.z = 0.0;
  v5->ang_A0.x = 0.0;
  v5->ang_A0.y = 0.0;
  v5->ang_A0.z = 0.0;
  v0->scale_AC.z = 1.0;
  v0->scale_AC.y = 1.0;
  v0->scale_AC.x = 1.0;
  a4.x = 0.0;
  a4.y = 0.0;
  a4.z = 0.0;
  a5.x = 1000.0;
  a5.y = 1000.0;
  a5.z = 0.0;
  cLightInfo::init2(&v0->LightInfo_164, 0, 1, &a4, &a5, 1u);
  MotionSetCore(
    v1,
    &v1->Motion_1D8,
    (uint16_t *)&SubScreenWk.pWepDat_20C[*((_DWORD *)SubScreenWk.pWepDat_20C + 7)],
    0,
    0,
    (MOTION_FLAGS_mb)4u,
    0.0,
    0);
  if ( pG->weapon_no_4FC0 == 0x2E && (pPL->Wep_7D8->m_pWep_34->etcflag_355 & 4) != 0 )
    MotionSetCore(
      v0,
      &v0->Motion_1D8,
      (uint16_t *)&SubScreenWk.pWepDat_20C[*((_DWORD *)SubScreenWk.pWepDat_20C + 8)],
      0,
      0,
      (MOTION_FLAGS_mb)4u,
      0.0,
      0);
  else
    MotionSetCore(
      v0,
      &v0->Motion_1D8,
      (uint16_t *)&SubScreenWk.pWepDat_20C[*((_DWORD *)SubScreenWk.pWepDat_20C + 9)],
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
uint16_t __cdecl leonModelInit(__int16 wep_no, __int16 wep_type)
{
  cModel *v2; // esi
  cModel *v3; // edi
  cModelInfo *v4; // eax
  GLOBAL_WK *v5; // eax
  uint8_t plCostume_4FC9; // cl
  cModelInfo *v7; // eax
  cModelInfo *v8; // eax
  cModelInfo *v9; // eax
  cModelInfo *v10; // eax
  int v11; // eax
  double v12; // st7
  int v13; // ecx
  int v14; // edx
  int v15; // eax
  int v16; // ecx
  int v17; // edx
  uint16_t result; // ax
  ITEM_ID v19; // ax
  Vec a4; // [esp+Ch] [ebp-1Ch] BYREF
  Vec a5; // [esp+18h] [ebp-10h] BYREF

  v2 = g_pPl;
  v3 = g_pWp;
  cModel::modelInit(
    g_pPl,
    (cModelData *)((char *)pG->pOption_50 + pG->pOption_50[4]),
    (uint32_t)pG->pOption_50 + pG->pOption_50[5]);
  v4 = cModInfoMgr::create(
         &sscrnModInfoMgr,
         (cModelData *)((char *)pG->pOption_50 + pG->pOption_50[0xA]),
         (uint32_t)pG->pOption_50 + pG->pOption_50[5]);
  cModel::addModel(v2, v4);
  v5 = pG;
  plCostume_4FC9 = pG->plCostume_4FC9;
  if ( plCostume_4FC9 == 1 || plCostume_4FC9 == 2 || plCostume_4FC9 == 3 )
  {
    v7 = cModInfoMgr::create(
           &sscrnModInfoMgr,
           (cModelData *)((char *)pG->pOption_50 + pG->pOption_50[0x10]),
           (uint32_t)pG->pOption_50 + pG->pOption_50[5]);
    cModel::addModel(v2, v7);
    v5 = pG;
  }
  v8 = cModInfoMgr::create(
         &sscrnModInfoMgr,
         (cModelData *)((char *)v5->pOption_50 + v5->pOption_50[8]),
         (uint32_t)v5->pOption_50 + v5->pOption_50[7]);
  cModel::addModel(v2, v8);
  v9 = cModInfoMgr::create(
         &sscrnModInfoMgr,
         (cModelData *)((char *)pG->pOption_50 + pG->pOption_50[6]),
         (uint32_t)pG->pOption_50 + pG->pOption_50[7]);
  cModel::addModel(v2, v9);
  v10 = cModInfoMgr::create(
          &sscrnModInfoMgr,
          (cModelData *)((char *)pG->pOption_50 + pG->pOption_50[9]),
          (uint32_t)pG->pOption_50 + pG->pOption_50[7]);
  cModel::addModel(v2, v10);
  a4.x = 0.0;
  a4.y = 0.0;
  a4.z = 0.0;
  a5.x = 1000.0;
  a5.y = 1000.0;
  a5.z = 0.0;
  cLightInfo::init2(&v2->LightInfo_164, 0, 1, &a4, &a5, 1u);
  v11 = dword_81D118;
  v12 = flt_81D114;
  v13 = dword_81D11C;
  v2->scale_AC.z = flt_81D114;
  v14 = dword_81D120;
  v2->scale_AC.y = v12;
  LODWORD(v2->pos_94.x) = v11;
  v2->scale_AC.x = v12;
  v15 = dword_81D104;
  LODWORD(v2->pos_94.y) = v13;
  v16 = dword_81D108;
  LODWORD(v2->pos_94.z) = v14;
  v17 = dword_81D10C;
  LODWORD(v2->ang_A0.x) = v15;
  LODWORD(v2->ang_A0.y) = v16;
  LODWORD(v2->ang_A0.z) = v17;
  MotionClear(v3, 0);
  g_bl_flag = 0;
  g_pBl->be_flag_4 &= ~2u;
  switch ( wep_no )
  {
    case 0:
      wep00Init();
      break;
    case 1:
      wep01Init(wep_type);
      break;
    case 3:
      wep03Init(wep_type);
      break;
    case 4:
      wep04Init(wep_type);
      break;
    case 5:
      wep05Init();
      break;
    case 6:
      wep06Init(wep_type);
      break;
    case 7:
      wep07Init();
      break;
    case 8:
      wep08Init();
      break;
    case 9:
      wep09Init(wep_type);
      break;
    case 0xA:
      wep10Init(wep_type);
      break;
    case 0xB:
      wep11Init(wep_type);
      break;
    case 0xC:
      wep12Init();
      break;
    case 0xD:
      wep13Init(wep_type);
      break;
    case 0xE:
      wep14Init(wep_type);
      break;
    case 0xF:
      wep15Init();
      break;
    case 0x10:
      wep16Init();
      break;
    case 0x11:
      wep17Init();
      break;
    case 0x13:
    case 0x16:
    case 0x17:
    case 0x19:
    case 0x1F:
    case 0x20:
      wep19Init(wep_no, wep_type);
      break;
    case 0x21:
      wep33Init();
      break;
    case 0x2E:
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
    case 0x13:
    case 0x16:
    case 0x17:
    case 0x19:
    case 0x1F:
    case 0x20:
      v19 = WeaponNo2WeaponId(wep_no, wep_type);
      result = cItemMgr::bulletNum_0(&ItemMgr, v19);
      if ( result )
      {
        v3->be_flag_4 |= 2u;
        g_wp_flag = 1;
      }
      else
      {
        v3->be_flag_4 &= ~2u;
LABEL_31:
        g_wp_flag = 0;
      }
      break;
    default:
      return result;
  }
  return result;
}
// 81D104: using guessed type int dword_81D104;
// 81D108: using guessed type int dword_81D108;
// 81D10C: using guessed type int dword_81D10C;
// 81D114: using guessed type float flt_81D114;
// 81D118: using guessed type int dword_81D118;
// 81D11C: using guessed type int dword_81D11C;
// 81D120: using guessed type int dword_81D120;
// 87BA70: using guessed type int g_pl_flag;
// 87BA74: using guessed type int g_wp_flag;
// 87BA78: using guessed type int g_bl_flag;

//======================================================================
// playerModelInit
// FO: 0x00386100 | RVA: 0x00386D00 | VA: 0x00786D00 | address: VERIFIED
// 1.1.0 FO: 0x003871C0 | RVA: 0x00387DC0 | VA: 0x00787DC0 | code: same
// called by: SsFileInit::move, SsItemInit::move, SsPzzlInit::move, SubScreenTask
//======================================================================
void playerModelInit()
{
  __int16 v0; // si
  __int16 v1; // di
  cModel *v2; // eax
  cModel *v3; // eax

  v0 = WeaponId2WeaponNo(ItemMgr.m_wep_id_10);
  v1 = WeaponId2WeaponType(ItemMgr.m_wep_id_10);
  g_pPl = MapMgr.m_nArray_8 != 0 ? MapMgr.m_Array_4 : 0;
  if ( MapMgr.m_nArray_8 > 1 )
    v2 = (cMap *)((char *)MapMgr.m_Array_4 + MapMgr.m_blockSize_C);
  else
    v2 = 0;
  g_pWp = v2;
  v3 = 0;
  g_pl_flag = 0;
  g_wp_flag = 0;
  g_bl_flag = 0;
  if ( MapMgr.m_nArray_8 > 3 )
    v3 = (cMap *)((char *)MapMgr.m_Array_4 + 2 * MapMgr.m_blockSize_C + MapMgr.m_blockSize_C);
  g_pBl = v3;
  v3->be_flag_4 &= ~2u;
  switch ( pG->curPlType_4FC8 )
  {
    case PlayerType_Leon:
      leonModelInit(v0, v1);
      break;
    case PlayerType_Ashley:
      ashleyModelInit();
      break;
    case PlayerType_Ada:
      adaModelInit(v0, v1);
      break;
    case PlayerType_Hunk:
      hunkModelInit(v0, v1);
      break;
    case PlayerType_Krauser:
      klauserModelInit(v0, v1);
      break;
    case PlayerType_Wesker:
      weskerModelInit(v0, v1);
      break;
    default:
      return;
  }
}
// 87BA70: using guessed type int g_pl_flag;
// 87BA74: using guessed type int g_wp_flag;
// 87BA78: using guessed type int g_bl_flag;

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
// 81D12C: using guessed type float flt_81D12C;
// 87BA7C: using guessed type float flt_87BA7C;

