// Hap/Steam.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 65 | FO 0x002A7ED0 .. 0x002A9760

#include "bio4.h"

//======================================================================
// THIS_PTR_ADDR_2A90D0
// FO: 0x002A7ED0 | RVA: 0x002A8AD0 | VA: 0x006A8AD0 | address: VERIFIED
// 1.1.0 FO: 0x002A84D0 | RVA: 0x002A90D0 | VA: 0x006A90D0 | code: same
// called by: InitSteamService_CCallback
// call: __thiscall
//======================================================================
void *THIS_PTR_ADDR_2A90D0(void *this)
{
  return this;
}

//======================================================================
// steam_RequestCurrentStats
// FO: 0x002A7EE0 | RVA: 0x002A8AE0 | VA: 0x006A8AE0 | address: VERIFIED
// 1.1.0 FO: 0x002A84E0 | RVA: 0x002A90E0 | VA: 0x006A90E0 | code: same
// called by: Steam_Init
//======================================================================
char steam_RequestCurrentStats()
{
  SteamUserStats *steamUserStatsRet;

  steamUserStatsRet = SteamUserStats();
  steamUserStatsRet->RequestCurrentStats(steamUserStatsRet);
  return 1;
}

//======================================================================
// Steam_UnlockAchievementById
// FO: 0x002A7F00 | RVA: 0x002A8B00 | VA: 0x006A8B00 | address: VERIFIED
// 1.1.0 FO: 0x002A8500 | RVA: 0x002A9100 | VA: 0x006A9100 | code: same
// called by: AchievementUnlock
// does: Unlocks a Steam achievement by name.
// call: __stdcall
//======================================================================
bool Steam_UnlockAchievementById(const char *achievement)
{
  SteamUserStats *steamUserStatsRet;
  SteamUserStats *steamUserStatsRet2;

  steamUserStatsRet = SteamUserStats();
  steamUserStatsRet->SetAchievement(steamUserStatsRet, achievement);
  steamUserStatsRet2 = SteamUserStats();
  return steamUserStatsRet2->StoreStats(steamUserStatsRet2);
}

//======================================================================
// compare_2A8BC0
// FO: 0x002A7F40 | RVA: 0x002A8B40 | VA: 0x006A8B40 | address: VERIFIED
// 1.1.0 FO: 0x002A8540 | RVA: 0x002A9140 | VA: 0x006A9140 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
BOOL compare_2A8BC0(uint32_t *this, uint32_t *a2)
{
  return *this == *a2 && this[1] == a2[1];
}

