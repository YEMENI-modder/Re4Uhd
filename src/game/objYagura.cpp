// game/objYagura.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 32 | FO 0x0033DA00 .. 0x0033E2C0

#include "bio4.h"

// ---- Globals used only by this file ----
void (__cdecl *ObjYagura_R0_move_tbl[1])(cObjYagura *pObj) = { &objYagura_R0_Set };

//======================================================================
// cObjYagura::move
// FO: 0x0033DA00 | RVA: 0x0033E600 | VA: 0x0073E600 | address: VERIFIED
// 1.1.0 FO: 0x0033E8F0 | RVA: 0x0033F4F0 | VA: 0x0073F4F0 | code: same
// called by: nobody found
//======================================================================
void __thiscall cObjYagura::move(cObjYagura *this)
{
  ObjYagura_R0_move_tbl[this->r_no_0_FC](this);
}

//======================================================================
// objYagura_R0_Set
// FO: 0x0033DA20 | RVA: 0x0033E620 | VA: 0x0073E620 | address: VERIFIED
// 1.1.0 FO: 0x0033E910 | RVA: 0x0033F510 | VA: 0x0073F510 | code: same
// called by: nobody found
//======================================================================
void __cdecl objYagura_R0_Set(cObjYagura *pObj)
{
  if ( pObj->Motion_1D8.fcvDataPtr_0 )
  {
    if ( MotionMove(pObj, 0) )
      pObj->Motion_1D8.fcvDataPtr_0 = 0;
  }
  else
  {
    pObj->matUpdate(pObj);
  }
}

//======================================================================
// cObjYagura::setMotionVib
// FO: 0x0033DA70 | RVA: 0x0033E670 | VA: 0x0073E670 | address: VERIFIED
// 1.1.0 FO: 0x0033E960 | RVA: 0x0033F560 | VA: 0x0073F560 | code: same
// called by: R224Init
//======================================================================
void __thiscall cObjYagura::setMotionVib(cObjYagura *this, uint16_t *mot_vib)
{
  this->Mot_vib_34C = mot_vib;
}

//======================================================================
// cObjYagura::setVib
// FO: 0x0033DA90 | RVA: 0x0033E690 | VA: 0x0073E690 | address: VERIFIED
// 1.1.0 FO: 0x0033E980 | RVA: 0x0033F580 | VA: 0x0073F580 | code: same
// called by: em2b_R1_BaseAtk
//======================================================================
void __thiscall cObjYagura::setVib(cObjYagura *this)
{
  uint16_t *Mot_vib_34C; // eax

  Mot_vib_34C = this->Mot_vib_34C;
  if ( Mot_vib_34C )
    MotionSetCore(this, &this->Motion_1D8, Mot_vib_34C, 0, 0, (MOTION_FLAGS_mb)0, 0.0, 0);
}

//======================================================================
// SetYagura
// FO: 0x0033DAD0 | RVA: 0x0033E6D0 | VA: 0x0073E6D0 | address: VERIFIED
// 1.1.0 FO: 0x0033E9C0 | RVA: 0x0033F5C0 | VA: 0x0073F5C0 | code: same
// called by: R224Init
//======================================================================
cObjYagura *__cdecl SetYagura(cModelData *bin, uint32_t tpl, Vec *pPos, Vec *pAng)
{
  cObjYagura *v4; // eax
  cObjYagura *v5; // esi
  float y; // edx
  float z; // eax
  Vec a4; // [esp+34h] [ebp-1Ch] BYREF
  Vec a5; // [esp+40h] [ebp-10h] BYREF

  v4 = (cObjYagura *)cManager_cObj_::create(&ObjMgr, 0x39);
  v5 = v4;
  if ( !v4 )
    return 0;
  if ( !cModel::modelInit(v4, bin, tpl) )
  {
    cLog::err_nullsubver(0, 0, "SetLadder() failed.");
    cObjMgr::destroy(&ObjMgr, v5);
    return 0;
  }
  a4.x = 0.0;
  a4.y = 0.0;
  a4.z = 0.0;
  a5.x = 5000.0;
  a5.y = 5000.0;
  a5.z = 5000.0;
  cLightInfo::init2(&v5->LightInfo_164, 0, 1, &a4, &a5, 0x10u);
  cAtariInfo::init0(&v5->atari_2B4, 0.0, 1000.0, -700.0, 350.0, 700.0, 700.0, 1000.0, 0, 2u, 0);
  v5->atari_2B4.m_flag_1A &= ~0x100u;
  v5->atari_2B4.m_flag_1A &= ~0x200u;
  if ( pPos )
  {
    v5->pos_94 = *pPos;
  }
  else
  {
    v5->pos_94.x = 0.0;
    v5->pos_94.y = 0.0;
    v5->pos_94.z = 0.0;
  }
  y = v5->pos_94.y;
  z = v5->pos_94.z;
  v5->pos_old_110.x = v5->pos_94.x;
  v5->pos_old_110.y = y;
  v5->pos_old_110.z = z;
  if ( pAng )
  {
    v5->ang_A0 = *pAng;
  }
  else
  {
    v5->ang_A0.x = 0.0;
    v5->ang_A0.y = 0.0;
    v5->ang_A0.z = 0.0;
  }
  v5->Mot_vib_34C = 0;
  *(_DWORD *)&v5->r_no_0_FC = 0;
  return v5;
}

