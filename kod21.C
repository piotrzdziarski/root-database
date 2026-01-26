// kod21.C
// dołączmay TFriend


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

  int kod21(void);
  tm* Get_tm(char* data);

// ******************
   int kod21(void)
 {
  ch = new TChain("d1");
  ch->Add("pl*.root", -1);
  printf("kod21: TChain entries = %llu\n", ch->GetEntries());

  ch->SetMakeClass(1);   // ???			
  ch->AddFriend("dczas", "f_t70.root");

  rec = new TDane_Rec();
  sBr = new TSetReadBranches(rec, ch);
  ch->SetBranchAddress("t70", &T_70);
  ch->SetBranchAddress("dd1900", &D1900);

  pisz = new TDane_Print(rec);
  getE = new TEntry(rec, ch);   
  

  const int Nlini = 600;

  for (int i=0; i<Nlini; i++) {
//for (int i=0; i<3; i++) {
    getE->Get_Entry(i);
 
    if (rec->nazwisko[0] != 'S') continue;
    time_t tt = T_70;
    TM = localtime(&tt);
    if ((TM->tm_wday >= 2)&&(TM->tm_wday <3)) {
 
       printf(" t70= %ld  D1900= %f  ", T_70, D1900); 
       pisz->Pisz();
      }
   }

  return 0;
 }


