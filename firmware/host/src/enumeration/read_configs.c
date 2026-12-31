#include <stdint.h>
#include <string.h>
#define BYTE(a) (*(volatile uint8_t *)(a))
#define HALF(a) (*(uint16_t *)(a))
#define WORD(a) (*(volatile unsigned *)(a))
#define PTR(a) (*(uint8_t **)(a))
#define BASE ((uint8_t *)0x3fcb8b60)
#define EXTRA ((uint8_t *)0x3fcaa4fc)
#define RAW ((uint8_t *)0x3fca90f4)
#define CONFIG_COUNT BYTE(0x3fcb8b58)
#define BASE_SIZE HALF(0x3fcb8b5c)
#define EXTRA_SIZE HALF(0x3fcb8b5a)
#define SELECTED BYTE(0x3fcb8b57)
#define MODE WORD(0x3fcb499c)
#define ARCHIVE_SIZE HALF(0x3fcb83cc)
#define HID_COUNT BYTE(0x3fcb48d2)
extern void __stack_chk_fail(void) __attribute__((noreturn));
extern int xQueueSemaphoreTake(void *, unsigned), xQueueGenericSend(void *, void *, unsigned, int);
extern void invoke_420174fc(void), vendor_reset_selection_state(void), out_reset_toggles_resume(void);
extern void host_pause_iso(uint8_t), host_allocate_iso_packet_memory(void *), sub_42031308(void);
extern void out_pause_discard(void), set_4202f664(void), capture_control_requests(void *);
extern unsigned host_read_config_descriptor(void *, unsigned);
extern void host_usb_log(const char *, ...);
extern int64_t esp_timer_get_time(void);
extern int sub_42035138(uint8_t *, uint8_t *, unsigned, unsigned, int);
extern unsigned sub_42035264(const uint8_t *, unsigned, uint8_t *);
extern unsigned sub_42034db8(unsigned, unsigned, char *);
extern int usbh_control_transfer(void *, void *, uint8_t *);
extern int hid_fetch_report_descriptor(void *, unsigned, unsigned);
extern int hid_store_report_descriptor(unsigned, int, int, unsigned);
extern uint16_t hid_max_input_report_size(unsigned);
extern int host_gamepad_restart(void *);

static unsigned le16(const uint8_t *p)
{
    return p[0] | (p[1]<<8);
}

static void read_configs(uint8_t *port)
{
    HALF(0x3fcb9360) = 18;
    memcpy((void *)0x3fcb9364, port+7, 18);
    BYTE(0x3fcb4b44) = port[3];
    HALF(0x3fcbb87c) = le16(port+15);
    HALF(0x3fcbb87a) = le16(port+17);
    BASE_SIZE = EXTRA_SIZE = 0;
    CONFIG_COUNT = 1;
    unsigned selected = 0;
    if (port[24] >= 2 && BYTE(0x3fcbb88d)) {
        selected = BYTE(0x3fcbb88d);
        if (selected >= port[24])
            selected = 0;
    }
    SELECTED = selected;
    const uint8_t *raw = PTR(port+64);
    if (!selected && raw && HALF(port+68)>8) {
        unsigned n = le16(raw+2);
        if (n>HALF(port+68)) n = HALF(port+68);
        if (n>2048) n = 2048;
        memcpy(BASE, raw, n);
        BASE_SIZE = n;
    } else {
        unsigned n = host_read_config_descriptor(port, 0);
        if (n && n <= 2048) {
            memcpy(BASE, RAW, n);
            BASE_SIZE = n;
        }
    }
    unsigned used = 0, count = port[24];
    for (unsigned i=1; i<count; i++) {
        unsigned n = host_read_config_descriptor(port, i);
        if (!n || n>2048) break;
        if (used+n>6144) {
            host_usb_log((const char *)0x3c042dd0, i, n);
            break;
        }
        memcpy(EXTRA+used, RAW, n);
        CONFIG_COUNT++;
        used += n;
    }
    EXTRA_SIZE = used;
}

