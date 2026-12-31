/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40399108 FUN_40399108 */

void FUN_40399108(uint param_1)

{
  int iVar1;
  uint uVar2;
  char cVar3;

  FUN_4038ebd0(&DAT_3fcb2118,0xffffffff);
  uVar2 = param_1 & 0xf;
  if ((char)param_1 < '\0') {
    if (((uint)DAT_3fccde5c & 1 << (sbyte)uVar2) == 0) {
      cVar3 = (&DAT_3fcb2174)[uVar2];
    }
    else {
      cVar3 = (&DAT_3fccde4c)[uVar2];
    }
    if ((((uint)(int)cVar3 < 6) && (iVar1 = cVar3 * 0x418, (&DAT_3fccde94)[iVar1] != '\0')) &&
       ((&DAT_3fccde9a)[iVar1] == '\0')) {
      memw();
      (&DAT_3fccdea7)[iVar1] = 1;
      FUN_40398fe4();
    }
  }
  FUN_4038ecd8(&DAT_3fcb2118);
  return;
}
