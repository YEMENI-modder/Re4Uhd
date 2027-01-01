#pragma once
#include "../bio4_types.h"

struct cEm;

// size: 0xC (from where derived classes start)
#pragma pack(push, 1)
struct cUnit
{
    uint32_t setHead_0;                         // 0x0  GUESS
    uint32_t be_flag_4;                         // 0x4  VERIFIED  enum UNIT_BE_FLAG
    struct cEm *pNext_8;                        // 0x8  VERIFIED
};
#pragma pack(pop)
BIO4_SIZE(cUnit, 0xC);

// Members without a known offset (virtual functions or plain names):
//   __vftable
