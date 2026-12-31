/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40382a6c FUN_40382a6c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_40382a6c(byte *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;

  memw();
  memw();
  memw();
  DAT_3fccdce0 = param_3;
  DAT_3fccdce4 = param_4;
  DAT_3fccdce8 = param_5;
  if (DAT_3fccde2c == 0) {
    uVar1 = ets_get_cpu_frequency();
    iVar2 = __udivdi3(0,1,uVar1,0);
    DAT_3fccde2c = iVar2 + 1;
  }
  uVar3 = rsr_prid();
  DAT_3fcb2170 = uVar3 >> 0xd & 1;
  memw();
  DAT_3fccde28 = 1;
  memw();
  DAT_3fccdcd9 = 1;
  DAT_3fccdcd8 = 0;
  if ((*param_1 & 0x80) != 0) {
    DAT_3fccdcd8 = 1;
    if (param_1[6] == 0 && param_1[7] == 0) {
      DAT_3fccdcd8 = 0;
    }
  }
  memw();
  DAT_3fccde30 = param_5;
  DAT_3fccde38 = param_3;
  DAT_3fccde3c = param_4;
  FUN_4038ebd0(&DAT_3fcb2168,0xffffffff);
  DAT_3fccdd35 = 0;
  DAT_3fccdda8._0_1_ = 0;
  memw();
  USB_DOEPINT0_REG = 0x2010;
  DAT_3fccdde0 = 0;
  DAT_3fccde10 = 0;
  DAT_3fccde14 = 0;
  DAT_3fccde18._1_1_ = 0;
  DAT_3fccde20 = 0;
  DAT_3fccde1e._1_1_ = 0;
  DAT_3fccde1b = 0;
  FUN_4038ecd8(&DAT_3fcb2168);
  return;
}
