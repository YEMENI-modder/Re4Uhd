// game/pl_class.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 90 | FO 0x00279E70 .. 0x006FD2C0

#include "bio4.h"

// ---- Globals used only by this file ----
float flt_807B54 = 1.5707964; // weak | EXE VA 0x00C06B54 (1.1.0: 0x00C07B54) VERIFIED
float flt_807B6C = 0.10471976; // weak | EXE VA 0x00C06B6C (1.1.0: 0x00C07B6C) VERIFIED
float flt_807B70 = 0.78539819; // weak | EXE VA 0x00C06B70 (1.1.0: 0x00C07B70) VERIFIED
bool PlReloadDirect; // EXE VA 0x00C62E5D (1.1.0: 0x00C666DD) LIKELY
float flt_8666E4; // weak | EXE VA 0x00C62E64 (1.1.0: 0x00C666E4) VERIFIED
float flt_8666F4; // weak | EXE VA 0x00C62E74 (1.1.0: 0x00C666F4) VERIFIED
int dword_8666F8; // weak | EXE VA 0x00C62E78 (1.1.0: 0x00C666F8) VERIFIED
float eyetime_1503; // weak | EXE VA 0x00C62E7C (1.1.0: 0x00C666FC) VERIFIED
float flt_866700; // idb | EXE VA 0x00C62E80 (1.1.0: 0x00C66700) VERIFIED
Vec eyeDir_1494; // EXE VA 0x00C62E84 (1.1.0: 0x00C66704) LIKELY
int tmp_0_1495; // weak | EXE VA 0x00C62E94 (1.1.0: 0x00C66714) VERIFIED

//======================================================================
// actWallCheck
// FO: 0x00279E70 | RVA: 0x0027AA70 | VA: 0x0067AA70 | address: VERIFIED
// 1.1.0 FO: 0x0027A0F0 | RVA: 0x0027ACF0 | VA: 0x0067ACF0 | code: same
// called by: cPlayer::actionSelect
// call: BOOL __usercall actWallCheck@<eax>(cPlayer *pEm@<esi>)
//======================================================================
BOOL actWallCheck(cPlayer *pEm)
{
  BOOL result;
  uint32_t hitCheckRet;
  uint32_t v3;
  uint32_t v4;
  float y;
  float z;
  float x;
  float v8;
  float atan2fRet;
  Vec vec2;
  Vec b;
  Vec pCross;
  Vec ang;
  Vec vec3;
  Vec src;
  Vec ab;
  Vec a;

  a.x = 0.0;
  a.y = 400.0;
  a.z = 0.0;
  pEm->m_ActAttr_7D0 = 0;
  PSVECAdd(&a, &pEm->pos_94, &a);
  ab.x = 0.0;
  ab.y = 400.0;
  ab.z = 1000.0;
  PSMTXMultVec(pEm->mat_C, &ab, &ab);
  result = cSatMgr::hitCheck(&SatMgr, &a, &ab, 0, &src, (SAT_TYPE)0, 0);
  if ( result )
  {
    PSVECScale(&src, &ab, -1000.0);
    PSVECAdd(&ab, &a, &ab);
    hitCheckRet = cSatMgr::hitCheck(&SatMgr, &a, &ab, &pCross, &src, (SAT_TYPE)0, 0);
    if ( !hitCheckRet )
      return 0;
    PSVECScale(&src, &b, -1000.0);
    atan2fRet = atan2f(-src.z, -src.x);
    pEm->m_Fwork0_448 = atan2fRet;
    ang.x = 0.0;
    ang.z = 0.0;
    ang.y = atan2fRet;
    a.x = 350.0;
    a.y = 300.0;
    a.z = 0.0;
    RotVector(&a, &ang, &a);
    PSVECAdd(&a, &pEm->pos_94, &a);
    PSVECAdd(&a, &b, &ab);
    v3 = cSatMgr::hitCheck2(&SatMgr, &a, &ab, 0, 0, 0, 0) & hitCheckRet;
    if ( !v3 )
      return 0;
    vec3.x = -350.0;
    vec3.y = 300.0;
    vec3.z = 0.0;
    RotVector(&vec3, &ang, &vec3);
    PSVECAdd(&vec3, &pEm->pos_94, &vec3);
    PSVECAdd(&vec3, &b, &vec2);
    v4 = cSatMgr::hitCheck2(&SatMgr, &vec3, &vec2, 0, 0, 0, 0) & v3;
    if ( v4 )
    {
      y = src.y;
      z = src.z;
      pEm->m_ActNorm_7C4.x = src.x;
      x = pCross.x;
      pEm->m_ActNorm_7C4.y = y;
      v8 = pCross.y;
      pEm->m_ActCross_7B8.x = x;
      pEm->m_ActCross_7B8.y = v8;
      pEm->m_ActAttr_7D0 = v4;
      pEm->m_ActNorm_7C4.z = z;
      pEm->m_ActCross_7B8.z = pCross.z;
      return 1;
    }
    else
    {
      return 0;
    }
  }
  return result;
}

//======================================================================
// fanceCheck
// FO: 0x0027A170 | RVA: 0x0027AD70 | VA: 0x0067AD70 | address: VERIFIED
// 1.1.0 FO: 0x0027A3F0 | RVA: 0x0027AFF0 | VA: 0x0067AFF0 | code: same
// called by: cPlayer::actionSelect
// call: BOOL __usercall fanceCheck@<eax>(cPlayer *pEm@<esi>)
//======================================================================
BOOL fanceCheck(cPlayer *pEm)
{
  uint32_t hitCheck2Ret;
  double v3;
  float pos_y;
  float v5;
  Vec pCross;
  Vec b;
  Vec ang;
  Vec ab;
  Vec a;

  if ( (pG->Flags_STATUS_2_5024[0] & STA_NO_FENCE) != 0 || (pEm->m_ActAttr_7D0 & 0x20) == 0 )
    return 0;
  ang.x = 0.0;
  ang.y = pEm->m_Fwork0_448;
  ang.z = 0.0;
  PSVECScale(&pEm->m_ActNorm_7C4, &b, -1000.0);
  a.x = 400.0;
  a.y = 300.0;
  a.z = 0.0;
  RotVector(&a, &ang, &a);
  PSVECAdd(&a, &pEm->pos_94, &a);
  PSVECAdd(&a, &b, &a);
  ab.x = -400.0;
  ab.y = 300.0;
  ab.z = 0.0;
  RotVector(&ab, &ang, &ab);
  PSVECAdd(&ab, &pEm->pos_94, &ab);
  PSVECAdd(&ab, &b, &ab);
  hitCheck2Ret = cSatMgr::hitCheck2(&SatMgr, &a, &ab, 0, 0, 0, 0);
  if ( cSatMgr::hitCheck2(&SatMgr, &ab, &a, 0, 0, 0, 0) | hitCheck2Ret )
    return 0;
  PSVECScale(&pEm->m_ActNorm_7C4, &a, -1500.0);
  PSVECAdd(&a, &pEm->m_ActCross_7B8, &a);
  ab.x = a.x;
  ab.y = a.y - 10000.0;
  ab.z = a.z;
  cSatMgr::hitCheck(&SatMgr, &a, &ab, &pCross, 0, (SAT_TYPE)0, 0);
  pos_y = pCross.y - pEm->pos_94.y;
  v3 = pos_y;
  if ( pos_y < 0.0 )
    v3 = -v3;
  v5 = v3;
  if ( v5 > 300.0 )
    return 0;
  pEm->m_Work0_428 = 1;
  return 1;
}

//======================================================================
// winRackCheck
// FO: 0x0027A3E0 | RVA: 0x0027AFE0 | VA: 0x0067AFE0 | address: VERIFIED
// 1.1.0 FO: 0x0027A660 | RVA: 0x0027B260 | VA: 0x0067B260 | code: same
// called by: windowCheck
// call: bool __usercall winRackCheck@<al>(Vec *pos@<esi>, Vec *norm, Vec *size@<edi>)
//======================================================================
bool winRackCheck(Vec *pos, Vec *norm, Vec *size)
{
  float atan2fRet;
  Vec ang;
  Vec ab;
  Vec a;

  ang.x = 0.0;
  atan2fRet = atan2f(-norm->z, -norm->x);
  ang.y = atan2fRet;
  ang.z = 0.0;
  a.x = size->x * 0.5 * 0.699999988079071;
  a.y = 0.0;
  a.z = -600.0;
  RotVector(&a, &ang, &a);
  PSVECAdd(&a, pos, &a);
  ab.x = size->x * 0.5 * 0.699999988079071;
  ab.y = 0.0;
  ab.z = 600.0;
  RotVector(&ab, &ang, &ab);
  PSVECAdd(&ab, pos, &ab);
  if ( EmHitCheck(0, 0, &a, &ab, 1u) )
    return 0;
  if ( EmHitCheck(0, 0, &ab, &a, 1u) )
    return 0;
  a.x = -size->x * 0.5 * 0.699999988079071;
  a.y = 0.0;
  a.z = -600.0;
  RotVector(&a, &ang, &a);
  PSVECAdd(&a, pos, &a);
  ab.x = -size->x * 0.5 * 0.699999988079071;
  ab.y = 0.0;
  ab.z = 600.0;
  RotVector(&ab, &ang, &ab);
  PSVECAdd(&ab, pos, &ab);
  return !EmHitCheck(0, 0, &a, &ab, 1u) && !EmHitCheck(0, 0, &ab, &a, 1u);
}

//======================================================================
// windowCheck
// FO: 0x0027A600 | RVA: 0x0027B200 | VA: 0x0067B200 | address: VERIFIED
// 1.1.0 FO: 0x0027A880 | RVA: 0x0027B480 | VA: 0x0067B480 | code: same
// called by: cPlayer::actionSelect
// call: BOOL __usercall windowCheck@<eax>(cPlayer *pEm@<edx>, uint8_t *pDir, cEmWindow **pEmWindow_out@<ecx>)
//======================================================================
BOOL windowCheck(cPlayer *pEm, uint8_t *pDir, cEmWindow **pEmWindow_out)
{
  Vec *p_pos;
  uint8_t chkBreakDirRet;
  cEmWindow **v7;
  uint16_t etc_flag;
  float atan2fRet;
  cEmWindow **pEmWindow_out2;
  cEmWindow *pEma;
  Vec pSize;
  Vec b;
  Vec src;
  Vec a;
  Vec ab;

  a.x = 0.0;
  a.y = 400.0;
  a.z = 0.0;
  p_pos = &pEm->pos_94;
  pEmWindow_out2 = pEmWindow_out;
  PSVECAdd(&a, &pEm->pos_94, &a);
  ab.x = 0.0;
  ab.y = 400.0;
  ab.z = 1000.0;
  RotVector(&ab, &pEm->ang_A0, &ab);
  PSVECAdd(&ab, &pEm->pos_94, &ab);
  if ( !ChkWindow(pEm, &a, &ab, FIELD_WINDOW, &etc_flag, &src, &b, &pEma) )
    return 0;
  atan2fRet = atan2f(-src.z, -src.x);
  pEm->m_Fwork0_448 = atan2fRet;
  pEm->m_Work0_428 = 0;
  PSVECScale(&src, &PlFancePos, 400.0);
  PSVECAdd(&PlFancePos, &b, &PlFancePos);
  if ( !GetWindowSize(&pSize, pEma) )
  {
    cLog::err_nullsubver(0, 0, "windowCheck() WIDTH ERR");
    return 0;
  }
  if ( !winRackCheck(&b, &src, &pSize) )
    return 0;
  chkBreakDirRet = cEmWindow::ChkBreakDir(pEma, p_pos);
  v7 = pEmWindow_out2;
  *pDir = chkBreakDirRet;
  *v7 = pEma;
  return 1;
}

//======================================================================
// fanceOn
// FO: 0x0027A7D0 | RVA: 0x0027B3D0 | VA: 0x0067B3D0 | address: VERIFIED
// 1.1.0 FO: 0x0027AA50 | RVA: 0x0027B650 | VA: 0x0067B650 | code: same
// address taken by: cPlayer::actionSelect
//======================================================================
void fanceOn()
{
  cPlayer *player;

  player = pPL;
  if ( pPL->m_Work0_428 )
  {
    PlFanceFlag = 0;
    *(uint16_t *)&pPL->r_no_1_FD = 0xC;
    player->r_no_3_FF = 0;
    player->r_no_0_FC = 0;
  }
  else
  {
    *(uint32_t *)&pPL->r_no_0_FC = 0x5000C00;
    PlFanceFlag = 1;
  }
  cDmgInfo::set(&player->m_DmgInfo_328, 0, 0xAu);
}

//======================================================================
// windowOn
// FO: 0x0027A850 | RVA: 0x0027B450 | VA: 0x0067B450 | address: VERIFIED
// 1.1.0 FO: 0x0027AAD0 | RVA: 0x0027B6D0 | VA: 0x0067B6D0 | code: same
// address taken by: cPlayer::actionSelect
//======================================================================
void windowOn(cEmWindow *pEmWindow)
{
  SceExec(0x14u, cEmWindow::ExeWindowEvent, pEmWindow, 2u, SCE_PRIO_2, 0);
  PlFanceFlag = 1;
}

//======================================================================
// fallCheck_0
// FO: 0x0027A890 | RVA: 0x0027B490 | VA: 0x0067B490 | address: VERIFIED
// 1.1.0 FO: 0x0027AB10 | RVA: 0x0027B710 | VA: 0x0067B710 | code: same
// called by: cPlayer::actionSelect
// call: int __usercall fallCheck_0@<eax>(cPlayer *a1@<eax>)
//======================================================================
int fallCheck_0(cPlayer *player)
{
  if ( (player->m_ActAttr_7D0 & 0x100010) == 0 )
    return 0;
  player->m_FallVec_79C.x = -player->m_ActNorm_7C4.x;
  player->m_FallVec_79C.y = player->m_ActNorm_7C4.y;
  player->m_FallVec_79C.z = -player->m_ActNorm_7C4.z;
  return 1;
}

//======================================================================
// fallOn
// FO: 0x0027A8E0 | RVA: 0x0027B4E0 | VA: 0x0067B4E0 | address: VERIFIED
// 1.1.0 FO: 0x0027AB60 | RVA: 0x0027B760 | VA: 0x0067B760 | code: same
// address taken by: cPlayer::actionSelect
//======================================================================
void fallOn()
{
  cPlayer *player;

  player = pPL;
  pPL->r_no_0_FC = 0;
  player->r_no_3_FF = 0;
  *(uint16_t *)&player->r_no_1_FD = 0xE;
  cDmgInfo::set(&pPL->m_DmgInfo_328, 0, 0x80u);
}

