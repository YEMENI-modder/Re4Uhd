// game/block.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 33 | FO 0x00194E10 .. 0x00196600

#include "bio4.h"

//======================================================================
// cBlock::setOtStart
// FO: 0x00194E10 | RVA: 0x00195A10 | VA: 0x00595A10 | address: VERIFIED
// 1.1.0 FO: 0x00194EF0 | RVA: 0x00195AF0 | VA: 0x00595AF0 | code: same
// called by: nobody found
//======================================================================
void __thiscall cBlock::setOtStart(cBlock *this)
{
  this->otPtr_mb_20 = &this->otData_1C;
}

//======================================================================
// cBlock::getOtAddr
// FO: 0x00194E20 | RVA: 0x00195A20 | VA: 0x00595A20 | address: VERIFIED
// 1.1.0 FO: 0x00194F00 | RVA: 0x00195B00 | VA: 0x00595B00 | code: same
// called by: nobody found
//======================================================================
int *__thiscall cBlock::getOtAddr(cBlock *this)
{
  uint32_t v1; // edx
  int *result; // eax

  v1 = *this->otPtr_mb_20;
  if ( v1 == 0xFFFFFFFF )
    return 0;
  while ( 1 )
  {
    result = (int *)(v1 & 0xFFFFFFFE);
    this->otPtr_mb_20 = (uint32_t *)(v1 & 0xFFFFFFFE);
    if ( (v1 & 1) == 0 )
      break;
    v1 = *result;
    if ( *result == 0xFFFFFFFF )
      return 0;
  }
  return result;
}

//======================================================================
// cBlock::roomRelease
// FO: 0x00194E50 | RVA: 0x00195A50 | VA: 0x00595A50 | address: VERIFIED
// 1.1.0 FO: 0x00194F30 | RVA: 0x00195B30 | VA: 0x00595B30 | code: same
// called by: gameRoomInit
//======================================================================
void __thiscall cBlock::roomRelease(cBlock *this)
{
  if ( this->blockUnitPtr_48 )
  {
    Mem_free(this->blockUnitPtr_48);
    this->blockUnitPtr_48 = 0;
  }
  this->blockCount_24 = 0;
}

//======================================================================
// cBlock::checkBlockArea
// FO: 0x00194E80 | RVA: 0x00195A80 | VA: 0x00595A80 | address: VERIFIED
// 1.1.0 FO: 0x00194F60 | RVA: 0x00195B60 | VA: 0x00595B60 | code: same
// called by: cBlock::checkv
//======================================================================
int8_t __thiscall cBlock::checkBlockArea(cBlock *this, Vec *a2, int a3)
{
  float z; // eax
  double v6; // st7
  int8_t v7; // bl
  uint32_t v8; // eax
  unsigned int v9; // esi
  unsigned __int8 v10; // [esp+7h] [ebp-11h]
  Vec pPos; // [esp+8h] [ebp-10h] BYREF

  if ( !this->blockHeaderPtr_38 )
    return 0;
  z = a2->z;
  v6 = a2->y + 200.0;
  v7 = a3;
  pPos.x = a2->x;
  pPos.y = v6;
  pPos.z = z;
  v10 = 0;
  this->otPtr_mb_20 = &this->otData_1C;
  while ( 1 )
  {
    v8 = *this->otPtr_mb_20;
    if ( v8 == 0xFFFFFFFF )
      break;
    while ( 1 )
    {
      v9 = v8 & 0xFFFFFFFE;
      this->otPtr_mb_20 = (uint32_t *)(v8 & 0xFFFFFFFE);
      if ( (v8 & 1) == 0 )
        break;
      v8 = *(_DWORD *)v9;
      if ( *(_DWORD *)v9 == 0xFFFFFFFF )
        return v7;
    }
    if ( !v9 )
      break;
    if ( (*(_BYTE *)(v9 + 0x34) & 1) != 0 && AreaHitCheck((AREA_HIT_DATA *)(v9 + 4), &pPos) )
    {
      if ( v10 > *(_BYTE *)(v9 + 0x37) )
        break;
      v7 = *(_BYTE *)(v9 + 0x36);
      v10 = *(_BYTE *)(v9 + 0x37);
      if ( v7 == a3 )
        break;
    }
  }
  return v7;
}

//======================================================================
// cBlock::checkBlockConnect_sub
// FO: 0x00194F90 | RVA: 0x00195B90 | VA: 0x00595B90 | address: VERIFIED
// 1.1.0 FO: 0x00195070 | RVA: 0x00195C70 | VA: 0x00595C70 | code: same
// called by: cBlock::checkBlockConnect
//======================================================================
void __thiscall cBlock::checkBlockConnect_sub(
        cBlock *this,
        uint8_t flag_idx,
        BLOCK_CONNECT *pBlockConnect,
        uint32_t *a4)
{
  unsigned int v4; // edx
  uint8_t *v5; // edi
  signed __int8 v6; // cl
  signed __int8 v7; // cl
  signed __int8 v8; // cl
  signed __int8 v9; // cl
  signed __int8 v10; // cl
  signed __int8 v11; // cl
  signed __int8 v12; // cl
  uint32_t *v13; // esi

  v4 = 0;
  if ( this->blockCount_24 )
  {
    v5 = &pBlockConnect->field_4[1];
    do
    {
      if ( v4 == flag_idx )
      {
        v6 = v5[0xFFFFFFFF];
        if ( v6 != (signed __int8)0xFF )
          a4[(unsigned int)v6 >> 5] |= 0x80000000 >> (v6 & 0x1F);
        if ( *v5 != 0xFF )
          a4[(unsigned int)(char)*v5 >> 5] |= 0x80000000 >> (*v5 & 0x1F);
        v7 = v5[1];
        if ( v7 != (signed __int8)0xFF )
          a4[(unsigned int)v7 >> 5] |= 0x80000000 >> (v7 & 0x1F);
        v8 = v5[2];
        if ( v8 != (signed __int8)0xFF )
          a4[(unsigned int)v8 >> 5] |= 0x80000000 >> (v8 & 0x1F);
        v9 = v5[3];
        if ( v9 != (signed __int8)0xFF )
          a4[(unsigned int)v9 >> 5] |= 0x80000000 >> (v9 & 0x1F);
        v10 = v5[4];
        if ( v10 != (signed __int8)0xFF )
          a4[(unsigned int)v10 >> 5] |= 0x80000000 >> (v10 & 0x1F);
        v11 = v5[5];
        if ( v11 != (signed __int8)0xFF )
          a4[(unsigned int)v11 >> 5] |= 0x80000000 >> (v11 & 0x1F);
        v12 = v5[6];
        if ( v12 == (signed __int8)0xFF )
          goto LABEL_37;
        v13 = &a4[(unsigned int)v12 >> 5];
      }
      else
      {
        if ( (char)v5[0xFFFFFFFF] == flag_idx )
          a4[v4 >> 5] |= 0x80000000 >> (v4 & 0x1F);
        if ( (char)*v5 == flag_idx )
          a4[v4 >> 5] |= 0x80000000 >> (v4 & 0x1F);
        if ( (char)v5[1] == flag_idx )
          a4[v4 >> 5] |= 0x80000000 >> (v4 & 0x1F);
        if ( (char)v5[2] == flag_idx )
          a4[v4 >> 5] |= 0x80000000 >> (v4 & 0x1F);
        if ( (char)v5[3] == flag_idx )
          a4[v4 >> 5] |= 0x80000000 >> (v4 & 0x1F);
        if ( (char)v5[4] == flag_idx )
          a4[v4 >> 5] |= 0x80000000 >> (v4 & 0x1F);
        if ( (char)v5[5] == flag_idx )
          a4[v4 >> 5] |= 0x80000000 >> (v4 & 0x1F);
        if ( (char)v5[6] != flag_idx )
          goto LABEL_37;
        v13 = &a4[v4 >> 5];
        v12 = v4;
      }
      *v13 |= 0x80000000 >> (v12 & 0x1F);
LABEL_37:
      ++v4;
      v5 += 0xC;
    }
    while ( v4 < this->blockCount_24 );
  }
}

