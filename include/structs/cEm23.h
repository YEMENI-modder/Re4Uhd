#pragma once
#include "../bio4_types.h"
#include "cEm.h"

struct cCtrl11;
struct cCtrl12;
struct cModel;
struct cModelInfo;

// size: 0x494 (at least, the real end is not known)
#pragma pack(push, 1)
struct cEm23 : cEm
{
    uint32_t flags_408;                         // 0x408  GUESS
    float field_40C;                            // 0x40C  VERIFIED
    float field_410;                            // 0x410  VERIFIED
    uint32_t field_414;                         // 0x414  VERIFIED
    float positionY_418;                        // 0x418  VERIFIED
    Vec field_41C;                              // 0x41C  VERIFIED
    float field_428;                            // 0x428  LIKELY
    float field_42C;                            // 0x42C  LIKELY
    uint8_t _pad_430[0x14];
    float field_444;                            // 0x444  LIKELY
    uint8_t _pad_448[0x24];
    struct cModel *modelPtr_46C;                // 0x46C  VERIFIED
    float field_470;                            // 0x470  VERIFIED
    float field_474;                            // 0x474  VERIFIED
    float field_478;                            // 0x478  GUESS
    float field_47C;                            // 0x47C  VERIFIED
    float deltaTimeRelated_480;                 // 0x480  VERIFIED
    uint8_t field_484;                          // 0x484  VERIFIED
    uint8_t _pad_485[0x3];
    struct cCtrl12 *ctrl12_ptr_488;             // 0x488  LIKELY
    struct cCtrl11 *ctrl11_ptr_48C;             // 0x48C  VERIFIED
    struct cModelInfo *modelInfo_490;           // 0x490  VERIFIED
};
#pragma pack(pop)
BIO4_SIZE(cEm23, 0x494);

// Members without a known offset (virtual functions or plain names):
//   __vftable