//======================================================================
// isLanguage_9_33E8F0
// FO: 0x0033DCF0 | RVA: 0x0033E8F0 | VA: 0x0073E8F0 | address: VERIFIED
// 1.1.0 FO: 0x0033EBE0 | RVA: 0x0033F7E0 | VA: 0x0073F7E0 | code: changed
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
//======================================================================
// Check if system language is Korean (language ID 9)
bool isLanguage_9_33E8F0()
{
  return pSys->language_8 == 9;
}

//======================================================================
// uiActive_Get_mb
// FO: 0x0033DD00 | RVA: 0x0033E900 | VA: 0x0073E900 | address: VERIFIED
// 1.1.0 FO: 0x0033EBF0 | RVA: 0x0033F7F0 | VA: 0x0073F7F0 | code: same
// called by: nobody found
//======================================================================
char uiActive_Get_mb()
{
  return uiActive;
}
// 806F39: using guessed type char uiActive;

//======================================================================
// R500_InitializeParams
// FO: 0x0033DD10 | RVA: 0x0033E910 | VA: 0x0073E910 | address: VERIFIED
// 1.1.0 FO: 0x0033EC00 | RVA: 0x0033F800 | VA: 0x0073F800 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: graphics_menu
//======================================================================
_DWORD *__thiscall R500_InitializeParams(_DWORD *this)
{
  _DWORD *result; // eax

  result = this;
  *this = 0x500;
  this[1] = 0x2D0;
  this[2] = 0;
  this[3] = 1;
  this[4] = 1;
  this[5] = 0;
  this[6] = 2;
  this[7] = 1;
  this[8] = 0;
  this[9] = 1;
  this[0xA] = 4;
  this[0xB] = 0x10;
  this[0xC] = 0x3C;
  this[0xD] = 0;
  this[0xE] = 0xFF;
  this[0xF] = 0;
  this[0x10] = 0;
  this[0x11] = 0xFFFFFFFF;
  return result;
}

//======================================================================
// Fade_getActiveBits_33E9A0
// FO: 0x0033DDA0 | RVA: 0x0033E9A0 | VA: 0x0073E9A0 | address: VERIFIED
// 1.1.0 FO: 0x0033EC90 | RVA: 0x0033F890 | VA: 0x0073F890 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int __cdecl Fade_getActiveBits_33E9A0(int a1)
{
  return Fade[a1].be_flg_18 & 3;
}

//======================================================================
// wrap_CountDown_save_33E9C0
// FO: 0x0033DDC0 | RVA: 0x0033E9C0 | VA: 0x0073E9C0 | address: VERIFIED
// 1.1.0 FO: 0x0033ECB0 | RVA: 0x0033F8B0 | VA: 0x0073F8B0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void __thiscall wrap_CountDown_save_33E9C0(char *this)
{
  CountDown::save((CountDown *)(this + 0x98), (COUNT_DOWN_SAVE *)(this + 0xAC));
}

