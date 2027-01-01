#pragma once
#include "../bio4_types.h"

// size: 0x4 (at least, the real end is not known)
#pragma pack(push, 1)
struct cItmSys
{
    uint32_t m_itm_tbl_0;                       // 0x0  LIKELY  enum tagITM_WK
};
#pragma pack(pop)
BIO4_SIZE(cItmSys, 0x4);
