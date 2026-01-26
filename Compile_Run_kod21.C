  int Compile_Run_kod21(void);
  int Compile_Run_kod21(void)
 {
  printf(" **** Compile_Run_kod21\n");
  Int_t k = 0;
  k = k || gROOT->LoadMacro("TDane_Rec.cpp+");
  k = k || gROOT->LoadMacro("TDane_Print.cpp+");
  k = k || gROOT->LoadMacro("TSetReadBranches.cpp+");
  k = k || gROOT->LoadMacro("TEntry.cpp+");

  k = k || gROOT->LoadMacro("kod21.C");

  Int_t kk = -1;
  if (!k) {
    printf("\n **** run ----->>>>>\n");
    kk = gROOT->ProcessLine("kod21()");
  }
  return kk;
 }

