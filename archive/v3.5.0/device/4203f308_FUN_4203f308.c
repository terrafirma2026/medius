/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203f308 FUN_4203f308 */

void FUN_4203f308(int param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  char *pcVar4;
  char local_45 [33];
  int local_24;

  memw();
  memw();
  local_24 = DAT_3fcc21a4;
  if ((param_2 & 0xffff) == 0) {
    uVar2 = 0;
    uVar3 = 0;
  }
  else {
    pcVar4 = local_45;
    uVar3 = 0;
    uVar2 = 0;
    do {
      if (0x5e < (byte)(*(char *)(param_1 + uVar3) - 0x20U)) goto LAB_4203f356;
      *pcVar4 = *(char *)(param_1 + uVar3);
      uVar2 = uVar2 + 1 & 0xffff;
      uVar3 = uVar3 + 1;
      pcVar4 = pcVar4 + 1;
    } while ((uVar2 < (param_2 & 0xffff)) && (uVar2 != 0x20));
    uVar3 = uVar2;
  }
LAB_4203f356:
  local_45[uVar3] = '\0';
  iVar1 = strcmp(local_45,&DAT_3fcc5a3c);
  if (iVar1 != 0) {
    FUN_4038ebd0(&DAT_3fcb1474,0xffffffff);
    memcpy(&DAT_3fcc5a3c,local_45,uVar2 + 1 & 0xffff);
    FUN_4038ecd8(&DAT_3fcb1474);
    FUN_4200cf1c(&DAT_3c052b38,&DAT_3fcc5a3c);
  }
  memw();
  memw();
  if (local_24 != DAT_3fcc21a4) {
    FUN_403758c4();
  }
  return;
}
