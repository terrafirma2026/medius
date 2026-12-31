/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42029cc0 FUN_42029cc0 */

void FUN_42029cc0(void)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)FUN_4038eb44(0x54);
  if (puVar1 != (undefined4 *)0x0) {
    *(undefined1 *)(puVar1 + 0x11) = 0;
    puVar1[0xf] = 1;
    *puVar1 = puVar1;
    puVar1[0x10] = 0;
    FUN_4038ef14();
    puVar1[0x12] = 0;
    puVar1[2] = 0;
    *puVar1 = 0;
    puVar1[3] = 0;
    puVar1[0x13] = 0xb33fffff;
    puVar1[0x14] = 0;
    FUN_4038eff4(puVar1,0,0,0);
  }
  return;
}
