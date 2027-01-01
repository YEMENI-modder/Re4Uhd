// game/esp.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 19 | FO 0x001E5110 .. 0x006FC2D0

#include "bio4.h"

// ---- Globals used only by this file ----
float flt_80239C = 1.5707964; // weak | EXE VA 0x00C0139C (1.1.0: 0x00C0239C) VERIFIED
void (__cdecl *EspTransTbl[256])(cEsp *); // EXE VA 0x00C53A40 (1.1.0: 0x00C572C0) LIKELY
cEsp *(__cdecl *EspCreateTbl[256])(); // EXE VA 0x00C53E40 (1.1.0: 0x00C576C0) LIKELY
float flt_857AC0; // weak | EXE VA 0x00C54240 (1.1.0: 0x00C57AC0) VERIFIED
float esp_timer; // weak | EXE VA 0x00C543E0 (1.1.0: 0x00C57C60) VERIFIED
int old_hit_798; // weak | EXE VA 0x00C543E4 (1.1.0: 0x00C57C64) VERIFIED

//======================================================================
// EspFuncTblSet
// FO: 0x001E5110 | RVA: 0x001E5D10 | VA: 0x005E5D10 | address: VERIFIED
// 1.1.0 FO: 0x001E5240 | RVA: 0x001E5E40 | VA: 0x005E5E40 | code: same
// called by: EffSetId
//======================================================================
void __cdecl EspFuncTblSet(ESP_ID id, cEsp *(__cdecl *pCreateFunc)(), void (__cdecl *pTransFunc)(cEsp *))
{
  int v3; // eax

  v3 = id;
  EspCreateTbl[v3] = pCreateFunc;
  EspTransTbl[v3] = pTransFunc;
}

//======================================================================
// ESP_IsActive
// FO: 0x001E5140 | RVA: 0x001E5D40 | VA: 0x005E5D40 | address: VERIFIED
// 1.1.0 FO: 0x001E5270 | RVA: 0x001E5E70 | VA: 0x005E5E70 | code: same
// called by: nobody found
//======================================================================
BOOL __cdecl ESP_IsActive(cEsp *pEsp)
{
  BOOL result; // eax
  cModel *m_pMod_24; // ecx

  result = 1;
  if ( (pEsp->m_Be_flg_14 & 1) == 0 )
    return 0;
  if ( (pG->Flags_STATUS_1_5020[0] & STA_SUSPEND) != 0 )
  {
    if ( (pEsp->m_Eff_core_4.Core_flg_0 & 1) == 0 )
      return 0;
    if ( pEsp->m_pParts_2C != pEffParentWorld )
    {
      m_pMod_24 = pEsp->m_pMod_24;
      if ( m_pMod_24 )
      {
        if ( (m_pMod_24->be_flag_4 & 0x800) == 0 )
          return 0;
      }
    }
  }
  return result;
}

//======================================================================
// cEsp::IsActive
// FO: 0x001E51A0 | RVA: 0x001E5DA0 | VA: 0x005E5DA0 | address: VERIFIED
// 1.1.0 FO: 0x001E52D0 | RVA: 0x001E5ED0 | VA: 0x005E5ED0 | code: same
// called by: nobody found
//======================================================================
BOOL __thiscall cEsp::IsActive(cEsp *this)
{
  BOOL result; // eax
  cModel *m_pMod_24; // ecx

  result = 1;
  if ( (this->m_Be_flg_14 & 1) == 0 )
    return 0;
  if ( (pG->Flags_STATUS_1_5020[0] & STA_SUSPEND) != 0 )
  {
    if ( (this->m_Eff_core_4.Core_flg_0 & 1) == 0 )
      return 0;
    if ( this->m_pParts_2C != pEffParentWorld )
    {
      m_pMod_24 = this->m_pMod_24;
      if ( m_pMod_24 )
      {
        if ( (m_pMod_24->be_flag_4 & 0x800) == 0 )
          return 0;
      }
    }
  }
  return result;
}

