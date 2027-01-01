// st_common/cSceObj.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 29 | FO 0x00491CF0 .. 0x006FFAB0

#include "bio4.h"

// ---- Globals used only by this file ----
float flt_827164 = 1.5707964; // weak | EXE VA 0x00C238FC (1.1.0: 0x00C27164) VERIFIED
float flt_87CF38; // weak | EXE VA 0x00C796B8 (1.1.0: 0x00C7CF38) VERIFIED

//======================================================================
// sub_4928F0
// FO: 0x00491CF0 | RVA: 0x004928F0 | VA: 0x008928F0 | address: VERIFIED
// 1.1.0 FO: 0x00492F60 | RVA: 0x00493B60 | VA: 0x00893B60 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
void __thiscall sub_4928F0(cSceObj *this, float a2, float a3)
{
  double v3; // st7
  float v4; // [esp+8h] [ebp+8h]
  float v5; // [esp+8h] [ebp+8h]

  v4 = a2 * 0.009999999776482582;
  this->field_DC = v4;
  v3 = v4;
  v5 = 0.009999999776482582 * a3;
  this->field_E0 = v5;
  this->field_D8 = v5;
  this->field_D4 = v3;
}

//======================================================================
// sub_492940
// FO: 0x00491D40 | RVA: 0x00492940 | VA: 0x00892940 | address: VERIFIED
// 1.1.0 FO: 0x00492FB0 | RVA: 0x00493BB0 | VA: 0x00893BB0 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
void __thiscall sub_492940(cSceObj *this, unsigned int a2)
{
  this->float1C = (float)a2;
}

//======================================================================
// copy1Fields_492960
// FO: 0x00491D60 | RVA: 0x00492960 | VA: 0x00892960 | address: VERIFIED
// 1.1.0 FO: 0x00492FD0 | RVA: 0x00493BD0 | VA: 0x00893BD0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void __thiscall copy1Fields_492960(cSceObj *this, Vec *a2)
{
  this->field_5C = *a2;
}

//======================================================================
// copy1Fields_492990
// FO: 0x00491D90 | RVA: 0x00492990 | VA: 0x00892990 | address: VERIFIED
// 1.1.0 FO: 0x00493000 | RVA: 0x00493C00 | VA: 0x00893C00 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void __thiscall copy1Fields_492990(cSceObj *this, Vec *a2)
{
  this->field_68 = *a2;
}

//======================================================================
// cEm_SetModelTransform
// FO: 0x00491DC0 | RVA: 0x004929C0 | VA: 0x008929C0 | address: VERIFIED
// 1.1.0 FO: 0x00493030 | RVA: 0x00493C30 | VA: 0x00893C30 | code: same
// called by: cSceObj::initMove1_all, cSceObj::initMove1_ang
//======================================================================
void callcnv_83 cEm_SetModelTransform(cSceObj *sceneObject, cModel *enemyModel, char transformFlags)
{
  if ( enemyModel )
  {
    sceneObject->mainModel_4 = enemyModel;
    sceneObject->field_44 = enemyModel->pos_94;
    if ( (transformFlags & 4) != 0 )
      sceneObject->field_50 = enemyModel->childParts_F4->ang_A0;
    else
      sceneObject->field_50 = enemyModel->ang_A0;
    enemyModel->be_flag_4 |= 0x20u;
  }
}

//======================================================================
// cSceObj::moveModelPos
// FO: 0x00491E60 | RVA: 0x00492A60 | VA: 0x00892A60 | address: VERIFIED
// 1.1.0 FO: 0x004930D0 | RVA: 0x00493CD0 | VA: 0x00893CD0 | code: same
// called by: cSceObj::move1, cSceObj::move3, cSceObj::setEndPos, cSceObj::setStartPos, cSceObj_moveToPosition_0x94
//======================================================================
void __thiscall cSceObj::moveModelPos(cSceObj *this, Vec *b)
{
  cModel **models_8; // esi
  int v4; // ebx

  if ( (this->flags_3 & 2) == 0 && this->mainModel_4 )
  {
    PSVECAdd(&this->mainModel_4->pos_94, b, &this->mainModel_4->pos_94);
    cModel::setPos(this->mainModel_4, &this->mainModel_4->pos_94);
    models_8 = this->models_8;
    v4 = 4;
    do
    {
      if ( *models_8 )
      {
        PSVECAdd(&(*models_8)->pos_94, b, &(*models_8)->pos_94);
        cModel::setPos(*models_8, &(*models_8)->pos_94);
      }
      ++models_8;
      --v4;
    }
    while ( v4 );
  }
}

