// Hap/GXVertexPack.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 17 | FO 0x005297B0 .. 0x00529B70

#include "bio4.h"

//======================================================================
// GX_D3DState::GX_D3DState
// FO: 0x005297B0 | RVA: 0x0052A3B0 | VA: 0x0092A3B0 | address: VERIFIED
// 1.1.0 FO: 0x0052AA20 | RVA: 0x0052B620 | VA: 0x0092B620 | code: same
// called by: D3D_ReleaseBuffers, GX_D3DState_Init, GX_shutdownResources_550550, ManageTextureByMask, ManageTexturePacket, Release_Texture_Resources_By_ID, get_dword_this_10_52DE40
// call: __thiscall
//======================================================================
void GX_D3DState::GX_D3DState(GX_D3DState *this)
{
  BYTE *field_768_to;
  IDirect3DTexture9 **CurTexture;
  int v4;
  float *unk4768;
  int v6;

  this->CurVertexDecl_0 = 0;
  g_IDirect3DDevice9->lpVtbl->SetVertexDeclaration(g_IDirect3DDevice9, 0);
  this->CurVertexShader_4 = 0;
  this->CurPixelShader_8 = 0;
  g_IDirect3DDevice9->lpVtbl->SetVertexShader(g_IDirect3DDevice9, 0);
  g_IDirect3DDevice9->lpVtbl->SetPixelShader(g_IDirect3DDevice9, 0);
  memset32(&this->unk40C[0x14], 0xFFFFFFF, 0xD2u);
  field_768_to = this->field_768_to_3F68;
  CurTexture = this->CurTexture_C;
  v4 = 0x100;
  do
  {
    *CurTexture = 0;
    *(uint32_t *)field_768_to = 0xFFFFFFF;
    *((uint32_t *)field_768_to + 1) = 0xFFFFFFF;
    *((uint32_t *)field_768_to + 2) = 0xFFFFFFF;
    *((uint32_t *)field_768_to + 3) = 0xFFFFFFF;
    *((uint32_t *)field_768_to + 4) = 0xFFFFFFF;
    *((uint32_t *)field_768_to + 5) = 0xFFFFFFF;
    *((uint32_t *)field_768_to + 6) = 0xFFFFFFF;
    *((uint32_t *)field_768_to + 7) = 0xFFFFFFF;
    *((uint32_t *)field_768_to + 8) = 0xFFFFFFF;
    *((uint32_t *)field_768_to + 9) = 0xFFFFFFF;
    *((uint32_t *)field_768_to + 0xA) = 0xFFFFFFF;
    *((uint32_t *)field_768_to + 0xB) = 0xFFFFFFF;
    *((uint32_t *)field_768_to + 0xC) = 0xFFFFFFF;
    *((uint32_t *)field_768_to + 0xD) = 0xFFFFFFF;
    ++CurTexture;
    field_768_to += 0x38;
    --v4;
  }
  while ( v4 );
  unk4768 = this->unk4768;
  v6 = 0x200;
  do
  {
    unk4768[-0x200u] = -99999.0;
    ++unk4768;
    --v6;
    unk4768[-1u] = -99999.0;
  }
  while ( v6 );
}

//======================================================================
// GX_D3DState_Init
// FO: 0x005298C0 | RVA: 0x0052A4C0 | VA: 0x0092A4C0 | address: VERIFIED
// 1.1.0 FO: 0x0052AB30 | RVA: 0x0052B730 | VA: 0x0092B730 | code: same
// called by: GXInit_Impl
// call: __thiscall
//======================================================================
GX_D3DState *GX_D3DState_Init(GX_D3DState *this)
{
  p_g_D3DState = this;
  GX_D3DState::GX_D3DState(this);
  return this;
}

//======================================================================
// sub_52A4E0
// FO: 0x005298E0 | RVA: 0x0052A4E0 | VA: 0x0092A4E0 | address: VERIFIED
// 1.1.0 FO: 0x0052AB50 | RVA: 0x0052B750 | VA: 0x0092B750 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
int sub_52A4E0(int a1)
{
  int result;

  for ( result = 0; result < 0x20; ++result )
  {
    if ( ((0x80000000 >> result) & a1) != 0 )
      break;
  }
  return result;
}

//======================================================================
// noxref_52B780
// FO: 0x00529910 | RVA: 0x0052A510 | VA: 0x0092A510 | address: VERIFIED
// 1.1.0 FO: 0x0052AB80 | RVA: 0x0052B780 | VA: 0x0092B780 | code: same
// called by: nobody found
// call: uint8_t *__usercall noxref_52B780@<eax>(uint8_t *result@<eax>, uint8_t *a2@<edx>)
//======================================================================
uint8_t *noxref_52B780(uint8_t *result, uint8_t *a2)
{
  *a2 = *result;
  return result;
}