//======================================================================
// PullEsp
// FO: 0x001E51F0 | RVA: 0x001E5DF0 | VA: 0x005E5DF0 | address: VERIFIED
// 1.1.0 FO: 0x001E5320 | RVA: 0x001E5F20 | VA: 0x005E5F20 | code: same
// called by: Esp0a_Trans, Esp3f_Alloc, EspSeqSet, cEsp0a::SetFreeWork
//======================================================================
BOOL __cdecl PullEsp(cEsp **ppEsp, ESP_ID id)
{
  cEsp *(*v2)(void); // eax
  cEspSystem *v3; // esi
  BOOL v4; // edi
  cEsp *v5; // eax

  v2 = EspCreateTbl[id];
  v3 = g_pEspSys;
  v4 = 0;
  if ( v2 )
  {
    v5 = v2();
    *ppEsp = v5;
    if ( v5 != v3->pDmyEsp_C5F0 )
    {
      v5->m_Be_flg_14 |= 1u;
      ++v3->ActiveEspNum_C5DC;
      (*ppEsp)->m_Id_15 = id;
      return 1;
    }
    return v4;
  }
  else
  {
    cLog::err_nullsubver(0, 0, "ESP : EspID[%x] is invalid.", id);
    *ppEsp = v3->pDmyEsp_C5F0;
    return 0;
  }
}

//======================================================================
// PushEsp
// FO: 0x001E5280 | RVA: 0x001E5E80 | VA: 0x005E5E80 | address: VERIFIED
// 1.1.0 FO: 0x001E53B0 | RVA: 0x001E5FB0 | VA: 0x005E5FB0 | code: same
// called by: Esp03_Trans, Esp07_ChkGnd, Esp07_HitWall, Esp0a_Trans, Esp3f_Alloc, Esp45_Trans, EspDelete, EspDeleteEvent (+55 more)
//======================================================================
void __cdecl PushEsp(cEsp *pEsp)
{
  ESP_BE_FLAG m_Be_flg_14; // al

  m_Be_flg_14 = pEsp->m_Be_flg_14;
  if ( (m_Be_flg_14 & 1) != 0 )
  {
    pEsp->m_Be_flg_14 = m_Be_flg_14 & 0xFC;
    --g_pEspSys->ActiveEspNum_C5DC;
    pEsp->Destruct(pEsp);
  }
}

//======================================================================
// EspMove
// FO: 0x001E52B0 | RVA: 0x001E5EB0 | VA: 0x005E5EB0 | address: VERIFIED
// 1.1.0 FO: 0x001E53E0 | RVA: 0x001E5FE0 | VA: 0x005E5FE0 | code: same
// called by: EspGenLoopMove, SubScreenTask, gameMainLoop
//======================================================================
BOOL __cdecl EspMove()
{
  GLOBAL_WK *v0; // edx
  int v1; // ebx
  cEspSystem *v2; // esi
  int v3; // ebx
  int v4; // edi
  cEsp *v5; // ecx
  ESP_BE_FLAG m_Be_flg_14; // al
  cModel *v7; // edx
  cModel *m_pMod_24; // edx
  int v10; // [esp+Ch] [ebp-Ch]
  int v11; // [esp+10h] [ebp-8h]
  char v12; // [esp+17h] [ebp-1h]

  v0 = pG;
  v1 = LOBYTE(pG->Flags_STATUS_1_5020[0]) >> 1;
  v2 = g_pEspSys;
  esp_timer = pG->deltaTime_70 + esp_timer;
  v3 = v1 & 1;
  v11 = v3;
  v12 = 0;
  if ( esp_timer >= 1.0 )
  {
    v12 = 1;
    esp_timer = esp_timer - 1.0;
  }
  v4 = 0;
  v10 = 0;
  if ( g_pEspSys->nEsp_C5E8 )
  {
    while ( 1 )
    {
      v5 = (cEsp *)((char *)v2->EspArray_C5E0 + v4);
      if ( v12 || (v5->m_Tool_flg_20 & 0x1000000) != 0 || v5->cEsp_field_FB == 8 )
      {
        m_Be_flg_14 = v5->m_Be_flg_14;
        if ( (m_Be_flg_14 & 1) != 0
          && ((v0->Flags_STATUS_1_5020[0] & STA_SUSPEND) == 0
           || (v5->m_Eff_core_4.Core_flg_0 & 1) != 0
           && (v5->m_pParts_2C == pEffParentWorld || (v7 = v5->m_pMod_24) == 0 || (v7->be_flag_4 & 0x800) != 0)) )
        {
          if ( v5->m_pParts_2C != pEffParentWorld )
          {
            m_pMod_24 = v5->m_pMod_24;
            if ( m_pMod_24 )
            {
              if ( (m_pMod_24->be_flag_4 & (UNIT_BE_FLAG_ALIVE|UNIT_BE_FLAG_DEAD)) != 1
                || m_pMod_24->guid_F8 != v5->m_Guid_pMod_28 )
              {
                v5->m_Be_flg_14 = m_Be_flg_14 & 0xFC;
                --g_pEspSys->ActiveEspNum_C5DC;
                v5->Destruct(v5);
                v3 = v11;
                goto LABEL_24;
              }
              v3 = v11;
            }
          }
          if ( !v3 || (v5->m_Eff_core_4.Core_flg_0 & 0x8000u) != 0 )
            v5->move(v5);
        }
      }
LABEL_24:
      v4 += 0x168;
      if ( ++v10 >= v2->nEsp_C5E8 )
        return 1;
      v0 = pG;
    }
  }
  return 1;
}
// 857C60: using guessed type float esp_timer;

