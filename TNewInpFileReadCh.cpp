// TNewInpFileReadCh.cpp
// 241122


#include "TNewInpFileReadCh.h"

  ClassImp(TNewInpFileReadCh);

  TNewInpFileReadCh::TNewInpFileReadCh(TString str_NazwaPliku, TString str_Struct, const char separator)
 {
  kStatus = 0;
  d = NULL;

   // 0 - OK, -1 nie ma pliku
  kStatus = stat(str_NazwaPliku.Data(), &st);
  if (kStatus) {return;}

  printf("1000\n");
  d = new TChain("d", "Isze czytanie");
  printf("1001 d= %p\n", d);

  kStatus = (int)d->GetTree()->ReadFile(str_NazwaPliku.Data(), str_Struct.Data(), separator);
  printf("1002 kStatus= %dn", kStatus);
 };


