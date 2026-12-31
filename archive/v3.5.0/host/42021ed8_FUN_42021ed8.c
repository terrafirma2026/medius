/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42021ed8 FUN_42021ed8 */

void FUN_42021ed8(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;

  FUN_42021eb8();
  if (DAT_3fcd513c == 0) {
    FUN_42021e84();
  }
  puVar2 = &DAT_3fca56a8;
  do {
    puVar1 = (undefined4 *)puVar2[2];
    iVar3 = puVar2[1];
    while (iVar3 = iVar3 + -1, -1 < iVar3) {
      if (*(short *)(puVar1 + 3) == 0) {
        puVar1[3] = 0xffff0001;
        puVar1[0x19] = 0;
        FUN_40376ef8(puVar1 + 0x16);
        FUN_42021ec8();
        *puVar1 = 0;
        puVar1[2] = 0;
        puVar1[1] = 0;
        puVar1[4] = 0;
        puVar1[5] = 0;
        puVar1[6] = 0;
        memset(puVar1 + 0x17,0,8);
        puVar1[0xd] = 0;
        puVar1[0xe] = 0;
        puVar1[0x12] = 0;
        puVar1[0x13] = 0;
        return;
      }
      puVar1 = puVar1 + 0x1a;
    }
    puVar1 = (undefined4 *)*puVar2;
    if ((undefined4 *)*puVar2 == (undefined4 *)0x0) {
      puVar1 = (undefined4 *)FUN_40391f64(param_1,0x1ac);
      if (puVar1 == (undefined4 *)0x0) {
        *puVar2 = 0;
        FUN_42021ec8();
        *param_1 = 0xc;
        return;
      }
      *puVar1 = 0;
      puVar1[1] = 4;
      puVar1[2] = puVar1 + 3;
      memset(puVar1 + 3,0,0x1a0);
      *puVar2 = puVar1;
    }
    puVar2 = puVar1;
  } while( true );
}
