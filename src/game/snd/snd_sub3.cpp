// game/snd/snd_sub3.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 80 | FO 0x0057CE00 .. 0x00701A20

#include "bio4.h"

// ---- Globals used only by this file ----
const IID IID_IXAudio2 = // EXE VA 0x00BAC020 (1.1.0: 0x00BACAF8) LIKELY
{
  2345607000u,
  40935u,
  17795u,
  { 138u, 198u, 226u, 173u, 196u, 101u, 200u, 187u }
}; // idb
const IID CLSID_XAudio2 = { 1515226757u, 41556u, 20410u, { 155u, 130u, 154u, 36u, 176u, 3u, 6u, 175u } }; // idb | EXE VA 0x00BAC034 (1.1.0: 0x00BACB0C) LIKELY
const IID CLSID_XAudio2_Debug = { 3674597941u, 809u, 19787u, { 165u, 58u, 109u, 234u, 208u, 61u, 56u, 82u } }; // idb | EXE VA 0x00BAC048 (1.1.0: 0x00BACB20) LIKELY
char byte_7ACF44[12] = { '\x03', '\x01', '\x02', ' ', '0', 'A', 'B', 'C', 'D', '@', '\0', '\0' }; // weak | EXE VA 0x00BAC47C (1.1.0: 0x00BACF44) VERIFIED
LPCSTR off_82DFA4 = " struct VS_IN                                                                                                                                                                                            {                                                                                                       float4 ObjPos : POSITION;                                                                           float2 UV     : TEXCOORD;                                                                       };                                                                                                                                                                                                      struct VS_OUT                                                                                       {                                                                                                       float4 ProjPos  : POSITION;                                                                         float2 UV       : TEXCOORD0;                                                                    };                                                                                                                                                                                                      VS_OUT main( VS_IN In )                                                                             {                                                                                                       VS_OUT Out;                                                                                         Out.ProjPos = In.ObjPos;                                                                            Out.UV = In.UV;                                                                                     return Out;                                                                                     }                                                                                                  "; // idb | EXE VA 0x00C2A734 (1.1.0: 0x00C2DFA4) VERIFIED
LPCSTR off_82DFA8 = " struct PS_IN                                                                                        {                                                                                                       float4 ProjPos  : POSITION;                                                                         float2 UV       : TEXCOORD0;                                                                    };                                                                                                                                                                                                      struct PS_OUT                                                                                       {                                                                                                       float4 Color    : COLOR0;                                                                           float  Depth    : DEPTH0;                                                                       };                                                                                                                                                                                                      sampler2D Tex0  : register(s0);                                                                     sampler2D Tex1  : register(s1);                                                                     sampler2D Tex2  : register(s2);                                                                     sampler2D Tex3  : register(s3);                                                                     sampler2D Tex4  : register(s4);                                                                     bool      bCsc  : register(b0);                                                                     bool      bAmv  : register(b1);                                                                     bool      bZmv  : register(b2);                                                                     bool      bA3v  : register(b3);                                                                     bool      bAlw  : register(b4);                                                                     bool      bAlb  : register(b5);                                                                     float     fZmin : register(c0);                                                                     float     fZmax : register(c1);                                                                     float     fLmLo : register(c2);                                                                     float     fLmHi : register(c3);                                                                                                                                                                         PS_OUT main( PS_IN In )                                                                             {                                                                                                       PS_OUT Out;                                                                                         half ValY = tex2D(Tex0,In.UV).r;                                                                    half ValU = tex2D(Tex1,In.UV).r - 128.0f / 255.0f;                                                        half ValV = tex2D(Tex2,In.UV).r - 128.0f / 255.0f;                                                        half ValA = 1.0f;                                                                                   half ValD = 0.0f;                                                                                                                                                                                       if (bAmv) {                                                                                           if (bA3v) {                                                                                             ValA = (tex2D(Tex3,In.UV).r -  16.0f / 255.0f) * 255.0f / 219.0f + 0.0f;                                   if (ValA <= 47.0f / 255.0f) {                                                                           ValA = 0.0f;                                                                                    } else  if (ValA <= 129.0f / 255.0f) {                                                                  ValA = 0.5f;                                                                                    } else {                                                                                                ValA = 1.0f;                                                                                    }                                                                                               } else if (bAlw) {                                                                                      if (ValY < fLmLo) {                                                                                     ValA = 1.0f;                                                                                    } else if (ValY > fLmHi) {                                                                              ValA = 0.0f;                                                                                    } else {                                                                                                ValA = ((fLmHi - fLmLo) - (ValY - fLmLo)) / (fLmHi - fLmLo);                                    }                                                                                               } else if (bAlb) {                                                                                      if (ValY < fLmLo) {                                                                                     ValA = 0.0f;                                                                                    } else if (ValY > fLmHi) {                                                                              ValA = 1.0f;                                                                                    } else {                                                                                                ValA = (ValY - fLmLo) / (fLmHi - fLmLo);                                                        }                                                                                               } else {                                                                                                ValA = (tex2D(Tex3,In.UV).r -  16.0f / 255.0f) * 255.0f / 219.0f + 0.0f;                               }                                                                                                 }                                                                                                                                                                                                       if (bZmv) {                                                                                           ValD = (tex2D(Tex4,In.UV).r - 0.0625f) * 1.164f;                                                    if (ValD < 9.0f/255.0f) {                                                                               ValD = 0.0f;                                                                                    } else if (ValD < 17.0f/255.0f) {                                                                       ValD = fZmin;                                                                                   } else if (ValD < 224.0f/255.0f) {                                                                      ValD = (ValD - 17.0f/255.0f) / (223.0f/255.0f - 17.0f/255.0f) * (fZmax - fZmin) + fZmin;        } else if (ValD < 240.0f/255.0f) {                                                                      ValD = fZmax;                                                                                   } else {                                                                                                ValD = 1.0f;                                                                                    }                                                                                                 }                                                                                                                                                                                                       if (bCsc) {                                                                                                                                                                                               if (ValY < 16.0f / 255.0f) {                                                                            ValY = ValY * 3.0f / 2.0f;                                                                      } else if (ValY < 176.0f / 255.0f) {                                                                    ValY =  24.0f / 255.0f + (ValY -  16.0f / 255.0f) / 2.0f;                                       } else if (ValY < 192.0f/255.0f) {                                                                      ValY = 104.0f / 255.0f + (ValY - 176.0f / 255.0f) / 1.0f;                                       } else {                                                                                                ValY = 120.0f / 255.0f + (ValY - 192.0f / 255.0f) * 2.0f;                                       }                                                                                                   if (abs(ValU) < 24.0f / 255.0f) {                                                                       ValU /= 3.0f;                                                                                   } else {                                                                                                ValU = (8.0f/255.0f + (abs(ValU) - 24.0f/255.0f) * (120.0f/104.0f)) * sign(ValU);               }                                                                                                   if (abs(ValV) < 24.0f / 255.0f) {                                                                       ValV /= 3.0f;                                                                                   } else {                                                                                                ValV = (8.0f/255.0f + (abs(ValV) - 24.0f/255.0f) * (120.0f/104.0f)) * sign(ValV);               }                                                                                                                                                                                                       ValY += 0.0f;                                                                                Out.Color.r = ValY - ValU * 0.0025f + ValV * 1.3656f;                                     Out.Color.g = ValY - ValU * 0.3336f - ValV * 0.6998f;                                     Out.Color.b = ValY + ValU * 1.7318f - ValV * 0.0061f;                                                                                                                                       } else {                                                                                                                                                                                                  if (bA3v) {                                                                                             ValY += 0.0f;                                                                            } else {                                                                                                ValY = (ValY -  16.0f / 255.0f) * 255.0f / 219.0f + 0.0f;                                              }                                                                                                   Out.Color.r = ValY                   + ValV * 1.402f * 255.0f / 224.0f;                                             Out.Color.g = ValY - ValU * 0.344f * 255.0f / 224.0f - ValV * 0.714f * 255.0f / 224.0f;                                             Out.Color.b = ValY + ValU * 1.772f * 255.0f / 224.0f;                                                             }                                                                                                                                                                                                       Out.Color.a =  ValA;                                                                                Out.Depth   =  ValD;                                                                                                                                                                                    return Out;                                                                                     }\t\t\t\t\t\t\t\t\t\t\t\t\t\t\t\t\t\t\t\t\t\t\t\t\t "; // idb | EXE VA 0x00C2A738 (1.1.0: 0x00C2DFA8) VERIFIED
float flt_82DFB0 = 1.5707964; // weak | EXE VA 0x00C2A740 (1.1.0: 0x00C2DFB0) VERIFIED
float flt_82DFF4 = 1.5707964; // weak | EXE VA 0x00C2A784 (1.1.0: 0x00C2DFF4) VERIFIED
float flt_82E048 = 1.5707964; // weak | EXE VA 0x00C2A7D8 (1.1.0: 0x00C2E048) VERIFIED
char *off_82E06C = "evd/r100s03.evd"; // idb | EXE VA 0x00C2A7FC (1.1.0: 0x00C2E06C) VERIFIED
int dword_E7C540; // weak | EXE VA 0x01278CC0 (1.1.0: 0x0127C540) VERIFIED
int dword_E7C544; // weak | EXE VA 0x01278CC4 (1.1.0: 0x0127C544) VERIFIED
IXAudio2 *g_XAudio2; // EXE VA 0x01278CC8 (1.1.0: 0x0127C548) LIKELY
IXAudio2MasteringVoice *g_XAudio2MasteringVoice; // EXE VA 0x01278CCC (1.1.0: 0x0127C54C) LIKELY
float flt_E7C550; // weak | EXE VA 0x01278CD0 (1.1.0: 0x0127C550) VERIFIED
_DWORD dword_E7C560[2]; // weak | EXE VA 0x01278CE0 (1.1.0: 0x0127C560) VERIFIED
IDirect3DPixelShader9 *dword_E7C568; // EXE VA 0x01278CE8 (1.1.0: 0x0127C568) VERIFIED
_UNKNOWN unk_E7C56C; // weak | EXE VA 0x01278CEC (1.1.0: 0x0127C56C) VERIFIED
_UNKNOWN unk_E7C570; // weak | EXE VA 0x01278CF0 (1.1.0: 0x0127C570) VERIFIED
int dword_E7C574; // weak | EXE VA 0x01278CF4 (1.1.0: 0x0127C574) VERIFIED
int dword_E7C578; // weak | EXE VA 0x01278CF8 (1.1.0: 0x0127C578) VERIFIED
int dword_E7C57C; // weak | EXE VA 0x01278CFC (1.1.0: 0x0127C57C) VERIFIED
int dword_E7C584; // weak | EXE VA 0x01278D04 (1.1.0: 0x0127C584) VERIFIED
int dword_E7C588[]; // weak | EXE VA 0x01278D08 (1.1.0: 0x0127C588) VERIFIED
LPDIRECT3DTEXTURE9 dword_E7CA20; // idb | EXE VA 0x012791A0 (1.1.0: 0x0127CA20) VERIFIED
_DWORD dword_E7CAF8[9]; // weak | EXE VA 0x01279278 (1.1.0: 0x0127CAF8) VERIFIED
_UNKNOWN unk_E7CB46; // weak | EXE VA 0x012792C6 (1.1.0: 0x0127CB46) VERIFIED
_UNKNOWN unk_E7CBE6; // weak | EXE VA 0x01279366 (1.1.0: 0x0127CBE6) VERIFIED
_UNKNOWN unk_E7CBE7; // weak | EXE VA 0x01279367 (1.1.0: 0x0127CBE7) VERIFIED
float UI_RenderParam1[]; // weak | EXE VA 0x01279520 (1.1.0: 0x0127CDA0) VERIFIED
float UI_RenderParam2[]; // weak | EXE VA 0x01279524 (1.1.0: 0x0127CDA4) VERIFIED
char byte_E7CDC6[]; // weak | EXE VA 0x01279546 (1.1.0: 0x0127CDC6) VERIFIED
float UI_RenderScaleX[]; // weak | EXE VA 0x01279548 (1.1.0: 0x0127CDC8) VERIFIED
float UI_RenderScaleY[]; // weak | EXE VA 0x0127954C (1.1.0: 0x0127CDCC) VERIFIED
Mtx flt_E7D160; // idb | EXE VA 0x012798E0 (1.1.0: 0x0127D160) VERIFIED
LPDIRECT3DTEXTURE9 dword_E7D228; // idb | EXE VA 0x012799A8 (1.1.0: 0x0127D228) VERIFIED
float flt_E7D3D8; // weak | EXE VA 0x01279B58 (1.1.0: 0x0127D3D8) VERIFIED
int g_MovDemoActive; // weak | EXE VA 0x01279D50 (1.1.0: 0x0127D5D0) VERIFIED
__int16 g_MovDemoRoom; // weak | EXE VA 0x01279D54 (1.1.0: 0x0127D5D4) VERIFIED
int g_MovDemoCancel; // weak | EXE VA 0x01279D58 (1.1.0: 0x0127D5D8) VERIFIED
float flt_E7D5E4; // weak | EXE VA 0x01279D64 (1.1.0: 0x0127D5E4) VERIFIED

//======================================================================
// Snd_iss_blk_init
// FO: 0x0057CE00 | RVA: 0x0057DA00 | VA: 0x0097DA00 | address: VERIFIED
// 1.1.0 FO: 0x0057E1E0 | RVA: 0x0057EDE0 | VA: 0x0097EDE0 | code: same
// called by: SndBlkInit
//======================================================================
SND_IBLK *__cdecl Snd_iss_blk_init(int a1, uint32_t *a2)
{
  SND_IBLK *result; // eax

  result = &Snd_iss_blk[a1];
  result->sit_num_0 = *a2;
  result->wt_adrs_8 = (uint32_t)a2 + a2[1];
  result->sit_adrs_4 = (SND_SIT *)((char *)a2 + a2[2]);
  result->seq_adrs_C = (uint32_t)a2 + a2[3];
  return result;
}

//======================================================================
// Snd_getIssBlk_57DA40
// FO: 0x0057CE40 | RVA: 0x0057DA40 | VA: 0x0097DA40 | address: VERIFIED
// 1.1.0 FO: 0x0057E220 | RVA: 0x0057EE20 | VA: 0x0097EE20 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
//======================================================================
SND_IBLK *__cdecl Snd_getIssBlk_57DA40(unsigned __int16 a1)
{
  return &Snd_iss_blk[a1];
}

//======================================================================
// Snd_get_sit_adrs
// FO: 0x0057CE60 | RVA: 0x0057DA60 | VA: 0x0097DA60 | address: VERIFIED
// 1.1.0 FO: 0x0057E240 | RVA: 0x0057EE40 | VA: 0x0097EE40 | code: same
// called by: SndBgm_request_56B210, SndCall, SndEventEnd, footSeCheck, seRandomCheck, sndSurroundCalc
//======================================================================
SND_SIT *__cdecl Snd_get_sit_adrs(uint16_t blk_no, uint16_t req_no)
{
  SND_SIT *sit_adrs_4; // ecx

  sit_adrs_4 = Snd_iss_blk[blk_no].sit_adrs_4;
  if ( sit_adrs_4 )
    return &sit_adrs_4[req_no];
  else
    return 0;
}

//======================================================================
// Snd_get_rit_adrs
// FO: 0x0057CE90 | RVA: 0x0057DA90 | VA: 0x0097DA90 | address: VERIFIED
// 1.1.0 FO: 0x0057E270 | RVA: 0x0057EE70 | VA: 0x0097EE70 | code: same
// called by: Snd_str_prepare, Snd_str_prepare_0
//======================================================================
uint32_t __cdecl Snd_get_rit_adrs(unsigned __int16 a1, unsigned __int16 a2)
{
  return Snd_str_blk[a1].rit_adrs_4 + 0x10 * a2;// data read from bio4str.hed
}

//======================================================================
// Snd_get_shd_adrs
// FO: 0x0057CEC0 | RVA: 0x0057DAC0 | VA: 0x0097DAC0 | address: VERIFIED
// 1.1.0 FO: 0x0057E2A0 | RVA: 0x0057EEA0 | VA: 0x0097EEA0 | code: same
// called by: Snd_str_prepare, Snd_str_prepare_0
//======================================================================
uint32_t __cdecl Snd_get_shd_adrs(unsigned __int16 a1, unsigned __int16 a2)
{
  return Snd_str_blk[a1].sbh_adrs_8
       + *(_DWORD *)(Snd_str_blk[a1].sbh_adrs_8 + 4 * *(__int16 *)(Snd_str_blk[a1].rit_adrs_4 + 0x10 * a2));
}

//======================================================================
// Snd_iss_get_sit_type
// FO: 0x0057CEF0 | RVA: 0x0057DAF0 | VA: 0x0097DAF0 | address: VERIFIED
// 1.1.0 FO: 0x0057E2D0 | RVA: 0x0057EED0 | VA: 0x0097EED0 | code: same
// called by: SndCall, emSeCheck, footSeCheck, sndExistCheck, wepSeCheck
//======================================================================
int __cdecl Snd_iss_get_sit_type(unsigned __int16 a1, unsigned __int16 a2)
{
  SND_SIT *sit_adrs_4; // ecx
  SND_SIT *v3; // eax
  uint16_t flag; // ax

  sit_adrs_4 = Snd_iss_blk[a1].sit_adrs_4;
  if ( sit_adrs_4 && (v3 = &sit_adrs_4[a2]) != 0 && (flag = v3->flag, (flag & 0x8000) == 0) )
    return flag & 7;
  else
    return 0x8000;
}

//======================================================================
// Snd_iss_get_sit_span
// FO: 0x0057CF40 | RVA: 0x0057DB40 | VA: 0x0097DB40 | address: VERIFIED
// 1.1.0 FO: 0x0057E320 | RVA: 0x0057EF20 | VA: 0x0097EF20 | code: same
// called by: SndCall
//======================================================================
int8_t __cdecl Snd_iss_get_sit_span(unsigned __int16 a1, unsigned __int16 a2)
{
  SND_SIT *sit_adrs_4; // ecx
  SND_SIT *v3; // eax
  int8_t result; // al

  sit_adrs_4 = Snd_iss_blk[a1].sit_adrs_4;
  if ( !sit_adrs_4 )
    return 0x7F;
  v3 = &sit_adrs_4[a2];
  if ( !v3 )
    return 0x7F;
  result = v3->span;
  if ( result < (char)0xFFFFFFFF )
    return 0x7F;
  return result;
}

//======================================================================
// get_dls_vol_pan
// FO: 0x0057CF90 | RVA: 0x0057DB90 | VA: 0x0097DB90 | address: VERIFIED
// 1.1.0 FO: 0x0057E370 | RVA: 0x0057EF70 | VA: 0x0097EF70 | code: same
// called by: Snd_iss_get_sit_pan
//======================================================================
char __usercall get_dls_vol_pan@<al>(unsigned __int16 a1@<ax>, unsigned __int16 a2@<dx>, int a3@<esi>)
{
  int v3; // eax
  SND_SIT *sit_adrs_4; // ecx
  _DWORD *wt_adrs_8; // eax
  int v6; // edx

  v3 = a1;
  sit_adrs_4 = Snd_iss_blk[v3].sit_adrs_4;
  if ( sit_adrs_4 )
    sit_adrs_4 += a2;
  wt_adrs_8 = (_DWORD *)Snd_iss_blk[v3].wt_adrs_8;
  if ( !wt_adrs_8 || !sit_adrs_4 )
    return a3 != 0 ? 0x40 : 0;
  v6 = wt_adrs_8[2]
     + 0x18
     * *(unsigned __int16 *)((char *)&wt_adrs_8[0x40 * HIBYTE(sit_adrs_4->note)]
                           + 2 * (unsigned __int8)sit_adrs_4->note
                           + wt_adrs_8[1]);
  if ( a3 )
    return *((_BYTE *)&wt_adrs_8[0x14 * *(_DWORD *)((char *)wt_adrs_8 + v6 + 0x10) + 0x13] + wt_adrs_8[3]);
  else
    return Snd_vol_ax_to_syn(*(_DWORD *)((char *)wt_adrs_8 + v6 + 4) / 0x10000);
}

