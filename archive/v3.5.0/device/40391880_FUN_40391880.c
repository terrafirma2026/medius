/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40391880 FUN_40391880 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_40391880(void)

{
  uint uVar1;

  memw();
  uVar1 = SYSTEM_EXTERNAL_DEVICE_ENCRYPT_DECRYPT_CONTROL_REG;
  memw();
  SYSTEM_EXTERNAL_DEVICE_ENCRYPT_DECRYPT_CONTROL_REG = uVar1 | 9;
  memw();
  DAT_600cc044 = 0;
  return;
}
