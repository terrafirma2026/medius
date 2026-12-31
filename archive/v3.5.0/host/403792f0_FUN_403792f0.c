/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403792f0 FUN_403792f0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4
FUN_403792f0(uint param_1,undefined1 param_2,undefined1 param_3,byte *param_4,int param_5)

{
  undefined1 uVar1;
  byte bVar2;
  undefined1 uVar3;
  byte bVar4;
  char cVar5;
  undefined2 uVar6;
  bool bVar7;
  undefined4 uVar8;
  int iVar9;
  undefined4 *puVar10;
  short sVar11;
  byte *pbVar12;
  undefined *puVar13;
  int iVar14;
  uint uVar15;
  int local_40;

  uVar15 = 0;
  if (param_1 < 7) {
    uVar1 = *(undefined1 *)(*(int *)(DAT_3fcbfc80 + 0x54) + 4);
    iVar14 = param_1 * 0xa8;
    bVar2 = (&DAT_3fcc1cf0)[iVar14];
    local_40 = (&DAT_3fcc1ce0)[param_1 * 0x2a];
    if (local_40 < 0) {
LAB_40379370:
      (&DAT_3fcc1ce0)[param_1 * 0x2a] = 0xffffffff;
      uVar15 = uVar15 & 0xffffcfff;
      local_40 = FUN_40383aa0(uVar1,FUN_40377e8c,(uint)bVar2 << 8 | param_1);
      if (local_40 < 0) goto LAB_403792fd;
      bVar7 = false;
    }
    else {
      uVar15 = 0;
      iVar9 = FUN_40383dc0(uVar1,local_40,&DAT_3fcc1ca8 + param_1 * 0x54);
      if (iVar9 == 0) goto LAB_40379370;
      if ((&DAT_3fcc1ce4)[iVar14] == *(char *)(DAT_3fcbfc80 + 2)) {
        bVar7 = *(short *)(&DAT_3fcc1ce6 + iVar14) == (&DAT_3fcc1caa)[param_1 * 0x54];
      }
      else {
        bVar7 = false;
      }
      (&DAT_3fcc1ce0)[param_1 * 0x2a] = 0xffffffff;
    }
    uVar15 = uVar15 & 0xffffcfff;
    FUN_403771d4();
    uVar15 = uVar15 & 0xffffcfff;
    memcpy(&DAT_3fcacb18 + (param_1 & 0xffff) * 8,param_4,8);
    iVar14 = param_1 * 0xa8;
    (&DAT_3fcc1cac)[iVar14] = param_3;
    (&DAT_3fcc1cae)[iVar14] = 0;
    (&DAT_3fcc1cad)[iVar14] = 0;
    *(undefined2 *)(&DAT_3fcc1cb0 + iVar14) = 0;
    (&DAT_3fcc1caf)[iVar14] = (char)param_5;
    uVar15 = uVar15 & 0xffffcfff;
    FUN_40386b14();
    uVar15 = uVar15 & 0xffffcfff;
    FUN_40386b38(&DAT_3fca50f0,0xffffffff);
    (&DAT_3fcc1cec)[param_1 * 0x2a] = local_40;
    (&DAT_3fcc1cea)[iVar14] = param_2;
    *(undefined2 *)(&DAT_3fcc1d44 + param_1 * 0xa8) = 0;
    (&DAT_3fcc1d36)[iVar14] = 0;
    (&DAT_3fcc1d3a)[iVar14] = 0;
    (&DAT_3fcc1d34)[iVar14] = 0;
    *(undefined2 *)(&DAT_3fcc1ce8 + param_1 * 0xa8) = 1;
    (&DAT_3fcc1d35)[iVar14] = 0;
    sVar11 = (&DAT_3fcc1caa)[param_1 * 0x54];
    puVar10 = (undefined4 *)(&DAT_3fcc1cf4 + iVar14);
    iVar14 = 0xb;
    while( true ) {
      *puVar10 = 0;
      puVar10 = puVar10 + 1;
      if (iVar14 == 0 || (bool)((byte)(uVar15 >> 4) & 1)) break;
      iVar14 = iVar14 + -1;
    }
    iVar14 = param_1 * 0xa8;
    (&DAT_3fcc1cf5)[iVar14] = *param_4 >> 7;
    if (sVar11 == 0) {
      sVar11 = 8;
    }
    *(undefined2 *)(&DAT_3fcc1cf8 + iVar14) = *(undefined2 *)(param_4 + 6);
    *(short *)(&DAT_3fcc1cfa + iVar14) = sVar11;
    if (param_5 != 0) {
      iVar9 = (param_1 & 0xffff) * 0xa8;
      pbVar12 = &DAT_3fcc1cd2 + iVar9;
      puVar13 = &DAT_3fcc1cd2 + ((iVar9 + param_5) - (int)pbVar12);
      do {
        puVar13 = puVar13 + -1;
        bVar2 = (&DAT_3fcc1cff)[iVar14];
        if (bVar2 < 0xc) {
          bVar4 = (&DAT_3fcc1cfe)[iVar14];
          cVar5 = (&DAT_3fcc1cf4)[iVar14];
          *(ushort *)(&DAT_3fcc1d00 + (param_1 * 0x54 + ((uint)bVar2 + (uint)bVar4) % 0xc) * 2) =
               (ushort)*pbVar12;
          (&DAT_3fcc1cff)[iVar14] = bVar2 + 1;
          if ((cVar5 == '\x03') && ((&DAT_3fcc1cf6)[iVar14] == '\0')) {
            uVar6 = *(undefined2 *)(&DAT_3fcc1d00 + (param_1 * 0x54 + (uint)bVar4) * 2);
            (&DAT_3fcc1cf6)[iVar14] = 1;
            *(undefined2 *)(&DAT_3fcc1cfc + iVar14) = uVar6;
          }
        }
        pbVar12 = pbVar12 + 1;
      } while (puVar13 != (undefined *)0x0 && !(bool)((byte)(uVar15 >> 4) & 1));
    }
    iVar14 = param_1 * 0xa8;
    (&DAT_3fcc1cf4)[iVar14] = 1;
    (&DAT_3fcc1cf6)[iVar14] = 1;
    *(undefined2 *)(&DAT_3fcc1cfc + iVar14) = 8;
    uVar3 = (&DAT_3fcc1cfe)[iVar14];
    FUN_40386b14();
    FUN_40386c40(&DAT_3fca50f0);
    if (bVar7) {
      FUN_40383984(uVar1,local_40);
    }
    else {
      FUN_40377d78(param_1,1,0,3,8,uVar3);
    }
    uVar8 = 1;
  }
  else {
LAB_403792fd:
    uVar8 = 0;
  }
  return uVar8;
}
