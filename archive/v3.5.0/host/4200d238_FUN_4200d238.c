/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200d238 FUN_4200d238 */

void FUN_4200d238(int param_1,char param_2)

{
  int *__s;
  char *pcVar1;
  undefined4 uStack_28;

  if (DAT_3fcbd614 != 0) {
    uStack_28 = 0xffffffff;
    if (param_2 != '\0') {
      uStack_28 = FUN_4203b004();
    }
    FUN_40386754(DAT_3fcbd614,0xffffffff);
    pcVar1 = &DAT_3fcbd919;
    __s = &DAT_3fcbd618;
    do {
      if (((pcVar1[1] != '\0') && (*__s == param_1)) &&
         ((pcVar1[1] == param_2 || (param_2 == '\0')))) {
        if (pcVar1[5] != '\0') {
          FUN_4200cb18(__s);
        }
        FUN_40386b38(&DAT_3fca50e8,0xffffffff);
        FUN_4200c438(__s,uStack_28);
        if (*pcVar1 == '\0') {
          memset(__s,0,0x330);
        }
        else {
          *__s = 0;
          __s[1] = 0;
        }
        FUN_40386c40(&DAT_3fca50e8);
      }
      __s = __s + 0xcc;
      pcVar1 = pcVar1 + 0x330;
    } while (__s != &DAT_3fcbfc58);
    FUN_40386324(DAT_3fcbd614,0,0);
    FUN_40386324(DAT_3fcbd610,0,0);
  }
  return;
}
