/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200a0d4 FUN_4200a0d4 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 FUN_4200a0d4(int param_1,uint param_2)

{
  int iVar1;
  void *__s;

  if ((param_2 & 0xff) < (uint)*(ushort *)(param_1 + 0x2c)) {
    iVar1 = (param_2 & 0xff) * 0x20;
    __s = *(void **)(*(int *)(param_1 + 0x28) + iVar1 + 0x14);
    if (__s != (void *)0x0) {
      if (*(int *)((int)__s + 4) != 0) {
        FUN_4202c574((int)__s + 0xc);
      }
      if (*(int *)((int)__s + 8) != 0) {
        FUN_4202c574((int)__s + 0x50);
      }
      if (*(char *)(*(int *)(param_1 + 0x28) + iVar1) != '\0') {
        FUN_4202c654();
        FUN_4203fadc(__s);
      }
      if (*(byte *)((int)__s + 0x98) < 0x20) {
        DAT_3fcb197c = (uint)(0xfffffffefffffffe >> 0x20 - (*(byte *)((int)__s + 0x98) & 0x1f)) &
                       DAT_3fcb197c;
      }
      memset(__s,0,0xa0);
    }
  }
  return 0;
}
