// game/mes.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 96 | FO 0x00314730 .. 0x006FDD70

#include "bio4.h"

// ---- Globals used only by this file ----
int16_t arg_1463[20] = { 0, 0, 1, 0, 0, 1, 1, 0, 0, 1, 0, 1, 1, 1, 0, 1, 0, 1, 1, 0 }; // EXE VA 0x00B23D9C (1.1.0: 0x00B25840) VERIFIED
const char aMessagecontrol[] = "MessageControl::stageInit : ???"; // idb | EXE VA 0x00B23E50 (1.1.0: 0x00B25964) LIKELY
int dword_817800[5] = { -1, -1, -1, -1, 1086918619 }; // weak | EXE VA 0x00C13FF0 (1.1.0: 0x00C17800) VERIFIED
float flt_817814 = 1.5707964; // weak | EXE VA 0x00C14004 (1.1.0: 0x00C17814) VERIFIED
__int16 word_818F78 = 2; // weak | EXE VA 0x00C15768 (1.1.0: 0x00C18F78) VERIFIED
MessageControl::p_layout layout0_1350 = { '\x19', '\x1B', 1, 27 }; // EXE VA 0x00C15790 (1.1.0: 0x00C18FDC) LIKELY
MessageControl::p_layout layout1_1350 = { '\x16', ' ', -1, 25 }; // EXE VA 0x00C157C6 (1.1.0: 0x00C18FA0) WEAK
MSG_QUE MsgQueue[3][512]; // EXE VA 0x00C6DD38 (1.1.0: 0x00C715B8) LIKELY
MessageFont MesFont[4]; // EXE VA 0x00C73D38 (1.1.0: 0x00C775B8) LIKELY
char showMessageCursor; // weak | EXE VA 0x00C740A8 (1.1.0: 0x00C77928) VERIFIED
float flt_87792C; // weak | EXE VA 0x00C740AC (1.1.0: 0x00C7792C) VERIFIED
int p_layout_1351; // weak | EXE VA 0x00C754A0 (1.1.0: 0x00C78D20) VERIFIED
_UNKNOWN unk_8915B8; // weak | EXE VA 0x00C8DD38 (1.1.0: 0x00C915B8) VERIFIED

//======================================================================
// isLanguage_315330
// FO: 0x00314730 | RVA: 0x00315330 | VA: 0x00715330 | address: VERIFIED
// 1.1.0 FO: 0x003151C0 | RVA: 0x00315DC0 | VA: 0x00715DC0 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
//======================================================================
bool isLanguage_315330(int a1)
{
  return pSys->language_8 == a1;
}

//======================================================================
// sub_315350
// FO: 0x00314750 | RVA: 0x00315350 | VA: 0x00715350 | address: VERIFIED
// 1.1.0 FO: 0x003151E0 | RVA: 0x00315DE0 | VA: 0x00715DE0 | code: same
// name: UNKNOWN
// called by: nobody found
// call: __thiscall
//======================================================================
int sub_315350(uint32_t *this, int a2)
{
  return a2 & *(this + 0x21);
}

//======================================================================
// Message_ctor_315370
// FO: 0x00314770 | RVA: 0x00315370 | VA: 0x00715370 | address: VERIFIED
// 1.1.0 FO: 0x00315200 | RVA: 0x00315E00 | VA: 0x00715E00 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
uint16_t *Message_ctor_315370(uint16_t *this)
{
  *(uint32_t *)this = &Message::`vftable';
  *(this + 0x4B) = 0;
  return this;
}

//======================================================================
// Message_dtor_315390
// FO: 0x00314790 | RVA: 0x00315390 | VA: 0x00715390 | address: VERIFIED
// 1.1.0 FO: 0x00315220 | RVA: 0x00315E20 | VA: 0x00715E20 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
void Message_dtor_315390(uint32_t *this)
{
  *this = &Message::`vftable';
}

//======================================================================
// sub_3153A0
// FO: 0x003147A0 | RVA: 0x003153A0 | VA: 0x007153A0 | address: VERIFIED
// 1.1.0 FO: 0x00315230 | RVA: 0x00315E30 | VA: 0x00715E30 | code: same
// name: UNKNOWN
// called by: nobody found
// call: __thiscall
//======================================================================
char sub_3153A0(uint8_t *this)
{
  return *(this + 8) & 1;
}

//======================================================================
// sub_3153B0
// FO: 0x003147B0 | RVA: 0x003153B0 | VA: 0x007153B0 | address: VERIFIED
// 1.1.0 FO: 0x00315240 | RVA: 0x00315E40 | VA: 0x00715E40 | code: same
// name: UNKNOWN
// called by: nobody found
// call: __thiscall
//======================================================================
void sub_3153B0(uint32_t *this)
{
  *(this + 2) |= 3u;
}

//======================================================================
// Concurrency::details::LockQueueNode::UnblockWithoutContext
// FO: 0x003147C0 | RVA: 0x003153C0 | VA: 0x007153C0 | address: VERIFIED
// 1.1.0 FO: 0x00315250 | RVA: 0x00315E50 | VA: 0x00715E50 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void Concurrency::details::LockQueueNode::UnblockWithoutContext(Concurrency::details::LockQueueNode *this)
{
  *((uint32_t *)this + 2) &= ~1u;
}

//======================================================================
// get_dword_this_84_315E60
// FO: 0x003147D0 | RVA: 0x003153D0 | VA: 0x007153D0 | address: VERIFIED
// 1.1.0 FO: 0x00315260 | RVA: 0x00315E60 | VA: 0x00715E60 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
int get_dword_this_84_315E60(uint32_t *this)
{
  return *(this + 0x21);
}

//======================================================================
// Concurrency::details::InternalContextBase::UNSAFE_SetVirtualProcessor
// FO: 0x003147E0 | RVA: 0x003153E0 | VA: 0x007153E0 | address: VERIFIED
// 1.1.0 FO: 0x00315270 | RVA: 0x00315E70 | VA: 0x00715E70 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void Concurrency::details::InternalContextBase::UNSAFE_SetVirtualProcessor(
        Concurrency::details::InternalContextBase *this,
        struct Concurrency::details::VirtualProcessor *a2)
{
  *((uint32_t *)this + 0x28) = a2;
}

//======================================================================
// set_object_flags
// FO: 0x00314800 | RVA: 0x00315400 | VA: 0x00715400 | address: VERIFIED
// 1.1.0 FO: 0x00315290 | RVA: 0x00315E90 | VA: 0x00715E90 | code: same
// called by: nobody found
//======================================================================
// Set object flags at offsets 0x1C, 0x1D and clear word at 0x7E
int __thiscall set_object_flags(int object_ptr, char flag1, char flag2)
{
  int result; // eax

  *(_BYTE *)(object_ptr + 0x1C) = flag1;
  result = 0;
  *(_BYTE *)(object_ptr + 0x1D) = flag2;
  *(_WORD *)(object_ptr + 0x7E) = 0;
  return result;
}

//======================================================================
// field_set_0xFE_315420
// FO: 0x00314820 | RVA: 0x00315420 | VA: 0x00715420 | address: VERIFIED
// 1.1.0 FO: 0x003152B0 | RVA: 0x00315EB0 | VA: 0x00715EB0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
char field_set_0xFE_315420(uint8_t *this, char a2)
{
  *(this + 0xFE) = a2;
  return a2;
}

//======================================================================
// field_set_0x34_315440
// FO: 0x00314840 | RVA: 0x00315440 | VA: 0x00715440 | address: VERIFIED
// 1.1.0 FO: 0x003152D0 | RVA: 0x00315ED0 | VA: 0x00715ED0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
int field_set_0x34_315440(uint32_t *this, int a2)
{
  *(this + 0x34) = a2;
  return a2;
}

//======================================================================
// compare_315460
// FO: 0x00314860 | RVA: 0x00315460 | VA: 0x00715460 | address: VERIFIED
// 1.1.0 FO: 0x003152F0 | RVA: 0x00315EF0 | VA: 0x00715EF0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
bool compare_315460(uint32_t *this)
{
  return *(this + 0x34) != 0;
}

//======================================================================
// Message::Message_dtor
// FO: 0x00314870 | RVA: 0x00315470 | VA: 0x00715470 | address: VERIFIED
// 1.1.0 FO: 0x00315300 | RVA: 0x00315F00 | VA: 0x00715F00 | code: same
// GameCube name: Message::~Message
// called by: nobody found
// call: __thiscall
//======================================================================
Message *Message::Message_dtor(Message *this, char a2)
{
  this->__vftable = &Message::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}

//======================================================================
// sub_3154A0
// FO: 0x003148A0 | RVA: 0x003154A0 | VA: 0x007154A0 | address: VERIFIED
// 1.1.0 FO: 0x00315330 | RVA: 0x00315F30 | VA: 0x00715F30 | code: same
// name: UNKNOWN
// called by: nobody found
// call: __thiscall
//======================================================================
char sub_3154A0(uint8_t *this)
{
  return *this & 1;
}

//======================================================================
// copy1Fields_3154B0
// FO: 0x003148B0 | RVA: 0x003154B0 | VA: 0x007154B0 | address: VERIFIED
// 1.1.0 FO: 0x00315340 | RVA: 0x00315F40 | VA: 0x00715F40 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
int copy1Fields_3154B0(uint8_t *this, int a2, char a3)
{
  *(this + 0x100 * a2 + 0x106) = a3;
  return a2 << 8;
}

//======================================================================
// field_get_0_3154E0
// FO: 0x003148E0 | RVA: 0x003154E0 | VA: 0x007154E0 | address: VERIFIED
// 1.1.0 FO: 0x00315370 | RVA: 0x00315F70 | VA: 0x00715F70 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
int field_get_0_3154E0(void *this)
{
  return *(uint32_t *)this;
}

//======================================================================
// getCharCode
// FO: 0x003148F0 | RVA: 0x003154F0 | VA: 0x007154F0 | address: VERIFIED
// 1.1.0 FO: 0x00315380 | RVA: 0x00315F80 | VA: 0x00715F80 | code: same
// called by: nobody found
// call: uint16_t __usercall getCharCode@<ax>(uint16_t data@<ax>)
//======================================================================
uint16_t getCharCode(uint16_t data)
{
  return data - 0x80;
}

//======================================================================
// isCtrlCode
// FO: 0x00314900 | RVA: 0x00315500 | VA: 0x00715500 | address: VERIFIED
// 1.1.0 FO: 0x00315390 | RVA: 0x00315F90 | VA: 0x00715F90 | code: same
// called by: nobody found
//======================================================================
bool isCtrlCode(uint16_t code)
{
  return code < 0x80u;
}

//======================================================================
// compare_315520
// FO: 0x00314920 | RVA: 0x00315520 | VA: 0x00715520 | address: VERIFIED
// 1.1.0 FO: 0x003153B0 | RVA: 0x00315FB0 | VA: 0x00715FB0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
bool compare_315520(int16_t a1)
{
  return a1 == 0;
}

//======================================================================
// RomFont::RomFont
// FO: 0x00314930 | RVA: 0x00315530 | VA: 0x00715530 | address: VERIFIED
// 1.1.0 FO: 0x003153C0 | RVA: 0x00315FC0 | VA: 0x00715FC0 | code: same
// called by: RomFontPrint
// call: __thiscall
//======================================================================
RomFont *RomFont::RomFont(RomFont *this, int p_font_header)
{
  float m[4][4];
  float mtx2[3][4];

  C_MTXOrtho(m, 0.0, 408.0, 0.0, 544.0, 0.0, -100.0);
  GXSetProjection(m, (GXProjectionType)1);
  PSMTXIdentity(mtx2);
  GXLoadPosMtxImm(mtx2, 0);
  GXSetCurrentMtx(0);
  GXSetZMode(1, (GXCompare)7, 1);
  GXSetNumChans(0);
  GXSetNumTevStages(1u);
  GXSetTevOp((GXTevStageID)0, (GXTevMode)3);
  GXSetTevOrder((GXTevStageID)0, (GXTexCoordID)0, (GXTexMapID)0, (GXChannelID)0xFF);
  GXSetBlendMode(GX_BM_BLEND, GX_BL_ONE, GX_BL_ONE, GX_LO_CLEAR);
  GXClearVtxDesc();
  GXSetVtxDesc(GX_VA_POS, (GXAttrType)1);
  GXSetVtxDesc(GX_VA_TEX0, (GXAttrType)1);
  GXSetVtxAttrFmt(GX_VTXFMT0, GX_VA_POS, (GXCompCnt)1, (GXCompType)3, 0);
  GXSetVtxAttrFmt(GX_VTXFMT0, GX_VA_TEX0, (GXCompCnt)1, (GXCompType)3, 0);
  *(uint32_t *)this = p_font_header;
  return this;
}

//======================================================================
// RomFont::setup
// FO: 0x00314A80 | RVA: 0x00315680 | VA: 0x00715680 | address: VERIFIED
// 1.1.0 FO: 0x00315510 | RVA: 0x00316110 | VA: 0x00716110 | code: same
// called by: RomFontPrint
// call: __thiscall
//======================================================================
void RomFont::setup(int *this, void *Src)
{
  int v3;
  float yS;
  float v5;
  float xS;
  GXTexObj obj;
  float m[3][4];

  GXInitTexObj_0(
    &obj,
    Src,
    *(uint16_t *)(*this + 0x1E),
    *(uint16_t *)(*this + 0x20),
    (GXTexFmt)*(uint16_t *)(*this + 0x18),
    (GXTexWrapMode)0,
    (GXTexWrapMode)0,
    0);
  GXInitTexObjLOD_nullsub(&obj, (GXTexFilter)1, (GXTexFilter)1, 0.0, 0.0, 0.0, 0, 0, GX_ANISO_1);
  GXLoadTexObj(&obj, (GXTexMapID)0);
  v3 = *this;
  v5 = 1.0 / (double)*(uint16_t *)(v3 + 0x20);
  yS = v5;
  xS = 1.0 / (double)*(uint16_t *)(v3 + 0x1E);
  PSMTXScale(m, xS, yS, 1.0);
  GXLoadTexMtxImm(m[0], 0x1Eu, (GXTexMtxType)1);
  GXSetNumTexGens(1u);
  GXSetTexCoordGen2((GXTexCoordID)0, (GXTexGenType)1, (GXTexGenSrc)4, 0x1Eu);
}

//======================================================================
// RomFont::draw
// FO: 0x00314BA0 | RVA: 0x003157A0 | VA: 0x007157A0 | address: VERIFIED
// 1.1.0 FO: 0x00315630 | RVA: 0x00316230 | VA: 0x00716230 | code: same
// called by: RomFontPrint
// call: __thiscall
//======================================================================
void RomFont::draw(void *this, s16 x, s16 y, s16 s, s16 t)
{
  int v6;
  s16 v7;
  s16 v8;
  s16 xa;

  v6 = *(uint16_t *)(*(uint32_t *)this + 0x12);
  xa = x + (int16_t)(0x14 * *(uint16_t *)(*(uint32_t *)this + 0x10)) / 0x18;
  v8 = y + 0x14 * v6 / 0x18;
  v7 = s + *(uint16_t *)(*(uint32_t *)this + 0x10);
  LOWORD(v6) = t + v6;
  GXBegin(GX_QUADS, GX_VTXFMT0, 4u);
  GXPosition3s16(x, y, 0);
  GXTexCoord2s16(s, t);
  GXPosition3s16(xa, y, 0);
  GXTexCoord2s16(v7, t);
  GXPosition3s16(xa, v8, 0);
  GXTexCoord2s16(v7, v6);
  GXPosition3s16(x, v8, 0);
  GXTexCoord2s16(s, v6);
  GXEnd(0x2C);
}

//======================================================================
// MessageFont::getSize
// FO: 0x00314CC0 | RVA: 0x003158C0 | VA: 0x007158C0 | address: VERIFIED
// 1.1.0 FO: 0x00315750 | RVA: 0x00316350 | VA: 0x00716350 | code: same
// called by: InitializeTitleMessageText_2DE910, Message::code0a, cQlocMessageText::renderTextWithBounds
// call: __thiscall
//======================================================================
int16_t MessageFont::getSize(MessageFont *this, int16_t mes, int8_t *L, int8_t *R)
{
  int v4;
  int8_t p_font_size;

  if ( mes )
    v4 = 2 * mes;
  else
    v4 = 2;
  *L = this->p_font_size_D0[v4];
  p_font_size = this->p_font_size_D0[v4 + 1];
  *R = p_font_size;
  return p_font_size - *L;
}

