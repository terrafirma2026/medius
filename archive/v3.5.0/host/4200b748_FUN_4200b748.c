/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200b748 FUN_4200b748 */

undefined4 FUN_4200b748(int param_1)

{
  undefined4 uVar1;

  if ((*(int *)(param_1 + 0x340) == 0) || (*(int *)(param_1 + 0x344) == 0)) {
    uVar1 = 0xfffffffe;
  }
  else {
    FUN_4202c7cc(*(int *)(param_1 + 0x340),0);
    FUN_4202c6a8(*(undefined4 *)(param_1 + 0x344),0xffffffff);
    FUN_4202c698(*(undefined4 *)(param_1 + 0x344));
    *(undefined4 *)(param_1 + 0x340) = 0;
    *(undefined4 *)(param_1 + 0x344) = 0;
    (**(code **)(param_1 + 0x348))(*(undefined1 *)(param_1 + 4),0,0,0xff,0xd);
    uVar1 = 0;
  }
  return uVar1;
}
