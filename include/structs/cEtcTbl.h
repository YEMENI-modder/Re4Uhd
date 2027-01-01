#pragma once
#include "../bio4_types.h"

struct ETS_DATA;

// size: 0xC (at least, the real end is not known)
#pragma pack(push, 1)
struct cEtcTbl
{
    uint32_t m_use_0;                           // 0x0  GUESS
    struct ETS_DATA *m_pEts_4;                  // 0x4  VERIFIED
    uint32_t *m_pPtr_8;                         // 0x8  VERIFIED
};
#pragma pack(pop)
BIO4_SIZE(cEtcTbl, 0xC);
