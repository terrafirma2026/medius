/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40392814 FUN_40392814 */

char FUN_40392814(short param_1,short param_2)

{
  char cVar1;

  FUN_40386b38(&DAT_3fca5134,0xffffffff);
  cVar1 = DAT_3fcc4868;
  memw();
  if ((((DAT_3fcc34ee == '\0') || (memw(), DAT_3fcc34ed == '\0')) || (memw(), DAT_3fcc4868 == '\0'))
     || (memw(), DAT_3fcc34e9 != '\0')) {
    FUN_40386c40(&DAT_3fca5134);
    return '\0';
  }
  FUN_4039202c((int)param_1,(int)param_2,1);
  FUN_40386c40(&DAT_3fca5134);
  if (DAT_3fcc34dc == 0) {
    return cVar1;
  }
  FUN_40388ad4(DAT_3fcc34dc,0,0,2,0);
  return cVar1;
}
