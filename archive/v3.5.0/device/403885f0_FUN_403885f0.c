/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403885f0 FUN_403885f0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 FUN_403885f0(uint param_1)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = (&DAT_3fcd7bd0)[(param_1 & 0xff) * 2];
  memw();
  if ((*(uint *)(iVar2 + 0x808) & 1) == 0) {
    uVar1 = 0xffffffff;
  }
  else {
    memw();
    memw();
    *(uint *)(iVar2 + 0x804) = *(uint *)(iVar2 + 0x804) | 1;
    FUN_4038aac0(10);
    memw();
    uVar1 = 0;
    memw();
    *(uint *)((&DAT_3fcd7bd0)[(param_1 & 0xff) * 2] + 0x804) =
         *(uint *)((&DAT_3fcd7bd0)[(param_1 & 0xff) * 2] + 0x804) & 0xfffffffe;
  }
  return uVar1;
}