//======================================================================
// EspGetCameraPan
// FO: 0x001E5460 | RVA: 0x001E6060 | VA: 0x005E6060 | address: VERIFIED
// 1.1.0 FO: 0x001E5590 | RVA: 0x001E6190 | VA: 0x005E6190 | code: same
// called by: EspCommonTrans
//======================================================================
float __cdecl EspGetCameraPan()
{
  return g_pEspSys->CameraPan_C62C;
}

//======================================================================
// EspGetCameraPan2
// FO: 0x001E5470 | RVA: 0x001E6070 | VA: 0x005E6070 | address: VERIFIED
// 1.1.0 FO: 0x001E55A0 | RVA: 0x001E61A0 | VA: 0x005E61A0 | code: same
// called by: Esp08_Trans
//======================================================================
float __cdecl EspGetCameraPan2()
{
  return g_pEspSys->CameraPan2_C630;
}

//======================================================================
// EspTrans
// FO: 0x001E5480 | RVA: 0x001E6080 | VA: 0x005E6080 | address: VERIFIED
// 1.1.0 FO: 0x001E55B0 | RVA: 0x001E61B0 | VA: 0x005E61B0 | code: same
// called by: Trans
//======================================================================
BOOL __cdecl EspTrans()
{
  cEspSystem *v0; // edi
  double v2; // st7
  double v3; // st7
  double v4; // st6
  uint32_t v5; // esi
  int v6; // esi
  Flags_STATUS_1 v7; // edx
  int v8; // eax
  int v9; // eax
  void (__cdecl *v10)(cEsp *); // ebx
  int v11; // eax
  uint16_t v13; // di
  __int16 v14; // ax
  unsigned __int8 v15; // al
  unsigned __int8 v16; // al
  unsigned __int8 v17; // al
  cCoord *v18; // eax
  float v19; // eax
  float v20; // ecx
  double v21; // st7
  float a6; // [esp+4h] [ebp-40h]
  cEspSystem *v23; // [esp+18h] [ebp-2Ch]
  float v24; // [esp+1Ch] [ebp-28h]
  float v25; // [esp+1Ch] [ebp-28h]
  float v26; // [esp+1Ch] [ebp-28h]
  uint32_t v27; // [esp+1Ch] [ebp-28h]
  double type; // [esp+20h] [ebp-24h]
  OT_TYPE type_4; // [esp+24h] [ebp-20h]
  float type_4a; // [esp+24h] [ebp-20h]
  Vec dst; // [esp+28h] [ebp-1Ch] BYREF
  Vec src; // [esp+34h] [ebp-10h] BYREF

  v0 = g_pEspSys;
  v23 = g_pEspSys;
  if ( !g_pEspSys )
    return 0;
  cLightMgr::setEsp(&LightMgr, &g_pEspSys->EspLightEnv_C5FC, 8u);
  src.x = pG->Camera_74.CamPoint_A4.Target_C.x - pG->Camera_74.CamPoint_A4.Campos_0.x;
  src.y = pG->Camera_74.CamPoint_A4.Target_C.y - pG->Camera_74.CamPoint_A4.Campos_0.y;
  src.z = pG->Camera_74.CamPoint_A4.Target_C.z - pG->Camera_74.CamPoint_A4.Campos_0.z;
  if ( 0.0 == src.x && 0.0 == src.y && 0.0 == src.z )
    src.y = 1.0;
  PSVECNormalize(&src, &src);
  if ( 0.0 == src.x && 0.0 == src.z )
  {
    v2 = 0.0;
  }
  else
  {
    v24 = atan2f(src.z, src.x);
    v2 = v24 * 57.29577791868205;
  }
  v0->CameraPan_C62C = v2;
  if ( 0.0 == src.y )
  {
    v3 = 0.0;
  }
  else
  {
    type = src.y;
    v25 = src.x * src.x + src.z * src.z;
    v4 = SQRTF(v25);
    v26 = atan2f(v4, type);
    v3 = -v26 * 57.29577791868205;
  }
  v0->CameraPan2_C630 = v3;
  v5 = 0;
  v27 = 0;
  if ( v0->nEsp_C5E8 )
  {
    do
    {
      v6 = (int)v0->EspArray_C5E0 + 0x168 * v5;
      if ( (*(_BYTE *)(v6 + 0x14) & 1) != 0 )
      {
        v7 = pG->Flags_STATUS_1_5020[0];
        if ( (v7 & 0x10000000) == 0
          || (*(_BYTE *)(v6 + 4) & 1) != 0
          && (*(cCoord **)(v6 + 0x2C) == pEffParentWorld
           || (v8 = *(_DWORD *)(v6 + 0x24)) == 0
           || (*(_DWORD *)(v8 + 4) & 0x800) != 0) )
        {
          v9 = *(_DWORD *)(v6 + 0x24);
          if ( !v9 || (*(_BYTE *)(v9 + 4) & 2) != 0 || *(_BYTE *)(v6 + 0x31) != 0xFF )
          {
            v10 = EspTransTbl[*(unsigned __int8 *)(v6 + 0x15)];
            if ( v10 && ((*(_WORD *)(v6 + 4) & 0x400) == 0 || (v7 & 0x4000000) == 0) )
            {
              v11 = *(_DWORD *)(v6 + 0x20);
              if ( (pG->Flags_STATUS_0_501C[0] & STA_LOOK_THROUGH) != 0
                 ? (*(_DWORD *)(v6 + 0x20) & 0x100) == 0
                 : (*(_DWORD *)(v6 + 0x20) & 0x200) == 0 )
              {
                if ( v10 != EspCommonTrans || *(_BYTE *)(v6 + 0xF4) || (v13 = 8, (v11 & 0x6000) != 0) )
                  v13 = 0x10;
                if ( (v7 & 2) != 0 )
                {
                  if ( (*(_WORD *)(v6 + 4) & 0x8000) != 0 )
                    AddOtDirect(OT_TYPE_ID_MODEL, (void *)v6, (OT_FUNC *)v10, 0, v13, 0.0, 0);
                }
                else if ( (v11 & 0x10000) != 0 )
                {
                  pG->Flags_STATUS_1_5020[0] |= STA_TEX_RENDER;
                  v14 = *(_WORD *)(v6 + 4);
                  type_4 = OT_TYPE_0;
                  if ( (v14 & 8) != 0 )
                  {
                    type_4 = OT_TYPE_0;
                  }
                  else if ( (v14 & 0x10) != 0 )
                  {
                    type_4 = OT_TYPE_1;
                  }
                  else if ( (v14 & 0x20) != 0 )
                  {
                    type_4 = OT_TYPE_2;
                  }
                  else if ( (v14 & 0x40) != 0 )
                  {
                    type_4 = OT_TYPE_3;
                  }
                  else if ( (v14 & 0x80u) == 0 )
                  {
                    if ( (*(_WORD *)(v6 + 4) & 0x100) != 0 )
                    {
                      type_4 = OT_TYPE_5;
                    }
                    else if ( (*(_WORD *)(v6 + 4) & 0x200) != 0 )
                    {
                      type_4 = OT_TYPE_6;
                    }
                    else if ( (pG->Flags_DEBUG_0_60 & DBG_TEST_MODE) == 0 )
                    {
                      cLog::err_nullsubver(6u, 0, "ESP : FLG_TEX_RENDER but no set tex_no");
                    }
                  }
                  else
                  {
                    type_4 = OT_TYPE_4;
                  }
                  v15 = *(_BYTE *)(v6 + 0x30);
                  if ( v15 > 0xFDu || v15 < 0xF8u )
                  {
                    cLog::err_nullsubver(0, 0, "ESP : FLG_TEX_RENDER but no screen");
                  }
                  else
                  {
                    switch ( v15 )
                    {
                      case 0xF8u:
                        AddOtDirect(type_4, (void *)v6, (OT_FUNC *)v10, 6u, v13, 0.0, 0);
                        break;
                      case 0xF9u:
                        AddOtDirect(type_4, (void *)v6, (OT_FUNC *)v10, 4u, v13, 0.0, 0);
                        break;
                      case 0xFAu:
                        AddOtDirect(type_4, (void *)v6, (OT_FUNC *)v10, 5u, v13, 0.0, 0);
                        break;
                      case 0xFBu:
                        AddOtDirect(type_4, (void *)v6, (OT_FUNC *)v10, 1u, v13, 0.0, 0);
                        break;
                      case 0xFCu:
                        AddOtDirect(type_4, (void *)v6, (OT_FUNC *)v10, 2u, v13, 0.0, 0);
                        break;
                      case 0xFDu:
                        AddOtDirect(type_4, (void *)v6, (OT_FUNC *)v10, 3u, v13, 0.0, 0);
                        break;
                    }
                  }
                }
                else if ( (v11 & 0x1000) != 0 )
                {
                  v16 = *(_BYTE *)(v6 + 0x30);
                  if ( v16 > 0xFDu || v16 < 0xF8u )
                    AddOtDirect(OT_TYPE_SCREEN, (void *)v6, (OT_FUNC *)v10, 9u, v13, 0.0, 0);
                  else
                    AddOtDirect(OT_TYPE_SCREEN, (void *)v6, (OT_FUNC *)v10, 8u, v13, 0.0, 0);
                }
                else if ( (*(_BYTE *)(v6 + 0x32) & 8) != 0 )
                {
LABEL_71:
                  AddOtDirect(OT_TYPE_SCREEN, (void *)v6, (OT_FUNC *)v10, 6u, v13, 0.0, 0);
                }
                else if ( (v11 & 0x400000) != 0 )
                {
                  if ( (v11 & 0x400) != 0 && (v11 & 0x800) != 0 )
                    AddOtDirect(OT_TYPE_B, (void *)v6, (OT_FUNC *)v10, 3u, v13, 0.0, 0);
                  else
                    AddOtDirect(OT_TYPE_EFFECT, (void *)v6, (OT_FUNC *)v10, 4u, v13, 0.0, 0);
                }
                else if ( (v11 & 0x400) != 0 )
                {
                  a6 = 0.0;
                  if ( (v11 & 0x800) != 0 )
                    AddOtDirect(OT_TYPE_EFFECT, (void *)v6, (OT_FUNC *)v10, 3u, v13, a6, 0);
                  else
                    AddOtDirect(OT_TYPE_EFFECT, (void *)v6, (OT_FUNC *)v10, 2u, v13, a6, 0);
                }
                else if ( (v11 & 0x800) != 0 )
                {
                  AddOtDirect(OT_TYPE_EFFECT, (void *)v6, (OT_FUNC *)v10, 0, v13, 0.0, 0);
                }
                else
                {
                  v17 = *(_BYTE *)(v6 + 0x30);
                  if ( v17 > 0xFDu || v17 < 0xF8u )
                  {
                    v18 = *(cCoord **)(v6 + 0x2C);
                    if ( v18 == pEffParentWorld )
                    {
                      v19 = *(float *)(v6 + 0x38);
                      v20 = *(float *)(v6 + 0x3C);
                      dst.x = *(float *)(v6 + 0x34);
                      dst.y = v19;
                      dst.z = v20;
                    }
                    else
                    {
                      PSMTXMultVec(v18->mat_C, (const Vec *)(v6 + 0x34), &dst);
                    }
                    v21 = 0.0;
                    if ( 0.0 == *(float *)(v6 + 0xC0) )
                    {
                      AddOtWorldPos((void *)v6, (OT_FUNC *)v10, &dst, v13, 200.0);
                    }
                    else
                    {
                      if ( (*(_BYTE *)(v6 + 0x32) & 2) == 0 && (*(_BYTE *)(v6 + 0x20) & 1) == 0 )
                        v21 = 200.0;
                      type_4a = v21;
                      AddOtWorldPosRadius((void *)v6, (OT_FUNC *)v10, &dst, *(float *)(v6 + 0xC0), v13, type_4a);
                    }
                  }
                  else
                  {
                    switch ( v17 )
                    {
                      case 0xF8u:
                        goto LABEL_71;
                      case 0xF9u:
                        AddOtDirect(OT_TYPE_SCREEN, (void *)v6, (OT_FUNC *)v10, 4u, v13, 0.0, 0);
                        break;
                      case 0xFAu:
                        AddOtDirect(OT_TYPE_SCREEN, (void *)v6, (OT_FUNC *)v10, 5u, v13, 0.0, 0);
                        break;
                      case 0xFBu:
                        AddOtDirect(OT_TYPE_SCREEN, (void *)v6, (OT_FUNC *)v10, 1u, v13, 0.0, 0);
                        break;
                      case 0xFCu:
                        AddOtDirect(OT_TYPE_SCREEN, (void *)v6, (OT_FUNC *)v10, 2u, v13, 0.0, 0);
                        break;
                      case 0xFDu:
                        AddOtDirect(OT_TYPE_SCREEN, (void *)v6, (OT_FUNC *)v10, 3u, v13, 0.0, 0);
                        break;
                    }
                  }
                }
              }
            }
          }
        }
      }
      v0 = v23;
      v5 = v27 + 1;
      v27 = v5;
    }
    while ( v5 < v23->nEsp_C5E8 );
  }
  return 1;
}

