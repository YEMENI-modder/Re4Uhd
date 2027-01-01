// game/puzzle.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 59 | FO 0x00287D40 .. 0x0028C0A0

#include "bio4.h"

// ---- Globals used only by this file ----
char space_w_880 = '\x06'; // weak | EXE VA 0x00C0BCA9 (1.1.0: 0x00C0CCA9) VERIFIED
char space_h_881 = '\f'; // weak | EXE VA 0x00C0BCAA (1.1.0: 0x00C0CCAA) VERIFIED
char piece_max_879 = 'y'; // weak | EXE VA 0x00C0BCAB (1.1.0: 0x00C0CCAB) VERIFIED

//======================================================================
// searchItemPieceData
// FO: 0x00287D40 | RVA: 0x00288940 | VA: 0x00688940 | address: VERIFIED
// 1.1.0 FO: 0x00287FC0 | RVA: 0x00288BC0 | VA: 0x00688BC0 | code: same
// called by: BuyItemNum::move
//======================================================================
pieceData *__cdecl searchItemPieceData(ITEM_ID item_id, ITEM_PIECE_INFO *p_info)
{
  uint16_t item_id_0; // cx
  int v3; // eax

  item_id_0 = p_info->item_id_0;
  v3 = 0;
  if ( p_info->item_id_0 == item_id )
    return &p_info[v3].piece_4;
  while ( item_id_0 != 0xFFFF )
  {
    item_id_0 = p_info[++v3].item_id_0;
    if ( item_id_0 == item_id )
      return &p_info[v3].piece_4;
  }
  return 0;
}

//======================================================================
// searchItemModelData
// FO: 0x00287D90 | RVA: 0x00288990 | VA: 0x00688990 | address: VERIFIED
// 1.1.0 FO: 0x00288010 | RVA: 0x00288C10 | VA: 0x00688C10 | code: same
// called by: BuyMenuSelect::init, LvUpMenuSelect::init, LvUpMenuSelect::move, SellMenuSelect::init, dispItem, pieceModelSet
//======================================================================
_modelSet *__cdecl searchItemModelData(ITEM_ID item_id, ITEM_PIECE_INFO *p_info)
{
  int v2; // ecx
  ITEM_ID v3; // si
  uint16_t item_id_0; // ax

  v2 = 0;
  if ( pG->curPlType_4FC8 || pG->plCostume_4FC9 != 4 )
  {
    v3 = item_id;
  }
  else
  {
    v3 = item_id;
    if ( item_id == 0x34 )
      v3 = 0x53;
  }
  item_id_0 = p_info->item_id_0;
  if ( p_info->item_id_0 == v3 )
    return &p_info[v2].model_50;
  while ( item_id_0 != 0xFFFF )
  {
    item_id_0 = p_info[++v2].item_id_0;
    if ( item_id_0 == v3 )
      return &p_info[v2].model_50;
  }
  return 0;
}

//======================================================================
// pzlPiece::rotate
// FO: 0x00287E20 | RVA: 0x00288A20 | VA: 0x00688A20 | address: VERIFIED
// 1.1.0 FO: 0x002880A0 | RVA: 0x00288CA0 | VA: 0x00688CA0 | code: same
// called by: pzlPlayer::movePiece
//======================================================================
void __thiscall pzlPiece::rotate(pzlPiece *this, ROTATE_DIR dir)
{
  int m_orientation_20; // eax
  int8_t v3; // al
  int v4; // eax
  int8_t v5; // al
  bool v6; // cc
  float dira; // [esp+8h] [ebp+8h]
  float dirb; // [esp+8h] [ebp+8h]

  if ( dir )
  {
    if ( dir == ROTATE_M )
    {
      m_orientation_20 = (unsigned __int8)this->m_orientation_20;
      switch ( (char)m_orientation_20 )
      {
        case 0:
        case 1:
        case 2:
        case 3:
          v3 = m_orientation_20 - 1;
          this->m_orientation_20 = v3;
          if ( v3 < 0 )
            goto LABEL_7;
          break;
        case 4:
        case 5:
        case 6:
        case 7:
          v3 = m_orientation_20 - 1;
          this->m_orientation_20 = v3;
          if ( v3 < 4 )
LABEL_7:
            this->m_orientation_20 = v3 + 4;
          break;
        default:
          break;
      }
      dira = this->m_center_x_C;
      this->m_center_x_C = this->m_center_y_10;
      this->m_center_y_10 = dira * -1.0;
    }
  }
  else
  {
    v4 = (unsigned __int8)this->m_orientation_20;
    switch ( (char)v4 )
    {
      case 0:
      case 1:
      case 2:
      case 3:
        v5 = v4 + 1;
        v6 = v5 <= 3;
        goto LABEL_12;
      case 4:
      case 5:
      case 6:
      case 7:
        v5 = v4 + 1;
        v6 = v5 <= 7;
LABEL_12:
        this->m_orientation_20 = v5;
        if ( !v6 )
          this->m_orientation_20 = v5 - 4;
        break;
      default:
        break;
    }
    dirb = this->m_center_x_C;
    this->m_center_x_C = this->m_center_y_10 * -1.0;
    this->m_center_y_10 = dirb;
  }
}

//======================================================================
// pzlPiece::mirror
// FO: 0x00287F20 | RVA: 0x00288B20 | VA: 0x00688B20 | address: VERIFIED
// 1.1.0 FO: 0x002881A0 | RVA: 0x00288DA0 | VA: 0x00688DA0 | code: same
// called by: pzlPiece::orientation, pzlPlayer::movePiece
//======================================================================
void __thiscall pzlPiece::mirror(pzlPiece *this, MIRROR_DIR dir)
{
  double m_center_y_10; // st7
  double v3; // st7
  double v4; // st7
  double v5; // st7
  double v6; // st7
  double v7; // st7
  double v8; // st7
  double m_center_x_C; // st7
  double v10; // st7
  double v11; // st7
  double v12; // st7
  double v13; // st7
  double v14; // st7
  double v15; // st7

  if ( dir )
  {
    if ( dir == MIRROR_UD )
    {
      switch ( this->m_orientation_20 )
      {
        case 0:
          m_center_y_10 = this->m_center_y_10;
          this->m_orientation_20 = 6;
          this->m_center_y_10 = m_center_y_10 * -1.0;
          break;
        case 1:
          v3 = this->m_center_y_10;
          this->m_orientation_20 = 5;
          this->m_center_y_10 = v3 * -1.0;
          break;
        case 2:
          v4 = this->m_center_y_10;
          this->m_orientation_20 = 4;
          this->m_center_y_10 = v4 * -1.0;
          break;
        case 3:
          v5 = this->m_center_y_10;
          this->m_orientation_20 = 7;
          this->m_center_y_10 = v5 * -1.0;
          break;
        case 4:
          v6 = this->m_center_y_10;
          this->m_orientation_20 = 2;
          this->m_center_y_10 = v6 * -1.0;
          break;
        case 5:
          v7 = this->m_center_y_10;
          this->m_orientation_20 = 1;
          this->m_center_y_10 = v7 * -1.0;
          break;
        case 6:
          v8 = this->m_center_y_10;
          this->m_orientation_20 = 0;
          this->m_center_y_10 = v8 * -1.0;
          break;
        case 7:
          this->m_orientation_20 = 3;
          goto LABEL_12;
        default:
LABEL_12:
          this->m_center_y_10 = this->m_center_y_10 * -1.0;
          break;
      }
    }
  }
  else
  {
    switch ( this->m_orientation_20 )
    {
      case 0:
        m_center_x_C = this->m_center_x_C;
        this->m_orientation_20 = 4;
        this->m_center_x_C = m_center_x_C * -1.0;
        break;
      case 1:
        v10 = this->m_center_x_C;
        this->m_orientation_20 = 7;
        this->m_center_x_C = v10 * -1.0;
        break;
      case 2:
        v11 = this->m_center_x_C;
        this->m_orientation_20 = 6;
        this->m_center_x_C = v11 * -1.0;
        break;
      case 3:
        v12 = this->m_center_x_C;
        this->m_orientation_20 = 5;
        this->m_center_x_C = v12 * -1.0;
        break;
      case 4:
        v13 = this->m_center_x_C;
        this->m_orientation_20 = 0;
        this->m_center_x_C = v13 * -1.0;
        break;
      case 5:
        v14 = this->m_center_x_C;
        this->m_orientation_20 = 3;
        this->m_center_x_C = v14 * -1.0;
        break;
      case 6:
        v15 = this->m_center_x_C;
        this->m_orientation_20 = 2;
        this->m_center_x_C = v15 * -1.0;
        break;
      case 7:
        this->m_orientation_20 = 1;
        goto LABEL_22;
      default:
LABEL_22:
        this->m_center_x_C = this->m_center_x_C * -1.0;
        break;
    }
  }
}

//======================================================================
// pzlPiece::init
// FO: 0x00288150 | RVA: 0x00288D50 | VA: 0x00688D50 | address: VERIFIED
// 1.1.0 FO: 0x002883D0 | RVA: 0x00288FD0 | VA: 0x00688FD0 | code: same
// called by: nobody found
//======================================================================
void __thiscall pzlPiece::init(pzlPiece *this, pieceData *p_data)
{
  double center_y_8; // st7

  this->be_flag_0 |= 1u;
  this->m_p_data_4 = p_data;
  this->m_center_x_C = p_data->center_x_4;
  center_y_8 = p_data->center_y_8;
  *(_WORD *)&this->m_orientation_20 = 0;
  this->m_center_y_10 = center_y_8;
}

//======================================================================
// pzlPiece::ver0_x
// FO: 0x00288180 | RVA: 0x00288D80 | VA: 0x00688D80 | address: VERIFIED
// 1.1.0 FO: 0x00288400 | RVA: 0x00289000 | VA: 0x00689000 | code: same
// called by: nobody found
//======================================================================
float __thiscall pzlPiece::ver0_x(pzlPiece *this)
{
  return this->m_pos_x_14 - this->m_center_x_C;
}

//======================================================================
// pzlPiece::ver0_y
// FO: 0x002881A0 | RVA: 0x00288DA0 | VA: 0x00688DA0 | address: VERIFIED
// 1.1.0 FO: 0x00288420 | RVA: 0x00289020 | VA: 0x00689020 | code: same
// called by: nobody found
//======================================================================
float __thiscall pzlPiece::ver0_y(pzlPiece *this)
{
  return this->m_pos_y_18 - this->m_center_y_10;
}

//======================================================================
// pzlPiece::size_x
// FO: 0x002881C0 | RVA: 0x00288DC0 | VA: 0x00688DC0 | address: VERIFIED
// 1.1.0 FO: 0x00288440 | RVA: 0x00289040 | VA: 0x00689040 | code: same
// called by: pzlPlayer::movePiece
//======================================================================
int8_t __thiscall pzlPiece::size_x(pzlPiece *this)
{
  pieceData *m_p_data_4; // eax
  int8_t result; // al

  m_p_data_4 = this->m_p_data_4;
  if ( !m_p_data_4 )
    return 0;
  switch ( this->m_orientation_20 )
  {
    case 0:
    case 6:
      result = m_p_data_4->size_x_0;
      break;
    case 1:
    case 5:
      result = -m_p_data_4->size_y_1;
      break;
    case 2:
    case 4:
      result = -m_p_data_4->size_x_0;
      break;
    case 3:
    case 7:
      result = m_p_data_4->size_y_1;
      break;
    default:
      return 0;
  }
  return result;
}

//======================================================================
// pzlPiece::size_y
// FO: 0x00288220 | RVA: 0x00288E20 | VA: 0x00688E20 | address: VERIFIED
// 1.1.0 FO: 0x002884A0 | RVA: 0x002890A0 | VA: 0x006890A0 | code: same
// called by: pzlPlayer::movePiece
//======================================================================
int8_t __thiscall pzlPiece::size_y(pzlPiece *this)
{
  pieceData *m_p_data_4; // eax
  int8_t result; // al

  m_p_data_4 = this->m_p_data_4;
  if ( !m_p_data_4 )
    return 0;
  switch ( this->m_orientation_20 )
  {
    case 0:
    case 4:
      result = m_p_data_4->size_y_1;
      break;
    case 1:
    case 7:
      result = m_p_data_4->size_x_0;
      break;
    case 2:
    case 6:
      result = -m_p_data_4->size_y_1;
      break;
    case 3:
    case 5:
      result = -m_p_data_4->size_x_0;
      break;
    default:
      return 0;
  }
  return result;
}

//======================================================================
// pzlPiece::snap
// FO: 0x00288280 | RVA: 0x00288E80 | VA: 0x00688E80 | address: VERIFIED
// 1.1.0 FO: 0x00288500 | RVA: 0x00289100 | VA: 0x00689100 | code: same
// called by: pzlBoard::lapPiece, pzlBoard::putPiece, pzlPlayer::movePiece
//======================================================================
void __thiscall pzlPiece::snap(pzlPiece *this)
{
  double v1; // st5
  double v2; // st4
  double v3; // st5
  double v4; // st4
  double v5; // st4
  double v6; // st7
  float v7; // [esp+4h] [ebp-4h]
  float v8; // [esp+4h] [ebp-4h]

  v7 = this->m_pos_x_14 - this->m_center_x_C;
  v1 = v7;
  if ( v7 < 0.0 )
  {
    v5 = v1 - 0.5;
    v3 = 0.5;
    v4 = (double)(char)(int)v5;
  }
  else
  {
    v2 = v1 + 0.5;
    v3 = 0.5;
    v4 = (double)(char)(int)v2;
  }
  this->m_pos_x_14 = v7 - v4 + this->m_pos_x_14;
  v8 = this->m_pos_y_18 - this->m_center_y_10;
  v6 = v8;
  if ( v8 < 0.0 )
    this->m_pos_y_18 = v6 - (double)(char)(int)(v6 - v3) + this->m_pos_y_18;
  else
    this->m_pos_y_18 = v6 - (double)(char)(int)(v3 + v6) + this->m_pos_y_18;
}

//======================================================================
// pzlPiece::shape
// FO: 0x00288360 | RVA: 0x00288F60 | VA: 0x00688F60 | address: VERIFIED
// 1.1.0 FO: 0x002885E0 | RVA: 0x002891E0 | VA: 0x006891E0 | code: same
// called by: pzlBoard::ckInsideWall, pzlBoard::getPiece, pzlBoard::lapPiece, pzlBoard::outPiece, pzlBoard::putPiece, pzlBoard::rmPiece, pzlPiece::overlap
//======================================================================
bool __thiscall pzlPiece::shape(pzlPiece *this, int8_t x, int8_t y)
{
  int8_t m_orientation_20; // bl
  int8_t v5; // al
  char v6; // cl
  char v7; // dl
  pieceData *m_p_data_4; // eax
  bool result; // al
  float v10; // [esp+8h] [ebp-10h]
  float v11; // [esp+Ch] [ebp-Ch]
  float v12; // [esp+Ch] [ebp-Ch]
  float v13; // [esp+10h] [ebp-8h]
  char v14; // [esp+17h] [ebp-1h]

  m_orientation_20 = this->m_orientation_20;
  if ( m_orientation_20 < 4 )
    v5 = this->m_orientation_20;
  else
    v5 = m_orientation_20 - 4;
  v13 = (double)v5 * -3.141592741012573 * 0.5;
  v11 = cos(v13);
  v10 = v11;
  v12 = sin(v13);
  v14 = (int)v10;
  v6 = y * (int)-v12 + x * v14;
  v7 = y * v14 + x * (int)v12;
  if ( (unsigned __int8)(m_orientation_20 - 4) <= 3u )
    v6 = -v6;
  result = v6 >= 0
        && (m_p_data_4 = this->m_p_data_4, v6 < m_p_data_4->size_x_0)
        && v7 >= 0
        && v7 < m_p_data_4->size_y_1
        && m_p_data_4->shape_C[m_p_data_4->size_x_0 * v7 + v6] == 0x31;
  return result;
}

//======================================================================
// pzlPiece::overlap
// FO: 0x00288480 | RVA: 0x00289080 | VA: 0x00689080 | address: VERIFIED
// 1.1.0 FO: 0x00288700 | RVA: 0x00289300 | VA: 0x00689300 | code: same
// called by: nobody found
//======================================================================
bool __thiscall pzlPiece::overlap(pzlPiece *this, pzlPiece *p_piece)
{
  pzlPiece *v2; // edx
  pieceData *m_p_data_4; // ecx
  int8_t size_x_0; // al
  int8_t size_y_1; // al
  int v6; // eax
  int v7; // edi
  int v8; // esi
  pzlPiece *v10; // [esp+4h] [ebp-8h]
  char v11; // [esp+Ah] [ebp-2h]
  char v12; // [esp+Bh] [ebp-1h]

  v2 = this;
  m_p_data_4 = this->m_p_data_4;
  v10 = v2;
  if ( m_p_data_4 )
  {
    switch ( v2->m_orientation_20 )
    {
      case 0:
      case 6:
        size_x_0 = m_p_data_4->size_x_0;
        break;
      case 1:
      case 5:
        size_x_0 = -m_p_data_4->size_y_1;
        break;
      case 2:
      case 4:
        size_x_0 = -m_p_data_4->size_x_0;
        break;
      case 3:
      case 7:
        size_x_0 = m_p_data_4->size_y_1;
        break;
      default:
        size_x_0 = 0;
        break;
    }
    v11 = size_x_0;
  }
  else
  {
    v11 = 0;
  }
  if ( m_p_data_4 )
  {
    switch ( v2->m_orientation_20 )
    {
      case 0:
      case 4:
        size_y_1 = m_p_data_4->size_y_1;
        break;
      case 1:
      case 7:
        size_y_1 = m_p_data_4->size_x_0;
        break;
      case 2:
      case 6:
        size_y_1 = -m_p_data_4->size_y_1;
        break;
      case 3:
      case 5:
        size_y_1 = -m_p_data_4->size_x_0;
        break;
      default:
        size_y_1 = 0;
        break;
    }
    v12 = size_y_1;
  }
  else
  {
    v12 = 0;
  }
  v6 = v11;
  v7 = 0;
  if ( !v11 )
    return 1;
  while ( 1 )
  {
    v8 = 0;
    if ( v12 )
      break;
LABEL_28:
    if ( v11 <= 0 )
      --v7;
    else
      ++v7;
    if ( v7 == v6 )
      return 1;
  }
  while ( !pzlPiece::shape(v2, v7, v8) || pzlPiece::shape(p_piece, v7, v8) )
  {
    if ( v12 <= 0 )
      --v8;
    else
      ++v8;
    v2 = v10;
    if ( v8 == v12 )
    {
      v6 = v11;
      goto LABEL_28;
    }
  }
  return 0;
}

