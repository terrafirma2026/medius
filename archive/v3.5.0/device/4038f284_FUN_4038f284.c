/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038f284 FUN_4038f284 */

undefined4 FUN_4038f284(undefined4 *param_1,void *param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  uint uVar5;
  void *__src;
  size_t __n;
  int local_34 [2];
  undefined1 auStack_2c [8];
  int iStack_24;

  memw();
  memw();
  iStack_24 = DAT_3fcc21a4;
  local_34[0] = param_3;
  if (param_1 != (undefined4 *)0x0) goto LAB_4038f2aa;
  do {
    FUN_40396858(0,0,0);
LAB_4038f2aa:
  } while (((param_2 == (void *)0x0) && (param_1[0x10] != 0)) ||
          ((iVar2 = FUN_403905f0(), iVar2 == 0 && (local_34[0] != 0))));
  puVar4 = param_1 + 0x13;
  bVar1 = false;
  do {
    FUN_4038ebd0(puVar4,0xffffffff);
    memw();
    iVar2 = param_1[0xe];
    if (iVar2 != 0) {
      __n = param_1[0x10];
      if (__n != 0) {
        __src = (void *)(param_1[3] + __n);
        param_1[3] = __src;
        if ((void *)param_1[2] <= __src) {
          __src = (void *)*param_1;
          param_1[3] = __src;
        }
        memcpy(param_2,__src,__n);
      }
      memw();
      param_1[0xe] = iVar2 + -1;
      memw();
      if ((param_1[4] != 0) && (iVar2 = FUN_40390314(param_1 + 4), iVar2 != 0)) {
        uVar5 = rsr_prid();
        FUN_4038715c(uVar5 >> 0xd & 1);
      }
      FUN_4038ecd8(puVar4);
      uVar3 = 1;
LAB_4038f36e:
      memw();
      memw();
      if (iStack_24 != DAT_3fcc21a4) {
        FUN_403758c4();
      }
      return uVar3;
    }
    if (local_34[0] == 0) {
LAB_4038f365:
      FUN_4038ecd8(puVar4);
      uVar3 = 0;
      goto LAB_4038f36e;
    }
    if (!bVar1) {
      FUN_403904d8(auStack_2c);
    }
    iVar2 = FUN_403904f4(auStack_2c,local_34);
    if (iVar2 != 0) goto LAB_4038f365;
    FUN_403902d0(param_1 + 9,local_34[0]);
    uVar5 = rsr_prid();
    FUN_4038715c(uVar5 >> 0xd & 1);
    FUN_4038ecd8(puVar4);
    bVar1 = true;
  } while( true );
}
