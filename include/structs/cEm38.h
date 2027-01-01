#pragma once
#include "../bio4_types.h"
#include "cEm.h"
#include "YARARE_INFO.h"
#include "MOTION_INFO.h"
#include "CAMERA.h"

struct cCtrl11;
struct cModel;
struct cPlayer;

// size: 0xD08 (at least, the real end is not known)
#pragma pack(push, 1)
struct cEm38 : cEm
{
    uint32_t flags_408;                         // 0x408  VERIFIED
    float deltaTimeRelated_40C;                 // 0x40C  LIKELY
    float deltaTimeRelated_410;                 // 0x410  LIKELY
    uint8_t field_414;                          // 0x414  LIKELY
    uint8_t _pad_415[0x13];
    struct YARARE_INFO yarareInfo_428[26];      // 0x428  LIKELY
    float field_970;                            // 0x970  LIKELY
    float field_974;                            // 0x974  LIKELY
    uint32_t field_978;                         // 0x978  GUESS  type not seen
    uint32_t field_97C;                         // 0x97C  GUESS  type not seen
    uint32_t field_980;                         // 0x980  GUESS  type not seen
    uint32_t field_984;                         // 0x984  GUESS  type not seen
    uint32_t field_988;                         // 0x988  GUESS  type not seen
    Vec field_98C;                              // 0x98C  LIKELY
    Vec field_998;                              // 0x998  LIKELY
    Vec field_9A4;                              // 0x9A4  LIKELY
    struct cPlayer *charaPtr_9B0;               // 0x9B0  LIKELY
    struct cEm38 *siblingPtr_9B4;               // 0x9B4  VERIFIED
    uint32_t unk_9B8;                           // 0x9B8  MACHINE  no name in the listing
    uint32_t unk_9BC;                           // 0x9BC  MACHINE  no name in the listing
    uint32_t unk_9C0;                           // 0x9C0  MACHINE  no name in the listing
    uint32_t unk_9C4;                           // 0x9C4  MACHINE  no name in the listing
    uint32_t field_9C8;                         // 0x9C8  GUESS  type not seen
    uint32_t someStruct_9CC[16];                // 0x9CC  GUESS  type not seen
    float field_A0C;                            // 0xA0C  LIKELY
    float field_A10;                            // 0xA10  LIKELY
    struct cModel *obj00Ptr_A14;                // 0xA14  VERIFIED
    float Atk_wait_A18;                         // 0xA18  VERIFIED
    float deltaTimeRelated_A1C;                 // 0xA1C  VERIFIED
    uint32_t field_A20;                         // 0xA20  GUESS  type not seen
    struct cCtrl11 *cctrl11Ptr_A24;             // 0xA24  LIKELY
    uint16_t field_A28;                         // 0xA28  VERIFIED
    uint8_t _pad_A2A[0x2];
    float deltaTimeRelated_A2C;                 // 0xA2C  VERIFIED
    uint8_t _pad_A30[0x4];
    uint32_t deltaTimeRelated_A34;              // 0xA34  GUESS  type not seen
    float deltaTimeRelated_A38;                 // 0xA38  VERIFIED
    float deltaTimeRelated_A3C;                 // 0xA3C  LIKELY
    uint8_t field_A40;                          // 0xA40  VERIFIED
    uint8_t field_A41;                          // 0xA41  GUESS
    uint8_t field_A42;                          // 0xA42  GUESS
    uint8_t field_A43;                          // 0xA43  VERIFIED
    uint8_t field_A44;                          // 0xA44  LIKELY
    uint8_t _pad_A45[0x3];
    float field_A48;                            // 0xA48  VERIFIED
    float deltaTimeRelated_A4C;                 // 0xA4C  VERIFIED
    float field_A50;                            // 0xA50  VERIFIED
    uint16_t *ptr_A54;                          // 0xA54  VERIFIED
    uint32_t unk_A58;                           // 0xA58  MACHINE  no name in the listing
    uint32_t unk_A5C;                           // 0xA5C  MACHINE  no name in the listing
    uint32_t unk_A60;                           // 0xA60  MACHINE  no name in the listing
    uint8_t _pad_A64[0x8];
    uint32_t motionFlags_A6C;                   // 0xA6C  VERIFIED
    struct MOTION_INFO MotInfo_A70;             // 0xA70  LIKELY
    struct MOTION_INFO MotInfo_B40;             // 0xB40  LIKELY
    struct CAMERA escapeCamera_C10;             // 0xC10  LIKELY
};
#pragma pack(pop)
BIO4_SIZE(cEm38, 0xD08);

// Members without a known offset (virtual functions or plain names):
//   __vftable
