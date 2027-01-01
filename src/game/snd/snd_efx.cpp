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
  int v0;
  int16_t *p_efx_type;
  int v2;
  void *result;

  v0 = 0;
  p_efx_type = &Snd_efx_work[0].efx_type_4;
  v2 = 2;
  do
  {
    result = memset(p_efx_type + 0xFFFFFFFE, 0, 0x19Cu);
    p_efx_type[-1] = v0;
    *p_efx_type = 0;
    ++v0;
    p_efx_type += 0xCE;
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
// call: uint16_t *__usercall efx_req_off@<eax>(uint16_t *result@<eax>)
//======================================================================
uint16_t *efx_req_off(uint16_t *result)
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
// call: uint16_t *__usercall efx_req_stop@<eax>(uint16_t *result@<eax>)
//======================================================================
uint16_t *efx_req_stop(uint16_t *result)
{
  if ( (*(uint8_t *)result & 1) != 0 )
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
// call: int __usercall efx_req_set_new@<eax>(SND_EFX *a1@<eax>, int16_t a2@<cx>)
//======================================================================
int efx_req_set_new(SND_EFX *sndEfx, int16_t a2)
{
  switch ( a2 )
  {
    case 1:
      Set_Four_Global_Floats(
        sndEfx->rev_hi_150.time,
        sndEfx->rev_hi_150.preDelay,
        sndEfx->rev_hi_150.coloration,
        sndEfx->rev_hi_150.mix);
      return 0;
    case 2:
      Set_Four_Global_Floats(
        sndEfx->rev_std_F0.time,
        sndEfx->rev_std_F0.preDelay,
        sndEfx->rev_std_F0.coloration,
        sndEfx->rev_std_F0.mix);
      return 0;
    case 3:
    case 4:
      return 0;
    case 5:
      if ( Snd_ctrl_work.snd_mode_4 == 2 )
      {
        Set_Four_Global_Floats(
          sndEfx->rev_dpl2_180.time,
          sndEfx->rev_dpl2_180.preDelay,
          sndEfx->rev_dpl2_180.coloration,
          sndEfx->rev_dpl2_180.mix);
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
BOOL Snd_efx_get_status(int16_t a1)
{
  return (Snd_efx_work[a1].be_flag_0 & 1) != 0;
}

//======================================================================
// Snd_efx_req
// FO: 0x00579BA0 | RVA: 0x0057A7A0 | VA: 0x0097A7A0 | address: VERIFIED
// 1.1.0 FO: 0x0057AF80 | RVA: 0x0057BB80 | VA: 0x0097BB80 | code: same
// called by: SndSetOutputMode, SndSetReverb, SndSoftReset, SndStopCheck
//======================================================================
int Snd_efx_req(int16_t a1, int16_t a2)
{
  SND_EFX *sndEfx;
  bool flag;

  sndEfx = &Snd_efx_work[a1];
  if ( !a2 )
  {
    sndEfx->be_flag_0 = 0;
    sndEfx->efx_type_4 = 0;
    return 0;
  }
  if ( a2 == 6 )
  {
    if ( (sndEfx->be_flag_0 & 1) != 0 )
    {
      sndEfx->efx_type_4 = 6;
      sndEfx->be_flag_0 = 2;
      return 0;
    }
  }
  else
  {
    flag = (sndEfx->be_flag_0 & 1) == 0;
    Snd_ctrl_work.efx_mem_70 = 0;
    if ( flag || a2 != sndEfx->efx_type_4 )
      efx_req_set_new(&Snd_efx_work[a1], a2);
    sndEfx->be_flag_0 = 1;
    sndEfx->efx_type_4 = a2;
  }
  return 0;
}

