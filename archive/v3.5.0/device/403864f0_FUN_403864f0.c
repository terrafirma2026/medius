/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403864f0 FUN_403864f0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int FUN_403864f0(uint param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int local_28;
  int iStack_24;

  uVar4 = (param_1 >> 0x10) * 0x10000;
  memw();
  memw();
  iStack_24 = DAT_3fcc21a4;
  uVar5 = (param_2 + 0xffff + param_1 + (param_1 >> 0x10) * -0x10000 & 0xffff0000) + uVar4;
  if (uVar4 < uVar5) {
    iVar2 = 0;
    do {
      if (*(uint *)(_DAT_3fceffe4 + 4) <= uVar4) goto LAB_40386530;
      iVar3 = FUN_40386488(uVar4,&local_28);
      iVar1 = local_28;
      if (iVar3 != 0) {
        if (local_28 != 0) {
          FUN_4038dca0();
          FUN_40391260(iVar1,0x10000);
          FUN_4038dcb4();
          iVar2 = iVar3;
        }
      }
      uVar4 = uVar4 + 0x10000;
    } while (uVar4 < uVar5);
  }
  else {
LAB_40386530:
    iVar2 = 0;
  }
  memw();
  memw();
  if (iStack_24 != DAT_3fcc21a4) {
    FUN_403758c4();
  }
  return iVar2;
}
