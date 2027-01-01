#pragma once
#include "../bio4_types.h"
#include "cObj.h"

struct PATH_HEADER;
struct cModel;

// size: 0x348 (at least, the real end is not known)
#pragma pack(push, 1)
struct cObj03 : cObj
{
    uint32_t r0_32C;                            // 0x32C  GUESS
    float pathLen_330;                          // 0x330  VERIFIED
    float pathPos_334;                          // 0x334  VERIFIED
    float speed_338;                            // 0x338  VERIFIED
    uint32_t flag_33C;                          // 0x33C  GUESS
    struct cModel *pPathParent_340;             // 0x340  VERIFIED
    struct PATH_HEADER *pPath_344;              // 0x344  VERIFIED
};
#pragma pack(pop)
BIO4_SIZE(cObj03, 0x348);

// Members without a known offset (virtual functions or plain names):
//   __vftable