//======================================================================
// cSceObj::moveModelAng
// FO: 0x00491EF0 | RVA: 0x00492AF0 | VA: 0x00892AF0 | address: VERIFIED
// 1.1.0 FO: 0x00493160 | RVA: 0x00493D60 | VA: 0x00893D60 | code: same
// called by: Move_Scene_Object_Angle, cSceObj::move1, cSceObj::setEndPos, cSceObj::setStartPos
//======================================================================
void __thiscall cSceObj::moveModelAng(cSceObj *this, Vec *b)
{
  uint8_t flags_3; // al
  cModel *mainModel_4; // ecx
  char *childParts_F4; // eax
  cModel **models_8; // edi
  int v7; // ebx
  cModel *v8; // ecx
  Vec a_b; // [esp+8h] [ebp-58h] BYREF
  Vec a; // [esp+14h] [ebp-4Ch] BYREF
  Vec ab; // [esp+20h] [ebp-40h] BYREF
  float dst[3][4]; // [esp+2Ch] [ebp-34h] BYREF

  flags_3 = this->flags_3;
  if ( (flags_3 & 1) == 0 )
  {
    mainModel_4 = this->mainModel_4;
    if ( mainModel_4 )
    {
      if ( (flags_3 & 4) != 0 )
        a = mainModel_4->childParts_F4->ang_A0;
      else
        a = mainModel_4->ang_A0;
      PSVECAdd(&a, b, &ab);
      ab.x = LIMIT_ANGLE(ab.x);
      ab.y = LIMIT_ANGLE(ab.y);
      ab.z = LIMIT_ANGLE(ab.z);
      if ( (this->flags_3 & 4) != 0 )
        childParts_F4 = (char *)this->mainModel_4->childParts_F4;
      else
        childParts_F4 = (char *)this->mainModel_4;
      *(Vec *)(childParts_F4 + 0xA0) = ab;
      this->mainModel_4->matUpdate(this->mainModel_4);
      models_8 = this->models_8;
      v7 = 4;
      do
      {
        if ( *models_8 )
        {
          v8 = this->mainModel_4;
          if ( (this->flags_3 & 4) != 0 )
            PSMTXCopy(v8->childParts_F4->mat_C, dst);
          else
            PSMTXCopy(v8->mat_C, dst);
          PSVECSubtract(&(*models_8)->pos_94, &this->mainModel_4->pos_94, &a_b);
          PSMTXMultVec(dst, &a_b, &(*models_8)->pos_94);
        }
        ++models_8;
        --v7;
      }
      while ( v7 );
    }
  }
}

//======================================================================
// cSceObj_moveToPosition_0x94
// FO: 0x004920E0 | RVA: 0x00492CE0 | VA: 0x00892CE0 | address: VERIFIED
// 1.1.0 FO: 0x00493350 | RVA: 0x00493F50 | VA: 0x00893F50 | code: same
// called by: nobody found
//======================================================================
void __thiscall cSceObj_moveToPosition_0x94(cSceObj *this, Vec *a)
{
  cModel *pModel; // eax
  Vec deltaPos; // [esp+4h] [ebp-10h] BYREF

  pModel = this->mainModel_4;
  if ( pModel )
  {
    PSVECSubtract(a, &pModel->pos_94, &deltaPos);// 访问cModel偏移0x94的pos_94位置数据
    cSceObj::moveModelPos(this, &deltaPos);
  }
}

//======================================================================
// Move_Scene_Object_Angle
// FO: 0x00492140 | RVA: 0x00492D40 | VA: 0x00892D40 | address: VERIFIED
// 1.1.0 FO: 0x004933B0 | RVA: 0x00493FB0 | VA: 0x00893FB0 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: cSceObj::move1
//======================================================================
void __thiscall Move_Scene_Object_Angle(cSceObj *this, Vec *a)
{
  cModel *mainModel_4; // eax
  Vec a_b; // [esp+4h] [ebp-10h] BYREF

  mainModel_4 = this->mainModel_4;
  if ( mainModel_4 )
  {
    if ( (this->flags_3 & 4) != 0 )
      mainModel_4 = (cModel *)mainModel_4->childParts_F4;
    PSVECSubtract(a, &mainModel_4->ang_A0, &a_b);
    cSceObj::moveModelAng(this, &a_b);
  }
}

//======================================================================
// cSceObj::move2
// FO: 0x004921B0 | RVA: 0x00492DB0 | VA: 0x00892DB0 | address: VERIFIED
// 1.1.0 FO: 0x00493420 | RVA: 0x00494020 | VA: 0x00894020 | code: same
// address taken by: cSceObj::move
//======================================================================
char cSceObj::move2()
{
  return 1;
}

//======================================================================
// cSceObj::getVibrationValue
// FO: 0x004921C0 | RVA: 0x00492DC0 | VA: 0x00892DC0 | address: VERIFIED
// 1.1.0 FO: 0x00493430 | RVA: 0x00494030 | VA: 0x00894030 | code: same
// called by: cSceObj::move1
//======================================================================
void __thiscall cSceObj::getVibrationValue(cSceObj *this, Vec *src, Vec *unit)
{
  double v5; // st7
  double v6; // st7
  float v7; // [esp+0h] [ebp-10h]
  float srcb; // [esp+18h] [ebp+8h]
  float srcc; // [esp+18h] [ebp+8h]
  float srcd; // [esp+18h] [ebp+8h]
  float srca; // [esp+18h] [ebp+8h]
  float srce; // [esp+18h] [ebp+8h]

  if ( (this->flags_3 & 8) == 0 )
  {
    src->x = 0.0;
    src->y = 0.0;
    src->z = 0.0;
    unit->x = 0.0;
    unit->y = 0.0;
    unit->z = 0.0;
    return;
  }
  *src = this->field_5C;
  *unit = this->field_68;
  v5 = 0.0;
  if ( 0.0 != src->x )
    goto LABEL_9;
  if ( 0.0 == src->y && 0.0 == src->z )
    goto LABEL_10;
  if ( 0.0 == src->x && 0.0 == src->y && 0.0 == src->z )
  {
    src->z = 0.0;
    src->y = 0.0;
    src->x = 0.0;
  }
  else
  {
LABEL_9:
    PSVECNormalize(src, src);
    v5 = 0.0;
  }
LABEL_10:
  if ( v5 != unit->x )
    goto LABEL_17;
  if ( v5 == unit->y && v5 == unit->z )
    goto LABEL_18;
  if ( v5 == unit->x && v5 == unit->y && v5 == unit->z )
  {
    unit->z = v5;
    unit->y = v5;
    unit->x = v5;
  }
  else
  {
LABEL_17:
    PSVECNormalize(unit, unit);
  }
LABEL_18:
  PSVECScale(src, src, 10.0);
  PSVECScale(unit, unit, 0.017453292);
  if ( (double)this->field_E4 < this->deltaTimeRelated_18 )
  {
    if ( this->float1C - (double)this->field_E6 >= this->deltaTimeRelated_18 )
    {
      srce = fRand1_1() * this->field_EC;
      PSVECScale(src, src, srce);
      srca = fRand1_1() * this->field_EC;
    }
    else
    {
      srcd = fRand1_1() * this->field_F0;
      PSVECScale(src, src, srcd);
      srca = fRand1_1() * this->field_F0;
    }
    v6 = srca;
  }
  else
  {
    srcb = fRand1_1() * this->field_E8;
    PSVECScale(src, src, srcb);
    srcc = fRand1_1() * this->field_E8;
    v6 = srcc;
  }
  v7 = v6;
  PSVECScale(unit, unit, v7);
}

