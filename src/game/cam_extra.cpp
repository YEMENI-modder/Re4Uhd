// game/cam_extra.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 66 | FO 0x00196630 .. 0x0019A220

#include "bio4.h"

// ---- Globals used only by this file ----
uint8_t init_focus_frame = 30u; // EXE VA 0x00BF8DDC (1.1.0: 0x00BF9DDC) VERIFIED
uint8_t init_alpha_max = 255u; // EXE VA 0x00BF8DDD (1.1.0: 0x00BF9DDD) VERIFIED
uint8_t alpha_max = 220u; // EXE VA 0x00BF8DDE (1.1.0: 0x00BF9DDE) VERIFIED
float focus_frame = 5.0; // EXE VA 0x00BF8DE0 (1.1.0: 0x00BF9DE0) VERIFIED
float flt_7F9E80 = 0.89999998; // weak | EXE VA 0x00BF8E80 (1.1.0: 0x00BF9E80) VERIFIED
float level_max_1270 = 7.0; // weak | EXE VA 0x00BF8E84 (1.1.0: 0x00BF9E84) VERIFIED
float rnd_gain2_1308 = 0.00050000002; // weak | EXE VA 0x00BF8EC4 (1.1.0: 0x00BF9EC4) VERIFIED
float ZOOM_LIMIT_1_1302 = 3.0; // weak | EXE VA 0x00BF8EC8 (1.1.0: 0x00BF9EC8) VERIFIED
float ZOOM_LIMIT_0_1301 = 9.0; // weak | EXE VA 0x00BF8ECC (1.1.0: 0x00BF9ECC) VERIFIED
__int16 word_7F9ED0 = 18; // weak | EXE VA 0x00BF8ED0 (1.1.0: 0x00BF9ED0) VERIFIED
__int16 word_7F9ED4 = 18; // weak | EXE VA 0x00BF8ED4 (1.1.0: 0x00BF9ED4) VERIFIED
__int16 word_7F9ED8 = 18; // weak | EXE VA 0x00BF8ED8 (1.1.0: 0x00BF9ED8) VERIFIED
__int16 word_7F9EDC = 18; // weak | EXE VA 0x00BF8EDC (1.1.0: 0x00BF9EDC) VERIFIED
float minB_1328 = 90.0; // weak | EXE VA 0x00BF8EE0 (1.1.0: 0x00BF9EE0) VERIFIED
float maxB_1329 = -90.0; // weak | EXE VA 0x00BF8EE4 (1.1.0: 0x00BF9EE4) VERIFIED
float minA_1324 = -90.0; // weak | EXE VA 0x00BF8EE8 (1.1.0: 0x00BF9EE8) VERIFIED
float maxA_1325 = 180.0; // weak | EXE VA 0x00BF8EEC (1.1.0: 0x00BF9EEC) VERIFIED
float ampB_1330 = 0.050000001; // weak | EXE VA 0x00BF8EF0 (1.1.0: 0x00BF9EF0) VERIFIED
int spdB_1331 = 60; // weak | EXE VA 0x00BF8EF4 (1.1.0: 0x00BF9EF4) VERIFIED
float ampA_1326 = 0.079999998; // weak | EXE VA 0x00BF8EF8 (1.1.0: 0x00BF9EF8) VERIFIED
int spdA_1327 = 45; // weak | EXE VA 0x00BF8EFC (1.1.0: 0x00BF9EFC) VERIFIED
float zoom_limit_1356 = 3.0; // weak | EXE VA 0x00BF8F24 (1.1.0: 0x00BF9F24) VERIFIED
float n_1370 = 1.0; // weak | EXE VA 0x00BF8F28 (1.1.0: 0x00BF9F28) VERIFIED
float m_1369 = 0.5; // weak | EXE VA 0x00BF8F2C (1.1.0: 0x00BF9F2C) VERIFIED
float ratio_1368 = 0.5; // weak | EXE VA 0x00BF8F30 (1.1.0: 0x00BF9F30) VERIFIED
int dword_7FA060 = 1; // weak | EXE VA 0x00BF9060 (1.1.0: 0x00BFA060) VERIFIED
Vec stru_7FA064 = { 0.0, 2000.0, -2000.0 }; // idb | EXE VA 0x00BF9064 (1.1.0: 0x00BFA064) VERIFIED
Vec stru_7FA070 = { 0.0, 1250.0, -300.0 }; // idb | EXE VA 0x00BF9070 (1.1.0: 0x00BFA070) VERIFIED
float flt_7FA07C = 0.0; // weak | EXE VA 0x00BF907C (1.1.0: 0x00BFA07C) VERIFIED
float flt_7FA080 = 45.0; // weak | EXE VA 0x00BF9080 (1.1.0: 0x00BFA080) VERIFIED
int filter0a_flag_1269; // weak | EXE VA 0x00C4D1DC (1.1.0: 0x00C50A5C) VERIFIED
char pastkey_1317; // weak | EXE VA 0x00C4D1E0 (1.1.0: 0x00C50A60) VERIFIED
float ytime_1313; // weak | EXE VA 0x00C4D1E4 (1.1.0: 0x00C50A64) VERIFIED
float xtime_1312; // weak | EXE VA 0x00C4D1E8 (1.1.0: 0x00C50A68) VERIFIED
float rdir_1315; // weak | EXE VA 0x00C4D1EC (1.1.0: 0x00C50A6C) VERIFIED
float rdir0_1314; // weak | EXE VA 0x00C4D1F0 (1.1.0: 0x00C50A70) VERIFIED
float y_yure_spd_1311; // weak | EXE VA 0x00C4D1F4 (1.1.0: 0x00C50A74) VERIFIED
float x_yure_spd_1310; // weak | EXE VA 0x00C4D1F8 (1.1.0: 0x00C50A78) VERIFIED
float sct_1316; // weak | EXE VA 0x00C4D1FC (1.1.0: 0x00C50A7C) VERIFIED
float yure_spd_1307; // weak | EXE VA 0x00C4D200 (1.1.0: 0x00C50A80) VERIFIED
float flt_850A84; // weak | EXE VA 0x00C4D204 (1.1.0: 0x00C50A84) VERIFIED
float flt_850A88; // weak | EXE VA 0x00C4D208 (1.1.0: 0x00C50A88) VERIFIED
float flt_850A8C; // weak | EXE VA 0x00C4D20C (1.1.0: 0x00C50A8C) VERIFIED
float flt_850A90; // weak | EXE VA 0x00C4D210 (1.1.0: 0x00C50A90) VERIFIED
int dword_850A94; // weak | EXE VA 0x00C4D214 (1.1.0: 0x00C50A94) VERIFIED
float flt_850A98; // weak | EXE VA 0x00C4D218 (1.1.0: 0x00C50A98) VERIFIED
char byte_850A9C; // weak | EXE VA 0x00C4D21C (1.1.0: 0x00C50A9C) VERIFIED
char byte_850AA0; // weak | EXE VA 0x00C4D220 (1.1.0: 0x00C50AA0) VERIFIED
char byte_850AA4; // weak | EXE VA 0x00C4D224 (1.1.0: 0x00C50AA4) VERIFIED
char byte_850AA8; // weak | EXE VA 0x00C4D228 (1.1.0: 0x00C50AA8) VERIFIED
float flt_850AAC; // weak | EXE VA 0x00C4D22C (1.1.0: 0x00C50AAC) VERIFIED
float flt_850AB0; // weak | EXE VA 0x00C4D230 (1.1.0: 0x00C50AB0) VERIFIED
float flt_850AB4; // weak | EXE VA 0x00C4D234 (1.1.0: 0x00C50AB4) VERIFIED
float flt_850AB8; // weak | EXE VA 0x00C4D238 (1.1.0: 0x00C50AB8) VERIFIED
int dword_850ABC; // weak | EXE VA 0x00C4D23C (1.1.0: 0x00C50ABC) VERIFIED
float flt_850AC0; // weak | EXE VA 0x00C4D240 (1.1.0: 0x00C50AC0) VERIFIED

