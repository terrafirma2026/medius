/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42041164 FUN_42041164 */

void FUN_42041164(int param_1,int param_2)

{
  FUN_40386b38(&DAT_3fca5134,0xffffffff);
  DAT_3fca513c = 1;
  if ((0 < param_1) && (DAT_3fca513c = 0x7fff, param_1 < 0x8000)) {
    DAT_3fca513c = (undefined2)param_1;
  }
  DAT_3fca513e = 1;
  if ((0 < param_2) && (DAT_3fca513e = 0x7fff, param_2 < 0x8000)) {
    DAT_3fca513e = (undefined2)param_2;
  }
  FUN_40386c40(&DAT_3fca5134);
  return;
}