//======================================================================
// cBlockUnit::setBlockCommand
// FO: 0x00195270 | RVA: 0x00195E70 | VA: 0x00595E70 | address: VERIFIED
// 1.1.0 FO: 0x00195350 | RVA: 0x00195F50 | VA: 0x00595F50 | code: same
// called by: nobody found
//======================================================================
void __thiscall cBlockUnit::setBlockCommand(cBlockUnit *this, BLOCK_COMMAND a2, uint8_t a3)
{
  this->blockCommand_4 = a2;
  this->blockCommand2_D = a3;
}

//======================================================================
// cBlockUnit::setBlockLoadToMram
// FO: 0x00195290 | RVA: 0x00195E90 | VA: 0x00595E90 | address: VERIFIED
// 1.1.0 FO: 0x00195370 | RVA: 0x00195F70 | VA: 0x00595F70 | code: same
// called by: nobody found
//======================================================================
void __thiscall cBlockUnit::setBlockLoadToMram(cBlockUnit *this)
{
  switch ( this->r_no_0 )
  {
    case 0u:
    case 6u:
      this->r_no_0 = 1;
      goto LABEL_3;
    case 1u:
    case 2u:
    case 3u:
LABEL_3:
      this->blockCommand_4 = BLOCK_COMMAND_0;
      break;
    default:
      return;
  }
}

//======================================================================
// cBlockUnit::setBlockDelete
// FO: 0x001952E0 | RVA: 0x00195EE0 | VA: 0x00595EE0 | address: VERIFIED
// 1.1.0 FO: 0x001953C0 | RVA: 0x00195FC0 | VA: 0x00595FC0 | code: same
// called by: nobody found
//======================================================================
void __thiscall cBlockUnit::setBlockDelete(cBlockUnit *this)
{
  switch ( this->r_no_0 )
  {
    case 0u:
    case 6u:
    case 7u:
      goto LABEL_3;
    case 3u:
      BlockDestroy(this->blockNo_E);
LABEL_3:
      this->r_no_0 = 7;
      this->blockCommand_4 = BLOCK_COMMAND_0;
      break;
    default:
      return;
  }
}

//======================================================================
// cBlockUnit::checkBlockLoadToAramSet
// FO: 0x00195340 | RVA: 0x00195F40 | VA: 0x00595F40 | address: VERIFIED
// 1.1.0 FO: 0x00195420 | RVA: 0x00196020 | VA: 0x00596020 | code: same
// called by: cBlock::checkCondition_WithoutMove
//======================================================================
bool __thiscall cBlockUnit::checkBlockLoadToAramSet(cBlockUnit *this)
{
  bool v2; // bl

  v2 = 0;
  switch ( cDataUnit::getCondition(this->dataUnit_8) )
  {
    case COND_NO_DATA:
      v2 = 1;
      goto LABEL_3;
    case COND_MRAM_OK:
LABEL_3:
      cDataUnit::setCommand(this->dataUnit_8, CMND_ARAM_LOAD, 0, this->blockCommand2_D);
      this->r_no_0 = 5;
      return v2;
    case COND_ARAM_LOAD:
    case COND_ARAM_OK:
    case COND_ARAM_TO_ARAM:
      v2 = 1;
      goto LABEL_5;
    case COND_MRAM_TO_ARAM:
LABEL_5:
      this->r_no_0 = 5;
      break;
    default:
      return v2;
  }
  return v2;
}

//======================================================================
// cBlockUnit::checkBlockLoadToAram_unused
// FO: 0x001953D0 | RVA: 0x00195FD0 | VA: 0x00595FD0 | address: VERIFIED
// 1.1.0 FO: 0x001954B0 | RVA: 0x001960B0 | VA: 0x005960B0 | code: same
// GameCube name: cBlockUnit::checkBlockLoadToAram
// called by: nobody found
//======================================================================
bool __thiscall cBlockUnit::checkBlockLoadToAram_unused(cBlockUnit *this)
{
  __int32 v2; // eax
  __int32 v3; // eax

  v2 = cDataUnit::getCondition(this->dataUnit_8) - 3;
  if ( v2 )
  {
    v3 = v2 - 1;
    if ( v3 )
    {
      if ( v3 != 3 )
        return 0;
    }
    else
    {
      this->r_no_0 = 6;
    }
  }
  return 1;
}

