/* Offline QEMU test only. Install as an app_main replacement in a clean
 * test copy. The addresses are the original public ESP32-S3 entry points. */
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef uint8_t u8;
typedef uint16_t u16;
typedef uint32_t u32;
#define CALL(at, result, ...) ((result (*)(__VA_ARGS__))(uintptr_t)(at))
#define AT(type, addr) (*(volatile type *)(uintptr_t)(addr))

/* The device build has no stdout console. Use its UART0 FIFO directly. */
static void uart_line(const char *s)
{
    while (*s) {
        while (((AT(u32,0x6000001c) >> 16) & 1023) >= 120) {}
        AT(u32,0x60000000) = (u8)*s++;
    }
}

/* Send the actual result bytes so failures can be localized by case. */
static void emit(const char *group, const void *data, unsigned n)
{
    const u8 *src = data;
    for (unsigned i = 0; i < n; i += 32) {
        char text[65];
        unsigned j = 0;
        for (; i + j < n && j < 32; ++j) {
            u8 b = src[i+j];
            text[2*j] = "0123456789abcdef"[b >> 4];
            text[2*j + 1] = "0123456789abcdef"[b & 15];
        }
        text[2*j] = 0;
        char line[112];
        snprintf(line,sizeof line,"VECTOR %s %u %s\n",group,i,text);
        uart_line(line);
    }
}

/* Include the complete frame, guard bytes, return values and unchanged
 * buffers on rejection. Use heap storage to leave the startup stack free. */
typedef int (*Encoder)(u8 *,u32,u8,u8,const void *,u16);
typedef int (*Patcher)(u8 *,u32,u16,const void *,u16);

static void frames(Encoder encode, Patcher patch)
{
    static const u16 lengths[] = {0, 1, 512, 513, 512};
    static const u16 caps[] = {8, 9, 520, 521, 519};
    static const char *names[] = {"empty", "one", "maximum", "oversize", "capacity"};
    u8 *memory = malloc(528 + 513);
    if (!memory) return;
    u8 *frame = memory + 4;
    u8 *payload = memory + 528;
    for (unsigned i = 0; i < 513; ++i) payload[i] = (u8)(i * 37 + 1);
    int results[11];
    for (unsigned i = 0; i < 5; ++i) {
        memset(memory, 0x5a, 528);
        results[i] = encode(frame, caps[i], 0x4b, 0x91, payload, lengths[i]);
        emit(names[i], memory, 528);
    }
    memset(memory, 0x5a, 528);
    results[5] = encode(frame, 520, 0x4b, 0x91, payload, 512);
    results[6] = patch(frame, 519, 511, payload, 1);
    emit("patched", memory, 528);
    results[7] = patch(frame, 519, 512, payload, 0);
    results[8] = patch(frame, 519, 511, payload, 2);
    results[9] = patch(frame, 518, 0, payload, 1);
    results[10] = patch(frame, 6, 0, payload, 1);
    emit("bounded", memory, 528);
    emit("returns", results, sizeof results);
    free(memory);
}

/* UART1 fixtures run before normal link initialization. The opaque context
 * stays local so no load address or clock reading enters the comparison. */
typedef void (*Feed)(void *,const u8 *,u32);
typedef void (*Dispatch)(u32,u32,u8 *,u32,u32);
typedef void (*Publish)(u8,u8,u8 *,u16,void *);
typedef void (*Drain)(void *);
typedef int (*Send)(void *,u8,u8,const void *,u16,int *);

static void capture_frame(u8 type,u8 flags,u8 *data,u16 n,void *context)
{
    u32 *out = context;
    out[0]++;
    out[1] = type | (flags<<8) | ((u32)n<<16);
    for (unsigned i=0; i<n; ++i) out[2] = out[2]*33 + data[i];
    if (out[0] == 1 && out[3]) out[3] = AT(u32,out[3]+8);
}

static int accept_frame(u8 flags,u8 *data,u16 n,int blocked)
{
    data[0] += flags + n + blocked;
    return !blocked;
}

