// Hap/cQlocKeyboard.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 14 | FO 0x0028D010 .. 0x0028D540

#include "bio4.h"

// ---- Globals used only by this file ----
char byte_866CD8; // weak | EXE VA 0x00C63458 (1.1.0: 0x00C66CD8) VERIFIED
char byte_866CD9; // weak | EXE VA 0x00C63459 (1.1.0: 0x00C66CD9) VERIFIED

//======================================================================
// cQlocKeyboard::cQlocKeyboard_this
// FO: 0x0028D010 | RVA: 0x0028DC10 | VA: 0x0068DC10 | address: VERIFIED
// 1.1.0 FO: 0x0028D290 | RVA: 0x0028DE90 | VA: 0x0068DE90 | code: same
// called by: cQloc::PadDInputInit
// call: __thiscall
//======================================================================
cQlocKeyboard *cQlocKeyboard::cQlocKeyboard_this(cQlocKeyboard *this)
{
  return this;
}

//======================================================================
// cQlocKeyboard::DeviceSet
// FO: 0x0028D020 | RVA: 0x0028DC20 | VA: 0x0068DC20 | address: VERIFIED
// 1.1.0 FO: 0x0028D2A0 | RVA: 0x0028DEA0 | VA: 0x0068DEA0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
cQlocKeyboard *cQlocKeyboard::DeviceSet(cQlocKeyboard *this, IDirectInputDevice8A *a2)
{
  this->field_C = 0.0;
  this->dinput_device_0 = a2;
  return this;
}

//======================================================================
// cQlocKeyboard::ResetButtonPressed
// FO: 0x0028D050 | RVA: 0x0028DC50 | VA: 0x0068DC50 | address: VERIFIED
// 1.1.0 FO: 0x0028D2D0 | RVA: 0x0028DED0 | VA: 0x0068DED0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
char cQlocKeyboard::ResetButtonPressed(cQlocKeyboard *this)
{
  *(uint16_t *)&this->buttonIsPressed_910 = 0;
  return 1;
}

//======================================================================
// cQlocKeyboard::DeviceRelease
// FO: 0x0028D060 | RVA: 0x0028DC60 | VA: 0x0068DC60 | address: VERIFIED
// 1.1.0 FO: 0x0028D2E0 | RVA: 0x0028DEE0 | VA: 0x0068DEE0 | code: same
// called by: cQloc::PadRelease
// call: __thiscall
//======================================================================
void cQlocKeyboard::DeviceRelease(cQlocKeyboard *this)
{
  if ( this->dinput_device_0 )
    this->dinput_device_0->lpVtbl->Release(this->dinput_device_0);
}