//======================================================================
// CCallbackBase_ctor_2A8BF0
// FO: 0x002A7F70 | RVA: 0x002A8B70 | VA: 0x006A8B70 | address: VERIFIED
// 1.1.0 FO: 0x002A8570 | RVA: 0x002A9170 | VA: 0x006A9170 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
uint8_t *CCallbackBase_ctor_2A8BF0(uint8_t *this)
{
  *(uint32_t *)this = &CCallbackBase::`vftable';
  *(this + 4) = 0;
  *((uint32_t *)this + 2) = 0;
  return this;
}

//======================================================================
// field_set_0xA8_2A8C10
// FO: 0x002A7F90 | RVA: 0x002A8B90 | VA: 0x006A8B90 | address: VERIFIED
// 1.1.0 FO: 0x002A8590 | RVA: 0x002A9190 | VA: 0x006A9190 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
char field_set_0xA8_2A8C10(uint8_t *this, char a2)
{
  *(this + 0xA8) = a2;
  return a2;
}

//======================================================================
// ptr_add_2A8C30
// FO: 0x002A7FB0 | RVA: 0x002A8BB0 | VA: 0x006A8BB0 | address: VERIFIED
// 1.1.0 FO: 0x002A85B0 | RVA: 0x002A91B0 | VA: 0x006A91B0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
char *ptr_add_2A8C30(char *this)
{
  return this + 0x18;
}

//======================================================================
// steam_getLeaderboardName_2A8C40
// FO: 0x002A7FC0 | RVA: 0x002A8BC0 | VA: 0x006A8BC0 | address: VERIFIED
// 1.1.0 FO: 0x002A85C0 | RVA: 0x002A91C0 | VA: 0x006A91C0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
char *steam_getLeaderboardName_2A8C40(int a1)
{
  char *result;

  switch ( a1 )
  {
    case 0:
      result = "MAINSTORY_1ST_NORMAL_RANK";
      break;
    case 1:
      result = "MAINSTORY_1ST_PROFESSIONAL_RANK";
      break;
    case 2:
      result = "MAINSTORY_2ND_NORMAL_RANK";
      break;
    case 3:
      result = "MAINSTORY_2ND_PROFESSIONAL_RANK";
      break;
    case 4:
      result = "THEANOTHERORDER_1ST_NORMAL_RANK";
      break;
    case 5:
      result = "THEANOTHERORDER_1ST_PROFESSIONAL_RANK";
      break;
    case 6:
      result = "THEANOTHERORDER_2ND_NORMAL_RANK";
      break;
    case 7:
      result = "THEANOTHERORDER_2ND_PROFESSIONAL_RANK";
      break;
    default:
      result = &NullStr;
      break;
  }
  return result;
}

//======================================================================
// rank_to_index
// FO: 0x002A8060 | RVA: 0x002A8C60 | VA: 0x006A8C60 | address: VERIFIED
// 1.1.0 FO: 0x002A8660 | RVA: 0x002A9260 | VA: 0x006A9260 | code: same
// called by: steam_GetLeaderboardName
//======================================================================
int rank_to_index(const char *a1)
{
  int result;

  result = strcmp(a1, "MAINSTORY_1ST_NORMAL_RANK");
  if ( result )
  {
    if ( !strcmp(a1, "MAINSTORY_1ST_PROFESSIONAL_RANK") )
    {
      return 1;
    }
    else if ( !strcmp(a1, "MAINSTORY_2ND_NORMAL_RANK") )
    {
      return 2;
    }
    else if ( !strcmp(a1, "MAINSTORY_2ND_PROFESSIONAL_RANK") )
    {
      return 3;
    }
    else if ( !strcmp(a1, "THEANOTHERORDER_1ST_NORMAL_RANK") )
    {
      return 4;
    }
    else if ( !strcmp(a1, "THEANOTHERORDER_1ST_PROFESSIONAL_RANK") )
    {
      return 5;
    }
    else if ( !strcmp(a1, "THEANOTHERORDER_2ND_NORMAL_RANK") )
    {
      return 6;
    }
    else if ( !strcmp(a1, "THEANOTHERORDER_2ND_PROFESSIONAL_RANK") )
    {
      return 7;
    }
    else
    {
      return 0xFFFFFFFF;
    }
  }
  return result;
}

//======================================================================
// Steam_Score_Upload_Failed
// FO: 0x002A82C0 | RVA: 0x002A8EC0 | VA: 0x006A8EC0 | address: VERIFIED
// 1.1.0 FO: 0x002A88C0 | RVA: 0x002A94C0 | VA: 0x006A94C0 | code: same
// address taken by: Steam_UploadScore
// call: __thiscall
//======================================================================
void Steam_Score_Upload_Failed(uint8_t *this, uint8_t *a2, char a3)
{
  if ( !*a2 || a3 )
    OutputDebugStringA("Score could not be uploaded to Steam\n");
  if ( a2[0x14] )
    OutputDebugStringA("Boom\n");
  *(this + 0xA8) = 1;
}

//======================================================================
// ProcessLeaderboardData
// FO: 0x002A8310 | RVA: 0x002A8F10 | VA: 0x006A8F10 | address: VERIFIED
// 1.1.0 FO: 0x002A8910 | RVA: 0x002A9510 | VA: 0x006A9510 | code: same
// address taken by: DownloadSteamLeaderboard, steam_findUserLeaderboard_2A9A80
// call: __thiscall
//======================================================================
int ProcessLeaderboardData(int leaderboardObject, uint32_t *a2, int a3)
{
  int v3;
  int v5;
  int v6;
  SteamUserStats *steamUserStatsRet;
  ISteamUser *steamUserRet;
  int result;
  int v10;
  ISteamFriends *steamFriendsRet;
  int v12;
  int v13;
  int v14;
  uint32_t *v15;
  uint32_t v16[2];
  int result2;
  char v18;

  v3 = a2[4];
  if ( v3 >= 0x64 )
    v3 = 0x64;
  v5 = 0;
  *(uint32_t *)(leaderboardObject + 0xA4) = v3;
  if ( v3 > 0 )
  {
    v6 = 0;
    do
    {
      steamUserStatsRet = SteamUserStats();
      ((void (__thiscall *)(SteamUserStats *, uint32_t, uint32_t, int, int, uint32_t, uint32_t))steamUserStatsRet->GetDownloadedLeaderboardEntry)(
        steamUserStatsRet,
        a2[2],
        a2[3],
        v5++,
        v6 + *(uint32_t *)(leaderboardObject + 0xA0),
        0,
        0);
      v6 += 0x20;
    }
    while ( v5 < *(uint32_t *)(leaderboardObject + 0xA4) );
  }
  *(uint8_t *)(leaderboardObject + 0xA8) = 1;
  steamUserRet = SteamUser();
  result = ((int (__thiscall *)(ISteamUser *, uint32_t *))steamUserRet->GetSteamID)(steamUserRet, v16);
  v10 = 0;
  v18 = 1;
  result2 = 0;
  if ( *(int *)(leaderboardObject + 0xA4) <= 0 )
    goto LABEL_12;
  do
  {
    steamFriendsRet = SteamFriends();
    ((void (__thiscall *)(ISteamFriends *, uint32_t, uint32_t))steamFriendsRet->__vftable[1].GetPersonaState)(
      steamFriendsRet,
      *(uint32_t *)(*(uint32_t *)(leaderboardObject + 0xA0) + v10),
      *(uint32_t *)(*(uint32_t *)(leaderboardObject + 0xA0) + v10 + 4));
    v12 = *(uint32_t *)(leaderboardObject + 0xA0);
    v13 = *(uint32_t *)(v12 + v10 + 8);
    v14 = *(uint32_t *)(v12 + v10 + 0xC);
    v15 = (uint32_t *)(v10 + v12);
    if ( v16[0] == *v15 && v16[1] == v15[1] )
    {
      *(uint32_t *)(leaderboardObject + 0xAC) = v14;
      *(uint32_t *)(leaderboardObject + 0xB0) = v13;
      v18 = 0;
    }
    result = result2 + 1;
    v10 += 0x20;
    result2 = result;
  }
  while ( result < *(uint32_t *)(leaderboardObject + 0xA4) );
  if ( v18 )
  {
LABEL_12:
    *(uint32_t *)(leaderboardObject + 0xB0) = 0;
    *(uint32_t *)(leaderboardObject + 0xAC) = 0;
  }
  return result;
}

//======================================================================
// GetSteamFriendName
// FO: 0x002A8470 | RVA: 0x002A9070 | VA: 0x006A9070 | address: VERIFIED
// 1.1.0 FO: 0x002A8A70 | RVA: 0x002A9670 | VA: 0x006A9670 | code: same
// called by: cQlocLeaderboards::a_9E8ED0
// call: __thiscall
//======================================================================
char GetSteamFriendName(int this, int a2, wchar_t *Destination, int a4)
{
  ISteamFriends *steamFriendsRet;
  const char *v6;
  int multiByteToWideCharRet;
  WCHAR WideCharStr[80];

  if ( !*(uint8_t *)(this + 0xA8) || a2 >= *(uint32_t *)(this + 0xA4) )
    return 0;
  steamFriendsRet = SteamFriends();
  v6 = (const char *)((int (__thiscall *)(ISteamFriends *, uint32_t, uint32_t))steamFriendsRet->__vftable[1].GetPersonaState)(
                       steamFriendsRet,
                       *(uint32_t *)(*(uint32_t *)(this + 0xA0) + 0x20 * a2),
                       *(uint32_t *)(*(uint32_t *)(this + 0xA0) + 0x20 * a2 + 4));
  multiByteToWideCharRet = MultiByteToWideChar(0xFDE9u, 0, v6, 0xFFFFFFFF, 0, 0);
  MultiByteToWideChar(0xFDE9u, 0, v6, 0xFFFFFFFF, WideCharStr, multiByteToWideCharRet);
  wcsncpy_s(Destination, 0x20u, WideCharStr, 0x14u);
  return 1;
}

//======================================================================
// GetDataAt0xA0Offset_2A91E0
// FO: 0x002A8560 | RVA: 0x002A9160 | VA: 0x006A9160 | address: VERIFIED
// 1.1.0 FO: 0x002A8B60 | RVA: 0x002A9760 | VA: 0x006A9760 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: cQlocLeaderboards::a_9E8ED0
// call: __thiscall
//======================================================================
char GetDataAt0xA0Offset_2A91E0(int this, int a2, uint32_t *a3)
{
  if ( !*(uint8_t *)(this + 0xA8) || a2 >= *(uint32_t *)(this + 0xA4) )
    return 0;
  *a3 = *(uint32_t *)(*(uint32_t *)(this + 0xA0) + 0x20 * a2 + 0xC);
  return 1;
}

//======================================================================
// GetDataAt0xA0Offset
// FO: 0x002A85B0 | RVA: 0x002A91B0 | VA: 0x006A91B0 | address: VERIFIED
// 1.1.0 FO: 0x002A8BB0 | RVA: 0x002A97B0 | VA: 0x006A97B0 | code: same
// called by: cQlocLeaderboards::a_9E8ED0
// call: __thiscall
//======================================================================
char GetDataAt0xA0Offset(int this, int a2, uint32_t *a3)
{
  if ( !*(uint8_t *)(this + 0xA8) || a2 >= *(uint32_t *)(this + 0xA4) )
    return 0;
  *a3 = *(uint32_t *)(*(uint32_t *)(this + 0xA0) + 0x20 * a2 + 8);
  return 1;
}

//======================================================================
// ActivateOverlayToUser
// FO: 0x002A8600 | RVA: 0x002A9200 | VA: 0x006A9200 | address: VERIFIED
// 1.1.0 FO: 0x002A8C00 | RVA: 0x002A9800 | VA: 0x006A9800 | code: same
// called by: cQlocLeaderboards::a_9E4E40
// call: __thiscall
//======================================================================
char ActivateOverlayToUser(int steamObject, int friendIndex)
{
  int friendsArray;
  int steamIdLow;
  int steamIdHigh;
  ISteamFriends *steamFriends;

  if ( !*(uint8_t *)(steamObject + 0xA8) || friendIndex >= *(uint32_t *)(steamObject + 0xA4) )
    return 0;
  friendsArray = *(uint32_t *)(steamObject + 0xA0);
  steamIdLow = *(uint32_t *)(friendsArray + 0x20 * friendIndex);
  steamIdHigh = *(uint32_t *)(friendsArray + 0x20 * friendIndex + 4);
  steamFriends = SteamFriends();
  ((void (__thiscall *)(ISteamFriends *, const char *, int, int))steamFriends->__vftable[4].GetPersonaState)(
    steamFriends,
    "steamid",
    steamIdLow,
    steamIdHigh);
  return 1;
}

//======================================================================
// CCallResult_QSteamLeaderboard_LeaderboardFindResult_t_ctor_2A92E0
// FO: 0x002A8660 | RVA: 0x002A9260 | VA: 0x006A9260 | address: VERIFIED
// 1.1.0 FO: 0x002A8C60 | RVA: 0x002A9860 | VA: 0x006A9860 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
// Steam leaderboard call result initialization
_BYTE *__thiscall CCallResult_QSteamLeaderboard_LeaderboardFindResult_t_ctor_2A92E0(_BYTE *this)
{
  _BYTE *result; // eax

  result = this;
  this[4] = 0;
  *(_DWORD *)this = &CCallResult<QSteamLeaderboard,LeaderboardFindResult_t>::`vftable';
  *((_DWORD *)this + 4) = 0;
  *((_DWORD *)this + 5) = 0;
  *((_DWORD *)this + 6) = 0;
  *((_DWORD *)this + 7) = 0;
  *((_DWORD *)this + 2) = 0x450;
  return result;
}

