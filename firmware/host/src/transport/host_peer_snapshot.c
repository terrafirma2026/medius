#include "host_peer_recovery.h"
#include <stdarg.h>
#include <stdio.h>

/* Native entry: 0x42036398. Format a bounded diagnostic and send it to the device peer.
 * Native bytes: 118; ranges: 0x42036398-0x4203640d.
 * SHA-256: b915d8bae0c155eb43f25d001500df3cc6d7836deeb694a8277744baf9d43fb2.
 */
void sub_42036398(const char *format,...)
{
    char text[176];
    va_list arguments;
    va_start(arguments,format);
    int size=vsnprintf(text,sizeof text,format,arguments);
    va_end(arguments);
    if (size>=0)
        link_send_wait100(3,0,text,(uint16_t)(size<175?size:175));
}

/* Native entry: 0x4201b5d4. Emit a section in bounded snapshot chunks, including an empty section.
 * Native bytes: 130; ranges: 0x4201b5d4-0x4201b655.
 * SHA-256: 467078402122771aeed2c06ef8271bde89066a4822451b3f31631d9ed125ba28.
 */
void sub_4201b5d4(uint8_t section,const void *data,uint32_t total,uint32_t chunk_size,PeerSnapshotSink sink,void *context)
{
    total=(uint16_t)total;
    chunk_size=(uint16_t)chunk_size;
    if (chunk_size>512) chunk_size=512;
    if (!chunk_size) chunk_size=1;
    uint8_t *packet=(uint8_t *)0x3fcd4ba0u;
    uint16_t offset=0;
    do {
        uint16_t count=(uint16_t)(total-offset);
        if (count>chunk_size) count=(uint16_t)chunk_size;
        packet[0]=section;
        peer_put16(packet+1,(uint16_t)total);
        peer_put16(packet+3,offset);
        peer_put16(packet+5,count);
        if (count) memcpy(packet+7,(const uint8_t *)data+offset,count);
        sink(packet,(uint16_t)(count+7),context);
        offset=(uint16_t)(offset+count);
    } while (offset<total);
}

/* Native entry: 0x4201b658. Send the seven-byte snapshot terminator.
 * Native bytes: 63; ranges: 0x4201b658-0x4201b696.
 * SHA-256: 85ea95ec26c0c9e6d02a823dbcf975315fb721f4426bf33356174daeeab89d09.
 */
void sub_4201b658(PeerSnapshotSink sink,void *context)
{
    const uint8_t end[7]={6,0,0,0,0,0,0};
    sink(end,sizeof end,context);
}

/* Native entry: 0x4203473c. Forward one configuration/interface report descriptor in 256-byte fragments.
 * Native bytes: 81; ranges: 0x4203473c-0x4203478c.
 * SHA-256: 90400045cc0fff3a5613fe23615af86301e369742188a18467cd47d77ce47552.
 */
void sub_4203473c(uint16_t configuration,uint16_t interface_id,const void *data,uint32_t length)
{
    uint8_t *packet=(uint8_t *)0x3fcb47b4u;
    uint16_t offset=0;
    do {
        uint16_t count=(uint16_t)(length-offset);
        if (count>256) count=256;
        peer_put16(packet,(uint16_t)(configuration|(interface_id<<8)));
        peer_put16(packet+2,(uint16_t)length);
        peer_put16(packet+4,offset);
        peer_put16(packet+6,count);
        memcpy(packet+8,(const uint8_t *)data+offset,count);
        offset=(uint16_t)(offset+count);
        link_send_wait100(0x26,0,packet,(uint16_t)(count+8));
    } while (offset<length);
}

/* Native entry: 0x42034d60. Forward the live configuration's bounded report-descriptor records.
 * Native bytes: 86; ranges: 0x42034d60-0x42034db5.
 * SHA-256: e431ad724b98c5fcd45442c01704f78ed9551fe4eceb7a46d025f9ed9a68954d.
 */
void sub_42034d60(uint16_t configuration,uint32_t length)
{
    const uint8_t *records=(const uint8_t *)0x500000ccu;
    uint16_t offset=1;
    uint8_t count=records[0];
    for (uint8_t i=0;i<count;++i) {
        if ((uint32_t)offset+3>length) return;
        uint16_t size=peer_le16(records+offset+1);
        if ((uint32_t)offset+3+size>length) return;
        sub_4203473c(configuration,records[offset],records+offset+3,size);
        offset=(uint16_t)(offset+3+size);
    }
}

