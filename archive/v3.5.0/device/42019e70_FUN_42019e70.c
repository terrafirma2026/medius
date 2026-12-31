/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42019e70 FUN_42019e70 */

int FUN_42019e70(int param_1,undefined1 param_2,uint param_3,undefined4 param_4,void *param_5,
                uint param_6,undefined1 param_7,undefined1 param_8)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  size_t __n;
  uint uVar6;
  int *piVar7;
  int in_t0;
  int iStack_6c;
  int iStack_68;
  undefined1 auStack_64 [2];
  byte bStack_62;
  ushort auStack_4c [2];
  int iStack_48;
  undefined1 auStack_44 [32];
  int iStack_24;

  memw();
  memw();
  iStack_24 = DAT_3fcc21a4;
  iStack_6c = 0;
  uVar4 = param_3 & 0xff;
  iVar3 = 0x110b;
  if (*(int *)(param_1 + 0xc) != 0) {
    iVar2 = FUN_42019b28(param_1,param_2,uVar4,param_4,&iStack_6c,auStack_64,param_7,param_8);
    iVar3 = iVar2;
    if (iVar2 == 0) {
      if (((uVar4 - 0x41 & 0xff) < 2) || (uVar4 == 0x21)) {
        if (param_6 < auStack_4c[0]) {
          iVar3 = 0x110c;
          goto LAB_42019fb1;
        }
        iVar3 = FUN_42019038(param_5,(uint)auStack_4c[0],0);
        iVar1 = iStack_6c;
        if (iVar3 == iStack_48) {
          uVar6 = iStack_6c + 1;
          uVar4 = (uint)auStack_4c[0];
          if (uVar6 < (uint)bStack_62 + iStack_6c) {
            uVar5 = uVar6;
            do {
              if (0x7d < uVar5) {
                iVar3 = -1;
                goto LAB_42019fb1;
              }
              iVar3 = (**(code **)(**(int **)(param_1 + 0x50) + 0x10))
                                (*(int **)(param_1 + 0x50),
                                 *(int *)(param_1 + 8) + 0x40 + uVar5 * 0x20,auStack_44,0x20);
              if (iVar3 != 0) goto LAB_42019fb1;
              __n = (uVar4 < 0x20) * uVar4 + (uint)(uVar4 >= 0x20) * 0x20;
              iVar3 = memcmp(param_5,auStack_44,__n);
              if (iVar3 != 0) goto LAB_42019f98;
              piVar7 = &iStack_68;
              if (uVar6 == uVar5) {
                piVar7 = (int *)0x0;
              }
              iStack_68 = FUN_42019038(auStack_44,__n,piVar7);
              uVar5 = uVar5 + 1;
              uVar4 = uVar4 - __n;
              param_5 = (void *)((int)param_5 + __n);
            } while (uVar5 < (uint)bStack_62 + iVar1);
          }
          iVar3 = iVar2;
          if (iStack_68 == iStack_48) goto LAB_42019fb1;
        }
      }
      else {
        if (param_6 != (param_3 & 0xf)) {
          iVar3 = 0x1103;
          goto LAB_42019fb1;
        }
        iVar2 = memcmp(param_5,auStack_4c,param_6);
        if (iVar2 == 0) goto LAB_42019fb1;
      }
LAB_42019f98:
      iVar3 = 0x1118;
    }
  }
LAB_42019fb1:
  memw();
  memw();
  if (iStack_24 != DAT_3fcc21a4) {
    iVar3 = in_t0;
    FUN_403758c4();
  }
  return iVar3;
}
