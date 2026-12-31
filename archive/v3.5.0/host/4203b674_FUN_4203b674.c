/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203b674 FUN_4203b674 */

void FUN_4203b674(undefined4 param_1,int param_2,int param_3,undefined4 param_4)

{
  size_t __n;
  int iVar1;
  uint uVar2;

  iVar1 = (uint)(param_2 < 7) * 7 + (uint)(param_2 >= 7) * param_2 + -8;
  __n = (uint)(iVar1 < param_3) * iVar1 + (uint)(iVar1 >= param_3) * param_3;
  FUN_40386754(DAT_3fcbae40,0xffffffff);
  if ((int)__n < 1) {
    if (param_2 == -8) {
      uVar2 = (uint)DAT_3fcb68a8;
      if (uVar2 + 3 < 0x1801) {
        (&DAT_3fcb68ac)[uVar2] = (char)param_1;
        (&DAT_3fcb68ac)[uVar2 + 1 & 0xffff] = 0;
        DAT_3fcb68ac = DAT_3fcb68ac + '\x01';
        (&DAT_3fcb68ac)[uVar2 + 2 & 0xffff] = 0;
        DAT_3fcb68a8 = (ushort)(uVar2 + 3);
        FUN_4203b08c("intf %u STALLs its report descriptor",param_1);
        goto LAB_4203b754;
      }
    }
    FUN_4203b08c("rptdesc fail intf %u: report_size=%u r=%d",param_1,param_4,param_2);
  }
  else {
    uVar2 = (uint)DAT_3fcb68a8;
    if (__n + uVar2 + 3 < 0x1801) {
      (&DAT_3fcb68ac)[uVar2] = (char)param_1;
      (&DAT_3fcb68ac)[uVar2 + 1 & 0xffff] = (char)__n;
      (&DAT_3fcb68ac)[uVar2 + 2 & 0xffff] = (char)(__n >> 8);
      DAT_3fcb68a8 = (ushort)(uVar2 + 3);
      memcpy(&DAT_3fcb68af + uVar2,&DAT_3fca7ffc,__n);
      DAT_3fcb68a8 = (short)__n + DAT_3fcb68a8;
      DAT_3fcb68ac = DAT_3fcb68ac + '\x01';
    }
    else {
      FUN_4203b08c("blob full; intf %u report dropped",param_1);
    }
  }
LAB_4203b754:
  FUN_40386324(DAT_3fcbae40,0,0);
  return;
}