//======================================================================
// Snd_iss_get_sit_vol
// FO: 0x0057D040 | RVA: 0x0057DC40 | VA: 0x0097DC40 | address: VERIFIED
// 1.1.0 FO: 0x0057E420 | RVA: 0x0057F020 | VA: 0x0097F020 | code: same
// called by: SndCall, Snd_iss_get_sit_svol, sndSurroundCalc
//======================================================================
int8_t __cdecl Snd_iss_get_sit_vol(unsigned __int16 a1, unsigned __int16 a2)
{
  SND_SIT *sit_adrs_4; // eax
  SND_SIT *v3; // edx
  SND_SIT *v4; // eax
  uint32_t wt_adrs_8; // ecx
  unsigned int note; // eax
  int8_t result; // al

  sit_adrs_4 = Snd_iss_blk[a1].sit_adrs_4;
  if ( !sit_adrs_4 )
  {
    v4 = 0;
    goto LABEL_5;
  }
  v3 = &sit_adrs_4[a2];
  if ( !v3 )
  {
    v4 = &sit_adrs_4[a2];
LABEL_5:
    wt_adrs_8 = Snd_iss_blk[a1].wt_adrs_8;
    if ( wt_adrs_8 && v4 )
    {
      note = v4->note;
      return Snd_vol_ax_to_syn(
               *(_DWORD *)(*(_DWORD *)(wt_adrs_8 + 8)
                         + 0x18
                         * *(unsigned __int16 *)(*(_DWORD *)(wt_adrs_8 + 4)
                                               + 2 * ((unsigned __int8)note + (note >> 8 << 7))
                                               + wt_adrs_8)
                         + wt_adrs_8
                         + 4)
             / 0x10000);
    }
    return 0;
  }
  result = v3->vol;
  if ( result >= 0 )
    return result;
  wt_adrs_8 = Snd_iss_blk[a1].wt_adrs_8;
  if ( wt_adrs_8 )
  {
    note = v3->note;
    return Snd_vol_ax_to_syn(
             *(_DWORD *)(*(_DWORD *)(wt_adrs_8 + 8)
                       + 0x18
                       * *(unsigned __int16 *)(*(_DWORD *)(wt_adrs_8 + 4)
                                             + 2 * ((unsigned __int8)note + (note >> 8 << 7))
                                             + wt_adrs_8)
                       + wt_adrs_8
                       + 4)
           / 0x10000);
  }
  return 0;
}
// 57F049: conditional instruction was optimized away because eax.4!=0
// 57F0BB: conditional instruction was optimized away because edx.4!=0

//======================================================================
// Snd_iss_get_sit_svol
// FO: 0x0057D120 | RVA: 0x0057DD20 | VA: 0x0097DD20 | address: VERIFIED
// 1.1.0 FO: 0x0057E500 | RVA: 0x0057F100 | VA: 0x0097F100 | code: same
// called by: SndCall, sndSurroundCalc
//======================================================================
char __cdecl Snd_iss_get_sit_svol(unsigned __int16 a1, unsigned __int16 a2)
{
  SND_SIT *sit_adrs_4; // ecx
  SND_SIT *v3; // eax
  char result; // al

  sit_adrs_4 = Snd_iss_blk[a1].sit_adrs_4;
  if ( !sit_adrs_4 )
    return Snd_iss_get_sit_vol(a1, a2);
  v3 = &sit_adrs_4[a2];
  if ( !v3 )
    return Snd_iss_get_sit_vol(a1, a2);
  result = v3->svol;
  if ( result < 0 )
    return Snd_iss_get_sit_vol(a1, a2);
  return result;
}

//======================================================================
// Snd_iss_get_sit_pan
// FO: 0x0057D170 | RVA: 0x0057DD70 | VA: 0x0097DD70 | address: VERIFIED
// 1.1.0 FO: 0x0057E550 | RVA: 0x0057F150 | VA: 0x0097F150 | code: same
// called by: SndCall
//======================================================================
int8_t __cdecl Snd_iss_get_sit_pan(unsigned __int16 a1, unsigned __int16 a2)
{
  SND_SIT *sit_adrs_4; // ecx
  SND_SIT *v3; // edi
  SND_SIT *v4; // ecx
  _DWORD *wt_adrs_8; // eax
  int8_t result; // al

  sit_adrs_4 = Snd_iss_blk[a1].sit_adrs_4;
  if ( !sit_adrs_4 )
  {
    v4 = 0;
    goto LABEL_5;
  }
  v3 = &sit_adrs_4[a2];
  if ( !v3 )
  {
    v4 = &sit_adrs_4[a2];
LABEL_5:
    wt_adrs_8 = (_DWORD *)Snd_iss_blk[a1].wt_adrs_8;
    if ( wt_adrs_8 && v4 )
      return *((_BYTE *)&wt_adrs_8[0x14
                                 * *(_DWORD *)((char *)&wt_adrs_8[6
                                                                * *(unsigned __int16 *)((char *)&wt_adrs_8[0x40 * HIBYTE(v4->note)]
                                                                                      + 2 * (unsigned __int8)v4->note
                                                                                      + wt_adrs_8[1])
                                                                + 4]
                                             + wt_adrs_8[2])
                                 + 0x13]
             + wt_adrs_8[3]);
    else
      return 0x40;
  }
  result = v3->pan;
  if ( result < (char)0xFFFFFFFF )
    return get_dls_vol_pan(a1, a2, 1);
  return result;
}
// 57F17B: conditional instruction was optimized away because ecx.4!=0

//======================================================================
// XAudio2_create_57DE50
// FO: 0x0057D250 | RVA: 0x0057DE50 | VA: 0x0097DE50 | address: VERIFIED
// 1.1.0 FO: 0x0057E630 | RVA: 0x0057F230 | VA: 0x0097F230 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
//======================================================================
HRESULT __cdecl XAudio2_create_57DE50(_DWORD *a1, LPVOID ppv, int a3)
{
  LPVOID v3; // ebx
  const IID *v4; // eax
  HRESULT result; // eax
  HRESULT v6; // esi

  v3 = ppv;
  v4 = &CLSID_XAudio2_Debug;
  if ( ((unsigned __int8)ppv & 1) == 0 )
    v4 = &CLSID_XAudio2;
  result = CoCreateInstance(v4, 0, 1u, &IID_IXAudio2, &ppv);
  if ( result >= 0 )
  {
    result = (*(int (__stdcall **)(LPVOID, LPVOID, int))(*(_DWORD *)ppv + 0x14))(ppv, v3, a3);
    v6 = result;
    if ( result < 0 )
    {
      (*(void (__stdcall **)(LPVOID))(*(_DWORD *)ppv + 8))(ppv);
      return v6;
    }
    else
    {
      *a1 = ppv;
    }
  }
  return result;
}

//======================================================================
// get_p_g_D3DState_57DED0
// FO: 0x0057D2D0 | RVA: 0x0057DED0 | VA: 0x0097DED0 | address: VERIFIED
// 1.1.0 FO: 0x0057E6B0 | RVA: 0x0057F2B0 | VA: 0x0097F2B0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
GX_D3DState *get_p_g_D3DState_57DED0()
{
  return p_g_D3DState;
}

//======================================================================
// THIS_PTR_ADDR_57F2C0
// FO: 0x0057D2E0 | RVA: 0x0057DEE0 | VA: 0x0097DEE0 | address: VERIFIED
// 1.1.0 FO: 0x0057E6C0 | RVA: 0x0057F2C0 | VA: 0x0097F2C0 | code: same
// called by: nobody found
//======================================================================
void *__thiscall THIS_PTR_ADDR_57F2C0(void *this)
{
  return this;
}

//======================================================================
// ADXPC_Init
// FO: 0x0057D2F0 | RVA: 0x0057DEF0 | VA: 0x0097DEF0 | address: VERIFIED
// 1.1.0 FO: 0x0057E6D0 | RVA: 0x0057F2D0 | VA: 0x0097F2D0 | code: same
// called by: systemStartInit
//======================================================================
int ADXPC_Init()
{
  char Source[4]; // [esp+0h] [ebp-4h] BYREF

  *(_DWORD *)Source = "BIO4";
  ADXPC_SetupFileSystem((LPCSTR *)Source);
  ADXM_SetupFramework(0, 0);
  return ADXFIC_Create((CHAR *)"BIO4", 0xFFFFFFFF, 0, 0);
}

//======================================================================
// usrScrShaderInit::CreateVertexShader
// FO: 0x0057D340 | RVA: 0x0057DF40 | VA: 0x0097DF40 | address: VERIFIED
// 1.1.0 FO: 0x0057E720 | RVA: 0x0057F320 | VA: 0x0097F320 | code: same
// called by: systemStartInit
//======================================================================
void usrScrShaderInit::CreateVertexShader()
{
  IDirect3DDevice9 *v0; // esi
  char *v1; // eax
  struct IDirect3DDevice9Vtbl *lpVtbl; // edi
  int v3; // eax
  struct IDirect3DDevice9Vtbl *v4; // edi
  int v5; // eax
  int ppErrorMsgs; // [esp+Ch] [ebp-24h] BYREF
  int ppShader; // [esp+10h] [ebp-20h] BYREF
  _DWORD v8[6]; // [esp+14h] [ebp-1Ch] BYREF

  v0 = D3D_LockDevice();
  v8[0] = 0;
  v8[1] = 2;
  v8[2] = 0xC0000;
  v8[3] = 0x50001;
  v8[4] = 0xFF;
  v8[5] = 0x11;
  ppShader = 0;
  ppErrorMsgs = 0;
  if ( D3DXCompileShader(off_82DFA4, strlen(off_82DFA4), 0, 0, "main", "vs_3_0", 0, &ppShader, &ppErrorMsgs, 0) < 0 )
    goto LABEL_2;
  lpVtbl = v0->lpVtbl;
  v3 = (*(int (__cdecl **)(int, void *))(*(_DWORD *)ppShader + 0xC))(ppShader, &unk_E7C56C);
  if ( ((int (__cdecl *)(IDirect3DDevice9 *, int))lpVtbl->CreateVertexShader)(v0, v3) < 0 )
  {
    OSReport("usrScrShaderInit:CreateVertexShader");
    exit(1);
  }
  (*(void (__cdecl **)(int))(*(_DWORD *)ppShader + 8))(ppShader);
  ppShader = 0;
  if ( D3DXCompileShader(off_82DFA8, strlen(off_82DFA8), 0, 0, "main", "ps_3_0", 0, &ppShader, &ppErrorMsgs, 0) < 0 )
  {
LABEL_2:
    if ( ppErrorMsgs )
      v1 = (char *)(*(int (__cdecl **)(int))(*(_DWORD *)ppErrorMsgs + 0xC))(ppErrorMsgs);
    else
      v1 = &NullStr;
    OSReport(v1);
    exit(1);
  }
  v4 = v0->lpVtbl;
  v5 = (*(int (__cdecl **)(int, IDirect3DPixelShader9 **))(*(_DWORD *)ppShader + 0xC))(ppShader, &dword_E7C568);
  ((void (__cdecl *)(IDirect3DDevice9 *, int))v4->CreatePixelShader)(v0, v5);
  (*(void (__cdecl **)(int))(*(_DWORD *)ppShader + 8))(ppShader);
  ppShader = 0;
  ((void (__cdecl *)(IDirect3DDevice9 *, _DWORD *, void *))v0->lpVtbl->CreateVertexDeclaration)(v0, v8, &unk_E7C570);
  dword_E7C574 = 0;
  D3D_UnlockDevice();
}
// E7C574: using guessed type int dword_E7C574;

//======================================================================
// XAudio2_Init
// FO: 0x0057D520 | RVA: 0x0057E120 | VA: 0x0097E120 | address: VERIFIED
// 1.1.0 FO: 0x0057E900 | RVA: 0x0057F500 | VA: 0x0097F500 | code: same
// called by: systemStartInit
//======================================================================
int XAudio2_Init()
{
  int v0; // esi
  IXAudio2 *ppv; // [esp+38h] [ebp-4h] BYREF

  if ( CoCreateInstance(&CLSID_XAudio2, 0, 1u, &IID_IXAudio2, (LPVOID *)&ppv) < 0 )
    goto LABEL_6;
  v0 = ppv->Initialize(ppv, 0, XAUDIO2_ANY_PROCESSOR);
  if ( v0 < 0 )
    ppv->Release(ppv);
  else
    g_XAudio2 = ppv;
  if ( v0 < 0 )
  {
LABEL_6:
    OSReport("Failed to initialize engine.\n");
    Sleep(0xFFFFFFFF);
  }
  if ( g_XAudio2->CreateMasteringVoice(g_XAudio2, &g_XAudio2MasteringVoice, 0, 0, 0, 0, 0) < 0 )
  {
    OSReport("Failed to create mastering voice.\n");
    Sleep(0xFFFFFFFF);
  }
  ADXXAUDIO2_SetupSound((int)g_XAudio2, g_XAudio2MasteringVoice);
  return ((int (__stdcall *)(IXAudio2MasteringVoice *, _DWORD, _DWORD))g_XAudio2MasteringVoice->SetVolume)(
           g_XAudio2MasteringVoice,
           2.0,
           0);
}

//======================================================================
// cSofdec::SetupResolution
// FO: 0x0057D640 | RVA: 0x0057E240 | VA: 0x0097E240 | address: VERIFIED
// 1.1.0 FO: 0x0057EA20 | RVA: 0x0057F620 | VA: 0x0097F620 | code: same
// called by: cSofdec::initApp
//======================================================================
int __cdecl cSofdec::SetupResolution(int a1, int a2)
{
  dword_E7C544 = a2;
  dword_E7C540 = a1;
  dword_E7C57C = (__int64)(flt_CECB74 * (double)Rmode.efbHeight);
  dword_E7C578 = (__int64)(flt_CECB78 * (double)Rmode.fbWidth);
  return 0xC00;
}
// CECB74: using guessed type float flt_CECB74;
// CECB78: using guessed type float flt_CECB78;
// E7C540: using guessed type int dword_E7C540;
// E7C544: using guessed type int dword_E7C544;
// E7C578: using guessed type int dword_E7C578;
// E7C57C: using guessed type int dword_E7C57C;

//======================================================================
// CleanupD3DResources
// FO: 0x0057D6F0 | RVA: 0x0057E2F0 | VA: 0x0097E2F0 | address: VERIFIED
// 1.1.0 FO: 0x0057EAD0 | RVA: 0x0057F6D0 | VA: 0x0097F6D0 | code: same
// called by: cSofdec::finishMovie, cSofdec::finishMovie2
//======================================================================
void CleanupD3DResources()
{
  _DWORD *pResourceArray; // esi
  int v1; // eax
  int v2; // eax
  int v3; // eax
  int v4; // eax

  D3D_LockDevice();
  pResourceArray = &unk_E7C5B0;
  do
  {
    v1 = pResourceArray[0xFFFFFFFF];
    if ( v1 )
    {
      (*(void (__stdcall **)(_DWORD))(*(_DWORD *)v1 + 8))(pResourceArray[0xFFFFFFFF]);
      pResourceArray[0xFFFFFFFF] = 0;
    }
    if ( *pResourceArray )
    {
      (*(void (__stdcall **)(_DWORD))(*(_DWORD *)*pResourceArray + 8))(*pResourceArray);
      *pResourceArray = 0;
    }
    v2 = pResourceArray[1];
    if ( v2 )
    {
      (*(void (__stdcall **)(_DWORD))(*(_DWORD *)v2 + 8))(pResourceArray[1]);
      pResourceArray[1] = 0;
    }
    v3 = pResourceArray[2];
    if ( v3 )
    {
      (*(void (__stdcall **)(_DWORD))(*(_DWORD *)v3 + 8))(pResourceArray[2]);
      pResourceArray[2] = 0;
    }
    v4 = pResourceArray[3];
    if ( v4 )
    {
      (*(void (__stdcall **)(_DWORD))(*(_DWORD *)v4 + 8))(pResourceArray[3]);
      pResourceArray[3] = 0;
    }
    pResourceArray += 0xE;
  }
  while ( (int)pResourceArray < (int)dword_E7C658 );
  D3D_UnlockDevice();
}
// E7C658: using guessed type _DWORD dword_E7C658[242];

//======================================================================
// sub_57E3A0
// FO: 0x0057D7A0 | RVA: 0x0057E3A0 | VA: 0x0097E3A0 | address: VERIFIED
// 1.1.0 FO: 0x0057EB80 | RVA: 0x0057F780 | VA: 0x0097F780 | code: same
// name: UNKNOWN
// called by: InitializeSofdecSystem, Sofdec_uploadFrameTextures_57EB30
//======================================================================
int __usercall sub_57E3A0@<eax>(int result@<eax>, unsigned int a2@<ecx>, unsigned int a3)
{
  unsigned int v3; // ebx
  unsigned int v4; // edi
  unsigned int v5; // edx
  unsigned int v6; // esi
  unsigned int v7; // ecx
  double v8; // st7
  double v9; // st7
  float v10; // [esp+Ch] [ebp-10h]
  float v11; // [esp+Ch] [ebp-10h]
  float v12; // [esp+10h] [ebp-Ch]
  float v13; // [esp+10h] [ebp-Ch]
  float v14; // [esp+14h] [ebp-8h]
  float v15; // [esp+14h] [ebp-8h]
  unsigned int v16; // [esp+18h] [ebp-4h]
  float v17; // [esp+24h] [ebp+8h]
  float v18; // [esp+24h] [ebp+8h]

  v3 = a3;
  v4 = *(_DWORD *)(result + 0x18);
  if ( a2 <= v4 )
  {
    v16 = a2;
    v5 = (v4 - a2) >> 1;
  }
  else
  {
    v16 = *(_DWORD *)(result + 0x18);
    v5 = 0;
  }
  v6 = *(_DWORD *)(result + 0x1C);
  if ( a3 <= v6 )
  {
    v7 = (v6 - a3) >> 1;
  }
  else
  {
    v3 = *(_DWORD *)(result + 0x1C);
    v7 = 0;
  }
  v17 = (double)v5 - 0.5;
  v12 = (double)v7 + 0.5;
  v14 = (double)v4 * 0.5;
  v10 = 0.5 * (double)v6;
  v8 = v17;
  v18 = (v17 - v14) / v14;
  v15 = (v8 + (double)v16 - v14) / v14;
  v9 = v10;
  v11 = ((double)v3 + v12 - v10) / v10;
  v13 = (v12 - v9) / v9;
  *(float *)(result + 0xD0) = v18;
  *(float *)(result + 0xD4) = v11;
  *(float *)(result + 0xD8) = 0.0;
  *(float *)(result + 0xDC) = 0.0;
  *(float *)(result + 0xE0) = 0.0;
  *(float *)(result + 0xE4) = v15;
  *(float *)(result + 0xE8) = v11;
  *(float *)(result + 0xEC) = 0.0;
  *(float *)(result + 0xF0) = 1.0;
  *(float *)(result + 0xF4) = 0.0;
  *(float *)(result + 0xF8) = v15;
  *(float *)(result + 0xFC) = v13;
  *(float *)(result + 0x110) = v13;
  *(float *)(result + 0x100) = 0.0;
  *(float *)(result + 0x114) = 0.0;
  *(float *)(result + 0x118) = 0.0;
  *(float *)(result + 0x104) = 1.0;
  *(float *)(result + 0x108) = 1.0;
  *(float *)(result + 0x11C) = 1.0;
  *(float *)(result + 0x10C) = v18;
  return result;
}

//======================================================================
// cSofdec::InitD3DTexture_maybe
// FO: 0x0057D990 | RVA: 0x0057E590 | VA: 0x0097E590 | address: VERIFIED
// 1.1.0 FO: 0x0057ED70 | RVA: 0x0057F970 | VA: 0x0097F970 | code: same
// called by: cSofdec::InitAllD3DTexture_maybe
//======================================================================
HRESULT __usercall cSofdec::InitD3DTexture_maybe@<eax>(
        int a1@<esi>,
        UINT a2,
        UINT a3,
        unsigned __int8 a4,
        IDirect3DTexture9 **a5)
{
  UINT v5; // ebx
  IDirect3DDevice9 *v6; // edi
  HRESULT result; // eax
  char *v8; // esi
  size_t v9; // eax
  size_t Size[2]; // [esp+8h] [ebp-Ch] BYREF
  IDirect3DTexture9 *v11; // [esp+10h] [ebp-4h] BYREF

  v5 = a3;
  v6 = D3D_LockDevice();
  result = v6->lpVtbl->CreateTexture(v6, a2, a3, 1, 0, D3DFMT_L8, D3DPOOL_MANAGED, &v11, 0);
  if ( result >= 0 )
  {
    ((void (__stdcall *)(IDirect3DTexture9 *, _DWORD, size_t *, _DWORD, _DWORD, int))v11->lpVtbl->LockRect)(
      v11,
      0,
      Size,
      0,
      0,
      a1);
    v8 = (char *)Size[1];
    if ( a3 )
    {
      v9 = Size[0];
      do
      {
        memset(v8, a4, v9);
        v9 = Size[0];
        v8 += Size[0];
        --v5;
      }
      while ( v5 );
    }
    ((void (__stdcall *)(IDirect3DTexture9 *))v11->lpVtbl->UnlockRect)(v11);
    *a5 = v11;
    D3D_UnlockDevice();
    return 0;
  }
  return result;
}

