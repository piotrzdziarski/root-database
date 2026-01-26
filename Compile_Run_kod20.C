  int Compile_Run_kod20(void);
  int Compile_Run_kod20(void)
 {
  printf(" **** Compile_Run_kod20\n");
  Int_t k = 0;
  k = k || gROOT->LoadMacro("TDane_Rec.cpp+");
  k = k || gROOT->LoadMacro("TDane_Print.cpp+");
  k = k || gROOT->LoadMacro("TSetReadBranches.cpp+");
  k = k || gROOT->LoadMacro("TEntry.cpp+");

  k = k || gROOT->LoadMacro("kod20.C+");

  Int_t kk = -1;
  if (!k) {
    printf("\n **** run ----->>>>>\n");
    kk = gROOT->ProcessLine("kod20()");
  }
  return kk;
 }

