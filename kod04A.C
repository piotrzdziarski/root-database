// 241122, 251114

#include "TMath.h"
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
  int kod04A(void);
  //void Set_Branches(TTree* dr);

// ******************
   int kod04A(void)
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

  rec = new TDane_Rec();
  Sb = new TSetReadBranches(rec, d);

  int Nall = d->GetEntries();
  unsigned int* Ttel = new unsigned int[Nall];
  float* Tkoszt = new float[Nall];
  char** Tnazwisko = new char[Nall][64];
  int* indexTel = new int[Nall];
  int* indexKoszt = new int[Nall];
  for(int i=0; i<Nall; i++) {
    int k = d->GetEntry(i);
    Ttel[i] = rec->nr_tel;
    Tkoszt[i] = rec->koszt_uslugi;
	Tnazwisko[i] = rec->nazwisko;

    //if (rec->koszt_uslugi >= 200) {
    //  printf(" i= %4d k= %10d koszt = %9.3f  tel: %12u imie: %20s nazwisko %20s\n", i, k, rec->koszt_uslugi, rec->nr_tel, rec->imie, rec->nazwisko);
    //}
  }
  TMath::Sort(Nall, Ttel, indexTel, false);
  TMath::Sort(Nall, Tkoszt, indexKoszt, false);
  /*for(int ii=0; ii<Nall; ii++)
    printf(" ii = %3d indexTel[ii] = %3d Ttel[indexTel[ii]] = %u\n", ii, indexTel[ii], Ttel[indexTel[ii]]);*/
  for(int ii=0; ii<Nall; ii++)
    printf(" ii = %3d indexKoszt[ii] = %3d Tkoszt[indexTel[ii]] = %f\n", ii, indexKoszt[ii], Tkoszt[indexKoszt[ii]]);

  return 0;
 }