//======================================================================
// CCallResult_QSteamLeaderboard_vf1_2A9310
// FO: 0x002A8690 | RVA: 0x002A9290 | VA: 0x006A9290 | address: VERIFIED
// 1.1.0 FO: 0x002A8C90 | RVA: 0x002A9890 | VA: 0x006A9890 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
int CCallResult_QSteamLeaderboard_vf1_2A9310(uint32_t *this, SteamAPICall_t a2, int a3, int a4)
{
  uint32_t v5;
  uint32_t v6;
  int result;

  v5 = *(this + 4);
  v6 = *(this + 5);
  if ( v6 | v5 )
    SteamAPI_UnregisterCallResult(this, __PAIR64__(v6, v5));
  result = a2;
  *(this + 6) = a3;
  *(this + 7) = a4;
  *((uint64_t *)this + 2) = a2;
  if ( a2 )
    return SteamAPI_RegisterCallResult(this, a2);
  return result;
}

//======================================================================
// ResetAndCallback
// FO: 0x002A86F0 | RVA: 0x002A92F0 | VA: 0x006A92F0 | address: VERIFIED
// 1.1.0 FO: 0x002A8CF0 | RVA: 0x002A98F0 | VA: 0x006A98F0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
int ResetAndCallback(uint32_t *this, int a2)
{
  int (__thiscall *pCallbackFunc)(uint32_t, int, uint32_t); // edx

  pCallbackFunc = (int (__thiscall *)(uint32_t, int, uint32_t))this[7];
  this[4] = 0;
  this[5] = 0;
  return pCallbackFunc(this[6], a2, 0);
}

//======================================================================
// InvokeCallbackIfMatch
// FO: 0x002A8720 | RVA: 0x002A9320 | VA: 0x006A9320 | address: VERIFIED
// 1.1.0 FO: 0x002A8D20 | RVA: 0x002A9920 | VA: 0x006A9920 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
int InvokeCallbackIfMatch(int this, int a2, int a3, int a4, int a5)
{
  int result;

  result = this;
  if ( a4 == *(uint32_t *)(this + 0x10) && a5 == *(uint32_t *)(this + 0x14) )
  {
    *(uint32_t *)(this + 0x10) = 0;
    *(uint32_t *)(this + 0x14) = 0;
    return (*(int (__thiscall **)(uint32_t, int, int))(this + 0x1C))(*(uint32_t *)(this + 0x18), a2, a3);
  }
  return result;
}

//======================================================================
// CCallResult_QSteamLeaderboard_LeaderboardScoresDownloaded_t_ctor_2A93F0
// FO: 0x002A8770 | RVA: 0x002A9370 | VA: 0x006A9370 | address: VERIFIED
// 1.1.0 FO: 0x002A8D70 | RVA: 0x002A9970 | VA: 0x006A9970 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
uint8_t *CCallResult_QSteamLeaderboard_LeaderboardScoresDownloaded_t_ctor_2A93F0(uint8_t *this)
{
  *(this + 4) = 0;
  *(uint32_t *)this = &CCallResult<QSteamLeaderboard,LeaderboardScoresDownloaded_t>::`vftable';
  *((uint32_t *)this + 4) = 0;
  *((uint32_t *)this + 5) = 0;
  *((uint32_t *)this + 6) = 0;
  *((uint32_t *)this + 7) = 0;
  *((uint32_t *)this + 2) = 0x451;
  return this;
}

//======================================================================
// uses_SteamAPI_UnregisterCallResult_SteamAPI_RegisterC_2A9420
// FO: 0x002A87A0 | RVA: 0x002A93A0 | VA: 0x006A93A0 | address: VERIFIED
// 1.1.0 FO: 0x002A8DA0 | RVA: 0x002A99A0 | VA: 0x006A99A0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
int uses_SteamAPI_UnregisterCallResult_SteamAPI_RegisterC_2A9420(uint32_t *this, SteamAPICall_t a2, int a3, int a4)
{
  uint32_t v5;
  uint32_t v6;
  int result;

  v5 = *(this + 4);
  v6 = *(this + 5);
  if ( v6 | v5 )
    SteamAPI_UnregisterCallResult(this, __PAIR64__(v6, v5));
  result = a2;
  *(this + 6) = a3;
  *(this + 7) = a4;
  *((uint64_t *)this + 2) = a2;
  if ( a2 )
    return SteamAPI_RegisterCallResult(this, a2);
  return result;
}

//======================================================================
// CCallResult_QSteamLeaderboard_vf1_2A9480
// FO: 0x002A8800 | RVA: 0x002A9400 | VA: 0x006A9400 | address: VERIFIED
// 1.1.0 FO: 0x002A8E00 | RVA: 0x002A9A00 | VA: 0x006A9A00 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
int CCallResult_QSteamLeaderboard_vf1_2A9480(uint32_t *this, int a2)
{
  int (__thiscall *v2)(uint32_t, int, uint32_t); // edx

  v2 = (int (__thiscall *)(uint32_t, int, uint32_t))this[7];
  this[4] = 0;
  this[5] = 0;
  return v2(this[6], a2, 0);
}

//======================================================================
// CCallResult_QSteamLeaderboard_vf0_2A94B0
// FO: 0x002A8830 | RVA: 0x002A9430 | VA: 0x006A9430 | address: VERIFIED
// 1.1.0 FO: 0x002A8E30 | RVA: 0x002A9A30 | VA: 0x006A9A30 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
int CCallResult_QSteamLeaderboard_vf0_2A94B0(int this, int a2, int a3, int a4, int a5)
{
  int result;

  result = this;
  if ( a4 == *(uint32_t *)(this + 0x10) && a5 == *(uint32_t *)(this + 0x14) )
  {
    *(uint32_t *)(this + 0x10) = 0;
    *(uint32_t *)(this + 0x14) = 0;
    return (*(int (__thiscall **)(uint32_t, int, int))(this + 0x1C))(*(uint32_t *)(this + 0x18), a2, a3);
  }
  return result;
}

//======================================================================
// CCallResult_QSteamLeaderboard_vf2_2A94F0
// FO: 0x002A8870 | RVA: 0x002A9470 | VA: 0x006A9470 | address: VERIFIED
// 1.1.0 FO: 0x002A8E70 | RVA: 0x002A9A70 | VA: 0x006A9A70 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int CCallResult_QSteamLeaderboard_vf2_2A94F0()
{
  return 0x18;
}

//======================================================================
// CCallResult_QSteamLeaderboard_LeaderboardScoreUploaded_t_ctor_2A9500
// FO: 0x002A8880 | RVA: 0x002A9480 | VA: 0x006A9480 | address: VERIFIED
// 1.1.0 FO: 0x002A8E80 | RVA: 0x002A9A80 | VA: 0x006A9A80 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
uint8_t *CCallResult_QSteamLeaderboard_LeaderboardScoreUploaded_t_ctor_2A9500(uint8_t *this)
{
  *(this + 4) = 0;
  *(uint32_t *)this = &CCallResult<QSteamLeaderboard,LeaderboardScoreUploaded_t>::`vftable';
  *((uint32_t *)this + 4) = 0;
  *((uint32_t *)this + 5) = 0;
  *((uint32_t *)this + 6) = 0;
  *((uint32_t *)this + 7) = 0;
  *((uint32_t *)this + 2) = 0x452;
  return this;
}

