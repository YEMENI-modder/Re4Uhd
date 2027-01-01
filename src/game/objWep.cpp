// game/objWep.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 27 | FO 0x0033BD50 .. 0x0033D830

#include "bio4.h"

// ---- Globals used only by this file ----
float laset_max_size_1060 = 3.0; // weak | EXE VA 0x00C17A70 (1.1.0: 0x00C1B288) VERIFIED
float laset_base_size_1061 = 0.80000001; // weak | EXE VA 0x00C17A74 (1.1.0: 0x00C1B28C) VERIFIED
float laset_max_dist_1059 = 8000.0; // weak | EXE VA 0x00C17A78 (1.1.0: 0x00C1B290) VERIFIED
float max_laser_dist_1081 = 8000.0; // weak | EXE VA 0x00C17A7C (1.1.0: 0x00C1B294) VERIFIED
Vec stru_879550; // idb | EXE VA 0x00C75EE4 (1.1.0: 0x00C79764) LIKELY
float flt_87955C; // weak | EXE VA 0x00C75CDC (1.1.0: 0x00C7955C) VERIFIED
float flt_879560; // weak | EXE VA 0x00C75CE0 (1.1.0: 0x00C79560) VERIFIED
float flt_879564; // weak | EXE VA 0x00C75CE4 (1.1.0: 0x00C79564) VERIFIED
float flt_879568; // weak | EXE VA 0x00C75CE8 (1.1.0: 0x00C79568) VERIFIED
float flt_87956C; // weak | EXE VA 0x00C75CEC (1.1.0: 0x00C7956C) VERIFIED
float flt_879570; // weak | EXE VA 0x00C75CF0 (1.1.0: 0x00C79570) VERIFIED
float flt_879574; // weak | EXE VA 0x00C75CF4 (1.1.0: 0x00C79574) VERIFIED
float flt_879578; // weak | EXE VA 0x00C75CF8 (1.1.0: 0x00C79578) VERIFIED
float flt_87957C; // weak | EXE VA 0x00C75CFC (1.1.0: 0x00C7957C) VERIFIED
float flt_879580; // weak | EXE VA 0x00C75D00 (1.1.0: 0x00C79580) VERIFIED
float flt_879584; // weak | EXE VA 0x00C75D04 (1.1.0: 0x00C79584) VERIFIED
float flt_879588; // weak | EXE VA 0x00C75D08 (1.1.0: 0x00C79588) VERIFIED
float flt_87958C; // weak | EXE VA 0x00C75D0C (1.1.0: 0x00C7958C) VERIFIED
float flt_879590; // weak | EXE VA 0x00C75D10 (1.1.0: 0x00C79590) VERIFIED
float flt_879594; // weak | EXE VA 0x00C75D14 (1.1.0: 0x00C79594) VERIFIED
float flt_879598; // weak | EXE VA 0x00C75D18 (1.1.0: 0x00C79598) VERIFIED
float flt_87959C; // weak | EXE VA 0x00C75D1C (1.1.0: 0x00C7959C) VERIFIED
float flt_8795A0; // weak | EXE VA 0x00C75D20 (1.1.0: 0x00C795A0) VERIFIED
float flt_8795A4; // weak | EXE VA 0x00C75D24 (1.1.0: 0x00C795A4) VERIFIED
float flt_8795A8; // weak | EXE VA 0x00C75D28 (1.1.0: 0x00C795A8) VERIFIED
float flt_8795AC; // weak | EXE VA 0x00C75D2C (1.1.0: 0x00C795AC) VERIFIED
float flt_8795B0; // weak | EXE VA 0x00C75D30 (1.1.0: 0x00C795B0) VERIFIED
float flt_8795B4; // weak | EXE VA 0x00C75D34 (1.1.0: 0x00C795B4) VERIFIED
float flt_8795B8; // weak | EXE VA 0x00C75D38 (1.1.0: 0x00C795B8) VERIFIED
float flt_8795BC; // weak | EXE VA 0x00C75D3C (1.1.0: 0x00C795BC) VERIFIED
float flt_8795C0; // weak | EXE VA 0x00C75D40 (1.1.0: 0x00C795C0) VERIFIED
float flt_8795C4; // weak | EXE VA 0x00C75D44 (1.1.0: 0x00C795C4) VERIFIED
float flt_8795C8; // weak | EXE VA 0x00C75D48 (1.1.0: 0x00C795C8) VERIFIED
float flt_8795CC; // weak | EXE VA 0x00C75D4C (1.1.0: 0x00C795CC) VERIFIED
float flt_8795D0; // weak | EXE VA 0x00C75D50 (1.1.0: 0x00C795D0) VERIFIED
float flt_8795D4; // weak | EXE VA 0x00C75D54 (1.1.0: 0x00C795D4) VERIFIED
float flt_8795D8; // weak | EXE VA 0x00C75D58 (1.1.0: 0x00C795D8) VERIFIED
float flt_8795DC; // weak | EXE VA 0x00C75D5C (1.1.0: 0x00C795DC) VERIFIED
float flt_8795E0; // weak | EXE VA 0x00C75D60 (1.1.0: 0x00C795E0) VERIFIED
float flt_8795E4; // weak | EXE VA 0x00C75D64 (1.1.0: 0x00C795E4) VERIFIED
float flt_8795E8; // weak | EXE VA 0x00C75D68 (1.1.0: 0x00C795E8) VERIFIED
float flt_8795EC; // weak | EXE VA 0x00C75D6C (1.1.0: 0x00C795EC) VERIFIED
float flt_8795F0; // weak | EXE VA 0x00C75D70 (1.1.0: 0x00C795F0) VERIFIED
float flt_8795F4; // weak | EXE VA 0x00C75D74 (1.1.0: 0x00C795F4) VERIFIED
float flt_8795F8; // weak | EXE VA 0x00C75D78 (1.1.0: 0x00C795F8) VERIFIED
float flt_8795FC; // weak | EXE VA 0x00C75D7C (1.1.0: 0x00C795FC) VERIFIED
float flt_879600; // weak | EXE VA 0x00C75D80 (1.1.0: 0x00C79600) VERIFIED
float flt_879604; // weak | EXE VA 0x00C75D84 (1.1.0: 0x00C79604) VERIFIED
float flt_879608; // weak | EXE VA 0x00C75D88 (1.1.0: 0x00C79608) VERIFIED
float flt_87960C; // weak | EXE VA 0x00C75D8C (1.1.0: 0x00C7960C) VERIFIED
float flt_879610; // weak | EXE VA 0x00C75D90 (1.1.0: 0x00C79610) VERIFIED
float flt_879614; // weak | EXE VA 0x00C75D94 (1.1.0: 0x00C79614) VERIFIED
float flt_879618; // weak | EXE VA 0x00C75D98 (1.1.0: 0x00C79618) VERIFIED
float flt_87961C; // weak | EXE VA 0x00C75D9C (1.1.0: 0x00C7961C) VERIFIED
float flt_879620; // weak | EXE VA 0x00C75DA0 (1.1.0: 0x00C79620) VERIFIED
float flt_879624; // weak | EXE VA 0x00C75DA4 (1.1.0: 0x00C79624) VERIFIED
float flt_879628; // weak | EXE VA 0x00C75DA8 (1.1.0: 0x00C79628) VERIFIED
float flt_87962C; // weak | EXE VA 0x00C75DAC (1.1.0: 0x00C7962C) VERIFIED
float flt_879630; // weak | EXE VA 0x00C75DB0 (1.1.0: 0x00C79630) VERIFIED
float flt_879634; // weak | EXE VA 0x00C75DB4 (1.1.0: 0x00C79634) VERIFIED
float flt_879638; // weak | EXE VA 0x00C75DB8 (1.1.0: 0x00C79638) VERIFIED
float flt_87963C; // weak | EXE VA 0x00C75DBC (1.1.0: 0x00C7963C) VERIFIED
float flt_879640; // weak | EXE VA 0x00C75DC0 (1.1.0: 0x00C79640) VERIFIED
float flt_879644; // weak | EXE VA 0x00C75DC4 (1.1.0: 0x00C79644) VERIFIED
float flt_879648; // weak | EXE VA 0x00C75DC8 (1.1.0: 0x00C79648) VERIFIED
float flt_87964C; // weak | EXE VA 0x00C75DCC (1.1.0: 0x00C7964C) VERIFIED
float flt_879650; // weak | EXE VA 0x00C75DD0 (1.1.0: 0x00C79650) VERIFIED
float flt_879654; // weak | EXE VA 0x00C75DD4 (1.1.0: 0x00C79654) VERIFIED
float flt_879658; // weak | EXE VA 0x00C75DD8 (1.1.0: 0x00C79658) VERIFIED
float flt_87965C; // weak | EXE VA 0x00C75DDC (1.1.0: 0x00C7965C) VERIFIED
float flt_879660; // weak | EXE VA 0x00C75DE0 (1.1.0: 0x00C79660) VERIFIED
float flt_879664; // weak | EXE VA 0x00C75DE4 (1.1.0: 0x00C79664) VERIFIED
float flt_879668; // weak | EXE VA 0x00C75DE8 (1.1.0: 0x00C79668) VERIFIED
float flt_87966C; // weak | EXE VA 0x00C75DEC (1.1.0: 0x00C7966C) VERIFIED
float flt_879670; // weak | EXE VA 0x00C75DF0 (1.1.0: 0x00C79670) VERIFIED
float flt_879674; // weak | EXE VA 0x00C75DF4 (1.1.0: 0x00C79674) VERIFIED
float flt_879678; // weak | EXE VA 0x00C75DF8 (1.1.0: 0x00C79678) VERIFIED
float flt_87967C; // weak | EXE VA 0x00C75DFC (1.1.0: 0x00C7967C) VERIFIED
float flt_879680; // weak | EXE VA 0x00C75E00 (1.1.0: 0x00C79680) VERIFIED
float flt_879684; // weak | EXE VA 0x00C75E04 (1.1.0: 0x00C79684) VERIFIED
float flt_879688; // weak | EXE VA 0x00C75E08 (1.1.0: 0x00C79688) VERIFIED
float flt_87968C; // weak | EXE VA 0x00C75E0C (1.1.0: 0x00C7968C) VERIFIED
float flt_879690; // weak | EXE VA 0x00C75E10 (1.1.0: 0x00C79690) VERIFIED
float flt_879694; // weak | EXE VA 0x00C75E14 (1.1.0: 0x00C79694) VERIFIED
float flt_879698; // weak | EXE VA 0x00C75E18 (1.1.0: 0x00C79698) VERIFIED
float flt_87969C; // weak | EXE VA 0x00C75E1C (1.1.0: 0x00C7969C) VERIFIED
float flt_8796A0; // weak | EXE VA 0x00C75E20 (1.1.0: 0x00C796A0) VERIFIED
float flt_8796A4; // weak | EXE VA 0x00C75E24 (1.1.0: 0x00C796A4) VERIFIED
float flt_8796A8; // weak | EXE VA 0x00C75E28 (1.1.0: 0x00C796A8) VERIFIED
float flt_8796AC; // weak | EXE VA 0x00C75E2C (1.1.0: 0x00C796AC) VERIFIED
float flt_8796B0; // weak | EXE VA 0x00C75E30 (1.1.0: 0x00C796B0) VERIFIED
float flt_8796B4; // weak | EXE VA 0x00C75E34 (1.1.0: 0x00C796B4) VERIFIED
float flt_8796B8; // weak | EXE VA 0x00C75E38 (1.1.0: 0x00C796B8) VERIFIED
float flt_8796BC; // weak | EXE VA 0x00C75E3C (1.1.0: 0x00C796BC) VERIFIED
float flt_8796C0; // weak | EXE VA 0x00C75E40 (1.1.0: 0x00C796C0) VERIFIED
float flt_8796C4; // weak | EXE VA 0x00C75E44 (1.1.0: 0x00C796C4) VERIFIED
float flt_8796C8; // weak | EXE VA 0x00C75E48 (1.1.0: 0x00C796C8) VERIFIED
float flt_8796CC; // weak | EXE VA 0x00C75E4C (1.1.0: 0x00C796CC) VERIFIED
float flt_8796D0; // weak | EXE VA 0x00C75E50 (1.1.0: 0x00C796D0) VERIFIED
float flt_8796D4; // weak | EXE VA 0x00C75E54 (1.1.0: 0x00C796D4) VERIFIED
float flt_8796D8; // weak | EXE VA 0x00C75E58 (1.1.0: 0x00C796D8) VERIFIED
float flt_8796DC; // weak | EXE VA 0x00C75E5C (1.1.0: 0x00C796DC) VERIFIED
float flt_8796E0; // weak | EXE VA 0x00C75E60 (1.1.0: 0x00C796E0) VERIFIED
float flt_8796E4; // weak | EXE VA 0x00C75E64 (1.1.0: 0x00C796E4) VERIFIED
float flt_8796E8; // weak | EXE VA 0x00C75E68 (1.1.0: 0x00C796E8) VERIFIED
float flt_8796EC; // weak | EXE VA 0x00C75E6C (1.1.0: 0x00C796EC) VERIFIED
float flt_8796F0; // weak | EXE VA 0x00C75E70 (1.1.0: 0x00C796F0) VERIFIED
float flt_8796F4; // weak | EXE VA 0x00C75E74 (1.1.0: 0x00C796F4) VERIFIED
float flt_8796F8; // weak | EXE VA 0x00C75E78 (1.1.0: 0x00C796F8) VERIFIED
float flt_8796FC; // weak | EXE VA 0x00C75E7C (1.1.0: 0x00C796FC) VERIFIED
float flt_879700; // weak | EXE VA 0x00C75E80 (1.1.0: 0x00C79700) VERIFIED
float flt_879704; // weak | EXE VA 0x00C75E84 (1.1.0: 0x00C79704) VERIFIED
float flt_879708; // weak | EXE VA 0x00C75E88 (1.1.0: 0x00C79708) VERIFIED
float flt_87970C; // weak | EXE VA 0x00C75E8C (1.1.0: 0x00C7970C) VERIFIED
float flt_879710; // weak | EXE VA 0x00C75E90 (1.1.0: 0x00C79710) VERIFIED
float flt_879714; // weak | EXE VA 0x00C75E94 (1.1.0: 0x00C79714) VERIFIED
float flt_879718; // weak | EXE VA 0x00C75E98 (1.1.0: 0x00C79718) VERIFIED
float flt_87971C; // weak | EXE VA 0x00C75E9C (1.1.0: 0x00C7971C) VERIFIED
float flt_879720; // weak | EXE VA 0x00C75EA0 (1.1.0: 0x00C79720) VERIFIED
float flt_879724; // weak | EXE VA 0x00C75EA4 (1.1.0: 0x00C79724) VERIFIED
float flt_879728; // weak | EXE VA 0x00C75EA8 (1.1.0: 0x00C79728) VERIFIED
float flt_87972C; // weak | EXE VA 0x00C75EAC (1.1.0: 0x00C7972C) VERIFIED
float flt_879730; // weak | EXE VA 0x00C75EB0 (1.1.0: 0x00C79730) VERIFIED
float flt_879734; // weak | EXE VA 0x00C75EB4 (1.1.0: 0x00C79734) VERIFIED
float flt_879738; // weak | EXE VA 0x00C75EB8 (1.1.0: 0x00C79738) VERIFIED
float flt_87973C; // weak | EXE VA 0x00C75EBC (1.1.0: 0x00C7973C) VERIFIED
float flt_879740; // weak | EXE VA 0x00C75EC0 (1.1.0: 0x00C79740) VERIFIED
float flt_879744; // weak | EXE VA 0x00C75EC4 (1.1.0: 0x00C79744) VERIFIED
float flt_879748; // weak | EXE VA 0x00C75EC8 (1.1.0: 0x00C79748) VERIFIED
float flt_87974C; // weak | EXE VA 0x00C75ECC (1.1.0: 0x00C7974C) VERIFIED
float flt_879750; // weak | EXE VA 0x00C75ED0 (1.1.0: 0x00C79750) VERIFIED
float flt_879754; // weak | EXE VA 0x00C75ED4 (1.1.0: 0x00C79754) VERIFIED
float flt_879758; // weak | EXE VA 0x00C75ED8 (1.1.0: 0x00C79758) VERIFIED
float flt_87975C; // weak | EXE VA 0x00C75EDC (1.1.0: 0x00C7975C) VERIFIED
float flt_879760; // weak | EXE VA 0x00C75EE0 (1.1.0: 0x00C79760) VERIFIED
float flt_879764; // weak | EXE VA 0x00C75EE4 (1.1.0: 0x00C79764) VERIFIED
float flt_879768; // weak | EXE VA 0x00C75EE8 (1.1.0: 0x00C79768) VERIFIED
float flt_87976C; // weak | EXE VA 0x00C75EEC (1.1.0: 0x00C7976C) VERIFIED
float flt_879770; // weak | EXE VA 0x00C75EF0 (1.1.0: 0x00C79770) VERIFIED
float flt_879774; // weak | EXE VA 0x00C75EF4 (1.1.0: 0x00C79774) VERIFIED
float flt_879778; // weak | EXE VA 0x00C75EF8 (1.1.0: 0x00C79778) VERIFIED
float flt_87977C; // weak | EXE VA 0x00C75EFC (1.1.0: 0x00C7977C) VERIFIED
float flt_879780; // weak | EXE VA 0x00C75F00 (1.1.0: 0x00C79780) VERIFIED
float flt_879784; // weak | EXE VA 0x00C75F04 (1.1.0: 0x00C79784) VERIFIED
float flt_879788; // weak | EXE VA 0x00C75F08 (1.1.0: 0x00C79788) VERIFIED
float flt_87978C; // weak | EXE VA 0x00C75F0C (1.1.0: 0x00C7978C) VERIFIED
float flt_879790; // weak | EXE VA 0x00C75F10 (1.1.0: 0x00C79790) VERIFIED
float flt_879794; // weak | EXE VA 0x00C75F14 (1.1.0: 0x00C79794) VERIFIED
float flt_879798; // weak | EXE VA 0x00C75F18 (1.1.0: 0x00C79798) VERIFIED
int dword_879814; // weak | EXE VA 0x00C75F94 (1.1.0: 0x00C79814) VERIFIED
Vec lpos_1053; // idb | EXE VA 0x00C75F98 (1.1.0: 0x00C79818) LIKELY
Vec lcross_1054; // idb | EXE VA 0x00C75FA8 (1.1.0: 0x00C79828) LIKELY
char donfire_1055; // weak | EXE VA 0x00C75FB6 (1.1.0: 0x00C79836) VERIFIED

