#pragma once
// Named constants of the game. Values come from the machine code of the EXE and/or the
// numbering in the GameCube build. Trust: VERIFIED, LIKELY, GUESS.
#include <stdint.h>

enum ACTCTR_FLAG : uint32_t
{
    ACTCTR_NONE = 0,                            // VERIFIED  EXE and GameCube agree
    ACTCTR_WEP_SET_IGNORE = 1,                  // VERIFIED  EXE and GameCube agree
    ACTCTR_ENFORCE_EXEC = 2,                    // VERIFIED  EXE and GameCube agree
    ACTCTR_NO_SUSPEND = 4,                      // VERIFIED  EXE and GameCube agree
    ACTCTR_NO_TRG = 0x10,                       // LIKELY  GameCube value, same group checked in the EXE
    ACTCTR_NO_EXEC = 0x20,                      // LIKELY  GameCube value, same group checked in the EXE
    ACTCTR_EXACT_KEY = 0x40,                    // VERIFIED  EXE and GameCube agree
    ACTCTR_DOOR_COLOR = 0x80,                   // VERIFIED  EXE and GameCube agree
};

enum ACTION_FUNC_TYPE : uint32_t
{
    ACT_FUNC_NORMAL = 0,                        // VERIFIED  EXE and GameCube agree
    ACT_FUNC_SCE = 1,                           // VERIFIED  EXE and GameCube agree
    ACT_FUNC_SCE_AT = 2,                        // LIKELY  GameCube value; one weak EXE match differs
};

enum ACTION_TYPE : uint32_t
{
    ACT_TALK = 0,                               // VERIFIED  EXE and GameCube agree
    ACT_CHECK = 1,                              // VERIFIED  EXE and GameCube agree
    ACT_KICK = 7,                               // VERIFIED  EXE and GameCube agree
    ACT_GO_UP = 8,                              // VERIFIED  EXE and GameCube agree
    ACT_STAND = 0xB,                            // VERIFIED  EXE and GameCube agree
    ACT_JUMP_AT = 0xC,                          // VERIFIED  EXE and GameCube agree
    ACT_OPEN = 0x10,                            // VERIFIED  EXE and GameCube agree
    ACT_SWIM = 0x11,                            // VERIFIED  EXE and GameCube agree
    ACT_STOOP = 0x13,                           // VERIFIED  EXE and GameCube agree
    ACT_OPERATION = 0x14,                       // VERIFIED  EXE and GameCube agree
    ACT_RESCUE = 0x15,                          // VERIFIED  EXE and GameCube agree
    ACT_RIDE_SHOULDER = 0x16,                   // VERIFIED  EXE and GameCube agree
    ACT_SEARCH_ATTACK = 0x17,                   // VERIFIED  EXE and GameCube agree
    ACT_SPRINT = 0x18,                          // VERIFIED  EXE and GameCube agree
    ACT_CLIMB = 0x19,                           // VERIFIED  EXE and GameCube agree
    ACT_JUMP = 0x1A,                            // VERIFIED  EXE and GameCube agree
    ACT_SLIDE_DOWN = 0x1B,                      // VERIFIED  EXE and GameCube agree
    ACT_CATCH = 0x1C,                           // VERIFIED  EXE and GameCube agree
    ACT_RIDE = 0x23,                            // VERIFIED  EXE and GameCube agree
    ACT_GET_OFF = 0x24,                         // VERIFIED  EXE and GameCube agree
    ACT_GUARD = 0x25,                           // VERIFIED  EXE and GameCube agree
    ACT_QUICK_STICK = 0x29,                     // VERIFIED  EXE and GameCube agree
    ACT_ROTATE = 0x2A,                          // VERIFIED  EXE and GameCube agree
    ACT_RESIST = 0x2B,                          // VERIFIED  EXE and GameCube agree
    ACT_NO_DISP = 0x30,                         // VERIFIED  EXE and GameCube agree
    ACT_ACCELERATE = 0x31,                      // VERIFIED  EXE and GameCube agree
    ACT_THROUGH_OTHER = 0x33,                   // VERIFIED  EXE and GameCube agree
    ACT_ANSWER = 0x36,                          // VERIFIED  EXE and GameCube agree
    ACT_JUMP_MOVE = 0x3E,                       // VERIFIED  EXE and GameCube agree
    ACT_FIRE = 0x41,                            // VERIFIED  EXE and GameCube agree
    ACT_OPERATION2 = 0x42,                      // VERIFIED  EXE and GameCube agree
};

enum ACTION_TYPE32 : uint32_t
{
    ActBtn_Cut = 0x29,                          // VERIFIED  EXE, 3 uses
};

enum ACT_VALUES : uint32_t
{
    ACT_JUMP_OUT = 2,                           // LIKELY  GameCube value, same group checked in the EXE
    ACT_JUMP_IN = 3,                            // LIKELY  GameCube value, same group checked in the EXE
    ACT_JUMP_DOWN = 4,                          // LIKELY  GameCube value, same group checked in the EXE
    ACT_JUMP_OVER = 5,                          // LIKELY  GameCube value, same group checked in the EXE
    ACT_PUSH = 6,                               // LIKELY  GameCube value, same group checked in the EXE
    ACT_GET_DOWN = 9,                           // LIKELY  GameCube value, same group checked in the EXE
    ACT_KNOCK_DOWN = 0xA,                       // LIKELY  GameCube value, same group checked in the EXE
    ACT_PICK_UP = 0x28,                         // VERIFIED  EXE and GameCube agree
    ACT_SUPLEX = 0x2C,                          // LIKELY  GameCube value, same group checked in the EXE
    ACT_THROW_DOWN = 0x35,                      // LIKELY  GameCube value, same group checked in the EXE
    ACT_SENPUU = 0x38,                          // LIKELY  GameCube value, same group checked in the EXE
    ACT_BACKKICK = 0x39,                        // LIKELY  GameCube value, same group checked in the EXE
    ACT_POISON_NEEDLE = 0x3A,                   // LIKELY  GameCube value, same group checked in the EXE
    ACT_EXECUTE = 0x3B,                         // LIKELY  GameCube value, same group checked in the EXE
    ACT_PALM_SHOCK = 0x3C,                      // LIKELY  GameCube value, same group checked in the EXE
    ACT_NERICHAGI = 0x3D,                       // LIKELY  GameCube value, same group checked in the EXE
    ACT_padding_80 = 0x50,                      // LIKELY  GameCube value, same group checked in the EXE
};

enum AliveEvtType : uint32_t
{
    AliveEvtTypeNormal = 0,                     // LIKELY  EXE, 2 uses
    AliveEvtTypeEndSleepNoSkip = 1,             // VERIFIED  EXE, 4 uses
};

enum BLOCK_COMMAND : uint32_t
{
    BLOCK_COMMAND_0 = 0,                        // VERIFIED  EXE, 3 uses
    BLOCK_COMMAND_1 = 1,                        // GUESS  EXE, 1 use
};
// value not known: BLOCK_COMMAND_2

enum CELL_STATE : uint32_t
{
    CELL_CHCK = 0x80,                           // VERIFIED  EXE, 10 uses
};
// value not known: CELL_BUSY, CELL_NONE, CELL_WALL, CELL_WALL_LR, CELL_WALL_UD

enum CFG_VALUES : uint32_t
{
    CFG_AIM_REVERSE_IDX = 0,                    // LIKELY  GameCube value, same group checked in the EXE
    CFG_LOCK_ON_IDX = 2,                        // LIKELY  GameCube value, same group checked in the EXE
    CFG_KNIFE_MODE_IDX = 5,                     // LIKELY  GameCube value, same group checked in the EXE
};

enum CHAPTER_NO : uint32_t
{
    ADA_MISSION_1 = 0x14,                       // VERIFIED  EXE and GameCube agree
    ADA_MISSION_2 = 0x15,                       // VERIFIED  EXE and GameCube agree
    ADA_MISSION_3 = 0x16,                       // VERIFIED  EXE and GameCube agree
    ADA_MISSION_4 = 0x17,                       // VERIFIED  EXE and GameCube agree
    ADA_MISSION_5 = 0x18,                       // LIKELY  GameCube value, same group checked in the EXE
};

enum CONFIG_FLAG : uint32_t
{
    CFG_VIBRATION_IDX = 4,                      // VERIFIED  EXE and GameCube agree
};

enum CTRL12_ID : uint32_t
{
    CTRL12_ID_EM29_RUSH = 2,                    // VERIFIED  EXE and GameCube agree
    CTRL12_ID_EM29_LIVE = 3,                    // VERIFIED  EXE and GameCube agree
    CTRL12_ID_EM10_ATK = 6,                     // VERIFIED  EXE and GameCube agree
    CTRL12_ID_EM10_LOST = 7,                    // VERIFIED  EXE and GameCube agree
    CTRL12_ID_EM10_THROW = 8,                   // VERIFIED  EXE and GameCube agree
    CTRL12_ID_EM10_NOT_NEAR = 9,                // VERIFIED  EXE and GameCube agree
    CTRL12_ID_BIGEFF = 0xB,                     // VERIFIED  EXE and GameCube agree
    CTRL12_ID_BACKSIGN = 0xC,                   // VERIFIED  EXE and GameCube agree
};

enum CTRL12_ID_CNT : uint32_t
{
    CTRL12_ID_CNT_EM27_DIE = 1,                 // VERIFIED  EXE and GameCube agree
    CTRL12_ID_CNT_EM29_DIE = 2,                 // VERIFIED  EXE and GameCube agree
    CTRL12_ID_CNT_PARASITE = 4,                 // VERIFIED  EXE and GameCube agree
};

enum CTRL12_VALUES : uint32_t
{
    CTRL12_ID_CNT_NUM = 6,                      // LIKELY  GameCube value, same group checked in the EXE
    CTRL12_ID_NUM = 0xD,                        // LIKELY  GameCube value, same group checked in the EXE
};
// value not known: CTRL12_ID_CLRCNT_NUM

enum DATA_COMMAND : uint32_t
{
    CMND_NONE = 0,                              // LIKELY  GameCube value, same group checked in the EXE
    CMND_MRAM_LOAD = 1,                         // VERIFIED  EXE and GameCube agree
    CMND_ARAM_LOAD = 2,                         // VERIFIED  EXE and GameCube agree
    CMND_CLEAR_DATA = 3,                        // VERIFIED  EXE and GameCube agree
    CMND_DEL_DATA = 4,                          // VERIFIED  EXE and GameCube agree
};

enum DATA_CONDITION : uint32_t
{
    COND_NO_DATA = 0,                           // LIKELY  GameCube value, same group checked in the EXE
    COND_MRAM_LOAD = 1,                         // VERIFIED  EXE and GameCube agree
    COND_MRAM_OK = 2,                           // VERIFIED  EXE and GameCube agree
    COND_ARAM_LOAD = 3,                         // VERIFIED  EXE and GameCube agree
    COND_ARAM_OK = 4,                           // LIKELY  GameCube value, same group checked in the EXE
    COND_ARAM_TO_MRAM = 5,                      // VERIFIED  EXE and GameCube agree
    COND_MRAM_TO_ARAM = 6,                      // VERIFIED  EXE and GameCube agree
    COND_ARAM_TO_ARAM = 7,                      // VERIFIED  EXE and GameCube agree
    COND_MRAM_TO_MRAM = 8,                      // LIKELY  GameCube value, same group checked in the EXE
};

enum DEBUG_FLAG : uint32_t
{
    DBG_FOG_FAR_GREEN_IDX = 0x72,               // VERIFIED  EXE and GameCube agree
    DBG_NO_PARASITE = 0x200,                    // VERIFIED  EXE and GameCube agree
    DBG_TEST_MODE_CK = 0x200,                   // LIKELY  GameCube value; one weak EXE match differs
    DBG_NO_DEATH2 = 0x400,                      // VERIFIED  EXE and GameCube agree
    DBG_FOG_FAR_GREEN = 0x2000,                 // VERIFIED  EXE and GameCube agree
    DBG_CINESCO_OFF = 0x8000,                   // VERIFIED  EXE and GameCube agree
    DBG_EFF_NUM_DISP = 0x8000,                  // VERIFIED  EXE and GameCube agree
    DBG_DOOR_SET_MODE = 0x10000,                // VERIFIED  EXE and GameCube agree
    DBG_EMW_ERR_NO_DISP = 0x20000,              // VERIFIED  EXE and GameCube agree
    DBG_EM_NO_DEATH = 0x20000,                  // VERIFIED  EXE and GameCube agree
    DBG_PL_LOCK_FOLLOW = 0x40000,               // VERIFIED  EXE and GameCube agree
    DBG_BGM_STOP = 0x100000,                    // VERIFIED  EXE and GameCube agree
    DBG_NO_DEATH = 0x800000,                    // VERIFIED  EXE and GameCube agree
    DBG_EVENT_TOOL = 0x2000000,                 // VERIFIED  EXE and GameCube agree
    DBG_LOG_OFF = 0x4000000,                    // VERIFIED  EXE and GameCube agree
    DBG_NO_SCE_EXE = 0x4000000,                 // VERIFIED  EXE and GameCube agree
    DBG_SLOW_MODE = 0x8000000,                  // VERIFIED  EXE and GameCube agree
    DBG_DBG_CAM = 0x10000000,                   // VERIFIED  EXE and GameCube agree
    DBG_INF_BULLET2 = 0x80000000,               // LIKELY  GameCube value, same group checked in the EXE
    DBG_TEST_MODE = 0x80000000,                 // LIKELY  GameCube value, same group checked in the EXE
};

enum DISP_FLAG : uint32_t
{
    DPF_SUBCHAR_IDX = 2,                        // VERIFIED  EXE and GameCube agree
    DPF_SCR_IDX = 4,                            // VERIFIED  EXE and GameCube agree
};

enum DISP_VALUES : uint32_t
{
    DISP_A_NORMAL = 1,                          // VERIFIED  EXE and GameCube agree
    DISP_A_RAPID = 2,                           // VERIFIED  EXE and GameCube agree
    DISP_L_R = 3,                               // VERIFIED  EXE and GameCube agree
    DISP_A_B = 4,                               // VERIFIED  EXE and GameCube agree
    DISP_B = 5,                                 // LIKELY  GameCube value, same group checked in the EXE
    DISP_X = 6,                                 // LIKELY  GameCube value, same group checked in the EXE
    DISP_Y = 7,                                 // LIKELY  GameCube value, same group checked in the EXE
    DISP_L = 9,                                 // LIKELY  GameCube value, same group checked in the EXE
    DISP_R = 0xA,                               // LIKELY  GameCube value, same group checked in the EXE
    DISP_GACHA = 0xB,                           // VERIFIED  EXE and GameCube agree
    DISP_ROTATE = 0xC,                          // VERIFIED  EXE and GameCube agree
    DISP_B_RAPID = 0xD,                         // VERIFIED  EXE and GameCube agree
    DISP_A_ACCENT = 0xE,                        // VERIFIED  EXE and GameCube agree
    DISP_STICK_A = 0xF,                         // VERIFIED  EXE and GameCube agree
    DISP_STICK_UP = 0x10,                       // VERIFIED  EXE and GameCube agree
    DISP_0x11 = 0x11,                           // VERIFIED  EXE, 5 uses
    DISP_0x12 = 0x12,                           // VERIFIED  EXE, 28 uses
};

enum DPF_VALUES : uint32_t
{
    DPF_TEX_RENDER = 0x400,                     // LIKELY  GameCube value, same group checked in the EXE
};

enum EAT_EFFECT_TYPE : uint32_t
{
    EAT_ET_NORMAL = 0,                          // VERIFIED  EXE and GameCube agree
    EAT_ET_BULLET = 1,                          // LIKELY  GameCube value, same group checked in the EXE
    EAT_ET_WATER = 2,                           // VERIFIED  EXE and GameCube agree
    EAT_ET_PAD = 3,                             // LIKELY  GameCube value, same group checked in the EXE
    EAT_ET_ROOM0 = 4,                           // VERIFIED  EXE and GameCube agree
    EAT_ET_ROOM1 = 5,                           // VERIFIED  EXE and GameCube agree
    EAT_ET_ROOM2 = 6,                           // VERIFIED  EXE and GameCube agree
    EAT_ET_ROOM3 = 7,                           // VERIFIED  EXE and GameCube agree
};

enum EM_BE_FLAG : uint32_t
{
    EM_BE_FLAG_ALIVE = 1,                       // VERIFIED  EXE, 9 uses
};

enum EM_STATUS : uint32_t
{
    EM_STATUS_ATTACKING = 0,                    // VERIFIED  EXE and GameCube agree
    EM_STATUS_LOCKOFF = 1,                      // VERIFIED  EXE and GameCube agree
    EM_STATUS_IK_OFF = 3,                       // VERIFIED  EXE and GameCube agree
    EM_STATUS_ALERT = 4,                        // VERIFIED  EXE and GameCube agree
    EM_STATUS_ACTIVE = 5,                       // VERIFIED  EXE and GameCube agree
    EM_STATUS_DOGCK = 6,                        // VERIFIED  EXE and GameCube agree
    EM_STATUS_DOGATK = 7,                       // VERIFIED  EXE and GameCube agree
    EM_STATUS_ITEMSET = 8,                      // VERIFIED  EXE and GameCube agree
    EM_STATUS_LOOK_ME = 9,                      // VERIFIED  EXE and GameCube agree
    EM_STATUS_DONT_FIRE = 0xA,                  // VERIFIED  EXE and GameCube agree
    EM_STATUS_ASHLEY_NO_HELP = 0xB,             // VERIFIED  EXE and GameCube agree
};