//======================================================================
// pzlBoard::quit
// FO: 0x00288600 | RVA: 0x00289200 | VA: 0x00689200 | address: VERIFIED
// 1.1.0 FO: 0x00288880 | RVA: 0x00289480 | VA: 0x00689480 | code: same
// called by: pzlPlayer::init
//======================================================================
void __thiscall pzlBoard::quit(pzlBoard *this)
{
  pzlPiece **m_p_piece_8; // esi

  if ( this->m_cell_0 )
    Mem_free(this->m_cell_0);
  m_p_piece_8 = this->m_p_piece_8;
  if ( m_p_piece_8 )
    Mem_free(m_p_piece_8);
}

//======================================================================
// pzlBoard::getPieceNum
// FO: 0x00288630 | RVA: 0x00289230 | VA: 0x00689230 | address: VERIFIED
// 1.1.0 FO: 0x002888B0 | RVA: 0x002894B0 | VA: 0x006894B0 | code: same
// called by: PieceCombine::move, PieceCommand::move, PieceSelect::move, SsPzzlMain::init, SsPzzlMain::move, back2PieceSelect, isTerminable
//======================================================================
uint8_t __thiscall pzlBoard::getPieceNum(pzlBoard *this)
{
  int m_piece_max_6; // edx
  uint8_t result; // al
  pzlPiece **m_p_piece_8; // ecx

  m_piece_max_6 = this->m_piece_max_6;
  result = 0;
  if ( this->m_piece_max_6 )
  {
    m_p_piece_8 = this->m_p_piece_8;
    do
    {
      if ( *m_p_piece_8 )
        ++result;
      ++m_p_piece_8;
      --m_piece_max_6;
    }
    while ( m_piece_max_6 );
  }
  return result;
}

//======================================================================
// pzlBoard::search
// FO: 0x00288660 | RVA: 0x00289260 | VA: 0x00689260 | address: VERIFIED
// 1.1.0 FO: 0x002888E0 | RVA: 0x002894E0 | VA: 0x006894E0 | code: same
// called by: BuyPuzzleEnd::move, PieceCommand::init, SsPzzlMain::quit, isTerminable, pieceModelDisp, pieceModelOrientation
//======================================================================
bool __thiscall pzlBoard::search(pzlBoard *this, pzlPiece *p_piece)
{
  int v2; // eax
  pzlPiece **i; // edx

  v2 = 0;
  if ( !this->m_piece_max_6 )
    return 0;
  for ( i = this->m_p_piece_8; !*i || p_piece != *i; ++i )
  {
    if ( ++v2 >= this->m_piece_max_6 )
      return 0;
  }
  return 1;
}

//======================================================================
// pzlBoard::search_0
// FO: 0x002886B0 | RVA: 0x002892B0 | VA: 0x006892B0 | address: VERIFIED
// 1.1.0 FO: 0x00288930 | RVA: 0x00289530 | VA: 0x00689530 | code: same
// GameCube name: pzlBoard::search
// called by: isTerminable
//======================================================================
bool __thiscall pzlBoard::search_0(pzlBoard *this, ITEM_ID id)
{
  int v2; // edx
  pzlPiece **i; // eax

  v2 = 0;
  if ( !this->m_piece_max_6 )
    return 0;
  for ( i = this->m_p_piece_8; !*i || id != **(_WORD **)&(*i)[1].be_flag_0; ++i )
  {
    if ( ++v2 >= this->m_piece_max_6 )
      return 0;
  }
  return 1;
}

//======================================================================
// pzlBoard::cell
// FO: 0x00288700 | RVA: 0x00289300 | VA: 0x00689300 | address: VERIFIED
// 1.1.0 FO: 0x00288980 | RVA: 0x00289580 | VA: 0x00689580 | code: same
// called by: drawCursor
//======================================================================
uint8_t *__thiscall pzlBoard::cell(pzlBoard *this, int8_t x, int8_t y)
{
  return &this->m_cell_0[x + y * this->m_size_x_4];
}

//======================================================================
// pzlBoard::cellState
// FO: 0x00288720 | RVA: 0x00289320 | VA: 0x00689320 | address: VERIFIED
// 1.1.0 FO: 0x002889A0 | RVA: 0x002895A0 | VA: 0x006895A0 | code: same
// called by: drawCursor, pzlBoard::getPiece
//======================================================================
CELL_STATE __thiscall pzlBoard::cellState(pzlBoard *this, int8_t x, int8_t y)
{
  int8_t m_size_x_4; // dl
  CELL_STATE result; // eax

  m_size_x_4 = this->m_size_x_4;
  if ( x < m_size_x_4 && x >= 0 && y < this->m_size_y_5 && y >= 0 )
    return this->m_cell_0[x + y * m_size_x_4];
  if ( x != (int8_t)0xFF && x != m_size_x_4 )
    goto LABEL_11;
  if ( y >= (char)0xFFFFFFFF )
  {
    if ( y <= this->m_size_y_5 )
      return CELL_BUSY|CELL_NONE|CELL_WALL;
LABEL_11:
    if ( y == (int8_t)0xFF )
      goto LABEL_13;
  }
  if ( y != this->m_size_y_5 )
    return CELL_BUSY|CELL_NONE;
LABEL_13:
  if ( x < (char)0xFFFFFFFF )
    return CELL_BUSY|CELL_NONE;
  result = CELL_BUSY|CELL_NONE|CELL_WALL;
  if ( x > m_size_x_4 )
    return CELL_BUSY|CELL_NONE;
  return result;
}

//======================================================================
// pzlBoard::clearState
// FO: 0x002887C0 | RVA: 0x002893C0 | VA: 0x006893C0 | address: VERIFIED
// 1.1.0 FO: 0x00288A40 | RVA: 0x00289640 | VA: 0x00689640 | code: same
// called by: drawCursorInit, pieceModelInit, pzlBoard::init
//======================================================================
void __thiscall pzlBoard::clearState(pzlBoard *this, CELL_STATE state)
{
  int v2; // ebx
  int m_size_y_5; // edx
  int v4; // eax
  int v5; // edx
  int v6; // [esp+4h] [ebp-4h]

  v2 = 0;
  v6 = 0;
  if ( this->m_size_x_4 > 0 )
  {
    m_size_y_5 = this->m_size_y_5;
    do
    {
      v4 = 0;
      if ( m_size_y_5 > 0 )
      {
        do
        {
          v5 = (char)v2 + this->m_size_x_4 * (char)v4;
          this->m_cell_0[v5] &= ~(_BYTE)state;
          m_size_y_5 = this->m_size_y_5;
          ++v4;
        }
        while ( v4 < m_size_y_5 );
        v2 = v6;
      }
      v6 = ++v2;
    }
    while ( v2 < this->m_size_x_4 );
  }
}

//======================================================================
// pzlPlayer::quit
// FO: 0x00288830 | RVA: 0x00289430 | VA: 0x00689430 | address: VERIFIED
// 1.1.0 FO: 0x00288AB0 | RVA: 0x002896B0 | VA: 0x006896B0 | code: same
// called by: CaseChange::move, SsPzzlMain::quit
//======================================================================
void __thiscall pzlPlayer::quit(pzlPlayer *this)
{
  pzlBoard *m_board_0; // esi
  pzlPiece **m_p_piece_8; // esi
  pzlBoard *m_space_4; // esi
  pzlPiece **v5; // esi

  m_board_0 = this->m_board_0;
  if ( this->m_board_0 )
  {
    if ( m_board_0->m_cell_0 )
      Mem_free(m_board_0->m_cell_0);
    m_p_piece_8 = m_board_0->m_p_piece_8;
    if ( m_p_piece_8 )
      Mem_free(m_p_piece_8);
    operator delete(&this->m_board_0->m_cell_0);
  }
  m_space_4 = this->m_space_4;
  if ( m_space_4 )
  {
    if ( m_space_4->m_cell_0 )
      Mem_free(m_space_4->m_cell_0);
    v5 = m_space_4->m_p_piece_8;
    if ( v5 )
      Mem_free(v5);
    operator delete(&this->m_space_4->m_cell_0);
  }
  if ( this->m_piece_8 )
    operator delete[](&this->m_piece_8->be_flag_0);
}

//======================================================================
// pzlPlayer::pieceNum
// FO: 0x002888D0 | RVA: 0x002894D0 | VA: 0x006894D0 | address: VERIFIED
// 1.1.0 FO: 0x00288B50 | RVA: 0x00289750 | VA: 0x00689750 | code: same
// called by: pieceModelDisp, pieceModelInit
//======================================================================
int __thiscall pzlPlayer::pieceNum(pzlPlayer *this)
{
  int m_piece_max_C; // edx
  int v2; // esi
  itemPiece *m_piece_8; // ecx

  m_piece_max_C = this->m_piece_max_C;
  v2 = 0;
  if ( this->m_piece_max_C )
  {
    m_piece_8 = this->m_piece_8;
    do
    {
      if ( (m_piece_8->be_flag_0 & 1) != 0 )
        ++v2;
      ++m_piece_8;
      --m_piece_max_C;
    }
    while ( m_piece_max_C );
  }
  return v2;
}

//======================================================================
// pzlPlayer::piecePtr
// FO: 0x00288900 | RVA: 0x00289500 | VA: 0x00689500 | address: VERIFIED
// 1.1.0 FO: 0x00288B80 | RVA: 0x00289780 | VA: 0x00689780 | code: same
// called by: pieceModelDisp, pieceModelInit
//======================================================================
pzlPiece *__thiscall pzlPlayer::piecePtr(pzlPlayer *this, int no)
{
  int v2; // edi
  int v3; // edx
  pzlPiece *result; // eax

  v2 = 0;
  v3 = 0;
  if ( this->m_piece_max_C )
  {
    result = this->m_piece_8;
    do
    {
      if ( (result->be_flag_0 & 1) != 0 )
      {
        if ( v2 == no )
          return result;
        ++v2;
      }
      ++v3;
      result = (pzlPiece *)((char *)result + 0x2C);
    }
    while ( v3 < this->m_piece_max_C );
  }
  return 0;
}

//======================================================================
// pzlPlayer::piecePtr_0
// FO: 0x00288950 | RVA: 0x00289550 | VA: 0x00689550 | address: VERIFIED
// 1.1.0 FO: 0x00288BD0 | RVA: 0x002897D0 | VA: 0x006897D0 | code: same
// GameCube name: pzlPlayer::piecePtr
// called by: pzzlEquipDisp
//======================================================================
pzlPiece *__thiscall pzlPlayer::piecePtr_0(pzlPlayer *this, cItem *p_item)
{
  int v2; // edx
  pzlPiece *result; // eax

  v2 = 0;
  if ( !this->m_piece_max_C )
    return 0;
  for ( result = this->m_piece_8;
        (result->be_flag_0 & 1) == 0 || p_item != *(cItem **)&result[1].be_flag_0;
        result = (pzlPiece *)((char *)result + 0x2C) )
  {
    if ( ++v2 >= this->m_piece_max_C )
      return 0;
  }
  return result;
}

//======================================================================
// pzlPlayer::save
// FO: 0x00288990 | RVA: 0x00289590 | VA: 0x00689590 | address: VERIFIED
// 1.1.0 FO: 0x00288C10 | RVA: 0x00289810 | VA: 0x00689810 | code: same
// called by: PutInCase, SsPzzlMain::move, SsPzzlMain::quit, SsShopMain::move, buyItem
//======================================================================
void __thiscall pzlPlayer::save(pzlPlayer *this)
{
  pzlPlayer *v1; // edi
  itemPiece *v2; // esi
  cItem *pItem; // ebx
  int v4; // eax
  pzlPiece **m_p_piece_8; // edx
  pzlBoard *m_space_4; // ecx
  int m_piece_max_6; // edi
  int v8; // eax
  pzlPiece **v9; // ecx
  int v11; // [esp+8h] [ebp-8h]
  int v12; // [esp+Ch] [ebp-4h]

  v1 = this;
  v11 = 0;
  if ( this->m_piece_max_C )
  {
    v12 = 0;
    do
    {
      v2 = &v1->m_piece_8[v12];
      if ( (v2->be_flag_0 & 1) != 0 )
      {
        pItem = v2->pItem;
        pItem->pos_x_A = (int)(v2->m_pos_x_14 * 2.0);
        pItem->pos_y_B = (int)(v2->m_pos_y_18 * 2.0);
        pItem->orientation_C = v2->m_orientation_20;
        v4 = 0;
        if ( v1->m_board_0->m_piece_max_6 )
        {
          m_p_piece_8 = v1->m_board_0->m_p_piece_8;
          while ( !*m_p_piece_8 || v2 != *m_p_piece_8 )
          {
            ++v4;
            ++m_p_piece_8;
            if ( v4 >= v1->m_board_0->m_piece_max_6 )
              goto LABEL_9;
          }
          pItem->onboard_D = 1;
        }
        else
        {
LABEL_9:
          m_space_4 = this->m_space_4;
          m_piece_max_6 = m_space_4->m_piece_max_6;
          v8 = 0;
          if ( m_space_4->m_piece_max_6 )
          {
            v9 = m_space_4->m_p_piece_8;
            while ( !*v9 || v2 != *v9 )
            {
              ++v8;
              ++v9;
              if ( v8 >= m_piece_max_6 )
                goto LABEL_17;
            }
            pItem->onboard_D = 0;
          }
        }
      }
LABEL_17:
      v1 = this;
      ++v12;
      ++v11;
    }
    while ( v11 < this->m_piece_max_C );
  }
}

//======================================================================
// pzlPlayer::appendExtraPiece
// FO: 0x00288A90 | RVA: 0x00289690 | VA: 0x00689690 | address: VERIFIED
// 1.1.0 FO: 0x00288D10 | RVA: 0x00289910 | VA: 0x00689910 | code: same
// called by: BuyItemNum::move, PutInCase, SsPzzlMain::init
//======================================================================
bool __thiscall pzlPlayer::appendExtraPiece(pzlPlayer *this, cItem *pItem)
{
  int v3; // eax
  uint16_t item_id_0; // dx
  pieceData *p_piece_4; // esi
  int v6; // edx
  itemPiece *i; // eax
  double center_y_8; // st7

  if ( !pItem )
    return 0;
  v3 = 0;
  if ( piece_info[0].item_id_0 != pItem->id_0 )
  {
    item_id_0 = piece_info[0].item_id_0;
    while ( item_id_0 != 0xFFFF )
    {
      item_id_0 = piece_info[++v3].item_id_0;
      if ( item_id_0 == pItem->id_0 )
        goto LABEL_7;
    }
    return 0;
  }
LABEL_7:
  p_piece_4 = &piece_info[v3].piece_4;
  if ( !p_piece_4 )
    return 0;
  v6 = 0;
  if ( !this->m_piece_max_C )
    return 0;
  for ( i = this->m_piece_8; (i->be_flag_0 & 1) != 0; ++i )
  {
    if ( ++v6 >= this->m_piece_max_C )
      return 0;
  }
  i->be_flag_0 |= 1u;
  i->m_p_data_4 = p_piece_4;
  i->m_center_x_C = p_piece_4->center_x_4;
  center_y_8 = p_piece_4->center_y_8;
  i->pItem = pItem;
  i->m_center_y_10 = center_y_8;
  *(_WORD *)&i->m_orientation_20 = 0;
  i->m_pos_x_14 = 0.0;
  i->m_pos_y_18 = 0.0;
  this->m_extra_14 = i;
  return 1;
}

//======================================================================
// pzlPlayer::inHandExtraPiece
// FO: 0x00288B70 | RVA: 0x00289770 | VA: 0x00689770 | address: VERIFIED
// 1.1.0 FO: 0x00288DF0 | RVA: 0x002899F0 | VA: 0x006899F0 | code: same
// called by: BuyConfirm::move, BuyItemNum::move, SsPzzlMain::init
//======================================================================
void __thiscall pzlPlayer::inHandExtraPiece(pzlPlayer *this)
{
  this->m_extra_14->m_place_21 = 2;
  this->m_inhand_10 = this->m_extra_14;
}

//======================================================================
// pzlPlayer::giveupExtraPiece
// FO: 0x00288B90 | RVA: 0x00289790 | VA: 0x00689790 | address: VERIFIED
// 1.1.0 FO: 0x00288E10 | RVA: 0x00289A10 | VA: 0x00689A10 | code: same
// called by: PieceCombine::move, PieceCommand::move
//======================================================================
void __thiscall pzlPlayer::giveupExtraPiece(pzlPlayer *this)
{
  this->m_extra_14 = 0;
}