//======================================================================
// cObjWep::parentSet
// FO: 0x0033BD50 | RVA: 0x0033C950 | VA: 0x0073C950 | address: VERIFIED
// 1.1.0 FO: 0x0033CC40 | RVA: 0x0033D840 | VA: 0x0073D840 | code: same
// called by: OpeSetOpenTerm, SceAdaHookShot, Wep41_equipWeapon, Wep42_equipWeapon, Wep45_equipWeapon, cObjAdaAllow::init, cObjAllow::init, wep19_equipWeapon (+1 more)
//======================================================================
void __thiscall cObjWep::parentSet(cObjWep *this, cModel *pMod, uint32_t parts_no, Vec *pOffset, Vec *pAng)
{
  this->m_pParent_34C = pMod;
  this->childParts_F4->cObj::cModel::pParent_6C = cModel::getPartsPtr(pMod, parts_no);
  this->childParts_F4->pos_94 = *pOffset;
  this->childParts_F4->ang_A0 = *pAng;
}

//======================================================================
// cObjWep::parentRelease
// FO: 0x0033BDE0 | RVA: 0x0033C9E0 | VA: 0x0073C9E0 | address: VERIFIED
// 1.1.0 FO: 0x0033CCD0 | RVA: 0x0033D8D0 | VA: 0x0073D8D0 | code: same
// called by: cObjLauncher::drop
//======================================================================
void __thiscall cObjWep::parentRelease(cObjWep *this)
{
  cParts *childParts_F4; // edx
  cCoord *pParent_6C; // eax
  float z; // eax

  childParts_F4 = this->childParts_F4;
  pParent_6C = childParts_F4->pParent_6C;
  this->pos_94.x = pParent_6C->world_70.x;
  this->pos_94.y = pParent_6C->world_70.y;
  z = pParent_6C->world_70.z;
  this->ang_A0.x = 0.0;
  this->pos_94.z = z;
  this->ang_A0.y = 0.0;
  this->ang_A0.z = 0.0;
  childParts_F4->pParent_6C = this;
  this->childParts_F4->pos_94.x = 0.0;
  this->childParts_F4->pos_94.y = 0.0;
  this->childParts_F4->pos_94.z = 0.0;
  this->childParts_F4->ang_A0.x = 0.0;
  this->childParts_F4->ang_A0.y = 0.0;
  this->childParts_F4->ang_A0.z = 0.0;
  this->m_pParent_34C = 0;
}