static int report_record_exists(const uint8_t *records,uint16_t length,uint8_t configuration,uint8_t interface_id)
{
    uint16_t offset=0;
    while ((uint32_t)offset+4<=length) {
        uint16_t size=peer_le16(records+offset+2);
        if ((uint32_t)offset+4+size>length) return 0;
        if (records[offset]==configuration && records[offset+1]==interface_id) return 1;
        offset=(uint16_t)(offset+4+size);
    }
    return 0;
}

static void send_section(uint8_t section,uintptr_t data,uint16_t length)
{
    sub_4201b5d4(section,(const void *)data,length,256,snapshot_send_section_frame,NULL);
}

/* Native entry: 0x42036410. Publish cached descriptors, identity and runtime metadata to the peer.
 * Native bytes: 1274; ranges: 0x42036410-0x420364e6 0x420364e9-0x420365d2 0x420365d4-0x42036626 0x4203662a-0x4203688e 0x42036890-0x420368de 0x420368e0-0x42036911.
 * SHA-256: 7e4caa1867aa79c1f5ecde3e69552f46fd1525853f83a4ea2dcf1ceac8134b36.
 */
void host_send_clone_snapshot(void)
{
    PEER_CELL(uint8_t,0x3fcbb8e9u)=0;
    const uint32_t begin[2]={255,0};
    link_send_wait100(0x26,0,begin,sizeof begin);
    uint16_t live_length=PEER_CELL(uint16_t,0x3fcb8b50u);
    if (live_length) sub_42034d60(PEER_CURRENT_CONFIG,live_length);
    uint16_t length=PEER_CELL(uint16_t,0x3fca60c2u);
    const uint8_t *records=PEER_CELL(const uint8_t *,0x3fca60bcu);
    uint8_t active=PEER_CURRENT_CONFIG;
    unsigned pushed=0;
    if (PEER_CELL(uint16_t,0x3fcbb87cu)==PEER_CELL(uint16_t,0x3fcb9866u) &&
        PEER_CELL(uint16_t,0x3fcbb87au)==PEER_CELL(uint16_t,0x3fcb9864u)) {
        uint16_t offset=0;
        while ((uint32_t)offset+4<=length) {
            uint16_t size=peer_le16(records+offset+2);
            uint32_t next=(uint32_t)offset+4+size;
            if (next>length) break;
            const uint8_t *record=records+offset;
            offset=(uint16_t)next;
            if (record[0]!=255 && record[0]!=active) {
                sub_4203473c(record[0],record[1],record+4,size);
                ++pushed;
                length=PEER_CELL(uint16_t,0x3fca60c2u);
                records=PEER_CELL(const uint8_t *,0x3fca60bcu);
                active=PEER_CURRENT_CONFIG;
            }
        }
    }
    unsigned covered=0;
    for (uint8_t configuration=0;configuration<8;++configuration)
        if (configuration==active || report_record_exists(records,length,configuration,0) ||
            report_record_exists(records,length,configuration,1)) ++covered;
    sub_42036398("report descriptors pushed: configuration %u live, %d more (%u configurations covered of %u)",active,pushed,covered,PEER_CONFIG_COUNT);
    PEER_CELL(uint8_t,0x3fcbb8e8u)=0;
    send_section(0,0x3fcb9364u,PEER_CELL(uint16_t,0x3fcb9360u));
    send_section(1,0x3fcb8b60u,PEER_CELL(uint16_t,0x3fcb8b5cu));
    send_section(2,0x500000ccu,PEER_CELL(uint16_t,0x3fcb8b50u));
    send_section(3,0x3fcb8ad0u,PEER_CELL(uint16_t,0x3fcb4b4cu));
    send_section(4,0x3fcb8a50u,PEER_CELL(uint16_t,0x3fcb4b4au));
    send_section(5,0x3fcb89d0u,PEER_CELL(uint16_t,0x3fcb4b48u));
    if (PEER_CELL(uint16_t,0x3fcb4b46u)) send_section(7,0x3fca9bfcu,PEER_CELL(uint16_t,0x3fcb4b46u));
    if (PEER_CELL(uint16_t,0x3fcb83ccu)) send_section(13,0x3fcb83d0u,PEER_CELL(uint16_t,0x3fcb83ccu));
    if (PEER_CELL(uint16_t,0x3fcb7fb8u)) send_section(14,0x3fcb7fbcu,PEER_CELL(uint16_t,0x3fcb7fb8u));
    uint32_t identity=((uint32_t)PEER_CELL(uint16_t,0x3fcbb87cu)<<16)|PEER_CELL(uint16_t,0x3fcbb87au);
    if (identity==PEER_CELL(uint32_t,0x3fcb7db0u)) {
        uint8_t *profile=(uint8_t *)0x3fcb4b50u;
        if (!PEER_CELL(uint16_t,0x3fcb4b4eu)) {
            profile[0]=63;
            memcpy(profile+1,(const void *)0x3fcb7d70u,63);
            memset(profile+64,0,12);
            PEER_CELL(uint16_t,0x3fcb4b4eu)=75;
        }
        memcpy(profile+1,(const void *)0x3fcb7d70u,63);
        PEER_CELL(uint32_t,0x3fcb4b90u)=PEER_CELL(uint16_t,0x3fcb7d6cu)|((uint32_t)PEER_CELL(uint16_t,0x3fcb7d6au)<<16);
        PEER_CELL(uint32_t,0x3fcb4b94u)=PEER_CELL(uint16_t,0x3fcb7d68u)|((uint32_t)PEER_CELL(uint16_t,0x3fcb7d66u)<<16);
        PEER_CELL(uint16_t,0x3fcb4b98u)=PEER_CELL(uint16_t,0x3fcb7d64u);
        send_section(16,(uintptr_t)profile,PEER_CELL(uint16_t,0x3fcb4b4eu));
    }
    if (PEER_CELL(uint16_t,0x3fcb7db4u)) send_section(18,0x3fcb7db8u,PEER_CELL(uint16_t,0x3fcb7db4u));
    send_section(10,0x3fcb4b44u,1);
    if (PEER_CELL(uint16_t,0x3fcb8b5au)) send_section(11,0x3fcaa4fcu,PEER_CELL(uint16_t,0x3fcb8b5au));
    if (PEER_CELL(uint16_t,0x3fcb4d60u)) send_section(17,0x3fcb4d64u,PEER_CELL(uint16_t,0x3fcb4d60u));
    if (PEER_CELL(uint8_t,0x3fcb8b52u)) {
        uint8_t fields[3];
        peer_put16(fields,PEER_CELL(uint16_t,0x3fcb8b54u));
        fields[2]=PEER_CELL(uint8_t,0x3fcb8b56u);
        sub_4201b5d4(15,fields,3,256,snapshot_send_section_frame,NULL);
    }
    if (PEER_CURRENT_CONFIG) send_section(12,0x3fcb8b57u,1);
    sub_4201b658(snapshot_send_section_frame,NULL);
    if (PEER_CELL(uint16_t,0x3fcb4d60u)) invoke_420174f0(); else invoke_420174fc();
    uint16_t vendor=PEER_CELL(uint16_t,0x3fcbb87cu),product=PEER_CELL(uint16_t,0x3fcbb87au);
    uint8_t speed=PEER_CELL(uint8_t,0x3fcb4b44u),configurations=PEER_CONFIG_COUNT,selected=PEER_CURRENT_CONFIG;
    uint16_t bytes=PEER_CELL(uint16_t,0x3fcb8b50u);
    sub_42036398("snapshot sent vid=%04x pid=%04x speed=%u cfgs=%u active=%u (%u B) fw=%s",vendor,product,speed,configurations,selected,bytes,get_firmware_label());
}

/* Native entry: 0x420174f0. Enable the post-snapshot state exposed by sub_42014760.
 * Native bytes: 10; ranges: 0x420174f0-0x420174f9.
 * SHA-256: 270bb96cb337db0823ff0caa672e9d8923a25ff5a1aa469a264b9ff66c7389a6.
 */
void invoke_420174f0(void)
{
    sub_42014760(1);
}

/* Native entry: 0x420174fc. Clear the post-snapshot state exposed by sub_42014760.
 * Native bytes: 10; ranges: 0x420174fc-0x42017505.
 * SHA-256: e982725cc98cf345339eb4ec35e0478ea061cc2fe807340f0f940c990060a7e2.
 */
void invoke_420174fc(void)
{
    sub_42014760(0);
}
