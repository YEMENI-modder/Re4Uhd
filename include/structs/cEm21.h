#pragma once
#include "../bio4_types.h"
#include "cEm.h"
#include "YARARE_INFO.h"

struct cModel;
struct cPlayer;

// size: 0x59C (at least, the real end is not known)
#pragma pack(push, 1)
struct cEm21 : cEm
{
    uint32_t flags_408;                         // 0x408  VERIFIED
    float field_40C;                            // 0x40C  VERIFIED
    float field_410;                            // 0x410  VERIFIED
    float field_414;                            // 0x414  LIKELY
    float field_418;                            // 0x418  VERIFIED
    uint8_t _pad_41C[0x8];
    float field_424;                            // 0x424  LIKELY
    float field_428;                            // 0x428  LIKELY
    uint32_t playerDistance_42C;                // 0x42C  GUESS  type not seen
    float field_430;                            // 0x430  VERIFIED
    Vec field_434;                              // 0x434  LIKELY
    uint8_t _pad_440[0xC];
    Vec field_44C;                              // 0x44C  VERIFIED
    struct cPlayer *field_458;                  // 0x458  LIKELY
    struct cModel *field_45C;                   // 0x45C  VERIFIED
    struct cModel *field_460;                   // 0x460  VERIFIED
    struct YARARE_INFO yarareInfo_464[5];       // 0x464  LIKELY
    float field_568;                            // 0x568  VERIFIED
    float field_56C;                            // 0x56C  VERIFIED
    float field_570;                            // 0x570  VERIFIED
    float field_574;                            // 0x574  VERIFIED
    float field_578;                            // 0x578  VERIFIED
    uint32_t soundId_57C;                       // 0x57C  VERIFIED
    float field_580;                            // 0x580  LIKELY
    Vec field_584;                              // 0x584  VERIFIED
    Vec field_590;                              // 0x590  LIKELY
};
#pragma pack(pop)
BIO4_SIZE(cEm21, 0x59C);

// Members without a known offset (virtual functions or plain names):
//   __vftable
