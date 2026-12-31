/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42029f0c FUN_42029f0c */

int FUN_42029f0c(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;

  iVar1 = FUN_42029db8(param_1,1);
  iVar2 = iVar1;
  if (iVar1 == 0) {
    iVar2 = FUN_40391eb0("/builds/idf/crosstool-NG/.build/xtensa-esp-elf/src/newlib/newlib/libc/stdlib/mprec.c"
                         ,0x145,0,"Balloc succeeded");
  }
  *(undefined4 *)(iVar2 + 0x14) = param_2;
  *(undefined4 *)(iVar2 + 0x10) = 1;
  return iVar1;
}
