#pragma once
#include "../bio4_types.h"

// size: 0x4 (at least, the real end is not known)
#pragma pack(push, 1)
struct ESP_ID_HEADER
{
    uint32_t Num_0;                             // 0x0  GUESS  type not seen
};
#pragma pack(pop)
BIO4_SIZE(ESP_ID_HEADER, 0x4);

// Members without a known offset (virtual functions or plain names):
//   Id_data
