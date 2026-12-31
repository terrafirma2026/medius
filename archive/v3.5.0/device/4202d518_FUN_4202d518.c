/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202d518 FUN_4202d518 */

uint FUN_4202d518(int param_1,int param_2,uint param_3)

{
  uint uVar1;
  short *psVar2;
  int iVar3;

  if ((param_3 & 0xff) == 0) {
    uVar1 = 0;
  }
  else {
    iVar3 = 0;
    psVar2 = (short *)(param_1 + 0x2a0);
    uVar1 = 0;
    do {
      iVar3 = iVar3 + 1;
      if (*psVar2 != 0) {
        *(short *)(uVar1 * 2 + param_2) = *psVar2;
        uVar1 = uVar1 + 1 & 0xff;
      }
      psVar2 = psVar2 + 1;
    } while ((iVar3 != 8) && (uVar1 < (param_3 & 0xff)));
  }
  return uVar1;
}
