#pragma once
#include "../bio4_types.h"

struct cDataUnit;

// size: 0x10 (at least, the real end is not known)
#pragma pack(push, 1)
struct cBlockUnit
{
    uint32_t r_no_0;                            // 0x0  VERIFIED
    uint32_t blockCommand_4;                    // 0x4  VERIFIED  enum BLOCK_COMMAND
    struct cDataUnit *dataUnit_8;               // 0x8  VERIFIED
    uint8_t flags_C;                            // 0xC  GUESS  type not seen
    uint8_t blockCommand2_D;                    // 0xD  VERIFIED
    uint8_t blockNo_E;                          // 0xE  VERIFIED
    uint8_t _pad_F[0x1];
};
#pragma pack(pop)
BIO4_SIZE(cBlockUnit, 0x10);
