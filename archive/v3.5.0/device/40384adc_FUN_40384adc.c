/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40384adc FUN_40384adc */

void FUN_40384adc(undefined4 *param_1,byte *param_2,int param_3)

{
  byte bVar1;
  uint uVar2;
  byte *pbVar3;
  int iVar4;
  ushort uVar5;
  undefined4 uStack_28;
  int local_24;

  memw();
  memw();
  local_24 = DAT_3fcc21a4;
  if (param_3 != 0) {
    pbVar3 = param_2 + param_3;
    do {
      iVar4 = param_1[2];
      bVar1 = *param_2;
      if (iVar4 == 4) {
        uVar5 = (ushort)bVar1 << 8 | *(ushort *)((int)param_1 + 0xe);
        *(ushort *)((int)param_1 + 0xe) = uVar5;
        *(undefined2 *)(param_1 + 4) = 0;
        if (0x200 < uVar5) goto LAB_40384bec;
        param_1[2] = (uVar5 == 0) + 5;
      }
      else if (iVar4 < 5) {
        if (iVar4 == 2) {
          *(byte *)((int)param_1 + 0xd) = bVar1;
          param_1[2] = 3;
        }
        else if (iVar4 == 3) {
          *(ushort *)((int)param_1 + 0xe) = (ushort)bVar1;
          param_1[2] = 4;
        }
        else if (iVar4 == 0) {
          if (bVar1 == 0xa5) {
            param_1[2] = 1;
          }
        }
        else {
          if (iVar4 != 1) goto LAB_40384bec;
          *(byte *)(param_1 + 3) = bVar1;
          param_1[2] = 2;
        }
      }
      else if (iVar4 == 6) {
        *(ushort *)((int)param_1 + 0x12) = (ushort)bVar1;
        param_1[2] = 7;
      }
      else {
        if (iVar4 == 7) {
          uStack_28 = param_1[3];
          *(ushort *)((int)param_1 + 0x12) = (ushort)bVar1 << 8 | *(ushort *)((int)param_1 + 0x12);
          uVar2 = FUN_403857f8(0xffff,&uStack_28,4);
          if (*(short *)((int)param_1 + 0xe) != 0) {
            uVar2 = FUN_403857f8(uVar2,param_1 + 6);
          }
          if ((*(ushort *)((int)param_1 + 0x12) == uVar2) && ((code *)*param_1 != (code *)0x0)) {
            (*(code *)*param_1)(*(undefined1 *)(param_1 + 3),*(undefined1 *)((int)param_1 + 0xd),
                                param_1 + 6,*(undefined2 *)((int)param_1 + 0xe),param_1[1]);
          }
        }
        else if ((iVar4 == 5) && (uVar2 = (uint)*(ushort *)(param_1 + 4), uVar2 < 0x200)) {
          *(short *)(param_1 + 4) = (short)(uVar2 + 1);
          *(byte *)((int)param_1 + uVar2 + 0x18) = bVar1;
          if ((uint)*(ushort *)((int)param_1 + 0xe) <= (uVar2 + 1 & 0xffff)) {
            param_1[2] = 6;
          }
          goto LAB_40384bef;
        }
LAB_40384bec:
        param_1[2] = 0;
      }
LAB_40384bef:
      param_2 = param_2 + 1;
    } while (param_2 != pbVar3);
  }
  memw();
  memw();
  if (local_24 != DAT_3fcc21a4) {
    FUN_403758c4();
  }
  return;
}
