// game/est.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 30 | FO 0x00214F90 .. 0x006FCA10

#include "bio4.h"

// ---- Globals used only by this file ----
float flt_803864 = 1.5707964; // weak | EXE VA 0x00C02864 (1.1.0: 0x00C03864) VERIFIED
float flt_858770; // weak | EXE VA 0x00C54EF0 (1.1.0: 0x00C58770) VERIFIED

//======================================================================
// EstSet
// FO: 0x00214F90 | RVA: 0x00215B90 | VA: 0x00615B90 | address: VERIFIED
// 1.1.0 FO: 0x002150C0 | RVA: 0x00215CC0 | VA: 0x00615CC0 | code: same
// called by: AreaSstSet, EspSetEatEffect, EspSetWaterBomb, EspSetWaterFireBomb, EspSetWaterFlashBomb, EspSetWaterHitmark, EstSetEm10WaterFall, EstSet_0 (+2 more)
//======================================================================
void __cdecl EstSet(
        cModel *pMod,
        uint32_t Null_parts_no,
        Vec *pOfs,
        Vec *pAng,
        cEspSeqHead *pSeqHed,
        ESP_CORE_FLG Core_flg,
        uint8_t Core_kind,
        void *Core_pEm,
        uint8_t owner,
        uint8_t a10,
        const ESPSEQ_CONTROL *pSct)
{
  cEspSeqHead *v11; // edi
  Flags_STATUS_2 v12; // eax
  ESP_CORE_FLG v13; // si
  unsigned __int8 v14; // al
  cEspSeqHead *v15; // esi
  __int16 Null_parts_no_A; // ax
  float z; // eax
  int v18; // ebx
  int v19; // edi
  const ESPSEQ_CONTROL *v20; // eax
  void *v21; // [esp-Ch] [ebp-18h]
  uint8_t v22; // [esp-8h] [ebp-14h]
  uint8_t v23; // [esp+0h] [ebp-Ch]

  v11 = pSeqHed;
  if ( pSeqHed && pSeqHed->data_num_0[0] )
  {
    v12 = pG->Flags_STATUS_2_5024[0];
    v13 = Core_flg;
    if ( (v12 & 0x80000) != 0 )
      v13 = Core_flg | 0x2000;
    if ( (v12 & 0x2000000) != 0 )
      v13 |= 1u;
    v23 = a10;
    v22 = owner;
    v21 = Core_pEm;
    v14 = EspgenGetCallNo();
    if ( PullEspEspgen((cEspgen **)&pSeqHed, v13, Core_kind, v14, v21, v22, 1u, v23) )// overwrites cEspSeqHead* with cEspgen*, different type!
    {
      EspgenIncCallNo();
      BYTE1(pSeqHed->Offset_C.y) = 0x10;
      v15 = pSeqHed;
      LODWORD(pSeqHed->Ang_18.x) = v11;
      LODWORD(v15->Ang_18.y) = pMod;
      if ( pMod )
        LODWORD(v15->Ang_18.z) = pMod->guid_F8;
      else
        v15->Ang_18.z = 0.0;
      Null_parts_no_A = Null_parts_no;
      *(_WORD *)&v15->Ver_no_24 = 0;
      LOBYTE(v15->Core_flg_26) = 0;
      if ( Null_parts_no == 0xFFFFFFFF )
        Null_parts_no_A = v11->Null_parts_no_A;
      LOWORD(v15->pad1_28[0]) = Null_parts_no_A;
      if ( pOfs )
      {
        HIBYTE(v15->Core_flg_26) |= 2u;
        v15->SeqTbl_30[0].D_speed_30 = pOfs->x;
        v15->SeqTbl_30[0].R_speed_34.x = pOfs->y;
        z = pOfs->z;
      }
      else
      {
        v15->SeqTbl_30[0].D_speed_30 = v11->Offset_C.x;
        v15->SeqTbl_30[0].R_speed_34.x = v11->Offset_C.y;
        z = v11->Offset_C.z;
      }
      v15->SeqTbl_30[0].R_speed_34.y = z;
      if ( pAng )
      {
        *(Vec *)&v15->SeqTbl_30[0].R_speed_34.z = *pAng;
      }
      else
      {
        v15->SeqTbl_30[0].R_speed_34.z = v11->Ang_18.x;
        v15->SeqTbl_30[0].Speed_plus_40.x = v11->Ang_18.y;
        v15->SeqTbl_30[0].Speed_plus_40.y = v11->Ang_18.z;
        PSVECScale((const Vec *)&v15->SeqTbl_30[0].R_speed_34.z, (Vec *)&v15->SeqTbl_30[0].R_speed_34.z, 0.017444445);
      }
      v18 = Rnd() << 8;
      v19 = (v18 | Rnd()) << 8;
      v15->pad1_28[1] = v19 | Rnd();
      v20 = pSct;
      if ( pSct )
      {
        LODWORD(v15->SeqTbl_30[0].R_ang_64.x) = &v15->SeqTbl_30[0].Speed_plus_40.z;
        qmemcpy(&v15->SeqTbl_30[0].Speed_plus_40.z, v20, 0x1Cu);
      }
      else
      {
        v15->SeqTbl_30[0].R_ang_64.x = 0.0;
      }
    }
  }
}

//======================================================================
// GetSstDispFlag
// FO: 0x00215170 | RVA: 0x00215D70 | VA: 0x00615D70 | address: VERIFIED
// 1.1.0 FO: 0x002152A0 | RVA: 0x00215EA0 | VA: 0x00615EA0 | code: same
// called by: AreaSstSet, SetSstDispFlag, SstSet
//======================================================================
BOOL __cdecl GetSstDispFlag(EST_ID id)
{
  if ( id < 0x20u )
    return (g_pEspSys->SstSetFlag_C634 & (1 << id)) != 0;
  cLog::err_nullsubver(0, 0, "GetSstDispFlag() : id[%02x] invalid .", id);
  return 0;
}

