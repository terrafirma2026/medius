/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42030b74 FUN_42030b74 */

undefined4 FUN_42030b74(undefined1 *param_1,char *param_2,void *param_3,ushort *param_4,int param_5)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  size_t __n;
  undefined1 auStack_e8 [2];
  ushort uStack_e6;
  undefined1 auStack_e4 [192];
  int local_24;

  memw();
  puVar5 = &DAT_3fcb1430;
  memw();
  local_24 = DAT_3fcc21a4;
  iVar4 = 1;
LAB_42030bac:
  if (*(short *)((int)puVar5 + 10) == 0) {
    if (iVar4 == 4) goto LAB_42030ba7;
    iVar2 = iVar4;
  }
  else {
    if (iVar4 == 1) {
      FUN_4038ebd0(&DAT_3fcb1460,0xffffffff);
      iVar4 = FUN_4202fb6c(&DAT_3fcb1430,auStack_e8);
      FUN_4038ecd8(&DAT_3fcb1460);
      if (iVar4 == 0) {
        puVar5 = puVar5 + 3;
        iVar4 = 2;
      }
      else {
        __n = (size_t)uStack_e6;
        if (__n < 0x81) {
LAB_42030c5b:
          *param_1 = auStack_e8[0];
          *param_4 = (ushort)__n;
          memcpy(param_3,auStack_e4,__n);
LAB_42030cd3:
          uVar3 = 1;
          cVar1 = DAT_3fcc51c0 + '\x01';
          *param_2 = DAT_3fcc51c0;
          DAT_3fcc51c0 = cVar1;
          goto LAB_42030cfa;
        }
        puVar5 = puVar5 + 3;
        memw();
        iVar4 = 2;
        DAT_3fcc51bc = DAT_3fcc51bc + 1;
        memw();
      }
      goto LAB_42030bac;
    }
    if (iVar4 != 3) {
      FUN_4038ebd0(&DAT_3fcb1460,0xffffffff);
      iVar2 = FUN_4202fb6c(puVar5,auStack_e8);
      FUN_4038ecd8(&DAT_3fcb1460);
      if (iVar2 != 0) {
        if (uStack_e6 < 0x4d) {
          *param_1 = auStack_e8[0];
          *param_4 = uStack_e6;
          memcpy(param_3,auStack_e4,(uint)uStack_e6);
          goto LAB_42030cd3;
        }
        memw();
        DAT_3fcc51bc = DAT_3fcc51bc + 1;
        memw();
      }
      if (iVar4 == 4) goto LAB_42030ba7;
      puVar5 = puVar5 + 3;
      iVar4 = 3;
      goto LAB_42030bac;
    }
    FUN_4038ebd0(&DAT_3fcb1460,0xffffffff);
    iVar2 = FUN_4202fb6c(&DAT_3fcb1448,auStack_e8);
    FUN_4038ecd8(&DAT_3fcb1460);
    if (iVar2 != 0) {
      __n = (size_t)uStack_e6;
      if (__n < 0xc1) goto LAB_42030c5b;
      memw();
      DAT_3fcc51bc = DAT_3fcc51bc + 1;
      memw();
    }
    iVar2 = 3;
  }
  puVar5 = puVar5 + 3;
  iVar4 = iVar4 + 1;
  if ((iVar2 == 3) && (param_5 != 0)) {
LAB_42030ba7:
    uVar3 = 0;
LAB_42030cfa:
    memw();
    memw();
    if (local_24 != DAT_3fcc21a4) {
      FUN_403758c4();
    }
    return uVar3;
  }
  goto LAB_42030bac;
}
