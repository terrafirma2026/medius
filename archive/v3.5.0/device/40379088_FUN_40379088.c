/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40379088 FUN_40379088 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

uint FUN_40379088(undefined1 *param_1,undefined1 *param_2,uint param_3)

{
  char cVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  char *pcVar5;
  uint uVar6;
  char cVar7;
  undefined1 *puVar8;
  char *pcVar9;
  undefined8 uVar10;

  *param_1 = 0x40;
  iVar3 = FUN_403968b8(&DAT_3fcc4ad9,0,4);
  cVar1 = iVar3 != 0;
  FUN_4038ebd0(&DAT_3fcb2118,0xffffffff);
  uVar10 = FUN_4037709c();
  pcVar5 = (char *)((ulonglong)uVar10 >> 0x20);
  uVar6 = 1;
  uVar4 = 1;
  pcVar9 = pcVar5;
  do {
    if ((param_3 & 0xffff) <= uVar4 + 3) break;
    if (((uint)DAT_3fcc4c50 & 1 << ((byte)uVar6 & 0x1f)) != 0) {
      cVar2 = FUN_40378eb8((uVar6 | 0xffffff80) & 0xff,pcVar9,(int)uVar10,pcVar5);
      puVar8 = param_2 + uVar4;
      cVar7 = (&DAT_3fcc4c54)[uVar6] - cVar2;
      pcVar9 = &DAT_3fcc4ba0 + uVar6;
      if ((&DAT_3fcc4c40)[uVar6] != cVar7) {
        (&DAT_3fcc4c40)[uVar6] = cVar7;
        cVar1 = '\x01';
      }
      *puVar8 = (char)(uVar6 | 0xffffff80);
      cVar7 = (&DAT_3fcc4c54)[uVar6];
      puVar8[2] = cVar2;
      puVar8[1] = cVar7;
      cVar2 = *pcVar9;
      uVar4 = uVar4 + 4 & 0xffff;
      puVar8[3] = cVar2;
      if (cVar2 != '\0') {
        *pcVar9 = '\0';
        cVar1 = cVar2;
      }
    }
    uVar6 = uVar6 + 1;
  } while (uVar6 != 0x10);
  FUN_4038ecd8(&DAT_3fcb2118);
  iVar3 = uVar4 - 1;
  if (cVar1 == '\0') {
    uVar4 = 0;
  }
  *param_2 = (char)(iVar3 >> 2);
  return uVar4;
}
