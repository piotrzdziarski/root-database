// TDane_Print.h
// wypisuje jedną linie Bazy Danych, tj. zawartość klasy TDane_Rec.cpp
// J.Szabelski
// 28/11/2024

#ifndef TDane_Print_01
#define TDane_Print_01

#include <stdio.h>
#include "TDane_Rec.h"

  class TDane_Print
 {
  private:
  TDane_Rec* Rec;
  FILE* f;
  char separator;

  public:
  TDane_Print();
  TDane_Print(TDane_Rec* qRec, FILE* qf = stdout, bool NiePisz = true);
  ~TDane_Print(){}; 
 
  void Pisz();
  void Pisz(TDane_Rec* qRec, FILE* qf = stdout);
  void Pisz_Data();
  void Pisz_Data(TDane_Rec* qRec, FILE* qf = stdout);

  char GetSeparator(void){return separator;}
  void SetSeparator(const char qseparator) {separator = qseparator;}

 };

#endif