//======================================================================
// levelUpOn
// FO: 0x0027A930 | RVA: 0x0027B530 | VA: 0x0067B530 | address: VERIFIED
// 1.1.0 FO: 0x0027ABB0 | RVA: 0x0027B7B0 | VA: 0x0067B7B0 | code: same
// address taken by: cPlayer::actionSelect
//======================================================================
void levelUpOn()
{
  cPlayer *player;

  player = pPL;
  pPL->r_no_0_FC = 0;
  player->r_no_3_FF = 0;
  *(uint16_t *)&player->r_no_1_FD = 7;
  pPL->m_Work0_428 = 0;
  cDmgInfo::set(&pPL->m_DmgInfo_328, 0, 0xAu);
}

//======================================================================
// levelDownOn
// FO: 0x0027A980 | RVA: 0x0027B580 | VA: 0x0067B580 | address: VERIFIED
// 1.1.0 FO: 0x0027AC00 | RVA: 0x0027B800 | VA: 0x0067B800 | code: same
// address taken by: cPlayer::actionSelect
//======================================================================
void levelDownOn()
{
  cPlayer *player;

  player = pPL;
  pPL->r_no_0_FC = 0;
  player->r_no_3_FF = 0;
  *(uint16_t *)&player->r_no_1_FD = 8;
  pPL->m_Work0_428 = 0;
  cDmgInfo::set(&pPL->m_DmgInfo_328, 0, 0xAu);
}

//======================================================================
// level2UpOn
// FO: 0x0027A9D0 | RVA: 0x0027B5D0 | VA: 0x0067B5D0 | address: VERIFIED
// 1.1.0 FO: 0x0027AC50 | RVA: 0x0027B850 | VA: 0x0067B850 | code: same
// address taken by: cPlayer::actionSelect
//======================================================================
void level2UpOn()
{
  cPlayer *player;

  player = pPL;
  pPL->r_no_0_FC = 0;
  player->r_no_3_FF = 0;
  *(uint16_t *)&player->r_no_1_FD = 7;
  pPL->m_Work0_428 = 1;
  cDmgInfo::set(&pPL->m_DmgInfo_328, 0, 0xAu);
}

//======================================================================
// level2DownOn
// FO: 0x0027AA20 | RVA: 0x0027B620 | VA: 0x0067B620 | address: VERIFIED
// 1.1.0 FO: 0x0027ACA0 | RVA: 0x0027B8A0 | VA: 0x0067B8A0 | code: same
// address taken by: cPlayer::actionSelect
//======================================================================
void level2DownOn()
{
  cPlayer *player;

  player = pPL;
  pPL->r_no_0_FC = 0;
  player->r_no_3_FF = 0;
  *(uint16_t *)&player->r_no_1_FD = 8;
  pPL->m_Work0_428 = 1;
  cDmgInfo::set(&pPL->m_DmgInfo_328, 0, 0xAu);
}

//======================================================================
// holdOn
// FO: 0x0027AA70 | RVA: 0x0027B670 | VA: 0x0067B670 | address: VERIFIED
// 1.1.0 FO: 0x0027ACF0 | RVA: 0x0027B8F0 | VA: 0x0067B8F0 | code: same
// address taken by: cPlayer::actionSelect
//======================================================================
void holdOn()
{
  cPlayer *player;

  player = pPL;
  pPL->r_no_0_FC = 0;
  *(uint16_t *)&player->r_no_1_FD = 9;
  player->r_no_3_FF = 0;
}

//======================================================================
// jumpCheck
// FO: 0x0027AAA0 | RVA: 0x0027B6A0 | VA: 0x0067B6A0 | address: VERIFIED
// 1.1.0 FO: 0x0027AD20 | RVA: 0x0027B920 | VA: 0x0067B920 | code: same
// called by: cPlayer::actionSelect
// call: BOOL __usercall jumpCheck@<eax>(cPlayer *pEm@<esi>)
//======================================================================
BOOL jumpCheck(cPlayer *pEm)
{
  uint32_t hitCheckRet;
  uint32_t v2;
  double v3;
  double v5;
  float v6;
  float v7;
  float v8;
  Vec b;
  Vec pNorm;
  Vec a;
  Vec dst;
  Vec src;

  if ( (dword_8666F8 & 1) == 0 )
  {
    dword_8666F8 |= 1u;
    flt_8666F4 = 3800.0;
  }
  if ( (pG->Flags_STATUS_0_501C[0] & STA_PL_JUMP_OFF) != 0 )
    return 0;
  src.x = 300.0;
  src.y = 400.0;
  src.z = 0.0;
  PSMTXMultVec(pEm->mat_C, &src, &src);
  dst.x = 300.0;
  dst.y = 400.0;
  dst.z = 600.0;
  PSMTXMultVec(pEm->mat_C, &dst, &dst);
  hitCheckRet = cSatMgr::hitCheck(&SatMgr, &src, &dst, &b, &pNorm, (SAT_TYPE)0, 0);
  src.x = -300.0;
  v2 = hitCheckRet;
  src.y = 400.0;
  src.z = 0.0;
  PSMTXMultVec(pEm->mat_C, &src, &src);
  dst.x = -300.0;
  dst.y = 400.0;
  dst.z = 600.0;
  PSMTXMultVec(pEm->mat_C, &dst, &dst);
  if ( (v2 & cSatMgr::hitCheck(&SatMgr, &src, &dst, &b, &pNorm, (SAT_TYPE)0, 0) & 0x80000) == 0 )
    return 0;
  pEm->m_JumpVec_7A8.x = -pNorm.x;
  pEm->m_JumpVec_7A8.y = pNorm.y;
  pEm->m_JumpVec_7A8.z = -pNorm.z;
  PSVECScale(&pEm->m_JumpVec_7A8, &a, flt_8666F4);
  PSVECAdd(&a, &b, &a);
  a.y = a.y + 1500.0;
  v6 = cSatMgr::getFloor(&SatMgr, &a, 0, 600.0, 100000.0, 0) - pEm->pos_94.y;
  pEm->m_JumpAdjY_7B4 = v6;
  if ( HIBYTE(pG->curRoomId_4FAC) == 2 && LOBYTE(pG->curRoomId_4FAC) == 0x26 )
  {
    v3 = v6;
    if ( v6 < 0.0 )
      v3 = -v3;
    v7 = v3;
    if ( v7 > 1500.0 )
    {
      pEm->m_JumpAdjY_7B4 = 0.0;
      return 1;
    }
    return 1;
  }
  v5 = v6;
  if ( v6 < 0.0 )
    v5 = -v5;
  v8 = v5;
  return v8 <= 1500.0;
}

//======================================================================
// jumpFallOn
// FO: 0x0027ADA0 | RVA: 0x0027B9A0 | VA: 0x0067B9A0 | address: VERIFIED
// 1.1.0 FO: 0x0027B020 | RVA: 0x0027BC20 | VA: 0x0067BC20 | code: same
// address taken by: cPlayer::actionSelect
//======================================================================
void jumpFallOn()
{
  cPlayer *player;
  Vec *p_m_JumpVec;
  float *p_y;

  player = pPL;
  p_m_JumpVec = &pPL->m_JumpVec_7A8;
  pPL->r_no_0_FC = 0;
  *(uint16_t *)&player->r_no_1_FD = 0x13;
  player->r_no_3_FF = 0;
  p_y = &pPL->ang_A0.y;
  *p_y = Muku3(pPL->ang_A0.y, p_m_JumpVec, 3.1415927) + *p_y;
  cDmgInfo::set(&pPL->m_DmgInfo_328, 0, 0x80u);
}

//======================================================================
// dmMotCk
// FO: 0x0027AE30 | RVA: 0x0027BA30 | VA: 0x0067BA30 | address: VERIFIED
// 1.1.0 FO: 0x0027B0B0 | RVA: 0x0027BCB0 | VA: 0x0067BCB0 | code: same
// called by: cPlayer::motionSet, cPlayer::setFootwork, knife_r3_down00, pl0a_wepDown, pl_R1_Footwork, pl_R1_Run, pl_R1_Turn180, pl_R1_Walk (+11 more)
//======================================================================
bool dmMotCk()
{
  PlayerType curPlType;
  int16_t v1;

  curPlType = pG->curPlType_4FC8;
  if ( curPlType == PlayerType_Ashley )
    v1 = 0x258;
  else
    v1 = 0x4B0;
  return curPlType == PlayerType_Leon && pG->weapon_no_4FC0 == WEP_ROCKET_LAUNCHER_SPECIAL && pG->weapon_type_4FC1 == 2
      || pG->playerHpCur_4FB4 >= 2 * v1 / 3;
}

//======================================================================
// cPlayer::boatActionSelect
// FO: 0x0027AEB0 | RVA: 0x0027BAB0 | VA: 0x0067BAB0 | address: VERIFIED
// 1.1.0 FO: 0x0027B130 | RVA: 0x0027BD30 | VA: 0x0067BD30 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
BOOL cPlayer::boatActionSelect(cPlayer *this)
{
  pG->Flags_STATUS_0_501C[0] |= STA_SSCRN_ENABLE;
  if ( !joyKamae() || !pG->weapon_no_4FC0 )
    return 0;
  this->r_no_0_FC = 0;
  this->r_no_2_FE = 0;
  this->r_no_3_FF = 0;
  this->r_no_1_FD = 6;
  return 1;
}

//======================================================================
// cPlayer::invisible_setting
// FO: 0x0027AF20 | RVA: 0x0027BB20 | VA: 0x0067BB20 | address: VERIFIED
// 1.1.0 FO: 0x0027B1A0 | RVA: 0x0027BDA0 | VA: 0x0067BDA0 | code: same
// called by: nobody found
// does: Turns the invisible-player status on or off.
// call: __thiscall
//======================================================================
void cPlayer::invisible_setting(cPlayer *this, float rate, uint8_t sw)
{
  this->m_invisi_rate_80C = rate;
  if ( sw )
    pG->Flags_STATUS_0_501C[0] |= STA_PL_INVISIBLE;
  else
    pG->Flags_STATUS_0_501C[0] &= ~STA_PL_INVISIBLE;
}

//======================================================================
// cPlayer::visibleCtrl
// FO: 0x0027AF60 | RVA: 0x0027BB60 | VA: 0x0067BB60 | address: VERIFIED
// 1.1.0 FO: 0x0027B1E0 | RVA: 0x0027BDE0 | VA: 0x0067BDE0 | code: same
// called by: cPlayer::move
// call: __thiscall
//======================================================================
void cPlayer::visibleCtrl(cPlayer *this)
{
  cObjWep *pWep;
  float invisi_rate;
  float invisible_factor;

  if ( (pG->Flags_STATUS_0_501C[0] & STA_PL_INVISIBLE) != 0 )
  {
    invisi_rate = this->invisible_factor_154 - this->m_invisi_rate_80C;
    this->invisible_factor_154 = invisi_rate;
    if ( invisi_rate < 0.0 )
      this->invisible_factor_154 = 0.0;
  }
  else if ( this->invisible_factor_154 < 1.0 )
  {
    invisible_factor = this->m_invisi_rate_80C + this->invisible_factor_154;
    this->invisible_factor_154 = invisible_factor;
    if ( invisible_factor > 1.0 )
      this->invisible_factor_154 = 1.0;
  }
  pWep = this->Wep_7D8->m_pWep_34;
  if ( pWep )
    pWep->invisible_factor_154 = this->invisible_factor_154;
}

//======================================================================
// cPlayer::subScrCheck
// FO: 0x0027B020 | RVA: 0x0027BC20 | VA: 0x0067BC20 | address: VERIFIED
// 1.1.0 FO: 0x0027B2A0 | RVA: 0x0027BEA0 | VA: 0x0067BEA0 | code: same
// called by: SubScreenCall
// does: Tells whether the inventory screen may be opened in the current player state.
// call: __thiscall
//======================================================================
BOOL cPlayer::subScrCheck(cPlayer *this)
{
  uint8_t r_no_1;
  uint8_t r_no_2;
  uint8_t r_no_22;

  if ( this->r_no_0_FC )
    return 0;
  r_no_1 = this->r_no_1_FD;
  if ( r_no_1 == 6 || r_no_1 == 0xB )
  {
    r_no_2 = this->r_no_2_FE;
    return r_no_2 != 2 && r_no_2 != 4 && r_no_2 != 5;
  }
  if ( r_no_1 != 0xF )
    return r_no_1 <= 4u || r_no_1 == 0x11;
  r_no_22 = this->r_no_2_FE;
  if ( r_no_22 != 2 )
    return r_no_22 == 0xA;
  return 1;
}

//======================================================================
// cPlayer::setNoSuspend
// FO: 0x0027B090 | RVA: 0x0027BC90 | VA: 0x0067BC90 | address: VERIFIED
// 1.1.0 FO: 0x0027B310 | RVA: 0x0027BF10 | VA: 0x0067BF10 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cPlayer::setNoSuspend(cPlayer *this, BOOL onoff)
{
  cPlWep *Wep;
  cPlWep *Wep2;

  if ( onoff )
    this->be_flag_4 |= UNIT_BE_FLAG_NO_SUSPEND;
  else
    this->be_flag_4 &= ~0x800u;
  Wep = this->Wep_7D8;
  if ( Wep->m_pWep_34 )
    Wep->m_pWep_34->setNoSuspend(Wep->m_pWep_34, onoff);
  Wep2 = this->Wep_7D8;
  if ( Wep2->m_pWepHand_38 )
    Wep2->m_pWepHand_38->setNoSuspend(Wep2->m_pWepHand_38, onoff);
}

