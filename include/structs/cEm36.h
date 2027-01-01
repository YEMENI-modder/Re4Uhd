#pragma once
#include "../bio4_types.h"
#include "cEm.h"
#include "YARARE_INFO.h"
#include "cEm36_someStruct_mb.h"

struct cPlayer;

// size: 0xBF0 (at least, the real end is not known)
#pragma pack(push, 1)
struct cEm36 : cEm
{
    uint32_t flags_408;                         // 0x408  VERIFIED
    float deltaTimeRelated_40C;                 // 0x40C  VERIFIED
    float deltaTimeRelated_410;                 // 0x410  VERIFIED
    float deltaTimeRelated_414;                 // 0x414  VERIFIED
    float field_418;                            // 0x418  LIKELY
    uint32_t field_41C;                         // 0x41C  GUESS
    uint32_t field_420;                         // 0x420  GUESS
    uint8_t _pad_424[0xC];
    struct YARARE_INFO yarareInfo_430[30];      // 0x430  LIKELY
    float field_A48;                            // 0xA48  LIKELY
    float field_A4C;                            // 0xA4C  VERIFIED
    float field_A50;                            // 0xA50  LIKELY
    float field_A54;                            // 0xA54  LIKELY
    float field_A58;                            // 0xA58  LIKELY
    uint32_t field_A5C;                         // 0xA5C  GUESS  type not seen
    float field_A60;                            // 0xA60  VERIFIED
    uint32_t field_A64;                         // 0xA64  GUESS  type not seen
    float field_A68;                            // 0xA68  VERIFIED
    float field_A6C;                            // 0xA6C  LIKELY
    Vec field_A70;                              // 0xA70  LIKELY
    Vec field_A7C;                              // 0xA7C  LIKELY
    Vec field_A88;                              // 0xA88  VERIFIED
    struct cPlayer *playerPtr_A94;              // 0xA94  LIKELY
    struct cEm36_someStruct_mb someStruct_A98[5];// 0xA98  LIKELY
    uint32_t field_AD4;                         // 0xAD4  GUESS  type not seen
    uint32_t field_AD8;                         // 0xAD8  GUESS  type not seen
    uint32_t field_ADC;                         // 0xADC  GUESS  type not seen
    uint32_t field_AE0;                         // 0xAE0  GUESS  type not seen
    uint32_t field_AE4;                         // 0xAE4  GUESS  type not seen
    uint32_t field_AE8;                         // 0xAE8  GUESS  type not seen
    uint32_t field_AEC;                         // 0xAEC  GUESS  type not seen
    uint32_t field_AF0;                         // 0xAF0  GUESS  type not seen
    uint32_t field_AF4;                         // 0xAF4  GUESS  type not seen
    uint32_t field_AF8;                         // 0xAF8  GUESS  type not seen
    uint32_t field_AFC;                         // 0xAFC  GUESS  type not seen
    uint32_t field_B00;                         // 0xB00  GUESS  type not seen
    uint32_t field_B04;                         // 0xB04  GUESS  type not seen
    uint32_t field_B08;                         // 0xB08  GUESS  type not seen
    uint32_t field_B0C;                         // 0xB0C  GUESS  type not seen
    uint32_t field_B10;                         // 0xB10  GUESS  type not seen
    uint32_t field_B14;                         // 0xB14  GUESS  type not seen
    uint32_t field_B18;                         // 0xB18  GUESS  type not seen
    uint32_t field_B1C;                         // 0xB1C  GUESS  type not seen
    uint32_t field_B20;                         // 0xB20  GUESS  type not seen
    uint32_t field_B24;                         // 0xB24  GUESS  type not seen
    uint32_t field_B28;                         // 0xB28  VERIFIED
    uint32_t field_B2C;                         // 0xB2C  VERIFIED
    uint32_t field_B30;                         // 0xB30  VERIFIED
    uint32_t field_B34;                         // 0xB34  VERIFIED
    uint32_t field_B38;                         // 0xB38  LIKELY
    uint32_t field_B3C;                         // 0xB3C  LIKELY
    uint32_t field_B40;                         // 0xB40  VERIFIED
    uint8_t flags_B44;                          // 0xB44  VERIFIED
    uint8_t _pad_B45[0x3];
    float deltaTimeRelated_B48;                 // 0xB48  VERIFIED
    float field_B4C;                            // 0xB4C  VERIFIED
    float field_B50;                            // 0xB50  VERIFIED
    float field_B54;                            // 0xB54  VERIFIED
    float field_B58;                            // 0xB58  VERIFIED
    float field_B5C;                            // 0xB5C  VERIFIED
    uint8_t _pad_B60[0x4];
    Vec field_B64;                              // 0xB64  VERIFIED
    uint16_t field_B70;                         // 0xB70  GUESS
    uint8_t _pad_B72[0x2];
    float field_B74;                            // 0xB74  VERIFIED
    float field_B78;                            // 0xB78  VERIFIED
    Vec field_B7C;                              // 0xB7C  VERIFIED
    float field_B88;                            // 0xB88  LIKELY
    float field_B8C;                            // 0xB8C  VERIFIED
    uint32_t field_B90;                         // 0xB90  GUESS  type not seen
    uint32_t field_B94;                         // 0xB94  GUESS  type not seen
    uint32_t field_B98;                         // 0xB98  GUESS  type not seen
    uint32_t field_B9C;                         // 0xB9C  GUESS  type not seen
    uint32_t field_BA0;                         // 0xBA0  GUESS  type not seen
    uint32_t field_BA4;                         // 0xBA4  GUESS  type not seen
    uint32_t field_BA8;                         // 0xBA8  GUESS  type not seen
    uint32_t field_BAC;                         // 0xBAC  GUESS  type not seen
    uint32_t field_BB0;                         // 0xBB0  GUESS  type not seen
    uint32_t field_BB4;                         // 0xBB4  GUESS  type not seen
    uint32_t field_BB8;                         // 0xBB8  GUESS  type not seen
    uint32_t field_BBC;                         // 0xBBC  GUESS  type not seen
    uint32_t field_BC0;                         // 0xBC0  GUESS  type not seen
    uint32_t field_BC4;                         // 0xBC4  GUESS  type not seen
    float field_BC8;                            // 0xBC8  VERIFIED
    float field_BCC;                            // 0xBCC  VERIFIED
    float field_BD0;                            // 0xBD0  VERIFIED
    float deltaTimeRelated_BD4;                 // 0xBD4  VERIFIED
    uint32_t field_BD8;                         // 0xBD8  GUESS  type not seen
    uint32_t SndHandleId_BDC;                   // 0xBDC  VERIFIED
    uint16_t field_BE0;                         // 0xBE0  VERIFIED  used as int, no room for it
    uint16_t field_BE2;                         // 0xBE2  VERIFIED
    uint16_t field_BE4;                         // 0xBE4  LIKELY
    uint8_t field_BE6;                          // 0xBE6  VERIFIED
    uint8_t field_BE7;                          // 0xBE7  GUESS
    uint8_t unk_BE8;                            // 0xBE8  VERIFIED
    uint8_t field_BE9;                          // 0xBE9  VERIFIED
    uint8_t unk_BEA;                            // 0xBEA  VERIFIED
    uint8_t field_BEB;                          // 0xBEB  VERIFIED
    uint8_t field_BEC;                          // 0xBEC  VERIFIED
    uint8_t field_BED;                          // 0xBED  GUESS
    uint8_t _pad_BEE[0x2];
};
#pragma pack(pop)
BIO4_SIZE(cEm36, 0xBF0);

// Members without a known offset (virtual functions or plain names):
//   __vftable