//======================================================================
// pzlPlayer::saveCursor
// FO: 0x00288BA0 | RVA: 0x002897A0 | VA: 0x006897A0 | address: VERIFIED
// 1.1.0 FO: 0x00288E20 | RVA: 0x00289A20 | VA: 0x00689A20 | code: same
// called by: PieceCommand::move
//======================================================================
void __thiscall pzlPlayer::saveCursor(pzlPlayer *this)
{
  pzlBoard *m_p_active_board_30; // eax

  m_p_active_board_30 = this->m_p_active_board_30;
  this->m_board_sav_28 = m_p_active_board_30;
  this->m_cur_x_sav_2C = m_p_active_board_30->m_cur_x_3C;
  this->m_cur_y_sav_2D = m_p_active_board_30->m_cur_y_3D;
}

//======================================================================
// pzlPlayer::loadCursor
// FO: 0x00288BC0 | RVA: 0x002897C0 | VA: 0x006897C0 | address: VERIFIED
// 1.1.0 FO: 0x00288E40 | RVA: 0x00289A40 | VA: 0x00689A40 | code: same
// called by: PieceCombine::move
//======================================================================
void __thiscall pzlPlayer::loadCursor(pzlPlayer *this)
{
  pzlBoard *m_board_sav_28; // eax
  int8_t m_cur_x_sav_2C; // dl

  m_board_sav_28 = this->m_board_sav_28;
  m_cur_x_sav_2C = this->m_cur_x_sav_2C;
  this->m_p_active_board_30 = m_board_sav_28;
  m_board_sav_28->m_cur_x_3C = m_cur_x_sav_2C;
  this->m_p_active_board_30->m_cur_y_3D = this->m_cur_y_sav_2D;
}

//======================================================================
// pzlPlayer::salvCursor
// FO: 0x00288BE0 | RVA: 0x002897E0 | VA: 0x006897E0 | address: VERIFIED
// 1.1.0 FO: 0x00288E60 | RVA: 0x00289A60 | VA: 0x00689A60 | code: same
// called by: PieceCommand::move
//======================================================================
void __thiscall pzlPlayer::salvCursor(pzlPlayer *this)
{
  pzlBoard *m_board_0; // eax

  if ( this->m_space_4 == this->m_p_active_board_30 )
  {
    m_board_0 = this->m_board_0;
    this->m_p_active_board_30 = this->m_board_0;
    m_board_0->m_cur_x_3C = 0;
    this->m_p_active_board_30->m_cur_y_3D = 0;
  }
}

//======================================================================
// pzlPlayer::switchBoard
// FO: 0x00288C00 | RVA: 0x00289800 | VA: 0x00689800 | address: VERIFIED
// 1.1.0 FO: 0x00288E80 | RVA: 0x00289A80 | VA: 0x00689A80 | code: same
// called by: nobody found
//======================================================================
void __thiscall pzlPlayer::switchBoard(pzlPlayer *this)
{
  pzlBoard *m_p_active_board_30; // eax

  m_p_active_board_30 = this->m_p_active_board_30;
  if ( m_p_active_board_30 == this->m_board_0 )
  {
    this->m_p_active_board_30 = this->m_space_4;
  }
  else if ( m_p_active_board_30 == this->m_space_4 )
  {
    this->m_p_active_board_30 = this->m_board_0;
  }
}

//======================================================================
// pzlPiece::orientation
// FO: 0x00288C20 | RVA: 0x00289820 | VA: 0x00689820 | address: VERIFIED
// 1.1.0 FO: 0x00288EA0 | RVA: 0x00289AA0 | VA: 0x00689AA0 | code: same
// called by: BuyItemNum::move, PutInCase, SsPzzlMain::init, pzlPlayer::init, pzlPlayer::relPiece, pzlPlayer::relPiece_0
//======================================================================
void __thiscall pzlPiece::orientation(pzlPiece *this, int8_t orientation_no)
{
  pieceData *m_p_data_4; // eax
  int8_t v3; // al
  int v4; // esi
  bool v5; // cc
  int v6; // ecx
  char v7; // al
  int v8; // esi
  bool v9; // cc
  float orientation_noa; // [esp+10h] [ebp+8h]
  float orientation_nob; // [esp+10h] [ebp+8h]

  m_p_data_4 = this->m_p_data_4;
  this->m_center_x_C = m_p_data_4->center_x_4;
  this->m_center_y_10 = m_p_data_4->center_y_8;
  this->m_orientation_20 = 0;
  if ( orientation_no >= 4 )
  {
    pzlPiece::mirror(this, MIRROR_LR);
    if ( orientation_no - 4 > 0 )
    {
      v7 = *(_BYTE *)(v6 + 0x20);
      v8 = orientation_no - 4;
      do
      {
        switch ( v7 )
        {
          case 0:
          case 1:
          case 2:
          case 3:
            v9 = ++v7 <= 3;
            goto LABEL_16;
          case 4:
          case 5:
          case 6:
          case 7:
            v9 = ++v7 <= 7;
LABEL_16:
            if ( !v9 )
              v7 -= 4;
            break;
          default:
            break;
        }
        --v8;
        orientation_nob = *(float *)(v6 + 0xC);
        *(float *)(v6 + 0xC) = *(float *)(v6 + 0x10) * -1.0;
        *(float *)(v6 + 0x10) = orientation_nob;
      }
      while ( v8 );
      *(_BYTE *)(v6 + 0x20) = v7;
    }
  }
  else if ( orientation_no > 0 )
  {
    v3 = 0;
    v4 = orientation_no;
    do
    {
      switch ( v3 )
      {
        case 0:
        case 1:
        case 2:
        case 3:
          v5 = ++v3 <= 3;
          goto LABEL_7;
        case 4:
        case 5:
        case 6:
        case 7:
          v5 = ++v3 <= 7;
LABEL_7:
          if ( !v5 )
            v3 -= 4;
          break;
        default:
          break;
      }
      --v4;
      orientation_noa = this->m_center_x_C;
      this->m_center_x_C = this->m_center_y_10 * -1.0;
      this->m_center_y_10 = orientation_noa;
    }
    while ( v4 );
    this->m_orientation_20 = v3;
  }
}
// 289B2C: variable 'v6' is possibly undefined

//======================================================================
// pzlBoard::init
// FO: 0x00288D60 | RVA: 0x00289960 | VA: 0x00689960 | address: VERIFIED
// 1.1.0 FO: 0x00288FE0 | RVA: 0x00289BE0 | VA: 0x00689BE0 | code: same
// called by: pzlPlayer::init
//======================================================================
bool __thiscall pzlBoard::init(pzlBoard *this, uint8_t w, uint8_t h, uint8_t piece_max)
{
  uint8_t *v5; // eax
  pzlPiece **v6; // eax
  int v8; // eax

  v5 = (uint8_t *)mem_alloc(h * w, 0, 0, 1, 0xDu);
  this->m_cell_0 = v5;
  if ( v5 )
  {
    this->m_size_x_4 = w;
    this->m_size_y_5 = h;
    pzlBoard::clearState(this, CELL_BUSY|CELL_NONE|CELL_WALL_LR|CELL_WALL_UD|CELL_WALL|CELL_CHCK|0xC);
    v6 = (pzlPiece **)mem_alloc(4 * piece_max, 0, 0, 1, 0xDu);
    this->m_p_piece_8 = v6;
    if ( v6 )
    {
      v8 = 0;
      if ( piece_max )
      {
        do
          this->m_p_piece_8[v8++] = 0;
        while ( v8 < piece_max );
      }
      this->m_piece_max_6 = piece_max;
      return 1;
    }
    else
    {
      Mem_free(this->m_cell_0);
      return 0;
    }
  }
  else
  {
    *(_WORD *)&this->m_size_x_4 = 0;
    return 0;
  }
}

//======================================================================
// pzlBoard::ckInsideWall
// FO: 0x00288E40 | RVA: 0x00289A40 | VA: 0x00689A40 | address: VERIFIED
// 1.1.0 FO: 0x002890C0 | RVA: 0x00289CC0 | VA: 0x00689CC0 | code: same
// called by: pzlPlayer::movePiece
//======================================================================
bool __thiscall pzlBoard::ckInsideWall(pzlBoard *this, pzlPiece *p_piece)
{
  pzlPiece *v2; // edi
  pieceData *m_p_data_4; // eax
  int8_t size_x_0; // cl
  int8_t size_y_1; // al
  int v7; // eax
  int v8; // ebx
  char v9; // al
  int8_t m_size_x_4; // dl
  int8_t v11; // cl
  uint8_t v12; // bl
  uint8_t v13; // al
  bool v14; // cc
  signed int v16; // eax
  signed int v17; // eax
  int v18; // [esp+14h] [ebp-Ch]
  int8_t x[4]; // [esp+18h] [ebp-8h]
  char v20; // [esp+1Ch] [ebp-4h]
  char v21; // [esp+1Dh] [ebp-3h]
  char v22; // [esp+1Eh] [ebp-2h]
  char v23; // [esp+1Fh] [ebp-1h]

  v2 = p_piece;
  this->m_wall_miss_flag_3E = 0;
  m_p_data_4 = p_piece->m_p_data_4;
  if ( m_p_data_4 )
  {
    switch ( p_piece->m_orientation_20 )
    {
      case 0:
      case 6:
        size_x_0 = m_p_data_4->size_x_0;
        break;
      case 1:
      case 5:
        size_x_0 = -m_p_data_4->size_y_1;
        break;
      case 2:
      case 4:
        size_x_0 = -m_p_data_4->size_x_0;
        break;
      case 3:
      case 7:
        size_x_0 = m_p_data_4->size_y_1;
        break;
      default:
        size_x_0 = 0;
        break;
    }
    v22 = size_x_0;
  }
  else
  {
    v22 = 0;
  }
  if ( m_p_data_4 )
  {
    switch ( p_piece->m_orientation_20 )
    {
      case 0:
      case 4:
        size_y_1 = m_p_data_4->size_y_1;
        break;
      case 1:
      case 7:
        size_y_1 = m_p_data_4->size_x_0;
        break;
      case 2:
      case 6:
        size_y_1 = -m_p_data_4->size_y_1;
        break;
      case 3:
      case 5:
        size_y_1 = -m_p_data_4->size_x_0;
        break;
      default:
        size_y_1 = 0;
        break;
    }
    v23 = size_y_1;
  }
  else
  {
    v23 = 0;
  }
  v21 = (int)(p_piece->m_pos_x_14 - p_piece->m_center_x_C);
  v20 = (int)(p_piece->m_pos_y_18 - p_piece->m_center_y_10);
  v7 = v22;
  this->m_wall_miss_flag_3E = 0;
  *(_DWORD *)x = 0;
  if ( !v22 )
    return 1;
  while ( 1 )
  {
    v8 = 0;
    v18 = 0;
    if ( v23 )
      break;
LABEL_60:
    if ( v22 <= 0 )
      --*(_DWORD *)x;
    else
      ++*(_DWORD *)x;
    if ( *(_DWORD *)x == v7 )
      return 1;
  }
  while ( !pzlPiece::shape(v2, x[0], v8) )
  {
LABEL_55:
    if ( v23 <= 0 )
      --v8;
    else
      ++v8;
    v18 = v8;
    if ( v8 == v23 )
    {
      v7 = v22;
      goto LABEL_60;
    }
  }
  v9 = v21 + x[0];
  m_size_x_4 = this->m_size_x_4;
  v11 = v20 + v8;
  if ( (char)(v21 + x[0]) < m_size_x_4 && v9 >= 0 && v11 < this->m_size_y_5 && v11 >= 0 )
  {
    v12 = this->m_cell_0[v9 + m_size_x_4 * v11];
    v2 = p_piece;
    goto LABEL_37;
  }
  if ( v9 != (char)0xFF && v9 != m_size_x_4 )
    goto LABEL_32;
  if ( v11 >= (char)0xFFFFFFFF )
  {
    if ( v11 <= this->m_size_y_5 )
    {
      v12 = 0x43;
      goto LABEL_37;
    }
LABEL_32:
    if ( v11 == (int8_t)0xFF )
      goto LABEL_34;
  }
  if ( v11 != this->m_size_y_5 )
  {
LABEL_36:
    v12 = 3;
    goto LABEL_37;
  }
LABEL_34:
  if ( v9 < (char)0xFFFFFFFF )
    goto LABEL_36;
  v12 = 0x43;
  if ( v9 > m_size_x_4 )
    goto LABEL_36;
LABEL_37:
  if ( (v12 & 2) == 0 )
  {
LABEL_54:
    v8 = v18;
    goto LABEL_55;
  }
  if ( v9 < m_size_x_4 && v9 >= 0 && v11 < this->m_size_y_5 && v11 >= 0 )
  {
    v13 = this->m_cell_0[v9 + m_size_x_4 * v11];
    goto LABEL_53;
  }
  if ( v9 != (char)0xFF && v9 != m_size_x_4 )
    goto LABEL_48;
  if ( v11 >= (char)0xFFFFFFFF )
  {
    if ( v11 <= this->m_size_y_5 )
    {
      v13 = 0x43;
      goto LABEL_53;
    }
LABEL_48:
    if ( v11 == (int8_t)0xFF )
      goto LABEL_50;
  }
  if ( v11 != this->m_size_y_5 )
  {
LABEL_52:
    v13 = 3;
    goto LABEL_53;
  }
LABEL_50:
  if ( v9 < (char)0xFFFFFFFF )
    goto LABEL_52;
  v14 = v9 <= m_size_x_4;
  v13 = 0x43;
  if ( !v14 )
    goto LABEL_52;
LABEL_53:
  if ( (v13 & 0x40) != 0 )
    goto LABEL_54;
  v16 = *(_DWORD *)x + v21;
  if ( v16 < (int)0xFFFFFFFF )
    this->m_wall_miss_flag_3E = 1;
  if ( v16 > this->m_size_x_4 )
    this->m_wall_miss_flag_3E = 2;
  v17 = v18 + v20;
  if ( v17 < (int)0xFFFFFFFF )
    this->m_wall_miss_flag_3E = 3;
  if ( v17 > this->m_size_y_5 )
    this->m_wall_miss_flag_3E = 4;
  return 0;
}

//======================================================================
// pzlBoard::outPiece
// FO: 0x00289160 | RVA: 0x00289D60 | VA: 0x00689D60 | address: VERIFIED
// 1.1.0 FO: 0x002893E0 | RVA: 0x00289FE0 | VA: 0x00689FE0 | code: same
// called by: pzlPlayer::movePiece
//======================================================================
bool __thiscall pzlBoard::outPiece(pzlBoard *this, pzlPiece *p_piece)
{
  pzlPiece *v2; // edi
  pieceData *m_p_data_4; // eax
  int8_t size_x_0; // cl
  int8_t size_y_1; // al
  int v7; // eax
  int v8; // ebx
  char v9; // al
  int8_t m_size_x_4; // dl
  int8_t v11; // cl
  uint8_t v12; // al
  bool v13; // cc
  int v14; // eax
  int v15; // eax
  int8_t x[4]; // [esp+14h] [ebp-Ch]
  char v18; // [esp+18h] [ebp-8h]
  char v19; // [esp+19h] [ebp-7h]
  char v20; // [esp+1Ah] [ebp-6h]
  char v21; // [esp+1Bh] [ebp-5h]
  char v22; // [esp+1Ch] [ebp-4h]
  char v23; // [esp+1Dh] [ebp-3h]
  char v24; // [esp+1Eh] [ebp-2h]
  char v25; // [esp+1Fh] [ebp-1h]

  v2 = p_piece;
  this->m_out_miss_flag_3F = 0;
  m_p_data_4 = p_piece->m_p_data_4;
  v21 = 1;
  v20 = 1;
  v19 = 1;
  v18 = 1;
  if ( m_p_data_4 )
  {
    switch ( p_piece->m_orientation_20 )
    {
      case 0:
      case 6:
        size_x_0 = m_p_data_4->size_x_0;
        break;
      case 1:
      case 5:
        size_x_0 = -m_p_data_4->size_y_1;
        break;
      case 2:
      case 4:
        size_x_0 = -m_p_data_4->size_x_0;
        break;
      case 3:
      case 7:
        size_x_0 = m_p_data_4->size_y_1;
        break;
      default:
        size_x_0 = 0;
        break;
    }
    v24 = size_x_0;
  }
  else
  {
    v24 = 0;
  }
  if ( m_p_data_4 )
  {
    switch ( p_piece->m_orientation_20 )
    {
      case 0:
      case 4:
        size_y_1 = m_p_data_4->size_y_1;
        break;
      case 1:
      case 7:
        size_y_1 = m_p_data_4->size_x_0;
        break;
      case 2:
      case 6:
        size_y_1 = -m_p_data_4->size_y_1;
        break;
      case 3:
      case 5:
        size_y_1 = -m_p_data_4->size_x_0;
        break;
      default:
        size_y_1 = 0;
        break;
    }
    v25 = size_y_1;
  }
  else
  {
    v25 = 0;
  }
  v23 = (int)(p_piece->m_pos_x_14 - p_piece->m_center_x_C);
  v22 = (int)(p_piece->m_pos_y_18 - p_piece->m_center_y_10);
  v7 = v24;
  *(_DWORD *)x = 0;
  if ( !v24 )
    goto LABEL_56;
  do
  {
    v8 = 0;
    if ( v25 )
    {
      while ( 1 )
      {
        if ( !pzlPiece::shape(v2, x[0], v8) )
          goto LABEL_46;
        v9 = v23 + x[0];
        m_size_x_4 = this->m_size_x_4;
        v11 = v22 + v8;
        if ( (char)(v23 + x[0]) >= m_size_x_4 || v9 < 0 || v11 >= this->m_size_y_5 || v11 < 0 )
        {
          if ( v9 != (char)0xFF && v9 != m_size_x_4 )
            goto LABEL_32;
          if ( v11 < (char)0xFFFFFFFF )
            goto LABEL_33;
          if ( v11 > this->m_size_y_5 )
          {
LABEL_32:
            if ( v11 == (int8_t)0xFF )
              goto LABEL_34;
LABEL_33:
            if ( v11 == this->m_size_y_5 )
            {
LABEL_34:
              if ( v9 >= (char)0xFFFFFFFF )
              {
                v13 = v9 <= m_size_x_4;
                v12 = 0x43;
                if ( v13 )
                  goto LABEL_37;
              }
            }
            v12 = 3;
            goto LABEL_37;
          }
          v12 = 0x43;
        }
        else
        {
          v12 = this->m_cell_0[v9 + v11 * m_size_x_4];
          v2 = p_piece;
        }
LABEL_37:
        if ( (v12 & 2) == 0 )
          return 0;
        v14 = *(_DWORD *)x + v23;
        if ( v14 >= 0 )
          v21 = 0;
        if ( v14 <= m_size_x_4 - 1 )
          v20 = 0;
        v15 = v8 + v22;
        if ( v15 >= 0 )
          v19 = 0;
        if ( v15 <= this->m_size_y_5 - 1 )
          v18 = 0;
LABEL_46:
        if ( v25 <= 0 )
          --v8;
        else
          ++v8;
        if ( v8 == v25 )
        {
          v7 = v24;
          break;
        }
      }
    }
    if ( v24 <= 0 )
      --*(_DWORD *)x;
    else
      ++*(_DWORD *)x;
  }
  while ( *(_DWORD *)x != v7 );
  if ( v21 )
LABEL_56:
    this->m_out_miss_flag_3F = 1;
  if ( v20 )
    this->m_out_miss_flag_3F = 2;
  if ( v19 )
    this->m_out_miss_flag_3F = 3;
  if ( v18 )
    this->m_out_miss_flag_3F = 4;
  return 1;
}