//======================================================================
// MessageFont::create
// FO: 0x00314D20 | RVA: 0x00315920 | VA: 0x00715920 | address: VERIFIED
// 1.1.0 FO: 0x003157B0 | RVA: 0x003163B0 | VA: 0x007163B0 | code: same
// called by: MessageControl::init, MessageControl::loadFont, MessageControl::loadSystemFont, MessageControl::setupFont
// call: __thiscall
//======================================================================
void MessageFont::create(MessageFont *this, int16_t char_w, int16_t char_h, TEXPalette *addr, int8_t *size)
{
  uint32_t *offset;
  uint32_t v7;
  int v8;
  int v9;
  TEXPalette *tpl;
  uint32_t *offset2;
  FONT_TEX *m_mTex;
  int v13;
  uint32_t v14;
  MessageFont *messageFont;
  TEXPalette *addra;

  this->m_tpl_4 = addr;
  messageFont = this;
  if ( addr->version_0 )
  {
    addr->offset_8 += (uint32_t)addr;
    offset = (uint32_t *)addr->offset_8;
    v7 = 0;
    for ( addr->version_0 = 0; v7 < addr->desc_num_4; offset += 2 )
    {
      *offset += addr;
      v8 = *offset;
      offset[1] += addr;
      if ( !*(uint8_t *)(v8 + 0x23) )
      {
        *(uint32_t *)(v8 + 8) += addr;
        *(uint8_t *)(*offset + 0x23) = 1;
      }
      v9 = offset[1];
      if ( !*(uint8_t *)(v9 + 2) )
      {
        *(uint32_t *)(v9 + 8) += addr;
        *(uint8_t *)(offset[1] + 2) = 1;
      }
      ++v7;
    }
  }
  tpl = this->m_tpl_4;
  offset2 = (uint32_t *)tpl->offset_8;
  m_mTex = this->m_mTex;
  addra = 0;
  if ( tpl->desc_num_4 )
  {
    do
    {
      m_mTex->field_5C = *offset2;
      m_mTex->data_60 = addr;
      v13 = *(uint32_t *)(*offset2 + 4);
      if ( v13 == 8 || v13 == 9 )
      {
        if ( *(uint8_t *)(*offset2 + 0x23) )
          GXInitTexObjCI(
            &m_mTex->texobj_0,
            *(void **)(m_mTex->field_5C + 8),
            *(uint16_t *)(m_mTex->field_5C + 2),
            *(uint16_t *)m_mTex->field_5C,
            *(GXCITexFmt *)(m_mTex->field_5C + 4),
            (GXTexWrapMode)0,
            (GXTexWrapMode)0,
            0,
            0);
        v14 = offset2[1];
        if ( *(uint8_t *)(v14 + 2) == 1 )
          GXInitTlutObj_nullsub(&m_mTex->tlutobj_20, *(void **)(v14 + 8), *(GXTlutFmt *)(v14 + 4), *(uint16_t *)v14);
      }
      else
      {
        GXInitTexObj_0(
          &m_mTex->texobj_0,
          *(void **)(m_mTex->field_5C + 8),
          *(uint16_t *)(m_mTex->field_5C + 2),
          *(uint16_t *)m_mTex->field_5C,
          *(GXTexFmt *)(m_mTex->field_5C + 4),
          (GXTexWrapMode)0,
          (GXTexWrapMode)0,
          0);
      }
      PSMTXScale(m_mTex->mat, 1.0, 1.0, 1.0);
      this = messageFont;
      offset2 += 2;
      ++m_mTex;
      addra = (TEXPalette *)((char *)addra + 1);
    }
    while ( (uint32_t)addra < messageFont->m_tpl_4->desc_num_4 );
  }
  this->p_font_size_D0 = size;
  this->be_flag_0 = 1;
  this->m_char_w_D8 = char_w;
  this->m_char_h_D9 = char_h;
  this->m_tex_w_D4 = *(uint16_t *)(this->m_mTex[0].field_5C + 2);
  this->m_tex_h_D6 = *(uint16_t *)this->m_mTex[0].field_5C;
}

//======================================================================
// MessageFont::destroy
// FO: 0x00314F00 | RVA: 0x00315B00 | VA: 0x00715B00 | address: VERIFIED
// 1.1.0 FO: 0x00315990 | RVA: 0x00316590 | VA: 0x00716590 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void MessageFont::destroy(MessageFont *this)
{
  calcTplOffset(this->m_tpl_4);
  this->be_flag_0 = 0;
}

//======================================================================
// MessageData::getAddr
// FO: 0x00314F20 | RVA: 0x00315B20 | VA: 0x00715B20 | address: VERIFIED
// 1.1.0 FO: 0x003159B0 | RVA: 0x003165B0 | VA: 0x007165B0 | code: same
// called by: Message::code02
// does: Returns the text of message `num` in a message file (MDT), for the current language.
// call: __thiscall
//======================================================================
uint16_t *MessageData::getAddr(MessageData *this, int num, int data_type)
{
  MdtHeader_mb *mdtHeader;

  if ( this->m_flag_18[data_type] )
  {
    mdtHeader = this->m_Data_4[data_type];
  }
  else
  {
    mdtHeader = (MdtHeader_mb *)((char *)this->m_Data_4[data_type]
                        + this->m_Data_4[data_type]->languageOffsets_4[this->m_language_0]);
    if ( num > (int)(mdtHeader->languageOffsets_4[0] - 1) )
      return 0;
  }
  return (uint16_t *)((char *)mdtHeader + mdtHeader->languageOffsets_4[num + 1]);
}

//======================================================================
// MessageData::getMesNum
// FO: 0x00314F70 | RVA: 0x00315B70 | VA: 0x00715B70 | address: VERIFIED
// 1.1.0 FO: 0x00315A00 | RVA: 0x00316600 | VA: 0x00716600 | code: same
// called by: FileSelect::move
// call: __thiscall
//======================================================================
uint32_t MessageData::getMesNum(MessageData *this, int data_type)
{
  if ( this->m_flag_18[data_type] )
    return this->m_Data_4[data_type]->languageOffsets_4[0];
  else
    return *(uint32_t *)((char *)this->m_Data_4[data_type]->languageOffsets_4
                       + this->m_Data_4[data_type]->languageOffsets_4[this->m_language_0]);
}

//======================================================================
// MessageData::getSpaceWidth
// FO: 0x00314FB0 | RVA: 0x00315BB0 | VA: 0x00715BB0 | address: LIKELY
// 1.1.0 FO: 0x00315A40 | RVA: 0x00316640 | VA: 0x00716640 | code: changed
// 1.0.6 code: src_106/game/mes.cpp
// called by: nobody found
// call: __thiscall
//======================================================================
int MessageData::getSpaceWidth(MessageData *this)
{
  MES_LANG language;

  language = this->m_language_0;
  if ( this->m_language_0 == MES_LANG_JPN || language == MES_LANG_6 )
    return 0xD;
  else
    return language != MES_LANG_7 ? 0x10 : 0xD;
}

//======================================================================
// MessageControl::getFont
// FO: 0x00314FC0 | RVA: 0x00315BC0 | VA: 0x00715BC0 | address: VERIFIED
// 1.1.0 FO: 0x00315A70 | RVA: 0x00316670 | VA: 0x00716670 | code: same
// called by: InitializeTitleMessageText_2DE910, cQlocMessageText::renderTextWithBounds
// call: __thiscall
//======================================================================
char *MessageControl::getFont(MessageControl *this, int a2)
{
  return (char *)&MesFont[a2];
}

//======================================================================
// MessageControl::setLanguage
// FO: 0x00314FE0 | RVA: 0x00315BE0 | VA: 0x00715BE0 | address: VERIFIED
// 1.1.0 FO: 0x00315A90 | RVA: 0x00316690 | VA: 0x00716690 | code: changed
// 1.0.6 code: src_106/game/mes.cpp
// called by: MessageControl::gameInit, MessageControl::init, WinMain, cCard::MainLoop, cCard::firstCheck10, titleInit
// does: Selects the language used to read message files (MDT).
// call: __thiscall
//======================================================================
void MessageControl::setLanguage(MessageControl *this, uint8_t lang)
{
  switch ( lang )
  {
    case 0:
      MesData.m_language_0 = MES_LANG_JPN;
      break;
    case 3:
      MesData.m_language_0 = MES_LANG_GER;
      break;
    case 4:
      MesData.m_language_0 = MES_LANG_FRA;
      break;
    case 5:
      MesData.m_language_0 = MES_LANG_ESP;
      break;
    case 6:
      MesData.m_language_0 = MES_LANG_6;
      break;
    case 7:
      MesData.m_language_0 = MES_LANG_7;
      break;
    case 8:
      MesData.m_language_0 = MES_LANG_ITA;
      break;
    default:
      MesData.m_language_0 = MES_LANG_ENG;
      break;
  }
}

//======================================================================
// MessageControl::setupFont
// FO: 0x00315090 | RVA: 0x00315C90 | VA: 0x00715C90 | address: VERIFIED
// 1.1.0 FO: 0x00315B70 | RVA: 0x00316770 | VA: 0x00716770 | code: same
// called by: AdasReport_messageState_3041F0, MessageDisplay::init, SsFileMain::init, SsTermMain::init, SubScreenExec, SubScreenExit, cSofdec::DispReset, cSofdec::initApp
// call: __thiscall
//======================================================================
void MessageControl::setupFont(
        MessageControl *this,
        int16_t char_w,
        int16_t char_h,
        uint8_t *addr,
        uint8_t font_no)
{
  if ( addr )
  {
    this->m_font_addr_1008[font_no] = addr;
    MessageFont::create(
      &MesFont[font_no],
      char_w,
      char_h,
      &addr[*(uint32_t *)addr],
      (int8_t *)&addr[*((uint32_t *)addr + 1)]);
  }
}

//======================================================================
// MessageControl::releaseFont
// FO: 0x003150E0 | RVA: 0x00315CE0 | VA: 0x00715CE0 | address: VERIFIED
// 1.1.0 FO: 0x00315BC0 | RVA: 0x003167C0 | VA: 0x007167C0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void MessageControl::releaseFont(MessageControl *this, uint8_t font_no)
{
  MessageFont *messageFont;

  GXCommandQueue_EnqueueCmd(dword_817800[font_no]);
  dword_817800[font_no] = 0xFFFFFFFF;
  messageFont = &MesFont[font_no];
  calcTplOffset(messageFont->m_tpl_4);
  messageFont->be_flag_0 = 0;
}

//======================================================================
// MessageControl::loadFont
// FO: 0x00315140 | RVA: 0x00315D40 | VA: 0x00715D40 | address: VERIFIED
// 1.1.0 FO: 0x00315C20 | RVA: 0x00316820 | VA: 0x00716820 | code: changed
// 1.0.6 code: src_106/game/mes.cpp
// called by: MessageControl::gameInit, MessageControl::init, MessageControl::loadCommonFont, MessageControl::loadEventFont, MessageControl::loadStageFont, MessageControl::loadSystemFont, MessageControl::stageInit
// call: __thiscall
//======================================================================
bool MessageControl::loadFont(
        MessageControl *this,
        int16_t char_w,
        int16_t char_h,
        char *font_file,
        uint8_t font_no)
{
  int id;
  char v7;
  int v8;
  char v9;
  char v10;
  char v11;
  char v12;
  char v13;
  char v14;
  char v15;
  char v16;
  char v17;
  char v18;
  char v19;
  char v20;
  char v21;
  char v22;
  uint8_t *font_addr;

  id = DvdReadN(font_file, (uint32_t)this->m_font_addr_1008[font_no], 0, 0, 0, 0x11u);
  if ( cDvd::ReadCheck(&Dvd, id, 0, 0, 0) != 1 )
    return 0;
  if ( dword_817800[font_no] != 0xFFFFFFFF )
  {
    GXCommandQueue_EnqueueCmd(dword_817800[font_no]);
    dword_817800[font_no] = 0xFFFFFFFF;
  }
  switch ( font_file[5] )
  {
    case 99:
      v7 = font_file[0xC];
      v8 = 0xF000000;
      if ( v7 == 0x7A )
      {
        v9 = font_file[0xF];
        if ( v9 == 0x74 )
        {
          v8 = 0xF000006;
        }
        else if ( v9 == 0x63 )
        {
          v8 = 0xF000009;
        }
      }
      else if ( v7 != 0x6A )
      {
        v8 = 0xF000001;
      }
      goto LABEL_70;
    case 100:
      __GXLoadImagePack(0x10000000, 0);
      dword_817800[font_no] = 0x10000000;
      break;
    case 101:
      v8 = (font_file[0xA] + 0x10FFD0) << 8;
      if ( font_file[0xC] != 0x6A )
      {
        v10 = font_file[0xF];
        if ( v10 == 0x74 )
        {
          v8 += 6;
        }
        else if ( v10 == 0x63 )
        {
          v8 += 9;
        }
        else
        {
          ++v8;
        }
      }
      goto LABEL_70;
    case 109:
      __GXLoadImagePack(0x12000000, 0);
      dword_817800[font_no] = 0x12000000;
      break;
    case 114:
      v11 = font_file[0xF];
      v8 = 0x13000000;
      if ( v11 == 0x74 )
      {
        v8 = 0x13000006;
      }
      else if ( v11 == 0x63 )
      {
        v8 = 0x13000009;
      }
      goto LABEL_70;
    case 115:
      v8 = 0;
      switch ( font_file[0xA] )
      {
        case 49:
          v8 = 0x17000100;
          if ( font_file[0xC] != 0x6A )
          {
            v15 = font_file[0xF];
            if ( v15 == 0x74 )
              v8 = 0x17000106;
            else
              v8 = 8 * (v15 == 0x63) + 0x17000101;
          }
          break;
        case 50:
          v8 = 0x17000200;
          if ( font_file[0xC] != 0x6A )
          {
            v16 = font_file[0xF];
            if ( v16 == 0x74 )
              v8 = 0x17000206;
            else
              v8 = 8 * (v16 == 0x63) + 0x17000201;
          }
          break;
        case 51:
          v8 = 0x17000300;
          if ( font_file[0xC] != 0x6A )
          {
            v17 = font_file[0xF];
            if ( v17 == 0x74 )
              v8 = 0x17000306;
            else
              v8 = 8 * (v17 == 0x63) + 0x17000301;
          }
          break;
        case 52:
          v8 = 0x17000400;
          if ( font_file[0xC] != 0x6A )
          {
            v18 = font_file[0xF];
            if ( v18 == 0x74 )
              v8 = 0x17000406;
            else
              v8 = 8 * (v18 == 0x63) + 0x17000401;
          }
          break;
        case 53:
          v8 = 0x17000500;
          if ( font_file[0xC] != 0x6A )
          {
            v19 = font_file[0xF];
            if ( v19 == 0x74 )
              v8 = 0x17000506;
            else
              v8 = 8 * (v19 == 0x63) + 0x17000501;
          }
          break;
        case 54:
          v8 = 0x17000600;
          if ( font_file[0xC] != 0x6A )
          {
            v20 = font_file[0xF];
            if ( v20 == 0x74 )
              v8 = 0x17000606;
            else
              v8 = 8 * (v20 == 0x63) + 0x17000601;
          }
          break;
        case 55:
          v8 = 0x17000700;
          if ( font_file[0xC] != 0x6A )
          {
            v21 = font_file[0xF];
            if ( v21 == 0x74 )
              v8 = 0x17000706;
            else
              v8 = 8 * (v21 == 0x63) + 0x17000701;
          }
          break;
        case 95:
          v8 = 0x16000000;
          if ( font_file[0xB] != 0x6A )
          {
            v14 = font_file[0xE];
            if ( v14 == 0x74 )
              v8 = 0x16000006;
            else
              v8 = 8 * (v14 == 0x63) + 0x16000001;
          }
          break;
        case 108:
          v12 = font_file[0x10];
          v8 = 0x14000000;
          if ( v12 == 0x74 )
          {
            v8 = 0x14000006;
          }
          else if ( v12 == 0x63 )
          {
            v8 = 0x14000009;
          }
          break;
        case 109:
          v22 = font_file[0xF];
          v8 = 0x18000000;
          if ( v22 == 0x74 )
          {
            v8 = 0x18000006;
          }
          else if ( v22 == 0x63 )
          {
            v8 = 0x18000009;
          }
          break;
        case 114:
          v13 = font_file[0x10];
          v8 = 0x15000000;
          if ( v13 == 0x74 )
          {
            v8 = 0x15000006;
          }
          else if ( v13 == 0x63 )
          {
            v8 = 0x15000009;
          }
          break;
        default:
          break;
      }
LABEL_70:
      __GXLoadImagePack(v8, 0);
      dword_817800[font_no] = v8;
      break;
    default:
      break;
  }
  font_addr = this->m_font_addr_1008[font_no];
  if ( font_addr )
    MessageFont::create(&MesFont[font_no], char_w, char_h, &font_addr[*(uint32_t *)font_addr], (int8_t *)&font_addr[*((uint32_t *)font_addr + 1)]);
  return 1;
}

//======================================================================
// MessageControl::loadCommonFont
// FO: 0x003154D0 | RVA: 0x003160D0 | VA: 0x007160D0 | address: LIKELY
// 1.1.0 FO: 0x003161B0 | RVA: 0x00316DB0 | VA: 0x00716DB0 | code: changed
// 1.0.6 code: src_106/game/mes.cpp
// called by: nobody found
// call: __thiscall
//======================================================================
void MessageControl::loadCommonFont(MessageControl *this)
{
  uint8_t language;

  language = pSys->language_8;
  if ( language )
  {
    if ( language == 6 )
    {
      MessageControl::loadFont(this, 0x1C, 0x1C, "Font/common_zh-tw.fnt", 0);
    }
    else if ( language == 7 )
    {
      MessageControl::loadFont(this, 0x1C, 0x1C, "Font/common_zh-cn.fnt", 0);
    }
    else
    {
      MessageControl::loadFont(this, 0x40, 0x40, "Font/common_p.fnt", 0);
    }
  }
  else
  {
    MessageControl::loadFont(this, 0x1C, 0x1C, "Font/common_j.fnt", 0);
  }
}