//======================================================================
// cEm_load_countdown_data
// FO: 0x0033DDE0 | RVA: 0x0033E9E0 | VA: 0x0073E9E0 | address: VERIFIED
// 1.1.0 FO: 0x0033ECD0 | RVA: 0x0033F8D0 | VA: 0x0073F8D0 | code: same
// called by: nobody found
//======================================================================
// cEm structure: Load countdown data at offset 0x98
void __thiscall cEm_load_countdown_data(cEm *cEm_obj)
{
  CountDown::load((CountDown *)&cEm_obj->pos_94.y, (COUNT_DOWN_SAVE *)&cEm_obj->scale_AC);
}

//======================================================================
// Concurrency::details::_ReaderWriterLock::_ReaderWriterLock
// FO: 0x0033DE00 | RVA: 0x0033EA00 | VA: 0x0073EA00 | address: VERIFIED
// 1.1.0 FO: 0x0033ECF0 | RVA: 0x0033F8F0 | VA: 0x0073F8F0 | code: same
// called by: nobody found
//======================================================================
Concurrency::details::_ReaderWriterLock *__thiscall Concurrency::details::_ReaderWriterLock::_ReaderWriterLock(
        Concurrency::details::_ReaderWriterLock *this)
{
  *(_DWORD *)this = 0;
  *((_DWORD *)this + 1) = 0;
  return this;
}

//======================================================================
// copy1Fields_33EA30
// FO: 0x0033DE30 | RVA: 0x0033EA30 | VA: 0x0073EA30 | address: VERIFIED
// 1.1.0 FO: 0x0033ED20 | RVA: 0x0033F920 | VA: 0x0073F920 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
char __thiscall copy1Fields_33EA30(_BYTE *this, char a2)
{
  char result; // al

  result = a2;
  this[0x7A] = a2;
  return result;
}

//======================================================================
// field_set_0x911_33EA40
// FO: 0x0033DE40 | RVA: 0x0033EA40 | VA: 0x0073EA40 | address: VERIFIED
// 1.1.0 FO: 0x0033ED30 | RVA: 0x0033F930 | VA: 0x0073F930 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
char __thiscall field_set_0x911_33EA40(_BYTE *this, char a2)
{
  *(this + 0x911) = a2;
  return a2;
}

//======================================================================
// set_g_MOUSE_SENS_33EA60
// FO: 0x0033DE60 | RVA: 0x0033EA60 | VA: 0x0073EA60 | address: VERIFIED
// 1.1.0 FO: 0x0033ED50 | RVA: 0x0033F950 | VA: 0x0073F950 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
char __cdecl set_g_MOUSE_SENS_33EA60(char a1)
{
  g_MOUSE_SENS = a1;
  return a1;
}
// 82CA29: using guessed type char g_MOUSE_SENS;

//======================================================================
// GetMouseSens_maybe
// FO: 0x0033DE70 | RVA: 0x0033EA70 | VA: 0x0073EA70 | address: VERIFIED
// 1.1.0 FO: 0x0033ED60 | RVA: 0x0033F960 | VA: 0x0073F960 | code: same
// called by: nobody found
//======================================================================
char GetMouseSens_maybe()
{
  return g_MOUSE_SENS;
}
// 82CA29: using guessed type char g_MOUSE_SENS;

//======================================================================
// get_byte_E2286B_33EA80
// FO: 0x0033DE80 | RVA: 0x0033EA80 | VA: 0x0073EA80 | address: VERIFIED
// 1.1.0 FO: 0x0033ED70 | RVA: 0x0033F970 | VA: 0x0073F970 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
char get_byte_E2286B_33EA80()
{
  return byte_E2286B;
}
// E2286B: using guessed type char byte_E2286B;

//======================================================================
// cQloc::a_73F980
// FO: 0x0033DE90 | RVA: 0x0033EA90 | VA: 0x0073EA90 | address: VERIFIED
// 1.1.0 FO: 0x0033ED80 | RVA: 0x0033F980 | VA: 0x0073F980 | code: same
// called by: KeyboardRemapHandler
//======================================================================
void __thiscall cQloc::a_73F980(cQloc *this, uint8_t a2)
{
  cQlocKeyboard *keyboard_4; // ecx

  if ( this->mouse_0 )
    this->mouse_0->field_7A = a2;
  keyboard_4 = this->keyboard_4;
  if ( keyboard_4 )
    keyboard_4->field_911 = a2;
}

