#pragma once
#include "../bio4_types.h"

struct cEm;

// size: 0x24 (at least, the real end is not known)
#pragma pack(push, 1)
struct cAction
{
    struct cEm *pEm_0;                          // 0x0  VERIFIED
    uint32_t type_4;                            // 0x4  VERIFIED  enum cAction::TYPE
    uint32_t rno0_8;                            // 0x8  VERIFIED  enum cAction::TYPE
    uint8_t rno1_C;                             // 0xC  GUESS
    uint16_t rno2_D;                            // 0xD  GUESS
    uint8_t _pad_F[0x1];
    uint32_t work_10[4];                        // 0x10  LIKELY
    uint32_t status_20;                         // 0x20  GUESS  type not seen
};
#pragma pack(pop)
BIO4_SIZE(cAction, 0x24);
