// game/sofdec.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 33 | FO 0x002CB9E0 .. 0x006FD7A0

#include "bio4.h"

// ---- Globals used only by this file ----
char byte_452D06[394] =
{
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC',
  '\xCC'
}; // weak
float flt_8148F8 = 1.5707964; // weak | EXE VA 0x00C11118 (1.1.0: 0x00C148F8) VERIFIED
int dword_86CCE0; // weak | EXE VA 0x00C69450 (1.1.0: 0x00C6CCE0) VERIFIED
int dword_86CCE4; // weak | EXE VA 0x00C69454 (1.1.0: 0x00C6CCE4) VERIFIED
int dword_86CD28[]; // weak | EXE VA 0x00C69498 (1.1.0: 0x00C6CD28) VERIFIED
int dword_86CD2C; // weak | EXE VA 0x00C6949C (1.1.0: 0x00C6CD2C) VERIFIED
int dword_86CD30; // weak | EXE VA 0x00C694A0 (1.1.0: 0x00C6CD30) VERIFIED
int dword_86CD34; // weak | EXE VA 0x00C694A4 (1.1.0: 0x00C6CD34) VERIFIED
int dword_86CD38; // weak | EXE VA 0x00C694A8 (1.1.0: 0x00C6CD38) VERIFIED
int dword_86CD3C; // weak | EXE VA 0x00C694AC (1.1.0: 0x00C6CD3C) VERIFIED
int dword_86CD40; // weak | EXE VA 0x00C694B0 (1.1.0: 0x00C6CD40) VERIFIED
int dword_86CD44; // weak | EXE VA 0x00C694B4 (1.1.0: 0x00C6CD44) VERIFIED
int dword_86CD48; // weak | EXE VA 0x00C694B8 (1.1.0: 0x00C6CD48) VERIFIED
float flt_86CD4C; // weak | EXE VA 0x00C694BC (1.1.0: 0x00C6CD4C) VERIFIED
MwsfdHdrInf info_819; // EXE VA 0x00C69708 (1.1.0: 0x00C6CF98) LIKELY
char byte_86CFEE; // weak | EXE VA 0x00C6975E (1.1.0: 0x00C6CFEE) VERIFIED

//======================================================================
// restoreTevPrm
// FO: 0x002CB9E0 | RVA: 0x002CC5E0 | VA: 0x006CC5E0 | address: VERIFIED
// 1.1.0 FO: 0x002CC090 | RVA: 0x002CCC90 | VA: 0x006CCC90 | code: same
// called by: cSofdec::drawTex_maybe
//======================================================================
void restoreTevPrm()
{
  GXSetZMode(1, (GXCompare)7, 0);
  GXSetBlendMode(GX_BM_NONE, GX_BL_ONE, GX_BL_ZERO, GX_LO_SET);
  GXSetNumTexGens(1u);
  GXSetNumChans(0);
  GXSetNumTevStages(1u);
  GXSetTevOrder((GXTevStageID)0, (GXTexCoordID)0, (GXTexMapID)0, (GXChannelID)0xFF);
  GXSetTevOp((GXTevStageID)0, (GXTevMode)3);
  GXSetTevSwapMode_nullsub((GXTevStageID)0, (GXTevSwapSel)0, (GXTevSwapSel)0);
  GXSetTevSwapMode_nullsub((GXTevStageID)1, (GXTevSwapSel)0, (GXTevSwapSel)0);
  GXSetTevSwapMode_nullsub((GXTevStageID)2, (GXTevSwapSel)0, (GXTevSwapSel)0);
  GXSetTevSwapMode_nullsub((GXTevStageID)3, (GXTevSwapSel)0, (GXTevSwapSel)0);
  GXSetTevSwapModeTable_nullsub(
    (GXTevSwapSel)0,
    (GXTevColorChan)0,
    (GXTevColorChan)1,
    (GXTevColorChan)2,
    (GXTevColorChan)3);
  GXSetTevSwapModeTable_nullsub(
    (GXTevSwapSel)1,
    (GXTevColorChan)0,
    (GXTevColorChan)0,
    (GXTevColorChan)0,
    (GXTevColorChan)3);
  GXSetTevSwapModeTable_nullsub(
    (GXTevSwapSel)2,
    (GXTevColorChan)1,
    (GXTevColorChan)1,
    (GXTevColorChan)1,
    (GXTevColorChan)3);
  GXSetTevSwapModeTable_nullsub(
    (GXTevSwapSel)3,
    (GXTevColorChan)2,
    (GXTevColorChan)2,
    (GXTevColorChan)2,
    (GXTevColorChan)3);
}

//======================================================================
// cSofdec::setCamera
// FO: 0x002CBAE0 | RVA: 0x002CC6E0 | VA: 0x006CC6E0 | address: VERIFIED
// 1.1.0 FO: 0x002CC190 | RVA: 0x002CCD90 | VA: 0x006CCD90 | code: same
// called by: cSofdec::drawQuad_or_drawPolygon_maybe, cSofdec::initApp, cSofdec::initDraw
//======================================================================
void __usercall cSofdec::setCamera(float (*a1)[4]@<esi>)
{
  Point3d target; // [esp+18h] [ebp-68h] BYREF
  Point3d camPos; // [esp+24h] [ebp-5Ch] BYREF
  Vec camUp; // [esp+30h] [ebp-50h] BYREF
  float m[4][4]; // [esp+3Ch] [ebp-44h] BYREF

  camUp.x = 0.0;
  camUp.y = 1.0;
  camUp.z = 0.0;
  camPos.x = 0.0;
  camPos.y = 0.0;
  camPos.z = 400.0;
  target.x = 0.0;
  target.y = 0.0;
  target.z = 0.0;
  C_MTXOrtho(m, 218.39999, -218.39999, -256.0, 256.0, 400.0, 3000.0);
  GXSetProjection(m, (GXProjectionType)1);
  C_MTXLookAt(a1, &camPos, &camUp, &target);
}

//======================================================================
// cSofdec::clrTexMem
// FO: 0x002CBBB0 | RVA: 0x002CC7B0 | VA: 0x006CC7B0 | address: VERIFIED
// 1.1.0 FO: 0x002CC260 | RVA: 0x002CCE60 | VA: 0x006CCE60 | code: same
// called by: cSofdec::allocTexMem, cSofdec::initSync
//======================================================================
void *__thiscall cSofdec::clrTexMem(cSofdec *this, _DWORD *a2)
{
  void *result; // eax
  void **v3; // esi
  int v4; // edi

  if ( dword_86CD38 )
  {
    result = (void *)(dword_86CD38 - 1);
    if ( dword_86CD38 == 1 )
    {
      v3 = (void **)(a2 + 0x12);
      v4 = 2;
      do
      {
        result = *v3;
        if ( *v3 )
          result = memset(result, 0, a2[0x14]);
        ++v3;
        --v4;
      }
      while ( v4 );
    }
  }
  else
  {
    result = (void *)a2[0x12];
    if ( result )
    {
      memset(result, 0, a2[0x13]);
      return memset((void *)a2[0x14], 0x80, a2[0x15]);
    }
  }
  return result;
}
// 86CD38: using guessed type int dword_86CD38;