//======================================================================
// cQlocKeyboard::Update
// FO: 0x0028D080 | RVA: 0x0028DC80 | VA: 0x0068DC80 | address: VERIFIED
// 1.1.0 FO: 0x0028D300 | RVA: 0x0028DF00 | VA: 0x0068DF00 | code: same
// called by: cQloc::PadDInputRead, cQlocKeyboard::a_68E340
// call: __thiscall
//======================================================================
bool cQlocKeyboard::Update(cQlocKeyboard *this)
{
  uint8_t *rawState;
  int v4;
  SHORT AsyncKeyState;
  uint8_t v6;
  int v7;
  QlocKeyState *prevStates;
  QlocKeyState v9;
  QlocKeyState v10;

  if ( !this->dinput_device_0 )
    return 0;
  qmemcpy(this->prevStates_510, this->curState_110, sizeof(this->prevStates_510));
  rawState = this->rawState_10;
  this->buttonIsPressed_910 = 0;
  memset(this->rawState_10, 0, sizeof(this->rawState_10));
  memset(this->curState_110, 0, sizeof(this->curState_110));
  v4 = this->dinput_device_0->lpVtbl->GetDeviceState(this->dinput_device_0, 0x100, this->rawState_10);
  if ( v4 < 0 )
  {
    if ( v4 != 0x8007000C )
    {
      if ( v4 == 0x8007001E )
      {
        this->dinput_device_0->lpVtbl->Acquire(this->dinput_device_0);
        return this->dinput_device_0->lpVtbl->GetDeviceState(this->dinput_device_0, 0x100, rawState) >= 0;
      }
      return 0;
    }
    if ( this->dinput_device_0->lpVtbl->Acquire(this->dinput_device_0) < 0 )
      return 0;
    this->dinput_device_0->lpVtbl->GetDeviceState(this->dinput_device_0, 0x100, this->rawState_10);
  }
  AsyncKeyState = GetAsyncKeyState(VK_OEM_ATTN);
  v6 = this->field_4;
  byte_866CD8 = byte_866CD9;
  byte_866CD9 = v6;
  if ( AsyncKeyState < 0 )
  {
    if ( (AsyncKeyState & 1) != 0 )
    {
      this->field_4 = 1;
      this->field_C = 0.0;
    }
    else
    {
      this->field_4 = 0;
    }
    if ( this->field_8 >= 0.5 )
    {
      if ( pG->deltaTime_70 * 0.1666666716337204 <= this->field_C )
      {
        if ( !GetAsyncKeyState(VK_CAPITAL) )
          this->rawState_10[DIK_CAPSLOCK] = 0;
      }
      else if ( GetAsyncKeyState(VK_CAPITAL) )
      {
        this->rawState_10[DIK_CAPSLOCK] = 0x80;
      }
    }
    else if ( GetAsyncKeyState(VK_CAPITAL) )
    {
      this->rawState_10[DIK_CAPSLOCK] = 0x80;
    }
    this->field_C = pG->deltaTime_70 * 0.03333333507180214 + this->field_C;
    this->field_8 = 0.03333333507180214 * pG->deltaTime_70 + this->field_8;
  }
  v7 = 0;
  prevStates = this->prevStates_510;
  do
  {
    if ( v7 != 0x70 && v7 != 0x94 )
    {
      if ( (rawState[v7] & 0x80u) == 0 )
      {
        v10 = *prevStates;
        if ( *prevStates )
        {
          if ( v10 == KEY_STATE_HELD || v10 == KEY_STATE_PRESS )
          {
            *((uint32_t *)prevStates - 0x100) = KEY_STATE_RELEASE;
          }
          else if ( v10 == KEY_STATE_RELEASE )
          {
            *((uint32_t *)prevStates - 0x100) = KEY_STATE_NONE;
          }
        }
        else
        {
          *((uint32_t *)prevStates - 0x100) = KEY_STATE_NONE;
        }
      }
      else
      {
        if ( v7 != 0x3A )
          this->buttonIsPressed_910 = 1;
        v9 = *prevStates;
        if ( *prevStates == KEY_STATE_HELD )
        {
          *((uint32_t *)prevStates - 0x100) = KEY_STATE_HELD;
        }
        else if ( v9 )
        {
          if ( v9 == KEY_STATE_PRESS )
            *((uint32_t *)prevStates - 0x100) = KEY_STATE_HELD;
        }
        else
        {
          *((uint32_t *)prevStates - 0x100) = KEY_STATE_PRESS;
        }
      }
    }
    ++v7;
    ++prevStates;
  }
  while ( v7 < 0x100 );
  return 1;
}

//======================================================================
// cQlocKeyboard::CopyState
// FO: 0x0028D320 | RVA: 0x0028DF20 | VA: 0x0068DF20 | address: VERIFIED
// 1.1.0 FO: 0x0028D5A0 | RVA: 0x0028E1A0 | VA: 0x0068E1A0 | code: same
// called by: PadRead, cQloc::CopyKeyboardState
// call: __thiscall
//======================================================================
void cQlocKeyboard::CopyState(cQlocKeyboard *this, QlocKeyState *a2)
{
  qmemcpy(a2, this->curState_110, 0x400u);
}

//======================================================================
// cQlocKeyboard::CopyInner_0
// FO: 0x0028D350 | RVA: 0x0028DF50 | VA: 0x0068DF50 | address: VERIFIED
// 1.1.0 FO: 0x0028D5D0 | RVA: 0x0028E1D0 | VA: 0x0068E1D0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cQlocKeyboard::CopyInner_0(cQlocKeyboard *this, char *a2)
{
  qmemcpy(a2, this->curState_110, 0x400u);
}

//======================================================================
// FALSE_28E200
// FO: 0x0028D380 | RVA: 0x0028DF80 | VA: 0x0068DF80 | address: VERIFIED
// 1.1.0 FO: 0x0028D600 | RVA: 0x0028E200 | VA: 0x0068E200 | code: same
// called by: nobody found
//======================================================================
int FALSE_28E200()
{
  return 0;
}

//======================================================================
// cQlocKeyboard::DeviceInfo
// FO: 0x0028D390 | RVA: 0x0028DF90 | VA: 0x0068DF90 | address: VERIFIED
// 1.1.0 FO: 0x0028D610 | RVA: 0x0028E210 | VA: 0x0068E210 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cQlocKeyboard::DeviceInfo(cQlocKeyboard *this, struct DIDEVICEINSTANCEA *a2)
{
  if ( this->dinput_device_0 )
  {
    a2->dwSize = 0x244;
    if ( this->dinput_device_0->lpVtbl->GetDeviceInfo(this->dinput_device_0, a2) < 0 )
      memset(a2, 0, sizeof(struct DIDEVICEINSTANCEA));
  }
}

