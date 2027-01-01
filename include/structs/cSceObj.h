#pragma once
#include "../bio4_types.h"

struct cModel;

// size: 0xF8 (at least, the real end is not known)
#pragma pack(push, 1)
struct cSceObj
{
    uint8_t field_0;                            // 0x0  GUESS
    uint8_t field_1;                            // 0x1  GUESS
    uint8_t r_no_2;                             // 0x2  GUESS
    uint8_t flags_3;                            // 0x3  VERIFIED
    struct cModel *mainModel_4;                 // 0x4  VERIFIED
    struct cModel **models_8;                   // 0x8  VERIFIED
    uint8_t _pad_C[0xC];
    float deltaTimeRelated_18;                  // 0x18  VERIFIED
    float unk_1C;                               // 0x1C  MACHINE  no name in the listing
    float unk_20;                               // 0x20  MACHINE  no name in the listing
    float unk_24;                               // 0x24  MACHINE  no name in the listing
    float unk_28;                               // 0x28  MACHINE  no name in the listing
    uint32_t unk_2C;                            // 0x2C  MACHINE  no name in the listing
    float unk_30;                               // 0x30  MACHINE  no name in the listing
    uint32_t unk_34;                            // 0x34  MACHINE  no name in the listing
    uint8_t _pad_38[0xC];
    Vec field_44;                               // 0x44  VERIFIED
    Vec field_50;                               // 0x50  VERIFIED
    Vec field_5C;                               // 0x5C  VERIFIED
    Vec field_68;                               // 0x68  VERIFIED
    float unk_74;                               // 0x74  MACHINE  no name in the listing
    float unk_78;                               // 0x78  MACHINE  no name in the listing
    float unk_7C;                               // 0x7C  MACHINE  no name in the listing
    float unk_80;                               // 0x80  MACHINE  no name in the listing
    float unk_84;                               // 0x84  MACHINE  no name in the listing
    float unk_88;                               // 0x88  MACHINE  no name in the listing
    uint8_t _pad_8C[0x8];
    float unk_94;                               // 0x94  MACHINE  no name in the listing
    float unk_98;                               // 0x98  MACHINE  no name in the listing
    float unk_9C;                               // 0x9C  MACHINE  no name in the listing
    float unk_A0;                               // 0xA0  MACHINE  no name in the listing
    float unk_A4;                               // 0xA4  MACHINE  no name in the listing
    float unk_A8;                               // 0xA8  MACHINE  no name in the listing
    float unk_AC;                               // 0xAC  MACHINE  no name in the listing
    float unk_B0;                               // 0xB0  MACHINE  no name in the listing
    float unk_B4;                               // 0xB4  MACHINE  no name in the listing
    float unk_B8;                               // 0xB8  MACHINE  no name in the listing
    uint8_t _pad_BC[0x4];
    float unk_C0;                               // 0xC0  MACHINE  no name in the listing
    float unk_C4;                               // 0xC4  MACHINE  no name in the listing
    float unk_C8;                               // 0xC8  MACHINE  no name in the listing
    float unk_CC;                               // 0xCC  MACHINE  no name in the listing
    float unk_D0;                               // 0xD0  MACHINE  no name in the listing
    float field_D4;                             // 0xD4  VERIFIED
    float field_D8;                             // 0xD8  VERIFIED
    float field_DC;                             // 0xDC  VERIFIED
    float field_E0;                             // 0xE0  VERIFIED
    uint16_t field_E4;                          // 0xE4  VERIFIED
    uint16_t field_E6;                          // 0xE6  VERIFIED
    float field_E8;                             // 0xE8  VERIFIED
    float field_EC;                             // 0xEC  VERIFIED
    float field_F0;                             // 0xF0  VERIFIED
    float field_F4;                             // 0xF4  VERIFIED
};
#pragma pack(pop)
BIO4_SIZE(cSceObj, 0xF8);

// Members without a known offset (virtual functions or plain names):
//   float1C, float20, float24, float28, floatA4, floatB0, floatC8, vec2C, vec38, vec74, vec80, vec8C, vec98, vecBC
