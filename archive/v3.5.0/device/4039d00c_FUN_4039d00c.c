/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4039d00c FUN_4039d00c */

ushort FUN_4039d00c(undefined4 param_1,ushort param_2)

{
  ushort uVar1;

  uVar1 = 0;
  if (DAT_3fcccefa != '\x02') {
    uVar1 = param_2 & 2;
  }
  if (DAT_3fcccedc == '\x01') {
    param_2 = DAT_3fcccf0e;
  }
  return uVar1 | param_2 & 0xfffd;
}
