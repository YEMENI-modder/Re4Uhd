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
pieceData *searchItemPieceData(ITEM_ID item_id, ITEM_PIECE_INFO *p_info)
{
  uint16_t item_id2;
  int v3;

  item_id2 = p_info->item_id_0;
  v3 = 0;
  if ( p_info->item_id_0 == item_id )
    return &p_info[v3].piece_4;
  while ( item_id2 != 0xFFFF )
  {
    item_id2 = p_info[++v3].item_id_0;
    if ( item_id2 == item_id )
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
_modelSet *searchItemModelData(ITEM_ID item_id, ITEM_PIECE_INFO *p_info)
{
  int v2;
  ITEM_ID item_id2;
  uint16_t item_id3;

  v2 = 0;
  if ( pG->curPlType_4FC8 || pG->plCostume_4FC9 != 4 )
  {
    item_id2 = item_id;
  }
  else
  {
    item_id2 = item_id;
    if ( item_id == ITEM_THOMPSON )
      item_id2 = 0x53;
  }
  item_id3 = p_info->item_id_0;
  if ( p_info->item_id_0 == item_id2 )
    return &p_info[v2].model_50;
  while ( item_id3 != 0xFFFF )
  {
    item_id3 = p_info[++v2].item_id_0;
    if ( item_id3 == item_id2 )
      return &p_info[v2].model_50;
  }
  return 0;
}

//======================================================================
// pzlPiece::rotate
// FO: 0x00287E20 | RVA: 0x00288A20 | VA: 0x00688A20 | address: VERIFIED
// 1.1.0 FO: 0x002880A0 | RVA: 0x00288CA0 | VA: 0x00688CA0 | code: same
// called by: pzlPlayer::movePiece
// call: __thiscall
//======================================================================
void pzlPiece::rotate(pzlPiece *this, ROTATE_DIR dir)
{
  int orientation;
  int8_t v3;
  int orientation2;
  int8_t v5;
  bool flag;
  float dira;
  float dirb;

  if ( dir )
  {
    if ( dir == ROTATE_M )
    {
      orientation = (uint8_t)this->m_orientation_20;
      switch ( (char)orientation )
      {
        case 0:
        case 1:
        case 2:
        case 3:
          v3 = orientation - 1;
          this->m_orientation_20 = v3;
          if ( v3 < 0 )
            goto LABEL_7;
          break;
        case 4:
        case 5:
        case 6:
        case 7:
          v3 = orientation - 1;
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
    orientation2 = (uint8_t)this->m_orientation_20;
    switch ( (char)orientation2 )
    {
      case 0:
      case 1:
      case 2:
      case 3:
        v5 = orientation2 + 1;
        flag = v5 <= 3;
        goto LABEL_12;
      case 4:
      case 5:
      case 6:
      case 7:
        v5 = orientation2 + 1;
        flag = v5 <= 7;
LABEL_12:
        this->m_orientation_20 = v5;
        if ( !flag )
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
// call: __thiscall
//======================================================================
void pzlPiece::mirror(pzlPiece *this, MIRROR_DIR dir)
{
  double center_y;
  double center_y2;
  double center_y3;
  double center_y4;
  double center_y5;
  double center_y6;
  double center_y7;
  double center_x;
  double center_x2;
  double center_x3;
  double center_x4;
  double center_x5;
  double center_x6;
  double center_x7;

  if ( dir )
  {
    if ( dir == MIRROR_UD )
    {
      switch ( this->m_orientation_20 )
      {
        case 0:
          center_y = this->m_center_y_10;
          this->m_orientation_20 = 6;
          this->m_center_y_10 = center_y * -1.0;
          break;
        case 1:
          center_y2 = this->m_center_y_10;
          this->m_orientation_20 = 5;
          this->m_center_y_10 = center_y2 * -1.0;
          break;
        case 2:
          center_y3 = this->m_center_y_10;
          this->m_orientation_20 = 4;
          this->m_center_y_10 = center_y3 * -1.0;
          break;
        case 3:
          center_y4 = this->m_center_y_10;
          this->m_orientation_20 = 7;
          this->m_center_y_10 = center_y4 * -1.0;
          break;
        case 4:
          center_y5 = this->m_center_y_10;
          this->m_orientation_20 = 2;
          this->m_center_y_10 = center_y5 * -1.0;
          break;
        case 5:
          center_y6 = this->m_center_y_10;
          this->m_orientation_20 = 1;
          this->m_center_y_10 = center_y6 * -1.0;
          break;
        case 6:
          center_y7 = this->m_center_y_10;
          this->m_orientation_20 = 0;
          this->m_center_y_10 = center_y7 * -1.0;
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
        center_x = this->m_center_x_C;
        this->m_orientation_20 = 4;
        this->m_center_x_C = center_x * -1.0;
        break;
      case 1:
        center_x2 = this->m_center_x_C;
        this->m_orientation_20 = 7;
        this->m_center_x_C = center_x2 * -1.0;
        break;
      case 2:
        center_x3 = this->m_center_x_C;
        this->m_orientation_20 = 6;
        this->m_center_x_C = center_x3 * -1.0;
        break;
      case 3:
        center_x4 = this->m_center_x_C;
        this->m_orientation_20 = 5;
        this->m_center_x_C = center_x4 * -1.0;
        break;
      case 4:
        center_x5 = this->m_center_x_C;
        this->m_orientation_20 = 0;
        this->m_center_x_C = center_x5 * -1.0;
        break;
      case 5:
        center_x6 = this->m_center_x_C;
        this->m_orientation_20 = 3;
        this->m_center_x_C = center_x6 * -1.0;
        break;
      case 6:
        center_x7 = this->m_center_x_C;
        this->m_orientation_20 = 2;
        this->m_center_x_C = center_x7 * -1.0;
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
// call: __thiscall
//======================================================================
void pzlPiece::init(pzlPiece *this, pieceData *p_data)
{
  double center_y;

  this->be_flag_0 |= 1u;
  this->m_p_data_4 = p_data;
  this->m_center_x_C = p_data->center_x_4;
  center_y = p_data->center_y_8;
  *(uint16_t *)&this->m_orientation_20 = 0;
  this->m_center_y_10 = center_y;
}

//======================================================================
// pzlPiece::ver0_x
// FO: 0x00288180 | RVA: 0x00288D80 | VA: 0x00688D80 | address: VERIFIED
// 1.1.0 FO: 0x00288400 | RVA: 0x00289000 | VA: 0x00689000 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
float pzlPiece::ver0_x(pzlPiece *this)
{
  return this->m_pos_x_14 - this->m_center_x_C;
}

//======================================================================
// pzlPiece::ver0_y
// FO: 0x002881A0 | RVA: 0x00288DA0 | VA: 0x00688DA0 | address: VERIFIED
// 1.1.0 FO: 0x00288420 | RVA: 0x00289020 | VA: 0x00689020 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
float pzlPiece::ver0_y(pzlPiece *this)
{
  return this->m_pos_y_18 - this->m_center_y_10;
}

//======================================================================
// pzlPiece::size_x
// FO: 0x002881C0 | RVA: 0x00288DC0 | VA: 0x00688DC0 | address: VERIFIED
// 1.1.0 FO: 0x00288440 | RVA: 0x00289040 | VA: 0x00689040 | code: same
// called by: pzlPlayer::movePiece
// call: __thiscall
//======================================================================
int8_t pzlPiece::size_x(pzlPiece *this)
{
  pieceData *p_data;
  int8_t result;

  p_data = this->m_p_data_4;
  if ( !p_data )
    return 0;
  switch ( this->m_orientation_20 )
  {
    case 0:
    case 6:
      result = p_data->size_x_0;
      break;
    case 1:
    case 5:
      result = -p_data->size_y_1;
      break;
    case 2:
    case 4:
      result = -p_data->size_x_0;
      break;
    case 3:
    case 7:
      result = p_data->size_y_1;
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
// call: __thiscall
//======================================================================
int8_t pzlPiece::size_y(pzlPiece *this)
{
  pieceData *p_data;
  int8_t result;

  p_data = this->m_p_data_4;
  if ( !p_data )
    return 0;
  switch ( this->m_orientation_20 )
  {
    case 0:
    case 4:
      result = p_data->size_y_1;
      break;
    case 1:
    case 7:
      result = p_data->size_x_0;
      break;
    case 2:
    case 6:
      result = -p_data->size_y_1;
      break;
    case 3:
    case 5:
      result = -p_data->size_x_0;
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
// call: __thiscall
//======================================================================
void pzlPiece::snap(pzlPiece *this)
{
  double v1;
  double v2;
  double v3;
  double v4;
  double v5;
  double v6;
  float center_x;
  float center_y;

  center_x = this->m_pos_x_14 - this->m_center_x_C;
  v1 = center_x;
  if ( center_x < 0.0 )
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
  this->m_pos_x_14 = center_x - v4 + this->m_pos_x_14;
  center_y = this->m_pos_y_18 - this->m_center_y_10;
  v6 = center_y;
  if ( center_y < 0.0 )
    this->m_pos_y_18 = v6 - (double)(char)(int)(v6 - v3) + this->m_pos_y_18;
  else
    this->m_pos_y_18 = v6 - (double)(char)(int)(v3 + v6) + this->m_pos_y_18;
}

//======================================================================
// pzlPiece::shape
// FO: 0x00288360 | RVA: 0x00288F60 | VA: 0x00688F60 | address: VERIFIED
// 1.1.0 FO: 0x002885E0 | RVA: 0x002891E0 | VA: 0x006891E0 | code: same
// called by: pzlBoard::ckInsideWall, pzlBoard::getPiece, pzlBoard::lapPiece, pzlBoard::outPiece, pzlBoard::putPiece, pzlBoard::rmPiece, pzlPiece::overlap
// call: __thiscall
//======================================================================
bool pzlPiece::shape(pzlPiece *this, int8_t x, int8_t y)
{
  int8_t orientation;
  int8_t v5;
  char v6;
  char v7;
  pieceData *p_data;
  bool result;
  float v10;
  float cosRet;
  float sinRet;
  float v13;
  char v14;

  orientation = this->m_orientation_20;
  if ( orientation < 4 )
    v5 = this->m_orientation_20;
  else
    v5 = orientation - 4;
  v13 = (double)v5 * -3.141592741012573 * 0.5;
  cosRet = cos(v13);
  v10 = cosRet;
  sinRet = sin(v13);
  v14 = (int)v10;
  v6 = y * (int)-sinRet + x * v14;
  v7 = y * v14 + x * (int)sinRet;
  if ( (uint8_t)(orientation - 4) <= 3u )
    v6 = -v6;
  result = v6 >= 0
        && (p_data = this->m_p_data_4, v6 < p_data->size_x_0)
        && v7 >= 0
        && v7 < p_data->size_y_1
        && p_data->shape_C[p_data->size_x_0 * v7 + v6] == 0x31;
  return result;
}

//======================================================================
// pzlPiece::overlap
// FO: 0x00288480 | RVA: 0x00289080 | VA: 0x00689080 | address: VERIFIED
// 1.1.0 FO: 0x00288700 | RVA: 0x00289300 | VA: 0x00689300 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
bool pzlPiece::overlap(pzlPiece *this, pzlPiece *p_piece)
{
  pzlPiece *pzlPiece2;
  pieceData *p_data;
  int8_t size_x;
  int8_t size_y;
  int v6;
  int v7;
  int v8;
  pzlPiece *pzlPiece3;
  char size_x2;
  char size_y2;

  pzlPiece2 = this;
  p_data = this->m_p_data_4;
  pzlPiece3 = pzlPiece2;
  if ( p_data )
  {
    switch ( pzlPiece2->m_orientation_20 )
    {
      case 0:
      case 6:
        size_x = p_data->size_x_0;
        break;
      case 1:
      case 5:
        size_x = -p_data->size_y_1;
        break;
      case 2:
      case 4:
        size_x = -p_data->size_x_0;
        break;
      case 3:
      case 7:
        size_x = p_data->size_y_1;
        break;
      default:
        size_x = 0;
        break;
    }
    size_x2 = size_x;
  }
  else
  {
    size_x2 = 0;
  }
  if ( p_data )
  {
    switch ( pzlPiece2->m_orientation_20 )
    {
      case 0:
      case 4:
        size_y = p_data->size_y_1;
        break;
      case 1:
      case 7:
        size_y = p_data->size_x_0;
        break;
      case 2:
      case 6:
        size_y = -p_data->size_y_1;
        break;
      case 3:
      case 5:
        size_y = -p_data->size_x_0;
        break;
      default:
        size_y = 0;
        break;
    }
    size_y2 = size_y;
  }
  else
  {
    size_y2 = 0;
  }
  v6 = size_x2;
  v7 = 0;
  if ( !size_x2 )
    return 1;
  while ( 1 )
  {
    v8 = 0;
    if ( size_y2 )
      break;
LABEL_28:
    if ( size_x2 <= 0 )
      --v7;
    else
      ++v7;
    if ( v7 == v6 )
      return 1;
  }
  while ( !pzlPiece::shape(pzlPiece2, v7, v8) || pzlPiece::shape(p_piece, v7, v8) )
  {
    if ( size_y2 <= 0 )
      --v8;
    else
      ++v8;
    pzlPiece2 = pzlPiece3;
    if ( v8 == size_y2 )
    {
      v6 = size_x2;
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
// call: __thiscall
//======================================================================
void pzlBoard::quit(pzlBoard *this)
{
  pzlPiece **p_piece;

  if ( this->m_cell_0 )
    Mem_free(this->m_cell_0);
  p_piece = this->m_p_piece_8;
  if ( p_piece )
    Mem_free(p_piece);
}

//======================================================================
// pzlBoard::getPieceNum
// FO: 0x00288630 | RVA: 0x00289230 | VA: 0x00689230 | address: VERIFIED
// 1.1.0 FO: 0x002888B0 | RVA: 0x002894B0 | VA: 0x006894B0 | code: same
// called by: PieceCombine::move, PieceCommand::move, PieceSelect::move, SsPzzlMain::init, SsPzzlMain::move, back2PieceSelect, isTerminable
// call: __thiscall
//======================================================================
uint8_t pzlBoard::getPieceNum(pzlBoard *this)
{
  int piece_max;
  uint8_t result;
  pzlPiece **p_piece;

  piece_max = this->m_piece_max_6;
  result = 0;
  if ( this->m_piece_max_6 )
  {
    p_piece = this->m_p_piece_8;
    do
    {
      if ( *p_piece )
        ++result;
      ++p_piece;
      --piece_max;
    }
    while ( piece_max );
  }
  return result;
}

//======================================================================
// pzlBoard::search
// FO: 0x00288660 | RVA: 0x00289260 | VA: 0x00689260 | address: VERIFIED
// 1.1.0 FO: 0x002888E0 | RVA: 0x002894E0 | VA: 0x006894E0 | code: same
// called by: BuyPuzzleEnd::move, PieceCommand::init, SsPzzlMain::quit, isTerminable, pieceModelDisp, pieceModelOrientation
// call: __thiscall
//======================================================================
bool pzlBoard::search(pzlBoard *this, pzlPiece *p_piece)
{
  int v2;
  pzlPiece **i;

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
// call: __thiscall
//======================================================================
bool pzlBoard::search_0(pzlBoard *this, ITEM_ID id)
{
  int v2;
  pzlPiece **i;

  v2 = 0;
  if ( !this->m_piece_max_6 )
    return 0;
  for ( i = this->m_p_piece_8; !*i || id != **(uint16_t **)&(*i)[1].be_flag_0; ++i )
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
// call: __thiscall
//======================================================================
uint8_t *pzlBoard::cell(pzlBoard *this, int8_t x, int8_t y)
{
  return &this->m_cell_0[x + y * this->m_size_x_4];
}

//======================================================================
// pzlBoard::cellState
// FO: 0x00288720 | RVA: 0x00289320 | VA: 0x00689320 | address: VERIFIED
// 1.1.0 FO: 0x002889A0 | RVA: 0x002895A0 | VA: 0x006895A0 | code: same
// called by: drawCursor, pzlBoard::getPiece
// call: __thiscall
//======================================================================
CELL_STATE pzlBoard::cellState(pzlBoard *this, int8_t x, int8_t y)
{
  int8_t size_x;
  CELL_STATE result;

  size_x = this->m_size_x_4;
  if ( x < size_x && x >= 0 && y < this->m_size_y_5 && y >= 0 )
    return this->m_cell_0[x + y * size_x];
  if ( x != (int8_t)0xFF && x != size_x )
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
  if ( x > size_x )
    return CELL_BUSY|CELL_NONE;
  return result;
}

//======================================================================
// pzlBoard::clearState
// FO: 0x002887C0 | RVA: 0x002893C0 | VA: 0x006893C0 | address: VERIFIED
// 1.1.0 FO: 0x00288A40 | RVA: 0x00289640 | VA: 0x00689640 | code: same
// called by: drawCursorInit, pieceModelInit, pzlBoard::init
// call: __thiscall
//======================================================================
void pzlBoard::clearState(pzlBoard *this, CELL_STATE state)
{
  int v2;
  int size_y;
  int v4;
  int v5;
  int v6;

  v2 = 0;
  v6 = 0;
  if ( this->m_size_x_4 > 0 )
  {
    size_y = this->m_size_y_5;
    do
    {
      v4 = 0;
      if ( size_y > 0 )
      {
        do
        {
          v5 = (char)v2 + this->m_size_x_4 * (char)v4;
          this->m_cell_0[v5] &= ~(uint8_t)state;
          size_y = this->m_size_y_5;
          ++v4;
        }
        while ( v4 < size_y );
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
// call: __thiscall
//======================================================================
void pzlPlayer::quit(pzlPlayer *this)
{
  pzlBoard *board;
  pzlPiece **p_piece;
  pzlBoard *space;
  pzlPiece **p_piece2;

  board = this->m_board_0;
  if ( this->m_board_0 )
  {
    if ( board->m_cell_0 )
      Mem_free(board->m_cell_0);
    p_piece = board->m_p_piece_8;
    if ( p_piece )
      Mem_free(p_piece);
    operator delete(&this->m_board_0->m_cell_0);
  }
  space = this->m_space_4;
  if ( space )
  {
    if ( space->m_cell_0 )
      Mem_free(space->m_cell_0);
    p_piece2 = space->m_p_piece_8;
    if ( p_piece2 )
      Mem_free(p_piece2);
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
// call: __thiscall
//======================================================================
int pzlPlayer::pieceNum(pzlPlayer *this)
{
  int piece_max;
  int v2;
  itemPiece *piece;

  piece_max = this->m_piece_max_C;
  v2 = 0;
  if ( this->m_piece_max_C )
  {
    piece = this->m_piece_8;
    do
    {
      if ( (piece->be_flag_0 & 1) != 0 )
        ++v2;
      ++piece;
      --piece_max;
    }
    while ( piece_max );
  }
  return v2;
}

//======================================================================
// pzlPlayer::piecePtr
// FO: 0x00288900 | RVA: 0x00289500 | VA: 0x00689500 | address: VERIFIED
// 1.1.0 FO: 0x00288B80 | RVA: 0x00289780 | VA: 0x00689780 | code: same
// called by: pieceModelDisp, pieceModelInit
// call: __thiscall
//======================================================================
pzlPiece *pzlPlayer::piecePtr(pzlPlayer *this, int no)
{
  int v2;
  int v3;
  pzlPiece *result;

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
// call: __thiscall
//======================================================================
pzlPiece *pzlPlayer::piecePtr_0(pzlPlayer *this, cItem *p_item)
{
  int v2;
  pzlPiece *result;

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
// call: __thiscall
//======================================================================
void pzlPlayer::save(pzlPlayer *this)
{
  pzlPlayer *pzlPlayer2;
  itemPiece *p_piece;
  cItem *pItem;
  int v4;
  pzlPiece **p_piece2;
  pzlBoard *space;
  int piece_max;
  int v8;
  pzlPiece **p_piece3;
  int v11;
  int v12;

  pzlPlayer2 = this;
  v11 = 0;
  if ( this->m_piece_max_C )
  {
    v12 = 0;
    do
    {
      p_piece = &pzlPlayer2->m_piece_8[v12];
      if ( (p_piece->be_flag_0 & 1) != 0 )
      {
        pItem = p_piece->pItem;
        pItem->pos_x_A = (int)(p_piece->m_pos_x_14 * 2.0);
        pItem->pos_y_B = (int)(p_piece->m_pos_y_18 * 2.0);
        pItem->orientation_C = p_piece->m_orientation_20;
        v4 = 0;
        if ( pzlPlayer2->m_board_0->m_piece_max_6 )
        {
          p_piece2 = pzlPlayer2->m_board_0->m_p_piece_8;
          while ( !*p_piece2 || p_piece != *p_piece2 )
          {
            ++v4;
            ++p_piece2;
            if ( v4 >= pzlPlayer2->m_board_0->m_piece_max_6 )
              goto LABEL_9;
          }
          pItem->onboard_D = 1;
        }
        else
        {
LABEL_9:
          space = this->m_space_4;
          piece_max = space->m_piece_max_6;
          v8 = 0;
          if ( space->m_piece_max_6 )
          {
            p_piece3 = space->m_p_piece_8;
            while ( !*p_piece3 || p_piece != *p_piece3 )
            {
              ++v8;
              ++p_piece3;
              if ( v8 >= piece_max )
                goto LABEL_17;
            }
            pItem->onboard_D = 0;
          }
        }
      }
LABEL_17:
      pzlPlayer2 = this;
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
// call: __thiscall
//======================================================================
bool pzlPlayer::appendExtraPiece(pzlPlayer *this, cItem *pItem)
{
  int v3;
  uint16_t item_id;
  pieceData *p_piece;
  int v6;
  itemPiece *i;
  double center_y;

  if ( !pItem )
    return 0;
  v3 = 0;
  if ( piece_info[0].item_id_0 != pItem->id_0 )
  {
    item_id = piece_info[0].item_id_0;
    while ( item_id != 0xFFFF )
    {
      item_id = piece_info[++v3].item_id_0;
      if ( item_id == pItem->id_0 )
        goto LABEL_7;
    }
    return 0;
  }
LABEL_7:
  p_piece = &piece_info[v3].piece_4;
  if ( !p_piece )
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
  i->m_p_data_4 = p_piece;
  i->m_center_x_C = p_piece->center_x_4;
  center_y = p_piece->center_y_8;
  i->pItem = pItem;
  i->m_center_y_10 = center_y;
  *(uint16_t *)&i->m_orientation_20 = 0;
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
// call: __thiscall
//======================================================================
void pzlPlayer::inHandExtraPiece(pzlPlayer *this)
{
  this->m_extra_14->m_place_21 = 2;
  this->m_inhand_10 = this->m_extra_14;
}

//======================================================================
// pzlPlayer::giveupExtraPiece
// FO: 0x00288B90 | RVA: 0x00289790 | VA: 0x00689790 | address: VERIFIED
// 1.1.0 FO: 0x00288E10 | RVA: 0x00289A10 | VA: 0x00689A10 | code: same
// called by: PieceCombine::move, PieceCommand::move
// call: __thiscall
//======================================================================
void pzlPlayer::giveupExtraPiece(pzlPlayer *this)
{
  this->m_extra_14 = 0;
}

//======================================================================
// pzlPlayer::saveCursor
// FO: 0x00288BA0 | RVA: 0x002897A0 | VA: 0x006897A0 | address: VERIFIED
// 1.1.0 FO: 0x00288E20 | RVA: 0x00289A20 | VA: 0x00689A20 | code: same
// called by: PieceCommand::move
// call: __thiscall
//======================================================================
void pzlPlayer::saveCursor(pzlPlayer *this)
{
  pzlBoard *p_active_board;

  p_active_board = this->m_p_active_board_30;
  this->m_board_sav_28 = p_active_board;
  this->m_cur_x_sav_2C = p_active_board->m_cur_x_3C;
  this->m_cur_y_sav_2D = p_active_board->m_cur_y_3D;
}

//======================================================================
// pzlPlayer::loadCursor
// FO: 0x00288BC0 | RVA: 0x002897C0 | VA: 0x006897C0 | address: VERIFIED
// 1.1.0 FO: 0x00288E40 | RVA: 0x00289A40 | VA: 0x00689A40 | code: same
// called by: PieceCombine::move
// call: __thiscall
//======================================================================
void pzlPlayer::loadCursor(pzlPlayer *this)
{
  pzlBoard *board_sav;
  int8_t cur_x_sav;

  board_sav = this->m_board_sav_28;
  cur_x_sav = this->m_cur_x_sav_2C;
  this->m_p_active_board_30 = board_sav;
  board_sav->m_cur_x_3C = cur_x_sav;
  this->m_p_active_board_30->m_cur_y_3D = this->m_cur_y_sav_2D;
}

//======================================================================
// pzlPlayer::salvCursor
// FO: 0x00288BE0 | RVA: 0x002897E0 | VA: 0x006897E0 | address: VERIFIED
// 1.1.0 FO: 0x00288E60 | RVA: 0x00289A60 | VA: 0x00689A60 | code: same
// called by: PieceCommand::move
// call: __thiscall
//======================================================================
void pzlPlayer::salvCursor(pzlPlayer *this)
{
  pzlBoard *board;

  if ( this->m_space_4 == this->m_p_active_board_30 )
  {
    board = this->m_board_0;
    this->m_p_active_board_30 = this->m_board_0;
    board->m_cur_x_3C = 0;
    this->m_p_active_board_30->m_cur_y_3D = 0;
  }
}

//======================================================================
// pzlPlayer::switchBoard
// FO: 0x00288C00 | RVA: 0x00289800 | VA: 0x00689800 | address: VERIFIED
// 1.1.0 FO: 0x00288E80 | RVA: 0x00289A80 | VA: 0x00689A80 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void pzlPlayer::switchBoard(pzlPlayer *this)
{
  pzlBoard *p_active_board;

  p_active_board = this->m_p_active_board_30;
  if ( p_active_board == this->m_board_0 )
  {
    this->m_p_active_board_30 = this->m_space_4;
  }
  else if ( p_active_board == this->m_space_4 )
  {
    this->m_p_active_board_30 = this->m_board_0;
  }
}

//======================================================================
// pzlPiece::orientation
// FO: 0x00288C20 | RVA: 0x00289820 | VA: 0x00689820 | address: VERIFIED
// 1.1.0 FO: 0x00288EA0 | RVA: 0x00289AA0 | VA: 0x00689AA0 | code: same
// called by: BuyItemNum::move, PutInCase, SsPzzlMain::init, pzlPlayer::init, pzlPlayer::relPiece, pzlPlayer::relPiece_0
// call: __thiscall
//======================================================================
void pzlPiece::orientation(pzlPiece *this, int8_t orientation_no)
{
  pieceData *p_data;
  int8_t v3;
  int orientation_no2;
  bool flag;
  int v6;
  char v7;
  int v8;
  bool flag2;
  float orientation_noa;
  float orientation_nob;

  p_data = this->m_p_data_4;
  this->m_center_x_C = p_data->center_x_4;
  this->m_center_y_10 = p_data->center_y_8;
  this->m_orientation_20 = 0;
  if ( orientation_no >= 4 )
  {
    pzlPiece::mirror(this, MIRROR_LR);
    if ( orientation_no - 4 > 0 )
    {
      v7 = *(uint8_t *)(v6 + 0x20);
      v8 = orientation_no - 4;
      do
      {
        switch ( v7 )
        {
          case 0:
          case 1:
          case 2:
          case 3:
            flag2 = ++v7 <= 3;
            goto LABEL_16;
          case 4:
          case 5:
          case 6:
          case 7:
            flag2 = ++v7 <= 7;
LABEL_16:
            if ( !flag2 )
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
      *(uint8_t *)(v6 + 0x20) = v7;
    }
  }
  else if ( orientation_no > 0 )
  {
    v3 = 0;
    orientation_no2 = orientation_no;
    do
    {
      switch ( v3 )
      {
        case 0:
        case 1:
        case 2:
        case 3:
          flag = ++v3 <= 3;
          goto LABEL_7;
        case 4:
        case 5:
        case 6:
        case 7:
          flag = ++v3 <= 7;
LABEL_7:
          if ( !flag )
            v3 -= 4;
          break;
        default:
          break;
      }
      --orientation_no2;
      orientation_noa = this->m_center_x_C;
      this->m_center_x_C = this->m_center_y_10 * -1.0;
      this->m_center_y_10 = orientation_noa;
    }
    while ( orientation_no2 );
    this->m_orientation_20 = v3;
  }
}
// 289B2C: variable 'v6' is possibly undefined

//======================================================================
// pzlBoard::init
// FO: 0x00288D60 | RVA: 0x00289960 | VA: 0x00689960 | address: VERIFIED
// 1.1.0 FO: 0x00288FE0 | RVA: 0x00289BE0 | VA: 0x00689BE0 | code: same
// called by: pzlPlayer::init
// call: __thiscall
//======================================================================
bool pzlBoard::init(pzlBoard *this, uint8_t w, uint8_t h, uint8_t piece_max)
{
  uint8_t *memAllocRet;
  pzlPiece **memAllocRet2;
  int v8;

  memAllocRet = (uint8_t *)mem_alloc(h * w, 0, 0, 1, 0xDu);
  this->m_cell_0 = memAllocRet;
  if ( memAllocRet )
  {
    this->m_size_x_4 = w;
    this->m_size_y_5 = h;
    pzlBoard::clearState(this, CELL_BUSY|CELL_NONE|CELL_WALL_LR|CELL_WALL_UD|CELL_WALL|CELL_CHCK|0xC);
    memAllocRet2 = (pzlPiece **)mem_alloc(4 * piece_max, 0, 0, 1, 0xDu);
    this->m_p_piece_8 = memAllocRet2;
    if ( memAllocRet2 )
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
    *(uint16_t *)&this->m_size_x_4 = 0;
    return 0;
  }
}

//======================================================================
// pzlBoard::ckInsideWall
// FO: 0x00288E40 | RVA: 0x00289A40 | VA: 0x00689A40 | address: VERIFIED
// 1.1.0 FO: 0x002890C0 | RVA: 0x00289CC0 | VA: 0x00689CC0 | code: same
// called by: pzlPlayer::movePiece
// call: __thiscall
//======================================================================
bool pzlBoard::ckInsideWall(pzlBoard *this, pzlPiece *p_piece)
{
  pzlPiece *pzlPiece2;
  pieceData *p_data;
  int8_t size_x;
  int8_t size_y;
  int v7;
  int v8;
  char v9;
  int8_t size_x2;
  int8_t v11;
  uint8_t cell;
  uint8_t cell2;
  bool flag;
  int v16;
  int v17;
  int v18;
  int8_t x[4];
  char v20;
  char v21;
  char size_x3;
  char size_y2;

  pzlPiece2 = p_piece;
  this->m_wall_miss_flag_3E = 0;
  p_data = p_piece->m_p_data_4;
  if ( p_data )
  {
    switch ( p_piece->m_orientation_20 )
    {
      case 0:
      case 6:
        size_x = p_data->size_x_0;
        break;
      case 1:
      case 5:
        size_x = -p_data->size_y_1;
        break;
      case 2:
      case 4:
        size_x = -p_data->size_x_0;
        break;
      case 3:
      case 7:
        size_x = p_data->size_y_1;
        break;
      default:
        size_x = 0;
        break;
    }
    size_x3 = size_x;
  }
  else
  {
    size_x3 = 0;
  }
  if ( p_data )
  {
    switch ( p_piece->m_orientation_20 )
    {
      case 0:
      case 4:
        size_y = p_data->size_y_1;
        break;
      case 1:
      case 7:
        size_y = p_data->size_x_0;
        break;
      case 2:
      case 6:
        size_y = -p_data->size_y_1;
        break;
      case 3:
      case 5:
        size_y = -p_data->size_x_0;
        break;
      default:
        size_y = 0;
        break;
    }
    size_y2 = size_y;
  }
  else
  {
    size_y2 = 0;
  }
  v21 = (int)(p_piece->m_pos_x_14 - p_piece->m_center_x_C);
  v20 = (int)(p_piece->m_pos_y_18 - p_piece->m_center_y_10);
  v7 = size_x3;
  this->m_wall_miss_flag_3E = 0;
  *(uint32_t *)x = 0;
  if ( !size_x3 )
    return 1;
  while ( 1 )
  {
    v8 = 0;
    v18 = 0;
    if ( size_y2 )
      break;
LABEL_60:
    if ( size_x3 <= 0 )
      --*(uint32_t *)x;
    else
      ++*(uint32_t *)x;
    if ( *(uint32_t *)x == v7 )
      return 1;
  }
  while ( !pzlPiece::shape(pzlPiece2, x[0], v8) )
  {
LABEL_55:
    if ( size_y2 <= 0 )
      --v8;
    else
      ++v8;
    v18 = v8;
    if ( v8 == size_y2 )
    {
      v7 = size_x3;
      goto LABEL_60;
    }
  }
  v9 = v21 + x[0];
  size_x2 = this->m_size_x_4;
  v11 = v20 + v8;
  if ( (char)(v21 + x[0]) < size_x2 && v9 >= 0 && v11 < this->m_size_y_5 && v11 >= 0 )
  {
    cell = this->m_cell_0[v9 + size_x2 * v11];
    pzlPiece2 = p_piece;
    goto LABEL_37;
  }
  if ( v9 != (char)0xFF && v9 != size_x2 )
    goto LABEL_32;
  if ( v11 >= (char)0xFFFFFFFF )
  {
    if ( v11 <= this->m_size_y_5 )
    {
      cell = 0x43;
      goto LABEL_37;
    }
LABEL_32:
    if ( v11 == (int8_t)0xFF )
      goto LABEL_34;
  }
  if ( v11 != this->m_size_y_5 )
  {
LABEL_36:
    cell = 3;
    goto LABEL_37;
  }
LABEL_34:
  if ( v9 < (char)0xFFFFFFFF )
    goto LABEL_36;
  cell = 0x43;
  if ( v9 > size_x2 )
    goto LABEL_36;
LABEL_37:
  if ( (cell & 2) == 0 )
  {
LABEL_54:
    v8 = v18;
    goto LABEL_55;
  }
  if ( v9 < size_x2 && v9 >= 0 && v11 < this->m_size_y_5 && v11 >= 0 )
  {
    cell2 = this->m_cell_0[v9 + size_x2 * v11];
    goto LABEL_53;
  }
  if ( v9 != (char)0xFF && v9 != size_x2 )
    goto LABEL_48;
  if ( v11 >= (char)0xFFFFFFFF )
  {
    if ( v11 <= this->m_size_y_5 )
    {
      cell2 = 0x43;
      goto LABEL_53;
    }
LABEL_48:
    if ( v11 == (int8_t)0xFF )
      goto LABEL_50;
  }
  if ( v11 != this->m_size_y_5 )
  {
LABEL_52:
    cell2 = 3;
    goto LABEL_53;
  }
LABEL_50:
  if ( v9 < (char)0xFFFFFFFF )
    goto LABEL_52;
  flag = v9 <= size_x2;
  cell2 = 0x43;
  if ( !flag )
    goto LABEL_52;
LABEL_53:
  if ( (cell2 & 0x40) != 0 )
    goto LABEL_54;
  v16 = *(uint32_t *)x + v21;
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
// call: __thiscall
//======================================================================
bool pzlBoard::outPiece(pzlBoard *this, pzlPiece *p_piece)
{
  pzlPiece *pzlPiece2;
  pieceData *p_data;
  int8_t size_x;
  int8_t size_y;
  int v7;
  int v8;
  char v9;
  int8_t size_x2;
  int8_t v11;
  uint8_t cell;
  bool flag;
  int v14;
  int v15;
  int8_t x[4];
  char v18;
  char v19;
  char v20;
  char v21;
  char v22;
  char v23;
  char size_x3;
  char size_y2;

  pzlPiece2 = p_piece;
  this->m_out_miss_flag_3F = 0;
  p_data = p_piece->m_p_data_4;
  v21 = 1;
  v20 = 1;
  v19 = 1;
  v18 = 1;
  if ( p_data )
  {
    switch ( p_piece->m_orientation_20 )
    {
      case 0:
      case 6:
        size_x = p_data->size_x_0;
        break;
      case 1:
      case 5:
        size_x = -p_data->size_y_1;
        break;
      case 2:
      case 4:
        size_x = -p_data->size_x_0;
        break;
      case 3:
      case 7:
        size_x = p_data->size_y_1;
        break;
      default:
        size_x = 0;
        break;
    }
    size_x3 = size_x;
  }
  else
  {
    size_x3 = 0;
  }
  if ( p_data )
  {
    switch ( p_piece->m_orientation_20 )
    {
      case 0:
      case 4:
        size_y = p_data->size_y_1;
        break;
      case 1:
      case 7:
        size_y = p_data->size_x_0;
        break;
      case 2:
      case 6:
        size_y = -p_data->size_y_1;
        break;
      case 3:
      case 5:
        size_y = -p_data->size_x_0;
        break;
      default:
        size_y = 0;
        break;
    }
    size_y2 = size_y;
  }
  else
  {
    size_y2 = 0;
  }
  v23 = (int)(p_piece->m_pos_x_14 - p_piece->m_center_x_C);
  v22 = (int)(p_piece->m_pos_y_18 - p_piece->m_center_y_10);
  v7 = size_x3;
  *(uint32_t *)x = 0;
  if ( !size_x3 )
    goto LABEL_56;
  do
  {
    v8 = 0;
    if ( size_y2 )
    {
      while ( 1 )
      {
        if ( !pzlPiece::shape(pzlPiece2, x[0], v8) )
          goto LABEL_46;
        v9 = v23 + x[0];
        size_x2 = this->m_size_x_4;
        v11 = v22 + v8;
        if ( (char)(v23 + x[0]) >= size_x2 || v9 < 0 || v11 >= this->m_size_y_5 || v11 < 0 )
        {
          if ( v9 != (char)0xFF && v9 != size_x2 )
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
                flag = v9 <= size_x2;
                cell = 0x43;
                if ( flag )
                  goto LABEL_37;
              }
            }
            cell = 3;
            goto LABEL_37;
          }
          cell = 0x43;
        }
        else
        {
          cell = this->m_cell_0[v9 + v11 * size_x2];
          pzlPiece2 = p_piece;
        }
LABEL_37:
        if ( (cell & 2) == 0 )
          return 0;
        v14 = *(uint32_t *)x + v23;
        if ( v14 >= 0 )
          v21 = 0;
        if ( v14 <= size_x2 - 1 )
          v20 = 0;
        v15 = v8 + v22;
        if ( v15 >= 0 )
          v19 = 0;
        if ( v15 <= this->m_size_y_5 - 1 )
          v18 = 0;
LABEL_46:
        if ( size_y2 <= 0 )
          --v8;
        else
          ++v8;
        if ( v8 == size_y2 )
        {
          v7 = size_x3;
          break;
        }
      }
    }
    if ( size_x3 <= 0 )
      --*(uint32_t *)x;
    else
      ++*(uint32_t *)x;
  }
  while ( *(uint32_t *)x != v7 );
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
// call: __thiscall
//======================================================================
bool pzlBoard::putPiece(pzlBoard *this, pzlPiece *p_piece)
{
  pzlPiece *pzlPiece2;
  pieceData *p_data;
  int8_t size_x;
  int8_t size_y;
  int v7;
  char v8;
  int8_t size_x2;
  int8_t v10;
  uint8_t cell;
  bool flag;
  int v13;
  pzlPiece **i;
  int v16;
  int v17;
  char v18;
  int8_t size_x3;
  int8_t v20;
  uint8_t cell2;
  bool flag2;
  uint8_t *p_cell;
  int v24;
  int8_t x[4];
  int8_t xa[4];
  char v27;
  char v28;
  char size_x4;
  char size_y2;

  pzlPiece2 = p_piece;
  pzlPiece::snap(p_piece);
  p_data = p_piece->m_p_data_4;
  if ( p_data )
  {
    switch ( p_piece->m_orientation_20 )
    {
      case 0:
      case 6:
        size_x = p_data->size_x_0;
        break;
      case 1:
      case 5:
        size_x = -p_data->size_y_1;
        break;
      case 2:
      case 4:
        size_x = -p_data->size_x_0;
        break;
      case 3:
      case 7:
        size_x = p_data->size_y_1;
        break;
      default:
        size_x = 0;
        break;
    }
    size_x4 = size_x;
  }
  else
  {
    size_x4 = 0;
  }
  if ( p_data )
  {
    switch ( p_piece->m_orientation_20 )
    {
      case 0:
      case 4:
        size_y = p_data->size_y_1;
        break;
      case 1:
      case 7:
        size_y = p_data->size_x_0;
        break;
      case 2:
      case 6:
        size_y = -p_data->size_y_1;
        break;
      case 3:
      case 5:
        size_y = -p_data->size_x_0;
        break;
      default:
        size_y = 0;
        break;
    }
    size_y2 = size_y;
  }
  else
  {
    size_y2 = 0;
  }
  v27 = (int)(p_piece->m_pos_x_14 - p_piece->m_center_x_C);
  v28 = (int)(p_piece->m_pos_y_18 - p_piece->m_center_y_10);
  *(uint32_t *)x = 0;
  if ( size_x4 )
  {
    while ( 1 )
    {
      v7 = 0;
      if ( size_y2 )
        break;
LABEL_42:
      if ( size_x4 <= 0 )
        --*(uint32_t *)x;
      else
        ++*(uint32_t *)x;
      if ( *(uint32_t *)x == size_x4 )
      {
        pzlPiece2 = p_piece;
        goto LABEL_47;
      }
    }
    while ( !pzlPiece::shape(p_piece, x[0], v7) )
    {
LABEL_38:
      if ( size_y2 <= 0 )
        --v7;
      else
        ++v7;
      if ( v7 == size_y2 )
        goto LABEL_42;
    }
    v8 = v27 + x[0];
    size_x2 = this->m_size_x_4;
    v10 = v28 + v7;
    if ( (char)(v27 + x[0]) < size_x2 && v8 >= 0 && v10 < this->m_size_y_5 && v10 >= 0 )
    {
      cell = this->m_cell_0[v8 + size_x2 * v10];
      goto LABEL_37;
    }
    if ( v8 == (char)0xFF || v8 == size_x2 )
    {
      if ( v10 < (char)0xFFFFFFFF )
        goto LABEL_33;
      if ( v10 <= this->m_size_y_5 )
      {
        cell = 0x43;
        goto LABEL_37;
      }
    }
    if ( v10 == (int8_t)0xFF )
    {
LABEL_34:
      if ( v8 >= (char)0xFFFFFFFF )
      {
        flag = v8 <= size_x2;
        cell = 0x43;
        if ( flag )
        {
LABEL_37:
          if ( (cell & 1) != 0 )
            return 0;
          goto LABEL_38;
        }
      }
LABEL_36:
      cell = 3;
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
  this->m_p_piece_8[v13] = pzlPiece2;
  *(uint32_t *)xa = 0;
  if ( size_x4 )
  {
    v16 = size_y2;
    while ( 1 )
    {
      v17 = 0;
      v24 = 0;
      if ( v16 )
        break;
LABEL_77:
      if ( size_x4 <= 0 )
        --*(uint32_t *)xa;
      else
        ++*(uint32_t *)xa;
      if ( *(uint32_t *)xa == size_x4 )
      {
        pzlPiece2 = p_piece;
        goto LABEL_82;
      }
    }
    while ( !pzlPiece::shape(p_piece, xa[0], v17) )
    {
LABEL_73:
      if ( size_y2 <= 0 )
        --v17;
      else
        ++v17;
      v24 = v17;
      if ( v17 == v16 )
        goto LABEL_77;
    }
    v18 = v27 + xa[0];
    size_x3 = this->m_size_x_4;
    v20 = v28 + v17;
    if ( (char)(v27 + xa[0]) < size_x3 && v18 >= 0 && v20 < this->m_size_y_5 && v20 >= 0 )
    {
      cell2 = this->m_cell_0[v18 + size_x3 * v20];
      v16 = size_y2;
      goto LABEL_71;
    }
    if ( v18 == (char)0xFF || v18 == size_x3 )
    {
      if ( v20 < (char)0xFFFFFFFF )
        goto LABEL_67;
      if ( v20 <= this->m_size_y_5 )
      {
        cell2 = 0x43;
        goto LABEL_71;
      }
    }
    if ( v20 == (int8_t)0xFF )
    {
LABEL_68:
      if ( v18 >= (char)0xFFFFFFFF )
      {
        cell2 = 0x43;
        if ( v18 <= size_x3 )
        {
LABEL_71:
          flag2 = (cell2 & 1) == 0;
          v17 = v24;
          if ( flag2 )
          {
            p_cell = &this->m_cell_0[size_x3 * v20 + v18];
            *p_cell |= 1u;
          }
          goto LABEL_73;
        }
      }
LABEL_70:
      cell2 = 3;
      goto LABEL_71;
    }
LABEL_67:
    if ( v20 != this->m_size_y_5 )
      goto LABEL_70;
    goto LABEL_68;
  }
LABEL_82:
  pzlPiece2->m_place_21 = 1;
  return 1;
}

//======================================================================
// pzlBoard::getPiece
// FO: 0x002897E0 | RVA: 0x0028A3E0 | VA: 0x0068A3E0 | address: VERIFIED
// 1.1.0 FO: 0x00289A60 | RVA: 0x0028A660 | VA: 0x0068A660 | code: same
// called by: drawCursor, pzlBoard::lapPiece, pzlBoard::rmPiece_0, pzlPlayer::getPiece, pzlPlayer::ptrPiece, pzlPlayer::selPiece
// call: __thiscall
//======================================================================
pzlPiece *pzlBoard::getPiece(pzlBoard *this, int8_t x, int8_t y)
{
  int v3;
  pzlPiece **p_piece;
  pzlPiece *pzlPiece2;
  pzlPiece *pzlPiece3;

  v3 = 0;
  pzlPiece3 = 0;
  if ( x < 0 || y < 0 || x >= this->m_size_x_4 || y >= this->m_size_y_5 || (pzlBoard::cellState(this, x, y) & 1) == 0 )
    return 0;
  if ( this->m_piece_max_6 )
  {
    while ( 1 )
    {
      p_piece = this->m_p_piece_8;
      if ( p_piece[v3] )
      {
        pzlPiece2 = p_piece[v3];
        if ( pzlPiece::shape(
               pzlPiece2,
               x - (int)(pzlPiece2->m_pos_x_14 - pzlPiece2->m_center_x_C),
               y - (int)(pzlPiece2->m_pos_y_18 - pzlPiece2->m_center_y_10)) )
        {
          break;
        }
      }
      if ( ++v3 >= this->m_piece_max_6 )
        return 0;
    }
    return this->m_p_piece_8[v3];
  }
  return pzlPiece3;
}

//======================================================================
// pzlBoard::rmPiece
// FO: 0x002898E0 | RVA: 0x0028A4E0 | VA: 0x0068A4E0 | address: VERIFIED
// 1.1.0 FO: 0x00289B60 | RVA: 0x0028A760 | VA: 0x0068A760 | code: same
// called by: BuyConfirm::move, pzlBoard::rmPiece_0, pzlPlayer::chgPiece, pzlPlayer::getPiece, pzlPlayer::rehash, pzlPlayer::removeExtraPiece
// call: __thiscall
//======================================================================
bool pzlBoard::rmPiece(pzlBoard *this, pzlPiece *p_piece)
{
  pieceData *p_data;
  int8_t size_x;
  int8_t size_y;
  int v7;
  int v8;
  int v9;
  int piece_max;
  int v11;
  pzlPiece **p_piece2;
  pzlPiece **i;
  int x;
  char v16;
  char v17;
  char size_x2;
  char a2_3;

  v16 = (int)(p_piece->m_pos_x_14 - p_piece->m_center_x_C);
  v17 = (int)(p_piece->m_pos_y_18 - p_piece->m_center_y_10);
  p_data = p_piece->m_p_data_4;
  if ( p_data )
  {
    switch ( p_piece->m_orientation_20 )
    {
      case 0:
      case 6:
        size_x = p_data->size_x_0;
        break;
      case 1:
      case 5:
        size_x = -p_data->size_y_1;
        break;
      case 2:
      case 4:
        size_x = -p_data->size_x_0;
        break;
      case 3:
      case 7:
        size_x = p_data->size_y_1;
        break;
      default:
        size_x = 0;
        break;
    }
    size_x2 = size_x;
  }
  else
  {
    size_x2 = 0;
  }
  if ( p_data )
  {
    switch ( p_piece->m_orientation_20 )
    {
      case 0:
      case 4:
        size_y = p_data->size_y_1;
        break;
      case 1:
      case 7:
        size_y = p_data->size_x_0;
        break;
      case 2:
      case 6:
        size_y = -p_data->size_y_1;
        break;
      case 3:
      case 5:
        size_y = -p_data->size_x_0;
        break;
      default:
        size_y = 0;
        break;
    }
    a2_3 = size_y;
  }
  else
  {
    a2_3 = 0;
  }
  v7 = size_x2;
  x = 0;
  if ( size_x2 )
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
        v7 = size_x2;
      }
      if ( size_x2 <= 0 )
        --x;
      else
        ++x;
    }
    while ( x != v7 );
  }
  piece_max = this->m_piece_max_6;
  v11 = 0;
  if ( this->m_piece_max_6 )
  {
    p_piece2 = this->m_p_piece_8;
    for ( i = p_piece2; p_piece != *i; ++i )
    {
      if ( ++v11 >= piece_max )
      {
        p_piece->m_place_21 = 0;
        return 1;
      }
    }
    p_piece2[v11] = 0;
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
// call: __thiscall
//======================================================================
pzlPiece *pzlBoard::rmPiece_0(pzlBoard *this, int8_t x, int8_t y)
{
  pzlPiece *result;
  pzlPiece *pzlPiece2;

  result = pzlBoard::getPiece(this, x, y);
  pzlPiece2 = result;
  if ( result )
  {
    pzlBoard::rmPiece(this, result);
    return pzlPiece2;
  }
  return result;
}

//======================================================================
// pzlPlayer::init
// FO: 0x00289B30 | RVA: 0x0028A730 | VA: 0x0068A730 | address: VERIFIED
// 1.1.0 FO: 0x00289DB0 | RVA: 0x0028A9B0 | VA: 0x0068A9B0 | code: same
// called by: CaseChange::move, PutInCase, SsPzzlMain::init, SsShopMain::init
// call: __thiscall
//======================================================================
bool pzlPlayer::init(pzlPlayer *this, uint32_t size)
{
  char v2;
  pzlBoard *pzlBoard2;
  pzlBoard *pzlBoard3;
  pzlBoard *pzlBoard4;
  pzlBoard *pzlBoard5;
  pzlBoard *pzlBoard6;
  pzlBoard *pzlBoard7;
  pzlBoard *board;
  pzlPiece **p_piece;
  itemPiece *itemPiece2;
  char v14;
  int v15;
  int v16;
  int v17;
  cItem *item;
  char *v19;
  ITEM_ID id2;
  itemPiece *p_piece2;
  int v22;
  uint16_t item_id;
  pieceData *p_piece3;
  double center_y;
  int v26;
  int v27;
  int v28;
  itemPiece *piece;
  uint8_t be_flag;
  itemPiece *p_piece4;
  pzlBoard *board2;
  ITEM_ID id3;
  char v34;
  uint8_t w;
  uint8_t wa[4];
  uint8_t h;
  int ha;

  v2 = pG->curPlType_4FC8 == PlayerType_Ashley;
  v34 = v2;
  switch ( size )
  {
    case 1:
      w = 0xB;
      h = 7;
      break;
    case 2:
      w = 0xC;
      h = 8;
      break;
    case 3:
      w = 0xF;
      h = 8;
      break;
    default:
      w = 0xA;
      h = 6;
      break;
  }
  pzlBoard2 = (pzlBoard *)operator new(0x40u);
  pzlBoard3 = pzlBoard2;
  if ( pzlBoard2 )
  {
    memset(pzlBoard2, 0, sizeof(pzlBoard));
    pzlBoard4 = pzlBoard3;
  }
  else
  {
    pzlBoard4 = 0;
  }
  this->m_board_0 = pzlBoard4;
  if ( !pzlBoard4 )
    return 0;
  if ( !pzlBoard::init(pzlBoard4, w, h, piece_max_879) )
  {
    operator delete(&this->m_board_0->m_cell_0);
    return 0;
  }
  pzlBoard5 = (pzlBoard *)operator new(0x40u);
  pzlBoard6 = pzlBoard5;
  if ( pzlBoard5 )
  {
    memset(pzlBoard5, 0, sizeof(pzlBoard));
    pzlBoard7 = pzlBoard6;
  }
  else
  {
    pzlBoard7 = 0;
  }
  this->m_space_4 = pzlBoard7;
  if ( pzlBoard7 )
  {
    if ( pzlBoard::init(pzlBoard7, space_w_880, space_h_881, piece_max_879) )
    {
      itemPiece2 = (itemPiece *)__builtin_vec_new(
                           (0x2C * (uint64_t)(uint8_t)piece_max_879) >> 0x20 != 0
                         ? 0xFFFFFFFF
                         : 0x2C * (uint8_t)piece_max_879);
      this->m_piece_8 = itemPiece2;
      if ( itemPiece2 )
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
        *(uint32_t *)wa = 0;
        if ( ItemMgr.m_array_num_1C > 0 )
        {
          ha = 0;
          while ( 1 )
          {
            item = cItemMgr::at(&ItemMgr, v17);
            v19 = (char *)item;
            if ( (item->be_flag_4 & 1) != 0 && item->chr_5 == v2 )
            {
              id2 = item->id_0;
              p_piece2 = &this->m_piece_8[ha];
              v22 = 0;
              id3 = id2;
              if ( piece_info[0].item_id_0 == id2 )
              {
LABEL_40:
                p_piece3 = &piece_info[v22].piece_4;
                if ( p_piece3 )
                {
                  p_piece2->be_flag_0 |= 1u;
                  p_piece2->m_p_data_4 = p_piece3;
                  p_piece2->m_center_x_C = p_piece3->center_x_4;
                  center_y = p_piece3->center_y_8;
                  *(uint16_t *)&p_piece2->m_orientation_20 = 0;
                  p_piece2->m_center_y_10 = center_y;
                  p_piece2->m_pos_x_14 = (double)v19[0xA] * 0.5;
                  p_piece2->m_pos_y_18 = 0.5 * (double)v19[0xB];
                  pzlPiece::orientation(p_piece2, v19[0xC]);
                  ++ha;
                  *(uint32_t *)(v26 + 0x24) = v19;
                }
              }
              else
              {
                item_id = piece_info[0].item_id_0;
                while ( item_id != 0xFFFF )
                {
                  item_id = piece_info[++v22].item_id_0;
                  if ( item_id == id3 )
                    goto LABEL_40;
                }
              }
            }
            v17 = *(uint32_t *)wa + 1;
            *(uint32_t *)wa = v17;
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
            piece = this->m_piece_8;
            be_flag = piece[v28].be_flag_0;
            p_piece4 = &piece[v28];
            if ( (be_flag & 1) != 0 )
            {
              if ( p_piece4->pItem->onboard_D )
                board2 = this->m_board_0;
              else
                board2 = this->m_space_4;
              pzlBoard::putPiece(board2, p_piece4);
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
    board = this->m_board_0;
    if ( this->m_board_0->m_cell_0 )
      Mem_free(this->m_board_0->m_cell_0);
    p_piece = board->m_p_piece_8;
    if ( p_piece )
      Mem_free(p_piece);
    operator delete(&this->m_board_0->m_cell_0);
    return 0;
  }
}
// 28AC53: variable 'v26' is possibly undefined

//======================================================================
// pzlPlayer::removeExtraPiece
// FO: 0x00289F00 | RVA: 0x0028AB00 | VA: 0x0068AB00 | address: VERIFIED
// 1.1.0 FO: 0x0028A180 | RVA: 0x0028AD80 | VA: 0x0068AD80 | code: same
// called by: BuyConfirm::move, SsPzzlMain::quit, deleteExtraPiece
// call: __thiscall
//======================================================================
bool pzlPlayer::removeExtraPiece(pzlPlayer *this)
{
  pzlPiece *extra;
  int piece_max;
  int v4;
  pzlPiece **p_piece;
  pzlBoard *space;
  int piece_max2;
  int v8;
  pzlPiece **i;
  pzlBoard *board;

  extra = this->m_extra_14;
  if ( (extra->m_place_21 & 1) != 0 )
  {
    piece_max = this->m_board_0->m_piece_max_6;
    v4 = 0;
    if ( this->m_board_0->m_piece_max_6 )
    {
      p_piece = this->m_board_0->m_p_piece_8;
      while ( !*p_piece || extra != *p_piece )
      {
        ++v4;
        ++p_piece;
        if ( v4 >= piece_max )
          goto LABEL_7;
      }
      board = this->m_board_0;
    }
    else
    {
LABEL_7:
      space = this->m_space_4;
      piece_max2 = space->m_piece_max_6;
      v8 = 0;
      if ( !space->m_piece_max_6 )
        return 0;
      for ( i = space->m_p_piece_8; !*i || extra != *i; ++i )
      {
        if ( ++v8 >= piece_max2 )
          return 0;
      }
      board = this->m_space_4;
    }
    if ( !pzlBoard::rmPiece(board, extra) )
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
// call: __thiscall
//======================================================================
int pzlPlayer::selPiece(pzlPlayer *this, pzlBoard *p_board, uint32_t loop_flag)
{
  int v3;
  HI_KEY_BTN v4;
  pzlPiece *Piece;
  int cur_x;
  pzlPiece *pzlPiece2;
  int8_t cur_y;
  pzlPiece *pzlPiece3;
  char v12;
  pzlPiece *pzlPiece4;
  bool flag;
  int v15;
  int8_t cur_y2;
  int cur_y3;
  int8_t cur_y4;
  int v20;
  char v21;
  int8_t p_board_3;
  char p_board_3a;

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
  cur_y4 = p_board->m_cur_y_3D;
  p_board_3 = p_board->m_cur_x_3C;
  Piece = pzlBoard::getPiece(p_board, p_board_3, cur_y4);
  LOBYTE(cur_x) = v21 + p_board_3;
  p_board->m_cur_x_3C = v21 + p_board_3;
  if ( Piece )
  {
    while ( 1 )
    {
      pzlPiece2 = pzlBoard::getPiece(p_board, p_board->m_cur_x_3C, p_board->m_cur_y_3D);
      if ( !pzlPiece2 )
        break;
      if ( *(uint32_t *)&pzlPiece2[1].be_flag_0 != *(uint32_t *)&Piece[1].be_flag_0 )
        goto LABEL_25;
      p_board->m_cur_x_3C += v21;
    }
    cur_x = (uint8_t)p_board->m_cur_x_3C;
    if ( (cur_x & 0x80u) == 0 )
    {
      if ( (char)cur_x <= p_board->m_size_x_4 - 1 )
        goto LABEL_25;
      goto LABEL_22;
    }
  }
  else if ( (cur_x & 0x80u) == 0 )
  {
    if ( (char)cur_x <= p_board->m_size_x_4 - 1 )
      goto LABEL_25;
    goto LABEL_22;
  }
  v20 = 3;
LABEL_22:
  if ( (char)cur_x > p_board->m_size_x_4 - 1 )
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
  cur_y = p_board->m_cur_y_3D;
  pzlPiece3 = pzlBoard::getPiece(p_board, p_board->m_cur_x_3C, cur_y);
  v12 = p_board_3a + cur_y;
  p_board->m_cur_y_3D = p_board_3a + cur_y;
  if ( pzlPiece3 )
  {
    while ( 1 )
    {
      pzlPiece4 = pzlBoard::getPiece(p_board, p_board->m_cur_x_3C, p_board->m_cur_y_3D);
      if ( !pzlPiece4 )
        break;
      if ( *(uint32_t *)&pzlPiece4[1].be_flag_0 != *(uint32_t *)&pzlPiece3[1].be_flag_0 )
        return v20;
      p_board->m_cur_y_3D += p_board_3a;
    }
    cur_y3 = (uint8_t)p_board->m_cur_y_3D;
    if ( (cur_y3 & 0x80u) != 0 )
      goto LABEL_37;
    flag = (char)cur_y3 <= p_board->m_size_y_5 - 1;
  }
  else
  {
    if ( v12 < 0 )
      goto LABEL_37;
    flag = v12 <= p_board->m_size_y_5 - 1;
  }
  if ( flag )
    return v20;
LABEL_37:
  v15 = 0;
  if ( !loop_flag || KeyTrgCheck(KEY_D|KEY_U) )
  {
    cur_y2 = p_board->m_cur_y_3D;
    if ( cur_y2 < 0 )
      v15 = 1;
    if ( cur_y2 > p_board->m_size_y_5 - 1 )
      v15 = 2;
  }
  p_board->m_cur_y_3D = cur_y;
  return v15;
}
// 28AF4F: conditional instruction was optimized away because al.1>=0

//======================================================================
// pzlPlayer::ptrPiece
// FO: 0x0028A290 | RVA: 0x0028AE90 | VA: 0x0068AE90 | address: VERIFIED
// 1.1.0 FO: 0x0028A510 | RVA: 0x0028B110 | VA: 0x0068B110 | code: same
// called by: PieceCombine::move, PieceSelect::move, SsPzzlMain::move, pieceModelInit, pzzlCursorDisp, wrap_pzlPlayer_ptrPiece_386F20
// call: __thiscall
//======================================================================
pzlPiece *pzlPlayer::ptrPiece(pzlPlayer *this, pzlBoard *p_board)
{
  return pzlBoard::getPiece(p_board, p_board->m_cur_x_3C, p_board->m_cur_y_3D);
}

//======================================================================
// pzlPlayer::getPiece
// FO: 0x0028A2B0 | RVA: 0x0028AEB0 | VA: 0x0068AEB0 | address: VERIFIED
// 1.1.0 FO: 0x0028A530 | RVA: 0x0028B130 | VA: 0x0068B130 | code: same
// called by: BuyItemNum::move, PieceSelect::move, SsPzzlMain::init, wrap_pzlPlayer_getPiece_386F30
// call: __thiscall
//======================================================================
void pzlPlayer::getPiece(pzlPlayer *this, pzlBoard *p_board)
{
  pzlPiece *Piece;
  pzlPiece *pzlPiece2;
  double pos_x;
  pzlBoard *p_active_board;

  Piece = pzlBoard::getPiece(p_board, p_board->m_cur_x_3C, p_board->m_cur_y_3D);
  pzlPiece2 = Piece;
  if ( Piece )
  {
    pzlBoard::rmPiece(p_board, Piece);
    pos_x = pzlPiece2->m_pos_x_14;
    pzlPiece2->m_place_21 = 2;
    this->m_piece_bak_pos_x_18 = pos_x;
    p_active_board = this->m_p_active_board_30;
    this->m_piece_bak_pos_y_1C = pzlPiece2->m_pos_y_18;
    this->m_piece_bak_orientation_20 = pzlPiece2->m_orientation_20;
    this->m_piece_bak_board_24 = p_active_board;
  }
  this->m_inhand_10 = pzlPiece2;
}

//======================================================================
// pzlPlayer::putPiece
// FO: 0x0028A320 | RVA: 0x0028AF20 | VA: 0x0068AF20 | address: VERIFIED
// 1.1.0 FO: 0x0028A5A0 | RVA: 0x0028B1A0 | VA: 0x0068B1A0 | code: same
// called by: BuyItemNum::move, PzzlThinking::move, SsPzzlMain::init, pzlPlayer::relPiece, pzlPlayer::relPiece_0
// call: __thiscall
//======================================================================
bool pzlPlayer::putPiece(pzlPlayer *this, pzlBoard *p_board)
{
  pzlPiece *inhand;

  inhand = this->m_inhand_10;
  if ( !inhand )
    return 0;
  if ( !pzlBoard::putPiece(p_board, inhand) )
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
// call: __thiscall
//======================================================================
bool pzlPlayer::relPiece_0(pzlPlayer *this, pzlBoard *p_board)
{
  pzlPiece *inhand;

  inhand = this->m_inhand_10;
  if ( inhand )
  {
    inhand->m_pos_x_14 = this->m_piece_bak_pos_x_18;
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
// call: __thiscall
//======================================================================
int pzlPlayer::movePiece(pzlPlayer *this)
{
  pzlPlayer *pzlPlayer2;
  pzlPiece *inhand;
  pieceData *p_data;
  int8_t size_y2;
  double v5;
  int8_t orientation;
  int8_t v7;
  bool flag;
  double v9;
  double pos_x;
  double v11;
  double pos_y;
  double v13;
  int v14;
  int v15;
  double pos_y2;
  pzlPiece *pzlPiece2;
  int v18;
  pzlPiece *pzlPiece3;
  bool flag2;
  pzlBoard *p_active_board;
  double v22;
  double v23;
  char v24;
  double v25;
  pieceData *p_data2;
  int8_t size_x2;
  double v28;
  int8_t orientation2;
  char v30;
  pzlBoard *p_active_board2;
  pieceData *p_data3;
  char v33;
  double v34;
  double v35;
  char v36;
  double v37;
  int orientation3;
  char v39;
  char v40;
  pzlPlayer *pzlPlayer3;
  double size_y3;
  char v43;
  bool flag3;
  double v45;
  double v46;
  double v47;
  char v48;
  int8_t sizeYRet;
  int v50;
  pieceData *p_data4;
  int8_t v52;
  double v53;
  double v54;
  double v55;
  double v56;
  double v57;
  int8_t v58;
  double v59;
  pieceData *p_data5;
  int8_t v61;
  bool flag4;
  double v63;
  double v64;
  double v65;
  pzlBoard *p_active_board3;
  pzlBoard *p_active_board4;
  int8_t size_x3;
  pzlBoard *p_active_board5;
  pzlBoard *p_active_board6;
  int8_t size_y4;
  float sizeYRet2;
  float sizeYRet3;
  float size_y5;
  float center_x;
  float sizeYRet4;
  float size_x4;
  float center_x2;
  float sizeXRet;
  float v81;
  float sizeXRet2;
  float v83;
  float center_y;
  float center_y2;
  float sizeYRet5;
  float v87;
  float center_y3;
  float center_y4;
  float v90;
  float v91;
  float sizeYRet6;
  float v93;
  float v94;
  float v95;
  int v96;
  float v97;
  float v98;
  float v99;
  int v100;
  float v101;
  int v102;
  float v103;
  float center_y5;
  float center_x3;
  float center_y6;
  float center_x4;
  float center_x5;
  float center_y7;
  float center_x6;
  float center_y8;
  float v112;
  float v113;
  float v114;
  int size_x5;
  int8_t wall_miss_flag;
  bool outPieceRet;
  char v119;

  pzlPlayer2 = this;
  inhand = this->m_inhand_10;
  p_data = inhand->m_p_data_4;
  v102 = 0;
  wall_miss_flag = 0;
  if ( p_data )
  {
    switch ( inhand->m_orientation_20 )
    {
      case 0:
      case 4:
        size_y2 = p_data->size_y_1;
        break;
      case 1:
      case 7:
        size_y2 = p_data->size_x_0;
        break;
      case 2:
      case 6:
        size_y2 = -p_data->size_y_1;
        break;
      case 3:
      case 5:
        size_y2 = -p_data->size_x_0;
        break;
      default:
        goto LABEL_7;
    }
  }
  else
  {
LABEL_7:
    size_y2 = 0;
  }
  size_y5 = (float)size_y2;
  v5 = size_y5;
  if ( size_y5 < 0.0 )
    v5 = -v5;
  v103 = v5;
  if ( (double)(this->m_p_active_board_30->m_size_y_5 + 2) < v103 )
  {
    orientation = inhand->m_orientation_20;
    switch ( orientation )
    {
      case 0:
      case 1:
      case 2:
      case 3:
        v7 = orientation + 1;
        flag = v7 <= 3;
        goto LABEL_14;
      case 4:
      case 5:
      case 6:
      case 7:
        v7 = orientation + 1;
        flag = v7 <= 7;
LABEL_14:
        inhand->m_orientation_20 = v7;
        if ( !flag )
          inhand->m_orientation_20 = v7 - 4;
        break;
      default:
        break;
    }
    center_x = inhand->m_center_x_C;
    inhand->m_center_x_C = inhand->m_center_y_10 * -1.0;
    inhand->m_center_y_10 = center_x;
  }
  if ( !pzlBoard::ckInsideWall(this->m_p_active_board_30, inhand) )
    wall_miss_flag = pzlPlayer2->m_p_active_board_30->m_wall_miss_flag_3E;
  if ( KeyRepCheck(KEY_L) )
  {
    center_y5 = inhand->m_pos_y_18 - inhand->m_center_y_10;
    if ( (double)(int)center_y5 != center_y5 )
      inhand->m_pos_y_18 = inhand->m_pos_y_18 - 0.5;
    center_x3 = inhand->m_pos_x_14 - inhand->m_center_x_C;
    if ( (double)(int)center_x3 == center_x3 )
      v9 = inhand->m_pos_x_14 - 1.0;
    else
      v9 = inhand->m_pos_x_14 - 0.5;
    inhand->m_pos_x_14 = v9;
    goto LABEL_39;
  }
  if ( KeyRepCheck(KEY_R) )
  {
    center_y6 = inhand->m_pos_y_18 - inhand->m_center_y_10;
    if ( (double)(int)center_y6 != center_y6 )
      inhand->m_pos_y_18 = inhand->m_pos_y_18 + 0.5;
    center_x4 = inhand->m_pos_x_14 - inhand->m_center_x_C;
    pos_x = inhand->m_pos_x_14;
    if ( (double)(int)center_x4 == center_x4 )
      v11 = pos_x + 1.0;
    else
      v11 = pos_x + 0.5;
    inhand->m_pos_x_14 = v11;
    goto LABEL_39;
  }
  if ( KeyRepCheck(KEY_U) )
  {
    center_x5 = inhand->m_pos_x_14 - inhand->m_center_x_C;
    if ( (double)(int)center_x5 != center_x5 )
      inhand->m_pos_x_14 = inhand->m_pos_x_14 - 0.5;
    center_y7 = inhand->m_pos_y_18 - inhand->m_center_y_10;
    pos_y = inhand->m_pos_y_18;
    if ( (double)(int)center_y7 == center_y7 )
      v13 = pos_y - 1.0;
    else
      v13 = pos_y - 0.5;
LABEL_38:
    inhand->m_pos_y_18 = v13;
LABEL_39:
    v102 = 1;
    goto LABEL_40;
  }
  if ( KeyRepCheck(KEY_D) )
  {
    center_x6 = inhand->m_pos_x_14 - inhand->m_center_x_C;
    if ( (double)(int)center_x6 != center_x6 )
      inhand->m_pos_x_14 = inhand->m_pos_x_14 + 0.5;
    center_y8 = inhand->m_pos_y_18 - inhand->m_center_y_10;
    pos_y2 = inhand->m_pos_y_18;
    if ( (double)(int)center_y8 == center_y8 )
      v13 = pos_y2 + 1.0;
    else
      v13 = pos_y2 + 0.5;
    goto LABEL_38;
  }
  if ( JoyButtonOnCheck_mb(1, JOY_RB) )
  {
    pzlPiece::rotate(inhand, ROTATE_P);
    sizeYRet2 = (float)pzlPiece::size_y(pzlPiece2);
    if ( (double)(pzlPlayer2->m_p_active_board_30->m_size_y_5 + 2) < fabsf(sizeYRet2) )
      pzlPiece::rotate(inhand, ROTATE_P);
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
        pzlPiece::mirror(inhand, MIRROR_UD);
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
          outPieceRet = pzlBoard::outPiece(pzlPlayer2->m_p_active_board_30, inhand);
          flag2 = !pzlBoard::ckInsideWall(pzlPlayer2->m_p_active_board_30, inhand);
          if ( !outPieceRet && !flag2 )
            goto LABEL_218;
          if ( flag2 )
          {
            p_active_board = pzlPlayer2->m_p_active_board_30;
            switch ( p_active_board->m_wall_miss_flag_3E )
            {
              case 1:
                goto LABEL_73;
              case 2:
                goto LABEL_76;
              default:
                goto LABEL_77;
            }
          }
          if ( !outPieceRet )
          {
LABEL_77:
            sizeYRet4 = (float)pzlPiece::size_y(inhand);
            v25 = sizeYRet4;
            if ( sizeYRet4 < 0.0 )
              v25 = -v25;
            v113 = v25;
            if ( 1.0 == v113 )
            {
              if ( v24 == 3 )
              {
                do
                  inhand->m_pos_y_18 = inhand->m_pos_y_18 + 1.0;
                while ( !pzlBoard::outPiece(pzlPlayer2->m_p_active_board_30, inhand) );
                inhand->m_pos_y_18 = inhand->m_pos_y_18 - 1.0;
              }
              else
              {
                do
                  inhand->m_pos_y_18 = inhand->m_pos_y_18 - 1.0;
                while ( !pzlBoard::outPiece(pzlPlayer2->m_p_active_board_30, inhand) );
                inhand->m_pos_y_18 = inhand->m_pos_y_18 + 1.0;
              }
            }
            else if ( wall_miss_flag )
            {
              if ( v24 == 3 )
              {
                do
                  inhand->m_pos_y_18 = inhand->m_pos_y_18 + 1.0;
                while ( !pzlBoard::ckInsideWall(pzlPlayer2->m_p_active_board_30, inhand) );
              }
              else
              {
                do
                  inhand->m_pos_y_18 = inhand->m_pos_y_18 - 1.0;
                while ( !pzlBoard::ckInsideWall(pzlPlayer2->m_p_active_board_30, inhand) );
              }
            }
            else if ( v24 == 3 )
            {
              do
                inhand->m_pos_y_18 = inhand->m_pos_y_18 + 1.0;
              while ( pzlBoard::ckInsideWall(pzlPlayer2->m_p_active_board_30, inhand) );
              inhand->m_pos_y_18 = inhand->m_pos_y_18 - 1.0;
            }
            else
            {
              do
                inhand->m_pos_y_18 = inhand->m_pos_y_18 - 1.0;
              while ( pzlBoard::ckInsideWall(pzlPlayer2->m_p_active_board_30, inhand) );
              inhand->m_pos_y_18 = inhand->m_pos_y_18 + 1.0;
            }
            goto LABEL_219;
          }
          p_active_board = pzlPlayer2->m_p_active_board_30;
          switch ( p_active_board->m_out_miss_flag_3F )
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
          if ( p_active_board == pzlPlayer2->m_board_0 )
          {
            pzlPlayer2->m_p_active_board_30 = pzlPlayer2->m_space_4;
            v23 = inhand->m_pos_y_18 - -2.0;
          }
          else
          {
            if ( p_active_board != pzlPlayer2->m_space_4 )
              goto LABEL_99;
            pzlPlayer2->m_p_active_board_30 = pzlPlayer2->m_board_0;
            v23 = inhand->m_pos_y_18 - 2.0;
          }
          v112 = v23;
LABEL_99:
          p_data2 = inhand->m_p_data_4;
          inhand->m_pos_y_18 = v112;
          if ( p_data2 )
          {
            switch ( inhand->m_orientation_20 )
            {
              case 0:
              case 4:
                size_x2 = p_data2->size_y_1;
                break;
              case 1:
              case 7:
                size_x2 = p_data2->size_x_0;
                break;
              case 2:
              case 6:
                size_x2 = -p_data2->size_y_1;
                break;
              case 3:
              case 5:
                size_x2 = -p_data2->size_x_0;
                break;
              default:
                goto LABEL_105;
            }
          }
          else
          {
LABEL_105:
            size_x2 = 0;
          }
          size_x4 = (float)size_x2;
          v28 = size_x4;
          if ( size_x4 < 0.0 )
            v28 = -v28;
          v114 = v28;
          if ( (double)(pzlPlayer2->m_p_active_board_30->m_size_y_5 + 2) < v114 )
          {
            orientation2 = inhand->m_orientation_20;
            switch ( orientation2 )
            {
              case 0:
              case 1:
              case 2:
              case 3:
                v30 = orientation2 - 1;
                inhand->m_orientation_20 = v30;
                if ( v30 < 0 )
                  goto LABEL_113;
                break;
              case 4:
              case 5:
              case 6:
              case 7:
                v30 = orientation2 - 1;
                inhand->m_orientation_20 = v30;
                if ( v30 < 4 )
LABEL_113:
                  inhand->m_orientation_20 = v30 + 4;
                break;
              default:
                break;
            }
            center_x2 = inhand->m_center_x_C;
            inhand->m_center_x_C = inhand->m_center_y_10;
            inhand->m_center_y_10 = center_x2 * -1.0;
            pzlPiece::snap(inhand);
            v22 = 0.0;
          }
          if ( v119 == 1 )
          {
            p_active_board2 = pzlPlayer2->m_p_active_board_30;
            p_data3 = inhand->m_p_data_4;
            size_x5 = p_active_board2->m_size_x_4;
            if ( p_data3 )
            {
              switch ( inhand->m_orientation_20 )
              {
                case 0:
                case 6:
                  v33 = p_data3->size_x_0;
                  break;
                case 1:
                case 5:
                  v33 = -p_data3->size_y_1;
                  break;
                case 2:
                case 4:
                  v33 = -p_data3->size_x_0;
                  break;
                case 3:
                case 7:
                  v33 = p_data3->size_y_1;
                  break;
                default:
                  goto LABEL_136;
              }
              if ( v33 > 0 )
              {
                sizeXRet = (float)pzlPiece::size_x(inhand);
                v34 = sizeXRet;
                if ( sizeXRet < v22 )
                  v34 = -v34;
                v81 = v34;
                v35 = 1.0;
                size_x5 -= (int)(v81 - 1.0);
                goto LABEL_137;
              }
            }
          }
          else
          {
            p_data3 = inhand->m_p_data_4;
            size_x5 = 0xFFFFFFFF;
            if ( p_data3 )
            {
              switch ( inhand->m_orientation_20 )
              {
                case 0:
                case 6:
                  v36 = p_data3->size_x_0;
                  break;
                case 1:
                case 5:
                  v36 = -p_data3->size_y_1;
                  break;
                case 2:
                case 4:
                  v36 = -p_data3->size_x_0;
                  break;
                case 3:
                case 7:
                  v36 = p_data3->size_y_1;
                  break;
                default:
                  goto LABEL_136;
              }
              if ( v36 < 0 )
              {
                sizeXRet2 = (float)pzlPiece::size_x(inhand);
                v37 = sizeXRet2;
                if ( sizeXRet2 < v22 )
                  v37 = -v37;
                v83 = v37;
                v35 = 1.0;
                size_x5 = (int)(v83 - 1.0) - 1;
LABEL_137:
                inhand->m_pos_x_14 = inhand->m_center_x_C + (double)size_x5;
                if ( p_data3 )
                {
                  orientation3 = inhand->m_orientation_20;
                  switch ( inhand->m_orientation_20 )
                  {
                    case 0:
                    case 4:
                      v39 = p_data3->size_y_1;
                      goto LABEL_144;
                    case 1:
                    case 7:
                      v39 = p_data3->size_x_0;
                      goto LABEL_144;
                    case 2:
                    case 6:
                      v40 = p_data3->size_y_1;
                      goto LABEL_143;
                    case 3:
                    case 5:
                      v40 = p_data3->size_x_0;
LABEL_143:
                      v39 = -v40;
LABEL_144:
                      if ( v39 >= 0 )
                        goto LABEL_156;
                      pzlPlayer3 = this;
                      size_y3 = (double)this->m_p_active_board_30->m_size_y_5;
                      center_y = inhand->m_pos_y_18 - inhand->m_center_y_10;
                      if ( center_y > size_y3 )
                        inhand->m_pos_y_18 = size_y3 + inhand->m_center_y_10;
                      switch ( orientation3 )
                      {
                        case 0:
                        case 4:
                          v43 = p_data3->size_y_1;
                          break;
                        case 1:
                        case 7:
                          v43 = p_data3->size_x_0;
                          break;
                        case 2:
                        case 6:
                          v43 = -p_data3->size_y_1;
                          break;
                        case 3:
                        case 5:
                          v43 = -p_data3->size_x_0;
                          break;
                        default:
                          goto LABEL_156;
                      }
                      center_y2 = inhand->m_pos_y_18 - inhand->m_center_y_10;
                      if ( center_y2 + (double)(v43 + 1) < -1.0 )
                      {
                        sizeYRet5 = (float)pzlPiece::size_y(inhand);
                        flag3 = sizeYRet5 < v22;
                        v45 = v35;
                        v46 = sizeYRet5;
                        v47 = v45;
                        if ( flag3 )
                          v46 = -v46;
                        v87 = v46;
                        inhand->m_pos_y_18 = (double)((int)(v87 - v47) - 1) + inhand->m_center_y_10;
                      }
                      break;
                    default:
                      goto LABEL_156;
                  }
                }
                else
                {
LABEL_156:
                  if ( p_data3 )
                  {
                    switch ( inhand->m_orientation_20 )
                    {
                      case 0:
                      case 4:
                        v48 = p_data3->size_y_1;
                        break;
                      case 1:
                      case 7:
                        v48 = p_data3->size_x_0;
                        break;
                      case 2:
                      case 6:
                        v48 = -p_data3->size_y_1;
                        break;
                      case 3:
                      case 5:
                        v48 = -p_data3->size_x_0;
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
                  pzlPlayer3 = this;
                  center_y3 = inhand->m_pos_y_18 - inhand->m_center_y_10;
                  if ( (double)this->m_p_active_board_30->m_size_y_5 < center_y3 + (double)(v48 - 1) )
                  {
                    sizeYRet = pzlPiece::size_y(inhand);
                    inhand->m_pos_y_18 = (double)(v50 - sizeYRet + 1) + inhand->m_center_y_10;
                  }
                  center_y4 = inhand->m_pos_y_18 - inhand->m_center_y_10;
                  if ( center_y4 < -1.0 )
                    inhand->m_pos_y_18 = inhand->m_center_y_10 - v35;
                }
                if ( pzlBoard::outPiece(pzlPlayer3->m_p_active_board_30, inhand) )
                {
                  p_data4 = inhand->m_p_data_4;
                  if ( p_data4 )
                  {
                    switch ( inhand->m_orientation_20 )
                    {
                      case 0:
                      case 6:
                        v52 = p_data4->size_x_0;
                        break;
                      case 1:
                      case 5:
                        v52 = -p_data4->size_y_1;
                        break;
                      case 2:
                      case 4:
                        v52 = -p_data4->size_x_0;
                        break;
                      case 3:
                      case 7:
                        v52 = p_data4->size_y_1;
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
                    sizeYRet6 = (float)pzlPiece::size_y(inhand);
                    v56 = sizeYRet6;
                    if ( sizeYRet6 < 0.0 )
                      v56 = -v56;
                    v93 = v56;
                    if ( 1.0 == v93 )
                    {
                      if ( v119 == 1 )
                      {
                        v57 = inhand->m_pos_x_14 - 1.0;
                      }
                      else
                      {
                        if ( v119 != 2 )
                          goto LABEL_186;
                        v57 = inhand->m_pos_x_14 + 1.0;
                      }
                      inhand->m_pos_x_14 = v57;
                    }
                  }
LABEL_186:
                  if ( p_data4 )
                  {
                    switch ( inhand->m_orientation_20 )
                    {
                      case 0:
                      case 4:
                        v58 = p_data4->size_y_1;
                        break;
                      case 1:
                      case 7:
                        v58 = p_data4->size_x_0;
                        break;
                      case 2:
                      case 6:
                        v58 = -p_data4->size_y_1;
                        break;
                      case 3:
                      case 5:
                        v58 = -p_data4->size_x_0;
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
                    if ( pzlBoard::outPiece(this->m_p_active_board_30, inhand) )
                    {
                      v96 = 1;
                      if ( (double)(this->m_p_active_board_30->m_size_y_5 / 2) <= inhand->m_pos_y_18 )
                        v96 = 0xFFFFFFFF;
                      v97 = (float)v96;
                      do
                        inhand->m_pos_y_18 = v97 + inhand->m_pos_y_18;
                      while ( pzlBoard::outPiece(this->m_p_active_board_30, inhand) );
                    }
                    v55 = 1.0;
                    v53 = 0.0;
                  }
                  p_data5 = inhand->m_p_data_4;
                  if ( p_data5 )
                  {
                    switch ( inhand->m_orientation_20 )
                    {
                      case 0:
                      case 6:
                        v61 = p_data5->size_x_0;
                        break;
                      case 1:
                      case 5:
                        v61 = -p_data5->size_y_1;
                        break;
                      case 2:
                      case 4:
                        v61 = -p_data5->size_x_0;
                        break;
                      case 3:
                      case 7:
                        v61 = p_data5->size_y_1;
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
                  flag4 = v98 < v53;
                  v63 = v55;
                  v64 = v98;
                  v65 = v63;
                  if ( flag4 )
                    v64 = -v64;
                  v99 = v64;
                  if ( v99 == v65 && pzlBoard::outPiece(this->m_p_active_board_30, inhand) )
                  {
                    v100 = 1;
                    if ( (double)(this->m_p_active_board_30->m_size_x_4 / 2) <= inhand->m_pos_x_14 )
                      v100 = 0xFFFFFFFF;
                    pzlPlayer2 = this;
                    v101 = (float)v100;
                    do
                      inhand->m_pos_x_14 = v101 + inhand->m_pos_x_14;
                    while ( pzlBoard::outPiece(this->m_p_active_board_30, inhand) );
                    goto LABEL_219;
                  }
                }
LABEL_218:
                pzlPlayer2 = this;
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
    pzlPiece::mirror(inhand, MIRROR_LR);
    v18 = 2;
    goto LABEL_220;
  }
  pzlPiece::rotate(inhand, ROTATE_M);
  sizeYRet3 = (float)pzlPiece::size_y(pzlPiece3);
  if ( (double)(pzlPlayer2->m_p_active_board_30->m_size_y_5 + 2) < fabsf(sizeYRet3) )
    pzlPiece::rotate(inhand, ROTATE_M);
  v18 = 2;
LABEL_220:
  pzlPlayer2->m_p_active_board_30->m_cur_x_3C = (int)(inhand->m_pos_x_14 + 0.5);
  pzlPlayer2->m_p_active_board_30->m_cur_y_3D = (int)(inhand->m_pos_y_18 + 0.5);
  p_active_board3 = pzlPlayer2->m_p_active_board_30;
  if ( p_active_board3->m_cur_x_3C < 0 )
    p_active_board3->m_cur_x_3C = 0;
  p_active_board4 = pzlPlayer2->m_p_active_board_30;
  size_x3 = p_active_board4->m_size_x_4;
  if ( p_active_board4->m_cur_x_3C > size_x3 - 1 )
    p_active_board4->m_cur_x_3C = size_x3 - 1;
  p_active_board5 = pzlPlayer2->m_p_active_board_30;
  if ( p_active_board5->m_cur_y_3D < 0 )
    p_active_board5->m_cur_y_3D = 0;
  p_active_board6 = pzlPlayer2->m_p_active_board_30;
  size_y4 = p_active_board6->m_size_y_5;
  if ( p_active_board6->m_cur_y_3D > size_y4 - 1 )
    p_active_board6->m_cur_y_3D = size_y4 - 1;
  return v18;
}
// 28B5B5: variable 'v17' is possibly undefined
// 28B614: variable 'v19' is possibly undefined
// 28B7C6: variable 'v24' is possibly undefined
// 28BBF2: variable 'v50' is possibly undefined
// 28BCE4: variable 'v51' is possibly undefined

//======================================================================
// pzlPlayer::rehash
// FO: 0x0028B560 | RVA: 0x0028C160 | VA: 0x0068C160 | address: VERIFIED
// 1.1.0 FO: 0x0028B7E0 | RVA: 0x0028C3E0 | VA: 0x0068C3E0 | code: same
// called by: PieceCombine::move, PieceCommand::move, PieceSelect::move, PzzlThinking::move, SellConfirm::move
// call: __thiscall
//======================================================================
void pzlPlayer::rehash(pzlPlayer *this)
{
  pzlPlayer *pzlPlayer2;
  itemPiece *p_piece;
  pzlBoard *board;
  int v4;
  pzlPiece **p_piece2;
  int v6;
  pzlPiece **p_piece3;
  int v8;
  int v9;

  pzlPlayer2 = this;
  v8 = 0;
  if ( this->m_piece_max_C )
  {
    v9 = 0;
    do
    {
      p_piece = &pzlPlayer2->m_piece_8[v9];
      if ( (p_piece->be_flag_0 & 1) == 0 || p_piece->pItem->be_flag_4 )
        goto LABEL_21;
      if ( (p_piece->m_place_21 & 1) != 0 )
      {
        board = pzlPlayer2->m_board_0;
        v4 = 0;
        if ( pzlPlayer2->m_board_0->m_piece_max_6 )
        {
          p_piece2 = board->m_p_piece_8;
          while ( !*p_piece2 || p_piece != *p_piece2 )
          {
            ++v4;
            ++p_piece2;
            if ( v4 >= pzlPlayer2->m_board_0->m_piece_max_6 )
            {
              pzlPlayer2 = this;
              goto LABEL_12;
            }
          }
          goto LABEL_18;
        }
LABEL_12:
        board = pzlPlayer2->m_space_4;
        v6 = 0;
        if ( board->m_piece_max_6 )
        {
          p_piece3 = board->m_p_piece_8;
          while ( !*p_piece3 || p_piece != *p_piece3 )
          {
            ++v6;
            ++p_piece3;
            if ( v6 >= board->m_piece_max_6 )
              goto LABEL_19;
          }
LABEL_18:
          pzlBoard::rmPiece(board, p_piece);
LABEL_19:
          pzlPlayer2 = this;
        }
      }
      cModel::push(p_piece->pModel);
      p_piece->be_flag_0 = 0;
LABEL_21:
      ++v9;
      ++v8;
    }
    while ( v8 < pzlPlayer2->m_piece_max_C );
  }
}

//======================================================================
// PutInCase
// FO: 0x0028B650 | RVA: 0x0028C250 | VA: 0x0068C250 | address: VERIFIED
// 1.1.0 FO: 0x0028B8D0 | RVA: 0x0028C4D0 | VA: 0x0068C4D0 | code: same
// called by: cItemMgr::set_ada, cItemMgr::set_char, cItemMgr::set_debug, cItemMgr::set_game, cItemMgr::set_range, cItemMgr::set_stage1, cItemMgr::set_stage2, cItemMgr::set_stage3 (+2 more)
// does: Gives an item to the player and places it at a free position in the attache case.
//======================================================================
bool PutInCase(ITEM_ID item_id, uint16_t item_num, uint32_t size)
{
  ITEM_ID item_id2;
  uint16_t maxNum;
  ITEM_ORDER *p_order_tbl;
  int v6;
  int v7;
  int v8;
  uint16_t item_num2;
  int v10;
  cItem *p_item;
  uint16_t num2;
  pzlPlayer *pzlPlayer2;
  pzlPlayer *pAddr;
  pzlPiece *extra;
  pzlBoard *board;
  int size_y;
  pzlBoard *board2;
  double pos_y;
  uint16_t item_num3;
  int i;
  cItem *p_item_0;
  int16_t num3;
  cItem *pNew;
  pzlBoard *board3;
  pzlPiece **p_piece;
  pzlBoard *space;
  pzlPiece **p_piece2;
  ITEM_INFO info;
  float v31;
  int num4;
  int size_x;
  int maxNum2;
  int v35;
  int v36;
  bool flag;
  cItem pItem;

  item_id2 = item_id;
  flag = 0;
  itemInfo(item_id, &info);
  if ( info.type_2 == 1 || info.type_2 == 9 )
  {
    if ( !item_num )
      item_num = 1;
    maxNum2 = 1;
    maxNum = 1;
  }
  else
  {
    if ( !item_num )
      item_num = info.defNum_3;
    maxNum = info.maxNum_4;
    maxNum2 = info.maxNum_4;
  }
  if ( item_num > maxNum )
    item_num = maxNum;
  cItemMgr::ordering(&ItemMgr, item_id);
  p_order_tbl = ItemMgr.m_p_order_tbl_20;
  v6 = 0;
  v7 = 0;
  if ( ItemMgr.m_order_tbl_num_24 > 0 )
  {
    do
    {
      num4 = ItemMgr.m_p_order_tbl_20[v7].p_item_0->num_2;
      v8 = maxNum - num4;
      maxNum = maxNum2;
      ++v7;
      v6 += v8;
    }
    while ( v7 < ItemMgr.m_order_tbl_num_24 );
    item_id2 = item_id;
  }
  if ( v6 < item_num )
  {
    pzlPlayer2 = (pzlPlayer *)operator new(0x34u);
    pAddr = pzlPlayer2;
    if ( !pzlPlayer2 )
      return 0;
    memset(pzlPlayer2, 0, sizeof(pzlPlayer));
    if ( !pzlPlayer::init(pAddr, size) )
    {
      operator delete(pAddr);
      return 0;
    }
    cItemMgr::construct(&ItemMgr, &pItem, item_id2);
    pItem.be_flag_4 |= 1u;
    pItem.num_2 = item_num;
    pzlPlayer::appendExtraPiece(pAddr, &pItem);
    pAddr->m_extra_14->m_place_21 = 2;
    extra = pAddr->m_extra_14;
    board = pAddr->m_board_0;
    pAddr->m_inhand_10 = extra;
    size_y = board->m_size_y_5;
    size_x = board->m_size_x_4;
    num4 = size_y;
    v36 = 0;
    if ( size_y <= 0 )
    {
LABEL_35:
      pzlPiece::orientation(extra, 1);
      v36 = 0;
      if ( size_y <= 0 )
      {
LABEL_47:
        pzlPlayer::save(pAddr);
        if ( flag )
        {
          cItemMgr::ordering(&ItemMgr, item_id);
          item_num3 = item_num;
          for ( i = 0; i < ItemMgr.m_order_tbl_num_24; item_num3 -= num3 )
          {
            p_item_0 = ItemMgr.m_p_order_tbl_20[i++].p_item_0;
            num3 = maxNum2 - p_item_0->num_2;
            p_item_0->num_2 = maxNum2;
          }
          cItemMgr::get(&ItemMgr, item_id, item_num3);
          pNew = ItemMgr.m_pNew_18;
          if ( ItemMgr.m_pNew_18 )
          {
            ItemMgr.m_pNew_18->pos_x_A = pItem.pos_x_A;
            pNew->pos_y_B = pItem.pos_y_B;
            pNew->orientation_C = pItem.orientation_C;
            pNew->onboard_D = pItem.onboard_D;
          }
        }
        board3 = pAddr->m_board_0;
        if ( pAddr->m_board_0 )
        {
          if ( board3->m_cell_0 )
            Mem_free(board3->m_cell_0);
          p_piece = board3->m_p_piece_8;
          if ( p_piece )
            Mem_free(p_piece);
          operator delete(&pAddr->m_board_0->m_cell_0);
        }
        space = pAddr->m_space_4;
        if ( space )
        {
          if ( space->m_cell_0 )
            Mem_free(space->m_cell_0);
          p_piece2 = space->m_p_piece_8;
          if ( p_piece2 )
            Mem_free(p_piece2);
          operator delete(&pAddr->m_space_4->m_cell_0);
        }
        if ( pAddr->m_piece_8 )
          operator delete[](&pAddr->m_piece_8->be_flag_0);
        operator delete(pAddr);
        return flag;
      }
      while ( 1 )
      {
        v35 = 0;
        if ( size_x > 0 )
          break;
LABEL_42:
        if ( ++v36 >= size_y )
          goto LABEL_47;
      }
      v31 = (float)v36;
      while ( 1 )
      {
        extra->m_pos_x_14 = (double)v35 + extra->m_center_x_C;
        extra->m_pos_y_18 = v31 + extra->m_center_y_10;
        board2 = pAddr->m_board_0;
        if ( pAddr->m_inhand_10 )
        {
          if ( pzlBoard::putPiece(board2, pAddr->m_inhand_10) )
            break;
        }
        if ( ++v35 >= size_x )
        {
          size_y = num4;
          goto LABEL_42;
        }
      }
      board2->m_cur_x_3C = (int)pAddr->m_inhand_10->m_pos_x_14;
      pos_y = pAddr->m_inhand_10->m_pos_y_18;
    }
    else
    {
      while ( 1 )
      {
        v35 = 0;
        if ( size_x > 0 )
          break;
LABEL_34:
        if ( ++v36 >= size_y )
          goto LABEL_35;
      }
      v31 = (float)v36;
      while ( 1 )
      {
        extra->m_pos_x_14 = (double)v35 + extra->m_center_x_C;
        extra->m_pos_y_18 = v31 + extra->m_center_y_10;
        board2 = pAddr->m_board_0;
        if ( pAddr->m_inhand_10 )
        {
          if ( pzlBoard::putPiece(board2, pAddr->m_inhand_10) )
            break;
        }
        if ( ++v35 >= size_x )
        {
          size_y = num4;
          goto LABEL_34;
        }
      }
      board2->m_cur_x_3C = (int)pAddr->m_inhand_10->m_pos_x_14;
      pos_y = pAddr->m_inhand_10->m_pos_y_18;
    }
    board2->m_cur_y_3D = (int)pos_y;
    flag = 1;
    pAddr->m_inhand_10 = 0;
    goto LABEL_47;
  }
  item_num2 = item_num;
  v10 = 0;
  if ( ItemMgr.m_order_tbl_num_24 > 0 )
  {
    while ( 1 )
    {
      p_item = p_order_tbl[v10].p_item_0;
      num2 = maxNum - p_item->num_2;
      if ( num2 >= item_num2 )
        break;
      ++v10;
      p_item->num_2 = maxNum;
      item_num2 -= num2;
      if ( v10 >= ItemMgr.m_order_tbl_num_24 )
        return 1;
      p_order_tbl = ItemMgr.m_p_order_tbl_20;
    }
    p_item->num_2 += item_num2;
  }
  return 1;
}

//======================================================================
// pzlPlayer::relPiece
// FO: 0x0028BB10 | RVA: 0x0028C710 | VA: 0x0068C710 | address: VERIFIED
// 1.1.0 FO: 0x0028BD90 | RVA: 0x0028C990 | VA: 0x0068C990 | code: same
// called by: pzlPlayer::cmbPiece
// call: __thiscall
//======================================================================
bool pzlPlayer::relPiece(pzlPlayer *this)
{
  pzlPiece *inhand;

  inhand = this->m_inhand_10;
  if ( inhand )
  {
    inhand->m_pos_x_14 = this->m_piece_bak_pos_x_18;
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
// call: __thiscall
//======================================================================
pzlPiece *pzlBoard::lapPiece(pzlBoard *this, pzlPiece *p_piece)
{
  pzlPiece *pzlPiece2;
  pieceData *p_data;
  int8_t size_x;
  int8_t size_y;
  int v7;
  int v8;
  int8_t v9;
  int8_t size_x2;
  char v11;
  uint8_t cell;
  bool flag;
  pzlPiece *Piece;
  pzlPiece *pzlPiece3;
  int8_t x[4];
  char v18;
  char v19;
  char size_x3;
  char size_y2;

  pzlPiece2 = p_piece;
  pzlPiece3 = 0;
  pzlPiece::snap(p_piece);
  p_data = p_piece->m_p_data_4;
  if ( p_data )
  {
    switch ( p_piece->m_orientation_20 )
    {
      case 0:
      case 6:
        size_x = p_data->size_x_0;
        break;
      case 1:
      case 5:
        size_x = -p_data->size_y_1;
        break;
      case 2:
      case 4:
        size_x = -p_data->size_x_0;
        break;
      case 3:
      case 7:
        size_x = p_data->size_y_1;
        break;
      default:
        size_x = 0;
        break;
    }
    size_x3 = size_x;
  }
  else
  {
    size_x3 = 0;
  }
  if ( p_data )
  {
    switch ( p_piece->m_orientation_20 )
    {
      case 0:
      case 4:
        size_y = p_data->size_y_1;
        break;
      case 1:
      case 7:
        size_y = p_data->size_x_0;
        break;
      case 2:
      case 6:
        size_y = -p_data->size_y_1;
        break;
      case 3:
      case 5:
        size_y = -p_data->size_x_0;
        break;
      default:
        size_y = 0;
        break;
    }
    size_y2 = size_y;
  }
  else
  {
    size_y2 = 0;
  }
  v18 = (int)(p_piece->m_pos_x_14 - p_piece->m_center_x_C);
  v19 = (int)(p_piece->m_pos_y_18 - p_piece->m_center_y_10);
  v7 = size_x3;
  *(uint32_t *)x = 0;
  if ( !size_x3 )
    return pzlPiece3;
  while ( 1 )
  {
    v8 = 0;
    if ( size_y2 )
      break;
LABEL_47:
    if ( size_x3 <= 0 )
      --*(uint32_t *)x;
    else
      ++*(uint32_t *)x;
    if ( *(uint32_t *)x == v7 )
      return pzlPiece3;
  }
  while ( 1 )
  {
    if ( !pzlPiece::shape(pzlPiece2, x[0], v8) )
      goto LABEL_42;
    v9 = v18 + x[0];
    size_x2 = this->m_size_x_4;
    v11 = v19 + v8;
    if ( (char)(v18 + x[0]) < size_x2 && v9 >= 0 && v11 < this->m_size_y_5 && v11 >= 0 )
    {
      cell = this->m_cell_0[v9 + size_x2 * v11];
      pzlPiece2 = p_piece;
      goto LABEL_37;
    }
    if ( v9 != (int8_t)0xFF && v9 != size_x2 )
      goto LABEL_32;
    if ( v11 >= (char)0xFFFFFFFF )
    {
      if ( v11 <= this->m_size_y_5 )
      {
        cell = 0x43;
        goto LABEL_37;
      }
LABEL_32:
      if ( v11 == (char)0xFF )
        goto LABEL_34;
    }
    if ( v11 != this->m_size_y_5 )
      goto LABEL_36;
LABEL_34:
    if ( v9 < (char)0xFFFFFFFF || (flag = v9 <= size_x2, cell = 0x43, !flag) )
LABEL_36:
      cell = 3;
LABEL_37:
    if ( (cell & 2) != 0 )
      return 0;
    Piece = pzlBoard::getPiece(this, v9, v11);
    if ( Piece )
      break;
LABEL_42:
    if ( size_y2 <= 0 )
      --v8;
    else
      ++v8;
    if ( v8 == size_y2 )
    {
      v7 = size_x3;
      goto LABEL_47;
    }
  }
  if ( !pzlPiece3 )
  {
    pzlPiece3 = Piece;
    goto LABEL_42;
  }
  if ( pzlPiece3 == Piece )
    goto LABEL_42;
  return 0;
}

//======================================================================
// pzlPlayer::chgPiece
// FO: 0x0028BDF0 | RVA: 0x0028C9F0 | VA: 0x0068C9F0 | address: VERIFIED
// 1.1.0 FO: 0x0028C070 | RVA: 0x0028CC70 | VA: 0x0068CC70 | code: same
// called by: PzzlThinking::move
// call: __thiscall
//======================================================================
bool pzlPlayer::chgPiece(pzlPlayer *this, pzlBoard *p_board)
{
  pzlPiece *inhand;
  pzlPiece *pzlPiece2;
  pzlPiece *pzlPiece3;
  pzlBoard *p_active_board;

  inhand = this->m_inhand_10;
  if ( !inhand )
    return 0;
  pzlPiece2 = pzlBoard::lapPiece(p_board, inhand);
  pzlPiece3 = pzlPiece2;
  if ( !pzlPiece2 )
    return 0;
  pzlBoard::rmPiece(p_board, pzlPiece2);
  pzlBoard::putPiece(p_board, this->m_inhand_10);
  pzlPiece3->m_place_21 = 2;
  p_active_board = this->m_p_active_board_30;
  this->m_inhand_10 = pzlPiece3;
  this->m_piece_bak_pos_x_18 = pzlPiece3->m_pos_x_14;
  this->m_piece_bak_pos_y_1C = pzlPiece3->m_pos_y_18;
  this->m_piece_bak_orientation_20 = pzlPiece3->m_orientation_20;
  this->m_piece_bak_board_24 = p_active_board;
  return 1;
}

//======================================================================
// pzlPlayer::cmbPiece
// FO: 0x0028BE80 | RVA: 0x0028CA80 | VA: 0x0068CA80 | address: VERIFIED
// 1.1.0 FO: 0x0028C100 | RVA: 0x0028CD00 | VA: 0x0068CD00 | code: same
// called by: PzzlThinking::move
// call: __thiscall
//======================================================================
pzlPiece *pzlPlayer::cmbPiece(pzlPlayer *this, pzlBoard *p_board)
{
  pzlPiece *result;
  itemPiece *itemPiece2;
  itemPiece *extra;
  itemPiece *inhand;
  ITEM_INFO info;
  char v8;
  pzlBoard *p_boarda;

  result = this->m_inhand_10;
  v8 = 0;
  if ( result )
  {
    itemPiece2 = (itemPiece *)pzlBoard::lapPiece(p_board, result);
    if ( !itemPiece2 )
      return 0;
    extra = (itemPiece *)this->m_extra_14;
    inhand = (itemPiece *)this->m_inhand_10;
    p_boarda = 0;
    if ( extra == itemPiece2 || extra == inhand )
    {
      p_boarda = (pzlBoard *)extra->pItem;
      itemInfo((ITEM_ID)p_boarda->m_cell_0, &info);
      if ( info.type_2 != 2 && info.type_2 != 6 )
        return 0;
    }
    itemInfo(itemPiece2->pItem->id_0, &info);
    if ( info.type_2 == 9 || (itemInfo(inhand->pItem->id_0, &info), info.type_2 == 9) )
      v8 = 1;
    if ( cItemMgr::combine(&ItemMgr, itemPiece2->pItem, inhand->pItem, 0) )
    {
      if ( p_boarda )
        this->m_extra_14 = 0;
      if ( (inhand->pItem->be_flag_4 & 1) != 0 )
      {
        if ( v8 )
        {
          pzlPlayer::relPiece(this);
          return itemPiece2;
        }
      }
      else
      {
        this->m_inhand_10 = 0;
      }
      return itemPiece2;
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
int CompareQuadWordArrays(uint32_t *a1, uint32_t *a2)
{
  uint32_t v4;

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
int wrap_CompareQuadWordArrays_28CC50(uint32_t *a1, uint32_t *a2)
{
  return CompareQuadWordArrays(a1, a2);
}

//======================================================================
// abs
// FO: 0x0028C060 | RVA: 0x0028CC60 | VA: 0x0068CC60 | address: VERIFIED
// 1.1.0 FO: 0x0028C2E0 | RVA: 0x0028CEE0 | VA: 0x0068CEE0 | code: same
// called by: nobody found
//======================================================================
int abs(int Number)
{
  return abs32(Number);
}

//======================================================================
// THIS_PTR_ADDR_28CEF0
// FO: 0x0028C070 | RVA: 0x0028CC70 | VA: 0x0068CC70 | address: VERIFIED
// 1.1.0 FO: 0x0028C2F0 | RVA: 0x0028CEF0 | VA: 0x0068CEF0 | code: same
// called by: PadDInputInitInstance
// call: __thiscall
//======================================================================
void *THIS_PTR_ADDR_28CEF0(void *this)
{
  return this;
}

//======================================================================
// field_set_0x24_28CC80
// FO: 0x0028C080 | RVA: 0x0028CC80 | VA: 0x0068CC80 | address: VERIFIED
// 1.1.0 FO: 0x0028C300 | RVA: 0x0028CF00 | VA: 0x0068CF00 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
uint32_t *field_set_0x24_28CC80(uint32_t *this, int a2)
{
  *(this + 0x24) = a2;
  return this;
}

//======================================================================
// cEm_ReleaseObject
// FO: 0x0028C0A0 | RVA: 0x0028CCA0 | VA: 0x0068CCA0 | address: VERIFIED
// 1.1.0 FO: 0x0028C320 | RVA: 0x0028CF20 | VA: 0x0068CF20 | code: same
// called by: cQloc::PadRelease
// call: __thiscall
//======================================================================
int cEm_ReleaseObject(uint32_t *pEmObject)
{
  int result;

  result = pEmObject[0x24];
  if ( result )
  {
    (*(void (__stdcall **)(int))(*(uint32_t *)result + 0x20))(result);
    result = (*(int (__stdcall **)(uint32_t))(*(uint32_t *)pEmObject[0x24] + 8))(pEmObject[0x24]);
    pEmObject[0x24] = 0;
  }
  return result;
}

