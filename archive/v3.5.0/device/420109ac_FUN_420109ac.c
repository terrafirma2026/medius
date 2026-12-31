/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420109ac FUN_420109ac */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_420109ac(uint param_1)

{
  undefined4 uVar1;
  uint uVar2;
  undefined8 uVar3;
  undefined1 uStack_39;
  code *local_38;
  uint uStack_34;
  uint uStack_30;
  char *pcStack_2c;
  uint uStack_28;
  int local_24;

  memw();
  memw();
  local_24 = DAT_3fcc21a4;
  if ((DAT_3fcd7b10 == 0) && (uVar2 = (uint)DAT_3fcd7b0c, uVar2 == 0)) {
    FUN_42010890(&uStack_39,&local_38);
    if ((char)local_38 == '\x01') {
      local_38 = FUN_42010780;
      pcStack_2c = "ota_grace";
      uStack_34 = uVar2;
      uStack_30 = uVar2;
      uStack_28 = uVar2;
      uVar3 = FUN_42015830(&local_38,&DAT_3fcd7b10);
      if ((int)uVar3 == 0) {
        FUN_403872e8(DAT_3fcd7b10,(int)((ulonglong)uVar3 >> 0x20),param_1 * 1000,
                     (int)((ulonglong)param_1 * 1000 >> 0x20));
        uVar1 = FUN_403960b4();
        FUN_4039611c(2,&DAT_3c0534f4,"W (%lu) %s: image on probation, %u ms to confirm\n",uVar1,
                     &DAT_3c0534f4,param_1);
      }
      else {
        DAT_3fcd7b10 = 0;
      }
    }
    else {
      FUN_4038ebd0(&DAT_3fcb21f4,0xffffffff);
      if (DAT_3fcd7b0c == 0) {
        DAT_3fcd7b0c = 1;
      }
      FUN_4038ecd8(&DAT_3fcb21f4);
    }
  }
  memw();
  memw();
  if (local_24 != DAT_3fcc21a4) {
    FUN_403758c4();
  }
  return;
}
