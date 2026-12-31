/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4037f8fc FUN_4037f8fc */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_4037f8fc(void)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  undefined1 local_65;
  undefined1 auStack_64 [64];
  undefined4 uStack_24;

  memw();
  memw();
  uStack_24 = DAT_3fcb12a0;
  do {
    while( true ) {
      while (cVar1 = DAT_3fcd4518, memw(), DAT_3fcd4518 != '\0') {
        memw();
        DAT_3fcd4518 = '\0';
        local_65 = 0;
        if (((DAT_3fcd451c != (code *)0x0) &&
            (iVar2 = (*DAT_3fcd451c)(&local_65,auStack_64,0x40), iVar2 != 0)) &&
           (uVar3 = FUN_403802b4(&DAT_3fcd423e,0x48,local_65,0,auStack_64,iVar2), 0 < (int)uVar3)) {
          DAT_3fcd423c = (undefined2)uVar3;
          FUN_4037f7b8(&DAT_3fcd423e,uVar3 & 0xffff);
        }
      }
      FUN_40386b38(&DAT_3fca5154,0xffffffff);
      memw();
      DAT_3fcd4b58 = '\x01';
      FUN_40386c40(&DAT_3fca5154);
      iVar2 = FUN_40386654(DAT_3fcd4b4c,&DAT_3fcd4030,0);
      if (iVar2 != 1) break;
      memw();
      DAT_3fcd4b68 = DAT_3fcd4b68 + 1;
LAB_4037fa93:
      FUN_4037f7b8(&DAT_3fcd4032,DAT_3fcd4030);
    }
    FUN_40386b38(&DAT_3fca5154,0xffffffff);
    memw();
    DAT_3fcd4b58 = cVar1;
    FUN_40386c40(&DAT_3fca5154);
    iVar2 = FUN_4038689c(DAT_3fcd4b50,&DAT_3fcd4030,0);
    if (iVar2 == 1) {
      if (((200 < DAT_3fcd4030) && (DAT_3fcd4524 != (code *)0x0)) &&
         (iVar2 = (*DAT_3fcd4524)(DAT_3fcd4030,DAT_3fcd4520), iVar2 == 0)) goto LAB_4037fa32;
      FUN_40386b38(&DAT_3fca5154,0xffffffff);
      memw();
      DAT_3fcd4b58 = '\x01';
      FUN_40386c40(&DAT_3fca5154);
      FUN_40386654(DAT_3fcd4b50,&DAT_3fcd4030,0);
      memw();
      DAT_3fcd4b6c = DAT_3fcd4b6c + 1;
      goto LAB_4037fa93;
    }
    iVar2 = FUN_4038689c(DAT_3fcd4b54,&DAT_3fcd4030,0);
    if (iVar2 == 1) {
      if ((DAT_3fcd4524 == (code *)0x0) ||
         (iVar2 = (*DAT_3fcd4524)(DAT_3fcd4030,DAT_3fcd4520), iVar2 != 0)) {
        FUN_40386b38(&DAT_3fca5154,0xffffffff);
        memw();
        DAT_3fcd4b58 = '\x01';
        FUN_40386c40(&DAT_3fca5154);
        FUN_40386654(DAT_3fcd4b54,&DAT_3fcd4030,0);
        memw();
        DAT_3fcd4b70 = DAT_3fcd4b70 + 1;
        goto LAB_4037fa93;
      }
LAB_4037fa32:
      FUN_40388938(0,1);
    }
    else {
      FUN_40388938(0,1,0xffffffff);
    }
  } while( true );
}