//======================================================================
// cSofdec::initDraw
// FO: 0x002CBC40 | RVA: 0x002CC840 | VA: 0x006CC840 | address: VERIFIED
// 1.1.0 FO: 0x002CC2F0 | RVA: 0x002CCEF0 | VA: 0x006CCEF0 | code: same
// called by: nobody found
//======================================================================
void __thiscall cSofdec::initDraw(cSofdec *this, void *a2)
{
  bzero(a2, 0xC8u);
  GXInvalidateTexAll_nullsub();
  GXSetTexCoordGen2((GXTexCoordID)0, (GXTexGenType)1, (GXTexGenSrc)4, 0x1Eu);
  GXSetNumTexGens(1u);
  cSofdec::setCamera((float (*)[4])a2);
  dword_86CD38 = 1;
}
// 86CD38: using guessed type int dword_86CD38;

//======================================================================
// cSofdec::initApp
// FO: 0x002CBCA0 | RVA: 0x002CC8A0 | VA: 0x006CC8A0 | address: VERIFIED
// 1.1.0 FO: 0x002CC350 | RVA: 0x002CCF50 | VA: 0x006CCF50 | code: changed
// called by: cSofdec::ThreadMove, cSofdec::ThreadMove_0, cSofdec::initSub, cSofdec::initSub0
//======================================================================
void __thiscall cSofdec::initApp(cSofdec *this, const char *fname)
{
  uint8_t language_8; // al
  int v4; // eax
  uint8_t v5; // al
  uint8_t v6; // al
  unsigned __int8 *v7; // esi
  int v8; // eax
  uint32_t addr; // [esp+8h] [ebp-4h] BYREF

  bzero(data, 0xC8u);
  GXInvalidateTexAll_nullsub();
  GXSetTexCoordGen2((GXTexCoordID)0, (GXTexGenType)1, (GXTexGenSrc)4, 0x1Eu);
  GXSetNumTexGens(1u);
  cSofdec::setCamera(data);
  dword_86CD38 = 1;
  bzero(&this->Sofdec_handle_8, 0x170u);
  this->Sofdec_handle_8 = 0;
  this->field_134 = 0x100;
  strcpy(this->vfs_path_136, fname);
  if ( (this->flags_0 & 0x400) == 0 )
  {
    language_8 = pSys->language_8;
    if ( language_8 == 6 )
    {
      v4 = DvdReadN("etc/movie_cht.das", 0, 0, 0, 0, 0x8005u);
    }
    else if ( language_8 == 7 )
    {
      v4 = DvdReadN("etc/movie_chs.das", 0, 0, 0, 0, 0x8005u);
    }
    else
    {
      v4 = DvdReadN("etc/movie.das", 0, 0, 0, 0, 0x8005u);
    }
    cDvd::ReadCheck(&Dvd, v4, 0, 0, &addr);
    this->subtitle_font_data_1BC = (uint8_t *)addr;
    v5 = pSys->language_8;
    if ( v5 == 6 )
    {
      __GXLoadImagePack(0xA000006, 0);
    }
    else if ( v5 == 7 )
    {
      __GXLoadImagePack(0xA000009, 0);
    }
    else
    {
      __GXLoadImagePack(0xA000000, 0);
    }
    v6 = pSys->language_8;
    if ( !v6 || v6 == 6 || v6 == 7 )
      MessageControl::setupFont(
        &cMesCtrl,
        0x1C,
        0x1C,
        &this->subtitle_font_data_1BC[*((_DWORD *)this->subtitle_font_data_1BC + 5)],
        2u);
    MesData.m_Data_4[2] = (MdtHeader_mb *)&this->subtitle_font_data_1BC[*((_DWORD *)this->subtitle_font_data_1BC + 4)];
    MesData.m_flag_18[2] = 0;
    MessageControl::setLayout(&cMesCtrl, 0, LAYOUT_CAPTION);
  }
  v7 = (unsigned __int8 *)MWSFD_ADDR + 0x420000;
  memset((char *)MWSFD_ADDR + 0x420000, 0, 0x5000u);
  v8 = DvdReadN((char *)fname, (uint32_t)v7, 0, 0, 0x5000u, 0x11u);
  cDvd::ReadCheck(&Dvd, v8, 0, 0, 0);
  mwPlyGetHdrInf(v7, 0x5000, &info_819);
  this->width_178 = info_819.width;
  this->height_17A = info_819.height;
  cSofdec::SetupResolution(info_819.width, info_819.height);
  if ( (this->flags_0 & 0x400) != 0 )
  {
    pG->Flags_DISP_0_58 = 0xFFFFFFFF;
    pG->Flags_DISP_0_58 &= ~DPF_COCKPIT;
    pG->Flags_DISP_0_58 &= ~DPF_ID_SYSTEM;
    pG->Flags_DISP_0_58 &= ~DPF_ACTBTN;
    pG->Flags_DISP_0_58 &= ~DPF_MESSAGE;
    pG->Flags_STOP_0_170 = 0xFFFFFFFF;
    pG->Flags_STOP_0_170 &= ~SPF_CAMERA;
    pG->Flags_STOP_0_170 &= ~SPF_SCE;
    pG->Flags_STOP_0_170 &= ~SPF_CINESCO;
    pG->Flags_STOP_0_170 &= ~SPF_EVT;
    pG->Flags_STOP_0_170 &= ~SPF_ACTBTN;
    pG->Flags_STOP_0_170 &= ~SPF_ID_SYSTEM;
  }
  else
  {
    pG->Flags_SYSTEM_0_54 |= SYS_SCREEN_STOP;
  }
}
// 86CC70: using guessed type float data[7][4];
// 86CD38: using guessed type int dword_86CD38;

