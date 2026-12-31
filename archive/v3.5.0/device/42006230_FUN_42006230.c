/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42006230 FUN_42006230 */

undefined4 * FUN_42006230(uint param_1,uint param_2,uint param_3)

{
  uint *puVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  uint in_t0;
  undefined8 uVar6;
  uint local_2c;
  uint local_28;
  uint auStack_24 [9];

  local_2c = param_3;
  local_28 = param_2;
  auStack_24[0] = param_1;
  FUN_420142c8(auStack_24,&local_28,&local_2c);
  if (0x1ffffff < local_28 - 1) {
    return (undefined4 *)0x0;
  }
  if ((local_2c & 1) == 0) {
    if ((local_2c & 2) == 0) goto LAB_42006278;
  }
  else {
    if ((local_2c >> 2 & 3) != 0) {
      return (undefined4 *)0x0;
    }
    local_2c = local_2c | 2;
  }
  local_28 = local_28 + 3 & 0xfffffffc;
LAB_42006278:
  iVar4 = 0;
  puVar1 = DAT_3fcc23d0;
  do {
    while (puVar1 == (uint *)0x0) {
      iVar4 = iVar4 + 1;
      puVar1 = DAT_3fcc23d0;
      if (iVar4 == 3) {
        return (undefined4 *)0x0;
      }
    }
    uVar5 = puVar1[7];
    if (((uVar5 != 0) && ((local_2c & puVar1[iVar4]) != 0)) &&
       ((~(puVar1[1] | *puVar1 | puVar1[2]) & local_2c) == 0)) {
      if (((local_2c & 1) == 0) || (0x67fff < puVar1[3] + 0xc0378000)) {
        if (auStack_24[0] < 5) {
          puVar3 = (undefined4 *)FUN_42004cbc();
        }
        else {
          puVar3 = (undefined4 *)FUN_42004be4(uVar5,local_28,auStack_24[0],0);
        }
        if (puVar3 != (undefined4 *)0x0) {
          return puVar3;
        }
      }
      else {
        if (auStack_24[0] < 5) {
          iVar2 = FUN_42004cbc();
        }
        else {
          iVar2 = FUN_42004be4(uVar5,local_28 + 4,auStack_24[0],0);
        }
        if (iVar2 != 0) {
          uVar5 = local_28 + 4 + iVar2;
          uVar6 = CONCAT44(iVar2,iVar2);
          if (iVar2 + 0xc0378000U < 0x68000) goto LAB_4200630d;
          uVar6 = CONCAT44(iVar2,iVar2);
          if (iVar2 + 0x9ff02000U < 0x2000) goto LAB_4200630d;
          do {
            uVar5 = in_t0;
            uVar6 = FUN_40396858(0,0,0);
            in_t0 = uVar5;
LAB_4200630d:
            puVar3 = (undefined4 *)uVar6;
          } while (((0x67fff < uVar5 + 0xc0377ffc) && (0x1fff < uVar5 + 0x9ff01ffc)) ||
                  ((((uint)puVar3 | uVar5) & 3) != 0));
          if ((undefined4 *)0x1fff < puVar3 + -0x1803f800) {
            puVar3 = puVar3 + 0x1bc000;
          }
          *puVar3 = (int)((ulonglong)uVar6 >> 0x20);
          return puVar3 + 1;
        }
      }
    }
    puVar1 = (uint *)puVar1[8];
  } while( true );
}
