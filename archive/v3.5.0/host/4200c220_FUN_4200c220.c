/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200c220 FUN_4200c220 */

void FUN_4200c220(int param_1)

{
  undefined1 uVar1;
  byte bVar2;
  int iVar3;
  ushort *puVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;

  puVar4 = (ushort *)(param_1 + 0x300);
  uVar6 = 0;
  uVar8 = 0;
  if (*(char *)(param_1 + 0x301) == '\0') {
    uVar8 = 1;
    uVar7 = 0;
  }
  else {
    do {
      uVar5 = uVar8;
      uVar8 = *(byte *)puVar4 + uVar6;
      uVar6 = uVar6 + 1;
      iVar3 = FUN_403771bc(*(undefined4 *)((uVar8 % 9) * 0x4c + param_1 + 0x54));
      uVar7 = (uint)*(byte *)(param_1 + 0x301);
      if (iVar3 == 0) {
        uVar8 = (uint)(uVar5 == 0) + (uVar5 != 0) * uVar5;
        goto LAB_4200c27d;
      }
      uVar8 = uVar6 & 0xff;
    } while ((uVar6 & 0xff) < uVar7);
    uVar8 = uVar5 + 1 & 0xff;
  }
LAB_4200c27d:
  bVar2 = DAT_3fcbd5ab;
  uVar1 = *(undefined1 *)((((*(byte *)puVar4 + uVar8) - 1) % 9) * 0x4c + param_1 + 0x5d);
  uVar6 = (uint)DAT_3fcbd5ab;
  *(undefined1 *)(param_1 + 0x303) = uVar1;
  *puVar4 = (ushort)((*(byte *)puVar4 + uVar8) % 9) | (ushort)((uVar7 - uVar8 & 0xff) << 8);
  *(undefined2 *)(param_1 + 0x304) = 0;
  if (uVar6 != 0x20) {
    iVar3 = (uVar6 + DAT_3fcbd5ac & 0x1f) * 3;
    DAT_3fcbd5ab = bVar2 + 1;
    (&DAT_3fcbd5b0)[iVar3] = *(undefined1 *)(param_1 + 0x302);
    (&DAT_3fcbd5b1)[iVar3] = uVar1;
    (&DAT_3fcbd5b2)[iVar3] = 1;
  }
  return;
}