//======================================================================
// noxref_52B790
// FO: 0x00529920 | RVA: 0x0052A520 | VA: 0x0092A520 | address: VERIFIED
// 1.1.0 FO: 0x0052AB90 | RVA: 0x0052B790 | VA: 0x0092B790 | code: same
// called by: nobody found
// call: uint8_t *__usercall noxref_52B790@<eax>(uint8_t *result@<eax>, uint8_t *a2@<ecx>)
//======================================================================
uint8_t *noxref_52B790(uint8_t *result, uint8_t *a2)
{
  *result = *a2;
  result[1] = a2[1];
  return result;
}

//======================================================================
// noxref_52B7A0
// FO: 0x00529930 | RVA: 0x0052A530 | VA: 0x0092A530 | address: VERIFIED
// 1.1.0 FO: 0x0052ABA0 | RVA: 0x0052B7A0 | VA: 0x0092B7A0 | code: same
// called by: nobody found
// call: uint8_t *__usercall noxref_52B7A0@<eax>(uint8_t *result@<eax>, uint8_t *a2@<ecx>)
//======================================================================
uint8_t *noxref_52B7A0(uint8_t *result, uint8_t *a2)
{
  *result = *a2;
  result[1] = a2[1];
  result[2] = a2[2];
  result[3] = a2[3];
  return result;
}

//======================================================================
// noxref_52B7C0
// FO: 0x00529950 | RVA: 0x0052A550 | VA: 0x0092A550 | address: VERIFIED
// 1.1.0 FO: 0x0052ABC0 | RVA: 0x0052B7C0 | VA: 0x0092B7C0 | code: same
// called by: nobody found
// call: uint8_t *__usercall noxref_52B7C0@<eax>(uint8_t *result@<eax>, uint8_t *a2@<ecx>)
//======================================================================
uint8_t *noxref_52B7C0(uint8_t *result, uint8_t *a2)
{
  *result = *a2;
  result[1] = a2[1];
  result[2] = a2[2];
  result[3] = a2[3];
  result[4] = a2[4];
  result[5] = a2[5];
  result[6] = a2[6];
  result[7] = a2[7];
  return result;
}

//======================================================================
// noxref_52B810
// FO: 0x005299A0 | RVA: 0x0052A5A0 | VA: 0x0092A5A0 | address: VERIFIED
// 1.1.0 FO: 0x0052AC10 | RVA: 0x0052B810 | VA: 0x0092B810 | code: same
// called by: nobody found
// call: uint8_t *__usercall noxref_52B810@<eax>(uint8_t *a1@<eax>, uint8_t *a2@<ecx>)
//======================================================================
uint8_t *noxref_52B810(uint8_t *a1, uint8_t *a2)
{
  *a2 = a1[1];
  a2[1] = a1[2];
  a2[2] = a1[3];
  a2[3] = a1[4];
  return a1 + 5;
}

//======================================================================
// noxref_52B840
// FO: 0x005299D0 | RVA: 0x0052A5D0 | VA: 0x0092A5D0 | address: VERIFIED
// 1.1.0 FO: 0x0052AC40 | RVA: 0x0052B840 | VA: 0x0092B840 | code: same
// called by: nobody found
// call: uint8_t *__usercall noxref_52B840@<eax>(uint8_t *a1@<eax>, uint8_t *a2@<ecx>)
//======================================================================
uint8_t *noxref_52B840(uint8_t *a1, uint8_t *a2)
{
  a2[3] = a1[1];
  a2[4] = a1[2];
  a2[5] = a1[3];
  a2[6] = a1[4];
  a2[7] = a1[5];
  return a1 + 6;
}

//======================================================================
// noxref_52B870
// FO: 0x00529A00 | RVA: 0x0052A600 | VA: 0x0092A600 | address: VERIFIED
// 1.1.0 FO: 0x0052AC70 | RVA: 0x0052B870 | VA: 0x0092B870 | code: same
// called by: nobody found
// call: uint8_t *__usercall noxref_52B870@<eax>(uint8_t *a1@<eax>, uint8_t *a2@<ecx>)
//======================================================================
uint8_t *noxref_52B870(uint8_t *a1, uint8_t *a2)
{
  *a2 = a1[1];
  a2[1] = a1[2];
  a2[2] = a1[3];
  a2[3] = a1[4];
  a2[4] = a1[5];
  a2[5] = a1[6];
  a2[6] = a1[7];
  a2[7] = a1[8];
  return a1 + 9;
}