//======================================================================
// cBlockUnit::checkBlockDelete
// FO: 0x00195400 | RVA: 0x00196000 | VA: 0x00596000 | address: VERIFIED
// 1.1.0 FO: 0x001954E0 | RVA: 0x001960E0 | VA: 0x005960E0 | code: same
// called by: cBlock::checkCondition_WithoutMove
//======================================================================
bool __thiscall cBlockUnit::checkBlockDelete(cBlockUnit *this)
{
  bool v2; // bl

  v2 = 0;
  switch ( cDataUnit::getCondition(this->dataUnit_8) )
  {
    case COND_NO_DATA:
    case COND_MRAM_OK:
    case COND_ARAM_OK:
      cDataUnit::setClear(this->dataUnit_8);
      this->r_no_0 = 0;
      goto LABEL_3;
    case COND_ARAM_LOAD:
    case COND_ARAM_TO_ARAM:
LABEL_3:
      v2 = 1;
      break;
    default:
      return v2;
  }
  return v2;
}

//======================================================================
// cBlock::getUnitPtr
// FO: 0x00195460 | RVA: 0x00196060 | VA: 0x00596060 | address: VERIFIED
// 1.1.0 FO: 0x00195540 | RVA: 0x00196140 | VA: 0x00596140 | code: same
// called by: nobody found
//======================================================================
cBlockUnit *__thiscall cBlock::getUnitPtr(cBlock *this, uint8_t blkNo)
{
  if ( blkNo < this->blockCount_24 )
    return &this->blockUnitPtr_48[blkNo];
  else
    return 0;
}

//======================================================================
// cBlock::getBlockWork
// FO: 0x00195490 | RVA: 0x00196090 | VA: 0x00596090 | address: VERIFIED
// 1.1.0 FO: 0x00195570 | RVA: 0x00196170 | VA: 0x00596170 | code: same
// called by: cBlock::roomInit
//======================================================================
bool __thiscall cBlock::getBlockWork(cBlock *this, uint8_t blkNo)
{
  cBlockUnit *v3; // esi
  cDataUnit *v4; // eax
  char Buffer[64]; // [esp+4h] [ebp-44h] BYREF

  if ( blkNo >= this->blockCount_24 )
    return 0;
  v3 = &this->blockUnitPtr_48[blkNo];
  sprintf(Buffer, "st%x/r%03x_%02x.dat", HIBYTE(pG->curRoomId_4FAC), pG->curRoomId_4FAC, blkNo);
  v4 = cDataCtrl::setData(&DC, Buffer);
  v3->dataUnit_8 = v4;
  if ( !v4 )
    return 0;
  v3->flags_C |= 1u;
  v3->blockNo_E = blkNo;
  __GXLoadImagePack(blkNo | ((pG->curRoomId_4FAC | 0x450000) << 8), 0);
  return 1;
}

//======================================================================
// cBlock::checkBlockMemSort_IsMove_maybe
// FO: 0x00195590 | RVA: 0x00196190 | VA: 0x00596190 | address: VERIFIED
// 1.1.0 FO: 0x00195670 | RVA: 0x00196270 | VA: 0x00596270 | code: same
// called by: cBlock::checkCondition_WithoutMove
//======================================================================
BOOL __thiscall cBlock::checkBlockMemSort_IsMove_maybe(cBlock *this)
{
  cBlock *v1; // esi
  _DWORD *v2; // eax
  int v3; // edx
  unsigned __int8 v4; // bl
  cBlockUnit *v5; // ecx
  int v6; // edx
  int v7; // ecx
  _DWORD *v8; // edi
  int v9; // edx
  uint32_t v10; // ecx
  int v11; // esi
  int v12; // edi
  _DWORD *v15; // [esp+18h] [ebp-8h]
  int v16; // [esp+1Ch] [ebp-4h]
  int v17; // [esp+1Ch] [ebp-4h]

  v1 = this;
  v2 = malloc(4 * this->blockCount_24);
  v3 = 0;
  v4 = 0;
  v15 = v2;
  v16 = 0;
  if ( !v1->blockCount_24 )
    goto LABEL_24;
  do
  {
    if ( (unsigned __int8)v3 < v1->blockCount_24 )
      v5 = &v1->blockUnitPtr_48[(unsigned __int8)v3];
    else
      v5 = 0;
    if ( (v5->flags_C & 1) != 0 && v5->r_no_0 == 3 )
    {
      v2[v4] = v5;
      v3 = v16;
      ++v4;
    }
    v16 = ++v3;
  }
  while ( v3 < v1->blockCount_24 );
  if ( v4 )
  {
    v6 = v4;
    v7 = 0;
    v17 = 0;
    if ( v4 - 1 > 0 )
    {
      v8 = v2;
      do
      {
        if ( v7 < v6 )
        {
          do
          {
            v9 = v2[v7];
            v2 = v15;
            if ( *(_DWORD *)(*(_DWORD *)(*v8 + 8) + 0x10) > *(_DWORD *)(*(_DWORD *)(v9 + 8) + 0x10) )
            {
              v15[v7] = *v8;
              *v8 = v9;
            }
            v6 = v4;
            ++v7;
          }
          while ( v7 < v4 );
          v7 = v17;
        }
        ++v7;
        ++v8;
        v17 = v7;
      }
      while ( v7 < v6 - 1 );
      v1 = this;
    }
    v10 = v1->field_2C;
    v11 = 0;
    while ( 1 )
    {
      v12 = *(_DWORD *)(v2[v11] + 8);
      if ( v10 < *(_DWORD *)(v12 + 0x10) )
        break;
      v10 += *(_DWORD *)(v12 + 0x24);
      if ( ++v11 >= v6 )
      {
        this->dataUnitOffset_34 = v10;
        free(v2);
        return 0;
      }
    }
    free(v2);
    return 1;
  }
  else
  {
LABEL_24:
    v1->dataUnitOffset_34 = v1->field_2C;
    free(v2);
    return 0;
  }
}
// 196342: conditional instruction was optimized away because edx.4 is in (1..FF)

