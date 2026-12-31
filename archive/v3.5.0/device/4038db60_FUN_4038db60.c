/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038db60 FUN_4038db60 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

longlong FUN_4038db60(int param_1,uint param_2,int param_3)

{
  longlong lVar1;
  ulonglong uVar2;

  if (param_3 == 0) {
    FUN_40396858(0,0,0,0);
  }
  if (param_2 < 0x2000) {
    lVar1 = __udivdi3(param_1 << 0x13,(int)(CONCAT44(param_2,param_1) >> 0xd));
  }
  else {
    uVar2 = __umoddi3(param_1,param_2,param_3,0);
    lVar1 = __udivdi3((int)uVar2 << 0x13,(int)(uVar2 >> 0xd),param_3,0);
    uVar2 = __udivdi3(param_1,param_2,param_3,0);
    lVar1 = lVar1 + CONCAT44((int)(uVar2 >> 0xd),(int)uVar2 * 0x80000);
  }
  return lVar1;
}
