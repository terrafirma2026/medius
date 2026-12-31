/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40377000 FUN_40377000 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 FUN_40377000(undefined4 param_1,undefined8 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  longlong lVar3;
  longlong lVar4;
  undefined8 uVar5;

  if (param_2 != (undefined8 *)0x0) {
    FUN_40376db0(&DAT_3fcc27d4);
    lVar3 = FUN_42009750();
    FUN_40376dc0(&DAT_3fcc27d4);
    lVar4 = FUN_420098b0();
    uVar1 = (undefined4)(lVar3 + lVar4);
    uVar2 = (undefined4)((ulonglong)(lVar3 + lVar4) >> 0x20);
    uVar5 = __udivdi3(uVar1,uVar2,1000000,0);
    *param_2 = uVar5;
    uVar1 = __umoddi3(uVar1,uVar2,1000000,0);
    *(undefined4 *)(param_2 + 1) = uVar1;
  }
  return 0;
}
