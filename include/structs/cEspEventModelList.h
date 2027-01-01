#pragma once
#include "../bio4_types.h"

struct cModel;

// size: 0x4 (at least, the real end is not known)
#pragma pack(push, 1)
struct cEspEventModelList
{
    struct cModel *pModTbl_0;                   // 0x0  LIKELY
};
#pragma pack(pop)
BIO4_SIZE(cEspEventModelList, 0x4);
