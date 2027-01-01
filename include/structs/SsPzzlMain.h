#pragma once
#include "../bio4_types.h"
#include "SWidget.h"

struct CaseChange;
struct PieceCombine;
struct PieceCommand;
struct PiecePopDown;
struct PiecePopUp;
struct PieceSelect;
struct PzzlThinking;
struct SsItemExamine;

// size: 0x40 (from the allocation or memset size)
#pragma pack(push, 1)
struct SsPzzlMain : SWidget
{
    uint32_t field_10;                          // 0x10  VERIFIED
    uint32_t field_14;                          // 0x14  GUESS
    struct PzzlThinking *pzzlThinking_18;       // 0x18  VERIFIED
    struct PiecePopUp *piecePopUp_1C;           // 0x1C  VERIFIED
    struct PiecePopDown *piecePopDown_20;       // 0x20  VERIFIED
    struct PieceSelect *pieceSelect_24;         // 0x24  VERIFIED
    struct PieceCommand *pieceCommand_28;       // 0x28  VERIFIED
    struct PieceCombine *pieceCombine_2C;       // 0x2C  VERIFIED
    struct SsItemExamine *ssItemExamine_30;     // 0x30  VERIFIED
    struct CaseChange *caseChange_34;           // 0x34  VERIFIED
    struct SsItemExamine *ssItemExamine_38;     // 0x38  VERIFIED
    uint32_t ssItemExamine_next_3C;             // 0x3C  GUESS
};
#pragma pack(pop)
BIO4_SIZE(SsPzzlMain, 0x40);

// Members without a known offset (virtual functions or plain names):
//   __vftable
