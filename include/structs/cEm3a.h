#pragma once
#include "../bio4_types.h"
#include "cEm.h"
#include "YARARE_INFO.h"

struct cObjMissile;

// size: 0x6B8 (at least, the real end is not known)
#pragma pack(push, 1)
struct cEm3a : cEm
{
    uint32_t flags_408;                         // 0x408  VERIFIED
    float deltaTimeRelated_40C;                 // 0x40C  VERIFIED
    uint8_t _pad_410[0x8];
    uint32_t field_418;                         // 0x418  VERIFIED
    uint8_t _pad_41C[0xC];
    struct YARARE_INFO field_428[10];           // 0x428  LIKELY
    uint8_t _pad_630[0x10];
    float field_640;                            // 0x640  VERIFIED
    float field_644;                            // 0x644  VERIFIED
    uint8_t _pad_648[0x1C];
    Vec field_664;                              // 0x664  VERIFIED
    uint8_t _pad_670[0x4];
    struct cObjMissile *field_674;              // 0x674  LIKELY
    float field_678;                            // 0x678  LIKELY
    float field_67C;                            // 0x67C  LIKELY
    float field_680;                            // 0x680  LIKELY
    float field_684;                            // 0x684  LIKELY
    float field_688;                            // 0x688  LIKELY
    float field_68C;                            // 0x68C  LIKELY
    Vec field_690;                              // 0x690  VERIFIED
    uint32_t SndHandleId_69C;                   // 0x69C  VERIFIED
    float deltaTimeRelated_6A0;                 // 0x6A0  LIKELY
    float deltaTimeRelated_6A4;                 // 0x6A4  VERIFIED
    float deltaTimeRelated_6A8;                 // 0x6A8  VERIFIED
    float deltaTimeRelated_6AC;                 // 0x6AC  GUESS
    int32_t *field_6B0;                         // 0x6B0  VERIFIED
    uint8_t _pad_6B4[0x1];
    uint8_t field_6B5;                          // 0x6B5  VERIFIED
    uint8_t _pad_6B6[0x2];
};
#pragma pack(pop)
BIO4_SIZE(cEm3a, 0x6B8);

// Members without a known offset (virtual functions or plain names):
//   __vftable
