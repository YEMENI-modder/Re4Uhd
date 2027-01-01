// Hap/cQloc.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 30 | FO 0x00562500 .. 0x00565020

#include "bio4.h"

// ---- Globals used only by this file ----
__int128 MouseTransformed = 0LL; // weak | EXE VA 0x00BA3E40 (1.1.0: 0x00BA4BE0) VERIFIED
_UNKNOWN unk_7B9E5C; // weak | EXE VA 0x00BB939C (1.1.0: 0x00BB9E5C) VERIFIED
_UNKNOWN unk_7BA064; // weak | EXE VA 0x00BB95A4 (1.1.0: 0x00BBA064) VERIFIED
const IID IID_IDirectInput8A = { 3212410928u, 18490u, 19874u, { 170u, 153u, 93u, 100u, 237u, 54u, 151u, 0u } }; // idb | EXE VA 0x00BBA58C (1.1.0: 0x00BBB04C) LIKELY
GUID CLSID_GUID_SysMouse = { 1864182624u, 54688u, 4559u, { 191u, 199u, 68u, 69u, 83u, 84u, 0u, 0u } }; // EXE VA 0x00BBA6EC (1.1.0: 0x00BBB1AC) LIKELY
GUID CLSID_GUID_SysKeyboard = { 1864182625u, 54688u, 4559u, { 191u, 199u, 68u, 69u, 83u, 84u, 0u, 0u } }; // EXE VA 0x00BBA6FC (1.1.0: 0x00BBB1BC) LIKELY
float flt_E224C4[]; // weak | EXE VA 0x0121EC44 (1.1.0: 0x012224C4) VERIFIED
float flt_E224C8[]; // weak | EXE VA 0x0121EC48 (1.1.0: 0x012224C8) VERIFIED
float flt_E224CC[]; // weak | EXE VA 0x0121EC4C (1.1.0: 0x012224CC) VERIFIED
float flt_E224D0[]; // weak | EXE VA 0x0121EC50 (1.1.0: 0x012224D0) VERIFIED
__int16 word_E224E0[]; // weak | EXE VA 0x0121EC60 (1.1.0: 0x012224E0) VERIFIED
int dword_E224E4[]; // weak | EXE VA 0x0121EC64 (1.1.0: 0x012224E4) VERIFIED
int dword_E224E8[]; // weak | EXE VA 0x0121EC68 (1.1.0: 0x012224E8) VERIFIED
_UNKNOWN unk_E22618; // weak | EXE VA 0x0121ED98 (1.1.0: 0x01222618) VERIFIED
float flt_E2267C[]; // weak | EXE VA 0x0121EDFC (1.1.0: 0x0122267C) VERIFIED
float flt_E22680[]; // weak | EXE VA 0x0121EE00 (1.1.0: 0x01222680) VERIFIED
float flt_E22684[]; // weak | EXE VA 0x0121EE04 (1.1.0: 0x01222684) VERIFIED
float flt_E22688[]; // weak | EXE VA 0x0121EE08 (1.1.0: 0x01222688) VERIFIED
__int16 word_E22698[]; // weak | EXE VA 0x0121EE18 (1.1.0: 0x01222698) VERIFIED
int dword_E2269C[]; // weak | EXE VA 0x0121EE1C (1.1.0: 0x0122269C) VERIFIED
int dword_E226A0[]; // weak | EXE VA 0x0121EE20 (1.1.0: 0x012226A0) VERIFIED
int dword_E226B8[]; // weak | EXE VA 0x0121EE38 (1.1.0: 0x012226B8) VERIFIED
char byte_E22869; // weak | EXE VA 0x0121EFE9 (1.1.0: 0x01222869) VERIFIED

//======================================================================
// cQloc::a_964490
// FO: 0x00562500 | RVA: 0x00563100 | VA: 0x00963100 | address: VERIFIED
// 1.1.0 FO: 0x00563890 | RVA: 0x00564490 | VA: 0x00964490 | code: same
// called by: PadRead
// call: __thiscall
//======================================================================
void cQloc::a_964490(cQloc *this)
{
  uint32_t v2;
  cQlocMouseState a2;

  byte_863A59 = 0;
  if ( GetGlobalByte() )
  {
    iLastUsedController = ControllerType_DInput;
    lastUsedControllerID = (int)byte_866C38;
    byte_863A59 = 1;
  }
  if ( cQlocMouse::sub_6A5410(this->mouse_0) )
  {
    cQlocMouse::CopyState(this->mouse_0, &a2);
    iLastUsedController = ControllerType_Mouse;
    if ( (a2.buttonsPressed_hi_20 & 0x200) != 0
      || (a2.buttonsPressed_hi_20 & 0x800) != 0
      || (a2.buttonsPressed_hi_20 & 0x400) != 0 )
    {
      byte_863A59 = 1;
    }
  }
  if ( cQlocKeyboard::sub_68CF60(this->keyboard_4) )
  {
    iLastUsedController = ControllerType_Keyboard;
    byte_863A59 = 1;
  }
  v2 = 0;
  while ( 1 )
  {
    if ( !dword_E226B8[v2 / 4] )
      goto LABEL_19;
    if ( word_E22698[v2 / 2] != word_E224E0[v2 / 2]
      || dword_E2269C[v2 / 4] != dword_E224E4[v2 / 4]
      || dword_E226A0[v2 / 4] != dword_E224E8[v2 / 4] )
    {
      break;
    }
    if ( flt_E224C4[v2 / 4] != flt_E2267C[v2 / 4]
      || flt_E224CC[v2 / 4] != flt_E22684[v2 / 4]
      || flt_E224C8[v2 / 4] != flt_E22680[v2 / 4]
      || flt_E224D0[v2 / 4] != flt_E22688[v2 / 4] )
    {
      goto LABEL_22;
    }
LABEL_19:
    v2 += 0x58;
    if ( (int)v2 >= 0x160 )
      return;
  }
  byte_863A59 = 1;
LABEL_22:
  iLastUsedController = ControllerType_XInput;
}