//======================================================================
// cBlock::getBlockMemFree_0
// FO: 0x00195710 | RVA: 0x00196310 | VA: 0x00596310 | address: VERIFIED
// 1.1.0 FO: 0x001957F0 | RVA: 0x001963F0 | VA: 0x005963F0 | code: same
// GameCube name: cBlock::getBlockMemFree
// called by: nobody found
//======================================================================
uint32_t __thiscall cBlock::getBlockMemFree_0(cBlock *this, int a2)
{
  uint32_t result; // eax

  result = this->dataUnitOffset_34;
  if ( result + a2 <= this->dataUnitTotalSize_30 )
  {
    this->dataUnitOffset_34 = result + a2;
  }
  else
  {
    cLog::err_nullsubver(0, 0, "cBlock::getBlockMemFree: error");
    return 0;
  }
  return result;
}

//======================================================================
// cBlock::checkBlockConnect
// FO: 0x00195750 | RVA: 0x00196350 | VA: 0x00596350 | address: VERIFIED
// 1.1.0 FO: 0x00195830 | RVA: 0x00196430 | VA: 0x00596430 | code: same
// called by: cBlock::checkBlockMemory, cBlock::checkv
//======================================================================
void __thiscall cBlock::checkBlockConnect(
        cBlock *this,
        BLOCK_AREA_INFO *pAreaInfo,
        BLOCK_CONNECT *pBlockConnect,
        uint32_t *a4,
        uint32_t *a5)
{
  unsigned int i; // esi
  unsigned int j; // esi
  unsigned int v8; // edx
  unsigned int v9; // eax
  uint8_t *v10; // edx
  int v11; // esi
  uint32_t *v12; // eax
  uint8_t *v13; // edx
  int v14; // esi
  uint32_t *v15; // eax

  bzero(a4, 4u);
  bzero(a5, 4u);
  if ( (pAreaInfo->flags_0 & 1) != 0 )
  {
    a4[pAreaInfo->flag_idx_1 >> 5] |= 0x80000000 >> (pAreaInfo->flag_idx_1 & 0x1F);
    cBlock::checkBlockConnect_sub(this, pAreaInfo->flag_idx_1, pBlockConnect, a4);
    for ( i = 0; i < this->blockCount_24; ++i )
    {
      if ( ((0x80000000 >> (i & 0x1F)) & a4[i >> 5]) != 0 )
        cBlock::checkBlockConnect_sub(this, i, pBlockConnect, a5);
    }
    for ( j = 0; j < this->blockCount_24; ++j )
    {
      v8 = 0x80000000 >> (j & 0x1F);
      v9 = j >> 5;
      if ( (v8 & a4[v9]) != 0 )
        a5[v9] &= ~v8;
    }
    v10 = pAreaInfo->field_4;
    v11 = 8;
    do
    {
      if ( *v10 != 0xFF )
      {
        v12 = &a5[(unsigned int)(char)*v10 >> 5];
        *v12 |= 0x80000000 >> (*v10 & 0x1F);
      }
      ++v10;
      --v11;
    }
    while ( v11 );
    v13 = pAreaInfo->field_C;
    v14 = 8;
    do
    {
      if ( *v13 != 0xFF )
      {
        v15 = &a5[(unsigned int)(char)*v13 >> 5];
        *v15 &= ~(0x80000000 >> (*v13 & 0x1F));
      }
      ++v13;
      --v14;
    }
    while ( v14 );
  }
}

//======================================================================
// cBlockUnit::setTrans
// FO: 0x001958D0 | RVA: 0x001964D0 | VA: 0x005964D0 | address: VERIFIED
// 1.1.0 FO: 0x001959B0 | RVA: 0x001965B0 | VA: 0x005965B0 | code: same
// called by: cBlock::checkv, cBlockUnit::checkBlockLoadToMram
//======================================================================
void __thiscall cBlockUnit::setTrans(cBlockUnit *this, bool a2)
{
  uint32_t i; // esi
  cObj *v3; // eax
  UNIT_BE_FLAG be_flag_4; // edx
  UNIT_BE_FLAG v5; // edx

  for ( i = 0; i < ObjMgr.m_nArray_8; ++i )
  {
    v3 = (cObj *)((char *)ObjMgr.m_Array_4 + i * ObjMgr.m_blockSize_C);
    be_flag_4 = v3->be_flag_4;
    if ( (be_flag_4 & 0x201) == 1 && v3->id_100 == 2 && v3->m_BlockNo_328 == this->blockNo_E )
    {
      if ( a2 )
        v5 = be_flag_4 | 2;
      else
        v5 = be_flag_4 & 0xFFFFFFFD;
      v3->be_flag_4 = v5;
    }
  }
}

//======================================================================
// cBlock::getBlockMemFree
// FO: 0x00195960 | RVA: 0x00196560 | VA: 0x00596560 | address: VERIFIED
// 1.1.0 FO: 0x00195A40 | RVA: 0x00196640 | VA: 0x00596640 | code: same
// called by: cBlock::checkCondition_MoveOnly
//======================================================================
bool __thiscall cBlock::getBlockMemFree(cBlock *this)
{
  void *dataUnitOffset_34; // ecx

  switch ( cDataUnit::getCondition(this->unit_0.dataUnit_8) )
  {
    case COND_NO_DATA:
    case COND_MRAM_LOAD:
      Block.stopFlagBackup_set_26 = 1;
      goto LABEL_3;
    case COND_MRAM_OK:
    case COND_ARAM_TO_MRAM:
    case COND_MRAM_TO_MRAM:
      goto LABEL_7;
    case COND_ARAM_LOAD:
    case COND_MRAM_TO_ARAM:
    case COND_ARAM_TO_ARAM:
      Block.stopFlagBackup_set_26 = 1;
      return 1;
    case COND_ARAM_OK:
LABEL_3:
      dataUnitOffset_34 = (void *)Block.dataUnitOffset_34;
      if ( Block.dataUnitOffset_34 + this->unit_0.dataUnit_8->m_size_24 <= Block.dataUnitTotalSize_30 )
      {
        Block.dataUnitOffset_34 += this->unit_0.dataUnit_8->m_size_24;
        if ( dataUnitOffset_34 )
        {
          cDataUnit::setCommand(
            this->unit_0.dataUnit_8,
            CMND_MRAM_LOAD,
            dataUnitOffset_34,
            this->unit_0.blockCommand2_D);
LABEL_7:
          this->unit_0.r_no_0 = 2;
          return 1;
        }
        else
        {
          return 1;
        }
      }
      else
      {
        cLog::err_nullsubver(0, 0, "cBlock::getBlockMemFree: error");
        return 1;
      }
    default:
      return 1;
  }
}

