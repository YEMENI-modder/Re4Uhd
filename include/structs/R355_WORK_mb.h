#pragma once
#include "../bio4_types.h"

struct cObj;

// size: 0x3C (at least, the real end is not known)
#pragma pack(push, 1)
struct R355_WORK_mb
{
    struct cObj *pObjSmd_0;                     // 0x0  VERIFIED
    uint8_t _pad_4[0x34];
    uint32_t unk_ptr_38;                        // 0x38  GUESS
};
#pragma pack(pop)
BIO4_SIZE(R355_WORK_mb, 0x3C);
