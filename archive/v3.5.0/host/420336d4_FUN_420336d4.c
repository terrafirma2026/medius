/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420336d4 FUN_420336d4 */

void FUN_420336d4(void)

{
  undefined8 uVar1;
  code *pcStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  char *pcStack_2c;
  undefined4 uStack_28;
  int local_24;

  memw();
  memw();
  local_24 = DAT_3fcb12a0;
  DAT_3fcbc458 = FUN_4038626c(0x20,0x50,0);
  DAT_3fcbbfa4 = FUN_4038626c(0x10,0x50,0);
  DAT_3fcbbfa0 = FUN_4038626c(1,0,3);
  DAT_3fcbbf9c = FUN_4038626c(1,0,3);
  DAT_3fcbbf98 = FUN_4038643c(1);
  FUN_40389008(FUN_420327a0,"vendfwd",0xc00,0,6,0,0);
  FUN_40389008(FUN_4038ec58,"vintr",0xc00,0,0xe,0,0);
  FUN_40389008(FUN_4038d3b0,"credit",0xc00,0,0x10,&DAT_3fcbb718,0);
  FUN_4202d378(0x40,FUN_40377774,0,0);
  pcStack_38 = FUN_42032b38;
  uStack_34 = 0;
  uStack_30 = 0;
  uStack_28 = 0;
  pcStack_2c = "halt_tick";
  uVar1 = FUN_4201f974(&pcStack_38,&DAT_3fcbb714);
  if ((int)uVar1 == 0) {
    FUN_40382384(DAT_3fcbb714,(int)((ulonglong)uVar1 >> 0x20),20000,0);
  }
  memw();
  memw();
  if (local_24 != DAT_3fcb12a0) {
    FUN_403754e0();
  }
  return;
}