//======================================================================
// uses_SteamAPI_UnregisterCallResult_SteamAPI_RegisterC_2A9530
// FO: 0x002A88B0 | RVA: 0x002A94B0 | VA: 0x006A94B0 | address: VERIFIED
// 1.1.0 FO: 0x002A8EB0 | RVA: 0x002A9AB0 | VA: 0x006A9AB0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
int uses_SteamAPI_UnregisterCallResult_SteamAPI_RegisterC_2A9530(uint32_t *this, SteamAPICall_t a2, int a3, int a4)
{
  uint32_t v5;
  uint32_t v6;
  int result;

  v5 = *(this + 4);
  v6 = *(this + 5);
  if ( v6 | v5 )
    SteamAPI_UnregisterCallResult(this, __PAIR64__(v6, v5));
  result = a2;
  *(this + 6) = a3;
  *(this + 7) = a4;
  *((uint64_t *)this + 2) = a2;
  if ( a2 )
    return SteamAPI_RegisterCallResult(this, a2);
  return result;
}

//======================================================================
// CCallResult_QSteamLeaderboard_vf1_2A9590
// FO: 0x002A8910 | RVA: 0x002A9510 | VA: 0x006A9510 | address: VERIFIED
// 1.1.0 FO: 0x002A8F10 | RVA: 0x002A9B10 | VA: 0x006A9B10 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
int CCallResult_QSteamLeaderboard_vf1_2A9590(uint32_t *this, int a2)
{
  int (__thiscall *v2)(uint32_t, int, uint32_t); // edx

  v2 = (int (__thiscall *)(uint32_t, int, uint32_t))this[7];
  this[4] = 0;
  this[5] = 0;
  return v2(this[6], a2, 0);
}

//======================================================================
// CheckCoordinatesAndCallback
// FO: 0x002A8940 | RVA: 0x002A9540 | VA: 0x006A9540 | address: VERIFIED
// 1.1.0 FO: 0x002A8F40 | RVA: 0x002A9B40 | VA: 0x006A9B40 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
int CheckCoordinatesAndCallback(int this, int a2, int a3, int a4, int a5)
{
  int result;

  result = this;
  if ( a4 == *(uint32_t *)(this + 0x10) && a5 == *(uint32_t *)(this + 0x14) )
  {
    *(uint32_t *)(this + 0x10) = 0;
    *(uint32_t *)(this + 0x14) = 0;
    return (*(int (__thiscall **)(uint32_t, int, int))(this + 0x1C))(*(uint32_t *)(this + 0x18), a2, a3);
  }
  return result;
}

//======================================================================
// CCallResult_QSteamLeaderboard_vf2_2A9600
// FO: 0x002A8980 | RVA: 0x002A9580 | VA: 0x006A9580 | address: VERIFIED
// 1.1.0 FO: 0x002A8F80 | RVA: 0x002A9B80 | VA: 0x006A9B80 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int CCallResult_QSteamLeaderboard_vf2_2A9600()
{
  return 0x20;
}

//======================================================================
// call_SteamAPI_UnregisterCallResult_2A9610
// FO: 0x002A8990 | RVA: 0x002A9590 | VA: 0x006A9590 | address: VERIFIED
// 1.1.0 FO: 0x002A8F90 | RVA: 0x002A9B90 | VA: 0x006A9B90 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
uint32_t call_SteamAPI_UnregisterCallResult_2A9610(uint32_t *this)
{
  uint32_t result;
  uint32_t v3;

  result = *(this + 4);
  v3 = *(this + 5);
  if ( v3 | result )
  {
    SteamAPI_UnregisterCallResult(this, __PAIR64__(v3, result));
    *(this + 4) = 0;
    *(this + 5) = 0;
    return 0;
  }
  return result;
}

//======================================================================
// call_SteamAPI_UnregisterCallResult_2A9640
// FO: 0x002A89C0 | RVA: 0x002A95C0 | VA: 0x006A95C0 | address: VERIFIED
// 1.1.0 FO: 0x002A8FC0 | RVA: 0x002A9BC0 | VA: 0x006A9BC0 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
uint32_t call_SteamAPI_UnregisterCallResult_2A9640(uint32_t *this)
{
  uint32_t result;
  uint32_t v3;

  result = *(this + 4);
  v3 = *(this + 5);
  if ( v3 | result )
  {
    SteamAPI_UnregisterCallResult(this, __PAIR64__(v3, result));
    *(this + 4) = 0;
    *(this + 5) = 0;
    return 0;
  }
  return result;
}

//======================================================================
// call_SteamAPI_UnregisterCallResult_2A9670
// FO: 0x002A89F0 | RVA: 0x002A95F0 | VA: 0x006A95F0 | address: VERIFIED
// 1.1.0 FO: 0x002A8FF0 | RVA: 0x002A9BF0 | VA: 0x006A9BF0 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
uint32_t call_SteamAPI_UnregisterCallResult_2A9670(uint32_t *this)
{
  uint32_t result;
  uint32_t v3;

  result = *(this + 4);
  v3 = *(this + 5);
  if ( v3 | result )
  {
    SteamAPI_UnregisterCallResult(this, __PAIR64__(v3, result));
    *(this + 4) = 0;
    *(this + 5) = 0;
    return 0;
  }
  return result;
}

//======================================================================
// steam_RequestNextLeaderboard
// FO: 0x002A8A20 | RVA: 0x002A9620 | VA: 0x006A9620 | address: VERIFIED
// 1.1.0 FO: 0x002A9020 | RVA: 0x002A9C20 | VA: 0x006A9C20 | code: same
// called by: steam_GetLeaderboardName, steam_is_loggon
// call: __thiscall
//======================================================================
int steam_RequestNextLeaderboard(SteamLeaderboard *this)
{
  SteamAPICall_t a;
  QWORD *i;
  char *v4;
  SteamUserStats *usr;
  SteamAPICall_t a2;

  LODWORD(a) = 0;
  for ( i = this->leaderboardHandles; *i; ++i )
  {
    LODWORD(a) = a + 1;
    if ( (int)a >= 8 )
      return a;
  }
  switch ( (int)a )
  {
    case 0:
      v4 = "MAINSTORY_1ST_NORMAL_RANK";
      break;
    case 1:
      v4 = "MAINSTORY_1ST_PROFESSIONAL_RANK";
      break;
    case 2:
      v4 = "MAINSTORY_2ND_NORMAL_RANK";
      break;
    case 3:
      v4 = "MAINSTORY_2ND_PROFESSIONAL_RANK";
      break;
    case 4:
      v4 = "THEANOTHERORDER_1ST_NORMAL_RANK";
      break;
    case 5:
      v4 = "THEANOTHERORDER_1ST_PROFESSIONAL_RANK";
      break;
    case 6:
      v4 = "THEANOTHERORDER_2ND_NORMAL_RANK";
      break;
    case 7:
      v4 = "THEANOTHERORDER_2ND_PROFESSIONAL_RANK";
      break;
    default:
      v4 = &NullStr;
      break;
  }
  usr = SteamUserStats();
  a = usr->FindOrCreateLeaderboard(usr, v4, 1, 2);
  a2 = a;
  if ( a )
  {
    if ( *(uint64_t *)&this->Leaderboard_10 )
      SteamAPI_UnregisterCallResult(this, *(uint64_t *)&this->Leaderboard_10);
    *(uint64_t *)&this->Leaderboard_10 = a2;
    this->callbackFunction_1C = (uint32_t)this;
    this->callbackFunction_20 = (uint32_t)steam_GetLeaderboardName;
    LODWORD(a) = SteamAPI_RegisterCallResult(this, a2);
  }
  return a;
}

