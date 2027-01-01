// st2/r216.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 31 | FO 0x0046D4E0 .. 0x006FF7F0

#include "bio4.h"

// ---- Globals used only by this file ----
int dword_8266D8[9] = { 47, 91, 102, 48, 92, 101, 49, 90, 103 }; // weak | EXE VA 0x00C22E70 (1.1.0: 0x00C266D8) VERIFIED
int dword_8266FC[] = { 185 }; // weak | EXE VA 0x00C22E94 (1.1.0: 0x00C266FC) VERIFIED
int dword_826700[8] = { 180, 183, 184, 178, 182, 186, 179, 181 }; // EXE VA 0x00C22E98 (1.1.0: 0x00C26700) VERIFIED
int dword_826720[] = { 7 }; // weak | EXE VA 0x00C22EB8 (1.1.0: 0x00C26720) VERIFIED
int dword_826724[8] = { 2, 5, 6, 0, 4, 8, 1, 3 }; // EXE VA 0x00C22EBC (1.1.0: 0x00C26724) VERIFIED
float flt_826748 = 1.5707964; // weak | EXE VA 0x00C22EE0 (1.1.0: 0x00C26748) VERIFIED
float flt_826760[] = { 3.1415927 }; // weak | EXE VA 0x00C22EF8 (1.1.0: 0x00C26760) VERIFIED
float flt_826768 = 0.0; // weak | EXE VA 0x00C22F00 (1.1.0: 0x00C26768) VERIFIED
void (__thiscall *funcs_87041A[3])(cR216Pole *this) = { &cR216Pole::wait, &cR216Pole::open, &cR216Pole::close }; // weak | EXE VA 0x00C22F24 (1.1.0: 0x00C2678C) VERIFIED
void (__thiscall *funcs_8703D0[3])(cR216Door *this) = { &cR216Door::wait, &cR216Door::open, &cR216Door::close }; // weak | EXE VA 0x00C22F34 (1.1.0: 0x00C2679C) VERIFIED
R216_WORK_mb *g_R216_work; // EXE VA 0x00C790B8 (1.1.0: 0x00C7C938) LIKELY
float flt_87C93C; // weak | EXE VA 0x00C790BC (1.1.0: 0x00C7C93C) VERIFIED

//======================================================================
// r216_ArmorAppearCamera
// FO: 0x0046D4E0 | RVA: 0x0046E0E0 | VA: 0x0086E0E0 | address: VERIFIED
// 1.1.0 FO: 0x0046E750 | RVA: 0x0046F350 | VA: 0x0086F350 | code: same
// address taken by: r216_BattleStart
//======================================================================
void __stdcall r216_ArmorAppearCamera()
{
  int i; // esi
  _DWORD v1[5]; // [esp+4h] [ebp-18h]

  v1[0] = 3;
  v1[1] = 4;
  v1[2] = 5;
  v1[3] = 0xA;
  v1[4] = 6;
  for ( i = 0; i < 5; ++i )
  {
    CameraControl::CutCall(&CamCtrl, v1[i]);
    while ( !CameraControl::IsMotionEnd(&CamCtrl) )
      SceSleep(1u);
  }
  pG->Flags_ROOM_0_174[0] |= 0x8000000u;
}

//======================================================================
// r216_ArmorDispOnOff
// FO: 0x0046D5B0 | RVA: 0x0046E1B0 | VA: 0x0086E1B0 | address: VERIFIED
// 1.1.0 FO: 0x0046E820 | RVA: 0x0046F420 | VA: 0x0086F420 | code: same
// address taken by: R216Init
//======================================================================
void __cdecl r216_ArmorDispOnOff(char a1)
{
  cEmWrap::setTrans(&g_R216_work->emWrap_90, a1);
  cEmWrap::setTrans(&g_R216_work->emWrap_A0, a1);
  cEmWrap::setTrans(&g_R216_work->emWrap_B0, a1);
  cEmWrap::setTrans(&g_R216_work->emWrap_C0, a1);
}

//======================================================================
// cR216Pole::init
// FO: 0x0046D620 | RVA: 0x0046E220 | VA: 0x0086E220 | address: VERIFIED
// 1.1.0 FO: 0x0046E890 | RVA: 0x0046F490 | VA: 0x0086F490 | code: same
// called by: R216Init
//======================================================================
void __thiscall cR216Pole::init(cR216Pole *this, char a2)
{
  unsigned int v3; // esi
  cObj **SmdObjPtr_4; // edi
  cObjScr *ObjPtr; // eax

  this->field_2 = a2;
  this->field_28 = 1;
  v3 = 0;
  SmdObjPtr_4 = this->SmdObjPtr_4;
  do
  {
    ObjPtr = SmdGetObjPtr(dword_8266D8[2 * this->field_2 + this->field_2 + v3]);
    *SmdObjPtr_4 = ObjPtr;
    ObjPtr->be_flag_4 |= 0x20u;
    ++v3;
    ++SmdObjPtr_4;
  }
  while ( v3 < 3 );
}
// 8266D8: using guessed type int dword_8266D8[9];

//======================================================================
// cR216Pole::open
// FO: 0x0046D690 | RVA: 0x0046E290 | VA: 0x0086E290 | address: VERIFIED
// 1.1.0 FO: 0x0046E900 | RVA: 0x0046F500 | VA: 0x0086F500 | code: same
// called by: nobody found
//======================================================================
void __thiscall cR216Pole::open(cR216Pole *this)
{
  uint32_t v2; // eax
  cEmWrap *emWrap_10; // ecx
  double v4; // st7
  double AngY; // st7
  cEmWrap *v6; // ecx
  cObj *v7; // ecx
  uint32_t SndHandleId_24; // eax
  Vec v9; // [esp+4h] [ebp-10h] BYREF

  if ( this->field_1 )
  {
    if ( this->field_1 != 1 )
      return;
  }
  else
  {
    v2 = RoomSeCall(2 * this->field_2 + 1, &this->SmdObjPtr_4[0]->pos_94, 0, 0, this->SmdObjPtr_4[0]);
    ++this->field_1;
    this->SndHandleId_24 = v2;
  }
  this->SmdObjPtr_4[0]->ang_A0.y = pG->deltaTime_70 * 0.02999999932944775 + this->SmdObjPtr_4[0]->ang_A0.y;
  this->SmdObjPtr_4[1]->ang_A0.y = pG->deltaTime_70 * 0.02999999932944775 + this->SmdObjPtr_4[1]->ang_A0.y;
  this->SmdObjPtr_4[2]->ang_A0.y = 0.02999999932944775 * pG->deltaTime_70 + this->SmdObjPtr_4[2]->ang_A0.y;
  emWrap_10 = this->emWrap_10;
  v4 = 0.0;
  if ( emWrap_10 )
  {
    v9.x = 0.0;
    AngY = cEmWrap::getAngY(emWrap_10);
    v6 = this->emWrap_10;
    v9.y = AngY + pG->deltaTime_70 * 0.02999999932944775;
    v9.z = 0.0;
    cEmWrap::setAng(v6, &v9);
    v4 = 0.0;
  }
  v7 = this->SmdObjPtr_4[0];
  if ( v4 < v7->ang_A0.y )
  {
    v7->ang_A0.y = v4;
    this->SmdObjPtr_4[1]->ang_A0.y = v4;
    this->SmdObjPtr_4[2]->ang_A0.y = v4;
    SndHandleId_24 = this->SndHandleId_24;
    if ( SndHandleId_24 )
      SndStop(SndHandleId_24, 0);
    this->SndHandleId_24 = RoomSeCall(
                             2 * (this->field_2 + 1),
                             &this->SmdObjPtr_4[0]->pos_94,
                             0,
                             0,
                             this->SmdObjPtr_4[0]);
    this->status_30 = 1;
    *(_WORD *)&this->r_no_0 = 0;
    this->emWrap_10 = 0;
  }
}

