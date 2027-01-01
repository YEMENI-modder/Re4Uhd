#pragma once
#include "../bio4_types.h"

struct CAMERA;

// size: 0x368 (at least, the real end is not known)
#pragma pack(push, 1)
struct VIEW
{
    uint8_t _pad_0[0x4];
    struct CAMERA *_p_camera_4;                 // 0x4  VERIFIED
    uint8_t _pad_8[0x8];
    float unk_10;                               // 0x10  MACHINE  no name in the listing
    uint8_t _pad_14[0x4];
    float unk_18;                               // 0x18  MACHINE  no name in the listing
    float unk_1C;                               // 0x1C  MACHINE  no name in the listing
    uint8_t _pad_20[0x34];
    uint32_t _l_effect_box_54;                  // 0x54  GUESS  type not seen
    uint8_t _pad_58[0xB4];
    uint32_t _effect_box_10C;                   // 0x10C  LIKELY  enum GEOM_HEXAHEDRON
    uint8_t _pad_110[0xB4];
    uint32_t _l_box_1C4;                        // 0x1C4  GUESS  type not seen
    uint8_t _pad_1C8[0xB4];
    uint32_t _box_27C;                          // 0x27C  LIKELY  enum GEOM_HEXAHEDRON
    uint8_t _pad_280[0xD4];
    uint32_t _l_sphere_outer_354;               // 0x354  GUESS  type not seen
    uint8_t _pad_358[0xC];
    uint32_t _sphere_outer_364;                 // 0x364  GUESS  type not seen
};
#pragma pack(pop)
BIO4_SIZE(VIEW, 0x368);

// Members without a known offset (virtual functions or plain names):
//   _aspect, _fovy, _old_fovy, _old_zfar, _zfar, _znear
