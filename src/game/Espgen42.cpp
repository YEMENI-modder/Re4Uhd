// game/Espgen42.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 18 | FO 0x0020AB00 .. 0x006FC990

#include "bio4.h"

// ---- Globals used only by this file ----
int (__cdecl *Espgen42MoveTbl_856[2])(cEspgen *pGen) = { &Espgen42_Move00, (int (__cdecl *)(cEspgen *pGen))0x40C90FDB }; // weak | EXE VA 0x00C027A0 (1.1.0: 0x00C037A0) VERIFIED
float flt_8037A8 = 1.5707964; // weak | EXE VA 0x00C027A8 (1.1.0: 0x00C037A8) VERIFIED
float Add_power; // weak | EXE VA 0x00C54BDC (1.1.0: 0x00C5845C) VERIFIED
Vec Cross_Chk_pos; // EXE VA 0x00C54BE0 (1.1.0: 0x00C58460) LIKELY
Vec Cross_Chk_dest; // EXE VA 0x00C54BEC (1.1.0: 0x00C5846C) LIKELY
Vec Cross_Ret_pos; // EXE VA 0x00C54BF8 (1.1.0: 0x00C58478) LIKELY
cEspgen *g_pWater; // EXE VA 0x00C54C04 (1.1.0: 0x00C58484) LIKELY
float Height_ret; // EXE VA 0x00C54C08 (1.1.0: 0x00C58488) LIKELY
Vec Chk_pos; // EXE VA 0x00C54C0C (1.1.0: 0x00C5848C) LIKELY
BOOL Cross_find; // EXE VA 0x00C54C18 (1.1.0: 0x00C58498) LIKELY
BOOL Height_find; // EXE VA 0x00C54C1C (1.1.0: 0x00C5849C) LIKELY
BOOL g_bNoWater; // EXE VA 0x00C54C20 (1.1.0: 0x00C584A0) LIKELY
int dword_8584A4; // weak | EXE VA 0x00C54C24 (1.1.0: 0x00C584A4) VERIFIED
float flt_8584A8; // weak | EXE VA 0x00C54C28 (1.1.0: 0x00C584A8) VERIFIED
float flt_8584BC; // weak | EXE VA 0x00C54C3C (1.1.0: 0x00C584BC) VERIFIED

//======================================================================
// EspWaterInit
// FO: 0x0020AB00 | RVA: 0x0020B700 | VA: 0x0060B700 | address: VERIFIED
// 1.1.0 FO: 0x0020AC30 | RVA: 0x0020B830 | VA: 0x0060B830 | code: same
// called by: EspgenInit, EspgenRoomInit
//======================================================================
void EspWaterInit()
{
  Estgen45SetTargetCamera(1);
  g_pWater = 0;
  g_pWater45 = 0;
  Espgen45_static_init();
  g_bNoWater = 0;
  Estgen45SetTargetCamera(1);
  Estgen45SetTargetHeight(0);
  Estgen45SetSizeOverWrite(0);
  Estgen45SetColorOverWrite(0);
  Estgen45SetColorMul(0);
  Estgen45SetParamOverWrite(0);
}

//======================================================================
// AddWaterPowerSub
// FO: 0x0020AB70 | RVA: 0x0020B770 | VA: 0x0060B770 | address: VERIFIED
// 1.1.0 FO: 0x0020ACA0 | RVA: 0x0020B8A0 | VA: 0x0060B8A0 | code: same
// called by: AddWaterPower
// call: void __usercall AddWaterPowerSub(cEspgen *pGen@<esi>)
//======================================================================
void AddWaterPowerSub(cEspgen *pGen)
{
  uint8_t Id;
  double x;
  double z;
  double v4;
  uint32_t v5;
  uint32_t v6;
  uint32_t v7;
  uint32_t v8;
  double v9;
  int i;
  ESPSEQ_CONTROL *pSct;
  double v12;
  double v13;
  double v14;
  uint32_t v15;
  uint32_t v16;
  uint32_t v17;
  uint32_t v18;
  double v19;
  int j;
  ESPSEQ_CONTROL *Dpl_size;
  uint32_t TexHeight;
  uint32_t TexHeight2;
  float v24;
  float v25;
  Vec src;

  Id = pGen->Id_11;
  if ( Id == 0x42 )
  {
    src = Chk_pos;
    PSMTXMultVec((const float (*)[4])pGen->Free_18.e00.Mat_1C[2], &src, &src);
    x = src.x;
    if ( (double)-(pGen->Free_18.e45.TexWidth_6C >> 1) <= src.x )
    {
      z = src.z;
      TexHeight2 = pGen->Free_18.e45.TexHeight_6E;
      if ( (double)-(TexHeight2 >> 1) <= src.z && (double)(pGen->Free_18.e45.TexWidth_6C >> 1) >= x )
      {
        v4 = (double)(pGen->Free_18.e45.TexHeight_6E >> 1);
        if ( v4 >= z )
        {
          v5 = (int64_t)(z + v4);
          v6 = 0;
          v7 = (int64_t)(x + (double)(pGen->Free_18.e45.TexWidth_6C >> 1));
          v8 = v7 + v5 * (pGen->Free_18.e45.TexWidth_6C + 1);
          v24 = 1.0;
          if ( v7 > 1 && v5 > 1 && v7 < (uint32_t)pGen->Free_18.e45.TexWidth_6C - 2 && v5 < TexHeight2 - 2 )
          {
            v9 = Add_power;
            for ( i = 0; i < 5; ++i )
            {
              switch ( i )
              {
                case 0:
                  v24 = 0.80000001;
                  v6 = v8 - 1;
                  break;
                case 1:
                  v24 = 0.80000001;
                  v6 = v8 + 1;
                  break;
                case 2:
                  v6 = v8;
                  v24 = 1.0;
                  break;
                case 3:
                  v24 = 0.80000001;
                  v6 = v8 - pGen->Free_18.e45.TexWidth_6C;
                  break;
                case 4:
                  v24 = 0.80000001;
                  v6 = v8 + pGen->Free_18.e45.TexWidth_6C;
                  break;
                default:
                  break;
              }
              if ( v6 < pGen->Free_18.e45.TexHeight_6E * (uint32_t)pGen->Free_18.e45.TexWidth_6C )
              {
                if ( (pG->frameCounter_530C & 1) != 0 )
                  pSct = pGen->Free_18.e10.pSct_7C;
                else
                  pSct = (ESPSEQ_CONTROL *)pGen->Free_18.e43.Dpl_size_78;
                *((float *)&pSct->flags_0 + v6) = v9 * v24 + *((float *)&pSct->flags_0 + v6);
              }
            }
          }
        }
      }
    }
  }
  else if ( Id == 0x45 )
  {
    src = Chk_pos;
    PSMTXMultVec((const float (*)[4])pGen->Free_18.e00.Mat_1C[2], &src, &src);
    v12 = src.x;
    if ( (double)-(pGen->Free_18.e45.TexWidth_6C >> 1) <= src.x )
    {
      v13 = src.z;
      TexHeight = pGen->Free_18.e45.TexHeight_6E;
      if ( (double)-(TexHeight >> 1) <= src.z && (double)(pGen->Free_18.e45.TexWidth_6C >> 1) >= v12 )
      {
        v14 = (double)(pGen->Free_18.e45.TexHeight_6E >> 1);
        if ( v14 >= v13 )
        {
          v15 = (int64_t)(v13 + v14);
          v16 = 0;
          v17 = (int64_t)(v12 + (double)(pGen->Free_18.e45.TexWidth_6C >> 1));
          v18 = v17 + v15 * (pGen->Free_18.e45.TexWidth_6C + 1);
          v25 = 1.0;
          if ( v17 > 1 && v15 > 1 && v17 < (uint32_t)pGen->Free_18.e45.TexWidth_6C - 2 && v15 < TexHeight - 2 )
          {
            v19 = Add_power;
            for ( j = 0; j < 5; ++j )
            {
              switch ( j )
              {
                case 0:
                  v25 = 0.80000001;
                  v16 = v18 - 1;
                  break;
                case 1:
                  v25 = 0.80000001;
                  v16 = v18 + 1;
                  break;
                case 2:
                  v16 = v18;
                  v25 = 1.0;
                  break;
                case 3:
                  v25 = 0.80000001;
                  v16 = v18 - pGen->Free_18.e45.TexWidth_6C;
                  break;
                case 4:
                  v25 = 0.80000001;
                  v16 = v18 + pGen->Free_18.e45.TexWidth_6C;
                  break;
                default:
                  break;
              }
              if ( v16 < pGen->Free_18.e45.TexWidth_6C * (uint32_t)pGen->Free_18.e45.TexHeight_6E )
              {
                if ( (pG->frameCounter_530C & 1) != 0 )
                  Dpl_size = pGen->Free_18.e10.pSct_7C;
                else
                  Dpl_size = (ESPSEQ_CONTROL *)pGen->Free_18.e43.Dpl_size_78;
                *((float *)&Dpl_size->flags_0 + v16) = v19 * v25 + *((float *)&Dpl_size->flags_0 + v16);
              }
            }
          }
        }
      }
    }
  }
}

//======================================================================
// AddWaterPower
// FO: 0x0020B080 | RVA: 0x0020BC80 | VA: 0x0060BC80 | address: VERIFIED
// 1.1.0 FO: 0x0020B1B0 | RVA: 0x0020BDB0 | VA: 0x0060BDB0 | code: same
// called by: EspPlWaterCall, PlWaterProc, cEmMine::setBomb, cEsp4d::move, cObj01::move00, cObj09::move, cObjEgg::explode, cObjGreFire::explode (+17 more)
//======================================================================
void AddWaterPower(Vec *pos, float pow)
{
  float x;
  float y;
  float z;
  uint8_t Be_flg;
  uint8_t Be_flg2;

  if ( (pG->Flags_STATUS_0_501C[0] & STA_WATER_ALIVE) != 0 )
  {
    x = pos->x;
    y = pos->y;
    z = pos->z;
    Add_power = pow * 5.0;
    Height_find = 0;
    Chk_pos.x = x;
    Chk_pos.y = y;
    Chk_pos.z = z;
    if ( g_pWater )
    {
      Be_flg = g_pWater->Be_flg_10;
      if ( (Be_flg & 1) != 0 && (Be_flg & 2) == 0 )
        AddWaterPowerSub(g_pWater);
    }
    if ( g_pWater45 )
    {
      Be_flg2 = g_pWater45->Be_flg_10;
      if ( (Be_flg2 & 1) != 0 && (Be_flg2 & 2) == 0 )
        AddWaterPowerSub(g_pWater45);
    }
  }
}

