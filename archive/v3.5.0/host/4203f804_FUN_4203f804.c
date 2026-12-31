/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203f804 FUN_4203f804 */

void FUN_4203f804(undefined4 *param_1)

{
  byte bVar1;
  undefined *puVar2;
  undefined2 uVar3;
  uint __n;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  byte *pbVar8;
  int iVar9;
  char *pcVar10;
  ushort uVar11;
  undefined4 uVar12;
  uint uVar13;
  uint uVar14;

  uVar14 = 0;
  uVar4 = *param_1;
  if (DAT_3fcb88d9 == '\0') {
    uVar14 = 0;
    FUN_4203dfc0(uVar4);
  }
  puVar2 = PTR_DAT_3fca50c4;
  __n = (uint)*(ushort *)(param_1 + 0x25);
  if (0x7ff < (__n - 1 & 0xffff)) {
    __n = 0x800;
  }
  uVar13 = (uint)*(byte *)((int)param_1 + 0x97);
  memw();
  if (((DAT_3fcbadd3 != '\0') && (DAT_3fcb80b3 != -1)) && (uVar5 = (uint)DAT_3fca50ca, 3 < uVar5)) {
    uVar6 = 0;
    while( true ) {
      pcVar10 = PTR_DAT_3fca50c4 + uVar6;
      uVar7 = uVar6 + *(ushort *)(pcVar10 + 2) + 4 & 0xffff;
      if (uVar5 < uVar6 + *(ushort *)(pcVar10 + 2) + 4) break;
      if ((*pcVar10 == DAT_3fcb80b3) && ((byte)pcVar10[1] == uVar13)) {
        if ((uVar6 + 4 <= uVar5) && (uVar6 + *(ushort *)(PTR_DAT_3fca50c4 + uVar6 + 2) + 4 <= uVar5)
           ) {
          uVar7 = *(ushort *)(PTR_DAT_3fca50c4 + uVar6 + 2) + 4 & 0xffff;
          uVar5 = uVar7 - 4 & 0xffff;
          if (uVar5 <= __n) {
            memset(&DAT_3fca7ffc,0,__n);
            memcpy(&DAT_3fca7ffc,puVar2 + uVar6 + 4,uVar5);
            uVar14 = uVar7 + 4 & 0xffff;
            if (uVar5 == 0) {
              uVar14 = 0xfffffff8;
            }
            goto LAB_4203f92c;
          }
        }
        break;
      }
      if ((uVar5 <= uVar7 + 3) || (uVar6 = uVar7, uVar5 < uVar7 + 4)) break;
    }
  }
  uVar5 = (uint)DAT_3fcb2862;
  if (uVar5 != 0) {
    pbVar8 = &DAT_3fcb285c;
    iVar9 = 0;
    do {
      uVar5 = uVar5 - 1;
      bVar1 = *pbVar8;
      pbVar8 = pbVar8 + 1;
      if (bVar1 == uVar13) {
        *(undefined2 *)(&DAT_3fcb8a68 + uVar13 * 2) = (&DAT_3fcb2850)[iVar9];
        goto LAB_4203f94d;
      }
      iVar9 = iVar9 + 1;
    } while (uVar5 != 0 && !(bool)((byte)(uVar14 >> 4) & 1));
  }
  uVar14 = FUN_42037638(uVar4,uVar13,__n);
LAB_4203f92c:
  iVar9 = FUN_4203b674(*(undefined1 *)((int)param_1 + 0x97),uVar14,__n,
                       *(undefined2 *)(param_1 + 0x25));
  uVar3 = 0;
  if (0 < iVar9) {
    uVar3 = FUN_42037c6c();
  }
  uVar13 = (uint)*(byte *)((int)param_1 + 0x97);
  *(undefined2 *)(&DAT_3fcb8a68 + uVar13 * 2) = uVar3;
LAB_4203f94d:
  FUN_420380e0(uVar4,uVar13,0,param_1 + 1,param_1 + 2);
  uVar12 = 0;
  (&DAT_3fcb8c68)[*(byte *)((int)param_1 + 0x97)] = 0;
  if (param_1[1] != 0) {
    uVar12 = param_1[2];
  }
  FUN_4200bd7c(uVar4,*(undefined1 *)((int)param_1 + 0x97),param_1[1],uVar12);
  iVar9 = param_1[1];
  if (iVar9 == 0) {
LAB_4203fa14:
    FUN_4203b08c("intf %u has no interrupt-IN ep",*(undefined1 *)((int)param_1 + 0x97));
  }
  else {
    if (param_1[2] != 0) {
      FUN_4200d108(uVar4);
      iVar9 = param_1[1];
      if (iVar9 == 0) goto LAB_4203fa14;
    }
    uVar11 = *(ushort *)(iVar9 + 4) & 0x7ff;
    if ((ushort)(uVar11 - 1) < 0x40) {
      if ((DAT_3fcb8d6c < 6) &&
         (iVar9 = FUN_4203c12c(param_1,*(undefined2 *)
                                        (&DAT_3fcb8a68 + (uint)*(byte *)((int)param_1 + 0x97) * 2)),
         iVar9 != 0)) {
        uVar4 = 0;
        memw();
        if (DAT_3fcbadd3 == '\0') {
          uVar4 = FUN_42009ec4(param_1,0);
        }
        memw();
        FUN_4203b08c("intf %u set_idle=%d xfer=%uB poll=%ums",*(undefined1 *)((int)param_1 + 0x97),
                     uVar4,*(undefined2 *)(iVar9 + 0x26),*(undefined2 *)(iVar9 + 0x28));
        iVar9 = FUN_42034158(iVar9);
        if (iVar9 < 0) {
          FUN_4203b08c("intf %u submit fail",*(undefined1 *)((int)param_1 + 0x97));
        }
      }
    }
    else {
      FUN_4203b08c("intf %u interrupt IN packet %uB outside 1-%u, not polled",
                   *(undefined1 *)((int)param_1 + 0x97),uVar11,0x40);
    }
  }
  return;
}
