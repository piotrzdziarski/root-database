
#include "TTree.h"
#include "TDane_Rec.h"

  Dane_Rec* rec;
  TTree* d;
  int kod02(void);
  void Set_Branches(void);

// ******************
   int kod02(void)
 {
  rec = new Dane_Rec();
  d = new TTree("d", "Isze czytanie");
  d->ReadFile("Baza_Danych.csv", "", ';');

  Set_Branches();

  d->SetBranchStatus("*", 0);
  d->SetBranchStatus("nr_tel", 1);
  d->SetBranchStatus("koszt_uslugi", 1);

  int Nall = d->GetEntries();
  for(int i=0; i<Nall; i++) {
    d->GetEntry(i);
    if (rec->koszt_uslugi > 400) {
      printf(" i= %4d koszt = %9.3f  tel: %12u\n", i, rec->koszt_uslugi, rec->nr_tel);
     }
  }  


  return 0;
 }

// *****************  
  void Set_Branches(void)
 {
  d->SetBranchAddress("imie", rec->imie);
  d->SetBranchAddress("nazwisko", rec->nazwisko);
  d->SetBranchAddress("miasto", rec->miasto);
  d->SetBranchAddress("ulica", rec->ulica);
  d->SetBranchAddress("kod_pocztowy", rec->kod_pocztowy);
  d->SetBranchAddress("email", rec->email);
  d->SetBranchAddress("typ_rachunku", rec->typ_rachunku);
  d->SetBranchAddress("data", rec->data);

  d->SetBranchAddress("nr_tel", &rec->nr_tel);
  d->SetBranchAddress("koszt_uslugi", &rec->koszt_uslugi);

 }
