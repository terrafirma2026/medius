/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42002ac8 FUN_42002ac8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int FUN_42002ac8(undefined4 param_1,void *param_2,undefined4 param_3)

{
  size_t __n;
  int iVar1;

  while( true ) {
    __n = FUN_42025614(param_3,8);
    memset(param_2,0,__n);
    iVar1 = FUN_42002ba8(param_1,param_2,param_3,FUN_42002d6c);
    if (iVar1 != 0x1606) break;
    FUN_4038f96c(1);
  }
  return iVar1;
}
