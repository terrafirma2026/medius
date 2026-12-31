/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42017af8 FUN_42017af8 */

int FUN_42017af8(int param_1,undefined1 param_2,undefined4 param_3,int param_4,uint param_5,
                ushort param_6)

{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  int extraout_a3;
  int iVar4;
  int iVar5;
  char cVar6;
  ushort uVar7;
  int *piVar8;
  uint uVar9;
  int iVar10;
  int iStack_78;
  int *piStack_74;
  uint uStack_2c;
  ushort uStack_28;
  undefined2 uStack_26;
  int iStack_24;

  uVar9 = *(int *)(param_1 + 0x30) - 1;
  memw();
  memw();
  iStack_24 = DAT_3fcc21a4;
  iVar10 = 0x110e;
  if (param_5 <= ((uVar9 < 0x7f) * uVar9 + (uint)(uVar9 >= 0x7f) * 0x7f & 0xffff) * 4000) {
    iStack_78 = 0;
    uVar7 = 0;
    piStack_74 = (int *)0x0;
    piVar8 = (int *)0x0;
    uVar9 = param_5;
    do {
      iVar5 = *(int *)(param_1 + 0x14);
      uVar1 = FUN_4201a694(iVar5);
      if (uVar7 == 0) {
        do {
          if (uVar1 < param_5) {
            if (399 < uVar1) goto LAB_42017bc0;
          }
          else if (param_5 != 0 || uVar1 != 0) break;
          if (((*(int *)(iVar5 + 0xc) != -4) && (iVar10 = FUN_4201a640(iVar5), iVar10 != 0)) ||
             (iVar10 = FUN_4201a744(param_1 + 0x10), iVar10 != 0)) goto LAB_42017d31;
          uVar2 = FUN_4201a694(*(undefined4 *)(param_1 + 0x14));
          if (uVar2 == uVar1) {
            iVar10 = 0x1105;
            goto LAB_42017d31;
          }
          iVar5 = *(int *)(param_1 + 0x14);
          uVar1 = FUN_4201a694(iVar5);
        } while( true );
      }
      if (uVar1 == 0) {
        iVar10 = 0x1105;
LAB_42017cb5:
        if (piStack_74 != (int *)0x0) goto LAB_42017cb8;
        break;
      }
LAB_42017bc0:
      iVar4 = (uVar9 < uVar1) * uVar9 + (uVar9 >= uVar1) * uVar1;
      iVar10 = FUN_420196e4(iVar5,param_2,0x42,param_3,param_4 + iStack_78,iVar4,
                            (param_6 & 0xff) + uVar7 & 0xff);
      uVar9 = uVar9 - iVar4;
      uVar7 = uVar7 + 1 & 0xff;
      if (iVar10 != 0) {
        if (iVar10 != 0x110a) goto LAB_42017cb5;
        goto LAB_42017ca8;
      }
      piVar3 = (int *)FUN_420094e4(0xc);
      if (piVar3 == (int *)0x0) {
        iVar10 = 0x101;
        goto LAB_42017cb5;
      }
      piVar3[2] = iVar5;
      if (piVar8 != (int *)0x0) {
        piVar8[1] = (int)piVar3;
      }
      piVar3[1] = 0;
      if (piStack_74 == (int *)0x0) {
        piStack_74 = piVar3;
      }
      *piVar3 = (int)piVar8;
      if ((uVar9 == 0) && (0x1f < uVar1 - iVar4)) goto LAB_42017c28;
      if (((*(int *)(iVar5 + 0xc) != -4) && (iVar10 = FUN_4201a640(iVar5), iVar10 != 0)) ||
         (iVar10 = FUN_4201a744(param_1 + 0x10), iVar10 != 0)) goto LAB_42017cb5;
      iStack_78 = iStack_78 + iVar4;
      if (uVar9 == 0) goto LAB_42017c28;
      piVar8 = piVar3;
    } while( true );
  }
LAB_42017d31:
  memw();
  memw();
  if (iStack_24 != DAT_3fcc21a4) {
    FUN_403758c4();
    iVar10 = extraout_a3;
  }
  return iVar10;
LAB_42017c28:
  uStack_28 = uVar7 | param_6 << 8;
  uStack_26 = 0xffff;
  uStack_2c = param_5;
  iVar10 = FUN_420196e4(*(undefined4 *)(param_1 + 0x14),param_2,0x48,param_3,&uStack_2c,8,0xff);
  if (iVar10 == 0x110a) {
LAB_42017ca8:
    iVar10 = 0x110a;
  }
  else {
    if (iVar10 != 0) {
LAB_42017cb8:
      cVar6 = '\0';
      piVar8 = piStack_74;
      do {
        FUN_42019fcc(piVar8[2],param_2,0x42,param_3,cVar6,0xff);
        piVar8 = (int *)piVar8[1];
        cVar6 = cVar6 + '\x01';
      } while (piVar8 != (int *)0x0);
    }
    while( true ) {
      while( true ) {
        iVar5 = *piStack_74;
        piVar8 = (int *)piStack_74[1];
        if (iVar5 == 0) break;
        *(int **)(iVar5 + 4) = piVar8;
        if (piVar8 != (int *)0x0) {
          *piVar8 = iVar5;
        }
        FUN_4200951c(piStack_74);
      }
      if (piVar8 == (int *)0x0) break;
      *piVar8 = 0;
      FUN_4200951c(piStack_74);
      piStack_74 = piVar8;
    }
    FUN_4200951c(piStack_74);
  }
  goto LAB_42017d31;
}
