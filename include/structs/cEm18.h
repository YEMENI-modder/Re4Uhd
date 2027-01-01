#pragma once
#include "../bio4_types.h"
#include "cEm.h"
#include "YARARE_INFO.h"
#include "CLOTH_INFO.h"

struct cModelInfo;

// size: 0x6DC (at least, the real end is not known)
#pragma pack(push, 1)
struct cEm18 : cEm
{
    uint32_t unk_408;                           // 0x408  MACHINE  no name in the listing
    uint32_t Be_flg_40C;                        // 0x40C  GUESS  type not seen
    uint8_t _pad_410[0x4];
    struct YARARE_INFO yarareInfo_414[11];      // 0x414  LIKELY
    uint8_t _pad_650[0x10];
    float Neck_dir_y_660;                       // 0x660  LIKELY
    struct CLOTH_INFO Cloth_664;                // 0x664  LIKELY
    struct cModelInfo *pRHand_6C4;              // 0x6C4  LIKELY
    struct cModelInfo *pLHand_6C8;              // 0x6C8  LIKELY
    struct cModelInfo *pCloth_6CC;              // 0x6CC  LIKELY
    struct cModelInfo *pGoods_6D0;              // 0x6D0  LIKELY
    struct cModelInfo *pRobe_6D4;               // 0x6D4  LIKELY
    uint32_t Seid_voice_6D8;                    // 0x6D8  VERIFIED
};
#pragma pack(pop)
BIO4_SIZE(cEm18, 0x6DC);

// Members without a known offset (virtual functions or plain names):
//   __vftable
