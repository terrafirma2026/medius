/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40387048 FUN_40387048 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_40387048(int *param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  undefined8 uVar8;

  uVar2 = rsr_prid();
  uVar3 = uVar2 >> 0xd & 1;
  iVar4 = *param_1;
  uVar2 = 1 << 0x20 - (0x20 - (uVar2 >> 0xd & 1));
  do {
    memw();
    memw();
    *(uint *)(iVar4 + 0x6c) = *(uint *)(iVar4 + 0x6c) | uVar2;
    uVar8 = FUN_4038af98(param_1,1);
    iVar4 = *param_1;
    memw();
    iVar1 = __udivdi3((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),
                      *(uint *)(iVar4 + (uVar3 + 0xc) * 4 + 4) & 0x3ffffff,0);
    iVar5 = *(int *)(&DAT_3fcb1820 + uVar3 * 4);
    if (iVar1 != iVar5) {
      iVar7 = iVar1 - iVar5;
      iVar4 = 1;
      if (iVar5 != 0) {
        iVar7 = iVar1;
        iVar4 = iVar1 - iVar5;
      }
      *(int *)(&DAT_3fcb1820 + uVar3 * 4) = iVar7;
      do {
        func_0x403762d8();
        uVar6 = rsr_prid();
        if ((uVar6 >> 0xd & 1) == 0) {
          iVar1 = FUN_40387c20();
        }
        else {
          iVar1 = FUN_40388fa0();
        }
        if (iVar1 != 0) {
          FUN_40386d54();
        }
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
      iVar4 = *param_1;
    }
    memw();
  } while ((uVar2 & *(uint *)(iVar4 + 0x70)) != 0);
  return;
}
