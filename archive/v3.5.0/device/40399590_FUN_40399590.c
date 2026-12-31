/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40399590 FUN_40399590 */

byte FUN_40399590(uint param_1,void *param_2,byte *param_3,undefined1 *param_4)

{
  char cVar1;
  byte bVar2;
  undefined *__src;
  byte *pbVar3;
  uint uVar4;
  char *pcVar5;
  uint uVar6;
  int iVar7;
  byte bVar8;
  uint uVar9;

  uVar4 = 0;
  pbVar3 = &DAT_3fccde94;
  __src = &DAT_3fcb8894;
  bVar8 = 0;
  do {
    if ((uint)*pbVar3 == (param_1 & 0xff)) {
      if (*pbVar3 == 0) {
      }
      else if (pbVar3[6] == 0) {
        memw();
        bVar2 = (&DAT_3fccdea4)[uVar4 * 0x418];
        if (bVar2 != 0) {
          memw();
          DAT_3fcc4ada = 1;
          memw();
          (&DAT_3fccdea4)[uVar4 * 0x418] = 0;
          if (0x40 < pbVar3[8]) {
            pbVar3[8] = 0x40;
          }
          memw();
          memw();
          (&USB_DIEPINT0_REG)[(param_1 & 0xf) * 8] = 3;
          if (((&USB_DIEPTSIZ0_REG)[(param_1 & 0xf) * 8] >> 0x13 & 0x7f) == 0) {
            memw();
            (&DAT_3fccdea5)[uVar4 * 0x418] = 1;
            pbVar3[0x16] = 1;
            memcpy(param_2,__src,(uint)pbVar3[8]);
            *param_3 = pbVar3[8];
            *param_4 = 0;
            bVar8 = bVar2;
          }
          else {
            pcVar5 = &DAT_3fcce0c1 + uVar4 * 0x418;
            memw();
            if (*pcVar5 == '\b') {
              memw();
              DAT_3fcc9f38 = DAT_3fcc9f38 + 1;
              memw();
            }
            else {
              memw();
              uVar6 = (byte)(&DAT_3fcce0c0)[uVar4 * 0x418] + 7;
              uVar9 = uVar6 & 7;
              memcpy(&DAT_3fccdeb0 + (uVar6 & 7) * 0x42 + (uVar4 & 0xffff) * 0x418,__src,
                     (uint)pbVar3[8]);
              iVar7 = uVar9 * 0x42 + uVar4 * 0x418;
              (&DAT_3fccdef0)[iVar7] = pbVar3[8];
              bVar2 = pbVar3[0xe];
              memw();
              (&DAT_3fcce0c0)[uVar4 * 0x418] = (byte)uVar9;
              memw();
              cVar1 = *pcVar5;
              (&DAT_3fccdef1)[iVar7] = bVar2;
              memw();
              *pcVar5 = cVar1 + '\x01';
            }
          }
        }
      }
      else {
        bVar2 = FUN_4037de00(uVar4,param_2,param_3,param_4);
        bVar8 = bVar2 | bVar8;
      }
    }
    uVar4 = uVar4 + 1;
    pbVar3 = pbVar3 + 0x418;
    __src = __src + 0x40;
  } while (uVar4 != 6);
  return bVar8;
}
