// st4/r400.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 18 | FO 0x003CE5D0 .. 0x003D1D60

#include "bio4.h"

// ---- Globals used only by this file ----
int dword_81F140 = 0; // weak | EXE VA 0x00C1B8D8 (1.1.0: 0x00C1F140) VERIFIED
int dword_81F144 = 1075780256; // weak | EXE VA 0x00C1B8DC (1.1.0: 0x00C1F144) VERIFIED
int dword_81F148 = 0; // weak | EXE VA 0x00C1B8E0 (1.1.0: 0x00C1F148) VERIFIED
int dword_81F16C = -968769536; // weak | EXE VA 0x00C1B904 (1.1.0: 0x00C1F16C) VERIFIED
int dword_81F170 = 1159790592; // weak | EXE VA 0x00C1B908 (1.1.0: 0x00C1F170) VERIFIED
int dword_81F174 = 1190318080; // weak | EXE VA 0x00C1B90C (1.1.0: 0x00C1F174) VERIFIED
R400_WORK_mb *g_R400_work; // EXE VA 0x00C7871C (1.1.0: 0x00C7BF9C) LIKELY

//======================================================================
// r400_TreasureBoxOpen
// FO: 0x003CE5D0 | RVA: 0x003CF1D0 | VA: 0x007CF1D0 | address: VERIFIED
// 1.1.0 FO: 0x003CF770 | RVA: 0x003D0370 | VA: 0x007D0370 | code: same
// address taken by: R400Init
//======================================================================
void __cdecl r400_TreasureBoxOpen(int smdId0)
{
  OpenBoxMain(OpenBoxUpXP, 0, 0x5B, smdId0, 0xFFFFFFFF, 0xFFFFFFFF);
}

//======================================================================
// r400_TreasureBoxOpened
// FO: 0x003CE600 | RVA: 0x003CF200 | VA: 0x007CF200 | address: VERIFIED
// 1.1.0 FO: 0x003CF7A0 | RVA: 0x003D03A0 | VA: 0x007D03A0 | code: same
// address taken by: R400Init
//======================================================================
void __cdecl r400_TreasureBoxOpened(int smdId0)
{
  OpenBoxMain(OpenBoxUpXP, 1, 0x5B, smdId0, 0xFFFFFFFF, 0xFFFFFFFF);
}

//======================================================================
// r400_setLadderMotion
// FO: 0x003CE630 | RVA: 0x003CF230 | VA: 0x007CF230 | address: VERIFIED
// 1.1.0 FO: 0x003CF7D0 | RVA: 0x003D03D0 | VA: 0x007D03D0 | code: same
// called by: R400Init
//======================================================================
void __thiscall r400_setLadderMotion(void *this)
{
  cEm *ppEm; // [esp+0h] [ebp-5Ch] BYREF
  uint32_t addr; // [esp+4h] [ebp-58h] BYREF
  uint16_t *pMot[20]; // [esp+8h] [ebp-54h] BYREF

  if ( getRoomEtcLadder((uint32_t)this, (cObjLadder **)&ppEm, 1) && pG->curPlType_4FC8 == PlayerType_Ada )
  {
    if ( EtcGetDasAddr(6u, &addr) )
    {
      pMot[0] = (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x27]);
      pMot[1] = (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x28]);
      pMot[2] = (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x29]);
      pMot[3] = (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x2A]);
      pMot[4] = (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x2B]);
      pMot[5] = (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x2C]);
      pMot[6] = (uint16_t *)GetEtcAddr(addr, "et06000.fcv");
      pMot[7] = (uint16_t *)GetEtcAddr(addr, "et06001.fcv");
      pMot[8] = (uint16_t *)GetEtcAddr(addr, "et06002.fcv");
      pMot[9] = (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x2D]);
      pMot[0xA] = (uint16_t *)GetEtcAddr(addr, "et06003.fcv");
      pMot[0xB] = (uint16_t *)GetEtcAddr(addr, "et060000.seq");
      pMot[0xC] = (uint16_t *)GetEtcAddr(addr, "et060010.seq");
      pMot[0xD] = (uint16_t *)GetEtcAddr(addr, "et060020.seq");
      pMot[0xE] = (uint16_t *)GetEtcAddr(addr, "et060030.seq");
      pMot[0xF] = (uint16_t *)GetEtcAddr(addr, "et060031.seq");
      pMot[0x10] = (uint16_t *)GetEtcAddr(addr, "pl01106.fcv");
      pMot[0x11] = (uint16_t *)GetEtcAddr(addr, "pl01107.fcv");
      pMot[0x12] = (uint16_t *)GetEtcAddr(addr, "pl01108.fcv");
      pMot[0x13] = (uint16_t *)GetEtcAddr(addr, "pl01118.fcv");
      cObjLadder::setMotion((cObjLadder *)ppEm, pMot);
    }
  }
}

//======================================================================
// r400_emset_boss
// FO: 0x003CE860 | RVA: 0x003CF460 | VA: 0x007CF460 | address: VERIFIED
// 1.1.0 FO: 0x003CFA00 | RVA: 0x003D0600 | VA: 0x007D0600 | code: same
// called by: R400Main
//======================================================================
void __usercall r400_emset_boss(int a1@<edi>, uint32_t a2@<esi>)
{
  char curEmListNumber_4FB3; // al
  uint32_t *v3; // eax
  EM_LIST *v4; // eax
  __int16 v5[6]; // [esp+0h] [ebp-2Ch] BYREF
  float v6; // [esp+Ch] [ebp-20h]
  Vec v7; // [esp+10h] [ebp-1Ch] BYREF
  Vec v8; // [esp+1Ch] [ebp-10h] BYREF

  pG->Em_list_5410[a2].be_flag_0 &= ~2u;
  curEmListNumber_4FB3 = pG->curEmListNumber_4FB3;
  if ( curEmListNumber_4FB3 >= 0 )
  {
    v3 = &pG->Em_flg_502C[curEmListNumber_4FB3][a2 >> 5];
    *v3 &= ~(0x80000000 >> (a2 & 0x1F));
  }
  cEmWrap::cEmWrap((cEmWrap *)v5);
  cEmWrap::setEm((cEmWrap *)v5, a2, 0xFFFFFFFF, 1, 1, 1);
  if ( cEmWrap::isActive((cEmWrap *)v5) )
    cEmWrap::setFindPL((cEmWrap *)v5);
  if ( (pG->Flags_ROOM_0_174[2] & 0x20000000) != 0 )
  {
    if ( a1 )
      v4 = &pG->Em_list_5410[0x12];
    else
      v4 = &pG->Em_list_5410[0x11];
  }
  else if ( (pG->Flags_ROOM_0_174[3] & 0x80000000) == 0 )
  {
    if ( a1 )
      v4 = &pG->Em_list_5410[0x76];
    else
      v4 = &pG->Em_list_5410[0x75];
  }
  else if ( a1 )
  {
    v4 = &pG->Em_list_5410[0x62];
  }
  else
  {
    v4 = &pG->Em_list_5410[0x61];
  }
  LODWORD(v6) = v4->s_pos_C.x;
  v8.x = (double)SLODWORD(v6) * 10.0;
  LODWORD(v6) = v4->s_pos_C.y;
  v8.y = (double)SLODWORD(v6) * 10.0;
  LODWORD(v6) = v4->s_pos_C.z;
  v8.z = 10.0 * (double)SLODWORD(v6);
  v6 = (float)(0x168 * v4->s_ang_12.y / 0x8000);
  cEmWrap::setPos((cEmWrap *)v5, &v8);
  v7.x = 0.0;
  v7.y = v6;
  v7.z = 0.0;
  cEmWrap::setAng((cEmWrap *)v5, &v7);
}

//======================================================================
// r400_em_reset
// FO: 0x003CEA20 | RVA: 0x003CF620 | VA: 0x007CF620 | address: VERIFIED
// 1.1.0 FO: 0x003CFBC0 | RVA: 0x003D07C0 | VA: 0x007D07C0 | code: same
// called by: nobody found
//======================================================================
char __usercall r400_em_reset@<al>(uint32_t a1@<esi>, char a2)
{
  R400_WORK_mb *v3; // eax
  cEmWrap v4; // [esp+0h] [ebp-Ch] BYREF

  if ( a2 == 1 && g_R400_work->field_0 >= 0xA || (pG->Em_list_5410[a1].be_flag_0 & 2) != 0 )
    return 0;
  cEmWrap::cEmWrap(&v4);
  cEmWrap::setEm(&v4, a1, 0xFFFFFFFF, 1, 1, 1);
  cEmWrap::setGoto(&v4, &pPL->pos_94, 0xF);
  v3 = g_R400_work;
  ++g_R400_work->field_8;
  ++v3->field_0;
  return 1;
}

//======================================================================
// R400Init
// FO: 0x003CEAB0 | RVA: 0x003CF6B0 | VA: 0x007CF6B0 | address: VERIFIED
// 1.1.0 FO: 0x003CFC50 | RVA: 0x003D0850 | VA: 0x007D0850 | code: same
// address taken by: prologSt4
//======================================================================
void __cdecl R400Init()
{
  uint8_t v0; // al
  int v1; // eax
  float v2; // edx
  float v3; // ecx
  float v4; // edx
  float v5; // ecx
  float v6; // edx
  float v7; // eax
  cEmWindow *ppEm; // [esp+0h] [ebp-74h] BYREF
  MercSysInitWork pMInit; // [esp+4h] [ebp-70h] BYREF

  g_R400_work = (R400_WORK_mb *)mem_calloc(0x14u, 0, 0, 1, 0xDu);
  r400_setLadderMotion((void *)5);
  r400_setLadderMotion((void *)6);
  r400_setLadderMotion((void *)7);
  r400_setLadderMotion((void *)0x24);
  EventMgr::SetEmWindowFcv(
    &EvtMgr,
    (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x2E],
    (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x2F],
    (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x30]);
  if ( getRoomEtcWindow(0, &ppEm, 1) )
    cEmWindow::SetBreakModel(ppEm);
  MercSysInitStage();
  memset(&pMInit, 0, sizeof(pMInit));
  v0 = Rnd();
  pMInit.CamNo = Cam00;
  v1 = 6 * (v0 % 3);
  v2 = *(float *)((char *)&dword_81F16C + 2 * v1);
  v3 = *(float *)((char *)&dword_81F170 + 2 * v1);
  v1 *= 2;
  pMInit.Pos_0.x = v2;
  v4 = *(float *)((char *)&dword_81F174 + v1);
  pMInit.Pos_0.y = v3;
  v5 = *(float *)((char *)&dword_81F140 + v1);
  pMInit.Pos_0.z = v4;
  v6 = *(float *)((char *)&dword_81F144 + v1);
  v7 = *(float *)((char *)&dword_81F148 + v1);
  pMInit.Ang_C.x = v5;
  pMInit.Ang_C.z = v7;
  pMInit.Ang_C.y = v6;
  pMInit.CamFcv = (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x31];
  pMInit.ClearScore = 0x7530;
  pMInit.MesNoStart00 = 1;
  pMInit.MesNoStart01 = 0xC;
  pMInit.MesNoStart02 = 0xD;
  pMInit.MesNoStart03 = 0xE;
  pMInit.MesNoEscape = 2;
  pMInit.MesNoNoPoint = 3;
  pMInit.MesNoEscapeOk = 4;
  pMInit.MesNoTimeUp = 5;
  pMInit.MesNoKluser = pSys->pad_type_B != 0 ? 0xF : 6;
  pMInit.MesNoGetAda = 7;
  pMInit.MesNoGetKlauser = 8;
  pMInit.MesNoGetHunk = 9;
  pMInit.MesNoGetWesker = 0xA;
  pMInit.MesNoGetSW500 = 0xB;
  MercSysInitRoom(&pMInit);
  SceSetItemEvent(0xB, 0x98, 3u, 0xFFFFFFFF, r400_TreasureBoxOpen, r400_TreasureBoxOpened, (void *)0x46, 0);
  SceSetItemEvent(0xD, 0x9A, 4u, 0xFFFFFFFF, r400_TreasureBoxOpen, r400_TreasureBoxOpened, (void *)0x47, 0);
  SceSetItemEvent(0xE, 0x9B, 5u, 0xFFFFFFFF, r400_TreasureBoxOpen, r400_TreasureBoxOpened, (void *)0x48, 0);
}
// 81F140: using guessed type int dword_81F140;
// 81F144: using guessed type int dword_81F144;
// 81F148: using guessed type int dword_81F148;
// 81F16C: using guessed type int dword_81F16C;
// 81F170: using guessed type int dword_81F170;
// 81F174: using guessed type int dword_81F174;

