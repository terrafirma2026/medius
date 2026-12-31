/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40384758 FUN_40384758 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_40384758(void)

{
  undefined1 uVar1;
  undefined1 uVar2;
  char cVar3;
  uint uVar4;
  uint uVar5;

  do {
    FUN_4038f384(DAT_3fcd5998,100);
    while( true ) {
      cVar3 = DAT_3fcd570c;
      memw();
      memw();
      memw();
      if (DAT_3fcd59a4 == DAT_3fcd59a8) break;
      memw();
      memw();
      uVar4 = DAT_3fcd59a4 & 0x3fff;
      if (-(uVar4 - 0x4000) < 8) {
LAB_403847b0:
        memw();
        DAT_3fcd59a4 = 0;
      }
      else {
        uVar5 = (uint)*(ushort *)((int)&DAT_3fcb9a16 + uVar4);
        if ((uVar5 == 0xffff) || (-(uVar4 - 0x4000) < (uVar5 + 3 & 0xfffffffc) + 8))
        goto LAB_403847b0;
        DAT_3fcd59ac = *(undefined4 *)(&DAT_3fcb9a18 + uVar4);
        memw();
        memw();
        DAT_3fcd570c = '\x01';
        uVar1 = *(undefined1 *)((int)&DAT_3fcb9a14 + uVar4);
        uVar2 = *(undefined1 *)((int)&DAT_3fcb9a14 + uVar4 + 1);
        if ((cVar3 == '\0') && (DAT_3fcd5708 != (code *)0x0)) {
          (*DAT_3fcd5708)();
        }
        if (DAT_3fcd5718 != (code *)0x0) {
          (*DAT_3fcd5718)(uVar1,uVar2,uVar4 + 0x3fcb9a1c,uVar5,DAT_3fcd5710);
        }
        DAT_3fcd59a4 = (*(ushort *)((int)&DAT_3fcb9a16 + uVar4) + 3 & 0xfffffffc) + uVar4 + 8 &
                       0x3fff;
        memw();
      }
    }
    if (DAT_3fcd5714 != (code *)0x0) {
      (*DAT_3fcd5714)();
    }
  } while( true );
}