enum EM_VALUES : uint32_t
{
    EM_BE_FLAG_SET = 2,                         // LIKELY  re4_tweaks
};

enum ESP_CORE_FLG : uint32_t
{
    ESP_CORE_FLAG_NONE = 0,                     // VERIFIED  EXE, 1483 uses
    ESP_CORE_FLAG_NO_SUSPEND = 1,               // VERIFIED  EXE, 1016 uses
    ESP_CORE_FLAG_TEX1 = 0x10,                  // LIKELY  EXE, 2 uses
    ESP_CORE_FLAG_HIDE_IN_THERMO = 0x400,       // VERIFIED  EXE, 5 uses
    ESP_CORE_FLAG_NO_DELETE = 0x800,            // VERIFIED  EXE, 44 uses
    ESP_CORE_FLAG_EVENT_SET = 0x1000,           // GUESS  EXE, 1 use
    ESP_CORE_FLAG_EVENT_EFFECT = 0x2000,        // VERIFIED  EXE, 323 uses
    ESP_CORE_FLAG_SST = 0x4000,                 // VERIFIED  EXE, 29 uses
    ESP_CORE_FLAG_FOLLOW_ITEM = 0x8000,         // VERIFIED  EXE, 4 uses
};

enum ESP_CORE_KIND : uint32_t
{
    ESP_CORE_KIND_SST = 1,                      // VERIFIED  EXE, 5 uses
};

enum ESP_DATALOAD_FLG : uint32_t
{
    ESP_DATALOAD_MULTI_OK = 0,                  // VERIFIED  EXE, 157 uses
    ESP_DATALOAD_MULTI_ERROR = 1,               // VERIFIED  EXE, 38 uses
};

enum ETCMODEL_ID : uint32_t
{
    ETC_LANTERN_A = 0xB,                        // VERIFIED  EXE and GameCube agree
    ETC_LANTERN_B = 0x10,                       // VERIFIED  EXE and GameCube agree
    ETC_WOODBOX_BARREL = 0x11,                  // VERIFIED  EXE and GameCube agree
    ETC_WOODBOX_BARREL2 = 0x1E,                 // VERIFIED  EXE and GameCube agree
    ETC_NEST = 0x1F,                            // VERIFIED  EXE and GameCube agree
};

enum ETC_AMB_KIND : uint32_t
{
    ETC_AMB_DOOR = 2,                           // VERIFIED  EXE and GameCube agree
    ETC_AMB_ITEM = 4,                           // VERIFIED  EXE and GameCube agree
    ETC_AMB_HIT = 5,                            // VERIFIED  EXE and GameCube agree
    ETC_AMB_RACK = 8,                           // VERIFIED  EXE and GameCube agree
    ETC_AMB_BAR = 0xD,                          // VERIFIED  EXE and GameCube agree
};

enum ETC_VALUES : uint32_t
{
    ETC_AMB_DAY = 0,                            // LIKELY  GameCube value, same group checked in the EXE
    ETC_AMB_TORCH = 0,                          // LIKELY  GameCube value, same group checked in the EXE
    ETC_AMB_BARREL = 1,                         // LIKELY  GameCube value, same group checked in the EXE
    ETC_AMB_NIGHT = 1,                          // LIKELY  GameCube value, same group checked in the EXE
    ETC_AMB_DAY2 = 2,                           // LIKELY  GameCube value, same group checked in the EXE
    ETC_AMB_BOX = 3,                            // LIKELY  GameCube value, same group checked in the EXE
    ETC_AMB_DAY3 = 3,                           // LIKELY  GameCube value, same group checked in the EXE
    ETC_AMB_DAY4 = 4,                           // LIKELY  GameCube value, same group checked in the EXE
    ETC_AMB_NEST = 9,                           // LIKELY  GameCube value, same group checked in the EXE
    ETC_AMB_DRAM = 0xA,                         // LIKELY  GameCube value, same group checked in the EXE
    ETC_AMB_TUBO = 0xB,                         // LIKELY  GameCube value, same group checked in the EXE
    ETC_AMB_FALL_LANTERN = 0xC,                 // LIKELY  GameCube value, same group checked in the EXE
};

enum EXTRA_FLAG : uint32_t
{
    EXT_GET_OMAKE_ETC_GAME_IDX = 9,             // VERIFIED  EXE and GameCube agree
    EXT_GET_ADAS_REPORT = 0x10000,              // LIKELY  re4_tweaks
    EXT_GET_ADA_TOMPSON = 0x20000,              // LIKELY  re4_tweaks
    EXT_GET_LASER = 0x40000,                    // GUESS  EXE, 1 use
    EXT_COSTUME_MAFIA = 0x80000,                // LIKELY  re4_tweaks
    EXT_GET_PS2_ADA_GAME = 0x100000,            // LIKELY  re4_tweaks
    EXT_GET_OMAKE_ETC_GAME = 0x400000,          // LIKELY  GameCube value, same group checked in the EXE
    EXT_GET_OMAKE_ADA_GAME = 0x800000,          // VERIFIED  EXE and GameCube agree
    EXT_GET_WESKER = 0x1000000,                 // VERIFIED  EXE and GameCube agree
    EXT_GET_KLAUSER = 0x2000000,                // VERIFIED  EXE and GameCube agree
    EXT_GET_HUNK = 0x4000000,                   // VERIFIED  EXE and GameCube agree
    EXT_GET_ADA = 0x8000000,                    // VERIFIED  EXE and GameCube agree
    EXT_GET_TOMPSON = 0x10000000,               // VERIFIED  EXE and GameCube agree
    EXT_GET_SW500 = 0x20000000,                 // VERIFIED  EXE and GameCube agree
    EXT_HARD_MODE = 0x40000000,                 // LIKELY  GameCube value, same group checked in the EXE
    EXT_COSTUME = 0x80000000,                   // LIKELY  GameCube value, same group checked in the EXE
};
// value not known: EXT_CMD_ADA, EXT_CMD_MERCENARIES, EXT_CMD_MOVIE, EXT_CMD_NULL, EXT_CMD_PS2_ADA, EXT_CMD_REPORT

enum Ele_VALUES : uint32_t
{
    Ele2FArrival = 0,                           // VERIFIED  EXE and GameCube agree
    Ele2FStarting = 1,                          // VERIFIED  EXE and GameCube agree
    Ele1FArrival = 2,                           // VERIFIED  EXE and GameCube agree
    Ele1FStarting = 3,                          // VERIFIED  EXE and GameCube agree
};

enum EnableFenceFlag : uint32_t
{
    TargetAll = 0,                              // VERIFIED  EXE, 19 uses
    TargetPl = 1,                               // VERIFIED  EXE, 14 uses
};

enum EspBreakType : uint32_t
{
    BreakWep = 0,                               // VERIFIED  EXE, 4 uses
    BreakEvent = 1,                             // VERIFIED  EXE, 3 uses
};

enum EtfWindow : uint32_t
{
    EtfNonBreak = 3,                            // LIKELY  EXE, 2 uses
};

enum EvdPacketType_VALUES : uint32_t
{
    EvdPacketType_MaxPackets = 0x21,            // LIKELY  re4_tweaks
};

enum EventFlag_mb : uint32_t
{
    EventFlag_Unk18 = 1,                        // VERIFIED  EXE, 3 uses
    EventFlag_Unk9 = 0x100,                     // GUESS  EXE, 1 use
    EventFlag_Unk25 = 0x1000000,                // LIKELY  EXE, 2 uses
};
// value not known: EventFlag_ActBtnInited, EventFlag_EffLoaded, EventFlag_MdtLoaded, EventFlag_Unk1, EventFlag_Unk10, EventFlag_Unk11, EventFlag_Unk12, EventFlag_Unk15, EventFlag_Unk20, EventFlag_Unk21, EventFlag_Unk22, EventFlag_Unk23, EventFlag_Unk24, EventFlag_Unk26, EventFlag_Unk27, EventFlag_Unk28, EventFlag_Unk29, EventFlag_Unk3, EventFlag_Unk4, EventFlag_Unk7, EventFlag_Unk8

enum EvtCommonFlag : uint32_t
{
    EvtCmfTransNoCtr = 5,                       // VERIFIED  EXE, 86 uses
};

enum EvtFuncType : uint32_t
{
    EvtFuncTypeEnd = 2,                         // GUESS  EXE, 1 use
    EvtFuncTypeCancel = 3,                      // GUESS  EXE, 1 use
};

enum EvtReadBlockType : uint32_t
{
    EvtReadNoBlock = 0,                         // VERIFIED  EXE, 54 uses
};

enum EvtReadLoadType : uint32_t
{
    EvtReadMramLoad = 0,                        // VERIFIED  EXE, 3 uses
};

enum EvtTsfFlag : uint32_t
{
    EvtTsfTask = 1,                             // VERIFIED  EXE, 10 uses
};

enum FACE_TYPE : uint32_t
{
    FACE_SURPRISE = 1,                          // VERIFIED  EXE, 64 uses
};
// value not known: FACE_NORMAL, FACE_SHOUT

enum FADE_BE_FLAG : uint32_t
{
    FADE_BE_SUPER = 4,                          // GUESS  EXE, 1 use
};

enum FADE_NO : uint32_t
{
    FADE_NO_SYSTEM = 0,                         // VERIFIED  EXE and GameCube agree
    FADE_NO_SCENARIO = 1,                       // VERIFIED  EXE and GameCube agree
    FADE_NO_ROOM = 2,                           // VERIFIED  EXE and GameCube agree
};

enum FADE_VALUES : uint32_t
{
    FADE_BE_ALIVE = 1,                          // LIKELY  re4_tweaks
    FADE_BE_CONTINUE = 2,                       // LIKELY  re4_tweaks
};

enum FIELD_ID : uint32_t
{
    FIELD_WINDOW = 1,                           // VERIFIED  EXE, 3 uses
};
// value not known: FIELD_ROBO

enum FLAG_VALUES : uint32_t
{
    FLAG_ENABLE_VAL = 4,                        // GUESS  EXE, 1 use
};

enum F_VALUES : uint32_t
{
    F_STAY_VAL = 1,                             // LIKELY  EXE, 2 uses
    F_MOVE_TO_VAL = 8,                          // VERIFIED  EXE, 3 uses
    F_DONT_RUN_VAL = 0x10,                      // GUESS  EXE, 1 use
    F_SHADOW_OFF_VAL = 0x20,                    // GUESS  EXE, 1 use
};
// value not known: F_CALL_ENABLE_VAL, F_PL_CTRL_VAL, F_SLEEP_VAL

enum Flags_CONFIG_0 : uint32_t
{
    CFG_KNIFE_MODE = 0x4000000,                 // VERIFIED  EXE and GameCube agree
    CFG_VIBRATION = 0x8000000,                  // VERIFIED  EXE and GameCube agree
    CFG_LOCK_ON = 0x20000000,                   // VERIFIED  EXE and GameCube agree
    CFG_WIDE_MODE = 0x40000000,                 // VERIFIED  EXE and GameCube agree
    CFG_AIM_REVERSE = 0x80000000,               // VERIFIED  EXE and GameCube agree
};

enum Flags_DISP_0 : uint32_t
{
    DPF_MESSAGE = 0x800,                        // VERIFIED  EXE and GameCube agree
    DPF_ACTBTN = 0x1000,                        // VERIFIED  EXE and GameCube agree
    DPF_ID_SYSTEM = 0x2000,                     // VERIFIED  EXE and GameCube agree
    DPF_FOG = 0x4000,                           // VERIFIED  EXE and GameCube agree
    DPF_COCKPIT = 0x10000,                      // VERIFIED  EXE and GameCube agree
    DPF_CLOTH = 0x20000,                        // VERIFIED  EXE and GameCube agree
    DPF_CAST_SHADOW = 0x40000,                  // VERIFIED  EXE and GameCube agree
    DPF_GLB_ILM = 0x80000,                      // VERIFIED  EXE and GameCube agree
    DPF_FILTER = 0x100000,                      // VERIFIED  EXE and GameCube agree
    DPF_CTRL = 0x400000,                        // VERIFIED  EXE and GameCube agree
    DPF_WATER = 0x1000000,                      // VERIFIED  EXE and GameCube agree
    DPF_ESP = 0x4000000,                        // VERIFIED  EXE and GameCube agree
    DPF_SCR = 0x8000000,                        // VERIFIED  EXE and GameCube agree
    DPF_OBJ = 0x10000000,                       // VERIFIED  EXE and GameCube agree
    DPF_SUBCHAR = 0x20000000,                   // VERIFIED  EXE and GameCube agree
    DPF_PL = 0x40000000,                        // VERIFIED  EXE and GameCube agree
};

enum Flags_SCENARIO_1 : uint32_t
{
    SCF_R22C_BONUS_4 = 1,                       // VERIFIED  EXE and GameCube agree
    SCF_R22C_BONUS_3 = 2,                       // VERIFIED  EXE and GameCube agree
    SCF_R22C_BONUS_2 = 4,                       // VERIFIED  EXE and GameCube agree
    SCF_R22C_BONUS_1 = 8,                       // VERIFIED  EXE and GameCube agree
    SCF_R120_EVENT_CANCEL = 0x10,               // VERIFIED  EXE and GameCube agree
    SCF_R332_BOSS_DIE = 0x200,                  // VERIFIED  EXE and GameCube agree
    SCF_R104_MERCHANT_MARK = 0x4000,            // VERIFIED  EXE and GameCube agree
    SCF_ST1_NIGHT = 0x1000000,                  // VERIFIED  EXE and GameCube agree
    SCF_R103_OPEN_COVER = 0x4000000,            // VERIFIED  EXE and GameCube agree
};

enum Flags_STATUS_0 : uint32_t
{
    STA_SAND_ALIVE = 2,                         // VERIFIED  EXE and GameCube agree
    STA_WIND_ON = 0x10,                         // VERIFIED  EXE and GameCube agree
    STA_RIDE_GONDOLA = 0x20,                    // VERIFIED  EXE and GameCube agree
    STA_SCOPE_CAMERA = 0x40,                    // VERIFIED  EXE and GameCube agree
    STA_CAMERA = 0x100,                         // VERIFIED  EXE and GameCube agree
    STA_WATER_ALIVE = 0x200,                    // VERIFIED  EXE and GameCube agree
    STA_CAM_SHOULDER = 0x400,                   // LIKELY  re4_tweaks
    STA_EVENT = 0x1000,                         // VERIFIED  EXE and GameCube agree
    STA_PL_INVISIBLE = 0x2000,                  // VERIFIED  EXE and GameCube agree
    STA_PL_ACTION = 0x4000,                     // VERIFIED  EXE and GameCube agree
    STA_LOOK_THROUGH = 0x8000,                  // VERIFIED  EXE and GameCube agree
    STA_PAD_SENSITIVE = 0x10000,                // VERIFIED  EXE and GameCube agree
    STA_SUB_SCRN = 0x40000,                     // LIKELY  GameCube value, same group checked in the EXE
    STA_DIEDEMO = 0x100000,                     // VERIFIED  EXE and GameCube agree
    STA_ACT_DONT_FIRE = 0x200000,               // VERIFIED  EXE and GameCube agree
    STA_PL_FIRE = 0x800000,                     // VERIFIED  EXE and GameCube agree
    STA_CINESCO = 0x1000000,                    // VERIFIED  EXE and GameCube agree
    STA_SSCRN_ENABLE = 0x2000000,               // VERIFIED  EXE and GameCube agree
    STA_MOVIE2_ON = 0x4000000,                  // VERIFIED  EXE and GameCube agree
    STA_MOVIE_ON = 0x10000000,                  // VERIFIED  EXE and GameCube agree
    STA_PL_CHECK2 = 0x20000000,                 // VERIFIED  EXE and GameCube agree
    STA_PL_CHECK = 0x40000000,                  // VERIFIED  EXE and GameCube agree
};

