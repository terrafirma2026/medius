/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4037d87c FUN_4037d87c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_4037d87c(byte param_1,uint param_2,uint param_3,uint param_4,undefined4 param_5,
                 uint param_6,void *param_7,ushort param_8)

{
  byte bVar1;
  bool bVar2;
  bool bVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  ushort uVar8;
  ushort uVar9;
  ushort *puVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  undefined4 local_70;
  uint uStack_6c;
  uint uStack_68;
  undefined1 auStack_64 [64];
  int local_24;

  memw();
  memw();
  local_24 = DAT_3fcc21a4;
  memw();
  uVar12 = (uint)DAT_3fcc520c;
  uVar4 = (uint)param_1;
  memw();
  uVar5 = param_2 & 0xffff;
  param_3 = param_3 & 0xff;
  if (((uVar4 < 0xc) && (((uint)DAT_3fcc51ca & 1 << (param_1 & 0x1f)) != 0)) &&
     ((byte)(&DAT_3fcc5312)[uVar12 * 0x104] != 0)) {
    uVar11 = 1;
    uVar13 = 0xffffffff;
    puVar10 = (ushort *)(&DAT_3fcc5210 + uVar12 * 0x104);
    iVar6 = -1;
    do {
      if (*(byte *)((int)puVar10 + 3) == 0) {
        if (uVar4 == (byte)puVar10[1]) {
          if (uVar5 == *puVar10) {
            iVar7 = 4;
          }
          else {
            if (*puVar10 != 0xffff) goto LAB_4037d969;
            iVar7 = 2;
          }
        }
        else {
          iVar7 = 0;
          if ((byte)puVar10[1] != 0xff) goto LAB_4037d969;
        }
LAB_4037d961:
        if (iVar6 < iVar7) {
          uVar13 = uVar11 - 1;
          iVar6 = iVar7;
        }
      }
      else {
        if (param_3 == 0) {
          bVar1 = (byte)puVar10[1];
        }
        else {
          if (param_3 != *(byte *)((int)puVar10 + 3)) goto LAB_4037d969;
          bVar1 = (byte)puVar10[1];
        }
        if (uVar4 == bVar1) {
          if (uVar5 == *puVar10) {
            iVar7 = 5;
          }
          else {
            iVar7 = 3;
            if (*puVar10 != 0xffff) goto LAB_4037d969;
          }
          goto LAB_4037d961;
        }
        iVar7 = 1;
        if (bVar1 == 0xff) goto LAB_4037d961;
      }
LAB_4037d969:
      bVar2 = uVar11 != 0x20;
      bVar3 = (uVar11 & 0xff) < (uint)(byte)(&DAT_3fcc5312)[uVar12 * 0x104];
      uVar11 = uVar11 + 1;
      puVar10 = puVar10 + 3;
    } while (bVar2 && bVar3);
    if (uVar13 != 0xffffffff) {
      uVar8 = (ushort)(byte)(&DAT_3fcc5214)[uVar13 * 6 + uVar12 * 0x104];
      iVar7 = 1 << 0x20 - (0x20 - (uVar13 & 0x1f));
      iVar6 = FUN_4039b3b4(uVar4,iVar7);
      if (iVar6 != 0) {
        uVar9 = param_8;
        if (uVar8 != 0) {
          uVar9 = (uVar8 < param_8) * uVar8 + (uVar8 >= param_8) * param_8;
        }
        uStack_6c = param_6 & 0xff | uVar4 << 8 | (param_2 & 0xff) << 0x10 | (uVar5 >> 8) << 0x18;
        uStack_68 = param_3 | (param_4 & 0xff) << 8 | (uint)(param_8 & 0xff) << 0x10 |
                    (uint)(param_8 >> 8) << 0x18;
        uVar5 = (uint)(ushort)((uVar9 < 0x40) * uVar9 + (ushort)(uVar9 >= 0x40) * 0x40);
        local_70 = param_5;
        if ((uVar9 != 0 || bVar2 && bVar3) && (param_7 != (void *)0x0 || bVar2 && bVar3)) {
          memcpy(auStack_64,param_7,uVar5);
        }
        iVar6 = FUN_4039b0c0(uVar4,iVar7,0x16,&local_70,uVar5 + 0xc & 0xffff);
        if (iVar6 != 0) {
          FUN_4039b5fc();
        }
      }
    }
  }
  memw();
  memw();
  if (local_24 != DAT_3fcc21a4) {
    FUN_403758c4();
  }
  return;
}