//======================================================================
// UploadTextureData
// FO: 0x0057DA50 | RVA: 0x0057E650 | VA: 0x0097E650 | address: VERIFIED
// 1.1.0 FO: 0x0057EE30 | RVA: 0x0057FA30 | VA: 0x0097FA30 | code: same
// called by: Sofdec_uploadFrameTextures_57EB30
//======================================================================
int __cdecl UploadTextureData(int a1, int a2, int a3, char *Src)
{
  int textureInterface; // ebx
  char *destPtr; // esi
  int rowCount; // ebx
  size_t v8; // eax
  size_t Size[2]; // [esp+Ch] [ebp-8h] BYREF

  textureInterface = a1;
  (*(void (__stdcall **)(int, _DWORD, size_t *, _DWORD, _DWORD))(*(_DWORD *)a1 + 0x4C))(a1, 0, Size, 0, 0);
  destPtr = (char *)Size[1];
  if ( a3 )
  {
    rowCount = a3;
    v8 = Size[0];
    do
    {
      memcpy(destPtr, Src, v8);
      v8 = Size[0];
      Src += a2;
      destPtr += Size[0];
      --rowCount;
    }
    while ( rowCount );
    textureInterface = a1;
  }
  return (*(int (__stdcall **)(int, _DWORD))(*(_DWORD *)textureInterface + 0x50))(textureInterface, 0);
}

//======================================================================
// D3D_Shader3C_Continued
// FO: 0x0057DAC0 | RVA: 0x0057E6C0 | VA: 0x0097E6C0 | address: VERIFIED
// 1.1.0 FO: 0x0057EEA0 | RVA: 0x0057FAA0 | VA: 0x0097FAA0 | code: same
// called by: D3D_Shader3C
//======================================================================
void D3D_Shader3C_Continued()
{
  IDirect3DDevice9 *v0; // esi
  bool v1; // zf
  int *v2; // ecx
  GX_D3DState *v3; // edi
  IDirect3DPixelShader9 *v4; // ebx
  IDirect3DBaseTexture9 *v5; // edi
  GX_D3DState *v6; // ebx
  GX_D3DState *v7; // edi
  IDirect3DTexture9 *v8; // edi
  GX_D3DState *v9; // ebx
  GX_D3DState *v10; // edi
  IDirect3DTexture9 *v11; // edi
  GX_D3DState *v12; // ebx
  GX_D3DState *v13; // edi
  GX_D3DState *v14; // edi
  GX_D3DState *v15; // edi
  GX_D3DState *v16; // edi
  int v17; // [esp+8h] [ebp-1Ch] BYREF
  int v18; // [esp+Ch] [ebp-18h] BYREF
  int v19; // [esp+10h] [ebp-14h] BYREF
  int v20; // [esp+14h] [ebp-10h] BYREF
  int v21; // [esp+18h] [ebp-Ch] BYREF
  BOOL v22; // [esp+1Ch] [ebp-8h] BYREF
  int *v23; // [esp+20h] [ebp-4h]

  v21 = 0;
  v19 = 0;
  v18 = 0;
  v17 = 0;
  v20 = 0;
  v0 = D3D_LockDevice();
  v1 = dword_E7C588[0xE * dword_E7C584] == 2;
  v2 = &dword_E7C588[0xE * dword_E7C584];
  v23 = v2;
  v22 = v1;
  v3 = p_g_D3DState;
  v4 = dword_E7C568;
  if ( dword_E7C568 != p_g_D3DState->CurPixelShader_8 )
  {
    g_IDirect3DDevice9->lpVtbl->SetPixelShader(g_IDirect3DDevice9, dword_E7C568);
    v2 = v23;
    v3->CurPixelShader_8 = v4;
  }
  v5 = (IDirect3DBaseTexture9 *)v2[9];
  v6 = p_g_D3DState;
  if ( v5 != (IDirect3DBaseTexture9 *)p_g_D3DState->CurTexture_C[0] )
  {
    g_IDirect3DDevice9->lpVtbl->SetTexture(g_IDirect3DDevice9, 0, v5);
    v6->CurTexture_C[0] = (IDirect3DTexture9 *)v5;
  }
  v7 = p_g_D3DState;
  if ( p_g_D3DState->CurSampMagFilter_77C != 2 )
  {
    g_IDirect3DDevice9->lpVtbl->SetSamplerState(g_IDirect3DDevice9, 0, D3DSAMP_MAGFILTER, 2);
    v7->CurSampMagFilter_77C = 2;
  }
  v8 = (IDirect3DTexture9 *)v23[0xA];
  v9 = p_g_D3DState;
  if ( v8 != p_g_D3DState->CurTexture_C[1] )
  {
    g_IDirect3DDevice9->lpVtbl->SetTexture(g_IDirect3DDevice9, 1, (IDirect3DBaseTexture9 *)v23[0xA]);
    v9->CurTexture_C[1] = v8;
  }
  v10 = p_g_D3DState;
  if ( p_g_D3DState->Sampler1MagFilter_7B4 != 2 )
  {
    g_IDirect3DDevice9->lpVtbl->SetSamplerState(g_IDirect3DDevice9, 1, D3DSAMP_MAGFILTER, 2);
    v10->Sampler1MagFilter_7B4 = 2;
  }
  v11 = (IDirect3DTexture9 *)v23[0xB];
  v12 = p_g_D3DState;
  if ( v11 != p_g_D3DState->CurTexture_C[2] )
  {
    g_IDirect3DDevice9->lpVtbl->SetTexture(g_IDirect3DDevice9, 2, (IDirect3DBaseTexture9 *)v23[0xB]);
    v12->CurTexture_C[2] = v11;
  }
  v13 = p_g_D3DState;
  if ( p_g_D3DState->Sampler2MagFilter_7EC != 2 )
  {
    g_IDirect3DDevice9->lpVtbl->SetSamplerState(g_IDirect3DDevice9, 2, D3DSAMP_MAGFILTER, 2);
    v13->Sampler2MagFilter_7EC = 2;
  }
  v14 = p_g_D3DState;
  if ( p_g_D3DState->CurSampMinFilter_780 != 2 )
  {
    g_IDirect3DDevice9->lpVtbl->SetSamplerState(g_IDirect3DDevice9, 0, D3DSAMP_MINFILTER, 2);
    v14->CurSampMinFilter_780 = 2;
  }
  v15 = p_g_D3DState;
  if ( p_g_D3DState->Sampler1MinFilter_7B8 != 2 )
  {
    g_IDirect3DDevice9->lpVtbl->SetSamplerState(g_IDirect3DDevice9, 1, D3DSAMP_MINFILTER, 2);
    v15->Sampler1MinFilter_7B8 = 2;
  }
  v16 = p_g_D3DState;
  if ( p_g_D3DState->Sampler2MinFilter_7F0 != 2 )
  {
    g_IDirect3DDevice9->lpVtbl->SetSamplerState(g_IDirect3DDevice9, 2, D3DSAMP_MINFILTER, 2);
    v16->Sampler2MinFilter_7F0 = 2;
  }
  v0->lpVtbl->SetPixelShaderConstantB(v0, 0, &v22, 1);
  v0->lpVtbl->SetPixelShaderConstantB(v0, 1, &v21, 1);
  v0->lpVtbl->SetPixelShaderConstantB(v0, 2, &v20, 1);
  v0->lpVtbl->SetPixelShaderConstantB(v0, 3, &v19, 1);
  v0->lpVtbl->SetPixelShaderConstantB(v0, 4, &v18, 1);
  v0->lpVtbl->SetPixelShaderConstantB(v0, 5, &v17, 1);
  D3D_UnlockDevice();
}
// E7C584: using guessed type int dword_E7C584;
// E7C588: using guessed type int dword_E7C588[];

//======================================================================
// THIS_PTR_ADDR_57FDD0
// FO: 0x0057DDF0 | RVA: 0x0057E9F0 | VA: 0x0097E9F0 | address: VERIFIED
// 1.1.0 FO: 0x0057F1D0 | RVA: 0x0057FDD0 | VA: 0x0097FDD0 | code: same
// called by: nobody found
//======================================================================
void *__thiscall THIS_PTR_ADDR_57FDD0(void *this)
{
  return this;
}

//======================================================================
// cSofdec::InitAllD3DTexture_maybe
// FO: 0x0057DE00 | RVA: 0x0057EA00 | VA: 0x0097EA00 | address: VERIFIED
// 1.1.0 FO: 0x0057F1E0 | RVA: 0x0057FDE0 | VA: 0x0097FDE0 | code: same
// called by: InitializeSofdecSystem, Sofdec_uploadFrameTextures_57EB30
//======================================================================
HRESULT __cdecl cSofdec::InitAllD3DTexture_maybe(_DWORD *a1, UINT a2, UINT a3)
{
  UINT v3; // edi
  UINT v4; // ebx
  IDirect3DTexture9 **i; // esi
  bool v6; // zf
  HRESULT result; // eax
  int v8; // [esp+Ch] [ebp-4h]

  v3 = a2 >> 1;
  v4 = a3 >> 1;
  v8 = 0;
  for ( i = (IDirect3DTexture9 **)(a1 + 0x13); ; i += 0xE )
  {
    if ( !*i )
    {
      memset(i + 0xFFFFFFF7, 0, 0x38u);
      v6 = *i == 0;
      i[0xFFFFFFF8] = (IDirect3DTexture9 *)a2;
      i[0xFFFFFFF9] = (IDirect3DTexture9 *)a3;
      if ( v6 )
      {
        result = cSofdec::InitD3DTexture_maybe((int)i, a2, a3, 0x10u, i);
        if ( result < 0 )
          break;
      }
    }
    if ( !i[1] )
    {
      result = cSofdec::InitD3DTexture_maybe((int)i, v3, v4, 0x80u, i + 1);
      if ( result < 0 )
        break;
    }
    if ( !i[2] )
    {
      result = cSofdec::InitD3DTexture_maybe((int)i, v3, v4, 0x80u, i + 2);
      if ( result < 0 )
        break;
    }
    if ( (unsigned int)++v8 >= 3 )
    {
      a1[9] = 0;
      a1[8] = 1;
      return 0;
    }
  }
  return result;
}

//======================================================================
// InitializeSofdecSystem
// FO: 0x0057DEF0 | RVA: 0x0057EAF0 | VA: 0x0097EAF0 | address: VERIFIED
// 1.1.0 FO: 0x0057F2D0 | RVA: 0x0057FED0 | VA: 0x0097FED0 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: cSofdec::ThreadMove_0
//======================================================================
int InitializeSofdecSystem()
{
  cSofdec::InitAllD3DTexture_maybe(dword_E7C560, dword_E7C540, dword_E7C544);
  return sub_57E3A0((int)dword_E7C560, dword_E7C540, dword_E7C544);
}
// E7C540: using guessed type int dword_E7C540;
// E7C544: using guessed type int dword_E7C544;
// E7C560: using guessed type _DWORD dword_E7C560[2];

//======================================================================
// Sofdec_uploadFrameTextures_57EB30
// FO: 0x0057DF30 | RVA: 0x0057EB30 | VA: 0x0097EB30 | address: VERIFIED
// 1.1.0 FO: 0x0057F310 | RVA: 0x0057FF10 | VA: 0x0097FF10 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: D3D_Lock_And_Process
//======================================================================
int __usercall Sofdec_uploadFrameTextures_57EB30@<eax>(int a1@<eax>, int *a2@<ecx>)
{
  unsigned int v2; // edx
  unsigned int v3; // edi
  _DWORD *v4; // esi
  int result; // eax
  int v6; // edi
  void *Src[6]; // [esp+8h] [ebp-18h] BYREF

  v2 = (*(_DWORD *)(a1 + 0x24) + 1) % 3u;
  *(_DWORD *)(a1 + 0x24) = v2;
  v3 = a2[4];
  v4 = (_DWORD *)(a1 + 0x38 * v2 + 0x28);
  *v4 = a2[0x16];
  result = mwPlyCalcYccPlane(*a2, a2[3], a2[4], Src);
  if ( !v4[9] || !v4[0xA] || !v4[0xB] )
  {
    cSofdec::InitAllD3DTexture_maybe(dword_E7C560, dword_E7C540, dword_E7C544);
    result = sub_57E3A0((int)dword_E7C560, dword_E7C540, dword_E7C544);
  }
  if ( !g_D3D_DeviceLost )
  {
    UploadTextureData(v4[9], (int)Src[3], v3, (char *)Src[0]);
    v6 = v3 >> 1;
    UploadTextureData(v4[0xA], (int)Src[4], v6, (char *)Src[1]);
    return UploadTextureData(v4[0xB], (int)Src[5], v6, (char *)Src[2]);
  }
  return result;
}
// CECB14: using guessed type int g_D3D_DeviceLost;
// E7C540: using guessed type int dword_E7C540;
// E7C544: using guessed type int dword_E7C544;
// E7C560: using guessed type _DWORD dword_E7C560[2];

//======================================================================
// D3D_Lock_And_Process
// FO: 0x0057E040 | RVA: 0x0057EC40 | VA: 0x0097EC40 | address: VERIFIED
// 1.1.0 FO: 0x0057F420 | RVA: 0x00580020 | VA: 0x00980020 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: cSofdec::loadMvFrmFx
//======================================================================
void __cdecl D3D_Lock_And_Process(int a1, int *a2)
{
  D3D_LockDevice();
  Sofdec_uploadFrameTextures_57EB30((int)dword_E7C560, a2);
  D3D_UnlockDevice();
}
// E7C560: using guessed type _DWORD dword_E7C560[2];

//======================================================================
// D3D_createTextureFromMemory_57EC70
// FO: 0x0057E070 | RVA: 0x0057EC70 | VA: 0x0097EC70 | address: VERIFIED
// 1.1.0 FO: 0x0057F450 | RVA: 0x00580050 | VA: 0x00980050 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: PTC_LoadImageVer3
//======================================================================
HRESULT __usercall D3D_createTextureFromMemory_57EC70@<eax>(LPDIRECT3DTEXTURE9 *a1@<ecx>, _DWORD *a2@<edi>, LPCVOID pSrcData, UINT SrcDataSize)
{
  IDirect3DDevice9 *v5; // eax
  HRESULT v6; // ebx
  int v7; // eax
  int v8; // edx
  _DWORD v10[8]; // [esp+8h] [ebp-24h] BYREF

  if ( *a1 )
  {
    (*a1)->lpVtbl->Release(*a1);
    *a1 = 0;
  }
  v5 = D3D_LockDevice();
  v6 = D3DXCreateTextureFromFileInMemoryEx(
         v5,
         pSrcData,
         SrcDataSize,
         0xFFFFFFFE,
         0xFFFFFFFE,
         0,
         0,
         D3DFMT_UNKNOWN,
         D3DPOOL_MANAGED,
         0xFFFFFFFF,
         0xFFFFFFFF,
         0,
         0,
         0,
         a1);
  (*a1)->lpVtbl->GetLevelDesc(*a1, 0, (D3DSURFACE_DESC *)v10);
  v7 = v10[7];
  v8 = v10[6];
  a2[5] = v10[0];
  a2[2] = v7;
  a2[1] = v8;
  return v6;
}

//======================================================================
// Sound_System_580100
// FO: 0x0057E120 | RVA: 0x0057ED20 | VA: 0x0097ED20 | address: VERIFIED
// 1.1.0 FO: 0x0057F500 | RVA: 0x00580100 | VA: 0x00980100 | code: same
// called by: LoadLanguageOptions
//======================================================================
unsigned int __cdecl Sound_System_580100(const char *a1)
{
  char *v1; // esi
  char *v3; // ecx
  int *v4; // eax
  int *v5; // ebx
  LPDIRECT3DTEXTURE9 *v6; // esi
  LPDIRECT3DTEXTURE9 v7; // eax
  char *v8; // edi
  IDirect3DDevice9 *v9; // eax
  struct IDirect3DTexture9 *v10; // ecx
  struct IDirect3DTexture9 *v11; // edx
  UINT v12; // [esp-38h] [ebp-B0h]
  DVDFileInfo fileInfo; // [esp+8h] [ebp-70h] BYREF
  UINT SrcDataSize; // [esp+4Ch] [ebp-2Ch]
  void *Block; // [esp+50h] [ebp-28h]
  _DWORD v16[8]; // [esp+54h] [ebp-24h] BYREF

  LFS_OpenFile(a1, &fileInfo);
  v1 = (char *)Hap_AllocMem(fileInfo.length_34, "src\\Hap\\XBOX360\\nyOption\\nhoption.cpp", 0xE0);
  Block = v1;
  if ( v1 )
  {
    OSReport("PTC_LoadImageVer3()  [%s]\n", a1);
    if ( LFS_ReadFile(&fileInfo, v1) )
    {
      DVDClose(&fileInfo);
      v3 = v1;
      v4 = dword_E7D1E0;
      do
      {
        *v4++ = (int)v3;
        v3 += 0xC;
      }
      while ( (int)v4 < (int)dword_E7D210 );
      v5 = dword_E7D1E0;
      v6 = &dword_E7D228;
      do
      {
        v7 = *v6;
        v8 = (char *)Block + *(_DWORD *)(*v5 + 8);
        SrcDataSize = *(_DWORD *)(*v5 + 4);
        if ( v7 )
        {
          v7->lpVtbl->Release(v7);
          *v6 = 0;
        }
        v12 = SrcDataSize;
        v9 = D3D_LockDevice();
        D3DXCreateTextureFromFileInMemoryEx(
          v9,
          v8,
          v12,
          0xFFFFFFFE,
          0xFFFFFFFE,
          0,
          0,
          D3DFMT_UNKNOWN,
          D3DPOOL_MANAGED,
          0xFFFFFFFF,
          0xFFFFFFFF,
          0,
          0,
          0,
          v6);
        (*v6)->lpVtbl->GetLevelDesc(*v6, 0, (D3DSURFACE_DESC *)v16);
        v10 = (struct IDirect3DTexture9 *)v16[6];
        v11 = (struct IDirect3DTexture9 *)v16[7];
        v6[5] = (LPDIRECT3DTEXTURE9)v16[0];
        v6[1] = v10;
        v6[2] = v11;
        v6 += 9;
        ++v5;
      }
      while ( (int)v6 < (int)&flt_E7D3D8 );
      Hap_FreeMem(Block);
      return 0;
    }
    else
    {
      OSReport("TextureCompression: Failed to read from file (%s)\n", a1);
      DVDClose(&fileInfo);
      StartErrorHandling();
      return 0x80004005;
    }
  }
  else
  {
    OSReport("TextureCompression: Failed to allocate memory for file (%s)\n", a1);
    DVDClose(&fileInfo);
    StartErrorHandling();
    return 0x80004005;
  }
}
// E7D1E0: using guessed type int dword_E7D1E0[12];
// E7D210: using guessed type int dword_E7D210[6];
// E7D3D8: using guessed type float flt_E7D3D8;

//======================================================================
// LoadLanguageOptions_helper_57EF10
// FO: 0x0057E310 | RVA: 0x0057EF10 | VA: 0x0097EF10 | address: VERIFIED
// 1.1.0 FO: 0x0057F6F0 | RVA: 0x005802F0 | VA: 0x009802F0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: LoadLanguageOptions
//======================================================================
char *LoadLanguageOptions_helper_57EF10()
{
  int v0; // ecx
  char *result; // eax

  v0 = 0;
  result = byte_E7CDC6;
  do
  {
    *(float *)(result + 6) = 1.0;
    *(_DWORD *)(result + 0xE) = v0;
    *(float *)(result + 2) = 1.0;
    result[1] = 0xFF;
    *result = 0xFF;
    result[0xFFFFFFFF] = 0xFF;
    result[0xFFFFFFFE] = 0xFF;
    result += 0x50;
    ++v0;
  }
  while ( (int)result < (int)((char *)&flt_E7D160[2][1] + 2) );
  return result;
}

