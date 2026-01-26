  int Compile_Run_kod05(void);
  int Compile_Run_kod05(void)
 {
  printf(" **** Compile_Run_kod05\n");
  Int_t k = 0;
  k = k || gROOT->LoadMacro("TDane_Rec.cpp+");
  k = k || gROOT->LoadMacro("TDane_Print.cpp+");
  k = k || gROOT->LoadMacro("TNewInpFileRead.cpp+");
  k = k || gROOT->LoadMacro("TSetReadBranches.cpp+");
  k = k || gROOT->LoadMacro("TEntry.cpp+");

  k = k || gROOT->LoadMacro("kod05.C");

  Int_t kk = -1;
  if (!k) {
    printf("\n **** run ----->>>>>\n");
    kk = gROOT->ProcessLine("kod05()");
  }
  return kk;
 }

