#pragma once
#include "../bio4_types.h"

// size: 0x1C (at least, the real end is not known)
#pragma pack(push, 1)
struct EM_RESET_DATA
{
    uint32_t em_no_0[3];                        // 0x0  GUESS
    int32_t em_flag_val_C[3];                   // 0xC  LIKELY
    uint32_t is_reset_flag_val_18;              // 0x18  GUESS
};
#pragma pack(pop)
BIO4_SIZE(EM_RESET_DATA, 0x1C);
