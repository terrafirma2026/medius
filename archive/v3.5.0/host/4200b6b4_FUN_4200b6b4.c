/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200b6b4 FUN_4200b6b4 */

int FUN_4200b6b4(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 local_44 [8];
  int local_24;

  memw();
  puVar1 = local_44;
  memw();
  local_24 = DAT_3fcb12a0;
  iVar2 = 7;
  while( true ) {
    *puVar1 = 0;
    puVar1 = puVar1 + 1;
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
  }
  *(undefined2 *)(param_1 + 0x10) = 0x101;
  *(undefined2 *)(param_1 + 0x12) = 0x101;
  *(undefined4 *)(param_1 + 0x2d0) = 0;
  *(undefined1 *)(param_1 + 0x15) = 1;
  *(int *)(param_1 + 800) = param_1 + 0xd;
  *(int *)(param_1 + 0x2d4) = param_1;
  iVar2 = FUN_4202c7a8(7);
  *(int *)(param_1 + 0x340) = iVar2;
  if (iVar2 != 0) {
    iVar2 = FUN_4202c684(0);
    *(int *)(param_1 + 0x344) = iVar2;
    if (iVar2 != 0) {
      FUN_420223b4(local_44,0x20,"usbh_hub%u",*(undefined1 *)(param_1 + 4));
      iVar2 = FUN_4202c5f8(local_44,0x2000,0,FUN_4200b2b8,param_1);
      *(int *)(param_1 + 0x33c) = iVar2;
      iVar2 = -(uint)(iVar2 == 0);
      goto LAB_4200b731;
    }
  }
  iVar2 = -1;
LAB_4200b731:
  memw();
  memw();
  if (local_24 != DAT_3fcb12a0) {
    FUN_403754e0();
  }
  return iVar2;
}
