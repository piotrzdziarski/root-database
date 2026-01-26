// kod10.C
//  przelicza daty z Chain  ( ostatniej kolumny Excela) na t70 (liczbę sekund od 1/1/1970 00:00:00)
//  losowany czas wykonania usługi,
//  losowany koszt części zamiennych,
//  losowany wiek klienta,
// i zapisuje do osobnego drzewa o nazwie "d1_x4" w pliku "x4.root"

#include "TFile.h"
#include "TRandom3.h"

#include "TEntry.h"
#include "TSetReadBranches.h"
#include "TDane_Print.h"
#include "TDataCzas.h"
#include "TDane_X4.h"


  TRandom3* r3;
  TDane_Rec* rec;
  TSetReadBranches* sBr;
  TDane_Print* pisz;
  TEntry* getE;
  TDane_X4* X4;
  TDataCzas* d2T;
  TChain* ch;
  TTree* dx4;

  tm* TM;

  int kod10(void);
  int Zrob_Chain();
  void SetChainClasses();

// ******************
   int kod10(void)
 {
  Zrob_Chain();
  SetChainClasses();
  X4 = new TDane_X4();  // klasa/struktura dla nowego drzewa.
  long t1900 = d2T->T70_MMDDYYY("01.01.1900") - 12 * 3600;
  printf("t1900 = %10ld\n", t1900);

   // wyjściowe TTree dla T70
  dx4 = new TTree("d1_x4", "x4");   // nowe TTree 
  dx4->Branch("t70", &X4->T70, "T70/l");   // powiązanie TTree* dT ze zmienną X4->T70 
                          //  ("/l" oznacza 8-Bytową liczbę naturalną)
  dx4->Branch("czasU", &X4->czasUsl_dni, "czasUsl_dni/F");  // czas usługi mierzony w dniach
  dx4->Branch("dd1900", &X4->D1900, "D1900/D"); // typ double
  dx4->Branch("czesci", &X4->czesci, "czesci/F"); // koszt części zamiennych
  dx4->Branch("wiek", &X4->wiek, "wiek/b");  // wiek klienta w latach


  ch->SetBranchStatus("*", false);    // nie czytamy niczego
  ch->SetBranchStatus("data", true);   // czytamy datę
  ch->SetBranchStatus("koszt_uslugi", true);   // czytamy koszt usługi
  
  char chData[Dlugosc_daty];
  r3 = new TRandom3(39073009);

  for (int i = 0; i< ch->GetEntries(); i++) {   // pętla po wszystkich rekordach w TChain
    getE->Get_Entry(i);             // odczyt daty rekordu (wiersza) z chaina

         // transformacja czasu do t70
    strcpy(chData, rec->data);     // znakowo data "mm.dd.yyyy"
    long t70 = d2T->T70_MMDDYYY(chData); // zamiana daty na t70 
//  printf("t70 = %10ld  **%s** ", t70, asctime(d2T->Get_tm()));
//  pisz->Pisz_Data();
    X4->T70 = t70;  // t70 do struktury widzianej z TTree* dT
    // liczba dni od poczatku 1900 r. plus pol dnia
    X4->D1900 = ((double)(t70 - t1900)) / (24.0 * 3600.0);
       // losowanie czasu usługi
    float Dni = 0;
    while (!Dni) {
      double days = r3->Gaus(4.0, 3);
      if ((days<15.0) && (days>=0.0)) {Dni = (float)((int)days);}
     };
    X4->czasUsl_dni = Dni;

      // losowanie kosztów części zamiennych
    float czesc = 0;
    while (!czesc) {
      double part = r3->Gaus(rec->koszt_uslugi/2.0, rec->koszt_uslugi/3.0);
      if ((part >= 0)&&(part < rec->koszt_uslugi*0.9)) {czesc = (float)(((int)(part*100)) / 100.0);}
     };
    X4->czesci = czesc;

     // losowanie wieku klienta
    unsigned char wiek = 0x00;
    while (!wiek) {
       double age = r3->Gaus(45.0, 15);
       if ((age > 17)&&(age<85.0)) {wiek = (unsigned char)age;}
      }
    X4->wiek = wiek;

    dx4->Fill();    // wpisywanie 4 wartości do TTree x4
   }


  // Tworzymy plik wyjściowy i zapisujemy do niego TTree dT;
  TFile* f = new TFile("x4.root", "recreate");
  dx4->Write();
  f->Close();
  delete f;


  return 0;
 }


// ****************************
  int Zrob_Chain()
 {
  ch = new TChain("d1");
  ch->Add("pl*.root", -1);
  printf("kod10: TChain entries = %llu\n", ch->GetEntries());
  return ch->GetEntries();
 }


// ****************************
  void SetChainClasses()
 {
  rec = new TDane_Rec();
  sBr = new TSetReadBranches(rec, ch);
  pisz = new TDane_Print(rec);
  getE = new TEntry(rec, ch);
  d2T = new TDataCzas();
 } 

 