//======================================================================
// GetArrayElementByIndex
// FO: 0x005626E0 | RVA: 0x005632E0 | VA: 0x009632E0 | address: VERIFIED
// 1.1.0 FO: 0x00563A70 | RVA: 0x00564670 | VA: 0x00964670 | code: same
// called by: PadRead
//======================================================================
char *GetArrayElementByIndex(uint32_t a1)
{
  uint32_t clampedIndex;

  clampedIndex = a1;
  if ( a1 > 3 )
    clampedIndex = 3;
  return (char *)&unk_E22670 + 0x58 * clampedIndex;
}

//======================================================================
// cQloc::renderMouse
// FO: 0x00562700 | RVA: 0x00563300 | VA: 0x00963300 | address: VERIFIED
// 1.1.0 FO: 0x00563A90 | RVA: 0x00564690 | VA: 0x00964690 | code: same
// called by: MessageControl::Trans, MessageDisplay::move, OptionScreen_HandleInput, TitleScreen_HandleMouseInput, cCard::dataSelect, cQlocLeaderboards::a_9ECE90, keyboard_remap_menu, retry_load_menu (+4 more)
// call: __thiscall
//======================================================================
float *cQloc::renderMouse(cQloc *this)
{
  cQlocMouse *mouse;
  float *result;

  mouse = this->mouse_0;
  if ( mouse )
    return cQlocMouse::renderMouseCursor(mouse);
  return result;
}

//======================================================================
// cQloc::transformMouse
// FO: 0x00562710 | RVA: 0x00563310 | VA: 0x00963310 | address: VERIFIED
// 1.1.0 FO: 0x00563AA0 | RVA: 0x005646A0 | VA: 0x009646A0 | code: same
// called by: KeyboardRemapHandler, MessageDisplay::move, OptionScreen_HandleInput, TitleScreen_HandleMouseInput, brightness_menu, cCard::dataSelect, graphics_menu, keyboard_remap_menu (+4 more)
// call: __m128 *__userpurge cQloc::transformMouse@<eax>(cQloc *a1@<ecx>, __m128 *a3)
//======================================================================
__m128 *cQloc::transformMouse(cQloc *qloc, __m128 *a3)
{
  int v2;
  cQlocMouse *mouse;
  __int128 v4;
  __m128 *result;
  __m128 v6;
  int v7;
  void *retaddr2;
  void *retaddr;

  v7 = v2;
  retaddr2 = retaddr;
  mouse = qloc->mouse_0;
  v4 = MouseTransformed;
  if ( mouse )
    v4 = (__int128)*cQlocMouse::transformMouseTo3D(mouse, &v6);
  result = a3;
  *a3 = (__m128)v4;
  return result;
}
// 5646A0: could not find valid save-restore pair for ebp
// 5646AC: variable 'v2' is possibly undefined

//======================================================================
// cQloc::a_964700
// FO: 0x00562770 | RVA: 0x00563370 | VA: 0x00963370 | address: VERIFIED
// 1.1.0 FO: 0x00563B00 | RVA: 0x00564700 | VA: 0x00964700 | code: same
// called by: Message::code08, cQlocLeaderboards::a_9E4E40
// call: __m128 *__userpurge cQloc::a_964700@<eax>(cQloc *a1@<ecx>, int a2@<ebp>, __m128 *a3, float *a4)
//======================================================================
__m128 *cQloc::a_964700(cQloc *qloc, int a2, __m128 *a3, float *a4)
{
  cQlocMouse *mouse;
  __m128 v5;
  __m128 v7;
  uint32_t v8[3];
  _UNKNOWN *retaddr;

  v8[0] = a2;
  v8[1] = retaddr;
  mouse = qloc->mouse_0;
  v5 = (__m128)MouseTransformed;
  if ( mouse )
    v5 = *cQlocMouse::sub_6A5090(mouse, (int)v8, &v7, a4);
  *a3 = v5;
  return a3;
}
// 564700: could not find valid save-restore pair for ebp

//======================================================================
// cQloc::CopyStateMouse
// FO: 0x005627D0 | RVA: 0x005633D0 | VA: 0x009633D0 | address: VERIFIED
// 1.1.0 FO: 0x00563B60 | RVA: 0x00564760 | VA: 0x00964760 | code: same
// called by: KeyboardRemapHandler, Menu_ProcessInput, Message::code08, MessageDisplay::move, OptionScreen_HandleInput, R100_DifficultySelect, brightness_menu, cCard::dataSelect (+4 more)
// call: __thiscall
//======================================================================
void cQloc::CopyStateMouse(cQloc *this, cQlocMouseState *s)
{
  cQlocMouse *mouse;

  mouse = this->mouse_0;
  if ( mouse )
    cQlocMouse::CopyState(mouse, s);
}

