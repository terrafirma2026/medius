/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201932c FUN_4201932c */

int FUN_4201932c(int param_1)

{
  undefined1 *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined1 uStack_3c;
  undefined1 local_3b [19];
  undefined4 uStack_28;
  int local_24;

  memw();
  memw();
  local_24 = DAT_3fcc21a4;
  if (*(int *)(param_1 + 0xc) == -1) {
    *(undefined4 *)(param_1 + 0xc) = 0xfffffffe;
    puVar1 = local_3b;
    iVar2 = 0x12;
    while( true ) {
      *puVar1 = 0xff;
      puVar1 = puVar1 + 1;
      if (iVar2 == 0) break;
      iVar2 = iVar2 + -1;
    }
    uStack_40 = *(undefined4 *)(param_1 + 0x10);
    uStack_3c = *(undefined1 *)(param_1 + 0x14);
    uStack_44 = 0xfffffffe;
    uVar4 = 0;
    uStack_28 = r_lld_con_frm_isr_hook(0xffffffff,&uStack_40,0x18);
    uVar4 = uVar4 & 0xffffcfff;
    iVar2 = (**(code **)(**(int **)(param_1 + 0x50) + 0x14))
                      (*(int **)(param_1 + 0x50),*(undefined4 *)(param_1 + 8),&uStack_44,0x20);
    if (iVar2 == 0) {
      *(undefined4 *)(param_1 + 0x38) = 0;
      puVar1 = (undefined1 *)(param_1 + 0x18);
      iVar3 = 0x1f;
      while( true ) {
        *puVar1 = 0xff;
        puVar1 = puVar1 + 1;
        if (iVar3 == 0 || (bool)((byte)(uVar4 >> 4) & 1)) break;
        iVar3 = iVar3 + -1;
      }
    }
    else {
      *(undefined4 *)(param_1 + 0xc) = 0;
    }
  }
  else {
    iVar2 = -1;
  }
  memw();
  memw();
  if (local_24 != DAT_3fcc21a4) {
    FUN_403758c4();
  }
  return iVar2;
}
