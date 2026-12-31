/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40395fa4 FUN_40395fa4 */

undefined4 FUN_40395fa4(int param_1,uint param_2,uint param_3)

{
  undefined4 uVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  byte *pbVar6;
  uint uVar7;

  iVar3 = param_1 + (param_2 >> 3);
  pbVar6 = (byte *)(param_1 + 0x27e + (param_2 >> 3));
  bVar2 = *pbVar6;
  uVar5 = (int)(uint)*(byte *)(iVar3 + 0x23e) >> (param_2 & 7);
  uVar7 = (int)(uint)bVar2 >> (param_2 & 7) & 1;
  if ((uVar5 & 1) == 0) {
    uVar5 = (uint)*(byte *)(param_1 + 0x29e);
  }
  uVar4 = (int)(uint)*(byte *)(iVar3 + 0x25e) >> (param_2 & 7);
  if ((uVar4 & 1) == 0) {
    uVar4 = (uint)(*(ushort *)(param_1 + 0x29e) >> 1);
  }
  if (((uVar7 ^ 1) & param_3) == 0) {
    if ((((param_3 ^ 1) & uVar7 & uVar4 & 1) == 0) && (param_3 == 0)) goto LAB_40396029;
  }
  else if ((uVar5 & 1) != 0) {
LAB_40396029:
    bVar2 = bVar2 & (byte)(0xfffffffefffffffe >> 0x20 - (param_2 & 7));
    uVar1 = 0;
    goto LAB_40396036;
  }
  uVar1 = 1;
  bVar2 = bVar2 | (byte)(1 << 0x20 - (0x20 - (param_2 & 7)));
LAB_40396036:
  *pbVar6 = bVar2;
  return uVar1;
}
