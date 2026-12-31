/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42010bc8 FUN_42010bc8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_42010bc8(void)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined8 uVar7;

  iVar2 = DAT_3fcd7ba0;
  memw();
  if (DAT_3fcd7ba4 == '\0') {
    memw();
    if (DAT_3fcd7ba8 == 2) {
      memw();
      FUN_4037709c();
      uVar4 = 100;
      goto LAB_42010c86;
    }
    if ((DAT_3fcd7ba8 == 3) || (DAT_3fcd7ba8 == 1)) {
      memw();
      if (DAT_3fcd7ba8 == 3) {
        uVar7 = FUN_4037709c();
        uVar6 = 160000;
        bVar1 = true;
        uVar4 = 100;
      }
      else {
        uVar7 = FUN_4037709c();
        uVar6 = 0xa2990;
        uVar4 = 100;
        bVar1 = false;
      }
      goto LAB_42010c6e;
    }
    memw();
    FUN_4037709c();
  }
  else {
    memw();
    memw();
    uVar4 = (uint)DAT_3fcd7b9c;
    uVar7 = FUN_4037709c();
    if (iVar2 == 1) goto LAB_42010c86;
    if (iVar2 == 2) {
      bVar1 = false;
      uVar6 = 0xa2990;
LAB_42010c6e:
      uVar3 = __moddi3((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),uVar6,0);
      uVar5 = 80000;
      if (!bVar1) {
        uVar5 = 0x514c8;
      }
      if (uVar3 < uVar5) goto LAB_42010c86;
    }
  }
  uVar4 = 0;
LAB_42010c86:
  if (DAT_3fcb21fc != uVar4) {
    uVar3 = uVar4;
    if (DAT_3fcb2200 == '\0') {
      uVar3 = 0xff - uVar4;
    }
    DAT_3fcb21fc = uVar4;
    FUN_4201bae4(0,0,uVar3);
    FUN_4201b684(0);
  }
  return;
}
