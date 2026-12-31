/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202e544 FUN_4202e544 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 FUN_4202e544(uint param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;

  if (param_1 < 3) {
    if ((param_2 == 0) && (iVar2 = FUN_420091f0(param_1), iVar2 == 0)) {
      return 0;
    }
    puVar1 = (undefined4 *)FUN_420229c4();
    *puVar1 = 0x16;
  }
  else {
    puVar1 = (undefined4 *)FUN_420229c4();
    *puVar1 = 9;
  }
  return 0xffffffff;
}
