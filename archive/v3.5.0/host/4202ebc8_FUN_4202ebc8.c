/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202ebc8 FUN_4202ebc8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int FUN_4202ebc8(char *param_1,uint param_2)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;

  cVar1 = *param_1;
  if (((cVar1 != '/') || (param_1[1] != '0')) || (iVar2 = 0, param_1[2] != '\0')) {
    if (((cVar1 == '/') && (param_1[1] == '1')) && (param_1[2] == '\0')) {
      iVar2 = 1;
    }
    else if (((cVar1 != '/') || (param_1[1] != '2')) || (iVar2 = 2, param_1[2] != '\0')) {
      puVar3 = (undefined4 *)FUN_420229c4();
      *puVar3 = 2;
      return -1;
    }
  }
  (&PTR_PTR_3c055e70)[iVar2][0x10] = (byte)(param_2 >> 0xe) & 1;
  return iVar2;
}