//======================================================================
// cSceObj::setSrcDstPos
// FO: 0x00492480 | RVA: 0x00493080 | VA: 0x00893080 | address: VERIFIED
// 1.1.0 FO: 0x004936F0 | RVA: 0x004942F0 | VA: 0x008942F0 | code: same
// called by: cSceObj::initMove3_y, cSceObj::setMove1_all, cSceObj::setMove3_y, cSceObj::setReverse
//======================================================================
void __thiscall cSceObj::setSrcDstPos(cSceObj *this)
{
  float y; // edx
  float z; // eax
  float x; // ecx
  float v5; // edx
  float v6; // eax
  float v7; // edx
  float v8; // ecx
  float v9; // edx
  float v10; // ecx
  float v11; // edx

  if ( this->field_1 == 1 )
  {
    PSVECAdd(&this->field_44, &this->field_5C, &this->vec8C);
    PSVECAdd(&this->field_50, &this->field_68, &this->vec98);
    y = this->field_44.y;
    z = this->field_44.z;
    this->vec74.x = this->field_44.x;
    x = this->field_50.x;
    this->vec74.y = y;
    v5 = this->field_50.y;
    this->vec74.z = z;
    v6 = this->field_50.z;
    this->vec80.x = x;
    this->vec80.y = v5;
    this->vec80.z = v6;
  }
  else
  {
    v7 = this->field_44.y;
    this->vec8C.x = this->field_44.x;
    v8 = this->field_44.z;
    this->vec8C.y = v7;
    v9 = this->field_50.x;
    this->vec8C.z = v8;
    v10 = this->field_50.y;
    this->vec98.x = v9;
    v11 = this->field_50.z;
    this->vec98.y = v10;
    this->vec98.z = v11;
    PSVECAdd(&this->field_44, &this->field_5C, &this->vec74);
    PSVECAdd(&this->field_50, &this->field_68, &this->vec80);
  }
}

//======================================================================
// cSceObj::setStartPos
// FO: 0x00492580 | RVA: 0x00493180 | VA: 0x00893180 | address: VERIFIED
// 1.1.0 FO: 0x004937F0 | RVA: 0x004943F0 | VA: 0x008943F0 | code: same
// called by: cSceObj::initMove3_y, cSceObj::move1, cSceObj::move3, cSceObj::setMove1_all, cSceObj::setMove3_y, cSceObj::setReverse, cSceObj::setStart, r311_initEmDoor
//======================================================================
void __thiscall cSceObj::setStartPos(cSceObj *this)
{
  cModel *mainModel_4; // eax
  cModel *v3; // eax
  Vec a_b; // [esp+4h] [ebp-10h] BYREF

  mainModel_4 = this->mainModel_4;
  if ( mainModel_4 )
  {
    PSVECSubtract(&this->vec8C, &mainModel_4->pos_94, &a_b);
    cSceObj::moveModelPos(this, &a_b);
  }
  v3 = this->mainModel_4;
  if ( v3 )
  {
    if ( (this->flags_3 & 4) != 0 )
      v3 = (cModel *)v3->childParts_F4;
    PSVECSubtract(&this->vec98, &v3->ang_A0, &a_b);
    cSceObj::moveModelAng(this, &a_b);
  }
}

//======================================================================
// cSceObj::setEndPos
// FO: 0x00492630 | RVA: 0x00493230 | VA: 0x00893230 | address: VERIFIED
// 1.1.0 FO: 0x004938A0 | RVA: 0x004944A0 | VA: 0x008944A0 | code: same
// called by: R214InitB, R239InitB_mb, R406Init, r201_checkSetGem_end, r201_closeAltar_end, r21d_checkDeathTrapSwitch_end, r21d_initDeathTrapSwitch, r21d_moveFence (+14 more)
//======================================================================
void __thiscall cSceObj::setEndPos(cSceObj *this)
{
  cModel *mainModel_4; // eax
  cModel *v3; // eax
  Vec a_b; // [esp+4h] [ebp-10h] BYREF

  mainModel_4 = this->mainModel_4;
  if ( mainModel_4 )
  {
    PSVECSubtract(&this->vec74, &mainModel_4->pos_94, &a_b);
    cSceObj::moveModelPos(this, &a_b);
  }
  v3 = this->mainModel_4;
  if ( v3 )
  {
    if ( (this->flags_3 & 4) != 0 )
      v3 = (cModel *)v3->childParts_F4;
    PSVECSubtract(&this->vec80, &v3->ang_A0, &a_b);
    cSceObj::moveModelAng(this, &a_b);
  }
}

