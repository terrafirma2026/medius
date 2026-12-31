/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40379640 FUN_40379640 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int FUN_40379640(undefined1 param_1,undefined1 *param_2,uint param_3,char param_4)

{
  int iVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  int local_28;
  int local_24;

  memw();
  memw();
  local_24 = DAT_3fcc21a4;
  param_3 = param_3 & 0xffff;
  if ((((param_4 == '\0') && (DAT_3fcc47c0 != 0)) && ((param_3 - 6 & 0xffff) < 0x5b)) &&
     (iVar3 = FUN_40386474(), iVar3 != 0)) {
    bVar2 = FUN_40379580(param_2,param_3);
    if (((bVar2 ^ 1) == 0) || (iVar4 = FUN_403773e8(param_2,param_3), iVar4 != 0)) {
      FUN_4038ebd0(&DAT_3fcb2118,0xffffffff);
      iVar4 = FUN_40378de8(*param_2);
      if ((iVar4 == 0) && (memw(), DAT_3fcc47c4 < 0x10)) {
        FUN_40379150(param_1,param_2,param_3);
        memw();
        memw();
        iVar1 = ((uint)DAT_3fcc47c4 + (uint)DAT_3fcc47c5 & 0xf) * 99;
        (&DAT_3fcb3f38)[iVar1] = param_1;
        (&DAT_3fcb3f3a)[iVar1] = bVar2 ^ 1;
        (&DAT_3fcb3f39)[iVar1] = (char)param_3;
        memcpy((void *)(iVar1 + 0x3fcb3f3b),param_2,param_3);
        memw();
        DAT_3fcc47c4 = DAT_3fcc47c4 + 1;
        memw();
        FUN_4038ecd8(&DAT_3fcb2118);
        local_28 = iVar4;
        FUN_40390db4(DAT_3fcc47c0,0,&local_28);
        if (local_28 != 0) {
          FUN_4038e800();
        }
        goto LAB_40379750;
      }
      FUN_4038ecd8(&DAT_3fcb2118);
    }
  }
  iVar3 = 0;
LAB_40379750:
  memw();
  memw();
  if (local_24 != DAT_3fcc21a4) {
    FUN_403758c4();
  }
  return iVar3;
}
