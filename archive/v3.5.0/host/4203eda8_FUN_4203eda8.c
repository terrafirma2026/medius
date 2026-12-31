/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203eda8 FUN_4203eda8 */

void FUN_4203eda8(char param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = DAT_3fcbae40;
  memw();
  DAT_3fcbae46 = param_1;
  if (param_1 == '\0') {
    memw();
    memw();
    if ((DAT_3fcbae40 != 0) && (iVar2 = FUN_40386754(DAT_3fcbae40), iVar2 == 1)) {
      memw();
      if ((DAT_3fcbae45 != '\0') && (DAT_3fcbadea != '\0')) {
        memw();
        if (DAT_3fcbae46 == '\0') {
          FUN_4203b104();
        }
        else {
          memw();
          DAT_3fcbae45 = '\x01';
        }
      }
      FUN_40386324(iVar1,0,0);
    }
  }
  else {
    FUN_420335ac();
    memw();
    memw();
  }
  return;
}
