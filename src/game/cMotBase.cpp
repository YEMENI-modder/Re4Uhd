// game/cMotBase.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 15 | FO 0x001A0D90 .. 0x001A1200

#include "bio4.h"

//======================================================================
// cMotBase::cMotBase
// FO: 0x001A0D90 | RVA: 0x001A1990 | VA: 0x005A1990 | address: VERIFIED
// 1.1.0 FO: 0x001A0E70 | RVA: 0x001A1A70 | VA: 0x005A1A70 | code: same
// called by: cPlayer::init0, cSubChar::cSubChar
// call: __thiscall
//======================================================================
cMotBase *cMotBase::cMotBase(cMotBase *this)
{
  this->hokan_34 = 0xFF;
  this->pMod_0 = 0;
  return this;
}

//======================================================================
// cMotBase::set
// FO: 0x001A0DA0 | RVA: 0x001A19A0 | VA: 0x005A19A0 | address: VERIFIED
// 1.1.0 FO: 0x001A0E80 | RVA: 0x001A1A80 | VA: 0x005A1A80 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cMotBase::set(cMotBase *this, cModel *pMod0, uint32_t mot0, Vec *pos0, Vec *ang0, uint8_t hokan0)
{
  this->pMod_0 = pMod0;
  this->pos_old_1C = *pos0;
  this->pos_4 = *pos0;
  this->ang_old_28 = *ang0;
  this->ang_10 = *ang0;
  this->hokan_34 = hokan0;
}

//======================================================================
// cMotBase::set_0
// FO: 0x001A0E20 | RVA: 0x001A1A20 | VA: 0x005A1A20 | address: VERIFIED
// 1.1.0 FO: 0x001A0F00 | RVA: 0x001A1B00 | VA: 0x005A1B00 | code: same
// GameCube name: cMotBase::set
// called by: cSubChar::moveFance, pl_R1_Fall, pl_R1_Fance, pl_R1_LevelDown, pl_R1_LevelUp, subobjLadderClimb
// call: __thiscall
//======================================================================
void cMotBase::set_0(cMotBase *this, cModel *pMod0, Vec *pos0, Vec *ang0, uint8_t hokan0)
{
  this->pMod_0 = pMod0;
  this->pos_old_1C = *pos0;
  this->pos_4 = *pos0;
  this->ang_old_28 = *ang0;
  this->ang_10 = *ang0;
  this->hokan_34 = hokan0;
  pMod0->Motion_1D8.Mot_attr_40 &= ~1u;
}

//======================================================================
// cMotBase::adjust
// FO: 0x001A0EB0 | RVA: 0x001A1AB0 | VA: 0x005A1AB0 | address: VERIFIED
// 1.1.0 FO: 0x001A0F90 | RVA: 0x001A1B90 | VA: 0x005A1B90 | code: same
// called by: cPlayer::move, cSubChar::move
// call: __thiscall
//======================================================================
void cMotBase::adjust(cMotBase *this)
{
  Vec b;

  if ( this->hokan_34 != 0xFF )
  {
    PSVECSubtract(&this->pMod_0->pos_94, &this->pos_old_1C, &b);
    PSVECAdd(&this->pos_4, &b, &this->pos_4);
    this->ang_10.y = this->pMod_0->ang_A0.y - this->ang_old_28.y + this->ang_10.y;
  }
}

//======================================================================
// cMotBase::move
// FO: 0x001A0F30 | RVA: 0x001A1B30 | VA: 0x005A1B30 | address: VERIFIED
// 1.1.0 FO: 0x001A1010 | RVA: 0x001A1C10 | VA: 0x005A1C10 | code: same
// called by: cPlayer::move, cSubChar::move
// call: __thiscall
//======================================================================
void cMotBase::move(cMotBase *this)
{
  cModel *pMod;
  cModel *pMod2;
  float scale;
  float add;
  Vec Ang_move;
  Vec b;

  if ( this->hokan_34 != 0xFF )
  {
    MotionGetSpeed(this->pMod_0, &this->pMod_0->Motion_1D8, 0, &b, &Ang_move);
    PSMTXMultVecSR(this->pMod_0->mat_C, &b, &b);
    PSVECAdd(&this->pos_4, &b, &this->pos_4);
    PSVECAdd(&this->ang_10, &Ang_move, &this->ang_10);
    if ( this->hokan_34 )
    {
      PSVECSubtract(&this->pos_4, &this->pMod_0->pos_94, &b);
      scale = 1.0 / (double)this->hokan_34;
      PSVECScale(&b, &b, scale);
      PSVECAdd(&this->pMod_0->pos_94, &b, &this->pMod_0->pos_94);
      pMod = this->pMod_0;
      add = 3.141592741012573 / (double)this->hokan_34;
      pMod->ang_A0.y = Muku2(this->pMod_0->ang_A0.y, this->ang_10.y, add) + pMod->ang_A0.y;
      if ( this->hokan_34-- == 1 )
      {
        this->pMod_0->Motion_1D8.Mot_attr_40 |= 1u;
        this->hokan_34 = 0xFF;
      }
    }
    else
    {
      this->pMod_0->pos_94 = this->pos_4;
      this->pMod_0->ang_A0 = this->ang_10;
    }
    pMod2 = this->pMod_0;
    this->pos_old_1C = this->pMod_0->pos_94;
    this->ang_old_28 = pMod2->ang_A0;
  }
}