//======================================================================
// cObjWep::resetMotion
// FO: 0x0033BEA0 | RVA: 0x0033CAA0 | VA: 0x0073CAA0 | address: VERIFIED
// 1.1.0 FO: 0x0033CD90 | RVA: 0x0033D990 | VA: 0x0073D990 | code: same
// called by: cObjAdaBow::interrupt, cObjAdaBow::moveDown, cObjBow::init, cObjBow::interrupt, cObjBow::moveDown, cObjCivilian::init, cObjFn57::init, cObjGovernmentWep06::init (+34 more)
//======================================================================
void __thiscall cObjWep::resetMotion(cObjWep *this)
{
  uint16_t *motionData_330; // eax
  uint32_t m_StopSeId_358; // eax

  if ( !cItemMgr::bulletNum(&ItemMgr) && (motionData_330 = this->motionData_330) != 0
    || (motionData_330 = this->motionDataBackup_32C) != 0 )
  {
    cModel::motionSet(this, motionData_330, 0, 0, (MOTION_FLAGS_mb)1u, 0);
    cModel::motionMove(this);
  }
  m_StopSeId_358 = this->m_StopSeId_358;
  if ( m_StopSeId_358 )
    SndStop(m_StopSeId_358, 0);
  *(_WORD *)&this->r_no_0_352 = 0;
  this->Motion_1D8.Seq_speed_C0 = 1.0;
}

//======================================================================
// cObjWep::trigger
// FO: 0x0033BF20 | RVA: 0x0033CB20 | VA: 0x0073CB20 | address: VERIFIED
// 1.1.0 FO: 0x0033CE10 | RVA: 0x0033DA10 | VA: 0x0073DA10 | code: same
// called by: wep02_r3_fire00, wep07_r3_fire00, wep09_r3_fire00, wep11_r3_fire00, wep13_r3_fire00, wep14_r3_fire00, wep17_r3_fire00, wep28_r3_fire00 (+2 more)
//======================================================================
bool __thiscall cObjWep::trigger(cObjWep *this)
{
  return cItemMgr::trigger(&ItemMgr);
}

//======================================================================
// cObjWep::bulletNum
// FO: 0x0033BF30 | RVA: 0x0033CB30 | VA: 0x0073CB30 | address: VERIFIED
// 1.1.0 FO: 0x0033CE20 | RVA: 0x0033DA20 | VA: 0x0073DA20 | code: same
// called by: cObjAdaBow::interrupt, cObjHandGreWep19::setHand, cObjHandGreWep30::setHand, cObjHandGreWep41::setHand, cObjHandGreWep42::setHand, cObjHandGreWep45::setHand, cObjLauncher::init, wep02_r2_set (+14 more)
//======================================================================
bool __thiscall cObjWep::bulletNum(cObjWep *this)
{
  return cItemMgr::bulletNumCurrent(&ItemMgr) != 0;
}

//======================================================================
// cObjWep::reloadable
// FO: 0x0033BF50 | RVA: 0x0033CB50 | VA: 0x0073CB50 | address: VERIFIED
// 1.1.0 FO: 0x0033CE40 | RVA: 0x0033DA40 | VA: 0x0073DA40 | code: same
// called by: cObjTompson::setMotion
//======================================================================
bool __thiscall cObjWep::reloadable(cObjWep *this)
{
  return cItemMgr::reloadable(&ItemMgr);
}