//======================================================================
// sub_33EAC0
// FO: 0x0033DEC0 | RVA: 0x0033EAC0 | VA: 0x0073EAC0 | address: VERIFIED
// 1.1.0 FO: 0x0033EDB0 | RVA: 0x0033F9B0 | VA: 0x0073F9B0 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
float *__thiscall sub_33EAC0(float *this, float a2, float a3, float a4, float a5, char a6)
{
  *this = a2;
  *((_BYTE *)this + 0x10) = a6;
  *(this + 1) = a3;
  *(this + 2) = a4;
  *(this + 3) = a5;
  return this;
}

//======================================================================
// cEm_check_buffer_condition
// FO: 0x0033DEF0 | RVA: 0x0033EAF0 | VA: 0x0073EAF0 | address: VERIFIED
// 1.1.0 FO: 0x0033EDE0 | RVA: 0x0033F9E0 | VA: 0x0073F9E0 | code: same
// called by: nobody found
//======================================================================
// cEm structure: Check buffer condition using offsets 0xAC and 0xF0
bool __thiscall cEm_check_buffer_condition(cEm *cEm_obj)
{
  return *((char *)&cEm_obj->mtx_C4[2][3] + LOBYTE(cEm_obj->scale_AC.x)) == LODWORD(cEm_obj->ang_A0.z) - 1;
}

//======================================================================
// timer178_set_33EB20
// FO: 0x0033DF20 | RVA: 0x0033EB20 | VA: 0x0073EB20 | address: VERIFIED
// 1.1.0 FO: 0x0033EE10 | RVA: 0x0033FA10 | VA: 0x0073FA10 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void __thiscall timer178_set_33EB20(float *this, int a2)
{
  float v2; // [esp+0h] [ebp-4h]

  v2 = (float)a2;
  *(this + 0x5E) = v2;
  if ( a2 > 1 )
    *(this + 0x5E) = v2 + 1.0 - pG->deltaTime_70;
}

//======================================================================
// timer178_tick_33EB70
// FO: 0x0033DF70 | RVA: 0x0033EB70 | VA: 0x0073EB70 | address: VERIFIED
// 1.1.0 FO: 0x0033EE60 | RVA: 0x0033FA60 | VA: 0x0073FA60 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int __thiscall timer178_tick_33EB70(float *this)
{
  if ( *(this + 0x5E) > 0.0 )
    *(this + 0x5E) = *(this + 0x5E) - pG->deltaTime_70;
  return (int)*(this + 0x5E);
}

//======================================================================
// copy1Fields_33EBB0
// FO: 0x0033DFB0 | RVA: 0x0033EBB0 | VA: 0x0073EBB0 | address: VERIFIED
// 1.1.0 FO: 0x0033EEA0 | RVA: 0x0033FAA0 | VA: 0x0073FAA0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
char __thiscall copy1Fields_33EBB0(_BYTE *this, char a2)
{
  char result; // al

  result = a2;
  this[0x84] = a2;
  return result;
}

//======================================================================
// clear2Fields_33EBD0
// FO: 0x0033DFD0 | RVA: 0x0033EBD0 | VA: 0x0073EBD0 | address: VERIFIED
// 1.1.0 FO: 0x0033EEC0 | RVA: 0x0033FAC0 | VA: 0x0073FAC0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int __thiscall clear2Fields_33EBD0(_DWORD *this)
{
  *(this + 0x58) = 0;
  *(this + 0x5A) = 0;
  return 0;
}

//======================================================================
// menuStack_push_33EBF0
// FO: 0x0033DFF0 | RVA: 0x0033EBF0 | VA: 0x0073EBF0 | address: VERIFIED
// 1.1.0 FO: 0x0033EEE0 | RVA: 0x0033FAE0 | VA: 0x0073FAE0 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
//======================================================================
uint32_t __thiscall menuStack_push_33EBF0(_DWORD *this, int a2)
{
  this[++this[0x5C] + 0x2C] = a2;
  return SndCall(0, 0x36u, 0, 0, 0, 0);
}

