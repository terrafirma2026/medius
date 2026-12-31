/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202e398 FUN_4202e398 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4
FUN_4202e398(int param_1,uint *param_2,uint *param_3,uint *param_4,undefined4 param_5,
            undefined4 param_6,int *param_7)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  undefined4 uVar9;
  int iStack_28;
  int iStack_24;

  memw();
  memw();
  iStack_24 = DAT_3fcb12a0;
  *param_7 = 0;
  iVar4 = (uint)(param_1 < 3) * param_1 + (uint)(param_1 >= 3) * 3;
  uVar5 = 0;
  if (0 < param_1) {
    do {
      uVar8 = 1 << 0x20 - (0x20 - (uVar5 & 0x1f));
      if (((((uVar8 & *param_2) != 0) || ((uVar8 & *param_3) != 0)) || ((uVar8 & *param_4) != 0)) &&
         (iVar7 = FUN_420093ec(uVar5), iVar7 == 0)) {
        uVar2 = 0x103;
        goto LAB_4202e52a;
      }
      uVar5 = uVar5 + 1;
    } while ((int)uVar5 < iVar4);
  }
  puVar1 = (undefined4 *)FUN_4037641c(0x2c,0x804);
  if (puVar1 != (undefined4 *)0x0) {
    uVar5 = param_2[1];
    puVar1[5] = *param_2;
    puVar1[6] = uVar5;
    uVar5 = param_3[1];
    puVar1[7] = *param_3;
    puVar1[8] = uVar5;
    uVar5 = *param_4;
    puVar1[10] = param_4[1];
    *puVar1 = param_5;
    puVar1[9] = uVar5;
    puVar1[1] = param_6;
    puVar1[2] = param_2;
    puVar1[3] = param_3;
    puVar1[4] = param_4;
    param_2[1] = 0;
    *param_2 = 0;
    param_3[1] = 0;
    *param_3 = 0;
    param_4[1] = 0;
    *param_4 = 0;
    uVar2 = FUN_42009420();
    FUN_40386b38(uVar2,0xffffffff);
    uVar5 = 0;
    if (0 < param_1) {
      uVar8 = puVar1[5];
      piVar3 = &DAT_3fcb191c;
      do {
        uVar6 = 1 << 0x20 - (0x20 - (uVar5 & 0x1f));
        if ((((uVar6 & uVar8) != 0) || ((uVar6 & puVar1[7]) != 0)) || ((uVar6 & puVar1[9]) != 0)) {
          iVar7 = *piVar3;
          if (iVar7 == 0) {
            FUN_42009408(uVar5,FUN_40384670);
            iVar7 = *piVar3;
            uVar8 = puVar1[5];
          }
          *piVar3 = iVar7 + 1;
        }
        uVar5 = uVar5 + 1;
        piVar3 = piVar3 + 1;
      } while ((int)uVar5 < iVar4);
      uVar5 = 0;
      while( true ) {
        uVar6 = 1 << 0x20 - (0x20 - (uVar5 & 0x1f));
        if ((((uVar6 & uVar8) != 0) && (iVar7 = FUN_4200917c(uVar5,&iStack_28), iVar7 == 0)) &&
           (iStack_28 != 0)) {
          uVar2 = *puVar1;
          uVar9 = puVar1[1];
          *param_2 = *param_2 | uVar6;
          FUN_42041b54(uVar2,uVar9);
        }
        uVar5 = uVar5 + 1;
        if (iVar4 <= (int)uVar5) break;
        uVar8 = puVar1[5];
      }
    }
    FUN_40386b38(&DAT_3fca4ed0,0xffffffff);
    iVar7 = DAT_3fcb1928 + 1;
    iVar4 = FUN_40376520(DAT_3fcb192c,iVar7 * 4,0x804);
    if (iVar4 != 0) {
      DAT_3fcb192c = iVar4;
      *(undefined4 **)(DAT_3fcb1928 * 4 + iVar4) = puVar1;
      DAT_3fcb1928 = iVar7;
      FUN_40386c40(&DAT_3fca4ed0);
      FUN_42009420();
      FUN_40386c40();
      uVar2 = 0;
      *param_7 = (int)puVar1;
      goto LAB_4202e52a;
    }
    FUN_40386c40(&DAT_3fca4ed0);
    FUN_42009420();
    FUN_40386c40();
    FUN_40391f58(puVar1);
  }
  uVar2 = 0x101;
LAB_4202e52a:
  memw();
  memw();
  if (iStack_24 != DAT_3fcb12a0) {
    FUN_403754e0();
  }
  return uVar2;
}