//======================================================================
// noxref_52B8C0
// FO: 0x00529A50 | RVA: 0x0052A650 | VA: 0x0092A650 | address: VERIFIED
// 1.1.0 FO: 0x0052ACC0 | RVA: 0x0052B8C0 | VA: 0x0092B8C0 | code: same
// called by: nobody found
// call: uint8_t *__usercall noxref_52B8C0@<eax>(uint8_t *a1@<eax>, uint8_t *a2@<ecx>)
//======================================================================
uint8_t *noxref_52B8C0(uint8_t *a1, uint8_t *a2)
{
  *a2 = a1[1];
  a2[1] = a1[2];
  a2[2] = a1[3];
  a2[3] = a1[4];
  return a1 + 5;
}

//======================================================================
// noxref_52B8F0
// FO: 0x00529A80 | RVA: 0x0052A680 | VA: 0x0092A680 | address: VERIFIED
// 1.1.0 FO: 0x0052ACF0 | RVA: 0x0052B8F0 | VA: 0x0092B8F0 | code: same
// called by: nobody found
// call: uint8_t *__usercall noxref_52B8F0@<eax>(uint8_t *a1@<eax>, uint8_t *a2@<ecx>)
//======================================================================
uint8_t *noxref_52B8F0(uint8_t *a1, uint8_t *a2)
{
  *a2 = a1[1];
  a2[1] = a1[2];
  a2[2] = a1[3];
  a2[3] = a1[4];
  return a1 + 5;
}

//======================================================================
// clear1Fields_52A6B0
// FO: 0x00529AB0 | RVA: 0x0052A6B0 | VA: 0x0092A6B0 | address: VERIFIED
// 1.1.0 FO: 0x0052AD20 | RVA: 0x0052B920 | VA: 0x0092B920 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int clear1Fields_52A6B0(int a1, uint32_t *a2)
{
  *a2 = 0;
  return a1;
}

//======================================================================
// call_GXNormal1x8_52A6D0
// FO: 0x00529AD0 | RVA: 0x0052A6D0 | VA: 0x0092A6D0 | address: VERIFIED
// 1.1.0 FO: 0x0052AD40 | RVA: 0x0052B940 | VA: 0x0092B940 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
//======================================================================
u8 *call_GXNormal1x8_52A6D0(u8 *idx, uint32_t *a2)
{
  u8 idxa;

  idxa = *idx;
  *a2 = 1;
  GXNormal1x8(idxa);
  return idx + 1;
}

//======================================================================
// call_GXNormal1x8_52A700
// FO: 0x00529B00 | RVA: 0x0052A700 | VA: 0x0092A700 | address: VERIFIED
// 1.1.0 FO: 0x0052AD70 | RVA: 0x0052B970 | VA: 0x0092B970 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
//======================================================================
u8 *call_GXNormal1x8_52A700(u8 *idx, uint32_t *a2)
{
  u8 idxa;

  idxa = *idx;
  *a2 = 1;
  GXNormal1x8(idxa);
  return idx + 1;
}

//======================================================================
// call_GXNormal1x16_52A730
// FO: 0x00529B30 | RVA: 0x0052A730 | VA: 0x0092A730 | address: VERIFIED
// 1.1.0 FO: 0x0052ADA0 | RVA: 0x0052B9A0 | VA: 0x0092B9A0 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
//======================================================================
uint8_t *call_GXNormal1x16_52A730(uint8_t *idx, uint32_t *a2)
{
  char v3;
  u16 idxa;

  v3 = idx[1];
  LOBYTE(idxa) = *idx;
  HIBYTE(idxa) = v3;
  *a2 = 2;
  GXNormal1x16(idxa);
  return idx + 2;
}

//======================================================================
// call_GXNormal1x16_52A770
// FO: 0x00529B70 | RVA: 0x0052A770 | VA: 0x0092A770 | address: VERIFIED
// 1.1.0 FO: 0x0052ADE0 | RVA: 0x0052B9E0 | VA: 0x0092B9E0 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
//======================================================================
uint8_t *call_GXNormal1x16_52A770(uint8_t *idx, uint32_t *a2)
{
  char v3;
  u16 idxa;

  v3 = idx[1];
  LOBYTE(idxa) = *idx;
  HIBYTE(idxa) = v3;
  *a2 = 2;
  GXNormal1x16(idxa);
  return idx + 2;
}