//======================================================================
// cR216Pole::close
// FO: 0x0046D870 | RVA: 0x0046E470 | VA: 0x0086E470 | address: VERIFIED
// 1.1.0 FO: 0x0046EAE0 | RVA: 0x0046F6E0 | VA: 0x0086F6E0 | code: same
// called by: nobody found
//======================================================================
void __thiscall cR216Pole::close(cR216Pole *this)
{
  uint32_t v2; // eax
  cEmWrap *emWrap_10; // ecx
  double AngY; // st7
  cEmWrap *v5; // ecx
  cObj *v6; // ecx
  uint32_t SndHandleId_24; // eax
  Vec v8; // [esp+4h] [ebp-10h] BYREF

  if ( this->field_1 )
  {
    if ( this->field_1 != 1 )
      return;
  }
  else
  {
    v2 = RoomSeCall(2 * this->field_2 + 1, &this->SmdObjPtr_4[0]->pos_94, 0, 0, this->SmdObjPtr_4[0]);
    ++this->field_1;
    this->SndHandleId_24 = v2;
  }
  this->SmdObjPtr_4[0]->ang_A0.y = pG->deltaTime_70 * 0.02999999932944775 + this->SmdObjPtr_4[0]->ang_A0.y;
  this->SmdObjPtr_4[1]->ang_A0.y = pG->deltaTime_70 * 0.02999999932944775 + this->SmdObjPtr_4[1]->ang_A0.y;
  this->SmdObjPtr_4[2]->ang_A0.y = 0.02999999932944775 * pG->deltaTime_70 + this->SmdObjPtr_4[2]->ang_A0.y;
  emWrap_10 = this->emWrap_10;
  if ( emWrap_10 )
  {
    v8.x = 0.0;
    AngY = cEmWrap::getAngY(emWrap_10);
    v5 = this->emWrap_10;
    v8.y = AngY + pG->deltaTime_70 * 0.02999999932944775;
    v8.z = 0.0;
    cEmWrap::setAng(v5, &v8);
  }
  v6 = this->SmdObjPtr_4[0];
  if ( v6->ang_A0.y > 3.141592741012573 )
  {
    v6->ang_A0.y = -3.1415927;
    this->SmdObjPtr_4[1]->ang_A0.y = -3.1415927;
    this->SmdObjPtr_4[2]->ang_A0.y = -3.1415927;
    SndHandleId_24 = this->SndHandleId_24;
    if ( SndHandleId_24 )
      SndStop(SndHandleId_24, 0);
    this->SndHandleId_24 = RoomSeCall(
                             2 * (this->field_2 + 1),
                             &this->SmdObjPtr_4[0]->pos_94,
                             0,
                             0,
                             this->SmdObjPtr_4[0]);
    this->status_30 = 0;
    *(_WORD *)&this->r_no_0 = 0;
    this->emWrap_10 = 0;
  }
}

//======================================================================
// cR216Pole::setOpen
// FO: 0x0046DA40 | RVA: 0x0046E640 | VA: 0x0086E640 | address: VERIFIED
// 1.1.0 FO: 0x0046ECB0 | RVA: 0x0046F8B0 | VA: 0x0086F8B0 | code: same
// called by: nobody found
//======================================================================
void __thiscall cR216Pole::setOpen(cR216Pole *this)
{
  if ( this->field_28 && this->status_30 != 1 && this->r_no_0 != 1 )
  {
    this->status_30 = 2;
    *(_WORD *)&this->r_no_0 = 1;
  }
}

//======================================================================
// cR216Pole::setClose
// FO: 0x0046DA70 | RVA: 0x0046E670 | VA: 0x0086E670 | address: VERIFIED
// 1.1.0 FO: 0x0046ECE0 | RVA: 0x0046F8E0 | VA: 0x0086F8E0 | code: same
// called by: nobody found
//======================================================================
void __thiscall cR216Pole::setClose(cR216Pole *this)
{
  if ( this->field_28 && this->status_30 && this->r_no_0 != 2 )
  {
    this->status_30 = 2;
    *(_WORD *)&this->r_no_0 = 2;
  }
}

//======================================================================
// cR216Pole::setOpened
// FO: 0x0046DAA0 | RVA: 0x0046E6A0 | VA: 0x0086E6A0 | address: VERIFIED
// 1.1.0 FO: 0x0046ED10 | RVA: 0x0046F910 | VA: 0x0086F910 | code: same
// called by: R216Init, r216_BattleStartEndProc
//======================================================================
void __thiscall cR216Pole::setOpened(cR216Pole *this)
{
  cObj *v2; // eax
  cEmWrap *emWrap_10; // ecx
  int v4; // eax
  Vec v5; // [esp+4h] [ebp-10h] BYREF

  if ( this->field_28 )
  {
    v2 = this->SmdObjPtr_4[0];
    this->status_30 = 1;
    *(_WORD *)&this->r_no_0 = 0;
    v2->ang_A0.y = 0.0;
    this->SmdObjPtr_4[1]->ang_A0.y = 0.0;
    this->SmdObjPtr_4[2]->ang_A0.y = 0.0;
    emWrap_10 = this->emWrap_10;
    if ( emWrap_10 )
    {
      v4 = this->field_2;
      v5.x = 0.0;
      v5.y = flt_826760[v4] + 3.141592741012573;
      v5.z = 0.0;
      cEmWrap::setAng(emWrap_10, &v5);
    }
    SndStop(this->SndHandleId_24, 0);
  }
}
// 826760: using guessed type float flt_826760[];