//======================================================================
// MessageControl::loadSystemFont
// FO: 0x00315510 | RVA: 0x00316110 | VA: 0x00716110 | address: VERIFIED
// 1.1.0 FO: 0x00316220 | RVA: 0x00316E20 | VA: 0x00716E20 | code: changed
// 1.0.6 code: src_106/game/mes.cpp
// called by: MessageControl::init
// call: __thiscall
//======================================================================
void MessageControl::loadSystemFont(MessageControl *this)
{
  uint8_t language;
  uint8_t *font_addr;

  language = pSys->language_8;
  if ( language )
  {
    if ( language == 6 )
    {
      MessageControl::loadFont(this, 0x14, 0x14, "Font/system_zh-tw.fnt", 1u);
    }
    else if ( language == 7 )
    {
      MessageControl::loadFont(this, 0x14, 0x14, "Font/system_zh-cn.fnt", 1u);
    }
    else
    {
      font_addr = this->m_font_addr_1008[0];
      if ( font_addr )
      {
        this->m_font_addr_1008[1] = font_addr;
        MessageFont::create(&MesFont[1], 0x20, 0x20, &font_addr[*(uint32_t *)font_addr], (int8_t *)&font_addr[*((uint32_t *)font_addr + 1)]);
      }
    }
  }
  else
  {
    MessageControl::loadFont(this, 0x14, 0x14, "Font/system_j.fnt", 1u);
  }
}

//======================================================================
// MessageControl::setState
// FO: 0x00315570 | RVA: 0x00316170 | VA: 0x00716170 | address: VERIFIED
// 1.1.0 FO: 0x003162B0 | RVA: 0x00316EB0 | VA: 0x00716EB0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void MessageControl::setState(MessageControl *this, STATE_FLAG state)
{
  this->m_state_1018 |= state;
}

//======================================================================
// MessageControl::unsetState
// FO: 0x00315590 | RVA: 0x00316190 | VA: 0x00716190 | address: VERIFIED
// 1.1.0 FO: 0x003162D0 | RVA: 0x00316ED0 | VA: 0x00716ED0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void MessageControl::unsetState(MessageControl *this, STATE_FLAG state)
{
  this->m_state_1018 &= ~state;
}

//======================================================================
// MessageControl::checkState
// FO: 0x003155B0 | RVA: 0x003161B0 | VA: 0x007161B0 | address: VERIFIED
// 1.1.0 FO: 0x003162F0 | RVA: 0x00316EF0 | VA: 0x00716EF0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
bool MessageControl::checkState(MessageControl *this, STATE_FLAG state)
{
  return (state & this->m_state_1018) != 0;
}

//======================================================================
// MessageControl::setFontSize
// FO: 0x003155D0 | RVA: 0x003161D0 | VA: 0x007161D0 | address: VERIFIED
// 1.1.0 FO: 0x00316310 | RVA: 0x00316F10 | VA: 0x00716F10 | code: same
// called by: IdScope::move, SsPzzlMain::move, cQlocLeaderboards::Init_mb, cQlocLeaderboards::a_9E6060, dispFileList, itemNameDisp, titleMessageInit_0
// call: __thiscall
//======================================================================
void MessageControl::setFontSize(MessageControl *this, int wk, int16_t font_w, int16_t font_h)
{
  Message *p_Msg;

  p_Msg = &this->m_Msg_8[wk];
  p_Msg->m_font_w_1C = font_w;
  p_Msg->m_font_h_1D = font_h;
  p_Msg->word7E = 0;
}

//======================================================================
// MessageControl::MesSet_0
// FO: 0x00315600 | RVA: 0x00316200 | VA: 0x00716200 | address: VERIFIED
// 1.1.0 FO: 0x00316340 | RVA: 0x00316F40 | VA: 0x00716F40 | code: same
// GameCube name: MessageControl::MesSet
// called by: SceExecKariEvent, SceMesSet, cCard::cardMesSet, cCard::cardMesSet_0, cCard::saveMain, cQlocLeaderboards::a_9E8ED0
// call: __thiscall
//======================================================================
void MessageControl::MesSet_0(MessageControl *this, uint16_t *a2, int wk)
{
  this->m_Msg_8[wk].m_pMes_A0 = a2;
}

//======================================================================
// MessageControl::Delete
// FO: 0x00315620 | RVA: 0x00316220 | VA: 0x00716220 | address: VERIFIED
// 1.1.0 FO: 0x00316360 | RVA: 0x00316F60 | VA: 0x00716F60 | code: same
// called by: AdaResult::move, AdasReport_messageState_3041F0, BuyConfirm::move, BuyItemNum::move, DiedemoExec, Event::ActBtnInit, Event::ExeBeginEvt, Event::ExeEndEvt (+78 more)
// does: Removes the message in a slot.
// call: __thiscall
//======================================================================
void MessageControl::Delete(MessageControl *this, int no)
{
  void **v2;
  void *v3;

  if ( no < 0x10 )
  {
    v2 = &this->__vftable + 0x40 * no;
    v3 = v2[0x23];
    if ( ((uint8_t)v3 & 0x1A) != 0 && ((uint8_t)v3 & 1) == 0 )
      uiActive = 0;
    v2[4] = (void *)((uint32_t)v2[4] & 0xFFFFFFFE);
    v2[6] = (void *)((uint32_t)v2[6] & 0xFFFFFFFE);
    if ( no >= 3 )
      v2[0x36] = 0;
    else
      v2[0x36] = MsgQueue[no];
  }
}

//======================================================================
// Message::init
// FO: 0x00315690 | RVA: 0x00316290 | VA: 0x00716290 | address: VERIFIED
// 1.1.0 FO: 0x003163D0 | RVA: 0x00316FD0 | VA: 0x00716FD0 | code: same
// called by: MessageControl::MesSet
// call: __thiscall
//======================================================================
void Message::init(
        Message *this,
        uint32_t num,
        int px,
        int py,
        uint32_t attr,
        uint8_t col,
        MessageFont *pFont)
{
  uint32_t state;
  int v8;
  MSG_QUE *queue;
  bool flag;
  int16_t v11;
  int num2;
  MdtHeader_mb *mdtHeader;
  MdtHeader_mb *mdtHeader2;
  MdtHeader_mb *mdtHeader3;
  uint16_t *v16;
  uint16_t *v17;
  MdtHeader_mb *mdtHeader4;

  state = this->m_state_10;
  this->be_flag_8 |= 3u;
  this->m_state_10 = state & 0xFFFFFFFC | 1;
  this->m_pFont_24 = pFont;
  *(uint16_t *)&this->m_sel_F9 = 0;
  *(uint32_t *)&this->r_no_0_C = 0;
  this->m_selTbl_size_F8 = 0;
  v8 = ((uint16_t)px << 0x10) | (uint16_t)px;
  *(uint32_t *)this->m_pos0_x_2C = v8;
  *(uint32_t *)&this->m_pos0_x_2C[2] = v8;
  *(uint32_t *)&this->m_pos0_x_2C[4] = v8;
  *(uint32_t *)&this->m_pos0_x_2C[6] = v8;
  *(uint32_t *)&this->m_pos0_x_2C[8] = v8;
  *(uint32_t *)&this->m_pos0_x_2C[0xA] = v8;
  *(uint32_t *)&this->m_pos0_x_2C[0xC] = v8;
  *(uint32_t *)&this->m_pos0_x_2C[0xE] = v8;
  LOWORD(v8) = py + this->word7E;
  this->m_screenPos_X_28 = px;
  this->m_screenPos_Y_2A = v8;
  this->m_pos0_y_4C = v8;
  this->m_col_80 = mes_col_tbl[col];
  this->m_attr_84 = attr;
  this->m_wait_cnt_96 = 0;
  this->m_bttn_wait_72 = 0;
  queue = this->m_queue_D0;
  this->m_scale_w_14 = 1.0;
  this->m_pMque_D4 = queue;
  this->m_scale_h_18 = 1.0;
  flag = (this->m_attr_84 & 0x40) == 0;
  this->m_sel_F9 = 0;
  this->m_pRetAddr_A4 = 0;
  this->m_pRetFont_A8 = 0;
  *(uint16_t *)&this->m_jump_idx_9E = 0;
  this->m_evt_no_75 = 0xFF;
  this->m_who_FC = 0xFF;
  this->m_turn_FD = 0;
  if ( flag )
    v11 = word_818F78;
  else
    v11 = 0;
  this->m_spd_88 = v11;
  this->float8C = 0.0;
  this->m_spd_flag_92 = 0;
  if ( (attr & 1) != 0 )
  {
    num2 = num;
    if ( MesData.m_flag_18[0] )
    {
      mdtHeader2 = MesData.m_Data_4[0];
      goto LABEL_44;
    }
    mdtHeader = MesData.m_Data_4[0];
LABEL_41:
    mdtHeader2 = (MdtHeader_mb *)((char *)mdtHeader + mdtHeader->languageOffsets_4[MesData.m_language_0]);
    if ( num2 > (int)(mdtHeader2->languageOffsets_4[0] - 1) )
    {
      v17 = 0;
LABEL_45:
      this->m_pMes_A0 = v17;
      goto LABEL_46;
    }
LABEL_44:
    v17 = (uint16_t *)((char *)mdtHeader2 + mdtHeader2->languageOffsets_4[num2 + 1]);
    goto LABEL_45;
  }
  if ( (attr & 2) == 0 )
  {
    if ( (attr & 4) != 0 )
    {
      num2 = num;
      uiActive = 1;
      if ( MesData.m_flag_18[2] )
      {
        mdtHeader2 = MesData.m_Data_4[2];
        goto LABEL_44;
      }
      mdtHeader = MesData.m_Data_4[2];
    }
    else if ( (attr & 8) != 0 )
    {
      num2 = num;
      uiActive = 1;
      if ( MesData.m_flag_18[3] )
      {
        mdtHeader2 = MesData.m_Data_4[3];
        goto LABEL_44;
      }
      mdtHeader = MesData.m_Data_4[3];
    }
    else
    {
      if ( (attr & 0x10) == 0 )
        goto LABEL_46;
      num2 = num;
      uiActive = 1;
      if ( MesData.m_flag_18[4] )
      {
        mdtHeader2 = MesData.m_Data_4[4];
        goto LABEL_44;
      }
      mdtHeader = MesData.m_Data_4[4];
    }
    goto LABEL_41;
  }
  uiActive = 1;
  if ( MesData.m_flag_18[1] )
  {
    mdtHeader3 = MesData.m_Data_4[1];
  }
  else
  {
    mdtHeader3 = (MdtHeader_mb *)((char *)MesData.m_Data_4[1] + MesData.m_Data_4[1]->languageOffsets_4[MesData.m_language_0]);
    if ( (int)num > (int)(mdtHeader3->languageOffsets_4[0] - 1) )
    {
      v16 = 0;
      goto LABEL_14;
    }
  }
  v16 = (uint16_t *)((char *)mdtHeader3 + mdtHeader3->languageOffsets_4[num + 1]);
LABEL_14:
  this->m_pMes_A0 = v16;
  if ( (num == 4 || num == 5) && pG->curRoomId_4FAC == ROOM_R320 && HIBYTE(pG->curRoomId_4FAC) == 3 )
    goto LABEL_29;
  if ( num == 6 )
  {
    if ( pG->curRoomId_4FAC != ROOM_R30F || HIBYTE(pG->curRoomId_4FAC) != 3 )
      goto LABEL_46;
LABEL_29:
    uiActive = 0;
    goto LABEL_46;
  }
  if ( num == 4 )
  {
    if ( pG->curRoomId_4FAC == ROOM_R206 && HIBYTE(pG->curRoomId_4FAC) == 2 )
      goto LABEL_29;
  }
  else if ( num == 8 && pG->curRoomId_4FAC == ROOM_R118 && HIBYTE(pG->curRoomId_4FAC) == 1 )
  {
    goto LABEL_29;
  }
LABEL_46:
  if ( !this->m_pMes_A0 )
  {
    if ( MesData.m_flag_18[0] )
    {
      mdtHeader4 = MesData.m_Data_4[0];
    }
    else
    {
      mdtHeader4 = (MdtHeader_mb *)((char *)MesData.m_Data_4[0] + MesData.m_Data_4[0]->languageOffsets_4[MesData.m_language_0]);
      if ( (int)(mdtHeader4->languageOffsets_4[0] - 1) < 0 )
      {
        this->m_pMes_A0 = 0;
        *(uint32_t *)&this->m_ot_type_20 = 0x10015;
        return;
      }
    }
    this->m_pMes_A0 = (uint16_t *)((char *)mdtHeader4 + mdtHeader4->languageOffsets_4[1]);
  }
  *(uint32_t *)&this->m_ot_type_20 = 0x10015;
}
// 3170D9: conditional instruction was optimized away because %num.4<16u

//======================================================================
// Message::setNumber
// FO: 0x00315A60 | RVA: 0x00316660 | VA: 0x00716660 | address: VERIFIED
// 1.1.0 FO: 0x003167A0 | RVA: 0x003173A0 | VA: 0x007173A0 | code: same
// called by: r22c_gameEnd, sceAtGetItem, sceAtGetItem_NoModel, wrap_Message_setNumber_2B2CA0, noxref_4C66A0, noxref_590670
// call: __thiscall
//======================================================================
void Message::setNumber(Message *this, uint32_t num, uint16_t keta, uint32_t turn)
{
  uint32_t num2;
  uint16_t keta2;
  int v6;
  uint32_t v7;

  if ( turn <= 1 )
  {
    num2 = num;
    keta2 = keta;
    this->m_number_bak_BC[turn] = num;
    this->m_number_AC[turn] = num;
    if ( !keta && num )
    {
      do
      {
        num2 /= 0xAu;
        ++keta2;
      }
      while ( num2 );
    }
    v6 = 1;
    this->m_div_B4[turn] = 1;
    if ( keta2 > 1u )
    {
      v7 = 1;
      do
      {
        ++v6;
        v7 *= 0xA;
      }
      while ( (int16_t)v6 < (int)keta2 );
      this->m_div_B4[turn] = v7;
    }
    this->m_div_bak_C4[turn] = this->m_div_B4[turn];
  }
  else
  {
    cLog::err_nullsubver(0, 0, "Message::setNumber() Error.");
  }
}

//======================================================================
// Message::putSelCursol
// FO: 0x00315B20 | RVA: 0x00316720 | VA: 0x00716720 | address: VERIFIED
// 1.1.0 FO: 0x00316860 | RVA: 0x00317460 | VA: 0x00717460 | code: same
// called by: Message::code08
// call: __thiscall
//======================================================================
void Message::putSelCursol(Message *this)
{
  int v1;
  MSG_QUE **selTbl;
  MSG_QUE *msgQue;
  _BOOL2 v4;

  v1 = 0;
  if ( this->m_selTbl_size_F8 > 0 )
  {
    selTbl = this->m_selTbl_D8;
    do
    {
      msgQue = *selTbl;
      v4 = this->m_cur_FA == v1++;
      ++selTbl;
      msgQue->glyphId_4 = v4;
    }
    while ( v1 < this->m_selTbl_size_F8 );
  }
}

//======================================================================
// Message::putNextCursol
// FO: 0x00315B70 | RVA: 0x00316770 | VA: 0x00716770 | address: VERIFIED
// 1.1.0 FO: 0x003168B0 | RVA: 0x003174B0 | VA: 0x007174B0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void Message::putNextCursol(Message *this, bool flag)
{
  if ( !flag )
    this->m_cursol_time_FB = 0x14;
  if ( ++this->m_cursol_time_FB > 0x1E )
    this->m_cursol_time_FB = 1;
}

//======================================================================
// Message::setJump
// FO: 0x00315BB0 | RVA: 0x003167B0 | VA: 0x007167B0 | address: VERIFIED
// 1.1.0 FO: 0x003168F0 | RVA: 0x003174F0 | VA: 0x007174F0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void Message::setJump(Message *this, uint16_t mes)
{
  int8_t jump_max;

  jump_max = this->m_jump_max_9F;
  if ( jump_max < 3 )
  {
    this->m_jump_mes_98[jump_max] = mes;
    ++this->m_jump_max_9F;
  }
}

