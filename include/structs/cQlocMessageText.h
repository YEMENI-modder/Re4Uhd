#pragma once
#include "../bio4_types.h"

// size: 0x1B0 (from the allocation or memset size)
#pragma pack(push, 1)
struct cQlocMessageText
{
    float field_0;                              // 0x0  VERIFIED
    uint32_t field_4;                           // 0x4  GUESS
    uint32_t field_8;                           // 0x8  GUESS
    uint8_t _pad_C[0x4];
    uint32_t field_10;                          // 0x10  GUESS
    uint32_t field_14;                          // 0x14  GUESS
    uint32_t field_18;                          // 0x18  GUESS
    uint8_t _pad_1C[0x4];
    uint32_t field_20;                          // 0x20  GUESS
    uint32_t field_24;                          // 0x24  GUESS
    uint32_t field_28;                          // 0x28  GUESS
    uint8_t _pad_2C[0x4];
    uint32_t field_30;                          // 0x30  GUESS
    uint32_t field_34;                          // 0x34  GUESS
    uint32_t field_38;                          // 0x38  GUESS
    uint8_t _pad_3C[0x4];
    uint32_t field_40;                          // 0x40  GUESS
    uint32_t field_44;                          // 0x44  GUESS
    uint32_t field_48;                          // 0x48  GUESS
    uint8_t _pad_4C[0x4];
    uint32_t field_50;                          // 0x50  VERIFIED
    uint32_t field_54;                          // 0x54  GUESS
    uint32_t field_58;                          // 0x58  GUESS
    uint8_t _pad_5C[0x4];
    uint32_t field_60;                          // 0x60  GUESS
    uint32_t field_64;                          // 0x64  GUESS
    uint32_t field_68;                          // 0x68  GUESS
    uint8_t _pad_6C[0x4];
    uint32_t field_70;                          // 0x70  GUESS
    uint32_t field_74;                          // 0x74  GUESS
    uint32_t field_78;                          // 0x78  GUESS
    uint32_t unk_7C[3];                         // 0x7C  GUESS  type not seen
    uint32_t field_88;                          // 0x88  VERIFIED
    uint32_t field_8C;                          // 0x8C  GUESS
    uint32_t field_90;                          // 0x90  GUESS
    uint32_t colorMaybe_94;                     // 0x94  GUESS
    uint32_t colorMaybe_98;                     // 0x98  GUESS
    uint8_t _pad_9C[0x8];
    int32_t field_A4;                           // 0xA4  VERIFIED
    uint32_t unk_A8[2];                         // 0xA8  GUESS  type not seen
    uint32_t field_B0[16];                      // 0xB0  VERIFIED
    uint32_t field_F0[28];                      // 0xF0  GUESS  type not seen
    uint8_t field_160;                          // 0x160  LIKELY
    uint8_t _pad_161[0x7];
    uint32_t field_168;                         // 0x168  GUESS
    uint8_t _pad_16C[0x4];
    uint32_t field_170;                         // 0x170  VERIFIED
    uint32_t unk_174;                           // 0x174  GUESS  type not seen
    float field_178;                            // 0x178  VERIFIED
    float field_17C;                            // 0x17C  VERIFIED
    uint32_t *innerStruct_180;                  // 0x180  LIKELY
    uint8_t _pad_184[0xC];
    uint32_t *innerStruct_190;                  // 0x190  LIKELY
    uint8_t _pad_194[0xC];
    uint32_t vectorStructBegin_1A0[4];          // 0x1A0  VERIFIED
};
#pragma pack(pop)
BIO4_SIZE(cQlocMessageText, 0x1B0);