//======================================================================
// cR216Pole::setClosed
// FO: 0x0046DB50 | RVA: 0x0046E750 | VA: 0x0086E750 | address: VERIFIED
// 1.1.0 FO: 0x0046EDC0 | RVA: 0x0046F9C0 | VA: 0x0086F9C0 | code: same
// called by: nobody found
//======================================================================
void __thiscall cR216Pole::setClosed(cR216Pole *this)
{
  cObj *v2; // eax
  cEmWrap *emWrap_10; // ecx
  int v4; // edx
  Vec v5; // [esp+4h] [ebp-10h] BYREF

  if ( this->field_28 )
  {
    v2 = this->SmdObjPtr_4[0];
    this->status_30 = 0;
    *(_WORD *)&this->r_no_0 = 0;
    v2->ang_A0.y = -3.1415927;
    this->SmdObjPtr_4[1]->ang_A0.y = -3.1415927;
    this->SmdObjPtr_4[2]->ang_A0.y = -3.1415927;
    SndStop(this->SndHandleId_24, 0);
    emWrap_10 = this->emWrap_10;
    if ( emWrap_10 )
    {
      v4 = this->field_2;
      v5.x = 0.0;
      v5.y = flt_826760[v4];
      v5.z = 0.0;
      cEmWrap::setAng(emWrap_10, &v5);
    }
  }
}
// 826760: using guessed type float flt_826760[];

//======================================================================
// cR216Pole::getStatus
// FO: 0x0046DC00 | RVA: 0x0046E800 | VA: 0x0086E800 | address: VERIFIED
// 1.1.0 FO: 0x0046EE70 | RVA: 0x0046FA70 | VA: 0x0086FA70 | code: same
// called by: nobody found
//======================================================================
uint32_t __thiscall cR216Pole::getStatus(cR216Pole *this)
{
  if ( this->field_28 )
    return this->status_30;
  else
    return 0xFFFFFFFF;
}

//======================================================================
// cR216Pole::setEm
// FO: 0x0046DC20 | RVA: 0x0046E820 | VA: 0x0086E820 | address: VERIFIED
// 1.1.0 FO: 0x0046EE90 | RVA: 0x0046FA90 | VA: 0x0086FA90 | code: same
// called by: nobody found
//======================================================================
void __thiscall cR216Pole::setEm(cR216Pole *this, cEmWrap *a2)
{
  int v3; // ecx
  cObj *v4; // eax
  float v5; // [esp+4h] [ebp-14h]
  Vec v6; // [esp+8h] [ebp-10h] BYREF

  v3 = this->field_2;
  this->emWrap_10 = a2;
  v4 = this->SmdObjPtr_4[0];
  v5 = flt_826760[v3];
  v6.x = v4->pos_94.x;
  v6.y = 91.5;
  v6.z = v4->pos_94.z;
  cEmWrap::setPos(a2, &v6);
  v6.x = 0.0;
  v6.y = v5;
  v6.z = 0.0;
  cEmWrap::setAng(a2, &v6);
}
// 826760: using guessed type float flt_826760[];

//======================================================================
// cR216Door::init
// FO: 0x0046DCC0 | RVA: 0x0046E8C0 | VA: 0x0086E8C0 | address: VERIFIED
// 1.1.0 FO: 0x0046EF30 | RVA: 0x0046FB30 | VA: 0x0086FB30 | code: same
// called by: nobody found
//======================================================================
void __thiscall cR216Door::init(cR216Door *this)
{
  cObjScr *ObjPtr; // eax
  cObj *SmdObjPtr_0xA_4; // eax
  float z; // eax

  this->field_20 = 0;
  ObjPtr = SmdGetObjPtr(0xA);
  this->SmdObjPtr_0xA_4 = ObjPtr;
  if ( ObjPtr )
  {
    ObjPtr->be_flag_4 |= 0x20u;
    SmdObjPtr_0xA_4 = this->SmdObjPtr_0xA_4;
    this->field_8.x = SmdObjPtr_0xA_4->pos_94.x;
    this->field_8.y = SmdObjPtr_0xA_4->pos_94.y;
    z = SmdObjPtr_0xA_4->pos_94.z;
    this->field_14 = 2400.0;
    this->field_8.z = z;
    this->r_no_0 = 0;
    this->field_20 = 1;
  }
}

//======================================================================
// cR216Door::open
// FO: 0x0046DD30 | RVA: 0x0046E930 | VA: 0x0086E930 | address: VERIFIED
// 1.1.0 FO: 0x0046EFA0 | RVA: 0x0046FBA0 | VA: 0x0086FBA0 | code: same
// called by: nobody found
//======================================================================
void __thiscall cR216Door::open(cR216Door *this)
{
  cObjScr *ObjPtr; // eax
  cObj *SmdObjPtr_0xA_4; // ecx
  double v4; // st7
  uint32_t SndHandleId_1C; // eax

  if ( this->unk_1[0] )
  {
    if ( this->unk_1[0] != 1 )
      return;
  }
  else
  {
    this->SndHandleId_1C = RoomSeCall(0x24u, &this->SmdObjPtr_0xA_4->pos_94, 0, 0, this->SmdObjPtr_0xA_4);
    ObjPtr = SmdGetObjPtr(0xB);
    ObjPtr->be_flag_4 &= ~2u;
    ++this->unk_1[0];
  }
  this->SmdObjPtr_0xA_4->pos_94.y = pG->deltaTime_70 * 22.0 + this->SmdObjPtr_0xA_4->pos_94.y;
  SmdObjPtr_0xA_4 = this->SmdObjPtr_0xA_4;
  v4 = this->field_14 + this->field_8.y;
  if ( SmdObjPtr_0xA_4->pos_94.y > v4 )
  {
    SmdObjPtr_0xA_4->pos_94.y = v4;
    SceAtSetEnable(1u, 0);
    SndHandleId_1C = this->SndHandleId_1C;
    if ( SndHandleId_1C )
      SndStop(SndHandleId_1C, 0);
    this->SndHandleId_1C = RoomSeCall(0x25u, &this->SmdObjPtr_0xA_4->pos_94, 0, 0, this->SmdObjPtr_0xA_4);
    this->status_24 = 1;
    this->r_no_0 = 0;
  }
}

