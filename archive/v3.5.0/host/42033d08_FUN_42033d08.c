/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42033d08 FUN_42033d08 */

void FUN_42033d08(int *param_1,uint param_2,char param_3)

{
  undefined1 uVar1;
  undefined4 uVar2;
  void *pvVar3;
  void *__s;
  uint uVar4;
  undefined *puVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  int local_28;
  int iStack_24;

  param_2 = param_2 & 0xff;
  memw();
  memw();
  iStack_24 = DAT_3fcb12a0;
  if (param_2 == 0) {
    FUN_42032290();
  }
  else {
    piVar6 = param_1 + param_2;
    uVar4 = param_2 * 4 - 4 >> 2;
    piVar7 = param_1;
    while( true ) {
      iVar8 = *piVar7;
      piVar7 = piVar7 + 1;
      memw();
      *(undefined1 *)(iVar8 + 0x2b) = 0;
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
    }
    FUN_42032290();
    do {
      __s = (void *)*param_1;
      if (param_3 == '\0') {
        FUN_4202c574(*(undefined4 *)((int)__s + 0x14));
        memw();
        *(undefined2 *)((int)__s + 0x28) = 0;
        FUN_42031fe8(__s);
        FUN_40386b38(&DAT_3fca50e0,0xffffffff);
      }
      else {
        local_28 = 0;
        FUN_4202c588(*(undefined4 *)((int)__s + 0x14),&local_28);
        if (local_28 != 0) {
          FUN_420321e0(__s);
        }
        memw();
        if ((*(char *)((int)__s + 0x2e) != '\0') &&
           (iVar8 = FUN_40386324(DAT_3fcbc458,
                                 &DAT_3fcbbfa8 + (uint)*(byte *)((int)__s + 0x1a) * 0x50,0x14,0),
           iVar8 != 1)) {
          FUN_4038e32c(__s,*(undefined2 *)(&DAT_3fcbbfac + (uint)*(byte *)((int)__s + 0x1a) * 0x50),
                       1);
        }
        memw();
        *(undefined2 *)((int)__s + 0x28) = 0;
        FUN_42031fe8(__s);
        FUN_40386b38(&DAT_3fca50e0,0xffffffff);
        puVar5 = &DAT_3fcbb860;
        iVar9 = 0;
        iVar8 = 0xf;
        do {
          if (puVar5[0x72] == '\0') {
            pvVar3 = memcpy(&DAT_3fcbb860 + iVar9 * 0x78,(void *)((int)__s + 0x48),0x68);
            uVar2 = DAT_3fcbb808;
            *(undefined2 *)((int)pvVar3 + 0x6c) = *(undefined2 *)((int)__s + 0x24);
            *(undefined4 *)((int)pvVar3 + 0x68) = uVar2;
            *(ushort *)(&DAT_3fcbb8ce + iVar9 * 0x78) =
                 CONCAT11(*(undefined1 *)((int)__s + 0x1f),*(undefined1 *)((int)__s + 0x1c));
            *(undefined1 *)((int)pvVar3 + 0x70) = *(undefined1 *)((int)__s + 0x1d);
            memw();
            uVar1 = *(undefined1 *)((int)__s + 0x3e);
            *(undefined1 *)((int)pvVar3 + 0x72) = 1;
            *(undefined1 *)((int)pvVar3 + 0x71) = uVar1;
            break;
          }
          iVar9 = iVar9 + 1;
          puVar5 = puVar5 + 0x78;
          iVar8 = iVar8 + -1;
        } while (iVar8 != 0);
      }
      memset(*(void **)((int)__s + 0x14),0,0x44);
      memset(__s,0,0xc0);
      FUN_40386c40(&DAT_3fca50e0);
      param_1 = param_1 + 1;
    } while (param_1 != piVar6);
  }
  memw();
  memw();
  if (iStack_24 != DAT_3fcb12a0) {
    FUN_403754e0();
  }
  return;
}