enum Flags_STATUS_1 : uint32_t
{
    STA_LASERSITE_NOADD = 1,                    // VERIFIED  EXE and GameCube agree
    STA_SUBCHAR_CTRL = 4,                       // VERIFIED  EXE and GameCube agree
    STA_SUB_LADDER = 8,                         // VERIFIED  EXE and GameCube agree
    STA_ESPGEN45_SET = 0x20,                    // VERIFIED  EXE and GameCube agree
    STA_SET_BG_COLOR = 0x40,                    // VERIFIED  EXE and GameCube agree
    STA_ALPHA_DRAW2 = 0x80,                     // VERIFIED  EXE and GameCube agree
    STA_PROC_SHD_TEX = 0x100,                   // VERIFIED  EXE and GameCube agree
    STA_USE_CAST_SHADOW = 0x200,                // VERIFIED  EXE and GameCube agree
    STA_ROOM_RAIN = 0x400,                      // VERIFIED  EXE and GameCube agree
    STA_CAMERA_SET_ROOM = 0x800,                // VERIFIED  EXE and GameCube agree
    STA_NEARCLIP_TOUCH = 0x1000,                // VERIFIED  EXE and GameCube agree
    STA_SHADOW_EQCOL = 0x4000,                  // VERIFIED  EXE and GameCube agree
    STA_PL_CATCHED = 0x8000,                    // VERIFIED  EXE and GameCube agree
    STA_TAKEAWAY = 0x10000,                     // VERIFIED  EXE and GameCube agree
    STA_CRITICAL = 0x20000,                     // VERIFIED  EXE and GameCube agree
    STA_PL_LADDER = 0x40000,                    // VERIFIED  EXE and GameCube agree
    STA_PL_SWIM_CAMERA = 0x80000,               // VERIFIED  EXE and GameCube agree
    STA_PL_BOAT = 0x200000,                     // VERIFIED  EXE and GameCube agree
    STA_PL_SWIM = 0x400000,                     // VERIFIED  EXE and GameCube agree
    STA_PL_SPEAR_SET = 0x800000,                // VERIFIED  EXE and GameCube agree
    STA_CAMERA_IN_ROOM = 0x2000000,             // VERIFIED  EXE and GameCube agree
    STA_THERMO_GRAPH = 0x4000000,               // VERIFIED  EXE and GameCube agree
    STA_TEX_RENDER = 0x8000000,                 // VERIFIED  EXE and GameCube agree
    STA_SUSPEND = 0x10000000,                   // VERIFIED  EXE and GameCube agree
    STA_SE_BURST = 0x20000000,                  // VERIFIED  EXE and GameCube agree
    STA_PL_SE_FOOT = 0x80000000,                // VERIFIED  EXE and GameCube agree
};

enum Flags_STATUS_2 : uint32_t
{
    STA_TITLE = 0x8000,                         // VERIFIED  EXE and GameCube agree
    STA_EFFAREA_USE_CAM = 0x10000,              // VERIFIED  EXE and GameCube agree
    STA_INTO_SHOP = 0x40000,                    // VERIFIED  EXE and GameCube agree
    STA_EVENT_SYSYTEM = 0x80000,                // VERIFIED  EXE and GameCube agree
    STA_USE_SHADOW_LIGHT = 0x100000,            // VERIFIED  EXE and GameCube agree
    STA_LIT_NO_UPDATE = 0x400000,               // VERIFIED  EXE and GameCube agree
    STA_ESP_COMPULSION_NOSUSPEND = 0x2000000,   // VERIFIED  EXE and GameCube agree
    STA_SSCRN_REQUEST = 0x4000000,              // VERIFIED  EXE and GameCube agree
    STA_NO_FENCE = 0x8000000,                   // VERIFIED  EXE and GameCube agree
    STA_CUT_CHANGE = 0x10000000,                // VERIFIED  EXE and GameCube agree
    STA_SUB_CATCHED = 0x20000000,               // VERIFIED  EXE and GameCube agree
    STA_PL_EM_ACTION = 0x40000000,              // VERIFIED  EXE and GameCube agree
    STA_PL_DONT_FIRE = 0x80000000,              // VERIFIED  EXE and GameCube agree
};
// value not known: STA_UNK_86, STA_UNK_87

enum Flags_STATUS_3 : uint32_t
{
    STA_TYPEWRITER = 0x800,                     // VERIFIED  EXE, 4 uses
    STA_SCREEN_STOP_RESERVE = 0x1000,           // VERIFIED  EXE, 3 uses
    STA_DIV_EVENT_ING = 0x4000,                 // LIKELY  re4_tweaks
    STA_DIV_EVENT_SET = 0x8000,                 // VERIFIED  EXE, 3 uses
    STA_KLAUSER_TRANSFORM = 0x800000,           // VERIFIED  EXE and GameCube agree
    STA_EVENT_CANCEL = 0x1000000,               // VERIFIED  EXE and GameCube agree
    STA_BIG_MARKER = 0x2000000,                 // VERIFIED  EXE and GameCube agree
    STA_SUB_ASHLEY = 0x4000000,                 // VERIFIED  EXE and GameCube agree
    STA_SCISSOR = 0x10000000,                   // VERIFIED  EXE and GameCube agree
    STA_SAVEDATA_NO_UPDATE = 0x80000000,        // VERIFIED  EXE and GameCube agree
};

enum Flags_STOP_0 : uint32_t
{
    SPF_ESP_AREA = 0x20,                        // VERIFIED  EXE and GameCube agree
    SPF_ID_SYSTEM = 0x40,                       // VERIFIED  EXE and GameCube agree
    SPF_ACTBTN = 0x100,                         // VERIFIED  EXE and GameCube agree
    SPF_BLOCK = 0x200,                          // VERIFIED  EXE and GameCube agree
    SPF_EVT = 0x400,                            // VERIFIED  EXE and GameCube agree
    SPF_SE = 0x800,                             // GUESS  EXE, 1 use
    SPF_SUBCHAR = 0x1000,                       // LIKELY  GameCube value, same group checked in the EXE
    SPF_VIBRATION = 0x8000,                     // VERIFIED  EXE and GameCube agree
    SPF_EARTHQUAKE = 0x10000,                   // VERIFIED  EXE and GameCube agree
    SPF_WATER = 0x40000,                        // VERIFIED  EXE and GameCube agree
    SPF_SCE_AT = 0x400000,                      // VERIFIED  EXE and GameCube agree
    SPF_SCE = 0x800000,                         // VERIFIED  EXE and GameCube agree
    SPF_LIGHT = 0x1000000,                      // VERIFIED  EXE and GameCube agree
    SPF_CTRL = 0x2000000,                       // VERIFIED  EXE and GameCube agree
    SPF_OBJ = 0x4000000,                        // VERIFIED  EXE and GameCube agree
    STA_SLOW = 0x8000000,                       // LIKELY  GameCube value, same group checked in the EXE
    SPF_PL = 0x10000000,                        // LIKELY  GameCube value, same group checked in the EXE
    SPF_EM = 0x20000000,                        // VERIFIED  EXE and GameCube agree
    SPF_CAMERA = 0x40000000,                    // VERIFIED  EXE and GameCube agree
    SPF_KEY = 0x80000000,                       // LIKELY  GameCube value, same group checked in the EXE
};

enum Flags_SYSTEM_0 : uint32_t
{
    SYS_SAVEDATA_EXIST = 4,                     // LIKELY  EXE, 2 uses
    SYS_PUBLICITY_VER = 8,                      // VERIFIED  EXE and GameCube agree
    SYS_HARD_MODE = 0x20,                       // VERIFIED  EXE and GameCube agree
    SYS_START_EVT_SKIP = 0x40,                  // VERIFIED  EXE and GameCube agree
    SYS_CONTINUE_AFTER = 0x80,                  // VERIFIED  EXE and GameCube agree
    SYS_LOAD_GAME = 0x100,                      // VERIFIED  EXE and GameCube agree
    SYS_CARD_ACCESS = 0x200,                    // LIKELY  GameCube value, same group checked in the EXE
    SYS_SCREEN_STOP = 0x400,                    // VERIFIED  EXE and GameCube agree
    SYS_SCISSOR_ON = 0x800,                     // VERIFIED  EXE and GameCube agree
    SYS_PS2_ADA_GAME = 0x1000,                  // LIKELY  re4_tweaks
    SYS_NEW_GAME = 0x2000,                      // VERIFIED  EXE and GameCube agree
    SYS_SSCRN_EXEC = 0x8000,                    // GUESS  EXE, 1 use
    SYS_SN_PC_READ_TOOL = 0x10000,              // VERIFIED  EXE and GameCube agree
    SYS_SN_PC_READ = 0x20000,                   // VERIFIED  EXE and GameCube agree
    SYS_SET_BLACK = 0x40000,                    // VERIFIED  EXE and GameCube agree
    SYS_CONTINUE = 0x80000,                     // VERIFIED  EXE and GameCube agree
    SYS_TRANS_STOP = 0x100000,                  // LIKELY  GameCube value, same group checked in the EXE
    SYS_DOORDEMO = 0x200000,                    // VERIFIED  EXE and GameCube agree
    SYS_DOOR_AFTER = 0x400000,                  // LIKELY  GameCube value, same group checked in the EXE
    SYS_ROOMJUMP = 0x1000000,                   // VERIFIED  EXE and GameCube agree
    SYS_SOFT_RESET = 0x4000000,                 // VERIFIED  EXE and GameCube agree
    SYS_RENDER_END = 0x10000000,                // VERIFIED  EXE and GameCube agree
    SYS_OMAKE_ETC_GAME = 0x40000000,            // VERIFIED  EXE and GameCube agree
    SYS_OMAKE_ADA_GAME = 0x80000000,            // LIKELY  GameCube value, same group checked in the EXE
};

enum GAME_DIFFICULTY : uint32_t
{
    DIFFICULTY_EASY = 3,                        // VERIFIED  EXE, 6 uses
    DIFFICULTY_MEDIUM = 5,                      // VERIFIED  EXE, 7 uses
    DIFFICULTY_PRO = 6,                         // LIKELY  EXE, 8 uses
};
// value not known: DIFFICULTY_0, DIFFICULTY_VERYEASY

enum GXAttr : uint32_t
{
    GX_VA_PNMTXIDX = 0,                         // VERIFIED  EXE and GameCube agree
    GX_VA_POS = 9,                              // VERIFIED  EXE and GameCube agree
    GX_VA_NRM = 0xA,                            // VERIFIED  EXE and GameCube agree
    GX_VA_CLR0 = 0xB,                           // VERIFIED  EXE and GameCube agree
    GX_VA_TEX0 = 0xD,                           // VERIFIED  EXE and GameCube agree
    GX_VA_TEX1 = 0xE,                           // VERIFIED  EXE and GameCube agree
};

enum GXBlendFactor : uint32_t
{
    GX_BL_ZERO = 0,                             // VERIFIED  EXE and GameCube agree
    GX_BL_ONE = 1,                              // VERIFIED  EXE and GameCube agree
    GX_BL_SRCALPHA = 4,                         // VERIFIED  EXE and GameCube agree
    GX_BL_INVSRCALPHA = 5,                      // VERIFIED  EXE and GameCube agree
    GX_BL_DSTALPHA = 6,                         // VERIFIED  EXE and GameCube agree
};

enum GXBlendMode : uint32_t
{
    GX_BM_NONE = 0,                             // VERIFIED  EXE and GameCube agree
    GX_BM_BLEND = 1,                            // VERIFIED  EXE and GameCube agree
};

enum GXLogicOp : uint32_t
{
    GX_LO_CLEAR = 0,                            // VERIFIED  EXE and GameCube agree
    GX_LO_SET = 0xF,                            // VERIFIED  EXE and GameCube agree
};

enum GXPrimitive : uint32_t
{
    GX_QUADS = 0x80,                            // VERIFIED  EXE and GameCube agree
    GX_TRIANGLES = 0x90,                        // VERIFIED  EXE and GameCube agree
    GX_TRIANGLESTRIP = 0x98,                    // VERIFIED  EXE and GameCube agree
    GX_TRIANGLEFAN = 0xA0,                      // VERIFIED  EXE and GameCube agree
    GX_LINES = 0xA8,                            // VERIFIED  EXE and GameCube agree
    GX_LINESTRIP = 0xB0,                        // VERIFIED  EXE and GameCube agree
};

enum GXVtxFmt : uint32_t
{
    GX_VTXFMT0 = 0,                             // VERIFIED  EXE and GameCube agree
};

enum GX_VALUES : uint32_t
{
    GX_ANISO_1 = 0,                             // LIKELY  GameCube value, same group checked in the EXE
    GX_ANISO_2 = 1,                             // LIKELY  GameCube value, same group checked in the EXE
    GX_LO_AND = 1,                              // LIKELY  GameCube value, same group checked in the EXE
    GX_ANISO_4 = 2,                             // LIKELY  GameCube value, same group checked in the EXE
    GX_BM_LOGIC = 2,                            // LIKELY  GameCube value, same group checked in the EXE
    GX_LO_REVAND = 2,                           // LIKELY  GameCube value, same group checked in the EXE
    GX_BM_SUBTRACT = 3,                         // LIKELY  GameCube value, same group checked in the EXE
    GX_LO_COPY = 3,                             // LIKELY  GameCube value, same group checked in the EXE
    GX_LO_INVAND = 4,                           // LIKELY  GameCube value, same group checked in the EXE
    GX_LO_NOOP = 5,                             // LIKELY  GameCube value, same group checked in the EXE
    GX_LO_XOR = 6,                              // LIKELY  GameCube value, same group checked in the EXE
    GX_LO_OR = 7,                               // LIKELY  GameCube value, same group checked in the EXE
    GX_LO_NOR = 8,                              // LIKELY  GameCube value, same group checked in the EXE
    GX_LO_EQUIV = 9,                            // LIKELY  GameCube value, same group checked in the EXE
    GX_LO_INV = 0xA,                            // LIKELY  GameCube value, same group checked in the EXE
    GX_LO_REVOR = 0xB,                          // LIKELY  GameCube value, same group checked in the EXE
    GX_LO_INVCOPY = 0xC,                        // LIKELY  GameCube value, same group checked in the EXE
    GX_LO_INVOR = 0xD,                          // LIKELY  GameCube value, same group checked in the EXE
    GX_LO_NAND = 0xE,                           // LIKELY  GameCube value, same group checked in the EXE
    GX_VA_NBT = 0x19,                           // LIKELY  GameCube value, same group checked in the EXE
};

enum HARD_VALUES : uint32_t
{
    HARD_DISK = 2,                              // LIKELY  EXE, 2 uses
};

enum ID_CLASS : uint32_t
{
    IDC_SSCRN_MAIN_MENU = 0,                    // VERIFIED  EXE and GameCube agree
    IDC_SSCRN_BACK_GROUND = 1,                  // VERIFIED  EXE and GameCube agree
    IDC_SSCRN_PESETA = 2,                       // VERIFIED  EXE and GameCube agree
    IDC_SSCRN_CONFIRM = 3,                      // VERIFIED  EXE and GameCube agree
    IDC_SSCRN_ETC = 4,                          // VERIFIED  EXE and GameCube agree
    IDC_SSCRN_NEAR_0 = 0x10,                    // VERIFIED  EXE and GameCube agree
    IDC_SSCRN_NEAR_1 = 0x11,                    // VERIFIED  EXE and GameCube agree
    IDC_SSCRN_NEAR_2 = 0x12,                    // VERIFIED  EXE and GameCube agree
    IDC_SSCRN_0 = 0x14,                         // VERIFIED  EXE and GameCube agree
    IDC_SSCRN_1 = 0x15,                         // VERIFIED  EXE and GameCube agree
    IDC_SSCRN_2 = 0x16,                         // VERIFIED  EXE and GameCube agree
    IDC_SSCRN_FAR_0 = 0x18,                     // VERIFIED  EXE and GameCube agree
    IDC_SSCRN_FAR_1 = 0x19,                     // VERIFIED  EXE and GameCube agree
    IDC_SSCRN_FAR_2 = 0x1A,                     // VERIFIED  EXE and GameCube agree
    IDC_SSCRN_CKPT_0 = 0x1C,                    // VERIFIED  EXE and GameCube agree
    IDC_SSCRN_CKPT_1 = 0x1D,                    // VERIFIED  EXE and GameCube agree
    IDC_SSCRN_CKPT_2 = 0x1E,                    // VERIFIED  EXE and GameCube agree
    IDC_SSCRN_CKPT_3 = 0x1F,                    // VERIFIED  EXE and GameCube agree
    IDC_ACT_BUTTON = 0x20,                      // VERIFIED  EXE and GameCube agree
    IDC_LIFE_METER = 0x21,                      // VERIFIED  EXE and GameCube agree
    IDC_GAUGE = 0x22,                           // VERIFIED  EXE and GameCube agree
    IDC_COUNT_DOWN = 0x23,                      // VERIFIED  EXE and GameCube agree
    IDC_BINOCULAR = 0x24,                       // VERIFIED  EXE and GameCube agree
    IDC_SCOPE = 0x25,                           // VERIFIED  EXE and GameCube agree
    IDC_EXAMINE = 0x26,                         // VERIFIED  EXE and GameCube agree
    IDC_DATA = 0x27,                            // VERIFIED  EXE and GameCube agree
    IDC_TITLE = 0x28,                           // VERIFIED  EXE and GameCube agree
    IDC_TITLE_MENU = 0x29,                      // VERIFIED  EXE and GameCube agree
    IDC_OPTION = 0x2A,                          // VERIFIED  EXE and GameCube agree
    IDC_OPTION_BG = 0x2B,                       // VERIFIED  EXE and GameCube agree
    IDC_EVENT = 0x2C,                           // VERIFIED  EXE and GameCube agree
    IDC_DEAD = 0x2D,                            // VERIFIED  EXE and GameCube agree
    IDC_CONTINUE = 0x2E,                        // VERIFIED  EXE and GameCube agree
    IDC_MSG_WINDOW = 0x2F,                      // VERIFIED  EXE and GameCube agree
    IDC_CINESCO = 0x30,                         // VERIFIED  EXE and GameCube agree
    IDC_BLLT_ICON = 0x32,                       // VERIFIED  EXE and GameCube agree
    IDC_SUB_MISSION = 0x33,                     // VERIFIED  EXE and GameCube agree
    IDC_LASER_GAUGE = 0x34,                     // VERIFIED  EXE and GameCube agree
    IDC_CAMERA_BATTERY_MB = 0x35,               // VERIFIED  EXE, 3 uses
    IDC_NUM_00 = 0x40,                          // LIKELY  GameCube value, same group checked in the EXE
    IDC_PRICE_00 = 0x80,                        // VERIFIED  EXE and GameCube agree
    IDC_PRICE_01 = 0x81,                        // VERIFIED  EXE and GameCube agree
    IDC_PRICE_02 = 0x82,                        // VERIFIED  EXE and GameCube agree
    IDC_PRICE_03 = 0x83,                        // VERIFIED  EXE and GameCube agree
    IDC_PRICE_04 = 0x84,                        // VERIFIED  EXE and GameCube agree
    IDC_ANY = 0xFF,                             // LIKELY  GameCube value, same group checked in the EXE
};

