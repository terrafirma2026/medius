/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42039f34 FUN_42039f34 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_42039f34(uint param_1,uint param_2,short param_3,undefined4 param_4)

{
  char cVar1;
  uint uVar2;
  byte *pbVar3;
  int iVar4;
  byte bVar5;
  int iVar6;
  uint uVar7;
  int local_78;
  undefined4 local_74;
  undefined4 uStack_70;
  ushort uStack_6c;
  undefined1 uStack_6a;
  undefined1 uStack_68;
  undefined1 auStack_64 [64];
  int local_24;

  memw();
  memw();
  local_24 = DAT_3fcc21a4;
  if ((DAT_3fcca2ac == 0) || (0x40 < param_2)) {
    uVar2 = 0;
    FUN_4038ebac();
    uVar2 = uVar2 & 0xffffcfff;
    FUN_4038ebd0(&DAT_3fcb2130,0xffffffff);
    if ((param_1 & 0x7f) != 0) goto LAB_42039f8e;
  }
  else {
    uVar2 = param_1 & 8;
    if ((param_1 & 8) == 0) {
      uVar7 = 0;
      memset(&local_74,uVar2,0x50);
      uVar7 = uVar7 & 0xffffcfff;
      local_74 = FUN_4037709c();
      memw();
      uStack_6c = (ushort)param_1 | param_3 << 8;
      uStack_70 = DAT_3fcc9a6c;
      uStack_6a = (undefined1)param_2;
      uStack_68 = (undefined1)param_4;
      uVar7 = uVar7 & 0xffffcfff;
      memcpy(auStack_64,&DAT_3fcb4e68 + (param_1 & 0xf) * 0x40,param_2);
      uVar7 = uVar7 & 0xffffcfff;
      FUN_4038ebac();
      uVar7 = uVar7 & 0xffffcfff;
      FUN_4038ebd0(&DAT_3fcb2130,0xffffffff);
      if (((param_1 & 0x7f) != 0) && (-1 < (char)param_1)) {
        pbVar3 = &DAT_3fcc9f40;
        iVar4 = 0xb;
        while (*pbVar3 != param_1) {
          uVar2 = uVar2 + 1;
          pbVar3 = pbVar3 + 0x20;
          if (iVar4 == 0 || (bool)((byte)(uVar7 >> 4) & 1)) goto LAB_4203a0a8;
          iVar4 = iVar4 + -1;
        }
        iVar4 = (uVar2 & 0xffff) * 0x20;
        (&DAT_3fcc9f44)[uVar2 * 0x20] = 0;
        cVar1 = (&DAT_3fcc9f46)[iVar4];
        bVar5 = (&DAT_3fcc9f4c)[iVar4];
        (&DAT_3fcc9f46)[iVar4] = cVar1 + '\x01';
        if (bVar5 == 0) {
          bVar5 = -((&DAT_3fcc9f51)[iVar4] + -2);
        }
        (&DAT_3fcc9f4d)[iVar4] = -(((byte)((cVar1 + '\x01') - (&DAT_3fcc9f47)[iVar4]) < bVar5) + -1)
        ;
      }
LAB_4203a0a8:
      FUN_4038ebac();
      FUN_4038ecd8(&DAT_3fcb2130);
      local_78 = 0;
      iVar4 = FUN_4038f150(DAT_3fcca2ac,&local_74,&local_78);
      if (iVar4 == 1) {
        FUN_403969d4(&DAT_3fcca2a8,1,3);
      }
      else {
        memw();
        DAT_3fcc9f38 = DAT_3fcc9f38 + 1;
        memw();
        FUN_4037d87c(param_4,param_1 & 0xf,2,(param_2 == 0) * '\x02',local_74,1,
                     &DAT_3fcb4e68 + (param_1 & 0xf) * 0x40,param_2,1);
        FUN_4039c274(param_1);
      }
      if (local_78 != 0) {
        FUN_4038e800();
      }
      FUN_4039c384(param_1);
      goto LAB_4203a12a;
    }
    uVar2 = 0;
    FUN_4038ebac();
    uVar2 = uVar2 & 0xffffcfff;
    FUN_4038ebd0(&DAT_3fcb2130,0xffffffff);
LAB_42039f8e:
    if (-1 < (char)param_1) {
      iVar4 = 0;
      pbVar3 = &DAT_3fcc9f40;
      iVar6 = 0xb;
      while (*pbVar3 != param_1) {
        iVar4 = iVar4 + 1;
        pbVar3 = pbVar3 + 0x20;
        if (iVar6 == 0 || (bool)((byte)(uVar2 >> 4) & 1)) goto LAB_42039fb9;
        iVar6 = iVar6 + -1;
      }
      (&DAT_3fcc9f44)[iVar4 * 0x20] = 0;
    }
  }
LAB_42039fb9:
  FUN_4038ebac();
  FUN_4038ecd8(&DAT_3fcb2130);
  FUN_4039c384(param_1);
LAB_4203a12a:
  memw();
  memw();
  if (local_24 != DAT_3fcc21a4) {
    FUN_403758c4();
  }
  return;
}
