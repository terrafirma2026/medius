/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42034a38 FUN_42034a38 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_42034a38(char param_1,char param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  byte *pbVar4;
  byte *pbVar5;
  int iVar6;
  byte local_33 [15];
  int local_24;

  memw();
  memw();
  local_24 = DAT_3fcb12a0;
  iVar2 = 0;
  iVar6 = 5;
  while( true ) {
    memw();
    iVar1 = (&DAT_3fcbbf7c)[iVar2];
    if (((iVar1 != 0) && (memw(), *(char *)(iVar1 + 0x2b) != '\0')) &&
       (*(char *)(iVar1 + 0x1e) == param_1)) break;
    iVar2 = iVar2 + 1;
    if (iVar6 == 0) goto LAB_42034abd;
    iVar6 = iVar6 + -1;
  }
  memw();
  *(undefined1 *)(iVar1 + 0x2f) = 0;
  memw();
  *(undefined1 *)(iVar1 + 0x3d) = 0;
  memw();
  *(undefined1 *)(iVar1 + 0x40) = 0;
  memw();
  *(undefined1 *)(iVar1 + 0x2d) = 0;
  memw();
  *(undefined1 *)(iVar1 + 0x30) = 0;
  if (param_2 != '\0') {
    *(undefined1 *)(*(int *)(iVar1 + 0x14) + 0x10) = 0;
  }
  memw();
  *(undefined1 *)(iVar1 + 0x2c) = 0;
  memw();
  if (((*(ushort *)(iVar1 + 0x28) < 2) && (iVar2 = FUN_403771f8(), iVar2 == 0)) &&
     (iVar2 = FUN_4038f080(iVar1), iVar2 < 0)) {
    memw();
    *(undefined1 *)(iVar1 + 0x2c) = 0;
    memw();
    *(undefined1 *)(iVar1 + 0x2d) = 1;
  }
LAB_42034abd:
  if (((param_1 < '\0') && (DAT_3fcbbf98 != 0)) &&
     (iVar2 = FUN_40386754(DAT_3fcbbf98,100), iVar2 == 1)) {
    iVar2 = FUN_4038eaf8(local_33);
    if (iVar2 != 0) {
      pbVar4 = local_33;
      pbVar5 = pbVar4 + iVar2;
      do {
        uVar3 = (uint)*pbVar4;
        iVar2 = uVar3 * 0xc0;
        memw();
        if (((&DAT_3fcbc883)[iVar2] != '\0') && ((&DAT_3fcbc876)[iVar2] == param_1)) {
          memw();
          (&DAT_3fcbc895)[iVar2] = 0;
          memw();
          (&DAT_3fcbc898)[iVar2] = 0;
          memw();
          (&DAT_3fcbc888)[iVar2] = 0;
          memw();
          (&DAT_3fcbc887)[iVar2] = 0;
          if (param_2 != '\0') {
            *(undefined1 *)((&DAT_3fcbc86c)[uVar3 * 0x30] + 0x10) = 0;
          }
          memw();
          if (((&DAT_3fcbc884)[uVar3 * 0xc0] == '\0') && (memw(), DAT_3fcbbf94 == '\0')) {
            FUN_42032558(&DAT_3fcbc858 + uVar3 * 0x30);
          }
        }
        pbVar4 = pbVar4 + 1;
      } while (pbVar5 != pbVar4);
    }
    FUN_40386324(DAT_3fcbbf98,0,0);
  }
  memw();
  memw();
  if (local_24 != DAT_3fcb12a0) {
    FUN_403754e0();
  }
  return;
}
