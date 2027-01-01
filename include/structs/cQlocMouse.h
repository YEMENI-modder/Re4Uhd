#pragma once
#include "../bio4_types.h"
#include "cQlocMouseState.h"

// size: 0x80 (from the allocation or memset size)
#pragma pack(push, 1)
struct cQlocMouse
{
    uint32_t state_0;                           // 0x0  GUESS
    float unk_4;                                // 0x4  MACHINE  no name in the listing
    float unk_8;                                // 0x8  MACHINE  no name in the listing
    uint8_t _pad_C[0xC];
    uint32_t unk_18;                            // 0x18  MACHINE  no name in the listing
    uint32_t unk_1C;                            // 0x1C  MACHINE  no name in the listing
    uint8_t _pad_20[0x10];
    struct cQlocMouseState prevState_30;        // 0x30  VERIFIED
    void *dinput_device_60;                     // 0x60  VERIFIED
    uint32_t mouseState_64;                     // 0x64  GUESS
    uint32_t unk_68;                            // 0x68  MACHINE  no name in the listing
    uint32_t unk_6C;                            // 0x6C  MACHINE  no name in the listing
    uint32_t unk_70;                            // 0x70  MACHINE  no name in the listing
    uint32_t field_74;                          // 0x74  GUESS
    uint8_t buttonIsPressed_78;                 // 0x78  GUESS
    uint8_t deviceNeedsInit_79;                 // 0x79  GUESS
    uint8_t field_7A;                           // 0x7A  LIKELY
    uint8_t _pad_7B[0x5];
};
#pragma pack(pop)
BIO4_SIZE(cQlocMouse, 0x80);
