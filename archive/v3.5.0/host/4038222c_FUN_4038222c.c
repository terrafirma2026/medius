/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038222c FUN_4038222c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_4038222c(uint *param_1,int param_2)

{
  uint *puVar1;
  uint *puVar2;
  uint uVar3;

  uVar3 = *(byte *)((int)param_1 + 0xf) & 1;
  puVar1 = &DAT_3fcd4fa8 + uVar3;
  if ((uint *)*puVar1 == (uint *)0x0) {
    param_1[6] = 0;
    *puVar1 = (uint)param_1;
    param_1[7] = (uint)puVar1;
    if (param_2 != 0) {
      return;
    }
  }
  else {
    puVar1 = (uint *)*puVar1;
    while ((puVar1[1] <= param_1[1] && ((puVar1[1] != param_1[1] || (*puVar1 <= *param_1))))) {
      if ((uint *)puVar1[6] == (uint *)0x0) {
        param_1[6] = 0;
        puVar1[6] = (uint)param_1;
        param_1[7] = (uint)(puVar1 + 6);
        goto LAB_4038228f;
      }
      puVar1 = (uint *)puVar1[6];
    }
    puVar2 = (uint *)puVar1[7];
    param_1[6] = (uint)puVar1;
    param_1[7] = (uint)puVar2;
    *puVar2 = (uint)param_1;
    puVar1[7] = (uint)(param_1 + 6);
LAB_4038228f:
    if (param_2 != 0) {
      return;
    }
    if (param_1 != (uint *)(&DAT_3fcd4fa8)[uVar3]) {
      return;
    }
  }
  FUN_40377158(*param_1,param_1[1]);
  return;
}