//======================================================================
// cPlayer::seqSeCtrl
// FO: 0x0027B100 | RVA: 0x0027BD00 | VA: 0x0067BD00 | address: VERIFIED
// 1.1.0 FO: 0x0027B380 | RVA: 0x0027BF80 | VA: 0x0067BF80 | code: same
// called by: cPlayer::move
// call: __thiscall
//======================================================================
void cPlayer::seqSeCtrl(cPlayer *this)
{
  uint8_t v2;
  int v3;
  uint16_t blk;
  char v5;
  cParts *PartsPtr;
  bool flag;
  bool flag2;
  uint16_t call_no2;
  cParts *part;
  uint8_t id2;
  uint8_t id3;
  uint16_t call_no[2];
  int idx;

  pG->Flags_STATUS_1_5020[0] &= ~STA_PL_SE_FOOT;
  v2 = BYTE2(this->Motion_1D8.Seq_old_B0.data);
  if ( v2 )
  {
    v3 = v2 - 1;
    *(uint32_t *)call_no = v3;
    switch ( v3 )
    {
      case 0:
      case 2:
      case 0xD:
        idx = 0x15;
        goto LABEL_4;
      case 1:
      case 3:
      case 0xE:
      case 0x14:
        idx = 0x19;
LABEL_4:
        pG->Flags_STATUS_1_5020[0] |= STA_PL_SE_FOOT;
        blk = 5;
        goto LABEL_9;
      case 4:
      case 5:
        blk = 5;
        goto LABEL_8;
      default:
        blk = 1;
LABEL_8:
        idx = 0;
LABEL_9:
        v5 = HIBYTE(this->Motion_1D8.Seq_old_B0.data) & 7;
        if ( !v5 )
        {
          switch ( v3 )
          {
            case 0:
            case 1:
              SndCall(1u, 0x2Au, &this->childParts_F4->cEm::cModel::world_70, this->id_100, 0, 0);
              break;
            case 2:
            case 3:
            case 0xD:
            case 0xE:
            case 0x14:
              SndCall(1u, 0x2Fu, &this->childParts_F4->cEm::cModel::world_70, this->id_100, 0, 0);
              break;
            default:
              break;
          }
        }
        switch ( v5 )
        {
          case 1:
            blk = 1;
            break;
          case 2:
            blk = 6;
            break;
          case 3:
            blk = 2;
            break;
        }
        id2 = this->id_100;
        PartsPtr = cModel::getPartsPtr(this, idx);
        SndCall(blk, call_no[0], &PartsPtr->world_70, id2, 0, 0);
        flag = this->Motion_1D8.Seq_frame_B8 > 1.0;
        flag2 = 1.0 == this->Motion_1D8.Seq_frame_B8;
        BYTE2(this->Motion_1D8.Seq_old_B0.data) = 0;
        if ( (flag || flag2) && this->Motion_1D8.Seq_frame_B8 <= 4.0
          || this->Motion_1D8.Seq_frame_B8 >= 8.0 && this->Motion_1D8.Seq_frame_B8 <= 16.0 )
        {
          AddSandPower(&pPL->pos_94, -0.5);
        }
        if ( pG->subCostume_4FCB == 2 && pG->curPlType_4FC8 == PlayerType_Ashley )
        {
          switch ( *(uint32_t *)call_no )
          {
            case 0:
            case 1:
            case 7:
            case 8:
            case 0x15:
              call_no2 = 0x43;
              goto LABEL_31;
            case 2:
            case 3:
            case 9:
            case 0xA:
              call_no2 = 0x45;
              goto LABEL_31;
            case 0xD:
            case 0xE:
            case 0x16:
            case 0x17:
              call_no2 = 0x50;
              goto LABEL_31;
            case 0x42:
            case 0x43:
            case 0x45:
            case 0x46:
            case 0x60:
            case 0x61:
            case 0x62:
            case 0x63:
              call_no2 = 0x53;
LABEL_31:
              id3 = this->id_100;
              part = cModel::getPartsPtr(this, 0);
              SndCall(1u, call_no2, &part->world_70, id3, 0, 0);
              break;
            default:
              return;
          }
        }
        break;
    }
  }
}

//======================================================================
// cPlayer::isKamae
// FO: 0x0027B470 | RVA: 0x0027C070 | VA: 0x0067C070 | address: VERIFIED
// 1.1.0 FO: 0x0027B6F0 | RVA: 0x0027C2F0 | VA: 0x0067C2F0 | code: same
// called by: CameraQuasiFPS::calcBaseMatrix, CameraQuasiFPS::calcDepressionRatio, CameraQuasiFPS::checkFBLR, CameraQuasiFPS::move, LockOnCursor::move, cPlayer::move
// does: Tells whether the player is aiming.
// call: __thiscall
//======================================================================
BOOL cPlayer::isKamae(cPlayer *this)
{
  uint8_t r_no_1;
  uint8_t r_no_2;
  uint8_t r_no_22;

  r_no_1 = this->r_no_1_FD;
  switch ( r_no_1 )
  {
    case 6:
      r_no_2 = this->r_no_2_FE;
      if ( !r_no_2 && !this->r_no_3_FF )
        return PlKnifeToWepReady == 1;
      if ( (r_no_2 != 4 || !PlReloadDirect) && r_no_2 != 6 && r_no_2 != 3 )
        return 1;
      break;
    case 0xB:
      if ( this->r_no_2_FE != 3 || joyKamae() )
        return 1;
      break;
    case 0xF:
      r_no_22 = this->r_no_2_FE;
      if ( r_no_22 == 3 || r_no_22 == 0xA || r_no_22 == 4 || r_no_22 == 0xB )
        return 1;
      break;
  }
  return 0;
}

//======================================================================
// cPlayer::checkCtrl
// FO: 0x0027B520 | RVA: 0x0027C120 | VA: 0x0067C120 | address: VERIFIED
// 1.1.0 FO: 0x0027B7A0 | RVA: 0x0027C3A0 | VA: 0x0067C3A0 | code: same
// called by: knife_r2_down, pl0f_R1_RideMove, pl_R1_Back, pl_R1_BoatDrive, pl_R1_Footwork, pl_R1_Run, pl_R1_Turn, pl_R1_Walk (+1 more)
// call: __thiscall
//======================================================================
void cPlayer::checkCtrl(cPlayer *this)
{
  if ( (Key.btn_trg_20.lo & LO_KEY_CK) != 0 )
    pG->Flags_STATUS_0_501C[0] |= STA_PL_CHECK;
  if ( (Key.btn_on_18.lo & LO_KEY_CK) != 0 )
    pG->Flags_STATUS_0_501C[0] |= STA_PL_CHECK2;
  if ( KeyTrgCheck(KEY_A) )
  {
    if ( triggeredChecked )
      triggeredChecked = 0;
    else
      pG->Flags_STATUS_0_501C[0] |= STA_PL_ACTION;
  }
}

//======================================================================
// upDownCk
// FO: 0x0027B5C0 | RVA: 0x0027C1C0 | VA: 0x0067C1C0 | address: VERIFIED
// 1.1.0 FO: 0x0027B840 | RVA: 0x0027C440 | VA: 0x0067C440 | code: same
// called by: nobody found
// call: uint32_t __usercall upDownCk@<eax>(cPlayer *pEm@<eax>)
//======================================================================
uint32_t upDownCk(cPlayer *pEm)
{
  uint32_t ActAttr;

  ActAttr = pEm->m_ActAttr_7D0;
  if ( (ActAttr & 0x200000) != 0 )
    return 1;
  if ( (ActAttr & 0x2000) != 0 )
    return 2;
  return (ActAttr & 0x1000) != 0 ? 3 : 0;
}

//======================================================================
// cPlayer::keyConfigTypeA
// FO: 0x0027B600 | RVA: 0x0027C200 | VA: 0x0067C200 | address: VERIFIED
// 1.1.0 FO: 0x0027B880 | RVA: 0x0027C480 | VA: 0x0067C480 | code: same
// called by: cPlayer::keyConfig
// call: __thiscall
//======================================================================
void cPlayer::keyConfigTypeA(cPlayer *this)
{
  uint8_t BbtnCnt;

  Key.btn_trg_20.lo &= ~0x100u;
  BbtnCnt = this->m_BbtnCnt_54A;
  if ( BbtnCnt )
    this->m_BbtnCnt_54A = BbtnCnt - 1;
  if ( (Key.btn_trg_20.lo & 0x40) != 0 )
    this->m_BbtnCnt_54A = 2;
  if ( (Key.btn_on_18.lo & 2) != 0 )
  {
    if ( this->m_BbtnCnt_54A )
      Key.btn_trg_20.lo |= 0x100u;
  }
}

//======================================================================
// cPlayer::endDamage
// FO: 0x0027B690 | RVA: 0x0027C290 | VA: 0x0067C290 | address: VERIFIED
// 1.1.0 FO: 0x0027B910 | RVA: 0x0027C510 | VA: 0x0067C510 | code: same
// called by: EndPlDamage
// call: __thiscall
//======================================================================
void cPlayer::endDamage(cPlayer *this)
{
  this->setFace(this, FACE_NORMAL);
  if ( this->type_101 == 4 && pG->weapon_no_4FC0 == WEP_KRAUSER_S_BOW )
    cObjWep::setDisp(this->Wep_7D8->m_pWep_34, 2, 1);
  this->Motion_1D8.Seq_speed_C0 = 1.0;
}

//======================================================================
// cPlayer::getLifeLevel
// FO: 0x0027B6E0 | RVA: 0x0027C2E0 | VA: 0x0067C2E0 | address: VERIFIED
// 1.1.0 FO: 0x0027B960 | RVA: 0x0027C560 | VA: 0x0067C560 | code: same
// called by: GetWepDmVal, LifeMeter::move
// does: Returns fine / caution / danger from the life value (thirds of 1200, or 600 for Ashley).
// call: __thiscall
//======================================================================
PL_LIFE_LEVEL cPlayer::getLifeLevel(cPlayer *this)
{
  int16_t v1;
  int playerHpCur;
  PL_LIFE_LEVEL result;

  switch ( pG->curPlType_4FC8 )
  {
    case PlayerType_Leon:
    case PlayerType_Ada:
    case PlayerType_Hunk:
    case PlayerType_Krauser:
    case PlayerType_Wesker:
      v1 = 0x4B0;
      goto LABEL_4;
    case PlayerType_Ashley:
      v1 = 0x258;
LABEL_4:
      playerHpCur = pG->playerHpCur_4FB4;
      if ( playerHpCur < 2 * v1 / 3 )
        result = (playerHpCur < v1 / 3) + 1;
      else
        result = PL_LIFE_FINE;
      break;
    default:
      result = PL_LIFE_DANGER;
      break;
  }
  return result;
}

//======================================================================
// cPlayer::checkEvent
// FO: 0x0027B780 | RVA: 0x0027C380 | VA: 0x0067C380 | address: VERIFIED
// 1.1.0 FO: 0x0027BA00 | RVA: 0x0027C600 | VA: 0x0067C600 | code: same
// called by: OpeSetOpenTerm, R308EnemyDieMain, R30fMain, R334Main_unused, SceCheckEventStart, r101_checkEmReset, r119_EventGolemAppear, r126_checkEmReset_mb (+3 more)
// call: __thiscall
//======================================================================
BOOL cPlayer::checkEvent(cPlayer *this)
{
  return this->r_no_0_FC == 0;
}

//======================================================================
// cPlayer::setSlow
// FO: 0x0027B7A0 | RVA: 0x0027C3A0 | VA: 0x0067C3A0 | address: VERIFIED
// 1.1.0 FO: 0x0027BA20 | RVA: 0x0027C620 | VA: 0x0067C620 | code: same
// called by: gameMainLoop
// does: Changes the animation speed of Leon and his weapon.
// call: __thiscall
//======================================================================
void cPlayer::setSlow(cPlayer *this, float speed)
{
  cObjWep *pWep;

  if ( pG->curPlType_4FC8 == PlayerType_Leon )
  {
    this->Motion_1D8.Seq_speed_C0 = speed;
    pWep = this->Wep_7D8->m_pWep_34;
    if ( pWep )
      pWep->Motion_1D8.Seq_speed_C0 = speed;
  }
}

//======================================================================
// cPlayer::moveEyeMotion
// FO: 0x0027B7F0 | RVA: 0x0027C3F0 | VA: 0x0067C3F0 | address: VERIFIED
// 1.1.0 FO: 0x0027BA70 | RVA: 0x0027C670 | VA: 0x0067C670 | code: same
// called by: cPlayer::moveEye
// call: __thiscall
//======================================================================
void cPlayer::moveEyeMotion(cPlayer *this)
{
  cParts *PartsPtr;
  cParts *part;
  cCoord_vtbl *v4;

  PartsPtr = cModel::getPartsPtr(this, 0x20);
  part = cModel::getPartsPtr(this, 0x21);
  part->ang_A0.x = PartsPtr->ang_A0.x;
  part->ang_A0.y = PartsPtr->ang_A0.y;
  v4 = part->__vftable;
  part->ang_A0.z = PartsPtr->ang_A0.z;
  v4->matUpdate(part);
}

//======================================================================
// cPlayer::addPosAng
// FO: 0x0027B850 | RVA: 0x0027C450 | VA: 0x0067C450 | address: VERIFIED
// 1.1.0 FO: 0x0027BAD0 | RVA: 0x0027C6D0 | VA: 0x0067C6D0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cPlayer::addPosAng(cPlayer *this, Vec *dpos, Vec *dang)
{
  PSVECAdd(&this->pos_94, dpos, &this->pos_94);
  PSVECAdd(&this->ang_A0, dang, &this->ang_A0);
}

//======================================================================
// cPlayer::subCharLiveCheck
// FO: 0x0027B890 | RVA: 0x0027C490 | VA: 0x0067C490 | address: VERIFIED
// 1.1.0 FO: 0x0027BB10 | RVA: 0x0027C710 | VA: 0x0067C710 | code: same
// called by: cPlayer::move
// does: Ends the game for the player when Ashley is dead.
// call: __thiscall
//======================================================================
void cPlayer::subCharLiveCheck(cPlayer *this)
{
  if ( pSUB && pSUB->id_100 == EM_ASHLEY && pSUB->hp_324 <= 0 && !this->r_no_0_FC && this->r_no_1_FD <= 6u )
  {
    *(uint32_t *)&this->r_no_0_FC = 6;
    cDmgInfo::set(&this->m_DmgInfo_328, 0, 0x80u);
    this->Wep_7D8->m_pWep_34->cObjWep__interrupt(this->Wep_7D8->m_pWep_34);
  }
}

//======================================================================
// cPlayer::dontFireCheck
// FO: 0x0027B910 | RVA: 0x0027C510 | VA: 0x0067C510 | address: VERIFIED
// 1.1.0 FO: 0x0027BB90 | RVA: 0x0027C790 | VA: 0x0067C790 | code: same
// called by: cPlayer::move
// does: Blocks firing when the weapon points at a surface marked as "do not fire".
// call: __thiscall
//======================================================================
void cPlayer::dontFireCheck(cPlayer *this)
{
  cParts *childParts;
  uint32_t hitCheck2Ret;
  EAT_EFFECT_TYPE EffectType;
  AtEffInfo *EffInfo;
  Vec src;

  if ( joyKamae() )
  {
    childParts = this->childParts_F4;
    src.x = 0.0;
    src.y = 0.0;
    src.z = 800.0;
    PSMTXMultVec(childParts->mat_C, &src, &src);
    hitCheck2Ret = cSatMgr::hitCheck2(&EatMgr, &this->childParts_F4->cEm::cModel::world_70, &src, 0, 0, 0, 0);
    if ( hitCheck2Ret )
    {
      EffectType = EatGetEffectType(hitCheck2Ret);
      EffInfo = cEatMgr::getEffInfo(&EatMgr, EffectType);
      if ( EffInfo )
      {
        if ( (EffInfo->flag & 2) != 0 )
          pG->Flags_STATUS_2_5024[0] |= STA_PL_DONT_FIRE;
      }
    }
  }
}

