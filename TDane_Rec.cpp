// TDane_Rec.cpp
// 241108

#include "TDane_Rec.h"

// *****************
  void TDane_Rec::Zeros()
 {
  Zero_char(imie);
  Zero_char(nazwisko);
  Zero_char(miasto);
  Zero_char(ulica);
  Zero_char(kod_pocztowy);
  Zero_char(email);
  Zero_char(typ_rachunku);
  Zero_char(data,Dlugosc_daty);

  nr_tel = (unsigned int)0;
  koszt_uslugi = 0.0;
 }

// *********************
  void TDane_Rec::Zero_char(char* c, int L)
 {
  for (int i=0; i<L; i++) {*c++ = 0x00; c++;}
 }

// ************************
  void TDane_Rec::Kopiuj_z(TDane_Rec* R)
 {
  printf("Kopiuj_z: R = %p\n", R);

  strcpy(imie, R->imie);
  strcpy(nazwisko, R->nazwisko);
  strcpy(miasto, R->miasto);
  strcpy(ulica, R->ulica);
  strcpy(kod_pocztowy, R->kod_pocztowy);
  strcpy(email, R->email);
  strcpy(typ_rachunku, R->typ_rachunku);
  strcpy(data, R->data);

  printf("Kopiuj_z: R = %p\n", R);
  printf("Kopiuj_z: przed: nr_tel = %u  R->nr_tel = %u\n", nr_tel, R->nr_tel);
  nr_tel = R->nr_tel;
  printf("Kopiuj_z: po   : nr_tel = %u  R->nr_tel = %u\n", nr_tel, R->nr_tel);
  koszt_uslugi = R->koszt_uslugi;
 }

// ************************
  void TDane_Rec::Kopiuj_do(TDane_Rec* R)
 {
  R->Zeros();

  strcpy(R->imie, imie);
  strcpy(R->nazwisko, nazwisko);
  strcpy(R->miasto, miasto);
  strcpy(R->ulica, ulica);
  strcpy(R->kod_pocztowy, kod_pocztowy);
  strcpy(R->email, email);
  strcpy(R->typ_rachunku, typ_rachunku);
  strcpy(R->data, data);

  R->nr_tel = nr_tel;
  R->koszt_uslugi = koszt_uslugi;
 }




