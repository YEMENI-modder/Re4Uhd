#pragma once
#include "../bio4_types.h"
#include "cEm.h"
#include "YARARE_INFO.h"

struct cModel;
struct cSat;

// size: 0x84C (at least, the real end is not known)
#pragma pack(push, 1)
struct cEmDoor : cEm
{
    uint8_t Be_flg_408;                         // 0x408  VERIFIED
    uint8_t _pad_409[0x3];
    int32_t Timer_40C;                          // 0x40C  VERIFIED
    int32_t Timer2_410;                         // 0x410  VERIFIED
    float TmpF_414;                             // 0x414  VERIFIED
    uint8_t _pad_418[0x10];
    float Height_428;                           // 0x428  LIKELY
    float Width_42C;                            // 0x42C  VERIFIED
    struct YARARE_INFO YarareTbl_430[16];       // 0x430  LIKELY
    uint8_t _pad_770[0x4];
    float Se_wait_774;                          // 0x774  LIKELY
    uint8_t _pad_778[0x4];
    float Door_hp_77C;                          // 0x77C  LIKELY
    int32_t Chain_hp_780[3];                    // 0x780  VERIFIED
    int32_t Lock_L_hp_78C;                      // 0x78C  VERIFIED
    int32_t Lock_R_hp_790;                      // 0x790  VERIFIED
    float Lock_L_bend_794;                      // 0x794  VERIFIED
    float Lock_R_bend_798;                      // 0x798  VERIFIED
    float Chain_bend_79C;                       // 0x79C  VERIFIED
    float base_dir_7A0;                         // 0x7A0  VERIFIED
    Mtx base_mat_7A4;                           // 0x7A4  VERIFIED
    Mtx base_im_7D4;                            // 0x7D4  LIKELY
    uint32_t Key_flag_804;                      // 0x804  VERIFIED  enum KEY_FLAG
    float Open_timer_808;                       // 0x808  VERIFIED
    Vec Open_pos_80C;                           // 0x80C  VERIFIED
    struct cSat *pSat_818;                      // 0x818  LIKELY
    struct cSat *pEatUnder_81C;                 // 0x81C  LIKELY
    struct cSat *pEatCenter_820;                // 0x820  LIKELY
    struct cSat *pEatTop_824;                   // 0x824  LIKELY
    struct cSat *pEatLeft_828;                  // 0x828  LIKELY
    struct cSat *pEatRight_82C;                 // 0x82C  LIKELY
    struct cModel *pLockL_830;                  // 0x830  VERIFIED
    struct cModel *pLockR_834;                  // 0x834  VERIFIED
    struct cModel *pChain_838;                  // 0x838  VERIFIED
    struct cEmDoor *pDoor_83C;                  // 0x83C  VERIFIED
    uint32_t Seid_open_840;                     // 0x840  VERIFIED
    uint8_t Eff_id_844;                         // 0x844  VERIFIED
    uint8_t Open_flag_845;                      // 0x845  VERIFIED
    uint8_t Se_cancel_846;                      // 0x846  GUESS
    uint8_t Etc_no_847;                         // 0x847  VERIFIED  used as uint32_t, no room for it
    float cEmDoor_field_deltaTimeRelated_848;   // 0x848  LIKELY
};
#pragma pack(pop)
BIO4_SIZE(cEmDoor, 0x84C);

// Members without a known offset (virtual functions or plain names):
//   __vftable, setNoSuspend
