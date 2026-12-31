/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4204123c FUN_4204123c */

undefined4
FUN_4204123c(char *param_1,uint param_2,int param_3,undefined4 param_4,undefined4 param_5,
            int *param_6)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;

  if (param_3 == 0) {
LAB_420412f9:
    uVar2 = 0x102;
  }
  else {
    if (param_2 != 0xffffffff) {
      if ((param_2 == 1) || (0xf < param_2)) goto LAB_420412f9;
      if (1 < param_2) {
        if (*param_1 != '/') {
          return 0x102;
        }
        if (param_1[param_2 - 1] == '/') {
          return 0x102;
        }
      }
    }
    iVar3 = 0;
    piVar4 = &DAT_3fcb1954;
    iVar6 = 7;
    while (iVar5 = *piVar4, piVar4 = piVar4 + 1, iVar5 != 0) {
      iVar3 = iVar3 + 1;
      if (iVar6 == 0) goto LAB_4204128c;
      iVar6 = iVar6 + -1;
    }
    uVar2 = 0x103;
    if ((&DAT_3fcb1954)[iVar3] == 0) {
      if (iVar3 == DAT_3fcb1950) {
        DAT_3fcb1950 = iVar3 + 1;
      }
      puVar1 = (undefined4 *)FUN_4037641c(0x24,0x804);
      if (puVar1 == (undefined4 *)0x0) {
LAB_4204128c:
        uVar2 = 0x101;
      }
      else {
        (&DAT_3fcb1954)[iVar3] = puVar1;
        if (param_2 == 0xffffffff) {
          bzero(puVar1 + 2,0xf);
        }
        else {
          strcpy((char *)(puVar1 + 2),param_1);
        }
        puVar1[6] = param_2;
        puVar1[1] = param_3;
        puVar1[7] = param_5;
        puVar1[8] = iVar3;
        *puVar1 = param_4;
        if (param_6 != (int *)0x0) {
          *param_6 = iVar3;
        }
        uVar2 = 0;
      }
    }
  }
  return uVar2;
}
