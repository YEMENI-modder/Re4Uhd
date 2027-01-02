// Functions of src/game/mov_browser.cpp whose code is different in version 1.0.6.
// Decompiled from the 1.0.6 bio4.exe with Ghidra 11.4.2. The rest of the file is the same in both versions: see ../../src/game/mov_browser.cpp

//==============================================================================
// MovieBrowser::read
// FO: 0x003CAAF0 | RVA: 0x003CB6F0 | VA: 0x007CB6F0 | version: 1.0.6
// 1.1.0 code: src/game/mov_browser.cpp
//==============================================================================
void __thiscall MovieBrowser::read(MovieBrowser *this)

{
  int id;
  MovieBrowser *local_8;
  
  local_8 = this;
  setLangExt3((char *)((int)&aId51fDat + 3));
  id = DvdReadN((char *)&aId51fDat,0,0,0,0,5);
  cDvd::ReadCheck(&Dvd,id,(uint32_t *)0x0,(uint32_t *)0x0,(uint32_t *)&local_8);
  this->id51f_dat_DataPtr_0 = (uint32_t)local_8;
  switch(s____id51f_dat_00c1b7e8[0]) {
  case 'e':
    _GXLoadImagePack(0x2d000003,0);
    return;
  case 'n':
    _GXLoadImagePack(0x2d000001,0);
    return;
  case 'p':
    _GXLoadImagePack(0x2d000000,0);
    return;
  case 'r':
    _GXLoadImagePack(0x2d000002,0);
    return;
  case 's':
    _GXLoadImagePack(0x2d000005,0);
    break;
  case 't':
    _GXLoadImagePack(0x2d000004,0);
    return;
  }
  return;
}
