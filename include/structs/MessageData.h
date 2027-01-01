#pragma once
#include "../bio4_types.h"

struct MdtHeader_mb;

// size: 0x1C (at least, the real end is not known)
#pragma pack(push, 1)
struct MessageData
{
    uint32_t m_language_0;                      // 0x0  VERIFIED  enum MES_LANG
    struct MdtHeader_mb *m_Data_4;              // 0x4  LIKELY
    uint8_t _pad_8[0x10];
    uint32_t m_flag_18;                         // 0x18  GUESS  type not seen
};
#pragma pack(pop)
BIO4_SIZE(MessageData, 0x1C);
