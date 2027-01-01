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
void EspFuncTblSet(ESP_ID id, cEsp *(*pCreateFunc)(), void (*pTransFunc)(cEsp *))
{
  int id2;

  id2 = id;
  EspCreateTbl[id2] = pCreateFunc;
  EspTransTbl[id2] = pTransFunc;
}

//======================================================================
// ESP_IsActive
// FO: 0x001E5140 | RVA: 0x001E5D40 | VA: 0x005E5D40 | address: VERIFIED
// 1.1.0 FO: 0x001E5270 | RVA: 0x001E5E70 | VA: 0x005E5E70 | code: same
// called by: nobody found
//======================================================================
BOOL ESP_IsActive(cEsp *pEsp)
{
  BOOL result;
  cModel *pMod;

  result = 1;
  if ( (pEsp->m_Be_flg_14 & 1) == 0 )
    return 0;
  if ( (pG->Flags_STATUS_1_5020[0] & STA_SUSPEND) != 0 )
  {
    if ( (pEsp->m_Eff_core_4.Core_flg_0 & 1) == 0 )
      return 0;
    if ( pEsp->m_pParts_2C != pEffParentWorld )
    {
      pMod = pEsp->m_pMod_24;
      if ( pMod )
      {
        if ( (pMod->be_flag_4 & 0x800) == 0 )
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
// call: __thiscall
//======================================================================
BOOL cEsp::IsActive(cEsp *this)
{
  BOOL result;
  cModel *pMod;

  result = 1;
  if ( (this->m_Be_flg_14 & 1) == 0 )
    return 0;
  if ( (pG->Flags_STATUS_1_5020[0] & STA_SUSPEND) != 0 )
  {
    if ( (this->m_Eff_core_4.Core_flg_0 & 1) == 0 )
      return 0;
    if ( this->m_pParts_2C != pEffParentWorld )
    {
      pMod = this->m_pMod_24;
      if ( pMod )
      {
        if ( (pMod->be_flag_4 & 0x800) == 0 )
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
BOOL PullEsp(cEsp **ppEsp, ESP_ID id)
{
  cEsp *(*v2)(void);
  cEspSystem *espSystem;
  BOOL v4;
  cEsp *esp;

  v2 = EspCreateTbl[id];
  espSystem = g_pEspSys;
  v4 = 0;
  if ( v2 )
  {
    esp = v2();
    *ppEsp = esp;
    if ( esp != espSystem->pDmyEsp_C5F0 )
    {
      esp->m_Be_flg_14 |= 1u;
      ++espSystem->ActiveEspNum_C5DC;
      (*ppEsp)->m_Id_15 = id;
      return 1;
    }
    return v4;
  }
  else
  {
    cLog::err_nullsubver(0, 0, "ESP : EspID[%x] is invalid.", id);
    *ppEsp = espSystem->pDmyEsp_C5F0;
    return 0;
  }
}

//======================================================================
// PushEsp
// FO: 0x001E5280 | RVA: 0x001E5E80 | VA: 0x005E5E80 | address: VERIFIED
// 1.1.0 FO: 0x001E53B0 | RVA: 0x001E5FB0 | VA: 0x005E5FB0 | code: same
// called by: Esp03_Trans, Esp07_ChkGnd, Esp07_HitWall, Esp0a_Trans, Esp3f_Alloc, Esp45_Trans, EspDelete, EspDeleteEvent (+55 more)
//======================================================================
void PushEsp(cEsp *pEsp)
{
  ESP_BE_FLAG Be_flg;

  Be_flg = pEsp->m_Be_flg_14;
  if ( (Be_flg & 1) != 0 )
  {
    pEsp->m_Be_flg_14 = Be_flg & 0xFC;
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
BOOL EspMove()
{
  GLOBAL_WK *game;
  int v1;
  cEspSystem *espSystem;
  int v3;
  int v4;
  cEsp *esp2;
  ESP_BE_FLAG Be_flg;
  cModel *pMod;
  cModel *pMod2;
  int v10;
  int v11;
  char v12;

  game = pG;
  v1 = LOBYTE(pG->Flags_STATUS_1_5020[0]) >> 1;
  espSystem = g_pEspSys;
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
      esp2 = (cEsp *)((char *)espSystem->EspArray_C5E0 + v4);
      if ( v12 || (esp2->m_Tool_flg_20 & 0x1000000) != 0 || esp2->cEsp_field_FB == 8 )
      {
        Be_flg = esp2->m_Be_flg_14;
        if ( (Be_flg & 1) != 0
          && ((game->Flags_STATUS_1_5020[0] & STA_SUSPEND) == 0
           || (esp2->m_Eff_core_4.Core_flg_0 & 1) != 0
           && (esp2->m_pParts_2C == pEffParentWorld || (pMod = esp2->m_pMod_24) == 0 || (pMod->be_flag_4 & 0x800) != 0)) )
        {
          if ( esp2->m_pParts_2C != pEffParentWorld )
          {
            pMod2 = esp2->m_pMod_24;
            if ( pMod2 )
            {
              if ( (pMod2->be_flag_4 & (UNIT_BE_FLAG_ALIVE|UNIT_BE_FLAG_DEAD)) != 1
                || pMod2->guid_F8 != esp2->m_Guid_pMod_28 )
              {
                esp2->m_Be_flg_14 = Be_flg & 0xFC;
                --g_pEspSys->ActiveEspNum_C5DC;
                esp2->Destruct(esp2);
                v3 = v11;
                goto LABEL_24;
              }
              v3 = v11;
            }
          }
          if ( !v3 || (esp2->m_Eff_core_4.Core_flg_0 & 0x8000u) != 0 )
            esp2->move(esp2);
        }
      }
LABEL_24:
      v4 += 0x168;
      if ( ++v10 >= espSystem->nEsp_C5E8 )
        return 1;
      game = pG;
    }
  }
  return 1;
}

//======================================================================
// EspGetCameraPan
// FO: 0x001E5460 | RVA: 0x001E6060 | VA: 0x005E6060 | address: VERIFIED
// 1.1.0 FO: 0x001E5590 | RVA: 0x001E6190 | VA: 0x005E6190 | code: same
// called by: EspCommonTrans
//======================================================================
float EspGetCameraPan()
{
  return g_pEspSys->CameraPan_C62C;
}

//======================================================================
// EspGetCameraPan2
// FO: 0x001E5470 | RVA: 0x001E6070 | VA: 0x005E6070 | address: VERIFIED
// 1.1.0 FO: 0x001E55A0 | RVA: 0x001E61A0 | VA: 0x005E61A0 | code: same
// called by: Esp08_Trans
//======================================================================
float EspGetCameraPan2()
{
  return g_pEspSys->CameraPan2_C630;
}

//======================================================================
// EspTrans
// FO: 0x001E5480 | RVA: 0x001E6080 | VA: 0x005E6080 | address: VERIFIED
// 1.1.0 FO: 0x001E55B0 | RVA: 0x001E61B0 | VA: 0x005E61B0 | code: same
// called by: Trans
//======================================================================
BOOL EspTrans()
{
  cEspSystem *espSystem;
  double v2;
  double v3;
  double sqrtfRet;
  uint32_t v5;
  int data2;
  Flags_STATUS_1 flagsStatus;
  int v8;
  int v9;
  void (__cdecl *v10)(cEsp *); // ebx
  int v11; // eax
  uint16_t v13; // di
  int16_t v14; // ax
  uint8_t v15; // al
  uint8_t v16; // al
  uint8_t v17; // al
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

  espSystem = g_pEspSys;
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
  espSystem->CameraPan_C62C = v2;
  if ( 0.0 == src.y )
  {
    v3 = 0.0;
  }
  else
  {
    type = src.y;
    v25 = src.x * src.x + src.z * src.z;
    sqrtfRet = SQRTF(v25);
    v26 = atan2f(sqrtfRet, type);
    v3 = -v26 * 57.29577791868205;
  }
  espSystem->CameraPan2_C630 = v3;
  v5 = 0;
  v27 = 0;
  if ( espSystem->nEsp_C5E8 )
  {
    do
    {
      data2 = (int)espSystem->EspArray_C5E0 + 0x168 * v5;
      if ( (*(uint8_t *)(data2 + 0x14) & 1) != 0 )
      {
        flagsStatus = pG->Flags_STATUS_1_5020[0];
        if ( (flagsStatus & 0x10000000) == 0
          || (*(uint8_t *)(data2 + 4) & 1) != 0
          && (*(cCoord **)(data2 + 0x2C) == pEffParentWorld
           || (v8 = *(uint32_t *)(data2 + 0x24)) == 0
           || (*(uint32_t *)(v8 + 4) & 0x800) != 0) )
        {
          v9 = *(uint32_t *)(data2 + 0x24);
          if ( !v9 || (*(uint8_t *)(v9 + 4) & 2) != 0 || *(uint8_t *)(data2 + 0x31) != 0xFF )
          {
            v10 = EspTransTbl[*(uint8_t *)(data2 + 0x15)];
            if ( v10 && ((*(uint16_t *)(data2 + 4) & 0x400) == 0 || (flagsStatus & 0x4000000) == 0) )
            {
              v11 = *(uint32_t *)(data2 + 0x20);
              if ( (pG->Flags_STATUS_0_501C[0] & STA_LOOK_THROUGH) != 0
                 ? (*(uint32_t *)(data2 + 0x20) & 0x100) == 0
                 : (*(uint32_t *)(data2 + 0x20) & 0x200) == 0 )
              {
                if ( v10 != EspCommonTrans || *(uint8_t *)(data2 + 0xF4) || (v13 = 8, (v11 & 0x6000) != 0) )
                  v13 = 0x10;
                if ( (flagsStatus & 2) != 0 )
                {
                  if ( (*(uint16_t *)(data2 + 4) & 0x8000) != 0 )
                    AddOtDirect(OT_TYPE_ID_MODEL, (void *)data2, (OT_FUNC *)v10, 0, v13, 0.0, 0);
                }
                else if ( (v11 & 0x10000) != 0 )
                {
                  pG->Flags_STATUS_1_5020[0] |= STA_TEX_RENDER;
                  v14 = *(uint16_t *)(data2 + 4);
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
                    if ( (*(uint16_t *)(data2 + 4) & 0x100) != 0 )
                    {
                      type_4 = OT_TYPE_5;
                    }
                    else if ( (*(uint16_t *)(data2 + 4) & 0x200) != 0 )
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
                  v15 = *(uint8_t *)(data2 + 0x30);
                  if ( v15 > 0xFDu || v15 < 0xF8u )
                  {
                    cLog::err_nullsubver(0, 0, "ESP : FLG_TEX_RENDER but no screen");
                  }
                  else
                  {
                    switch ( v15 )
                    {
                      case 0xF8:
                        AddOtDirect(type_4, (void *)data2, (OT_FUNC *)v10, 6u, v13, 0.0, 0);
                        break;
                      case 0xF9:
                        AddOtDirect(type_4, (void *)data2, (OT_FUNC *)v10, 4u, v13, 0.0, 0);
                        break;
                      case 0xFA:
                        AddOtDirect(type_4, (void *)data2, (OT_FUNC *)v10, 5u, v13, 0.0, 0);
                        break;
                      case 0xFB:
                        AddOtDirect(type_4, (void *)data2, (OT_FUNC *)v10, 1u, v13, 0.0, 0);
                        break;
                      case 0xFC:
                        AddOtDirect(type_4, (void *)data2, (OT_FUNC *)v10, 2u, v13, 0.0, 0);
                        break;
                      case 0xFD:
                        AddOtDirect(type_4, (void *)data2, (OT_FUNC *)v10, 3u, v13, 0.0, 0);
                        break;
                    }
                  }
                }
                else if ( (v11 & 0x1000) != 0 )
                {
                  v16 = *(uint8_t *)(data2 + 0x30);
                  if ( v16 > 0xFDu || v16 < 0xF8u )
                    AddOtDirect(OT_TYPE_SCREEN, (void *)data2, (OT_FUNC *)v10, 9u, v13, 0.0, 0);
                  else
                    AddOtDirect(OT_TYPE_SCREEN, (void *)data2, (OT_FUNC *)v10, 8u, v13, 0.0, 0);
                }
                else if ( (*(uint8_t *)(data2 + 0x32) & 8) != 0 )
                {
LABEL_71:
                  AddOtDirect(OT_TYPE_SCREEN, (void *)data2, (OT_FUNC *)v10, 6u, v13, 0.0, 0);
                }
                else if ( (v11 & 0x400000) != 0 )
                {
                  if ( (v11 & 0x400) != 0 && (v11 & 0x800) != 0 )
                    AddOtDirect(OT_TYPE_B, (void *)data2, (OT_FUNC *)v10, 3u, v13, 0.0, 0);
                  else
                    AddOtDirect(OT_TYPE_EFFECT, (void *)data2, (OT_FUNC *)v10, 4u, v13, 0.0, 0);
                }
                else if ( (v11 & 0x400) != 0 )
                {
                  a6 = 0.0;
                  if ( (v11 & 0x800) != 0 )
                    AddOtDirect(OT_TYPE_EFFECT, (void *)data2, (OT_FUNC *)v10, 3u, v13, a6, 0);
                  else
                    AddOtDirect(OT_TYPE_EFFECT, (void *)data2, (OT_FUNC *)v10, 2u, v13, a6, 0);
                }
                else if ( (v11 & 0x800) != 0 )
                {
                  AddOtDirect(OT_TYPE_EFFECT, (void *)data2, (OT_FUNC *)v10, 0, v13, 0.0, 0);
                }
                else
                {
                  v17 = *(uint8_t *)(data2 + 0x30);
                  if ( v17 > 0xFDu || v17 < 0xF8u )
                  {
                    v18 = *(cCoord **)(data2 + 0x2C);
                    if ( v18 == pEffParentWorld )
                    {
                      v19 = *(float *)(data2 + 0x38);
                      v20 = *(float *)(data2 + 0x3C);
                      dst.x = *(float *)(data2 + 0x34);
                      dst.y = v19;
                      dst.z = v20;
                    }
                    else
                    {
                      PSMTXMultVec(v18->mat_C, (const Vec *)(data2 + 0x34), &dst);
                    }
                    v21 = 0.0;
                    if ( 0.0 == *(float *)(data2 + 0xC0) )
                    {
                      AddOtWorldPos((void *)data2, (OT_FUNC *)v10, &dst, v13, 200.0);
                    }
                    else
                    {
                      if ( (*(uint8_t *)(data2 + 0x32) & 2) == 0 && (*(uint8_t *)(data2 + 0x20) & 1) == 0 )
                        v21 = 200.0;
                      type_4a = v21;
                      AddOtWorldPosRadius((void *)data2, (OT_FUNC *)v10, &dst, *(float *)(data2 + 0xC0), v13, type_4a);
                    }
                  }
                  else
                  {
                    switch ( v17 )
                    {
                      case 0xF8:
                        goto LABEL_71;
                      case 0xF9:
                        AddOtDirect(OT_TYPE_SCREEN, (void *)data2, (OT_FUNC *)v10, 4u, v13, 0.0, 0);
                        break;
                      case 0xFA:
                        AddOtDirect(OT_TYPE_SCREEN, (void *)data2, (OT_FUNC *)v10, 5u, v13, 0.0, 0);
                        break;
                      case 0xFB:
                        AddOtDirect(OT_TYPE_SCREEN, (void *)data2, (OT_FUNC *)v10, 1u, v13, 0.0, 0);
                        break;
                      case 0xFC:
                        AddOtDirect(OT_TYPE_SCREEN, (void *)data2, (OT_FUNC *)v10, 2u, v13, 0.0, 0);
                        break;
                      case 0xFD:
                        AddOtDirect(OT_TYPE_SCREEN, (void *)data2, (OT_FUNC *)v10, 3u, v13, 0.0, 0);
                        break;
                    }
                  }
                }
              }
            }
          }
        }
      }
      espSystem = v23;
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
BOOL EspApplyFunc_unused(void (*pFunc)(cEsp *))
{
  cEspSystem *espSystem;
  uint32_t v2;
  int v3;
  cEsp *esp;
  cModel *pMod;

  espSystem = g_pEspSys;
  v2 = 0;
  if ( g_pEspSys->nEsp_C5E8 )
  {
    v3 = 0;
    do
    {
      esp = (cEsp *)((char *)espSystem->EspArray_C5E0 + v3);
      if ( (esp->m_Be_flg_14 & 1) != 0
        && ((pG->Flags_STATUS_1_5020[0] & STA_SUSPEND) == 0
         || (esp->m_Eff_core_4.Core_flg_0 & 1) != 0
         && (esp->m_pParts_2C == pEffParentWorld
          || (pMod = esp->m_pMod_24) == 0
          || (pMod->be_flag_4 & 0x800) != 0)) )
      {
        pFunc((cEsp *)((char *)espSystem->EspArray_C5E0 + v3));
      }
      ++v2;
      v3 += 0x168;
    }
    while ( v2 < espSystem->nEsp_C5E8 );
  }
  return 1;
}

//======================================================================
// EspArrayFree
// FO: 0x001E5DF0 | RVA: 0x001E69F0 | VA: 0x005E69F0 | address: VERIFIED
// 1.1.0 FO: 0x001E5F20 | RVA: 0x001E6B20 | VA: 0x005E6B20 | code: same
// called by: nobody found
//======================================================================
BOOL EspArrayFree()
{
  cEspSystem *espSystem;

  espSystem = g_pEspSys;
  if ( !g_pEspSys->EspArray_C5E0 )
    return 0;
  Mem_free(g_pEspSys->EspArray_C5E0);
  espSystem->EspArray_C5E0 = 0;
  return 1;
}

//======================================================================
// EspArrayClear
// FO: 0x001E5E30 | RVA: 0x001E6A30 | VA: 0x005E6A30 | address: VERIFIED
// 1.1.0 FO: 0x001E5F60 | RVA: 0x001E6B60 | VA: 0x005E6B60 | code: same
// called by: EffectDeleteAll
//======================================================================
void EspArrayClear()
{
  cEspSystem *espSystem;
  uint32_t v1;
  int v2;
  cEsp *EspArray;
  char v4;
  cEsp *esp;

  espSystem = g_pEspSys;
  v1 = 0;
  if ( g_pEspSys->nEsp_C5E8 )
  {
    v2 = 0;
    do
    {
      EspArray = espSystem->EspArray_C5E0;
      v4 = *((uint8_t *)&EspArray->m_Be_flg_14 + v2);
      esp = (cEsp *)((char *)EspArray + v2);
      if ( (v4 & ESP_BE_FLAG_ALIVE) != 0 )
      {
        esp->m_Be_flg_14 = v4 & (ESP_BE_FLAG)~(ESP_BE_FLAG_ALIVE|ESP_BE_FLAG_DIE_REQUEST);
        --g_pEspSys->ActiveEspNum_C5DC;
        esp->Destruct(esp);
      }
      ++v1;
      v2 += 0x168;
    }
    while ( v1 < espSystem->nEsp_C5E8 );
  }
}

//======================================================================
// EspGetDmyPtr
// FO: 0x001E5EA0 | RVA: 0x001E6AA0 | VA: 0x005E6AA0 | address: VERIFIED
// 1.1.0 FO: 0x001E5FD0 | RVA: 0x001E6BD0 | VA: 0x005E6BD0 | code: same
// called by: Esp3f_Alloc, EspSeqSet, SetEsp
//======================================================================
cEsp *EspGetDmyPtr()
{
  return g_pEspSys->pDmyEsp_C5F0;
}

//======================================================================
// EspAddOtAfterRender
// FO: 0x001E5EB0 | RVA: 0x001E6AB0 | VA: 0x005E6AB0 | address: VERIFIED
// 1.1.0 FO: 0x001E5FE0 | RVA: 0x001E6BE0 | VA: 0x005E6BE0 | code: same
// called by: Espgen01_Trans, cEsp09::move, cEsp0e::move, cEsp45::move
//======================================================================
void EspAddOtAfterRender(void *pDat, void (*pFunc)(cEsp *))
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
void EspDummyTrans(cEsp *pEsp)
{
  ESP_BE_FLAG Be_flg;

  cLog::err_nullsubver(0, 0, "ESP_TRANS : ESP_ID[%x] invalid.", pEsp->m_Id_15);
  Be_flg = pEsp->m_Be_flg_14;
  if ( (Be_flg & 1) != 0 )
  {
    pEsp->m_Be_flg_14 = Be_flg & 0xFC;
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
void EspFuncTblInit()
{
  memset(EspCreateTbl, 0, 0x3FCu);
  memset32(EspTransTbl, (int)EspDummyTrans, 0xFFu);
}

//======================================================================
// cEsp::operator_new
// FO: 0x001E5F80 | RVA: 0x001E6B80 | VA: 0x005E6B80 | address: VERIFIED
// 1.1.0 FO: 0x001E60B0 | RVA: 0x001E6CB0 | VA: 0x005E6CB0 | code: same
// called by: Esp00_Create, Esp01_Create, Esp02_Create, Esp03_Create, Esp04_Create, Esp05_Create, Esp06_Create, Esp07_Create (+37 more)
// call: __stdcall
//======================================================================
cEsp *cEsp::operator_new()
{
  uint32_t nEsp;
  uint32_t v1;
  uint32_t v2;
  cEsp *i;
  uint32_t v4;
  cEsp *EspArray;
  ESP_BE_FLAG Be_flg;

  nEsp = g_pEspSys->nEsp_C5E8;
  v1 = old_hit_798;
  if ( old_hit_798 >= nEsp )
  {
    v1 = 0;
    old_hit_798 = 0;
  }
  v2 = v1;
  if ( v1 < nEsp )
  {
    i = (cEsp *)((char *)g_pEspSys->EspArray_C5E0 + 0x168 * v1);
    while ( (i->m_Be_flg_14 & 1) != 0 )
    {
      ++v2;
      i = (cEsp *)((char *)i + 0x168);
      if ( v2 >= nEsp )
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
    if ( v1 >= nEsp )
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
        if ( v2 >= nEsp )
          goto LABEL_16;
      }
      Be_flg = i->m_Be_flg_14;
      if ( (Be_flg & 1) != 0 )
      {
        i->m_Be_flg_14 = Be_flg & 0xFC;
        --g_pEspSys->ActiveEspNum_C5DC;
        i->Destruct(i);
      }
    }
    goto LABEL_25;
  }
  EspArray = g_pEspSys->EspArray_C5E0;
  while ( (EspArray->m_Be_flg_14 & 1) != 0 )
  {
    ++v4;
    EspArray = (cEsp *)((char *)EspArray + 0x168);
    if ( v4 >= v1 )
      goto LABEL_11;
  }
  bzero(EspArray, 0x168u);
  old_hit_798 = v4 + 1;
  return EspArray;
}

//======================================================================
// EspArrayAlloc
// FO: 0x001E6110 | RVA: 0x001E6D10 | VA: 0x005E6D10 | address: VERIFIED
// 1.1.0 FO: 0x001E6240 | RVA: 0x001E6E40 | VA: 0x005E6E40 | code: same
// called by: gameRoomInit
//======================================================================
BOOL EspArrayAlloc(uint32_t workNum)
{
  cEspSystem *espSystem;
  cEspSystem *espSystem2;
  cEsp *esp;

  espSystem = g_pEspSys;
  espSystem2 = g_pEspSys;
  if ( g_pEspSys->EspArray_C5E0 )
  {
    Mem_free(g_pEspSys->EspArray_C5E0);
    espSystem->EspArray_C5E0 = 0;
  }
  if ( !workNum )
    return 0;
  esp = (cEsp *)mem_alloc(0x168 * workNum, 0, 0, 1, 0xDu);
  espSystem2->EspArray_C5E0 = esp;
  if ( !esp )
    return 0;
  espSystem2->nEsp_C5E8 = workNum;
  bzero(esp, 0x168 * workNum);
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

