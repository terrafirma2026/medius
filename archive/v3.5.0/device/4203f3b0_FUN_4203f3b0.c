/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203f3b0 FUN_4203f3b0 */

ushort FUN_4203f3b0(char *param_1,ushort param_2)

{
  ushort uVar1;
  char *pcVar2;
  ushort uVar3;

  FUN_4038ebd0(&DAT_3fcb1474,0xffffffff);
  pcVar2 = &DAT_3fcc5a3c;
  if (DAT_3fcc5a3c == '\0') {
    pcVar2 = &DAT_3fcc5a18;
  }
  if (param_2 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = 0;
    while( true ) {
      uVar3 = uVar1 + 1;
      if (*pcVar2 == '\0') break;
      *param_1 = *pcVar2;
      pcVar2 = pcVar2 + 1;
      param_1 = param_1 + 1;
      uVar1 = uVar3;
      if ((param_2 <= uVar3) || (uVar3 == 0x20)) break;
    }
  }
  FUN_4038ecd8(&DAT_3fcb1474);
  return uVar1;
}
