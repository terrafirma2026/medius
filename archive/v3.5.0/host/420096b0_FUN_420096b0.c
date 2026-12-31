/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420096b0 FUN_420096b0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 FUN_420096b0(uint param_1,void *param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;

  if (param_1 < 0x10) {
    memset(param_2,0,0x58);
    uVar2 = 0;
    *(undefined4 *)((int)param_2 + 4) = 0x21b6;
    *(undefined4 *)((int)param_2 + 8) = 1;
    *(undefined2 *)((int)param_2 + 0xc) = 0;
    *(undefined4 *)((int)param_2 + 0x10) = 0;
  }
  else {
    puVar1 = (undefined4 *)FUN_420229c4();
    *puVar1 = 9;
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