//======================================================================
// SetSstAddAreaFlag
// FO: 0x002151C0 | RVA: 0x00215DC0 | VA: 0x00615DC0 | address: VERIFIED
// 1.1.0 FO: 0x002152F0 | RVA: 0x00215EF0 | VA: 0x00615EF0 | code: same
// called by: Evt_R10BS00_Func, Evt_R10BS00_Func_R12D, Evt_R10BS00_Func_R12E, Evt_R10BS00_Func_R12F, Evt_R10BS10_Func, Evt_R10BS10_Func_R12D, Evt_R10BS10_Func_R12E, Evt_R10BS10_Func_R12F (+29 more)
//======================================================================
void __cdecl SetSstAddAreaFlag(uint32_t flg)
{
  g_pEspSys->Add_area_bit_C638 = flg;
}

//======================================================================
// SstSet
// FO: 0x002151E0 | RVA: 0x00215DE0 | VA: 0x00615DE0 | address: VERIFIED
// 1.1.0 FO: 0x00215310 | RVA: 0x00215F10 | VA: 0x00615F10 | code: same
// called by: EffSetAreaState, Evt_R213S00_Func, Evt_R213S00_Func_R238, gameRoomInit
//======================================================================
void __cdecl SstSet(
        uint32_t owner,
        uint16_t blk_no,
        ESP_CORE_KIND kind,
        EST_ID start_id,
        EST_ID end_id,
        BOOL bTimeLoop)
{
  SST_WK *v6; // ebx
  ESP_ID_HEADER *pIdTbl_4; // esi
  uint32_t v8; // edi
  ESP_ID_WK *Id_data; // esi
  ESP_ID_HEADER *ownera; // [esp+8h] [ebp+8h]

  if ( owner < 0xD7 )
  {
    v6 = &g_pEspSys->Sst_tbl_7214[owner];
    if ( g_pEspSys->Sst_tbl_7214[owner].Owner_8 != 0xD6 )
    {
      pIdTbl_4 = g_pEspSys->Sst_tbl_7214[owner].pIdTbl_4;
      v8 = 0;
      ownera = pIdTbl_4;
      if ( pIdTbl_4->Num_0 )
      {
        Id_data = pIdTbl_4->Id_data;
        do
        {
          if ( (unsigned int)Id_data->Id_0 >= start_id
            && (unsigned int)Id_data->Id_0 <= end_id
            && Id_data->pad_2 == blk_no
            && GetSstDispFlag(Id_data->Id_0) )
          {
            EstSet(
              0,
              0xFFFFFFFF,
              0,
              0,
              (cEspSeqHead *)(v6->Head_addr_0 + *(_DWORD *)(v6->Head_addr_0 + 4 * v8 + 4)),
              ESP_CORE_FLAG_SST|ESP_CORE_FLAG_NO_SUSPEND,
              kind,
              0,
              0xD4u,
              Id_data->Id_0,
              0);
          }
          ++v8;
          ++Id_data;
        }
        while ( v8 < ownera->Num_0 );
      }
      if ( bTimeLoop )
      {
        EspGenSetMoveLoop(0xC8u);
        EspGenLoopMove();
      }
    }
  }
  else
  {
    cLog::err_nullsubver(0, 0, "GetSstAddr():Invalid OWNER_ID[%x].", owner);
  }
}

//======================================================================
// EffectEspgenDelete
// FO: 0x00215300 | RVA: 0x00215F00 | VA: 0x00615F00 | address: VERIFIED
// 1.1.0 FO: 0x00215430 | RVA: 0x00216030 | VA: 0x00616030 | code: same
// called by: EffSetAreaState, Evt_R106S00_Func, Evt_R106S00_Func_R128, Evt_R11BS00_Func, Evt_R11CS00_Func, Evt_R11CS00_Func_R135, Evt_R11CS00_Func_R136, Evt_R11CS20_Func (+427 more)
//======================================================================
void __cdecl EffectEspgenDelete(ESP_CORE_FLG Core_flg, uint8_t Core_kind, void *Core_pEm)
{
  EspgenDelete(Core_flg, Core_kind, Core_pEm);
}

//======================================================================
// EffectEfmDelete
// FO: 0x00215310 | RVA: 0x00215F10 | VA: 0x00615F10 | address: VERIFIED
// 1.1.0 FO: 0x00215440 | RVA: 0x00216040 | VA: 0x00616040 | code: same
// called by: EffSetAreaState, Evt_R106S00_Func, Evt_R106S00_Func_R128, Evt_R11BS00_Func, Evt_R11CS00_Func, Evt_R11CS00_Func_R135, Evt_R11CS00_Func_R136, Evt_R11CS20_Func (+414 more)
//======================================================================
void __cdecl EffectEfmDelete(ESP_CORE_FLG Core_flg, uint8_t Core_kind, void *Core_pEm)
{
  EfmDelete(Core_flg, Core_kind, Core_pEm);
}

//======================================================================
// EffectDeleteAll
// FO: 0x00215320 | RVA: 0x00215F20 | VA: 0x00615F20 | address: VERIFIED
// 1.1.0 FO: 0x00215450 | RVA: 0x00216050 | VA: 0x00616050 | code: same
// called by: em10_R1_TakeAway
//======================================================================
void __cdecl EffectDeleteAll()
{
  pG->Flags_STATUS_1_5020[0] &= ~STA_ESPGEN45_SET;
  EspArrayClear();
  EspgenArrayClear();
  EfmArrayClear();
}