//======================================================================
// r400_reset_40
// FO: 0x003CED40 | RVA: 0x003CF940 | VA: 0x007CF940 | address: VERIFIED
// 1.1.0 FO: 0x003CFEE0 | RVA: 0x003D0AE0 | VA: 0x007D0AE0 | code: same
// GameCube name: reset_40
// called by: R400Main
//======================================================================
void __stdcall r400_reset_40()
{
  R400_WORK_mb *v0; // eax
  R400_WORK_mb *v1; // eax
  char v2[12]; // [esp+8h] [ebp-B4h] BYREF
  char v3[12]; // [esp+14h] [ebp-A8h] BYREF
  char v4[12]; // [esp+20h] [ebp-9Ch] BYREF
  char v5[12]; // [esp+2Ch] [ebp-90h] BYREF
  char v6[12]; // [esp+38h] [ebp-84h] BYREF
  char v7[12]; // [esp+44h] [ebp-78h] BYREF
  char v8[12]; // [esp+50h] [ebp-6Ch] BYREF
  char v9[12]; // [esp+5Ch] [ebp-60h] BYREF
  char v10[12]; // [esp+68h] [ebp-54h] BYREF
  char v11[12]; // [esp+74h] [ebp-48h] BYREF
  char v12[12]; // [esp+80h] [ebp-3Ch] BYREF
  char v13[12]; // [esp+8Ch] [ebp-30h] BYREF
  char v14[12]; // [esp+98h] [ebp-24h] BYREF
  char v15[12]; // [esp+A4h] [ebp-18h] BYREF
  __int16 v16[6]; // [esp+B0h] [ebp-Ch] BYREF

  v0 = g_R400_work;
  if ( g_R400_work->field_0 < 0xA )
  {
    if ( (pG->Em_list_5410[0xB].be_flag_0 & 2) == 0 )
    {
      cEmWrap::cEmWrap((cEmWrap *)v5);
      cEmWrap::setEm((cEmWrap *)v5, 0xBu, 0xFFFFFFFF, 1, 1, 1);
      cEmWrap::setGoto((cEmWrap *)v5, &pPL->pos_94, 0xF);
      v0 = g_R400_work;
      ++g_R400_work->field_8;
      ++v0->field_0;
    }
    if ( v0->field_0 < 0xA )
    {
      if ( (pG->Em_list_5410[0xC].be_flag_0 & 2) == 0 )
      {
        cEmWrap::cEmWrap((cEmWrap *)v2);
        cEmWrap::setEm((cEmWrap *)v2, 0xCu, 0xFFFFFFFF, 1, 1, 1);
        cEmWrap::setGoto((cEmWrap *)v2, &pPL->pos_94, 0xF);
        v0 = g_R400_work;
        ++g_R400_work->field_8;
        ++v0->field_0;
      }
      if ( v0->field_0 < 0xA )
      {
        if ( (pG->Em_list_5410[0x40].be_flag_0 & 2) == 0 )
        {
          cEmWrap::cEmWrap((cEmWrap *)v13);
          cEmWrap::setEm((cEmWrap *)v13, 0x40u, 0xFFFFFFFF, 1, 1, 1);
          cEmWrap::setGoto((cEmWrap *)v13, &pPL->pos_94, 0xF);
          v0 = g_R400_work;
          ++g_R400_work->field_8;
          ++v0->field_0;
        }
        if ( v0->field_0 < 0xA )
        {
          if ( (pG->Em_list_5410[0x41].be_flag_0 & 2) == 0 )
          {
            cEmWrap::cEmWrap((cEmWrap *)v7);
            cEmWrap::setEm((cEmWrap *)v7, 0x41u, 0xFFFFFFFF, 1, 1, 1);
            cEmWrap::setGoto((cEmWrap *)v7, &pPL->pos_94, 0xF);
            v0 = g_R400_work;
            ++g_R400_work->field_8;
            ++v0->field_0;
          }
          if ( v0->field_0 < 0xA )
          {
            if ( (pG->Em_list_5410[0xD].be_flag_0 & 2) == 0 )
            {
              cEmWrap::cEmWrap((cEmWrap *)v11);
              cEmWrap::setEm((cEmWrap *)v11, 0xDu, 0xFFFFFFFF, 1, 1, 1);
              cEmWrap::setGoto((cEmWrap *)v11, &pPL->pos_94, 0xF);
              v0 = g_R400_work;
              ++g_R400_work->field_8;
              ++v0->field_0;
            }
            if ( v0->field_0 < 0xA )
            {
              if ( (pG->Em_list_5410[0x42].be_flag_0 & 2) == 0 )
              {
                cEmWrap::cEmWrap((cEmWrap *)v3);
                cEmWrap::setEm((cEmWrap *)v3, 0x42u, 0xFFFFFFFF, 1, 1, 1);
                cEmWrap::setGoto((cEmWrap *)v3, &pPL->pos_94, 0xF);
                v0 = g_R400_work;
                ++g_R400_work->field_8;
                ++v0->field_0;
              }
              if ( v0->field_0 < 0xA )
              {
                if ( (pG->Em_list_5410[0x43].be_flag_0 & 2) == 0 )
                {
                  cEmWrap::cEmWrap((cEmWrap *)v9);
                  cEmWrap::setEm((cEmWrap *)v9, 0x43u, 0xFFFFFFFF, 1, 1, 1);
                  cEmWrap::setGoto((cEmWrap *)v9, &pPL->pos_94, 0xF);
                  v0 = g_R400_work;
                  ++g_R400_work->field_8;
                  ++v0->field_0;
                }
                if ( v0->field_0 < 0xA )
                {
                  if ( (pG->Em_list_5410[0xE].be_flag_0 & 2) == 0 )
                  {
                    cEmWrap::cEmWrap((cEmWrap *)v15);
                    cEmWrap::setEm((cEmWrap *)v15, 0xEu, 0xFFFFFFFF, 1, 1, 1);
                    cEmWrap::setGoto((cEmWrap *)v15, &pPL->pos_94, 0xF);
                    v0 = g_R400_work;
                    ++g_R400_work->field_8;
                    ++v0->field_0;
                  }
                  if ( v0->field_0 < 0xA )
                  {
                    if ( (pG->Em_list_5410[0x44].be_flag_0 & 2) == 0 )
                    {
                      cEmWrap::cEmWrap((cEmWrap *)v14);
                      cEmWrap::setEm((cEmWrap *)v14, 0x44u, 0xFFFFFFFF, 1, 1, 1);
                      cEmWrap::setGoto((cEmWrap *)v14, &pPL->pos_94, 0xF);
                      v0 = g_R400_work;
                      ++g_R400_work->field_8;
                      ++v0->field_0;
                    }
                    if ( v0->field_0 < 0xA )
                    {
                      if ( (pG->Em_list_5410[0xF].be_flag_0 & 2) == 0 )
                      {
                        cEmWrap::cEmWrap((cEmWrap *)v12);
                        cEmWrap::setEm((cEmWrap *)v12, 0xFu, 0xFFFFFFFF, 1, 1, 1);
                        cEmWrap::setGoto((cEmWrap *)v12, &pPL->pos_94, 0xF);
                        v0 = g_R400_work;
                        ++g_R400_work->field_8;
                        ++v0->field_0;
                      }
                      if ( v0->field_0 < 0xA )
                      {
                        if ( (pG->Em_list_5410[2].be_flag_0 & 2) == 0 )
                        {
                          cEmWrap::cEmWrap((cEmWrap *)v10);
                          cEmWrap::setEm((cEmWrap *)v10, 2u, 0xFFFFFFFF, 1, 1, 1);
                          cEmWrap::setGoto((cEmWrap *)v10, &pPL->pos_94, 0xF);
                          v0 = g_R400_work;
                          ++g_R400_work->field_8;
                          ++v0->field_0;
                        }
                        if ( v0->field_0 < 0xA )
                        {
                          if ( (pG->Em_list_5410[3].be_flag_0 & 2) == 0 )
                          {
                            cEmWrap::cEmWrap((cEmWrap *)v8);
                            cEmWrap::setEm((cEmWrap *)v8, 3u, 0xFFFFFFFF, 1, 1, 1);
                            cEmWrap::setGoto((cEmWrap *)v8, &pPL->pos_94, 0xF);
                            v0 = g_R400_work;
                            ++g_R400_work->field_8;
                            ++v0->field_0;
                          }
                          if ( v0->field_0 < 0xA )
                          {
                            if ( (pG->Em_list_5410[4].be_flag_0 & 2) == 0 )
                            {
                              cEmWrap::cEmWrap((cEmWrap *)v6);
                              cEmWrap::setEm((cEmWrap *)v6, 4u, 0xFFFFFFFF, 1, 1, 1);
                              cEmWrap::setGoto((cEmWrap *)v6, &pPL->pos_94, 0xF);
                              v0 = g_R400_work;
                              ++g_R400_work->field_8;
                              ++v0->field_0;
                            }
                            if ( v0->field_0 < 0xA )
                            {
                              if ( (pG->Em_list_5410[0xA].be_flag_0 & 2) == 0 )
                              {
                                cEmWrap::cEmWrap((cEmWrap *)v4);
                                cEmWrap::setEm((cEmWrap *)v4, 0xAu, 0xFFFFFFFF, 1, 1, 1);
                                cEmWrap::setGoto((cEmWrap *)v4, &pPL->pos_94, 0xF);
                                v0 = g_R400_work;
                                ++g_R400_work->field_8;
                                ++v0->field_0;
                              }
                              if ( v0->field_0 < 0xA )
                              {
                                if ( (pG->Em_list_5410[0x10].be_flag_0 & 2) == 0 )
                                {
                                  cEmWrap::cEmWrap((cEmWrap *)v16);
                                  cEmWrap::setEm((cEmWrap *)v16, 0x10u, 0xFFFFFFFF, 1, 1, 1);
                                  cEmWrap::setGoto((cEmWrap *)v16, &pPL->pos_94, 0xF);
                                  v0 = g_R400_work;
                                  ++g_R400_work->field_8;
                                  ++v0->field_0;
                                }
                                if ( v0->field_0 < 0xA && (pG->Em_list_5410[0x13].be_flag_0 & 2) == 0 )
                                {
                                  cEmWrap::cEmWrap((cEmWrap *)v16);
                                  cEmWrap::setEm((cEmWrap *)v16, 0x13u, 0xFFFFFFFF, 1, 1, 1);
                                  cEmWrap::setGoto((cEmWrap *)v16, &pPL->pos_94, 0xF);
                                  v1 = g_R400_work;
                                  ++g_R400_work->field_8;
                                  ++v1->field_0;
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
}

//======================================================================
// r400_reset_41
// FO: 0x003CF3D0 | RVA: 0x003CFFD0 | VA: 0x007CFFD0 | address: VERIFIED
// 1.1.0 FO: 0x003D0570 | RVA: 0x003D1170 | VA: 0x007D1170 | code: same
// GameCube name: reset_41
// called by: R400Main
//======================================================================
void __stdcall r400_reset_41()
{
  R400_WORK_mb *v0; // eax
  R400_WORK_mb *v1; // eax
  char v2[12]; // [esp+8h] [ebp-84h] BYREF
  char v3[12]; // [esp+14h] [ebp-78h] BYREF
  char v4[12]; // [esp+20h] [ebp-6Ch] BYREF
  char v5[12]; // [esp+2Ch] [ebp-60h] BYREF
  char v6[12]; // [esp+38h] [ebp-54h] BYREF
  char v7[12]; // [esp+44h] [ebp-48h] BYREF
  char v8[12]; // [esp+50h] [ebp-3Ch] BYREF
  char v9[12]; // [esp+5Ch] [ebp-30h] BYREF
  char v10[12]; // [esp+68h] [ebp-24h] BYREF
  char v11[12]; // [esp+74h] [ebp-18h] BYREF
  __int16 v12[6]; // [esp+80h] [ebp-Ch] BYREF

  v0 = g_R400_work;
  if ( g_R400_work->field_0 < 0xA )
  {
    if ( (pG->Em_list_5410[0x24].be_flag_0 & 2) == 0 )
    {
      cEmWrap::cEmWrap((cEmWrap *)v3);
      cEmWrap::setEm((cEmWrap *)v3, 0x24u, 0xFFFFFFFF, 1, 1, 1);
      cEmWrap::setGoto((cEmWrap *)v3, &pPL->pos_94, 0xF);
      v0 = g_R400_work;
      ++g_R400_work->field_8;
      ++v0->field_0;
    }
    if ( v0->field_0 < 0xA )
    {
      if ( (pG->Em_list_5410[0x25].be_flag_0 & 2) == 0 )
      {
        cEmWrap::cEmWrap((cEmWrap *)v2);
        cEmWrap::setEm((cEmWrap *)v2, 0x25u, 0xFFFFFFFF, 1, 1, 1);
        cEmWrap::setGoto((cEmWrap *)v2, &pPL->pos_94, 0xF);
        v0 = g_R400_work;
        ++g_R400_work->field_8;
        ++v0->field_0;
      }
      if ( v0->field_0 < 0xA )
      {
        if ( (pG->Em_list_5410[0x26].be_flag_0 & 2) == 0 )
        {
          cEmWrap::cEmWrap((cEmWrap *)v9);
          cEmWrap::setEm((cEmWrap *)v9, 0x26u, 0xFFFFFFFF, 1, 1, 1);
          cEmWrap::setGoto((cEmWrap *)v9, &pPL->pos_94, 0xF);
          v0 = g_R400_work;
          ++g_R400_work->field_8;
          ++v0->field_0;
        }
        if ( v0->field_0 < 0xA )
        {
          if ( (pG->Em_list_5410[0x27].be_flag_0 & 2) == 0 )
          {
            cEmWrap::cEmWrap((cEmWrap *)v5);
            cEmWrap::setEm((cEmWrap *)v5, 0x27u, 0xFFFFFFFF, 1, 1, 1);
            cEmWrap::setGoto((cEmWrap *)v5, &pPL->pos_94, 0xF);
            v0 = g_R400_work;
            ++g_R400_work->field_8;
            ++v0->field_0;
          }
          if ( v0->field_0 < 0xA )
          {
            if ( (pG->Em_list_5410[0x19].be_flag_0 & 2) == 0 )
            {
              cEmWrap::cEmWrap((cEmWrap *)v7);
              cEmWrap::setEm((cEmWrap *)v7, 0x19u, 0xFFFFFFFF, 1, 1, 1);
              cEmWrap::setGoto((cEmWrap *)v7, &pPL->pos_94, 0xF);
              v0 = g_R400_work;
              ++g_R400_work->field_8;
              ++v0->field_0;
            }
            if ( v0->field_0 < 0xA )
            {
              if ( (pG->Em_list_5410[0x1F].be_flag_0 & 2) == 0 )
              {
                cEmWrap::cEmWrap((cEmWrap *)v11);
                cEmWrap::setEm((cEmWrap *)v11, 0x1Fu, 0xFFFFFFFF, 1, 1, 1);
                cEmWrap::setGoto((cEmWrap *)v11, &pPL->pos_94, 0xF);
                v0 = g_R400_work;
                ++g_R400_work->field_8;
                ++v0->field_0;
              }
              if ( v0->field_0 < 0xA )
              {
                if ( (pG->Em_list_5410[0x23].be_flag_0 & 2) == 0 )
                {
                  cEmWrap::cEmWrap((cEmWrap *)v10);
                  cEmWrap::setEm((cEmWrap *)v10, 0x23u, 0xFFFFFFFF, 1, 1, 1);
                  cEmWrap::setGoto((cEmWrap *)v10, &pPL->pos_94, 0xF);
                  v0 = g_R400_work;
                  ++g_R400_work->field_8;
                  ++v0->field_0;
                }
                if ( v0->field_0 < 0xA )
                {
                  if ( (pG->Em_list_5410[0x2B].be_flag_0 & 2) == 0 )
                  {
                    cEmWrap::cEmWrap((cEmWrap *)v8);
                    cEmWrap::setEm((cEmWrap *)v8, 0x2Bu, 0xFFFFFFFF, 1, 1, 1);
                    cEmWrap::setGoto((cEmWrap *)v8, &pPL->pos_94, 0xF);
                    v0 = g_R400_work;
                    ++g_R400_work->field_8;
                    ++v0->field_0;
                  }
                  if ( v0->field_0 < 0xA )
                  {
                    if ( (pG->Em_list_5410[0x34].be_flag_0 & 2) == 0 )
                    {
                      cEmWrap::cEmWrap((cEmWrap *)v6);
                      cEmWrap::setEm((cEmWrap *)v6, 0x34u, 0xFFFFFFFF, 1, 1, 1);
                      cEmWrap::setGoto((cEmWrap *)v6, &pPL->pos_94, 0xF);
                      v0 = g_R400_work;
                      ++g_R400_work->field_8;
                      ++v0->field_0;
                    }
                    if ( v0->field_0 < 0xA )
                    {
                      if ( (pG->Em_list_5410[0x3A].be_flag_0 & 2) == 0 )
                      {
                        cEmWrap::cEmWrap((cEmWrap *)v4);
                        cEmWrap::setEm((cEmWrap *)v4, 0x3Au, 0xFFFFFFFF, 1, 1, 1);
                        cEmWrap::setGoto((cEmWrap *)v4, &pPL->pos_94, 0xF);
                        v0 = g_R400_work;
                        ++g_R400_work->field_8;
                        ++v0->field_0;
                      }
                      if ( v0->field_0 < 0xA )
                      {
                        if ( (pG->Em_list_5410[0x3B].be_flag_0 & 2) == 0 )
                        {
                          cEmWrap::cEmWrap((cEmWrap *)v12);
                          cEmWrap::setEm((cEmWrap *)v12, 0x3Bu, 0xFFFFFFFF, 1, 1, 1);
                          cEmWrap::setGoto((cEmWrap *)v12, &pPL->pos_94, 0xF);
                          v0 = g_R400_work;
                          ++g_R400_work->field_8;
                          ++v0->field_0;
                        }
                        if ( v0->field_0 < 0xA && (pG->Em_list_5410[0x3F].be_flag_0 & 2) == 0 )
                        {
                          cEmWrap::cEmWrap((cEmWrap *)v12);
                          cEmWrap::setEm((cEmWrap *)v12, 0x3Fu, 0xFFFFFFFF, 1, 1, 1);
                          cEmWrap::setGoto((cEmWrap *)v12, &pPL->pos_94, 0xF);
                          v1 = g_R400_work;
                          ++g_R400_work->field_8;
                          ++v1->field_0;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
}

//======================================================================
// r400_reset_42
// FO: 0x003CF8A0 | RVA: 0x003D04A0 | VA: 0x007D04A0 | address: VERIFIED
// 1.1.0 FO: 0x003D0A40 | RVA: 0x003D1640 | VA: 0x007D1640 | code: same
// GameCube name: reset_42
// called by: R400Main
//======================================================================
void __stdcall r400_reset_42()
{
  R400_WORK_mb *v0; // eax
  R400_WORK_mb *v1; // eax
  char v2[12]; // [esp+8h] [ebp-198h] BYREF
  char v3[12]; // [esp+14h] [ebp-18Ch] BYREF
  char v4[12]; // [esp+20h] [ebp-180h] BYREF
  char v5[12]; // [esp+2Ch] [ebp-174h] BYREF
  char v6[12]; // [esp+38h] [ebp-168h] BYREF
  char v7[12]; // [esp+44h] [ebp-15Ch] BYREF
  char v8[12]; // [esp+50h] [ebp-150h] BYREF
  char v9[12]; // [esp+5Ch] [ebp-144h] BYREF
  char v10[12]; // [esp+68h] [ebp-138h] BYREF
  char v11[12]; // [esp+74h] [ebp-12Ch] BYREF
  char v12[12]; // [esp+80h] [ebp-120h] BYREF
  char v13[12]; // [esp+8Ch] [ebp-114h] BYREF
  char v14[12]; // [esp+98h] [ebp-108h] BYREF
  char v15[12]; // [esp+A4h] [ebp-FCh] BYREF
  char v16[12]; // [esp+B0h] [ebp-F0h] BYREF
  char v17[12]; // [esp+BCh] [ebp-E4h] BYREF
  char v18[12]; // [esp+C8h] [ebp-D8h] BYREF
  char v19[12]; // [esp+D4h] [ebp-CCh] BYREF
  char v20[12]; // [esp+E0h] [ebp-C0h] BYREF
  char v21[12]; // [esp+ECh] [ebp-B4h] BYREF
  char v22[12]; // [esp+F8h] [ebp-A8h] BYREF
  char v23[12]; // [esp+104h] [ebp-9Ch] BYREF
  char v24[12]; // [esp+110h] [ebp-90h] BYREF
  char v25[12]; // [esp+11Ch] [ebp-84h] BYREF
  char v26[12]; // [esp+128h] [ebp-78h] BYREF
  char v27[12]; // [esp+134h] [ebp-6Ch] BYREF
  char v28[12]; // [esp+140h] [ebp-60h] BYREF
  char v29[12]; // [esp+14Ch] [ebp-54h] BYREF
  char v30[12]; // [esp+158h] [ebp-48h] BYREF
  char v31[12]; // [esp+164h] [ebp-3Ch] BYREF
  char v32[12]; // [esp+170h] [ebp-30h] BYREF
  char v33[12]; // [esp+17Ch] [ebp-24h] BYREF
  char v34[12]; // [esp+188h] [ebp-18h] BYREF
  __int16 v35[6]; // [esp+194h] [ebp-Ch] BYREF

  v0 = g_R400_work;
  if ( g_R400_work->field_0 < 0xA )
  {
    if ( (pG->Em_list_5410[0x64].be_flag_0 & 2) == 0 )
    {
      cEmWrap::cEmWrap((cEmWrap *)v3);
      cEmWrap::setEm((cEmWrap *)v3, 0x64u, 0xFFFFFFFF, 1, 1, 1);
      cEmWrap::setGoto((cEmWrap *)v3, &pPL->pos_94, 0xF);
      v0 = g_R400_work;
      ++g_R400_work->field_8;
      ++v0->field_0;
    }
    if ( v0->field_0 < 0xA )
    {
      if ( (pG->Em_list_5410[0x65].be_flag_0 & 2) == 0 )
      {
        cEmWrap::cEmWrap((cEmWrap *)v2);
        cEmWrap::setEm((cEmWrap *)v2, 0x65u, 0xFFFFFFFF, 1, 1, 1);
        cEmWrap::setGoto((cEmWrap *)v2, &pPL->pos_94, 0xF);
        v0 = g_R400_work;
        ++g_R400_work->field_8;
        ++v0->field_0;
      }
      if ( v0->field_0 < 0xA )
      {
        if ( (pG->Em_list_5410[0x66].be_flag_0 & 2) == 0 )
        {
          cEmWrap::cEmWrap((cEmWrap *)v17);
          cEmWrap::setEm((cEmWrap *)v17, 0x66u, 0xFFFFFFFF, 1, 1, 1);
          cEmWrap::setGoto((cEmWrap *)v17, &pPL->pos_94, 0xF);
          v0 = g_R400_work;
          ++g_R400_work->field_8;
          ++v0->field_0;
        }
        if ( v0->field_0 < 0xA )
        {
          if ( (pG->Em_list_5410[0x46].be_flag_0 & 2) == 0 )
          {
            cEmWrap::cEmWrap((cEmWrap *)v31);
            cEmWrap::setEm((cEmWrap *)v31, 0x46u, 0xFFFFFFFF, 1, 1, 1);
            cEmWrap::setGoto((cEmWrap *)v31, &pPL->pos_94, 0xF);
            v0 = g_R400_work;
            ++g_R400_work->field_8;
            ++v0->field_0;
          }
          if ( v0->field_0 < 0xA )
          {
            if ( (pG->Em_list_5410[0x47].be_flag_0 & 2) == 0 )
            {
              cEmWrap::cEmWrap((cEmWrap *)v9);
              cEmWrap::setEm((cEmWrap *)v9, 0x47u, 0xFFFFFFFF, 1, 1, 1);
              cEmWrap::setGoto((cEmWrap *)v9, &pPL->pos_94, 0xF);
              v0 = g_R400_work;
              ++g_R400_work->field_8;
              ++v0->field_0;
            }
            if ( v0->field_0 < 0xA )
            {
              if ( (pG->Em_list_5410[0x48].be_flag_0 & 2) == 0 )
              {
                cEmWrap::cEmWrap((cEmWrap *)v29);
                cEmWrap::setEm((cEmWrap *)v29, 0x48u, 0xFFFFFFFF, 1, 1, 1);
                cEmWrap::setGoto((cEmWrap *)v29, &pPL->pos_94, 0xF);
                v0 = g_R400_work;
                ++g_R400_work->field_8;
                ++v0->field_0;
              }
              if ( v0->field_0 < 0xA )
              {
                if ( (pG->Em_list_5410[0x1A].be_flag_0 & 2) == 0 )
                {
                  cEmWrap::cEmWrap((cEmWrap *)v15);
                  cEmWrap::setEm((cEmWrap *)v15, 0x1Au, 0xFFFFFFFF, 1, 1, 1);
                  cEmWrap::setGoto((cEmWrap *)v15, &pPL->pos_94, 0xF);
                  v0 = g_R400_work;
                  ++g_R400_work->field_8;
                  ++v0->field_0;
                }
                if ( v0->field_0 < 0xA )
                {
                  if ( (pG->Em_list_5410[0x1B].be_flag_0 & 2) == 0 )
                  {
                    cEmWrap::cEmWrap((cEmWrap *)v27);
                    cEmWrap::setEm((cEmWrap *)v27, 0x1Bu, 0xFFFFFFFF, 1, 1, 1);
                    cEmWrap::setGoto((cEmWrap *)v27, &pPL->pos_94, 0xF);
                    v0 = g_R400_work;
                    ++g_R400_work->field_8;
                    ++v0->field_0;
                  }
                  if ( v0->field_0 < 0xA )
                  {
                    if ( (pG->Em_list_5410[0x49].be_flag_0 & 2) == 0 )
                    {
                      cEmWrap::cEmWrap((cEmWrap *)v5);
                      cEmWrap::setEm((cEmWrap *)v5, 0x49u, 0xFFFFFFFF, 1, 1, 1);
                      cEmWrap::setGoto((cEmWrap *)v5, &pPL->pos_94, 0xF);
                      v0 = g_R400_work;
                      ++g_R400_work->field_8;
                      ++v0->field_0;
                    }
                    if ( v0->field_0 < 0xA )
                    {
                      if ( (pG->Em_list_5410[0x4A].be_flag_0 & 2) == 0 )
                      {
                        cEmWrap::cEmWrap((cEmWrap *)v25);
                        cEmWrap::setEm((cEmWrap *)v25, 0x4Au, 0xFFFFFFFF, 1, 1, 1);
                        cEmWrap::setGoto((cEmWrap *)v25, &pPL->pos_94, 0xF);
                        v0 = g_R400_work;
                        ++g_R400_work->field_8;
                        ++v0->field_0;
                      }
                      if ( v0->field_0 < 0xA )
                      {
                        if ( (pG->Em_list_5410[0x68].be_flag_0 & 2) == 0 )
                        {
                          cEmWrap::cEmWrap((cEmWrap *)v13);
                          cEmWrap::setEm((cEmWrap *)v13, 0x68u, 0xFFFFFFFF, 1, 1, 1);
                          cEmWrap::setGoto((cEmWrap *)v13, &pPL->pos_94, 0xF);
                          v0 = g_R400_work;
                          ++g_R400_work->field_8;
                          ++v0->field_0;
                        }
                        if ( v0->field_0 < 0xA )
                        {
                          if ( (pG->Em_list_5410[0x1C].be_flag_0 & 2) == 0 )
                          {
                            cEmWrap::cEmWrap((cEmWrap *)v23);
                            cEmWrap::setEm((cEmWrap *)v23, 0x1Cu, 0xFFFFFFFF, 1, 1, 1);
                            cEmWrap::setGoto((cEmWrap *)v23, &pPL->pos_94, 0xF);
                            v0 = g_R400_work;
                            ++g_R400_work->field_8;
                            ++v0->field_0;
                          }
                          if ( v0->field_0 < 0xA )
                          {
                            if ( (pG->Em_list_5410[0x1D].be_flag_0 & 2) == 0 )
                            {
                              cEmWrap::cEmWrap((cEmWrap *)v7);
                              cEmWrap::setEm((cEmWrap *)v7, 0x1Du, 0xFFFFFFFF, 1, 1, 1);
                              cEmWrap::setGoto((cEmWrap *)v7, &pPL->pos_94, 0xF);
                              v0 = g_R400_work;
                              ++g_R400_work->field_8;
                              ++v0->field_0;
                            }
                            if ( v0->field_0 < 0xA )
                            {
                              if ( (pG->Em_list_5410[0x69].be_flag_0 & 2) == 0 )
                              {
                                cEmWrap::cEmWrap((cEmWrap *)v21);
                                cEmWrap::setEm((cEmWrap *)v21, 0x69u, 0xFFFFFFFF, 1, 1, 1);
                                cEmWrap::setGoto((cEmWrap *)v21, &pPL->pos_94, 0xF);
                                v0 = g_R400_work;
                                ++g_R400_work->field_8;
                                ++v0->field_0;
                              }
                              if ( v0->field_0 < 0xA )
                              {
                                if ( (pG->Em_list_5410[0x6A].be_flag_0 & 2) == 0 )
                                {
                                  cEmWrap::cEmWrap((cEmWrap *)v11);
                                  cEmWrap::setEm((cEmWrap *)v11, 0x6Au, 0xFFFFFFFF, 1, 1, 1);
                                  cEmWrap::setGoto((cEmWrap *)v11, &pPL->pos_94, 0xF);
                                  v0 = g_R400_work;
                                  ++g_R400_work->field_8;
                                  ++v0->field_0;
                                }
                                if ( v0->field_0 < 0xA )
                                {
                                  if ( (pG->Em_list_5410[0x67].be_flag_0 & 2) == 0 )
                                  {
                                    cEmWrap::cEmWrap((cEmWrap *)v19);
                                    cEmWrap::setEm((cEmWrap *)v19, 0x67u, 0xFFFFFFFF, 1, 1, 1);
                                    cEmWrap::setGoto((cEmWrap *)v19, &pPL->pos_94, 0xF);
                                    v0 = g_R400_work;
                                    ++g_R400_work->field_8;
                                    ++v0->field_0;
                                  }
                                  if ( v0->field_0 < 0xA )
                                  {
                                    if ( (pG->Em_list_5410[0x49].be_flag_0 & 2) == 0 )
                                    {
                                      cEmWrap::cEmWrap((cEmWrap *)v34);
                                      cEmWrap::setEm((cEmWrap *)v34, 0x49u, 0xFFFFFFFF, 1, 1, 1);
                                      cEmWrap::setGoto((cEmWrap *)v34, &pPL->pos_94, 0xF);
                                      v0 = g_R400_work;
                                      ++g_R400_work->field_8;
                                      ++v0->field_0;
                                    }
                                    if ( v0->field_0 < 0xA )
                                    {
                                      if ( (pG->Em_list_5410[0x1E].be_flag_0 & 2) == 0 )
                                      {
                                        cEmWrap::cEmWrap((cEmWrap *)v33);
                                        cEmWrap::setEm((cEmWrap *)v33, 0x1Eu, 0xFFFFFFFF, 1, 1, 1);
                                        cEmWrap::setGoto((cEmWrap *)v33, &pPL->pos_94, 0xF);
                                        v0 = g_R400_work;
                                        ++g_R400_work->field_8;
                                        ++v0->field_0;
                                      }
                                      if ( v0->field_0 < 0xA )
                                      {
                                        if ( (pG->Em_list_5410[0x6B].be_flag_0 & 2) == 0 )
                                        {
                                          cEmWrap::cEmWrap((cEmWrap *)v32);
                                          cEmWrap::setEm((cEmWrap *)v32, 0x6Bu, 0xFFFFFFFF, 1, 1, 1);
                                          cEmWrap::setGoto((cEmWrap *)v32, &pPL->pos_94, 0xF);
                                          v0 = g_R400_work;
                                          ++g_R400_work->field_8;
                                          ++v0->field_0;
                                        }
                                        if ( v0->field_0 < 0xA )
                                        {
                                          if ( (pG->Em_list_5410[0x6C].be_flag_0 & 2) == 0 )
                                          {
                                            cEmWrap::cEmWrap((cEmWrap *)v30);
                                            cEmWrap::setEm((cEmWrap *)v30, 0x6Cu, 0xFFFFFFFF, 1, 1, 1);
                                            cEmWrap::setGoto((cEmWrap *)v30, &pPL->pos_94, 0xF);
                                            v0 = g_R400_work;
                                            ++g_R400_work->field_8;
                                            ++v0->field_0;
                                          }
                                          if ( v0->field_0 < 0xA )
                                          {
                                            if ( (pG->Em_list_5410[0x4B].be_flag_0 & 2) == 0 )
                                            {
                                              cEmWrap::cEmWrap((cEmWrap *)v28);
                                              cEmWrap::setEm((cEmWrap *)v28, 0x4Bu, 0xFFFFFFFF, 1, 1, 1);
                                              cEmWrap::setGoto((cEmWrap *)v28, &pPL->pos_94, 0xF);
                                              v0 = g_R400_work;
                                              ++g_R400_work->field_8;
                                              ++v0->field_0;
                                            }
                                            if ( v0->field_0 < 0xA )
                                            {
                                              if ( (pG->Em_list_5410[0x1E].be_flag_0 & 2) == 0 )
                                              {
                                                cEmWrap::cEmWrap((cEmWrap *)v26);
                                                cEmWrap::setEm((cEmWrap *)v26, 0x1Eu, 0xFFFFFFFF, 1, 1, 1);
                                                cEmWrap::setGoto((cEmWrap *)v26, &pPL->pos_94, 0xF);
                                                v0 = g_R400_work;
                                                ++g_R400_work->field_8;
                                                ++v0->field_0;
                                              }
                                              if ( v0->field_0 < 0xA )
                                              {
                                                if ( (pG->Em_list_5410[0x45].be_flag_0 & 2) == 0 )
                                                {
                                                  cEmWrap::cEmWrap((cEmWrap *)v24);
                                                  cEmWrap::setEm((cEmWrap *)v24, 0x45u, 0xFFFFFFFF, 1, 1, 1);
                                                  cEmWrap::setGoto((cEmWrap *)v24, &pPL->pos_94, 0xF);
                                                  v0 = g_R400_work;
                                                  ++g_R400_work->field_8;
                                                  ++v0->field_0;
                                                }
                                                if ( v0->field_0 < 0xA )
                                                {
                                                  if ( (pG->Em_list_5410[0x4C].be_flag_0 & 2) == 0 )
                                                  {
                                                    cEmWrap::cEmWrap((cEmWrap *)v22);
                                                    cEmWrap::setEm((cEmWrap *)v22, 0x4Cu, 0xFFFFFFFF, 1, 1, 1);
                                                    cEmWrap::setGoto((cEmWrap *)v22, &pPL->pos_94, 0xF);
                                                    v0 = g_R400_work;
                                                    ++g_R400_work->field_8;
                                                    ++v0->field_0;
                                                  }
                                                  if ( v0->field_0 < 0xA )
                                                  {
                                                    if ( (pG->Em_list_5410[0x59].be_flag_0 & 2) == 0 )
                                                    {
                                                      cEmWrap::cEmWrap((cEmWrap *)v20);
                                                      cEmWrap::setEm((cEmWrap *)v20, 0x59u, 0xFFFFFFFF, 1, 1, 1);
                                                      cEmWrap::setGoto((cEmWrap *)v20, &pPL->pos_94, 0xF);
                                                      v0 = g_R400_work;
                                                      ++g_R400_work->field_8;
                                                      ++v0->field_0;
                                                    }
                                                    if ( v0->field_0 < 0xA )
                                                    {
                                                      if ( (pG->Em_list_5410[0x84].be_flag_0 & 2) == 0 )
                                                      {
                                                        cEmWrap::cEmWrap((cEmWrap *)v18);
                                                        cEmWrap::setEm((cEmWrap *)v18, 0x84u, 0xFFFFFFFF, 1, 1, 1);
                                                        cEmWrap::setGoto((cEmWrap *)v18, &pPL->pos_94, 0xF);
                                                        v0 = g_R400_work;
                                                        ++g_R400_work->field_8;
                                                        ++v0->field_0;
                                                      }
                                                      if ( v0->field_0 < 0xA )
                                                      {
                                                        if ( (pG->Em_list_5410[0x80].be_flag_0 & 2) == 0 )
                                                        {
                                                          cEmWrap::cEmWrap((cEmWrap *)v16);
                                                          cEmWrap::setEm((cEmWrap *)v16, 0x80u, 0xFFFFFFFF, 1, 1, 1);
                                                          cEmWrap::setGoto((cEmWrap *)v16, &pPL->pos_94, 0xF);
                                                          v0 = g_R400_work;
                                                          ++g_R400_work->field_8;
                                                          ++v0->field_0;
                                                        }
                                                        if ( v0->field_0 < 0xA )
                                                        {
                                                          if ( (pG->Em_list_5410[0x89].be_flag_0 & 2) == 0 )
                                                          {
                                                            cEmWrap::cEmWrap((cEmWrap *)v14);
                                                            cEmWrap::setEm((cEmWrap *)v14, 0x89u, 0xFFFFFFFF, 1, 1, 1);
                                                            cEmWrap::setGoto((cEmWrap *)v14, &pPL->pos_94, 0xF);
                                                            v0 = g_R400_work;
                                                            ++g_R400_work->field_8;
                                                            ++v0->field_0;
                                                          }
                                                          if ( v0->field_0 < 0xA )
                                                          {
                                                            if ( (pG->Em_list_5410[0x8F].be_flag_0 & 2) == 0 )
                                                            {
                                                              cEmWrap::cEmWrap((cEmWrap *)v12);
                                                              cEmWrap::setEm(
                                                                (cEmWrap *)v12,
                                                                0x8Fu,
                                                                0xFFFFFFFF,
                                                                1,
                                                                1,
                                                                1);
                                                              cEmWrap::setGoto((cEmWrap *)v12, &pPL->pos_94, 0xF);
                                                              v0 = g_R400_work;
                                                              ++g_R400_work->field_8;
                                                              ++v0->field_0;
                                                            }
                                                            if ( v0->field_0 < 0xA )
                                                            {
                                                              if ( (pG->Em_list_5410[0x92].be_flag_0 & 2) == 0 )
                                                              {
                                                                cEmWrap::cEmWrap((cEmWrap *)v10);
                                                                cEmWrap::setEm(
                                                                  (cEmWrap *)v10,
                                                                  0x92u,
                                                                  0xFFFFFFFF,
                                                                  1,
                                                                  1,
                                                                  1);
                                                                cEmWrap::setGoto((cEmWrap *)v10, &pPL->pos_94, 0xF);
                                                                v0 = g_R400_work;
                                                                ++g_R400_work->field_8;
                                                                ++v0->field_0;
                                                              }
                                                              if ( v0->field_0 < 0xA )
                                                              {
                                                                if ( (pG->Em_list_5410[0xA8].be_flag_0 & 2) == 0 )
                                                                {
                                                                  cEmWrap::cEmWrap((cEmWrap *)v8);
                                                                  cEmWrap::setEm(
                                                                    (cEmWrap *)v8,
                                                                    0xA8u,
                                                                    0xFFFFFFFF,
                                                                    1,
                                                                    1,
                                                                    1);
                                                                  cEmWrap::setGoto((cEmWrap *)v8, &pPL->pos_94, 0xF);
                                                                  v0 = g_R400_work;
                                                                  ++g_R400_work->field_8;
                                                                  ++v0->field_0;
                                                                }
                                                                if ( v0->field_0 < 0xA )
                                                                {
                                                                  if ( (pG->Em_list_5410[0xB2].be_flag_0 & 2) == 0 )
                                                                  {
                                                                    cEmWrap::cEmWrap((cEmWrap *)v6);
                                                                    cEmWrap::setEm(
                                                                      (cEmWrap *)v6,
                                                                      0xB2u,
                                                                      0xFFFFFFFF,
                                                                      1,
                                                                      1,
                                                                      1);
                                                                    cEmWrap::setGoto((cEmWrap *)v6, &pPL->pos_94, 0xF);
                                                                    v0 = g_R400_work;
                                                                    ++g_R400_work->field_8;
                                                                    ++v0->field_0;
                                                                  }
                                                                  if ( v0->field_0 < 0xA )
                                                                  {
                                                                    if ( (pG->Em_list_5410[0xB6].be_flag_0 & 2) == 0 )
                                                                    {
                                                                      cEmWrap::cEmWrap((cEmWrap *)v4);
                                                                      cEmWrap::setEm(
                                                                        (cEmWrap *)v4,
                                                                        0xB6u,
                                                                        0xFFFFFFFF,
                                                                        1,
                                                                        1,
                                                                        1);
                                                                      cEmWrap::setGoto(
                                                                        (cEmWrap *)v4,
                                                                        &pPL->pos_94,
                                                                        0xF);
                                                                      v0 = g_R400_work;
                                                                      ++g_R400_work->field_8;
                                                                      ++v0->field_0;
                                                                    }
                                                                    if ( v0->field_0 < 0xA )
                                                                    {
                                                                      if ( (pG->Em_list_5410[0xBF].be_flag_0 & 2) == 0 )
                                                                      {
                                                                        cEmWrap::cEmWrap((cEmWrap *)v35);
                                                                        cEmWrap::setEm(
                                                                          (cEmWrap *)v35,
                                                                          0xBFu,
                                                                          0xFFFFFFFF,
                                                                          1,
                                                                          1,
                                                                          1);
                                                                        cEmWrap::setGoto(
                                                                          (cEmWrap *)v35,
                                                                          &pPL->pos_94,
                                                                          0xF);
                                                                        v0 = g_R400_work;
                                                                        ++g_R400_work->field_8;
                                                                        ++v0->field_0;
                                                                      }
                                                                      if ( v0->field_0 < 0xA
                                                                        && (pG->Em_list_5410[0xC4].be_flag_0 & 2) == 0 )
                                                                      {
                                                                        cEmWrap::cEmWrap((cEmWrap *)v35);
                                                                        cEmWrap::setEm(
                                                                          (cEmWrap *)v35,
                                                                          0xC4u,
                                                                          0xFFFFFFFF,
                                                                          1,
                                                                          1,
                                                                          1);
                                                                        cEmWrap::setGoto(
                                                                          (cEmWrap *)v35,
                                                                          &pPL->pos_94,
                                                                          0xF);
                                                                        v1 = g_R400_work;
                                                                        ++g_R400_work->field_8;
                                                                        ++v1->field_0;
                                                                      }
                                                                    }
                                                                  }
                                                                }
                                                              }
                                                            }
                                                          }
                                                        }
                                                      }
                                                    }
                                                  }
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
}

//======================================================================
// r400_reset_43
// FO: 0x003D0780 | RVA: 0x003D1380 | VA: 0x007D1380 | address: VERIFIED
// 1.1.0 FO: 0x003D1920 | RVA: 0x003D2520 | VA: 0x007D2520 | code: same
// GameCube name: reset_43
// called by: R400Main
//======================================================================
void __stdcall r400_reset_43()
{
  R400_WORK_mb *v0; // eax
  R400_WORK_mb *v1; // eax
  char v2[12]; // [esp+8h] [ebp-90h] BYREF
  char v3[12]; // [esp+14h] [ebp-84h] BYREF
  char v4[12]; // [esp+20h] [ebp-78h] BYREF
  char v5[12]; // [esp+2Ch] [ebp-6Ch] BYREF
  char v6[12]; // [esp+38h] [ebp-60h] BYREF
  char v7[12]; // [esp+44h] [ebp-54h] BYREF
  char v8[12]; // [esp+50h] [ebp-48h] BYREF
  char v9[12]; // [esp+5Ch] [ebp-3Ch] BYREF
  char v10[12]; // [esp+68h] [ebp-30h] BYREF
  char v11[12]; // [esp+74h] [ebp-24h] BYREF
  char v12[12]; // [esp+80h] [ebp-18h] BYREF
  __int16 v13[6]; // [esp+8Ch] [ebp-Ch] BYREF

  v0 = g_R400_work;
  if ( g_R400_work->field_0 < 0xA )
  {
    if ( (pG->Em_list_5410[0x20].be_flag_0 & 2) == 0 )
    {
      cEmWrap::cEmWrap((cEmWrap *)v7);
      cEmWrap::setEm((cEmWrap *)v7, 0x20u, 0xFFFFFFFF, 1, 1, 1);
      cEmWrap::setGoto((cEmWrap *)v7, &pPL->pos_94, 0xF);
      v0 = g_R400_work;
      ++g_R400_work->field_8;
      ++v0->field_0;
    }
    if ( v0->field_0 < 0xA )
    {
      if ( (pG->Em_list_5410[0x14].be_flag_0 & 2) == 0 )
      {
        cEmWrap::cEmWrap((cEmWrap *)v2);
        cEmWrap::setEm((cEmWrap *)v2, 0x14u, 0xFFFFFFFF, 1, 1, 1);
        cEmWrap::setGoto((cEmWrap *)v2, &pPL->pos_94, 0xF);
        v0 = g_R400_work;
        ++g_R400_work->field_8;
        ++v0->field_0;
      }
      if ( v0->field_0 < 0xA )
      {
        if ( (pG->Em_list_5410[0x15].be_flag_0 & 2) == 0 )
        {
          cEmWrap::cEmWrap((cEmWrap *)v3);
          cEmWrap::setEm((cEmWrap *)v3, 0x15u, 0xFFFFFFFF, 1, 1, 1);
          cEmWrap::setGoto((cEmWrap *)v3, &pPL->pos_94, 0xF);
          v0 = g_R400_work;
          ++g_R400_work->field_8;
          ++v0->field_0;
        }
        if ( v0->field_0 < 0xA )
        {
          if ( (pG->Em_list_5410[0x22].be_flag_0 & 2) == 0 )
          {
            cEmWrap::cEmWrap((cEmWrap *)v9);
            cEmWrap::setEm((cEmWrap *)v9, 0x22u, 0xFFFFFFFF, 1, 1, 1);
            cEmWrap::setGoto((cEmWrap *)v9, &pPL->pos_94, 0xF);
            v0 = g_R400_work;
            ++g_R400_work->field_8;
            ++v0->field_0;
          }
          if ( v0->field_0 < 0xA )
          {
            if ( (pG->Em_list_5410[0x16].be_flag_0 & 2) == 0 )
            {
              cEmWrap::cEmWrap((cEmWrap *)v5);
              cEmWrap::setEm((cEmWrap *)v5, 0x16u, 0xFFFFFFFF, 1, 1, 1);
              cEmWrap::setGoto((cEmWrap *)v5, &pPL->pos_94, 0xF);
              v0 = g_R400_work;
              ++g_R400_work->field_8;
              ++v0->field_0;
            }
            if ( v0->field_0 < 0xA )
            {
              if ( (pG->Em_list_5410[0x17].be_flag_0 & 2) == 0 )
              {
                cEmWrap::cEmWrap((cEmWrap *)v12);
                cEmWrap::setEm((cEmWrap *)v12, 0x17u, 0xFFFFFFFF, 1, 1, 1);
                cEmWrap::setGoto((cEmWrap *)v12, &pPL->pos_94, 0xF);
                v0 = g_R400_work;
                ++g_R400_work->field_8;
                ++v0->field_0;
              }
              if ( v0->field_0 < 0xA )
              {
                if ( (pG->Em_list_5410[0x18].be_flag_0 & 2) == 0 )
                {
                  cEmWrap::cEmWrap((cEmWrap *)v11);
                  cEmWrap::setEm((cEmWrap *)v11, 0x18u, 0xFFFFFFFF, 1, 1, 1);
                  cEmWrap::setGoto((cEmWrap *)v11, &pPL->pos_94, 0xF);
                  v0 = g_R400_work;
                  ++g_R400_work->field_8;
                  ++v0->field_0;
                }
                if ( v0->field_0 < 0xA )
                {
                  if ( (pG->Em_list_5410[0x21].be_flag_0 & 2) == 0 )
                  {
                    cEmWrap::cEmWrap((cEmWrap *)v10);
                    cEmWrap::setEm((cEmWrap *)v10, 0x21u, 0xFFFFFFFF, 1, 1, 1);
                    cEmWrap::setGoto((cEmWrap *)v10, &pPL->pos_94, 0xF);
                    v0 = g_R400_work;
                    ++g_R400_work->field_8;
                    ++v0->field_0;
                  }
                  if ( v0->field_0 < 0xA )
                  {
                    if ( (pG->Em_list_5410[0x60].be_flag_0 & 2) == 0 )
                    {
                      cEmWrap::cEmWrap((cEmWrap *)v8);
                      cEmWrap::setEm((cEmWrap *)v8, 0x60u, 0xFFFFFFFF, 1, 1, 1);
                      cEmWrap::setGoto((cEmWrap *)v8, &pPL->pos_94, 0xF);
                      v0 = g_R400_work;
                      ++g_R400_work->field_8;
                      ++v0->field_0;
                    }
                    if ( v0->field_0 < 0xA )
                    {
                      if ( (pG->Em_list_5410[0x63].be_flag_0 & 2) == 0 )
                      {
                        cEmWrap::cEmWrap((cEmWrap *)v6);
                        cEmWrap::setEm((cEmWrap *)v6, 0x63u, 0xFFFFFFFF, 1, 1, 1);
                        cEmWrap::setGoto((cEmWrap *)v6, &pPL->pos_94, 0xF);
                        v0 = g_R400_work;
                        ++g_R400_work->field_8;
                        ++v0->field_0;
                      }
                      if ( v0->field_0 < 0xA )
                      {
                        if ( (pG->Em_list_5410[0x6D].be_flag_0 & 2) == 0 )
                        {
                          cEmWrap::cEmWrap((cEmWrap *)v4);
                          cEmWrap::setEm((cEmWrap *)v4, 0x6Du, 0xFFFFFFFF, 1, 1, 1);
                          cEmWrap::setGoto((cEmWrap *)v4, &pPL->pos_94, 0xF);
                          v0 = g_R400_work;
                          ++g_R400_work->field_8;
                          ++v0->field_0;
                        }
                        if ( v0->field_0 < 0xA )
                        {
                          if ( (pG->Em_list_5410[0x72].be_flag_0 & 2) == 0 )
                          {
                            cEmWrap::cEmWrap((cEmWrap *)v13);
                            cEmWrap::setEm((cEmWrap *)v13, 0x72u, 0xFFFFFFFF, 1, 1, 1);
                            cEmWrap::setGoto((cEmWrap *)v13, &pPL->pos_94, 0xF);
                            v0 = g_R400_work;
                            ++g_R400_work->field_8;
                            ++v0->field_0;
                          }
                          if ( v0->field_0 < 0xA && (pG->Em_list_5410[0x73].be_flag_0 & 2) == 0 )
                          {
                            cEmWrap::cEmWrap((cEmWrap *)v13);
                            cEmWrap::setEm((cEmWrap *)v13, 0x73u, 0xFFFFFFFF, 1, 1, 1);
                            cEmWrap::setGoto((cEmWrap *)v13, &pPL->pos_94, 0xF);
                            v1 = g_R400_work;
                            ++g_R400_work->field_8;
                            ++v1->field_0;
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
}

//======================================================================
// r400_reset_44
// FO: 0x003D0CC0 | RVA: 0x003D18C0 | VA: 0x007D18C0 | address: VERIFIED
// 1.1.0 FO: 0x003D1E60 | RVA: 0x003D2A60 | VA: 0x007D2A60 | code: same
// called by: R400Main
//======================================================================
void __stdcall r400_reset_44()
{
  R400_WORK_mb *v0; // eax
  R400_WORK_mb *v1; // eax
  __int16 v2[6]; // [esp+8h] [ebp-3Ch] BYREF
  char v3[12]; // [esp+14h] [ebp-30h] BYREF
  char v4[12]; // [esp+20h] [ebp-24h] BYREF
  char v5[12]; // [esp+2Ch] [ebp-18h] BYREF
  char v6[12]; // [esp+38h] [ebp-Ch] BYREF

  v0 = g_R400_work;
  if ( g_R400_work->field_0 < 0xA )
  {
    if ( (pG->Em_list_5410[0x5A].be_flag_0 & 2) == 0 )
    {
      cEmWrap::cEmWrap((cEmWrap *)v6);
      cEmWrap::setEm((cEmWrap *)v6, 0x5Au, 0xFFFFFFFF, 1, 1, 1);
      cEmWrap::setGoto((cEmWrap *)v6, &pPL->pos_94, 0xF);
      v0 = g_R400_work;
      ++g_R400_work->field_8;
      ++v0->field_0;
    }
    if ( v0->field_0 < 0xA )
    {
      if ( (pG->Em_list_5410[0x5B].be_flag_0 & 2) == 0 )
      {
        cEmWrap::cEmWrap((cEmWrap *)v5);
        cEmWrap::setEm((cEmWrap *)v5, 0x5Bu, 0xFFFFFFFF, 1, 1, 1);
        cEmWrap::setGoto((cEmWrap *)v5, &pPL->pos_94, 0xF);
        v0 = g_R400_work;
        ++g_R400_work->field_8;
        ++v0->field_0;
      }
      if ( v0->field_0 < 0xA )
      {
        if ( (pG->Em_list_5410[0x5E].be_flag_0 & 2) == 0 )
        {
          cEmWrap::cEmWrap((cEmWrap *)v4);
          cEmWrap::setEm((cEmWrap *)v4, 0x5Eu, 0xFFFFFFFF, 1, 1, 1);
          cEmWrap::setGoto((cEmWrap *)v4, &pPL->pos_94, 0xF);
          v0 = g_R400_work;
          ++g_R400_work->field_8;
          ++v0->field_0;
        }
        if ( v0->field_0 < 0xA )
        {
          if ( (pG->Em_list_5410[0x5C].be_flag_0 & 2) == 0 )
          {
            cEmWrap::cEmWrap((cEmWrap *)v3);
            cEmWrap::setEm((cEmWrap *)v3, 0x5Cu, 0xFFFFFFFF, 1, 1, 1);
            cEmWrap::setGoto((cEmWrap *)v3, &pPL->pos_94, 0xF);
            v0 = g_R400_work;
            ++g_R400_work->field_8;
            ++v0->field_0;
          }
          if ( v0->field_0 < 0xA )
          {
            if ( (pG->Em_list_5410[0x5D].be_flag_0 & 2) == 0 )
            {
              cEmWrap::cEmWrap((cEmWrap *)v2);
              cEmWrap::setEm((cEmWrap *)v2, 0x5Du, 0xFFFFFFFF, 1, 1, 1);
              cEmWrap::setGoto((cEmWrap *)v2, &pPL->pos_94, 0xF);
              v0 = g_R400_work;
              ++g_R400_work->field_8;
              ++v0->field_0;
            }
            if ( v0->field_0 < 0xA && (pG->Em_list_5410[0x5F].be_flag_0 & 2) == 0 )
            {
              cEmWrap::cEmWrap((cEmWrap *)v2);
              cEmWrap::setEm((cEmWrap *)v2, 0x5Fu, 0xFFFFFFFF, 1, 1, 1);
              cEmWrap::setGoto((cEmWrap *)v2, &pPL->pos_94, 0xF);
              v1 = g_R400_work;
              ++g_R400_work->field_8;
              ++v1->field_0;
            }
          }
        }
      }
    }
  }
}

//======================================================================
// r400_reset_45
// FO: 0x003D0F30 | RVA: 0x003D1B30 | VA: 0x007D1B30 | address: VERIFIED
// 1.1.0 FO: 0x003D20D0 | RVA: 0x003D2CD0 | VA: 0x007D2CD0 | code: same
// GameCube name: reset_45
// called by: R400Main
//======================================================================
void __stdcall r400_reset_45()
{
  R400_WORK_mb *v0; // eax
  R400_WORK_mb *v1; // eax
  char v2[12]; // [esp+8h] [ebp-9Ch] BYREF
  char v3[12]; // [esp+14h] [ebp-90h] BYREF
  char v4[12]; // [esp+20h] [ebp-84h] BYREF
  char v5[12]; // [esp+2Ch] [ebp-78h] BYREF
  char v6[12]; // [esp+38h] [ebp-6Ch] BYREF
  char v7[12]; // [esp+44h] [ebp-60h] BYREF
  char v8[12]; // [esp+50h] [ebp-54h] BYREF
  char v9[12]; // [esp+5Ch] [ebp-48h] BYREF
  char v10[12]; // [esp+68h] [ebp-3Ch] BYREF
  char v11[12]; // [esp+74h] [ebp-30h] BYREF
  char v12[12]; // [esp+80h] [ebp-24h] BYREF
  char v13[12]; // [esp+8Ch] [ebp-18h] BYREF
  __int16 v14[6]; // [esp+98h] [ebp-Ch] BYREF

  v0 = g_R400_work;
  if ( g_R400_work->field_0 < 0xA )
  {
    if ( (pG->Em_list_5410[0x55].be_flag_0 & 2) == 0 )
    {
      cEmWrap::cEmWrap((cEmWrap *)v7);
      cEmWrap::setEm((cEmWrap *)v7, 0x55u, 0xFFFFFFFF, 1, 1, 1);
      cEmWrap::setGoto((cEmWrap *)v7, &pPL->pos_94, 0xF);
      v0 = g_R400_work;
      ++g_R400_work->field_8;
      ++v0->field_0;
    }
    if ( v0->field_0 < 0xA )
    {
      if ( (pG->Em_list_5410[0x57].be_flag_0 & 2) == 0 )
      {
        cEmWrap::cEmWrap((cEmWrap *)v2);
        cEmWrap::setEm((cEmWrap *)v2, 0x57u, 0xFFFFFFFF, 1, 1, 1);
        cEmWrap::setGoto((cEmWrap *)v2, &pPL->pos_94, 0xF);
        v0 = g_R400_work;
        ++g_R400_work->field_8;
        ++v0->field_0;
      }
      if ( v0->field_0 < 0xA )
      {
        if ( (pG->Em_list_5410[0x53].be_flag_0 & 2) == 0 )
        {
          cEmWrap::cEmWrap((cEmWrap *)v11);
          cEmWrap::setEm((cEmWrap *)v11, 0x53u, 0xFFFFFFFF, 1, 1, 1);
          cEmWrap::setGoto((cEmWrap *)v11, &pPL->pos_94, 0xF);
          v0 = g_R400_work;
          ++g_R400_work->field_8;
          ++v0->field_0;
        }
        if ( v0->field_0 < 0xA )
        {
          if ( (pG->Em_list_5410[0x4E].be_flag_0 & 2) == 0 )
          {
            cEmWrap::cEmWrap((cEmWrap *)v3);
            cEmWrap::setEm((cEmWrap *)v3, 0x4Eu, 0xFFFFFFFF, 1, 1, 1);
            cEmWrap::setGoto((cEmWrap *)v3, &pPL->pos_94, 0xF);
            v0 = g_R400_work;
            ++g_R400_work->field_8;
            ++v0->field_0;
          }
          if ( v0->field_0 < 0xA )
          {
            if ( (pG->Em_list_5410[0x4D].be_flag_0 & 2) == 0 )
            {
              cEmWrap::cEmWrap((cEmWrap *)v9);
              cEmWrap::setEm((cEmWrap *)v9, 0x4Du, 0xFFFFFFFF, 1, 1, 1);
              cEmWrap::setGoto((cEmWrap *)v9, &pPL->pos_94, 0xF);
              v0 = g_R400_work;
              ++g_R400_work->field_8;
              ++v0->field_0;
            }
            if ( v0->field_0 < 0xA )
            {
              if ( (pG->Em_list_5410[0x4F].be_flag_0 & 2) == 0 )
              {
                cEmWrap::cEmWrap((cEmWrap *)v5);
                cEmWrap::setEm((cEmWrap *)v5, 0x4Fu, 0xFFFFFFFF, 1, 1, 1);
                cEmWrap::setGoto((cEmWrap *)v5, &pPL->pos_94, 0xF);
                v0 = g_R400_work;
                ++g_R400_work->field_8;
                ++v0->field_0;
              }
              if ( v0->field_0 < 0xA )
              {
                if ( (pG->Em_list_5410[0x54].be_flag_0 & 2) == 0 )
                {
                  cEmWrap::cEmWrap((cEmWrap *)v13);
                  cEmWrap::setEm((cEmWrap *)v13, 0x54u, 0xFFFFFFFF, 1, 1, 1);
                  cEmWrap::setGoto((cEmWrap *)v13, &pPL->pos_94, 0xF);
                  v0 = g_R400_work;
                  ++g_R400_work->field_8;
                  ++v0->field_0;
                }
                if ( v0->field_0 < 0xA )
                {
                  if ( (pG->Em_list_5410[0x58].be_flag_0 & 2) == 0 )
                  {
                    cEmWrap::cEmWrap((cEmWrap *)v12);
                    cEmWrap::setEm((cEmWrap *)v12, 0x58u, 0xFFFFFFFF, 1, 1, 1);
                    cEmWrap::setGoto((cEmWrap *)v12, &pPL->pos_94, 0xF);
                    v0 = g_R400_work;
                    ++g_R400_work->field_8;
                    ++v0->field_0;
                  }
                  if ( v0->field_0 < 0xA )
                  {
                    if ( (pG->Em_list_5410[0x56].be_flag_0 & 2) == 0 )
                    {
                      cEmWrap::cEmWrap((cEmWrap *)v10);
                      cEmWrap::setEm((cEmWrap *)v10, 0x56u, 0xFFFFFFFF, 1, 1, 1);
                      cEmWrap::setGoto((cEmWrap *)v10, &pPL->pos_94, 0xF);
                      v0 = g_R400_work;
                      ++g_R400_work->field_8;
                      ++v0->field_0;
                    }
                    if ( v0->field_0 < 0xA )
                    {
                      if ( (pG->Em_list_5410[0x52].be_flag_0 & 2) == 0 )
                      {
                        cEmWrap::cEmWrap((cEmWrap *)v8);
                        cEmWrap::setEm((cEmWrap *)v8, 0x52u, 0xFFFFFFFF, 1, 1, 1);
                        cEmWrap::setGoto((cEmWrap *)v8, &pPL->pos_94, 0xF);
                        v0 = g_R400_work;
                        ++g_R400_work->field_8;
                        ++v0->field_0;
                      }
                      if ( v0->field_0 < 0xA )
                      {
                        if ( (pG->Em_list_5410[0x50].be_flag_0 & 2) == 0 )
                        {
                          cEmWrap::cEmWrap((cEmWrap *)v6);
                          cEmWrap::setEm((cEmWrap *)v6, 0x50u, 0xFFFFFFFF, 1, 1, 1);
                          cEmWrap::setGoto((cEmWrap *)v6, &pPL->pos_94, 0xF);
                          v0 = g_R400_work;
                          ++g_R400_work->field_8;
                          ++v0->field_0;
                        }
                        if ( v0->field_0 < 0xA )
                        {
                          if ( (pG->Em_list_5410[0x51].be_flag_0 & 2) == 0 )
                          {
                            cEmWrap::cEmWrap((cEmWrap *)v4);
                            cEmWrap::setEm((cEmWrap *)v4, 0x51u, 0xFFFFFFFF, 1, 1, 1);
                            cEmWrap::setGoto((cEmWrap *)v4, &pPL->pos_94, 0xF);
                            v0 = g_R400_work;
                            ++g_R400_work->field_8;
                            ++v0->field_0;
                          }
                          if ( v0->field_0 < 0xA )
                          {
                            if ( (pG->Em_list_5410[0x74].be_flag_0 & 2) == 0 )
                            {
                              cEmWrap::cEmWrap((cEmWrap *)v14);
                              cEmWrap::setEm((cEmWrap *)v14, 0x74u, 0xFFFFFFFF, 1, 1, 1);
                              cEmWrap::setGoto((cEmWrap *)v14, &pPL->pos_94, 0xF);
                              v0 = g_R400_work;
                              ++g_R400_work->field_8;
                              ++v0->field_0;
                            }
                            if ( v0->field_0 < 0xA && (pG->Em_list_5410[0x75].be_flag_0 & 2) == 0 )
                            {
                              cEmWrap::cEmWrap((cEmWrap *)v14);
                              cEmWrap::setEm((cEmWrap *)v14, 0x75u, 0xFFFFFFFF, 1, 1, 1);
                              cEmWrap::setGoto((cEmWrap *)v14, &pPL->pos_94, 0xF);
                              v1 = g_R400_work;
                              ++g_R400_work->field_8;
                              ++v1->field_0;
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
}

//======================================================================
// r400_reset_46
// FO: 0x003D14E0 | RVA: 0x003D20E0 | VA: 0x007D20E0 | address: VERIFIED
// 1.1.0 FO: 0x003D2680 | RVA: 0x003D3280 | VA: 0x007D3280 | code: same
// called by: R400Main
//======================================================================
void __stdcall r400_reset_46()
{
  R400_WORK_mb *v0; // eax
  R400_WORK_mb *v1; // eax
  __int16 v2[6]; // [esp+8h] [ebp-54h] BYREF
  char v3[12]; // [esp+14h] [ebp-48h] BYREF
  char v4[12]; // [esp+20h] [ebp-3Ch] BYREF
  char v5[12]; // [esp+2Ch] [ebp-30h] BYREF
  char v6[12]; // [esp+38h] [ebp-24h] BYREF
  char v7[12]; // [esp+44h] [ebp-18h] BYREF
  char v8[12]; // [esp+50h] [ebp-Ch] BYREF

  v0 = g_R400_work;
  if ( g_R400_work->field_0 < 0xA )
  {
    if ( (pG->Em_list_5410[0x2C].be_flag_0 & 2) == 0 )
    {
      cEmWrap::cEmWrap((cEmWrap *)v8);
      cEmWrap::setEm((cEmWrap *)v8, 0x2Cu, 0xFFFFFFFF, 1, 1, 1);
      cEmWrap::setGoto((cEmWrap *)v8, &pPL->pos_94, 0xF);
      v0 = g_R400_work;
      ++g_R400_work->field_8;
      ++v0->field_0;
    }
    if ( v0->field_0 < 0xA )
    {
      if ( (pG->Em_list_5410[0x2E].be_flag_0 & 2) == 0 )
      {
        cEmWrap::cEmWrap((cEmWrap *)v7);
        cEmWrap::setEm((cEmWrap *)v7, 0x2Eu, 0xFFFFFFFF, 1, 1, 1);
        cEmWrap::setGoto((cEmWrap *)v7, &pPL->pos_94, 0xF);
        v0 = g_R400_work;
        ++g_R400_work->field_8;
        ++v0->field_0;
      }
      if ( v0->field_0 < 0xA )
      {
        if ( (pG->Em_list_5410[0x30].be_flag_0 & 2) == 0 )
        {
          cEmWrap::cEmWrap((cEmWrap *)v6);
          cEmWrap::setEm((cEmWrap *)v6, 0x30u, 0xFFFFFFFF, 1, 1, 1);
          cEmWrap::setGoto((cEmWrap *)v6, &pPL->pos_94, 0xF);
          v0 = g_R400_work;
          ++g_R400_work->field_8;
          ++v0->field_0;
        }
        if ( v0->field_0 < 0xA )
        {
          if ( (pG->Em_list_5410[0x32].be_flag_0 & 2) == 0 )
          {
            cEmWrap::cEmWrap((cEmWrap *)v5);
            cEmWrap::setEm((cEmWrap *)v5, 0x32u, 0xFFFFFFFF, 1, 1, 1);
            cEmWrap::setGoto((cEmWrap *)v5, &pPL->pos_94, 0xF);
            v0 = g_R400_work;
            ++g_R400_work->field_8;
            ++v0->field_0;
          }
          if ( v0->field_0 < 0xA )
          {
            if ( (pG->Em_list_5410[0x2D].be_flag_0 & 2) == 0 )
            {
              cEmWrap::cEmWrap((cEmWrap *)v4);
              cEmWrap::setEm((cEmWrap *)v4, 0x2Du, 0xFFFFFFFF, 1, 1, 1);
              cEmWrap::setGoto((cEmWrap *)v4, &pPL->pos_94, 0xF);
              v0 = g_R400_work;
              ++g_R400_work->field_8;
              ++v0->field_0;
            }
            if ( v0->field_0 < 0xA )
            {
              if ( (pG->Em_list_5410[0x2F].be_flag_0 & 2) == 0 )
              {
                cEmWrap::cEmWrap((cEmWrap *)v3);
                cEmWrap::setEm((cEmWrap *)v3, 0x2Fu, 0xFFFFFFFF, 1, 1, 1);
                cEmWrap::setGoto((cEmWrap *)v3, &pPL->pos_94, 0xF);
                v0 = g_R400_work;
                ++g_R400_work->field_8;
                ++v0->field_0;
              }
              if ( v0->field_0 < 0xA )
              {
                if ( (pG->Em_list_5410[0x31].be_flag_0 & 2) == 0 )
                {
                  cEmWrap::cEmWrap((cEmWrap *)v2);
                  cEmWrap::setEm((cEmWrap *)v2, 0x31u, 0xFFFFFFFF, 1, 1, 1);
                  cEmWrap::setGoto((cEmWrap *)v2, &pPL->pos_94, 0xF);
                  v0 = g_R400_work;
                  ++g_R400_work->field_8;
                  ++v0->field_0;
                }
                if ( v0->field_0 < 0xA && (pG->Em_list_5410[0x33].be_flag_0 & 2) == 0 )
                {
                  cEmWrap::cEmWrap((cEmWrap *)v2);
                  cEmWrap::setEm((cEmWrap *)v2, 0x33u, 0xFFFFFFFF, 1, 1, 1);
                  cEmWrap::setGoto((cEmWrap *)v2, &pPL->pos_94, 0xF);
                  v1 = g_R400_work;
                  ++g_R400_work->field_8;
                  ++v1->field_0;
                }
              }
            }
          }
        }
      }
    }
  }
}

//======================================================================
// r400_reset_item0
// FO: 0x003D1810 | RVA: 0x003D2410 | VA: 0x007D2410 | address: VERIFIED
// 1.1.0 FO: 0x003D29B0 | RVA: 0x003D35B0 | VA: 0x007D35B0 | code: same
// called by: R400Main
//======================================================================
void __stdcall r400_reset_item0()
{
  R400_WORK_mb *v0; // eax
  R400_WORK_mb *v1; // eax
  __int16 v2[6]; // [esp+0h] [ebp-18h] BYREF
  char v3[12]; // [esp+Ch] [ebp-Ch] BYREF

  v0 = g_R400_work;
  if ( g_R400_work->field_0 < 0xA )
  {
    if ( (pG->Em_list_5410[0x3C].be_flag_0 & 2) == 0 )
    {
      cEmWrap::cEmWrap((cEmWrap *)v3);
      cEmWrap::setEm((cEmWrap *)v3, 0x3Cu, 0xFFFFFFFF, 1, 1, 1);
      cEmWrap::setGoto((cEmWrap *)v3, &pPL->pos_94, 0xF);
      v0 = g_R400_work;
      ++g_R400_work->field_8;
      ++v0->field_0;
    }
    if ( v0->field_0 < 0xA )
    {
      if ( (pG->Em_list_5410[0x3D].be_flag_0 & 2) == 0 )
      {
        cEmWrap::cEmWrap((cEmWrap *)v2);
        cEmWrap::setEm((cEmWrap *)v2, 0x3Du, 0xFFFFFFFF, 1, 1, 1);
        cEmWrap::setGoto((cEmWrap *)v2, &pPL->pos_94, 0xF);
        v0 = g_R400_work;
        ++g_R400_work->field_8;
        ++v0->field_0;
      }
      if ( v0->field_0 < 0xA && (pG->Em_list_5410[0x3E].be_flag_0 & 2) == 0 )
      {
        cEmWrap::cEmWrap((cEmWrap *)v2);
        cEmWrap::setEm((cEmWrap *)v2, 0x3Eu, 0xFFFFFFFF, 1, 1, 1);
        cEmWrap::setGoto((cEmWrap *)v2, &pPL->pos_94, 0xF);
        v1 = g_R400_work;
        ++g_R400_work->field_8;
        ++v1->field_0;
      }
    }
  }
}

//======================================================================
// r400_reset_item1
// FO: 0x003D1960 | RVA: 0x003D2560 | VA: 0x007D2560 | address: VERIFIED
// 1.1.0 FO: 0x003D2B00 | RVA: 0x003D3700 | VA: 0x007D3700 | code: same
// called by: R400Main
//======================================================================
void __stdcall r400_reset_item1()
{
  R400_WORK_mb *v0; // eax
  R400_WORK_mb *v1; // eax
  __int16 v2[6]; // [esp+8h] [ebp-30h] BYREF
  char v3[12]; // [esp+14h] [ebp-24h] BYREF
  char v4[12]; // [esp+20h] [ebp-18h] BYREF
  char v5[12]; // [esp+2Ch] [ebp-Ch] BYREF

  v0 = g_R400_work;
  if ( g_R400_work->field_0 < 0xA )
  {
    if ( (pG->Em_list_5410[0x35].be_flag_0 & 2) == 0 )
    {
      cEmWrap::cEmWrap((cEmWrap *)v5);
      cEmWrap::setEm((cEmWrap *)v5, 0x35u, 0xFFFFFFFF, 1, 1, 1);
      cEmWrap::setGoto((cEmWrap *)v5, &pPL->pos_94, 0xF);
      v0 = g_R400_work;
      ++g_R400_work->field_8;
      ++v0->field_0;
    }
    if ( v0->field_0 < 0xA )
    {
      if ( (pG->Em_list_5410[0x36].be_flag_0 & 2) == 0 )
      {
        cEmWrap::cEmWrap((cEmWrap *)v4);
        cEmWrap::setEm((cEmWrap *)v4, 0x36u, 0xFFFFFFFF, 1, 1, 1);
        cEmWrap::setGoto((cEmWrap *)v4, &pPL->pos_94, 0xF);
        v0 = g_R400_work;
        ++g_R400_work->field_8;
        ++v0->field_0;
      }
      if ( v0->field_0 < 0xA )
      {
        if ( (pG->Em_list_5410[0x37].be_flag_0 & 2) == 0 )
        {
          cEmWrap::cEmWrap((cEmWrap *)v3);
          cEmWrap::setEm((cEmWrap *)v3, 0x37u, 0xFFFFFFFF, 1, 1, 1);
          cEmWrap::setGoto((cEmWrap *)v3, &pPL->pos_94, 0xF);
          v0 = g_R400_work;
          ++g_R400_work->field_8;
          ++v0->field_0;
        }
        if ( v0->field_0 < 0xA )
        {
          if ( (pG->Em_list_5410[0x38].be_flag_0 & 2) == 0 )
          {
            cEmWrap::cEmWrap((cEmWrap *)v2);
            cEmWrap::setEm((cEmWrap *)v2, 0x38u, 0xFFFFFFFF, 1, 1, 1);
            cEmWrap::setGoto((cEmWrap *)v2, &pPL->pos_94, 0xF);
            v0 = g_R400_work;
            ++g_R400_work->field_8;
            ++v0->field_0;
          }
          if ( v0->field_0 < 0xA && (pG->Em_list_5410[0x39].be_flag_0 & 2) == 0 )
          {
            cEmWrap::cEmWrap((cEmWrap *)v2);
            cEmWrap::setEm((cEmWrap *)v2, 0x39u, 0xFFFFFFFF, 1, 1, 1);
            cEmWrap::setGoto((cEmWrap *)v2, &pPL->pos_94, 0xF);
            v1 = g_R400_work;
            ++g_R400_work->field_8;
            ++v1->field_0;
          }
        }
      }
    }
  }
}

//======================================================================
// r400_reset_item2
// FO: 0x003D1B70 | RVA: 0x003D2770 | VA: 0x007D2770 | address: VERIFIED
// 1.1.0 FO: 0x003D2D10 | RVA: 0x003D3910 | VA: 0x007D3910 | code: same
// called by: R400Main
//======================================================================
void __stdcall r400_reset_item2()
{
  R400_WORK_mb *v0; // eax
  R400_WORK_mb *v1; // eax
  __int16 v2[6]; // [esp+0h] [ebp-18h] BYREF
  char v3[12]; // [esp+Ch] [ebp-Ch] BYREF

  v0 = g_R400_work;
  if ( g_R400_work->field_0 < 0xA )
  {
    if ( (pG->Em_list_5410[0x28].be_flag_0 & 2) == 0 )
    {
      cEmWrap::cEmWrap((cEmWrap *)v3);
      cEmWrap::setEm((cEmWrap *)v3, 0x28u, 0xFFFFFFFF, 1, 1, 1);
      cEmWrap::setGoto((cEmWrap *)v3, &pPL->pos_94, 0xF);
      v0 = g_R400_work;
      ++g_R400_work->field_8;
      ++v0->field_0;
    }
    if ( v0->field_0 < 0xA )
    {
      if ( (pG->Em_list_5410[0x29].be_flag_0 & 2) == 0 )
      {
        cEmWrap::cEmWrap((cEmWrap *)v2);
        cEmWrap::setEm((cEmWrap *)v2, 0x29u, 0xFFFFFFFF, 1, 1, 1);
        cEmWrap::setGoto((cEmWrap *)v2, &pPL->pos_94, 0xF);
        v0 = g_R400_work;
        ++g_R400_work->field_8;
        ++v0->field_0;
      }
      if ( v0->field_0 < 0xA && (pG->Em_list_5410[0x2A].be_flag_0 & 2) == 0 )
      {
        cEmWrap::cEmWrap((cEmWrap *)v2);
        cEmWrap::setEm((cEmWrap *)v2, 0x2Au, 0xFFFFFFFF, 1, 1, 1);
        cEmWrap::setGoto((cEmWrap *)v2, &pPL->pos_94, 0xF);
        v1 = g_R400_work;
        ++g_R400_work->field_8;
        ++v1->field_0;
      }
    }
  }
}

//======================================================================
// r400_em_destroy
// FO: 0x003D1CC0 | RVA: 0x003D28C0 | VA: 0x007D28C0 | address: VERIFIED
// 1.1.0 FO: 0x003D2E60 | RVA: 0x003D3A60 | VA: 0x007D3A60 | code: same
// called by: R400Main
//======================================================================
void r400_em_destroy()
{
  uint32_t i; // edi
  cEm *v1; // esi

  for ( i = 0; i < EmMgr.m_nArray_8; ++i )
  {
    v1 = (cEm *)((char *)EmMgr.m_Array_4 + i * EmMgr.m_blockSize_C);
    if ( v1->id_100 >= 0x10u && v1->id_100 <= 0x20u && (v1->be_flag_4 & 0x201) == 1 )
    {
      if ( ((int (__thiscall *)(char *))v1->__vftable[2].cUnit_dtor)((char *)EmMgr.m_Array_4 + i * EmMgr.m_blockSize_C) )
        cEmMgr::destroy(&EmMgr, v1);
    }
  }
}
// 3D3A92: conditional instruction was optimized away because ebx.4==20

//======================================================================
// R400Main
// FO: 0x003D1D60 | RVA: 0x003D2960 | VA: 0x007D2960 | address: VERIFIED
// 1.1.0 FO: 0x003D2F00 | RVA: 0x003D3B00 | VA: 0x007D3B00 | code: same
// address taken by: prologSt4
//======================================================================
void __cdecl R400Main()
{
  uint32_t v0; // eax
  R400_WORK_mb *v1; // ecx
  GLOBAL_WK *v2; // eax
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  ROOM_SAVE_DATA *v4; // eax
  ROOM_SAVE_DATA *v5; // eax
  R400_WORK_mb *v6; // eax
  uint32_t v7; // ecx
  uint32_t v8; // ecx
  uint32_t v9; // ecx

  if ( (pG->Flags_STATUS_0_501C[0] & STA_EVENT) == 0 )
  {
    v0 = SceCountEmAlive(0x10, 0x20);
    v1 = g_R400_work;
    g_R400_work->field_0 = v0;
    if ( v1->field_C == 1 && (pG->Flags_ROOM_0_174[0] & 0x80000000) == 0 )
    {
      v1->field_8 = v0;
      pG->Flags_ROOM_0_174[0] |= 0x80000000;
    }
    if ( ++v1->field_C > 0x12C )
    {
      v1->field_C = 1;
      r400_em_destroy();
      v1 = g_R400_work;
    }
    if ( pSys->language_8 )
    {
      GameAddPoint(LVADD_TIMECOUNT);
      v1 = g_R400_work;
    }
    if ( ++v1->field_10 > 0x1C2 )
      pG->Flags_ROOM_0_174[0] |= 0x40000000u;
    v2 = pG;
    if ( (pG->Flags_ROOM_0_174[0] & 0x40000000) != 0 )
    {
      if ( (pG->Flags_ROOM_0_174[2] & 0x80000000) != 0 )
      {
        r400_reset_40();
        v2 = pG;
      }
      if ( (v2->Flags_ROOM_0_174[2] & 0x40000000) != 0 )
      {
        r400_reset_41();
        v2 = pG;
      }
      if ( (v2->Flags_ROOM_0_174[2] & 0x20000000) != 0 )
      {
        r400_reset_42();
        v2 = pG;
      }
      if ( (v2->Flags_ROOM_0_174[2] & 0x10000000) != 0 )
      {
        r400_reset_43();
        v2 = pG;
      }
      if ( (v2->Flags_ROOM_0_174[2] & 0x8000000) != 0 )
      {
        r400_reset_44();
        v2 = pG;
      }
      if ( (v2->Flags_ROOM_0_174[2] & 0x4000000) != 0 )
      {
        r400_reset_45();
        v2 = pG;
      }
      if ( (v2->Flags_ROOM_0_174[2] & 0x2000000) != 0 )
        r400_reset_46();
      if ( SceAtItemFlgCk_0(0x80u)
        && (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x80000000) == 0 )
      {
        RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
        RoomSavePtr->save_flg_4[0] |= 0x80000000;
        r400_reset_item0();
      }
      if ( SceAtItemFlgCk_0(0x81u)
        && (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x40000000) == 0 )
      {
        v4 = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
        v4->save_flg_4[0] |= 0x40000000u;
        r400_reset_item1();
      }
      if ( SceAtItemFlgCk_0(0x82u)
        && (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x20000000) == 0 )
      {
        v5 = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
        v5->save_flg_4[0] |= 0x20000000u;
        r400_reset_item2();
      }
      v6 = g_R400_work;
      v7 = g_R400_work->field_8;
      if ( v7 && v7 - g_R400_work->field_0 >= 0xA && (pG->Flags_ROOM_0_174[0] & 0x10000000) == 0 )
      {
        Flags_ROOM_SetBit(3u);
        r400_emset_boss(0, 0x11u);
        r400_emset_boss(1, 0x12u);
        v6 = g_R400_work;
      }
      v8 = v6->field_8;
      if ( v8 && v8 - v6->field_0 >= 0x19 && (pG->Flags_ROOM_0_174[0] & 0x8000000) == 0 )
      {
        Flags_ROOM_SetBit(4u);
        r400_emset_boss(0, 0x61u);
        r400_emset_boss(1, 0x62u);
        v6 = g_R400_work;
      }
      v9 = v6->field_8;
      if ( v9 && v9 - v6->field_0 >= 0x23 && (pG->Flags_ROOM_0_174[0] & 0x4000000) == 0 )
      {
        Flags_ROOM_SetBit(5u);
        r400_emset_boss(0, 0x76u);
        r400_emset_boss(1, 0x77u);
      }
    }
  }
}

