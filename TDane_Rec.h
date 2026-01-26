// TDane_Rec.h
// nagłówek klasy struktury jednego rekord danych z Bazy Danych

#ifndef TDane_Rec_01
#define TDane_Rec_01

#define Dlugosc_nazwy  64
#define Dlugosc_daty   32

  class TDane_Rec
 {
  public:
  char imie[Dlugosc_nazwy];
  char nazwisko[Dlugosc_nazwy];
  char miasto[Dlugosc_nazwy];
  char ulica[Dlugosc_nazwy];
  char kod_pocztowy[Dlugosc_nazwy];
  unsigned int nr_tel;
  char email[Dlugosc_nazwy];
  float koszt_uslugi;
  char typ_rachunku[Dlugosc_nazwy];
  char data[Dlugosc_daty];
  
  void Zeros();
  void Zero_char(char* c, int L = Dlugosc_nazwy);

  TDane_Rec(){Zeros();};
  ~TDane_Rec(){};

  void Kopiuj_do(TDane_Rec* R);     
  void Kopiuj_z(TDane_Rec* R);     
 };

#endif