//======================================================================
// cR216Door::close
// FO: 0x0046DE20 | RVA: 0x0046EA20 | VA: 0x0086EA20 | address: VERIFIED
// 1.1.0 FO: 0x0046F090 | RVA: 0x0046FC90 | VA: 0x0086FC90 | code: same
// called by: nobody found
//======================================================================
void __thiscall cR216Door::close(cR216Door *this)
{
  cObj *SmdObjPtr_0xA_4; // ecx
  uint32_t SndHandleId_1C; // eax
  cObjScr *ObjPtr; // eax
  float v5; // [esp+4h] [ebp-4h]
  float v6; // [esp+4h] [ebp-4h]
  float v7; // [esp+4h] [ebp-4h]

  if ( this->unk_1[0] )
  {
    if ( this->unk_1[0] != 1 )
    {
      if ( this->unk_1[0] == 2 )
      {
        v5 = fRand1_1() * 20.0 + this->field_8.x;
        this->SmdObjPtr_0xA_4->pos_94.x = v5;
        v6 = fRand0_1() * 20.0 + this->field_8.y;
        this->SmdObjPtr_0xA_4->pos_94.y = v6;
        v7 = fRand1_1() * 20.0 + this->field_8.z;
        this->SmdObjPtr_0xA_4->pos_94.z = v7;
        if ( *((float *)this + 0xA) <= 0.0 )
        {
          this->SmdObjPtr_0xA_4->pos_94 = this->field_8;
          this->status_24 = 0;
          this->r_no_0 = 0;
        }
        else
        {
          *((float *)this + 0xA) = *((float *)this + 0xA) - pG->deltaTime_70;
        }
      }
      return;
    }
  }
  else
  {
    this->SndHandleId_1C = RoomSeCall(0x26u, &this->SmdObjPtr_0xA_4->pos_94, 0, 0, this->SmdObjPtr_0xA_4);
    SceAtSetEnable(1u, 1);
    *(float *)this->unk_18 = -20.0;
    ++this->unk_1[0];
  }
  this->SmdObjPtr_0xA_4->pos_94.y = pG->deltaTime_70 * *(float *)this->unk_18 + this->SmdObjPtr_0xA_4->pos_94.y;
  SmdObjPtr_0xA_4 = this->SmdObjPtr_0xA_4;
  *(float *)this->unk_18 = *(float *)this->unk_18 - pG->deltaTime_70 * 5.0;
  if ( this->field_8.y > (double)SmdObjPtr_0xA_4->pos_94.y )
  {
    SmdObjPtr_0xA_4->pos_94.y = this->field_8.y;
    ++this->unk_1[0];
    *((float *)this + 0xA) = 5.0;
    *((float *)this + 0xA) = 1.0 - pG->deltaTime_70 + 5.0;
    SndHandleId_1C = this->SndHandleId_1C;
    if ( SndHandleId_1C )
      SndStop(SndHandleId_1C, 0);
    this->SndHandleId_1C = RoomSeCall(0x27u, &this->SmdObjPtr_0xA_4->pos_94, 0, 0, this->SmdObjPtr_0xA_4);
    ObjPtr = SmdGetObjPtr(0xB);
    ObjPtr->be_flag_4 |= 2u;
  }
}

//======================================================================
// cR216Door::setOpen
// FO: 0x0046E040 | RVA: 0x0046EC40 | VA: 0x0086EC40 | address: VERIFIED
// 1.1.0 FO: 0x0046F2B0 | RVA: 0x0046FEB0 | VA: 0x0086FEB0 | code: same
// called by: nobody found
//======================================================================
void __thiscall cR216Door::setOpen(cR216Door *this)
{
  if ( this->field_20 && this->status_24 != 1 && this->r_no_0 != 1 )
  {
    this->status_24 = 2;
    *(_WORD *)&this->r_no_0 = 1;
  }
}

//======================================================================
// cR216Door::setClose
// FO: 0x0046E070 | RVA: 0x0046EC70 | VA: 0x0086EC70 | address: VERIFIED
// 1.1.0 FO: 0x0046F2E0 | RVA: 0x0046FEE0 | VA: 0x0086FEE0 | code: same
// called by: nobody found
//======================================================================
void __thiscall cR216Door::setClose(cR216Door *this)
{
  if ( this->field_20 && this->status_24 && this->r_no_0 != 2 )
  {
    this->status_24 = 2;
    *(_WORD *)&this->r_no_0 = 2;
  }
}

//======================================================================
// cR216Door::getStatus
// FO: 0x0046E0A0 | RVA: 0x0046ECA0 | VA: 0x0086ECA0 | address: VERIFIED
// 1.1.0 FO: 0x0046F310 | RVA: 0x0046FF10 | VA: 0x0086FF10 | code: same
// called by: nobody found
//======================================================================
uint32_t __thiscall cR216Door::getStatus(cR216Door *this)
{
  if ( this->field_20 )
    return this->status_24;
  else
    return 0xFFFFFFFF;
}

//======================================================================
// cR216Door::setOpened
// FO: 0x0046E0C0 | RVA: 0x0046ECC0 | VA: 0x0086ECC0 | address: VERIFIED
// 1.1.0 FO: 0x0046F330 | RVA: 0x0046FF30 | VA: 0x0086FF30 | code: same
// called by: r216_BattleEndEndProc
//======================================================================
void __thiscall cR216Door::setOpened(cR216Door *this)
{
  cObj *SmdObjPtr_0xA_4; // eax
  double v3; // st7
  cObjScr *ObjPtr; // eax
  uint32_t SndHandleId_1C; // [esp-14h] [ebp-1Ch]
  float v6; // [esp+4h] [ebp-4h]

  if ( this->field_20 )
  {
    SmdObjPtr_0xA_4 = this->SmdObjPtr_0xA_4;
    v3 = this->field_14 + this->field_8.y;
    this->status_24 = 1;
    v6 = v3;
    SmdObjPtr_0xA_4->pos_94.y = v6;
    SceAtSetEnable(1u, 0);
    ObjPtr = SmdGetObjPtr(0xB);
    ObjPtr->be_flag_4 &= ~2u;
    SndHandleId_1C = this->SndHandleId_1C;
    *(_WORD *)&this->r_no_0 = 0;
    SndStop(SndHandleId_1C, 0);
  }
}

