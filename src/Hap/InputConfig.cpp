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
// call: __thiscall
//======================================================================
uint32_t *std::ofstream::ofstream(uint32_t *this, int a2)
{
  int v3;

  if ( a2 )
  {
    *this = &std::fstream::`vbtable'{for `std::ostream'};
    *(this + 0x18) = &std::ios::`vftable';
  }
  *(uint32_t *)((char *)this + *(uint32_t *)(*this + 4)) = &std::ostream::`vftable';
  std::ios::init((struct std::ios_base *)((char *)this + *(uint32_t *)(*this + 4)), (int)(this + 1), 0);
  *(uint32_t *)((char *)this + *(uint32_t *)(*this + 4)) = &std::ofstream::`vftable';
  std::streambuf::streambuf(this + 1);
  *(this + 5) = this + 3;
  *((uint8_t *)this + 0x54) = 0;
  *((uint8_t *)this + 0x4D) = 0;
  *(this + 1) = &std::filebuf::`vftable';
  *(this + 9) = this + 7;
  *(this + 0xA) = this + 8;
  *(this + 6) = this + 4;
  *(this + 0xD) = this + 0xB;
  *(this + 0xE) = this + 0xC;
  *(this + 4) = 0;
  *(uint32_t *)*(this + 0xA) = 0;
  *(uint32_t *)*(this + 0xE) = 0;
  *(uint32_t *)*(this + 5) = 0;
  *(uint32_t *)*(this + 9) = 0;
  *(uint32_t *)*(this + 0xD) = 0;
  *(this + 0x16) = 0;
  v3 = `std::filebuf::_Init'::`2'::_Stinit;
  *(this + 0x12) = 0;
  *(this + 0x14) = v3;
  return this;
}

//======================================================================
// std::ofstream::~ofstream
// FO: 0x0029AA20 | RVA: 0x0029B620 | VA: 0x0069B620 | address: VERIFIED
// 1.1.0 FO: 0x0029ACA0 | RVA: 0x0029B8A0 | VA: 0x0069B8A0 | code: same
// called by: ConfigInputINIWrite, call_std_ios_base__Ios_base_dtor_29C340, std::ofstream::`vector deleting destructor'
// call: __thiscall
//======================================================================
int std::ofstream::~ofstream<char,std::char_traits<char>>(uint32_t *this)
{
  bool flag;
  uint32_t *v3;
  int v4;
  int result;

  *(uint32_t *)((char *)this + *(uint32_t *)(*(this + 0xFFFFFFE8) + 4) - 0x60) = &std::ofstream::`vftable';
  flag = *(this + 0xFFFFFFFE) == 0;
  *(this + 0xFFFFFFE9) = &std::filebuf::`vftable';
  if ( !flag )
  {
    v3 = (uint32_t *)*(this + 0xFFFFFFED);
    if ( (uint32_t *)*v3 == this + 0xFFFFFFFB )
    {
      v4 = *(this + 0xFFFFFFF9);
      *v3 = *(this + 0xFFFFFFF8);
      *(uint32_t *)*(this + 0xFFFFFFF1) = v4;
      *(uint32_t *)*(this + 0xFFFFFFF5) = 0;
    }
  }
  if ( *((uint8_t *)this + 0xFFFFFFF4) )
    std::filebuf::close((int)(this + 0xFFFFFFE9));
  std::streambuf::~streambuf<char,std::char_traits<char>>((LPCRITICAL_SECTION *)this + 0xFFFFFFE9);
  result = *(this + 0xFFFFFFE8);
  *(uint32_t *)((char *)this + *(uint32_t *)(result + 4) - 0x60) = &std::ostream::`vftable';
  return result;
}

//======================================================================
// CloseFileBuffer
// FO: 0x0029AAA0 | RVA: 0x0029B6A0 | VA: 0x0069B6A0 | address: VERIFIED
// 1.1.0 FO: 0x0029AD20 | RVA: 0x0029B920 | VA: 0x0069B920 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: ConfigInputINIWrite
// call: __thiscall
//======================================================================
int CloseFileBuffer(char *this)
{
  int result;
  int v3;
  int v4;
  char *v5;
  char v6;
  int v7;
  void **iostreamCategoryRet;
  void **v9;
  const char *v10;
  int v11;
  void **v12;

  result = std::filebuf::close((int)(this + 4));
  if ( !result )
  {
    v3 = *(uint32_t *)(*(uint32_t *)this + 4);
    v4 = *(uint32_t *)&this[v3 + 0xC];
    v5 = &this[v3];
    v6 = v4 | 2;
    if ( !*((uint32_t *)v5 + 0xE) )
      v6 |= 4u;
    v7 = v6 & 0x17;
    *((uint32_t *)v5 + 3) = v7;
    result = v7 & *((uint32_t *)v5 + 4);
    if ( result )
    {
      if ( (result & 4) != 0 )
      {
        iostreamCategoryRet = std::iostream_category();
        v10 = "ios_base::badbit set";
      }
      else if ( (result & 2) != 0 )
      {
        iostreamCategoryRet = std::iostream_category();
        v10 = "ios_base::failbit set";
      }
      else
      {
        iostreamCategoryRet = std::iostream_category();
        v10 = "ios_base::eofbit set";
      }
      v11 = 1;
      v12 = iostreamCategoryRet;
      v9 = &std::ios_base::failure::`vftable';
      stdext::exception::_Raise(&v9);
    }
  }
  return result;
}

//======================================================================
// InitTreeAndClone
// FO: 0x0029AB50 | RVA: 0x0029B750 | VA: 0x0069B750 | address: VERIFIED
// 1.1.0 FO: 0x0029ADD0 | RVA: 0x0029B9D0 | VA: 0x0069B9D0 | code: same
// called by: KeyboardRemapHandler, ProcessStringKeyData, Process_Function_2A16B0, call_InitTreeAndClone_29C5C0, uses_InitTreeAndClone_BalancedTree_EraseRange_29C6A0
// call: __thiscall
//======================================================================
uint32_t *InitTreeAndClone(uint32_t *this, int a2)
{
  uint32_t *pRootNode;
  uint32_t pExceptionObject[2];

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
  *(uint32_t *)(this[1] + 4) = this[1];
  *(uint32_t *)(this[1] + 8) = this[1];
  *(uint8_t *)(this[1] + 0x20) = 1;
  *(uint8_t *)(this[1] + 0x21) = 1;
  CloneTreeStructure(this, a2);
  return this;
}