//======================================================================
// drawPoint
// FO: 0x0033BF60 | RVA: 0x0033CB60 | VA: 0x0073CB60 | address: VERIFIED
// 1.1.0 FO: 0x0033CE50 | RVA: 0x0033DA50 | VA: 0x0073DA50 | code: same
// called by: cObjWep::drawLaserSight
//======================================================================
void __usercall drawPoint(Vec *lcross@<esi>)
{
  double v1; // st7
  cEsp *ppEsp; // [esp+0h] [ebp-18h] BYREF
  float v3; // [esp+4h] [ebp-14h]
  Vec v; // [esp+8h] [ebp-10h] BYREF

  if ( EspEstSetSelect(0, 80u, 0, &ppEsp, 1) )
  {
    PSVECSubtract(&pG->Camera_74.CamPoint_A4.Campos_0, lcross, &v);
    v3 = PSVECMag(&v);
    if ( (pG->Flags_STATUS_3_5028[0] & STA_BIG_MARKER) != 0
      || HIBYTE(pG->curRoomId_4FAC) == 2 && (LOBYTE(pG->curRoomId_4FAC) == 0x2C || LOBYTE(pG->curRoomId_4FAC) == 0x28) )
    {
      v3 = v3 * 0.0003333333297632635;
      v3 = v3 + 1.0;
      if ( v3 > 6.0 )
        v3 = 6.0;
    }
    else
    {
      v3 = 1.0 / laset_max_dist_1059 * v3;
      v3 = v3 + laset_base_size_1061;
      if ( laset_max_size_1060 < (double)v3 )
        v3 = laset_max_size_1060;
    }
    ppEsp->m_Pos_34 = *lcross;
    v1 = v3;
    ppEsp->m_Size_base_x_74 = ppEsp->m_Size_base_x_74 * v3;
    ppEsp->m_Size_base_y_78 = v1 * ppEsp->m_Size_base_y_78;
    if ( (pG->Flags_STATUS_1_5020[0] & STA_LASERSITE_NOADD) != 0 )
    {
      ppEsp->gxBlendMode_mb_AC[0] = 1;
      ppEsp->gxBlendMode_mb_AC[1] = 4;
      ppEsp->gxBlendMode_mb_AC[2] = 5;
      ppEsp->gxBlendMode_mb_AC[3] = 0;
    }
    if ( g_D3D_LaserAlpha != 0xFFFFFFFF )
    {
      ppEsp->m_Col_r_8C = g_D3D_LaserR;
      ppEsp->m_Col_g_90 = g_D3D_LaserG;
      ppEsp->m_Col_b_94 = g_D3D_LaserB;
      ppEsp->m_Col_a_98 = (float)g_D3D_LaserAlpha;
    }
  }
}
// 806F48: using guessed type int g_D3D_LaserAlpha;
// 81B288: using guessed type float laset_max_size_1060;
// 81B28C: using guessed type float laset_base_size_1061;
// 81B290: using guessed type float laset_max_dist_1059;
// 863A6C: using guessed type float g_D3D_LaserR;
// 863A70: using guessed type float g_D3D_LaserG;
// 863A74: using guessed type float g_D3D_LaserB;

