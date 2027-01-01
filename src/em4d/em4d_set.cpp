// em4d/em4d_set.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 5 | FO 0x00183370 .. 0x00184130

#include "bio4.h"

//======================================================================
// Em4dWeaponSet
// FO: 0x00183370 | RVA: 0x00183F70 | VA: 0x00583F70 | address: VERIFIED
// 1.1.0 FO: 0x00183450 | RVA: 0x00184050 | VA: 0x00584050 | code: same
// called by: Em4dSet
//======================================================================
_DWORD *__cdecl Em4dWeaponSet(_DWORD *a1)
{
  _DWORD *result; // eax
  int v2; // edx
  int v3; // edx
  int v4; // edx

  result = a1;
  a1[0x15E] = a1[0xE0] + *(_DWORD *)(a1[0xE0] + 0x950);
  a1[0x15F] = a1[0xE0] + *(_DWORD *)(a1[0xE0] + 0x954);
  a1[0x160] = 0;
  a1[0x161] = 0;
  a1[0x162] = 0;
  a1[0x163] = 0;
  a1[0x164] = 0;
  a1[0x165] = 0;
  a1[0x166] = 0;
  a1[0x167] = 0;
  a1[0x168] = 0;
  a1[0x169] = a1[0xE0] + *(_DWORD *)(a1[0xE0] + 0x97C);
  a1[0x16A] = a1[0xE0] + *(_DWORD *)(a1[0xE0] + 0x980);
  v2 = result[0xE0] + *(_DWORD *)(result[0xE0] + 0x984);
  a1[0x16C] = 0;
  a1[0x16B] = v2;
  a1[0x16D] = 0;
  a1[0x16E] = 0;
  a1[0x16F] = a1[0xE0] + *(_DWORD *)(a1[0xE0] + 0x994);
  a1[0x170] = a1[0xE0] + *(_DWORD *)(a1[0xE0] + 0x998);
  a1[0x171] = a1[0xE0] + *(_DWORD *)(a1[0xE0] + 0x99C);
  a1[0x172] = a1[0xE0] + *(_DWORD *)(a1[0xE0] + 0x9A0);
  a1[0x173] = a1[0xE0] + *(_DWORD *)(a1[0xE0] + 0x9A4);
  a1[0x174] = a1[0xE0] + *(_DWORD *)(a1[0xE0] + 0x9A8);
  a1[0x175] = a1[0xE0] + *(_DWORD *)(a1[0xE0] + 0x9AC);
  a1[0x176] = a1[0xE0] + *(_DWORD *)(a1[0xE0] + 0x9B0);
  a1[0x177] = a1[0xE0] + *(_DWORD *)(a1[0xE0] + 0x9B4);
  a1[0x178] = a1[0xE0] + *(_DWORD *)(a1[0xE0] + 0x410);
  v3 = result[0xE0] + *(_DWORD *)(result[0xE0] + 0x414);
  a1[0x17A] = 0;
  a1[0x179] = v3;
  a1[0x17B] = 0;
  a1[0x17C] = a1[0xE0] + *(_DWORD *)(a1[0xE0] + 0x9C0);
  v4 = result[0xE0] + *(_DWORD *)(result[0xE0] + 0x9C4);
  a1[0x17E] = 0;
  a1[0x17D] = v4;
  a1[0x17F] = 0;
  a1[0x180] = 0;
  a1[0x181] = 0;
  a1[0x182] = a1[0xE0] + *(_DWORD *)(a1[0xE0] + 0x758);
  a1[0x183] = a1[0xE0] + *(_DWORD *)(a1[0xE0] + 0x75C);
  return result;
}

