/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202d0b8 FUN_4202d0b8 */

/* WARNING: Removing unreachable block (ram,0x4202d20f) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_4202d0b8(int param_1)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  longlong lVar12;
  int iStack_48;
  int local_44;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;

  memw();
  memw();
  uStack_24 = DAT_3fcb12a0;
  iVar2 = FUN_40387bbc();
  uVar3 = 0;
  do {
    if ((0xf < uVar3) || (uVar7 = 0x14, param_1 == 0)) {
      memw();
      uVar7 = (uint)(DAT_3fca5144 * 1000) / 1000;
    }
    iVar4 = FUN_40387bbc();
    iVar2 = iVar2 + uVar7;
    if ((int)uVar7 < iVar4 - iVar2) {
      iVar2 = FUN_40387bbc();
      iVar2 = iVar2 + uVar7;
    }
    while( true ) {
      iVar4 = FUN_40387bbc();
      iVar5 = FUN_40386654(DAT_3fcd42a4,&local_44,(uint)(-1 < iVar2 - iVar4) * (iVar2 - iVar4));
      iVar4 = local_44;
      if (iVar5 != 1) break;
      uVar7 = iStack_3c - iStack_40;
      if (((-1 < (int)(iStack_38 - local_44 | uVar7)) &&
          (uVar10 = (iStack_38 - local_44) - uVar7, -1 < (int)uVar10)) && ((int)uVar7 < 0x2711)) {
        iVar5 = (iStack_40 - local_44) - ((int)uVar10 >> 1);
        if (DAT_3fcd4514 != '\0') {
          iVar8 = local_44 - DAT_3fcd4508;
          iVar6 = __divdi3(iVar8 * DAT_3fcd4510,
                           (int)((ulonglong)((longlong)iVar8 * (longlong)DAT_3fcd4510) >> 0x20),
                           1000000000,0);
          iVar9 = ((int)uVar10 >> 0x1f) + (uint)(DAT_3fcd450c + uVar10 < uVar10);
          uVar7 = (int)(CONCAT44(iVar9,DAT_3fcd450c + uVar10) >> 1) + 0x32;
          uVar11 = (iVar5 - iVar6) - DAT_3fcd4504;
          if (iVar8 < 1) {
            iVar8 = -iVar8;
          }
          lVar12 = __divdi3(iVar8,0,5000,0);
          lVar12 = lVar12 + CONCAT44((iVar9 >> 1) + (uint)(uVar7 < 0x32),uVar7);
          if ((int)uVar11 <= lVar12) {
            iVar6 = -(int)((ulonglong)lVar12 >> 0x20);
            if ((int)lVar12 != 0) {
              iVar6 = iVar6 + -1;
            }
            if ((iVar6 <= (int)uVar11 >> 0x1f) &&
               ((iVar6 != (int)uVar11 >> 0x1f || ((uint)-(int)lVar12 <= uVar11))))
            goto LAB_4202d240;
          }
          memset(&DAT_3fcd42a8,0,0x270);
        }
LAB_4202d240:
        bVar1 = DAT_3fcd4368;
        uVar7 = (uint)DAT_3fcd4369;
        DAT_3fcd4369 = DAT_3fcd4369 + 1 & 0xf;
        (&DAT_3fcd42a8)[uVar7] = iVar5;
        (&DAT_3fcd42e8)[uVar7] = uVar10;
        (&DAT_3fcd4328)[uVar7] = iVar4;
        if (bVar1 < 0x10) {
          DAT_3fcd4368 = bVar1 + 1;
        }
        _DAT_3fcd4514 = CONCAT11(DAT_3fcd4515,1);
        if (DAT_3fcd4500 == '\0') {
LAB_4202d351:
          DAT_3fcd44f0 = iVar4;
          DAT_3fcd44fc = iVar4;
          DAT_3fcd4500 = '\x01';
          DAT_3fcd44f4 = uVar10;
          DAT_3fcd44f8 = iVar5;
        }
        else {
          if (999999 < iVar4 - DAT_3fcd44fc) {
            iVar6 = (uint)DAT_3fcd44ed * 0xc;
            *(int *)(&DAT_3fcd436c + iVar6) = DAT_3fcd44f0;
            *(uint *)(&DAT_3fcd4370 + iVar6) = DAT_3fcd44f4;
            *(int *)(&DAT_3fcd4374 + iVar6) = DAT_3fcd44f8;
            DAT_3fcd44ed = DAT_3fcd44ed + 1 & 0x1f;
            if (DAT_3fcd44ec < 0x20) {
              DAT_3fcd44ec = DAT_3fcd44ec + 1;
            }
            goto LAB_4202d351;
          }
          if (uVar10 <= DAT_3fcd44f4) {
            DAT_3fcd44f0 = iVar4;
            DAT_3fcd44f4 = uVar10;
            DAT_3fcd44f8 = iVar5;
          }
        }
        FUN_4202ca44();
      }
      FUN_40386b38(&DAT_3fca5148,0xffffffff);
      _DAT_3fcd42a0 = _DAT_3fcd4514;
      DAT_3fcd4290 = DAT_3fcd4504;
      DAT_3fcd4294 = DAT_3fcd4510;
      DAT_3fcd4298 = DAT_3fcd450c;
      DAT_3fcd429c = DAT_3fcd4508;
      FUN_40386c40(&DAT_3fca5148);
    }
    iStack_48 = DAT_3fcd428c;
    uStack_34 = 0;
    uStack_30 = 0;
    uStack_2c = 0;
    uStack_28 = 0;
    DAT_3fcd428c = DAT_3fcd428c + 1;
    memcpy(&uStack_34,&iStack_48,4);
    FUN_403840f0(0x25,0,&uStack_34,0x10,0,0);
    uVar3 = uVar3 + 1;
  } while( true );
}