//======================================================================
// cSceObj::setStart
// FO: 0x004926E0 | RVA: 0x004932E0 | VA: 0x008932E0 | address: VERIFIED
// 1.1.0 FO: 0x00493950 | RVA: 0x00494550 | VA: 0x00894550 | code: same
// called by: r221_moveShutter, r241_moveShutter_mb, r311_moveEmDoor
//======================================================================
void __thiscall cSceObj::setStart(cSceObj *this)
{
  cSceObj::setStartPos(this);
  this->field_0 = 0;
}

//======================================================================
// cSceObj::setReverse
// FO: 0x004926F0 | RVA: 0x004932F0 | VA: 0x008932F0 | address: VERIFIED
// 1.1.0 FO: 0x00493960 | RVA: 0x00494560 | VA: 0x00894560 | code: same
// called by: R40eInit, r201_moveAltarObj, r21d_initFence, r21d_moveGrave, r220_moveElevatoDoor, r220_moveElevator, r221_checkElevatorArrive_end, r221_initInsectboss (+17 more)
//======================================================================
void __thiscall cSceObj::setReverse(cSceObj *this, char a2)
{
  double v3; // st7

  this->field_1 = a2 == 1;
  this->field_0 = 0;
  if ( a2 == 1 )
  {
    this->field_D4 = this->field_E0;
    v3 = this->field_DC;
  }
  else
  {
    this->field_D4 = this->field_DC;
    v3 = this->field_E0;
  }
  this->field_D8 = v3;
  cSceObj::setSrcDstPos(this);
  cSceObj::setStartPos(this);
}

//======================================================================
// cSceObj::setVibration
// FO: 0x00492760 | RVA: 0x00493360 | VA: 0x00893360 | address: VERIFIED
// 1.1.0 FO: 0x004939D0 | RVA: 0x004945D0 | VA: 0x008945D0 | code: same
// called by: R214InitB, R239InitB_mb, r201_moveAltarObj, r21d_initDeathTrapSwitch, r21d_moveGrave, r220_moveElevatoDoor, r220_moveElevator, r221_initInsectboss (+13 more)
//======================================================================
uint16_t __thiscall cSceObj::setVibration(cSceObj *this, uint16_t a2, uint16_t a3, float a4, float a5, float a6)
{
  this->field_E8 = a4;
  this->flags_3 |= 8u;
  this->field_EC = a5;
  this->field_E4 = a2;
  this->field_E6 = a3;
  this->field_F0 = a6;
  return a2;
}

