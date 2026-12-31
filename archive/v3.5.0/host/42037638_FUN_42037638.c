/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42037638 FUN_42037638 */

int FUN_42037638(int param_1,undefined4 param_2,size_t param_3)

{
  int iVar1;
  int iVar2;
  undefined1 *puVar3;

  iVar2 = 0;
  while( true ) {
    memset(&DAT_3fca7ffc,0,param_3);
    puVar3 = *(undefined1 **)(param_1 + 0x48);
    *puVar3 = 0x81;
    puVar3[5] = (char)((uint)param_2 >> 8);
    puVar3[1] = 6;
    puVar3[3] = 0x22;
    puVar3[7] = (char)(param_3 >> 8);
    puVar3[2] = 0;
    puVar3[4] = (char)param_2;
    puVar3[6] = (char)param_3;
    iVar1 = FUN_4200aa40(param_1,puVar3,&DAT_3fca7ffc);
    iVar2 = iVar2 + 1;
    if (((iVar2 == 3) || (7 < iVar1)) || (iVar1 == -8)) break;
    FUN_403879c0(10);
  }
  return iVar1;
}
