/* Medius v3.4.7 device — capture_control_transfer. */
#include "../include/types.h"

/* Native entry: 0x40392ab0. */
/* Original function-byte SHA-256:
 * 94609c0229ba6be209d264d10e375d9628a9b18db0114dde53954494e8f67df2. */
/*
 * Adapt a borrowed control-transfer capture to the shared builder with class8.
 * Supply a192-byte output area and the builder's180-byte scratch span from
 * uninitialized stack storage. Forward endpoint WORD, setup/payload pointers, direction and
 * flags BYTEs and length HALFWORD; the builder owns filtering/copying/emission.
 * No validation, persistent state, lock or local branching. Return no value.
 * Both temporary regions expire on return; the callee must finish using them
 * synchronously. The shared builder owns filtering and wire emission.
 */
void capture_control_transfer(unsigned int endpoint_address,const unsigned char *setup_packet,
    unsigned char direction_out,unsigned char flags,const unsigned char *payload,unsigned short payload_length)
{
    ControlCaptureWorkspace workspace;
    capture_control_build(8,endpoint_address,setup_packet,direction_out,flags,
        payload,payload_length,workspace.scratch,workspace.output);
}
