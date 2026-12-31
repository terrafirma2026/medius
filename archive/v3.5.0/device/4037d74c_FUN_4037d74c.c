/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4037d74c FUN_4037d74c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_4037d74c(undefined1 param_1,ushort param_2,short param_3)

{
  uint uVar1;
  byte bVar2;
  short *psVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  size_t __n;
  int iVar7;
  ushort uStack_36;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined1 uStack_2c;
  undefined1 uStack_2b;
  undefined2 uStack_2a;
  undefined1 auStack_28 [4];
  int local_24;

  memw();
  memw();
  local_24 = DAT_3fcc21a4;
  memw();
  uVar6 = (uint)DAT_3fcc520c;
  memw();
  if (((DAT_3fcc51ca & 0x400) != 0) && ((&DAT_3fcc5312)[uVar6 * 0x104] != 0)) {
    uVar5 = 0;
    uVar1 = 0xffffffff;
    psVar3 = (short *)(&DAT_3fcc5210 + uVar6 * 0x104);
    iVar7 = -1;
    bVar2 = 0;
    do {
      if ((char)psVar3[1] == '\n') {
        if (*psVar3 == -1) {
          iVar4 = 4;
LAB_4037d7ce:
          if (*(char *)((int)psVar3 + 3) != '\0') {
            iVar4 = iVar4 + 1;
          }
          if (iVar7 < iVar4) {
            uVar1 = uVar5;
            iVar7 = iVar4;
          }
        }
      }
      else if ((char)psVar3[1] == -1) {
        iVar4 = 0;
        goto LAB_4037d7ce;
      }
      bVar2 = bVar2 + 1;
      uVar5 = uVar5 + 1;
      psVar3 = psVar3 + 3;
    } while ((bVar2 != 0x20) && (bVar2 < (byte)(&DAT_3fcc5312)[uVar6 * 0x104]));
    if (uVar1 != 0xffffffff) {
      uVar6 = (uint)(byte)(&DAT_3fcc5214)[uVar1 * 6 + uVar6 * 0x104];
      uStack_36 = param_2 | param_3 << 8;
      uStack_34 = FUN_4037709c();
      uStack_30 = 0xffff0a01;
      uStack_2c = 0;
      uStack_2a = 2;
      if (uVar6 == 0) {
        __n = 2;
        iVar7 = 0xe;
      }
      else {
        __n = (uVar6 < 2) * uVar6 + (uint)(uVar6 >= 2) * 2;
        iVar7 = __n + 0xc;
      }
      uStack_2b = param_1;
      memcpy(auStack_28,&uStack_36,__n);
      iVar7 = FUN_4039b0c0(10,1 << 0x20 - (0x20 - (uVar1 & 0x1f)),0x16,&uStack_34,iVar7);
      if (iVar7 != 0) {
        FUN_4039b5fc();
      }
    }
  }
  memw();
  memw();
  if (local_24 != DAT_3fcc21a4) {
    FUN_403758c4();
  }
  return;
}
