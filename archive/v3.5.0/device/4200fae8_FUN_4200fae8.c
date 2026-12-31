/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200fae8 FUN_4200fae8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_4200fae8(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  byte bVar5;
  undefined1 uStack_2d;
  undefined4 local_2c;
  undefined2 uStack_28;
  undefined1 uStack_26;
  int local_24;

  memw();
  memw();
  local_24 = DAT_3fcc21a4;
  if (DAT_3fcd6c19 == '\0') {
LAB_4200fb34:
    if (DAT_3fcd6bec != '\x02') {
      if (DAT_3fcd6bec == '\x03') {
LAB_4200fe0d:
        if (200000 < param_1 - DAT_3fcd6be8) {
          FUN_420103ac();
        }
        goto LAB_4200ff79;
      }
      if (DAT_3fcd6bec != '\x01') {
        if (DAT_3fcd6bfa != '\0') goto LAB_4200fe2c;
        goto LAB_4200fe50;
      }
LAB_4200fb4c:
      cVar1 = DAT_3fcd6c14;
      if (DAT_3fcd6c14 == '\0') {
        if (param_1 - DAT_3fcd6be8 < 0xf4241) goto LAB_4200ff79;
        if (((DAT_3fcd6bf6 == '\0') || (DAT_3fcd6bf8 == DAT_3fcd6bf4)) ||
           (DAT_3fcb21be == DAT_3fcb21bc)) {
          if (param_1 - DAT_3fcd6be8 < 0x1312d01) {
            if ((DAT_3fcd6bfa != '\0') && (500000 < param_1 - DAT_3fcd6be4)) {
              DAT_3fcd6be4 = param_1;
              FUN_4038c364(0x2d,0,0);
            }
            goto LAB_4200ff79;
          }
          uVar4 = FUN_403960b4();
          FUN_4039611c(1,&DAT_3c0531f4,
                       "E (%lu) %s: the other chip did not come back on the new image\n",uVar4,
                       &DAT_3c0531f4);
          FUN_4038ebd0(&DAT_3fcb21c4,0xffffffff);
          if (DAT_3fcd6bec == '\x01') {
            DAT_3fcd6c15 = '\0';
            DAT_3fcd6bec = '\0';
            FUN_4038ecd8(&DAT_3fcb21c4);
            uStack_28 = 0;
            uStack_26 = 0;
            local_2c = 0x180004;
            FUN_4200dc8c(0x18,DAT_3fcd6bd4,&local_2c,7);
            goto joined_r0x4200fe07;
          }
        }
        else {
          FUN_4038ebd0(&DAT_3fcb21c4,0xffffffff);
          if (DAT_3fcd6bec == '\x01') {
            DAT_3fcd6bec = '\x02';
            DAT_3fcd6c15 = cVar1;
          }
        }
      }
      else {
        FUN_4038ebd0(&DAT_3fcb21c4,0xffffffff);
        cVar1 = DAT_3fcd6c14;
        uVar4 = DAT_3fcd6c10;
        DAT_3fcd6c14 = '\0';
        FUN_4038ecd8(&DAT_3fcb21c4);
        uVar2 = FUN_403960b4();
        FUN_4039611c(1,&DAT_3c0531f4,"E (%lu) %s: the other chip refused to commit (%u)\n",uVar2,
                     &DAT_3c0531f4,cVar1);
        DAT_3fcd6c0d = 0;
        if (DAT_3fcd6bfa != '\0') {
          FUN_4200ee88();
        }
        DAT_3fcd6c15 = '\0';
        FUN_4038ebd0(&DAT_3fcb21c4,0xffffffff);
        if (DAT_3fcd6bec == '\x01') {
          DAT_3fcd6bec = '\0';
          FUN_4038ecd8(&DAT_3fcb21c4);
          uStack_26 = (undefined1)((uint)uVar4 >> 0x18);
          local_2c._0_3_ = CONCAT12(cVar1,4);
          local_2c = CONCAT13((char)uVar4,(uint3)local_2c);
          uStack_28 = (undefined2)((uint)uVar4 >> 8);
          FUN_4200dc8c(0x18,DAT_3fcd6bd4,&local_2c,7);
          FUN_4200efec();
          goto LAB_4200ff79;
        }
      }
      FUN_4038ecd8(&DAT_3fcb21c4);
      goto LAB_4200ff79;
    }
LAB_4200fd14:
    iVar3 = FUN_42025bcc(&DAT_3fcd6c1c);
    if (iVar3 == 0) {
      local_2c = 4;
      uStack_28 = 0;
      uStack_26 = 0;
      FUN_4200dc8c(0x18,DAT_3fcd6bd4,&local_2c,7);
    }
    else {
      if (DAT_3fcd6c19 == '\0') {
        FUN_4200f028();
      }
      if (DAT_3fcd6bfa != '\0') {
        DAT_3fcd6be0 = FUN_4037709c();
        uStack_2d = 1;
        FUN_4038c364(0x2c,0,&uStack_2d,1);
        FUN_4038f96c(0x14);
      }
      iVar3 = FUN_420107e0();
      uStack_26 = (undefined1)iVar3;
      if (iVar3 == 0) {
        local_2c = 4;
        uStack_28 = 0;
        FUN_4200dc8c(0x18,DAT_3fcd6bd4,&local_2c,7);
        if (DAT_3fcd6c19 != '\0') {
          FUN_4200ef4c(0);
        }
        DAT_3fcd6bec = '\x03';
        DAT_3fcd6be8 = FUN_4037709c();
        goto LAB_4200ff79;
      }
      bVar5 = 0x16;
      if (iVar3 == -1000) {
        bVar5 = 0x19;
      }
      local_2c = CONCAT22((ushort)bVar5,4);
      local_2c = CONCAT13(uStack_26,(uint3)local_2c);
      uStack_28 = (undefined2)((uint)iVar3 >> 8);
      uStack_26 = (char)((uint)iVar3 >> 0x18);
      FUN_4200dc8c(0x18,DAT_3fcd6bd4,&local_2c,7);
      FUN_42025bb0(&DAT_3fcd6c1c);
    }
    DAT_3fcd6bec = '\0';
  }
  else {
    if (DAT_3fcd6bfa == '\0') {
      if (DAT_3fcd6bec == '\x02') goto LAB_4200fd14;
      if (DAT_3fcd6bec == '\x03') goto LAB_4200fe0d;
      if (DAT_3fcd6bec == '\x01') goto LAB_4200fb4c;
      if (DAT_3fcd6c17 != '\0') goto LAB_4200fe58;
    }
    else {
      if (2000000 < param_1 - DAT_3fcd6be0) {
        uStack_2d = 1;
        DAT_3fcd6be0 = param_1;
        FUN_4038c364(0x2c,0,&uStack_2d,1);
        goto LAB_4200fb34;
      }
      if (DAT_3fcd6bec == '\x02') goto LAB_4200fd14;
      if (DAT_3fcd6bec == '\x03') goto LAB_4200fe0d;
      if (DAT_3fcd6bec == '\x01') goto LAB_4200fb4c;
LAB_4200fe2c:
      if ((DAT_3fcd6bf6 == '\0') && (1000000 < param_1 - DAT_3fcd6bdc)) {
        DAT_3fcd6bdc = param_1;
        FUN_4038c364(0x2d,0,0,0);
      }
LAB_4200fe50:
      if (DAT_3fcd6c17 != '\0') {
LAB_4200fe58:
        if (300000 < param_1 - DAT_3fcd6bd8) {
          DAT_3fcd6bd8 = param_1;
          FUN_4038c364(0x2d,0,0);
        }
      }
      if (DAT_3fcd6c19 == '\0') goto LAB_4200ff79;
    }
    if (param_1 - DAT_3fcd6c04 < 0x989681) goto LAB_4200ff79;
    iVar3 = FUN_42025bd4(&DAT_3fcd6c1c);
    if (iVar3 != 0) {
      uVar4 = FUN_403960b4();
      FUN_4039611c(2,&DAT_3c0531f4,"W (%lu) %s: update went quiet, dropping it\n",uVar4,
                   &DAT_3c0531f4);
      FUN_42025bb0(&DAT_3fcd6c1c);
    }
    if (DAT_3fcd6c17 != '\0') {
      uVar4 = FUN_403960b4();
      FUN_4039611c(2,&DAT_3c0531f4,"W (%lu) %s: the relayed update went quiet, dropping it\n",uVar4,
                   &DAT_3c0531f4);
      if (DAT_3fcb21c0 >> 8 != 0xff) {
        local_2c._0_3_ = CONCAT12(0x18,CONCAT11(1,(char)(DAT_3fcb21c0 >> 8)));
        local_2c = (uint)(uint3)local_2c;
        uStack_28 = 0;
        uStack_26 = 0;
        FUN_4200dc8c(0x18,DAT_3fcb21c0 & 0xff,&local_2c,7);
      }
      if (DAT_3fcd6bfa != '\0') {
        FUN_4200ee88();
      }
      DAT_3fcd6c17 = '\0';
      DAT_3fcd6c0d = 0;
    }
    DAT_3fcb21c0 = 0xff00;
  }
joined_r0x4200fe07:
  if (DAT_3fcd6c19 != '\0') {
    FUN_4200ef4c(1);
  }
LAB_4200ff79:
  memw();
  memw();
  if (local_24 != DAT_3fcc21a4) {
    FUN_403758c4();
  }
  return;
}