static unsigned read_languages(uint16_t *languages)
{
    uint8_t *archive = (void *)0x3fcb83d0;
    for (unsigned i=0; i+5<=ARCHIVE_SIZE; ) {
        unsigned n = archive[i+4];
        if (i+5+n > ARCHIVE_SIZE) break;
        if (!archive[i]) {
            uint8_t *p = archive+i+5;
            if (archive[i+3] || n<2 || p[1]!=3) break;
            if (p[0]<n) n = p[0];
            if (n<4) break;
            n = n/2 - 1;
            if (n>4) n = 4;
            for (unsigned j=0; j<n; j++)
                languages[j] = le16(p+2+j*2);
            return n;
        }
        i += 5+n;
    }
    languages[0] = 0x409;
    return 1;
}

static void read_strings(uint8_t *port)
{
    uint16_t lang[4];
    uint8_t ids[48], other[48];
    ARCHIVE_SIZE = 0;
    int64_t budget[2] = {esp_timer_get_time(), 0};
    uint8_t *timer = (void *)budget;
    int more = sub_42035138(port, timer, 0, 0, 255);
    unsigned languages = read_languages(lang);
    unsigned first = sub_42035264(0, 0, ids);
    unsigned count = sub_42035264(BASE, BASE_SIZE, ids);
    unsigned off = 0;
    for (unsigned i=1; i<CONFIG_COUNT && off+4<=EXTRA_SIZE; ++i) {
        unsigned size = le16(EXTRA+off+2);
        if (size<4 || off+size>EXTRA_SIZE) break;
        unsigned n = sub_42035264(EXTRA+off, size, other);
        for (unsigned j=0; j<n && j<48 && count<48; j++) {
            if (!other[j]) continue;
            unsigned k = 0;
            while (k<count && ids[k]!=other[j]) k++;
            if (k == count) ids[count++] = other[j];
        }
        off += size;
    }
    if (count>48) count = 48;
    if (first>count) first = count;
    unsigned preferred = lang[0];
    for (unsigned j=0; j<languages; j++)
        if (lang[j]==0x409) preferred = 0x409;
    for (unsigned i=0; i<first && more; i++) {
        for (unsigned j=0; j<languages && more; j++)
            more = sub_42035138(port, timer, ids[i], lang[j], 255);
        if (more && preferred!=0x409)
            more = sub_42035138(port, timer, ids[i], 0x409, 255);
    }
    if (more) more = sub_42035138(port, timer, 238, 0, 18);
    for (unsigned i=first; i<count && more; i++)
        for (unsigned j=0; j<languages && more; j++)
            more = sub_42035138(port, timer, ids[i], lang[j], 255);
    HALF(0x3fcb4b4c) = sub_42034db8(port[21], preferred, (char *)0x3fcb8ad0);
    HALF(0x3fcb4b4a) = sub_42034db8(port[22], preferred, (char *)0x3fcb8a50);
    HALF(0x3fcb4b48) = sub_42034db8(port[23], preferred, (char *)0x3fcb89d0);
    if (!more)
        host_usb_log((const char *)0x3c042e08, ARCHIVE_SIZE);
}

static int descriptor(uint8_t *port, unsigned type, unsigned n, uint8_t *out)
{
    uint8_t *setup = PTR(port+72);
    setup[0] = 128;
    setup[1] = 6;
    setup[2] = 0;
    setup[3] = type;
    setup[4] = setup[5] = 0;
    setup[6] = n;
    setup[7] = n>>8;
    return usbh_control_transfer(port, setup, out);
}

static unsigned read_bos(uint8_t *port)
{
    if (le16(port+9)<=0x200) return 0;
    uint8_t *bos = (void *)0x3fca9bfc;
    memset(bos, 0, 256);
    for (unsigned attempt=0; attempt<2; attempt++) {
        if (descriptor(port, 15, 5, bos)<13 || bos[1]!=15)
            continue;
        unsigned length = le16(bos+2);
        if (length<5) continue;
        if (length>256) return 5;
        HALF(PTR(port+72)+6) = length;
        if (usbh_control_transfer(port, PTR(port+72), bos)==(int)length+8)
            return length;
    }
    memset(bos, 0, 256);
    return 0;
}