//======================================================================
// cPlayer::r11eAdjust
// FO: 0x0027B9F0 | RVA: 0x0027C5F0 | VA: 0x0067C5F0 | address: VERIFIED
// 1.1.0 FO: 0x0027BC70 | RVA: 0x0027C870 | VA: 0x0067C870 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cPlayer::r11eAdjust(cPlayer *this)
{
  float y;
  float z;
  float v4;
  float v5;
  Vec a;
  Vec b;
  Vec pos1;

  if ( (this->atari_2B4.m_flag_1A & SAT_SCA_ENABLE) != 0 )
  {
    y = this->pos_94.y;
    z = this->pos_94.z;
    pos1.x = this->pos_94.x;
    pos1.z = z;
    pos1.y = y + 400.0;
    if ( (cSatMgr::hitCheck(&SatMgr, &this->pos_bak_7F8, &pos1, &a, &b, (SAT_TYPE)0, 0) & 0x1000000) != 0 )
    {
      PSVECScale(&b, &b, this->atari_2B4.m_radius_C);
      PSVECAdd(&a, &b, &this->pos_94);
      this->pos_94.y = cSatMgr::getFloor(&SatMgr, &this->pos_94, 0, 600.0, 100000.0, 0);
    }
    v4 = pos1.y;
    v5 = pos1.z;
    this->pos_bak_7F8.x = pos1.x;
    this->pos_bak_7F8.y = v4;
    this->pos_bak_7F8.z = v5;
  }
}

//======================================================================
// cPlayer::keyReload
// FO: 0x0027BB20 | RVA: 0x0027C720 | VA: 0x0067C720 | address: VERIFIED
// 1.1.0 FO: 0x0027BDA0 | RVA: 0x0027C9A0 | VA: 0x0067C9A0 | code: same
// called by: cPlayer::actionSelect, wep02_r2_ready, wep02_r2_set, wep07_r2_ready, wep07_r2_set, wep09_r2_ready, wep09_r2_set, wep11_r2_ready (+7 more)
// does: Tells whether the manual reload input was pressed.
// call: __thiscall
//======================================================================
bool cPlayer::keyReload(cPlayer *this)
{
  if ( WPadMode == 1 )
  {
    if ( (Key.btn_on_18.lo & 0x10) != 0 && ((Key.btn_trg_20.hi & 0x10000) != 0 || (Key.btn_trg_20.hi & 0xF) != 0) )
    {
      PlReloadDirect = 0;
      return 1;
    }
  }
  else if ( (Key.btn_on_18.lo & 0x10) != 0 && (Key.btn_trg_20.lo & 0x40000) != 0 )
  {
    PlReloadDirect = 0;
    return 1;
  }
  PlReloadDirect = 0;
  return 0;
}

//======================================================================
// cPlayer::adaDressMotReset
// FO: 0x0027BBA0 | RVA: 0x0027C7A0 | VA: 0x0067C7A0 | address: VERIFIED
// 1.1.0 FO: 0x0027BE20 | RVA: 0x0027CA20 | VA: 0x0067CA20 | code: same
// called by: R513_InitializeSpecialEvent, pl_R1_Back, pl_R1_Footwork, pl_R1_Run, pl_R1_Walk
// call: __thiscall
//======================================================================
void cPlayer::adaDressMotReset(cPlayer *this)
{
  int i;
  cParts *PartsPtr;

  if ( pG->curPlType_4FC8 == PlayerType_Ada && pG->plCostume_4FC9 == 3 )
  {
    for ( i = 0x5A; i <= 0x61; ++i )
    {
      PartsPtr = cModel::getPartsPtr(this, i);
      PartsPtr->ang_A0.x = 0.0;
      PartsPtr->ang_A0.y = 0.0;
      PartsPtr->ang_A0.z = 0.0;
    }
  }
}

//======================================================================
// cPlNeck::cPlNeck
// FO: 0x0027BC00 | RVA: 0x0027C800 | VA: 0x0067C800 | address: VERIFIED
// 1.1.0 FO: 0x0027BE80 | RVA: 0x0027CA80 | VA: 0x0067CA80 | code: same
// called by: cPlayer::init1
// call: __thiscall
//======================================================================
cPlNeck *cPlNeck::cPlNeck(cPlNeck *this, cModel *pMod)
{
  this->pos_Y_10 = 0.0;
  this->model_ptr_0 = pMod;
  this->pos_X_1C = 0.0;
  this->dword8 = 0;
  this->dword14 = 0;
  this->dword18 = 0;
  this->flags_C = 0;
  this->mode_E = 1;
  return this;
}

//======================================================================
// cPlNeck::motSet
// FO: 0x0027BC40 | RVA: 0x0027C840 | VA: 0x0067C840 | address: VERIFIED
// 1.1.0 FO: 0x0027BEC0 | RVA: 0x0027CAC0 | VA: 0x0067CAC0 | code: same
// called by: cPlNeck::init, cPlNeck::move
// call: __thiscall
//======================================================================
void cPlNeck::motSet(cPlNeck *this, uint32_t mot, uint16_t frame)
{
  cPlayer *player;
  float start_seq_frame;

  player = pPL;
  if ( (pG->Flags_SYSTEM_0_54 & SYS_PS2_ADA_GAME) == 0 )
  {
    if ( mot )
    {
      pPL->m_SubMot_474.Mot_flag_44 |= 0x10000000u;
      start_seq_frame = (float)frame;
      MotionSetCore(player, &player->m_SubMot_474, (uint16_t *)mot, 0, 8u, (MOTION_FLAGS_mb)5u, start_seq_frame, 0);
      player->m_SubMot_474.Mot_flag_44 &= ~0x10000000u;
      player->pMotionB_2A8 = &player->m_SubMot_474;
      player->m_SubMot_474.Brate_C8 = 1.0;
      player->pMotionB_2A8->Mot_flag_44 |= 0x80000000;
    }
    else
    {
      cLog::err_nullsubver(0, 0, "cPlNeck::motSet() ILEGAL PTR WAS SET %08X", 0);
    }
  }
}

//======================================================================
// cPlNeck::setMode
// FO: 0x0027BD00 | RVA: 0x0027C900 | VA: 0x0067C900 | address: VERIFIED
// 1.1.0 FO: 0x0027BF80 | RVA: 0x0027CB80 | VA: 0x0067CB80 | code: same
// called by: PlSetNeck
// call: __thiscall
//======================================================================
void cPlNeck::setMode(cPlNeck *this, int mode)
{
  this->mode_E = mode;
}

//======================================================================
// cPlNeck::move_sub
// FO: 0x0027BD10 | RVA: 0x0027C910 | VA: 0x0067C910 | address: VERIFIED
// 1.1.0 FO: 0x0027BF90 | RVA: 0x0027CB90 | VA: 0x0067CB90 | code: same
// called by: cPlNeck::move
// call: __thiscall
//======================================================================
cParts *cPlNeck::move_sub(cPlNeck *this)
{
  cParts *result;

  result = cModel::getPartsPtr(this->model_ptr_0, 3);
  result->flags_1C0 |= 0x40000000u;
  result->unionStart_128.x = this->pos_X_1C;
  result->unionStart_128.y = this->pos_Y_10;
  result->unionStart_128.z = 0.0;
  return result;
}

//======================================================================
// cPlNeck::setY
// FO: 0x0027BD50 | RVA: 0x0027C950 | VA: 0x0067C950 | address: VERIFIED
// 1.1.0 FO: 0x0027BFD0 | RVA: 0x0027CBD0 | VA: 0x0067CBD0 | code: same
// called by: PlWepLockCtrlHarpoon, knife_r3_ready00, knife_r3_ready10, pl_wep_move_neck
// call: __thiscall
//======================================================================
void cPlNeck::setY(cPlNeck *this, float a2)
{
  double v2;
  float pos_Y;

  pos_Y = a2 + this->pos_Y_10;
  v2 = pos_Y;
  this->pos_Y_10 = pos_Y;
  if ( pos_Y > 0.0099999998 || v2 < -0.0099999998 )
    this->pos_Y_10 = v2 * 0.6000000238418579;
}

//======================================================================
// cPlNeck::setY_0
// FO: 0x0027BDB0 | RVA: 0x0027C9B0 | VA: 0x0067C9B0 | address: VERIFIED
// 1.1.0 FO: 0x0027C030 | RVA: 0x0027CC30 | VA: 0x0067CC30 | code: same
// called by: pl0f_plboat_R2_SpearSet, pl0f_plboat_R2_SpearSet2
// call: __thiscall
//======================================================================
void cPlNeck::setY_0(cPlNeck *this, float a2, float a3)
{
  this->pos_Y_10 = a3 * a2 + (1.0 - a3) * this->pos_Y_10;
}

//======================================================================
// cPlNeck::setX
// FO: 0x0027BDE0 | RVA: 0x0027C9E0 | VA: 0x0067C9E0 | address: VERIFIED
// 1.1.0 FO: 0x0027C060 | RVA: 0x0027CC60 | VA: 0x0067CC60 | code: same
// called by: PlWepLockCtrlHarpoon, knife_r3_ready00, knife_r3_ready10, pl_wep_move_neck
// call: __thiscall
//======================================================================
void cPlNeck::setX(cPlNeck *this, float a2)
{
  double v2;
  float pos_X;

  pos_X = a2 + this->pos_X_1C;
  v2 = pos_X;
  this->pos_X_1C = pos_X;
  if ( pos_X > 0.0099999998 || v2 < -0.0099999998 )
    this->pos_X_1C = v2 * 0.6000000238418579;
}

//======================================================================
// cPlNeck::setX_0
// FO: 0x0027BE40 | RVA: 0x0027CA40 | VA: 0x0067CA40 | address: VERIFIED
// 1.1.0 FO: 0x0027C0C0 | RVA: 0x0027CCC0 | VA: 0x0067CCC0 | code: same
// called by: pl0f_plboat_R2_SpearSet, pl0f_plboat_R2_SpearSet2
// call: __thiscall
//======================================================================
void cPlNeck::setX_0(cPlNeck *this, float a2, float a3)
{
  this->pos_X_1C = a3 * a2 + (1.0 - a3) * this->pos_X_1C;
}

//======================================================================
// cPlWaist::cPlWaist
// FO: 0x0027BE70 | RVA: 0x0027CA70 | VA: 0x0067CA70 | address: VERIFIED
// 1.1.0 FO: 0x0027C0F0 | RVA: 0x0027CCF0 | VA: 0x0067CCF0 | code: same
// called by: cPlayer::init0
// call: __thiscall
//======================================================================
cPlWaist *cPlWaist::cPlWaist(cPlWaist *this)
{
  this->field_4 = 0.0;
  return this;
}

//======================================================================
// cPlWaist::set
// FO: 0x0027BE80 | RVA: 0x0027CA80 | VA: 0x0067CA80 | address: VERIFIED
// 1.1.0 FO: 0x0027C100 | RVA: 0x0027CD00 | VA: 0x0067CD00 | code: same
// called by: PlWepLockCtrl, PlWepLockCtrlHarpoon, PlWepLockCtrl_AutoKnife, knife_r2_down, knife_r3_fire00, knife_r3_ready00, knife_r3_ready10, pl0a_wep07_r3_ready10 (+46 more)
// call: __thiscall
//======================================================================
double cPlWaist::set(cPlWaist *this, float a2, float a3)
{
  float v4;

  v4 = this->field_4;
  if ( !g_QlocMosueAiming || (uint32_t)iLastUsedController >= ControllerType_XInput )
    this->field_4 = a3 * a2 + (1.0 - a3) * this->field_4;
  return (float)(this->field_4 - v4);
}

//======================================================================
// cMot3::cMot3
// FO: 0x0027BEE0 | RVA: 0x0027CAE0 | VA: 0x0067CAE0 | address: VERIFIED
// 1.1.0 FO: 0x0027C160 | RVA: 0x0027CD60 | VA: 0x0067CD60 | code: same
// called by: cMot3_ctorWithRoutineLeon_4E2F60, cMot3_ctorWithRoutine_4E7630, cObjAdaBow::moveFire, cSubLuis::cSubLuis, cSubSubLeon::cSubSubLeon, mot3_initializer
// call: __thiscall
//======================================================================
cMot3 *cMot3::cMot3(cMot3 *this)
{
  this->m_Rate_4 = 0.0;
  this->m_Mode_14 = 0;
  return this;
}

//======================================================================
// cMot3::set0
// FO: 0x0027BF00 | RVA: 0x0027CB00 | VA: 0x0067CB00 | address: VERIFIED
// 1.1.0 FO: 0x0027C180 | RVA: 0x0027CD80 | VA: 0x0067CD80 | code: same
// called by: cMot3::move
// call: __thiscall
//======================================================================
void cMot3::set0(cMot3 *this, uint32_t subMot, uint8_t frame, uint8_t hokan)
{
  MOTION_INFO *p_m_SubMot;
  cModel *pEm;
  float start_seq_frame;

  p_m_SubMot = &this->m_SubMot_18;
  start_seq_frame = (float)frame;
  MotionSetCore(
    this->m_pEm_0,
    &this->m_SubMot_18,
    (uint16_t *)subMot,
    0,
    hokan,
    (MOTION_FLAGS_mb)4u,
    start_seq_frame,
    this->m_pEm_0->field_320);
  if ( this->m_Mode_14 == 1 )
  {
    pEm = this->m_pEm_0;
    this->m_SubMot_18.Mot_flag_44 |= 0x80000000;
    pEm->pMotionB_2A8 = p_m_SubMot;
  }
  else
  {
    this->m_pEm_0->pMotionB_2A8 = p_m_SubMot;
  }
}