//======================================================================
// cQloc::CopyMousePrevState
// FO: 0x005627F0 | RVA: 0x005633F0 | VA: 0x009633F0 | address: VERIFIED
// 1.1.0 FO: 0x00563B80 | RVA: 0x00564780 | VA: 0x00964780 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cQloc::CopyMousePrevState(cQloc *this, cQlocMouseState *qlocMouseState)
{
  cQlocMouse *mouse;

  mouse = this->mouse_0;
  if ( mouse )
    cQlocMouse::CopyPrevState(mouse, qlocMouseState);
}

//======================================================================
// cQloc::CopyKeyboardState
// FO: 0x00562810 | RVA: 0x00563410 | VA: 0x00963410 | address: VERIFIED
// 1.1.0 FO: 0x00563BA0 | RVA: 0x005647A0 | VA: 0x009647A0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cQloc::CopyKeyboardState(cQloc *this, QlocKeyState *a2)
{
  cQlocKeyboard *keyboard;

  keyboard = this->keyboard_4;
  if ( keyboard )
    cQlocKeyboard::CopyState(keyboard, a2);
}

//======================================================================
// get_dword_this_2108_5647C0
// FO: 0x00562830 | RVA: 0x00563430 | VA: 0x00963430 | address: VERIFIED
// 1.1.0 FO: 0x00563BC0 | RVA: 0x005647C0 | VA: 0x009647C0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
int get_dword_this_2108_5647C0(uint32_t *this)
{
  return *(this + 0x842);
}

//======================================================================
// cQloc::a_9647D0
// FO: 0x00562840 | RVA: 0x00563440 | VA: 0x00963440 | address: VERIFIED
// 1.1.0 FO: 0x00563BD0 | RVA: 0x005647D0 | VA: 0x009647D0 | code: same
// called by: PadRead, cQloc::a_966210, controller_menu
// call: __thiscall
//======================================================================
uint32_t cQloc::a_9647D0(cQloc *this, const char *a2)
{
  int v3;
  int v4;
  cQlocInner *i;
  cQloc *qloc;

  v3 = this->inner_8.field_2100;
  v4 = 0;
  qloc = this;
  if ( v3 <= 0 )
    return 0;
  for ( i = &this->inner_8; strcmp((const char *)i, a2); i = (cQlocInner *)((char *)i + 0x84) )
  {
    if ( ++v4 >= v3 )
      return 0;
  }
  return qloc->inner_8.field_0[v4].field_80;
}

//======================================================================
// FindStringInArray
// FO: 0x005628E0 | RVA: 0x005634E0 | VA: 0x009634E0 | address: VERIFIED
// 1.1.0 FO: 0x00563C70 | RVA: 0x00564870 | VA: 0x00964870 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: PadDInputDeviceEnumCb
// call: __thiscall
//======================================================================
char FindStringInArray(const char *this, const char *a2)
{
  int v2;
  int v3;
  const char *i;

  v2 = *((uint32_t *)this + 0x842);
  v3 = 0;
  if ( v2 <= 0 )
    return 0;
  for ( i = this + 8; strcmp(i, a2); i += 0x84 )
  {
    if ( ++v3 >= v2 )
      return 0;
  }
  return 1;
}

//======================================================================
// cQloc::WndProc_WM_DEVICECHANGE
// FO: 0x00562960 | RVA: 0x00563560 | VA: 0x00963560 | address: VERIFIED
// 1.1.0 FO: 0x00563CF0 | RVA: 0x005648F0 | VA: 0x009648F0 | code: same
// called by: Steam_Update_maybe
// call: __thiscall
//======================================================================
void cQloc::WndProc_WM_DEVICECHANGE(cQloc *this)
{
  this->rescan_inputs_2110 = 1;
}

//======================================================================
// cQloc::DeviceAcquire
// FO: 0x00562970 | RVA: 0x00563570 | VA: 0x00963570 | address: VERIFIED
// 1.1.0 FO: 0x00563D00 | RVA: 0x00564900 | VA: 0x00964900 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
HRESULT cQloc::DeviceAcquire(cQloc *this)
{
  cQlocMouse *mouse;
  HRESULT result;
  cQlocKeyboard *keyboard;

  mouse = this->mouse_0;
  if ( mouse )
    result = cQlocMouse::DeviceAcquire(mouse, g_D3D_hWnd);
  keyboard = this->keyboard_4;
  if ( keyboard )
    return cQlocKeyboard::DeviceAcquire(keyboard, g_D3D_hWnd);
  return result;
}

//======================================================================
// cQloc::MouseAcquire
// FO: 0x005629B0 | RVA: 0x005635B0 | VA: 0x009635B0 | address: VERIFIED
// 1.1.0 FO: 0x00563D40 | RVA: 0x00564940 | VA: 0x00964940 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
HRESULT cQloc::MouseAcquire(cQloc *this, DWORD a2)
{
  cQlocMouse *mouse;
  HRESULT result;

  mouse = this->mouse_0;
  if ( mouse )
    return cQlocMouse::DeviceAcquire_0(mouse, g_D3D_hWnd, a2);
  return result;
}

