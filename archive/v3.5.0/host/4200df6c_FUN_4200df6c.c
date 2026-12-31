/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200df6c FUN_4200df6c */

void FUN_4200df6c(byte *param_1,uint param_2,int param_3,int param_4,int param_5)

{
  byte bVar1;
  char *pcVar2;
  char cVar3;
  short sVar4;
  uint uVar5;
  byte *pbVar6;
  char *pcVar7;
  uint uVar8;
  int iVar9;
  char local_3c [24];
  int iStack_24;

  memw();
  memw();
  iStack_24 = DAT_3fcb12a0;
  uVar5 = 0xff;
  pbVar6 = param_1;
  iVar9 = param_3;
  do {
    iVar9 = iVar9 + -1;
    uVar8 = (uint)*pbVar6;
    pbVar6 = pbVar6 + 1;
    if (uVar8 != 0) {
      uVar5 = (uVar5 < uVar8) * uVar5 + (uVar5 >= uVar8) * uVar8 & 0xff;
    }
  } while (iVar9 != 0);
  pcVar2 = local_3c;
  pcVar7 = pcVar2;
  pbVar6 = param_1;
  iVar9 = param_3;
  do {
    iVar9 = iVar9 + -1;
    bVar1 = *pbVar6;
    pbVar6 = pbVar6 + 1;
    cVar3 = -((uVar5 + 3 < (uint)bVar1) + -1);
    if (bVar1 == 0) {
      cVar3 = '\0';
    }
    *pcVar7 = cVar3;
    pcVar7 = pcVar7 + 1;
  } while (iVar9 != 0);
  uVar8 = 0;
  uVar5 = 0;
  do {
    if (param_1[uVar8] != 0) {
      if (uVar8 < 8) {
        sVar4 = (short)((param_2 & 7) * (uint)*(ushort *)(param_1 + 0x18) >> 3) + 1;
      }
      else {
        sVar4 = *(ushort *)(param_1 + 0x1a) +
                (short)((((uint)*(ushort *)(param_1 + 0x1c) - (uint)*(ushort *)(param_1 + 0x1a)) + 1
                        ) * (param_2 - 0x38 & 0xf) >> 4);
      }
      cVar3 = *pcVar2;
      *(short *)(uVar5 * 2 + param_4) = sVar4;
      pcVar7 = (char *)(param_5 + uVar5);
      uVar5 = uVar5 + 1 & 0xff;
      *pcVar7 = cVar3;
    }
    uVar8 = uVar8 + 1;
    pcVar2 = pcVar2 + 1;
    param_2 = param_2 + 7;
    param_3 = param_3 + -1;
  } while (param_3 != 0);
  memw();
  memw();
  if (iStack_24 != DAT_3fcb12a0) {
    FUN_403754e0();
  }
  return;
}