enum IL_VALUES : uint32_t
{
    IL_MID = 1,                                 // VERIFIED  EXE, 8 uses
    IL_HI = 2,                                  // LIKELY  EXE, 2 uses
};
// value not known: IL_LOW

enum ITEM_CHAR_TYPE : uint32_t
{
    ITEM_CHAR_LEON = 0,                         // VERIFIED  EXE, 8 uses
};
// value not known: ITEM_EFF_TYPE_EM_DROP_B, ITEM_EFF_TYPE_EM_DROP_G, ITEM_EFF_TYPE_EM_DROP_KEY, ITEM_EFF_TYPE_EM_DROP_R, ITEM_EFF_TYPE_EM_DROP_W, ITEM_SAVE_DATA

enum ITEM_SET_FLAG : uint32_t
{
    ITF_FN57_IDX = 3,                           // VERIFIED  EXE and GameCube agree
    ITF_R332_ADA_ROCKET_IDX = 0x24,             // VERIFIED  EXE and GameCube agree
};
// value not known: 

enum JOY_BTN : uint32_t
{
    JOY_DPAD_LEFT = 1,                          // LIKELY  re4_tweaks
    JOY_DPAD_RIGHT = 2,                         // LIKELY  re4_tweaks
    JOY_DPAD_DOWN = 4,                          // LIKELY  re4_tweaks
    JOY_DPAD_UP = 8,                            // LIKELY  re4_tweaks
    JOY_RT = 0x10,                              // LIKELY  re4_tweaks
    JOY_RB = 0x20,                              // GUESS  EXE, 1 use
    JOY_LB = 0x40,                              // GUESS  EXE, 1 use
    JOY_LT = 0x80,                              // LIKELY  re4_tweaks
    JOY_A = 0x100,                              // LIKELY  re4_tweaks
    JOY_B = 0x200,                              // LIKELY  re4_tweaks
    JOY_X = 0x400,                              // LIKELY  re4_tweaks
    JOY_Y = 0x800,                              // LIKELY  re4_tweaks
    JOY_START = 0x1000,                         // LIKELY  re4_tweaks
    JOY_LS = 0x8000,                            // GUESS  EXE, 1 use
    JOY_LS_LEFT = 0x10000,                      // LIKELY  re4_tweaks
    JOY_LS_RIGHT = 0x20000,                     // LIKELY  re4_tweaks
    JOY_LS_DOWN = 0x40000,                      // LIKELY  re4_tweaks
    JOY_LS_UP = 0x80000,                        // LIKELY  re4_tweaks
    JOY_RS_LEFT = 0x100000,                     // LIKELY  re4_tweaks
    JOY_RS_RIGHT = 0x200000,                    // LIKELY  re4_tweaks
    JOY_RS_DOWN = 0x400000,                     // LIKELY  re4_tweaks
    JOY_RS_UP = 0x800000,                       // LIKELY  re4_tweaks
};

enum KEY_BTNS : uint32_t
{
    KEY_FORWARD = 1,                            // VERIFIED  EXE, 3 uses
    KEY_BACK = 2,                               // GUESS  EXE, 1 use
    KEY_RIGHT = 4,                              // LIKELY  EXE, 7 uses
    KEY_LEFT = 8,                               // LIKELY  EXE, 5 uses
    KEY_KAMAE = 0x10,                           // LIKELY  re4_tweaks
    KEY_RELOCKON = 0x20,                        // LIKELY  re4_tweaks
    KEY_RUN = 0x40,                             // LIKELY  re4_tweaks
    KEY_180TURN = 0x100,                        // GUESS  EXE, 1 use
    KEY_ASHLEY = 0x200,                         // GUESS  EXE, 1 use
    KEY_CK = 0x400,                             // LIKELY  re4_tweaks
    KEY_KAMAE_KNIFE = 0x800,                    // LIKELY  re4_tweaks
    KEY_ST = 0x1000,                            // VERIFIED  EXE, 4 uses
    KEY_OPTION = 0x2000,                        // LIKELY  re4_tweaks
    KEY_C_U = 0x4000,                           // LIKELY  re4_tweaks
    KEY_C_D = 0x8000,                           // LIKELY  re4_tweaks
    KEY_Y = 0x10000,                            // LIKELY  re4_tweaks
    KEY_X = 0x20000,                            // LIKELY  EXE, 2 uses
    KEY_B = 0x40000,                            // LIKELY  re4_tweaks
    KEY_A = 0x80000,                            // VERIFIED  EXE, 24 uses
    KEY_SSCRN = 0x100000,                       // GUESS  EXE, 1 use
    KEY_MAP = 0x200000,                         // VERIFIED  EXE, 3 uses
    KEY_LB = 0x400000,                          // VERIFIED  EXE, 3 uses
    KEY_RB = 0x800000,                          // VERIFIED  EXE, 4 uses
    KEY_U = 0x1000000,                          // LIKELY  EXE, 16 uses
    KEY_D = 0x2000000,                          // LIKELY  EXE, 15 uses
    KEY_R = 0x4000000,                          // LIKELY  EXE, 16 uses
    KEY_L = 0x8000000,                          // LIKELY  EXE, 17 uses
    KEY_Z = 0x10000000,                         // LIKELY  re4_tweaks
    KEY_EV_CANCEL = 0x20000000,                 // VERIFIED  EXE, 25 uses
    KEY_CANCEL = 0x40000000,                    // VERIFIED  EXE, 36 uses
    KEY_OK = 0x80000000,                        // VERIFIED  EXE, 11 uses
    KEY_FIRE = 0xFFF7FFFF,                      // GUESS  EXE, 1 use
};
// value not known: KEY_STATE_HELD, KEY_STATE_NONE, KEY_STATE_PRESS, KEY_STATE_RELEASE

enum KEY_FLAG : uint32_t
{
    KYF_R30D_TO_R30F_DOOR = 0x400,               // VERIFIED  EXE and GameCube agree
    KYF_ST3_10 = 0x8000000,                          // LIKELY  GameCube value; one weak EXE match differs
    KYF_ST5_16 = 0x4000,                          // VERIFIED  EXE, 4 uses
    KYF_R10F_TO_R200_DOOR = 0x800000,           // LIKELY  GameCube value, same group checked in the EXE
};

enum LASER_VALUES : uint32_t
{
    LASER_LOW = 0,                              // LIKELY  re4_tweaks
    LASER_HIGH = 1,                             // VERIFIED  EXE, 3 uses
};

enum LAYOUT_TYPE : uint32_t
{
    LAYOUT_CAPTION = 0,                         // VERIFIED  EXE and GameCube agree
    LAYOUT_ACT_BTN = 1,                         // VERIFIED  EXE and GameCube agree
    LAYOUT_SUBSCRN = 2,                         // VERIFIED  EXE and GameCube agree
    LAYOUT_MEMCARD = 3,                         // LIKELY  GameCube value, same group checked in the EXE
    LAYOUT_OPERATOR = 4,                        // VERIFIED  EXE and GameCube agree
    LAYOUT_SYSTEM = 5,                          // VERIFIED  EXE and GameCube agree
    LAYOUT_SHOP_LIST = 6,                       // VERIFIED  EXE and GameCube agree
    LAYOUT_FILE = 7,                            // VERIFIED  EXE and GameCube agree
    LAYOUT_MANUAL = 8,                          // LIKELY  GameCube value, same group checked in the EXE
};

enum LIT_TYPE : uint32_t
{
    LIT_TYPE_CORE = 0,                          // LIKELY  EXE, 2 uses
    LIT_TYPE_ROOM_CUT = 1,                      // GUESS  EXE, 1 use
};
// value not known: LIT_TYPE_ROOM_ETC

enum LVADD : uint32_t
{
    LVADD_UPDATE = 0,                           // VERIFIED  EXE and GameCube agree
    LVADD_DIE = 1,                              // VERIFIED  EXE and GameCube agree
    LVADD_PL_DAMAGE = 2,                        // VERIFIED  EXE and GameCube agree
    LVADD_PL_BIG_DAMAGE = 3,                    // LIKELY  GameCube value, same group checked in the EXE
    LVADD_MISS_HANDGUN = 4,                     // LIKELY  GameCube value, same group checked in the EXE
    LVADD_MISS_SHOTGUN = 5,                     // LIKELY  GameCube value, same group checked in the EXE
    LVADD_MISS_GRENADE = 6,                     // LIKELY  GameCube value, same group checked in the EXE
    LVADD_MISS_SNIPER = 7,                      // LIKELY  GameCube value, same group checked in the EXE
    LVADD_MISS_MACHINEGUN = 8,                  // LIKELY  GameCube value, same group checked in the EXE
    LVADD_CRITICALHIT = 9,                      // VERIFIED  EXE and GameCube agree
    LVADD_RECOVERY = 0xA,                       // LIKELY  GameCube value, same group checked in the EXE
    LVADD_ESCAPEATTACK = 0xB,                   // VERIFIED  EXE and GameCube agree
    LVADD_EM_DAMAGE = 0xC,                      // LIKELY  GameCube value, same group checked in the EXE
    LVADD_EM_DIE = 0xD,                         // LIKELY  GameCube value, same group checked in the EXE
    LVADD_TIMECOUNT = 0xE,                      // VERIFIED  EXE and GameCube agree
};

enum Light_VALUES : uint32_t
{
    LightFuncTbl = 0xC05888,                    // GUESS  EXE, 1 use
};

enum MIRROR_DIR : uint32_t
{
    MIRROR_LR = 0,                              // GUESS  EXE, 1 use
};
// value not known: MIRROR_UD

enum MODE : uint32_t
{
    PUSH = 0,                                   // VERIFIED  EXE, 30 uses
};

enum MODE_VALUES : uint32_t
{
    MODE_MOVE_TO = 4,                           // GUESS  EXE, 1 use
};
// value not known: MODE_CHASE, MODE_PL_BEHIND, MODE_RESET, MODE_SLEEP, MODE_STAY, MODE_STOP

enum MOTION_FLAGS_mb : uint32_t
{
    MOTION_FLAG_PAUSED = 8,                     // GUESS  EXE, 1 use
};

enum Main_VALUES : uint32_t
{
    MainOt = 0xC5F634,                          // GUESS  EXE, 1 use
};

enum OBJ18_TYPE : uint32_t
{
    OBJ18_TYPE_ASHLEY = 2,                      // GUESS  EXE, 1 use
};
// value not known: OBJ18_TYPE_ADA, OBJ18_TYPE_ADA_SKIRT, OBJ18_TYPE_EFFECT, OBJ18_TYPE_ELGIGANTE, OBJ18_TYPE_EMXX, OBJ18_TYPE_ETXX, OBJ18_TYPE_EVXX, OBJ18_TYPE_GANADO, OBJ18_TYPE_INSECTBOSS0, OBJ18_TYPE_INSECTBOSS0S, OBJ18_TYPE_INSECTBOSS1, OBJ18_TYPE_INSECTBOSS1S, OBJ18_TYPE_LEON, OBJ18_TYPE_LUIS, OBJ18_TYPE_MAYOR1, OBJ18_TYPE_MAYOR2, OBJ18_TYPE_NO2, OBJ18_TYPE_NO3, OBJ18_TYPE_OBMXX, OBJ18_TYPE_PLXX, OBJ18_TYPE_SADDLER, OBJ18_TYPE_SCRXX, OBJ18_TYPE_TRADER, OBJ18_TYPE_WEPXX

enum OT_TYPE : uint32_t
{
    OT_TYPE_0 = 0,                              // GUESS  EXE, 1 use
    OT_TYPE_8 = 8,                              // LIKELY  EXE, 2 uses
    OT_TYPE_9 = 9,                              // GUESS  EXE, 1 use
    OT_TYPE_B = 0xB,                            // VERIFIED  EXE, 3 uses
    OT_TYPE_C = 0xC,                            // GUESS  EXE, 1 use
    OT_TYPE_MODEL = 0xD,                        // GUESS  EXE, 1 use
    OT_TYPE_E = 0xE,                            // GUESS  EXE, 1 use
    OT_TYPE_F = 0xF,                            // VERIFIED  EXE, 6 uses
    OT_TYPE_EFFECT = 0x10,                      // VERIFIED  EXE, 6 uses
    OT_TYPE_SCREEN = 0x12,                      // VERIFIED  EXE, 22 uses
    OT_TYPE_13 = 0x13,                          // VERIFIED  EXE, 33 uses
    OT_TYPE_ID_MODEL = 0x14,                    // VERIFIED  EXE, 3 uses
    OT_TYPE_16 = 0x16,                          // GUESS  EXE, 1 use
};
// value not known: OT_TYPE_1, OT_TYPE_2, OT_TYPE_3, OT_TYPE_4, OT_TYPE_5, OT_TYPE_6, OT_TYPE_MAX, OT_TYPE_WORLD

enum OpeMdtNo : uint32_t
{
    OpeMdtNo_OC101 = 0,                         // GUESS  EXE, 1 use
};
// value not known: OpeMdtNo_Max, OpeMdtNo_OC102, OpeMdtNo_OC103A, OpeMdtNo_OC104, OpeMdtNo_OC105, OpeMdtNo_OC106, OpeMdtNo_OC107, OpeMdtNo_OC108, OpeMdtNo_OC109, OpeMdtNo_OC110, OpeMdtNo_OC111, OpeMdtNo_OC112, OpeMdtNo_OC201, OpeMdtNo_OC202, OpeMdtNo_OC203, OpeMdtNo_OC204, OpeMdtNo_OC205, OpeMdtNo_OC206, OpeMdtNo_OC301, OpeMdtNo_OC302, OpeMdtNo_OC303, OpeMdtNo_OC304, OpeMdtNo_OC305

enum OpenBoxTreasure_VALUES : uint32_t
{
    OpenBoxTreasure_r312 = 0x825020,            // GUESS  EXE, 1 use
};

enum OpenBoxType : uint32_t
{
    OpenBoxLR = 0,                              // VERIFIED  EXE and GameCube agree
    OpenBoxL = 1,                               // VERIFIED  EXE and GameCube agree
    OpenBoxR = 2,                               // VERIFIED  EXE and GameCube agree
    OpenBoxUpXP = 3,                            // VERIFIED  EXE and GameCube agree
    OpenBoxPosZP500 = 4,                        // VERIFIED  EXE, 4 uses
    OpenBoxUpXM = 4,                            // LIKELY  GameCube value, same group checked in the EXE
    OpenBoxUpZP = 5,                            // VERIFIED  EXE and GameCube agree
    OpenBoxUpZM = 6,                            // VERIFIED  EXE and GameCube agree
    OpenBoxPartsUpXP = 7,                       // VERIFIED  EXE and GameCube agree
    OpenBoxPartsUpXM = 8,                       // VERIFIED  EXE and GameCube agree
    OpenBoxPartsUpZP = 9,                       // VERIFIED  EXE and GameCube agree
    OpenBoxPartsUpZM = 0xA,                     // LIKELY  GameCube value, same group checked in the EXE
    OpenBoxDwXP = 0xB,                          // VERIFIED  EXE and GameCube agree
    OpenBoxDwXM = 0xC,                          // LIKELY  GameCube value, same group checked in the EXE
    OpenBoxDwZP = 0xD,                          // LIKELY  GameCube value, same group checked in the EXE
    OpenBoxDwZM = 0xE,                          // LIKELY  GameCube value, same group checked in the EXE
    OpenBoxPosXP500 = 0xF,                      // VERIFIED  EXE and GameCube agree
    OpenBoxPosXM500 = 0x10,                     // VERIFIED  EXE and GameCube agree
    OpenBoxPosZM500 = 0x12,                     // VERIFIED  EXE and GameCube agree
    OpenBoxHandleL = 0x13,                      // VERIFIED  EXE and GameCube agree
    OpenBoxHandleR = 0x14,                      // LIKELY  GameCube value, same group checked in the EXE
    OpenBoxFall = 0x15,                         // VERIFIED  EXE and GameCube agree
    OpenBoxFallNoRot = 0x16,                    // VERIFIED  EXE and GameCube agree
    OpenBoxLR2 = 0x17,                          // VERIFIED  EXE and GameCube agree
    OpenBoxL2 = 0x18,                           // LIKELY  GameCube value, same group checked in the EXE
    OpenBoxR2 = 0x19,                           // LIKELY  GameCube value, same group checked in the EXE
};