//======================================================================
// sub_33EC30
// FO: 0x0033E030 | RVA: 0x0033EC30 | VA: 0x0073EC30 | address: VERIFIED
// 1.1.0 FO: 0x0033EF20 | RVA: 0x0033FB20 | VA: 0x0073FB20 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
char __thiscall sub_33EC30(_DWORD *this, int a2)
{
  int v2; // eax
  bool v3; // zf
  void (__cdecl **v4)(int); // eax

  v2 = *(this + 0x5C);
  v3 = *(this + v2 + 0x2C) == 0;
  v4 = (void (__cdecl **)(int))(this + v2 + 0x2C);
  if ( v3 )
    return 0;
  (*v4)(a2);
  return 1;
}

//======================================================================
// uses_UI_getRenderParam1_SetupFadeTransition_33EC70
// FO: 0x0033E070 | RVA: 0x0033EC70 | VA: 0x0073EC70 | address: VERIFIED
// 1.1.0 FO: 0x0033EF60 | RVA: 0x0033FB60 | VA: 0x0073FB60 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
// Cleanup UI render parameters and decrement counter
int __thiscall uses_UI_getRenderParam1_SetupFadeTransition_33EC70(_DWORD *this, int a2)
{
  int v3; // eax
  float *RenderParam1; // edi
  int result; // eax

  v3 = this[0x29];
  if ( v3 != 0xFFFFFFFF )
  {
    RenderParam1 = UI_getRenderParam1(v3);
    SetupFadeTransition((int)RenderParam1, 2, 1, 0, 0);
    Audio_Function_580970((int)RenderParam1);
    this[0x29] = 0xFFFFFFFF;
  }
  result = this[0x5C];
  *((_BYTE *)this + result + 0xF0) = 0;
  --this[0x5C];
  return result;
}

//======================================================================
// field_set_0x58_33ECE0
// FO: 0x0033E0E0 | RVA: 0x0033ECE0 | VA: 0x0073ECE0 | address: VERIFIED
// 1.1.0 FO: 0x0033EFD0 | RVA: 0x0033FBD0 | VA: 0x0073FBD0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int __thiscall field_set_0x58_33ECE0(_DWORD *this, unsigned __int8 a2)
{
  *(this + 0x58) = a2;
  return a2;
}

//======================================================================
// get_bool_this_160_33FBF0
// FO: 0x0033E100 | RVA: 0x0033ED00 | VA: 0x0073ED00 | address: VERIFIED
// 1.1.0 FO: 0x0033EFF0 | RVA: 0x0033FBF0 | VA: 0x0073FBF0 | code: same
// called by: nobody found
//======================================================================
char __thiscall get_bool_this_160_33FBF0(_BYTE *this)
{
  return *(this + 0x160);
}

