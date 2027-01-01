// game/item_model.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 12 | FO 0x0024B6E0 .. 0x0024B970

#include "bio4.h"

//======================================================================
// cItmSys::Init
// FO: 0x0024B6E0 | RVA: 0x0024C2E0 | VA: 0x0064C2E0 | address: VERIFIED
// 1.1.0 FO: 0x0024B810 | RVA: 0x0024C410 | VA: 0x0064C410 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cItmSys::Init(cItmSys *this)
{
  uint32_t i;

  for ( i = 0; i < 0x100; ++i )
  {
    this->m_itm_tbl_0[i].bin_addr_0 = 0;
    this->m_itm_tbl_0[i].tpl_addr_4 = 0;
  }
}

//======================================================================
// cItmSys::WorkClear
// FO: 0x0024B700 | RVA: 0x0024C300 | VA: 0x0064C300 | address: VERIFIED
// 1.1.0 FO: 0x0024B830 | RVA: 0x0024C430 | VA: 0x0064C430 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cItmSys::WorkClear(cItmSys *this)
{
  uint32_t i;

  for ( i = 0; i < 0x100; ++i )
  {
    this->m_itm_tbl_0[i].bin_addr_0 = 0;
    this->m_itm_tbl_0[i].tpl_addr_4 = 0;
  }
}

//======================================================================
// cItmSys::ItmRegist
// FO: 0x0024B720 | RVA: 0x0024C320 | VA: 0x0064C320 | address: VERIFIED
// 1.1.0 FO: 0x0024B850 | RVA: 0x0024C450 | VA: 0x0064C450 | code: same
// called by: nobody found
// does: Registers the model (BIN) and texture (TPL) addresses of an item model.
// call: __thiscall
//======================================================================
BOOL cItmSys::ItmRegist(cItmSys *this, uint32_t pBin, uint32_t pTpl, uint8_t id)
{
  tagITM_WK *p_itm_tbl;

  p_itm_tbl = &this->m_itm_tbl_0[id];
  p_itm_tbl->bin_addr_0 = pBin;
  p_itm_tbl->tpl_addr_4 = pTpl;
  return 1;
}

//======================================================================
// cItmSys::GetBinAddr
// FO: 0x0024B750 | RVA: 0x0024C350 | VA: 0x0064C350 | address: VERIFIED
// 1.1.0 FO: 0x0024B880 | RVA: 0x0024C480 | VA: 0x0064C480 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
BOOL cItmSys::GetBinAddr(cItmSys *this, uint8_t id, uint32_t *pBin_addr)
{
  uint32_t bin_addr;

  bin_addr = this->m_itm_tbl_0[id].bin_addr_0;
  *pBin_addr = bin_addr;
  return bin_addr != 0;
}

//======================================================================
// cItmSys::GetTplAddr
// FO: 0x0024B780 | RVA: 0x0024C380 | VA: 0x0064C380 | address: VERIFIED
// 1.1.0 FO: 0x0024B8B0 | RVA: 0x0024C4B0 | VA: 0x0064C4B0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
BOOL cItmSys::GetTplAddr(cItmSys *this, uint8_t id, uint32_t *pTpl_addr)
{
  uint32_t tpl_addr;

  tpl_addr = this->m_itm_tbl_0[id].tpl_addr_4;
  *pTpl_addr = tpl_addr;
  return tpl_addr != 0;
}

//======================================================================
// _ItemGetSonchouHouseKeyModelAddr
// FO: 0x0024B7B0 | RVA: 0x0024C3B0 | VA: 0x0064C3B0 | address: VERIFIED
// 1.1.0 FO: 0x0024B8E0 | RVA: 0x0024C4E0 | VA: 0x0064C4E0 | code: same
// called by: commonModelTrans
//======================================================================
BYTE *_ItemGetSonchouHouseKeyModelAddr()
{
  char *pRoom;

  pRoom = (char *)pG->pRoom_40 + pG->pRoom_40[0xD];
  return (BYTE *)&pRoom[*((uint32_t *)pRoom + 2) + *(uint32_t *)&pRoom[*((uint32_t *)pRoom + 2) + 0x4C]];
}

//======================================================================
// ItemModelRoomInit
// FO: 0x0024B7D0 | RVA: 0x0024C3D0 | VA: 0x0064C3D0 | address: VERIFIED
// 1.1.0 FO: 0x0024B900 | RVA: 0x0024C500 | VA: 0x0064C500 | code: same
// called by: cItmSys::DataLoad, gameRoomInit
// does: Allocates and clears the item model table (256 entries) for a room.
//======================================================================
void ItemModelRoomInit()
{
  cItmSys *itmSys;
  uint32_t i;

  itmSys = (cItmSys *)mem_alloc(0x800u, 0, 0, 1, 0xDu);
  g_pItemModelSys = itmSys;
  for ( i = 0; i < 0x100; ++i )
  {
    itmSys->m_itm_tbl_0[i].bin_addr_0 = 0;
    itmSys->m_itm_tbl_0[i].tpl_addr_4 = 0;
  }
}

