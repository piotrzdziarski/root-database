// kod20.C

#include <string.h>
#include <time.h>

#include "TFile.h"

#include "TEntry.h"
#include "TSetReadBranches.h"
#include "TDane_Print.h"


  TDane_Rec* rec;
  TSetReadBranches* sBr;
  TDane_Print* pisz;
  TEntry* getE;
  TChain* ch;

  
  TTree* dczas;
  tm* TM;

  long T_70;
  double D1900;

  int kod20(void);
  tm* Get_tm(const char* data);

// ******************
   int kod20(void)
 {
  ch = new TChain("d1");
  ch->Add("pl*.root", -1);
  printf("kod20: TChain entries = %llu\n", ch->GetEntries());
   
  rec = new TDane_Rec();
  sBr = new TSetReadBranches(rec, ch);
  pisz = new TDane_Print(rec);
  getE = new TEntry(rec, ch);   

  const int Nlini = 600;

  dczas = new TTree("dczas", "czas");
  dczas->Branch("t70", &T_70, "T_70/L");
  dczas->Branch("dd1900", &D1900, "D1900/D");

  TM = Get_tm("01.01.1900"); 
  long t1900 = mktime(TM) - 12 * 3600;   // 12h dodanych w Get_tm do TM

  printf("t1900 = %ld\n", t1900);

  for (int i=0; i<Nlini; i++) {
//for (int i=0; i<3; i++) {
    getE->Get_Entry(i);
//  pisz->Pisz();
    TM = Get_tm(rec->data);
    time_t t70 = mktime(TM);

//  printf(" t70 = %ld\n", t70);
    T_70 = t70;
    D1900 = ((double)(t70 - t1900)) / (24.0 * 3600.0); 
 
    dczas->Fill();
   }

  TFile* f = new TFile("f_t70.root", "recreate");
  dczas->Write();

  f->Close();

  return 0;
 }

// ************************
//   forma data :  dd.mm.yyyy
  tm* Get_tm(const char* data)
 {
  tm* T;
  const time_t ttt = 0;
  T = localtime(&ttt);

// "dd.mm.yyyy" 
  int MM = -1;
  int YYYY = -9999999;
  int kDD = sscanf(data,"%2d", &T->tm_mday);
  int kMM = sscanf(&data[3],"%2d", &MM);
  T->tm_mon = MM - 1;
  int kYY = sscanf(&data[6],"%4d", &YYYY);
  T->tm_year = YYYY - 1900;

  T->tm_hour = 12;

//printf(" **%s** %2d - %2d - %4d\n", data, T->tm_mday, T->tm_mon, T->tm_year);

  return T;
 }

