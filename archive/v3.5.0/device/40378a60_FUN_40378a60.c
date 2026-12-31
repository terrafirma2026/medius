/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40378a60 FUN_40378a60 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 FUN_40378a60(byte *param_1)

{
  byte *pbVar1;
  byte bVar2;
  byte bVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  byte *pbVar7;
  uint *puVar8;
  uint uVar9;
  undefined *puVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;

  if ((param_1[0x5e] == 0) && (memw(), param_1[5] == 1)) {
    uVar9 = (uint)param_1[0x5d];
    uVar6 = (uint)*param_1;
    if (uVar9 == 0) {
      if (param_1[0x66] != 0) {
        bVar2 = param_1[0x67];
        if ((param_1[0x14] == 0) || (*(short *)(param_1 + 0x12) == 0)) {
          if (bVar2 == 1) goto LAB_40378b64;
          if (bVar2 != 0) goto LAB_40378b88;
          memw();
          param_1[5] = 2;
          puVar10 = (undefined *)0x0;
          if (param_1[0x68] != 0) {
            puVar10 = (&PTR_DAT_3fcb13c8)[uVar6] + 0x340;
          }
          FUN_4037daa8(0,uVar6 | 0x80,puVar10);
        }
        else {
          if (bVar2 == 1) {
LAB_40378b64:
            FUN_40399790(0,uVar6 | 0x80);
            FUN_40399790(0,uVar6);
            memw();
            param_1[5] = 0;
            param_1[0x79] = 1;
            return 1;
          }
          if (bVar2 != 0) {
LAB_40378b88:
            memw();
            param_1[5] = 0;
            if (param_1[0x6f] != 0) {
              puVar8 = (uint *)((uVar6 + 0x3004058) * 0x20);
              memw();
              uVar9 = *puVar8;
              param_1[0x6f] = 0;
              memw();
              *puVar8 = uVar9 | 0x8000000;
            }
            if (uVar6 == 0) {
              FUN_403843f4();
            }
            param_1[0x79] = 2;
            return 2;
          }
          if (param_1[0x60] != 0) {
            memw();
            param_1[5] = 2;
            if (param_1[0x6f] == 0) {
              FUN_4037f82c(0,uVar6,(&PTR_DAT_3fcb13c8)[uVar6] + 0x340);
            }
            param_1[0x6f] = 1;
          }
        }
      }
    }
    else {
      bVar2 = param_1[0x5c];
      uVar13 = (uint)bVar2;
      pbVar7 = param_1 + uVar13;
      uVar11 = (uint)pbVar7[0x42];
      uVar12 = (uint)*(ushort *)(param_1 + 2);
      uVar4 = 1;
      if ((uVar9 != 1) && (uVar6 != 0)) {
        do {
          if (((0xc < (int)pbVar7 - (int)(param_1 + -1)) || (pbVar7[0x42] != uVar12)) ||
             (pbVar7[0x4f] != 0)) break;
          pbVar1 = pbVar7 + 0x43;
          pbVar7 = pbVar7 + 1;
          if (*pbVar1 == 0) break;
          uVar4 = uVar4 + 1 & 0xff;
          uVar11 = uVar11 + *pbVar1;
        } while (uVar4 < uVar9);
      }
      if ((uVar12 < 0x41) && (uVar13 * uVar12 + uVar11 < 0x341)) {
        *(ushort *)(param_1 + 0x5c) =
             (ushort)((uVar4 + uVar13) % 0xd) | (ushort)((uVar9 - uVar4 & 0xff) << 8);
        param_1[0x61] = bVar2;
        param_1[0x62] = (byte)uVar4;
        bVar3 = param_1[uVar4 + uVar13 + 0x4e];
        param_1[0x5e] = 1;
        param_1[0x5f] = bVar3;
        puVar10 = (undefined *)0x0;
        if (uVar11 != 0) {
          puVar10 = (&PTR_DAT_3fcb13c8)[uVar6] +
                    (int)(short)(ushort)bVar2 * (int)(short)*(ushort *)(param_1 + 2);
        }
        iVar5 = FUN_4037daa8(0,uVar6 | 0x80,puVar10);
        if (iVar5 < 0) {
          param_1[0x5e] = 0;
        }
      }
    }
  }
  return 0xff;
}
