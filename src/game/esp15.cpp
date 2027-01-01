// game/esp15.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 7 | FO 0x001F5D20 .. 0x006FC590

#include "bio4.h"

// ---- Globals used only by this file ----
float flt_8029C4 = 1.5707964; // weak | EXE VA 0x00C019C4 (1.1.0: 0x00C029C4) VERIFIED
float flt_857FD4; // weak | EXE VA 0x00C54754 (1.1.0: 0x00C57FD4) VERIFIED

//======================================================================
// cEsp15::cEsp15
// FO: 0x001F5D20 | RVA: 0x001F6920 | VA: 0x005F6920 | address: VERIFIED
// 1.1.0 FO: 0x001F5E50 | RVA: 0x001F6A50 | VA: 0x005F6A50 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
cEsp15 *cEsp15::cEsp15(cEsp15 *this)
{
  cEsp::cEsp(this);
  this->__vftable = &cEsp15::`vftable';
  return this;
}

//======================================================================
// cEsp15::move
// FO: 0x001F5D50 | RVA: 0x001F6950 | VA: 0x005F6950 | address: VERIFIED
// 1.1.0 FO: 0x001F5E80 | RVA: 0x001F6A80 | VA: 0x005F6A80 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cEsp15::move(cEsp15 *this)
{
  BOOL v2;
  uint8_t Room_del_frame;
  uint8_t Room_del_cnt;
  uint8_t v5;
  double v6;
  double v7;
  double v8;
  double v9;
  double v10;
  GLOBAL_WK *game;
  double v12;
  double v13;
  double v14;
  double v15;
  double v16;
  double v17;
  double Range2;
  int v19;
  double v20;
  float scale;
  float scalea;
  float scaleb;
  float y;
  float Range;
  int v26;
  float pSVECDotProductRet;
  float pSVECDotProductRet2;
  float pSVECDotProductRet3;
  float v30;
  float pSVECDotProductRet4;
  float v32;
  float v33;
  float v34;
  float v35;
  float v36;
  int v37;
  Vec b;
  Vec dst;
  Vec a;

  this->m_Col_a_98 = this->m_Free.Base_alpha;
  if ( cEsp::CommonMove(this) )
  {
    if ( cEsp::AnmMove(this) )
    {
      y = this->m_Pos_34.y;
      v2 = 1;
      if ( 0.0 != this->m_Free.Min_y )
        v2 = this->m_Free.Min_y <= (double)this->m_Pos_34.y;
      Room_del_frame = this->m_Free.Room_del_frame;
      this->m_Free.Base_alpha = this->m_Col_a_98;
      if ( Room_del_frame )
      {
        if ( (pG->Flags_STATUS_1_5020[0] & STA_CAMERA_IN_ROOM) != 0 )
        {
          ++this->m_Free.Room_del_cnt;
        }
        else
        {
          Room_del_cnt = this->m_Free.Room_del_cnt;
          if ( Room_del_cnt )
            this->m_Free.Room_del_cnt = Room_del_cnt - 1;
        }
        v5 = this->m_Free.Room_del_cnt;
        if ( v5 )
        {
          if ( v5 >= Room_del_frame )
            this->m_Free.Room_del_cnt = Room_del_frame;
          v35 = 1.0 - (double)this->m_Free.Room_del_cnt / (double)Room_del_frame;
          this->m_Col_a_98 = v35 * this->m_Col_a_98;
        }
      }
      v36 = this->m_Free.Range * 0.6000000238418579;
      Range = this->m_Free.Range;
      PSVECSubtract(&pG->Camera_74.CamPoint_A4.Target_C, &pG->Camera_74.CamPoint_A4.Campos_0, &a);
      PSVECCrossProduct(&a, &pG->Camera_74.Up_C4, &a);
      if ( 0.0 == a.x && 0.0 == a.y && 0.0 == a.z )
      {
        a.z = 0.0;
        a.y = 0.0;
        a.x = 0.0;
      }
      else
      {
        PSVECNormalize(&a, &a);
      }
      PSVECSubtract(&this->m_Pos_34, &pG->Camera_74.CamPoint_A4.Campos_0, &dst);
      pSVECDotProductRet3 = PSVECDotProduct(&dst, &a);
      v6 = 0.0;
      v7 = v36;
      v8 = pSVECDotProductRet3;
      v9 = v7 + v7;
      if ( pSVECDotProductRet3 < 0.0 )
        v10 = v8 - v7;
      else
        v10 = v7 + v8;
      v26 = (int)(v10 / v9);
      if ( v26 )
      {
        v30 = v9 * (double)v26;
        scale = -v30;
        PSVECScale(&a, &b, scale);
        PSVECAdd(&this->m_Pos_34, &b, &this->m_Pos_34);
        v6 = 0.0;
      }
      game = pG;
      if ( v6 == pG->Camera_74.Up_C4.x && v6 == pG->Camera_74.Up_C4.y && v6 == pG->Camera_74.Up_C4.z )
      {
        a.z = v6;
        a.y = v6;
        a.x = v6;
      }
      else
      {
        PSVECNormalize(&pG->Camera_74.Up_C4, &a);
        game = pG;
      }
      PSVECSubtract(&this->m_Pos_34, &game->Camera_74.CamPoint_A4.Campos_0, &b);
      pSVECDotProductRet4 = PSVECDotProduct(&b, &a);
      v12 = v36;
      v13 = pSVECDotProductRet4;
      v14 = v12 + v12;
      if ( pSVECDotProductRet4 < 0.0 )
        v15 = v13 - v12;
      else
        v15 = v12 + v13;
      v37 = (int)(v15 / v14);
      if ( v37 )
      {
        v32 = v14 * (double)v37;
        scalea = -v32;
        PSVECScale(&a, &dst, scalea);
        PSVECAdd(&this->m_Pos_34, &dst, &this->m_Pos_34);
      }
      PSVECSubtract(&pG->Camera_74.CamPoint_A4.Target_C, &pG->Camera_74.CamPoint_A4.Campos_0, &a);
      if ( 0.0 == a.x && 0.0 == a.y && 0.0 == a.z )
      {
        a.z = 0.0;
        a.y = 0.0;
        a.x = 0.0;
      }
      else
      {
        PSVECNormalize(&a, &a);
      }
      PSVECSubtract(&this->m_Pos_34, &pG->Camera_74.CamPoint_A4.Campos_0, &dst);
      pSVECDotProductRet = PSVECDotProduct(&dst, &a);
      v16 = pSVECDotProductRet;
      v17 = pSVECDotProductRet / Range;
      Range2 = Range;
      if ( pSVECDotProductRet < 0.0 )
        v19 = (int)v17 - 1;
      else
        v19 = (int)v17;
      if ( v19 )
      {
        v33 = Range2 * (double)v19;
        scaleb = -v33;
        PSVECScale(&a, &b, scaleb);
        PSVECAdd(&this->m_Pos_34, &b, &this->m_Pos_34);
        PSVECSubtract(&this->m_Pos_34, &pG->Camera_74.CamPoint_A4.Campos_0, &dst);
        pSVECDotProductRet2 = PSVECDotProduct(&dst, &a);
        v16 = pSVECDotProductRet2;
        Range2 = Range;
      }
      v20 = this->m_Free.Del_ratio * Range2;
      if ( v20 < v16 )
      {
        v34 = 1.0 - (v16 - v20) / (Range2 * (1.0 - this->m_Free.Del_ratio));
        this->m_Col_a_98 = v34 * this->m_Col_a_98;
      }
      if ( 0.0 != this->m_Free.Min_y && v2 && this->m_Free.Min_y > (double)this->m_Pos_34.y )
        this->m_Pos_34.y = y;
    }
    else
    {
      PushEsp(this);
    }
  }
}

//======================================================================
// cEsp15::SetFreeWork
// FO: 0x001F6340 | RVA: 0x001F6F40 | VA: 0x005F6F40 | address: VERIFIED
// 1.1.0 FO: 0x001F6470 | RVA: 0x001F7070 | VA: 0x005F7070 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
BOOL cEsp15::SetFreeWork(cEsp15 *this, cEspSeqTbl *pSeq, uint32_t *pRand_seed)
{
  float pSeqa;

  this->m_Del_far_1E = 0xA * pSeq->Work8[0];
  this->m_Del_near_1C = 0xA * pSeq->Work8[1];
  pSeqa = (double)pSeq->Work8[2] / 100.0;
  this->m_Free.Del_ratio = pSeqa;
  if ( pSeqa > 1.0 )
    this->m_Free.Del_ratio = 1.0;
  this->m_Free.Del_ratio = 1.0 - this->m_Free.Del_ratio;
  this->m_Free.Room_del_frame = pSeq->Work8[3];
  this->m_Free.Range = pSeq->R_pos_18.z;
  this->m_Pos_34.x = fRandSeed1_1(pRand_seed) * this->m_Free.Range + this->m_Pos_34.x;
  this->m_Pos_34.y = fRandSeed1_1(pRand_seed) * this->m_Free.Range + this->m_Pos_34.y;
  this->m_Pos_34.z = fRandSeed1_1(pRand_seed) * this->m_Free.Range + this->m_Pos_34.z;
  this->m_Free.Base_alpha = this->m_Col_a_98;
  this->m_Free.Min_y = pSeq->Vec0_D8.x;
  if ( (pG->Flags_STATUS_1_5020[0] & STA_CAMERA_IN_ROOM) != 0 )
  {
    this->m_Col_a_98 = 0.0;
    this->m_Free.Room_del_cnt = this->m_Free.Room_del_frame;
  }
  return 1;
}

//======================================================================
// Esp15_Create
// FO: 0x001F64B0 | RVA: 0x001F70B0 | VA: 0x005F70B0 | address: VERIFIED
// 1.1.0 FO: 0x001F65E0 | RVA: 0x001F71E0 | VA: 0x005F71E0 | code: same
// address taken by: EffSetId
//======================================================================
cEsp *Esp15_Create()
{
  cEsp *esp;
  cEsp *esp2;

  esp = cEsp::operator_new();
  esp2 = esp;
  if ( !esp )
    return 0;
  cEsp::cEsp(esp);
  esp2->__vftable = &cEsp15::`vftable';
  return esp2;
}

