#pragma once
#include "../bio4_types.h"
#include "CAMERA.h"
#include "EM_LIST.h"

struct EMINFO_DATA;
struct RTP;

// size: 0x8690 (as tested by re4_tweaks)
#pragma pack(push, 1)
struct GLOBAL_WK
{
    uint8_t IsDevConsole_0;                     // 0x0  LIKELY  same in re4_tweaks
    uint8_t shooting_mode_1;                    // 0x1  GUESS
    char CardLastSelNo_2;                       // 0x2  VERIFIED
    uint8_t glunk_3;                            // 0x3  LIKELY  from re4_tweaks
    uint8_t CardStatus_4;                       // 0x4  VERIFIED
    uint8_t _pad_5[0x3];
    int32_t CardLastSaveNo_mb_8;                // 0x8  VERIFIED
    uint32_t glunk_field_C;                     // 0xC  LIKELY  same in re4_tweaks
    uint32_t ptr_romFont_10;                    // 0x10  GUESS
    uint8_t IsMessageInit_14;                   // 0x14  LIKELY  same in re4_tweaks
    uint8_t glunk_field_15;                     // 0x15  LIKELY  same in re4_tweaks
    uint8_t glunk_field_16;                     // 0x16  LIKELY  same in re4_tweaks
    uint8_t wideMode_17;                        // 0x17  LIKELY  same in re4_tweaks
    uint32_t glunk_flags_18;                    // 0x18  LIKELY  same in re4_tweaks
    uint32_t glunk_field_1C;                    // 0x1C  LIKELY  type not seen; same in re4_tweaks
    uint8_t Rno0_20;                            // 0x20  VERIFIED
    uint8_t Rno1_21;                            // 0x21  LIKELY  same in re4_tweaks
    uint8_t Rno2_22;                            // 0x22  LIKELY  same in re4_tweaks
    uint8_t Rno3_23;                            // 0x23  LIKELY  same in re4_tweaks
    uint32_t DblBufIdx_24;                      // 0x24  LIKELY  same in re4_tweaks
    uint16_t unk_28;                            // 0x28  MACHINE  no name in the listing
    uint8_t Part_next_2A;                       // 0x2A  LIKELY  same in re4_tweaks
    uint8_t glunk_2B;                           // 0x2B  LIKELY  from re4_tweaks
    Vec nextRoomPosition_2C;                    // 0x2C  VERIFIED
    float nextRoomRotationY_38;                 // 0x38  LIKELY  same in re4_tweaks
    void *pStFnt_3C;                            // 0x3C  VERIFIED
    uint32_t *pRoom_40;                         // 0x40  VERIFIED
    uint32_t *pWep_44;                          // 0x44  VERIFIED
    uint32_t *pCore_48;                         // 0x48  VERIFIED
    uint32_t *pOption_4C;                       // 0x4C  VERIFIED
    uint32_t *pOption_50;                       // 0x50  VERIFIED
    uint32_t Flags_SYSTEM_0_54;                 // 0x54  VERIFIED  enum Flags_SYSTEM_0
    uint32_t Flags_DISP_0_58;                   // 0x58  VERIFIED  enum Flags_DISP_0
    uint32_t curGameTime_5C;                    // 0x5C  VERIFIED
    uint32_t Flags_DEBUG_0_60;                  // 0x60  VERIFIED
    uint32_t Flags_DEBUG_1_64;                  // 0x64  GUESS
    uint32_t Flags_DEBUG_2_68;                  // 0x68  GUESS
    uint32_t Flags_DEBUG_3_6C;                  // 0x6C  GUESS
    float deltaTime_70;                         // 0x70  VERIFIED
    struct CAMERA Camera_74;                    // 0x74  VERIFIED
    uint8_t _pad_16C[0x4];
    uint32_t Flags_STOP_0_170;                  // 0x170  VERIFIED  enum Flags_STOP_0
    uint32_t Flags_ROOM_0_174[4];               // 0x174  LIKELY
    uint32_t Trans_184;                         // 0x184  GUESS
    uint32_t unk_188;                           // 0x188  MACHINE  no name in the listing
    uint32_t unk_18C;                           // 0x18C  MACHINE  no name in the listing
    uint8_t _pad_190[0x4D80];
    uint32_t unk_4F10;                          // 0x4F10  MACHINE  no name in the listing
    uint8_t _pad_4F14[0x4];
    uint8_t *pPrim_4F18;                        // 0x4F18  VERIFIED
    uint32_t nPrim_4F1C;                        // 0x4F1C  GUESS
    uint8_t *RoomMes_4F20;                      // 0x4F20  VERIFIED
    uint8_t *pCamCore_4F24;                     // 0x4F24  VERIFIED
    uint8_t *pCamRoom_4F28;                     // 0x4F28  VERIFIED
    struct RTP *Rtp_4F2C;                       // 0x4F2C  VERIFIED
    struct EMINFO_DATA *pEmi_4F30;              // 0x4F30  VERIFIED
    uint8_t *pOsd_4F34;                         // 0x4F34  VERIFIED
    uint8_t AreaNo_4F38;                        // 0x4F38  VERIFIED
    uint8_t glunk_4F39[3];                      // 0x4F39  LIKELY  from re4_tweaks
    uint32_t SeInfo_4F3C;                       // 0x4F3C  GUESS
    uint32_t unk_4F40;                          // 0x4F40  MACHINE  no name in the listing
    uint32_t unk_4F44;                          // 0x4F44  MACHINE  no name in the listing
    uint8_t unk_4F48;                           // 0x4F48  MACHINE  no name in the listing
    uint8_t _pad_4F49[0x3];
    uint32_t Room_act_tbl_4F4C[8];              // 0x4F4C  LIKELY  from re4_tweaks
    uint32_t MotTbl_4F6C[2];                    // 0x4F6C  GUESS
    Vec Pl_adjust_4F74;                         // 0x4F74  VERIFIED
    uint8_t weapon_no_old_4F80;                 // 0x4F80  VERIFIED
    uint8_t door_se_4F81;                       // 0x4F81  LIKELY  same in re4_tweaks
    uint16_t time_bonus_4F82;                   // 0x4F82  VERIFIED  used as int, no room for it
    Vec coin_pos_4F84;                          // 0x4F84  VERIFIED
    uint32_t save_data_start_addr_4F90;         // 0x4F90  LIKELY  type not seen; same in re4_tweaks
    uint32_t dynamicDifficultyPoints_4F94;      // 0x4F94  GUESS
    uint8_t dynamicDifficultyLevel_4F98;        // 0x4F98  VERIFIED
    uint8_t glunk_field_4F99;                   // 0x4F99  LIKELY  from re4_tweaks
    uint8_t chapter_4F9A;                       // 0x4F9A  VERIFIED  used as int, no room for it
    uint8_t glunk_field_4F9B;                   // 0x4F9B  LIKELY  from re4_tweaks
    uint16_t save_cnt_4F9C;                     // 0x4F9C  LIKELY  same in re4_tweaks
    uint16_t game_cnt_4F9E;                     // 0x4F9E  VERIFIED  used as int, no room for it
    uint16_t r_continue_cnt_4FA0;               // 0x4FA0  VERIFIED
    uint8_t terminal_no_4FA2;                   // 0x4FA2  VERIFIED  used as uint32_t, no room for it
    uint8_t languageId_4FA3;                    // 0x4FA3  VERIFIED
    uint32_t playTime_4FA4;                     // 0x4FA4  VERIFIED
    int32_t goldAmount_4FA8;                    // 0x4FA8  VERIFIED
    uint16_t curRoomId_4FAC;                    // 0x4FAC  VERIFIED
    uint8_t Part_4FAE;                          // 0x4FAE  VERIFIED
    uint8_t JumpPoint_4FAF;                     // 0x4FAF  LIKELY  same in re4_tweaks
    uint16_t prevRoomId_4FB0;                   // 0x4FB0  VERIFIED
    uint8_t Part_old_4FB2;                      // 0x4FB2  LIKELY  same in re4_tweaks
    char curEmListNumber_4FB3;                  // 0x4FB3  VERIFIED
    int16_t playerHpCur_4FB4;                   // 0x4FB4  VERIFIED
    int16_t playerHpMax_4FB6;                   // 0x4FB6  VERIFIED
    int16_t subHpCur_4FB8;                      // 0x4FB8  VERIFIED  used as int, no room for it
    int16_t subHpMax_4FBA;                      // 0x4FBA  VERIFIED
    int16_t pl_dummy30_4FBC;                    // 0x4FBC  LIKELY  from re4_tweaks
    int16_t pl_dummy32_4FBE;                    // 0x4FBE  LIKELY  from re4_tweaks
    uint8_t weapon_no_4FC0;                     // 0x4FC0  VERIFIED
    uint8_t weapon_type_4FC1;                   // 0x4FC1  VERIFIED  used as uint32_t, no room for it
    uint8_t bullet_type_4FC2;                   // 0x4FC2  VERIFIED  used as __int16, no room for it
    uint8_t weapon_lv_power_4FC3;               // 0x4FC3  VERIFIED
    uint8_t weapon_lv_speed_4FC4;               // 0x4FC4  LIKELY  same in re4_tweaks
    uint8_t weapon_lv_blt_4FC5;                 // 0x4FC5  LIKELY  same in re4_tweaks
    uint8_t pl_dummy52_4FC6;                    // 0x4FC6  LIKELY  from re4_tweaks
    uint8_t pl_dummy53_4FC7;                    // 0x4FC7  LIKELY  from re4_tweaks
    uint8_t curPlType_4FC8;                     // 0x4FC8  VERIFIED  enum PlayerType
    uint8_t plCostume_4FC9;                     // 0x4FC9  VERIFIED
    uint8_t weapon_lv_reload_4FCA;              // 0x4FCA  VERIFIED  used as int, no room for it
    uint8_t subCostume_4FCB;                    // 0x4FCB  VERIFIED
    uint16_t pl_dummy60_4FCC;                   // 0x4FCC  LIKELY  from re4_tweaks
    uint16_t pl_flag_4FCE;                      // 0x4FCE  LIKELY  same in re4_tweaks
    Vec gameSave_position_4FD0;                 // 0x4FD0  VERIFIED
    float gameSave_rotationY_4FDC;              // 0x4FDC  VERIFIED
    uint32_t pl_dummy90_4FE0[15];               // 0x4FE0  LIKELY  from re4_tweaks
    uint32_t Flags_STATUS_0_501C;               // 0x501C  VERIFIED  enum Flags_STATUS_0
    uint32_t Flags_STATUS_1_5020;               // 0x5020  VERIFIED  enum Flags_STATUS_1
    uint32_t Flags_STATUS_2_5024;               // 0x5024  VERIFIED  enum Flags_STATUS_2
    uint32_t Flags_STATUS_3_5028;               // 0x5028  VERIFIED  enum Flags_STATUS_3
    uint32_t Em_flg_502C[152];                  // 0x502C  LIKELY  type not seen; same in re4_tweaks
    uint32_t Flags_ITEM_SET_0_528C;             // 0x528C  VERIFIED  enum Flags_ITEM_SET_0
    uint32_t Flags_ITEM_SET_1_5290[2];          // 0x5290  GUESS
    uint32_t Flags_ITEM_SET_3_5298;             // 0x5298  VERIFIED  enum Flags_ITEM_SET_3
    uint32_t Flags_ITEM_SET_4_529C[4];          // 0x529C  GUESS
    uint32_t Item_find_flg_52AC[8];             // 0x52AC  LIKELY  type not seen; same in re4_tweaks
    uint32_t Flags_SCENARIO_0_52CC;             // 0x52CC  GUESS
    uint32_t Flags_SCENARIO_1_52D0;             // 0x52D0  VERIFIED  enum Flags_SCENARIO_1
    uint32_t Flags_SCENARIO_2_52D4[3];          // 0x52D4  GUESS
    uint32_t Flags_SCENARIO_5_52E0;             // 0x52E0  GUESS
    uint32_t Flags_SCENARIO_6_52E4[2];          // 0x52E4  GUESS
    uint32_t Flags_KEY_LOCK_0_52EC;             // 0x52EC  GUESS
    uint32_t Flags_KEY_LOCK_1_52F0;             // 0x52F0  GUESS
    uint32_t Flags_KEY_LOCK_2_52F4;             // 0x52F4  GUESS
    uint32_t Flags_KEY_LOCK_3_52F8;             // 0x52F8  GUESS
    uint32_t Flags_KEY_LOCK_4_52FC[4];          // 0x52FC  GUESS
    uint32_t frameCounter_530C;                 // 0x530C  LIKELY  same in re4_tweaks
    uint32_t save_free_work_5310[64];           // 0x5310  LIKELY
    struct EM_LIST Em_list_5410[256];           // 0x5410  LIKELY
    uint32_t item_save_7410[1024];              // 0x7410  LIKELY  type not seen
    uint32_t OpeSaveWK_8410;                    // 0x8410  GUESS  type not seen
    uint8_t _pad_8414[0x10];
    uint32_t unk_8424;                          // 0x8424  MACHINE  no name in the listing
    uint32_t unk_8428;                          // 0x8428  MACHINE  no name in the listing
    uint8_t _pad_842C[0x28];
    int32_t peseta_bak_8454;                    // 0x8454  VERIFIED
    int16_t shootingScore_8458[4];              // 0x8458  LIKELY  same in re4_tweaks
    uint16_t c_continue_cnt_8460;               // 0x8460  VERIFIED  used as signed int, no room for it
    uint16_t g_continue_cnt_8462;               // 0x8462  VERIFIED  used as signed int, no room for it
    int32_t c_kill_cnt_8464;                    // 0x8464  VERIFIED
    int32_t g_kill_cnt_8468;                    // 0x8468  VERIFIED
    uint32_t c_hit_cnt_846C;                    // 0x846C  LIKELY  same in re4_tweaks
    uint32_t g_hit_cnt_8470;                    // 0x8470  VERIFIED
    uint32_t c_shot_cnt_8474;                   // 0x8474  VERIFIED
    uint32_t g_shot_cnt_8478;                   // 0x8478  VERIFIED
    uint8_t gameDifficulty_847C;                // 0x847C  VERIFIED  enum GAME_DIFFICULTY
    uint8_t field_joyLKamaeRelated_847D;        // 0x847D  VERIFIED
    uint8_t save_dummy8_847E[2];                // 0x847E  GUESS
    int32_t SaveKind_8480;                      // 0x8480  VERIFIED
    uint32_t glunk_8484[129];                   // 0x8484  GUESS  type not seen
    char PrintNo_8688;                          // 0x8688  VERIFIED
    char PrintNo_bak_8689;                      // 0x8689  VERIFIED
    uint8_t _pad_868A[0x6];
};
#pragma pack(pop)
BIO4_SIZE(GLOBAL_WK, 0x8690);

// Members without a known offset (virtual functions or plain names):
//   RoomNo_next, room_start_addr
