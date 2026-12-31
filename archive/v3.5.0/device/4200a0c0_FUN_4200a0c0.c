/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200a0c0 FUN_4200a0c0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 FUN_4200a0c0(char *param_1,void *param_2)

{
  undefined4 *puVar1;

  if ((*param_1 == '/') && (param_1[1] == '\0')) {
    memset(param_2,0,0x58);
    *(undefined2 *)((int)param_2 + 0xc) = 0;
    *(undefined4 *)((int)param_2 + 4) = 0x21b6;
    *(undefined4 *)((int)param_2 + 8) = 1;
    *(undefined4 *)((int)param_2 + 0x10) = 0;
    return 0;
  }
  puVar1 = (undefined4 *)FUN_4201d9fc();
  *puVar1 = 2;
  return 0xffffffff;
}
