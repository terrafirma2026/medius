/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203ed70 FUN_4203ed70 */

byte FUN_4203ed70(void)

{
  byte bVar1;
  int iVar2;

  if (((DAT_3fcb8d6c < 1) && (iVar2 = FUN_4200bf4c(), iVar2 == 0)) ||
     (iVar2 = FUN_42033010(), iVar2 != 0)) {
    bVar1 = 0;
  }
  else {
    memw();
    bVar1 = DAT_3fcbae46 ^ 1;
  }
  return bVar1;
}
