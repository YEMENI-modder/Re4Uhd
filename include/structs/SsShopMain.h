#pragma once
#include "../bio4_types.h"
#include "SWidget.h"

struct BuyConfirm;
struct BuyItemNum;
struct BuyMenuSelect;
struct BuyPuzzleEnd;
struct CaseChange;
struct LvUpConfirm;
struct LvUpItemSelect;
struct LvUpMenuSelect;
struct PieceSelect;
struct PzzlThinking;
struct SellConfirm;
struct SellItemNum;
struct SellMenuSelect;
struct ShopTopMenu;

// size: 0x58 (from the allocation or memset size)
#pragma pack(push, 1)
struct SsShopMain : SWidget
{
    struct PzzlThinking *pzzlThinking_10;       // 0x10  VERIFIED
    uint8_t _pad_14[0x8];
    struct PieceSelect *pieceSelect_1C;         // 0x1C  VERIFIED
    struct CaseChange *caseChange_20;           // 0x20  VERIFIED
    struct ShopTopMenu *shopTopMenu_24;         // 0x24  VERIFIED
    struct SellMenuSelect *sellMenuSelect_28;   // 0x28  VERIFIED
    struct SellItemNum *sellItemNum_2C;         // 0x2C  VERIFIED
    struct SellConfirm *sellConfirm_30;         // 0x30  VERIFIED
    struct BuyMenuSelect *buyMenuSelect_34;     // 0x34  VERIFIED
    struct BuyItemNum *buyItemNum_38;           // 0x38  VERIFIED
    struct BuyConfirm *buyConfirm_3C;           // 0x3C  VERIFIED
    struct BuyPuzzleEnd *buyPuzzleEnd_40;       // 0x40  VERIFIED
    struct LvUpMenuSelect *lvUpMenuSelect_44;   // 0x44  VERIFIED
    struct LvUpItemSelect *lvUpItemSelect_48;   // 0x48  VERIFIED
    struct LvUpConfirm *lvUpConfirm_4C;         // 0x4C  VERIFIED
    struct ShopTopMenu *shopTopMenu_50;         // 0x50  VERIFIED
    uint32_t nextShopTopMenu_54;                // 0x54  GUESS
};
#pragma pack(pop)
BIO4_SIZE(SsShopMain, 0x58);

// Members without a known offset (virtual functions or plain names):
//   __vftable, quit
