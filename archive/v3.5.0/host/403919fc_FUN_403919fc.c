/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403919fc FUN_403919fc */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_403919fc(void)

{
  short sVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined1 auStack_8e [26];
  byte local_74;
  byte bStack_73;
  undefined1 uStack_72;
  undefined1 uStack_71;
  uint uStack_70;
  ushort uStack_6c;
  char cStack_6a;
  char cStack_69;
  undefined1 uStack_68;
  undefined1 auStack_67 [67];
  undefined4 uStack_24;

  memw();
  memw();
  uStack_24 = DAT_3fcb12a0;
  FUN_4201a4d0();
  do {
    while( true ) {
      while( true ) {
        do {
          FUN_4201a504();
          iVar2 = FUN_40386654(DAT_3fcbae4c,&local_74,1000);
        } while (iVar2 == 0);
        if (local_74 != 0) break;
        FUN_40386324(DAT_3fcbae48,0,0,0);
      }
      if (0x40 < uStack_6c) {
        uStack_6c = 0x40;
      }
      memw();
      if (DAT_3fcbae46 != '\0') break;
      DAT_3fcb24d8 = (uint)local_74 | (uStack_70 & 0xff) << 8 | (uStack_70 >> 8 & 0xff) << 0x10 |
                     (uStack_70 >> 0x10) << 0x18;
      DAT_3fcb24dc = (undefined1)(uStack_70 >> 0x18);
      if (cStack_69 == '\0') {
        FUN_420353b0();
        uVar3 = 0;
        if (uStack_6c == 0) {
LAB_40391b60:
          iVar2 = 6;
          DAT_3fcb24dd = 0;
          sVar1 = 6;
        }
        else {
          iVar2 = FUN_403902d4(local_74,uStack_70,auStack_67,uStack_6c,auStack_8e);
          if (iVar2 == 0) {
            uVar3 = (uint)uStack_6c;
            goto LAB_40391b60;
          }
          DAT_3fcb24dd = 1;
          memcpy(&DAT_3fcb24de,auStack_8e,0x1a);
          iVar2 = 0x20;
          uVar3 = (uint)uStack_6c;
          sVar1 = 0x20;
        }
        if (cStack_6a != '\0') {
          DAT_3fcb24dd = DAT_3fcb24dd | 2;
        }
        memcpy((void *)((int)&DAT_3fcb24d8 + iVar2),auStack_67,uVar3);
        iVar2 = FUN_4038428c(0x10,uStack_72,&DAT_3fcb24d8,sVar1 + uStack_6c);
        if ((iVar2 == 0) && (FUN_4038ebf8(bStack_73,uStack_71,uStack_72,1), sVar1 != 6)) {
          FUN_40391408(auStack_8e);
        }
        FUN_420353d0();
      }
      else {
        uVar3 = (uint)bStack_73;
        uVar4 = FUN_40377140();
        iVar5 = FUN_42036568(local_74);
        iVar2 = uVar3 * 0xc;
        if (iVar5 == 0) {
          *(undefined4 *)(&DAT_3fcb8d78 + iVar2) = 0;
        }
        else {
          uVar3 = *(uint *)(&DAT_3fcb8d78 + iVar2);
          if (uVar3 == 0) {
            uVar3 = uVar4 | 1;
            *(uint *)(&DAT_3fcb8d78 + iVar2) = uVar3;
          }
          if (uVar4 - uVar3 < 450000) goto LAB_40391b15;
        }
        DAT_3fcb24dd = 4;
        DAT_3fcb24de = uStack_68;
        memcpy(&DAT_3fcb24df,auStack_67,(uint)uStack_6c);
        iVar2 = FUN_4038428c(0x10,uStack_72,&DAT_3fcb24d8,uStack_6c + 7);
        if (iVar2 == 0) {
LAB_40391b15:
          FUN_4038ebac(bStack_73,uStack_71);
        }
      }
    }
    if (cStack_69 != '\0') goto LAB_40391b15;
    FUN_4038ebf8(bStack_73,uStack_71,uStack_72);
  } while( true );
}