//======================================================================
// uses_C_MTXOrtho_GXSetProjection_57EF50
// FO: 0x0057E350 | RVA: 0x0057EF50 | VA: 0x0097EF50 | address: VERIFIED
// 1.1.0 FO: 0x0057F730 | RVA: 0x00580330 | VA: 0x00980330 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: RenderTexturedQuad, RenderUISprite
//======================================================================
void __usercall uses_C_MTXOrtho_GXSetProjection_57EF50(float (*a1)[4]@<esi>)
{
  float b; // [esp+4h] [ebp-84h]
  float l; // [esp+8h] [ebp-80h]
  float t; // [esp+18h] [ebp-70h]
  float r; // [esp+1Ch] [ebp-6Ch]
  Point3d camPos; // [esp+20h] [ebp-68h] BYREF
  Vec camUp; // [esp+2Ch] [ebp-5Ch] BYREF
  Point3d target; // [esp+38h] [ebp-50h] BYREF
  float m[4][4]; // [esp+44h] [ebp-44h] BYREF

  camUp.x = 0.0;
  camUp.y = 1.0;
  camUp.z = 0.0;
  camPos.x = 0.0;
  camPos.y = 0.0;
  camPos.z = 400.0;
  target.x = 0.0;
  target.y = 0.0;
  target.z = 0.0;
  t = (double)Rmode.viHeight * 1.039999961853027 * 0.5;
  r = 0.5 * (double)Rmode.viWidth;
  l = -r;
  b = -t;
  C_MTXOrtho(m, t, b, l, r, 400.0, 3000.0);
  GXSetProjection(m, (GXProjectionType)1);
  C_MTXLookAt(a1, &camPos, &camUp, &target);
}

//======================================================================
// RenderUISprite
// FO: 0x0057E450 | RVA: 0x0057F050 | VA: 0x0097F050 | address: VERIFIED
// 1.1.0 FO: 0x0057F830 | RVA: 0x00580430 | VA: 0x00980430 | code: same
// called by: uses_GXSetBlendMode_GXSetCullMode_57F7E0
//======================================================================
void __usercall RenderUISprite(int a1@<edi>)
{
  double v1; // st7
  s16 v2; // bx
  double v3; // st6
  s16 v4; // si
  int v5; // eax
  s16 v6; // si
  double v7; // st7
  s16 v8; // si
  f32 yT; // [esp+4h] [ebp-80h]
  float zT; // [esp+8h] [ebp-7Ch]
  __int16 v11; // [esp+14h] [ebp-70h]
  __int16 x; // [esp+18h] [ebp-6Ch]
  s16 xa; // [esp+18h] [ebp-6Ch]
  s16 xb; // [esp+18h] [ebp-6Ch]
  f32 v15; // [esp+1Ch] [ebp-68h]
  f32 v16; // [esp+1Ch] [ebp-68h]
  f32 v17; // [esp+1Ch] [ebp-68h]
  float v18; // [esp+1Ch] [ebp-68h]
  float ab[3][4]; // [esp+20h] [ebp-64h] BYREF
  float m[3][4]; // [esp+50h] [ebp-34h] BYREF

  SetupOrthographicCamera(flt_E7D160);
  v1 = (double)(unsigned int)dword_E7D22C[9 * *(_DWORD *)(a1 + 0x34)] * 0.5;
  v2 = (int)(v1 * -0.5 + *(float *)a1);
  v3 = (double)(unsigned int)dword_E7D230[9 * *(_DWORD *)(a1 + 0x34)] * 0.4900000095367432;
  v4 = (int)(-0.5 * v3 + *(float *)(a1 + 4));
  x = (int)v1;
  v11 = (int)v3;
  PSMTXTrans(m, 0.0, 0.0, 0.0);
  PSMTXScale(m, *(float *)(a1 + 0x28), *(float *)(a1 + 0x2C), 1.0);
  PSMTXConcat(flt_E7D160, m, ab);
  GXLoadPosMtxImm(ab, 0);
  GXSetCurrentMtx(0);
  GXEnqueueTexture_xref((int)(&dword_E7D228)[9 * *(_DWORD *)(a1 + 0x34)]);
  GXBegin(GX_TRIANGLEFAN, GX_VTXFMT0, 4u);
  v5 = *(_DWORD *)(a1 + 0x34);
  if ( v5 == 7 || v5 == 9 || v5 == 2 )
  {
    GXPosition3s16(v2, v4, 0);
    GXColor4u8(*(_BYTE *)(a1 + 0x24), *(_BYTE *)(a1 + 0x25), *(_BYTE *)(a1 + 0x26), *(_BYTE *)(a1 + 0x27));
    v15 = (double)(pSys->pad_type_B + 1) / 3.0;
    GXTexCoord2f32(0.0, v15);
    xb = v2 + x;
    GXPosition3s16(xb, v4, 0);
    GXColor4u8(*(_BYTE *)(a1 + 0x24), *(_BYTE *)(a1 + 0x25), *(_BYTE *)(a1 + 0x26), *(_BYTE *)(a1 + 0x27));
    v16 = (double)(pSys->pad_type_B + 1) / 3.0;
    GXTexCoord2f32(1.0, v16);
    v8 = v11 + v4;
    GXPosition3s16(v2, v8, 0);
    GXColor4u8(*(_BYTE *)(a1 + 0x24), *(_BYTE *)(a1 + 0x25), *(_BYTE *)(a1 + 0x26), *(_BYTE *)(a1 + 0x27));
    v17 = (double)pSys->pad_type_B / 3.0;
    GXTexCoord2f32(0.0, v17);
    GXPosition3s16(xb, v8, 0);
    GXColor4u8(*(_BYTE *)(a1 + 0x24), *(_BYTE *)(a1 + 0x25), *(_BYTE *)(a1 + 0x26), *(_BYTE *)(a1 + 0x27));
    v18 = (double)pSys->pad_type_B / 3.0;
    zT = v18;
    v7 = 1.0;
  }
  else
  {
    if ( 0.0 == *(float *)(a1 + 0xC)
      && 0.0 == *(float *)(a1 + 0x10)
      && 0.0 == *(float *)(a1 + 0x14)
      && *(float *)(a1 + 0x18) == 0.0 )
    {
      *(float *)(a1 + 0x18) = 1.0;
      *(float *)(a1 + 0x14) = 1.0;
    }
    GXPosition3s16(v2, v4, 0);
    GXColor4u8(*(_BYTE *)(a1 + 0x24), *(_BYTE *)(a1 + 0x25), *(_BYTE *)(a1 + 0x26), *(_BYTE *)(a1 + 0x27));
    GXTexCoord2f32(*(float *)(a1 + 0xC), *(float *)(a1 + 0x18));
    xa = v2 + x;
    GXPosition3s16(xa, v4, 0);
    GXColor4u8(*(_BYTE *)(a1 + 0x24), *(_BYTE *)(a1 + 0x25), *(_BYTE *)(a1 + 0x26), *(_BYTE *)(a1 + 0x27));
    GXTexCoord2f32(*(float *)(a1 + 0x14), *(float *)(a1 + 0x18));
    v6 = v11 + v4;
    GXPosition3s16(v2, v6, 0);
    GXColor4u8(*(_BYTE *)(a1 + 0x24), *(_BYTE *)(a1 + 0x25), *(_BYTE *)(a1 + 0x26), *(_BYTE *)(a1 + 0x27));
    GXTexCoord2f32(*(float *)(a1 + 0xC), *(float *)(a1 + 0x10));
    GXPosition3s16(xa, v6, 0);
    GXColor4u8(*(_BYTE *)(a1 + 0x24), *(_BYTE *)(a1 + 0x25), *(_BYTE *)(a1 + 0x26), *(_BYTE *)(a1 + 0x27));
    zT = *(float *)(a1 + 0x10);
    v7 = *(float *)(a1 + 0x14);
  }
  yT = v7;
  GXTexCoord2f32(yT, zT);
  GXEnd(0x3D);
}
// E7D22C: using guessed type int dword_E7D22C[];
// E7D230: using guessed type int dword_E7D230[106];

//======================================================================
// SetupFadeTransition
// FO: 0x0057E920 | RVA: 0x0057F520 | VA: 0x0097F520 | address: VERIFIED
// 1.1.0 FO: 0x0057FD00 | RVA: 0x00580900 | VA: 0x00980900 | code: same
// called by: OptionScreen::init, OptionScreen_HandleInput, UI_initRenderParam, back_to_top_menu, controllerMenu_createTexts_34E280, gamepad_menu, keyboard_remap_menu, mouse_menu (+1 more)
//======================================================================
int __cdecl SetupFadeTransition(int fadeObject, int fadeType, int duration, char startAlpha, char endAlpha)
{
  char finalStartAlpha; // dl
  char finalEndAlpha; // al
  int frameDuration; // esi
  int result; // eax

  finalStartAlpha = startAlpha;
  finalEndAlpha = endAlpha;
  if ( !startAlpha && !endAlpha )
  {
    if ( fadeType == 1 )
    {
      finalStartAlpha = 0;
      finalEndAlpha = 0xFF;
    }
    else if ( fadeType == 2 )
    {
      finalStartAlpha = 0xFF;
      finalEndAlpha = 0;
    }
  }
  *(_BYTE *)(fadeObject + 0x3D) = finalEndAlpha;
  *(_DWORD *)(fadeObject + 0x44) = duration;
  *(_DWORD *)(fadeObject + 0x38) = fadeType;
  frameDuration = *(unsigned __int8 *)(fadeObject + 0x44);
  *(_BYTE *)(fadeObject + 0x27) = finalStartAlpha;
  *(_BYTE *)(fadeObject + 0x3C) = finalStartAlpha;
  result = (unsigned __int8)(finalEndAlpha - finalStartAlpha) / frameDuration;
  *(_DWORD *)(fadeObject + 0x48) = 0;
  *(_BYTE *)(fadeObject + 0x4C) = result;
  return result;
}

//======================================================================
// UpdateValueAnimation
// FO: 0x0057E990 | RVA: 0x0057F590 | VA: 0x0097F590 | address: VERIFIED
// 1.1.0 FO: 0x0057FD70 | RVA: 0x00580970 | VA: 0x00980970 | code: same
// called by: SetupOptionScreenUI, UI_initRenderParam, controllerMenu_createTexts_34E280, gamepad_menu, keyboard_remap_menu, mouse_menu, uses_UI_getRenderParam1_SetupFadeTransition_33EC70
//======================================================================
int __cdecl UpdateValueAnimation(int a1)
{
  int result; // eax
  int animationType; // ecx
  char targetValue; // cl

  result = a1;
  animationType = *(_DWORD *)(a1 + 0x38);
  if ( animationType )
  {
    if ( ++*(_DWORD *)(a1 + 0x48) < *(_DWORD *)(a1 + 0x44) )
    {
      if ( animationType == 1 )
      {
        *(_BYTE *)(a1 + 0x27) += *(_BYTE *)(a1 + 0x4C);
      }
      else if ( animationType == 2 )
      {
        *(_BYTE *)(a1 + 0x27) -= *(_BYTE *)(a1 + 0x4C);
      }
    }
    else
    {
      targetValue = *(_BYTE *)(a1 + 0x3D);
      *(_DWORD *)(a1 + 0x48) = 0;
      *(_BYTE *)(a1 + 0x27) = targetValue;
      *(_DWORD *)(a1 + 0x38) = 0;
    }
  }
  return result;
}

//======================================================================
// sub_57F5F0
// FO: 0x0057E9F0 | RVA: 0x0057F5F0 | VA: 0x0097F5F0 | address: VERIFIED
// 1.1.0 FO: 0x0057FDD0 | RVA: 0x005809D0 | VA: 0x009809D0 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
int __cdecl sub_57F5F0(char a1, char a2, unsigned __int8 a3)
{
  return (unsigned __int8)(a2 - a1) / (int)a3;
}

//======================================================================
// sub_57F610
// FO: 0x0057EA10 | RVA: 0x0057F610 | VA: 0x0097F610 | address: VERIFIED
// 1.1.0 FO: 0x0057FDF0 | RVA: 0x005809F0 | VA: 0x009809F0 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
int __cdecl sub_57F610(int a1, int a2, int a3, int a4, int a5)
{
  int result; // eax

  *(_BYTE *)(a1 + 0x3D) = a5;
  *(_BYTE *)(a1 + 0x27) = a4;
  *(_BYTE *)(a1 + 0x3C) = a4;
  *(_DWORD *)(a1 + 0x44) = a3;
  *(_DWORD *)(a1 + 0x38) = a2;
  *(_BYTE *)(a1 + 0x24) = HIBYTE(a4);
  *(_BYTE *)(a1 + 0x3E) = HIBYTE(a4);
  *(_BYTE *)(a1 + 0x25) = BYTE2(a4);
  *(_BYTE *)(a1 + 0x40) = BYTE2(a4);
  *(_BYTE *)(a1 + 0x26) = BYTE1(a4);
  *(_BYTE *)(a1 + 0x42) = BYTE1(a4);
  *(_BYTE *)(a1 + 0x3F) = HIBYTE(a5);
  *(_BYTE *)(a1 + 0x41) = BYTE2(a5);
  *(_BYTE *)(a1 + 0x43) = BYTE1(a5);
  *(_DWORD *)(a1 + 0x48) = 0;
  *(_BYTE *)(a1 + 0x4C) = (unsigned __int8)(a5 - a4) / (__int16)(unsigned __int8)a3;
  *(_BYTE *)(a1 + 0x4D) = (unsigned __int8)(HIBYTE(a5) - HIBYTE(a4)) / (__int16)(unsigned __int8)a3;
  *(_BYTE *)(a1 + 0x4E) = (unsigned __int8)(BYTE2(a5) - BYTE2(a4)) / (__int16)(unsigned __int8)a3;
  result = (unsigned __int8)(BYTE1(a5) - BYTE1(a4)) / (int)(unsigned __int8)a3;
  *(_BYTE *)(a1 + 0x4F) = result;
  return result;
}

//======================================================================
// sub_57F710
// FO: 0x0057EB10 | RVA: 0x0057F710 | VA: 0x0097F710 | address: VERIFIED
// 1.1.0 FO: 0x0057FEF0 | RVA: 0x00580AF0 | VA: 0x00980AF0 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
int __cdecl sub_57F710(int a1)
{
  int result; // eax
  int v2; // ecx
  char v3; // dl
  char v4; // cl
  char v5; // dl
  char v6; // dl
  char v7; // dl
  char v8; // dl
  char v9; // dl

  result = a1;
  v2 = *(_DWORD *)(a1 + 0x38);
  if ( v2 )
  {
    if ( ++*(_DWORD *)(a1 + 0x48) < *(_DWORD *)(a1 + 0x44) )
    {
      if ( v2 == 1 )
      {
        v6 = *(_BYTE *)(a1 + 0x4D);
        *(_BYTE *)(a1 + 0x27) += *(_BYTE *)(a1 + 0x4C);
        *(_BYTE *)(a1 + 0x24) += v6;
        v7 = *(_BYTE *)(a1 + 0x4F);
        *(_BYTE *)(a1 + 0x25) += *(_BYTE *)(a1 + 0x4E);
        *(_BYTE *)(a1 + 0x26) += v7;
      }
      else if ( v2 == 2 )
      {
        v8 = *(_BYTE *)(a1 + 0x4D);
        *(_BYTE *)(a1 + 0x27) -= *(_BYTE *)(a1 + 0x4C);
        *(_BYTE *)(a1 + 0x24) -= v8;
        v9 = *(_BYTE *)(a1 + 0x4F);
        *(_BYTE *)(a1 + 0x25) -= *(_BYTE *)(a1 + 0x4E);
        *(_BYTE *)(a1 + 0x26) -= v9;
      }
    }
    else
    {
      v3 = *(_BYTE *)(a1 + 0x3F);
      *(_BYTE *)(a1 + 0x27) = *(_BYTE *)(a1 + 0x3D);
      v4 = *(_BYTE *)(a1 + 0x41);
      *(_BYTE *)(a1 + 0x24) = v3;
      v5 = *(_BYTE *)(a1 + 0x43);
      *(_DWORD *)(a1 + 0x48) = 0;
      *(_BYTE *)(a1 + 0x25) = v4;
      *(_BYTE *)(a1 + 0x26) = v5;
      *(_DWORD *)(a1 + 0x38) = 0;
    }
  }
  return result;
}

//======================================================================
// UI_getRenderParam1
// FO: 0x0057EBC0 | RVA: 0x0057F7C0 | VA: 0x0097F7C0 | address: VERIFIED
// 1.1.0 FO: 0x0057FFA0 | RVA: 0x00580BA0 | VA: 0x00980BA0 | code: same
// called by: KeyboardRemapHandler, OptionScreen_HandleInput, UI_initRenderParam, controllerMenu_createTexts_34E280, controller_menu, gamepad_menu, graphics_menu, keyboard_remap_menu (+4 more)
//======================================================================
float *__cdecl UI_getRenderParam1(int a1)
{
  return &UI_RenderParam1[0x14 * a1];
}
// E7CDA0: using guessed type float UI_RenderParam1[];

//======================================================================
// uses_GXSetBlendMode_GXSetCullMode_57F7E0
// FO: 0x0057EBE0 | RVA: 0x0057F7E0 | VA: 0x0097F7E0 | address: VERIFIED
// 1.1.0 FO: 0x0057FFC0 | RVA: 0x00580BC0 | VA: 0x00980BC0 | code: same
// name: GUESS (was unnamed in the original listing)
// address taken by: UI_SetRenderParams
//======================================================================
void callcnv_33 uses_GXSetBlendMode_GXSetCullMode_57F7E0(void *a1)
{
  float m[3][4]; // [esp+4h] [ebp-34h] BYREF

  GXSetBlendMode(GX_BM_BLEND, GX_BL_SRCALPHA, GX_BL_INVSRCALPHA, GX_LO_CLEAR);
  GXSetCullMode((GXCullMode)0);
  PSMTXIdentity(m);
  GXLoadTexMtxImm(m[0], 0x1Eu, (GXTexMtxType)1);
  GXClearVtxDesc();
  GXSetVtxDesc(GX_VA_POS, (GXAttrType)1);
  GXSetVtxDesc(GX_VA_TEX0, (GXAttrType)1);
  GXSetVtxAttrFmt(GX_VTXFMT0, GX_VA_POS, (GXCompCnt)1, (GXCompType)3, 0);
  GXSetVtxAttrFmt(GX_VTXFMT0, GX_VA_TEX0, (GXCompCnt)1, (GXCompType)4, 0);
  RenderUISprite((int)a1);
}

//======================================================================
// LoadLanguageOptions
// FO: 0x0057EC90 | RVA: 0x0057F890 | VA: 0x0097F890 | address: VERIFIED
// 1.1.0 FO: 0x00580070 | RVA: 0x00580C70 | VA: 0x00980C70 | code: changed
// called by: InitializeLanguageTextures
//======================================================================
int LoadLanguageOptions()
{
  char *GameFolder; // [esp-Ch] [ebp-110h]
  const char *v2; // [esp-4h] [ebp-108h]
  char Buffer[256]; // [esp+0h] [ebp-104h] BYREF

  LoadLanguageOptions_helper_57EF10();
  memset(Buffer, 0, sizeof(Buffer));
  switch ( pSys->language_8 )
  {
    case 0u:
      v2 = "jpn_option.fix";
      goto LABEL_12;
    case 1u:
    case 2u:
      v2 = "eng_option.fix";
      goto LABEL_12;
    case 3u:
      v2 = "ger_option.fix";
      goto LABEL_12;
    case 4u:
      v2 = "fra_option.fix";
      goto LABEL_12;
    case 5u:
      v2 = "spa_option.fix";
      goto LABEL_12;
    case 6u:
      v2 = "cht_option.fix";
      goto LABEL_12;
    case 7u:
      v2 = "chs_option.fix";
      goto LABEL_12;
    case 8u:
      v2 = "ita_option.fix";
LABEL_12:
      GameFolder = GetGameFolder();
      _snprintf(Buffer, 0x100u, "%s\\%s%s", GameFolder, "option\\", v2);
      break;
    default:
      break;
  }
  Sound_System_580100(Buffer);
  return 0;
}