//======================================================================
// steam_GetLeaderboardName
// FO: 0x002A8B40 | RVA: 0x002A9740 | VA: 0x006A9740 | address: VERIFIED
// 1.1.0 FO: 0x002A9140 | RVA: 0x002A9D40 | VA: 0x006A9D40 | code: same
// address taken by: steam_RequestNextLeaderboard
// call: __thiscall
//======================================================================
void steam_GetLeaderboardName(SteamLeaderboard *this, SteamAPICall_t *a2, char a3)
{
  SteamUserStats *usr;
  const char *name;
  int rankToIndexRet;

  if ( *((uint8_t *)a2 + 8) && !a3 )
  {
    usr = SteamUserStats();
    name = (const char *)((int (__thiscall *)(SteamUserStats *, uint32_t, uint32_t))usr->GetLeaderboardName)(
                           usr,
                           *(uint32_t *)a2,
                           *((uint32_t *)a2 + 1));
    rankToIndexRet = rank_to_index(name);
    if ( rankToIndexRet != 0xFFFFFFFF )
      this->leaderboardHandles[rankToIndexRet] = *a2;
    steam_RequestNextLeaderboard(this);
  }
}

//======================================================================
// Steam_UploadScore
// FO: 0x002A8BB0 | RVA: 0x002A97B0 | VA: 0x006A97B0 | address: VERIFIED
// 1.1.0 FO: 0x002A91B0 | RVA: 0x002A9DB0 | VA: 0x006A9DB0 | code: same
// called by: Steam_SetCallback, steam_uploadScore20_5E2F50, steam_uploadScores_5E2FA0
// call: __thiscall
//======================================================================
char Steam_UploadScore(uint32_t *pSteamData, int leaderboardIndex, int score)
{
  SteamUserStats *steamUserStatsRet;
  int64_t v6;
  uint32_t v7;
  int v8;

  if ( !*(uint64_t *)&pSteamData[2 * leaderboardIndex + 0x18] )
    return 0;
  steamUserStatsRet = SteamUserStats();
  v6 = ((int64_t (__thiscall *)(SteamUserStats *, uint32_t, uint32_t, int, int, uint32_t, uint32_t))steamUserStatsRet->UploadLeaderboardScore)(
         steamUserStatsRet,
         pSteamData[2 * leaderboardIndex + 0x18],
         pSteamData[2 * leaderboardIndex + 0x19],
         1,
         score,
         0,
         0);
  v8 = HIDWORD(v6);
  v7 = v6;
  if ( !v6 )
    return 0;
  if ( *((uint64_t *)pSteamData + 0xA) )
  {
    SteamAPI_UnregisterCallResult(pSteamData + 0x10, *((uint64_t *)pSteamData + 0xA));
    HIDWORD(v6) = v8;
  }
  pSteamData[0x14] = v7;
  pSteamData[0x15] = HIDWORD(v6);
  pSteamData[0x16] = pSteamData;
  pSteamData[0x17] = Steam_Score_Upload_Failed;
  SteamAPI_RegisterCallResult(pSteamData + 0x10, __PAIR64__(HIDWORD(v6), v7));
  return 1;
}

//======================================================================
// DownloadSteamLeaderboard
// FO: 0x002A8C80 | RVA: 0x002A9880 | VA: 0x006A9880 | address: VERIFIED
// 1.1.0 FO: 0x002A9280 | RVA: 0x002A9E80 | VA: 0x006A9E80 | code: same
// called by: steam_requestLeaderboardEntries_2A9A20
// call: __thiscall
//======================================================================
char DownloadSteamLeaderboard(uint32_t *this, int a2, int a3, int a4, int a5)
{
  int maxEntries;
  SteamUserStats *steamUserStats;
  int64_t v9;
  uint32_t v10;
  int v11;

  if ( !*((uint64_t *)this + a2 + 0xC) )
    return 0;
  maxEntries = a5;
  if ( a5 >= 0x64 )
    maxEntries = 0x64;
  steamUserStats = SteamUserStats();
  v9 = ((int64_t (__thiscall *)(SteamUserStats *, uint32_t, uint32_t, int, int, int))steamUserStats->DownloadLeaderboardEntries)(
         steamUserStats,
         *(this + 2 * a2 + 0x18),
         *(this + 2 * a2 + 0x19),
         a3,
         a4,
         a4 + maxEntries);
  v11 = HIDWORD(v9);
  v10 = v9;
  if ( !v9 )
    return 0;
  if ( *((uint64_t *)this + 6) )
  {
    SteamAPI_UnregisterCallResult(this + 8, *((uint64_t *)this + 6));
    HIDWORD(v9) = v11;
  }
  *(this + 0xC) = v10;
  *(this + 0xD) = HIDWORD(v9);
  *(this + 0xE) = this;
  *(this + 0xF) = ProcessLeaderboardData;
  SteamAPI_RegisterCallResult(this + 8, __PAIR64__(HIDWORD(v9), v10));
  return 1;
}

//======================================================================
// Steam_SetCallback
// FO: 0x002A8D60 | RVA: 0x002A9960 | VA: 0x006A9960 | address: VERIFIED
// 1.1.0 FO: 0x002A9360 | RVA: 0x002A9F60 | VA: 0x006A9F60 | code: same
// called by: cQlocLeaderboards::a_9E7230
//======================================================================
char Steam_SetCallback(char param1, char param2, char param3, int callbackData)
{
  uint32_t *p_callbackTarget;

  p_callbackTarget = &gSteam->callbackTarget_18;
  LOBYTE(gSteam->_C0) = 0;
  return Steam_UploadScore(p_callbackTarget, param3 + 2 * (param1 + 2 * param2), callbackData);
}

//======================================================================
// steam_requestLeaderboardEntries_2A9A20
// FO: 0x002A8DA0 | RVA: 0x002A99A0 | VA: 0x006A99A0 | address: VERIFIED
// 1.1.0 FO: 0x002A93A0 | RVA: 0x002A9FA0 | VA: 0x006A9FA0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: cQlocLeaderboards::a_9E6810
//======================================================================
char steam_requestLeaderboardEntries_2A9A20(char a1, char a2, char a3, char a4, int a5, int a6)
{
  int v6;
  uint32_t *p_callbackTarget;

  v6 = 0;
  if ( a4 == 1 )
    v6 = 2;
  p_callbackTarget = &gSteam->callbackTarget_18;
  LOBYTE(gSteam->_C0) = 0;
  return DownloadSteamLeaderboard(p_callbackTarget, a3 + 2 * (a1 + 2 * a2), v6, a5, a6);
}