//======================================================================
// messageTrans_setAttribute
// FO: 0x00315BE0 | RVA: 0x003167E0 | VA: 0x007167E0 | address: VERIFIED
// 1.1.0 FO: 0x00316920 | RVA: 0x00317520 | VA: 0x00717520 | code: same
// GameCube name: setAttribute
// called by: messageTrans_draw
// call: void __usercall messageTrans_setAttribute(FONT_TEX *pTex@<eax>)
//======================================================================
void messageTrans_setAttribute(FONT_TEX *pTex)
{
  int v2;

  GXSetCullMode((GXCullMode)0);
  GXSetZMode(0, (GXCompare)3, 1);
  GXSetNumTevStages(1u);
  GXSetNumChans(1u);
  GXSetTevOp((GXTevStageID)0, (GXTevMode)0);
  GXSetTevOrder((GXTevStageID)0, (GXTexCoordID)0, (GXTexMapID)0, (GXChannelID)4);
  GXSetChanCtrl((GXChannelID)4, 0, (GXColorSrc)1, (GXColorSrc)1, 0, (GXDiffuseFn)0, (GXAttnFn)2);
  v2 = *(uint32_t *)(pTex->field_5C + 4);
  if ( v2 == 8 || v2 == 9 )
    GXLoadTlut_nullsub(&pTex->tlutobj_20, 0);
  GXLoadTexObj(&pTex->texobj_0, (GXTexMapID)0);
  GXLoadTexMtxImm(pTex->mat[0], 0x1Eu, (GXTexMtxType)1);
  GXSetNumTexGens(1u);
  GXSetTexCoordGen2((GXTexCoordID)0, (GXTexGenType)1, (GXTexGenSrc)4, 0x1Eu);
  GXSetBlendMode(GX_BM_BLEND, GX_BL_SRCALPHA, GX_BL_INVSRCALPHA, GX_LO_CLEAR);
  GXClearVtxDesc();
  GXSetVtxDesc(GX_VA_POS, (GXAttrType)1);
  GXSetVtxDesc(GX_VA_CLR0, (GXAttrType)1);
  GXSetVtxDesc(GX_VA_TEX0, (GXAttrType)1);
  GXSetVtxAttrFmt(GX_VTXFMT0, GX_VA_POS, (GXCompCnt)0, (GXCompType)3, 0);
  GXSetVtxAttrFmt(GX_VTXFMT0, GX_VA_CLR0, (GXCompCnt)1, (GXCompType)5, 0);
  GXSetVtxAttrFmt(GX_VTXFMT0, GX_VA_TEX0, (GXCompCnt)1, (GXCompType)4, 0);
}

//======================================================================
// messageTrans_draw
// FO: 0x00315D20 | RVA: 0x00316920 | VA: 0x00716920 | address: VERIFIED
// 1.1.0 FO: 0x00316A60 | RVA: 0x00317660 | VA: 0x00717660 | code: same
// GameCube name: draw
// called by: Message::QueSet, Message::trans, j_messageTrans_draw, messageTrans
// call: void __usercall messageTrans_draw(MSG_QUE *p_que@<eax>)
//======================================================================
void messageTrans_draw(MSG_QUE *p_que)
{
  MessageFont *p_font;
  int tex_w;
  int16_t glyphId;
  int v5;
  int8_t *p_p_font_size;
  int v7;
  int char_w;
  int16_t v9;
  FONT_TEX *m_mTex;
  int16_t char_h;
  double v12;
  int16_t char_h2;
  int16_t v14;
  u8 g;
  u8 b;
  u8 a;
  int16_t v18;
  float tex_h;
  f32 v20;
  int v21;
  int v22;
  float tex_w2;
  f32 v24;
  int16_t v25;
  int v26;
  int16_t x;
  int16_t y;
  int tex_h2;
  int16_t v30;
  f32 v31;
  u8 r;
  f32 t;
  uint8_t height;
  uint8_t width;

  p_font = p_que->m_p_font_C;
  y = p_que->pos_Y_2;
  height = p_que->height_7;
  a = p_que->color_8;
  x = p_que->pos_X_0;
  b = BYTE1(p_que->color_8);
  width = p_que->width_6;
  tex_h2 = p_font->m_tex_h_D6;
  tex_w = p_font->m_tex_w_D4;
  g = BYTE2(p_que->color_8);
  tex_h = (float)tex_h2;
  r = HIBYTE(p_que->color_8);
  glyphId = p_que->glyphId_4;
  tex_w2 = (float)tex_w;
  if ( glyphId )
    v5 = 2 * glyphId;
  else
    v5 = 2;
  p_p_font_size = &p_font->p_font_size_D0[v5];
  v14 = p_p_font_size[1] - *p_p_font_size;
  v18 = *p_p_font_size;
  char_h2 = p_font->m_char_h_D9;
  v21 = tex_w / p_font->m_char_w_D8;
  v7 = tex_h2 / p_font->m_char_h_D9;
  char_w = v7 * p_font->m_char_w_D8;
  v30 = p_que->glyphId_4 % v21 * p_font->m_char_w_D8;
  v9 = p_que->glyphId_4 / v21 * char_h2;
  v25 = v9;
  m_mTex = p_font->m_mTex;
  if ( v9 >= char_w )
  {
    char_h = v7 * p_font->m_char_h_D9;
    do
      v9 -= char_h;
    while ( v9 >= char_w );
    v25 = v9;
  }
  GXSetFog((GXFogType)0, 0.0, 0.0, ZNEAR, ZFAR, 0);
  messageTrans_setAttribute(m_mTex);
  GXBegin(GX_TRIANGLEFAN, GX_VTXFMT0, 4u);
  GXPosition2s16(x, y);
  GXColor4u8(r, g, b, a);
  v22 = v25;
  v12 = (double)v25;
  v26 = (int16_t)(v18 + v30);
  t = v12 / tex_h;
  v31 = (double)v26 / tex_w2;
  GXTexCoord2f32(v31, t);
  GXPosition2s16(x + width, y);
  GXColor4u8(r, g, b, a);
  v24 = (double)(v26 + v14) / tex_w2;
  GXTexCoord2f32(v24, t);
  GXPosition2s16(x + width, y + height);
  GXColor4u8(r, g, b, a);
  v20 = (double)(v22 + char_h2) / tex_h;
  GXTexCoord2f32(v24, v20);
  GXPosition2s16(x, y + height);
  GXColor4u8(r, g, b, a);
  GXTexCoord2f32(v31, v20);
  GXEnd(0x2E);
  cLightMgr::setFog(&LightMgr);
}

//======================================================================
// j_messageTrans_draw
// FO: 0x00316050 | RVA: 0x00316C50 | VA: 0x00716C50 | address: VERIFIED
// 1.1.0 FO: 0x00316D90 | RVA: 0x00317990 | VA: 0x00717990 | code: same
// called by: cQlocMessageText::renderTextWithBounds
//======================================================================
void j_messageTrans_draw(MSG_QUE *p_que)
{
  messageTrans_draw(p_que);
}

//======================================================================
// messageTrans_messageCamera
// FO: 0x00316060 | RVA: 0x00316C60 | VA: 0x00716C60 | address: VERIFIED
// 1.1.0 FO: 0x00316DA0 | RVA: 0x003179A0 | VA: 0x007179A0 | code: same
// GameCube name: messageCamera
// called by: Message::QueSet, Message::trans, messageTrans
//======================================================================
void messageTrans_messageCamera()
{
  float m[4][4];
  float mtx2[3][4];

  C_MTXOrtho(m, 0.0, 384.0, 0.0, 512.0, 0.0, -100.0);
  GXSetProjection(m, (GXProjectionType)1);
  PSMTXIdentity(mtx2);
  GXLoadPosMtxImm(mtx2, 0);
  GXSetCurrentMtx(0);
}

//======================================================================
// messageTrans
// FO: 0x00316100 | RVA: 0x00316D00 | VA: 0x00716D00 | address: VERIFIED
// 1.1.0 FO: 0x00316E40 | RVA: 0x00317A40 | VA: 0x00717A40 | code: same
// address taken by: Message::trans
//======================================================================
void messageTrans(MSG_QUE *p_que)
{
  messageTrans_messageCamera();
  messageTrans_draw(p_que);
}

//======================================================================
// Message::trans
// FO: 0x00316120 | RVA: 0x00316D20 | VA: 0x00716D20 | address: VERIFIED
// 1.1.0 FO: 0x00316E60 | RVA: 0x00317A60 | VA: 0x00717A60 | code: same
// called by: MessageControl::Trans
// call: __thiscall
//======================================================================
void Message::trans(Message *this)
{
  MSG_QUE *queue;

  queue = this->m_queue_D0;
  if ( queue && queue < this->m_pMque_D4 )
  {
    do
    {
      if ( (this->m_attr_84 & 0x20) != 0 )
      {
        AddOtDirect(
          (OT_TYPE)this->m_ot_type_20,
          queue,
          (OT_FUNC *)messageTrans,
          this->m_ot_no_22,
          0x1000u,
          0.0,
          0);
      }
      else
      {
        messageTrans_messageCamera();
        messageTrans_draw(queue);
      }
      ++queue;
    }
    while ( queue < this->m_pMque_D4 );
  }
}

//======================================================================
// Message::CommandArg
// FO: 0x003161A0 | RVA: 0x00316DA0 | VA: 0x00716DA0 | address: VERIFIED
// 1.1.0 FO: 0x00316EE0 | RVA: 0x00317AE0 | VA: 0x00717AE0 | code: same
// called by: Message::WidthCk
// call: __thiscall
//======================================================================
int16_t Message::CommandArg(Message *this)
{
  uint32_t pMes;

  pMes = *this->m_pMes_A0;
  if ( pMes >= 20 )
    return 0;
  else
    return arg_1463[pMes];
}

//======================================================================
// Message::WaitEnd
// FO: 0x003161C0 | RVA: 0x00316DC0 | VA: 0x00716DC0 | address: VERIFIED
// 1.1.0 FO: 0x00316F00 | RVA: 0x00317B00 | VA: 0x00717B00 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void Message::WaitEnd(Message *this)
{
  this->m_wait_cnt_96 = 0x40;
}

//======================================================================
// Message::code01
// FO: 0x003161D0 | RVA: 0x00316DD0 | VA: 0x00716DD0 | address: VERIFIED
// 1.1.0 FO: 0x00316F10 | RVA: 0x00317B10 | VA: 0x00717B10 | code: same
// called by: Message::CommandExec
// call: __thiscall
//======================================================================
MES_CMD Message::code01(Message *this)
{
  uint8_t r_no_0;
  uint32_t attr;
  MES_CMD result;
  bool flag;

  r_no_0 = this->r_no_0_C;
  if ( r_no_0 )
  {
    if ( r_no_0 == 1 )
    {
      attr = this->m_attr_84;
      this->m_state_10 |= 2u;
      if ( (attr & 0x1000000) == 0 )
      {
        if ( (attr & 0x1A) != 0 && (attr & 1) == 0 || this->m_selTbl_size_F8 )
          uiActive = 0;
        this->be_flag_8 &= ~1u;
        this->m_state_10 &= ~1u;
        if ( (this->m_attr_84 & 0x10) == 0 )
          pG->Flags_STOP_0_170 = this->backup_Flags_STOP_4;
      }
      if ( IDSystem::setCk(&IdSys, IDC_LIFE_METER) && (pG->Flags_STATUS_0_501C[0] & STA_SUB_SCRN) == 0 )
        Cockpit::lifeMeterDisp(&Cckpt, 1);
    }
    return MES_CMD_QUIT;
  }
  flag = (this->m_attr_84 & 1) == 0;
  this->r_no_0_C = 1;
  if ( flag )
    return MES_CMD_QUIT;
  result = MES_CMD_QUIT;
  if ( this->m_selTbl_size_F8 )
    uiActive = 0;
  return result;
}

//======================================================================
// Message::code02
// FO: 0x003162C0 | RVA: 0x00316EC0 | VA: 0x00716EC0 | address: VERIFIED
// 1.1.0 FO: 0x00317000 | RVA: 0x00317C00 | VA: 0x00717C00 | code: same
// called by: Message::CommandExec
// call: __thiscall
//======================================================================
MES_CMD Message::code02(Message *this)
{
  uint16_t *pMes;
  uint16_t num2;
  int8_t jump_idx;
  uint32_t attr;
  int v6;
  MdtHeader_mb *mdtHeader;
  int v9;
  MdtHeader_mb *mdtHeader2;
  uint16_t *Addr;

  pMes = ++this->m_pMes_A0;
  num2 = *pMes;
  if ( *pMes == 0xFFFF )
  {
    jump_idx = this->m_jump_idx_9E;
    num2 = this->m_jump_mes_98[jump_idx];
    this->m_jump_idx_9E = jump_idx + 1;
    if ( num2 == 0xFFFF )
      return MES_CMD_CONT;
  }
  attr = this->m_attr_84;
  this->m_pRetAddr_A4 = pMes;
  this->m_pRetFont_A8 = (struct Message::MessageFont *)this->m_pFont_24;
  if ( (attr & 1) != 0 )
  {
    v6 = num2;
    if ( MesData.m_flag_18[0] )
    {
      mdtHeader = MesData.m_Data_4[0];
    }
    else
    {
      mdtHeader = (MdtHeader_mb *)((char *)MesData.m_Data_4[0] + MesData.m_Data_4[0]->languageOffsets_4[MesData.m_language_0]);
      if ( v6 > (int)(mdtHeader->languageOffsets_4[0] - 1) )
      {
        this->m_pMes_A0 = 0;
        return MES_CMD_CONT;
      }
    }
    this->m_pMes_A0 = (uint16_t *)((char *)mdtHeader + mdtHeader->languageOffsets_4[v6 + 1]);
    return MES_CMD_CONT;
  }
  if ( (attr & 2) == 0 )
  {
    if ( (attr & 4) != 0 )
    {
      Addr = MessageData::getAddr(&MesData, num2, 2);
    }
    else
    {
      if ( (attr & 8) == 0 )
        return MES_CMD_CONT;
      Addr = MessageData::getAddr(&MesData, num2, 3);
    }
    this->m_pMes_A0 = Addr;
    return MES_CMD_CONT;
  }
  v9 = num2;
  if ( MesData.m_flag_18[1] )
  {
    mdtHeader2 = MesData.m_Data_4[1];
  }
  else
  {
    mdtHeader2 = (MdtHeader_mb *)((char *)MesData.m_Data_4[1] + MesData.m_Data_4[1]->languageOffsets_4[MesData.m_language_0]);
    if ( v9 > (int)(mdtHeader2->languageOffsets_4[0] - 1) )
    {
      this->m_pMes_A0 = 0;
      return MES_CMD_CONT;
    }
  }
  this->m_pMes_A0 = (uint16_t *)((char *)mdtHeader2 + mdtHeader2->languageOffsets_4[v9 + 1]);
  return MES_CMD_CONT;
}

//======================================================================
// Message::code03
// FO: 0x00316420 | RVA: 0x00317020 | VA: 0x00717020 | address: VERIFIED
// 1.1.0 FO: 0x00317160 | RVA: 0x00317D60 | VA: 0x00717D60 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
MES_CMD Message::code03(Message *this)
{
  int16_t line_gap;
  int lines;

  line_gap = this->m_line_gap_7A;
  lines = ++this->m_lines_76;
  this->m_screenPos_Y_2A += line_gap;
  this->m_screenPos_X_28 = this->m_pos0_x_2C[lines];
  return MES_CMD_CONT;
}

//======================================================================
// Message::code05
// FO: 0x00316450 | RVA: 0x00317050 | VA: 0x00717050 | address: VERIFIED
// 1.1.0 FO: 0x00317190 | RVA: 0x00317D90 | VA: 0x00717D90 | code: same
// called by: Message::CommandExec
// call: __thiscall
//======================================================================
MES_CMD Message::code05(Message *this)
{
  int16_t pMes;

  if ( SLOBYTE(this->m_attr_84) >= 0 )
  {
    pMes = *++this->m_pMes_A0;
    this->float8C = 0.0;
    this->m_spd_88 = pMes;
  }
  return MES_CMD_CONT;
}

//======================================================================
// Message::code06
// FO: 0x00316490 | RVA: 0x00317090 | VA: 0x00717090 | address: VERIFIED
// 1.1.0 FO: 0x003171D0 | RVA: 0x00317DD0 | VA: 0x00717DD0 | code: same
// called by: Message::CommandExec
// call: __thiscall
//======================================================================
MES_CMD Message::code06(Message *this)
{
  this->m_col_80 = mes_col_tbl[*++this->m_pMes_A0];
  return MES_CMD_CONT;
}

