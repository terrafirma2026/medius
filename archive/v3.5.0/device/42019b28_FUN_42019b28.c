/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42019b28 FUN_42019b28 */

int FUN_42019b28(int param_1,ushort param_2,byte param_3,char *param_4,uint *param_5,byte *param_6,
                byte param_7,byte param_8)

{
  byte bVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  ushort uVar9;
  ushort uStack_44;
  undefined1 uStack_42;
  byte bStack_41;
  char acStack_3c [12];
  uint uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  int iStack_24;

  iVar8 = *(int *)(param_1 + 0xc);
  memw();
  bVar2 = iVar8 == -0x10;
  bVar3 = iVar8 == 0;
  memw();
  iStack_24 = DAT_3fcc21a4;
  uVar9 = (ushort)param_7;
  param_2 = param_2 & 0xff;
  if (((!bVar2 && !bVar3) && (iVar8 != -1)) && (uVar7 = *param_5, uVar7 < 0x7e)) {
    uVar5 = *(uint *)(param_1 + 0x3c);
    uVar6 = *(uint *)(param_1 + 0x38);
    uVar7 = (uVar7 < uVar5) * uVar5 + (uVar7 >= uVar5) * uVar7;
    uVar5 = (uint)(0x7e < uVar6) * 0x7e + (0x7e >= uVar6) * uVar6;
    if (((param_2 != 0xff || (bVar2 || bVar3)) && (param_4 != (char *)0x0)) &&
       ((param_3 != 0x42 || (bVar2 || bVar3) ||
        (uVar9 != 0xff || (param_3 != 0x42 || (bVar2 || bVar3)))))) {
      uStack_44 = param_2 | (ushort)param_3 << 8;
      bStack_41 = param_7;
      acStack_3c[0] = -1;
      acStack_3c[1] = -1;
      acStack_3c[2] = -1;
      acStack_3c[3] = -1;
      acStack_3c[4] = -1;
      acStack_3c[5] = -1;
      acStack_3c[6] = -1;
      acStack_3c[7] = -1;
      acStack_3c[8] = -1;
      acStack_3c[9] = -1;
      acStack_3c[10] = -1;
      acStack_3c[0xb] = -1;
      uStack_30 = 0xffffffff;
      uStack_2c = 0xffffffff;
      uStack_28 = 0xffffffff;
      uStack_42 = 0;
      strncpy(acStack_3c,param_4,0xf);
      uStack_30 = uStack_30 & 0xffffff;
      uVar7 = FUN_420192b8(param_1 + 0x44,uVar7,&uStack_44);
      if (0x7d < uVar7) goto LAB_42019b68;
    }
    if (uVar7 < uVar5) {
      do {
        uVar6 = uVar7 + 1;
        if ((*(uint *)((uVar7 >> 4) * 4 + param_1 + 0x18) >> (uVar7 & 0xf) * 2 & 3) == 2) {
          iVar8 = (**(code **)(**(int **)(param_1 + 0x50) + 0x10))
                            (*(int **)(param_1 + 0x50),
                             *(int *)(param_1 + 8) + 0x40 + (uVar7 & 0xffff) * 0x20,param_6,0x20);
          if (iVar8 != 0) {
            *(undefined4 *)(param_1 + 0xc) = 0;
            goto LAB_42019d8e;
          }
          iVar4 = FUN_42019050(param_6,uVar7);
          if (iVar4 == 0) {
            iVar8 = FUN_420198d8(param_1,uVar7);
            if (iVar8 != 0) {
              *(undefined4 *)(param_1 + 0xc) = 0;
              goto LAB_42019d8e;
            }
          }
          else {
            bVar1 = param_6[1];
            if (((byte)(bVar1 + 0xbf) < 2) || (bVar1 == 0x21)) {
              uVar6 = param_6[2] + uVar7;
            }
            if (((param_2 == 0xff) || (*param_6 == param_2)) &&
               ((param_4 == (char *)0x0 ||
                (iVar4 = strncmp(param_4,(char *)(param_6 + 8),0xf), iVar4 == 0)))) {
              if (param_3 != 0x42 || uVar9 == 0xff) {
                if ((param_3 != 0x42) || (uVar9 != 0xff)) {
                  if ((param_3 == 0x41) && (uVar9 == 0xff)) {
                    if (bVar1 != 0x48) {
                      if (bVar1 == 0x42) goto LAB_42019d79;
                      goto LAB_42019d51;
                    }
                    goto LAB_42019d6c;
                  }
                  if (param_3 != 0x48) goto LAB_42019d3e;
                  if ((param_6[3] == 0xff) && ((param_8 == 0xff || (param_6[0x1d] == param_8))))
                  goto LAB_42019d51;
                }
                else if (bVar1 == 0x42) {
LAB_42019d3e:
                  if (param_3 == 0xff) goto LAB_42019d74;
LAB_42019d51:
                  if (bVar1 == param_3) goto LAB_42019d74;
                  if (((param_2 & uVar9) != 0xff) || (param_4 != (char *)0x0)) goto LAB_42019d6a;
                }
              }
              else if (param_6[3] == uVar9) {
                if (bVar1 == 0x42) {
LAB_42019d74:
                  *param_5 = uVar7;
                }
                else {
LAB_42019d6a:
                  *param_5 = uVar7;
LAB_42019d6c:
                  iVar8 = 0x1103;
                }
                goto LAB_42019d8e;
              }
            }
          }
        }
LAB_42019d79:
        uVar7 = uVar6;
      } while (uVar6 < uVar5);
    }
  }
LAB_42019b68:
  iVar8 = 0x1102;
LAB_42019d8e:
  memw();
  memw();
  if (iStack_24 != DAT_3fcc21a4) {
    FUN_403758c4();
  }
  return iVar8;
}
