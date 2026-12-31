/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42003f60 FUN_42003f60 */

void FUN_42003f60(undefined1 *param_1)

{
  uint uVar1;

  memw();
  uVar1 = DAT_60008148;
  memw();
  DAT_60008148 = uVar1 & 0xfffffffd;
  memw();
  uVar1 = DAT_600080e8;
  memw();
  DAT_600080e8 = uVar1 & 0xefffffff;
  memw();
  uVar1 = DAT_600080e8;
  memw();
  DAT_600080e8 = uVar1 & 0xffffc00f | 0x20;
  memw();
  uVar1 = DAT_600080e8;
  memw();
  DAT_600080e8 = uVar1 & 0xffffbfff | ((byte)param_1[3] & 1) << 0xe;
  memw();
  uVar1 = DAT_600080e8;
  memw();
  DAT_600080e8 = uVar1 & 0xffff7fff | ((byte)param_1[4] & 1) << 0xf;
  memw();
  uVar1 = DAT_600080e8;
  memw();
  DAT_600080e8 = uVar1 | 0x20000000;
  memw();
  uVar1 = DAT_600080e8;
  memw();
  DAT_600080e8 = uVar1 & 0xdfffffff;
  memw();
  uVar1 = DAT_600080e8;
  memw();
  DAT_600080e8 = uVar1 | 0x3ff0000;
  memw();
  uVar1 = DAT_600080e8;
  memw();
  DAT_600080e8 = uVar1 & 0xfbffffff | ((byte)param_1[2] & 1) << 0x1a;
  memw();
  uVar1 = DAT_600080e8;
  memw();
  DAT_600080e8 = uVar1 | 0x8000000;
  FUN_40376c60(0x61,1,5,2,0,*param_1);
  memw();
  uVar1 = DAT_600080e8;
  memw();
  DAT_600080e8 = uVar1 & 0xbfffffff | ((byte)param_1[1] & 1) << 0x1e;
  return;
}
