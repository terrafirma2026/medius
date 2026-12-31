/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403918a4 FUN_403918a4 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_403918a4(void)

{
  uint uVar1;

  memw();
  uVar1 = SYSTEM_EXTERNAL_DEVICE_ENCRYPT_DECRYPT_CONTROL_REG;
  memw();
  SYSTEM_EXTERNAL_DEVICE_ENCRYPT_DECRYPT_CONTROL_REG = uVar1 & 0xfffffffe;
  return;
}