//======================================================================
// cEsp15::cEsp15_dtor
// FO: 0x001F64F0 | RVA: 0x001F70F0 | VA: 0x005F70F0 | address: VERIFIED
// 1.1.0 FO: 0x001F6620 | RVA: 0x001F7220 | VA: 0x005F7220 | code: same
// GameCube name: cEsp15::~cEsp15
// called by: nobody found
// call: __thiscall
//======================================================================
cEsp15 *cEsp15::cEsp15_dtor(cEsp15 *this, char a2)
{
  cEsp::cEsp_dtor_0(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}

//======================================================================
// cEsp15::GetpFreeWork
// FO: 0x001F6520 | RVA: 0x001F7120 | VA: 0x005F7120 | address: VERIFIED
// 1.1.0 FO: 0x001F6650 | RVA: 0x001F7250 | VA: 0x005F7250 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
ESP15_WK *cEsp15::GetpFreeWork(cEsp15 *this)
{
  return &this->m_Free;
}

//======================================================================
// dynInit_flt_857FD4_plusPi_6FD190
// FO: 0x006FC590 | RVA: 0x006FD190 | VA: 0x00AFD190 | address: VERIFIED
// 1.1.0 FO: 0x006FD8E0 | RVA: 0x006FE4E0 | VA: 0x00AFE4E0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_857FD4_plusPi_6FD190()
{
  flt_857FD4 = flt_8029C4 + 3.141592741012573;
}

