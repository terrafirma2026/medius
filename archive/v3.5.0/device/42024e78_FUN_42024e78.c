/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42024e78 FUN_42024e78 */

void FUN_42024e78(int param_1,int *param_2)

{
  undefined4 *puVar1;
  int *piVar2;

  if (*(int *)(param_1 + 0x24) == 0) {
    puVar1 = (undefined4 *)FUN_420094e4(0x10);
    *(undefined4 **)(param_1 + 0x24) = puVar1;
    if (puVar1 == (undefined4 *)0x0) {
      puVar1 = (undefined4 *)
               FUN_40396858("/builds/idf/crosstool-NG/.build/xtensa-esp-elf/src/newlib/newlib/libc/stdlib/mprec.c"
                            ,0x8f,0,"REENT malloc succeeded");
    }
    puVar1[1] = 0;
    puVar1[2] = 0;
    *puVar1 = 0;
    puVar1[3] = 0;
  }
  if (param_2 != (int *)0x0) {
    piVar2 = (int *)(param_2[1] * 4 + *(int *)(*(int *)(param_1 + 0x24) + 0xc));
    *param_2 = *piVar2;
    *piVar2 = (int)param_2;
  }
  return;
}
