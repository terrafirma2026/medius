/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42027540 FUN_42027540 */

/* WARNING: Removing unreachable block (ram,0x42027697) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_42027540(int param_1)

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
  uStack_24 = DAT_3fcc21a4;
  iVar2 = FUN_4038fb68();
  uVar3 = 0;
  do {
    if ((0xf < uVar3) || (uVar7 = 0x14, param_1 == 0)) {
      memw();
      uVar7 = (uint)(DAT_3fcb21cc * 1000) / 1000;
    }
    iVar4 = FUN_4038fb68();
    iVar2 = iVar2 + uVar7;
    if ((int)uVar7 < iVar4 - iVar2) {
      iVar2 = FUN_4038fb68();
      iVar2 = iVar2 + uVar7;
    }
    while( true ) {
      iVar4 = FUN_4038fb68();
      iVar5 = FUN_4038f284(DAT_3fcd6f38,&local_44,(uint)(-1 < iVar2 - iVar4) * (iVar2 - iVar4));
      iVar4 = local_44;
      if (iVar5 != 1) break;
      uVar7 = iStack_3c - iStack_40;
      if (((-1 < (int)(iStack_38 - local_44 | uVar7)) &&
          (uVar10 = (iStack_38 - local_44) - uVar7, -1 < (int)uVar10)) && ((int)uVar7 < 0x2711)) {
        iVar5 = (iStack_40 - local_44) - ((int)uVar10 >> 1);
        if (DAT_3fcd71a8 != '\0') {
          iVar8 = local_44 - DAT_3fcd719c;
          iVar6 = __divdi3(iVar8 * DAT_3fcd71a4,
                           (int)((ulonglong)((longlong)iVar8 * (longlong)DAT_3fcd71a4) >> 0x20),
                           1000000000,0);
          iVar9 = ((int)uVar10 >> 0x1f) + (uint)(DAT_3fcd71a0 + uVar10 < uVar10);
          uVar7 = (int)(CONCAT44(iVar9,DAT_3fcd71a0 + uVar10) >> 1) + 0x32;
          uVar11 = (iVar5 - iVar6) - DAT_3fcd7198;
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
            goto LAB_420276c8;
          }
          memset(&DAT_3fcd6f3c,0,0x270);
        }
LAB_420276c8:
        bVar1 = DAT_3fcd6ffc;
        uVar7 = (uint)DAT_3fcd6ffd;
        DAT_3fcd6ffd = DAT_3fcd6ffd + 1 & 0xf;
        (&DAT_3fcd6f3c)[uVar7] = iVar5;
        (&DAT_3fcd6f7c)[uVar7] = uVar10;
        (&DAT_3fcd6fbc)[uVar7] = iVar4;
        if (bVar1 < 0x10) {
          DAT_3fcd6ffc = bVar1 + 1;
        }
        _DAT_3fcd71a8 = CONCAT11(DAT_3fcd71a9,1);
        if (DAT_3fcd7194 == '\0') {
LAB_420277d9:
          DAT_3fcd7184 = iVar4;
          DAT_3fcd7190 = iVar4;
          DAT_3fcd7194 = '\x01';
          DAT_3fcd7188 = uVar10;
          DAT_3fcd718c = iVar5;
        }
        else {
          if (999999 < iVar4 - DAT_3fcd7190) {
            iVar6 = (uint)DAT_3fcd7181 * 0xc;
            *(int *)(&DAT_3fcd7000 + iVar6) = DAT_3fcd7184;
            *(uint *)(&DAT_3fcd7004 + iVar6) = DAT_3fcd7188;
            *(int *)(&DAT_3fcd7008 + iVar6) = DAT_3fcd718c;
            DAT_3fcd7181 = DAT_3fcd7181 + 1 & 0x1f;
            if (DAT_3fcd7180 < 0x20) {
              DAT_3fcd7180 = DAT_3fcd7180 + 1;
            }
            goto LAB_420277d9;
          }
          if (uVar10 <= DAT_3fcd7188) {
            DAT_3fcd7184 = iVar4;
            DAT_3fcd7188 = uVar10;
            DAT_3fcd718c = iVar5;
          }
        }
        FUN_42026ecc();
      }
      FUN_4038ebd0(&DAT_3fcb21d0,0xffffffff);
      DAT_3fcd6f34 = _DAT_3fcd71a8;
      DAT_3fcd6f24 = DAT_3fcd7198;
      DAT_3fcd6f28 = DAT_3fcd71a4;
      DAT_3fcd6f2c = DAT_3fcd71a0;
      DAT_3fcd6f30 = DAT_3fcd719c;
      FUN_4038ecd8(&DAT_3fcb21d0);
    }
    iStack_48 = DAT_3fcd6f20;
    uStack_34 = 0;
    uStack_30 = 0;
    uStack_2c = 0;
    uStack_28 = 0;
    DAT_3fcd6f20 = DAT_3fcd6f20 + 1;
    memcpy(&uStack_34,&iStack_48,4);
    FUN_4038c218(0x25,0,&uStack_34,0x10,0,0);
    uVar3 = uVar3 + 1;
  } while( true );
}
