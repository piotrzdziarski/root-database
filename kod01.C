
#include "TDane_Rec.h"

  Dane_Rec* rec;
  int kod01(void);

// ******************
   int kod01(void)
 {
  rec = new Dane_Rec();
  TTree* d = new TTree("d", "Isze czytanie");
  d->ReadFile("Baza_Danych.csv", "", ';');


  d->SetBranchAddress("imie", rec->imie);

  d->GetEntry(2); 


  return 0;
 }

