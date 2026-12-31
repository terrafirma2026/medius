/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40388580 FUN_40388580 */

undefined4 FUN_40388580(int *param_1,uint *param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;

  if (param_1 != (int *)0x0) goto LAB_40388594;
  do {
    FUN_40391eb0(0,0,0);
LAB_40388594:
  } while (param_2 == (uint *)0x0);
  FUN_40386b38(&DAT_3fca4e00,0xffffffff);
  uVar2 = DAT_3fcb1564;
  iVar1 = DAT_3fcb154c;
  memw();
  uVar4 = rsr_prid();
  memw();
  if (*(char *)((&DAT_3fcb17e4)[uVar4 >> 0xd & 1] + 0x152) == '\0') {
    uVar4 = *param_2;
    if (uVar4 != 0xffffffff) {
      memw();
      uVar5 = param_1[1];
      if (((*param_1 != DAT_3fcb154c) && (uVar5 <= DAT_3fcb1564)) || (uVar4 <= DAT_3fcb1564 - uVar5)
         ) {
        *param_2 = 0;
        goto LAB_40388600;
      }
      memw();
      memw();
      *param_2 = (uVar4 - DAT_3fcb1564) + uVar5;
      *param_1 = iVar1;
      param_1[1] = uVar2;
    }
    uVar3 = 0;
  }
  else {
    memw();
    *(undefined1 *)((&DAT_3fcb17e4)[uVar4 >> 0xd & 1] + 0x152) = 0;
LAB_40388600:
    uVar3 = 1;
  }
  FUN_40386c40(&DAT_3fca4e00);
  return uVar3;
}
