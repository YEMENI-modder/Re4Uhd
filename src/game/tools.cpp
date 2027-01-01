// game/tools.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 12 | FO 0x00500620 .. 0x00500C30

#include "bio4.h"

// ---- Globals used only by this file ----
char **off_829430[74] = // EXE VA 0x00C25BC8 (1.1.0: 0x00C29430) VERIFIED
{
  &off_8290A8,
  &off_8290CC,
  &off_8290DC,
  &off_8290E4,
  &off_8290FC,
  &off_829108,
  &off_829110,
  &off_829128,
  &off_829130,
  &off_829144,
  &off_82914C,
  &off_82915C,
  &off_829174,
  &off_829180,
  &off_829188,
  &off_829190,
  &off_829198,
  &off_8291A0,
  &off_8291B0,
  &off_8291B8,
  &off_8291C0,
  &off_8291C8,
  &off_8291D0,
  &off_8291D8,
  &off_8291E8,
  &off_8291F8,
  &off_829208,
  &off_829210,
  &off_829218,
  &off_829220,
  &off_829228,
  &off_829230,
  &off_82923C,
  &off_829244,
  &off_82924C,
  &off_829254,
  &off_829268,
  &off_8292AC,
  &off_8292B4,
  &off_82925C,
  &off_8292C4,
  &off_8292CC,
  &off_8292D4,
  &off_8292DC,
  &off_8292E4,
  &off_8292F0,
  &off_829300,
  &off_82930C,
  &off_829314,
  &off_82931C,
  &off_829330,
  &off_829338,
  &off_829348,
  &off_829350,
  &off_829360,
  &off_82936C,
  &off_82937C,
  &off_829388,
  &off_829390,
  &off_829398,
  &off_8293AC,
  &off_8293B4,
  &off_8293C0,
  &off_8293C8,
  &off_8293DC,
  &off_8293E4,
  &off_8293F0,
  &off_8293F8,
  &off_829400,
  &off_829408,
  &off_829410,
  &off_829418,
  &off_829420,
  &off_829428
}; // weak

//======================================================================
// prologPl_ada
// FO: 0x00500620 | RVA: 0x00501220 | VA: 0x00901220 | address: VERIFIED
// 1.1.0 FO: 0x00501890 | RVA: 0x00502490 | VA: 0x00902490 | code: same
// called by: nobody found
//======================================================================
void prologPl_ada()
{
  PlInitFunc = (void (__cdecl *)(cEm *))Pl02Init;
}

//======================================================================
// wrap_OSReport_501240
// FO: 0x00500640 | RVA: 0x00501240 | VA: 0x00901240 | address: VERIFIED
// 1.1.0 FO: 0x005018B0 | RVA: 0x005024B0 | VA: 0x009024B0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void wrap_OSReport_501240()
{
  OSReport("epilog...\n");
}

//======================================================================
// clear1Fields_501250
// FO: 0x00500650 | RVA: 0x00501250 | VA: 0x00901250 | address: VERIFIED
// 1.1.0 FO: 0x005018C0 | RVA: 0x005024C0 | VA: 0x009024C0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void clear1Fields_501250()
{
  OSReport("unresolved...\n");
  OSReport("HALT %s(%d)\n", "src\\tools.cpp", 0x94);
  MEMORY[0x11111111] = 0;
}

//======================================================================
// wrap_OSReport_501290
// FO: 0x00500690 | RVA: 0x00501290 | VA: 0x00901290 | address: VERIFIED
// 1.1.0 FO: 0x00501900 | RVA: 0x00502500 | VA: 0x00902500 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
// Debug print: outputs prolog message
void wrap_OSReport_501290()
{
  OSReport("prolog...\n");
}

//======================================================================
// THIS_PTR_ADDR_502510
// FO: 0x005006A0 | RVA: 0x005012A0 | VA: 0x009012A0 | address: VERIFIED
// 1.1.0 FO: 0x00501910 | RVA: 0x00502510 | VA: 0x00902510 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void *THIS_PTR_ADDR_502510(void *this)
{
  return this;
}