//======================================================================
// steam_findUserLeaderboard_2A9A80
// FO: 0x002A8E00 | RVA: 0x002A9A00 | VA: 0x006A9A00 | address: VERIFIED
// 1.1.0 FO: 0x002A9400 | RVA: 0x002AA000 | VA: 0x006AA000 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: call_DownloadLeaderboardData_2A9B60
// call: __thiscall
//======================================================================
char steam_findUserLeaderboard_2A9A80(uint32_t *this, int a2)
{
  ISteamUser *steamUserRet;
  SteamUserStats *steamUserStatsRet;
  int64_t v6;
  uint32_t v7;
  int v8;
  uint8_t v9[8];

  if ( !*(uint64_t *)&this[2 * a2 + 0x18] )
    return 0;
  steamUserRet = SteamUser();
  ((void (__thiscall *)(ISteamUser *, uint8_t *))steamUserRet->GetSteamID)(steamUserRet, v9);
  steamUserStatsRet = SteamUserStats();
  v6 = ((int64_t (__thiscall *)(SteamUserStats *, uint32_t, uint32_t, uint8_t *, int))steamUserStatsRet->DownloadLeaderboardEntriesForUsers)(
         steamUserStatsRet,
         this[2 * a2 + 0x18],
         this[2 * a2 + 0x19],
         v9,
         1);
  v8 = HIDWORD(v6);
  v7 = v6;
  if ( !v6 )
    return 0;
  if ( *((uint64_t *)this + 6) )
  {
    SteamAPI_UnregisterCallResult(this + 8, *((uint64_t *)this + 6));
    HIDWORD(v6) = v8;
  }
  this[0xC] = v7;
  this[0xD] = HIDWORD(v6);
  this[0xE] = this;
  this[0xF] = ProcessLeaderboardData;
  SteamAPI_RegisterCallResult(this + 8, __PAIR64__(HIDWORD(v6), v7));
  return 1;
}

//======================================================================
// call_DownloadLeaderboardData_2A9B60
// FO: 0x002A8EE0 | RVA: 0x002A9AE0 | VA: 0x006A9AE0 | address: VERIFIED
// 1.1.0 FO: 0x002A94E0 | RVA: 0x002AA0E0 | VA: 0x006AA0E0 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
//======================================================================
char call_DownloadLeaderboardData_2A9B60(char a1, char a2, char a3)
{
  uint32_t *p_callbackTarget;

  p_callbackTarget = &gSteam->callbackTarget_18;
  LOBYTE(gSteam->_C0) = 0;
  return DownloadLeaderboardData(p_callbackTarget, a3 + 2 * (a1 + 2 * a2));
}

//======================================================================
// SteamCallResult_destructor
// FO: 0x002A8F20 | RVA: 0x002A9B20 | VA: 0x006A9B20 | address: VERIFIED
// 1.1.0 FO: 0x002A9520 | RVA: 0x002AA120 | VA: 0x006AA120 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
uint32_t SteamCallResult_destructor(uint32_t *this)
{
  uint32_t result;
  uint32_t v3;

  result = *(this + 4);
  v3 = *(this + 5);
  *this = (uint32_t)&CCallResult<QSteamLeaderboard,LeaderboardFindResult_t>::`vftable';
  if ( v3 | result )
  {
    SteamAPI_UnregisterCallResult(this, __PAIR64__(v3, result));
    *(this + 4) = 0;
    *(this + 5) = 0;
    return 0;
  }
  return result;
}

//======================================================================
// call_SteamAPI_UnregisterCallResult_2A9BE0
// FO: 0x002A8F60 | RVA: 0x002A9B60 | VA: 0x006A9B60 | address: VERIFIED
// 1.1.0 FO: 0x002A9560 | RVA: 0x002AA160 | VA: 0x006AA160 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
uint32_t call_SteamAPI_UnregisterCallResult_2A9BE0(uint32_t *this)
{
  uint32_t result;
  uint32_t v3;

  result = *(this + 4);
  v3 = *(this + 5);
  *this = (uint32_t)&CCallResult<QSteamLeaderboard,LeaderboardScoresDownloaded_t>::`vftable';
  if ( v3 | result )
  {
    SteamAPI_UnregisterCallResult(this, __PAIR64__(v3, result));
    *(this + 4) = 0;
    *(this + 5) = 0;
    return 0;
  }
  return result;
}

//======================================================================
// call_SteamAPI_UnregisterCallResult_2A9C20
// FO: 0x002A8FA0 | RVA: 0x002A9BA0 | VA: 0x006A9BA0 | address: VERIFIED
// 1.1.0 FO: 0x002A95A0 | RVA: 0x002AA1A0 | VA: 0x006AA1A0 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
uint32_t call_SteamAPI_UnregisterCallResult_2A9C20(uint32_t *this)
{
  uint32_t result;
  uint32_t v3;

  result = *(this + 4);
  v3 = *(this + 5);
  *this = (uint32_t)&CCallResult<QSteamLeaderboard,LeaderboardScoreUploaded_t>::`vftable';
  if ( v3 | result )
  {
    SteamAPI_UnregisterCallResult(this, __PAIR64__(v3, result));
    *(this + 4) = 0;
    *(this + 5) = 0;
    return 0;
  }
  return result;
}

//======================================================================
// ResetSteamLeaderboard
// FO: 0x002A8FE0 | RVA: 0x002A9BE0 | VA: 0x006A9BE0 | address: VERIFIED
// 1.1.0 FO: 0x002A95E0 | RVA: 0x002AA1E0 | VA: 0x006AA1E0 | code: same
// called by: InitSteamService_CCallback
// call: __thiscall
//======================================================================
SteamLeaderboard *ResetSteamLeaderboard(SteamLeaderboard *this)
{
  LOBYTE(this->_4) = 0;
  this->tab = (uint32_t)&CCallResult<QSteamLeaderboard,LeaderboardFindResult_t>::`vftable';
  this->Leaderboard_10 = 0;
  this->callbackTarget_18 = 0;
  this->callbackFunction_1C = 0;
  this->callbackFunction_20 = 0;
  this->_8 = 1104;
  LOBYTE(this->callbackFunction_28) = 0;
  this->callbackFunction_24 = (uint32_t)&CCallResult<QSteamLeaderboard,LeaderboardScoresDownloaded_t>::`vftable';
  this->callbackFunction_34 = 0;
  this->callbackFunction_38 = 0;
  this->callbackFunction_3C = 0;
  this->callbackFunction_40 = 0;
  this->callbackFunction_2C = 1105;
  LOBYTE(this->callbackFunction_48) = 0;
  this->callbackFunction_44 = (uint32_t)&CCallResult<QSteamLeaderboard,LeaderboardScoreUploaded_t>::`vftable';
  this->callbackFunction_54 = 0;
  this->callbackFunction_58 = 0;
  this->callbackFunction_5C = 0;
  this->callbackFunction_60 = 0;
  this->callbackFunction_4C = 1106;
  memset(this->leaderboardHandles, 0, sizeof(this->leaderboardHandles));
  this->gapA0[8] = 0;
  *(uint32_t *)this->gapA0 = calloc(0x64u, 0x20u);
  *(uint32_t *)&this->gapA0[0xC] = 0;
  *(uint32_t *)&this->gapA0[0x10] = 0;
  return this;
}

