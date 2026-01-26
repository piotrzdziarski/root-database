// 241122, 251114

#include "TFile.h"

#include "TNewInpFileRead.h"
#include "TDane_Rec.h"
#include "TSetReadBranches.h"
#include "TDane_Print.h"
#include "TEntry.h"

  TString strIntName("Baza_Danych.csv");

  TFile* fOut;

  TDane_Rec* rec;
  TSetReadBranches* Sb;
  TNewInpFileRead* ReadInp;
  TDane_Print* pisz;
  TEntry* entry;

  TTree* d;
  int kod04(void);

// ******************
   int kod04(void)
 {
  TString str("imie/C:nazwisko:miasto:ulica:kod_pocztowy:nr_tel/i:email/C:koszt_uslugi/F:typ_rachunku/C:data");

  ReadInp = new TNewInpFileRead(strIntName, str);
  if (ReadInp->GetStatus()<0){
    printf("kod04: NewInpFileRead: status= %d **%s**\n", 
       ReadInp->GetStatus(), strIntName.Data());
    return ReadInp->GetStatus();
   }
  d = ReadInp->GetTree();
  d->SetName("d1");
  delete ReadInp; ReadInp=NULL;

  fOut = new TFile("plik.root", "recreate");
  d->Write();

//fOut->Close();
//delete fOut;

  rec = new TDane_Rec();
  pisz = new TDane_Print(rec);
  entry = new TEntry(rec, d);
  

  Sb = new TSetReadBranches(rec, d);

  d->SetBranchStatus("*", 0);
  d->SetBranchStatus("nr_tel", 1);
  d->SetBranchStatus("koszt_uslugi", 1);
  d->SetBranchStatus("nazwisko", 1);

  
  int Nall = d->GetEntries();
//for(int i=0; i<Nall; i++) {
  for(int i=0; i<10; i++) {
    int k = entry->Get_Entry(i);
    if (rec->koszt_uslugi > 400) {
      printf("i = %4d  ", i);
      pisz->Pisz();
//    printf(" i= %4d k= %10d imie: %20s   nazwisko: %20s koszt = %9.3f  tel: %12u\n",
//       i, k, rec->imie, rec->nazwisko, rec->koszt_uslugi, rec->nr_tel);
     }
  } 


  return 0;
 }