//======================================================================
// pzlBoard::putPiece
// FO: 0x00289440 | RVA: 0x0028A040 | VA: 0x0068A040 | address: VERIFIED
// 1.1.0 FO: 0x002896C0 | RVA: 0x0028A2C0 | VA: 0x0068A2C0 | code: same
// called by: PutInCase, pzlPlayer::chgPiece, pzlPlayer::init, pzlPlayer::putPiece
//======================================================================
bool __thiscall pzlBoard::putPiece(pzlBoard *this, pzlPiece *p_piece)
{
  pzlPiece *v2; // ebx
  pieceData *m_p_data_4; // eax
  int8_t size_x_0; // cl
  int8_t size_y_1; // al
  int v7; // ebx
  char v8; // al
  int8_t m_size_x_4; // dl
  int8_t v10; // cl
  uint8_t v11; // al
  bool v12; // cc
  int v13; // eax
  pzlPiece **i; // ecx
  int v16; // esi
  int v17; // ebx
  char v18; // al
  int8_t v19; // dl
  int8_t v20; // cl
  uint8_t v21; // bl
  bool v22; // zf
  uint8_t *v23; // eax
  int v24; // [esp+14h] [ebp-Ch]
  int8_t x[4]; // [esp+18h] [ebp-8h]
  int8_t xa[4]; // [esp+18h] [ebp-8h]
  char v27; // [esp+1Ch] [ebp-4h]
  char v28; // [esp+1Dh] [ebp-3h]
  char v29; // [esp+1Eh] [ebp-2h]
  char v30; // [esp+1Fh] [ebp-1h]

  v2 = p_piece;
  pzlPiece::snap(p_piece);
  m_p_data_4 = p_piece->m_p_data_4;
  if ( m_p_data_4 )
  {
    switch ( p_piece->m_orientation_20 )
    {
      case 0:
      case 6:
        size_x_0 = m_p_data_4->size_x_0;
        break;
      case 1:
      case 5:
        size_x_0 = -m_p_data_4->size_y_1;
        break;
      case 2:
      case 4:
        size_x_0 = -m_p_data_4->size_x_0;
        break;
      case 3:
      case 7:
        size_x_0 = m_p_data_4->size_y_1;
        break;
      default:
        size_x_0 = 0;
        break;
    }
    v29 = size_x_0;
  }
  else
  {
    v29 = 0;
  }
  if ( m_p_data_4 )
  {
    switch ( p_piece->m_orientation_20 )
    {
      case 0:
      case 4:
        size_y_1 = m_p_data_4->size_y_1;
        break;
      case 1:
      case 7:
        size_y_1 = m_p_data_4->size_x_0;
        break;
      case 2:
      case 6:
        size_y_1 = -m_p_data_4->size_y_1;
        break;
      case 3:
      case 5:
        size_y_1 = -m_p_data_4->size_x_0;
        break;
      default:
        size_y_1 = 0;
        break;
    }
    v30 = size_y_1;
  }
  else
  {
    v30 = 0;
  }
  v27 = (int)(p_piece->m_pos_x_14 - p_piece->m_center_x_C);
  v28 = (int)(p_piece->m_pos_y_18 - p_piece->m_center_y_10);
  *(_DWORD *)x = 0;
  if ( v29 )
  {
    while ( 1 )
    {
      v7 = 0;
      if ( v30 )
        break;
LABEL_42:
      if ( v29 <= 0 )
        --*(_DWORD *)x;
      else
        ++*(_DWORD *)x;
      if ( *(_DWORD *)x == v29 )
      {
        v2 = p_piece;
        goto LABEL_47;
      }
    }
    while ( !pzlPiece::shape(p_piece, x[0], v7) )
    {
LABEL_38:
      if ( v30 <= 0 )
        --v7;
      else
        ++v7;
      if ( v7 == v30 )
        goto LABEL_42;
    }
    v8 = v27 + x[0];
    m_size_x_4 = this->m_size_x_4;
    v10 = v28 + v7;
    if ( (char)(v27 + x[0]) < m_size_x_4 && v8 >= 0 && v10 < this->m_size_y_5 && v10 >= 0 )
    {
      v11 = this->m_cell_0[v8 + m_size_x_4 * v10];
      goto LABEL_37;
    }
    if ( v8 == (char)0xFF || v8 == m_size_x_4 )
    {
      if ( v10 < (char)0xFFFFFFFF )
        goto LABEL_33;
      if ( v10 <= this->m_size_y_5 )
      {
        v11 = 0x43;
        goto LABEL_37;
      }
    }
    if ( v10 == (int8_t)0xFF )
    {
LABEL_34:
      if ( v8 >= (char)0xFFFFFFFF )
      {
        v12 = v8 <= m_size_x_4;
        v11 = 0x43;
        if ( v12 )
        {
LABEL_37:
          if ( (v11 & 1) != 0 )
            return 0;
          goto LABEL_38;
        }
      }
LABEL_36:
      v11 = 3;
      goto LABEL_37;
    }
LABEL_33:
    if ( v10 != this->m_size_y_5 )
      goto LABEL_36;
    goto LABEL_34;
  }
LABEL_47:
  v13 = 0;
  if ( !this->m_piece_max_6 )
    return 0;
  for ( i = this->m_p_piece_8; *i; ++i )
  {
    if ( ++v13 >= this->m_piece_max_6 )
      return 0;
  }
  this->m_p_piece_8[v13] = v2;
  *(_DWORD *)xa = 0;
  if ( v29 )
  {
    v16 = v30;
    while ( 1 )
    {
      v17 = 0;
      v24 = 0;
      if ( v16 )
        break;
LABEL_77:
      if ( v29 <= 0 )
        --*(_DWORD *)xa;
      else
        ++*(_DWORD *)xa;
      if ( *(_DWORD *)xa == v29 )
      {
        v2 = p_piece;
        goto LABEL_82;
      }
    }
    while ( !pzlPiece::shape(p_piece, xa[0], v17) )
    {
LABEL_73:
      if ( v30 <= 0 )
        --v17;
      else
        ++v17;
      v24 = v17;
      if ( v17 == v16 )
        goto LABEL_77;
    }
    v18 = v27 + xa[0];
    v19 = this->m_size_x_4;
    v20 = v28 + v17;
    if ( (char)(v27 + xa[0]) < v19 && v18 >= 0 && v20 < this->m_size_y_5 && v20 >= 0 )
    {
      v21 = this->m_cell_0[v18 + v19 * v20];
      v16 = v30;
      goto LABEL_71;
    }
    if ( v18 == (char)0xFF || v18 == v19 )
    {
      if ( v20 < (char)0xFFFFFFFF )
        goto LABEL_67;
      if ( v20 <= this->m_size_y_5 )
      {
        v21 = 0x43;
        goto LABEL_71;
      }
    }
    if ( v20 == (int8_t)0xFF )
    {
LABEL_68:
      if ( v18 >= (char)0xFFFFFFFF )
      {
        v21 = 0x43;
        if ( v18 <= v19 )
        {
LABEL_71:
          v22 = (v21 & 1) == 0;
          v17 = v24;
          if ( v22 )
          {
            v23 = &this->m_cell_0[v19 * v20 + v18];
            *v23 |= 1u;
          }
          goto LABEL_73;
        }
      }
LABEL_70:
      v21 = 3;
      goto LABEL_71;
    }
LABEL_67:
    if ( v20 != this->m_size_y_5 )
      goto LABEL_70;
    goto LABEL_68;
  }
LABEL_82:
  v2->m_place_21 = 1;
  return 1;
}

//======================================================================
// pzlBoard::getPiece
// FO: 0x002897E0 | RVA: 0x0028A3E0 | VA: 0x0068A3E0 | address: VERIFIED
// 1.1.0 FO: 0x00289A60 | RVA: 0x0028A660 | VA: 0x0068A660 | code: same
// called by: drawCursor, pzlBoard::lapPiece, pzlBoard::rmPiece_0, pzlPlayer::getPiece, pzlPlayer::ptrPiece, pzlPlayer::selPiece
//======================================================================
pzlPiece *__thiscall pzlBoard::getPiece(pzlBoard *this, int8_t x, int8_t y)
{
  int v3; // edi
  pzlPiece **m_p_piece_8; // ecx
  pzlPiece *v6; // esi
  pzlPiece *v8; // [esp+8h] [ebp-8h]

  v3 = 0;
  v8 = 0;
  if ( x < 0 || y < 0 || x >= this->m_size_x_4 || y >= this->m_size_y_5 || (pzlBoard::cellState(this, x, y) & 1) == 0 )
    return 0;
  if ( this->m_piece_max_6 )
  {
    while ( 1 )
    {
      m_p_piece_8 = this->m_p_piece_8;
      if ( m_p_piece_8[v3] )
      {
        v6 = m_p_piece_8[v3];
        if ( pzlPiece::shape(
               v6,
               x - (int)(v6->m_pos_x_14 - v6->m_center_x_C),
               y - (int)(v6->m_pos_y_18 - v6->m_center_y_10)) )
        {
          break;
        }
      }
      if ( ++v3 >= this->m_piece_max_6 )
        return 0;
    }
    return this->m_p_piece_8[v3];
  }
  return v8;
}

//======================================================================
// pzlBoard::rmPiece
// FO: 0x002898E0 | RVA: 0x0028A4E0 | VA: 0x0068A4E0 | address: VERIFIED
// 1.1.0 FO: 0x00289B60 | RVA: 0x0028A760 | VA: 0x0068A760 | code: same
// called by: BuyConfirm::move, pzlBoard::rmPiece_0, pzlPlayer::chgPiece, pzlPlayer::getPiece, pzlPlayer::rehash, pzlPlayer::removeExtraPiece
//======================================================================
bool __thiscall pzlBoard::rmPiece(pzlBoard *this, pzlPiece *p_piece)
{
  pieceData *m_p_data_4; // eax
  int8_t size_x_0; // cl
  int8_t size_y_1; // al
  int v7; // eax
  int v8; // ebx
  int v9; // ecx
  int m_piece_max_6; // edx
  int v11; // eax
  pzlPiece **m_p_piece_8; // esi
  pzlPiece **i; // ecx
  int x; // [esp+10h] [ebp-8h]
  char v16; // [esp+15h] [ebp-3h]
  char v17; // [esp+16h] [ebp-2h]
  char v18; // [esp+17h] [ebp-1h]
  char a2_3; // [esp+23h] [ebp+Bh]

  v16 = (int)(p_piece->m_pos_x_14 - p_piece->m_center_x_C);
  v17 = (int)(p_piece->m_pos_y_18 - p_piece->m_center_y_10);
  m_p_data_4 = p_piece->m_p_data_4;
  if ( m_p_data_4 )
  {
    switch ( p_piece->m_orientation_20 )
    {
      case 0:
      case 6:
        size_x_0 = m_p_data_4->size_x_0;
        break;
      case 1:
      case 5:
        size_x_0 = -m_p_data_4->size_y_1;
        break;
      case 2:
      case 4:
        size_x_0 = -m_p_data_4->size_x_0;
        break;
      case 3:
      case 7:
        size_x_0 = m_p_data_4->size_y_1;
        break;
      default:
        size_x_0 = 0;
        break;
    }
    v18 = size_x_0;
  }
  else
  {
    v18 = 0;
  }
  if ( m_p_data_4 )
  {
    switch ( p_piece->m_orientation_20 )
    {
      case 0:
      case 4:
        size_y_1 = m_p_data_4->size_y_1;
        break;
      case 1:
      case 7:
        size_y_1 = m_p_data_4->size_x_0;
        break;
      case 2:
      case 6:
        size_y_1 = -m_p_data_4->size_y_1;
        break;
      case 3:
      case 5:
        size_y_1 = -m_p_data_4->size_x_0;
        break;
      default:
        size_y_1 = 0;
        break;
    }
    a2_3 = size_y_1;
  }
  else
  {
    a2_3 = 0;
  }
  v7 = v18;
  x = 0;
  if ( v18 )
  {
    do
    {
      v8 = 0;
      if ( a2_3 )
      {
        do
        {
          if ( pzlPiece::shape(p_piece, x, v8) )
          {
            v9 = (char)(v16 + x) + this->m_size_x_4 * (char)(v17 + v8);
            this->m_cell_0[v9] &= ~1u;
          }
          if ( a2_3 <= 0 )
            --v8;
          else
            ++v8;
        }
        while ( v8 != a2_3 );
        v7 = v18;
      }
      if ( v18 <= 0 )
        --x;
      else
        ++x;
    }
    while ( x != v7 );
  }
  m_piece_max_6 = this->m_piece_max_6;
  v11 = 0;
  if ( this->m_piece_max_6 )
  {
    m_p_piece_8 = this->m_p_piece_8;
    for ( i = m_p_piece_8; p_piece != *i; ++i )
    {
      if ( ++v11 >= m_piece_max_6 )
      {
        p_piece->m_place_21 = 0;
        return 1;
      }
    }
    m_p_piece_8[v11] = 0;
    p_piece->m_place_21 = 0;
    return 1;
  }
  else
  {
    p_piece->m_place_21 = 0;
    return 1;
  }
}

//======================================================================
// pzlBoard::rmPiece_0
// FO: 0x00289AF0 | RVA: 0x0028A6F0 | VA: 0x0068A6F0 | address: VERIFIED
// 1.1.0 FO: 0x00289D70 | RVA: 0x0028A970 | VA: 0x0068A970 | code: same
// GameCube name: pzlBoard::rmPiece
// called by: nobody found
//======================================================================
pzlPiece *__thiscall pzlBoard::rmPiece_0(pzlBoard *this, int8_t x, int8_t y)
{
  pzlPiece *result; // eax
  pzlPiece *v5; // esi

  result = pzlBoard::getPiece(this, x, y);
  v5 = result;
  if ( result )
  {
    pzlBoard::rmPiece(this, result);
    return v5;
  }
  return result;
}