//======================================================================
// cEm_ProcessNextFrame
// FO: 0x0033E110 | RVA: 0x0033ED10 | VA: 0x0073ED10 | address: VERIFIED
// 1.1.0 FO: 0x0033F000 | RVA: 0x0033FC00 | VA: 0x0073FC00 | code: same
// called by: controllerMenu_createTexts_34E280, controller_menu, gamepad_menu, graphics_menu, keyboard_remap_menu, mouse_menu, retry_load_menu, top_menu
//======================================================================
uint32_t __thiscall cEm_ProcessNextFrame(cEm *pEmObject)
{
  float v2; // eax
  float v3; // edx
  cModelInfo *pShadowModelInfo_160; // eax
  float v5; // edx
  int v6; // edx

  if ( (int)--pEmObject->pShadowModelInfo_160 < 0 )
  {
    v2 = pEmObject->LightInfo_164.mat_0[0][2];
    pEmObject->pShadowModelInfo_160 = (cModelInfo *)(LODWORD(v2) - 1);
    v3 = pEmObject->LightInfo_164.mat_0[0][0];
    if ( SLODWORD(v3) < SLODWORD(v2) )
      LODWORD(pEmObject->LightInfo_164.mat_0[0][1]) = LODWORD(v2) - LODWORD(v3);
  }
  pShadowModelInfo_160 = pEmObject->pShadowModelInfo_160;
  v5 = pEmObject->LightInfo_164.mat_0[0][1];
  if ( (int)pShadowModelInfo_160 <= SLODWORD(v5) )
  {
    v6 = LODWORD(v5) - 1;
    LODWORD(pEmObject->LightInfo_164.mat_0[0][1]) = v6;
    if ( v6 < 0 )
      pEmObject->LightInfo_164.mat_0[0][1] = 0.0;
  }
  if ( *((_DWORD *)&pEmObject->Wall_norm_11C.y + (_DWORD)pShadowModelInfo_160) == LODWORD(pEmObject->pos_94.x) )
  {
    do
    {
      pShadowModelInfo_160 = (cModelInfo *)((char *)pShadowModelInfo_160 + 0xFFFFFFFF);
      pEmObject->pShadowModelInfo_160 = pShadowModelInfo_160;
      if ( (int)pShadowModelInfo_160 < 0 )
      {
        pShadowModelInfo_160 = (cModelInfo *)(LODWORD(pEmObject->LightInfo_164.mat_0[0][2]) - 1);
        pEmObject->pShadowModelInfo_160 = pShadowModelInfo_160;
      }
    }
    while ( *((_DWORD *)&pEmObject->Wall_norm_11C.y + (int)pEmObject->pShadowModelInfo_160) == LODWORD(pEmObject->pos_94.x) );
  }
  return SndCall(0, 0x34u, 0, 0, 0, 0);
}

//======================================================================
// UpdateSoundSequencer
// FO: 0x0033E1E0 | RVA: 0x0033EDE0 | VA: 0x0073EDE0 | address: VERIFIED
// 1.1.0 FO: 0x0033F0D0 | RVA: 0x0033FCD0 | VA: 0x0073FCD0 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: controllerMenu_createTexts_34E280, controller_menu, gamepad_menu, graphics_menu, keyboard_remap_menu, mouse_menu, retry_load_menu, top_menu
//======================================================================
uint32_t __thiscall UpdateSoundSequencer(_DWORD *this)
{
  int v1; // edx
  int v2; // eax
  int v3; // edx
  int v4; // eax

  v1 = this[0x5B];
  if ( ++this[0x58] == v1 )
  {
    this[0x58] = 0;
    if ( this[0x59] < v1 )
      this[0x5A] = 0;
  }
  v2 = this[0x58];
  if ( this[v2 + 0x48] == this[0x25] )
  {
    do
    {
      this[0x58] = ++v2;
      if ( v2 == v1 )
      {
        v2 = 0;
        this[0x58] = 0;
        if ( this[0x59] < v1 )
          this[0x5A] = 0;
      }
    }
    while ( this[this[0x58] + 0x48] == this[0x25] );
  }
  v3 = this[0x59];
  v4 = this[0x58];
  if ( v4 >= v3 + this[0x5A] )
    this[0x5A] = v4 - v3 + 1;
  return SndCall(0, 0x34u, 0, 0, 0, 0);
}

//======================================================================
// uses_IsAsianLanguage_33EEC0
// FO: 0x0033E2C0 | RVA: 0x0033EEC0 | VA: 0x0073EEC0 | address: VERIFIED
// 1.1.0 FO: 0x0033F1B0 | RVA: 0x0033FDB0 | VA: 0x0073FDB0 | code: changed
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
uint8_t __cdecl uses_IsAsianLanguage_33EEC0(_BYTE *a1)
{
  uint8_t result; // al

  result = pSys->language_8;
  switch ( result )
  {
    case 0u:
      *a1 = 0x6A;
      return result;
    case 1u:
LABEL_14:
      *a1 = 0x65;
      return result;
    case 2u:
      goto LABEL_16;
    case 3u:
      *a1 = 0x67;
      return result;
    case 4u:
      *a1 = 0x66;
      return result;
    case 5u:
      *a1 = 0x73;
      return (unsigned __int8)a1;
    case 8u:
      *a1 = 0x69;
      return result;
    case 9u:
      goto LABEL_14;
  }
  result = IsAsianLanguage();
  if ( result )
  {
LABEL_16:
    *a1 = 0x65;
    return (unsigned __int8)a1;
  }
  return result;
}