//======================================================================
// ItemGetBinAddr
// FO: 0x0024B820 | RVA: 0x0024C420 | VA: 0x0064C420 | address: VERIFIED
// 1.1.0 FO: 0x0024B950 | RVA: 0x0024C550 | VA: 0x0064C550 | code: same
// called by: nobody found
//======================================================================
BOOL ItemGetBinAddr(uint8_t id, uint32_t *pBin_addr)
{
  uint32_t bin_addr;

  bin_addr = g_pItemModelSys->m_itm_tbl_0[id].bin_addr_0;
  *pBin_addr = bin_addr;
  return bin_addr != 0;
}

//======================================================================
// ItemGetTplAddr
// FO: 0x0024B850 | RVA: 0x0024C450 | VA: 0x0064C450 | address: VERIFIED
// 1.1.0 FO: 0x0024B980 | RVA: 0x0024C580 | VA: 0x0064C580 | code: same
// called by: nobody found
//======================================================================
BOOL ItemGetTplAddr(uint8_t id, uint32_t *pTpl_addr)
{
  uint32_t tpl_addr;

  tpl_addr = g_pItemModelSys->m_itm_tbl_0[id].tpl_addr_4;
  *pTpl_addr = tpl_addr;
  return tpl_addr != 0;
}

//======================================================================
// ItemGetBinTplAddr
// FO: 0x0024B880 | RVA: 0x0024C480 | VA: 0x0064C480 | address: VERIFIED
// 1.1.0 FO: 0x0024B9B0 | RVA: 0x0024C5B0 | VA: 0x0064C5B0 | code: same
// called by: R207Init, R223Init, R31cInit, SceAtCreateItemAt, r207_WallMove, r309_setEffOnEm, r327_SetSwitchDisable, sceAtSetItem
// does: Returns the model and texture addresses of an item model; 0 if it is not loaded.
//======================================================================
BOOL ItemGetBinTplAddr(uint8_t id, uint32_t *pBin_addr, uint32_t *pTpl_addr)
{
  tagITM_WK *p_itm_tbl;
  BOOL result;
  uint32_t tpl_addr;

  p_itm_tbl = &g_pItemModelSys->m_itm_tbl_0[id];
  result = p_itm_tbl->bin_addr_0;
  *pBin_addr = p_itm_tbl->bin_addr_0;
  if ( result )
  {
    tpl_addr = p_itm_tbl->tpl_addr_4;
    *pTpl_addr = tpl_addr;
    return tpl_addr != 0;
  }
  return result;
}

//======================================================================
// cItmSys::DataLoad
// FO: 0x0024B8C0 | RVA: 0x0024C4C0 | VA: 0x0064C4C0 | address: VERIFIED
// 1.1.0 FO: 0x0024B9F0 | RVA: 0x0024C5F0 | VA: 0x0064C5F0 | code: same
// called by: ItemModelDataLoad
// call: __thiscall
//======================================================================
BOOL cItmSys::DataLoad(cItmSys *this, uint32_t data_addr)
{
  uint32_t *v2;
  uint32_t v3;
  uint32_t v4;
  uint32_t v5;
  uint16_t *v6;
  uint32_t v7;
  uint32_t *v8;
  uint32_t v9;
  tagITM_WK *p_itm_tbl;
  uint32_t v11;
  uint32_t *v13;
  uint32_t v14;
  uint32_t i;
  uint32_t data_addra;

  v2 = (uint32_t *)(data_addr + *(uint32_t *)(data_addr + 4));
  v3 = data_addr + *(uint32_t *)(data_addr + 8);
  v4 = data_addr + *(uint32_t *)(data_addr + 0xC);
  v5 = 0;
  v13 = v2;
  v14 = v3;
  data_addra = v4;
  if ( *v2 )
  {
    v6 = v2 + 1;
    v7 = v4 - v3;
    v8 = (uint32_t *)(v3 + 4);
    for ( i = v4 - v3; ; v7 = i )
    {
      v9 = v4 + *(uint32_t *)((char *)v8 + v7);
      p_itm_tbl = &g_pItemModelSys->m_itm_tbl_0[(uint8_t)*v6];
      v11 = v14 + *v8;
      p_itm_tbl->tpl_addr_4 = v9;
      ++v5;
      p_itm_tbl->bin_addr_0 = v11;
      v6 += 4;
      ++v8;
      if ( v5 >= *v13 )
        break;
      v4 = data_addra;
    }
  }
  return 1;
}

//======================================================================
// ItemModelDataLoad
// FO: 0x0024B970 | RVA: 0x0024C570 | VA: 0x0064C570 | address: VERIFIED
// 1.1.0 FO: 0x0024BAA0 | RVA: 0x0024C6A0 | VA: 0x0064C6A0 | code: same
// called by: gameRoomInit
//======================================================================
BOOL ItemModelDataLoad(uint32_t data_addr)
{
  return cItmSys::DataLoad(g_pItemModelSys, data_addr);
}

