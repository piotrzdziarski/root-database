// TDane_Print.cpp
// wypisuje jedną linie Bazy Danych, tj. zawartość klasy TDane_Rec.cpp
// J.Szabelski
// 28/11/2024

#include "TDane_Print.h"

// *****************
  TDane_Print::TDane_Print(void)
 {
  Rec = NULL;
  f = stdout;
  separator = ';';
 }

// *****************
  TDane_Print::TDane_Print(TDane_Rec* qRec, FILE* qf, bool NiePisz)
 {
  Rec = qRec;
  f = qf;
  separator = ';';

  if (!NiePisz) Pisz();
 }

// *****************
  void TDane_Print::Pisz(TDane_Rec* qRec, FILE* qf)
 {
  Rec = qRec;
  f = qf;
  Pisz();
 } 

// *****************
  void TDane_Print::Pisz(void)
 {
  fprintf(f, "%s%c%s%c%s%c%s%c%s%c%u%c%s%c%.2f%c%s%c%s\n",
  Rec->imie, separator, Rec->nazwisko, separator, Rec->miasto, separator, Rec->ulica, separator,
   Rec->kod_pocztowy, separator, Rec->nr_tel, separator, Rec->email, separator, Rec->koszt_uslugi,
   separator, Rec->typ_rachunku, separator, Rec->data);
 }

// *****************
  void TDane_Print::Pisz_Data(TDane_Rec* qRec, FILE* qf)
 {
  Rec = qRec;
  f = qf;
  Pisz_Data();
 }

// *****************
  void TDane_Print::Pisz_Data(void)
 {
  fprintf(f, "%s\n",
    Rec->data);
 }