//======================================================================
// cBlockUnit::checkBlockLoadToMram
// FO: 0x00195A30 | RVA: 0x00196630 | VA: 0x00596630 | address: VERIFIED
// 1.1.0 FO: 0x00195B10 | RVA: 0x00196710 | VA: 0x00596710 | code: same
// called by: cBlock::checkCondition_WithoutMove
//======================================================================
bool __thiscall cBlockUnit::checkBlockLoadToMram(cBlockUnit *this)
{
  DATA_CONDITION Condition; // eax
  cSmd *DataExt; // eax

  Condition = cDataUnit::getCondition(this->dataUnit_8);
  if ( Condition >= COND_NO_DATA )
  {
    if ( Condition <= COND_MRAM_LOAD )
    {
      Block.stopFlagBackup_set_26 = 1;
    }
    else if ( Condition == COND_MRAM_OK )
    {
      DataExt = (cSmd *)GetDataExt((uint32_t *)this->dataUnit_8->m_addr_10, "SMD", 0);
      BlockCreate(this->blockNo_E, DataExt);
      cBlockUnit::setTrans(this, 1);
      this->r_no_0 = 3;
      return 1;
    }
  }
  return 0;
}

//======================================================================
// cBlockUnit::recalcModelAddr
// FO: 0x00195AA0 | RVA: 0x001966A0 | VA: 0x005966A0 | address: VERIFIED
// 1.1.0 FO: 0x00195B80 | RVA: 0x00196780 | VA: 0x00596780 | code: same
// called by: cBlock::checkCommand, cBlockUnit::setBlockLoadToAram_unused
//======================================================================
void __thiscall cBlockUnit::recalcModelAddr(cBlockUnit *this, int ofsAddr)
{
  cObj *i; // esi

  for ( i = ObjMgr.m_pAlive_14; i; i = (cObj *)i->pNext_8 )
  {
    if ( i->id_100 == 2 && i->m_BlockNo_328 == this->blockNo_E )
      cModel::moveDataAddr(i, ofsAddr);
  }
}

//======================================================================
// cBlockUnit::moveBlockData
// FO: 0x00195AF0 | RVA: 0x001966F0 | VA: 0x005966F0 | address: VERIFIED
// 1.1.0 FO: 0x00195BD0 | RVA: 0x001967D0 | VA: 0x005967D0 | code: same
// called by: cBlock::checkBlockMemSort
//======================================================================
void __thiscall cBlockUnit::moveBlockData(cBlockUnit *this, uint32_t *pData)
{
  cDataUnit *dataUnit_8; // eax
  uint32_t *v5; // ecx
  cObj *i; // esi
  cSmd *DataExt; // eax
  uint32_t *pDataa; // [esp+14h] [ebp+8h]

  memcpy(pData, this->dataUnit_8->m_addr_10, this->dataUnit_8->m_size_24);
  dataUnit_8 = this->dataUnit_8;
  v5 = (uint32_t *)((char *)pData - (char *)dataUnit_8->m_addr_10);
  dataUnit_8->m_addr_10 = pData;
  pDataa = v5;
  DCFlushRange();
  for ( i = ObjMgr.m_pAlive_14; i; i = (cObj *)i->pNext_8 )
  {
    if ( i->id_100 == 2 && i->m_BlockNo_328 == this->blockNo_E )
      cModel::moveDataAddr(i, (int)pDataa);
  }
  DataExt = (cSmd *)GetDataExt(pData, "SMD", 0);
  cSmd::slide(DataExt, (int)pDataa);
}

//======================================================================
// cBlock::checkCondition_WithoutMove
// FO: 0x00195BA0 | RVA: 0x001967A0 | VA: 0x005967A0 | address: VERIFIED
// 1.1.0 FO: 0x00195C80 | RVA: 0x00196880 | VA: 0x00596880 | code: same
// called by: WinMain
//======================================================================
BOOL __thiscall cBlock::checkCondition_WithoutMove(cBlock *this, uint32_t *a2)
{
  unsigned int v4; // ebx
  char v5; // al
  cBlockUnit *v6; // esi
  bool v7; // al
  __int32 v8; // eax
  __int32 v9; // eax
  BOOL v10; // esi
  unsigned __int8 i; // [esp+7h] [ebp-1h]

  if ( !this->blockHeaderPtr_38 )
    return 0;
  if ( this->stopFlagBackup_set_26 == 1 )
    pG->Flags_STOP_0_170 = this->stopFlagBackup_28;
  v4 = 0;
  v5 = 1;
  this->stopFlagBackup_set_26 = 0;
  for ( i = 1; v4 < this->blockCount_24; ++v4 )
  {
    if ( (unsigned __int8)v4 < this->blockCount_24 )
      v6 = &this->blockUnitPtr_48[(unsigned __int8)v4];
    else
      v6 = 0;
    if ( (v6->flags_C & 1) != 0 )
    {
      switch ( v6->r_no_0 )
      {
        case 2u:
          v7 = cBlockUnit::checkBlockLoadToMram(v6);
          goto LABEL_19;
        case 4u:
          v7 = cBlockUnit::checkBlockLoadToAramSet(v6);
          goto LABEL_19;
        case 5u:
          v8 = cDataUnit::getCondition(v6->dataUnit_8) - 3;
          if ( !v8 )
            break;
          v9 = v8 - 1;
          if ( v9 )
          {
            if ( v9 != 3 )
LABEL_20:
              i = 0;
          }
          else
          {
            v6->r_no_0 = 6;
          }
          break;
        case 7u:
          v7 = cBlockUnit::checkBlockDelete(v6);
LABEL_19:
          if ( !v7 )
            goto LABEL_20;
          break;
        default:
          break;
      }
    }
    v5 = i;
    *a2 = i;
  }
  v10 = 0;
  if ( v5 == 1 )
    return cBlock::checkBlockMemSort_IsMove_maybe(this);
  return v10;
}