//======================================================================
// cSofdec::startApp
// FO: 0x002CBFB0 | RVA: 0x002CCBB0 | VA: 0x006CCBB0 | address: VERIFIED
// 1.1.0 FO: 0x002CC6F0 | RVA: 0x002CD2F0 | VA: 0x006CD2F0 | code: changed
// called by: cSofdec::ThreadMove, cSofdec::ThreadMove_0, cSofdec::initSub, cSofdec::initSub0
//======================================================================
bool __thiscall cSofdec::startApp(cSofdec *this)
{
  MwsfdCrePrm *p_Sofdec_params_2C; // esi
  const char *v3; // eax
  char *work; // eax
  uint32_t Sofdec; // eax
  int v7; // esi
  uint8_t language_8; // al
  WORD curRoomId_4FAC; // ax
  void *v10; // [esp-1Ch] [ebp-24h]

  p_Sofdec_params_2C = &this->Sofdec_params_2C;
  memset(&this->Sofdec_params_2C, 0, 0x54u);
  p_Sofdec_params_2C->compo_mode = 0;
  p_Sofdec_params_2C->ftype = 1;
  p_Sofdec_params_2C->max_bps = 10000000;
  p_Sofdec_params_2C->nfrm_pool_wk = 4;
  p_Sofdec_params_2C->max_width = this->width_178;
  p_Sofdec_params_2C->max_height = this->height_17A;
  p_Sofdec_params_2C->max_stm = 2;
  v3 = mwPlyCalcWorkCprmSfd(&p_Sofdec_params_2C->ftype);
  p_Sofdec_params_2C->wksize = (int32_t)v3;
  v10 = MWSFD_ADDR;
  p_Sofdec_params_2C->work = (char *)MWSFD_ADDR;
  memset(v10, 0, (size_t)v3);
  work = p_Sofdec_params_2C->work;
  if ( !work )
    return 0;
  this->ptr_work_130 = work;
  Sofdec = mwPlyCreateSofdec(p_Sofdec_params_2C);
  v7 = Sofdec;
  if ( !Sofdec )
    return 0;
  this->Sofdec_handle_8 = Sofdec;
  language_8 = pSys->language_8;
  if ( language_8 == 7 )
    mwPlySetSubtitleCh(v7, 6);
  else
    mwPlySetSubtitleCh(v7, language_8);
  mwPlyStartFname(v7, this->vfs_path_136);
  mwPlySetOutVol(v7, -100);
  curRoomId_4FAC = pG->curRoomId_4FAC;
  if ( curRoomId_4FAC != 0x500 && curRoomId_4FAC != 0x51D && curRoomId_4FAC != 0x51F )
    SndRoomStrStop(0);
  return 1;
}

//======================================================================
// cSofdec::initSync
// FO: 0x002CC0E0 | RVA: 0x002CCCE0 | VA: 0x006CCCE0 | address: VERIFIED
// 1.1.0 FO: 0x002CC830 | RVA: 0x002CD430 | VA: 0x006CD430 | code: same
// called by: cSofdec::ThreadMove, cSofdec::ThreadMove_0, cSofdec::initSub, cSofdec::initSub0
//======================================================================
void __thiscall cSofdec::initSync(cSofdec *this)
{
  if ( 512.0 != Screen.width )
    systemVISetBlack(1);
  this->is_inited_17C = 1;
  this->start_vcnt_18D = GetSystemVcnt();
  this->been_resized_190 = 0;
  if ( 512.0 != Screen.width )
  {
    this->been_resized_190 = 1;
    ScreenReSize(0x200, 0x1C0);
  }
  cSofdec::clrTexMem(this, &dword_86CCE0);
  dword_86CD44 = 1;
  OSReport("Movie Play : %s \n", this->vfs_path_136);
}
// 86CCE0: using guessed type int dword_86CCE0;
// 86CD44: using guessed type int dword_86CD44;

//======================================================================
// cSofdec::initWork
// FO: 0x002CC1A0 | RVA: 0x002CCDA0 | VA: 0x006CCDA0 | address: VERIFIED
// 1.1.0 FO: 0x002CC8F0 | RVA: 0x002CD4F0 | VA: 0x006CD4F0 | code: same
// called by: cSofdec::ThreadMove, cSofdec::ThreadMove_0, cSofdec::initSub, cSofdec::initSub0
//======================================================================
bool __thiscall cSofdec::initWork(cSofdec *this, char *fname)
{
  bool v4; // zf

  if ( cDvd::FileExistCheck(&Dvd, fname, 0) == 0xFFFFFFFF )
  {
    OSReport("File not found : %s\n", fname);
    _snprintf(this->movie_path_191, 0x20u, "movie/dmy.sfd");
    if ( cDvd::FileExistCheck(&Dvd, this->movie_path_191, 0) == 0xFFFFFFFF )
      return 0;
  }
  v4 = (this->flags_0 & 0x400) == 0;
  this->flags_STOP0_backup_180 = pG->Flags_STOP_0_170;
  if ( v4 )
    pG->Flags_STOP_0_170 = 0xFFFFFFFF;
  v4 = (this->flags_0 & 0x400) == 0;
  this->flags_DISP0_backup_184 = pG->Flags_DISP_0_58;
  if ( v4 )
    pG->Flags_SYSTEM_0_54 |= SYS_TRANS_STOP;
  return 1;
}

//======================================================================
// return_0_2CCE80
// FO: 0x002CC280 | RVA: 0x002CCE80 | VA: 0x006CCE80 | address: VERIFIED
// 1.1.0 FO: 0x002CC9D0 | RVA: 0x002CD5D0 | VA: 0x006CD5D0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
char __stdcall return_0_2CCE80(int a1, int a2)
{
  return 0;
}

//======================================================================
// cSofdec::PlayPause
// FO: 0x002CC290 | RVA: 0x002CCE90 | VA: 0x006CCE90 | address: VERIFIED
// 1.1.0 FO: 0x002CC9E0 | RVA: 0x002CD5E0 | VA: 0x006CD5E0 | code: same
// called by: cDvd::ErrCheck
//======================================================================
void __thiscall cSofdec::PlayPause(cSofdec *this, bool sw)
{
  if ( sw )
  {
    this->flags_0 |= 4u;
    mwPlyPause(this->Sofdec_handle_8, 1);
  }
  else
  {
    this->flags_0 &= ~4u;
    mwPlyPause(this->Sofdec_handle_8, sw);
  }
}

//======================================================================
// cSofdec::PlayCancel
// FO: 0x002CC2E0 | RVA: 0x002CCEE0 | VA: 0x006CCEE0 | address: VERIFIED
// 1.1.0 FO: 0x002CCA30 | RVA: 0x002CD630 | VA: 0x006CD630 | code: same
// called by: Event::RunEvtCancel
//======================================================================
void __thiscall cSofdec::PlayCancel(cSofdec *this)
{
  this->flags_0 |= 0x20u;
}

