/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200aa40 FUN_4200aa40 */

int FUN_4200aa40(char *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  char local_21;

  memw();
  local_21 = '\x03';
  if ((param_1 == (char *)0x0) || (param_2 == 0 || param_1 == (char *)0x0)) {
    iVar1 = -2;
  }
  else if (*param_1 == '\0') {
    iVar1 = -3;
  }
  else {
    FUN_4202c774(*(undefined4 *)(param_1 + 0xa4));
    do {
      *(uint *)(param_1 + 0x80) = (uint)*(ushort *)(param_2 + 6);
      param_1[0x8c] = -0xc;
      param_1[0x8d] = '\x01';
      param_1[0x8e] = '\0';
      param_1[0x8f] = '\0';
      *(char **)(param_1 + 0x68) = param_1;
      *(char **)(param_1 + 0x6c) = param_1 + 0x58;
      *(int *)(param_1 + 0x78) = param_2;
      *(undefined4 *)(param_1 + 0x7c) = param_3;
      param_1[0x9c] = '\0';
      param_1[0x9d] = '\0';
      param_1[0x9e] = '\0';
      param_1[0x9f] = '\0';
      param_1[0xa0] = '\0';
      param_1[0xa1] = '\0';
      param_1[0xa2] = '\0';
      param_1[0xa3] = '\0';
      iVar1 = FUN_40383e3c(param_1 + 0x60);
      if (iVar1 == 0) {
        iVar1 = *(int *)(param_1 + 0x88);
      }
      if ((-1 < iVar1) || (iVar1 == -0xe && (param_2 != 0 && param_1 != (char *)0x0))) break;
      memw();
      local_21 = local_21 + -1;
      memw();
      memw();
    } while (local_21 != '\0');
    FUN_4202c78c(*(undefined4 *)(param_1 + 0xa4));
  }
  return iVar1;
}
