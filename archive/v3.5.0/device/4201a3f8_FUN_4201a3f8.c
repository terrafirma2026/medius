/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201a3f8 FUN_4201a3f8 */

int FUN_4201a3f8(int param_1,int *param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  undefined1 *puVar5;
  int iVar6;
  int iStack_54;
  uint local_44;
  undefined4 uStack_40;
  byte bStack_3c;
  undefined1 local_3b [19];
  int iStack_28;
  int local_24;

  memw();
  memw();
  local_24 = DAT_3fcc21a4;
  if (param_2 == (int *)0x0) {
    iStack_54 = 0x102;
  }
  else {
    *(int **)(param_1 + 0x50) = param_2;
    puVar5 = local_3b;
    param_3 = param_3 * DAT_3fcd7cdc;
    *(undefined4 *)(param_1 + 0x40) = 0;
    *(int *)(param_1 + 8) = param_3;
    iVar6 = 0x12;
    while( true ) {
      *puVar5 = 0xff;
      puVar5 = puVar5 + 1;
      if (iVar6 == 0) break;
      iVar6 = iVar6 + -1;
    }
    iVar6 = (**(code **)(*param_2 + 0xc))(param_2,param_3,&local_44,0x20);
    if (iVar6 == 0) {
      if (local_44 == 0xffffffff) {
        *(undefined4 *)(param_1 + 0xc) = 0xffffffff;
        piVar1 = (int *)FUN_4201c710(0x200,&DAT_3c057648);
        if (piVar1 == (int *)0x0) {
          iStack_54 = 0x101;
          goto LAB_4201a551;
        }
        uVar4 = 0;
        if (DAT_3fcd7cdc != 0) {
          do {
            iStack_54 = (**(code **)(**(int **)(param_1 + 0x50) + 0xc))
                                  (*(int **)(param_1 + 0x50),uVar4 + *(int *)(param_1 + 8),piVar1,
                                   0x200);
            if (iStack_54 != 0) {
              *(undefined4 *)(param_1 + 0xc) = 0;
              FUN_4201c6f0(piVar1);
              goto LAB_4201a551;
            }
            piVar3 = piVar1;
            do {
              if (*piVar3 != -1) {
LAB_4201a4c9:
                if (piVar1 + 0x80 != piVar3) {
                  *(undefined4 *)(param_1 + 0xc) = 0xfffffff0;
                  goto LAB_4201a4dd;
                }
                break;
              }
              if (piVar3[1] != -1) {
                piVar3 = piVar3 + 1;
                goto LAB_4201a4c9;
              }
              if (piVar3[2] != -1) {
                piVar3 = piVar3 + 2;
                goto LAB_4201a4c9;
              }
              if (piVar3[3] != -1) {
                piVar3 = piVar3 + 3;
                goto LAB_4201a4c9;
              }
              piVar3 = piVar3 + 4;
            } while (piVar1 + 0x80 != piVar3);
            uVar4 = uVar4 + 0x200;
          } while (uVar4 < DAT_3fcd7cdc);
        }
LAB_4201a4dd:
        FUN_4201c6f0(piVar1);
        uVar4 = *(uint *)(param_1 + 0xc);
      }
      else {
        iVar2 = r_lld_con_frm_isr_hook(0xffffffff,&uStack_40,0x18);
        if (iStack_28 == iVar2) {
          *(undefined4 *)(param_1 + 0x10) = uStack_40;
          *(uint *)(param_1 + 0xc) = local_44;
          if (bStack_3c < 0xfe) {
            iStack_54 = 0x1110;
            goto LAB_4201a551;
          }
          *(byte *)(param_1 + 0x14) = bStack_3c;
          uVar4 = local_44;
        }
        else {
          local_44 = 0xfffffff0;
          uVar4 = *(uint *)(param_1 + 0xc);
        }
      }
      iStack_54 = iVar6;
      if (uVar4 != 0xffffffff) {
        if (((uVar4 & 0xfffffffb) == 0xfffffff8) || (uVar4 == 0xfffffffe)) {
          iStack_54 = FUN_4201a02c(param_1);
        }
        else {
          *(undefined4 *)(param_1 + 0xc) = 0xfffffff0;
        }
      }
    }
    else {
      *(undefined4 *)(param_1 + 0xc) = 0;
      iStack_54 = iVar6;
    }
  }
LAB_4201a551:
  memw();
  memw();
  if (local_24 != DAT_3fcc21a4) {
    FUN_403758c4();
  }
  return iStack_54;
}
