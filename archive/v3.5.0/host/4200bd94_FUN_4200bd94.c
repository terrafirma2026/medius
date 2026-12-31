/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200bd94 FUN_4200bd94 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_4200bd94(char *param_1,undefined1 param_2,undefined1 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  int iVar1;

  iVar1 = FUN_42033890(600);
  if (iVar1 == 0) {
    FUN_4203b08c("intf %u alt %u: relay busy, endpoints not re-claimed",param_2,param_3);
  }
  else {
    FUN_4200b8ac(param_2);
    if (*param_1 != '\0') {
      FUN_4200b998(param_1,param_2,param_3,1,param_4,param_5);
    }
    FUN_42034640(param_2);
    FUN_420338c4();
  }
  return;
}
