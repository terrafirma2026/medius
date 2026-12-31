/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40378018 FUN_40378018 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_40378018(void)

{
  int iVar1;
  int *__dest;
  int iVar2;
  uint uVar3;
  int local_34;
  short sStack_30;
  short sStack_2c;
  short sStack_28;
  int local_24;

  memw();
  memw();
  local_24 = DAT_3fcc21a4;
  memw();
  if (DAT_3fcc4ac0 != '\0') {
    uVar3 = 0;
    FUN_4038ebd0(&DAT_3fcb2118,0xffffffff);
    __dest = &local_34;
    uVar3 = uVar3 & 0xffffcfff;
    memcpy(__dest,&DAT_3fcc4ac4,0x10);
    uVar3 = uVar3 & 0xffffcfff;
    memset(&DAT_3fcc4ac4,0,0x10);
    memw();
    DAT_3fcc4ac0 = '\0';
    uVar3 = uVar3 & 0xffffcfff;
    FUN_4038ecd8(&DAT_3fcb2118);
    iVar2 = 3;
    while( true ) {
      iVar1 = *__dest;
      iVar1 = (uint)(iVar1 < -0x8000) * -0x8000 + (uint)(iVar1 >= -0x8000) * iVar1;
      *__dest = (uint)(iVar1 < 0x7fff) * iVar1 + (uint)(iVar1 >= 0x7fff) * 0x7fff;
      __dest = __dest + 1;
      if (iVar2 == 0 || (bool)((byte)(uVar3 >> 4) & 1)) break;
      iVar2 = iVar2 + -1;
    }
    FUN_40393594(&DAT_3fcb1490,(int)(short)local_34,(int)sStack_30,(int)sStack_2c,(int)sStack_28);
  }
  memw();
  memw();
  if (local_24 != DAT_3fcc21a4) {
    FUN_403758c4();
  }
  return;
}
