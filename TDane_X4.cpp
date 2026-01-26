// TDane_X4.cpp
// Jacek Szabelski
// 31/1/2025

#include "TDane_X4.h"


// ************************
  TDane_X4::TDane_X4()
 {
  Zeros();
 }

// ************************
  void TDane_X4::Zeros()
 {
  T70 = 0L;
  D1900 = -999999.0;
  czasUsl_dni = -1.0;
  czesci = -1;
  wiek = 0x00;
 }

// ************************
  void TDane_X4::Kopiuj_z(TDane_X4* R)
 {
  T70 = R->T70;
  D1900 = R->D1900;
  czasUsl_dni = R->czasUsl_dni;
  czesci = R->czesci;
  wiek = R->wiek;
 }

// ************************
  void TDane_X4::Kopiuj_do(TDane_X4* R)
 {
  R->T70 = T70;
  R->D1900 = D1900;
  R->czasUsl_dni = czasUsl_dni;
  czesci = R->czesci;
  wiek = R->wiek;
 }




