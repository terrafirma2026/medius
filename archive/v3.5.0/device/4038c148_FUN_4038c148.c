/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038c148 FUN_4038c148 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 FUN_4038c148(undefined1 param_1,int param_2,undefined4 *param_3,undefined4 *param_4)

{
  byte bVar1;
  undefined1 uVar2;
  undefined1 *puVar3;

  bVar1 = *(byte *)(param_2 + 1);
  uVar2 = *(undefined1 *)(param_2 + 4);
  if (bVar1 == 9) {
    FUN_4038c210(param_1,uVar2,*(undefined1 *)(param_2 + 2),*(undefined1 *)(param_2 + 3),*param_3,
                 *param_4);
  }
  else if (bVar1 < 10) {
    if (bVar1 == 2) {
      puVar3 = (undefined1 *)*param_3;
      uVar2 = FUN_4038c1e0(param_1,uVar2,*(undefined1 *)(param_2 + 2));
      *puVar3 = uVar2;
      *param_4 = 1;
    }
    else if (bVar1 == 3) {
      puVar3 = (undefined1 *)*param_3;
      uVar2 = FUN_4038c1e8();
      *puVar3 = uVar2;
      *param_4 = 1;
    }
    else {
      if (bVar1 != 1) {
        return 0xffffffff;
      }
      FUN_4038c1f0(param_1,uVar2,*(undefined1 *)(param_2 + 2),*(undefined1 *)(param_2 + 3),param_3,
                   param_4);
    }
  }
  else if (bVar1 == 10) {
    FUN_4038c200(param_1,uVar2,*(undefined1 *)(param_2 + 2),*(undefined1 *)(param_2 + 3));
  }
  else {
    if (bVar1 != 0xb) {
      return 0xffffffff;
    }
    FUN_4038c208(param_1,uVar2,*(undefined1 *)(param_2 + 2));
  }
  return 0;
}
