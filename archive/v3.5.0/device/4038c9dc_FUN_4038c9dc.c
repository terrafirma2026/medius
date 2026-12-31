/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038c9dc FUN_4038c9dc */

char FUN_4038c9dc(int param_1)

{
  char cVar1;
  int iVar2;

  if ((((param_1 + 0xbe000000U < 0x2000000) || (param_1 + 0xbfc90000U < 0x70000)) ||
      (param_1 + 0xc0000000U < 0x60000)) || (iVar2 = FUN_40377108(param_1), iVar2 != 0)) {
    cVar1 = '\x01';
  }
  else {
    cVar1 = -((0x1fff < param_1 + 0x9ff02000U) + -1);
  }
  return cVar1;
}