//======================================================================
// cBlock::checkBlockMemSort
// FO: 0x00195CE0 | RVA: 0x001968E0 | VA: 0x005968E0 | address: VERIFIED
// 1.1.0 FO: 0x00195DC0 | RVA: 0x001969C0 | VA: 0x005969C0 | code: same
// called by: cBlock::checkCondition_MoveOnly
//======================================================================
void __thiscall cBlock::checkBlockMemSort(cBlock *this)
{
  cBlock *v1; // esi
  _DWORD *v2; // eax
  unsigned __int8 v3; // dl
  _DWORD *v4; // edi
  int v5; // ebx
  cBlockUnit *v6; // eax
  int v7; // edi
  int v8; // eax
  _DWORD *v9; // esi
  int v10; // ecx
  uint32_t *v11; // ebx
  int i; // esi
  cBlockUnit *v13; // ecx
  int v15; // [esp+14h] [ebp-8h]
  _DWORD *v16; // [esp+18h] [ebp-4h]

  v1 = this;
  v2 = malloc(4 * this->blockCount_24);
  v3 = 0;
  v4 = v2;
  v5 = 0;
  v16 = v2;
  if ( !v1->blockCount_24 )
    goto LABEL_24;
  do
  {
    if ( (unsigned __int8)v5 < v1->blockCount_24 )
      v6 = &v1->blockUnitPtr_48[(unsigned __int8)v5];
    else
      v6 = 0;
    if ( (v6->flags_C & 1) != 0 && v6->r_no_0 == 3 )
      v4[v3++] = v6;
    ++v5;
  }
  while ( v5 < v1->blockCount_24 );
  if ( v3 )
  {
    v7 = v3;
    v8 = 0;
    v15 = 0;
    if ( v3 - 1 > 0 )
    {
      v9 = v16;
      do
      {
        if ( v8 < v7 )
        {
          do
          {
            v10 = v16[v8];
            if ( *(_DWORD *)(*(_DWORD *)(*v9 + 8) + 0x10) > *(_DWORD *)(*(_DWORD *)(v10 + 8) + 0x10) )
            {
              v16[v8] = *v9;
              *v9 = v10;
            }
            v7 = v3;
            ++v8;
          }
          while ( v8 < v3 );
          v8 = v15;
        }
        ++v8;
        ++v9;
        v15 = v8;
      }
      while ( v8 < v7 - 1 );
      v1 = this;
    }
    v11 = (uint32_t *)v1->field_2C;
    for ( i = 0; i < v7; ++i )
    {
      v13 = (cBlockUnit *)v16[i];
      if ( v11 < v13->dataUnit_8->m_addr_10 )
        cBlockUnit::moveBlockData(v13, v11);
      v11 = (uint32_t *)((char *)v11 + *(_DWORD *)(*(_DWORD *)(v16[i] + 8) + 0x24));
    }
    this->dataUnitOffset_34 = (uint32_t)v11;
    free(v16);
  }
  else
  {
LABEL_24:
    v1->dataUnitOffset_34 = v1->field_2C;
    free(v4);
  }
}
// 196A85: conditional instruction was optimized away because edi.4 is in (1..FF)

//======================================================================
// cBlock::checkBlockMemory
// FO: 0x00195E50 | RVA: 0x00196A50 | VA: 0x00596A50 | address: VERIFIED
// 1.1.0 FO: 0x00195F30 | RVA: 0x00196B30 | VA: 0x00596B30 | code: same
// called by: cBlock::roomInit
//======================================================================
bool __thiscall cBlock::checkBlockMemory(cBlock *this)
{
  int v2; // eax
  uint32_t v3; // ebx
  BLOCK_AREA_INFO *v4; // eax
  uint32_t v5; // edi
  uint8_t blockCount_24; // dl
  unsigned int v7; // eax
  cBlockUnit *v8; // ecx
  void *v9; // eax
  int v11; // [esp+8h] [ebp-Ch]
  unsigned int v12; // [esp+Ch] [ebp-8h]
  uint32_t v13; // [esp+10h] [ebp-4h]

  v2 = 0;
  v3 = 0;
  v13 = 0;
  v12 = 0;
  if ( !*(_WORD *)this->blockHeaderPtr_38->unk_A )
    return 0;
  v11 = 0;
  do
  {
    v4 = (BLOCK_AREA_INFO *)((char *)this->blockAreaInfoPtr_44 + v2);
    v5 = 0;
    if ( (v4->flags_0 & 1) != 0 )
    {
      cBlock::checkBlockConnect(
        this,
        v4,
        this->blockConnectPtr_3C,
        (uint32_t *)&this->char5C,
        (uint32_t *)&this->char60);
      blockCount_24 = this->blockCount_24;
      v7 = 0;
      if ( blockCount_24 )
      {
        do
        {
          if ( ((0x80000000 >> (v7 & 0x1F)) & *(_DWORD *)&this->unk_4C[4 * (v7 >> 5) + 0x10]) != 0 )
          {
            if ( (unsigned __int8)v7 < blockCount_24 )
              v8 = &this->blockUnitPtr_48[(unsigned __int8)v7];
            else
              v8 = 0;
            v5 += v8->dataUnit_8->m_size_24;
          }
          ++v7;
        }
        while ( v7 < this->blockCount_24 );
        v3 = v13;
        if ( v13 < v5 )
        {
          v3 = v5;
          v13 = v5;
        }
      }
    }
    v2 = v11 + 0x14;
    ++v12;
    v11 += 0x14;
  }
  while ( v12 < *(unsigned __int16 *)this->blockHeaderPtr_38->unk_A );
  if ( !v3 )
    return 0;
  v9 = mem_alloc(v3, 0, 0, 1, 0xDu);
  this->field_2C = (uint32_t)v9;
  this->dataUnitOffset_34 = (uint32_t)v9;
  if ( !v9 )
  {
    cLog::err_nullsubver(0, 0, "checkBlockMemory: malloc failed");
    return 0;
  }
  this->dataUnitTotalSize_30 = (uint32_t)v9 + v3;
  return 1;
}

