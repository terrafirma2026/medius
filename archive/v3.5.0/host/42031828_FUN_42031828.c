/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42031828 FUN_42031828 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined1  [16] FUN_42031828(char *param_1,undefined2 param_2)

{
  byte bVar1;
  byte bVar2;
  undefined2 uVar3;
  undefined1 (*pauVar4) [14];
  undefined1 auVar5 [16];
  undefined1 *puVar6;
  int iVar7;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined2 uStack_4c;
  undefined1 auStack_4a [14];
  undefined1 auStack_3c [14];
  undefined2 local_2e;
  char cStack_2c;
  undefined1 local_2b;
  undefined2 uStack_2a;
  byte bStack_28;

  bVar1 = param_1[0xb];
  if (bVar1 < 0xc) {
    bVar2 = param_1[10];
    *(undefined2 *)(param_1 + (((uint)bVar1 + (uint)bVar2) % 0xc) * 2 + 0xc) = param_2;
    param_1[0xb] = bVar1 + 1;
    if ((*param_1 == '\x03') && (param_1[2] == '\0')) {
      uVar3 = *(undefined2 *)(param_1 + (uint)bVar2 * 2 + 0xc);
      cStack_2c = param_1[0x28];
      param_1[2] = '\x01';
      *(undefined2 *)(param_1 + 8) = uVar3;
      puVar6 = &local_2b;
      iVar7 = 10;
      while( true ) {
        *puVar6 = 0;
        puVar6 = puVar6 + 1;
        if (iVar7 == 0) break;
        iVar7 = iVar7 + -1;
      }
      local_2e = 1;
      uStack_2a = uVar3;
      bStack_28 = bVar2;
      memcpy(auStack_3c,&local_2e,0xe);
      memcpy(auStack_4a,auStack_3c,0xe);
      pauVar4 = memcpy(&local_58,auStack_4a,0xe);
      goto LAB_420318cb;
    }
  }
  pauVar4 = (undefined1 (*) [14])&local_58;
  local_58 = 0;
  uStack_54 = 0;
  uStack_50 = 0;
  uStack_4c = 0;
LAB_420318cb:
  auVar5._14_2_ = 0;
  auVar5._0_14_ = *pauVar4;
  return auVar5;
}
