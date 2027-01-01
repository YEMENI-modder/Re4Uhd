#pragma once
#include "../bio4_types.h"

// size: 0x72 (as tested by re4_tweaks)
#pragma pack(push, 1)
struct PEN_INFO
{
    Vec Offset_0;                               // 0x0  LIKELY  from re4_tweaks
    Vec Normal_C;                               // 0xC  LIKELY  from re4_tweaks
    float Length_l_18;                          // 0x18  LIKELY  from re4_tweaks
    float Length_r_1C;                          // 0x1C  LIKELY  from re4_tweaks
    float Length_lu_20;                         // 0x20  LIKELY  from re4_tweaks
    float Length_ru_24;                         // 0x24  LIKELY  from re4_tweaks
    Vec Speed_28;                               // 0x28  LIKELY  from re4_tweaks
    Vec Pos_34;                                 // 0x34  LIKELY
    Vec Pos_old_40;                             // 0x40  LIKELY  from re4_tweaks
    Vec Fix_pos_4C;                             // 0x4C  LIKELY  from re4_tweaks
    float Length_58;                            // 0x58  LIKELY  from re4_tweaks
    float Gravity_5C;                           // 0x5C  LIKELY  from re4_tweaks
    float Fix_rate_60;                          // 0x60  LIKELY  from re4_tweaks
    uint32_t Max_rad_64;                        // 0x64  GUESS  type not seen
    float Spd_rate_68;                          // 0x68  LIKELY
    float Wind_rate_6C;                         // 0x6C  LIKELY
    uint8_t At_ck_70;                           // 0x70  LIKELY  from re4_tweaks
    uint8_t Flag_71;                            // 0x71  LIKELY  type not seen; same in re4_tweaks
};
#pragma pack(pop)
BIO4_SIZE(PEN_INFO, 0x72);