//======================================================================
// EspApplyFunc_unused
// FO: 0x001E5D40 | RVA: 0x001E6940 | VA: 0x005E6940 | address: VERIFIED
// 1.1.0 FO: 0x001E5E70 | RVA: 0x001E6A70 | VA: 0x005E6A70 | code: same
// called by: Esp43_Delete_unused
//======================================================================
BOOL __cdecl EspApplyFunc_unused(void (__cdecl *pFunc)(cEsp *))
{
  cEspSystem *v1; // esi
  uint32_t v2; // ebx
  int v3; // edi
  cEsp *v4; // eax
  cModel *m_pMod_24; // ecx

  v1 = g_pEspSys;
  v2 = 0;
  if ( g_pEspSys->nEsp_C5E8 )
  {
    v3 = 0;
    do
    {
      v4 = (cEsp *)((char *)v1->EspArray_C5E0 + v3);
      if ( (v4->m_Be_flg_14 & 1) != 0
        && ((pG->Flags_STATUS_1_5020[0] & STA_SUSPEND) == 0
         || (v4->m_Eff_core_4.Core_flg_0 & 1) != 0
         && (v4->m_pParts_2C == pEffParentWorld
          || (m_pMod_24 = v4->m_pMod_24) == 0
          || (m_pMod_24->be_flag_4 & 0x800) != 0)) )
      {
        pFunc((cEsp *)((char *)v1->EspArray_C5E0 + v3));
      }
      ++v2;
      v3 += 0x168;
    }
    while ( v2 < v1->nEsp_C5E8 );
  }
  return 1;
}

