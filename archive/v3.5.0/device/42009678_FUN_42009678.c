/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42009678 FUN_42009678 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_42009678(int param_1)

{
  if (param_1 == 0) {
    DAT_3fcb27f4 = param_1;
    DAT_3fcb2804 = (code *)param_1;
    FUN_4201cfc4(&DAT_3fcb27dc);
    DAT_3fcb2804 = FUN_420095dc;
    DAT_3fcb27f4 = 1;
  }
  else {
    PTR_DAT_3fcb27e0 = (undefined *)FUN_4201d0a8(param_1,"r");
    PTR_DAT_3fcb27e4 = (undefined *)FUN_4201d0a8(param_1,&DAT_3c051be4);
    PTR_DAT_3fcb27e8 = (undefined *)FUN_4201d0a8(param_1,&DAT_3c051be4);
    FUN_4201d5c8(&DAT_3fcb27dc,PTR_DAT_3fcb27e0);
    FUN_4201d5c8(&DAT_3fcb27dc,PTR_DAT_3fcb27e4);
    FUN_4201d5c8(&DAT_3fcb27dc,PTR_DAT_3fcb27e8);
  }
  return;
}
