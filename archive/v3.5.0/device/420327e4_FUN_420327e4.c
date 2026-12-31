/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420327e4 FUN_420327e4 */

char FUN_420327e4(uint param_1)

{
  char cVar1;
  char cVar2;
  undefined8 uVar3;

  cVar1 = DAT_3fcc59f1;
  uVar3 = CONCAT44(DAT_3fcc59ec,DAT_3fcc59e8);
  memw();
  if (param_1 == 3) {
    uVar3 = CONCAT44(DAT_3fcc59ec,DAT_3fcc59e8);
    if (DAT_3fcc59f0 != '\x02') goto LAB_42032877;
LAB_42032857:
    DAT_3fcc59f0 = '\x01';
    memw();
    DAT_3fcc59f1 = '\x01';
    uVar3 = FUN_4037709c();
  }
  else {
    if (param_1 < 4) {
      if (param_1 == 1) {
        FUN_420321b0(1);
        uVar3 = CONCAT44(DAT_3fcc59ec,DAT_3fcc59e8);
        goto LAB_42032877;
      }
      if (param_1 == 2) {
        uVar3 = CONCAT44(DAT_3fcc59ec,DAT_3fcc59e8);
        if (DAT_3fcc59f0 == '\x01') {
          memw();
          DAT_3fcc59f1 = '\0';
          DAT_3fcc59f0 = '\x02';
          uVar3 = CONCAT44(DAT_3fcc59ec,DAT_3fcc59e8);
        }
        goto LAB_42032877;
      }
    }
    else {
      if (param_1 == 4) {
        FUN_42032214(1);
        uVar3 = CONCAT44(DAT_3fcc59ec,DAT_3fcc59e8);
        goto LAB_42032877;
      }
      if (param_1 != 5) goto LAB_42032877;
      if (DAT_3fcc59f0 == '\x01') {
        FUN_420321b0();
        uVar3 = CONCAT44(DAT_3fcc59ec,DAT_3fcc59e8);
        goto LAB_42032877;
      }
      if (DAT_3fcc59f0 == '\x02') goto LAB_42032857;
    }
    FUN_42032214(0);
    uVar3 = CONCAT44(DAT_3fcc59ec,DAT_3fcc59e8);
  }
LAB_42032877:
  DAT_3fcc59ec = (undefined4)((ulonglong)uVar3 >> 0x20);
  DAT_3fcc59e8 = (undefined4)uVar3;
  cVar2 = '\0';
  if (cVar1 == '\0') {
    memw();
    cVar2 = DAT_3fcc59f1;
  }
  return cVar2;
}
