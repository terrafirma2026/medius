/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200d108 FUN_4200d108 */

void FUN_4200d108(int param_1,int param_2)

{
  char cVar1;
  int *__s;
  uint uVar2;
  char *pcVar3;
  int iVar4;
  uint uVar5;

  if ((((DAT_3fcbd614 != 0) && (param_1 != 0)) && (param_2 != 0 && param_1 != 0)) &&
     (((*(byte *)(param_2 + 2) & 0x80) == 0 && ((*(ushort *)(param_2 + 4) & 0x7ff) != 0)))) {
    uVar5 = 0;
    FUN_40386754(DAT_3fcbd614,0xffffffff);
    if (*(char *)(param_2 + 2) == '\0') {
LAB_4200d151:
      FUN_40386b38(&DAT_3fca50e8,0xffffffff);
      pcVar3 = &DAT_3fcbd91a;
      uVar5 = 0;
      iVar4 = 0xc;
      do {
        cVar1 = *pcVar3;
        pcVar3 = pcVar3 + 0x330;
        if (cVar1 == '\0') {
          __s = &DAT_3fcbd618 + (uVar5 & 0xffff) * 0xcc;
          memset(__s,0,0x330);
          goto LAB_4200d1dd;
        }
        uVar5 = uVar5 + 1;
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
      FUN_40386c40(&DAT_3fca50e8);
      FUN_40386324(DAT_3fcbd614,0,0);
      FUN_4203b08c("OUT %02x: no relay slot",*(undefined1 *)(param_2 + 2));
    }
    else {
      pcVar3 = &DAT_3fcbd91a;
      iVar4 = 0xb;
      uVar2 = 0;
      while (cVar1 = *pcVar3, pcVar3 = pcVar3 + 0x330, cVar1 != *(char *)(param_2 + 2)) {
        uVar2 = uVar2 + 1;
        if (iVar4 == 0 || (bool)((byte)(uVar5 >> 4) & 1)) goto LAB_4200d151;
        iVar4 = iVar4 + -1;
      }
      __s = &DAT_3fcbd618 + (uVar2 & 0xffff) * 0xcc;
      FUN_40386b38(&DAT_3fca50e8,0xffffffff);
LAB_4200d1dd:
      *(undefined1 *)((int)__s + 0x302) = *(undefined1 *)(param_2 + 2);
      *__s = param_1;
      __s[1] = param_2;
      *(undefined1 *)((int)__s + 0x307) = 0;
      if (*(char *)((int)__s + 0x306) == '\0') {
        *(undefined1 *)(__s + 8) = 0;
      }
      FUN_40386c40(&DAT_3fca50e8);
      FUN_40386324(DAT_3fcbd614,0,0);
    }
  }
  return;
}
