/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4037f5a8 FUN_4037f5a8 */

void FUN_4037f5a8(undefined2 *param_1,int param_2,size_t param_3,undefined1 *param_4,char *param_5)

{
  uint uVar1;
  uint uVar2;

  uVar2 = 0;
  memset(param_4,0,param_3);
  uVar2 = uVar2 & 0xffffcfff;
  memset(param_5,0,param_3);
  if (0 < param_2) {
    uVar1 = param_2 * 2 - 2U >> 1;
    while( true ) {
      *param_4 = (char)((ushort)*param_1 >> 8);
      param_4 = param_4 + 1;
      *param_5 = (char)*param_1 + -0x80;
      param_1 = param_1 + 1;
      param_5 = param_5 + 1;
      if (uVar1 == 0 || (bool)((byte)(uVar2 >> 4) & 1)) break;
      uVar1 = uVar1 - 1;
    }
  }
  return;
}
