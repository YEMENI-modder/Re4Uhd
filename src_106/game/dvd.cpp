// Functions of src/game/dvd.cpp whose code is different in version 1.0.6.
// Decompiled from the 1.0.6 bio4.exe with Ghidra 11.4.2. The rest of the file is the same in both versions: see ../../src/game/dvd.cpp

//==============================================================================
// RomFontMessage
// FO: 0x001A9A00 | RVA: 0x001AA600 | VA: 0x005AA600 | version: 1.0.6
// 1.1.0 code: src/game/dvd.cpp
//==============================================================================
void __cdecl RomFontMessage(int a1)

{
  GXSet_MTX();
  switch(a1) {
  case 1:
    switch(pSys->language_8) {
    case 0:
      RomFontPrint(0x46,0x82,(char *)&mes_ptr);
      RomFontPrint(0x46,0xa0,"?????????????????");
      RomFontPrint(0x46,0xbe,(char *)&byte_715E1C);
      RomFontPrint(0x46,0xdc,"????????????????????");
      return;
    case 1:
    case 2:
    case 7:
      RomFontPrint(0x50,0x78,"An error has occurred.");
      RomFontPrint(0x50,0x96,"Press the Eject Button, remove the");
      RomFontPrint(0x50,0xb4,"Game Disc, and turn the power OFF.");
      RomFontPrint(0x50,0xd2,"Please read the Wii Operations Manual");
      RomFontPrint(0x50,0xf0,"for more information.");
      return;
    case 3:
      RomFontPrint(0x3c,100,"Ein Fehler ist aufgetreten.");
      RomFontPrint(0x3c,0x82,"Dr?ke den Ausgabeknopf, entnimm die");
      RomFontPrint(0x3c,0xa0,"Game Disc und schalte die Wii-Konsole");
      RomFontPrint(0x3c,0xbe,"aus. Bitte lies die Bedienungsanleitung der");
      RomFontPrint(0x3c,0xdc,"Wii-Konsole, um weitere Informationen zu");
      RomFontPrint(0x3c,0xfa,"erhalten.");
      return;
    case 4:
      RomFontPrint(0x46,100,"Une erreur est survenue.");
      RomFontPrint(0x46,0x82,"Appuyez sur le bouton EJECT, retirez");
      RomFontPrint(0x46,0xa0,(char *)&byte_715C84);
      RomFontPrint(0x46,0xbe,(char *)&byte_715C54);
      RomFontPrint(0x46,0xdc,"de la console pour de plus amples");
      RomFontPrint(0x46,0xfa,"informations.");
      return;
    case 5:
      RomFontPrint(0x46,0x78,"Se ha producido un error.");
      RomFontPrint(0x46,0x96,(char *)&byte_715BCC);
      RomFontPrint(0x46,0xb4,"apaga la consola. Consulta el manual de");
      RomFontPrint(0x46,0xd2,"instrucciones de la consola Wii para");
      RomFontPrint(0x46,0xf0,(char *)&byte_715B50);
      return;
    case 6:
      RomFontPrint(0x3c,0x78,"Si ?verificato un errore.");
      RomFontPrint(0x3c,0x96,"Premi il pulsante EJECT, estrai il disco");
      RomFontPrint(0x3c,0xb4,"di gioco e spegni la console. Per maggiori");
      RomFontPrint(0x3c,0xd2,"informazioni consulta il manuale di");
      RomFontPrint(0x3c,0xf0,"istruzioni della console Wii.");
      return;
    }
    break;
  case 3:
  case 4:
    switch(pSys->language_8) {
    case 0:
      RomFontPrint(100,0xa0,(char *)&byte_71597C);
      RomFontPrint(100,0xbe,(char *)&byte_71596C);
      return;
    case 1:
    case 2:
    case 7:
      RomFontPrint(100,0xa0,"Please insert the resident evil 4");
      RomFontPrint(100,0xbe,"Wii edition Game Disc.");
      return;
    case 3:
      RomFontPrint(0x5a,0xa0,"Bitte legen Sie die resident evil 4");
      RomFontPrint(0x5a,0xbe,"Wii edition Disc ein.");
      return;
    case 4:
      RomFontPrint(100,0xa0,(char *)&byte_7158FC);
      RomFontPrint(100,0xbe,"de resident evil 4 Wii edition.");
      return;
    case 5:
      RomFontPrint(0x5a,0xa0,"Coloca el disco de resident evil 4");
      RomFontPrint(0x5a,0xbe,"Wii edition.");
      return;
    case 6:
      RomFontPrint(0x82,0xa0,"Inserisci il disco di gioco di");
      RomFontPrint(0x82,0xbe,"resident evil 4 Wii edition.");
      return;
    }
    break;
  case 5:
    switch(pSys->language_8) {
    case 0:
      RomFontPrint(0x3c,0xa0,"????????????????????");
      RomFontPrint(0x3c,0xbe,"?????????????????");
      return;
    case 1:
    case 2:
    case 7:
      RomFontPrint(0x46,0x96,"The Game Disc could not be read.");
      RomFontPrint(0x46,0xb4,"Please read the Wii operations manual");
      RomFontPrint(0x46,0xd2,"for more information.");
      break;
    case 3:
      RomFontPrint(0x50,0x96,"Diese Disc kann nicht gelesen werden.");
      RomFontPrint(0x50,0xb4,"Bitte lies die Wii-Bedienungsanleitung,");
      RomFontPrint(0x50,0xd2,"um weitere Informationen zu erhalten.");
      return;
    case 4:
      RomFontPrint(100,0x96,"Impossible de lire le disque.");
      RomFontPrint(100,0xb4,(char *)&byte_7156F4);
      RomFontPrint(100,0xd2,(char *)&byte_7156C8);
      return;
    case 5:
      RomFontPrint(0x3c,0x96,"No se puede leer el disco. Consulta");
      RomFontPrint(0x3c,0xb4,"el manual de instrucciones de la");
      RomFontPrint(0x3c,0xd2,(char *)&byte_715640);
      return;
    case 6:
      RomFontPrint(0x50,0x96,"Impossibile leggere il disco.");
      RomFontPrint(0x50,0xb4,"Per maggiori informazioni, consulta il");
      RomFontPrint(0x50,0xd2,"manuale di istruzioni della console Wii.");
      return;
    }
  }
  return;
}