//======================================================================
// cMot3::move
// FO: 0x0027BF80 | RVA: 0x0027CB80 | VA: 0x0067CB80 | address: VERIFIED
// 1.1.0 FO: 0x0027C200 | RVA: 0x0027CE00 | VA: 0x0067CE00 | code: same
// called by: PlWepLockCtrl, PlWepLockCtrl_AutoKnife, cObjAdaBow::moveFire, cRoutine::moveWepFire, cRoutine::moveWepSet, cRoutineLeon::moveWepFire, cRoutineLeon::moveWepSet, knife_r3_fire00 (+70 more)
// call: __thiscall
//======================================================================
void cMot3::move(cMot3 *this, float r0)
{
  cModel *pEm;
  double v4;
  double v5;
  uint16_t *Mot;
  uint8_t Seq_frame;
  float r0a;

  pEm = this->m_pEm_0;
  if ( !pEm || !pEm->pMotionB_2A8 )
    return;
  if ( r0 <= 1.0 )
  {
    v4 = r0;
    if ( r0 < -1.0 )
    {
      r0 = -1.0;
      v4 = (float)-1.0;
    }
  }
  else
  {
    r0 = 1.0;
    v4 = 1.0f;
  }
  v5 = 0.0;
  if ( this->m_Rate_4 < 0.0 && v4 >= 0.0 )
  {
    Mot = this->m_Mot_8[1];
    Seq_frame = (int)pEm->Motion_1D8.Seq_frame_B8;
LABEL_13:
    cMot3::set0(this, (uint32_t)Mot, Seq_frame, 2u);
    v4 = r0;
    v5 = 0.0;
    goto LABEL_14;
  }
  if ( this->m_Rate_4 >= 0.0 && v4 < 0.0 )
  {
    Mot = this->m_Mot_8[2];
    Seq_frame = (int)pEm->Motion_1D8.Seq_frame_B8;
    goto LABEL_13;
  }
LABEL_14:
  this->m_Rate_4 = v4;
  if ( v4 < v5 )
  {
    r0a = v4 * -1.0;
    v4 = r0a;
  }
  this->m_pEm_0->pMotionB_2A8->Brate_C8 = v4;
}

//======================================================================
// clearVector3f
// FO: 0x0027C0E0 | RVA: 0x0027CCE0 | VA: 0x0067CCE0 | address: VERIFIED
// 1.1.0 FO: 0x0027C360 | RVA: 0x0027CF60 | VA: 0x0067CF60 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
float *clearVector3f(float *this)
{
  float *pVector;

  pVector = this;
  this[2] = 0.0;
  this[1] = 0.0;
  *this = 0.0;
  return pVector;
}

//======================================================================
// sub_27CD00
// FO: 0x0027C0F0 | RVA: 0x0027CCF0 | VA: 0x0067CCF0 | address: VERIFIED
// 1.1.0 FO: 0x0027C370 | RVA: 0x0027CF70 | VA: 0x0067CF70 | code: same
// name: UNKNOWN
// called by: nobody found
// call: __thiscall
//======================================================================
void sub_27CD00(float *this, float a2, float a3)
{
  if ( a2 <= (double)*(this + 1) )
  {
    if ( a3 < (double)*(this + 1) )
      *(this + 1) = a3;
  }
  else
  {
    *(this + 1) = a2;
  }
  if ( 0.0 == *(this + 2) )
    *this = *(this + 1);
}

//======================================================================
// Vec_SetYX_YOnlyifZis0
// FO: 0x0027C150 | RVA: 0x0027CD50 | VA: 0x0067CD50 | address: VERIFIED
// 1.1.0 FO: 0x0027C3D0 | RVA: 0x0027CFD0 | VA: 0x0067CFD0 | code: same
// called by: cPlayer::moveEyeNormal, cSubChar::moveFace, cSubLuis::moveEye, cSubSubLeon::moveEye
// call: __thiscall
//======================================================================
void Vec_SetYX_YOnlyifZis0(Vec *this, float a2)
{
  this->y = a2;
  if ( 0.0 == this->z )
    this->x = a2;
}

//======================================================================
// sub_27CD90
// FO: 0x0027C180 | RVA: 0x0027CD80 | VA: 0x0067CD80 | address: VERIFIED
// 1.1.0 FO: 0x0027C400 | RVA: 0x0027D000 | VA: 0x0067D000 | code: same
// name: UNKNOWN
// called by: nobody found
// call: __thiscall
//======================================================================
float *sub_27CD90(float *this, float a2)
{
  float *result;
  float v3;

  v3 = a2 + *(this + 1);
  *(this + 1) = v3;
  result = this;
  if ( 0.0 == *(this + 2) )
    *this = v3;
  return result;
}

//======================================================================
// sub_27CDD0
// FO: 0x0027C1C0 | RVA: 0x0027CDC0 | VA: 0x0067CDC0 | address: VERIFIED
// 1.1.0 FO: 0x0027C440 | RVA: 0x0027D040 | VA: 0x0067D040 | code: same
// name: UNKNOWN
// called by: nobody found
// call: __thiscall
//======================================================================
void sub_27CDD0(float *this)
{
  *this = (1.0 - *(this + 2)) * *(this + 1) + *this * *(this + 2);
}

//======================================================================
// field_get_0_27CDF0
// FO: 0x0027C1E0 | RVA: 0x0027CDE0 | VA: 0x0067CDE0 | address: VERIFIED
// 1.1.0 FO: 0x0027C460 | RVA: 0x0027D060 | VA: 0x0067D060 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
double field_get_0_27CDF0(void *this)
{
  return *(float *)this;
}

//======================================================================
// bitset_set_27CE00
// FO: 0x0027C1F0 | RVA: 0x0027CDF0 | VA: 0x0067CDF0 | address: VERIFIED
// 1.1.0 FO: 0x0027C470 | RVA: 0x0027D070 | VA: 0x0067D070 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
uint8_t *bitset_set_27CE00(uint8_t *this, uint32_t a2)
{
  uint8_t *result;

  result = this;
  if ( a2 < 8 )
    *this |= 1 << a2;
  return result;
}

//======================================================================
// cFlag_cPlayer::FLAG_::on
// FO: 0x0027C220 | RVA: 0x0027CE20 | VA: 0x0067CE20 | address: VERIFIED
// 1.1.0 FO: 0x0027C4A0 | RVA: 0x0027D0A0 | VA: 0x0067D0A0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
uint32_t *cFlag_cPlayer::FLAG_::on(uint32_t *this, uint32_t a2)
{
  uint32_t *result;

  result = this;
  if ( a2 < 0x20 )
    *this |= 1 << a2;
  return result;
}

//======================================================================
// cFlag_cPlayer::FLAG_::off
// FO: 0x0027C240 | RVA: 0x0027CE40 | VA: 0x0067CE40 | address: VERIFIED
// 1.1.0 FO: 0x0027C4C0 | RVA: 0x0027D0C0 | VA: 0x0067D0C0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
uint32_t *cFlag_cPlayer::FLAG_::off(uint32_t *this, uint32_t a2)
{
  uint32_t *result;

  result = this;
  if ( a2 < 0x20 )
    *this &= ~(1 << a2);
  return result;
}

//======================================================================
// cFlag_cPlayer::FLAG_::check
// FO: 0x0027C270 | RVA: 0x0027CE70 | VA: 0x0067CE70 | address: VERIFIED
// 1.1.0 FO: 0x0027C4F0 | RVA: 0x0027D0F0 | VA: 0x0067D0F0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
int cFlag_cPlayer::FLAG_::check(uint32_t *this, uint32_t a2)
{
  if ( a2 < 0x20 )
    return *this & (1 << a2);
  else
    return 0;
}

//======================================================================
// cPlayer::motionSet
// FO: 0x0027C2A0 | RVA: 0x0027CEA0 | VA: 0x0067CEA0 | address: VERIFIED
// 1.1.0 FO: 0x0027C520 | RVA: 0x0027D120 | VA: 0x0067D120 | code: same
// called by: R31bExecEscapeEnd, R332ExecCrane, R354ExecCrane, R513_BossFallAnimationSequence, pl_R1_Back, pl_R1_BoatDrive, pl_R1_Footwork, pl_R1_Run (+3 more)
// call: __thiscall
//======================================================================
void cPlayer::motionSet(
        cPlayer *this,
        uint16_t *mot0,
        uint16_t *seq0,
        uint16_t *mot1,
        uint16_t *seq1,
        uint8_t hokan,
        uint16_t frame,
        MOTION_FLAGS_mb attr)
{
  bool dmMotCkRet;
  float start_seq_frame;
  float start_seq_framea;

  dmMotCkRet = dmMotCk();
  if ( attr )
  {
    start_seq_frame = (float)frame;
    if ( dmMotCkRet )
      MotionSetCore(this, &this->Motion_1D8, mot0, seq0, hokan, attr, start_seq_frame, 0);
    else
      MotionSetCore(this, &this->Motion_1D8, mot1, seq1, hokan, attr, start_seq_frame, 0);
  }
  else
  {
    start_seq_framea = (float)frame;
    if ( dmMotCkRet )
      MotionSetCore(this, &this->Motion_1D8, mot0, seq0, hokan, (MOTION_FLAGS_mb)5u, start_seq_framea, 0);
    else
      MotionSetCore(this, &this->Motion_1D8, mot1, seq1, hokan, (MOTION_FLAGS_mb)5u, start_seq_framea, 0);
  }
}

//======================================================================
// cPlayer::actionSelect
// FO: 0x0027C3A0 | RVA: 0x0027CFA0 | VA: 0x0067CFA0 | address: VERIFIED
// 1.1.0 FO: 0x0027C620 | RVA: 0x0027D220 | VA: 0x0067D220 | code: same
// called by: pl_R1_Back, pl_R1_Footwork, pl_R1_Run, pl_R1_Turn, pl_R1_Walk
// does: Chooses the player's next action from the input (aim, knife, run, turn, walk...).
// call: __thiscall
//======================================================================
BOOL cPlayer::actionSelect(cPlayer *this)
{
  cPlWep *Wep;
  uint8_t r_no_1;
  cPlWep *Wep2;
  void *param2;
  uint32_t ActAttr;
  int v8;
  void *param;
  uint8_t a3;

  if ( !this->r_no_0_FC && ((Key.btn_on_18.lo & 1) == 0 || (Key.btn_on_18.lo & 2) == 0) )
  {
    pG->Flags_STATUS_0_501C[0] |= STA_SSCRN_ENABLE;
    if ( joyKamae() )
    {
      this->stat_468 &= ~0x1000u;
      *(uint32_t *)&this->r_no_0_FC = 0x600;
      return 1;
    }
    if ( joyLKamae() )
    {
      *(uint32_t *)&this->r_no_0_FC = 0xB00;
      return 1;
    }
    if ( joyAutoKnife() )
    {
      Wep = this->Wep_7D8;
      *(uint32_t *)&this->r_no_0_FC = 0xB00;
      Wep->field_42 = 2;
      this->Wep_7D8->field_43 = 0;
      return 1;
    }
    if ( this->r_no_1_FD != 5 && KeyTrgCheck_0(KEY_180TURN) )
    {
      *(uint32_t *)&this->r_no_0_FC = 0x500;
      return 1;
    }
    if ( !this->r_no_1_FD )
    {
      if ( KeyOnCheck_0(KEY_RIGHT) )
      {
        *(uint32_t *)&this->r_no_0_FC = 0x400;
        return 1;
      }
      if ( KeyOnCheck_0(KEY_LEFT) )
      {
        *(uint32_t *)&this->r_no_0_FC = 0x20400;
        return 1;
      }
    }
    r_no_1 = this->r_no_1_FD;
    if ( r_no_1 != 1 && r_no_1 != 3 && KeyOnCheck_0(KEY_FORWARD) )
    {
      *(uint32_t *)&this->r_no_0_FC = 0x100;
      return 1;
    }
    if ( this->r_no_1_FD != 2 && KeyOnCheck_0(KEY_BACK) )
    {
      *(uint32_t *)&this->r_no_0_FC = 0x200;
      return 1;
    }
    if ( cPlayer::keyReload(this) )
    {
      Wep2 = this->Wep_7D8;
      if ( Wep2->m_pWep_34 )
      {
        if ( Wep2->m_pWep_34->reloadable(Wep2->m_pWep_34) )
        {
          *(uint32_t *)&this->r_no_0_FC = 0x40600;
          this->m_Work0_428 = 1;
          return 1;
        }
      }
    }
    actWallCheck(this);
    if ( cPlPush::catchCheck(this->Push_7F0) )
      cActionButton::set(&ActBtn, ACT_PUSH, SCE_PRIO_2, holdOn, 0, ACTCTR_NO_TRG, DISP_A_NORMAL, ACT_FUNC_NORMAL, 0);
    if ( fallCheck_0(this) )
      cActionButton::set(
        &ActBtn,
        ACT_JUMP_DOWN,
        SCE_PRIO_2,
        fallOn,
        0,
        ACTCTR_NONE,
        DISP_A_NORMAL,
        ACT_FUNC_NORMAL,
        0);
    if ( fanceCheck(this) )
      cActionButton::set(
        &ActBtn,
        ACT_JUMP_OVER,
        SCE_PRIO_2,
        fanceOn,
        0,
        ACTCTR_NONE,
        DISP_A_NORMAL,
        ACT_FUNC_NORMAL,
        0);
    if ( jumpCheck(this) )
      cActionButton::set(
        &ActBtn,
        ACT_JUMP_OVER,
        SCE_PRIO_2,
        jumpFallOn,
        0,
        ACTCTR_NONE,
        DISP_A_NORMAL,
        ACT_FUNC_NORMAL,
        0);
    if ( !windowCheck(this, &a3, (cEmWindow **)&param) )
      goto LABEL_46;
    param2 = param;
    if ( (cEmWindow::ChkStatus((cEmWindow *)param) & 1) != 0 )
    {
      if ( a3 != 2 )
      {
        cActionButton::set(
          &ActBtn,
          ACT_JUMP_OVER,
          SCE_PRIO_2,
          fanceOn,
          0,
          ACTCTR_NONE,
          DISP_A_NORMAL,
          ACT_FUNC_NORMAL,
          0);
LABEL_46:
        ActAttr = this->m_ActAttr_7D0;
        if ( (ActAttr & 0x200000) != 0 )
        {
          v8 = 1;
        }
        else if ( (ActAttr & 0x2000) != 0 )
        {
          v8 = 2;
        }
        else
        {
          v8 = (this->m_ActAttr_7D0 & 0x1000) != 0 ? 3 : 0;
        }
        switch ( v8 )
        {
          case 1:
            cActionButton::set(
              &ActBtn,
              ACT_GO_UP,
              SCE_PRIO_2,
              levelUpOn,
              0,
              ACTCTR_NONE,
              DISP_A_NORMAL,
              ACT_FUNC_NORMAL,
              0);
            break;
          case 2:
            cActionButton::set(
              &ActBtn,
              ACT_GET_DOWN,
              SCE_PRIO_2,
              levelDownOn,
              0,
              ACTCTR_NONE,
              DISP_A_NORMAL,
              ACT_FUNC_NORMAL,
              0);
            break;
          case 3:
            cActionButton::set(
              &ActBtn,
              ACT_GO_UP,
              SCE_PRIO_2,
              level2UpOn,
              0,
              ACTCTR_NONE,
              DISP_A_NORMAL,
              ACT_FUNC_NORMAL,
              0);
            break;
          default:
            break;
        }
        this->checkXbutton(this);
        return 0;
      }
    }
    else if ( a3 )
    {
      if ( a3 == 1 )
      {
        cActionButton::set(
          &ActBtn,
          ACT_JUMP_IN,
          SCE_PRIO_2,
          windowOn,
          param2,
          ACTCTR_NONE,
          DISP_A_NORMAL,
          ACT_FUNC_NORMAL,
          0);
        goto LABEL_46;
      }
      if ( a3 != 2 )
        goto LABEL_46;
    }
    cActionButton::set(
      &ActBtn,
      ACT_JUMP_OUT,
      SCE_PRIO_2,
      windowOn,
      param2,
      ACTCTR_NONE,
      DISP_A_NORMAL,
      ACT_FUNC_NORMAL,
      0);
    goto LABEL_46;
  }
  return 0;
}

