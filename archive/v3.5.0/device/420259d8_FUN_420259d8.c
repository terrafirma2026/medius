/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420259d8 FUN_420259d8 */

char FUN_420259d8(int param_1,uint param_2)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  uint uVar4;
  uint uVar5;
  byte *pbVar6;

  param_2 = param_2 & 0xffff;
  if (param_2 < 2) {
    return '\0';
  }
  bVar1 = false;
  uVar5 = 0;
  bVar2 = false;
  do {
    pbVar6 = (byte *)(param_1 + uVar5);
    uVar4 = (uint)*pbVar6;
    bVar3 = bVar2;
    if ((uVar4 < 2) || (param_2 < uVar4 + uVar5)) break;
    if (((pbVar6[1] == 4 && 8 < uVar4) &&
        (((pbVar6[3] == 0 && (pbVar6[5] == 3)) && (pbVar6[6] == 1)))) &&
       (bVar3 = pbVar6[1] == 4 && 8 < uVar4, pbVar6[7] != 2)) {
      bVar1 = (bool)(bVar1 | pbVar6[7] == 1);
      bVar3 = bVar2;
    }
    uVar5 = uVar4 + uVar5 & 0xffff;
    bVar2 = bVar3;
  } while (uVar5 + 1 < param_2);
  if (bVar1) {
    if (bVar3 != false) goto LAB_42025a50;
  }
  else if (bVar3 != false) {
    return '\x02';
  }
  if (bVar1) {
    return '\x01';
  }
LAB_42025a50:
  return bVar3 * '\x02';
}
