/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201258c FUN_4201258c */

undefined4 FUN_4201258c(void)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  undefined4 uStack_178;
  undefined4 uStack_174;
  char acStack_16e [2];
  int aiStack_16c [8];
  undefined1 auStack_14c [32];
  undefined1 auStack_12c [264];
  int local_24;

  memw();
  memw();
  local_24 = DAT_3fcc21a4;
  iVar1 = FUN_42012010(aiStack_16c);
  iVar4 = 0x10;
  if (iVar1 != 0) {
    while (iVar1 = FUN_42012ccc(0,iVar4), iVar1 != 0) {
      iVar4 = iVar4 + 1;
      if (iVar4 == 0x21) {
        FUN_40396858(0,0,0);
      }
    }
    uVar5 = iVar4 - 0x10U & 0xffff;
    if (uVar5 != 0) {
      acStack_16e[0] = FUN_42012fd0(aiStack_16c);
      acStack_16e[1] = FUN_42012fd0(auStack_14c);
      uVar2 = FUN_42025be4(aiStack_16c,acStack_16e,1);
      if (uVar2 != 0xffffffff) {
        uVar2 = (uVar2 ^ 0xffffffff) & 1;
        if (acStack_16e[uVar2] == '\0') {
          iVar1 = FUN_42012ccc(0,0,0);
          if (iVar1 == 0) {
LAB_4201265d:
            if (acStack_16e[uVar2] == '\0') goto LAB_42012680;
            goto LAB_42012619;
          }
          uStack_174 = *(undefined4 *)(iVar1 + 0x10);
          uStack_178 = *(undefined4 *)(iVar1 + 0xc);
          iVar1 = FUN_42013980(1,&uStack_178,auStack_12c);
          if (iVar1 != 0) goto LAB_4201265d;
LAB_42012658:
          uVar3 = 1;
          goto LAB_42012682;
        }
LAB_42012619:
        iVar1 = FUN_42012ccc(0,(aiStack_16c[uVar2 * 8] - 1U) % uVar5 + 0x10);
        if (iVar1 != 0) {
          uStack_174 = *(undefined4 *)(iVar1 + 0x10);
          uStack_178 = *(undefined4 *)(iVar1 + 0xc);
          iVar1 = FUN_42013980(1,&uStack_178,auStack_12c);
          if (iVar1 == 0) goto LAB_42012658;
        }
      }
    }
  }
LAB_42012680:
  uVar3 = 0;
LAB_42012682:
  memw();
  memw();
  if (local_24 != DAT_3fcc21a4) {
    FUN_403758c4();
  }
  return uVar3;
}
