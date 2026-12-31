/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200e874 FUN_4200e874 */

char FUN_4200e874(void *param_1,undefined4 param_2,byte *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  undefined8 uVar9;
  undefined8 uVar10;

  iVar2 = DAT_3fcd4288;
  memw();
  memw();
  DAT_3fcc2a0d = 0;
  memw();
  DAT_3fcc2a0c = '\0';
  memw();
  DAT_3fcc29b9 = '\0';
  memw();
  DAT_3fcc29b8 = '\0';
  memw();
  DAT_3fcc29a4 = 0;
  memw();
  memw();
  DAT_3fcc29bc = DAT_3fcc29d0;
  memw();
  memw();
  DAT_3fcc29bb = DAT_3fcc29c0;
  if (param_1 == (void *)0x0) {
    uVar8 = 0;
    memcpy(&DAT_3fcadc38,param_3,8);
    DAT_3fcc2a14._2_2_ = DAT_3fcc29fe;
    puVar5 = (undefined4 *)&DAT_3fcc2a10;
    iVar1 = 0xb;
    while( true ) {
      *puVar5 = 0;
      puVar5 = puVar5 + 1;
      if (iVar1 == 0 || (bool)((byte)(uVar8 >> 4) & 1)) break;
      iVar1 = iVar1 + -1;
    }
    DAT_3fcc2a14._0_2_ = *(undefined2 *)(param_3 + 6);
    if (DAT_3fcc2a14._2_2_ == 0) {
      DAT_3fcc2a14._2_2_ = 8;
    }
    DAT_3fcc2a11 = *param_3 >> 7;
    FUN_40379ff0();
    DAT_3fcc2a10 = 1;
    DAT_3fcc2a12 = 1;
    DAT_3fcc2a18 = 8;
    FUN_40379f24(0,3,8,DAT_3fcc2a1a);
  }
  else {
    memcpy(&DAT_3fcacc50,param_3,8);
    memw();
    DAT_3fcc29ac = param_2;
    memcpy(&DAT_3fcadc38,param_1,8);
    iVar1 = FUN_40383ca8(DAT_3fcc29fc,DAT_3fcc2a00,*(undefined1 *)(DAT_3fcc2a08 + 2),0x80,
                         DAT_3fcc29fe,*(undefined1 *)(DAT_3fcc2a08 + 3),2,&DAT_3fcad838,DAT_3fcc29fe
                        );
    if (iVar1 != 0) goto LAB_4200ea3d;
    memw();
    DAT_3fcc29ba = 1;
    FUN_40379f24(0,3,8,0);
  }
  uVar9 = FUN_40377140();
  memw();
  while( true ) {
    if (DAT_3fcc2a0c != '\0') {
      memw();
      if (DAT_3fcc29b8 != '\0') {
        memw();
        DAT_3fcc29ba = 0;
        return '\x01';
      }
      memw();
      if (DAT_3fcc29b9 == '\0') {
        memw();
        return (DAT_3fcd4288 != iVar2) * '\x02';
      }
      return '\x02';
    }
    uVar10 = FUN_40377140();
    iVar1 = (int)((ulonglong)uVar10 >> 0x20);
    uVar8 = (uint)uVar10;
    uVar4 = iVar1 - (int)((ulonglong)uVar9 >> 0x20);
    uVar6 = (uint)(uVar8 < (uint)uVar9);
    uVar7 = uVar8 - (uint)uVar9;
    if (0 < (int)(uVar4 - uVar6)) break;
    if (uVar4 == uVar6) {
      if (50000 < uVar7) break;
LAB_4200ea92:
      if (1999 < uVar7) goto LAB_4200eaa0;
LAB_4200ea95:
      FUN_40386e64();
    }
    else {
      if ((int)(uVar4 - uVar6) < 1) {
        if (uVar4 == uVar6) goto LAB_4200ea92;
        goto LAB_4200ea95;
      }
LAB_4200eaa0:
      FUN_403879c0(1);
    }
    memw();
  }
  iVar2 = FUN_403839d4(DAT_3fcc29fc,DAT_3fcc2a04);
  if (((-1 < DAT_3fcc2a00) && (iVar3 = FUN_403839d4(DAT_3fcc29fc), iVar3 != 0)) || (iVar2 != 0)) {
    memw();
    while (DAT_3fcc2a0c == '\0') {
      uVar9 = FUN_40377140();
      uVar4 = (uint)((uint)uVar9 < uVar8);
      uVar6 = (int)((ulonglong)uVar9 >> 0x20) - iVar1;
      if ((0 < (int)(uVar6 - uVar4)) || ((uVar6 == uVar4 && (4999 < (uint)uVar9 - uVar8)))) break;
      FUN_40386e64();
      memw();
    }
  }
  memw();
  DAT_3fcc29ba = 0;
LAB_4200ea3d:
  memw();
  DAT_3fcc2a0c = 1;
  return '\x01';
}