//======================================================================
// cSceObj::move1
// FO: 0x004927B0 | RVA: 0x004933B0 | VA: 0x008933B0 | address: VERIFIED
// 1.1.0 FO: 0x00493A20 | RVA: 0x00494620 | VA: 0x00894620 | code: same
// address taken by: cSceObj::move
//======================================================================
char __thiscall cSceObj::move1(cSceObj *this)
{
  double v2; // st7
  double v3; // st5
  double v4; // rt1
  double v5; // st7
  double v6; // st7
  Vec *p_vecBC; // ebx
  cModel *mainModel_4; // eax
  float v10; // [esp+10h] [ebp-9Ch]
  float v11; // [esp+10h] [ebp-9Ch]
  float v12; // [esp+14h] [ebp-98h]
  float v13; // [esp+14h] [ebp-98h]
  float v14; // [esp+14h] [ebp-98h]
  float v15; // [esp+14h] [ebp-98h]
  float scale; // [esp+14h] [ebp-98h]
  float v17; // [esp+14h] [ebp-98h]
  float v18; // [esp+14h] [ebp-98h]
  float v19; // [esp+14h] [ebp-98h]
  float v20; // [esp+14h] [ebp-98h]
  float v21; // [esp+14h] [ebp-98h]
  float v22; // [esp+14h] [ebp-98h]
  float v23; // [esp+14h] [ebp-98h]
  float v24; // [esp+14h] [ebp-98h]
  float v25; // [esp+14h] [ebp-98h]
  float v26; // [esp+14h] [ebp-98h]
  float v27; // [esp+14h] [ebp-98h]
  float v28; // [esp+14h] [ebp-98h]
  float v29; // [esp+14h] [ebp-98h]
  float v30; // [esp+14h] [ebp-98h]
  float v31; // [esp+14h] [ebp-98h]
  float v32; // [esp+14h] [ebp-98h]
  float v33; // [esp+14h] [ebp-98h]
  float v34; // [esp+14h] [ebp-98h]
  float v35; // [esp+14h] [ebp-98h]
  float v36; // [esp+14h] [ebp-98h]
  float v37; // [esp+14h] [ebp-98h]
  float v38; // [esp+14h] [ebp-98h]
  float v39; // [esp+14h] [ebp-98h]
  float v40; // [esp+14h] [ebp-98h]
  float v41; // [esp+14h] [ebp-98h]
  float v42; // [esp+14h] [ebp-98h]
  float v43; // [esp+14h] [ebp-98h]
  Vec dst; // [esp+18h] [ebp-94h] BYREF
  Vec src; // [esp+24h] [ebp-88h] BYREF
  Vec v46; // [esp+30h] [ebp-7Ch] BYREF
  Vec a_b; // [esp+3Ch] [ebp-70h] BYREF
  Vec v48; // [esp+48h] [ebp-64h] BYREF
  Vec v49; // [esp+54h] [ebp-58h] BYREF
  Vec b; // [esp+60h] [ebp-4Ch] BYREF
  Vec v51; // [esp+6Ch] [ebp-40h] BYREF
  Vec v52; // [esp+78h] [ebp-34h] BYREF
  Vec a; // [esp+84h] [ebp-28h] BYREF
  Vec v54; // [esp+90h] [ebp-1Ch] BYREF
  Vec ab; // [esp+9Ch] [ebp-10h] BYREF

  this->deltaTimeRelated_18 = pG->deltaTime_70 + this->deltaTimeRelated_18;
  cSceObj::getVibrationValue(this, &b, &v49);
  v2 = 0.5;
  switch ( this->field_0 )
  {
    case 0u:
      if ( this->field_D8 + this->field_D4 > 1.0 )
      {
        v3 = this->field_D8 + this->field_D4;
        this->field_D4 = this->field_D4 / v3;
        this->field_D8 = this->field_D8 / v3;
      }
      v12 = this->field_D4 * this->float1C + 0.8999999761581421;
      this->float20 = v12;
      v4 = v12;
      v13 = this->field_D8 * this->float1C + 0.8999999761581421;
      this->float28 = v13;
      this->float24 = this->float1C - (v4 + v13);
      v10 = this->field_D8 + this->field_D4;
      v14 = 1.0 - v10;
      v5 = v14;
      v15 = 0.5 * v10 + v14;
      scale = v5 / v15;
      PSVECSubtract(&this->vec74, &this->vec8C, &src);
      PSVECScale(&src, &dst, scale);
      PSVECSubtract(&this->vec80, &this->vec98, &a_b);
      PSVECScale(&a_b, &v51, scale);
      v6 = 0.0;
      if ( v10 <= 0.0 )
      {
        ab.x = 0.0;
        ab.y = 0.0;
        ab.z = 0.0;
        v52.x = 0.0;
        v52.y = 0.0;
        v52.z = 0.0;
      }
      else
      {
        PSVECSubtract(&src, &dst, &v48);
        v17 = this->field_D4 / v10;
        PSVECScale(&v48, &ab, v17);
        PSVECSubtract(&v48, &ab, &v52);
        v6 = 0.0;
      }
      if ( v6 >= v10 )
      {
        v54.x = v6;
        v54.y = v6;
        v54.z = v6;
        a.x = v6;
        a.y = v6;
        a.z = v6;
      }
      else
      {
        PSVECSubtract(&a_b, &v51, &v46);
        v18 = this->field_D4 / v10;
        PSVECScale(&v46, &v54, v18);
        PSVECSubtract(&v46, &v54, &a);
        v6 = 0.0;
      }
      if ( v6 == this->float20 )
      {
        this->floatA4.x = v6;
        p_vecBC = &this->vecBC;
        this->floatA4.y = v6;
        this->floatA4.z = v6;
        this->vecBC.x = v6;
        this->vecBC.y = v6;
        this->vecBC.z = v6;
      }
      else
      {
        v19 = this->float20 * this->float20;
        v20 = 2.0 / v19;
        PSVECScale(&ab, &this->floatA4, v20);
        p_vecBC = &this->vecBC;
        v21 = this->float20 * this->float20;
        v22 = 2.0 / v21;
        PSVECScale(&v54, &this->vecBC, v22);
        v6 = 0.0;
      }
      if ( v6 == this->float28 )
      {
        this->floatB0.x = v6;
        this->floatB0.y = v6;
        this->floatB0.z = v6;
        this->floatC8.x = v6;
        this->floatC8.y = v6;
        this->floatC8.z = v6;
      }
      else
      {
        v23 = this->float28 * this->float28;
        v24 = -2.0 / v23;
        PSVECScale(&v52, &this->floatB0, v24);
        v25 = this->float28 * this->float28;
        v26 = -2.0 / v25;
        PSVECScale(&a, &this->floatC8, v26);
        v6 = 0.0;
      }
      if ( this->float24 == v6 )
      {
        PSVECScale(&this->floatA4, &this->vec2C, this->float20);
        PSVECScale(p_vecBC, &this->vec38, this->float20);
      }
      else
      {
        v27 = 1.0 / this->float24;
        PSVECScale(&dst, &this->vec2C, v27);
        v28 = 1.0 / this->float24;
        PSVECScale(&v51, &this->vec38, v28);
      }
      this->deltaTimeRelated_18 = 1.0;
      ++this->field_0;
      v2 = 0.5;
      goto LABEL_20;
    case 1u:
LABEL_20:
      if ( this->float20 < (double)this->deltaTimeRelated_18 )
      {
        ++this->field_0;
LABEL_23:
        ++this->field_0;
LABEL_24:
        if ( this->float24 + this->float20 < this->deltaTimeRelated_18 )
        {
          ++this->field_0;
LABEL_27:
          ++this->field_0;
LABEL_28:
          if ( this->float24 + this->float20 + this->float28 < this->deltaTimeRelated_18 )
          {
            ++this->field_0;
LABEL_31:
            mainModel_4 = this->mainModel_4;
            if ( mainModel_4 )
            {
              PSVECSubtract(&this->vec74, &mainModel_4->pos_94, &v51);
              cSceObj::moveModelPos(this, &v51);
            }
            Move_Scene_Object_Angle(this, &this->vec80);
            ++this->field_0;
            return 0;
          }
          else
          {
            v39 = this->float20 * this->float20;
            v40 = v2 * v39;
            PSVECScale(&this->floatA4, &v52, v40);
            v41 = this->float20 * this->float20;
            v42 = v41 * 0.5;
            PSVECScale(&this->vecBC, &v54, v42);
            v11 = this->deltaTimeRelated_18 - (this->float24 + this->float20);
            PSVECScale(&this->vec2C, &ab, this->float24);
            PSVECAdd(&v52, &ab, &v52);
            PSVECScale(&this->vec2C, &a, v11);
            v43 = v11 * v11 * 0.5;
            PSVECScale(&this->floatB0, &ab, v43);
            PSVECAdd(&v52, &a, &v52);
            PSVECAdd(&v52, &ab, &v52);
            PSVECScale(&this->vec38, &ab, this->float24);
            PSVECAdd(&v54, &ab, &v54);
            PSVECScale(&this->vec38, &a, v11);
            PSVECScale(&this->floatC8, &ab, v43);
            PSVECAdd(&v54, &a, &v54);
            PSVECAdd(&v54, &ab, &v54);
            PSVECAdd(&v52, &b, &v52);
            PSVECAdd(&v54, &v49, &v54);
            cSceObj::setStartPos(this);
            cSceObj::moveModelPos(this, &v52);
            cSceObj::moveModelAng(this, &v54);
            return 1;
          }
        }
        else
        {
          v33 = this->float20 * this->float20;
          v34 = v2 * v33;
          PSVECScale(&this->floatA4, &ab, v34);
          v35 = this->float20 * this->float20;
          v36 = v35 * 0.5;
          PSVECScale(&this->vecBC, &v54, v36);
          v37 = this->deltaTimeRelated_18 - this->float20;
          PSVECScale(&this->vec2C, &a, v37);
          PSVECAdd(&ab, &a, &ab);
          v38 = this->deltaTimeRelated_18 - this->float20;
          PSVECScale(&this->vec38, &a, v38);
          PSVECAdd(&v54, &a, &v54);
          PSVECAdd(&ab, &b, &ab);
          PSVECAdd(&v54, &v49, &v54);
          cSceObj::setStartPos(this);
          cSceObj::moveModelPos(this, &ab);
          cSceObj::moveModelAng(this, &v54);
          return 1;
        }
      }
      else
      {
        v29 = (double)(int)this->deltaTimeRelated_18 * this->deltaTimeRelated_18;
        v30 = v2 * v29;
        PSVECScale(&this->floatA4, &a, v30);
        v31 = (double)(int)this->deltaTimeRelated_18 * this->deltaTimeRelated_18;
        v32 = v31 * 0.5;
        PSVECScale(&this->vecBC, &ab, v32);
        PSVECAdd(&a, &b, &a);
        PSVECAdd(&ab, &v49, &ab);
        cSceObj::setStartPos(this);
        cSceObj::moveModelPos(this, &a);
        cSceObj::moveModelAng(this, &ab);
        return 1;
      }
    case 2u:
      goto LABEL_23;
    case 3u:
      goto LABEL_24;
    case 4u:
      goto LABEL_27;
    case 5u:
      goto LABEL_28;
    case 6u:
      goto LABEL_31;
    case 7u:
      return 0;
    default:
      return 1;
  }
}

