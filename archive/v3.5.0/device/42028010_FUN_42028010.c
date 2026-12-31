/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42028010 FUN_42028010 */

int FUN_42028010(undefined4 *param_1,int *param_2)

{
  bool bVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint *puVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 *puVar12;
  char *pcVar13;
  undefined8 uVar14;

  if ((param_1 == (undefined4 *)0x0) || (param_2 == (int *)0x0 || param_1 == (undefined4 *)0x0)) {
    uVar2 = FUN_403960b4();
    FUN_4039611c(1,"gptimer","E (%lu) %s: %s(%d): invalid argument\n",uVar2,"gptimer",
                 "gptimer_new_timer",0x80);
  }
  else {
    if (param_1[2] == 0) {
      uVar2 = FUN_403960b4();
      uVar10 = param_1[2];
      pcVar13 = "E (%lu) %s: %s(%d): invalid timer resolution:%lu\n";
      uVar11 = 0x81;
    }
    else {
      if ((param_1[3] == 0) || ((1 << ((byte)param_1[3] & 0x1f) & 0xfffffff1U) == 0)) {
        uVar8 = param_1[4] & 6;
        if ((param_1[4] & 6) != 0) {
          uVar2 = FUN_403960b4();
          FUN_4039611c(1,"gptimer","E (%lu) %s: %s(%d): not able to power down in light sleep\n",
                       uVar2,"gptimer","gptimer_new_timer",0x89);
          return 0x106;
        }
        piVar3 = (int *)FUN_420046c8(1,0x58,0x804);
        uVar6 = uVar8;
        if (piVar3 == (int *)0x0) {
          uVar2 = FUN_403960b4();
          FUN_4039611c(1,"gptimer","E (%lu) %s: %s(%d): no mem for gptimer\n",uVar2,"gptimer",
                       "gptimer_new_timer",0x8d);
          return 0x101;
        }
        while( true ) {
          puVar4 = (undefined4 *)FUN_420159c0(uVar6);
          puVar12 = puVar4 + 1;
          if (puVar4 == (undefined4 *)0x0) {
            uVar2 = FUN_403960b4();
            FUN_4039611c(1,"gptimer","E (%lu) %s: %s(%d): no mem for group (%d)\n",uVar2,"gptimer",
                         "gptimer_register_to_group",0x2e,uVar6);
            iVar5 = 0x101;
            goto LAB_420281c5;
          }
          FUN_4038ebd0(puVar12,0xffffffff);
          if (puVar4[3] == 0) break;
          if (puVar4[4] == 0) {
            uVar8 = 1;
            iVar7 = 1;
            goto LAB_4202815a;
          }
          FUN_4038ecd8(puVar12);
          FUN_42015ab8(puVar4);
          bVar1 = uVar6 == 1;
          uVar6 = 1;
          if (bVar1) {
            uVar2 = FUN_403960b4();
            FUN_4039611c(1,"gptimer","E (%lu) %s: %s(%d): no free timer\n",uVar2,"gptimer",
                         "gptimer_register_to_group",0x41);
            iVar5 = 0x105;
LAB_420281c5:
            uVar2 = FUN_403960b4();
            FUN_4039611c(1,"gptimer","E (%lu) %s: %s(%d): register timer failed\n",uVar2,"gptimer",
                         "gptimer_new_timer",0x8f);
LAB_420282a0:
            FUN_42027f84(piVar3);
            return iVar5;
          }
        }
        iVar7 = 0;
LAB_4202815a:
        puVar4[iVar7 + 3] = piVar3;
        FUN_4038ecd8(puVar12);
        uVar2 = *puVar4;
        *piVar3 = (int)puVar4;
        piVar3[1] = iVar7;
        FUN_4202b04c(piVar3 + 9,uVar2,uVar8);
        uVar14 = FUN_42015b44(piVar3,*param_1,param_1[2]);
        iVar5 = (int)uVar14;
        if (iVar5 == 0) {
          FUN_4202b094(piVar3 + 9,(int)((ulonglong)uVar14 >> 0x20),0,0);
          puVar9 = (uint *)(uVar8 * 0x24 + piVar3[9]);
          memw();
          memw();
          *puVar9 = *puVar9 & 0xbfffffff | (uint)(param_1[1] == 1) << 0x1e;
          FUN_4038ebd0(puVar12,0xffffffff);
          iVar5 = piVar3[9];
          memw();
          uVar8 = 1 << 0x20 - (0x20 - iVar7);
          memw();
          *(uint *)(iVar5 + 0x70) = uVar8 & *(uint *)(iVar5 + 0x70) ^ *(uint *)(iVar5 + 0x70);
          memw();
          *(uint *)(iVar5 + 0x7c) = uVar8;
          FUN_4038ecd8(puVar12);
          piVar3[0xf] = 0;
          piVar3[0xe] = -0x4cc00001;
          memw();
          piVar3[0xb] = 0;
          uVar2 = param_1[4];
          iVar5 = param_1[3];
          piVar3[8] = param_1[1];
          piVar3[0xc] = iVar5;
          *(byte *)(piVar3 + 0x14) = *(byte *)(piVar3 + 0x14) & 0xfe | (byte)uVar2 & 1;
          *param_2 = (int)piVar3;
          return 0;
        }
        uVar2 = FUN_403960b4();
        FUN_4039611c(1,"gptimer","E (%lu) %s: %s(%d): set periph clock failed\n",uVar2,"gptimer",
                     "gptimer_new_timer",0x9d);
        goto LAB_420282a0;
      }
      uVar2 = FUN_403960b4();
      uVar10 = param_1[3];
      pcVar13 = "E (%lu) %s: %s(%d): invalid interrupt priority:%d\n";
      uVar11 = 0x83;
    }
    FUN_4039611c(1,"gptimer",pcVar13,uVar2,"gptimer","gptimer_new_timer",uVar11,uVar10);
  }
  return 0x102;
}
