/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200c794 FUN_4200c794 */

void FUN_4200c794(int param_1,undefined4 param_2,uint param_3,int param_4)

{
  char cVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;

  memw();
  iVar5 = *(int *)(param_1 + 0x314);
  memw();
  *(undefined1 *)(param_1 + 0x312) = 0;
  memw();
  DAT_3fcbd39c = DAT_3fcbd39c + -1;
  *(undefined1 *)(param_1 + 0x306) = 0;
  memw();
  if (*(char *)(param_1 + 0x301) != '\0') {
    if (iVar5 < 0) {
      if (iVar5 == -10) {
        iVar5 = *(int *)(param_1 + 4);
        cVar1 = *(char *)(param_1 + 0x304);
        if ((iVar5 != 0) && ((~*(byte *)(iVar5 + 3) & 3) == 0)) {
          if (cVar1 != -1) {
            *(char *)(param_1 + 0x304) = cVar1 + '\x01';
          }
          uVar4 = (uint)*(byte *)(iVar5 + 6);
          if (uVar4 == 0) {
            iVar5 = 2000;
            uVar3 = 1;
          }
          else if (uVar4 == 1) {
            iVar5 = 2000;
            uVar3 = 1;
          }
          else {
            uVar3 = 1;
            do {
              uVar3 = uVar3 * 2 & 0xffff;
            } while (uVar3 * 2 <= uVar4);
            iVar5 = (uVar3 + 1) * 1000;
          }
          memw();
          uVar4 = USB_HFNUM_REG;
          *(ushort *)(param_1 + 0x322) = (short)uVar4 + (short)uVar3 & 0x3fff;
          *(uint *)(param_1 + 0x328) = param_3 + iVar5;
          *(uint *)(param_1 + 0x32c) = param_4 + (uint)(param_3 + iVar5 < param_3);
          *(undefined1 *)(param_1 + 800) = 1;
          return;
        }
        *(byte *)(param_1 + 0x304) = cVar1 + 1U;
        if (7 < (byte)(cVar1 + 1U)) {
          param_4 = (uint)(param_3 + 1000 < param_3) + param_4;
          param_3 = param_3 + 1000;
        }
      }
      else {
        if (iVar5 == -8) {
          *(undefined1 *)(param_1 + 0x307) = 1;
          FUN_4200c220(param_1);
          return;
        }
        bVar2 = *(char *)(param_1 + 0x305) + 1;
        *(byte *)(param_1 + 0x305) = bVar2;
        if (2 < bVar2) {
          *(undefined1 *)(param_1 + 0x305) = 0;
          uVar6 = 2;
          if ((*(ushort *)(*(int *)(param_1 + 4) + 4) & 0x7ff) <
              (ushort)*(byte *)((uint)*(byte *)(param_1 + 0x300) * 0x4c + param_1 + 0x5e)) {
            uVar6 = 4;
          }
          FUN_4200c1ac(param_1,uVar6);
          return;
        }
        param_4 = param_4 + (uint)(param_3 + 1000 < 1000);
        param_3 = param_3 + 1000;
      }
      *(uint *)(param_1 + 0x318) = param_3;
      *(int *)(param_1 + 0x31c) = param_4;
    }
    else {
      *(undefined1 *)(param_1 + 0x305) = 0;
      bVar2 = 3;
      if ((*(char *)(param_1 + 0x304) == '\0') &&
         ((*(int *)(param_1 + 4) == 0 ||
          (bVar2 = 0, (~*(byte *)(*(int *)(param_1 + 4) + 3) & 3) != 0)))) {
        memw();
        bVar2 = -(300U < (uint)(*(int *)(param_1 + 0x30c) - *(int *)(param_1 + 0x308))) & 3;
      }
      FUN_4200c1ac(param_1,bVar2);
      iVar5 = *(int *)(param_1 + 4);
      if ((iVar5 != 0) && ((~*(byte *)(iVar5 + 3) & 3) == 0)) {
        uVar4 = (uint)*(byte *)(iVar5 + 6);
        if (uVar4 == 0) {
          iVar5 = 2000;
          uVar3 = 1;
        }
        else if (uVar4 == 1) {
          iVar5 = 2000;
          uVar3 = 1;
        }
        else {
          uVar3 = 1;
          do {
            uVar3 = uVar3 * 2 & 0xffff;
          } while (uVar3 * 2 <= uVar4);
          iVar5 = (uVar3 + 1) * 1000;
        }
        memw();
        uVar4 = USB_HFNUM_REG;
        *(ushort *)(param_1 + 0x322) = (short)uVar4 + (short)uVar3 & 0x3fff;
        *(uint *)(param_1 + 0x328) = param_3 + iVar5;
        *(uint *)(param_1 + 0x32c) = param_4 + (uint)(param_3 + iVar5 < param_3);
        *(undefined1 *)(param_1 + 800) = 1;
      }
    }
  }
  return;
}