enum OpenedBoxTreasure_VALUES : uint32_t
{
    OpenedBoxTreasure_r312 = 0x824FF0,          // GUESS  EXE, 1 use
};

enum PRIORITY : uint32_t
{
    PRI_NORMAL = 0,                             // VERIFIED  EXE and GameCube agree
    PRI_LV1 = 1,                                // VERIFIED  EXE and GameCube agree
    PRI_LV2 = 2,                                // VERIFIED  EXE and GameCube agree
    PRI_LV3 = 3,                                // VERIFIED  EXE and GameCube agree
};

enum PlayerType : uint32_t
{
    PlayerType_Leon = 0,                        // VERIFIED  EXE, 11 uses
    PlayerType_Ashley = 1,                      // VERIFIED  EXE, 33 uses
    PlayerType_Ada = 2,                         // VERIFIED  EXE, 94 uses
};
// value not known: PlayerType_Hunk, PlayerType_Krauser, PlayerType_Wesker

enum RMF_VALUES : uint32_t
{
    RMF_BRIDGE_DIE_05_VAL = 4,                  // VERIFIED  EXE and GameCube agree
    RMF_PILLAR_SET_6 = 5,                       // LIKELY  GameCube value, same group checked in the EXE
    RMF_PILLAR_SET_8 = 7,                       // LIKELY  GameCube value, same group checked in the EXE
    RMF_BRIDGE_DIE_04_VAL = 8,                  // VERIFIED  EXE and GameCube agree
    RMF_PILLAR_SET_11 = 0xA,                    // LIKELY  GameCube value, same group checked in the EXE
    RMF_PILLAR_SET_12 = 0xB,                    // LIKELY  GameCube value, same group checked in the EXE
    RMF_BRIDGE_DIE_03_VAL = 0x10,               // VERIFIED  EXE and GameCube agree
    RMF_BRIDGE_DIE_02_VAL = 0x20,               // VERIFIED  EXE and GameCube agree
    RMF_BRIDGE_DIE_01_VAL = 0x40,               // VERIFIED  EXE and GameCube agree
    RMF_BRIDGE_ST_00_VAL = 0x2000,              // VERIFIED  EXE and GameCube agree
    RMF_BRIDGE_ON_05_VAL = 0x2000000,           // VERIFIED  EXE and GameCube agree
    RMF_BRIDGE_ON_04_VAL = 0x4000000,           // VERIFIED  EXE and GameCube agree
    RMF_BRIDGE_ON_03_VAL = 0x8000000,           // VERIFIED  EXE and GameCube agree
    RMF_PILLAR_ESCAPE_LAST_VAL = 0x8000000,     // VERIFIED  EXE and GameCube agree
    RMF_ROBO_DOOR_BREAK_VAL = 0x8000000,        // VERIFIED  EXE and GameCube agree
    RMF_BGM_ON_VAL = 0x10000000,                // VERIFIED  EXE and GameCube agree
    RMF_BRIDGE_ON_02_VAL = 0x10000000,          // VERIFIED  EXE and GameCube agree
    RMF_PILLAR_ESCAPE_ING_VAL = 0x10000000,     // VERIFIED  EXE and GameCube agree
    RMF_BRIDGE_ON_01_VAL = 0x20000000,          // VERIFIED  EXE and GameCube agree
    RMF_PILLAR_ESCAPE_ON_VAL = 0x20000000,      // VERIFIED  EXE and GameCube agree
    RMF_PLAYER_DIE_ING_VAL = 0x20000000,        // LIKELY  GameCube value; one weak EXE match differs
    RMF_BRIDGE_ON_00_VAL = 0x40000000,          // LIKELY  GameCube value, same group checked in the EXE
    RMF_PLAYER_DIE_BRIDGE_SET_VAL = 0x40000000, // LIKELY  GameCube value; one weak EXE match differs
    RMF_PLAYER_DIE_PASSAGE_SET_VAL = 0x80000000,// LIKELY  GameCube value, same group checked in the EXE
};

enum ROTATE_DIR : uint32_t
{
    ROTATE_P = 0,                               // GUESS  EXE, 1 use
    ROTATE_M = 1,                               // LIKELY  EXE, 2 uses
};

enum RSF_VALUES : uint32_t
{
    RSF_EVENT_TOWER_LOOK_VAL = 0x20000,         // GUESS  EXE, 1 use
    RSF_EVENT_ROBO_WATCH_VAL = 0x200000,        // GUESS  EXE, 1 use
    RSF_EVENT_ROBO_START_VAL = 0x400000,        // GUESS  EXE, 1 use
    RSF_EVENT_PASSAGE_SWITCH01 = 0x800000,      // LIKELY  re4_tweaks
    RSF_EVENT_PASSAGE_SWITCH00 = 0x1000000,     // LIKELY  re4_tweaks
    RSF_EVENT_ROBO_WALK_BRIDGE_START_VAL = 0x4000000,// GUESS  EXE, 1 use
    RSF_EVENT_ROBO_WALK_PASSAGE_END_VAL = 0x10000000,// GUESS  EXE, 1 use
};
// value not known: RSF_CONTINUE_POINT_SET_VAL, RSF_EMRESET00_VAL, RSF_EMRESET_1F_VAL, RSF_EMRESET_3F_VAL, RSF_EVENT_PASSAGE_SWITCH00_VAL, RSF_EVENT_PASSAGE_SWITCH01_VAL, RSF_EVENT_ROBO_WALK_PASSAGE_START_VAL, RSF_ROBO_FALL_VAL

enum SAT_TYPE : uint32_t
{
    SAT_TOP_WK = 1,                             // LIKELY  GameCube value, same group checked in the EXE
    SAT_SHAPE_RECTANGLE = 2,                    // VERIFIED  EXE and GameCube agree
    SAT_OBJ_ADJ_CANCEL1 = 4,                    // LIKELY  GameCube value, same group checked in the EXE
    SAT_OBJ_ADJ_CANCEL2 = 0x10,                 // VERIFIED  EXE, 4 uses
    SAT_OBJ_ADJ_CANCEL3 = 0x10,                 // VERIFIED  EXE and GameCube agree
    SAT_EDGE_CANCEL = 0x20,                     // LIKELY  GameCube value, same group checked in the EXE
    SAT_CK_FLOOR = 0x40,                        // VERIFIED  EXE and GameCube agree
    SAT_CK_WALL = 0x80,                         // LIKELY  GameCube value, same group checked in the EXE
    SAT_SCA_ENABLE = 0x100,                     // VERIFIED  EXE and GameCube agree
    SAT_OBA_ENABLE = 0x200,                     // VERIFIED  EXE and GameCube agree
    SAT_TYPE_SMALL = 0x800,                     // VERIFIED  EXE and GameCube agree
    SAT_TYPE_EM = 0x2000,                       // LIKELY  GameCube value, same group checked in the EXE
    SAT_TYPE_ROUTE = 0x4000,                    // VERIFIED  EXE and GameCube agree
    SAT_TYPE_SEE = 0x8000,                      // VERIFIED  EXE and GameCube agree
};

enum SAVE_FREE_WORK : uint32_t
{
    FW_ST1_SUB_MISSION_CNT = 0,                 // LIKELY  EXE, 2 uses
    FW_ADA_COUND_DOWN = 1,                      // LIKELY  EXE, 2 uses
    FW_ST3_COUND_DOWN = 2,                      // LIKELY  EXE, 2 uses
};

enum SCC_MODE : uint32_t
{
    SCC_STAY = 0,                               // VERIFIED  EXE and GameCube agree
    SCC_CHASE = 1,                              // VERIFIED  EXE and GameCube agree
    SCC_KILL = 2,                               // VERIFIED  EXE and GameCube agree
    SCC_SLEEP = 3,                              // LIKELY  GameCube value, same group checked in the EXE
    SCC_BEHIND = 4,                             // VERIFIED  EXE and GameCube agree
    SCC_AUX_MOT = 5,                            // VERIFIED  EXE and GameCube agree
    SCC_RESET = 6,                              // VERIFIED  EXE and GameCube agree
    SCC_STOP = 7,                               // VERIFIED  EXE and GameCube agree
};

enum SCEAT_ACT_COL : uint32_t
{
    ACTCOL_NORMAL = 0,                          // LIKELY  EXE, 2 uses
    ACTCOL_RED = 0x14,                          // GUESS  EXE, 1 use
};
// value not known: ACTCOL_DOOR

enum SCENARIO_FLAG : uint32_t
{
    SCF_R106_EVENT_IDX = 0xA,                   // VERIFIED  EXE and GameCube agree
    SCF_R217_PUZZLE_CLEAR_IDX = 0x21,           // VERIFIED  EXE and GameCube agree
    SCF_R206_ASHLEY_RESCUE_IDX = 0x23,          // VERIFIED  EXE and GameCube agree
    SCF_ST1_NIGHT_IDX = 0x27,                   // VERIFIED  EXE and GameCube agree
    SCF_ST2_IN_IDX = 0x28,                      // VERIFIED  EXE and GameCube agree
    SCF_R204_ASHLEY_SPLIT_IDX = 0x2D,           // VERIFIED  EXE and GameCube agree
    SCF_ST1_SUB_PERFECT_IDX = 0x30,             // VERIFIED  EXE and GameCube agree
    SCF_R332_BOSS_DIE_IDX = 0x36,               // VERIFIED  EXE and GameCube agree
};

enum SCE_AT_TYPE : uint32_t
{
    SCE_TYPE_DOOR = 1,                          // VERIFIED  EXE, 3 uses
    SCE_TYPE_SMALL_KEY = 0xF,                   // GUESS  EXE, 1 use
    SCE_TYPE_HIDE = 0x12,                       // GUESS  EXE, 1 use
};
// value not known: SCE_TYPE_EXEC, SCE_TYPE_ITEM, SCE_TYPE_ITEM_PARENT, SCE_TYPE_SCR_AT, SCE_TYPE_SDH_DISPLAY

enum SCE_LEVEL : uint32_t
{
    SCE_LEVEL_ANY = 0x14,                       // VERIFIED  EXE and GameCube agree
};

enum SCE_PRIORITY : uint32_t
{
    SCE_PRIO_2 = 2,                             // VERIFIED  EXE and GameCube agree
    SCE_PRIO_5 = 5,                             // VERIFIED  EXE and GameCube agree
    SCE_PRIO_6 = 6,                             // VERIFIED  EXE and GameCube agree
    SCE_PRIO_11 = 0xB,                          // VERIFIED  EXE and GameCube agree
    SCE_PRIO_12 = 0xC,                          // VERIFIED  EXE and GameCube agree
};

enum SCE_VALUES : uint32_t
{
    SCE_NO_TASK = 0,                            // LIKELY  GameCube value, same group checked in the EXE
    SCE_PRIO_1 = 1,                             // LIKELY  GameCube value, same group checked in the EXE
    SCE_PRIO_8 = 8,                             // VERIFIED  EXE and GameCube agree
    SCE_PRIO_15 = 0xF,                          // LIKELY  GameCube value, same group checked in the EXE
};
// value not known: SCE_TYPE_JUMP

enum SCF_VALUES : uint32_t
{
    SCF_ST1_MAP_DAY = 4,                        // VERIFIED  EXE and GameCube agree
    SCF_R103_CLOSE_COVER = 0x20,                // LIKELY  GameCube value, same group checked in the EXE
    SCF_R104_MEET_MERCHANT_IDX = 0x22,          // LIKELY  GameCube value, same group checked in the EXE
    SCF_R102_MEET_MERCHANT_IDX = 0xB9,          // LIKELY  GameCube value, same group checked in the EXE
    SCF_R103_ENTER = 0x1000,                    // VERIFIED  EXE and GameCube agree
    SCF_ST1_SUB_MISSION = 0x40000,              // VERIFIED  EXE and GameCube agree
    SCF_R117_FIND_ASHLEY = 0x100000,            // VERIFIED  EXE and GameCube agree
    SCF_R106_EVENT = 0x200000,                  // VERIFIED  EXE and GameCube agree
    SCF_R226_IN = 0x800000,                     // VERIFIED  EXE and GameCube agree
    SCF_R507_EVENT = 0x40000000,                // GUESS  EXE, 1 use
};

enum SPF_VALUES : uint32_t
{
    SPF_DATAREAD_AT = 0x80,                     // LIKELY  GameCube value, same group checked in the EXE
    SPF_MIST = 0x2000,                          // LIKELY  GameCube value, same group checked in the EXE
    SPF_CINESCO = 0x4000,                       // LIKELY  GameCube value, same group checked in the EXE
    SPF_SPECULAR = 0x20000,                     // LIKELY  GameCube value, same group checked in the EXE
    SPF_NOTSUBSCR = 0x80000,                    // LIKELY  GameCube value, same group checked in the EXE
    SPF_PL_CCHG = 0x100000,                     // LIKELY  GameCube value, same group checked in the EXE
    SPF_CCHG = 0x200000,                        // LIKELY  GameCube value, same group checked in the EXE
    SPF_ESP = 0x8000000,                        // LIKELY  GameCube value, same group checked in the EXE
};

enum SS_ATTR_FLAG : uint32_t
{
    SS_ATTR_NULL = 0,                           // VERIFIED  EXE and GameCube agree
    SS_ATTR_EVENT = 1,                          // VERIFIED  EXE and GameCube agree
    SS_ATTR_BOAT = 2,                           // VERIFIED  EXE and GameCube agree
    SS_ATTR_ASHLEY = 4,                         // VERIFIED  EXE and GameCube agree
};

enum SS_OPEN_FLAG : uint32_t
{
    SS_OPEN_NULL = 0,                           // VERIFIED  EXE and GameCube agree
    SS_OPEN_NORMAL = 1,                         // VERIFIED  EXE and GameCube agree
    SS_OPEN_MAP = 2,                            // VERIFIED  EXE and GameCube agree
    SS_OPEN_PZZL = 4,                           // VERIFIED  EXE and GameCube agree
    SS_OPEN_SHOP = 0x10,                        // VERIFIED  EXE and GameCube agree
    SS_OPEN_TERM = 0x20,                        // VERIFIED  EXE and GameCube agree
    SS_OPEN_FILE = 0x40,                        // VERIFIED  EXE and GameCube agree
    SS_OPEN_ITEM = 0x80,                        // VERIFIED  EXE and GameCube agree
    SS_OPEN_CAP = 0x100,                        // VERIFIED  EXE and GameCube agree
};

enum STATUS_FLAG : uint32_t
{
    STA_PL_FIRE_IDX = 8,                        // VERIFIED  EXE and GameCube agree
    STA_ACT_DONT_FIRE_IDX = 0xA,                // VERIFIED  EXE and GameCube agree
    STA_DIEDEMO_IDX = 0xB,                      // VERIFIED  EXE and GameCube agree
    STA_PL_ACTION_IDX = 0x11,                   // VERIFIED  EXE and GameCube agree
    STA_EVENT_IDX = 0x13,                       // VERIFIED  EXE and GameCube agree
    STA_ASHLEY_HIDE_IDX = 0x14,                 // VERIFIED  EXE and GameCube agree
    STA_CAM_SHOULDER_IDX = 0x15,                // VERIFIED  EXE, 14 uses
    STA_RIDE_GONDOLA_IDX = 0x1A,                // VERIFIED  EXE and GameCube agree
    STA_SE_BURST_IDX = 0x22,                    // VERIFIED  EXE and GameCube agree
    STA_SUSPEND_IDX = 0x23,                     // VERIFIED  EXE and GameCube agree
    STA_THERMO_GRAPH_IDX = 0x25,                // VERIFIED  EXE and GameCube agree
    STA_PL_SPEAR_SET_IDX = 0x28,                // VERIFIED  EXE and GameCube agree
    STA_PL_SWIM_IDX = 0x29,                     // VERIFIED  EXE and GameCube agree
    STA_CRITICAL_IDX = 0x2E,                    // VERIFIED  EXE and GameCube agree
    STA_TAKEAWAY_IDX = 0x2F,                    // VERIFIED  EXE and GameCube agree
    STA_PL_CATCHED_IDX = 0x30,                  // VERIFIED  EXE and GameCube agree
    STA_CAMERA_SET_ROOM_IDX = 0x34,             // VERIFIED  EXE and GameCube agree
    STA_SET_BG_COLOR_IDX = 0x39,                // VERIFIED  EXE and GameCube agree
    STA_SUB_LADDER_IDX = 0x3C,                  // VERIFIED  EXE and GameCube agree
    STA_PL_EM_ACTION_IDX = 0x41,                // VERIFIED  EXE and GameCube agree
    STA_SUB_CATCHED_IDX = 0x42,                 // VERIFIED  EXE and GameCube agree
    STA_NO_FENCE_IDX = 0x44,                    // VERIFIED  EXE and GameCube agree
    STA_SSCRN_REQUEST_IDX = 0x45,               // VERIFIED  EXE and GameCube agree
    STA_SUB_BULLDOZER_IDX = 0x48,               // VERIFIED  EXE and GameCube agree
    STA_MAP_DISABLE_IDX = 0x4A,                 // VERIFIED  EXE and GameCube agree
    STA_RIFLE_READY_IDX = 0x52,                 // GUESS  EXE, 1 use
};

enum STA_VALUES : uint32_t
{
    STA_PL_CATCHHOLD = 0x2000,                  // LIKELY  GameCube value, same group checked in the EXE
    STA_NO_LIGHTMASK = 0x1000000,               // LIKELY  GameCube value, same group checked in the EXE
};