static void read_other_speed(uint8_t *port)
{
    uint8_t *out = (void *)0x3fcb7fbc;
    if (le16(port+9)<0x200) {
        out[0] = out[2] = 255;
        out[1] = out[3] = out[4] = 0;
        HALF(0x3fcb7fb8) = 5;
        return;
    }
    int rc = descriptor(port, 6, 10, RAW);
    unsigned n = rc<8 ? 0 : rc>18 ? 10 : rc-8;
    uint8_t qualifier[10];
    memcpy(qualifier, RAW, n);
    unsigned code = rc == -8 ? 1 : rc<8 ? 2 : 0;
    rc = descriptor(port, 7, 9, RAW);
    unsigned large = 0;
    if (rc>=12) {
        int length = le16(RAW+2);
        if (length>1024) large = 1;
        else if (rc-8<length) rc = descriptor(port, 7, length, RAW);
    }
    unsigned size = large || rc<8 ? 0 : rc>1032 ? 1024 : rc-8;
    out[0] = code;
    out[1] = n;
    if (n) memcpy(out+2, qualifier, n);
    out[2+n] = large ? 3 : rc == -8 ? 1 : rc<8 ? 2 : 0;
    out[3+n] = size;
    out[4+n] = size>>8;
    if (size) memcpy(out+n+5, RAW, size);
    HALF(0x3fcb7fb8) = n+5+size;
}

static unsigned report_length(uint8_t *raw, unsigned size, unsigned number)
{
    int active = 0;
    for (unsigned i=0; i+2<=size; ) {
        uint8_t *p = raw+i;
        unsigned n = p[0];
        if (n<2 || i+n>size) break;
        if (p[1]==2 || p[1]==4 || p[1]==11) {
            if (active) break;
            active = p[1]==4 && n>=9 && p[2]==number && p[3]==0;
        } else if (active && p[1]==33) {
            if (n<6) break;
            for (unsigned j=0; j<p[5] && 9+3*j<=n; j++)
                if (p[6+3*j]==34)
                    return le16(p+7+3*j);
            break;
        }
        i += n;
    }
    return 0;
}

static void read_reports(uint8_t *port)
{
    HID_COUNT = 0;
    if (!PTR(port+64)) return;
    for (unsigned i=0; i<HALF(port+44) && HID_COUNT<6; i++) {
        unsigned id = (uint8_t)i;
        uint8_t *interface = PTR(port+40)+32*id;
        if (!interface[28] || PTR(interface+24)[5]!=3) continue;
        unsigned declared = report_length(PTR(port+64), HALF(port+30), id);
        unsigned limit = declared && declared<=2048 ? declared : 2048;
        int rc = hid_fetch_report_descriptor(port, id, limit);
        if (rc==-4 || rc==-3) break;
        if (rc<8 && rc!=-8) continue;
        int length = hid_store_report_descriptor(id, rc, limit, declared);
        unsigned slot = HID_COUNT;
        BYTE(0x3fcb48cc+slot) = id;
        unsigned maximum = length>0 ? hid_max_input_report_size(length) : 0;
        HID_COUNT = slot+1;
        HALF(0x3fcb48c0+2*slot) = maximum;
    }
}

static void read_feature(uint8_t *port)
{
    HALF(0x3fcb7db4) = 0;
    if (HALF(0x3fcbb87c)!=0x54c || BYTE(0x3fcb4995)) return;
    int number = -1;
    for (unsigned i=0; i+8<BASE_SIZE && BASE[i]>=2; i+=BASE[i]) {
        if (number>=0) break;
        if (BASE[i+1]==4 && BASE[i+5]==3) number = BASE[i+2];
        else number = -1;
    }
    if (number<0) return;
    const uint8_t *row = (void *)0x3c046a08;
    for (unsigned i=0; i<4; i++, row+=4) {
        if (le16(row)!=HALF(0x3fcbb87a)) continue;
        uint8_t *s = PTR(port+72);
        s[0]=0xa1; s[1]=1; s[2]=row[2]; s[3]=3;
        s[4]=number; s[5]=0; s[6]=row[3]; s[7]=0;
        if (usbh_control_transfer(port, s, RAW)==row[3]+8) {
            HALF(0x3fcb7db4) = row[3];
            memcpy((void *)0x3fcb7db8, RAW, row[3]);
        } else {
            host_usb_log((const char *)0x3c042e38, number, row[2]);
        }
    }
}

