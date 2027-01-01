#pragma once
#include "../bio4_types.h"
#include "cEm.h"
#include "YARARE_INFO.h"

struct cEm;
struct cPlayer;

// size: 0x79C (at least, the real end is not known)
#pragma pack(push, 1)
struct cEm30 : cEm
{
    uint32_t unk_408;                           // 0x408  MACHINE  no name in the listing
    uint32_t flags_40C;                         // 0x40C  LIKELY
    float deltaTimeRelated_410;                 // 0x410  LIKELY
    uint8_t _pad_414[0x4];
    struct YARARE_INFO yarare_info_418[9];      // 0x418  LIKELY
    uint8_t _pad_5EC[0x30];
    float field_61C;                            // 0x61C  LIKELY
    float field_620;                            // 0x620  LIKELY
    uint32_t field_624;                         // 0x624  GUESS  type not seen
    uint32_t field_628;                         // 0x628  GUESS  type not seen
    uint32_t field_62C;                         // 0x62C  GUESS  type not seen
    uint32_t field_630;                         // 0x630  GUESS  type not seen
    uint32_t field_634;                         // 0x634  GUESS  type not seen
    Vec field_638;                              // 0x638  LIKELY
    uint8_t cloth_info_644[12];                 // 0x644  GUESS  used as CLOTH_INFO, no room for it; also field_644
    Vec field_650;                              // 0x650  LIKELY
    struct cPlayer *player_65C;                 // 0x65C  LIKELY
    float field_660;                            // 0x660  LIKELY
    uint8_t _pad_664[0x120];
    uint32_t *ptr_784;                          // 0x784  LIKELY
    uint32_t *ptr_788;                          // 0x788  LIKELY
    struct cEm *parasite_ptr_78C;               // 0x78C  LIKELY
    uint8_t _pad_790[0x8];
    uint32_t field_798;                         // 0x798  GUESS  type not seen
};
#pragma pack(pop)
BIO4_SIZE(cEm30, 0x79C);

// Members without a known offset (virtual functions or plain names):
//   __vftable
