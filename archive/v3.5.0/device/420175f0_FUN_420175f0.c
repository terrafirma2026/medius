/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420175f0 FUN_420175f0 */

int * FUN_420175f0(int param_1,int *param_2)

{
  char cVar1;
  byte bVar2;
  int *piVar3;
  void *__src;
  int iVar4;
  int iVar5;
  int *piVar6;
  byte bVar7;
  int iVar8;
  int iStack_e8;
  undefined1 auStack_e4 [2];
  byte bStack_e2;
  ushort uStack_cc;
  undefined1 auStack_c4 [32];
  undefined1 auStack_a4 [32];
  undefined1 auStack_84 [32];
  undefined1 auStack_64 [32];
  char local_44 [3];
  byte bStack_41;
  char acStack_3c [24];
  int iStack_24;

  iVar8 = *(int *)(param_1 + 0x10);
  memw();
  memw();
  iStack_24 = DAT_3fcc21a4;
  if (iVar8 != 0) {
    do {
      iStack_e8 = 0;
      while (iVar5 = FUN_42019b28(iVar8,0xff,0x42,0,&iStack_e8,auStack_e4,0xff,0xff), iVar5 == 0) {
        iVar5 = *param_2;
        memcpy(auStack_c4,auStack_e4,0x20);
        __src = memcpy(auStack_a4,auStack_c4,0x20);
        memcpy(auStack_64,__src,0x20);
        memcpy(local_44,auStack_64,0x20);
        memcpy(auStack_84,local_44,0x20);
        memcpy(auStack_64,auStack_84,0x20);
        memcpy(local_44,auStack_64,0x20);
        bVar2 = bStack_41;
        cVar1 = local_44[0];
        for (; iVar5 != 0; iVar5 = *(int *)(iVar5 + 4)) {
          iVar4 = strncmp(acStack_3c,(char *)(iVar5 + 8),0xf);
          if (((iVar4 == 0) && (*(char *)(iVar5 + 0x18) == cVar1)) &&
             (*(byte *)(iVar5 + 0x1a) <= bVar2)) {
            bVar7 = 0x80;
            if (*(byte *)(iVar5 + 0x1a) != 0) {
              bVar7 = 0xff;
            }
            if (bVar2 < bVar7) {
              *(uint *)(iVar5 + 0x20) = *(int *)(iVar5 + 0x20) + (uint)uStack_cc;
              *(int *)(iVar5 + 0x24) = *(int *)(iVar5 + 0x24) + 1;
              break;
            }
          }
        }
        iStack_e8 = (uint)bStack_e2 + iStack_e8;
      }
      iVar8 = *(int *)(iVar8 + 4);
    } while (iVar8 != 0);
  }
  piVar3 = (int *)*param_2;
  if (piVar3 != (int *)0x0) {
    piVar6 = piVar3;
    do {
      while ((piVar6[8] != piVar6[7] || (piVar6[9] != (uint)*(byte *)((int)piVar6 + 0x19)))) {
        for (iVar8 = *(int *)(param_1 + 0x10); iVar8 != 0; iVar8 = *(int *)(iVar8 + 4)) {
          iVar5 = *(int *)(iVar8 + 0xc);
          if (((iVar5 != -0x10 && iVar5 != 0) && (iVar5 != -1 && (iVar5 != -0x10 && iVar5 != 0))) &&
             (iVar5 = FUN_42019fcc(iVar8,(char)piVar6[6],0x48,piVar6 + 2,0xff,
                                   *(undefined1 *)((int)piVar6 + 0x1a)), iVar5 == 0)) break;
        }
        iVar8 = *piVar6;
        piVar3 = (int *)piVar6[1];
        if (iVar8 == 0) {
          *param_2 = (int)piVar3;
        }
        else {
          *(int **)(iVar8 + 4) = piVar3;
        }
        iVar5 = param_2[2];
        if (piVar3 == (int *)0x0) {
          param_2[1] = iVar8;
          param_2[2] = iVar5 + -1;
          FUN_4200951c(piVar6);
          piVar3 = piVar6;
          goto LAB_420177c5;
        }
        *piVar3 = iVar8;
        param_2[2] = iVar5 + -1;
        FUN_4200951c(piVar6);
        piVar6 = piVar3;
      }
      piVar6 = (int *)piVar6[1];
      piVar3 = param_2;
    } while (piVar6 != (int *)0x0);
  }
LAB_420177c5:
  memw();
  memw();
  if (iStack_24 != DAT_3fcc21a4) {
    FUN_403758c4();
  }
  return piVar3;
}