//======================================================================
// steam_free_Leaderboard
// FO: 0x002A90A0 | RVA: 0x002A9CA0 | VA: 0x006A9CA0 | address: VERIFIED
// 1.1.0 FO: 0x002A96A0 | RVA: 0x002AA2A0 | VA: 0x006AA2A0 | code: same
// called by: steam_clear_Leaderboard
// call: __thiscall
//======================================================================
void *steam_free_Leaderboard(void **this)
{
  uint32_t v2;
  uint32_t v3;
  bool flag;
  uint32_t v5;
  uint32_t v6;
  void *result;
  uint32_t v8;

  free(*(this + 0x28));
  v2 = (uint32_t)*(this + 0x14);
  v3 = (uint32_t)*(this + 0x15);
  flag = *((uint64_t *)this + 0xA) == 0;
  *(this + 0x10) = &CCallResult<QSteamLeaderboard,LeaderboardScoreUploaded_t>::`vftable';
  if ( !flag )
  {
    SteamAPI_UnregisterCallResult(this + 0x10, __PAIR64__(v3, v2));
    *(this + 0x14) = 0;
    *(this + 0x15) = 0;
  }
  v5 = (uint32_t)*(this + 0xC);
  v6 = (uint32_t)*(this + 0xD);
  flag = *((uint64_t *)this + 6) == 0;
  *(this + 8) = &CCallResult<QSteamLeaderboard,LeaderboardScoresDownloaded_t>::`vftable';
  if ( !flag )
  {
    SteamAPI_UnregisterCallResult(this + 8, __PAIR64__(v6, v5));
    *(this + 0xC) = 0;
    *(this + 0xD) = 0;
  }
  result = *(this + 4);
  v8 = (uint32_t)*(this + 5);
  flag = *((uint64_t *)this + 2) == 0;
  *this = &CCallResult<QSteamLeaderboard,LeaderboardFindResult_t>::`vftable';
  if ( !flag )
  {
    SteamAPI_UnregisterCallResult(this, __PAIR64__(v8, (uint32_t)result));
    *(this + 4) = 0;
    *(this + 5) = 0;
    return 0;
  }
  return result;
}

//======================================================================
// steam_is_loggon
// FO: 0x002A9150 | RVA: 0x002A9D50 | VA: 0x006A9D50 | address: VERIFIED
// 1.1.0 FO: 0x002A9750 | RVA: 0x002AA350 | VA: 0x006AA350 | code: same
// called by: Steam_Init
// call: __thiscall
//======================================================================
char steam_is_loggon(SteamLeaderboard *this)
{
  ISteamUser *v;
  char result;

  v = SteamUser();
  result = v->BLoggedOn(v);
  if ( result )
  {
    steam_RequestNextLeaderboard(this);
    return 1;
  }
  return result;
}

//======================================================================
// field_get_0_2A9E00
// FO: 0x002A9180 | RVA: 0x002A9D80 | VA: 0x006A9D80 | address: VERIFIED
// 1.1.0 FO: 0x002A9780 | RVA: 0x002AA380 | VA: 0x006AA380 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
int64_t field_get_0_2A9E00(void *this)
{
  return *(uint64_t *)this;
}

//======================================================================
// ptr_add_2A9E10
// FO: 0x002A9190 | RVA: 0x002A9D90 | VA: 0x006A9D90 | address: VERIFIED
// 1.1.0 FO: 0x002A9790 | RVA: 0x002AA390 | VA: 0x006AA390 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
char *ptr_add_2A9E10(char *this)
{
  return this + 0xD0;
}

//======================================================================
// Steam_Init
// FO: 0x002A91A0 | RVA: 0x002A9DA0 | VA: 0x006A9DA0 | address: VERIFIED
// 1.1.0 FO: 0x002A97A0 | RVA: 0x002AA3A0 | VA: 0x006AA3A0 | code: same
// called by: InitCurrentDirAndSteam
// does: Starts the Steam API and checks that the user owns the game.
// call: __thiscall
//======================================================================
int Steam_Init(GSteam *this)
{
  ISteamApps *apps;
  ISteamUtils *steamUtilsRet;

  bSteam = SteamAPI_Init();
  if ( !bSteam )
    return 1;
  apps = SteamApps();
  if ( !apps->BIsSubscribedApp(apps, 254700) )
    return 2;
  steamUtilsRet = SteamUtils();
  steamUtilsRet->SetOverlayNotificationPosition(steamUtilsRet, 1u);
  steam_is_loggon((SteamLeaderboard *)&this->callbackTarget_18);
  steam_RequestCurrentStats();
  return 0;
}

//======================================================================
// Steam_Shutdown
// FO: 0x002A9220 | RVA: 0x002A9E20 | VA: 0x006A9E20 | address: VERIFIED
// 1.1.0 FO: 0x002A9820 | RVA: 0x002AA420 | VA: 0x006AA420 | code: same
// called by: ExitSteamFunction
//======================================================================
int Steam_Shutdown()
{
  int result;

  if ( bSteam )
    result = SteamAPI_Shutdown();
  bSteam = 0;
  return result;
}

//======================================================================
// steam_init_PersonaState
// FO: 0x002A9240 | RVA: 0x002A9E40 | VA: 0x006A9E40 | address: VERIFIED
// 1.1.0 FO: 0x002A9840 | RVA: 0x002AA440 | VA: 0x006AA440 | code: same
// called by: Steam_Update_maybe
// call: __thiscall
//======================================================================
int steam_init_PersonaState(GSteam *this)
{
  ISteamFriends *v;
  int v3;

  v = SteamFriends();
  v3 = v->GetPersonaState(v);
  if ( v3 == 1 )
  {
    this->PersonaState_D2 = 1;
  }
  else if ( !v3 )
  {
    this->PersonaState_D2 = 0;
  }
  return SteamAPI_RunCallbacks();
}

//======================================================================
// Steam_GameLanguage
// FO: 0x002A9280 | RVA: 0x002A9E80 | VA: 0x006A9E80 | address: VERIFIED
// 1.1.0 FO: 0x002A9880 | RVA: 0x002AA480 | VA: 0x006AA480 | code: changed
// 1.0.6 code: src_106/Hap/Steam.cpp
// called by: DrawTexture, GameLangId, cCard::firstCheck10, graphics_menu, mapSteamLanguageToGame_245D0
//======================================================================
char Steam_GameLanguage()
{
  ISteamApps *steamAppsRet;
  const char *v1;
  char result;
  bool flag;

  if ( !bSteam )
    return 7;
  steamAppsRet = SteamApps();
  v1 = steamAppsRet->GetCurrentGameLanguage(steamAppsRet);
  if ( !strcmp(v1, "english") )
    return 1;
  if ( !strcmp(v1, "french") )
    return 4;
  if ( !strcmp(v1, "italian") )
    return 6;
  if ( !strcmp(v1, "german") )
    return 3;
  if ( !strcmp(v1, "spanish") )
    return 5;
  if ( !strcmp(v1, "tchinese") )
    return 7;
  flag = strcmp(v1, "schinese") == 0;
  result = 8;
  if ( !flag )
    return 7;
  return result;
}

//======================================================================
// get_bool_this_0D1_2AA680
// FO: 0x002A9500 | RVA: 0x002AA100 | VA: 0x006AA100 | address: VERIFIED
// 1.1.0 FO: 0x002A9A80 | RVA: 0x002AA680 | VA: 0x006AA680 | code: same
// called by: cQlocLeaderboards::a_9E4E40, cQlocLeaderboards::a_9ECE90
// call: __thiscall
//======================================================================
char get_bool_this_0D1_2AA680(uint8_t *this)
{
  return *(this + 0xD1);
}

//======================================================================
// InitSteamService_CCallback_helper_2AA110
// FO: 0x002A9510 | RVA: 0x002AA110 | VA: 0x006AA110 | address: VERIFIED
// 1.1.0 FO: 0x002A9A90 | RVA: 0x002AA690 | VA: 0x006AA690 | code: same
// name: GUESS (was unnamed in the original listing)
// address taken by: InitSteamService_CCallback
// call: __thiscall
//======================================================================
uint8_t *InitSteamService_CCallback_helper_2AA110(uint8_t *this, uint8_t *a2)
{
  uint8_t *result;

  result = a2;
  this[0xD1] = *a2 != 0;
  return result;
}

//======================================================================
// CheckSteamLoggedIn
// FO: 0x002A9530 | RVA: 0x002AA130 | VA: 0x006AA130 | address: VERIFIED
// 1.1.0 FO: 0x002A9AB0 | RVA: 0x002AA6B0 | VA: 0x006AA6B0 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: cQlocLeaderboards::a_9E6810, cQlocLeaderboards::a_9E7230
//======================================================================
int CheckSteamLoggedIn()
{
  ISteamUser *steamUserRet;

  steamUserRet = SteamUser();
  return ((int (__thiscall *)(ISteamUser *))steamUserRet->BLoggedOn)(steamUserRet);
}

//======================================================================
// GetUserSteamId
// FO: 0x002A9550 | RVA: 0x002AA150 | VA: 0x006AA150 | address: VERIFIED
// 1.1.0 FO: 0x002A9AD0 | RVA: 0x002AA6D0 | VA: 0x006AA6D0 | code: same
// called by: cQlocLeaderboards::Show_mb
//======================================================================
char GetUserSteamId(cQlocLeaderboards *leaderboards)
{
  ISteamUser *steamUser1;
  char result;
  ISteamUser *steamUser2;
  uint32_t *steamIdPtr;
  char steamIdBuffer[8];

  steamUser1 = SteamUser();
  result = steamUser1->BLoggedOn(steamUser1);
  if ( result )
  {
    steamUser2 = SteamUser();
    steamIdPtr = (uint32_t *)((int (__thiscall *)(ISteamUser *, char *))steamUser2->GetSteamID)(
                               steamUser2,
                               steamIdBuffer);
    leaderboards->steamIdRelatedMb_0 = *steamIdPtr;
    leaderboards->steamIdRelatedMb_4 = steamIdPtr[1];
    return 1;
  }
  return result;
}

//======================================================================
// wrap_SteamAPI_UnregisterCallback_2AA1C0
// FO: 0x002A95C0 | RVA: 0x002AA1C0 | VA: 0x006AA1C0 | address: VERIFIED
// 1.1.0 FO: 0x002A9B40 | RVA: 0x002AA740 | VA: 0x006AA740 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
int wrap_SteamAPI_UnregisterCallback_2AA1C0(void *this)
{
  return SteamAPI_UnregisterCallback(this);
}

//======================================================================
// CCallback_QSteamService_GameOverlayActivated_t_0_ctor_2AA1D0
// FO: 0x002A95D0 | RVA: 0x002AA1D0 | VA: 0x006AA1D0 | address: VERIFIED
// 1.1.0 FO: 0x002A9B50 | RVA: 0x002AA750 | VA: 0x006AA750 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
int CCallback_QSteamService_GameOverlayActivated_t_0_ctor_2AA1D0(uint8_t *this)
{
  bool flag;
  int result;

  flag = (*(this + 4) & 1) == 0;
  *(uint32_t *)this = &CCallback<QSteamService,GameOverlayActivated_t,0>::`vftable';
  if ( !flag )
    return SteamAPI_UnregisterCallback(this);
  return result;
}