//======================================================================
// cSofdec::ResetPlayCancel
// FO: 0x002CC2F0 | RVA: 0x002CCEF0 | VA: 0x006CCEF0 | address: VERIFIED
// 1.1.0 FO: 0x002CCA40 | RVA: 0x002CD640 | VA: 0x006CD640 | code: same
// called by: systemSoftReset
//======================================================================
void __thiscall cSofdec::ResetPlayCancel(cSofdec *this)
{
  uint32_t Sofdec_handle_8; // ecx

  if ( (pG->Flags_STATUS_0_501C[0] & STA_MOVIE_ON) != 0 )
  {
    this->flags_0 |= 0x20u;
    Sofdec_handle_8 = this->Sofdec_handle_8;
    if ( Sofdec_handle_8 )
      mwPlyDestroy(Sofdec_handle_8);
    pG->Flags_STATUS_0_501C[0] &= ~STA_MOVIE_ON;
    pG->Flags_STATUS_0_501C[0] &= ~STA_MOVIE2_ON;
  }
}

//======================================================================
// cSofdec::DispReset
// FO: 0x002CC350 | RVA: 0x002CCF50 | VA: 0x006CCF50 | address: VERIFIED
// 1.1.0 FO: 0x002CCAA0 | RVA: 0x002CD6A0 | VA: 0x006CD6A0 | code: changed
// called by: EventMgr::EvtReadExec, EventMgr::EvtReadExecEx, EventMgr::EvtReadExecFadeCnt, EventMgr::EvtReadExec_BlackOut, cSofdec::finishMovie, cSofdec::finishMovie2
//======================================================================
void __thiscall cSofdec::DispReset(cSofdec *this)
{
  uint8_t language_8; // al
  int i; // esi

  if ( (pG->Flags_STATUS_0_501C[0] & STA_MOVIE_ON) != 0 )
  {
    if ( (this->flags_0 & 0x400) == 0 )
      systemVISetBlack(1);
    if ( this->been_resized_190 )
      ScreenReSize(0x280, 0x1C0);
    pG->Flags_DISP_0_58 = this->flags_DISP0_backup_184;
    pG->Flags_STOP_0_170 = this->flags_STOP0_backup_180;
    SetSystemVcnt(this->start_vcnt_18D);
    pG->Flags_STATUS_0_501C[0] &= ~STA_MOVIE_ON;
    if ( (this->flags_0 & 0x400) == 0 )
    {
      language_8 = pSys->language_8;
      if ( !language_8 || language_8 == 6 || language_8 == 7 )
        MessageControl::setupFont(&cMesCtrl, 0x1C, 0x1C, (uint8_t *)pG->pStFnt_3C, 2u);
      for ( i = 0; i < 0x10; ++i )
        MessageControl::Delete(&cMesCtrl, i);
      if ( this->subtitle_font_data_1BC )
        Mem_free(this->subtitle_font_data_1BC);
      if ( (this->flags_0 & 0x400) == 0 )
      {
        pG->Flags_SYSTEM_0_54 &= ~SYS_TRANS_STOP;
        if ( (this->flags_0 & 0x2000) == 0 )
          pG->Flags_SYSTEM_0_54 &= ~SYS_SCREEN_STOP;
      }
    }
    if ( (this->flags_0 & 0x100) == 0 )
      systemVISetBlack(0);
    this->flags_0 &= ~1u;
  }
}

//======================================================================
// SofdecInit
// FO: 0x002CC4B0 | RVA: 0x002CD0B0 | VA: 0x006CD0B0 | address: VERIFIED
// 1.1.0 FO: 0x002CCC10 | RVA: 0x002CD810 | VA: 0x006CD810 | code: same
// called by: systemStartInit
//======================================================================
void __cdecl SofdecInit()
{
  int v0[8]; // [esp+0h] [ebp-24h] BYREF

  *(float *)v0 = 59.939999;
  memset(&v0[1], 0, 0x1C);
  ADXM_SetCbErr(ap_mwply_err_func_nullsub, 0);
  mwPlyInitSfdFx(v0);
}

//======================================================================
// cSofdec::drawQuad_or_drawPolygon_maybe
// FO: 0x002CC530 | RVA: 0x002CD130 | VA: 0x006CD130 | address: VERIFIED
// 1.1.0 FO: 0x002CCC90 | RVA: 0x002CD890 | VA: 0x006CD890 | code: same
// called by: cSofdec::drawTex_maybe
//======================================================================
void __thiscall cSofdec::drawQuad_or_drawPolygon_maybe(float (*this)[4])
{
  float *v1; // esi
  int v2; // kr00_4
  int v3; // kr04_4
  s16 v4; // bx
  float wd; // [esp+8h] [ebp-8Ch]
  f32 xT; // [esp+Ch] [ebp-88h]
  __int16 v7; // [esp+24h] [ebp-70h]
  __int16 v8; // [esp+28h] [ebp-6Ch]
  float ab[3][4]; // [esp+30h] [ebp-64h] BYREF
  float m[3][4]; // [esp+60h] [ebp-34h] BYREF

  v1 = (float *)this;
  cSofdec::setCamera(this);
  v2 = *((_DWORD *)v1 + 0x1C);
  v3 = *((_DWORD *)v1 + 0x1D);
  v7 = *((_WORD *)v1 + 0x38);
  xT = (float)Rmode.efbHeight;
  v8 = *((_WORD *)v1 + 0x3A);
  wd = (float)Rmode.fbWidth;
  GXSetViewport(0.0, 0.0, wd, xT, 0.0, 1.0);
  GXSetScissor(0, 0, Rmode.fbWidth, Rmode.efbHeight);
  PSMTXTrans(m, 0.0, 0.0, 0.0);
  PSMTXConcat((const float (*)[4])v1, m, ab);
  GXLoadPosMtxImm(ab, 0);
  GXSetCurrentMtx(0);
  GXBegin(GX_QUADS, GX_VTXFMT0, 4u);
  GXPosition3s16(v2 / (int)0xFFFFFFFE, v3 / (int)0xFFFFFFFE, 0);
  GXTexCoord2f32(0.0, 1.0);
  LOWORD(v1) = v2 / (int)0xFFFFFFFE + v7;
  GXPosition3s16((s16)v1, v3 / (int)0xFFFFFFFE, 0);
  GXTexCoord2f32(1.0, 1.0);
  v4 = v8 + v3 / (int)0xFFFFFFFE;
  GXPosition3s16(v2 / (int)0xFFFFFFFE, v4, 0);
  GXTexCoord2f32(0.0, 0.0);
  GXPosition3s16((s16)v1, v4, 0);
  GXTexCoord2f32(1.0, 0.0);
  GXEnd(0x3C);
}