enum STOP_FLAG : uint32_t
{
    SPF_KEY_IDX = 0,                            // VERIFIED  EXE and GameCube agree
    SPF_SUBCHAR_IDX = 0x13,                     // VERIFIED  EXE and GameCube agree
    SPF_ACTBTN_IDX = 0x17,                      // VERIFIED  EXE and GameCube agree
    SPF_ESP_AREA_IDX = 0x1A,                    // VERIFIED  EXE and GameCube agree
};

enum SYSTEM_FLAG : uint32_t
{
    SYS_OMAKE_ADA_GAME_IDX = 0,                 // LIKELY  GameCube value, same group checked in the EXE
    SYS_OMAKE_ETC_GAME_IDX = 1,                 // VERIFIED  EXE and GameCube agree
    SYS_SOFT_RESET_IDX = 5,                     // LIKELY  GameCube value, same group checked in the EXE
    SYS_INVISIBLE_IDX = 8,                      // VERIFIED  EXE and GameCube agree
    SYS_SCREEN_SHOT_IDX = 0x11,                 // VERIFIED  EXE and GameCube agree
    SYS_PS2_ADA_GAME_IDX = 0x13,                // LIKELY  EXE, 3 uses
    SYS_SCREEN_STOP_IDX = 0x15,                 // VERIFIED  EXE and GameCube agree
    SYS_CARD_ACCESS_IDX = 0x16,                 // VERIFIED  EXE and GameCube agree
    SYS_LOAD_GAME_IDX = 0x17,                   // LIKELY  GameCube value, same group checked in the EXE
    SYS_SAVEDATA_EXIST_IDX = 0x1D,              // LIKELY  EXE, 2 uses
};

enum SYS_VALUES : uint32_t
{
    SYS_SCREEN_SHOT = 0x4000,                   // LIKELY  GameCube value, same group checked in the EXE
    SYS_INVISIBLE = 0x800000,                   // LIKELY  GameCube value, same group checked in the EXE
};

enum S_VALUES : uint32_t
{
    S_PL_DOWN_VAL = 4,                          // LIKELY  EXE, 2 uses
    S_GRENADE_VAL = 0x10,                       // GUESS  EXE, 1 use
    S_ESC_RACK_VAL = 0x80,                      // GUESS  EXE, 1 use
};
// value not known: S_ARRIVED_VAL, S_SAY_2F_VAL

enum TEXANM_BLND_TYPE : uint32_t
{
    TEXANM_BLND_ALPHA = 1,                      // VERIFIED  EXE, 20 uses
    TEXANM_BLND_ALPHA_TEX = 2,                  // VERIFIED  EXE, 9 uses
};

enum TTL_VALUES : uint32_t
{
    TTL_CMD_NULL = 0,                           // LIKELY  re4_tweaks
    TTL_CMD_START = 1,                          // LIKELY  re4_tweaks
    TTL_CMD_LOAD = 2,                           // LIKELY  re4_tweaks
    TTL_CMD_OPTION = 3,                         // LIKELY  re4_tweaks
    TTL_CMD_LEVEL = 4,                          // LIKELY  re4_tweaks
    TTL_CMD_LANGUAGE = 5,                       // LIKELY  re4_tweaks
    TTL_CMD_EXTRA = 6,                          // LIKELY  re4_tweaks
};

enum T_VALUES : uint32_t
{
    T_FOOTWORK = 0,                             // VERIFIED  EXE, 3 uses
    T_DAMAGE = 1,                               // GUESS  EXE, 1 use
    T_EM_DAMAGE = 4,                            // VERIFIED  EXE, 3 uses
    T_GIVE_ITEM = 4,                            // VERIFIED  EXE, 3 uses
};
// value not known: T_11C_BEGIN, T_ATTACK, T_ATTACK_PL, T_AVOID, T_CHASE_PL, T_DOWN, T_ESC_RACK, T_GO2F, T_STAY, T_THROW_ITEM, T_TORUN, T_TOWALK, T_TURN, T_TURN180, T_UP, T_WEP_DOWN, T_WEP_FIRE, T_WEP_READY, T_WEP_SET

enum UNIT_BE_FLAG : uint32_t
{
    UNIT_BE_FLAG_ALIVE = 1,                     // VERIFIED  EXE, 24 uses
    UNIT_BE_FLAG_TRANS = 2,                     // VERIFIED  EXE, 5 uses
    MODELINFO_BE_FLAG_DISABLE_REFLECTION = 4,   // LIKELY  EXE, 2 uses
    MODELINFO_BE_FLAG_TRANS = 8,                // LIKELY  EXE, 2 uses
    UNIT_BE_FLAG_MOVE = 0x20,                   // VERIFIED  EXE, 4 uses
    UNIT_BE_FLAG_DEAD = 0x200,                  // LIKELY  re4_tweaks
    UNIT_BE_FLAG_NO_SUSPEND = 0x800,            // LIKELY  EXE, 16 uses
    UNIT_BE_FLAG_SEQUENTIALPARTS = 0x2000,      // GUESS  EXE, 1 use
    UNIT_BE_FLAG_SIMPLELIGHTING = 0x20000,      // GUESS  EXE, 1 use
};

enum UP_CUT_ATTR : uint32_t
{
    UP_CUT_ATTR_NONE = 0,                       // VERIFIED  EXE and GameCube agree
    UP_CUT_ATTR_MES_COMMON = 1,                 // VERIFIED  EXE and GameCube agree
    UP_CUT_ATTR_CUT_FIX = 4,                    // VERIFIED  EXE and GameCube agree
};

enum WireIdEnum : uint32_t
{
    WireIdDefault = 0,                          // GUESS  EXE, 1 use
    WireIdR500_00 = 1,                          // GUESS  EXE, 1 use
    WireIdR508_00 = 2,                          // GUESS  EXE, 1 use
    WireIdR50A_00 = 3,                          // GUESS  EXE, 1 use
    WireIdR50D_00 = 4,                          // GUESS  EXE, 1 use
    WireIdR513_00 = 5,                          // GUESS  EXE, 1 use
    WireIdR51C_00 = 6,                          // LIKELY  EXE, 2 uses
    WireIdR51E_00 = 7,                          // GUESS  EXE, 1 use
    WireIdR51E_01 = 8,                          // GUESS  EXE, 1 use
    WireIdR532_00 = 9,                          // GUESS  EXE, 1 use
    WireIdMax = 0xA,                            // GUESS  EXE, 1 use
};

enum p_VALUES : uint32_t
{
    pFunc = 0x8CBB40,                           // GUESS  EXE, 1 use
};

enum r104_VALUES : uint32_t
{
    r104_openedBox = 0x8CA850,                  // LIKELY  EXE, 2 uses
    r104_openedShelf = 0x8CA9D0,                // VERIFIED  EXE, 3 uses
    r104_checkDoor107KeyUse = 0x8CAD60,         // GUESS  EXE, 1 use
    r104_checkEmReset = 0x8CB730,               // GUESS  EXE, 1 use
    r104_execEvent00 = 0x8CBBF0,                // GUESS  EXE, 1 use
};
// value not known: r104_initEmPatrol

enum r105_VALUES : uint32_t
{
    r105_Event = 0x8CEB30,                      // GUESS  EXE, 1 use
};

enum r106_VALUES : uint32_t
{
    r106_checkRollingStone = 0x8CF7E0,          // GUESS  EXE, 1 use
    r106_ctrlEm1 = 0x8CFC10,                    // GUESS  EXE, 1 use
    r106_ctrlBgm = 0x8CFE80,                    // LIKELY  EXE, 2 uses
    r106_Event = 0x8CFED0,                      // GUESS  EXE, 1 use
    r106_shakeClosetBody = 0x8D0080,            // GUESS  EXE, 1 use
    r106_shakeClosetDoorR = 0x8D01C0,           // GUESS  EXE, 1 use
    r106_shakeClosetDoorL = 0x8D02E0,           // GUESS  EXE, 1 use
    r106_setCloset = 0x8D0400,                  // GUESS  EXE, 1 use
};

enum r311_VALUES : uint32_t
{
    r311_throwIronBall_HitCk = 0x823E80,        // GUESS  EXE, 1 use
};

enum stru_VALUES : uint32_t
{
    stru_86D820 = 0xC69FA0,                     // GUESS  EXE, 1 use
};
// value not known: stru_71CE30, stru_72E838, stru_815BE0, stru_82791C, stru_82792C, stru_86DC48

// CFG_* bits whose names come from the GameCube bit numbering
enum CFG_FLAGS_GC : uint32_t
{
    CFG_BONUS_GET = 0x10000000,                 // LIKELY  GameCube bit number, word index checked
};

// DBG_* bits whose names come from the GameCube bit numbering
enum DBG_FLAGS_GC : uint32_t
{
    DBG_WARN_LEVEL_LOW = 0x200000,              // LIKELY  GameCube bit number, word index checked
    DBG_ROOMJMP = 0x80000000,                   // LIKELY  GameCube bit number, word index checked
};

// DPF_* bits whose names come from the GameCube bit numbering
enum DPF_FLAGS_GC : uint32_t
{
    DPF_EM = 0x80000000,                        // LIKELY  GameCube bit number, word index checked
    DPF_SHADOW = 0x2000000,                     // LIKELY  GameCube bit number, word index checked
};

// EXT_* bits whose names come from the GameCube bit numbering
enum EXT_FLAGS_GC : uint32_t
{
    EXT_0d = 0x40000,                           // LIKELY  GameCube bit number, word index checked
    EXT_0e = 0x20000,                           // LIKELY  GameCube bit number, word index checked
};

// ITF_* bits whose names come from the GameCube bit numbering
enum ITF_FLAGS_GC : uint32_t
{
    ITF_R108_ITEM = 0x40000000,                 // LIKELY  GameCube bit number, word index checked
    ITF_R105_ITEM = 0x20000000,                 // LIKELY  GameCube bit number, word index checked
    ITF_FN57 = 0x10000000,                      // LIKELY  GameCube bit number, word index checked
    ITF_R11C_ITEM = 0x400000,                   // LIKELY  GameCube bit number, word index checked
    ITF_R207_GOLDEN_SWORD = 0x100000,           // LIKELY  GameCube bit number, word index checked
    ITF_R207_SILVER_SWORD = 0x80000,            // LIKELY  GameCube bit number, word index checked
    ITF_R20E_SALAZAR_CREST = 0x4000,            // LIKELY  GameCube bit number, word index checked
    ITF_R21A_ITEM = 0x1000,                     // LIKELY  GameCube bit number, word index checked
    ITF_R103_FILE = 0x800,                      // LIKELY  GameCube bit number, word index checked
    ITF_R309_KEY = 0x40,                        // LIKELY  GameCube bit number, word index checked
    ITF_R308_THERMO_RIFLE = 0x20,               // LIKELY  GameCube bit number, word index checked
    ITF_R40E_SAMPLE00 = 0x10,                   // LIKELY  GameCube bit number, word index checked
    ITF_R40B_SAMPLE00 = 0x8,                    // LIKELY  GameCube bit number, word index checked
    ITF_R31C_CREST_A = 0x2,                     // LIKELY  GameCube bit number, word index checked
    ITF_FILE_07 = 0x1,                          // LIKELY  GameCube bit number, word index checked
    ITF_FILE_08 = 0x80000000,                   // LIKELY  GameCube bit number, word index checked
    ITF_R40D_SAMPLE00 = 0x10000000,             // LIKELY  GameCube bit number, word index checked
    ITF_72 = 0x2000,                            // LIKELY  GameCube bit number, word index checked
    ITF_73 = 0x1000,                            // LIKELY  GameCube bit number, word index checked
    ITF_74 = 0x800,                             // LIKELY  GameCube bit number, word index checked
    ITF_7a = 0x20,                              // LIKELY  GameCube bit number, word index checked
};

// KYF_* bits whose names come from the GameCube bit numbering
enum KYF_FLAGS_GC : uint32_t
{
    KYF_R101_IRON_DOOR = 0x20000000,            // LIKELY  GameCube bit number, word index checked
    KYF_R118_TO_R117_DOOR = 0x10000000,         // LIKELY  GameCube bit number, word index checked
    KYF_R113_TO_R11C_DOOR = 0x8000000,          // LIKELY  GameCube bit number, word index checked
    KYF_R105_TO_R101_DOOR = 0x2000000,          // LIKELY  GameCube bit number, word index checked
    KYF_R104_TO_R107_DOOR = 0x400000,           // LIKELY  GameCube bit number, word index checked
    KYF_R20D_TO_R206_DOOR = 0x200000,           // LIKELY  GameCube bit number, word index checked
    KYF_R11D_IRON_DOOR = 0x100000,              // LIKELY  GameCube bit number, word index checked
    KYF_R11E_TO_R10F_DOOR = 0x80000,            // LIKELY  GameCube bit number, word index checked
    KYF_R203_TO_R201_DOOR = 0x20000,            // LIKELY  GameCube bit number, word index checked
    KYF_R11D_TO_R10F_DOOR = 0x10000,            // LIKELY  GameCube bit number, word index checked
    KYF_R201_DOOR = 0x8000,                     // LIKELY  GameCube bit number, word index checked
    KYF_R306_TO_R308_DOOR = 0x2000,             // LIKELY  GameCube bit number, word index checked
    KYF_R30C_DOOR = 0x1000,                     // LIKELY  GameCube bit number, word index checked
    KYF_R31C_TO_R320_DOOR = 0x200,              // LIKELY  GameCube bit number, word index checked
    KYF_R306_TO_R30B_DOOR = 0x100,              // LIKELY  GameCube bit number, word index checked
    KYF_ST3_00 = 0x20,                          // LIKELY  GameCube bit number, word index checked
    KYF_ST3_06 = 0x80000000,                           // LIKELY  GameCube bit number, word index checked
    KYF_ST3_08 = 0x20000000,                    // LIKELY  GameCube bit number, word index checked
    KYF_ST3_11 = 0x4000000,                    // LIKELY  GameCube bit number, word index checked
    KYF_ST3_13 = 0x1000000,                     // LIKELY  GameCube bit number, word index checked
    KYF_ST3_15 = 0x400000,                     // LIKELY  GameCube bit number, word index checked
    KYF_ST3_20 = 0x20000,                       // LIKELY  GameCube bit number, word index checked
    KYF_ST3_21 = 0x10000,                       // LIKELY  GameCube bit number, word index checked
    KYF_ST3_22 = 0x8000,                       // LIKELY  GameCube bit number, word index checked
    KYF_ST3_23 = 0x4000,                       // LIKELY  GameCube bit number, word index checked
    KYF_ST3_24 = 0x2000,                        // LIKELY  GameCube bit number, word index checked
    KYF_ST3_25 = 0x1000,                        // LIKELY  GameCube bit number, word index checked
    KYF_ST3_26 = 0x800,                        // LIKELY  GameCube bit number, word index checked
    KYF_ST3_28 = 0x200,                         // LIKELY  GameCube bit number, word index checked
    KYF_ST3_29 = 0x100,                         // LIKELY  GameCube bit number, word index checked
};