//======================================================================
// cObjWep::getMarkerPos
// FO: 0x0033C170 | RVA: 0x0033CD70 | VA: 0x0073CD70 | address: VERIFIED
// 1.1.0 FO: 0x0033D060 | RVA: 0x0033DC60 | VA: 0x0073DC60 | code: same
// called by: cObjLauncher::ckBoss, cObjWep::drawLaserSight
//======================================================================
void __thiscall cObjWep::getMarkerPos(cObjWep *this, Vec *lpos, Vec *lcross)
{
  uint8_t weapon_no_4FC0; // dl
  BOOL v4; // eax
  float *v5; // edi
  double v6; // st7
  float y; // eax
  float z; // ecx
  float x; // edx
  float v10; // eax
  float v11; // ecx
  float v12; // [esp+18h] [ebp-38h]
  float v13; // [esp+18h] [ebp-38h]
  float scale; // [esp+18h] [ebp-38h]
  Vec a; // [esp+1Ch] [ebp-34h] BYREF
  Vec Target_C; // [esp+28h] [ebp-28h] BYREF
  Vec Campos_0; // [esp+34h] [ebp-1Ch] BYREF
  Vec src; // [esp+40h] [ebp-10h] BYREF

  if ( (dword_879814 & 1) == 0 )
  {
    dword_879814 |= 1u;
    v12 = 500.0 + 0.0;
    stru_879550.x = v12;
    stru_879550.y = 0.0;
    stru_879550.z = 0.0;
    flt_87955C = 262.0;
    flt_879560 = -24.0;
    flt_879564 = 32.0;
    flt_879568 = 228.0;
    flt_87956C = -24.0;
    flt_879570 = 29.0;
    flt_879574 = 156.0;
    flt_879578 = -6.0;
    flt_87957C = 90.0;
    flt_879580 = 231.0;
    flt_879584 = -24.0;
    flt_879588 = 30.5;
    flt_87958C = 378.5;
    flt_879590 = -1.7;
    flt_879594 = 61.700001;
    flt_879598 = 192.0;
    flt_87959C = -24.0;
    flt_8795A0 = 134.0;
    flt_8795A4 = -116.0;
    flt_8795A8 = -21.0;
    flt_8795AC = 32.0;
    flt_8795B0 = -129.0;
    flt_8795B4 = -23.0;
    flt_8795B8 = 62.0;
    flt_8795BC = 228.0;
    flt_8795C8 = 228.0;
    flt_8795C0 = -24.0;
    flt_8795CC = -24.0;
    flt_8795C4 = 29.0;
    flt_8795D0 = 29.0;
    flt_8795D4 = 206.0;
    flt_8795D8 = -24.0;
    flt_8795DC = 33.400002;
    flt_8795E0 = 4.0;
    flt_8795E4 = -24.0;
    flt_8795E8 = 85.0;
    flt_8795EC = 265.70001;
    flt_8795F0 = 130.0;
    flt_8795F4 = 73.300003;
    flt_8795F8 = -97.0;
    flt_8795FC = 7.0;
    flt_879600 = -18.0;
    flt_879604 = 87.700012;
    flt_879608 = -23.1;
    flt_87960C = 72.599998;
    flt_879610 = v12;
    flt_879614 = 0.0;
    flt_879618 = 0.0;
    flt_87961C = 225.60001;
    flt_879620 = -24.0;
    flt_879624 = 40.099998;
    flt_879628 = v12;
    flt_879634 = v12;
    flt_879640 = v12;
    flt_87964C = v12;
    flt_879658 = v12;
    flt_879664 = v12;
    flt_879670 = v12;
    flt_87967C = v12;
    flt_879688 = v12;
    flt_879694 = v12;
    flt_87962C = 0.0;
    flt_879630 = 0.0;
    flt_879638 = 0.0;
    flt_87963C = 0.0;
    flt_879644 = 0.0;
    flt_879648 = 0.0;
    flt_879650 = 0.0;
    flt_879654 = 0.0;
    flt_87965C = 0.0;
    flt_879660 = 0.0;
    flt_879668 = 0.0;
    flt_87966C = 0.0;
    flt_879674 = 0.0;
    flt_879678 = 0.0;
    flt_879680 = 0.0;
    flt_879684 = 0.0;
    flt_87968C = 0.0;
    flt_879690 = 0.0;
    flt_879698 = 0.0;
    flt_87969C = 0.0;
    flt_8796A0 = -400.0;
    flt_8796A4 = -6.1999998;
    flt_8796A8 = 163.7;
    flt_8796AC = v12;
    flt_8796B8 = v12;
    flt_8796C4 = v12;
    flt_8796D0 = v12;
    flt_8796B0 = 0.0;
    flt_8796B4 = 0.0;
    flt_8796BC = 0.0;
    flt_8796C0 = 0.0;
    flt_8796C8 = 0.0;
    flt_8796CC = 0.0;
    flt_8796D4 = 0.0;
    flt_8796D8 = 0.0;
    flt_8796DC = -300.0;
    flt_8796E0 = -21.0;
    flt_8796E4 = 33.0;
    flt_8796E8 = v12;
    flt_8796F4 = v12;
    flt_879700 = v12;
    flt_87970C = v12;
    flt_879718 = v12;
    flt_879724 = v12;
    flt_879730 = v12;
    flt_87973C = v12;
    flt_879748 = v12;
    flt_879754 = v12;
    flt_879760 = v12;
    flt_87976C = v12;
    flt_8796EC = 0.0;
    flt_8796F0 = 0.0;
    flt_8796F8 = 0.0;
    flt_8796FC = 0.0;
    flt_879704 = 0.0;
    flt_879708 = 0.0;
    flt_879710 = 0.0;
    flt_879714 = 0.0;
    flt_87971C = 0.0;
    flt_879720 = 0.0;
    flt_879728 = 0.0;
    flt_87972C = 0.0;
    flt_879734 = 0.0;
    flt_879738 = 0.0;
    flt_879740 = 0.0;
    flt_879744 = 0.0;
    flt_87974C = 0.0;
    flt_879750 = 0.0;
    flt_879758 = 0.0;
    flt_87975C = 0.0;
    flt_879764 = 0.0;
    flt_879768 = 0.0;
    flt_879770 = 0.0;
    flt_879774 = 0.0;
    flt_879778 = -57.299988;
    flt_87977C = 0.0;
    flt_879780 = 46.799999;
    flt_879784 = v12;
    flt_879788 = 0.0;
    flt_87978C = 0.0;
    flt_879790 = -12.0;
    flt_879794 = 28.0;
    flt_879798 = 134.0;
  }
  weapon_no_4FC0 = pG->weapon_no_4FC0;
  switch ( weapon_no_4FC0 )
  {
    case 9u:
    case 0xAu:
    case 0xDu:
      goto LABEL_5;
    case 0xEu:
      if ( pG->weapon_type_4FC1 != 1 )
        goto LABEL_6;
LABEL_5:
      CameraControl::getTrajectory(&CamCtrl, lpos, lcross);
      break;
    default:
LABEL_6:
      v4 = weapon_no_4FC0 == 0xE || weapon_no_4FC0 == 0x2E;
      v5 = cModel::getPartsPtr(this, v4)->mat_C[0];
      PSMTXMultVec((const float (*)[4])v5, &stru_879550 + pG->weapon_no_4FC0, lpos);
      if ( pG->weapon_no_4FC0 == 0x1C )
        v6 = 50000.0;
      else
        v6 = -50000.0;
      v13 = v6;
      a.x = v13;
      a.y = 0.0;
      a.z = 0.0;
      PSMTXMultVecSR((const float (*)[4])v5, &a, &a);
      PSVECAdd(&a, lpos, lcross);
      if ( WPadMode == 1 )
      {
        Campos_0 = pG->Camera_74.CamPoint_A4.Campos_0;
        Target_C = pG->Camera_74.CamPoint_A4.Target_C;
        scale = PSVECDistance(lpos, lcross);
        CamPos2ScrnVec(WPadAimScreenX, WPadAimScreenY, &src);
        if ( 0.0 == src.x && 0.0 == src.y && 0.0 == src.z )
        {
          src.z = 0.0;
          src.y = 0.0;
          src.x = 0.0;
        }
        else
        {
          PSVECNormalize(&src, &src);
        }
        PSVECScale(&src, &src, scale);
        PSVECAdd(&Campos_0, &src, &Target_C);
        y = Campos_0.y;
        z = Campos_0.z;
        lpos->x = Campos_0.x;
        x = Target_C.x;
        lpos->y = y;
        v10 = Target_C.y;
        lpos->z = z;
        v11 = Target_C.z;
        lcross->x = x;
        lcross->y = v10;
        lcross->z = v11;
      }
      break;
  }
}
// 82CAC0: using guessed type float WPadAimScreenX;
// 82CAC4: using guessed type float WPadAimScreenY;
// 87955C: using guessed type float flt_87955C;
// 879560: using guessed type float flt_879560;
// 879564: using guessed type float flt_879564;
// 879568: using guessed type float flt_879568;
// 87956C: using guessed type float flt_87956C;
// 879570: using guessed type float flt_879570;
// 879574: using guessed type float flt_879574;
// 879578: using guessed type float flt_879578;
// 87957C: using guessed type float flt_87957C;
// 879580: using guessed type float flt_879580;
// 879584: using guessed type float flt_879584;
// 879588: using guessed type float flt_879588;
// 87958C: using guessed type float flt_87958C;
// 879590: using guessed type float flt_879590;
// 879594: using guessed type float flt_879594;
// 879598: using guessed type float flt_879598;
// 87959C: using guessed type float flt_87959C;
// 8795A0: using guessed type float flt_8795A0;
// 8795A4: using guessed type float flt_8795A4;
// 8795A8: using guessed type float flt_8795A8;
// 8795AC: using guessed type float flt_8795AC;
// 8795B0: using guessed type float flt_8795B0;
// 8795B4: using guessed type float flt_8795B4;
// 8795B8: using guessed type float flt_8795B8;
// 8795BC: using guessed type float flt_8795BC;
// 8795C0: using guessed type float flt_8795C0;
// 8795C4: using guessed type float flt_8795C4;
// 8795C8: using guessed type float flt_8795C8;
// 8795CC: using guessed type float flt_8795CC;
// 8795D0: using guessed type float flt_8795D0;
// 8795D4: using guessed type float flt_8795D4;
// 8795D8: using guessed type float flt_8795D8;
// 8795DC: using guessed type float flt_8795DC;
// 8795E0: using guessed type float flt_8795E0;
// 8795E4: using guessed type float flt_8795E4;
// 8795E8: using guessed type float flt_8795E8;
// 8795EC: using guessed type float flt_8795EC;
// 8795F0: using guessed type float flt_8795F0;
// 8795F4: using guessed type float flt_8795F4;
// 8795F8: using guessed type float flt_8795F8;
// 8795FC: using guessed type float flt_8795FC;
// 879600: using guessed type float flt_879600;
// 879604: using guessed type float flt_879604;
// 879608: using guessed type float flt_879608;
// 87960C: using guessed type float flt_87960C;
// 879610: using guessed type float flt_879610;
// 879614: using guessed type float flt_879614;
// 879618: using guessed type float flt_879618;
// 87961C: using guessed type float flt_87961C;
// 879620: using guessed type float flt_879620;
// 879624: using guessed type float flt_879624;
// 879628: using guessed type float flt_879628;
// 87962C: using guessed type float flt_87962C;
// 879630: using guessed type float flt_879630;
// 879634: using guessed type float flt_879634;
// 879638: using guessed type float flt_879638;
// 87963C: using guessed type float flt_87963C;
// 879640: using guessed type float flt_879640;
// 879644: using guessed type float flt_879644;
// 879648: using guessed type float flt_879648;
// 87964C: using guessed type float flt_87964C;
// 879650: using guessed type float flt_879650;
// 879654: using guessed type float flt_879654;
// 879658: using guessed type float flt_879658;
// 87965C: using guessed type float flt_87965C;
// 879660: using guessed type float flt_879660;
// 879664: using guessed type float flt_879664;
// 879668: using guessed type float flt_879668;
// 87966C: using guessed type float flt_87966C;
// 879670: using guessed type float flt_879670;
// 879674: using guessed type float flt_879674;
// 879678: using guessed type float flt_879678;
// 87967C: using guessed type float flt_87967C;
// 879680: using guessed type float flt_879680;
// 879684: using guessed type float flt_879684;
// 879688: using guessed type float flt_879688;
// 87968C: using guessed type float flt_87968C;
// 879690: using guessed type float flt_879690;
// 879694: using guessed type float flt_879694;
// 879698: using guessed type float flt_879698;
// 87969C: using guessed type float flt_87969C;
// 8796A0: using guessed type float flt_8796A0;
// 8796A4: using guessed type float flt_8796A4;
// 8796A8: using guessed type float flt_8796A8;
// 8796AC: using guessed type float flt_8796AC;
// 8796B0: using guessed type float flt_8796B0;
// 8796B4: using guessed type float flt_8796B4;
// 8796B8: using guessed type float flt_8796B8;
// 8796BC: using guessed type float flt_8796BC;
// 8796C0: using guessed type float flt_8796C0;
// 8796C4: using guessed type float flt_8796C4;
// 8796C8: using guessed type float flt_8796C8;
// 8796CC: using guessed type float flt_8796CC;
// 8796D0: using guessed type float flt_8796D0;
// 8796D4: using guessed type float flt_8796D4;
// 8796D8: using guessed type float flt_8796D8;
// 8796DC: using guessed type float flt_8796DC;
// 8796E0: using guessed type float flt_8796E0;
// 8796E4: using guessed type float flt_8796E4;
// 8796E8: using guessed type float flt_8796E8;
// 8796EC: using guessed type float flt_8796EC;
// 8796F0: using guessed type float flt_8796F0;
// 8796F4: using guessed type float flt_8796F4;
// 8796F8: using guessed type float flt_8796F8;
// 8796FC: using guessed type float flt_8796FC;
// 879700: using guessed type float flt_879700;
// 879704: using guessed type float flt_879704;
// 879708: using guessed type float flt_879708;
// 87970C: using guessed type float flt_87970C;
// 879710: using guessed type float flt_879710;
// 879714: using guessed type float flt_879714;
// 879718: using guessed type float flt_879718;
// 87971C: using guessed type float flt_87971C;
// 879720: using guessed type float flt_879720;
// 879724: using guessed type float flt_879724;
// 879728: using guessed type float flt_879728;
// 87972C: using guessed type float flt_87972C;
// 879730: using guessed type float flt_879730;
// 879734: using guessed type float flt_879734;
// 879738: using guessed type float flt_879738;
// 87973C: using guessed type float flt_87973C;
// 879740: using guessed type float flt_879740;
// 879744: using guessed type float flt_879744;
// 879748: using guessed type float flt_879748;
// 87974C: using guessed type float flt_87974C;
// 879750: using guessed type float flt_879750;
// 879754: using guessed type float flt_879754;
// 879758: using guessed type float flt_879758;
// 87975C: using guessed type float flt_87975C;
// 879760: using guessed type float flt_879760;
// 879764: using guessed type float flt_879764;
// 879768: using guessed type float flt_879768;
// 87976C: using guessed type float flt_87976C;
// 879770: using guessed type float flt_879770;
// 879774: using guessed type float flt_879774;
// 879778: using guessed type float flt_879778;
// 87977C: using guessed type float flt_87977C;
// 879780: using guessed type float flt_879780;
// 879784: using guessed type float flt_879784;
// 879788: using guessed type float flt_879788;
// 87978C: using guessed type float flt_87978C;
// 879790: using guessed type float flt_879790;
// 879794: using guessed type float flt_879794;
// 879798: using guessed type float flt_879798;
// 879814: using guessed type int dword_879814;
// E224B0: using guessed type int WPadMode;

