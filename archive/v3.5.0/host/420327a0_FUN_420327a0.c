/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420327a0 FUN_420327a0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_420327a0(void)

{
  int iVar1;
  uint uVar2;
  byte *pbVar3;
  byte *pbVar4;
  char local_84 [81];
  byte local_33 [15];
  undefined4 uStack_24;

  memw();
  memw();
  uStack_24 = DAT_3fcb12a0;
  do {
    do {
      while( true ) {
        do {
          iVar1 = FUN_4038689c(DAT_3fcbc458,local_84,0xffffffff);
        } while (iVar1 == 0);
        if (local_84[0] != '\0') {
          FUN_40377888(local_84,&DAT_3fcbb674);
        }
        FUN_40386654(DAT_3fcbc458,local_84,0);
        if (local_84[0] != '\0') break;
        FUN_40386324(DAT_3fcbbfa0,0,0,0);
      }
    } while ((DAT_3fcbbf98 == 0) || (iVar1 = FUN_40386754(DAT_3fcbbf98,0x32), iVar1 != 1));
    iVar1 = FUN_4038eaf8(local_33);
    if (iVar1 != 0) {
      pbVar3 = local_33;
      pbVar4 = pbVar3 + iVar1;
      do {
        uVar2 = (uint)*pbVar3;
        iVar1 = uVar2 * 0xc0;
        memw();
        if (((((&DAT_3fcbc883)[iVar1] != '\0') &&
             ((char *)(&DAT_3fcbc85c)[uVar2 * 0x30] != (char *)0x0)) &&
            (*(char *)(&DAT_3fcbc85c)[uVar2 * 0x30] != '\0')) &&
           (((memw(), (&DAT_3fcbc886)[iVar1] != '\0' && (memw(), DAT_3fcbbf94 == '\0')) &&
            ((memw(), (&DAT_3fcbc898)[iVar1] == '\0' && (memw(), (&DAT_3fcbc895)[iVar1] == '\0')))))
           ) {
          FUN_42032558(&DAT_3fcbc858 + uVar2 * 0x30);
        }
        pbVar3 = pbVar3 + 1;
      } while (pbVar4 != pbVar3);
    }
    FUN_40386324(DAT_3fcbbf98,0,0);
  } while( true );
}
