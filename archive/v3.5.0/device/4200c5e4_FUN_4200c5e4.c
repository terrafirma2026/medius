/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200c5e4 FUN_4200c5e4 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_4200c5e4(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined1 *puVar7;
  uint uVar8;
  uint uVar9;
  undefined4 uStack_54;
  int local_50;
  uint uStack_4c;
  undefined1 auStack_48 [16];
  char cStack_38;
  byte abStack_37 [8];
  char cStack_2f;
  int local_24;

  memw();
  memw();
  local_24 = DAT_3fcc21a4;
  if (DAT_3fccfbb0 == '\0') {
    DAT_3fccfbb0 = '\x01';
    uVar9 = 0;
    DAT_3fccfbb4 = FUN_42029d0c(1,&DAT_3fccfbb8);
    uVar9 = uVar9 & 0xffffcfff;
    iVar1 = FUN_42016bfc();
    if ((iVar1 == 0x110d) || (iVar1 == 0x1110)) {
      uVar9 = uVar9 & 0xffffcfff;
      uVar2 = FUN_42016cbc();
      uVar9 = uVar9 & 0xffffcfff;
      uVar3 = FUN_403960b4();
      uVar9 = uVar9 & 0xffffcfff;
      FUN_4039611c(2,"bstore","W (%lu) %s: nvs wiped (init=%d erase=%d)\n",uVar3,"bstore",iVar1,
                   uVar2);
      uVar9 = uVar9 & 0xffffcfff;
      iVar1 = FUN_42016bfc();
    }
    DAT_3fccfc40 = iVar1 == 0;
    if (iVar1 != 0) {
      uVar9 = uVar9 & 0xffffcfff;
      uVar2 = FUN_403960b4();
      uVar9 = uVar9 & 0xffffcfff;
      FUN_4039611c(2,"bstore","W (%lu) %s: nvs init %d -> persistence disabled\n",uVar2,"bstore",
                   iVar1);
      if (DAT_3fccfc40 == '\0') goto LAB_4200c74c;
    }
    uVar9 = uVar9 & 0xffffcfff;
    iVar1 = FUN_42016ccc("mbase",0,&uStack_54);
    if (iVar1 == 0) {
      uVar9 = uVar9 & 0xffffcfff;
      local_50 = iVar1;
      uVar4 = FUN_420171e8(&DAT_3c052d68,"mbase",4,&local_50);
      if (uVar4 == 0) {
        do {
          uVar9 = uVar9 & 0xffffcfff;
          uStack_4c = uVar4;
          iVar1 = FUN_420172e0(local_50,auStack_48);
          if ((iVar1 == 0) && (cStack_38 != '\0')) {
            iVar1 = 7;
            uVar6 = 0;
            puVar7 = auStack_48;
            while( true ) {
              uVar8 = (uint)(byte)puVar7[0x11];
              uVar5 = uVar8 - 0x30;
              if (9 < (uVar5 & 0xff)) {
                if (5 < (uVar8 - 0x61 & 0xff)) goto LAB_4200c739;
                uVar5 = uVar8 - 0x57;
              }
              uVar6 = uVar6 << 4 | uVar5;
              puVar7 = puVar7 + 1;
              if (iVar1 == 0 || (bool)((byte)(uVar9 >> 4) & 1)) break;
              iVar1 = iVar1 + -1;
            }
            if ((cStack_2f == '\0') && (cStack_38 == 'u')) {
              uVar9 = uVar9 & 0xffffcfff;
              iVar1 = FUN_4201715c(uStack_54,&cStack_38,&uStack_4c);
              if ((iVar1 == 0) && (DAT_3fccfc3c < uStack_4c)) {
                DAT_3fccfc3c = uStack_4c;
                DAT_3fccfc36 = (undefined2)(uVar6 >> 0x10);
                DAT_3fccfc34 = (undefined2)uVar6;
                DAT_3fccfc38 = 1;
              }
            }
          }
LAB_4200c739:
          uVar9 = uVar9 & 0xffffcfff;
          iVar1 = FUN_4201728c(&local_50);
        } while (iVar1 == 0);
      }
      FUN_4201730c(local_50);
      FUN_42016cec(uStack_54);
    }
  }
LAB_4200c74c:
  memw();
  memw();
  if (local_24 != DAT_3fcc21a4) {
    FUN_403758c4();
  }
  return;
}
