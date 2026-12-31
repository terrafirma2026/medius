/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420326dc FUN_420326dc */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_420326dc(int param_1)

{
  int iVar1;
  byte *pbVar2;
  byte *pbVar3;
  uint uVar4;
  byte local_33 [15];
  int local_24;

  memw();
  memw();
  local_24 = DAT_3fcb12a0;
  iVar1 = FUN_4038eaf8(local_33);
  if (iVar1 != 0) {
    pbVar3 = local_33;
    pbVar2 = pbVar3 + iVar1;
    do {
      uVar4 = (uint)*pbVar3;
      iVar1 = uVar4 * 0xc0;
      memw();
      if (((&DAT_3fcbc883)[iVar1] != '\0') && (memw(), (&DAT_3fcbc895)[iVar1] == '\0')) {
        if (param_1 == 0) {
          memw();
          (&DAT_3fcbc898)[iVar1] = 0;
          memw();
          if (((((&DAT_3fcbc884)[iVar1] == '\0') && (memw(), DAT_3fcbbf94 == '\0')) &&
              (memw(), (&DAT_3fcbc887)[iVar1] == '\0')) &&
             (((char *)(&DAT_3fcbc85c)[uVar4 * 0x30] != (char *)0x0 &&
              (*(char *)(&DAT_3fcbc85c)[uVar4 * 0x30] != '\0')))) {
            FUN_42032558(&DAT_3fcbc858 + uVar4 * 0x30);
          }
        }
        else if ((&DAT_3fcbc860)[uVar4 * 0x30] != 0) {
          FUN_420322f0();
        }
      }
      pbVar3 = pbVar3 + 1;
    } while (pbVar2 != pbVar3);
  }
  FUN_40386324(DAT_3fcbbf98,0,0);
  memw();
  memw();
  if (local_24 != DAT_3fcb12a0) {
    FUN_403754e0();
  }
  return;
}
