/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200f0e8 FUN_4200f0e8 */

void FUN_4200f0e8(undefined1 param_1,byte *param_2,ushort param_3)

{
  byte bVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  byte bVar4;
  char cVar5;
  ushort uVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  undefined1 uVar10;
  byte bVar11;
  ushort uVar12;
  byte local_31;
  undefined4 uStack_30;
  undefined4 local_2c;
  ushort uStack_28;
  byte bStack_26;
  int local_24;

  memw();
  memw();
  local_24 = DAT_3fcc21a4;
  uVar6 = uStack_28;
  if (1 < param_3) {
    bVar11 = param_2[1];
    bVar1 = *param_2;
    uVar3 = *(undefined2 *)param_2;
    uVar2 = *(undefined2 *)param_2;
    uVar9 = (uint)bVar1;
    uStack_30 = 0;
    DAT_3fcd6c04 = FUN_4037709c();
    bVar4 = DAT_3fcd6bec;
    if (uVar9 == 4) {
      if (DAT_3fcd6bec == 0) {
        iVar8 = FUN_42025bcc(&DAT_3fcd6c1c);
        if (iVar8 == 0) {
          if (DAT_3fcd6c0d == 0) {
            local_2c = 0x190004;
            uStack_28 = 0;
            bStack_26 = DAT_3fcd6c0d;
            FUN_4200dc8c(0x18,param_1,&local_2c,7);
            uVar6 = uStack_28;
            goto LAB_4200f6d8;
          }
        }
        else {
          DAT_3fcd6be8 = DAT_3fcd6c04;
          DAT_3fcd6be4 = DAT_3fcd6c04;
          if (DAT_3fcd6c0d == 0) {
            DAT_3fcd6bec = 2;
            DAT_3fcd6bd4 = param_1;
            uVar6 = uStack_28;
            goto LAB_4200f6d8;
          }
        }
        DAT_3fcd6be4 = DAT_3fcd6c04;
        DAT_3fcd6be8 = DAT_3fcd6be4;
        if (DAT_3fcd6bfa == 0) {
          local_2c = 0x170004;
          uStack_28 = 0;
          bStack_26 = DAT_3fcd6bfa;
          DAT_3fcd6bd4 = param_1;
          FUN_4200dc8c(0x18,param_1,&local_2c,7);
          uVar6 = uStack_28;
        }
        else if (DAT_3fcb21be == -1) {
          local_2c = 0x170004;
          uStack_28 = 0;
          bStack_26 = 0;
          DAT_3fcd6bd4 = param_1;
          FUN_4200dc8c(0x18,param_1,&local_2c,7);
          uVar6 = uStack_28;
        }
        else {
          DAT_3fcb21bc = DAT_3fcb21be;
          DAT_3fcd6bf4 = DAT_3fcd6bf8;
          DAT_3fcd6c14 = 0;
          DAT_3fcd6c15 = 1;
          DAT_3fcd6bd4 = param_1;
          FUN_4038c364(0x2f,0,0);
          DAT_3fcd6bec = 1;
          uVar6 = uStack_28;
        }
      }
      else {
        local_2c = 0x100004;
        uStack_28 = 0;
        bStack_26 = 0;
        FUN_4200dc8c(0x18,param_1,&local_2c,7);
        uVar6 = uStack_28;
      }
    }
    else {
      uVar6 = uStack_28;
      if (bVar11 < 2) {
        if (DAT_3fcd6bec == 0) {
          uVar12 = param_3 - 2;
          if (bVar11 == 1) {
            if (DAT_3fcd6bfa == 0) {
              local_2c._0_3_ = CONCAT12(0x17,uVar3);
              local_2c = (uint)(uint3)local_2c;
              uStack_28 = 0;
              bStack_26 = DAT_3fcd6bfa;
              FUN_4200dc8c(0x18,param_1,&local_2c,7);
              uVar6 = uStack_28;
              goto LAB_4200f6d8;
            }
            if (uVar9 == 2) {
              FUN_4200eed8(0x2a,2,param_1,0,0);
              uVar6 = uStack_28;
              goto LAB_4200f6d8;
            }
            if (uVar9 < 3) {
              if (uVar9 == 0) {
                if (uVar12 < 0x24) {
                  local_2c = 0x1a0100;
                  uStack_28 = 0;
                  bStack_26 = 0;
                  FUN_4200dc8c(0x18,param_1,&local_2c,7);
                  uVar6 = uStack_28;
                }
                else {
                  FUN_4038ebd0(&DAT_3fcb21c4,0xffffffff);
                  if (DAT_3fcd6c17 == '\0') {
                    DAT_3fcd6c0c = DAT_3fcd6c17;
                    DAT_3fcd6c17 = '\x01';
                    DAT_3fcd6bd8 = FUN_4037709c();
                    DAT_3fcb21c0 = 0xff00;
                    FUN_4038ecd8(&DAT_3fcb21c4);
                    if (DAT_3fcd6c19 == '\0') {
                      FUN_4200f028();
                    }
                    DAT_3fcd6c0d = 0;
                    iVar8 = FUN_4200eed8(0x27,0,param_1,param_2 + 2,0x24);
                    uVar6 = uStack_28;
                    if (iVar8 == 0) {
                      DAT_3fcd6c17 = '\0';
                      local_2c = 0x170100;
                      uStack_28 = 0;
                      bStack_26 = 0;
                      FUN_4200dc8c(0x18,param_1,&local_2c,7);
                      FUN_4200efec();
                      uVar6 = uStack_28;
                    }
                  }
                  else {
                    FUN_4038ecd8(&DAT_3fcb21c4);
                    local_2c = 0x100100;
                    uStack_28 = 0;
                    bStack_26 = 0;
                    FUN_4200dc8c(0x18,param_1,&local_2c,7);
                    uVar6 = uStack_28;
                  }
                }
              }
              else if (uVar12 < 3) {
                local_2c = 0x11a0101;
                uStack_28 = 0;
                bStack_26 = 0;
                FUN_4200dc8c(0x18,param_1,&local_2c,7);
                uVar6 = uStack_28;
              }
              else {
                FUN_4200eed8(0x28,1,param_1,param_2 + 2);
                uVar6 = uStack_28;
              }
              goto LAB_4200f6d8;
            }
            if (uVar9 != 3) goto LAB_4200f6d8;
            DAT_3fcd6c0d = DAT_3fcd6bec;
            iVar8 = FUN_4200eed8(0x2b,3,param_1,0,0);
            if (iVar8 == 0) {
              DAT_3fcd6c17 = '\0';
              local_2c = 0x170103;
              uStack_28 = 0;
              bStack_26 = 0;
              FUN_4200dc8c(0x18,param_1,&local_2c,7);
            }
          }
          else if (uVar9 == 2) {
            iVar8 = FUN_420104d8(&DAT_3fcd6c1c,&uStack_30);
            bStack_26 = (byte)((uint)uStack_30 >> 0x18);
            local_2c._0_3_ = CONCAT12((char)iVar8,(ushort)bVar1);
            local_2c = CONCAT13((char)uStack_30,(uint3)local_2c);
            uStack_28 = (ushort)((uint)uStack_30 >> 8);
            FUN_4200dc8c(0x18,param_1,&local_2c,7);
            uVar6 = uStack_28;
            if (iVar8 == 3) goto LAB_4200f6d8;
          }
          else {
            if (2 < uVar9) {
              if (uVar9 == 3) {
                FUN_42025bb0(&DAT_3fcd6c1c);
                uStack_28 = 0;
                bStack_26 = bVar4;
                local_2c = uVar9;
                FUN_4200dc8c(0x18,param_1,&local_2c,7);
                FUN_4200efec();
                uVar6 = uStack_28;
              }
              goto LAB_4200f6d8;
            }
            if (uVar9 != 0) {
              if (uVar12 < 3) {
                local_2c = 0x11a0001;
                uStack_28 = 0;
                bStack_26 = DAT_3fcd6bec;
                FUN_4200dc8c(0x18,param_1,&local_2c,7);
                uVar6 = uStack_28;
              }
              else {
                local_31 = DAT_3fcd6bec;
                iVar8 = FUN_42025a84(&DAT_3fcd6c1c,*(undefined2 *)(param_2 + 2),param_2 + 4,
                                     param_3 - 4,&uStack_30,&local_31);
                uVar6 = uStack_28;
                uVar10 = (undefined1)uStack_30;
                bVar11 = (byte)((uint)uStack_30 >> 0x18);
                uStack_28 = (ushort)((uint)uStack_30 >> 8);
                if (iVar8 == 0) {
                  if (local_31 != 0) {
                    FUN_4038ebd0(&DAT_3fcb21c4,0xffffffff);
                    cVar5 = DAT_3fcd6bfb;
                    DAT_3fcd6bfb = DAT_3fcd6bfb + '\x01';
                    FUN_4038ecd8(&DAT_3fcb21c4);
                    local_2c = CONCAT13(uVar10,0x20001);
                    bStack_26 = bVar11;
                    FUN_4200dc8c(0x18,cVar5,&local_2c,7);
                    uVar6 = uStack_28;
                  }
                }
                else {
                  local_2c._0_3_ = CONCAT12((char)iVar8,1);
                  local_2c = CONCAT13(uVar10,(uint3)local_2c);
                  bStack_26 = bVar11;
                  FUN_4200dc8c(0x18,param_1,&local_2c,7);
                  FUN_4200efec();
                  uVar6 = uStack_28;
                }
              }
              goto LAB_4200f6d8;
            }
            if (uVar12 < 0x24) {
              local_2c = 0x1a0000;
              uStack_28 = (ushort)bVar1;
              bStack_26 = bVar1;
              FUN_4200dc8c(0x18,param_1,&local_2c,7);
              uVar6 = uStack_28;
              goto LAB_4200f6d8;
            }
            DAT_3fcd6c16 = 1;
            if (DAT_3fcd6c19 == '\0') {
              FUN_4200f028();
            }
            uVar9 = FUN_42010444(&DAT_3fcd6c1c,*(undefined4 *)(param_2 + 2),param_2 + 6,&uStack_30);
            bStack_26 = (byte)((uint)uStack_30 >> 0x18);
            DAT_3fcd6c16 = 0;
            local_2c = (uVar9 & 0xff) << 0x10;
            local_2c = CONCAT13((char)uStack_30,(uint3)local_2c);
            uStack_28 = (ushort)((uint)uStack_30 >> 8);
            FUN_4200dc8c(0x18,param_1,&local_2c,7);
            uVar6 = uStack_28;
            if (uVar9 == 1) goto LAB_4200f6d8;
          }
          FUN_4200efec();
          uVar6 = uStack_28;
        }
        else {
          FUN_4038ebd0(&DAT_3fcb21c4,0xffffffff);
          if ((uVar9 == 3) && (DAT_3fcd6bec == 1)) {
            DAT_3fcb21c0 = 0xff00;
            DAT_3fcd6bec = 0;
            DAT_3fcd6c15 = 0;
            DAT_3fcd6c14 = 0;
            FUN_4038ecd8(&DAT_3fcb21c4);
            uVar7 = FUN_403960b4();
            FUN_4039611c(2,&DAT_3c0531f4,"W (%lu) %s: activate abandoned by the control PC\n",uVar7,
                         &DAT_3c0531f4);
            uStack_28 = 0;
            bStack_26 = 0;
            local_2c = 0x180004;
            FUN_4200dc8c(0x18,DAT_3fcd6bd4,&local_2c,7);
            FUN_42025bb0(&DAT_3fcd6c1c);
            DAT_3fcd6c0d = 0;
            DAT_3fcd6c17 = '\0';
            if (DAT_3fcd6bfa != 0) {
              FUN_4200ee88();
            }
            uStack_28 = 0;
            bStack_26 = 0;
            local_2c = (uint)CONCAT11(bVar11,3);
            FUN_4200dc8c(0x18,param_1,&local_2c,7);
            FUN_4200efec();
            uVar6 = uStack_28;
          }
          else {
            FUN_4038ecd8(&DAT_3fcb21c4);
            local_2c = CONCAT22(0x10,uVar2);
            uStack_28 = 0;
            bStack_26 = 0;
            FUN_4200dc8c(0x18,param_1,&local_2c,7);
            uVar6 = uStack_28;
          }
        }
      }
    }
  }
LAB_4200f6d8:
  uStack_28 = uVar6;
  memw();
  memw();
  if (local_24 != DAT_3fcc21a4) {
    FUN_403758c4();
  }
  return;
}
