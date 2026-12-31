/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42029990 FUN_42029990 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_42029990(uint param_1,uint param_2,uint param_3)

{
  uint __c;
  uint *__dest;

  __c = param_1 & 0xf;
  if (__c != 0) {
    FUN_40396858(0,0,0);
  }
  __dest = (uint *)(param_1 - 0x13c & 0xfffffff0);
  *__dest = __c;
  __dest[1] = __c;
  __dest[2] = (uint)(__dest + 4);
  memcpy(__dest,(void *)0x3c0584a0,0);
  memset(__dest + -0x30,__c,0xc0);
  __dest[-0x30] = (uint)&LAB_40385914;
  __dest[-0x2c] = (uint)__dest;
  __dest[-0x2d] = __c;
  __dest[-0x2f] = param_2;
  __dest[-0x27] = param_3;
  __dest[-0x2e] = 0x50030;
  __dest[-0x14] = (uint)(__dest + -0x20e4);
  return;
}
