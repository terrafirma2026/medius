/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40377f98 FUN_40377f98 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

uint FUN_40377f98(byte *param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  undefined *__s1;
  int iVar3;

  FUN_4038ebd0(&DAT_3fcb1420,0xffffffff);
  if ((((DAT_3fcc4cdc == param_2) && (memw(), DAT_3fcc4cd8 == DAT_3fcc4cd4)) && (*param_1 >> 5 == 5)
      ) && ((byte)(param_1[1] - 2) < 2)) {
    __s1 = &DAT_3fcc4ce0;
    iVar3 = 0;
    do {
      if ((__s1[9] != '\0') && (iVar1 = memcmp(__s1,param_1,8), iVar1 == 0)) {
        uVar2 = 0x100;
        if ((&DAT_3fcc4cea)[iVar3 * 0xb] == '\0') {
          uVar2 = (uint)(byte)(&DAT_3fcc4ce8)[iVar3 * 0xb];
        }
        goto LAB_40378010;
      }
      iVar3 = iVar3 + 1;
      __s1 = __s1 + 0xb;
    } while (iVar3 != 8);
  }
  uVar2 = 0xffffffff;
LAB_40378010:
  FUN_4038ecd8(&DAT_3fcb1420);
  return uVar2;
}
