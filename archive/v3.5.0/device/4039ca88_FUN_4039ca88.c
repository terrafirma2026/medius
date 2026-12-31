/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4039ca88 FUN_4039ca88 */

undefined4
FUN_4039ca88(undefined4 param_1,int param_2,undefined4 *param_3,uint *param_4,int param_5)

{
  char cVar1;
  ushort uVar2;
  undefined4 uVar3;
  char *pcVar4;
  uint uVar5;
  uint uVar6;
  char acStack_34 [2];
  ushort uStack_32;
  undefined *puStack_30;
  char local_2c [2];
  ushort uStack_2a;
  int iStack_28;
  int local_24;

  uVar5 = (uint)DAT_3fccd120;
  memw();
  memw();
  local_24 = DAT_3fcc21a4;
  if ((((uVar5 - 2 & 0xffff) < 0x40e) && (uVar6 = (uint)DAT_3fccd125, uVar6 < 0xb)) &&
     (uVar6 + 5 <= uVar5)) {
    uVar2 = *(ushort *)(&DAT_3fccd127 + uVar6);
    uStack_32 = (ushort)DAT_3fccd125;
    acStack_34[0] = DAT_3fccd124;
    puStack_30 = &DAT_3fccd126;
    if ((uVar2 < 0x401) && (uVar5 == (int)(short)uVar2 + uVar6 + 5)) {
      local_2c[0] = (&DAT_3fccd126)[uVar6];
      uStack_2a = uVar2;
      iStack_28 = uVar6 + 0x3fccd129;
      pcVar4 = acStack_34;
      if (param_5 != 0) {
        pcVar4 = local_2c;
      }
      if (*(char *)(param_2 + 2) == '\0') {
        cVar1 = *pcVar4;
        if (cVar1 == '\x02') {
LAB_4039cb38:
          FUN_40399744(param_1);
        }
        else if (cVar1 == -1) {
          if (DAT_3fccced8 == '\x03') goto LAB_4039cb38;
        }
        else if (cVar1 == '\0') {
          uVar2 = *(ushort *)(pcVar4 + 2);
          memcpy((void *)*param_3,*(void **)(pcVar4 + 4),(uint)uVar2);
          *param_4 = (uint)uVar2;
          uVar3 = 0;
          goto LAB_4039cb52;
        }
      }
    }
  }
  uVar3 = 0xffffffff;
LAB_4039cb52:
  memw();
  memw();
  if (local_24 != DAT_3fcc21a4) {
    FUN_403758c4();
  }
  return uVar3;
}