//======================================================================
// Message::code08
// FO: 0x003164C0 | RVA: 0x003170C0 | VA: 0x007170C0 | address: VERIFIED
// 1.1.0 FO: 0x00317200 | RVA: 0x00317E00 | VA: 0x00717E00 | code: same
// called by: Message::CommandExec
// call: __thiscall
//======================================================================
MES_CMD Message::code08(Message *this)
{
  int v1;
  uint32_t attr;
  int16_t bttn_wait;
  cQloc *Qloc;
  cQloc *qloc;
  int v8;
  double v9;
  double v10;
  MSG_QUE **selTbl;
  float v12;
  MSG_QUE *msgQue;
  uint32_t attr2;
  int cur;
  char v16;
  char v17;
  bool flag;
  char v19;
  char v20;
  char v21;
  char v22;
  __m128 v23;
  int v24;
  MES_CMD v25;
  int v26;
  int pos_Y;
  char selTbl_size;
  cQlocMouseState v29;
  float v30[18];
  uint32_t v31[3];
  _UNKNOWN *retaddr;

  v31[0] = v1;
  v31[1] = retaddr;
  v25 = MES_CMD_QUIT;
  if ( triggeredChecked )
  {
    triggeredChecked = 0;
    return MES_CMD_QUIT;
  }
  attr = this->m_attr_84;
  if ( (attr & 0x2000000) != 0 )
    return MES_CMD_CONT;
  if ( this->m_btn_74 )
  {
    bttn_wait = this->m_bttn_wait_72;
    if ( bttn_wait )
    {
      this->m_bttn_wait_72 = bttn_wait - 1;
      return MES_CMD_QUIT;
    }
    selTbl_size = this->m_selTbl_size_F8;
    if ( !selTbl_size )
    {
      if ( ++this->m_cursol_time_FB > 0x1E )
        this->m_cursol_time_FB = 1;
      if ( KeyTrgCheck_0(KEY_OK|KEY_CANCEL|KEY_A|0x200000000000LL) || JoyButtonOnCheck_mb(1, JOY_A|JOY_X) )
      {
        triggeredChecked = 1;
        v25 = MES_CMD_CONT;
        this->m_cursol_time_FB = 0x15;
      }
      return v25;
    }
    if ( iLastUsedController == ControllerType_Mouse )
    {
      showMessageCursor = 1;
      Qloc = cQloc::GetQloc();
      cQloc::CopyStateMouse(Qloc, &v29);
      C_MTXOrtho((float (*)[4])v30, 0.0, 384.0, 0.0, 512.0, 0.0, -100.0);
      qloc = cQloc::GetQloc();
      cQloc::sub_964700(qloc, (int)v31, &v23, v30);
      v26 = v23.m128_i32[0];
      pos_Y = _mm_shuffle_ps(v23, v23, 0x55).m128_i32[0];
      selTbl_size = this->m_selTbl_size_F8;
      v8 = 0;
      if ( selTbl_size > 0 )
      {
        v9 = *(float *)&v26;
        v10 = *(float *)&pos_Y;
        v24 = selTbl_size - 1;
        selTbl = this->m_selTbl_D8;
        do
        {
          LODWORD(v12) = (*selTbl)->pos_X_0;
          *(float *)&v26 = v12;
          if ( v8 >= v24 )
            pos_Y = LODWORD(v12) + 0x200;
          else
            pos_Y = LODWORD(v12) + selTbl[1]->pos_X_0;
          if ( (double)v26 < v9 && (double)pos_Y > v9 )
          {
            msgQue = *selTbl;
            pos_Y = (*selTbl)->pos_Y_2;
            if ( (double)pos_Y < v10 )
            {
              v26 = pos_Y + msgQue->height_7;
              if ( (double)v26 > v10 )
                this->m_cur_FA = v8;
            }
          }
          ++v8;
          ++selTbl;
        }
        while ( v8 < this->m_selTbl_size_F8 );
      }
    }
    if ( (Key.btn_trg_20.lo & 0x80000000) != 0 || JoyButtonOnCheck_mb(1, JOY_A|JOY_X) )
    {
      triggeredChecked = 1;
      v22 = this->m_cur_FA + 1;
      this->m_sel_F9 = v22;
      v25 = MES_CMD_CONT;
      if ( v22 == 1 )
      {
        if ( (this->m_attr_84 & 0x100) != 0 )
          SndCall(0, 0xFu, 0, 0, 0, 0);
        if ( (this->m_attr_84 & 0x200) != 0 )
          SndCall(0, 0x11u, 0, 0, 0, 0);
        if ( (this->m_attr_84 & 0x400) != 0 )
          SndCall(0, 0x13u, 0, 0, 0, 0);
        if ( (this->m_attr_84 & 0x2000) != 0 )
          SndCall(0, 0, 0, 0, 0, 0);
      }
      else if ( v22 == 3 && (this->m_attr_84 & 0x400) != 0 )
      {
        SndCall(0, 0x12u, 0, 0, 0, 0);
      }
      goto LABEL_30;
    }
    if ( KeyTrgCheck_0((KEY_BTNS)0x200040000000uLL) )
    {
      attr2 = this->m_attr_84;
      if ( (attr2 & 0x100000) != 0 )
      {
        v25 = MES_CMD_CONT;
        if ( (attr2 & 0x200000) != 0 )
          this->m_sel_F9 = selTbl_size;
        else
          this->m_sel_F9 = 0xFF;
      }
      else if ( (attr2 & 0x200000) != 0 )
      {
        this->m_cur_FA = selTbl_size - 1;
        Message::putSelCursol(this);
        return v25;
      }
LABEL_30:
      Message::putSelCursol(this);
      return v25;
    }
    cur = this->m_cur_FA;
    if ( (this->m_attr_84 & 0x800000) != 0 )
    {
      if ( KeyTrgCheck_0(KEY_U) )
      {
        v16 = this->m_cur_FA - 1;
        this->m_cur_FA = v16;
        if ( v16 < 0 )
          this->m_cur_FA = selTbl_size - 1;
      }
      else if ( KeyTrgCheck_0(KEY_D) )
      {
        v17 = this->m_cur_FA + 1;
        this->m_cur_FA = v17;
        if ( v17 >= selTbl_size )
          this->m_cur_FA = 0;
      }
      flag = cur == this->m_cur_FA;
      goto LABEL_42;
    }
    if ( KeyTrgCheck_0(KEY_L) )
    {
      v19 = this->m_cur_FA - 1;
      this->m_cur_FA = v19;
      if ( v19 < 0 )
      {
        v20 = selTbl_size - 1;
        this->m_cur_FA = selTbl_size - 1;
        flag = cur == v20;
        goto LABEL_42;
      }
    }
    else if ( KeyTrgCheck_0(KEY_R) )
    {
      v21 = this->m_cur_FA + 1;
      this->m_cur_FA = v21;
      if ( v21 >= selTbl_size )
        this->m_cur_FA = 0;
    }
    flag = cur == this->m_cur_FA;
LABEL_42:
    if ( !flag )
    {
      if ( (this->m_attr_84 & 0x2700) != 0 )
        SndCall(0, 0xEu, 0, 0, 0, 0);
      else
        SndCall(0, 0xAu, 0, 0, 0, 0);
    }
    goto LABEL_30;
  }
  if ( (attr & 0x400000) != 0 )
  {
    this->m_cur_FA = this->m_selTbl_size_F8 - 1;
    Message::putSelCursol(this);
  }
  this->m_btn_74 = 1;
  return MES_CMD_QUIT;
}
// 317E00: could not find valid save-restore pair for ebp
// 317E0C: variable 'v1' is possibly undefined

//======================================================================
// Message::code09
// FO: 0x00316B60 | RVA: 0x00317760 | VA: 0x00717760 | address: VERIFIED
// 1.1.0 FO: 0x003178A0 | RVA: 0x003184A0 | VA: 0x007184A0 | code: same
// called by: Message::CommandExec
// call: __thiscall
//======================================================================
MES_CMD Message::code09(Message *this)
{
  MES_CMD v2;
  uint16_t v4;

  v2 = MES_CMD_QUIT;
  if ( SLOBYTE(this->m_attr_84) < 0 )
    return MES_CMD_CONT;
  if ( this->m_wait_cnt_96 )
  {
    if ( !FixedFrame::operator==((uint16_t *)&this->m_wait_cnt_96, 0xFFFFFFFF) )
    {
      FixedFrame::operator--((uint16_t *)&this->m_wait_cnt_96, &v4, 0);
      if ( !this->m_wait_cnt_96 )
      {
        ++this->m_pMes_A0;
        v4 = 0;
        return MES_CMD_CONT;
      }
    }
    return v2;
  }
  else
  {
    this->m_wait_cnt_96 = this->m_pMes_A0[1] << 6;
    return MES_CMD_QUIT;
  }
}

//======================================================================
// Message::code0b
// FO: 0x00316C10 | RVA: 0x00317810 | VA: 0x00717810 | address: VERIFIED
// 1.1.0 FO: 0x00317950 | RVA: 0x00318550 | VA: 0x00718550 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
MES_CMD Message::code0b(Message *this)
{
  this->m_screenPos_X_28 = *++this->m_pMes_A0;
  return MES_CMD_CONT;
}

//======================================================================
// Message::code0c
// FO: 0x00316C30 | RVA: 0x00317830 | VA: 0x00717830 | address: VERIFIED
// 1.1.0 FO: 0x00317970 | RVA: 0x00318570 | VA: 0x00718570 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
MES_CMD Message::code0c(Message *this)
{
  this->m_screenPos_Y_2A = *++this->m_pMes_A0;
  return MES_CMD_CONT;
}

//======================================================================
// Message::code0d
// FO: 0x00316C50 | RVA: 0x00317850 | VA: 0x00717850 | address: VERIFIED
// 1.1.0 FO: 0x00317990 | RVA: 0x00318590 | VA: 0x00718590 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
MES_CMD Message::code0d(Message *this)
{
  this->m_evt_no_75 = *(uint8_t *)++this->m_pMes_A0;
  return MES_CMD_CONT;
}

//======================================================================
// Message::code0e
// FO: 0x00316C70 | RVA: 0x00317870 | VA: 0x00717870 | address: VERIFIED
// 1.1.0 FO: 0x003179B0 | RVA: 0x003185B0 | VA: 0x007185B0 | code: same
// called by: Message::CommandExec
// call: __thiscall
//======================================================================
MES_CMD Message::code0e(Message *this)
{
  uint16_t *pRetAddr;

  pRetAddr = this->m_pRetAddr_A4;
  if ( !pRetAddr )
    return MES_CMD_QUIT;
  this->m_pMes_A0 = pRetAddr;
  this->m_pFont_24 = (MessageFont *)this->m_pRetFont_A8;
  this->m_pRetAddr_A4 = 0;
  this->m_pRetFont_A8 = 0;
  return MES_CMD_CONT;
}

//======================================================================
// Message::code0f
// FO: 0x00316CB0 | RVA: 0x003178B0 | VA: 0x007178B0 | address: VERIFIED
// 1.1.0 FO: 0x003179F0 | RVA: 0x003185F0 | VA: 0x007185F0 | code: same
// called by: Message::CommandExec
// call: __thiscall
//======================================================================
MES_CMD Message::code0f(Message *this)
{
  uint16_t *pMes;
  uint16_t v2;
  int8_t jump_idx;
  struct Message::MessageFont *pFont;
  MdtHeader_mb *mdtHeader;

  pMes = ++this->m_pMes_A0;
  v2 = *pMes;
  if ( *pMes != 0xFFFF
    || (jump_idx = this->m_jump_idx_9E,
        v2 = this->m_jump_mes_98[jump_idx],
        this->m_jump_idx_9E = jump_idx + 1,
        v2 != 0xFFFF) )
  {
    pFont = (struct Message::MessageFont *)this->m_pFont_24;
    this->m_pRetAddr_A4 = pMes;
    this->m_pRetFont_A8 = pFont;
    if ( MesData.m_flag_18[0] )
    {
      mdtHeader = MesData.m_Data_4[0];
    }
    else
    {
      mdtHeader = (MdtHeader_mb *)((char *)MesData.m_Data_4[0] + MesData.m_Data_4[0]->languageOffsets_4[MesData.m_language_0]);
      if ( v2 > (int)(mdtHeader->languageOffsets_4[0] - 1) )
      {
        this->m_pMes_A0 = 0;
        this->m_pFont_24 = MesFont;
        return MES_CMD_CONT;
      }
    }
    this->m_pMes_A0 = (uint16_t *)((char *)mdtHeader + mdtHeader->languageOffsets_4[v2 + 1]);
    this->m_pFont_24 = MesFont;
  }
  return MES_CMD_CONT;
}

//======================================================================
// Message::code10
// FO: 0x00316D80 | RVA: 0x00317980 | VA: 0x00717980 | address: VERIFIED
// 1.1.0 FO: 0x00317AC0 | RVA: 0x003186C0 | VA: 0x007186C0 | code: same
// called by: Message::CommandExec
// call: __thiscall
//======================================================================
MES_CMD Message::code10(Message *this)
{
  uint16_t *pMes;
  int item_no;
  MdtHeader_mb *mdtHeader;

  pMes = this->m_pMes_A0;
  this->m_pRetFont_A8 = (struct Message::MessageFont *)this->m_pFont_24;
  item_no = this->m_item_no_1E;
  this->m_pRetAddr_A4 = pMes;
  if ( MesData.m_flag_18[3] )
  {
    mdtHeader = MesData.m_Data_4[3];
  }
  else
  {
    mdtHeader = (MdtHeader_mb *)((char *)MesData.m_Data_4[3] + MesData.m_Data_4[3]->languageOffsets_4[MesData.m_language_0]);
    if ( item_no > (int)(mdtHeader->languageOffsets_4[0] - 1) )
    {
      this->m_pMes_A0 = 0;
      return MES_CMD_CONT;
    }
  }
  this->m_pMes_A0 = (uint16_t *)((char *)mdtHeader + mdtHeader->languageOffsets_4[item_no + 1]);
  return MES_CMD_CONT;
}

//======================================================================
// Message::code11
// FO: 0x00316DF0 | RVA: 0x003179F0 | VA: 0x007179F0 | address: VERIFIED
// 1.1.0 FO: 0x00317B30 | RVA: 0x00318730 | VA: 0x00718730 | code: changed
// 1.0.6 code: src_106/game/mes.cpp
// called by: Message::CommandExec
// call: __thiscall
//======================================================================
MES_CMD Message::code11(Message *this)
{
  uint16_t *pMes;
  uint16_t v2;
  int8_t jump_idx;
  struct Message::MessageFont *pFont;
  MdtHeader_mb *mdtHeader;
  uint16_t *v6;

  pMes = ++this->m_pMes_A0;
  v2 = *pMes;
  if ( *pMes == 0xFFFF )
  {
    jump_idx = this->m_jump_idx_9E;
    v2 = this->m_jump_mes_98[jump_idx];
    this->m_jump_idx_9E = jump_idx + 1;
    if ( v2 == 0xFFFF )
      return MES_CMD_CONT;
  }
  pFont = (struct Message::MessageFont *)this->m_pFont_24;
  this->m_pRetAddr_A4 = pMes;
  this->m_pRetFont_A8 = pFont;
  if ( MesData.m_flag_18[3] )
  {
    mdtHeader = MesData.m_Data_4[3];
    goto LABEL_7;
  }
  mdtHeader = (MdtHeader_mb *)((char *)MesData.m_Data_4[3] + MesData.m_Data_4[3]->languageOffsets_4[MesData.m_language_0]);
  if ( v2 <= (int)(mdtHeader->languageOffsets_4[0] - 1) )
  {
LABEL_7:
    v6 = (uint16_t *)((char *)mdtHeader + mdtHeader->languageOffsets_4[v2 + 1]);
    goto LABEL_8;
  }
  v6 = 0;
LABEL_8:
  this->m_pMes_A0 = v6;
  if ( MesData.m_language_0 == MES_LANG_JPN || MesData.m_language_0 == MES_LANG_6 || MesData.m_language_0 == MES_LANG_7 )
    this->m_pFont_24 = MesFont;
  return MES_CMD_CONT;
}

//======================================================================
// Message::code12
// FO: 0x00316EC0 | RVA: 0x00317AC0 | VA: 0x00717AC0 | address: VERIFIED
// 1.1.0 FO: 0x00317C00 | RVA: 0x00318800 | VA: 0x00718800 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
MES_CMD Message::code12(Message *this)
{
  this->m_who_FC = *(uint8_t *)++this->m_pMes_A0;
  return MES_CMD_CONT;
}

//======================================================================
// Message::code13
// FO: 0x00316EE0 | RVA: 0x00317AE0 | VA: 0x00717AE0 | address: VERIFIED
// 1.1.0 FO: 0x00317C20 | RVA: 0x00318820 | VA: 0x00718820 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
MES_CMD Message::code13(Message *this)
{
  this->m_screenPos_X_28 -= this->m_char_gap_7C;
  return MES_CMD_CONT;
}

//======================================================================
// MessageControl::MessageControl_dtor_1
// FO: 0x00316EF0 | RVA: 0x00317AF0 | VA: 0x00717AF0 | address: VERIFIED
// 1.1.0 FO: 0x00317C30 | RVA: 0x00318830 | VA: 0x00718830 | code: same
// GameCube name: MessageControl::~MessageControl
// called by: nobody found
// call: __thiscall
//======================================================================
MessageControl *MessageControl::MessageControl_dtor_1(MessageControl *this)
{
  MessageControl *result;
  Message *Msg;
  int i;

  result = this;
  this->__vftable = &MessageControl::`vftable';
  Msg = this->m_Msg_8;
  for ( i = 0xF; i >= 0; --i )
  {
    Msg->__vftable = &Message::`vftable';
    Msg->m_wait_cnt_96 = 0;
    ++Msg;
  }
  return result;
}

//======================================================================
// MessageControl::MessageControl_dtor_0
// FO: 0x00316F30 | RVA: 0x00317B30 | VA: 0x00717B30 | address: VERIFIED
// 1.1.0 FO: 0x00317C70 | RVA: 0x00318870 | VA: 0x00718870 | code: same
// GameCube name: MessageControl::~MessageControl
// called by: nobody found
// call: __thiscall
//======================================================================
void MessageControl::MessageControl_dtor_0(MessageControl *this)
{
  uint8_t **font_addr;
  int i;

  this->__vftable = &MessageControl::`vftable';
  font_addr = this->m_font_addr_1008;
  for ( i = 0xF; i >= 0; --i )
  {
    font_addr += 0xFFFFFFC0;
    *font_addr = (uint8_t *)&Message::`vftable';
  }
}

