/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203b430 FUN_4203b430 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_4203b430(undefined1 param_1,undefined1 *param_2,ushort param_3)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  undefined1 uVar4;
  uint uVar5;
  byte *pbVar6;
  uint uVar7;
  size_t __n;
  undefined8 uVar8;

  memw();
  if (((DAT_3fcc5178 != '\0') && (iVar2 = FUN_4038afd0(0), iVar2 != 0)) &&
     ((uVar3 = FUN_4037718c(param_1), param_3 == 0 ||
      (iVar2 = FUN_42031244(uVar3,*param_2), iVar2 != 0)))) {
    FUN_4038ebd0(&DAT_3fcb2118,0xffffffff);
    pbVar6 = &DAT_3fcca490;
    uVar5 = 0;
    if (0 < DAT_3fcca4c0) {
      while (bVar1 = *pbVar6, pbVar6 = pbVar6 + 1, bVar1 != uVar3) {
        uVar5 = uVar5 + 1;
        if ((uVar5 == 6) || (DAT_3fcca4c0 <= (int)uVar5)) goto LAB_4203b544;
      }
      uVar3 = (uint)(char)(&DAT_3fcb2184)[uVar5];
      if (uVar3 < 6) {
        iVar2 = uVar3 * 0x418;
        memw();
        if ((((&DAT_3fccdea6)[iVar2] == '\0') && (memw(), (&DAT_3fccdea8)[iVar2] == '\0')) &&
           (memw(), (&DAT_3fccdea7)[iVar2] == '\0')) {
          if (param_3 < 2) {
            __n = 0;
            uVar4 = 0;
          }
          else {
            uVar7 = (uint)(ushort)(param_3 - 1);
            __n = (uVar7 < 0x40) * uVar7 + (uint)(uVar7 >= 0x40) * 0x40;
            uVar4 = (undefined1)__n;
          }
          memcpy(&DAT_3fcca118 + (uVar5 & 0xffff) * 0x40,param_2 + 1,__n);
          (&DAT_3fcca110)[uVar5] = uVar4;
          uVar8 = FUN_4037709c();
          *(undefined8 *)(&DAT_3fcca0e0 + uVar5 * 8) = uVar8;
          memw();
          (&DAT_3fccdea7)[uVar3 * 0x418] = 1;
          FUN_4037c084(uVar5,0);
        }
      }
    }
LAB_4203b544:
    FUN_4038ecd8(&DAT_3fcb2118);
  }
  return;
}
