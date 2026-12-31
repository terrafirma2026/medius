/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42043cfc FUN_42043cfc */

code * FUN_42043cfc(uint param_1,code *param_2,int param_3)

{
  code *pcVar1;
  uint uVar2;
  int iVar3;

  if ((param_1 < 0x20) && ((byte)(&DAT_3c057628)[param_1] < 4)) {
    uVar2 = rsr_prid();
    iVar3 = (uVar2 >> 0xd & 1) + param_1 * 2;
    if (param_2 == (code *)0x0) {
      param_3 = iVar3;
    }
    pcVar1 = (code *)(&PTR_FUN_3fcb2218)[iVar3 * 2];
    if (param_2 == (code *)0x0) {
      param_2 = FUN_40385828;
    }
    *(int *)(&DAT_3fcb221c + iVar3 * 8) = param_3;
    (&PTR_FUN_3fcb2218)[iVar3 * 2] = param_2;
    if (pcVar1 != FUN_40385828) {
      return pcVar1;
    }
  }
  return (code *)0x0;
}
