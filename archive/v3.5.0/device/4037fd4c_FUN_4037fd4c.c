/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4037fd4c FUN_4037fd4c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_4037fd4c(byte *param_1,ushort param_2)

{
  char cVar1;
  char cVar2;
  byte bVar3;
  byte bVar4;
  ushort uVar5;
  ushort uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  undefined2 *puVar11;
  byte *pbVar12;
  uint uVar13;
  size_t __n;
  int iVar14;
  uint uVar15;
  undefined8 uVar16;
  undefined4 uStack_78;
  undefined1 local_72;
  byte local_71 [3];
  undefined2 local_6e;
  undefined1 auStack_6c [8];
  undefined1 auStack_64 [56];
  undefined1 auStack_2c [8];
  int local_24;

  memw();
  memw();
  local_24 = DAT_3fcc21a4;
  if ((param_2 < 4) || (uVar10 = (uint)*param_1, 6 < uVar10)) goto LAB_40380020;
  uStack_78 = 0;
  uVar15 = 0;
  FUN_4038ebac();
  uVar15 = uVar15 & 0xffffcfff;
  FUN_4038ebd0(&DAT_3fcb13c0,0xffffffff);
  iVar9 = uVar10 * 0x98;
  if (((&DAT_3fcc4387)[iVar9] != '\0') && ((&DAT_3fcc4388)[iVar9] == param_1[1])) {
    (&DAT_3fcc4387)[iVar9] = 0;
  }
  iVar9 = uVar10 * 0x98;
  memw();
  if ((((&DAT_3fcc4385)[iVar9] != '\x01') || (memw(), param_1[1] != (&DAT_3fcc4386)[iVar9])) ||
     (*(char *)(&DAT_3fcc43b6 + uVar10 * 0x4c) != '\0')) {
    FUN_4038ebac();
    FUN_4038ecd8(&DAT_3fcb13c0);
    FUN_4038ebac();
    goto LAB_40380020;
  }
  *(undefined1 *)(&DAT_3fcc43e6 + uVar10 * 0x4c) = 1;
  uVar13 = (uint)(ushort)(param_2 - 4);
  __n = (uVar13 < 0x40) * uVar13 + (uint)(uVar13 >= 0x40) * 0x40;
  *(byte *)((int)&DAT_3fcc43e6 + iVar9 + 1) = param_1[2];
  (&DAT_3fcc43e8)[iVar9] = (char)__n;
  if (param_2 != 4) {
    uVar15 = uVar15 & 0xffffcfff;
    memcpy((&PTR_DAT_3fcb13c8)[(byte)(&DAT_3fcc4380)[iVar9]] + 0x340,param_1 + 4,__n);
  }
  iVar9 = uVar10 * 0x98;
  cVar1 = *(char *)((int)&DAT_3fcc43e6 + iVar9 + 1);
  cVar2 = (&DAT_3fcc43ae)[iVar9];
  if (((&DAT_3fcc43e5)[iVar9] & 0x80) == 0) {
    if (cVar1 != '\0') goto LAB_4037ff78;
    if (((&DAT_3fcc4380)[iVar9] == '\0') && (cVar2 == -1)) {
      uVar15 = uVar15 & 0xffffcfff;
      memcpy(auStack_2c,&DAT_3fcc4389 + uVar10 * 0x98,8);
      uStack_78 = (&DAT_3fcc4398)[uVar10 * 0x26];
      memw();
      DAT_3fcc3fa0 = DAT_3fcc3fa0 + '\x01';
      memw();
      uVar15 = uVar15 & 0xffffcfff;
      uVar16 = FUN_4037709c();
      DAT_3fcc3f9c = (undefined4)((ulonglong)uVar16 >> 0x20);
      DAT_3fcc3f98 = (undefined4)uVar16;
      uVar15 = uVar15 & 0xffffcfff;
      FUN_4038ebac();
      uVar15 = uVar15 & 0xffffcfff;
      FUN_4038ecd8(&DAT_3fcb13c0);
      pbVar12 = local_71 + 2;
      iVar9 = 0x42;
      while( true ) {
        *pbVar12 = 0;
        pbVar12 = pbVar12 + 1;
        if (iVar9 == 0 || (bool)((byte)(uVar15 >> 4) & 1)) break;
        iVar9 = iVar9 + -1;
      }
      local_71[0] = *param_1;
      local_71[1] = param_1[1];
      local_72 = 7;
      memcpy(auStack_6c,auStack_2c,8);
      memcpy(auStack_64,&uStack_78,4);
LAB_4037ffbf:
      iVar9 = FUN_4038ebac();
      FUN_40378490(&local_72,iVar9 != 0);
      FUN_4038ebac();
      goto LAB_40380020;
    }
    if (cVar2 == '\b') goto LAB_4037fedd;
LAB_4037ff72:
    iVar9 = 0;
  }
  else {
    if (cVar2 == '\b') {
      if (cVar1 != '\0') goto LAB_4037ff78;
LAB_4037fedd:
      iVar9 = uVar10 * 0x98;
      cVar1 = (&DAT_3fcc4394)[iVar9];
      *(undefined1 *)(&DAT_3fcc43b6 + uVar10 * 0x4c) = 1;
      if (cVar1 == '\0') {
        uVar5 = *(ushort *)(&DAT_3fcc43b2 + iVar9);
        uVar6 = (&DAT_3fcc4392)[uVar10 * 0x4c];
        *(undefined1 *)((int)&DAT_3fcc43b6 + iVar9 + 1) = 1;
        (&DAT_3fcc43f8)[iVar9] = 0x80;
        *(undefined2 *)(&DAT_3fcc43b8 + iVar9) = 0;
        *(ushort *)(&DAT_3fcc43ba + iVar9) = (uVar5 < uVar6) * uVar5 + (uVar5 >= uVar6) * uVar6;
      }
      else {
        uVar5 = (&DAT_3fcc4392)[uVar10 * 0x4c];
        if (uVar5 != 0) {
          uVar6 = *(ushort *)(&DAT_3fcc43b2 + iVar9);
          *(undefined1 *)((int)&DAT_3fcc43b6 + iVar9 + 1) = 0;
          (&DAT_3fcc43f8)[iVar9] = 0x80;
          *(ushort *)(&DAT_3fcc43ba + iVar9) = (uVar6 < uVar5) * uVar6 + (uVar6 >= uVar5) * uVar5;
          *(undefined2 *)(&DAT_3fcc43b8 + iVar9) = 0;
          uVar15 = uVar15 & 0xffffcfff;
          FUN_4038ebac();
          uVar15 = uVar15 & 0xffffcfff;
          FUN_4038ecd8(&DAT_3fcb13c0);
          pbVar12 = local_71 + 2;
          iVar9 = 0x42;
          while( true ) {
            *pbVar12 = 0;
            pbVar12 = pbVar12 + 1;
            if (iVar9 == 0 || (bool)((byte)(uVar15 >> 4) & 1)) break;
            iVar9 = iVar9 + -1;
          }
          local_71[0] = *param_1;
          local_71[1] = param_1[1];
          local_72 = 6;
          goto LAB_4037ffbf;
        }
        *(undefined1 *)((int)&DAT_3fcc43b6 + iVar9 + 1) = 1;
        (&DAT_3fcc43f8)[iVar9] = 0x80;
        *(undefined4 *)(&DAT_3fcc43b8 + uVar10 * 0x98) = 0;
      }
      goto LAB_4037ff72;
    }
    if (cVar1 == '\0') goto LAB_4037ff72;
LAB_4037ff78:
    uVar15 = uVar15 & 0xffffcfff;
    iVar9 = FUN_4203bffc(&DAT_3fcc4380 + uVar10 * 0x98);
    if (iVar9 == 0) goto LAB_4037ff72;
    memw();
    DAT_3fcc3fa1 = 1;
  }
  uVar15 = uVar15 & 0xffffcfff;
  iVar7 = FUN_40378a60(&DAT_3fcc4380 + uVar10 * 0x98);
  uVar15 = uVar15 & 0xffffcfff;
  FUN_4038ebac();
  uVar15 = uVar15 & 0xffffcfff;
  FUN_4038ecd8(&DAT_3fcb13c0);
  bVar3 = *param_1;
  bVar4 = param_1[1];
  uVar15 = uVar15 & 0xffffcfff;
  iVar8 = FUN_4038ebac();
  if (iVar7 != 0xff) {
    puVar11 = &local_6e;
    iVar14 = 0x20;
    while( true ) {
      *puVar11 = 0;
      puVar11 = puVar11 + 1;
      if (iVar14 == 0 || (bool)((byte)(uVar15 >> 4) & 1)) break;
      iVar14 = iVar14 + -1;
    }
    local_72 = 3;
    local_71[2] = (byte)iVar7;
    uVar15 = uVar15 & 0xffffcfff;
    local_71[0] = bVar3;
    local_71[1] = bVar4;
    FUN_40378490(&local_72,iVar8 != 0);
  }
  if (iVar9 != 0) {
    uVar15 = uVar15 & 0xffffcfff;
    iVar9 = FUN_4038ebac();
    pbVar12 = local_71;
    iVar7 = 0x44;
    while( true ) {
      *pbVar12 = 0;
      pbVar12 = pbVar12 + 1;
      if (iVar7 == 0 || (bool)((byte)(uVar15 >> 4) & 1)) break;
      iVar7 = iVar7 + -1;
    }
    local_72 = 0xb;
    FUN_40378490(&local_72,iVar9 != 0);
  }
LAB_40380020:
  memw();
  memw();
  if (local_24 != DAT_3fcc21a4) {
    FUN_403758c4();
  }
  return;
}
