/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420196e4 FUN_420196e4 */

int FUN_420196e4(int param_1,uint param_2,uint param_3,char *param_4,void *param_5,uint param_6,
                byte param_7)

{
  bool bVar1;
  int iVar2;
  size_t sVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  uint uVar7;
  uint uVar8;
  undefined4 local_64 [6];
  undefined2 uStack_4c;
  undefined2 uStack_4a;
  undefined4 uStack_48;
  uint auStack_44 [2];
  char acStack_3c [12];
  uint uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  int local_24;

  uVar8 = 0;
  memw();
  iVar4 = *(int *)(param_1 + 0xc);
  memw();
  local_24 = DAT_3fcc21a4;
  param_3 = param_3 & 0xff;
  iVar2 = 0x110b;
  if (iVar4 == 0) goto LAB_420198bc;
  if (iVar4 == -1) {
    uVar8 = 0;
    iVar2 = FUN_4201932c(param_1);
    if (iVar2 != 0) goto LAB_420198bc;
    iVar4 = *(int *)(param_1 + 0xc);
  }
  if (iVar4 != -4) {
    uVar8 = uVar8 & 0xffffcfff;
    sVar3 = strlen(param_4);
    iVar2 = 0x1109;
    if ((0xf < sVar3) || (iVar2 = 0x110e, 4000 < param_6)) goto LAB_420198bc;
    bVar1 = 1 < (param_3 - 0x41 & 0xff);
    iVar4 = 1;
    if (!bVar1 || param_3 == 0x21) {
      uVar7 = param_6 + 0x1f & 0xffffffe0;
      uVar5 = uVar7 + 0x20;
      if (uVar7 != 0) {
        iVar4 = (param_6 + 0x1f >> 5) + 1;
      }
    }
    else {
      iVar2 = 0x102;
      if (8 < param_6) goto LAB_420198bc;
      uVar5 = 0x20;
    }
    if (*(int *)(param_1 + 0x38) != -1) {
      iVar2 = 0x110a;
      if ((uint)(*(int *)(param_1 + 0x38) + iVar4) < 0x7f) {
        auStack_44[0] =
             param_2 & 0xff | param_3 << 8 | (uVar5 >> 5 & 0xff) << 0x10 | (uint)param_7 << 0x18;
        acStack_3c[0] = -1;
        acStack_3c[1] = -1;
        acStack_3c[2] = -1;
        acStack_3c[3] = -1;
        acStack_3c[4] = -1;
        acStack_3c[5] = -1;
        acStack_3c[6] = -1;
        acStack_3c[7] = -1;
        acStack_3c[8] = -1;
        acStack_3c[9] = -1;
        acStack_3c[10] = -1;
        acStack_3c[0xb] = -1;
        uStack_30 = 0xffffffff;
        uStack_2c = 0xffffffff;
        uStack_28 = 0xffffffff;
        uVar8 = uVar8 & 0xffffcfff;
        strncpy(acStack_3c,param_4,0xf);
        uStack_30 = uStack_30 & 0xffffff;
        uVar8 = uVar8 & 0xffffcfff;
        memcpy(local_64,auStack_44,0x20);
        uVar8 = uVar8 & 0xffffcfff;
        iVar2 = FUN_420191a0(param_1 + 0x44,local_64,*(undefined4 *)(param_1 + 0x38));
        if (iVar2 == 0) {
          if (bVar1 && param_3 != 0x21) {
            memcpy(&uStack_4c,param_5,param_6);
            local_64[1] = FUN_42018fe4(local_64);
            iVar2 = FUN_42019440(param_1,local_64);
          }
          else {
            uVar8 = uVar8 & 0xffffcfff;
            uStack_48 = FUN_42019038(param_5,param_6,0);
            uStack_4c = (undefined2)param_6;
            uStack_4a = 0xffff;
            uVar8 = uVar8 & 0xffffcfff;
            local_64[1] = FUN_42018fe4(local_64);
            uVar8 = uVar8 & 0xffffcfff;
            iVar2 = FUN_42019440(param_1,local_64);
            if (iVar2 == 0) {
              uVar5 = param_6 & 0x1f;
              if (param_6 != uVar5) {
                uVar8 = uVar8 & 0xffffcfff;
                iVar4 = FUN_4201966c(param_1,param_5,param_6 - uVar5);
                if (iVar4 != 0) {
                  iVar2 = iVar4;
                  goto LAB_420198bc;
                }
              }
              if (uVar5 != 0) {
                puVar6 = local_64;
                iVar2 = 7;
                while( true ) {
                  *puVar6 = 0xffffffff;
                  puVar6 = puVar6 + 1;
                  if (iVar2 == 0 || (bool)((byte)(uVar8 >> 4) & 1)) break;
                  iVar2 = iVar2 + -1;
                }
                memcpy(local_64,(void *)((int)param_5 + (param_6 - uVar5)),uVar5);
                iVar2 = FUN_42019440(param_1,local_64);
              }
            }
          }
        }
      }
      goto LAB_420198bc;
    }
  }
  iVar2 = 0x110a;
LAB_420198bc:
  memw();
  memw();
  if (local_24 != DAT_3fcc21a4) {
    FUN_403758c4();
  }
  return iVar2;
}
