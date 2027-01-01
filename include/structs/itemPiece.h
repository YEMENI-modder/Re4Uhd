#pragma once
#include "../bio4_types.h"

struct cItem;
struct pieceData;

// size: 0x2C (as tested by re4_tweaks)
#pragma pack(push, 1)
struct itemPiece
{
    uint8_t be_flag_0;                          // 0x0  LIKELY
    uint8_t _pad_1[0x3];
    struct pieceData *m_p_data_4;               // 0x4  LIKELY
    uint8_t _pad_8[0x4];
    uint32_t m_center_x_C;                      // 0xC  GUESS  type not seen
    uint32_t m_center_y_10;                     // 0x10  GUESS  type not seen
    float m_pos_x_14;                           // 0x14  VERIFIED
    float m_pos_y_18;                           // 0x18  VERIFIED
    uint8_t _pad_1C[0x4];
    int8_t m_orientation_20;                    // 0x20  GUESS
    uint8_t m_place_21;                         // 0x21  GUESS
    uint8_t _pad_22[0x2];
    struct cItem *pItem_24;                     // 0x24  LIKELY  name from re4_tweaks
    void *pModel_28;                            // 0x28  LIKELY  name from re4_tweaks
};
#pragma pack(pop)
BIO4_SIZE(itemPiece, 0x2C);

// Members without a known offset (virtual functions or plain names):
//   pItem, pModel
