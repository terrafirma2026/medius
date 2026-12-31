/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038229c FUN_4038229c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_4038229c(undefined4 *param_1)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;

  bVar1 = *(byte *)((int)param_1 + 0xf);
  FUN_40386b14();
  FUN_40386b38(&DAT_3fca5680 + (bVar1 & 1) * 8,0xffffffff);
  uVar2 = bVar1 & 1;
  iVar3 = param_1[6];
  puVar4 = (undefined4 *)(&DAT_3fcd4fa8)[uVar2];
  if (iVar3 != 0) {
    *(undefined4 *)(iVar3 + 0x1c) = param_1[7];
  }
  *(int *)param_1[7] = iVar3;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = param_1[3] & 0xff000000;
  if (param_1 == puVar4) {
    puVar4 = (undefined4 *)(&DAT_3fcd4fa8)[uVar2];
    if (puVar4 == (undefined4 *)0x0) {
      uVar5 = 0xffffffff;
      uVar6 = 0xffffffff;
    }
    else {
      uVar5 = *puVar4;
      uVar6 = puVar4[1];
    }
    FUN_40377158(uVar5,uVar6,uVar2);
  }
  FUN_40386b14();
  FUN_40386c40(&DAT_3fca5680 + (bVar1 & 1) * 8);
  return;
}
