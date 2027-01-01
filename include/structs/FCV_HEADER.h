#pragma once
#include "../bio4_types.h"

// size: 0x4 (at least, the real end is not known)
#pragma pack(push, 1)
struct FCV_HEADER
{
    uint16_t Mot_frame_max_0;                   // 0x0  GUESS
    uint8_t Joint_num_2;                        // 0x2  VERIFIED
    uint8_t descs_3;                            // 0x3  GUESS  type not seen
};
#pragma pack(pop)
BIO4_SIZE(FCV_HEADER, 0x4);