//======================================================================
// GetWaterHeightSub
// FO: 0x0020B130 | RVA: 0x0020BD30 | VA: 0x0060BD30 | address: VERIFIED
// 1.1.0 FO: 0x0020B260 | RVA: 0x0020BE60 | VA: 0x0060BE60 | code: same
// called by: GetWaterHeight
// call: void __usercall GetWaterHeightSub(cEspgen *pGen@<ecx>)
//======================================================================
void GetWaterHeightSub(cEspgen *pGen)
{
  uint8_t Id;
  double z;
  double v4;
  Vec src;

  Id = pGen->Id_11;
  if ( Id == 0x42 )
  {
    src = Chk_pos;
    PSMTXMultVec((const float (*)[4])pGen->Free_18.e00.Mat_1C[2], &src, &src);
    if ( (double)-(pGen->Free_18.e45.TexWidth_6C >> 1) > src.x )
      return;
    if ( (double)-(pGen->Free_18.e45.TexHeight_6E >> 1) > src.z )
      return;
    z = src.z;
    if ( (double)(pGen->Free_18.e45.TexWidth_6C >> 1) < src.x )
      return;
    v4 = (double)(pGen->Free_18.e45.TexHeight_6E >> 1);
  }
  else
  {
    if ( Id != 0x45 )
      return;
    src = Chk_pos;
    PSMTXMultVec((const float (*)[4])pGen->Free_18.e00.Mat_1C[2], &src, &src);
    if ( (double)-(pGen->Free_18.e45.TexWidth_6C >> 1) > src.x )
      return;
    if ( (double)-(pGen->Free_18.e45.TexHeight_6E >> 1) > src.z )
      return;
    z = src.z;
    if ( (double)(pGen->Free_18.e45.TexWidth_6C >> 1) < src.x )
      return;
    v4 = (double)(pGen->Free_18.e45.TexHeight_6E >> 1);
  }
  if ( v4 >= z )
  {
    src.y = 0.0;
    PSMTXMultVec((const float (*)[4])&pGen->Free_18.e43.Wld_mat_0[0][3], &src, &src);
    if ( Height_ret < (double)src.y )
      Height_ret = src.y;
    Height_find = 1;
  }
}

//======================================================================
// Espgen42SetNoWater
// FO: 0x0020B380 | RVA: 0x0020BF80 | VA: 0x0060BF80 | address: VERIFIED
// 1.1.0 FO: 0x0020B4B0 | RVA: 0x0020C0B0 | VA: 0x0060C0B0 | code: same
// called by: R102Init, R112Init, R222Init, R303Init, R31aInit, R31bInit, R501Init
//======================================================================
void Espgen42SetNoWater(BOOL flg)
{
  g_bNoWater = flg;
}

//======================================================================
// GetWaterHeight
// FO: 0x0020B390 | RVA: 0x0020BF90 | VA: 0x0060BF90 | address: VERIFIED
// 1.1.0 FO: 0x0020B4C0 | RVA: 0x0020C0C0 | VA: 0x0060C0C0 | code: same
// called by: CameraControl::Move, CheckInWater, EspPlWaterCall, PlWepHitCheck2, cEm24::move, cEm27::move, cEm2d::move, cEsp0c::SetFreeWork (+35 more)
// does: Finds the height of the water surface at a position.
//======================================================================
BOOL GetWaterHeight(Vec *pos, float *Ret)
{
  BOOL result;
  float x;
  float y;
  cEspgen *pGen;
  uint8_t Be_flg;
  uint8_t Be_flg2;
  uint8_t Be_flg3;
  Vec src;

  if ( (pG->Flags_STATUS_0_501C[0] & STA_WATER_ALIVE) == 0 || g_bNoWater )
    return 0;
  x = pos->x;
  Height_ret = -100000000.0;
  y = pos->y;
  Chk_pos.z = pos->z;
  pGen = g_pWater45;
  Height_find = 0;
  Chk_pos.x = x;
  Chk_pos.y = y;
  if ( g_pWater )
  {
    Be_flg = g_pWater->Be_flg_10;
    if ( (Be_flg & 1) == 0 || (Be_flg & 2) != 0 )
    {
      if ( g_pWater45 )
      {
        Be_flg2 = g_pWater45->Be_flg_10;
        if ( (Be_flg2 & 1) == 0 || (Be_flg2 & 2) != 0 )
          return 0;
      }
    }
    if ( (g_pWater->Be_flg_10 & 1) != 0 && (Be_flg & 2) == 0 )
    {
      GetWaterHeightSub(g_pWater);
      pGen = g_pWater45;
    }
  }
  if ( pGen )
  {
    Be_flg3 = pGen->Be_flg_10;
    if ( (Be_flg3 & 1) != 0 && (Be_flg3 & 2) == 0 )
    {
      if ( (pGen->Free_18.e45.flag_B0 & 1) != 0 )
      {
        GetWaterHeightSub(pGen);
      }
      else
      {
        src.x = 0.0;
        src.y = 0.0;
        src.z = 0.0;
        PSMTXMultVec((const float (*)[4])&pGen->Free_18.e43.Wld_mat_0[0][3], &src, &src);
        Height_ret = src.y;
        Height_find = 1;
      }
    }
  }
  result = Height_find;
  *Ret = Height_ret;
  return result;
}

//======================================================================
// GetWaterCrossPosSub
// FO: 0x0020B520 | RVA: 0x0020C120 | VA: 0x0060C120 | address: VERIFIED
// 1.1.0 FO: 0x0020B650 | RVA: 0x0020C250 | VA: 0x0060C250 | code: same
// called by: GetWaterCrossPos
// call: void __usercall GetWaterCrossPosSub(cEspgen *pGen@<esi>)
//======================================================================
void GetWaterCrossPosSub(cEspgen *pGen)
{
  uint8_t Id;
  float scale;
  float scale2;
  Vec b;
  Vec ab;
  Vec src;

  Id = pGen->Id_11;
  if ( Id == 0x42 )
  {
    PSVECSubtract(&Cross_Chk_dest, &Cross_Chk_pos, &b);
    src.z = 0.0;
    src.y = 0.0;
    src.x = 0.0;
    PSMTXMultVec((const float (*)[4])&pGen->Free_18.e43.Wld_mat_0[0][3], &src, &src);
    scale = (src.y - Cross_Chk_pos.y) / (Cross_Chk_dest.y - Cross_Chk_pos.y);
    if ( scale >= 0.0 )
    {
      PSVECScale(&b, &b, scale);
      PSVECAdd(&Cross_Chk_pos, &b, &ab);
      PSMTXMultVec((const float (*)[4])pGen->Free_18.e00.Mat_1C[2], &ab, &src);
      if ( (double)-(pGen->Free_18.e45.TexWidth_6C >> 1) <= src.x
        && (double)-(pGen->Free_18.e45.TexHeight_6E >> 1) <= src.z
        && (double)(pGen->Free_18.e45.TexWidth_6C >> 1) >= src.x
        && (double)(pGen->Free_18.e45.TexHeight_6E >> 1) >= src.z )
      {
        Cross_Ret_pos = ab;
        Cross_find = 1;
      }
    }
  }
  else if ( Id == 0x45 )
  {
    PSVECSubtract(&Cross_Chk_dest, &Cross_Chk_pos, &b);
    src.z = 0.0;
    src.y = 0.0;
    src.x = 0.0;
    PSMTXMultVec((const float (*)[4])&pGen->Free_18.e43.Wld_mat_0[0][3], &src, &src);
    scale2 = (src.y - Cross_Chk_pos.y) / (Cross_Chk_dest.y - Cross_Chk_pos.y);
    if ( scale2 >= 0.0 )
    {
      PSVECScale(&b, &b, scale2);
      PSVECAdd(&Cross_Chk_pos, &b, &ab);
      if ( (pGen->Free_18.e45.flag_B0 & 1) == 0
        || (PSMTXMultVec((const float (*)[4])pGen->Free_18.e00.Mat_1C[2], &ab, &src),
            (double)-(pGen->Free_18.e45.TexWidth_6C >> 1) <= src.x)
        && (double)-(pGen->Free_18.e45.TexHeight_6E >> 1) <= src.z
        && (double)(pGen->Free_18.e45.TexWidth_6C >> 1) >= src.x
        && (double)(pGen->Free_18.e45.TexHeight_6E >> 1) >= src.z )
      {
        Cross_Ret_pos = ab;
        Cross_find = 1;
      }
    }
  }
}

//======================================================================
// GetWaterCrossPos
// FO: 0x0020B8A0 | RVA: 0x0020C4A0 | VA: 0x0060C4A0 | address: VERIFIED
// 1.1.0 FO: 0x0020B9D0 | RVA: 0x0020C5D0 | VA: 0x0060C5D0 | code: same
// called by: wepSetWaterShot
//======================================================================
BOOL GetWaterCrossPos(Vec *pos, Vec *dir, Vec *Ret)
{
  float z;
  cEspgen *pGen;
  uint8_t Be_flg;
  uint8_t Be_flg2;
  uint8_t Be_flg3;
  float y;
  float v10;

  if ( (pG->Flags_STATUS_0_501C[0] & STA_WATER_ALIVE) == 0 || 0.0 == dir->x && 0.0 == dir->y && dir->z == 0.0 )
    return 0;
  Cross_Chk_pos.x = pos->x;
  Cross_Chk_pos.y = pos->y;
  z = pos->z;
  Cross_find = 0;
  Cross_Chk_pos.z = z;
  PSVECAdd(pos, dir, &Cross_Chk_dest);
  pGen = g_pWater45;
  if ( g_pWater )
  {
    Be_flg = g_pWater->Be_flg_10;
    if ( (Be_flg & 1) == 0 || (Be_flg & 2) != 0 )
    {
      if ( g_pWater45 )
      {
        Be_flg2 = g_pWater45->Be_flg_10;
        if ( (Be_flg2 & 1) == 0 || (Be_flg2 & 2) != 0 )
          return 0;
      }
    }
    if ( (g_pWater->Be_flg_10 & 1) != 0 && (Be_flg & 2) == 0 )
    {
      GetWaterCrossPosSub(g_pWater);
      pGen = g_pWater45;
    }
  }
  if ( pGen )
  {
    Be_flg3 = pGen->Be_flg_10;
    if ( (Be_flg3 & 1) != 0 && (Be_flg3 & 2) == 0 )
      GetWaterCrossPosSub(pGen);
  }
  y = Cross_Ret_pos.y;
  Ret->x = Cross_Ret_pos.x;
  v10 = Cross_Ret_pos.z;
  Ret->y = y;
  Ret->z = v10;
  return Cross_find;
}

