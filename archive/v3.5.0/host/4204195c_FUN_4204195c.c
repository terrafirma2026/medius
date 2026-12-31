/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4204195c FUN_4204195c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 FUN_4204195c(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  uint *puVar1;
  undefined4 uVar2;
  code *pcVar3;

  puVar1 = (uint *)FUN_420414d4(param_2);
  if (puVar1 == (uint *)0x0) {
    *param_1 = 2;
  }
  else {
    uVar2 = FUN_42041310(puVar1,param_2);
    if ((*(undefined4 **)(puVar1[1] + 0x2c) != (undefined4 *)0x0) &&
       (pcVar3 = (code *)**(undefined4 **)(puVar1[1] + 0x2c), pcVar3 != (code *)0x0)) {
      if ((*puVar1 & 2) == 0) {
        uVar2 = (*pcVar3)(uVar2,param_3);
        return uVar2;
      }
      uVar2 = (*pcVar3)(puVar1[7],uVar2,param_3);
      return uVar2;
    }
    *param_1 = 0x58;
  }
  return 0xffffffff;
}