//======================================================================
// MessageControl::MessageControl_dtor
// FO: 0x00316F60 | RVA: 0x00317B60 | VA: 0x00717B60 | address: VERIFIED
// 1.1.0 FO: 0x00317CA0 | RVA: 0x003188A0 | VA: 0x007188A0 | code: same
// GameCube name: MessageControl::~MessageControl
// called by: nobody found
// call: __thiscall
//======================================================================
MessageControl *MessageControl::MessageControl_dtor(MessageControl *this, char a2)
{
  uint8_t **font_addr;
  int i;

  this->__vftable = &MessageControl::`vftable';
  font_addr = this->m_font_addr_1008;
  for ( i = 0xF; i >= 0; --i )
  {
    font_addr += -0x40u;
    *font_addr = (uint8_t *)&Message::`vftable';
  }
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}

//======================================================================
// MessageControl::setLayout
// FO: 0x00316FC0 | RVA: 0x00317BC0 | VA: 0x00717BC0 | address: VERIFIED
// 1.1.0 FO: 0x00317D00 | RVA: 0x00318900 | VA: 0x00718900 | code: changed
// 1.0.6 code: src_106/game/mes.cpp
// called by: AdasReport_messageState_3041F0, CardMainTask, IdBinocular::move, LvUpItemSelect::move, MessageControl::roomInit, MessageDisplay::init, OptionScreen::init, SellConfirm::move (+19 more)
// call: __thiscall
//======================================================================
void MessageControl::setLayout(MessageControl *this, int wk, LAYOUT_TYPE type)
{
  uint8_t language;
  char type2;
  MessageControl::p_layout *v5;
  int v6;
  int font_gap_2_low;
  int16_t line_gap_4_low;
  int8_t typea;

  language = pSys->language_8;
  if ( !language || language == 6 || language == 7 )
  {
    type2 = type;
    v5 = &layout0_1350 + type;
  }
  else
  {
    type2 = type;
    v5 = &layout1_1350 + type;
  }
  typea = v5->font_h_1;
  v6 = (int)this + 0x100 * wk;
  *(uint8_t *)(v6 + 0x24) = v5->font_w_0;
  *(uint8_t *)(v6 + 0x25) = typea;
  *(uint16_t *)(v6 + 0x86) = 0;
  font_gap_2_low = (uint16_t)SLOBYTE(v5->font_gap_2);
  p_layout_1351 = (int)v5;
  *(uint16_t *)(v6 + 0x84) = font_gap_2_low;
  line_gap_4_low = SLOBYTE(v5->line_gap_4);
  *(uint8_t *)(v6 + 0x106) = type2;
  *(uint16_t *)(v6 + 0x82) = line_gap_4_low;
}

//======================================================================
// MessageControl::init
// FO: 0x00317060 | RVA: 0x00317C60 | VA: 0x00717C60 | address: VERIFIED
// 1.1.0 FO: 0x00317DB0 | RVA: 0x003189B0 | VA: 0x007189B0 | code: changed
// 1.0.6 code: src_106/game/mes.cpp
// called by: systemStartInit
// call: __thiscall
//======================================================================
void MessageControl::init(MessageControl *this)
{
  uint8_t language;
  int v3;
  MSG_QUE *msgQue;
  MSG_QUE **p_m_queue;
  BOOL v6;

  uiActive = 1;
  this->m_font_addr_1008[0] = (uint8_t *)CFONT_ADDR;
  this->m_font_addr_1008[1] = (uint8_t *)SFONT_ADDR;
  language = pSys->language_8;
  if ( language )
  {
    if ( language == 6 )
    {
      MessageControl::loadFont(this, 0x1C, 0x1C, "Font/common_zh-tw.fnt", 0);
    }
    else if ( language == 7 )
    {
      MessageControl::loadFont(this, 0x1C, 0x1C, "Font/common_zh-cn.fnt", 0);
    }
    else
    {
      MessageControl::loadFont(this, 0x40, 0x40, "Font/common_p.fnt", 0);
    }
  }
  else
  {
    MessageControl::loadFont(this, 0x1C, 0x1C, "Font/common_j.fnt", 0);
  }
  MessageControl::loadSystemFont(this);
  MessageControl::setLanguage(this, pSys->language_8);
  this->m_stop_133C = 0.0;
  this->m_state_1018 = 0;
  v3 = 0;
  msgQue = MsgQueue[0];
  p_m_queue = &this->m_Msg_8[0].m_queue_D0;
  do
  {
    v6 = v3++ >= 3;
    p_m_queue += 0x40;
    p_m_queue[-64] = v6 ? 0 : msgQue;
    msgQue += 0x200;
  }
  while ( (int)msgQue < (int)&unk_8915B8 );
}

//======================================================================
// MessageControl::gameInit
// FO: 0x00317190 | RVA: 0x00317D90 | VA: 0x00717D90 | address: VERIFIED
// 1.1.0 FO: 0x00317EB0 | RVA: 0x00318AB0 | VA: 0x00718AB0 | code: changed
// 1.0.6 code: src_106/game/mes.cpp
// called by: gameInit
// call: __thiscall
//======================================================================
void MessageControl::gameInit(MessageControl *this)
{
  uint8_t language;

  MesData.m_Data_4[0] = (MdtHeader_mb *)((char *)pG->pCore_48 + pG->pCore_48[0xA]);
  MesData.m_flag_18[0] = 0;
  MesData.m_Data_4[1] = (MdtHeader_mb *)((char *)pG->pCore_48 + pG->pCore_48[0xA]);
  MesData.m_flag_18[1] = 0;
  MesData.m_Data_4[2] = (MdtHeader_mb *)((char *)pG->pCore_48 + pG->pCore_48[0xA]);
  MesData.m_flag_18[2] = 0;
  MesData.m_Data_4[3] = (MdtHeader_mb *)((char *)pG->pCore_48 + pG->pCore_48[0x15]);
  MesData.m_flag_18[3] = 0;
  pG->IsMessageInit_14 = 1;
  language = pSys->language_8;
  if ( language )
  {
    if ( language == 6 )
    {
      MessageControl::loadFont(this, 0x1C, 0x1C, "Font/common_zh-tw.fnt", 0);
    }
    else if ( language == 7 )
    {
      MessageControl::loadFont(this, 0x1C, 0x1C, "Font/common_zh-cn.fnt", 0);
    }
    else
    {
      MessageControl::loadFont(this, 0x40, 0x40, "Font/common_p.fnt", 0);
    }
  }
  else
  {
    MessageControl::loadFont(this, 0x1C, 0x1C, "Font/common_j.fnt", 0);
  }
  MessageControl::setLanguage(this, pSys->language_8);
  this->m_stop_133C = 0.0;
  this->m_state_1018 = 0;
}

//======================================================================
// MessageControl::loadStageFont
// FO: 0x00317260 | RVA: 0x00317E60 | VA: 0x00717E60 | address: VERIFIED
// 1.1.0 FO: 0x00317FB0 | RVA: 0x00318BB0 | VA: 0x00718BB0 | code: changed
// 1.0.6 code: src_106/game/mes.cpp
// called by: EventMgr::DivEvent, MessageControl::roomInit, MessageControl::stageInit
// call: __thiscall
//======================================================================
void MessageControl::loadStageFont(MessageControl *this)
{
  char curRoomId_4FAC_high;
  char Buffer[256];

  curRoomId_4FAC_high = HIBYTE(pG->curRoomId_4FAC);
  if ( !curRoomId_4FAC_high )
    curRoomId_4FAC_high = 1;
  if ( pSys->language_8 )
  {
    if ( pSys->language_8 == 6 )
    {
      sprintf(Buffer, "Font/stage%1d_zh-tw.fnt", curRoomId_4FAC_high);
    }
    else
    {
      if ( pSys->language_8 != 7 )
        return;
      sprintf(Buffer, "Font/stage%1d_zh-cn.fnt", curRoomId_4FAC_high);
    }
  }
  else
  {
    sprintf(Buffer, "Font/stage%1d_j.fnt", curRoomId_4FAC_high);
  }
  MessageControl::loadFont(this, 0x1C, 0x1C, Buffer, 2u);
  this->m_state_1018 &= ~1u;
}

//======================================================================
// MessageControl::loadEventFont
// FO: 0x00317300 | RVA: 0x00317F00 | VA: 0x00717F00 | address: VERIFIED
// 1.1.0 FO: 0x00318080 | RVA: 0x00318C80 | VA: 0x00718C80 | code: changed
// 1.0.6 code: src_106/game/mes.cpp
// called by: Event::ExeBeginEvt, EventMgr::EvtReadExec, EventMgr::EvtReadExecEx, EventMgr::EvtReadExecFadeCnt, EventMgr::EvtReadExec_BlackOut, playMovieEvent_228540
// call: __thiscall
//======================================================================
void MessageControl::loadEventFont(MessageControl *this, int stageNo)
{
  int curRoomId_4FAC_high;
  char Buffer[256];

  curRoomId_4FAC_high = HIBYTE(pG->curRoomId_4FAC);
  if ( stageNo != 0xFFFFFFFF )
    curRoomId_4FAC_high = stageNo;
  if ( curRoomId_4FAC_high )
  {
    if ( pSys->language_8 )
    {
      if ( pSys->language_8 == 6 )
      {
        sprintf(Buffer, "Font/event%1d_zh-tw.fnt", curRoomId_4FAC_high);
      }
      else
      {
        if ( pSys->language_8 != 7 )
          return;
        sprintf(Buffer, "Font/event%1d_zh-cn.fnt", curRoomId_4FAC_high);
      }
    }
    else
    {
      sprintf(Buffer, "Font/event%1d_j.fnt", curRoomId_4FAC_high);
    }
    MessageControl::loadFont(this, 0x1C, 0x1C, Buffer, 2u);
    this->m_state_1018 |= 1u;
  }
}

//======================================================================
// MessageControl::Trans
// FO: 0x003173A0 | RVA: 0x00317FA0 | VA: 0x00717FA0 | address: VERIFIED
// 1.1.0 FO: 0x00318150 | RVA: 0x00318D50 | VA: 0x00718D50 | code: same
// called by: WinMain
// call: __thiscall
//======================================================================
void MessageControl::Trans(MessageControl *this)
{
  Message *Msg;
  int v2;
  cQloc *Qloc;

  Msg = this->m_Msg_8;
  if ( (pG->Flags_DISP_0_58 & DPF_MESSAGE) == 0 )
  {
    if ( (this->m_Msg_8[0xF].be_flag_8 & 1) != 0 )
    {
      Message::trans(&this->m_Msg_8[0xF]);
    }
    else
    {
      v2 = 0x10;
      do
      {
        if ( (Msg->be_flag_8 & 1) != 0 )
          Message::trans(Msg);
        ++Msg;
        --v2;
      }
      while ( v2 );
      if ( iLastUsedController == ControllerType_Mouse )
      {
        if ( showMessageCursor )
        {
          Qloc = cQloc::GetQloc();
          cQloc::renderMouse(Qloc);
          showMessageCursor = 0;
        }
      }
    }
  }
}

//======================================================================
// MessageControl::MesSet
// FO: 0x00317430 | RVA: 0x00318030 | VA: 0x00718030 | address: VERIFIED
// 1.1.0 FO: 0x003181E0 | RVA: 0x00318DE0 | VA: 0x00718DE0 | code: changed
// 1.0.6 code: src_106/game/mes.cpp
// called by: AdasReport_messageState_3041F0, BuyConfirm::init, BuyItemNum::move, EyeOfAdaResult, IdBinocular::move, IdScope::move, LvUpConfirm::init, LvUpItemSelect::move (+80 more)
// does: Puts a message on screen (message number, position, attributes, slot, color, font).
// call: __thiscall
//======================================================================
void MessageControl::MesSet(
        MessageControl *this,
        uint32_t num,
        int px,
        int py,
        uint32_t attr,
        int wk,
        uint8_t col,
        int font_no)
{
  uint8_t language;
  char attr2;
  MessageFont *pFont;
  Message *p_Msg;
  int attra;

  language = pSys->language_8;
  attr2 = attr;
  if ( language && language != 6 && language != 7 )
    goto LABEL_4;
  if ( font_no == 5 )
  {
    if ( (attr & 1) != 0 )
    {
      pFont = MesFont;
    }
    else if ( (attr & 2) != 0 )
    {
      pFont = &MesFont[2];
    }
    else
    {
      if ( (attr & 4) == 0 )
      {
LABEL_4:
        pFont = MesFont;
        goto LABEL_13;
      }
      pFont = &MesFont[3];
    }
  }
  else
  {
    pFont = &MesFont[font_no];
  }
LABEL_13:
  if ( wk == 0xF )
    pFont = &MesFont[1];
  if ( (pFont->be_flag_0 & 1) != 0 )
  {
    p_Msg = &this->m_Msg_8[wk];
    Message::init(p_Msg, num, px, py, attr, col, pFont);
    attra = p_Msg->m_font_h_1D;
    p_Msg->m_scale_w_14 = (double)p_Msg->m_font_w_1C / (double)pFont->m_char_w_D8;
    p_Msg->m_scale_h_18 = (double)attra / (double)pFont->m_char_h_D9;
    if ( attr2 >= 0 )
    {
      p_Msg->backup_Flags_STOP_4 = pG->Flags_STOP_0_170;
      if ( (attr2 & 0x10) == 0 )
      {
        pG->Flags_STOP_0_170 = 0xFFFFFFFF;
        pG->Flags_STOP_0_170 &= ~SPF_ID_SYSTEM;
        KeyStop(0xF12000EFCF1000uLL);
      }
    }
  }
  else
  {
    cLog::err_nullsubver(0, 0, "MesSet(): Font not found", 0);
  }
}

//======================================================================
// MessageControl::WaitEnd
// FO: 0x00317590 | RVA: 0x00318190 | VA: 0x00718190 | address: VERIFIED
// 1.1.0 FO: 0x00318360 | RVA: 0x00318F60 | VA: 0x00718F60 | code: same
// called by: Event::MesSet, MessageDisplay::move, SsTermMain::OpeMesSet
// call: __thiscall
//======================================================================
void MessageControl::WaitEnd(MessageControl *this, int no)
{
  if ( no < 0x10 )
    this->m_Msg_8[no].m_wait_cnt_96 = 0x40;
}

//======================================================================
// Message::QueSet
// FO: 0x003175C0 | RVA: 0x003181C0 | VA: 0x007181C0 | address: VERIFIED
// 1.1.0 FO: 0x00318390 | RVA: 0x00318F90 | VA: 0x00718F90 | code: same
// called by: Message::code07, Message::code0a, Message::move, MessageControl::Move, MessageControl::Move1
// call: __thiscall
//======================================================================
void Message::QueSet(Message *this, uint16_t code, MessageFont *p_font)
{
  WORD curRoomId;
  BYTE v5;
  bool flag;
  int16_t v7;
  WORD curRoomId2;
  BYTE v9;
  double scale_h;
  int v11;
  int16_t v12;
  int v13;
  MSG_QUE *pMque;
  int16_t screenPos_Y;
  uint32_t col2;
  MSG_QUE p_que;
  float scale_w;
  char v19;

  if ( !p_font )
    p_font = this->m_pFont_24;
  flag = pSys->language_8 == 0;
  scale_w = this->m_scale_w_14;
  v19 = 0;
  if ( !flag )
  {
    curRoomId2 = pG->curRoomId_4FAC;
    if ( curRoomId2 == ROOM_R400 || curRoomId2 == ROOM_R402 || curRoomId2 == ROOM_R403 || curRoomId2 == ROOM_R404 )
    {
      if ( code == 0xB0 || code == 0xB1 || code == 0xB2 )
        goto LABEL_53;
      v7 = 0xB3;
LABEL_51:
      flag = code == (uint16_t)v7;
      goto LABEL_52;
    }
    v9 = this->field_FE;
    if ( v9 > 2u && v9 != 7 && v9 != 8 )
      goto LABEL_54;
    if ( code == 0xB0 || code == 0xB1 || code == 0xB2 )
      goto LABEL_53;
    flag = code == 0xB3;
LABEL_52:
    if ( !flag )
      goto LABEL_54;
    goto LABEL_53;
  }
  curRoomId = pG->curRoomId_4FAC;
  if ( curRoomId == 0x400 || curRoomId == 0x402 || curRoomId == 0x403 || curRoomId == 0x404 )
  {
    if ( (pG->Flags_STATUS_0_501C[0] & STA_SUB_SCRN) != 0
      || (pG->Flags_STATUS_1_5020[0] & STA_ITEM_GET) != 0
      || this->field_FE
      || OptionOpenFlag )
    {
      goto LABEL_54;
    }
    if ( code == 0x2C || code == 0x2F )
      goto LABEL_53;
    flag = code == 0x32;
    goto LABEL_52;
  }
  v5 = this->field_FE;
  if ( v5 < 2u )
  {
    if ( code == 0x120 || code == 0x121 || code == 0x1A1 || code == 0x24D || code == 0x24E || code == 0x24F )
      goto LABEL_53;
    v7 = 0x250;
    goto LABEL_51;
  }
  if ( v5 == 2 )
  {
    flag = code == 0x19B;
    goto LABEL_52;
  }
  if ( v5 != 7 && v5 != 8 )
    goto LABEL_54;
  if ( code != 0x353
    && code != 0x354
    && code != 0x355
    && code != 0x358
    && code != 0x359
    && code != 0x35A
    && code != 0x35B
    && code != 0x35C )
  {
    flag = code == 0x35D;
    goto LABEL_52;
  }
LABEL_53:
  scale_h = this->m_scale_h_18;
  v19 = 1;
  this->m_scale_w_14 = scale_h;
LABEL_54:
  if ( code )
    v11 = 2 * (int16_t)code;
  else
    v11 = 2;
  v12 = (int)((double)(int16_t)(p_font->p_font_size_D0[v11 + 1] - p_font->p_font_size_D0[v11]) * this->m_scale_w_14);
  v13 = (int)((double)p_font->m_char_h_D9 * this->m_scale_h_18);
  if ( (this->m_state_10 & 8) == 0 )
  {
    pMque = this->m_pMque_D4;
    if ( pMque )
    {
      pMque->pos_X_0 = this->m_screenPos_X_28;
      this->m_pMque_D4->pos_Y_2 = this->m_screenPos_Y_2A;
      this->m_pMque_D4->color_8 = this->m_col_80;
      this->m_pMque_D4->glyphId_4 = code;
      this->m_pMque_D4->width_6 = v12;
      this->m_pMque_D4->height_7 = v13;
      this->m_pMque_D4->m_p_font_C = p_font;
      ++this->m_pMque_D4;
    }
    else
    {
      screenPos_Y = this->m_screenPos_Y_2A;
      p_que.pos_X_0 = this->m_screenPos_X_28;
      col2 = this->m_col_80;
      p_que.pos_Y_2 = screenPos_Y;
      p_que.color_8 = col2;
      p_que.glyphId_4 = code;
      p_que.width_6 = v12;
      p_que.height_7 = v13;
      p_que.m_p_font_C = p_font;
      messageTrans_messageCamera();
      messageTrans_draw(&p_que);
    }
  }
  this->m_screenPos_X_28 += v12 + this->m_char_gap_7C;
  if ( v19 == 1 )
    this->m_scale_w_14 = scale_w;
}

