/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200bf08 FUN_4200bf08 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_4200bf08(void)

{
  int iVar1;
  undefined4 uVar2;
  code *local_40;
  int aiStack_3c [6];
  int local_24;

  memw();
  memw();
  local_24 = DAT_3fcc21a4;
  if (DAT_3fccdda0 == 0) {
    aiStack_3c[1] = 4;
    aiStack_3c[2] = 1;
    aiStack_3c[4] = 1;
    aiStack_3c[3] = 1000000;
    aiStack_3c[5] = DAT_3fccdda0;
    local_40 = FUN_40380fd8;
    aiStack_3c[0] = DAT_3fccdda0;
    iVar1 = FUN_42028010(aiStack_3c + 1,aiStack_3c);
    if ((((iVar1 == 0) && (iVar1 = FUN_420282a8(aiStack_3c[0],&local_40,0), iVar1 == 0)) &&
        (iVar1 = FUN_420283ec(aiStack_3c[0]), iVar1 == 0)) &&
       (iVar1 = FUN_420284e0(aiStack_3c[0]), iVar1 == 0)) {
      DAT_3fccdda0 = aiStack_3c[0];
    }
    else {
      uVar2 = FUN_403960b4();
      FUN_4039611c(1,"usbdev","E (%lu) %s: timer did not start\n",uVar2,"usbdev");
    }
  }
  memw();
  memw();
  if (local_24 != DAT_3fcc21a4) {
    FUN_403758c4();
  }
  return;
}
