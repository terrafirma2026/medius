/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403843b4 FUN_403843b4 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_403843b4(void)

{
  char cVar1;
  uint uVar2;
  int iVar3;

LAB_403843c3:
  do {
    FUN_40388938(0,1,100);
    while( true ) {
      while (DAT_3fcd4ddc != 0) {
        iVar3 = FUN_40386654(DAT_3fcd4ddc,&DAT_3fcd3fc8,0);
        if (iVar3 == 1) {
          if (DAT_3fcd3fca < 0x61) {
            FUN_403842c8(DAT_3fcd3fc8,DAT_3fcd3fc9,&DAT_3fcd3fcd,DAT_3fcd3fca,0);
          }
          else if (((DAT_3fcd3fc8 == '\x10') || (DAT_3fcd3fc8 == '6')) ||
                  ((byte)(DAT_3fcd3fc8 - 0x39U) < 2)) {
            memw();
            DAT_3fcd4dec = DAT_3fcd4dec + 1;
            memw();
          }
          else {
            memw();
            DAT_3fcd4de8 = DAT_3fcd4de8 + 1;
            memw();
          }
          if (DAT_3fcd3fcc != '\0') {
            FUN_40386b38(&DAT_3fca515c,0xffffffff);
            memw();
            DAT_3fcd4dc4 = DAT_3fcd4dc4 + -1;
            memw();
            FUN_40386c40(&DAT_3fca515c);
          }
        }
        else {
          memw();
          memw();
          if (DAT_3fcd4df8 == DAT_3fcd4dfc) goto LAB_403843c3;
          if ((DAT_3fcd4ddc == 0) || (iVar3 = FUN_40386a34(), iVar3 == 0)) goto LAB_4038447c;
        }
      }
      memw();
      memw();
      if (DAT_3fcd4dfc == DAT_3fcd4df8) break;
LAB_4038447c:
      uVar2 = DAT_3fcd4df8;
      memw();
      iVar3 = DAT_3fcd4df8 * 0x10;
      cVar1 = (&DAT_3fcadf50)[iVar3];
      if ((uint)*(ushort *)(&DAT_3fcadf52 + iVar3) + (uint)*(ushort *)(&DAT_3fcadf54 + iVar3) <
          0x2001) {
        FUN_403842c8(cVar1,(&DAT_3fcadf51)[iVar3],&DAT_3fcae550 + *(ushort *)(&DAT_3fcadf54 + iVar3)
                     ,(uint)*(ushort *)(&DAT_3fcadf52 + iVar3),
                     *(undefined4 *)(&DAT_3fcadf58 + iVar3));
      }
      else if (((cVar1 == '\x10') || (cVar1 == '6' || cVar1 == '\x10')) ||
              ((byte)(cVar1 - 0x39U) < 2)) {
        memw();
        DAT_3fcd4dec = DAT_3fcd4dec + 1;
        memw();
      }
      else {
        memw();
        DAT_3fcd4de8 = DAT_3fcd4de8 + 1;
        memw();
      }
      if ((((&DAT_3fcadf5c)[iVar3] != '\0') || ((&DAT_3fcadf5d)[iVar3] != '\0')) ||
         ((&DAT_3fcadf5e)[iVar3] != '\0')) {
        FUN_40386b38(&DAT_3fca515c,0xffffffff);
        if ((&DAT_3fcadf5c)[iVar3] != '\0') {
          memw();
          DAT_3fcd4de0 = DAT_3fcd4de0 + -1;
          memw();
        }
        if ((&DAT_3fcadf5d)[iVar3] != '\0') {
          memw();
          DAT_3fcd4dd4 = DAT_3fcd4dd4 + -1;
          memw();
        }
        if ((&DAT_3fcadf5e)[iVar3] != '\0') {
          memw();
          DAT_3fcd4dc4 = DAT_3fcd4dc4 + -1;
          memw();
        }
        FUN_40386c40(&DAT_3fca515c);
      }
      DAT_3fcd4df0 = (uint)*(ushort *)(&DAT_3fcadf54 + iVar3) +
                     (uint)*(ushort *)(&DAT_3fcadf52 + iVar3) & 0x1fff;
      memw();
      DAT_3fcd4df8 = (uVar2 + 1) % 0x60;
      memw();
    }
  } while( true );
}
