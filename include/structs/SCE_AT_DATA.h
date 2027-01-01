#pragma once
#include "../bio4_types.h"
#include "AREA_HIT_DATA.h"

struct cModel;

// size: 0x9C (from the allocation or memset size)
#pragma pack(push, 1)
struct SCE_AT_DATA
{
    uint32_t tag_0;                             // 0x0  VERIFIED
    struct AREA_HIT_DATA HitData_4;             // 0x4  VERIFIED
    uint8_t be_flg_34;                          // 0x34  GUESS
    uint8_t id_35;                              // 0x35  LIKELY  enum SCE_AT_TYPE
    uint8_t no_36;                              // 0x36  GUESS  used as uint32_t, no room for it
    char hit_type_37;                           // 0x37  LIKELY
    uint8_t trg_type_38;                        // 0x38  LIKELY
    char target_type_39;                        // 0x39  VERIFIED
    uint8_t task_level_3A;                      // 0x3A  LIKELY  enum SCE_LEVEL
    uint8_t trg_type_bak_3B;                    // 0x3B  LIKELY
    void *pParam_3C;                            // 0x3C  LIKELY
    uint32_t pFunc_40;                          // 0x40  GUESS
    uint8_t priority_44;                        // 0x44  LIKELY  enum SCE_PRIORITY
    uint8_t kind_45;                            // 0x45  LIKELY
    uint8_t waiting_type_46;                    // 0x46  GUESS  type not seen
    uint8_t waiting_no_47;                      // 0x47  GUESS  used as uint32_t, no room for it
    uint8_t hit_dir_ang_48;                     // 0x48  GUESS  type not seen
    uint8_t hit_open_ang_49;                    // 0x49  GUESS  used as int, no room for it
    uint16_t act_type_4A;                       // 0x4A  LIKELY  enum ACTION_TYPE
    struct cModel *pParent_4C;                  // 0x4C  VERIFIED
    int16_t parts_no_50;                        // 0x50  VERIFIED
    uint8_t country_52;                         // 0x52  GUESS
    uint8_t ActionTextColor_53;                 // 0x53  LIKELY  enum SCEAT_ACT_COL
    uint8_t _pad_54[0x8];
    uint8_t EventParameters_5C;                 // 0x5C  GUESS
    uint8_t _pad_5D[0x1];
    uint16_t unk_5E;                            // 0x5E  MACHINE  no name in the listing
    uint8_t unk_60;                             // 0x60  MACHINE  no name in the listing
    uint8_t unk_61;                             // 0x61  MACHINE  no name in the listing
    uint8_t _pad_62[0x2];
    uint32_t unk_64;                            // 0x64  MACHINE  no name in the listing
    float unk_68;                               // 0x68  MACHINE  no name in the listing
    uint8_t _pad_6C[0x2];
    uint8_t unk_6E;                             // 0x6E  MACHINE  no name in the listing
    uint8_t unk_6F;                             // 0x6F  MACHINE  no name in the listing
    uint8_t _pad_70[0x5];
    int8_t unk_75;                              // 0x75  MACHINE  no name in the listing
    uint8_t _pad_76[0x26];
};
#pragma pack(pop)
BIO4_SIZE(SCE_AT_DATA, 0x9C);