//======================================================================
// CleanupObjectArray
// FO: 0x0057EDD0 | RVA: 0x0057F9D0 | VA: 0x0097F9D0 | address: VERIFIED
// 1.1.0 FO: 0x005801E0 | RVA: 0x00580DE0 | VA: 0x00980DE0 | code: same
// called by: uses_CleanupObjectArray_cleanupObjectArray36_xref_33F360
//======================================================================
void CleanupObjectArray()
{
  void **pObjectPtr; // esi

  pObjectPtr = (void **)&dword_E7D228;
  do
  {
    if ( *pObjectPtr )
    {
      (*(void (__stdcall **)(void *))(*(_DWORD *)*pObjectPtr + 8))(*pObjectPtr);
      *pObjectPtr = 0;
    }
    if ( pObjectPtr[8] )
    {
      LFS_memFree(pObjectPtr[8]);
      pObjectPtr[8] = 0;
    }
    pObjectPtr += 9;
  }
  while ( (int)pObjectPtr < (int)&flt_E7D3D8 );
}
// E7D3D8: using guessed type float flt_E7D3D8;

//======================================================================
// GetAudioState
// FO: 0x0057EE20 | RVA: 0x0057FA20 | VA: 0x0097FA20 | address: VERIFIED
// 1.1.0 FO: 0x00580230 | RVA: 0x00580E30 | VA: 0x00980E30 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: D3D_Shader3E
//======================================================================
int GetAudioState()
{
  return dword_E7CB1C;
}
// E7CB1C: using guessed type int dword_E7CB1C;

//======================================================================
// Sound_Manager_580E40
// FO: 0x0057EE30 | RVA: 0x0057FA30 | VA: 0x0097FA30 | address: VERIFIED
// 1.1.0 FO: 0x00580240 | RVA: 0x00580E40 | VA: 0x00980E40 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: OptionScreen_HandleInput
//======================================================================
int __cdecl Sound_Manager_580E40(int a1, char a2, char a3, char a4, char a5)
{
  int result; // eax

  result = 0x50 * a1;
  byte_E7CDC4[result] = a2;
  byte_E7CDC5[result] = a3;
  byte_E7CDC6[result] = a4;
  byte_E7CDC7[result] = a5;
  return result;
}

//======================================================================
// UI_SetRenderParams
// FO: 0x0057EE70 | RVA: 0x0057FA70 | VA: 0x0097FA70 | address: VERIFIED
// 1.1.0 FO: 0x00580280 | RVA: 0x00580E80 | VA: 0x00980E80 | code: same
// called by: OptionScreen_HandleInput, UI_initRenderParam
//======================================================================
// UI元素渲染参数设置函数 - 设置位置、缩放和渲染参数
void __cdecl UI_SetRenderParams(int elementId, int offsetX, int offsetY, uint16_t a4, float scaleX, float scaleY)
{
  int v6; // eax

  v6 = 0x14 * elementId;
  UI_RenderParam1[v6] = (float)offsetX;
  UI_RenderParam2[v6] = (double)offsetY / scaleY;
  UI_RenderScaleX[v6] = scaleX;
  UI_RenderScaleY[v6] = scaleY;
  AddOtDirect(OT_TYPE_13, &UI_RenderParam1[0x14 * elementId], SetupUIRendering, a4, 0x1000u, 0.0, 0);
}
// E7CDA0: using guessed type float UI_RenderParam1[];
// E7CDA4: using guessed type float UI_RenderParam2[];
// E7CDC8: using guessed type float UI_RenderScaleX[];
// E7CDCC: using guessed type float UI_RenderScaleY[];

//======================================================================
// LoadTextureFromFile
// FO: 0x0057EEF0 | RVA: 0x0057FAF0 | VA: 0x0097FAF0 | address: VERIFIED
// 1.1.0 FO: 0x00580300 | RVA: 0x00580F00 | VA: 0x00980F00 | code: changed
// called by: LoadLanguageAdjustTextures
//======================================================================
// 从文件加载多个D3D纹理 - 支持压缩纹理格式
unsigned int __cdecl LoadTextureFromFile(const char *filename, int textureCount)
{
  char *fileData; // edi
  int v4; // eax
  int i; // ecx
  int v6; // ebx
  LPDIRECT3DTEXTURE9 *v7; // esi
  int v8; // eax
  UINT v9; // ecx
  int v10; // edi
  LPDIRECT3DTEXTURE9 v11; // eax
  char *v12; // edi
  IDirect3DDevice9 *v13; // eax
  struct IDirect3DTexture9 *v14; // ecx
  struct IDirect3DTexture9 *v15; // edx
  UINT v16; // [esp-38h] [ebp-B0h]
  DVDFileInfo fileInfo; // [esp+8h] [ebp-70h] BYREF
  UINT SrcDataSize; // [esp+4Ch] [ebp-2Ch]
  char *v19; // [esp+50h] [ebp-28h]
  _DWORD v20[8]; // [esp+54h] [ebp-24h] BYREF

  LFS_OpenFile(filename, &fileInfo);
  fileData = (char *)Hap_AllocMem(fileInfo.length_34, "src\\Hap\\XBOX360\\nyOption\\nhoption.cpp", 0x33A);
  v19 = fileData;
  if ( fileData )
  {
    OSReport("PTC_LoadImageVer3()  [%s]\n", filename);
    if ( LFS_ReadFile(&fileInfo, fileData) )
    {
      DVDClose(&fileInfo);
      v4 = 0;
      for ( i = (int)fileData; v4 < textureCount; i += 0xC )
        dword_E7D1E0[v4++] = i;
      v6 = 0;
      if ( textureCount > 0 )
      {
        v7 = &dword_E7CA20;
        do
        {
          v8 = dword_E7D1E0[v6];
          v9 = *(_DWORD *)(v8 + 4);
          v10 = *(_DWORD *)(v8 + 8);
          v11 = *v7;
          v12 = &v19[v10];
          SrcDataSize = v9;
          if ( v11 )
          {
            v11->lpVtbl->Release(v11);
            *v7 = 0;
          }
          v16 = SrcDataSize;
          v13 = D3D_LockDevice();
          D3DXCreateTextureFromFileInMemoryEx(
            v13,
            v12,
            v16,
            0xFFFFFFFE,
            0xFFFFFFFE,
            0,
            0,
            D3DFMT_UNKNOWN,
            D3DPOOL_MANAGED,
            0xFFFFFFFF,
            0xFFFFFFFF,
            0,
            0,
            0,
            v7);
          (*v7)->lpVtbl->GetLevelDesc(*v7, 0, (D3DSURFACE_DESC *)v20);
          v14 = (struct IDirect3DTexture9 *)v20[6];
          v15 = (struct IDirect3DTexture9 *)v20[7];
          v7[5] = (LPDIRECT3DTEXTURE9)v20[0];
          v7[1] = v14;
          v7[2] = v15;
          ++v6;
          v7 += 9;
        }
        while ( v6 < textureCount );
        fileData = v19;
      }
      Hap_FreeMem(fileData);
      return 0;
    }
    else
    {
      OSReport("TextureCompression: Failed to read from file (%s)\n", filename);
      DVDClose(&fileInfo);
      StartErrorHandling();
      return 0x80004005;
    }
  }
  else
  {
    OSReport("TextureCompression: Failed to allocate memory for file (%s)\n", filename);
    DVDClose(&fileInfo);
    StartErrorHandling();
    return 0x80004005;
  }
}
// E7D1E0: using guessed type int dword_E7D1E0[12];

//======================================================================
// noxref_581100
// FO: 0x0057F0F0 | RVA: 0x0057FCF0 | VA: 0x0097FCF0 | address: VERIFIED
// 1.1.0 FO: 0x00580500 | RVA: 0x00581100 | VA: 0x00981100 | code: same
// called by: nobody found
//======================================================================
// 初始化纹理数据结构 - 设置默认值和颜色
char *__usercall noxref_581100@<eax>(char *result@<eax>, int a2@<ecx>)
{
  LPDIRECT3DTEXTURE9 *v2; // edi
  int v3; // esi
  char *v4; // [esp+0h] [ebp-4h]

  if ( (int)result > 0 )
  {
    v2 = &dword_E7CA20;
    v3 = a2 + 0x26;
    v4 = result;
    do
    {
      result = (char *)memset((void *)(v3 - 0x26), 0, 0x50u);
      *(float *)(v3 + 6) = 1.0;
      *(_DWORD *)(v3 + 0xE) = v2;
      *(float *)(v3 + 2) = 1.0;
      *(_BYTE *)(v3 + 1) = 0xFF;
      *(_BYTE *)v3 = 0xFF;
      *(_BYTE *)(v3 - 1) = 0xFF;
      *(_BYTE *)(v3 - 2) = 0xFF;
      v2 += 9;
      v3 += 0x50;
      --v4;
    }
    while ( v4 );
  }
  return result;
}

//======================================================================
// noxref_581170
// FO: 0x0057F160 | RVA: 0x0057FD60 | VA: 0x0097FD60 | address: VERIFIED
// 1.1.0 FO: 0x00580570 | RVA: 0x00581170 | VA: 0x00981170 | code: same
// called by: nobody found
//======================================================================
char *__usercall noxref_581170@<eax>(char *result@<eax>, int a2@<ecx>)
{
  char *v2; // edi
  int v3; // esi

  v2 = result;
  if ( (int)result > 0 )
  {
    v3 = a2 + 0x25;
    do
    {
      result = (char *)memset((void *)(v3 - 0x25), 0, 0x50u);
      *(float *)(v3 + 7) = 1.0;
      *(_WORD *)v3 = 0;
      *(float *)(v3 + 3) = 1.0;
      *(_BYTE *)(v3 - 1) = 0;
      *(_BYTE *)(v3 + 2) = 0xFF;
      *(_DWORD *)(v3 + 0xF) = dword_E7CAF8;
      v3 += 0x50;
      --v2;
    }
    while ( v2 );
  }
  return result;
}
// E7CAF8: using guessed type _DWORD dword_E7CAF8[9];

//======================================================================
// RenderTexturedQuad
// FO: 0x0057F1C0 | RVA: 0x0057FDC0 | VA: 0x0097FDC0 | address: VERIFIED
// 1.1.0 FO: 0x005805D0 | RVA: 0x005811D0 | VA: 0x009811D0 | code: same
// called by: uses_GXSetBlendMode_GXSetCullMode_580080
//======================================================================
// 渲染纹理四边形 - 使用GameCube GX图形API绘制带纹理的矩形
void __usercall RenderTexturedQuad(int spriteData@<edi>)
{
  int v1; // ebx
  double v2; // st7
  s16 v3; // si
  double v4; // st6
  s16 y; // [esp+18h] [ebp-6Ch]
  s16 v6; // [esp+1Ch] [ebp-68h]
  float ab[3][4]; // [esp+20h] [ebp-64h] BYREF
  float m[3][4]; // [esp+50h] [ebp-34h] BYREF

  v1 = *(_DWORD *)(spriteData + 0x34);
  SetupOrthographicCamera(flt_E7D160);
  v2 = (double)*(unsigned int *)(v1 + 4) * 0.5;
  v3 = (int)(v2 * -0.5 + *(float *)spriteData);
  v4 = (double)*(unsigned int *)(v1 + 8) * 0.4900000095367432;
  y = (int)(-0.5 * v4 + *(float *)(spriteData + 4));
  PSMTXTrans(m, 0.0, 0.0, 0.0);
  PSMTXScale(m, *(float *)(spriteData + 0x28), *(float *)(spriteData + 0x2C), 1.0);
  PSMTXConcat(flt_E7D160, m, ab);
  GXLoadPosMtxImm(ab, 0);
  GXSetCurrentMtx(0);
  GXEnqueueTexture_xref(*(_DWORD *)v1);
  GXBegin(GX_TRIANGLEFAN, GX_VTXFMT0, 4u);
  GXPosition3s16(v3, y, 0);
  GXColor4u8(
    *(_BYTE *)(spriteData + 0x24),
    *(_BYTE *)(spriteData + 0x25),
    *(_BYTE *)(spriteData + 0x26),
    *(_BYTE *)(spriteData + 0x27));
  GXTexCoord2f32(0.0, 1.0);
  LOWORD(v1) = v3 + (int)v2;
  GXPosition3s16(v1, y, 0);
  GXColor4u8(
    *(_BYTE *)(spriteData + 0x24),
    *(_BYTE *)(spriteData + 0x25),
    *(_BYTE *)(spriteData + 0x26),
    *(_BYTE *)(spriteData + 0x27));
  GXTexCoord2f32(1.0, 1.0);
  v6 = y + (int)v4;
  GXPosition3s16(v3, v6, 0);
  GXColor4u8(
    *(_BYTE *)(spriteData + 0x24),
    *(_BYTE *)(spriteData + 0x25),
    *(_BYTE *)(spriteData + 0x26),
    *(_BYTE *)(spriteData + 0x27));
  GXTexCoord2f32(0.0, 0.0);
  GXPosition3s16(v1, v6, 0);
  GXColor4u8(
    *(_BYTE *)(spriteData + 0x24),
    *(_BYTE *)(spriteData + 0x25),
    *(_BYTE *)(spriteData + 0x26),
    *(_BYTE *)(spriteData + 0x27));
  GXTexCoord2f32(1.0, 0.0);
  GXEnd(0x3D);
}

//======================================================================
// uses_GXSetBlendMode_GXSetCullMode_580080
// FO: 0x0057F450 | RVA: 0x00580050 | VA: 0x00980050 | address: VERIFIED
// 1.1.0 FO: 0x00580860 | RVA: 0x00581460 | VA: 0x00981460 | code: same
// name: GUESS (was unnamed in the original listing)
// address taken by: AddOrderTableEntry
//======================================================================
void __cdecl uses_GXSetBlendMode_GXSetCullMode_580080(void *a1)
{
  float m[3][4]; // [esp+4h] [ebp-34h] BYREF

  GXSetBlendMode(GX_BM_BLEND, GX_BL_SRCALPHA, GX_BL_INVSRCALPHA, GX_LO_CLEAR);
  GXSetCullMode((GXCullMode)0);
  PSMTXIdentity(m);
  GXLoadTexMtxImm(m[0], 0x1Eu, (GXTexMtxType)1);
  GXClearVtxDesc();
  GXSetVtxDesc(GX_VA_POS, (GXAttrType)1);
  GXSetVtxDesc(GX_VA_TEX0, (GXAttrType)1);
  GXSetVtxAttrFmt(GX_VTXFMT0, GX_VA_POS, (GXCompCnt)1, (GXCompType)3, 0);
  GXSetVtxAttrFmt(GX_VTXFMT0, GX_VA_TEX0, (GXCompCnt)1, (GXCompType)4, 0);
  RenderTexturedQuad((int)a1);
}

//======================================================================
// LoadLanguageAdjustTextures
// FO: 0x0057F500 | RVA: 0x00580100 | VA: 0x00980100 | address: VERIFIED
// 1.1.0 FO: 0x00580910 | RVA: 0x00581510 | VA: 0x00981510 | code: changed
// called by: InitializeLanguageTextures
//======================================================================
int LoadLanguageAdjustTextures()
{
  LPDIRECT3DTEXTURE9 *v0; // edi
  char *v1; // esi
  char *GameFolder; // [esp+0h] [ebp-114h]
  const char *v4; // [esp+8h] [ebp-10Ch]
  int v5; // [esp+Ch] [ebp-108h]
  char Buffer[256]; // [esp+10h] [ebp-104h] BYREF

  v0 = &dword_E7CA20;
  v1 = (char *)&unk_E7CBE7;
  v5 = 6;
  do
  {
    memset(v1 + 0xFFFFFFD9, 0, 0x50u);
    *(float *)(v1 + 5) = 1.0;
    *(_DWORD *)(v1 + 0xD) = v0;
    *(float *)(v1 + 1) = 1.0;
    *v1 = 0xFF;
    v1[0xFFFFFFFF] = 0xFF;
    v1[0xFFFFFFFE] = 0xFF;
    v1[0xFFFFFFFD] = 0xFF;
    v0 += 9;
    v1 += 0x50;
    --v5;
  }
  while ( v5 );
  memset(Buffer, 0, sizeof(Buffer));
  switch ( pSys->language_8 )
  {
    case 0u:
    case 6u:
    case 7u:
      v4 = "jpn_adjust.fix";
      goto LABEL_12;
    case 1u:
    case 2u:
      v4 = "eng_adjust.fix";
      goto LABEL_12;
    case 3u:
      v4 = "ger_adjust.fix";
      goto LABEL_12;
    case 4u:
      v4 = "fra_adjust.fix";
      goto LABEL_12;
    case 5u:
      v4 = "spa_adjust.fix";
      goto LABEL_12;
    case 8u:
      v4 = "ita_adjust.fix";
LABEL_12:
      GameFolder = GetGameFolder();
      _snprintf(Buffer, 0x100u, "%s\\%s%s", GameFolder, "option\\", v4);
      break;
    default:
      break;
  }
  LoadTextureFromFile_xref(Buffer, 6);
  return 0;
}

//======================================================================
// cleanupObjectArray36
// FO: 0x0057F6B0 | RVA: 0x005802B0 | VA: 0x009802B0 | address: VERIFIED
// 1.1.0 FO: 0x00580AD0 | RVA: 0x005816D0 | VA: 0x009816D0 | code: same
// called by: uses_CleanupObjectArray_cleanupObjectArray36_xref_33F360
//======================================================================
void cleanupObjectArray36()
{
  char *pCurrentObj; // esi

  pCurrentObj = (char *)&dword_E7CA20;
  do
  {
    if ( *(_DWORD *)pCurrentObj )
    {
      (*(void (__stdcall **)(_DWORD))(**(_DWORD **)pCurrentObj + 8))(*(_DWORD *)pCurrentObj);
      *(_DWORD *)pCurrentObj = 0;
    }
    if ( *((_DWORD *)pCurrentObj + 8) )
    {
      LFS_memFree(*((void **)pCurrentObj + 8));
      *((_DWORD *)pCurrentObj + 8) = 0;
    }
    pCurrentObj += 36;                          // 每个对象36字节，遍历清理
  }
  while ( (int)pCurrentObj < (int)dword_E7CAF8 );
}
// E7CAF8: using guessed type _DWORD dword_E7CAF8[9];

//======================================================================
// AddOrderTableEntry
// FO: 0x0057F700 | RVA: 0x00580300 | VA: 0x00980300 | address: VERIFIED
// 1.1.0 FO: 0x00580B20 | RVA: 0x00581720 | VA: 0x00981720 | code: same
// called by: SetupOptionScreenUI
//======================================================================
void __cdecl AddOrderTableEntry(int entryIndex, uint16_t depth)
{
  AddOtDirect(OT_TYPE_13, (char *)&unk_E7CBC0 + 0x50 * entryIndex, uses_GXSetBlendMode_GXSetCullMode_580080, depth, 0x1000u, 0.0, 0);
}

//======================================================================
// GetUIElementByIndex
// FO: 0x0057F750 | RVA: 0x00580350 | VA: 0x00980350 | address: VERIFIED
// 1.1.0 FO: 0x00580B70 | RVA: 0x00581770 | VA: 0x00981770 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: OptionScreen::init, SetupOptionScreenUI, back_to_top_menu
//======================================================================
char *__cdecl GetUIElementByIndex(int a1)
{
  return (char *)&unk_E7CBC0 + 0x50 * a1;
}

//======================================================================
// PTC_LoadImageVer3
// FO: 0x0057F770 | RVA: 0x00580370 | VA: 0x00980370 | address: VERIFIED
// 1.1.0 FO: 0x00580B90 | RVA: 0x00581790 | VA: 0x00981790 | code: changed
// called by: LoadJapaneseUITextures, Sound_System_580100
//======================================================================
unsigned int __cdecl PTC_LoadImageVer3(const char *a1)
{
  void *v1; // esi
  DVDFileInfo fileInfo; // [esp+8h] [ebp-44h] BYREF

  LFS_OpenFile(a1, &fileInfo);
  v1 = Hap_AllocMem(fileInfo.length_34, "src\\Hap\\XBOX360\\nyOption\\nhoption.cpp", 0x512);
  if ( v1 )
  {
    OSReport("PTC_LoadImageVer3()  [%s]\n", a1);
    if ( LFS_ReadFile(&fileInfo, v1) )
    {
      DVDClose(&fileInfo);
      D3D_createTextureFromMemory_57EC70((LPDIRECT3DTEXTURE9 *)dword_E7CAF8, dword_E7CAF8, v1, fileInfo.length_34);
      Hap_FreeMem(v1);
      return 0;
    }
    else
    {
      OSReport("TextureCompression: Failed to read from file (%s)\n", a1);
      DVDClose(&fileInfo);
      StartErrorHandling();
      return 0x80004005;
    }
  }
  else
  {
    OSReport("TextureCompression: Failed to allocate memory for file (%s)\n", a1);
    DVDClose(&fileInfo);
    StartErrorHandling();
    return 0x80004005;
  }
}
// E7CAF8: using guessed type _DWORD dword_E7CAF8[9];

