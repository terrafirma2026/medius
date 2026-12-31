/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40376f8c FUN_40376f8c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_40376f8c(void *param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined4 uVar4;

  memset(param_1,0,0xf0);
  uVar4 = DAT_3fcb27f4;
  puVar3 = PTR_DAT_3fcb27e8;
  puVar2 = PTR_DAT_3fcb27e4;
  puVar1 = PTR_DAT_3fcb27e0;
  *(undefined4 *)((int)param_1 + 0x28) = DAT_3fcb2804;
  *(undefined **)((int)param_1 + 4) = puVar1;
  *(undefined **)((int)param_1 + 8) = puVar2;
  *(undefined **)((int)param_1 + 0xc) = puVar3;
  *(undefined4 *)((int)param_1 + 0x18) = uVar4;
  return;
}