//======================================================================
// cObjHand::keyKamae
// FO: 0x0033CA20 | RVA: 0x0033D620 | VA: 0x0073D620 | address: VERIFIED
// 1.1.0 FO: 0x0033D910 | RVA: 0x0033E510 | VA: 0x0073E510 | code: same
// called by: nobody found
//======================================================================
bool __thiscall cObjHand::keyKamae(cObjHand *this)
{
  return (pG->Flags_STATUS_3_5028[0] & STA_KLAUSER_TRANSFORM) != 0 && (Key.btn_on_18.lo & 0x10) != 0;
}

//======================================================================
// Draw_line3d_local_222
// FO: 0x0033CA60 | RVA: 0x0033D660 | VA: 0x0073D660 | address: VERIFIED
// 1.1.0 FO: 0x0033D950 | RVA: 0x0033E550 | VA: 0x0073E550 | code: same
// called by: Draw_line3d_222
//======================================================================
void __usercall Draw_line3d_local_222(Vec *p0@<edi>, Vec *p1@<esi>, Mtx mat, uint32_t col, uint32_t blend)
{
  float z; // ecx
  double v6; // st7
  float scale; // [esp+8h] [ebp-34h]
  float v8; // [esp+18h] [ebp-24h]
  float v9; // [esp+18h] [ebp-24h]
  Vec ab; // [esp+20h] [ebp-1Ch] BYREF
  Vec b; // [esp+2Ch] [ebp-10h] BYREF

  GXSetBlendMode(GX_BM_BLEND, GX_BL_ONE, (GXBlendFactor)(blend != 0), GX_LO_CLEAR);
  CameraCurrentProjection();
  GXSetCullMode((GXCullMode)0);
  GXSetZMode((col & 0xFF000000) != 0xFE000000, (GXCompare)3, 1);
  GXSetNumChans(1u);
  GXSetChanCtrl((GXChannelID)4, 0, (GXColorSrc)0, (GXColorSrc)1, 0, (GXDiffuseFn)0, (GXAttnFn)2);
  GXSetNumTexGens(0);
  GXSetNumTevStages(1u);
  GXSetTevOrder((GXTevStageID)0, (GXTexCoordID)0xFF, (GXTexMapID)0xFF, (GXChannelID)4);
  GXSetTevOp((GXTevStageID)0, (GXTevMode)4);
  GXClearVtxDesc();
  GXSetVtxDesc(GX_VA_POS, (GXAttrType)1);
  GXSetVtxDesc(GX_VA_CLR0, (GXAttrType)1);
  GXSetVtxAttrFmt(GX_VTXFMT0, GX_VA_POS, (GXCompCnt)1, (GXCompType)4, 0);
  GXSetVtxAttrFmt(GX_VTXFMT0, GX_VA_CLR0, (GXCompCnt)1, (GXCompType)5, 0);
  GXLoadPosMtxImm(mat, 0);
  GXSetCurrentMtx(0);
  ab.x = p1->x;
  z = p1->z;
  ab.y = p1->y;
  ab.z = z;
  PSVECSubtract(p1, p0, &b);
  v8 = PSVECMag(&b);
  v6 = max_laser_dist_1081;
  if ( max_laser_dist_1081 < (double)v8 )
  {
    if ( 0.0 == b.x && 0.0 == b.y && 0.0 == b.z )
    {
      b.z = 0.0;
      b.y = 0.0;
      b.x = 0.0;
    }
    else
    {
      PSVECNormalize(&b, &b);
      v6 = max_laser_dist_1081;
    }
    scale = v6;
    PSVECScale(&b, &b, scale);
    PSVECAdd(p0, &b, &ab);
    v6 = max_laser_dist_1081;
    v8 = max_laser_dist_1081;
  }
  v9 = 1.0 - v8 / v6;
  GXBegin(GX_LINESTRIP, GX_VTXFMT0, 2u);
  GXPosition3f32(p0->x, p0->y, p0->z);
  GXColor4u8(BYTE2(col), BYTE1(col), col, 0xFFu);
  GXPosition3f32(ab.x, ab.y, ab.z);
  GXColor4u8(
    (int)(v9 * (double)BYTE2(col)),
    (int)(v9 * (double)BYTE1(col)),
    (int)((double)(unsigned __int8)col * v9),
    (int)(255.0 * v9));
  GXEnd(0x2F);
}
// 81B294: using guessed type float max_laser_dist_1081;

//======================================================================
// Draw_line3d_222
// FO: 0x0033CE00 | RVA: 0x0033DA00 | VA: 0x0073DA00 | address: VERIFIED
// 1.1.0 FO: 0x0033DCF0 | RVA: 0x0033E8F0 | VA: 0x0073E8F0 | code: same
// called by: em39MarkerMove
//======================================================================
void __cdecl Draw_line3d_222(Vec *p0, Vec *p1, uint32_t col, uint32_t blend)
{
  Draw_line3d_local_222(p0, p1, pG->Camera_74.v_mat_30, col, blend);
}

//======================================================================
// cFlag_cObjWep::FLAG_::reset
// FO: 0x0033CE40 | RVA: 0x0033DA40 | VA: 0x0073DA40 | address: VERIFIED
// 1.1.0 FO: 0x0033DD30 | RVA: 0x0033E930 | VA: 0x0073E930 | code: same
// called by: nobody found
//======================================================================
void __thiscall cFlag_cObjWep::FLAG_::reset(cFlag_cObjWep::FLAG_ *this)
{
  *this = 0;
}

//======================================================================
// cFlag_cObjWep::FLAG_::off
// FO: 0x0033CE50 | RVA: 0x0033DA50 | VA: 0x0073DA50 | address: VERIFIED
// 1.1.0 FO: 0x0033DD40 | RVA: 0x0033E940 | VA: 0x0073E940 | code: same
// called by: nobody found
//======================================================================
cFlag_cObjWep::FLAG_ *__thiscall cFlag_cObjWep::FLAG_::off(cFlag_cObjWep::FLAG_ *this, cObjWep::FLAG a2)
{
  cFlag_cObjWep::FLAG_ *result; // eax

  result = this;
  if ( a2 < 8 )
    *this &= ~(1 << a2);
  return result;
}

//======================================================================
// cFlag_cObjWep::FLAG_::check
// FO: 0x0033CE80 | RVA: 0x0033DA80 | VA: 0x0073DA80 | address: VERIFIED
// 1.1.0 FO: 0x0033DD70 | RVA: 0x0033E970 | VA: 0x0073E970 | code: same
// called by: nobody found
//======================================================================
BOOL __thiscall cFlag_cObjWep::FLAG_::check(cFlag_cObjWep::FLAG_ *this, cObjWep::FLAG a2)
{
  if ( a2 < 8 )
    return *(unsigned __int8 *)this & (1 << a2);
  else
    return 0;
}

