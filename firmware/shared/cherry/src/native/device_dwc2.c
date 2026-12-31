/* Ordinary C for the DWC2 register accesses observed in v3.6.2. */
#include <stdint.h>
typedef struct { uint8_t busid; uintptr_t reg_base; } NativeDeviceBus;
extern NativeDeviceBus native_usbdev_bus[];
typedef struct { volatile uint32_t DCFG,DCTL,DSTS; } NativeDeviceRegisters;

/* Native 0x4038dea8. DSTS ENUMSPD: 0=high, 4=low, other=full. */
uint8_t usbd_get_port_speed(uint8_t busid)
{
    uint8_t speed;
    NativeDeviceRegisters *regs=(NativeDeviceRegisters *)(native_usbdev_bus[busid].reg_base+0x800u);
    uint32_t enum_speed=regs->DSTS&6u;
    if (enum_speed==0) speed=3;
    else if (enum_speed==4) speed=1;
    else speed=2;
    return speed;
}

