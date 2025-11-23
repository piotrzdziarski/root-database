// TEntry.h
//  czyta rządany rekord do bufora (1 rekord)
// J.Szabelski
// 28/11/2024

#ifndef TTEntry_01
#define TTEntry_01

#include "TChain.h"

#include "TDane_Rec.h"

  class TEntry
 {
  private:
  TDane_Rec* Rec;
  TTree* d;
  TChain* ch;

  public:
  TEntry(TDane_Rec* qRec, TTree* t);
  TEntry(TDane_Rec* qRec, TChain* qh);
  ~TEntry(){}; 

  Int_t Get_Entry(long long i = 0, int getall = 0);

  TTree* GetTTree(){return d;}
  TChain* GetTChain(){return ch;}
  void SetTTree(TTree* t){ch = NULL; d = t;}
  void SetTChain(TChain* qh){d = NULL; ch = qh;}

 };

#endif

