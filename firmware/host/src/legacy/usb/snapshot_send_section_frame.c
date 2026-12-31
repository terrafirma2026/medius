/* Medius v3.6.2 host | snapshot_send_section_frame
 * Native entry: 0x4203471c. Function-byte SHA-256:
 * a2ba7b48145483c6af13d89d330f759888ab7a028292a9f76d29f64b9d356acf
 * Reviewed source: v3.4.7 host/usb/capture.c, 0x4202643c.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/*
 * Medius v3.4.7 — host application; 0x4202643c.
 *
 * Sends a snapshot frame as message11hex using a shared incrementing sequence byte.
 *
 * Calls: link_send_wait100.
 *
 * Original function-byte SHA-256:
 * aab7ce4f06eeaeff8429dd8b5b260124b1ee2026dd8d7a6c8b3f83e118c4b6af.
 */

/*
 * packet: Borrowed bytes forwarded unchanged, including NULL; local code does not access their
 *   contents.
 * length: 16-bit transport payload length.
 * ignored_context: Unused callback context.
 * Returns: No value; transport result is ignored.
 * Requirements/effects: Reads the sequence byte once, stores cached sequence+1 modulo 256, then
 *   delegates message 0x11 with the cached old sequence and given packet/length. No lock or
 *   admission check occurs; send failure does not restore the sequence. The helper owns
 *   transport/copy lifetime requirements. No asynchronous retention or delivery guarantee follows
 *   from this adapter.
 */

void snapshot_send_section_frame(const uchar *packet,ushort length,void *ignored_context)

{
  SnapshotSequenceByte sequence;

  (void)ignored_context;
  sequence = *(const volatile uchar *)&snapshot_sequence;
  *(volatile uchar *)&snapshot_sequence = (uchar)(sequence + 1U);
  link_send_wait100(0x11,sequence,(void *)packet,length);
  return;
}
