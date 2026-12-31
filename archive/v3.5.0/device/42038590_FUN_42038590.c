/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42038590 FUN_42038590 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_42038590(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined8 uVar6;

  DAT_3fcc5790 = 0;
  if (param_1 == 0) {
    DAT_3fcc59d6 = DAT_3fcc59d6 + 1;
  }
  else {
    DAT_3fcc59d8 = DAT_3fcc59d8 + 1;
  }
  if ((DAT_3fcc5778 < 0) || (DAT_3fcc577e == '\0' && DAT_3fcc577f == '\0')) {
    iVar4 = ((int)DAT_3fcc5778 >> 0x1f) + 1;
    uVar1 = DAT_3fcc5794;
    uVar5 = DAT_3fcc5798;
  }
  else {
    uVar5 = 0;
    iVar4 = 1;
    uVar1 = 0;
  }
  FUN_4039aee0(0xb,DAT_3fcc5780,&DAT_3fcc5778,iVar4,param_1,uVar5,uVar1,&DAT_3fcc57d0,&DAT_3fcc588c)
  ;
  if (param_1 == 0xfe) {
    uVar6 = FUN_4037709c();
    uVar3 = (int)((ulonglong)uVar6 >> 0x20) - DAT_3fcc578c;
    uVar2 = (uint)((uint)uVar6 < DAT_3fcc5788);
    if ((0 < (int)(uVar3 - uVar2)) || ((uVar3 == uVar2 && (249999 < (uint)uVar6 - DAT_3fcc5788)))) {
      DAT_3fcc59d8 = DAT_3fcc59d8 + DAT_3fcc57b0;
      DAT_3fcc57ac = DAT_3fcc57a8;
      DAT_3fcc57b0 = 0;
    }
  }
  FUN_42033098();
  return;
}
