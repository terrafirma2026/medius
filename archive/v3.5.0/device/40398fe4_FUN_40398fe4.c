/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40398fe4 FUN_40398fe4 */

void FUN_40398fe4(uint param_1)

{
  int iVar1;
  undefined1 uVar2;
  uint uVar3;
  size_t __n;
  char *pcVar4;
  int iVar5;
  uint uVar6;
  undefined8 uVar7;

  iVar1 = param_1 * 0x418;
  memw();
  if (((&DAT_3fccdea6)[iVar1] == '\0') && (memw(), (&DAT_3fccdea4)[iVar1] == '\0')) {
    memw();
    if ((&DAT_3fccdea8)[iVar1] == '\0') {
      pcVar4 = &DAT_3fcce0c1 + iVar1;
      memw();
      if (*pcVar4 == '\0') {
        memw();
        if ((&DAT_3fccdea7)[iVar1] != '\0') {
          memw();
          (&DAT_3fccdea7)[iVar1] = 0;
          memw();
          (&DAT_3fccdea6)[iVar1] = 1;
          FUN_40399790(0,(&DAT_3fccde94)[iVar1]);
        }
      }
      else {
        memw();
        uVar6 = (byte)(&DAT_3fcce0c0)[iVar1] & 7;
        iVar5 = uVar6 * 0x42 + param_1 * 0x418;
        uVar3 = (uint)(byte)(&DAT_3fccdef0)[iVar5];
        __n = (uVar3 < 0x40) * uVar3 + (uint)(uVar3 >= 0x40) * 0x40;
        memcpy(&DAT_3fcb8894 + (param_1 & 0xffff) * 0x40,
               &DAT_3fccdeb0 + uVar6 * 0x42 + (param_1 & 0xffff) * 0x418,__n);
        (&DAT_3fccde9c)[iVar1] = (char)__n;
        (&DAT_3fccdea2)[iVar1] = (&DAT_3fccdef1)[iVar5];
        memw();
        (&DAT_3fccdea4)[iVar1] = 1;
        uVar7 = FUN_4037709c();
        memw();
        (&DAT_3fccde60)[param_1 * 0x106] = (int)uVar7;
        uVar2 = (&DAT_3fccde94)[iVar1];
        memw();
        (&DAT_3fccde64)[param_1 * 0x106] = (int)((ulonglong)uVar7 >> 0x20);
        (&DAT_3fccdea9)[iVar1] = 0;
        iVar5 = FUN_4037daa8(0,uVar2,&DAT_3fcb8894 + (param_1 & 0xffff) * 0x40,__n);
        if (iVar5 < 0) {
          memw();
          (&DAT_3fccdea4)[iVar1] = 0;
        }
        else {
          memw();
          (&DAT_3fcce0c0)[iVar1] = (char)uVar6 + 1U & 7;
          memw();
          memw();
          *pcVar4 = *pcVar4 + -1;
        }
      }
    }
  }
  return;
}
