/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42034778 FUN_42034778 */

/* WARNING: Removing unreachable block (ram,0x420348df) */
/* WARNING: Removing unreachable block (ram,0x42034976) */
/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_42034778(char param_1,char param_2)

{
  char cVar1;
  byte *pbVar2;
  uint uVar3;
  byte *pbVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  longlong lVar8;
  longlong lVar9;
  int local_38;
  byte local_33 [15];
  int local_24;

  memw();
  memw();
  local_24 = DAT_3fcb12a0;
  iVar5 = 0;
  iVar7 = 5;
  while( true ) {
    memw();
    iVar6 = (&DAT_3fcbbf7c)[iVar5];
    if (((iVar6 != 0) && (memw(), *(char *)(iVar6 + 0x2b) != '\0')) &&
       (*(char *)(iVar6 + 0x1e) == param_1)) break;
    iVar5 = iVar5 + 1;
    if (iVar7 == 0) goto LAB_420347e1;
    iVar7 = iVar7 + -1;
  }
  if (param_2 == '\0') {
    memw();
    if (*(char *)(iVar6 + 0x3d) == '\0') {
      FUN_420341b8();
    }
  }
  else {
    memw();
    *(undefined1 *)(iVar6 + 0x3d) = 1;
    FUN_420341b8();
  }
LAB_420347e1:
  if (((param_1 < '\0') && (DAT_3fcbbf98 != 0)) &&
     (iVar5 = FUN_40386754(DAT_3fcbbf98,100), iVar5 == 1)) {
    iVar5 = FUN_4038eaf8(local_33);
    if (iVar5 != 0) {
      pbVar2 = local_33;
      pbVar4 = pbVar2 + iVar5;
      do {
        uVar3 = (uint)*pbVar2;
        iVar5 = uVar3 * 0xc0;
        memw();
        if (((&DAT_3fcbc883)[iVar5] != '\0') && ((&DAT_3fcbc876)[iVar5] == param_1)) {
          if (param_2 == '\0') {
            memw();
            if (((&DAT_3fcbc895)[iVar5] == '\0') && ((&DAT_3fcbc860)[uVar3 * 0x30] != 0)) {
              FUN_420322f0(&DAT_3fcbc858 + uVar3 * 0x30);
            }
          }
          else {
            memw();
            (&DAT_3fcbc895)[iVar5] = 1;
            lVar8 = FUN_40377140();
            memw();
            cVar1 = (&DAT_3fcbc884)[iVar5];
            while ((cVar1 != '\0' && (lVar9 = FUN_40377140(), lVar9 < lVar8 + 3000))) {
              FUN_403879c0(1);
              memw();
              cVar1 = (&DAT_3fcbc884)[iVar5];
            }
            memw();
            local_38 = 0;
            if ((&DAT_3fcbc884)[uVar3 * 0xc0] != '\0') {
              FUN_4202c588((&DAT_3fcbc86c)[uVar3 * 0x30],&local_38);
            }
            lVar8 = FUN_40377140();
            memw();
            cVar1 = (&DAT_3fcbc899)[uVar3 * 0xc0];
            while ((cVar1 != '\0' && (lVar9 = FUN_40377140(), lVar9 < lVar8 + 20000))) {
              FUN_403879c0(1);
              memw();
              cVar1 = (&DAT_3fcbc899)[uVar3 * 0xc0];
            }
            memw();
            (&DAT_3fcbc884)[uVar3 * 0xc0] = 0;
            if (local_38 != 0) {
              FUN_420321e0(&DAT_3fcbc858 + uVar3 * 0x30);
            }
          }
        }
        pbVar2 = pbVar2 + 1;
      } while (pbVar2 != pbVar4);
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