//======================================================================
// cQloc::WndProc_WM_ENTERSIZEMOVE
// FO: 0x005629E0 | RVA: 0x005635E0 | VA: 0x009635E0 | address: VERIFIED
// 1.1.0 FO: 0x00563D70 | RVA: 0x00564970 | VA: 0x00964970 | code: same
// called by: Steam_Update_maybe
// call: __thiscall
//======================================================================
int cQloc::WndProc_WM_ENTERSIZEMOVE(cQloc *this)
{
  cQlocMouse *mouse;
  cQlocMouse *mouse2;

  g_IgnoreInputs = 1;
  byte_E22869 = 0;
  mouse = this->mouse_0;
  if ( mouse )
  {
    cQlocMouse::DeviceAcquire_0(mouse, g_D3D_hWnd, 6u);
    mouse2 = this->mouse_0;
    if ( mouse2 )
      mouse2->dinput_device_60->lpVtbl->Unacquire(mouse2->dinput_device_60);
  }
  return ShowCursor(1);
}

//======================================================================
// cQloc::WndProc_WM_EXITSIZEMOVE
// FO: 0x00562A30 | RVA: 0x00563630 | VA: 0x00963630 | address: VERIFIED
// 1.1.0 FO: 0x00563DC0 | RVA: 0x005649C0 | VA: 0x009649C0 | code: same
// called by: Steam_Update_maybe
// call: __thiscall
//======================================================================
void cQloc::WndProc_WM_EXITSIZEMOVE(cQloc *this)
{
  byte_E22869 = 1;
  if ( this->mouse_0 )
  {
    this->mouse_0->dinput_device_60->lpVtbl->Acquire(this->mouse_0->dinput_device_60);
    if ( this->mouse_0 )
      cQlocMouse::DeviceAcquire_0(this->mouse_0, g_D3D_hWnd, 5u);
  }
  ShowCursor(0);
  SetCursor(0);
}

//======================================================================
// cQloc::WndProc_CloseButton
// FO: 0x00562A80 | RVA: 0x00563680 | VA: 0x00963680 | address: VERIFIED
// 1.1.0 FO: 0x00563E10 | RVA: 0x00564A10 | VA: 0x00964A10 | code: same
// called by: Steam_Update_maybe
// call: __thiscall
//======================================================================
HCURSOR cQloc::WndProc_CloseButton(cQloc *this)
{
  byte_E22869 = 1;
  if ( this->mouse_0 )
  {
    this->mouse_0->dinput_device_60->lpVtbl->Acquire(this->mouse_0->dinput_device_60);
    if ( this->mouse_0 )
      cQlocMouse::DeviceAcquire_0(this->mouse_0, g_D3D_hWnd, 6u);
  }
  ShowCursor(0);
  return SetCursor(0);
}