//======================================================================
// cPlayer::setFootwork
// FO: 0x0027C830 | RVA: 0x0027D430 | VA: 0x0067D430 | address: VERIFIED
// 1.1.0 FO: 0x0027CAB0 | RVA: 0x0027D6B0 | VA: 0x0067D6B0 | code: same
// called by: cPlayer::beginAction, cPlayer::beginEvent, pl_R1_Event_Smooth
// call: __thiscall
//======================================================================
void cPlayer::setFootwork(cPlayer *this)
{
  uint32_t *pOption;
  uint32_t v3;
  uint32_t v4;
  uint32_t *pOption2;
  uint32_t *MotTbl;
  uint16_t *pSeq;
  uint16_t *pMot;
  float start_seq_frame;
  uint16_t *pMot2;
  uint16_t *pSeq2;
  uint8_t hokan_time;
  int Frame;

  if ( (this->r_no_3_FF & 4) != 0 )
    cModel::partsFixMemory(this, 0x13u);
  if ( (this->r_no_3_FF & 2) != 0 )
  {
    hokan_time = this->m_Hokan_549;
    Frame = (int64_t)this->m_Frame_544;
  }
  else
  {
    LOWORD(Frame) = 0;
    hokan_time = 5;
  }
  pOption = pG->pOption_50;
  v3 = pOption[0x33];
  v4 = pOption[0x32];
  pOption2 = pOption;
  MotTbl = this->m_MotTbl_46C;
  pSeq = (uint16_t *)((char *)pOption2 + v3);
  pMot = (uint16_t *)((char *)pOption2 + v4);
  pSeq2 = (uint16_t *)MotTbl[1];
  pMot2 = (uint16_t *)*MotTbl;
  start_seq_frame = (float)(uint16_t)Frame;
  if ( dmMotCk() )
    MotionSetCore(this, &this->Motion_1D8, pMot2, pSeq2, hokan_time, (MOTION_FLAGS_mb)5u, start_seq_frame, 0);
  else
    MotionSetCore(this, &this->Motion_1D8, pMot, pSeq, hokan_time, (MOTION_FLAGS_mb)5u, start_seq_frame, 0);
  this->pMotionB_2A8 = 0;
}

//======================================================================
// cPlayer::keyConfig
// FO: 0x0027C960 | RVA: 0x0027D560 | VA: 0x0067D560 | address: VERIFIED
// 1.1.0 FO: 0x0027CBE0 | RVA: 0x0027D7E0 | VA: 0x0067D7E0 | code: same
// called by: cPlayer::move
// call: __thiscall
//======================================================================
void cPlayer::keyConfig(cPlayer *this)
{
  cPlayer::keyConfigTypeA(this);
}

//======================================================================
// cPlayer::actCheck
// FO: 0x0027C980 | RVA: 0x0027D580 | VA: 0x0067D580 | address: VERIFIED
// 1.1.0 FO: 0x0027CC00 | RVA: 0x0027D800 | VA: 0x0067D800 | code: same
// called by: cActionButton::checkPLStatus
// call: __thiscall
//======================================================================
BOOL cPlayer::actCheck(cPlayer *this)
{
  uint8_t r_no_1;
  BOOL result;

  if ( (this->stat_468 & 4) != 0 || this->r_no_0_FC )
    return 0;
  r_no_1 = this->r_no_1_FD;
  switch ( r_no_1 )
  {
    case 5:
    case 7:
    case 8:
    case 9:
    case 0xC:
    case 0xE:
    case 0x10:
      return 0;
    default:
      if ( pG->curPlType_4FC8 == PlayerType_Krauser && r_no_1 == 0xA )
        return 0;
      result = 1;
      break;
  }
  return result;
}

//======================================================================
// cPlayer::endCamera
// FO: 0x0027CA00 | RVA: 0x0027D600 | VA: 0x0067D600 | address: VERIFIED
// 1.1.0 FO: 0x0027CC80 | RVA: 0x0027D880 | VA: 0x0067D880 | code: same
// called by: PlEndCamera, cPlayer::beginAction, cPlayer::interrupt, cPlayer::moveBinocular, cPlayer::weaponRelease, pl0f_plboat_R2_FallWater, pl_R0_Dijection, pl_R1_Crouch (+5 more)
// call: __thiscall
//======================================================================
bool cPlayer::endCamera(cPlayer *this)
{
  bool flag;

  flag = 0;
  if ( (this->stat_468 & 0x200) != 0 )
  {
    this->stat_468 &= ~0x200u;
    pG->Flags_STATUS_1_5020[0] &= ~STA_THERMO_GRAPH;
    if ( (pG->Flags_STATUS_0_501C[0] & STA_SUB_SCRN) == 0 )
      cLightMgr::update(&LightMgr, CamCtrl.areaNo_714, 0);
  }
  if ( (this->stat_468 & 0x10) != 0 )
  {
    CameraControl::endScope(&CamCtrl);
    if ( (pG->Flags_STATUS_0_501C[0] & STA_SUB_SCRN) == 0 )
      CameraMove();
    this->stat_468 &= ~0x10u;
    this->be_flag_4 |= 2u;
    flag = 1;
  }
  if ( (this->stat_468 & 4) != 0 )
  {
    CameraControl::LowerBinocular(&CamCtrl);
    if ( (pG->Flags_STATUS_0_501C[0] & STA_SUB_SCRN) == 0 )
      CameraMove();
    this->stat_468 &= ~4u;
    pG->Flags_STOP_0_170 &= ~SPF_KEY;
    flag = 1;
  }
  if ( (this->stat_468 & 8) == 0 )
    return flag;
  CameraControl::endPushObject(&CamCtrl);
  if ( (pG->Flags_STATUS_0_501C[0] & STA_SUB_SCRN) == 0 )
    CameraMove();
  this->stat_468 &= ~8u;
  return 1;
}

//======================================================================
// cPlayer::moveEyeNormal
// FO: 0x0027CB40 | RVA: 0x0027D740 | VA: 0x0067D740 | address: VERIFIED
// 1.1.0 FO: 0x0027CDC0 | RVA: 0x0027D9C0 | VA: 0x0067D9C0 | code: same
// called by: cPlayer::moveEye
// call: __thiscall
//======================================================================
void cPlayer::moveEyeNormal(cPlayer *this)
{
  cParts *PartsPtr;
  double v3;
  int v4;
  cParts *part;
  cCoord_vtbl *v6;
  cParts *part2;
  cCoord_vtbl *v8;
  float v9;
  float v10;
  float v11;
  int v12;

  if ( (tmp_0_1495 & 1) == 0 )
  {
    tmp_0_1495 |= 1u;
    eyeDir_1494.z = 0.0;
    eyeDir_1494.y = 0.0;
    eyeDir_1494.x = 0.0;
  }
  PartsPtr = cModel::getPartsPtr(this, 0x1C);
  if ( (tmp_0_1495 & 2) == 0 )
  {
    tmp_0_1495 |= 2u;
    flt_866700 = 0.0;
  }
  v9 = flt_866700;
  flt_866700 = pG->deltaTime_70 + flt_866700;
  switch ( (int)v9 )
  {
    case 0:
      v10 = ((double)(Rnd() % 0xC8) * 0.009999999776482582 - 1.0) * 3.141592741012573 * 0.1000000014901161;
      Vec_SetYX_YOnlyifZis0(&eyeDir_1494, v10);
      goto LABEL_7;
    case 1:
    case 5:
    case 0x5B:
    case 0x61:
      v3 = 0.17453294;
      goto LABEL_19;
    case 2:
    case 0x5C:
    case 0x5F:
      v3 = 0.34906587;
      goto LABEL_19;
    case 3:
      v3 = 0.31415927;
      goto LABEL_19;
    case 4:
      v3 = 0.2443461;
      goto LABEL_19;
    case 6:
    case 0x5A:
LABEL_7:
      v3 = 0.087266468;
      goto LABEL_19;
    case 0x1E:
      Vec_SetYX_YOnlyifZis0(&eyeDir_1494, 0.0);
      goto LABEL_20;
    case 0x58:
      v4 = Rnd() & 3;
      FixedFrame::operator=(&flt_866700, v4 != 0 ? 0 : 90);
      goto LABEL_20;
    case 0x5D:
      v3 = 0.29670599;
      goto LABEL_19;
    case 0x5E:
      v3 = 0.33161256;
      goto LABEL_19;
    case 0x60:
      v3 = 0.2617994;
      goto LABEL_19;
    case 0x62:
      PartsPtr->ang_A0.x = 0.087266468;
      flt_866700 = 10.0;
      flt_866700 = 1.0 - pG->deltaTime_70 + 10.0;
      goto LABEL_20;
    default:
      v3 = 0.01745329300562541 * 0.0;
LABEL_19:
      PartsPtr->ang_A0.x = v3;
LABEL_20:
      PartsPtr->matUpdate(PartsPtr);
      if ( (tmp_0_1495 & 4) == 0 )
      {
        tmp_0_1495 |= 4u;
        eyetime_1503 = 0.0;
      }
      eyetime_1503 = eyetime_1503 - pG->deltaTime_70;
      if ( eyetime_1503 < 0.0 )
      {
        v11 = ((double)(Rnd() % 0xC8) * 0.009999999776482582 - 1.0) * 0.03141592670792503;
        eyeDir_1494.y = eyeDir_1494.y + v11;
        if ( 0.0 == eyeDir_1494.z )
          eyeDir_1494.x = eyeDir_1494.y;
        v12 = Rnd() % 3 + 2;
        eyetime_1503 = (float)v12;
        if ( v12 > 1 )
          eyetime_1503 = 1.0 - pG->deltaTime_70 + eyetime_1503;
      }
      if ( eyeDir_1494.y >= -0.31415927 )
      {
        if ( eyeDir_1494.y > 0.31415927 )
          eyeDir_1494.y = 0.31415927;
      }
      else
      {
        eyeDir_1494.y = -0.31415927;
      }
      if ( 0.0 == eyeDir_1494.z )
        eyeDir_1494.x = eyeDir_1494.y;
      part = cModel::getPartsPtr(this, 0x20);
      v6 = part->__vftable;
      part->ang_A0.y = eyeDir_1494.x;
      v6->matUpdate(part);
      part2 = cModel::getPartsPtr(this, 0x21);
      v8 = part2->__vftable;
      part2->ang_A0.y = eyeDir_1494.x;
      v8->matUpdate(part2);
      eyeDir_1494.x = eyeDir_1494.z * eyeDir_1494.x + (1.0 - eyeDir_1494.z) * eyeDir_1494.y;
      return;
  }
}

//======================================================================
// cPlayer::setLaserSight
// FO: 0x0027D010 | RVA: 0x0027DC10 | VA: 0x0067DC10 | address: VERIFIED
// 1.1.0 FO: 0x0027D290 | RVA: 0x0027DE90 | VA: 0x0067DE90 | code: same
// called by: wep02_r2_set, wep07_r2_set, wep09_r2_set, wep11_r2_set, wep13_r2_set, wep14_r2_set, wep17_r2_set, wep28_r2_set (+2 more)
// does: Draws the laser sight of the current weapon.
// call: __thiscall
//======================================================================
void cPlayer::setLaserSight(cPlayer *this, bool disp, bool keep, bool a4)
{
  cPlBody::move(this->Body_7E4, 0);
  cModel::partsWorldCalc(this);
  cModel::partsWorldCalc(this->Wep_7D8->m_pWep_34);
  this->Wep_7D8->m_pWep_34->flag_354 |= 2u;
  cObjWep::drawLaserSight(this->Wep_7D8->m_pWep_34, disp, keep, a4);
}

//======================================================================
// cPlayer::beginBinocular
// FO: 0x0027D080 | RVA: 0x0027DC80 | VA: 0x0067DC80 | address: VERIFIED
// 1.1.0 FO: 0x0027D300 | RVA: 0x0027DF00 | VA: 0x0067DF00 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cPlayer::beginBinocular(cPlayer *this)
{
  if ( (this->stat_468 & 4) == 0 )
  {
    this->stat_468 |= 4u;
    KeyStop(0xF12000EFFF1000uLL);
    this->m_BinoRno_56F = 1;
  }
}

//======================================================================
// cPlayer::moveBinocular
// FO: 0x0027D0C0 | RVA: 0x0027DCC0 | VA: 0x0067DCC0 | address: VERIFIED
// 1.1.0 FO: 0x0027D340 | RVA: 0x0027DF40 | VA: 0x0067DF40 | code: same
// called by: cPlayer::move
// call: __thiscall
//======================================================================
void cPlayer::moveBinocular(cPlayer *this)
{
  cParts *PartsPtr;

  switch ( this->m_BinoRno_56F )
  {
    case 1:
      PartsPtr = cModel::getPartsPtr(this, 3);
      SndCall(1u, 2u, &PartsPtr->world_70, 0, 0, 0);
      this->m_BinoRno_56F = 2;
      break;
    case 2:
      if ( (Key.btn_trg_20.lo & KEY_KAMAE_KNIFE) != 0 || (Key.btn_trg_20.lo & KEY_CANCEL) != 0 )
        this->m_BinoRno_56F = 3;
      break;
    case 3:
      cPlayer::endCamera(this);
      this->m_BinoRno_56F = 0;
      break;
  }
}