//======================================================================
// cBlock::checkv
// FO: 0x00195F90 | RVA: 0x00196B90 | VA: 0x00596B90 | address: VERIFIED
// 1.1.0 FO: 0x00196070 | RVA: 0x00196C70 | VA: 0x00596C70 | code: same
// called by: cBlock::roomInit, gameMainLoop, gameRoomInit
//======================================================================
void __thiscall cBlock::checkv(cBlock *this, BLOCK_COMMAND blkCommand)
{
  int8_t v3; // al
  uint8_t AreaNo_4F38; // cl
  unsigned int v5; // edx
  int v6; // edi
  cBlockUnit *v7; // eax
  bool v8; // zf
  unsigned int i; // ebx
  cBlockUnit *v10; // ecx

  if ( this->blockHeaderPtr_38 )
  {
    v3 = cBlock::checkBlockArea(this, &pPL->pos_94, pG->AreaNo_4F38);
    AreaNo_4F38 = pG->AreaNo_4F38;
    if ( (char)AreaNo_4F38 != v3 )
    {
      this->areaNo_25 = AreaNo_4F38;
      pG->AreaNo_4F38 = v3;
      cBlock::checkBlockConnect(
        this,
        &this->blockAreaInfoPtr_44[v3],
        this->blockConnectPtr_3C,
        (uint32_t *)&this->char5C,
        (uint32_t *)&this->char60);
      v5 = 0;
      if ( this->blockCount_24 )
      {
        v6 = 0;
        do
        {
          if ( (this->blockConnectPtr_3C[v6].flag_0 & 1) != 0 )
          {
            if ( (unsigned __int8)v5 < this->blockCount_24 )
              v7 = &this->blockUnitPtr_48[(unsigned __int8)v5];
            else
              v7 = 0;
            v8 = ((0x80000000 >> (v5 & 0x1F)) & *(_DWORD *)&this->unk_4C[4 * (v5 >> 5) + 0x10]) == 0;
            v7->blockCommand2_D = blkCommand;
            if ( v8 )
              v7->blockCommand_4 = BLOCK_COMMAND_2;
            else
              v7->blockCommand_4 = BLOCK_COMMAND_1;
          }
          ++v5;
          ++v6;
        }
        while ( v5 < this->blockCount_24 );
      }
    }
    for ( i = 0; i < this->blockCount_24; ++i )
    {
      if ( (unsigned __int8)i < this->blockCount_24 )
        v10 = &this->blockUnitPtr_48[(unsigned __int8)i];
      else
        v10 = 0;
      if ( v10->blockCommand_4 - 2 <= 1 )
        cBlockUnit::setTrans(v10, 0);
    }
  }
  else
  {
    pG->AreaNo_4F38 = 0;
  }
}

//======================================================================
// cBlockUnit::setBlockLoadToAram_unused
// FO: 0x00196100 | RVA: 0x00196D00 | VA: 0x00596D00 | address: VERIFIED
// 1.1.0 FO: 0x001961E0 | RVA: 0x00196DE0 | VA: 0x00596DE0 | code: same
// GameCube name: cBlockUnit::setBlockLoadToAram
// called by: nobody found
//======================================================================
void __thiscall cBlockUnit::setBlockLoadToAram_unused(cBlockUnit *this)
{
  switch ( this->r_no_0 )
  {
    case 0u:
      goto LABEL_3;
    case 3u:
      cBlockUnit::recalcModelAddr(this, 0);
      BlockDestroy(this->blockNo_E);
LABEL_3:
      this->r_no_0 = 4;
      goto LABEL_4;
    case 4u:
    case 5u:
    case 6u:
LABEL_4:
      this->blockCommand_4 = BLOCK_COMMAND_0;
      break;
    default:
      return;
  }
}

//======================================================================
// cBlock::checkCommand
// FO: 0x00196170 | RVA: 0x00196D70 | VA: 0x00596D70 | address: VERIFIED
// 1.1.0 FO: 0x00196250 | RVA: 0x00196E50 | VA: 0x00596E50 | code: same
// called by: WinMain
//======================================================================
void __thiscall cBlock::checkCommand(cBlock *a1)
{
  uint8_t blockCount_24; // al
  unsigned int i; // ebx
  cBlockUnit *v3; // esi
  cBlock *v4; // [esp+4h] [ebp-4h]

  v4 = a1;
  if ( a1->blockHeaderPtr_38 )
  {
    blockCount_24 = a1->blockCount_24;
    for ( i = 0; i < blockCount_24; ++i )
    {
      if ( (unsigned __int8)i < blockCount_24 )
        v3 = &a1->blockUnitPtr_48[(unsigned __int8)i];
      else
        v3 = 0;
      if ( (v3->flags_C & 1) != 0 )
      {
        switch ( v3->blockCommand_4 )
        {
          case BLOCK_COMMAND_1:
            switch ( v3->r_no_0 )
            {
              case 0u:
              case 6u:
                v3->r_no_0 = 1;
                goto LABEL_18;
              case 1u:
              case 2u:
              case 3u:
LABEL_18:
                v3->blockCommand_4 = BLOCK_COMMAND_0;
                break;
              default:
                goto LABEL_19;
            }
            break;
          case BLOCK_COMMAND_2:
            switch ( v3->r_no_0 )
            {
              case 0u:
                goto LABEL_15;
              case 3u:
                cBlockUnit::recalcModelAddr(v3, 0);
                BlockDestroy(v3->blockNo_E);
                a1 = v4;
LABEL_15:
                v3->r_no_0 = 4;
                goto LABEL_18;
              case 4u:
              case 5u:
              case 6u:
                goto LABEL_18;
              default:
                goto LABEL_19;
            }
          case BLOCK_COMMAND_2|BLOCK_COMMAND_1:
            switch ( v3->r_no_0 )
            {
              case 0u:
              case 6u:
              case 7u:
                goto LABEL_12;
              case 3u:
                BlockDestroy(v3->blockNo_E);
                a1 = v4;
LABEL_12:
                v3->r_no_0 = 7;
                goto LABEL_18;
              default:
                goto LABEL_19;
            }
        }
      }
LABEL_19:
      blockCount_24 = a1->blockCount_24;
    }
  }
}