//======================================================================
// pzlPlayer::init
// FO: 0x00289B30 | RVA: 0x0028A730 | VA: 0x0068A730 | address: VERIFIED
// 1.1.0 FO: 0x00289DB0 | RVA: 0x0028A9B0 | VA: 0x0068A9B0 | code: same
// called by: CaseChange::move, PutInCase, SsPzzlMain::init, SsShopMain::init
//======================================================================
bool __thiscall pzlPlayer::init(pzlPlayer *this, uint32_t size)
{
  char v2; // bl
  pzlBoard *v4; // eax
  pzlBoard *v5; // esi
  pzlBoard *v6; // ecx
  pzlBoard *v8; // eax
  pzlBoard *v9; // esi
  pzlBoard *v10; // ecx
  pzlBoard *v11; // esi
  pzlPiece **m_p_piece_8; // esi
  itemPiece *v13; // eax
  char v14; // cl
  int v15; // eax
  int v16; // ecx
  int v17; // eax
  cItem *v18; // eax
  char *v19; // esi
  ITEM_ID id_0; // dx
  itemPiece *v21; // ecx
  int v22; // eax
  uint16_t item_id_0; // dx
  pieceData *p_piece_4; // eax
  double center_y_8; // st7
  int v26; // ecx
  int v27; // ebx
  int v28; // esi
  itemPiece *m_piece_8; // eax
  uint8_t be_flag_0; // cl
  itemPiece *v31; // eax
  pzlBoard *m_board_0; // ecx
  ITEM_ID v33; // [esp+Ch] [ebp-Ch]
  char v34; // [esp+10h] [ebp-8h]
  uint8_t w; // [esp+14h] [ebp-4h]
  uint8_t wa[4]; // [esp+14h] [ebp-4h]
  uint8_t h; // [esp+20h] [ebp+8h]
  int ha; // [esp+20h] [ebp+8h]

  v2 = pG->curPlType_4FC8 == PlayerType_Ashley;
  v34 = v2;
  switch ( size )
  {
    case 1u:
      w = 0xB;
      h = 7;
      break;
    case 2u:
      w = 0xC;
      h = 8;
      break;
    case 3u:
      w = 0xF;
      h = 8;
      break;
    default:
      w = 0xA;
      h = 6;
      break;
  }
  v4 = (pzlBoard *)operator new(0x40u);
  v5 = v4;
  if ( v4 )
  {
    memset(v4, 0, sizeof(pzlBoard));
    v6 = v5;
  }
  else
  {
    v6 = 0;
  }
  this->m_board_0 = v6;
  if ( !v6 )
    return 0;
  if ( !pzlBoard::init(v6, w, h, piece_max_879) )
  {
    operator delete(&this->m_board_0->m_cell_0);
    return 0;
  }
  v8 = (pzlBoard *)operator new(0x40u);
  v9 = v8;
  if ( v8 )
  {
    memset(v8, 0, sizeof(pzlBoard));
    v10 = v9;
  }
  else
  {
    v10 = 0;
  }
  this->m_space_4 = v10;
  if ( v10 )
  {
    if ( pzlBoard::init(v10, space_w_880, space_h_881, piece_max_879) )
    {
      v13 = (itemPiece *)__builtin_vec_new(
                           (0x2C * (unsigned __int64)(unsigned __int8)piece_max_879) >> 0x20 != 0
                         ? 0xFFFFFFFF
                         : 0x2C * (unsigned __int8)piece_max_879);
      this->m_piece_8 = v13;
      if ( v13 )
      {
        v14 = piece_max_879;
        v15 = 0;
        this->m_piece_max_C = piece_max_879;
        if ( v14 )
        {
          v16 = 0;
          do
          {
            this->m_piece_8[v16].be_flag_0 = 0;
            ++v15;
            ++v16;
          }
          while ( v15 < this->m_piece_max_C );
        }
        v17 = 0;
        *(_DWORD *)wa = 0;
        if ( ItemMgr.m_array_num_1C > 0 )
        {
          ha = 0;
          while ( 1 )
          {
            v18 = cItemMgr::at(&ItemMgr, v17);
            v19 = (char *)v18;
            if ( (v18->be_flag_4 & 1) != 0 && v18->chr_5 == v2 )
            {
              id_0 = v18->id_0;
              v21 = &this->m_piece_8[ha];
              v22 = 0;
              v33 = id_0;
              if ( piece_info[0].item_id_0 == id_0 )
              {
LABEL_40:
                p_piece_4 = &piece_info[v22].piece_4;
                if ( p_piece_4 )
                {
                  v21->be_flag_0 |= 1u;
                  v21->m_p_data_4 = p_piece_4;
                  v21->m_center_x_C = p_piece_4->center_x_4;
                  center_y_8 = p_piece_4->center_y_8;
                  *(_WORD *)&v21->m_orientation_20 = 0;
                  v21->m_center_y_10 = center_y_8;
                  v21->m_pos_x_14 = (double)v19[0xA] * 0.5;
                  v21->m_pos_y_18 = 0.5 * (double)v19[0xB];
                  pzlPiece::orientation(v21, v19[0xC]);
                  ++ha;
                  *(_DWORD *)(v26 + 0x24) = v19;
                }
              }
              else
              {
                item_id_0 = piece_info[0].item_id_0;
                while ( item_id_0 != 0xFFFF )
                {
                  item_id_0 = piece_info[++v22].item_id_0;
                  if ( item_id_0 == v33 )
                    goto LABEL_40;
                }
              }
            }
            v17 = *(_DWORD *)wa + 1;
            *(_DWORD *)wa = v17;
            if ( v17 >= ItemMgr.m_array_num_1C )
              break;
            v2 = v34;
          }
        }
        v27 = 0;
        if ( this->m_piece_max_C )
        {
          v28 = 0;
          do
          {
            m_piece_8 = this->m_piece_8;
            be_flag_0 = m_piece_8[v28].be_flag_0;
            v31 = &m_piece_8[v28];
            if ( (be_flag_0 & 1) != 0 )
            {
              if ( v31->pItem->onboard_D )
                m_board_0 = this->m_board_0;
              else
                m_board_0 = this->m_space_4;
              pzlBoard::putPiece(m_board_0, v31);
            }
            ++v27;
            ++v28;
          }
          while ( v27 < this->m_piece_max_C );
        }
        this->m_p_active_board_30 = this->m_board_0;
        return 1;
      }
      else
      {
        pzlBoard::quit(this->m_board_0);
        operator delete(&this->m_board_0->m_cell_0);
        pzlBoard::quit(this->m_space_4);
        operator delete(&this->m_space_4->m_cell_0);
        return 0;
      }
    }
    else
    {
      pzlBoard::quit(this->m_board_0);
      operator delete(&this->m_board_0->m_cell_0);
      operator delete(&this->m_space_4->m_cell_0);
      return 0;
    }
  }
  else
  {
    v11 = this->m_board_0;
    if ( this->m_board_0->m_cell_0 )
      Mem_free(this->m_board_0->m_cell_0);
    m_p_piece_8 = v11->m_p_piece_8;
    if ( m_p_piece_8 )
      Mem_free(m_p_piece_8);
    operator delete(&this->m_board_0->m_cell_0);
    return 0;
  }
}
// 28AC53: variable 'v26' is possibly undefined
// 80CCA9: using guessed type char space_w_880;
// 80CCAA: using guessed type char space_h_881;
// 80CCAB: using guessed type char piece_max_879;

//======================================================================
// pzlPlayer::removeExtraPiece
// FO: 0x00289F00 | RVA: 0x0028AB00 | VA: 0x0068AB00 | address: VERIFIED
// 1.1.0 FO: 0x0028A180 | RVA: 0x0028AD80 | VA: 0x0068AD80 | code: same
// called by: BuyConfirm::move, SsPzzlMain::quit, deleteExtraPiece
//======================================================================
bool __thiscall pzlPlayer::removeExtraPiece(pzlPlayer *this)
{
  pzlPiece *m_extra_14; // ebx
  int m_piece_max_6; // esi
  int v4; // eax
  pzlPiece **m_p_piece_8; // ecx
  pzlBoard *m_space_4; // ecx
  int v7; // esi
  int v8; // eax
  pzlPiece **i; // ecx
  pzlBoard *m_board_0; // ecx

  m_extra_14 = this->m_extra_14;
  if ( (m_extra_14->m_place_21 & 1) != 0 )
  {
    m_piece_max_6 = this->m_board_0->m_piece_max_6;
    v4 = 0;
    if ( this->m_board_0->m_piece_max_6 )
    {
      m_p_piece_8 = this->m_board_0->m_p_piece_8;
      while ( !*m_p_piece_8 || m_extra_14 != *m_p_piece_8 )
      {
        ++v4;
        ++m_p_piece_8;
        if ( v4 >= m_piece_max_6 )
          goto LABEL_7;
      }
      m_board_0 = this->m_board_0;
    }
    else
    {
LABEL_7:
      m_space_4 = this->m_space_4;
      v7 = m_space_4->m_piece_max_6;
      v8 = 0;
      if ( !m_space_4->m_piece_max_6 )
        return 0;
      for ( i = m_space_4->m_p_piece_8; !*i || m_extra_14 != *i; ++i )
      {
        if ( ++v8 >= v7 )
          return 0;
      }
      m_board_0 = this->m_space_4;
    }
    if ( !pzlBoard::rmPiece(m_board_0, m_extra_14) )
      return 0;
  }
  cItemMgr::erase(&ItemMgr, *(cItem **)&this->m_extra_14[1].be_flag_0);
  cModel::push((cModel *)this->m_extra_14[1].m_p_data_4);
  this->m_extra_14->be_flag_0 = 0;
  this->m_inhand_10 = 0;
  this->m_extra_14 = 0;
  return 1;
}

//======================================================================
// pzlPlayer::selPiece
// FO: 0x00289FD0 | RVA: 0x0028ABD0 | VA: 0x0068ABD0 | address: VERIFIED
// 1.1.0 FO: 0x0028A250 | RVA: 0x0028AE50 | VA: 0x0068AE50 | code: same
// called by: PieceCombine::move, PieceSelect::move, wrap_pzlPlayer_selPiece_386F00
//======================================================================
int __thiscall pzlPlayer::selPiece(pzlPlayer *this, pzlBoard *p_board, uint32_t loop_flag)
{
  int v3; // ecx
  HI_KEY_BTN v4; // edx
  pzlPiece *Piece; // edi
  int m_cur_x_3C; // eax
  pzlPiece *v9; // eax
  int8_t v10; // bl
  pzlPiece *v11; // edi
  char v12; // al
  pzlPiece *v13; // eax
  bool v14; // cc
  int v15; // edi
  int8_t v16; // al
  int v18; // eax
  int8_t m_cur_y_3D; // [esp-10h] [ebp-18h]
  int v20; // [esp+0h] [ebp-8h]
  char v21; // [esp+7h] [ebp-1h]
  int8_t p_board_3; // [esp+13h] [ebp+Bh]
  char p_board_3a; // [esp+13h] [ebp+Bh]

  v20 = 0;
  if ( WPadMode == 1 )
  {
    v3 = 0;
    v4 = HI_KEY_SU|HI_KEY_SD|HI_KEY_SR|HI_KEY_SL;
  }
  else
  {
    v3 = 0xF000000;
    v4 = 0;
  }
  if ( v4 & Key.btn_rep_30.hi | v3 & Key.btn_rep_30.lo )
    v20 = 5;
  v21 = 0;
  if ( KeyRepCheck(KEY_L) )
    v21 = 0xFF;
  if ( KeyRepCheck(KEY_R) )
  {
    v21 = 1;
  }
  else if ( !v21 )
  {
    goto LABEL_25;
  }
  m_cur_y_3D = p_board->m_cur_y_3D;
  p_board_3 = p_board->m_cur_x_3C;
  Piece = pzlBoard::getPiece(p_board, p_board_3, m_cur_y_3D);
  LOBYTE(m_cur_x_3C) = v21 + p_board_3;
  p_board->m_cur_x_3C = v21 + p_board_3;
  if ( Piece )
  {
    while ( 1 )
    {
      v9 = pzlBoard::getPiece(p_board, p_board->m_cur_x_3C, p_board->m_cur_y_3D);
      if ( !v9 )
        break;
      if ( *(_DWORD *)&v9[1].be_flag_0 != *(_DWORD *)&Piece[1].be_flag_0 )
        goto LABEL_25;
      p_board->m_cur_x_3C += v21;
    }
    m_cur_x_3C = (unsigned __int8)p_board->m_cur_x_3C;
    if ( (m_cur_x_3C & 0x80u) == 0 )
    {
      if ( (char)m_cur_x_3C <= p_board->m_size_x_4 - 1 )
        goto LABEL_25;
      goto LABEL_22;
    }
  }
  else if ( (m_cur_x_3C & 0x80u) == 0 )
  {
    if ( (char)m_cur_x_3C <= p_board->m_size_x_4 - 1 )
      goto LABEL_25;
    goto LABEL_22;
  }
  v20 = 3;
LABEL_22:
  if ( (char)m_cur_x_3C > p_board->m_size_x_4 - 1 )
    v20 = 4;
  p_board->m_cur_x_3C = p_board_3;
LABEL_25:
  p_board_3a = 0;
  if ( KeyRepCheck(KEY_U) )
    p_board_3a = 0xFF;
  if ( KeyRepCheck(KEY_D) )
  {
    p_board_3a = 1;
  }
  else if ( !p_board_3a )
  {
    return v20;
  }
  v10 = p_board->m_cur_y_3D;
  v11 = pzlBoard::getPiece(p_board, p_board->m_cur_x_3C, v10);
  v12 = p_board_3a + v10;
  p_board->m_cur_y_3D = p_board_3a + v10;
  if ( v11 )
  {
    while ( 1 )
    {
      v13 = pzlBoard::getPiece(p_board, p_board->m_cur_x_3C, p_board->m_cur_y_3D);
      if ( !v13 )
        break;
      if ( *(_DWORD *)&v13[1].be_flag_0 != *(_DWORD *)&v11[1].be_flag_0 )
        return v20;
      p_board->m_cur_y_3D += p_board_3a;
    }
    v18 = (unsigned __int8)p_board->m_cur_y_3D;
    if ( (v18 & 0x80u) != 0 )
      goto LABEL_37;
    v14 = (char)v18 <= p_board->m_size_y_5 - 1;
  }
  else
  {
    if ( v12 < 0 )
      goto LABEL_37;
    v14 = v12 <= p_board->m_size_y_5 - 1;
  }
  if ( v14 )
    return v20;
LABEL_37:
  v15 = 0;
  if ( !loop_flag || KeyTrgCheck(KEY_D|KEY_U) )
  {
    v16 = p_board->m_cur_y_3D;
    if ( v16 < 0 )
      v15 = 1;
    if ( v16 > p_board->m_size_y_5 - 1 )
      v15 = 2;
  }
  p_board->m_cur_y_3D = v10;
  return v15;
}
// 28AF4F: conditional instruction was optimized away because al.1>=0
// E224B0: using guessed type int WPadMode;

//======================================================================
// pzlPlayer::ptrPiece
// FO: 0x0028A290 | RVA: 0x0028AE90 | VA: 0x0068AE90 | address: VERIFIED
// 1.1.0 FO: 0x0028A510 | RVA: 0x0028B110 | VA: 0x0068B110 | code: same
// called by: PieceCombine::move, PieceSelect::move, SsPzzlMain::move, pieceModelInit, pzzlCursorDisp, wrap_pzlPlayer_ptrPiece_386F20
//======================================================================
pzlPiece *__thiscall pzlPlayer::ptrPiece(pzlPlayer *this, pzlBoard *p_board)
{
  return pzlBoard::getPiece(p_board, p_board->m_cur_x_3C, p_board->m_cur_y_3D);
}

//======================================================================
// pzlPlayer::getPiece
// FO: 0x0028A2B0 | RVA: 0x0028AEB0 | VA: 0x0068AEB0 | address: VERIFIED
// 1.1.0 FO: 0x0028A530 | RVA: 0x0028B130 | VA: 0x0068B130 | code: same
// called by: BuyItemNum::move, PieceSelect::move, SsPzzlMain::init, wrap_pzlPlayer_getPiece_386F30
//======================================================================
void __thiscall pzlPlayer::getPiece(pzlPlayer *this, pzlBoard *p_board)
{
  pzlPiece *Piece; // eax
  pzlPiece *v4; // esi
  double m_pos_x_14; // st7
  pzlBoard *m_p_active_board_30; // eax

  Piece = pzlBoard::getPiece(p_board, p_board->m_cur_x_3C, p_board->m_cur_y_3D);
  v4 = Piece;
  if ( Piece )
  {
    pzlBoard::rmPiece(p_board, Piece);
    m_pos_x_14 = v4->m_pos_x_14;
    v4->m_place_21 = 2;
    this->m_piece_bak_pos_x_18 = m_pos_x_14;
    m_p_active_board_30 = this->m_p_active_board_30;
    this->m_piece_bak_pos_y_1C = v4->m_pos_y_18;
    this->m_piece_bak_orientation_20 = v4->m_orientation_20;
    this->m_piece_bak_board_24 = m_p_active_board_30;
  }
  this->m_inhand_10 = v4;
}

//======================================================================
// pzlPlayer::putPiece
// FO: 0x0028A320 | RVA: 0x0028AF20 | VA: 0x0068AF20 | address: VERIFIED
// 1.1.0 FO: 0x0028A5A0 | RVA: 0x0028B1A0 | VA: 0x0068B1A0 | code: same
// called by: BuyItemNum::move, PzzlThinking::move, SsPzzlMain::init, pzlPlayer::relPiece, pzlPlayer::relPiece_0
//======================================================================
bool __thiscall pzlPlayer::putPiece(pzlPlayer *this, pzlBoard *p_board)
{
  pzlPiece *m_inhand_10; // eax

  m_inhand_10 = this->m_inhand_10;
  if ( !m_inhand_10 )
    return 0;
  if ( !pzlBoard::putPiece(p_board, m_inhand_10) )
    return 0;
  p_board->m_cur_x_3C = (int)this->m_inhand_10->m_pos_x_14;
  p_board->m_cur_y_3D = (int)this->m_inhand_10->m_pos_y_18;
  this->m_inhand_10 = 0;
  return 1;
}

//======================================================================
// pzlPlayer::relPiece_0
// FO: 0x0028A390 | RVA: 0x0028AF90 | VA: 0x0068AF90 | address: VERIFIED
// 1.1.0 FO: 0x0028A610 | RVA: 0x0028B210 | VA: 0x0068B210 | code: same
// GameCube name: pzlPlayer::relPiece
// called by: PzzlThinking::move
//======================================================================
bool __thiscall pzlPlayer::relPiece_0(pzlPlayer *this, pzlBoard *p_board)
{
  pzlPiece *m_inhand_10; // eax

  m_inhand_10 = this->m_inhand_10;
  if ( m_inhand_10 )
  {
    m_inhand_10->m_pos_x_14 = this->m_piece_bak_pos_x_18;
    this->m_inhand_10->m_pos_y_18 = this->m_piece_bak_pos_y_1C;
    pzlPiece::orientation(this->m_inhand_10, this->m_piece_bak_orientation_20);
    if ( this->m_piece_bak_board_24 )
    {
      if ( pzlPlayer::putPiece(this, this->m_piece_bak_board_24) )
      {
        this->m_p_active_board_30 = this->m_piece_bak_board_24;
        return 1;
      }
      this->m_p_active_board_30 = this->m_piece_bak_board_24;
    }
  }
  return 0;
}

