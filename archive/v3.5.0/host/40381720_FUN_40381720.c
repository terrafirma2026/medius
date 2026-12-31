/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40381720 FUN_40381720 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int FUN_40381720(int param_1,uint param_2,uint param_3)

{
  char *pcVar1;
  int iVar2;
  undefined4 uVar3;
  int extraout_a3;
  uint uVar4;
  code *pcVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint *puVar11;
  uint uVar12;
  undefined8 uVar13;
  int local_34;
  uint uStack_30;
  uint uStack_2c;
  int local_24;

  memw();
  memw();
  local_24 = DAT_3fcb12a0;
  uVar12 = 0;
  local_34 = param_1;
  iVar2 = (**(code **)(PTR_PTR_3fcb0834 + 8))(&local_34);
  if (iVar2 != 0) goto LAB_4038195c;
  iVar8 = *(int *)(local_34 + 4);
  if ((*(int *)(iVar8 + 0x18) == 0) || (*(int *)(iVar8 + 0x1c) == 0)) {
    iVar2 = 0x6005;
    goto LAB_4038195c;
  }
  pcVar5 = *(code **)(*(int *)(local_34 + 8) + 8);
  if (pcVar5 == (code *)0x0) {
LAB_4038178a:
    uVar6 = *(uint *)(iVar8 + 0x20);
    if ((uVar6 != 0) && (uVar9 = *(uint *)(iVar8 + 0x24), uVar9 % uVar6 == 0)) {
LAB_40381798:
      if ((((*(uint *)(local_34 + 0x14) < param_2) ||
           (*(uint *)(local_34 + 0x14) - param_2 < param_3)) || (param_2 % uVar6 != 0)) ||
         (param_3 % uVar6 != 0)) {
        iVar2 = 0x102;
      }
      else if (param_3 != 0) {
        if ((*(int *)(iVar8 + 0x38) != 0) &&
           (pcVar1 = (char *)(iVar8 + 0x30), iVar8 = 0, *pcVar1 != '\0')) {
          uVar12 = uVar12 & 0xffffcfff;
          iVar2 = (**(code **)PTR_PTR_3fcb0834)();
          if (iVar2 != 0) goto LAB_4038195c;
          uStack_30 = 0;
          uStack_2c = 0;
          uVar12 = uVar12 & 0xffffcfff;
          iVar2 = (**(code **)(*(int *)(local_34 + 4) + 0x38))(local_34,&uStack_30);
          if ((iVar2 == 0) && (uStack_30 != 0 || uStack_2c != 0)) {
            uVar4 = (uint)*(byte *)(*(int *)(local_34 + 4) + 0x30);
            if (uVar4 != 0) {
              puVar11 = *(uint **)(*(int *)(local_34 + 4) + 0x34);
              uVar10 = 0;
              do {
                uVar4 = uVar4 - 1;
                uVar7 = uStack_2c * 2 << 0x20 - (0x20 - ((uVar10 ^ 0xffffffff) & 0x1f)) |
                        uStack_30 >> (uVar10 & 0x1f);
                if ((uVar10 & 0x20) != 0) {
                  uVar7 = uStack_2c >> (uVar10 & 0x1f);
                }
                if ((((uVar7 & 1) != 0) && (param_2 < *puVar11 + puVar11[1])) &&
                   (*puVar11 < param_2 + param_3)) {
                  iVar2 = 0x6006;
                  break;
                }
                uVar10 = uVar10 + 1;
                puVar11 = puVar11 + 2;
              } while (uVar4 != 0 && !(bool)((byte)(uVar12 >> 4) & 1));
            }
          }
          uVar13 = (**(code **)(PTR_PTR_3fcb0834 + 4))(local_34,iVar2);
          iVar8 = (int)((ulonglong)uVar13 >> 0x20);
          iVar2 = (int)uVar13;
          if (iVar2 != 0) goto LAB_4038195c;
        }
        uVar12 = param_2;
        uVar4 = param_3;
        do {
          pcVar5 = *(code **)(*(int *)(local_34 + 4) + 0x68);
          if (pcVar5 != (code *)0x0) {
            uVar13 = (*pcVar5)(local_34,0);
            iVar8 = (int)((ulonglong)uVar13 >> 0x20);
            iVar2 = (int)uVar13;
            if (iVar2 != 0) goto LAB_4038195c;
          }
          iVar2 = (**(code **)PTR_PTR_3fcb0834)(local_34,iVar8);
          if (iVar2 != 0) {
            uVar3 = 0;
            goto LAB_40381936;
          }
          if ((uVar9 - 1 < uVar4) && (uVar12 % uVar9 == 0)) {
            iVar2 = (**(code **)(*(int *)(local_34 + 4) + 0x1c))(local_34,uVar12);
            uVar10 = uVar9;
          }
          else {
            iVar2 = (**(code **)(*(int *)(local_34 + 4) + 0x18))(local_34,uVar12);
            uVar10 = uVar6;
          }
          uVar4 = uVar4 - uVar10;
          uVar12 = uVar12 + uVar10;
          if (param_3 <= uVar4) {
            FUN_40391eb0(0,0,0);
            iVar2 = extraout_a3;
          }
          if ((iVar2 != 0) || (uVar4 == 0)) break;
          iVar2 = (**(code **)(PTR_PTR_3fcb0834 + 4))(local_34);
          iVar8 = 0;
        } while (iVar2 == 0);
        uVar3 = 1;
LAB_40381936:
        iVar2 = (**(code **)(PTR_PTR_3fcb0834 + 0xc))(local_34,iVar2,uVar3,param_2,param_3);
      }
      goto LAB_4038195c;
    }
  }
  else {
    uVar12 = uVar12 & 0xffffcfff;
    iVar8 = (*pcVar5)(*(undefined4 *)(local_34 + 0xc),param_2,param_3);
    if (iVar8 == 0x10d) {
      iVar2 = 0x10d;
      goto LAB_4038195c;
    }
    if (iVar8 != 0) {
      uVar12 = uVar12 & 0xffffcfff;
      FUN_40391e18();
    }
    iVar8 = *(int *)(local_34 + 4);
    if (*(int *)(iVar8 + 0x1c) != 0) goto LAB_4038178a;
    uVar6 = *(uint *)(iVar8 + 0x20);
    uVar9 = 0;
    if (uVar6 != 0) goto LAB_40381798;
  }
  iVar2 = 0x6003;
LAB_4038195c:
  memw();
  memw();
  if (local_24 != DAT_3fcb12a0) {
    FUN_403754e0();
  }
  return iVar2;
}
