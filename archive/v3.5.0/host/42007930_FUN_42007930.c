/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42007930 FUN_42007930 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_42007930(int param_1)

{
  if (param_1 == 0) {
    DAT_3fca56d0 = param_1;
    DAT_3fca56e0 = (code *)param_1;
    FUN_42021f8c(&DAT_3fca56b8);
    DAT_3fca56e0 = FUN_42007894;
    DAT_3fca56d0 = 1;
  }
  else {
    PTR_DAT_3fca56bc = (undefined *)FUN_42022070(param_1,"r");
    PTR_DAT_3fca56c0 = (undefined *)FUN_42022070(param_1,&DAT_3c051c40);
    PTR_DAT_3fca56c4 = (undefined *)FUN_42022070(param_1,&DAT_3c051c40);
    FUN_42022590(&DAT_3fca56b8,PTR_DAT_3fca56bc);
    FUN_42022590(&DAT_3fca56b8,PTR_DAT_3fca56c0);
    FUN_42022590(&DAT_3fca56b8,PTR_DAT_3fca56c4);
  }
  return;
}
