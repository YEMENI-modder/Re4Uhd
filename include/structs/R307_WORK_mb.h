#pragma once
#include "../bio4_types.h"

struct cEmBarred;

// size: 0x90 (from the allocation or memset size)
#pragma pack(push, 1)
struct R307_WORK_mb
{
    uint32_t SndId_0;                           // 0x0  VERIFIED
    struct cEmBarred *emBarredPtr_4;            // 0x4  VERIFIED
    uint8_t espCoreKind_8[72];                  // 0x8  LIKELY
    uint8_t espCoreKind_50;                     // 0x50  VERIFIED
    uint8_t _pad_51[0x3];
    uint8_t espCoreKind_54;                     // 0x54  VERIFIED
    uint8_t _pad_55[0x3];
    uint32_t field_58[9];                       // 0x58  GUESS  type not seen
    uint8_t field_7C[9];                        // 0x7C  LIKELY
    void *unk_85;                               // 0x85  LIKELY
    uint8_t _pad_89[0x7];
};
#pragma pack(pop)
BIO4_SIZE(R307_WORK_mb, 0x90);
