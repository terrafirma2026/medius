/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200a824 FUN_4200a824 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_4200a824(undefined4 *param_1)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;

  memw();
  _DAT_50000000 = 0;
  memw();
  _DAT_50000008 = DAT_3fcc2890;
  if (param_1 == (undefined4 *)0x0) {
    memw();
    memw();
    _DAT_50000010 = 0xff;
    memw();
    memw();
    memw();
    memw();
    memw();
    memw();
    memw();
    memw();
    memw();
    memw();
    memw();
    _DAT_5000000c = 0;
    _DAT_50000014 = 0;
    _DAT_50000018 = 0;
    _DAT_5000001c = 0;
    _DAT_50000020 = 0;
    _DAT_50000024 = 0;
    _DAT_50000028 = 0;
    _DAT_5000002c = 0;
    _DAT_50000030 = 0;
    _DAT_50000034 = 0;
    _DAT_50000038 = 0;
    _DAT_5000003c = 0;
  }
  else {
    _DAT_50000010 = *param_1;
    _DAT_5000000c = param_1[1] + 1;
    memw();
    memw();
    memw();
    _DAT_50000020 = 0;
    memw();
    _DAT_5000001c = 0;
    memw();
    _DAT_50000018 = 0;
    memw();
    _DAT_50000014 = 0;
    memw();
    _DAT_5000003c = 0;
    memw();
    _DAT_50000024 = 0;
    memw();
    _DAT_50000028 = 0;
    memw();
    _DAT_5000002c = 0;
    memw();
    _DAT_50000030 = 0;
    iVar3 = param_1[7];
    memw();
    _DAT_50000034 = 0;
    memw();
    _DAT_50000038 = 0;
    if (iVar3 != 0) {
      _DAT_50000014 = *(uint *)(iVar3 + 4);
      memw();
      memw();
      if ((param_1[1] - 3 < 2) || (_DAT_5000000c == 1)) {
        _DAT_50000018 = *(undefined4 *)(iVar3 + 0xc);
        _DAT_5000001c = *(undefined4 *)(iVar3 + 0x54);
        memw();
        _DAT_50000020 = *(undefined4 *)(iVar3 + 0x50);
        memw();
        memw();
        uVar6 = *(uint *)(iVar3 + 0x10);
        memw();
        _DAT_5000003c = 0;
        uVar7 = _DAT_50000014;
        while (uVar6 + 0xc0377ff0 < 0x77ff0) {
          iVar3 = _DAT_5000003c + 1;
          if ((uVar6 & 0xf) != 0) break;
          uVar5 = *(uint *)(uVar6 - 0x10) & 0x3fffffff |
                  (uint)f_hci_le_set_ext_adv_param_cmd_handler;
          bVar2 = (-((0xfffff < uVar5 + 0xc0000000) + -1) | -((0xffffff < uVar5 + 0xbe000000) + -1))
                  ^ 1;
          uVar6 = *(uint *)(uVar6 - 0xc);
          bVar1 = 1;
          if (uVar5 != uVar7) {
            bVar1 = bVar2;
          }
          if ((bVar2 != 0) || (bVar1 != 0)) break;
          memw();
          *(uint *)(&DAT_50000004 + (_DAT_5000003c + 8) * 4) = uVar5;
          memw();
          _DAT_5000003c = iVar3;
          if (iVar3 == 6) break;
          uVar7 = uVar5;
        }
      }
      else {
      }
    }
  }
  memw();
  iVar3 = 0;
  iVar4 = 0x60;
  if (_DAT_50000040 == 0x54574454) {
    _DAT_50000044 = 0x54574456;
    memw();
  }
  else {
    do {
      memw();
      *(undefined1 *)(iVar3 + 0x50000048) = 0;
      iVar3 = iVar3 + 1;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
    _DAT_50000044 = 0;
    memw();
  }
  _DAT_50000040 = 0;
  memw();
  _DAT_50000004 = FUN_4200a5e4();
  memw();
  memw();
  _DAT_50000000 = 0xc0debeef;
  FUN_420037d8(param_1);
  return;
}
