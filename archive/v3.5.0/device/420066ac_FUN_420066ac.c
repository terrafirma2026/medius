/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420066ac FUN_420066ac */

uint * FUN_420066ac(uint param_1,uint param_2)

{
  uint *puVar1;
  uint uVar2;
  uint *puVar3;
  uint *puVar4;
  uint *puVar5;

  for (puVar1 = DAT_3fcc23ec; puVar1 != (uint *)0x0; puVar1 = (uint *)puVar1[3]) {
    if ((param_2 == (*puVar1 >> 0x10 & 1)) && (param_1 == (*puVar1 >> 0x11 & 0x1f))) {
      return puVar1;
    }
  }
  puVar1 = (uint *)FUN_420045c4(0x10,0x804);
  if (puVar1 != (uint *)0x0) {
    memset(puVar1,0,0x10);
    *puVar1 = *puVar1 & 0xffc0ffff | (param_1 & 0x1f) << 0x11 | (param_2 & 1) << 0x10;
    puVar4 = DAT_3fcc23ec;
    if (DAT_3fcc23ec != (uint *)0x0) {
      puVar3 = DAT_3fcc23ec;
      puVar5 = (uint *)0x0;
      while( true ) {
        puVar4 = puVar3;
        uVar2 = *puVar4;
        if (((param_2 & 1) < (uVar2 >> 0x10 & 1)) ||
           ((((uVar2 ^ *puVar1) & 0x10000) == 0 && ((param_1 & 0x1f) <= (uVar2 >> 0x11 & 0x1f)))))
        break;
        puVar3 = (uint *)puVar4[3];
        if (puVar3 == (uint *)0x0) goto LAB_42006745;
        puVar5 = puVar4;
      }
      if (puVar5 != (uint *)0x0) {
        puVar3 = puVar4;
        puVar4 = puVar5;
LAB_42006745:
        puVar4[3] = (uint)puVar1;
        puVar1[3] = (uint)puVar3;
        return puVar1;
      }
    }
    puVar1[3] = (uint)puVar4;
    DAT_3fcc23ec = puVar1;
  }
  return puVar1;
}
