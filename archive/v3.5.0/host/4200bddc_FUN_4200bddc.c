/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200bddc FUN_4200bddc */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_4200bddc(char *param_1,uint param_2,char param_3)

{
  char *pcVar1;
  int iVar2;
  uint uVar3;
  int iVar4;

  param_2 = param_2 & 0xff;
  if (param_1 != (char *)0x0) {
    iVar2 = *(int *)(param_1 + 0x28);
    memw();
    memw();
    if ((((iVar2 != 0) && (iVar2 == *(int *)(param_1 + 0x28))) &&
        (param_2 < *(ushort *)(param_1 + 0x2c))) &&
       (iVar4 = iVar2 + param_2 * 0x20, *(char *)(iVar4 + 0x1c) != '\0')) {
      memw();
      memw();
      if (((iVar2 == *(int *)(param_1 + 0x28)) && (param_2 < *(ushort *)(param_1 + 0x2c))) &&
         (*(byte *)(iVar4 + 0x1c) != 0)) {
        uVar3 = (uint)*(byte *)(iVar4 + 0x1c) * 0x10 - 0x10 >> 4;
        iVar2 = *(int *)(iVar4 + 0x18);
        while (pcVar1 = (char *)(iVar2 + 3), iVar2 = iVar2 + 0x10, *pcVar1 != param_3) {
          if (uVar3 == 0) goto LAB_4200be3e;
          uVar3 = uVar3 - 1;
        }
        if (*(char *)(*(int *)(iVar4 + 0x18) + 5) != '\x03') {
          iVar2 = FUN_42033890(600);
          if (iVar2 == 0) {
            FUN_4203b08c("intf %u alt %u: relay busy, endpoints not re-claimed",param_2,param_3);
          }
          else {
            if (*param_1 != '\0') {
              (&DAT_3fcbae50)[param_2] = param_3;
              FUN_4200b8ac(param_2);
              if (*param_1 != '\0') {
                FUN_4200b998(param_1,param_2,param_3,0,0);
              }
              FUN_42034640(param_2);
            }
            FUN_420338c4();
          }
        }
      }
      else {
LAB_4200be3e:
        FUN_4203b08c("intf %u alt %u not enumerated (%u known)",param_2,param_3,
                     *(undefined1 *)(iVar4 + 0x1c));
      }
    }
  }
  return;
}