//======================================================================
// cSofdec::allocTexMem
// FO: 0x002CC700 | RVA: 0x002CD300 | VA: 0x006CD300 | address: VERIFIED
// 1.1.0 FO: 0x002CCE60 | RVA: 0x002CDA60 | VA: 0x006CDA60 | code: same
// called by: cSofdec::loadMvFrmFx
//======================================================================
void __thiscall cSofdec::allocTexMem(cSofdec *this, int a2, int a3, int a4)
{
  size_t v5; // eax
  char *v6; // ecx
  u16 v8; // bx
  u16 v9; // di
  char *v10; // ecx
  size_t v11; // [esp-30h] [ebp-3Ch]

  if ( dword_86CD38 )
  {
    if ( dword_86CD38 == 1 )
    {
      *(_DWORD *)a2 = (a3 + 0x1F) & 0xFFFFFFE0;
      *(_DWORD *)(a2 + 4) = a4;
      v5 = GXGetTexBufferSize((a3 + 0x1F) & 0xFFE0, a4, 6u, 0, 0);
      *(_DWORD *)(a2 + 0x50) = v5;
      v6 = (char *)MWSFD_ADDR + 0x428000;
      *(_DWORD *)(a2 + 0x48) = (char *)MWSFD_ADDR + 0x428000;
      *(_DWORD *)(a2 + 0x4C) = (char *)MWSFD_ADDR + 0x4D0000;
      memset(v6, 0, v5);
      memset(*(void **)(a2 + 0x4C), 0, *(_DWORD *)(a2 + 0x50));
      if ( *(_DWORD *)(a2 + 0x48) )
      {
        cSofdec::clrTexMem(this, (_DWORD *)a2);
        dword_86CD3C = 0;
      }
      else
      {
        OSReport("can't allocate tex buf.\n");
      }
    }
  }
  else
  {
    v8 = a4 / 2;
    v9 = (a3 / 2 + 0x1F) & 0xFFE0;
    *(_DWORD *)a2 = (2 * v9 + 0x1F) & 0xFFE0;
    *(_DWORD *)(a2 + 4) = (unsigned __int16)a4;
    *(_DWORD *)(a2 + 0x4C) = GXGetTexBufferSize((2 * v9 + 0x1F) & 0xFFE0, a4, 1u, 0, 0);
    *(_DWORD *)(a2 + 0x54) = GXGetTexBufferSize(v9, v8, 3u, 0, 0);
    v10 = (char *)MWSFD_ADDR + 0x428000;
    v11 = *(_DWORD *)(a2 + 0x4C);
    *(_DWORD *)(a2 + 0x48) = (char *)MWSFD_ADDR + 0x428000;
    *(_DWORD *)(a2 + 0x50) = &byte_452D06[(_DWORD)MWSFD_ADDR + 0x8A];
    memset(v10, 0, v11);
    memset(*(void **)(a2 + 0x50), 0, *(_DWORD *)(a2 + 0x54));
    cSofdec::clrTexMem(this, (_DWORD *)a2);
    GXInitTexObj_0(
      (GXTexObj *)(a2 + 8),
      *(void **)(a2 + 0x48),
      *(_WORD *)a2,
      *(_WORD *)(a2 + 4),
      (GXTexFmt)1,
      (GXTexWrapMode)0,
      (GXTexWrapMode)0,
      0);
    GXInitTexObj_0(
      (GXTexObj *)(a2 + 0x28),
      *(void **)(a2 + 0x50),
      v9,
      v8,
      (GXTexFmt)3,
      (GXTexWrapMode)0,
      (GXTexWrapMode)0,
      0);
  }
}
// 86CD38: using guessed type int dword_86CD38;
// 86CD3C: using guessed type int dword_86CD3C;

//======================================================================
// cSofdec::finishMovie
// FO: 0x002CC900 | RVA: 0x002CD500 | VA: 0x006CD500 | address: VERIFIED
// 1.1.0 FO: 0x002CD060 | RVA: 0x002CDC60 | VA: 0x006CDC60 | code: same
// called by: cSofdec::Move
//======================================================================
void __thiscall cSofdec::finishMovie(cSofdec *this)
{
  bool v2; // zf
  int v3; // eax

  dword_86CD44 = 0;
  OSReport("Movie Stop : %s \n", this->vfs_path_136);
  mwPlyDestroy(this->Sofdec_handle_8);
  v3 = dword_86CD38;
  v2 = dword_86CD38 == 0;
  this->Sofdec_handle_8 = 0;
  if ( v2 )
  {
    if ( !dword_86CD28[0] )
      goto LABEL_8;
    dword_86CD30 = 0;
    goto LABEL_7;
  }
  if ( v3 == 1 && dword_86CD28[0] )
  {
    dword_86CD2C = 0;
LABEL_7:
    dword_86CD28[0] = 0;
  }
LABEL_8:
  if ( (this->flags_0 & 0x400) == 0 )
    cSofdec::DispReset(this);
  pG->Flags_STATUS_0_501C[0] &= ~STA_MOVIE2_ON;
  CleanupD3DResources();
}
// 86CD28: using guessed type int dword_86CD28[];
// 86CD2C: using guessed type int dword_86CD2C;
// 86CD30: using guessed type int dword_86CD30;
// 86CD38: using guessed type int dword_86CD38;
// 86CD44: using guessed type int dword_86CD44;

//======================================================================
// cSofdec::finishMovie2
// FO: 0x002CC9B0 | RVA: 0x002CD5B0 | VA: 0x006CD5B0 | address: VERIFIED
// 1.1.0 FO: 0x002CD110 | RVA: 0x002CDD10 | VA: 0x006CDD10 | code: same
// called by: cSofdec::Move_unused, cSofdec::ThreadMove
//======================================================================
void __thiscall cSofdec::finishMovie2(cSofdec *this)
{
  bool v2; // zf
  int v3; // eax

  dword_86CD44 = 0;
  OSReport("Movie Stop2 : %s \n", this->vfs_path_136);
  FadeSet(FADE_NO_SCENARIO, 0, 0xFF000000, 0, 0, 0);
  FadeSet(FADE_NO_ROOM, 0, 0xFF000000, 0, 0, 0);
  mwPlyDestroy(this->Sofdec_handle_8);
  v3 = dword_86CD38;
  v2 = dword_86CD38 == 0;
  this->Sofdec_handle_8 = 0;
  if ( v2 )
  {
    if ( !dword_86CD28[0] )
      goto LABEL_8;
    dword_86CD30 = 0;
    goto LABEL_7;
  }
  if ( v3 == 1 && dword_86CD28[0] )
  {
    dword_86CD2C = 0;
LABEL_7:
    dword_86CD28[0] = 0;
  }
LABEL_8:
  CleanupD3DResources();
  if ( (this->flags_0 & 0x400) == 0 )
    cSofdec::DispReset(this);
  pG->Flags_STATUS_0_501C[0] &= ~STA_MOVIE2_ON;
}
// 86CD28: using guessed type int dword_86CD28[];
// 86CD2C: using guessed type int dword_86CD2C;
// 86CD30: using guessed type int dword_86CD30;
// 86CD38: using guessed type int dword_86CD38;
// 86CD44: using guessed type int dword_86CD44;

