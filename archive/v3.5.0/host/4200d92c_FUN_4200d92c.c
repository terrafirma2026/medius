/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200d92c FUN_4200d92c */

/* WARNING: Removing unreachable block (ram,0x4200d9b1) */
/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int FUN_4200d92c(undefined4 param_1,uint param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  longlong lVar3;
  longlong lVar4;
  uint uStack_2c;
  undefined2 uStack_28;
  int local_24;

  memw();
  uStack_2c = param_2 | (param_3 & 0xff) << 8 | (param_3 >> 8 & 0xff) << 0x10 |
              (param_3 >> 0x10) << 0x18;
  uStack_28 = (undefined2)(CONCAT44(param_1,param_3) >> 0x18);
  memw();
  local_24 = DAT_3fcb12a0;
  lVar3 = FUN_40377140();
  iVar1 = FUN_40391e04();
  uVar2 = 50000;
  if (iVar1 != 0) {
    uVar2 = 2000000;
  }
  do {
    iVar1 = FUN_403842ac(0x29,0,&uStack_2c,6);
    if (iVar1 != 0) goto LAB_4200d9bd;
    FUN_403879c0(1);
    lVar4 = FUN_40377140();
  } while (lVar4 < (longlong)(lVar3 + (ulonglong)uVar2));
  FUN_4203b08c("the link would not take an update answer");
LAB_4200d9bd:
  memw();
  memw();
  if (local_24 != DAT_3fcb12a0) {
    FUN_403754e0();
  }
  return iVar1;
}