//======================================================================
// cSceObj::move3
// FO: 0x00493340 | RVA: 0x00493F40 | VA: 0x00893F40 | address: VERIFIED
// 1.1.0 FO: 0x004945B0 | RVA: 0x004951B0 | VA: 0x008951B0 | code: same
// address taken by: cSceObj::move
//======================================================================
char __thiscall cSceObj::move3(cSceObj *this)
{
  float y; // eax
  float z; // ecx
  bool v4; // zf
  double v5; // st7
  double v7; // st6
  double v8; // st7
  float v9; // [esp+Ch] [ebp-24h]
  float v10; // [esp+10h] [ebp-20h]
  float v11; // [esp+10h] [ebp-20h]
  Vec b; // [esp+14h] [ebp-1Ch] BYREF
  Vec a_b; // [esp+20h] [ebp-10h] BYREF

  this->deltaTimeRelated_18 = pG->deltaTime_70 + this->deltaTimeRelated_18;
  switch ( this->field_0 )
  {
    case 0u:
      if ( this->field_1 == 1 )
        PSVECScale(&this->floatA4, &this->floatA4, -1.0);
      this->deltaTimeRelated_18 = 1.0;
      ++this->field_0;
      goto LABEL_5;
    case 1u:
LABEL_5:
      PSVECScale(&this->floatA4, &b, pG->deltaTime_70);
      PSVECAdd(&this->vec2C, &b, &this->vec2C);
      y = this->vec2C.y;
      z = this->vec2C.z;
      v4 = (this->flags_3 & 0x10) == 0;
      a_b.x = this->vec2C.x;
      a_b.y = y;
      a_b.z = z;
      if ( v4 )
        goto LABEL_16;
      if ( this->floatA4.y <= 0.0 )
      {
        v5 = this->mainModel_4->pos_94.y + this->vec2C.y;
        if ( this->vec74.y < v5 )
          goto LABEL_8;
      }
      else
      {
        v5 = this->mainModel_4->pos_94.y + this->vec2C.y;
        if ( this->vec74.y > v5 )
        {
LABEL_8:
          cSceObj::moveModelPos(this, &this->vec2C);
          return 1;
        }
      }
      a_b.y = a_b.y - (v5 - this->vec74.y);
      cSceObj::moveModelPos(this, &a_b);
      v10 = this->field_F4 * -1.0 * this->vec2C.y;
      this->vec2C.y = v10;
      v7 = v10;
      if ( v10 < 0.0 )
        v7 = -v7;
      v8 = this->floatA4.y;
      if ( v8 < 0.0 )
        v8 = -v8;
      v11 = v8;
      v9 = v7;
      if ( v11 < (double)v9 )
        return 1;
LABEL_16:
      ++this->field_0;
LABEL_17:
      if ( (this->flags_3 & 0x10) != 0 )
      {
        PSVECSubtract(&this->mainModel_4->pos_94, &this->vec8C, &a_b);
        a_b.y = this->vec74.y - this->vec8C.y;
      }
      cSceObj::setStartPos(this);
      cSceObj::moveModelPos(this, &a_b);
      ++this->field_0;
      return 0;
    case 2u:
      goto LABEL_17;
    case 3u:
      return 0;
    default:
      return 1;
  }
}

