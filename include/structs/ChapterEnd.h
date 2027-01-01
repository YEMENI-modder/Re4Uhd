#pragma once
#include "../bio4_types.h"

// size: 0xC (from the allocation or memset size)
#pragma pack(push, 1)
struct ChapterEnd
{
    uint32_t *_addr_0;                          // 0x0  VERIFIED
    uint32_t _chapter_4;                        // 0x4  VERIFIED  enum CHAPTER_NO
    uint8_t _pad_8[0x4];
};
#pragma pack(pop)
BIO4_SIZE(ChapterEnd, 0xC);
