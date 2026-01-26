  int Compile_Run_Kartkowka(void);
  int Compile_Run_Kartkowka(void)
 {
  printf(" **** Compile_Run_Kartkowka\n");
  Int_t k = 0;
  k = k || gROOT->LoadMacro("TDane_Rec.cpp+");
  k = k || gROOT->LoadMacro("TDane_Print.cpp+");
  k = k || gROOT->LoadMacro("TSetReadBranches.cpp+");
  k = k || gROOT->LoadMacro("TEntry.cpp+");
  k = k || gROOT->LoadMacro("TDataCzas.cpp+");
  k = k || gROOT->LoadMacro("TDane_X4.cpp+");

  k = k || gROOT->LoadMacro("Kartkowka.C+");

  Int_t kk = -1;
  if (!k) {
    printf("\n **** run ----->>>>>\n");
    kk = gROOT->ProcessLine("Kartkowka()");
  }
  return kk;
 }

