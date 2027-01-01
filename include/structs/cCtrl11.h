#pragma once
#include "../bio4_types.h"
#include "cCtrl.h"

// size: 0x74 (at least, the real end is not known)
#pragma pack(push, 1)
struct cCtrl11 : cCtrl
{
    uint8_t _pad_10[0x3];
    int16_t Se_wait_13[16];                     // 0x13  LIKELY
    uint32_t Se_id_33[15];                      // 0x33  LIKELY
    uint32_t Se_id_em38_6F;                     // 0x6F  LIKELY
    uint8_t _pad_73[0x1];
};
#pragma pack(pop)
BIO4_SIZE(cCtrl11, 0x74);

// Members without a known offset (virtual functions or plain names):
//   __vftable