//======================================================================
// Check_Hardware_Device_WMI
// FO: 0x00562AD0 | RVA: 0x005636D0 | VA: 0x009636D0 | address: VERIFIED
// 1.1.0 FO: 0x00563E60 | RVA: 0x00564A60 | VA: 0x00964A60 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: PadDInputDeviceEnumCb
//======================================================================
int Check_Hardware_Device_WMI(uint32_t *a1)
{
  OLECHAR *sysAllocStringRet;
  uint32_t v2;
  uint16_t wcstoulRet;
  uint16_t wcstoulRet2;
  wchar_t *wcsstrRet;
  wchar_t *wcsstrRet2;
  int v7;
  uint32_t i;
  int v9;
  uint32_t v11[20];
  int16_t v12[4];
  wchar_t *Str;
  BSTR v14;
  int v15;
  BSTR bstrString;
  BSTR sysAllocStringRet2;
  uint32_t v18;
  IUnknown *pProxy;
  LPVOID ppv;
  int v21;
  bool flag;
  uint8_t v23;

  ppv = 0;
  v21 = 0;
  memset(v11, 0, sizeof(v11));
  pProxy = 0;
  sysAllocStringRet2 = 0;
  v18 = 0;
  v23 = 0;
  flag = CoInitialize(0) >= 0;
  if ( CoCreateInstance(&rclsid, 0, 1u, &riid, &ppv) >= 0 )
  {
    if ( ppv )
    {
      bstrString = SysAllocString(L"\\\\.\\root\\cimv2");
      if ( bstrString )
      {
        sysAllocStringRet = SysAllocString(L"Win32_PNPEntity");
        v14 = sysAllocStringRet;
        if ( sysAllocStringRet )
        {
          sysAllocStringRet2 = SysAllocString(L"DeviceID");
          if ( sysAllocStringRet2 )
          {
            if ( (*(int (__stdcall **)(LPVOID, BSTR, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, IUnknown **))(*(uint32_t *)ppv + 0xC))(
                   ppv,
                   bstrString,
                   0,
                   0,
                   0,
                   0,
                   0,
                   0,
                   &pProxy) >= 0 )
            {
              if ( pProxy )
              {
                CoSetProxyBlanket(pProxy, 0xAu, 0, 0, 3u, 3u, 0, 0);
                if ( ((int (__stdcall *)(IUnknown *, OLECHAR *, uint32_t, uint32_t, int *))pProxy->__vftable[6].QueryInterface)(
                       pProxy,
                       sysAllocStringRet,
                       0,
                       0,
                       &v21) >= 0
                  && v21
                  && (*(int (__stdcall **)(int, int, int, uint32_t *, uint32_t *))(*(uint32_t *)v21 + 0x10))(
                       v21,
                       0x2710,
                       0x14,
                       v11,
                       &v18) >= 0 )
                {
                  while ( 2 )
                  {
                    if ( v18 )
                    {
                      v2 = 0;
                      v15 = 0;
                      do
                      {
                        if ( (*(int (__stdcall **)(uint32_t, BSTR, uint32_t, int16_t *, uint32_t, uint32_t))(*(uint32_t *)v11[v2] + 0x10))(
                               v11[v2],
                               sysAllocStringRet2,
                               0,
                               v12,
                               0,
                               0) >= 0
                          && v12[0] == 8
                          && Str
                          && wcsstr(Str, L"IG_") )
                        {
                          wcstoulRet = 0;
                          wcstoulRet2 = 0;
                          wcsstrRet = wcsstr(Str, L"VID_");
                          if ( wcsstrRet )
                            wcstoulRet2 = wcstoul(wcsstrRet + 4, 0, 0x10);
                          wcsstrRet2 = wcsstr(Str, L"PID_");
                          if ( wcsstrRet2 )
                            wcstoulRet = wcstoul(wcsstrRet2 + 4, 0, 0x10);
                          if ( (wcstoulRet2 | (wcstoulRet << 0x10)) == *a1 )
                          {
                            v23 = 1;
                            goto LABEL_29;
                          }
                          v2 = v15;
                        }
                        v7 = v11[v2];
                        if ( v7 )
                        {
                          (*(void (__stdcall **)(uint32_t))(*(uint32_t *)v7 + 8))(v11[v2]);
                          v11[v2] = 0;
                        }
                        v15 = ++v2;
                      }
                      while ( v2 < v18 );
                      if ( (*(int (__stdcall **)(int, int, int, uint32_t *, uint32_t *))(*(uint32_t *)v21 + 0x10))(
                             v21,
                             0x2710,
                             0x14,
                             v11,
                             &v18) >= 0 )
                        continue;
                    }
                    break;
                  }
                }
              }
            }
          }
        }
LABEL_29:
        SysFreeString(bstrString);
        if ( sysAllocStringRet2 )
          SysFreeString(sysAllocStringRet2);
        if ( v14 )
          SysFreeString(v14);
      }
    }
  }
  for ( i = 0; i < 0x14; ++i )
  {
    v9 = v11[i];
    if ( v9 )
    {
      (*(void (__stdcall **)(uint32_t))(*(uint32_t *)v9 + 8))(v11[i]);
      v11[i] = 0;
    }
  }
  if ( v21 )
  {
    (*(void (__stdcall **)(int))(*(uint32_t *)v21 + 8))(v21);
    v21 = 0;
  }
  if ( ppv )
  {
    (*(void (__stdcall **)(LPVOID))(*(uint32_t *)ppv + 8))(ppv);
    ppv = 0;
  }
  if ( pProxy )
  {
    pProxy->Release(pProxy);
    pProxy = 0;
  }
  if ( flag )
    CoUninitialize();
  return v23;
}
// 564BA2: conditional instruction was optimized away because %var_14.4!=0

//======================================================================
// ResetJoypadState
// FO: 0x00562E70 | RVA: 0x00563A70 | VA: 0x00963A70 | address: VERIFIED
// 1.1.0 FO: 0x00564200 | RVA: 0x00564E00 | VA: 0x00964E00 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: PadRead
//======================================================================
void ResetJoypadState()
{
  uint32_t v0[156];

  if ( ProfileChangeReset_maybe )
  {
    memset(v0, 0, sizeof(v0));
    qmemcpy(Joy_Prev, Joy, 0x270u);
    qmemcpy(&Joy_Prev[1], &Joy[1], sizeof(JOY));
    qmemcpy(&Joy_Prev[2], &Joy[2], sizeof(JOY));
    qmemcpy(&Joy_Prev[3], &Joy[3], sizeof(JOY));
    v0[5] |= Joy[3].on_14 | Joy[2].on_14 | Joy[1].on_14 | Joy[0].on_14;
    v0[6] |= Joy[3].trg_18 | Joy[2].trg_18 | Joy[1].trg_18 | Joy[0].trg_18;
    qmemcpy(Joy, v0, 0x270u);
    qmemcpy(&Joy[1], v0, sizeof(JOY));
    qmemcpy(&Joy[2], v0, sizeof(JOY));
    qmemcpy(&Joy[3], v0, sizeof(JOY));
  }
}

//======================================================================
// Joy_copyActivePadToFirst_563BC0
// FO: 0x00562FC0 | RVA: 0x00563BC0 | VA: 0x00963BC0 | address: VERIFIED
// 1.1.0 FO: 0x00564350 | RVA: 0x00564F50 | VA: 0x00964F50 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void Joy_copyActivePadToFirst_563BC0()
{
  if ( !ProfileChangeReset_maybe )
    qmemcpy(Joy, &Joy[QlocGetActivePad_mb()], 0x270u);
}

