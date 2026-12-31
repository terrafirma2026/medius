/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42028d3c FUN_42028d3c */

undefined4 FUN_42028d3c(int *param_1,undefined4 param_2,uint param_3,int param_4)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  char *pcVar6;
  int iVar7;

  if (param_1 == (int *)0x0) {
    uVar1 = FUN_403960b4();
    pcVar6 = "E (%lu) %s: %s(%d): invalid argument\n";
    uVar4 = 0x109;
LAB_42028da4:
    FUN_4039611c(1,&DAT_3c055cd0,pcVar6,uVar1,&DAT_3c055cd0,"gdma_connect",uVar4);
    return 0x102;
  }
  if (param_1[5] == 0x3f) {
    piVar2 = (int *)*param_1;
    iVar3 = *piVar2;
    if ((param_4 != -1) && (*(int *)(iVar3 + 4) != param_4)) {
      uVar1 = FUN_403960b4();
      pcVar6 = "E (%lu) %s: %s(%d): peripheral and DMA system bus mismatch\n";
      uVar4 = 0x111;
      goto LAB_42028da4;
    }
    iVar7 = param_1[4];
    if (iVar7 == 0) {
      if ((int)param_3 < 0) {
LAB_42028e62:
        FUN_4202a874(iVar3 + 8,piVar2[1],iVar7,param_2,param_3);
        param_1[5] = param_3;
        return 0;
      }
      FUN_4038ebd0(iVar3 + 0x4c,0xffffffff);
      uVar5 = 1 << 0x20 - (0x20 - (param_3 & 0x1f));
      if ((*(uint *)(iVar3 + 0x54) & uVar5) == 0) {
        *(uint *)(iVar3 + 0x54) = *(uint *)(iVar3 + 0x54) | uVar5;
        FUN_4038ecd8(iVar3 + 0x4c);
        iVar7 = param_1[4];
        goto LAB_42028e62;
      }
    }
    else {
      if ((int)param_3 < 0) goto LAB_42028e62;
      FUN_4038ebd0(iVar3 + 0x4c,0xffffffff);
      uVar5 = 1 << 0x20 - (0x20 - (param_3 & 0x1f));
      if ((*(uint *)(iVar3 + 0x58) & uVar5) == 0) {
        *(uint *)(iVar3 + 0x58) = *(uint *)(iVar3 + 0x58) | uVar5;
        FUN_4038ecd8(iVar3 + 0x4c);
        iVar7 = param_1[4];
        goto LAB_42028e62;
      }
    }
    FUN_4038ecd8(iVar3 + 0x4c);
    uVar1 = FUN_403960b4();
    pcVar6 = "E (%lu) %s: %s(%d): peripheral %d is already used by another channel\n";
    uVar4 = 299;
  }
  else {
    uVar1 = FUN_403960b4();
    param_3 = param_1[5];
    pcVar6 = "E (%lu) %s: %s(%d): channel is using by peripheral: %d\n";
    uVar4 = 0x10a;
  }
  FUN_4039611c(1,&DAT_3c055cd0,pcVar6,uVar1,&DAT_3c055cd0,"gdma_connect",uVar4,param_3);
  return 0x103;
}
