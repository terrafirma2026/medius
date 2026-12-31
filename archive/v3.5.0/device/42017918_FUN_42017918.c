/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42017918 FUN_42017918 */

int FUN_42017918(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  undefined1 *puVar5;
  int *piVar6;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  int *local_50;
  int iStack_4c;
  undefined4 uStack_48;
  undefined1 uStack_44;
  char cStack_43;
  byte bStack_42;
  char acStack_3c [16];
  byte bStack_2c;
  int iStack_24;

  memw();
  memw();
  iStack_24 = DAT_3fcc21a4;
  iVar1 = FUN_4201a80c(param_1 + 0x10,*(undefined4 *)(param_1 + 8),param_2,param_3);
  if (iVar1 == 0) {
    while (piVar6 = *(int **)(param_1 + 0x38), piVar6 != (int *)0x0) {
      iVar1 = *piVar6;
      piVar6 = (int *)piVar6[1];
      if (iVar1 == 0) {
        *(int **)(param_1 + 0x38) = piVar6;
      }
      else {
        *(int **)(iVar1 + 4) = piVar6;
      }
      if (piVar6 == (int *)0x0) {
        *(int *)(param_1 + 0x3c) = iVar1;
      }
      else {
        *piVar6 = iVar1;
      }
      *(int *)(param_1 + 0x40) = *(int *)(param_1 + 0x40) + -1;
      FUN_4200951c();
    }
    puVar5 = (undefined1 *)(param_1 + 0x44);
    iVar1 = 0x20;
    do {
      *puVar5 = 0;
      puVar5 = puVar5 + 1;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
    for (iVar1 = *(int *)(param_1 + 0x10); iVar1 != 0; iVar1 = *(int *)(iVar1 + 4)) {
      local_50 = (int *)0x0;
      while (iVar3 = FUN_42019b28(iVar1,0,1,0,&local_50,&uStack_44,0xff,0xff), iVar3 == 0) {
        puVar2 = (undefined4 *)FUN_420094e4(0x1c);
        if (puVar2 == (undefined4 *)0x0) {
          *(undefined4 *)(param_1 + 100) = 0;
          iVar1 = 0x101;
          goto LAB_42017adb;
        }
        *puVar2 = 0;
        puVar2[1] = 0;
        strncpy((char *)(puVar2 + 2),acStack_3c,0x10);
        *(undefined1 *)((int)puVar2 + 0x17) = 0;
        if (cStack_43 != '\x01') {
          FUN_4200951c(puVar2);
          iVar1 = -1;
          goto LAB_42017adb;
        }
        iVar7 = *(int *)(param_1 + 0x3c);
        iVar3 = (uint)(bStack_2c >> 5) * 4 + param_1;
        uVar9 = *(uint *)(iVar3 + 0x44);
        *(byte *)(puVar2 + 6) = bStack_2c;
        *(uint *)(iVar3 + 0x44) = uVar9 | 1 << 0x20 - (0x20 - (bStack_2c & 0x1f));
        if (iVar7 == 0) {
          uVar8 = 0;
        }
        else {
          *(undefined4 **)(iVar7 + 4) = puVar2;
          uVar8 = *(undefined4 *)(param_1 + 0x3c);
        }
        iVar3 = *(int *)(param_1 + 0x38);
        *puVar2 = uVar8;
        puVar2[1] = 0;
        *(undefined4 **)(param_1 + 0x3c) = puVar2;
        if (iVar3 == 0) {
          *(undefined4 **)(param_1 + 0x38) = puVar2;
        }
        local_50 = (int *)((uint)bStack_42 + (int)local_50);
        *(int *)(param_1 + 0x40) = *(int *)(param_1 + 0x40) + 1;
      }
    }
    *(uint *)(param_1 + 0x44) = *(uint *)(param_1 + 0x44) | 1;
    *(uint *)(param_1 + 0x60) = *(uint *)(param_1 + 0x60) | 0x80000000;
    iStack_4c = 0;
    local_50 = (int *)0x0;
    uStack_48 = 0;
    iVar1 = FUN_4201751c(param_1,&local_50);
    if (iVar1 == 0) {
      FUN_420175f0(param_1,&local_50);
      piVar6 = local_50;
      FUN_420177e0(param_1,&local_50);
      if (piVar6 != (int *)0x0) {
        while( true ) {
          while( true ) {
            iVar1 = *piVar6;
            piVar4 = (int *)piVar6[1];
            if (iVar1 == 0) break;
            *(int **)(iVar1 + 4) = piVar4;
            if (piVar4 == (int *)0x0) {
              iStack_4c = iVar1;
              FUN_4200951c(piVar6);
            }
            else {
              *piVar4 = iVar1;
              FUN_4200951c(piVar6);
            }
          }
          if (piVar4 == (int *)0x0) break;
          *piVar4 = 0;
          FUN_4200951c(piVar6);
          piVar6 = piVar4;
        }
        FUN_4200951c(piVar6);
      }
      *(undefined4 *)(param_1 + 100) = 1;
      iVar1 = 0;
    }
    else {
      *(undefined4 *)(param_1 + 100) = 0;
      iVar1 = 0x101;
    }
  }
  else {
    *(undefined4 *)(param_1 + 100) = 0;
  }
LAB_42017adb:
  memw();
  memw();
  if (iStack_24 != DAT_3fcc21a4) {
    FUN_403758c4();
  }
  return iVar1;
}
