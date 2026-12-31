/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42013a0c FUN_42013a0c */

/* WARNING: Removing unreachable block (ram,0x42013aa8) */
/* WARNING: Removing unreachable block (ram,0x42013ab0) */
/* WARNING: Removing unreachable block (ram,0x42013ac4) */
/* WARNING: Removing unreachable block (ram,0x42013aff) */
/* WARNING: Removing unreachable block (ram,0x42013b18) */
/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_42013a0c(void)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  void *__src;
  int iVar6;
  uint uVar7;
  uint in_t0;
  longlong lVar8;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  int local_24;

  memw();
  uVar4 = 0x2000000;
  iVar6 = 0x2000000;
  uVar1 = 9;
  iVar2 = 0x1f;
  uStack_2c = 0;
  uStack_28 = 0;
  memw();
  local_24 = DAT_3fcc21a4;
  uVar7 = 0;
  uStack_48 = 0;
  uStack_44 = 0x2000000;
  uStack_40 = 0x2000000;
  uStack_38 = 0x2000000;
  uStack_3c = 0;
  uStack_4c = 9;
  uStack_34 = 0x1f;
  uStack_30 = 3;
  lVar8 = ZEXT48(&uStack_4c) << 0x20;
  while( true ) {
    __src = (void *)((ulonglong)lVar8 >> 0x20);
    if ((uVar1 & 1) != 0) {
      if (uVar4 < 0x50001) {
        uVar3 = uVar7;
        iVar5 = iVar6;
      }
      else {
        uVar3 = uVar4 - 0x50000;
        iVar5 = (int)lVar8 + 0x50000;
      }
      *(uint *)((int)__src + 0x14) = uVar3;
      *(int *)((int)__src + 0x10) = iVar5;
    }
    if ((uVar1 & 8) != 0) {
      uVar1 = uVar7;
      if (0x10000 < uVar4) {
        iVar6 = *(int *)((int)__src + 0x10) + 0x10000;
        uVar1 = *(int *)((int)__src + 0x14) - 0x10000;
      }
      *(uint *)((int)__src + 0x14) = uVar1;
      *(int *)((int)__src + 0x10) = iVar6;
    }
    iVar2 = iVar2 + 1;
    uVar1 = (uint)(iVar2 != 0);
    uVar4 = in_t0;
    DAT_3fcd7c40 = uVar1;
    if (*(int *)((int)__src + 0x18) != -1) {
      memcpy(&DAT_3fcd7c44,__src,0x28);
      uVar7 = 1;
      DAT_3fcd7c64 = 0;
      DAT_3fcd7c68 = &DAT_3fcd7c64;
      uVar4 = in_t0;
    }
    if (uVar7 == uVar1) break;
    uVar7 = 0;
    iVar6 = 0;
    lVar8 = FUN_40396858(0,0);
    in_t0 = uVar4;
  }
  memw();
  memw();
  if (local_24 != DAT_3fcc21a4) {
    FUN_403758c4();
  }
  return;
}
