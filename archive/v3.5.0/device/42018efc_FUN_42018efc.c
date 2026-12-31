/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42018efc FUN_42018efc */

int FUN_42018efc(int param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 *param_5)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int in_t0;
  undefined1 uStack_25;
  int local_24;

  memw();
  memw();
  local_24 = DAT_3fcc21a4;
  if (param_5 == (undefined4 *)0x0) {
    iVar3 = 0x102;
  }
  else {
    iVar3 = 0x1101;
    if (*(int *)(param_1 + 0x18) != 0) {
      iVar1 = FUN_42018ca8(param_1,param_2);
      if (iVar1 == 0) {
        iVar3 = 0x110f;
      }
      else {
        if (param_4 == 1) {
          iVar4 = (**(code **)(**(int **)(iVar1 + 8) + 0x28))();
          iVar3 = 0x10d;
          if (iVar4 != 0) goto LAB_42018fc8;
        }
        iVar3 = FUN_42018440(iVar1,param_3,param_4 == 1,&uStack_25);
        if (iVar3 == 0) {
          puVar2 = (undefined4 *)FUN_420094e4(0x14);
          if (puVar2 == (undefined4 *)0x0) {
            iVar3 = 0x101;
          }
          else {
            iVar4 = *(int *)(param_1 + 8);
            *puVar2 = &PTR_FUN_3c057434;
            puVar2[3] = iVar1;
            *(ushort *)(puVar2 + 4) = CONCAT11(param_4 == 0,uStack_25);
            *(undefined1 *)((int)puVar2 + 0x12) = 1;
            if (iVar4 != 0) {
              *(undefined4 **)(iVar4 + 8) = puVar2;
            }
            iVar1 = *(int *)(param_1 + 4);
            puVar2[1] = iVar4;
            puVar2[2] = 0;
            *(undefined4 **)(param_1 + 8) = puVar2;
            if (iVar1 == 0) {
              *(undefined4 **)(param_1 + 4) = puVar2;
            }
            *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
            *param_5 = puVar2;
          }
        }
      }
    }
  }
LAB_42018fc8:
  memw();
  memw();
  if (local_24 != DAT_3fcc21a4) {
    iVar3 = in_t0;
    FUN_403758c4();
  }
  return iVar3;
}