//======================================================================
// LoadJapaneseUITextures
// FO: 0x0057F870 | RVA: 0x00580470 | VA: 0x00980470 | address: VERIFIED
// 1.1.0 FO: 0x00580C90 | RVA: 0x00581890 | VA: 0x00981890 | code: same
// called by: systemStartInit
//======================================================================
void *LoadJapaneseUITextures()
{
  char *GameFolder; // eax
  char *v1; // esi
  void *result; // eax
  char Buffer[256]; // [esp+8h] [ebp-104h] BYREF

  memset(Buffer, 0, sizeof(Buffer));
  GameFolder = GetGameFolder();
  _snprintf(Buffer, 0x100u, "%s\\%s%s", GameFolder, "option\\", "jpn_scaj_000.dds");
  PTC_LoadImageVer3(Buffer);
  v1 = (char *)&unk_E7CB46;
  do
  {
    result = memset(v1 - 38, 0, 0x50u);
    *(float *)(v1 + 6) = 1.0;
    *(_WORD *)(v1 + 0xFFFFFFFF) = 0;
    *(float *)(v1 + 2) = 1.0;
    v1[0xFFFFFFFE] = 0;
    v1[1] = 0xFF;
    *(_DWORD *)(v1 + 0xE) = dword_E7CAF8;
    v1 += 0x50;
  }
  while ( (int)v1 < (int)&unk_E7CBE6 );
  return result;
}
// E7CAF8: using guessed type _DWORD dword_E7CAF8[9];

//======================================================================
// uses_C_MTXOrtho_GXSetProjection_580590
// FO: 0x0057F950 | RVA: 0x00580550 | VA: 0x00980550 | address: VERIFIED
// 1.1.0 FO: 0x00580D70 | RVA: 0x00581970 | VA: 0x00981970 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: uses_GXSetBlendMode_GXSetCullMode_580960
//======================================================================
void __usercall uses_C_MTXOrtho_GXSetProjection_580590(int a1@<esi>)
{
  int v1; // edi
  double v2; // st7
  s16 v3; // bx
  double v4; // st6
  float b; // [esp+4h] [ebp-F0h]
  float l; // [esp+8h] [ebp-ECh]
  float t; // [esp+20h] [ebp-D4h]
  s16 v8; // [esp+24h] [ebp-D0h]
  float y; // [esp+28h] [ebp-CCh]
  Point3d target; // [esp+2Ch] [ebp-C8h] BYREF
  Point3d camPos; // [esp+38h] [ebp-BCh] BYREF
  Vec camUp; // [esp+44h] [ebp-B0h] BYREF
  float v13[4][4]; // [esp+50h] [ebp-A4h] BYREF
  float ab[3][4]; // [esp+90h] [ebp-64h] BYREF
  float m[3][4]; // [esp+C0h] [ebp-34h] BYREF

  camUp.x = 0.0;
  camUp.y = 1.0;
  camUp.z = 0.0;
  v1 = *(_DWORD *)(a1 + 0x34);
  camPos.x = 0.0;
  camPos.y = 0.0;
  camPos.z = 400.0;
  target.x = 0.0;
  target.y = 0.0;
  target.z = 0.0;
  t = (double)Rmode.viHeight * 0.5;
  y = 0.5 * (double)Rmode.viWidth;
  l = -y;
  b = -t;
  C_MTXOrtho(v13, t, b, l, y, 400.0, 3000.0);
  GXSetProjection(v13, (GXProjectionType)1);
  C_MTXLookAt(flt_E7D160, &camPos, &camUp, &target);
  v2 = (double)*(unsigned int *)(v1 + 4) * 0.5;
  v3 = (int)(v2 * -0.5 + *(float *)a1);
  v4 = (double)*(unsigned int *)(v1 + 8) * 0.4900000095367432;
  LOWORD(y) = (int)(-0.5 * v4 + *(float *)(a1 + 4));
  PSMTXTrans(m, 0.0, 0.0, 0.0);
  PSMTXScale(m, *(float *)(a1 + 0x28), *(float *)(a1 + 0x2C), 1.0);
  PSMTXConcat(flt_E7D160, m, ab);
  GXLoadPosMtxImm(ab, 0);
  GXSetCurrentMtx(0);
  GXEnqueueTexture_xref(*(_DWORD *)v1);
  GXBegin(GX_QUADS, GX_VTXFMT0, 4u);
  GXPosition3s16(v3, SLOWORD(y), 0);
  GXColor4u8(*(_BYTE *)(a1 + 0x24), *(_BYTE *)(a1 + 0x25), *(_BYTE *)(a1 + 0x26), *(_BYTE *)(a1 + 0x27));
  GXTexCoord2f32(0.0, 1.0);
  LOWORD(v1) = v3 + (int)v2;
  GXPosition3s16(v1, SLOWORD(y), 0);
  GXColor4u8(*(_BYTE *)(a1 + 0x24), *(_BYTE *)(a1 + 0x25), *(_BYTE *)(a1 + 0x26), *(_BYTE *)(a1 + 0x27));
  GXTexCoord2f32(1.0, 1.0);
  v8 = (int)v4 + LOWORD(y);
  GXPosition3s16(v3, v8, 0);
  GXColor4u8(*(_BYTE *)(a1 + 0x24), *(_BYTE *)(a1 + 0x25), *(_BYTE *)(a1 + 0x26), *(_BYTE *)(a1 + 0x27));
  GXTexCoord2f32(0.0, 0.0);
  GXPosition3s16(v1, v8, 0);
  GXColor4u8(*(_BYTE *)(a1 + 0x24), *(_BYTE *)(a1 + 0x25), *(_BYTE *)(a1 + 0x26), *(_BYTE *)(a1 + 0x27));
  GXTexCoord2f32(1.0, 0.0);
  GXEnd(0x3D);
}

//======================================================================
// uses_GXSetBlendMode_GXSetCullMode_580960
// FO: 0x0057FD20 | RVA: 0x00580920 | VA: 0x00980920 | address: VERIFIED
// 1.1.0 FO: 0x00581140 | RVA: 0x00581D40 | VA: 0x00981D40 | code: same
// name: GUESS (was unnamed in the original listing)
// address taken by: UI_drawTwoPanels_580A10
//======================================================================
void __cdecl uses_GXSetBlendMode_GXSetCullMode_580960(void *a1)
{
  float m[3][4]; // [esp+4h] [ebp-34h] BYREF

  GXSetBlendMode(GX_BM_BLEND, GX_BL_SRCALPHA, GX_BL_INVSRCALPHA, GX_LO_CLEAR);
  GXSetCullMode((GXCullMode)0);
  PSMTXIdentity(m);
  GXLoadTexMtxImm(m[0], 0x1Eu, (GXTexMtxType)1);
  GXClearVtxDesc();
  GXSetVtxDesc(GX_VA_POS, (GXAttrType)1);
  GXSetVtxDesc(GX_VA_TEX0, (GXAttrType)1);
  GXSetVtxAttrFmt(GX_VTXFMT0, GX_VA_POS, (GXCompCnt)1, (GXCompType)3, 0);
  GXSetVtxAttrFmt(GX_VTXFMT0, GX_VA_TEX0, (GXCompCnt)1, (GXCompType)4, 0);
  uses_C_MTXOrtho_GXSetProjection_580590((int)a1);
}

//======================================================================
// UI_drawTwoPanels_580A10
// FO: 0x0057FDD0 | RVA: 0x005809D0 | VA: 0x009809D0 | address: VERIFIED
// 1.1.0 FO: 0x005811F0 | RVA: 0x00581DF0 | VA: 0x00981DF0 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void UI_drawTwoPanels_580A10()
{
  flt_E7CB20 = 0.0;
  flt_E7CB24 = 350.0;
  flt_E7CB48 = 1.5;
  flt_E7CB70 = 0.0;
  flt_E7CB74 = -350.0;
  flt_E7CB98 = 1.5;
  AddOtDirect(OT_TYPE_13, &flt_E7CB20, uses_GXSetBlendMode_GXSetCullMode_580960, 0, 0x1000u, 0.0, 0);
  AddOtDirect(OT_TYPE_13, &flt_E7CB70, uses_GXSetBlendMode_GXSetCullMode_580960, 0, 0x1000u, 0.0, 0);
}
// E7CB20: using guessed type float flt_E7CB20;
// E7CB24: using guessed type float flt_E7CB24;
// E7CB48: using guessed type float flt_E7CB48;
// E7CB70: using guessed type float flt_E7CB70;
// E7CB74: using guessed type float flt_E7CB74;
// E7CB98: using guessed type float flt_E7CB98;

//======================================================================
// MovDemoSet
// FO: 0x0057FE90 | RVA: 0x00580A90 | VA: 0x00980A90 | address: VERIFIED
// 1.1.0 FO: 0x005812B0 | RVA: 0x00581EB0 | VA: 0x00981EB0 | code: same
// called by: MovieBrowser::quit, MovieBrowserExec, R121Event, R122EventS40, R129EventS00_mb, R12aEventS20_mb, R12bEventS00_mb, R12cEventS10_mb (+67 more)
//======================================================================
int __cdecl MovDemoSet(int a1)
{
  g_MovDemoActive = a1;
  return a1;
}
// E7D5D0: using guessed type int g_MovDemoActive;

//======================================================================
// MovDemoGet
// FO: 0x0057FEA0 | RVA: 0x00580AA0 | VA: 0x00980AA0 | address: VERIFIED
// 1.1.0 FO: 0x005812C0 | RVA: 0x00581EC0 | VA: 0x00981EC0 | code: same
// called by: EmSetFromList2, Event::RunEvtCancel, OptionOpenCheck, ScenarioRoomInit, SeAtCheck, SndEventEnd, cRoomData::execInitFunc, cRoomData::execMainFunc (+3 more)
//======================================================================
int MovDemoGet()
{
  return g_MovDemoActive;
}
// E7D5D0: using guessed type int g_MovDemoActive;

//======================================================================
// MovDemoRoomSet
// FO: 0x0057FEB0 | RVA: 0x00580AB0 | VA: 0x00980AB0 | address: VERIFIED
// 1.1.0 FO: 0x005812D0 | RVA: 0x00581ED0 | VA: 0x00981ED0 | code: same
// called by: MovieBrowserExec, R121Event
//======================================================================
__int16 __cdecl MovDemoRoomSet(__int16 a1)
{
  g_MovDemoRoom = a1;
  return a1;
}
// E7D5D4: using guessed type __int16 g_MovDemoRoom;

//======================================================================
// MovDemoRoomGet
// FO: 0x0057FED0 | RVA: 0x00580AD0 | VA: 0x00980AD0 | address: VERIFIED
// 1.1.0 FO: 0x005812F0 | RVA: 0x00581EF0 | VA: 0x00981EF0 | code: same
// called by: ScenarioRoomInit, cRoomData::execInitFunc, cRoomData::execMainFunc, readEmList
//======================================================================
__int16 MovDemoRoomGet()
{
  return g_MovDemoRoom;
}
// E7D5D4: using guessed type __int16 g_MovDemoRoom;

//======================================================================
// MovDemoCancelSet
// FO: 0x0057FEE0 | RVA: 0x00580AE0 | VA: 0x00980AE0 | address: VERIFIED
// 1.1.0 FO: 0x00581300 | RVA: 0x00581F00 | VA: 0x00981F00 | code: same
// called by: Event::RunEvtCancel
//======================================================================
int __cdecl MovDemoCancelSet(int a1)
{
  g_MovDemoCancel = a1;
  return a1;
}
// E7D5D8: using guessed type int g_MovDemoCancel;

//======================================================================
// MovDemoCancelGet
// FO: 0x0057FEF0 | RVA: 0x00580AF0 | VA: 0x00980AF0 | address: VERIFIED
// 1.1.0 FO: 0x00581310 | RVA: 0x00581F10 | VA: 0x00981F10 | code: same
// called by: Event::ExePacket_Str
//======================================================================
int MovDemoCancelGet()
{
  return g_MovDemoCancel;
}
// E7D5D8: using guessed type int g_MovDemoCancel;

//======================================================================
// R121Event
// FO: 0x0057FF10 | RVA: 0x00580B10 | VA: 0x00980B10 | address: VERIFIED
// 1.1.0 FO: 0x00581330 | RVA: 0x00581F30 | VA: 0x00981F30 | code: same
// address taken by: R121Init
//======================================================================
void R121Event()
{
  GLOBAL_WK *v0; // eax
  Vec v1; // [esp+Ch] [ebp-34h] BYREF
  Vec v2; // [esp+18h] [ebp-28h] BYREF
  Vec pos; // [esp+24h] [ebp-1Ch] BYREF
  Vec ang; // [esp+30h] [ebp-10h] BYREF

  v2.x = 0.0;
  v2.y = 0.0;
  v2.z = 0.0;
  v1.x = 0.0;
  v1.y = 0.0;
  v1.z = 0.0;
  SceEventStart(0);
  SceSleep(1u);
  SceEventEnd(0);
  SceEventStart(0);
  pG->Flags_SCENARIO_1_52D0[0] &= ~SCF_R120_EVENT_CANCEL;
  FadeSet(FADE_NO_ROOM, 0, 0xFF000000, 0, 0, 0);
  SceSleep(1u);
  dword_CED694 = 1;
  EventMgr::EvtReadExec(&EvtMgr, "event/evd/r120s00.evd", 0, 0);
  v0 = pG;
  dword_CED694 = 0;
  if ( (pG->Flags_SCENARIO_1_52D0[0] & SCF_R120_EVENT_CANCEL) == 0 )
  {
    EventMgr::EvtReadExec(&EvtMgr, "event/evd/r120s01.evd", 0, 0);
    v0 = pG;
  }
  v0->Flags_SYSTEM_0_54 |= SYS_SCREEN_STOP;
  if ( (pG->Flags_SCENARIO_1_52D0[0] & SCF_R120_EVENT_CANCEL) != 0 )
  {
    MovDemoSet(0);
    SceAtExecRoomJump(0x51Fu, &v2, &v1, 0, 2);
  }
  else
  {
    cRoomData::clear_0(&RoomData);
    pos.x = -109450.0;
    pos.y = -515.0;
    pos.z = 820.0;
    ang.x = 0.0;
    ang.y = 0.0;
    ang.z = 0.0;
    MovDemoSet(1);
    MovDemoRoomSet(0x22);
    SceAtExecRoomJump(0x100u, &pos, &ang, 0, 2);
  }
}
// CED694: using guessed type int dword_CED694;

//======================================================================
// R121_EventCarInit_mb
// FO: 0x005800D0 | RVA: 0x00580CD0 | VA: 0x00980CD0 | address: VERIFIED
// 1.1.0 FO: 0x005814F0 | RVA: 0x005820F0 | VA: 0x009820F0 | code: same
// called by: Evt_R100S40_Func_R121, Evt_R120S00_Func_R121, Evt_R120S01_Func_R121
//======================================================================
void __usercall R121_EventCarInit_mb(Event *a1@<esi>)
{
  uint32_t v1; // ecx
  cParts *PartsPtr; // eax
  cParts *v3; // eax
  cParts *v4; // eax
  cParts *v5; // eax
  cParts *v6; // eax
  cParts *v7; // eax
  cParts *v8; // eax
  uint32_t pAddr; // [esp+0h] [ebp-4h] BYREF

  pAddr = v1;
  if ( Event::GetMod(a1, &pAddr, "pl0000", 0, 0) )
  {
    *(_DWORD *)(pAddr + 4) |= 0x100000u;
    *(_BYTE *)(pAddr + 0x12F) = 1;
  }
  if ( Event::GetMod(a1, &pAddr, "pl0700", 0, 0) )
  {
    *(_DWORD *)(pAddr + 4) |= 0x10u;
    *(_DWORD *)(pAddr + 4) |= 0x4000000u;
    *(_DWORD *)(pAddr + 4) |= 0x1000000u;
  }
  if ( Event::GetMod(a1, &pAddr, "pl0700a", 0, 0) )
  {
    *(_DWORD *)(pAddr + 4) |= 0x10u;
    *(_DWORD *)(pAddr + 4) |= 0x4000000u;
    *(_DWORD *)(pAddr + 4) |= 0x1000000u;
  }
  if ( Event::GetMod(a1, &pAddr, "obm1a00", 0, 0) )
  {
    *(_DWORD *)(pAddr + 4) |= 0x10u;
    *(_BYTE *)(pAddr + 0x12F) = 4;
    PartsPtr = cModel::getPartsPtr((cModel *)pAddr, 0x12);
    if ( PartsPtr )
    {
      PartsPtr->scale_AC.x = 0.0;
      PartsPtr->scale_AC.y = 0.0;
      PartsPtr->scale_AC.z = 0.0;
    }
    v3 = cModel::getPartsPtr((cModel *)pAddr, 0x13);
    if ( v3 )
    {
      v3->scale_AC.x = 0.0;
      v3->scale_AC.y = 0.0;
      v3->scale_AC.z = 0.0;
    }
    v4 = cModel::getPartsPtr((cModel *)pAddr, 0x14);
    if ( v4 )
    {
      v4->scale_AC.x = 0.0;
      v4->scale_AC.y = 0.0;
      v4->scale_AC.z = 0.0;
    }
    v5 = cModel::getPartsPtr((cModel *)pAddr, 0x15);
    if ( v5 )
    {
      v5->scale_AC.x = 0.0;
      v5->scale_AC.y = 0.0;
      v5->scale_AC.z = 0.0;
    }
    v6 = cModel::getPartsPtr((cModel *)pAddr, 0x16);
    if ( v6 )
    {
      v6->scale_AC.x = 0.0;
      v6->scale_AC.y = 0.0;
      v6->scale_AC.z = 0.0;
    }
    v7 = cModel::getPartsPtr((cModel *)pAddr, 0x17);
    if ( v7 )
    {
      v7->scale_AC.x = 0.0;
      v7->scale_AC.y = 0.0;
      v7->scale_AC.z = 0.0;
    }
    v8 = cModel::getPartsPtr((cModel *)pAddr, 0xF);
    if ( v8 )
    {
      v8->scale_AC.x = 0.0;
      v8->scale_AC.y = 0.0;
      v8->scale_AC.z = 0.0;
    }
  }
  if ( Event::GetMod(a1, &pAddr, "obm3000a", 0, 0) )
  {
    *(_BYTE *)(pAddr + 0x12F) = 1;
    *(_BYTE *)(pAddr + 0x12C) = 1;
    *(_BYTE *)(pAddr + 0x1B4) = 2;
  }
  if ( Event::GetMod(a1, &pAddr, "obm3000b", 0, 0) )
  {
    *(_BYTE *)(pAddr + 0x12F) = 1;
    *(_BYTE *)(pAddr + 0x12C) = 1;
    *(_BYTE *)(pAddr + 0x1B4) = 2;
  }
  if ( Event::GetMod(a1, &pAddr, "obm3000c", 0, 0) )
  {
    *(_BYTE *)(pAddr + 0x12F) = 1;
    *(_BYTE *)(pAddr + 0x12C) = 1;
    *(_BYTE *)(pAddr + 0x1B4) = 2;
  }
  if ( Event::GetMod(a1, &pAddr, "obm3000d", 0, 0) )
  {
    *(_BYTE *)(pAddr + 0x12F) = 1;
    *(_BYTE *)(pAddr + 0x12C) = 1;
    *(_BYTE *)(pAddr + 0x1B4) = 2;
  }
  if ( Event::GetMod(a1, &pAddr, "obm3000e", 0, 0) )
  {
    *(_BYTE *)(pAddr + 0x12F) = 1;
    *(_BYTE *)(pAddr + 0x12C) = 1;
    *(_BYTE *)(pAddr + 0x1B4) = 2;
  }
  if ( Event::GetMod(a1, &pAddr, "obm3000f", 0, 0) )
  {
    *(_BYTE *)(pAddr + 0x12F) = 1;
    *(_BYTE *)(pAddr + 0x12C) = 1;
    *(_BYTE *)(pAddr + 0x1B4) = 2;
  }
}
// 5820F3: variable 'v1' is possibly undefined