// SCF_* bits whose names come from the GameCube bit numbering
enum SCF_FLAGS_GC : uint32_t
{
    SCF_R100_DOG_RUN = 0x80000,                 // LIKELY  GameCube bit number, word index checked
    SCF_R11C_BESIEGED_EVENT = 0x20000,          // LIKELY  GameCube bit number, word index checked
    SCF_R201_EVENT00 = 0x10000,                 // LIKELY  GameCube bit number, word index checked
    SCF_R108_PUZZLE_CLEAR = 0x8000,             // LIKELY  GameCube bit number, word index checked
    SCF_R100_KILL_GANADE_1ST = 0x4000,          // LIKELY  GameCube bit number, word index checked
    SCF_R101_ENTER = 0x2000,                    // LIKELY  GameCube bit number, word index checked
    SCF_R106_ENTER = 0x800,                     // LIKELY  GameCube bit number, word index checked
    SCF_R106_CONFINEED_WITH_LUIS = 0x400,       // LIKELY  GameCube bit number, word index checked
    SCF_R10C_GET_CREST = 0x100,                 // LIKELY  GameCube bit number, word index checked
    SCF_NO_ASHLEY_DIST_CK = 0x80,               // LIKELY  GameCube bit number, word index checked
    SCF_R11C_BESIEGED_END_EVENT = 0x40,         // LIKELY  GameCube bit number, word index checked
    SCF_R103_ITEM_IN_CESSPIT = 0x10,            // LIKELY  GameCube bit number, word index checked
    SCF_R11B_END_SALAMANDER = 0x8,              // LIKELY  GameCube bit number, word index checked
    SCF_ST1_MAP_NIGHT = 0x2,                    // LIKELY  GameCube bit number, word index checked
    SCF_R217_PUZZLE_CLEAR = 0x40000000,         // LIKELY  GameCube bit number, word index checked
    SCF_R104_MEET_MERCHANT = 0x20000000,        // LIKELY  GameCube bit number, word index checked
    SCF_R206_ASHLEY_RESCUE = 0x10000000,        // LIKELY  GameCube bit number, word index checked
    SCF_R101_IMPRISON = 0x8000000,              // LIKELY  GameCube bit number, word index checked
    SCF_R20D_END_OF_ASHLEY_PLAY = 0x2000000,    // LIKELY  GameCube bit number, word index checked
    SCF_ST2_IN = 0x800000,                      // LIKELY  GameCube bit number, word index checked
    SCF_CONTACT_MERCHANT = 0x400000,            // LIKELY  GameCube bit number, word index checked
    SCF_R10E_STOCK_DAY = 0x200000,              // LIKELY  GameCube bit number, word index checked
    SCF_R10E_STOCK_NIGHT = 0x100000,            // LIKELY  GameCube bit number, word index checked
    SCF_R108_OPERATOR = 0x80000,                // LIKELY  GameCube bit number, word index checked
    SCF_R204_ASHLEY_SPLIT = 0x40000,            // LIKELY  GameCube bit number, word index checked
    SCF_R11C_OPERATOR = 0x20000,                // LIKELY  GameCube bit number, word index checked
    SCF_ST3_IN = 0x10000,                       // LIKELY  GameCube bit number, word index checked
    SCF_ST1_SUB_PERFECT = 0x8000,               // LIKELY  GameCube bit number, word index checked
    SCF_ST1_NIGHT_LV_ADD = 0x2000,              // LIKELY  GameCube bit number, word index checked
    SCF_R307_REGENERATER_APPEAR = 0x1000,       // LIKELY  GameCube bit number, word index checked
    SCF_R316_TO_R30A_CUTBACK_EVENT = 0x800,     // LIKELY  GameCube bit number, word index checked
    SCF_R30D_ENTER = 0x400,                     // LIKELY  GameCube bit number, word index checked
    SCF_ADA_COUNT_DOWN_START = 0x100,           // LIKELY  GameCube bit number, word index checked
    SCF_ST3_COUNT_DOWN_START = 0x80,            // LIKELY  GameCube bit number, word index checked
    SCF_R213_ASHLEY_LOST = 0x40,                // LIKELY  GameCube bit number, word index checked
    SCF_R317_LEON_WOUND = 0x20,                 // LIKELY  GameCube bit number, word index checked
    SCF_R321_HERI_DOWN = 0x80000000,            // LIKELY  GameCube bit number, word index checked
    SCF_R329_ASHLEY_HELP = 0x40000000,          // LIKELY  GameCube bit number, word index checked
    SCF_R405_ADA_GAME_INIT = 0x20000000,        // LIKELY  GameCube bit number, word index checked
    SCF_R31C_TOWER_EXPLODE = 0x10000000,        // LIKELY  GameCube bit number, word index checked
    SCF_R206_ASHLEY_GAME = 0x8000000,           // LIKELY  GameCube bit number, word index checked
    SCF_R201_SET_3OBJ = 0x4000000,              // LIKELY  GameCube bit number, word index checked
    SCF_R229_IN = 0x2000000,                    // LIKELY  GameCube bit number, word index checked
    SCF_R225_IN = 0x1000000,                    // LIKELY  GameCube bit number, word index checked
    SCF_R300_00 = 0x400000,                     // LIKELY  GameCube bit number, word index checked
    SCF_R303_IN = 0x200000,                     // LIKELY  GameCube bit number, word index checked
    SCF_R304_00 = 0x100000,                     // LIKELY  GameCube bit number, word index checked
    SCF_R30C_ASHLEY_SCREAM = 0x80000,           // LIKELY  GameCube bit number, word index checked
    SCF_R309_GET_KEY = 0x40000,                 // LIKELY  GameCube bit number, word index checked
    SCF_R30C_SAVE_ASHLEY = 0x20000,             // LIKELY  GameCube bit number, word index checked
    SCF_R317_KNIFE_BATTLE = 0x10000,            // LIKELY  GameCube bit number, word index checked
    SCF_R31A_IN = 0x8000,                       // LIKELY  GameCube bit number, word index checked
    SCF_R31B_U3 = 0x4000,                       // LIKELY  GameCube bit number, word index checked
    SCF_R31C_IN = 0x2000,                       // LIKELY  GameCube bit number, word index checked
    SCF_R31C_OPEN_DOOR = 0x1000,                // LIKELY  GameCube bit number, word index checked
    SCF_R330_END_OPE = 0x800,                   // LIKELY  GameCube bit number, word index checked
    SCF_R332_KEY_GET = 0x400,                   // LIKELY  GameCube bit number, word index checked
    SCF_ST3_COUNT_DOWN_DIE = 0x200,             // LIKELY  GameCube bit number, word index checked
    SCF_R204_MERCHANT_MOVE = 0x80,              // LIKELY  GameCube bit number, word index checked
    SCF_OMAKE_MAP = 0x40,                       // LIKELY  GameCube bit number, word index checked
    SCF_R100_OFFICERS_FOUND = 0x20,             // LIKELY  GameCube bit number, word index checked
    SCF_R21A_R21B_IN = 0x10,                    // LIKELY  GameCube bit number, word index checked
    SCF_ADA_SHOP_1ST = 0x8,                     // LIKELY  GameCube bit number, word index checked
    SCF_FILE_07_GET = 0x1000000,                // LIKELY  GameCube bit number, word index checked
    SCF_FILE_08_GET = 0x800000,                 // LIKELY  GameCube bit number, word index checked
    SCF_R316_IN = 0x80,                         // LIKELY  GameCube bit number, word index checked
    SCF_R102_MEET_MERCHANT = 0x40,              // LIKELY  GameCube bit number, word index checked
    SCF_bb = 0x10,                              // LIKELY  GameCube bit number, word index checked
    SCF_bc = 0x8,                               // LIKELY  GameCube bit number, word index checked
    SCF_bd = 0x4,                               // LIKELY  GameCube bit number, word index checked
    SCF_be = 0x2,                               // LIKELY  GameCube bit number, word index checked
    SCF_bf = 0x1,                               // LIKELY  GameCube bit number, word index checked
    SCF_c0 = 0x80000000,                        // LIKELY  GameCube bit number, word index checked
    SCF_c1 = 0x40000000,                        // LIKELY  GameCube bit number, word index checked
    SCF_c2 = 0x20000000,                        // LIKELY  GameCube bit number, word index checked
    SCF_c3 = 0x10000000,                        // LIKELY  GameCube bit number, word index checked
    SCF_c4 = 0x8000000,                         // LIKELY  GameCube bit number, word index checked
    SCF_c5 = 0x4000000,                         // LIKELY  GameCube bit number, word index checked
    SCF_c6 = 0x2000000,                         // LIKELY  GameCube bit number, word index checked
    SCF_c7 = 0x1000000,                         // LIKELY  GameCube bit number, word index checked
    SCF_c8 = 0x800000,                          // LIKELY  GameCube bit number, word index checked
    SCF_c9 = 0x400000,                          // LIKELY  GameCube bit number, word index checked
};

// SPF_* bits whose names come from the GameCube bit numbering
enum SPF_FLAGS_GC : uint32_t
{
    SPF_SE_CALC = 0x800,                        // LIKELY  GameCube bit number, word index checked
    SPF_1b = 0x10,                              // LIKELY  GameCube bit number, word index checked
    SPF_1c = 0x8,                               // LIKELY  GameCube bit number, word index checked
    SPF_1d = 0x4,                               // LIKELY  GameCube bit number, word index checked
    SPF_1e = 0x2,                               // LIKELY  GameCube bit number, word index checked
    SPF_1f = 0x1,                               // LIKELY  GameCube bit number, word index checked
};

// STA_* bits whose names come from the GameCube bit numbering
enum STA_FLAGS_GC : uint32_t
{
    STA_09 = 0x400000,                          // LIKELY  GameCube bit number, word index checked
    STA_BLUR = 0x80000,                         // LIKELY  GameCube bit number, word index checked
    STA_CARD_ACCESS = 0x20000,                  // LIKELY  GameCube bit number, word index checked
    STA_ASHLEY_HIDE = 0x800,                    // LIKELY  GameCube bit number, word index checked
    STA_BINOCULAR = 0x400,                      // LIKELY  GameCube bit number, word index checked
    STA_PL_JUMP_OFF = 0x8,                      // LIKELY  GameCube bit number, word index checked
    STA_SELF_SHADOW = 0x1,                      // LIKELY  GameCube bit number, word index checked
    STA_PL_SE_WHISTLE = 0x40000000,             // LIKELY  GameCube bit number, word index checked
    STA_WATER_CAMERA = 0x100000,                // LIKELY  GameCube bit number, word index checked
    STA_EFFEM2D_TEXRND = 0x10,                  // LIKELY  GameCube bit number, word index checked
    STA_ITEM_GET = 0x2,                         // LIKELY  GameCube bit number, word index checked
    STA_PL_MISS_SHOT = 0x1000000,               // LIKELY  GameCube bit number, word index checked
    STA_SUB_BULLDOZER = 0x800000,               // LIKELY  GameCube bit number, word index checked
    STA_TIMER_NO_PAUSE = 0x20000,               // LIKELY  GameCube bit number, word index checked
    STA_51 = 0x4000,                            // LIKELY  GameCube bit number, word index checked
    STA_52 = 0x2000,                            // LIKELY  GameCube bit number, word index checked
    STA_56 = 0x200,                             // LIKELY  GameCube bit number, word index checked
    STA_57 = 0x100,                             // LIKELY  GameCube bit number, word index checked
    STA_58 = 0x80,                              // LIKELY  GameCube bit number, word index checked
    STA_70 = 0x8000,                            // LIKELY  GameCube bit number, word index checked
    STA_71 = 0x4000,                            // LIKELY  GameCube bit number, word index checked
    STA_73 = 0x1000,                            // LIKELY  GameCube bit number, word index checked
    STA_74 = 0x800,                             // LIKELY  GameCube bit number, word index checked
    STA_75 = 0x400,                             // LIKELY  GameCube bit number, word index checked
};

// SYS_* bits whose names come from the GameCube bit numbering
enum SYS_FLAGS_GC : uint32_t
{
    SYS_DATA_READ = 0x2000000,                  // LIKELY  GameCube bit number, word index checked
    SYS_HARD_RESET = 0x8000,                    // LIKELY  GameCube bit number, word index checked
    SYS_TYPEWRITER = 0x1000,                    // LIKELY  GameCube bit number, word index checked
    SYS_1d = 0x4,                               // LIKELY  GameCube bit number, word index checked
};

