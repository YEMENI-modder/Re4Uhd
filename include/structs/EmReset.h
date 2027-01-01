#pragma once
#include "../bio4_types.h"
#include "cEmWrap.h"

// size: 0x28 (at least, the real end is not known)
#pragma pack(push, 1)
struct EmReset
{
    uint32_t em_no_0[3];                        // 0x0  LIKELY
    int32_t em_flag_val_C[3];                   // 0xC  LIKELY
    uint32_t is_reset_flag_val_18;              // 0x18  GUESS
    struct cEmWrap emWrap_1C;                   // 0x1C  VERIFIED
};
#pragma pack(pop)
BIO4_SIZE(EmReset, 0x28);
