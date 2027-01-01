#pragma once
#include "../bio4_types.h"

// size: 0x8 (from the allocation or memset size)
#pragma pack(push, 1)
struct cQlocLocalisedText
{
    char *ptr_0;                                // 0x0  VERIFIED
    char *ptr_4;                                // 0x4  VERIFIED
};
#pragma pack(pop)
BIO4_SIZE(cQlocLocalisedText, 0x8);
