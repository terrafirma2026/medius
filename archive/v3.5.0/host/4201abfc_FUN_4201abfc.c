/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201abfc FUN_4201abfc */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_4201abfc(void)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined8 uVar7;

  iVar2 = DAT_3fcd4f0c;
  memw();
  if (DAT_3fcd4f10 == '\0') {
    memw();
    if (DAT_3fcd4f14 == 2) {
      memw();
      FUN_40377140();
      uVar4 = 100;
      goto LAB_4201acba;
    }
    if ((DAT_3fcd4f14 == 3) || (DAT_3fcd4f14 == 1)) {
      memw();
      if (DAT_3fcd4f14 == 3) {
        uVar7 = FUN_40377140();
        uVar6 = 160000;
        bVar1 = true;
        uVar4 = 100;
      }
      else {
        uVar7 = FUN_40377140();
        uVar6 = 0xa2990;
        uVar4 = 100;
        bVar1 = false;
      }
      goto LAB_4201aca2;
    }
    memw();
    FUN_40377140();
  }
  else {
    memw();
    memw();
    uVar4 = (uint)DAT_3fcd4f08;
    uVar7 = FUN_40377140();
    if (iVar2 == 1) goto LAB_4201acba;
    if (iVar2 == 2) {
      bVar1 = false;
      uVar6 = 0xa2990;
LAB_4201aca2:
      uVar3 = __moddi3((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),uVar6,0);
      uVar5 = 80000;
      if (!bVar1) {
        uVar5 = 0x514c8;
      }
      if (uVar3 < uVar5) goto LAB_4201acba;
    }
  }
  uVar4 = 0;
LAB_4201acba:
  if (DAT_3fca5174 != uVar4) {
    uVar3 = uVar4;
    if (DAT_3fca5178 == '\0') {
      uVar3 = 0xff - uVar4;
    }
    DAT_3fca5174 = uVar4;
    FUN_42020ca0(0,0,uVar3);
    FUN_42020840(0);
  }
  return;
}
