/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42025748 FUN_42025748 */

uint FUN_42025748(undefined4 *param_1)

{
  uint uVar1;

  if ((param_1 == (undefined4 *)0x0) || ((uint *)*param_1 == (uint *)0x0)) {
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = *(uint *)*param_1 >> 0x10 & 1;
  }
  return uVar1;
}
