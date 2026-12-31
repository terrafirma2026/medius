/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42007510 FUN_42007510 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 FUN_42007510(int param_1,int param_2,uint param_3,uint param_4)

{
  undefined4 uVar1;
  uint *puVar2;
  int iVar3;
  uint *puVar4;
  undefined4 uVar5;
  uint *puVar6;
  uint local_5c [4];
  uint uStack_4c;
  uint uStack_48;
  uint uStack_44;
  uint local_40 [7];
  int local_24;

  memw();
  memw();
  local_24 = DAT_3fcc21a4;
  if (param_1 == 2) {
    uVar5 = 2;
    if (param_2 == 8) {
      if ((param_3 + 0xc0378000 < 0x68000) && (uVar5 = 3, (param_3 & 0xff) == 0)) {
        memcpy(local_5c,&DAT_3c056308,0x1c);
        puVar2 = local_40;
        iVar3 = 0;
        puVar4 = puVar2;
        puVar6 = local_5c;
        do {
          puVar2 = memcpy(puVar2,&DAT_3c056324,0x1c);
          if (param_3 <= *puVar4 - 0x6f0000) {
            local_5c[iVar3] = 2;
            break;
          }
          *puVar6 = 0;
          iVar3 = iVar3 + 1;
          puVar4 = puVar4 + 1;
          puVar6 = puVar6 + 1;
        } while (iVar3 != 7);
        memw();
        DAT_600c10d0 = (local_5c[1] & 3) << 2 | local_5c[0] & 3 | (local_5c[2] & 3) << 4 |
                       (local_5c[3] & 3) << 6 | (uStack_4c & 3) << 8 | (uStack_48 & 3) << 10 |
                       (uStack_44 & 3) << 0xc | ((param_3 & 0x3ffffff) >> 8 & 0xff) << 0xe;
        uVar5 = 0;
      }
    }
    else {
      uVar1 = 0xd002;
      if (param_2 != 0x10) goto LAB_42007a04;
      if ((param_3 + 0xc0378000 < 0x68000) && (uVar5 = 3, (param_3 & 0xff) == 0)) {
        memcpy(local_5c,&DAT_3c056308,0x1c);
        puVar2 = local_40;
        iVar3 = 0;
        puVar4 = puVar2;
        puVar6 = local_5c;
        do {
          puVar2 = memcpy(puVar2,&DAT_3c056324,0x1c);
          if (param_3 <= *puVar4 - 0x6f0000) {
            local_5c[iVar3] = 2;
            break;
          }
          *puVar6 = 0;
          iVar3 = iVar3 + 1;
          puVar4 = puVar4 + 1;
          puVar6 = puVar6 + 1;
        } while (iVar3 != 7);
        memw();
        DAT_600c10d4 = (local_5c[1] & 3) << 2 | local_5c[0] & 3 | (local_5c[2] & 3) << 4 |
                       (local_5c[3] & 3) << 6 | (uStack_4c & 3) << 8 | (uStack_48 & 3) << 10 |
                       (uStack_44 & 3) << 0xc | ((param_3 & 0x3ffffff) >> 8 & 0xff) << 0xe;
        uVar5 = 0;
      }
    }
  }
  else if (param_1 == 4) {
    uVar1 = 0xd002;
    if (param_2 != 1) goto LAB_42007a04;
    if (DAT_3fcb11a0 == 0) {
LAB_42007a01:
      uVar1 = 0xd008;
      goto LAB_42007a04;
    }
    if (param_4 != DAT_3fcb11a4) {
      if (DAT_3fcb11a0 == 1) goto LAB_42007a01;
      uVar1 = 0xd008;
      if (param_4 != DAT_3fcb11a8) goto LAB_42007a04;
    }
    uVar5 = 2;
    if (((param_3 + 0x9ff02000 < 0x2000) && (uVar5 = 3, (param_3 & 3) == 0)) &&
       (uVar5 = 7, param_4 < 2)) {
      puVar4 = &DAT_600c1148;
      if (param_4 != 0) {
        puVar4 = &DAT_600c11f4;
      }
      memw();
      memw();
      *puVar4 = *puVar4 & 0xfffff800;
      memw();
      memw();
      *puVar4 = param_3 >> 2 & (*puVar4 ^ 0x7ff) & 0x7ff ^ *puVar4;
      uVar5 = 0;
    }
  }
  else {
    uVar1 = 0xd001;
    if (param_1 != 1) goto LAB_42007a04;
    if (param_2 == 2) {
      if (param_3 + 0xbfc88000 < 0x68000) {
        uVar5 = 3;
        if ((param_3 & 0xff) == 0) {
          memcpy(local_5c,&DAT_3c056308,0x1c);
          puVar2 = local_40;
          iVar3 = 0;
          puVar4 = local_5c;
          puVar6 = puVar2;
          do {
            puVar2 = memcpy(puVar2,&DAT_3c056324,0x1c);
            if (param_3 <= *puVar6) {
              local_5c[iVar3] = 2;
              break;
            }
            *puVar4 = 0;
            iVar3 = iVar3 + 1;
            puVar6 = puVar6 + 1;
            puVar4 = puVar4 + 1;
          } while (iVar3 != 7);
          memw();
          DAT_600c10c8 = (local_5c[1] & 3) << 2 | local_5c[0] & 3 | (local_5c[2] & 3) << 4 |
                         (local_5c[3] & 3) << 6 | (uStack_4c & 3) << 8 | (uStack_48 & 3) << 10 |
                         (uStack_44 & 3) << 0xc | ((param_3 & 0x3ffffff) >> 8 & 0xff) << 0xe;
          uVar5 = 0;
        }
      }
      else {
        uVar5 = 2;
      }
    }
    else if (param_2 == 4) {
      uVar5 = 2;
      if ((param_3 + 0xbfc88000 < 0x68000) && (uVar5 = 3, (param_3 & 0xff) == 0)) {
        memcpy(local_5c,&DAT_3c056308,0x1c);
        puVar2 = local_40;
        iVar3 = 0;
        puVar4 = local_5c;
        puVar6 = puVar2;
        do {
          puVar2 = memcpy(puVar2,&DAT_3c056324,0x1c);
          if (param_3 <= *puVar6) {
            local_5c[iVar3] = 2;
            break;
          }
          *puVar4 = 0;
          iVar3 = iVar3 + 1;
          puVar6 = puVar6 + 1;
          puVar4 = puVar4 + 1;
        } while (iVar3 != 7);
        memw();
        DAT_600c10cc = (local_5c[1] & 3) << 2 | local_5c[0] & 3 | (local_5c[2] & 3) << 4 |
                       (local_5c[3] & 3) << 6 | (uStack_4c & 3) << 8 | (uStack_48 & 3) << 10 |
                       (uStack_44 & 3) << 0xc | ((param_3 & 0x3ffffff) >> 8 & 0xff) << 0xe;
        uVar5 = 0;
      }
    }
    else {
      uVar1 = 0xd002;
      if (param_2 != 1) goto LAB_42007a04;
      uVar5 = 2;
      if ((param_3 + 0xbfc88000 < 0x68000) && (uVar5 = 3, (param_3 & 0xff) == 0)) {
        memcpy(local_5c,&DAT_3c056308,0x1c);
        puVar2 = local_40;
        iVar3 = 0;
        puVar4 = local_5c;
        puVar6 = puVar2;
        do {
          puVar2 = memcpy(puVar2,&DAT_3c056324,0x1c);
          if (param_3 <= *puVar6) {
            local_5c[iVar3] = 2;
            break;
          }
          *puVar4 = 0;
          iVar3 = iVar3 + 1;
          puVar6 = puVar6 + 1;
          puVar4 = puVar4 + 1;
        } while (iVar3 != 7);
        memw();
        DAT_600c10c4 = (local_5c[1] & 3) << 2 | local_5c[0] & 3 | (local_5c[2] & 3) << 4 |
                       (local_5c[3] & 3) << 6 | (uStack_4c & 3) << 8 | (uStack_48 & 3) << 10 |
                       (uStack_44 & 3) << 0xc | ((param_3 & 0x3ffffff) >> 8 & 0xff) << 0xe;
        uVar5 = 0;
      }
    }
  }
  uVar1 = FUN_420091ec(uVar5);
LAB_42007a04:
  memw();
  memw();
  if (local_24 != DAT_3fcc21a4) {
    FUN_403758c4();
  }
  return uVar1;
}