//======================================================================
// EspArrayFree
// FO: 0x001E5DF0 | RVA: 0x001E69F0 | VA: 0x005E69F0 | address: VERIFIED
// 1.1.0 FO: 0x001E5F20 | RVA: 0x001E6B20 | VA: 0x005E6B20 | code: same
// called by: nobody found
//======================================================================
BOOL __cdecl EspArrayFree()
{
  cEspSystem *v0; // esi

  v0 = g_pEspSys;
  if ( !g_pEspSys->EspArray_C5E0 )
    return 0;
  Mem_free(g_pEspSys->EspArray_C5E0);
  v0->EspArray_C5E0 = 0;
  return 1;
}

//======================================================================
// EspArrayClear
// FO: 0x001E5E30 | RVA: 0x001E6A30 | VA: 0x005E6A30 | address: VERIFIED
// 1.1.0 FO: 0x001E5F60 | RVA: 0x001E6B60 | VA: 0x005E6B60 | code: same
// called by: EffectDeleteAll
//======================================================================
void __cdecl EspArrayClear()
{
  cEspSystem *v0; // esi
  uint32_t v1; // ebx
  int v2; // edi
  cEsp *EspArray_C5E0; // ecx
  char v4; // al
  cEsp *v5; // ecx

  v0 = g_pEspSys;
  v1 = 0;
  if ( g_pEspSys->nEsp_C5E8 )
  {
    v2 = 0;
    do
    {
      EspArray_C5E0 = v0->EspArray_C5E0;
      v4 = *((_BYTE *)&EspArray_C5E0->m_Be_flg_14 + v2);
      v5 = (cEsp *)((char *)EspArray_C5E0 + v2);
      if ( (v4 & ESP_BE_FLAG_ALIVE) != 0 )
      {
        v5->m_Be_flg_14 = v4 & (ESP_BE_FLAG)~(ESP_BE_FLAG_ALIVE|ESP_BE_FLAG_DIE_REQUEST);
        --g_pEspSys->ActiveEspNum_C5DC;
        v5->Destruct(v5);
      }
      ++v1;
      v2 += 0x168;
    }
    while ( v1 < v0->nEsp_C5E8 );
  }
}

