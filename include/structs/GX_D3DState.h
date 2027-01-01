#pragma once
#include "../bio4_types.h"

// size: 0x4F68 (from the allocation or memset size)
#pragma pack(push, 1)
struct GX_D3DState
{
    void *CurVertexDecl_0;                      // 0x0  VERIFIED
    uint32_t CurVertexShader_4;                 // 0x4  GUESS
    void *CurPixelShader_8;                     // 0x8  VERIFIED
    void *CurTexture_C;                         // 0xC  VERIFIED
    uint32_t unk_10;                            // 0x10  MACHINE  no name in the listing
    uint32_t unk_14;                            // 0x14  MACHINE  no name in the listing
    uint8_t _pad_18[0x424];
    uint32_t CurZEnableState_43C;               // 0x43C  VERIFIED
    uint8_t _pad_440[0x18];
    uint32_t CurZWriteEnableState_458;          // 0x458  VERIFIED
    uint32_t CurAlphaTestEnableState_45C;       // 0x45C  GUESS
    uint8_t _pad_460[0xC];
    uint32_t CurSrcBlendState_46C;              // 0x46C  VERIFIED
    uint32_t CurDestBlendState_470;             // 0x470  VERIFIED
    uint8_t _pad_474[0x4];
    uint32_t CurCullModeState_478;              // 0x478  VERIFIED
    int32_t CurZFuncState_47C;                  // 0x47C  VERIFIED
    uint32_t CurAlphaRefState_480;              // 0x480  VERIFIED
    uint32_t CurAlphaFuncState_484;             // 0x484  VERIFIED
    uint8_t _pad_488[0x4];
    uint32_t CurAlphaBlendEnableState_48C;      // 0x48C  VERIFIED
    uint8_t _pad_490[0x1F8];
    uint32_t unk_688;                           // 0x688  MACHINE  no name in the listing
    uint8_t _pad_68C[0x34];
    uint32_t unk_6C0;                           // 0x6C0  MACHINE  no name in the listing
    uint8_t _pad_6C4[0x8];
    uint32_t CurBlendOpState_6CC;               // 0x6CC  VERIFIED
    uint8_t _pad_6D0[0x8];
    uint32_t field_6D8;                         // 0x6D8  GUESS
    uint8_t _pad_6DC[0x48];
    uint32_t unk_724;                           // 0x724  MACHINE  no name in the listing
    uint8_t _pad_728[0x38];
    uint32_t unk_760;                           // 0x760  MACHINE  no name in the listing
    uint8_t _pad_764[0x8];
    uint32_t CurSampAddressU_76C;               // 0x76C  GUESS
    uint32_t CurSampAddressV_770;               // 0x770  GUESS
    uint32_t unk_774;                           // 0x774  MACHINE  no name in the listing
    uint8_t _pad_778[0x4];
    uint32_t CurSampMagFilter_77C;              // 0x77C  GUESS
    uint32_t CurSampMinFilter_780;              // 0x780  GUESS
    uint32_t CurSampMipFilter_784;              // 0x784  GUESS
    uint8_t _pad_788[0x1C];
    uint32_t Sampler1AddressU_7A4;              // 0x7A4  GUESS
    uint32_t Sampler1AddressV_7A8;              // 0x7A8  GUESS
    uint8_t _pad_7AC[0x8];
    uint32_t Sampler1MagFilter_7B4;             // 0x7B4  GUESS
    uint32_t Sampler1MinFilter_7B8;             // 0x7B8  GUESS
    uint32_t Sampler1MipFilter_7BC;             // 0x7BC  GUESS
    uint8_t _pad_7C0[0x2C];
    uint32_t Sampler2MagFilter_7EC;             // 0x7EC  GUESS
    uint32_t Sampler2MinFilter_7F0;             // 0x7F0  GUESS
    uint8_t _pad_7F4[0x3774];
    uint8_t *field_768_to_3F68;                 // 0x3F68  LIKELY
    uint8_t _pad_3F6C[0xFFC];
};
#pragma pack(pop)
BIO4_SIZE(GX_D3DState, 0x4F68);

// Members without a known offset (virtual functions or plain names):
//   unk40C, unk4768, unk490, unk6DC, unk774, unk788
