#pragma once
#include "../bio4_types.h"

struct IDSystem;
struct ITEM_EXAMINE_INFO;
struct cLight;
struct cModel;

// size: 0x54 (at least, the real end is not known)
#pragma pack(push, 1)
struct ItemExamine
{
    struct IDSystem *m_pIdSys_0;                // 0x0  VERIFIED
    uint32_t m_be_flag_bak_4;                   // 0x4  GUESS
    uint32_t m_pos_bak_8;                       // 0x8  GUESS
    uint32_t unk_C;                             // 0xC  MACHINE  no name in the listing
    uint32_t unk_10;                            // 0x10  MACHINE  no name in the listing
    uint32_t m_ang_bak_14;                      // 0x14  GUESS
    uint32_t unk_18;                            // 0x18  MACHINE  no name in the listing
    uint32_t unk_1C;                            // 0x1C  MACHINE  no name in the listing
    uint8_t m_ot_type_bak_20;                   // 0x20  GUESS
    uint8_t m_scrn_flag_21;                     // 0x21  VERIFIED
    int8_t unk_22;                              // 0x22  MACHINE  no name in the listing
    int8_t unk_23;                              // 0x23  MACHINE  no name in the listing
    int8_t unk_24;                              // 0x24  MACHINE  no name in the listing
    int8_t unk_25;                              // 0x25  MACHINE  no name in the listing
    uint8_t _pad_26[0x2];
    uint32_t m_pList_pParent_bak_28;            // 0x28  GUESS
    uint32_t m_pList_pos_bak_2C;                // 0x2C  GUESS
    uint32_t unk_30;                            // 0x30  MACHINE  no name in the listing
    uint32_t unk_34;                            // 0x34  MACHINE  no name in the listing
    uint32_t m_pList_ang_bak_38;                // 0x38  GUESS
    uint32_t unk_3C;                            // 0x3C  MACHINE  no name in the listing
    uint32_t unk_40;                            // 0x40  MACHINE  no name in the listing
    uint16_t m_item_id_44;                      // 0x44  VERIFIED  enum ITEM_ID
    uint8_t _pad_46[0x2];
    struct cModel *m_pModel_48;                 // 0x48  VERIFIED
    struct ITEM_EXAMINE_INFO *m_pInfo_4C;       // 0x4C  VERIFIED
    struct cLight **m_pLight_50;                // 0x50  LIKELY
};
#pragma pack(pop)
BIO4_SIZE(ItemExamine, 0x54);

// Members without a known offset (virtual functions or plain names):
//   m_level