//======================================================================
// cSofdec::drawTex_maybe
// FO: 0x002CCAB0 | RVA: 0x002CD6B0 | VA: 0x006CD6B0 | address: VERIFIED
// 1.1.0 FO: 0x002CD210 | RVA: 0x002CDE10 | VA: 0x006CDE10 | code: same
// GameCube name: cSofdec::drawTex
// address taken by: cSofdec::draw
//======================================================================
void __cdecl cSofdec::drawTex_maybe(float *a1)
{
  float m[3][4]; // [esp+4h] [ebp-34h] BYREF

  if ( dword_86CD38 )
  {
    if ( dword_86CD38 == 1 )
    {
      GXSetBlendMode(GX_BM_BLEND, GX_BL_SRCALPHA, GX_BL_INVSRCALPHA, GX_LO_CLEAR);
      PSMTXIdentity(m);
      GXLoadTexMtxImm(m[0], 0x1Eu, (GXTexMtxType)1);
      GXClearVtxDesc();
      GXSetVtxDesc(GX_VA_POS, (GXAttrType)1);
      GXSetVtxDesc(GX_VA_TEX0, (GXAttrType)1);
      GXSetVtxAttrFmt(GX_VTXFMT0, GX_VA_POS, (GXCompCnt)1, (GXCompType)3, 0);
      GXSetVtxAttrFmt(GX_VTXFMT0, GX_VA_TEX0, (GXCompCnt)1, (GXCompType)4, 0);
      cSofdec::drawQuad_or_drawPolygon_maybe((float (*)[4])a1);
    }
  }
  else
  {
    GXSetBlendMode(GX_BM_BLEND, GX_BL_ONE, GX_BL_ZERO, GX_LO_CLEAR);
    GXSetCullMode((GXCullMode)0);
    PSMTXIdentity(m);
    GXLoadTexMtxImm(m[0], 0x1Eu, (GXTexMtxType)1);
    GXClearVtxDesc();
    GXSetVtxDesc(GX_VA_POS, (GXAttrType)1);
    GXSetVtxDesc(GX_VA_TEX0, (GXAttrType)1);
    GXSetVtxAttrFmt(GX_VTXFMT0, GX_VA_POS, (GXCompCnt)1, (GXCompType)3, 0);
    GXSetVtxAttrFmt(GX_VTXFMT0, GX_VA_TEX0, (GXCompCnt)1, (GXCompType)4, 0);
    cSofdec::drawQuad_or_drawPolygon_maybe((float (*)[4])a1);
    restoreTevPrm();
  }
}
// 86CD38: using guessed type int dword_86CD38;

//======================================================================
// cSofdec::loadMvFrmFx
// FO: 0x002CCC10 | RVA: 0x002CD810 | VA: 0x006CD810 | address: VERIFIED
// 1.1.0 FO: 0x002CD370 | RVA: 0x002CDF70 | VA: 0x006CDF70 | code: same
// called by: cSofdec::appMain
//======================================================================
int __thiscall cSofdec::loadMvFrmFx(cSofdec *this, int a2, int *a3)
{
  int result; // eax

  if ( dword_86CD38 )
  {
    result = dword_86CD38 - 1;
    if ( dword_86CD38 == 1 )
    {
      if ( !dword_86CD28[dword_86CD3C] )
        cSofdec::allocTexMem(this, (int)&dword_86CCE0, a3[3], a3[4]);
      D3D_Lock_And_Process(a2, a3);
      result = DCFlushRangeNoSync_nullsub(dword_86CD28[dword_86CD3C], dword_86CD30);
      dword_86CD3C ^= 1u;
    }
  }
  else
  {
    if ( !dword_86CD28[0] )
      cSofdec::allocTexMem(this, (int)&dword_86CCE0, a3[3], a3[4]);
    mwPlyFxSetOutBufPitchHeight(a2, dword_86CCE0, dword_86CCE4);
    DCFlushRangeNoSync_nullsub(dword_86CD28[0], dword_86CD2C);
    return DCFlushRangeNoSync_nullsub(dword_86CD30, dword_86CD34);
  }
  return result;
}
// 83B9: using guessed type int __cdecl j_DCFlushRangeNoSync_nullsub(_DWORD, _DWORD);
// 86CCE0: using guessed type int dword_86CCE0;
// 86CCE4: using guessed type int dword_86CCE4;
// 86CD28: using guessed type int dword_86CD28[];
// 86CD2C: using guessed type int dword_86CD2C;
// 86CD30: using guessed type int dword_86CD30;
// 86CD34: using guessed type int dword_86CD34;
// 86CD38: using guessed type int dword_86CD38;
// 86CD3C: using guessed type int dword_86CD3C;

//======================================================================
// cSofdec::appMain
// FO: 0x002CCD10 | RVA: 0x002CD910 | VA: 0x006CD910 | address: VERIFIED
// 1.1.0 FO: 0x002CD470 | RVA: 0x002CE070 | VA: 0x006CE070 | code: same
// called by: cSofdec::Move, cSofdec::Move_unused, cSofdec::ThreadMove
//======================================================================
bool __thiscall cSofdec::appMain(cSofdec *this)
{
  uint32_t v2; // eax
  bool v3; // zf
  int Stat; // eax
  uint32_t flags_0; // ebx
  int v7[42]; // [esp+8h] [ebp-ACh] BYREF

  if ( (this->flags_0 & 0x400) == 0 && ((Joy[0].trg_18 & 0x2000) != 0 || (Key.btn_trg_20.lo & 0x20000000) != 0) )
    this->flags_0 |= 0x20u;
  if ( (this->flags_0 & 0x20) == 0 )
  {
    ADXM_WaitVsync();
    ADXM_ExecMain();
    mwPlyGetCurFrm((_DWORD *)this->Sofdec_handle_8, v7);
    if ( v7[0] )
    {
      if ( !dword_86CD40 )
        dword_86CD40 = 1;
      cSofdec::loadMvFrmFx(this, this->Sofdec_handle_8, v7);
      qmemcpy(&this->Sofdec_FrmObj_88, v7, sizeof(this->Sofdec_FrmObj_88));
      mwPlyRelCurFrm((char *)this->Sofdec_handle_8);
    }
    Stat = mwPlyGetStat((_DWORD *)this->Sofdec_handle_8);
    if ( Stat == 2 )
    {
      pG->Flags_STATUS_0_501C[0] |= STA_MOVIE2_ON;
      if ( (this->flags_0 & 0x400) == 0 && this->Sofdec_FrmObj_88.fno >= 2 )
      {
        pG->Flags_SYSTEM_0_54 &= ~SYS_SCREEN_STOP;
        this->unk_80 = 2;
        return 1;
      }
    }
    else if ( Stat == 3 || Stat == 4 )
    {
      flags_0 = this->flags_0;
      if ( (flags_0 & 0x400) != 0 && (flags_0 & 0x1000) == 0 )
        goto LABEL_24;
      v3 = (flags_0 & 0x2000) == 0;
      goto LABEL_23;
    }
    this->unk_80 = Stat;
    return 1;
  }
  v2 = this->flags_0 | 0x20;
  this->flags_0 = v2;
  if ( (v2 & 0x400) != 0 && (v2 & 0x1000) == 0 )
    goto LABEL_24;
  v3 = (v2 & 0x2000) == 0;
LABEL_23:
  if ( !v3 )
LABEL_24:
    pG->Flags_SYSTEM_0_54 |= SYS_SCREEN_STOP;
  return 0;
}
// 86CD40: using guessed type int dword_86CD40;

