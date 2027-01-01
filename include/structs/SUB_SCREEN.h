#pragma once
#include "../bio4_types.h"

struct Merchant;
struct OSModuleHeader;
struct SSCRN_CAP;
struct SSCRN_FILE;
struct SSCRN_ITEM;
struct SSCRN_MAP;
struct SSCRN_SHOP;
struct cItem;
struct cModel;
struct cObj;
struct pzlPlayer;

// size: 0x358 (as tested by re4_tweaks)
#pragma pack(push, 1)
struct SUB_SCREEN
{
    char *filename_0;                           // 0x0  VERIFIED
    int8_t unk_4;                               // 0x4  MACHINE  no name in the listing
    uint8_t _pad_5[0x1B];
    int32_t Wsize_20;                           // 0x20  LIKELY  from re4_tweaks
    int32_t Hsize_24;                           // 0x24  LIKELY  from re4_tweaks
    uint8_t Loop_28;                            // 0x28  LIKELY  same in re4_tweaks
    uint8_t _pad_29[0x3];
    uint32_t open_flag_2C;                      // 0x2C  VERIFIED  enum SS_OPEN_FLAG
    uint8_t attr_flag_30;                       // 0x30  VERIFIED  enum SS_ATTR_FLAG
    uint8_t _pad_31[0x3];
    uint32_t close_flag_34;                     // 0x34  LIKELY  same in re4_tweaks
    uint32_t model_flag_38;                     // 0x38  LIKELY  same in re4_tweaks
    uint8_t wait_cnt_3C;                        // 0x3C  VERIFIED
    uint8_t unk_3D;                             // 0x3D  MACHINE  no name in the listing
    uint8_t _pad_3E[0x2];
    uint8_t item_get_flag_40;                   // 0x40  LIKELY  same in re4_tweaks
    uint8_t trans_off_41;                       // 0x41  LIKELY  same in re4_tweaks
    uint8_t _pad_42[0x2];
    uint32_t str_id_44;                         // 0x44  VERIFIED
    uint32_t scrn_out_func_48;                  // 0x48  GUESS
    uint32_t backup_Flags_STOP_4C;              // 0x4C  LIKELY  type not seen; same in re4_tweaks
    uint32_t backup_Flags_DISP_50;              // 0x50  LIKELY  type not seen; same in re4_tweaks
    uint32_t camera_bak_54;                     // 0x54  GUESS  type not seen
    uint8_t _pad_58[0xF4];
    Mtx pl_mat_14C;                             // 0x14C  LIKELY
    Mtx sub_mat_17C;                            // 0x17C  LIKELY
    int8_t stage_no_1AC;                        // 0x1AC  VERIFIED
    uint8_t _pad_1AD[0x1];
    uint16_t room_no_1AE;                       // 0x1AE  VERIFIED
    uint8_t scope_flag_1B0;                     // 0x1B0  GUESS  type not seen
    uint8_t binocular_flag_1B1;                 // 0x1B1  GUESS  type not seen
    uint8_t suspend_flag_1B2;                   // 0x1B2  GUESS  type not seen
    uint8_t swep_flag_1B3;                      // 0x1B3  GUESS  type not seen
    uint16_t jacket_flag_1B4;                   // 0x1B4  LIKELY
    uint8_t _pad_1B6[0x2];
    uint32_t pieceCommand_field_1B8;            // 0x1B8  LIKELY
    uint8_t *pStFnt_mb_1BC;                     // 0x1BC  VERIFIED
    uint32_t dataCurOffset_1C0;                 // 0x1C0  LIKELY  same in re4_tweaks
    uint32_t execPzzlOffset_1C4;                // 0x1C4  LIKELY
    uint32_t dataStartOffset_1C8;               // 0x1C8  LIKELY  type not seen; same in re4_tweaks
    uint32_t cmmnCurOffset_1CC;                 // 0x1CC  LIKELY  type not seen; same in re4_tweaks
    uint32_t pzzlCurOffset_1D0;                 // 0x1D0  LIKELY
    uint8_t *dataStartPointer_1D4;              // 0x1D4  VERIFIED
    uint8_t *cmmnPointer_1D8;                   // 0x1D8  VERIFIED
    uint8_t *pzzlPointer_1DC;                   // 0x1DC  VERIFIED
    uint8_t *ssPzzlMain_1E0;                    // 0x1E0  VERIFIED
    uint32_t pItemDat_1E4;                      // 0x1E4  GUESS
    uint32_t pTermDat_1E8;                      // 0x1E8  VERIFIED
    uint32_t pTermMes_1EC;                      // 0x1EC  GUESS
    uint8_t *pMapDat_1F0;                       // 0x1F0  VERIFIED
    uint8_t *pMapObj_1F4;                       // 0x1F4  VERIFIED
    uint32_t pFileDat_1F8;                      // 0x1F8  VERIFIED
    uint32_t pCapDat_1FC;                       // 0x1FC  GUESS
    uint8_t *pShopDat_200;                      // 0x200  VERIFIED
    uint32_t pTelDat_204;                       // 0x204  GUESS
    void *pTplDat_208;                          // 0x208  VERIFIED
    uint8_t pWepDat_20C[4];                     // 0x20C  LIKELY
    uint32_t eff_addr_210;                      // 0x210  LIKELY
    uint32_t uwf_addr_214;                      // 0x214  LIKELY
    uint8_t _pad_218[0x20];
    uint8_t *pExamDat_238;                      // 0x238  VERIFIED
    uint8_t *pItemBin_23C;                      // 0x23C  VERIFIED
    uint8_t *pItemTpl_240;                      // 0x240  VERIFIED
    struct cItem *p_exam_item_244;              // 0x244  VERIFIED
    struct cModel *p_exam_model_248;            // 0x248  VERIFIED
    uint8_t wep_rno_24C;                        // 0x24C  GUESS  type not seen
    char wep_idx_24D;                           // 0x24D  LIKELY
    uint16_t wep_cnt_24E;                       // 0x24E  GUESS  used as int, no room for it
    uint32_t wep_que_250[4];                    // 0x250  GUESS  type not seen
    int8_t menu_no_260;                         // 0x260  VERIFIED
    int8_t menu_next_261;                       // 0x261  VERIFIED
    uint8_t menu_old_262;                       // 0x262  GUESS
    uint8_t cursor_mode_263;                    // 0x263  LIKELY  same in re4_tweaks
    uint8_t cursor_flag_264;                    // 0x264  LIKELY  same in re4_tweaks
    uint8_t alpha_flag_265;                     // 0x265  LIKELY  same in re4_tweaks
    uint16_t alpha_cnt_266;                     // 0x266  GUESS
    int8_t cmd_menu_no_268;                     // 0x268  VERIFIED
    uint8_t _pad_269[0x3];
    Mtx pl_mat_map_26C;                         // 0x26C  VERIFIED
    int8_t map_help_29C;                        // 0x29C  LIKELY  from re4_tweaks
    uint8_t map_obj_num_29D;                    // 0x29D  GUESS  used as uint32_t, no room for it
    uint16_t floor_no_29E;                      // 0x29E  GUESS  type not seen
    int32_t timer_2A0;                          // 0x2A0  LIKELY  from re4_tweaks
    int32_t cursor_model_no_2A4;                // 0x2A4  LIKELY  from re4_tweaks
    int8_t zoom_flag_2A8;                       // 0x2A8  LIKELY  from re4_tweaks
    uint8_t Key_disable_2A9;                    // 0x2A9  GUESS
    int8_t board_size_2AA;                      // 0x2AA  VERIFIED  used as uint32_t, no room for it
    int8_t board_next_2AB;                      // 0x2AB  VERIFIED
    struct pzlPlayer *puzzlePlayer_2AC;         // 0x2AC  VERIFIED
    uint8_t back2_2B0;                          // 0x2B0  LIKELY  same in re4_tweaks
    uint8_t _pad_2B1[0x3];
    void *pCmdMenu_2B4[16];                     // 0x2B4  LIKELY  from re4_tweaks
    int8_t cmd_num_2F4;                         // 0x2F4  LIKELY  from re4_tweaks
    uint8_t _pad_2F5[0x1];
    uint16_t get_item_id_2F6;                   // 0x2F6  VERIFIED
    uint16_t get_item_num_2F8;                  // 0x2F8  LIKELY
    uint8_t _pad_2FA[0x2];
    struct cItem *p_get_item_2FC;               // 0x2FC  VERIFIED
    struct SSCRN_ITEM *item_300;                // 0x300  VERIFIED
    struct SSCRN_MAP *map_304;                  // 0x304  VERIFIED
    struct SSCRN_FILE *file_308;                // 0x308  VERIFIED
    struct SSCRN_CAP *cap_30C;                  // 0x30C  VERIFIED
    struct SSCRN_SHOP *shop_310;                // 0x310  VERIFIED
    struct Merchant *merchant_314;              // 0x314  VERIFIED
    uint32_t opeMdtNo_318;                      // 0x318  VERIFIED
    uint32_t sndId_31C;                         // 0x31C  LIKELY
    struct cObj *pObjWep_320;                   // 0x320  LIKELY
    Vec posBak_324;                             // 0x324  LIKELY
    Vec angBak_330;                             // 0x330  LIKELY
    uint32_t opeCancelFlag_33C;                 // 0x33C  GUESS  type not seen
    uint32_t opeFlag_340;                       // 0x340  LIKELY  from re4_tweaks
    int8_t WhoNoOld_344;                        // 0x344  VERIFIED
    uint8_t _pad_345[0x3];
    struct OSModuleHeader *p_module_348;        // 0x348  VERIFIED
    uint8_t mapModeSelect_flags_34C;            // 0x34C  VERIFIED
    uint8_t _pad_34D[0x3];
    uint8_t pieceCommand_field_350;             // 0x350  LIKELY  type not seen; same in re4_tweaks
    uint8_t pieceCommand_field_351;             // 0x351  LIKELY  type not seen; same in re4_tweaks
    uint8_t _pad_352[0x6];
};
#pragma pack(pop)
BIO4_SIZE(SUB_SCREEN, 0x358);

// Members without a known offset (virtual functions or plain names):
//   p_light
