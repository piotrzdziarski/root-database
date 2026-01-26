// TDataCzas.h
//  czyta ciag znaków i oblicza T70
// J.Szabelski
// 13/12/2024

#ifndef TTDataCzas_01
#define TTDataCzas_01

#include <stdio.h>
#include <time.h>
//#include <string>
#include "TString.h"

  class TDataCzas
 {
  private:
  char znak;  // separator pomiedzy:  mm   dd   yyyy
  long t;     // liczba sec od  1.1.1970 00:00
  tm* Tm;    // struktura tm

  public:
  TDataCzas();
  ~TDataCzas(){}; 

  long T70_MMDDYYY(const char* cD = "", bool b_print = false);    // np. cD = "10.17.2025"
     // zamiana daty w formie mm.dd.yyyy na t70 (liczba sekund od 1.1.1970 00:00) 
     // wynik może być ujemny dla dat wcześniejszych niż 1970r.

  tm* Get_tm() {return Tm;}
  void SetZnak(char z) {znak = z;};   // ew. zmiana separatora

 };

#endif

/*  struktura tm + funkcje
#include <time.h>

           struct tm {
               int tm_sec;  // Seconds (0-60)
               int tm_min;  // Minutes (0-59)
               int tm_hour;  // Hours (0-23)
               int tm_mday;  // Day of the month (1-31)
               int tm_mon;  // Month (0-11)
               int tm_year;  // Year - 1900
               int tm_wday;  // Day of the week (0-6, Sunday = 0)
               int tm_yday;  // Day in the year (0-365, 1 Jan = 0)
               int tm_isdst;  // Daylight saving time
           };


       char *asctime(const struct tm *tm);
       char *asctime_r(const struct tm *tm, char *buf);

       char *ctime(const time_t *timep);
       char *ctime_r(const time_t *timep, char *buf);

       struct tm *gmtime(const time_t *timep);
       struct tm *gmtime_r(const time_t *timep, struct tm *result);

       struct tm *localtime(const time_t *timep);
       struct tm *localtime_r(const time_t *timep, struct tm *result);

       time_t mktime(struct tm *tm);

*/

