// TTSetReadBranches.h
// ustawia połączenie nazw branch'y z wyjsciowym rekordem (danych)
// J.Szabelski
// 28/11/2024

#ifndef TTSetReadBranches_01
#define TTSetReadBranches_01

#include "TChain.h"

#include "TDane_Rec.h"

  class TSetReadBranches
 {
  private:
  TDane_Rec* Rec;
  TTree* d;
  TChain* ch;

  public:
  TSetReadBranches(TDane_Rec* qRec, TTree* t);
  TSetReadBranches(TDane_Rec* qRec, TChain* qh);
  ~TSetReadBranches(){}; 
 
 };

#endif