//======================================================================
// EspGetDmyPtr
// FO: 0x001E5EA0 | RVA: 0x001E6AA0 | VA: 0x005E6AA0 | address: VERIFIED
// 1.1.0 FO: 0x001E5FD0 | RVA: 0x001E6BD0 | VA: 0x005E6BD0 | code: same
// called by: Esp3f_Alloc, EspSeqSet, SetEsp
//======================================================================
cEsp *__cdecl EspGetDmyPtr()
{
  return g_pEspSys->pDmyEsp_C5F0;
}

//======================================================================
// EspAddOtAfterRender
// FO: 0x001E5EB0 | RVA: 0x001E6AB0 | VA: 0x005E6AB0 | address: VERIFIED
// 1.1.0 FO: 0x001E5FE0 | RVA: 0x001E6BE0 | VA: 0x005E6BE0 | code: same
// called by: Espgen01_Trans, cEsp09::move, cEsp0e::move, cEsp45::move
//======================================================================
void __cdecl EspAddOtAfterRender(void *pDat, void (__cdecl *pFunc)(cEsp *))
{
  if ( !EspGenGetMoveLoop() )
    AddOtDirect(OT_TYPE_16, pDat, (OT_FUNC *)pFunc, 0, 0x20u, 0.0, 0);
}