//======================================================================
// cQlocKeyboard::DeviceGuid
// FO: 0x0028D3E0 | RVA: 0x0028DFE0 | VA: 0x0068DFE0 | address: VERIFIED
// 1.1.0 FO: 0x0028D660 | RVA: 0x0028E260 | VA: 0x0068E260 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
GUID *cQlocKeyboard::DeviceGuid(cQlocKeyboard *this, GUID *a2)
{
  IDirectInputDevice8A *dinput_device;
  int v4;
  int v5;
  int v6;
  DIDEVICEINSTANCEA v8;

  memset(&v8, 0, sizeof(v8));
  dinput_device = this->dinput_device_0;
  if ( this->dinput_device_0 )
  {
    v8.dwSize = 0x244;
    if ( dinput_device->lpVtbl->GetDeviceInfo(dinput_device, &v8) < 0 )
      memset(&v8, 0, sizeof(v8));
  }
  v4 = *(uint32_t *)&v8.guidInstance.Data2;
  v5 = *(uint32_t *)v8.guidInstance.Data4;
  a2->Data1 = v8.guidInstance.Data1;
  v6 = *(uint32_t *)&v8.guidInstance.Data4[4];
  *(uint32_t *)&a2->Data2 = v4;
  *(uint32_t *)a2->Data4 = v5;
  *(uint32_t *)&a2->Data4[4] = v6;
  return a2;
}

//======================================================================
// cQlocKeyboard::a_68E330
// FO: 0x0028D4B0 | RVA: 0x0028E0B0 | VA: 0x0068E0B0 | address: VERIFIED
// 1.1.0 FO: 0x0028D730 | RVA: 0x0028E330 | VA: 0x0068E330 | code: same
// called by: cQloc::a_964490
// call: __thiscall
//======================================================================
uint8_t cQlocKeyboard::a_68E330(cQlocKeyboard *this)
{
  return this->buttonIsPressed_910;
}

//======================================================================
// cQlocKeyboard::a_68E340
// FO: 0x0028D4C0 | RVA: 0x0028E0C0 | VA: 0x0068E0C0 | address: VERIFIED
// 1.1.0 FO: 0x0028D740 | RVA: 0x0028E340 | VA: 0x0068E340 | code: same
// called by: cQloc::a_966210
// call: __thiscall
//======================================================================
uint64_t cQlocKeyboard::a_68E340(cQlocKeyboard *this)
{
  DWORD *prevStates;
  uint64_t result;

  cQlocKeyboard::Update(this);
  prevStates = (DWORD *)this->prevStates_510;
  LODWORD(result) = 0;
  while ( prevStates[-0x100u] != 1 || *prevStates )
  {
    LODWORD(result) = result + 1;
    ++prevStates;
    if ( (int)result >= 0x100 )
      return 0xFFFFFFFFFFFFFFFFuLL;
  }
  return (int)result;
}

//======================================================================
// cQlocKeyboard::a_68E390
// FO: 0x0028D510 | RVA: 0x0028E110 | VA: 0x0068E110 | address: VERIFIED
// 1.1.0 FO: 0x0028D790 | RVA: 0x0028E390 | VA: 0x0068E390 | code: same
// called by: cQloc::PadDInputRead
// call: __thiscall
//======================================================================
void cQlocKeyboard::a_68E390(cQlocKeyboard *this)
{
  memset(this->rawState_10, 0, sizeof(this->rawState_10));
}

//======================================================================
// cQlocKeyboard::DeviceAcquire
// FO: 0x0028D540 | RVA: 0x0028E140 | VA: 0x0068E140 | address: VERIFIED
// 1.1.0 FO: 0x0028D7C0 | RVA: 0x0028E3C0 | VA: 0x0068E3C0 | code: same
// called by: cQloc::DeviceAcquire
// call: __thiscall
//======================================================================
HRESULT cQlocKeyboard::DeviceAcquire(cQlocKeyboard *this, HWND a2)
{
  HRESULT result;

  this->dinput_device_0->lpVtbl->Unacquire(this->dinput_device_0);
  result = this->dinput_device_0->lpVtbl->SetCooperativeLevel(this->dinput_device_0, a2, 5);
  if ( result >= 0 )
    return this->dinput_device_0->lpVtbl->Acquire(this->dinput_device_0);
  return result;
}

