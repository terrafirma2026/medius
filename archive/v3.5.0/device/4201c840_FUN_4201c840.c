/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201c840 FUN_4201c840 */

undefined4 * FUN_4201c840(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;

  puVar1 = (undefined4 *)&DAT_3fcd7d28;
  if ((DAT_3fcd7d24 != '\0') &&
     (puVar1 = (undefined4 *)FUN_42009ac4(DAT_3fcd7d20), puVar1 == (undefined4 *)0x0)) {
    puVar1 = (undefined4 *)FUN_420094e4(8);
    puVar2 = puVar1;
    if (puVar1 != (undefined4 *)0x0) goto LAB_4201c86f;
    do {
      puVar2 = (undefined4 *)FUN_4201c8d0();
LAB_4201c86f:
      iVar3 = FUN_42009af0(DAT_3fcd7d20,puVar2);
    } while (iVar3 != 0);
    *puVar1 = 0;
    puVar1[1] = 0;
  }
  return puVar1;
}