//======================================================================
// cPlayer::shadowCtrl
// FO: 0x0027D150 | RVA: 0x0027DD50 | VA: 0x0067DD50 | address: VERIFIED
// 1.1.0 FO: 0x0027D3D0 | RVA: 0x0027DFD0 | VA: 0x0067DFD0 | code: same
// called by: cPlayer::move
// call: __thiscall
//======================================================================
void cPlayer::shadowCtrl(cPlayer *this)
{
  Vec *pFloor_norm;
  uint8_t Shd_color;
  uint8_t Shd_color2;

  if ( (this->stat_468 & 0x800) != 0
    && this->pos_94.y <= (double)pG->Camera_74.CamPoint_A4.Campos_0.y
    && (pFloor_norm = this->pFloor_norm_128) != 0
    && pFloor_norm->y >= 0.800000011920929 )
  {
    Shd_color = this->Shd_color_134;
    if ( Shd_color < 0x10u )
      this->Shd_color_134 = 0;
    else
      this->Shd_color_134 = Shd_color - 0x10;
  }
  else
  {
    Shd_color2 = this->Shd_color_134;
    if ( Shd_color2 > 0xEFu )
      this->Shd_color_134 = 0xFF;
    else
      this->Shd_color_134 = Shd_color2 + 0x10;
  }
}

//======================================================================
// cPlNeck::getTarget
// FO: 0x0027D1F0 | RVA: 0x0027DDF0 | VA: 0x0067DDF0 | address: VERIFIED
// 1.1.0 FO: 0x0027D470 | RVA: 0x0027E070 | VA: 0x0067E070 | code: same
// called by: cPlNeck::move
// call: __thiscall
//======================================================================
cEm *cPlNeck::getTarget(cPlNeck *this)
{
  cParts *PartsPtr;
  cPlayer *pAlive;
  Vec *p_world;
  Vec *pos12;
  cEm *em;
  float Distance;
  float Distance_0;

  Distance = 25000000.0;
  em = 0;
  PartsPtr = cModel::getPartsPtr(pPL, 3);
  pAlive = (cPlayer *)EmMgr.m_pAlive_14;
  p_world = &PartsPtr->world_70;
  if ( !EmMgr.m_pAlive_14 )
    return 0;
  do
  {
    if ( !cEm::checkStatus(pAlive, EM_STATUS_LOCKOFF)
      && pAlive->hp_324 > 0
      && pAlive != pPL
      && pAlive != (cPlayer *)pSUB )
    {
      pos12 = &cModel::getPartsPtr(pAlive, (uint8_t)pAlive->target_parts0_394)->world_70;
      Distance_0 = GetDistance_0(p_world, pos12);
      if ( cEm::checkStatus(pAlive, EM_STATUS_LOOK_ME) )
        Distance_0 = Distance_0 - 100000.0;
      if ( Distance > (double)Distance_0 && !cSatMgr::hitCheck(&SatMgr, p_world, pos12, 0, 0, (SAT_TYPE)0, 0) )
      {
        em = pAlive;
        Distance = Distance_0;
      }
    }
    pAlive = (cPlayer *)pAlive->pNext_8;
  }
  while ( pAlive );
  return em;
}

//======================================================================
// cMot3::set
// FO: 0x0027D310 | RVA: 0x0027DF10 | VA: 0x0067DF10 | address: VERIFIED
// 1.1.0 FO: 0x0027D590 | RVA: 0x0027E190 | VA: 0x0067E190 | code: same
// called by: cObjAdaBow::moveFire, cRoutine::moveWepFire, cRoutine::moveWepSet, cRoutineLeon::moveWepFire, cRoutineLeon::moveWepSet, knife_r3_fire00, knife_r3_ready00, knife_r3_set00 (+44 more)
// call: __thiscall
//======================================================================
void cMot3::set(
        cMot3 *this,
        cModel *pEm,
        uint32_t mot0,
        uint32_t mot1,
        uint32_t mot2,
        uint32_t seq,
        uint32_t hokan,
        MODE mode,
        MOTION_FLAGS_mb attr,
        int frame)
{
  float start_seq_frame;
  float start_seq_framea;

  this->m_Rate_4 = 0.0;
  this->m_Mot_8[2] = (uint16_t *)mot2;
  this->m_Mot_8[1] = (uint16_t *)mot1;
  this->m_Mode_14 = mode;
  start_seq_frame = (float)(uint16_t)frame;
  this->m_pEm_0 = pEm;
  this->m_Mot_8[0] = (uint16_t *)mot0;
  MotionSetCore(pEm, &pEm->Motion_1D8, (uint16_t *)mot0, (uint16_t *)seq, hokan, attr, start_seq_frame, 0);
  start_seq_framea = (float)(uint8_t)frame;
  MotionSetCore(
    this->m_pEm_0,
    &this->m_SubMot_18,
    (uint16_t *)mot1,
    0,
    hokan,
    (MOTION_FLAGS_mb)4u,
    start_seq_framea,
    this->m_pEm_0->field_320);
  if ( this->m_Mode_14 == 1 )
    this->m_SubMot_18.Mot_flag_44 |= 0x80000000;
  this->m_pEm_0->pMotionB_2A8 = &this->m_SubMot_18;
  pEm->pMotionB_2A8->Brate_C8 = 0.0;
}

//======================================================================
// cFlag_cPlayer::FLAG_::on_0
// FO: 0x0027D3F0 | RVA: 0x0027DFF0 | VA: 0x0067DFF0 | address: VERIFIED
// 1.1.0 FO: 0x0027D670 | RVA: 0x0027E270 | VA: 0x0067E270 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
uint32_t *cFlag_cPlayer::FLAG_::on_0(uint32_t *this, uint32_t a2)
{
  uint32_t *result;

  result = this;
  if ( a2 < 0x20 )
    *this |= 1 << a2;
  return result;
}

//======================================================================
// cFlag_cPlayer::FLAG_::off_0
// FO: 0x0027D410 | RVA: 0x0027E010 | VA: 0x0067E010 | address: VERIFIED
// 1.1.0 FO: 0x0027D690 | RVA: 0x0027E290 | VA: 0x0067E290 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
uint32_t *cFlag_cPlayer::FLAG_::off_0(uint32_t *this, uint32_t a2)
{
  uint32_t *result;

  result = this;
  if ( a2 < 0x20 )
    *this &= ~(1 << a2);
  return result;
}

//======================================================================
// cPlayer::interrupt
// FO: 0x0027D440 | RVA: 0x0027E040 | VA: 0x0067E040 | address: VERIFIED
// 1.1.0 FO: 0x0027D6C0 | RVA: 0x0027E2C0 | VA: 0x0067E2C0 | code: same
// called by: PlSetWhistle, cPlayer::beginDamage, cPlayer::beginEvent, cPlayer::setDamage
// call: __thiscall
//======================================================================
void cPlayer::interrupt(cPlKlauser *this)
{
  cPlNeck *Neck;
  cParts *childParts;
  cPlWep *Wep;
  cObjWep *pWepHand;
  cPlBody *Body;
  int32_t SeId;

  cPlayer::endCamera(this);
  this->stat_468 |= 0x800u;
  Neck = this->Neck_7DC;
  this->m_BbtnCnt_54A = 0;
  Neck->mode_E = 1;
  this->stat_468 &= ~0x40u;
  this->Motion_1D8.Seq_speed_C0 = 1.0;
  childParts = this->childParts_F4;
  this->ang_A0.y = childParts->ang_A0.y + this->ang_A0.y;
  childParts->ang_A0.y = 0.0;
  this->MotBase_7F4->hokan_34 = 0xFF;
  Wep = this->Wep_7D8;
  if ( Wep->m_pWep_34 )
  {
    pWepHand = Wep->m_pWepHand_38;
    if ( pWepHand )
      cObjWep::setDisp(pWepHand, 1, 1);
    this->Wep_7D8->m_pWep_34->cObjWep__interrupt(this->Wep_7D8->m_pWep_34);
    switch ( pG->weapon_no_4FC0 )
    {
      case WEP_ROCKET_LAUNCHER_SPECIAL:
      case WEP_HAND_GRENADE:
      case WEP_INCENDIARY_GRENADE:
      case WEP_FLASH_GRENADE:
      case WEP_CHICKEN_EGG:
      case WEP_BROWN_CHICKEN_EGG:
      case WEP_GOLD_CHICKEN_EGG:
        ((void (__stdcall *)(cPlKlauser *))this->Wep_7D8->m_pWep_34->setMotion)(this);
        break;
      case WEP_KRAUSER_S_BOW:
        ((void (__stdcall *)(uint32_t))this->setRightHand)(0);
        break;
      default:
        break;
    }
  }
  cPlWep::setTrans(this->Wep_7D8, 1, 0);
  Body = this->Body_7E4;
  if ( Body->m_pKnife_2C )
    Body->m_pKnife_2C->be_flag_4 &= ~8u;
  if ( pG->curPlType_4FC8 == PlayerType_Krauser && (pG->Flags_STATUS_3_5028[0] & STA_KLAUSER_TRANSFORM) != 0 )
  {
    pG->Flags_STATUS_3_5028[0] &= ~STA_KLAUSER_TRANSFORM;
    this->prno0_8FC = 0;
    if ( FixedFrame::operator==(&this->transTimer_900, 0xFFFFFFFF) )
      this->transTimer_900 = 1.0;
  }
  SeId = this->m_SeId_554;
  if ( SeId )
  {
    SndStop(SeId, 1);
    this->m_SeId_554 = 0;
  }
}

//======================================================================
// cPlayer::endEvent0
// FO: 0x0027D620 | RVA: 0x0027E220 | VA: 0x0067E220 | address: VERIFIED
// 1.1.0 FO: 0x0027D8A0 | RVA: 0x0027E4A0 | VA: 0x0067E4A0 | code: same
// called by: Event::ExeEndEvt, cPlayer::endEvent
// call: __thiscall
//======================================================================
void cPlayer::endEvent0(cPlayer *this, uint32_t mode)
{
  void (__thiscall *setNoSuspend)(cModel *__hidden, BOOL); // eax

  if ( (this->stat_468 & 2) == 0 )
    return;
  if ( pG->curPlType_4FC8 == PlayerType_Ada && (pG->Flags_SYSTEM_0_54 & SYS_PS2_ADA_GAME) != 0 )
    this->setRightHand(this, 1);
  this->be_flag_4 |= 2u;
  this->atari_2B4.m_flag_1A |= 0x300u;
  if ( mode != 2 )
    this->be_flag_4 |= 0x200000u;
  setNoSuspend = this->setNoSuspend;
  this->be_flag_4 &= ~0x4000000u;
  setNoSuspend(this, 0);
  cDmgInfo::set(&this->m_DmgInfo_328, 0, 0xAu);
  this->Neck_7DC->mode_E = 1;
  if ( pG->playerHpCur_4FB4 <= 0 )
  {
LABEL_16:
    this->stat_468 &= ~2u;
    return;
  }
  if ( !mode )
  {
    this->m_Hokan_549 = 0;
    this->m_Frame_544 = 0.0;
    *(uint32_t *)&this->r_no_0_FC = 0x1000000;
    goto LABEL_16;
  }
  if ( mode == 1 )
  {
    this->m_Flag_464 |= 0x100u;
    this->stat_468 &= ~2u;
  }
  else
  {
    if ( mode == 2 )
      *(uint32_t *)&this->r_no_0_FC = 0;
    else
      cLog::err_nullsubver(0, 0, "PL::endEvent() UNKNOWN MODE.");
    this->stat_468 &= ~2u;
  }
}

//======================================================================
// cPlayer::beginAction
// FO: 0x0027D770 | RVA: 0x0027E370 | VA: 0x0067E370 | address: VERIFIED
// 1.1.0 FO: 0x0027D9F0 | RVA: 0x0027E5F0 | VA: 0x0067E5F0 | code: same
// called by: R518_setPosAng_3C2540, r20d_execThrough, r20e_execThrough, r224_toroko, r320_slide_move, r348_slide_move, r403_slide_move, r404_slide_move
// call: __thiscall
//======================================================================
void cPlayer::beginAction(cPlayer *this)
{
  cObjWep *pWep;

  cPlayer::endCamera(this);
  *(uint32_t *)&this->r_no_0_FC = 5;
  MotionBlendOff(this);
  pWep = this->Wep_7D8->m_pWep_34;
  if ( pWep )
    cObjWep::resetMotion(pWep);
  cPlayer::setFootwork(this);
  this->stat_468 |= 2u;
}

//======================================================================
// cPlayer::endAction
// FO: 0x0027D7C0 | RVA: 0x0027E3C0 | VA: 0x0067E3C0 | address: VERIFIED
// 1.1.0 FO: 0x0027DA40 | RVA: 0x0027E640 | VA: 0x0067E640 | code: same
// called by: R518_setPosAng_3C2540, pl_fall_ok, r20d_execThrough, r20e_execThrough, r224_toroko, r320_slide_move, r348_slide_move, r403_slide_move (+1 more)
// call: __thiscall
//======================================================================
void cPlayer::endAction(cPlayer *this, uint8_t hokan)
{
  if ( (this->stat_468 & 2) != 0 )
  {
    this->be_flag_4 |= 2u;
    this->setNoSuspend(this, 0);
    this->stat_468 &= ~2u;
    this->m_Frame_544 = 0.0;
    this->m_Hokan_549 = hokan;
    *(uint32_t *)&this->r_no_0_FC = 0x1000000;
  }
}

//======================================================================
// cPlayer::moveEye
// FO: 0x0027D820 | RVA: 0x0027E420 | VA: 0x0067E420 | address: VERIFIED
// 1.1.0 FO: 0x0027DAA0 | RVA: 0x0027E6A0 | VA: 0x0067E6A0 | code: same
// called by: cPlayer::move
// call: __thiscall
//======================================================================
void cPlayer::moveEye(cPlayer *this)
{
  if ( pG->curPlType_4FC8 != PlayerType_Hunk && pG->playerHpCur_4FB4 > 0 )
  {
    if ( this->m_EyeMode_56E )
    {
      if ( this->m_EyeMode_56E == 1 )
        cPlayer::moveEyeMotion(this);
    }
    else
    {
      cPlayer::moveEyeNormal(this);
    }
  }
}