// Groups without any known value:
//   ACTION_VALUES: ACTION_TYPE_MAX
//   CHAPTER_VALUES: CHAPTER_1_1, CHAPTER_1_2, CHAPTER_1_3, CHAPTER_2_1, CHAPTER_2_2, CHAPTER_2_3, CHAPTER_3_1, CHAPTER_3_2, CHAPTER_3_3, CHAPTER_3_4, CHAPTER_4_1, CHAPTER_4_2, CHAPTER_4_3, CHAPTER_4_4, CHAPTER_5_1, CHAPTER_5_2, CHAPTER_5_3, CHAPTER_5_4, CHAPTER_FINAL
//   CallBackFunc_VALUES: CallBackFunc_3D8
//   ControllerType_VALUES: ControllerType_DInput, ControllerType_Keyboard, ControllerType_Mouse, ControllerType_XInput
//   DIK_VALUES: DIK_CAPSLOCK, DIK_ESCAPE, DIK_LALT, DIK_TAB
//   DIR: DIR_EAST, DIR_ERR, DIR_NORTH, DIR_SOUTH, DIR_WEST
//   DMG_VALUES: DMG_TYPE_ENV_FIRE, DMG_TYPE_FIRE, DMG_TYPE_FLAME, DMG_TYPE_GRENADE, DMG_TYPE_GRENADE_BLAST, DMG_TYPE_LAMP, DMG_TYPE_NO_HIT, DMG_TYPE_PUSH
//   ESP_VALUES: ESP_BE_FLAG_ALIVE, ESP_BE_FLAG_DIE_REQUEST, ESP_FOOT_RUN
//   EmBar_VALUES: EmBar_R0_move_tbl, EmBar_R1_move_tbl
//   EmBarred_VALUES: EmBarred_R1_move_tbl
//   EmBarrel_VALUES: EmBarrel_R0_move_tbl, EmBarrel_R1_move_tbl
//   EmBox_VALUES: EmBox_R0_move_tbl, EmBox_R1_move_tbl
//   EmDoor_VALUES: EmDoor_R0_move_tbl, EmDoor_R1_move_tbl
//   EmHit_VALUES: EmHit_R0_move_tbl, EmHit_R1_move_tbl
//   EmItem_VALUES: EmItem_R0_move_tbl, EmItem_R1_move_tbl
//   EmMine_VALUES: EmMine_R0_move_tbl, EmMine_R1_move_tbl
//   EmRack_VALUES: EmRack_R0_move_tbl, EmRack_R1_move_tbl
//   EmRock_VALUES: EmRock_R0_move_tbl, EmRock_R1_move_tbl
//   EmShield_VALUES: EmShield_R0_move_tbl, EmShield_R1_move_tbl
//   EmSwitch_VALUES: EmSwitch_R1_move_tbl
//   EmTorch_VALUES: EmTorch_R0_move_tbl, EmTorch_R1_move_tbl
//   EmTree_VALUES: EmTree_R0_move_tbl, EmTree_R1_move_tbl
//   EmWep_VALUES: EmWep_R0_move_tbl, EmWep_R1_move_tbl
//   Esp06MoveTbl_VALUES: Esp06MoveTbl_675
//   Espgen00MoveTbl_VALUES: Espgen00MoveTbl_783
//   Espgen01MoveTbl_VALUES: Espgen01MoveTbl_831
//   Espgen02MoveTbl_VALUES: Espgen02MoveTbl_702
//   Espgen10MoveTbl_VALUES: Espgen10MoveTbl_813
//   Espgen42MoveTbl_VALUES: Espgen42MoveTbl_856
//   Espgen43MoveTbl_VALUES: Espgen43MoveTbl_828
//   Espgen45MoveTbl_VALUES: Espgen45MoveTbl_836
//   Fcc_VALUES: Fcc_get_data_tbl_707
//   GameOverlayActivated_VALUES: GameOverlayActivated_t
//   HI_VALUES: HI_KEY_KNIFE, HI_KEY_KNIFE2, HI_KEY_MINUS, HI_KEY_SD, HI_KEY_SL, HI_KEY_SR, HI_KEY_SU
//   HKEY_VALUES: HKEY_LOCAL_MACHINE
//   ID_VALUES: ID_03, ID_BELL, ID_BOX, ID_BUFF_TYPE_NEGATIVE, ID_BUFF_TYPE_REFRACT, ID_BULL, ID_CHAIN, ID_EM10_PARASITE, ID_EM12_WEAPON, ID_EM2B_PARASITE, ID_EM3F_TENTACLE, ID_ESP, ID_ESP2, ID_EVENT, ID_FLOATISLAND, ID_GATLING, ID_GON, ID_GONDOLA, ID_HELI_MISSILE, ID_ITEM, ID_KABOOM, ID_LADDER, ID_MAGAZINE, ID_MISSILE, ID_NORMAL, ID_OBAMODEL, ID_PILLAR, ID_PL_BATTERY, ID_PL_WEAPON, ID_POINT4, ID_ROBO, ID_SCROLL, ID_SPEAR, ID_TROLLEY, ID_WEP_EGG, ID_WEP_GRENADE, ID_WEP_GRE_FIRE, ID_WEP_GRE_LIGHT, ID_WEP_ITEM, ID_WEP_LAUNCHER, ID_WEP_ROCKET, ID_YAGURA
//   Joy_VALUES: Joy_Prev
//   LO_VALUES: LO_KEY_A, LO_KEY_B, LO_KEY_BACK, LO_KEY_CANCEL, LO_KEY_CK, LO_KEY_D, LO_KEY_EV_CANCEL, LO_KEY_FIRE, LO_KEY_FORWARD, LO_KEY_KAMAE, LO_KEY_L, LO_KEY_LB, LO_KEY_LEFT, LO_KEY_OK, LO_KEY_OPTION, LO_KEY_R, LO_KEY_RB, LO_KEY_RELOCKON, LO_KEY_RIGHT, LO_KEY_SSCRN, LO_KEY_ST, LO_KEY_U, LO_KEY_Y, LO_KEY_Z
//   LeaderboardFindResult_VALUES: LeaderboardFindResult_t
//   LeaderboardScoreUploaded_VALUES: LeaderboardScoreUploaded_t
//   LeaderboardScoresDownloaded_VALUES: LeaderboardScoresDownloaded_t
//   MES_LANG: MES_CMD_CONT, MES_CMD_ERR, MES_CMD_QUIT, MES_LANG_6, MES_LANG_7, MES_LANG_ENG, MES_LANG_ESP, MES_LANG_FRA, MES_LANG_GER, MES_LANG_ITA, MES_LANG_JPN
//   MT_VALUES: MT_3ST_GANADO1, MT_CHAIN_SAW, MT_GADORING, MT_ITEM, MT_JYAKYOTO_BLACK, MT_JYAKYOTO_RED, MT_MURABITO_MAN, MT_MURABITO_WOMAN, MT_TUME
//   NpcFuncTbl_VALUES: NpcFuncTbl_1251
//   Obj14_VALUES: Obj14_R1_move_tbl
//   Obj15_VALUES: Obj15_R1_move_tbl
//   Obj16_VALUES: Obj16_R1_move_tbl
//   Obj1b_VALUES: Obj1b_R1_move_tbl
//   Obj1c_VALUES: Obj1c_R1_move_tbl
//   Obj1d_VALUES: Obj1d_R1_move_tbl
//   Obj26_VALUES: Obj26_R1_move_tbl
//   Obj41_VALUES: Obj41_R1_move_tbl
//   Obj43_VALUES: Obj43_R1_move_tbl
//   ObjBull_VALUES: ObjBull_R0_move_tbl
//   ObjGondola_VALUES: ObjGondola_R0_move_tbl
//   ObjLadder_VALUES: ObjLadder_R1_move_tbl
//   ObjMissile_VALUES: ObjMissile_R0_move_tbl
//   ObjPillar_VALUES: ObjPillar_R0_move_tbl
//   ObjTrolley_VALUES: ObjTrolley_R0_move_tbl
//   ObjYagura_VALUES: ObjYagura_R0_move_tbl
//   PL_VALUES: PL_LIFE_DANGER, PL_LIFE_FINE, PL_WEP_SIZE_KNIFE, PL_WEP_SIZE_LARGE, PL_WEP_SIZE_NONE, PL_WEP_SIZE_SMALL
//   Pl_VALUES: Pl_func_move_tbl, Pl_func_tbl, Pl_func_tbl_damageFunc
//   R0Tbl_VALUES: R0Tbl_1353, R0Tbl_1449
//   RegCloseKey_VALUES: RegCloseKey_0
//   SAVE_VALUES: SAVE_WORK
//   SFD_VALUES: SFD_tr_ad_adxt, SFD_tr_vd_mpv_0
//   SLOT_VALUES: SLOT_A, SLOT_B
//   VI_VALUES: VI_TVMODE_PAL_INT
//   VK_VALUES: VK_CAPITAL, VK_ESCAPE, VK_OEM_ATTN, VK_RETURN
//   XACT_VALUES: XACT_CUE_INSTANCE_PROPERTIES, XACT_NOTIFICATION
//   XAUDIO2_VALUES: XAUDIO2_ANY_PROCESSOR
//   _VALUES: _Init_atexit, _Tree, __CxxUnhandledExceptionFilter
//   aWavebank_VALUES: aWavebank_0
//   actionFunc_VALUES: actionFunc_4
//   asc_VALUES: asc_727C7C, asc_7A776C
//   auxDamageFn_VALUES: auxDamageFn_5B0
//   dbl_VALUES: dbl_806F30, dbl_85A5C8, dbl_862EE8, dbl_862FC0
//   em09_VALUES: em09_R0_move_tbl, em09_R1_die_tbl, em09_R1_dm_tbl, em09_R1_move_tbl
//   em10_VALUES: em10_R0_move_tbl, em10_R1_die_tbl, em10_R1_dm_tbl, em10_R1_move_tbl, em10_R1_move_tbl_4
//   em18_VALUES: em18_R0_move_tbl, em18_R1_die_tbl, em18_R1_dm_tbl, em18_R1_move_tbl
//   em21_VALUES: em21_R0_move_tbl, em21_R1_move_tbl
//   em22_VALUES: em22_R0_move_tbl, em22_R1_die_tbl, em22_R1_dm_tbl, em22_R1_move_tbl, em22_R1_move_tbl_4
//   em23_VALUES: em23_R0_move_tbl, em23_R1_die_tbl, em23_R1_dm_tbl, em23_R1_move_tbl
//   em24_VALUES: em24_R0_move_tbl, em24_R1_move_tbl
//   em25_VALUES: em25_R0_move_tbl, em25_R1_die_tbl, em25_R1_dm_tbl, em25_R1_move_tbl, em25_R1_move_tbl_4
//   em26_VALUES: em26_R0_move_tbl, em26_R1_die_tbl, em26_R1_dm_tbl, em26_R1_move_tbl
//   em27_VALUES: em27_R0_move_tbl, em27_R1_die_tbl, em27_R1_dm_tbl, em27_R1_move_tbl
//   em28_VALUES: em28_R0_die_tbl, em28_R0_dm_tbl, em28_R0_move_tbl, em28_R1_move_tbl
//   em29_VALUES: em29_R0_move_tbl, em29_R1_die_tbl, em29_R1_dm_tbl, em29_R1_move_tbl
//   em2a_VALUES: em2a_R0_move_tbl, em2a_R1_move_tbl, em2a_R1_move_tbl_4
//   em2b_VALUES: em2b_R0_move_tbl, em2b_R1_die_tbl, em2b_R1_dm_tbl, em2b_R1_move_tbl
//   em2c_VALUES: em2c_R0_move_tbl, em2c_R1_die_tbl, em2c_R1_dm_tbl, em2c_R1_move_tbl, em2c_R1_move_tbl_4
//   em2d_VALUES: em2d_R0_move_tbl, em2d_R1_die_tbl, em2d_R1_dm_tbl, em2d_R1_move_tbl, em2d_R1_move_tbl_4
//   em2e_VALUES: em2e_R0_move_tbl, em2e_R1_die_tbl, em2e_R1_move_tbl
//   em2f_VALUES: em2f_R0_move_tbl, em2f_R1_die_tbl, em2f_R1_dm_tbl, em2f_R1_move_tbl
//   em30_VALUES: em30_R0_move_tbl, em30_R1_die_tbl, em30_R1_dm_tbl, em30_R1_move_tbl
//   em31_VALUES: em31_R0_move_tbl, em31_R1_die_tbl, em31_R1_dm_tbl, em31_R1_move_tbl, em31_R1_move_tbl_4
//   em32_VALUES: em32_R0_move_tbl, em32_R1_die_tbl, em32_R1_dm_tbl, em32_R1_move_tbl, em32_R1_move_tbl_4
//   em34_VALUES: em34_R0_move_tbl, em34_R1_die_tbl, em34_R1_dm_tbl, em34_R1_move_tbl
//   em35_VALUES: em35_R0_move_tbl, em35_R1_die_tbl, em35_R1_dm_tbl, em35_R1_move_tbl, em35_R1_move_tbl_4
//   em36_VALUES: em36_R0_move_tbl, em36_R1_die_tbl, em36_R1_dm_tbl, em36_R1_move_tbl, em36_R1_move_tbl_4
//   em38_VALUES: em38_R0_move_tbl, em38_R0_move_tbl_4, em38_R1_die_tbl, em38_R1_dm_tbl, em38_R1_move_tbl
//   em39_VALUES: em39_R0_move_tbl, em39_R1_die_tbl, em39_R1_dm_tbl, em39_R1_move_tbl, em39_R1_move_tbl_4
//   em3a_VALUES: em3a_R0_move_tbl, em3a_R1_move_tbl
//   em3b_VALUES: em3b_R0_move_tbl, em3b_R1_move_tbl
//   em3c_VALUES: em3c_R0_move_tbl, em3c_R1_die_tbl, em3c_R1_dm_tbl, em3c_R1_move_tbl
//   em3d_VALUES: em3d_R0_move_tbl, em3d_R1_move_tbl
//   em3f_VALUES: em3f_R0_move_tbl, em3f_R1_die_tbl, em3f_R1_dm_tbl, em3f_R1_move_tbl, em3f_R1_move_tbl_4
//   em4e_VALUES: em4e_R0_move_tbl, em4e_R1_die_tbl, em4e_R1_dm_tbl, em4e_R1_move_tbl
//   funcLightParam_VALUES: funcLightParam_605, funcLightParam_609, funcLightParam_645
//   funcTbl_VALUES: funcTbl_1017, funcTbl_1255, funcTbl_615, funcTbl_723, funcTbl_768, funcTbl_918, funcTbl_918_0, funcTbl_918_1
//   func_VALUES: func_anima_check_2C
//   funcs_VALUES: funcs_45838F, funcs_589F17, funcs_6ED430, funcs_7A6550, funcs_7B4DD0, funcs_81462A, funcs_865DCB, funcs_8703D0, funcs_87041A, funcs_8B1B30, funcs_8D059A, funcs_8E476C, funcs_8E9F75, funcs_8F66A0, funcs_8FB9A7, funcs_8FF0B3, funcs_8FF186, funcs_8FF1E5, funcs_8FF215, funcs_912B64, funcs_912C97, funcs_912D85, funcs_912DB5, funcs_9193AF, funcs_92E246, funcs_92E387, funcs_9308C9, funcs_931D07, funcs_99CFAA, funcs_9AAF70
//   pFunc_VALUES: pFunc_40
//   pInit_VALUES: pInit_4
//   pMain_VALUES: pMain_8
//   pl03_VALUES: pl03_R0_move_tbl, pl03_R1_move_tbl
//   pl0e_VALUES: pl0e_R0_move_tbl, pl0e_R1_move_tbl
//   pl0f_VALUES: pl0f_R0_move_tbl, pl0f_R1_move_tbl
//   r103_VALUES: r103_checkCloseCover
//   r126_VALUES: r126_FindPlayer2, r126_setChickenFlag
//   titleFuncTbl_VALUES: titleFuncTbl_1611
//   tvModeFuncTbl_VALUES: tvModeFuncTbl_1071

enum Flags_DISP_more : uint32_t
{
    DPF_SELF_SHADOW = 0x8000,                   // LIKELY  name from re4_tweaks
};

enum Flags_ITEM_SET_more : uint32_t
{
    ITF_R502_EMB = 0x1000,                      // LIKELY  name from re4_tweaks
    ITF_R502_KEY = 0x2000,                      // LIKELY  name from re4_tweaks
    ITF_R502_KEY_DUMMY = 0x800,                 // LIKELY  name from re4_tweaks
    ITF_R508_STEEL_KEY = 0x20,                  // LIKELY  name from re4_tweaks
    ITF_R50B_KEY = 0x400,                       // LIKELY  name from re4_tweaks
};

enum Flags_KEY_LOCK_more : uint32_t
{
    KYF_MAX = 0x400,                            // LIKELY  name from re4_tweaks
    KYF_ST1_00 = 0x80,                          // LIKELY  name from re4_tweaks
    KYF_ST1_06 = 0x2,                           // LIKELY  name from re4_tweaks
    KYF_ST1_08 = 0x80000000,                    // LIKELY  name from re4_tweaks
    KYF_ST1_10 = 0x20000000,                    // LIKELY  name from re4_tweaks
    KYF_ST1_12 = 0x10000000,                    // LIKELY  name from re4_tweaks
    KYF_ST1_14 = 0x4000000,                     // LIKELY  name from re4_tweaks
    KYF_ST1_16 = 0x1000000,                     // LIKELY  name from re4_tweaks
    KYF_ST1_21 = 0x80000,                       // LIKELY  name from re4_tweaks
    KYF_ST1_22 = 0x40000,                       // LIKELY  name from re4_tweaks
    KYF_ST1_23 = 0x20000,                       // LIKELY  name from re4_tweaks
    KYF_ST1_24 = 0x10000,                       // LIKELY  name from re4_tweaks
    KYF_ST1_25 = 0x8000,                        // LIKELY  name from re4_tweaks
    KYF_ST1_26 = 0x4000,                        // LIKELY  name from re4_tweaks
    KYF_ST2_00 = 0x2000,                        // LIKELY  name from re4_tweaks
    KYF_ST2_02 = 0x800,                         // LIKELY  name from re4_tweaks
    KYF_ST2_03 = 0x400,                         // LIKELY  name from re4_tweaks
    KYF_ST2_04 = 0x200,                         // LIKELY  name from re4_tweaks
    KYF_ST2_05 = 0x100,                         // LIKELY  name from re4_tweaks
    KYF_ST2_06 = 0x80,                          // LIKELY  name from re4_tweaks
    KYF_ST2_07 = 0x40,                          // LIKELY  name from re4_tweaks
    KYF_ST2_09 = 0x10,                          // LIKELY  name from re4_tweaks
    KYF_ST2_10 = 0x8,                           // LIKELY  name from re4_tweaks
    KYF_ST2_11 = 0x4,                           // LIKELY  name from re4_tweaks
    KYF_ST2_12 = 0x2,                           // LIKELY  name from re4_tweaks
    KYF_ST2_13 = 0x1,                           // LIKELY  name from re4_tweaks
    KYF_ST2_15 = 0x40000000,                    // LIKELY  name from re4_tweaks
    KYF_ST2_16 = 0x20000000,                    // LIKELY  name from re4_tweaks
    KYF_ST2_17 = 0x10000000,                    // LIKELY  name from re4_tweaks
    KYF_ST2_18 = 0x8000000,                     // LIKELY  name from re4_tweaks
    KYF_ST2_19 = 0x4000000,                     // LIKELY  name from re4_tweaks
    KYF_ST2_20 = 0x2000000,                     // LIKELY  name from re4_tweaks
    KYF_ST2_21 = 0x1000000,                     // LIKELY  name from re4_tweaks
    KYF_ST2_22 = 0x800000,                      // LIKELY  name from re4_tweaks
    KYF_ST2_23 = 0x400000,                      // LIKELY  name from re4_tweaks
    KYF_ST2_24 = 0x200000,                      // LIKELY  name from re4_tweaks
    KYF_ST2_25 = 0x100000,                      // LIKELY  name from re4_tweaks
    KYF_ST2_26 = 0x80000,                       // LIKELY  name from re4_tweaks
    KYF_ST2_27 = 0x40000,                       // LIKELY  name from re4_tweaks
    KYF_ST2_28 = 0x20000,                       // LIKELY  name from re4_tweaks
    KYF_ST2_29 = 0x10000,                       // LIKELY  name from re4_tweaks
    KYF_ST2_30 = 0x8000,                        // LIKELY  name from re4_tweaks
    KYF_ST2_31 = 0x4000,                        // LIKELY  name from re4_tweaks
    KYF_ST2_32 = 0x2000,                        // LIKELY  name from re4_tweaks
    KYF_ST2_33 = 0x1000,                        // LIKELY  name from re4_tweaks
    KYF_ST2_34 = 0x800,                         // LIKELY  name from re4_tweaks
    KYF_ST2_35 = 0x400,                         // LIKELY  name from re4_tweaks
    KYF_ST2_36 = 0x200,                         // LIKELY  name from re4_tweaks
    KYF_ST2_37 = 0x100,                         // LIKELY  name from re4_tweaks
    KYF_ST2_38 = 0x80,                          // LIKELY  name from re4_tweaks
    KYF_ST2_39 = 0x40,                          // LIKELY  name from re4_tweaks
    KYF_ST3_01 = 0x10,                          // LIKELY  name from re4_tweaks
    KYF_ST3_07 = 0x40000000,                    // LIKELY  name from re4_tweaks
    KYF_ST3_09 = 0x10000000,                    // LIKELY  name from re4_tweaks
    KYF_ST3_16 = 0x200000,                      // LIKELY  name from re4_tweaks
    KYF_ST3_17 = 0x100000,                      // LIKELY  name from re4_tweaks
    KYF_ST3_18 = 0x80000,                       // LIKELY  name from re4_tweaks
    KYF_ST3_19 = 0x40000,                       // LIKELY  name from re4_tweaks
    KYF_ST3_30 = 0x80,                          // LIKELY  name from re4_tweaks
    KYF_ST3_31 = 0x40,                          // LIKELY  name from re4_tweaks
    KYF_ST3_32 = 0x20,                          // LIKELY  name from re4_tweaks
    KYF_ST3_33 = 0x10,                          // LIKELY  name from re4_tweaks
    KYF_ST3_34 = 0x8,                           // LIKELY  name from re4_tweaks
    KYF_ST4_00 = 0x4,                           // LIKELY  name from re4_tweaks
    KYF_ST4_01 = 0x2,                           // LIKELY  name from re4_tweaks
    KYF_ST4_02 = 0x1,                           // LIKELY  name from re4_tweaks
    KYF_ST4_03 = 0x80000000,                    // LIKELY  name from re4_tweaks
    KYF_ST5_00 = 0x40000000,                    // LIKELY  name from re4_tweaks
    KYF_ST5_01 = 0x20000000,                    // LIKELY  name from re4_tweaks
    KYF_ST5_02 = 0x10000000,                    // LIKELY  name from re4_tweaks
    KYF_ST5_03 = 0x8000000,                     // LIKELY  name from re4_tweaks
};

enum Flags_SCENARIO_more : uint32_t
{
    SCF_R502_DOOR = 0x10,                       // LIKELY  name from re4_tweaks
    SCF_R502_EMBLEM = 0x4,                      // LIKELY  name from re4_tweaks
    SCF_R502_GREEN_GEMS = 0x8,                  // LIKELY  name from re4_tweaks
    SCF_R508_BOOT_GONDOLA = 0x80000000,         // LIKELY  name from re4_tweaks
    SCF_R508_ENTER = 0x2,                       // LIKELY  name from re4_tweaks
    SCF_R508_STEEL_KEY = 0x1,                   // LIKELY  name from re4_tweaks
    SCF_R50B_KEY = 0x20000000,                  // LIKELY  name from re4_tweaks
};

enum Flags_STATUS_more : uint32_t
{
    STA_MAP_CK_UNLIMIT = 0x4000,                // LIKELY  name from re4_tweaks
    STA_RIFLE_READY = 0x2000,                   // LIKELY  name from re4_tweaks
};
