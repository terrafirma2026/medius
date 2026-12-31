/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203b550 FUN_4203b550 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_4203b550(undefined1 *param_1,ushort param_2)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 uVar4;
  byte bStack_6b;
  undefined2 uStack_6a;
  undefined4 uStack_68;
  undefined1 auStack_64 [64];
  int local_24;

  memw();
  memw();
  local_24 = DAT_3fcc21a4;
  if ((((7 < param_2) && (memw(), DAT_3fcc5178 != '\0')) && (iVar3 = FUN_4038afd0(0), iVar3 != 0))
     && (iVar3 = FUN_40379448(*param_1,(byte)param_1[7] >> 1 & 1), iVar3 != 0)) {
    bVar1 = param_1[7];
    uVar4 = *param_1;
    if ((bVar1 & 2) == 0) {
      uVar2 = *(undefined4 *)(param_1 + 1);
      iVar3 = FUN_420340d8(7,uVar4,1,param_1 + 8,param_2 - 8,auStack_64,&uStack_68,&uStack_6a,
                           &bStack_6b);
      if (iVar3 == 0) {
        FUN_40399170(*param_1,uStack_68,uStack_6a,1,uVar2,0,bVar1 & 1 | bStack_6b);
      }
    }
    else {
      if ((ushort)(param_2 - 8) != 0) {
        iVar3 = FUN_42031244(uVar4,param_1[8]);
        if (iVar3 == 0) goto LAB_4203b621;
        uVar4 = *param_1;
      }
      FUN_40399108(uVar4);
    }
  }
LAB_4203b621:
  memw();
  memw();
  if (local_24 != DAT_3fcc21a4) {
    FUN_403758c4();
  }
  return;
}
