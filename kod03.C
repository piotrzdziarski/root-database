
#include "TNewInpFileRead.h"
#include "TDane_Rec.h"

  TString strIntName("Baza_Danych.csv");

  Dane_Rec* rec;
  TNewInpFileRead* ReadInp;
  TTree* dd[2];
  TTree* d;
  int kod03(void);
  void Set_Branches(TTree* dr);

// ******************
   int kod03(void)
 {
  ReadInp = new TNewInpFileRead(strIntName);
  if (ReadInp->GetStatus()<0){
    printf("kod03: NewInpFileRead: status= %d **%s**\n", 
       ReadInp->GetStatus(), strIntName.Data());
    return ReadInp->GetStatus();
   }
  dd[0] = ReadInp->GetTree();
  dd[0]->SetName("d1");
  delete ReadInp; ReadInp=NULL;
//d = new TTree("d", "Isze czytanie");
//d->ReadFile("Baza_Danych.csv", "", ';');

  rec = new Dane_Rec();

  d = dd[0];
  Set_Branches(d);


  d->SetBranchStatus("*", 0);
  d->SetBranchStatus("nr_tel", 1);
  d->SetBranchStatus("koszt_uslugi", 1);
  d->SetBranchStatus("nazwisko", 1);

  int Nall = d->GetEntries();
  for(int i=0; i<Nall; i++) {
    int k = d->GetEntry(i);
    if (rec->koszt_uslugi > 400) {
      printf(" i= %4d k= %10d koszt = %9.3f  tel: %12llu\n", i, k, rec->koszt_uslugi, rec->nr_tel);
     }
  }  


  return 0;
 }

// *****************  
  void Set_Branches(TTree* dr)
 {
  dr->SetBranchAddress("imie", rec->imie);
  dr->SetBranchAddress("nazwisko", rec->nazwisko);
  dr->SetBranchAddress("miasto", rec->miasto);
  dr->SetBranchAddress("ulica", rec->ulica);
  dr->SetBranchAddress("kod_pocztowy", rec->kod_pocztowy);
  dr->SetBranchAddress("email", rec->email);
  dr->SetBranchAddress("typ_rachunku", rec->typ_rachunku);
  dr->SetBranchAddress("data", rec->data);

  dr->SetBranchAddress("nr_tel", &rec->nr_tel);
  dr->SetBranchAddress("koszt_uslugi", &rec->koszt_uslugi);

 }
