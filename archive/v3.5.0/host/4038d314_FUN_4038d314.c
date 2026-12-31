/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038d314 FUN_4038d314 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int FUN_4038d314(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  ulonglong uVar7;
  undefined8 uVar8;
  uint uStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  int local_24;

  memw();
  memw();
  local_24 = DAT_3fcb12a0;
  iVar1 = FUN_40391990();
  if ((iVar1 == 0) || (iVar1 = FUN_40391924(&uStack_38,&iStack_30,0), iVar1 == 0)) {
    iVar1 = 1;
  }
  else {
    uVar7 = FUN_40377140();
    uVar5 = (int)uVar7 * 1000;
    uVar3 = uVar5 - uStack_38;
    iVar4 = (((int)(uVar7 >> 0x20) * 1000 + (int)((uVar7 & 0xffffffff) * 1000 >> 0x20)) - iStack_34)
            - (uint)(uVar5 < uStack_38);
    uVar8 = FUN_40391974();
    iVar2 = (int)((ulonglong)uVar8 >> 0x20);
    uVar5 = (int)uVar8 - 30000;
    iVar6 = iVar2 + -1;
    if (uVar5 < 0xffff8ad0) {
      iVar6 = iVar2;
    }
    if ((iVar6 <= iVar4) && ((iVar6 != iVar4 || (uVar5 <= uVar3)))) {
      iVar6 = iStack_2c + -1;
      if (iStack_30 - 59999U < 0xffff15a1) {
        iVar6 = iStack_2c;
      }
      iVar1 = 1;
      if ((iVar4 < iVar6) || ((iVar6 == iVar4 && (uVar3 < iStack_30 - 59999U)))) {
        iVar1 = 0;
      }
    }
  }
  memw();
  memw();
  if (local_24 != DAT_3fcb12a0) {
    FUN_403754e0();
  }
  return iVar1;
}
