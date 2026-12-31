/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201a524 FUN_4201a524 */

undefined4 FUN_4201a524(undefined4 *param_1,int param_2,void *param_3,uint *param_4)

{
  char cVar1;
  undefined4 uVar2;
  uint uVar3;

  cVar1 = *(char *)(param_1 + 3);
  *param_4 = 0;
  uVar2 = 0x10;
  if (cVar1 == '\0') {
    if (param_2 - 1U < 0xf0000) {
      uVar3 = (**(code **)*param_1)(param_1[2],param_2);
      if (uVar3 == 0xfffffc18) {
        uVar2 = 0x11;
      }
      else if (uVar3 == 0xfffffc17) {
        uVar2 = 0x1b;
      }
      else if (uVar3 == 0xfffffc16) {
        uVar2 = 0x1c;
      }
      else {
        *(undefined1 *)((int)param_1 + 0xd) = 0;
        if (uVar3 == 0) {
          (**(code **)param_1[1])(param_1[2]);
          memcpy((void *)((int)param_1 + 0x1d),param_3,0x20);
          uVar3 = (uint)*(byte *)(param_1 + 7);
          if (uVar3 == 0) {
            uVar3 = 0x10;
          }
          *(undefined1 *)(param_1 + 3) = 1;
          param_1[4] = param_2;
          param_1[5] = 0;
          param_1[6] = 0;
          *param_4 = uVar3;
          uVar2 = 1;
        }
        else {
          *param_4 = uVar3;
          uVar2 = 0x14;
        }
      }
    }
    else {
      uVar2 = 0x12;
      *param_4 = 0xf0000;
    }
  }
  return uVar2;
}
