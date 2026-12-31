/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403904f4 FUN_403904f4 */

undefined4 FUN_403904f4(int *param_1,uint *param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;

  if (param_1 != (int *)0x0) goto LAB_40390508;
  do {
    FUN_40396858(0,0,0);
LAB_40390508:
  } while (param_2 == (uint *)0x0);
  FUN_4038ebd0(&DAT_3fcb1220,0xffffffff);
  uVar2 = DAT_3fcc2468;
  iVar1 = DAT_3fcc2450;
  memw();
  uVar4 = rsr_prid();
  memw();
  if (*(char *)((&DAT_3fcc26e8)[uVar4 >> 0xd & 1] + 0x152) == '\0') {
    uVar4 = *param_2;
    if (uVar4 != 0xffffffff) {
      memw();
      uVar5 = param_1[1];
      if (((*param_1 != DAT_3fcc2450) && (uVar5 <= DAT_3fcc2468)) || (uVar4 <= DAT_3fcc2468 - uVar5)
         ) {
        *param_2 = 0;
        goto LAB_40390574;
      }
      memw();
      memw();
      *param_2 = (uVar4 - DAT_3fcc2468) + uVar5;
      *param_1 = iVar1;
      param_1[1] = uVar2;
    }
    uVar3 = 0;
  }
  else {
    memw();
    *(undefined1 *)((&DAT_3fcc26e8)[uVar4 >> 0xd & 1] + 0x152) = 0;
LAB_40390574:
    uVar3 = 1;
  }
  FUN_4038ecd8(&DAT_3fcb1220);
  return uVar3;
}