//======================================================================
// Message::code07
// FO: 0x00317A40 | RVA: 0x00318640 | VA: 0x00718640 | address: VERIFIED
// 1.1.0 FO: 0x00318810 | RVA: 0x00319410 | VA: 0x00719410 | code: same
// called by: Message::CommandExec
// call: __thiscall
//======================================================================
MES_CMD Message::code07(Message *this)
{
  MSG_QUE *pMque;

  uiActive = 1;
  if ( !this->m_spd_old_90 )
    this->m_spd_old_90 = this->m_spd_88;
  pMque = this->m_pMque_D4;
  this->m_spd_88 = 0;
  this->m_selTbl_D8[this->m_selTbl_size_F8++] = pMque;
  Message::QueSet(this, 0, 0);
  return MES_CMD_CONT;
}

//======================================================================
// Message::code0a
// FO: 0x00317AB0 | RVA: 0x003186B0 | VA: 0x007186B0 | address: VERIFIED
// 1.1.0 FO: 0x00318880 | RVA: 0x00319480 | VA: 0x00719480 | code: changed
// 1.0.6 code: src_106/game/mes.cpp
// called by: Message::CommandExec
// call: __thiscall
//======================================================================
MES_CMD Message::code0a(Message *this)
{
  int turn;
  uint32_t number;
  uint32_t div;
  uint32_t v6;
  MessageFont *pFont;
  int16_t v8;
  int16_t v9;
  uint32_t *p_div;
  int turn2;
  int16_t v12;
  uint32_t v13;
  int8_t L;
  int8_t R;

  if ( this->m_pMque_D4 >= this->m_queue_D0 + 0x200 )
    return MES_CMD_QUIT;
  turn = this->m_turn_FD;
  number = this->m_number_AC[turn];
  if ( number == 0xFFFFFFFF )
    return MES_CMD_QUIT;
  div = this->m_div_B4[turn];
  if ( !div )
  {
    cLog::err_nullsubver(0, 0, "Message::code0a() Divide by zero.");
    return MES_CMD_QUIT;
  }
  v6 = number / div;
  v13 = v6;
  if ( v6 > 9 )
  {
    v13 = 0;
    LOWORD(v6) = 0;
  }
  if ( MesData.m_language_0 && (MesData.m_language_0 <= MES_LANG_ESP || MesData.m_language_0 > MES_LANG_7) )
  {
    pFont = this->m_pFont_24;
    v8 = v6 + 3;
  }
  else
  {
    if ( (this->m_attr_84 & 0x10000000) != 0 )
      v9 = v6 + 0xE;
    else
      v9 = v6 + 3;
    pFont = this->m_pFont_24;
    v8 = v9;
    if ( pFont != &MesFont[1] )
      pFont = MesFont;
  }
  this->m_number_width_78 += this->m_char_gap_7C
                           + (int)((double)MessageFont::getSize(pFont, v8, &L, &R) * this->m_scale_w_14);
  Message::QueSet(this, v8, pFont);
  this->m_number_AC[this->m_turn_FD] -= v13 * this->m_div_B4[this->m_turn_FD];
  p_div = &this->m_div_B4[this->m_turn_FD];
  *p_div /= 0xAu;
  turn2 = this->m_turn_FD;
  if ( this->m_div_B4[turn2] )
  {
    this->m_pMes_A0 += 0xFFFFFFFF;
    return MES_CMD_CONT;
  }
  else
  {
    this->m_number_AC[turn2] = this->m_number_bak_BC[turn2];
    this->m_div_B4[this->m_turn_FD] = this->m_div_bak_C4[this->m_turn_FD];
    if ( (this->m_attr_84 & 0x10000000) != 0 )
    {
      if ( MesData.m_language_0 && (MesData.m_language_0 <= MES_LANG_ESP || MesData.m_language_0 > MES_LANG_7) )
        v12 = 0xAC;
      else
        v12 = 0xD;
      this->m_number_width_78 += this->m_char_gap_7C
                               + (int)((double)MessageFont::getSize(pFont, v12, &L, &R) * this->m_scale_w_14);
      Message::QueSet(this, v12, pFont);
    }
    ++this->m_turn_FD;
    return MES_CMD_QUIT;
  }
}

//======================================================================
// MessageControl::roomInit
// FO: 0x00317CE0 | RVA: 0x003188E0 | VA: 0x007188E0 | address: VERIFIED
// 1.1.0 FO: 0x00318AC0 | RVA: 0x003196C0 | VA: 0x007196C0 | code: same
// called by: Event::ExeEndEvt, EventMgr::DivEvent, SubScreenExit, gameRoomInit, roomJumpExec
// call: __thiscall
//======================================================================
void MessageControl::roomInit(MessageControl *this)
{
  MdtHeader_mb *mdtHeader;
  MdtHeader_mb *RoomMes;

  MessageControl::Clear(this);
  mdtHeader = (MdtHeader_mb *)((char *)pG->pCore_48 + pG->pCore_48[0xA]);
  MesData.m_flag_18[0] = 0;
  MesData.m_Data_4[0] = mdtHeader;
  RoomMes = (MdtHeader_mb *)pG->RoomMes_4F20;
  MesData.m_flag_18[1] = 0;
  MesData.m_Data_4[1] = RoomMes;
  MessageControl::setLayout(this, 0, LAYOUT_CAPTION);
  if ( (this->m_state_1018 & 1) != 0 )
    MessageControl::loadStageFont(this);
}

//======================================================================
// MessageControl::stageInit
// FO: 0x00317D50 | RVA: 0x00318950 | VA: 0x00718950 | address: VERIFIED
// 1.1.0 FO: 0x00318B30 | RVA: 0x00319730 | VA: 0x00719730 | code: changed
// 1.0.6 code: src_106/game/mes.cpp
// called by: StageSet
// call: __thiscall
//======================================================================
void MessageControl::stageInit(MessageControl *this)
{
  uint8_t curRoomId_4FAC_high;
  uint32_t size;
  char Buffer[256];

  curRoomId_4FAC_high = HIBYTE(pG->curRoomId_4FAC);
  if ( curRoomId_4FAC_high )
  {
    sprintf(Buffer, "Font/stage%1d_zh-tw.fnt", curRoomId_4FAC_high);
    cDvd::FileExistCheck(&Dvd, Buffer, &size);
    sprintf(Buffer, "Font/event%1d_zh-tw.fnt", HIBYTE(pG->curRoomId_4FAC));
    cDvd::FileExistCheck(&Dvd, Buffer, &size);
    if ( HIBYTE(pG->curRoomId_4FAC) == 5 )
    {
      sprintf(Buffer, "Font/event%1d_zh-tw.fnt", 1);
      cDvd::FileExistCheck(&Dvd, Buffer, &size);
    }
  }
  else
  {
    cDvd::FileExistCheck(&Dvd, "Font/stage1_zh-tw.fnt", &size);
  }
  pG->pStFnt_3C = (uint32_t *)mem_alloc(0x34AC00u, 0, 0, 1, 0xDu);
  if ( pG->pStFnt_3C )
  {
    this->m_font_addr_1008[2] = (uint8_t *)pG->pStFnt_3C;
    MessageControl::loadStageFont(this);
  }
  else
  {
    OSReport(aMessagecontrol);
  }
}

//======================================================================
// Message::CommandExec
// FO: 0x00317F40 | RVA: 0x00318B40 | VA: 0x00718B40 | address: VERIFIED
// 1.1.0 FO: 0x00318CD0 | RVA: 0x003198D0 | VA: 0x007198D0 | code: same
// called by: Message::WidthCk, Message::move, MessageControl::Move, MessageControl::Move1
// call: __thiscall
//======================================================================
MES_CMD Message::CommandExec(Message *this)
{
  uint16_t *pMes;
  MES_CMD result;
  uint16_t *v3;
  uint16_t *v4;
  uint16_t *v5;
  uint16_t *v6;

  pMes = this->m_pMes_A0;
  switch ( *pMes )
  {
    case 0:
      result = Message::code00(this);
      break;
    case 1:
      result = Message::code01(this);
      break;
    case 2:
      result = Message::code02(this);
      break;
    case 3:
      this->m_screenPos_Y_2A += this->m_line_gap_7A;
      this->m_screenPos_X_28 = this->m_pos0_x_2C[++this->m_lines_76];
      goto LABEL_6;
    case 4:
      if ( SLOBYTE(this->m_attr_84) < 0 )
      {
LABEL_6:
        result = MES_CMD_CONT;
      }
      else
      {
        this->m_pMes_A0 = pMes + 1;
        Message::code00(this);
        result = MES_CMD_QUIT;
      }
      break;
    case 5:
      result = Message::code05(this);
      break;
    case 6:
      result = Message::code06(this);
      break;
    case 7:
      result = Message::code07(this);
      break;
    case 8:
      result = Message::code08(this);
      break;
    case 9:
      result = Message::code09(this);
      break;
    case 0xA:
      result = Message::code0a(this);
      break;
    case 0xB:
      v3 = pMes + 1;
      this->m_pMes_A0 = v3;
      this->m_screenPos_X_28 = *v3;
      result = MES_CMD_CONT;
      break;
    case 0xC:
      v4 = pMes + 1;
      this->m_pMes_A0 = v4;
      this->m_screenPos_Y_2A = *v4;
      result = MES_CMD_CONT;
      break;
    case 0xD:
      v5 = pMes + 1;
      this->m_pMes_A0 = v5;
      this->m_evt_no_75 = *(uint8_t *)v5;
      result = MES_CMD_CONT;
      break;
    case 0xE:
      result = Message::code0e(this);
      break;
    case 0xF:
      result = Message::code0f(this);
      break;
    case 0x10:
      result = Message::code10(this);
      break;
    case 0x11:
      result = Message::code11(this);
      break;
    case 0x12:
      v6 = pMes + 1;
      this->m_pMes_A0 = v6;
      this->m_who_FC = *(uint8_t *)v6;
      result = MES_CMD_CONT;
      break;
    case 0x13:
      this->m_screenPos_X_28 -= this->m_char_gap_7C;
      result = MES_CMD_CONT;
      break;
    default:
      result = MES_CMD_ERR;
      break;
  }
  return result;
}

//======================================================================
// Message::move
// FO: 0x003180D0 | RVA: 0x00318CD0 | VA: 0x00718CD0 | address: VERIFIED
// 1.1.0 FO: 0x00318E60 | RVA: 0x00319A60 | VA: 0x00719A60 | code: changed
// 1.0.6 code: src_106/game/mes.cpp
// called by: MessageControl::Move, MessageControl::Move2
// call: __thiscall
//======================================================================
void Message::move(Message *this)
{
  uint32_t attr;
  uint16_t *pMes;
  MSG_QUE *pMque;
  double v5;
  double v6;
  double spd;
  MES_LANG language;
  double deltaTime;
  uint16_t code;
  float v11;
  int spd2;
  float v13;

  if ( (this->be_flag_8 & 2) == 0 )
  {
    attr = this->m_attr_84;
    if ( (attr & 0x80u) != 0 )
    {
      if ( (attr & 0x1E) != 0 && (attr & 1) == 0 || this->m_selTbl_size_F8 )
        uiActive = 0;
      this->be_flag_8 &= ~1u;
      this->m_state_10 &= ~1u;
    }
  }
  this->be_flag_8 &= ~2u;
  if ( Key.btn_trg_20.hi & HI_KEY_MINUS | Key.btn_trg_20.lo & (LO_KEY_A|LO_KEY_CANCEL|LO_KEY_OK)
    || (Joy[0].trg_18 & (JOY_A|JOY_X)) != 0 )
  {
    this->m_spd_flag_92 = 1;
  }
  while ( 1 )
  {
    while ( 1 )
    {
      pMes = this->m_pMes_A0;
      if ( *pMes >= 0x80u )
        break;
      if ( Message::CommandExec(this) != MES_CMD_QUIT )
        goto LABEL_36;
      if ( *this->m_pMes_A0 != 0xA )
        return;
      ++this->m_pMes_A0;
    }
    pMque = this->m_pMque_D4;
    if ( pMque )
    {
      if ( pMque >= &this->m_queue_D0[0x200] )
        break;
    }
    if ( (this->m_attr_84 & 0xC0) != 0 || this->m_spd_flag_92 )
      goto LABEL_26;
    v5 = this->float8C;
    v11 = pG->deltaTime_70 + v5;
    v6 = v11;
    spd2 = this->m_spd_88;
    this->float8C = v6;
    spd = (double)spd2;
    if ( spd > v5 )
      return;
    language = MesData.m_language_0;
    if ( MesData.m_language_0 == MES_LANG_JPN
      || MesData.m_language_0 == MES_LANG_6
      || MesData.m_language_0 == MES_LANG_7 )
    {
      deltaTime = v6 + pG->deltaTime_70;
LABEL_25:
      v13 = deltaTime;
      this->float8C = v13;
      if ( v13 < spd )
        return;
LABEL_26:
      language = MesData.m_language_0;
      goto LABEL_28;
    }
    if ( *pMes == 0x80 )
    {
      deltaTime = v6 + pG->deltaTime_70;
      goto LABEL_25;
    }
LABEL_28:
    code = *pMes - 0x80;
    if ( code )
    {
      Message::QueSet(this, code, 0);
      this->float8C = 0.0;
LABEL_36:
      ++this->m_pMes_A0;
    }
    else if ( language )
    {
      if ( language == MES_LANG_6 )
        this->m_screenPos_X_28 += (int)(this->m_scale_w_14 * (double)0xD);
      else
        this->m_screenPos_X_28 += (int)(this->m_scale_w_14 * (double)(language != MES_LANG_7 ? 0x10 : 0xD));
      this->float8C = 0.0;
      ++this->m_pMes_A0;
    }
    else
    {
      this->m_screenPos_X_28 += (int)(this->m_scale_w_14 * (double)0xD);
      this->float8C = 0.0;
      ++this->m_pMes_A0;
    }
  }
  cLog::err_nullsubver(0, 0, "Message [%d]: Overflow!", 0);
}

