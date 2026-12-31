/* Medius v3.6.2 device. Generated for analysis.
 * Original Ghidra diagnostics are retained below each entry. */
#include "abi.h"
#include "externals.h"
#include "globals.h"
#include "state.h"

/* Native entry 0x42047554. 0 conflicting call view(s).
 * SHA-256 6e5246111789ec9b945f065efec1419f5d28091e027003a77bbe49eb1e65ea96 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42047554 FUN_42047554 */

bool fw_usb_low_speed_requested(void)
{
  return DAT_3fcd0208 == '\x01';
}