//======================================================================
// cFlag_cObjWep::ETCFLAG_::reset
// FO: 0x0033CEB0 | RVA: 0x0033DAB0 | VA: 0x0073DAB0 | address: VERIFIED
// 1.1.0 FO: 0x0033DDA0 | RVA: 0x0033E9A0 | VA: 0x0073E9A0 | code: same
// called by: nobody found
//======================================================================
void __thiscall cFlag_cObjWep::ETCFLAG_::reset(_BYTE *this)
{
  *this = 0;
}

//======================================================================
// cObjWep::setDisp
// FO: 0x0033CEC0 | RVA: 0x0033DAC0 | VA: 0x0073DAC0 | address: VERIFIED
// 1.1.0 FO: 0x0033DDB0 | RVA: 0x0033E9B0 | VA: 0x0073E9B0 | code: same
// called by: R332RocketShootEnd, R332RocketShootMain, R356RocketShootEnd, R356RocketShootMain, Wep28_init, Wep41_equipWeapon, Wep42_equipWeapon, Wep45_equipWeapon (+44 more)
//======================================================================
void __thiscall cObjWep::setDisp(cObjWep *this, int level, bool onoff)
{
  if ( onoff )
  {
    if ( level )
    {
      if ( level == 1 )
      {
        this->flag_354 |= 8u;
      }
      else if ( level == 2 )
      {
        this->flag_354 |= 0x10u;
      }
    }
    else
    {
      this->flag_354 |= 4u;
    }
  }
  else if ( level )
  {
    if ( level == 1 )
    {
      this->flag_354 &= ~8u;
    }
    else if ( level == 2 )
    {
      this->flag_354 &= ~0x10u;
    }
  }
  else
  {
    this->flag_354 &= ~4u;
  }
}

//======================================================================
// cObjWep::endReload
// FO: 0x0033CF40 | RVA: 0x0033DB40 | VA: 0x0073DB40 | address: VERIFIED
// 1.1.0 FO: 0x0033DE30 | RVA: 0x0033EA30 | VA: 0x0073EA30 | code: same
// called by: nobody found
//======================================================================
void __thiscall cObjWep::endReload(cObjWep *this, BOOL motOnly)
{
  cObjWep::resetMotion(this);
  if ( !motOnly )
    cItemMgr::reload(&ItemMgr);
}

//======================================================================
// cObjWep::drawLaserSight
// FO: 0x0033CF70 | RVA: 0x0033DB70 | VA: 0x0073DB70 | address: VERIFIED
// 1.1.0 FO: 0x0033DE60 | RVA: 0x0033EA60 | VA: 0x0073EA60 | code: same
// called by: cObjWep::move, cPlayer::setLaserSight, wep11_r3_fire00, wep11_r3_fire10
//======================================================================
void __thiscall cObjWep::drawLaserSight(cObjWep *this, bool disp, bool keep, bool a4)
{
  uint32_t WepTargetPos; // eax
  cEm *m_SightEm_368; // ecx
  uint32_t v7; // edi
  EAT_EFFECT_TYPE EffectType; // eax
  AtEffInfo *EffInfo; // eax
  double v10; // st7
  GLOBAL_WK *v11; // ecx
  float v12; // [esp+10h] [ebp-1Ch]
  float v13; // [esp+10h] [ebp-1Ch]
  uint32_t pAttr; // [esp+14h] [ebp-18h] BYREF
  int v15; // [esp+18h] [ebp-14h]
  Vec b; // [esp+1Ch] [ebp-10h] BYREF

  if ( keep )
    goto LABEL_22;
  donfire_1055 = 0;
  cModel::partsWorldCalc(this);
  cObjWep::getMarkerPos(this, &lpos_1053, &lcross_1054);
  WepTargetPos = GetWepTargetPos(&lpos_1053, &lcross_1054, 0, pG->weapon_no_4FC0, &this->m_SightEm_368, &pAttr);
  m_SightEm_368 = this->m_SightEm_368;
  v7 = WepTargetPos;
  if ( m_SightEm_368 && cEm::checkStatus(m_SightEm_368, EM_STATUS_DONT_FIRE) )
    donfire_1055 = 1;
  v12 = (lcross_1054.z - lpos_1053.z) * (lcross_1054.z - lpos_1053.z)
      + (lcross_1054.y - lpos_1053.y) * (lcross_1054.y - lpos_1053.y)
      + (lcross_1054.x - lpos_1053.x) * (lcross_1054.x - lpos_1053.x);
  if ( v7 == 1 )
  {
    *(float *)&v15 = (lpos_1053.y - lcross_1054.y) * (lpos_1053.y - lcross_1054.y)
                   + (lpos_1053.x - lcross_1054.x) * (lpos_1053.x - lcross_1054.x)
                   + (lpos_1053.z - lcross_1054.z) * (lpos_1053.z - lcross_1054.z);
    EffectType = EatGetEffectType(pAttr);
    EffInfo = cEatMgr::getEffInfo(&EatMgr, EffectType);
    if ( EffInfo && (EffInfo->flag & 2) != 0 && *(float *)&v15 < 400000000.0 )
      donfire_1055 = 1;
  }
  else if ( v7 == 2 && WPadMode != 1 && disp && v12 > 250000.0 )
  {
    drawPoint(&lcross_1054);
  }
  if ( v12 >= 250000.0 )
  {
    PSVECSubtract(&lcross_1054, &lpos_1053, &b);
    if ( 0.0 == b.x && 0.0 == b.y && 0.0 == b.z )
    {
      b.z = 0.0;
      b.y = 0.0;
      b.x = 0.0;
    }
    else
    {
      PSVECNormalize(&b, &b);
    }
    PSVECScale(&b, &b, 500.0);
    PSVECAdd(&lpos_1053, &b, &lpos_1053);
LABEL_22:
    if ( WPadMode != 1 && disp )
    {
      if ( HIBYTE(pG->curRoomId_4FAC) == 2 && (LOBYTE(pG->curRoomId_4FAC) == 0x2C || LOBYTE(pG->curRoomId_4FAC) == 0x28)
        || a4 )
      {
        v10 = 3.0;
      }
      else
      {
        v10 = 1.0;
      }
      v13 = v10;
      if ( g_D3D_LaserAlpha == 0xFFFFFFFF )
      {
        EspDrawLaserLine(lpos_1053, lcross_1054, v13);
      }
      else
      {
        v15 = (int)g_D3D_LaserR;
        EspDrawLaserLine2(lpos_1053, lcross_1054, v15, (int)g_D3D_LaserG, (int)g_D3D_LaserB, g_D3D_LaserAlpha);
      }
      v11 = pG;
      if ( (HIBYTE(pG->curRoomId_4FAC) != 2 || LOBYTE(pG->curRoomId_4FAC) != 0x2C && LOBYTE(pG->curRoomId_4FAC) != 0x28)
        && !a4 )
      {
        goto LABEL_41;
      }
      if ( g_D3D_LaserAlpha == 0xFFFFFFFF )
      {
        EspDrawLaserLine(lpos_1053, lcross_1054, v13);
      }
      else
      {
        v15 = (int)g_D3D_LaserR;
        EspDrawLaserLine2(lpos_1053, lcross_1054, v15, (int)g_D3D_LaserG, (int)g_D3D_LaserB, g_D3D_LaserAlpha);
      }
    }
    v11 = pG;
LABEL_41:
    if ( donfire_1055 )
      v11->Flags_STATUS_2_5024[0] |= STA_PL_DONT_FIRE;
    this->m_ShotPos_35C = lcross_1054;
  }
}
// 806F48: using guessed type int g_D3D_LaserAlpha;
// 863A6C: using guessed type float g_D3D_LaserR;
// 863A70: using guessed type float g_D3D_LaserG;
// 863A74: using guessed type float g_D3D_LaserB;
// 879836: using guessed type char donfire_1055;
// E224B0: using guessed type int WPadMode;

//======================================================================
// cObjWep::interrupt
// FO: 0x0033D5C0 | RVA: 0x0033E1C0 | VA: 0x0073E1C0 | address: VERIFIED
// 1.1.0 FO: 0x0033E4B0 | RVA: 0x0033F0B0 | VA: 0x0073F0B0 | code: same
// called by: cObjAdaBow::interrupt, cObjBow::interrupt, cObjLaser::interrupt, cObjLauncher::interrupt, cObjMine::interrupt, cObjTompson::interrupt, cObjTompsonAda::reloadable
//======================================================================
void __thiscall cObjWep::interrupt(cObjWep *this)
{
  this->flag_354 |= 0x18u;
  this->be_flag_4 |= 2u;
  if ( this->r_no_0_352 == 5 )
    this->endReload(this, 0);
  this->atari_2B4.m_flag_1A &= ~0x200u;
  cObjWep::resetMotion(this);
  MotionBlendOff(this);
}

