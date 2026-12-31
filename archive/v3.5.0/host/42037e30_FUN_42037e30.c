/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42037e30 FUN_42037e30 */

undefined4 FUN_42037e30(int param_1,uint *param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  undefined1 uVar2;
  undefined1 *puVar3;
  size_t __n;
  undefined1 uVar4;
  byte bVar5;
  uint uVar6;
  uint uVar7;
  undefined1 uVar8;
  undefined8 uVar9;

  puVar3 = *(undefined1 **)(param_1 + 0x48);
  if ((byte)param_2[2] < 2) {
    do {
      uVar9 = FUN_40377140();
      uVar6 = (int)((ulonglong)uVar9 >> 0x20) - param_2[1];
      uVar7 = (uint)((uint)uVar9 < *param_2);
      if (0 < (int)(uVar6 - uVar7)) {
        return 0;
      }
      if ((uVar6 == uVar7) && (1999999 < (uint)uVar9 - *param_2)) {
        return 0;
      }
      *puVar3 = 0x80;
      puVar3[1] = 6;
      uVar4 = (undefined1)param_3;
      puVar3[2] = uVar4;
      puVar3[7] = 0;
      puVar3[3] = (byte)((uint)param_3 >> 8) | 3;
      uVar2 = (undefined1)param_4;
      puVar3[4] = uVar2;
      uVar8 = (undefined1)((uint)param_4 >> 8);
      puVar3[5] = uVar8;
      puVar3[6] = (char)param_5;
      iVar1 = FUN_4200aa40(param_1,puVar3,&DAT_3fca7bf4);
      if (iVar1 == -8) {
        uVar6 = (uint)DAT_3fcb6124;
        if (uVar6 + 5 < 0x601) {
          DAT_3fcb6124 = (ushort)(uVar6 + 5);
          (&DAT_3fcb6128)[uVar6] = uVar4;
          (&DAT_3fcb612a)[uVar6] = uVar8;
          (&DAT_3fcb612b)[uVar6] = 1;
          (&DAT_3fcb6129)[uVar6] = uVar2;
          (&DAT_3fcb612c)[uVar6] = 0;
        }
        return 1;
      }
      if (9 < iVar1) {
        __n = iVar1 - 8;
        if (param_5 < (int)__n) {
          return 1;
        }
        if (DAT_3fca7bf5 != '\x03') {
          return 1;
        }
        uVar6 = (uint)DAT_3fcb6124;
        if (uVar6 + 5 + __n < 0x601) {
          (&DAT_3fcb6128)[uVar6] = uVar4;
          (&DAT_3fcb612a)[uVar6] = uVar8;
          (&DAT_3fcb612b)[uVar6] = 0;
          (&DAT_3fcb6129)[uVar6] = uVar2;
          (&DAT_3fcb612c)[uVar6] = (char)__n;
          memcpy(&DAT_3fcb612d + uVar6,&DAT_3fca7bf4,__n);
          DAT_3fcb6124 = DAT_3fcb6124 + 5 + (short)__n;
          return 1;
        }
        return 1;
      }
      if (iVar1 != -0xe) {
        return 1;
      }
      bVar5 = (char)param_2[2] + 1;
      *(byte *)(param_2 + 2) = bVar5;
    } while (bVar5 < 2);
  }
  return 0;
}
