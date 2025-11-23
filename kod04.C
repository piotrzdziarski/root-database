// 241122, 251114

#include "TFile.h"
#include "TNewInpFileRead.h"
#include "TDane_Rec.h"
#include "TSetReadBranches.h"

  TString strIntName("Baza_Danych1.csv");

  TFile* fOut;
  TDane_Rec* rec;
  TNewInpFileRead* ReadInp;
  TSetReadBranches* Sb;
  TTree* d;
  int kod04(void);
  //void Set_Branches(TTree* dr);

// ******************
   int kod04(void)
 {
  TString str("imie/C:nazwisko:miasto:ulica:kod_pocztowy:nr_tel/i:email/C:koszt_uslugi/F:typ_rachunku/C:data");
  fOut = new TFile("plik3.root", "recreate");

  ReadInp = new TNewInpFileRead(strIntName, str);
  if (ReadInp->GetStatus()<0){
    printf("kod04: NewInpFileRead: status= %d **%s**\n", 
       ReadInp->GetStatus(), strIntName.Data());
    return ReadInp->GetStatus();
   }
  d = ReadInp->GetTree();
  d->SetName("d1");
  delete ReadInp; ReadInp=NULL;

  d->Write();

  //fOut->Close();
  //delete fOut;

  rec = new TDane_Rec();

//d = dd[0];
  Sb = new TSetReadBranches(rec, d);

  d->SetBranchStatus("*", 0);
  d->SetBranchStatus("nr_tel", 1);
  d->SetBranchStatus("koszt_uslugi", 1);
  d->SetBranchStatus("nazwisko", 1);

  int Nall = d->GetEntries();
//for(int i=0; i<Nall; i++) {
  for(int i=0; i<10; i++) {
    int k = d->GetEntry(i);
    if (rec->koszt_uslugi >= 200) {
      printf(" i= %4d k= %10d koszt = %9.3f  tel: %12u imie: %20s nazwisko %20s\n", i, k, rec->koszt_uslugi, rec->nr_tel, rec->imie, rec->nazwisko);
     }
  }


  return 0;
 }