//======================================================================
// zeroInit_33E210
// FO: 0x0033D610 | RVA: 0x0033E210 | VA: 0x0073E210 | address: VERIFIED
// 1.1.0 FO: 0x0033E500 | RVA: 0x0033F100 | VA: 0x0073F100 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
_BYTE *__thiscall zeroInit_33E210(_BYTE *this)
{
  _BYTE *result; // eax

  result = this;
  *this = 0;
  return result;
}

//======================================================================
// zeroInit_33E220
// FO: 0x0033D620 | RVA: 0x0033E220 | VA: 0x0073E220 | address: VERIFIED
// 1.1.0 FO: 0x0033E510 | RVA: 0x0033F110 | VA: 0x0073F110 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
_BYTE *__thiscall zeroInit_33E220(_BYTE *this)
{
  *this = 0;
  return this;
}

//======================================================================
// cObjWep::cObjWep
// FO: 0x0033D630 | RVA: 0x0033E230 | VA: 0x0073E230 | address: VERIFIED
// 1.1.0 FO: 0x0033E520 | RVA: 0x0033F120 | VA: 0x0073F120 | code: same
// called by: ObjAdaAllow_init, ObjAdaBow_init, ObjCivilian_init, ObjFn57_init, ObjGovernmentWep06_init, ObjGovernmentWep44_init, ObjHandGreWep19_init, ObjHandGreWep30_init (+126 more)
//======================================================================
cObjWep *__thiscall cObjWep::cObjWep(cObjWep *this)
{
  Vec a4; // [esp+8h] [ebp-1Ch] BYREF
  Vec a5; // [esp+14h] [ebp-10h] BYREF

  cObj::cObj(this);
  a4.x = 0.0;
  a4.y = 0.0;
  a4.z = 0.0;
  a5.x = 500.0;
  this->__vftable = &cObjWep::`vftable';
  a5.y = 0.0;
  a5.z = 0.0;
  *(_WORD *)&this->flag_354 = 0;
  this->atari_2B4.m_flag_1A &= 0xFCFFu;
  cLightInfo::init2(&this->LightInfo_164, 1u, 1, &a4, &a5, 1u);
  this->be_flag_4 |= 0x2000000u;
  this->Motion_1D8.fcvDataPtr_0 = 0;
  this->motionData_330 = 0;
  this->motionDataBackup_32C = 0;
  this->m_pParent_34C = 0;
  this->m_StopSeId_358 = 0;
  this->flag_354 = 0;
  this->flag_354 |= 0x1Cu;
  return this;
}

//======================================================================
// cObjWep::setAbility
// FO: 0x0033D750 | RVA: 0x0033E350 | VA: 0x0073E350 | address: VERIFIED
// 1.1.0 FO: 0x0033E640 | RVA: 0x0033F240 | VA: 0x0073F240 | code: same
// called by: nobody found
//======================================================================
void __thiscall cObjWep::setAbility(cObjWep *this, float b1, float b2, float s1, float s2)
{
  this->bureX_334 = b1 * 0.01745329300562541;
  this->bureY_338 = b2 * 0.01745329300562541;
  this->bureSpeedX_33C = s1 * 0.01745329300562541;
  this->bureSpeedY_340 = 0.01745329300562541 * s2;
}

//======================================================================
// cObjWep::keyKamae
// FO: 0x0033D7A0 | RVA: 0x0033E3A0 | VA: 0x0073E3A0 | address: VERIFIED
// 1.1.0 FO: 0x0033E690 | RVA: 0x0033F290 | VA: 0x0073F290 | code: same
// called by: nobody found
//======================================================================
bool __thiscall cObjWep::keyKamae(cObjWep *this)
{
  return (Key.btn_on_18.lo & KEY_KAMAE) != 0;
}

//======================================================================
// cObjWep::init
// FO: 0x0033D7D0 | RVA: 0x0033E3D0 | VA: 0x0073E3D0 | address: VERIFIED
// 1.1.0 FO: 0x0033E6C0 | RVA: 0x0033F2C0 | VA: 0x0073F2C0 | code: same
// called by: cObjAdaAllow::init, cObjAdaBow::init, cObjAllow::init, cObjBow::init, cObjCivilian::init, cObjGovernmentWep06::init, cObjGovernmentWep44::init, cObjRuger::init (+3 more)
//======================================================================
void __thiscall cObjWep::init(cObjWep *this, cModel *pMod)
{
  this->bureX_334 = 0.10000737;
  this->bureY_338 = 0.049916416;
  this->bureSpeedX_33C = 0.0049986229;
  this->bureSpeedY_340 = 0.0049986229;
}

//======================================================================
// cObjWep::cObjWep_dtor
// FO: 0x0033D810 | RVA: 0x0033E410 | VA: 0x0073E410 | address: VERIFIED
// 1.1.0 FO: 0x0033E700 | RVA: 0x0033F300 | VA: 0x0073F300 | code: same
// GameCube name: cObjWep::~cObjWep
// called by: nobody found
//======================================================================
cObjWep *__thiscall cObjWep::cObjWep_dtor(cObjWep *this, int a2)
{
  this->be_flag_4 &= 0xFFFFF9FE;
  this->__vftable = (cObjWep_vtbl *)&cUnit::`vftable';
  return this;
}

//======================================================================
// cObjWep::move
// FO: 0x0033D830 | RVA: 0x0033E430 | VA: 0x0073E430 | address: VERIFIED
// 1.1.0 FO: 0x0033E720 | RVA: 0x0033F320 | VA: 0x0073F320 | code: same
// called by: nobody found
//======================================================================
void __thiscall cObjWep::move(cObjWep *this)
{
  void (*moveReady)(void); // edx
  cFlag_cObjWep::FLAG_ flag_354; // al
  cModel *m_pParent_34C; // eax
  UNIT_BE_FLAG be_flag_4; // eax
  cModel *v6; // eax
  WORD curRoomId_4FAC; // ax

  switch ( this->r_no_0_352 )
  {
    case 1u:
      moveReady = (void (*)(void))this->moveReady;
      goto LABEL_8;
    case 2u:
      moveReady = (void (*)(void))this->moveSet;
      goto LABEL_8;
    case 3u:
      moveReady = (void (*)(void))this->moveFire;
      goto LABEL_8;
    case 4u:
      moveReady = (void (*)(void))this->moveDown;
      goto LABEL_8;
    case 5u:
      moveReady = (void (*)(void))this->moveReload;
      goto LABEL_8;
    case 6u:
      moveReady = (void (*)(void))this->moveDrop;
LABEL_8:
      moveReady();
      break;
    default:
      break;
  }
  this->moveAll(this);
  flag_354 = this->flag_354;
  if ( (flag_354 & 4) != 0
    && (flag_354 & 8) != 0
    && (flag_354 & 0x10) != 0
    && ((m_pParent_34C = this->m_pParent_34C) == 0
     || (be_flag_4 = m_pParent_34C->be_flag_4, (be_flag_4 & 2) != 0)
     && be_flag_4
     && (pG->Flags_DISP_0_58 & DPF_PL) == 0) )
  {
    this->be_flag_4 |= 2u;
  }
  else
  {
    this->be_flag_4 &= ~2u;
  }
  v6 = this->m_pParent_34C;
  if ( v6 )
  {
    this->invisible_factor_154 = v6->invisible_factor_154;
    this->invisible_factor2_158 = v6->invisible_factor2_158;
  }
  this->ot_type_12F = pPL->ot_type_12F;
  curRoomId_4FAC = pG->curRoomId_4FAC;
  if ( curRoomId_4FAC == 0x513 || curRoomId_4FAC == 0x321 || curRoomId_4FAC == 0x519 )
    this->TevScaleGroup_12D = pPL->TevScaleGroup_12D;
  if ( this->Motion_1D8.fcvDataPtr_0 )
    MotionMove(this, 0);
  else
    this->matUpdate(this);
  if ( (this->flag_354 & 1) != 0 )
    cObjWep::drawLaserSight(this, 1, 0, 0);
  this->flag_354 &= ~2u;
  if ( (this->flag_354 & 1) != 0 )
    this->flag_354 |= 2u;
  this->flag_354 &= ~1u;
}

