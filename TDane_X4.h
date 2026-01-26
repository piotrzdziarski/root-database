// TDane_X4.h
// nagłówek klasy struktury jednego rekord danych z Bazy Danych zawierającej 4 typy danych
//   czas t70  tj. liczbę sekund od 1/1/1970 00:00:00
// 
// Jacek Szabelski
// 31/1/2026


#ifndef TDane_X4_01
#define TDane_X4_01

  class TDane_X4
 {
  public:
  long T70;   // zarejestrowany czas w sekundach od 1970r. (t70)
  double D1900; // liczba dni od poczatku 1900 r.
  float czasUsl_dni; // czas wykonania usługi w dniach
  float czesci; // koszt części zamiennych
  unsigned char wiek; // wiek klienta w latach
 
  TDane_X4();
  ~TDane_X4(){};

  void Zeros();
  void Kopiuj_do(TDane_X4* R);     
  void Kopiuj_z(TDane_X4* R);     
 };

#endif

