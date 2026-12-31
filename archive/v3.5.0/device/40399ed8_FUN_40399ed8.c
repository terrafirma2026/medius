/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40399ed8 FUN_40399ed8 */

void FUN_40399ed8(byte *param_1,int param_2,int param_3)

{
  ushort uVar1;
  int iVar2;
  byte bVar3;

  bVar3 = *param_1 & 0x60;
  if ((*param_1 & 0x60) == 0) {
    if (param_2 == 0) {
      bVar3 = 1;
    }
    if ((bVar3 != 0) || (param_2 == 5)) {
      uVar1 = *(ushort *)(param_1 + 2);
      if ((param_3 == 0) && (param_1[1] == 9)) {
        FUN_4039dbcc(uVar1 & 0xff);
        if ((uVar1 & 0xff) == 0) {
          return;
        }
        iVar2 = FUN_4039daa4(uVar1 & 0xff);
        if (iVar2 == 0) {
          return;
        }
      }
      else {
        if (param_3 != 2 || param_1[1] != 3) {
          return;
        }
        if (uVar1 != 0) {
          return;
        }
        if (-1 < (char)param_1[4]) {
          return;
        }
        if ((param_1[4] & 0xf) == 0) {
          return;
        }
      }
      FUN_4039db00(1);
    }
  }
  return;
}
