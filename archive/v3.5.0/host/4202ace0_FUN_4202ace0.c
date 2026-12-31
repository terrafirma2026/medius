/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202ace0 FUN_4202ace0 */

void FUN_4202ace0(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 local_3c [6];
  int local_24;

  memw();
  puVar1 = local_3c;
  memw();
  local_24 = DAT_3fcb12a0;
  iVar2 = 5;
  while( true ) {
    *puVar1 = 0;
    puVar1 = puVar1 + 1;
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
  }
  local_3c[2] = 1;
  iVar2 = FUN_4201b210(local_3c,&DAT_3fcb2124);
  if (iVar2 == 0) {
    FUN_42004f34(0x26,0xe,FUN_4038263c,*(undefined1 *)(param_1 + 4),&DAT_3fcb2120);
  }
  memw();
  memw();
  if (local_24 != DAT_3fcb12a0) {
    FUN_403754e0();
  }
  return;
}