static int drain_frame(u8 type,u8 *data,u16 n)
{
    data[0] += type + n;
    return type != 0x10;
}

static void observe_report(u8 type,u8 flags,u8 *data,u16 n)
{
    data[0] ^= type + flags + n;
}

static void uart_cases(Encoder encode, Feed feed, Dispatch dispatch, Publish publish,
                       Drain drain, Send send, u32 config, u32 state, u32 sync, u32 queues)
{
    u8 *mem = malloc(2400);
    if (!mem) return;
    u8 *frame = mem+544, *data = mem+1080;
    for (unsigned j=0; j<512; ++j) data[j]=(u8)(37*j+1);
    u32 results[12][10] = {{0}};
    for (unsigned i=0; i<12; ++i) {
        u32 *out = results[i];
        memset(mem,0,544);
        AT(u32,mem) = i==6 ? 0 : (u32)capture_frame;
        AT(u32,mem+4) = (u32)out;
        out[3] = (u32)mem;
        int len = encode(frame,520,0x36,0x91,data,i==0 ? 0 : i==1 ? 1 : i==2 ? 512 : 9);
        if (i==3) frame[len-1] ^= 1;
        if (i==4) { frame[3]=1; frame[4]=2; len=5; }
        if (i==5) feed(mem,data,3);
        if (i==7) AT(u32,mem+8)=99;
        if (i==8) { AT(u32,mem+8)=5; AT(u16,mem+16)=512; }
        if (i==9) --len;
        feed(mem,frame,0);
        for (int j=0; j<len; ++j) feed(mem,frame+j,1);
        if (i==10) feed(mem,frame,len);
        if (i==11) { frame[6]^=1; feed(mem,frame,len); }
        if (!out[0]) out[3]=0;
        memcpy(out+4,mem+8,20);
        out[9]=mem[28] | (mem[539]<<8);
    }
    emit("parser",results,sizeof results);

    memset(results,0,sizeof results);
    for (unsigned i=0; i<6; ++i) {
        AT(u32,state-36)= i==5 ? 0 : (u32)capture_frame;
        AT(u32,state-40)=(u32)results[i];
        memset((void *)(sync-4),0,20);
        dispatch(i==0 ? 0x36 : i<3 ? 0x25 : 2,0x85,data,i&1 ? 15 : 16,0x12345678);
        memcpy(results[i]+4,(void *)(sync-4),20);
    }
    emit("dispatch",results,240);
    memset(results,0,sizeof results);
    for (unsigned i=0; i<12; ++i) {
        u32 *out=results[i];
        memset((void *)config,0,0x260);
        memset((void *)state,0,64);
        data[0]=1;
        AT(u8,config+0x244)=0x10;
        AT(u32,config+0x248)=i<2 ? (u32)accept_frame : 0;
        AT(u32,config+0x24c)=(u32)observe_report;
        if (i==1) AT(u32,state+28)=1;
        if (i==6 || i==7) AT(u32,state+56)=1;
        if (i==8) AT(u32,state+52)=8191;
        if (i==9) AT(u32,state+48)=AT(u32,state+52)=8191;
        if (i==10) AT(u32,state+60)=95;
        u8 type = i==4 || i==5 || i==7 ? 0x1c : 0x10;
        u16 n = i==2 ? 5 : i==3 ? 6 : i==4 ? 7 : i==11 ? 0 : 8;
        publish(type,3,data,n,NULL);
        out[0]=data[0];
        memcpy(out+1,(void *)(state+40),24);
        memcpy(out+7,(void *)(config+0x250+(i==10 ? 95*16 : 0)),8);
        out[9]=AT(u8,state-31);
    }
    emit("publish",results,sizeof results);

    memset(results,0,sizeof results);
    for (unsigned i=0; i<4; ++i) {
        memset((void *)state,0,64);
        AT(u32,config+0x44)=i==3 ? 0 : (u32)drain_frame;
        AT(u32,state+12)=i==0 ? 0 : 2;
        for (unsigned j=0; j<2; ++j) {
            u32 item=config+0x48+j*76;
            AT(u8,item)= i==2 && j ? 0x10 : 0x1c;
            AT(u16,item+2)=8;
            AT(u8,item+4)=j;
        }
        drain(NULL);
        memcpy(results[i],(void *)state,16);
        memcpy(results[i]+4,(void *)(state+40),8);
        results[i][6]=AT(u8,config+0x4c);
        results[i][7]=AT(u8,config+0x4c+76);
    }
    emit("deferred",results,160);

    memset((void *)queues,0,16);
    u32 status[4][3];
    for (unsigned i=0; i<4; ++i) {
        int wake=7;
        data[0]=0x5a;
        status[i][0]=send(data,i==0 ? 0x10 : i==1 ? 0x1c : i==2 ? 0x57 : 0x36,0,frame,8,&wake);
        status[i][1]=wake;
        status[i][2]=data[0];
    }
    emit("noqueue",status,sizeof status);
    free(mem);
}