//======================================================================
// EspDelete
// FO: 0x00215350 | RVA: 0x00215F50 | VA: 0x00615F50 | address: VERIFIED
// 1.1.0 FO: 0x00215480 | RVA: 0x00216080 | VA: 0x00616080 | code: same
// called by: EffectEspDelete
//======================================================================
void __cdecl EspDelete(ESP_CORE_FLG Core_flg, uint8_t Core_kind, void *Core_pEm, cModel *pMod)
{
  cEspSystem *v4; // esi
  uint32_t v5; // ebx
  int v6; // edi
  cEsp *v7; // eax

  v4 = g_pEspSys;
  v5 = 0;
  if ( g_pEspSys->nEsp_C5E8 )
  {
    v6 = 0;
    do
    {
      v7 = (cEsp *)((char *)v4->EspArray_C5E0 + v6);
      if ( (v7->m_Be_flg_14 & 1) != 0
        && (Core_flg == ESP_CORE_FLAG_NONE || v7->m_Eff_core_4.Core_flg_0 == Core_flg)
        && (!Core_kind || v7->m_Eff_core_4.Core_kind_2 == Core_kind)
        && (!Core_pEm || v7->m_Eff_core_4.Core_pEm_8 == Core_pEm)
        && (!pMod || v7->m_pMod_24 == pMod && v7->m_Guid_pMod_28 == pMod->guid_F8) )
      {
        PushEsp((cEsp *)((char *)v4->EspArray_C5E0 + v6));
      }
      ++v5;
      v6 += 0x168;
    }
    while ( v5 < v4->nEsp_C5E8 );
  }
}

//======================================================================
// EspDeleteEvent
// FO: 0x00215400 | RVA: 0x00216000 | VA: 0x00616000 | address: VERIFIED
// 1.1.0 FO: 0x00215530 | RVA: 0x00216130 | VA: 0x00616130 | code: same
// called by: EffectEventDelete
//======================================================================
void __cdecl EspDeleteEvent()
{
  cEspSystem *v0; // esi
  uint32_t v1; // ebx
  int v2; // edi
  cEsp *v3; // eax

  v0 = g_pEspSys;
  v1 = 0;
  if ( g_pEspSys->nEsp_C5E8 )
  {
    v2 = 0;
    do
    {
      v3 = (cEsp *)((char *)v0->EspArray_C5E0 + v2);
      if ( (v3->m_Be_flg_14 & 1) != 0
        && (v3->m_Eff_core_4.Core_flg_0 & 1) == 0
        && (v3->m_Eff_core_4.Core_flg_0 & 0x800) == 0 )
      {
        PushEsp((cEsp *)((char *)v0->EspArray_C5E0 + v2));
      }
      ++v1;
      v2 += 0x168;
    }
    while ( v1 < v0->nEsp_C5E8 );
  }
}

//======================================================================
// SetEstRoom1
// FO: 0x00215480 | RVA: 0x00216080 | VA: 0x00616080 | address: VERIFIED
// 1.1.0 FO: 0x002155B0 | RVA: 0x002161B0 | VA: 0x006161B0 | code: same
// called by: nobody found
//======================================================================
void __cdecl SetEstRoom1(Vec *pos)
{
  cLog::err_nullsubver(0, 0, "ESP: EAT no set(type=1)");
}

//======================================================================
// SetEstRoom2
// FO: 0x002154A0 | RVA: 0x002160A0 | VA: 0x006160A0 | address: VERIFIED
// 1.1.0 FO: 0x002155D0 | RVA: 0x002161D0 | VA: 0x006161D0 | code: same
// called by: nobody found
//======================================================================
void __cdecl SetEstRoom2(Vec *pos)
{
  cLog::err_nullsubver(0, 0, "ESP: EAT no set(type=2)");
}

//======================================================================
// SetEstRoom3
// FO: 0x002154C0 | RVA: 0x002160C0 | VA: 0x006160C0 | address: VERIFIED
// 1.1.0 FO: 0x002155F0 | RVA: 0x002161F0 | VA: 0x006161F0 | code: same
// called by: nobody found
//======================================================================
void __cdecl SetEstRoom3(Vec *pos)
{
  cLog::err_nullsubver(0, 0, "ESP: EAT no set(type=3)");
}

//======================================================================
// EspChkInPuddle
// FO: 0x002154E0 | RVA: 0x002160E0 | VA: 0x006160E0 | address: VERIFIED
// 1.1.0 FO: 0x00215610 | RVA: 0x00216210 | VA: 0x00616210 | code: same
// called by: EspSetEatEffect
//======================================================================
BOOL __cdecl EspChkInPuddle(Vec *pos, Vec *nor)
{
  FLR_AT_DATA *v2; // eax
  BOOL result; // eax

  result = 0;
  if ( nor->y > 0.8999999761581421 )
  {
    v2 = FlrAtCheck(0, pos, 1u);
    if ( v2 )
    {
      if ( v2->dmy[1] == 1 )
        return 1;
    }
  }
  return result;
}

//======================================================================
// ChkWaterEffectEnable
// FO: 0x00215530 | RVA: 0x00216130 | VA: 0x00616130 | address: VERIFIED
// 1.1.0 FO: 0x00215660 | RVA: 0x00216260 | VA: 0x00616260 | code: same
// called by: Pl_R0_Die, cSubChar::moveDamage, cSubChar::moveDie, damageBlow, damageNormal, em10BloodSet, em10FootSe, em10KickHitMark (+30 more)
//======================================================================
BOOL __cdecl ChkWaterEffectEnable(Vec *pos)
{
  return (pG->Flags_STATUS_1_5020[0] & STA_ROOM_RAIN) != 0 && !EffAreaCheckInRoom(pos);
}

