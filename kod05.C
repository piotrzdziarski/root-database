// kod05.C

#include "TEntry.h"
#include "TSetReadBranches.h"
#include "TDane_Print.h"


  TDane_Rec* rec;
  TSetReadBranches* sBr;
  TDane_Print* pisz;
  TEntry* getE;
  TChain* ch;
//TTree* d;

  int kod05(void);

// ******************
   int kod05(void)
 {
  ch = new TChain("d1");
  ch->Add("pl*.root", -1);
  printf("kod05: TChain entries = %llu\n", ch->GetEntries());

  rec = new TDane_Rec();
  sBr = new TSetReadBranches(rec, ch);
  pisz = new TDane_Print(rec);
  getE = new TEntry(rec, ch);   



  getE->Get_Entry(4);
  pisz->Pisz();

  return 0;
 }

