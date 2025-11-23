// TNewInpFileReadCh.h
// nagłówek klasy struktury jednego rekord danych z Bazy Danych

#ifndef TNewInpFileReadCh_01
#define TNewInpFileReadCh_01

#include <sys/types.h>
#include <sys/stat.h>
#include <unistd.h>

#include "TString.h"
#include "TChain.h"
//#include "TTree.h"

  class TNewInpFileReadCh
 {
  private:
  int kStatus;
  TChain* d;

  public:
  TNewInpFileReadCh(TString str_NazwaPliku, TString str_Struct = "", const char separator = ';');
  ~TNewInpFileReadCh(){};

  struct stat st;

  int GetStatus(){return kStatus;}
  TChain* GetTree(){return d;}


  ClassDef(TNewInpFileReadCh,0); 
 };

#endif

