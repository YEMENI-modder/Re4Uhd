#pragma once
#include "../bio4_types.h"
#include "cEm.h"
#include "CAMERA.h"
#include "YARARE_INFO.h"

struct cCtrl11;
struct cObj16;

// size: 0x6EC (at least, the real end is not known)
#pragma pack(push, 1)
struct cEm22 : cEm
{
    float field_408;                            // 0x408  VERIFIED
    float field_40C;                            // 0x40C  VERIFIED
    float field_410;                            // 0x410  VERIFIED
    float field_414;                            // 0x414  VERIFIED
    int32_t em22CamType_418;                    // 0x418  VERIFIED
    float field_41C;                            // 0x41C  LIKELY
    float field_420;                            // 0x420  VERIFIED
    uint8_t _pad_424[0x8];
    float field_42C;                            // 0x42C  LIKELY
    float field_430;                            // 0x430  LIKELY
    uint32_t field_434;                         // 0x434  GUESS  type not seen
    float field_438;                            // 0x438  VERIFIED
    Vec field_43C;                              // 0x43C  LIKELY
    uint8_t _pad_448[0xC];
    Vec field_454;                              // 0x454  VERIFIED
    uint32_t field_460;                         // 0x460  GUESS  type not seen
    Vec field_464;                              // 0x464  VERIFIED
    uint32_t field_470;                         // 0x470  VERIFIED
    Vec field_474;                              // 0x474  VERIFIED
    struct CAMERA em22Cam_480;                  // 0x480  LIKELY
    struct YARARE_INFO yarareInfo_578[5];       // 0x578  LIKELY
    uint32_t field_67C;                         // 0x67C  GUESS  type not seen
    uint32_t field_680;                         // 0x680  GUESS  type not seen
    uint32_t field_684;                         // 0x684  GUESS  type not seen
    uint32_t field_688;                         // 0x688  GUESS  type not seen
    uint32_t field_68C;                         // 0x68C  GUESS  type not seen
    struct cObj16 *obj16Ptr_690;                // 0x690  LIKELY
    uint8_t _pad_694[0xC];
    struct cCtrl11 *ctrl11SeIdx_6A0;            // 0x6A0  LIKELY
    float field_6A4;                            // 0x6A4  VERIFIED
    float field_6A8;                            // 0x6A8  VERIFIED
    float field_6AC;                            // 0x6AC  VERIFIED
    float field_6B0;                            // 0x6B0  VERIFIED
    float field_6B4;                            // 0x6B4  VERIFIED
    uint32_t field_6B8;                         // 0x6B8  GUESS
    float field_6BC;                            // 0x6BC  LIKELY
    float field_6C0;                            // 0x6C0  VERIFIED
    uint32_t field_6C4;                         // 0x6C4  VERIFIED
    uint32_t field_6C8;                         // 0x6C8  VERIFIED
    uint32_t field_6CC;                         // 0x6CC  VERIFIED
    uint32_t field_6D0;                         // 0x6D0  VERIFIED
    float field_6D4;                            // 0x6D4  LIKELY
    float field_6D8;                            // 0x6D8  LIKELY
    int32_t field_6DC;                          // 0x6DC  LIKELY
    float field_6E0;                            // 0x6E0  VERIFIED
    float field_6E4;                            // 0x6E4  VERIFIED
    uint8_t field_6E8;                          // 0x6E8  LIKELY
    uint8_t _pad_6E9[0x3];
};
#pragma pack(pop)
BIO4_SIZE(cEm22, 0x6EC);

// Members without a known offset (virtual functions or plain names):
//   __vftable
