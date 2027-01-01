#pragma once
#include "../bio4_types.h"
#include "cEmWrap.h"

struct cObj00;
struct cObjLadder;

// size: 0xB8 (from the allocation or memset size)
#pragma pack(push, 1)
struct R504_WORK_mb
{
    struct cEmWrap EmWrap_0;                    // 0x0  LIKELY
    struct cEmWrap EmWrap_C[13];                // 0xC  GUESS  element size not confirmed, so the count may be wrong
    struct cObjLadder *ObjLadderPtr_A8;         // 0xA8  VERIFIED
    uint32_t unk_AC;                            // 0xAC  MACHINE  no name in the listing
    uint32_t unk_B0;                            // 0xB0  MACHINE  no name in the listing
    struct cObj00 *Obj00Ptr_B4;                 // 0xB4  VERIFIED
};
#pragma pack(pop)
BIO4_SIZE(R504_WORK_mb, 0xB8);