//======================================================================
// cFileList::disp
// FO: 0x005006C0 | RVA: 0x005012C0 | VA: 0x009012C0 | address: VERIFIED
// 1.1.0 FO: 0x00501930 | RVA: 0x00502530 | VA: 0x00902530 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
int cFileList::disp(cFileList *this, int x, int y, int a4)
{
  JOY_BTN rep2;
  int16_t selection;
  char *v8;
  int16_t selection2;
  int v10;
  void *unkPtr;

  rep2 = Joy[0].rep2_24;
  if ( (Joy[0].rep2_24 & 0xC000C) != 0 )
  {
    if ( (Joy[0].rep2_24 & 4) != 0 )
    {
      ++this->selection_14;
      rep2 = Joy[0].rep2_24;
    }
    if ( (rep2 & 8) != 0 )
    {
      --this->selection_14;
      rep2 = Joy[0].rep2_24;
    }
    if ( (rep2 & 0x40000) != 0 )
    {
      this->selection_14 += a4 / 2;
      rep2 = Joy[0].rep2_24;
    }
    if ( (rep2 & 0x80000) != 0 )
      this->selection_14 += a4 / (int)0xFFFFFFFE;
    selection = this->selection_14;
    if ( selection >= 0 )
    {
      v8 = (char *)this->unkPtr_10 + 0xFFFFFFFF;
      if ( selection <= (int)v8 )
        LOWORD(v8) = selection;
    }
    else
    {
      LOWORD(v8) = 0;
    }
    this->selection_14 = (int16_t)v8;
  }
  selection2 = this->selection_14;
  if ( this->field_16 < selection2 - a4 + 1 )
    this->field_16 = selection2 - a4 + 1;
  if ( this->field_16 > selection2 )
    this->field_16 = selection2;
  v10 = this->field_16;
  unkPtr = this->unkPtr_10;
  if ( v10 + a4 <= (int)unkPtr )
    unkPtr = (void *)(v10 + a4);
  for ( ; v10 < (int)unkPtr; y += 0x10 )
    eprintf(x, y, v10++ != this->selection_14 ? 0 : 6, 0, "%s");
  return *((uint32_t *)this->unkPtr_C + this->selection_14);
}

//======================================================================
// cFileList::update
// FO: 0x00500810 | RVA: 0x00501410 | VA: 0x00901410 | address: VERIFIED
// 1.1.0 FO: 0x00501A80 | RVA: 0x00502680 | VA: 0x00902680 | code: same
// called by: cFileList::init
// call: __thiscall
//======================================================================
bool cFileList::update(cFileList *this)
{
  char *unkPtr;
  char *v3;
  char v4;
  char *i;
  char *strstrRet;
  char *v7;
  char v8;
  char *strchrRet;
  const char ***v11;
  const char **v12;
  char *v13;
  char Str[128];
  char SubStr[128];

  memset(SubStr, 0, sizeof(SubStr));
  unkPtr = this->unkPtr_4;
  v3 = (char *)(Str - unkPtr);
  do
  {
    v4 = *unkPtr;
    unkPtr[(uint32_t)v3] = *unkPtr;
    ++unkPtr;
  }
  while ( v4 );
  for ( i = strchr(Str, 0x5C); i; i = strchr(i, 0x5C) )
    *i = 0x2F;
  strstrRet = strstr(Str, this->fileName_0);
  if ( strstrRet )
    strstrRet += strlen(this->fileName_0);
  v7 = (char *)(SubStr - strstrRet);
  do
  {
    v8 = *strstrRet;
    strstrRet[(uint32_t)v7] = *strstrRet;
    ++strstrRet;
  }
  while ( v8 );
  strchrRet = strchr(SubStr, 0x3F);
  if ( !strchrRet )
    return 0;
  *strchrRet = 0;
  v11 = (const char ***)off_829430;
  if ( !off_829430[0] )
    return 0;
  while ( 1 )
  {
    v12 = *v11;
    if ( strstr(**v11, SubStr) )
      break;
    if ( !*++v11 )
      return 0;
  }
  if ( !*v11 )
    return 0;
  this->unkPtr_C = v12;
  this->unkPtr_10 = 0;
  if ( *v12 )
  {
    v13 = 0;
    do
    {
      ++v13;
      ++v12;
      this->unkPtr_10 = v13;
    }
    while ( *v12 );
  }
  return 1;
}

