#pragma once
#include "../bio4_types.h"

struct MERCHANT_DATA;
struct ROOM_SAVE_HEAD;
struct SSCRN_SAVE_DATA;

// size: 0x1C (from the array step in the machine code)
#pragma pack(push, 1)
struct SAVE_DATA_HEAD
{
    struct SAVE_DATA_HEAD *data_top_0;          // 0x0  VERIFIED
    uint32_t size_4;                            // 0x4  LIKELY
    void *pSv_8;                                // 0x8  VERIFIED
    void *pItm_C;                               // 0xC  VERIFIED
    struct ROOM_SAVE_HEAD *pRm_10;              // 0x10  VERIFIED
    struct SSCRN_SAVE_DATA *pSs_14;             // 0x14  VERIFIED
    struct MERCHANT_DATA *pMr_18;               // 0x18  VERIFIED
};
#pragma pack(pop)
BIO4_SIZE(SAVE_DATA_HEAD, 0x1C);