//======================================================================
// EstSet_0
// FO: 0x00215570 | RVA: 0x00216170 | VA: 0x00616170 | address: VERIFIED
// 1.1.0 FO: 0x002156A0 | RVA: 0x002162A0 | VA: 0x006162A0 | code: same
// GameCube name: EstSet
// called by: Ctrl12GetTexRenderEm2b, Ctrl12GetTexRenderEm2c, EffEm2d_setTexRender, EfmSetObj04, EfmSetObj05, EmDmBloodSet, EmDmBloodSet2, EmDmBloodSet3 (+1186 more)
//======================================================================
void __cdecl EstSet_0(
        cModel *pMod,
        uint32_t Null_parts_no,
        Vec *pOfs,
        Vec *pAng,
        unsigned int owner,
        EST_ID id,
        ESP_CORE_FLG Core_flg,
        uint8_t Core_kind,
        void *Core_pEm,
        const ESPSEQ_CONTROL *pSct)
{
  cEspSeqHead *EstAddr; // [esp-28h] [ebp-30h]

  EstAddr = (cEspSeqHead *)EspGetEstAddr(owner, id, 0);
  EstSet(pMod, Null_parts_no, pOfs, pAng, EstAddr, Core_flg, Core_kind, Core_pEm, owner, id, pSct);
}

//======================================================================
// AreaSstSet
// FO: 0x002155D0 | RVA: 0x002161D0 | VA: 0x006161D0 | address: VERIFIED
// 1.1.0 FO: 0x00215700 | RVA: 0x00216300 | VA: 0x00616300 | code: same
// called by: SetSstDispFlag
//======================================================================
void __cdecl AreaSstSet(EST_ID id)
{
  cEspSystem *v1; // ebx
  uint32_t v2; // edi
  ESP_AREA_FULL *Area_addr_8714; // eax
  uint8_t *p_area_no_2; // esi
  unsigned int i; // ebx
  ESP_ID_HEADER *pIdTbl_4; // eax
  uint32_t v7; // esi
  uint16_t v8; // cx
  ESP_ID_WK *Id_data; // edi
  uint8_t Id_0; // dl
  ESP_ID_HEADER *v11; // [esp+8h] [ebp-20h]
  SST_WK *v12; // [esp+Ch] [ebp-1Ch]
  int v13; // [esp+14h] [ebp-14h]
  Vec pPos; // [esp+18h] [ebp-10h] BYREF

  v1 = g_pEspSys;
  v2 = 0;
  if ( g_pEspSys->Area_addr_8714 )
  {
    pPos = pPL->pos_94;
    pPos.y = pPos.y + 100.0;
    Area_addr_8714 = g_pEspSys->Area_addr_8714;
    v13 = 0;
    if ( Area_addr_8714->header_0.num_0 )
    {
      p_area_no_2 = &Area_addr_8714->areas_10[0].area_no_2;
      do
      {
        if ( AreaHitCheck((AREA_HIT_DATA *)(p_area_no_2 + 2), &pPos) )
          v13 |= 1 << *p_area_no_2;
        ++v2;
        p_area_no_2 += 0x98;
      }
      while ( v2 < v1->Area_addr_8714->header_0.num_0 );
    }
    for ( i = 0; i < 0x20; ++i )
    {
      if ( ((1 << i) & v13) != 0 )
      {
        v12 = &g_pEspSys->Sst_tbl_7214[1];
        if ( g_pEspSys->Sst_tbl_7214[1].Owner_8 != 0xD6 )
        {
          pIdTbl_4 = g_pEspSys->Sst_tbl_7214[1].pIdTbl_4;
          v7 = 0;
          v11 = pIdTbl_4;
          if ( pIdTbl_4->Num_0 )
          {
            v8 = id;
            Id_data = pIdTbl_4->Id_data;
            while ( 1 )
            {
              if ( Id_data->Id_0 >= v8 && Id_data->Id_0 <= v8 && Id_data->pad_2 == (_WORD)i )
              {
                Id_0 = Id_data->Id_0;
                if ( LOBYTE(Id_data->Id_0) < 0x20u )
                {
                  if ( ((1 << Id_0) & g_pEspSys->SstSetFlag_C634) != 0 )
                    EstSet(
                      0,
                      0xFFFFFFFF,
                      0,
                      0,
                      (cEspSeqHead *)(v12->Head_addr_0 + *(_DWORD *)(v12->Head_addr_0 + 4 * v7 + 4)),
                      ESP_CORE_FLAG_SST|ESP_CORE_FLAG_NO_SUSPEND,
                      i + 0xC,
                      0,
                      0xD4u,
                      Id_0,
                      0);
                }
                else
                {
                  cLog::err_nullsubver(0, 0, "GetSstDispFlag() : id[%02x] invalid .", Id_0);
                }
              }
              ++v7;
              ++Id_data;
              if ( v7 >= v11->Num_0 )
                break;
              v8 = id;
            }
          }
        }
      }
    }
  }
}

