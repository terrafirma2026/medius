/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4037de00 FUN_4037de00 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 FUN_4037de00(int param_1,void *param_2,undefined1 *param_3,byte *param_4)

{
  int iVar1;
  char cVar2;
  char *pcVar3;
  byte bVar4;
  int iVar5;
  size_t __n;
  uint uVar6;

  iVar1 = param_1 * 0x418;
  pcVar3 = &DAT_3fcce154 + iVar1;
  uVar6 = (byte)(&DAT_3fccde94)[iVar1] & 0xf;
  if (*pcVar3 != '\x01') {
    return 0;
  }
  if (((&DAT_3fccde94)[iVar1] & 0xf) == 0) {
    return 0;
  }
  memw();
  DAT_3fcc4ada = 1;
  memw();
  memw();
  (&USB_DIEPINT0_REG)[uVar6 * 8] = 3;
  if (((&USB_DIEPTSIZ0_REG)[uVar6 * 8] >> 0x13 & 0x7f) == 0) {
    cVar2 = (&DAT_3fccde9f)[iVar1];
    iVar5 = *(int *)(&DAT_3fccde88 + iVar1);
    memw();
    (&DAT_3fccdea5)[iVar1] = 1;
    (&DAT_3fccdeaa)[iVar1] = 1;
    *(undefined4 *)(&DAT_3fccde88 + iVar1) = 0;
    (&DAT_3fccde9f)[iVar1] = 0;
    if ((cVar2 == '\x02') || ((&DAT_3fccde9c)[iVar1] == '\0')) {
      if (iVar5 == 0) {
        (&DAT_3fcce154)[param_1 * 0x418] = 0;
        (&DAT_3fcce1fa)[param_1 * 0x418] = 0;
      }
      else {
        FUN_403932ec();
        (&DAT_3fcce154)[param_1 * 0x418] = 0;
        (&DAT_3fcce1fa)[param_1 * 0x418] = 0;
      }
      bVar4 = 2;
      goto LAB_4037e01a;
    }
    if (iVar5 == 0) {
      *pcVar3 = '\0';
      (&DAT_3fcce1fa)[iVar1] = 0;
    }
    else {
      FUN_403932ec();
      *pcVar3 = '\0';
      (&DAT_3fcce1fa)[iVar1] = 0;
    }
  }
  else {
    cVar2 = (&DAT_3fccde9f)[iVar1];
    iVar5 = *(int *)(&DAT_3fccde88 + iVar1);
    (&DAT_3fccde9f)[iVar1] = 0;
    *(undefined4 *)(&DAT_3fccde88 + iVar1) = 0;
    if (cVar2 != '\x02') {
      if ((byte)(&DAT_3fcce150)[iVar1] < 8) {
        memw();
        FUN_4037755c(&DAT_3fccdeb0 + param_1 * 0x418,0,&DAT_3fcb8894 + param_1 * 0x40,
                     (&DAT_3fccde9c)[iVar1],(&DAT_3fccde9d)[iVar1],(&DAT_3fccde9e)[iVar1],
                     (&DAT_3fccdea1)[iVar1],*(undefined4 *)(&DAT_3fccde8c + iVar1),
                     (&DAT_3fccdea0)[iVar1],iVar5,0xffffffff);
LAB_4037ded5:
        *pcVar3 = '\0';
        (&DAT_3fcce1fa)[iVar1] = 0;
        *(undefined1 *)((int)&DAT_3fcce204 + iVar1 + 1) = 0;
      }
      else {
        if ((&DAT_3fccde9c)[iVar1] == '\0') {
          memw();
          DAT_3fcc9f38 = DAT_3fcc9f38 + 1;
          memw();
          if (iVar5 != 0) {
            FUN_403932ec();
            *pcVar3 = '\0';
            (&DAT_3fcce1fa)[iVar1] = 0;
            *(undefined1 *)((int)&DAT_3fcce204 + iVar1 + 1) = 0;
            return 0;
          }
        }
        else {
          memw();
          DAT_3fcc9740 = DAT_3fcc9740 + 1;
          memw();
          if (iVar5 != 0) {
            FUN_403932ec();
            goto LAB_4037ded5;
          }
        }
        param_1 = param_1 * 0x418;
        (&DAT_3fcce154)[param_1] = 0;
        (&DAT_3fcce1fa)[param_1] = 0;
        *(undefined1 *)((int)&DAT_3fcce204 + param_1 + 1) = 0;
      }
      return 0;
    }
    if (iVar5 != 0) {
      FUN_403932ec();
    }
    iVar1 = param_1 * 0x418;
    (&DAT_3fcce154)[iVar1] = 0;
    (&DAT_3fcce1fa)[iVar1] = 0;
    *(undefined1 *)((int)&DAT_3fcce204 + iVar1 + 1) = 0;
  }
  bVar4 = 0;
LAB_4037e01a:
  memw();
  *param_4 = bVar4 | (&DAT_3fccde9e)[param_1 * 0x418];
  uVar6 = (uint)(byte)(&DAT_3fccde9c)[param_1 * 0x418];
  __n = (uVar6 < 0x40) * uVar6 + (uint)(uVar6 >= 0x40) * 0x40;
  *param_3 = (char)__n;
  memcpy(param_2,&DAT_3fcb8894 + param_1 * 0x40,__n);
  return 1;
}
