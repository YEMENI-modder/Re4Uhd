#pragma once
#include "../bio4_types.h"
#include "cEm.h"

struct cCtrl11;
struct cCtrl12;
struct cPlayer;

// size: 0x4AC (at least, the real end is not known)
#pragma pack(push, 1)
struct cEm29 : cEm
{
    uint32_t flags_408;                         // 0x408  VERIFIED
    float deltaTimeRelated_40C;                 // 0x40C  VERIFIED
    uint8_t _pad_410[0x4];
    float field_414;                            // 0x414  VERIFIED
    float field_418;                            // 0x418  LIKELY
    float field_41C;                            // 0x41C  LIKELY
    uint8_t _pad_420[0x4];
    uint32_t field_424;                         // 0x424  GUESS  used as Vec, no room for it
    float field_428;                            // 0x428  VERIFIED
    float field_42C;                            // 0x42C  VERIFIED
    float field_430;                            // 0x430  VERIFIED
    uint8_t _pad_434[0x18];
    Vec field_44C;                              // 0x44C  VERIFIED
    struct cPlayer *player_ptr_458;             // 0x458  LIKELY
    Vec field_45C;                              // 0x45C  VERIFIED
    float field_468;                            // 0x468  VERIFIED
    float field_46C;                            // 0x46C  VERIFIED
    float field_470;                            // 0x470  VERIFIED
    Vec field_474;                              // 0x474  LIKELY
    Vec field_480;                              // 0x480  LIKELY
    float field_48C;                            // 0x48C  VERIFIED
    float deltaTimeRelated_490;                 // 0x490  VERIFIED
    float deltaTimeRelated_494;                 // 0x494  VERIFIED
    float field_498;                            // 0x498  LIKELY
    struct cCtrl11 *ctrl11_ptr_49C;             // 0x49C  VERIFIED
    struct cCtrl12 *ctrl12_ptr_4A0;             // 0x4A0  VERIFIED
    uint8_t _pad_4A4[0x4];
    uint8_t field_4A8;                          // 0x4A8  GUESS
    uint8_t _pad_4A9[0x3];
};
#pragma pack(pop)
BIO4_SIZE(cEm29, 0x4AC);

// Members without a known offset (virtual functions or plain names):
//   __vftable
