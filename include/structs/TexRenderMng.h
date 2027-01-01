#pragma once
#include "../bio4_types.h"
#include "GXTexObj.h"

// size: 0x38 (at least, the real end is not known)
#pragma pack(push, 1)
struct TexRenderMng
{
    uint32_t m_Be_flg_0;                        // 0x0  GUESS
    struct GXTexObj m_Tex_obj_4;                // 0x4  VERIFIED
    uint8_t *m_Texture_buffer_24;               // 0x24  VERIFIED
    char m_Tex_no_28;                           // 0x28  LIKELY
    uint8_t _pad_29[0x1];
    uint16_t m_Core_flg_2A;                     // 0x2A  GUESS  type not seen
    uint32_t m_W_size_2C;                       // 0x2C  VERIFIED
    int32_t m_H_size_30;                        // 0x30  VERIFIED
    uint32_t m_Rep_type_34;                     // 0x34  VERIFIED  enum RTX_REPTYPE
};
#pragma pack(pop)
BIO4_SIZE(TexRenderMng, 0x38);