//======================================================================
// cQlocInner::cQlocInner
// FO: 0x00563EF0 | RVA: 0x00564AF0 | VA: 0x00964AF0 | address: VERIFIED
// 1.1.0 FO: 0x00565280 | RVA: 0x00565E80 | VA: 0x00965E80 | code: same
// called by: PadRead, cQloc::GetQloc, cQloc::cQloc
// call: __thiscall
//======================================================================
cQlocInner *cQlocInner::cQlocInner(cQlocInner *this)
{
  cQlocInner *qlocInner;
  int i;

  qlocInner = this;
  for ( i = 0x3F; i >= 0; --i )
  {
    qlocInner->field_0[0].field_80 = 0;
    memset(qlocInner, 0, 0x80u);
    qlocInner = (cQlocInner *)((char *)qlocInner + 0x84);
  }
  this->field_2100 = 0;
  memset(this, 0, 0x2100u);
  return this;
}

//======================================================================
// nameTable_add_564B70
// FO: 0x00563F70 | RVA: 0x00564B70 | VA: 0x00964B70 | address: VERIFIED
// 1.1.0 FO: 0x00565300 | RVA: 0x00565F00 | VA: 0x00965F00 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: FormatGuidString
// call: __thiscall
//======================================================================
uint32_t *nameTable_add_564B70(uint32_t *this, char *Source, int a3)
{
  int v4;
  uint32_t *result;
  char *v6;

  v4 = 0;
  result = this + 0x20;
  while ( *result )
  {
    ++v4;
    result += 0x21;
    if ( v4 >= 0x40 )
      return result;
  }
  v6 = (char *)&this[0x21 * v4];
  *((uint32_t *)v6 + 0x20) = a3;
  result = (uint32_t *)strcpy_s(v6, 0x80u, Source);
  this[0x840] = v4 + 1;
  return result;
}

//======================================================================
// cQloc::cQloc
// FO: 0x00563FE0 | RVA: 0x00564BE0 | VA: 0x00964BE0 | address: VERIFIED
// 1.1.0 FO: 0x00565370 | RVA: 0x00565F70 | VA: 0x00965F70 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
cQloc *cQloc::cQloc(cQloc *this)
{
  this->mouse_0 = 0;
  this->keyboard_4 = 0;
  cQlocInner::cQlocInner(&this->inner_8);
  return this;
}

//======================================================================
// cQloc::GetQloc
// FO: 0x00564020 | RVA: 0x00564C20 | VA: 0x00964C20 | address: VERIFIED
// 1.1.0 FO: 0x005653B0 | RVA: 0x00565FB0 | VA: 0x00965FB0 | code: same
// called by: KeyboardRemapHandler, Menu_ProcessInput, Message::code08, MessageControl::Trans, MessageDisplay::move, OptionScreen_HandleInput, PadDInputDeviceEnumCb, PadDInputInitInstance (+20 more)
//======================================================================
cQloc *cQloc::GetQloc()
{
  cQloc *result;
  cQloc *qloc;
  cQloc *qloc2;

  result = g_QlocClass;
  if ( !g_QlocClass )
  {
    qloc = (cQloc *)malloc(0x2114u);
    qloc2 = qloc;
    if ( qloc )
    {
      qloc->mouse_0 = 0;
      qloc->keyboard_4 = 0;
      cQlocInner::cQlocInner(&qloc->inner_8);
    }
    else
    {
      qloc2 = 0;
    }
    g_QlocClass = qloc2;
    memset(qloc2, 0, sizeof(cQloc));
    return g_QlocClass;
  }
  return result;
}

//======================================================================
// cQloc::PadRelease
// FO: 0x00564090 | RVA: 0x00564C90 | VA: 0x00964C90 | address: VERIFIED
// 1.1.0 FO: 0x00565420 | RVA: 0x00566020 | VA: 0x00966020 | code: same
// called by: WinMain
// call: __thiscall
//======================================================================
int cQloc::PadRelease(cQloc *this)
{
  int v2;
  void **v3;
  cQlocKeyboard *keyboard;

  v2 = 0;
  if ( this->inner_8.field_2100 > 0 )
  {
    v3 = (void **)&this->inner_8.field_0[0].field_80;
    do
    {
      if ( *v3 )
      {
        cEm_ReleaseObject(*v3);
        CEmReleaseDevice(*v3);
        free(*v3);
        *v3 = 0;
      }
      ++v2;
      v3 += 0x21;
    }
    while ( v2 < this->inner_8.field_2100 );
  }
  if ( this->mouse_0 )
  {
    nullfunc_71();
    free(this->mouse_0);
    this->mouse_0 = 0;
  }
  keyboard = this->keyboard_4;
  if ( keyboard )
  {
    cQlocKeyboard::DeviceRelease(keyboard);
    nullfunc_53(this->keyboard_4);
    free(this->keyboard_4);
    this->keyboard_4 = 0;
  }
  if ( ppvOut )
  {
    ((void (__cdecl *)(IDirectInput8A *))ppvOut->lpVtbl->Release)(ppvOut);
    ppvOut = 0;
  }
  free(g_QlocClass);
  g_QlocClass = 0;
  dword_E22870 = 0;
  return 0;
}

