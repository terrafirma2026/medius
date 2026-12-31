/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420198fc FUN_420198fc */

undefined4 FUN_420198fc(int *param_1,void *param_2)

{
  undefined4 uVar1;

  if (((param_1 == (int *)0x0) || (*param_1 == 0)) || (param_2 == (void *)0x0 || *param_1 == 0)) {
    uVar1 = 0xffffffff;
  }
  else if (((param_1[1] == 1) && ((short)param_1[0x141] == 0x100)) &&
          ((*(byte *)((int)param_2 + 0x60) < 0x3d && (*(byte *)((int)param_2 + 0x5f) < 0x3c)))) {
    memcpy(param_1 + 0x144,param_2,10);
    memcpy(param_1 + 0x2c,(void *)((int)param_2 + 10),4);
    memcpy(param_1 + 0x2d,(void *)((int)param_2 + 0xe),4);
    memcpy(param_1 + 0x2e,(void *)((int)param_2 + 0x12),4);
    memcpy(param_1 + 0x148,(void *)((int)param_2 + 0x18),8);
    *(undefined2 *)((int)param_1 + 0xc2) = *(undefined2 *)((int)param_2 + 0x20);
    *(undefined1 *)(param_1 + 0x30) = *(undefined1 *)((int)param_2 + 0x22);
    memcpy(param_1 + 0x31,(void *)((int)param_2 + 0x23),0x3c);
    *(undefined2 *)(param_1 + 0x40) = *(undefined2 *)((int)param_2 + 0x5f);
    FUN_4037c448(param_1[0x148],param_1[0x149],(int)param_1 + 0x51a,param_1 + 0x14a);
    if ((*(short *)((int)param_1 + 0x51a) == 0) && ((short)param_1[0x147] == 0)) {
      *(undefined2 *)((int)param_1 + 0x51a) = 0x7fff;
    }
    memset(param_1 + 0x2a,0,8);
    uVar1 = 0;
  }
  else {
    uVar1 = 0xfffffffb;
  }
  return uVar1;
}
