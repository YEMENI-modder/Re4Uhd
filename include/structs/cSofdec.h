#pragma once
#include "../bio4_types.h"

// size: 0x1C0 (at least, the real end is not known)
#pragma pack(push, 1)
struct cSofdec
{
    uint32_t flags_0;                           // 0x0  VERIFIED
    uint8_t _pad_4[0x4];
    uint32_t Sofdec_handle_8;                   // 0x8  VERIFIED
    uint8_t _pad_C[0x20];
    uint32_t Sofdec_params_2C;                  // 0x2C  GUESS  type not seen
    uint8_t _pad_30[0x50];
    int32_t unk_80;                             // 0x80  VERIFIED
    uint8_t _pad_84[0x4];
    uint32_t Sofdec_FrmObj_88;                  // 0x88  GUESS  type not seen
    uint8_t _pad_8C[0x28];
    uint32_t unk_B4;                            // 0xB4  MACHINE  no name in the listing
    uint8_t _pad_B8[0x78];
    char *ptr_work_130;                         // 0x130  LIKELY
    uint16_t field_134;                         // 0x134  GUESS
    uint16_t vfs_path_136;                      // 0x136  LIKELY  type not seen
    uint8_t _pad_138[0x40];
    int16_t width_178;                          // 0x178  GUESS
    int16_t height_17A;                         // 0x17A  GUESS
    uint8_t is_inited_17C;                      // 0x17C  GUESS
    uint8_t _pad_17D[0x3];
    uint32_t flags_STOP0_backup_180;            // 0x180  GUESS
    uint32_t flags_DISP0_backup_184;            // 0x184  GUESS
    uint8_t _pad_188[0x5];
    int8_t start_vcnt_18D;                      // 0x18D  GUESS
    uint16_t last_drawn_frame_18E;              // 0x18E  GUESS
    uint8_t been_resized_190;                   // 0x190  GUESS
    char *movie_path_191;                       // 0x191  LIKELY
    uint8_t _pad_195[0x27];
    void *subtitle_font_data_1BC;               // 0x1BC  VERIFIED
};
#pragma pack(pop)
BIO4_SIZE(cSofdec, 0x1C0);

// Members without a known offset (virtual functions or plain names):
//   subtitle_string
