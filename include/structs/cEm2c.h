#pragma once
#include "../bio4_types.h"
#include "cEm.h"
#include "YARARE_INFO.h"
#include "CLOTH_INFO.h"
#include "CAMERA.h"
#include "MOTION_INFO.h"

struct cCtrl12;
struct cPlayer;

// size: 0xAC8 (at least, the real end is not known)
#pragma pack(push, 1)
struct cEm2c : cEm
{
    uint32_t flags_408;                         // 0x408  VERIFIED
    float deltaTimeRelated_40C;                 // 0x40C  VERIFIED
    float deltaTimeRelated_410;                 // 0x410  VERIFIED
    float deltaTimeRelated_414;                 // 0x414  LIKELY
    uint32_t field_418;                         // 0x418  VERIFIED
    float rotationRelated_41C;                  // 0x41C  VERIFIED
    uint8_t _pad_420[0xC];
    struct YARARE_INFO yarareInfo_42C[15];      // 0x42C  LIKELY
    float field_738;                            // 0x738  LIKELY
    float field_73C;                            // 0x73C  VERIFIED
    uint8_t _pad_740[0x8];
    uint32_t field_748;                         // 0x748  GUESS  type not seen
    float field_74C;                            // 0x74C  VERIFIED
    uint32_t field_750;                         // 0x750  GUESS  type not seen
    float field_754;                            // 0x754  LIKELY
    float field_758;                            // 0x758  LIKELY
    Vec field_75C;                              // 0x75C  VERIFIED
    uint8_t _pad_768[0xC];
    Vec field_774;                              // 0x774  VERIFIED
    struct cPlayer *player_ptr_780;             // 0x780  LIKELY
    float field_784;                            // 0x784  VERIFIED
    Vec field_788;                              // 0x788  LIKELY
    uint32_t field_794;                         // 0x794  GUESS  type not seen
    uint8_t _pad_798[0x8];
    uint32_t field_7A0;                         // 0x7A0  GUESS  type not seen
    uint8_t _pad_7A4[0x10];
    struct CLOTH_INFO clothInfo_7B4;            // 0x7B4  LIKELY
    float field_814;                            // 0x814  VERIFIED
    float field_818;                            // 0x818  LIKELY
    struct CAMERA camera_81C;                   // 0x81C  LIKELY
    Vec field_914;                              // 0x914  VERIFIED
    uint8_t _pad_920[0x18];
    float field_938;                            // 0x938  LIKELY
    float field_93C;                            // 0x93C  LIKELY
    float deltaTimeRelated_940;                 // 0x940  VERIFIED
    float deltaTimeRelated_944;                 // 0x944  LIKELY
    float deltaTimeRelated_948;                 // 0x948  VERIFIED
    float deltaTimeRelated_94C;                 // 0x94C  VERIFIED
    uint8_t _pad_950[0x4];
    float deltaTimeRelated_954;                 // 0x954  VERIFIED
    float field_958;                            // 0x958  LIKELY
    uint32_t field_95C;                         // 0x95C  GUESS  type not seen
    float field_960;                            // 0x960  VERIFIED
    Vec field_964;                              // 0x964  VERIFIED
    float unk_970;                              // 0x970  MACHINE  no name in the listing
    float deltaTimeRelated_974;                 // 0x974  LIKELY
    float deltaTimeRelated_978;                 // 0x978  VERIFIED
    float deltaTimeRelated_97C;                 // 0x97C  VERIFIED
    float deltaTimeRelated_980;                 // 0x980  LIKELY
    uint8_t field_984;                          // 0x984  GUESS  used as Vec, no room for it
    uint8_t _pad_985[0x7];
    float field_98C;                            // 0x98C  LIKELY
    float deltaTimeRelated_990;                 // 0x990  VERIFIED
    uint32_t tailPartNo_994;                    // 0x994  VERIFIED
    struct cCtrl12 *ctrl12_ptr_998;             // 0x998  LIKELY
    uint32_t *ptr_99C;                          // 0x99C  LIKELY
    uint32_t field_9A0;                         // 0x9A0  GUESS  type not seen
    uint8_t field_9A4;                          // 0x9A4  GUESS  type not seen
    uint8_t field_9A5;                          // 0x9A5  GUESS  type not seen
    uint8_t _pad_9A6[0x1A];
    float field_9C0;                            // 0x9C0  VERIFIED
    float deltaTimeRelated_9C4;                 // 0x9C4  VERIFIED
    float deltaTimeRelated_9C8;                 // 0x9C8  VERIFIED
    struct MOTION_INFO motionInfo_9CC;          // 0x9CC  LIKELY
    uint16_t *ptr_A9C;                          // 0xA9C  VERIFIED
    uint16_t *ptr_AA0;                          // 0xAA0  VERIFIED
    uint16_t *ptr_AA4;                          // 0xAA4  VERIFIED
    uint16_t *ptr_AA8;                          // 0xAA8  VERIFIED
    uint32_t field_AAC;                         // 0xAAC  GUESS
    uint32_t field_AB0;                         // 0xAB0  GUESS
    uint32_t field_AB4;                         // 0xAB4  GUESS
    uint32_t SndHandleId_AB8;                   // 0xAB8  VERIFIED
    uint16_t field_ABC;                         // 0xABC  VERIFIED  used as int, no room for it
    uint8_t _pad_ABE[0x1];
    uint8_t atkInProgress_ABF;                  // 0xABF  GUESS
    uint8_t field_AC0;                          // 0xAC0  GUESS
    uint8_t _pad_AC1[0x1];
    uint8_t espCoreKind_AC2;                    // 0xAC2  VERIFIED
    uint8_t espCoreKind_AC3;                    // 0xAC3  VERIFIED
    uint32_t field_AC4;                         // 0xAC4  GUESS  type not seen
};
#pragma pack(pop)
BIO4_SIZE(cEm2c, 0xAC8);

// Members without a known offset (virtual functions or plain names):
//   __vftable
