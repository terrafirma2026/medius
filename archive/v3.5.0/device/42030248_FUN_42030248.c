/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42030248 FUN_42030248 */

void FUN_42030248(void)

{
  undefined4 *puVar1;
  int iVar2;

  memw();
  DAT_3fcc59f1 = 0;
  DAT_3fcc59f0 = 0;
  DAT_3fcc59e4 = 0;
  DAT_3fcc47d4 = 0;
  DAT_3fcc59e0 = 0;
  memset(&DAT_3fcc5764,0,0x14);
  DAT_3fcc5762 = 0;
  DAT_3fcc5761 = 0;
  DAT_3fcc5760 = 0;
  DAT_3fcc575f = 0;
  DAT_3fcc575e = 0;
  DAT_3fcc575d = 0;
  DAT_3fcc575c = 0;
  DAT_3fcc5718 = 0;
  memset(&DAT_3fcc5594,0,0x184);
  DAT_3fcc5590 = 0;
  DAT_3fcc555c = 0;
  memset(&DAT_3fcc5570,0,0x20);
  memset(&DAT_3fcc5560,0,0x10);
  DAT_3fcc5520 = 0;
  DAT_3fcc5534 = 0;
  DAT_3fcc5558 = 0;
  FUN_42025814(&DAT_3fcc59f4);
  DAT_3fcc57b0 = 0;
  DAT_3fcc57ac = DAT_3fcc57a8;
  puVar1 = &DAT_3fcb1488;
  DAT_3fcc57c0 = 0;
  iVar2 = 0;
  do {
    if ((((uint)DAT_3fcc57cc & 1 << ((byte)iVar2 & 0x1f)) != 0) && (*(char *)(puVar1 + 1) != '\0'))
    {
      *(undefined1 *)(puVar1 + 0xf9) = 1;
    }
    iVar2 = iVar2 + 1;
    puVar1 = puVar1 + 0xfa;
  } while (iVar2 != 3);
  DAT_3fcc57cc = 0;
  return;
}
