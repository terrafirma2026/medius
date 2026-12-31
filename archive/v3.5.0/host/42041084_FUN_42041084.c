/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42041084 FUN_42041084 */

byte FUN_42041084(byte param_1,undefined1 param_2,byte param_3)

{
  byte bVar1;
  byte bVar2;

  FUN_40386b38(&DAT_3fca5134,0xffffffff);
  bVar2 = DAT_3fcc34ee;
  bVar1 = DAT_3fcc34ed;
  memw();
  memw();
  memw();
  memw();
  memw();
  DAT_3fcc34ec = param_2;
  DAT_3fcc34ed = param_3;
  DAT_3fcc34ee = param_1;
  FUN_40386c40(&DAT_3fca5134);
  bVar2 = bVar2 & (param_1 ^ 1);
  if (bVar2 == 0) {
    bVar2 = bVar1 & (param_3 ^ 1);
  }
  return bVar2;
}