//======================================================================
// cR216Door::setClosed
// FO: 0x0046E130 | RVA: 0x0046ED30 | VA: 0x0086ED30 | address: VERIFIED
// 1.1.0 FO: 0x0046F3A0 | RVA: 0x0046FFA0 | VA: 0x0086FFA0 | code: same
// called by: nobody found
//======================================================================
void __thiscall cR216Door::setClosed(cR216Door *this)
{
  cObj *SmdObjPtr_0xA_4; // eax
  double y; // st7
  cObjScr *ObjPtr; // eax
  uint32_t SndHandleId_1C; // [esp-14h] [ebp-18h]

  if ( this->field_20 )
  {
    SmdObjPtr_0xA_4 = this->SmdObjPtr_0xA_4;
    y = this->field_8.y;
    this->status_24 = 0;
    SmdObjPtr_0xA_4->pos_94.y = y;
    SceAtSetEnable(1u, 1);
    ObjPtr = SmdGetObjPtr(0xB);
    ObjPtr->be_flag_4 |= 2u;
    SndHandleId_1C = this->SndHandleId_1C;
    *(_WORD *)&this->r_no_0 = 0;
    SndStop(SndHandleId_1C, 0);
  }
}

//======================================================================
// r216_2ndArmorAppear
// FO: 0x0046E190 | RVA: 0x0046ED90 | VA: 0x0086ED90 | address: VERIFIED
// 1.1.0 FO: 0x0046F400 | RVA: 0x00470000 | VA: 0x00870000 | code: same
// address taken by: r216_BattleEndCheck
//======================================================================
void __cdecl r216_2ndArmorAppear()
{
  SCE_TASK *v0; // eax
  R216_WORK_mb *v1; // eax
  unsigned int v2; // esi
  int v3; // edi
  R216_WORK_mb *v4; // eax
  int v5; // edx
  cEmWrap *p_emWrap_0; // ebx
  cObj *v7; // eax
  R216_WORK_mb *v8; // eax
  unsigned int i; // edi
  R216_WORK_innerStruct0 *v10; // esi
  float v11; // [esp+0h] [ebp-20h]
  Vec v12; // [esp+4h] [ebp-1Ch] BYREF
  Vec v13; // [esp+10h] [ebp-10h] BYREF

  v0 = SceCTask();
  v0->pTask_8->kind_7 &= ~2u;
  v1 = g_R216_work;
  if ( g_R216_work->poles_FC[0].field_28 && g_R216_work->poles_FC[0].status_30 && g_R216_work->poles_FC[0].r_no_0 != 2 )
  {
    g_R216_work->poles_FC[0].status_30 = 2;
    *(_WORD *)&v1->poles_FC[0].r_no_0 = 2;
  }
  if ( v1->poles_FC[1].field_28 && v1->poles_FC[1].status_30 && v1->poles_FC[1].r_no_0 != 2 )
  {
    v1->poles_FC[1].status_30 = 2;
    *(_WORD *)&v1->poles_FC[1].r_no_0 = 2;
  }
  if ( v1->poles_FC[2].field_28 && v1->poles_FC[2].status_30 && v1->poles_FC[2].r_no_0 != 2 )
  {
    v1->poles_FC[2].status_30 = 2;
    *(_WORD *)&v1->poles_FC[2].r_no_0 = 2;
  }
  while ( !v1->poles_FC[0].field_28 || v1->poles_FC[0].status_30 )
  {
    SceSleep(1u);
    v1 = g_R216_work;
  }
  SceSleep(0x3Cu);
  v2 = 0;
  v3 = 0;
  do
  {
    cEmWrap::setEm(&g_R216_work->innerStruct_0[dword_826724[v3]].emWrap_0, dword_826700[v3], 0xFFFFFFFF, 0, 1, 1);
    v4 = g_R216_work;
    v5 = g_R216_work->poles_FC[v2].field_2;
    p_emWrap_0 = &g_R216_work->innerStruct_0[dword_826724[v3]].emWrap_0;
    g_R216_work->poles_FC[v2].emWrap_10 = p_emWrap_0;
    v7 = v4->poles_FC[v2].SmdObjPtr_4[0];
    v11 = flt_826760[v5];
    v13.x = v7->pos_94.x;
    v13.y = 91.5;
    v13.z = v7->pos_94.z;
    cEmWrap::setPos(p_emWrap_0, &v13);
    v12.x = 0.0;
    v12.y = v11;
    v12.z = 0.0;
    cEmWrap::setAng(p_emWrap_0, &v12);
    ++v2;
    v3 += 3;
  }
  while ( v2 < 3 );
  v8 = g_R216_work;
  if ( g_R216_work->poles_FC[0].field_28
    && g_R216_work->poles_FC[0].status_30 != 1
    && g_R216_work->poles_FC[0].r_no_0 != 1 )
  {
    g_R216_work->poles_FC[0].status_30 = 2;
    *(_WORD *)&v8->poles_FC[0].r_no_0 = 1;
  }
  if ( v8->poles_FC[1].field_28 && v8->poles_FC[1].status_30 != 1 && v8->poles_FC[1].r_no_0 != 1 )
  {
    v8->poles_FC[1].status_30 = 2;
    *(_WORD *)&v8->poles_FC[1].r_no_0 = 1;
  }
  if ( v8->poles_FC[2].field_28 && v8->poles_FC[2].status_30 != 1 && v8->poles_FC[2].r_no_0 != 1 )
  {
    v8->poles_FC[2].status_30 = 2;
    *(_WORD *)&v8->poles_FC[2].r_no_0 = 1;
  }
  while ( !v8->poles_FC[0].field_28 || v8->poles_FC[0].status_30 != 1 )
  {
    SceSleep(1u);
    v8 = g_R216_work;
  }
  SceSleep(0xFu);
  for ( i = 0; i < 9; i += 3 )
  {
    v10 = &g_R216_work->innerStruct_0[dword_826724[i]];
    cEmWrap::setFlag(&v10->emWrap_0, 1);
    SceSleep(1u);
    v10->field_C = 1;
  }
}
// 826760: using guessed type float flt_826760[];

//======================================================================
// r216_BattleEndEndProc
// FO: 0x0046E4C0 | RVA: 0x0046F0C0 | VA: 0x0086F0C0 | address: VERIFIED
// 1.1.0 FO: 0x0046F730 | RVA: 0x00470330 | VA: 0x00870330 | code: same
// called by: r216_BattleEnd
//======================================================================
void __cdecl r216_BattleEndEndProc()
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax

  if ( (pG->Flags_ROOM_0_174[0] & 0x20000000) != 0 )
    cR216Door::setOpened(&g_R216_work->door_40);
  CameraControl::Comeback(&CamCtrl, 0);
  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x80000000;
  SceEventEnd(0);
}

//======================================================================
// cR216Pole::move
// FO: 0x0046E530 | RVA: 0x0046F130 | VA: 0x0086F130 | address: VERIFIED
// 1.1.0 FO: 0x0046F7A0 | RVA: 0x004703A0 | VA: 0x008703A0 | code: same
// called by: nobody found
//======================================================================
void __thiscall cR216Pole::move(cR216Pole *this)
{
  if ( this->field_28 )
    funcs_87041A[this->r_no_0](this);
}
// 82678C: using guessed type void (__thiscall *funcs_87041A[3])(cR216Pole *this);

