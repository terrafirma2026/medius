/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42018a0c FUN_42018a0c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int FUN_42018a0c(int param_1,undefined4 param_2,uint *param_3)

{
  int iVar1;
  uint uVar2;
  byte bStack_25;
  int local_24;

  memw();
  memw();
  local_24 = DAT_3fcc21a4;
  iVar1 = 0x1107;
  if ((*(char *)(param_1 + 0x12) != '\0') &&
     (iVar1 = FUN_42018608(*(undefined4 *)(param_1 + 0xc),*(undefined1 *)(param_1 + 0x10),param_2,
                           &bStack_25), iVar1 == 0)) {
    uVar2 = (uint)bStack_25;
    if ((uVar2 == 0x48) || (uVar2 == 0x41)) {
      uVar2 = 0x42;
    }
    *param_3 = uVar2;
  }
  memw();
  memw();
  if (local_24 != DAT_3fcc21a4) {
    FUN_403758c4();
  }
  return iVar1;
}
