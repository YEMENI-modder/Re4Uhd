#pragma once
#include "../bio4_types.h"
#include "STOCK_INFO.h"
#include "LEVEL_INFO.h"

struct LEVEL_PRICE;
struct MERCHANT_INFO;
struct PRICE_INFO;

// size: 0x914 (from the allocation or memset size)
#pragma pack(push, 1)
struct Merchant
{
    struct MERCHANT_INFO *m_p_info_0;           // 0x0  VERIFIED
    struct PRICE_INFO *m_p_sell_4;              // 0x4  VERIFIED
    struct PRICE_INFO *m_p_exer_8;              // 0x8  VERIFIED
    struct LEVEL_PRICE *m_p_lvup_C;             // 0xC  VERIFIED
    struct STOCK_INFO m_stock_10[64];           // 0x10  VERIFIED
    struct LEVEL_INFO m_level_210[32];          // 0x210  VERIFIED
    char m_friendship_310;                      // 0x310  VERIFIED
    uint8_t m_study_num_311;                    // 0x311  GUESS
    int8_t m_reduction_ratio_312;               // 0x312  VERIFIED
    uint8_t m_bonus_flag_313;                   // 0x313  GUESS
    uint8_t m_exer_tbl_num_314;                 // 0x314  GUESS
    uint8_t m_sell_tbl_num_315;                 // 0x315  GUESS
    uint8_t m_lvup_tbl_num_316;                 // 0x316  GUESS
    uint8_t _pad_317[0x1];
    uint16_t m_exer_idx_318[255];               // 0x318  VERIFIED
    void *m_sell_idx_516;                       // 0x516  LIKELY
    uint8_t _pad_51A[0x1FA];
    uint16_t m_lvup_idx_714[256];               // 0x714  VERIFIED
};
#pragma pack(pop)
BIO4_SIZE(Merchant, 0x914);
