/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403862c4 FUN_403862c4 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 FUN_403862c4(uint param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;

  if (param_2 == (undefined4 *)0x0) {
    uVar1 = 0x102;
  }
  else {
    uVar1 = 0x105;
    if ((DAT_3fcd7c40 != 0) && (DAT_3fcd7c64 != 0)) {
      iVar2 = DAT_3fcd7c64;
      do {
        iVar2 = *(int *)(iVar2 + 0x24);
        if (iVar2 == 0) {
          return 0x105;
        }
      } while ((((DAT_3fcd7c64 == iVar2) || (**(int **)(DAT_3fcd7c68 + 4) == iVar2)) ||
               (param_1 < *(uint *)(iVar2 + 0x18))) || (*(uint *)(iVar2 + 0x1c) <= param_1));
      uVar1 = 0;
      *param_2 = *(undefined4 *)(iVar2 + 0x14);
    }
  }
  return uVar1;
}
