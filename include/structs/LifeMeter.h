#pragma once
#include "../bio4_types.h"

struct cEm;

// size: 0x6C (as tested by re4_tweaks)
#pragma pack(push, 1)
struct LifeMeter
{
    struct cEm *m_pEm_0;                        // 0x0  VERIFIED
    float m_life_4;                             // 0x4  LIKELY  same in re4_tweaks
    int8_t m_life_level_8;                      // 0x8  LIKELY  same in re4_tweaks
    uint8_t _pad_9[0x3];
    uint32_t m_color0_C[4];                     // 0xC  GUESS  type not seen
    uint32_t m_color1_1C[4];                    // 0x1C  GUESS  type not seen
    float m_life_sub_2C;                        // 0x2C  VERIFIED
    int8_t m_life_level_sub_30;                 // 0x30  VERIFIED
    uint8_t _pad_31[0x3];
    float m_color0_sub_34[4];                   // 0x34  LIKELY  same in re4_tweaks
    float m_color1_sub_44;                      // 0x44  GUESS
    uint8_t _pad_48[0x8];
    float unk_50;                               // 0x50  MACHINE  no name in the listing
    uint8_t unk_54;                             // 0x54  MACHINE  no name in the listing
    uint8_t unk_55;                             // 0x55  MACHINE  no name in the listing
    uint8_t unk_56;                             // 0x56  MACHINE  no name in the listing
    uint8_t unk_57;                             // 0x57  MACHINE  no name in the listing
    uint8_t unk_58;                             // 0x58  MACHINE  no name in the listing
    uint8_t unk_59;                             // 0x59  MACHINE  no name in the listing
    uint8_t unk_5A;                             // 0x5A  MACHINE  no name in the listing
    uint8_t unk_5B;                             // 0x5B  MACHINE  no name in the listing
    uint8_t unk_5C;                             // 0x5C  MACHINE  no name in the listing
    uint8_t unk_5D;                             // 0x5D  MACHINE  no name in the listing
    uint8_t unk_5E;                             // 0x5E  MACHINE  no name in the listing
    uint8_t unk_5F;                             // 0x5F  MACHINE  no name in the listing
    uint8_t unk_60;                             // 0x60  MACHINE  no name in the listing
    uint8_t unk_61;                             // 0x61  MACHINE  no name in the listing
    uint8_t unk_62;                             // 0x62  MACHINE  no name in the listing
    uint8_t unk_63;                             // 0x63  MACHINE  no name in the listing
    uint8_t unk_64;                             // 0x64  MACHINE  no name in the listing
    uint8_t unk_65;                             // 0x65  MACHINE  no name in the listing
    uint8_t unk_66;                             // 0x66  MACHINE  no name in the listing
    uint8_t unk_67;                             // 0x67  MACHINE  no name in the listing
    uint8_t unk_68;                             // 0x68  MACHINE  no name in the listing
    uint8_t unk_69;                             // 0x69  MACHINE  no name in the listing
    uint8_t unk_6A;                             // 0x6A  MACHINE  no name in the listing
    uint8_t unk_6B;                             // 0x6B  MACHINE  no name in the listing
};
#pragma pack(pop)
BIO4_SIZE(LifeMeter, 0x6C);

// Members without a known offset (virtual functions or plain names):
//   m_state_color0, m_state_color1
