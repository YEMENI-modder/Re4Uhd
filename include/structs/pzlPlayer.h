#pragma once
#include "../bio4_types.h"

struct itemPiece;
struct pzlBoard;
struct pzlPiece;

// size: 0x34 (from the allocation or memset size)
#pragma pack(push, 1)
struct pzlPlayer
{
    struct pzlBoard *m_board_0;                 // 0x0  VERIFIED
    struct pzlBoard *m_space_4;                 // 0x4  VERIFIED
    struct itemPiece *m_piece_8;                // 0x8  VERIFIED
    uint8_t m_piece_max_C;                      // 0xC  VERIFIED
    uint8_t _pad_D[0x3];
    struct pzlPiece *m_inhand_10;               // 0x10  VERIFIED
    struct pzlPiece *m_extra_14;                // 0x14  VERIFIED
    float m_piece_bak_pos_x_18;                 // 0x18  LIKELY  same in re4_tweaks
    float m_piece_bak_pos_y_1C;                 // 0x1C  LIKELY  same in re4_tweaks
    int8_t m_piece_bak_orientation_20;          // 0x20  VERIFIED
    uint8_t _pad_21[0x3];
    struct pzlBoard *m_piece_bak_board_24;      // 0x24  VERIFIED
    struct pzlBoard *m_board_sav_28;            // 0x28  VERIFIED
    int8_t m_cur_x_sav_2C;                      // 0x2C  VERIFIED
    uint8_t m_cur_y_sav_2D;                     // 0x2D  GUESS
    uint8_t _pad_2E[0x2];
    struct pzlBoard *m_p_active_board_30;       // 0x30  VERIFIED
};
#pragma pack(pop)
BIO4_SIZE(pzlPlayer, 0x34);
