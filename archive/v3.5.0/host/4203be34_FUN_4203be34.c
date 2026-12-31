/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203be34 FUN_4203be34 */

/* WARNING: Removing unreachable block (ram,0x4203bfc7) */
/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_4203be34(void)

{
  byte bVar1;
  char *pcVar2;
  byte bVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  longlong lVar9;
  longlong lVar10;
  undefined1 *puStack_24;

  do {
    do {
      iVar4 = FUN_40386754(DAT_3fcbaddc,0xffffffff);
      bVar3 = DAT_3fcbade9;
      pcVar2 = DAT_3fcb2a98;
    } while (iVar4 != 1);
    memw();
    if ((DAT_3fcbadd2 == '\0') || (memw(), DAT_3fcbadc4 != '\0')) goto LAB_4203be5e;
    memw();
    memw();
    if (DAT_3fcb80b4 <= DAT_3fcbade9) goto LAB_4203be5e;
    if (DAT_3fcbade9 != 0) {
      uVar8 = (uint)DAT_3fcb80b6;
      if (3 < uVar8) {
        uVar5 = 0;
        bVar1 = DAT_3fcbade9;
        do {
          bVar1 = bVar1 - 1;
          uVar7 = (uint)*(ushort *)(&DAT_3fca87fe + uVar5);
          uVar6 = uVar5 + uVar7 & 0xffff;
          if ((uVar7 < 4) || (uVar8 < uVar7 + uVar5)) break;
          if (bVar1 == 0) {
            if ((DAT_3fcb2a98 != (char *)0x0) && (*DAT_3fcb2a98 != '\0')) {
              puStack_24 = &DAT_3fca87fc + uVar5;
              goto LAB_4203bf2e;
            }
            break;
          }
          uVar5 = uVar6;
        } while (uVar6 + 4 <= uVar8);
      }
      goto LAB_4203be5e;
    }
    uVar7 = (uint)DAT_3fcb80b8;
    if (((uVar7 == 0) || (DAT_3fcb2a98 == (char *)0x0)) ||
       (puStack_24 = &DAT_3fcb80bc, *DAT_3fcb2a98 == '\0')) goto LAB_4203be5e;
LAB_4203bf2e:
    memw();
    DAT_3fcb2900 = 1;
    memw();
    DAT_3fcb28ff = 0;
    FUN_42034bc0();
    FUN_4200d5e0();
    memw();
    DAT_3fcbadd4 = 1;
    iVar4 = FUN_4200a83c(pcVar2,puStack_24,uVar7,1,4000);
    memw();
    DAT_3fcbadd4 = 0;
    if (((iVar4 < 0) && (*pcVar2 != '\0')) &&
       (FUN_4203b08c("configuration %u not selected in place for the walk (%d)",bVar3,iVar4),
       *pcVar2 != '\0')) {
LAB_4203be5e:
      memw();
      DAT_3fcbadc4 = 1;
      lVar9 = FUN_40377140();
      memw();
      while ((DAT_3fcb2a94 != '\0' && (lVar10 = FUN_40377140(), lVar10 < lVar9 + 600000))) {
        FUN_403879c0(1);
        memw();
      }
      memw();
      if ((DAT_3fcbadd2 == '\0') && (memw(), DAT_3fcb28f9 == '\0')) {
        memw();
        DAT_3fcbade8 = 1;
      }
      memw();
      DAT_3fcb28f9 = '\0';
      memw();
      FUN_4203b08c("restarting the host stack into configuration index %u",DAT_3fcbade9);
      FUN_42036658();
      FUN_4200aa14(0);
      FUN_403879c0(0x32);
      FUN_4200a9b4(0,&SOC_DPORT_USB_BASE,FUN_4203ec90);
      FUN_4203661c();
      memw();
      DAT_3fcbadc4 = '\0';
    }
  } while( true );
}
