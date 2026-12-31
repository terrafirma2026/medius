/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40384f1c FUN_40384f1c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_40384f1c(void)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  undefined1 local_65;
  undefined1 auStack_64 [64];
  undefined4 uStack_24;

  memw();
  memw();
  uStack_24 = DAT_3fcc21a4;
LAB_40384f3c:
  do {
    while( true ) {
      while( true ) {
        while (cVar1 = DAT_3fcd71ac, memw(), DAT_3fcd71ac != '\0') {
          memw();
          DAT_3fcd71ac = '\0';
          local_65 = 0;
          if (((DAT_3fcd71b0 != (code *)0x0) &&
              (iVar2 = (*DAT_3fcd71b0)(&local_65,auStack_64,0x40), iVar2 != 0)) &&
             (uVar3 = FUN_403849b0(&DAT_3fcd6ed2,0x48,local_65,0,auStack_64,iVar2), 0 < (int)uVar3))
          {
            DAT_3fcd6ed0 = (undefined2)uVar3;
            FUN_40384dd8(&DAT_3fcd6ed2,uVar3 & 0xffff);
          }
        }
        FUN_4038ebd0(&DAT_3fcb21dc,0xffffffff);
        memw();
        DAT_3fcd77ec = '\x01';
        FUN_4038ecd8(&DAT_3fcb21dc);
        iVar2 = FUN_4038f284(DAT_3fcd77e0,&DAT_3fcd6cc4,0);
        if (iVar2 != 1) break;
        FUN_403969d4(&DAT_3fcd77fc,1,3);
        FUN_40384dd8(&DAT_3fcd6cc6,DAT_3fcd6cc4);
      }
      FUN_4038ebd0(&DAT_3fcb21dc,0xffffffff);
      memw();
      DAT_3fcd77ec = cVar1;
      FUN_4038ecd8(&DAT_3fcb21dc);
      iVar2 = FUN_4038f4cc(DAT_3fcd77e4,&DAT_3fcd6cc4,0);
      if (iVar2 != 1) break;
      if (((DAT_3fcd6cc4 < 0xc9) || (DAT_3fcd71b8 == (code *)0x0)) ||
         (iVar2 = (*DAT_3fcd71b8)(DAT_3fcd6cc4,DAT_3fcd71b4), iVar2 != 0)) {
        FUN_4038ebd0(&DAT_3fcb21dc,0xffffffff);
        memw();
        DAT_3fcd77ec = '\x01';
        FUN_4038ecd8(&DAT_3fcb21dc);
        FUN_4038f284(DAT_3fcd77e4,&DAT_3fcd6cc4,0);
        FUN_403969d4(&DAT_3fcd7800,1,3);
        FUN_40384dd8(&DAT_3fcd6cc6,DAT_3fcd6cc4);
      }
      else {
LAB_4038504a:
        FUN_403908dc(0,1);
      }
    }
    iVar2 = FUN_4038f4cc(DAT_3fcd77e8,&DAT_3fcd6cc4,0);
    if (iVar2 != 1) {
      FUN_403908dc(0,1,0xffffffff);
      goto LAB_40384f3c;
    }
    if ((DAT_3fcd71b8 != (code *)0x0) &&
       (iVar2 = (*DAT_3fcd71b8)(DAT_3fcd6cc4,DAT_3fcd71b4), iVar2 == 0)) goto LAB_4038504a;
    FUN_4038ebd0(&DAT_3fcb21dc,0xffffffff);
    memw();
    DAT_3fcd77ec = '\x01';
    FUN_4038ecd8(&DAT_3fcb21dc);
    FUN_4038f284(DAT_3fcd77e8,&DAT_3fcd6cc4,0);
    FUN_403969d4(&DAT_3fcd7804,1,3);
    FUN_40384dd8(&DAT_3fcd6cc6,DAT_3fcd6cc4);
  } while( true );
}
