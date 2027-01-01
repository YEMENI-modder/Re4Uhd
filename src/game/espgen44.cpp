// game/espgen44.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 3 | FO 0x002102A0 .. 0x006FC9D0

#include "bio4.h"

// ---- Globals used only by this file ----
float flt_8037FC = 1.5707964; // weak | EXE VA 0x00C027FC (1.1.0: 0x00C037FC) VERIFIED
float flt_8584EC; // weak | EXE VA 0x00C54C6C (1.1.0: 0x00C584EC) VERIFIED

//======================================================================
// Espgen44_Destruct
// FO: 0x002102A0 | RVA: 0x00210EA0 | VA: 0x00610EA0 | address: VERIFIED
// 1.1.0 FO: 0x002103D0 | RVA: 0x00210FD0 | VA: 0x00610FD0 | code: same
// called by: nobody found
//======================================================================
void __cdecl Espgen44_Destruct(cEspgen *pGen)
{
  Vec spd; // [esp+18h] [ebp-10h] BYREF

  if ( pGen->Free_18.e44.type_0 )
  {
    if ( pGen->Free_18.e44.type_0 == 1 )
    {
      spd.x = 0.0;
      spd.y = 0.0;
      spd.z = 0.0;
      Filter06SetParam(0, 0, 0, 0, 0, 0.0, 0.0, &spd, &spd, 0.0, 0);
    }
  }
  else
  {
    Filter05SetParam(0, 0, 0, 0, 0, 0.0, 0.0, 0.0, 0, 0);
  }
}

//======================================================================
// Espgen44_SetFreeWork
// FO: 0x00210360 | RVA: 0x00210F60 | VA: 0x00610F60 | address: VERIFIED
// 1.1.0 FO: 0x00210490 | RVA: 0x00211090 | VA: 0x00611090 | code: same
// called by: nobody found
//======================================================================
BOOL __cdecl Espgen44_SetFreeWork(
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
  uint8_t v9; // dl
  float pGena; // [esp+20h] [ebp+8h]
  float pGenb; // [esp+20h] [ebp+8h]

  v9 = pSeq->Id_1 != 0;
  pGen->Free_18.e44.type_0 = v9;
  if ( v9 )
  {
    if ( v9 == 1 )
    {
      pGena = pSeq->Size_base_x_88 * 0.004999999888241291;
      Filter06SetParam(
        0x64 * (pSeq->Work8[0] + 1),
        pSeq->Col_start_r_9C,
        pSeq->Col_start_g_9D,
        pSeq->Col_start_b_9E,
        pSeq->Col_start_a_9F,
        pSeq->Col_d_a_AC,
        0.0,
        &pSeq->Speed_24,
        &pSeq->R_speed_34,
        pGena,
        pSeq->Work8[1]);
      return 1;
    }
  }
  else
  {
    pGenb = pSeq->Size_base_x_88 * 0.004999999888241291;
    Filter05SetParam(
      0x64 * (pSeq->Work8[0] + 1),
      pSeq->Col_start_r_9C,
      pSeq->Col_start_g_9D,
      pSeq->Col_start_b_9E,
      pSeq->Col_start_a_9F,
      pSeq->Col_d_a_AC,
      0.0,
      pGenb,
      pSeq->Blend_type_C2,
      pSeq->Tex_id_2);
  }
  return 1;
}

//======================================================================
// dynInit_flt_8584EC_plusPi_6FD5D0
// FO: 0x006FC9D0 | RVA: 0x006FD5D0 | VA: 0x00AFD5D0 | address: VERIFIED
// 1.1.0 FO: 0x006FDD20 | RVA: 0x006FE920 | VA: 0x00AFE920 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_8584EC_plusPi_6FD5D0()
{
  flt_8584EC = flt_8037FC + 3.141592741012573;
}
// 8037FC: using guessed type float flt_8037FC;
// 8584EC: using guessed type float flt_8584EC;

