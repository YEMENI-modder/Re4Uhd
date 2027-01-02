// Functions of src/game/AdaMissionStart.cpp whose code is different in version 1.0.6.
// Decompiled from the 1.0.6 bio4.exe with Ghidra 11.4.2. The rest of the file is the same in both versions: see ../../src/game/AdaMissionStart.cpp

//==============================================================================
// AdaMissionStart::read
// FO: 0x00303900 | RVA: 0x00304500 | VA: 0x00704500 | version: 1.0.6
// 1.1.0 code: src/game/AdaMissionStart.cpp
//==============================================================================
void __thiscall AdaMissionStart::read(AdaMissionStart *this)

{
  int id;
  AdaMissionStart *local_8;
  
  local_8 = this;
  setLangExt3((char *)((int)&aAdaSubDat + 3));
  id = DvdReadN((char *)&aAdaSubDat,0,0,0,0,5);
  cDvd::ReadCheck(&Dvd,id,(uint32_t *)0x0,(uint32_t *)0x0,(uint32_t *)&local_8);
  switch(DAT_00c12870) {
  case 0x65:
    _GXLoadImagePack(0x26000003,0);
    this->IdTexDataPtr_0 = local_8;
    return;
  case 0x6e:
    _GXLoadImagePack(0x26000001,0);
    this->IdTexDataPtr_0 = local_8;
    return;
  case 0x70:
    _GXLoadImagePack(0x26000000,0);
    this->IdTexDataPtr_0 = local_8;
    return;
  case 0x72:
    _GXLoadImagePack(0x26000002,0);
    this->IdTexDataPtr_0 = local_8;
    return;
  case 0x73:
    _GXLoadImagePack(0x26000005,0);
    break;
  case 0x74:
    _GXLoadImagePack(0x26000004,0);
    this->IdTexDataPtr_0 = local_8;
    return;
  }
  this->IdTexDataPtr_0 = local_8;
  return;
}
