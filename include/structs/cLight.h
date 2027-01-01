#pragma once
#include "../bio4_types.h"
#include "cUnit.h"

struct cModel;

// size: 0x154 (from where derived classes start)
#pragma pack(push, 1)
struct cLight : cUnit
{
    uint8_t enable_C;                           // 0xC  LIKELY  from re4_tweaks
    uint8_t Type_D;                             // 0xD  VERIFIED
    uint8_t Id_E;                               // 0xE  LIKELY  same in re4_tweaks
    uint8_t EnableMask_F;                       // 0xF  LIKELY  same in re4_tweaks
    Vec Pos_10;                                 // 0x10  VERIFIED
    float Radius_1C;                            // 0x1C  VERIFIED
    uint32_t Col_20;                            // 0x20  GUESS
    float Intensity_24;                         // 0x24  VERIFIED
    uint8_t ParentType_28;                      // 0x28  VERIFIED
    uint8_t Kind_29;                            // 0x29  VERIFIED
    uint8_t Attribute_2A;                       // 0x2A  LIKELY  same in re4_tweaks
    uint8_t Priority_2B;                        // 0x2B  LIKELY  same in re4_tweaks
    uint32_t ParentNo_2C;                       // 0x2C  VERIFIED
    uint16_t HitRadius_30;                      // 0x30  VERIFIED  used as int, no room for it
    uint16_t Dummy82_32;                        // 0x32  LIKELY  same in re4_tweaks
    uint32_t Dummy9_34;                         // 0x34  LIKELY  same in re4_tweaks
    float TypeFree_38;                          // 0x38  GUESS
    uint32_t unk_3C;                            // 0x3C  MACHINE  no name in the listing
    uint32_t unk_40;                            // 0x40  MACHINE  no name in the listing
    uint8_t _pad_44[0x34];
    uint8_t MoveFree_78;                        // 0x78  GUESS
    uint8_t _pad_79[0x3];
    float unk_7C;                               // 0x7C  MACHINE  no name in the listing
    float unk_80;                               // 0x80  MACHINE  no name in the listing
    float unk_84;                               // 0x84  MACHINE  no name in the listing
    uint8_t _pad_88[0x70];
    uint32_t cLight_unk_free_F8;                // 0xF8  GUESS  type not seen
    uint8_t _pad_FC[0x3C];
    uint8_t Rno0_138;                           // 0x138  LIKELY  same in re4_tweaks
    uint8_t Rno1_139;                           // 0x139  LIKELY  from re4_tweaks
    uint8_t Rno2_13A;                           // 0x13A  LIKELY  from re4_tweaks
    uint8_t Rno3_13B;                           // 0x13B  LIKELY  from re4_tweaks
    GXColor DispCol_13C;                        // 0x13C  VERIFIED
    uint16_t LitIndex_140;                      // 0x140  VERIFIED
    uint16_t Dummy102_142;                      // 0x142  LIKELY  from re4_tweaks
    Vec World_144;                              // 0x144  VERIFIED
    struct cModel *pParent_150;                 // 0x150  VERIFIED
};
#pragma pack(pop)
BIO4_SIZE(cLight, 0x154);

// Members without a known offset (virtual functions or plain names):
//   __vftable, cUnit_dtor
