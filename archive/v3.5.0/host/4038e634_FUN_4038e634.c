/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038e634 FUN_4038e634 */

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_4038e634(int param_1,uint param_2)

{
  char cVar1;
  undefined2 uVar2;
  bool bVar3;
  undefined8 uVar4;
  byte bVar5;
  undefined1 uVar6;
  uint uVar7;
  int iVar8;
  byte *pbVar9;
  undefined4 uVar10;
  uint uVar11;
  size_t __n;
  undefined8 uVar12;
  undefined8 uVar13;
  longlong lVar14;
  int *piStack_98;
  int local_78;
  undefined2 local_74;
  undefined1 uStack_72;
  byte local_71;
  undefined2 uStack_70;
  uint uStack_6c;
  ushort uStack_68;
  undefined1 auStack_66 [66];
  int local_24;

  memw();
  memw();
  local_24 = DAT_3fcb12a0;
  memw();
  *(undefined1 *)(param_1 + 0x41) = 1;
  uVar4 = CONCAT44(DAT_3fcbb734,DAT_3fcbb730);
  uVar12 = CONCAT44(DAT_3fcbb73c,DAT_3fcbb738);
  memw();
  if (*(char *)(param_1 + 0x2b) != '\0') {
    if ((*(char *)(param_1 + 0x1f) == '\x03') && (param_2 == 0xfffffff6)) {
      uVar12 = FUN_40377140();
      uVar4 = CONCAT44(DAT_3fcbb734,DAT_3fcbb730);
      memw();
      memw();
      memw();
      uVar13 = uVar4;
      if (((*(char *)(param_1 + 0x3d) != '\0') ||
          (memw(), uVar13 = CONCAT44(DAT_3fcbb734,DAT_3fcbb730), *(char *)(param_1 + 0x40) != '\0'))
         || (memw(), uVar13 = CONCAT44(DAT_3fcbb734,DAT_3fcbb730), DAT_3fcbbf94 != '\0'))
      goto LAB_4038ea14;
LAB_4038ea08:
      DAT_3fcbb734 = (undefined4)((ulonglong)uVar4 >> 0x20);
      DAT_3fcbb730 = (undefined4)uVar4;
      DAT_3fcbb73c = (undefined4)((ulonglong)uVar12 >> 0x20);
      DAT_3fcbb738 = (undefined4)uVar12;
      memw();
      uVar13 = uVar4;
      if (*(ushort *)(param_1 + 0x28) < 2) {
        iVar8 = FUN_4038e110(param_1);
        if ((iVar8 != -6) && (iVar8 < 0)) {
          memw();
          *(char *)(param_1 + 0x2c) = (char)(iVar8 >> 0x1f) + '\x01';
          memw();
          if (*(char *)(param_1 + 0x3d) == '\0') {
            memw();
            *(undefined1 *)(param_1 + 0x2d) = 1;
            memw();
            DAT_3fcbbf73 = 1;
          }
        }
LAB_4038ea5c:
        memw();
        *(undefined1 *)(param_1 + 0x41) = 0;
        goto LAB_4038eae5;
      }
    }
    else {
      memw();
      if ((*(char *)(param_1 + 0x3d) == '\0') && (memw(), *(char *)(param_1 + 0x40) == '\0')) {
        memw();
        uVar13 = CONCAT44(DAT_3fcbb734,DAT_3fcbb730);
        if (DAT_3fcbbf94 != '\0') goto LAB_4038ea14;
        if (param_2 != 0xfffffff3) {
          if (param_2 != 0xfffffff8) {
            bVar3 = false;
            if (-1 < (int)param_2) goto LAB_4038e758;
            goto LAB_4038ea08;
          }
          memw();
          *(undefined1 *)(param_1 + 0x2c) = 0;
          memw();
          *(undefined1 *)(param_1 + 0x2f) = 1;
          uVar11 = 0;
          uVar6 = FUN_403771e4();
          *(ushort *)(param_1 + 0x32) = (ushort)*(byte *)(param_1 + 0x48);
          uVar11 = uVar11 & 0xffffcfff;
          uVar7 = FUN_40377140();
          local_74 = *(ushort *)(param_1 + 0x1e);
          *(uint *)(param_1 + 0x34) = uVar7;
          uVar2 = *(undefined2 *)(param_1 + 0x32);
          if (local_74 >> 8 == 2) {
            pbVar9 = &local_71;
            iVar8 = 0x4c;
            while( true ) {
              *pbVar9 = 0;
              pbVar9 = pbVar9 + 1;
              if (iVar8 == 0 || (bool)((byte)(uVar11 >> 4) & 1)) break;
              iVar8 = iVar8 + -1;
            }
            uStack_72 = 3;
            uVar10 = DAT_3fcbc458;
          }
          else {
            pbVar9 = &local_71;
            iVar8 = 0x4c;
            while( true ) {
              *pbVar9 = 0;
              pbVar9 = pbVar9 + 1;
              if (iVar8 == 0 || (bool)((byte)(uVar11 >> 4) & 1)) break;
              iVar8 = iVar8 + -1;
            }
            uStack_72 = 4;
            uVar10 = DAT_3fcbbfa4;
          }
          piStack_98 = &local_78;
          uStack_68 = 1;
          local_78 = 0;
          uStack_70 = uVar2;
          uStack_6c = uVar7;
          auStack_66[0] = uVar6;
          iVar8 = FUN_40386520(uVar10,&local_74,piStack_98,0);
          if (iVar8 != 1) {
            memw();
            *(undefined1 *)(param_1 + 0x30) = 1;
          }
          memw();
          *(undefined1 *)(param_1 + 0x41) = 0;
joined_r0x4038e74c:
          if (local_78 != 0) {
            FUN_40386d54();
          }
          goto LAB_4038eae5;
        }
        memw();
        *(undefined1 *)(param_1 + 0x2c) = 0;
        memw();
        if (*(char *)(param_1 + 0x3e) == '\0') {
          memw();
          *(undefined1 *)(param_1 + 0x2b) = 0;
        }
        goto LAB_4038ea5c;
      }
      uVar13 = CONCAT44(DAT_3fcbb734,DAT_3fcbb730);
      if (-1 < (int)param_2) {
        bVar3 = true;
        memw();
        uVar13 = uVar4;
        if (DAT_3fcbbf94 == '\0') {
LAB_4038e758:
          memw();
          uVar11 = USB_HFNUM_REG;
          memw();
          *(short *)(param_1 + 0xb2) = (short)uVar11;
          uVar13 = FUN_40377140();
          uStack_6c = (uint)uVar13;
          local_74 = *(ushort *)(param_1 + 0x1e);
          uStack_70 = FUN_4038e2e8(param_1);
          cVar1 = *(char *)(param_1 + 0x1f);
          uStack_68 = (ushort)param_2;
          if (param_2 == 0) {
            if (cVar1 != '\x02') {
              uStack_72 = 2;
              goto LAB_4038e831;
            }
            uStack_72 = *(short *)(param_1 + 0x24) != 0;
LAB_4038e817:
            local_78 = 0;
            memw();
            if (DAT_3fcbfc58 == 0) {
              uVar10 = DAT_3fcbc458;
              goto LAB_4038e837;
            }
LAB_4038e829:
            uVar10 = DAT_3fcbc458;
LAB_4038e972:
            piStack_98 = &local_78;
            iVar8 = FUN_40386520(uVar10,&local_74,piStack_98,0);
            uVar4 = CONCAT44(DAT_3fcbb734,DAT_3fcbb730);
            uVar12 = CONCAT44(DAT_3fcbb73c,DAT_3fcbb738);
            if (*(char *)(param_1 + 0x1f) == '\x03') {
              memw();
              memw();
              memw();
              memw();
              uVar12 = uVar13;
              uVar4 = uVar13;
              if (iVar8 != 1) {
LAB_4038e9ed:
                DAT_3fcbb734 = (undefined4)((ulonglong)uVar4 >> 0x20);
                DAT_3fcbb730 = (undefined4)uVar4;
                DAT_3fcbb73c = (undefined4)((ulonglong)uVar12 >> 0x20);
                DAT_3fcbb738 = (undefined4)uVar12;
                FUN_4038e32c(param_1,uStack_70,1);
                uVar12 = CONCAT44(DAT_3fcbb73c,DAT_3fcbb738);
                uVar4 = CONCAT44(DAT_3fcbb734,DAT_3fcbb730);
              }
            }
            else if (iVar8 != 1) {
              if (*(char *)(param_1 + 0x1f) == '\x02') {
                memcpy(&DAT_3fcbbfa8 + (uint)*(byte *)(param_1 + 0x1a) * 0x50,&local_74,0x50);
                memw();
                *(undefined1 *)(param_1 + 0x2c) = 0;
                memw();
                *(undefined1 *)(param_1 + 0x2e) = 1;
                memw();
                *(undefined1 *)(param_1 + 0x41) = 0;
                goto joined_r0x4038e74c;
              }
              goto LAB_4038e9ed;
            }
          }
          else {
            if ((int)param_2 < 0x41) {
              uStack_72 = false;
              if (cVar1 == '\x02') {
                uStack_72 = (uint)*(ushort *)(param_1 + 0x24) != (param_2 & 0xffff);
              }
            }
            else {
              uStack_68 = 0x40;
              uStack_72 = false;
              param_2 = 0x40;
              if (cVar1 == '\x02') {
                uStack_72 = *(short *)(param_1 + 0x24) != 0x40;
              }
            }
            memcpy(auStack_66,&DAT_3fcaa294 + (uint)*(byte *)(param_1 + 0x1a) * 0x80,param_2);
            if (*(char *)(param_1 + 0x1f) == '\x02') goto LAB_4038e817;
LAB_4038e831:
            uVar10 = DAT_3fcbbfa4;
LAB_4038e837:
            local_78 = 0;
            piStack_98 = &local_78;
            iVar8 = FUN_40386a34(uVar10);
            if ((iVar8 != 0) || (iVar8 = FUN_40391e04(), iVar8 != 0)) {
LAB_4038e964:
              if (*(char *)(param_1 + 0x1f) == '\x02') goto LAB_4038e829;
              uVar10 = DAT_3fcbbfa4;
              goto LAB_4038e972;
            }
            DAT_3fcaa24c = (uint)(byte)local_74 | (uStack_6c & 0xff) << 8 |
                           (uStack_6c >> 8 & 0xff) << 0x10 | (uStack_6c >> 0x10) << 0x18;
            uVar11 = (uint)uStack_68;
            DAT_3fcaa250 = (undefined1)(uStack_6c >> 0x18);
            __n = (uVar11 < 0x40) * uVar11 + (uint)(uVar11 >= 0x40) * 0x40;
            if (local_74._1_1_ == '\x02') {
              DAT_3fcaa251 = (undefined1)uStack_70;
              DAT_3fcaa252 = (undefined1)((ushort)uStack_70 >> 8);
              DAT_3fcaa253 = uStack_72;
              memcpy(&DAT_3fcaa254,auStack_66,__n);
              iVar8 = FUN_403800ac(&DAT_3fcaa040,0x1c,0,&DAT_3fcaa24c,__n + 8 & 0xffff,piStack_98);
              if (iVar8 == 0) goto LAB_4038e964;
              FUN_40386b14();
              FUN_40386b38(&DAT_3fca50e0,0xffffffff);
              bVar5 = (byte)uStack_70;
              uVar11 = (uint)(byte)uStack_70;
              lVar14 = FUN_40377140();
              if (((*(byte *)(param_1 + 0x48) - uVar11 & 0xff) < 8) &&
                 (iVar8 = (uVar11 & 7) * 8 + param_1,
                 *(int *)(iVar8 + 0x70) != 0 || *(int *)(iVar8 + 0x74) != 0)) {
                if (lVar14 == 0) {
                  lVar14 = 1;
                }
                *(longlong *)(iVar8 + 0x70) = lVar14;
                *(byte *)(param_1 + 0x6d) = bVar5;
              }
              FUN_40386b14();
              FUN_40386c40(&DAT_3fca50e0);
            }
            else {
              DAT_3fcaa251 = uStack_72;
              memcpy(&DAT_3fcaa252,auStack_66,__n);
              iVar8 = FUN_403800ac(&DAT_3fcaa040,0x10,(byte)uStack_70,&DAT_3fcaa24c,__n + 6 & 0xffff
                                   ,piStack_98);
              if (iVar8 == 0) goto LAB_4038e964;
            }
            uVar4 = CONCAT44(DAT_3fcbb734,DAT_3fcbb730);
            uVar12 = CONCAT44(DAT_3fcbb73c,DAT_3fcbb738);
            if (*(char *)(param_1 + 0x1f) == '\x03') {
              memw();
              memw();
              memw();
              memw();
              uVar12 = uVar13;
              uVar4 = uVar13;
            }
          }
          DAT_3fcbb734 = (undefined4)((ulonglong)uVar4 >> 0x20);
          DAT_3fcbb730 = (undefined4)uVar4;
          DAT_3fcbb73c = (undefined4)((ulonglong)uVar12 >> 0x20);
          DAT_3fcbb738 = (undefined4)uVar12;
          if (local_78 != 0) {
            FUN_40386d54();
            uVar4 = CONCAT44(DAT_3fcbb734,DAT_3fcbb730);
            uVar12 = CONCAT44(DAT_3fcbb73c,DAT_3fcbb738);
          }
          uVar13 = uVar4;
          if (!bVar3) goto LAB_4038ea08;
        }
      }
    }
LAB_4038ea14:
    DAT_3fcbb734 = (undefined4)((ulonglong)uVar13 >> 0x20);
    DAT_3fcbb730 = (undefined4)uVar13;
    DAT_3fcbb73c = (undefined4)((ulonglong)uVar12 >> 0x20);
    DAT_3fcbb738 = (undefined4)uVar12;
    memw();
    *(undefined1 *)(param_1 + 0x2c) = 0;
  }
  memw();
  *(undefined1 *)(param_1 + 0x41) = 0;
LAB_4038eae5:
  memw();
  memw();
  if (local_24 != DAT_3fcb12a0) {
    FUN_403754e0();
  }
  return;
}