/* Use the scheduler's real queues and binary semaphores on both chips.
 * The firmware's task producers are absent in these startup fixtures. */
typedef void *(*CreateQueue)(u32, u32, u8);
typedef int (*SendQueue)(void *, const void *, u32, int);
typedef int (*ReadQueue)(void *, void *, u32);
typedef int (*Enqueue)(u8, u8, const void *, u16, u32);
typedef void (*Transmit)(u8 *, u32);

static void transmit_cases(Enqueue enqueue, Transmit transmit, CreateQueue create,
                           SendQueue send, ReadQueue receive, u32 base, u32 locks,
                           u32 completion)
{
    void *q = create(1,522,0);
    void *gate = create(1,0,3);
    u8 *mem = malloc(1100);
    if (!q || !gate || !mem) return;
    u8 *payload = mem, *frame = mem+528;
    u32 values[64] = {0};
    for (int i=0; i<513; ++i) payload[i] = (u8)(i*37+1);
    memset((void *)(base-4),0,64);
    const u8 kind[3] = {0x10,0x36,0x1c};
    for (unsigned i=0; i<3; ++i) {
        AT(void *,base+4*i)=q;
        AT(void *,locks+4*i)=gate;
    }
    values[0] = enqueue(0x57,0,payload,5,0);
    values[1] = enqueue(0x10,0,payload,5,0);
    values[2] = send(gate,NULL,0,0);
    for (unsigned i=0; i<3; ++i) {
        u32 *r = values+3+12*i;
        u16 length = i==0 ? 0 : i==1 ? 5 : 512;
        r[0]=enqueue(kind[i],0x91,payload,length,0);
        r[1]=enqueue(kind[i],2,payload,3,0); /* full queue */
        r[2]=receive(q,frame,0);
        r[3]=AT(u16,frame);
        memcpy(r+4,frame+2,7);
        if (r[3] <= 520 && r[3] >= 7)
            memcpy(r+6,frame+2+r[3]-2,2);
        r[7]=AT(u32,base+0x14+4*i);
        r[8]=AT(u32,base+0x30+4*i);
        r[9]=enqueue(kind[i],0,payload,513,0);
        r[10]=AT(u32,base+0x14+4*i);
        r[11]=receive(q,frame,0);
    }
    values[39]=enqueue(0x10,0,payload,513,1);
    /* A queued remainder selects the pending-data path without sending
     * bytes to the simulated peer. Test completion and a missing signal. */
    void *done=create(1,0,3);
    if (!done) return;
    AT(void *,completion)=done;
    memset(frame,0,520);
    frame[1]=0x36;
    for (unsigned i=0; i<3; ++i) {
        u32 *r=values+40+8*i;
        AT(u16,completion+12)=3;
        AT(u16,completion+6)=0;
        AT(u8,completion+4)=0;
        AT(void *,completion+8)=NULL;
        if (i==1) send(done,NULL,0,0);
        transmit(frame,i ? 17 : 0);
        r[0]=AT(u16,completion+12);
        r[1]=AT(u16,completion+6);
        r[2]=AT(u8,completion+4);
        r[3]=AT(void *,completion+8)==frame;
    }
    emit("transmit",values,sizeof values);
    free(mem);
}
