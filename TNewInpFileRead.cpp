// TNewInpFileRead.cpp
// 241122


#include "TNewInpFileRead.h"

  ClassImp(TNewInpFileRead);

  TNewInpFileRead::TNewInpFileRead(TString str_NazwaPliku, TString str_Struct, const char separator)
 {
  kStatus = 0;
  d = NULL;

   // 0 - OK, -1 nie ma pliku
  kStatus = stat(str_NazwaPliku.Data(), &st);
  if (kStatus) {return;}

  d = new TTree("d", "Isze czytanie");

  kStatus = (int)d->ReadFile(str_NazwaPliku.Data(), str_Struct.Data(), separator);
 };


