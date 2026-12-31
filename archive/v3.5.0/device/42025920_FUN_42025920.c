/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42025920 FUN_42025920 */

char FUN_42025920(char *param_1,byte *param_2,int param_3)

{
  byte bVar1;
  bool bVar2;
  char cVar3;
  byte bVar4;
  byte bVar5;
  int iVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;

  iVar6 = (uint)(param_3 < 6) * param_3 + (uint)(param_3 >= 6) * 6;
  if (param_3 < 1) {
    cVar3 = '\0';
  }
  else {
    bVar8 = 0;
    bVar2 = false;
    bVar7 = 0;
    bVar9 = 0;
    bVar4 = 0;
    if (iVar6 < 1) {
      iVar6 = 1;
    }
    do {
      iVar6 = iVar6 + -1;
      bVar1 = *param_2;
      bVar5 = bVar4;
      bVar10 = bVar9;
      if (((bVar1 != 0) && (bVar5 = bVar1, bVar10 = bVar1, param_2[1] != 2)) &&
         (bVar5 = bVar4, bVar10 = bVar9, param_2[1] == 1)) {
        bVar8 = bVar1;
        bVar7 = bVar1;
      }
      if (*param_1 != '\0') {
        bVar10 = bVar10 | param_1[0x9b] != '\0';
      }
      if ((param_1[0xda] != 0) && (bVar7 = param_1[0xda], param_1[0xe1] != 0)) {
        bVar2 = (bool)(bVar2 | 0x1f < *(ushort *)(param_1 + 0x11c));
        bVar7 = param_1[0xe1];
      }
      param_2 = param_2 + 2;
      param_1 = param_1 + 0x130;
      bVar9 = bVar10;
      bVar4 = bVar5;
    } while (iVar6 != 0);
    if (((bVar7 == 1) || (cVar3 = '\x02', bVar10 == 0)) &&
       ((bVar10 == 1 || (cVar3 = '\x01', bVar7 == 0)))) {
      if (bVar10 == 0) {
        cVar3 = '\0';
      }
      else if (bVar2) {
        cVar3 = (bVar8 & bVar5) + 1;
      }
      else {
        cVar3 = -((bVar8 & (bVar5 ^ 1)) - 2);
      }
    }
  }
  return cVar3;
}