//======================================================================
// Espgen42_Move00
// FO: 0x0020B9F0 | RVA: 0x0020C5F0 | VA: 0x0060C5F0 | address: VERIFIED
// 1.1.0 FO: 0x0020BB20 | RVA: 0x0020C720 | VA: 0x0060C720 | code: same
// called by: nobody found
//======================================================================
void Espgen42_Move00(cEspgen *pGen)
{
  double v2;
  uint32_t TexWidth;
  char *pTexBuf;
  double pGena2;
  bool flag;
  float *pSpdBuf;
  int v8;
  uint32_t v9;
  double v10;
  int v11;
  uint32_t v12;
  int v13;
  float *v14;
  float *v15;
  int v16;
  Vec *pHeightBuf2;
  float *v18;
  double v19;
  int v20;
  int v21;
  int v22;
  int v23;
  int v24;
  float *p_pPosBuf;
  float *p_pSpdBuf;
  uint8_t v27;
  double v28;
  Vec *pHeightBuf3;
  float *v30;
  double v31;
  int v32;
  bool flag2;
  int v34;
  int v35;
  float v36;
  float v37;
  float v38;
  uint32_t v39;
  float v40;
  float Prm_a;
  int v42;
  float v43;
  int v44;
  float v45;
  float v46;
  int v47;
  int v48;
  int v49;
  float v50;
  float v51;
  int v52;
  int v53;
  float *v54;
  int v55;
  float v56;
  float v57;
  float v58;
  float v59;
  int v60;
  int v61;
  int v62;
  float *v63;
  float *v64;
  float powRet;
  uint32_t v66;
  GXTexObj *gXTexObj;
  float v68;
  int v69;
  int v70;
  int v71;
  int v72;
  float *v73;
  float v74;
  float v75;
  float *v76;
  float v77;
  float v78;
  int ptn_no_4;
  float ptn_no_4a;
  float ptn_no_4b;
  float ptn_no_4c;
  float v83;
  float v84;
  float v85;
  float deltaTime;
  float v87;
  float v88;
  float v89;
  uint32_t TexWidth2;
  int v91;
  float *pPosBuf;
  uint32_t v93;
  int v94;
  int pGena;

  flt_8584BC = pG->deltaTime_70 + flt_8584BC;
  v2 = flt_8584BC;
  if ( flt_8584BC >= 60.0 )
  {
    flt_8584BC = v2 - 60.0;
    v2 = flt_8584BC;
  }
  pG->Flags_STATUS_0_501C[0] |= STA_WATER_ALIVE;
  gXTexObj = EspGetTexObj(0xFEu, (int64_t)v2);
  if ( gXTexObj )
  {
    v50 = (float)(pGen->Free_18.e45.TexWidth_6C >> 1);
    TexWidth = pGen->Free_18.e45.TexWidth_6C;
    TexWidth2 = TexWidth;
    pTexBuf = (char *)pGen->Free_18.e45.pTexBuf_90;
    pGena = pGen->Free_18.e45.TexHeight_6E;
    *(uint16_t *)pTexBuf = 0;
    pTexBuf[2] = 2;
    *(uint32_t *)(pTexBuf + 3) = 0;
    pTexBuf[7] = 0;
    *((uint32_t *)pTexBuf + 2) = 0;
    *((float *)pTexBuf + 3) = pGen->Free_18.e00.Sct_68.field_4.x;
    *((uint16_t *)pTexBuf + 8) = 0x2020;
    pGena2 = (double)pGena;
    flag = pGen->Free_18.e45.Type_9C == 1;
    HIBYTE(pGena) = 0;
    dword_8584A4 = 4 * pGen->Free_18.e45.TexWidth_6C * pGen->Free_18.e45.TexHeight_6E + 0x2C;
    v36 = 1.0 / pGena2;
    v68 = 0.0;
    if ( flag )
    {
      v21 = 1;
      v70 = 1;
      if ( pGen->Free_18.e45.TexHeight_6E > 1u )
      {
        do
        {
          v22 = v21 * (pGen->Free_18.e45.TexWidth_6C + 1);
          v91 = v22;
          v94 = 1;
          if ( pGen->Free_18.e45.TexWidth_6C > 1u )
          {
            v47 = v21 / 4;
            v23 = 0xC * v22;
            v49 = v21 & 3;
            v72 = 0xC * v22;
            while ( 1 )
            {
              v24 = v22;
              p_pPosBuf = &pGen->Free_18.e45.pPosBuf_78[v22];
              p_pSpdBuf = &pGen->Free_18.e45.pSpdBuf_7C[v24];
              v76 = (float *)((char *)&pGen->Free_18.e45.pHeightBuf_84->y + v23);// pHeightBuf[v23]->y
              if ( HIBYTE(pGena) )
              {
                v28 = v68;
              }
              else
              {
                v27 = GXGetTexObjData_widthOrHeightMb(
                        gXTexObj,
                        (v94 & 7)
                      + 8
                      * ((v21 & 3)
                       + 4 * (((uint8_t)(v94 & 0x2F) >> 3) + 8 * ((uint8_t)(v21 & 0x2F) >> 2))));
                v23 = v72;
                v84 = (double)v27 - 80.0;
                v28 = v84;
                v68 = v84;
              }
              ptn_no_4a = p_pPosBuf[-1]
                        + p_pPosBuf[1]
                        + p_pPosBuf[-pGen->Free_18.e45.TexHeight_6E - 1]
                        + p_pPosBuf[pGen->Free_18.e45.TexHeight_6E + 1]
                        - *p_pPosBuf * 4.0
                        + *p_pSpdBuf;
              *p_pSpdBuf = ptn_no_4a;
              *p_pPosBuf = ptn_no_4a * 0.03999999910593033 + v28 * 0.00009999999747378752 + *p_pPosBuf;
              *p_pSpdBuf = *p_pSpdBuf * 0.9200000166893005;
              *v76 = v28 * 0.001799999969080091 + *p_pPosBuf;
              pHeightBuf3 = pGen->Free_18.e45.pHeightBuf_84;
              v30 = (float *)((char *)&pGen->Free_18.e45.pNorBuf_80->x + v23);
              v57 = *(float *)((char *)pHeightBuf3 + v23 - 8) - *(float *)((char *)&pHeightBuf3[1].y + v23);
              v59 = pHeightBuf3[v91 - pGen->Free_18.e45.TexWidth_6C].y
                  - pHeightBuf3[pGen->Free_18.e45.TexWidth_6C + v91].y;
              ptn_no_4b = v57 * v57 + 4.0 + v59 * v59;
              ptn_no_4c = sqrt(ptn_no_4b);
              v77 = 1.0 / ptn_no_4c;
              v31 = v77;
              v78 = v57 * v77;
              *v30 = v78;
              v30[1] = v31 + v31;
              v30[2] = v31 * v59;
              v32 = 4 * ((v94 & 7) + 8 * (v49 + 4 * (v94 / 8 + v47 * ((pGen->Free_18.e45.TexWidth_6C + 1) / 8)))) + 0x12;
              LOBYTE(pHeightBuf3) = (int)(v78 * 510.0 + 128.0);
              *((uint8_t *)pGen->Free_18.e45.pTexBuf_90 + v32) = (uint8_t)pHeightBuf3;
              *((uint8_t *)pGen->Free_18.e45.pTexBuf_90 + v32 + 1) = (uint8_t)pHeightBuf3;
              *((uint8_t *)pGen->Free_18.e45.pTexBuf_90 + v32 + 2) = (uint8_t)pHeightBuf3;
              *((uint8_t *)pGen->Free_18.e45.pTexBuf_90 + v32 + 3) = (uint8_t)pHeightBuf3;
              *v30 = ((double)v94 - (double)(pGen->Free_18.e45.TexWidth_6C >> 1))
                   * (1.0
                    / (double)pGen->Free_18.e45.TexWidth_6C)
                   + *v30;
              ++HIBYTE(pGena);
              v51 = (float)v70;
              v30[2] = 1.0
                     / (double)pGen->Free_18.e45.TexHeight_6E
                     * (v51 - (double)(pGen->Free_18.e45.TexHeight_6E >> 1))
                     + v30[2];
              v30[1] = v30[1] * 0.25;
              if ( HIBYTE(pGena) >= 0xAu )
                HIBYTE(pGena) = 0;
              ++v91;
              v72 += 0xC;
              flag2 = v94 + 1 < pGen->Free_18.e45.TexWidth_6C;
              v21 = v70;
              ++v94;
              if ( !flag2 )
                break;
              v23 = v72;
              v22 = v91;
            }
          }
          v70 = ++v21;
        }
        while ( v21 < pGen->Free_18.e45.TexHeight_6E );
      }
    }
    else
    {
      Prm_a = pGen->Free_18.e45.Prm_a_A4;
      powRet = pow(pGen->Free_18.e45.Prm_dmp_A8, pG->deltaTime_70);
      v37 = powRet;
      if ( (pG->frameCounter_530C & 1) != 0 )
      {
        pSpdBuf = pGen->Free_18.e45.pSpdBuf_7C;
        pPosBuf = pGen->Free_18.e45.pPosBuf_78;
      }
      else
      {
        pSpdBuf = pGen->Free_18.e45.pPosBuf_78;
        pPosBuf = pGen->Free_18.e45.pSpdBuf_7C;
      }
      v8 = 1;
      v45 = 1.0;
      v69 = 1;
      if ( pGen->Free_18.e45.TexHeight_6E > 1u )
      {
        v9 = TexWidth + 1;
        v10 = 1.0;
        v11 = 0xC * v9;
        v55 = 0xC * v9 + 0xC;
        v42 = 4 * v9;
        v61 = (int)&pSpdBuf[v9 + 1];
        v12 = v9 - TexWidth2;
        v66 = v9;
        v44 = 4 * (3 * (v9 - TexWidth2) + 3);
        v53 = 0xC * (v9 + TexWidth2 + 1);
        v52 = (int)&pPosBuf[v9 + 2];
        ptn_no_4 = 0xC * v9;
        v39 = v9 - TexWidth2;
        v63 = &pPosBuf[v9 - TexWidth2];
        while ( 1 )
        {
          v43 = 1.0;
          if ( TexWidth2 > 1 )
          {
            v13 = (v9 >> 3) * (v8 / 4);
            v14 = (float *)v52;
            v35 = v13;
            v48 = v8 & 3;
            v71 = v55;
            v60 = v53;
            v62 = v44;
            v15 = (float *)v61;
            v93 = v12;
            v64 = (float *)v61;
            v54 = v63;
            while ( 1 )
            {
              v73 = (float *)((char *)&pGen->Free_18.e45.pHeightBuf_84->y + v71);
              if ( HIBYTE(pGena) )
              {
                v83 = v68;
              }
              else
              {
                v16 = (uint8_t)GXGetTexObjData_widthOrHeightMb(
                                         gXTexObj,
                                         (v93 & 7)
                                       + 8
                                       * ((v8 & 3)
                                        + 4
                                        * (((uint8_t)(v93 & 0x2F) >> 3) + 8
                                                                                * ((uint8_t)(v8 & 0x2F) >> 2))));
                v15 = v64;
                v83 = (double)v16 - 80.0;
                v68 = v83;
              }
              v40 = 2.0 - Prm_a * 4.0;
              v85 = (v14[-2] + *v14 + *v54 + v14[TexWidth2]) * Prm_a + v14[-1] * v40 - *v15;
              *v15 = v85;
              deltaTime = v85 + v83 * 0.000199999994947575 * pG->deltaTime_70;
              v87 = deltaTime * v37;
              *v15 = v87;
              *v73 = v87;
              pHeightBuf2 = pGen->Free_18.e45.pHeightBuf_84;
              v18 = (float *)((char *)&pGen->Free_18.e45.pNorBuf_80->x + v71);
              v56 = *(float *)((char *)pHeightBuf2 + v71 - 8) - *(float *)((char *)&pHeightBuf2[1].y + v71);
              v58 = *(float *)((char *)&pHeightBuf2->y + v62) - *(float *)((char *)&pHeightBuf2->y + v60);
              v88 = v58 * v58 + v56 * v56 + 4.0;
              v89 = sqrt(v88);
              v10 = 1.0;
              v74 = 1.0 / v89;
              v19 = v74;
              v75 = v56 * v74;
              *v18 = v75;
              v18[1] = v19 + v19;
              v18[2] = v19 * v58;
              v20 = 4 * ((v93 & 7) + 8 * (v48 + 4 * (v35 + (v93 >> 3)))) + 0x12;
              LOBYTE(pHeightBuf2) = (int)(v75 * 510.0 + 128.0);
              *((uint8_t *)pGen->Free_18.e45.pTexBuf_90 + v20) = (uint8_t)pHeightBuf2;
              *((uint8_t *)pGen->Free_18.e45.pTexBuf_90 + v20 + 1) = (uint8_t)pHeightBuf2;
              *((uint8_t *)pGen->Free_18.e45.pTexBuf_90 + v20 + 2) = (uint8_t)pHeightBuf2;
              *((uint8_t *)pGen->Free_18.e45.pTexBuf_90 + v20 + 3) = (uint8_t)pHeightBuf2;
              ++HIBYTE(pGena);
              v46 = 1.0 / (double)(int)TexWidth2;
              *v18 = (v43 - v50) * v46 + *v18;
              v38 = (float)((uint16_t)pGena >> 1);
              v18[2] = v18[2] + (v45 - v38) * v36;
              v18[1] = v18[1] * 0.25;
              if ( HIBYTE(pGena) >= 0xAu )
                HIBYTE(pGena) = 0;
              v8 = v69;
              ++v54;
              ++v64;
              v43 = v43 + 1.0;
              ++v14;
              v71 += 0xC;
              v62 += 0xC;
              v60 += 0xC;
              if ( ++v93 >= TexWidth2 )
                break;
              v15 = v64;
            }
            v11 = ptn_no_4;
          }
          v61 += v42;
          v52 += v42;
          v63 = (float *)((char *)v63 + v42);
          v45 = v45 + v10;
          v55 += v11;
          v53 += v11;
          v44 += v11;
          v9 = TexWidth2 + 1;
          v66 += TexWidth2 + 1;
          v69 = ++v8;
          if ( v8 >= pGen->Free_18.e45.TexHeight_6E )
            break;
          v12 = v39;
        }
      }
    }
    v34 = 0xC * (pGen->Free_18.e45.TexWidth_6C + 1) * (pGen->Free_18.e45.TexHeight_6E + 1);
    DCStoreRange_nullsub(pGen->Free_18.e45.pHeightBuf_84, v34);
    DCStoreRange_nullsub(pGen->Free_18.e45.pNorBuf_80, v34);
    DCStoreRange_nullsub(
      pGen->Free_18.e45.pTexBuf_90,
      0xC * (pGen->Free_18.e45.TexWidth_6C + 1) * (pGen->Free_18.e45.TexHeight_6E + 1));
  }
}