//======================================================================
// cR216Door::move
// FO: 0x0046E550 | RVA: 0x0046F150 | VA: 0x0086F150 | address: VERIFIED
// 1.1.0 FO: 0x0046F7C0 | RVA: 0x004703C0 | VA: 0x008703C0 | code: same
// called by: nobody found
//======================================================================
void __thiscall cR216Door::move(cR216Door *this)
{
  if ( this->field_20 )
    funcs_8703D0[this->r_no_0](this);
}
// 82679C: using guessed type void (__thiscall *funcs_8703D0[3])(cR216Door *this);

//======================================================================
// R216Main
// FO: 0x0046E570 | RVA: 0x0046F170 | VA: 0x0086F170 | address: VERIFIED
// 1.1.0 FO: 0x0046F7E0 | RVA: 0x004703E0 | VA: 0x008703E0 | code: same
// address taken by: prologSt2
//======================================================================
void __cdecl R216Main()
{
  if ( g_R216_work->door_40.field_20 )
    funcs_8703D0[g_R216_work->door_40.r_no_0](&g_R216_work->door_40);
  if ( g_R216_work->poles_FC[0].field_28 )
    funcs_87041A[g_R216_work->poles_FC[0].r_no_0](g_R216_work->poles_FC);
  if ( g_R216_work->poles_FC[1].field_28 )
    funcs_87041A[g_R216_work->poles_FC[1].r_no_0](&g_R216_work->poles_FC[1]);
  if ( g_R216_work->poles_FC[2].field_28 )
    funcs_87041A[g_R216_work->poles_FC[2].r_no_0](&g_R216_work->poles_FC[2]);
}
// 82678C: using guessed type void (__thiscall *funcs_87041A[3])(cR216Pole *this);
// 82679C: using guessed type void (__thiscall *funcs_8703D0[3])(cR216Door *this);

//======================================================================
// r216_BattleEnd
// FO: 0x0046E610 | RVA: 0x0046F210 | VA: 0x0086F210 | address: VERIFIED
// 1.1.0 FO: 0x0046F880 | RVA: 0x00470480 | VA: 0x00870480 | code: same
// address taken by: r216_BattleEndCheck
//======================================================================
void __cdecl r216_BattleEnd()
{
  R216_WORK_mb *v0; // eax

  SceSleep(0x1Eu);
  pG->Flags_KEY_LOCK_2_52F4[0] |= KYF_ST2_36;
  SceEventStart(0);
  CameraControl::CutCall(&CamCtrl, 1);
  pG->Flags_ROOM_0_174[0] &= ~0x20000000u;
  SceSetEventCancel(1, r216_BattleEndEndProc, 0, 0xFFFFFFFF, 1);
  v0 = g_R216_work;
  if ( !g_R216_work->door_40.field_20 )
    goto LABEL_7;
  if ( g_R216_work->door_40.status_24 != 1 && g_R216_work->door_40.r_no_0 != 1 )
  {
    g_R216_work->door_40.status_24 = 2;
    *(_WORD *)&v0->door_40.r_no_0 = 1;
  }
  while ( !v0->door_40.field_20 || v0->door_40.status_24 != 1 )
  {
LABEL_7:
    SceSleep(1u);
    v0 = g_R216_work;
  }
  while ( !CameraControl::IsMotionEnd(&CamCtrl) )
    SceSleep(1u);
  SceSetEventCancel(0, 0, 0, 0xFFFFFFFF, 1);
  r216_BattleEndEndProc();
}

//======================================================================
// r216_BattleEndCheck
// FO: 0x0046E730 | RVA: 0x0046F330 | VA: 0x0086F330 | address: VERIFIED
// 1.1.0 FO: 0x0046F9A0 | RVA: 0x004705A0 | VA: 0x008705A0 | code: same
// address taken by: r216_BattleStartEndProc
//======================================================================
void __cdecl __noreturn r216_BattleEndCheck()
{
  char v0; // bl
  unsigned int i; // edi
  cEmWrap *v2; // esi

  while ( 1 )
  {
    v0 = 0;
    for ( i = 0; i < 0x90; i += 0x10 )
    {
      v2 = (cEmWrap *)((char *)g_R216_work + i);
      if ( cEmWrap::isAlive((cEmWrap *)((char *)g_R216_work + i))
        && LOBYTE(v2[1].m_pEm_0) == 1
        && !cEmWrap::isActive(v2) )
      {
        ++v0;
      }
    }
    if ( v0 == 6 )
    {
      SceExec(0x14u, r216_BattleEnd, 0, 0, SCE_PRIO_2, 0);
      SceExit();
      SceSleep(1u);
    }
    else
    {
      if ( v0 == 3 && (pG->Flags_ROOM_0_174[0] & 0x10000000) == 0 )
      {
        pG->Flags_ROOM_0_174[0] |= 0x10000000u;
        SceExec(0x14u, r216_2ndArmorAppear, 0, 0, SCE_PRIO_2, 0);
      }
      SceSleep(1u);
    }
  }
}