//======================================================================
// SetSstDispFlag
// FO: 0x002157C0 | RVA: 0x002163C0 | VA: 0x006163C0 | address: VERIFIED
// 1.1.0 FO: 0x002158F0 | RVA: 0x002164F0 | VA: 0x006164F0 | code: same
// called by: R100Init, R10cInit, R122Init, R123Init, R124Init, R125Init, R205Init, chkSwitchA (+4 more)
//======================================================================
void __cdecl SetSstDispFlag(EST_ID id, BOOL flg)
{
  int v2; // edx

  if ( id < 0x20u )
  {
    if ( flg )
    {
      v2 = 1 << id;
      if ( ((1 << id) & g_pEspSys->SstSetFlag_C634) != 0 )
      {
        g_pEspSys->SstSetFlag_C634 |= v2;
      }
      else
      {
        g_pEspSys->SstSetFlag_C634 |= v2;
        AreaSstSet(id);
      }
    }
    else
    {
      g_pEspSys->SstSetFlag_C634 &= ~(1 << id);
    }
  }
  else
  {
    cLog::err_nullsubver(0, 0, "GetSstDispFlag() : id[%02x] invalid .", id);
  }
}

//======================================================================
// EffectEspDelete
// FO: 0x00215840 | RVA: 0x00216440 | VA: 0x00616440 | address: VERIFIED
// 1.1.0 FO: 0x00215970 | RVA: 0x00216570 | VA: 0x00616570 | code: same
// called by: EffSetAreaState, Evt_R106S00_Func, Evt_R106S00_Func_R128, Evt_R11BS00_Func, Evt_R11CS00_Func, Evt_R11CS00_Func_R135, Evt_R11CS00_Func_R136, Evt_R11CS20_Func (+415 more)
//======================================================================
void __cdecl EffectEspDelete(ESP_CORE_FLG Core_flg, uint8_t Core_kind, void *Core_pEm, cModel *pMod)
{
  EspDelete(Core_flg, Core_kind, Core_pEm, pMod);
}

//======================================================================
// EffectEventDelete
// FO: 0x00215850 | RVA: 0x00216450 | VA: 0x00616450 | address: VERIFIED
// 1.1.0 FO: 0x00215980 | RVA: 0x00216580 | VA: 0x00616580 | code: same
// called by: R10b_chkEmDie, R10b_chkWater, R12d_chkEmDie_mb, R12d_chkWater_mb, R12e_removeEnemies_59F500, R12f_removeEnemies_5A13C0, R12f_startEvent_5A1050, R332BossDown (+11 more)
//======================================================================
void __cdecl EffectEventDelete()
{
  EspDeleteEvent();
  EspgenDeleteEvent();
  EfmDeleteEvent();
}

//======================================================================
// EspSetWaterBomb
// FO: 0x00215870 | RVA: 0x00216470 | VA: 0x00616470 | address: VERIFIED
// 1.1.0 FO: 0x002159A0 | RVA: 0x002165A0 | VA: 0x006165A0 | code: same
// called by: cObjGreFire::explode, cObjGreLight::explode, cObjGrenade::explode
//======================================================================
void __cdecl EspSetWaterBomb(Vec *pos)
{
  WORD curRoomId_4FAC; // ax
  cEspSeqHead *EstAddr; // eax
  cEspSeqHead *v3; // [esp-28h] [ebp-28h]

  curRoomId_4FAC = pG->curRoomId_4FAC;
  if ( curRoomId_4FAC == 0x10A || curRoomId_4FAC == 0x10B || curRoomId_4FAC == 0x11A || curRoomId_4FAC == 0x11B )
  {
    EstAddr = (cEspSeqHead *)EspGetEstAddr(1u, 0x2Fu, 0);
    EstSet(0, 0xFFFFFFFF, pos, 0, EstAddr, ESP_CORE_FLAG_NONE, 0, 0, 1u, 0x2Fu, 0);
  }
  else
  {
    v3 = (cEspSeqHead *)EspGetEstAddr(0, 0x15u, 0);
    EstSet(0, 0xFFFFFFFF, pos, 0, v3, ESP_CORE_FLAG_NONE, 0, 0, 0, 0x15u, 0);
  }
}

//======================================================================
// EspSetWaterFlashBomb
// FO: 0x00215930 | RVA: 0x00216530 | VA: 0x00616530 | address: VERIFIED
// 1.1.0 FO: 0x00215A60 | RVA: 0x00216660 | VA: 0x00616660 | code: same
// called by: nobody found
//======================================================================
void __cdecl EspSetWaterFlashBomb(Vec *pos)
{
  WORD curRoomId_4FAC; // ax
  cEspSeqHead *EstAddr; // eax
  cEspSeqHead *v3; // [esp-28h] [ebp-28h]

  curRoomId_4FAC = pG->curRoomId_4FAC;
  if ( curRoomId_4FAC == 0x10A || curRoomId_4FAC == 0x10B || curRoomId_4FAC == 0x11A || curRoomId_4FAC == 0x11B )
  {
    EstAddr = (cEspSeqHead *)EspGetEstAddr(1u, 0x2Du, 0);
    EstSet(0, 0xFFFFFFFF, pos, 0, EstAddr, ESP_CORE_FLAG_NONE, 0, 0, 1u, 0x2Du, 0);
  }
  else
  {
    v3 = (cEspSeqHead *)EspGetEstAddr(0, 0xAu, 0);
    EstSet(0, 0xFFFFFFFF, pos, 0, v3, ESP_CORE_FLAG_NONE, 0, 0, 0, 0xAu, 0);
  }
}

