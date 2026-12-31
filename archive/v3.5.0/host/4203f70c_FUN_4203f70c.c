/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203f70c FUN_4203f70c */

void FUN_4203f70c(void)

{
  code *pcStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  char *pcStack_2c;
  undefined4 uStack_28;
  int iStack_24;

  memw();
  memw();
  iStack_24 = DAT_3fcb12a0;
  DAT_3fcbae40 = FUN_403864c0(1,&DAT_3fcbadec);
  memw();
  memw();
  DAT_3fcbae4c = FUN_4038626c(0x40,0x50,0);
  DAT_3fcbae48 = FUN_4038626c(1,0,3);
  FUN_40389008(FUN_403919fc,"hidfwd",0xc00,0,0xf,0,0);
  DAT_3fcb2aa0 = FUN_4038626c(6,0x10,0);
  FUN_420318f4();
  FUN_40389008(FUN_4203d8bc,"ctrlwk",0x1000,0,7,&DAT_3fcb2904,0);
  DAT_3fcbaddc = FUN_4038626c(1,0,3);
  FUN_40389008(FUN_4203be34,"cfgswitch",0x2000,0,6,0,0);
  pcStack_38 = FUN_4203bc64;
  pcStack_2c = "snap_emit";
  uStack_34 = 0;
  uStack_30 = 0;
  uStack_28 = 0;
  FUN_4201f974(&pcStack_38,&DAT_3fcb88d4);
  FUN_4202d64c(FUN_420375d0,0);
  memw();
  memw();
  if (iStack_24 != DAT_3fcb12a0) {
    FUN_403754e0();
  }
  return;
}
