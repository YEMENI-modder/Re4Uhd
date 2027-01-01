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
void __cdecl EspWaterInit()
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
//======================================================================
void __usercall AddWaterPowerSub(cEspgen *pGen@<esi>)
{
  uint8_t Id_11; // al
  double x; // st7
  double z; // st6
  double v4; // st5
  unsigned int v5; // edi
  unsigned int v6; // eax
  unsigned int v7; // edx
  unsigned int v8; // ecx
  double v9; // st6
  int i; // edi
  ESPSEQ_CONTROL *pSct_7C; // edx
  double v12; // st7
  double v13; // st6
  double v14; // st5
  unsigned int v15; // edi
  unsigned int v16; // eax
  unsigned int v17; // edx
  unsigned int v18; // ecx
  double v19; // st6
  int j; // edi
  ESPSEQ_CONTROL *Dpl_size_78; // edx
  unsigned int v22; // [esp+Ch] [ebp-20h]
  unsigned int TexHeight_6E; // [esp+14h] [ebp-18h]
  float v24; // [esp+18h] [ebp-14h]
  float v25; // [esp+18h] [ebp-14h]
  Vec src; // [esp+1Ch] [ebp-10h] BYREF

  Id_11 = pGen->Id_11;
  if ( Id_11 == 0x42 )
  {
    src = Chk_pos;
    PSMTXMultVec((const float (*)[4])pGen->Free_18.e00.Mat_1C[2], &src, &src);
    x = src.x;
    if ( (double)-(pGen->Free_18.e45.TexWidth_6C >> 1) <= src.x )
    {
      z = src.z;
      TexHeight_6E = pGen->Free_18.e45.TexHeight_6E;
      if ( (double)-(TexHeight_6E >> 1) <= src.z && (double)(pGen->Free_18.e45.TexWidth_6C >> 1) >= x )
      {
        v4 = (double)(pGen->Free_18.e45.TexHeight_6E >> 1);
        if ( v4 >= z )
        {
          v5 = (__int64)(z + v4);
          v6 = 0;
          v7 = (__int64)(x + (double)(pGen->Free_18.e45.TexWidth_6C >> 1));
          v8 = v7 + v5 * (pGen->Free_18.e45.TexWidth_6C + 1);
          v24 = 1.0;
          if ( v7 > 1 && v5 > 1 && v7 < (unsigned int)pGen->Free_18.e45.TexWidth_6C - 2 && v5 < TexHeight_6E - 2 )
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
              if ( v6 < pGen->Free_18.e45.TexHeight_6E * (unsigned int)pGen->Free_18.e45.TexWidth_6C )
              {
                if ( (pG->frameCounter_530C & 1) != 0 )
                  pSct_7C = pGen->Free_18.e10.pSct_7C;
                else
                  pSct_7C = (ESPSEQ_CONTROL *)pGen->Free_18.e43.Dpl_size_78;
                *((float *)&pSct_7C->flags_0 + v6) = v9 * v24 + *((float *)&pSct_7C->flags_0 + v6);
              }
            }
          }
        }
      }
    }
  }
  else if ( Id_11 == 0x45 )
  {
    src = Chk_pos;
    PSMTXMultVec((const float (*)[4])pGen->Free_18.e00.Mat_1C[2], &src, &src);
    v12 = src.x;
    if ( (double)-(pGen->Free_18.e45.TexWidth_6C >> 1) <= src.x )
    {
      v13 = src.z;
      v22 = pGen->Free_18.e45.TexHeight_6E;
      if ( (double)-(v22 >> 1) <= src.z && (double)(pGen->Free_18.e45.TexWidth_6C >> 1) >= v12 )
      {
        v14 = (double)(pGen->Free_18.e45.TexHeight_6E >> 1);
        if ( v14 >= v13 )
        {
          v15 = (__int64)(v13 + v14);
          v16 = 0;
          v17 = (__int64)(v12 + (double)(pGen->Free_18.e45.TexWidth_6C >> 1));
          v18 = v17 + v15 * (pGen->Free_18.e45.TexWidth_6C + 1);
          v25 = 1.0;
          if ( v17 > 1 && v15 > 1 && v17 < (unsigned int)pGen->Free_18.e45.TexWidth_6C - 2 && v15 < v22 - 2 )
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
              if ( v16 < pGen->Free_18.e45.TexWidth_6C * (unsigned int)pGen->Free_18.e45.TexHeight_6E )
              {
                if ( (pG->frameCounter_530C & 1) != 0 )
                  Dpl_size_78 = pGen->Free_18.e10.pSct_7C;
                else
                  Dpl_size_78 = (ESPSEQ_CONTROL *)pGen->Free_18.e43.Dpl_size_78;
                *((float *)&Dpl_size_78->flags_0 + v16) = v19 * v25 + *((float *)&Dpl_size_78->flags_0 + v16);
              }
            }
          }
        }
      }
    }
  }
}
// 85845C: using guessed type float Add_power;

//======================================================================
// AddWaterPower
// FO: 0x0020B080 | RVA: 0x0020BC80 | VA: 0x0060BC80 | address: VERIFIED
// 1.1.0 FO: 0x0020B1B0 | RVA: 0x0020BDB0 | VA: 0x0060BDB0 | code: same
// called by: EspPlWaterCall, PlWaterProc, cEmMine::setBomb, cEsp4d::move, cObj01::move00, cObj09::move, cObjEgg::explode, cObjGreFire::explode (+17 more)
//======================================================================
void __cdecl AddWaterPower(Vec *pos, float pow)
{
  float x; // ecx
  float y; // edx
  float z; // eax
  uint8_t Be_flg_10; // al
  uint8_t v6; // al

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
      Be_flg_10 = g_pWater->Be_flg_10;
      if ( (Be_flg_10 & 1) != 0 && (Be_flg_10 & 2) == 0 )
        AddWaterPowerSub(g_pWater);
    }
    if ( g_pWater45 )
    {
      v6 = g_pWater45->Be_flg_10;
      if ( (v6 & 1) != 0 && (v6 & 2) == 0 )
        AddWaterPowerSub(g_pWater45);
    }
  }
}
// 85845C: using guessed type float Add_power;