//======================================================================
// Message::WidthCk
// FO: 0x00318370 | RVA: 0x00318F70 | VA: 0x00718F70 | address: VERIFIED
// 1.1.0 FO: 0x00319170 | RVA: 0x00319D70 | VA: 0x00719D70 | code: changed
// 1.0.6 code: src_106/game/mes.cpp
// called by: Message::code00
// call: __thiscall
//======================================================================
void Message::WidthCk(Message *this)
{
  MSG_QUE *queue2;
  int v3;
  int16_t pos0_y;
  int16_t *width;
  uint16_t pMes;
  int16_t commandArgRet;
  int v8;
  MSG_QUE *pMque;
  int16_t v10;
  int v11;
  int16_t v12;
  int16_t *width2;
  int v14;
  uint32_t attr;
  int v16;
  int16_t *pos0_x;
  uint32_t attr2;
  int width_max;
  int v20;
  int16_t *pos0_x2;
  uint32_t attr3;
  MSG_QUE *queue3;
  uint16_t *pMes2;
  int v25;
  int v26;

  pMes2 = this->m_pMes_A0;
  queue2 = this->m_queue_D0;
  v3 = 0;
  v26 = 0;
  this->m_width_max_6E = 0;
  if ( queue2 )
    this->m_pMque_D4 = queue2;
  else
    this->m_pMque_D4 = 0;
  pos0_y = this->m_pos0_y_4C;
  this->m_state_10 |= 8u;
  this->m_screenPos_Y_2A = pos0_y;
  this->m_number_width_78 = 0;
  *(uint32_t *)this->m_width_4E = 0;
  *(uint32_t *)&this->m_width_4E[2] = 0;
  *(uint32_t *)&this->m_width_4E[4] = 0;
  *(uint32_t *)&this->m_width_4E[6] = 0;
  *(uint32_t *)&this->m_width_4E[8] = 0;
  *(uint32_t *)&this->m_width_4E[0xA] = 0;
  *(uint32_t *)&this->m_width_4E[0xC] = 0;
  *(uint32_t *)&this->m_width_4E[0xE] = 0;
  if ( (this->m_state_10 & 8) == 0 )
    goto LABEL_34;
  width = this->m_width_4E;
  while ( 1 )
  {
    pMes = *this->m_pMes_A0;
    if ( pMes < 0x80u )
    {
      switch ( *this->m_pMes_A0 )
      {
        case 1:
        case 4:
          if ( *width > 0 )
          {
            ++v26;
            ++width;
          }
          this->m_state_10 &= ~8u;
          break;
        case 2:
        case 0xF:
        case 0x10:
        case 0x11:
          goto LABEL_17;
        case 3:
          ++v26;
          ++width;
          break;
        case 7:
          Message::CommandExec(this);
          this->m_spd_88 = this->m_spd_old_90;
          break;
        case 0xA:
          if ( Message::CommandExec(this) )
          {
            *width += this->m_number_width_78;
            this->m_number_width_78 = 0;
          }
          break;
        case 0xE:
          if ( Message::CommandExec(this) == MES_CMD_QUIT )
          {
            this->m_state_10 &= ~8u;
LABEL_17:
            Message::CommandExec(this);
          }
          break;
        default:
          commandArgRet = Message::CommandArg(this);
          this->m_pMes_A0 = (uint16_t *)(v8 + 2 * commandArgRet);
          break;
      }
      goto LABEL_30;
    }
    pMque = this->m_pMque_D4;
    if ( pMque )
    {
      if ( pMque >= &this->m_queue_D0[0x200] )
        break;
    }
    v10 = pMes - 0x80;
    if ( v10 )
    {
      LOWORD(v11) = this->m_char_gap_7C
                  + (int)((double)(int16_t)(this->m_pFont_24->p_font_size_D0[2 * v10 + 1]
                                          - this->m_pFont_24->p_font_size_D0[2 * v10])
                        * this->m_scale_w_14);
    }
    else
    {
      if ( MesData.m_language_0 )
      {
        if ( MesData.m_language_0 == MES_LANG_6 )
          v25 = 0xD;
        else
          v25 = MesData.m_language_0 != MES_LANG_7 ? 0x10 : 0xD;
      }
      else
      {
        v25 = 0xD;
      }
      v11 = (int)(this->m_scale_w_14 * (double)v25);
    }
    *width += v11;
LABEL_30:
    ++this->m_pMes_A0;
    if ( (this->m_state_10 & 8) == 0 )
      goto LABEL_33;
  }
  cLog::err_nullsubver(0, 0, "Message [%d]: queue overflow!!", 0);
LABEL_33:
  v3 = v26;
LABEL_34:
  this->m_width_max_6E = 0;
  if ( v3 > 0 )
  {
    v12 = 0;
    width2 = this->m_width_4E;
    v14 = v3;
    do
    {
      if ( *width2 > v12 )
      {
        v12 = *width2;
        this->m_width_max_6E = *width2;
      }
      ++width2;
      --v14;
    }
    while ( v14 );
    v3 = v26;
  }
  attr = this->m_attr_84;
  if ( (attr & 0x20000) != 0 )
  {
    if ( (attr & 0x40000) != 0 && v3 > 0 )
    {
      pos0_x2 = this->m_pos0_x_2C;
      do
      {
        *pos0_x2 -= pos0_x2[0x11];
        ++pos0_x2;
        --v3;
      }
      while ( v3 );
LABEL_55:
      v3 = v26;
    }
  }
  else if ( v3 > 0 )
  {
    v16 = v26;
    pos0_x = this->m_pos0_x_2C;
    while ( 1 )
    {
      attr2 = this->m_attr_84;
      if ( (attr2 & 0x80000) != 0 )
        break;
      if ( (attr2 & 0x40000) == 0 )
      {
        width_max = this->m_width_max_6E;
        goto LABEL_48;
      }
      LOWORD(v20) = 0x200 - (0x200 - this->m_width_max_6E) / 2 - pos0_x[0x11];
LABEL_49:
      *pos0_x++ = v20;
      if ( !--v16 )
        goto LABEL_55;
    }
    width_max = pos0_x[0x11];
LABEL_48:
    v20 = (0x200 - width_max) >> 1;
    goto LABEL_49;
  }
  attr3 = this->m_attr_84;
  if ( (attr3 & 0x1000) != 0 && v3 == 1 )
    this->m_screenPos_Y_2A += this->m_line_gap_7A;
  if ( (attr3 & 0x10000) != 0 )
    this->m_screenPos_Y_2A = (0x180 - v3 * this->m_line_gap_7A) >> 1;
  queue3 = this->m_queue_D0;
  this->m_pMes_A0 = pMes2;
  this->m_pMque_D4 = queue3;
  this->m_jump_idx_9E = 0;
}
// 319EA4: variable 'v8' is possibly undefined

//======================================================================
// Message::code00
// FO: 0x00318760 | RVA: 0x00319360 | VA: 0x00719360 | address: VERIFIED
// 1.1.0 FO: 0x00319590 | RVA: 0x0031A190 | VA: 0x0071A190 | code: same
// called by: Message::CommandExec, Message::code04
// call: __thiscall
//======================================================================
MES_CMD Message::code00(Message *this)
{
  MSG_QUE *queue;
  int16_t pos0_x;

  queue = this->m_queue_D0;
  if ( queue )
  {
    this->m_pMque_D4 = queue;
    bzero(queue, 0x2000u);
  }
  else
  {
    this->m_pMque_D4 = 0;
  }
  Message::WidthCk(this);
  pos0_x = this->m_pos0_x_2C[0];
  this->float8C = 0.0;
  this->m_screenPos_X_28 = pos0_x;
  this->m_lines_76 = 0;
  this->m_wait_cnt_96 = 0;
  this->m_selTbl_size_F8 = 0;
  this->m_btn_74 = 0;
  this->m_cursol_time_FB = 0;
  this->m_turn_FD = 0;
  *(uint32_t *)&this->m_spd_old_90 = 0;
  return MES_CMD_CONT;
}

//======================================================================
// Message::code04
// FO: 0x003187F0 | RVA: 0x003193F0 | VA: 0x007193F0 | address: VERIFIED
// 1.1.0 FO: 0x00319620 | RVA: 0x0031A220 | VA: 0x0071A220 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
MES_CMD Message::code04(Message *this)
{
  if ( SLOBYTE(this->m_attr_84) < 0 )
    return MES_CMD_CONT;
  ++this->m_pMes_A0;
  Message::code00(this);
  return MES_CMD_QUIT;
}

//======================================================================
// MessageControl::Move
// FO: 0x00318820 | RVA: 0x00319420 | VA: 0x00719420 | address: VERIFIED
// 1.1.0 FO: 0x00319650 | RVA: 0x0031A250 | VA: 0x0071A250 | code: changed
// 1.0.6 code: src_106/game/mes.cpp
// called by: SsTermMain::OpeMesSet, WinMain
// call: __thiscall
//======================================================================
void MessageControl::Move(MessageControl *this)
{
  Message *Msg;
  uint32_t attr;
  uint16_t *pMes;
  MSG_QUE *pMque;
  double v5;
  double v6;
  double spd;
  MES_LANG language;
  double deltaTime;
  uint16_t code;
  int v11;
  float v12;
  int spd2;
  float v14;

  Msg = this->m_Msg_8;
  if ( (this->m_Msg_8[0xF].be_flag_8 & 1) != 0 )
  {
    Message::move(&this->m_Msg_8[0xF]);
    return;
  }
  v11 = 0x10;
  do
  {
    if ( (Msg->be_flag_8 & 1) == 0 )
      goto LABEL_42;
    if ( (Msg->be_flag_8 & 2) == 0 )
    {
      attr = Msg->m_attr_84;
      if ( (attr & 0x80u) != 0 )
      {
        if ( (attr & 0x1E) != 0 && (attr & 1) == 0 || Msg->m_selTbl_size_F8 )
          uiActive = 0;
        Msg->be_flag_8 &= ~1u;
        Msg->m_state_10 &= ~1u;
      }
    }
    Msg->be_flag_8 &= ~2u;
    if ( Key.btn_trg_20.hi & 0x2000 | Key.btn_trg_20.lo & 0xC0080000 || (Joy[0].trg_18 & 0x500) != 0 )
      Msg->m_spd_flag_92 = 1;
    while ( 1 )
    {
      while ( 1 )
      {
        pMes = Msg->m_pMes_A0;
        if ( *pMes >= 0x80u )
          break;
        if ( Message::CommandExec(Msg) != MES_CMD_QUIT )
          goto LABEL_40;
        if ( *Msg->m_pMes_A0 != 0xA )
          goto LABEL_42;
        ++Msg->m_pMes_A0;
      }
      pMque = Msg->m_pMque_D4;
      if ( pMque )
      {
        if ( pMque >= &Msg->m_queue_D0[0x200] )
          break;
      }
      if ( (Msg->m_attr_84 & 0xC0) != 0 || Msg->m_spd_flag_92 )
        goto LABEL_30;
      v5 = Msg->float8C;
      v12 = pG->deltaTime_70 + v5;
      v6 = v12;
      spd2 = Msg->m_spd_88;
      Msg->float8C = v6;
      spd = (double)spd2;
      if ( spd > v5 )
        goto LABEL_42;
      language = MesData.m_language_0;
      if ( MesData.m_language_0 == MES_LANG_JPN
        || MesData.m_language_0 == MES_LANG_6
        || MesData.m_language_0 == MES_LANG_7 )
      {
        deltaTime = v6 + pG->deltaTime_70;
LABEL_29:
        v14 = deltaTime;
        Msg->float8C = v14;
        if ( v14 < spd )
          goto LABEL_42;
LABEL_30:
        language = MesData.m_language_0;
        goto LABEL_32;
      }
      if ( *pMes == 0x80 )
      {
        deltaTime = v6 + pG->deltaTime_70;
        goto LABEL_29;
      }
LABEL_32:
      code = *pMes - 0x80;
      if ( code )
      {
        Message::QueSet(Msg, code, 0);
        Msg->float8C = 0.0;
LABEL_40:
        ++Msg->m_pMes_A0;
      }
      else if ( language )
      {
        if ( language == MES_LANG_6 )
          Msg->m_screenPos_X_28 += (int)(Msg->m_scale_w_14 * (double)0xD);
        else
          Msg->m_screenPos_X_28 += (int)(Msg->m_scale_w_14 * (double)(language != MES_LANG_7 ? 0x10 : 0xD));
        Msg->float8C = 0.0;
        ++Msg->m_pMes_A0;
      }
      else
      {
        Msg->m_screenPos_X_28 += (int)(Msg->m_scale_w_14 * (double)0xD);
        Msg->float8C = 0.0;
        ++Msg->m_pMes_A0;
      }
    }
    cLog::err_nullsubver(0, 0, "Message [%d]: Overflow!", 0);
LABEL_42:
    ++Msg;
    --v11;
  }
  while ( v11 );
}

//======================================================================
// MessageControl::Move1
// FO: 0x00318B20 | RVA: 0x00319720 | VA: 0x00719720 | address: VERIFIED
// 1.1.0 FO: 0x003199B0 | RVA: 0x0031A5B0 | VA: 0x0071A5B0 | code: changed
// 1.0.6 code: src_106/game/mes.cpp
// called by: nobody found
// call: __thiscall
//======================================================================
void MessageControl::Move1(MessageControl *this)
{
  Message *Msg;
  uint32_t attr;
  uint16_t *pMes;
  uint32_t pMque;
  double v5;
  double v6;
  double spd;
  MES_LANG language;
  double deltaTime;
  uint16_t code;
  int v11;
  float v12;
  int spd2;
  float v14;

  Msg = this->m_Msg_8;
  v11 = 0x10;
  do
  {
    if ( Msg->m_queue_D0 && (Msg->be_flag_8 & 1) != 0 )
    {
      if ( (Msg->be_flag_8 & 2) == 0 )
      {
        attr = Msg->m_attr_84;
        if ( (attr & 0x80u) != 0 )
        {
          if ( (attr & 0x1E) != 0 && (attr & 1) == 0 || Msg->m_selTbl_size_F8 )
            uiActive = 0;
          Msg->be_flag_8 &= ~1u;
          Msg->m_state_10 &= ~1u;
        }
      }
      Msg->be_flag_8 &= ~2u;
      if ( Key.btn_trg_20.hi & 0x2000 | Key.btn_trg_20.lo & 0xC0080000 || (Joy[0].trg_18 & 0x500) != 0 )
        Msg->m_spd_flag_92 = 1;
      while ( 1 )
      {
        while ( 1 )
        {
          pMes = Msg->m_pMes_A0;
          if ( *pMes >= 0x80u )
            break;
          if ( Message::CommandExec(Msg) != MES_CMD_QUIT )
            goto LABEL_39;
          if ( *Msg->m_pMes_A0 != 0xA )
            goto LABEL_41;
          ++Msg->m_pMes_A0;
        }
        pMque = (uint32_t)Msg->m_pMque_D4;
        if ( pMque && (MSG_QUE *)pMque >= &Msg->m_queue_D0[0x200] )
        {
          cLog::err_nullsubver(0, 0, "Message [%d]: Overflow!", 0);
          goto LABEL_41;
        }
        if ( (Msg->m_attr_84 & 0xC0) != 0 || Msg->m_spd_flag_92 )
          goto LABEL_29;
        v5 = Msg->float8C;
        v12 = pG->deltaTime_70 + v5;
        v6 = v12;
        spd2 = Msg->m_spd_88;
        Msg->float8C = v6;
        spd = (double)spd2;
        if ( spd > v5 )
          goto LABEL_41;
        language = MesData.m_language_0;
        if ( MesData.m_language_0 == MES_LANG_JPN
          || MesData.m_language_0 == MES_LANG_6
          || MesData.m_language_0 == MES_LANG_7 )
        {
          break;
        }
        if ( *pMes == 0x80 )
        {
          deltaTime = v6 + pG->deltaTime_70;
          goto LABEL_28;
        }
LABEL_31:
        code = *pMes - 0x80;
        if ( code )
        {
          Message::QueSet(Msg, code, 0);
          Msg->float8C = 0.0;
LABEL_39:
          ++Msg->m_pMes_A0;
        }
        else if ( language )
        {
          if ( language == MES_LANG_6 )
            Msg->m_screenPos_X_28 += (int)(Msg->m_scale_w_14 * (double)0xD);
          else
            Msg->m_screenPos_X_28 += (int)(Msg->m_scale_w_14 * (double)(language != MES_LANG_7 ? 0x10 : 0xD));
          Msg->float8C = 0.0;
          ++Msg->m_pMes_A0;
        }
        else
        {
          Msg->m_screenPos_X_28 += (int)(Msg->m_scale_w_14 * (double)0xD);
          Msg->float8C = 0.0;
          ++Msg->m_pMes_A0;
        }
      }
      deltaTime = v6 + pG->deltaTime_70;
LABEL_28:
      v14 = deltaTime;
      Msg->float8C = v14;
      if ( v14 < spd )
        goto LABEL_41;
LABEL_29:
      language = MesData.m_language_0;
      goto LABEL_31;
    }
LABEL_41:
    ++Msg;
    --v11;
  }
  while ( v11 );
}

//======================================================================
// MessageControl::Move2
// FO: 0x00318E00 | RVA: 0x00319A00 | VA: 0x00719A00 | address: VERIFIED
// 1.1.0 FO: 0x00319CF0 | RVA: 0x0031A8F0 | VA: 0x0071A8F0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void MessageControl::Move2(MessageControl *this)
{
  Message *Msg;
  int v2;

  Msg = this->m_Msg_8;
  if ( (this->m_Msg_8[0xF].be_flag_8 & 1) != 0 )
  {
    Message::move(&this->m_Msg_8[0xF]);
  }
  else
  {
    v2 = 0x10;
    do
    {
      if ( !Msg->m_queue_D0 && (Msg->be_flag_8 & 1) != 0 )
        Message::move(Msg);
      ++Msg;
      --v2;
    }
    while ( v2 );
  }
}

//======================================================================
// dynInit_flt_87792C_plusPi_6FE970
// FO: 0x006FDD70 | RVA: 0x006FE970 | VA: 0x00AFE970 | address: VERIFIED
// 1.1.0 FO: 0x006FF0C0 | RVA: 0x006FFCC0 | VA: 0x00AFFCC0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_87792C_plusPi_6FE970()
{
  flt_87792C = flt_817814 + 3.141592741012573;
}

