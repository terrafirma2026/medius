/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40377bf8 FUN_40377bf8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 FUN_40377bf8(uint param_1,uint param_2,int param_3,uint param_4,int param_5)

{
  undefined8 uVar1;
  int iVar2;
  undefined1 uVar3;
  uint uVar4;
  undefined *__dest;
  char cVar5;
  undefined8 uVar6;
  undefined1 uStack_28;

  iVar2 = DAT_3fcbfc80;
  if (6 < param_1) {
    return 1;
  }
  uVar4 = param_1 & 0xffff;
  if (param_3 == 3) {
    cVar5 = -((8 < param_4) + -1);
    __dest = &DAT_3fcacb18 + uVar4 * 8;
LAB_40377c83:
    if ((iVar2 == 0) || (cVar5 == '\0')) goto LAB_40377cd1;
    iVar2 = FUN_403837f4(*(undefined1 *)(*(int *)(iVar2 + 0x54) + 4),(&DAT_3fcc1cec)[param_1 * 0x2a]
                         ,*(undefined1 *)(iVar2 + 2),(param_2 & 1) << 7 | param_1,
                         (&DAT_3fcc1caa)[param_1 * 0x54],*(undefined1 *)(iVar2 + 3),param_3,__dest,
                         param_4);
    if (iVar2 == 0) {
      return 1;
    }
    FUN_40386b14();
    FUN_40386b38(&DAT_3fca50f0,0xffffffff);
  }
  else {
    if (param_2 != 0) {
      cVar5 = -((0x40 < param_4) + -1);
      __dest = &DAT_3fcaaf18 + (uVar4 * 0x10 + param_5) * 0x40;
      goto LAB_40377c83;
    }
    __dest = &DAT_3fcaad58 + uVar4 * 0x40;
    if (param_4 == 0) {
LAB_40377c81:
      cVar5 = '\x01';
      goto LAB_40377c83;
    }
    if (param_4 < 0x41) {
      memcpy(__dest,&DAT_3fcbfc84 + (param_1 * 0xc + param_5) * 0x40,param_4);
      goto LAB_40377c81;
    }
LAB_40377cd1:
    FUN_40386b14();
    FUN_40386b38(&DAT_3fca50f0,0xffffffff);
    if (iVar2 == 0) {
      uStack_28 = 3;
      goto LAB_40377cf4;
    }
  }
  uStack_28 = 2;
LAB_40377cf4:
  uVar3 = 0;
  if (((&DAT_3fcc1cf4)[param_1 * 0xa8] != '\x01') &&
     (uVar3 = 2, (byte)((&DAT_3fcc1cf4)[param_1 * 0xa8] - 2) < 2)) {
    uVar3 = 1;
  }
  (&DAT_3fcc1cf4)[param_1 * 0xa8] = 0;
  (&DAT_3fcc1cf6)[param_1 * 0xa8] = 0;
  uVar6 = FUN_40377140();
  DAT_3fcc1c9c = (undefined4)((ulonglong)uVar6 >> 0x20);
  DAT_3fcc1c98 = (undefined4)uVar6;
  memw();
  memw();
  uVar1 = CONCAT44(DAT_3fcc1ca4,DAT_3fcc1ca0);
  if (param_1 * 0xa8 == 0) {
    memw();
    memw();
    uVar1 = uVar6;
  }
  DAT_3fcc1ca4 = (undefined4)((ulonglong)uVar1 >> 0x20);
  DAT_3fcc1ca0 = (undefined4)uVar1;
  iVar2 = param_1 * 0xa8;
  (&DAT_3fcc1d36)[iVar2] = 1;
  (&DAT_3fcc1d37)[iVar2] = uStack_28;
  (&DAT_3fcc1d38)[iVar2] = uVar3;
  (&DAT_3fcc1d39)[iVar2] = 0;
  FUN_40386b14();
  FUN_40386c40(&DAT_3fca50f0);
  return 0;
}