//======================================================================
// GetWaterHeightSub
// FO: 0x0020B130 | RVA: 0x0020BD30 | VA: 0x0060BD30 | address: VERIFIED
// 1.1.0 FO: 0x0020B260 | RVA: 0x0020BE60 | VA: 0x0060BE60 | code: same
// called by: GetWaterHeight
//======================================================================
void __usercall GetWaterHeightSub(cEspgen *pGen@<ecx>)
{
  uint8_t Id_11; // al
  double z; // st7
  double v4; // st6
  Vec src; // [esp+8h] [ebp-10h] BYREF

  Id_11 = pGen->Id_11;
  if ( Id_11 == 0x42 )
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
    if ( Id_11 != 0x45 )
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
void __cdecl Espgen42SetNoWater(BOOL flg)
{
  g_bNoWater = flg;
}

//======================================================================
// GetWaterHeight
// FO: 0x0020B390 | RVA: 0x0020BF90 | VA: 0x0060BF90 | address: VERIFIED
// 1.1.0 FO: 0x0020B4C0 | RVA: 0x0020C0C0 | VA: 0x0060C0C0 | code: same
// called by: CameraControl::Move, CheckInWater, EspPlWaterCall, PlWepHitCheck2, cEm24::move, cEm27::move, cEm2d::move, cEsp0c::SetFreeWork (+35 more)
//======================================================================
BOOL __cdecl GetWaterHeight(Vec *pos, float *Ret)
{
  BOOL result; // eax
  float x; // ecx
  float y; // edx
  cEspgen *v5; // eax
  uint8_t Be_flg_10; // dl
  uint8_t v7; // cl
  uint8_t v8; // cl
  Vec src; // [esp+4h] [ebp-10h] BYREF

  if ( (pG->Flags_STATUS_0_501C[0] & STA_WATER_ALIVE) == 0 || g_bNoWater )
    return 0;
  x = pos->x;
  Height_ret = -100000000.0;
  y = pos->y;
  Chk_pos.z = pos->z;
  v5 = g_pWater45;
  Height_find = 0;
  Chk_pos.x = x;
  Chk_pos.y = y;
  if ( g_pWater )
  {
    Be_flg_10 = g_pWater->Be_flg_10;
    if ( (Be_flg_10 & 1) == 0 || (Be_flg_10 & 2) != 0 )
    {
      if ( g_pWater45 )
      {
        v7 = g_pWater45->Be_flg_10;
        if ( (v7 & 1) == 0 || (v7 & 2) != 0 )
          return 0;
      }
    }
    if ( (g_pWater->Be_flg_10 & 1) != 0 && (Be_flg_10 & 2) == 0 )
    {
      GetWaterHeightSub(g_pWater);
      v5 = g_pWater45;
    }
  }
  if ( v5 )
  {
    v8 = v5->Be_flg_10;
    if ( (v8 & 1) != 0 && (v8 & 2) == 0 )
    {
      if ( (v5->Free_18.e45.flag_B0 & 1) != 0 )
      {
        GetWaterHeightSub(v5);
      }
      else
      {
        src.x = 0.0;
        src.y = 0.0;
        src.z = 0.0;
        PSMTXMultVec((const float (*)[4])&v5->Free_18.e43.Wld_mat_0[0][3], &src, &src);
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
//======================================================================
void __usercall GetWaterCrossPosSub(cEspgen *pGen@<esi>)
{
  uint8_t Id_11; // al
  float scale; // [esp+4h] [ebp-2Ch]
  float v3; // [esp+4h] [ebp-2Ch]
  Vec b; // [esp+8h] [ebp-28h] BYREF
  Vec ab; // [esp+14h] [ebp-1Ch] BYREF
  Vec src; // [esp+20h] [ebp-10h] BYREF

  Id_11 = pGen->Id_11;
  if ( Id_11 == 0x42 )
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
  else if ( Id_11 == 0x45 )
  {
    PSVECSubtract(&Cross_Chk_dest, &Cross_Chk_pos, &b);
    src.z = 0.0;
    src.y = 0.0;
    src.x = 0.0;
    PSMTXMultVec((const float (*)[4])&pGen->Free_18.e43.Wld_mat_0[0][3], &src, &src);
    v3 = (src.y - Cross_Chk_pos.y) / (Cross_Chk_dest.y - Cross_Chk_pos.y);
    if ( v3 >= 0.0 )
    {
      PSVECScale(&b, &b, v3);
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
BOOL __cdecl GetWaterCrossPos(Vec *pos, Vec *dir, Vec *Ret)
{
  float z; // edx
  cEspgen *v5; // edi
  uint8_t Be_flg_10; // al
  uint8_t v7; // cl
  uint8_t v8; // al
  float y; // edx
  float v10; // ecx

  if ( (pG->Flags_STATUS_0_501C[0] & STA_WATER_ALIVE) == 0 || 0.0 == dir->x && 0.0 == dir->y && dir->z == 0.0 )
    return 0;
  Cross_Chk_pos.x = pos->x;
  Cross_Chk_pos.y = pos->y;
  z = pos->z;
  Cross_find = 0;
  Cross_Chk_pos.z = z;
  PSVECAdd(pos, dir, &Cross_Chk_dest);
  v5 = g_pWater45;
  if ( g_pWater )
  {
    Be_flg_10 = g_pWater->Be_flg_10;
    if ( (Be_flg_10 & 1) == 0 || (Be_flg_10 & 2) != 0 )
    {
      if ( g_pWater45 )
      {
        v7 = g_pWater45->Be_flg_10;
        if ( (v7 & 1) == 0 || (v7 & 2) != 0 )
          return 0;
      }
    }
    if ( (g_pWater->Be_flg_10 & 1) != 0 && (Be_flg_10 & 2) == 0 )
    {
      GetWaterCrossPosSub(g_pWater);
      v5 = g_pWater45;
    }
  }
  if ( v5 )
  {
    v8 = v5->Be_flg_10;
    if ( (v8 & 1) != 0 && (v8 & 2) == 0 )
      GetWaterCrossPosSub(v5);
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
void __cdecl Espgen42_Move00(cEspgen *pGen)
{
  double v2; // st7
  unsigned int TexWidth_6C; // ebx
  char *pTexBuf_90; // eax
  double v5; // st6
  bool v6; // zf
  float *pSpdBuf_7C; // edi
  int v8; // ecx
  unsigned int v9; // ebx
  double v10; // st7
  int v11; // eax
  unsigned int v12; // edi
  int v13; // eax
  float *v14; // ebx
  float *v15; // eax
  int v16; // ecx
  Vec *v17; // eax
  float *v18; // edi
  double v19; // st6
  int v20; // ecx
  int v21; // ecx
  int v22; // edi
  int v23; // edx
  int v24; // eax
  float *v25; // edi
  float *v26; // ebx
  unsigned __int8 v27; // al
  double v28; // st7
  Vec *pHeightBuf_84; // eax
  float *v30; // edi
  double v31; // st6
  int v32; // ecx
  bool v33; // cc
  int v34; // edi
  int v35; // [esp+Ch] [ebp-98h]
  float v36; // [esp+10h] [ebp-94h]
  float v37; // [esp+14h] [ebp-90h]
  float v38; // [esp+18h] [ebp-8Ch]
  unsigned int v39; // [esp+1Ch] [ebp-88h]
  float v40; // [esp+20h] [ebp-84h]
  float Prm_a_A4; // [esp+24h] [ebp-80h]
  int v42; // [esp+28h] [ebp-7Ch]
  float v43; // [esp+2Ch] [ebp-78h]
  int v44; // [esp+30h] [ebp-74h]
  float v45; // [esp+34h] [ebp-70h]
  float v46; // [esp+38h] [ebp-6Ch]
  int v47; // [esp+38h] [ebp-6Ch]
  int v48; // [esp+3Ch] [ebp-68h]
  int v49; // [esp+3Ch] [ebp-68h]
  float v50; // [esp+40h] [ebp-64h]
  float v51; // [esp+40h] [ebp-64h]
  int v52; // [esp+44h] [ebp-60h]
  int v53; // [esp+48h] [ebp-5Ch]
  float *v54; // [esp+4Ch] [ebp-58h]
  int v55; // [esp+50h] [ebp-54h]
  float v56; // [esp+54h] [ebp-50h]
  float v57; // [esp+54h] [ebp-50h]
  float v58; // [esp+5Ch] [ebp-48h]
  float v59; // [esp+5Ch] [ebp-48h]
  int v60; // [esp+60h] [ebp-44h]
  int v61; // [esp+64h] [ebp-40h]
  int v62; // [esp+68h] [ebp-3Ch]
  float *v63; // [esp+6Ch] [ebp-38h]
  float *v64; // [esp+70h] [ebp-34h]
  float v65; // [esp+74h] [ebp-30h]
  unsigned int v66; // [esp+74h] [ebp-30h]
  GXTexObj *a1; // [esp+78h] [ebp-2Ch]
  float v68; // [esp+7Ch] [ebp-28h]
  int v69; // [esp+80h] [ebp-24h]
  int v70; // [esp+80h] [ebp-24h]
  int v71; // [esp+84h] [ebp-20h]
  int v72; // [esp+84h] [ebp-20h]
  float *v73; // [esp+88h] [ebp-1Ch]
  float v74; // [esp+88h] [ebp-1Ch]
  float v75; // [esp+88h] [ebp-1Ch]
  float *v76; // [esp+88h] [ebp-1Ch]
  float v77; // [esp+88h] [ebp-1Ch]
  float v78; // [esp+88h] [ebp-1Ch]
  int ptn_no_4; // [esp+90h] [ebp-14h]
  float ptn_no_4a; // [esp+90h] [ebp-14h]
  float ptn_no_4b; // [esp+90h] [ebp-14h]
  float ptn_no_4c; // [esp+90h] [ebp-14h]
  float v83; // [esp+94h] [ebp-10h]
  float v84; // [esp+94h] [ebp-10h]
  float v85; // [esp+98h] [ebp-Ch]
  float v86; // [esp+98h] [ebp-Ch]
  float v87; // [esp+98h] [ebp-Ch]
  float v88; // [esp+98h] [ebp-Ch]
  float v89; // [esp+98h] [ebp-Ch]
  unsigned int v90; // [esp+9Ch] [ebp-8h]
  int v91; // [esp+9Ch] [ebp-8h]
  float *pPosBuf_78; // [esp+A0h] [ebp-4h]
  unsigned int v93; // [esp+A0h] [ebp-4h]
  int v94; // [esp+A0h] [ebp-4h]
  int pGena; // [esp+ACh] [ebp+8h]

  flt_8584BC = pG->deltaTime_70 + flt_8584BC;
  v2 = flt_8584BC;
  if ( flt_8584BC >= 60.0 )
  {
    flt_8584BC = v2 - 60.0;
    v2 = flt_8584BC;
  }
  pG->Flags_STATUS_0_501C[0] |= STA_WATER_ALIVE;
  a1 = EspGetTexObj(0xFEu, (__int64)v2);
  if ( a1 )
  {
    v50 = (float)(pGen->Free_18.e45.TexWidth_6C >> 1);
    TexWidth_6C = pGen->Free_18.e45.TexWidth_6C;
    v90 = TexWidth_6C;
    pTexBuf_90 = (char *)pGen->Free_18.e45.pTexBuf_90;
    pGena = pGen->Free_18.e45.TexHeight_6E;
    *(_WORD *)pTexBuf_90 = 0;
    pTexBuf_90[2] = 2;
    *(_DWORD *)(pTexBuf_90 + 3) = 0;
    pTexBuf_90[7] = 0;
    *((_DWORD *)pTexBuf_90 + 2) = 0;
    *((float *)pTexBuf_90 + 3) = pGen->Free_18.e00.Sct_68.field_4.x;
    *((_WORD *)pTexBuf_90 + 8) = 0x2020;
    v5 = (double)pGena;
    v6 = pGen->Free_18.e45.Type_9C == 1;
    HIBYTE(pGena) = 0;
    dword_8584A4 = 4 * pGen->Free_18.e45.TexWidth_6C * pGen->Free_18.e45.TexHeight_6E + 0x2C;
    v36 = 1.0 / v5;
    v68 = 0.0;
    if ( v6 )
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
              v25 = &pGen->Free_18.e45.pPosBuf_78[v22];
              v26 = &pGen->Free_18.e45.pSpdBuf_7C[v24];
              v76 = (float *)((char *)&pGen->Free_18.e45.pHeightBuf_84->y + v23);// pHeightBuf[v23]->y
              if ( HIBYTE(pGena) )
              {
                v28 = v68;
              }
              else
              {
                v27 = GXGetTexObjData_widthOrHeightMb(
                        a1,
                        (v94 & 7)
                      + 8
                      * ((v21 & 3)
                       + 4 * (((unsigned __int8)(v94 & 0x2F) >> 3) + 8 * ((unsigned __int8)(v21 & 0x2F) >> 2))));
                v23 = v72;
                v84 = (double)v27 - 80.0;
                v28 = v84;
                v68 = v84;
              }
              ptn_no_4a = v25[0xFFFFFFFF]
                        + v25[1]
                        + v25[-pGen->Free_18.e45.TexHeight_6E - 1]
                        + v25[pGen->Free_18.e45.TexHeight_6E + 1]
                        - *v25 * 4.0
                        + *v26;
              *v26 = ptn_no_4a;
              *v25 = ptn_no_4a * 0.03999999910593033 + v28 * 0.00009999999747378752 + *v25;
              *v26 = *v26 * 0.9200000166893005;
              *v76 = v28 * 0.001799999969080091 + *v25;
              pHeightBuf_84 = pGen->Free_18.e45.pHeightBuf_84;
              v30 = (float *)((char *)&pGen->Free_18.e45.pNorBuf_80->x + v23);
              v57 = *(float *)((char *)pHeightBuf_84 + v23 - 8) - *(float *)((char *)&pHeightBuf_84[1].y + v23);
              v59 = pHeightBuf_84[v91 - pGen->Free_18.e45.TexWidth_6C].y
                  - pHeightBuf_84[pGen->Free_18.e45.TexWidth_6C + v91].y;
              ptn_no_4b = v57 * v57 + 4.0 + v59 * v59;
              ptn_no_4c = sqrt(ptn_no_4b);
              v77 = 1.0 / ptn_no_4c;
              v31 = v77;
              v78 = v57 * v77;
              *v30 = v78;
              v30[1] = v31 + v31;
              v30[2] = v31 * v59;
              v32 = 4 * ((v94 & 7) + 8 * (v49 + 4 * (v94 / 8 + v47 * ((pGen->Free_18.e45.TexWidth_6C + 1) / 8)))) + 0x12;
              LOBYTE(pHeightBuf_84) = (int)(v78 * 510.0 + 128.0);
              *((_BYTE *)pGen->Free_18.e45.pTexBuf_90 + v32) = (_BYTE)pHeightBuf_84;
              *((_BYTE *)pGen->Free_18.e45.pTexBuf_90 + v32 + 1) = (_BYTE)pHeightBuf_84;
              *((_BYTE *)pGen->Free_18.e45.pTexBuf_90 + v32 + 2) = (_BYTE)pHeightBuf_84;
              *((_BYTE *)pGen->Free_18.e45.pTexBuf_90 + v32 + 3) = (_BYTE)pHeightBuf_84;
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
              v33 = v94 + 1 < pGen->Free_18.e45.TexWidth_6C;
              v21 = v70;
              ++v94;
              if ( !v33 )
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
      Prm_a_A4 = pGen->Free_18.e45.Prm_a_A4;
      v65 = pow(pGen->Free_18.e45.Prm_dmp_A8, pG->deltaTime_70);
      v37 = v65;
      if ( (pG->frameCounter_530C & 1) != 0 )
      {
        pSpdBuf_7C = pGen->Free_18.e45.pSpdBuf_7C;
        pPosBuf_78 = pGen->Free_18.e45.pPosBuf_78;
      }
      else
      {
        pSpdBuf_7C = pGen->Free_18.e45.pPosBuf_78;
        pPosBuf_78 = pGen->Free_18.e45.pSpdBuf_7C;
      }
      v8 = 1;
      v45 = 1.0;
      v69 = 1;
      if ( pGen->Free_18.e45.TexHeight_6E > 1u )
      {
        v9 = TexWidth_6C + 1;
        v10 = 1.0;
        v11 = 0xC * v9;
        v55 = 0xC * v9 + 0xC;
        v42 = 4 * v9;
        v61 = (int)&pSpdBuf_7C[v9 + 1];
        v12 = v9 - v90;
        v66 = v9;
        v44 = 4 * (3 * (v9 - v90) + 3);
        v53 = 0xC * (v9 + v90 + 1);
        v52 = (int)&pPosBuf_78[v9 + 2];
        ptn_no_4 = 0xC * v9;
        v39 = v9 - v90;
        v63 = &pPosBuf_78[v9 - v90];
        while ( 1 )
        {
          v43 = 1.0;
          if ( v90 > 1 )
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
                v16 = (unsigned __int8)GXGetTexObjData_widthOrHeightMb(
                                         a1,
                                         (v93 & 7)
                                       + 8
                                       * ((v8 & 3)
                                        + 4
                                        * (((unsigned __int8)(v93 & 0x2F) >> 3) + 8
                                                                                * ((unsigned __int8)(v8 & 0x2F) >> 2))));
                v15 = v64;
                v83 = (double)v16 - 80.0;
                v68 = v83;
              }
              v40 = 2.0 - Prm_a_A4 * 4.0;
              v85 = (v14[0xFFFFFFFE] + *v14 + *v54 + v14[v90]) * Prm_a_A4 + v14[0xFFFFFFFF] * v40 - *v15;
              *v15 = v85;
              v86 = v85 + v83 * 0.000199999994947575 * pG->deltaTime_70;
              v87 = v86 * v37;
              *v15 = v87;
              *v73 = v87;
              v17 = pGen->Free_18.e45.pHeightBuf_84;
              v18 = (float *)((char *)&pGen->Free_18.e45.pNorBuf_80->x + v71);
              v56 = *(float *)((char *)v17 + v71 - 8) - *(float *)((char *)&v17[1].y + v71);
              v58 = *(float *)((char *)&v17->y + v62) - *(float *)((char *)&v17->y + v60);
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
              LOBYTE(v17) = (int)(v75 * 510.0 + 128.0);
              *((_BYTE *)pGen->Free_18.e45.pTexBuf_90 + v20) = (_BYTE)v17;
              *((_BYTE *)pGen->Free_18.e45.pTexBuf_90 + v20 + 1) = (_BYTE)v17;
              *((_BYTE *)pGen->Free_18.e45.pTexBuf_90 + v20 + 2) = (_BYTE)v17;
              *((_BYTE *)pGen->Free_18.e45.pTexBuf_90 + v20 + 3) = (_BYTE)v17;
              ++HIBYTE(pGena);
              v46 = 1.0 / (double)(int)v90;
              *v18 = (v43 - v50) * v46 + *v18;
              v38 = (float)((unsigned __int16)pGena >> 1);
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
              if ( ++v93 >= v90 )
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
          v9 = v90 + 1;
          v66 += v90 + 1;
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
// C149: using guessed type int __cdecl j_DCStoreRange_nullsub(_DWORD, _DWORD);
// 8584A4: using guessed type int dword_8584A4;
// 8584BC: using guessed type float flt_8584BC;

//======================================================================
// Espgen42_Move
// FO: 0x0020C490 | RVA: 0x0020D090 | VA: 0x0060D090 | address: VERIFIED
// 1.1.0 FO: 0x0020C5C0 | RVA: 0x0020D1C0 | VA: 0x0060D1C0 | code: same
// called by: nobody found
//======================================================================
void __cdecl Espgen42_Move(cEspgen *pEspgen)
{
  if ( (pG->Flags_STOP_0_170 & SPF_WATER) == 0 )
    Espgen42MoveTbl_856[pEspgen->Rno0_14](pEspgen);
}
// 8037A0: using guessed type int (__cdecl *Espgen42MoveTbl_856[2])(cEspgen *pGen);

//======================================================================
// SetIndMtx
// FO: 0x0020C4D0 | RVA: 0x0020D0D0 | VA: 0x0060D0D0 | address: VERIFIED
// 1.1.0 FO: 0x0020C600 | RVA: 0x0020D200 | VA: 0x0060D200 | code: same
// called by: Espgen42_TransSub
//======================================================================
void __cdecl SetIndMtx(ESPGEN_FREE *pGenFree)
{
  int Shimmer_pow2_A2; // [esp+0h] [ebp-20h]
  f32 offset[3]; // [esp+4h] [ebp-1Ch] BYREF
  float v3; // [esp+10h] [ebp-10h]
  float v4; // [esp+14h] [ebp-Ch]
  float v5; // [esp+18h] [ebp-8h]

  Shimmer_pow2_A2 = pGenFree->e45.Shimmer_pow2_A2;
  offset[0] = (double)pGenFree->e45.Shimmer_pow1_A0 * 0.001000000047497451 + 0.009999999776482582;
  offset[1] = 0.0;
  offset[2] = 0.0;
  v3 = 0.0;
  v4 = (double)Shimmer_pow2_A2 * 0.007000000216066837 + 0.07000000029802322;
  v5 = 0.0;
  GXSetIndTexMtx((GXIndTexMtxID)1, (const f32 (*)[3])offset, 1);
}

//======================================================================
// SetWaterWork
// FO: 0x0020C570 | RVA: 0x0020D170 | VA: 0x0060D170 | address: VERIFIED
// 1.1.0 FO: 0x0020C6A0 | RVA: 0x0020D2A0 | VA: 0x0060D2A0 | code: same
// called by: Espgen42_SetFreeWork, GetWaterWork
//======================================================================
cEspgen *__cdecl SetWaterWork(
        cEspgen *pGen,
        Vec *pos,
        Vec *ang,
        uint32_t width,
        uint32_t height,
        float size,
        float wave_ratio)
{
  void *pTexBuf_90; // eax
  int TexHeight_6E; // ecx
  int v9; // edi
  uint32_t v10; // edi
  float *v11; // eax
  float *v13; // eax
  uint32_t v14; // edi
  Vec *v15; // eax
  Vec *v16; // eax
  void *v17; // eax
  void *v18; // eax
  uint8_t *pDisplayList_88; // edx
  int v20; // ebx
  uint8_t *v21; // ecx
  int v22; // eax
  int v23; // edi
  double v24; // st6
  double v25; // st5
  int v26; // ebx
  int TexWidth_6C; // edi
  double v28; // st7
  double v29; // st6
  double v30; // st5
  int v31; // edi
  int v32; // edi
  int v33; // edi
  double v34; // st5
  int v35; // edi
  double v36; // st5
  int v37; // edi
  int v38; // edi
  int v39; // edi
  double v40; // st5
  int v41; // edi
  int v42; // edi
  double v43; // st6
  double v44; // st5
  int v45; // edi
  int v46; // edi
  bool v47; // sf
  double v48; // st7
  int v49; // edx
  double v50; // st6
  double v51; // rt0
  double v52; // rt1
  double v53; // st6
  double v54; // st7
  int v55; // ecx
  int v56; // eax
  int v57; // ebx
  int v58; // edi
  double v59; // st7
  int v60; // eax
  int v61; // ecx
  int v62; // edx
  int v63; // ecx
  int v64; // eax
  double v65; // st7
  int i; // ecx
  int v67; // edx
  int j; // ecx
  int v69; // edx
  int v70; // edi
  int v71; // edi
  uint32_t v72; // [esp-8h] [ebp-6Ch]
  int v73; // [esp+18h] [ebp-4Ch]
  int v74; // [esp+18h] [ebp-4Ch]
  int v75; // [esp+1Ch] [ebp-48h]
  int v76; // [esp+1Ch] [ebp-48h]
  int v77; // [esp+1Ch] [ebp-48h]
  float v78; // [esp+20h] [ebp-44h]
  float v79; // [esp+20h] [ebp-44h]
  float v80; // [esp+20h] [ebp-44h]
  float v81; // [esp+20h] [ebp-44h]
  int v82; // [esp+24h] [ebp-40h]
  int v83; // [esp+24h] [ebp-40h]
  int v84; // [esp+28h] [ebp-3Ch]
  int v85; // [esp+28h] [ebp-3Ch]
  float v86; // [esp+28h] [ebp-3Ch]
  float v87; // [esp+28h] [ebp-3Ch]
  float v88; // [esp+28h] [ebp-3Ch]
  float a2a; // [esp+2Ch] [ebp-38h]
  int a2b; // [esp+2Ch] [ebp-38h]
  float a2c; // [esp+2Ch] [ebp-38h]
  float a2d; // [esp+2Ch] [ebp-38h]
  float a2e; // [esp+2Ch] [ebp-38h]
  float a2f; // [esp+2Ch] [ebp-38h]
  float a2g; // [esp+2Ch] [ebp-38h]
  float a2h; // [esp+2Ch] [ebp-38h]
  float a2i; // [esp+2Ch] [ebp-38h]
  float a2j; // [esp+2Ch] [ebp-38h]
  float a2k; // [esp+2Ch] [ebp-38h]
  float a2l; // [esp+2Ch] [ebp-38h]
  float a2m; // [esp+2Ch] [ebp-38h]
  float a2n; // [esp+2Ch] [ebp-38h]
  float a2o; // [esp+2Ch] [ebp-38h]
  float a2p; // [esp+2Ch] [ebp-38h]
  float a2q; // [esp+2Ch] [ebp-38h]
  float a2r; // [esp+2Ch] [ebp-38h]
  float a2s; // [esp+2Ch] [ebp-38h]
  float a2t; // [esp+2Ch] [ebp-38h]
  float a2u; // [esp+2Ch] [ebp-38h]
  float a2v; // [esp+2Ch] [ebp-38h]
  float a2w; // [esp+2Ch] [ebp-38h]
  float a2; // [esp+2Ch] [ebp-38h]
  float m[3][4]; // [esp+30h] [ebp-34h] BYREF

  pGen->Id_11 = 0x42;
  pGen->Free_18.e45.Size_74 = size;
  pTexBuf_90 = pGen->Free_18.e45.pTexBuf_90;
  pGen->Free_18.e45.Prm_a_A4 = 0.050000001;
  pGen->Free_18.e45.Prm_dmp_A8 = 0.94999999;
  pGen->Free_18.e45.TexWidth_6C = width;
  pGen->Free_18.e45.TexHeight_6E = height;
  if ( pTexBuf_90 )
  {
    Mem_free(pTexBuf_90);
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
  TexHeight_6E = pGen->Free_18.e45.TexHeight_6E;
  v9 = pGen->Free_18.e45.TexWidth_6C + 1;
  pGen->Free_18.e45.Wld_mat_C[1][1] = pGen->Free_18.e45.Wld_mat_C[1][1] * wave_ratio;
  v10 = 4 * (TexHeight_6E + 1) * v9;
  v11 = (float *)mem_alloc(v10, 0, 0, 1, 0xDu);
  pGen->Free_18.e45.pPosBuf_78 = v11;
  if ( !v11 )
    goto LABEL_6;
  bzero(v11, v10);
  v13 = (float *)mem_alloc(v10, 0, 0, 1, 0xDu);
  pGen->Free_18.e45.pSpdBuf_7C = v13;
  if ( !v13 )
    goto LABEL_6;
  bzero(v13, v10);
  v14 = 0xC * (pGen->Free_18.e45.TexHeight_6E + 1) * (pGen->Free_18.e45.TexWidth_6C + 1);
  v15 = (Vec *)mem_alloc(v14, 0, 0, 1, 0xDu);
  pGen->Free_18.e45.pHeightBuf_84 = v15;
  if ( !v15 )
    goto LABEL_6;
  bzero(v15, v14);
  v16 = (Vec *)mem_alloc(v14, 0, 0, 1, 0xDu);
  pGen->Free_18.e45.pNorBuf_80 = v16;
  if ( !v16 )
    goto LABEL_6;
  bzero(v16, v14);
  v17 = mem_alloc(0xC * pGen->Free_18.e45.TexHeight_6E * pGen->Free_18.e45.TexWidth_6C + 0x12, 0, 0, 1, 0xDu);
  pGen->Free_18.e45.pTexBuf_90 = v17;
  if ( v17
    && (v72 = (0x18 * pGen->Free_18.e45.TexHeight_6E * (pGen->Free_18.e45.TexWidth_6C + 1) + 0x61) & 0xFFFFFFE0,
        pGen->Free_18.e45.Dpl_size_8C = v72,
        v18 = mem_alloc(v72, 0, 0, 1, 0xDu),
        (pGen->Free_18.e45.pDisplayList_88 = (uint8_t *)v18) != 0) )
  {
    bzero(v18, pGen->Free_18.e45.Dpl_size_8C);
    GXClearVtxDesc();
    GXSetVtxDesc(GX_VA_POS, (GXAttrType)3);
    GXSetVtxDesc(GX_VA_NRM, (GXAttrType)3);
    GXSetVtxDesc(GX_VA_TEX0, (GXAttrType)1);
    GXSetVtxAttrFmt(GX_VTXFMT0, GX_VA_POS, (GXCompCnt)1, (GXCompType)4, 0);
    GXSetVtxAttrFmt(GX_VTXFMT0, GX_VA_NRM, (GXCompCnt)0, (GXCompType)4, 0);
    GXSetVtxAttrFmt(GX_VTXFMT0, GX_VA_TEX0, (GXCompCnt)1, (GXCompType)4, 0);
    pDisplayList_88 = pGen->Free_18.e45.pDisplayList_88;
    v20 = 0;
    v21 = &pDisplayList_88[0x10 * pGen->Free_18.e45.TexHeight_6E * (pGen->Free_18.e45.TexWidth_6C + 1)];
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
          v24 = a2c;
          while ( 1 )
          {
            *(_DWORD *)&v21[4 * v22] = v23;
            a2d = (float)v82;
            v22 += 2;
            v25 = a2d;
            *(float *)&pDisplayList_88[8 * v23] = a2d / (double)(pGen->Free_18.e45.TexWidth_6C + 1);
            v78 = (float)v84;
            a2e = v78 / (double)(pGen->Free_18.e45.TexHeight_6E + 1);
            *(float *)&pDisplayList_88[8 * *(_DWORD *)&v21[4 * v22 - 8] + 4] = a2e;
            v26 = pGen->Free_18.e45.TexWidth_6C + v23 + 1;
            *(_DWORD *)&v21[4 * v22 - 4] = v26;
            *(float *)&pDisplayList_88[8 * v26] = v25 / (double)(pGen->Free_18.e45.TexWidth_6C + 1);
            a2f = v24 / (double)(pGen->Free_18.e45.TexHeight_6E + 1);
            *(float *)&pDisplayList_88[8 * *(_DWORD *)&v21[4 * v22 - 4] + 4] = a2f;
            if ( ++v82 >= pGen->Free_18.e45.TexWidth_6C + 1 )
              break;
            ++v23;
          }
        }
        v76 = v75 + 1;
        v85 = v84 + 1;
        if ( v85 < pGen->Free_18.e45.TexHeight_6E )
        {
          TexWidth_6C = pGen->Free_18.e45.TexWidth_6C;
          v83 = TexWidth_6C;
          if ( TexWidth_6C + 1 >= 4 )
          {
            v73 = TexWidth_6C - 2;
            v79 = (float)v85;
            a2g = (float)v76;
            v28 = v79;
            v29 = a2g;
            do
            {
              a2h = (float)v83;
              v30 = a2h;
              v31 = v83 + v85 * (pGen->Free_18.e45.TexWidth_6C + 1);
              *(_DWORD *)&v21[4 * v22] = v31;
              *(float *)&pDisplayList_88[8 * v31] = a2h / (double)(pGen->Free_18.e45.TexWidth_6C + 1);
              a2i = v28 / (double)(pGen->Free_18.e45.TexHeight_6E + 1);
              *(float *)&pDisplayList_88[8 * *(_DWORD *)&v21[4 * v22] + 4] = a2i;
              v32 = pGen->Free_18.e45.TexWidth_6C + v31 + 1;
              *(_DWORD *)&v21[4 * v22 + 4] = v32;
              *(float *)&pDisplayList_88[8 * v32] = v30 / (double)(pGen->Free_18.e45.TexWidth_6C + 1);
              a2j = v29 / (double)(pGen->Free_18.e45.TexHeight_6E + 1);
              *(float *)&pDisplayList_88[8 * *(_DWORD *)&v21[4 * v22 + 4] + 4] = a2j;
              v33 = v85 * (pGen->Free_18.e45.TexWidth_6C + 1) + v83 - 1;
              *(_DWORD *)&v21[4 * v22 + 8] = v33;
              a2k = (float)(v73 + 1);
              v34 = a2k;
              *(float *)&pDisplayList_88[8 * v33] = a2k / (double)(pGen->Free_18.e45.TexWidth_6C + 1);
              a2l = v28 / (double)(pGen->Free_18.e45.TexHeight_6E + 1);
              *(float *)&pDisplayList_88[8 * *(_DWORD *)&v21[4 * v22 + 8] + 4] = a2l;
              v35 = pGen->Free_18.e45.TexWidth_6C + v33 + 1;
              *(_DWORD *)&v21[4 * v22 + 0xC] = v35;
              *(float *)&pDisplayList_88[8 * v35] = v34 / (double)(pGen->Free_18.e45.TexWidth_6C + 1);
              a2m = v29 / (double)(pGen->Free_18.e45.TexHeight_6E + 1);
              *(float *)&pDisplayList_88[8 * *(_DWORD *)&v21[4 * v22 + 0xC] + 4] = a2m;
              a2n = (float)v73;
              v36 = a2n;
              v37 = v85 * (pGen->Free_18.e45.TexWidth_6C + 1) + v83 - 2;
              *(_DWORD *)&v21[4 * v22 + 0x10] = v37;
              *(float *)&pDisplayList_88[8 * v37] = a2n / (double)(pGen->Free_18.e45.TexWidth_6C + 1);
              a2o = v28 / (double)(pGen->Free_18.e45.TexHeight_6E + 1);
              *(float *)&pDisplayList_88[8 * *(_DWORD *)&v21[4 * v22 + 0x10] + 4] = a2o;
              v38 = pGen->Free_18.e45.TexWidth_6C + v37 + 1;
              *(_DWORD *)&v21[4 * v22 + 0x14] = v38;
              *(float *)&pDisplayList_88[8 * v38] = v36 / (double)(pGen->Free_18.e45.TexWidth_6C + 1);
              a2p = v29 / (double)(pGen->Free_18.e45.TexHeight_6E + 1);
              *(float *)&pDisplayList_88[8 * *(_DWORD *)&v21[4 * v22 + 0x14] + 4] = a2p;
              v39 = v85 * (pGen->Free_18.e45.TexWidth_6C + 1) + v83 - 3;
              *(_DWORD *)&v21[4 * v22 + 0x18] = v39;
              a2q = (float)(v73 - 1);
              v40 = a2q;
              *(float *)&pDisplayList_88[8 * v39] = a2q / (double)(pGen->Free_18.e45.TexWidth_6C + 1);
              a2r = v28 / (double)(pGen->Free_18.e45.TexHeight_6E + 1);
              *(float *)&pDisplayList_88[8 * *(_DWORD *)&v21[4 * v22 + 0x18] + 4] = a2r;
              v41 = pGen->Free_18.e45.TexWidth_6C + v39 + 1;
              *(_DWORD *)&v21[4 * v22 + 0x1C] = v41;
              *(float *)&pDisplayList_88[8 * v41] = v40 / (double)(pGen->Free_18.e45.TexWidth_6C + 1);
              v42 = *(_DWORD *)&v21[4 * v22 + 0x1C];
              v73 -= 4;
              v22 += 8;
              a2s = v29 / (double)(pGen->Free_18.e45.TexHeight_6E + 1);
              *(float *)&pDisplayList_88[8 * v42 + 4] = a2s;
              TexWidth_6C = v83 - 4;
              v83 = TexWidth_6C;
            }
            while ( TexWidth_6C >= 3 );
          }
          if ( TexWidth_6C >= 0 )
          {
            a2t = (float)v76;
            v43 = a2t;
            do
            {
              a2u = (float)v83;
              v44 = a2u;
              v45 = v83 + v85 * (pGen->Free_18.e45.TexWidth_6C + 1);
              v22 += 2;
              *(_DWORD *)&v21[4 * v22 - 8] = v45;
              *(float *)&pDisplayList_88[8 * v45] = a2u / (double)(pGen->Free_18.e45.TexWidth_6C + 1);
              v80 = (float)v85;
              a2v = v80 / (double)(pGen->Free_18.e45.TexHeight_6E + 1);
              *(float *)&pDisplayList_88[8 * *(_DWORD *)&v21[4 * v22 - 8] + 4] = a2v;
              v46 = pGen->Free_18.e45.TexWidth_6C + v45 + 1;
              *(_DWORD *)&v21[4 * v22 - 4] = v46;
              *(float *)&pDisplayList_88[8 * v46] = v44 / (double)(pGen->Free_18.e45.TexWidth_6C + 1);
              v47 = --v83 < 0;
              a2w = v43 / (double)(pGen->Free_18.e45.TexHeight_6E + 1);
              *(float *)&pDisplayList_88[8 * *(_DWORD *)&v21[4 * v22 - 4] + 4] = a2w;
            }
            while ( !v47 );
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
      v64 = v62 * pGen->Free_18.e45.TexHeight_6E;
      do
      {
        pGen->Free_18.e45.pHeightBuf_84[v64].y = v59;
        ++v63;
        ++v64;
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
// C149: using guessed type int __cdecl j_DCStoreRange_nullsub(_DWORD, _DWORD);
// 8584C0: using guessed type float g42_init_y2_879;
// 8584C4: using guessed type float g42_init_y_878;

//======================================================================
// Espgen42_Destruct
// FO: 0x0020D250 | RVA: 0x0020DE50 | VA: 0x0060DE50 | address: VERIFIED
// 1.1.0 FO: 0x0020D380 | RVA: 0x0020DF80 | VA: 0x0060DF80 | code: same
// called by: nobody found
//======================================================================
void __cdecl Espgen42_Destruct(cEspgen *pGen)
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
BOOL __cdecl Espgen42_SetFreeWork(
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
  uint32_t v9; // ebx
  uint8_t hitType_FC; // al
  uint8_t estCall_FD; // al
  uint8_t v13; // al
  uint32_t width; // [esp+14h] [ebp-18h]
  float v15; // [esp+18h] [ebp-14h]
  float v16; // [esp+18h] [ebp-14h]
  Vec dst; // [esp+1Ch] [ebp-10h] BYREF

  v9 = 0x40;
  width = 0x40;
  if ( !EspGetTexObj(0xFEu, 0) )
  {
    cLog::err_nullsubver(0, 0, "Espgen42 : WaterTex(0xfe) not found!");
    return 0;
  }
  hitType_FC = pSeq->hitType_FC;
  if ( hitType_FC )
  {
    width = hitType_FC;
    if ( hitType_FC > 0xB8u )
      width = 0xB8;
  }
  estCall_FD = pSeq->estCall_FD;
  if ( estCall_FD )
  {
    v9 = estCall_FD;
    if ( estCall_FD > 0xB8u )
      v9 = 0xB8;
  }
  if ( (width & 7) != 0 )
    width -= width & 7;
  if ( (v9 & 7) != 0 )
    v9 -= v9 & 7;
  v15 = 1.0 - (double)pSeq->seType_FD / 255.0;
  PSVECScale(&pSeq->Ang_58, &dst, 0.017444445);
  if ( !SetWaterWork(pGen, &pSeq->Pos_C, &dst, width, v9, pSeq->Size_base_x_88, v15) )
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
    pGen->Free_18.e45.Prm_dmp_A8 = 0.9900000095367432 - (double)(unsigned __int8)pSeq->Work8[2] * 0.001000000047497451;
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
// 8037A0: using guessed type int (__cdecl *Espgen42MoveTbl_856[2])(cEspgen *pGen);

//======================================================================
// Espgen42_TransSub
// FO: 0x0020D6B0 | RVA: 0x0020E2B0 | VA: 0x0060E2B0 | address: VERIFIED
// 1.1.0 FO: 0x0020D7E0 | RVA: 0x0020E3E0 | VA: 0x0060E3E0 | code: same
// address taken by: Espgen42_Trans
//======================================================================
void __cdecl Espgen42_TransSub(cEspgen *pGen)
{
  uint8_t Be_flg_10; // al
  GLOBAL_WK *v2; // esi
  double z_low; // st7
  double v4; // st7
  char *tev_stage_0; // eax
  GXTexCoordID v6; // ecx
  GXTexMapID texmap_4; // eax
  GXTexObj *TexObj; // eax
  u8 v9; // dl
  uint8_t *pDisplayList_88; // edi
  u16 v11; // si
  float zT; // [esp+14h] [ebp-478h]
  void *dest; // [esp+24h] [ebp-468h]
  void *desta; // [esp+24h] [ebp-468h]
  struct cModel pMod; // [esp+2Ch] [ebp-460h] BYREF
  Vec a4; // [esp+350h] [ebp-13Ch] BYREF
  Vec a5; // [esp+35Ch] [ebp-130h] BYREF
  float ab[3][4]; // [esp+368h] [ebp-124h] BYREF
  float v19[3][4]; // [esp+398h] [ebp-F4h] BYREF
  float m[3][4]; // [esp+3C8h] [ebp-C4h] BYREF
  float xPose[3][4]; // [esp+3F8h] [ebp-94h] BYREF
  float dst[3][4]; // [esp+428h] [ebp-64h] BYREF
  float src[4]; // [esp+458h] [ebp-34h] BYREF
  GXTexObj v24; // [esp+468h] [ebp-24h] BYREF

  Be_flg_10 = pGen->Be_flg_10;
  if ( (Be_flg_10 & 1) != 0 && (Be_flg_10 & 2) == 0 )
  {
    v2 = pG;
    pG->Trans_184.tev_stage_0 = 0;
    v2->Trans_184.texmap_4 = 0;
    v2->Trans_184.tex_coord_8 = 0;
    CameraCurrentProjection();
    GXSetCullMode((GXCullMode)0);
    GXSetZMode(1, (GXCompare)3, 1);
    cModel::cModel(&pMod);
    PSMTXIdentity(pMod.mat_C);
    a4.x = 0.0;
    a4.y = 0.0;
    a4.z = 0.0;
    a5.x = 10000.0;
    a5.y = 10000.0;
    a5.z = 10000.0;
    cLightInfo::init2(&pMod.LightInfo_164, 1u, 0, &a4, &a5, 0x10u);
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
      LODWORD(a5.z) = (int)Screen.width;
      GXSetTexCopySrc(0, 0, LOWORD(a5.z), (int)Screen.height);
      LODWORD(a5.z) = (unsigned int)(__int64)Screen.height >> 1;
      z_low = (double)SLODWORD(a5.z);
      *(_QWORD *)&a5.y = (__int64)Screen.width;
      GXSetTexCopyDst(LODWORD(a5.y) >> 1, (int)(z_low - 56.0), (GXTexFmt)6, 1);
      j_j_GXCopyTex(dest, 0, 0);
      GXPixModeSync_nullsub();
      GXInvalidateTexAll_nullsub();
      LODWORD(a5.z) = (unsigned int)(__int64)Screen.height >> 1;
      v4 = (double)SLODWORD(a5.z);
      *(_QWORD *)&a5.y = (__int64)Screen.width;
      j_j_GXInitTexObj(&v24, dest, LODWORD(a5.y) >> 1, (int)(v4 - 56.0), (GXTexFmt)6, 8, 0, 0, 0, 0x64);
      GXLoadTexObj(&v24, v2->Trans_184.texmap_4);
      C_MTXLightPerspective(m, pG->Camera_74.CamPoint_A4.Fovy_1C, 1.3333334, 0.5, -0.66666669, 0.5, 0.5);
      PSMTXConcat(m, ab, v19);
      GXLoadTexMtxImm(v19[0], 0x1Eu, (GXTexMtxType)0);
      GXSetTexCoordGen2(v2->Trans_184.tex_coord_8, (GXTexGenType)0, (GXTexGenSrc)0, 0x1Eu);
      GXSetTevColor((GXTevRegID)1, pGen->Free_18.e45.Color_94);
      GXSetTevOrder(v2->Trans_184.tev_stage_0, v2->Trans_184.tex_coord_8, v2->Trans_184.texmap_4, (GXChannelID)4);
      GXSetTevColorIn_nullsub(
        v2->Trans_184.tev_stage_0,
        (GXTevColorArg)0xF,
        (GXTevColorArg)2,
        (GXTevColorArg)8,
        (GXTevColorArg)0xF);
      if ( pGen->Free_18.e45.Refrect_type_9D <= 0 )
        GXSetTevColorOp(v2->Trans_184.tev_stage_0, (GXTevOp)0, (GXTevBias)0, (GXTevScale)0, 1u, (GXTevRegID)0);
      else
        GXSetTevColorOp(v2->Trans_184.tev_stage_0, (GXTevOp)0, (GXTevBias)0, (GXTevScale)2, 1u, (GXTevRegID)0);
      GXSetTevAlphaIn_nullsub(
        v2->Trans_184.tev_stage_0,
        (GXTevAlphaArg)7,
        (GXTevAlphaArg)7,
        (GXTevAlphaArg)7,
        (GXTevAlphaArg)5);
      GXSetTevAlphaOp(v2->Trans_184.tev_stage_0, (GXTevOp)0, (GXTevBias)0, (GXTevScale)0, 1u, (GXTevRegID)0);
      tev_stage_0 = (char *)v2->Trans_184.tev_stage_0;
      ++v2->Trans_184.texmap_4;
      ++v2->Trans_184.tex_coord_8;
      desta = tev_stage_0;
      v2->Trans_184.tev_stage_0 = (GXTevStageID)(tev_stage_0 + 1);
      LODWORD(a5.z) = pGen->Free_18.e45.Refrect_type_9D;
      zT = (float)SLODWORD(a5.z);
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
      GXLoadTexObj(&v24, v2->Trans_184.texmap_4);
      GXSetNumIndStages(1u);
      GXSetTexCoordGen2(v2->Trans_184.tex_coord_8, (GXTexGenType)1, (GXTexGenSrc)4, 0x3Cu);
      GXSetIndTexOrder((GXIndTexStageID)0, v2->Trans_184.tex_coord_8, v2->Trans_184.texmap_4);
      GXSetIndTexCoordScale_nullsub((GXIndTexStageID)0, (GXIndTexScale)0, (GXIndTexScale)0);
      SetIndMtx(&pGen->Free_18);
      GXSetTevIndWarp((GXTevStageID)desta, (GXIndTexStageID)0, 1, 0, (GXIndTexMtxID)1);
      v6 = ++v2->Trans_184.tex_coord_8;
      texmap_4 = ++v2->Trans_184.texmap_4;
      if ( pGen->Free_18.e45.Refrect_type_9D > 1 )
      {
        GXSetTevOrder(v2->Trans_184.tev_stage_0, v6, texmap_4, (GXChannelID)4);
        GXSetTevColorIn_nullsub(
          v2->Trans_184.tev_stage_0,
          (GXTevColorArg)0xF,
          (GXTevColorArg)0,
          (GXTevColorArg)0,
          (GXTevColorArg)0xF);
        GXSetTevColorOp(v2->Trans_184.tev_stage_0, (GXTevOp)0, (GXTevBias)0, (GXTevScale)2, 1u, (GXTevRegID)0);
        GXSetTevAlphaIn_nullsub(
          v2->Trans_184.tev_stage_0,
          (GXTevAlphaArg)7,
          (GXTevAlphaArg)7,
          (GXTevAlphaArg)7,
          (GXTevAlphaArg)5);
        GXSetTevAlphaOp(v2->Trans_184.tev_stage_0, (GXTevOp)0, (GXTevBias)0, (GXTevScale)0, 1u, (GXTevRegID)0);
        ++v2->Trans_184.texmap_4;
        ++v2->Trans_184.tev_stage_0;
        texmap_4 = v2->Trans_184.texmap_4;
        v6 = ++v2->Trans_184.tex_coord_8;
      }
      if ( pGen->Free_18.e45.Refrect_type_9D > 2 )
      {
        GXSetTevOrder(v2->Trans_184.tev_stage_0, v6, texmap_4, (GXChannelID)4);
        GXSetTevColorIn_nullsub(
          v2->Trans_184.tev_stage_0,
          (GXTevColorArg)0xF,
          (GXTevColorArg)0,
          (GXTevColorArg)0,
          (GXTevColorArg)0xF);
        GXSetTevColorOp(v2->Trans_184.tev_stage_0, (GXTevOp)0, (GXTevBias)0, (GXTevScale)2, 1u, (GXTevRegID)0);
        GXSetTevAlphaIn_nullsub(
          v2->Trans_184.tev_stage_0,
          (GXTevAlphaArg)7,
          (GXTevAlphaArg)7,
          (GXTevAlphaArg)7,
          (GXTevAlphaArg)5);
        GXSetTevAlphaOp(v2->Trans_184.tev_stage_0, (GXTevOp)0, (GXTevBias)0, (GXTevScale)0, 1u, (GXTevRegID)0);
        ++v2->Trans_184.tev_stage_0;
        ++v2->Trans_184.texmap_4;
        ++v2->Trans_184.tex_coord_8;
      }
      TexObj = EspGetTexObj(pGen->Free_18.e45.Spec_Tex_9E, 0);
      if ( !TexObj )
      {
        cLog::err_nullsubver(0, 0, "Espgen42 : TexId[%x] invalid.", pGen->Free_18.e45.Spec_Tex_9E);
        TexObj = Specular;
      }
      GXLoadTexObj(TexObj, v2->Trans_184.texmap_4);
      PSMTXCopy(pG->Camera_74.v_mat_30, (float (*)[4])src);
      PSMTXInverse((const float (*)[4])src, (float (*)[4])src);
      PSMTXTranspose((const float (*)[4])src, (float (*)[4])src);
      PSMTXScale(v19, 1.0, -0.5, 0.0);
      PSMTXTrans(m, 0.5, 0.5, 1.0);
      PSMTXConcat(v19, (const float (*)[4])src, (float (*)[4])src);
      PSMTXConcat(m, (const float (*)[4])src, (float (*)[4])src);
      GXLoadTexMtxImm(src, 0x21u, (GXTexMtxType)0);
      GXSetTexCoordGen2(v2->Trans_184.tex_coord_8, (GXTexGenType)0, (GXTexGenSrc)1, 0x21u);
      GXSetTevOrder(v2->Trans_184.tev_stage_0, v2->Trans_184.tex_coord_8, v2->Trans_184.texmap_4, (GXChannelID)4);
      GXSetTevColorIn_nullsub(
        v2->Trans_184.tev_stage_0,
        (GXTevColorArg)0xF,
        (GXTevColorArg)0xA,
        (GXTevColorArg)9,
        (GXTevColorArg)0);
      GXSetTevColorOp(v2->Trans_184.tev_stage_0, (GXTevOp)0, (GXTevBias)0, (GXTevScale)0, 1u, (GXTevRegID)0);
      GXSetTevAlphaIn_nullsub(
        v2->Trans_184.tev_stage_0,
        (GXTevAlphaArg)7,
        (GXTevAlphaArg)7,
        (GXTevAlphaArg)7,
        (GXTevAlphaArg)5);
      GXSetTevAlphaOp(v2->Trans_184.tev_stage_0, (GXTevOp)0, (GXTevBias)0, (GXTevScale)0, 1u, (GXTevRegID)0);
      ++v2->Trans_184.tev_stage_0;
      v9 = v2->Trans_184.tev_stage_0;
      ++v2->Trans_184.texmap_4;
      ++v2->Trans_184.tex_coord_8;
      GXSetNumTevStages(v9);
      GXSetNumTexGens(v2->Trans_184.tex_coord_8);
      GXClearVtxDesc();
      GXSetVtxDesc(GX_VA_POS, (GXAttrType)3);
      GXSetVtxDesc(GX_VA_NRM, (GXAttrType)3);
      GXSetVtxDesc(GX_VA_TEX0, (GXAttrType)1);
      GXSetVtxAttrFmt(GX_VTXFMT0, GX_VA_POS, (GXCompCnt)1, (GXCompType)4, 0);
      GXSetVtxAttrFmt(GX_VTXFMT0, GX_VA_NRM, (GXCompCnt)0, (GXCompType)4, 0);
      GXSetVtxAttrFmt(GX_VTXFMT0, GX_VA_TEX0, (GXCompCnt)1, (GXCompType)4, 0);
      GXSetArray(GX_VA_POS, pGen->Free_18.e45.pHeightBuf_84, 0xCu);
      GXSetArray(GX_VA_NRM, pGen->Free_18.e45.pNorBuf_80, 0xCu);
      pDisplayList_88 = pGen->Free_18.e45.pDisplayList_88;
      v11 = 2 * pGen->Free_18.e45.TexHeight_6E * (pGen->Free_18.e45.TexWidth_6C + 1);
      LODWORD(a5.z) = &pDisplayList_88[0x10 * pGen->Free_18.e45.TexHeight_6E * (pGen->Free_18.e45.TexWidth_6C + 1)];
      GXSetArray(GX_VA_TEX0, pDisplayList_88, 8u);
      GXEnqueueCommand2(SLODWORD(a5.z));
      GXBegin(GX_TRIANGLESTRIP, GX_VTXFMT0, v11);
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
// 8584A4: using guessed type int dword_8584A4;

//======================================================================
// GetWaterWork
// FO: 0x0020E300 | RVA: 0x0020EF00 | VA: 0x0060EF00 | address: VERIFIED
// 1.1.0 FO: 0x0020E430 | RVA: 0x0020F030 | VA: 0x0060F030 | code: same
// called by: nobody found
//======================================================================
cEspgen *__cdecl GetWaterWork(Vec *pos, Vec *ang, uint32_t width, uint32_t height, float size, float wave_ratio)
{
  cEspgen *v6; // ecx
  cEspgen *v8; // eax
  cEspgen *ppEspgen; // [esp+8h] [ebp-4h] BYREF

  ppEspgen = v6;
  if ( !PullEspgen(&ppEspgen) )
  {
    cLog::err_nullsubver(0, 0, "Espgen42 : work pull failed");
    return 0;
  }
  if ( !SetWaterWork(ppEspgen, pos, ang, width, height, size, wave_ratio) )
    return 0;
  v8 = ppEspgen;
  ppEspgen->Free_18.e02.PathScale_90.y = NAN;
  v8->Free_18.e02.PathScale_90.z = -2.3419433e38;
  return ppEspgen;
}
// 20F033: variable 'v6' is possibly undefined

//======================================================================
// Espgen42_Trans
// FO: 0x0020E3A0 | RVA: 0x0020EFA0 | VA: 0x0060EFA0 | address: VERIFIED
// 1.1.0 FO: 0x0020E4D0 | RVA: 0x0020F0D0 | VA: 0x0060F0D0 | code: same
// called by: nobody found
//======================================================================
void __cdecl Espgen42_Trans(cEspgen *pGen)
{
  uint8_t Be_flg_10; // al

  Be_flg_10 = pGen->Be_flg_10;
  if ( (Be_flg_10 & 1) != 0 && (Be_flg_10 & 2) == 0 )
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
// 8037A8: using guessed type float flt_8037A8;
// 8584A8: using guessed type float flt_8584A8;