//======================================================================
// Espgen42_Move
// FO: 0x0020C490 | RVA: 0x0020D090 | VA: 0x0060D090 | address: VERIFIED
// 1.1.0 FO: 0x0020C5C0 | RVA: 0x0020D1C0 | VA: 0x0060D1C0 | code: same
// called by: nobody found
//======================================================================
void Espgen42_Move(cEspgen *pEspgen)
{
  if ( (pG->Flags_STOP_0_170 & SPF_WATER) == 0 )
    Espgen42MoveTbl_856[pEspgen->Rno0_14](pEspgen);
}

//======================================================================
// SetIndMtx
// FO: 0x0020C4D0 | RVA: 0x0020D0D0 | VA: 0x0060D0D0 | address: VERIFIED
// 1.1.0 FO: 0x0020C600 | RVA: 0x0020D200 | VA: 0x0060D200 | code: same
// called by: Espgen42_TransSub
//======================================================================
void SetIndMtx(ESPGEN_FREE *pGenFree)
{
  int Shimmer_pow2;
  f32 offset[3];
  float v3;
  float v4;
  float v5;

  Shimmer_pow2 = pGenFree->e45.Shimmer_pow2_A2;
  offset[0] = (double)pGenFree->e45.Shimmer_pow1_A0 * 0.001000000047497451 + 0.009999999776482582;
  offset[1] = 0.0;
  offset[2] = 0.0;
  v3 = 0.0;
  v4 = (double)Shimmer_pow2 * 0.007000000216066837 + 0.07000000029802322;
  v5 = 0.0;
  GXSetIndTexMtx((GXIndTexMtxID)1, (const f32 (*)[3])offset, 1);
}

