/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40378eb8 FUN_40378eb8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

uint FUN_40378eb8(uint param_1,undefined4 param_2,uint param_3,int param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  byte *pbVar7;
  char *pcVar8;
  char cVar9;
  uint *puVar10;
  int iVar11;
  uint uVar12;
  char cStack_25;
  int iStack_24;

  uVar4 = param_1 & 0xf;
  uVar3 = *(uint *)(&DAT_3fcc4bb0 + uVar4 * 8);
  memw();
  iVar5 = *(int *)(&DAT_3fcc4bb4 + uVar4 * 8);
  memw();
  iStack_24 = DAT_3fcc21a4;
  uVar6 = (uint)(param_3 < uVar3);
  cStack_25 = '\0';
  uVar12 = 0;
  uVar1 = FUN_4037718c(param_1);
  if (0 < DAT_3fcca4c0) {
    pbVar7 = &DAT_3fcca490;
    iVar11 = 0;
LAB_40378f00:
    if (*pbVar7 != uVar1) goto LAB_40378f09;
    if (((int)((param_4 - iVar5) - uVar6) < 1) &&
       ((param_4 - iVar5 != uVar6 || (param_3 - uVar3 < 20000)))) {
      uVar3 = (uint)(byte)(&DAT_3fcc4c30)[uVar4];
    }
    else {
      uVar3 = 0;
    }
    pbVar7 = &DAT_3fcc4c31;
    puVar10 = &DAT_3fcc4bb8;
    uVar6 = 1;
    iVar5 = 0xe;
    while( true ) {
      if (((uVar4 != (uVar6 & 0xff)) && (memw(), (char)(&DAT_3fcb213c)[uVar6] == iVar11)) &&
         (*pbVar7 != 0)) {
        uVar2 = (uint)(param_3 < *puVar10);
        if (((int)((param_4 - puVar10[1]) - uVar2) < 1) &&
           ((param_4 - puVar10[1] != uVar2 || (param_3 - *puVar10 < 20000)))) {
          uVar3 = uVar3 + *pbVar7;
        }
      }
      uVar6 = uVar6 + 1;
      pbVar7 = pbVar7 + 1;
      puVar10 = puVar10 + 2;
      if (iVar5 == 0 || (bool)((byte)(uVar12 >> 4) & 1)) break;
      iVar5 = iVar5 + -1;
    }
    iVar5 = FUN_40398d50(uVar1,&cStack_25);
    uVar3 = iVar5 + uVar3;
    goto LAB_40379031;
  }
LAB_40378f85:
  uVar3 = FUN_40398d50(param_1,&cStack_25);
  if (((uint)DAT_3fccde5c & 1 << (sbyte)uVar4) == 0) {
    cVar9 = (&DAT_3fcb2174)[uVar4];
  }
  else {
    cVar9 = (&DAT_3fccde4c)[uVar4];
  }
  uVar1 = (uint)cVar9;
  if ((uVar1 < 6) && ((&DAT_3fccde94)[uVar1 * 0x418] != '\0')) {
    if ((&DAT_3fccde9a)[uVar1 * 0x418] != '\0') {
      uVar1 = 0xffffffff;
    }
  }
  else {
    uVar1 = 0xffffffff;
  }
  pcVar8 = &DAT_3fcb2175;
  uVar6 = 1;
  do {
    if (uVar4 == (uVar6 & 0xff)) {
LAB_40379001:
      if ((byte)(&DAT_3fcc4c30)[uVar6] != 0) {
        if (cStack_25 == '\0') {
          uVar12 = (uint)(param_3 < *(uint *)(&DAT_3fcc4bb0 + uVar6 * 8));
          if ((0 < (int)((param_4 - *(int *)(&DAT_3fcc4bb4 + uVar6 * 8)) - uVar12)) ||
             ((param_4 - *(int *)(&DAT_3fcc4bb4 + uVar6 * 8) == uVar12 &&
              (19999 < param_3 - *(uint *)(&DAT_3fcc4bb0 + uVar6 * 8))))) goto LAB_4037902a;
        }
        uVar3 = uVar3 + (byte)(&DAT_3fcc4c30)[uVar6];
      }
    }
    else if (uVar1 != 0xffffffff) {
      do {
        if ((int)*pcVar8 == uVar1) break;
        uVar6 = uVar6 + 1;
        pcVar8 = pcVar8 + 1;
        if (uVar6 == 0x10) goto LAB_40379031;
      } while (uVar4 != (uVar6 & 0xff));
      goto LAB_40379001;
    }
LAB_4037902a:
    uVar6 = uVar6 + 1;
    pcVar8 = pcVar8 + 1;
  } while (uVar6 != 0x10);
LAB_40379031:
  memw();
  if (DAT_3fcc5181 != '\0') {
    uVar1 = 0;
    if (uVar3 == 0) goto LAB_40379059;
    uVar3 = uVar3 - (cStack_25 == '\0');
  }
  uVar1 = 0xff;
  if (uVar3 < 0x100) {
    uVar1 = uVar3 & 0xff;
  }
LAB_40379059:
  memw();
  memw();
  if (iStack_24 != DAT_3fcc21a4) {
    FUN_403758c4();
  }
  return uVar1;
LAB_40378f09:
  iVar11 = iVar11 + 1;
  pbVar7 = pbVar7 + 1;
  if ((DAT_3fcca4c0 <= iVar11) || (iVar11 == 6)) goto LAB_40378f85;
  goto LAB_40378f00;
}