//======================================================================
// EvtTexRenderCamTrans_0
// FO: 0x00580480 | RVA: 0x00581080 | VA: 0x00981080 | address: VERIFIED
// 1.1.0 FO: 0x005818A0 | RVA: 0x005824A0 | VA: 0x009824A0 | code: same
// called by: Evt_R120S00_Func_R121, Evt_R120S01_Func_R121
//======================================================================
char __usercall EvtTexRenderCamTrans_0@<al>(cModel *a1@<ecx>, Event *a2@<esi>)
{
  char result; // al
  cModel *pMod; // [esp+0h] [ebp-4h] BYREF

  pMod = a1;
  if ( Event::GetMod(a2, (uint32_t *)&pMod, "obm3010f", 0, 0) )
  {
    pMod->be_flag_4 |= 2u;
    TexRenderModAddOtMirror(0x10, pMod);
    pMod->be_flag_4 &= ~2u;
  }
  result = Event::GetMod(a2, (uint32_t *)&pMod, "pl0010", 0, 0);
  if ( result == 1 )
  {
    pMod->be_flag_4 |= 2u;
    TexRenderModAddOt(0, pMod);
    result = (char)pMod;
    pMod->be_flag_4 &= ~2u;
  }
  return result;
}

//======================================================================
// Evt_R100S40_Func_R121
// FO: 0x00580510 | RVA: 0x00581110 | VA: 0x00981110 | address: VERIFIED
// 1.1.0 FO: 0x00581930 | RVA: 0x00582530 | VA: 0x00982530 | code: same
// address taken by: R121Init
//======================================================================
void __cdecl Evt_R100S40_Func_R121(Event *pEvent)
{
  Event *v1; // esi

  v1 = pEvent;
  if ( pEvent->FuncType_F0 == 1 )
  {
    pG->Flags_STATUS_1_5020[0] |= STA_CAMERA_IN_ROOM;
    if ( !v1->NowCut_A0 )
    {
      pEvent = (Event *)LODWORD(v1->NowFrame_98);
      if ( FixedFrame::operator==((float *)&pEvent, 0) )
        R121_EventCarInit_mb(v1);
    }
  }
  else if ( pEvent->FuncType_F0 == 3 )
  {
    pG->Flags_SCENARIO_1_52D0[0] |= SCF_R120_EVENT_CANCEL;
  }
}

//======================================================================
// Evt_R120S00_Func_R121
// FO: 0x00580590 | RVA: 0x00581190 | VA: 0x00981190 | address: VERIFIED
// 1.1.0 FO: 0x005819B0 | RVA: 0x005825B0 | VA: 0x009825B0 | code: same
// address taken by: R121Init
//======================================================================
void __cdecl Evt_R120S00_Func_R121(Event *pEvent)
{
  cModel *v1; // ecx
  Event *v2; // esi
  int i; // esi
  int j; // esi
  int k; // esi
  int m; // esi
  int n; // esi
  int ii; // esi
  cLight *KindLight; // eax
  cLight *v10; // edi
  int NowCut_A0; // eax
  int v12; // eax
  int v13; // eax
  int v14; // eax
  bool Mod; // al
  int jj; // esi
  int kk; // esi
  int mm; // esi
  int nn; // esi
  int i1; // esi
  int i2; // esi
  uint32_t pAddr; // [esp+4h] [ebp-4h] BYREF

  v2 = pEvent;
  switch ( pEvent->FuncType_F0 )
  {
    case 0u:
      for ( i = 0x1C; i <= 0x1F; ++i )
        SmdSetTrans(i, 0);
      for ( j = 0x25; j <= 0x29; ++j )
        SmdSetTrans(j, 0);
      for ( k = 0x2A; k <= 0x2C; ++k )
        SmdSetTrans(k, 0);
      for ( m = 0x30; m <= 0x32; ++m )
        SmdSetTrans(m, 0);
      for ( n = 0x20; n <= 0x24; ++n )
        SmdSetTrans(n, 0);
      for ( ii = 3; ii <= 0xC; ++ii )
        SmdSetTrans(ii, 0);
      IDSystem::dispSw(&IdSys, IDC_LIFE_METER, 0);
      return;
    case 1u:
      if ( pEvent->NowCut_A0 == 1 || pEvent->NowCut_A0 == 8 )
      {
        pAddr = LODWORD(pEvent->NowFrame_98);
        if ( FixedFrame::operator==((float *)&pAddr, 0) )
        {
          if ( Event::GetMod(v2, &pAddr, "obm3000c", 0, 0) )
          {
            KindLight = cLightMgr::getKindLight(&LightMgr, 1u);
            v10 = KindLight;
            if ( KindLight )
            {
              cLight::setParent(KindLight, (cModel *)pAddr);
              cLight::setTrans(v10, 1);
            }
          }
        }
      }
      if ( !v2->NowCut_A0 )
        EvtTexRenderCamTrans_0(v1, v2);
      NowCut_A0 = v2->NowCut_A0;
      if ( NowCut_A0 )
      {
        v12 = NowCut_A0 - 1;
        if ( v12 )
        {
          if ( v12 == 7 )
          {
            pAddr = LODWORD(v2->NowFrame_98);
            if ( FixedFrame::operator==((float *)&pAddr, 0x32) )
              j_j_FadeSet(2, 0x3Cu, 0);
          }
        }
        else
        {
          pAddr = LODWORD(v2->NowFrame_98);
          if ( FixedFrame::operator==((float *)&pAddr, 0) )
          {
            if ( Event::GetMod(v2, (uint32_t *)&pEvent, "pl0010", 0, 0) )
            {
              pEvent->be_flag_4 &= ~0x20u;
              pEvent->be_flag_4 &= ~2u;
            }
            if ( Event::GetMod(v2, (uint32_t *)&pEvent, "obm3010f", 0, 0) )
            {
              pEvent->be_flag_4 &= ~0x20u;
              pEvent->be_flag_4 &= ~2u;
            }
          }
        }
      }
      else
      {
        pAddr = LODWORD(v2->NowFrame_98);
        if ( FixedFrame::operator==((float *)&pAddr, 0) )
        {
          j_j_FadeSet(2, 0, 0);
          if ( Event::GetMod(v2, (uint32_t *)&pEvent, "pl0010", 0, 0) )
          {
            pEvent->be_flag_4 |= 0x100000u;
            pEvent[1].Name_18[7] = 4;
            Obj18CmfOn((cObj18 *)pEvent, EvtCmfTransNoCtr);
            LOBYTE(pEvent[1].MaxCut_A4) = 0x20;
          }
          if ( Event::GetMod(v2, (uint32_t *)&pEvent, "obm3010f", 0, 0) )
          {
            pEvent[1].Name_18[7] = 1;
            pEvent[1].Name_18[4] = 1;
            Obj18CmfOn((cObj18 *)pEvent, EvtCmfTransNoCtr);
          }
          R121_EventCarInit_mb(v2);
          if ( Event::GetMod(v2, (uint32_t *)&pEvent, "pl0010", 0, 0) )
            pEvent->be_flag_4 |= 2u;
          if ( Event::GetMod(v2, (uint32_t *)&pEvent, "obm3010f", 0, 0) )
            pEvent->be_flag_4 |= 2u;
          if ( Event::GetMod(v2, (uint32_t *)&pEvent, "obm1a00", 0, 0) )
          {
            pEvent->be_flag_4 &= ~0x10u;
            pEvent->be_flag_4 |= 0x80u;
          }
        }
        pAddr = LODWORD(v2->NowFrame_98);
        if ( FixedFrame::operator==((float *)&pAddr, 0x78) )
          FadeSet_0(2, 0x3Cu, 0);
      }
      v13 = v2->NowCut_A0;
      if ( v13 )
      {
        v14 = v13 - 2;
        if ( v14 && v14 != 4 )
        {
          pAddr = LODWORD(v2->NowFrame_98);
          if ( FixedFrame::operator==((float *)&pAddr, 0) )
          {
            if ( Event::GetMod(v2, (uint32_t *)&pEvent, "obm3000a", 0, 0) )
            {
              Obj18CmfOn((cObj18 *)pEvent, EvtCmfTransNoCtr);
              pEvent->be_flag_4 |= 2u;
              pEvent->be_flag_4 |= 0x20u;
            }
            if ( Event::GetMod(v2, (uint32_t *)&pEvent, "obm3000f", 0, 0) )
            {
              Obj18CmfOn((cObj18 *)pEvent, EvtCmfTransNoCtr);
              pEvent->be_flag_4 |= 2u;
            }
            Flags_DISP_UnsetBit(DPF_SCR_IDX);
          }
          return;
        }
        pAddr = LODWORD(v2->NowFrame_98);
        if ( !FixedFrame::operator==((float *)&pAddr, 0) )
          return;
        Mod = Event::GetMod(v2, (uint32_t *)&pEvent, "obm3000a", 0, 0);
      }
      else
      {
        pAddr = LODWORD(v2->NowFrame_98);
        if ( !FixedFrame::operator==((float *)&pAddr, 0) )
          return;
        Flags_DISP_SetBit(DPF_SCR_IDX);
        Mod = Event::GetMod(v2, (uint32_t *)&pEvent, "obm3000f", 0, 0);
      }
      if ( Mod )
      {
        Obj18CmfOn((cObj18 *)pEvent, EvtCmfTransNoCtr);
        pEvent->be_flag_4 &= ~2u;
      }
      return;
    case 2u:
      for ( jj = 0x1C; jj <= 0x1F; ++jj )
        SmdSetTrans(jj, 1);
      for ( kk = 0x25; kk <= 0x29; ++kk )
        SmdSetTrans(kk, 1);
      for ( mm = 0x2A; mm <= 0x2C; ++mm )
        SmdSetTrans(mm, 1);
      for ( nn = 0x30; nn <= 0x32; ++nn )
        SmdSetTrans(nn, 1);
      for ( i1 = 0x20; i1 <= 0x24; ++i1 )
        SmdSetTrans(i1, 1);
      for ( i2 = 3; i2 <= 0xC; ++i2 )
        SmdSetTrans(i2, 1);
      pG->Flags_DISP_0_58 &= ~DPF_SCR;
      return;
    case 3u:
      pG->Flags_SCENARIO_1_52D0[0] |= SCF_R120_EVENT_CANCEL;
      return;
    default:
      return;
  }
}
// 5826E2: variable 'v1' is possibly undefined

//======================================================================
// Evt_R120S01_Func_R121
// FO: 0x00580BE0 | RVA: 0x005817E0 | VA: 0x009817E0 | address: VERIFIED
// 1.1.0 FO: 0x00582000 | RVA: 0x00582C00 | VA: 0x00982C00 | code: same
// address taken by: R121Init
//======================================================================
void __cdecl Evt_R120S01_Func_R121(Event *pEvent)
{
  Event *v1; // esi
  int i; // esi
  int j; // esi
  int k; // esi
  int m; // esi
  int n; // esi
  int ii; // esi
  int jj; // esi
  int v9; // eax
  cModel *v10; // ecx
  int kk; // esi
  int mm; // esi
  int nn; // esi
  int i1; // esi
  int i2; // esi
  int i3; // esi
  float NowFrame_98; // [esp+4h] [ebp-4h] BYREF

  v1 = pEvent;
  switch ( pEvent->FuncType_F0 )
  {
    case 0u:
      for ( i = 0x1C; i <= 0x1F; ++i )
        SmdSetTrans(i, 0);
      for ( j = 0x25; j <= 0x29; ++j )
        SmdSetTrans(j, 0);
      for ( k = 0x2A; k <= 0x2C; ++k )
        SmdSetTrans(k, 0);
      for ( m = 0x30; m <= 0x32; ++m )
        SmdSetTrans(m, 0);
      for ( n = 0x20; n <= 0x24; ++n )
        SmdSetTrans(n, 0);
      for ( ii = 3; ii <= 0xC; ++ii )
        SmdSetTrans(ii, 0);
      for ( jj = 0x17; jj <= 0x1A; ++jj )
        SmdSetTrans(jj, 0);
      return;
    case 1u:
      if ( pEvent->NowCut_A0 == 3 )
      {
        NowFrame_98 = pEvent->NowFrame_98;
        if ( !FixedFrame::operator==(&NowFrame_98, 0) )
          goto LABEL_46;
        if ( Event::GetMod(v1, (uint32_t *)&pEvent, "obm3000a", 0, 0) )
        {
          Obj18CmfOn((cObj18 *)pEvent, EvtCmfTransNoCtr);
          pEvent->be_flag_4 &= ~2u;
        }
        if ( !Event::GetMod(v1, (uint32_t *)&pEvent, "obm3000e", 0, 0) )
          goto LABEL_46;
        goto LABEL_45;
      }
      v9 = pEvent->NowCut_A0 - 5;
      if ( pEvent->NowCut_A0 != 5 )
      {
        NowFrame_98 = pEvent->NowFrame_98;
        if ( v9 != 9 )
        {
          if ( FixedFrame::operator==(&NowFrame_98, 0) )
          {
            if ( Event::GetMod(v1, (uint32_t *)&pEvent, "obm3000a", 0, 0) )
            {
              Obj18CmfOn((cObj18 *)pEvent, EvtCmfTransNoCtr);
              pEvent->be_flag_4 |= 2u;
            }
            if ( Event::GetMod(v1, (uint32_t *)&pEvent, "obm3000b", 0, 0) )
            {
              Obj18CmfOn((cObj18 *)pEvent, EvtCmfTransNoCtr);
              pEvent->be_flag_4 |= 2u;
            }
            if ( Event::GetMod(v1, (uint32_t *)&pEvent, "obm3000e", 0, 0) )
            {
              Obj18CmfOn((cObj18 *)pEvent, EvtCmfTransNoCtr);
              pEvent->be_flag_4 |= 2u;
            }
            if ( Event::GetMod(v1, (uint32_t *)&pEvent, "obm3000f", 0, 0) )
            {
              Obj18CmfOn((cObj18 *)pEvent, EvtCmfTransNoCtr);
              pEvent->be_flag_4 |= 2u;
            }
          }
          goto LABEL_46;
        }
        if ( !FixedFrame::operator==(&NowFrame_98, 0) )
          goto LABEL_46;
        if ( Event::GetMod(v1, (uint32_t *)&pEvent, "obm3000a", 0, 0) )
        {
          Obj18CmfOn((cObj18 *)pEvent, EvtCmfTransNoCtr);
          pEvent->be_flag_4 &= ~2u;
        }
        if ( Event::GetMod(v1, (uint32_t *)&pEvent, "obm3000b", 0, 0) )
        {
          Obj18CmfOn((cObj18 *)pEvent, EvtCmfTransNoCtr);
          pEvent->be_flag_4 &= ~2u;
        }
        if ( Event::GetMod(v1, (uint32_t *)&pEvent, "obm3000e", 0, 0) )
        {
          Obj18CmfOn((cObj18 *)pEvent, EvtCmfTransNoCtr);
          pEvent->be_flag_4 &= ~2u;
        }
        if ( !Event::GetMod(v1, (uint32_t *)&pEvent, "obm3000f", 0, 0) )
          goto LABEL_46;
LABEL_45:
        Obj18CmfOn((cObj18 *)pEvent, EvtCmfTransNoCtr);
        pEvent->be_flag_4 &= ~2u;
        goto LABEL_46;
      }
      NowFrame_98 = pEvent->NowFrame_98;
      if ( FixedFrame::operator==(&NowFrame_98, 0) && Event::GetMod(v1, (uint32_t *)&pEvent, "obm3000f", 0, 0) )
        goto LABEL_45;
LABEL_46:
      switch ( v1->NowCut_A0 )
      {
        case 0:
          NowFrame_98 = v1->NowFrame_98;
          if ( FixedFrame::operator==(&NowFrame_98, 0) )
          {
            if ( Event::GetMod(v1, (uint32_t *)&pEvent, "pl0010", 0, 0) )
            {
              pEvent->be_flag_4 |= 0x100000u;
              pEvent[1].Name_18[7] = 4;
              Obj18CmfOn((cObj18 *)pEvent, EvtCmfTransNoCtr);
              LOBYTE(pEvent[1].MaxCut_A4) = 0x20;
            }
            if ( Event::GetMod(v1, (uint32_t *)&pEvent, "obm3010f", 0, 0) )
            {
              pEvent[1].Name_18[7] = 1;
              pEvent[1].Name_18[4] = 1;
              Obj18CmfOn((cObj18 *)pEvent, EvtCmfTransNoCtr);
            }
            R121_EventCarInit_mb(v1);
            if ( Event::GetMod(v1, (uint32_t *)&pEvent, "pl0010", 0, 0) )
            {
              Obj18CmfOn((cObj18 *)pEvent, EvtCmfTransNoCtr);
              pEvent->be_flag_4 &= ~2u;
            }
            if ( Event::GetMod(v1, (uint32_t *)&pEvent, "obm3010f", 0, 0) )
            {
              Obj18CmfOn((cObj18 *)pEvent, EvtCmfTransNoCtr);
              pEvent->be_flag_4 &= ~2u;
            }
            if ( Event::GetMod(v1, (uint32_t *)&pEvent, "evm0000", 0, 0) )
              LOBYTE(pEvent[1].MaxCut_A4) = 0x20;
            FadeSet_0(2, 0x96u, 0);
          }
          break;
        case 2:
          NowFrame_98 = v1->NowFrame_98;
          if ( FixedFrame::operator==(&NowFrame_98, 0) )
          {
            if ( Event::GetMod(v1, (uint32_t *)&pEvent, "pl0010", 0, 0) )
            {
              Obj18CmfOn((cObj18 *)pEvent, EvtCmfTransNoCtr);
              pEvent->be_flag_4 |= 2u;
            }
            if ( Event::GetMod(v1, (uint32_t *)&pEvent, "obm3010f", 0, 0) )
            {
              Obj18CmfOn((cObj18 *)pEvent, EvtCmfTransNoCtr);
              pEvent->be_flag_4 |= 2u;
            }
            if ( Event::GetMod(v1, (uint32_t *)&pEvent, "obm3000f", 0, 0) )
              goto LABEL_65;
          }
          break;
        case 3:
          NowFrame_98 = v1->NowFrame_98;
          if ( FixedFrame::operator==(&NowFrame_98, 0) )
          {
            if ( Event::GetMod(v1, (uint32_t *)&pEvent, "pl0010", 0, 0) )
            {
              Obj18CmfOn((cObj18 *)pEvent, EvtCmfTransNoCtr);
              pEvent->be_flag_4 &= ~2u;
            }
            if ( Event::GetMod(v1, (uint32_t *)&pEvent, "obm3010f", 0, 0) )
            {
              Obj18CmfOn((cObj18 *)pEvent, EvtCmfTransNoCtr);
              pEvent->be_flag_4 &= ~2u;
            }
            if ( Event::GetMod(v1, (uint32_t *)&pEvent, "obm3000f", 0, 0) )
              goto LABEL_72;
          }
          break;
        case 6:
          NowFrame_98 = v1->NowFrame_98;
          if ( FixedFrame::operator==(&NowFrame_98, 0) )
          {
            if ( Event::GetMod(v1, (uint32_t *)&pEvent, "pl0010", 0, 0) )
            {
              Obj18CmfOn((cObj18 *)pEvent, EvtCmfTransNoCtr);
              pEvent->be_flag_4 |= 2u;
            }
            if ( Event::GetMod(v1, (uint32_t *)&pEvent, "obm3010f", 0, 0) )
            {
              Obj18CmfOn((cObj18 *)pEvent, EvtCmfTransNoCtr);
              pEvent->be_flag_4 |= 2u;
              pEvent[1].ModTbl_48.entries_4[2].name_0[0x17] = 0xC0;
            }
            if ( Event::GetMod(v1, (uint32_t *)&pEvent, "obm3000f", 0, 0) )
            {
LABEL_65:
              Obj18CmfOn((cObj18 *)pEvent, EvtCmfTransNoCtr);
              pEvent->be_flag_4 &= ~2u;
            }
          }
          break;
        case 7:
          NowFrame_98 = v1->NowFrame_98;
          if ( FixedFrame::operator==(&NowFrame_98, 0) )
          {
            if ( Event::GetMod(v1, (uint32_t *)&pEvent, "pl0010", 0, 0) )
            {
              Obj18CmfOn((cObj18 *)pEvent, EvtCmfTransNoCtr);
              pEvent->be_flag_4 &= ~2u;
            }
            if ( Event::GetMod(v1, (uint32_t *)&pEvent, "obm3010f", 0, 0) )
            {
              Obj18CmfOn((cObj18 *)pEvent, EvtCmfTransNoCtr);
              pEvent->be_flag_4 &= ~2u;
              pEvent[1].ModTbl_48.entries_4[2].name_0[0x17] = 0xFF;
            }
            if ( Event::GetMod(v1, (uint32_t *)&pEvent, "obm3000f", 0, 0) )
            {
LABEL_72:
              Obj18CmfOn((cObj18 *)pEvent, EvtCmfTransNoCtr);
              pEvent->be_flag_4 |= 2u;
            }
          }
          break;
        case 0xE:
          NowFrame_98 = v1->NowFrame_98;
          if ( FixedFrame::operator==(&NowFrame_98, 0x172) )
            j_j_FadeSet(2, 0xD7u, 0);
          break;
        default:
          break;
      }
      if ( v1->NowCut_A0 == 2 || v1->NowCut_A0 == 6 )
        EvtTexRenderCamTrans_0(v10, v1);
      return;
    case 2u:
      for ( kk = 0x1C; kk <= 0x1F; ++kk )
        SmdSetTrans(kk, 1);
      for ( mm = 0x25; mm <= 0x29; ++mm )
        SmdSetTrans(mm, 1);
      for ( nn = 0x2A; nn <= 0x2C; ++nn )
        SmdSetTrans(nn, 1);
      for ( i1 = 0x30; i1 <= 0x32; ++i1 )
        SmdSetTrans(i1, 1);
      for ( i2 = 0x20; i2 <= 0x24; ++i2 )
        SmdSetTrans(i2, 1);
      for ( i3 = 3; i3 <= 0xC; ++i3 )
        SmdSetTrans(i3, 1);
      pG->Flags_DISP_0_58 &= ~DPF_SCR;
      pG->Flags_SYSTEM_0_54 |= SYS_SCREEN_STOP;
      return;
    case 3u:
      pG->Flags_SCENARIO_1_52D0[0] |= SCF_R120_EVENT_CANCEL;
      return;
    default:
      return;
  }
}
// 583367: variable 'v10' is possibly undefined

