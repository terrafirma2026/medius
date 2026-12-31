/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4204109c FUN_4204109c */

void FUN_4204109c(undefined1 *param_1)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  bool bVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  undefined2 *puVar9;
  uint uVar10;
  byte bVar11;
  undefined1 *puVar12;
  undefined1 uStack_32;
  char local_31;
  undefined2 local_30;
  undefined2 local_2e;
  undefined4 local_2c;
  undefined4 local_28;
  int iStack_24;

  memw();
  memw();
  iStack_24 = DAT_3fcc21a4;
  local_2c = 0;
  local_28 = 0;
  local_30 = 0;
  local_31 = '\0';
  local_2e = 0xffff;
  uStack_32 = 0;
  FUN_42027b88(&local_2c,&local_28,&local_30,&local_2e,&uStack_32);
  if (local_31 == '\0') {
    local_28 = 0x80000000;
  }
  FUN_4038ebac();
  FUN_4038ebd0(&DAT_3fcb1468,0xffffffff);
  uVar1 = DAT_3fcc551b;
  uVar6 = DAT_3fcc51bc;
  memw();
  *param_1 = 7;
  param_1[1] = uVar1;
  param_1[2] = (char)uVar6;
  param_1[0xc] = (char)((uint)local_28 >> 0x10);
  param_1[0xd] = (char)((uint)local_28 >> 0x18);
  param_1[3] = (char)((uint)uVar6 >> 8);
  param_1[4] = (char)((uint)uVar6 >> 0x10);
  param_1[5] = (char)((uint)uVar6 >> 0x18);
  param_1[6] = (char)local_2c;
  param_1[7] = (char)((uint)local_2c >> 8);
  param_1[8] = (char)((uint)local_2c >> 0x10);
  param_1[9] = (char)((uint)local_2c >> 0x18);
  param_1[10] = (char)local_28;
  param_1[0xb] = (char)((uint)local_28 >> 8);
  param_1[0xe] = (char)local_30;
  param_1[0x10] = (char)local_2e;
  param_1[0xf] = (char)((ushort)local_30 >> 8);
  param_1[0x11] = (char)((ushort)local_2e >> 8);
  param_1[0x12] = 0;
  if (DAT_3fcc551a != 0) {
    bVar11 = 0;
    puVar9 = &DAT_3fcc5418;
    uVar8 = 1;
    uVar7 = 0x13;
    while( true ) {
      memw();
      uVar3 = (&DAT_3fcc51cc)[uVar8 - 1];
      if (bVar11 < 0x20) {
        uVar4 = *puVar9;
        puVar12 = param_1 + uVar7;
        uVar1 = *(undefined1 *)((int)puVar9 + 3);
        uVar2 = *(undefined1 *)(puVar9 + 2);
        *puVar12 = *(undefined1 *)(puVar9 + 1);
        param_1[uVar7 + 1] = (char)uVar4;
        (param_1 + uVar7 + 1)[1] = (char)((ushort)uVar4 >> 8);
        puVar12[3] = uVar1;
        puVar12[4] = uVar2;
        param_1[uVar7 + 5] = (char)uVar3;
        (param_1 + uVar7 + 5)[1] = (char)((ushort)uVar3 >> 8);
        param_1[0x12] = param_1[0x12] + '\x01';
        uVar7 = uVar7 + 7 & 0xffff;
      }
      uVar10 = uVar8 & 0xff;
      bVar5 = uVar8 == 0x20;
      uVar8 = uVar8 + 1;
      puVar9 = puVar9 + 3;
      if (DAT_3fcc551a <= uVar10 || bVar5) break;
      bVar11 = param_1[0x12];
    }
  }
  FUN_4038ebac();
  FUN_4038ecd8(&DAT_3fcb1468);
  memw();
  memw();
  if (iStack_24 != DAT_3fcc21a4) {
    FUN_403758c4();
  }
  return;
}
