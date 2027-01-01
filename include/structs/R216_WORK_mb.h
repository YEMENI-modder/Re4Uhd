#pragma once
#include "../bio4_types.h"
#include "cR216Door.h"
#include "cEmWrap.h"
#include "cR216Pole.h"

struct SCE_TASK;

// size: 0x19C (from the allocation or memset size)
#pragma pack(push, 1)
struct R216_WORK_mb
{
    uint32_t innerStruct_0[16];                 // 0x0  GUESS  type not seen
    struct cR216Door door_40;                   // 0x40  LIKELY
    uint8_t _pad_6C[0x24];
    struct cEmWrap emWrap_90;                   // 0x90  LIKELY
    uint8_t _pad_9C[0x4];
    struct cEmWrap emWrap_A0;                   // 0xA0  LIKELY
    uint8_t _pad_AC[0x4];
    struct cEmWrap emWrap_B0;                   // 0xB0  LIKELY
    uint8_t _pad_BC[0x4];
    struct cEmWrap emWrap_C0;                   // 0xC0  LIKELY
    uint8_t _pad_CC[0x4];
    uint16_t unk_D0;                            // 0xD0  MACHINE  no name in the listing
    uint8_t _pad_D2[0x2];
    uint32_t unk_D4;                            // 0xD4  MACHINE  no name in the listing
    uint8_t _pad_D8[0x4];
    float unk_DC;                               // 0xDC  MACHINE  no name in the listing
    uint8_t _pad_E0[0xC];
    uint32_t unk_EC;                            // 0xEC  MACHINE  no name in the listing
    uint8_t unk_F0;                             // 0xF0  MACHINE  no name in the listing
    uint8_t _pad_F1[0x3];
    uint32_t unk_F4;                            // 0xF4  MACHINE  no name in the listing
    uint8_t _pad_F8[0x4];
    struct cR216Pole poles_FC[3];               // 0xFC  LIKELY
    struct SCE_TASK *ArmorAppearCamera_TaskPtr_198;// 0x198  VERIFIED
};
#pragma pack(pop)
BIO4_SIZE(R216_WORK_mb, 0x19C);
