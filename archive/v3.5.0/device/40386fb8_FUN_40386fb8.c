/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40386fb8 FUN_40386fb8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int FUN_40386fb8(undefined4 param_1,uint param_2,uint *param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;

  iVar3 = 5;
  do {
    uVar1 = FUN_420047f0(0x804);
    if (uVar1 <= param_2) {
      param_2 = FUN_420047f0(0x804);
    }
    param_2 = param_2 + 3 & 0xfffffffc;
    iVar2 = FUN_420045c4(param_2,0x804);
    iVar3 = iVar3 + -1;
    if (iVar2 != 0) goto LAB_40386ff4;
  } while (iVar3 != 0);
  param_2 = 0;
LAB_40386ff4:
  *param_3 = param_2;
  return iVar2;
}
