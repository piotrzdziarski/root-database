// TTEntry.cpp
// ustawia połączenie nazw branch'y z wyjsciowym rekordem (danych)
// J.Szabelski
// 28/11/2024

#include "TEntry.h"

// *****************  
  TEntry::TEntry(TDane_Rec* qRec, TTree* t)
 {
  Rec = qRec;
  d = t;
  ch = NULL;
 }

// *****************  
  TEntry::TEntry(TDane_Rec* qRec, TChain* qh)
 {
  Rec = qRec;
  d = NULL;
  ch = qh;;
 }

// *****************  
  int TEntry::Get_Entry(long long i, int getall)
 {
  Rec->Zeros();
  if (d) {return d->GetEntry(i, getall);}
  return ch->GetEntry(i, getall);
 }

