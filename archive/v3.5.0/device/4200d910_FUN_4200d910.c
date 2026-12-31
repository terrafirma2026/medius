/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200d910 FUN_4200d910 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

uint FUN_4200d910(int *param_1,void *param_2,uint param_3)

{
  size_t __n;
  uint uVar1;
  uint uVar2;

  uVar2 = param_1[2];
  if ((param_3 - 1 < (uVar2 + param_1[3]) - param_1[5]) && (param_3 <= uVar2)) {
    uVar1 = uVar2 - 1 & param_1[5];
    uVar2 = uVar2 - uVar1;
    __n = (param_3 < uVar2) * param_3 + (param_3 >= uVar2) * uVar2;
    memcpy((void *)(*param_1 + uVar1),param_2,__n);
    if (uVar2 < param_3) {
      memcpy((void *)*param_1,(void *)((int)param_2 + __n),param_3 - __n);
    }
    param_1[5] = param_1[5] + param_3;
  }
  else {
    param_3 = 0;
  }
  return param_3;
}
