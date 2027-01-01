// game/snd/snd_efx.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 7 | FO 0x005799C0 .. 0x00579BA0

#include "bio4.h"

//======================================================================
// Snd_efx_work_clear
// FO: 0x005799C0 | RVA: 0x0057A5C0 | VA: 0x0097A5C0 | address: VERIFIED
// 1.1.0 FO: 0x0057ADA0 | RVA: 0x0057B9A0 | VA: 0x0097B9A0 | code: same
// called by: snd_work_clear
//======================================================================
void *Snd_efx_work_clear()
{
  int v0; // edi
  int16_t *p_efx_type_4; // esi
  int v2; // ebx
  void *result; // eax

  v0 = 0;
  p_efx_type_4 = &Snd_efx_work[0].efx_type_4;
  v2 = 2;
  do
  {
    result = memset(p_efx_type_4 + 0xFFFFFFFE, 0, 0x19Cu);
    p_efx_type_4[0xFFFFFFFF] = v0;
    *p_efx_type_4 = 0;
    ++v0;
    p_efx_type_4 += 0xCE;
    --v2;
  }
  while ( v2 );
  return result;
}

//======================================================================
// efx_req_off
// FO: 0x00579A10 | RVA: 0x0057A610 | VA: 0x0097A610 | address: VERIFIED
// 1.1.0 FO: 0x0057ADF0 | RVA: 0x0057B9F0 | VA: 0x0097B9F0 | code: same
// called by: nobody found
//======================================================================
_WORD *__usercall efx_req_off@<eax>(_WORD *result@<eax>)
{
  *result = 0;
  result[2] = 0;
  return result;
}

//======================================================================
// efx_req_stop
// FO: 0x00579A20 | RVA: 0x0057A620 | VA: 0x0097A620 | address: VERIFIED
// 1.1.0 FO: 0x0057AE00 | RVA: 0x0057BA00 | VA: 0x0097BA00 | code: same
// called by: nobody found
//======================================================================
_WORD *__usercall efx_req_stop@<eax>(_WORD *result@<eax>)
{
  if ( (*(_BYTE *)result & 1) != 0 )
  {
    *result = 2;
    result[2] = 6;
  }
  return result;
}

//======================================================================
// efx_req_set_new
// FO: 0x00579A40 | RVA: 0x0057A640 | VA: 0x0097A640 | address: VERIFIED
// 1.1.0 FO: 0x0057AE20 | RVA: 0x0057BA20 | VA: 0x0097BA20 | code: same
// called by: Snd_efx_req
//======================================================================
int __usercall efx_req_set_new@<eax>(SND_EFX *a1@<eax>, __int16 a2@<cx>)
{
  switch ( a2 )
  {
    case 1:
      Set_Four_Global_Floats(
        a1->rev_hi_150.time,
        a1->rev_hi_150.preDelay,
        a1->rev_hi_150.coloration,
        a1->rev_hi_150.mix);
      return 0;
    case 2:
      Set_Four_Global_Floats(
        a1->rev_std_F0.time,
        a1->rev_std_F0.preDelay,
        a1->rev_std_F0.coloration,
        a1->rev_std_F0.mix);
      return 0;
    case 3:
    case 4:
      return 0;
    case 5:
      if ( Snd_ctrl_work.snd_mode_4 == 2 )
      {
        Set_Four_Global_Floats(
          a1->rev_dpl2_180.time,
          a1->rev_dpl2_180.preDelay,
          a1->rev_dpl2_180.coloration,
          a1->rev_dpl2_180.mix);
        return 0;
      }
      else
      {
        OSReport("SOUND MODE is not DPL2\n");
        return 1;
      }
    default:
      return 1;
  }
}

//======================================================================
// efx_req_set_update
// FO: 0x00579B60 | RVA: 0x0057A760 | VA: 0x0097A760 | address: VERIFIED
// 1.1.0 FO: 0x0057AF40 | RVA: 0x0057BB40 | VA: 0x0097BB40 | code: same
// called by: nobody found
//======================================================================
int efx_req_set_update()
{
  return 0;
}

//======================================================================
// Snd_efx_get_status
// FO: 0x00579B70 | RVA: 0x0057A770 | VA: 0x0097A770 | address: VERIFIED
// 1.1.0 FO: 0x0057AF50 | RVA: 0x0057BB50 | VA: 0x0097BB50 | code: same
// called by: SndSetOutputMode
//======================================================================
BOOL __cdecl Snd_efx_get_status(__int16 a1)
{
  return (Snd_efx_work[a1].be_flag_0 & 1) != 0;
}

//======================================================================
// Snd_efx_req
// FO: 0x00579BA0 | RVA: 0x0057A7A0 | VA: 0x0097A7A0 | address: VERIFIED
// 1.1.0 FO: 0x0057AF80 | RVA: 0x0057BB80 | VA: 0x0097BB80 | code: same
// called by: SndSetOutputMode, SndSetReverb, SndSoftReset, SndStopCheck
//======================================================================
int __cdecl Snd_efx_req(__int16 a1, __int16 a2)
{
  SND_EFX *v2; // esi
  bool v4; // zf

  v2 = &Snd_efx_work[a1];
  if ( !a2 )
  {
    v2->be_flag_0 = 0;
    v2->efx_type_4 = 0;
    return 0;
  }
  if ( a2 == 6 )
  {
    if ( (v2->be_flag_0 & 1) != 0 )
    {
      v2->efx_type_4 = 6;
      v2->be_flag_0 = 2;
      return 0;
    }
  }
  else
  {
    v4 = (v2->be_flag_0 & 1) == 0;
    Snd_ctrl_work.efx_mem_70 = 0;
    if ( v4 || a2 != v2->efx_type_4 )
      efx_req_set_new(&Snd_efx_work[a1], a2);
    v2->be_flag_0 = 1;
    v2->efx_type_4 = a2;
  }
  return 0;
}

