/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038dac0 FUN_4038dac0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 FUN_4038dac0(int param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  longlong lVar8;

  if (param_2 == 0) {
    FUN_40396858(0,0,0,0);
  }
  uVar2 = FUN_4038d000();
  uVar3 = FUN_4038d810(param_1,param_2);
  uVar6 = uVar2 * param_2;
  uVar2 = (uint)((ulonglong)uVar2 * (ulonglong)param_2 >> 0x20);
  if (param_1 == 2) {
    uVar5 = uVar2 * 1000000 + (int)((ulonglong)uVar6 * 1000000 >> 0x20);
    uVar1 = (uint)(CONCAT44(uVar5,uVar6 * 1000000) >> 0xf);
    uVar5 = uVar5 >> 0xf;
    lVar8 = __udivdi3(uVar1,uVar5,2000,0);
    if ((uVar5 - (int)((ulonglong)lVar8 >> 0x20) != (uint)(uVar1 < (uint)lVar8)) ||
       (uVar3 < uVar1 - (uint)lVar8)) {
      return 0;
    }
    lVar8 = lVar8 + CONCAT44(uVar5,uVar1);
    if (((int)((ulonglong)lVar8 >> 0x20) == 0) && ((uint)lVar8 < uVar3)) {
      return 0;
    }
  }
  uVar1 = (uint)(CONCAT44(uVar2,uVar6) >> 1);
  uVar7 = uVar3 * 0x80000 + -1 + uVar1;
  uVar5 = (uVar3 >> 0xd) - 1;
  if (uVar3 * 0x80000 != 0) {
    uVar5 = uVar3 >> 0xd;
  }
  uVar4 = __udivdi3(uVar7,uVar5 + (uVar2 >> 1) + (uint)(uVar7 < uVar1),uVar6,uVar2);
  return uVar4;
}
