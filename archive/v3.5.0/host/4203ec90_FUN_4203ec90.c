/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203ec90 FUN_4203ec90 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_4203ec90(undefined1 param_1,char param_2,char param_3,undefined4 param_4,byte param_5)

{
  int iVar1;
  undefined8 uVar2;

  if (param_5 == 5) {
    memw();
    DAT_3fcb8dbc = 0;
    DAT_3fcb8db8 = 0;
    iVar1 = FUN_4200ac2c(param_1);
    if (((iVar1 != 0) && (*(char *)(iVar1 + 0xb) != '\t')) && (DAT_3fcb88d9 == '\0')) {
      FUN_4203dfc0();
    }
  }
  else if (param_5 < 6) {
    if (param_5 == 3) {
      uVar2 = FUN_40377140();
      iVar1 = __divdi3((int)uVar2,(int)((ulonglong)uVar2 >> 0x20),1000,0);
      DAT_3fcb8dbc = (uint)(iVar1 == 0) + (uint)(iVar1 != 0) * iVar1;
      memw();
    }
    else if (param_5 == 4) {
      memw();
      DAT_3fcb8dbc = 0;
      memw();
      if (((DAT_3fcbade8 == '\0') && (memw(), DAT_3fcbadd4 == '\0')) &&
         (memw(), DAT_3fcbadd2 == '\0')) {
        memw();
        DAT_3fcbade9 = DAT_3fcbadd2;
      }
    }
  }
  else if (((param_5 == 0xb) && (memw(), DAT_3fcb2a98 != 0)) &&
          ((*(int *)(DAT_3fcb2a98 + 0x4c) != 0 &&
           ((*(char *)(*(int *)(DAT_3fcb2a98 + 0x4c) + 2) == param_2 &&
            (*(char *)(DAT_3fcb2a98 + 1) == param_3)))))) {
    FUN_4203b764();
  }
  return;
}
