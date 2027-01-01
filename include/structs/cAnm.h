#pragma once
#include "../bio4_types.h"

// size: 0x14 (at least, the real end is not known)
#pragma pack(push, 1)
struct cAnm
{
    uint16_t Width_0;                           // 0x0  GUESS  used as int, no room for it
    uint16_t Height_2;                          // 0x2  GUESS  used as int, no room for it
    uint16_t Cx_4;                              // 0x4  GUESS  used as int, no room for it
    uint16_t Cy_6;                              // 0x6  GUESS  used as int, no room for it
    uint16_t Frames_8;                          // 0x8  VERIFIED  used as uint32_t, no room for it
    uint8_t _pad_A[0x1];
    uint8_t Loop_B;                             // 0xB  GUESS  type not seen
    uint32_t Data_num_C;                        // 0xC  GUESS  type not seen
    uint8_t Frame_cnt_10;                       // 0x10  LIKELY
    uint8_t _pad_11[0x3];
};
#pragma pack(pop)
BIO4_SIZE(cAnm, 0x14);
