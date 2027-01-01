#pragma once
#include "../bio4_types.h"
#include "cEm.h"
#include "YARARE_INFO.h"
#include "CAMERA.h"

struct cCtrl11;
struct cCtrl12;
struct cPlayer;

// size: 0x940 (at least, the real end is not known)
#pragma pack(push, 1)
struct cEm2d : cEm
{
    int32_t flags_408;                          // 0x408  VERIFIED
    float deltaTimeRelated_40C;                 // 0x40C  VERIFIED
    float deltaTimeRelated_410;                 // 0x410  VERIFIED
    uint32_t field_414;                         // 0x414  VERIFIED
    float field_418;                            // 0x418  VERIFIED
    Vec field_41C;                              // 0x41C  VERIFIED
    struct YARARE_INFO yarareInfo_428[15];      // 0x428  LIKELY
    float field_734;                            // 0x734  LIKELY
    float field_738;                            // 0x738  VERIFIED
    uint8_t _pad_73C[0x8];
    float field_744;                            // 0x744  VERIFIED
    float field_748;                            // 0x748  VERIFIED
    uint32_t playerDistance_mb_74C;             // 0x74C  GUESS  type not seen
    float field_750;                            // 0x750  LIKELY
    uint32_t field_754;                         // 0x754  GUESS  type not seen
    Vec playerPos_758;                          // 0x758  VERIFIED
    uint8_t _pad_764[0xC];
    Vec field_770;                              // 0x770  VERIFIED
    struct cPlayer *player_77C;                 // 0x77C  LIKELY
    float field_780;                            // 0x780  VERIFIED
    Vec position_old_784;                       // 0x784  VERIFIED
    Vec position_790;                           // 0x790  VERIFIED
    Vec rotation_79C;                           // 0x79C  VERIFIED
    uint8_t field_7A8;                          // 0x7A8  GUESS
    uint8_t _pad_7A9[0x3];
    uint32_t flags_7AC;                         // 0x7AC  GUESS
    float field_7B0;                            // 0x7B0  VERIFIED
    float field_7B4;                            // 0x7B4  LIKELY
    struct CAMERA camera_7B8;                   // 0x7B8  LIKELY
    Vec field_8B0;                              // 0x8B0  VERIFIED
    uint8_t _pad_8BC[0xC];
    Vec field_8C8;                              // 0x8C8  VERIFIED
    float deltaTimeRelated_8D4;                 // 0x8D4  LIKELY
    float deltaTimeRelated_8D8;                 // 0x8D8  LIKELY
    float field_8DC;                            // 0x8DC  LIKELY
    float deltaTimeRelated_8E0;                 // 0x8E0  VERIFIED
    float deltaTimeRelated_8E4;                 // 0x8E4  VERIFIED
    float deltaTimeRelated_8E8;                 // 0x8E8  VERIFIED
    float deltaTimeRelated_8EC;                 // 0x8EC  VERIFIED
    float deltaTimeRelated_8F0;                 // 0x8F0  VERIFIED
    uint32_t unk_8F4;                           // 0x8F4  MACHINE  no name in the listing
    uint32_t field_8F8;                         // 0x8F8  GUESS  type not seen
    uint32_t field_8FC;                         // 0x8FC  GUESS  type not seen
    float field_900;                            // 0x900  VERIFIED
    Vec field_904;                              // 0x904  VERIFIED
    float deltaTimeRelated_910;                 // 0x910  VERIFIED
    float field_914;                            // 0x914  LIKELY
    uint32_t SndHandleId_918;                   // 0x918  VERIFIED
    float unk_91C;                              // 0x91C  MACHINE  no name in the listing
    struct cCtrl12 *ctrl12_920;                 // 0x920  LIKELY
    struct cCtrl11 *ctrl11_924;                 // 0x924  LIKELY
    Vec field_928;                              // 0x928  VERIFIED
    uint8_t field_934;                          // 0x934  LIKELY
    uint8_t field_935;                          // 0x935  GUESS  type not seen
    uint8_t field_936;                          // 0x936  LIKELY
    uint8_t field_937;                          // 0x937  LIKELY
    uint8_t field_938;                          // 0x938  LIKELY
    uint8_t field_939;                          // 0x939  LIKELY
    uint8_t _pad_93A[0x2];
    uint8_t field_93C;                          // 0x93C  LIKELY
    uint8_t field_93D;                          // 0x93D  GUESS  used as int, no room for it
    uint16_t field_93E;                         // 0x93E  GUESS  type not seen
};
#pragma pack(pop)
BIO4_SIZE(cEm2d, 0x940);

// Members without a known offset (virtual functions or plain names):
//   __vftable, byte93A, float91C, int8F4
