/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200c1ac FUN_4200c1ac */

void FUN_4200c1ac(int param_1,undefined1 param_2)

{
  undefined1 uVar1;
  int iVar2;
  byte bVar3;
  uint uVar4;

  uVar4 = (uint)*(byte *)(param_1 + 0x300);
  uVar1 = *(undefined1 *)(uVar4 * 0x4c + param_1 + 0x5d);
  *(ushort *)(param_1 + 0x300) =
       (ushort)((uVar4 + 1) % 9) | (*(byte *)(param_1 + 0x301) - 1) * 0x100;
  bVar3 = DAT_3fcbd5ab;
  uVar4 = (uint)DAT_3fcbd5ab;
  *(undefined1 *)(param_1 + 0x303) = uVar1;
  *(undefined1 *)(param_1 + 0x304) = 0;
  if (uVar4 != 0x20) {
    iVar2 = (uVar4 + DAT_3fcbd5ac & 0x1f) * 3;
    DAT_3fcbd5ab = bVar3 + 1;
    (&DAT_3fcbd5b0)[iVar2] = *(undefined1 *)(param_1 + 0x302);
    (&DAT_3fcbd5b1)[iVar2] = uVar1;
    (&DAT_3fcbd5b2)[iVar2] = param_2;
  }
  return;
}