//======================================================================
// Em4dSet
// FO: 0x00183650 | RVA: 0x00184250 | VA: 0x00584250 | address: VERIFIED
// 1.1.0 FO: 0x00183730 | RVA: 0x00184330 | VA: 0x00584330 | code: same
// address taken by: prologEm4dset
//======================================================================
_DWORD *__cdecl Em4dSet(_DWORD *a1)
{
  int v1; // edx
  int v2; // eax
  int v3; // eax
  int v4; // eax
  int v6; // [esp-4h] [ebp-Ch]

  switch ( *((_BYTE *)a1 + 0x101) )
  {
    case 1:
      a1[0x135] = a1[0xE0] + *(_DWORD *)(a1[0xE0] + 0x764);
      a1[0x136] = a1[0xE0] + *(_DWORD *)(a1[0xE0] + 0x760);
      a1[0x137] = a1[0xE0] + *(_DWORD *)(a1[0xE0] + 0x768);
      a1[0x13A] = a1[0xE0] + *(_DWORD *)(a1[0xE0] + 0x764);
      a1[0x138] = a1[0xE0] + *(_DWORD *)(a1[0xE0] + 0x76C);
      a1[0x139] = a1[0xE0] + *(_DWORD *)(a1[0xE0] + 0x76C);
      a1[0x13B] = a1[0xE0] + *(_DWORD *)(a1[0xE0] + 0x700);
      a1[0x13C] = a1[0xE0] + *(_DWORD *)(a1[0xE0] + 0x704);
      a1[0x13D] = a1[0xE0] + *(_DWORD *)(a1[0xE0] + 0x708);
      a1[0x13E] = a1[0xE0] + *(_DWORD *)(a1[0xE0] + 0x70C);
      a1[0x13F] = a1[0xE0] + *(_DWORD *)(a1[0xE0] + 0x710);
      a1[0x140] = a1[0xE0] + *(_DWORD *)(a1[0xE0] + 0x714);
      a1[0x141] = a1[0xE0] + *(_DWORD *)(a1[0xE0] + 0x718);
      a1[0x142] = a1[0xE0] + *(_DWORD *)(a1[0xE0] + 0x71C);
      a1[0x143] = a1[0xE0] + *(_DWORD *)(a1[0xE0] + 0x720);
      v1 = a1[0xE0] + *(_DWORD *)(a1[0xE0] + 0x720);
      v6 = 1;
      goto LABEL_7;
    case 3:
      a1[0x135] = a1[0xE0] + *(_DWORD *)(a1[0xE0] + 0x774);
      a1[0x136] = a1[0xE0] + *(_DWORD *)(a1[0xE0] + 0x770);
      a1[0x137] = a1[0xE0] + *(_DWORD *)(a1[0xE0] + 0x778);
      a1[0x138] = a1[0xE0] + *(_DWORD *)(a1[0xE0] + 0x77C);
      a1[0x139] = a1[0xE0] + *(_DWORD *)(a1[0xE0] + 0x77C);
      a1[0x13A] = a1[0xE0] + *(_DWORD *)(a1[0xE0] + 0x774);
      a1[0x13B] = a1[0xE0] + *(_DWORD *)(a1[0xE0] + 0x700);
      a1[0x13C] = a1[0xE0] + *(_DWORD *)(a1[0xE0] + 0x704);
      a1[0x13D] = a1[0xE0] + *(_DWORD *)(a1[0xE0] + 0x708);
      a1[0x13E] = a1[0xE0] + *(_DWORD *)(a1[0xE0] + 0x70C);
      a1[0x13F] = a1[0xE0] + *(_DWORD *)(a1[0xE0] + 0x710);
      a1[0x140] = a1[0xE0] + *(_DWORD *)(a1[0xE0] + 0x714);
      a1[0x141] = a1[0xE0] + *(_DWORD *)(a1[0xE0] + 0x718);
      a1[0x142] = a1[0xE0] + *(_DWORD *)(a1[0xE0] + 0x71C);
      a1[0x143] = a1[0xE0] + *(_DWORD *)(a1[0xE0] + 0x720);
      v1 = a1[0xE0] + *(_DWORD *)(a1[0xE0] + 0x720);
      v6 = 2;
      goto LABEL_7;
    case 0xB:
      v3 = a1[0xE0];
      *((_BYTE *)a1 + 0x101) = 0xB;
      a1[0x135] = v3 + *(_DWORD *)(v3 + 0x728);
      a1[0x136] = a1[0xE0] + *(_DWORD *)(a1[0xE0] + 0x724);
      a1[0x137] = a1[0xE0] + *(_DWORD *)(a1[0xE0] + 0x72C);
      a1[0x138] = a1[0xE0] + *(_DWORD *)(a1[0xE0] + 0x730);
      a1[0x139] = a1[0xE0] + *(_DWORD *)(a1[0xE0] + 0x730);
      a1[0x13A] = a1[0xE0] + *(_DWORD *)(a1[0xE0] + 0x728);
      a1[0x13B] = a1[0xE0] + *(_DWORD *)(a1[0xE0] + 0x700);
      a1[0x13C] = a1[0xE0] + *(_DWORD *)(a1[0xE0] + 0x704);
      a1[0x13D] = a1[0xE0] + *(_DWORD *)(a1[0xE0] + 0x708);
      a1[0x13E] = a1[0xE0] + *(_DWORD *)(a1[0xE0] + 0x70C);
      a1[0x13F] = a1[0xE0] + *(_DWORD *)(a1[0xE0] + 0x710);
      a1[0x140] = a1[0xE0] + *(_DWORD *)(a1[0xE0] + 0x714);
      a1[0x141] = a1[0xE0] + *(_DWORD *)(a1[0xE0] + 0x718);
      a1[0x142] = a1[0xE0] + *(_DWORD *)(a1[0xE0] + 0x71C);
      a1[0x143] = a1[0xE0] + *(_DWORD *)(a1[0xE0] + 0x720);
      a1[0x144] = a1[0xE0] + *(_DWORD *)(a1[0xE0] + 0x720);
      a1[0x145] = 0;
      a1[0x146] = 0;
      a1[0x147] = 0;
      a1[0x148] = 0;
      a1[0x149] = 0;
      a1[0x14A] = a1[0xE0] + *(_DWORD *)(a1[0xE0] + 0x744);
      a1[0x14B] = a1[0xE0] + *(_DWORD *)(a1[0xE0] + 0x748);
      a1[0x14C] = a1[0xE0] + *(_DWORD *)(a1[0xE0] + 0x74C);
      a1[0x14D] = a1[0xE0] + *(_DWORD *)(a1[0xE0] + 0x750);
      a1[0x14E] = a1[0xE0] + *(_DWORD *)(a1[0xE0] + 0x754);
      v6 = 1;
      goto LABEL_8;
    case 0xC:
      v2 = a1[0xE0];
      *((_BYTE *)a1 + 0x101) = 0xC;
      a1[0x135] = v2 + *(_DWORD *)(v2 + 0x738);
      a1[0x136] = a1[0xE0] + *(_DWORD *)(a1[0xE0] + 0x734);
      a1[0x137] = a1[0xE0] + *(_DWORD *)(a1[0xE0] + 0x73C);
      a1[0x138] = a1[0xE0] + *(_DWORD *)(a1[0xE0] + 0x740);
      a1[0x139] = a1[0xE0] + *(_DWORD *)(a1[0xE0] + 0x740);
      a1[0x13A] = a1[0xE0] + *(_DWORD *)(a1[0xE0] + 0x738);
      a1[0x13B] = a1[0xE0] + *(_DWORD *)(a1[0xE0] + 0x700);
      a1[0x13C] = a1[0xE0] + *(_DWORD *)(a1[0xE0] + 0x704);
      a1[0x13D] = a1[0xE0] + *(_DWORD *)(a1[0xE0] + 0x708);
      a1[0x13E] = a1[0xE0] + *(_DWORD *)(a1[0xE0] + 0x70C);
      a1[0x13F] = a1[0xE0] + *(_DWORD *)(a1[0xE0] + 0x710);
      a1[0x140] = a1[0xE0] + *(_DWORD *)(a1[0xE0] + 0x714);
      a1[0x141] = a1[0xE0] + *(_DWORD *)(a1[0xE0] + 0x718);
      a1[0x142] = a1[0xE0] + *(_DWORD *)(a1[0xE0] + 0x71C);
      a1[0x143] = a1[0xE0] + *(_DWORD *)(a1[0xE0] + 0x720);
      a1[0x144] = a1[0xE0] + *(_DWORD *)(a1[0xE0] + 0x720);
      a1[0x145] = 0;
      a1[0x146] = 0;
      a1[0x147] = 0;
      a1[0x148] = 0;
      a1[0x149] = 0;
      a1[0x14A] = 0;
      a1[0x14B] = 0;
      a1[0x14C] = a1[0xE0] + *(_DWORD *)(a1[0xE0] + 0x74C);
      a1[0x14D] = a1[0xE0] + *(_DWORD *)(a1[0xE0] + 0x750);
      a1[0x14E] = a1[0xE0] + *(_DWORD *)(a1[0xE0] + 0x754);
      v6 = 3;
      goto LABEL_8;
    default:
      v4 = a1[0xE0];
      *((_BYTE *)a1 + 0x101) = 0;
      a1[0x135] = v4 + *(_DWORD *)(v4 + 0x6F4);
      a1[0x136] = a1[0xE0] + *(_DWORD *)(a1[0xE0] + 0x6F0);
      a1[0x137] = a1[0xE0] + *(_DWORD *)(a1[0xE0] + 0x6F8);
      a1[0x138] = a1[0xE0] + *(_DWORD *)(a1[0xE0] + 0x6FC);
      a1[0x139] = a1[0xE0] + *(_DWORD *)(a1[0xE0] + 0x6FC);
      a1[0x13A] = a1[0xE0] + *(_DWORD *)(a1[0xE0] + 0x6F4);
      a1[0x13B] = a1[0xE0] + *(_DWORD *)(a1[0xE0] + 0x700);
      a1[0x13C] = a1[0xE0] + *(_DWORD *)(a1[0xE0] + 0x704);
      a1[0x13D] = a1[0xE0] + *(_DWORD *)(a1[0xE0] + 0x708);
      a1[0x13E] = a1[0xE0] + *(_DWORD *)(a1[0xE0] + 0x70C);
      a1[0x13F] = a1[0xE0] + *(_DWORD *)(a1[0xE0] + 0x710);
      a1[0x140] = a1[0xE0] + *(_DWORD *)(a1[0xE0] + 0x714);
      a1[0x141] = a1[0xE0] + *(_DWORD *)(a1[0xE0] + 0x718);
      a1[0x142] = a1[0xE0] + *(_DWORD *)(a1[0xE0] + 0x71C);
      a1[0x143] = a1[0xE0] + *(_DWORD *)(a1[0xE0] + 0x720);
      v1 = a1[0xE0] + *(_DWORD *)(a1[0xE0] + 0x720);
      v6 = 0;
LABEL_7:
      a1[0x144] = v1;
      a1[0x145] = 0;
      a1[0x146] = 0;
      a1[0x147] = 0;
      a1[0x148] = 0;
      a1[0x149] = 0;
      a1[0x14A] = 0;
      a1[0x14B] = 0;
      a1[0x14C] = 0;
      a1[0x14D] = 0;
      a1[0x14E] = 0;
LABEL_8:
      a1[0x14F] = 0;
      a1[0x150] = 0;
      a1[0x151] = 0;
      a1[0x152] = 0;
      a1[0x153] = 0;
      a1[0x154] = 0;
      a1[0x155] = 0;
      a1[0x156] = 0;
      a1[0x157] = 0;
      a1[0x158] = 0;
      a1[0x159] = 0;
      a1[0x15A] = 0;
      a1[0x15B] = 0;
      a1[0x15C] = 0;
      a1[0x15D] = 0;
      Em10SetSeTbl((cEm10 *)a1, v6);
      *((_BYTE *)a1 + 0x81C) = 0;
      return Em4dWeaponSet(a1);
  }
}

