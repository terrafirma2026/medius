/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40377458 FUN_40377458 */

/* WARNING: Removing unreachable block (ram,0x403774f2) */
/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_40377458(uint param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  longlong lVar5;
  longlong lVar6;
  undefined1 auStack_74 [4];
  uint uStack_70;
  int iStack_24;

  memw();
  memw();
  iStack_24 = DAT_3fcc21a4;
  if (DAT_3fcc9a64 != 0) {
    memw();
    if (DAT_3fcc9a68 + 1 <= param_1) {
      lVar5 = 0;
      uVar1 = DAT_3fcc9a68 + 1;
      uVar4 = 0;
      do {
        uVar3 = uVar1;
        uVar1 = DAT_3fcc9a68;
        if (uVar3 != uVar4) {
          lVar5 = FUN_4037709c();
          lVar5 = lVar5 + 50000;
        }
        iVar2 = FUN_4039c960();
        if (iVar2 == 0) break;
        if (((param_2 == 0) &&
            ((((DAT_3fcca2ac != 0 && (iVar2 = FUN_4038f4cc(DAT_3fcca2ac,auStack_74,0), iVar2 == 1))
              && (uStack_70 < uVar3)) || (memw(), DAT_3fcb212c < uVar3)))) ||
           (iVar2 = FUN_4038c34c(), iVar2 == 0)) {
          memw();
          if ((DAT_3fcc9a68 == uVar1) && (lVar6 = FUN_4037709c(), lVar5 <= lVar6))
          goto LAB_40377512;
        }
        else {
          memw();
          if (DAT_3fcc9a68 == uVar1) {
LAB_40377512:
            FUN_4038c364(0x35,0,0);
            memw();
            DAT_3fcc9a68 = uVar3;
          }
        }
        FUN_4038eff4(DAT_3fcc9a64,0,0);
        memw();
        if (DAT_3fcc9a68 < uVar3) {
          FUN_4038f96c(1);
        }
        memw();
        uVar1 = DAT_3fcc9a68 + 1;
        uVar4 = uVar3;
      } while (DAT_3fcc9a68 + 1 <= param_1);
    }
  }
  memw();
  memw();
  if (iStack_24 != DAT_3fcc21a4) {
    FUN_403758c4();
  }
  return;
}
