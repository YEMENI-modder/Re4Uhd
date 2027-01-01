// Hap/InputConfig.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 38 | FO 0x0029A930 .. 0x002A48F0

#include "bio4.h"

// ---- Globals used only by this file ----
void *Block130; // idb | EXE VA 0x00C63460 (1.1.0: 0x00C66CE0) LIKELY

//======================================================================
// std::ofstream::ofstream
// FO: 0x0029A930 | RVA: 0x0029B530 | VA: 0x0069B530 | address: VERIFIED
// 1.1.0 FO: 0x0029ABB0 | RVA: 0x0029B7B0 | VA: 0x0069B7B0 | code: same
// called by: ConfigInputINIWrite
//======================================================================
_DWORD *__thiscall std::ofstream::ofstream(_DWORD *this, int a2)
{
  int v3; // edx

  if ( a2 )
  {
    *this = &std::fstream::`vbtable'{for `std::ostream'};
    *(this + 0x18) = &std::ios::`vftable';
  }
  *(_DWORD *)((char *)this + *(_DWORD *)(*this + 4)) = &std::ostream::`vftable';
  std::ios::init((struct std::ios_base *)((char *)this + *(_DWORD *)(*this + 4)), (int)(this + 1), 0);
  *(_DWORD *)((char *)this + *(_DWORD *)(*this + 4)) = &std::ofstream::`vftable';
  std::streambuf::streambuf(this + 1);
  *(this + 5) = this + 3;
  *((_BYTE *)this + 0x54) = 0;
  *((_BYTE *)this + 0x4D) = 0;
  *(this + 1) = &std::filebuf::`vftable';
  *(this + 9) = this + 7;
  *(this + 0xA) = this + 8;
  *(this + 6) = this + 4;
  *(this + 0xD) = this + 0xB;
  *(this + 0xE) = this + 0xC;
  *(this + 4) = 0;
  *(_DWORD *)*(this + 0xA) = 0;
  *(_DWORD *)*(this + 0xE) = 0;
  *(_DWORD *)*(this + 5) = 0;
  *(_DWORD *)*(this + 9) = 0;
  *(_DWORD *)*(this + 0xD) = 0;
  *(this + 0x16) = 0;
  v3 = `std::filebuf::_Init'::`2'::_Stinit;
  *(this + 0x12) = 0;
  *(this + 0x14) = v3;
  return this;
}
// 70F240: using guessed type void *std::ios::`vftable';
// 70F39C: using guessed type void *std::filebuf::`vftable';
// 71EEA4: using guessed type void *std::ostream::`vftable';
// 720418: using guessed type void *std::ofstream::`vftable';
// 85014C: using guessed type int `std::filebuf::_Init'::`2'::_Stinit;

//======================================================================
// std::ofstream::~ofstream
// FO: 0x0029AA20 | RVA: 0x0029B620 | VA: 0x0069B620 | address: VERIFIED
// 1.1.0 FO: 0x0029ACA0 | RVA: 0x0029B8A0 | VA: 0x0069B8A0 | code: same
// called by: ConfigInputINIWrite, call_std_ios_base__Ios_base_dtor_29C340, std::ofstream::`vector deleting destructor'
//======================================================================
int __thiscall std::ofstream::~ofstream<char,std::char_traits<char>>(_DWORD *this)
{
  bool v2; // zf
  _DWORD *v3; // ecx
  int v4; // eax
  int result; // eax

  *(_DWORD *)((char *)this + *(_DWORD *)(*(this + 0xFFFFFFE8) + 4) - 0x60) = &std::ofstream::`vftable';
  v2 = *(this + 0xFFFFFFFE) == 0;
  *(this + 0xFFFFFFE9) = &std::filebuf::`vftable';
  if ( !v2 )
  {
    v3 = (_DWORD *)*(this + 0xFFFFFFED);
    if ( (_DWORD *)*v3 == this + 0xFFFFFFFB )
    {
      v4 = *(this + 0xFFFFFFF9);
      *v3 = *(this + 0xFFFFFFF8);
      *(_DWORD *)*(this + 0xFFFFFFF1) = v4;
      *(_DWORD *)*(this + 0xFFFFFFF5) = 0;
    }
  }
  if ( *((_BYTE *)this + 0xFFFFFFF4) )
    std::filebuf::close((int)(this + 0xFFFFFFE9));
  std::streambuf::~streambuf<char,std::char_traits<char>>((LPCRITICAL_SECTION *)this + 0xFFFFFFE9);
  result = *(this + 0xFFFFFFE8);
  *(_DWORD *)((char *)this + *(_DWORD *)(result + 4) - 0x60) = &std::ostream::`vftable';
  return result;
}
// 70F39C: using guessed type void *std::filebuf::`vftable';
// 71EEA4: using guessed type void *std::ostream::`vftable';
// 720418: using guessed type void *std::ofstream::`vftable';

//======================================================================
// CloseFileBuffer
// FO: 0x0029AAA0 | RVA: 0x0029B6A0 | VA: 0x0069B6A0 | address: VERIFIED
// 1.1.0 FO: 0x0029AD20 | RVA: 0x0029B920 | VA: 0x0069B920 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: ConfigInputINIWrite
//======================================================================
int __thiscall CloseFileBuffer(char *this)
{
  int result; // eax
  int v3; // eax
  int v4; // ecx
  char *v5; // eax
  char v6; // cl
  int v7; // ecx
  void **v8; // eax
  void **v9; // [esp+4h] [ebp-10h] BYREF
  const char *v10; // [esp+8h] [ebp-Ch]
  int v11; // [esp+Ch] [ebp-8h]
  void **v12; // [esp+10h] [ebp-4h]

  result = std::filebuf::close((int)(this + 4));
  if ( !result )
  {
    v3 = *(_DWORD *)(*(_DWORD *)this + 4);
    v4 = *(_DWORD *)&this[v3 + 0xC];
    v5 = &this[v3];
    v6 = v4 | 2;
    if ( !*((_DWORD *)v5 + 0xE) )
      v6 |= 4u;
    v7 = v6 & 0x17;
    *((_DWORD *)v5 + 3) = v7;
    result = v7 & *((_DWORD *)v5 + 4);
    if ( result )
    {
      if ( (result & 4) != 0 )
      {
        v8 = std::iostream_category();
        v10 = "ios_base::badbit set";
      }
      else if ( (result & 2) != 0 )
      {
        v8 = std::iostream_category();
        v10 = "ios_base::failbit set";
      }
      else
      {
        v8 = std::iostream_category();
        v10 = "ios_base::eofbit set";
      }
      v11 = 1;
      v12 = v8;
      v9 = &std::ios_base::failure::`vftable';
      stdext::exception::_Raise(&v9);
    }
  }
  return result;
}
// 70F2A4: using guessed type void *std::ios_base::failure::`vftable';

//======================================================================
// InitTreeAndClone
// FO: 0x0029AB50 | RVA: 0x0029B750 | VA: 0x0069B750 | address: VERIFIED
// 1.1.0 FO: 0x0029ADD0 | RVA: 0x0029B9D0 | VA: 0x0069B9D0 | code: same
// called by: KeyboardRemapHandler, ProcessStringKeyData, Process_Function_2A16B0, call_InitTreeAndClone_29C5C0, uses_InitTreeAndClone_BalancedTree_EraseRange_29C6A0
//======================================================================
_DWORD *__thiscall InitTreeAndClone(_DWORD *this, int a2)
{
  _DWORD *pRootNode; // eax
  _DWORD pExceptionObject[2]; // [esp+4h] [ebp-8h] BYREF

  this[2] = 0;
  pRootNode = malloc(0x28u);
  if ( !pRootNode )
  {
    pExceptionObject[1] = "bad allocation";
    pExceptionObject[0] = &stdext::bad_alloc::`vftable';
    _CxxThrowException(pExceptionObject, (_ThrowInfo *)&_TI2_AVbad_alloc_stdext__);
  }
  this[1] = pRootNode;
  *pRootNode = pRootNode;
  *(_DWORD *)(this[1] + 4) = this[1];
  *(_DWORD *)(this[1] + 8) = this[1];
  *(_BYTE *)(this[1] + 0x20) = 1;
  *(_BYTE *)(this[1] + 0x21) = 1;
  CloneTreeStructure(this, a2);
  return this;
}
// 70F1D0: using guessed type void *stdext::bad_alloc::`vftable';

//======================================================================
// copy1Fields_29B7E0
// FO: 0x0029ABE0 | RVA: 0x0029B7E0 | VA: 0x0069B7E0 | address: VERIFIED
// 1.1.0 FO: 0x0029AE60 | RVA: 0x0029BA60 | VA: 0x0069BA60 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int __thiscall copy1Fields_29B7E0(int this, int a2)
{
  int v2; // edi

  v2 = a2;
  if ( this != a2 )
  {
    BalancedTree_EraseRange((_DWORD *)this, &a2, **(_DWORD ***)(this + 4), *(_DWORD **)(this + 4));
    CloneTreeStructure((_DWORD *)this, v2);
  }
  return this;
}

//======================================================================
// call_BalancedTree_EraseRange_29B820
// FO: 0x0029AC20 | RVA: 0x0029B820 | VA: 0x0069B820 | address: VERIFIED
// 1.1.0 FO: 0x0029AEA0 | RVA: 0x0029BAA0 | VA: 0x0069BAA0 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
//======================================================================
// Cleanup memory block and free allocated resources
void __cdecl call_BalancedTree_EraseRange_29B820(void **Block)
{
  void **v1; // esi

  v1 = Block;
  BalancedTree_EraseRange(Block, (int *)&Block, *(_DWORD **)Block[1], Block[1]);
  free(v1[1]);
  free(v1);
}

//======================================================================
// CreateWideStringObject
// FO: 0x0029AC60 | RVA: 0x0029B860 | VA: 0x0069B860 | address: VERIFIED
// 1.1.0 FO: 0x0029AEE0 | RVA: 0x0029BAE0 | VA: 0x0069BAE0 | code: same
// called by: ConfigInputINIRead, ConfigUsrInputINIRead
//======================================================================
_DWORD *__cdecl CreateWideStringObject(wchar_t *Src)
{
  _DWORD *pWStringObj; // esi

  pWStringObj = malloc(0x1Cu);
  if ( !pWStringObj )
    return 0;
  pWStringObj[5] = 0xF;
  pWStringObj[4] = 0;
  *(_BYTE *)pWStringObj = 0;
  std::wstring::assign(pWStringObj, Src, strlen((const char *)Src));
  return pWStringObj;
}

//======================================================================
// CreateWStringObject
// FO: 0x0029ACC0 | RVA: 0x0029B8C0 | VA: 0x0069B8C0 | address: VERIFIED
// 1.1.0 FO: 0x0029AF40 | RVA: 0x0029BB40 | VA: 0x0069BB40 | code: same
// called by: ProcessStringKeyData
//======================================================================
_DWORD *__cdecl CreateWStringObject(wchar_t *sourceString)
{
  _DWORD *stringObject; // esi

  stringObject = malloc(0x1Cu);
  if ( !stringObject )
    return 0;
  stringObject[5] = 0xF;
  stringObject[4] = 0;
  *(_BYTE *)stringObject = 0;
  std::wstring::assign(stringObject, sourceString, strlen((const char *)sourceString));
  return stringObject;
}

//======================================================================
// std_wstring_destory
// FO: 0x0029AD20 | RVA: 0x0029B920 | VA: 0x0069B920 | address: VERIFIED
// 1.1.0 FO: 0x0029AFA0 | RVA: 0x0029BBA0 | VA: 0x0069BBA0 | code: same
// called by: nobody found
//======================================================================
void __cdecl std_wstring_destory(int a1, int a2)
{
  std::vector<std::wstring>::_Destroy(a1, a2);
}

//======================================================================
// InsertOrFindQWordInTree
// FO: 0x0029AD50 | RVA: 0x0029B950 | VA: 0x0069B950 | address: VERIFIED
// 1.1.0 FO: 0x0029AFD0 | RVA: 0x0029BBD0 | VA: 0x0069BBD0 | code: same
// called by: ProcessTreeRange
//======================================================================
_DWORD *__thiscall InsertOrFindQWordInTree(_DWORD *this, _DWORD *a2, _DWORD *a3, _DWORD *a4)
{
  _DWORD *v5; // edi
  _DWORD *v6; // eax
  _DWORD *v8; // eax
  _DWORD *v9; // edi
  _DWORD *v10; // eax
  int v11; // ebx
  _DWORD *v12; // eax
  int v13; // ecx
  char v14[8]; // [esp+8h] [ebp-8h] BYREF

  if ( !*(this + 2) )
  {
    v5 = (_DWORD *)*(this + 1);
    v6 = Tree_Node_Manager_293140(this, a4);
    Memory_Manager_290C40(this, a2, 1, v5, v6);
    return a2;
  }
  v8 = (_DWORD *)*(this + 1);
  v9 = a4;
  if ( a3 == (_DWORD *)*v8 )
  {
    if ( *(_QWORD *)a4 < *((_QWORD *)a3 + 2) )
    {
      v10 = Tree_Node_Manager_293140(this, a4);
      Memory_Manager_290C40(this, a2, 1, a3, v10);
      return a2;
    }
    goto LABEL_23;
  }
  if ( a3 == v8 )
  {
    v11 = v8[2];
    if ( CompareQWords((_QWORD *)(v11 + 0x10), a4) )
    {
      InsertTreeNodeWithData(this, a2, 0, (_DWORD *)v11, v9);
      return a2;
    }
    goto LABEL_23;
  }
  if ( CompareQWords(a4, (_QWORD *)a3 + 2) )
  {
    a4 = a3;
    FindTreePrevNode((int *)&a4);
    if ( CompareQWords((_QWORD *)a4 + 2, v9) )
    {
      if ( *(_BYTE *)(a4[2] + 0x21) )
        InsertTreeNodeWithData(this, a2, 0, a4, v9);
      else
        InsertTreeNodeWithData(this, a2, 1, a3, v9);
      return a2;
    }
  }
  if ( !CompareQWords((_QWORD *)a3 + 2, v9) )
    goto LABEL_23;
  a4 = a3;
  FindTreeNextIterator(&a4);
  v12 = a4;
  if ( a4 != (_DWORD *)*(this + 1) )
  {
    if ( CompareQWords(v9, (_QWORD *)a4 + 2) )
    {
      v12 = a4;
      goto LABEL_19;
    }
LABEL_23:
    v13 = *(_DWORD *)InsertOrFindInSortedTree(this, (int)v14, v9, 0);
    *a2 = v13;
    return a2;
  }
LABEL_19:
  if ( *(_BYTE *)(a3[2] + 0x21) )
    InsertTreeNodeWithData(this, a2, 0, a3, v9);
  else
    InsertTreeNodeWithData(this, a2, 1, v12, v9);
  return a2;
}

//======================================================================
// ReleaseBlock130
// FO: 0x0029AF60 | RVA: 0x0029BB60 | VA: 0x0069BB60 | address: VERIFIED
// 1.1.0 FO: 0x0029B1E0 | RVA: 0x0029BDE0 | VA: 0x0069BDE0 | code: same
// called by: FreeBlock130, call_ReleaseBlock130_29C7E0
//======================================================================
void __thiscall ReleaseBlock130(int this)
{
  _DWORD *v2; // eax
  _DWORD *v3; // edi
  int v4; // ebx
  int v5; // ebx
  _BYTE *v6; // eax
  bool v7; // zf
  int v8; // ebx
  int v9; // ecx
  int **v10; // eax
  int *k; // eax
  int j; // eax
  _DWORD *v13; // eax
  _DWORD *v14; // edi
  int v15; // ebx
  int v16; // ebx
  _BYTE *v17; // eax
  int v18; // ebx
  int v19; // ecx
  int **v20; // eax
  int *n; // eax
  int m; // eax
  _DWORD *v23; // eax
  _DWORD *v24; // edi
  int v25; // ebx
  int v26; // ebx
  _BYTE *v27; // eax
  int v28; // ebx
  int v29; // ecx
  int **v30; // eax
  int *jj; // eax
  int ii; // eax
  void **v33; // edi
  int kk; // ebx
  _DWORD *v35; // eax
  int v36; // [esp+Ch] [ebp-10h] BYREF
  int v37; // [esp+10h] [ebp-Ch] BYREF
  void *Block; // [esp+14h] [ebp-8h]
  _DWORD *i; // [esp+18h] [ebp-4h]

  ClearVectorList((_DWORD *)this);
  ClearVectorList((_DWORD *)(this + 0x10));
  v2 = *(_DWORD **)(this + 0x24);
  v3 = (_DWORD *)*v2;
  if ( (_DWORD *)*v2 != v2 )
  {
    do
    {
      v4 = v3[3];
      if ( *(_DWORD *)(v4 + 0x14) >= 0x10u )
        free(*(void **)v4);
      *(_DWORD *)(v4 + 0x14) = 0xF;
      *(_DWORD *)(v4 + 0x10) = 0;
      *(_BYTE *)v4 = 0;
      free((void *)v4);
      v5 = v3[4];
      v6 = *(_BYTE **)(*(_DWORD *)(v5 + 4) + 4);
      v7 = v6[0x21] == 0;
      Block = v6;
      for ( i = v6; v7; Block = i )
      {
        Recursive_Free_Linked_List((void **)i[2]);
        i = (_DWORD *)*i;
        free(Block);
        v7 = *((_BYTE *)i + 0x21) == 0;
      }
      *(_DWORD *)(*(_DWORD *)(v5 + 4) + 4) = *(_DWORD *)(v5 + 4);
      **(_DWORD **)(v5 + 4) = *(_DWORD *)(v5 + 4);
      *(_DWORD *)(*(_DWORD *)(v5 + 4) + 8) = *(_DWORD *)(v5 + 4);
      *(_DWORD *)(v5 + 8) = 0;
      v8 = v3[4];
      BalancedTree_EraseRange((_DWORD *)v8, &v37, **(_DWORD ***)(v8 + 4), *(_DWORD **)(v8 + 4));
      free(*(void **)(v8 + 4));
      free((void *)v8);
      v9 = (int)v3;
      if ( !*((_BYTE *)v3 + 0x15) )
      {
        v10 = (int **)v3[2];
        if ( *((_BYTE *)v10 + 0x15) )
        {
          for ( j = v3[1]; !*(_BYTE *)(j + 0x15); j = *(_DWORD *)(j + 4) )
          {
            if ( v3 != *(_DWORD **)(j + 8) )
              break;
            v3 = (_DWORD *)j;
          }
          v3 = (_DWORD *)j;
        }
        else
        {
          v3 = (_DWORD *)v3[2];
          for ( k = *v10; !*((_BYTE *)k + 0x15); k = (int *)*k )
            v3 = k;
        }
      }
      STLMapIterator_Erase((_DWORD *)(this + 0x20), &v36, v9);
    }
    while ( v3 != *(_DWORD **)(this + 0x24) );
  }
  ClearVectorList((_DWORD *)(this + 0x30));
  ClearVectorList((_DWORD *)(this + 0x40));
  ClearVectorList((_DWORD *)(this + 0x50));
  ClearVectorList((_DWORD *)(this + 0x60));
  ClearVectorList((_DWORD *)(this + 0x70));
  ClearVectorList((_DWORD *)(this + 0x80));
  ClearVectorList((_DWORD *)(this + 0x90));
  v13 = *(_DWORD **)(this + 0xA4);
  v14 = (_DWORD *)*v13;
  if ( (_DWORD *)*v13 != v13 )
  {
    do
    {
      v15 = v14[3];
      if ( *(_DWORD *)(v15 + 0x14) >= 0x10u )
        free(*(void **)v15);
      *(_DWORD *)(v15 + 0x14) = 0xF;
      *(_DWORD *)(v15 + 0x10) = 0;
      *(_BYTE *)v15 = 0;
      free((void *)v15);
      v16 = v14[4];
      v17 = *(_BYTE **)(*(_DWORD *)(v16 + 4) + 4);
      v7 = v17[0x21] == 0;
      Block = v17;
      for ( i = v17; v7; Block = i )
      {
        Recursive_Free_Linked_List((void **)i[2]);
        i = (_DWORD *)*i;
        free(Block);
        v7 = *((_BYTE *)i + 0x21) == 0;
      }
      *(_DWORD *)(*(_DWORD *)(v16 + 4) + 4) = *(_DWORD *)(v16 + 4);
      **(_DWORD **)(v16 + 4) = *(_DWORD *)(v16 + 4);
      *(_DWORD *)(*(_DWORD *)(v16 + 4) + 8) = *(_DWORD *)(v16 + 4);
      *(_DWORD *)(v16 + 8) = 0;
      v18 = v14[4];
      BalancedTree_EraseRange((_DWORD *)v18, &v36, **(_DWORD ***)(v18 + 4), *(_DWORD **)(v18 + 4));
      free(*(void **)(v18 + 4));
      free((void *)v18);
      v19 = (int)v14;
      if ( !*((_BYTE *)v14 + 0x15) )
      {
        v20 = (int **)v14[2];
        if ( *((_BYTE *)v20 + 0x15) )
        {
          for ( m = v14[1]; !*(_BYTE *)(m + 0x15); m = *(_DWORD *)(m + 4) )
          {
            if ( v14 != *(_DWORD **)(m + 8) )
              break;
            v14 = (_DWORD *)m;
          }
          v14 = (_DWORD *)m;
        }
        else
        {
          v14 = (_DWORD *)v14[2];
          for ( n = *v20; !*((_BYTE *)n + 0x15); n = (int *)*n )
            v14 = n;
        }
      }
      STLMapIterator_Erase((_DWORD *)(this + 0xA0), &v37, v19);
    }
    while ( v14 != *(_DWORD **)(this + 0xA4) );
  }
  v23 = *(_DWORD **)(this + 0xB4);
  v24 = (_DWORD *)*v23;
  if ( (_DWORD *)*v23 != v23 )
  {
    do
    {
      v25 = v24[3];
      if ( *(_DWORD *)(v25 + 0x14) >= 0x10u )
        free(*(void **)v25);
      *(_DWORD *)(v25 + 0x14) = 0xF;
      *(_DWORD *)(v25 + 0x10) = 0;
      *(_BYTE *)v25 = 0;
      free((void *)v25);
      v26 = v24[4];
      v27 = *(_BYTE **)(*(_DWORD *)(v26 + 4) + 4);
      v7 = v27[0x21] == 0;
      Block = v27;
      for ( i = v27; v7; Block = i )
      {
        Recursive_Free_Linked_List((void **)i[2]);
        i = (_DWORD *)*i;
        free(Block);
        v7 = *((_BYTE *)i + 0x21) == 0;
      }
      *(_DWORD *)(*(_DWORD *)(v26 + 4) + 4) = *(_DWORD *)(v26 + 4);
      **(_DWORD **)(v26 + 4) = *(_DWORD *)(v26 + 4);
      *(_DWORD *)(*(_DWORD *)(v26 + 4) + 8) = *(_DWORD *)(v26 + 4);
      *(_DWORD *)(v26 + 8) = 0;
      v28 = v24[4];
      BalancedTree_EraseRange((_DWORD *)v28, &v36, **(_DWORD ***)(v28 + 4), *(_DWORD **)(v28 + 4));
      free(*(void **)(v28 + 4));
      free((void *)v28);
      v29 = (int)v24;
      if ( !*((_BYTE *)v24 + 0x15) )
      {
        v30 = (int **)v24[2];
        if ( *((_BYTE *)v30 + 0x15) )
        {
          for ( ii = v24[1]; !*(_BYTE *)(ii + 0x15); ii = *(_DWORD *)(ii + 4) )
          {
            if ( v24 != *(_DWORD **)(ii + 8) )
              break;
            v24 = (_DWORD *)ii;
          }
          v24 = (_DWORD *)ii;
        }
        else
        {
          v24 = (_DWORD *)v24[2];
          for ( jj = *v30; !*((_BYTE *)jj + 0x15); jj = (int *)*jj )
            v24 = jj;
        }
      }
      STLMapIterator_Erase((_DWORD *)(this + 0xB0), &v37, v29);
    }
    while ( v24 != *(_DWORD **)(this + 0xB4) );
  }
  ClearLinkedList((_DWORD *)(this + 0xC0));
  ClearLinkedList((_DWORD *)(this + 0xD0));
  ClearLinkedList((_DWORD *)(this + 0xE0));
  ClearLinkedList((_DWORD *)(this + 0xF0));
  EraseRangeFromTree((_DWORD *)(this + 0x120), &v36, **(_DWORD ***)(this + 0x124), *(_DWORD **)(this + 0x124));
  free(*(void **)(this + 0x124));
  EraseRangeFromTree((_DWORD *)(this + 0x110), &v36, **(_DWORD ***)(this + 0x114), *(_DWORD **)(this + 0x114));
  free(*(void **)(this + 0x114));
  EraseRangeFromTree((_DWORD *)(this + 0x100), &v36, **(_DWORD ***)(this + 0x104), *(_DWORD **)(this + 0x104));
  free(*(void **)(this + 0x104));
  EraseRangeFromTree((_DWORD *)(this + 0xF0), &v36, **(_DWORD ***)(this + 0xF4), *(_DWORD **)(this + 0xF4));
  free(*(void **)(this + 0xF4));
  EraseRangeFromTree((_DWORD *)(this + 0xE0), &v36, **(_DWORD ***)(this + 0xE4), *(_DWORD **)(this + 0xE4));
  free(*(void **)(this + 0xE4));
  EraseRangeFromTree((_DWORD *)(this + 0xD0), &v36, **(_DWORD ***)(this + 0xD4), *(_DWORD **)(this + 0xD4));
  free(*(void **)(this + 0xD4));
  EraseRangeFromTree((_DWORD *)(this + 0xC0), &v36, **(_DWORD ***)(this + 0xC4), *(_DWORD **)(this + 0xC4));
  free(*(void **)(this + 0xC4));
  EraseTreeNodeRange((_DWORD *)(this + 0xB0), &v36, **(_DWORD ***)(this + 0xB4), *(_DWORD **)(this + 0xB4));
  free(*(void **)(this + 0xB4));
  EraseTreeNodeRange((_DWORD *)(this + 0xA0), &v36, **(_DWORD ***)(this + 0xA4), *(_DWORD **)(this + 0xA4));
  free(*(void **)(this + 0xA4));
  BalancedTree_EraseRange((_DWORD *)(this + 0x90), &v36, **(_DWORD ***)(this + 0x94), *(_DWORD **)(this + 0x94));
  free(*(void **)(this + 0x94));
  BalancedTree_EraseRange((_DWORD *)(this + 0x80), &v36, **(_DWORD ***)(this + 0x84), *(_DWORD **)(this + 0x84));
  free(*(void **)(this + 0x84));
  v33 = (void **)(this + 0x74);
  BalancedTree_EraseRange((_DWORD *)(this + 0x70), &v36, **(_DWORD ***)(this + 0x74), *(_DWORD **)(this + 0x74));
  free(*(void **)(this + 0x74));
  for ( kk = 3; kk >= 0; --kk )
  {
    v35 = v33[0xFFFFFFFC];
    v33 += 0xFFFFFFFC;
    BalancedTree_EraseRange(v33 + 0xFFFFFFFF, &v36, (_DWORD *)*v35, v35);
    free(*v33);
  }
  EraseTreeNodeRange((_DWORD *)(this + 0x20), &v36, **(_DWORD ***)(this + 0x24), *(_DWORD **)(this + 0x24));
  free(*(void **)(this + 0x24));
  BalancedTree_EraseRange((_DWORD *)(this + 0x10), &v36, **(_DWORD ***)(this + 0x14), *(_DWORD **)(this + 0x14));
  free(*(void **)(this + 0x14));
  BalancedTree_EraseRange((_DWORD *)this, &v36, **(_DWORD ***)(this + 4), *(_DWORD **)(this + 4));
  free(*(void **)(this + 4));
}

//======================================================================
// call_std_ios_base__Ios_base_dtor_29C340
// FO: 0x0029B740 | RVA: 0x0029C340 | VA: 0x0069C340 | address: VERIFIED
// 1.1.0 FO: 0x0029B9C0 | RVA: 0x0029C5C0 | VA: 0x0069C5C0 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void __thiscall call_std_ios_base__Ios_base_dtor_29C340(int **this)
{
  int **v1; // esi

  v1 = this + 0x18;
  std::ofstream::~ofstream<char,std::char_traits<char>>(this + 0x18);
  *v1 = (int *)&std::ios_base::`vftable';
  std::ios_base::_Ios_base_dtor(v1);
}
// 70F228: using guessed type void *std::ios_base::`vftable';

//======================================================================
// Erase_Tree_Node_By_String_Key
// FO: 0x0029B770 | RVA: 0x0029C370 | VA: 0x0069C370 | address: VERIFIED
// 1.1.0 FO: 0x0029B9F0 | RVA: 0x0029C5F0 | VA: 0x0069C5F0 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: keyboard_remap_menu
//======================================================================
char __thiscall Erase_Tree_Node_By_String_Key(_DWORD *this, int a2)
{
  int v2; // edx
  int i; // eax
  int v4; // esi
  unsigned __int8 *v5; // eax
  unsigned int v6; // ebx
  unsigned int v7; // edi
  unsigned int v8; // edx
  unsigned __int8 *v9; // ecx
  int v10; // edi
  _DWORD *v11; // ebx
  bool v12; // zf
  int v13; // edi
  int v14; // edi
  int v15; // ecx
  int v16; // eax
  int k; // eax
  int j; // eax
  int v19; // eax
  int v21; // [esp+0h] [ebp-10h] BYREF
  int v22; // [esp+4h] [ebp-Ch] BYREF
  _DWORD *v23; // [esp+8h] [ebp-8h]
  void *Block; // [esp+Ch] [ebp-4h]

  v2 = a2;
  v23 = this;
  if ( a2 )
  {
    i = this[0x2D];
    v4 = *(_DWORD *)i;
    if ( *(_DWORD *)i != i )
    {
      while ( 1 )
      {
        v5 = *(unsigned __int8 **)(v4 + 0xC);
        v6 = *((_DWORD *)v5 + 4);
        if ( *((_DWORD *)v5 + 5) >= 0x10u )
          v5 = *(unsigned __int8 **)v5;
        v8 = *(_DWORD *)(v2 + 0x10);
        v7 = v8;
        if ( v8 >= v6 )
          v8 = v6;
        v9 = (unsigned __int8 *)a2;
        if ( *(_DWORD *)(a2 + 0x14) >= 0x10u )
          v9 = *(unsigned __int8 **)a2;
        i = std::char_traits<char>::compare(v9, v5, v8);
        if ( i || v7 < v6 || (LOBYTE(i) = v7 != v6, i) )
        {
          if ( !*(_BYTE *)(v4 + 0x15) )
          {
            v19 = *(_DWORD *)(v4 + 8);
            if ( *(_BYTE *)(v19 + 0x15) )
            {
              for ( i = *(_DWORD *)(v4 + 4); !*(_BYTE *)(i + 0x15); i = *(_DWORD *)(i + 4) )
              {
                if ( v4 != *(_DWORD *)(i + 8) )
                  break;
                v4 = i;
              }
              v4 = i;
            }
            else
            {
              v4 = *(_DWORD *)(v4 + 8);
              for ( i = *(_DWORD *)v19; !*(_BYTE *)(i + 0x15); i = *(_DWORD *)i )
                v4 = i;
            }
          }
        }
        else
        {
          v10 = *(_DWORD *)(v4 + 0x10);
          v11 = *(_DWORD **)(*(_DWORD *)(v10 + 4) + 4);
          v12 = *((_BYTE *)v11 + 0x21) == 0;
          for ( Block = v11; v12; Block = v11 )
          {
            Recursive_Free_Linked_List((void **)v11[2]);
            v11 = (_DWORD *)*v11;
            free(Block);
            v12 = *((_BYTE *)v11 + 0x21) == 0;
          }
          *(_DWORD *)(*(_DWORD *)(v10 + 4) + 4) = *(_DWORD *)(v10 + 4);
          **(_DWORD **)(v10 + 4) = *(_DWORD *)(v10 + 4);
          *(_DWORD *)(*(_DWORD *)(v10 + 4) + 8) = *(_DWORD *)(v10 + 4);
          *(_DWORD *)(v10 + 8) = 0;
          v13 = *(_DWORD *)(v4 + 0x10);
          BalancedTree_EraseRange((_DWORD *)v13, &v22, **(_DWORD ***)(v13 + 4), *(_DWORD **)(v13 + 4));
          free(*(void **)(v13 + 4));
          free((void *)v13);
          v14 = *(_DWORD *)(v4 + 0xC);
          if ( *(_DWORD *)(v14 + 0x14) >= 0x10u )
            free(*(void **)v14);
          *(_DWORD *)(v14 + 0x14) = 0xF;
          *(_DWORD *)(v14 + 0x10) = 0;
          *(_BYTE *)v14 = 0;
          free((void *)v14);
          v15 = v4;
          if ( !*(_BYTE *)(v4 + 0x15) )
          {
            v16 = *(_DWORD *)(v4 + 8);
            if ( *(_BYTE *)(v16 + 0x15) )
            {
              for ( j = *(_DWORD *)(v4 + 4); !*(_BYTE *)(j + 0x15); j = *(_DWORD *)(j + 4) )
              {
                if ( v4 != *(_DWORD *)(j + 8) )
                  break;
                v4 = j;
              }
              v4 = j;
            }
            else
            {
              v4 = *(_DWORD *)(v4 + 8);
              for ( k = *(_DWORD *)v16; !*(_BYTE *)(k + 0x15); k = *(_DWORD *)k )
                v4 = k;
            }
          }
          LOBYTE(i) = (unsigned __int8)STLMapIterator_Erase(v23 + 0x2C, &v21, v15);
        }
        if ( v4 == v23[0x2D] )
          break;
        v2 = a2;
      }
    }
  }
  else
  {
    LOBYTE(i) = ClearVectorList(this + 0x20);
  }
  return i;
}

//======================================================================
// call_InitTreeAndClone_29C5C0
// FO: 0x0029B9C0 | RVA: 0x0029C5C0 | VA: 0x0069C5C0 | address: VERIFIED
// 1.1.0 FO: 0x0029BC40 | RVA: 0x0029C840 | VA: 0x0069C840 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
//======================================================================
_DWORD *__thiscall call_InitTreeAndClone_29C5C0(_DWORD *this, int a2)
{
  InitTreeAndClone(this, a2);
  return this;
}

//======================================================================
// copy_assignment_op
// FO: 0x0029B9E0 | RVA: 0x0029C5E0 | VA: 0x0069C5E0 | address: VERIFIED
// 1.1.0 FO: 0x0029BC60 | RVA: 0x0029C860 | VA: 0x0069C860 | code: same
// called by: nobody found
//======================================================================
// Copy assignment operator with self-assignment check
int __thiscall copy_assignment_op(int dest_obj, int src_obj)
{
  int src_backup; // edi

  src_backup = src_obj;
  if ( dest_obj != src_obj )
  {
    BalancedTree_EraseRange((_DWORD *)dest_obj, &src_obj, **(_DWORD ***)(dest_obj + 4), *(_DWORD **)(dest_obj + 4));
    CloneTreeStructure((_DWORD *)dest_obj, src_backup);
  }
  return dest_obj;
}

//======================================================================
// std::ofstream::`vector deleting destructor'
// FO: 0x0029BA20 | RVA: 0x0029C620 | VA: 0x0069C620 | address: VERIFIED
// 1.1.0 FO: 0x0029BCA0 | RVA: 0x0029C8A0 | VA: 0x0069C8A0 | code: same
// called by: nobody found
//======================================================================
int **__thiscall std::ofstream::`vector deleting destructor'(int **this, char a2)
{
  int **v2; // edi

  v2 = this + 0xFFFFFFE8;
  std::ofstream::~ofstream<char,std::char_traits<char>>(this);
  *this = (int *)&std::ios_base::`vftable';
  std::ios_base::_Ios_base_dtor(this);
  if ( (a2 & 1) != 0 )
    operator delete(v2);
  return v2;
}
// 70F228: using guessed type void *std::ios_base::`vftable';

//======================================================================
// sub_29C670
// FO: 0x0029BA70 | RVA: 0x0029C670 | VA: 0x0069C670 | address: VERIFIED
// 1.1.0 FO: 0x0029BCF0 | RVA: 0x0029C8F0 | VA: 0x0069C8F0 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
void __stdcall sub_29C670(int a1, int a2)
{
  std::vector<std::wstring>::_Destroy(a1, a2);
}

//======================================================================
// uses_InitTreeAndClone_BalancedTree_EraseRange_29C6A0
// FO: 0x0029BAA0 | RVA: 0x0029C6A0 | VA: 0x0069C6A0 | address: VERIFIED
// 1.1.0 FO: 0x0029BD20 | RVA: 0x0029C920 | VA: 0x0069C920 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: ProcessStringKeyData
//======================================================================
_DWORD *__cdecl uses_InitTreeAndClone_BalancedTree_EraseRange_29C6A0(int a1, _DWORD **Block)
{
  _DWORD *v2; // esi
  int v4; // [esp+4h] [ebp-4h] BYREF

  v2 = malloc(0x10u);
  if ( v2 )
    InitTreeAndClone(v2, (int)&a1);
  else
    v2 = 0;
  BalancedTree_EraseRange(&a1, &v4, *Block, Block);
  free(Block);
  return v2;
}

//======================================================================
// ProcessTreeRange
// FO: 0x0029BB00 | RVA: 0x0029C700 | VA: 0x0069C700 | address: VERIFIED
// 1.1.0 FO: 0x0029BD80 | RVA: 0x0029C980 | VA: 0x0069C980 | code: same
// called by: ProcessStringKeyData, Process_Function_2A16B0
//======================================================================
void __thiscall ProcessTreeRange(_DWORD *this, int *a2, int *a3)
{
  int *v4; // ecx
  int v5; // eax
  int j; // eax
  int i; // eax
  int v8; // [esp+4h] [ebp-4h] BYREF

  v4 = a2;
  while ( v4 != a3 )
  {
    InsertOrFindQWordInTree(this, &v8, (_DWORD *)*(this + 1), v4 + 4);
    v4 = a2;
    if ( !*((_BYTE *)a2 + 0x21) )
    {
      v5 = a2[2];
      if ( *(_BYTE *)(v5 + 0x21) )
      {
        for ( i = a2[1]; !*(_BYTE *)(i + 0x21); i = *(_DWORD *)(i + 4) )
        {
          if ( v4 != *(int **)(i + 8) )
            break;
          v4 = (int *)i;
        }
        v4 = (int *)i;
      }
      else
      {
        v4 = (int *)a2[2];
        for ( j = *(_DWORD *)v5; !*(_BYTE *)(j + 0x21); j = *(_DWORD *)j )
          v4 = (int *)j;
      }
      a2 = v4;
    }
  }
}

//======================================================================
// call_String_MoveAssign_29C7A0
// FO: 0x0029BBA0 | RVA: 0x0029C7A0 | VA: 0x0069C7A0 | address: VERIFIED
// 1.1.0 FO: 0x0029BE20 | RVA: 0x0029CA20 | VA: 0x0069CA20 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void **__stdcall call_String_MoveAssign_29C7A0(void **a1, void **Src)
{
  void **result; // eax

  if ( a1 )
  {
    a1[5] = (void *)0xF;
    a1[4] = 0;
    *(_BYTE *)a1 = 0;
    return String_MoveAssign(a1, Src);
  }
  return result;
}

//======================================================================
// call_ReleaseBlock130_29C7E0
// FO: 0x0029BBE0 | RVA: 0x0029C7E0 | VA: 0x0069C7E0 | address: VERIFIED
// 1.1.0 FO: 0x0029BE60 | RVA: 0x0029CA60 | VA: 0x0069CA60 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void *__thiscall call_ReleaseBlock130_29C7E0(void *Block, char a2)
{
  ReleaseBlock130((int)Block);
  if ( (a2 & 1) != 0 )
    free(Block);
  return Block;
}

//======================================================================
// ConfigUsrInputINIRead
// FO: 0x0029BC10 | RVA: 0x0029C810 | VA: 0x0069C810 | address: VERIFIED
// 1.1.0 FO: 0x0029BE90 | RVA: 0x0029CA90 | VA: 0x0069CA90 | code: same
// called by: Process_Function_2A16B0
//======================================================================
char __thiscall ConfigUsrInputINIRead(_DWORD *this)
{
  _DWORD *v1; // ebx
  _DWORD *v2; // esi
  bool v3; // zf
  int v4; // eax
  _DWORD *v5; // ebx
  int v6; // edi
  int v7; // eax
  int v8; // esi
  void (__thiscall ***v9)(_DWORD, int); // esi
  unsigned __int8 v11; // al
  unsigned __int8 v12; // al
  _DWORD *v13; // eax
  _DWORD *v14; // esi
  char *v15; // edi
  char *v16; // eax
  void **v17; // esi
  void *v18; // ebx
  int *v19; // eax
  int *v20; // edi
  int *v21; // esi
  int **v22; // ecx
  int *ii; // eax
  int *n; // eax
  char *v25; // ecx
  int *v26; // eax
  char *v27; // eax
  int v28; // edi
  int v29; // ebx
  _DWORD *v30; // eax
  _DWORD *v31; // ecx
  char *v32; // edi
  void **v33; // esi
  _DWORD *v34; // edi
  _DWORD *v35; // esi
  int *v36; // ecx
  int *v37; // eax
  int j; // eax
  char *v39; // ecx
  int *v40; // eax
  char *v41; // eax
  int v42; // edi
  int v43; // ebx
  _DWORD *v44; // eax
  _DWORD *v45; // ecx
  int *v46; // edi
  int *v47; // esi
  int **v48; // ecx
  int *m; // eax
  int *k; // eax
  int v51; // ecx
  int v52; // eax
  int Locktype; // eax
  int v54; // edi
  int v55; // ebx
  _DWORD *v56; // eax
  _DWORD *v57; // ecx
  char *v58; // esi
  char *v59; // edi
  _WORD v60[128]; // [esp+4h] [ebp-BF8h] BYREF
  _DWORD *v61[4]; // [esp+104h] [ebp-AF8h] BYREF
  int v62; // [esp+114h] [ebp-AE8h] BYREF
  char v63[12]; // [esp+118h] [ebp-AE4h] BYREF
  _DWORD *v64; // [esp+124h] [ebp-AD8h]
  _DWORD *v65; // [esp+134h] [ebp-AC8h]
  _DWORD *v66; // [esp+144h] [ebp-AB8h]
  _DWORD *v67; // [esp+14Ch] [ebp-AB0h]
  int v68; // [esp+150h] [ebp-AACh]
  int v69; // [esp+154h] [ebp-AA8h]
  _BYTE v70[12]; // [esp+15Ch] [ebp-AA0h] BYREF
  int v71; // [esp+168h] [ebp-A94h]
  int *v72[18]; // [esp+16Ch] [ebp-A90h] BYREF
  _DWORD v73[2]; // [esp+1B4h] [ebp-A48h] BYREF
  _DWORD pExceptionObject[2]; // [esp+1BCh] [ebp-A40h] BYREF
  _DWORD v75[2]; // [esp+1C4h] [ebp-A38h] BYREF
  char *v76; // [esp+1CCh] [ebp-A30h] BYREF
  char *v77; // [esp+1D0h] [ebp-A2Ch] BYREF
  std::_Lockit v78; // [esp+1D4h] [ebp-A28h] BYREF
  int v79; // [esp+1D8h] [ebp-A24h]
  _DWORD *v80; // [esp+1DCh] [ebp-A20h]
  void *i; // [esp+1E0h] [ebp-A1Ch] BYREF
  char v82; // [esp+1E7h] [ebp-A15h]
  char *Context; // [esp+1E8h] [ebp-A14h] BYREF
  char *WideStringObject; // [esp+1ECh] [ebp-A10h] BYREF
  _DWORD *v85; // [esp+1F0h] [ebp-A0Ch]
  CHAR PathName[1024]; // [esp+1F4h] [ebp-A08h] BYREF
  char FileName[1024]; // [esp+5F4h] [ebp-608h] BYREF
  wchar_t Src[128]; // [esp+9F4h] [ebp-208h] BYREF
  char String[260]; // [esp+AF4h] [ebp-108h] BYREF

  v1 = this;
  v80 = this;
  std::ifstream::ifstream(v61, 1);
  memset(PathName, 0, sizeof(PathName));
  ConfigGetSaveDir(PathName);
  memset(FileName, 0, sizeof(FileName));
  sprintf_0(FileName, "%s\\usr_input.ini", PathName);
  OpenFileStream((char *)v61, FileName, 1, 0x40);
  v82 = 1;
  if ( !v71 )
  {
    OSReport("Such a fail while reading user input config\n");
    std::ifstream::~ifstream<char,std::char_traits<char>>(v72);
    v72[0] = (int *)&std::ios_base::`vftable';
    std::ios_base::_Ios_base_dtor(v72);
    return 0;
  }
  v2 = v61[0] + 1;
  v3 = *(_DWORD **)((char *)&v61[3] + v61[0][1]) == 0;
  v79 = 0;
  if ( v3 )
  {
    while ( 1 )
    {
      memset(String, 0, 0x100u);
      v11 = std::ios::widen((_DWORD **)((char *)v61 + *v2), 0xA);
      ReadStreamData(v61, String, 0x100, v11);
      if ( !strcmp(String, &NullStr) )
        goto LABEL_136;
      memset(v60, 0, sizeof(v60));
      LOBYTE(v60[1]) = String[2];
      v60[0] = *(_WORD *)String;
      if ( !strcmp((const char *)v60, "###") )
      {
        qmemcpy(v60, &String[3], sizeof(v60));
        if ( !strcmp((const char *)v60, "KEYBOARD") )
        {
          v85 = v1 + 0x20;
          ClearVectorList(v1 + 0x20);
          v79 = 1;
          goto LABEL_136;
        }
        if ( !strcmp((const char *)v60, "GAME_CONTROLLER") )
        {
          memset(String, 0, 0x100u);
          memset(Src, 0, sizeof(Src));
          memset(v60, 0, sizeof(v60));
          v12 = std::ios::widen((_DWORD **)((char *)v61 + v61[0][1]), 0xA);
          ReadStreamData(v61, String, 0x100, v12);
          v60[0] = *(_WORD *)String;
          LOBYTE(v60[1]) = String[2];
          if ( !strcmp((const char *)v60, "###") )
          {
            qmemcpy(Src, &String[3], sizeof(Src));
            v13 = malloc(0x10u);
            if ( v13 )
            {
              v14 = Data_Structure_293A60(v13);
              v85 = v14;
            }
            else
            {
              v14 = 0;
              v85 = 0;
            }
            WideStringObject = (char *)CreateWideStringObject(Src);
            *STLMap_FindOrInsert(v1 + 0x2C, (unsigned int *)&WideStringObject) = v14;
            ClearVectorList(v14);
            v79 = 2;
          }
          goto LABEL_136;
        }
        if ( !strcmp((const char *)v60, "XINPUT_CONTROLLER") )
        {
          v85 = v1 + 0x18;
          ClearVectorList(v1 + 0x18);
          v79 = 2;
          goto LABEL_136;
        }
      }
      if ( v79 )
      {
        if ( v79 == 1 )
        {
          WideStringObject = 0;
          v32 = strtok_s(String, " =", &WideStringObject);
          Context = strtok_s(0, " =", &WideStringObject);
          v33 = (void **)v80[0x31];
          v18 = *v33;
          for ( i = v18; i != v33; v18 = i )
          {
            if ( !strcmp(*((const char **)v18 + 6), v32) )
              break;
            FindTreeNextNode(&i);
          }
          if ( !strcmp("00000", Context) )
            goto LABEL_37;
          v34 = (_DWORD *)v80[0x35];
          v35 = (_DWORD *)*v34;
          if ( (_DWORD *)*v34 == v34 )
            goto LABEL_93;
          do
          {
            if ( !strcmp((const char *)v35[6], Context) )
              break;
            if ( !*((_BYTE *)v35 + 0x21) )
            {
              v36 = (int *)v35[2];
              if ( *((_BYTE *)v36 + 0x21) )
              {
                for ( j = v35[1]; !*(_BYTE *)(j + 0x21); j = *(_DWORD *)(j + 4) )
                {
                  if ( v35 != *(_DWORD **)(j + 8) )
                    break;
                  v35 = (_DWORD *)j;
                }
                v35 = (_DWORD *)j;
              }
              else
              {
                v37 = (int *)*v36;
                if ( !*(_BYTE *)(*v36 + 0x21) )
                {
                  do
                  {
                    v36 = v37;
                    v37 = (int *)*v37;
                  }
                  while ( !*((_BYTE *)v37 + 0x21) );
                }
                v35 = v36;
              }
            }
          }
          while ( v35 != v34 );
          if ( v35 == v34 )
          {
LABEL_93:
            v46 = (int *)v80[0x39];
            v47 = (int *)*v46;
            while ( v47 != v46 )
            {
              if ( !strcmp((const char *)v47[6], Context) )
                break;
              if ( !*((_BYTE *)v47 + 0x21) )
              {
                v48 = (int **)v47[2];
                if ( *((_BYTE *)v48 + 0x21) )
                {
                  for ( k = (int *)v47[1]; !*((_BYTE *)k + 0x21); k = (int *)k[1] )
                  {
                    if ( v47 != (int *)k[2] )
                      break;
                    v47 = k;
                  }
                  v47 = k;
                }
                else
                {
                  for ( m = *v48; !*((_BYTE *)m + 0x21); m = (int *)*m )
                    v48 = (int **)m;
                  v47 = (int *)v48;
                }
              }
            }
            v51 = v85[1];
            v52 = *(_DWORD *)(v51 + 4);
            v3 = *(_BYTE *)(v52 + 0x21) == 0;
            Context = (char *)v51;
            if ( v3 )
            {
              do
              {
                if ( *(_QWORD *)(v52 + 0x10) >= *((_QWORD *)v18 + 2) )
                {
                  v51 = v52;
                  v52 = *(_DWORD *)v52;
                }
                else
                {
                  v52 = *(_DWORD *)(v52 + 8);
                }
              }
              while ( !*(_BYTE *)(v52 + 0x21) );
              v18 = i;
              Context = (char *)v51;
            }
            Locktype = v51;
            if ( v51 == v85[1] || *((_QWORD *)v18 + 2) < *(_QWORD *)(v51 + 0x10) )
            {
              v54 = *((_DWORD *)v18 + 4);
              v55 = *((_DWORD *)v18 + 5);
              v56 = malloc(0x28u);
              if ( !v56 )
              {
                v75[1] = "bad allocation";
                v75[0] = &stdext::bad_alloc::`vftable';
                _CxxThrowException(v75, (_ThrowInfo *)&_TI2_AVbad_alloc_stdext__);
              }
              v57 = v85;
              *v56 = v85[1];
              v56[1] = v57[1];
              v56[2] = v57[1];
              *((_WORD *)v56 + 0x10) = 0;
              if ( v56 != (_DWORD *)0xFFFFFFF0 )
              {
                v56[4] = v54;
                v56[5] = v55;
                v56[6] = 0;
                v56[7] = 0;
              }
              R_InsertRoomData(v85, &v78, (int)Context, v56);
              Locktype = v78._Locktype;
            }
            *(_DWORD *)(Locktype + 0x18) |= v47[4];
            *(_DWORD *)(Locktype + 0x1C) |= v47[5];
          }
          else
          {
            v39 = (char *)v85[1];
            v40 = (int *)*((_DWORD *)v39 + 1);
            v3 = *((_BYTE *)v40 + 0x21) == 0;
            Context = v39;
            if ( v3 )
            {
              do
              {
                if ( *((_QWORD *)v40 + 2) >= *((_QWORD *)v18 + 2) )
                {
                  v39 = (char *)v40;
                  v40 = (int *)*v40;
                }
                else
                {
                  v40 = (int *)v40[2];
                }
              }
              while ( !*((_BYTE *)v40 + 0x21) );
              v18 = i;
              Context = v39;
            }
            v41 = v39;
            if ( v39 == (char *)v85[1] || *((_QWORD *)v18 + 2) < *((_QWORD *)v39 + 2) )
            {
              v42 = *((_DWORD *)v18 + 4);
              v43 = *((_DWORD *)v18 + 5);
              v44 = malloc(0x28u);
              if ( !v44 )
              {
                v73[1] = "bad allocation";
                v73[0] = &stdext::bad_alloc::`vftable';
                _CxxThrowException(v73, (_ThrowInfo *)&_TI2_AVbad_alloc_stdext__);
              }
              v45 = v85;
              *v44 = v85[1];
              v44[1] = v45[1];
              v44[2] = v45[1];
              *((_WORD *)v44 + 0x10) = 0;
              if ( v44 != (_DWORD *)0xFFFFFFF0 )
              {
                v44[4] = v42;
                v44[5] = v43;
                v44[6] = 0;
                v44[7] = 0;
              }
              R_InsertRoomData(v85, &v77, (int)Context, v44);
              v41 = v77;
            }
            *((_DWORD *)v41 + 6) |= v35[4];
            *((_DWORD *)v41 + 7) |= v35[5];
          }
        }
        else
        {
          if ( v79 != 2 )
            goto LABEL_136;
          Context = 0;
          v15 = strtok_s(String, " =", &Context);
          v16 = strtok_s(0, " =", &Context);
          v17 = (void **)v80[0x31];
          v18 = *v17;
          WideStringObject = v16;
          for ( i = v18; i != v17; v18 = i )
          {
            if ( !strcmp(*((const char **)v18 + 6), v15) )
              break;
            FindTreeNextNode(&i);
          }
          if ( !strcmp("00000", WideStringObject) )
          {
LABEL_37:
            v19 = STLMap_Insert(v85, (int *)v18 + 4);
            *v19 = 0;
            v19[1] = 0;
            goto LABEL_136;
          }
          v20 = (int *)v80[0x3D];
          v21 = (int *)*v20;
          while ( v21 != v20 )
          {
            if ( !strcmp((const char *)v21[6], WideStringObject) )
              break;
            if ( !*((_BYTE *)v21 + 0x21) )
            {
              v22 = (int **)v21[2];
              if ( *((_BYTE *)v22 + 0x21) )
              {
                for ( n = (int *)v21[1]; !*((_BYTE *)n + 0x21); n = (int *)n[1] )
                {
                  if ( v21 != (int *)n[2] )
                    break;
                  v21 = n;
                }
                v21 = n;
              }
              else
              {
                for ( ii = *v22; !*((_BYTE *)ii + 0x21); ii = (int *)*ii )
                  v22 = (int **)ii;
                v21 = (int *)v22;
              }
            }
          }
          v25 = (char *)v85[1];
          v26 = (int *)*((_DWORD *)v25 + 1);
          v3 = *((_BYTE *)v26 + 0x21) == 0;
          WideStringObject = v25;
          if ( v3 )
          {
            do
            {
              if ( *((_QWORD *)v26 + 2) >= *((_QWORD *)v18 + 2) )
              {
                v25 = (char *)v26;
                v26 = (int *)*v26;
              }
              else
              {
                v26 = (int *)v26[2];
              }
            }
            while ( !*((_BYTE *)v26 + 0x21) );
            v18 = i;
            WideStringObject = v25;
          }
          v27 = v25;
          if ( v25 == (char *)v85[1] || *((_QWORD *)v18 + 2) < *((_QWORD *)v25 + 2) )
          {
            v28 = *((_DWORD *)v18 + 4);
            v29 = *((_DWORD *)v18 + 5);
            v30 = malloc(0x28u);
            if ( !v30 )
            {
              pExceptionObject[1] = "bad allocation";
              pExceptionObject[0] = &stdext::bad_alloc::`vftable';
              _CxxThrowException(pExceptionObject, (_ThrowInfo *)&_TI2_AVbad_alloc_stdext__);
            }
            v31 = v85;
            *v30 = v85[1];
            v30[1] = v31[1];
            v30[2] = v31[1];
            *((_WORD *)v30 + 0x10) = 0;
            if ( v30 != (_DWORD *)0xFFFFFFF0 )
            {
              v30[4] = v28;
              v30[5] = v29;
              v30[6] = 0;
              v30[7] = 0;
            }
            R_InsertRoomData(v85, &v76, (int)WideStringObject, v30);
            v27 = v76;
          }
          *((_DWORD *)v27 + 6) |= v21[4];
          *((_DWORD *)v27 + 7) |= v21[5];
        }
      }
      else
      {
        WideStringObject = 0;
        v58 = strtok_s(String, " =", &WideStringObject);
        v59 = strtok_s(0, " =", &WideStringObject);
        if ( !strcmp(v58, "VERSION") )
        {
          if ( atoi(v59) != 0x10 )
            goto LABEL_141;
          v82 = 0;
        }
        else
        {
          if ( v82 )
          {
LABEL_141:
            Close_File_Stream_Handle_Errors((char *)v61);
            remove(FileName);
            OSReport("Wrong file version. Replacing...\n");
            Destructor_Ifstream(v61);
            return 0;
          }
          if ( !strcmp(v58, "AIM_INV") )
          {
            if ( !strcmp(v59, "0") )
              Flags_CONFIG_UnsetBit(CFG_AIM_REVERSE_IDX);
            else
              pSys->flags_CONFIG_0[0] |= CFG_AIM_REVERSE;
          }
          else if ( !strcmp(v58, "MOUSE_SENS") )
          {
            g_MOUSE_SENS = atoi(v59);
          }
          else if ( !strcmp(v58, "MOUSE_ACC") )
          {
            byte_E2286B = atoi(v59) != 0;
          }
          else if ( !strcmp(v58, "VIBRATION") )
          {
            if ( !strcmp(v59, "0") )
              Flags_CONFIG_UnsetBit(CFG_VIBRATION_IDX);
            else
              pSys->flags_CONFIG_0[0] |= CFG_VIBRATION;
          }
          else if ( !strcmp(v58, "MOUSEAIMING") )
          {
            g_QlocMosueAiming = strcmp(v59, "0") != 0;
          }
        }
      }
LABEL_136:
      v2 = v61[0] + 1;
      if ( *(_DWORD **)((char *)&v61[3] + v61[0][1]) )
        break;
      v1 = v80;
    }
  }
  OSReport("User input config file load succeded\n");
  Close_File_Stream_Handle_Errors((char *)v61);
  *(_DWORD **)((char *)v61 + v61[0][1]) = &std::ifstream::`vftable';
  v62 = (int)&std::filebuf::`vftable';
  if ( v71 && (_BYTE *)*v64 == v70 )
  {
    v4 = v69;
    *v64 = v68;
    *v65 = v4;
    *v66 = 0;
  }
  if ( v70[8] )
    std::filebuf::close((int)&v62);
  v62 = (int)&std::streambuf::`vftable';
  v5 = v67;
  if ( v67 )
  {
    v6 = *v67;
    if ( *v67 )
    {
      std::_Lockit::_Lockit(&v78, 0);
      v7 = *(_DWORD *)(v6 + 4);
      if ( v7 && v7 != 0xFFFFFFFF )
        *(_DWORD *)(v6 + 4) = v7 - 1;
      v8 = -(*(_DWORD *)(v6 + 4) == 0);
      std::_Lockit::~_Lockit(&v78);
      v9 = (void (__thiscall ***)(_DWORD, int))(v6 & v8);
      if ( v9 )
        (**v9)(v9, 1);
    }
    operator delete(v5);
  }
  std::_Mutex::~_Mutex((LPCRITICAL_SECTION *)v63);
  *(_DWORD **)((char *)v61 + v61[0][1]) = &std::istream::`vftable';
  v72[0] = (int *)&std::ios_base::`vftable';
  std::ios_base::_Ios_base_dtor(v72);
  return 1;
}
// 70F1D0: using guessed type void *stdext::bad_alloc::`vftable';
// 70F228: using guessed type void *std::ios_base::`vftable';
// 70F234: using guessed type void *std::istream::`vftable';
// 70F30C: using guessed type void *std::streambuf::`vftable';
// 70F39C: using guessed type void *std::filebuf::`vftable';
// 70F410: using guessed type void *std::ifstream::`vftable';
// 82CA29: using guessed type char g_MOUSE_SENS;
// E22868: using guessed type char g_QlocMosueAiming;
// E2286B: using guessed type char byte_E2286B;

//======================================================================
// ConfigInputINIWrite
// FO: 0x0029CF20 | RVA: 0x0029DB20 | VA: 0x0069DB20 | address: VERIFIED
// 1.1.0 FO: 0x0029D1A0 | RVA: 0x0029DDA0 | VA: 0x0069DDA0 | code: same
// called by: Process_Function_2A16B0
//======================================================================
char __thiscall ConfigInputINIWrite(_DWORD *this)
{
  _DWORD *v1; // ebx
  const char *v2; // eax
  _DWORD *v3; // eax
  _DWORD *v4; // esi
  int v5; // eax
  const char *v6; // edi
  const char **inserted; // eax
  int v8; // ecx
  const char *v9; // edi
  const char **v10; // eax
  char *v11; // eax
  const char **v12; // eax
  int **v13; // eax
  int *j; // eax
  int i; // eax
  int *v16; // eax
  unsigned int v17; // esi
  unsigned int v18; // edi
  const char *v19; // eax
  const char *v20; // ebx
  _DWORD *v21; // eax
  _DWORD *v22; // ecx
  const char *v23; // ebx
  int *v24; // edx
  bool v25; // zf
  _DWORD *v26; // esi
  int v27; // eax
  int v28; // edi
  int v29; // eax
  int v30; // ebx
  _DWORD *v31; // eax
  int v32; // edx
  int *v33; // ecx
  int **v34; // eax
  int *n; // eax
  int *m; // eax
  int *v37; // ebx
  int *v38; // esi
  const char *v39; // eax
  int *v40; // eax
  unsigned int v41; // esi
  unsigned int v42; // edi
  int v43; // eax
  int v44; // ebx
  _DWORD *v45; // eax
  _DWORD *v46; // ecx
  const char *v47; // ebx
  int v48; // edx
  _DWORD *v49; // esi
  int v50; // eax
  int v51; // edi
  int v52; // eax
  int v53; // ebx
  _DWORD *v54; // eax
  int v55; // edx
  int v56; // ecx
  int v57; // eax
  int kk; // eax
  int jj; // eax
  int **v60; // eax
  int *nn; // eax
  int *mm; // eax
  int *v63; // eax
  int *v64; // ebx
  int v65; // eax
  _DWORD *v66; // esi
  int v67; // ecx
  int v68; // eax
  int v69; // edi
  int v70; // eax
  _DWORD *v71; // eax
  int v72; // eax
  int v73; // edi
  int v74; // eax
  int v75; // eax
  _DWORD *v76; // eax
  _DWORD *v77; // esi
  unsigned int v78; // edx
  int v79; // ecx
  unsigned int v80; // ebx
  int *v81; // eax
  const char *v82; // edi
  _DWORD *v83; // eax
  unsigned int v84; // edx
  _DWORD *v85; // esi
  int v86; // eax
  int v87; // edi
  int v88; // eax
  int v89; // ebx
  _DWORD *v90; // eax
  const char **v91; // eax
  int **v92; // ecx
  int *i2; // eax
  int *i1; // eax
  int **v95; // eax
  int *v96; // esi
  _DWORD *v97; // ebx
  int i3; // edi
  int v99; // eax
  const char *v100; // eax
  const char *v101; // ebx
  const char **v102; // eax
  _DWORD *v103; // ebx
  int *v104; // eax
  int *v105; // esi
  const char *v106; // eax
  const char **v107; // eax
  const char *v108; // esi
  int i4; // edi
  int v110; // eax
  const char *v111; // eax
  const char *v112; // ebx
  const char **v113; // eax
  int **v114; // eax
  int *v115; // esi
  int i5; // edi
  const char *v117; // eax
  const char *v118; // ebx
  const char **v119; // eax
  int **v120; // eax
  int *v121; // esi
  int i6; // edi
  int v123; // eax
  const char *v124; // eax
  const char *v125; // ebx
  const char **v126; // eax
  int **v127; // eax
  int *v128; // esi
  int i7; // edi
  const char *v130; // eax
  const char *v131; // ebx
  const char **v132; // eax
  int v134; // [esp+8h] [ebp-218h]
  char v135[88]; // [esp+14h] [ebp-20Ch] BYREF
  int v136; // [esp+6Ch] [ebp-1B4h]
  int *v137[19]; // [esp+74h] [ebp-1ACh] BYREF
  unsigned int v138; // [esp+C0h] [ebp-160h]
  _DWORD v139[2]; // [esp+C4h] [ebp-15Ch] BYREF
  _DWORD v140[2]; // [esp+CCh] [ebp-154h] BYREF
  int v141; // [esp+D4h] [ebp-14Ch]
  int v142; // [esp+D8h] [ebp-148h]
  void **v143; // [esp+E4h] [ebp-13Ch] BYREF
  const char *v144; // [esp+E8h] [ebp-138h]
  __int64 v145; // [esp+ECh] [ebp-134h] BYREF
  int v146; // [esp+F4h] [ebp-12Ch] BYREF
  unsigned __int64 pExceptionObject; // [esp+F8h] [ebp-128h] BYREF
  const char *ii; // [esp+100h] [ebp-120h] BYREF
  __int64 v149; // [esp+104h] [ebp-11Ch] BYREF
  const char *v150; // [esp+10Ch] [ebp-114h] BYREF
  int k; // [esp+110h] [ebp-110h] BYREF
  _DWORD *v152; // [esp+114h] [ebp-10Ch]
  int *v153; // [esp+118h] [ebp-108h] BYREF
  char Buffer[256]; // [esp+11Ch] [ebp-104h] BYREF

  v1 = this;
  v152 = this;
  std::ofstream::ofstream(v135, 1);
  OpenStreamFile(v135, "BIO4/input.ini", 0x12, 0x40);
  if ( v136 )
  {
    memset(Buffer, 0, sizeof(Buffer));
    sprintf_3(Buffer, "%s = %i\n", "VERSION", 0x10);
    std::ostream::write(v135, (int)Buffer, strlen(Buffer), 0);
    memset(Buffer, 0, sizeof(Buffer));
    v2 = "1";
    if ( (pSys->flags_CONFIG_0[0] & CFG_AIM_REVERSE) == 0 )
      v2 = "0";
    sprintf_3(Buffer, "%s = %s\n", "AIM_INV", v2);
    std::ostream::write(v135, (int)Buffer, strlen(Buffer), 0);
    memset(Buffer, 0, sizeof(Buffer));
    sprintf_3(Buffer, "\n###MENUS\n\n");
    std::ostream::write(v135, (int)Buffer, strlen(Buffer), 0);
    memset(Buffer, 0, sizeof(Buffer));
    sprintf_3(Buffer, "\n###KEYBOARD\n\n");
    std::ostream::write(v135, (int)Buffer, strlen(Buffer), 0);
    v3 = (_DWORD *)v1[1];
    v4 = (_DWORD *)*v3;
    if ( (_DWORD *)*v3 != v3 )
    {
      do
      {
        memset(Buffer, 0, sizeof(Buffer));
        if ( *((_QWORD *)v4 + 3) )
        {
          v5 = v4[6] & 0x1FF;
          if ( v5 )
          {
            pExceptionObject = (unsigned int)v5;
            v6 = *(const char **)FindOrInsertTreeEntry(v1 + 0x34, &pExceptionObject);
            inserted = (const char **)R_FindOrInsertRoomData(v1 + 0x30, (_QWORD *)v4 + 2);
            sprintf_3(Buffer, "%s = %s\n", *inserted, v6);
            std::ostream::write(v135, (int)Buffer, strlen(Buffer), 0);
          }
          if ( !(v4[7] | v4[6] & 0xFFFFFE00) )
            goto LABEL_15;
          memset(Buffer, 0, sizeof(Buffer));
          v8 = v4[7];
          if ( *((_QWORD *)v4 + 3) )
          {
            LODWORD(v145) = v4[6] & 0xFFFFFE00;
            HIDWORD(v145) = v8;
            v9 = *(const char **)FindOrInsertTreeEntry(v1 + 0x38, &v145);
          }
          else
          {
            v9 = "00000";
          }
          v10 = (const char **)R_FindOrInsertRoomData(v1 + 0x30, (_QWORD *)v4 + 2);
          sprintf_3(Buffer, "%s = %s\n", *v10, v9);
          v11 = &Buffer[strlen(Buffer) + 1];
        }
        else
        {
          memset(Buffer, 0, sizeof(Buffer));
          v12 = (const char **)R_FindOrInsertRoomData(v1 + 0x30, (_QWORD *)v4 + 2);
          sprintf_3(Buffer, "%s = %s\n", *v12, "00000");
          v11 = &Buffer[strlen(Buffer) + 1];
        }
        std::ostream::write(v135, (int)Buffer, v11 - &Buffer[1], 0);
LABEL_15:
        if ( !*((_BYTE *)v4 + 0x21) )
        {
          v13 = (int **)v4[2];
          if ( *((_BYTE *)v13 + 0x21) )
          {
            for ( i = v4[1]; !*(_BYTE *)(i + 0x21); i = *(_DWORD *)(i + 4) )
            {
              if ( v4 != *(_DWORD **)(i + 8) )
                break;
              v4 = (_DWORD *)i;
            }
            v4 = (_DWORD *)i;
          }
          else
          {
            v4 = (_DWORD *)v4[2];
            for ( j = *v13; !*((_BYTE *)j + 0x21); j = (int *)*j )
              v4 = j;
          }
        }
      }
      while ( v4 != (_DWORD *)v1[1] );
    }
    memset(Buffer, 0, sizeof(Buffer));
    sprintf_3(Buffer, "\n###GAME_CONTROLLER\n\n");
    std::ostream::write(v135, (int)Buffer, strlen(Buffer), 0);
    v16 = (int *)v1[5];
    v153 = (int *)*v16;
    if ( v153 != v16 )
    {
      do
      {
        for ( k = 0; k < 0x40; ++k )
        {
          memset(Buffer, 0, sizeof(Buffer));
          v17 = v153[6] & (1LL << k);
          v18 = v153[7] & ((unsigned __int64)(1LL << k) >> 0x20);
          v19 = *(const char **)(v152[0x3D] + 4);
          v20 = (const char *)v152[0x3D];
          while ( !v19[0x21] )
          {
            if ( *((_QWORD *)v19 + 2) >= __PAIR64__(v18, v17) )
            {
              v20 = v19;
              v19 = *(const char **)v19;
            }
            else
            {
              v19 = (const char *)*((_DWORD *)v19 + 2);
            }
          }
          if ( v20 == (const char *)v152[0x3D] || __PAIR64__(v18, v17) < *((_QWORD *)v20 + 2) )
          {
            v21 = malloc(0x28u);
            if ( !v21 )
            {
              HIDWORD(pExceptionObject) = "bad allocation";
              LODWORD(pExceptionObject) = &stdext::bad_alloc::`vftable';
              _CxxThrowException(&pExceptionObject, (_ThrowInfo *)&_TI2_AVbad_alloc_stdext__);
            }
            v22 = v152;
            *v21 = v152[0x3D];
            v21[1] = v22[0x3D];
            v21[2] = v22[0x3D];
            *((_WORD *)v21 + 0x10) = 0;
            if ( v21 != (_DWORD *)0xFFFFFFF0 )
            {
              v21[4] = v17;
              v21[5] = v18;
              v21[6] = 0;
            }
            R_FindRoomTreePosition(v152 + 0x3C, &v150, (int)v20, v21);
            v20 = v150;
          }
          v23 = (const char *)*((_DWORD *)v20 + 6);
          if ( v23 )
          {
            v24 = v153;
            v25 = *((_QWORD *)v153 + 3) == 0;
            ii = "00000";
            if ( !v25 )
              ii = v23;
            v26 = v152;
            v27 = *(_DWORD *)(v152[0x31] + 4);
            v28 = v152[0x31];
            if ( !*(_BYTE *)(v27 + 0x21) )
            {
              do
              {
                if ( *(_QWORD *)(v27 + 0x10) >= *((_QWORD *)v153 + 2) )
                {
                  v28 = v27;
                  v27 = *(_DWORD *)v27;
                }
                else
                {
                  v27 = *(_DWORD *)(v27 + 8);
                }
              }
              while ( !*(_BYTE *)(v27 + 0x21) );
              v24 = v153;
            }
            v29 = v28;
            if ( v28 == v152[0x31] || __PAIR64__(v24[5], v153[4]) < *(_QWORD *)(v28 + 0x10) )
            {
              v30 = v153[4];
              v142 = v153[5];
              v31 = malloc(0x28u);
              if ( !v31 )
              {
                HIDWORD(v145) = "bad allocation";
                LODWORD(v145) = &stdext::bad_alloc::`vftable';
                _CxxThrowException(&v145, (_ThrowInfo *)&_TI2_AVbad_alloc_stdext__);
              }
              *v31 = v26[0x31];
              v31[1] = v26[0x31];
              v31[2] = v26[0x31];
              *((_WORD *)v31 + 0x10) = 0;
              if ( v31 != (_DWORD *)0xFFFFFFF0 )
              {
                v32 = v142;
                v31[4] = v30;
                v31[5] = v32;
                v31[6] = 0;
              }
              R_FindRoomTreePosition(v26 + 0x30, &v146, v28, v31);
              v29 = v146;
            }
            sprintf_3(Buffer, "%s = %s\n", *(const char **)(v29 + 0x18), ii);
          }
          std::ostream::write(v135, (int)Buffer, strlen(Buffer), 0);
        }
        v33 = v153;
        if ( !*((_BYTE *)v153 + 0x21) )
        {
          v34 = (int **)v153[2];
          if ( *((_BYTE *)v34 + 0x21) )
          {
            for ( m = (int *)v153[1]; !*((_BYTE *)m + 0x21); m = (int *)m[1] )
            {
              if ( v33 != (int *)m[2] )
                break;
              v33 = m;
            }
            v33 = m;
          }
          else
          {
            v33 = (int *)v153[2];
            for ( n = *v34; !*((_BYTE *)n + 0x21); n = (int *)*n )
              v33 = n;
          }
          v153 = v33;
        }
      }
      while ( v33 != (int *)v152[5] );
      v1 = v152;
    }
    v37 = (int *)v1[9];
    v38 = (int *)*v37;
    v153 = v38;
    if ( v38 != v37 )
    {
      do
      {
        memset(Buffer, 0, sizeof(Buffer));
        sprintf_3(Buffer, "\n###GAME_CONTROLLER\n");
        std::ostream::write(v135, (int)Buffer, strlen(Buffer), 0);
        memset(Buffer, 0, sizeof(Buffer));
        v39 = (const char *)v38[3];
        if ( *((_DWORD *)v39 + 5) >= 0x10u )
          v39 = *(const char **)v39;
        sprintf_3(Buffer, "###%s\n\n", v39);
        std::ostream::write(v135, (int)Buffer, strlen(Buffer), 0);
        v40 = *(int **)(v38[4] + 4);
        k = *v40;
        if ( (int *)k != v40 )
        {
          do
          {
            for ( ii = 0; (int)ii < 0x40; ++ii )
            {
              memset(Buffer, 0, sizeof(Buffer));
              v41 = *(_DWORD *)(k + 0x18) & (1LL << (char)ii);
              v42 = *(_DWORD *)(k + 0x1C) & ((unsigned __int64)(1LL << (char)ii) >> 0x20);
              v43 = *(_DWORD *)(v152[0x3D] + 4);
              v44 = v152[0x3D];
              while ( !*(_BYTE *)(v43 + 0x21) )
              {
                if ( *(_QWORD *)(v43 + 0x10) >= __PAIR64__(v42, v41) )
                {
                  v44 = v43;
                  v43 = *(_DWORD *)v43;
                }
                else
                {
                  v43 = *(_DWORD *)(v43 + 8);
                }
              }
              if ( v44 == v152[0x3D] || __PAIR64__(v42, v41) < *(_QWORD *)(v44 + 0x10) )
              {
                v45 = malloc(0x28u);
                if ( !v45 )
                {
                  HIDWORD(pExceptionObject) = "bad allocation";
                  LODWORD(pExceptionObject) = &stdext::bad_alloc::`vftable';
                  _CxxThrowException(&pExceptionObject, (_ThrowInfo *)&_TI2_AVbad_alloc_stdext__);
                }
                v46 = v152;
                *v45 = v152[0x3D];
                v45[1] = v46[0x3D];
                v45[2] = v46[0x3D];
                *((_WORD *)v45 + 0x10) = 0;
                if ( v45 != (_DWORD *)0xFFFFFFF0 )
                {
                  v45[4] = v41;
                  v45[5] = v42;
                  v45[6] = 0;
                }
                R_FindRoomTreePosition(v152 + 0x3C, &v146, v44, v45);
                v44 = v146;
              }
              v47 = *(const char **)(v44 + 0x18);
              if ( v47 )
              {
                v48 = k;
                v25 = *(_QWORD *)(k + 0x18) == 0;
                v150 = "00000";
                if ( !v25 )
                  v150 = v47;
                v49 = v152;
                v50 = *(_DWORD *)(v152[0x31] + 4);
                v51 = v152[0x31];
                if ( !*(_BYTE *)(v50 + 0x21) )
                {
                  do
                  {
                    if ( *(_QWORD *)(v50 + 0x10) >= *(_QWORD *)(k + 0x10) )
                    {
                      v51 = v50;
                      v50 = *(_DWORD *)v50;
                    }
                    else
                    {
                      v50 = *(_DWORD *)(v50 + 8);
                    }
                  }
                  while ( !*(_BYTE *)(v50 + 0x21) );
                  v48 = k;
                }
                v52 = v51;
                if ( v51 == v152[0x31]
                  || __PAIR64__(*(_DWORD *)(v48 + 0x14), *(_DWORD *)(k + 0x10)) < *(_QWORD *)(v51 + 0x10) )
                {
                  v53 = *(_DWORD *)(k + 0x10);
                  v142 = *(_DWORD *)(k + 0x14);
                  v54 = malloc(0x28u);
                  if ( !v54 )
                  {
                    v144 = "bad allocation";
                    v143 = &stdext::bad_alloc::`vftable';
                    _CxxThrowException(&v143, (_ThrowInfo *)&_TI2_AVbad_alloc_stdext__);
                  }
                  *v54 = v49[0x31];
                  v54[1] = v49[0x31];
                  v54[2] = v49[0x31];
                  *((_WORD *)v54 + 0x10) = 0;
                  if ( v54 != (_DWORD *)0xFFFFFFF0 )
                  {
                    v55 = v142;
                    v54[4] = v53;
                    v54[5] = v55;
                    v54[6] = 0;
                  }
                  R_FindRoomTreePosition(v49 + 0x30, (_DWORD *)&v145 + 1, v51, v54);
                  v52 = HIDWORD(v145);
                }
                sprintf_3(Buffer, "%s = %s\n", *(const char **)(v52 + 0x18), v150);
              }
              std::ostream::write(v135, (int)Buffer, strlen(Buffer), 0);
            }
            v56 = k;
            if ( !*(_BYTE *)(k + 0x21) )
            {
              v57 = *(_DWORD *)(k + 8);
              if ( *(_BYTE *)(v57 + 0x21) )
              {
                for ( jj = *(_DWORD *)(k + 4); !*(_BYTE *)(jj + 0x21); jj = *(_DWORD *)(jj + 4) )
                {
                  if ( v56 != *(_DWORD *)(jj + 8) )
                    break;
                  v56 = jj;
                }
                v56 = jj;
              }
              else
              {
                v56 = *(_DWORD *)(k + 8);
                for ( kk = *(_DWORD *)v57; !*(_BYTE *)(kk + 0x21); kk = *(_DWORD *)kk )
                  v56 = kk;
              }
              k = v56;
            }
          }
          while ( v56 != *(_DWORD *)(v153[4] + 4) );
          v38 = v153;
        }
        if ( !*((_BYTE *)v38 + 0x15) )
        {
          v60 = (int **)v38[2];
          if ( *((_BYTE *)v60 + 0x15) )
          {
            for ( mm = (int *)v38[1]; !*((_BYTE *)mm + 0x15); mm = (int *)mm[1] )
            {
              if ( v38 != (int *)mm[2] )
                break;
              v38 = mm;
            }
            v38 = mm;
          }
          else
          {
            v38 = (int *)v38[2];
            for ( nn = *v60; !*((_BYTE *)nn + 0x15); nn = (int *)*nn )
              v38 = nn;
          }
          v153 = v38;
        }
      }
      while ( v38 != (int *)v152[9] );
    }
    memset(Buffer, 0, sizeof(Buffer));
    sprintf_3(Buffer, "\n###GAMEPLAY\n\n");
    std::ostream::write(v135, (int)Buffer, strlen(Buffer), 0);
    memset(Buffer, 0, sizeof(Buffer));
    sprintf_3(Buffer, "\n###KEYBOARD\n\n");
    std::ostream::write(v135, (int)Buffer, strlen(Buffer), 0);
    v63 = (int *)v152[0x1D];
    v64 = (int *)*v63;
    v153 = v64;
    if ( v64 != v63 )
    {
      do
      {
        memset(Buffer, 0, sizeof(Buffer));
        if ( *((_QWORD *)v64 + 3) )
        {
          v65 = v64[6] & 0x1FF;
          if ( v65 )
          {
            v66 = v152;
            v67 = v152[0x35];
            pExceptionObject = (unsigned int)v65;
            v68 = *(_DWORD *)(v67 + 4);
            v69 = v67;
            while ( !*(_BYTE *)(v68 + 0x21) )
            {
              if ( *(_QWORD *)(v68 + 0x10) >= (unsigned __int64)(unsigned int)pExceptionObject )
              {
                v69 = v68;
                v68 = *(_DWORD *)v68;
              }
              else
              {
                v68 = *(_DWORD *)(v68 + 8);
              }
            }
            v70 = v69;
            if ( v69 == v152[0x35] || pExceptionObject < *(_QWORD *)(v69 + 0x10) )
            {
              v71 = malloc(0x28u);
              if ( !v71 )
              {
                v144 = "bad allocation";
                v143 = &stdext::bad_alloc::`vftable';
                _CxxThrowException(&v143, (_ThrowInfo *)&_TI2_AVbad_alloc_stdext__);
              }
              *v71 = v66[0x35];
              v71[1] = v66[0x35];
              v71[2] = v66[0x35];
              *((_WORD *)v71 + 0x10) = 0;
              if ( v71 != (_DWORD *)0xFFFFFFF0 )
              {
                *((_QWORD *)v71 + 2) = pExceptionObject;
                v71[6] = 0;
              }
              R_FindRoomTreePosition(v66 + 0x34, (_DWORD *)&v145 + 1, v69, v71);
              v70 = HIDWORD(v145);
            }
            v150 = *(const char **)(v70 + 0x18);
            v72 = *(_DWORD *)(v66[0x31] + 4);
            v73 = v66[0x31];
            while ( !*(_BYTE *)(v72 + 0x21) )
            {
              if ( *(_QWORD *)(v72 + 0x10) >= *((_QWORD *)v64 + 2) )
              {
                v73 = v72;
                v72 = *(_DWORD *)v72;
              }
              else
              {
                v72 = *(_DWORD *)(v72 + 8);
              }
            }
            v74 = v73;
            if ( v73 == v66[0x31] || *((_QWORD *)v64 + 2) < *(_QWORD *)(v73 + 0x10) )
            {
              v75 = v64[5];
              v141 = v64[4];
              v142 = v75;
              v76 = malloc(0x28u);
              if ( !v76 )
              {
                v140[1] = "bad allocation";
                v140[0] = &stdext::bad_alloc::`vftable';
                _CxxThrowException(v140, (_ThrowInfo *)&_TI2_AVbad_alloc_stdext__);
              }
              *v76 = v66[0x31];
              v76[1] = v66[0x31];
              v76[2] = v66[0x31];
              *((_WORD *)v76 + 0x10) = 0;
              if ( v76 != (_DWORD *)0xFFFFFFF0 )
              {
                v76[4] = v141;
                v76[5] = v142;
                v76[6] = 0;
              }
              R_FindRoomTreePosition(v66 + 0x30, &v146, v73, v76);
              v74 = v146;
            }
            sprintf_3(Buffer, "%s = %s\n", *(const char **)(v74 + 0x18), v150);
            std::ostream::write(v135, (int)Buffer, strlen(Buffer), 0);
          }
          if ( v64[7] | v64[6] & 0xFFFFFE00 )
          {
            memset(Buffer, 0, sizeof(Buffer));
            if ( *((_QWORD *)v64 + 3) )
            {
              v77 = v152;
              v78 = v64[7];
              v79 = v152[0x39];
              v80 = v64[6] & 0xFFFFFE00;
              v81 = *(int **)(v79 + 4);
              v25 = *((_BYTE *)v81 + 0x21) == 0;
              v138 = v78;
              v82 = (const char *)v79;
              if ( v25 )
              {
                do
                {
                  if ( *((_QWORD *)v81 + 2) >= __PAIR64__(v78, v80) )
                  {
                    v82 = (const char *)v81;
                    v81 = (int *)*v81;
                  }
                  else
                  {
                    v81 = (int *)v81[2];
                  }
                }
                while ( !*((_BYTE *)v81 + 0x21) );
              }
              if ( v82 == (const char *)v79 || __PAIR64__(v78, v80) < *((_QWORD *)v82 + 2) )
              {
                v83 = malloc(0x28u);
                if ( !v83 )
                {
                  v139[1] = "bad allocation";
                  v139[0] = &stdext::bad_alloc::`vftable';
                  _CxxThrowException(v139, (_ThrowInfo *)&_TI2_AVbad_alloc_stdext__);
                }
                *v83 = v77[0x39];
                v83[1] = v77[0x39];
                v83[2] = v77[0x39];
                *((_WORD *)v83 + 0x10) = 0;
                if ( v83 != (_DWORD *)0xFFFFFFF0 )
                {
                  v84 = v138;
                  v83[4] = v80;
                  v83[5] = v84;
                  v83[6] = 0;
                }
                R_FindRoomTreePosition(v77 + 0x38, &ii, (int)v82, v83);
                v82 = ii;
              }
              v64 = v153;
              v150 = (const char *)*((_DWORD *)v82 + 6);
            }
            else
            {
              v150 = "00000";
            }
            v85 = v152;
            v86 = *(_DWORD *)(v152[0x31] + 4);
            v87 = v152[0x31];
            while ( !*(_BYTE *)(v86 + 0x21) )
            {
              if ( *(_QWORD *)(v86 + 0x10) >= *((_QWORD *)v64 + 2) )
              {
                v87 = v86;
                v86 = *(_DWORD *)v86;
              }
              else
              {
                v86 = *(_DWORD *)(v86 + 8);
              }
            }
            v88 = v87;
            if ( v87 == v152[0x31] || *((_QWORD *)v64 + 2) < *(_QWORD *)(v87 + 0x10) )
            {
              v89 = v153[4];
              v134 = v153[5];
              v90 = malloc(0x28u);
              if ( !v90 )
              {
                HIDWORD(v149) = "bad allocation";
                LODWORD(v149) = &stdext::bad_alloc::`vftable';
                _CxxThrowException(&v149, (_ThrowInfo *)&_TI2_AVbad_alloc_stdext__);
              }
              *v90 = v85[0x31];
              v90[1] = v85[0x31];
              v90[2] = v85[0x31];
              *((_WORD *)v90 + 0x10) = 0;
              if ( v90 != (_DWORD *)0xFFFFFFF0 )
              {
                v90[4] = v89;
                v90[5] = v134;
                v90[6] = 0;
              }
              R_FindRoomTreePosition(v85 + 0x30, &k, v87, v90);
              v88 = k;
              v64 = v153;
            }
            sprintf_3(Buffer, "%s = %s\n", *(const char **)(v88 + 0x18), v150);
            std::ostream::write(v135, (int)Buffer, strlen(Buffer), 0);
          }
        }
        else
        {
          memset(Buffer, 0, sizeof(Buffer));
          v91 = (const char **)R_FindOrInsertRoomData(v152 + 0x30, (_QWORD *)v64 + 2);
          sprintf_3(Buffer, "%s = %s\n", *v91, "00000");
          std::ostream::write(v135, (int)Buffer, strlen(Buffer), 0);
        }
        if ( !*((_BYTE *)v64 + 0x21) )
        {
          v92 = (int **)v64[2];
          if ( *((_BYTE *)v92 + 0x21) )
          {
            for ( i1 = (int *)v64[1]; !*((_BYTE *)i1 + 0x21); i1 = (int *)i1[1] )
            {
              if ( v64 != (int *)i1[2] )
                break;
              v64 = i1;
            }
            v64 = i1;
          }
          else
          {
            for ( i2 = *v92; !*((_BYTE *)i2 + 0x21); i2 = (int *)*i2 )
              v92 = (int **)i2;
            v64 = (int *)v92;
          }
          v153 = v64;
        }
      }
      while ( v64 != (int *)v152[0x1D] );
    }
    memset(Buffer, 0, sizeof(Buffer));
    sprintf_3(Buffer, "\n###GAME_CONTROLLER\n\n");
    std::ostream::write(v135, (int)Buffer, strlen(Buffer), 0);
    v95 = (int **)v152[0x25];
    v96 = *v95;
    v153 = v96;
    if ( v96 != (int *)v95 )
    {
      v97 = v152;
      do
      {
        for ( i3 = 0; i3 < 0x40; ++i3 )
        {
          memset(Buffer, 0, sizeof(Buffer));
          v99 = v96[6] & (1LL << i3);
          HIDWORD(v149) = v96[7] & ((unsigned __int64)(1LL << i3) >> 0x20);
          LODWORD(v149) = v99;
          v100 = *(const char **)FindOrInsertTreeEntry(v97 + 0x3C, &v149);
          if ( v100 )
          {
            v101 = "00000";
            if ( *((_QWORD *)v96 + 3) )
              v101 = v100;
            v102 = (const char **)R_FindOrInsertRoomData(v152 + 0x30, (_QWORD *)v96 + 2);
            sprintf_3(Buffer, "%s = %s\n", *v102, v101);
            v97 = v152;
          }
          std::ostream::write(v135, (int)Buffer, strlen(Buffer), 0);
        }
        FindTreeNextIterator(&v153);
        v96 = v153;
      }
      while ( v153 != (int *)v97[0x25] );
    }
    v103 = v152;
    v104 = (int *)v152[0x29];
    v153 = (int *)*v104;
    if ( v153 != v104 )
    {
      do
      {
        memset(Buffer, 0, sizeof(Buffer));
        sprintf_3(Buffer, "\n###GAME_CONTROLLER\n");
        std::ostream::write(v135, (int)Buffer, strlen(Buffer), 0);
        memset(Buffer, 0, sizeof(Buffer));
        v105 = v153;
        v106 = (const char *)v153[3];
        if ( *((_DWORD *)v106 + 5) >= 0x10u )
          v106 = *(const char **)v106;
        sprintf_3(Buffer, "###%s\n\n", v106);
        std::ostream::write(v135, (int)Buffer, strlen(Buffer), 0);
        v107 = *(const char ***)(v105[4] + 4);
        v108 = *v107;
        v150 = v108;
        if ( v108 != (const char *)v107 )
        {
          do
          {
            for ( i4 = 0; i4 < 0x40; ++i4 )
            {
              memset(Buffer, 0, sizeof(Buffer));
              v110 = *((_DWORD *)v108 + 6) & (1LL << i4);
              HIDWORD(v149) = *((_DWORD *)v108 + 7) & ((unsigned __int64)(1LL << i4) >> 0x20);
              LODWORD(v149) = v110;
              v111 = *(const char **)FindOrInsertTreeEntry(v103 + 0x3C, &v149);
              if ( v111 )
              {
                v112 = "00000";
                if ( *((_QWORD *)v108 + 3) )
                  v112 = v111;
                v113 = (const char **)R_FindOrInsertRoomData(v152 + 0x30, (_QWORD *)v108 + 2);
                sprintf_3(Buffer, "%s = %s\n", *v113, v112);
                v103 = v152;
              }
              std::ostream::write(v135, (int)Buffer, strlen(Buffer), 0);
            }
            FindTreeNextIterator(&v150);
            v108 = v150;
          }
          while ( v150 != *(const char **)(v153[4] + 4) );
        }
        TreeIteratorNext(&v153);
      }
      while ( v153 != (int *)v103[0x29] );
    }
    memset(Buffer, 0, sizeof(Buffer));
    sprintf_3(Buffer, "\n###XINPUT_CONTROLLER_A\n\n");
    std::ostream::write(v135, (int)Buffer, strlen(Buffer), 0);
    v114 = (int **)v103[0xD];
    v115 = *v114;
    v153 = v115;
    if ( v115 != (int *)v114 )
    {
      do
      {
        for ( i5 = 0; i5 < 0x40; ++i5 )
        {
          memset(Buffer, 0, sizeof(Buffer));
          v149 = *((_QWORD *)v115 + 3) & (1LL << i5);
          v117 = *(const char **)FindOrInsertTreeEntry(v103 + 0x3C, &v149);
          if ( v117 )
          {
            v118 = "00000";
            if ( *((_QWORD *)v115 + 3) )
              v118 = v117;
            v119 = (const char **)R_FindOrInsertRoomData(v152 + 0x30, (_QWORD *)v115 + 2);
            sprintf_3(Buffer, "%s = %s\n", *v119, v118);
            v103 = v152;
          }
          std::ostream::write(v135, (int)Buffer, strlen(Buffer), 0);
        }
        FindTreeNextIterator(&v153);
        v115 = v153;
      }
      while ( v153 != (int *)v103[0xD] );
    }
    memset(Buffer, 0, sizeof(Buffer));
    sprintf_3(Buffer, "\n###XINPUT_CONTROLLER_B\n\n");
    std::ostream::write(v135, (int)Buffer, strlen(Buffer), 0);
    v120 = (int **)v103[0x11];
    v121 = *v120;
    v153 = v121;
    if ( v121 != (int *)v120 )
    {
      do
      {
        for ( i6 = 0; i6 < 0x40; ++i6 )
        {
          memset(Buffer, 0, sizeof(Buffer));
          v123 = v121[6] & (1LL << i6);
          HIDWORD(v149) = v121[7] & ((unsigned __int64)(1LL << i6) >> 0x20);
          LODWORD(v149) = v123;
          v124 = *(const char **)FindOrInsertTreeEntry(v103 + 0x3C, &v149);
          if ( v124 )
          {
            v125 = "00000";
            if ( *((_QWORD *)v121 + 3) )
              v125 = v124;
            v126 = (const char **)R_FindOrInsertRoomData(v152 + 0x30, (_QWORD *)v121 + 2);
            sprintf_3(Buffer, "%s = %s\n", *v126, v125);
            v103 = v152;
          }
          std::ostream::write(v135, (int)Buffer, strlen(Buffer), 0);
        }
        FindTreeNextIterator(&v153);
        v121 = v153;
      }
      while ( v153 != (int *)v103[0x11] );
    }
    memset(Buffer, 0, sizeof(Buffer));
    sprintf_3(Buffer, "\n###XINPUT_CONTROLLER_C\n\n");
    std::ostream::write(v135, (int)Buffer, strlen(Buffer), 0);
    v127 = (int **)v103[0x15];
    v128 = *v127;
    v153 = v128;
    if ( v128 != (int *)v127 )
    {
      do
      {
        for ( i7 = 0; i7 < 0x40; ++i7 )
        {
          memset(Buffer, 0, sizeof(Buffer));
          v149 = *((_QWORD *)v128 + 3) & (1LL << i7);
          v130 = *(const char **)FindOrInsertTreeEntry(v103 + 0x3C, &v149);
          if ( v130 )
          {
            v131 = "00000";
            if ( *((_QWORD *)v128 + 3) )
              v131 = v130;
            v132 = (const char **)R_FindOrInsertRoomData(v152 + 0x30, (_QWORD *)v128 + 2);
            sprintf_3(Buffer, "%s = %s\n", *v132, v131);
            v103 = v152;
          }
          std::ostream::write(v135, (int)Buffer, strlen(Buffer), 0);
        }
        FindTreeNextIterator(&v153);
        v128 = v153;
      }
      while ( v153 != (int *)v103[0x15] );
    }
    CloseFileBuffer(v135);
    OSReport("Input config file save succeded\n");
    std::ofstream::~ofstream<char,std::char_traits<char>>(v137);
    v137[0] = (int *)&std::ios_base::`vftable';
    std::ios_base::_Ios_base_dtor(v137);
    return 1;
  }
  else
  {
    OSReport("Such a fail while writing input config\n");
    std::ofstream::~ofstream<char,std::char_traits<char>>(v137);
    v137[0] = (int *)&std::ios_base::`vftable';
    std::ios_base::_Ios_base_dtor(v137);
    return 0;
  }
}
// 29EA0B: conditional instruction was optimized away because ecx.4==0
// 70F1D0: using guessed type void *stdext::bad_alloc::`vftable';
// 70F228: using guessed type void *std::ios_base::`vftable';

//======================================================================
// ProcessStringKeyData
// FO: 0x0029EF60 | RVA: 0x0029FB60 | VA: 0x0069FB60 | address: VERIFIED
// 1.1.0 FO: 0x0029F1E0 | RVA: 0x0029FDE0 | VA: 0x0069FDE0 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: KeyboardRemapHandler
//======================================================================
void __thiscall ProcessStringKeyData(_DWORD *this, int a2, const char **Src)
{
  const char **v3; // edi
  const char *v5; // eax
  _DWORD *v6; // eax
  _DWORD *v7; // esi
  _DWORD *v8; // esi
  int v9[7]; // [esp-10h] [ebp-1Ch] BYREF

  v3 = Src;
  if ( Src )
  {
    if ( (unsigned int)Src[5] < 0x10 )
      v5 = (const char *)Src;
    else
      v5 = *Src;
    v6 = (_DWORD *)FindEntryByName(this, v5);
    v7 = v6;
    if ( v6 )
    {
      ClearVectorList(v6);
      ProcessTreeRange(v7, **(int ***)(a2 + 4), *(int **)(a2 + 4));
    }
    else
    {
      if ( (unsigned int)v3[5] >= 0x10 )
        v3 = (const char **)*v3;
      Src = (const char **)CreateWStringObject((wchar_t *)v3);
      InitTreeAndClone(v9, a2);
      v8 = Create_Tree_Node_And_Erase(v9[0], (_DWORD **)v9[1]);
      *STLMap_FindOrInsert(this + 0x2C, (unsigned int *)&Src) = v8;
    }
  }
  else
  {
    ClearVectorList(this + 0x20);
    if ( a2 )
      ProcessTreeRange(this + 0x20, **(int ***)(a2 + 4), *(int **)(a2 + 4));
  }
}

//======================================================================
// vector_clear_deallocate
// FO: 0x0029F050 | RVA: 0x0029FC50 | VA: 0x0069FC50 | address: VERIFIED
// 1.1.0 FO: 0x0029F2D0 | RVA: 0x0029FED0 | VA: 0x0069FED0 | code: same
// called by: nobody found
//======================================================================
// Clear vector and deallocate memory
void __thiscall vector_clear_deallocate(int *vector_ptr)
{
  if ( *vector_ptr )
  {
    std::vector<std::wstring>::_Destroy(*vector_ptr, vector_ptr[1]);
    operator delete((_DWORD *)*vector_ptr);
  }
  *vector_ptr = 0;
  vector_ptr[1] = 0;
  vector_ptr[2] = 0;
}

//======================================================================
// call_String_MoveAssign_29FCB0
// FO: 0x0029F0B0 | RVA: 0x0029FCB0 | VA: 0x0069FCB0 | address: VERIFIED
// 1.1.0 FO: 0x0029F330 | RVA: 0x0029FF30 | VA: 0x0069FF30 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void **__cdecl call_String_MoveAssign_29FCB0(int a1, void **a2, void **Src)
{
  void **result; // eax

  if ( a2 )
  {
    a2[5] = (void *)0xF;
    a2[4] = 0;
    *(_BYTE *)a2 = 0;
    return String_MoveAssign(a2, Src);
  }
  return result;
}

//======================================================================
// CopyStringStructArray
// FO: 0x0029F0E0 | RVA: 0x0029FCE0 | VA: 0x0069FCE0 | address: LIKELY
// 1.1.0 FO: 0x0029F360 | RVA: 0x0029FF60 | VA: 0x0069FF60 | code: changed
// called by: std::vector::reserve, wrap_CopyStringStructArray_2A10E0, wrap_CopyStringStructArray_2A1110
//======================================================================
_DWORD *__cdecl CopyStringStructArray(_DWORD *a1, _DWORD *a2, _DWORD *a3)
{
  int flags; // ebx
  _DWORD *pDest; // esi
  _DWORD *pSrc; // edi

  flags = 0;
  if ( a1 == a2 )
    return a3;
  pDest = a3;
  pSrc = a1 + 5;
  do
  {
    if ( pDest )
    {
      pDest[5] = 0xF;
      pDest[4] = 0;
      *(_BYTE *)pDest = 0;
      if ( pDest != pSrc + 0xFFFFFFFB )
      {
        flags |= 3u;
        if ( (flags & 2) != 0 )
          flags &= ~2u;
        if ( (flags & 1) != 0 )
          flags &= ~1u;
        if ( pDest[5] >= 0x10u )
          free((void *)*pDest);
        pDest[5] = 0xF;
        pDest[4] = 0;
        *(_BYTE *)pDest = 0;
        if ( *pSrc >= 0x10u )
        {
          *pDest = pSrc[0xFFFFFFFB];
          pSrc[0xFFFFFFFB] = 0;
        }
        else
        {
          memmove(pDest, pSrc + 0xFFFFFFFB, pSrc[0xFFFFFFFF] + 1);
        }
        pDest[4] = pSrc[0xFFFFFFFF];
        pDest[5] = *pSrc;
        pSrc[0xFFFFFFFF] = 0;
        *pSrc = 0;
      }
    }
    pSrc += 7;
    pDest += 7;
  }
  while ( pSrc + 0xFFFFFFFB != a2 );
  return pDest;
}

//======================================================================
// FreeBlock130
// FO: 0x0029F140 | RVA: 0x0029FD40 | VA: 0x0069FD40 | address: VERIFIED
// 1.1.0 FO: 0x0029F460 | RVA: 0x002A0060 | VA: 0x006A0060 | code: same
// called by: WinMain
//======================================================================
void FreeBlock130()
{
  void *p; // esi

  if ( Block130 )
  {
    p = Block130;
    ReleaseBlock130((int)Block130);
    free(p);
    Block130 = 0;
  }
}

//======================================================================
// ConfigInputINIRead
// FO: 0x0029F170 | RVA: 0x0029FD70 | VA: 0x0069FD70 | address: VERIFIED
// 1.1.0 FO: 0x0029F490 | RVA: 0x002A0090 | VA: 0x006A0090 | code: same
// called by: Process_Function_2A16B0
//======================================================================
char __thiscall ConfigInputINIRead(_DWORD *this)
{
  _DWORD *v1; // esi
  bool v2; // zf
  unsigned __int8 v3; // al
  _DWORD *v4; // ecx
  _DWORD *inited; // esi
  char *WideStringObject; // eax
  _DWORD *v7; // ecx
  char *v8; // esi
  char *v9; // edi
  char *v10; // edi
  char *v11; // eax
  _DWORD *v12; // ebx
  int *v13; // esi
  int *v14; // eax
  char *v15; // edi
  char *v16; // esi
  int *v17; // eax
  int *v18; // edi
  int *v19; // esi
  int **v20; // ecx
  int *k; // eax
  int *j; // eax
  char *v23; // ecx
  int *v24; // eax
  char *v25; // eax
  int v26; // edi
  int v27; // ebx
  _DWORD *v28; // eax
  _DWORD *v29; // ecx
  char *v30; // edi
  char *v31; // eax
  _DWORD *v32; // ebx
  int *v33; // esi
  char *v34; // esi
  char *v35; // edi
  int v36; // esi
  int v37; // eax
  _DWORD *v38; // ebx
  int v39; // eax
  int v40; // ecx
  _QWORD *TreeNodeWithData; // eax
  char *v42; // edi
  char *v43; // esi
  char *v44; // ebx
  int *v45; // esi
  int v46; // edi
  int v47; // esi
  int v48; // eax
  int Locktype; // eax
  int v50; // edx
  _QWORD *v51; // eax
  int v52; // eax
  _DWORD *v53; // ebx
  int v54; // edi
  int v55; // eax
  int v56; // esi
  void (__thiscall ***v57)(_DWORD, int); // esi
  _WORD v59[128]; // [esp+0h] [ebp-410h] BYREF
  _DWORD *v60[4]; // [esp+100h] [ebp-310h] BYREF
  int v61; // [esp+110h] [ebp-300h] BYREF
  char v62[12]; // [esp+114h] [ebp-2FCh] BYREF
  _DWORD *v63; // [esp+120h] [ebp-2F0h]
  _DWORD *v64; // [esp+130h] [ebp-2E0h]
  _DWORD *v65; // [esp+140h] [ebp-2D0h]
  _DWORD *v66; // [esp+148h] [ebp-2C8h]
  int v67; // [esp+14Ch] [ebp-2C4h]
  int v68; // [esp+150h] [ebp-2C0h]
  _BYTE v69[12]; // [esp+158h] [ebp-2B8h] BYREF
  int v70; // [esp+164h] [ebp-2ACh]
  int *v71[18]; // [esp+168h] [ebp-2A8h] BYREF
  _DWORD v72[4]; // [esp+1B0h] [ebp-260h] BYREF
  _DWORD v73[4]; // [esp+1C0h] [ebp-250h] BYREF
  _DWORD pExceptionObject[2]; // [esp+1D0h] [ebp-240h] BYREF
  int v75; // [esp+1D8h] [ebp-238h] BYREF
  char *v76; // [esp+1DCh] [ebp-234h] BYREF
  std::_Lockit v77; // [esp+1E0h] [ebp-230h] BYREF
  char *v78; // [esp+1E4h] [ebp-22Ch] BYREF
  int v79; // [esp+1E8h] [ebp-228h]
  char v80; // [esp+1EFh] [ebp-221h]
  char *Context; // [esp+1F0h] [ebp-220h] BYREF
  _DWORD *v82; // [esp+1F4h] [ebp-21Ch]
  char *v83; // [esp+1F8h] [ebp-218h] BYREF
  int i; // [esp+1FCh] [ebp-214h] BYREF
  _DWORD *v85; // [esp+200h] [ebp-210h]
  char v86; // [esp+207h] [ebp-209h]
  wchar_t Src[128]; // [esp+208h] [ebp-208h] BYREF
  char String[260]; // [esp+308h] [ebp-108h] BYREF

  v82 = this;
  v86 = 0;
  std::ifstream::ifstream(v60, 1);
  OpenFileStream((char *)v60, "BIO4/input.ini", 1, 0x40);
  v80 = 1;
  if ( v70 )
  {
    v1 = v60[0] + 1;
    v2 = *(_DWORD **)((char *)&v60[3] + v60[0][1]) == 0;
    v79 = 0;
    if ( v2 )
    {
      do
      {
        memset(String, 0, 0x100u);
        v3 = std::ios::widen((_DWORD **)((char *)v60 + *v1), 0xA);
        ReadStreamData(v60, String, 0x100, v3);
        if ( strcmp(String, &NullStr) )
        {
          memset(v59, 0, sizeof(v59));
          LOBYTE(v59[1]) = String[2];
          v59[0] = *(_WORD *)String;
          if ( !strcmp((const char *)v59, "###") )
          {
            qmemcpy(v59, &String[3], sizeof(v59));
            if ( !strcmp((const char *)v59, "MENUS") )
            {
              v86 = 0;
              goto LABEL_108;
            }
            if ( !strcmp((const char *)v59, "GAMEPLAY") )
            {
              v86 = 1;
              goto LABEL_108;
            }
            if ( !strcmp((const char *)v59, "KEYBOARD") )
            {
              v4 = v82;
              if ( v86 )
                v4 = v82 + 0x1C;
              v85 = v4;
              ClearVectorList(v4);
              v79 = 1;
              goto LABEL_108;
            }
            if ( !strcmp((const char *)v59, "GAME_CONTROLLER") )
            {
              memset(String, 0, 0x100u);
              memset(Src, 0, sizeof(Src));
              memset(v59, 0, sizeof(v59));
              Read_Stream_With_Newline((char *)v60, String, 0x100);
              LOBYTE(v59[1]) = String[2];
              v59[0] = *(_WORD *)String;
              if ( !strcmp((const char *)v59, "###") )
              {
                qmemcpy(Src, &String[3], sizeof(Src));
                inited = AllocateAndInitStruct();
                v85 = inited;
                if ( v86 )
                {
                  WideStringObject = (char *)CreateWideStringObject(Src);
                  v7 = v82 + 0x28;
                }
                else
                {
                  WideStringObject = (char *)CreateWideStringObject(Src);
                  v7 = v82 + 8;
                }
                v83 = WideStringObject;
                *STLMap_FindOrInsert(v7, (unsigned int *)&v83) = inited;
                ClearVectorList(inited);
                v79 = 2;
              }
              else
              {
                if ( v86 )
                {
                  v85 = v82 + 0x24;
                  ClearVectorList(v82 + 0x24);
                }
                else
                {
                  v85 = v82 + 4;
                  ClearVectorList(v82 + 4);
                }
                v79 = 2;
              }
              goto LABEL_108;
            }
            if ( !strcmp((const char *)v59, "XINPUT_CONTROLLER_A") )
            {
              v85 = v82 + 0xC;
              ClearVectorList(v82 + 0xC);
              v79 = 2;
              goto LABEL_108;
            }
            if ( !strcmp((const char *)v59, "XINPUT_CONTROLLER_B") )
            {
              v85 = v82 + 0x10;
              ClearVectorList(v82 + 0x10);
              v79 = 2;
              goto LABEL_108;
            }
            if ( !strcmp((const char *)v59, "XINPUT_CONTROLLER_C") )
            {
              v85 = v82 + 0x14;
              ClearVectorList(v82 + 0x14);
              v79 = 2;
              goto LABEL_108;
            }
          }
          switch ( v79 )
          {
            case 0:
              Context = 0;
              v8 = strtok_s(String, " =", &Context);
              v9 = strtok_s(0, " =", &Context);
              if ( !strcmp(v8, "VERSION") )
              {
                if ( atoi(v9) != 0x10 )
                  goto LABEL_123;
                v80 = 0;
              }
              else
              {
                if ( v80 )
                {
LABEL_123:
                  Close_File_Stream_Handle_Errors((char *)v60);
                  remove("BIO4/input.ini");
                  OSReport("Wrong file version. Replacing...\n");
                  Destructor_Ifstream(v60);
                  return 0;
                }
                if ( !strcmp(v8, "AIM_INV") )
                {
                  if ( !strcmp(v9, "0") )
                    Flags_CONFIG_UnsetBit(CFG_AIM_REVERSE_IDX);
                  else
                    pSys->flags_CONFIG_0[0] |= CFG_AIM_REVERSE;
                }
              }
              break;
            case 1:
              v78 = 0;
              v10 = strtok_s(String, " =", &v78);
              v11 = strtok_s(0, " =", &v78);
              v12 = v82;
              v13 = (int *)v82[0x31];
              Context = v11;
              for ( i = *v13; (int *)i != v13; FindTreeNextNode(&i) )
              {
                if ( !strcmp(*(const char **)(i + 0x18), v10) )
                  break;
              }
              if ( !strcmp("00000", Context) )
                goto LABEL_42;
              v15 = (char *)v12[0x35];
              v16 = *(char **)v15;
              v83 = v16;
              if ( v16 == v15 )
                goto LABEL_48;
              do
              {
                if ( !strcmp(*((const char **)v16 + 6), Context) )
                  break;
                FindTreeNextNode(&v83);
                v16 = v83;
              }
              while ( v83 != v15 );
              if ( v16 == v15 )
              {
LABEL_48:
                v18 = (int *)v12[0x39];
                v19 = (int *)*v18;
                while ( v19 != v18 )
                {
                  if ( !strcmp((const char *)v19[6], Context) )
                    break;
                  if ( !*((_BYTE *)v19 + 0x21) )
                  {
                    v20 = (int **)v19[2];
                    if ( *((_BYTE *)v20 + 0x21) )
                    {
                      for ( j = (int *)v19[1]; !*((_BYTE *)j + 0x21); j = (int *)j[1] )
                      {
                        if ( v19 != (int *)j[2] )
                          break;
                        v19 = j;
                      }
                      v19 = j;
                    }
                    else
                    {
                      for ( k = *v20; !*((_BYTE *)k + 0x21); k = (int *)*k )
                        v20 = (int **)k;
                      v19 = (int *)v20;
                    }
                  }
                }
                v23 = (char *)v85[1];
                v24 = (int *)*((_DWORD *)v23 + 1);
                v2 = *((_BYTE *)v24 + 0x21) == 0;
                v83 = v23;
                if ( v2 )
                {
                  do
                  {
                    if ( *((_QWORD *)v24 + 2) >= *(_QWORD *)(i + 0x10) )
                    {
                      v23 = (char *)v24;
                      v24 = (int *)*v24;
                    }
                    else
                    {
                      v24 = (int *)v24[2];
                    }
                  }
                  while ( !*((_BYTE *)v24 + 0x21) );
                  v83 = v23;
                }
                v25 = v23;
                if ( v23 == (char *)v85[1] || *(_QWORD *)(i + 0x10) < *((_QWORD *)v23 + 2) )
                {
                  v26 = *(_DWORD *)(i + 0x10);
                  v27 = *(_DWORD *)(i + 0x14);
                  v28 = malloc(0x28u);
                  if ( !v28 )
                  {
                    pExceptionObject[1] = "bad allocation";
                    pExceptionObject[0] = &stdext::bad_alloc::`vftable';
                    _CxxThrowException(pExceptionObject, (_ThrowInfo *)&_TI2_AVbad_alloc_stdext__);
                  }
                  v29 = v85;
                  *v28 = v85[1];
                  v28[1] = v29[1];
                  v28[2] = v29[1];
                  *((_WORD *)v28 + 0x10) = 0;
                  if ( v28 != (_DWORD *)0xFFFFFFF0 )
                  {
                    v28[4] = v26;
                    v28[5] = v27;
                    v28[6] = 0;
                    v28[7] = 0;
                  }
                  R_InsertRoomData(v85, &v76, (int)v83, v28);
                  v25 = v76;
                }
                *((_DWORD *)v25 + 6) |= v19[4];
                *((_DWORD *)v25 + 7) |= v19[5];
              }
              else
              {
                v17 = STLMap_Insert(v85, (int *)(i + 0x10));
                *v17 |= *((_DWORD *)v16 + 4);
                v17[1] |= *((_DWORD *)v16 + 5);
              }
              break;
            case 2:
              v83 = 0;
              v30 = strtok_s(String, " =", &v83);
              v31 = strtok_s(0, " =", &v83);
              v32 = v82;
              v33 = (int *)v82[0x31];
              v78 = v31;
              for ( i = *v33; (int *)i != v33; FindTreeNextNode(&i) )
              {
                if ( !strcmp(*(const char **)(i + 0x18), v30) )
                  break;
              }
              if ( !strcmp("00000", v78) )
              {
LABEL_42:
                v14 = STLMap_Insert(v85, (int *)(i + 0x10));
                goto LABEL_94;
              }
              v34 = (char *)v32[0x3D];
              v35 = *(char **)v34;
              for ( Context = v35; Context != v34; v35 = Context )
              {
                if ( !strcmp(*((const char **)v35 + 6), v78) )
                  break;
                FindTreeNextNode(&Context);
              }
              v36 = v85[1];
              v37 = *(_DWORD *)(v36 + 4);
              while ( !*(_BYTE *)(v37 + 0x21) )
              {
                if ( *(_QWORD *)(v37 + 0x10) >= *(_QWORD *)(i + 0x10) )
                {
                  v36 = v37;
                  v37 = *(_DWORD *)v37;
                }
                else
                {
                  v37 = *(_DWORD *)(v37 + 8);
                }
              }
              v38 = v85;
              v39 = v36;
              if ( v36 == v85[1] || *(_QWORD *)(i + 0x10) < *(_QWORD *)(v36 + 0x10) )
              {
                v40 = *(_DWORD *)(i + 0x14);
                v72[0] = *(_DWORD *)(i + 0x10);
                v72[1] = v40;
                v72[2] = 0;
                v72[3] = 0;
                TreeNodeWithData = AllocateTreeNodeWithData(v85, v72);
                R_InsertRoomData(v38, &v75, v36, TreeNodeWithData);
                v39 = v75;
              }
              *(_DWORD *)(v39 + 0x18) |= *((_DWORD *)v35 + 4);
              *(_DWORD *)(v39 + 0x1C) |= *((_DWORD *)v35 + 5);
              break;
            case 3:
              v83 = 0;
              v42 = strtok_s(String, " =", &v83);
              v78 = strtok_s(0, " =", &v83);
              v43 = (char *)v82[0x31];
              v44 = *(char **)v43;
              for ( Context = v44; Context != v43; v44 = Context )
              {
                if ( !strcmp(*((const char **)v44 + 6), v42) )
                  break;
                FindTreeNextNode(&Context);
              }
              if ( !strcmp("00000", v78) )
              {
                v14 = STLMap_Insert(v85, (int *)v44 + 4);
LABEL_94:
                *v14 = 0;
                v14[1] = 0;
              }
              else
              {
                v45 = (int *)v82[0x39];
                v46 = *v45;
                for ( i = v46; (int *)i != v45; v46 = i )
                {
                  if ( !strcmp(*(const char **)(v46 + 0x18), v78) )
                    break;
                  FindTreeNextNode(&i);
                }
                v47 = v85[1];
                v48 = *(_DWORD *)(v47 + 4);
                if ( !*(_BYTE *)(v48 + 0x21) )
                {
                  do
                  {
                    if ( *(_QWORD *)(v48 + 0x10) >= *((_QWORD *)v44 + 2) )
                    {
                      v47 = v48;
                      v48 = *(_DWORD *)v48;
                    }
                    else
                    {
                      v48 = *(_DWORD *)(v48 + 8);
                    }
                  }
                  while ( !*(_BYTE *)(v48 + 0x21) );
                  v44 = Context;
                }
                Locktype = v47;
                if ( v47 == v85[1] || *((_QWORD *)v44 + 2) < *(_QWORD *)(v47 + 0x10) )
                {
                  v50 = *((_DWORD *)v44 + 4);
                  v73[1] = *((_DWORD *)v44 + 5);
                  v73[0] = v50;
                  v73[2] = 0;
                  v73[3] = 0;
                  v51 = AllocateTreeNodeWithData(v85, v73);
                  R_InsertRoomData(v85, &v77, v47, v51);
                  Locktype = v77._Locktype;
                }
                *(_DWORD *)(Locktype + 0x18) = *(_DWORD *)(v46 + 0x10);
                *(_DWORD *)(Locktype + 0x1C) = *(_DWORD *)(v46 + 0x14);
              }
              break;
            default:
              break;
          }
        }
LABEL_108:
        v1 = v60[0] + 1;
      }
      while ( !*(_DWORD **)((char *)&v60[3] + v60[0][1]) );
    }
    OSReport("Input config file load succeded\n");
    Close_File_Stream_Handle_Errors((char *)v60);
    *(_DWORD **)((char *)v60 + v60[0][1]) = &std::ifstream::`vftable';
    v61 = (int)&std::filebuf::`vftable';
    if ( v70 && (_BYTE *)*v63 == v69 )
    {
      v52 = v68;
      *v63 = v67;
      *v64 = v52;
      *v65 = 0;
    }
    if ( v69[8] )
      std::filebuf::close((int)&v61);
    v61 = (int)&std::streambuf::`vftable';
    v53 = v66;
    if ( v66 )
    {
      v54 = *v66;
      if ( *v66 )
      {
        std::_Lockit::_Lockit(&v77, 0);
        v55 = *(_DWORD *)(v54 + 4);
        if ( v55 && v55 != 0xFFFFFFFF )
          *(_DWORD *)(v54 + 4) = v55 - 1;
        v56 = -(*(_DWORD *)(v54 + 4) == 0);
        std::_Lockit::~_Lockit(&v77);
        v57 = (void (__thiscall ***)(_DWORD, int))(v54 & v56);
        if ( v57 )
          (**v57)(v57, 1);
      }
      operator delete(v53);
    }
    std::_Mutex::~_Mutex((LPCRITICAL_SECTION *)v62);
    *(_DWORD **)((char *)v60 + v60[0][1]) = &std::istream::`vftable';
    v71[0] = (int *)&std::ios_base::`vftable';
    std::ios_base::_Ios_base_dtor(v71);
    return 1;
  }
  else
  {
    Close_File_Stream_Handle_Errors((char *)v60);
    OSReport("Such a fail while reading input config\n");
    std::ifstream::~ifstream<char,std::char_traits<char>>(v71);
    v71[0] = (int *)&std::ios_base::`vftable';
    std::ios_base::_Ios_base_dtor(v71);
    return 0;
  }
}
// 70F1D0: using guessed type void *stdext::bad_alloc::`vftable';
// 70F228: using guessed type void *std::ios_base::`vftable';
// 70F234: using guessed type void *std::istream::`vftable';
// 70F30C: using guessed type void *std::streambuf::`vftable';
// 70F39C: using guessed type void *std::filebuf::`vftable';
// 70F410: using guessed type void *std::ifstream::`vftable';

//======================================================================
// sub_2A1080
// FO: 0x002A0480 | RVA: 0x002A1080 | VA: 0x006A1080 | address: VERIFIED
// 1.1.0 FO: 0x002A07A0 | RVA: 0x002A13A0 | VA: 0x006A13A0 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
// Cleanup wstring vector and deallocate memory
void __thiscall sub_2A1080(int *this)
{
  if ( *this )
  {
    std::vector<std::wstring>::_Destroy(*this, this[1]);
    operator delete((_DWORD *)*this);
  }
  *this = 0;
  this[1] = 0;
  this[2] = 0;
}

//======================================================================
// wrap_CopyStringStructArray_2A10E0
// FO: 0x002A04E0 | RVA: 0x002A10E0 | VA: 0x006A10E0 | address: VERIFIED
// 1.1.0 FO: 0x002A0800 | RVA: 0x002A1400 | VA: 0x006A1400 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
_DWORD *__cdecl wrap_CopyStringStructArray_2A10E0(_DWORD *a1, _DWORD *a2, _DWORD *a3)
{
  return CopyStringStructArray(a1, a2, a3);
}

//======================================================================
// wrap_CopyStringStructArray_2A1110
// FO: 0x002A0510 | RVA: 0x002A1110 | VA: 0x006A1110 | address: VERIFIED
// 1.1.0 FO: 0x002A0830 | RVA: 0x002A1430 | VA: 0x006A1430 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
_DWORD *__stdcall wrap_CopyStringStructArray_2A1110(_DWORD *a1, _DWORD *a2, _DWORD *a3)
{
  return CopyStringStructArray(a1, a2, a3);
}

//======================================================================
// std::vector::reserve
// FO: 0x002A0540 | RVA: 0x002A1140 | VA: 0x006A1140 | address: VERIFIED
// 1.1.0 FO: 0x002A0860 | RVA: 0x002A1460 | VA: 0x006A1460 | code: same
//======================================================================
unsigned int __thiscall std::vector<std::wstring>::reserve(int *this, unsigned int a2)
{
  unsigned int result; // eax
  int v4; // edi
  _DWORD *v5; // [esp+8h] [ebp-4h]

  if ( a2 > 0x9249249 )
    std::_Xlength_error("vector<T> too long");
  result = (*(this + 2) - *this) / 0x1C;
  if ( result < a2 )
  {
    v5 = std::allocator<std::_Tree_nod<std::_Tmap_traits<unsigned int,TriggerSystem::CTrigger::ACTION_INFO,std::less<unsigned int>,std::allocator<std::pair<unsigned int const,TriggerSystem::CTrigger::ACTION_INFO>>,0>>::_Node>::allocate(a2);
    CopyStringStructArray((_DWORD *)*this, (_DWORD *)*(this + 1), v5);
    v4 = (*(this + 1) - *this) / 0x1C;
    if ( *this )
    {
      std::vector<std::wstring>::_Destroy(*this, *(this + 1));
      operator delete((_DWORD *)*this);
    }
    *(this + 2) = (int)&v5[7 * a2];
    *(this + 1) = (int)&v5[7 * v4];
    *this = (int)v5;
    return (unsigned int)v5;
  }
  return result;
}

//======================================================================
// std::vector::_Reserve
// FO: 0x002A0640 | RVA: 0x002A1240 | VA: 0x006A1240 | address: VERIFIED
// 1.1.0 FO: 0x002A0960 | RVA: 0x002A1560 | VA: 0x006A1560 | code: same
//======================================================================
unsigned int __thiscall std::vector<std::wstring>::_Reserve(int *this, int a2)
{
  unsigned int v2; // esi
  unsigned int v3; // esi
  unsigned int result; // eax
  unsigned int v5; // eax

  v2 = (*(this + 1) - *this) / 0x1C;
  if ( 0x9249249 - a2 < v2 )
    std::_Xlength_error("vector<T> too long");
  v3 = a2 + v2;
  result = (*(this + 2) - *this) / 0x1C;
  if ( v3 > result )
  {
    if ( 0x9249249 - (result >> 1) >= result )
      v5 = (result >> 1) + result;
    else
      v5 = 0;
    if ( v5 < v3 )
      v5 = v3;
    return std::vector<std::wstring>::reserve(this, v5);
  }
  return result;
}

//======================================================================
// std::vector::push_back
// FO: 0x002A06E0 | RVA: 0x002A12E0 | VA: 0x006A12E0 | address: VERIFIED
// 1.1.0 FO: 0x002A0A00 | RVA: 0x002A1600 | VA: 0x006A1600 | code: same
//======================================================================
void __thiscall std::vector<std::wstring>::push_back(int *this, void **Src)
{
  unsigned int v3; // ecx
  int v4; // esi
  int v5; // ecx
  void **v6; // [esp-4h] [ebp-Ch]

  v3 = *(this + 1);
  if ( (unsigned int)Src >= v3 || *this > (unsigned int)Src )
  {
    if ( v3 == *(this + 2) )
      std::vector<std::wstring>::_Reserve(this, 1);
    v5 = *(this + 1);
    if ( v5 )
    {
      v6 = Src;
      goto LABEL_11;
    }
  }
  else
  {
    v4 = ((int)Src - *this) / 0x1C;
    if ( v3 == *(this + 2) )
      std::vector<std::wstring>::_Reserve(this, 1);
    v5 = *(this + 1);
    if ( v5 )
    {
      v6 = (void **)(*this + 0x1C * v4);
LABEL_11:
      *(_DWORD *)(v5 + 0x14) = 0xF;
      *(_DWORD *)(v5 + 0x10) = 0;
      *(_BYTE *)v5 = 0;
      String_MoveAssign((void **)v5, v6);
    }
  }
  *(this + 1) += 0x1C;
}

//======================================================================
// Process_Function_2A16B0
// FO: 0x002A0790 | RVA: 0x002A1390 | VA: 0x006A1390 | address: VERIFIED
// 1.1.0 FO: 0x002A0AB0 | RVA: 0x002A16B0 | VA: 0x006A16B0 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: InitializeCollectionManager
//======================================================================
char __thiscall Process_Function_2A16B0(int this)
{
  KEY_BTNS *inserted; // eax
  KEY_BTNS *v3; // eax
  KEY_BTNS *v4; // eax
  KEY_BTNS *v5; // eax
  KEY_BTNS *v6; // eax
  KEY_BTNS *v7; // eax
  KEY_BTNS *v8; // eax
  KEY_BTNS *v9; // eax
  KEY_BTNS *v10; // eax
  KEY_BTNS *v11; // eax
  KEY_BTNS *v12; // eax
  KEY_BTNS *v13; // eax
  KEY_BTNS *v14; // eax
  KEY_BTNS *v15; // eax
  KEY_BTNS *v16; // eax
  KEY_BTNS *v17; // eax
  KEY_BTNS *v18; // eax
  KEY_BTNS *v19; // eax
  KEY_BTNS *v20; // eax
  KEY_BTNS *v21; // eax
  KEY_BTNS *v22; // eax
  KEY_BTNS *v23; // eax
  KEY_BTNS *v24; // eax
  KEY_BTNS *v25; // eax
  KEY_BTNS *v26; // eax
  KEY_BTNS *v27; // eax
  KEY_BTNS *v28; // eax
  KEY_BTNS *v29; // eax
  KEY_BTNS *v30; // eax
  KEY_BTNS *v31; // eax
  KEY_BTNS *v32; // eax
  KEY_BTNS *v33; // eax
  KEY_BTNS *v34; // eax
  KEY_BTNS *v35; // eax
  KEY_BTNS *v36; // eax
  KEY_BTNS *v37; // eax
  KEY_BTNS *v38; // eax
  KEY_BTNS *v39; // eax
  KEY_BTNS *v40; // eax
  KEY_BTNS *v41; // eax
  KEY_BTNS *v42; // eax
  KEY_BTNS *v43; // eax
  KEY_BTNS *v44; // eax
  KEY_BTNS *v45; // eax
  KEY_BTNS *v46; // eax
  KEY_BTNS *v47; // eax
  KEY_BTNS *v48; // eax
  KEY_BTNS *v49; // eax
  KEY_BTNS *v50; // eax
  KEY_BTNS *v51; // eax
  KEY_BTNS *v52; // eax
  KEY_BTNS *v53; // eax
  KEY_BTNS *v54; // eax
  KEY_BTNS *v55; // eax
  KEY_BTNS *v56; // eax
  KEY_BTNS *v57; // eax
  KEY_BTNS *v58; // eax
  KEY_BTNS *v59; // eax
  KEY_BTNS *v60; // eax
  KEY_BTNS *v61; // eax
  KEY_BTNS *v62; // eax
  KEY_BTNS *v63; // eax
  KEY_BTNS *v64; // eax
  KEY_BTNS *v65; // eax
  KEY_BTNS *v66; // eax
  KEY_BTNS *v67; // eax
  KEY_BTNS *v68; // eax
  KEY_BTNS *v69; // eax
  KEY_BTNS *v70; // eax
  KEY_BTNS *v71; // eax
  KEY_BTNS *v72; // eax
  KEY_BTNS *v73; // eax
  KEY_BTNS *v74; // eax
  KEY_BTNS *v75; // eax
  KEY_BTNS *v76; // eax
  KEY_BTNS *v77; // eax
  KEY_BTNS *v78; // eax
  KEY_BTNS *v79; // eax
  KEY_BTNS *v80; // eax
  KEY_BTNS *v81; // eax
  KEY_BTNS *v82; // eax
  KEY_BTNS *v83; // eax
  KEY_BTNS *v84; // eax
  KEY_BTNS *v85; // eax
  KEY_BTNS *v86; // eax
  KEY_BTNS *v87; // eax
  KEY_BTNS *v88; // eax
  KEY_BTNS *v89; // eax
  KEY_BTNS *v90; // eax
  KEY_BTNS *v91; // eax
  KEY_BTNS *v92; // eax
  KEY_BTNS *v93; // eax
  KEY_BTNS *v94; // eax
  KEY_BTNS *v95; // eax
  KEY_BTNS *v96; // eax
  KEY_BTNS *v97; // eax
  KEY_BTNS *v98; // eax
  KEY_BTNS *v99; // eax
  KEY_BTNS *v100; // eax
  KEY_BTNS *v101; // eax
  KEY_BTNS *v102; // eax
  KEY_BTNS *v103; // eax
  KEY_BTNS *v104; // eax
  KEY_BTNS *v105; // eax
  KEY_BTNS *v106; // eax
  KEY_BTNS *v107; // eax
  KEY_BTNS *v108; // eax
  KEY_BTNS *v109; // eax
  KEY_BTNS *v110; // eax
  KEY_BTNS *v111; // eax
  KEY_BTNS *v112; // eax
  KEY_BTNS *v113; // eax
  KEY_BTNS *v114; // eax
  KEY_BTNS *v115; // eax
  KEY_BTNS *v116; // eax
  KEY_BTNS *v117; // eax
  KEY_BTNS *v118; // eax
  KEY_BTNS *v119; // eax
  KEY_BTNS *v120; // eax
  KEY_BTNS *v121; // eax
  KEY_BTNS *v122; // eax
  KEY_BTNS *v123; // eax
  KEY_BTNS *v124; // eax
  KEY_BTNS *v125; // eax
  KEY_BTNS *v126; // eax
  KEY_BTNS *v127; // eax
  KEY_BTNS *v128; // eax
  KEY_BTNS *v129; // eax
  KEY_BTNS *v130; // eax
  KEY_BTNS *v131; // eax
  KEY_BTNS *v132; // eax
  KEY_BTNS *v133; // eax
  KEY_BTNS *v134; // eax
  KEY_BTNS *v135; // eax
  KEY_BTNS *v136; // eax
  KEY_BTNS *v137; // eax
  KEY_BTNS *v138; // eax
  KEY_BTNS *v139; // eax
  KEY_BTNS *v140; // eax
  KEY_BTNS *v141; // eax
  KEY_BTNS *v142; // eax
  KEY_BTNS *v143; // eax
  KEY_BTNS *v144; // eax
  KEY_BTNS *v145; // eax
  KEY_BTNS *v146; // eax
  KEY_BTNS *v147; // eax
  KEY_BTNS *v148; // eax
  KEY_BTNS *v149; // eax
  KEY_BTNS *v150; // eax
  KEY_BTNS *v151; // eax
  KEY_BTNS *v152; // eax
  KEY_BTNS *v153; // eax
  KEY_BTNS *v154; // eax
  KEY_BTNS *v155; // eax
  KEY_BTNS *v156; // eax
  KEY_BTNS *v157; // eax
  KEY_BTNS *v158; // eax
  KEY_BTNS *v159; // eax
  KEY_BTNS *v160; // eax
  KEY_BTNS *v161; // eax
  KEY_BTNS *v162; // eax
  KEY_BTNS *v163; // eax
  KEY_BTNS *v164; // eax
  KEY_BTNS *v165; // eax
  KEY_BTNS *v166; // eax
  cQlocInner *p_inner_8; // eax
  wchar_t *v168; // ecx
  cQlocInner *v169; // edi
  wchar_t *v170; // eax
  _DWORD *v171; // edi
  const char *v172; // eax
  _DWORD *v173; // eax
  _DWORD *v174; // eax
  _DWORD *v175; // edi
  _DWORD *v176; // eax
  int *v177; // eax
  _DWORD *v178; // eax
  _DWORD *v179; // eax
  _DWORD *v180; // eax
  _DWORD *v181; // eax
  _DWORD *v182; // edi
  int *v183; // eax
  _DWORD *v184; // edi
  int v185; // eax
  _DWORD *v186; // eax
  int *v187; // eax
  _DWORD *v188; // edi
  int v189; // eax
  _DWORD *v190; // eax
  int *v191; // eax
  _DWORD *v192; // edi
  int v193; // eax
  _DWORD *v194; // eax
  int *v195; // eax
  _DWORD *v196; // edi
  int v197; // eax
  _DWORD *v198; // eax
  int *v199; // eax
  _DWORD *v200; // edi
  int v201; // eax
  _QWORD *v202; // eax
  KEY_BTNS *v203; // eax
  KEY_BTNS *v204; // eax
  KEY_BTNS *v205; // eax
  KEY_BTNS *v206; // eax
  KEY_BTNS *v207; // eax
  KEY_BTNS *v208; // eax
  KEY_BTNS *v209; // eax
  KEY_BTNS *v210; // eax
  KEY_BTNS *v211; // eax
  KEY_BTNS *v212; // eax
  KEY_BTNS *v213; // eax
  KEY_BTNS *v214; // eax
  KEY_BTNS *v215; // eax
  KEY_BTNS *v216; // eax
  KEY_BTNS *v217; // eax
  KEY_BTNS *v218; // eax
  KEY_BTNS *v219; // eax
  KEY_BTNS *v220; // eax
  KEY_BTNS *v221; // eax
  KEY_BTNS *v222; // eax
  KEY_BTNS *v223; // eax
  KEY_BTNS *v224; // eax
  KEY_BTNS *v225; // eax
  KEY_BTNS *v226; // eax
  KEY_BTNS *v227; // eax
  KEY_BTNS *v228; // eax
  KEY_BTNS *v229; // eax
  KEY_BTNS *v230; // eax
  KEY_BTNS *v231; // eax
  KEY_BTNS *v232; // eax
  KEY_BTNS *v233; // eax
  KEY_BTNS *v234; // eax
  KEY_BTNS *v235; // eax
  KEY_BTNS *v236; // eax
  KEY_BTNS *v237; // eax
  KEY_BTNS *v238; // eax
  KEY_BTNS *v239; // eax
  KEY_BTNS *v240; // eax
  KEY_BTNS *v241; // eax
  KEY_BTNS *v242; // eax
  KEY_BTNS *v243; // eax
  KEY_BTNS *v244; // eax
  KEY_BTNS *v245; // eax
  KEY_BTNS *v246; // eax
  KEY_BTNS *v247; // eax
  KEY_BTNS *v248; // eax
  KEY_BTNS *v249; // eax
  KEY_BTNS *v250; // eax
  KEY_BTNS *v251; // eax
  KEY_BTNS *v252; // eax
  wchar_t *v253; // edi
  _DWORD *v254; // eax
  _DWORD *v255; // eax
  void **v256; // eax
  KEY_BTNS *v257; // eax
  KEY_BTNS *v258; // eax
  KEY_BTNS *v259; // eax
  KEY_BTNS *v260; // eax
  KEY_BTNS *v261; // eax
  KEY_BTNS *v262; // eax
  KEY_BTNS *v263; // eax
  KEY_BTNS *v264; // eax
  KEY_BTNS *v265; // eax
  KEY_BTNS *v266; // eax
  KEY_BTNS *v267; // eax
  KEY_BTNS *v268; // eax
  KEY_BTNS *v269; // eax
  KEY_BTNS *v270; // eax
  KEY_BTNS *v271; // eax
  KEY_BTNS *v272; // eax
  KEY_BTNS *v273; // eax
  KEY_BTNS *v274; // eax
  KEY_BTNS *v275; // eax
  KEY_BTNS *v276; // eax
  KEY_BTNS *v277; // eax
  KEY_BTNS *v278; // eax
  KEY_BTNS *v279; // eax
  KEY_BTNS *v280; // eax
  KEY_BTNS *v281; // eax
  KEY_BTNS *v282; // eax
  KEY_BTNS *v283; // eax
  KEY_BTNS *v284; // eax
  KEY_BTNS *v285; // eax
  KEY_BTNS *v286; // eax
  KEY_BTNS *v287; // eax
  KEY_BTNS *v288; // eax
  KEY_BTNS *v289; // eax
  KEY_BTNS *v290; // eax
  KEY_BTNS *v291; // eax
  KEY_BTNS *v292; // eax
  KEY_BTNS *v293; // eax
  KEY_BTNS *v294; // eax
  KEY_BTNS *v295; // eax
  KEY_BTNS *v296; // eax
  KEY_BTNS *v297; // eax
  KEY_BTNS *v298; // eax
  KEY_BTNS *v299; // eax
  KEY_BTNS *v300; // eax
  KEY_BTNS *v301; // eax
  KEY_BTNS *v302; // eax
  KEY_BTNS *v303; // eax
  KEY_BTNS *v304; // eax
  KEY_BTNS *v305; // eax
  KEY_BTNS *v306; // eax
  KEY_BTNS *v307; // eax
  KEY_BTNS *v308; // eax
  KEY_BTNS *v309; // eax
  KEY_BTNS *v310; // eax
  KEY_BTNS *v311; // eax
  KEY_BTNS *v312; // eax
  KEY_BTNS *v313; // eax
  KEY_BTNS *v314; // eax
  KEY_BTNS *v315; // eax
  KEY_BTNS *v316; // eax
  KEY_BTNS *v317; // eax
  KEY_BTNS *v318; // eax
  KEY_BTNS *v319; // eax
  KEY_BTNS *v320; // eax
  KEY_BTNS *v321; // eax
  KEY_BTNS *v322; // eax
  KEY_BTNS *v323; // eax
  KEY_BTNS *v324; // eax
  KEY_BTNS *v325; // eax
  KEY_BTNS *v326; // eax
  KEY_BTNS *v327; // eax
  KEY_BTNS *v328; // eax
  KEY_BTNS *v329; // eax
  KEY_BTNS *v330; // eax
  KEY_BTNS *v331; // eax
  KEY_BTNS *v332; // eax
  KEY_BTNS *v333; // eax
  KEY_BTNS *v334; // eax
  KEY_BTNS *v335; // eax
  KEY_BTNS *v336; // eax
  KEY_BTNS *v337; // eax
  KEY_BTNS *v338; // eax
  KEY_BTNS *v339; // eax
  KEY_BTNS *v340; // eax
  KEY_BTNS *v341; // eax
  KEY_BTNS *v342; // eax
  KEY_BTNS *v343; // eax
  KEY_BTNS *v344; // eax
  KEY_BTNS *v345; // eax
  KEY_BTNS *v346; // eax
  KEY_BTNS *v347; // eax
  KEY_BTNS *v348; // eax
  KEY_BTNS *v349; // eax
  KEY_BTNS *v350; // eax
  KEY_BTNS *v351; // eax
  KEY_BTNS *v352; // eax
  KEY_BTNS *v353; // eax
  KEY_BTNS *v354; // eax
  KEY_BTNS *v355; // eax
  KEY_BTNS *v356; // eax
  KEY_BTNS *v357; // eax
  KEY_BTNS *v358; // eax
  KEY_BTNS *v359; // eax
  KEY_BTNS *v360; // eax
  KEY_BTNS *v361; // eax
  KEY_BTNS *v362; // eax
  KEY_BTNS *v363; // eax
  KEY_BTNS *v364; // eax
  KEY_BTNS *v365; // eax
  KEY_BTNS *v366; // eax
  KEY_BTNS *v367; // eax
  KEY_BTNS *v368; // eax
  KEY_BTNS *v369; // eax
  KEY_BTNS *v370; // eax
  KEY_BTNS *v371; // eax
  KEY_BTNS *v372; // eax
  KEY_BTNS *v373; // eax
  KEY_BTNS *v374; // eax
  KEY_BTNS *v375; // eax
  KEY_BTNS *v376; // eax
  KEY_BTNS *v377; // eax
  KEY_BTNS *v378; // eax
  KEY_BTNS *v379; // eax
  KEY_BTNS *v380; // eax
  KEY_BTNS *v381; // eax
  KEY_BTNS *v382; // eax
  KEY_BTNS *v383; // eax
  KEY_BTNS *v384; // eax
  KEY_BTNS *v385; // eax
  KEY_BTNS *v386; // eax
  KEY_BTNS *v387; // eax
  KEY_BTNS *v388; // eax
  KEY_BTNS *v389; // eax
  KEY_BTNS *v390; // eax
  KEY_BTNS *v391; // eax
  KEY_BTNS *v392; // eax
  KEY_BTNS *v393; // eax
  KEY_BTNS *v394; // eax
  KEY_BTNS *v395; // eax
  KEY_BTNS *v396; // eax
  KEY_BTNS *v397; // eax
  KEY_BTNS *v398; // eax
  KEY_BTNS *v399; // eax
  KEY_BTNS *v400; // eax
  KEY_BTNS *v401; // eax
  KEY_BTNS *v402; // eax
  KEY_BTNS *v403; // eax
  KEY_BTNS *v404; // eax
  KEY_BTNS *v405; // eax
  KEY_BTNS *v406; // eax
  KEY_BTNS *v407; // eax
  KEY_BTNS *v408; // eax
  KEY_BTNS *v409; // eax
  KEY_BTNS *v410; // eax
  KEY_BTNS *v411; // eax
  KEY_BTNS *v412; // eax
  KEY_BTNS *v413; // eax
  KEY_BTNS *v414; // eax
  KEY_BTNS *v415; // eax
  KEY_BTNS *v416; // eax
  KEY_BTNS *v417; // eax
  KEY_BTNS *v418; // eax
  KEY_BTNS *v419; // eax
  KEY_BTNS *v420; // eax
  KEY_BTNS *v421; // eax
  wchar_t *v422; // edi
  _DWORD v424[2]; // [esp+4h] [ebp-84h] BYREF
  _DWORD *v425; // [esp+Ch] [ebp-7Ch] BYREF
  wchar_t *v426; // [esp+10h] [ebp-78h]
  int v427; // [esp+14h] [ebp-74h]
  void *Src; // [esp+1Ch] [ebp-6Ch]
  _DWORD *v429; // [esp+20h] [ebp-68h]
  void *v430; // [esp+24h] [ebp-64h]
  _DWORD *v431; // [esp+28h] [ebp-60h] BYREF
  wchar_t *Ptr; // [esp+2Ch] [ebp-5Ch] BYREF
  int v433; // [esp+30h] [ebp-58h] BYREF
  _DWORD *v434; // [esp+34h] [ebp-54h]
  int v435; // [esp+40h] [ebp-48h] BYREF
  _DWORD *v436; // [esp+44h] [ebp-44h]
  int v437; // [esp+48h] [ebp-40h]
  __int64 v438; // [esp+50h] [ebp-38h] BYREF
  __int64 pExceptionObject; // [esp+58h] [ebp-30h] BYREF
  KEY_BTNS v440; // [esp+60h] [ebp-28h] BYREF
  void *Block[3]; // [esp+68h] [ebp-20h] BYREF
  int v442; // [esp+74h] [ebp-14h] BYREF
  void *pBlock; // [esp+78h] [ebp-10h]
  unsigned int v444; // [esp+7Ch] [ebp-Ch]
  int v445; // [esp+80h] [ebp-8h]

  if ( !ConfigInputINIRead((_DWORD *)this) )
  {
    ClearVectorList((_DWORD *)this);
    v440 = KEY_FORWARD;
    inserted = FindOrInsertKeyEntry((_DWORD *)this, &v440);
    *(_DWORD *)inserted = 0xC8;
    *((_DWORD *)inserted + 1) = 0;
    v440 = KEY_BACK;
    v3 = FindOrInsertKeyEntry((_DWORD *)this, &v440);
    *(_DWORD *)v3 = 0xD0;
    *((_DWORD *)v3 + 1) = 0;
    v440 = KEY_RIGHT;
    v4 = FindOrInsertKeyEntry((_DWORD *)this, &v440);
    *(_DWORD *)v4 = 0xCD;
    *((_DWORD *)v4 + 1) = 0;
    v440 = KEY_LEFT;
    v5 = FindOrInsertKeyEntry((_DWORD *)this, &v440);
    *(_DWORD *)v5 = 0xCB;
    *((_DWORD *)v5 + 1) = 0;
    v440 = KEY_KAMAE;
    v6 = FindOrInsertKeyEntry((_DWORD *)this, &v440);
    *(_DWORD *)v6 = 0xD1;
    *((_DWORD *)v6 + 1) = 0;
    v440 = KEY_RELOCKON;
    v7 = FindOrInsertKeyEntry((_DWORD *)this, &v440);
    *(_DWORD *)v7 = 0;
    *((_DWORD *)v7 + 1) = 0;
    v440 = KEY_RUN;
    v8 = FindOrInsertKeyEntry((_DWORD *)this, &v440);
    *(_DWORD *)v8 = 0x1C;
    *((_DWORD *)v8 + 1) = 0;
    v440 = KEY_FIRE;
    v9 = FindOrInsertKeyEntry((_DWORD *)this, &v440);
    *(_DWORD *)v9 = 0x9D;
    *((_DWORD *)v9 + 1) = 0;
    v440 = KEY_180TURN;
    v10 = FindOrInsertKeyEntry((_DWORD *)this, &v440);
    *(_DWORD *)v10 = 0;
    *((_DWORD *)v10 + 1) = 0;
    v440 = KEY_ASHLEY;
    v11 = FindOrInsertKeyEntry((_DWORD *)this, &v440);
    *(_DWORD *)v11 = 0x2C;
    *((_DWORD *)v11 + 1) = 0;
    v440 = KEY_CK;
    v12 = FindOrInsertKeyEntry((_DWORD *)this, &v440);
    *(_DWORD *)v12 = 0x9D;
    *((_DWORD *)v12 + 1) = 0;
    v440 = KEY_KAMAE_KNIFE;
    v13 = FindOrInsertKeyEntry((_DWORD *)this, &v440);
    *(_DWORD *)v13 = 0xD3;
    *((_DWORD *)v13 + 1) = 0;
    v440 = KEY_ST;
    v14 = FindOrInsertKeyEntry((_DWORD *)this, &v440);
    *(_DWORD *)v14 = 0xCF;
    *((_DWORD *)v14 + 1) = 0;
    v440 = KEY_OPTION;
    v15 = FindOrInsertKeyEntry((_DWORD *)this, &v440);
    *(_DWORD *)v15 = 0xC7;
    *((_DWORD *)v15 + 1) = 0;
    v440 = KEY_C_U;
    v16 = FindOrInsertKeyEntry((_DWORD *)this, &v440);
    *(_DWORD *)v16 = 0;
    *((_DWORD *)v16 + 1) = 0;
    v440 = KEY_C_D;
    v17 = FindOrInsertKeyEntry((_DWORD *)this, &v440);
    *(_DWORD *)v17 = 0;
    *((_DWORD *)v17 + 1) = 0;
    v440 = KEY_Y;
    v18 = FindOrInsertKeyEntry((_DWORD *)this, &v440);
    *(_DWORD *)v18 = 0x36;
    *((_DWORD *)v18 + 1) = 0;
    v440 = KEY_X;
    v19 = FindOrInsertKeyEntry((_DWORD *)this, &v440);
    *(_DWORD *)v19 = 0xE;
    *((_DWORD *)v19 + 1) = 0;
    v440 = KEY_B;
    v20 = FindOrInsertKeyEntry((_DWORD *)this, &v440);
    *(_DWORD *)v20 = 0x1C;
    *((_DWORD *)v20 + 1) = 0;
    v440 = KEY_A;
    v21 = FindOrInsertKeyEntry((_DWORD *)this, &v440);
    *(_DWORD *)v21 = 0x1D;
    *((_DWORD *)v21 + 1) = 0;
    v440 = KEY_SSCRN;
    v22 = FindOrInsertKeyEntry((_DWORD *)this, &v440);
    *(_DWORD *)v22 = 0xD3;
    *((_DWORD *)v22 + 1) = 0;
    v440 = KEY_MAP;
    v23 = FindOrInsertKeyEntry((_DWORD *)this, &v440);
    *(_DWORD *)v23 = 0x32;
    *((_DWORD *)v23 + 1) = 0;
    v440 = KEY_LB;
    v24 = FindOrInsertKeyEntry((_DWORD *)this, &v440);
    *(_DWORD *)v24 = 0xD2;
    *((_DWORD *)v24 + 1) = 0;
    v440 = KEY_RB;
    v25 = FindOrInsertKeyEntry((_DWORD *)this, &v440);
    *(_DWORD *)v25 = 0xC9;
    *((_DWORD *)v25 + 1) = 0;
    v440 = KEY_U;
    v26 = FindOrInsertKeyEntry((_DWORD *)this, &v440);
    *(_DWORD *)v26 = 0xC8;
    *((_DWORD *)v26 + 1) = 0;
    v440 = KEY_D;
    v27 = FindOrInsertKeyEntry((_DWORD *)this, &v440);
    *(_DWORD *)v27 = 0xD0;
    *((_DWORD *)v27 + 1) = 0;
    v440 = KEY_R;
    v28 = FindOrInsertKeyEntry((_DWORD *)this, &v440);
    *(_DWORD *)v28 = 0xCD;
    *((_DWORD *)v28 + 1) = 0;
    v440 = KEY_L;
    v29 = FindOrInsertKeyEntry((_DWORD *)this, &v440);
    *(_DWORD *)v29 = 0xCB;
    *((_DWORD *)v29 + 1) = 0;
    v440 = KEY_Z;
    v30 = FindOrInsertKeyEntry((_DWORD *)this, &v440);
    *(_DWORD *)v30 = 0;
    *((_DWORD *)v30 + 1) = 0;
    v440 = KEY_EV_CANCEL;
    v31 = FindOrInsertKeyEntry((_DWORD *)this, &v440);
    *(_DWORD *)v31 = 1;
    *((_DWORD *)v31 + 1) = 0;
    v440 = KEY_CANCEL;
    v32 = FindOrInsertKeyEntry((_DWORD *)this, &v440);
    *(_DWORD *)v32 = 1;
    *((_DWORD *)v32 + 1) = 0;
    v440 = KEY_OK;
    v33 = FindOrInsertKeyEntry((_DWORD *)this, &v440);
    *(_DWORD *)v33 = 0x1C;
    *((_DWORD *)v33 + 1) = 0;
    v440 = 0x100000000LL;
    v34 = FindOrInsertKeyEntry((_DWORD *)this, &v440);
    *(_DWORD *)v34 = 0xCB;
    *((_DWORD *)v34 + 1) = 0;
    v440 = 0x200000000LL;
    v35 = FindOrInsertKeyEntry((_DWORD *)this, &v440);
    *(_DWORD *)v35 = 0xCD;
    *((_DWORD *)v35 + 1) = 0;
    v440 = 0x400000000LL;
    v36 = FindOrInsertKeyEntry((_DWORD *)this, &v440);
    *(_DWORD *)v36 = 0xD0;
    *((_DWORD *)v36 + 1) = 0;
    v440 = 0x800000000LL;
    v37 = FindOrInsertKeyEntry((_DWORD *)this, &v440);
    *(_DWORD *)v37 = 0xC8;
    *((_DWORD *)v37 + 1) = 0;
    v440 = 0x1000000000LL;
    v38 = FindOrInsertKeyEntry((_DWORD *)this, &v440);
    *(_DWORD *)v38 = 0;
    *((_DWORD *)v38 + 1) = 0;
    v440 = 0x2000000000LL;
    v39 = FindOrInsertKeyEntry((_DWORD *)this, &v440);
    *(_DWORD *)v39 = 0;
    *((_DWORD *)v39 + 1) = 0;
    v440 = 0x4000000000LL;
    v40 = FindOrInsertKeyEntry((_DWORD *)this, &v440);
    *(_DWORD *)v40 = 0;
    *((_DWORD *)v40 + 1) = 0;
    v440 = 0x8000000000LL;
    v41 = FindOrInsertKeyEntry((_DWORD *)this, &v440);
    *(_DWORD *)v41 = 0;
    *((_DWORD *)v41 + 1) = 0;
    v440 = 0x10000000000LL;
    v42 = FindOrInsertKeyEntry((_DWORD *)this, &v440);
    *(_DWORD *)v42 = 0;
    *((_DWORD *)v42 + 1) = 0;
    v440 = 0x20000000000LL;
    v43 = FindOrInsertKeyEntry((_DWORD *)this, &v440);
    *(_DWORD *)v43 = 0;
    *((_DWORD *)v43 + 1) = 0;
    v440 = 0x40000000000LL;
    v44 = FindOrInsertKeyEntry((_DWORD *)this, &v440);
    *(_DWORD *)v44 = 0;
    *((_DWORD *)v44 + 1) = 0;
    v440 = 0x80000000000LL;
    v45 = FindOrInsertKeyEntry((_DWORD *)this, &v440);
    *(_DWORD *)v45 = 0;
    *((_DWORD *)v45 + 1) = 0;
    v440 = 0x100000000000LL;
    v46 = FindOrInsertKeyEntry((_DWORD *)this, &v440);
    *(_DWORD *)v46 = 0;
    *((_DWORD *)v46 + 1) = 0;
    v440 = 0x200000000000LL;
    v47 = FindOrInsertKeyEntry((_DWORD *)this, &v440);
    *(_DWORD *)v47 = 0;
    *((_DWORD *)v47 + 1) = 0;
    v440 = 0x400000000000LL;
    v48 = FindOrInsertKeyEntry((_DWORD *)this, &v440);
    *(_DWORD *)v48 = 0;
    *((_DWORD *)v48 + 1) = 0;
    v440 = 0x800000000000LL;
    v49 = FindOrInsertKeyEntry((_DWORD *)this, &v440);
    *(_DWORD *)v49 = 0;
    *((_DWORD *)v49 + 1) = 0;
    v440 = 0x1000000000000LL;
    v50 = FindOrInsertKeyEntry((_DWORD *)this, &v440);
    *(_DWORD *)v50 = 0;
    *((_DWORD *)v50 + 1) = 0;
    v440 = 0x2000000000000LL;
    v51 = FindOrInsertKeyEntry((_DWORD *)this, &v440);
    *(_DWORD *)v51 = 1;
    *((_DWORD *)v51 + 1) = 0;
    v440 = 0x4000000000000LL;
    v52 = FindOrInsertKeyEntry((_DWORD *)this, &v440);
    *(_DWORD *)v52 = 0x1C;
    *((_DWORD *)v52 + 1) = 0;
    v440 = 0x10000000000000LL;
    v53 = FindOrInsertKeyEntry((_DWORD *)this, &v440);
    *(_DWORD *)v53 = 0;
    *((_DWORD *)v53 + 1) = 0;
    v440 = 0x20000000000000LL;
    v54 = FindOrInsertKeyEntry((_DWORD *)this, &v440);
    *(_DWORD *)v54 = 0;
    *((_DWORD *)v54 + 1) = 0;
    v440 = 0x40000000000000LL;
    v55 = FindOrInsertKeyEntry((_DWORD *)this, &v440);
    *(_DWORD *)v55 = 0;
    *((_DWORD *)v55 + 1) = 0;
    v440 = 0x80000000000000LL;
    v56 = FindOrInsertKeyEntry((_DWORD *)this, &v440);
    *(_DWORD *)v56 = 0;
    *((_DWORD *)v56 + 1) = 0;
    ClearVectorList((_DWORD *)(this + 0x70));
    v440 = KEY_FORWARD;
    v57 = FindOrInsertKeyEntry((_DWORD *)(this + 0x70), &v440);
    *(_DWORD *)v57 = 0x11;
    *((_DWORD *)v57 + 1) = 0;
    v440 = KEY_BACK;
    v58 = FindOrInsertKeyEntry((_DWORD *)(this + 0x70), &v440);
    *(_DWORD *)v58 = 0x1F;
    *((_DWORD *)v58 + 1) = 0;
    v440 = KEY_RIGHT;
    v59 = FindOrInsertKeyEntry((_DWORD *)(this + 0x70), &v440);
    *(_DWORD *)v59 = 0x20;
    *((_DWORD *)v59 + 1) = 0;
    v440 = KEY_LEFT;
    v60 = FindOrInsertKeyEntry((_DWORD *)(this + 0x70), &v440);
    *(_DWORD *)v60 = 0x1E;
    *((_DWORD *)v60 + 1) = 0;
    v440 = KEY_KAMAE;
    v61 = FindOrInsertKeyEntry((_DWORD *)(this + 0x70), &v440);
    *(_DWORD *)v61 = 0x400;
    *((_DWORD *)v61 + 1) = 0;
    v440 = KEY_RELOCKON;
    v62 = FindOrInsertKeyEntry((_DWORD *)(this + 0x70), &v440);
    *(_DWORD *)v62 = 0x13;
    *((_DWORD *)v62 + 1) = 0;
    v440 = KEY_RUN;
    v63 = FindOrInsertKeyEntry((_DWORD *)(this + 0x70), &v440);
    *(_DWORD *)v63 = 0x2A;
    *((_DWORD *)v63 + 1) = 0;
    v440 = KEY_FIRE;
    v64 = FindOrInsertKeyEntry((_DWORD *)(this + 0x70), &v440);
    *(_DWORD *)v64 = 0x200;
    *((_DWORD *)v64 + 1) = 0;
    v440 = KEY_180TURN;
    v65 = FindOrInsertKeyEntry((_DWORD *)(this + 0x70), &v440);
    *(_DWORD *)v65 = 0x10;
    *((_DWORD *)v65 + 1) = 0;
    v440 = KEY_ASHLEY;
    v66 = FindOrInsertKeyEntry((_DWORD *)(this + 0x70), &v440);
    *(_DWORD *)v66 = 0x2C;
    *((_DWORD *)v66 + 1) = 0;
    v440 = KEY_CK;
    v67 = FindOrInsertKeyEntry((_DWORD *)(this + 0x70), &v440);
    *(_DWORD *)v67 = 0x12;
    *((_DWORD *)v67 + 1) = 0;
    v440 = KEY_KAMAE_KNIFE;
    v68 = FindOrInsertKeyEntry((_DWORD *)(this + 0x70), &v440);
    *(_DWORD *)v68 = 0x39;
    *((_DWORD *)v68 + 1) = 0;
    v440 = KEY_ST;
    v69 = FindOrInsertKeyEntry((_DWORD *)(this + 0x70), &v440);
    *(_DWORD *)v69 = 0xF;
    *((_DWORD *)v69 + 1) = 0;
    v440 = KEY_OPTION;
    v70 = FindOrInsertKeyEntry((_DWORD *)(this + 0x70), &v440);
    *(_DWORD *)v70 = 1;
    *((_DWORD *)v70 + 1) = 0;
    v440 = KEY_C_U;
    v71 = FindOrInsertKeyEntry((_DWORD *)(this + 0x70), &v440);
    *(_DWORD *)v71 = 0x200000;
    *((_DWORD *)v71 + 1) = 0;
    v440 = KEY_C_D;
    v72 = FindOrInsertKeyEntry((_DWORD *)(this + 0x70), &v440);
    *(_DWORD *)v72 = 0x400000;
    *((_DWORD *)v72 + 1) = 0;
    v440 = KEY_Y;
    v73 = FindOrInsertKeyEntry((_DWORD *)(this + 0x70), &v440);
    *(_DWORD *)v73 = 0;
    *((_DWORD *)v73 + 1) = 0;
    v440 = KEY_X;
    v74 = FindOrInsertKeyEntry((_DWORD *)(this + 0x70), &v440);
    *(_DWORD *)v74 = 0;
    *((_DWORD *)v74 + 1) = 0;
    v440 = KEY_B;
    v75 = FindOrInsertKeyEntry((_DWORD *)(this + 0x70), &v440);
    *(_DWORD *)v75 = 0x39;
    *((_DWORD *)v75 + 1) = 0;
    v440 = KEY_A;
    v76 = FindOrInsertKeyEntry((_DWORD *)(this + 0x70), &v440);
    *(_DWORD *)v76 = 0x12;
    *((_DWORD *)v76 + 1) = 0;
    v440 = KEY_SSCRN;
    v77 = FindOrInsertKeyEntry((_DWORD *)(this + 0x70), &v440);
    *(_DWORD *)v77 = 0xF;
    *((_DWORD *)v77 + 1) = 0;
    v440 = KEY_MAP;
    v78 = FindOrInsertKeyEntry((_DWORD *)(this + 0x70), &v440);
    *(_DWORD *)v78 = 0x32;
    *((_DWORD *)v78 + 1) = 0;
    v440 = KEY_LB;
    v79 = FindOrInsertKeyEntry((_DWORD *)(this + 0x70), &v440);
    *(_DWORD *)v79 = 0;
    *((_DWORD *)v79 + 1) = 0;
    v440 = KEY_RB;
    v80 = FindOrInsertKeyEntry((_DWORD *)(this + 0x70), &v440);
    *(_DWORD *)v80 = 0;
    *((_DWORD *)v80 + 1) = 0;
    v440 = KEY_U;
    v81 = FindOrInsertKeyEntry((_DWORD *)(this + 0x70), &v440);
    *(_DWORD *)v81 = 0x20000;
    *((_DWORD *)v81 + 1) = 0;
    v440 = KEY_D;
    v82 = FindOrInsertKeyEntry((_DWORD *)(this + 0x70), &v440);
    *(_DWORD *)v82 = 0x40000;
    *((_DWORD *)v82 + 1) = 0;
    v440 = KEY_R;
    v83 = FindOrInsertKeyEntry((_DWORD *)(this + 0x70), &v440);
    *(_DWORD *)v83 = 0x100000;
    *((_DWORD *)v83 + 1) = 0;
    v440 = KEY_L;
    v84 = FindOrInsertKeyEntry((_DWORD *)(this + 0x70), &v440);
    *(_DWORD *)v84 = 0x80000;
    *((_DWORD *)v84 + 1) = 0;
    v440 = KEY_Z;
    v85 = FindOrInsertKeyEntry((_DWORD *)(this + 0x70), &v440);
    *(_DWORD *)v85 = 0;
    *((_DWORD *)v85 + 1) = 0;
    v440 = KEY_EV_CANCEL;
    v86 = FindOrInsertKeyEntry((_DWORD *)(this + 0x70), &v440);
    *(_DWORD *)v86 = 1;
    *((_DWORD *)v86 + 1) = 0;
    v440 = KEY_CANCEL;
    v87 = FindOrInsertKeyEntry((_DWORD *)(this + 0x70), &v440);
    *(_DWORD *)v87 = 1;
    *((_DWORD *)v87 + 1) = 0;
    v440 = KEY_OK;
    v88 = FindOrInsertKeyEntry((_DWORD *)(this + 0x70), &v440);
    *(_DWORD *)v88 = 0x21C;
    *((_DWORD *)v88 + 1) = 0;
    v440 = 0x100000000LL;
    v89 = FindOrInsertKeyEntry((_DWORD *)(this + 0x70), &v440);
    *(_DWORD *)v89 = 0xCB;
    *((_DWORD *)v89 + 1) = 0;
    v440 = 0x200000000LL;
    v90 = FindOrInsertKeyEntry((_DWORD *)(this + 0x70), &v440);
    *(_DWORD *)v90 = 0xCD;
    *((_DWORD *)v90 + 1) = 0;
    v440 = 0x400000000LL;
    v91 = FindOrInsertKeyEntry((_DWORD *)(this + 0x70), &v440);
    *(_DWORD *)v91 = 0x4000D0;
    *((_DWORD *)v91 + 1) = 0;
    v440 = 0x800000000LL;
    v92 = FindOrInsertKeyEntry((_DWORD *)(this + 0x70), &v440);
    *(_DWORD *)v92 = 0x2000C8;
    *((_DWORD *)v92 + 1) = 0;
    v440 = 0x1000000000LL;
    v93 = FindOrInsertKeyEntry((_DWORD *)(this + 0x70), &v440);
    *(_DWORD *)v93 = 0x100000;
    *((_DWORD *)v93 + 1) = 0;
    v440 = 0x2000000000LL;
    v94 = FindOrInsertKeyEntry((_DWORD *)(this + 0x70), &v440);
    *(_DWORD *)v94 = 0x80000;
    *((_DWORD *)v94 + 1) = 0;
    v440 = 0x4000000000LL;
    v95 = FindOrInsertKeyEntry((_DWORD *)(this + 0x70), &v440);
    *(_DWORD *)v95 = 0;
    *((_DWORD *)v95 + 1) = 0;
    v440 = 0x8000000000LL;
    v96 = FindOrInsertKeyEntry((_DWORD *)(this + 0x70), &v440);
    *(_DWORD *)v96 = 0;
    *((_DWORD *)v96 + 1) = 0;
    v440 = 0x10000000000LL;
    v97 = FindOrInsertKeyEntry((_DWORD *)(this + 0x70), &v440);
    *(_DWORD *)v97 = 0;
    *((_DWORD *)v97 + 1) = 0;
    v440 = 0x20000000000LL;
    v98 = FindOrInsertKeyEntry((_DWORD *)(this + 0x70), &v440);
    *(_DWORD *)v98 = 0;
    *((_DWORD *)v98 + 1) = 0;
    v440 = 0x40000000000LL;
    v99 = FindOrInsertKeyEntry((_DWORD *)(this + 0x70), &v440);
    *(_DWORD *)v99 = 0;
    *((_DWORD *)v99 + 1) = 0;
    v440 = 0x80000000000LL;
    v100 = FindOrInsertKeyEntry((_DWORD *)(this + 0x70), &v440);
    *(_DWORD *)v100 = 0;
    *((_DWORD *)v100 + 1) = 0;
    v440 = 0x100000000000LL;
    v101 = FindOrInsertKeyEntry((_DWORD *)(this + 0x70), &v440);
    *(_DWORD *)v101 = 0;
    *((_DWORD *)v101 + 1) = 0;
    v440 = 0x200000000000LL;
    v102 = FindOrInsertKeyEntry((_DWORD *)(this + 0x70), &v440);
    *(_DWORD *)v102 = 0;
    *((_DWORD *)v102 + 1) = 0;
    v440 = 0x400000000000LL;
    v103 = FindOrInsertKeyEntry((_DWORD *)(this + 0x70), &v440);
    *(_DWORD *)v103 = 0;
    *((_DWORD *)v103 + 1) = 0;
    v440 = 0x800000000000LL;
    v104 = FindOrInsertKeyEntry((_DWORD *)(this + 0x70), &v440);
    *(_DWORD *)v104 = 0;
    *((_DWORD *)v104 + 1) = 0;
    v440 = 0x1000000000000LL;
    v105 = FindOrInsertKeyEntry((_DWORD *)(this + 0x70), &v440);
    *(_DWORD *)v105 = 0;
    *((_DWORD *)v105 + 1) = 0;
    v440 = 0x2000000000000LL;
    v106 = FindOrInsertKeyEntry((_DWORD *)(this + 0x70), &v440);
    *(_DWORD *)v106 = 0;
    *((_DWORD *)v106 + 1) = 0;
    v440 = 0x4000000000000LL;
    v107 = FindOrInsertKeyEntry((_DWORD *)(this + 0x70), &v440);
    *(_DWORD *)v107 = 0;
    *((_DWORD *)v107 + 1) = 0;
    v440 = 0x10000000000000LL;
    v108 = FindOrInsertKeyEntry((_DWORD *)(this + 0x70), &v440);
    *(_DWORD *)v108 = 0;
    *((_DWORD *)v108 + 1) = 0;
    v440 = 0x20000000000000LL;
    v109 = FindOrInsertKeyEntry((_DWORD *)(this + 0x70), &v440);
    *(_DWORD *)v109 = 0;
    *((_DWORD *)v109 + 1) = 0;
    v440 = 0x40000000000000LL;
    v110 = FindOrInsertKeyEntry((_DWORD *)(this + 0x70), &v440);
    *(_DWORD *)v110 = 0;
    *((_DWORD *)v110 + 1) = 0;
    v440 = 0x80000000000000LL;
    v111 = FindOrInsertKeyEntry((_DWORD *)(this + 0x70), &v440);
    *(_DWORD *)v111 = 0;
    *((_DWORD *)v111 + 1) = 0;
    Data_Structure_293A60(&v433);
    ClearVectorList(&v433);
    v440 = KEY_FORWARD;
    v112 = FindOrInsertKeyEntry(&v433, &v440);
    *(_DWORD *)v112 = 0;
    *((_DWORD *)v112 + 1) = 0x900;
    v440 = KEY_BACK;
    v113 = FindOrInsertKeyEntry(&v433, &v440);
    *(_DWORD *)v113 = 0;
    *((_DWORD *)v113 + 1) = 0x40002;
    v440 = KEY_RIGHT;
    v114 = FindOrInsertKeyEntry(&v433, &v440);
    *(_DWORD *)v114 = 0;
    *((_DWORD *)v114 + 1) = 0x201;
    v440 = KEY_LEFT;
    v115 = FindOrInsertKeyEntry(&v433, &v440);
    *(_DWORD *)v115 = 0;
    *((_DWORD *)v115 + 1) = 0x80400;
    v440 = KEY_KAMAE;
    v116 = FindOrInsertKeyEntry(&v433, &v440);
    *(_DWORD *)v116 = 0x80;
    *((_DWORD *)v116 + 1) = 0;
    v440 = KEY_RELOCKON;
    v117 = FindOrInsertKeyEntry(&v433, &v440);
    *(_DWORD *)v117 = 0x10;
    *((_DWORD *)v117 + 1) = 0;
    v440 = KEY_RUN;
    v118 = FindOrInsertKeyEntry(&v433, &v440);
    *(_DWORD *)v118 = 1;
    *((_DWORD *)v118 + 1) = 0;
    v440 = KEY_FIRE;
    v119 = FindOrInsertKeyEntry(&v433, &v440);
    *(_DWORD *)v119 = 8;
    *((_DWORD *)v119 + 1) = 0;
    v440 = KEY_180TURN;
    v120 = FindOrInsertKeyEntry(&v433, &v440);
    *(_DWORD *)v120 = 0;
    *((_DWORD *)v120 + 1) = 0;
    v440 = KEY_ASHLEY;
    v121 = FindOrInsertKeyEntry(&v433, &v440);
    *(_DWORD *)v121 = 0x20;
    *((_DWORD *)v121 + 1) = 0;
    v440 = KEY_CK;
    v122 = FindOrInsertKeyEntry(&v433, &v440);
    *(_DWORD *)v122 = 8;
    *((_DWORD *)v122 + 1) = 0;
    v440 = KEY_KAMAE_KNIFE;
    v123 = FindOrInsertKeyEntry(&v433, &v440);
    *(_DWORD *)v123 = 0x40;
    *((_DWORD *)v123 + 1) = 0;
    v440 = KEY_ST;
    v124 = FindOrInsertKeyEntry(&v433, &v440);
    *(_DWORD *)v124 = 0x200;
    *((_DWORD *)v124 + 1) = 0;
    v440 = KEY_OPTION;
    v125 = FindOrInsertKeyEntry(&v433, &v440);
    *(_DWORD *)v125 = 0x100;
    *((_DWORD *)v125 + 1) = 0;
    v440 = KEY_C_U;
    v126 = FindOrInsertKeyEntry(&v433, &v440);
    *(_DWORD *)v126 = 0;
    *((_DWORD *)v126 + 1) = 0x1000;
    v440 = KEY_C_D;
    v127 = FindOrInsertKeyEntry(&v433, &v440);
    *(_DWORD *)v127 = 0;
    *((_DWORD *)v127 + 1) = 4;
    v440 = KEY_Y;
    v128 = FindOrInsertKeyEntry(&v433, &v440);
    *(_DWORD *)v128 = 8;
    *((_DWORD *)v128 + 1) = 0;
    v440 = KEY_X;
    v129 = FindOrInsertKeyEntry(&v433, &v440);
    *(_DWORD *)v129 = 1;
    *((_DWORD *)v129 + 1) = 0;
    v440 = KEY_B;
    v130 = FindOrInsertKeyEntry(&v433, &v440);
    *(_DWORD *)v130 = 4;
    *((_DWORD *)v130 + 1) = 0;
    v440 = KEY_A;
    v131 = FindOrInsertKeyEntry(&v433, &v440);
    *(_DWORD *)v131 = 8;
    *((_DWORD *)v131 + 1) = 0;
    v440 = KEY_SSCRN;
    v132 = FindOrInsertKeyEntry(&v433, &v440);
    *(_DWORD *)v132 = 0x200;
    *((_DWORD *)v132 + 1) = 0;
    v440 = KEY_MAP;
    v133 = FindOrInsertKeyEntry(&v433, &v440);
    *(_DWORD *)v133 = 1;
    *((_DWORD *)v133 + 1) = 0;
    v440 = KEY_LB;
    v134 = FindOrInsertKeyEntry(&v433, &v440);
    *(_DWORD *)v134 = 0x10;
    *((_DWORD *)v134 + 1) = 0;
    v440 = KEY_RB;
    v135 = FindOrInsertKeyEntry(&v433, &v440);
    *(_DWORD *)v135 = 0x20;
    *((_DWORD *)v135 + 1) = 0;
    v440 = KEY_U;
    v136 = FindOrInsertKeyEntry(&v433, &v440);
    *(_DWORD *)v136 = 0;
    *((_DWORD *)v136 + 1) = 0x900;
    v440 = KEY_D;
    v137 = FindOrInsertKeyEntry(&v433, &v440);
    *(_DWORD *)v137 = 0;
    *((_DWORD *)v137 + 1) = 0x40002;
    v440 = KEY_R;
    v138 = FindOrInsertKeyEntry(&v433, &v440);
    *(_DWORD *)v138 = 0;
    *((_DWORD *)v138 + 1) = 0x201;
    v440 = KEY_L;
    v139 = FindOrInsertKeyEntry(&v433, &v440);
    *(_DWORD *)v139 = 0;
    *((_DWORD *)v139 + 1) = 0x80400;
    v440 = KEY_Z;
    v140 = FindOrInsertKeyEntry(&v433, &v440);
    *(_DWORD *)v140 = 0;
    *((_DWORD *)v140 + 1) = 0;
    v440 = KEY_EV_CANCEL;
    v141 = FindOrInsertKeyEntry(&v433, &v440);
    *(_DWORD *)v141 = 0x100;
    *((_DWORD *)v141 + 1) = 0;
    v440 = KEY_CANCEL;
    v142 = FindOrInsertKeyEntry(&v433, &v440);
    *(_DWORD *)v142 = 2;
    *((_DWORD *)v142 + 1) = 0;
    v440 = KEY_OK;
    v143 = FindOrInsertKeyEntry(&v433, &v440);
    *(_DWORD *)v143 = 0xC;
    *((_DWORD *)v143 + 1) = 0;
    v440 = 0x100000000LL;
    v144 = FindOrInsertKeyEntry(&v433, &v440);
    *(_DWORD *)v144 = 0;
    *((_DWORD *)v144 + 1) = 0x80000;
    v440 = 0x200000000LL;
    v145 = FindOrInsertKeyEntry(&v433, &v440);
    *(_DWORD *)v145 = 0;
    *((_DWORD *)v145 + 1) = 0x200;
    v440 = 0x400000000LL;
    v146 = FindOrInsertKeyEntry(&v433, &v440);
    *(_DWORD *)v146 = 0;
    *((_DWORD *)v146 + 1) = 0x40000;
    v440 = 0x800000000LL;
    v147 = FindOrInsertKeyEntry(&v433, &v440);
    *(_DWORD *)v147 = 0;
    *((_DWORD *)v147 + 1) = 0x100;
    v440 = 0x1000000000LL;
    v148 = FindOrInsertKeyEntry(&v433, &v440);
    *(_DWORD *)v148 = 0;
    *((_DWORD *)v148 + 1) = 0x20;
    v440 = 0x2000000000LL;
    v149 = FindOrInsertKeyEntry(&v433, &v440);
    *(_DWORD *)v149 = 0;
    *((_DWORD *)v149 + 1) = 0x8000;
    v440 = 0x4000000000LL;
    v150 = FindOrInsertKeyEntry(&v433, &v440);
    *(_DWORD *)v150 = 0;
    *((_DWORD *)v150 + 1) = 0;
    v440 = 0x8000000000LL;
    v151 = FindOrInsertKeyEntry(&v433, &v440);
    *(_DWORD *)v151 = 0;
    *((_DWORD *)v151 + 1) = 0;
    v440 = 0x10000000000LL;
    v152 = FindOrInsertKeyEntry(&v433, &v440);
    *(_DWORD *)v152 = 0;
    *((_DWORD *)v152 + 1) = 0;
    v440 = 0x20000000000LL;
    v153 = FindOrInsertKeyEntry(&v433, &v440);
    *(_DWORD *)v153 = 0;
    *((_DWORD *)v153 + 1) = 0;
    v440 = 0x40000000000LL;
    v154 = FindOrInsertKeyEntry(&v433, &v440);
    *(_DWORD *)v154 = 0;
    *((_DWORD *)v154 + 1) = 0;
    v440 = 0x80000000000LL;
    v155 = FindOrInsertKeyEntry(&v433, &v440);
    *(_DWORD *)v155 = 0;
    *((_DWORD *)v155 + 1) = 0;
    v440 = 0x100000000000LL;
    v156 = FindOrInsertKeyEntry(&v433, &v440);
    *(_DWORD *)v156 = 0;
    *((_DWORD *)v156 + 1) = 0;
    v440 = 0x200000000000LL;
    v157 = FindOrInsertKeyEntry(&v433, &v440);
    *(_DWORD *)v157 = 0;
    *((_DWORD *)v157 + 1) = 0;
    v440 = 0x400000000000LL;
    v158 = FindOrInsertKeyEntry(&v433, &v440);
    *(_DWORD *)v158 = 0;
    *((_DWORD *)v158 + 1) = 0;
    v440 = 0x800000000000LL;
    v159 = FindOrInsertKeyEntry(&v433, &v440);
    *(_DWORD *)v159 = 0;
    *((_DWORD *)v159 + 1) = 0;
    v440 = 0x1000000000000LL;
    v160 = FindOrInsertKeyEntry(&v433, &v440);
    *(_DWORD *)v160 = 0;
    *((_DWORD *)v160 + 1) = 0;
    v440 = 0x2000000000000LL;
    v161 = FindOrInsertKeyEntry(&v433, &v440);
    *(_DWORD *)v161 = 0;
    *((_DWORD *)v161 + 1) = 0;
    v440 = 0x4000000000000LL;
    v162 = FindOrInsertKeyEntry(&v433, &v440);
    *(_DWORD *)v162 = 0;
    *((_DWORD *)v162 + 1) = 0;
    v440 = 0x10000000000000LL;
    v163 = FindOrInsertKeyEntry(&v433, &v440);
    *(_DWORD *)v163 = 0;
    *((_DWORD *)v163 + 1) = 0;
    v440 = 0x20000000000000LL;
    v164 = FindOrInsertKeyEntry(&v433, &v440);
    *(_DWORD *)v164 = 0;
    *((_DWORD *)v164 + 1) = 0;
    v440 = 0x40000000000000LL;
    v165 = FindOrInsertKeyEntry(&v433, &v440);
    *(_DWORD *)v165 = 0;
    *((_DWORD *)v165 + 1) = 0;
    v440 = 0x80000000000000LL;
    v166 = FindOrInsertKeyEntry(&v433, &v440);
    *(_DWORD *)v166 = 0;
    *((_DWORD *)v166 + 1) = 0;
    if ( (int *)(this + 0x10) != &v433 )
    {
      BalancedTree_EraseRange(
        (_DWORD *)(this + 0x10),
        (int *)&v431,
        **(_DWORD ***)(this + 0x14),
        *(_DWORD **)(this + 0x14));
      CloneTreeStructure((_DWORD *)(this + 0x10), (int)&v433);
    }
    p_inner_8 = &cQloc::GetQloc()->inner_8;
    v168 = 0;
    v429 = p_inner_8;
    v425 = 0;
    v426 = 0;
    v427 = 0;
    Ptr = 0;
    if ( p_inner_8->field_2100 > 0 )
    {
      v169 = p_inner_8;
      do
      {
        if ( v169->field_0[0].field_80 )
        {
          v444 = 0xF;
          pBlock = 0;
          LOBYTE(Block[0]) = 0;
          std::wstring::assign(Block, v169, strlen((const char *)v169));
          std::vector<std::wstring>::push_back((int *)&v425, Block);
          if ( v444 >= 0x10 )
            free(Block[0]);
        }
        v169 = (cQlocInner *)((char *)v169 + 0x84);
        Ptr = (wchar_t *)((char *)Ptr + 1);
      }
      while ( (int)Ptr < v429[0x840] );
      v168 = (wchar_t *)v425;
    }
    for ( Ptr = v168; Ptr != v426; Ptr += 0xE )
    {
      v170 = Ptr;
      if ( *((_DWORD *)Ptr + 5) >= 0x10u )
        v170 = *(wchar_t **)Ptr;
      Src = v170;
      v171 = malloc(0x1Cu);
      if ( v171 )
      {
        v172 = (const char *)Src;
        v171[5] = 0xF;
        v171[4] = 0;
        *(_BYTE *)v171 = 0;
        std::wstring::assign(v171, Src, strlen(v172));
        Src = v171;
      }
      else
      {
        Src = 0;
      }
      v444 = 0;
      v173 = malloc(0x28u);
      if ( !v173 )
      {
        v424[1] = "bad allocation";
        v424[0] = &stdext::bad_alloc::`vftable';
        _CxxThrowException(v424, (_ThrowInfo *)&_TI2_AVbad_alloc_stdext__);
      }
      pBlock = v173;
      *v173 = v173;
      *((_DWORD *)pBlock + 1) = pBlock;
      *((_DWORD *)pBlock + 2) = pBlock;
      *((_BYTE *)pBlock + 0x20) = 1;
      *((_BYTE *)pBlock + 0x21) = 1;
      CloneTreeStructure(&v442, (int)&v433);
      v174 = malloc(0x10u);
      v175 = v174;
      if ( v174 )
      {
        v174[2] = 0;
        v176 = malloc(0x28u);
        if ( !v176 )
        {
          HIDWORD(v438) = "bad allocation";
          LODWORD(v438) = &stdext::bad_alloc::`vftable';
          _CxxThrowException(&v438, (_ThrowInfo *)&_TI2_AVbad_alloc_stdext__);
        }
        v175[1] = v176;
        *v176 = v176;
        *(_DWORD *)(v175[1] + 4) = v175[1];
        *(_DWORD *)(v175[1] + 8) = v175[1];
        *(_BYTE *)(v175[1] + 0x20) = 1;
        *(_BYTE *)(v175[1] + 0x21) = 1;
        CloneTreeStructure(v175, (int)&v442);
        v430 = v175;
      }
      else
      {
        v430 = 0;
      }
      BalancedTree_EraseRange(&v442, (int *)&v440 + 1, *(_DWORD **)pBlock, pBlock);
      free(pBlock);
      v177 = *(int **)(*(_DWORD *)(this + 0x24) + 4);
      v429 = *(_DWORD **)(this + 0x24);
      while ( !*((_BYTE *)v177 + 0x15) )
      {
        if ( v177[3] >= (unsigned int)Src )
        {
          v429 = v177;
          v177 = (int *)*v177;
        }
        else
        {
          v177 = (int *)v177[2];
        }
      }
      v178 = v429;
      if ( v429 == *(_DWORD **)(this + 0x24) || (unsigned int)Src < v429[3] )
      {
        v179 = malloc(0x18u);
        if ( !v179 )
          goto LABEL_50;
        *v179 = *(_DWORD *)(this + 0x24);
        v179[1] = *(_DWORD *)(this + 0x24);
        v179[2] = *(_DWORD *)(this + 0x24);
        *((_WORD *)v179 + 0xA) = 0;
        if ( v179 != (_DWORD *)0xFFFFFFF4 )
        {
          v179[3] = Src;
          v179[4] = 0;
        }
        std::_Tree<std::_Tmap_traits<unsigned long,Mapping::ActMap *,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,Mapping::ActMap *>>,0>>::_Insert(
          (_DWORD *)(this + 0x20),
          &v431,
          v429,
          v179);
        v178 = v431;
      }
      v178[4] = v430;
    }
    v437 = 0;
    v180 = malloc(0x28u);
    if ( !v180 )
    {
LABEL_35:
      HIDWORD(pExceptionObject) = "bad allocation";
      LODWORD(pExceptionObject) = &stdext::bad_alloc::`vftable';
      _CxxThrowException(&pExceptionObject, (_ThrowInfo *)&_TI2_AVbad_alloc_stdext__);
    }
    v436 = v180;
    *v180 = v180;
    v436[1] = v436;
    v436[2] = v436;
    *((_BYTE *)v436 + 0x20) = 1;
    *((_BYTE *)v436 + 0x21) = 1;
    v181 = v436;
    v182 = (_DWORD *)v436[1];
    v430 = v182;
    if ( !*((_BYTE *)v182 + 0x21) )
    {
      do
      {
        Recursive_Free_Linked_List((void **)v182[2]);
        v182 = (_DWORD *)*v182;
        free(v430);
        v430 = v182;
      }
      while ( !*((_BYTE *)v182 + 0x21) );
      v181 = v436;
    }
    v181[1] = v181;
    *v436 = v436;
    v436[2] = v436;
    v437 = 0;
    v183 = (int *)v436[1];
    v184 = v436;
    while ( !*((_BYTE *)v183 + 0x21) )
    {
      if ( v183[5] || v183[4] )
      {
        v184 = v183;
        v183 = (int *)*v183;
      }
      else
      {
        v183 = (int *)v183[2];
      }
    }
    v185 = (int)v184;
    if ( v184 == v436 || *((_QWORD *)v184 + 2) > 1uLL )
    {
      v186 = malloc(0x28u);
      if ( !v186 )
      {
LABEL_50:
        HIDWORD(pExceptionObject) = "bad allocation";
        LODWORD(pExceptionObject) = &stdext::bad_alloc::`vftable';
        _CxxThrowException(&pExceptionObject, (_ThrowInfo *)&_TI2_AVbad_alloc_stdext__);
      }
      *v186 = v436;
      v186[1] = v436;
      v186[2] = v436;
      *((_WORD *)v186 + 0x10) = 0;
      if ( v186 != (_DWORD *)0xFFFFFFF0 )
      {
        v186[4] = 1;
        v186[5] = 0;
        v186[6] = 0;
        v186[7] = 0;
      }
      R_InsertRoomData(&v435, &v431, (int)v184, v186);
      v185 = (int)v431;
    }
    *(_DWORD *)(v185 + 0x18) = 0;
    *(_DWORD *)(v185 + 0x1C) = 0x800;
    v187 = (int *)v436[1];
    v188 = v436;
    while ( !*((_BYTE *)v187 + 0x21) )
    {
      if ( *((_QWORD *)v187 + 2) >= 2uLL )
      {
        v188 = v187;
        v187 = (int *)*v187;
      }
      else
      {
        v187 = (int *)v187[2];
      }
    }
    v189 = (int)v188;
    if ( v188 == v436 || *((_QWORD *)v188 + 2) > 2uLL )
    {
      v190 = malloc(0x28u);
      if ( !v190 )
        goto LABEL_35;
      *v190 = v436;
      v190[1] = v436;
      v190[2] = v436;
      *((_WORD *)v190 + 0x10) = 0;
      if ( v190 != (_DWORD *)0xFFFFFFF0 )
      {
        v190[4] = 2;
        v190[5] = 0;
        v190[6] = 0;
        v190[7] = 0;
      }
      R_InsertRoomData(&v435, &v431, (int)v188, v190);
      v189 = (int)v431;
    }
    *(_DWORD *)(v189 + 0x18) = 0;
    *(_DWORD *)(v189 + 0x1C) = 2;
    v191 = (int *)v436[1];
    v192 = v436;
    while ( !*((_BYTE *)v191 + 0x21) )
    {
      if ( *((_QWORD *)v191 + 2) >= 4uLL )
      {
        v192 = v191;
        v191 = (int *)*v191;
      }
      else
      {
        v191 = (int *)v191[2];
      }
    }
    v193 = (int)v192;
    if ( v192 == v436 || *((_QWORD *)v192 + 2) > 4uLL )
    {
      v194 = malloc(0x28u);
      if ( !v194 )
        goto LABEL_35;
      *v194 = v436;
      v194[1] = v436;
      v194[2] = v436;
      *((_WORD *)v194 + 0x10) = 0;
      if ( v194 != (_DWORD *)0xFFFFFFF0 )
      {
        v194[4] = 4;
        v194[5] = 0;
        v194[6] = 0;
        v194[7] = 0;
      }
      R_InsertRoomData(&v435, &v431, (int)v192, v194);
      v193 = (int)v431;
    }
    *(_DWORD *)(v193 + 0x18) = 0;
    *(_DWORD *)(v193 + 0x1C) = 1;
    v195 = (int *)v436[1];
    v196 = v436;
    while ( !*((_BYTE *)v195 + 0x21) )
    {
      if ( *((_QWORD *)v195 + 2) >= 8uLL )
      {
        v196 = v195;
        v195 = (int *)*v195;
      }
      else
      {
        v195 = (int *)v195[2];
      }
    }
    v197 = (int)v196;
    if ( v196 == v436 || *((_QWORD *)v196 + 2) > 8uLL )
    {
      v198 = malloc(0x28u);
      if ( !v198 )
        goto LABEL_35;
      *v198 = v436;
      v198[1] = v436;
      v198[2] = v436;
      *((_WORD *)v198 + 0x10) = 0;
      if ( v198 != (_DWORD *)0xFFFFFFF0 )
      {
        v198[4] = 8;
        v198[5] = 0;
        v198[6] = 0;
        v198[7] = 0;
      }
      R_InsertRoomData(&v435, &v431, (int)v196, v198);
      v197 = (int)v431;
    }
    *(_DWORD *)(v197 + 0x18) = 0;
    *(_DWORD *)(v197 + 0x1C) = 0x400;
    v199 = (int *)v436[1];
    v200 = v436;
    while ( !*((_BYTE *)v199 + 0x21) )
    {
      if ( *((_QWORD *)v199 + 2) >= 0x10uLL )
      {
        v200 = v199;
        v199 = (int *)*v199;
      }
      else
      {
        v199 = (int *)v199[2];
      }
    }
    v201 = (int)v200;
    if ( v200 == v436 || *((_QWORD *)v200 + 2) > 0x10uLL )
    {
      v442 = 0x10;
      pBlock = 0;
      v444 = 0;
      v445 = 0;
      v202 = CreateTreeNode(&v435, &v442);
      R_InsertRoomData(&v435, &v431, (int)v200, v202);
      v201 = (int)v431;
    }
    *(_DWORD *)(v201 + 0x18) = 0x80;
    *(_DWORD *)(v201 + 0x1C) = 0;
    pExceptionObject = 0x20LL;
    v203 = FindOrInsertKeyEntry(&v435, (KEY_BTNS *)&pExceptionObject);
    *(_DWORD *)v203 = 0;
    *((_DWORD *)v203 + 1) = 0;
    pExceptionObject = 0x40LL;
    v204 = FindOrInsertKeyEntry(&v435, (KEY_BTNS *)&pExceptionObject);
    *(_DWORD *)v204 = 4;
    *((_DWORD *)v204 + 1) = 0;
    pExceptionObject = 0x80LL;
    v205 = FindOrInsertKeyEntry(&v435, (KEY_BTNS *)&pExceptionObject);
    *(_DWORD *)v205 = 8;
    *((_DWORD *)v205 + 1) = 0;
    pExceptionObject = 0x100LL;
    v206 = FindOrInsertKeyEntry(&v435, (KEY_BTNS *)&pExceptionObject);
    *(_DWORD *)v206 = 0;
    *((_DWORD *)v206 + 1) = 0;
    pExceptionObject = 0x200LL;
    v207 = FindOrInsertKeyEntry(&v435, (KEY_BTNS *)&pExceptionObject);
    *(_DWORD *)v207 = 0x20;
    *((_DWORD *)v207 + 1) = 0;
    pExceptionObject = 0x400LL;
    v208 = FindOrInsertKeyEntry(&v435, (KEY_BTNS *)&pExceptionObject);
    *(_DWORD *)v208 = 8;
    *((_DWORD *)v208 + 1) = 0;
    pExceptionObject = 0x800LL;
    v209 = FindOrInsertKeyEntry(&v435, (KEY_BTNS *)&pExceptionObject);
    *(_DWORD *)v209 = 0x40;
    *((_DWORD *)v209 + 1) = 0;
    pExceptionObject = 0x1000LL;
    v210 = FindOrInsertKeyEntry(&v435, (KEY_BTNS *)&pExceptionObject);
    *(_DWORD *)v210 = 0x200;
    *((_DWORD *)v210 + 1) = 0;
    pExceptionObject = 0x2000LL;
    v211 = FindOrInsertKeyEntry(&v435, (KEY_BTNS *)&pExceptionObject);
    *(_DWORD *)v211 = 0x100;
    *((_DWORD *)v211 + 1) = 0;
    pExceptionObject = 0x4000LL;
    v212 = FindOrInsertKeyEntry(&v435, (KEY_BTNS *)&pExceptionObject);
    *(_DWORD *)v212 = 0;
    *((_DWORD *)v212 + 1) = 0x8000;
    pExceptionObject = 0x8000LL;
    v213 = FindOrInsertKeyEntry(&v435, (KEY_BTNS *)&pExceptionObject);
    *(_DWORD *)v213 = 0;
    *((_DWORD *)v213 + 1) = 0x20;
    pExceptionObject = 0x10000LL;
    v214 = FindOrInsertKeyEntry(&v435, (KEY_BTNS *)&pExceptionObject);
    *(_DWORD *)v214 = 0;
    *((_DWORD *)v214 + 1) = 0;
    pExceptionObject = 0x20000LL;
    v215 = FindOrInsertKeyEntry(&v435, (KEY_BTNS *)&pExceptionObject);
    *(_DWORD *)v215 = 1;
    *((_DWORD *)v215 + 1) = 0;
    pExceptionObject = 0x40000LL;
    v216 = FindOrInsertKeyEntry(&v435, (KEY_BTNS *)&pExceptionObject);
    *(_DWORD *)v216 = 4;
    *((_DWORD *)v216 + 1) = 0;
    pExceptionObject = 0x80000LL;
    v217 = FindOrInsertKeyEntry(&v435, (KEY_BTNS *)&pExceptionObject);
    *(_DWORD *)v217 = 8;
    *((_DWORD *)v217 + 1) = 0;
    pExceptionObject = 0x100000LL;
    v218 = FindOrInsertKeyEntry(&v435, (KEY_BTNS *)&pExceptionObject);
    *(_DWORD *)v218 = 0x200;
    *((_DWORD *)v218 + 1) = 0;
    pExceptionObject = 0x200000LL;
    v219 = FindOrInsertKeyEntry(&v435, (KEY_BTNS *)&pExceptionObject);
    *(_DWORD *)v219 = 1;
    *((_DWORD *)v219 + 1) = 0;
    pExceptionObject = 0x400000LL;
    v220 = FindOrInsertKeyEntry(&v435, (KEY_BTNS *)&pExceptionObject);
    *(_DWORD *)v220 = 0;
    *((_DWORD *)v220 + 1) = 0;
    pExceptionObject = 0x800000LL;
    v221 = FindOrInsertKeyEntry(&v435, (KEY_BTNS *)&pExceptionObject);
    *(_DWORD *)v221 = 0;
    *((_DWORD *)v221 + 1) = 0;
    pExceptionObject = 0x1000000LL;
    v222 = FindOrInsertKeyEntry(&v435, (KEY_BTNS *)&pExceptionObject);
    *(_DWORD *)v222 = 0;
    *((_DWORD *)v222 + 1) = 2;
    pExceptionObject = 0x2000000LL;
    v223 = FindOrInsertKeyEntry(&v435, (KEY_BTNS *)&pExceptionObject);
    *(_DWORD *)v223 = 0;
    *((_DWORD *)v223 + 1) = 0x800;
    pExceptionObject = 0x4000000LL;
    v224 = FindOrInsertKeyEntry(&v435, (KEY_BTNS *)&pExceptionObject);
    *(_DWORD *)v224 = 0;
    *((_DWORD *)v224 + 1) = 1;
    pExceptionObject = 0x8000000LL;
    v225 = FindOrInsertKeyEntry(&v435, (KEY_BTNS *)&pExceptionObject);
    *(_DWORD *)v225 = 0;
    *((_DWORD *)v225 + 1) = 0x400;
    pExceptionObject = 0x10000000LL;
    v226 = FindOrInsertKeyEntry(&v435, (KEY_BTNS *)&pExceptionObject);
    *(_DWORD *)v226 = 0;
    *((_DWORD *)v226 + 1) = 0;
    pExceptionObject = 0x20000000LL;
    v227 = FindOrInsertKeyEntry(&v435, (KEY_BTNS *)&pExceptionObject);
    *(_DWORD *)v227 = 0x100;
    *((_DWORD *)v227 + 1) = 0;
    pExceptionObject = 0x40000000LL;
    v228 = FindOrInsertKeyEntry(&v435, (KEY_BTNS *)&pExceptionObject);
    *(_DWORD *)v228 = 2;
    *((_DWORD *)v228 + 1) = 0;
    pExceptionObject = 0x80000000LL;
    v229 = FindOrInsertKeyEntry(&v435, (KEY_BTNS *)&pExceptionObject);
    *(_DWORD *)v229 = 0xC;
    *((_DWORD *)v229 + 1) = 0;
    pExceptionObject = 0x100000000LL;
    v230 = FindOrInsertKeyEntry(&v435, (KEY_BTNS *)&pExceptionObject);
    *(_DWORD *)v230 = 0;
    *((_DWORD *)v230 + 1) = 0x80000;
    pExceptionObject = 0x200000000LL;
    v231 = FindOrInsertKeyEntry(&v435, (KEY_BTNS *)&pExceptionObject);
    *(_DWORD *)v231 = 0;
    *((_DWORD *)v231 + 1) = 0x200;
    pExceptionObject = 0x400000000LL;
    v232 = FindOrInsertKeyEntry(&v435, (KEY_BTNS *)&pExceptionObject);
    *(_DWORD *)v232 = 0;
    *((_DWORD *)v232 + 1) = 0x40000;
    pExceptionObject = 0x800000000LL;
    v233 = FindOrInsertKeyEntry(&v435, (KEY_BTNS *)&pExceptionObject);
    *(_DWORD *)v233 = 0;
    *((_DWORD *)v233 + 1) = 0x100;
    pExceptionObject = 0x1000000000LL;
    v234 = FindOrInsertKeyEntry(&v435, (KEY_BTNS *)&pExceptionObject);
    *(_DWORD *)v234 = 0;
    *((_DWORD *)v234 + 1) = 4;
    pExceptionObject = 0x2000000000LL;
    v235 = FindOrInsertKeyEntry(&v435, (KEY_BTNS *)&pExceptionObject);
    *(_DWORD *)v235 = 0;
    *((_DWORD *)v235 + 1) = 0x1000;
    pExceptionObject = 0x4000000000LL;
    v236 = FindOrInsertKeyEntry(&v435, (KEY_BTNS *)&pExceptionObject);
    *(_DWORD *)v236 = 0;
    *((_DWORD *)v236 + 1) = 0;
    pExceptionObject = 0x8000000000LL;
    v237 = FindOrInsertKeyEntry(&v435, (KEY_BTNS *)&pExceptionObject);
    *(_DWORD *)v237 = 0;
    *((_DWORD *)v237 + 1) = 0;
    pExceptionObject = 0x10000000000LL;
    v238 = FindOrInsertKeyEntry(&v435, (KEY_BTNS *)&pExceptionObject);
    *(_DWORD *)v238 = 0;
    *((_DWORD *)v238 + 1) = 0;
    pExceptionObject = 0x20000000000LL;
    v239 = FindOrInsertKeyEntry(&v435, (KEY_BTNS *)&pExceptionObject);
    *(_DWORD *)v239 = 0;
    *((_DWORD *)v239 + 1) = 0;
    pExceptionObject = 0x40000000000LL;
    v240 = FindOrInsertKeyEntry(&v435, (KEY_BTNS *)&pExceptionObject);
    *(_DWORD *)v240 = 0;
    *((_DWORD *)v240 + 1) = 0;
    pExceptionObject = 0x80000000000LL;
    v241 = FindOrInsertKeyEntry(&v435, (KEY_BTNS *)&pExceptionObject);
    *(_DWORD *)v241 = 0;
    *((_DWORD *)v241 + 1) = 0;
    pExceptionObject = 0x100000000000LL;
    v242 = FindOrInsertKeyEntry(&v435, (KEY_BTNS *)&pExceptionObject);
    *(_DWORD *)v242 = 0;
    *((_DWORD *)v242 + 1) = 0;
    pExceptionObject = 0x200000000000LL;
    v243 = FindOrInsertKeyEntry(&v435, (KEY_BTNS *)&pExceptionObject);
    *(_DWORD *)v243 = 0;
    *((_DWORD *)v243 + 1) = 0;
    pExceptionObject = 0x400000000000LL;
    v244 = FindOrInsertKeyEntry(&v435, (KEY_BTNS *)&pExceptionObject);
    *(_DWORD *)v244 = 0;
    *((_DWORD *)v244 + 1) = 0;
    pExceptionObject = 0x800000000000LL;
    v245 = FindOrInsertKeyEntry(&v435, (KEY_BTNS *)&pExceptionObject);
    *(_DWORD *)v245 = 0;
    *((_DWORD *)v245 + 1) = 0;
    pExceptionObject = 0x1000000000000LL;
    v246 = FindOrInsertKeyEntry(&v435, (KEY_BTNS *)&pExceptionObject);
    *(_DWORD *)v246 = 0;
    *((_DWORD *)v246 + 1) = 0;
    pExceptionObject = 0x2000000000000LL;
    v247 = FindOrInsertKeyEntry(&v435, (KEY_BTNS *)&pExceptionObject);
    *(_DWORD *)v247 = 0;
    *((_DWORD *)v247 + 1) = 0;
    pExceptionObject = 0x4000000000000LL;
    v248 = FindOrInsertKeyEntry(&v435, (KEY_BTNS *)&pExceptionObject);
    *(_DWORD *)v248 = 0;
    *((_DWORD *)v248 + 1) = 0;
    pExceptionObject = 0x10000000000000LL;
    v249 = FindOrInsertKeyEntry(&v435, (KEY_BTNS *)&pExceptionObject);
    *(_DWORD *)v249 = 0;
    *((_DWORD *)v249 + 1) = 0;
    pExceptionObject = 0x20000000000000LL;
    v250 = FindOrInsertKeyEntry(&v435, (KEY_BTNS *)&pExceptionObject);
    *(_DWORD *)v250 = 0;
    *((_DWORD *)v250 + 1) = 0;
    pExceptionObject = 0x40000000000000LL;
    v251 = FindOrInsertKeyEntry(&v435, (KEY_BTNS *)&pExceptionObject);
    *(_DWORD *)v251 = 0;
    *((_DWORD *)v251 + 1) = 0;
    pExceptionObject = 0x80000000000000LL;
    v252 = FindOrInsertKeyEntry(&v435, (KEY_BTNS *)&pExceptionObject);
    *(_DWORD *)v252 = 0;
    *((_DWORD *)v252 + 1) = 0;
    ProcessTreeRange((_DWORD *)(this + 0x90), (int *)*v436, v436);
    v253 = (wchar_t *)v425;
    if ( v425 != (_DWORD *)v426 )
    {
      do
      {
        if ( *((_DWORD *)v253 + 5) < 0x10u )
          Ptr = v253;
        else
          Ptr = *(wchar_t **)v253;
        v254 = malloc(0x1Cu);
        v429 = v254;
        if ( v254 )
        {
          v254[5] = 0xF;
          v254[4] = 0;
          *(_BYTE *)v254 = 0;
          std::wstring::assign(v429, Ptr, strlen((const char *)Ptr));
          Ptr = (wchar_t *)v429;
        }
        else
        {
          Ptr = 0;
        }
        InitTreeAndClone(&v442, (int)&v435);
        v255 = malloc(0x10u);
        v430 = v255;
        if ( v255 )
          InitTreeAndClone(v255, (int)&v442);
        else
          v430 = 0;
        BalancedTree_EraseRange(&v442, (int *)&v440 + 1, *(_DWORD **)pBlock, pBlock);
        free(pBlock);
        v256 = (void **)STLMap_FindOrInsert((_DWORD *)(this + 0xA0), (unsigned int *)&Ptr);
        v253 += 0xE;
        *v256 = v430;
      }
      while ( v253 != v426 );
    }
    pExceptionObject = 1LL;
    v257 = FindOrInsertKeyEntry((_DWORD *)(this + 0x30), (KEY_BTNS *)&pExceptionObject);
    *(_DWORD *)v257 = 0x80008;
    *((_DWORD *)v257 + 1) = 0;
    pExceptionObject = 2LL;
    v258 = FindOrInsertKeyEntry((_DWORD *)(this + 0x30), (KEY_BTNS *)&pExceptionObject);
    *(_DWORD *)v258 = 0x40004;
    *((_DWORD *)v258 + 1) = 0;
    pExceptionObject = 4LL;
    v259 = FindOrInsertKeyEntry((_DWORD *)(this + 0x30), (KEY_BTNS *)&pExceptionObject);
    *(_DWORD *)v259 = 0x20002;
    *((_DWORD *)v259 + 1) = 0;
    pExceptionObject = 8LL;
    v260 = FindOrInsertKeyEntry((_DWORD *)(this + 0x30), (KEY_BTNS *)&pExceptionObject);
    *(_DWORD *)v260 = 0x10001;
    *((_DWORD *)v260 + 1) = 0;
    pExceptionObject = 0x10LL;
    v261 = FindOrInsertKeyEntry((_DWORD *)(this + 0x30), (KEY_BTNS *)&pExceptionObject);
    *(_DWORD *)v261 = 0x10;
    *((_DWORD *)v261 + 1) = 0;
    pExceptionObject = 0x20LL;
    v262 = FindOrInsertKeyEntry((_DWORD *)(this + 0x30), (KEY_BTNS *)&pExceptionObject);
    *(_DWORD *)v262 = 0x40;
    *((_DWORD *)v262 + 1) = 0;
    pExceptionObject = 0x40LL;
    v263 = FindOrInsertKeyEntry((_DWORD *)(this + 0x30), (KEY_BTNS *)&pExceptionObject);
    *(_DWORD *)v263 = 0x100;
    *((_DWORD *)v263 + 1) = 0;
    pExceptionObject = 0x80LL;
    v264 = FindOrInsertKeyEntry((_DWORD *)(this + 0x30), (KEY_BTNS *)&pExceptionObject);
    *(_DWORD *)v264 = 0x400;
    *((_DWORD *)v264 + 1) = 0;
    pExceptionObject = 0x100LL;
    v265 = FindOrInsertKeyEntry((_DWORD *)(this + 0x30), (KEY_BTNS *)&pExceptionObject);
    *(_DWORD *)v265 = 0;
    *((_DWORD *)v265 + 1) = 0;
    pExceptionObject = 0x200LL;
    v266 = FindOrInsertKeyEntry((_DWORD *)(this + 0x30), (KEY_BTNS *)&pExceptionObject);
    *(_DWORD *)v266 = 0x20;
    *((_DWORD *)v266 + 1) = 0;
    pExceptionObject = 0x400LL;
    v267 = FindOrInsertKeyEntry((_DWORD *)(this + 0x30), (KEY_BTNS *)&pExceptionObject);
    *(_DWORD *)v267 = 0x400;
    *((_DWORD *)v267 + 1) = 0;
    pExceptionObject = 0x800LL;
    v268 = FindOrInsertKeyEntry((_DWORD *)(this + 0x30), (KEY_BTNS *)&pExceptionObject);
    *(_DWORD *)v268 = 0x80;
    *((_DWORD *)v268 + 1) = 0;
    pExceptionObject = 0x1000LL;
    v269 = FindOrInsertKeyEntry((_DWORD *)(this + 0x30), (KEY_BTNS *)&pExceptionObject);
    *(_DWORD *)v269 = 0x1000;
    *((_DWORD *)v269 + 1) = 0;
    pExceptionObject = 0x2000LL;
    v270 = FindOrInsertKeyEntry((_DWORD *)(this + 0x30), (KEY_BTNS *)&pExceptionObject);
    *(_DWORD *)v270 = 0x2000;
    *((_DWORD *)v270 + 1) = 0;
    pExceptionObject = 0x4000LL;
    v271 = FindOrInsertKeyEntry((_DWORD *)(this + 0x30), (KEY_BTNS *)&pExceptionObject);
    *(_DWORD *)v271 = 0x800000;
    *((_DWORD *)v271 + 1) = 0;
    pExceptionObject = 0x8000LL;
    v272 = FindOrInsertKeyEntry((_DWORD *)(this + 0x30), (KEY_BTNS *)&pExceptionObject);
    *(_DWORD *)v272 = 0x400000;
    *((_DWORD *)v272 + 1) = 0;
    pExceptionObject = 0x10000LL;
    v273 = FindOrInsertKeyEntry((_DWORD *)(this + 0x30), (KEY_BTNS *)&pExceptionObject);
    *(_DWORD *)v273 = 0x400;
    *((_DWORD *)v273 + 1) = 0;
    pExceptionObject = 0x20000LL;
    v274 = FindOrInsertKeyEntry((_DWORD *)(this + 0x30), (KEY_BTNS *)&pExceptionObject);
    *(_DWORD *)v274 = 0x800;
    *((_DWORD *)v274 + 1) = 0;
    pExceptionObject = 0x40000LL;
    v275 = FindOrInsertKeyEntry((_DWORD *)(this + 0x30), (KEY_BTNS *)&pExceptionObject);
    *(_DWORD *)v275 = 0x100;
    *((_DWORD *)v275 + 1) = 0;
    pExceptionObject = 0x80000LL;
    v276 = FindOrInsertKeyEntry((_DWORD *)(this + 0x30), (KEY_BTNS *)&pExceptionObject);
    *(_DWORD *)v276 = 0x400;
    *((_DWORD *)v276 + 1) = 0;
    pExceptionObject = 0x100000LL;
    v277 = FindOrInsertKeyEntry((_DWORD *)(this + 0x30), (KEY_BTNS *)&pExceptionObject);
    *(_DWORD *)v277 = 0x1000;
    *((_DWORD *)v277 + 1) = 0;
    pExceptionObject = 0x200000LL;
    v278 = FindOrInsertKeyEntry((_DWORD *)(this + 0x30), (KEY_BTNS *)&pExceptionObject);
    *(_DWORD *)v278 = 0x800;
    *((_DWORD *)v278 + 1) = 0;
    pExceptionObject = 0x400000LL;
    v279 = FindOrInsertKeyEntry((_DWORD *)(this + 0x30), (KEY_BTNS *)&pExceptionObject);
    *(_DWORD *)v279 = 0x40;
    *((_DWORD *)v279 + 1) = 0;
    pExceptionObject = 0x800000LL;
    v280 = FindOrInsertKeyEntry((_DWORD *)(this + 0x30), (KEY_BTNS *)&pExceptionObject);
    *(_DWORD *)v280 = 0x20;
    *((_DWORD *)v280 + 1) = 0;
    pExceptionObject = 0x1000000LL;
    v281 = FindOrInsertKeyEntry((_DWORD *)(this + 0x30), (KEY_BTNS *)&pExceptionObject);
    *(_DWORD *)v281 = 0x80008;
    *((_DWORD *)v281 + 1) = 0;
    pExceptionObject = 0x2000000LL;
    v282 = FindOrInsertKeyEntry((_DWORD *)(this + 0x30), (KEY_BTNS *)&pExceptionObject);
    *(_DWORD *)v282 = 0x40004;
    *((_DWORD *)v282 + 1) = 0;
    pExceptionObject = 0x4000000LL;
    v283 = FindOrInsertKeyEntry((_DWORD *)(this + 0x30), (KEY_BTNS *)&pExceptionObject);
    *(_DWORD *)v283 = 0x20002;
    *((_DWORD *)v283 + 1) = 0;
    pExceptionObject = 0x8000000LL;
    v284 = FindOrInsertKeyEntry((_DWORD *)(this + 0x30), (KEY_BTNS *)&pExceptionObject);
    *(_DWORD *)v284 = 0x10001;
    *((_DWORD *)v284 + 1) = 0;
    pExceptionObject = 0x10000000LL;
    v285 = FindOrInsertKeyEntry((_DWORD *)(this + 0x30), (KEY_BTNS *)&pExceptionObject);
    *(_DWORD *)v285 = 0x90;
    *((_DWORD *)v285 + 1) = 0;
    pExceptionObject = 0x20000000LL;
    v286 = FindOrInsertKeyEntry((_DWORD *)(this + 0x30), (KEY_BTNS *)&pExceptionObject);
    *(_DWORD *)v286 = 0x2000;
    *((_DWORD *)v286 + 1) = 0;
    pExceptionObject = 0x40000000LL;
    v287 = FindOrInsertKeyEntry((_DWORD *)(this + 0x30), (KEY_BTNS *)&pExceptionObject);
    *(_DWORD *)v287 = 0x200;
    *((_DWORD *)v287 + 1) = 0;
    pExceptionObject = 0x80000000LL;
    v288 = FindOrInsertKeyEntry((_DWORD *)(this + 0x30), (KEY_BTNS *)&pExceptionObject);
    *(_DWORD *)v288 = 0x500;
    *((_DWORD *)v288 + 1) = 0;
    pExceptionObject = 0x100000000LL;
    v289 = FindOrInsertKeyEntry((_DWORD *)(this + 0x30), (KEY_BTNS *)&pExceptionObject);
    *(_DWORD *)v289 = 1;
    *((_DWORD *)v289 + 1) = 0;
    pExceptionObject = 0x200000000LL;
    v290 = FindOrInsertKeyEntry((_DWORD *)(this + 0x30), (KEY_BTNS *)&pExceptionObject);
    *(_DWORD *)v290 = 2;
    *((_DWORD *)v290 + 1) = 0;
    pExceptionObject = 0x400000000LL;
    v291 = FindOrInsertKeyEntry((_DWORD *)(this + 0x30), (KEY_BTNS *)&pExceptionObject);
    *(_DWORD *)v291 = 4;
    *((_DWORD *)v291 + 1) = 0;
    pExceptionObject = 0x800000000LL;
    v292 = FindOrInsertKeyEntry((_DWORD *)(this + 0x30), (KEY_BTNS *)&pExceptionObject);
    *(_DWORD *)v292 = 8;
    *((_DWORD *)v292 + 1) = 0;
    pExceptionObject = 0x1000000000LL;
    v293 = FindOrInsertKeyEntry((_DWORD *)(this + 0x30), (KEY_BTNS *)&pExceptionObject);
    *(_DWORD *)v293 = 0x200000;
    *((_DWORD *)v293 + 1) = 0;
    pExceptionObject = 0x2000000000LL;
    v294 = FindOrInsertKeyEntry((_DWORD *)(this + 0x30), (KEY_BTNS *)&pExceptionObject);
    *(_DWORD *)v294 = 0x100000;
    *((_DWORD *)v294 + 1) = 0;
    pExceptionObject = 0x4000000000LL;
    v295 = FindOrInsertKeyEntry((_DWORD *)(this + 0x30), (KEY_BTNS *)&pExceptionObject);
    *(_DWORD *)v295 = 0;
    *((_DWORD *)v295 + 1) = 0;
    pExceptionObject = 0x8000000000LL;
    v296 = FindOrInsertKeyEntry((_DWORD *)(this + 0x30), (KEY_BTNS *)&pExceptionObject);
    *(_DWORD *)v296 = 0;
    *((_DWORD *)v296 + 1) = 0;
    pExceptionObject = 0x10000000000LL;
    v297 = FindOrInsertKeyEntry((_DWORD *)(this + 0x30), (KEY_BTNS *)&pExceptionObject);
    *(_DWORD *)v297 = 0;
    *((_DWORD *)v297 + 1) = 0;
    pExceptionObject = 0x20000000000LL;
    v298 = FindOrInsertKeyEntry((_DWORD *)(this + 0x30), (KEY_BTNS *)&pExceptionObject);
    *(_DWORD *)v298 = 0;
    *((_DWORD *)v298 + 1) = 0;
    pExceptionObject = 0x40000000000LL;
    v299 = FindOrInsertKeyEntry((_DWORD *)(this + 0x30), (KEY_BTNS *)&pExceptionObject);
    *(_DWORD *)v299 = 0;
    *((_DWORD *)v299 + 1) = 0;
    pExceptionObject = 0x80000000000LL;
    v300 = FindOrInsertKeyEntry((_DWORD *)(this + 0x30), (KEY_BTNS *)&pExceptionObject);
    *(_DWORD *)v300 = 0;
    *((_DWORD *)v300 + 1) = 0;
    pExceptionObject = 0x100000000000LL;
    v301 = FindOrInsertKeyEntry((_DWORD *)(this + 0x30), (KEY_BTNS *)&pExceptionObject);
    *(_DWORD *)v301 = 0;
    *((_DWORD *)v301 + 1) = 0;
    pExceptionObject = 0x200000000000LL;
    v302 = FindOrInsertKeyEntry((_DWORD *)(this + 0x30), (KEY_BTNS *)&pExceptionObject);
    *(_DWORD *)v302 = 0;
    *((_DWORD *)v302 + 1) = 0;
    pExceptionObject = 0x400000000000LL;
    v303 = FindOrInsertKeyEntry((_DWORD *)(this + 0x30), (KEY_BTNS *)&pExceptionObject);
    *(_DWORD *)v303 = 0;
    *((_DWORD *)v303 + 1) = 0;
    pExceptionObject = 0x800000000000LL;
    v304 = FindOrInsertKeyEntry((_DWORD *)(this + 0x30), (KEY_BTNS *)&pExceptionObject);
    *(_DWORD *)v304 = 0;
    *((_DWORD *)v304 + 1) = 0;
    pExceptionObject = 0x1000000000000LL;
    v305 = FindOrInsertKeyEntry((_DWORD *)(this + 0x30), (KEY_BTNS *)&pExceptionObject);
    *(_DWORD *)v305 = 0;
    *((_DWORD *)v305 + 1) = 0;
    pExceptionObject = 0x2000000000000LL;
    v306 = FindOrInsertKeyEntry((_DWORD *)(this + 0x30), (KEY_BTNS *)&pExceptionObject);
    *(_DWORD *)v306 = 0;
    *((_DWORD *)v306 + 1) = 0;
    pExceptionObject = 0x4000000000000LL;
    v307 = FindOrInsertKeyEntry((_DWORD *)(this + 0x30), (KEY_BTNS *)&pExceptionObject);
    *(_DWORD *)v307 = 0;
    *((_DWORD *)v307 + 1) = 0;
    pExceptionObject = 0x10000000000000LL;
    v308 = FindOrInsertKeyEntry((_DWORD *)(this + 0x30), (KEY_BTNS *)&pExceptionObject);
    *(_DWORD *)v308 = 0;
    *((_DWORD *)v308 + 1) = 0;
    pExceptionObject = 0x20000000000000LL;
    v309 = FindOrInsertKeyEntry((_DWORD *)(this + 0x30), (KEY_BTNS *)&pExceptionObject);
    *(_DWORD *)v309 = 0;
    *((_DWORD *)v309 + 1) = 0;
    pExceptionObject = 0x40000000000000LL;
    v310 = FindOrInsertKeyEntry((_DWORD *)(this + 0x30), (KEY_BTNS *)&pExceptionObject);
    *(_DWORD *)v310 = 0;
    *((_DWORD *)v310 + 1) = 0;
    pExceptionObject = 0x80000000000000LL;
    v311 = FindOrInsertKeyEntry((_DWORD *)(this + 0x30), (KEY_BTNS *)&pExceptionObject);
    *(_DWORD *)v311 = 0;
    *((_DWORD *)v311 + 1) = 0;
    pExceptionObject = 1LL;
    v438 = 1LL;
    v312 = FindOrInsertKeyEntry((_DWORD *)(this + 0x50), (KEY_BTNS *)&pExceptionObject);
    *(_DWORD *)v312 = 0x80008;
    *((_DWORD *)v312 + 1) = 0;
    v313 = FindOrInsertKeyEntry((_DWORD *)(this + 0x40), (KEY_BTNS *)&v438);
    *(_DWORD *)v313 = 0x80008;
    *((_DWORD *)v313 + 1) = 0;
    pExceptionObject = 2LL;
    v438 = 2LL;
    v314 = FindOrInsertKeyEntry((_DWORD *)(this + 0x50), (KEY_BTNS *)&pExceptionObject);
    *(_DWORD *)v314 = 0x40004;
    *((_DWORD *)v314 + 1) = 0;
    v315 = FindOrInsertKeyEntry((_DWORD *)(this + 0x40), (KEY_BTNS *)&v438);
    *(_DWORD *)v315 = 0x40004;
    *((_DWORD *)v315 + 1) = 0;
    pExceptionObject = 4LL;
    v438 = 4LL;
    v316 = FindOrInsertKeyEntry((_DWORD *)(this + 0x50), (KEY_BTNS *)&pExceptionObject);
    *(_DWORD *)v316 = 0x20002;
    *((_DWORD *)v316 + 1) = 0;
    v317 = FindOrInsertKeyEntry((_DWORD *)(this + 0x40), (KEY_BTNS *)&v438);
    *(_DWORD *)v317 = 0x20002;
    *((_DWORD *)v317 + 1) = 0;
    pExceptionObject = 8LL;
    v438 = 8LL;
    v318 = FindOrInsertKeyEntry((_DWORD *)(this + 0x50), (KEY_BTNS *)&pExceptionObject);
    *(_DWORD *)v318 = 0x10001;
    *((_DWORD *)v318 + 1) = 0;
    v319 = FindOrInsertKeyEntry((_DWORD *)(this + 0x40), (KEY_BTNS *)&v438);
    *(_DWORD *)v319 = 0x10001;
    *((_DWORD *)v319 + 1) = 0;
    pExceptionObject = 0x10LL;
    v438 = 0x10LL;
    v320 = FindOrInsertKeyEntry((_DWORD *)(this + 0x50), (KEY_BTNS *)&pExceptionObject);
    *(_DWORD *)v320 = 0x80;
    *((_DWORD *)v320 + 1) = 0;
    v321 = FindOrInsertKeyEntry((_DWORD *)(this + 0x40), (KEY_BTNS *)&v438);
    *(_DWORD *)v321 = 0x80;
    *((_DWORD *)v321 + 1) = 0;
    pExceptionObject = 0x20LL;
    v438 = 0x20LL;
    v322 = FindOrInsertKeyEntry((_DWORD *)(this + 0x50), (KEY_BTNS *)&pExceptionObject);
    *(_DWORD *)v322 = 0x40;
    *((_DWORD *)v322 + 1) = 0;
    v323 = FindOrInsertKeyEntry((_DWORD *)(this + 0x40), (KEY_BTNS *)&v438);
    *(_DWORD *)v323 = 0x40;
    LODWORD(pExceptionObject) = 0x40;
    LODWORD(v438) = 0x40;
    *((_DWORD *)v323 + 1) = 0;
    HIDWORD(pExceptionObject) = 0;
    HIDWORD(v438) = 0;
    v324 = FindOrInsertKeyEntry((_DWORD *)(this + 0x50), (KEY_BTNS *)&pExceptionObject);
    *(_DWORD *)v324 = 0x100;
    *((_DWORD *)v324 + 1) = 0;
    v325 = FindOrInsertKeyEntry((_DWORD *)(this + 0x40), (KEY_BTNS *)&v438);
    *(_DWORD *)v325 = 0x100;
    *((_DWORD *)v325 + 1) = 0;
    pExceptionObject = 0x80LL;
    v438 = 0x80LL;
    v326 = FindOrInsertKeyEntry((_DWORD *)(this + 0x50), (KEY_BTNS *)&pExceptionObject);
    *(_DWORD *)v326 = 0x10;
    *((_DWORD *)v326 + 1) = 0;
    v327 = FindOrInsertKeyEntry((_DWORD *)(this + 0x40), (KEY_BTNS *)&v438);
    *(_DWORD *)v327 = 0x10;
    *((_DWORD *)v327 + 1) = 0;
    pExceptionObject = 0x100LL;
    v438 = 0x100LL;
    v328 = FindOrInsertKeyEntry((_DWORD *)(this + 0x50), (KEY_BTNS *)&pExceptionObject);
    *(_DWORD *)v328 = 0x100;
    *((_DWORD *)v328 + 1) = 0;
    v329 = FindOrInsertKeyEntry((_DWORD *)(this + 0x40), (KEY_BTNS *)&v438);
    *(_DWORD *)v329 = 0x100;
    *((_DWORD *)v329 + 1) = 0;
    pExceptionObject = 0x200LL;
    v438 = 0x200LL;
    v330 = FindOrInsertKeyEntry((_DWORD *)(this + 0x50), (KEY_BTNS *)&pExceptionObject);
    *(_DWORD *)v330 = 0x20;
    *((_DWORD *)v330 + 1) = 0;
    v331 = FindOrInsertKeyEntry((_DWORD *)(this + 0x40), (KEY_BTNS *)&v438);
    *(_DWORD *)v331 = 0x20;
    *((_DWORD *)v331 + 1) = 0;
    pExceptionObject = 0x400LL;
    v438 = 0x400LL;
    v332 = FindOrInsertKeyEntry((_DWORD *)(this + 0x50), (KEY_BTNS *)&pExceptionObject);
    *(_DWORD *)v332 = 0x400;
    *((_DWORD *)v332 + 1) = 0;
    v333 = FindOrInsertKeyEntry((_DWORD *)(this + 0x40), (KEY_BTNS *)&v438);
    *(_DWORD *)v333 = 0x400;
    *((_DWORD *)v333 + 1) = 0;
    pExceptionObject = 0x800LL;
    v438 = 0x800LL;
    v334 = FindOrInsertKeyEntry((_DWORD *)(this + 0x50), (KEY_BTNS *)&pExceptionObject);
    *(_DWORD *)v334 = 0x40;
    *((_DWORD *)v334 + 1) = 0;
    v335 = FindOrInsertKeyEntry((_DWORD *)(this + 0x40), (KEY_BTNS *)&v438);
    *(_DWORD *)v335 = 0x40;
    *((_DWORD *)v335 + 1) = 0;
    pExceptionObject = 0x1000LL;
    v438 = 0x1000LL;
    v336 = FindOrInsertKeyEntry((_DWORD *)(this + 0x50), (KEY_BTNS *)&pExceptionObject);
    *(_DWORD *)v336 = 0x1000;
    *((_DWORD *)v336 + 1) = 0;
    v337 = FindOrInsertKeyEntry((_DWORD *)(this + 0x40), (KEY_BTNS *)&v438);
    *(_DWORD *)v337 = 0x1000;
    *((_DWORD *)v337 + 1) = 0;
    pExceptionObject = 0x2000LL;
    v438 = 0x2000LL;
    v338 = FindOrInsertKeyEntry((_DWORD *)(this + 0x50), (KEY_BTNS *)&pExceptionObject);
    *(_DWORD *)v338 = 0x2000;
    *((_DWORD *)v338 + 1) = 0;
    v339 = FindOrInsertKeyEntry((_DWORD *)(this + 0x40), (KEY_BTNS *)&v438);
    *(_DWORD *)v339 = 0x2000;
    *((_DWORD *)v339 + 1) = 0;
    pExceptionObject = 0x4000LL;
    v438 = 0x4000LL;
    v340 = FindOrInsertKeyEntry((_DWORD *)(this + 0x50), (KEY_BTNS *)&pExceptionObject);
    *(_DWORD *)v340 = 0x800000;
    *((_DWORD *)v340 + 1) = 0;
    v341 = FindOrInsertKeyEntry((_DWORD *)(this + 0x40), (KEY_BTNS *)&v438);
    *(_DWORD *)v341 = 0x800000;
    *((_DWORD *)v341 + 1) = 0;
    pExceptionObject = 0x8000LL;
    v438 = 0x8000LL;
    v342 = FindOrInsertKeyEntry((_DWORD *)(this + 0x50), (KEY_BTNS *)&pExceptionObject);
    *(_DWORD *)v342 = 0x400000;
    *((_DWORD *)v342 + 1) = 0;
    v343 = FindOrInsertKeyEntry((_DWORD *)(this + 0x40), (KEY_BTNS *)&v438);
    *(_DWORD *)v343 = 0x400000;
    *((_DWORD *)v343 + 1) = 0;
    pExceptionObject = 0x10000LL;
    v438 = 0x10000LL;
    v344 = FindOrInsertKeyEntry((_DWORD *)(this + 0x50), (KEY_BTNS *)&pExceptionObject);
    *(_DWORD *)v344 = 0x400;
    *((_DWORD *)v344 + 1) = 0;
    v345 = FindOrInsertKeyEntry((_DWORD *)(this + 0x40), (KEY_BTNS *)&v438);
    *(_DWORD *)v345 = 0x400;
    *((_DWORD *)v345 + 1) = 0;
    pExceptionObject = 0x20000LL;
    v438 = 0x20000LL;
    v346 = FindOrInsertKeyEntry((_DWORD *)(this + 0x50), (KEY_BTNS *)&pExceptionObject);
    *(_DWORD *)v346 = 0x800;
    *((_DWORD *)v346 + 1) = 0;
    v347 = FindOrInsertKeyEntry((_DWORD *)(this + 0x40), (KEY_BTNS *)&v438);
    *(_DWORD *)v347 = 0x800;
    *((_DWORD *)v347 + 1) = 0;
    pExceptionObject = 0x40000LL;
    v438 = 0x40000LL;
    v348 = FindOrInsertKeyEntry((_DWORD *)(this + 0x50), (KEY_BTNS *)&pExceptionObject);
    *(_DWORD *)v348 = 0x100;
    *((_DWORD *)v348 + 1) = 0;
    v349 = FindOrInsertKeyEntry((_DWORD *)(this + 0x40), (KEY_BTNS *)&v438);
    *(_DWORD *)v349 = 0x100;
    *((_DWORD *)v349 + 1) = 0;
    pExceptionObject = 0x80000LL;
    v438 = 0x80000LL;
    v350 = FindOrInsertKeyEntry((_DWORD *)(this + 0x50), (KEY_BTNS *)&pExceptionObject);
    *(_DWORD *)v350 = 0x400;
    *((_DWORD *)v350 + 1) = 0;
    v351 = FindOrInsertKeyEntry((_DWORD *)(this + 0x40), (KEY_BTNS *)&v438);
    *(_DWORD *)v351 = 0x400;
    *((_DWORD *)v351 + 1) = 0;
    pExceptionObject = 0x100000LL;
    v438 = 0x100000LL;
    v352 = FindOrInsertKeyEntry((_DWORD *)(this + 0x50), (KEY_BTNS *)&pExceptionObject);
    *(_DWORD *)v352 = 0x1000;
    *((_DWORD *)v352 + 1) = 0;
    v353 = FindOrInsertKeyEntry((_DWORD *)(this + 0x40), (KEY_BTNS *)&v438);
    *(_DWORD *)v353 = 0x1000;
    *((_DWORD *)v353 + 1) = 0;
    pExceptionObject = 0x200000LL;
    v438 = 0x200000LL;
    v354 = FindOrInsertKeyEntry((_DWORD *)(this + 0x50), (KEY_BTNS *)&pExceptionObject);
    *(_DWORD *)v354 = 0x800;
    *((_DWORD *)v354 + 1) = 0;
    v355 = FindOrInsertKeyEntry((_DWORD *)(this + 0x40), (KEY_BTNS *)&v438);
    *(_DWORD *)v355 = 0x800;
    *((_DWORD *)v355 + 1) = 0;
    pExceptionObject = 0x400000LL;
    v438 = 0x400000LL;
    v356 = FindOrInsertKeyEntry((_DWORD *)(this + 0x50), (KEY_BTNS *)&pExceptionObject);
    *(_DWORD *)v356 = 0x40;
    *((_DWORD *)v356 + 1) = 0;
    v357 = FindOrInsertKeyEntry((_DWORD *)(this + 0x40), (KEY_BTNS *)&v438);
    *(_DWORD *)v357 = 0x40;
    *((_DWORD *)v357 + 1) = 0;
    pExceptionObject = 0x800000LL;
    v438 = 0x800000LL;
    v358 = FindOrInsertKeyEntry((_DWORD *)(this + 0x50), (KEY_BTNS *)&pExceptionObject);
    *(_DWORD *)v358 = 0x20;
    *((_DWORD *)v358 + 1) = 0;
    v359 = FindOrInsertKeyEntry((_DWORD *)(this + 0x40), (KEY_BTNS *)&v438);
    *(_DWORD *)v359 = 0x20;
    *((_DWORD *)v359 + 1) = 0;
    pExceptionObject = 0x1000000LL;
    v438 = 0x1000000LL;
    v360 = FindOrInsertKeyEntry((_DWORD *)(this + 0x50), (KEY_BTNS *)&pExceptionObject);
    *(_DWORD *)v360 = 0x80008;
    *((_DWORD *)v360 + 1) = 0;
    v361 = FindOrInsertKeyEntry((_DWORD *)(this + 0x40), (KEY_BTNS *)&v438);
    *(_DWORD *)v361 = 0x80008;
    *((_DWORD *)v361 + 1) = 0;
    pExceptionObject = 0x2000000LL;
    v438 = 0x2000000LL;
    v362 = FindOrInsertKeyEntry((_DWORD *)(this + 0x50), (KEY_BTNS *)&pExceptionObject);
    *(_DWORD *)v362 = 0x40004;
    *((_DWORD *)v362 + 1) = 0;
    v363 = FindOrInsertKeyEntry((_DWORD *)(this + 0x40), (KEY_BTNS *)&v438);
    *(_DWORD *)v363 = 0x40004;
    *((_DWORD *)v363 + 1) = 0;
    pExceptionObject = 0x4000000LL;
    v438 = 0x4000000LL;
    v364 = FindOrInsertKeyEntry((_DWORD *)(this + 0x50), (KEY_BTNS *)&pExceptionObject);
    *(_DWORD *)v364 = 0x20002;
    *((_DWORD *)v364 + 1) = 0;
    v365 = FindOrInsertKeyEntry((_DWORD *)(this + 0x40), (KEY_BTNS *)&v438);
    *(_DWORD *)v365 = 0x20002;
    *((_DWORD *)v365 + 1) = 0;
    pExceptionObject = 0x8000000LL;
    v438 = 0x8000000LL;
    v366 = FindOrInsertKeyEntry((_DWORD *)(this + 0x50), (KEY_BTNS *)&pExceptionObject);
    *(_DWORD *)v366 = 0x10001;
    *((_DWORD *)v366 + 1) = 0;
    v367 = FindOrInsertKeyEntry((_DWORD *)(this + 0x40), (KEY_BTNS *)&v438);
    *(_DWORD *)v367 = 0x10001;
    *((_DWORD *)v367 + 1) = 0;
    pExceptionObject = 0x10000000LL;
    v438 = 0x10000000LL;
    v368 = FindOrInsertKeyEntry((_DWORD *)(this + 0x50), (KEY_BTNS *)&pExceptionObject);
    *(_DWORD *)v368 = 0x90;
    *((_DWORD *)v368 + 1) = 0;
    v369 = FindOrInsertKeyEntry((_DWORD *)(this + 0x40), (KEY_BTNS *)&v438);
    *(_DWORD *)v369 = 0x90;
    *((_DWORD *)v369 + 1) = 0;
    pExceptionObject = 0x20000000LL;
    v438 = 0x20000000LL;
    v370 = FindOrInsertKeyEntry((_DWORD *)(this + 0x50), (KEY_BTNS *)&pExceptionObject);
    *(_DWORD *)v370 = 0x2000;
    *((_DWORD *)v370 + 1) = 0;
    v371 = FindOrInsertKeyEntry((_DWORD *)(this + 0x40), (KEY_BTNS *)&v438);
    *(_DWORD *)v371 = 0x2000;
    *((_DWORD *)v371 + 1) = 0;
    pExceptionObject = 0x40000000LL;
    v438 = 0x40000000LL;
    v372 = FindOrInsertKeyEntry((_DWORD *)(this + 0x50), (KEY_BTNS *)&pExceptionObject);
    *(_DWORD *)v372 = 0x200;
    *((_DWORD *)v372 + 1) = 0;
    v373 = FindOrInsertKeyEntry((_DWORD *)(this + 0x40), (KEY_BTNS *)&v438);
    *(_DWORD *)v373 = 0x200;
    *((_DWORD *)v373 + 1) = 0;
    pExceptionObject = 0x80000000LL;
    v438 = 0x80000000LL;
    v374 = FindOrInsertKeyEntry((_DWORD *)(this + 0x50), (KEY_BTNS *)&pExceptionObject);
    *(_DWORD *)v374 = 0x500;
    *((_DWORD *)v374 + 1) = 0;
    v375 = FindOrInsertKeyEntry((_DWORD *)(this + 0x40), (KEY_BTNS *)&v438);
    *(_DWORD *)v375 = 0x500;
    *((_DWORD *)v375 + 1) = 0;
    pExceptionObject = 0x100000000LL;
    v438 = 0x100000000LL;
    v376 = FindOrInsertKeyEntry((_DWORD *)(this + 0x50), (KEY_BTNS *)&pExceptionObject);
    *(_DWORD *)v376 = 1;
    *((_DWORD *)v376 + 1) = 0;
    v377 = FindOrInsertKeyEntry((_DWORD *)(this + 0x40), (KEY_BTNS *)&v438);
    *(_DWORD *)v377 = 1;
    *((_DWORD *)v377 + 1) = 0;
    pExceptionObject = 0x200000000LL;
    v438 = 0x200000000LL;
    v378 = FindOrInsertKeyEntry((_DWORD *)(this + 0x50), (KEY_BTNS *)&pExceptionObject);
    *(_DWORD *)v378 = 2;
    *((_DWORD *)v378 + 1) = 0;
    v379 = FindOrInsertKeyEntry((_DWORD *)(this + 0x40), (KEY_BTNS *)&v438);
    *(_DWORD *)v379 = 2;
    *((_DWORD *)v379 + 1) = 0;
    pExceptionObject = 0x400000000LL;
    v438 = 0x400000000LL;
    v380 = FindOrInsertKeyEntry((_DWORD *)(this + 0x50), (KEY_BTNS *)&pExceptionObject);
    *(_DWORD *)v380 = 4;
    *((_DWORD *)v380 + 1) = 0;
    v381 = FindOrInsertKeyEntry((_DWORD *)(this + 0x40), (KEY_BTNS *)&v438);
    *(_DWORD *)v381 = 4;
    *((_DWORD *)v381 + 1) = 0;
    pExceptionObject = 0x800000000LL;
    v438 = 0x800000000LL;
    v382 = FindOrInsertKeyEntry((_DWORD *)(this + 0x50), (KEY_BTNS *)&pExceptionObject);
    *(_DWORD *)v382 = 8;
    *((_DWORD *)v382 + 1) = 0;
    v383 = FindOrInsertKeyEntry((_DWORD *)(this + 0x40), (KEY_BTNS *)&v438);
    *(_DWORD *)v383 = 8;
    *((_DWORD *)v383 + 1) = 0;
    pExceptionObject = 0x1000000000LL;
    v438 = 0x1000000000LL;
    v384 = FindOrInsertKeyEntry((_DWORD *)(this + 0x50), (KEY_BTNS *)&pExceptionObject);
    *(_DWORD *)v384 = 0x200000;
    *((_DWORD *)v384 + 1) = 0;
    v385 = FindOrInsertKeyEntry((_DWORD *)(this + 0x40), (KEY_BTNS *)&v438);
    *(_DWORD *)v385 = 0x200000;
    *((_DWORD *)v385 + 1) = 0;
    pExceptionObject = 0x2000000000LL;
    v438 = 0x2000000000LL;
    v386 = FindOrInsertKeyEntry((_DWORD *)(this + 0x50), (KEY_BTNS *)&pExceptionObject);
    *(_DWORD *)v386 = 0x100000;
    *((_DWORD *)v386 + 1) = 0;
    v387 = FindOrInsertKeyEntry((_DWORD *)(this + 0x40), (KEY_BTNS *)&v438);
    *(_DWORD *)v387 = 0x100000;
    *((_DWORD *)v387 + 1) = 0;
    pExceptionObject = 0x4000000000LL;
    v438 = 0x4000000000LL;
    v388 = FindOrInsertKeyEntry((_DWORD *)(this + 0x50), (KEY_BTNS *)&pExceptionObject);
    *(_DWORD *)v388 = 0;
    *((_DWORD *)v388 + 1) = 0;
    v389 = FindOrInsertKeyEntry((_DWORD *)(this + 0x40), (KEY_BTNS *)&v438);
    *(_DWORD *)v389 = 0;
    *((_DWORD *)v389 + 1) = 0;
    pExceptionObject = 0x8000000000LL;
    v438 = 0x8000000000LL;
    v390 = FindOrInsertKeyEntry((_DWORD *)(this + 0x50), (KEY_BTNS *)&pExceptionObject);
    *(_DWORD *)v390 = 0;
    *((_DWORD *)v390 + 1) = 0;
    v391 = FindOrInsertKeyEntry((_DWORD *)(this + 0x40), (KEY_BTNS *)&v438);
    *(_DWORD *)v391 = 0;
    *((_DWORD *)v391 + 1) = 0;
    pExceptionObject = 0x10000000000LL;
    v438 = 0x10000000000LL;
    v392 = FindOrInsertKeyEntry((_DWORD *)(this + 0x50), (KEY_BTNS *)&pExceptionObject);
    *(_DWORD *)v392 = 0;
    *((_DWORD *)v392 + 1) = 0;
    v393 = FindOrInsertKeyEntry((_DWORD *)(this + 0x40), (KEY_BTNS *)&v438);
    *(_DWORD *)v393 = 0;
    *((_DWORD *)v393 + 1) = 0;
    pExceptionObject = 0x20000000000LL;
    v438 = 0x20000000000LL;
    v394 = FindOrInsertKeyEntry((_DWORD *)(this + 0x50), (KEY_BTNS *)&pExceptionObject);
    *(_DWORD *)v394 = 0;
    *((_DWORD *)v394 + 1) = 0;
    v395 = FindOrInsertKeyEntry((_DWORD *)(this + 0x40), (KEY_BTNS *)&v438);
    *(_DWORD *)v395 = 0;
    *((_DWORD *)v395 + 1) = 0;
    pExceptionObject = 0x40000000000LL;
    v438 = 0x40000000000LL;
    v396 = FindOrInsertKeyEntry((_DWORD *)(this + 0x50), (KEY_BTNS *)&pExceptionObject);
    *(_DWORD *)v396 = 0;
    *((_DWORD *)v396 + 1) = 0;
    v397 = FindOrInsertKeyEntry((_DWORD *)(this + 0x40), (KEY_BTNS *)&v438);
    *(_DWORD *)v397 = 0;
    *((_DWORD *)v397 + 1) = 0;
    pExceptionObject = 0x80000000000LL;
    v438 = 0x80000000000LL;
    v398 = FindOrInsertKeyEntry((_DWORD *)(this + 0x50), (KEY_BTNS *)&pExceptionObject);
    *(_DWORD *)v398 = 0;
    *((_DWORD *)v398 + 1) = 0;
    v399 = FindOrInsertKeyEntry((_DWORD *)(this + 0x40), (KEY_BTNS *)&v438);
    *(_DWORD *)v399 = 0;
    *((_DWORD *)v399 + 1) = 0;
    pExceptionObject = 0x100000000000LL;
    v438 = 0x100000000000LL;
    v400 = FindOrInsertKeyEntry((_DWORD *)(this + 0x50), (KEY_BTNS *)&pExceptionObject);
    *(_DWORD *)v400 = 0;
    *((_DWORD *)v400 + 1) = 0;
    v401 = FindOrInsertKeyEntry((_DWORD *)(this + 0x40), (KEY_BTNS *)&v438);
    *(_DWORD *)v401 = 0;
    *((_DWORD *)v401 + 1) = 0;
    pExceptionObject = 0x200000000000LL;
    v438 = 0x200000000000LL;
    v402 = FindOrInsertKeyEntry((_DWORD *)(this + 0x50), (KEY_BTNS *)&pExceptionObject);
    *(_DWORD *)v402 = 0;
    *((_DWORD *)v402 + 1) = 0;
    v403 = FindOrInsertKeyEntry((_DWORD *)(this + 0x40), (KEY_BTNS *)&v438);
    *(_DWORD *)v403 = 0;
    *((_DWORD *)v403 + 1) = 0;
    pExceptionObject = 0x400000000000LL;
    v438 = 0x400000000000LL;
    v404 = FindOrInsertKeyEntry((_DWORD *)(this + 0x50), (KEY_BTNS *)&pExceptionObject);
    *(_DWORD *)v404 = 0;
    *((_DWORD *)v404 + 1) = 0;
    v405 = FindOrInsertKeyEntry((_DWORD *)(this + 0x40), (KEY_BTNS *)&v438);
    *(_DWORD *)v405 = 0;
    *((_DWORD *)v405 + 1) = 0;
    pExceptionObject = 0x800000000000LL;
    v438 = 0x800000000000LL;
    v406 = FindOrInsertKeyEntry((_DWORD *)(this + 0x50), (KEY_BTNS *)&pExceptionObject);
    *(_DWORD *)v406 = 0;
    *((_DWORD *)v406 + 1) = 0;
    v407 = FindOrInsertKeyEntry((_DWORD *)(this + 0x40), (KEY_BTNS *)&v438);
    *(_DWORD *)v407 = 0;
    *((_DWORD *)v407 + 1) = 0;
    pExceptionObject = 0x1000000000000LL;
    v438 = 0x1000000000000LL;
    v408 = FindOrInsertKeyEntry((_DWORD *)(this + 0x50), (KEY_BTNS *)&pExceptionObject);
    *(_DWORD *)v408 = 0;
    *((_DWORD *)v408 + 1) = 0;
    v409 = FindOrInsertKeyEntry((_DWORD *)(this + 0x40), (KEY_BTNS *)&v438);
    *(_DWORD *)v409 = 0;
    *((_DWORD *)v409 + 1) = 0;
    pExceptionObject = 0x2000000000000LL;
    v438 = 0x2000000000000LL;
    v410 = FindOrInsertKeyEntry((_DWORD *)(this + 0x50), (KEY_BTNS *)&pExceptionObject);
    *(_DWORD *)v410 = 0;
    *((_DWORD *)v410 + 1) = 0;
    v411 = FindOrInsertKeyEntry((_DWORD *)(this + 0x40), (KEY_BTNS *)&v438);
    *(_DWORD *)v411 = 0;
    *((_DWORD *)v411 + 1) = 0;
    pExceptionObject = 0x4000000000000LL;
    v438 = 0x4000000000000LL;
    v412 = FindOrInsertKeyEntry((_DWORD *)(this + 0x50), (KEY_BTNS *)&pExceptionObject);
    *(_DWORD *)v412 = 0;
    *((_DWORD *)v412 + 1) = 0;
    v413 = FindOrInsertKeyEntry((_DWORD *)(this + 0x40), (KEY_BTNS *)&v438);
    *(_DWORD *)v413 = 0;
    *((_DWORD *)v413 + 1) = 0;
    pExceptionObject = 0x10000000000000LL;
    v438 = 0x10000000000000LL;
    v414 = FindOrInsertKeyEntry((_DWORD *)(this + 0x50), (KEY_BTNS *)&pExceptionObject);
    *(_DWORD *)v414 = 0;
    *((_DWORD *)v414 + 1) = 0;
    v415 = FindOrInsertKeyEntry((_DWORD *)(this + 0x40), (KEY_BTNS *)&v438);
    *(_DWORD *)v415 = 0;
    *((_DWORD *)v415 + 1) = 0;
    pExceptionObject = 0x20000000000000LL;
    v438 = 0x20000000000000LL;
    v416 = FindOrInsertKeyEntry((_DWORD *)(this + 0x50), (KEY_BTNS *)&pExceptionObject);
    *(_DWORD *)v416 = 0;
    *((_DWORD *)v416 + 1) = 0;
    v417 = FindOrInsertKeyEntry((_DWORD *)(this + 0x40), (KEY_BTNS *)&v438);
    *(_DWORD *)v417 = 0;
    *((_DWORD *)v417 + 1) = 0;
    pExceptionObject = 0x40000000000000LL;
    v438 = 0x40000000000000LL;
    v418 = FindOrInsertKeyEntry((_DWORD *)(this + 0x50), (KEY_BTNS *)&pExceptionObject);
    *(_DWORD *)v418 = 0;
    *((_DWORD *)v418 + 1) = 0;
    v419 = FindOrInsertKeyEntry((_DWORD *)(this + 0x40), (KEY_BTNS *)&v438);
    *(_DWORD *)v419 = 0;
    *((_DWORD *)v419 + 1) = 0;
    pExceptionObject = 0x80000000000000LL;
    v438 = 0x80000000000000LL;
    v420 = FindOrInsertKeyEntry((_DWORD *)(this + 0x50), (KEY_BTNS *)&pExceptionObject);
    *(_DWORD *)v420 = 0;
    *((_DWORD *)v420 + 1) = 0;
    v421 = FindOrInsertKeyEntry((_DWORD *)(this + 0x40), (KEY_BTNS *)&v438);
    *(_DWORD *)v421 = 0;
    *((_DWORD *)v421 + 1) = 0;
    ConfigInputINIWrite((_DWORD *)this);
    BalancedTree_EraseRange(&v435, (int *)&v440 + 1, (_DWORD *)*v436, v436);
    free(v436);
    if ( v425 )
    {
      v422 = (wchar_t *)v425;
      if ( v425 != (_DWORD *)v426 )
      {
        do
        {
          if ( *((_DWORD *)v422 + 5) >= 0x10u )
            free(*(void **)v422);
          *((_DWORD *)v422 + 5) = 0xF;
          *((_DWORD *)v422 + 4) = 0;
          *(_BYTE *)v422 = 0;
          v422 += 0xE;
        }
        while ( v422 != v426 );
      }
      operator delete(v425);
    }
    BalancedTree_EraseRange(&v433, (int *)&v440 + 1, (_DWORD *)*v434, v434);
    free(v434);
  }
  return ConfigUsrInputINIRead((_DWORD *)this);
}
// 70F1D0: using guessed type void *stdext::bad_alloc::`vftable';

//======================================================================
// InitializeCollectionManager
// FO: 0x002A46F0 | RVA: 0x002A52F0 | VA: 0x006A52F0 | address: VERIFIED
// 1.1.0 FO: 0x002A4A10 | RVA: 0x002A5610 | VA: 0x006A5610 | code: same
// called by: Data_Handler_2A5810
//======================================================================
_DWORD *__thiscall InitializeCollectionManager(_DWORD *managerObject)
{
  int loopCounter; // ebx
  _DWORD *currentPtr; // edi
  _DWORD *allocatedNode; // eax
  int v5; // ecx
  _DWORD pExceptionObject[2]; // [esp+Ch] [ebp-8h] BYREF

  Data_Structure_293A60(managerObject);
  Data_Structure_293A60(managerObject + 4);
  InitializeTreeContainer(managerObject + 8);
  loopCounter = 3;
  currentPtr = managerObject + 0xD;
  do
  {
    currentPtr[1] = 0;
    allocatedNode = malloc(0x28u);
    if ( !allocatedNode )
    {
      pExceptionObject[1] = "bad allocation";
      pExceptionObject[0] = &stdext::bad_alloc::`vftable';
      _CxxThrowException(pExceptionObject, (_ThrowInfo *)&_TI2_AVbad_alloc_stdext__);
    }
    *currentPtr = allocatedNode;
    *allocatedNode = allocatedNode;
    *(_DWORD *)(*currentPtr + 4) = *currentPtr;
    *(_DWORD *)(*currentPtr + 8) = *currentPtr;
    *(_BYTE *)(*currentPtr + 0x20) = 1;
    v5 = *currentPtr;
    currentPtr += 4;
    --loopCounter;
    *(_BYTE *)(v5 + 0x21) = 1;
  }
  while ( loopCounter >= 0 );
  Data_Structure_293A60(managerObject + 0x1C);
  Data_Structure_293A60(managerObject + 0x20);
  Data_Structure_293A60(managerObject + 0x24);
  InitializeTreeContainer(managerObject + 0x28);
  InitializeTreeContainer(managerObject + 0x2C);
  InitTreeContainer(managerObject + 0x30);
  InitTreeContainer(managerObject + 0x34);
  InitTreeContainer(managerObject + 0x38);
  InitTreeContainer(managerObject + 0x3C);
  InitTreeContainer(managerObject + 0x40);
  InitTreeContainer(managerObject + 0x44);
  InitTreeContainer(managerObject + 0x48);
  ClearLinkedList(managerObject + 0x30);
  ClearLinkedList(managerObject + 0x34);
  ClearLinkedList(managerObject + 0x38);
  ClearLinkedList(managerObject + 0x3C);
  ClearVectorList(managerObject);
  ClearVectorList(managerObject + 4);
  ClearTreeAndFreeNodes(managerObject + 8);
  InitializeInputKeyMappings(managerObject);
  ClearTreeAndFreeNodes(managerObject + 0x2C);
  ClearTreeAndFreeNodes(managerObject + 0x28);
  ClearVectorList(managerObject + 0x24);
  ClearVectorList(managerObject + 0x20);
  ClearVectorList(managerObject + 0x1C);
  Process_Function_2A16B0((int)managerObject);
  return managerObject;
}
// 70F1D0: using guessed type void *stdext::bad_alloc::`vftable';

//======================================================================
// Data_Handler_2A5810
// FO: 0x002A48F0 | RVA: 0x002A54F0 | VA: 0x006A54F0 | address: VERIFIED
// 1.1.0 FO: 0x002A4C10 | RVA: 0x002A5810 | VA: 0x006A5810 | code: same
// called by: IDSystem::set, KeyboardRemapHandler, OptionScreen::quit, PadRead, keyboard_remap_menu
//======================================================================
_DWORD *Data_Handler_2A5810()
{
  _DWORD *result; // eax
  _DWORD *v1; // eax

  result = Block130;
  if ( !Block130 )
  {
    v1 = malloc(0x130u);
    if ( v1 )
    {
      result = InitializeCollectionManager(v1);
      Block130 = result;
    }
    else
    {
      result = 0;
      Block130 = 0;
    }
  }
  return result;
}

