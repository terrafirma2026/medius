/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42037b80 FUN_42037b80 */

uint FUN_42037b80(uint param_1,short param_2,undefined1 *param_3)

{
  ushort uVar1;
  undefined1 *puVar2;
  uint uVar3;
  ushort *puVar4;
  uint uVar5;
  undefined1 *puVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;

  *param_3 = 0;
  if (param_1 == 0) {
    return 0;
  }
  uVar7 = (uint)DAT_3fcb6124;
  if (uVar7 < 5) {
    return 0;
  }
  uVar3 = 0;
  while( true ) {
    uVar5 = (uint)(byte)(&DAT_3fcb612c)[uVar3];
    uVar8 = uVar3 + 5 + uVar5;
    if (uVar7 < uVar8) {
      return 0;
    }
    if (((byte)(&DAT_3fcb6128)[uVar3] == param_1) &&
       ((param_1 == 0xee || (*(short *)(&DAT_3fcb6129 + uVar3) == param_2)))) break;
    uVar3 = uVar8 & 0xffff;
    if (uVar7 <= uVar3 + 4) {
      return 0;
    }
  }
  uVar7 = 0;
  if ((&DAT_3fcb612b)[uVar3] != '\0') {
    return 0;
  }
  puVar2 = param_3;
  if ((1 < uVar5) &&
     (uVar8 = (uint)(byte)(&DAT_3fcb612d)[uVar3],
     uVar5 = (uVar8 < uVar5) * uVar8 + (uVar8 >= uVar5) * uVar5, 3 < uVar5)) {
    puVar2 = param_3 + 0x7e;
    puVar4 = (ushort *)(&DAT_3fcb612f + uVar3);
    iVar9 = 0x7d;
    puVar6 = param_3;
    while( true ) {
      uVar1 = *puVar4;
      if (0x7f < uVar1) {
        uVar1 = 0x3f;
      }
      *puVar6 = (char)uVar1;
      if (uVar5 <= ((int)puVar4 - (int)(&DAT_3fcb612b + uVar3) & 0xffU) + 1) {
        uVar7 = (int)puVar6 - (int)(param_3 + -1) & 0xff;
        puVar2 = param_3 + uVar7;
        goto LAB_42037c5e;
      }
      puVar4 = puVar4 + 1;
      puVar6 = puVar6 + 1;
      if (iVar9 == 0) break;
      iVar9 = iVar9 + -1;
    }
    uVar7 = 0x7e;
  }
LAB_42037c5e:
  *puVar2 = 0;
  return uVar7;
}
