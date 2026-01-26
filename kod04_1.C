// 241122, 251114

#include "TFile.h"

#include "TNewInpFileRead.h"
  TString strIntName("Baza_Danych_1.csv");

  TFile* fOut;

  TNewInpFileRead* ReadInp;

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

  fOut = new TFile("plik_1.root", "recreate");
  d->Write();
  return 0;
 }


