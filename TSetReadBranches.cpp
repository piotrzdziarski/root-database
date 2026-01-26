// TTSetReadBranches.cpp
// ustawia połączenie nazw branch'y z wyjsciowym rekordem (danych)
// J.Szabelski
// 28/11/2024

#include "TSetReadBranches.h"

// *****************  
  TSetReadBranches::TSetReadBranches(TDane_Rec* qRec, TTree* t)
 {
  Rec = qRec;
  d = t;
  ch = NULL;

  d->SetBranchAddress("imie", Rec->imie);
  d->SetBranchAddress("nazwisko", Rec->nazwisko);
  d->SetBranchAddress("miasto", Rec->miasto);
  d->SetBranchAddress("ulica", Rec->ulica);
  d->SetBranchAddress("kod_pocztowy", Rec->kod_pocztowy);
  d->SetBranchAddress("email", Rec->email);
  d->SetBranchAddress("typ_rachunku", Rec->typ_rachunku);
  d->SetBranchAddress("data", Rec->data);

  d->SetBranchAddress("nr_tel", &Rec->nr_tel);
  d->SetBranchAddress("koszt_uslugi", &Rec->koszt_uslugi);
 }

// *****************  
  TSetReadBranches::TSetReadBranches(TDane_Rec* qRec, TChain* qh)
 {
  Rec = qRec;
  d = NULL;
  ch = qh;;

  ch->SetBranchAddress("imie", Rec->imie);
  ch->SetBranchAddress("nazwisko", Rec->nazwisko);
  ch->SetBranchAddress("miasto", Rec->miasto);
  ch->SetBranchAddress("ulica", Rec->ulica);
  ch->SetBranchAddress("kod_pocztowy", Rec->kod_pocztowy);
  ch->SetBranchAddress("email", Rec->email);
  ch->SetBranchAddress("typ_rachunku", Rec->typ_rachunku);
  ch->SetBranchAddress("data", Rec->data);

  ch->SetBranchAddress("nr_tel", &Rec->nr_tel);
  ch->SetBranchAddress("koszt_uslugi", &Rec->koszt_uslugi);
 }


