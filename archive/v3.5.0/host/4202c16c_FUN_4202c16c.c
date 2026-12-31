/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202c16c FUN_4202c16c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_4202c16c(uint param_1,char param_2)

{
  undefined4 uVar1;

  if (param_2 == '\0') {
    FUN_4202c5a0(&DAT_3fcb2180 + (param_1 & 0xff) * 0xd3);
  }
  else {
    uVar1 = FUN_403840cc();
    memw();
    if ((*(int *)((&DAT_3fcb2188)[(param_1 & 0xff) * 0xd3] + 0x18) < 0) &&
       (memw(), (*(uint *)((&DAT_3fcb2188)[(param_1 & 0xff) * 0xd3] + 0x440) & 0x80) != 0)) {
      FUN_4202c5a0(&DAT_3fcb2180 + (param_1 & 0xff) * 0xd3,1);
    }
    FUN_403840e0(uVar1);
  }
  return;
}
