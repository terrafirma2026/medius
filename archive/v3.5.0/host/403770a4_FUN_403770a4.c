/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403770a4 FUN_403770a4 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 FUN_403770a4(undefined4 param_1,undefined8 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  longlong lVar3;
  longlong lVar4;
  undefined8 uVar5;

  if (param_2 != (undefined8 *)0x0) {
    FUN_40376e24(&DAT_3fcb18d0);
    lVar3 = FUN_42007a08();
    FUN_40376e44(&DAT_3fcb18d0);
    lVar4 = FUN_42007b68();
    uVar1 = (undefined4)(lVar3 + lVar4);
    uVar2 = (undefined4)((ulonglong)(lVar3 + lVar4) >> 0x20);
    uVar5 = __udivdi3(uVar1,uVar2,1000000,0);
    *param_2 = uVar5;
    uVar1 = __umoddi3(uVar1,uVar2,1000000,0);
    *(undefined4 *)(param_2 + 1) = uVar1;
  }
  return 0;
}
