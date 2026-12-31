/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420301c0 FUN_420301c0 */

void FUN_420301c0(undefined4 param_1)

{
  undefined4 uVar1;
  undefined2 *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;

  uVar1 = FUN_403960b4();
  uVar4 = DAT_3fcb1870;
  uVar5 = DAT_3fcb1c58;
  uVar6 = DAT_3fcc77dc;
  FUN_4039611c(3,"usbdev",
               "I (%lu) %s: %s: %d hid, mouse slot %d, kbd slot %d, media slot %d, %d secondary\n",
               uVar1,"usbdev",param_1,DAT_3fcca4c0,DAT_3fcb1488,DAT_3fcb1870,DAT_3fcb1c58,
               DAT_3fcc77dc);
  if (0 < DAT_3fcca4c0) {
    puVar2 = &DAT_3fcca4a8;
    iVar3 = 0;
    do {
      uVar1 = FUN_403960b4();
      FUN_4039611c(3,"usbdev","I (%lu) %s:   intf %u ep 0x%02X rpt %u\n",uVar1,"usbdev",
                   (&DAT_3fcca498)[iVar3],(&DAT_3fcca490)[iVar3],*puVar2,uVar4,uVar5,uVar6);
      iVar3 = iVar3 + 1;
      puVar2 = puVar2 + 1;
      if (DAT_3fcca4c0 <= iVar3) {
        return;
      }
    } while (iVar3 != 6);
  }
  return;
}
