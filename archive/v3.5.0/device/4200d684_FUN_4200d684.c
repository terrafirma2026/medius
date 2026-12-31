/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200d684 FUN_4200d684 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_4200d684(int *param_1,uint param_2)

{
  uint uVar1;
  size_t __n;
  uint uVar2;
  uint uVar3;

  uVar2 = param_1[2];
  uVar3 = uVar2 - 1 & param_1[4];
  uVar1 = (uVar2 < param_2) * uVar2 + (uVar2 >= param_2) * param_2;
  uVar2 = uVar2 - uVar3;
  __n = (uVar1 < uVar2) * uVar1 + (uVar1 >= uVar2) * uVar2;
  memcpy((void *)param_1[1],(void *)(*param_1 + uVar3),__n);
  if (uVar2 < uVar1) {
    memcpy((void *)(param_1[1] + __n),(void *)*param_1,uVar1 - __n);
  }
  return;
}
