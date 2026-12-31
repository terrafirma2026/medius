/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202ec34 FUN_4202ec34 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 FUN_4202ec34(uint param_1,int param_2,uint param_3)

{
  undefined4 uVar1;
  undefined4 *puVar2;

  if (2 < param_1) {
    FUN_40391eb0(0,0,0);
  }
  if (param_2 == 3) {
    uVar1 = 2;
    if ((&PTR_PTR_3c055e70)[param_1][0x10] != '\0') {
      uVar1 = 0x4002;
    }
  }
  else if (param_2 == 4) {
    uVar1 = 0;
    (&PTR_PTR_3c055e70)[param_1][0x10] = (byte)(param_3 >> 0xe) & 1;
  }
  else {
    puVar2 = (undefined4 *)FUN_420229c4();
    *puVar2 = 0x58;
    uVar1 = 0xffffffff;
  }
  return uVar1;
}
