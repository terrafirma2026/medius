/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40396b3c FUN_40396b3c */

bool FUN_40396b3c(uint param_1,byte *param_2,uint param_3)

{
  bool bVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;

  puVar2 = (uint *)(param_1 & 0xfffffffc);
  uVar7 = (uint)*param_2;
  memw();
  uVar5 = 0xff << 0x20 - ((param_1 & 3) * -8 + 0x20) ^ 0xffffffff;
  uVar4 = uVar5 & *puVar2;
  do {
    uVar8 = uVar7 << 0x20 - ((param_1 & 3) * -8 + 0x20) | uVar4;
    uVar6 = *puVar2;
    if (uVar6 == uVar8) {
      *puVar2 = (param_3 & 0xff) << 0x20 - ((param_1 & 3) * -8 + 0x20) | uVar4;
    }
    uVar3 = uVar6 & uVar5;
  } while ((uVar6 != uVar8) && (bVar1 = uVar4 != uVar3, uVar4 = uVar3, bVar1));
  uVar6 = uVar6 >> ((param_1 & 3) << 3);
  uVar4 = uVar6 & 0xff;
  if (uVar4 != uVar7) {
    *param_2 = (byte)uVar6;
  }
  return uVar4 == uVar7;
}
