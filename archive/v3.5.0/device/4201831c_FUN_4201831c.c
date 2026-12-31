/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201831c FUN_4201831c */

int FUN_4201831c(int param_1,char *param_2,int param_3,byte *param_4)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uVar8;
  uint uVar9;
  int in_t0;
  uint uVar10;
  byte bStack_25;
  int local_24;

  uVar10 = 0;
  memw();
  iVar2 = *(int *)(param_1 + 0x38);
  memw();
  uVar5 = 0;
  local_24 = DAT_3fcc21a4;
  for (; iVar2 != 0; iVar2 = *(int *)(iVar2 + 4)) {
    uVar10 = uVar10 & 0xffffcfff;
    iVar3 = strncmp(param_2,(char *)(iVar2 + 8),0xf);
    if (iVar3 == 0) {
      *param_4 = *(byte *)(iVar2 + 0x18);
      goto LAB_42018417;
    }
  }
  iVar2 = 0x1102;
  if (param_3 != 0) {
    bStack_25 = 1;
    uVar6 = 1;
    iVar2 = 0xfd;
    uVar9 = 0;
    while( true ) {
      uVar7 = *(uint *)((uVar6 >> 5) * 4 + param_1 + 0x44) >> (uVar6 & 0x1f);
      if ((uVar7 & 1) == 0) break;
      uVar5 = (uVar6 & 0xff) + 1 & 0xff;
      uVar6 = uVar6 + 1;
      if (iVar2 == 0 || (bool)((byte)(uVar10 >> 4) & 1)) {
        iVar2 = 0x1105;
        goto LAB_42018425;
      }
      iVar2 = iVar2 + -1;
      uVar9 = uVar7 & 1;
    }
    if (uVar9 != 0) {
      bStack_25 = (byte)uVar5;
    }
    iVar2 = FUN_42017fe0(param_1,0,1,param_2,&bStack_25);
    bVar1 = bStack_25;
    if (iVar2 == 0) {
      iVar2 = (uint)(bStack_25 >> 5) * 4 + param_1;
      *(uint *)(iVar2 + 0x44) = *(uint *)(iVar2 + 0x44) | 1 << 0x20 - (0x20 - (bStack_25 & 0x1f));
      *param_4 = bStack_25;
      puVar4 = (undefined4 *)FUN_420094e4(0x1c);
      if (puVar4 == (undefined4 *)0x0) {
        iVar2 = 0x101;
      }
      else {
        *puVar4 = 0;
        puVar4[1] = 0;
        *(byte *)(puVar4 + 6) = bVar1;
        strncpy((char *)(puVar4 + 2),param_2,0xf);
        iVar2 = *(int *)(param_1 + 0x3c);
        *(undefined1 *)((int)puVar4 + 0x17) = 0;
        uVar8 = 0;
        if (iVar2 != 0) {
          *(undefined4 **)(iVar2 + 4) = puVar4;
          uVar8 = *(undefined4 *)(param_1 + 0x3c);
        }
        *puVar4 = uVar8;
        iVar2 = *(int *)(param_1 + 0x38);
        puVar4[1] = 0;
        *(undefined4 **)(param_1 + 0x3c) = puVar4;
        if (iVar2 == 0) {
          *(undefined4 **)(param_1 + 0x38) = puVar4;
        }
        *(int *)(param_1 + 0x40) = *(int *)(param_1 + 0x40) + 1;
LAB_42018417:
        iVar2 = 0;
      }
    }
  }
LAB_42018425:
  memw();
  memw();
  if (local_24 != DAT_3fcc21a4) {
    iVar2 = in_t0;
    FUN_403758c4();
  }
  return iVar2;
}
