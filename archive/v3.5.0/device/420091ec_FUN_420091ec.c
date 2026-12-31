/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420091ec FUN_420091ec */

int FUN_420091ec(int param_1)

{
  int iVar1;

  if (param_1 == 4) {
    iVar1 = 0xd005;
  }
  else if (param_1 < 5) {
    iVar1 = 0xd003;
    if ((param_1 != 2) && (iVar1 = 0xd004, param_1 != 3)) {
      iVar1 = -(uint)(param_1 != 0);
    }
  }
  else {
    iVar1 = 0xd007;
    if ((param_1 != 5) && (iVar1 = -1, param_1 == 6)) {
      iVar1 = 0xd006;
    }
  }
  return iVar1;
}