//======================================================================
// cSceObj::setMove1_all
// FO: 0x004935A0 | RVA: 0x004941A0 | VA: 0x008941A0 | address: VERIFIED
// 1.1.0 FO: 0x00494810 | RVA: 0x00495410 | VA: 0x00895410 | code: same
// called by: cSceObj::initMove1_all, cSceObj::initMove1_ang, cSceObj::initMove1_pos, cSceObj::setMove1_ang, cSceObj::setMove1_pos
//======================================================================
void __thiscall cSceObj::setMove1_all(cSceObj *this, int a2, Vec *a3, Vec *a4, float a5, float a6, uint8_t a7)
{
  float z; // eax
  double v9; // st7
  float v10; // [esp+1Ch] [ebp+1Ch]
  float v11; // [esp+1Ch] [ebp+1Ch]

  this->r_no_2 = 0;
  this->field_0 = 0;
  this->flags_3 = a7;
  this->float1C = (float)(unsigned int)a2;
  this->field_5C = *a3;
  v10 = a5 * 0.009999999776482582;
  this->field_68.x = a4->x;
  this->field_68.y = a4->y;
  z = a4->z;
  this->field_DC = v10;
  this->field_68.z = z;
  v9 = v10;
  v11 = 0.009999999776482582 * a6;
  this->field_E0 = v11;
  this->field_D8 = v11;
  this->field_D4 = v9;
  cSceObj::setSrcDstPos(this);
  cSceObj::setStartPos(this);
}

//======================================================================
// cSceObj::setMove3_y
// FO: 0x00493660 | RVA: 0x00494260 | VA: 0x00894260 | address: VERIFIED
// 1.1.0 FO: 0x004948D0 | RVA: 0x004954D0 | VA: 0x008954D0 | code: same
// called by: nobody found
//======================================================================
void __thiscall cSceObj::setMove3_y(cSceObj *this, Vec *a2, float a3, float a4, float a5)
{
  float z; // eax

  this->field_5C.x = 0.0;
  this->field_0 = 0;
  *(_WORD *)&this->r_no_2 = 0x1002;
  this->field_5C.y = a4;
  this->field_5C.z = 0.0;
  this->floatA4.x = 0.0;
  this->floatA4.y = a3;
  this->floatA4.z = 0.0;
  this->vec2C.x = a2->x;
  this->vec2C.y = a2->y;
  z = a2->z;
  this->field_F4 = a5;
  this->vec2C.z = z;
  cSceObj::setSrcDstPos(this);
  cSceObj::setStartPos(this);
}

//======================================================================
// cSceObj::move
// FO: 0x004936E0 | RVA: 0x004942E0 | VA: 0x008942E0 | address: VERIFIED
// 1.1.0 FO: 0x00494950 | RVA: 0x00495550 | VA: 0x00895550 | code: same
// called by: R214_elevatorPrompt_46B4F0, R239_elevatorPrompt_5BC510, R308OpenBoxMain, R40cOpenBoxMain, r201_moveAltarObj, r21d_checkDeathTrapSwitch, r21d_moveFence, r21d_moveGrave (+25 more)
//======================================================================
char __thiscall cSceObj::move(cSceObj *this)
{
  int v2; // [esp+0h] [ebp-Ch]

  if ( this->mainModel_4 )
    return ((char (__cdecl *)(char (__thiscall *)(cSceObj *), char (*)(), char (__thiscall *)(cSceObj *)))*(&v2 + this->r_no_2))(
             cSceObj::move1,
             cSceObj::move2,
             cSceObj::move3);
  else
    return 0;
}

