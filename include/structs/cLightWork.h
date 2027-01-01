#pragma once
#include "../bio4_types.h"

// size: 0xF0 (at least, the real end is not known)
#pragma pack(push, 1)
struct cLightWork
{
    uint8_t BeFlag_0;                           // 0x0  GUESS
    uint8_t Type_1;                             // 0x1  GUESS
    uint8_t Id_2;                               // 0x2  VERIFIED  used as uint32_t, no room for it
    uint8_t EnableMask_3;                       // 0x3  GUESS
    uint32_t Pos_4;                             // 0x4  GUESS
    uint8_t _pad_8[0x8];
    float Radius_10;                            // 0x10  GUESS
    uint32_t Col_14;                            // 0x14  GUESS
    float Intensity_18;                         // 0x18  GUESS
    uint8_t ParentType_1C;                      // 0x1C  GUESS
    uint8_t Kind_1D;                            // 0x1D  GUESS
    uint8_t Attribute_1E;                       // 0x1E  GUESS
    uint8_t Priority_1F;                        // 0x1F  GUESS
    uint32_t ParentNo_20;                       // 0x20  VERIFIED
    uint16_t HitRadius_24;                      // 0x24  GUESS
    uint16_t Dummy82_26;                        // 0x26  GUESS
    uint32_t Dummy9_28;                         // 0x28  GUESS
    uint32_t TypeFree_2C;                       // 0x2C  GUESS  type not seen
    uint8_t _pad_30[0x3C];
    uint32_t MoveFree_6C;                       // 0x6C  GUESS  type not seen
    uint8_t _pad_70[0x7C];
    uint32_t cLightWork_unk_free_EC;            // 0xEC  GUESS  type not seen
};
#pragma pack(pop)
BIO4_SIZE(cLightWork, 0xF0);