//======================================================================
// cCamera::cCamera
// FO: 0x00196630 | RVA: 0x00197230 | VA: 0x00597230 | address: VERIFIED
// 1.1.0 FO: 0x00196710 | RVA: 0x00197310 | VA: 0x00597310 | code: same
// called by: nobody found
//======================================================================
void __thiscall cCamera::cCamera(cCamera *this)
{
  this->__vftable = (cCamera_vtbl *)&cCamera::`vftable';
}
// 713614: using guessed type void *cCamera::`vftable';

//======================================================================
// cCamera::cCamera_dtor
// FO: 0x00196650 | RVA: 0x00197250 | VA: 0x00597250 | address: VERIFIED
// 1.1.0 FO: 0x00196730 | RVA: 0x00197330 | VA: 0x00597330 | code: same
// GameCube name: cCamera::~cCamera
// called by: nobody found
//======================================================================
cCamera *__thiscall cCamera::cCamera_dtor(cCamera *this, int a2)
{
  this->__vftable = (cCamera_vtbl *)&cCamera::`vftable';
  return this;
}
// 713614: using guessed type void *cCamera::`vftable';

//======================================================================
// IDApplication_dtor_197260
// FO: 0x00196660 | RVA: 0x00197260 | VA: 0x00597260 | address: VERIFIED
// 1.1.0 FO: 0x00196740 | RVA: 0x00197340 | VA: 0x00597340 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void __thiscall IDApplication_dtor_197260(_DWORD *this)
{
  *this = &IDApplication::`vftable';
}
// 713624: using guessed type void *IDApplication::`vftable';

//======================================================================
// IDApplication::IDApplication_dtor
// FO: 0x001966B0 | RVA: 0x001972B0 | VA: 0x005972B0 | address: VERIFIED
// 1.1.0 FO: 0x00196790 | RVA: 0x00197390 | VA: 0x00597390 | code: same
// GameCube name: IDApplication::~IDApplication
// called by: nobody found
//======================================================================
_DWORD *__thiscall IDApplication::IDApplication_dtor(_DWORD *this, int a2)
{
  *this = &IDApplication::`vftable';
  return this;
}
// 713624: using guessed type void *IDApplication::`vftable';

//======================================================================
// THIS_PTR_ADDR_1973A0
// FO: 0x001966C0 | RVA: 0x001972C0 | VA: 0x005972C0 | address: VERIFIED
// 1.1.0 FO: 0x001967A0 | RVA: 0x001973A0 | VA: 0x005973A0 | code: same
// called by: nobody found
//======================================================================
void *__thiscall THIS_PTR_ADDR_1973A0(void *this)
{
  return this;
}

//======================================================================
// IDApplication_dtor_1972E0
// FO: 0x001966E0 | RVA: 0x001972E0 | VA: 0x005972E0 | address: VERIFIED
// 1.1.0 FO: 0x001967C0 | RVA: 0x001973C0 | VA: 0x005973C0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void __thiscall IDApplication_dtor_1972E0(_DWORD *this)
{
  *this = &IDApplication::`vftable';
}
// 713624: using guessed type void *IDApplication::`vftable';

//======================================================================
// IDApplication_ctor_1972F0
// FO: 0x001966F0 | RVA: 0x001972F0 | VA: 0x005972F0 | address: VERIFIED
// 1.1.0 FO: 0x001967D0 | RVA: 0x001973D0 | VA: 0x005973D0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
_DWORD *__thiscall IDApplication_ctor_1972F0(_DWORD *this)
{
  *this = &IDApplication::`vftable';
  return this;
}
// 713624: using guessed type void *IDApplication::`vftable';

//======================================================================
// field_set_0x3D_197300
// FO: 0x00196700 | RVA: 0x00197300 | VA: 0x00597300 | address: VERIFIED
// 1.1.0 FO: 0x001967E0 | RVA: 0x001973E0 | VA: 0x005973E0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
__int16 __thiscall field_set_0x3D_197300(_WORD *this, __int16 a2)
{
  *(this + 0x3D) = a2;
  return a2;
}

//======================================================================
// field_set_0x3E_197320
// FO: 0x00196720 | RVA: 0x00197320 | VA: 0x00597320 | address: VERIFIED
// 1.1.0 FO: 0x00196800 | RVA: 0x00197400 | VA: 0x00597400 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
__int16 __thiscall field_set_0x3E_197320(_WORD *this, __int16 a2)
{
  *(this + 0x3E) = a2;
  return a2;
}

//======================================================================
// get_dword_this_80_197420
// FO: 0x00196740 | RVA: 0x00197340 | VA: 0x00597340 | address: VERIFIED
// 1.1.0 FO: 0x00196820 | RVA: 0x00197420 | VA: 0x00597420 | code: same
// called by: nobody found
//======================================================================
int __thiscall get_dword_this_80_197420(_DWORD *this)
{
  return *(this + 0x20);
}

//======================================================================
// field_set_0x20_197350
// FO: 0x00196750 | RVA: 0x00197350 | VA: 0x00597350 | address: VERIFIED
// 1.1.0 FO: 0x00196830 | RVA: 0x00197430 | VA: 0x00597430 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int __thiscall field_set_0x20_197350(_DWORD *this, int a2)
{
  *(this + 0x20) = a2;
  return a2;
}

//======================================================================
// MessageControl::Clear
// FO: 0x00196770 | RVA: 0x00197370 | VA: 0x00597370 | address: VERIFIED
// 1.1.0 FO: 0x00196850 | RVA: 0x00197450 | VA: 0x00597450 | code: same
// called by: MessageControl::roomInit
//======================================================================
void __thiscall MessageControl::Clear(MessageControl *this)
{
  int i; // esi

  for ( i = 0; i < 0x10; ++i )
    MessageControl::Delete(this, i);
}

//======================================================================
// copy2Fields_197390
// FO: 0x00196790 | RVA: 0x00197390 | VA: 0x00597390 | address: VERIFIED
// 1.1.0 FO: 0x00196870 | RVA: 0x00197470 | VA: 0x00597470 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
// Set byte value in structure array at calculated offset
int __thiscall copy2Fields_197390(_WORD *this, int a2, char a3)
{
  int result; // eax

  LOWORD(result) = a3;
  this[0x80 * a2 + 0x41] = a3;
  return result;
}

//======================================================================
// copy2Fields_1973B0
// FO: 0x001967B0 | RVA: 0x001973B0 | VA: 0x005973B0 | address: VERIFIED
// 1.1.0 FO: 0x00196890 | RVA: 0x00197490 | VA: 0x00597490 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int __thiscall copy2Fields_1973B0(_WORD *this, int a2, char a3)
{
  int result; // eax

  LOWORD(result) = a3;
  *(this + 0x80 * a2 + 0x42) = a3;
  return result;
}

//======================================================================
// copy1Fields_1973D0
// FO: 0x001967D0 | RVA: 0x001973D0 | VA: 0x005973D0 | address: VERIFIED
// 1.1.0 FO: 0x001968B0 | RVA: 0x001974B0 | VA: 0x005974B0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int __thiscall copy1Fields_1973D0(_DWORD *this, int a2, int a3)
{
  *(this + 0x40 * a3 + 0x22) = a2;
  return a3 << 8;
}

//======================================================================
// sub_1973F0
// FO: 0x001967F0 | RVA: 0x001973F0 | VA: 0x005973F0 | address: VERIFIED
// 1.1.0 FO: 0x001968D0 | RVA: 0x001974D0 | VA: 0x005974D0 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
int __thiscall sub_1973F0(_DWORD *this, int a2)
{
  return *(this + 0x40 * a2 + 0x22);
}

//======================================================================
// sub_197410
// FO: 0x00196810 | RVA: 0x00197410 | VA: 0x00597410 | address: VERIFIED
// 1.1.0 FO: 0x001968F0 | RVA: 0x001974F0 | VA: 0x005974F0 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
double __cdecl sub_197410(float a1, float a2, float a3)
{
  double v3; // st6
  float v6; // [esp+10h] [ebp+10h]

  v3 = a2;
  if ( a2 == a1 )
    return 0.0;
  v6 = a3 - v3;
  return (float)(1.0 - (v6 - (a1 - v3)) / v6);
}

//======================================================================
// NormalizeValueInRange
// FO: 0x00196870 | RVA: 0x00197470 | VA: 0x00597470 | address: VERIFIED
// 1.1.0 FO: 0x00196950 | RVA: 0x00197550 | VA: 0x00597550 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: CameraBinocular::move, R100_LanguageSelect, remapRangeSplit_5ED590
//======================================================================
double __cdecl NormalizeValueInRange(float a1, float a2, float a3)
{
  double v3; // st6
  double v4; // st7
  double v5; // st5
  float v7; // [esp+8h] [ebp+8h]

  v3 = a2;
  if ( a2 <= (double)a1 )
  {
    if ( a3 >= (double)a1 )
    {
      v5 = a1;
      v4 = a3;
    }
    else
    {
      v4 = a3;
      v5 = a3;
    }
  }
  else
  {
    v4 = a3;
    v5 = a2;
  }
  if ( v3 == v5 )
    return (float)0.0;
  v7 = v4 - v3;
  return (float)(1.0 - (v7 - (v5 - v3)) / v7);
}

//======================================================================
// cCamera::cCamera_0
// FO: 0x00196910 | RVA: 0x00197510 | VA: 0x00597510 | address: VERIFIED
// 1.1.0 FO: 0x001969F0 | RVA: 0x001975F0 | VA: 0x005975F0 | code: same
// called by: nobody found
//======================================================================
cCamera *__thiscall cCamera::cCamera_0(cCamera *this)
{
  this->__vftable = (cCamera_vtbl *)&cCamera::`vftable';
  return this;
}
// 713614: using guessed type void *cCamera::`vftable';

//======================================================================
// cCamera::cCamera_1
// FO: 0x00196920 | RVA: 0x00197520 | VA: 0x00597520 | address: VERIFIED
// 1.1.0 FO: 0x00196A00 | RVA: 0x00197600 | VA: 0x00597600 | code: same
// called by: nobody found
//======================================================================
void __thiscall cCamera::cCamera_1(cCamera *this)
{
  this->__vftable = (cCamera_vtbl *)&cCamera::`vftable';
}
// 713614: using guessed type void *cCamera::`vftable';

//======================================================================
// CameraAttachedToMotion::move
// FO: 0x00196930 | RVA: 0x00197530 | VA: 0x00597530 | address: VERIFIED
// 1.1.0 FO: 0x00196A10 | RVA: 0x00197610 | VA: 0x00597610 | code: same
// called by: nobody found
//======================================================================
void __thiscall CameraAttachedToMotion::move(CameraAttachedToMotion *this)
{
  ATTACH_CAMERA *attachCamera_CC; // esi
  cModel *m_pModel_FC; // eax
  CAMERA_POINT *p_CamPoint_A4; // esi
  double v5; // st7
  float y; // ecx
  float z; // edx
  float v8; // eax
  float v9; // ecx
  Vec v10; // [esp-8h] [ebp-98h]
  float scale; // [esp+10h] [ebp-80h]
  float x; // [esp+10h] [ebp-80h]
  Vec pNorm; // [esp+14h] [ebp-7Ch] BYREF
  Vec dst; // [esp+20h] [ebp-70h] BYREF
  Vec pCross; // [esp+2Ch] [ebp-64h] BYREF
  Vec b; // [esp+38h] [ebp-58h] BYREF
  Vec a; // [esp+44h] [ebp-4Ch] BYREF
  Vec ab; // [esp+50h] [ebp-40h] BYREF
  float inv[3][4]; // [esp+5Ch] [ebp-34h] BYREF

  attachCamera_CC = this->m_pModel_FC->Motion_1D8.attachCamera_CC;
  if ( attachCamera_CC )
  {
    if ( attachCamera_CC->cam_jnt_0[0] != 0xFF )
    {
      this->camData_4.CamPoint_A4.Campos_0 = attachCamera_CC->camera_data_3C[0];
      PSMTXMultVec(
        (const float (*)[4])attachCamera_CC->p_mat_8,
        &this->camData_4.CamPoint_A4.Campos_0,
        &this->camData_4.CamPoint_A4.Campos_0);
    }
    if ( attachCamera_CC->cam_jnt_0[1] != 0xFF )
    {
      this->camData_4.CamPoint_A4.Target_C = attachCamera_CC->camera_data_3C[1];
      PSMTXMultVec(
        (const float (*)[4])attachCamera_CC->p_mat_8,
        &this->camData_4.CamPoint_A4.Target_C,
        &this->camData_4.CamPoint_A4.Target_C);
    }
    if ( attachCamera_CC->cam_jnt_0[2] != 0xFF )
      this->camData_4.CamPoint_A4.Roll_18 = attachCamera_CC->camera_data_3C[2].y;
    if ( attachCamera_CC->cam_jnt_0[3] != 0xFF )
      this->camData_4.CamPoint_A4.Fovy_1C = attachCamera_CC->camera_data_3C[3].y * 180.0 / 3.141592741012573;
    m_pModel_FC = this->m_pModel_FC;
    if ( (m_pModel_FC->Motion_1D8.Mot_attr_40 & 0x200) == 0 )
    {
      PSMTXInverse(m_pModel_FC->mat_C, inv);
      p_CamPoint_A4 = &this->camData_4.CamPoint_A4;
      PSMTXMultVec(inv, &this->camData_4.CamPoint_A4.Campos_0, &a);
      PSMTXMultVec(inv, &this->camData_4.CamPoint_A4.Target_C, &dst);
      if ( dst.z <= 0.0 || a.z >= 0.0 )
      {
        y = this->camData_4.CamPoint_A4.Target_C.y;
        z = this->camData_4.CamPoint_A4.Target_C.z;
        ab.x = this->camData_4.CamPoint_A4.Target_C.x;
        ab.y = y;
        ab.z = z;
      }
      else
      {
        PSVECSubtract(&dst, &a, &b);
        scale = a.z * -1.0 / b.z;
        PSVECScale(&b, &b, scale);
        PSVECAdd(&a, &b, &ab);
        if ( ab.x >= 0.0 )
          x = ab.x;
        else
          x = -ab.x;
        if ( x > 400.0 )
        {
          v5 = 400.0 * flt_7F9E80;
          if ( ab.x <= 0.0 )
            v5 = v5 * -1.0;
          ab.x = v5;
        }
        PSMTXMultVec(this->m_pModel_FC->mat_C, &ab, &ab);
      }
      v10.x = p_CamPoint_A4->Campos_0.x;
      *(_QWORD *)&v10.y = *(_QWORD *)&this->camData_4.CamPoint_A4.Campos_0.y;
      if ( cameraHitCheck(&pCross, &pNorm, ab, v10) )
      {
        v8 = pCross.y;
        v9 = pCross.z;
        p_CamPoint_A4->Campos_0.x = pCross.x;
        this->camData_4.CamPoint_A4.Campos_0.y = v8;
        this->camData_4.CamPoint_A4.Campos_0.z = v9;
      }
    }
    CameraSetOrientationRoll(&this->camData_4);
  }
}
// 7F9E80: using guessed type float flt_7F9E80;

//======================================================================
// FocusAnimation::init
// FO: 0x00196C20 | RVA: 0x00197820 | VA: 0x00597820 | address: VERIFIED
// 1.1.0 FO: 0x00196D00 | RVA: 0x00197900 | VA: 0x00597900 | code: same
// called by: Evt_R10BS00_Func, Evt_R10BS00_Func_R12D, Evt_R10BS00_Func_R12E, Evt_R10BS00_Func_R12F, Evt_R214S00_Func, Evt_R214S00_Func_R239
//======================================================================
void __thiscall FocusAnimation::init(FocusAnimation *this, int mask_id)
{
  uint8_t v2; // dl
  int mask_ida; // [esp+Ch] [ebp+8h]
  float mask_idb; // [esp+Ch] [ebp+8h]

  filter0a_mask_alpha = alpha_max;
  if ( mask_id >= 0 )
  {
    use_filter0a = 1;
    filter0a_mask_flag = 1;
    filter0a_mask_id = mask_id;
  }
  else
  {
    use_filter0a = 0;
    filter0a_mask_flag = 0;
  }
  v2 = init_alpha_max;
  this->m_anim_on_0 = 1;
  mask_ida = init_focus_frame;
  this->m_alpha_max_C = v2;
  mask_idb = (float)mask_ida;
  this->m_focus_frame_8 = mask_idb;
  this->m_counter_4 = (int)mask_idb;
}

//======================================================================
// FocusAnimation::move
// FO: 0x00196CB0 | RVA: 0x001978B0 | VA: 0x005978B0 | address: VERIFIED
// 1.1.0 FO: 0x00196D90 | RVA: 0x00197990 | VA: 0x00597990 | code: same
// called by: CameraBinocular::move, CameraScope::move
//======================================================================
void __thiscall FocusAnimation::move(FocusAnimation *this, uint32_t anim_flag)
{
  double v2; // st7
  uint8_t v3; // dl
  double m_focus_frame_8; // st7
  int m_counter_4; // eax
  signed int anim_flaga; // [esp+20h] [ebp+8h]
  float anim_flagb; // [esp+20h] [ebp+8h]

  v2 = focus_frame;
  v3 = alpha_max;
  if ( anim_flag )
  {
    this->m_focus_frame_8 = focus_frame;
    this->m_alpha_max_C = v3;
  }
  if ( this->m_anim_on_0 )
  {
    if ( this->m_anim_on_0 == 1 )
    {
      if ( anim_flag )
      {
        this->m_counter_4 = (int)this->m_focus_frame_8;
      }
      else if ( --this->m_counter_4 < 0 )
      {
        this->m_focus_frame_8 = v2;
        this->m_anim_on_0 = 0;
        this->m_alpha_max_C = v3;
      }
    }
  }
  else if ( anim_flag == 1 )
  {
    m_focus_frame_8 = this->m_focus_frame_8;
    if ( ++this->m_counter_4 >= (int)m_focus_frame_8 )
      this->m_anim_on_0 = 1;
  }
  else
  {
    this->m_counter_4 = 0;
  }
  if ( filter0a_flag_1269 )
  {
    if ( this->m_focus_frame_8 >= (double)this->m_counter_4 )
      m_counter_4 = this->m_counter_4;
    else
      m_counter_4 = (int)this->m_focus_frame_8;
    filter0a_mask_alpha = (int)((double)(m_counter_4 * this->m_alpha_max_C) / this->m_focus_frame_8);
  }
  else
  {
    if ( this->m_focus_frame_8 >= (double)this->m_counter_4 )
      anim_flaga = this->m_counter_4;
    else
      anim_flaga = (int)this->m_focus_frame_8;
    anim_flagb = (double)anim_flaga * level_max_1270 / this->m_focus_frame_8;
    Filter01SetParam(1u, anim_flagb, 0x64, 1u);
    filter0a_mask_alpha = 0;
  }
}
// 7F9E84: using guessed type float level_max_1270;
// 850A5C: using guessed type int filter0a_flag_1269;

//======================================================================
// FocusAnimation::quit
// FO: 0x00196E20 | RVA: 0x00197A20 | VA: 0x00597A20 | address: VERIFIED
// 1.1.0 FO: 0x00196F00 | RVA: 0x00197B00 | VA: 0x00597B00 | code: same
// called by: Evt_R10BS00_Func, Evt_R10BS00_Func_R12D, Evt_R10BS00_Func_R12E, Evt_R10BS00_Func_R12F
//======================================================================
void __thiscall FocusAnimation::quit(FocusAnimation *this)
{
  use_filter0a = 0;
  filter0a_mask_flag = 0;
  filter0a_mask_id = 0;
}

//======================================================================
// FocusAnimation::clear
// FO: 0x00196E40 | RVA: 0x00197A40 | VA: 0x00597A40 | address: VERIFIED
// 1.1.0 FO: 0x00196F20 | RVA: 0x00197B20 | VA: 0x00597B20 | code: same
// called by: nobody found
//======================================================================
void __thiscall FocusAnimation::clear(FocusAnimation *this)
{
  uint8_t v1; // al

  v1 = alpha_max;
  this->m_focus_frame_8 = focus_frame;
  this->m_anim_on_0 = 0;
  this->m_counter_4 = 0;
  this->m_alpha_max_C = v1;
}

//======================================================================
// IdScope::IdScope
// FO: 0x00196E70 | RVA: 0x00197A70 | VA: 0x00597A70 | address: VERIFIED
// 1.1.0 FO: 0x00196F50 | RVA: 0x00197B50 | VA: 0x00597B50 | code: same
// called by: nobody found
//======================================================================
IdScope *__thiscall IdScope::IdScope(IdScope *this)
{
  this->__vftable = (IDApplication_vtbl *)&IdScope::`vftable';
  return this;
}
// 71363C: using guessed type void *IdScope::`vftable';

//======================================================================
// IdScope::IdScope_dtor_0
// FO: 0x00196E80 | RVA: 0x00197A80 | VA: 0x00597A80 | address: VERIFIED
// 1.1.0 FO: 0x00196F60 | RVA: 0x00197B60 | VA: 0x00597B60 | code: same
// GameCube name: IdScope::~IdScope
// called by: nobody found
//======================================================================
void __thiscall IdScope::IdScope_dtor_0(_DWORD *this)
{
  *this = &IDApplication::`vftable';
}
// 713624: using guessed type void *IDApplication::`vftable';

//======================================================================
// IdScope::IdScope_dtor
// FO: 0x00196E90 | RVA: 0x00197A90 | VA: 0x00597A90 | address: VERIFIED
// 1.1.0 FO: 0x00196F70 | RVA: 0x00197B70 | VA: 0x00597B70 | code: same
// GameCube name: IdScope::~IdScope
// called by: nobody found
//======================================================================
IdScope *__thiscall IdScope::IdScope_dtor(IdScope *this, int a2)
{
  this->__vftable = (IDApplication_vtbl *)&IDApplication::`vftable';
  return this;
}
// 713624: using guessed type void *IDApplication::`vftable';

//======================================================================
// CameraScope::CameraScope_dtor_0
// FO: 0x00196EA0 | RVA: 0x00197AA0 | VA: 0x00597AA0 | address: VERIFIED
// 1.1.0 FO: 0x00196F80 | RVA: 0x00197B80 | VA: 0x00597B80 | code: same
// GameCube name: CameraScope::~CameraScope
// called by: nobody found
//======================================================================
void __thiscall CameraScope::CameraScope_dtor_0(CameraScope *this)
{
  void (__thiscall *quit)(IDApplication *__hidden, void *); // edx

  quit = this->m_id_158.quit;
  this->__vftable = (cCamera_vtbl *)&CameraScope::`vftable';
  quit(&this->m_id_158, 0);
  use_filter0a = 0;
  filter0a_mask_flag = 0;
  filter0a_mask_id = 0;
  this->m_id_158.__vftable = (IDApplication_vtbl *)&IDApplication::`vftable';
  this->__vftable = (cCamera_vtbl *)&cCamera::`vftable';
}
// 713614: using guessed type void *cCamera::`vftable';
// 713624: using guessed type void *IDApplication::`vftable';
// 713654: using guessed type void *CameraScope::`vftable';

//======================================================================
// CameraScope::setParam
// FO: 0x00196F00 | RVA: 0x00197B00 | VA: 0x00597B00 | address: VERIFIED
// 1.1.0 FO: 0x00196FE0 | RVA: 0x00197BE0 | VA: 0x00597BE0 | code: same
// called by: CameraControl::loadScopeParam
//======================================================================
void __thiscall CameraScope::setParam(CameraScope *this, float zoom_ratio, float x_radian)
{
  double v3; // st7
  uint8_t v4; // al

  this->m_zoom_ratio_138 = zoom_ratio;
  this->m_rad_114.x = x_radian;
  this->m_focus_168.m_anim_on_0 = 0;
  v3 = focus_frame;
  this->m_focus_168.m_counter_4 = 0;
  v4 = alpha_max;
  this->m_focus_168.m_focus_frame_8 = v3;
  this->m_focus_168.m_alpha_max_C = v4;
}

//======================================================================
// CameraScope::getParam
// FO: 0x00196F50 | RVA: 0x00197B50 | VA: 0x00597B50 | address: VERIFIED
// 1.1.0 FO: 0x00197030 | RVA: 0x00197C30 | VA: 0x00597C30 | code: same
// called by: CameraControl::saveScopeParam
//======================================================================
void __thiscall CameraScope::getParam(CameraScope *this, float *zoom_ratio, float *x_radian)
{
  *zoom_ratio = this->m_zoom_ratio_138;
  *x_radian = this->m_rad_114.x;
}

//======================================================================
// CameraScope::setRange
// FO: 0x00196F80 | RVA: 0x00197B80 | VA: 0x00597B80 | address: VERIFIED
// 1.1.0 FO: 0x00197060 | RVA: 0x00197C60 | VA: 0x00597C60 | code: same
// called by: CameraControl::setScopeRange
//======================================================================
void __thiscall CameraScope::setRange(CameraScope *this, float x_low, float x_up)
{
  this->m_rad_low_120.x = x_low;
  this->m_rad_up_12C.x = x_up;
}

//======================================================================
// CameraScope::move
// FO: 0x00196FA0 | RVA: 0x00197BA0 | VA: 0x00597BA0 | address: VERIFIED
// 1.1.0 FO: 0x00197080 | RVA: 0x00197C80 | VA: 0x00597C80 | code: same
// called by: nobody found
//======================================================================
void __thiscall CameraScope::move(CameraScope *this)
{
  double rightStick_Y_9; // st7
  char lo; // cl
  double v4; // st6
  double v5; // st6
  double v6; // st5
  char on_14; // bl
  double v8; // st6
  double v9; // st7
  double v10; // st6
  char v11; // cl
  double v12; // st5
  double v13; // st4
  int v14; // edx
  double v15; // st1
  double v16; // st3
  double v17; // st6
  double v18; // st7
  bool v19; // zf
  double v20; // st6
  double x; // st6
  double v22; // st7
  double v23; // st6
  cPlayer *v24; // ebx
  float *v25; // edi
  FocusAnimation *p_m_focus_168; // ecx
  float rad; // [esp+10h] [ebp-60h]
  float y; // [esp+14h] [ebp-5Ch]
  float m_zoom_ratio_138; // [esp+1Ch] [ebp-54h]
  float v30; // [esp+20h] [ebp-50h]
  float v31; // [esp+20h] [ebp-50h]
  float v32; // [esp+20h] [ebp-50h]
  float v33; // [esp+20h] [ebp-50h]
  float v34; // [esp+20h] [ebp-50h]
  float v35; // [esp+20h] [ebp-50h]
  float v36; // [esp+20h] [ebp-50h]
  float v37; // [esp+20h] [ebp-50h]
  Vec ab; // [esp+24h] [ebp-4Ch] BYREF
  Vec b; // [esp+30h] [ebp-40h] BYREF
  float m[3][4]; // [esp+3Ch] [ebp-34h] BYREF

  m_zoom_ratio_138 = this->m_zoom_ratio_138;
  this->camData_4.CamPoint_A4.Fovy_1C = 45.0;
  if ( WPadMode == 1 )
  {
    lo = Key.btn_on_18.lo;
    if ( (Key.btn_on_18.lo & 0x10) != 0 && (Joy[0].on_14 & 0x20) != 0 )
    {
      this->m_zoom_ratio_138 = pG->deltaTime_70 * 0.05000000074505806 + this->m_zoom_ratio_138;
      lo = Key.btn_on_18.lo;
    }
    if ( (lo & 0x10) != 0 && (Joy[0].on_14 & 0x40) != 0 )
      this->m_zoom_ratio_138 = this->m_zoom_ratio_138 - 0.05000000074505806 * pG->deltaTime_70;
  }
  else if ( (Key.btn_on_18.lo & 0x10) != 0 )
  {
    rightStick_Y_9 = (double)Joy[0].rightStick_Y_9;
    if ( 0.0 != rightStick_Y_9 )
      this->m_zoom_ratio_138 = rightStick_Y_9 * (pG->deltaTime_70 * 0.001000000047497451) + this->m_zoom_ratio_138;
  }
  if ( this->m_zoom_ratio_138 >= 0.0 )
  {
    v4 = 1.0;
    if ( this->m_zoom_ratio_138 <= 1.0 )
      v4 = this->m_zoom_ratio_138;
    v30 = v4;
  }
  else
  {
    v30 = 0.0;
  }
  v5 = v30;
  this->m_zoom_ratio_138 = v30;
  if ( 0.0 != v30 )
  {
    v6 = ZOOM_LIMIT_0_1301;
    v31 = ZOOM_LIMIT_0_1301;
    if ( this->m_scope_level_155 )
    {
      if ( this->m_scope_level_155 == 1 )
      {
        v6 = ZOOM_LIMIT_1_1302;
      }
      else if ( this->m_scope_level_155 != 2 )
      {
        goto LABEL_23;
      }
    }
    v31 = v6;
LABEL_23:
    this->camData_4.CamPoint_A4.Fovy_1C = (v31 - 45.0) * v5 + 45.0;
  }
  on_14 = Joy[0].on_14;
  v32 = (1.0 - v5 * 0.8999999761581421) * pG->deltaTime_70;
  if ( Joy[0].leftStick_X_0 || (Joy[0].on_14 & 3) != 0 || Joy[0].leftStick_Y_4 || (Joy[0].on_14 & 0xC) != 0 )
  {
    v9 = 7.0;
    v10 = flt_850A98;
    if ( flt_850A98 >= 7.0 )
      goto LABEL_32;
    v8 = v10 + pG->deltaTime_70;
  }
  else
  {
    v8 = 0.0;
    v9 = 7.0;
  }
  flt_850A98 = v8;
  v10 = flt_850A98;
LABEL_32:
  v11 = Key.btn_on_18.lo;
  if ( WPadMode == 1 )
  {
    v22 = v32;
    if ( (Key.btn_on_18.lo & 0x10) != 0 && Joy[0].leftStick_X_0 )
    {
      v14 = dword_850A94;
      if ( (dword_850A94 & 4) == 0 )
      {
        v14 = dword_850A94 | 4;
        flt_850A88 = 0.062831856;
        dword_850A94 |= 4u;
      }
      v35 = (double)Joy[0].leftStick_X_0 * v22 * -0.03999999910593033 * 0.01745329238474369;
      pPL->ang_A0.y = v35 + pPL->ang_A0.y;
      v11 = Key.btn_on_18.lo;
    }
    else
    {
      v14 = dword_850A94;
    }
    if ( (v11 & 0x10) != 0 && Joy[0].leftStick_Y_4 )
    {
      if ( (v14 & 8) == 0 )
      {
        v14 |= 8u;
        flt_850A84 = 0.062831856;
        dword_850A94 = v14;
      }
      v19 = (pSys->flags_CONFIG_0[0] & CFG_AIM_REVERSE) == 0;
      v23 = v22 * (double)Joy[0].leftStick_Y_4 * -0.03999999910593033 * 0.01745329238474369;
      v18 = 0.062831856;
      v34 = v23;
LABEL_56:
      if ( !v19 )
        v34 = v34 * -1.0;
      v20 = this->m_rad_114.x + v34;
      if ( this->m_rad_low_120.x <= v20 )
      {
        if ( this->m_rad_up_12C.x >= v20 )
        {
LABEL_63:
          this->m_rad_114.x = this->m_rad_114.x + v34;
          goto LABEL_77;
        }
        x = this->m_rad_up_12C.x;
      }
      else
      {
        x = this->m_rad_low_120.x;
      }
      v34 = x - this->m_rad_114.x;
      goto LABEL_63;
    }
    v18 = 0.062831856;
  }
  else
  {
    v12 = v32;
    v13 = 0.062831856;
    if ( (Key.btn_on_18.lo & 0x10) != 0 && (Joy[0].leftStick_X_0 || (Joy[0].on_14 & 3) != 0) )
    {
      v14 = dword_850A94;
      if ( (dword_850A94 & 1) == 0 )
      {
        v14 = dword_850A94 | 1;
        flt_850A90 = 0.062831856;
        dword_850A94 |= 1u;
      }
      v33 = (double)Joy[0].leftStick_X_0 * v12 * -0.05000000074505806 * 0.01745329238474369;
      v15 = flt_850A90;
      if ( (Joy[0].on_14 & 1) != 0 )
      {
        v33 = v15 * v12 * v10 / v9 + v33;
        v13 = 0.062831856;
      }
      if ( (Joy[0].on_14 & 2) != 0 )
      {
        v33 = v33 - v15 * v12 * v10 / v9;
        v13 = 0.062831856;
      }
      pPL->ang_A0.y = pPL->ang_A0.y + v33;
      on_14 = Joy[0].on_14;
      v11 = Key.btn_on_18.lo;
    }
    else
    {
      v14 = dword_850A94;
    }
    if ( (v11 & 0x10) != 0 && (Joy[0].leftStick_Y_4 || (on_14 & 0xC) != 0) )
    {
      if ( (v14 & 2) == 0 )
      {
        v14 |= 2u;
        flt_850A8C = v13;
        dword_850A94 = v14;
      }
      v34 = -0.05000000074505806 * ((double)Joy[0].leftStick_Y_4 * v12) * 0.01745329238474369;
      v16 = flt_850A8C;
      if ( (on_14 & 8) != 0 )
        v34 = v34 - v16 * v12 * v10 / v9;
      if ( (on_14 & 4) != 0 )
      {
        v17 = v10 * (v12 * v16) / v9 + v34;
        v18 = v13;
        v34 = v17;
      }
      else
      {
        v18 = v13;
      }
      v19 = (pSys->flags_CONFIG_0[0] & CFG_AIM_REVERSE) == 0;
      goto LABEL_56;
    }
    v18 = v13;
  }
LABEL_77:
  if ( (v14 & 0x10) == 0 )
  {
    yure_spd_1307 = v18;
    dword_850A94 = v14 | 0x10;
  }
  sct_1316 = sct_1316 - pG->deltaTime_70;
  if ( pG->deltaTime_70 > (double)sct_1316 )
  {
    x_yure_spd_1310 = (fRand1_1() * 0.5 + 1.0) * yure_spd_1307;
    y_yure_spd_1311 = (fRand1_1() * 0.5 + 1.0) * yure_spd_1307;
    rdir0_1314 = fRand0_1() * rnd_gain2_1308;
    sct_1316 = 150.0;
  }
  rdir_1315 = rdir_1315 * 0.949999988079071 + rdir0_1314 * 0.05000000074505806;
  this->m_rnd_13C.x = COSF(xtime_1312) * rdir_1315 * pG->deltaTime_70;
  this->m_rnd_13C.y = COSF(ytime_1313) * (rnd_gain2_1308 - rdir_1315) * pG->deltaTime_70;
  v36 = pG->deltaTime_70 * x_yure_spd_1310 + xtime_1312;
  xtime_1312 = LIMIT_ANGLE(v36);
  v37 = pG->deltaTime_70 * y_yure_spd_1311 + ytime_1313;
  ytime_1313 = LIMIT_ANGLE(v37);
  if ( pastkey_1317 != 1 || Joy[0].leftStick_X_0 || Joy[0].leftStick_Y_4 )
  {
    PSVECAdd(&this->m_rad_114, &this->m_rnd_13C, &this->m_rad_114);
    rad = this->m_rad_114.x;
    y = this->m_rad_114.y;
  }
  PSMTXRotRad(m, 0x78, rad);
  PSMTXMultVecSR(m, &this->m_look_108, &b);
  PSMTXRotRad(m, 0x79, y);
  PSMTXMultVecSR(m, &b, &b);
  PSVECAdd(&this->m_eye_FC, &b, &ab);
  v24 = pPL;
  v25 = pPL->l_mat_3C[0];
  RotMatrix(pPL->l_mat_3C, &pPL->ang_A0);
  TransMatrix((float (*)[4])v25, &v24->pos_94);
  ScaleMatrix((float (*)[4])v25, &v24->scale_AC);
  PSMTXCopy((const float (*)[4])v25, v24->mat_C);
  PSMTXMultVec(pPL->mat_C, &this->m_eye_FC, &this->camData_4.CamPoint_A4.Campos_0);
  PSMTXMultVec(pPL->mat_C, &ab, &this->camData_4.CamPoint_A4.Target_C);
  CameraSetOrientationZeroRoll(&this->camData_4);
  this->m_id_158.move(&this->m_id_158, &this->m_zoom_ratio_138);
  p_m_focus_168 = &this->m_focus_168;
  if ( this->m_zoom_ratio_138 == m_zoom_ratio_138 )
    FocusAnimation::move(p_m_focus_168, 0);
  else
    FocusAnimation::move(p_m_focus_168, 1u);
}
// 1982A1: variable 'rad' is possibly undefined
// 1982C9: variable 'y' is possibly undefined
// 7F9EC4: using guessed type float rnd_gain2_1308;
// 7F9EC8: using guessed type float ZOOM_LIMIT_1_1302;
// 7F9ECC: using guessed type float ZOOM_LIMIT_0_1301;
// 850A60: using guessed type char pastkey_1317;
// 850A64: using guessed type float ytime_1313;
// 850A68: using guessed type float xtime_1312;
// 850A6C: using guessed type float rdir_1315;
// 850A70: using guessed type float rdir0_1314;
// 850A74: using guessed type float y_yure_spd_1311;
// 850A78: using guessed type float x_yure_spd_1310;
// 850A7C: using guessed type float sct_1316;
// 850A80: using guessed type float yure_spd_1307;
// 850A84: using guessed type float flt_850A84;
// 850A88: using guessed type float flt_850A88;
// 850A8C: using guessed type float flt_850A8C;
// 850A90: using guessed type float flt_850A90;
// 850A94: using guessed type int dword_850A94;
// 850A98: using guessed type float flt_850A98;
// E224B0: using guessed type int WPadMode;

//======================================================================
// IdScope::init
// FO: 0x001978C0 | RVA: 0x001984C0 | VA: 0x005984C0 | address: VERIFIED
// 1.1.0 FO: 0x001979A0 | RVA: 0x001985A0 | VA: 0x005985A0 | code: same
// called by: nobody found
//======================================================================
void __thiscall IdScope::init(IdScope *this, void *arg)
{
  char v2; // bl

  v2 = *(_BYTE *)arg;
  IdTexDataLoad((uint32_t)pG->pWep_44 + pG->pWep_44[4], (TEX_OWNER)0xB);
  if ( v2 )
  {
    if ( v2 == 1 )
    {
      IDSystem::set(&IdSys, (ID_FILE_HEADER *)((char *)pG->pWep_44 + pG->pWep_44[6]), 0xFFu, IDC_SCOPE, 0x13u, 6u, 0);
    }
    else if ( v2 == 2 )
    {
      IDSystem::set(&IdSys, (ID_FILE_HEADER *)((char *)pG->pWep_44 + pG->pWep_44[7]), 0xFFu, IDC_SCOPE, 0x13u, 6u, 0);
    }
    this->m_zoom_disp_C = 1;
  }
  else
  {
    IDSystem::set(&IdSys, (ID_FILE_HEADER *)((char *)pG->pWep_44 + pG->pWep_44[5]), 0xFFu, IDC_SCOPE, 0x13u, 6u, 0);
    this->m_zoom_disp_C = 1;
  }
}

//======================================================================
// IdScope::move
// FO: 0x001979A0 | RVA: 0x001985A0 | VA: 0x005985A0 | address: VERIFIED
// 1.1.0 FO: 0x00197A80 | RVA: 0x00198680 | VA: 0x00598680 | code: changed
// called by: nobody found
//======================================================================
void __thiscall IdScope::move(IdScope *this, void *arg)
{
  ID_UNIT *v4; // esi
  ID_UNIT *v5; // eax
  ID_UNIT *v6; // esi
  int v7; // edi
  ID_UNIT *v8; // eax
  ID_UNIT *v9; // eax
  ID_UNIT *v10; // eax
  float rad; // [esp+Ch] [ebp-4h]
  float v12; // [esp+Ch] [ebp-4h]
  float arga; // [esp+18h] [ebp+8h]
  float argb; // [esp+18h] [ebp+8h]

  if ( pG->weapon_no_4FC0 == 0xE )
  {
    rad = (double)(pG->frameCounter_530C % spdA_1327) * 6.283185482025146 / (double)spdA_1327;
    v12 = SINF(rad) * ampA_1326 + *(float *)arg;
    arga = (double)(pG->frameCounter_530C % spdB_1331) * 6.283185482025146 / (double)spdB_1331;
    argb = COSF(arga) * ampB_1330 + *(float *)arg;
    v4 = IDSystem::unitPtr(&IdSys, 1u, IDC_SCOPE);
    v5 = IDSystem::unitPtr(&IdSys, 2u, IDC_SCOPE);
    v4->pRotCurve_140 = 0;
    v5->pRotCurve_140 = 0;
    v4->rot0_104.y = 0.0;
    v4->rot0_104.x = 0.0;
    v4->rot0_104.z = (maxA_1325 - minA_1324) * v12 + minA_1324;
    v5->rot0_104.y = 0.0;
    v5->rot0_104.x = 0.0;
    v5->rot0_104.z = (maxB_1329 - minB_1328) * argb + minB_1328;
  }
  if ( this->m_zoom_disp_C )
  {
    MessageControl::setFontSize(&cMesCtrl, 2, word_7F9ED8, word_7F9EDC);
    cMesCtrl.m_Msg_8[2].m_line_gap_7A = byte_850AA8;
    cMesCtrl.m_Msg_8[2].m_char_gap_7C = byte_850AA4;
    v6 = IDSystem::unitPtr(&IdSys, 0xFEu, IDC_SCOPE);
    v7 = (__int16)(int)(((double)(__int16)(int)v6->pos0_94.x + 320.0) * 0.800000011920929);
    MessageControl::MesSet(
      &cMesCtrl,
      0xABu,
      v7,
      (__int16)(cMesCtrl.m_Msg_8[2].m_font_h_1D / (__int16)0xFFFFFFFE
              - (int)((240.0 - (double)(__int16)(int)v6->pos0_94.y) * -0.800000011920929)),
      0x200A1u,
      2,
      0,
      5);
    MessageControl::setFontSize(&cMesCtrl, 4, word_7F9ED0, word_7F9ED4);
    cMesCtrl.m_Msg_8[4].m_char_gap_7C = byte_850AA0;
    cMesCtrl.m_Msg_8[4].m_line_gap_7A = byte_850A9C;
    v8 = IDSystem::unitPtr(&IdSys, 0x21u, IDC_SCOPE);
    MessageControl::MesSet(
      &cMesCtrl,
      0xB9u,
      v7,
      (__int16)(cMesCtrl.m_Msg_8[2].m_font_h_1D / (__int16)0xFFFFFFFE
              - (int)((240.0 - (double)(__int16)(int)v8->pos0_94.y) * -0.800000011920929)),
      0x200A1u,
      4,
      0,
      5);
  }
  if ( WPadAimStatus == 2 )
  {
    v9 = IDSystem::unitPtr(&IdSys, 0x22u, IDC_SCOPE);
    v9->be_flag_0 |= 8u;
  }
  else
  {
    v10 = IDSystem::unitPtr(&IdSys, 0x22u, IDC_SCOPE);
    v10->be_flag_0 &= ~8u;
  }
}
// 7F9ED0: using guessed type __int16 word_7F9ED0;
// 7F9ED4: using guessed type __int16 word_7F9ED4;
// 7F9ED8: using guessed type __int16 word_7F9ED8;
// 7F9EDC: using guessed type __int16 word_7F9EDC;
// 7F9EE0: using guessed type float minB_1328;
// 7F9EE4: using guessed type float maxB_1329;
// 7F9EE8: using guessed type float minA_1324;
// 7F9EEC: using guessed type float maxA_1325;
// 7F9EF0: using guessed type float ampB_1330;
// 7F9EF4: using guessed type int spdB_1331;
// 7F9EF8: using guessed type float ampA_1326;
// 7F9EFC: using guessed type int spdA_1327;
// 850A9C: using guessed type char byte_850A9C;
// 850AA0: using guessed type char byte_850AA0;
// 850AA4: using guessed type char byte_850AA4;
// 850AA8: using guessed type char byte_850AA8;
// E22898: using guessed type int WPadAimStatus;

//======================================================================
// IdScope::save
// FO: 0x00197D30 | RVA: 0x00198930 | VA: 0x00598930 | address: VERIFIED
// 1.1.0 FO: 0x00197E10 | RVA: 0x00198A10 | VA: 0x00598A10 | code: same
// called by: CameraControl::saveScopeParam
//======================================================================
void __thiscall IdScope::save(IdScope *this, void *arg)
{
  this->m_pos_time_sav_4 = (unsigned __int16)IDSystem::unitPtr(&IdSys, 0, IDC_SCOPE)->pos_time_7E;
  this->m_size_time_sav_8 = (unsigned __int16)IDSystem::unitPtr(&IdSys, 0x10u, IDC_SCOPE)->size_time_80;
}

//======================================================================
// IdScope::load
// FO: 0x00197D80 | RVA: 0x00198980 | VA: 0x00598980 | address: VERIFIED
// 1.1.0 FO: 0x00197E60 | RVA: 0x00198A60 | VA: 0x00598A60 | code: same
// called by: CameraControl::loadScopeParam
//======================================================================
void __thiscall IdScope::load(IdScope *this, void *arg)
{
  IDSystem::unitPtr(&IdSys, 0, IDC_SCOPE)->pos_time_7E = this->m_pos_time_sav_4;
  IDSystem::unitPtr(&IdSys, 0x10u, IDC_SCOPE)->size_time_80 = this->m_size_time_sav_8;
  IDSystem::unitPtr(&IdSys, 0x11u, IDC_SCOPE)->size_time_80 = this->m_size_time_sav_8;
  IDSystem::unitPtr(&IdSys, 0x12u, IDC_SCOPE)->size_time_80 = this->m_size_time_sav_8;
  IDSystem::unitPtr(&IdSys, 0x13u, IDC_SCOPE)->size_time_80 = this->m_size_time_sav_8;
}

//======================================================================
// IdScope::quit
// FO: 0x00197E30 | RVA: 0x00198A30 | VA: 0x00598A30 | address: VERIFIED
// 1.1.0 FO: 0x00197F10 | RVA: 0x00198B10 | VA: 0x00598B10 | code: same
// called by: nobody found
//======================================================================
void __thiscall IdScope::quit(IdScope *this, void *arg)
{
  IdTexRelease((TEX_OWNER)0xB);
  IDSystem::kill(&IdSys, 0xFFu, IDC_SCOPE);
  MessageControl::Delete(&cMesCtrl, 2);
}

//======================================================================
// CameraBinocular::CameraBinocular_dtor_0
// FO: 0x00197E70 | RVA: 0x00198A70 | VA: 0x00598A70 | address: VERIFIED
// 1.1.0 FO: 0x00197F50 | RVA: 0x00198B50 | VA: 0x00598B50 | code: same
// GameCube name: CameraBinocular::~CameraBinocular
// called by: nobody found
//======================================================================
void __thiscall CameraBinocular::CameraBinocular_dtor_0(CameraBinocular *this)
{
  void (__thiscall *quit)(IDApplication *__hidden, void *); // edx

  quit = this->m_id_128.quit;
  this->__vftable = (cCamera_vtbl *)&CameraBinocular::`vftable';
  quit(&this->m_id_128, this);
  use_filter0a = 0;
  filter0a_mask_flag = 0;
  filter0a_mask_id = 0;
  this->m_id_128.__vftable = (IDApplication_vtbl *)&IDApplication::`vftable';
  this->__vftable = (cCamera_vtbl *)&cCamera::`vftable';
}
// 713614: using guessed type void *cCamera::`vftable';
// 713624: using guessed type void *IDApplication::`vftable';
// 7136A0: using guessed type void *CameraBinocular::`vftable';

//======================================================================
// CameraBinocular::setRange
// FO: 0x00197EC0 | RVA: 0x00198AC0 | VA: 0x00598AC0 | address: VERIFIED
// 1.1.0 FO: 0x00197FA0 | RVA: 0x00198BA0 | VA: 0x00598BA0 | code: same
// called by: CameraControl::SetBinocularRange
//======================================================================
void __thiscall CameraBinocular::setRange(CameraBinocular *this, float x_low, float x_up, float y_low, float y_up)
{
  this->m_rad_low_10C.x = x_low;
  this->m_rad_low_10C.y = y_low;
  this->m_rad_up_118.x = x_up;
  this->m_rad_up_118.y = y_up;
}

//======================================================================
// CameraBinocular::move
// FO: 0x00197F00 | RVA: 0x00198B00 | VA: 0x00598B00 | address: VERIFIED
// 1.1.0 FO: 0x00197FE0 | RVA: 0x00198BE0 | VA: 0x00598BE0 | code: same
// called by: nobody found
//======================================================================
void __thiscall CameraBinocular::move(CameraBinocular *this)
{
  float y; // ecx
  float z; // edx
  float x; // eax
  float v5; // ecx
  float v6; // edx
  float v7; // ecx
  float v8; // edx
  double rightStick_Y_9; // st7
  double v10; // st6
  double v11; // st7
  double v12; // st5
  char on_14; // bl
  double v14; // st7
  double v15; // st6
  double v16; // st7
  double v17; // st6
  double v18; // st7
  double v19; // st7
  double v20; // st7
  double v21; // st6
  double v22; // rt2
  double v23; // st6
  double v24; // st7
  double v25; // st6
  double v26; // st7
  double v27; // st7
  double v28; // st7
  double v29; // st7
  FocusAnimation *p_m_focus_168; // ecx
  float v31; // [esp+4h] [ebp-30h]
  float v32; // [esp+4h] [ebp-30h]
  float v33; // [esp+8h] [ebp-2Ch]
  float m_zoom_ratio_124; // [esp+18h] [ebp-1Ch]
  float v35; // [esp+1Ch] [ebp-18h]
  float v36; // [esp+1Ch] [ebp-18h]
  float v37; // [esp+1Ch] [ebp-18h]
  float v38; // [esp+20h] [ebp-14h]
  float rad; // [esp+20h] [ebp-14h]
  float v40; // [esp+20h] [ebp-14h]
  float v41; // [esp+20h] [ebp-14h]
  Vec vec; // [esp+24h] [ebp-10h] BYREF

  m_zoom_ratio_124 = this->m_zoom_ratio_124;
  if ( this->m_flag_FC )
  {
    y = this->m_campos_178.y;
    z = this->m_campos_178.z;
    this->camData_4.CamPoint_A4.Campos_0.x = this->m_campos_178.x;
    this->camData_4.CamPoint_A4.Target_C.x = this->m_target_184.x;
    x = this->m_up_vec_190.x;
    this->camData_4.CamPoint_A4.Campos_0.y = y;
    v5 = this->m_target_184.y;
    this->camData_4.CamPoint_A4.Campos_0.z = z;
    v6 = this->m_target_184.z;
    this->camData_4.Up_C4.x = x;
    this->camData_4.CamPoint_A4.Target_C.y = v5;
    v7 = this->m_up_vec_190.y;
    this->camData_4.CamPoint_A4.Target_C.z = v6;
    v8 = this->m_up_vec_190.z;
    this->camData_4.Up_C4.y = v7;
    this->camData_4.Up_C4.z = v8;
    CameraSetOrientationUp(&this->camData_4);
  }
  this->camData_4.CamPoint_A4.Fovy_1C = 45.0;
  if ( WPadMode == 1 )
  {
    if ( (Joy[0].on_14 & 0x20) != 0 )
      this->m_zoom_ratio_124 = this->m_zoom_ratio_124 + 0.05000000074505806;
    if ( (Joy[0].on_14 & 0x40) != 0 )
      this->m_zoom_ratio_124 = this->m_zoom_ratio_124 - 0.05000000074505806;
  }
  else
  {
    rightStick_Y_9 = (double)Joy[0].rightStick_Y_9;
    if ( 0.0 != rightStick_Y_9 )
      this->m_zoom_ratio_124 = rightStick_Y_9 * 0.001000000047497451 + this->m_zoom_ratio_124;
  }
  if ( this->m_zoom_ratio_124 >= 0.0 )
  {
    if ( this->m_zoom_ratio_124 <= 1.0 )
      v35 = this->m_zoom_ratio_124;
    else
      v35 = 1.0;
    v10 = 0.0;
    v11 = 1.0;
  }
  else
  {
    v10 = 0.0;
    v11 = 1.0;
    v35 = 0.0;
  }
  v12 = v35;
  this->m_zoom_ratio_124 = v35;
  if ( v10 != v35 )
    this->camData_4.CamPoint_A4.Fovy_1C = (zoom_limit_1356 - 45.0) * v12 + 45.0;
  on_14 = Joy[0].on_14;
  v36 = 1.0 - v12 * 0.8999999761581421;
  if ( Joy[0].leftStick_X_0 || (Joy[0].on_14 & 3) != 0 || Joy[0].leftStick_Y_4 || (Joy[0].on_14 & 0xC) != 0 )
  {
    if ( flt_850AC0 < 7.0 )
      flt_850AC0 = flt_850AC0 + 1.0;
  }
  else
  {
    flt_850AC0 = v10;
  }
  if ( WPadMode != 1 )
  {
    if ( !Joy[0].leftStick_X_0 && (Joy[0].on_14 & 3) == 0 )
    {
LABEL_40:
      if ( Joy[0].leftStick_Y_4 || (on_14 & 0xC) != 0 )
      {
        if ( (dword_850ABC & 2) == 0 )
        {
          dword_850ABC |= 2u;
          flt_850AB4 = 0.062831856;
        }
        v33 = v11;
        v32 = v10;
        v20 = NormalizeValueInRange(flt_850AC0, v32, v33);
        v21 = v36;
        v37 = (double)Joy[0].leftStick_Y_4 * v36 * 0.05000000074505806 * 0.01745329238474369;
        v22 = v21;
        v23 = v20 * v37;
        v24 = v22;
        v40 = v23;
        v25 = flt_850AB4;
        if ( (on_14 & 8) != 0 )
          v40 = v25 * v24 * flt_850AC0 / 7.0 + v40;
        if ( (on_14 & 4) != 0 )
          v40 = v40 - v24 * v25 * flt_850AC0 / 7.0;
        goto LABEL_48;
      }
      goto LABEL_69;
    }
    if ( (dword_850ABC & 1) == 0 )
    {
      dword_850ABC |= 1u;
      flt_850AB8 = 0.062831856;
    }
    vec.x = v10;
    vec.z = v10;
    vec.y = v11;
    v31 = v10;
    v14 = NormalizeValueInRange(flt_850AC0, v31, vec.y);
    v38 = (double)Joy[0].leftStick_X_0 * v36 * -0.05000000074505806 * 0.01745329238474369;
    v15 = v14 * v38;
    v16 = v36;
    rad = v15;
    v17 = flt_850AB8;
    if ( (on_14 & 1) != 0 )
      rad = v17 * v16 * flt_850AC0 / 7.0 + rad;
    if ( (on_14 & 2) != 0 )
      rad = rad - v16 * v17 * flt_850AC0 / 7.0;
    v18 = rad + this->m_rad_100.y;
    if ( this->m_rad_low_10C.y <= v18 )
    {
      if ( this->m_rad_up_118.y >= v18 )
      {
LABEL_39:
        CameraRotAxisPosRad(&this->camData_4, &vec, &this->camData_4.CamPoint_A4.Campos_0, rad);
        this->m_rad_100.y = rad + this->m_rad_100.y;
        on_14 = Joy[0].on_14;
        v11 = 1.0;
        v10 = 0.0;
        goto LABEL_40;
      }
      v19 = this->m_rad_up_118.y;
    }
    else
    {
      v19 = this->m_rad_low_10C.y;
    }
    rad = v19 - this->m_rad_100.y;
    goto LABEL_39;
  }
  if ( Joy[0].leftStick_X_0 )
  {
    if ( (dword_850ABC & 4) == 0 )
    {
      dword_850ABC |= 4u;
      flt_850AB0 = 0.062831856;
    }
    vec.x = v10;
    vec.z = v10;
    vec.y = v11;
    v41 = (double)Joy[0].leftStick_X_0 * v36 * -0.02500000037252903 * 0.01745329238474369;
    v28 = v41 + this->m_rad_100.y;
    if ( this->m_rad_low_10C.y <= v28 )
    {
      if ( this->m_rad_up_118.y >= v28 )
      {
LABEL_64:
        CameraRotAxisPosRad(&this->camData_4, &vec, &this->camData_4.CamPoint_A4.Campos_0, v41);
        this->m_rad_100.y = v41 + this->m_rad_100.y;
        goto LABEL_65;
      }
      v29 = this->m_rad_up_118.y;
    }
    else
    {
      v29 = this->m_rad_low_10C.y;
    }
    v41 = v29 - this->m_rad_100.y;
    goto LABEL_64;
  }
LABEL_65:
  if ( Joy[0].leftStick_Y_4 )
  {
    if ( (dword_850ABC & 8) == 0 )
    {
      dword_850ABC |= 8u;
      flt_850AAC = 0.062831856;
    }
    v40 = (double)Joy[0].leftStick_Y_4 * v36 * 0.02500000037252903 * 0.01745329238474369;
LABEL_48:
    if ( (pSys->flags_CONFIG_0[0] & CFG_AIM_REVERSE) != 0 )
      v40 = v40 * -1.0;
    v26 = this->m_rad_100.x + v40;
    if ( this->m_rad_low_10C.x <= v26 )
    {
      if ( this->m_rad_up_118.x >= v26 )
      {
LABEL_55:
        CameraTargetRot(&this->camData_4, 0x78u, v40);
        this->m_rad_100.x = this->m_rad_100.x + v40;
        goto LABEL_69;
      }
      v27 = this->m_rad_up_118.x;
    }
    else
    {
      v27 = this->m_rad_low_10C.x;
    }
    v40 = v27 - this->m_rad_100.x;
    goto LABEL_55;
  }
LABEL_69:
  if ( this->m_flag_FC )
  {
    this->m_campos_178 = this->camData_4.CamPoint_A4.Campos_0;
    this->m_target_184 = this->camData_4.CamPoint_A4.Target_C;
    this->m_up_vec_190 = this->camData_4.Up_C4;
    PSMTXMultVec(pPL->mat_C, &this->m_campos_178, &this->camData_4.CamPoint_A4.Campos_0);
    PSMTXMultVec(pPL->mat_C, &this->m_target_184, &this->camData_4.CamPoint_A4.Target_C);
    PSMTXMultVecSR(pPL->mat_C, &this->m_up_vec_190, &this->camData_4.Up_C4);
  }
  CameraSetOrientationUp(&this->camData_4);
  this->m_id_128.move(&this->m_id_128, &this->camData_4);
  p_m_focus_168 = &this->m_focus_168;
  if ( this->m_zoom_ratio_124 == m_zoom_ratio_124 )
    FocusAnimation::move(p_m_focus_168, 0);
  else
    FocusAnimation::move(p_m_focus_168, 1u);
}
// 7F9F24: using guessed type float zoom_limit_1356;
// 850AAC: using guessed type float flt_850AAC;
// 850AB0: using guessed type float flt_850AB0;
// 850AB4: using guessed type float flt_850AB4;
// 850AB8: using guessed type float flt_850AB8;
// 850ABC: using guessed type int dword_850ABC;
// 850AC0: using guessed type float flt_850AC0;
// E224B0: using guessed type int WPadMode;

//======================================================================
// IdBinocular::init
// FO: 0x00198730 | RVA: 0x00199330 | VA: 0x00599330 | address: VERIFIED
// 1.1.0 FO: 0x00198810 | RVA: 0x00199410 | VA: 0x00599410 | code: same
// called by: nobody found
//======================================================================
void __thiscall IdBinocular::init(IdBinocular *this, CameraBinocular *arg, uint32_t eff_addr, uint32_t uwf_addr)
{
  ID_UNIT *v5; // eax
  ID_UNIT *v6; // eax
  ID_UNIT *v7; // eax

  IDSystem::kill(&IdSys, 0xFFu, IDC_LIFE_METER);
  IDSystem::kill(&IdSys, 0xFFu, IDC_ACT_BUTTON);
  IDSystem::kill(&IdSys, 0xFFu, IDC_COUNT_DOWN);
  IDSystem::kill(&IdSys, 0xFFu, IDC_CINESCO);
  pG->Flags_STOP_0_170 |= SPF_ACTBTN;
  IdTexRelease((TEX_OWNER)4);
  IdTexDataLoad(eff_addr, (TEX_OWNER)4);
  IDSystem::set(&IdSys, (ID_FILE_HEADER *)uwf_addr, 0xFFu, IDC_BINOCULAR, 0x13u, 5u, 0);
  this->vec4 = IDSystem::unitPtr(&IdSys, 1u, IDC_BINOCULAR)->pos0_94;
  this->vec1C = IDSystem::unitPtr(&IdSys, 2u, IDC_BINOCULAR)->pos0_94;
  this->vec10 = IDSystem::unitPtr(&IdSys, 3u, IDC_BINOCULAR)->pos0_94;
  if ( (pG->Flags_STATUS_0_501C[0] & STA_EVENT) != 0 )
  {
    v5 = IDSystem::unitPtr(&IdSys, 0x30u, IDC_BINOCULAR);
    v5->be_flag_0 &= ~8u;
    v6 = IDSystem::unitPtr(&IdSys, 0x1Bu, IDC_BINOCULAR);
    v6->be_flag_0 &= ~8u;
  }
  this->camDist_mb_28 = arg->camData_4.CamPoint_A4.Roll_18;
  v7 = IDSystem::unitPtr(&IdSys, 0x35u, IDC_BINOCULAR);
  this->vec2C = v7->pos0_94;
  this->float38 = v7->size0_H_E0;
  this->float3C = v7->size0_W_DC;
}

//======================================================================
// IdBinocular::cutin
// FO: 0x00198920 | RVA: 0x00199520 | VA: 0x00599520 | address: VERIFIED
// 1.1.0 FO: 0x00198A00 | RVA: 0x00199600 | VA: 0x00599600 | code: same
// called by: Evt_R10BS00_Func, Evt_R10BS00_Func_R12D, Evt_R10BS00_Func_R12E, Evt_R10BS00_Func_R12F, Evt_R214S00_Func, Evt_R214S00_Func_R239
//======================================================================
void __thiscall IdBinocular::cutin(IdBinocular *this, void *arg)
{
  int i; // esi
  ID_UNIT *v3; // eax

  for ( i = 0; i < 0x41; ++i )
  {
    if ( i != 0xD && (i <= 0x36 || i > 0x3B) )
    {
      v3 = IDSystem::unitPtr(&IdSys, i, IDC_BINOCULAR);
      *(_DWORD *)&v3->size_time_80 = 0x25802580;
      v3->pos_time_7E = 0x2580;
    }
  }
}

//======================================================================
// IdBinocular::move
// FO: 0x00198970 | RVA: 0x00199570 | VA: 0x00599570 | address: VERIFIED
// 1.1.0 FO: 0x00198A50 | RVA: 0x00199650 | VA: 0x00599650 | code: changed
// called by: nobody found
//======================================================================
void __thiscall IdBinocular::move(IdBinocular *this, void *arg)
{
  float *v2; // edi
  ID_UNIT *v4; // eax
  double v5; // st7
  int v6; // ebx
  double v7; // st6
  double v8; // st7
  double v9; // st6
  ID_UNIT *v10; // eax
  double v11; // st7
  bool v12; // c0
  double v13; // st7
  ID_UNIT *v14; // eax
  ID_UNIT *v15; // eax
  ID_UNIT *v16; // eax
  ID_UNIT *v17; // eax
  ID_UNIT *v18; // eax
  ID_UNIT *v19; // ebx
  __int16 v20; // di
  int v21; // ecx
  int v22; // edi
  int i; // ebx
  ID_UNIT *v24; // eax
  uint8_t v25; // dl
  ID_UNIT *v26; // eax
  double v27; // st7
  int v28; // ebx
  double v29; // st7
  ID_UNIT *v30; // ecx
  ID_UNIT *v31; // eax
  ID_UNIT *v32; // eax
  ID_UNIT *v33; // eax
  float v34; // [esp+Ch] [ebp-14h]
  float v35; // [esp+14h] [ebp-Ch]
  float v36; // [esp+18h] [ebp-8h]
  int v37; // [esp+1Ch] [ebp-4h]

  v2 = (float *)arg;
  v34 = *((float *)arg + 2);
  v35 = *((float *)arg + 0xA);
  v36 = atan2f(-v35, -v34);
  v36 = (4.71238911151886 - v36) / 3.141592741012573;
  v4 = IDSystem::unitPtr(&IdSys, 0, IDC_BINOCULAR);
  v5 = v36;
  v4->u0_11C = v36;
  v6 = 0;
  v4->u1_120 = v5 + 1.0;
  *(float *)&v37 = v5 - 0.5;
  v7 = v5 + 0.5;
  v8 = 0.5;
  v36 = v7;
  v9 = *(float *)&v37;
  if ( *(float *)&v37 <= 0.0 && v36 >= 0.0 )
  {
    v10 = IDSystem::unitPtr(&IdSys, 1u, IDC_BINOCULAR);
    v10->be_flag_0 |= 8u;
    v10->tex_flag_8B |= 2u;
    v10->texNo_7A = 3;
    v6 = 1;
    v11 = *(float *)&v37;
    v10->pos0_94.x = (this->vec10.x - this->vec4.x) * (0.0 - *(float *)&v37) + this->vec4.x;
    v9 = v11;
    v8 = 0.5;
  }
  if ( v9 > 0.5 )
  {
    v13 = v9;
  }
  else
  {
    v12 = v36 < v8;
    v13 = v9;
    if ( !v12 )
    {
      v14 = IDSystem::unitPtr(&IdSys, v6 + 1, IDC_BINOCULAR);
      v14->be_flag_0 |= 8u;
      v14->tex_flag_8B |= 2u;
      v14->texNo_7A = 0;
      ++v6;
      v13 = *(float *)&v37;
      v14->pos0_94.x = (this->vec10.x - this->vec4.x) * (0.5 - *(float *)&v37) + this->vec4.x;
    }
  }
  if ( v13 <= 1.0 && v36 >= 1.0 )
  {
    v15 = IDSystem::unitPtr(&IdSys, v6 + 1, IDC_BINOCULAR);
    v15->be_flag_0 |= 8u;
    v15->tex_flag_8B |= 2u;
    v15->texNo_7A = 1;
    ++v6;
    v13 = *(float *)&v37;
    v15->pos0_94.x = (this->vec10.x - this->vec4.x) * (1.0 - *(float *)&v37) + this->vec4.x;
  }
  if ( v13 <= 1.5 && v36 >= 1.5 )
  {
    v16 = IDSystem::unitPtr(&IdSys, v6 + 1, IDC_BINOCULAR);
    v16->be_flag_0 |= 8u;
    v16->tex_flag_8B |= 2u;
    v16->texNo_7A = 2;
    ++v6;
    v13 = *(float *)&v37;
    v16->pos0_94.x = (this->vec10.x - this->vec4.x) * (1.5 - *(float *)&v37) + this->vec4.x;
  }
  if ( v13 <= 2.0 && v36 >= 2.0 )
  {
    v17 = IDSystem::unitPtr(&IdSys, v6 + 1, IDC_BINOCULAR);
    v17->be_flag_0 |= 8u;
    v17->tex_flag_8B |= 2u;
    v17->texNo_7A = 3;
    ++v6;
    v17->pos0_94.x = (this->vec10.x - this->vec4.x) * (2.0 - *(float *)&v37) + this->vec4.x;
  }
  for ( ; v6 < 3; ++v6 )
  {
    v18 = IDSystem::unitPtr(&IdSys, v6 + 1, IDC_BINOCULAR);
    v18->be_flag_0 &= ~8u;
  }
  if ( (pG->Flags_STATUS_0_501C[0] & STA_EVENT) == 0 )
  {
    v19 = IDSystem::unitPtr(&IdSys, 0x36u, IDC_BINOCULAR);
    v20 = (int)((v19->pos0_94.x + 320.0) * 0.800000011920929);
    LOWORD(v19) = (int)(0.800000011920929 * (240.0 - v19->pos0_94.y));
    MessageControl::setLayout(&cMesCtrl, 1, LAYOUT_ACT_BTN);
    MessageControl::MesSet(
      &cMesCtrl,
      1u,
      v20,
      (__int16)((_WORD)v19 - cMesCtrl.m_Msg_8[1].m_font_h_1D / 2),
      0x200A1u,
      1,
      0,
      5);
    *(float *)&v37 = IDSystem::unitPtr(&IdSys, 0x1Bu, IDC_BINOCULAR)->col_A_100 / 255.0;
    v2 = (float *)arg;
    LODWORD(v36) = (int)(*(float *)&v37 * (double)LOBYTE(cMesCtrl.m_Msg_8[1].m_col_80));
    cMesCtrl.m_Msg_8[1].m_col_80 = LOBYTE(v36)
                                 | (((unsigned __int8)(int)((double)BYTE1(cMesCtrl.m_Msg_8[1].m_col_80) * *(float *)&v37)
                                   | ((((unsigned __int8)(int)((double)HIBYTE(cMesCtrl.m_Msg_8[1].m_col_80)
                                                             * *(float *)&v37) << 8)
                                     | (unsigned __int8)(int)((double)BYTE2(cMesCtrl.m_Msg_8[1].m_col_80)
                                                            * *(float *)&v37)) << 8)) << 8);
  }
  v21 = 0xA * (int)(1.0 - (v2[0x30] - 45.0) * 15.0 / 42.0);
  v37 = (int)(1.0 - (v2[0x30] - 45.0) * 15.0 / 42.0);
  v22 = 0;
  do
  {
    *((_BYTE *)&v35 + ++v22 + 3) = v21 % 0xA;
    v21 /= 0xA;
  }
  while ( v22 < 4 );
  for ( i = 0; i < 4; ++i )
  {
    v24 = IDSystem::unitPtr(&IdSys, i + 0x20, IDC_BINOCULAR);
    v25 = *((_BYTE *)&v36 + i);
    v24->tex_flag_8B |= 2u;
    v24->texNo_7A = v25;
  }
  ratio_1368 = 1.0 - ((double)v37 - 1.0) / 15.0;
  v26 = IDSystem::unitPtr(&IdSys, 0x35u, IDC_BINOCULAR);
  v27 = ratio_1368;
  v28 = 0;
  v26->v0_124 = ratio_1368;
  v26->v1_128 = 1.0;
  v26->pos0_94 = this->vec2C;
  v26->pos0_94.y = v26->pos0_94.y - this->float38 * v27 * m_1369;
  v26->size0_H_E0 = (1.0 - v27) * this->float38 * n_1370;
  v29 = this->float38 * 0.5 * 0.5 + v26->pos0_94.y;
  v36 = v29 + v29;
  do
  {
    v30 = IDSystem::unitPtr(&IdSys, v28 + 5, IDC_BINOCULAR);
    if ( v30->pos_A0.y <= (double)v36 )
      v30->be_flag_0 |= 8u;
    else
      v30->be_flag_0 &= ~8u;
    ++v28;
  }
  while ( v28 < 4 );
  v31 = IDSystem::unitPtr(&IdSys, 0x1Cu, IDC_BINOCULAR);
  v31->be_flag_0 &= ~8u;
  v32 = IDSystem::unitPtr(&IdSys, 0x1Du, IDC_BINOCULAR);
  v32->be_flag_0 &= ~8u;
  if ( this->camDist_mb_28 < (double)*((float *)arg + 0x30) )
  {
    v33 = IDSystem::unitPtr(&IdSys, 0x1Du, IDC_BINOCULAR);
LABEL_34:
    v33->be_flag_0 |= 8u;
    goto LABEL_35;
  }
  if ( this->camDist_mb_28 > (double)*((float *)arg + 0x30) )
  {
    v33 = IDSystem::unitPtr(&IdSys, 0x1Cu, IDC_BINOCULAR);
    goto LABEL_34;
  }
LABEL_35:
  this->camDist_mb_28 = *((float *)arg + 0x30);
}
// 7F9F28: using guessed type float n_1370;
// 7F9F2C: using guessed type float m_1369;
// 7F9F30: using guessed type float ratio_1368;

//======================================================================
// IdBinocular::quit
// FO: 0x001990C0 | RVA: 0x00199CC0 | VA: 0x00599CC0 | address: VERIFIED
// 1.1.0 FO: 0x001991A0 | RVA: 0x00199DA0 | VA: 0x00599DA0 | code: same
// called by: nobody found
//======================================================================
void __thiscall IdBinocular::quit(IdBinocular *this, void *arg)
{
  ID_UNIT *v3; // eax
  int i; // esi

  v3 = IDSystem::unitPtr(&IdSys, 0x35u, IDC_BINOCULAR);
  v3->pos0_94 = this->vec2C;
  v3->size0_H_E0 = this->float38;
  v3->size0_W_DC = this->float3C;
  IDSystem::kill(&IdSys, 0xFFu, IDC_BINOCULAR);
  pG->Flags_STOP_0_170 &= ~SPF_ACTBTN;
  Cockpit::roomInit(&Cckpt);
  if ( (pG->Flags_STATUS_0_501C[0] & STA_EVENT) != 0 )
    Cockpit::lifeMeterDisp(&Cckpt, 0);
  for ( i = 0; i < 0x10; ++i )
    MessageControl::Delete(&cMesCtrl, i);
}

//======================================================================
// CameraPushObject::CameraPushObject
// FO: 0x00199190 | RVA: 0x00199D90 | VA: 0x00599D90 | address: VERIFIED
// 1.1.0 FO: 0x00199270 | RVA: 0x00199E70 | VA: 0x00599E70 | code: same
// called by: CameraControl::startPushObject
//======================================================================
CameraPushObject *__thiscall CameraPushObject::CameraPushObject(CameraPushObject *this)
{
  this->__vftable = (cCamera_vtbl *)&CameraPushObject::`vftable';
  return this;
}
// 7136E0: using guessed type void *CameraPushObject::`vftable';

//======================================================================
// CameraPushObject::CameraPushObject_dtor_0
// FO: 0x001991A0 | RVA: 0x00199DA0 | VA: 0x00599DA0 | address: VERIFIED
// 1.1.0 FO: 0x00199280 | RVA: 0x00199E80 | VA: 0x00599E80 | code: same
// GameCube name: CameraPushObject::~CameraPushObject
// called by: nobody found
//======================================================================
void __thiscall CameraPushObject::CameraPushObject_dtor_0(cCamera *this)
{
  this->__vftable = (cCamera_vtbl *)&cCamera::`vftable';
}
// 713614: using guessed type void *cCamera::`vftable';

//======================================================================
// CameraLookAt::CameraLookAt
// FO: 0x001991B0 | RVA: 0x00199DB0 | VA: 0x00599DB0 | address: VERIFIED
// 1.1.0 FO: 0x00199290 | RVA: 0x00199E90 | VA: 0x00599E90 | code: same
// called by: CameraControl::Check
//======================================================================
CameraLookAt *__thiscall CameraLookAt::CameraLookAt(CameraLookAt *this, CAMERA *camera)
{
  cParts *PartsPtr; // eax
  float x; // ecx
  float y; // edx
  float v6; // eax
  float z; // ecx
  Vec v9; // [esp-Ch] [ebp-2Ch]
  Vec pNorm; // [esp+4h] [ebp-1Ch] BYREF
  Vec pCross; // [esp+10h] [ebp-10h] BYREF

  this->__vftable = (cCamera_vtbl *)&CameraLookAt::`vftable';
  if ( (Rnd() & 1) != 0 )
    PartsPtr = cModel::getPartsPtr(pPL, 1);
  else
    PartsPtr = cModel::getPartsPtr(pPL, 2);
  this->m_target_parts_100 = PartsPtr;
  this->camData_4.CamPoint_A4.Campos_0.x = camera->CamPoint_A4.Campos_0.x;
  this->camData_4.CamPoint_A4.Campos_0.y = camera->CamPoint_A4.Campos_0.y;
  this->camData_4.CamPoint_A4.Campos_0.z = camera->CamPoint_A4.Campos_0.z;
  this->camData_4.CamPoint_A4.Target_C.x = camera->CamPoint_A4.Target_C.x;
  this->camData_4.CamPoint_A4.Target_C.y = camera->CamPoint_A4.Target_C.y;
  x = this->camData_4.CamPoint_A4.Campos_0.x;
  this->camData_4.CamPoint_A4.Target_C.z = camera->CamPoint_A4.Target_C.z;
  y = this->camData_4.CamPoint_A4.Campos_0.y;
  this->camData_4.CamPoint_A4.Roll_18 = camera->CamPoint_A4.Roll_18;
  this->camData_4.CamPoint_A4.Fovy_1C = camera->CamPoint_A4.Fovy_1C;
  *(_QWORD *)&v9.x = __PAIR64__(LODWORD(y), LODWORD(x));
  v9.z = this->camData_4.CamPoint_A4.Campos_0.z;
  if ( cameraHitCheck(&pCross, &pNorm, this->camData_4.CamPoint_A4.Target_C, v9) )
  {
    v6 = pCross.y;
    z = pCross.z;
    this->camData_4.CamPoint_A4.Campos_0.x = pCross.x;
    this->camData_4.CamPoint_A4.Campos_0.y = v6;
    this->camData_4.CamPoint_A4.Campos_0.z = z;
  }
  return this;
}
// 7136F0: using guessed type void *CameraLookAt::`vftable';

//======================================================================
// CameraLookAt::CameraLookAt_dtor_0
// FO: 0x00199330 | RVA: 0x00199F30 | VA: 0x00599F30 | address: VERIFIED
// 1.1.0 FO: 0x00199410 | RVA: 0x0019A010 | VA: 0x0059A010 | code: same
// GameCube name: CameraLookAt::~CameraLookAt
// called by: nobody found
//======================================================================
void __thiscall CameraLookAt::CameraLookAt_dtor_0(cCamera *this)
{
  this->__vftable = (cCamera_vtbl *)&cCamera::`vftable';
}
// 713614: using guessed type void *cCamera::`vftable';

//======================================================================
// CameraLookAt::move
// FO: 0x00199340 | RVA: 0x00199F40 | VA: 0x00599F40 | address: VERIFIED
// 1.1.0 FO: 0x00199420 | RVA: 0x0019A020 | VA: 0x0059A020 | code: same
// called by: nobody found
//======================================================================
void __thiscall CameraLookAt::move(CameraLookAt *this)
{
  cParts *m_target_parts_100; // eax
  float x; // edx
  float y; // ecx
  float z; // edx
  Vec v6; // [esp-Ch] [ebp-2Ch]
  Vec pNorm; // [esp+4h] [ebp-1Ch] BYREF
  Vec pCross; // [esp+10h] [ebp-10h] BYREF

  m_target_parts_100 = this->m_target_parts_100;
  this->camData_4.CamPoint_A4.Target_C.x = m_target_parts_100->world_70.x;
  this->camData_4.CamPoint_A4.Target_C.y = m_target_parts_100->world_70.y;
  x = this->camData_4.CamPoint_A4.Campos_0.x;
  this->camData_4.CamPoint_A4.Target_C.z = m_target_parts_100->world_70.z;
  v6.x = x;
  *(_QWORD *)&v6.y = *(_QWORD *)&this->camData_4.CamPoint_A4.Campos_0.y;
  if ( cameraHitCheck(&pCross, &pNorm, m_target_parts_100->world_70, v6) )
  {
    y = pCross.y;
    z = pCross.z;
    this->camData_4.CamPoint_A4.Campos_0.x = pCross.x;
    this->camData_4.CamPoint_A4.Campos_0.y = y;
    this->camData_4.CamPoint_A4.Campos_0.z = z;
  }
}

//======================================================================
// CameraLookDownEm::CameraLookDownEm
// FO: 0x00199410 | RVA: 0x0019A010 | VA: 0x0059A010 | address: VERIFIED
// 1.1.0 FO: 0x001994F0 | RVA: 0x0019A0F0 | VA: 0x0059A0F0 | code: same
// called by: CameraControl::StartLookDownEm
//======================================================================
CameraLookDownEm *__thiscall CameraLookDownEm::CameraLookDownEm(CameraLookDownEm *this, cEm *pEm, Vec *p_campos)
{
  cParts *PartsPtr; // eax
  float z; // edx

  this->__vftable = (cCamera_vtbl *)&CameraLookDownEm::`vftable';
  PartsPtr = cModel::getPartsPtr(pEm, 2);
  this->m_target_parts_FC = PartsPtr;
  this->camData_4.CamPoint_A4.Campos_0 = *p_campos;
  this->camData_4.CamPoint_A4.Target_C.x = PartsPtr->world_70.x;
  this->camData_4.CamPoint_A4.Target_C.y = PartsPtr->world_70.y;
  z = PartsPtr->world_70.z;
  this->camData_4.CamPoint_A4.Roll_18 = 0.0;
  this->camData_4.CamPoint_A4.Target_C.z = z;
  this->camData_4.CamPoint_A4.Fovy_1C = 45.0;
  return this;
}
// 713700: using guessed type void *CameraLookDownEm::`vftable';

//======================================================================
// CameraLookDownEm::CameraLookDownEm_dtor_0
// FO: 0x001994A0 | RVA: 0x0019A0A0 | VA: 0x0059A0A0 | address: VERIFIED
// 1.1.0 FO: 0x00199580 | RVA: 0x0019A180 | VA: 0x0059A180 | code: same
// GameCube name: CameraLookDownEm::~CameraLookDownEm
// called by: nobody found
//======================================================================
void __thiscall CameraLookDownEm::CameraLookDownEm_dtor_0(cCamera *this)
{
  this->__vftable = (cCamera_vtbl *)&cCamera::`vftable';
}
// 713614: using guessed type void *cCamera::`vftable';

//======================================================================
// CameraBattery::CameraBattery_dtor_0
// FO: 0x001994C0 | RVA: 0x0019A0C0 | VA: 0x0059A0C0 | address: VERIFIED
// 1.1.0 FO: 0x001995A0 | RVA: 0x0019A1A0 | VA: 0x0059A1A0 | code: same
// called by: nobody found
//======================================================================
void *__thiscall CameraBattery::CameraBattery_dtor_0(CameraBattery *this)
{
  bool v2; // zf
  void *result; // eax

  v2 = this->CameraBattery_field_104 == 0;
  this->__vftable = (cCamera_vtbl *)&CameraBattery::`vftable';
  if ( !v2 )
    IDSystem::kill(&IdSys, 0xFFu, IDC_CAMERA_BATTERY_MB);
  result = memset(this, 9, 0x280u);
  this->__vftable = (cCamera_vtbl *)&cCamera::`vftable';
  return result;
}
// 713614: using guessed type void *cCamera::`vftable';
// 713710: using guessed type void *CameraBattery::`vftable';

//======================================================================
// CameraBattery::move
// FO: 0x00199510 | RVA: 0x0019A110 | VA: 0x0059A110 | address: VERIFIED
// 1.1.0 FO: 0x001995F0 | RVA: 0x0019A1F0 | VA: 0x0059A1F0 | code: same
// called by: nobody found
//======================================================================
void __thiscall CameraBattery::move(CameraBattery *this)
{
  CAMERA_POINT *v2; // edi

  v2 = &offset_1680[this->m_type_100];
  PSMTXMultVec((const float (*)[4])this->m_mat_ptr_FC, &v2->Campos_0, &this->camData_4.CamPoint_A4.Campos_0);
  PSMTXMultVec((const float (*)[4])this->m_mat_ptr_FC, &v2->Target_C, &this->camData_4.CamPoint_A4.Target_C);
  this->camData_4.CamPoint_A4.Roll_18 = v2->Roll_18;
  this->camData_4.CamPoint_A4.Fovy_1C = v2->Fovy_1C;
}

//======================================================================
// IdBinocular::IdBinocular
// FO: 0x00199580 | RVA: 0x0019A180 | VA: 0x0059A180 | address: VERIFIED
// 1.1.0 FO: 0x00199660 | RVA: 0x0019A260 | VA: 0x0059A260 | code: same
// called by: nobody found
//======================================================================
IdBinocular *__thiscall IdBinocular::IdBinocular(IdBinocular *this)
{
  this->__vftable = &IdBinocular::`vftable';
  return this;
}

//======================================================================
// IdBinocular::IdBinocular_dtor
// FO: 0x00199590 | RVA: 0x0019A190 | VA: 0x0059A190 | address: VERIFIED
// 1.1.0 FO: 0x00199670 | RVA: 0x0019A270 | VA: 0x0059A270 | code: same
// GameCube name: IdBinocular::~IdBinocular
// called by: nobody found
//======================================================================
IdBinocular *__thiscall IdBinocular::IdBinocular_dtor(IdBinocular *this, int a2)
{
  this->__vftable = (IDApplication_vtbl *)&IDApplication::`vftable';
  return this;
}
// 713624: using guessed type void *IDApplication::`vftable';

//======================================================================
// CameraAttachedToMotion::CameraAttachedToMotion
// FO: 0x001995A0 | RVA: 0x0019A1A0 | VA: 0x0059A1A0 | address: VERIFIED
// 1.1.0 FO: 0x00199680 | RVA: 0x0019A280 | VA: 0x0059A280 | code: same
// called by: CameraControl::checkAttachCamera
//======================================================================
CameraAttachedToMotion *__thiscall CameraAttachedToMotion::CameraAttachedToMotion(
        CameraAttachedToMotion *this,
        cModel *pModel)
{
  this->__vftable = (cCamera_vtbl *)&CameraAttachedToMotion::`vftable';
  this->m_pModel_FC = pModel;
  return this;
}
// 713738: using guessed type void *CameraAttachedToMotion::`vftable';

//======================================================================
// CameraAttachedToMotion::CameraAttachedToMotion_dtor
// FO: 0x001995C0 | RVA: 0x0019A1C0 | VA: 0x0059A1C0 | address: VERIFIED
// 1.1.0 FO: 0x001996A0 | RVA: 0x0019A2A0 | VA: 0x0059A2A0 | code: same
// GameCube name: CameraAttachedToMotion::~CameraAttachedToMotion
// called by: nobody found
//======================================================================
CameraAttachedToMotion *__thiscall CameraAttachedToMotion::CameraAttachedToMotion_dtor(
        CameraAttachedToMotion *this,
        int a2)
{
  this->__vftable = (cCamera_vtbl *)&cCamera::`vftable';
  return this;
}
// 713614: using guessed type void *cCamera::`vftable';

//======================================================================
// CameraScope::CameraScope
// FO: 0x001995D0 | RVA: 0x0019A1D0 | VA: 0x0059A1D0 | address: VERIFIED
// 1.1.0 FO: 0x001996B0 | RVA: 0x0019A2B0 | VA: 0x0059A2B0 | code: same
// called by: CameraControl::startScope
//======================================================================
CameraScope *__thiscall CameraScope::CameraScope(CameraScope *this, Vec *campos, Vec *target)
{
  Vec *p_m_eye_FC; // ebx
  Vec *p_m_look_108; // edi
  cParts *PartsPtr; // edi
  cParts *v7; // eax
  cPlayer *v8; // eax
  uint8_t weapon_type_4FC1; // al
  void (__thiscall *init)(IDApplication *__hidden, void *, uint32_t, uint32_t); // edx
  uint8_t v11; // dl
  double v12; // st7
  float a; // [esp+14h] [ebp-38h]
  float inv[3][4]; // [esp+18h] [ebp-34h] BYREF

  this->__vftable = (cCamera_vtbl *)&CameraScope::`vftable';
  this->m_id_158.__vftable = (IDApplication_vtbl *)&IdScope::`vftable';
  PSMTXInverse(pPL->mat_C, inv);
  if ( campos && target )
  {
    this->m_eye_FC = *campos;
    p_m_eye_FC = &this->m_eye_FC;
    p_m_look_108 = &this->m_look_108;
    PSVECSubtract(target, campos, &this->m_look_108);
  }
  else
  {
    PartsPtr = cModel::getPartsPtr(pPL, 0x20);
    v7 = cModel::getPartsPtr(pPL, 0x21);
    p_m_eye_FC = &this->m_eye_FC;
    PSVECAdd(&PartsPtr->world_70, &v7->world_70, &this->m_eye_FC);
    PSVECScale(&this->m_eye_FC, &this->m_eye_FC, 0.5);
    v8 = pPL;
    p_m_look_108 = &this->m_look_108;
    this->m_look_108.x = pPL->mat_C[0][2];
    this->m_look_108.y = v8->mat_C[1][2];
    this->m_look_108.z = v8->mat_C[2][2];
  }
  PSMTXMultVec(inv, p_m_eye_FC, p_m_eye_FC);
  if ( 0.0 == p_m_look_108->x && 0.0 == this->m_look_108.y && 0.0 == this->m_look_108.z )
  {
    this->m_look_108.z = 0.0;
    this->m_look_108.y = 0.0;
    p_m_look_108->x = 0.0;
  }
  else
  {
    PSVECNormalize(p_m_look_108, p_m_look_108);
  }
  PSVECScale(p_m_look_108, p_m_look_108, 300000.0);
  PSMTXMultVecSR(inv, p_m_look_108, p_m_look_108);
  switch ( pG->weapon_no_4FC0 )
  {
    case 9u:
    case 0xAu:
    case 0x28u:
      weapon_type_4FC1 = pG->weapon_type_4FC1;
      switch ( weapon_type_4FC1 )
      {
        case 0u:
          goto LABEL_16;
        case 1u:
          this->m_scope_level_155 = 1;
          break;
        case 2u:
          this->m_scope_level_155 = 2;
          break;
      }
      break;
    case 0xDu:
    case 0xEu:
    case 0x1Du:
LABEL_16:
      this->m_scope_level_155 = 0;
      break;
    default:
      break;
  }
  init = this->m_id_158.init;
  this->camData_4.CamPoint_A4.Roll_18 = 0.0;
  this->camData_4.CamPoint_A4.Fovy_1C = 45.0;
  this->m_zoom_ratio_138 = 0.0;
  this->m_rad_114.x = 0.0;
  this->m_rad_low_120.x = -1.2217305;
  this->m_rad_up_12C.x = 1.2217305;
  this->m_rnd_13C.x = 0.0;
  this->m_rnd_13C.y = 0.0;
  this->m_rnd_13C.z = 0.0;
  init(&this->m_id_158, &this->m_scope_level_155, 0, 0);
  v11 = init_alpha_max;
  filter0a_mask_alpha = alpha_max;
  use_filter0a = 1;
  v12 = (double)init_focus_frame;
  filter0a_mask_flag = 1;
  filter0a_mask_id = 0x9A;
  this->m_focus_168.m_anim_on_0 = 1;
  a = v12;
  this->m_focus_168.m_alpha_max_C = v11;
  this->m_focus_168.m_focus_frame_8 = a;
  this->m_focus_168.m_counter_4 = (int)a;
  return this;
}
// 71363C: using guessed type void *IdScope::`vftable';
// 713654: using guessed type void *CameraScope::`vftable';

//======================================================================
// CameraScope::CameraScope_dtor
// FO: 0x00199930 | RVA: 0x0019A530 | VA: 0x0059A530 | address: VERIFIED
// 1.1.0 FO: 0x00199A10 | RVA: 0x0019A610 | VA: 0x0059A610 | code: same
// GameCube name: CameraScope::~CameraScope
// called by: nobody found
//======================================================================
CameraScope *__thiscall CameraScope::CameraScope_dtor(CameraScope *this, int a2)
{
  void (__thiscall *quit)(IDApplication *__hidden, void *); // edx

  quit = this->m_id_158.quit;
  this->__vftable = (cCamera_vtbl *)&CameraScope::`vftable';
  quit(&this->m_id_158, 0);
  use_filter0a = 0;
  filter0a_mask_flag = 0;
  filter0a_mask_id = 0;
  this->m_id_158.__vftable = (IDApplication_vtbl *)&IDApplication::`vftable';
  this->__vftable = (cCamera_vtbl *)&cCamera::`vftable';
  return this;
}
// 713614: using guessed type void *cCamera::`vftable';
// 713624: using guessed type void *IDApplication::`vftable';
// 713654: using guessed type void *CameraScope::`vftable';

//======================================================================
// CameraBinocular::CameraBinocular
// FO: 0x00199990 | RVA: 0x0019A590 | VA: 0x0059A590 | address: VERIFIED
// 1.1.0 FO: 0x00199A70 | RVA: 0x0019A670 | VA: 0x0059A670 | code: same
// called by: CameraControl::HoldBinocular
//======================================================================
CameraBinocular *__thiscall CameraBinocular::CameraBinocular(
        CameraBinocular *this,
        Vec *campos,
        Vec *target,
        uint32_t eff_addr,
        uint32_t uwf_addr)
{
  CAMERA_POINT *p_CamPoint_A4; // edi
  float z; // ecx
  Vec *p_Up_C4; // ebx
  cParts *PartsPtr; // edi
  cParts *v10; // eax
  float v11; // ecx
  double v12; // st7
  float y; // eax
  cPlayer *v14; // eax
  uint32_t m_uwf_addr_1A0; // edx
  IDApplication_vtbl *v16; // eax
  void (__thiscall *init)(IDApplication *__hidden, void *, uint32_t, uint32_t); // eax
  uint32_t m_eff_addr_19C; // edx
  uint8_t v19; // al
  double v20; // st7
  uint32_t scale; // [esp+0h] [ebp-60h]
  float v23; // [esp+10h] [ebp-50h]
  Vec b; // [esp+14h] [ebp-4Ch] BYREF
  Vec ab; // [esp+20h] [ebp-40h] BYREF
  float inv[3][4]; // [esp+2Ch] [ebp-34h] BYREF

  this->__vftable = (cCamera_vtbl *)&CameraBinocular::`vftable';
  this->m_id_128.__vftable = &IdBinocular::`vftable';
  this->m_eff_addr_19C = eff_addr;
  this->m_uwf_addr_1A0 = uwf_addr;
  if ( campos && target )
  {
    this->m_flag_FC = 0;
    this->camData_4.CamPoint_A4.Campos_0 = *campos;
    p_CamPoint_A4 = &this->camData_4.CamPoint_A4;
    this->camData_4.CamPoint_A4.Target_C.x = target->x;
    this->camData_4.CamPoint_A4.Target_C.y = target->y;
    z = target->z;
    this->camData_4.Up_C4.x = 0.0;
    p_Up_C4 = &this->camData_4.Up_C4;
    this->camData_4.Up_C4.y = 1.0;
    this->camData_4.CamPoint_A4.Target_C.z = z;
    this->camData_4.Up_C4.z = 0.0;
  }
  else
  {
    this->m_flag_FC = 1;
    PartsPtr = cModel::getPartsPtr(pPL, 0x20);
    v10 = cModel::getPartsPtr(pPL, 0x21);
    PSVECAdd(&PartsPtr->world_70, &v10->world_70, &ab);
    PSVECScale(&ab, &ab, 0.5);
    v11 = ab.z;
    b.x = pPL->mat_C[0][2];
    p_CamPoint_A4 = &this->camData_4.CamPoint_A4;
    b.y = pPL->mat_C[1][2];
    v12 = pPL->mat_C[2][2];
    y = ab.y;
    this->camData_4.CamPoint_A4.Campos_0.x = ab.x;
    b.z = v12;
    this->camData_4.CamPoint_A4.Campos_0.y = y;
    this->camData_4.CamPoint_A4.Campos_0.z = v11;
    PSVECAdd(&ab, &b, &this->camData_4.CamPoint_A4.Target_C);
    v14 = pPL;
    p_Up_C4 = &this->camData_4.Up_C4;
    this->camData_4.Up_C4.x = pPL->mat_C[0][1];
    this->camData_4.Up_C4.y = v14->mat_C[1][1];
    this->camData_4.Up_C4.z = v14->mat_C[2][1];
    this->camData_4.Up_C4.y = this->camData_4.Up_C4.y * -1.0;
  }
  this->camData_4.CamPoint_A4.Fovy_1C = 45.0;
  CameraSetOrientationUp(&this->camData_4);
  if ( this->m_flag_FC )
  {
    PSMTXInverse(pPL->mat_C, inv);
    PSMTXMultVec(inv, &p_CamPoint_A4->Campos_0, &this->m_campos_178);
    PSMTXMultVec(inv, &this->camData_4.CamPoint_A4.Target_C, &this->m_target_184);
    PSMTXMultVecSR(inv, p_Up_C4, &this->m_up_vec_190);
  }
  m_uwf_addr_1A0 = this->m_uwf_addr_1A0;
  v16 = this->m_id_128.__vftable;
  this->m_zoom_ratio_124 = 0.0;
  init = v16->init;
  this->m_rad_100.x = 0.0;
  this->m_rad_100.y = 0.0;
  scale = m_uwf_addr_1A0;
  m_eff_addr_19C = this->m_eff_addr_19C;
  this->m_rad_low_10C.x = -1.0471976;
  this->m_rad_up_118.x = 1.0471976;
  this->m_rad_up_118.y = 1.0471976;
  this->m_rad_low_10C.y = -1.0471976;
  init(&this->m_id_128, this, m_eff_addr_19C, scale);
  v19 = init_alpha_max;
  filter0a_mask_alpha = alpha_max;
  use_filter0a = 0;
  v20 = (double)init_focus_frame;
  filter0a_mask_flag = 0;
  this->m_focus_168.m_anim_on_0 = 1;
  this->m_focus_168.m_alpha_max_C = v19;
  v23 = v20;
  this->m_focus_168.m_focus_frame_8 = v23;
  this->m_focus_168.m_counter_4 = (int)v23;
  return this;
}
// 7136A0: using guessed type void *CameraBinocular::`vftable';

//======================================================================
// CameraBinocular::CameraBinocular_dtor
// FO: 0x00199CD0 | RVA: 0x0019A8D0 | VA: 0x0059A8D0 | address: VERIFIED
// 1.1.0 FO: 0x00199DB0 | RVA: 0x0019A9B0 | VA: 0x0059A9B0 | code: same
// GameCube name: CameraBinocular::~CameraBinocular
// called by: nobody found
//======================================================================
CameraBinocular *__thiscall CameraBinocular::CameraBinocular_dtor(CameraBinocular *this, int a2)
{
  void (__thiscall *quit)(IDApplication *__hidden, void *); // edx

  quit = this->m_id_128.quit;
  this->__vftable = (cCamera_vtbl *)&CameraBinocular::`vftable';
  quit(&this->m_id_128, this);
  use_filter0a = 0;
  filter0a_mask_flag = 0;
  filter0a_mask_id = 0;
  this->m_id_128.__vftable = (IDApplication_vtbl *)&IDApplication::`vftable';
  this->__vftable = (cCamera_vtbl *)&cCamera::`vftable';
  return this;
}
// 713614: using guessed type void *cCamera::`vftable';
// 713624: using guessed type void *IDApplication::`vftable';
// 7136A0: using guessed type void *CameraBinocular::`vftable';

//======================================================================
// CameraPushObject::CameraPushObject_dtor
// FO: 0x00199D30 | RVA: 0x0019A930 | VA: 0x0059A930 | address: VERIFIED
// 1.1.0 FO: 0x00199E10 | RVA: 0x0019AA10 | VA: 0x0059AA10 | code: same
// GameCube name: CameraPushObject::~CameraPushObject
// called by: nobody found
//======================================================================
CameraPushObject *__thiscall CameraPushObject::CameraPushObject_dtor(CameraPushObject *this, int a2)
{
  this->__vftable = (cCamera_vtbl *)&cCamera::`vftable';
  return this;
}
// 713614: using guessed type void *cCamera::`vftable';

//======================================================================
// CameraPushObject::move
// FO: 0x00199D40 | RVA: 0x0019A940 | VA: 0x0059A940 | address: VERIFIED
// 1.1.0 FO: 0x00199E20 | RVA: 0x0019AA20 | VA: 0x0059AA20 | code: same
// called by: nobody found
//======================================================================
void __thiscall CameraPushObject::move(CameraPushObject *this)
{
  float *v2; // ebx
  uint32_t v3; // eax
  char *v4; // esi
  char v5; // al
  double v6; // st7
  bool v7; // zf
  double v8; // st7
  float x; // ebx
  float y; // eax
  float v11; // ecx
  float v12; // edx
  float z; // esi
  float v14; // eax
  float v15; // eax
  float v16; // ecx
  Vec v17; // [esp-14h] [ebp-118h]
  Vec v18; // [esp-8h] [ebp-10Ch]
  uint32_t v19; // [esp+10h] [ebp-F4h]
  float v20; // [esp+10h] [ebp-F4h]
  Vec vec_b; // [esp+14h] [ebp-F0h] BYREF
  Vec src; // [esp+20h] [ebp-E4h] BYREF
  Vec v23; // [esp+2Ch] [ebp-D8h] BYREF
  float v24; // [esp+38h] [ebp-CCh]
  float v25; // [esp+3Ch] [ebp-C8h]
  Vec v26; // [esp+40h] [ebp-C4h] BYREF
  Vec pCross; // [esp+4Ch] [ebp-B8h] BYREF
  Vec pNorm; // [esp+58h] [ebp-ACh] BYREF
  Vec v; // [esp+64h] [ebp-A0h] BYREF
  float inv[3][4]; // [esp+70h] [ebp-94h] BYREF
  float m[3][4]; // [esp+A0h] [ebp-64h] BYREF
  float dst[3][4]; // [esp+D0h] [ebp-34h] BYREF

  v2 = 0;
  PSMTXCopy(pPL->mat_C, dst);
  PSMTXInverse(dst, inv);
  vec_b.x = dst[0][2];
  v3 = 0;
  vec_b.y = dst[1][2];
  v19 = 0;
  vec_b.z = dst[2][2];
  if ( EmMgr.m_nArray_8 )
  {
    while ( 1 )
    {
      v4 = (char *)EmMgr.m_Array_4 + v3 * EmMgr.m_blockSize_C;
      v5 = v4[0x100];
      if ( v5 != 0x51 && v5 != 0x54 && v5 != 0x56 )
        goto LABEL_13;
      if ( (*((_DWORD *)v4 + 1) & 0x201) != 1 )
        goto LABEL_13;
      PSMTXMultVec(inv, (const Vec *)(v4 + 0x94), &v);
      if ( v.z < 0.0 || PSVECMag(&v) >= 4000.0 )
        goto LABEL_13;
      if ( !v2 )
        break;
      *(double *)&pNorm.y = PSVECMag(&v);
      v6 = PSVECMag(&v26);
      if ( v6 >= *(double *)&pNorm.y )
      {
        v26 = v;
        goto LABEL_12;
      }
LABEL_13:
      v3 = v19 + 1;
      v19 = v3;
      if ( v3 >= EmMgr.m_nArray_8 )
        goto LABEL_14;
    }
    v26 = v;
LABEL_12:
    v2 = (float *)v4;
    goto LABEL_13;
  }
LABEL_14:
  PSMTXIdentity(m);
  if ( v2 )
  {
    v7 = *((_BYTE *)v2 + 0x100) == 0x51;
    pCross.x = 0.0;
    pCross.y = 1.0;
    pCross.z = 0.0;
    if ( v7 )
    {
      pNorm.x = v2[0x1EB];
      pNorm.y = v2[0x1EF];
      v8 = v2[0x1F3];
    }
    else
    {
      pNorm.x = v2[5];
      pNorm.y = v2[9];
      v8 = v2[0xD];
    }
    pNorm.z = v8;
    v20 = VecAngle(&pNorm, &vec_b);
    if ( v20 > 0.7853981852531433 && v20 < 2.35619455575943 )
    {
      if ( v26.x <= 0.0 )
        MtxRotAxisPosRad(m, &pCross, &stru_7FA070, -1.5707964);
      else
        MtxRotAxisPosRad(m, &pCross, &stru_7FA070, 1.5707964);
    }
  }
  PSMTXMultVec(m, &stru_7FA064, &src);
  PSMTXMultVec(m, &stru_7FA070, &v23);
  v24 = flt_7FA07C;
  v25 = flt_7FA080;
  PSMTXMultVec(dst, &src, &src);
  PSMTXMultVec(dst, &v23, &v23);
  x = v23.x;
  this->camData_4.CamPoint_A4.Roll_18 = v24;
  y = v23.y;
  v11 = src.x;
  this->camData_4.CamPoint_A4.Fovy_1C = v25;
  v12 = src.y;
  z = src.z;
  this->camData_4.CamPoint_A4.Target_C.x = x;
  this->camData_4.CamPoint_A4.Target_C.y = y;
  v14 = v23.z;
  this->camData_4.CamPoint_A4.Campos_0.x = v11;
  v7 = dword_7FA060 == 0;
  this->camData_4.CamPoint_A4.Campos_0.y = v12;
  this->camData_4.CamPoint_A4.Campos_0.z = z;
  this->camData_4.CamPoint_A4.Target_C.z = v14;
  if ( !v7 )
  {
    v18.x = v11;
    *(_QWORD *)&v18.y = __PAIR64__(LODWORD(z), LODWORD(v12));
    v17.x = x;
    *(_QWORD *)&v17.y = *(_QWORD *)&v23.y;
    if ( cameraHitCheck(&pCross, &pNorm, v17, v18) )
    {
      v15 = pCross.y;
      v16 = pCross.z;
      this->camData_4.CamPoint_A4.Campos_0.x = pCross.x;
      this->camData_4.CamPoint_A4.Campos_0.y = v15;
      this->camData_4.CamPoint_A4.Campos_0.z = v16;
    }
  }
}
// 7FA060: using guessed type int dword_7FA060;
// 7FA07C: using guessed type float flt_7FA07C;
// 7FA080: using guessed type float flt_7FA080;

//======================================================================
// CameraLookAt::CameraLookAt_dtor
// FO: 0x0019A210 | RVA: 0x0019AE10 | VA: 0x0059AE10 | address: VERIFIED
// 1.1.0 FO: 0x0019A2F0 | RVA: 0x0019AEF0 | VA: 0x0059AEF0 | code: same
// GameCube name: CameraLookAt::~CameraLookAt
// called by: nobody found
//======================================================================
CameraLookAt *__thiscall CameraLookAt::CameraLookAt_dtor(CameraLookAt *this, int a2)
{
  this->__vftable = (cCamera_vtbl *)&cCamera::`vftable';
  return this;
}
// 713614: using guessed type void *cCamera::`vftable';

//======================================================================
// CameraLookDownEm::CameraLookDownEm_dtor
// FO: 0x0019A220 | RVA: 0x0019AE20 | VA: 0x0059AE20 | address: VERIFIED
// 1.1.0 FO: 0x0019A300 | RVA: 0x0019AF00 | VA: 0x0059AF00 | code: same
// GameCube name: CameraLookDownEm::~CameraLookDownEm
// called by: nobody found
//======================================================================
CameraLookDownEm *__thiscall CameraLookDownEm::CameraLookDownEm_dtor(CameraLookDownEm *this, int a2)
{
  this->__vftable = (cCamera_vtbl *)&cCamera::`vftable';
  return this;
}
// 713614: using guessed type void *cCamera::`vftable';