//======================================================================
// cSceObj::setMove1_pos
// FO: 0x00493730 | RVA: 0x00494330 | VA: 0x00894330 | address: VERIFIED
// 1.1.0 FO: 0x004949A0 | RVA: 0x004955A0 | VA: 0x008955A0 | code: same
// called by: nobody found
//======================================================================
void __thiscall cSceObj::setMove1_pos(cSceObj *this, int a2, Vec *a3, float a5, float a6)
{
  cSceObj::setMove1_all(this, a2, a3, &this->field_50, a5, a6, 1u);
}

//======================================================================
// cSceObj::setMove1_ang
// FO: 0x00493770 | RVA: 0x00494370 | VA: 0x00894370 | address: VERIFIED
// 1.1.0 FO: 0x004949E0 | RVA: 0x004955E0 | VA: 0x008955E0 | code: same
// called by: nobody found
//======================================================================
void __thiscall cSceObj::setMove1_ang(cSceObj *this, int a2, Vec *a4, float a5, float a6, char arg10)
{
  cSceObj::setMove1_all(this, a2, &this->field_44, a4, a5, a6, arg10 | 2);
}

//======================================================================
// cSceObj::initMove1_all
// FO: 0x004937B0 | RVA: 0x004943B0 | VA: 0x008943B0 | address: VERIFIED
// 1.1.0 FO: 0x00494A20 | RVA: 0x00495620 | VA: 0x00895620 | code: same
// called by: r327_SetSwitchDisable
//======================================================================
void __thiscall cSceObj::initMove1_all(
        cSceObj *this,
        cModel *arg0,
        int a2,
        Vec *a3,
        Vec *a4,
        float a5,
        float a6,
        uint8_t a7)
{
  cEm_SetModelTransform(this, arg0, a7);
  cSceObj::setMove1_all(this, a2, a3, a4, a5, a6, a7);
}

//======================================================================
// cSceObj::initMove3_y
// FO: 0x00493800 | RVA: 0x00494400 | VA: 0x00894400 | address: VERIFIED
// 1.1.0 FO: 0x00494A70 | RVA: 0x00495670 | VA: 0x00895670 | code: same
// called by: r221_initShutter, r241_initShutter_mb, r311_initEmDoor
//======================================================================
void __thiscall cSceObj::initMove3_y(cSceObj *this, cModel *a2, Vec *a3, float a4, float a5, float a6)
{
  float z; // eax

  if ( a2 )
  {
    this->mainModel_4 = a2;
    this->field_44 = a2->pos_94;
    this->field_50 = a2->ang_A0;
    a2->be_flag_4 |= 0x20u;
  }
  this->field_5C.x = 0.0;
  this->field_0 = 0;
  *(_WORD *)&this->r_no_2 = 0x1002;
  this->field_5C.y = a5;
  this->field_5C.z = 0.0;
  this->floatA4.x = 0.0;
  this->floatA4.y = a4;
  this->floatA4.z = 0.0;
  this->vec2C.x = a3->x;
  this->vec2C.y = a3->y;
  z = a3->z;
  this->field_F4 = a6;
  this->vec2C.z = z;
  cSceObj::setSrcDstPos(this);
  cSceObj::setStartPos(this);
}

//======================================================================
// cSceObj::initMove1_pos
// FO: 0x004938D0 | RVA: 0x004944D0 | VA: 0x008944D0 | address: VERIFIED
// 1.1.0 FO: 0x00494B40 | RVA: 0x00495740 | VA: 0x00895740 | code: same
// called by: R406Init, r201_moveAltarObj, r21d_initFence, r21d_initSwitch, r21d_moveGrave, r220_moveElevatoDoor, r220_moveElevator, r221_initInsectboss (+18 more)
//======================================================================
void __thiscall cSceObj::initMove1_pos(cSceObj *this, cModel *arg0, int a2, Vec *a3, float a5, float a6)
{
  if ( arg0 )
  {
    this->mainModel_4 = arg0;
    this->field_44 = arg0->pos_94;
    this->field_50 = arg0->ang_A0;
    arg0->be_flag_4 |= 0x20u;
  }
  cSceObj::setMove1_all(this, a2, a3, &this->field_50, a5, a6, 1u);
}

//======================================================================
// cSceObj::initMove1_ang
// FO: 0x00493960 | RVA: 0x00494560 | VA: 0x00894560 | address: VERIFIED
// 1.1.0 FO: 0x00494BD0 | RVA: 0x004957D0 | VA: 0x008957D0 | code: same
// called by: R214InitB, R239InitB_mb, R308OpenBoxMain, R40cOpenBoxMain, r21d_initDeathTrapSwitch, r309_openShelf_main
//======================================================================
void __thiscall cSceObj::initMove1_ang(cSceObj *this, cModel *arg0, int a2, Vec *a4, float a5, float a6, char a7)
{
  cEm_SetModelTransform(this, arg0, a7 | 2);
  cSceObj::setMove1_all(this, a2, &this->field_44, a4, a5, a6, a7 | 2);
}

//======================================================================
// dynInit_flt_87CF38_plusPi_7006B0
// FO: 0x006FFAB0 | RVA: 0x007006B0 | VA: 0x00B006B0 | address: VERIFIED
// 1.1.0 FO: 0x00700E00 | RVA: 0x00701A00 | VA: 0x00B01A00 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_87CF38_plusPi_7006B0()
{
  flt_87CF38 = flt_827164 + 3.141592741012573;
}
// 827164: using guessed type float flt_827164;
// 87CF38: using guessed type float flt_87CF38;

