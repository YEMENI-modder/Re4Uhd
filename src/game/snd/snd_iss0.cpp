// game/snd/snd_iss0.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 7 | FO 0x00579C40 .. 0x00579F70

#include "bio4.h"

// ---- Globals used only by this file ----
char byte_7A79CC[52] = // EXE VA 0x00BA6EF4 (1.1.0: 0x00BA79CC) WEAK
{
  '\xA1',
  '\xB9',
  '[',
  'r',
  'e',
  'q',
  '_',
  'i',
  's',
  's',
  '_',
  'm',
  'a',
  'i',
  'n',
  ']',
  ' ',
  'r',
  'e',
  'q',
  '_',
  'i',
  's',
  's',
  '_',
  'o',
  'n',
  'e',
  '(',
  ')',
  ' ',
  'i',
  's',
  ' ',
  'E',
  'r',
  'r',
  'o',
  'r',
  '!',
  '\n',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0'
}; // weak
char byte_7A7A20[52] = // EXE VA 0x00BA6F28 (1.1.0: 0x00BA7A00) WEAK
{
  '\xA1',
  '\xB9',
  '[',
  'r',
  'e',
  'q',
  '_',
  'i',
  's',
  's',
  '_',
  'm',
  'a',
  'i',
  'n',
  ']',
  ' ',
  's',
  't',
  'p',
  '(',
  's',
  'i',
  't',
  '_',
  'a',
  'd',
  'r',
  's',
  ')',
  ' ',
  'i',
  's',
  ' ',
  'N',
  'U',
  'L',
  'L',
  '.',
  '\n',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0'
}; // weak
char byte_7A7A54[48] = // EXE VA 0x00BA6F48 (1.1.0: 0x00BA7A20) WEAK
{
  '\xA1',
  '\xB9',
  '[',
  'r',
  'e',
  'q',
  '_',
  'i',
  's',
  's',
  '_',
  'm',
  'a',
  'i',
  'n',
  ']',
  ' ',
  'c',
  't',
  'p',
  '-',
  '>',
  's',
  'n',
  'd',
  '_',
  'i',
  'd',
  ' ',
  'i',
  's',
  ' ',
  'N',
  'U',
  'L',
  'L',
  '.',
  '\n',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0'
}; // weak

//======================================================================
// noxref_57BC20
// FO: 0x00579C40 | RVA: 0x0057A840 | VA: 0x0097A840 | address: VERIFIED
// 1.1.0 FO: 0x0057B020 | RVA: 0x0057BC20 | VA: 0x0097BC20 | code: same
// called by: nobody found
// call: char __usercall noxref_57BC20@<al>(int a1@<eax>, uint8_t *a2@<ecx>, int a3)
//======================================================================
char noxref_57BC20(int a1, uint8_t *a2, int a3)
{
  char v3;

  if ( (*(uint16_t *)(a1 + 0x5C) & 0x100) != 0 )
    v3 = *(uint8_t *)(a1 + 0x54);
  else
    v3 = *(uint8_t *)(a3 + 0x10);
  *(uint8_t *)(a1 + 0x2C) = v3;
  if ( a2 )
  {
    *a2 = v3;
    LOBYTE(a1) = v3;
  }
  return a1;
}

//======================================================================
// noxref_57BC50
// FO: 0x00579C70 | RVA: 0x0057A870 | VA: 0x0097A870 | address: VERIFIED
// 1.1.0 FO: 0x0057B050 | RVA: 0x0057BC50 | VA: 0x0097BC50 | code: same
// called by: nobody found
// call: int __usercall noxref_57BC50@<eax>(SND_SIT *a1@<edi>, SND_CTRL *a2@<esi>, uint16_t a3, uint16_t a4)
//======================================================================
int noxref_57BC50(SND_SIT *a1, SND_CTRL *sndCtrl, uint16_t a3, uint16_t a4)
{
  SND_REQ *sndOpenReqWorkRet;

  sndOpenReqWorkRet = Snd_open_req_work();
  if ( !sndOpenReqWorkRet )
    return 1;
  sndOpenReqWorkRet->be_flag = 1;
  sndOpenReqWorkRet->use_type = 2 - ((a1->flag & 0x100) != 0);
  sndOpenReqWorkRet->srd_type = sndCtrl->now_srd_type_2C;
  sndOpenReqWorkRet->blk_no = a3;
  sndOpenReqWorkRet->req_no = a4;
  sndOpenReqWorkRet->snd_id = sndCtrl->snd_id_8;
  sndOpenReqWorkRet->sit_ptr = a1;
  Snd_req_work_copy_para(sndCtrl, sndOpenReqWorkRet);
  return 0;
}

//======================================================================
// req_iss_one
// FO: 0x00579CF0 | RVA: 0x0057A8F0 | VA: 0x0097A8F0 | address: VERIFIED
// 1.1.0 FO: 0x0057B0D0 | RVA: 0x0057BCD0 | VA: 0x0097BCD0 | code: same
// called by: req_iss_main
// call: int __usercall req_iss_one@<eax>(SND_CTRL *a1@<eax>, SND_SIT *a2@<edi>, uint16_t a3, uint16_t a4)
//======================================================================
int req_iss_one(SND_CTRL *sndCtrl, SND_SIT *a2, uint16_t a3, uint16_t a4)
{
  SND_REQ *sndOpenReqWorkRet;
  int v6;

  __RAS_OSDisableInterrupts_begin();
  EnterCriticalSection(&GLock);
  sndOpenReqWorkRet = Snd_open_req_work();
  if ( sndOpenReqWorkRet )
  {
    sndOpenReqWorkRet->be_flag = 1;
    sndOpenReqWorkRet->use_type = 2 - ((a2->flag & 0x100) != 0);
    sndOpenReqWorkRet->srd_type = sndCtrl->now_srd_type_2C;
    sndOpenReqWorkRet->blk_no = a3;
    sndOpenReqWorkRet->req_no = a4;
    sndOpenReqWorkRet->snd_id = sndCtrl->snd_id_8;
    sndOpenReqWorkRet->sit_ptr = a2;
    Snd_req_work_copy_para(sndCtrl, sndOpenReqWorkRet);
    v6 = 0;
  }
  else
  {
    v6 = 1;
  }
  OSRestoreInterrupts();
  LeaveCriticalSection(&GLock);
  return v6;
}

