/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038c494 FUN_4038c494 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_4038c494(void)

{
  char cVar1;
  uint uVar2;
  int iVar3;

LAB_4038c4a3:
  do {
    FUN_403908dc(0,1,100);
    while( true ) {
      while (DAT_3fcd7a70 != 0) {
        iVar3 = FUN_4038f284(DAT_3fcd7a70,&DAT_3fcd6c5c,0);
        if (iVar3 == 1) {
          if (DAT_3fcd6c5e < 0x61) {
            FUN_4038c3a8(DAT_3fcd6c5c,DAT_3fcd6c5d,&DAT_3fcd6c61,DAT_3fcd6c5e,0);
          }
          else if (((DAT_3fcd6c5c == '\x10') || (DAT_3fcd6c5c == '6')) ||
                  ((byte)(DAT_3fcd6c5c - 0x39U) < 2)) {
            memw();
            DAT_3fcd7a80 = DAT_3fcd7a80 + 1;
            memw();
          }
          else {
            memw();
            DAT_3fcd7a7c = DAT_3fcd7a7c + 1;
            memw();
          }
          if (DAT_3fcd6c60 != '\0') {
            FUN_4038ebd0(&DAT_3fcb21e4,0xffffffff);
            memw();
            DAT_3fcd7a58 = DAT_3fcd7a58 + -1;
            memw();
            FUN_4038ecd8(&DAT_3fcb21e4);
          }
        }
        else {
          memw();
          memw();
          if (DAT_3fcd7a8c == DAT_3fcd7a90) goto LAB_4038c4a3;
          if ((DAT_3fcd7a70 == 0) || (iVar3 = FUN_4038f664(), iVar3 == 0)) goto LAB_4038c55c;
        }
      }
      memw();
      memw();
      if (DAT_3fcd7a90 == DAT_3fcd7a8c) break;
LAB_4038c55c:
      uVar2 = DAT_3fcd7a8c;
      memw();
      iVar3 = DAT_3fcd7a8c * 0x10;
      cVar1 = (&DAT_3fcbdd24)[iVar3];
      if ((uint)*(ushort *)(&DAT_3fcbdd26 + iVar3) + (uint)*(ushort *)(&DAT_3fcbdd28 + iVar3) <
          0x2001) {
        FUN_4038c3a8(cVar1,(&DAT_3fcbdd25)[iVar3],&DAT_3fcbe324 + *(ushort *)(&DAT_3fcbdd28 + iVar3)
                     ,(uint)*(ushort *)(&DAT_3fcbdd26 + iVar3),
                     *(undefined4 *)(&DAT_3fcbdd2c + iVar3));
      }
      else if (((cVar1 == '\x10') || (cVar1 == '6' || cVar1 == '\x10')) ||
              ((byte)(cVar1 - 0x39U) < 2)) {
        memw();
        DAT_3fcd7a80 = DAT_3fcd7a80 + 1;
        memw();
      }
      else {
        memw();
        DAT_3fcd7a7c = DAT_3fcd7a7c + 1;
        memw();
      }
      if ((((&DAT_3fcbdd30)[iVar3] != '\0') || ((&DAT_3fcbdd31)[iVar3] != '\0')) ||
         ((&DAT_3fcbdd32)[iVar3] != '\0')) {
        FUN_4038ebd0(&DAT_3fcb21e4,0xffffffff);
        if ((&DAT_3fcbdd30)[iVar3] != '\0') {
          memw();
          DAT_3fcd7a74 = DAT_3fcd7a74 + -1;
          memw();
        }
        if ((&DAT_3fcbdd31)[iVar3] != '\0') {
          memw();
          DAT_3fcd7a68 = DAT_3fcd7a68 + -1;
          memw();
        }
        if ((&DAT_3fcbdd32)[iVar3] != '\0') {
          memw();
          DAT_3fcd7a58 = DAT_3fcd7a58 + -1;
          memw();
        }
        FUN_4038ecd8(&DAT_3fcb21e4);
      }
      DAT_3fcd7a84 = (uint)*(ushort *)(&DAT_3fcbdd28 + iVar3) +
                     (uint)*(ushort *)(&DAT_3fcbdd26 + iVar3) & 0x1fff;
      memw();
      DAT_3fcd7a8c = (uVar2 + 1) % 0x60;
      memw();
    }
  } while( true );
}