//======================================================================
// EspDummyTrans
// FO: 0x001E5EF0 | RVA: 0x001E6AF0 | VA: 0x005E6AF0 | address: VERIFIED
// 1.1.0 FO: 0x001E6020 | RVA: 0x001E6C20 | VA: 0x005E6C20 | code: same
// address taken by: EspFuncTblInit
//======================================================================
void __cdecl EspDummyTrans(cEsp *pEsp)
{
  ESP_BE_FLAG m_Be_flg_14; // al

  cLog::err_nullsubver(0, 0, "ESP_TRANS : ESP_ID[%x] invalid.", pEsp->m_Id_15);
  m_Be_flg_14 = pEsp->m_Be_flg_14;
  if ( (m_Be_flg_14 & 1) != 0 )
  {
    pEsp->m_Be_flg_14 = m_Be_flg_14 & 0xFC;
    --g_pEspSys->ActiveEspNum_C5DC;
    pEsp->Destruct(pEsp);
  }
}

//======================================================================
// EspFuncTblInit
// FO: 0x001E5F50 | RVA: 0x001E6B50 | VA: 0x005E6B50 | address: VERIFIED
// 1.1.0 FO: 0x001E6080 | RVA: 0x001E6C80 | VA: 0x005E6C80 | code: same
// called by: EspInit
//======================================================================
void __cdecl EspFuncTblInit()
{
  memset(EspCreateTbl, 0, 0x3FCu);
  memset32(EspTransTbl, (int)EspDummyTrans, 0xFFu);
}