//======================================================================
// pzlPlayer::movePiece
// FO: 0x0028A400 | RVA: 0x0028B000 | VA: 0x0068B000 | address: VERIFIED
// 1.1.0 FO: 0x0028A680 | RVA: 0x0028B280 | VA: 0x0068B280 | code: same
// called by: PzzlThinking::move
//======================================================================
int __thiscall pzlPlayer::movePiece(pzlPlayer *this)
{
  pzlPlayer *v1; // edi
  pzlPiece *m_inhand_10; // esi
  pieceData *m_p_data_4; // eax
  int8_t size_y_1; // al
  double v5; // st7
  int8_t m_orientation_20; // al
  int8_t v7; // al
  bool v8; // cc
  double v9; // st7
  double m_pos_x_14; // st7
  double v11; // st7
  double m_pos_y_18; // st7
  double v13; // st7
  int v14; // ecx
  int v15; // edx
  double v16; // st7
  pzlPiece *v17; // ecx
  int v18; // ebx
  pzlPiece *v19; // ecx
  bool v20; // bl
  pzlBoard *m_p_active_board_30; // eax
  double v22; // st7
  double v23; // st6
  char v24; // dl
  double v25; // st7
  pieceData *v26; // eax
  int8_t size_x_0; // al
  double v28; // st6
  int8_t v29; // al
  char v30; // al
  pzlBoard *v31; // eax
  pieceData *v32; // edi
  char v33; // al
  double v34; // st6
  double v35; // st6
  char v36; // al
  double v37; // st6
  int v38; // ecx
  char v39; // al
  char v40; // al
  pzlPlayer *v41; // ebx
  double m_size_y_5; // st5
  char v43; // al
  bool v44; // c0
  double v45; // rt2
  double v46; // st6
  double v47; // st7
  char v48; // al
  int8_t v49; // al
  int v50; // edx
  pieceData *v51; // edx
  int8_t v52; // al
  double v53; // st7
  double v54; // st6
  double v55; // st6
  double v56; // st5
  double v57; // st5
  int8_t v58; // al
  double v59; // st5
  pieceData *v60; // eax
  int8_t v61; // al
  bool v62; // c0
  double v63; // rt0
  double v64; // st6
  double v65; // st7
  pzlBoard *v66; // eax
  pzlBoard *v67; // ecx
  int8_t v68; // al
  pzlBoard *v69; // eax
  pzlBoard *v70; // ecx
  int8_t v71; // al
  float v73; // [esp+0h] [ebp-24h]
  float v74; // [esp+0h] [ebp-24h]
  float v75; // [esp+10h] [ebp-14h]
  float m_center_x_C; // [esp+10h] [ebp-14h]
  float v77; // [esp+10h] [ebp-14h]
  float v78; // [esp+10h] [ebp-14h]
  float v79; // [esp+10h] [ebp-14h]
  float v80; // [esp+10h] [ebp-14h]
  float v81; // [esp+10h] [ebp-14h]
  float v82; // [esp+10h] [ebp-14h]
  float v83; // [esp+10h] [ebp-14h]
  float v84; // [esp+10h] [ebp-14h]
  float v85; // [esp+10h] [ebp-14h]
  float v86; // [esp+10h] [ebp-14h]
  float v87; // [esp+10h] [ebp-14h]
  float v88; // [esp+10h] [ebp-14h]
  float v89; // [esp+10h] [ebp-14h]
  float v90; // [esp+10h] [ebp-14h]
  float v91; // [esp+10h] [ebp-14h]
  float v92; // [esp+10h] [ebp-14h]
  float v93; // [esp+10h] [ebp-14h]
  float v94; // [esp+10h] [ebp-14h]
  float v95; // [esp+10h] [ebp-14h]
  int v96; // [esp+10h] [ebp-14h]
  float v97; // [esp+10h] [ebp-14h]
  float v98; // [esp+10h] [ebp-14h]
  float v99; // [esp+10h] [ebp-14h]
  int v100; // [esp+10h] [ebp-14h]
  float v101; // [esp+10h] [ebp-14h]
  int v102; // [esp+14h] [ebp-10h]
  float v103; // [esp+18h] [ebp-Ch]
  float v104; // [esp+18h] [ebp-Ch]
  float v105; // [esp+18h] [ebp-Ch]
  float v106; // [esp+18h] [ebp-Ch]
  float v107; // [esp+18h] [ebp-Ch]
  float v108; // [esp+18h] [ebp-Ch]
  float v109; // [esp+18h] [ebp-Ch]
  float v110; // [esp+18h] [ebp-Ch]
  float v111; // [esp+18h] [ebp-Ch]
  float v112; // [esp+18h] [ebp-Ch]
  float v113; // [esp+18h] [ebp-Ch]
  float v114; // [esp+18h] [ebp-Ch]
  int m_size_x_4; // [esp+18h] [ebp-Ch]
  int8_t m_wall_miss_flag_3E; // [esp+22h] [ebp-2h]
  bool v118; // [esp+23h] [ebp-1h]
  char v119; // [esp+23h] [ebp-1h]

  v1 = this;
  m_inhand_10 = this->m_inhand_10;
  m_p_data_4 = m_inhand_10->m_p_data_4;
  v102 = 0;
  m_wall_miss_flag_3E = 0;
  if ( m_p_data_4 )
  {
    switch ( m_inhand_10->m_orientation_20 )
    {
      case 0:
      case 4:
        size_y_1 = m_p_data_4->size_y_1;
        break;
      case 1:
      case 7:
        size_y_1 = m_p_data_4->size_x_0;
        break;
      case 2:
      case 6:
        size_y_1 = -m_p_data_4->size_y_1;
        break;
      case 3:
      case 5:
        size_y_1 = -m_p_data_4->size_x_0;
        break;
      default:
        goto LABEL_7;
    }
  }
  else
  {
LABEL_7:
    size_y_1 = 0;
  }
  v75 = (float)size_y_1;
  v5 = v75;
  if ( v75 < 0.0 )
    v5 = -v5;
  v103 = v5;
  if ( (double)(this->m_p_active_board_30->m_size_y_5 + 2) < v103 )
  {
    m_orientation_20 = m_inhand_10->m_orientation_20;
    switch ( m_orientation_20 )
    {
      case 0:
      case 1:
      case 2:
      case 3:
        v7 = m_orientation_20 + 1;
        v8 = v7 <= 3;
        goto LABEL_14;
      case 4:
      case 5:
      case 6:
      case 7:
        v7 = m_orientation_20 + 1;
        v8 = v7 <= 7;
LABEL_14:
        m_inhand_10->m_orientation_20 = v7;
        if ( !v8 )
          m_inhand_10->m_orientation_20 = v7 - 4;
        break;
      default:
        break;
    }
    m_center_x_C = m_inhand_10->m_center_x_C;
    m_inhand_10->m_center_x_C = m_inhand_10->m_center_y_10 * -1.0;
    m_inhand_10->m_center_y_10 = m_center_x_C;
  }
  if ( !pzlBoard::ckInsideWall(this->m_p_active_board_30, m_inhand_10) )
    m_wall_miss_flag_3E = v1->m_p_active_board_30->m_wall_miss_flag_3E;
  if ( KeyRepCheck(KEY_L) )
  {
    v104 = m_inhand_10->m_pos_y_18 - m_inhand_10->m_center_y_10;
    if ( (double)(int)v104 != v104 )
      m_inhand_10->m_pos_y_18 = m_inhand_10->m_pos_y_18 - 0.5;
    v105 = m_inhand_10->m_pos_x_14 - m_inhand_10->m_center_x_C;
    if ( (double)(int)v105 == v105 )
      v9 = m_inhand_10->m_pos_x_14 - 1.0;
    else
      v9 = m_inhand_10->m_pos_x_14 - 0.5;
    m_inhand_10->m_pos_x_14 = v9;
    goto LABEL_39;
  }
  if ( KeyRepCheck(KEY_R) )
  {
    v106 = m_inhand_10->m_pos_y_18 - m_inhand_10->m_center_y_10;
    if ( (double)(int)v106 != v106 )
      m_inhand_10->m_pos_y_18 = m_inhand_10->m_pos_y_18 + 0.5;
    v107 = m_inhand_10->m_pos_x_14 - m_inhand_10->m_center_x_C;
    m_pos_x_14 = m_inhand_10->m_pos_x_14;
    if ( (double)(int)v107 == v107 )
      v11 = m_pos_x_14 + 1.0;
    else
      v11 = m_pos_x_14 + 0.5;
    m_inhand_10->m_pos_x_14 = v11;
    goto LABEL_39;
  }
  if ( KeyRepCheck(KEY_U) )
  {
    v108 = m_inhand_10->m_pos_x_14 - m_inhand_10->m_center_x_C;
    if ( (double)(int)v108 != v108 )
      m_inhand_10->m_pos_x_14 = m_inhand_10->m_pos_x_14 - 0.5;
    v109 = m_inhand_10->m_pos_y_18 - m_inhand_10->m_center_y_10;
    m_pos_y_18 = m_inhand_10->m_pos_y_18;
    if ( (double)(int)v109 == v109 )
      v13 = m_pos_y_18 - 1.0;
    else
      v13 = m_pos_y_18 - 0.5;
LABEL_38:
    m_inhand_10->m_pos_y_18 = v13;
LABEL_39:
    v102 = 1;
    goto LABEL_40;
  }
  if ( KeyRepCheck(KEY_D) )
  {
    v110 = m_inhand_10->m_pos_x_14 - m_inhand_10->m_center_x_C;
    if ( (double)(int)v110 != v110 )
      m_inhand_10->m_pos_x_14 = m_inhand_10->m_pos_x_14 + 0.5;
    v111 = m_inhand_10->m_pos_y_18 - m_inhand_10->m_center_y_10;
    v16 = m_inhand_10->m_pos_y_18;
    if ( (double)(int)v111 == v111 )
      v13 = v16 + 1.0;
    else
      v13 = v16 + 0.5;
    goto LABEL_38;
  }
  if ( JoyButtonOnCheck_mb(1, JOY_RB) )
  {
    pzlPiece::rotate(m_inhand_10, ROTATE_P);
    v73 = (float)pzlPiece::size_y(v17);
    if ( (double)(v1->m_p_active_board_30->m_size_y_5 + 2) < fabsf(v73) )
      pzlPiece::rotate(m_inhand_10, ROTATE_P);
    v18 = 2;
    goto LABEL_220;
  }
  if ( !JoyButtonOnCheck_mb(1, JOY_LB) )
  {
    if ( WPadMode == 1 )
    {
      if ( (Joy[0].trg_18 & 0x10) != 0 )
      {
LABEL_59:
        pzlPiece::mirror(m_inhand_10, MIRROR_UD);
        v18 = 2;
        goto LABEL_220;
      }
      if ( (Joy[0].trg_18 & 0x1000) == 0 )
        goto LABEL_41;
    }
    else
    {
      if ( (Joy[0].trg_18 & 0xC00000) != 0 )
        goto LABEL_59;
      if ( (Joy[0].trg_18 & 0x300000) == 0 )
      {
LABEL_40:
        if ( WPadMode != 1 )
        {
          v14 = 0xF000000;
          v15 = 0;
LABEL_66:
          if ( !(v15 & Key.btn_rep_30.hi | v14 & Key.btn_rep_30.lo) )
          {
LABEL_219:
            v18 = v102;
            goto LABEL_220;
          }
          v118 = pzlBoard::outPiece(v1->m_p_active_board_30, m_inhand_10);
          v20 = !pzlBoard::ckInsideWall(v1->m_p_active_board_30, m_inhand_10);
          if ( !v118 && !v20 )
            goto LABEL_218;
          if ( v20 )
          {
            m_p_active_board_30 = v1->m_p_active_board_30;
            switch ( m_p_active_board_30->m_wall_miss_flag_3E )
            {
              case 1:
                goto LABEL_73;
              case 2:
                goto LABEL_76;
              default:
                goto LABEL_77;
            }
          }
          if ( !v118 )
          {
LABEL_77:
            v77 = (float)pzlPiece::size_y(m_inhand_10);
            v25 = v77;
            if ( v77 < 0.0 )
              v25 = -v25;
            v113 = v25;
            if ( 1.0 == v113 )
            {
              if ( v24 == 3 )
              {
                do
                  m_inhand_10->m_pos_y_18 = m_inhand_10->m_pos_y_18 + 1.0;
                while ( !pzlBoard::outPiece(v1->m_p_active_board_30, m_inhand_10) );
                m_inhand_10->m_pos_y_18 = m_inhand_10->m_pos_y_18 - 1.0;
              }
              else
              {
                do
                  m_inhand_10->m_pos_y_18 = m_inhand_10->m_pos_y_18 - 1.0;
                while ( !pzlBoard::outPiece(v1->m_p_active_board_30, m_inhand_10) );
                m_inhand_10->m_pos_y_18 = m_inhand_10->m_pos_y_18 + 1.0;
              }
            }
            else if ( m_wall_miss_flag_3E )
            {
              if ( v24 == 3 )
              {
                do
                  m_inhand_10->m_pos_y_18 = m_inhand_10->m_pos_y_18 + 1.0;
                while ( !pzlBoard::ckInsideWall(v1->m_p_active_board_30, m_inhand_10) );
              }
              else
              {
                do
                  m_inhand_10->m_pos_y_18 = m_inhand_10->m_pos_y_18 - 1.0;
                while ( !pzlBoard::ckInsideWall(v1->m_p_active_board_30, m_inhand_10) );
              }
            }
            else if ( v24 == 3 )
            {
              do
                m_inhand_10->m_pos_y_18 = m_inhand_10->m_pos_y_18 + 1.0;
              while ( pzlBoard::ckInsideWall(v1->m_p_active_board_30, m_inhand_10) );
              m_inhand_10->m_pos_y_18 = m_inhand_10->m_pos_y_18 - 1.0;
            }
            else
            {
              do
                m_inhand_10->m_pos_y_18 = m_inhand_10->m_pos_y_18 - 1.0;
              while ( pzlBoard::ckInsideWall(v1->m_p_active_board_30, m_inhand_10) );
              m_inhand_10->m_pos_y_18 = m_inhand_10->m_pos_y_18 + 1.0;
            }
            goto LABEL_219;
          }
          m_p_active_board_30 = v1->m_p_active_board_30;
          switch ( m_p_active_board_30->m_out_miss_flag_3F )
          {
            case 1:
LABEL_73:
              v119 = 1;
              break;
            case 2:
LABEL_76:
              v119 = 2;
              break;
            default:
              goto LABEL_77;
          }
          v22 = 0.0;
          v112 = 0.0;
          if ( m_p_active_board_30 == v1->m_board_0 )
          {
            v1->m_p_active_board_30 = v1->m_space_4;
            v23 = m_inhand_10->m_pos_y_18 - -2.0;
          }
          else
          {
            if ( m_p_active_board_30 != v1->m_space_4 )
              goto LABEL_99;
            v1->m_p_active_board_30 = v1->m_board_0;
            v23 = m_inhand_10->m_pos_y_18 - 2.0;
          }
          v112 = v23;
LABEL_99:
          v26 = m_inhand_10->m_p_data_4;
          m_inhand_10->m_pos_y_18 = v112;
          if ( v26 )
          {
            switch ( m_inhand_10->m_orientation_20 )
            {
              case 0:
              case 4:
                size_x_0 = v26->size_y_1;
                break;
              case 1:
              case 7:
                size_x_0 = v26->size_x_0;
                break;
              case 2:
              case 6:
                size_x_0 = -v26->size_y_1;
                break;
              case 3:
              case 5:
                size_x_0 = -v26->size_x_0;
                break;
              default:
                goto LABEL_105;
            }
          }
          else
          {
LABEL_105:
            size_x_0 = 0;
          }
          v78 = (float)size_x_0;
          v28 = v78;
          if ( v78 < 0.0 )
            v28 = -v28;
          v114 = v28;
          if ( (double)(v1->m_p_active_board_30->m_size_y_5 + 2) < v114 )
          {
            v29 = m_inhand_10->m_orientation_20;
            switch ( v29 )
            {
              case 0:
              case 1:
              case 2:
              case 3:
                v30 = v29 - 1;
                m_inhand_10->m_orientation_20 = v30;
                if ( v30 < 0 )
                  goto LABEL_113;
                break;
              case 4:
              case 5:
              case 6:
              case 7:
                v30 = v29 - 1;
                m_inhand_10->m_orientation_20 = v30;
                if ( v30 < 4 )
LABEL_113:
                  m_inhand_10->m_orientation_20 = v30 + 4;
                break;
              default:
                break;
            }
            v79 = m_inhand_10->m_center_x_C;
            m_inhand_10->m_center_x_C = m_inhand_10->m_center_y_10;
            m_inhand_10->m_center_y_10 = v79 * -1.0;
            pzlPiece::snap(m_inhand_10);
            v22 = 0.0;
          }
          if ( v119 == 1 )
          {
            v31 = v1->m_p_active_board_30;
            v32 = m_inhand_10->m_p_data_4;
            m_size_x_4 = v31->m_size_x_4;
            if ( v32 )
            {
              switch ( m_inhand_10->m_orientation_20 )
              {
                case 0:
                case 6:
                  v33 = v32->size_x_0;
                  break;
                case 1:
                case 5:
                  v33 = -v32->size_y_1;
                  break;
                case 2:
                case 4:
                  v33 = -v32->size_x_0;
                  break;
                case 3:
                case 7:
                  v33 = v32->size_y_1;
                  break;
                default:
                  goto LABEL_136;
              }
              if ( v33 > 0 )
              {
                v80 = (float)pzlPiece::size_x(m_inhand_10);
                v34 = v80;
                if ( v80 < v22 )
                  v34 = -v34;
                v81 = v34;
                v35 = 1.0;
                m_size_x_4 -= (int)(v81 - 1.0);
                goto LABEL_137;
              }
            }
          }
          else
          {
            v32 = m_inhand_10->m_p_data_4;
            m_size_x_4 = 0xFFFFFFFF;
            if ( v32 )
            {
              switch ( m_inhand_10->m_orientation_20 )
              {
                case 0:
                case 6:
                  v36 = v32->size_x_0;
                  break;
                case 1:
                case 5:
                  v36 = -v32->size_y_1;
                  break;
                case 2:
                case 4:
                  v36 = -v32->size_x_0;
                  break;
                case 3:
                case 7:
                  v36 = v32->size_y_1;
                  break;
                default:
                  goto LABEL_136;
              }
              if ( v36 < 0 )
              {
                v82 = (float)pzlPiece::size_x(m_inhand_10);
                v37 = v82;
                if ( v82 < v22 )
                  v37 = -v37;
                v83 = v37;
                v35 = 1.0;
                m_size_x_4 = (int)(v83 - 1.0) - 1;
LABEL_137:
                m_inhand_10->m_pos_x_14 = m_inhand_10->m_center_x_C + (double)m_size_x_4;
                if ( v32 )
                {
                  v38 = m_inhand_10->m_orientation_20;
                  switch ( m_inhand_10->m_orientation_20 )
                  {
                    case 0:
                    case 4:
                      v39 = v32->size_y_1;
                      goto LABEL_144;
                    case 1:
                    case 7:
                      v39 = v32->size_x_0;
                      goto LABEL_144;
                    case 2:
                    case 6:
                      v40 = v32->size_y_1;
                      goto LABEL_143;
                    case 3:
                    case 5:
                      v40 = v32->size_x_0;
LABEL_143:
                      v39 = -v40;
LABEL_144:
                      if ( v39 >= 0 )
                        goto LABEL_156;
                      v41 = this;
                      m_size_y_5 = (double)this->m_p_active_board_30->m_size_y_5;
                      v84 = m_inhand_10->m_pos_y_18 - m_inhand_10->m_center_y_10;
                      if ( v84 > m_size_y_5 )
                        m_inhand_10->m_pos_y_18 = m_size_y_5 + m_inhand_10->m_center_y_10;
                      switch ( v38 )
                      {
                        case 0:
                        case 4:
                          v43 = v32->size_y_1;
                          break;
                        case 1:
                        case 7:
                          v43 = v32->size_x_0;
                          break;
                        case 2:
                        case 6:
                          v43 = -v32->size_y_1;
                          break;
                        case 3:
                        case 5:
                          v43 = -v32->size_x_0;
                          break;
                        default:
                          goto LABEL_156;
                      }
                      v85 = m_inhand_10->m_pos_y_18 - m_inhand_10->m_center_y_10;
                      if ( v85 + (double)(v43 + 1) < -1.0 )
                      {
                        v86 = (float)pzlPiece::size_y(m_inhand_10);
                        v44 = v86 < v22;
                        v45 = v35;
                        v46 = v86;
                        v47 = v45;
                        if ( v44 )
                          v46 = -v46;
                        v87 = v46;
                        m_inhand_10->m_pos_y_18 = (double)((int)(v87 - v47) - 1) + m_inhand_10->m_center_y_10;
                      }
                      break;
                    default:
                      goto LABEL_156;
                  }
                }
                else
                {
LABEL_156:
                  if ( v32 )
                  {
                    switch ( m_inhand_10->m_orientation_20 )
                    {
                      case 0:
                      case 4:
                        v48 = v32->size_y_1;
                        break;
                      case 1:
                      case 7:
                        v48 = v32->size_x_0;
                        break;
                      case 2:
                      case 6:
                        v48 = -v32->size_y_1;
                        break;
                      case 3:
                      case 5:
                        v48 = -v32->size_x_0;
                        break;
                      default:
                        goto LABEL_162;
                    }
                  }
                  else
                  {
LABEL_162:
                    v48 = 0;
                  }
                  v41 = this;
                  v88 = m_inhand_10->m_pos_y_18 - m_inhand_10->m_center_y_10;
                  if ( (double)this->m_p_active_board_30->m_size_y_5 < v88 + (double)(v48 - 1) )
                  {
                    v49 = pzlPiece::size_y(m_inhand_10);
                    m_inhand_10->m_pos_y_18 = (double)(v50 - v49 + 1) + m_inhand_10->m_center_y_10;
                  }
                  v89 = m_inhand_10->m_pos_y_18 - m_inhand_10->m_center_y_10;
                  if ( v89 < -1.0 )
                    m_inhand_10->m_pos_y_18 = m_inhand_10->m_center_y_10 - v35;
                }
                if ( pzlBoard::outPiece(v41->m_p_active_board_30, m_inhand_10) )
                {
                  v51 = m_inhand_10->m_p_data_4;
                  if ( v51 )
                  {
                    switch ( m_inhand_10->m_orientation_20 )
                    {
                      case 0:
                      case 6:
                        v52 = v51->size_x_0;
                        break;
                      case 1:
                      case 5:
                        v52 = -v51->size_y_1;
                        break;
                      case 2:
                      case 4:
                        v52 = -v51->size_x_0;
                        break;
                      case 3:
                      case 7:
                        v52 = v51->size_y_1;
                        break;
                      default:
                        goto LABEL_174;
                    }
                  }
                  else
                  {
LABEL_174:
                    v52 = 0;
                  }
                  v90 = (float)v52;
                  v53 = 0.0;
                  v54 = v90;
                  if ( v90 < 0.0 )
                    v54 = -v54;
                  v91 = v54;
                  v55 = 1.0;
                  if ( 1.0 == v91 )
                  {
                    v92 = (float)pzlPiece::size_y(m_inhand_10);
                    v56 = v92;
                    if ( v92 < 0.0 )
                      v56 = -v56;
                    v93 = v56;
                    if ( 1.0 == v93 )
                    {
                      if ( v119 == 1 )
                      {
                        v57 = m_inhand_10->m_pos_x_14 - 1.0;
                      }
                      else
                      {
                        if ( v119 != 2 )
                          goto LABEL_186;
                        v57 = m_inhand_10->m_pos_x_14 + 1.0;
                      }
                      m_inhand_10->m_pos_x_14 = v57;
                    }
                  }
LABEL_186:
                  if ( v51 )
                  {
                    switch ( m_inhand_10->m_orientation_20 )
                    {
                      case 0:
                      case 4:
                        v58 = v51->size_y_1;
                        break;
                      case 1:
                      case 7:
                        v58 = v51->size_x_0;
                        break;
                      case 2:
                      case 6:
                        v58 = -v51->size_y_1;
                        break;
                      case 3:
                      case 5:
                        v58 = -v51->size_x_0;
                        break;
                      default:
                        goto LABEL_192;
                    }
                  }
                  else
                  {
LABEL_192:
                    v58 = 0;
                  }
                  v94 = (float)v58;
                  v59 = v94;
                  if ( v94 < 0.0 )
                    v59 = -v59;
                  v95 = v59;
                  if ( 1.0 == v95 )
                  {
                    if ( pzlBoard::outPiece(this->m_p_active_board_30, m_inhand_10) )
                    {
                      v96 = 1;
                      if ( (double)(this->m_p_active_board_30->m_size_y_5 / 2) <= m_inhand_10->m_pos_y_18 )
                        v96 = 0xFFFFFFFF;
                      v97 = (float)v96;
                      do
                        m_inhand_10->m_pos_y_18 = v97 + m_inhand_10->m_pos_y_18;
                      while ( pzlBoard::outPiece(this->m_p_active_board_30, m_inhand_10) );
                    }
                    v55 = 1.0;
                    v53 = 0.0;
                  }
                  v60 = m_inhand_10->m_p_data_4;
                  if ( v60 )
                  {
                    switch ( m_inhand_10->m_orientation_20 )
                    {
                      case 0:
                      case 6:
                        v61 = v60->size_x_0;
                        break;
                      case 1:
                      case 5:
                        v61 = -v60->size_y_1;
                        break;
                      case 2:
                      case 4:
                        v61 = -v60->size_x_0;
                        break;
                      case 3:
                      case 7:
                        v61 = v60->size_y_1;
                        break;
                      default:
                        goto LABEL_208;
                    }
                  }
                  else
                  {
LABEL_208:
                    v61 = 0;
                  }
                  v98 = (float)v61;
                  v62 = v98 < v53;
                  v63 = v55;
                  v64 = v98;
                  v65 = v63;
                  if ( v62 )
                    v64 = -v64;
                  v99 = v64;
                  if ( v99 == v65 && pzlBoard::outPiece(this->m_p_active_board_30, m_inhand_10) )
                  {
                    v100 = 1;
                    if ( (double)(this->m_p_active_board_30->m_size_x_4 / 2) <= m_inhand_10->m_pos_x_14 )
                      v100 = 0xFFFFFFFF;
                    v1 = this;
                    v101 = (float)v100;
                    do
                      m_inhand_10->m_pos_x_14 = v101 + m_inhand_10->m_pos_x_14;
                    while ( pzlBoard::outPiece(this->m_p_active_board_30, m_inhand_10) );
                    goto LABEL_219;
                  }
                }
LABEL_218:
                v1 = this;
                goto LABEL_219;
              }
            }
          }
LABEL_136:
          v35 = 1.0;
          goto LABEL_137;
        }
LABEL_41:
        v14 = 0;
        v15 = 0xF00000;
        goto LABEL_66;
      }
    }
    pzlPiece::mirror(m_inhand_10, MIRROR_LR);
    v18 = 2;
    goto LABEL_220;
  }
  pzlPiece::rotate(m_inhand_10, ROTATE_M);
  v74 = (float)pzlPiece::size_y(v19);
  if ( (double)(v1->m_p_active_board_30->m_size_y_5 + 2) < fabsf(v74) )
    pzlPiece::rotate(m_inhand_10, ROTATE_M);
  v18 = 2;
LABEL_220:
  v1->m_p_active_board_30->m_cur_x_3C = (int)(m_inhand_10->m_pos_x_14 + 0.5);
  v1->m_p_active_board_30->m_cur_y_3D = (int)(m_inhand_10->m_pos_y_18 + 0.5);
  v66 = v1->m_p_active_board_30;
  if ( v66->m_cur_x_3C < 0 )
    v66->m_cur_x_3C = 0;
  v67 = v1->m_p_active_board_30;
  v68 = v67->m_size_x_4;
  if ( v67->m_cur_x_3C > v68 - 1 )
    v67->m_cur_x_3C = v68 - 1;
  v69 = v1->m_p_active_board_30;
  if ( v69->m_cur_y_3D < 0 )
    v69->m_cur_y_3D = 0;
  v70 = v1->m_p_active_board_30;
  v71 = v70->m_size_y_5;
  if ( v70->m_cur_y_3D > v71 - 1 )
    v70->m_cur_y_3D = v71 - 1;
  return v18;
}
// 28B5B5: variable 'v17' is possibly undefined
// 28B614: variable 'v19' is possibly undefined
// 28B7C6: variable 'v24' is possibly undefined
// 28BBF2: variable 'v50' is possibly undefined
// 28BCE4: variable 'v51' is possibly undefined
// E224B0: using guessed type int WPadMode;

