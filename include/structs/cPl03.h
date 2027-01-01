#pragma once
#include "../bio4_types.h"
#include "cEm.h"

struct cPlayer;

// size: 0x458 (at least, the real end is not known)
#pragma pack(push, 1)
struct cPl03 : cEm
{
    uint32_t flags_408;                         // 0x408  VERIFIED
    uint8_t _pad_40C[0x8];
    float field_414;                            // 0x414  LIKELY
    float field_418;                            // 0x418  LIKELY
    uint32_t field_41C;                         // 0x41C  GUESS  type not seen
    uint32_t field_420;                         // 0x420  GUESS  type not seen
    uint32_t field_424;                         // 0x424  GUESS  type not seen
    uint32_t field_428;                         // 0x428  GUESS  type not seen
    uint32_t field_42C;                         // 0x42C  GUESS  type not seen
    Vec field_430;                              // 0x430  LIKELY
    Vec field_43C;                              // 0x43C  LIKELY
    Vec field_448;                              // 0x448  LIKELY
    struct cPlayer *player_ptr_454;             // 0x454  LIKELY
};
#pragma pack(pop)
BIO4_SIZE(cPl03, 0x458);

// Members without a known offset (virtual functions or plain names):
//   __vftable
