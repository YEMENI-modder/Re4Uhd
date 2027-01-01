#pragma once
#include "../bio4_types.h"

// size: 0x18 (at least, the real end is not known)
#pragma pack(push, 1)
struct TEST
{
    uint32_t rno0_0;                            // 0x0  GUESS  type not seen
    int8_t sel_4;                               // 0x4  VERIFIED
    uint8_t _pad_5[0x1];
    uint8_t sn_pc_read_6;                       // 0x6  GUESS  type not seen
    uint8_t exec_flag_7;                        // 0x7  GUESS
    uint16_t restore_flag_8;                    // 0x8  GUESS  type not seen
    uint16_t die_timer_A;                       // 0xA  GUESS  type not seen
    int16_t x_C;                                // 0xC  GUESS
    int16_t y_E;                                // 0xE  GUESS
    uint32_t stop_flag_10;                      // 0x10  GUESS
    char *exec_tool_14;                         // 0x14  LIKELY
};
#pragma pack(pop)
BIO4_SIZE(TEST, 0x18);

// Members without a known offset (virtual functions or plain names):
//   __vftable, init, move, quit
