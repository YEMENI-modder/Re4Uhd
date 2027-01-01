#pragma once
#include "../bio4_types.h"
#include "cManager_cLight_.h"

struct cLight;
struct cLightPathHeader;
struct cLit;

// size: 0x1EC (as tested by re4_tweaks)
#pragma pack(push, 1)
struct cLightMgr : cManager_cLight_
{
    struct cLit *pLitHeader_1C;                 // 0x1C  VERIFIED
    uint32_t LightEnv_20;                       // 0x20  GUESS  type not seen
    uint8_t _pad_24[0x4];
    uint32_t unk_28;                            // 0x28  MACHINE  no name in the listing
    float unk_2C;                               // 0x2C  MACHINE  no name in the listing
    float unk_30;                               // 0x30  MACHINE  no name in the listing
    uint32_t unk_34;                            // 0x34  MACHINE  no name in the listing
    uint8_t _pad_38[0xEC];
    uint32_t LightEnableFlag_124[8];            // 0x124  GUESS  type not seen
    uint32_t LightEnableBak_144[8];             // 0x144  VERIFIED
    struct cLightPathHeader *pLitPath_164;      // 0x164  VERIFIED
    uint16_t *m_pLitCore_168;                   // 0x168  VERIFIED
    uint16_t *m_pLitRoom_16C;                   // 0x16C  VERIFIED
    uint32_t m_pLitRoom2_170;                   // 0x170  GUESS
    int32_t m_oldCutNo_174;                     // 0x174  VERIFIED
    uint8_t m_Hokan_178;                        // 0x178  LIKELY  same in re4_tweaks
    uint8_t m_logMode_179;                      // 0x179  LIKELY  from re4_tweaks
    uint8_t m_Dummy02_17A;                      // 0x17A  LIKELY  from re4_tweaks
    uint8_t m_Dummy03_17B;                      // 0x17B  LIKELY  from re4_tweaks
    float ElecPower_17C;                        // 0x17C  LIKELY  name from re4_tweaks
    uint32_t m_Tune_180;                        // 0x180  GUESS  type not seen
    uint32_t unk_184;                           // 0x184  MACHINE  no name in the listing
    uint32_t unk_188;                           // 0x188  MACHINE  no name in the listing
    uint32_t unk_18C;                           // 0x18C  MACHINE  no name in the listing
    float m_ColBrendRate_190;                   // 0x190  LIKELY  name from re4_tweaks
    uint32_t dbFlag_194;                        // 0x194  LIKELY  from re4_tweaks
    void *dbMem_198;                            // 0x198  LIKELY  from re4_tweaks
    struct cLight *LightArrayStack_19C[10];     // 0x19C  LIKELY  from re4_tweaks
    uint32_t LightNumStack_1C4[10];             // 0x1C4  LIKELY  from re4_tweaks
};
#pragma pack(pop)
BIO4_SIZE(cLightMgr, 0x1EC);

// Members without a known offset (virtual functions or plain names):
//   __vftable, destroy, memClear, memFree