//======================================================================
// cPlNeck::move
// FO: 0x0027D860 | RVA: 0x0027E460 | VA: 0x0067E460 | address: VERIFIED
// 1.1.0 FO: 0x0027DAE0 | RVA: 0x0027E6E0 | VA: 0x0067E6E0 | code: same
// called by: cPlNeck::init, cPlayer::move
// call: __thiscall
//======================================================================
void cPlNeck::move(cPlNeck *this, bool isKamae_mb)
{
  cParts *PartsPtr;
  cPlayer *Target;
  cPlayer *target_ptr;
  double isKamaea2;
  double v7;
  int16_t flags;
  double pos_Y;
  double v10;
  cParts *part;
  double v12;
  float isKamaea;
  float isKamaeb;
  float isKamaec;
  float isKamaed;

  if ( this->mode_E )
  {
    if ( this->mode_E == 2 )
    {
      this->mode_E = 1;
      return;
    }
    if ( WPadMode == 1 && isKamae_mb && (IsUsePointWep() || joyLKamae()) )
    {
      cPlNeck::move_sub(this);
      return;
    }
    if ( this->dword14 && this->dword18 && pPL->r_no_0_FC <= 1u )
    {
      PartsPtr = cModel::getPartsPtr(pPL, 0);
      Target = (cPlayer *)cPlNeck::getTarget(this);
      if ( Target )
      {
        if ( Target != this->target_ptr_4 )
        {
          this->target_ptr_4 = Target;
          this->dword8 = cEm::checkStatus(Target, EM_STATUS_LOOK_ME) ? 0x7FFFFFFF : 0x14;
        }
      }
      else
      {
        target_ptr = this->target_ptr_4;
        if ( target_ptr && target_ptr->hp_324 <= 0 )
        {
          this->target_ptr_4 = 0;
          this->dword8 = 0;
        }
      }
      if ( pPL->r_no_0_FC || pPL->r_no_1_FD > 3u )
        this->dword8 = 0;
      if ( !this->dword8 )
      {
        pos_Y = 0.0;
        if ( 0.0 != this->pos_Y_10 )
        {
          v10 = flt_807B6C;
          if ( flt_807B6C >= (double)this->pos_Y_10 )
          {
            if ( -v10 > this->pos_Y_10 )
              pos_Y = v10 + this->pos_Y_10;
            this->pos_Y_10 = pos_Y;
          }
          else
          {
            this->pos_Y_10 = this->pos_Y_10 - v10;
          }
        }
        goto LABEL_48;
      }
      isKamaea = GetXZAngleLocal(&PartsPtr->world_70, &this->target_ptr_4->pos_94, pPL->ang_A0.y);
      isKamaea2 = isKamaea;
      if ( this->pos_Y_10 < (double)isKamaea )
      {
        if ( flt_807B6C < isKamaea2 - this->pos_Y_10 )
        {
          this->pos_Y_10 = flt_807B6C + this->pos_Y_10;
          goto LABEL_28;
        }
        goto LABEL_24;
      }
      if ( this->pos_Y_10 > isKamaea2 )
      {
        if ( -flt_807B6C <= isKamaea2 - this->pos_Y_10 )
        {
LABEL_24:
          this->pos_Y_10 = isKamaea;
          goto LABEL_28;
        }
        this->pos_Y_10 = this->pos_Y_10 - flt_807B6C;
      }
LABEL_28:
      v7 = flt_807B70;
      if ( flt_807B70 < (double)this->pos_Y_10 )
      {
        this->pos_Y_10 = flt_807B70;
        v7 = flt_807B70;
      }
      isKamaeb = -v7;
      if ( isKamaeb > (double)this->pos_Y_10 )
        this->pos_Y_10 = isKamaeb;
      if ( this->pos_Y_10 < 0.0 && (flags = this->flags_C) != 0 )
      {
        this->flags_C = flags & 0xFFFE;
        if ( (pG->Flags_SYSTEM_0_54 & SYS_PS2_ADA_GAME) == 0 )
        {
          cPlNeck::motSet(this, this->dword14, (int)pPL->Motion_1D8.Seq_frame_B8);
          --this->dword8;
          goto LABEL_48;
        }
      }
      else if ( this->pos_Y_10 > 0.0 && !this->flags_C )
      {
        this->flags_C = 1;
        if ( (pG->Flags_SYSTEM_0_54 & SYS_PS2_ADA_GAME) == 0 )
          cPlNeck::motSet(this, this->dword18, (int)pPL->Motion_1D8.Seq_frame_B8);
      }
      --this->dword8;
LABEL_48:
      if ( (pG->Flags_SYSTEM_0_54 & SYS_PS2_ADA_GAME) != 0 )
      {
        part = cModel::getPartsPtr(pPL, 4);
        part->flags_1C0 |= 0x40000000u;
        part->unionStart_128.x = 0.0;
        part->unionStart_128.y = this->pos_Y_10;
        part->unionStart_128.z = 0.0;
      }
      else if ( pPL->pMotionB_2A8 )
      {
        if ( (this->flags_C & 1) != 0 )
          v12 = 1.0;
        else
          v12 = -1.0;
        isKamaec = v12;
        isKamaed = this->pos_Y_10 / flt_807B70 * isKamaec;
        pPL->pMotionB_2A8->Brate_C8 = isKamaed;
      }
    }
  }
}

//======================================================================
// cPlayer::beginDamage
// FO: 0x0027DCA0 | RVA: 0x0027E8A0 | VA: 0x0067E8A0 | address: VERIFIED
// 1.1.0 FO: 0x0027DF20 | RVA: 0x0027EB20 | VA: 0x0067EB20 | code: same
// called by: Pl_R0_Die, SetPlDamage, damageBlast, damageBlow, damageNormal
// call: __thiscall
//======================================================================
void cPlayer::beginDamage(cPlayer *this)
{
  if ( (this->stat_468 & 2) != 0 )
    this->endEvent(this, 0);
  cPlayer::interrupt((cPlKlauser *)this);
}

//======================================================================
// cPlayer::beginEvent
// FO: 0x0027DCD0 | RVA: 0x0027E8D0 | VA: 0x0067E8D0 | address: VERIFIED
// 1.1.0 FO: 0x0027DF50 | RVA: 0x0027EB50 | VA: 0x0067EB50 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cPlayer::beginEvent(cPlayer *this, uint32_t flag)
{
  cObjWep *pWep;

  cPlayer::interrupt((cPlKlauser *)this);
  this->Neck_7DC->dword14 = 0;
  if ( flag )
  {
    if ( flag == 1 )
    {
      *(uint32_t *)&this->r_no_0_FC = 0x205;
      this->stat_468 |= 2u;
      return;
    }
  }
  else
  {
    *(uint32_t *)&this->r_no_0_FC = 5;
    MotionBlendOff(this);
    this->atari_2B4.m_flag_1A &= 0xFCFFu;
    this->be_flag_4 |= 0x4000000u;
    pWep = this->Wep_7D8->m_pWep_34;
    if ( pWep )
      cObjWep::resetMotion(pWep);
    cPlayer::setFootwork(this);
    this->m_Flag_464 &= ~0x100u;
    cPlayer::resetAim(this);
  }
  this->stat_468 |= 2u;
}

//======================================================================
// cPlayer::endEvent
// FO: 0x0027DD90 | RVA: 0x0027E990 | VA: 0x0067E990 | address: VERIFIED
// 1.1.0 FO: 0x0027E010 | RVA: 0x0027EC10 | VA: 0x0067EC10 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cPlayer::endEvent(cPlayer *this, uint32_t mode)
{
  cPlayer::endEvent0(this, mode);
}

//======================================================================
// cPlNeck::init
// FO: 0x0027DDA0 | RVA: 0x0027E9A0 | VA: 0x0067E9A0 | address: VERIFIED
// 1.1.0 FO: 0x0027E020 | RVA: 0x0027EC20 | VA: 0x0067EC20 | code: same
// called by: knife_r3_ready00, pl0a_wep07_r3_ready00, pl_R1_Footwork, pl_R1_Run, pl_R1_Walk, wep02_r3_ready00, wep07_r3_ready00, wep09_r3_ready00 (+8 more)
// call: __thiscall
//======================================================================
void cPlNeck::init(cPlNeck *this, uint32_t motR, uint32_t motL, uint16_t frame)
{
  uint32_t *pOption;
  uint32_t mot;
  uint32_t v7;
  bool flag;

  if ( (pG->Flags_SYSTEM_0_54 & SYS_PS2_ADA_GAME) != 0 )
  {
    pOption = pG->pOption_50;
    mot = (uint32_t)pOption + pOption[0x44];
    v7 = (uint32_t)pOption + pOption[0x45];
  }
  else
  {
    v7 = motL;
    mot = motR;
  }
  this->dword14 = mot;
  this->dword18 = v7;
  if ( mot && v7 )
  {
    cPlNeck::motSet(this, mot, frame);
    cPlNeck::move(this, 0);
    flag = this->dword8 <= 0x10000000;
    this->flags_C = 0;
    if ( flag )
    {
      this->dword8 = 0;
      this->pos_Y_10 = 0.0;
      this->pos_X_1C = 0.0;
    }
    else
    {
      this->dword8 = 0x7FFFFFFF;
    }
  }
}

//======================================================================
// cPlayer::setDamage
// FO: 0x0027DE40 | RVA: 0x0027EA40 | VA: 0x0067EA40 | address: VERIFIED
// 1.1.0 FO: 0x0027E0C0 | RVA: 0x0027ECC0 | VA: 0x0067ECC0 | code: same
// called by: PlSetDamage, cPlayer::dmgCheck, sceAtFunc_damage
// does: Applies damage to the player and chooses the reaction from the hit type and direction.
// call: __thiscall
//======================================================================
void cPlayer::setDamage(
        cPlayer *this,
        uint8_t type,
        uint32_t dm,
        uint32_t flag,
        uint8_t interval,
        float dir)
{
  uint8_t v7;
  float intervala;
  float intervalb;

  if ( (this->stat_468 & 2) != 0 )
    this->endEvent(this, 0);
  cPlayer::interrupt((cPlKlauser *)this);
  LifeDownSet2(this, dm, 0, 1u);
  this->m_ConDmTimer_572 += interval;
  if ( this->m_ConDmTimer_572 >= 0xFFu )
  {
    v7 = type;
    if ( 123.0 != dir )
    {
      intervala = Muku2(this->ang_A0.y, dir, 3.1415927);
      if ( intervala < 1.570796370506287 && intervala > -1.570796370506287 )
      {
        this->m_Fwork0_448 = dir;
        switch ( type )
        {
          case 0:
          case 1:
            v7 = 1;
            goto LABEL_9;
          case 2:
          case 3:
            v7 = 3;
            goto LABEL_9;
          case 4:
          case 5:
            v7 = 5;
            goto LABEL_9;
          default:
            goto LABEL_19;
        }
      }
      intervalb = dir + 3.141592741012573;
      this->m_Fwork0_448 = LIMIT_ANGLE(intervalb);
      switch ( type )
      {
        case 0:
        case 1:
          v7 = 0;
          goto LABEL_9;
        case 2:
        case 3:
          v7 = 2;
          goto LABEL_9;
        case 4:
        case 5:
          v7 = 4;
          goto LABEL_9;
        default:
          goto LABEL_19;
      }
    }
    this->m_Fwork0_448 = 123.0;
LABEL_19:
    if ( type < 7u )
      goto LABEL_9;
    if ( type <= 8u )
    {
      *(uint32_t *)&this->r_no_0_FC = 0x101;
      goto LABEL_10;
    }
    if ( type == 9 )
    {
      *(uint32_t *)&this->r_no_0_FC = 0x201;
    }
    else
    {
LABEL_9:
      *(uint16_t *)&this->r_no_0_FC = 1;
      this->r_no_2_FE = 0;
      this->r_no_3_FF = v7;
    }
LABEL_10:
    this->m_ConDmTimer_572 = 0;
    cPlayer::resetAim(this);
  }
  this->m_ConDmFlag_570 = 1;
}

//======================================================================
// cPlayer::dmgCheck
// FO: 0x0027E070 | RVA: 0x0027EC70 | VA: 0x0067EC70 | address: VERIFIED
// 1.1.0 FO: 0x0027E2F0 | RVA: 0x0027EEF0 | VA: 0x0067EEF0 | code: same
// called by: cPlayer::move
// does: Checks the player against damage areas (fire, explosion, flame) and applies them: 3 for fire, 10 for flame.
// call: __thiscall
//======================================================================
void cPlayer::dmgCheck(cPlayer *this)
{
  cParts *PartsPtr;

  if ( !this->m_DmgInfo_328.m_Flag_4 && !this->m_DmgInfo_328.m_Timer_5 && pG->playerHpCur_4FB4 > 0 )
  {
    PartsPtr = cModel::getPartsPtr(this, 0);
    switch ( cDmgMgr::hitCheck(&DmgMgr, &PartsPtr->world_70, 0) )
    {
      case DMG_TYPE_FIRE:
      case DMG_TYPE_LAMP:
        cPlayer::setDamage(this, 0, 3u, 0, 0x19u, 123.0);
        break;
      case DMG_TYPE_GRENADE_BLAST:
      case DMG_TYPE_GRENADE:
        cPlayer::setDamage(this, 0, 0, 0, 8u, 123.0);
        break;
      case DMG_TYPE_FLAME:
        cPlayer::setDamage(this, 0, 0xAu, 0, 0x18u, 123.0);
        break;
      default:
        return;
    }
  }
}

//======================================================================
// Flags_SCENARIO_CheckBit
// FO: 0x0027E170 | RVA: 0x0027ED70 | VA: 0x0067ED70 | address: VERIFIED
// 1.1.0 FO: 0x0027E3F0 | RVA: 0x0027EFF0 | VA: 0x0067EFF0 | code: same
// called by: PlSetCostume, R332Main, checkEmListNo, getGreetMsg, mapColor, weaponLevelDisp
//======================================================================
DWORD Flags_SCENARIO_CheckBit(SCENARIO_FLAG a1)
{
  return pG->Flags_SCENARIO_0_52CC[a1 >> 5] & (0x80000000 >> (a1 & 0x1F));
}

//======================================================================
// noxref_27F020
// FO: 0x0027E1A0 | RVA: 0x0027EDA0 | VA: 0x0067EDA0 | address: VERIFIED
// 1.1.0 FO: 0x0027E420 | RVA: 0x0027F020 | VA: 0x0067F020 | code: same
// called by: nobody found
// call: BYTE __usercall noxref_27F020@<al>(int a1@<eax>)
//======================================================================
BYTE noxref_27F020(int a1)
{
  if ( *(uint8_t *)(a1 + 0x100) != 0x18 || pG->subCostume_4FCB != 2 )
    return pG->plCostume_4FC9;
  if ( cItemMgr::num(&ItemMgr, ITEM_ASSAULT_JACKET, ITEM_CHAR_LEON) )
    return 2;
  return (pG->Flags_SCENARIO_0_52CC[0] & SCF_R106_EVENT) != 0;
}

//======================================================================
// dynInit_flt_8666E4_plusPi_6FDEC0
// FO: 0x006FD2C0 | RVA: 0x006FDEC0 | VA: 0x00AFDEC0 | address: VERIFIED
// 1.1.0 FO: 0x006FE610 | RVA: 0x006FF210 | VA: 0x00AFF210 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_8666E4_plusPi_6FDEC0()
{
  flt_8666E4 = flt_807B54 + 3.141592741012573;
}