//======================================================================
// pzlPlayer::rehash
// FO: 0x0028B560 | RVA: 0x0028C160 | VA: 0x0068C160 | address: VERIFIED
// 1.1.0 FO: 0x0028B7E0 | RVA: 0x0028C3E0 | VA: 0x0068C3E0 | code: same
// called by: PieceCombine::move, PieceCommand::move, PieceSelect::move, PzzlThinking::move, SellConfirm::move
//======================================================================
void __thiscall pzlPlayer::rehash(pzlPlayer *this)
{
  pzlPlayer *v1; // esi
  itemPiece *v2; // ebx
  pzlBoard *m_board_0; // ecx
  int v4; // eax
  pzlPiece **m_p_piece_8; // edx
  int v6; // eax
  pzlPiece **v7; // edx
  int v8; // [esp+4h] [ebp-Ch]
  int v9; // [esp+8h] [ebp-8h]

  v1 = this;
  v8 = 0;
  if ( this->m_piece_max_C )
  {
    v9 = 0;
    do
    {
      v2 = &v1->m_piece_8[v9];
      if ( (v2->be_flag_0 & 1) == 0 || v2->pItem->be_flag_4 )
        goto LABEL_21;
      if ( (v2->m_place_21 & 1) != 0 )
      {
        m_board_0 = v1->m_board_0;
        v4 = 0;
        if ( v1->m_board_0->m_piece_max_6 )
        {
          m_p_piece_8 = m_board_0->m_p_piece_8;
          while ( !*m_p_piece_8 || v2 != *m_p_piece_8 )
          {
            ++v4;
            ++m_p_piece_8;
            if ( v4 >= v1->m_board_0->m_piece_max_6 )
            {
              v1 = this;
              goto LABEL_12;
            }
          }
          goto LABEL_18;
        }
LABEL_12:
        m_board_0 = v1->m_space_4;
        v6 = 0;
        if ( m_board_0->m_piece_max_6 )
        {
          v7 = m_board_0->m_p_piece_8;
          while ( !*v7 || v2 != *v7 )
          {
            ++v6;
            ++v7;
            if ( v6 >= m_board_0->m_piece_max_6 )
              goto LABEL_19;
          }
LABEL_18:
          pzlBoard::rmPiece(m_board_0, v2);
LABEL_19:
          v1 = this;
        }
      }
      cModel::push(v2->pModel);
      v2->be_flag_0 = 0;
LABEL_21:
      ++v9;
      ++v8;
    }
    while ( v8 < v1->m_piece_max_C );
  }
}