//======================================================================
// cSofdec::draw
// FO: 0x002CCEF0 | RVA: 0x002CDAF0 | VA: 0x006CDAF0 | address: VERIFIED
// 1.1.0 FO: 0x002CD650 | RVA: 0x002CE250 | VA: 0x006CE250 | code: same
// called by: cSofdec::Move, cSofdec::Move_unused, cSofdec::ThreadMove
//======================================================================
void __thiscall cSofdec::draw(cSofdec *this)
{
  bool v2; // zf
  uint32_t v3; // eax
  int i; // esi
  int v5[5]; // [esp+10h] [ebp-18h] BYREF

  if ( this->unk_80 >= 2 )
  {
    AddOtDirect(OT_TYPE_SCREEN, data, (OT_FUNC *)cSofdec::drawTex_maybe, 6u, 0x1000u, 0.0, 0);
    if ( this->is_inited_17C == 1 && this->Sofdec_FrmObj_88.fno >= 2 )
    {
      systemVISetBlack(0);
      this->is_inited_17C = 0;
      FadeKillAll();
    }
    v2 = (this->flags_0 & 0x400) == 0;
    this->last_drawn_frame_18E = this->Sofdec_FrmObj_88.fno;
    if ( v2 )
    {
      if ( IsSubtitleOn() && mwPlyGetSubtitle((int *)this->Sofdec_handle_8, this->subtitle_string, 0x10, v5) )
      {
        if ( !byte_86CFEE )
        {
          v3 = strtol(this->subtitle_string, 0, 0);
          MessageControl::MesSet(
            &cMesCtrl,
            v3,
            0x64,
            0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D,
            0x1001054u,
            0,
            0,
            2);
          byte_86CFEE = 1;
        }
      }
      else
      {
        for ( i = 0; i < 0x10; ++i )
          MessageControl::Delete(&cMesCtrl, i);
        byte_86CFEE = 0;
      }
    }
  }
}
// 86CC70: using guessed type float data[7][4];
// 86CFEE: using guessed type char byte_86CFEE;

//======================================================================
// cSofdec::Move
// FO: 0x002CD080 | RVA: 0x002CDC80 | VA: 0x006CDC80 | address: VERIFIED
// 1.1.0 FO: 0x002CD7E0 | RVA: 0x002CE3E0 | VA: 0x006CE3E0 | code: same
// called by: cSofdec::ThreadMove_0
//======================================================================
bool __thiscall cSofdec::Move(cSofdec *this)
{
  if ( dword_86CD48 )
  {
    if ( dword_86CD48 > 0 )
      ++dword_86CD48;
  }
  else if ( cSofdec::appMain(this) )
  {
    cSofdec::draw(this);
  }
  else
  {
    FadeSet(FADE_NO_ROOM, 0, 0xFF000000, 0, 0, 0);
    SceSleep(1u);
    ++dword_86CD48;
    cSofdec::finishMovie(this);
  }
  if ( dword_86CD48 <= 0xA )
    return 0;
  dword_86CD48 = 0;
  FadeSet(FADE_NO_ROOM, 0xFF000000, 0, 0xAu, 0, 0x80000000);
  return 1;
}
// 86CD48: using guessed type int dword_86CD48;

//======================================================================
// cSofdec::Move_unused
// FO: 0x002CD150 | RVA: 0x002CDD50 | VA: 0x006CDD50 | address: VERIFIED
// 1.1.0 FO: 0x002CD8B0 | RVA: 0x002CE4B0 | VA: 0x006CE4B0 | code: same
// GameCube name: cSofdec::Move
// called by: nobody found
//======================================================================
bool __thiscall cSofdec::Move_unused(cSofdec *this)
{
  bool v2; // bl

  v2 = cSofdec::appMain(this);
  cSofdec::draw(this);
  if ( v2 )
    return 0;
  cSofdec::finishMovie2(this);
  return 1;
}

//======================================================================
// cSofdec::ThreadMove_0
// FO: 0x002CD180 | RVA: 0x002CDD80 | VA: 0x006CDD80 | address: VERIFIED
// 1.1.0 FO: 0x002CD8E0 | RVA: 0x002CE4E0 | VA: 0x006CE4E0 | code: same
// GameCube name: cSofdec::ThreadMove
// address taken by: cSofdec::initSub
//======================================================================
void __cdecl __noreturn cSofdec::ThreadMove_0(cSofdec *pThis)
{
  if ( cSofdec::initWork(pThis, pThis->movie_path_191) )
  {
    cSofdec::initApp(pThis, pThis->movie_path_191);
    cSofdec::startApp(pThis);
    pG->Flags_STATUS_0_501C[0] |= STA_MOVIE_ON;
    cSofdec::initSync(pThis);
    InitializeSofdecSystem();
    while ( !cSofdec::Move(pThis) )
      TaskSleep(1u);
  }
  if ( (pThis->flags_0 & 0x400) == 0 )
    TaskSignal(0);
  TaskExit();
}

//======================================================================
// cSofdec::ThreadMove
// FO: 0x002CD220 | RVA: 0x002CDE20 | VA: 0x006CDE20 | address: VERIFIED
// 1.1.0 FO: 0x002CD980 | RVA: 0x002CE580 | VA: 0x006CE580 | code: same
// address taken by: cSofdec::initSub0
//======================================================================
void __cdecl __noreturn cSofdec::ThreadMove(cSofdec *pThis)
{
  bool v1; // bl

  if ( cSofdec::initWork(pThis, pThis->movie_path_191) )
  {
    cSofdec::initApp(pThis, pThis->movie_path_191);
    cSofdec::startApp(pThis);
    pG->Flags_STATUS_0_501C[0] |= STA_MOVIE_ON;
    cSofdec::initSync(pThis);
    while ( 1 )
    {
      v1 = cSofdec::appMain(pThis);
      cSofdec::draw(pThis);
      if ( !v1 )
        break;
      TaskSleep(1u);
    }
    cSofdec::finishMovie2(pThis);
  }
  if ( (pThis->flags_0 & 0x400) == 0 )
    TaskSignal(0);
  TaskExit();
}

