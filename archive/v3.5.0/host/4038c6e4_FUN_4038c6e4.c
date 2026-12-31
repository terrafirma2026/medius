/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038c6e4 FUN_4038c6e4 */

undefined4 FUN_4038c6e4(float param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;

  uVar1 = FUN_4038931c(param_1);
  if (param_1 < 0.0) {
    puVar2 = (undefined4 *)FUN_420229c4();
    *puVar2 = 0x21;
    uVar1 = __divsf3(0);
  }
  return uVar1;
}