//======================================================================
// cEsp::operator_new
// FO: 0x001E5F80 | RVA: 0x001E6B80 | VA: 0x005E6B80 | address: VERIFIED
// 1.1.0 FO: 0x001E60B0 | RVA: 0x001E6CB0 | VA: 0x005E6CB0 | code: same
// called by: Esp00_Create, Esp01_Create, Esp02_Create, Esp03_Create, Esp04_Create, Esp05_Create, Esp06_Create, Esp07_Create (+37 more)
//======================================================================
cEsp *__stdcall cEsp::operator_new()
{
  uint32_t nEsp_C5E8; // edx
  unsigned int v1; // ecx
  uint32_t v2; // edi
  cEsp *i; // esi
  unsigned int v4; // esi
  cEsp *EspArray_C5E0; // edi
  ESP_BE_FLAG m_Be_flg_14; // al

  nEsp_C5E8 = g_pEspSys->nEsp_C5E8;
  v1 = old_hit_798;
  if ( old_hit_798 >= nEsp_C5E8 )
  {
    v1 = 0;
    old_hit_798 = 0;
  }
  v2 = v1;
  if ( v1 < nEsp_C5E8 )
  {
    i = (cEsp *)((char *)g_pEspSys->EspArray_C5E0 + 0x168 * v1);
    while ( (i->m_Be_flg_14 & 1) != 0 )
    {
      ++v2;
      i = (cEsp *)((char *)i + 0x168);
      if ( v2 >= nEsp_C5E8 )
        goto LABEL_7;
    }
LABEL_25:
    bzero(i, 0x168u);
    old_hit_798 = v2 + 1;
    return i;
  }
LABEL_7:
  v4 = 0;
  if ( !v1 )
  {
LABEL_11:
    v2 = v1;
    if ( v1 >= nEsp_C5E8 )
    {
LABEL_16:
      v2 = 0;
      if ( !v1 )
        return g_pEspSys->pDmyEsp_C5F0;
      for ( i = g_pEspSys->EspArray_C5E0;
            (i->m_Be_flg_14 & 1) == 0 || (i->m_Tool_flg_20 & 0x40000) == 0;
            i = (cEsp *)((char *)i + 0x168) )
      {
        if ( ++v2 >= v1 )
          return g_pEspSys->pDmyEsp_C5F0;
      }
    }
    else
    {
      i = (cEsp *)((char *)g_pEspSys->EspArray_C5E0 + 0x168 * v1);
      while ( (i->m_Be_flg_14 & 1) == 0 || (i->m_Tool_flg_20 & 0x40000) == 0 )
      {
        ++v2;
        i = (cEsp *)((char *)i + 0x168);
        if ( v2 >= nEsp_C5E8 )
          goto LABEL_16;
      }
      m_Be_flg_14 = i->m_Be_flg_14;
      if ( (m_Be_flg_14 & 1) != 0 )
      {
        i->m_Be_flg_14 = m_Be_flg_14 & 0xFC;
        --g_pEspSys->ActiveEspNum_C5DC;
        i->Destruct(i);
      }
    }
    goto LABEL_25;
  }
  EspArray_C5E0 = g_pEspSys->EspArray_C5E0;
  while ( (EspArray_C5E0->m_Be_flg_14 & 1) != 0 )
  {
    ++v4;
    EspArray_C5E0 = (cEsp *)((char *)EspArray_C5E0 + 0x168);
    if ( v4 >= v1 )
      goto LABEL_11;
  }
  bzero(EspArray_C5E0, 0x168u);
  old_hit_798 = v4 + 1;
  return EspArray_C5E0;
}
// 857C64: using guessed type int old_hit_798;

//======================================================================
// EspArrayAlloc
// FO: 0x001E6110 | RVA: 0x001E6D10 | VA: 0x005E6D10 | address: VERIFIED
// 1.1.0 FO: 0x001E6240 | RVA: 0x001E6E40 | VA: 0x005E6E40 | code: same
// called by: gameRoomInit
//======================================================================
BOOL __cdecl EspArrayAlloc(uint32_t workNum)
{
  cEspSystem *v1; // esi
  cEspSystem *v2; // edi
  cEsp *v4; // eax

  v1 = g_pEspSys;
  v2 = g_pEspSys;
  if ( g_pEspSys->EspArray_C5E0 )
  {
    Mem_free(g_pEspSys->EspArray_C5E0);
    v1->EspArray_C5E0 = 0;
  }
  if ( !workNum )
    return 0;
  v4 = (cEsp *)mem_alloc(0x168 * workNum, 0, 0, 1, 0xDu);
  v2->EspArray_C5E0 = v4;
  if ( !v4 )
    return 0;
  v2->nEsp_C5E8 = workNum;
  bzero(v4, 0x168 * workNum);
  return 1;
}

//======================================================================
// dynInit_flt_857AC0_plusPi_6FCED0
// FO: 0x006FC2D0 | RVA: 0x006FCED0 | VA: 0x00AFCED0 | address: VERIFIED
// 1.1.0 FO: 0x006FD620 | RVA: 0x006FE220 | VA: 0x00AFE220 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_857AC0_plusPi_6FCED0()
{
  flt_857AC0 = flt_80239C + 3.141592741012573;
}
// 80239C: using guessed type float flt_80239C;
// 857AC0: using guessed type float flt_857AC0;