//======================================================================
// cFileList::dir
// FO: 0x005009D0 | RVA: 0x005015D0 | VA: 0x009015D0 | address: VERIFIED
// 1.1.0 FO: 0x00501C40 | RVA: 0x00502840 | VA: 0x00902840 | code: same
// called by: cFileList::init
// call: __thiscall
//======================================================================
char cFileList::dir(cFileList *this, const char *a2, const char *a3)
{
  char *debugAllocRet;
  char *v5;
  char *v6;
  char v7;
  char *debugAllocRet2;
  char *v9;
  char *v10;
  char *i;
  char *debugAllocRet3;
  const char *v13;
  char *v14;
  char *debugAllocRet4;
  const char *v16;
  char *v17;
  char v18;
  char v20[16];

  if ( this->unkPtr_4 )
    Debug_free(this->unkPtr_4);
  if ( this->fileName_0 )
    Debug_free(this->fileName_0);
  if ( a2 )
  {
    debugAllocRet3 = (char *)Debug_alloc(strlen(a2), 1);
    this->unkPtr_4 = debugAllocRet3;
    v13 = a2;
    v14 = debugAllocRet3;
    do
    {
      LOBYTE(i) = *v13;
      *v14++ = *v13++;
    }
    while ( (uint8_t)i );
    if ( a3 )
    {
      debugAllocRet4 = (char *)Debug_alloc(strlen(a3), 1);
      this->fileName_0 = debugAllocRet4;
      v16 = a3;
      v17 = debugAllocRet4;
      do
      {
        v18 = *v16;
        *v17++ = *v16++;
      }
      while ( v18 );
      for ( i = strchr(this->fileName_0, 0x5C); i; i = strchr(i, 0x5C) )
        *i = 0x2F;
    }
    else
    {
      this->fileName_0 = 0;
    }
  }
  else
  {
    strcpy(v20, "\\bio4\\data\\*.*");
    debugAllocRet = (char *)Debug_alloc(strlen(v20), 1);
    this->unkPtr_4 = debugAllocRet;
    v5 = v20;
    v6 = debugAllocRet;
    do
    {
      v7 = *v5;
      *v6++ = *v5++;
    }
    while ( v7 );
    strcpy(v20, "/bio4/data/");
    debugAllocRet2 = (char *)Debug_alloc(strlen(v20), 1);
    this->fileName_0 = debugAllocRet2;
    v9 = v20;
    v10 = debugAllocRet2;
    do
    {
      LOBYTE(i) = *v9;
      *v10++ = *v9++;
    }
    while ( (uint8_t)i );
  }
  return (char)i;
}

//======================================================================
// sub_5017F0
// FO: 0x00500BF0 | RVA: 0x005017F0 | VA: 0x009017F0 | address: VERIFIED
// 1.1.0 FO: 0x00501E60 | RVA: 0x00502A60 | VA: 0x00902A60 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
// Get element from array using index
int __thiscall sub_5017F0(_DWORD *this, int a2)
{
  return *(_DWORD *)(this[3] + 4 * a2);
}

//======================================================================
// get_dword_this_10_502A80
// FO: 0x00500C10 | RVA: 0x00501810 | VA: 0x00901810 | address: VERIFIED
// 1.1.0 FO: 0x00501E80 | RVA: 0x00502A80 | VA: 0x00902A80 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
int get_dword_this_10_502A80(uint32_t *this)
{
  return *(this + 4);
}

//======================================================================
// field_get_0xB_501820
// FO: 0x00500C20 | RVA: 0x00501820 | VA: 0x00901820 | address: VERIFIED
// 1.1.0 FO: 0x00501E90 | RVA: 0x00502A90 | VA: 0x00902A90 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
int field_get_0xB_501820(int16_t *this)
{
  return *(this + 0xB);
}

//======================================================================
// cFileList::init
// FO: 0x00500C30 | RVA: 0x00501830 | VA: 0x00901830 | address: VERIFIED
// 1.1.0 FO: 0x00501EA0 | RVA: 0x00502AA0 | VA: 0x00902AA0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
bool cFileList::init(cFileList *this, char *a2, char *a3)
{
  this->field_8 = 0;
  this->unkPtr_C = 0;
  this->unkPtr_4 = 0;
  this->fileName_0 = 0;
  this->selection_14 = 0;
  cFileList::dir(this, a2, a3);
  return cFileList::update(this);
}