//======================================================================
// FormatGuidString
// FO: 0x00564190 | RVA: 0x00564D90 | VA: 0x00964D90 | address: VERIFIED
// 1.1.0 FO: 0x00565520 | RVA: 0x00566120 | VA: 0x00966120 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: PadDInputInitInstance
// call: __thiscall
//======================================================================
uint32_t *FormatGuidString(uint32_t *this, uint32_t **cEmObject)
{
  char capabilitiesBuffer[20];
  char ArgList[4];
  uint16_t v6;
  uint16_t v7;
  uint8_t v8;
  uint8_t v9;
  uint8_t v10;
  uint8_t v11;
  uint8_t v12;
  uint8_t v13;
  uint8_t v14;
  uint8_t v15;
  char Buffer[260];

  CEmGetDeviceCapabilities(cEmObject, capabilitiesBuffer);
  SafeStringFormat(
    Buffer,
    "%08X-%04X-%04X-%02X%02X-%02X%02X%02X%02X%02X%02X",
    *(uint32_t *)ArgList,
    v6,
    v7,
    v8,
    v9,
    v10,
    v11,
    v12,
    v13,
    v14,
    v15);
  return AddStringToArray(this + 2, Buffer, (int)cEmObject);
}

//======================================================================
// cQloc::a_966210
// FO: 0x00564280 | RVA: 0x00564E80 | VA: 0x00964E80 | address: VERIFIED
// 1.1.0 FO: 0x00565610 | RVA: 0x00566210 | VA: 0x00966210 | code: same
// called by: KeyboardRemapHandler
// call: __thiscall
//======================================================================
uint32_t cQloc::a_966210(cQloc *this, int16_t a2, char *a3)
{
  uint32_t v4;
  cQloc *Qloc;
  uint64_t *sub9647d0Ret;
  int64_t InputState;
  uint64_t sub68cf70Ret;
  int v10;
  uint32_t v11[6];

  v4 = 0xFFFFFFFF;
  if ( g_IgnoreInputs )
    return 0xFFFFFFFF;
  if ( a2 )
  {
    if ( a2 == 1 )
      return v4;
    if ( a2 != 2 )
      return 0;
    Qloc = cQloc::GetQloc();
    sub9647d0Ret = (uint64_t *)cQloc::sub_9647D0(Qloc, a3);
    InputState = CEmGetInputState(sub9647d0Ret);
  }
  else
  {
    sub68cf70Ret = cQlocKeyboard::sub_68CF70(this->keyboard_4);
    v4 = sub68cf70Ret;
    if ( (HIDWORD(sub68cf70Ret) & (uint32_t)sub68cf70Ret) != 0xFFFFFFFF )
    {
      v11[0] = 0xA2A1A099;
      v11[1] = 0xB2B0AEA4;
      v11[2] = 0xE5DDC5B7;
      v11[3] = 0xE9E8E7E6;
      v11[4] = 0xEDECEBEA;
      v11[5] = 0x800EDCDB;
      v10 = 0;
      while ( sub68cf70Ret != *((uint8_t *)v11 + v10) )
      {
        if ( ++v10 >= 0x18 )
          return v4;
      }
      return 0xFFFFFFFF;
    }
    InputState = cQlocMouse::sub_6A5FD0(this->mouse_0);
  }
  v4 = InputState;
  if ( !InputState )
    return 0xFFFFFFFF;
  return v4;
}

//======================================================================
// cQloc::PadDInputRead
// FO: 0x00564C40 | RVA: 0x00565840 | VA: 0x00965840 | address: VERIFIED
// 1.1.0 FO: 0x00565FD0 | RVA: 0x00566BD0 | VA: 0x00966BD0 | code: same
// called by: PadRead
// call: __thiscall
//======================================================================
char cQloc::PadDInputRead(cQloc *this)
{
  cQlocKeyboard *keyboard;
  cQlocKeyboard *keyboard2;
  char v5;
  cQlocMouse *mouse;
  cQlocKeyboard *keyboard3;
  int v8;
  void **v9;
  cQlocMouseState a2;

  if ( g_IgnoreInputs )
  {
    if ( byte_E22869 )
    {
      cQlocMouse::Update(this->mouse_0);
      cQlocMouse::CopyState(this->mouse_0, &a2);
      if ( !*(uint64_t *)&a2.buttonsRaw_hi_18 )
      {
        g_IgnoreInputs = 0;
        byte_E22869 = 0;
      }
    }
    if ( this->mouse_0 )
      cQlocMouse::sub_6A5070(this->mouse_0);
    keyboard = this->keyboard_4;
    if ( keyboard )
      cQlocKeyboard::sub_68CFC0(keyboard);
    return 0;
  }
  else
  {
    if ( this->rescan_inputs_2110 )
    {
      OSReport("\n\nINPUT RESCAN\n\n");
      if ( ppvOut )
        ppvOut->lpVtbl->EnumDevices(ppvOut, 4, (LPDIENUMDEVICESCALLBACKA)PadDInputDeviceEnumCb, 0, 1);
      iLastUsedController = 0xFFFFFFFF;
      this->rescan_inputs_2110 = 0;
      OSReport("\n\nINPUT RESCAN END\n\n");
    }
    keyboard2 = this->keyboard_4;
    v5 = 0;
    if ( keyboard2 )
      v5 = keyboard2->field_911;
    mouse = this->mouse_0;
    if ( this->mouse_0 )
      v5 |= mouse->field_7A;
    if ( !v5 )
    {
      if ( mouse )
        cQlocMouse::Update(mouse);
      keyboard3 = this->keyboard_4;
      if ( keyboard3 )
        cQlocKeyboard::Update(keyboard3);
      v8 = 0;
      byte_866C30 = 0;
      if ( this->inner_8.field_2100 > 0 )
      {
        v9 = (void **)&this->inner_8.field_0[0].field_80;
        do
        {
          if ( *v9 && !ProcessInputDeviceState(*v9) )
          {
            CEmReleaseDevice(*v9);
            free(*v9);
            *v9 = 0;
          }
          ++v8;
          v9 += 0x21;
        }
        while ( v8 < this->inner_8.field_2100 );
      }
    }
    return 1;
  }
}

