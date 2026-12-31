/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420373a8 FUN_420373a8 */

void FUN_420373a8(void)

{
  bool bVar1;
  char cVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  char acStack_27 [3];
  int iStack_24;

  memw();
  uVar8 = 0;
  memw();
  iStack_24 = DAT_3fcc21a4;
  acStack_27[0] = '\0';
  acStack_27[1] = '\0';
  acStack_27[2] = '\0';
  if ((DAT_3fcb148c != '\0') && (DAT_3fcb1490 != 0)) {
    uVar8 = (uint)DAT_3fcb186a;
    if (*(byte *)(DAT_3fcb1490 + 0xca) < 0x10) {
      uVar8 = uVar8 & (1 << 0x20 - (0x20 - (*(byte *)(DAT_3fcb1490 + 0xca) & 0x1f))) - 1U;
    }
  }
  piVar5 = &DAT_3fcc77e8;
  iVar4 = 0;
  if (0 < DAT_3fcc77dc) {
    do {
      if (*piVar5 != 0) {
        uVar7 = (uint)*(byte *)(*piVar5 + 0xca);
        uVar9 = (uint)*(ushort *)((int)piVar5 + 0x37e);
        if (uVar7 < 0x10) {
          uVar9 = uVar9 & (1 << 0x20 - (0x20 - (uVar7 & 0x1f))) - 1U;
        }
        uVar8 = uVar8 | uVar9;
      }
      iVar4 = iVar4 + 1;
      piVar5 = piVar5 + 0xe2;
    } while ((iVar4 < DAT_3fcc77dc) && (iVar4 != 6));
  }
  if (DAT_3fcc698c != 0) {
    uVar7 = 1;
    puVar3 = &DAT_3fcc688c;
    do {
      if ((*(short *)(&DAT_3fcc688c + (uVar7 - 1) * 2) == 0) &&
         ((byte)(*(char *)((int)puVar3 + 2) - 1U) < 2)) {
        if (*(char *)((int)puVar3 + 2) == '\x02') {
          if (DAT_3fcb1c5c != '\0') {
            if (*(ushort *)(puVar3 + 1) < 0x10) {
              uVar9 = (int)uVar8 >> (*(ushort *)(puVar3 + 1) & 0x1f) & 1;
            }
            else {
              uVar9 = 0;
            }
            iVar6 = 0x7d8;
            iVar4 = 2;
LAB_4203749c:
            iVar6 = FUN_4202c890((int)&DAT_3fcb1488 + iVar6,iVar4,*(undefined2 *)((int)puVar3 + 6),
                                 uVar9);
            if (iVar6 != 0) {
              acStack_27[iVar4] = '\x01';
            }
          }
        }
        else if (DAT_3fcb1874 != '\0') {
          if (*(ushort *)(puVar3 + 1) < 0x10) {
            iVar6 = 0x3f0;
            uVar9 = (int)uVar8 >> (*(ushort *)(puVar3 + 1) & 0x1f) & 1;
            iVar4 = 1;
          }
          else {
            iVar6 = 0x3f0;
            iVar4 = 1;
            uVar9 = 0;
          }
          goto LAB_4203749c;
        }
      }
      cVar2 = acStack_27[2];
      uVar9 = uVar7 & 0xff;
      bVar1 = uVar7 != 0x20;
      uVar7 = uVar7 + 1;
      puVar3 = puVar3 + 2;
    } while (uVar9 < DAT_3fcc698c && bVar1);
    if ((acStack_27[1] != '\0') && (iVar4 = FUN_40395e8c(&DAT_3fcb1878), iVar4 != 0)) {
      FUN_4037cc70(1,0xffffffff);
    }
    if ((cVar2 != '\0') && (iVar4 = FUN_40395e8c(&DAT_3fcb1c60), iVar4 != 0)) {
      FUN_4037cc70(2,0xffffffff);
    }
  }
  memw();
  memw();
  if (iStack_24 != DAT_3fcc21a4) {
    FUN_403758c4();
  }
  return;
}
