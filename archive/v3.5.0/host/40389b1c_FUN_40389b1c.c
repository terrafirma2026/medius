/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40389b1c FUN_40389b1c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_40389b1c(void)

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
