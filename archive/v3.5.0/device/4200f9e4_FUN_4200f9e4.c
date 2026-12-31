/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200f9e4 FUN_4200f9e4 */

undefined4 FUN_4200f9e4(undefined1 *param_1)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  char cVar4;
  byte bVar5;
  undefined1 uVar6;
  undefined1 uStack_26;
  undefined1 uStack_25;
  int local_24;

  memw();
  memw();
  local_24 = DAT_3fcc21a4;
  FUN_42010890(&uStack_26,&uStack_25);
  if (DAT_3fcd6bfa == '\0') {
    *param_1 = 0xb;
    param_1[1] = 3;
    param_1[2] = 5;
    param_1[3] = 0;
    param_1[4] = uStack_26;
    param_1[5] = uStack_25;
    param_1[6] = 0;
  }
  else {
    *param_1 = 0xb;
    cVar4 = DAT_3fcd6bf6;
    param_1[1] = 3;
    param_1[2] = 5;
    param_1[3] = 0;
    param_1[4] = uStack_26;
    param_1[5] = uStack_25;
    param_1[6] = cVar4;
    uVar3 = DAT_3fcd6bf2;
    uVar2 = DAT_3fcd6bf0._1_1_;
    uVar1 = DAT_3fcb21be;
    uVar6 = DAT_3fcb21bd;
    if (cVar4 != '\0') {
      param_1[7] = (undefined1)DAT_3fcd6bf0;
      param_1[8] = uVar2;
      param_1[9] = uVar3;
      param_1[10] = uVar1;
      goto LAB_4200fa70;
    }
  }
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0xff;
  uVar6 = 0xff;
LAB_4200fa70:
  param_1[0xb] = uVar6;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0xf;
  param_1[0xf] = 0;
  bVar5 = FUN_42025bcc(&DAT_3fcd6c1c);
  cVar4 = DAT_3fcd6bfa;
  param_1[0x10] = DAT_3fcd6c0d * '\x02' | bVar5;
  if (cVar4 != '\0') {
    FUN_4038c364(0x2d,0,0);
  }
  memw();
  memw();
  if (local_24 != DAT_3fcc21a4) {
    FUN_403758c4();
  }
  return 0x11;
}
