#pragma once
#include "../bio4_types.h"

struct LEVEL_PRICE;
struct MERCHANT_DATA;
struct MERCHANT_INFO;
struct PRICE_INFO;

// size: 0x14 (at least, the real end is not known)
#pragma pack(push, 1)
struct MerchantCharacter
{
    struct MERCHANT_INFO *m_p_info_0;           // 0x0  VERIFIED
    struct MERCHANT_DATA *m_p_data_4;           // 0x4  VERIFIED
    struct PRICE_INFO *m_p_sell_8;              // 0x8  VERIFIED
    struct PRICE_INFO *m_p_exer_C;              // 0xC  VERIFIED
    struct LEVEL_PRICE *m_p_lvup_10;            // 0x10  VERIFIED
};
#pragma pack(pop)
BIO4_SIZE(MerchantCharacter, 0x14);
