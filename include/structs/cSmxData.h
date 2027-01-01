#pragma once
#include "../bio4_types.h"

struct cSmxWork;

// size: 0x14 (at least, the real end is not known)
#pragma pack(push, 1)
struct cSmxData
{
    uint8_t _pad_0[0x1];
    uint8_t nData_1;                            // 0x1  GUESS
    uint8_t _pad_2[0xE];
    struct cSmxWork *work_10;                   // 0x10  LIKELY
};
#pragma pack(pop)
BIO4_SIZE(cSmxData, 0x14);
