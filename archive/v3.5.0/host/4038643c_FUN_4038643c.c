/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038643c FUN_4038643c */

void FUN_4038643c(void)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)FUN_40386f6c(0x54);
  if (puVar1 != (undefined4 *)0x0) {
    *(undefined1 *)(puVar1 + 0x11) = 0;
    puVar1[0xf] = 1;
    *puVar1 = puVar1;
    puVar1[0x10] = 0;
    FUN_4038616c();
    puVar1[0x12] = 0;
    puVar1[2] = 0;
    *puVar1 = 0;
    puVar1[3] = 0;
    puVar1[0x13] = 0xb33fffff;
    puVar1[0x14] = 0;
    FUN_40386324(puVar1,0,0,0);
  }
  return;
}