//======================================================================
// PutInCase
// FO: 0x0028B650 | RVA: 0x0028C250 | VA: 0x0068C250 | address: VERIFIED
// 1.1.0 FO: 0x0028B8D0 | RVA: 0x0028C4D0 | VA: 0x0068C4D0 | code: same
// called by: cItemMgr::set_ada, cItemMgr::set_char, cItemMgr::set_debug, cItemMgr::set_game, cItemMgr::set_range, cItemMgr::set_stage1, cItemMgr::set_stage2, cItemMgr::set_stage3 (+2 more)
//======================================================================
bool __cdecl PutInCase(ITEM_ID item_id, uint16_t item_num, uint32_t size)
{
  ITEM_ID v3; // si
  uint16_t maxNum_4; // bx
  ITEM_ORDER *m_p_order_tbl_20; // edi
  int v6; // edx
  int v7; // eax
  int v8; // esi
  uint16_t v9; // si
  int v10; // eax
  cItem *v11; // ecx
  uint16_t v12; // dx
  pzlPlayer *v14; // eax
  pzlPlayer *v15; // edi
  pzlPiece *m_extra_14; // esi
  pzlBoard *m_board_0; // eax
  int m_size_y_5; // ebx
  pzlBoard *v19; // ebx
  double m_pos_y_18; // st7
  uint16_t v21; // si
  int i; // eax
  cItem *p_item_0; // ecx
  __int16 v24; // dx
  cItem *m_pNew_18; // eax
  pzlBoard *v26; // esi
  pzlPiece **m_p_piece_8; // esi
  pzlBoard *m_space_4; // esi
  pzlPiece **v29; // esi
  ITEM_INFO info; // [esp+Ch] [ebp-38h] BYREF
  float v31; // [esp+14h] [ebp-30h]
  int num_2; // [esp+18h] [ebp-2Ch]
  int m_size_x_4; // [esp+1Ch] [ebp-28h]
  int v34; // [esp+20h] [ebp-24h]
  int v35; // [esp+24h] [ebp-20h]
  int v36; // [esp+28h] [ebp-1Ch]
  bool v37; // [esp+2Fh] [ebp-15h]
  cItem pItem; // [esp+30h] [ebp-14h] BYREF

  v3 = item_id;
  v37 = 0;
  itemInfo(item_id, &info);
  if ( info.type_2 == 1 || info.type_2 == 9 )
  {
    if ( !item_num )
      item_num = 1;
    v34 = 1;
    maxNum_4 = 1;
  }
  else
  {
    if ( !item_num )
      item_num = info.defNum_3;
    maxNum_4 = info.maxNum_4;
    v34 = info.maxNum_4;
  }
  if ( item_num > maxNum_4 )
    item_num = maxNum_4;
  cItemMgr::ordering(&ItemMgr, item_id);
  m_p_order_tbl_20 = ItemMgr.m_p_order_tbl_20;
  v6 = 0;
  v7 = 0;
  if ( ItemMgr.m_order_tbl_num_24 > 0 )
  {
    do
    {
      num_2 = ItemMgr.m_p_order_tbl_20[v7].p_item_0->num_2;
      v8 = maxNum_4 - num_2;
      maxNum_4 = v34;
      ++v7;
      v6 += v8;
    }
    while ( v7 < ItemMgr.m_order_tbl_num_24 );
    v3 = item_id;
  }
  if ( v6 < item_num )
  {
    v14 = (pzlPlayer *)operator new(0x34u);
    v15 = v14;
    if ( !v14 )
      return 0;
    memset(v14, 0, sizeof(pzlPlayer));
    if ( !pzlPlayer::init(v15, size) )
    {
      operator delete(v15);
      return 0;
    }
    cItemMgr::construct(&ItemMgr, &pItem, v3);
    pItem.be_flag_4 |= 1u;
    pItem.num_2 = item_num;
    pzlPlayer::appendExtraPiece(v15, &pItem);
    v15->m_extra_14->m_place_21 = 2;
    m_extra_14 = v15->m_extra_14;
    m_board_0 = v15->m_board_0;
    v15->m_inhand_10 = m_extra_14;
    m_size_y_5 = m_board_0->m_size_y_5;
    m_size_x_4 = m_board_0->m_size_x_4;
    num_2 = m_size_y_5;
    v36 = 0;
    if ( m_size_y_5 <= 0 )
    {
LABEL_35:
      pzlPiece::orientation(m_extra_14, 1);
      v36 = 0;
      if ( m_size_y_5 <= 0 )
      {
LABEL_47:
        pzlPlayer::save(v15);
        if ( v37 )
        {
          cItemMgr::ordering(&ItemMgr, item_id);
          v21 = item_num;
          for ( i = 0; i < ItemMgr.m_order_tbl_num_24; v21 -= v24 )
          {
            p_item_0 = ItemMgr.m_p_order_tbl_20[i++].p_item_0;
            v24 = v34 - p_item_0->num_2;
            p_item_0->num_2 = v34;
          }
          cItemMgr::get(&ItemMgr, item_id, v21);
          m_pNew_18 = ItemMgr.m_pNew_18;
          if ( ItemMgr.m_pNew_18 )
          {
            ItemMgr.m_pNew_18->pos_x_A = pItem.pos_x_A;
            m_pNew_18->pos_y_B = pItem.pos_y_B;
            m_pNew_18->orientation_C = pItem.orientation_C;
            m_pNew_18->onboard_D = pItem.onboard_D;
          }
        }
        v26 = v15->m_board_0;
        if ( v15->m_board_0 )
        {
          if ( v26->m_cell_0 )
            Mem_free(v26->m_cell_0);
          m_p_piece_8 = v26->m_p_piece_8;
          if ( m_p_piece_8 )
            Mem_free(m_p_piece_8);
          operator delete(&v15->m_board_0->m_cell_0);
        }
        m_space_4 = v15->m_space_4;
        if ( m_space_4 )
        {
          if ( m_space_4->m_cell_0 )
            Mem_free(m_space_4->m_cell_0);
          v29 = m_space_4->m_p_piece_8;
          if ( v29 )
            Mem_free(v29);
          operator delete(&v15->m_space_4->m_cell_0);
        }
        if ( v15->m_piece_8 )
          operator delete[](&v15->m_piece_8->be_flag_0);
        operator delete(v15);
        return v37;
      }
      while ( 1 )
      {
        v35 = 0;
        if ( m_size_x_4 > 0 )
          break;
LABEL_42:
        if ( ++v36 >= m_size_y_5 )
          goto LABEL_47;
      }
      v31 = (float)v36;
      while ( 1 )
      {
        m_extra_14->m_pos_x_14 = (double)v35 + m_extra_14->m_center_x_C;
        m_extra_14->m_pos_y_18 = v31 + m_extra_14->m_center_y_10;
        v19 = v15->m_board_0;
        if ( v15->m_inhand_10 )
        {
          if ( pzlBoard::putPiece(v19, v15->m_inhand_10) )
            break;
        }
        if ( ++v35 >= m_size_x_4 )
        {
          m_size_y_5 = num_2;
          goto LABEL_42;
        }
      }
      v19->m_cur_x_3C = (int)v15->m_inhand_10->m_pos_x_14;
      m_pos_y_18 = v15->m_inhand_10->m_pos_y_18;
    }
    else
    {
      while ( 1 )
      {
        v35 = 0;
        if ( m_size_x_4 > 0 )
          break;
LABEL_34:
        if ( ++v36 >= m_size_y_5 )
          goto LABEL_35;
      }
      v31 = (float)v36;
      while ( 1 )
      {
        m_extra_14->m_pos_x_14 = (double)v35 + m_extra_14->m_center_x_C;
        m_extra_14->m_pos_y_18 = v31 + m_extra_14->m_center_y_10;
        v19 = v15->m_board_0;
        if ( v15->m_inhand_10 )
        {
          if ( pzlBoard::putPiece(v19, v15->m_inhand_10) )
            break;
        }
        if ( ++v35 >= m_size_x_4 )
        {
          m_size_y_5 = num_2;
          goto LABEL_34;
        }
      }
      v19->m_cur_x_3C = (int)v15->m_inhand_10->m_pos_x_14;
      m_pos_y_18 = v15->m_inhand_10->m_pos_y_18;
    }
    v19->m_cur_y_3D = (int)m_pos_y_18;
    v37 = 1;
    v15->m_inhand_10 = 0;
    goto LABEL_47;
  }
  v9 = item_num;
  v10 = 0;
  if ( ItemMgr.m_order_tbl_num_24 > 0 )
  {
    while ( 1 )
    {
      v11 = m_p_order_tbl_20[v10].p_item_0;
      v12 = maxNum_4 - v11->num_2;
      if ( v12 >= v9 )
        break;
      ++v10;
      v11->num_2 = maxNum_4;
      v9 -= v12;
      if ( v10 >= ItemMgr.m_order_tbl_num_24 )
        return 1;
      m_p_order_tbl_20 = ItemMgr.m_p_order_tbl_20;
    }
    v11->num_2 += v9;
  }
  return 1;
}

//======================================================================
// pzlPlayer::relPiece
// FO: 0x0028BB10 | RVA: 0x0028C710 | VA: 0x0068C710 | address: VERIFIED
// 1.1.0 FO: 0x0028BD90 | RVA: 0x0028C990 | VA: 0x0068C990 | code: same
// called by: pzlPlayer::cmbPiece
//======================================================================
bool __thiscall pzlPlayer::relPiece(pzlPlayer *this)
{
  pzlPiece *m_inhand_10; // eax

  m_inhand_10 = this->m_inhand_10;
  if ( m_inhand_10 )
  {
    m_inhand_10->m_pos_x_14 = this->m_piece_bak_pos_x_18;
    this->m_inhand_10->m_pos_y_18 = this->m_piece_bak_pos_y_1C;
    pzlPiece::orientation(this->m_inhand_10, this->m_piece_bak_orientation_20);
    if ( this->m_piece_bak_board_24 )
    {
      if ( pzlPlayer::putPiece(this, this->m_piece_bak_board_24) )
      {
        this->m_p_active_board_30 = this->m_piece_bak_board_24;
        return 1;
      }
      this->m_p_active_board_30 = this->m_piece_bak_board_24;
    }
  }
  return 0;
}

//======================================================================
// pzlBoard::lapPiece
// FO: 0x0028BB70 | RVA: 0x0028C770 | VA: 0x0068C770 | address: VERIFIED
// 1.1.0 FO: 0x0028BDF0 | RVA: 0x0028C9F0 | VA: 0x0068C9F0 | code: same
// called by: pzlPlayer::chgPiece, pzlPlayer::cmbPiece
//======================================================================
pzlPiece *__thiscall pzlBoard::lapPiece(pzlBoard *this, pzlPiece *p_piece)
{
  pzlPiece *v2; // edi
  pieceData *m_p_data_4; // eax
  int8_t size_x_0; // cl
  int8_t size_y_1; // al
  int v7; // eax
  int v8; // ebx
  int8_t v9; // al
  int8_t m_size_x_4; // dl
  char v11; // cl
  uint8_t v12; // dl
  bool v13; // cc
  pzlPiece *Piece; // eax
  pzlPiece *v16; // [esp+14h] [ebp-Ch]
  int8_t x[4]; // [esp+18h] [ebp-8h]
  char v18; // [esp+1Ch] [ebp-4h]
  char v19; // [esp+1Dh] [ebp-3h]
  char v20; // [esp+1Eh] [ebp-2h]
  char v21; // [esp+1Fh] [ebp-1h]

  v2 = p_piece;
  v16 = 0;
  pzlPiece::snap(p_piece);
  m_p_data_4 = p_piece->m_p_data_4;
  if ( m_p_data_4 )
  {
    switch ( p_piece->m_orientation_20 )
    {
      case 0:
      case 6:
        size_x_0 = m_p_data_4->size_x_0;
        break;
      case 1:
      case 5:
        size_x_0 = -m_p_data_4->size_y_1;
        break;
      case 2:
      case 4:
        size_x_0 = -m_p_data_4->size_x_0;
        break;
      case 3:
      case 7:
        size_x_0 = m_p_data_4->size_y_1;
        break;
      default:
        size_x_0 = 0;
        break;
    }
    v20 = size_x_0;
  }
  else
  {
    v20 = 0;
  }
  if ( m_p_data_4 )
  {
    switch ( p_piece->m_orientation_20 )
    {
      case 0:
      case 4:
        size_y_1 = m_p_data_4->size_y_1;
        break;
      case 1:
      case 7:
        size_y_1 = m_p_data_4->size_x_0;
        break;
      case 2:
      case 6:
        size_y_1 = -m_p_data_4->size_y_1;
        break;
      case 3:
      case 5:
        size_y_1 = -m_p_data_4->size_x_0;
        break;
      default:
        size_y_1 = 0;
        break;
    }
    v21 = size_y_1;
  }
  else
  {
    v21 = 0;
  }
  v18 = (int)(p_piece->m_pos_x_14 - p_piece->m_center_x_C);
  v19 = (int)(p_piece->m_pos_y_18 - p_piece->m_center_y_10);
  v7 = v20;
  *(_DWORD *)x = 0;
  if ( !v20 )
    return v16;
  while ( 1 )
  {
    v8 = 0;
    if ( v21 )
      break;
LABEL_47:
    if ( v20 <= 0 )
      --*(_DWORD *)x;
    else
      ++*(_DWORD *)x;
    if ( *(_DWORD *)x == v7 )
      return v16;
  }
  while ( 1 )
  {
    if ( !pzlPiece::shape(v2, x[0], v8) )
      goto LABEL_42;
    v9 = v18 + x[0];
    m_size_x_4 = this->m_size_x_4;
    v11 = v19 + v8;
    if ( (char)(v18 + x[0]) < m_size_x_4 && v9 >= 0 && v11 < this->m_size_y_5 && v11 >= 0 )
    {
      v12 = this->m_cell_0[v9 + m_size_x_4 * v11];
      v2 = p_piece;
      goto LABEL_37;
    }
    if ( v9 != (int8_t)0xFF && v9 != m_size_x_4 )
      goto LABEL_32;
    if ( v11 >= (char)0xFFFFFFFF )
    {
      if ( v11 <= this->m_size_y_5 )
      {
        v12 = 0x43;
        goto LABEL_37;
      }
LABEL_32:
      if ( v11 == (char)0xFF )
        goto LABEL_34;
    }
    if ( v11 != this->m_size_y_5 )
      goto LABEL_36;
LABEL_34:
    if ( v9 < (char)0xFFFFFFFF || (v13 = v9 <= m_size_x_4, v12 = 0x43, !v13) )
LABEL_36:
      v12 = 3;
LABEL_37:
    if ( (v12 & 2) != 0 )
      return 0;
    Piece = pzlBoard::getPiece(this, v9, v11);
    if ( Piece )
      break;
LABEL_42:
    if ( v21 <= 0 )
      --v8;
    else
      ++v8;
    if ( v8 == v21 )
    {
      v7 = v20;
      goto LABEL_47;
    }
  }
  if ( !v16 )
  {
    v16 = Piece;
    goto LABEL_42;
  }
  if ( v16 == Piece )
    goto LABEL_42;
  return 0;
}

//======================================================================
// pzlPlayer::chgPiece
// FO: 0x0028BDF0 | RVA: 0x0028C9F0 | VA: 0x0068C9F0 | address: VERIFIED
// 1.1.0 FO: 0x0028C070 | RVA: 0x0028CC70 | VA: 0x0068CC70 | code: same
// called by: PzzlThinking::move
//======================================================================
bool __thiscall pzlPlayer::chgPiece(pzlPlayer *this, pzlBoard *p_board)
{
  pzlPiece *m_inhand_10; // eax
  pzlPiece *v5; // eax
  pzlPiece *v6; // esi
  pzlBoard *m_p_active_board_30; // edx

  m_inhand_10 = this->m_inhand_10;
  if ( !m_inhand_10 )
    return 0;
  v5 = pzlBoard::lapPiece(p_board, m_inhand_10);
  v6 = v5;
  if ( !v5 )
    return 0;
  pzlBoard::rmPiece(p_board, v5);
  pzlBoard::putPiece(p_board, this->m_inhand_10);
  v6->m_place_21 = 2;
  m_p_active_board_30 = this->m_p_active_board_30;
  this->m_inhand_10 = v6;
  this->m_piece_bak_pos_x_18 = v6->m_pos_x_14;
  this->m_piece_bak_pos_y_1C = v6->m_pos_y_18;
  this->m_piece_bak_orientation_20 = v6->m_orientation_20;
  this->m_piece_bak_board_24 = m_p_active_board_30;
  return 1;
}

//======================================================================
// pzlPlayer::cmbPiece
// FO: 0x0028BE80 | RVA: 0x0028CA80 | VA: 0x0068CA80 | address: VERIFIED
// 1.1.0 FO: 0x0028C100 | RVA: 0x0028CD00 | VA: 0x0068CD00 | code: same
// called by: PzzlThinking::move
//======================================================================
pzlPiece *__thiscall pzlPlayer::cmbPiece(pzlPlayer *this, pzlBoard *p_board)
{
  pzlPiece *result; // eax
  itemPiece *v4; // ebx
  itemPiece *m_extra_14; // eax
  itemPiece *m_inhand_10; // edi
  ITEM_INFO info; // [esp+4h] [ebp-Ch] BYREF
  char v8; // [esp+Fh] [ebp-1h]
  pzlBoard *p_boarda; // [esp+18h] [ebp+8h]

  result = this->m_inhand_10;
  v8 = 0;
  if ( result )
  {
    v4 = (itemPiece *)pzlBoard::lapPiece(p_board, result);
    if ( !v4 )
      return 0;
    m_extra_14 = (itemPiece *)this->m_extra_14;
    m_inhand_10 = (itemPiece *)this->m_inhand_10;
    p_boarda = 0;
    if ( m_extra_14 == v4 || m_extra_14 == m_inhand_10 )
    {
      p_boarda = (pzlBoard *)m_extra_14->pItem;
      itemInfo((ITEM_ID)p_boarda->m_cell_0, &info);
      if ( info.type_2 != 2 && info.type_2 != 6 )
        return 0;
    }
    itemInfo(v4->pItem->id_0, &info);
    if ( info.type_2 == 9 || (itemInfo(m_inhand_10->pItem->id_0, &info), info.type_2 == 9) )
      v8 = 1;
    if ( cItemMgr::combine(&ItemMgr, v4->pItem, m_inhand_10->pItem, 0) )
    {
      if ( p_boarda )
        this->m_extra_14 = 0;
      if ( (m_inhand_10->pItem->be_flag_4 & 1) != 0 )
      {
        if ( v8 )
        {
          pzlPlayer::relPiece(this);
          return v4;
        }
      }
      else
      {
        this->m_inhand_10 = 0;
      }
      return v4;
    }
    else
    {
      return 0;
    }
  }
  return result;
}

//======================================================================
// CompareQuadWordArrays
// FO: 0x0028BFC0 | RVA: 0x0028CBC0 | VA: 0x0068CBC0 | address: VERIFIED
// 1.1.0 FO: 0x0028C240 | RVA: 0x0028CE40 | VA: 0x0068CE40 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: CEmDetectJoystickAxes, wrap_CompareQuadWordArrays_28CC50
//======================================================================
int __cdecl CompareQuadWordArrays(_DWORD *a1, _DWORD *a2)
{
  unsigned int v4; // eax

  v4 = 0x10;
  while ( *a1 == *a2 )
  {
    v4 -= 4;
    ++a2;
    ++a1;
    if ( v4 < 4 )
      return 1;
  }
  return 0;
}

//======================================================================
// wrap_CompareQuadWordArrays_28CC50
// FO: 0x0028C050 | RVA: 0x0028CC50 | VA: 0x0068CC50 | address: VERIFIED
// 1.1.0 FO: 0x0028C2D0 | RVA: 0x0028CED0 | VA: 0x0068CED0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int __cdecl wrap_CompareQuadWordArrays_28CC50(_DWORD *a1, _DWORD *a2)
{
  return CompareQuadWordArrays(a1, a2);
}

//======================================================================
// abs
// FO: 0x0028C060 | RVA: 0x0028CC60 | VA: 0x0068CC60 | address: VERIFIED
// 1.1.0 FO: 0x0028C2E0 | RVA: 0x0028CEE0 | VA: 0x0068CEE0 | code: same
// called by: nobody found
//======================================================================
int __cdecl abs(int Number)
{
  return abs32(Number);
}

//======================================================================
// THIS_PTR_ADDR_28CEF0
// FO: 0x0028C070 | RVA: 0x0028CC70 | VA: 0x0068CC70 | address: VERIFIED
// 1.1.0 FO: 0x0028C2F0 | RVA: 0x0028CEF0 | VA: 0x0068CEF0 | code: same
// called by: PadDInputInitInstance
//======================================================================
void *__thiscall THIS_PTR_ADDR_28CEF0(void *this)
{
  return this;
}

//======================================================================
// field_set_0x24_28CC80
// FO: 0x0028C080 | RVA: 0x0028CC80 | VA: 0x0068CC80 | address: VERIFIED
// 1.1.0 FO: 0x0028C300 | RVA: 0x0028CF00 | VA: 0x0068CF00 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
_DWORD *__thiscall field_set_0x24_28CC80(_DWORD *this, int a2)
{
  *(this + 0x24) = a2;
  return this;
}

//======================================================================
// cEm_ReleaseObject
// FO: 0x0028C0A0 | RVA: 0x0028CCA0 | VA: 0x0068CCA0 | address: VERIFIED
// 1.1.0 FO: 0x0028C320 | RVA: 0x0028CF20 | VA: 0x0068CF20 | code: same
// called by: cQloc::PadRelease
//======================================================================
int __thiscall cEm_ReleaseObject(_DWORD *pEmObject)
{
  int result; // eax

  result = pEmObject[0x24];
  if ( result )
  {
    (*(void (__stdcall **)(int))(*(_DWORD *)result + 0x20))(result);
    result = (*(int (__stdcall **)(_DWORD))(*(_DWORD *)pEmObject[0x24] + 8))(pEmObject[0x24]);
    pEmObject[0x24] = 0;
  }
  return result;
}