//======================================================================
// r216_BattleStartEndProc
// FO: 0x0046E810 | RVA: 0x0046F410 | VA: 0x0086F410 | address: VERIFIED
// 1.1.0 FO: 0x0046FA80 | RVA: 0x00470680 | VA: 0x00870680 | code: same
// called by: r216_BattleStart
//======================================================================
void __cdecl r216_BattleStartEndProc()
{
  int v0; // ebx
  unsigned int i; // edi
  R216_WORK_innerStruct0 *v2; // esi
  R216_WORK_mb *v3; // esi
  cObj *SmdObjPtr_0xA_4; // eax
  double y; // st7
  cObjScr *ObjPtr; // eax
  uint32_t SndHandleId_1C; // [esp-20h] [ebp-20h]

  if ( (pG->Flags_ROOM_0_174[0] & 0x20000000) != 0 )
  {
    if ( g_R216_work->ArmorAppearCamera_TaskPtr_198 )
      SceKill(g_R216_work->ArmorAppearCamera_TaskPtr_198);
    v0 = 0;
    for ( i = 0; i < 9; i += 3 )
    {
      cR216Pole::setOpened(&g_R216_work->poles_FC[v0]);
      v2 = &g_R216_work->innerStruct_0[dword_826720[i]];
      cEmWrap::setFlag(&v2->emWrap_0, 1);
      ++v0;
      v2->field_C = 1;
    }
    v3 = g_R216_work;
    if ( g_R216_work->door_40.field_20 )
    {
      SmdObjPtr_0xA_4 = g_R216_work->door_40.SmdObjPtr_0xA_4;
      y = g_R216_work->door_40.field_8.y;
      g_R216_work->door_40.status_24 = 0;
      SmdObjPtr_0xA_4->pos_94.y = y;
      SceAtSetEnable(1u, 1);
      ObjPtr = SmdGetObjPtr(0xB);
      ObjPtr->be_flag_4 |= 2u;
      SndHandleId_1C = v3->door_40.SndHandleId_1C;
      *(_WORD *)&v3->door_40.r_no_0 = 0;
      SndStop(SndHandleId_1C, 0);
    }
    EffectEspDelete(ESP_CORE_FLAG_NO_SUSPEND, 5u, 0, 0);
    EffectEspgenDelete(ESP_CORE_FLAG_NO_SUSPEND, 5u, 0);
    EffectEfmDelete(ESP_CORE_FLAG_NO_SUSPEND, 5u, 0);
    SceSleep(1u);
  }
  CameraControl::Comeback(&CamCtrl, 0);
  SceExec(0x14u, r216_BattleEndCheck, 0, 0, SCE_PRIO_2, 0);
  cEmWrap::setNoSuspend(&g_R216_work->innerStruct_0[6].emWrap_0, 0);
  cEmWrap::setNoSuspend(&g_R216_work->innerStruct_0[7].emWrap_0, 0);
  cEmWrap::setNoSuspend(&g_R216_work->innerStruct_0[8].emWrap_0, 0);
  SceEventEnd(0);
}
// 826720: using guessed type int dword_826720[];

//======================================================================
// r216_BattleStart
// FO: 0x0046E9D0 | RVA: 0x0046F5D0 | VA: 0x0086F5D0 | address: VERIFIED
// 1.1.0 FO: 0x0046FC40 | RVA: 0x00470840 | VA: 0x00870840 | code: same
// address taken by: R216Init
//======================================================================
void r216_BattleStart()
{
  int v0; // ebx
  unsigned int i; // edi
  cEmWrap *p_emWrap_0; // esi
  R216_WORK_mb *v3; // eax
  int v4; // ecx
  cObj *v5; // eax
  R216_WORK_mb *v6; // eax
  SCE_TASK *v7; // eax
  R216_WORK_mb *v8; // ecx
  unsigned int j; // edi
  R216_WORK_innerStruct0 *v10; // esi
  float v11; // [esp+0h] [ebp-20h]
  Vec v12; // [esp+4h] [ebp-1Ch] BYREF
  Vec v13; // [esp+10h] [ebp-10h] BYREF

  SceMesSet(0, 0, 1, 0x64, 0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D);
  if ( SceMesGetSelection() == 2 )
    SceExit();
  SceAtDataReset(0x80u);
  SceAtExecute(0x80u);
  while ( !SceAtItemFlgCk_0(0x80u) )
    SceSleep(1u);
  pG->Flags_KEY_LOCK_2_52F4[0] &= ~KYF_ST2_36;
  SceEventStart(0);
  v0 = 0;
  for ( i = 0; i < 9; i += 3 )
  {
    p_emWrap_0 = &g_R216_work->innerStruct_0[dword_826720[i]].emWrap_0;
    cEmWrap::setEm(p_emWrap_0, dword_8266FC[i], 0xFFFFFFFF, 0, 1, 1);
    v3 = g_R216_work;
    v4 = g_R216_work->poles_FC[v0].field_2;
    g_R216_work->poles_FC[v0].emWrap_10 = p_emWrap_0;
    v5 = v3->poles_FC[v0].SmdObjPtr_4[0];
    v11 = flt_826760[v4];
    v13.x = v5->pos_94.x;
    v13.y = 91.5;
    v13.z = v5->pos_94.z;
    cEmWrap::setPos(p_emWrap_0, &v13);
    v12.x = 0.0;
    v12.y = v11;
    v12.z = 0.0;
    cEmWrap::setAng(p_emWrap_0, &v12);
    cEmWrap::setNoSuspend(p_emWrap_0, 1u);
    ++v0;
  }
  CameraControl::CutCall(&CamCtrl, 1);
  pG->Flags_ROOM_0_174[0] &= ~0x20000000u;
  SceSetEventCancel(1, r216_BattleStartEndProc, 0, 2, 1);
  EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 6u, ESP_CORE_FLAG_NO_SUSPEND, 5u, 0, 0);
  v6 = g_R216_work;
  if ( !g_R216_work->door_40.field_20 )
    goto LABEL_13;
  if ( g_R216_work->door_40.status_24 && g_R216_work->door_40.r_no_0 != 2 )
  {
    g_R216_work->door_40.status_24 = 2;
    *(_WORD *)&v6->door_40.r_no_0 = 2;
  }
  while ( !v6->door_40.field_20 || v6->door_40.status_24 )
  {
LABEL_13:
    SceSleep(1u);
    v6 = g_R216_work;
  }
  while ( !CameraControl::IsMotionEnd(&CamCtrl) )
    SceSleep(1u);
  pG->Flags_ROOM_0_174[0] &= ~0x8000000u;
  v7 = SceExec(0x14u, r216_ArmorAppearCamera, 0, 0, SCE_PRIO_2, 0);
  v8 = g_R216_work;
  g_R216_work->ArmorAppearCamera_TaskPtr_198 = v7;
  if ( v8->poles_FC[0].field_28 && v8->poles_FC[0].status_30 != 1 && v8->poles_FC[0].r_no_0 != 1 )
  {
    v8->poles_FC[0].status_30 = 2;
    *(_WORD *)&v8->poles_FC[0].r_no_0 = 1;
  }
  if ( v8->poles_FC[1].field_28 && v8->poles_FC[1].status_30 != 1 && v8->poles_FC[1].r_no_0 != 1 )
  {
    v8->poles_FC[1].status_30 = 2;
    *(_WORD *)&v8->poles_FC[1].r_no_0 = 1;
  }
  if ( v8->poles_FC[2].field_28 && v8->poles_FC[2].status_30 != 1 && v8->poles_FC[2].r_no_0 != 1 )
  {
    v8->poles_FC[2].status_30 = 2;
    *(_WORD *)&v8->poles_FC[2].r_no_0 = 1;
  }
  while ( !v8->poles_FC[0].field_28 || v8->poles_FC[0].status_30 != 1 )
  {
    SceSleep(1u);
    v8 = g_R216_work;
  }
  SceSleep(0x5Au);
  for ( j = 0; j < 9; j += 3 )
  {
    v10 = &g_R216_work->innerStruct_0[dword_826720[j]];
    cEmWrap::setFlag(&v10->emWrap_0, 1);
    v10->field_C = 1;
  }
  while ( (pG->Flags_ROOM_0_174[0] & 0x8000000) == 0 )
    SceSleep(1u);
  SceSetEventCancel(0, 0, 0, 0xFFFFFFFF, 1);
  r216_BattleStartEndProc();
}
// 8266FC: using guessed type int dword_8266FC[];
// 826720: using guessed type int dword_826720[];
// 826760: using guessed type float flt_826760[];