static int excess_endpoints(const uint8_t *data, unsigned size)
{
    int number = -1;
    uint8_t expected = 0, count = 0;
    for (unsigned i=0; i+2<=size; ) {
        const uint8_t *p = data+i;
        unsigned n = p[0];
        if (n<2 || i+n>size) break;
        if (p[1]==5 && n>=7 && number>=0) {
            count++;
        } else if (p[1]==2 || p[1]==4 || p[1]==11) {
            if (number>=0 && count>expected) break;
            number = -1;
            if (p[1]==4 && n>=9) {
                number = p[2];
                expected = p[4];
                count = 0;
            }
        }
        i += n;
    }
    if (number<0 || count<=expected) return 0;
    BYTE(0x3fcb8b54) = 4;
    BYTE(0x3fcb8b55) = number;
    BYTE(0x3fcb8b56) = count;
    BYTE(0x3fcb8b52) = 1;
    return 1;
}

/* 0x4203bb0c. Capture and archive configuration, language and report descriptors. */
void host_read_configurations_and_strings(uint8_t *port)
{
    volatile unsigned guard = WORD(0x3fcb3174);
    xQueueSemaphoreTake(PTR(0x3fcbb8e4), ~0u);
    BYTE(0x3fcbb88e) = 0;
    xQueueGenericSend(PTR(0x3fcbb8e4), 0, 0, 0);
    uint8_t generation = BYTE(0x3fcb4d62)+1;
    BYTE(0x3fcb4992) = 0;
    BYTE(0x3fcb4d62) = generation ? generation : 1;
    BYTE(0x3fcb49a2) = 0;
    BYTE(0x3fcb937d) = 1;
    BYTE(0x3fcb49a1) = 0;
    invoke_420174fc();
    vendor_reset_selection_state();
    out_reset_toggles_resume();
    host_pause_iso(0);
    host_allocate_iso_packet_memory(port);
    if (MODE == 3) {
        BYTE(0x3fcb49a2) = 1;
        BYTE(0x3fcb49a1) = 0;
        sub_42031308();
        out_pause_discard();
        host_pause_iso(1);
        BYTE(0x3fcb49a0) = 0;
    }
    BYTE(0x3fcb937c) = 0;
    WORD(0x3fcb9810) = 0;
    set_4202f664();
    WORD(0x3fcb4b38) = (unsigned)port;
    BYTE(0x500000cc) = 0;
    HALF(0x3fcb8b50) = 1;
    HID_COUNT = 0;
    int cached = BYTE(0x3fcbb878);
    if (cached) {
        SELECTED = BYTE(0x3fcbb88d)<CONFIG_COUNT ? BYTE(0x3fcbb88d) : 0;
        if (!BYTE(0x3fcbb876)) goto done;
    } else {
        read_configs(port);
        read_strings(port);
        HALF(0x3fcb4b46) = read_bos(port);
        read_other_speed(port);
        read_reports(port);
    }
    BYTE(0x3fcb4993) = 1;
    capture_control_requests(port);
    BYTE(0x3fcb4993) = 0;
    if (cached) goto done;
    if (MODE!=3) read_feature(port);
    if (!excess_endpoints(BASE, BASE_SIZE)) {
        BYTE(0x3fcb8b52) = 0;
        unsigned off = 0;
        for (unsigned i=1; i<CONFIG_COUNT && off+4<=EXTRA_SIZE; i++) {
            unsigned n = le16(EXTRA+off+2);
            if (n<4 || off+n>EXTRA_SIZE || excess_endpoints(EXTRA+off, n)) break;
            off += n;
        }
    }
    if (MODE==1 && !BYTE(0x3fcbb88c) && !BYTE(0x3fcbb876) &&
        CONFIG_COUNT==1 && !BYTE(0x3fcb4995))
        host_gamepad_restart(port);
done:
    if (guard!=WORD(0x3fcb3174)) __stack_chk_fail();
}
