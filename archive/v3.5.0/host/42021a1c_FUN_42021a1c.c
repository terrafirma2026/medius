/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42021a1c FUN_42021a1c */

undefined4 FUN_42021a1c(int param_1,float param_2)

{
  undefined4 uVar1;
  float fVar2;

  fVar2 = param_2;
  if (param_1 != 0) {
    fVar2 = 0.0 - param_2;
  }
  uVar1 = FUN_42021a0c(fVar2 * param_2,0x22);
  return uVar1;
}
