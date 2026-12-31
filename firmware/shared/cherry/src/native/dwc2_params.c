/* Native CherryUSB DWC2 board parameter callback. Configuration data remains
 * an external object supplied by the firmware link. */
#include <stdint.h>
#include <string.h>
typedef struct { uint32_t field[16]; } NativeDwc2Params;
extern const NativeDwc2Params native_dwc2_params;
/* Host 0x420268f8; device 0x40390c04. */
void dwc2_get_user_params(uintptr_t reg_base,NativeDwc2Params *params)
{
    (void)reg_base;
    memcpy(params,&native_dwc2_params,sizeof(*params));
}
