/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420325e8 FUN_420325e8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_420325e8(uint param_1,int param_2)

{
  int iVar1;
  byte *pbVar2;
  uint uVar3;
  byte *pbVar4;
  byte local_33 [15];
  int local_24;

  memw();
  memw();
  local_24 = DAT_3fcb12a0;
  if ((DAT_3fcbbf98 == 0) || (iVar1 = FUN_40386754(DAT_3fcbbf98,600), iVar1 == 1)) {
    iVar1 = FUN_4038eaf8(local_33);
    pbVar2 = local_33;
    pbVar4 = pbVar2 + iVar1;
    if (iVar1 != 0) {
      do {
        uVar3 = (uint)*pbVar2;
        iVar1 = uVar3 * 0xc0;
        memw();
        if (((&DAT_3fcbc883)[iVar1] != '\0') && ((byte)(&DAT_3fcbc874)[iVar1] == param_1)) {
          if (param_2 == 0) {
            memw();
            (&DAT_3fcbc898)[iVar1] = 0;
            memw();
            if (((((&DAT_3fcbc884)[iVar1] == '\0') && (memw(), DAT_3fcbbf94 == '\0')) &&
                (memw(), (&DAT_3fcbc895)[iVar1] == '\0')) &&
               (((memw(), (&DAT_3fcbc887)[iVar1] == '\0' &&
                 ((char *)(&DAT_3fcbc85c)[uVar3 * 0x30] != (char *)0x0)) &&
                (*(char *)(&DAT_3fcbc85c)[uVar3 * 0x30] != '\0')))) {
              FUN_42032558(&DAT_3fcbc858 + uVar3 * 0x30);
            }
          }
          else if ((&DAT_3fcbc860)[uVar3 * 0x30] != 0) {
            FUN_420322f0();
          }
        }
        pbVar2 = pbVar2 + 1;
      } while (pbVar4 != pbVar2);
    }
    if (DAT_3fcbbf98 != 0) {
      FUN_40386324(DAT_3fcbbf98,0,0);
    }
  }
  memw();
  memw();
  if (local_24 != DAT_3fcb12a0) {
    FUN_403754e0();
  }
  return;
}
