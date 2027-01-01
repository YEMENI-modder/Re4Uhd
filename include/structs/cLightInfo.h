#pragma once
#include "../bio4_types.h"

struct cLight;

// size: 0x74 (as tested by re4_tweaks)
#pragma pack(push, 1)
struct cLightInfo
{
    float mat_0[12];                            // 0x0  LIKELY
    struct cLight **pLight_30;                  // 0x30  VERIFIED
    uint32_t unk_34;                            // 0x34  MACHINE  no name in the listing
    uint32_t unk_38;                            // 0x38  MACHINE  no name in the listing
    uint32_t unk_3C;                            // 0x3C  MACHINE  no name in the listing
    uint32_t unk_40;                            // 0x40  MACHINE  no name in the listing
    uint32_t unk_44;                            // 0x44  MACHINE  no name in the listing
    uint32_t unk_48;                            // 0x48  MACHINE  no name in the listing
    uint32_t unk_4C;                            // 0x4C  MACHINE  no name in the listing
    uint8_t EnableMask_50;                      // 0x50  VERIFIED
    uint8_t Flag_51;                            // 0x51  VERIFIED
    int8_t PartsNo_52;                          // 0x52  VERIFIED
    uint8_t _pad_53[0x1];
    uint32_t SelectMask_54;                     // 0x54  LIKELY  same in re4_tweaks
    Vec Offset_58;                              // 0x58  VERIFIED
    Vec Size_64;                                // 0x64  VERIFIED
    float Radius_70;                            // 0x70  VERIFIED
};
#pragma pack(pop)
BIO4_SIZE(cLightInfo, 0x74);