//======================================================================
// Em4dInit
// FO: 0x001840C0 | RVA: 0x00184CC0 | VA: 0x00584CC0 | address: VERIFIED
// 1.1.0 FO: 0x001841A0 | RVA: 0x00184DA0 | VA: 0x00584DA0 | code: same
// address taken by: prologEm4dset
//======================================================================
cEm *__cdecl Em4dInit(cEm *a1)
{
  cEm *result; // eax

  if ( a1 )
  {
    result = cEm::cEm(a1);
    a1->__vftable = &cEm10::`vftable';
  }
  return result;
}

//======================================================================
// prologEm4dset
// FO: 0x001840F0 | RVA: 0x00184CF0 | VA: 0x00584CF0 | address: VERIFIED
// 1.1.0 FO: 0x001841D0 | RVA: 0x00184DD0 | VA: 0x00584DD0 | code: same
// called by: nobody found
//======================================================================
void prologEm4dset()
{
  EmInitFunc = (void (__cdecl *)(cEm *))Em4dInit;
  EmSetFunc = (int (__cdecl *)(_DWORD))Em4dSet;
}
// 85017C: using guessed type int (__cdecl *EmSetFunc)(_DWORD);

//======================================================================
// em4e_damageCheck_184D30
// FO: 0x00184130 | RVA: 0x00184D30 | VA: 0x00584D30 | address: VERIFIED
// 1.1.0 FO: 0x00184210 | RVA: 0x00184E10 | VA: 0x00584E10 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: cEm4e::move
//======================================================================
void __usercall em4e_damageCheck_184D30(cEm4e *a1@<esi>)
{
  int WepDmVal; // ecx
  YARARE_INFO *m_pDamageYarare_18; // eax
  bool v3; // dl
  uint8_t m_Wep_6; // al
  uint8_t v5; // bl
  int type_101; // ecx
  int16_t hp_324; // cx
  uint32_t flag_3D0; // eax
  int v9; // eax
  uint32_t est_id; // [esp+0h] [ebp-8h]
  int v11; // [esp+4h] [ebp-4h]

  WepDmVal = 0;
  if ( a1->r_no_0_FC != 3 && a1->m_DmgInfo_328.m_Flag_4 )
  {
    m_pDamageYarare_18 = a1->m_DmgInfo_328.m_pDamageYarare_18;
    a1->m_DmgInfo_328.m_Flag_4 = 0;
    v3 = m_pDamageYarare_18->len_28 < 36000000.0;
    m_Wep_6 = a1->m_DmgInfo_328.m_Wep_6;
    a1->m_DmgInfo_328.m_Timer_5 = 1;
    if ( m_Wep_6 == 0x10 )
      a1->m_DmgInfo_328.m_Timer_5 = 0x11;
    if ( m_Wep_6 < 0x31u )
      WepDmVal = GetWepDmVal(a1, m_Wep_6, v3);
    v5 = a1->m_DmgInfo_328.m_Wep_6;
    if ( v5 == 0xF )
      WepDmVal /= 0xA;
    if ( v5 == 0xD )
      WepDmVal *= 0xA;
    LifeDownSet(a1, WepDmVal, 0);
    type_101 = a1->type_101;
    est_id = 0x35;
    v11 = 0x36;
    EmDmBloodSet2(a1, *(&est_id + type_101), 5u, 0, ESP_CORE_FLAG_NONE, 0);
    if ( a1->m_DmgInfo_328.m_Wep_6 == 0xF )
      RoomSeCall(0x1Du, &a1->pos_94, 0, 0, 0);
    hp_324 = a1->hp_324;
    if ( hp_324 > 0 )
    {
      v9 = a1->field_52C / 2;
      est_id = 0x35;
      v11 = 0x36;
      if ( hp_324 < v9 )
      {
        EstSet_0(a1, 0xFFFFFFFF, 0, 0, *(&est_id + a1->type_101), 6u, ESP_CORE_FLAG_NONE, 0, a1, 0);
        a1->field_52C = 0;
      }
    }
    else
    {
      flag_3D0 = a1->flag_3D0;
      if ( (flag_3D0 & 0x10) != 0 )
      {
        a1->flag_3D0 = flag_3D0 & 0xFFFFFFFE;
        *(_DWORD *)&a1->r_no_0_FC = 1;
      }
      else
      {
        EffectEspgenDelete(ESP_CORE_FLAG_NONE, 0, a1);
        *(_DWORD *)&a1->r_no_0_FC = 3;
        EmSetDie(a1);
      }
    }
  }
}