//======================================================================
// SetWaterWork
// FO: 0x0020C570 | RVA: 0x0020D170 | VA: 0x0060D170 | address: VERIFIED
// 1.1.0 FO: 0x0020C6A0 | RVA: 0x0020D2A0 | VA: 0x0060D2A0 | code: same
// called by: Espgen42_SetFreeWork, GetWaterWork
//======================================================================
cEspgen *SetWaterWork(
        cEspgen *pGen,
        Vec *pos,
        Vec *ang,
        uint32_t width,
        uint32_t height,
        float size,
        float wave_ratio)
{
  void *pTexBuf;
  int TexHeight;
  int v9;
  uint32_t v10;
  float *memAllocRet;
  float *memAllocRet2;
  uint32_t v14;
  Vec *vec2;
  Vec *vec3;
  void *memAllocRet3;
  void *memAllocRet4;
  uint8_t *pDisplayList;
  int v20;
  uint8_t *v21;
  int v22;
  int v23;
  double a2c2;
  double a2d2;
  int v26;
  int TexWidth;
  double v28;
  double a2g2;
  double a2h2;
  int v31;
  int v32;
  int v33;
  double a2k2;
  int v35;
  double a2n2;
  int v37;
  int v38;
  int v39;
  double a2q2;
  int v41;
  int v42;
  double a2t2;
  double a2u2;
  int v45;
  int v46;
  bool flag;
  double v48;
  int v49;
  double v50;
  double v51;
  double v52;
  double v53;
  double v54;
  int v55;
  int v56;
  int v57;
  int v58;
  double v59;
  int v60;
  int v61;
  int v62;
  int v63;
  int TexHeight2;
  double v65;
  int i;
  int v67;
  int j;
  int v69;
  int v70;
  int v71;
  uint32_t size2;
  int v73;
  int v74;
  int v75;
  int v76;
  int v77;
  float v78;
  float v79;
  float v80;
  float v81;
  int v82;
  int TexWidth2;
  int v84;
  int v85;
  float v86;
  float v87;
  float v88;
  float a2a;
  int a2b;
  float a2c;
  float a2d;
  float a2e;
  float a2f;
  float a2g;
  float a2h;
  float a2i;
  float a2j;
  float a2k;
  float a2l;
  float a2m;
  float a2n;
  float a2o;
  float a2p;
  float a2q;
  float a2r;
  float a2s;
  float a2t;
  float a2u;
  float a2v;
  float a2w;
  float a2;
  float m[3][4];

  pGen->Id_11 = 0x42;
  pGen->Free_18.e45.Size_74 = size;
  pTexBuf = pGen->Free_18.e45.pTexBuf_90;
  pGen->Free_18.e45.Prm_a_A4 = 0.050000001;
  pGen->Free_18.e45.Prm_dmp_A8 = 0.94999999;
  pGen->Free_18.e45.TexWidth_6C = width;
  pGen->Free_18.e45.TexHeight_6E = height;
  if ( pTexBuf )
  {
    Mem_free(pTexBuf);
    pGen->Free_18.e45.pTexBuf_90 = 0;
  }
  RotMatrix((float (*)[4])&pGen->Free_18.e43.Wld_mat_0[0][3], ang);
  a2a = pGen->Free_18.e45.Size_74 * 0.05000000074505806 + 100.0;
  PSMTXScale(m, pGen->Free_18.e45.Size_74, a2a, pGen->Free_18.e45.Size_74);
  PSMTXConcat(
    (const float (*)[4])&pGen->Free_18.e43.Wld_mat_0[0][3],
    m,
    (float (*)[4])&pGen->Free_18.e43.Wld_mat_0[0][3]);
  PSMTXTransApply(
    (const float (*)[4])&pGen->Free_18.e43.Wld_mat_0[0][3],
    (float (*)[4])&pGen->Free_18.e43.Wld_mat_0[0][3],
    pos->x,
    pos->y,
    pos->z);
  PSMTXInverse((const float (*)[4])&pGen->Free_18.e43.Wld_mat_0[0][3], (float (*)[4])pGen->Free_18.e00.Mat_1C[2]);
  if ( 0.0 == wave_ratio )
    wave_ratio = 0.000099999997;
  TexHeight = pGen->Free_18.e45.TexHeight_6E;
  v9 = pGen->Free_18.e45.TexWidth_6C + 1;
  pGen->Free_18.e45.Wld_mat_C[1][1] = pGen->Free_18.e45.Wld_mat_C[1][1] * wave_ratio;
  v10 = 4 * (TexHeight + 1) * v9;
  memAllocRet = (float *)mem_alloc(v10, 0, 0, 1, 0xDu);
  pGen->Free_18.e45.pPosBuf_78 = memAllocRet;
  if ( !memAllocRet )
    goto LABEL_6;
  bzero(memAllocRet, v10);
  memAllocRet2 = (float *)mem_alloc(v10, 0, 0, 1, 0xDu);
  pGen->Free_18.e45.pSpdBuf_7C = memAllocRet2;
  if ( !memAllocRet2 )
    goto LABEL_6;
  bzero(memAllocRet2, v10);
  v14 = 0xC * (pGen->Free_18.e45.TexHeight_6E + 1) * (pGen->Free_18.e45.TexWidth_6C + 1);
  vec2 = (Vec *)mem_alloc(v14, 0, 0, 1, 0xDu);
  pGen->Free_18.e45.pHeightBuf_84 = vec2;
  if ( !vec2 )
    goto LABEL_6;
  bzero(vec2, v14);
  vec3 = (Vec *)mem_alloc(v14, 0, 0, 1, 0xDu);
  pGen->Free_18.e45.pNorBuf_80 = vec3;
  if ( !vec3 )
    goto LABEL_6;
  bzero(vec3, v14);
  memAllocRet3 = mem_alloc(0xC * pGen->Free_18.e45.TexHeight_6E * pGen->Free_18.e45.TexWidth_6C + 0x12, 0, 0, 1, 0xDu);
  pGen->Free_18.e45.pTexBuf_90 = memAllocRet3;
  if ( memAllocRet3
    && (size2 = (0x18 * pGen->Free_18.e45.TexHeight_6E * (pGen->Free_18.e45.TexWidth_6C + 1) + 0x61) & 0xFFFFFFE0,
        pGen->Free_18.e45.Dpl_size_8C = size2,
        memAllocRet4 = mem_alloc(size2, 0, 0, 1, 0xDu),
        (pGen->Free_18.e45.pDisplayList_88 = (uint8_t *)memAllocRet4) != 0) )
  {
    bzero(memAllocRet4, pGen->Free_18.e45.Dpl_size_8C);
    GXClearVtxDesc();
    GXSetVtxDesc(GX_VA_POS, (GXAttrType)3);
    GXSetVtxDesc(GX_VA_NRM, (GXAttrType)3);
    GXSetVtxDesc(GX_VA_TEX0, (GXAttrType)1);
    GXSetVtxAttrFmt(GX_VTXFMT0, GX_VA_POS, (GXCompCnt)1, (GXCompType)4, 0);
    GXSetVtxAttrFmt(GX_VTXFMT0, GX_VA_NRM, (GXCompCnt)0, (GXCompType)4, 0);
    GXSetVtxAttrFmt(GX_VTXFMT0, GX_VA_TEX0, (GXCompCnt)1, (GXCompType)4, 0);
    pDisplayList = pGen->Free_18.e45.pDisplayList_88;
    v20 = 0;
    v21 = &pDisplayList[0x10 * pGen->Free_18.e45.TexHeight_6E * (pGen->Free_18.e45.TexWidth_6C + 1)];
    v22 = 0;
    v84 = 0;
    if ( pGen->Free_18.e45.TexHeight_6E )
    {
      v75 = 1;
      do
      {
        a2b = pGen->Free_18.e45.TexWidth_6C + 1;
        v23 = v20 * a2b;
        v82 = 0;
        if ( a2b > 0 )
        {
          a2c = (float)v75;
          a2c2 = a2c;
          while ( 1 )
          {
            *(uint32_t *)&v21[4 * v22] = v23;
            a2d = (float)v82;
            v22 += 2;
            a2d2 = a2d;
            *(float *)&pDisplayList[8 * v23] = a2d / (double)(pGen->Free_18.e45.TexWidth_6C + 1);
            v78 = (float)v84;
            a2e = v78 / (double)(pGen->Free_18.e45.TexHeight_6E + 1);
            *(float *)&pDisplayList[8 * *(uint32_t *)&v21[4 * v22 - 8] + 4] = a2e;
            v26 = pGen->Free_18.e45.TexWidth_6C + v23 + 1;
            *(uint32_t *)&v21[4 * v22 - 4] = v26;
            *(float *)&pDisplayList[8 * v26] = a2d2 / (double)(pGen->Free_18.e45.TexWidth_6C + 1);
            a2f = a2c2 / (double)(pGen->Free_18.e45.TexHeight_6E + 1);
            *(float *)&pDisplayList[8 * *(uint32_t *)&v21[4 * v22 - 4] + 4] = a2f;
            if ( ++v82 >= pGen->Free_18.e45.TexWidth_6C + 1 )
              break;
            ++v23;
          }
        }
        v76 = v75 + 1;
        v85 = v84 + 1;
        if ( v85 < pGen->Free_18.e45.TexHeight_6E )
        {
          TexWidth = pGen->Free_18.e45.TexWidth_6C;
          TexWidth2 = TexWidth;
          if ( TexWidth + 1 >= 4 )
          {
            v73 = TexWidth - 2;
            v79 = (float)v85;
            a2g = (float)v76;
            v28 = v79;
            a2g2 = a2g;
            do
            {
              a2h = (float)TexWidth2;
              a2h2 = a2h;
              v31 = TexWidth2 + v85 * (pGen->Free_18.e45.TexWidth_6C + 1);
              *(uint32_t *)&v21[4 * v22] = v31;
              *(float *)&pDisplayList[8 * v31] = a2h / (double)(pGen->Free_18.e45.TexWidth_6C + 1);
              a2i = v28 / (double)(pGen->Free_18.e45.TexHeight_6E + 1);
              *(float *)&pDisplayList[8 * *(uint32_t *)&v21[4 * v22] + 4] = a2i;
              v32 = pGen->Free_18.e45.TexWidth_6C + v31 + 1;
              *(uint32_t *)&v21[4 * v22 + 4] = v32;
              *(float *)&pDisplayList[8 * v32] = a2h2 / (double)(pGen->Free_18.e45.TexWidth_6C + 1);
              a2j = a2g2 / (double)(pGen->Free_18.e45.TexHeight_6E + 1);
              *(float *)&pDisplayList[8 * *(uint32_t *)&v21[4 * v22 + 4] + 4] = a2j;
              v33 = v85 * (pGen->Free_18.e45.TexWidth_6C + 1) + TexWidth2 - 1;
              *(uint32_t *)&v21[4 * v22 + 8] = v33;
              a2k = (float)(v73 + 1);
              a2k2 = a2k;
              *(float *)&pDisplayList[8 * v33] = a2k / (double)(pGen->Free_18.e45.TexWidth_6C + 1);
              a2l = v28 / (double)(pGen->Free_18.e45.TexHeight_6E + 1);
              *(float *)&pDisplayList[8 * *(uint32_t *)&v21[4 * v22 + 8] + 4] = a2l;
              v35 = pGen->Free_18.e45.TexWidth_6C + v33 + 1;
              *(uint32_t *)&v21[4 * v22 + 0xC] = v35;
              *(float *)&pDisplayList[8 * v35] = a2k2 / (double)(pGen->Free_18.e45.TexWidth_6C + 1);
              a2m = a2g2 / (double)(pGen->Free_18.e45.TexHeight_6E + 1);
              *(float *)&pDisplayList[8 * *(uint32_t *)&v21[4 * v22 + 0xC] + 4] = a2m;
              a2n = (float)v73;
              a2n2 = a2n;
              v37 = v85 * (pGen->Free_18.e45.TexWidth_6C + 1) + TexWidth2 - 2;
              *(uint32_t *)&v21[4 * v22 + 0x10] = v37;
              *(float *)&pDisplayList[8 * v37] = a2n / (double)(pGen->Free_18.e45.TexWidth_6C + 1);
              a2o = v28 / (double)(pGen->Free_18.e45.TexHeight_6E + 1);
              *(float *)&pDisplayList[8 * *(uint32_t *)&v21[4 * v22 + 0x10] + 4] = a2o;
              v38 = pGen->Free_18.e45.TexWidth_6C + v37 + 1;
              *(uint32_t *)&v21[4 * v22 + 0x14] = v38;
              *(float *)&pDisplayList[8 * v38] = a2n2 / (double)(pGen->Free_18.e45.TexWidth_6C + 1);
              a2p = a2g2 / (double)(pGen->Free_18.e45.TexHeight_6E + 1);
              *(float *)&pDisplayList[8 * *(uint32_t *)&v21[4 * v22 + 0x14] + 4] = a2p;
              v39 = v85 * (pGen->Free_18.e45.TexWidth_6C + 1) + TexWidth2 - 3;
              *(uint32_t *)&v21[4 * v22 + 0x18] = v39;
              a2q = (float)(v73 - 1);
              a2q2 = a2q;
              *(float *)&pDisplayList[8 * v39] = a2q / (double)(pGen->Free_18.e45.TexWidth_6C + 1);
              a2r = v28 / (double)(pGen->Free_18.e45.TexHeight_6E + 1);
              *(float *)&pDisplayList[8 * *(uint32_t *)&v21[4 * v22 + 0x18] + 4] = a2r;
              v41 = pGen->Free_18.e45.TexWidth_6C + v39 + 1;
              *(uint32_t *)&v21[4 * v22 + 0x1C] = v41;
              *(float *)&pDisplayList[8 * v41] = a2q2 / (double)(pGen->Free_18.e45.TexWidth_6C + 1);
              v42 = *(uint32_t *)&v21[4 * v22 + 0x1C];
              v73 -= 4;
              v22 += 8;
              a2s = a2g2 / (double)(pGen->Free_18.e45.TexHeight_6E + 1);
              *(float *)&pDisplayList[8 * v42 + 4] = a2s;
              TexWidth = TexWidth2 - 4;
              TexWidth2 = TexWidth;
            }
            while ( TexWidth >= 3 );
          }
          if ( TexWidth >= 0 )
          {
            a2t = (float)v76;
            a2t2 = a2t;
            do
            {
              a2u = (float)TexWidth2;
              a2u2 = a2u;
              v45 = TexWidth2 + v85 * (pGen->Free_18.e45.TexWidth_6C + 1);
              v22 += 2;
              *(uint32_t *)&v21[4 * v22 - 8] = v45;
              *(float *)&pDisplayList[8 * v45] = a2u / (double)(pGen->Free_18.e45.TexWidth_6C + 1);
              v80 = (float)v85;
              a2v = v80 / (double)(pGen->Free_18.e45.TexHeight_6E + 1);
              *(float *)&pDisplayList[8 * *(uint32_t *)&v21[4 * v22 - 8] + 4] = a2v;
              v46 = pGen->Free_18.e45.TexWidth_6C + v45 + 1;
              *(uint32_t *)&v21[4 * v22 - 4] = v46;
              *(float *)&pDisplayList[8 * v46] = a2u2 / (double)(pGen->Free_18.e45.TexWidth_6C + 1);
              flag = --TexWidth2 < 0;
              a2w = a2t2 / (double)(pGen->Free_18.e45.TexHeight_6E + 1);
              *(float *)&pDisplayList[8 * *(uint32_t *)&v21[4 * v22 - 4] + 4] = a2w;
            }
            while ( !flag );
          }
        }
        v75 = v76 + 1;
        v20 = v85 + 1;
        v84 = v20;
      }
      while ( v20 < pGen->Free_18.e45.TexHeight_6E );
    }
    v48 = 0.0;
    v49 = 0;
    v81 = 0.0;
    v77 = 0;
    if ( pGen->Free_18.e45.TexHeight_6E + 1 > 0 )
    {
      v50 = 1.0;
      while ( 1 )
      {
        v52 = v50;
        v53 = v48;
        v54 = v52;
        v55 = pGen->Free_18.e45.TexWidth_6C + 1;
        a2 = v53;
        v56 = v49 * v55;
        v74 = 0;
        if ( v55 > 0 )
        {
          v57 = v56;
          v58 = v56;
          do
          {
            v86 = a2 - (double)(pGen->Free_18.e45.TexWidth_6C >> 1);
            pGen->Free_18.e45.pHeightBuf_84[v58++].x = v86;
            ++v57;
            v87 = fRand1_1() * 0.2000000029802322;
            pGen->Free_18.e45.pHeightBuf_84[v58 - 1].y = v87;
            v88 = v81 - (double)(pGen->Free_18.e45.TexHeight_6E >> 1);
            pGen->Free_18.e45.pHeightBuf_84[v58 - 1].z = v88;
            pGen->Free_18.e45.pNorBuf_80[v58 - 1].x = 0.0;
            pGen->Free_18.e45.pNorBuf_80[v58 - 1].y = 1.0;
            pGen->Free_18.e45.pNorBuf_80[v58 - 1].z = 0.0;
            pGen->Free_18.e45.pPosBuf_78[v57 - 1] = 0.0;
            pGen->Free_18.e45.pSpdBuf_7C[v57 - 1] = 0.0;
            ++v74;
            a2 = a2 + 1.0;
          }
          while ( v74 < pGen->Free_18.e45.TexWidth_6C + 1 );
          v49 = v77;
          v53 = 0.0;
          v54 = 1.0;
        }
        v77 = ++v49;
        v81 = v81 + v54;
        if ( v49 >= pGen->Free_18.e45.TexHeight_6E + 1 )
          break;
        v51 = v53;
        v50 = v54;
        v48 = v51;
      }
    }
    v59 = g42_init_y_878;
    v60 = 0;
    if ( pGen->Free_18.e45.TexWidth_6C + 1 > 0 )
    {
      v61 = 0;
      do
      {
        pGen->Free_18.e45.pHeightBuf_84[v61].y = v59;
        ++v60;
        ++v61;
      }
      while ( v60 < pGen->Free_18.e45.TexWidth_6C + 1 );
    }
    v62 = pGen->Free_18.e45.TexWidth_6C + 1;
    v63 = 0;
    if ( v62 > 0 )
    {
      TexHeight2 = v62 * pGen->Free_18.e45.TexHeight_6E;
      do
      {
        pGen->Free_18.e45.pHeightBuf_84[TexHeight2].y = v59;
        ++v63;
        ++TexHeight2;
      }
      while ( v63 < pGen->Free_18.e45.TexWidth_6C + 1 );
    }
    v65 = g42_init_y2_879;
    for ( i = 0; i < pGen->Free_18.e45.TexHeight_6E + 1; pGen->Free_18.e45.pHeightBuf_84[v67].y = v65 )
    {
      v67 = i * (pGen->Free_18.e45.TexWidth_6C + 1);
      ++i;
    }
    for ( j = 0; j < pGen->Free_18.e45.TexHeight_6E + 1; pGen->Free_18.e45.pHeightBuf_84[v69].y = v65 )
    {
      v69 = pGen->Free_18.e45.TexWidth_6C + j * (pGen->Free_18.e45.TexWidth_6C + 1);
      ++j;
    }
    v70 = 0xC * (pGen->Free_18.e45.TexHeight_6E + 1) * (pGen->Free_18.e45.TexWidth_6C + 1);
    DCStoreRange_nullsub(pGen->Free_18.e45.pHeightBuf_84, v70);
    DCStoreRange_nullsub(pGen->Free_18.e45.pNorBuf_80, v70);
    DCStoreRange_nullsub(
      pGen->Free_18.e45.pTexBuf_90,
      0xC * (pGen->Free_18.e45.TexHeight_6E + 1) * (pGen->Free_18.e45.TexWidth_6C + 1));
    v71 = 4 * (pGen->Free_18.e45.TexHeight_6E + 1) * (pGen->Free_18.e45.TexWidth_6C + 1);
    DCStoreRange_nullsub(pGen->Free_18.e45.pPosBuf_78, v71);
    DCStoreRange_nullsub(pGen->Free_18.e45.pSpdBuf_7C, v71);
    DCStoreRange_nullsub(pGen->Free_18.e45.pDisplayList_88, pGen->Free_18.e45.Dpl_size_8C);
    return pGen;
  }
  else
  {
LABEL_6:
    cLog::err_nullsubver(0, 0, "Eg42:not mem");
    PushEspgen(pGen);
    return 0;
  }
}

