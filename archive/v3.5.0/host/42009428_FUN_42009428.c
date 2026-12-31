/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42009428 FUN_42009428 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4
FUN_42009428(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  undefined4 uVar1;

  uVar1 = 0x106;
  if ((code *)**(undefined4 **)(DAT_3fcb1948 + 0x34) != (code *)0x0) {
    uVar1 = (*(code *)**(undefined4 **)(DAT_3fcb1948 + 0x34))
                      (param_1,param_2,param_3,param_4,param_5,param_6,param_7);
  }
  return uVar1;
}
