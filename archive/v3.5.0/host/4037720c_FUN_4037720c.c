/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4037720c FUN_4037720c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int FUN_4037720c(int param_1,undefined4 param_2)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  ushort uVar5;
  int iVar6;
  int iVar7;

  memw();
  iVar4 = 0;
  if (*(char *)(param_1 + 0x3d) == '\0') {
    memw();
    if (*(char *)(param_1 + 0x40) == '\0') {
      iVar4 = *(int *)(param_1 + 4);
      if ((iVar4 == 0) || (iVar7 = *(int *)(param_1 + 8), iVar7 == 0)) {
        iVar4 = -1;
      }
      else {
        bVar1 = *(byte *)(param_1 + 0x1a);
        iVar6 = *(int *)(param_1 + 0x14);
        uVar5 = *(ushort *)(param_1 + 0x26);
        *(undefined4 *)(iVar6 + 0x18) = 0;
        *(undefined4 *)(iVar6 + 0x2c) = 0;
        *(int *)(iVar6 + 8) = iVar4;
        *(int *)(iVar6 + 0xc) = iVar7;
        *(undefined **)(iVar6 + 0x1c) = &DAT_3fcaa294 + (uint)bVar1 * 0x80;
        *(uint *)(iVar6 + 0x20) = (uint)uVar5;
        *(code **)(iVar6 + 0x3c) = FUN_4038e374;
        *(int *)(iVar6 + 0x40) = param_1;
        if (*(byte *)(iVar4 + 3) < 3) {
          iVar4 = (uint)*(byte *)(iVar7 + 6) * 1000;
        }
        else {
          iVar4 = 0x7d << 0x20 - (0x20 - (*(byte *)(iVar7 + 6) - 1 & 0x1f));
        }
        *(int *)(iVar6 + 0x14) = iVar4;
        *(undefined4 *)(iVar6 + 0x24) = param_2;
        memw();
        uVar2 = USB_HFNUM_REG;
        iVar4 = FUN_40383e3c();
        memw();
        uVar3 = USB_HFNUM_REG;
        uVar5 = 0xffff;
        if ((uVar2 & 0xffff) == (uVar3 & 0xffff)) {
          uVar5 = (short)uVar2 + ((ushort)param_2 ^ 1) & 0x3fff;
        }
        memw();
        *(ushort *)(param_1 + 0xb6) = uVar5;
        if (iVar4 == 0) {
          memw();
          *(undefined1 *)(param_1 + 0x3c) = 0;
        }
      }
    }
  }
  return iVar4;
}
