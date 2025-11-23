// TNewInpFileRead.h
// nagłówek klasy struktury jednego rekord danych z Bazy Danych

#ifndef TNewInpFileRead_01
#define TNewInpFileRead_01

#include <sys/types.h>
#include <sys/stat.h>
#include <unistd.h>

#include "TString.h"
#include "TTree.h"

  class TNewInpFileRead
 {
  private:
  int kStatus;
  TTree* d;

  public:
  TNewInpFileRead(TString str_NazwaPliku, TString str_Struct = "", const char separator = ';');
  ~TNewInpFileRead(){};

  struct stat st;

  int GetStatus(){return kStatus;}
  TTree* GetTree(){return d;}


  ClassDef(TNewInpFileRead,0); 
 };

#endif

