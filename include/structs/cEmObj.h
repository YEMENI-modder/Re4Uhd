#pragma once
#include "../bio4_types.h"
#include "cEm.h"

struct cSat;

// size: 0x668 (from where derived classes start)
#pragma pack(push, 1)
struct cEmObj : cEm
{
    uint32_t flags_408;                         // 0x408  GUESS
    uint32_t unk_40C[132];                      // 0x40C  GUESS  type not seen
    struct cSat *satPtr_61C;                    // 0x61C  VERIFIED
    struct cSat *eatPtr_620;                    // 0x620  VERIFIED
    Vec sat_offset_624;                         // 0x624  VERIFIED
    Vec eat_offset_630;                         // 0x630  VERIFIED
    float sat_pos_63C;                          // 0x63C  VERIFIED  used as Vec, no room for it
    Vec eat_pos_640;                            // 0x640  VERIFIED
    float unk_64C;                              // 0x64C  MACHINE  no name in the listing
    float unk_650;                              // 0x650  MACHINE  no name in the listing
    uint32_t sat_attr_654;                      // 0x654  VERIFIED
    uint32_t eat_attr_658;                      // 0x658  VERIFIED
    uint32_t sat_flag_65C;                      // 0x65C  VERIFIED
    uint32_t eat_flag_660;                      // 0x660  VERIFIED
    uint8_t effId_664;                          // 0x664  VERIFIED
    uint8_t etcId_665;                          // 0x665  VERIFIED
    uint8_t _pad_666[0x2];
};
#pragma pack(pop)
BIO4_SIZE(cEmObj, 0x668);

// Members without a known offset (virtual functions or plain names):
//   __vftable