//======================================================================
// sub_1A1D30
// FO: 0x001A1130 | RVA: 0x001A1D30 | VA: 0x005A1D30 | address: VERIFIED
// 1.1.0 FO: 0x001A1210 | RVA: 0x001A1E10 | VA: 0x005A1E10 | code: same
// name: UNKNOWN
// called by: nobody found
// call: __thiscall
//======================================================================
double sub_1A1D30(uint16_t *this)
{
  return (float)((double)*this * 0.015625);
}

//======================================================================
// sub_1A1D60
// FO: 0x001A1160 | RVA: 0x001A1D60 | VA: 0x005A1D60 | address: VERIFIED
// 1.1.0 FO: 0x001A1240 | RVA: 0x001A1E40 | VA: 0x005A1E40 | code: same
// name: UNKNOWN
// called by: nobody found
// call: __thiscall
//======================================================================
int sub_1A1D60(uint32_t *this, int a2)
{
  *this |= a2;
  return a2;
}

//======================================================================
// sub_1A1D70
// FO: 0x001A1170 | RVA: 0x001A1D70 | VA: 0x005A1D70 | address: VERIFIED
// 1.1.0 FO: 0x001A1250 | RVA: 0x001A1E50 | VA: 0x005A1E50 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
// Clear specified flags using bitmask
int __thiscall sub_1A1D70(_DWORD *this, int a2)
{
  int result; // eax

  result = ~a2;
  *this &= ~a2;
  return result;
}

//======================================================================
// compare_1A1D90
// FO: 0x001A1190 | RVA: 0x001A1D90 | VA: 0x005A1D90 | address: VERIFIED
// 1.1.0 FO: 0x001A1270 | RVA: 0x001A1E70 | VA: 0x005A1E70 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
bool compare_1A1D90(uint32_t *this, int a2)
{
  return (a2 & *this) != 0;
}

//======================================================================
// get42dw_1A1E90
// FO: 0x001A11B0 | RVA: 0x001A1DB0 | VA: 0x005A1DB0 | address: VERIFIED
// 1.1.0 FO: 0x001A1290 | RVA: 0x001A1E90 | VA: 0x005A1E90 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
BOOL get42dw_1A1E90(uint8_t *this)
{
  return *(this + 0x42) > 0;
}

//======================================================================
// compare_1A1DC0
// FO: 0x001A11C0 | RVA: 0x001A1DC0 | VA: 0x005A1DC0 | address: VERIFIED
// 1.1.0 FO: 0x001A12A0 | RVA: 0x001A1EA0 | VA: 0x005A1EA0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
int compare_1A1DC0(uint16_t *this)
{
  return (*(this + 3) >> 0xC) + 1;
}

//======================================================================
// sub_1A1DD0
// FO: 0x001A11D0 | RVA: 0x001A1DD0 | VA: 0x005A1DD0 | address: VERIFIED
// 1.1.0 FO: 0x001A12B0 | RVA: 0x001A1EB0 | VA: 0x005A1EB0 | code: same
// name: UNKNOWN
// called by: nobody found
// call: __thiscall
//======================================================================
char sub_1A1DD0(uint8_t *this)
{
  return *(this + 8) & 7;
}

//======================================================================
// get_dword_this_0C_1A1EC0
// FO: 0x001A11E0 | RVA: 0x001A1DE0 | VA: 0x005A1DE0 | address: VERIFIED
// 1.1.0 FO: 0x001A12C0 | RVA: 0x001A1EC0 | VA: 0x005A1EC0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
int get_dword_this_0C_1A1EC0(uint32_t *this)
{
  return *(this + 3);
}

//======================================================================
// field_get_8_1A1DF0
// FO: 0x001A11F0 | RVA: 0x001A1DF0 | VA: 0x005A1DF0 | address: VERIFIED
// 1.1.0 FO: 0x001A12D0 | RVA: 0x001A1ED0 | VA: 0x005A1ED0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
int16_t field_get_8_1A1DF0(uint16_t *this)
{
  return *(this + 8);
}

//======================================================================
// j_j_itemInfo_0
// FO: 0x001A1200 | RVA: 0x001A1E00 | VA: 0x005A1E00 | address: VERIFIED
// 1.1.0 FO: 0x001A12E0 | RVA: 0x001A1EE0 | VA: 0x005A1EE0 | code: same
// called by: Merchant::sellPrice, PieceCombine::move, PieceCommand::move, cItemMgr::arm, cItemMgr::combine, sceAtCheck_main
//======================================================================
uint8_t j_j_itemInfo_0(ITEM_ID id)
{
  ITEM_INFO info;

  itemInfo(id, &info);
  return info.type_2;
}

