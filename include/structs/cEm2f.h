#pragma once
#include "../bio4_types.h"
#include "cEm.h"
#include "YARARE_INFO.h"

struct cCtrl12;
struct cModel;
struct cPlayer;

// size: 0x9DC (at least, the real end is not known)
#pragma pack(push, 1)
struct cEm2f : cEm
{
    uint32_t flags_408;                         // 0x408  VERIFIED
    float deltaTimeRelated_40C;                 // 0x40C  VERIFIED
    float deltaTimeRelated_410;                 // 0x410  VERIFIED
    struct YARARE_INFO yarareInfo_414[20];      // 0x414  LIKELY
    float field_824;                            // 0x824  VERIFIED
    float field_828;                            // 0x828  VERIFIED
    float field_82C;                            // 0x82C  VERIFIED
    uint8_t _pad_830[0xD0];
    float field_900;                            // 0x900  LIKELY
    float field_904;                            // 0x904  LIKELY
    uint32_t field_908;                         // 0x908  GUESS  type not seen
    uint32_t field_90C;                         // 0x90C  GUESS  type not seen
    uint32_t field_910;                         // 0x910  GUESS  type not seen
    uint32_t field_914;                         // 0x914  GUESS  type not seen
    uint32_t field_918;                         // 0x918  GUESS  type not seen
    Vec field_91C;                              // 0x91C  LIKELY
    Vec field_928;                              // 0x928  LIKELY
    Vec field_934;                              // 0x934  LIKELY
    struct cPlayer *player_ptr_940;             // 0x940  LIKELY
    Vec field_944;                              // 0x944  VERIFIED
    struct cModel *ptr_950;                     // 0x950  VERIFIED
    Vec field_954;                              // 0x954  VERIFIED
    Vec field_960;                              // 0x960  LIKELY
    struct cCtrl12 *ctrl12_ptr_96C;             // 0x96C  LIKELY
    uint32_t cobj16_ptrs_970;                   // 0x970  GUESS  type not seen
    uint32_t field_974;                         // 0x974  GUESS  type not seen
    uint32_t field_978;                         // 0x978  GUESS  type not seen
    uint32_t field_97C;                         // 0x97C  GUESS  type not seen
    uint32_t field_980;                         // 0x980  GUESS  type not seen
    uint32_t field_984;                         // 0x984  GUESS  type not seen
    uint32_t field_988;                         // 0x988  GUESS  type not seen
    float field_98C;                            // 0x98C  LIKELY
    uint8_t _pad_990[0x4];
    float field_994;                            // 0x994  VERIFIED
    float field_998;                            // 0x998  VERIFIED
    float deltaTimeRelated_99C;                 // 0x99C  LIKELY
    float deltaTimeRelated_9A0;                 // 0x9A0  LIKELY
    float deltaTimeRelated_9A4;                 // 0x9A4  LIKELY
    uint8_t _pad_9A8[0x4];
    float deltaTimeRelated_9AC;                 // 0x9AC  VERIFIED
    uint32_t field_9B0;                         // 0x9B0  LIKELY
    uint32_t field_9B4;                         // 0x9B4  VERIFIED
    float deltaTimeRelated_9B8;                 // 0x9B8  LIKELY
    float deltaTimeRelated_9BC;                 // 0x9BC  LIKELY
    float deltaTimeRelated_9C0;                 // 0x9C0  LIKELY
    uint32_t SndHandleId_9C4;                   // 0x9C4  LIKELY
    uint32_t SndHandleId_9C8;                   // 0x9C8  LIKELY
    float deltaTimeRelated_9CC;                 // 0x9CC  VERIFIED
    uint8_t espCoreKind_9D0;                    // 0x9D0  VERIFIED
    uint8_t field_9D1;                          // 0x9D1  GUESS  type not seen
    uint8_t _pad_9D2[0x1];
    uint8_t field_9D3;                          // 0x9D3  GUESS  type not seen
    uint8_t field_9D4;                          // 0x9D4  VERIFIED
    uint8_t field_9D5;                          // 0x9D5  VERIFIED
    uint8_t field_9D6;                          // 0x9D6  GUESS
    uint8_t field_9D7;                          // 0x9D7  GUESS
    uint8_t field_9D8;                          // 0x9D8  LIKELY
    uint8_t _pad_9D9[0x3];
};
#pragma pack(pop)
BIO4_SIZE(cEm2f, 0x9DC);

// Members without a known offset (virtual functions or plain names):
//   __vftable
