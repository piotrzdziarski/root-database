// TTDataCzas.cpp
//  czyta ciag znaków i oblicza T70
// J.Szabelski
// 13/12/2024

#include "TDataCzas.h"

// *****************  
  TDataCzas::TDataCzas()
 {
  znak = '.';
  t = time(&t);
  Tm = localtime(&t);

 }

// *****************  
  long TDataCzas::T70_MMDDYYY(const char* cD, bool b_print)
 {
  TString s(cD);
  int Dl = s.Length();

  if (Dl<8) {return -1;}
  if (Dl>10) {return -2;}

  int MM, DD, year;
  int k1 = s.Index(znak);
  TString sMM(s(0,k1));

  TString sPo1(s(k1+1, Dl-k1-1));
  int k2 = sPo1.Index(znak);
  TString sDD(sPo1(0,k2));

  TString sYY(sPo1(k2+1, 4));

  if (b_print) printf(" **%s**  MM: ##%s##  DD: **%s** Year: ##%s##\n", cD, sMM.Data(), sDD.Data(), sYY.Data());

  sscanf(sMM.Data(), "%d", &MM);
  sscanf(sDD.Data(), "%d", &DD);
  sscanf(sYY.Data(), "%d", &year);
 
  if (b_print) printf(" nowe: %d.%d.%d \n", MM, DD, year);

  Tm->tm_mday = DD;
  Tm->tm_mon  = MM-1;
  Tm->tm_year = year-1900;
  Tm->tm_hour = 12;
  Tm->tm_min  =  0;
  Tm->tm_sec  =  0;
  
  t = mktime(Tm);
  return t;
 }