//======================================================================
// cBlock::checkCondition_MoveOnly
// FO: 0x001962E0 | RVA: 0x00196EE0 | VA: 0x00596EE0 | address: VERIFIED
// 1.1.0 FO: 0x001963C0 | RVA: 0x00196FC0 | VA: 0x00596FC0 | code: same
// called by: WinMain
//======================================================================
void __thiscall cBlock::checkCondition_MoveOnly(cBlock *this, BOOL a2)
{
  int v3; // ebx
  cBlockUnit *v4; // ecx

  if ( a2 )
  {
    cBlock::checkBlockMemSort(this);
    v3 = 0;
    if ( this->blockCount_24 )
    {
      do
      {
        if ( (unsigned __int8)v3 < this->blockCount_24 )
          v4 = &this->blockUnitPtr_48[(unsigned __int8)v3];
        else
          v4 = 0;
        if ( (v4->flags_C & 1) != 0 && v4->r_no_0 == 1 )
          cBlock::getBlockMemFree((cBlock *)v4);
        ++v3;
      }
      while ( v3 < this->blockCount_24 );
    }
  }
  if ( this->stopFlagBackup_set_26 == 1 )
  {
    this->stopFlagBackup_28 = pG->Flags_STOP_0_170;
    pG->Flags_STOP_0_170 = 0xFFFFFFFF;
  }
}

//======================================================================
// cBlock::roomInit
// FO: 0x00196380 | RVA: 0x00196F80 | VA: 0x00596F80 | address: VERIFIED
// 1.1.0 FO: 0x00196460 | RVA: 0x00197060 | VA: 0x00597060 | code: same
// called by: gameRoomInit
//======================================================================
void __thiscall cBlock::roomInit(cBlock *this, BLOCK_HEADER *pHeader)
{
  int v2; // ebx
  int blockCount_24; // edx
  int v5; // edi
  int v6; // ebx
  int v7; // edi

  v2 = 0;
  this->blockHeaderPtr_38 = 0;
  this->blockConnectPtr_3C = 0;
  this->unkStructPtr_40 = 0;
  this->blockAreaInfoPtr_44 = 0;
  this->stopFlagBackup_set_26 = 0;
  if ( pHeader )
  {
    if ( !strcmp(pHeader->id_0, "BLK") )
    {
      if ( pHeader->version_4 == 0x100 )
      {
        this->blockHeaderPtr_38 = pHeader;
        this->blockCount_24 = pHeader->blockCount_6;
        this->blockConnectPtr_3C = (BLOCK_CONNECT *)&pHeader->id_0[pHeader->blockConnectOffset_C];
        blockCount_24 = this->blockCount_24;
        this->unkStructPtr_40 = &pHeader->id_0[pHeader->unkStructOffset_10];
        this->blockAreaInfoPtr_44 = (BLOCK_AREA_INFO *)&pHeader->id_0[pHeader->blockAreaInfoOffset_14];
        this->blockUnitPtr_48 = (cBlockUnit *)mem_calloc(0x10 * blockCount_24, 0, 0, 1, 0xDu);
        if ( !this->blockCount_24 )
          goto LABEL_8;
        ClearOTagR(&this->unit_0.r_no_0, 8);
        v5 = this->blockHeaderPtr_38->primCount_8 - 1;
        if ( v5 >= 0 )
        {
          v6 = 0x38 * v5;
          do
          {
            AddPrim(
              &this->unit_0.r_no_0 + *((unsigned __int8 *)this->unkStructPtr_40 + v6 + 0x37),
              (uint32_t *)((char *)this->unkStructPtr_40 + v6));
            v6 -= 0x38;
            --v5;
          }
          while ( v5 >= 0 );
          v2 = 0;
        }
        v7 = 0;
        if ( this->blockCount_24 )
        {
          do
          {
            if ( (this->blockConnectPtr_3C[v2].flag_0 & 1) != 0 )
              cBlock::getBlockWork(this, v7);
            ++v7;
            ++v2;
          }
          while ( v7 < this->blockCount_24 );
        }
        if ( cBlock::checkBlockMemory(this) )
        {
          pG->AreaNo_4F38 = 0xFF;
          cBlock::checkv(this, BLOCK_COMMAND_1);
        }
        else
        {
LABEL_8:
          this->blockHeaderPtr_38 = 0;
        }
      }
      else
      {
        cLog::err_nullsubver(0, 0, "BLOCK AREA DATA IS OLD VERSION");
      }
    }
    else
    {
      cLog::err_nullsubver(0, 0, "THIS DATA IS NOT BLOCK AREA DATA");
    }
  }
  else
  {
    this->blockCount_24 = 0;
  }
}

//======================================================================
// undecompiled_197240
// FO: 0x00196560 | RVA: 0x00197160 | VA: 0x00597160 | address: VERIFIED
// 1.1.0 FO: 0x00196640 | RVA: 0x00197240 | VA: 0x00597240 | code: same
//======================================================================
#error "197240: stack frame is too big (funcsize=0)"

//======================================================================
// Flags_CONFIG_CheckBit
// FO: 0x001965A0 | RVA: 0x001971A0 | VA: 0x005971A0 | address: VERIFIED
// 1.1.0 FO: 0x00196680 | RVA: 0x00197280 | VA: 0x00597280 | code: same
// called by: nobody found
//======================================================================
DWORD __cdecl Flags_CONFIG_CheckBit(CONFIG_FLAG a1)
{
  return pSys->flags_CONFIG_0[a1 >> 5] & (0x80000000 >> (a1 & 0x1F));
}

//======================================================================
// Flags_STOP_SetBit
// FO: 0x001965D0 | RVA: 0x001971D0 | VA: 0x005971D0 | address: VERIFIED
// 1.1.0 FO: 0x001966B0 | RVA: 0x001972B0 | VA: 0x005972B0 | code: same
// called by: Evt_R213S00_Func, Evt_R213S00_Func_R238
//======================================================================
void __cdecl Flags_STOP_SetBit(STOP_FLAG a1)
{
  pG->room_start_addr[(a1 >> 5) + 1] |= 0x80000000 >> (a1 & 0x1F);
}

//======================================================================
// sub_197200
// FO: 0x00196600 | RVA: 0x00197200 | VA: 0x00597200 | address: VERIFIED
// 1.1.0 FO: 0x001966E0 | RVA: 0x001972E0 | VA: 0x005972E0 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
int __cdecl sub_197200(float *a1, int a2, unsigned __int8 a3)
{
  *a1 = *(float *)(a2 + 4 * a3);
  a1[1] = *(float *)(a2 + 4 * a3 + 0x10);
  a1[2] = *(float *)(a2 + 4 * a3 + 0x20);
  return a3;
}

