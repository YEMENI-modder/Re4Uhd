#pragma once
#include "../bio4_types.h"

struct GXTexObj;
struct cAnm;

// size: 0x54 (from the array step in the machine code)
#pragma pack(push, 1)
struct TEX_WK
{
    struct GXTexObj *pTex_obj_start_0;          // 0x0  LIKELY
    uint32_t nTexObj_4;                         // 0x4  LIKELY
    uint32_t Tlut_obj_8;                        // 0x8  LIKELY  enum GXTlutObj
    uint8_t _pad_C[0x8];
    uint32_t ptr_14;                            // 0x14  GUESS  type not seen
    Mtx _Mtx_18;                                // 0x18  LIKELY
    uint32_t Tpl_addr_48;                       // 0x48  LIKELY
    struct cAnm *Anm_addr_4C;                   // 0x4C  LIKELY
    uint32_t Owner_50;                          // 0x50  LIKELY  enum TEX_OWNER
};
#pragma pack(pop)
BIO4_SIZE(TEX_WK, 0x54);