//======================================================================
// cQloc::PadDInputInit
// FO: 0x00564DF0 | RVA: 0x005659F0 | VA: 0x009659F0 | address: VERIFIED
// 1.1.0 FO: 0x00566180 | RVA: 0x00566D80 | VA: 0x00966D80 | code: same
// called by: cQloc::PadWin32Init
// call: __thiscall
//======================================================================
char cQloc::PadDInputInit(cQloc *this, int a2)
{
  HMODULE ModuleHandleA;
  IDirectInput8A *v4;
  cQlocMouse *qlocMouse;
  cQlocMouse *qlocMouse2;
  cQlocKeyboard *qlocKeyboard;
  cQlocKeyboard *qlocKeyboard2;
  IDirectInputDevice8A *v10;

  this->rescan_inputs_2110 = 0;
  ModuleHandleA = GetModuleHandleA(0);
  v4 = ppvOut;
  if ( !ppvOut )
  {
    if ( DirectInput8Create(ModuleHandleA, 0x800u, &IID_IDirectInput8A, (LPVOID *)&ppvOut, 0) >= 0 )
      OSReport("YOU SUCCEDED!\n");
    else
      OSReport("YOU FAILED!\n");
    v4 = ppvOut;
  }
  if ( !this->mouse_0 && v4 )
  {
    if ( v4->lpVtbl->CreateDevice(v4, &CLSID_GUID_SysMouse, &v10, 0) < 0
      || v10->lpVtbl->SetDataFormat(v10, (LPCDIDATAFORMAT)&unk_7BA064) < 0
      || v10->lpVtbl->SetCooperativeLevel(v10, g_D3D_hWnd, 5) < 0 )
    {
      return 0;
    }
    v10->lpVtbl->Acquire(v10);
    qlocMouse = (cQlocMouse *)malloc(0x80u);
    if ( qlocMouse )
      qlocMouse2 = cQlocMouse::cQlocMouse(qlocMouse);
    else
      qlocMouse2 = 0;
    this->mouse_0 = qlocMouse2;
    memset(qlocMouse2, 0, sizeof(cQlocMouse));
    this->mouse_0->dinput_device_60 = v10;
    v4 = ppvOut;
  }
  if ( !this->keyboard_4 && v4 )
  {
    if ( v4->lpVtbl->CreateDevice(v4, &CLSID_GUID_SysKeyboard, &v10, 0) >= 0
      && v10->lpVtbl->SetDataFormat(v10, (LPCDIDATAFORMAT)&unk_7B9E5C) >= 0
      && v10->lpVtbl->SetCooperativeLevel(v10, g_D3D_hWnd, 0x16) >= 0 )
    {
      v10->lpVtbl->Acquire(v10);
      qlocKeyboard = (cQlocKeyboard *)malloc(0x914u);
      if ( qlocKeyboard )
        qlocKeyboard2 = cQlocKeyboard::cQlocKeyboard(qlocKeyboard);
      else
        qlocKeyboard2 = 0;
      this->keyboard_4 = qlocKeyboard2;
      memset(qlocKeyboard2, 0, sizeof(cQlocKeyboard));
      this->keyboard_4->dinput_device_0 = v10;
      v4 = ppvOut;
      goto LABEL_25;
    }
    return 0;
  }
LABEL_25:
  v4->lpVtbl->EnumDevices(v4, 4, (LPDIENUMDEVICESCALLBACKA)PadDInputDeviceEnumCb, 0, 1);
  return 1;
}

//======================================================================
// cQloc::PadWin32Init
// FO: 0x00565020 | RVA: 0x00565C20 | VA: 0x00965C20 | address: VERIFIED
// 1.1.0 FO: 0x005663B0 | RVA: 0x00566FB0 | VA: 0x00966FB0 | code: same
// called by: PadXInputRead
// call: __thiscall
//======================================================================
char cQloc::PadWin32Init(cQloc *this)
{
  char result;

  memset(&unk_E22670, 0, 0x160u);
  memset(&unk_E22618, 0, 0x58u);
  FindWindowA("RE4HDWnd", "Resident Evil 4");
  result = cQloc::PadDInputInit(this, (int)g_D3D_hWnd);
  flt_E22930 = 0.0;
  flt_E22934 = 0.0;
  return result;
}

