/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42021604 FUN_42021604 */

float FUN_42021604(float param_1)

{
  float fVar1;

  fVar1 = ABS(param_1);
  if (0x7f7fffff < (uint)fVar1) {
    memw();
    memw();
    if ((int)param_1 < 0) {
      fVar1 = (float)__divsf3(0x3f800000);
      return fVar1 - 1.0;
    }
    fVar1 = (float)__divsf3(0x3f800000);
    return fVar1 + 1.0;
  }
  if ((uint)fVar1 < 0x41b00000) {
    if ((uint)fVar1 < 0x24000000) {
      memw();
      return (param_1 + 1.0) * param_1;
    }
    if ((uint)fVar1 < 0x3f800000) {
      memw();
      fVar1 = (float)FUN_4202aadc(param_1);
      fVar1 = (float)FUN_42021744(fVar1 * -2.0);
      memw();
      fVar1 = (float)__divsf3(0.0 - fVar1,fVar1 + (float)f_hci_le_set_ext_adv_param_cmd_handler);
      goto LAB_42021736;
    }
    fVar1 = (float)FUN_4202aadc(param_1);
    memw();
    fVar1 = (float)FUN_42021744(fVar1 * (float)f_hci_le_set_ext_adv_param_cmd_handler);
    memw();
    memw();
    memw();
    fVar1 = (float)__divsf3(f_hci_le_set_ext_adv_param_cmd_handler,
                            fVar1 + (float)f_hci_le_set_ext_adv_param_cmd_handler);
  }
  else {
    memw();
    memw();
    fVar1 = 1e-30;
  }
  fVar1 = 1.0 - fVar1;
LAB_42021736:
  if ((int)param_1 < 0) {
    fVar1 = 0.0 - fVar1;
  }
  return fVar1;
}
