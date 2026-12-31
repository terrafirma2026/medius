/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40396ad0 FUN_40396ad0 */

void FUN_40396ad0(byte *param_1,uint param_2)

{
  bool bVar1;
  uint uVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;

  memw();
  puVar3 = (uint *)((uint)param_1 & 0xfffffffc);
  uVar7 = 0xff << 0x20 - (((uint)param_1 & 3) * -8 + 0x20) ^ 0xffffffff;
  uVar5 = (uint)*param_1;
  do {
    memw();
    uVar2 = uVar7 & *puVar3;
    do {
      uVar8 = (uVar5 & 0xff) << 0x20 - (((uint)param_1 & 3) * -8 + 0x20) | uVar2;
      uVar6 = *puVar3;
      if (uVar6 == uVar8) {
        *puVar3 = (param_2 & 0xff) << 0x20 - (((uint)param_1 & 3) * -8 + 0x20) | uVar2;
      }
      uVar4 = uVar6 & uVar7;
    } while ((uVar6 != uVar8) && (bVar1 = uVar2 != uVar4, uVar2 = uVar4, bVar1));
    uVar6 = uVar6 >> ((uint)param_1 & 3) * 8;
    uVar2 = uVar5 & 0xff;
    uVar5 = uVar6;
  } while ((uVar6 & 0xff) != uVar2);
  return;
}
