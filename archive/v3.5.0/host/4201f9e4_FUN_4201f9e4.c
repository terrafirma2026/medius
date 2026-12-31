/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201f9e4 FUN_4201f9e4 */

undefined4 FUN_4201f9e4(int *param_1)

{
  undefined4 uVar1;
  undefined8 uVar2;

  if (param_1 == (int *)0x0) {
    uVar1 = 0x102;
  }
  else {
    uVar2 = FUN_40377140();
    FUN_40386b14();
    FUN_40386b38(&DAT_3fca5680,0xffffffff);
    uVar1 = 0x103;
    if (*param_1 == 0 && param_1[1] == 0) {
      *(byte *)((int)param_1 + 0xf) = *(byte *)((int)param_1 + 0xf) & 0xfe;
      param_1[4] = -0xf21e1e2;
      *(undefined8 *)param_1 = uVar2;
      param_1[2] = 0;
      param_1[3] = param_1[3] & 0xff000000;
      FUN_4038222c(param_1,0);
      uVar1 = 0;
    }
    FUN_40386b14();
    FUN_40386c40(&DAT_3fca5680);
  }
  return uVar1;
}