//======================================================================
// copy1Fields_29B7E0
// FO: 0x0029ABE0 | RVA: 0x0029B7E0 | VA: 0x0069B7E0 | address: VERIFIED
// 1.1.0 FO: 0x0029AE60 | RVA: 0x0029BA60 | VA: 0x0069BA60 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
int copy1Fields_29B7E0(int this, int a2)
{
  int v2;

  v2 = a2;
  if ( this != a2 )
  {
    BalancedTree_EraseRange((uint32_t *)this, &a2, **(uint32_t ***)(this + 4), *(uint32_t **)(this + 4));
    CloneTreeStructure((uint32_t *)this, v2);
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
uint32_t *CreateWideStringObject(wchar_t *Src)
{
  uint32_t *pWStringObj;

  pWStringObj = malloc(0x1Cu);
  if ( !pWStringObj )
    return 0;
  pWStringObj[5] = 0xF;
  pWStringObj[4] = 0;
  *(uint8_t *)pWStringObj = 0;
  std::wstring::assign(pWStringObj, Src, strlen((const char *)Src));
  return pWStringObj;
}

//======================================================================
// CreateWStringObject
// FO: 0x0029ACC0 | RVA: 0x0029B8C0 | VA: 0x0069B8C0 | address: VERIFIED
// 1.1.0 FO: 0x0029AF40 | RVA: 0x0029BB40 | VA: 0x0069BB40 | code: same
// called by: ProcessStringKeyData
//======================================================================
uint32_t *CreateWStringObject(wchar_t *sourceString)
{
  uint32_t *stringObject;

  stringObject = malloc(0x1Cu);
  if ( !stringObject )
    return 0;
  stringObject[5] = 0xF;
  stringObject[4] = 0;
  *(uint8_t *)stringObject = 0;
  std::wstring::assign(stringObject, sourceString, strlen((const char *)sourceString));
  return stringObject;
}

//======================================================================
// std_wstring_destory
// FO: 0x0029AD20 | RVA: 0x0029B920 | VA: 0x0069B920 | address: VERIFIED
// 1.1.0 FO: 0x0029AFA0 | RVA: 0x0029BBA0 | VA: 0x0069BBA0 | code: same
// called by: nobody found
//======================================================================
void std_wstring_destory(int a1, int a2)
{
  std::vector<std::wstring>::_Destroy(a1, a2);
}

//======================================================================
// InsertOrFindQWordInTree
// FO: 0x0029AD50 | RVA: 0x0029B950 | VA: 0x0069B950 | address: VERIFIED
// 1.1.0 FO: 0x0029AFD0 | RVA: 0x0029BBD0 | VA: 0x0069BBD0 | code: same
// called by: ProcessTreeRange
// call: __thiscall
//======================================================================
uint32_t *InsertOrFindQWordInTree(uint32_t *this, uint32_t *a2, uint32_t *a3, uint32_t *a4)
{
  uint32_t *v5;
  uint32_t *treeNodeManager293140Ret;
  uint32_t *v8;
  uint32_t *v9;
  uint32_t *treeNodeManager293140Ret2;
  int v11;
  uint32_t *v12;
  int v13;
  char v14[8];

  if ( !*(this + 2) )
  {
    v5 = (uint32_t *)*(this + 1);
    treeNodeManager293140Ret = Tree_Node_Manager_293140(this, a4);
    Memory_Manager_290C40(this, a2, 1, v5, treeNodeManager293140Ret);
    return a2;
  }
  v8 = (uint32_t *)*(this + 1);
  v9 = a4;
  if ( a3 == (uint32_t *)*v8 )
  {
    if ( *(uint64_t *)a4 < *((uint64_t *)a3 + 2) )
    {
      treeNodeManager293140Ret2 = Tree_Node_Manager_293140(this, a4);
      Memory_Manager_290C40(this, a2, 1, a3, treeNodeManager293140Ret2);
      return a2;
    }
    goto LABEL_23;
  }
  if ( a3 == v8 )
  {
    v11 = v8[2];
    if ( CompareQWords((uint64_t *)(v11 + 0x10), a4) )
    {
      InsertTreeNodeWithData(this, a2, 0, (uint32_t *)v11, v9);
      return a2;
    }
    goto LABEL_23;
  }
  if ( CompareQWords(a4, (uint64_t *)a3 + 2) )
  {
    a4 = a3;
    FindTreePrevNode((int *)&a4);
    if ( CompareQWords((uint64_t *)a4 + 2, v9) )
    {
      if ( *(uint8_t *)(a4[2] + 0x21) )
        InsertTreeNodeWithData(this, a2, 0, a4, v9);
      else
        InsertTreeNodeWithData(this, a2, 1, a3, v9);
      return a2;
    }
  }
  if ( !CompareQWords((uint64_t *)a3 + 2, v9) )
    goto LABEL_23;
  a4 = a3;
  FindTreeNextIterator(&a4);
  v12 = a4;
  if ( a4 != (uint32_t *)*(this + 1) )
  {
    if ( CompareQWords(v9, (uint64_t *)a4 + 2) )
    {
      v12 = a4;
      goto LABEL_19;
    }
LABEL_23:
    v13 = *(uint32_t *)InsertOrFindInSortedTree(this, (int)v14, v9, 0);
    *a2 = v13;
    return a2;
  }
LABEL_19:
  if ( *(uint8_t *)(a3[2] + 0x21) )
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
// call: __thiscall
//======================================================================
void ReleaseBlock130(int this)
{
  uint32_t *v2;
  uint32_t *v3;
  int Block2;
  int v5;
  uint8_t *v6;
  bool flag;
  int Block3;
  int v9;
  int **v10;
  int *k;
  int j;
  uint32_t *v13;
  uint32_t *v14;
  int Block4;
  int v16;
  uint8_t *v17;
  int Block5;
  int v19;
  int **v20;
  int *n;
  int m;
  uint32_t *v23;
  uint32_t *v24;
  int Block6;
  int v26;
  uint8_t *v27;
  int Block7;
  int v29;
  int **v30;
  int *jj;
  int ii;
  void **v33;
  int kk;
  uint32_t *v35;
  int v36;
  int v37;
  void *Block;
  uint32_t *i;

  ClearVectorList((uint32_t *)this);
  ClearVectorList((uint32_t *)(this + 0x10));
  v2 = *(uint32_t **)(this + 0x24);
  v3 = (uint32_t *)*v2;
  if ( (uint32_t *)*v2 != v2 )
  {
    do
    {
      Block2 = v3[3];
      if ( *(uint32_t *)(Block2 + 0x14) >= 0x10u )
        free(*(void **)Block2);
      *(uint32_t *)(Block2 + 0x14) = 0xF;
      *(uint32_t *)(Block2 + 0x10) = 0;
      *(uint8_t *)Block2 = 0;
      free((void *)Block2);
      v5 = v3[4];
      v6 = *(uint8_t **)(*(uint32_t *)(v5 + 4) + 4);
      flag = v6[0x21] == 0;
      Block = v6;
      for ( i = v6; flag; Block = i )
      {
        Recursive_Free_Linked_List((void **)i[2]);
        i = (uint32_t *)*i;
        free(Block);
        flag = *((uint8_t *)i + 0x21) == 0;
      }
      *(uint32_t *)(*(uint32_t *)(v5 + 4) + 4) = *(uint32_t *)(v5 + 4);
      **(uint32_t **)(v5 + 4) = *(uint32_t *)(v5 + 4);
      *(uint32_t *)(*(uint32_t *)(v5 + 4) + 8) = *(uint32_t *)(v5 + 4);
      *(uint32_t *)(v5 + 8) = 0;
      Block3 = v3[4];
      BalancedTree_EraseRange((uint32_t *)Block3, &v37, **(uint32_t ***)(Block3 + 4), *(uint32_t **)(Block3 + 4));
      free(*(void **)(Block3 + 4));
      free((void *)Block3);
      v9 = (int)v3;
      if ( !*((uint8_t *)v3 + 0x15) )
      {
        v10 = (int **)v3[2];
        if ( *((uint8_t *)v10 + 0x15) )
        {
          for ( j = v3[1]; !*(uint8_t *)(j + 0x15); j = *(uint32_t *)(j + 4) )
          {
            if ( v3 != *(uint32_t **)(j + 8) )
              break;
            v3 = (uint32_t *)j;
          }
          v3 = (uint32_t *)j;
        }
        else
        {
          v3 = (uint32_t *)v3[2];
          for ( k = *v10; !*((uint8_t *)k + 0x15); k = (int *)*k )
            v3 = k;
        }
      }
      STLMapIterator_Erase((uint32_t *)(this + 0x20), &v36, v9);
    }
    while ( v3 != *(uint32_t **)(this + 0x24) );
  }
  ClearVectorList((uint32_t *)(this + 0x30));
  ClearVectorList((uint32_t *)(this + 0x40));
  ClearVectorList((uint32_t *)(this + 0x50));
  ClearVectorList((uint32_t *)(this + 0x60));
  ClearVectorList((uint32_t *)(this + 0x70));
  ClearVectorList((uint32_t *)(this + 0x80));
  ClearVectorList((uint32_t *)(this + 0x90));
  v13 = *(uint32_t **)(this + 0xA4);
  v14 = (uint32_t *)*v13;
  if ( (uint32_t *)*v13 != v13 )
  {
    do
    {
      Block4 = v14[3];
      if ( *(uint32_t *)(Block4 + 0x14) >= 0x10u )
        free(*(void **)Block4);
      *(uint32_t *)(Block4 + 0x14) = 0xF;
      *(uint32_t *)(Block4 + 0x10) = 0;
      *(uint8_t *)Block4 = 0;
      free((void *)Block4);
      v16 = v14[4];
      v17 = *(uint8_t **)(*(uint32_t *)(v16 + 4) + 4);
      flag = v17[0x21] == 0;
      Block = v17;
      for ( i = v17; flag; Block = i )
      {
        Recursive_Free_Linked_List((void **)i[2]);
        i = (uint32_t *)*i;
        free(Block);
        flag = *((uint8_t *)i + 0x21) == 0;
      }
      *(uint32_t *)(*(uint32_t *)(v16 + 4) + 4) = *(uint32_t *)(v16 + 4);
      **(uint32_t **)(v16 + 4) = *(uint32_t *)(v16 + 4);
      *(uint32_t *)(*(uint32_t *)(v16 + 4) + 8) = *(uint32_t *)(v16 + 4);
      *(uint32_t *)(v16 + 8) = 0;
      Block5 = v14[4];
      BalancedTree_EraseRange((uint32_t *)Block5, &v36, **(uint32_t ***)(Block5 + 4), *(uint32_t **)(Block5 + 4));
      free(*(void **)(Block5 + 4));
      free((void *)Block5);
      v19 = (int)v14;
      if ( !*((uint8_t *)v14 + 0x15) )
      {
        v20 = (int **)v14[2];
        if ( *((uint8_t *)v20 + 0x15) )
        {
          for ( m = v14[1]; !*(uint8_t *)(m + 0x15); m = *(uint32_t *)(m + 4) )
          {
            if ( v14 != *(uint32_t **)(m + 8) )
              break;
            v14 = (uint32_t *)m;
          }
          v14 = (uint32_t *)m;
        }
        else
        {
          v14 = (uint32_t *)v14[2];
          for ( n = *v20; !*((uint8_t *)n + 0x15); n = (int *)*n )
            v14 = n;
        }
      }
      STLMapIterator_Erase((uint32_t *)(this + 0xA0), &v37, v19);
    }
    while ( v14 != *(uint32_t **)(this + 0xA4) );
  }
  v23 = *(uint32_t **)(this + 0xB4);
  v24 = (uint32_t *)*v23;
  if ( (uint32_t *)*v23 != v23 )
  {
    do
    {
      Block6 = v24[3];
      if ( *(uint32_t *)(Block6 + 0x14) >= 0x10u )
        free(*(void **)Block6);
      *(uint32_t *)(Block6 + 0x14) = 0xF;
      *(uint32_t *)(Block6 + 0x10) = 0;
      *(uint8_t *)Block6 = 0;
      free((void *)Block6);
      v26 = v24[4];
      v27 = *(uint8_t **)(*(uint32_t *)(v26 + 4) + 4);
      flag = v27[0x21] == 0;
      Block = v27;
      for ( i = v27; flag; Block = i )
      {
        Recursive_Free_Linked_List((void **)i[2]);
        i = (uint32_t *)*i;
        free(Block);
        flag = *((uint8_t *)i + 0x21) == 0;
      }
      *(uint32_t *)(*(uint32_t *)(v26 + 4) + 4) = *(uint32_t *)(v26 + 4);
      **(uint32_t **)(v26 + 4) = *(uint32_t *)(v26 + 4);
      *(uint32_t *)(*(uint32_t *)(v26 + 4) + 8) = *(uint32_t *)(v26 + 4);
      *(uint32_t *)(v26 + 8) = 0;
      Block7 = v24[4];
      BalancedTree_EraseRange((uint32_t *)Block7, &v36, **(uint32_t ***)(Block7 + 4), *(uint32_t **)(Block7 + 4));
      free(*(void **)(Block7 + 4));
      free((void *)Block7);
      v29 = (int)v24;
      if ( !*((uint8_t *)v24 + 0x15) )
      {
        v30 = (int **)v24[2];
        if ( *((uint8_t *)v30 + 0x15) )
        {
          for ( ii = v24[1]; !*(uint8_t *)(ii + 0x15); ii = *(uint32_t *)(ii + 4) )
          {
            if ( v24 != *(uint32_t **)(ii + 8) )
              break;
            v24 = (uint32_t *)ii;
          }
          v24 = (uint32_t *)ii;
        }
        else
        {
          v24 = (uint32_t *)v24[2];
          for ( jj = *v30; !*((uint8_t *)jj + 0x15); jj = (int *)*jj )
            v24 = jj;
        }
      }
      STLMapIterator_Erase((uint32_t *)(this + 0xB0), &v37, v29);
    }
    while ( v24 != *(uint32_t **)(this + 0xB4) );
  }
  ClearLinkedList((uint32_t *)(this + 0xC0));
  ClearLinkedList((uint32_t *)(this + 0xD0));
  ClearLinkedList((uint32_t *)(this + 0xE0));
  ClearLinkedList((uint32_t *)(this + 0xF0));
  EraseRangeFromTree((uint32_t *)(this + 0x120), &v36, **(uint32_t ***)(this + 0x124), *(uint32_t **)(this + 0x124));
  free(*(void **)(this + 0x124));
  EraseRangeFromTree((uint32_t *)(this + 0x110), &v36, **(uint32_t ***)(this + 0x114), *(uint32_t **)(this + 0x114));
  free(*(void **)(this + 0x114));
  EraseRangeFromTree((uint32_t *)(this + 0x100), &v36, **(uint32_t ***)(this + 0x104), *(uint32_t **)(this + 0x104));
  free(*(void **)(this + 0x104));
  EraseRangeFromTree((uint32_t *)(this + 0xF0), &v36, **(uint32_t ***)(this + 0xF4), *(uint32_t **)(this + 0xF4));
  free(*(void **)(this + 0xF4));
  EraseRangeFromTree((uint32_t *)(this + 0xE0), &v36, **(uint32_t ***)(this + 0xE4), *(uint32_t **)(this + 0xE4));
  free(*(void **)(this + 0xE4));
  EraseRangeFromTree((uint32_t *)(this + 0xD0), &v36, **(uint32_t ***)(this + 0xD4), *(uint32_t **)(this + 0xD4));
  free(*(void **)(this + 0xD4));
  EraseRangeFromTree((uint32_t *)(this + 0xC0), &v36, **(uint32_t ***)(this + 0xC4), *(uint32_t **)(this + 0xC4));
  free(*(void **)(this + 0xC4));
  EraseTreeNodeRange((uint32_t *)(this + 0xB0), &v36, **(uint32_t ***)(this + 0xB4), *(uint32_t **)(this + 0xB4));
  free(*(void **)(this + 0xB4));
  EraseTreeNodeRange((uint32_t *)(this + 0xA0), &v36, **(uint32_t ***)(this + 0xA4), *(uint32_t **)(this + 0xA4));
  free(*(void **)(this + 0xA4));
  BalancedTree_EraseRange((uint32_t *)(this + 0x90), &v36, **(uint32_t ***)(this + 0x94), *(uint32_t **)(this + 0x94));
  free(*(void **)(this + 0x94));
  BalancedTree_EraseRange((uint32_t *)(this + 0x80), &v36, **(uint32_t ***)(this + 0x84), *(uint32_t **)(this + 0x84));
  free(*(void **)(this + 0x84));
  v33 = (void **)(this + 0x74);
  BalancedTree_EraseRange((uint32_t *)(this + 0x70), &v36, **(uint32_t ***)(this + 0x74), *(uint32_t **)(this + 0x74));
  free(*(void **)(this + 0x74));
  for ( kk = 3; kk >= 0; --kk )
  {
    v35 = v33[-4];
    v33 += 0xFFFFFFFC;
    BalancedTree_EraseRange(v33 + 0xFFFFFFFF, &v36, (uint32_t *)*v35, v35);
    free(*v33);
  }
  EraseTreeNodeRange((uint32_t *)(this + 0x20), &v36, **(uint32_t ***)(this + 0x24), *(uint32_t **)(this + 0x24));
  free(*(void **)(this + 0x24));
  BalancedTree_EraseRange((uint32_t *)(this + 0x10), &v36, **(uint32_t ***)(this + 0x14), *(uint32_t **)(this + 0x14));
  free(*(void **)(this + 0x14));
  BalancedTree_EraseRange((uint32_t *)this, &v36, **(uint32_t ***)(this + 4), *(uint32_t **)(this + 4));
  free(*(void **)(this + 4));
}

//======================================================================
// call_std_ios_base__Ios_base_dtor_29C340
// FO: 0x0029B740 | RVA: 0x0029C340 | VA: 0x0069C340 | address: VERIFIED
// 1.1.0 FO: 0x0029B9C0 | RVA: 0x0029C5C0 | VA: 0x0069C5C0 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
void call_std_ios_base__Ios_base_dtor_29C340(int **this)
{
  int **v1;

  v1 = this + 0x18;
  std::ofstream::~ofstream<char,std::char_traits<char>>(this + 0x18);
  *v1 = (int *)&std::ios_base::`vftable';
  std::ios_base::_Ios_base_dtor(v1);
}

//======================================================================
// Erase_Tree_Node_By_String_Key
// FO: 0x0029B770 | RVA: 0x0029C370 | VA: 0x0069C370 | address: VERIFIED
// 1.1.0 FO: 0x0029B9F0 | RVA: 0x0029C5F0 | VA: 0x0069C5F0 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: keyboard_remap_menu
// call: __thiscall
//======================================================================
char Erase_Tree_Node_By_String_Key(uint32_t *this, int a2)
{
  int v2;
  int i;
  int v4;
  uint8_t *v5;
  uint32_t v6;
  uint32_t v7;
  uint32_t v8;
  uint8_t *v9;
  int v10;
  uint32_t *v11;
  bool flag;
  int Block2;
  int Block3;
  int v15;
  int v16;
  int k;
  int j;
  int v19;
  int v21;
  int v22;
  uint32_t *v23;
  void *Block;

  v2 = a2;
  v23 = this;
  if ( a2 )
  {
    i = this[0x2D];
    v4 = *(uint32_t *)i;
    if ( *(uint32_t *)i != i )
    {
      while ( 1 )
      {
        v5 = *(uint8_t **)(v4 + 0xC);
        v6 = *((uint32_t *)v5 + 4);
        if ( *((uint32_t *)v5 + 5) >= 0x10u )
          v5 = *(uint8_t **)v5;
        v8 = *(uint32_t *)(v2 + 0x10);
        v7 = v8;
        if ( v8 >= v6 )
          v8 = v6;
        v9 = (uint8_t *)a2;
        if ( *(uint32_t *)(a2 + 0x14) >= 0x10u )
          v9 = *(uint8_t **)a2;
        i = std::char_traits<char>::compare(v9, v5, v8);
        if ( i || v7 < v6 || (LOBYTE(i) = v7 != v6, i) )
        {
          if ( !*(uint8_t *)(v4 + 0x15) )
          {
            v19 = *(uint32_t *)(v4 + 8);
            if ( *(uint8_t *)(v19 + 0x15) )
            {
              for ( i = *(uint32_t *)(v4 + 4); !*(uint8_t *)(i + 0x15); i = *(uint32_t *)(i + 4) )
              {
                if ( v4 != *(uint32_t *)(i + 8) )
                  break;
                v4 = i;
              }
              v4 = i;
            }
            else
            {
              v4 = *(uint32_t *)(v4 + 8);
              for ( i = *(uint32_t *)v19; !*(uint8_t *)(i + 0x15); i = *(uint32_t *)i )
                v4 = i;
            }
          }
        }
        else
        {
          v10 = *(uint32_t *)(v4 + 0x10);
          v11 = *(uint32_t **)(*(uint32_t *)(v10 + 4) + 4);
          flag = *((uint8_t *)v11 + 0x21) == 0;
          for ( Block = v11; flag; Block = v11 )
          {
            Recursive_Free_Linked_List((void **)v11[2]);
            v11 = (uint32_t *)*v11;
            free(Block);
            flag = *((uint8_t *)v11 + 0x21) == 0;
          }
          *(uint32_t *)(*(uint32_t *)(v10 + 4) + 4) = *(uint32_t *)(v10 + 4);
          **(uint32_t **)(v10 + 4) = *(uint32_t *)(v10 + 4);
          *(uint32_t *)(*(uint32_t *)(v10 + 4) + 8) = *(uint32_t *)(v10 + 4);
          *(uint32_t *)(v10 + 8) = 0;
          Block2 = *(uint32_t *)(v4 + 0x10);
          BalancedTree_EraseRange((uint32_t *)Block2, &v22, **(uint32_t ***)(Block2 + 4), *(uint32_t **)(Block2 + 4));
          free(*(void **)(Block2 + 4));
          free((void *)Block2);
          Block3 = *(uint32_t *)(v4 + 0xC);
          if ( *(uint32_t *)(Block3 + 0x14) >= 0x10u )
            free(*(void **)Block3);
          *(uint32_t *)(Block3 + 0x14) = 0xF;
          *(uint32_t *)(Block3 + 0x10) = 0;
          *(uint8_t *)Block3 = 0;
          free((void *)Block3);
          v15 = v4;
          if ( !*(uint8_t *)(v4 + 0x15) )
          {
            v16 = *(uint32_t *)(v4 + 8);
            if ( *(uint8_t *)(v16 + 0x15) )
            {
              for ( j = *(uint32_t *)(v4 + 4); !*(uint8_t *)(j + 0x15); j = *(uint32_t *)(j + 4) )
              {
                if ( v4 != *(uint32_t *)(j + 8) )
                  break;
                v4 = j;
              }
              v4 = j;
            }
            else
            {
              v4 = *(uint32_t *)(v4 + 8);
              for ( k = *(uint32_t *)v16; !*(uint8_t *)(k + 0x15); k = *(uint32_t *)k )
                v4 = k;
            }
          }
          LOBYTE(i) = (uint8_t)STLMapIterator_Erase(v23 + 0x2C, &v21, v15);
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
// call: __thiscall
//======================================================================
uint32_t *call_InitTreeAndClone_29C5C0(uint32_t *this, int a2)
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
// call: __thiscall
//======================================================================
int **std::ofstream::`vector deleting destructor'(int **this, char a2)
{
  int **pAddr;

  pAddr = this + 0xFFFFFFE8;
  std::ofstream::~ofstream<char,std::char_traits<char>>(this);
  *this = (int *)&std::ios_base::`vftable';
  std::ios_base::_Ios_base_dtor(this);
  if ( (a2 & 1) != 0 )
    operator delete(pAddr);
  return pAddr;
}

//======================================================================
// sub_29C670
// FO: 0x0029BA70 | RVA: 0x0029C670 | VA: 0x0069C670 | address: VERIFIED
// 1.1.0 FO: 0x0029BCF0 | RVA: 0x0029C8F0 | VA: 0x0069C8F0 | code: same
// name: UNKNOWN
// called by: nobody found
// call: __stdcall
//======================================================================
void sub_29C670(int a1, int a2)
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
uint32_t *uses_InitTreeAndClone_BalancedTree_EraseRange_29C6A0(int a1, uint32_t **Block)
{
  uint32_t *mallocRet;
  int v4;

  mallocRet = malloc(0x10u);
  if ( mallocRet )
    InitTreeAndClone(mallocRet, (int)&a1);
  else
    mallocRet = 0;
  BalancedTree_EraseRange(&a1, &v4, *Block, Block);
  free(Block);
  return mallocRet;
}

//======================================================================
// ProcessTreeRange
// FO: 0x0029BB00 | RVA: 0x0029C700 | VA: 0x0069C700 | address: VERIFIED
// 1.1.0 FO: 0x0029BD80 | RVA: 0x0029C980 | VA: 0x0069C980 | code: same
// called by: ProcessStringKeyData, Process_Function_2A16B0
// call: __thiscall
//======================================================================
void ProcessTreeRange(uint32_t *this, int *a2, int *a3)
{
  int *v4;
  int v5;
  int j;
  int i;
  int v8;

  v4 = a2;
  while ( v4 != a3 )
  {
    InsertOrFindQWordInTree(this, &v8, (uint32_t *)*(this + 1), v4 + 4);
    v4 = a2;
    if ( !*((uint8_t *)a2 + 0x21) )
    {
      v5 = a2[2];
      if ( *(uint8_t *)(v5 + 0x21) )
      {
        for ( i = a2[1]; !*(uint8_t *)(i + 0x21); i = *(uint32_t *)(i + 4) )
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
        for ( j = *(uint32_t *)v5; !*(uint8_t *)(j + 0x21); j = *(uint32_t *)j )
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
// call: __stdcall
//======================================================================
void **call_String_MoveAssign_29C7A0(void **pDestString, void **Src)
{
  void **result;

  if ( pDestString )
  {
    pDestString[5] = (void *)0xF;
    pDestString[4] = 0;
    *(uint8_t *)pDestString = 0;
    return String_MoveAssign(pDestString, Src);
  }
  return result;
}

//======================================================================
// call_ReleaseBlock130_29C7E0
// FO: 0x0029BBE0 | RVA: 0x0029C7E0 | VA: 0x0069C7E0 | address: VERIFIED
// 1.1.0 FO: 0x0029BE60 | RVA: 0x0029CA60 | VA: 0x0069CA60 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
void *call_ReleaseBlock130_29C7E0(void *Block, char a2)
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
// call: __thiscall
//======================================================================
char ConfigUsrInputINIRead(uint32_t *this)
{
  uint32_t *v1;
  uint32_t *v2;
  bool flag;
  int v4;
  uint32_t *pAddr;
  int v6;
  int v7;
  int v8;
  void (__thiscall ***v9)(uint32_t, int); // esi
  uint8_t v11; // al
  uint8_t v12; // al
  uint32_t *v13; // eax
  uint32_t *v14; // esi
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
  uint32_t *v30; // eax
  uint32_t *v31; // ecx
  char *v32; // edi
  void **v33; // esi
  uint32_t *v34; // edi
  uint32_t *v35; // esi
  int *v36; // ecx
  int *v37; // eax
  int j; // eax
  char *v39; // ecx
  int *v40; // eax
  char *v41; // eax
  int v42; // edi
  int v43; // ebx
  uint32_t *v44; // eax
  uint32_t *v45; // ecx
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
  uint32_t *v56; // eax
  uint32_t *v57; // ecx
  char *v58; // esi
  char *v59; // edi
  uint16_t v60[128]; // [esp+4h] [ebp-BF8h] BYREF
  uint32_t *v61[4]; // [esp+104h] [ebp-AF8h] BYREF
  int v62; // [esp+114h] [ebp-AE8h] BYREF
  char v63[12]; // [esp+118h] [ebp-AE4h] BYREF
  uint32_t *v64; // [esp+124h] [ebp-AD8h]
  uint32_t *v65; // [esp+134h] [ebp-AC8h]
  uint32_t *v66; // [esp+144h] [ebp-AB8h]
  uint32_t *v67; // [esp+14Ch] [ebp-AB0h]
  int v68; // [esp+150h] [ebp-AACh]
  int v69; // [esp+154h] [ebp-AA8h]
  uint8_t v70[12]; // [esp+15Ch] [ebp-AA0h] BYREF
  int v71; // [esp+168h] [ebp-A94h]
  int *v72[18]; // [esp+16Ch] [ebp-A90h] BYREF
  uint32_t v73[2]; // [esp+1B4h] [ebp-A48h] BYREF
  uint32_t pExceptionObject[2]; // [esp+1BCh] [ebp-A40h] BYREF
  uint32_t v75[2]; // [esp+1C4h] [ebp-A38h] BYREF
  char *v76; // [esp+1CCh] [ebp-A30h] BYREF
  char *v77; // [esp+1D0h] [ebp-A2Ch] BYREF
  std::_Lockit v78; // [esp+1D4h] [ebp-A28h] BYREF
  int v79; // [esp+1D8h] [ebp-A24h]
  uint32_t *v80; // [esp+1DCh] [ebp-A20h]
  void *i; // [esp+1E0h] [ebp-A1Ch] BYREF
  char v82; // [esp+1E7h] [ebp-A15h]
  char *Context; // [esp+1E8h] [ebp-A14h] BYREF
  char *WideStringObject; // [esp+1ECh] [ebp-A10h] BYREF
  uint32_t *v85; // [esp+1F0h] [ebp-A0Ch]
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
  flag = *(uint32_t **)((char *)&v61[3] + v61[0][1]) == 0;
  v79 = 0;
  if ( flag )
  {
    while ( 1 )
    {
      memset(String, 0, 0x100u);
      v11 = std::ios::widen((uint32_t **)((char *)v61 + *v2), 0xA);
      ReadStreamData(v61, String, 0x100, v11);
      if ( !strcmp(String, &NullStr) )
        goto LABEL_136;
      memset(v60, 0, sizeof(v60));
      LOBYTE(v60[1]) = String[2];
      v60[0] = *(uint16_t *)String;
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
          v12 = std::ios::widen((uint32_t **)((char *)v61 + v61[0][1]), 0xA);
          ReadStreamData(v61, String, 0x100, v12);
          v60[0] = *(uint16_t *)String;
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
            *STLMap_FindOrInsert(v1 + 0x2C, (uint32_t *)&WideStringObject) = v14;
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
          v34 = (uint32_t *)v80[0x35];
          v35 = (uint32_t *)*v34;
          if ( (uint32_t *)*v34 == v34 )
            goto LABEL_93;
          do
          {
            if ( !strcmp((const char *)v35[6], Context) )
              break;
            if ( !*((uint8_t *)v35 + 0x21) )
            {
              v36 = (int *)v35[2];
              if ( *((uint8_t *)v36 + 0x21) )
              {
                for ( j = v35[1]; !*(uint8_t *)(j + 0x21); j = *(uint32_t *)(j + 4) )
                {
                  if ( v35 != *(uint32_t **)(j + 8) )
                    break;
                  v35 = (uint32_t *)j;
                }
                v35 = (uint32_t *)j;
              }
              else
              {
                v37 = (int *)*v36;
                if ( !*(uint8_t *)(*v36 + 0x21) )
                {
                  do
                  {
                    v36 = v37;
                    v37 = (int *)*v37;
                  }
                  while ( !*((uint8_t *)v37 + 0x21) );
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
              if ( !*((uint8_t *)v47 + 0x21) )
              {
                v48 = (int **)v47[2];
                if ( *((uint8_t *)v48 + 0x21) )
                {
                  for ( k = (int *)v47[1]; !*((uint8_t *)k + 0x21); k = (int *)k[1] )
                  {
                    if ( v47 != (int *)k[2] )
                      break;
                    v47 = k;
                  }
                  v47 = k;
                }
                else
                {
                  for ( m = *v48; !*((uint8_t *)m + 0x21); m = (int *)*m )
                    v48 = (int **)m;
                  v47 = (int *)v48;
                }
              }
            }
            v51 = v85[1];
            v52 = *(uint32_t *)(v51 + 4);
            flag = *(uint8_t *)(v52 + 0x21) == 0;
            Context = (char *)v51;
            if ( flag )
            {
              do
              {
                if ( *(uint64_t *)(v52 + 0x10) >= *((uint64_t *)v18 + 2) )
                {
                  v51 = v52;
                  v52 = *(uint32_t *)v52;
                }
                else
                {
                  v52 = *(uint32_t *)(v52 + 8);
                }
              }
              while ( !*(uint8_t *)(v52 + 0x21) );
              v18 = i;
              Context = (char *)v51;
            }
            Locktype = v51;
            if ( v51 == v85[1] || *((uint64_t *)v18 + 2) < *(uint64_t *)(v51 + 0x10) )
            {
              v54 = *((uint32_t *)v18 + 4);
              v55 = *((uint32_t *)v18 + 5);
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
              *((uint16_t *)v56 + 0x10) = 0;
              if ( v56 != (uint32_t *)0xFFFFFFF0 )
              {
                v56[4] = v54;
                v56[5] = v55;
                v56[6] = 0;
                v56[7] = 0;
              }
              R_InsertRoomData(v85, &v78, (int)Context, v56);
              Locktype = v78._Locktype;
            }
            *(uint32_t *)(Locktype + 0x18) |= v47[4];
            *(uint32_t *)(Locktype + 0x1C) |= v47[5];
          }
          else
          {
            v39 = (char *)v85[1];
            v40 = (int *)*((uint32_t *)v39 + 1);
            flag = *((uint8_t *)v40 + 0x21) == 0;
            Context = v39;
            if ( flag )
            {
              do
              {
                if ( *((uint64_t *)v40 + 2) >= *((uint64_t *)v18 + 2) )
                {
                  v39 = (char *)v40;
                  v40 = (int *)*v40;
                }
                else
                {
                  v40 = (int *)v40[2];
                }
              }
              while ( !*((uint8_t *)v40 + 0x21) );
              v18 = i;
              Context = v39;
            }
            v41 = v39;
            if ( v39 == (char *)v85[1] || *((uint64_t *)v18 + 2) < *((uint64_t *)v39 + 2) )
            {
              v42 = *((uint32_t *)v18 + 4);
              v43 = *((uint32_t *)v18 + 5);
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
              *((uint16_t *)v44 + 0x10) = 0;
              if ( v44 != (uint32_t *)0xFFFFFFF0 )
              {
                v44[4] = v42;
                v44[5] = v43;
                v44[6] = 0;
                v44[7] = 0;
              }
              R_InsertRoomData(v85, &v77, (int)Context, v44);
              v41 = v77;
            }
            *((uint32_t *)v41 + 6) |= v35[4];
            *((uint32_t *)v41 + 7) |= v35[5];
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
            if ( !*((uint8_t *)v21 + 0x21) )
            {
              v22 = (int **)v21[2];
              if ( *((uint8_t *)v22 + 0x21) )
              {
                for ( n = (int *)v21[1]; !*((uint8_t *)n + 0x21); n = (int *)n[1] )
                {
                  if ( v21 != (int *)n[2] )
                    break;
                  v21 = n;
                }
                v21 = n;
              }
              else
              {
                for ( ii = *v22; !*((uint8_t *)ii + 0x21); ii = (int *)*ii )
                  v22 = (int **)ii;
                v21 = (int *)v22;
              }
            }
          }
          v25 = (char *)v85[1];
          v26 = (int *)*((uint32_t *)v25 + 1);
          flag = *((uint8_t *)v26 + 0x21) == 0;
          WideStringObject = v25;
          if ( flag )
          {
            do
            {
              if ( *((uint64_t *)v26 + 2) >= *((uint64_t *)v18 + 2) )
              {
                v25 = (char *)v26;
                v26 = (int *)*v26;
              }
              else
              {
                v26 = (int *)v26[2];
              }
            }
            while ( !*((uint8_t *)v26 + 0x21) );
            v18 = i;
            WideStringObject = v25;
          }
          v27 = v25;
          if ( v25 == (char *)v85[1] || *((uint64_t *)v18 + 2) < *((uint64_t *)v25 + 2) )
          {
            v28 = *((uint32_t *)v18 + 4);
            v29 = *((uint32_t *)v18 + 5);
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
            *((uint16_t *)v30 + 0x10) = 0;
            if ( v30 != (uint32_t *)0xFFFFFFF0 )
            {
              v30[4] = v28;
              v30[5] = v29;
              v30[6] = 0;
              v30[7] = 0;
            }
            R_InsertRoomData(v85, &v76, (int)WideStringObject, v30);
            v27 = v76;
          }
          *((uint32_t *)v27 + 6) |= v21[4];
          *((uint32_t *)v27 + 7) |= v21[5];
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
      if ( *(uint32_t **)((char *)&v61[3] + v61[0][1]) )
        break;
      v1 = v80;
    }
  }
  OSReport("User input config file load succeded\n");
  Close_File_Stream_Handle_Errors((char *)v61);
  *(uint32_t **)((char *)v61 + v61[0][1]) = &std::ifstream::`vftable';
  v62 = (int)&std::filebuf::`vftable';
  if ( v71 && (uint8_t *)*v64 == v70 )
  {
    v4 = v69;
    *v64 = v68;
    *v65 = v4;
    *v66 = 0;
  }
  if ( v70[8] )
    std::filebuf::close((int)&v62);
  v62 = (int)&std::streambuf::`vftable';
  pAddr = v67;
  if ( v67 )
  {
    v6 = *v67;
    if ( *v67 )
    {
      std::_Lockit::_Lockit(&v78, 0);
      v7 = *(uint32_t *)(v6 + 4);
      if ( v7 && v7 != 0xFFFFFFFF )
        *(uint32_t *)(v6 + 4) = v7 - 1;
      v8 = -(*(uint32_t *)(v6 + 4) == 0);
      std::_Lockit::~_Lockit(&v78);
      v9 = (void (__thiscall ***)(uint32_t, int))(v6 & v8);
      if ( v9 )
        (**v9)(v9, 1);
    }
    operator delete(pAddr);
  }
  std::_Mutex::~_Mutex((LPCRITICAL_SECTION *)v63);
  *(uint32_t **)((char *)v61 + v61[0][1]) = &std::istream::`vftable';
  v72[0] = (int *)&std::ios_base::`vftable';
  std::ios_base::_Ios_base_dtor(v72);
  return 1;
}

//======================================================================
// ConfigInputINIWrite
// FO: 0x0029CF20 | RVA: 0x0029DB20 | VA: 0x0069DB20 | address: VERIFIED
// 1.1.0 FO: 0x0029D1A0 | RVA: 0x0029DDA0 | VA: 0x0069DDA0 | code: same
// called by: Process_Function_2A16B0
// call: __thiscall
//======================================================================
char ConfigInputINIWrite(uint32_t *this)
{
  uint32_t *v1;
  const char *v2;
  uint32_t *v3;
  uint32_t *v4;
  int v5;
  const char *v6;
  const char **inserted;
  int v8;
  const char *v9;
  const char **rFindOrInsertRoomDataRet;
  char *v11;
  const char **rFindOrInsertRoomDataRet2;
  int **v13;
  int *j;
  int i;
  int *v16;
  uint32_t v17;
  uint32_t v18;
  const char *v19;
  const char *v20;
  uint32_t *mallocRet;
  uint32_t *v22;
  const char *v23;
  int *v24;
  bool flag;
  uint32_t *v26;
  int v27;
  int v28;
  int v29;
  int v30;
  uint32_t *mallocRet2;
  int v32;
  int *v33;
  int **v34;
  int *n;
  int *m;
  int *v37;
  int *v38;
  const char *v39;
  int *v40;
  uint32_t v41;
  uint32_t v42;
  int v43;
  int v44;
  uint32_t *mallocRet3;
  uint32_t *v46;
  const char *v47;
  int k2;
  uint32_t *v49;
  int v50;
  int v51;
  int v52;
  int v53;
  uint32_t *mallocRet4;
  int v55;
  int v56;
  int v57;
  int kk;
  int jj;
  int **v60;
  int *nn;
  int *mm;
  int *v63;
  int *v64;
  int v65;
  uint32_t *v66;
  int v67;
  int v68;
  int v69;
  int v70;
  uint32_t *mallocRet5;
  int v72;
  int v73;
  int v74;
  int v75;
  uint32_t *mallocRet6;
  uint32_t *v77;
  uint32_t v78;
  int v79;
  uint32_t v80;
  int *v81;
  const char *v82;
  uint32_t *mallocRet7;
  uint32_t v84;
  uint32_t *v85;
  int v86;
  int v87;
  int v88;
  int v89;
  uint32_t *mallocRet8;
  const char **rFindOrInsertRoomDataRet3;
  int **v92;
  int *i2;
  int *i1;
  int **v95;
  int *v96;
  uint32_t *v97;
  int i3;
  int v99;
  const char *v100;
  const char *v101;
  const char **rFindOrInsertRoomDataRet4;
  uint32_t *v103;
  int *v104;
  int *v105;
  const char *v106;
  const char **v107;
  const char *v108;
  int i4;
  int v110;
  const char *v111;
  const char *v112;
  const char **rFindOrInsertRoomDataRet5;
  int **v114;
  int *v115;
  int i5;
  const char *v117;
  const char *v118;
  const char **rFindOrInsertRoomDataRet6;
  int **v120;
  int *v121;
  int i6;
  int v123;
  const char *v124;
  const char *v125;
  const char **rFindOrInsertRoomDataRet7;
  int **v127;
  int *v128;
  int i7;
  const char *v130;
  const char *v131;
  const char **rFindOrInsertRoomDataRet8;
  int v134;
  char v135[88];
  int v136;
  int *v137[19];
  uint32_t v138;
  uint32_t v139[2];
  uint32_t v140[2];
  int v141;
  int v142;
  void **v143;
  const char *v144;
  int64_t v145;
  int v146;
  uint64_t pExceptionObject;
  const char *ii;
  int64_t v149;
  const char *v150;
  int k;
  uint32_t *v152;
  int *v153;
  char Buffer[256];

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
    v3 = (uint32_t *)v1[1];
    v4 = (uint32_t *)*v3;
    if ( (uint32_t *)*v3 != v3 )
    {
      do
      {
        memset(Buffer, 0, sizeof(Buffer));
        if ( *((uint64_t *)v4 + 3) )
        {
          v5 = v4[6] & 0x1FF;
          if ( v5 )
          {
            pExceptionObject = (uint32_t)v5;
            v6 = *(const char **)FindOrInsertTreeEntry(v1 + 0x34, &pExceptionObject);
            inserted = (const char **)R_FindOrInsertRoomData(v1 + 0x30, (uint64_t *)v4 + 2);
            sprintf_3(Buffer, "%s = %s\n", *inserted, v6);
            std::ostream::write(v135, (int)Buffer, strlen(Buffer), 0);
          }
          if ( !(v4[7] | v4[6] & 0xFFFFFE00) )
            goto LABEL_15;
          memset(Buffer, 0, sizeof(Buffer));
          v8 = v4[7];
          if ( *((uint64_t *)v4 + 3) )
          {
            LODWORD(v145) = v4[6] & 0xFFFFFE00;
            HIDWORD(v145) = v8;
            v9 = *(const char **)FindOrInsertTreeEntry(v1 + 0x38, &v145);
          }
          else
          {
            v9 = "00000";
          }
          rFindOrInsertRoomDataRet = (const char **)R_FindOrInsertRoomData(v1 + 0x30, (uint64_t *)v4 + 2);
          sprintf_3(Buffer, "%s = %s\n", *rFindOrInsertRoomDataRet, v9);
          v11 = &Buffer[strlen(Buffer) + 1];
        }
        else
        {
          memset(Buffer, 0, sizeof(Buffer));
          rFindOrInsertRoomDataRet2 = (const char **)R_FindOrInsertRoomData(v1 + 0x30, (uint64_t *)v4 + 2);
          sprintf_3(Buffer, "%s = %s\n", *rFindOrInsertRoomDataRet2, "00000");
          v11 = &Buffer[strlen(Buffer) + 1];
        }
        std::ostream::write(v135, (int)Buffer, v11 - &Buffer[1], 0);
LABEL_15:
        if ( !*((uint8_t *)v4 + 0x21) )
        {
          v13 = (int **)v4[2];
          if ( *((uint8_t *)v13 + 0x21) )
          {
            for ( i = v4[1]; !*(uint8_t *)(i + 0x21); i = *(uint32_t *)(i + 4) )
            {
              if ( v4 != *(uint32_t **)(i + 8) )
                break;
              v4 = (uint32_t *)i;
            }
            v4 = (uint32_t *)i;
          }
          else
          {
            v4 = (uint32_t *)v4[2];
            for ( j = *v13; !*((uint8_t *)j + 0x21); j = (int *)*j )
              v4 = j;
          }
        }
      }
      while ( v4 != (uint32_t *)v1[1] );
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
          v18 = v153[7] & ((uint64_t)(1LL << k) >> 0x20);
          v19 = *(const char **)(v152[0x3D] + 4);
          v20 = (const char *)v152[0x3D];
          while ( !v19[0x21] )
          {
            if ( *((uint64_t *)v19 + 2) >= __PAIR64__(v18, v17) )
            {
              v20 = v19;
              v19 = *(const char **)v19;
            }
            else
            {
              v19 = (const char *)*((uint32_t *)v19 + 2);
            }
          }
          if ( v20 == (const char *)v152[0x3D] || __PAIR64__(v18, v17) < *((uint64_t *)v20 + 2) )
          {
            mallocRet = malloc(0x28u);
            if ( !mallocRet )
            {
              HIDWORD(pExceptionObject) = "bad allocation";
              LODWORD(pExceptionObject) = &stdext::bad_alloc::`vftable';
              _CxxThrowException(&pExceptionObject, (_ThrowInfo *)&_TI2_AVbad_alloc_stdext__);
            }
            v22 = v152;
            *mallocRet = v152[0x3D];
            mallocRet[1] = v22[0x3D];
            mallocRet[2] = v22[0x3D];
            *((uint16_t *)mallocRet + 0x10) = 0;
            if ( mallocRet != (uint32_t *)0xFFFFFFF0 )
            {
              mallocRet[4] = v17;
              mallocRet[5] = v18;
              mallocRet[6] = 0;
            }
            R_FindRoomTreePosition(v152 + 0x3C, &v150, (int)v20, mallocRet);
            v20 = v150;
          }
          v23 = (const char *)*((uint32_t *)v20 + 6);
          if ( v23 )
          {
            v24 = v153;
            flag = *((uint64_t *)v153 + 3) == 0;
            ii = "00000";
            if ( !flag )
              ii = v23;
            v26 = v152;
            v27 = *(uint32_t *)(v152[0x31] + 4);
            v28 = v152[0x31];
            if ( !*(uint8_t *)(v27 + 0x21) )
            {
              do
              {
                if ( *(uint64_t *)(v27 + 0x10) >= *((uint64_t *)v153 + 2) )
                {
                  v28 = v27;
                  v27 = *(uint32_t *)v27;
                }
                else
                {
                  v27 = *(uint32_t *)(v27 + 8);
                }
              }
              while ( !*(uint8_t *)(v27 + 0x21) );
              v24 = v153;
            }
            v29 = v28;
            if ( v28 == v152[0x31] || __PAIR64__(v24[5], v153[4]) < *(uint64_t *)(v28 + 0x10) )
            {
              v30 = v153[4];
              v142 = v153[5];
              mallocRet2 = malloc(0x28u);
              if ( !mallocRet2 )
              {
                HIDWORD(v145) = "bad allocation";
                LODWORD(v145) = &stdext::bad_alloc::`vftable';
                _CxxThrowException(&v145, (_ThrowInfo *)&_TI2_AVbad_alloc_stdext__);
              }
              *mallocRet2 = v26[0x31];
              mallocRet2[1] = v26[0x31];
              mallocRet2[2] = v26[0x31];
              *((uint16_t *)mallocRet2 + 0x10) = 0;
              if ( mallocRet2 != (uint32_t *)0xFFFFFFF0 )
              {
                v32 = v142;
                mallocRet2[4] = v30;
                mallocRet2[5] = v32;
                mallocRet2[6] = 0;
              }
              R_FindRoomTreePosition(v26 + 0x30, &v146, v28, mallocRet2);
              v29 = v146;
            }
            sprintf_3(Buffer, "%s = %s\n", *(const char **)(v29 + 0x18), ii);
          }
          std::ostream::write(v135, (int)Buffer, strlen(Buffer), 0);
        }
        v33 = v153;
        if ( !*((uint8_t *)v153 + 0x21) )
        {
          v34 = (int **)v153[2];
          if ( *((uint8_t *)v34 + 0x21) )
          {
            for ( m = (int *)v153[1]; !*((uint8_t *)m + 0x21); m = (int *)m[1] )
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
            for ( n = *v34; !*((uint8_t *)n + 0x21); n = (int *)*n )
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
        if ( *((uint32_t *)v39 + 5) >= 0x10u )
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
              v41 = *(uint32_t *)(k + 0x18) & (1LL << (char)ii);
              v42 = *(uint32_t *)(k + 0x1C) & ((uint64_t)(1LL << (char)ii) >> 0x20);
              v43 = *(uint32_t *)(v152[0x3D] + 4);
              v44 = v152[0x3D];
              while ( !*(uint8_t *)(v43 + 0x21) )
              {
                if ( *(uint64_t *)(v43 + 0x10) >= __PAIR64__(v42, v41) )
                {
                  v44 = v43;
                  v43 = *(uint32_t *)v43;
                }
                else
                {
                  v43 = *(uint32_t *)(v43 + 8);
                }
              }
              if ( v44 == v152[0x3D] || __PAIR64__(v42, v41) < *(uint64_t *)(v44 + 0x10) )
              {
                mallocRet3 = malloc(0x28u);
                if ( !mallocRet3 )
                {
                  HIDWORD(pExceptionObject) = "bad allocation";
                  LODWORD(pExceptionObject) = &stdext::bad_alloc::`vftable';
                  _CxxThrowException(&pExceptionObject, (_ThrowInfo *)&_TI2_AVbad_alloc_stdext__);
                }
                v46 = v152;
                *mallocRet3 = v152[0x3D];
                mallocRet3[1] = v46[0x3D];
                mallocRet3[2] = v46[0x3D];
                *((uint16_t *)mallocRet3 + 0x10) = 0;
                if ( mallocRet3 != (uint32_t *)0xFFFFFFF0 )
                {
                  mallocRet3[4] = v41;
                  mallocRet3[5] = v42;
                  mallocRet3[6] = 0;
                }
                R_FindRoomTreePosition(v152 + 0x3C, &v146, v44, mallocRet3);
                v44 = v146;
              }
              v47 = *(const char **)(v44 + 0x18);
              if ( v47 )
              {
                k2 = k;
                flag = *(uint64_t *)(k + 0x18) == 0;
                v150 = "00000";
                if ( !flag )
                  v150 = v47;
                v49 = v152;
                v50 = *(uint32_t *)(v152[0x31] + 4);
                v51 = v152[0x31];
                if ( !*(uint8_t *)(v50 + 0x21) )
                {
                  do
                  {
                    if ( *(uint64_t *)(v50 + 0x10) >= *(uint64_t *)(k + 0x10) )
                    {
                      v51 = v50;
                      v50 = *(uint32_t *)v50;
                    }
                    else
                    {
                      v50 = *(uint32_t *)(v50 + 8);
                    }
                  }
                  while ( !*(uint8_t *)(v50 + 0x21) );
                  k2 = k;
                }
                v52 = v51;
                if ( v51 == v152[0x31]
                  || __PAIR64__(*(uint32_t *)(k2 + 0x14), *(uint32_t *)(k + 0x10)) < *(uint64_t *)(v51 + 0x10) )
                {
                  v53 = *(uint32_t *)(k + 0x10);
                  v142 = *(uint32_t *)(k + 0x14);
                  mallocRet4 = malloc(0x28u);
                  if ( !mallocRet4 )
                  {
                    v144 = "bad allocation";
                    v143 = &stdext::bad_alloc::`vftable';
                    _CxxThrowException(&v143, (_ThrowInfo *)&_TI2_AVbad_alloc_stdext__);
                  }
                  *mallocRet4 = v49[0x31];
                  mallocRet4[1] = v49[0x31];
                  mallocRet4[2] = v49[0x31];
                  *((uint16_t *)mallocRet4 + 0x10) = 0;
                  if ( mallocRet4 != (uint32_t *)0xFFFFFFF0 )
                  {
                    v55 = v142;
                    mallocRet4[4] = v53;
                    mallocRet4[5] = v55;
                    mallocRet4[6] = 0;
                  }
                  R_FindRoomTreePosition(v49 + 0x30, (uint32_t *)&v145 + 1, v51, mallocRet4);
                  v52 = HIDWORD(v145);
                }
                sprintf_3(Buffer, "%s = %s\n", *(const char **)(v52 + 0x18), v150);
              }
              std::ostream::write(v135, (int)Buffer, strlen(Buffer), 0);
            }
            v56 = k;
            if ( !*(uint8_t *)(k + 0x21) )
            {
              v57 = *(uint32_t *)(k + 8);
              if ( *(uint8_t *)(v57 + 0x21) )
              {
                for ( jj = *(uint32_t *)(k + 4); !*(uint8_t *)(jj + 0x21); jj = *(uint32_t *)(jj + 4) )
                {
                  if ( v56 != *(uint32_t *)(jj + 8) )
                    break;
                  v56 = jj;
                }
                v56 = jj;
              }
              else
              {
                v56 = *(uint32_t *)(k + 8);
                for ( kk = *(uint32_t *)v57; !*(uint8_t *)(kk + 0x21); kk = *(uint32_t *)kk )
                  v56 = kk;
              }
              k = v56;
            }
          }
          while ( v56 != *(uint32_t *)(v153[4] + 4) );
          v38 = v153;
        }
        if ( !*((uint8_t *)v38 + 0x15) )
        {
          v60 = (int **)v38[2];
          if ( *((uint8_t *)v60 + 0x15) )
          {
            for ( mm = (int *)v38[1]; !*((uint8_t *)mm + 0x15); mm = (int *)mm[1] )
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
            for ( nn = *v60; !*((uint8_t *)nn + 0x15); nn = (int *)*nn )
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
        if ( *((uint64_t *)v64 + 3) )
        {
          v65 = v64[6] & 0x1FF;
          if ( v65 )
          {
            v66 = v152;
            v67 = v152[0x35];
            pExceptionObject = (uint32_t)v65;
            v68 = *(uint32_t *)(v67 + 4);
            v69 = v67;
            while ( !*(uint8_t *)(v68 + 0x21) )
            {
              if ( *(uint64_t *)(v68 + 0x10) >= (uint64_t)(uint32_t)pExceptionObject )
              {
                v69 = v68;
                v68 = *(uint32_t *)v68;
              }
              else
              {
                v68 = *(uint32_t *)(v68 + 8);
              }
            }
            v70 = v69;
            if ( v69 == v152[0x35] || pExceptionObject < *(uint64_t *)(v69 + 0x10) )
            {
              mallocRet5 = malloc(0x28u);
              if ( !mallocRet5 )
              {
                v144 = "bad allocation";
                v143 = &stdext::bad_alloc::`vftable';
                _CxxThrowException(&v143, (_ThrowInfo *)&_TI2_AVbad_alloc_stdext__);
              }
              *mallocRet5 = v66[0x35];
              mallocRet5[1] = v66[0x35];
              mallocRet5[2] = v66[0x35];
              *((uint16_t *)mallocRet5 + 0x10) = 0;
              if ( mallocRet5 != (uint32_t *)0xFFFFFFF0 )
              {
                *((uint64_t *)mallocRet5 + 2) = pExceptionObject;
                mallocRet5[6] = 0;
              }
              R_FindRoomTreePosition(v66 + 0x34, (uint32_t *)&v145 + 1, v69, mallocRet5);
              v70 = HIDWORD(v145);
            }
            v150 = *(const char **)(v70 + 0x18);
            v72 = *(uint32_t *)(v66[0x31] + 4);
            v73 = v66[0x31];
            while ( !*(uint8_t *)(v72 + 0x21) )
            {
              if ( *(uint64_t *)(v72 + 0x10) >= *((uint64_t *)v64 + 2) )
              {
                v73 = v72;
                v72 = *(uint32_t *)v72;
              }
              else
              {
                v72 = *(uint32_t *)(v72 + 8);
              }
            }
            v74 = v73;
            if ( v73 == v66[0x31] || *((uint64_t *)v64 + 2) < *(uint64_t *)(v73 + 0x10) )
            {
              v75 = v64[5];
              v141 = v64[4];
              v142 = v75;
              mallocRet6 = malloc(0x28u);
              if ( !mallocRet6 )
              {
                v140[1] = "bad allocation";
                v140[0] = &stdext::bad_alloc::`vftable';
                _CxxThrowException(v140, (_ThrowInfo *)&_TI2_AVbad_alloc_stdext__);
              }
              *mallocRet6 = v66[0x31];
              mallocRet6[1] = v66[0x31];
              mallocRet6[2] = v66[0x31];
              *((uint16_t *)mallocRet6 + 0x10) = 0;
              if ( mallocRet6 != (uint32_t *)0xFFFFFFF0 )
              {
                mallocRet6[4] = v141;
                mallocRet6[5] = v142;
                mallocRet6[6] = 0;
              }
              R_FindRoomTreePosition(v66 + 0x30, &v146, v73, mallocRet6);
              v74 = v146;
            }
            sprintf_3(Buffer, "%s = %s\n", *(const char **)(v74 + 0x18), v150);
            std::ostream::write(v135, (int)Buffer, strlen(Buffer), 0);
          }
          if ( v64[7] | v64[6] & 0xFFFFFE00 )
          {
            memset(Buffer, 0, sizeof(Buffer));
            if ( *((uint64_t *)v64 + 3) )
            {
              v77 = v152;
              v78 = v64[7];
              v79 = v152[0x39];
              v80 = v64[6] & 0xFFFFFE00;
              v81 = *(int **)(v79 + 4);
              flag = *((uint8_t *)v81 + 0x21) == 0;
              v138 = v78;
              v82 = (const char *)v79;
              if ( flag )
              {
                do
                {
                  if ( *((uint64_t *)v81 + 2) >= __PAIR64__(v78, v80) )
                  {
                    v82 = (const char *)v81;
                    v81 = (int *)*v81;
                  }
                  else
                  {
                    v81 = (int *)v81[2];
                  }
                }
                while ( !*((uint8_t *)v81 + 0x21) );
              }
              if ( v82 == (const char *)v79 || __PAIR64__(v78, v80) < *((uint64_t *)v82 + 2) )
              {
                mallocRet7 = malloc(0x28u);
                if ( !mallocRet7 )
                {
                  v139[1] = "bad allocation";
                  v139[0] = &stdext::bad_alloc::`vftable';
                  _CxxThrowException(v139, (_ThrowInfo *)&_TI2_AVbad_alloc_stdext__);
                }
                *mallocRet7 = v77[0x39];
                mallocRet7[1] = v77[0x39];
                mallocRet7[2] = v77[0x39];
                *((uint16_t *)mallocRet7 + 0x10) = 0;
                if ( mallocRet7 != (uint32_t *)0xFFFFFFF0 )
                {
                  v84 = v138;
                  mallocRet7[4] = v80;
                  mallocRet7[5] = v84;
                  mallocRet7[6] = 0;
                }
                R_FindRoomTreePosition(v77 + 0x38, &ii, (int)v82, mallocRet7);
                v82 = ii;
              }
              v64 = v153;
              v150 = (const char *)*((uint32_t *)v82 + 6);
            }
            else
            {
              v150 = "00000";
            }
            v85 = v152;
            v86 = *(uint32_t *)(v152[0x31] + 4);
            v87 = v152[0x31];
            while ( !*(uint8_t *)(v86 + 0x21) )
            {
              if ( *(uint64_t *)(v86 + 0x10) >= *((uint64_t *)v64 + 2) )
              {
                v87 = v86;
                v86 = *(uint32_t *)v86;
              }
              else
              {
                v86 = *(uint32_t *)(v86 + 8);
              }
            }
            v88 = v87;
            if ( v87 == v152[0x31] || *((uint64_t *)v64 + 2) < *(uint64_t *)(v87 + 0x10) )
            {
              v89 = v153[4];
              v134 = v153[5];
              mallocRet8 = malloc(0x28u);
              if ( !mallocRet8 )
              {
                HIDWORD(v149) = "bad allocation";
                LODWORD(v149) = &stdext::bad_alloc::`vftable';
                _CxxThrowException(&v149, (_ThrowInfo *)&_TI2_AVbad_alloc_stdext__);
              }
              *mallocRet8 = v85[0x31];
              mallocRet8[1] = v85[0x31];
              mallocRet8[2] = v85[0x31];
              *((uint16_t *)mallocRet8 + 0x10) = 0;
              if ( mallocRet8 != (uint32_t *)0xFFFFFFF0 )
              {
                mallocRet8[4] = v89;
                mallocRet8[5] = v134;
                mallocRet8[6] = 0;
              }
              R_FindRoomTreePosition(v85 + 0x30, &k, v87, mallocRet8);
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
          rFindOrInsertRoomDataRet3 = (const char **)R_FindOrInsertRoomData(v152 + 0x30, (uint64_t *)v64 + 2);
          sprintf_3(Buffer, "%s = %s\n", *rFindOrInsertRoomDataRet3, "00000");
          std::ostream::write(v135, (int)Buffer, strlen(Buffer), 0);
        }
        if ( !*((uint8_t *)v64 + 0x21) )
        {
          v92 = (int **)v64[2];
          if ( *((uint8_t *)v92 + 0x21) )
          {
            for ( i1 = (int *)v64[1]; !*((uint8_t *)i1 + 0x21); i1 = (int *)i1[1] )
            {
              if ( v64 != (int *)i1[2] )
                break;
              v64 = i1;
            }
            v64 = i1;
          }
          else
          {
            for ( i2 = *v92; !*((uint8_t *)i2 + 0x21); i2 = (int *)*i2 )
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
          HIDWORD(v149) = v96[7] & ((uint64_t)(1LL << i3) >> 0x20);
          LODWORD(v149) = v99;
          v100 = *(const char **)FindOrInsertTreeEntry(v97 + 0x3C, &v149);
          if ( v100 )
          {
            v101 = "00000";
            if ( *((uint64_t *)v96 + 3) )
              v101 = v100;
            rFindOrInsertRoomDataRet4 = (const char **)R_FindOrInsertRoomData(v152 + 0x30, (uint64_t *)v96 + 2);
            sprintf_3(Buffer, "%s = %s\n", *rFindOrInsertRoomDataRet4, v101);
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
        if ( *((uint32_t *)v106 + 5) >= 0x10u )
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
              v110 = *((uint32_t *)v108 + 6) & (1LL << i4);
              HIDWORD(v149) = *((uint32_t *)v108 + 7) & ((uint64_t)(1LL << i4) >> 0x20);
              LODWORD(v149) = v110;
              v111 = *(const char **)FindOrInsertTreeEntry(v103 + 0x3C, &v149);
              if ( v111 )
              {
                v112 = "00000";
                if ( *((uint64_t *)v108 + 3) )
                  v112 = v111;
                rFindOrInsertRoomDataRet5 = (const char **)R_FindOrInsertRoomData(v152 + 0x30, (uint64_t *)v108 + 2);
                sprintf_3(Buffer, "%s = %s\n", *rFindOrInsertRoomDataRet5, v112);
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
          v149 = *((uint64_t *)v115 + 3) & (1LL << i5);
          v117 = *(const char **)FindOrInsertTreeEntry(v103 + 0x3C, &v149);
          if ( v117 )
          {
            v118 = "00000";
            if ( *((uint64_t *)v115 + 3) )
              v118 = v117;
            rFindOrInsertRoomDataRet6 = (const char **)R_FindOrInsertRoomData(v152 + 0x30, (uint64_t *)v115 + 2);
            sprintf_3(Buffer, "%s = %s\n", *rFindOrInsertRoomDataRet6, v118);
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
          HIDWORD(v149) = v121[7] & ((uint64_t)(1LL << i6) >> 0x20);
          LODWORD(v149) = v123;
          v124 = *(const char **)FindOrInsertTreeEntry(v103 + 0x3C, &v149);
          if ( v124 )
          {
            v125 = "00000";
            if ( *((uint64_t *)v121 + 3) )
              v125 = v124;
            rFindOrInsertRoomDataRet7 = (const char **)R_FindOrInsertRoomData(v152 + 0x30, (uint64_t *)v121 + 2);
            sprintf_3(Buffer, "%s = %s\n", *rFindOrInsertRoomDataRet7, v125);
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
          v149 = *((uint64_t *)v128 + 3) & (1LL << i7);
          v130 = *(const char **)FindOrInsertTreeEntry(v103 + 0x3C, &v149);
          if ( v130 )
          {
            v131 = "00000";
            if ( *((uint64_t *)v128 + 3) )
              v131 = v130;
            rFindOrInsertRoomDataRet8 = (const char **)R_FindOrInsertRoomData(v152 + 0x30, (uint64_t *)v128 + 2);
            sprintf_3(Buffer, "%s = %s\n", *rFindOrInsertRoomDataRet8, v131);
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

//======================================================================
// ProcessStringKeyData
// FO: 0x0029EF60 | RVA: 0x0029FB60 | VA: 0x0069FB60 | address: VERIFIED
// 1.1.0 FO: 0x0029F1E0 | RVA: 0x0029FDE0 | VA: 0x0069FDE0 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: KeyboardRemapHandler
// call: __thiscall
//======================================================================
void ProcessStringKeyData(uint32_t *this, int a2, const char **Src)
{
  const char **sourceString;
  const char *v5;
  uint32_t *entryByName;
  uint32_t *v7;
  uint32_t *treeNodeAndErase;
  int v9[7];

  sourceString = Src;
  if ( Src )
  {
    if ( (uint32_t)Src[5] < 0x10 )
      v5 = (const char *)Src;
    else
      v5 = *Src;
    entryByName = (uint32_t *)FindEntryByName(this, v5);
    v7 = entryByName;
    if ( entryByName )
    {
      ClearVectorList(entryByName);
      ProcessTreeRange(v7, **(int ***)(a2 + 4), *(int **)(a2 + 4));
    }
    else
    {
      if ( (uint32_t)sourceString[5] >= 0x10 )
        sourceString = (const char **)*sourceString;
      Src = (const char **)CreateWStringObject((wchar_t *)sourceString);
      InitTreeAndClone(v9, a2);
      treeNodeAndErase = Create_Tree_Node_And_Erase(v9[0], (uint32_t **)v9[1]);
      *STLMap_FindOrInsert(this + 0x2C, (uint32_t *)&Src) = treeNodeAndErase;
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
void **call_String_MoveAssign_29FCB0(int a1, void **pDestString, void **Src)
{
  void **result;

  if ( pDestString )
  {
    pDestString[5] = (void *)0xF;
    pDestString[4] = 0;
    *(uint8_t *)pDestString = 0;
    return String_MoveAssign(pDestString, Src);
  }
  return result;
}

//======================================================================
// CopyStringStructArray
// FO: 0x0029F0E0 | RVA: 0x0029FCE0 | VA: 0x0069FCE0 | address: LIKELY
// 1.1.0 FO: 0x0029F360 | RVA: 0x0029FF60 | VA: 0x0069FF60 | code: changed
// 1.0.6 code: src_106/Hap/InputConfig.cpp
// called by: std::vector::reserve, wrap_CopyStringStructArray_2A10E0, wrap_CopyStringStructArray_2A1110
//======================================================================
uint32_t *CopyStringStructArray(uint32_t *a1, uint32_t *a2, uint32_t *a3)
{
  int flags;
  uint32_t *pDest;
  uint32_t *pSrc;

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
      *(uint8_t *)pDest = 0;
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
        *(uint8_t *)pDest = 0;
        if ( *pSrc >= 0x10u )
        {
          *pDest = pSrc[-5];
          pSrc[-5] = 0;
        }
        else
        {
          memmove(pDest, pSrc + 0xFFFFFFFB, pSrc[-1] + 1);
        }
        pDest[4] = pSrc[-1];
        pDest[5] = *pSrc;
        pSrc[-1] = 0;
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
  void *p;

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
// call: __thiscall
//======================================================================
char ConfigInputINIRead(uint32_t *this)
{
  uint32_t *v1;
  bool flag;
  uint8_t widenRet;
  uint32_t *v4;
  uint32_t *inited;
  char *WideStringObject;
  uint32_t *pMapContainer;
  char *strtokSRet;
  char *strtokSRet2;
  char *strtokSRet3;
  char *strtokSRet4;
  uint32_t *v12;
  int *v13;
  int *sTLMapInsertRet;
  char *v15;
  char *v16;
  int *sTLMapInsertRet2;
  int *v18;
  int *v19;
  int **v20;
  int *k;
  int *j;
  char *v23;
  int *v24;
  char *v25;
  int v26;
  int v27;
  uint32_t *mallocRet;
  uint32_t *v29;
  char *strtokSRet5;
  char *strtokSRet6;
  uint32_t *v32;
  int *v33;
  char *v34;
  char *v35;
  int v36;
  int v37;
  uint32_t *v38;
  int v39;
  int v40;
  uint64_t *TreeNodeWithData;
  char *strtokSRet7;
  char *v43;
  char *v44;
  int *v45;
  int v46;
  int v47;
  int v48;
  int Locktype;
  int v50;
  uint64_t *allocateTreeNodeWithDataRet;
  int v52;
  uint32_t *pAddr;
  int v54;
  int v55;
  int v56;
  void (__thiscall ***v57)(uint32_t, int); // esi
  uint16_t v59[128]; // [esp+0h] [ebp-410h] BYREF
  uint32_t *v60[4]; // [esp+100h] [ebp-310h] BYREF
  int v61; // [esp+110h] [ebp-300h] BYREF
  char v62[12]; // [esp+114h] [ebp-2FCh] BYREF
  uint32_t *v63; // [esp+120h] [ebp-2F0h]
  uint32_t *v64; // [esp+130h] [ebp-2E0h]
  uint32_t *v65; // [esp+140h] [ebp-2D0h]
  uint32_t *v66; // [esp+148h] [ebp-2C8h]
  int v67; // [esp+14Ch] [ebp-2C4h]
  int v68; // [esp+150h] [ebp-2C0h]
  uint8_t v69[12]; // [esp+158h] [ebp-2B8h] BYREF
  int v70; // [esp+164h] [ebp-2ACh]
  int *v71[18]; // [esp+168h] [ebp-2A8h] BYREF
  uint32_t v72[4]; // [esp+1B0h] [ebp-260h] BYREF
  uint32_t v73[4]; // [esp+1C0h] [ebp-250h] BYREF
  uint32_t pExceptionObject[2]; // [esp+1D0h] [ebp-240h] BYREF
  int v75; // [esp+1D8h] [ebp-238h] BYREF
  char *v76; // [esp+1DCh] [ebp-234h] BYREF
  std::_Lockit v77; // [esp+1E0h] [ebp-230h] BYREF
  char *v78; // [esp+1E4h] [ebp-22Ch] BYREF
  int v79; // [esp+1E8h] [ebp-228h]
  char v80; // [esp+1EFh] [ebp-221h]
  char *Context; // [esp+1F0h] [ebp-220h] BYREF
  uint32_t *v82; // [esp+1F4h] [ebp-21Ch]
  char *v83; // [esp+1F8h] [ebp-218h] BYREF
  int i; // [esp+1FCh] [ebp-214h] BYREF
  uint32_t *v85; // [esp+200h] [ebp-210h]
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
    flag = *(uint32_t **)((char *)&v60[3] + v60[0][1]) == 0;
    v79 = 0;
    if ( flag )
    {
      do
      {
        memset(String, 0, 0x100u);
        widenRet = std::ios::widen((uint32_t **)((char *)v60 + *v1), 0xA);
        ReadStreamData(v60, String, 0x100, widenRet);
        if ( strcmp(String, &NullStr) )
        {
          memset(v59, 0, sizeof(v59));
          LOBYTE(v59[1]) = String[2];
          v59[0] = *(uint16_t *)String;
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
              v59[0] = *(uint16_t *)String;
              if ( !strcmp((const char *)v59, "###") )
              {
                qmemcpy(Src, &String[3], sizeof(Src));
                inited = AllocateAndInitStruct();
                v85 = inited;
                if ( v86 )
                {
                  WideStringObject = (char *)CreateWideStringObject(Src);
                  pMapContainer = v82 + 0x28;
                }
                else
                {
                  WideStringObject = (char *)CreateWideStringObject(Src);
                  pMapContainer = v82 + 8;
                }
                v83 = WideStringObject;
                *STLMap_FindOrInsert(pMapContainer, (uint32_t *)&v83) = inited;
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
              strtokSRet = strtok_s(String, " =", &Context);
              strtokSRet2 = strtok_s(0, " =", &Context);
              if ( !strcmp(strtokSRet, "VERSION") )
              {
                if ( atoi(strtokSRet2) != 0x10 )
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
                if ( !strcmp(strtokSRet, "AIM_INV") )
                {
                  if ( !strcmp(strtokSRet2, "0") )
                    Flags_CONFIG_UnsetBit(CFG_AIM_REVERSE_IDX);
                  else
                    pSys->flags_CONFIG_0[0] |= CFG_AIM_REVERSE;
                }
              }
              break;
            case 1:
              v78 = 0;
              strtokSRet3 = strtok_s(String, " =", &v78);
              strtokSRet4 = strtok_s(0, " =", &v78);
              v12 = v82;
              v13 = (int *)v82[0x31];
              Context = strtokSRet4;
              for ( i = *v13; (int *)i != v13; FindTreeNextNode(&i) )
              {
                if ( !strcmp(*(const char **)(i + 0x18), strtokSRet3) )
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
                  if ( !*((uint8_t *)v19 + 0x21) )
                  {
                    v20 = (int **)v19[2];
                    if ( *((uint8_t *)v20 + 0x21) )
                    {
                      for ( j = (int *)v19[1]; !*((uint8_t *)j + 0x21); j = (int *)j[1] )
                      {
                        if ( v19 != (int *)j[2] )
                          break;
                        v19 = j;
                      }
                      v19 = j;
                    }
                    else
                    {
                      for ( k = *v20; !*((uint8_t *)k + 0x21); k = (int *)*k )
                        v20 = (int **)k;
                      v19 = (int *)v20;
                    }
                  }
                }
                v23 = (char *)v85[1];
                v24 = (int *)*((uint32_t *)v23 + 1);
                flag = *((uint8_t *)v24 + 0x21) == 0;
                v83 = v23;
                if ( flag )
                {
                  do
                  {
                    if ( *((uint64_t *)v24 + 2) >= *(uint64_t *)(i + 0x10) )
                    {
                      v23 = (char *)v24;
                      v24 = (int *)*v24;
                    }
                    else
                    {
                      v24 = (int *)v24[2];
                    }
                  }
                  while ( !*((uint8_t *)v24 + 0x21) );
                  v83 = v23;
                }
                v25 = v23;
                if ( v23 == (char *)v85[1] || *(uint64_t *)(i + 0x10) < *((uint64_t *)v23 + 2) )
                {
                  v26 = *(uint32_t *)(i + 0x10);
                  v27 = *(uint32_t *)(i + 0x14);
                  mallocRet = malloc(0x28u);
                  if ( !mallocRet )
                  {
                    pExceptionObject[1] = "bad allocation";
                    pExceptionObject[0] = &stdext::bad_alloc::`vftable';
                    _CxxThrowException(pExceptionObject, (_ThrowInfo *)&_TI2_AVbad_alloc_stdext__);
                  }
                  v29 = v85;
                  *mallocRet = v85[1];
                  mallocRet[1] = v29[1];
                  mallocRet[2] = v29[1];
                  *((uint16_t *)mallocRet + 0x10) = 0;
                  if ( mallocRet != (uint32_t *)0xFFFFFFF0 )
                  {
                    mallocRet[4] = v26;
                    mallocRet[5] = v27;
                    mallocRet[6] = 0;
                    mallocRet[7] = 0;
                  }
                  R_InsertRoomData(v85, &v76, (int)v83, mallocRet);
                  v25 = v76;
                }
                *((uint32_t *)v25 + 6) |= v19[4];
                *((uint32_t *)v25 + 7) |= v19[5];
              }
              else
              {
                sTLMapInsertRet2 = STLMap_Insert(v85, (int *)(i + 0x10));
                *sTLMapInsertRet2 |= *((uint32_t *)v16 + 4);
                sTLMapInsertRet2[1] |= *((uint32_t *)v16 + 5);
              }
              break;
            case 2:
              v83 = 0;
              strtokSRet5 = strtok_s(String, " =", &v83);
              strtokSRet6 = strtok_s(0, " =", &v83);
              v32 = v82;
              v33 = (int *)v82[0x31];
              v78 = strtokSRet6;
              for ( i = *v33; (int *)i != v33; FindTreeNextNode(&i) )
              {
                if ( !strcmp(*(const char **)(i + 0x18), strtokSRet5) )
                  break;
              }
              if ( !strcmp("00000", v78) )
              {
LABEL_42:
                sTLMapInsertRet = STLMap_Insert(v85, (int *)(i + 0x10));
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
              v37 = *(uint32_t *)(v36 + 4);
              while ( !*(uint8_t *)(v37 + 0x21) )
              {
                if ( *(uint64_t *)(v37 + 0x10) >= *(uint64_t *)(i + 0x10) )
                {
                  v36 = v37;
                  v37 = *(uint32_t *)v37;
                }
                else
                {
                  v37 = *(uint32_t *)(v37 + 8);
                }
              }
              v38 = v85;
              v39 = v36;
              if ( v36 == v85[1] || *(uint64_t *)(i + 0x10) < *(uint64_t *)(v36 + 0x10) )
              {
                v40 = *(uint32_t *)(i + 0x14);
                v72[0] = *(uint32_t *)(i + 0x10);
                v72[1] = v40;
                v72[2] = 0;
                v72[3] = 0;
                TreeNodeWithData = AllocateTreeNodeWithData(v85, v72);
                R_InsertRoomData(v38, &v75, v36, TreeNodeWithData);
                v39 = v75;
              }
              *(uint32_t *)(v39 + 0x18) |= *((uint32_t *)v35 + 4);
              *(uint32_t *)(v39 + 0x1C) |= *((uint32_t *)v35 + 5);
              break;
            case 3:
              v83 = 0;
              strtokSRet7 = strtok_s(String, " =", &v83);
              v78 = strtok_s(0, " =", &v83);
              v43 = (char *)v82[0x31];
              v44 = *(char **)v43;
              for ( Context = v44; Context != v43; v44 = Context )
              {
                if ( !strcmp(*((const char **)v44 + 6), strtokSRet7) )
                  break;
                FindTreeNextNode(&Context);
              }
              if ( !strcmp("00000", v78) )
              {
                sTLMapInsertRet = STLMap_Insert(v85, (int *)v44 + 4);
LABEL_94:
                *sTLMapInsertRet = 0;
                sTLMapInsertRet[1] = 0;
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
                v48 = *(uint32_t *)(v47 + 4);
                if ( !*(uint8_t *)(v48 + 0x21) )
                {
                  do
                  {
                    if ( *(uint64_t *)(v48 + 0x10) >= *((uint64_t *)v44 + 2) )
                    {
                      v47 = v48;
                      v48 = *(uint32_t *)v48;
                    }
                    else
                    {
                      v48 = *(uint32_t *)(v48 + 8);
                    }
                  }
                  while ( !*(uint8_t *)(v48 + 0x21) );
                  v44 = Context;
                }
                Locktype = v47;
                if ( v47 == v85[1] || *((uint64_t *)v44 + 2) < *(uint64_t *)(v47 + 0x10) )
                {
                  v50 = *((uint32_t *)v44 + 4);
                  v73[1] = *((uint32_t *)v44 + 5);
                  v73[0] = v50;
                  v73[2] = 0;
                  v73[3] = 0;
                  allocateTreeNodeWithDataRet = AllocateTreeNodeWithData(v85, v73);
                  R_InsertRoomData(v85, &v77, v47, allocateTreeNodeWithDataRet);
                  Locktype = v77._Locktype;
                }
                *(uint32_t *)(Locktype + 0x18) = *(uint32_t *)(v46 + 0x10);
                *(uint32_t *)(Locktype + 0x1C) = *(uint32_t *)(v46 + 0x14);
              }
              break;
            default:
              break;
          }
        }
LABEL_108:
        v1 = v60[0] + 1;
      }
      while ( !*(uint32_t **)((char *)&v60[3] + v60[0][1]) );
    }
    OSReport("Input config file load succeded\n");
    Close_File_Stream_Handle_Errors((char *)v60);
    *(uint32_t **)((char *)v60 + v60[0][1]) = &std::ifstream::`vftable';
    v61 = (int)&std::filebuf::`vftable';
    if ( v70 && (uint8_t *)*v63 == v69 )
    {
      v52 = v68;
      *v63 = v67;
      *v64 = v52;
      *v65 = 0;
    }
    if ( v69[8] )
      std::filebuf::close((int)&v61);
    v61 = (int)&std::streambuf::`vftable';
    pAddr = v66;
    if ( v66 )
    {
      v54 = *v66;
      if ( *v66 )
      {
        std::_Lockit::_Lockit(&v77, 0);
        v55 = *(uint32_t *)(v54 + 4);
        if ( v55 && v55 != 0xFFFFFFFF )
          *(uint32_t *)(v54 + 4) = v55 - 1;
        v56 = -(*(uint32_t *)(v54 + 4) == 0);
        std::_Lockit::~_Lockit(&v77);
        v57 = (void (__thiscall ***)(uint32_t, int))(v54 & v56);
        if ( v57 )
          (**v57)(v57, 1);
      }
      operator delete(pAddr);
    }
    std::_Mutex::~_Mutex((LPCRITICAL_SECTION *)v62);
    *(uint32_t **)((char *)v60 + v60[0][1]) = &std::istream::`vftable';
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
uint32_t *wrap_CopyStringStructArray_2A10E0(uint32_t *a1, uint32_t *a2, uint32_t *a3)
{
  return CopyStringStructArray(a1, a2, a3);
}

//======================================================================
// wrap_CopyStringStructArray_2A1110
// FO: 0x002A0510 | RVA: 0x002A1110 | VA: 0x006A1110 | address: VERIFIED
// 1.1.0 FO: 0x002A0830 | RVA: 0x002A1430 | VA: 0x006A1430 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
// call: __stdcall
//======================================================================
uint32_t *wrap_CopyStringStructArray_2A1110(uint32_t *a1, uint32_t *a2, uint32_t *a3)
{
  return CopyStringStructArray(a1, a2, a3);
}

//======================================================================
// std::vector::reserve
// FO: 0x002A0540 | RVA: 0x002A1140 | VA: 0x006A1140 | address: VERIFIED
// 1.1.0 FO: 0x002A0860 | RVA: 0x002A1460 | VA: 0x006A1460 | code: same
// call: __thiscall
//======================================================================
uint32_t std::vector<std::wstring>::reserve(int *this, uint32_t a2)
{
  uint32_t result;
  int v4;
  uint32_t *v5;

  if ( a2 > 0x9249249 )
    std::_Xlength_error("vector<T> too long");
  result = (*(this + 2) - *this) / 0x1C;
  if ( result < a2 )
  {
    v5 = std::allocator<std::_Tree_nod<std::_Tmap_traits<uint32_t,TriggerSystem::CTrigger::ACTION_INFO,std::less<uint32_t>,std::allocator<std::pair<uint32_t const,TriggerSystem::CTrigger::ACTION_INFO>>,0>>::_Node>::allocate(a2);
    CopyStringStructArray((uint32_t *)*this, (uint32_t *)*(this + 1), v5);
    v4 = (*(this + 1) - *this) / 0x1C;
    if ( *this )
    {
      std::vector<std::wstring>::_Destroy(*this, *(this + 1));
      operator delete((uint32_t *)*this);
    }
    *(this + 2) = (int)&v5[7 * a2];
    *(this + 1) = (int)&v5[7 * v4];
    *this = (int)v5;
    return (uint32_t)v5;
  }
  return result;
}

//======================================================================
// std::vector::_Reserve
// FO: 0x002A0640 | RVA: 0x002A1240 | VA: 0x006A1240 | address: VERIFIED
// 1.1.0 FO: 0x002A0960 | RVA: 0x002A1560 | VA: 0x006A1560 | code: same
// call: __thiscall
//======================================================================
uint32_t std::vector<std::wstring>::_Reserve(int *this, int a2)
{
  uint32_t v2;
  uint32_t v3;
  uint32_t result;
  uint32_t v5;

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
// call: __thiscall
//======================================================================
void std::vector<std::wstring>::push_back(int *this, void **Src)
{
  uint32_t v3;
  int v4;
  int pDestString;
  void **pSrcString;

  v3 = *(this + 1);
  if ( (uint32_t)Src >= v3 || *this > (uint32_t)Src )
  {
    if ( v3 == *(this + 2) )
      std::vector<std::wstring>::_Reserve(this, 1);
    pDestString = *(this + 1);
    if ( pDestString )
    {
      pSrcString = Src;
      goto LABEL_11;
    }
  }
  else
  {
    v4 = ((int)Src - *this) / 0x1C;
    if ( v3 == *(this + 2) )
      std::vector<std::wstring>::_Reserve(this, 1);
    pDestString = *(this + 1);
    if ( pDestString )
    {
      pSrcString = (void **)(*this + 0x1C * v4);
LABEL_11:
      *(uint32_t *)(pDestString + 0x14) = 0xF;
      *(uint32_t *)(pDestString + 0x10) = 0;
      *(uint8_t *)pDestString = 0;
      String_MoveAssign((void **)pDestString, pSrcString);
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
// call: __thiscall
//======================================================================
char Process_Function_2A16B0(int this)
{
  KEY_BTNS *inserted;
  KEY_BTNS *keys;
  KEY_BTNS *keys2;
  KEY_BTNS *keys3;
  KEY_BTNS *keys4;
  KEY_BTNS *keys5;
  KEY_BTNS *keys6;
  KEY_BTNS *keys7;
  KEY_BTNS *keys8;
  KEY_BTNS *keys9;
  KEY_BTNS *keys10;
  KEY_BTNS *keys11;
  KEY_BTNS *keys12;
  KEY_BTNS *keys13;
  KEY_BTNS *keys14;
  KEY_BTNS *keys15;
  KEY_BTNS *keys16;
  KEY_BTNS *keys17;
  KEY_BTNS *keys18;
  KEY_BTNS *keys19;
  KEY_BTNS *keys20;
  KEY_BTNS *keys21;
  KEY_BTNS *keys22;
  KEY_BTNS *keys23;
  KEY_BTNS *keys24;
  KEY_BTNS *keys25;
  KEY_BTNS *keys26;
  KEY_BTNS *keys27;
  KEY_BTNS *keys28;
  KEY_BTNS *keys29;
  KEY_BTNS *keys30;
  KEY_BTNS *keys31;
  KEY_BTNS *keys32;
  KEY_BTNS *keys33;
  KEY_BTNS *keys34;
  KEY_BTNS *keys35;
  KEY_BTNS *keys36;
  KEY_BTNS *keys37;
  KEY_BTNS *keys38;
  KEY_BTNS *keys39;
  KEY_BTNS *keys40;
  KEY_BTNS *keys41;
  KEY_BTNS *keys42;
  KEY_BTNS *keys43;
  KEY_BTNS *keys44;
  KEY_BTNS *keys45;
  KEY_BTNS *keys46;
  KEY_BTNS *keys47;
  KEY_BTNS *keys48;
  KEY_BTNS *keys49;
  KEY_BTNS *keys50;
  KEY_BTNS *keys51;
  KEY_BTNS *keys52;
  KEY_BTNS *keys53;
  KEY_BTNS *keys54;
  KEY_BTNS *keys55;
  KEY_BTNS *keys56;
  KEY_BTNS *keys57;
  KEY_BTNS *keys58;
  KEY_BTNS *keys59;
  KEY_BTNS *v62;
  KEY_BTNS *v63;
  KEY_BTNS *v64;
  KEY_BTNS *v65;
  KEY_BTNS *v66;
  KEY_BTNS *v67;
  KEY_BTNS *v68;
  KEY_BTNS *v69;
  KEY_BTNS *v70;
  KEY_BTNS *v71;
  KEY_BTNS *v72;
  KEY_BTNS *v73;
  KEY_BTNS *v74;
  KEY_BTNS *v75;
  KEY_BTNS *v76;
  KEY_BTNS *v77;
  KEY_BTNS *v78;
  KEY_BTNS *v79;
  KEY_BTNS *v80;
  KEY_BTNS *v81;
  KEY_BTNS *v82;
  KEY_BTNS *v83;
  KEY_BTNS *v84;
  KEY_BTNS *v85;
  KEY_BTNS *v86;
  KEY_BTNS *v87;
  KEY_BTNS *v88;
  KEY_BTNS *v89;
  KEY_BTNS *v90;
  KEY_BTNS *v91;
  KEY_BTNS *v92;
  KEY_BTNS *v93;
  KEY_BTNS *v94;
  KEY_BTNS *v95;
  KEY_BTNS *v96;
  KEY_BTNS *v97;
  KEY_BTNS *v98;
  KEY_BTNS *v99;
  KEY_BTNS *v100;
  KEY_BTNS *v101;
  KEY_BTNS *v102;
  KEY_BTNS *v103;
  KEY_BTNS *v104;
  KEY_BTNS *v105;
  KEY_BTNS *v106;
  KEY_BTNS *v107;
  KEY_BTNS *v108;
  KEY_BTNS *v109;
  KEY_BTNS *v110;
  KEY_BTNS *v111;
  KEY_BTNS *v112;
  KEY_BTNS *v113;
  KEY_BTNS *v114;
  KEY_BTNS *v115;
  KEY_BTNS *v116;
  KEY_BTNS *v117;
  KEY_BTNS *v118;
  KEY_BTNS *v119;
  KEY_BTNS *v120;
  KEY_BTNS *v121;
  KEY_BTNS *v122;
  KEY_BTNS *v123;
  KEY_BTNS *v124;
  KEY_BTNS *v125;
  KEY_BTNS *v126;
  KEY_BTNS *v127;
  KEY_BTNS *v128;
  KEY_BTNS *v129;
  KEY_BTNS *v130;
  KEY_BTNS *v131;
  KEY_BTNS *v132;
  KEY_BTNS *v133;
  KEY_BTNS *v134;
  KEY_BTNS *v135;
  KEY_BTNS *v136;
  KEY_BTNS *v137;
  KEY_BTNS *v138;
  KEY_BTNS *v139;
  KEY_BTNS *v140;
  KEY_BTNS *v141;
  KEY_BTNS *v142;
  KEY_BTNS *v143;
  KEY_BTNS *v144;
  KEY_BTNS *v145;
  KEY_BTNS *v146;
  KEY_BTNS *v147;
  KEY_BTNS *v148;
  KEY_BTNS *v149;
  KEY_BTNS *v150;
  KEY_BTNS *v151;
  KEY_BTNS *v152;
  KEY_BTNS *v153;
  KEY_BTNS *v154;
  KEY_BTNS *v155;
  KEY_BTNS *v156;
  KEY_BTNS *v157;
  KEY_BTNS *v158;
  KEY_BTNS *v159;
  KEY_BTNS *v160;
  KEY_BTNS *v161;
  KEY_BTNS *v162;
  KEY_BTNS *v163;
  KEY_BTNS *v164;
  KEY_BTNS *v165;
  KEY_BTNS *v166;
  cQlocInner *p_inner;
  wchar_t *v168;
  cQlocInner *qlocInner;
  wchar_t *v170;
  uint32_t *mallocRet;
  const char *Src2;
  uint32_t *mallocRet2;
  uint32_t *mallocRet3;
  uint32_t *v175;
  uint32_t *mallocRet4;
  int *v177;
  uint32_t *v178;
  uint32_t *mallocRet5;
  uint32_t *mallocRet6;
  uint32_t *v181;
  uint32_t *v182;
  int *v183;
  uint32_t *v184;
  int v185;
  uint32_t *mallocRet7;
  int *v187;
  uint32_t *v188;
  int v189;
  uint32_t *mallocRet8;
  int *v191;
  uint32_t *v192;
  int v193;
  uint32_t *mallocRet9;
  int *v195;
  uint32_t *v196;
  int v197;
  uint32_t *mallocRet10;
  int *v199;
  uint32_t *v200;
  int v201;
  uint64_t *treeNode;
  KEY_BTNS *v203;
  KEY_BTNS *v204;
  KEY_BTNS *v205;
  KEY_BTNS *v206;
  KEY_BTNS *v207;
  KEY_BTNS *v208;
  KEY_BTNS *v209;
  KEY_BTNS *v210;
  KEY_BTNS *v211;
  KEY_BTNS *v212;
  KEY_BTNS *v213;
  KEY_BTNS *v214;
  KEY_BTNS *v215;
  KEY_BTNS *v216;
  KEY_BTNS *v217;
  KEY_BTNS *v218;
  KEY_BTNS *v219;
  KEY_BTNS *v220;
  KEY_BTNS *v221;
  KEY_BTNS *v222;
  KEY_BTNS *v223;
  KEY_BTNS *v224;
  KEY_BTNS *v225;
  KEY_BTNS *v226;
  KEY_BTNS *v227;
  KEY_BTNS *v228;
  KEY_BTNS *v229;
  KEY_BTNS *v230;
  KEY_BTNS *v231;
  KEY_BTNS *v232;
  KEY_BTNS *v233;
  KEY_BTNS *v234;
  KEY_BTNS *v235;
  KEY_BTNS *v236;
  KEY_BTNS *v237;
  KEY_BTNS *v238;
  KEY_BTNS *v239;
  KEY_BTNS *v240;
  KEY_BTNS *v241;
  KEY_BTNS *v242;
  KEY_BTNS *v243;
  KEY_BTNS *v244;
  KEY_BTNS *v245;
  KEY_BTNS *v246;
  KEY_BTNS *v247;
  KEY_BTNS *v248;
  KEY_BTNS *v249;
  KEY_BTNS *v250;
  KEY_BTNS *v251;
  KEY_BTNS *v252;
  wchar_t *v253;
  uint32_t *mallocRet11;
  uint32_t *mallocRet12;
  void **sTLMapFindOrInsertRet;
  KEY_BTNS *v257;
  KEY_BTNS *v258;
  KEY_BTNS *v259;
  KEY_BTNS *v260;
  KEY_BTNS *v261;
  KEY_BTNS *v262;
  KEY_BTNS *v263;
  KEY_BTNS *v264;
  KEY_BTNS *v265;
  KEY_BTNS *v266;
  KEY_BTNS *v267;
  KEY_BTNS *v268;
  KEY_BTNS *v269;
  KEY_BTNS *v270;
  KEY_BTNS *v271;
  KEY_BTNS *v272;
  KEY_BTNS *v273;
  KEY_BTNS *v274;
  KEY_BTNS *v275;
  KEY_BTNS *v276;
  KEY_BTNS *v277;
  KEY_BTNS *v278;
  KEY_BTNS *v279;
  KEY_BTNS *v280;
  KEY_BTNS *v281;
  KEY_BTNS *v282;
  KEY_BTNS *v283;
  KEY_BTNS *v284;
  KEY_BTNS *v285;
  KEY_BTNS *v286;
  KEY_BTNS *v287;
  KEY_BTNS *v288;
  KEY_BTNS *v289;
  KEY_BTNS *v290;
  KEY_BTNS *v291;
  KEY_BTNS *v292;
  KEY_BTNS *v293;
  KEY_BTNS *v294;
  KEY_BTNS *v295;
  KEY_BTNS *v296;
  KEY_BTNS *v297;
  KEY_BTNS *v298;
  KEY_BTNS *v299;
  KEY_BTNS *v300;
  KEY_BTNS *v301;
  KEY_BTNS *v302;
  KEY_BTNS *v303;
  KEY_BTNS *v304;
  KEY_BTNS *v305;
  KEY_BTNS *v306;
  KEY_BTNS *v307;
  KEY_BTNS *v308;
  KEY_BTNS *v309;
  KEY_BTNS *v310;
  KEY_BTNS *v311;
  KEY_BTNS *v312;
  KEY_BTNS *v313;
  KEY_BTNS *v314;
  KEY_BTNS *v315;
  KEY_BTNS *v316;
  KEY_BTNS *v317;
  KEY_BTNS *v318;
  KEY_BTNS *v319;
  KEY_BTNS *v320;
  KEY_BTNS *v321;
  KEY_BTNS *v322;
  KEY_BTNS *v323;
  KEY_BTNS *v324;
  KEY_BTNS *v325;
  KEY_BTNS *v326;
  KEY_BTNS *v327;
  KEY_BTNS *v328;
  KEY_BTNS *v329;
  KEY_BTNS *v330;
  KEY_BTNS *v331;
  KEY_BTNS *v332;
  KEY_BTNS *v333;
  KEY_BTNS *v334;
  KEY_BTNS *v335;
  KEY_BTNS *v336;
  KEY_BTNS *v337;
  KEY_BTNS *v338;
  KEY_BTNS *v339;
  KEY_BTNS *v340;
  KEY_BTNS *v341;
  KEY_BTNS *v342;
  KEY_BTNS *v343;
  KEY_BTNS *v344;
  KEY_BTNS *v345;
  KEY_BTNS *v346;
  KEY_BTNS *v347;
  KEY_BTNS *v348;
  KEY_BTNS *v349;
  KEY_BTNS *v350;
  KEY_BTNS *v351;
  KEY_BTNS *v352;
  KEY_BTNS *v353;
  KEY_BTNS *v354;
  KEY_BTNS *v355;
  KEY_BTNS *v356;
  KEY_BTNS *v357;
  KEY_BTNS *v358;
  KEY_BTNS *v359;
  KEY_BTNS *v360;
  KEY_BTNS *v361;
  KEY_BTNS *v362;
  KEY_BTNS *v363;
  KEY_BTNS *v364;
  KEY_BTNS *v365;
  KEY_BTNS *v366;
  KEY_BTNS *v367;
  KEY_BTNS *v368;
  KEY_BTNS *v369;
  KEY_BTNS *v370;
  KEY_BTNS *v371;
  KEY_BTNS *v372;
  KEY_BTNS *v373;
  KEY_BTNS *v374;
  KEY_BTNS *v375;
  KEY_BTNS *v376;
  KEY_BTNS *v377;
  KEY_BTNS *v378;
  KEY_BTNS *v379;
  KEY_BTNS *v380;
  KEY_BTNS *v381;
  KEY_BTNS *v382;
  KEY_BTNS *v383;
  KEY_BTNS *v384;
  KEY_BTNS *v385;
  KEY_BTNS *v386;
  KEY_BTNS *v387;
  KEY_BTNS *v388;
  KEY_BTNS *v389;
  KEY_BTNS *v390;
  KEY_BTNS *v391;
  KEY_BTNS *v392;
  KEY_BTNS *v393;
  KEY_BTNS *v394;
  KEY_BTNS *v395;
  KEY_BTNS *v396;
  KEY_BTNS *v397;
  KEY_BTNS *v398;
  KEY_BTNS *v399;
  KEY_BTNS *v400;
  KEY_BTNS *v401;
  KEY_BTNS *v402;
  KEY_BTNS *v403;
  KEY_BTNS *v404;
  KEY_BTNS *v405;
  KEY_BTNS *v406;
  KEY_BTNS *v407;
  KEY_BTNS *v408;
  KEY_BTNS *v409;
  KEY_BTNS *v410;
  KEY_BTNS *v411;
  KEY_BTNS *v412;
  KEY_BTNS *v413;
  KEY_BTNS *v414;
  KEY_BTNS *v415;
  KEY_BTNS *v416;
  KEY_BTNS *v417;
  KEY_BTNS *v418;
  KEY_BTNS *v419;
  KEY_BTNS *v420;
  KEY_BTNS *v421;
  wchar_t *v422;
  uint32_t v424[2];
  uint32_t *pAddr;
  wchar_t *v426;
  int v427;
  void *Src;
  uint32_t *v429;
  void *Block2;
  uint32_t *v431;
  wchar_t *Ptr;
  int v433;
  uint32_t *Block3;
  int v435;
  uint32_t *Block4;
  int v437;
  int64_t v438;
  int64_t pExceptionObject;
  KEY_BTNS v440;
  void *Block[3];
  int v442;
  void *pBlock;
  uint32_t v444;
  int v445;

  if ( !ConfigInputINIRead((uint32_t *)this) )
  {
    ClearVectorList((uint32_t *)this);
    v440 = KEY_FORWARD;
    inserted = FindOrInsertKeyEntry((uint32_t *)this, &v440);
    *(uint32_t *)inserted = 0xC8;
    *((uint32_t *)inserted + 1) = 0;
    v440 = KEY_BACK;
    keys = FindOrInsertKeyEntry((uint32_t *)this, &v440);
    *(uint32_t *)keys = 0xD0;
    *((uint32_t *)keys + 1) = 0;
    v440 = KEY_RIGHT;
    keys2 = FindOrInsertKeyEntry((uint32_t *)this, &v440);
    *(uint32_t *)keys2 = 0xCD;
    *((uint32_t *)keys2 + 1) = 0;
    v440 = KEY_LEFT;
    keys3 = FindOrInsertKeyEntry((uint32_t *)this, &v440);
    *(uint32_t *)keys3 = 0xCB;
    *((uint32_t *)keys3 + 1) = 0;
    v440 = KEY_KAMAE;
    keys4 = FindOrInsertKeyEntry((uint32_t *)this, &v440);
    *(uint32_t *)keys4 = 0xD1;
    *((uint32_t *)keys4 + 1) = 0;
    v440 = KEY_RELOCKON;
    keys5 = FindOrInsertKeyEntry((uint32_t *)this, &v440);
    *(uint32_t *)keys5 = 0;
    *((uint32_t *)keys5 + 1) = 0;
    v440 = KEY_RUN;
    keys6 = FindOrInsertKeyEntry((uint32_t *)this, &v440);
    *(uint32_t *)keys6 = 0x1C;
    *((uint32_t *)keys6 + 1) = 0;
    v440 = KEY_FIRE;
    keys7 = FindOrInsertKeyEntry((uint32_t *)this, &v440);
    *(uint32_t *)keys7 = 0x9D;
    *((uint32_t *)keys7 + 1) = 0;
    v440 = KEY_180TURN;
    keys8 = FindOrInsertKeyEntry((uint32_t *)this, &v440);
    *(uint32_t *)keys8 = 0;
    *((uint32_t *)keys8 + 1) = 0;
    v440 = KEY_ASHLEY;
    keys9 = FindOrInsertKeyEntry((uint32_t *)this, &v440);
    *(uint32_t *)keys9 = 0x2C;
    *((uint32_t *)keys9 + 1) = 0;
    v440 = KEY_CK;
    keys10 = FindOrInsertKeyEntry((uint32_t *)this, &v440);
    *(uint32_t *)keys10 = 0x9D;
    *((uint32_t *)keys10 + 1) = 0;
    v440 = KEY_KAMAE_KNIFE;
    keys11 = FindOrInsertKeyEntry((uint32_t *)this, &v440);
    *(uint32_t *)keys11 = 0xD3;
    *((uint32_t *)keys11 + 1) = 0;
    v440 = KEY_ST;
    keys12 = FindOrInsertKeyEntry((uint32_t *)this, &v440);
    *(uint32_t *)keys12 = 0xCF;
    *((uint32_t *)keys12 + 1) = 0;
    v440 = KEY_OPTION;
    keys13 = FindOrInsertKeyEntry((uint32_t *)this, &v440);
    *(uint32_t *)keys13 = 0xC7;
    *((uint32_t *)keys13 + 1) = 0;
    v440 = KEY_C_U;
    keys14 = FindOrInsertKeyEntry((uint32_t *)this, &v440);
    *(uint32_t *)keys14 = 0;
    *((uint32_t *)keys14 + 1) = 0;
    v440 = KEY_C_D;
    keys15 = FindOrInsertKeyEntry((uint32_t *)this, &v440);
    *(uint32_t *)keys15 = 0;
    *((uint32_t *)keys15 + 1) = 0;
    v440 = KEY_Y;
    keys16 = FindOrInsertKeyEntry((uint32_t *)this, &v440);
    *(uint32_t *)keys16 = 0x36;
    *((uint32_t *)keys16 + 1) = 0;
    v440 = KEY_X;
    keys17 = FindOrInsertKeyEntry((uint32_t *)this, &v440);
    *(uint32_t *)keys17 = 0xE;
    *((uint32_t *)keys17 + 1) = 0;
    v440 = KEY_B;
    keys18 = FindOrInsertKeyEntry((uint32_t *)this, &v440);
    *(uint32_t *)keys18 = 0x1C;
    *((uint32_t *)keys18 + 1) = 0;
    v440 = KEY_A;
    keys19 = FindOrInsertKeyEntry((uint32_t *)this, &v440);
    *(uint32_t *)keys19 = 0x1D;
    *((uint32_t *)keys19 + 1) = 0;
    v440 = KEY_SSCRN;
    keys20 = FindOrInsertKeyEntry((uint32_t *)this, &v440);
    *(uint32_t *)keys20 = 0xD3;
    *((uint32_t *)keys20 + 1) = 0;
    v440 = KEY_MAP;
    keys21 = FindOrInsertKeyEntry((uint32_t *)this, &v440);
    *(uint32_t *)keys21 = 0x32;
    *((uint32_t *)keys21 + 1) = 0;
    v440 = KEY_LB;
    keys22 = FindOrInsertKeyEntry((uint32_t *)this, &v440);
    *(uint32_t *)keys22 = 0xD2;
    *((uint32_t *)keys22 + 1) = 0;
    v440 = KEY_RB;
    keys23 = FindOrInsertKeyEntry((uint32_t *)this, &v440);
    *(uint32_t *)keys23 = 0xC9;
    *((uint32_t *)keys23 + 1) = 0;
    v440 = KEY_U;
    keys24 = FindOrInsertKeyEntry((uint32_t *)this, &v440);
    *(uint32_t *)keys24 = 0xC8;
    *((uint32_t *)keys24 + 1) = 0;
    v440 = KEY_D;
    keys25 = FindOrInsertKeyEntry((uint32_t *)this, &v440);
    *(uint32_t *)keys25 = 0xD0;
    *((uint32_t *)keys25 + 1) = 0;
    v440 = KEY_R;
    keys26 = FindOrInsertKeyEntry((uint32_t *)this, &v440);
    *(uint32_t *)keys26 = 0xCD;
    *((uint32_t *)keys26 + 1) = 0;
    v440 = KEY_L;
    keys27 = FindOrInsertKeyEntry((uint32_t *)this, &v440);
    *(uint32_t *)keys27 = 0xCB;
    *((uint32_t *)keys27 + 1) = 0;
    v440 = KEY_Z;
    keys28 = FindOrInsertKeyEntry((uint32_t *)this, &v440);
    *(uint32_t *)keys28 = 0;
    *((uint32_t *)keys28 + 1) = 0;
    v440 = KEY_EV_CANCEL;
    keys29 = FindOrInsertKeyEntry((uint32_t *)this, &v440);
    *(uint32_t *)keys29 = 1;
    *((uint32_t *)keys29 + 1) = 0;
    v440 = KEY_CANCEL;
    keys30 = FindOrInsertKeyEntry((uint32_t *)this, &v440);
    *(uint32_t *)keys30 = 1;
    *((uint32_t *)keys30 + 1) = 0;
    v440 = KEY_OK;
    keys31 = FindOrInsertKeyEntry((uint32_t *)this, &v440);
    *(uint32_t *)keys31 = 0x1C;
    *((uint32_t *)keys31 + 1) = 0;
    v440 = 0x100000000LL;
    keys32 = FindOrInsertKeyEntry((uint32_t *)this, &v440);
    *(uint32_t *)keys32 = 0xCB;
    *((uint32_t *)keys32 + 1) = 0;
    v440 = 0x200000000LL;
    keys33 = FindOrInsertKeyEntry((uint32_t *)this, &v440);
    *(uint32_t *)keys33 = 0xCD;
    *((uint32_t *)keys33 + 1) = 0;
    v440 = 0x400000000LL;
    keys34 = FindOrInsertKeyEntry((uint32_t *)this, &v440);
    *(uint32_t *)keys34 = 0xD0;
    *((uint32_t *)keys34 + 1) = 0;
    v440 = 0x800000000LL;
    keys35 = FindOrInsertKeyEntry((uint32_t *)this, &v440);
    *(uint32_t *)keys35 = 0xC8;
    *((uint32_t *)keys35 + 1) = 0;
    v440 = 0x1000000000LL;
    keys36 = FindOrInsertKeyEntry((uint32_t *)this, &v440);
    *(uint32_t *)keys36 = 0;
    *((uint32_t *)keys36 + 1) = 0;
    v440 = 0x2000000000LL;
    keys37 = FindOrInsertKeyEntry((uint32_t *)this, &v440);
    *(uint32_t *)keys37 = 0;
    *((uint32_t *)keys37 + 1) = 0;
    v440 = 0x4000000000LL;
    keys38 = FindOrInsertKeyEntry((uint32_t *)this, &v440);
    *(uint32_t *)keys38 = 0;
    *((uint32_t *)keys38 + 1) = 0;
    v440 = 0x8000000000LL;
    keys39 = FindOrInsertKeyEntry((uint32_t *)this, &v440);
    *(uint32_t *)keys39 = 0;
    *((uint32_t *)keys39 + 1) = 0;
    v440 = 0x10000000000LL;
    keys40 = FindOrInsertKeyEntry((uint32_t *)this, &v440);
    *(uint32_t *)keys40 = 0;
    *((uint32_t *)keys40 + 1) = 0;
    v440 = 0x20000000000LL;
    keys41 = FindOrInsertKeyEntry((uint32_t *)this, &v440);
    *(uint32_t *)keys41 = 0;
    *((uint32_t *)keys41 + 1) = 0;
    v440 = 0x40000000000LL;
    keys42 = FindOrInsertKeyEntry((uint32_t *)this, &v440);
    *(uint32_t *)keys42 = 0;
    *((uint32_t *)keys42 + 1) = 0;
    v440 = 0x80000000000LL;
    keys43 = FindOrInsertKeyEntry((uint32_t *)this, &v440);
    *(uint32_t *)keys43 = 0;
    *((uint32_t *)keys43 + 1) = 0;
    v440 = 0x100000000000LL;
    keys44 = FindOrInsertKeyEntry((uint32_t *)this, &v440);
    *(uint32_t *)keys44 = 0;
    *((uint32_t *)keys44 + 1) = 0;
    v440 = 0x200000000000LL;
    keys45 = FindOrInsertKeyEntry((uint32_t *)this, &v440);
    *(uint32_t *)keys45 = 0;
    *((uint32_t *)keys45 + 1) = 0;
    v440 = 0x400000000000LL;
    keys46 = FindOrInsertKeyEntry((uint32_t *)this, &v440);
    *(uint32_t *)keys46 = 0;
    *((uint32_t *)keys46 + 1) = 0;
    v440 = 0x800000000000LL;
    keys47 = FindOrInsertKeyEntry((uint32_t *)this, &v440);
    *(uint32_t *)keys47 = 0;
    *((uint32_t *)keys47 + 1) = 0;
    v440 = 0x1000000000000LL;
    keys48 = FindOrInsertKeyEntry((uint32_t *)this, &v440);
    *(uint32_t *)keys48 = 0;
    *((uint32_t *)keys48 + 1) = 0;
    v440 = 0x2000000000000LL;
    keys49 = FindOrInsertKeyEntry((uint32_t *)this, &v440);
    *(uint32_t *)keys49 = 1;
    *((uint32_t *)keys49 + 1) = 0;
    v440 = 0x4000000000000LL;
    keys50 = FindOrInsertKeyEntry((uint32_t *)this, &v440);
    *(uint32_t *)keys50 = 0x1C;
    *((uint32_t *)keys50 + 1) = 0;
    v440 = 0x10000000000000LL;
    keys51 = FindOrInsertKeyEntry((uint32_t *)this, &v440);
    *(uint32_t *)keys51 = 0;
    *((uint32_t *)keys51 + 1) = 0;
    v440 = 0x20000000000000LL;
    keys52 = FindOrInsertKeyEntry((uint32_t *)this, &v440);
    *(uint32_t *)keys52 = 0;
    *((uint32_t *)keys52 + 1) = 0;
    v440 = 0x40000000000000LL;
    keys53 = FindOrInsertKeyEntry((uint32_t *)this, &v440);
    *(uint32_t *)keys53 = 0;
    *((uint32_t *)keys53 + 1) = 0;
    v440 = 0x80000000000000LL;
    keys54 = FindOrInsertKeyEntry((uint32_t *)this, &v440);
    *(uint32_t *)keys54 = 0;
    *((uint32_t *)keys54 + 1) = 0;
    ClearVectorList((uint32_t *)(this + 0x70));
    v440 = KEY_FORWARD;
    keys55 = FindOrInsertKeyEntry((uint32_t *)(this + 0x70), &v440);
    *(uint32_t *)keys55 = 0x11;
    *((uint32_t *)keys55 + 1) = 0;
    v440 = KEY_BACK;
    keys56 = FindOrInsertKeyEntry((uint32_t *)(this + 0x70), &v440);
    *(uint32_t *)keys56 = 0x1F;
    *((uint32_t *)keys56 + 1) = 0;
    v440 = KEY_RIGHT;
    keys57 = FindOrInsertKeyEntry((uint32_t *)(this + 0x70), &v440);
    *(uint32_t *)keys57 = 0x20;
    *((uint32_t *)keys57 + 1) = 0;
    v440 = KEY_LEFT;
    keys58 = FindOrInsertKeyEntry((uint32_t *)(this + 0x70), &v440);
    *(uint32_t *)keys58 = 0x1E;
    *((uint32_t *)keys58 + 1) = 0;
    v440 = KEY_KAMAE;
    keys59 = FindOrInsertKeyEntry((uint32_t *)(this + 0x70), &v440);
    *(uint32_t *)keys59 = 0x400;
    *((uint32_t *)keys59 + 1) = 0;
    v440 = KEY_RELOCKON;
    v62 = FindOrInsertKeyEntry((uint32_t *)(this + 0x70), &v440);
    *(uint32_t *)v62 = 0x13;
    *((uint32_t *)v62 + 1) = 0;
    v440 = KEY_RUN;
    v63 = FindOrInsertKeyEntry((uint32_t *)(this + 0x70), &v440);
    *(uint32_t *)v63 = 0x2A;
    *((uint32_t *)v63 + 1) = 0;
    v440 = KEY_FIRE;
    v64 = FindOrInsertKeyEntry((uint32_t *)(this + 0x70), &v440);
    *(uint32_t *)v64 = 0x200;
    *((uint32_t *)v64 + 1) = 0;
    v440 = KEY_180TURN;
    v65 = FindOrInsertKeyEntry((uint32_t *)(this + 0x70), &v440);
    *(uint32_t *)v65 = 0x10;
    *((uint32_t *)v65 + 1) = 0;
    v440 = KEY_ASHLEY;
    v66 = FindOrInsertKeyEntry((uint32_t *)(this + 0x70), &v440);
    *(uint32_t *)v66 = 0x2C;
    *((uint32_t *)v66 + 1) = 0;
    v440 = KEY_CK;
    v67 = FindOrInsertKeyEntry((uint32_t *)(this + 0x70), &v440);
    *(uint32_t *)v67 = 0x12;
    *((uint32_t *)v67 + 1) = 0;
    v440 = KEY_KAMAE_KNIFE;
    v68 = FindOrInsertKeyEntry((uint32_t *)(this + 0x70), &v440);
    *(uint32_t *)v68 = 0x39;
    *((uint32_t *)v68 + 1) = 0;
    v440 = KEY_ST;
    v69 = FindOrInsertKeyEntry((uint32_t *)(this + 0x70), &v440);
    *(uint32_t *)v69 = 0xF;
    *((uint32_t *)v69 + 1) = 0;
    v440 = KEY_OPTION;
    v70 = FindOrInsertKeyEntry((uint32_t *)(this + 0x70), &v440);
    *(uint32_t *)v70 = 1;
    *((uint32_t *)v70 + 1) = 0;
    v440 = KEY_C_U;
    v71 = FindOrInsertKeyEntry((uint32_t *)(this + 0x70), &v440);
    *(uint32_t *)v71 = 0x200000;
    *((uint32_t *)v71 + 1) = 0;
    v440 = KEY_C_D;
    v72 = FindOrInsertKeyEntry((uint32_t *)(this + 0x70), &v440);
    *(uint32_t *)v72 = 0x400000;
    *((uint32_t *)v72 + 1) = 0;
    v440 = KEY_Y;
    v73 = FindOrInsertKeyEntry((uint32_t *)(this + 0x70), &v440);
    *(uint32_t *)v73 = 0;
    *((uint32_t *)v73 + 1) = 0;
    v440 = KEY_X;
    v74 = FindOrInsertKeyEntry((uint32_t *)(this + 0x70), &v440);
    *(uint32_t *)v74 = 0;
    *((uint32_t *)v74 + 1) = 0;
    v440 = KEY_B;
    v75 = FindOrInsertKeyEntry((uint32_t *)(this + 0x70), &v440);
    *(uint32_t *)v75 = 0x39;
    *((uint32_t *)v75 + 1) = 0;
    v440 = KEY_A;
    v76 = FindOrInsertKeyEntry((uint32_t *)(this + 0x70), &v440);
    *(uint32_t *)v76 = 0x12;
    *((uint32_t *)v76 + 1) = 0;
    v440 = KEY_SSCRN;
    v77 = FindOrInsertKeyEntry((uint32_t *)(this + 0x70), &v440);
    *(uint32_t *)v77 = 0xF;
    *((uint32_t *)v77 + 1) = 0;
    v440 = KEY_MAP;
    v78 = FindOrInsertKeyEntry((uint32_t *)(this + 0x70), &v440);
    *(uint32_t *)v78 = 0x32;
    *((uint32_t *)v78 + 1) = 0;
    v440 = KEY_LB;
    v79 = FindOrInsertKeyEntry((uint32_t *)(this + 0x70), &v440);
    *(uint32_t *)v79 = 0;
    *((uint32_t *)v79 + 1) = 0;
    v440 = KEY_RB;
    v80 = FindOrInsertKeyEntry((uint32_t *)(this + 0x70), &v440);
    *(uint32_t *)v80 = 0;
    *((uint32_t *)v80 + 1) = 0;
    v440 = KEY_U;
    v81 = FindOrInsertKeyEntry((uint32_t *)(this + 0x70), &v440);
    *(uint32_t *)v81 = 0x20000;
    *((uint32_t *)v81 + 1) = 0;
    v440 = KEY_D;
    v82 = FindOrInsertKeyEntry((uint32_t *)(this + 0x70), &v440);
    *(uint32_t *)v82 = 0x40000;
    *((uint32_t *)v82 + 1) = 0;
    v440 = KEY_R;
    v83 = FindOrInsertKeyEntry((uint32_t *)(this + 0x70), &v440);
    *(uint32_t *)v83 = 0x100000;
    *((uint32_t *)v83 + 1) = 0;
    v440 = KEY_L;
    v84 = FindOrInsertKeyEntry((uint32_t *)(this + 0x70), &v440);
    *(uint32_t *)v84 = 0x80000;
    *((uint32_t *)v84 + 1) = 0;
    v440 = KEY_Z;
    v85 = FindOrInsertKeyEntry((uint32_t *)(this + 0x70), &v440);
    *(uint32_t *)v85 = 0;
    *((uint32_t *)v85 + 1) = 0;
    v440 = KEY_EV_CANCEL;
    v86 = FindOrInsertKeyEntry((uint32_t *)(this + 0x70), &v440);
    *(uint32_t *)v86 = 1;
    *((uint32_t *)v86 + 1) = 0;
    v440 = KEY_CANCEL;
    v87 = FindOrInsertKeyEntry((uint32_t *)(this + 0x70), &v440);
    *(uint32_t *)v87 = 1;
    *((uint32_t *)v87 + 1) = 0;
    v440 = KEY_OK;
    v88 = FindOrInsertKeyEntry((uint32_t *)(this + 0x70), &v440);
    *(uint32_t *)v88 = 0x21C;
    *((uint32_t *)v88 + 1) = 0;
    v440 = 0x100000000LL;
    v89 = FindOrInsertKeyEntry((uint32_t *)(this + 0x70), &v440);
    *(uint32_t *)v89 = 0xCB;
    *((uint32_t *)v89 + 1) = 0;
    v440 = 0x200000000LL;
    v90 = FindOrInsertKeyEntry((uint32_t *)(this + 0x70), &v440);
    *(uint32_t *)v90 = 0xCD;
    *((uint32_t *)v90 + 1) = 0;
    v440 = 0x400000000LL;
    v91 = FindOrInsertKeyEntry((uint32_t *)(this + 0x70), &v440);
    *(uint32_t *)v91 = 0x4000D0;
    *((uint32_t *)v91 + 1) = 0;
    v440 = 0x800000000LL;
    v92 = FindOrInsertKeyEntry((uint32_t *)(this + 0x70), &v440);
    *(uint32_t *)v92 = 0x2000C8;
    *((uint32_t *)v92 + 1) = 0;
    v440 = 0x1000000000LL;
    v93 = FindOrInsertKeyEntry((uint32_t *)(this + 0x70), &v440);
    *(uint32_t *)v93 = 0x100000;
    *((uint32_t *)v93 + 1) = 0;
    v440 = 0x2000000000LL;
    v94 = FindOrInsertKeyEntry((uint32_t *)(this + 0x70), &v440);
    *(uint32_t *)v94 = 0x80000;
    *((uint32_t *)v94 + 1) = 0;
    v440 = 0x4000000000LL;
    v95 = FindOrInsertKeyEntry((uint32_t *)(this + 0x70), &v440);
    *(uint32_t *)v95 = 0;
    *((uint32_t *)v95 + 1) = 0;
    v440 = 0x8000000000LL;
    v96 = FindOrInsertKeyEntry((uint32_t *)(this + 0x70), &v440);
    *(uint32_t *)v96 = 0;
    *((uint32_t *)v96 + 1) = 0;
    v440 = 0x10000000000LL;
    v97 = FindOrInsertKeyEntry((uint32_t *)(this + 0x70), &v440);
    *(uint32_t *)v97 = 0;
    *((uint32_t *)v97 + 1) = 0;
    v440 = 0x20000000000LL;
    v98 = FindOrInsertKeyEntry((uint32_t *)(this + 0x70), &v440);
    *(uint32_t *)v98 = 0;
    *((uint32_t *)v98 + 1) = 0;
    v440 = 0x40000000000LL;
    v99 = FindOrInsertKeyEntry((uint32_t *)(this + 0x70), &v440);
    *(uint32_t *)v99 = 0;
    *((uint32_t *)v99 + 1) = 0;
    v440 = 0x80000000000LL;
    v100 = FindOrInsertKeyEntry((uint32_t *)(this + 0x70), &v440);
    *(uint32_t *)v100 = 0;
    *((uint32_t *)v100 + 1) = 0;
    v440 = 0x100000000000LL;
    v101 = FindOrInsertKeyEntry((uint32_t *)(this + 0x70), &v440);
    *(uint32_t *)v101 = 0;
    *((uint32_t *)v101 + 1) = 0;
    v440 = 0x200000000000LL;
    v102 = FindOrInsertKeyEntry((uint32_t *)(this + 0x70), &v440);
    *(uint32_t *)v102 = 0;
    *((uint32_t *)v102 + 1) = 0;
    v440 = 0x400000000000LL;
    v103 = FindOrInsertKeyEntry((uint32_t *)(this + 0x70), &v440);
    *(uint32_t *)v103 = 0;
    *((uint32_t *)v103 + 1) = 0;
    v440 = 0x800000000000LL;
    v104 = FindOrInsertKeyEntry((uint32_t *)(this + 0x70), &v440);
    *(uint32_t *)v104 = 0;
    *((uint32_t *)v104 + 1) = 0;
    v440 = 0x1000000000000LL;
    v105 = FindOrInsertKeyEntry((uint32_t *)(this + 0x70), &v440);
    *(uint32_t *)v105 = 0;
    *((uint32_t *)v105 + 1) = 0;
    v440 = 0x2000000000000LL;
    v106 = FindOrInsertKeyEntry((uint32_t *)(this + 0x70), &v440);
    *(uint32_t *)v106 = 0;
    *((uint32_t *)v106 + 1) = 0;
    v440 = 0x4000000000000LL;
    v107 = FindOrInsertKeyEntry((uint32_t *)(this + 0x70), &v440);
    *(uint32_t *)v107 = 0;
    *((uint32_t *)v107 + 1) = 0;
    v440 = 0x10000000000000LL;
    v108 = FindOrInsertKeyEntry((uint32_t *)(this + 0x70), &v440);
    *(uint32_t *)v108 = 0;
    *((uint32_t *)v108 + 1) = 0;
    v440 = 0x20000000000000LL;
    v109 = FindOrInsertKeyEntry((uint32_t *)(this + 0x70), &v440);
    *(uint32_t *)v109 = 0;
    *((uint32_t *)v109 + 1) = 0;
    v440 = 0x40000000000000LL;
    v110 = FindOrInsertKeyEntry((uint32_t *)(this + 0x70), &v440);
    *(uint32_t *)v110 = 0;
    *((uint32_t *)v110 + 1) = 0;
    v440 = 0x80000000000000LL;
    v111 = FindOrInsertKeyEntry((uint32_t *)(this + 0x70), &v440);
    *(uint32_t *)v111 = 0;
    *((uint32_t *)v111 + 1) = 0;
    Data_Structure_293A60(&v433);
    ClearVectorList(&v433);
    v440 = KEY_FORWARD;
    v112 = FindOrInsertKeyEntry(&v433, &v440);
    *(uint32_t *)v112 = 0;
    *((uint32_t *)v112 + 1) = 0x900;
    v440 = KEY_BACK;
    v113 = FindOrInsertKeyEntry(&v433, &v440);
    *(uint32_t *)v113 = 0;
    *((uint32_t *)v113 + 1) = 0x40002;
    v440 = KEY_RIGHT;
    v114 = FindOrInsertKeyEntry(&v433, &v440);
    *(uint32_t *)v114 = 0;
    *((uint32_t *)v114 + 1) = 0x201;
    v440 = KEY_LEFT;
    v115 = FindOrInsertKeyEntry(&v433, &v440);
    *(uint32_t *)v115 = 0;
    *((uint32_t *)v115 + 1) = 0x80400;
    v440 = KEY_KAMAE;
    v116 = FindOrInsertKeyEntry(&v433, &v440);
    *(uint32_t *)v116 = 0x80;
    *((uint32_t *)v116 + 1) = 0;
    v440 = KEY_RELOCKON;
    v117 = FindOrInsertKeyEntry(&v433, &v440);
    *(uint32_t *)v117 = 0x10;
    *((uint32_t *)v117 + 1) = 0;
    v440 = KEY_RUN;
    v118 = FindOrInsertKeyEntry(&v433, &v440);
    *(uint32_t *)v118 = 1;
    *((uint32_t *)v118 + 1) = 0;
    v440 = KEY_FIRE;
    v119 = FindOrInsertKeyEntry(&v433, &v440);
    *(uint32_t *)v119 = 8;
    *((uint32_t *)v119 + 1) = 0;
    v440 = KEY_180TURN;
    v120 = FindOrInsertKeyEntry(&v433, &v440);
    *(uint32_t *)v120 = 0;
    *((uint32_t *)v120 + 1) = 0;
    v440 = KEY_ASHLEY;
    v121 = FindOrInsertKeyEntry(&v433, &v440);
    *(uint32_t *)v121 = 0x20;
    *((uint32_t *)v121 + 1) = 0;
    v440 = KEY_CK;
    v122 = FindOrInsertKeyEntry(&v433, &v440);
    *(uint32_t *)v122 = 8;
    *((uint32_t *)v122 + 1) = 0;
    v440 = KEY_KAMAE_KNIFE;
    v123 = FindOrInsertKeyEntry(&v433, &v440);
    *(uint32_t *)v123 = 0x40;
    *((uint32_t *)v123 + 1) = 0;
    v440 = KEY_ST;
    v124 = FindOrInsertKeyEntry(&v433, &v440);
    *(uint32_t *)v124 = 0x200;
    *((uint32_t *)v124 + 1) = 0;
    v440 = KEY_OPTION;
    v125 = FindOrInsertKeyEntry(&v433, &v440);
    *(uint32_t *)v125 = 0x100;
    *((uint32_t *)v125 + 1) = 0;
    v440 = KEY_C_U;
    v126 = FindOrInsertKeyEntry(&v433, &v440);
    *(uint32_t *)v126 = 0;
    *((uint32_t *)v126 + 1) = 0x1000;
    v440 = KEY_C_D;
    v127 = FindOrInsertKeyEntry(&v433, &v440);
    *(uint32_t *)v127 = 0;
    *((uint32_t *)v127 + 1) = 4;
    v440 = KEY_Y;
    v128 = FindOrInsertKeyEntry(&v433, &v440);
    *(uint32_t *)v128 = 8;
    *((uint32_t *)v128 + 1) = 0;
    v440 = KEY_X;
    v129 = FindOrInsertKeyEntry(&v433, &v440);
    *(uint32_t *)v129 = 1;
    *((uint32_t *)v129 + 1) = 0;
    v440 = KEY_B;
    v130 = FindOrInsertKeyEntry(&v433, &v440);
    *(uint32_t *)v130 = 4;
    *((uint32_t *)v130 + 1) = 0;
    v440 = KEY_A;
    v131 = FindOrInsertKeyEntry(&v433, &v440);
    *(uint32_t *)v131 = 8;
    *((uint32_t *)v131 + 1) = 0;
    v440 = KEY_SSCRN;
    v132 = FindOrInsertKeyEntry(&v433, &v440);
    *(uint32_t *)v132 = 0x200;
    *((uint32_t *)v132 + 1) = 0;
    v440 = KEY_MAP;
    v133 = FindOrInsertKeyEntry(&v433, &v440);
    *(uint32_t *)v133 = 1;
    *((uint32_t *)v133 + 1) = 0;
    v440 = KEY_LB;
    v134 = FindOrInsertKeyEntry(&v433, &v440);
    *(uint32_t *)v134 = 0x10;
    *((uint32_t *)v134 + 1) = 0;
    v440 = KEY_RB;
    v135 = FindOrInsertKeyEntry(&v433, &v440);
    *(uint32_t *)v135 = 0x20;
    *((uint32_t *)v135 + 1) = 0;
    v440 = KEY_U;
    v136 = FindOrInsertKeyEntry(&v433, &v440);
    *(uint32_t *)v136 = 0;
    *((uint32_t *)v136 + 1) = 0x900;
    v440 = KEY_D;
    v137 = FindOrInsertKeyEntry(&v433, &v440);
    *(uint32_t *)v137 = 0;
    *((uint32_t *)v137 + 1) = 0x40002;
    v440 = KEY_R;
    v138 = FindOrInsertKeyEntry(&v433, &v440);
    *(uint32_t *)v138 = 0;
    *((uint32_t *)v138 + 1) = 0x201;
    v440 = KEY_L;
    v139 = FindOrInsertKeyEntry(&v433, &v440);
    *(uint32_t *)v139 = 0;
    *((uint32_t *)v139 + 1) = 0x80400;
    v440 = KEY_Z;
    v140 = FindOrInsertKeyEntry(&v433, &v440);
    *(uint32_t *)v140 = 0;
    *((uint32_t *)v140 + 1) = 0;
    v440 = KEY_EV_CANCEL;
    v141 = FindOrInsertKeyEntry(&v433, &v440);
    *(uint32_t *)v141 = 0x100;
    *((uint32_t *)v141 + 1) = 0;
    v440 = KEY_CANCEL;
    v142 = FindOrInsertKeyEntry(&v433, &v440);
    *(uint32_t *)v142 = 2;
    *((uint32_t *)v142 + 1) = 0;
    v440 = KEY_OK;
    v143 = FindOrInsertKeyEntry(&v433, &v440);
    *(uint32_t *)v143 = 0xC;
    *((uint32_t *)v143 + 1) = 0;
    v440 = 0x100000000LL;
    v144 = FindOrInsertKeyEntry(&v433, &v440);
    *(uint32_t *)v144 = 0;
    *((uint32_t *)v144 + 1) = 0x80000;
    v440 = 0x200000000LL;
    v145 = FindOrInsertKeyEntry(&v433, &v440);
    *(uint32_t *)v145 = 0;
    *((uint32_t *)v145 + 1) = 0x200;
    v440 = 0x400000000LL;
    v146 = FindOrInsertKeyEntry(&v433, &v440);
    *(uint32_t *)v146 = 0;
    *((uint32_t *)v146 + 1) = 0x40000;
    v440 = 0x800000000LL;
    v147 = FindOrInsertKeyEntry(&v433, &v440);
    *(uint32_t *)v147 = 0;
    *((uint32_t *)v147 + 1) = 0x100;
    v440 = 0x1000000000LL;
    v148 = FindOrInsertKeyEntry(&v433, &v440);
    *(uint32_t *)v148 = 0;
    *((uint32_t *)v148 + 1) = 0x20;
    v440 = 0x2000000000LL;
    v149 = FindOrInsertKeyEntry(&v433, &v440);
    *(uint32_t *)v149 = 0;
    *((uint32_t *)v149 + 1) = 0x8000;
    v440 = 0x4000000000LL;
    v150 = FindOrInsertKeyEntry(&v433, &v440);
    *(uint32_t *)v150 = 0;
    *((uint32_t *)v150 + 1) = 0;
    v440 = 0x8000000000LL;
    v151 = FindOrInsertKeyEntry(&v433, &v440);
    *(uint32_t *)v151 = 0;
    *((uint32_t *)v151 + 1) = 0;
    v440 = 0x10000000000LL;
    v152 = FindOrInsertKeyEntry(&v433, &v440);
    *(uint32_t *)v152 = 0;
    *((uint32_t *)v152 + 1) = 0;
    v440 = 0x20000000000LL;
    v153 = FindOrInsertKeyEntry(&v433, &v440);
    *(uint32_t *)v153 = 0;
    *((uint32_t *)v153 + 1) = 0;
    v440 = 0x40000000000LL;
    v154 = FindOrInsertKeyEntry(&v433, &v440);
    *(uint32_t *)v154 = 0;
    *((uint32_t *)v154 + 1) = 0;
    v440 = 0x80000000000LL;
    v155 = FindOrInsertKeyEntry(&v433, &v440);
    *(uint32_t *)v155 = 0;
    *((uint32_t *)v155 + 1) = 0;
    v440 = 0x100000000000LL;
    v156 = FindOrInsertKeyEntry(&v433, &v440);
    *(uint32_t *)v156 = 0;
    *((uint32_t *)v156 + 1) = 0;
    v440 = 0x200000000000LL;
    v157 = FindOrInsertKeyEntry(&v433, &v440);
    *(uint32_t *)v157 = 0;
    *((uint32_t *)v157 + 1) = 0;
    v440 = 0x400000000000LL;
    v158 = FindOrInsertKeyEntry(&v433, &v440);
    *(uint32_t *)v158 = 0;
    *((uint32_t *)v158 + 1) = 0;
    v440 = 0x800000000000LL;
    v159 = FindOrInsertKeyEntry(&v433, &v440);
    *(uint32_t *)v159 = 0;
    *((uint32_t *)v159 + 1) = 0;
    v440 = 0x1000000000000LL;
    v160 = FindOrInsertKeyEntry(&v433, &v440);
    *(uint32_t *)v160 = 0;
    *((uint32_t *)v160 + 1) = 0;
    v440 = 0x2000000000000LL;
    v161 = FindOrInsertKeyEntry(&v433, &v440);
    *(uint32_t *)v161 = 0;
    *((uint32_t *)v161 + 1) = 0;
    v440 = 0x4000000000000LL;
    v162 = FindOrInsertKeyEntry(&v433, &v440);
    *(uint32_t *)v162 = 0;
    *((uint32_t *)v162 + 1) = 0;
    v440 = 0x10000000000000LL;
    v163 = FindOrInsertKeyEntry(&v433, &v440);
    *(uint32_t *)v163 = 0;
    *((uint32_t *)v163 + 1) = 0;
    v440 = 0x20000000000000LL;
    v164 = FindOrInsertKeyEntry(&v433, &v440);
    *(uint32_t *)v164 = 0;
    *((uint32_t *)v164 + 1) = 0;
    v440 = 0x40000000000000LL;
    v165 = FindOrInsertKeyEntry(&v433, &v440);
    *(uint32_t *)v165 = 0;
    *((uint32_t *)v165 + 1) = 0;
    v440 = 0x80000000000000LL;
    v166 = FindOrInsertKeyEntry(&v433, &v440);
    *(uint32_t *)v166 = 0;
    *((uint32_t *)v166 + 1) = 0;
    if ( (int *)(this + 0x10) != &v433 )
    {
      BalancedTree_EraseRange(
        (uint32_t *)(this + 0x10),
        (int *)&v431,
        **(uint32_t ***)(this + 0x14),
        *(uint32_t **)(this + 0x14));
      CloneTreeStructure((uint32_t *)(this + 0x10), (int)&v433);
    }
    p_inner = &cQloc::GetQloc()->inner_8;
    v168 = 0;
    v429 = p_inner;
    pAddr = 0;
    v426 = 0;
    v427 = 0;
    Ptr = 0;
    if ( p_inner->field_2100 > 0 )
    {
      qlocInner = p_inner;
      do
      {
        if ( qlocInner->field_0[0].field_80 )
        {
          v444 = 0xF;
          pBlock = 0;
          LOBYTE(Block[0]) = 0;
          std::wstring::assign(Block, qlocInner, strlen((const char *)qlocInner));
          std::vector<std::wstring>::push_back((int *)&pAddr, Block);
          if ( v444 >= 0x10 )
            free(Block[0]);
        }
        qlocInner = (cQlocInner *)((char *)qlocInner + 0x84);
        Ptr = (wchar_t *)((char *)Ptr + 1);
      }
      while ( (int)Ptr < v429[0x840] );
      v168 = (wchar_t *)pAddr;
    }
    for ( Ptr = v168; Ptr != v426; Ptr += 0xE )
    {
      v170 = Ptr;
      if ( *((uint32_t *)Ptr + 5) >= 0x10u )
        v170 = *(wchar_t **)Ptr;
      Src = v170;
      mallocRet = malloc(0x1Cu);
      if ( mallocRet )
      {
        Src2 = (const char *)Src;
        mallocRet[5] = 0xF;
        mallocRet[4] = 0;
        *(uint8_t *)mallocRet = 0;
        std::wstring::assign(mallocRet, Src, strlen(Src2));
        Src = mallocRet;
      }
      else
      {
        Src = 0;
      }
      v444 = 0;
      mallocRet2 = malloc(0x28u);
      if ( !mallocRet2 )
      {
        v424[1] = "bad allocation";
        v424[0] = &stdext::bad_alloc::`vftable';
        _CxxThrowException(v424, (_ThrowInfo *)&_TI2_AVbad_alloc_stdext__);
      }
      pBlock = mallocRet2;
      *mallocRet2 = mallocRet2;
      *((uint32_t *)pBlock + 1) = pBlock;
      *((uint32_t *)pBlock + 2) = pBlock;
      *((uint8_t *)pBlock + 0x20) = 1;
      *((uint8_t *)pBlock + 0x21) = 1;
      CloneTreeStructure(&v442, (int)&v433);
      mallocRet3 = malloc(0x10u);
      v175 = mallocRet3;
      if ( mallocRet3 )
      {
        mallocRet3[2] = 0;
        mallocRet4 = malloc(0x28u);
        if ( !mallocRet4 )
        {
          HIDWORD(v438) = "bad allocation";
          LODWORD(v438) = &stdext::bad_alloc::`vftable';
          _CxxThrowException(&v438, (_ThrowInfo *)&_TI2_AVbad_alloc_stdext__);
        }
        v175[1] = mallocRet4;
        *mallocRet4 = mallocRet4;
        *(uint32_t *)(v175[1] + 4) = v175[1];
        *(uint32_t *)(v175[1] + 8) = v175[1];
        *(uint8_t *)(v175[1] + 0x20) = 1;
        *(uint8_t *)(v175[1] + 0x21) = 1;
        CloneTreeStructure(v175, (int)&v442);
        Block2 = v175;
      }
      else
      {
        Block2 = 0;
      }
      BalancedTree_EraseRange(&v442, (int *)&v440 + 1, *(uint32_t **)pBlock, pBlock);
      free(pBlock);
      v177 = *(int **)(*(uint32_t *)(this + 0x24) + 4);
      v429 = *(uint32_t **)(this + 0x24);
      while ( !*((uint8_t *)v177 + 0x15) )
      {
        if ( v177[3] >= (uint32_t)Src )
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
      if ( v429 == *(uint32_t **)(this + 0x24) || (uint32_t)Src < v429[3] )
      {
        mallocRet5 = malloc(0x18u);
        if ( !mallocRet5 )
          goto LABEL_50;
        *mallocRet5 = *(uint32_t *)(this + 0x24);
        mallocRet5[1] = *(uint32_t *)(this + 0x24);
        mallocRet5[2] = *(uint32_t *)(this + 0x24);
        *((uint16_t *)mallocRet5 + 0xA) = 0;
        if ( mallocRet5 != (uint32_t *)0xFFFFFFF4 )
        {
          mallocRet5[3] = Src;
          mallocRet5[4] = 0;
        }
        std::_Tree<std::_Tmap_traits<unsigned long,Mapping::ActMap *,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,Mapping::ActMap *>>,0>>::_Insert(
          (uint32_t *)(this + 0x20),
          &v431,
          v429,
          mallocRet5);
        v178 = v431;
      }
      v178[4] = Block2;
    }
    v437 = 0;
    mallocRet6 = malloc(0x28u);
    if ( !mallocRet6 )
    {
LABEL_35:
      HIDWORD(pExceptionObject) = "bad allocation";
      LODWORD(pExceptionObject) = &stdext::bad_alloc::`vftable';
      _CxxThrowException(&pExceptionObject, (_ThrowInfo *)&_TI2_AVbad_alloc_stdext__);
    }
    Block4 = mallocRet6;
    *mallocRet6 = mallocRet6;
    Block4[1] = Block4;
    Block4[2] = Block4;
    *((uint8_t *)Block4 + 0x20) = 1;
    *((uint8_t *)Block4 + 0x21) = 1;
    v181 = Block4;
    v182 = (uint32_t *)Block4[1];
    Block2 = v182;
    if ( !*((uint8_t *)v182 + 0x21) )
    {
      do
      {
        Recursive_Free_Linked_List((void **)v182[2]);
        v182 = (uint32_t *)*v182;
        free(Block2);
        Block2 = v182;
      }
      while ( !*((uint8_t *)v182 + 0x21) );
      v181 = Block4;
    }
    v181[1] = v181;
    *Block4 = Block4;
    Block4[2] = Block4;
    v437 = 0;
    v183 = (int *)Block4[1];
    v184 = Block4;
    while ( !*((uint8_t *)v183 + 0x21) )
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
    if ( v184 == Block4 || *((uint64_t *)v184 + 2) > 1uLL )
    {
      mallocRet7 = malloc(0x28u);
      if ( !mallocRet7 )
      {
LABEL_50:
        HIDWORD(pExceptionObject) = "bad allocation";
        LODWORD(pExceptionObject) = &stdext::bad_alloc::`vftable';
        _CxxThrowException(&pExceptionObject, (_ThrowInfo *)&_TI2_AVbad_alloc_stdext__);
      }
      *mallocRet7 = Block4;
      mallocRet7[1] = Block4;
      mallocRet7[2] = Block4;
      *((uint16_t *)mallocRet7 + 0x10) = 0;
      if ( mallocRet7 != (uint32_t *)0xFFFFFFF0 )
      {
        mallocRet7[4] = 1;
        mallocRet7[5] = 0;
        mallocRet7[6] = 0;
        mallocRet7[7] = 0;
      }
      R_InsertRoomData(&v435, &v431, (int)v184, mallocRet7);
      v185 = (int)v431;
    }
    *(uint32_t *)(v185 + 0x18) = 0;
    *(uint32_t *)(v185 + 0x1C) = 0x800;
    v187 = (int *)Block4[1];
    v188 = Block4;
    while ( !*((uint8_t *)v187 + 0x21) )
    {
      if ( *((uint64_t *)v187 + 2) >= 2uLL )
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
    if ( v188 == Block4 || *((uint64_t *)v188 + 2) > 2uLL )
    {
      mallocRet8 = malloc(0x28u);
      if ( !mallocRet8 )
        goto LABEL_35;
      *mallocRet8 = Block4;
      mallocRet8[1] = Block4;
      mallocRet8[2] = Block4;
      *((uint16_t *)mallocRet8 + 0x10) = 0;
      if ( mallocRet8 != (uint32_t *)0xFFFFFFF0 )
      {
        mallocRet8[4] = 2;
        mallocRet8[5] = 0;
        mallocRet8[6] = 0;
        mallocRet8[7] = 0;
      }
      R_InsertRoomData(&v435, &v431, (int)v188, mallocRet8);
      v189 = (int)v431;
    }
    *(uint32_t *)(v189 + 0x18) = 0;
    *(uint32_t *)(v189 + 0x1C) = 2;
    v191 = (int *)Block4[1];
    v192 = Block4;
    while ( !*((uint8_t *)v191 + 0x21) )
    {
      if ( *((uint64_t *)v191 + 2) >= 4uLL )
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
    if ( v192 == Block4 || *((uint64_t *)v192 + 2) > 4uLL )
    {
      mallocRet9 = malloc(0x28u);
      if ( !mallocRet9 )
        goto LABEL_35;
      *mallocRet9 = Block4;
      mallocRet9[1] = Block4;
      mallocRet9[2] = Block4;
      *((uint16_t *)mallocRet9 + 0x10) = 0;
      if ( mallocRet9 != (uint32_t *)0xFFFFFFF0 )
      {
        mallocRet9[4] = 4;
        mallocRet9[5] = 0;
        mallocRet9[6] = 0;
        mallocRet9[7] = 0;
      }
      R_InsertRoomData(&v435, &v431, (int)v192, mallocRet9);
      v193 = (int)v431;
    }
    *(uint32_t *)(v193 + 0x18) = 0;
    *(uint32_t *)(v193 + 0x1C) = 1;
    v195 = (int *)Block4[1];
    v196 = Block4;
    while ( !*((uint8_t *)v195 + 0x21) )
    {
      if ( *((uint64_t *)v195 + 2) >= 8uLL )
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
    if ( v196 == Block4 || *((uint64_t *)v196 + 2) > 8uLL )
    {
      mallocRet10 = malloc(0x28u);
      if ( !mallocRet10 )
        goto LABEL_35;
      *mallocRet10 = Block4;
      mallocRet10[1] = Block4;
      mallocRet10[2] = Block4;
      *((uint16_t *)mallocRet10 + 0x10) = 0;
      if ( mallocRet10 != (uint32_t *)0xFFFFFFF0 )
      {
        mallocRet10[4] = 8;
        mallocRet10[5] = 0;
        mallocRet10[6] = 0;
        mallocRet10[7] = 0;
      }
      R_InsertRoomData(&v435, &v431, (int)v196, mallocRet10);
      v197 = (int)v431;
    }
    *(uint32_t *)(v197 + 0x18) = 0;
    *(uint32_t *)(v197 + 0x1C) = 0x400;
    v199 = (int *)Block4[1];
    v200 = Block4;
    while ( !*((uint8_t *)v199 + 0x21) )
    {
      if ( *((uint64_t *)v199 + 2) >= 0x10uLL )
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
    if ( v200 == Block4 || *((uint64_t *)v200 + 2) > 0x10uLL )
    {
      v442 = 0x10;
      pBlock = 0;
      v444 = 0;
      v445 = 0;
      treeNode = CreateTreeNode(&v435, &v442);
      R_InsertRoomData(&v435, &v431, (int)v200, treeNode);
      v201 = (int)v431;
    }
    *(uint32_t *)(v201 + 0x18) = 0x80;
    *(uint32_t *)(v201 + 0x1C) = 0;
    pExceptionObject = 0x20LL;
    v203 = FindOrInsertKeyEntry(&v435, (KEY_BTNS *)&pExceptionObject);
    *(uint32_t *)v203 = 0;
    *((uint32_t *)v203 + 1) = 0;
    pExceptionObject = 0x40LL;
    v204 = FindOrInsertKeyEntry(&v435, (KEY_BTNS *)&pExceptionObject);
    *(uint32_t *)v204 = 4;
    *((uint32_t *)v204 + 1) = 0;
    pExceptionObject = 0x80LL;
    v205 = FindOrInsertKeyEntry(&v435, (KEY_BTNS *)&pExceptionObject);
    *(uint32_t *)v205 = 8;
    *((uint32_t *)v205 + 1) = 0;
    pExceptionObject = 0x100LL;
    v206 = FindOrInsertKeyEntry(&v435, (KEY_BTNS *)&pExceptionObject);
    *(uint32_t *)v206 = 0;
    *((uint32_t *)v206 + 1) = 0;
    pExceptionObject = 0x200LL;
    v207 = FindOrInsertKeyEntry(&v435, (KEY_BTNS *)&pExceptionObject);
    *(uint32_t *)v207 = 0x20;
    *((uint32_t *)v207 + 1) = 0;
    pExceptionObject = 0x400LL;
    v208 = FindOrInsertKeyEntry(&v435, (KEY_BTNS *)&pExceptionObject);
    *(uint32_t *)v208 = 8;
    *((uint32_t *)v208 + 1) = 0;
    pExceptionObject = 0x800LL;
    v209 = FindOrInsertKeyEntry(&v435, (KEY_BTNS *)&pExceptionObject);
    *(uint32_t *)v209 = 0x40;
    *((uint32_t *)v209 + 1) = 0;
    pExceptionObject = 0x1000LL;
    v210 = FindOrInsertKeyEntry(&v435, (KEY_BTNS *)&pExceptionObject);
    *(uint32_t *)v210 = 0x200;
    *((uint32_t *)v210 + 1) = 0;
    pExceptionObject = 0x2000LL;
    v211 = FindOrInsertKeyEntry(&v435, (KEY_BTNS *)&pExceptionObject);
    *(uint32_t *)v211 = 0x100;
    *((uint32_t *)v211 + 1) = 0;
    pExceptionObject = 0x4000LL;
    v212 = FindOrInsertKeyEntry(&v435, (KEY_BTNS *)&pExceptionObject);
    *(uint32_t *)v212 = 0;
    *((uint32_t *)v212 + 1) = 0x8000;
    pExceptionObject = 0x8000LL;
    v213 = FindOrInsertKeyEntry(&v435, (KEY_BTNS *)&pExceptionObject);
    *(uint32_t *)v213 = 0;
    *((uint32_t *)v213 + 1) = 0x20;
    pExceptionObject = 0x10000LL;
    v214 = FindOrInsertKeyEntry(&v435, (KEY_BTNS *)&pExceptionObject);
    *(uint32_t *)v214 = 0;
    *((uint32_t *)v214 + 1) = 0;
    pExceptionObject = 0x20000LL;
    v215 = FindOrInsertKeyEntry(&v435, (KEY_BTNS *)&pExceptionObject);
    *(uint32_t *)v215 = 1;
    *((uint32_t *)v215 + 1) = 0;
    pExceptionObject = 0x40000LL;
    v216 = FindOrInsertKeyEntry(&v435, (KEY_BTNS *)&pExceptionObject);
    *(uint32_t *)v216 = 4;
    *((uint32_t *)v216 + 1) = 0;
    pExceptionObject = 0x80000LL;
    v217 = FindOrInsertKeyEntry(&v435, (KEY_BTNS *)&pExceptionObject);
    *(uint32_t *)v217 = 8;
    *((uint32_t *)v217 + 1) = 0;
    pExceptionObject = 0x100000LL;
    v218 = FindOrInsertKeyEntry(&v435, (KEY_BTNS *)&pExceptionObject);
    *(uint32_t *)v218 = 0x200;
    *((uint32_t *)v218 + 1) = 0;
    pExceptionObject = 0x200000LL;
    v219 = FindOrInsertKeyEntry(&v435, (KEY_BTNS *)&pExceptionObject);
    *(uint32_t *)v219 = 1;
    *((uint32_t *)v219 + 1) = 0;
    pExceptionObject = 0x400000LL;
    v220 = FindOrInsertKeyEntry(&v435, (KEY_BTNS *)&pExceptionObject);
    *(uint32_t *)v220 = 0;
    *((uint32_t *)v220 + 1) = 0;
    pExceptionObject = 0x800000LL;
    v221 = FindOrInsertKeyEntry(&v435, (KEY_BTNS *)&pExceptionObject);
    *(uint32_t *)v221 = 0;
    *((uint32_t *)v221 + 1) = 0;
    pExceptionObject = 0x1000000LL;
    v222 = FindOrInsertKeyEntry(&v435, (KEY_BTNS *)&pExceptionObject);
    *(uint32_t *)v222 = 0;
    *((uint32_t *)v222 + 1) = 2;
    pExceptionObject = 0x2000000LL;
    v223 = FindOrInsertKeyEntry(&v435, (KEY_BTNS *)&pExceptionObject);
    *(uint32_t *)v223 = 0;
    *((uint32_t *)v223 + 1) = 0x800;
    pExceptionObject = 0x4000000LL;
    v224 = FindOrInsertKeyEntry(&v435, (KEY_BTNS *)&pExceptionObject);
    *(uint32_t *)v224 = 0;
    *((uint32_t *)v224 + 1) = 1;
    pExceptionObject = 0x8000000LL;
    v225 = FindOrInsertKeyEntry(&v435, (KEY_BTNS *)&pExceptionObject);
    *(uint32_t *)v225 = 0;
    *((uint32_t *)v225 + 1) = 0x400;
    pExceptionObject = 0x10000000LL;
    v226 = FindOrInsertKeyEntry(&v435, (KEY_BTNS *)&pExceptionObject);
    *(uint32_t *)v226 = 0;
    *((uint32_t *)v226 + 1) = 0;
    pExceptionObject = 0x20000000LL;
    v227 = FindOrInsertKeyEntry(&v435, (KEY_BTNS *)&pExceptionObject);
    *(uint32_t *)v227 = 0x100;
    *((uint32_t *)v227 + 1) = 0;
    pExceptionObject = 0x40000000LL;
    v228 = FindOrInsertKeyEntry(&v435, (KEY_BTNS *)&pExceptionObject);
    *(uint32_t *)v228 = 2;
    *((uint32_t *)v228 + 1) = 0;
    pExceptionObject = 0x80000000LL;
    v229 = FindOrInsertKeyEntry(&v435, (KEY_BTNS *)&pExceptionObject);
    *(uint32_t *)v229 = 0xC;
    *((uint32_t *)v229 + 1) = 0;
    pExceptionObject = 0x100000000LL;
    v230 = FindOrInsertKeyEntry(&v435, (KEY_BTNS *)&pExceptionObject);
    *(uint32_t *)v230 = 0;
    *((uint32_t *)v230 + 1) = 0x80000;
    pExceptionObject = 0x200000000LL;
    v231 = FindOrInsertKeyEntry(&v435, (KEY_BTNS *)&pExceptionObject);
    *(uint32_t *)v231 = 0;
    *((uint32_t *)v231 + 1) = 0x200;
    pExceptionObject = 0x400000000LL;
    v232 = FindOrInsertKeyEntry(&v435, (KEY_BTNS *)&pExceptionObject);
    *(uint32_t *)v232 = 0;
    *((uint32_t *)v232 + 1) = 0x40000;
    pExceptionObject = 0x800000000LL;
    v233 = FindOrInsertKeyEntry(&v435, (KEY_BTNS *)&pExceptionObject);
    *(uint32_t *)v233 = 0;
    *((uint32_t *)v233 + 1) = 0x100;
    pExceptionObject = 0x1000000000LL;
    v234 = FindOrInsertKeyEntry(&v435, (KEY_BTNS *)&pExceptionObject);
    *(uint32_t *)v234 = 0;
    *((uint32_t *)v234 + 1) = 4;
    pExceptionObject = 0x2000000000LL;
    v235 = FindOrInsertKeyEntry(&v435, (KEY_BTNS *)&pExceptionObject);
    *(uint32_t *)v235 = 0;
    *((uint32_t *)v235 + 1) = 0x1000;
    pExceptionObject = 0x4000000000LL;
    v236 = FindOrInsertKeyEntry(&v435, (KEY_BTNS *)&pExceptionObject);
    *(uint32_t *)v236 = 0;
    *((uint32_t *)v236 + 1) = 0;
    pExceptionObject = 0x8000000000LL;
    v237 = FindOrInsertKeyEntry(&v435, (KEY_BTNS *)&pExceptionObject);
    *(uint32_t *)v237 = 0;
    *((uint32_t *)v237 + 1) = 0;
    pExceptionObject = 0x10000000000LL;
    v238 = FindOrInsertKeyEntry(&v435, (KEY_BTNS *)&pExceptionObject);
    *(uint32_t *)v238 = 0;
    *((uint32_t *)v238 + 1) = 0;
    pExceptionObject = 0x20000000000LL;
    v239 = FindOrInsertKeyEntry(&v435, (KEY_BTNS *)&pExceptionObject);
    *(uint32_t *)v239 = 0;
    *((uint32_t *)v239 + 1) = 0;
    pExceptionObject = 0x40000000000LL;
    v240 = FindOrInsertKeyEntry(&v435, (KEY_BTNS *)&pExceptionObject);
    *(uint32_t *)v240 = 0;
    *((uint32_t *)v240 + 1) = 0;
    pExceptionObject = 0x80000000000LL;
    v241 = FindOrInsertKeyEntry(&v435, (KEY_BTNS *)&pExceptionObject);
    *(uint32_t *)v241 = 0;
    *((uint32_t *)v241 + 1) = 0;
    pExceptionObject = 0x100000000000LL;
    v242 = FindOrInsertKeyEntry(&v435, (KEY_BTNS *)&pExceptionObject);
    *(uint32_t *)v242 = 0;
    *((uint32_t *)v242 + 1) = 0;
    pExceptionObject = 0x200000000000LL;
    v243 = FindOrInsertKeyEntry(&v435, (KEY_BTNS *)&pExceptionObject);
    *(uint32_t *)v243 = 0;
    *((uint32_t *)v243 + 1) = 0;
    pExceptionObject = 0x400000000000LL;
    v244 = FindOrInsertKeyEntry(&v435, (KEY_BTNS *)&pExceptionObject);
    *(uint32_t *)v244 = 0;
    *((uint32_t *)v244 + 1) = 0;
    pExceptionObject = 0x800000000000LL;
    v245 = FindOrInsertKeyEntry(&v435, (KEY_BTNS *)&pExceptionObject);
    *(uint32_t *)v245 = 0;
    *((uint32_t *)v245 + 1) = 0;
    pExceptionObject = 0x1000000000000LL;
    v246 = FindOrInsertKeyEntry(&v435, (KEY_BTNS *)&pExceptionObject);
    *(uint32_t *)v246 = 0;
    *((uint32_t *)v246 + 1) = 0;
    pExceptionObject = 0x2000000000000LL;
    v247 = FindOrInsertKeyEntry(&v435, (KEY_BTNS *)&pExceptionObject);
    *(uint32_t *)v247 = 0;
    *((uint32_t *)v247 + 1) = 0;
    pExceptionObject = 0x4000000000000LL;
    v248 = FindOrInsertKeyEntry(&v435, (KEY_BTNS *)&pExceptionObject);
    *(uint32_t *)v248 = 0;
    *((uint32_t *)v248 + 1) = 0;
    pExceptionObject = 0x10000000000000LL;
    v249 = FindOrInsertKeyEntry(&v435, (KEY_BTNS *)&pExceptionObject);
    *(uint32_t *)v249 = 0;
    *((uint32_t *)v249 + 1) = 0;
    pExceptionObject = 0x20000000000000LL;
    v250 = FindOrInsertKeyEntry(&v435, (KEY_BTNS *)&pExceptionObject);
    *(uint32_t *)v250 = 0;
    *((uint32_t *)v250 + 1) = 0;
    pExceptionObject = 0x40000000000000LL;
    v251 = FindOrInsertKeyEntry(&v435, (KEY_BTNS *)&pExceptionObject);
    *(uint32_t *)v251 = 0;
    *((uint32_t *)v251 + 1) = 0;
    pExceptionObject = 0x80000000000000LL;
    v252 = FindOrInsertKeyEntry(&v435, (KEY_BTNS *)&pExceptionObject);
    *(uint32_t *)v252 = 0;
    *((uint32_t *)v252 + 1) = 0;
    ProcessTreeRange((uint32_t *)(this + 0x90), (int *)*Block4, Block4);
    v253 = (wchar_t *)pAddr;
    if ( pAddr != (uint32_t *)v426 )
    {
      do
      {
        if ( *((uint32_t *)v253 + 5) < 0x10u )
          Ptr = v253;
        else
          Ptr = *(wchar_t **)v253;
        mallocRet11 = malloc(0x1Cu);
        v429 = mallocRet11;
        if ( mallocRet11 )
        {
          mallocRet11[5] = 0xF;
          mallocRet11[4] = 0;
          *(uint8_t *)mallocRet11 = 0;
          std::wstring::assign(v429, Ptr, strlen((const char *)Ptr));
          Ptr = (wchar_t *)v429;
        }
        else
        {
          Ptr = 0;
        }
        InitTreeAndClone(&v442, (int)&v435);
        mallocRet12 = malloc(0x10u);
        Block2 = mallocRet12;
        if ( mallocRet12 )
          InitTreeAndClone(mallocRet12, (int)&v442);
        else
          Block2 = 0;
        BalancedTree_EraseRange(&v442, (int *)&v440 + 1, *(uint32_t **)pBlock, pBlock);
        free(pBlock);
        sTLMapFindOrInsertRet = (void **)STLMap_FindOrInsert((uint32_t *)(this + 0xA0), (uint32_t *)&Ptr);
        v253 += 0xE;
        *sTLMapFindOrInsertRet = Block2;
      }
      while ( v253 != v426 );
    }
    pExceptionObject = 1LL;
    v257 = FindOrInsertKeyEntry((uint32_t *)(this + 0x30), (KEY_BTNS *)&pExceptionObject);
    *(uint32_t *)v257 = 0x80008;
    *((uint32_t *)v257 + 1) = 0;
    pExceptionObject = 2LL;
    v258 = FindOrInsertKeyEntry((uint32_t *)(this + 0x30), (KEY_BTNS *)&pExceptionObject);
    *(uint32_t *)v258 = 0x40004;
    *((uint32_t *)v258 + 1) = 0;
    pExceptionObject = 4LL;
    v259 = FindOrInsertKeyEntry((uint32_t *)(this + 0x30), (KEY_BTNS *)&pExceptionObject);
    *(uint32_t *)v259 = 0x20002;
    *((uint32_t *)v259 + 1) = 0;
    pExceptionObject = 8LL;
    v260 = FindOrInsertKeyEntry((uint32_t *)(this + 0x30), (KEY_BTNS *)&pExceptionObject);
    *(uint32_t *)v260 = 0x10001;
    *((uint32_t *)v260 + 1) = 0;
    pExceptionObject = 0x10LL;
    v261 = FindOrInsertKeyEntry((uint32_t *)(this + 0x30), (KEY_BTNS *)&pExceptionObject);
    *(uint32_t *)v261 = 0x10;
    *((uint32_t *)v261 + 1) = 0;
    pExceptionObject = 0x20LL;
    v262 = FindOrInsertKeyEntry((uint32_t *)(this + 0x30), (KEY_BTNS *)&pExceptionObject);
    *(uint32_t *)v262 = 0x40;
    *((uint32_t *)v262 + 1) = 0;
    pExceptionObject = 0x40LL;
    v263 = FindOrInsertKeyEntry((uint32_t *)(this + 0x30), (KEY_BTNS *)&pExceptionObject);
    *(uint32_t *)v263 = 0x100;
    *((uint32_t *)v263 + 1) = 0;
    pExceptionObject = 0x80LL;
    v264 = FindOrInsertKeyEntry((uint32_t *)(this + 0x30), (KEY_BTNS *)&pExceptionObject);
    *(uint32_t *)v264 = 0x400;
    *((uint32_t *)v264 + 1) = 0;
    pExceptionObject = 0x100LL;
    v265 = FindOrInsertKeyEntry((uint32_t *)(this + 0x30), (KEY_BTNS *)&pExceptionObject);
    *(uint32_t *)v265 = 0;
    *((uint32_t *)v265 + 1) = 0;
    pExceptionObject = 0x200LL;
    v266 = FindOrInsertKeyEntry((uint32_t *)(this + 0x30), (KEY_BTNS *)&pExceptionObject);
    *(uint32_t *)v266 = 0x20;
    *((uint32_t *)v266 + 1) = 0;
    pExceptionObject = 0x400LL;
    v267 = FindOrInsertKeyEntry((uint32_t *)(this + 0x30), (KEY_BTNS *)&pExceptionObject);
    *(uint32_t *)v267 = 0x400;
    *((uint32_t *)v267 + 1) = 0;
    pExceptionObject = 0x800LL;
    v268 = FindOrInsertKeyEntry((uint32_t *)(this + 0x30), (KEY_BTNS *)&pExceptionObject);
    *(uint32_t *)v268 = 0x80;
    *((uint32_t *)v268 + 1) = 0;
    pExceptionObject = 0x1000LL;
    v269 = FindOrInsertKeyEntry((uint32_t *)(this + 0x30), (KEY_BTNS *)&pExceptionObject);
    *(uint32_t *)v269 = 0x1000;
    *((uint32_t *)v269 + 1) = 0;
    pExceptionObject = 0x2000LL;
    v270 = FindOrInsertKeyEntry((uint32_t *)(this + 0x30), (KEY_BTNS *)&pExceptionObject);
    *(uint32_t *)v270 = 0x2000;
    *((uint32_t *)v270 + 1) = 0;
    pExceptionObject = 0x4000LL;
    v271 = FindOrInsertKeyEntry((uint32_t *)(this + 0x30), (KEY_BTNS *)&pExceptionObject);
    *(uint32_t *)v271 = 0x800000;
    *((uint32_t *)v271 + 1) = 0;
    pExceptionObject = 0x8000LL;
    v272 = FindOrInsertKeyEntry((uint32_t *)(this + 0x30), (KEY_BTNS *)&pExceptionObject);
    *(uint32_t *)v272 = 0x400000;
    *((uint32_t *)v272 + 1) = 0;
    pExceptionObject = 0x10000LL;
    v273 = FindOrInsertKeyEntry((uint32_t *)(this + 0x30), (KEY_BTNS *)&pExceptionObject);
    *(uint32_t *)v273 = 0x400;
    *((uint32_t *)v273 + 1) = 0;
    pExceptionObject = 0x20000LL;
    v274 = FindOrInsertKeyEntry((uint32_t *)(this + 0x30), (KEY_BTNS *)&pExceptionObject);
    *(uint32_t *)v274 = 0x800;
    *((uint32_t *)v274 + 1) = 0;
    pExceptionObject = 0x40000LL;
    v275 = FindOrInsertKeyEntry((uint32_t *)(this + 0x30), (KEY_BTNS *)&pExceptionObject);
    *(uint32_t *)v275 = 0x100;
    *((uint32_t *)v275 + 1) = 0;
    pExceptionObject = 0x80000LL;
    v276 = FindOrInsertKeyEntry((uint32_t *)(this + 0x30), (KEY_BTNS *)&pExceptionObject);
    *(uint32_t *)v276 = 0x400;
    *((uint32_t *)v276 + 1) = 0;
    pExceptionObject = 0x100000LL;
    v277 = FindOrInsertKeyEntry((uint32_t *)(this + 0x30), (KEY_BTNS *)&pExceptionObject);
    *(uint32_t *)v277 = 0x1000;
    *((uint32_t *)v277 + 1) = 0;
    pExceptionObject = 0x200000LL;
    v278 = FindOrInsertKeyEntry((uint32_t *)(this + 0x30), (KEY_BTNS *)&pExceptionObject);
    *(uint32_t *)v278 = 0x800;
    *((uint32_t *)v278 + 1) = 0;
    pExceptionObject = 0x400000LL;
    v279 = FindOrInsertKeyEntry((uint32_t *)(this + 0x30), (KEY_BTNS *)&pExceptionObject);
    *(uint32_t *)v279 = 0x40;
    *((uint32_t *)v279 + 1) = 0;
    pExceptionObject = 0x800000LL;
    v280 = FindOrInsertKeyEntry((uint32_t *)(this + 0x30), (KEY_BTNS *)&pExceptionObject);
    *(uint32_t *)v280 = 0x20;
    *((uint32_t *)v280 + 1) = 0;
    pExceptionObject = 0x1000000LL;
    v281 = FindOrInsertKeyEntry((uint32_t *)(this + 0x30), (KEY_BTNS *)&pExceptionObject);
    *(uint32_t *)v281 = 0x80008;
    *((uint32_t *)v281 + 1) = 0;
    pExceptionObject = 0x2000000LL;
    v282 = FindOrInsertKeyEntry((uint32_t *)(this + 0x30), (KEY_BTNS *)&pExceptionObject);
    *(uint32_t *)v282 = 0x40004;
    *((uint32_t *)v282 + 1) = 0;
    pExceptionObject = 0x4000000LL;
    v283 = FindOrInsertKeyEntry((uint32_t *)(this + 0x30), (KEY_BTNS *)&pExceptionObject);
    *(uint32_t *)v283 = 0x20002;
    *((uint32_t *)v283 + 1) = 0;
    pExceptionObject = 0x8000000LL;
    v284 = FindOrInsertKeyEntry((uint32_t *)(this + 0x30), (KEY_BTNS *)&pExceptionObject);
    *(uint32_t *)v284 = 0x10001;
    *((uint32_t *)v284 + 1) = 0;
    pExceptionObject = 0x10000000LL;
    v285 = FindOrInsertKeyEntry((uint32_t *)(this + 0x30), (KEY_BTNS *)&pExceptionObject);
    *(uint32_t *)v285 = 0x90;
    *((uint32_t *)v285 + 1) = 0;
    pExceptionObject = 0x20000000LL;
    v286 = FindOrInsertKeyEntry((uint32_t *)(this + 0x30), (KEY_BTNS *)&pExceptionObject);
    *(uint32_t *)v286 = 0x2000;
    *((uint32_t *)v286 + 1) = 0;
    pExceptionObject = 0x40000000LL;
    v287 = FindOrInsertKeyEntry((uint32_t *)(this + 0x30), (KEY_BTNS *)&pExceptionObject);
    *(uint32_t *)v287 = 0x200;
    *((uint32_t *)v287 + 1) = 0;
    pExceptionObject = 0x80000000LL;
    v288 = FindOrInsertKeyEntry((uint32_t *)(this + 0x30), (KEY_BTNS *)&pExceptionObject);
    *(uint32_t *)v288 = 0x500;
    *((uint32_t *)v288 + 1) = 0;
    pExceptionObject = 0x100000000LL;
    v289 = FindOrInsertKeyEntry((uint32_t *)(this + 0x30), (KEY_BTNS *)&pExceptionObject);
    *(uint32_t *)v289 = 1;
    *((uint32_t *)v289 + 1) = 0;
    pExceptionObject = 0x200000000LL;
    v290 = FindOrInsertKeyEntry((uint32_t *)(this + 0x30), (KEY_BTNS *)&pExceptionObject);
    *(uint32_t *)v290 = 2;
    *((uint32_t *)v290 + 1) = 0;
    pExceptionObject = 0x400000000LL;
    v291 = FindOrInsertKeyEntry((uint32_t *)(this + 0x30), (KEY_BTNS *)&pExceptionObject);
    *(uint32_t *)v291 = 4;
    *((uint32_t *)v291 + 1) = 0;
    pExceptionObject = 0x800000000LL;
    v292 = FindOrInsertKeyEntry((uint32_t *)(this + 0x30), (KEY_BTNS *)&pExceptionObject);
    *(uint32_t *)v292 = 8;
    *((uint32_t *)v292 + 1) = 0;
    pExceptionObject = 0x1000000000LL;
    v293 = FindOrInsertKeyEntry((uint32_t *)(this + 0x30), (KEY_BTNS *)&pExceptionObject);
    *(uint32_t *)v293 = 0x200000;
    *((uint32_t *)v293 + 1) = 0;
    pExceptionObject = 0x2000000000LL;
    v294 = FindOrInsertKeyEntry((uint32_t *)(this + 0x30), (KEY_BTNS *)&pExceptionObject);
    *(uint32_t *)v294 = 0x100000;
    *((uint32_t *)v294 + 1) = 0;
    pExceptionObject = 0x4000000000LL;
    v295 = FindOrInsertKeyEntry((uint32_t *)(this + 0x30), (KEY_BTNS *)&pExceptionObject);
    *(uint32_t *)v295 = 0;
    *((uint32_t *)v295 + 1) = 0;
    pExceptionObject = 0x8000000000LL;
    v296 = FindOrInsertKeyEntry((uint32_t *)(this + 0x30), (KEY_BTNS *)&pExceptionObject);
    *(uint32_t *)v296 = 0;
    *((uint32_t *)v296 + 1) = 0;
    pExceptionObject = 0x10000000000LL;
    v297 = FindOrInsertKeyEntry((uint32_t *)(this + 0x30), (KEY_BTNS *)&pExceptionObject);
    *(uint32_t *)v297 = 0;
    *((uint32_t *)v297 + 1) = 0;
    pExceptionObject = 0x20000000000LL;
    v298 = FindOrInsertKeyEntry((uint32_t *)(this + 0x30), (KEY_BTNS *)&pExceptionObject);
    *(uint32_t *)v298 = 0;
    *((uint32_t *)v298 + 1) = 0;
    pExceptionObject = 0x40000000000LL;
    v299 = FindOrInsertKeyEntry((uint32_t *)(this + 0x30), (KEY_BTNS *)&pExceptionObject);
    *(uint32_t *)v299 = 0;
    *((uint32_t *)v299 + 1) = 0;
    pExceptionObject = 0x80000000000LL;
    v300 = FindOrInsertKeyEntry((uint32_t *)(this + 0x30), (KEY_BTNS *)&pExceptionObject);
    *(uint32_t *)v300 = 0;
    *((uint32_t *)v300 + 1) = 0;
    pExceptionObject = 0x100000000000LL;
    v301 = FindOrInsertKeyEntry((uint32_t *)(this + 0x30), (KEY_BTNS *)&pExceptionObject);
    *(uint32_t *)v301 = 0;
    *((uint32_t *)v301 + 1) = 0;
    pExceptionObject = 0x200000000000LL;
    v302 = FindOrInsertKeyEntry((uint32_t *)(this + 0x30), (KEY_BTNS *)&pExceptionObject);
    *(uint32_t *)v302 = 0;
    *((uint32_t *)v302 + 1) = 0;
    pExceptionObject = 0x400000000000LL;
    v303 = FindOrInsertKeyEntry((uint32_t *)(this + 0x30), (KEY_BTNS *)&pExceptionObject);
    *(uint32_t *)v303 = 0;
    *((uint32_t *)v303 + 1) = 0;
    pExceptionObject = 0x800000000000LL;
    v304 = FindOrInsertKeyEntry((uint32_t *)(this + 0x30), (KEY_BTNS *)&pExceptionObject);
    *(uint32_t *)v304 = 0;
    *((uint32_t *)v304 + 1) = 0;
    pExceptionObject = 0x1000000000000LL;
    v305 = FindOrInsertKeyEntry((uint32_t *)(this + 0x30), (KEY_BTNS *)&pExceptionObject);
    *(uint32_t *)v305 = 0;
    *((uint32_t *)v305 + 1) = 0;
    pExceptionObject = 0x2000000000000LL;
    v306 = FindOrInsertKeyEntry((uint32_t *)(this + 0x30), (KEY_BTNS *)&pExceptionObject);
    *(uint32_t *)v306 = 0;
    *((uint32_t *)v306 + 1) = 0;
    pExceptionObject = 0x4000000000000LL;
    v307 = FindOrInsertKeyEntry((uint32_t *)(this + 0x30), (KEY_BTNS *)&pExceptionObject);
    *(uint32_t *)v307 = 0;
    *((uint32_t *)v307 + 1) = 0;
    pExceptionObject = 0x10000000000000LL;
    v308 = FindOrInsertKeyEntry((uint32_t *)(this + 0x30), (KEY_BTNS *)&pExceptionObject);
    *(uint32_t *)v308 = 0;
    *((uint32_t *)v308 + 1) = 0;
    pExceptionObject = 0x20000000000000LL;
    v309 = FindOrInsertKeyEntry((uint32_t *)(this + 0x30), (KEY_BTNS *)&pExceptionObject);
    *(uint32_t *)v309 = 0;
    *((uint32_t *)v309 + 1) = 0;
    pExceptionObject = 0x40000000000000LL;
    v310 = FindOrInsertKeyEntry((uint32_t *)(this + 0x30), (KEY_BTNS *)&pExceptionObject);
    *(uint32_t *)v310 = 0;
    *((uint32_t *)v310 + 1) = 0;
    pExceptionObject = 0x80000000000000LL;
    v311 = FindOrInsertKeyEntry((uint32_t *)(this + 0x30), (KEY_BTNS *)&pExceptionObject);
    *(uint32_t *)v311 = 0;
    *((uint32_t *)v311 + 1) = 0;
    pExceptionObject = 1LL;
    v438 = 1LL;
    v312 = FindOrInsertKeyEntry((uint32_t *)(this + 0x50), (KEY_BTNS *)&pExceptionObject);
    *(uint32_t *)v312 = 0x80008;
    *((uint32_t *)v312 + 1) = 0;
    v313 = FindOrInsertKeyEntry((uint32_t *)(this + 0x40), (KEY_BTNS *)&v438);
    *(uint32_t *)v313 = 0x80008;
    *((uint32_t *)v313 + 1) = 0;
    pExceptionObject = 2LL;
    v438 = 2LL;
    v314 = FindOrInsertKeyEntry((uint32_t *)(this + 0x50), (KEY_BTNS *)&pExceptionObject);
    *(uint32_t *)v314 = 0x40004;
    *((uint32_t *)v314 + 1) = 0;
    v315 = FindOrInsertKeyEntry((uint32_t *)(this + 0x40), (KEY_BTNS *)&v438);
    *(uint32_t *)v315 = 0x40004;
    *((uint32_t *)v315 + 1) = 0;
    pExceptionObject = 4LL;
    v438 = 4LL;
    v316 = FindOrInsertKeyEntry((uint32_t *)(this + 0x50), (KEY_BTNS *)&pExceptionObject);
    *(uint32_t *)v316 = 0x20002;
    *((uint32_t *)v316 + 1) = 0;
    v317 = FindOrInsertKeyEntry((uint32_t *)(this + 0x40), (KEY_BTNS *)&v438);
    *(uint32_t *)v317 = 0x20002;
    *((uint32_t *)v317 + 1) = 0;
    pExceptionObject = 8LL;
    v438 = 8LL;
    v318 = FindOrInsertKeyEntry((uint32_t *)(this + 0x50), (KEY_BTNS *)&pExceptionObject);
    *(uint32_t *)v318 = 0x10001;
    *((uint32_t *)v318 + 1) = 0;
    v319 = FindOrInsertKeyEntry((uint32_t *)(this + 0x40), (KEY_BTNS *)&v438);
    *(uint32_t *)v319 = 0x10001;
    *((uint32_t *)v319 + 1) = 0;
    pExceptionObject = 0x10LL;
    v438 = 0x10LL;
    v320 = FindOrInsertKeyEntry((uint32_t *)(this + 0x50), (KEY_BTNS *)&pExceptionObject);
    *(uint32_t *)v320 = 0x80;
    *((uint32_t *)v320 + 1) = 0;
    v321 = FindOrInsertKeyEntry((uint32_t *)(this + 0x40), (KEY_BTNS *)&v438);
    *(uint32_t *)v321 = 0x80;
    *((uint32_t *)v321 + 1) = 0;
    pExceptionObject = 0x20LL;
    v438 = 0x20LL;
    v322 = FindOrInsertKeyEntry((uint32_t *)(this + 0x50), (KEY_BTNS *)&pExceptionObject);
    *(uint32_t *)v322 = 0x40;
    *((uint32_t *)v322 + 1) = 0;
    v323 = FindOrInsertKeyEntry((uint32_t *)(this + 0x40), (KEY_BTNS *)&v438);
    *(uint32_t *)v323 = 0x40;
    LODWORD(pExceptionObject) = 0x40;
    LODWORD(v438) = 0x40;
    *((uint32_t *)v323 + 1) = 0;
    HIDWORD(pExceptionObject) = 0;
    HIDWORD(v438) = 0;
    v324 = FindOrInsertKeyEntry((uint32_t *)(this + 0x50), (KEY_BTNS *)&pExceptionObject);
    *(uint32_t *)v324 = 0x100;
    *((uint32_t *)v324 + 1) = 0;
    v325 = FindOrInsertKeyEntry((uint32_t *)(this + 0x40), (KEY_BTNS *)&v438);
    *(uint32_t *)v325 = 0x100;
    *((uint32_t *)v325 + 1) = 0;
    pExceptionObject = 0x80LL;
    v438 = 0x80LL;
    v326 = FindOrInsertKeyEntry((uint32_t *)(this + 0x50), (KEY_BTNS *)&pExceptionObject);
    *(uint32_t *)v326 = 0x10;
    *((uint32_t *)v326 + 1) = 0;
    v327 = FindOrInsertKeyEntry((uint32_t *)(this + 0x40), (KEY_BTNS *)&v438);
    *(uint32_t *)v327 = 0x10;
    *((uint32_t *)v327 + 1) = 0;
    pExceptionObject = 0x100LL;
    v438 = 0x100LL;
    v328 = FindOrInsertKeyEntry((uint32_t *)(this + 0x50), (KEY_BTNS *)&pExceptionObject);
    *(uint32_t *)v328 = 0x100;
    *((uint32_t *)v328 + 1) = 0;
    v329 = FindOrInsertKeyEntry((uint32_t *)(this + 0x40), (KEY_BTNS *)&v438);
    *(uint32_t *)v329 = 0x100;
    *((uint32_t *)v329 + 1) = 0;
    pExceptionObject = 0x200LL;
    v438 = 0x200LL;
    v330 = FindOrInsertKeyEntry((uint32_t *)(this + 0x50), (KEY_BTNS *)&pExceptionObject);
    *(uint32_t *)v330 = 0x20;
    *((uint32_t *)v330 + 1) = 0;
    v331 = FindOrInsertKeyEntry((uint32_t *)(this + 0x40), (KEY_BTNS *)&v438);
    *(uint32_t *)v331 = 0x20;
    *((uint32_t *)v331 + 1) = 0;
    pExceptionObject = 0x400LL;
    v438 = 0x400LL;
    v332 = FindOrInsertKeyEntry((uint32_t *)(this + 0x50), (KEY_BTNS *)&pExceptionObject);
    *(uint32_t *)v332 = 0x400;
    *((uint32_t *)v332 + 1) = 0;
    v333 = FindOrInsertKeyEntry((uint32_t *)(this + 0x40), (KEY_BTNS *)&v438);
    *(uint32_t *)v333 = 0x400;
    *((uint32_t *)v333 + 1) = 0;
    pExceptionObject = 0x800LL;
    v438 = 0x800LL;
    v334 = FindOrInsertKeyEntry((uint32_t *)(this + 0x50), (KEY_BTNS *)&pExceptionObject);
    *(uint32_t *)v334 = 0x40;
    *((uint32_t *)v334 + 1) = 0;
    v335 = FindOrInsertKeyEntry((uint32_t *)(this + 0x40), (KEY_BTNS *)&v438);
    *(uint32_t *)v335 = 0x40;
    *((uint32_t *)v335 + 1) = 0;
    pExceptionObject = 0x1000LL;
    v438 = 0x1000LL;
    v336 = FindOrInsertKeyEntry((uint32_t *)(this + 0x50), (KEY_BTNS *)&pExceptionObject);
    *(uint32_t *)v336 = 0x1000;
    *((uint32_t *)v336 + 1) = 0;
    v337 = FindOrInsertKeyEntry((uint32_t *)(this + 0x40), (KEY_BTNS *)&v438);
    *(uint32_t *)v337 = 0x1000;
    *((uint32_t *)v337 + 1) = 0;
    pExceptionObject = 0x2000LL;
    v438 = 0x2000LL;
    v338 = FindOrInsertKeyEntry((uint32_t *)(this + 0x50), (KEY_BTNS *)&pExceptionObject);
    *(uint32_t *)v338 = 0x2000;
    *((uint32_t *)v338 + 1) = 0;
    v339 = FindOrInsertKeyEntry((uint32_t *)(this + 0x40), (KEY_BTNS *)&v438);
    *(uint32_t *)v339 = 0x2000;
    *((uint32_t *)v339 + 1) = 0;
    pExceptionObject = 0x4000LL;
    v438 = 0x4000LL;
    v340 = FindOrInsertKeyEntry((uint32_t *)(this + 0x50), (KEY_BTNS *)&pExceptionObject);
    *(uint32_t *)v340 = 0x800000;
    *((uint32_t *)v340 + 1) = 0;
    v341 = FindOrInsertKeyEntry((uint32_t *)(this + 0x40), (KEY_BTNS *)&v438);
    *(uint32_t *)v341 = 0x800000;
    *((uint32_t *)v341 + 1) = 0;
    pExceptionObject = 0x8000LL;
    v438 = 0x8000LL;
    v342 = FindOrInsertKeyEntry((uint32_t *)(this + 0x50), (KEY_BTNS *)&pExceptionObject);
    *(uint32_t *)v342 = 0x400000;
    *((uint32_t *)v342 + 1) = 0;
    v343 = FindOrInsertKeyEntry((uint32_t *)(this + 0x40), (KEY_BTNS *)&v438);
    *(uint32_t *)v343 = 0x400000;
    *((uint32_t *)v343 + 1) = 0;
    pExceptionObject = 0x10000LL;
    v438 = 0x10000LL;
    v344 = FindOrInsertKeyEntry((uint32_t *)(this + 0x50), (KEY_BTNS *)&pExceptionObject);
    *(uint32_t *)v344 = 0x400;
    *((uint32_t *)v344 + 1) = 0;
    v345 = FindOrInsertKeyEntry((uint32_t *)(this + 0x40), (KEY_BTNS *)&v438);
    *(uint32_t *)v345 = 0x400;
    *((uint32_t *)v345 + 1) = 0;
    pExceptionObject = 0x20000LL;
    v438 = 0x20000LL;
    v346 = FindOrInsertKeyEntry((uint32_t *)(this + 0x50), (KEY_BTNS *)&pExceptionObject);
    *(uint32_t *)v346 = 0x800;
    *((uint32_t *)v346 + 1) = 0;
    v347 = FindOrInsertKeyEntry((uint32_t *)(this + 0x40), (KEY_BTNS *)&v438);
    *(uint32_t *)v347 = 0x800;
    *((uint32_t *)v347 + 1) = 0;
    pExceptionObject = 0x40000LL;
    v438 = 0x40000LL;
    v348 = FindOrInsertKeyEntry((uint32_t *)(this + 0x50), (KEY_BTNS *)&pExceptionObject);
    *(uint32_t *)v348 = 0x100;
    *((uint32_t *)v348 + 1) = 0;
    v349 = FindOrInsertKeyEntry((uint32_t *)(this + 0x40), (KEY_BTNS *)&v438);
    *(uint32_t *)v349 = 0x100;
    *((uint32_t *)v349 + 1) = 0;
    pExceptionObject = 0x80000LL;
    v438 = 0x80000LL;
    v350 = FindOrInsertKeyEntry((uint32_t *)(this + 0x50), (KEY_BTNS *)&pExceptionObject);
    *(uint32_t *)v350 = 0x400;
    *((uint32_t *)v350 + 1) = 0;
    v351 = FindOrInsertKeyEntry((uint32_t *)(this + 0x40), (KEY_BTNS *)&v438);
    *(uint32_t *)v351 = 0x400;
    *((uint32_t *)v351 + 1) = 0;
    pExceptionObject = 0x100000LL;
    v438 = 0x100000LL;
    v352 = FindOrInsertKeyEntry((uint32_t *)(this + 0x50), (KEY_BTNS *)&pExceptionObject);
    *(uint32_t *)v352 = 0x1000;
    *((uint32_t *)v352 + 1) = 0;
    v353 = FindOrInsertKeyEntry((uint32_t *)(this + 0x40), (KEY_BTNS *)&v438);
    *(uint32_t *)v353 = 0x1000;
    *((uint32_t *)v353 + 1) = 0;
    pExceptionObject = 0x200000LL;
    v438 = 0x200000LL;
    v354 = FindOrInsertKeyEntry((uint32_t *)(this + 0x50), (KEY_BTNS *)&pExceptionObject);
    *(uint32_t *)v354 = 0x800;
    *((uint32_t *)v354 + 1) = 0;
    v355 = FindOrInsertKeyEntry((uint32_t *)(this + 0x40), (KEY_BTNS *)&v438);
    *(uint32_t *)v355 = 0x800;
    *((uint32_t *)v355 + 1) = 0;
    pExceptionObject = 0x400000LL;
    v438 = 0x400000LL;
    v356 = FindOrInsertKeyEntry((uint32_t *)(this + 0x50), (KEY_BTNS *)&pExceptionObject);
    *(uint32_t *)v356 = 0x40;
    *((uint32_t *)v356 + 1) = 0;
    v357 = FindOrInsertKeyEntry((uint32_t *)(this + 0x40), (KEY_BTNS *)&v438);
    *(uint32_t *)v357 = 0x40;
    *((uint32_t *)v357 + 1) = 0;
    pExceptionObject = 0x800000LL;
    v438 = 0x800000LL;
    v358 = FindOrInsertKeyEntry((uint32_t *)(this + 0x50), (KEY_BTNS *)&pExceptionObject);
    *(uint32_t *)v358 = 0x20;
    *((uint32_t *)v358 + 1) = 0;
    v359 = FindOrInsertKeyEntry((uint32_t *)(this + 0x40), (KEY_BTNS *)&v438);
    *(uint32_t *)v359 = 0x20;
    *((uint32_t *)v359 + 1) = 0;
    pExceptionObject = 0x1000000LL;
    v438 = 0x1000000LL;
    v360 = FindOrInsertKeyEntry((uint32_t *)(this + 0x50), (KEY_BTNS *)&pExceptionObject);
    *(uint32_t *)v360 = 0x80008;
    *((uint32_t *)v360 + 1) = 0;
    v361 = FindOrInsertKeyEntry((uint32_t *)(this + 0x40), (KEY_BTNS *)&v438);
    *(uint32_t *)v361 = 0x80008;
    *((uint32_t *)v361 + 1) = 0;
    pExceptionObject = 0x2000000LL;
    v438 = 0x2000000LL;
    v362 = FindOrInsertKeyEntry((uint32_t *)(this + 0x50), (KEY_BTNS *)&pExceptionObject);
    *(uint32_t *)v362 = 0x40004;
    *((uint32_t *)v362 + 1) = 0;
    v363 = FindOrInsertKeyEntry((uint32_t *)(this + 0x40), (KEY_BTNS *)&v438);
    *(uint32_t *)v363 = 0x40004;
    *((uint32_t *)v363 + 1) = 0;
    pExceptionObject = 0x4000000LL;
    v438 = 0x4000000LL;
    v364 = FindOrInsertKeyEntry((uint32_t *)(this + 0x50), (KEY_BTNS *)&pExceptionObject);
    *(uint32_t *)v364 = 0x20002;
    *((uint32_t *)v364 + 1) = 0;
    v365 = FindOrInsertKeyEntry((uint32_t *)(this + 0x40), (KEY_BTNS *)&v438);
    *(uint32_t *)v365 = 0x20002;
    *((uint32_t *)v365 + 1) = 0;
    pExceptionObject = 0x8000000LL;
    v438 = 0x8000000LL;
    v366 = FindOrInsertKeyEntry((uint32_t *)(this + 0x50), (KEY_BTNS *)&pExceptionObject);
    *(uint32_t *)v366 = 0x10001;
    *((uint32_t *)v366 + 1) = 0;
    v367 = FindOrInsertKeyEntry((uint32_t *)(this + 0x40), (KEY_BTNS *)&v438);
    *(uint32_t *)v367 = 0x10001;
    *((uint32_t *)v367 + 1) = 0;
    pExceptionObject = 0x10000000LL;
    v438 = 0x10000000LL;
    v368 = FindOrInsertKeyEntry((uint32_t *)(this + 0x50), (KEY_BTNS *)&pExceptionObject);
    *(uint32_t *)v368 = 0x90;
    *((uint32_t *)v368 + 1) = 0;
    v369 = FindOrInsertKeyEntry((uint32_t *)(this + 0x40), (KEY_BTNS *)&v438);
    *(uint32_t *)v369 = 0x90;
    *((uint32_t *)v369 + 1) = 0;
    pExceptionObject = 0x20000000LL;
    v438 = 0x20000000LL;
    v370 = FindOrInsertKeyEntry((uint32_t *)(this + 0x50), (KEY_BTNS *)&pExceptionObject);
    *(uint32_t *)v370 = 0x2000;
    *((uint32_t *)v370 + 1) = 0;
    v371 = FindOrInsertKeyEntry((uint32_t *)(this + 0x40), (KEY_BTNS *)&v438);
    *(uint32_t *)v371 = 0x2000;
    *((uint32_t *)v371 + 1) = 0;
    pExceptionObject = 0x40000000LL;
    v438 = 0x40000000LL;
    v372 = FindOrInsertKeyEntry((uint32_t *)(this + 0x50), (KEY_BTNS *)&pExceptionObject);
    *(uint32_t *)v372 = 0x200;
    *((uint32_t *)v372 + 1) = 0;
    v373 = FindOrInsertKeyEntry((uint32_t *)(this + 0x40), (KEY_BTNS *)&v438);
    *(uint32_t *)v373 = 0x200;
    *((uint32_t *)v373 + 1) = 0;
    pExceptionObject = 0x80000000LL;
    v438 = 0x80000000LL;
    v374 = FindOrInsertKeyEntry((uint32_t *)(this + 0x50), (KEY_BTNS *)&pExceptionObject);
    *(uint32_t *)v374 = 0x500;
    *((uint32_t *)v374 + 1) = 0;
    v375 = FindOrInsertKeyEntry((uint32_t *)(this + 0x40), (KEY_BTNS *)&v438);
    *(uint32_t *)v375 = 0x500;
    *((uint32_t *)v375 + 1) = 0;
    pExceptionObject = 0x100000000LL;
    v438 = 0x100000000LL;
    v376 = FindOrInsertKeyEntry((uint32_t *)(this + 0x50), (KEY_BTNS *)&pExceptionObject);
    *(uint32_t *)v376 = 1;
    *((uint32_t *)v376 + 1) = 0;
    v377 = FindOrInsertKeyEntry((uint32_t *)(this + 0x40), (KEY_BTNS *)&v438);
    *(uint32_t *)v377 = 1;
    *((uint32_t *)v377 + 1) = 0;
    pExceptionObject = 0x200000000LL;
    v438 = 0x200000000LL;
    v378 = FindOrInsertKeyEntry((uint32_t *)(this + 0x50), (KEY_BTNS *)&pExceptionObject);
    *(uint32_t *)v378 = 2;
    *((uint32_t *)v378 + 1) = 0;
    v379 = FindOrInsertKeyEntry((uint32_t *)(this + 0x40), (KEY_BTNS *)&v438);
    *(uint32_t *)v379 = 2;
    *((uint32_t *)v379 + 1) = 0;
    pExceptionObject = 0x400000000LL;
    v438 = 0x400000000LL;
    v380 = FindOrInsertKeyEntry((uint32_t *)(this + 0x50), (KEY_BTNS *)&pExceptionObject);
    *(uint32_t *)v380 = 4;
    *((uint32_t *)v380 + 1) = 0;
    v381 = FindOrInsertKeyEntry((uint32_t *)(this + 0x40), (KEY_BTNS *)&v438);
    *(uint32_t *)v381 = 4;
    *((uint32_t *)v381 + 1) = 0;
    pExceptionObject = 0x800000000LL;
    v438 = 0x800000000LL;
    v382 = FindOrInsertKeyEntry((uint32_t *)(this + 0x50), (KEY_BTNS *)&pExceptionObject);
    *(uint32_t *)v382 = 8;
    *((uint32_t *)v382 + 1) = 0;
    v383 = FindOrInsertKeyEntry((uint32_t *)(this + 0x40), (KEY_BTNS *)&v438);
    *(uint32_t *)v383 = 8;
    *((uint32_t *)v383 + 1) = 0;
    pExceptionObject = 0x1000000000LL;
    v438 = 0x1000000000LL;
    v384 = FindOrInsertKeyEntry((uint32_t *)(this + 0x50), (KEY_BTNS *)&pExceptionObject);
    *(uint32_t *)v384 = 0x200000;
    *((uint32_t *)v384 + 1) = 0;
    v385 = FindOrInsertKeyEntry((uint32_t *)(this + 0x40), (KEY_BTNS *)&v438);
    *(uint32_t *)v385 = 0x200000;
    *((uint32_t *)v385 + 1) = 0;
    pExceptionObject = 0x2000000000LL;
    v438 = 0x2000000000LL;
    v386 = FindOrInsertKeyEntry((uint32_t *)(this + 0x50), (KEY_BTNS *)&pExceptionObject);
    *(uint32_t *)v386 = 0x100000;
    *((uint32_t *)v386 + 1) = 0;
    v387 = FindOrInsertKeyEntry((uint32_t *)(this + 0x40), (KEY_BTNS *)&v438);
    *(uint32_t *)v387 = 0x100000;
    *((uint32_t *)v387 + 1) = 0;
    pExceptionObject = 0x4000000000LL;
    v438 = 0x4000000000LL;
    v388 = FindOrInsertKeyEntry((uint32_t *)(this + 0x50), (KEY_BTNS *)&pExceptionObject);
    *(uint32_t *)v388 = 0;
    *((uint32_t *)v388 + 1) = 0;
    v389 = FindOrInsertKeyEntry((uint32_t *)(this + 0x40), (KEY_BTNS *)&v438);
    *(uint32_t *)v389 = 0;
    *((uint32_t *)v389 + 1) = 0;
    pExceptionObject = 0x8000000000LL;
    v438 = 0x8000000000LL;
    v390 = FindOrInsertKeyEntry((uint32_t *)(this + 0x50), (KEY_BTNS *)&pExceptionObject);
    *(uint32_t *)v390 = 0;
    *((uint32_t *)v390 + 1) = 0;
    v391 = FindOrInsertKeyEntry((uint32_t *)(this + 0x40), (KEY_BTNS *)&v438);
    *(uint32_t *)v391 = 0;
    *((uint32_t *)v391 + 1) = 0;
    pExceptionObject = 0x10000000000LL;
    v438 = 0x10000000000LL;
    v392 = FindOrInsertKeyEntry((uint32_t *)(this + 0x50), (KEY_BTNS *)&pExceptionObject);
    *(uint32_t *)v392 = 0;
    *((uint32_t *)v392 + 1) = 0;
    v393 = FindOrInsertKeyEntry((uint32_t *)(this + 0x40), (KEY_BTNS *)&v438);
    *(uint32_t *)v393 = 0;
    *((uint32_t *)v393 + 1) = 0;
    pExceptionObject = 0x20000000000LL;
    v438 = 0x20000000000LL;
    v394 = FindOrInsertKeyEntry((uint32_t *)(this + 0x50), (KEY_BTNS *)&pExceptionObject);
    *(uint32_t *)v394 = 0;
    *((uint32_t *)v394 + 1) = 0;
    v395 = FindOrInsertKeyEntry((uint32_t *)(this + 0x40), (KEY_BTNS *)&v438);
    *(uint32_t *)v395 = 0;
    *((uint32_t *)v395 + 1) = 0;
    pExceptionObject = 0x40000000000LL;
    v438 = 0x40000000000LL;
    v396 = FindOrInsertKeyEntry((uint32_t *)(this + 0x50), (KEY_BTNS *)&pExceptionObject);
    *(uint32_t *)v396 = 0;
    *((uint32_t *)v396 + 1) = 0;
    v397 = FindOrInsertKeyEntry((uint32_t *)(this + 0x40), (KEY_BTNS *)&v438);
    *(uint32_t *)v397 = 0;
    *((uint32_t *)v397 + 1) = 0;
    pExceptionObject = 0x80000000000LL;
    v438 = 0x80000000000LL;
    v398 = FindOrInsertKeyEntry((uint32_t *)(this + 0x50), (KEY_BTNS *)&pExceptionObject);
    *(uint32_t *)v398 = 0;
    *((uint32_t *)v398 + 1) = 0;
    v399 = FindOrInsertKeyEntry((uint32_t *)(this + 0x40), (KEY_BTNS *)&v438);
    *(uint32_t *)v399 = 0;
    *((uint32_t *)v399 + 1) = 0;
    pExceptionObject = 0x100000000000LL;
    v438 = 0x100000000000LL;
    v400 = FindOrInsertKeyEntry((uint32_t *)(this + 0x50), (KEY_BTNS *)&pExceptionObject);
    *(uint32_t *)v400 = 0;
    *((uint32_t *)v400 + 1) = 0;
    v401 = FindOrInsertKeyEntry((uint32_t *)(this + 0x40), (KEY_BTNS *)&v438);
    *(uint32_t *)v401 = 0;
    *((uint32_t *)v401 + 1) = 0;
    pExceptionObject = 0x200000000000LL;
    v438 = 0x200000000000LL;
    v402 = FindOrInsertKeyEntry((uint32_t *)(this + 0x50), (KEY_BTNS *)&pExceptionObject);
    *(uint32_t *)v402 = 0;
    *((uint32_t *)v402 + 1) = 0;
    v403 = FindOrInsertKeyEntry((uint32_t *)(this + 0x40), (KEY_BTNS *)&v438);
    *(uint32_t *)v403 = 0;
    *((uint32_t *)v403 + 1) = 0;
    pExceptionObject = 0x400000000000LL;
    v438 = 0x400000000000LL;
    v404 = FindOrInsertKeyEntry((uint32_t *)(this + 0x50), (KEY_BTNS *)&pExceptionObject);
    *(uint32_t *)v404 = 0;
    *((uint32_t *)v404 + 1) = 0;
    v405 = FindOrInsertKeyEntry((uint32_t *)(this + 0x40), (KEY_BTNS *)&v438);
    *(uint32_t *)v405 = 0;
    *((uint32_t *)v405 + 1) = 0;
    pExceptionObject = 0x800000000000LL;
    v438 = 0x800000000000LL;
    v406 = FindOrInsertKeyEntry((uint32_t *)(this + 0x50), (KEY_BTNS *)&pExceptionObject);
    *(uint32_t *)v406 = 0;
    *((uint32_t *)v406 + 1) = 0;
    v407 = FindOrInsertKeyEntry((uint32_t *)(this + 0x40), (KEY_BTNS *)&v438);
    *(uint32_t *)v407 = 0;
    *((uint32_t *)v407 + 1) = 0;
    pExceptionObject = 0x1000000000000LL;
    v438 = 0x1000000000000LL;
    v408 = FindOrInsertKeyEntry((uint32_t *)(this + 0x50), (KEY_BTNS *)&pExceptionObject);
    *(uint32_t *)v408 = 0;
    *((uint32_t *)v408 + 1) = 0;
    v409 = FindOrInsertKeyEntry((uint32_t *)(this + 0x40), (KEY_BTNS *)&v438);
    *(uint32_t *)v409 = 0;
    *((uint32_t *)v409 + 1) = 0;
    pExceptionObject = 0x2000000000000LL;
    v438 = 0x2000000000000LL;
    v410 = FindOrInsertKeyEntry((uint32_t *)(this + 0x50), (KEY_BTNS *)&pExceptionObject);
    *(uint32_t *)v410 = 0;
    *((uint32_t *)v410 + 1) = 0;
    v411 = FindOrInsertKeyEntry((uint32_t *)(this + 0x40), (KEY_BTNS *)&v438);
    *(uint32_t *)v411 = 0;
    *((uint32_t *)v411 + 1) = 0;
    pExceptionObject = 0x4000000000000LL;
    v438 = 0x4000000000000LL;
    v412 = FindOrInsertKeyEntry((uint32_t *)(this + 0x50), (KEY_BTNS *)&pExceptionObject);
    *(uint32_t *)v412 = 0;
    *((uint32_t *)v412 + 1) = 0;
    v413 = FindOrInsertKeyEntry((uint32_t *)(this + 0x40), (KEY_BTNS *)&v438);
    *(uint32_t *)v413 = 0;
    *((uint32_t *)v413 + 1) = 0;
    pExceptionObject = 0x10000000000000LL;
    v438 = 0x10000000000000LL;
    v414 = FindOrInsertKeyEntry((uint32_t *)(this + 0x50), (KEY_BTNS *)&pExceptionObject);
    *(uint32_t *)v414 = 0;
    *((uint32_t *)v414 + 1) = 0;
    v415 = FindOrInsertKeyEntry((uint32_t *)(this + 0x40), (KEY_BTNS *)&v438);
    *(uint32_t *)v415 = 0;
    *((uint32_t *)v415 + 1) = 0;
    pExceptionObject = 0x20000000000000LL;
    v438 = 0x20000000000000LL;
    v416 = FindOrInsertKeyEntry((uint32_t *)(this + 0x50), (KEY_BTNS *)&pExceptionObject);
    *(uint32_t *)v416 = 0;
    *((uint32_t *)v416 + 1) = 0;
    v417 = FindOrInsertKeyEntry((uint32_t *)(this + 0x40), (KEY_BTNS *)&v438);
    *(uint32_t *)v417 = 0;
    *((uint32_t *)v417 + 1) = 0;
    pExceptionObject = 0x40000000000000LL;
    v438 = 0x40000000000000LL;
    v418 = FindOrInsertKeyEntry((uint32_t *)(this + 0x50), (KEY_BTNS *)&pExceptionObject);
    *(uint32_t *)v418 = 0;
    *((uint32_t *)v418 + 1) = 0;
    v419 = FindOrInsertKeyEntry((uint32_t *)(this + 0x40), (KEY_BTNS *)&v438);
    *(uint32_t *)v419 = 0;
    *((uint32_t *)v419 + 1) = 0;
    pExceptionObject = 0x80000000000000LL;
    v438 = 0x80000000000000LL;
    v420 = FindOrInsertKeyEntry((uint32_t *)(this + 0x50), (KEY_BTNS *)&pExceptionObject);
    *(uint32_t *)v420 = 0;
    *((uint32_t *)v420 + 1) = 0;
    v421 = FindOrInsertKeyEntry((uint32_t *)(this + 0x40), (KEY_BTNS *)&v438);
    *(uint32_t *)v421 = 0;
    *((uint32_t *)v421 + 1) = 0;
    ConfigInputINIWrite((uint32_t *)this);
    BalancedTree_EraseRange(&v435, (int *)&v440 + 1, (uint32_t *)*Block4, Block4);
    free(Block4);
    if ( pAddr )
    {
      v422 = (wchar_t *)pAddr;
      if ( pAddr != (uint32_t *)v426 )
      {
        do
        {
          if ( *((uint32_t *)v422 + 5) >= 0x10u )
            free(*(void **)v422);
          *((uint32_t *)v422 + 5) = 0xF;
          *((uint32_t *)v422 + 4) = 0;
          *(uint8_t *)v422 = 0;
          v422 += 0xE;
        }
        while ( v422 != v426 );
      }
      operator delete(pAddr);
    }
    BalancedTree_EraseRange(&v433, (int *)&v440 + 1, (uint32_t *)*Block3, Block3);
    free(Block3);
  }
  return ConfigUsrInputINIRead((uint32_t *)this);
}

//======================================================================
// InitializeCollectionManager
// FO: 0x002A46F0 | RVA: 0x002A52F0 | VA: 0x006A52F0 | address: VERIFIED
// 1.1.0 FO: 0x002A4A10 | RVA: 0x002A5610 | VA: 0x006A5610 | code: same
// called by: Data_Handler_2A5810
// call: __thiscall
//======================================================================
uint32_t *InitializeCollectionManager(uint32_t *managerObject)
{
  int loopCounter;
  uint32_t *currentPtr;
  uint32_t *allocatedNode;
  int v5;
  uint32_t pExceptionObject[2];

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
    *(uint32_t *)(*currentPtr + 4) = *currentPtr;
    *(uint32_t *)(*currentPtr + 8) = *currentPtr;
    *(uint8_t *)(*currentPtr + 0x20) = 1;
    v5 = *currentPtr;
    currentPtr += 4;
    --loopCounter;
    *(uint8_t *)(v5 + 0x21) = 1;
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

//======================================================================
// Data_Handler_2A5810
// FO: 0x002A48F0 | RVA: 0x002A54F0 | VA: 0x006A54F0 | address: VERIFIED
// 1.1.0 FO: 0x002A4C10 | RVA: 0x002A5810 | VA: 0x006A5810 | code: same
// called by: IDSystem::set, KeyboardRemapHandler, OptionScreen::quit, PadRead, keyboard_remap_menu
//======================================================================
uint32_t *Data_Handler_2A5810()
{
  uint32_t *result;
  uint32_t *mallocRet;

  result = Block130;
  if ( !Block130 )
  {
    mallocRet = malloc(0x130u);
    if ( mallocRet )
    {
      result = InitializeCollectionManager(mallocRet);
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