//======================================================================
// EspSetWaterFireBomb
// FO: 0x002159F0 | RVA: 0x002165F0 | VA: 0x006165F0 | address: VERIFIED
// 1.1.0 FO: 0x00215B20 | RVA: 0x00216720 | VA: 0x00616720 | code: same
// called by: nobody found
//======================================================================
void __cdecl EspSetWaterFireBomb(Vec *pos)
{
  WORD curRoomId_4FAC; // ax
  cEspSeqHead *EstAddr; // eax
  cEspSeqHead *v3; // [esp-28h] [ebp-28h]

  curRoomId_4FAC = pG->curRoomId_4FAC;
  if ( curRoomId_4FAC == 0x10A || curRoomId_4FAC == 0x10B || curRoomId_4FAC == 0x11A || curRoomId_4FAC == 0x11B )
  {
    EstAddr = (cEspSeqHead *)EspGetEstAddr(1u, 0x2Eu, 0);
    EstSet(0, 0xFFFFFFFF, pos, 0, EstAddr, ESP_CORE_FLAG_NONE, 0, 0, 1u, 0x2Eu, 0);
  }
  else
  {
    v3 = (cEspSeqHead *)EspGetEstAddr(0, 0x19u, 0);
    EstSet(0, 0xFFFFFFFF, pos, 0, v3, ESP_CORE_FLAG_NONE, 0, 0, 0, 0x19u, 0);
  }
}

//======================================================================
// EspSetWaterHitmark
// FO: 0x00215AB0 | RVA: 0x002166B0 | VA: 0x006166B0 | address: VERIFIED
// 1.1.0 FO: 0x00215BE0 | RVA: 0x002167E0 | VA: 0x006167E0 | code: same
// called by: setWaterShot, wepSetWaterShot
//======================================================================
void __cdecl EspSetWaterHitmark(Vec *pos)
{
  char curRoomId_4FAC_high; // cl
  WORD curRoomId_4FAC; // ax
  cEspSeqHead *EstAddr; // eax
  cEspSeqHead *v4; // [esp-28h] [ebp-28h]

  if ( pG->weapon_no_4FC0 != 0x2E )
  {
    curRoomId_4FAC_high = HIBYTE(pG->curRoomId_4FAC);
    if ( (curRoomId_4FAC_high != 3 || LOBYTE(pG->curRoomId_4FAC) != 0x11)
      && (curRoomId_4FAC_high != 2 || LOBYTE(pG->curRoomId_4FAC) != 0x24) )
    {
      curRoomId_4FAC = pG->curRoomId_4FAC;
      if ( curRoomId_4FAC == 0x10A || curRoomId_4FAC == 0x10B || curRoomId_4FAC == 0x11A || curRoomId_4FAC == 0x11B )
      {
        EstAddr = (cEspSeqHead *)EspGetEstAddr(1u, 0x20u, 0);
        EstSet(0, 0xFFFFFFFF, pos, 0, EstAddr, ESP_CORE_FLAG_NONE, 0, 0, 1u, 0x20u, 0);
      }
      else
      {
        v4 = (cEspSeqHead *)EspGetEstAddr(0, 0x14u, 0);
        EstSet(0, 0xFFFFFFFF, pos, 0, v4, ESP_CORE_FLAG_NONE, 0, 0, 0, 0x14u, 0);
      }
    }
  }
}

//======================================================================
// SetEstRoom0
// FO: 0x00215BB0 | RVA: 0x002167B0 | VA: 0x006167B0 | address: VERIFIED
// 1.1.0 FO: 0x00215CE0 | RVA: 0x002168E0 | VA: 0x006168E0 | code: same
// called by: nobody found
//======================================================================
void __cdecl SetEstRoom0(Vec *pos)
{
  WORD curRoomId_4FAC; // ax
  cEspSeqHead *EstAddr; // [esp-28h] [ebp-28h]

  curRoomId_4FAC = pG->curRoomId_4FAC;
  if ( curRoomId_4FAC == 0x103 || curRoomId_4FAC == 0x113 )
  {
    EstAddr = (cEspSeqHead *)EspGetEstAddr(1u, 2u, 0);
    EstSet(0, 0xFFFFFFFF, pos, 0, EstAddr, ESP_CORE_FLAG_NONE, 0, 0, 1u, 2u, 0);
  }
  else
  {
    cLog::err_nullsubver(0, 0, "ESP: EAT no set(type=0)");
  }
}

