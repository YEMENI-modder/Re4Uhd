#pragma once
#include "../bio4_types.h"
#include "cEm.h"
#include "MOTION_INFO.h"

struct PATH_HEADER;
struct cModel;

// size: 0x5F0 (at least, the real end is not known)
#pragma pack(push, 1)
struct cPl0e : cEm
{
    uint32_t flags_408;                         // 0x408  VERIFIED
    float deltaTimeRelated_40C;                 // 0x40C  VERIFIED
    uint8_t _pad_410[0x8];
    uint32_t field_418;                         // 0x418  GUESS
    float field_41C;                            // 0x41C  VERIFIED
    Vec field_420;                              // 0x420  VERIFIED
    float field_42C;                            // 0x42C  VERIFIED
    float field_430;                            // 0x430  VERIFIED
    float field_434;                            // 0x434  VERIFIED
    uint8_t _pad_438[0x14];
    float field_44C;                            // 0x44C  VERIFIED
    float field_450;                            // 0x450  VERIFIED
    float field_454;                            // 0x454  VERIFIED
    float field_458;                            // 0x458  VERIFIED
    float field_45C;                            // 0x45C  VERIFIED
    float field_460;                            // 0x460  LIKELY
    float field_464;                            // 0x464  LIKELY
    float field_468;                            // 0x468  LIKELY
    uint8_t _pad_46C[0x4];
    float deltaTimeRelated_470;                 // 0x470  VERIFIED
    uint8_t _pad_474[0x4];
    uint8_t field_478;                          // 0x478  VERIFIED
    uint16_t field_479;                         // 0x479  GUESS
    uint8_t _pad_47B[0x5];
    uint32_t field_480;                         // 0x480  GUESS
    struct cModel *ptr_484;                     // 0x484  VERIFIED
    uint8_t _pad_488[0x4];
    struct cModel *ptr_48C;                     // 0x48C  VERIFIED
    struct PATH_HEADER *ptr_490;                // 0x490  VERIFIED
    float deltaTimeRelated_494;                 // 0x494  VERIFIED
    float deltaTimeRelated_498;                 // 0x498  VERIFIED
    float deltaTimeRelated_49C;                 // 0x49C  VERIFIED
    uint16_t ptr_4A0;                           // 0x4A0  GUESS
    uint8_t _pad_4A2[0x2];
    Vec field_4A4;                              // 0x4A4  VERIFIED
    Vec field_4B0;                              // 0x4B0  VERIFIED
    Vec field_4BC;                              // 0x4BC  VERIFIED
    float field_4C8;                            // 0x4C8  VERIFIED
    float field_4CC;                            // 0x4CC  VERIFIED
    float field_4D0;                            // 0x4D0  GUESS
    float field_4D4;                            // 0x4D4  GUESS
    float field_4D8;                            // 0x4D8  VERIFIED
    float deltaTimeRelated_4DC;                 // 0x4DC  LIKELY
    float field_4E0;                            // 0x4E0  VERIFIED
    float field_4E4;                            // 0x4E4  VERIFIED
    uint8_t _pad_4E8[0x10];
    Vec field_4F8;                              // 0x4F8  VERIFIED
    uint8_t _pad_504[0x4];
    uint32_t SndHandleId_508;                   // 0x508  VERIFIED
    int16_t field_50C;                          // 0x50C  VERIFIED
    uint8_t field_50E;                          // 0x50E  GUESS
    uint8_t _pad_50F[0x1];
    float field_510;                            // 0x510  VERIFIED
    float field_514;                            // 0x514  VERIFIED
    float field_518;                            // 0x518  VERIFIED
    float field_51C;                            // 0x51C  VERIFIED
    struct MOTION_INFO motionInfo_520;          // 0x520  LIKELY
};
#pragma pack(pop)
BIO4_SIZE(cPl0e, 0x5F0);

// Members without a known offset (virtual functions or plain names):
//   __vftable
