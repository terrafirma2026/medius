/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200c438 FUN_4200c438 */

void FUN_4200c438(int param_1,uint param_2)

{
  undefined1 uVar1;
  int iVar2;
  byte bVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  ushort *puVar8;

  bVar3 = DAT_3fcbd5ab;
  puVar8 = (ushort *)(param_1 + 0x300);
  uVar7 = (uint)*(byte *)(param_1 + 0x301);
  if (param_2 == 0xffffffff) {
    if (uVar7 != 0) {
      uVar1 = *(undefined1 *)((((*(byte *)puVar8 + uVar7) - 1) % 9) * 0x4c + param_1 + 0x5d);
      uVar7 = (uint)DAT_3fcbd5ab;
      *(undefined1 *)(param_1 + 0x303) = uVar1;
      *puVar8 = 0;
      *(undefined2 *)(param_1 + 0x304) = 0;
      if (uVar7 != 0x20) {
        DAT_3fcbd5ab = bVar3 + 1;
        iVar2 = (uVar7 + DAT_3fcbd5ac & 0x1f) * 3;
        (&DAT_3fcbd5b0)[iVar2] = *(undefined1 *)(param_1 + 0x302);
        (&DAT_3fcbd5b1)[iVar2] = uVar1;
        (&DAT_3fcbd5b2)[iVar2] = 2;
      }
    }
  }
  else if (uVar7 != 0) {
    uVar6 = 0;
    uVar5 = (uint)*(byte *)puVar8;
    do {
      uVar4 = uVar5 % 9;
      uVar5 = uVar5 + 1;
      if (param_2 < *(uint *)(uVar4 * 0x4c + param_1 + 0x54)) {
        if (uVar6 == 0) {
          return;
        }
        break;
      }
      uVar6 = uVar6 + 1 & 0xff;
    } while (uVar6 != uVar7);
    uVar5 = *(byte *)puVar8 + uVar6;
    uVar1 = *(undefined1 *)(((uVar5 - 1) % 9) * 0x4c + param_1 + 0x5d);
    *puVar8 = (ushort)(uVar5 % 9) | (ushort)((uVar7 - uVar6 & 0xff) << 8);
    bVar3 = DAT_3fcbd5ab;
    uVar7 = (uint)DAT_3fcbd5ab;
    *(undefined1 *)(param_1 + 0x303) = uVar1;
    *(undefined2 *)(param_1 + 0x304) = 0;
    if (uVar7 != 0x20) {
      iVar2 = (uVar7 + DAT_3fcbd5ac & 0x1f) * 3;
      DAT_3fcbd5ab = bVar3 + 1;
      (&DAT_3fcbd5b0)[iVar2] = *(undefined1 *)(param_1 + 0x302);
      (&DAT_3fcbd5b1)[iVar2] = uVar1;
      (&DAT_3fcbd5b2)[iVar2] = 2;
    }
  }
  return;
}