//======================================================================
// cSofdec::initSub
// FO: 0x002CD2D0 | RVA: 0x002CDED0 | VA: 0x006CDED0 | address: VERIFIED
// 1.1.0 FO: 0x002CDA30 | RVA: 0x002CE630 | VA: 0x006CE630 | code: same
// called by: cSofdec::Initialize, cSofdec::Initialize_1_unused, cSofdec::Initialize_2_unused
//======================================================================
bool __thiscall cSofdec::initSub(cSofdec *this, char *fname, uint32_t flag)
{
  bool result; // al

  if ( (pG->Flags_STATUS_0_501C[0] & STA_MOVIE_ON) != 0 )
    return 0;
  this->flags_0 = flag | 1;
  _snprintf(this->movie_path_191, 0x20u, "%s", fname);
  if ( (flag & 0x200) != 0 )
  {
    result = cSofdec::initWork(this, fname);
    if ( !result )
      return result;
    cSofdec::initApp(this, this->movie_path_191);
    cSofdec::startApp(this);
    pG->Flags_STATUS_0_501C[0] |= STA_MOVIE_ON;
    cSofdec::initSync(this);
  }
  else
  {
    if ( (flag & 0x400) == 0 )
      TaskSuspend(0);
    if ( (this->flags_0 & 0x400) != 0 )
    {
      if ( TaskStatus(3u) )
      {
        dword_86CD48 = 0;
        FadeKillAll();
        TaskKill_0(3u);
      }
      TaskExec(3u, (TASK_FUNC)cSofdec::ThreadMove_0, this);
    }
    else
    {
      TaskExec(1u, (TASK_FUNC)cSofdec::ThreadMove_0, this);
    }
  }
  if ( HIBYTE(pG->curRoomId_4FAC) >= 5u )
    SndAllStopMovie();
  else
    SndAllStop();
  return 1;
}
// 86CD48: using guessed type int dword_86CD48;

//======================================================================
// cSofdec::initSub0
// FO: 0x002CD430 | RVA: 0x002CE030 | VA: 0x006CE030 | address: VERIFIED
// 1.1.0 FO: 0x002CDB90 | RVA: 0x002CE790 | VA: 0x006CE790 | code: same
// called by: cSofdec::Initialize_0
//======================================================================
bool __thiscall cSofdec::initSub0(cSofdec *this, char *fname, uint32_t flag)
{
  bool result; // al

  if ( (pG->Flags_STATUS_0_501C[0] & STA_MOVIE_ON) != 0 )
    return 0;
  this->flags_0 = flag | 1;
  _snprintf(this->movie_path_191, 0x20u, "%s", fname);
  if ( (flag & 0x200) != 0 )
  {
    result = cSofdec::initWork(this, fname);
    if ( !result )
      return result;
    cSofdec::initApp(this, this->movie_path_191);
    cSofdec::startApp(this);
    pG->Flags_STATUS_0_501C[0] |= STA_MOVIE_ON;
    cSofdec::initSync(this);
  }
  else
  {
    if ( (flag & 0x400) == 0 )
      TaskSuspend(0);
    if ( (this->flags_0 & 0x400) != 0 )
      TaskExec(3u, (TASK_FUNC)cSofdec::ThreadMove, this);
    else
      TaskExec(1u, (TASK_FUNC)cSofdec::ThreadMove, this);
  }
  if ( HIBYTE(pG->curRoomId_4FAC) >= 5u )
    SndAllStopMovie();
  else
    SndAllStop();
  return 1;
}

//======================================================================
// cSofdec::Initialize
// FO: 0x002CD560 | RVA: 0x002CE160 | VA: 0x006CE160 | address: VERIFIED
// 1.1.0 FO: 0x002CDCC0 | RVA: 0x002CE8C0 | VA: 0x006CE8C0 | code: same
// called by: EventMgr::EvtReadExec, EventMgr::EvtReadExecEx, EventMgr::EvtReadExecFadeCnt, EyeOfAdaResult, R120Event, R214_elevatorPrompt_46B4F0, R239_elevatorPrompt_5BC510, R500_InitializeCutsceneSequence (+10 more)
//======================================================================
bool __thiscall cSofdec::Initialize(cSofdec *this, char *fname, uint32_t flag)
{
  return cSofdec::initSub(this, fname, flag);
}

//======================================================================
// cSofdec::Initialize_0
// FO: 0x002CD570 | RVA: 0x002CE170 | VA: 0x006CE170 | address: VERIFIED
// 1.1.0 FO: 0x002CDCD0 | RVA: 0x002CE8D0 | VA: 0x006CE8D0 | code: same
// GameCube name: cSofdec::Initialize
// called by: EventMgr::EvtReadExec_BlackOut
//======================================================================
bool __thiscall cSofdec::Initialize_0(cSofdec *this, char *fname, uint32_t flag)
{
  return cSofdec::initSub_0(this, fname, flag);
}

//======================================================================
// cSofdec::Initialize_1_unused
// FO: 0x002CD580 | RVA: 0x002CE180 | VA: 0x006CE180 | address: VERIFIED
// 1.1.0 FO: 0x002CDCE0 | RVA: 0x002CE8E0 | VA: 0x006CE8E0 | code: same
// called by: nobody found
//======================================================================
bool __thiscall cSofdec::Initialize_1_unused(cSofdec *this, cString *fname, uint32_t flag)
{
  char *v4; // eax

  v4 = cString::c_str(fname);
  return cSofdec::initSub(this, v4, flag);
}

//======================================================================
// cSofdec::Initialize_2_unused
// FO: 0x002CD5B0 | RVA: 0x002CE1B0 | VA: 0x006CE1B0 | address: VERIFIED
// 1.1.0 FO: 0x002CDD10 | RVA: 0x002CE910 | VA: 0x006CE910 | code: same
// called by: nobody found
//======================================================================
bool __thiscall cSofdec::Initialize_2_unused(cSofdec *this, uint16_t file_no, uint32_t flag)
{
  return cSofdec::initSub(this, (char *)FileTbl[file_no].path, flag);
}

//======================================================================
// dynInit_flt_86CD4C_plusPi_6FE3A0
// FO: 0x006FD7A0 | RVA: 0x006FE3A0 | VA: 0x00AFE3A0 | address: VERIFIED
// 1.1.0 FO: 0x006FEAF0 | RVA: 0x006FF6F0 | VA: 0x00AFF6F0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_86CD4C_plusPi_6FE3A0()
{
  flt_86CD4C = flt_8148F8 + 3.141592741012573;
}
// 8148F8: using guessed type float flt_8148F8;
// 86CD4C: using guessed type float flt_86CD4C;