//======================================================================
// Espgen42_Destruct
// FO: 0x0020D250 | RVA: 0x0020DE50 | VA: 0x0060DE50 | address: VERIFIED
// 1.1.0 FO: 0x0020D380 | RVA: 0x0020DF80 | VA: 0x0060DF80 | code: same
// called by: nobody found
//======================================================================
void Espgen42_Destruct(cEspgen *pGen)
{
  if ( pGen->Free_18.e43.Dpl_size_78 )
  {
    Mem_free(pGen->Free_18.e45.pPosBuf_78);
    pGen->Free_18.e43.Dpl_size_78 = 0;
  }
  if ( pGen->Free_18.e10.pSct_7C )
  {
    Mem_free(pGen->Free_18.e10.pSct_7C);
    pGen->Free_18.e10.pSct_7C = 0;
  }
  if ( pGen->Free_18.e00.pSct_84 )
  {
    Mem_free(pGen->Free_18.e00.pSct_84);
    pGen->Free_18.e00.pSct_84 = 0;
  }
  if ( pGen->Free_18.e45.pNorBuf_80 )
  {
    Mem_free(pGen->Free_18.e45.pNorBuf_80);
    pGen->Free_18.e45.pNorBuf_80 = 0;
  }
  if ( pGen->Free_18.e45.pDisplayList_88 )
  {
    Mem_free(pGen->Free_18.e45.pDisplayList_88);
    pGen->Free_18.e45.pDisplayList_88 = 0;
  }
  g_pWater = 0;
}