//======================================================================
// R216Init
// FO: 0x0046EE10 | RVA: 0x0046FA10 | VA: 0x0086FA10 | address: VERIFIED
// 1.1.0 FO: 0x00470080 | RVA: 0x00470C80 | VA: 0x00870C80 | code: same
// address taken by: prologSt2
//======================================================================
void __cdecl R216Init()
{
  R216_WORK_mb *v0; // eax
  cR216Door *p_door_40; // esi
  cObjScr *ObjPtr; // eax
  float *SmdObjPtr_0xA_4; // eax
  float v4; // eax
  R216_WORK_mb *v5; // esi
  cObj *v6; // ecx
  double v7; // st7
  cObjScr *v8; // eax
  cEm *Ptr; // eax
  cEm *v10; // eax
  cEm *v11; // eax
  cEm *v12; // eax
  uint32_t SndHandleId_1C; // [esp-14h] [ebp-1Ch]
  float v14; // [esp+4h] [ebp-4h]

  v0 = (R216_WORK_mb *)mem_calloc(0x19Cu, 0, 0, 1, 0xDu);
  p_door_40 = &v0->door_40;
  g_R216_work = v0;
  v0->door_40.field_20 = 0;
  ObjPtr = SmdGetObjPtr(0xA);
  p_door_40->SmdObjPtr_0xA_4 = ObjPtr;
  if ( ObjPtr )
  {
    ObjPtr->be_flag_4 |= 0x20u;
    SmdObjPtr_0xA_4 = (float *)p_door_40->SmdObjPtr_0xA_4;
    p_door_40->field_8.x = SmdObjPtr_0xA_4[0x25];
    p_door_40->field_8.y = SmdObjPtr_0xA_4[0x26];
    v4 = SmdObjPtr_0xA_4[0x27];
    p_door_40->field_14 = 2400.0;
    p_door_40->field_8.z = v4;
    p_door_40->r_no_0 = 0;
    p_door_40->field_20 = 1;
  }
  cR216Pole::init(g_R216_work->poles_FC, 0);
  cR216Pole::init(&g_R216_work->poles_FC[1], 1);
  cR216Pole::init(&g_R216_work->poles_FC[2], 2);
  v5 = g_R216_work;
  if ( g_R216_work->door_40.field_20 )
  {
    v6 = g_R216_work->door_40.SmdObjPtr_0xA_4;
    v7 = g_R216_work->door_40.field_14 + g_R216_work->door_40.field_8.y;
    g_R216_work->door_40.status_24 = 1;
    v14 = v7;
    v6->pos_94.y = v14;
    SceAtSetEnable(1u, 0);
    v8 = SmdGetObjPtr(0xB);
    v8->be_flag_4 &= ~2u;
    SndHandleId_1C = v5->door_40.SndHandleId_1C;
    *(_WORD *)&v5->door_40.r_no_0 = 0;
    SndStop(SndHandleId_1C, 0);
  }
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x80000000) == 0 )
  {
    SceAtDataSet_exec(0x80u, SCE_LEVEL_ANY, 0, r216_BattleStart, 0, 1u);
    cEmWrap::setEm(&g_R216_work->emWrap_90, 0xE5u, 0xFFFFFFFF, 0, 1, 1);
    cEmWrap::setEm(&g_R216_work->emWrap_A0, 0xE6u, 0xFFFFFFFF, 0, 1, 1);
    cEmWrap::setEm(&g_R216_work->emWrap_B0, 0xE7u, 0xFFFFFFFF, 0, 1, 1);
    cEmWrap::setEm(&g_R216_work->emWrap_C0, 0xE8u, 0xFFFFFFFF, 0, 1, 1);
    if ( cEmWrap::getPtr(&g_R216_work->emWrap_90) )
    {
      Ptr = cEmWrap::getPtr(&g_R216_work->emWrap_90);
      Ptr->be_flag_4 |= 0x40000000u;
    }
    if ( cEmWrap::getPtr(&g_R216_work->emWrap_A0) )
    {
      v10 = cEmWrap::getPtr(&g_R216_work->emWrap_A0);
      v10->be_flag_4 |= 0x40000000u;
    }
    if ( cEmWrap::getPtr(&g_R216_work->emWrap_B0) )
    {
      v11 = cEmWrap::getPtr(&g_R216_work->emWrap_B0);
      v11->be_flag_4 |= 0x40000000u;
    }
    if ( cEmWrap::getPtr(&g_R216_work->emWrap_C0) )
    {
      v12 = cEmWrap::getPtr(&g_R216_work->emWrap_C0);
      v12->be_flag_4 |= 0x40000000u;
    }
    SceAtDataSet_exec(5u, SCE_LEVEL_ANY, 0, r216_ArmorDispOnOff, (void *)1, 1u);
    SceAtDataSet_exec(6u, SCE_LEVEL_ANY, 0, r216_ArmorDispOnOff, 0, 1u);
  }
  else
  {
    cR216Pole::setOpened(g_R216_work->poles_FC);
    cR216Pole::setOpened(&g_R216_work->poles_FC[1]);
    cR216Pole::setOpened(&g_R216_work->poles_FC[2]);
  }
}

//======================================================================
// dynInit_flt_87C93C_plusPi_7003D0
// FO: 0x006FF7D0 | RVA: 0x007003D0 | VA: 0x00B003D0 | address: VERIFIED
// 1.1.0 FO: 0x00700B20 | RVA: 0x00701720 | VA: 0x00B01720 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_87C93C_plusPi_7003D0()
{
  flt_87C93C = flt_826748 + 3.141592741012573;
}
// 826748: using guessed type float flt_826748;
// 87C93C: using guessed type float flt_87C93C;

//======================================================================
// dynInit_flt_826768_7003F0
// FO: 0x006FF7F0 | RVA: 0x007003F0 | VA: 0x00B003F0 | address: VERIFIED
// 1.1.0 FO: 0x00700B40 | RVA: 0x00701740 | VA: 0x00B01740 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_826768_7003F0()
{
  flt_826768 = flt_826748;
}
// 826748: using guessed type float flt_826748;
// 826768: using guessed type float flt_826768;

