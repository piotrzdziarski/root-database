// kod11.C
// tworzy TChain z 2 drzew TTree o nazwie "d1" (zapisanych w "plik1.root" i "plik2.root"
//  a następnie do "poszerza" ten Chain o dodatkowe dane (otrzymane z dat wartości t70 - liczby sekund od 1/1/1970 00:00:00.0)
//    z TTree o nazwie "d1_T70" z pliku "T70.root" 
//
// Jacek Szabelski
// 31/1/2025 

#include "TFile.h"

#include "TEntry.h"
#include "TSetReadBranches.h"
#include "TDane_Print.h"
#include "TDane_X4.h"


  TDane_Rec* rec;
  TSetReadBranches* sBr;
  TDane_Print* pisz;
  TEntry* getE;
  TDane_X4* X4;
  TChain* ch;
  TTree* dT;
  tm* TTm;

  int Kartkowka(void);
  int Zrob_Chain_Friend();
  int Zrob_Chain();
  void SetChainClasses();

// ******************
   int Kartkowka(void)
 {
//Zrob_Chain();
  int k = Zrob_Chain_Friend();

  SetChainClasses();

  const int Nlini = 600;
  float* zysk = new float[Nlini];
  int* index = new int[Nlini];

  X4 = new TDane_X4();  // klasa/struktura dla nowego drzewa.
  ch->SetBranchAddress("czesci", &X4->czesci);


  for (int i=0; i<Nlini; i++) {
    getE->Get_Entry(i);
    zysk[i] = rec->koszt_uslugi - X4->czesci;
   }

  TMath::Sort(Nlini, zysk, index, false);

  for (int i = 0; i < Nlini; i++) {
    getE->Get_Entry(index[i]);
    printf("%s %s %.2f\n", rec->typ_rachunku, rec->miasto, zysk[index[i]]);
  }
  return 0;
 }


// ****************************
  int Zrob_Chain_Friend()
 {
   // zrob Chain:
  Zrob_Chain();

   // dodaj TTree jako Friend:
  ch->SetMakeClass(1);   // for some reason(s) (?)
  ch->AddFriend("d1_x4", "x4.root");

  return ch->GetEntries();
 }

// ****************************
  int Zrob_Chain()
 {
  ch = new TChain("d1");
  ch->Add("pl*.root", -1);
  printf("kod11: TChain entries = %llu\n", ch->GetEntries());

  return ch->GetEntries();
 }


// ****************************
  void SetChainClasses()
 {
  rec = new TDane_Rec();
  sBr = new TSetReadBranches(rec, ch);
  pisz = new TDane_Print(rec);
  getE = new TEntry(rec, ch);
 }
