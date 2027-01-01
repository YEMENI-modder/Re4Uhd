#pragma once
#include "../bio4_types.h"

struct pzlPiece;

// size: 0x40 (from the allocation or memset size)
#pragma pack(push, 1)
struct pzlBoard
{
    void *m_cell_0;                             // 0x0  VERIFIED
    int8_t m_size_x_4;                          // 0x4  VERIFIED
    int8_t m_size_y_5;                          // 0x5  VERIFIED  used as int, no room for it
    uint8_t m_piece_max_6;                      // 0x6  VERIFIED  used as int, no room for it
    uint8_t _pad_7[0x1];
    struct pzlPiece **m_p_piece_8;              // 0x8  VERIFIED
    Mtx m_mat_C;                                // 0xC  LIKELY
    int8_t m_cur_x_3C;                          // 0x3C  VERIFIED
    int8_t m_cur_y_3D;                          // 0x3D  VERIFIED
    int8_t m_wall_miss_flag_3E;                 // 0x3E  VERIFIED
    uint8_t m_out_miss_flag_3F;                 // 0x3F  GUESS
};
#pragma pack(pop)
BIO4_SIZE(pzlBoard, 0x40);