//======================================================================
// EspSetEatEffect
// FO: 0x00215C30 | RVA: 0x00216830 | VA: 0x00616830 | address: VERIFIED
// 1.1.0 FO: 0x00215D60 | RVA: 0x00216960 | VA: 0x00616960 | code: same
// called by: PlWepHitCheck2, cEmMark::setEffWall, cEmMark::setEffWallNormal
//======================================================================
void __cdecl EspSetEatEffect(Vec *pos, Vec *nor, EAT_EFFECT_TYPE type, uint8_t wepNo)
{
  AtEffInfo *EffInfo; // eax
  AtEffInfo *v6; // esi
  Vec *v7; // edi
  double v8; // st7
  cEspSeqHead *EstAddr; // eax
  cEspSeqHead *v10; // eax
  cEspSeqHead *v11; // eax
  cEspSeqHead *v12; // eax
  Vec pAng; // [esp+10h] [ebp-14h] BYREF
  EST_ID id[4]; // [esp+1Ch] [ebp-8h] BYREF
  unsigned int owner; // [esp+20h] [ebp-4h] BYREF
  float typea; // [esp+34h] [ebp+10h]
  float typeb; // [esp+34h] [ebp+10h]
  float typec; // [esp+34h] [ebp+10h]
  float typed; // [esp+34h] [ebp+10h]
  float typee; // [esp+34h] [ebp+10h]
  float typef; // [esp+34h] [ebp+10h]
  float typeg; // [esp+34h] [ebp+10h]
  float typeh; // [esp+34h] [ebp+10h]

  EffInfo = cEatMgr::getEffInfo(&EatMgr, type);
  v6 = EffInfo;
  if ( EffInfo && (EffInfo->flag & 1) != 0 )
  {
    v7 = nor;
    typea = nor->z * nor->z + nor->x * nor->x;
    typeb = SQRTF(typea);
    typec = atan2f(nor->y, typeb);
    pAng.x = typec;
    typed = atan2f(v7->z, v7->x);
    v8 = typed;
  }
  else
  {
    v7 = nor;
    typee = nor->z * nor->z + nor->x * nor->x;
    typef = SQRTF(typee);
    typeg = atan2f(typef, nor->y);
    pAng.x = -typeg;
    typeh = atan2f(v7->z, v7->x);
    v8 = typeh;
  }
  pAng.y = v8;
  pAng.z = 0.0;
  switch ( type )
  {
    case EAT_ET_NORMAL:
      if ( EspChkInPuddle(pos, v7) )
      {
        EstAddr = (cEspSeqHead *)EspGetEstAddr(0, 0x11u, 0);
        EstSet(0, 0xFFFFFFFF, pos, 0, EstAddr, ESP_CORE_FLAG_NONE, 0, 0, 0, 0x11u, 0);
        SndCall(2u, 0xCu, pos, 0, 0, 0);
      }
      else
      {
        v10 = (cEspSeqHead *)EspGetEstAddr(0, 0x1Fu, 0);
        EstSet(0, 0xFFFFFFFF, pos, &pAng, v10, ESP_CORE_FLAG_NONE, 0, 0, 0, 0x1Fu, 0);
      }
      break;
    case EAT_ET_BULLET:
      v11 = (cEspSeqHead *)EspGetEstAddr(0, 0x1Fu, 0);
      EstSet(0, 0xFFFFFFFF, pos, &pAng, v11, ESP_CORE_FLAG_NONE, 0, 0, 0, 0x1Fu, 0);
      v12 = (cEspSeqHead *)EspGetEstAddr(0, 0x20u, 0);
      EstSet(0, 0xFFFFFFFF, pos, &pAng, v12, ESP_CORE_FLAG_NONE, 0, 0, 0, 0x20u, 0);
      break;
    case EAT_ET_WATER:
      if ( v6 )
      {
        AtEffInfo::getWepEff(v6, wepNo, &owner, (uint32_t *)id);
        if ( owner != 0xD6 && *(_DWORD *)id != 1 )
          EstSet_0(0, 0xFFFFFFFF, pos, &pAng, owner, id[0], ESP_CORE_FLAG_NONE, 0, 0, 0);
        goto LABEL_23;
      }
      cLog::err_nullsubver(0, 0, "NOT REGIST EAT EFF INFO %d", 2);
      break;
    case EAT_ET_PAD:
      cLog::err_nullsubver(0, 0, "ESP: EAT no set(type=EAT_ET_PAD)");
      break;
    case EAT_ET_ROOM0:
    case EAT_ET_ROOM1:
    case EAT_ET_ROOM2:
    case EAT_ET_ROOM3:
      if ( v6 )
      {
        AtEffInfo::getWepEff(v6, wepNo, &owner, (uint32_t *)id);
        if ( owner != 0xD6 && *(_DWORD *)id != 1 )
          EstSet_0(0, 0xFFFFFFFF, pos, &pAng, owner, id[0], ESP_CORE_FLAG_NONE, 0, 0, 0);
        if ( (v6->flag & 1) != 0 )
LABEL_23:
          SndCall(2u, 0xBu, pos, 0, 0, 0);
      }
      else
      {
        cLog::err_nullsubver(0, 0, "NOT REGIST EAT EFF INFO %d", type);
      }
      break;
    default:
      return;
  }
}

//======================================================================
// EventCutEstSet
// FO: 0x00215FB0 | RVA: 0x00216BB0 | VA: 0x00616BB0 | address: VERIFIED
// 1.1.0 FO: 0x002160E0 | RVA: 0x00216CE0 | VA: 0x00616CE0 | code: same
// called by: Event::ExePacket_Cam, Evt_R200S00_Func, Evt_R200S00_Func_R22E
//======================================================================
void __cdecl EventCutEstSet(uint32_t owner, uint32_t cut_no)
{
  uint8_t v2; // si
  _WORD *EstAddr; // eax
  _WORD *v4; // edi
  Flags_STATUS_2 v5; // eax
  unsigned __int8 v6; // al
  cEspgen *v7; // esi
  int v8; // ebx
  int v9; // edi
  cEspgen *ppEspgen; // [esp+10h] [ebp-4h] BYREF
  EST_ID cut_noa; // [esp+20h] [ebp+Ch]
  ESP_CORE_FLG cut_nob; // [esp+20h] [ebp+Ch]

  cut_noa = cut_no + 6 * (cut_no / 0xA);
  v2 = cut_noa;
  if ( EspGetEstAddr(owner, cut_noa, 1) )
  {
    EstAddr = (_WORD *)EspGetEstAddr(owner, cut_noa, 0);
    v4 = EstAddr;
    cut_nob = ESP_CORE_FLAG_EVENT_SET|ESP_CORE_FLAG_NO_SUSPEND;
    if ( EstAddr )
    {
      if ( *EstAddr )
      {
        v5 = pG->Flags_STATUS_2_5024[0];
        if ( (v5 & 0x80000) != 0 )
          cut_nob = ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_EVENT_SET|ESP_CORE_FLAG_NO_SUSPEND;
        if ( (v5 & 0x2000000) != 0 )
          cut_nob |= 1u;
        v6 = EspgenGetCallNo();
        if ( PullEspEspgen(&ppEspgen, cut_nob, 0, v6, 0, owner, 1u, v2) )
        {
          EspgenIncCallNo();
          ppEspgen->Id_11 = 0x10;
          v7 = ppEspgen;
          ppEspgen->Free_18.e00.pSeq_0 = (cEspSeqTbl *)v4;
          v7->Free_18.e00.pMod_4 = 0;
          v7->Free_18.e00.Guid_pMod_8 = 0;
          v7->Free_18.e00.Time_cnt_C = 0;
          v7->Free_18.e10.Seq_ptr_E = 0;
          v7->Free_18.e10.Null_parts_no_10 = *((unsigned __int8 *)v4 + 0xA);
          v7->Free_18.e00.Mat_1C[2][3] = *((float *)v4 + 3);
          v7->Free_18.e00.Offset_4C = *(Vec *)(v4 + 8);
          v7->Free_18.e01.Rand_seed_58 = *((_DWORD *)v4 + 7);
          v7->Free_18.e00.Ang_58.y = *((float *)v4 + 8);
          PSVECScale(&v7->Free_18.e10.Ang_54, &v7->Free_18.e10.Ang_54, 0.017444445);
          v8 = Rnd() << 8;
          v9 = (v8 | Rnd()) << 8;
          v7->Free_18.e00.Rand_seed_14 = v9 | Rnd();
          v7->Free_18.e10.pSct_7C = 0;
        }
      }
    }
  }
}

