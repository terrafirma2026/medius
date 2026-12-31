/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42015830 FUN_42015830 */

undefined4 FUN_42015830(int *param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  if (DAT_3fcd7ca8 == 0) {
    uVar2 = 0x103;
  }
  else if (((param_1 == (int *)0x0) || (*param_1 == 0)) || (param_2 == (int *)0x0 || *param_1 == 0))
  {
    uVar2 = 0x102;
  }
  else {
    uVar2 = 0x102;
    if (param_1[2] == 0) {
      iVar3 = FUN_420046c8(1,0x20,0x804);
      if (iVar3 == 0) {
        uVar2 = 0x101;
      }
      else {
        iVar5 = param_1[2];
        iVar1 = param_1[4];
        iVar4 = param_1[1];
        *(int *)(iVar3 + 0x10) = *param_1;
        *(int *)(iVar3 + 0x14) = iVar4;
        *(char *)(iVar3 + 0xf) = iVar5 != 0 | (char)iVar1 * '\x02';
        *param_2 = iVar3;
        uVar2 = 0;
      }
    }
  }
  return uVar2;
}
