/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201c5f8 FUN_4201c5f8 */

undefined4 FUN_4201c5f8(void)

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
  local_24 = DAT_3fcb12a0;
  iVar1 = FUN_4201c07c(aiStack_16c);
  iVar4 = 0x10;
  if (iVar1 != 0) {
    while (iVar1 = FUN_4201cd40(0,iVar4), iVar1 != 0) {
      iVar4 = iVar4 + 1;
      if (iVar4 == 0x21) {
        FUN_40391eb0(0,0,0);
      }
    }
    uVar5 = iVar4 - 0x10U & 0xffff;
    if (uVar5 != 0) {
      acStack_16e[0] = FUN_4201cfa8(aiStack_16c);
      acStack_16e[1] = FUN_4201cfa8(auStack_14c);
      uVar2 = FUN_4202a8cc(aiStack_16c,acStack_16e,1);
      if (uVar2 != 0xffffffff) {
        uVar2 = (uVar2 ^ 0xffffffff) & 1;
        if (acStack_16e[uVar2] == '\0') {
          iVar1 = FUN_4201cd40(0,0,0);
          if (iVar1 == 0) {
LAB_4201c6c9:
            if (acStack_16e[uVar2] == '\0') goto LAB_4201c6ec;
            goto LAB_4201c685;
          }
          uStack_174 = *(undefined4 *)(iVar1 + 0x10);
          uStack_178 = *(undefined4 *)(iVar1 + 0xc);
          iVar1 = FUN_4201d958(1,&uStack_178,auStack_12c);
          if (iVar1 != 0) goto LAB_4201c6c9;
LAB_4201c6c4:
          uVar3 = 1;
          goto LAB_4201c6ee;
        }
LAB_4201c685:
        iVar1 = FUN_4201cd40(0,(aiStack_16c[uVar2 * 8] - 1U) % uVar5 + 0x10);
        if (iVar1 != 0) {
          uStack_174 = *(undefined4 *)(iVar1 + 0x10);
          uStack_178 = *(undefined4 *)(iVar1 + 0xc);
          iVar1 = FUN_4201d958(1,&uStack_178,auStack_12c);
          if (iVar1 == 0) goto LAB_4201c6c4;
        }
      }
    }
  }
LAB_4201c6ec:
  uVar3 = 0;
LAB_4201c6ee:
  memw();
  memw();
  if (local_24 != DAT_3fcb12a0) {
    FUN_403754e0();
  }
  return uVar3;
}