//======================================================================
// r122_readEvent_mb
// FO: 0x00581740 | RVA: 0x00582340 | VA: 0x00982340 | address: VERIFIED
// 1.1.0 FO: 0x00582B60 | RVA: 0x00583760 | VA: 0x00983760 | code: same
// called by: r122_EventBrige_mb, r122_MesCar00_mb, r122_MesCar01_mb
//======================================================================
int __usercall r122_readEvent_mb@<eax>(int a1@<esi>, int a2, uint32_t **a3)
{
  R122_WORK_mb *v3; // eax
  cDataUnit **v4; // edi
  char *v5; // eax
  cDataUnit *v6; // ecx
  MODULE_DAT *v8; // edi
  cDataUnit *v9; // ecx
  uint32_t m_size_24; // eax
  char *v11; // eax

  if ( a3 )
    *a3 = 0;
  v3 = g_R122_work;
  v4 = &g_R122_work->dataUnits_40[a1];
  if ( !*v4 )
  {
    v4 = &g_R122_work->dataUnits_40[a1];
    v5 = EventMgr::NameChange(&EvtMgr, (&off_82E06C)[a1]);
    *v4 = cDataCtrl::setData(&DC, v5);
    v3 = g_R122_work;
  }
  v6 = *v4;
  if ( !*v4 )
    return 0;
  if ( a2 )
  {
    if ( !a1 || a1 == 4 || a1 == 9 )
    {
      EspEmDataSwapPush(0x12u);
      v8 = SearchEmModule(0x12u);
      if ( !v8 )
        return 0;
      v9 = g_R122_work->dataUnits_40[a1];
      m_size_24 = v9->m_size_24;
      if ( m_size_24 > v8->DataSize_8C )
      {
        cLog::err_nullsubver(0, 0, "readEvent() : event size too large!![%d]>[%d]", m_size_24, v8->DataSize_8C);
        return 0;
      }
      if ( !cDataUnit::waitLoadOk(v9) )
      {
        cDataUnit::setCommand(g_R122_work->dataUnits_40[a1], CMND_CLEAR_DATA, 0, 0);
        cLog::err_nullsubver(0, 0, "r100::readEvent() : out of memory");
        return 0;
      }
      MemorySwap(v8->pData_84, g_R122_work->dataUnits_40[a1]->m_addr_10, g_R122_work->dataUnits_40[a1]->m_size_24);
      if ( a3 )
        *a3 = v8->pData_84;
    }
    else
    {
      cDataUnit::setCommand(v6, CMND_MRAM_LOAD, 0, 1u);
      if ( !cDataUnit::waitUseOk(g_R122_work->dataUnits_40[a1]) )
      {
        cDataUnit::setCommand(g_R122_work->dataUnits_40[a1], CMND_CLEAR_DATA, 0, 0);
        cLog::err_nullsubver(0, 0, "readEvent() : out of memory.", a1, (&off_82E06C)[a1]);
        cLog::err_nullsubver(
          0,
          0,
          "readEvent() : size(0x%x)[%d:%s]",
          g_R122_work->dataUnits_40[a1]->m_size_24,
          a1,
          (&off_82E06C)[a1]);
        return 0;
      }
      if ( a3 )
        *a3 = (uint32_t *)g_R122_work->dataUnits_40[a1]->m_addr_10;
    }
    v11 = EventMgr::NameChange(&EvtMgr, (&off_82E06C)[a1]);
    __GXLoadImagePack(
      0x10
    * (((unsigned __int8)((v11[4] == 0x73) + 0xD) << 0x14) + ((v11[0xA] - 0x30) | (0x10 * ((v11[9] - 0x30) | 0x1000)))),
      0);
    return 1;
  }
  else
  {
    if ( a1 == 9 )
      cDataUnit::setCommand(v3->dataUnit_64, CMND_ARAM_LOAD, 0, 1u);
    else
      cDataUnit::setCommand(v6, CMND_ARAM_LOAD, 0, 0);
    return 1;
  }
}

//======================================================================
// r122_freeEvent
// FO: 0x00581A10 | RVA: 0x00582610 | VA: 0x00982610 | address: VERIFIED
// 1.1.0 FO: 0x00582E30 | RVA: 0x00583A30 | VA: 0x00983A30 | code: same
// called by: nobody found
//======================================================================
void __usercall r122_freeEvent(int a1@<esi>, int a2)
{
  MODULE_DAT *v2; // eax

  if ( g_R122_work->dataUnits_40[a1] )
  {
    GXCommandQueue_EnqueueCmd(0x10 * ((unsigned __int8)byte_7ACF44[a1] | 0xD10000));
    GXCommandQueue_EnqueueCmd(0x10 * ((unsigned __int8)byte_7ACF44[a1] | 0xE10000));
    if ( a2 && (!a1 || a1 == 4 || a1 == 9) )
    {
      v2 = SearchEmModule(0x12u);
      if ( v2 )
        MemorySwap(v2->pData_84, g_R122_work->dataUnits_40[a1]->m_addr_10, g_R122_work->dataUnits_40[a1]->m_size_24);
      EspEmDataSwapPop(0x12u);
    }
    cDataUnit::setCommand(g_R122_work->dataUnits_40[a1], CMND_CLEAR_DATA, 0, 0);
  }
}

//======================================================================
// r122_GakeEvent_mb
// FO: 0x00581AE0 | RVA: 0x005826E0 | VA: 0x009826E0 | address: VERIFIED
// 1.1.0 FO: 0x00582F00 | RVA: 0x00583B00 | VA: 0x00983B00 | code: same
// called by: r122_MesBrige_mb
// address taken by: R122Init
//======================================================================
void r122_GakeEvent_mb()
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  cDataUnit **v1; // esi
  char *v2; // eax
  cDataUnit *v3; // eax
  MODULE_DAT *v4; // esi
  cDataUnit *v5; // ecx
  uint32_t m_size_24; // eax
  EvdHead *pData_84; // esi
  char *v8; // eax
  MODULE_DAT *v9; // eax
  Vec newPos; // [esp+4h] [ebp-10h] BYREF

  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x20000) != 0 )
  {
    g_R122_work->objSmdPtr_28[0]->setNoSuspend(g_R122_work->objSmdPtr_28[0], 1);
    g_R122_work->objSmdPtr_28[1]->setNoSuspend(g_R122_work->objSmdPtr_28[1], 1);
    SceEventStart(0);
    CameraControl::CutCall(&CamCtrl, 9);
    SceMesSet(
      0x28u,
      0x20u,
      1,
      0x64,
      0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D);
    while ( !CameraControl::IsMotionEnd(&CamCtrl) )
      SceSleep(1u);
    CameraControl::Comeback(&CamCtrl, 0);
    SceEventEnd(0);
  }
  else
  {
    RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
    RoomSavePtr->save_flg_4[0] |= 0x20000u;
    newPos = pPL->pos_94;
    SceEventStart(0);
    if ( SndStrStatusCk_1(1, 0xA, 0x10u) )
    {
      SndStrReq(1, 0xA, 8u, 0, 0, 0.0);
      while ( SndStrStatusCk_1(1, 0xA, 0x10u) )
        SceSleep(1u);
    }
    SndRoomStrStop(3);
    g_R122_work->objSmdPtr_28[0]->setNoSuspend(g_R122_work->objSmdPtr_28[0], 1);
    g_R122_work->objSmdPtr_28[1]->setNoSuspend(g_R122_work->objSmdPtr_28[1], 1);
    if ( g_R122_work->dataUnits_40[4]
      || (v1 = &g_R122_work->dataUnits_40[4],
          v2 = EventMgr::NameChange(&EvtMgr, off_82E07C),
          v3 = cDataCtrl::setData(&DC, v2),
          (*v1 = v3) != 0) )
    {
      EspEmDataSwapPush(0x12u);
      v4 = SearchEmModule(0x12u);
      if ( v4 )
      {
        v5 = g_R122_work->dataUnits_40[4];
        m_size_24 = v5->m_size_24;
        if ( m_size_24 <= v4->DataSize_8C )
        {
          if ( cDataUnit::waitLoadOk(v5) )
          {
            MemorySwap(v4->pData_84, g_R122_work->dataUnits_40[4]->m_addr_10, g_R122_work->dataUnits_40[4]->m_size_24);
            pData_84 = (EvdHead *)v4->pData_84;
            v8 = EventMgr::NameChange(&EvtMgr, off_82E07C);
            __GXLoadImagePack(
              0x10
            * (((unsigned __int8)((v8[4] == 0x73) + 0xD) << 0x14)
             + ((v8[0xA] - 0x30) | (0x10 * ((v8[9] - 0x30) | 0x1000)))),
              0);
            EventMgr::SetEvt(&EvtMgr, pData_84, 0);
            while ( EventMgr::IsAliveEvt(&EvtMgr, EvtMgr.NowExeEvtName_1C, 0, AliveEvtTypeNormal) )
              SceSleep(1u);
            if ( g_R122_work->dataUnits_40[4] )
            {
              GXCommandQueue_EnqueueCmd(0xD100300);
              GXCommandQueue_EnqueueCmd(0xE100300);
              v9 = SearchEmModule(0x12u);
              if ( v9 )
                MemorySwap(
                  v9->pData_84,
                  g_R122_work->dataUnits_40[4]->m_addr_10,
                  g_R122_work->dataUnits_40[4]->m_size_24);
              EspEmDataSwapPop(0x12u);
              cDataUnit::setCommand(g_R122_work->dataUnits_40[4], CMND_CLEAR_DATA, 0, 0);
            }
          }
          else
          {
            cDataUnit::setCommand(g_R122_work->dataUnits_40[4], CMND_CLEAR_DATA, 0, 0);
            cLog::err_nullsubver(0, 0, "r100::readEvent() : out of memory");
          }
        }
        else
        {
          cLog::err_nullsubver(0, 0, "readEvent() : event size too large!![%d]>[%d]", m_size_24, v4->DataSize_8C);
        }
      }
    }
    SceEventEnd(0);
    cModel::setPos(pPL, &newPos);
  }
}
// 583B00: could not find valid save-restore pair for esi

//======================================================================
// R122EventS40
// FO: 0x00581F70 | RVA: 0x00582B70 | VA: 0x00982B70 | address: VERIFIED
// 1.1.0 FO: 0x00583390 | RVA: 0x00583F90 | VA: 0x00983F90 | code: same
// address taken by: R122Init
//======================================================================
void __cdecl R122EventS40()
{
  cObjScr *ObjPtr; // eax
  Vec ang; // [esp+Ch] [ebp-1Ch] BYREF
  Vec pos; // [esp+18h] [ebp-10h] BYREF

  SceEventStart(0);
  FadeSet(FADE_NO_SCENARIO, 0, 0xFF000000, 0, 0, 0);
  pG->Flags_SYSTEM_0_54 |= SYS_SCREEN_STOP;
  SceSleep(1u);
  ObjPtr = SmdGetObjPtr(0x44);
  if ( ObjPtr )
    ObjPtr->be_flag_4 &= ~2u;
  pG->Flags_STATUS_1_5020[0] |= STA_CAMERA_SET_ROOM;
  pG->Flags_STATUS_1_5020[0] &= ~STA_CAMERA_SET_ROOM;
  SceEventEnd(0);
  EventMgr::EvtReadExec(&EvtMgr, "event/evd/r100s40.evd", 0, 0);
  FadeSet(FADE_NO_ROOM, 0, 0xFF000000, 0, 0, 0);
  SceSleep(4u);
  pos.x = 0.0;
  pos.y = 0.0;
  pos.z = 0.0;
  ang.x = 0.0;
  ang.y = 0.0;
  ang.z = 0.0;
  MovDemoSet(0);
  SceAtExecRoomJump(0x51Fu, &pos, &ang, 0, 2);
}

//======================================================================
// r122_DoorCk_mb
// FO: 0x005820B0 | RVA: 0x00582CB0 | VA: 0x00982CB0 | address: VERIFIED
// 1.1.0 FO: 0x005834D0 | RVA: 0x005840D0 | VA: 0x009840D0 | code: same
// address taken by: R122Init
//======================================================================
void __thiscall r122_DoorCk_mb(cEmDoor *this)
{
  int v1; // ebx
  cEm *v2; // ecx
  cEm *v3; // esi
  cEm *v4; // edi
  int v5; // esi
  cEm *ppEm; // [esp+0h] [ebp-4h] BYREF

  ppEm = this;
  if ( getRoomEtcDoor(2u, (cEmDoor **)&ppEm, 1) )
  {
    while ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x10000000) == 0 )
    {
      cEmDoor::setOpenLock((cEmDoor *)ppEm, 0);
      SceSleep(1u);
    }
    v1 = 0;
    pG->Flags_ROOM_0_174[0] &= ~0x80000000;
    while ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x8000000) == 0 )
    {
      if ( (pG->Flags_ROOM_0_174[0] & 0x80000000) != 0 || v1 == 1 )
      {
        if ( (pG->Flags_ROOM_0_174[2] & 0x80000000) != 0 )
          SndCall(6u, 0x28u, &ppEm->pos_94, 0, 0, 0);
        break;
      }
      if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x200000) != 0 )
      {
        v2 = g_R122_work->em_8[0];
        v3 = g_R122_work->em_8[1];
        v4 = g_R122_work->em_8[2];
        if ( pG->gameDifficulty_847C > DIFFICULTY_EASY
          && v2 != errEm
          && ((int (__thiscall *)(cEm *))v2->__vftable[1].endEvent)(v2) )
        {
          v1 = 1;
        }
        if ( v3 != errEm && ((int (__thiscall *)(cEm *))v3->__vftable[1].endEvent)(v3) )
          v1 = 1;
        if ( v4 != errEm )
        {
          if ( ((int (__thiscall *)(cEm *))v4->__vftable[1].endEvent)(v4) )
            v1 = 1;
        }
      }
      cEmDoor::setOpenLock((cEmDoor *)ppEm, 0);
      SceSleep(1u);
    }
    v5 = 0;
    while ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x8000000) == 0 )
    {
      cEmDoor::setCloseLock((cEmDoor *)ppEm);
      SceSleep(1u);
      if ( ++v5 == 0x14 )
        SceAtSetEnable(0xBu, 1);
    }
    SceAtSetEnable(0xBu, 0);
    cEmDoor::setNormal((cEmDoor *)ppEm);
  }
}

//======================================================================
// r122_WindowBreakCk_mb
// FO: 0x00582310 | RVA: 0x00582F10 | VA: 0x00982F10 | address: VERIFIED
// 1.1.0 FO: 0x00583730 | RVA: 0x00584330 | VA: 0x00984330 | code: same
// address taken by: R122Init
//======================================================================
void __cdecl r122_WindowBreakCk_mb()
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  R122_WORK_mb *v1; // eax
  cEm *v2; // ecx
  cEmWindow *v3; // [esp+0h] [ebp-8h] BYREF
  cEmWindow *ppEm; // [esp+4h] [ebp-4h] BYREF

  if ( getRoomEtcWindow(0, &ppEm, 1) && getRoomEtcWindow(1u, &v3, 1) )
  {
    while ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x200000) == 0 )
    {
      cEmWindow::SetEnableFence(ppEm, 0, TargetAll);
      cEmWindow::SetEnableFence(v3, 0, TargetAll);
      SceSleep(1u);
    }
    cEmWindow::SetEnableFence(ppEm, 1, TargetAll);
    cEmWindow::SetEnableFence(v3, 1, TargetAll);
    while ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x8000000) == 0 )
    {
      if ( (pG->Flags_ROOM_0_174[2] & 0x80000000) == 0 )
      {
        RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
        RoomSavePtr->save_flg_4[0] |= 0x8000000u;
        v1 = g_R122_work;
        if ( pG->gameDifficulty_847C > DIFFICULTY_EASY )
        {
          v2 = g_R122_work->em_8[0];
          if ( v2 != errEm )
            v2->flag_3D0 |= 0x80u;
        }
        if ( v1->em_8[1] != errEm )
          v1->em_8[1]->flag_3D0 |= 0x80u;
        if ( v1->em_8[2] != errEm )
          v1->em_8[2]->flag_3D0 |= 0x80u;
        return;
      }
      SceSleep(1u);
    }
  }
}

//======================================================================
// dynInit_flt_E7C550_plusPi_7025E0
// FO: 0x007019E0 | RVA: 0x007025E0 | VA: 0x00B025E0 | address: VERIFIED
// 1.1.0 FO: 0x00702D30 | RVA: 0x00703930 | VA: 0x00B03930 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_E7C550_plusPi_7025E0()
{
  flt_E7C550 = flt_82DFB0 + 3.141592741012573;
}
// 82DFB0: using guessed type float flt_82DFB0;
// E7C550: using guessed type float flt_E7C550;

//======================================================================
// dynInit_flt_E7D3D8_plusPi_702600
// FO: 0x00701A00 | RVA: 0x00702600 | VA: 0x00B02600 | address: VERIFIED
// 1.1.0 FO: 0x00702D50 | RVA: 0x00703950 | VA: 0x00B03950 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_E7D3D8_plusPi_702600()
{
  flt_E7D3D8 = flt_82DFF4 + 3.141592741012573;
}
// 82DFF4: using guessed type float flt_82DFF4;
// E7D3D8: using guessed type float flt_E7D3D8;

//======================================================================
// dynInit_flt_E7D5E4_plusPi_702620
// FO: 0x00701A20 | RVA: 0x00702620 | VA: 0x00B02620 | address: VERIFIED
// 1.1.0 FO: 0x00702D70 | RVA: 0x00703970 | VA: 0x00B03970 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_E7D5E4_plusPi_702620()
{
  flt_E7D5E4 = flt_82E048 + 3.141592741012573;
}
// 82E048: using guessed type float flt_82E048;
// E7D5E4: using guessed type float flt_E7D5E4;