//======================================================================
// CCallback_QSteamService_vf1_2AA1F0
// FO: 0x002A95F0 | RVA: 0x002AA1F0 | VA: 0x006AA1F0 | address: VERIFIED
// 1.1.0 FO: 0x002A9B70 | RVA: 0x002AA770 | VA: 0x006AA770 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
int CCallback_QSteamService_vf1_2AA1F0(int this)
{
  return (*(int (__thiscall **)(uint32_t))(this + 0x10))(*(uint32_t *)(this + 0xC));
}

//======================================================================
// CCallback_QSteamService_vf0_2AA210
// FO: 0x002A9610 | RVA: 0x002AA210 | VA: 0x006AA210 | address: VERIFIED
// 1.1.0 FO: 0x002A9B90 | RVA: 0x002AA790 | VA: 0x006AA790 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
int CCallback_QSteamService_vf0_2AA210(int this, int a2, int a3, int a4, int a5)
{
  return (*(int (__thiscall **)(uint32_t, int))(this + 0x10))(*(uint32_t *)(this + 0xC), a2);
}

//======================================================================
// CCallback_QSteamService_vf2_2AA230
// FO: 0x002A9630 | RVA: 0x002AA230 | VA: 0x006AA230 | address: VERIFIED
// 1.1.0 FO: 0x002A9BB0 | RVA: 0x002AA7B0 | VA: 0x006AA7B0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int CCallback_QSteamService_vf2_2AA230()
{
  return 1;
}

//======================================================================
// SteamCallback_register_2AA240
// FO: 0x002A9640 | RVA: 0x002AA240 | VA: 0x006AA240 | address: VERIFIED
// 1.1.0 FO: 0x002A9BC0 | RVA: 0x002AA7C0 | VA: 0x006AA7C0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
int SteamCallback_register_2AA240(int this, int a2, int a3)
{
  int result;

  if ( a2 && a3 )
  {
    if ( (*(uint8_t *)(this + 4) & 1) != 0 )
      SteamAPI_UnregisterCallback(this);
    *(uint32_t *)(this + 0xC) = a2;
    *(uint32_t *)(this + 0x10) = a3;
    return SteamAPI_RegisterCallback(this, 0x14B);
  }
  return result;
}

//======================================================================
// steam_clear_Leaderboard
// FO: 0x002A96A0 | RVA: 0x002AA2A0 | VA: 0x006AA2A0 | address: VERIFIED
// 1.1.0 FO: 0x002A9C20 | RVA: 0x002AA820 | VA: 0x006AA820 | code: same
// called by: ExitSteamFunction
// call: __thiscall
//======================================================================
void *steam_clear_Leaderboard(SteamLeaderboard *this)
{
  void *result;
  bool flag;

  if ( bSteam )
    SteamAPI_Shutdown();
  bSteam = 0;
  gSteam = 0;
  result = steam_free_Leaderboard((void **)&this->callbackFunction_1C);
  flag = (this->_4 & 1) == 0;
  this->tab = (uint32_t)&CCallback<QSteamService,GameOverlayActivated_t,0>::`vftable';
  if ( !flag )
    return (void *)SteamAPI_UnregisterCallback(this);
  return result;
}

//======================================================================
// CCallback_QSteamService_GameOverlayActivated_t_0_ctor_2AA300
// FO: 0x002A9700 | RVA: 0x002AA300 | VA: 0x006AA300 | address: VERIFIED
// 1.1.0 FO: 0x002A9C80 | RVA: 0x002AA880 | VA: 0x006AA880 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
uint8_t *CCallback_QSteamService_GameOverlayActivated_t_0_ctor_2AA300(uint8_t *this, int a2, int a3)
{
  *(this + 4) = 0;
  *((uint32_t *)this + 2) = 0;
  *(uint32_t *)this = &CCallback<QSteamService,GameOverlayActivated_t,0>::`vftable';
  *((uint32_t *)this + 3) = a2;
  *((uint32_t *)this + 4) = a3;
  if ( a2 && a3 )
  {
    *((uint32_t *)this + 3) = a2;
    *((uint32_t *)this + 4) = a3;
    SteamAPI_RegisterCallback(this, 0x14B);
  }
  return this;
}

//======================================================================
// InitSteamService_CCallback
// FO: 0x002A9760 | RVA: 0x002AA360 | VA: 0x006AA360 | address: VERIFIED
// 1.1.0 FO: 0x002A9CE0 | RVA: 0x002AA8E0 | VA: 0x006AA8E0 | code: same
// called by: InitSteamService_Callback
// call: __thiscall
//======================================================================
GSteam *InitSteamService_CCallback(GSteam *this)
{
  LOBYTE(this->unk4[0]) = 0;
  this->unk4[1] = 0;
  *(uint32_t *)&this->bWndMoving = &CCallback<QSteamService,GameOverlayActivated_t,0>::`vftable';
  this->unk4[2] = (uint32_t)this;
  LODWORD(this->Leaderboard_10) = SetBooleanFlag;
  if ( SetBooleanFlag )
  {
    this->unk4[2] = (uint32_t)this;
    LODWORD(this->Leaderboard_10) = SetBooleanFlag;
    SteamAPI_RegisterCallback(this, 331);
  }
  ResetSteamLeaderboard((SteamLeaderboard *)&this->callbackTarget_18);
  THIS_PTR_ADDR_2A90D0_xref(&this->State_D0);
  gSteam = this;
  *(uint16_t *)&this->State_D1 = 0;
  return this;
}

