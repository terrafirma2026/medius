/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403881b0 FUN_403881b0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_403881b0(uint param_1,undefined4 *param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;

  uVar2 = param_3 >> 2 & 0x3fff;
  if (uVar2 != 0) {
    iVar6 = (&DAT_3fcd7bd0)[(param_1 & 0xff) * 2];
    puVar3 = param_2;
    uVar1 = 0;
    do {
      uVar4 = uVar1;
      uVar2 = uVar2 - 1;
      memw();
      *puVar3 = *(undefined4 *)(iVar6 + 0x1000);
      puVar3 = puVar3 + 1;
      uVar1 = uVar4 + 1;
    } while (uVar2 != 0);
    param_2 = param_2 + (uVar4 & 0xffff) + 1;
  }
  if ((param_3 & 3) != 0) {
    memw();
    uVar5 = *(undefined4 *)((&DAT_3fcd7bd0)[(param_1 & 0xff) * 2] + 0x1000);
    *(char *)param_2 = (char)uVar5;
    if (((param_3 & 2) != 0) &&
       (*(char *)((int)param_2 + 1) = (char)((uint)uVar5 >> 8), (param_3 & 3) == 3)) {
      *(char *)((int)param_2 + 2) = (char)((uint)uVar5 >> 0x10);
    }
  }
  return;
}