//======================================================================
// Espgen42_SetFreeWork
// FO: 0x0020D310 | RVA: 0x0020DF10 | VA: 0x0060DF10 | address: VERIFIED
// 1.1.0 FO: 0x0020D440 | RVA: 0x0020E040 | VA: 0x0060E040 | code: same
// called by: nobody found
//======================================================================
BOOL Espgen42_SetFreeWork(
        cEspgen *pGen,
        cEspSeqTbl *pSeq,
        cEspSeqHead *pSeqHed,
        cModel *pMod,
        uint32_t Null_parts_no,
        Mtx pMat,
        Vec *pOffset,
        Vec *pAng,
        ESPSEQ_CONTROL *pSct)
{
  uint32_t estCall;
  uint8_t hitType;
  uint8_t estCall2;
  uint8_t v13;
  uint32_t width;
  float wave_ratio;
  float v16;
  Vec dst;

  estCall = 0x40;
  width = 0x40;
  if ( !EspGetTexObj(0xFEu, 0) )
  {
    cLog::err_nullsubver(0, 0, "Espgen42 : WaterTex(0xfe) not found!");
    return 0;
  }
  hitType = pSeq->hitType_FC;
  if ( hitType )
  {
    width = hitType;
    if ( hitType > 0xB8u )
      width = 0xB8;
  }
  estCall2 = pSeq->estCall_FD;
  if ( estCall2 )
  {
    estCall = estCall2;
    if ( estCall2 > 0xB8u )
      estCall = 0xB8;
  }
  if ( (width & 7) != 0 )
    width -= width & 7;
  if ( (estCall & 7) != 0 )
    estCall -= estCall & 7;
  wave_ratio = 1.0 - (double)pSeq->seType_FD / 255.0;
  PSVECScale(&pSeq->Ang_58, &dst, 0.017444445);
  if ( !SetWaterWork(pGen, &pSeq->Pos_C, &dst, width, estCall, pSeq->Size_base_x_88, wave_ratio) )
    return 0;
  pGen->Free_18.e02.PathScale_90.y = *(float *)&pSeq->Col_start_r_9C;
  pGen->Free_18.e45.Amb_98.r = (int)(pSeq->Col_d_r_A0 * 255.0);
  pGen->Free_18.e45.Amb_98.g = (int)(pSeq->Col_d_g_A4 * 255.0);
  pGen->Free_18.e45.Amb_98.b = (int)(pSeq->Col_d_b_A8 * 255.0);
  pGen->Free_18.e45.Amb_98.a = (int)(255.0 * pSeq->Col_d_a_AC);
  v13 = pSeq->Work8[0];
  pGen->Free_18.e02.PathFlg_9C = v13;
  if ( v13 == 2 )
  {
    v16 = 0.5 - (double)pSeq->Work8[1] * 0.004999999888241291;
    pGen->Free_18.e45.Prm_a_A4 = v16;
    if ( v16 > 0.5 )
      pGen->Free_18.e45.Prm_a_A4 = 0.5;
    if ( pGen->Free_18.e45.Prm_a_A4 < 0.0 )
      pGen->Free_18.e45.Prm_a_A4 = 0.0;
    pGen->Free_18.e45.Prm_dmp_A8 = 0.9900000095367432 - (double)(uint8_t)pSeq->Work8[2] * 0.001000000047497451;
  }
  pGen->Free_18.e45.Spec_Tex_9E = pSeq->Tex_id_2;
  pGen->Free_18.e45.Shimmer_pow1_A0 = pSeq->Work32[0];
  pGen->Free_18.e45.Shimmer_pow2_A2 = pSeq->Work32[1];
  pGen->Free_18.e02.pad01_9D = pSeq->Work8[3];
  g_pWater = pGen;
  if ( (pG->Flags_STOP_0_170 & SPF_WATER) == 0 )
    Espgen42MoveTbl_856[pGen->Rno0_14](pGen);
  return 1;
}

