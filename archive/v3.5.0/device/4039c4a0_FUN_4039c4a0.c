/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4039c4a0 FUN_4039c4a0 */

void FUN_4039c4a0(uint param_1)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  byte *pbVar5;
  int iVar6;
  undefined4 *puVar7;
  byte bVar8;
  uint uVar9;
  uint uVar10;
  void *__dest;
  int iVar11;
  uint uVar12;
  undefined4 local_74;
  undefined4 uStack_70;
  ushort uStack_6c;
  byte bStack_6a;
  undefined1 uStack_69;
  undefined1 auStack_64 [64];
  int iStack_24;

  uVar12 = 0;
  memw();
  memw();
  iStack_24 = DAT_3fcc21a4;
  if (DAT_3fcc9a70 != 0) {
    uVar12 = 0;
    FUN_4038f384(DAT_3fcc9a70,0xffffffff);
  }
  uVar12 = uVar12 & 0xffffcfff;
  FUN_4038ebd0(&DAT_3fcb2130,0xffffffff);
  if ((param_1 & 0x7f) != 0) {
    while (bVar8 = DAT_3fcc9a74, -1 < (char)param_1) {
      pbVar5 = &DAT_3fcc9f40;
      uVar9 = 0;
      iVar11 = 0xb;
      while (*pbVar5 != param_1) {
        uVar9 = uVar9 + 1;
        pbVar5 = pbVar5 + 0x20;
        if (iVar11 == 0 || (bool)((byte)(uVar12 >> 4) & 1)) goto LAB_4039c62b;
        iVar11 = iVar11 + -1;
      }
      iVar11 = uVar9 * 0x20;
      cVar2 = (&DAT_3fcc9f45)[iVar11];
      if ((cVar2 == '\0') || ((&DAT_3fcc9f4d)[iVar11] != '\0')) break;
      uVar3 = 0;
      puVar7 = &DAT_3fcc9a78;
      while( true ) {
        if (uVar3 == DAT_3fcc9a74) goto LAB_4039c62b;
        pbVar5 = (byte *)(puVar7 + 2);
        puVar7 = puVar7 + 0x13;
        if (*pbVar5 == param_1) break;
        uVar3 = uVar3 + 1;
      }
      uVar10 = uVar3 + 1 & 0xffff;
      iVar1 = uVar3 * 0x4c;
      iVar6 = uVar10 * 0x4c;
      __dest = (void *)(iVar6 + 0x3fcc9a2c);
      if ((byte)(&DAT_3fcc9a82)[iVar1] < 0x41) {
        iVar4 = (uVar9 & 0xffff) * 0x20;
        uVar12 = uVar12 & 0xffffcfff;
        memset(&local_74,0,0x50);
        uStack_70 = (&DAT_3fcc9a7c)[uVar3 * 0x13];
        local_74 = (&DAT_3fcc9a78)[uVar3 * 0x13];
        bStack_6a = (&DAT_3fcc9a82)[iVar1];
        uStack_6c = (ushort)param_1 | (ushort)(byte)(&DAT_3fcc9a81)[iVar1] << 8;
        uStack_69 = 1;
        uVar12 = uVar12 & 0xffffcfff;
        memcpy(auStack_64,(void *)(iVar6 + 0x3fcc9a37),(uint)bStack_6a);
        bVar8 = DAT_3fcc9a74;
        uVar12 = uVar12 & 0xffffcfff;
        memmove(__dest,&DAT_3fcc9a78 + uVar10 * 0x13,((DAT_3fcc9a74 - uVar3) + -1) * 0x4c);
        DAT_3fcc9a74 = bVar8 - 1;
        (&DAT_3fcc9f45)[iVar11] = (&DAT_3fcc9f45)[iVar11] + -1;
        cVar2 = (&DAT_3fcc9f46)[iVar4];
        bVar8 = (&DAT_3fcc9f4c)[iVar4];
        (&DAT_3fcc9f46)[iVar4] = cVar2 + '\x01';
        if (bVar8 == 0) {
          bVar8 = -((&DAT_3fcc9f51)[iVar4] + -2);
        }
        (&DAT_3fcc9f4d)[iVar4] = -(((byte)((cVar2 + '\x01') - (&DAT_3fcc9f47)[iVar4]) < bVar8) + -1)
        ;
        uVar12 = uVar12 & 0xffffcfff;
        FUN_4038ecd8(&DAT_3fcb2130);
        if (DAT_3fcca2ac != 0) {
          uVar12 = uVar12 & 0xffffcfff;
          iVar11 = FUN_4038eff4(DAT_3fcca2ac,&local_74,0);
          if (iVar11 == 1) {
            uVar12 = uVar12 & 0xffffcfff;
            FUN_403969d4(&DAT_3fcca2a8,1,3);
            goto LAB_4039c4da;
          }
        }
        memw();
        DAT_3fcc9f38 = DAT_3fcc9f38 + 1;
        memw();
        uVar12 = uVar12 & 0xffffcfff;
        FUN_4039c274(param_1);
      }
      else {
        uVar12 = uVar12 & 0xffffcfff;
        memmove(__dest,&DAT_3fcc9a78 + uVar10 * 0x13,((DAT_3fcc9a74 - uVar3) + -1) * 0x4c);
        DAT_3fcc9a74 = bVar8 - 1;
        (&DAT_3fcc9f45)[iVar11] = cVar2 + -1;
        uVar12 = uVar12 & 0xffffcfff;
        FUN_4038ecd8(&DAT_3fcb2130);
        memw();
        DAT_3fcc9f38 = DAT_3fcc9f38 + 1;
        memw();
      }
LAB_4039c4da:
      uVar12 = uVar12 & 0xffffcfff;
      FUN_4038ebd0(&DAT_3fcb2130,0xffffffff);
    }
  }
LAB_4039c62b:
  FUN_4038ecd8(&DAT_3fcb2130);
  if (DAT_3fcc9a70 != 0) {
    FUN_4038eff4(DAT_3fcc9a70,0,0);
  }
  FUN_4039c384(param_1);
  memw();
  memw();
  if (iStack_24 != DAT_3fcc21a4) {
    FUN_403758c4();
  }
  return;
}