//======================================================================
// EventCutEffDelete
// FO: 0x00216150 | RVA: 0x00216D50 | VA: 0x00616D50 | address: VERIFIED
// 1.1.0 FO: 0x00216280 | RVA: 0x00216E80 | VA: 0x00616E80 | code: same
// called by: Event::ExePacket_Cam, EventAllEffDelete
//======================================================================
void __cdecl EventCutEffDelete()
{
  cEspSystem *v0; // esi
  uint32_t v1; // ebx
  int v2; // edi
  cEsp *v3; // eax

  v0 = g_pEspSys;
  v1 = 0;
  if ( g_pEspSys->nEsp_C5E8 )
  {
    v2 = 0;
    do
    {
      v3 = (cEsp *)((char *)v0->EspArray_C5E0 + v2);
      if ( (v3->m_Be_flg_14 & 1) != 0
        && v3->m_Eff_core_4.Core_flg_0 == (ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_EVENT_SET|ESP_CORE_FLAG_NO_SUSPEND) )
      {
        PushEsp((cEsp *)((char *)v0->EspArray_C5E0 + v2));
      }
      ++v1;
      v2 += 0x168;
    }
    while ( v1 < v0->nEsp_C5E8 );
  }
  EspgenDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_EVENT_SET|ESP_CORE_FLAG_NO_SUSPEND, 0, 0);
  EfmDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_EVENT_SET|ESP_CORE_FLAG_NO_SUSPEND, 0, 0);
}

//======================================================================
// EventAllEffDelete
// FO: 0x002161F0 | RVA: 0x00216DF0 | VA: 0x00616DF0 | address: VERIFIED
// 1.1.0 FO: 0x00216320 | RVA: 0x00216F20 | VA: 0x00616F20 | code: same
// called by: Event::ExeEndEvt
//======================================================================
void __cdecl EventAllEffDelete()
{
  cEspSystem *v0; // esi
  uint32_t v1; // ebx
  int v2; // edi
  cEsp *v3; // eax

  EventCutEffDelete();
  v0 = g_pEspSys;
  v1 = 0;
  if ( g_pEspSys->nEsp_C5E8 )
  {
    v2 = 0;
    do
    {
      v3 = (cEsp *)((char *)v0->EspArray_C5E0 + v2);
      if ( (v3->m_Be_flg_14 & 1) != 0
        && v3->m_Eff_core_4.Core_flg_0 == (ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND) )
      {
        PushEsp((cEsp *)((char *)v0->EspArray_C5E0 + v2));
      }
      ++v1;
      v2 += 0x168;
    }
    while ( v1 < v0->nEsp_C5E8 );
  }
  EspgenDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 0, 0);
  EfmDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 0, 0);
}

//======================================================================
// EstSetEm10WaterFall
// FO: 0x00216290 | RVA: 0x00216E90 | VA: 0x00616E90 | address: VERIFIED
// 1.1.0 FO: 0x002163C0 | RVA: 0x00216FC0 | VA: 0x00616FC0 | code: same
// called by: em10FallWaterCk, em10_R1_Dm_Blow, em10_R1_Dm_FS, em10_R1_Dm_Roof, em10_R1_Dm_Showtay, em10_R1_Jump, em10_R1_JumpDown, em10_R1_TakeAway
//======================================================================
void __cdecl EstSetEm10WaterFall(cModel *pMod)
{
  cEspSeqHead *EstAddr; // eax
  uint8_t v2; // [esp-18h] [ebp-18h]
  uint8_t v3; // [esp-14h] [ebp-14h]

  if ( EspGetEstAddr(1u, 0x32u, 1) )
  {
    EstAddr = (cEspSeqHead *)EspGetEstAddr(1u, 0x32u, 0);
    v3 = 0x32;
    v2 = 1;
  }
  else
  {
    EstAddr = (cEspSeqHead *)EspGetEstAddr(0x10u, 0x8Du, 0);
    v3 = 0x8D;
    v2 = 0x10;
  }
  EstSet(pMod, 0xFFFFFFFF, 0, 0, EstAddr, ESP_CORE_FLAG_NONE, 0, pMod, v2, v3, 0);
}

//======================================================================
// dynInit_flt_858770_plusPi_6FD610
// FO: 0x006FCA10 | RVA: 0x006FD610 | VA: 0x00AFD610 | address: VERIFIED
// 1.1.0 FO: 0x006FDD60 | RVA: 0x006FE960 | VA: 0x00AFE960 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_858770_plusPi_6FD610()
{
  flt_858770 = flt_803864 + 3.141592741012573;
}
// 803864: using guessed type float flt_803864;
// 858770: using guessed type float flt_858770;