//======================================================================
// req_iss_main
// FO: 0x00579DA0 | RVA: 0x0057A9A0 | VA: 0x0097A9A0 | address: VERIFIED
// 1.1.0 FO: 0x0057B180 | RVA: 0x0057BD80 | VA: 0x0097BD80 | code: same
// called by: Snd_iss_req_para, call_req_iss_main_57AB20
// call: uint32_t __usercall req_iss_main@<eax>(uint16_t a1@<ax>, uint16_t a2, char *a3)
//======================================================================
uint32_t req_iss_main(uint16_t a1, uint16_t a2, char *a3)
{
  uint16_t v3;
  int v4;
  SND_SIT *sit_adrs;
  SND_SIT *v7;
  char srd_type;

  v3 = a1;
  v4 = a1;
  Snd_ctrl_work.IsLink_30 = 0;
  if ( a1 < Snd_iss_blk[a2].sit_num_0 )
  {
    if ( !++Snd_ctrl_work.snd_id_8 )
    {
      Snd_ctrl_work.snd_id_8 = 1;
      OSReport(byte_7A7A54);
    }
    sit_adrs = Snd_iss_blk[a2].sit_adrs_4;
    if ( sit_adrs )
    {
      while ( 1 )
      {
        v7 = &sit_adrs[v3];
        if ( (v7->flag & 0x8000u) != 0 )
        {
          OSReport("SND REQ_NO is dummy data.\n");
          OSReport("BLK_NO : %d / REQ_NO : %d\n", a2, v3);
          return 0;
        }
        srd_type = Snd_ctrl_work.srd_type_54;
        if ( (Snd_ctrl_work.para_flag_5C & 0x100) == 0 )
          srd_type = v7->srd_type;
        Snd_ctrl_work.now_srd_type_2C = srd_type;
        if ( a3 )
          *a3 = srd_type;
        if ( req_iss_one(&Snd_ctrl_work, v7, a2, v3) == 1 )
        {
          OSReport(byte_7A79CC);
          return 0;
        }
        if ( (v7->flag & 0x2000) == 0 )
          return Snd_ctrl_work.snd_id_8;
        sit_adrs = Snd_iss_blk[a2].sit_adrs_4;
        ++v3;
        Snd_ctrl_work.IsLink_30 = 1;
        if ( !sit_adrs )
          goto LABEL_15;
      }
    }
    else
    {
LABEL_15:
      OSReport(byte_7A7A20);
      return 0;
    }
  }
  else
  {
    OSReport("SND REQ_NO is not found.\n");
    OSReport("BLK_NO : %d / REQ_NO : %d\n", a2, v4);
    return 0;
  }
}

//======================================================================
// call_req_iss_main_57AB20
// FO: 0x00579F20 | RVA: 0x0057AB20 | VA: 0x0097AB20 | address: VERIFIED
// 1.1.0 FO: 0x0057B300 | RVA: 0x0057BF00 | VA: 0x0097BF00 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
//======================================================================
uint32_t call_req_iss_main_57AB20(uint16_t a1, uint16_t a2, char *a3)
{
  Snd_ctrl_work.para_flag_5C = 0;
  return req_iss_main(a2, a1, a3);
}

//======================================================================
// Snd_iss_req_para
// FO: 0x00579F50 | RVA: 0x0057AB50 | VA: 0x0097AB50 | address: VERIFIED
// 1.1.0 FO: 0x0057B330 | RVA: 0x0057BF30 | VA: 0x0097BF30 | code: same
// called by: SndCall
//======================================================================
uint32_t Snd_iss_req_para(uint16_t a1, uint16_t a2, char *a3)
{
  return req_iss_main(a2, a1, a3);
}

//======================================================================
// req_iss_one_sub
// FO: 0x00579F70 | RVA: 0x0057AB70 | VA: 0x0097AB70 | address: VERIFIED
// 1.1.0 FO: 0x0057B350 | RVA: 0x0057BF50 | VA: 0x0097BF50 | code: same
// name: LIKELY (was noxref_57BF50; GameCube game/snd/snd_iss0.cpp)
// called by: nobody found
//======================================================================
int req_iss_one_sub(uint32_t a1)
{
  SND_REQ *sndOpenReqWorkRet;

  sndOpenReqWorkRet = Snd_open_req_work();
  if ( !sndOpenReqWorkRet )
    return 1;
  sndOpenReqWorkRet->be_flag = 1;
  sndOpenReqWorkRet->use_type = 4;
  sndOpenReqWorkRet->cmd_no = 1;
  sndOpenReqWorkRet->snd_id = a1;
  Snd_req_work_copy_para(&Snd_ctrl_work, sndOpenReqWorkRet);
  return 0;
}