//======================================================================
// Espgen42_TransSub
// FO: 0x0020D6B0 | RVA: 0x0020E2B0 | VA: 0x0060E2B0 | address: VERIFIED
// 1.1.0 FO: 0x0020D7E0 | RVA: 0x0020E3E0 | VA: 0x0060E3E0 | code: same
// address taken by: Espgen42_Trans
//======================================================================
void Espgen42_TransSub(cEspgen *pGen)
{
  uint8_t Be_flg;
  GLOBAL_WK *game;
  double z_low;
  double v4;
  char *tev_stage2;
  GXTexCoordID tex_coord2;
  GXTexMapID texmap;
  GXTexObj *TexObj;
  u8 tev_stage3;
  uint8_t *pDisplayList;
  u16 nverts;
  float zT;
  void *dest;
  void *desta;
  struct cModel pMod;
  Vec vec2;
  Vec vec3;
  float ab[3][4];
  float ab2[3][4];
  float m[3][4];
  float xPose[3][4];
  float dst[3][4];
  float src[4];
  GXTexObj v24;

  Be_flg = pGen->Be_flg_10;
  if ( (Be_flg & 1) != 0 && (Be_flg & 2) == 0 )
  {
    game = pG;
    pG->Trans_184.tev_stage_0 = 0;
    game->Trans_184.texmap_4 = 0;
    game->Trans_184.tex_coord_8 = 0;
    CameraCurrentProjection();
    GXSetCullMode((GXCullMode)0);
    GXSetZMode(1, (GXCompare)3, 1);
    cModel::cModel(&pMod);
    PSMTXIdentity(pMod.mat_C);
    vec2.x = 0.0;
    vec2.y = 0.0;
    vec2.z = 0.0;
    vec3.x = 10000.0;
    vec3.y = 10000.0;
    vec3.z = 10000.0;
    cLightInfo::init2(&pMod.LightInfo_164, 1u, 0, &vec2, &vec3, 0x10u);
    pMod.pos_94.x = pGen->Free_18.e45.Wld_mat_C[0][3];
    pMod.pos_94.y = pGen->Free_18.e45.Wld_mat_C[1][3];
    pMod.pos_94.z = pGen->Free_18.e45.Wld_mat_C[2][3];
    cLightMgr::setCloth(&LightMgr, &pMod, 5u);
    commonWaterLightSet(pMod.LightInfo_164.pLight_30, 5, pGen->Free_18.e45.Amb_98.a);
    GXSetChanMatColor((GXChannelID)4, (GXColor)0xFFFFFFFF);
    GXSetChanAmbColor((GXChannelID)4, pGen->Free_18.e45.Amb_98);
    PSMTXConcat(pG->Camera_74.v_mat_30, (const float (*)[4])&pGen->Free_18.e43.Wld_mat_0[0][3], ab);
    PSMTXCopy((const float (*)[4])&pGen->Free_18.e43.Wld_mat_0[0][3], dst);
    dst[1][1] = pGen->Free_18.e45.Size_74 * 0.05000000074505806 + 100.0;
    PSMTXConcat(pG->Camera_74.v_mat_30, dst, dst);
    PSMTXInverse(dst, xPose);
    PSMTXTranspose(xPose, xPose);
    GXLoadNrmMtxImm(xPose, 0);
    GXLoadPosMtxImm(ab, 0);
    GXSetCurrentMtx(0);
    GXSetBlendMode(GX_BM_BLEND, GX_BL_SRCALPHA, GX_BL_INVSRCALPHA, GX_LO_CLEAR);
    dest = (void *)GetDrawTmpBufAddr(0xE);
    if ( dest )
    {
      LODWORD(vec3.z) = (int)Screen.width;
      GXSetTexCopySrc(0, 0, LOWORD(vec3.z), (int)Screen.height);
      LODWORD(vec3.z) = (uint32_t)(int64_t)Screen.height >> 1;
      z_low = (double)SLODWORD(vec3.z);
      *(uint64_t *)&vec3.y = (int64_t)Screen.width;
      GXSetTexCopyDst(LODWORD(vec3.y) >> 1, (int)(z_low - 56.0), (GXTexFmt)6, 1);
      j_j_GXCopyTex(dest, 0, 0);
      GXPixModeSync_nullsub();
      GXInvalidateTexAll_nullsub();
      LODWORD(vec3.z) = (uint32_t)(int64_t)Screen.height >> 1;
      v4 = (double)SLODWORD(vec3.z);
      *(uint64_t *)&vec3.y = (int64_t)Screen.width;
      j_j_GXInitTexObj(&v24, dest, LODWORD(vec3.y) >> 1, (int)(v4 - 56.0), (GXTexFmt)6, 8, 0, 0, 0, 0x64);
      GXLoadTexObj(&v24, game->Trans_184.texmap_4);
      C_MTXLightPerspective(m, pG->Camera_74.CamPoint_A4.Fovy_1C, 1.3333334, 0.5, -0.66666669, 0.5, 0.5);
      PSMTXConcat(m, ab, ab2);
      GXLoadTexMtxImm(ab2[0], 0x1Eu, (GXTexMtxType)0);
      GXSetTexCoordGen2(game->Trans_184.tex_coord_8, (GXTexGenType)0, (GXTexGenSrc)0, 0x1Eu);
      GXSetTevColor((GXTevRegID)1, pGen->Free_18.e45.Color_94);
      GXSetTevOrder(game->Trans_184.tev_stage_0, game->Trans_184.tex_coord_8, game->Trans_184.texmap_4, (GXChannelID)4);
      GXSetTevColorIn_nullsub(
        game->Trans_184.tev_stage_0,
        (GXTevColorArg)0xF,
        (GXTevColorArg)2,
        (GXTevColorArg)8,
        (GXTevColorArg)0xF);
      if ( pGen->Free_18.e45.Refrect_type_9D <= 0 )
        GXSetTevColorOp(game->Trans_184.tev_stage_0, (GXTevOp)0, (GXTevBias)0, (GXTevScale)0, 1u, (GXTevRegID)0);
      else
        GXSetTevColorOp(game->Trans_184.tev_stage_0, (GXTevOp)0, (GXTevBias)0, (GXTevScale)2, 1u, (GXTevRegID)0);
      GXSetTevAlphaIn_nullsub(
        game->Trans_184.tev_stage_0,
        (GXTevAlphaArg)7,
        (GXTevAlphaArg)7,
        (GXTevAlphaArg)7,
        (GXTevAlphaArg)5);
      GXSetTevAlphaOp(game->Trans_184.tev_stage_0, (GXTevOp)0, (GXTevBias)0, (GXTevScale)0, 1u, (GXTevRegID)0);
      tev_stage2 = (char *)game->Trans_184.tev_stage_0;
      ++game->Trans_184.texmap_4;
      ++game->Trans_184.tex_coord_8;
      desta = tev_stage2;
      game->Trans_184.tev_stage_0 = (GXTevStageID)(tev_stage2 + 1);
      LODWORD(vec3.z) = pGen->Free_18.e45.Refrect_type_9D;
      zT = (float)SLODWORD(vec3.z);
      GXQueueFloatDataCommand(0, zT);
      j_j_GXInitEspTexObj(
        &v24,
        (int)pGen->Free_18.e45.pTexBuf_90,
        pGen->Free_18.e45.TexWidth_6C,
        pGen->Free_18.e45.TexHeight_6E,
        1,
        0,
        0,
        0,
        dword_8584A4);
      GXLoadTexObj(&v24, game->Trans_184.texmap_4);
      GXSetNumIndStages(1u);
      GXSetTexCoordGen2(game->Trans_184.tex_coord_8, (GXTexGenType)1, (GXTexGenSrc)4, 0x3Cu);
      GXSetIndTexOrder((GXIndTexStageID)0, game->Trans_184.tex_coord_8, game->Trans_184.texmap_4);
      GXSetIndTexCoordScale_nullsub((GXIndTexStageID)0, (GXIndTexScale)0, (GXIndTexScale)0);
      SetIndMtx(&pGen->Free_18);
      GXSetTevIndWarp((GXTevStageID)desta, (GXIndTexStageID)0, 1, 0, (GXIndTexMtxID)1);
      tex_coord2 = ++game->Trans_184.tex_coord_8;
      texmap = ++game->Trans_184.texmap_4;
      if ( pGen->Free_18.e45.Refrect_type_9D > 1 )
      {
        GXSetTevOrder(game->Trans_184.tev_stage_0, tex_coord2, texmap, (GXChannelID)4);
        GXSetTevColorIn_nullsub(
          game->Trans_184.tev_stage_0,
          (GXTevColorArg)0xF,
          (GXTevColorArg)0,
          (GXTevColorArg)0,
          (GXTevColorArg)0xF);
        GXSetTevColorOp(game->Trans_184.tev_stage_0, (GXTevOp)0, (GXTevBias)0, (GXTevScale)2, 1u, (GXTevRegID)0);
        GXSetTevAlphaIn_nullsub(
          game->Trans_184.tev_stage_0,
          (GXTevAlphaArg)7,
          (GXTevAlphaArg)7,
          (GXTevAlphaArg)7,
          (GXTevAlphaArg)5);
        GXSetTevAlphaOp(game->Trans_184.tev_stage_0, (GXTevOp)0, (GXTevBias)0, (GXTevScale)0, 1u, (GXTevRegID)0);
        ++game->Trans_184.texmap_4;
        ++game->Trans_184.tev_stage_0;
        texmap = game->Trans_184.texmap_4;
        tex_coord2 = ++game->Trans_184.tex_coord_8;
      }
      if ( pGen->Free_18.e45.Refrect_type_9D > 2 )
      {
        GXSetTevOrder(game->Trans_184.tev_stage_0, tex_coord2, texmap, (GXChannelID)4);
        GXSetTevColorIn_nullsub(
          game->Trans_184.tev_stage_0,
          (GXTevColorArg)0xF,
          (GXTevColorArg)0,
          (GXTevColorArg)0,
          (GXTevColorArg)0xF);
        GXSetTevColorOp(game->Trans_184.tev_stage_0, (GXTevOp)0, (GXTevBias)0, (GXTevScale)2, 1u, (GXTevRegID)0);
        GXSetTevAlphaIn_nullsub(
          game->Trans_184.tev_stage_0,
          (GXTevAlphaArg)7,
          (GXTevAlphaArg)7,
          (GXTevAlphaArg)7,
          (GXTevAlphaArg)5);
        GXSetTevAlphaOp(game->Trans_184.tev_stage_0, (GXTevOp)0, (GXTevBias)0, (GXTevScale)0, 1u, (GXTevRegID)0);
        ++game->Trans_184.tev_stage_0;
        ++game->Trans_184.texmap_4;
        ++game->Trans_184.tex_coord_8;
      }
      TexObj = EspGetTexObj(pGen->Free_18.e45.Spec_Tex_9E, 0);
      if ( !TexObj )
      {
        cLog::err_nullsubver(0, 0, "Espgen42 : TexId[%x] invalid.", pGen->Free_18.e45.Spec_Tex_9E);
        TexObj = Specular;
      }
      GXLoadTexObj(TexObj, game->Trans_184.texmap_4);
      PSMTXCopy(pG->Camera_74.v_mat_30, (float (*)[4])src);
      PSMTXInverse((const float (*)[4])src, (float (*)[4])src);
      PSMTXTranspose((const float (*)[4])src, (float (*)[4])src);
      PSMTXScale(ab2, 1.0, -0.5, 0.0);
      PSMTXTrans(m, 0.5, 0.5, 1.0);
      PSMTXConcat(ab2, (const float (*)[4])src, (float (*)[4])src);
      PSMTXConcat(m, (const float (*)[4])src, (float (*)[4])src);
      GXLoadTexMtxImm(src, 0x21u, (GXTexMtxType)0);
      GXSetTexCoordGen2(game->Trans_184.tex_coord_8, (GXTexGenType)0, (GXTexGenSrc)1, 0x21u);
      GXSetTevOrder(game->Trans_184.tev_stage_0, game->Trans_184.tex_coord_8, game->Trans_184.texmap_4, (GXChannelID)4);
      GXSetTevColorIn_nullsub(
        game->Trans_184.tev_stage_0,
        (GXTevColorArg)0xF,
        (GXTevColorArg)0xA,
        (GXTevColorArg)9,
        (GXTevColorArg)0);
      GXSetTevColorOp(game->Trans_184.tev_stage_0, (GXTevOp)0, (GXTevBias)0, (GXTevScale)0, 1u, (GXTevRegID)0);
      GXSetTevAlphaIn_nullsub(
        game->Trans_184.tev_stage_0,
        (GXTevAlphaArg)7,
        (GXTevAlphaArg)7,
        (GXTevAlphaArg)7,
        (GXTevAlphaArg)5);
      GXSetTevAlphaOp(game->Trans_184.tev_stage_0, (GXTevOp)0, (GXTevBias)0, (GXTevScale)0, 1u, (GXTevRegID)0);
      ++game->Trans_184.tev_stage_0;
      tev_stage3 = game->Trans_184.tev_stage_0;
      ++game->Trans_184.texmap_4;
      ++game->Trans_184.tex_coord_8;
      GXSetNumTevStages(tev_stage3);
      GXSetNumTexGens(game->Trans_184.tex_coord_8);
      GXClearVtxDesc();
      GXSetVtxDesc(GX_VA_POS, (GXAttrType)3);
      GXSetVtxDesc(GX_VA_NRM, (GXAttrType)3);
      GXSetVtxDesc(GX_VA_TEX0, (GXAttrType)1);
      GXSetVtxAttrFmt(GX_VTXFMT0, GX_VA_POS, (GXCompCnt)1, (GXCompType)4, 0);
      GXSetVtxAttrFmt(GX_VTXFMT0, GX_VA_NRM, (GXCompCnt)0, (GXCompType)4, 0);
      GXSetVtxAttrFmt(GX_VTXFMT0, GX_VA_TEX0, (GXCompCnt)1, (GXCompType)4, 0);
      GXSetArray(GX_VA_POS, pGen->Free_18.e45.pHeightBuf_84, 0xCu);
      GXSetArray(GX_VA_NRM, pGen->Free_18.e45.pNorBuf_80, 0xCu);
      pDisplayList = pGen->Free_18.e45.pDisplayList_88;
      nverts = 2 * pGen->Free_18.e45.TexHeight_6E * (pGen->Free_18.e45.TexWidth_6C + 1);
      LODWORD(vec3.z) = &pDisplayList[0x10 * pGen->Free_18.e45.TexHeight_6E * (pGen->Free_18.e45.TexWidth_6C + 1)];
      GXSetArray(GX_VA_TEX0, pDisplayList, 8u);
      GXEnqueueCommand2(SLODWORD(vec3.z));
      GXBegin(GX_TRIANGLESTRIP, GX_VTXFMT0, nverts);
      GXEnd(0x36);
      GXEnqueueCommand2(0);
      GXSetNumTevStages(1u);
      GXSetNumTexGens(0);
      GXSetNumIndStages(0);
      GXSetTevDirect_nullsub((GXTevStageID)0);
      GXSetTevDirect_nullsub((GXTevStageID)1);
    }
  }
}

//======================================================================
// GetWaterWork
// FO: 0x0020E300 | RVA: 0x0020EF00 | VA: 0x0060EF00 | address: VERIFIED
// 1.1.0 FO: 0x0020E430 | RVA: 0x0020F030 | VA: 0x0060F030 | code: same
// called by: nobody found
//======================================================================
cEspgen *GetWaterWork(Vec *pos, Vec *ang, uint32_t width, uint32_t height, float size, float wave_ratio)
{
  cEspgen *espgen;
  cEspgen *espgen2;
  cEspgen *ppEspgen;

  ppEspgen = espgen;
  if ( !PullEspgen(&ppEspgen) )
  {
    cLog::err_nullsubver(0, 0, "Espgen42 : work pull failed");
    return 0;
  }
  if ( !SetWaterWork(ppEspgen, pos, ang, width, height, size, wave_ratio) )
    return 0;
  espgen2 = ppEspgen;
  ppEspgen->Free_18.e02.PathScale_90.y = NAN;
  espgen2->Free_18.e02.PathScale_90.z = -2.3419433e38;
  return ppEspgen;
}
// 20F033: variable 'v6' is possibly undefined

//======================================================================
// Espgen42_Trans
// FO: 0x0020E3A0 | RVA: 0x0020EFA0 | VA: 0x0060EFA0 | address: VERIFIED
// 1.1.0 FO: 0x0020E4D0 | RVA: 0x0020F0D0 | VA: 0x0060F0D0 | code: same
// called by: nobody found
//======================================================================
void Espgen42_Trans(cEspgen *pGen)
{
  uint8_t Be_flg;

  Be_flg = pGen->Be_flg_10;
  if ( (Be_flg & 1) != 0 && (Be_flg & 2) == 0 )
    AddOtDirect(OT_TYPE_EFFECT, pGen, (OT_FUNC *)Espgen42_TransSub, 1u, 0x80u, 0.0, 0);
}

//======================================================================
// dynInit_flt_8584A8_plusPi_6FD590
// FO: 0x006FC990 | RVA: 0x006FD590 | VA: 0x00AFD590 | address: VERIFIED
// 1.1.0 FO: 0x006FDCE0 | RVA: 0x006FE8E0 | VA: 0x00AFE8E0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_8584A8_plusPi_6FD590()
{
  flt_8584A8 = flt_8037A8 + 3.141592741012573;
}

