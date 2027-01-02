// Functions of src/st2/r22c.cpp whose code is different in version 1.0.6.
// Decompiled from the 1.0.6 bio4.exe with Ghidra 11.4.2. The rest of the file is the same in both versions: see ../../src/st2/r22c.cpp

//==============================================================================
// ResultScreen::read
// FO: 0x0043F710 | RVA: 0x00440310 | VA: 0x00840310 | version: 1.0.6
// 1.1.0 code: src/st2/r22c.cpp
//==============================================================================
void __thiscall ResultScreen::read(ResultScreen *this)

{
  int id;
  ResultScreen *local_8;
  
  local_8 = this;
  setLangExt3((char *)((int)&aId22cDat + 3));
  id = DvdReadN((char *)&aId22cDat,0,0,0,0,5);
  cDvd::ReadCheck(&Dvd,id,(uint32_t *)0x0,(uint32_t *)0x0,(uint32_t *)&local_8);
  this->id22c_dat_data_4 = (uint32_t)local_8;
  switch(s____id22c_dat_00c22314[0]) {
  case 'e':
    _GXLoadImagePack(0x2a000003,0);
    return;
  case 'n':
    _GXLoadImagePack(0x2a000001,0);
    return;
  case 'p':
    _GXLoadImagePack(0x2a000000,0);
    return;
  case 'r':
    _GXLoadImagePack(0x2a000002,0);
    return;
  case 's':
    _GXLoadImagePack(0x2a000005,0);
    break;
  case 't':
    _GXLoadImagePack(0x2a000004,0);
    return;
  }
  return;
}
