#pragma once
#include "../bio4_types.h"

struct cModel;
struct cPlayer;

// size: 0x20 (from the allocation or memset size)
#pragma pack(push, 1)
struct cPlNeck
{
    struct cModel *model_ptr_0;                 // 0x0  VERIFIED
    struct cPlayer *target_ptr_4;               // 0x4  LIKELY
    uint32_t unk_8;                             // 0x8  MACHINE  no name in the listing
    uint16_t flags_C;                           // 0xC  GUESS
    uint8_t mode_E;                             // 0xE  VERIFIED  used as int, no room for it
    uint8_t _pad_F[0x1];
    float pos_Y_10;                             // 0x10  VERIFIED
    uint32_t unk_14;                            // 0x14  MACHINE  no name in the listing
    uint32_t unk_18;                            // 0x18  MACHINE  no name in the listing
    float pos_X_1C;                             // 0x1C  VERIFIED
};
#pragma pack(pop)
BIO4_SIZE(cPlNeck, 0x20);

// Members without a known offset (virtual functions or plain names):
//   dword14, dword18, dword8
