#pragma once
#include "../bio4_types.h"
#include "cEm.h"
#include "YARARE_INFO.h"
#include "CAMERA.h"
#include "CLOTH_INFO.h"
#include "MOTION_INFO.h"

struct cModelInfo;
struct cPlayer;

// size: 0xD5C (at least, the real end is not known)
#pragma pack(push, 1)
struct cEm35 : cEm
{
    uint32_t flags_408;                         // 0x408  VERIFIED
    float deltaTimeRelated_40C;                 // 0x40C  VERIFIED
    float deltaTimeRelated_410;                 // 0x410  VERIFIED
    float deltaTimeRelated_414;                 // 0x414  VERIFIED
    uint8_t field_418;                          // 0x418  LIKELY
    uint8_t _pad_419[0x3];
    float field_41C;                            // 0x41C  VERIFIED
    Vec field_420;                              // 0x420  LIKELY
    struct YARARE_INFO yarareInfo_42C[30];      // 0x42C  LIKELY  also yarareInfoExtra_42C
    float field_A44;                            // 0xA44  LIKELY
    float field_A48;                            // 0xA48  LIKELY
    uint8_t _pad_A4C[0x8];
    float field_A54;                            // 0xA54  LIKELY
    float field_A58;                            // 0xA58  VERIFIED
    float field_A5C;                            // 0xA5C  LIKELY
    Vec playerPos_A60;                          // 0xA60  LIKELY
    uint8_t _pad_A6C[0xC];
    Vec field_A78;                              // 0xA78  LIKELY
    struct cPlayer *playerPtr_A84;              // 0xA84  LIKELY
    struct CAMERA camera_A88;                   // 0xA88  LIKELY
    float field_B80;                            // 0xB80  LIKELY
    struct CLOTH_INFO clothInfo_B84;            // 0xB84  VERIFIED
    struct CLOTH_INFO clothInfo2_BE4;           // 0xBE4  LIKELY
    float scaleRelated_C44;                     // 0xC44  LIKELY
    struct cModelInfo *ModInfo_C48;             // 0xC48  VERIFIED
    uint8_t obj00ptr_C4C[16];                   // 0xC4C  GUESS  used as cModel, no room for it
    float field_C5C;                            // 0xC5C  VERIFIED
    float deltaTimeRelated_C60;                 // 0xC60  VERIFIED
    uint32_t field_C64;                         // 0xC64  GUESS  type not seen
    int32_t field_C68;                          // 0xC68  LIKELY
    float deltaTimeRelated_C6C;                 // 0xC6C  VERIFIED
    uint32_t field_C70;                         // 0xC70  VERIFIED
    float field_C74;                            // 0xC74  LIKELY
    float deltaTimeRelated_C78;                 // 0xC78  LIKELY
    float deltaTimeRelated_C7C;                 // 0xC7C  LIKELY
    struct MOTION_INFO MotInfo_C80;             // 0xC80  LIKELY
    uint16_t field_D50;                         // 0xD50  LIKELY
    uint16_t field_D52;                         // 0xD52  LIKELY
    uint8_t field_D54;                          // 0xD54  GUESS
    uint8_t field_D55;                          // 0xD55  GUESS
    uint8_t beamNo_D56;                         // 0xD56  VERIFIED
    uint8_t field_D57;                          // 0xD57  GUESS
    uint8_t field_D58;                          // 0xD58  VERIFIED
    uint8_t _pad_D59[0x3];
};
#pragma pack(pop)
BIO4_SIZE(cEm35, 0xD5C);

// Members without a known offset (virtual functions or plain names):
//   __vftable
