/* QEMU only. Initialize the policy and descriptor globals before each test. */
#include "target_vectors.h"

static void policy(void)
{
    u8 *p = (u8 *)0x3fcd0cfc;
    u8 values[256];
    for (unsigned i = 0; i < 256; ++i) {
        p[2] = i & 1 ? 2 : 0;
        p[3] = 1;
        p[6] = (i >> 1) & 1;
        unsigned request = i % 12;
        values[i] = CALL(0x4037a404,u32,u32,u32)(i,request);
    }
    emit("recipient",values,sizeof values);
    u8 fields[96];
    for (unsigned i = 0; i < 256; ++i) {
        memset(fields,i % 5,sizeof fields);
        u32 code = i & 1 ? 10 : (i & 2 ? 8 : 0);
        values[i] = CALL(0x40384524,u32,u32,const u8 *,u32,u32,int,u8)
            (i < 224 ? 7 : 2,fields,code,(i>>2)%3,(i>>4)%3,14);
    }
    emit("route",values,sizeof values);
}

static void descriptors(void)
{
    u8 data[] = {9,4,2,1,1,0,0,0,0, 4,0x21,1,0, 7,5,0x81,3,8,0,1, 0,0};
    u8 values[192];
    AT(u32,0x3fcb84cc) = (uintptr_t)data;
    AT(u32,0x3fcb84d4) = (uintptr_t)data;
    AT(u16,0x3fcd1afe) = sizeof data;
    AT(u8,0x3fcd00e6+2) = 1;
    for (unsigned i = 0; i < 48; ++i) {
        u32 len = i % 24;
        AT(u8,0x3fcc9a58) = i != 23;
        AT(u16,0x3fcd1966) = len;
        values[4*i] = CALL(0x4037e4a4,u32,u8,u8)(2,i < 24);
        values[4*i+1] = CALL(0x403a5224,u32,u8)(i < 24 ? 0x81 : 1);
        values[4*i+2] = CALL(0x403a5224,u32,u8)(0);
        u8 *hid = CALL(0x40387fec,u8 *,const u8 *,u32,u32)
            (data,len > sizeof data ? sizeof data : len,i < 24 ? 2 : 3);
        values[4*i+3] = hid ? (u8)(hid-data) : 255;
    }
    emit("descriptors",values,sizeof values);
    u8 patch[] = {0,1,7,1,3, 3,2,5,2,16,32, 0,1,2,99};
    for (unsigned i = 0; i < 16; ++i) {
        AT(u32,0x3fcd0d48) = i ? (uintptr_t)patch : 0;
        AT(u16,0x3fcd0d4c) = i;
        const u8 *ptr = NULL;
        u8 len = 0;
        values[i*3] = CALL(0x4037a45c,int,u32,u32,const u8 **,u8 *)(3,2,&ptr,&len);
        values[i*3+1] = len;
        values[i*3+2] = ptr ? (u8)(ptr-patch) : 255;
    }
    emit("override",values,48);
    AT(u8,0x3fcb84d0) = 2;
    AT(u16,0x3fcd1aec) = 5;
    AT(u16,0x3fcd1aee) = 9;
    AT(u16,0x3fcd1af4) = 0;
    AT(u16,0x3fcd1af6) = 9;
    for (unsigned i = 0; i < 32; ++i) {
        AT(u16,0x3fcd1afe) = i;
        values[i] = CALL(0x403a3450,int,u32)(5);
    }
    emit("index",values,32);
    AT(u8,0x3fcc9a58) = 0;
}

static void endpoints(void)
{
    u8 values[128];
    for (unsigned i = 0; i < 7; ++i) {
        AT(u32,0x3fcb7598 + i*4) = i != 2;
        if (i < 6) AT(u8,0x3fcd00bc + i) = i+1;
    }
    AT(u16,0x3fcd00da) = 1<<5;
    AT(u16,0x3fcd00dc) = 1<<6;
    for (unsigned i = 0; i < 64; ++i) {
        AT(int,0x3fcd00d4) = (int)(i/8)-1;
        values[i*2] = CALL(0x403777c0,u32,u32)(i%8);
        values[i*2+1] = CALL(0x4037ee78,u32,u8)((i%8) | (i&8 ? 128 : 0));
    }
    emit("endpoints",values,sizeof values);
}

static void queue_insert(void)
{
    u8 history[6][20];
    u8 buf[20];
    memset(buf, 0x5a, sizeof buf);
    u8 *queue = buf + 1;
    queue[16] = 0;
    void (*insert)(void *,u32,u32) = CALL(0x4038cd20,void,void *,u32,u32);
    for (unsigned i = 0; i < 6; ++i) {
        if (i == 3) {
            for (unsigned j = 0; j < 16; ++j) queue[j] = j;
            queue[16] = 16;
        }
        static const u8 numbers[] = {3, 7, 3, 17, 8, 0};
        static const u8 front[] = {0, 1, 1, 0, 1, 0};
        insert(queue, numbers[i], front[i]);
        memcpy(history[i], buf, sizeof buf);
    }
    emit("queue", history, sizeof history);
}

/* Offline emulator test only. Include after target_vectors.h. */
static void usb_cases(void)
{
    u8 p[8] __attribute__((aligned(4))) = {0};
    u8 *policy = (u8 *)0x3fcd0cfc;
    u16 status[128];
    u8 defer[128];
    for (unsigned i=0;i<128;i++) {
        policy[62]=(i&1)?4:0;
        policy[42]=(i&2)?2:0;
        policy[12]=(i&4)?1:0;
        AT(u16,0x3fcd0d3c)=0xabc1;
        status[i]=CALL(0x403a4a2c,u32,u32,u32)(0,0x10000u|(i>>3));
        AT(u8,0x3fcd0238)=(i&1)?(i&2)?8:7:0;
        p[0]=(i&4)?0x80:(i&8)?0x60:0;
        p[1]=(i>>4)&3;
        p[6]=i&8;
        defer[i]=CALL(0x4037ca24,u32,const u8 *,u8,u8)(p,0,i>>6);
    }
    emit("status",status,sizeof status);
    emit("defer",defer,sizeof defer);

    u8 interface[] = {9,4,2,1,1,0,0,0,0, 4,0x21,1,0, 7,5,0x81,3,8,0,1, 0,0};
    AT(u32,0x3fcb84cc)=(uintptr_t)interface;
    AT(u32,0x3fcb84d4)=(uintptr_t)interface;
    AT(u16,0x3fcd1afe)=sizeof interface;
    u8 found[96];
    for(unsigned i=0;i<96;i++) {
        AT(u8,0x3fcc9a58)=i<72;
        AT(u16,0x3fcd1966)=i%24;
        found[i]=CALL(0x4037e42c,u32,u8)(2+((i/24)&1));
    }
    emit("interfaces",found,sizeof found);
    AT(u8,0x3fcc9a58)=0;

    u8 matches[64];
    for(unsigned i=0;i<64;i++) {
        memset((void *)0x3fccbb04,0,170);
        unsigned pos=i%17;
        AT(u8,0x3fccbfa6)=i<17?i:17;
        AT(u8,0x3fcd1aea)=7;
        AT(u8,0x3fccbb04+10*pos)=i&1;
        AT(u8,0x3fccbb05+10*pos)=(i&2)?7:6;
        matches[i]=CALL(0x403a349c,u32,void)();
    }
    emit("configs",matches,sizeof matches);
    const u8 data[] = {0,2,0x11,0x22,0,3,0,0x33,0x44,0x55};
    u8 reply[16][12];
    memset(p,0,sizeof p);
    memcpy((void *)0x3fcd0f52,data,sizeof data);
    for(unsigned i=0;i<16;i++) {
        memset(reply[i],0x5a,12);
        u8 *dest=reply[i]+4;
        u32 n=99;
        p[2]=(i>>1)&1;
        AT(u16,0x3fcd0f50)=i<4?10:i<8?9:i<12?1040:1;
        reply[i][0]=CALL(0x403a427c,int,u32,const void *,u8 **,u32 *,u32)(0,p,&dest,&n,i&1);
        reply[i][1]=n;
    }
    emit("speed",reply,sizeof reply);
}

/* Keep the shared state local to this emulated startup. Do not start USB
 * or the normal tasks after these tests. */
static void capabilities(void)
{
    u8 *caps = (u8 *)0x3fccf808;
    u8 *boot = (u8 *)0x3fcd0c90;
    u8 results[48][12];
    memset(results, 0x5a, sizeof results);
    memset(caps, 0, 6*304);
    memset(boot, 0, 12);
    AT(u32,0x3fcd0ce4) = 6;
    AT(u32,0x3fccff34) = 0;
    AT(u16,0x3fcd1afe) = 0;
    for (unsigned i = 0; i < 48; ++i) {
        u8 *row = results[i];
        u32 slot = i < 32 ? 5 : i % 8;
        if (i == 47) slot = UINT32_MAX;
        u8 *c = caps + (slot < 6 ? slot : 0)*304;
        AT(u8,0x3fcc9a58) = i < 40;
        AT(u32,0x3fcb7668) = AT(u32,0x3fcb7ad8) = slot;
        AT(u32,0x3fcb7f48) = i & 1 ? 0 : UINT32_MAX;
        AT(u8,0x3fcc930b) = (i % 13 == 0);
        AT(u8,0x3fccacf6) = 7;
        AT(u8,0x3fccacf7) = i % 9 == 0;
        c[0] = 1;
        c[202] = i;
        c[155] = i & 1;
        c[167] = i & 2;
        c[179] = i & 4;
        c[191] = i & 16;
        c[4] = i & 8;
        c[218] = (i % 3 == 0);
        c[219] = i & 2;
        c[225] = i & 4 ? 1 : 0;
        c[228] = 6;
        row[0] = CALL(0x4204d494,u32,void)();
        CALL(0x4204d530,void,u8 *,u8 *,u8 *)(row+1,row+2,row+3);
        row[4] = CALL(0x4204d63c,int,u8 *,u8 *)(row+5,row+6);
        AT(u8,0x3fcb766c) = i & 1;
        AT(u8,0x3fcb7a31) = i & 2;
        AT(u32,0x3fcb7670) = (uintptr_t)c;
        AT(u16,0x3fcb766e) = 0x1234;
        AT(u8,0x3fccdc8b) = i & 4;
        AT(u8,0x3fcd0cc0 + (slot < 6 ? slot : 0)) = 42;
        u16 count = 0x5a5a;
        row[7] = CALL(0x4204cb34,u32,u8 *,u8 *,u16 *)(row+8,row+9,&count);
        memcpy(row+10,&count,2);
    }
    emit("capabilities",results,sizeof results);
    AT(u8,0x3fcc9a58) = 0;
    AT(u8,0x3fcc930b) = 0;
    AT(u8,0x3fcb766c) = 0;
    AT(u8,0x3fccacf7) = 0;
}

static void rates(void)
{
    u8 desc[] = {9,4,2,1,1,0,0,0,0, 7,5,0x81,3,8,0,66, 7,5,0x82,3,8,0,2};
    AT(u32,0x3fcb84cc) = AT(u32,0x3fcb84d4) = (uintptr_t)desc;
    AT(u16,0x3fcd1afe) = sizeof desc;
    AT(u8,0x3fcd00e8) = 1;
    AT(u8,0x3fcd0cba) = 0x81;
    AT(u8,0x3fcd0cbb) = 0x82;
    u16 periods[48][2];
    for (unsigned i = 0; i < 48; ++i) {
        AT(u16,0x3fcd1966) = i < 24 ? i : sizeof desc;
        if (i >= 24) desc[0] = i-24;
        u32 ep = i < 24 ? 0x81 : 0x82;
        periods[i][0] = CALL(0x4203b2c0,u32,u32)(ep);
        periods[i][1] = CALL(0x4203bc0c,u32,u32)(ep);
    }
    emit("periods",periods,sizeof periods);
    desc[0] = 9;
    u8 *gamepad = calloc(1,2452);
    if (!gamepad) return;
    AT(u32,gamepad) = (uintptr_t)(gamepad+16);
    gamepad[4] = 0x82;
    AT(u32,gamepad+2412) = 0x12345678;
    /* Distinguish the two flags from neighbouring bytes. The original
     * adds 2304 to the base before its byte loads at 137 and 138. */
    memset(gamepad+2436, 0x5a, 12);
    u8 snapshots[32][16] __attribute__((aligned(4)));
    memset(snapshots,0x5a,sizeof snapshots);
    for (unsigned i = 0; i < 32; ++i) {
        u8 *row = snapshots[i];
        AT(u32,0x3fcd3bcc) = i % 7 ? (uintptr_t)gamepad : 0;
        gamepad[16] = i & 1;
        gamepad[2304 + 137] = i & 2;
        gamepad[2304 + 138] = i & 4;
        row[6] = CALL(0x420131c0,int,void *)(row);
        AT(u8,0x3fcc9a58) = AT(u8,0x3fcc930b) = i >= 16;
        AT(u32,0x3fcb7668) = i & 1 ? 0 : UINT32_MAX;
        AT(u32,0x3fcb7ad8) = i & 2 ? 1 : 6;
        AT(u16,0x3fccbae6) = i & 4 ? 256 : 255;
        AT(u32,0x3fccad0c) = i & 8 ? 65536 : 65534;
        row[7] = CALL(0x4204d69c,int,u16 *,u16 *,u8 *,u8 *)
            ((u16 *)(row+8),(u16 *)(row+10),row+12,row+13);
    }
    emit("rates",snapshots,sizeof snapshots);
    AT(u32,0x3fcd3bcc) = 0;
    AT(u8,0x3fcc9a58) = AT(u8,0x3fcc930b) = 0;
    free(gamepad);
}

static void activity(void)
{
    u8 *state = (u8 *)0x3fcb7ae0;
    u8 values[64][6] __attribute__((aligned(4)));
    const u16 offsets[] = {202,204,208,239,240,271,272,287,288,303,
                           404,435,544,671,676,739,772,774,805,822,823};
    AT(u32,0x3fcb7668) = 0;
    AT(u8,0x3fcb7adc) = 1;
    AT(u8,0x3fcb7f4c) = 0;
    for (unsigned i = 0; i < 64; ++i) {
        memset(state,0,0x380);
        for (unsigned j = 0; j < 16; ++j) AT(u16,state+404+2*j) = 100;
        for (unsigned j = 0; j < 64; ++j) AT(u16,state+544+2*j) = 100;
        state[offsets[i%21]] ^= 1;
        AT(u32,0x3fcb7ad8) = i & 1 ? 1 : UINT32_MAX;
        AT(u8,0x3fccf500) = i & 1 ? 9 : 1;
        AT(u8,0x3fccdc52) = i & 2;
        AT(u8,0x3fccbfa6) = i & 4;
        AT(u8,0x3fcccc60) = i & 8;
        AT(u32,0x3fcc9a78) = i & 16;
        AT(u16,0x3fccbae6) = (i & 32) ? 256 : 255;
        values[i][0] = CALL(0x40399c7c,u32,void *)(state);
        values[i][1] = CALL(0x40399cc8,u32,void *)(state);
        values[i][2] = CALL(0x403788b0,u32,void)();
        values[i][3] = 0;
        AT(u16,values[i]+4) = CALL(0x4204d798,u16,void)();
    }
    emit("activity",values,sizeof values);
    u8 request[4][10];
    AT(u16,0x3fccdc60) = 65535;
    memset((void *)0x3fccdc62,0,8);
    for (unsigned i = 0; i < 4; ++i) {
        if (i == 3) AT(u8,0x3fccdc68) = 0;
        AT(u32,0x3fccdc5c) = 17+i;
        CALL(0x4204caec,void,void)();
        memcpy(request[i],(void *)0x3fccdc60,10);
    }
    emit("requests",request,sizeof request);
}

typedef struct { u32 words[4]; } AxisWords;

static void lookup_cases(void)
{
    u8 payload[] = {3,7,0,0,7,2,0,0x23,0x45,8,1,0,0x99};
    u8 desc[] = {12,0x21,0,0,0,2,0x23,7,0,0x22,0x34,0x12};
    u8 entries[152] __attribute__((aligned(4))) = {0};
    u8 values[32][10] __attribute__((aligned(4)));
    entries[10] = 0x82;
    entries[125] = 3;
    for (unsigned i = 0; i < 32; ++i) {
        u32 collection[] = {(uintptr_t)payload,i%16};
        u16 length = 0xabcd;
        const u8 *found = CALL(0x4204dad8,const u8 *,u32 *,u8,u16 *)
            (collection,i<16?7:8,&length);
        u8 *r = values[i];
        r[0] = found ? found-payload : 0;
        r[1] = found ? *found : 0;
        AT(u16,r+2) = length;
        length = 0xabcd;
        r[4] = CALL(0x4204dbc8,int,const u8 *,u32,u16 *)(desc,i%13,&length);
        AT(u16,r+6) = length;
        AT(u32,entries+120) = AT(u32,entries+148) = (i%4)-1;
        r[5] = CALL(0x4204db88,int,const u8 *,u32,u32)(entries,i&4?2:0x82,0);
        r[8] = CALL(0x4204db88,int,const u8 *,u32,u32)(entries,i&8?2:0x83,1);
        r[9] = CALL(0x40388288,u32,const u8 *,u32,u32)(payload,i%sizeof payload,i%4);
    }
    emit("lookups",values,sizeof values);
    u32 caps[76];
    for (unsigned i = 0; i < 76; ++i) caps[i] = 0x01020300u+i;
    AxisWords axes[6];
    for (unsigned i = 0; i < 6; ++i)
        axes[i] = CALL(0x4204dc18,AxisWords,const void *,u32)(caps,i);
    emit("axis_result",axes,sizeof axes);
}

/* Exhaust the shared FIFO pool so the test stays on queue management.
 * Exercise removal, duplicate admission, priority and saturation. */
static void scheduled_in(void)
{
    u8 snapshots[8][40];
    u8 *primary=(u8 *)0x3fcd67b8, *secondary=(u8 *)0x3fcd67a4;
    memset((void *)0x3fcc58e8,0,996);
    AT(u8,0x3fcd679c)=2;
    AT(u8,0x3fcd67d0)=6;
    for (unsigned i=0; i<8; ++i) {
        AT(u16,0x3fcd67a0) = i&1 ? 8 : 0;
        memset(secondary,0x5a,40);
        for (unsigned j=0; j<16; ++j) primary[j]=secondary[j]=j+1;
        primary[16]=i<2 ? 0 : i<4 ? 5 : 16;
        secondary[16]=i<2 ? 0 : 7;
        if (i>=6) primary[2]=0;
        CALL(0x4038d834,void,u32,u32,u32)(0,3,i&1 ? 0 : 64);
        memcpy(snapshots[i],secondary,40);
    }
    emit("scheduled",snapshots,sizeof snapshots);
}

/* These are the target's public ABI addresses. Use the original class
 * tables to exercise both direct comparison and inherited virtual calls.
 * Normalize object pointers before recording results. */
static void type_cases(void)
{
    const u32 plain=0x3c058628, single=0x3c0585e8;
    char same[]="Leaf", other[]="Other", base_name[]="Base";
    u32 base[]={plain,(u32)base_name};
    u32 derived[]={single,(u32)"Leaf",(u32)base};
    u32 target[]={plain,(u32)same};
    u32 source[]={plain,(u32)other};
    u8 object[16];
    u32 *out=malloc(16*24*sizeof(u32));
    if (!out) return;
    for (unsigned i=0;i<16;++i) {
        u32 *row=out+i*24;
        memset(row,0,96);
        target[1]=(u32)(i&1 ? same : i&2 ? base_name : other);
        source[1]=(u32)(i&4 ? same : base_name);
        void *part=object+(i&8 ? 0 : 4);
        int offset=(int)(i%5)-2;
        for (unsigned j=0;j<2;++j) {
            u32 *result=row+6*j+1;
            for (unsigned k=0;k<5;++k) result[k]=0x12340000+k;
            typedef _Bool (*Search)(void *,int,u32,void *,void *,void *,void *,void *);
            Search search=j ?
                CALL(0x42026020,_Bool,void *,int,u32,void *,void *,void *,void *,void *) :
                CALL(0x420261a0,_Bool,void *,int,u32,void *,void *,void *,void *,void *);
            row[6*j]=search(derived,offset,6,target,object,source,part,result);
            if (result[0]==(u32)object) result[0]=1;
        }
        row[12]=CALL(0x42026098,u32,void *,int,void *,void *,void *)
                    (derived,offset,object,source,part);
        for (unsigned j=0;j<2;++j) {
            u32 *result=row+14+5*j;
            result[2]=0x1234;
            typedef _Bool (*Upcast)(void *,void *,void *,void *);
            Upcast upcast=j ? CALL(0x420260c4,_Bool,void *,void *,void *,void *) :
                             CALL(0x42026180,_Bool,void *,void *,void *,void *);
            row[13+5*j]=upcast(derived,target,object,result);
            if (result[0]==(u32)object) result[0]=1;
        }
        void *slot=object;
        row[23]=CALL(0x420261dc,_Bool,void *,void *,void **,u32)(target,derived,&slot,i%6);
        row[23]|=2*CALL(0x42029254,_Bool,void *,void *,void **)(derived,target,&slot);
        row[23]|=4*(slot==object);
    }
    emit("types",out,16*96);
    free(out);
}

static void catch_cases(void)
{
    /* Exercise the fallback in isolation. Never destroy live thread state. */
    u32 out[10][8]={{0}};
    u8 enabled=AT(u8,0x3fcd6930);
    u32 *globals=(u32 *)0x3fcd6934;
    u32 saved[2]={globals[0],globals[1]};
    AT(u8,0x3fcd6930)=0;
    u32 *(*slow)(void)=CALL(0x42025ed0,u32 *,void);
    u32 *(*fast)(void)=CALL(0x42025eb0,u32 *,void);
    for (unsigned i=0;i<10;++i) {
        u32 item[20] __attribute__((aligned(16)))={0};
        globals[0]=i==9 ? 0 : i&1 ? (u32)item : 0x12121212;
        globals[1]=i;
        item[4]=0x34343434;
        item[5]=i==8 ? 0x80000000u : i&2 ? -2 : 2;
        item[10]=0x51515151;
        item[12]=0x432b2b00u+(i&1);
        item[13]=i==9 ? 0 : 0x474e5543;
        out[i][0]=(slow()==globals) | 2*(fast()==globals);
        out[i][1]=(u32)CALL(0x42025dd4,void *,void *)(item+12);
        out[i][2]=globals[0]==(u32)item;
        out[i][3]=globals[1];
        out[i][4]=item[4];
        out[i][5]=item[5];
        if (i==9) globals[0]=0;
        if (i==6) item[5]=(u32)-1;
        CALL(0x42025e2c,void,void)();
        out[i][6]=globals[0]==(u32)item ? 1 : globals[0];
        out[i][7]=item[5];
    }
    globals[0]=saved[0];
    globals[1]=saved[1];
    AT(u8,0x3fcd6930)=enabled;
    emit("catchstate",out,sizeof out);
}

static void allocation_cases(void)
{
    u32 result[16]={0};
    result[0]=CALL(0x42025d90,u32,void)()==AT(u32,0x3fcd6928);
    result[1]=CALL(0x42025f54,u32,void)()==AT(u32,0x3fcb8b64);
    for (unsigned i=0;i<4;++i) {
        u8 *a=CALL(0x42025f84,void *,u32)(i*17);
        u8 *b=CALL(0x42025f74,void *,u32)(i*4);
        *a=0x5a+i;
        *b=0x33+i;
        result[2+i]=*a | ((u32)*b<<8);
        if (i&1) CALL(0x42026204,void,void *,u32)(a,i*17);
        else CALL(0x42025dc4,void,void *)(a);
        CALL(0x42025d80,void,void *)(b);
    }
    u32 object[3]={0,0x12345678,0x76543210};
    CALL(0x42025fc4,void,void *)(object);
    result[6]=object[0];
    result[7]=object[2];
    object[0]=0;
    CALL(0x42026124,void,void *)(object);
    result[8]=object[0];
    result[9]=object[1];
    CALL(0x420260f8,void,void *)(object);
    result[10]=object[0];
    CALL(0x42025fd8,void,void *)(malloc(12));
    result[11]=1;
    CALL(0x42026138,void,void *)(malloc(8));
    result[12]=1;
    CALL(0x4202610c,void,void *)(malloc(4));
    result[13]=1;
    CALL(0x42025e8c,void,void *)(NULL);
    u32 *empty=malloc(8);
    empty[0]=empty[1]=0;
    CALL(0x42025e8c,void,void *)(empty);
    result[14]=1;
    result[15]=object[1];
    emit("allocation",result,sizeof result);
}

/* QEMU only. Each test boot gets an independent, disposable flash image. */
/* Use the third sector of the disposable settings partition after the
 * previous fixture closes its store. All offsets are partition-relative. */
static void page_cases(void *p)
{
    u32 r[80] = {0}, page[21], list[3] = {0};
    u32 item[8] = {0xff010101,0,0x656d616e,0,0,0,0x34125678,0};
    u32 other[8] = {0xff010102,0,0x656d616e};
    u32 readback[8] = {0};
    int (*insert)(void *,void *,u32) = CALL(0x4200aa44,int,void *,void *,u32);
    u32 (*find)(void *,u32,void *) = CALL(0x4200aab8,u32,void *,u32,void *);
    int (*erase)(void *,u32) = CALL(0x4200ab28,int,void *,u32);
    r[0] = find(list,0,item);
    for (u32 i = 0; i < 30; ++i) r[1] |= insert(list,item,i);
    r[2] = list[2];
    r[3] = find(list,0,item);
    r[4] = find(list,29,item);
    r[5] = find(list,30,item);
    r[6] = find(list,0,other);
    r[7] = erase(list,29);
    r[8] = list[2];
    r[9] = erase(list,29);
    r[10] = erase(list,0);
    r[11] = find(list,0,item);
    CALL(0x4200aafc,void,void *)(list);
    r[12] = list[0] | list[1] | list[2];

    memset(page,0x5a,sizeof page);
    CALL(0x4200aba0,void,void *)(page);
    r[13] = page[3];
    r[14] = page[5];
    r[15] = page[14];
    page[20] = (u32)p;
    page[2] = 8192;
    int (*init)(void *) = CALL(0x4200abe0,int,void *);
    int (*clear)(void *) = CALL(0x4200ad34,int,void *);
    int (*full)(void *) = CALL(0x4200ad90,int,void *);
    int (*freeing)(void *) = CALL(0x4200ad6c,int,void *);
    int (*write)(void *,void *) = CALL(0x4200af28,int,void *,void *);
    int (*read)(void *,u32,void *) = CALL(0x42028244,int,void *,u32,void *);
    int (*range)(void *,u32,u32,u32) = CALL(0x4200b04c,int,void *,u32,u32,u32);
    int (*single)(void *,u32,u32) = CALL(0x4200aeb8,int,void *,u32,u32);
    int (*advance)(void *,u32,u32) = CALL(0x4200ae50,int,void *,u32,u32);
    int (*data)(void *,void *,u32) = CALL(0x4200b0ec,int,void *,void *,u32);
    int (*purge)(void *,u32,u32) = CALL(0x4200aca4,int,void *,u32,u32);
    r[16] = init(page);
    r[17] = clear(page);
    r[18] = page[3];
    r[19] = full(page);
    r[20] = freeing(page);
    page[4] = 17;
    r[21] = init(page);
    r[22] = page[3];
    r[23] = init(page);
    r[24] = data(page,item,32);
    r[25] = write(page,item);
    r[26] = data(page,item,31);
    r[27] = data(page,item,32);
    r[28] = page[14];
    r[29] = page[15];
    r[30] = page[16];
    r[31] = read(page,0,readback);
    r[32] = !memcmp(item,readback,32);
    r[33] = read(page,126,readback);
    r[34] = advance(page,1,1);
    r[35] = advance(page,0,1);
    r[36] = page[15];
    r[37] = range(page,14,18,2);
    r[38] = page[6];
    r[39] = page[7];
    r[40] = range(page,1,1,2);
    r[41] = range(page,125,127,2);
    r[42] = single(page,126,2);
    r[43] = purge(page,1,1);
    r[44] = purge(page,125,127);
    r[45] = CALL(0x4200ad20,int,void *,u32)(page,0);
    r[46] = read(page,0,readback);
    for (int i=0;i<8;i++) r[47] |= readback[i];
    page[14] = 125;
    r[48] = write(page,item);
    r[49] = write(page,item);
    r[50] = read(page,125,readback);
    r[51] = !memcmp(item,readback,32);
    r[52] = page[14];
    r[53] = full(page);
    r[54] = page[3];
    r[55] = freeing(page);
    r[56] = page[3];
    r[57] = clear(page);
    r[58] = page[16];
    /* Out-of-range partition offset makes backend operations fail. */
    page[2] = 0x100000;
    r[59] = init(page);
    r[60] = page[3];
    page[3] = 0xfffffffe;
    r[61] = range(page,15,17,0);
    r[62] = page[3];
    r[63] = single(page,3,0);
    r[64] = page[3];
    page[3] = 0xfffffffe;
    r[65] = CALL(0x4200ac5c,int,void *,u32)(page,0xfffffffc);
    r[66] = page[3];
    page[3] = 0xfffffffe;
    r[67] = purge(page,1,2);
    r[68] = page[3];
    page[3] = 0xfffffffe;
    r[69] = clear(page);
    r[70] = page[3];
    emit("pages",r,sizeof r);
}

/* Fresh disposable NVS pages. A deliberately zeroed payload tests
 * checksum failure and removal of all slots in the damaged record. */
static void record_cases(void *partition)
{
    u32 r[96]={0}, page[21], copy[21], item[8], cursor=0;
    u8 input[73], out[80];
    for (unsigned i=0;i<sizeof input;++i) input[i]=i*7+5;
    void (*construct)(void *)=CALL(0x4200aba0,void,void *);
    int (*clear)(void *)=CALL(0x4200ad34,int,void *);
    int (*put)(void *,u8,u8,const char *,const void *,u32,u8)=
        CALL(0x4200b154,int,void *,u8,u8,const char *,const void *,u32,u8);
    int (*get)(void *,u8,u8,const char *,void *,u32,u8,u8)=
        CALL(0x4200b700,int,void *,u8,u8,const char *,void *,u32,u8,u8);
    int (*compare)(void *,u8,u8,const char *,const void *,u32,u8,u8)=
        CALL(0x4200b7a4,int,void *,u8,u8,const char *,const void *,u32,u8,u8);
    int (*find)(void *,u8,u8,const char *,u32 *,void *,u8,u8)=
        CALL(0x4200b4e4,int,void *,u8,u8,const char *,u32 *,void *,u8,u8);
    int (*erase)(void *,u8,u8,const char *,int,u8,u8)=
        CALL(0x4200b8c8,int,void *,u8,u8,const char *,int,u8,u8);
    int (*clone)(void *,void *)=CALL(0x4200af80,int,void *,void *);
    int (*purge)(void *,u8)=CALL(0x4200adb0,int,void *,u8);
    int (*read)(void *,u32,void *)=CALL(0x42028244,int,void *,u32,void *);
    _Bool (*valid)(const void *,u8)=CALL(0x4200a954,_Bool,const void *,u8);
    construct(page);
    construct(copy);
    page[20]=copy[20]=(u32)partition;
    page[2]=8192; copy[2]=4096;
    r[0]=put(page,2,1,"id",input,1,255);
    r[1]=purge(page,2);
    r[2]=clear(page); r[3]=clear(copy);
    r[4]=clone(page,copy);
    r[5]=put(page,2,1,"0123456789abcdef",input,1,255);
    r[6]=put(page,2,1,"id",input,9,255);
    r[7]=put(page,2,0x21,"data",input,4001,255);
    r[8]=put(page,2,1,"id",input,1,255);
    r[9]=put(page,2,0x21,"data",input,73,255);
    r[10]=put(page,3,0x42,"fragment",input,32,7);
    r[11]=page[14]; r[12]=page[16];
    r[13]=read(page,1,item);
    r[14]=valid(item,1);
    r[15]=valid(item,124);
    item[1]^=1; r[16]=valid(item,1); item[1]^=1;
    memset(out,0xfe,sizeof out);
    r[17]=CALL(0x4200b44c,int,void *,void *,u32,void *)(page,item,1,out);
    r[18]=!memcmp(out,input,73);r[19]=out[73];
    r[20]=get(page,2,1,"id",out,4,255,255);
    r[21]=get(page,2,1,"id",out,1,255,255);r[22]=out[0];
    r[23]=compare(page,2,1,"id",input,1,255,255);
    r[24]=compare(page,2,1,"id",input+1,1,255,255);
    r[25]=get(page,2,0x21,"data",out,72,255,255);
    r[26]=get(page,2,0x21,"data",out,80,255,255);
    r[27]=!memcmp(input,out,73);
    r[28]=compare(page,2,0x21,"data",input,73,255,255);
    input[44]^=1;
    r[29]=compare(page,2,0x21,"data",input,73,255,255);
    input[44]^=1;
    r[30]=compare(page,2,0x21,"data",input,72,255,255);
    r[31]=get(page,2,4,"id",out,4,255,255);
    r[32]=get(page,3,0x42,"fragment",out,32,6,255);
    r[33]=get(page,3,0x42,"fragment",out,32,7,255);
    r[34]=!memcmp(input,out,32);
    r[35]=find(page,255,0x42,NULL,&cursor,item,255,255);
    r[36]=cursor; r[37]=item[0];
    cursor=1;
    r[38]=find(page,255,255,NULL,&cursor,item,255,255);
    r[39]=cursor; r[40]=item[0];
    r[41]=clone(page,copy);r[42]=copy[14];r[43]=copy[16];
    r[44]=get(copy,2,0x21,"data",out,80,255,255);
    r[45]=!memcmp(input,out,73);
    r[46]=erase(page,2,1,"id",0,255,255);
    r[47]=page[15]; r[48]=page[16];
    r[49]=purge(page,3);
    r[50]=read(page,0,item);r[51]=item[0];
    r[52]=purge(page,2);
    r[53]=read(page,0,item);r[54]=item[0];
    r[55]=CALL(0x4200ad20,int,void *,u32)(page,2);
    r[56]=get(page,2,0x21,"data",out,80,255,255);
    r[57]=page[15];r[58]=page[16];r[59]=page[6];
    r[60]=get(page,2,0x21,"data",out,80,255,255);
    r[61]=CALL(0x4200b2f0,int,void *,u32,int)(page,5,1);
    r[62]=page[15];r[63]=page[16];r[64]=page[6];
    r[65]=clear(page);r[66]=clear(copy);
    emit("records",r,sizeof r);
}

/* Use the disposable emulator partition after the page tests. Exercise
 * store-level lookup, iteration, compaction and remount without exporting
 * any pointers, which vary between the two images. */
static void namespace_cases(void *partition)
{
    u32 r[80]={0}, s[26]={0}, it[14]={255}, item[8]={0}, info[9]={0};
    u8 ns=0, again=0, type=0, value=73;
    void *page=NULL;
    int (*mount)(void *,u32,u32)=CALL(0x4200a0ac,int,void *,u32,u32);
    int (*open)(void *,const char *,_Bool,u8 *)=CALL(0x42009f78,int,void *,const char *,_Bool,u8 *);
    int (*put)(void *,u8,u8,const char *,const void *,u32,_Bool)=
        CALL(0x42009730,int,void *,u8,u8,const char *,const void *,u32,_Bool);
    int (*key)(void *,u8,const char *,u8 *)=CALL(0x42009c80,int,void *,u8,const char *,u8 *);
    int (*count)(void *,u8,u32 *)=CALL(0x42009d8c,int,void *,u8,u32 *);
    int (*erase)(void *,u8,u8,const char *,_Bool)=CALL(0x42009b64,int,void *,u8,u8,const char *,_Bool);
    int (*erase_ns)(void *,u8,_Bool)=CALL(0x42009bfc,int,void *,u8,_Bool);
    int (*purge)(void *,u8)=CALL(0x42009c4c,int,void *,u8);
    int (*size)(void *,u8,u8,const char *,u32 *)=CALL(0x42009cf0,int,void *,u8,u8,const char *,u32 *);
    int (*request)(void *)=CALL(0x4200bdfc,int,void *);
    _Bool (*first)(void *,void *,const char *)=CALL(0x4200a074,_Bool,void *,void *,const char *);
    _Bool (*next)(void *,void *)=CALL(0x42009e5c,_Bool,void *,void *);
    r[0]=mount(s,0,3);
    r[1]=open(s,"test",1,&ns);
    r[2]=key(s,1,"name",&type);
    r[3]=count(s,1,r+4);
    r[5]=erase(s,1,1,"name",0);
    r[6]=erase_ns(s,1,0);
    r[7]=purge(s,1);
    r[8]=size(s,1,0x21,"name",r+9);
    r[10]=request(s+4);
    r[11]=CALL(0x4200bdb8,int,void *)(s+4);
    s[2]=(u32)partition;
    r[12]=mount(s,0,3);
    r[13]=s[25];r[14]=s[6];r[15]=s[9];
    r[16]=open(s,"case",0,&ns);
    r[17]=open(s,"case",1,&ns);
    r[18]=ns;
    r[19]=open(s,"case",0,&again);
    r[20]=again;
    r[21]=put(s,ns,1,"a",&value,1,1);
    r[22]=put(s,ns,0x21,"title","sample",7,1);
    r[23]=key(s,ns,"title",&type);r[24]=type;
    r[25]=key(s,ns,"none",NULL);
    r[26]=size(s,ns,0x21,"title",r+27);
    r[28]=count(s,ns,r+29);
    r[30]=CALL(0x42009278,int,void *,u8,u8,const char *,void **,void *,u8,u8,u32 *)
        (s,ns,1,"a",&page,item,255,255,r+31);
    r[32]=page!=NULL;r[33]=item[6]&255;
    CALL(0x42009e20,void,void *,void *,void *)(s,item,info);
    r[34]=!memcmp(info,"case",5);r[35]=info[4];r[36]=info[8];
    r[37]=first(s,it,"missing");
    r[38]=first(s,it,"case");r[39]=it[9];r[40]=it[13];
    r[41]=next(s,it);r[42]=it[9];r[43]=it[13];
    r[44]=next(s,it);
    r[45]=mount(s,0,3);
    r[46]=open(s,"case",0,&again);r[47]=again;
    r[48]=key(s,ns,"title",&type);
    r[49]=request(s+4);
    r[50]=s[6];r[51]=s[9];
    r[52]=request(s+4);
    r[53]=s[6];r[54]=s[9];
    r[55]=erase(s,ns,1,"a",0);
    r[56]=erase(s,ns,1,"a",0);
    r[57]=purge(s,ns);
    r[58]=count(s,ns,r+59);
    r[60]=erase_ns(s,ns,1);
    r[61]=count(s,ns,r+62);
    memset(s+17,0xff,32);
    r[63]=open(s,"full",1,&again);
    CALL(0x42009f14,void,void *)(s+14);
    r[64]=s[16];r[65]=!s[14]&&!s[15];
    CALL(0x4200bda4,void,void *)(s+4);
    r[66]=s[6];r[67]=!s[4]&&!s[5];
    CALL(0x42009f44,void,void *)(s);
    emit("namespaces",r,sizeof r);
}

/* Disposable emulator flash only. Model loss of power by reopening the
 * partition at specific write boundaries, without a clean close. */
static void blob_cases(void *partition)
{
    u32 *r=calloc(112,sizeof(u32)), s[26]={0}, item[8]={0}, list[3]={0};
    u8 *data=malloc(8192), *out=malloc(5002);
    void *page=NULL;
    if (!r || !data || !out) return;
    for (u32 i=0;i<8192;++i) data[i]=(u8)(i*5+i/37+13);
    int (*clear)(void *,u32,u32)=CALL(0x4200a530,int,void *,u32,u32);
    int (*mount)(void *,u32,u32)=CALL(0x4200a0ac,int,void *,u32,u32);
    int (*put)(void *,u8,u8,const char *,const void *,u32,_Bool)=
        CALL(0x42009730,int,void *,u8,u8,const char *,const void *,u32,_Bool);
    int (*get)(void *,u8,u8,const char *,void *,u32)=
        CALL(0x42009ab8,int,void *,u8,u8,const char *,void *,u32);
    int (*write_blob)(void *,u8,const char *,const void *,u32,u8,_Bool)=
        CALL(0x420092f8,int,void *,u8,const char *,const void *,u32,u8,_Bool);
    int (*read_blob)(void *,u8,const char *,void *,u32)=
        CALL(0x420099a0,int,void *,u8,const char *,void *,u32);
    int (*compare)(void *,u8,const char *,const void *,u32)=
        CALL(0x420094d4,int,void *,u8,const char *,const void *,u32);
    int (*remove)(void *,u8,const char *,_Bool,u8)=
        CALL(0x420095d8,int,void *,u8,const char *,_Bool,u8);
    int (*find)(void *,u8,u8,const char *,void **,void *,u8,u8,u32 *)=
        CALL(0x42009278,int,void *,u8,u8,const char *,void **,void *,u8,u8,u32 *);
    int (*record)(void *,u8,u8,const char *,const void *,u32,u8)=
        CALL(0x4200b154,int,void *,u8,u8,const char *,const void *,u32,u8);
    int (*indices)(void *,void *)=CALL(0x42008edc,int,void *,void *);
    void (*reconcile)(void *,void *)=CALL(0x42008f9c,void,void *,void *);
    void (*orphans)(void *,void *)=CALL(0x42009144,void,void *,void *);

    r[0]=get(s,3,1,"k",out,1);
    r[1]=put(s,3,1,"k",data,1,1);
    r[2]=remove(s,3,"k",1,255);
    r[3]=clear(partition,0,3*4096);
    s[2]=(u32)partition;
    r[4]=mount(s,0,3);
    r[5]=write_blob(s,3,"huge",data,8001,0,1);
    r[6]=write_blob(s,3,"large",data,5000,0,1);
    r[7]=s[6]; r[8]=s[9];
    r[9]=find(s,3,0x48,"large",&page,item,255,255,NULL);
    r[10]=item[6]; r[11]=item[7];
    r[12]=compare(s,3,"large",data,5000);
    r[13]=compare(s,3,"large",data,4999);
    r[14]=read_blob(s,3,"large",out,4999);
    memset(out,0xce,5002);
    r[15]=read_blob(s,3,"large",out,5000);
    r[16]=!memcmp(out,data,5000);r[17]=out[5000];
    r[18]=mount(s,0,3);
    memset(out,0,5000);
    r[19]=get(s,3,0x41,"large",out,5000);
    r[20]=!memcmp(out,data,5000);
    r[21]=indices(s,list); r[22]=list[2];
    reconcile(s,list); r[23]=list[2];
    if (list[0]) {
        u32 *b=(u32 *)list[0];
        r[24]=b[7];r[25]=b[8];r[26]=b[9];
        free(b);
    }
    memset(list,0,sizeof list);
    r[27]=remove(s,3,"large",1,0);
    r[28]=read_blob(s,3,"large",out,5000);
    r[29]=remove(s,3,"large",1,255);
    r[30]=clear(partition,0,3*4096);
    r[31]=mount(s,0,3);
    r[32]=put(s,3,0x41,"k",data,47,1);
    r[33]=compare(s,3,"k",data,47);
    r[34]=put(s,3,0x41,"k",data,47,1);
    r[35]=((u32 *)s[5])[14];
    r[36]=put(s,3,0x41,"k",data+1,47,1);
    r[37]=find(s,3,0x48,"k",&page,item,255,255,NULL);
    r[38]=item[7];
    r[39]=mount(s,0,3);
    r[40]=get(s,3,0x41,"k",out,47);
    r[41]=!memcmp(out,data+1,47);
    r[42]=remove(s,3,"k",1,255);
    r[43]=find(s,3,0x42,"k",&page,item,255,255,NULL);
    r[44]=write_blob(s,3,"empty",data,0,0,1);
    r[45]=read_blob(s,3,"empty",out,0);
    r[46]=remove(s,3,"empty",1,255);

    /* A partial generation, a mismatched index and a valid legacy record. */
    u8 bad[8]={39,0,0,0,1,0,255,255};
    r[47]=record((void *)s[5],3,0x42,"lost",data,32,0);
    r[48]=record((void *)s[5],3,0x42,"bad",data,32,0);
    r[49]=record((void *)s[5],3,0x48,"bad",bad,8,255);
    r[50]=record((void *)s[5],3,0x41,"old",data,41,255);
    r[51]=indices(s,list);r[52]=list[2];
    reconcile(s,list);r[53]=list[2];
    orphans(s,list);
    r[54]=find(s,3,0x42,"lost",&page,item,255,255,NULL);
    r[55]=find(s,3,0x48,"bad",&page,item,255,255,NULL);
    r[56]=find(s,3,0x42,"bad",&page,item,255,255,NULL);
    r[57]=get(s,3,0x41,"old",out,41);
    r[58]=!memcmp(data,out,41);
    r[59]=record((void *)s[5],3,0x42,"orphan",data,31,128);
    r[60]=mount(s,0,3);
    r[61]=find(s,3,0x42,"orphan",&page,item,255,255,NULL);

    /* A programmed word with an empty slot bitmap is an interrupted append. */
    r[62]=clear(partition,0,3*4096);
    r[63]=mount(s,0,3);
    r[64]=put(s,3,1,"keep",data,1,1);
    u32 word=0x12345678;
    r[65]=CALL(0x4200a500,int,void *,u32,void *,u32)(partition,96,&word,4);
    r[66]=mount(s,0,3);
    u32 *head=(u32 *)s[4];
    r[67]=head[14];r[68]=head[16];r[69]=head[6];
    r[70]=CALL(0x4200a4d0,int,void *,u32,void *,u32)(partition,96,r+71,4);
    r[72]=CALL(0x4200ad6c,int,void *)(head);
    r[73]=CALL(0x4200bdb8,int,void *)(s+4);
    r[74]=record((void *)s[5],3,1,"partial",data+1,1,255);
    r[75]=CALL(0x4200be98,int,void *,void *,u32,u32)(s+4,partition,0,3);
    r[76]=s[6];r[77]=s[9];
    r[78]=get(s,3,1,"keep",out,1);r[79]=out[0];
    r[80]=get(s,3,1,"partial",out,1);
    r[81]=mount(s,0,3);
    r[82]=get(s,3,1,"keep",out,1);r[83]=out[0];
    u32 probe[21];
    void (*construct)(void *)=CALL(0x4200aba0,void,void *);
    int (*load)(void *,void *,u32)=CALL(0x4200bc68,int,void *,void *,u32);
    construct(probe);
    r[84]=load(probe,NULL,0);
    r[85]=load(probe,partition,0x100);
    r[86]=probe[3];
    r[87]=load(probe,partition,0);
    r[88]=probe[3];
    construct(probe);
    probe[3]=0xfffffffe;probe[20]=(u32)partition;
    probe[2]=((u32 *)s[4])[2];
    r[89]=CALL(0x4200b930,int,void *)(probe);
    r[90]=probe[14];r[91]=probe[15];r[92]=probe[16];
    CALL(0x4200aafc,void,void *)(probe+17);
    r[93]=clear(partition,0,3*4096);
    r[94]=mount(s,0,3);
    r[95]=put(s,3,1,"replace",data,1,1);
    r[96]=put(s,3,1,"replace",data,1,1);
    r[97]=((u32 *)s[5])[14];
    r[98]=put(s,3,0x21,"replace","value",6,1);
    r[99]=get(s,3,0x21,"replace",out,6);
    r[100]=!memcmp(out,"value",6);
    r[101]=get(s,3,1,"replace",out,1);
    CALL(0x42009f44,void,void *)(s);
    emit("blobs",r,112*4);
    free(out);free(data);free(r);
}

static void storage_cases(void)
{
    u32 r[96] = {0}, id = 0, ro = 0, kind = 0;
    u8 byte = 0, data[8] = {0}, blob[] = {0x81,0,0xff,7,5};
    u16 half = 0;
    u32 word = 0, length = 0;
    void *it = NULL, *h = NULL, *extra = NULL;
    void *m = CALL(0x4200a5a8,void *,void)();
    r[0] = m != NULL;
    r[1] = CALL(0x4200a790,int,void *,char *)(m,"01234567890123456");
    r[2] = CALL(0x42008c74,int,char *,char *,u32,void **)(NULL,NULL,255,&it);
    r[3] = CALL(0x42008d18,int,void **)(NULL);
    r[4] = CALL(0x42008dd4,int,char *)("missing");
    r[5] = CALL(0x42008748,int,char *)("nvs");
    r[6] = CALL(0x42008748,int,char *)("nvs");
    r[7] = CALL(0x4200a5e0,void *,void *,char *)(m,"nvs") != NULL;
    r[8] = CALL(0x420087a4,int,char *,char *,u32,u32 *)("missing","vec",1,&id);
    r[9] = CALL(0x4200884c,int,char *,u32,u32 *)("vec",0,&id);
    r[10] = CALL(0x4200884c,int,char *,u32,u32 *)("vec",1,&id);
    r[11] = id != 0;
    r[12] = CALL(0x42008674,int,u32,void **)(id,&h);
    r[13] = h != NULL;
    if (!h) { uart_line("NVS handle unavailable\n"); return; }
    r[14] = CALL(0x42008918,int,u32,char *,u8)(id,"a",0xa5);
    r[15] = CALL(0x42008978,int,u32,char *,u16)(id,"b",0xbabe);
    r[16] = CALL(0x420089d8,int,u32,char *,u32)(id,"c",0xfedc1234);
    r[17] = CALL(0x42008a88,int,u32,char *,char *)(id,"s","hello");
    r[18] = CALL(0x42008ae0,int,u32,char *,void *,u32)(id,"d",blob,sizeof blob);
    r[19] = CALL(0x42008a34,int,u32)(id);
    r[20] = CALL(0x42008b3c,int,u32,char *,u8 *)(id,"a",&byte);
    r[21] = byte;
    r[22] = CALL(0x42008b94,int,u32,char *,u16 *)(id,"b",&half);
    r[23] = half;
    r[24] = CALL(0x42008bec,int,u32,char *,u32 *)(id,"c",&word);
    r[25] = word;
    r[26] = CALL(0x42008bec,int,u32,char *,u32 *)(id,"a",&word);
    r[27] = word;
    r[28] = CALL(0x42008864,int,u32,char *,u32 *)(id,"d",&kind);
    r[29] = kind;
    r[30] = CALL(0x42008864,int,u32,char *,u32 *)(id,"s",NULL);
    int (*read_value)(u32,u32,char *,void *,u32 *) =
        CALL(0x42008698,int,u32,u32,char *,void *,u32 *);
    r[31] = read_value(id,0x41,"d",NULL,&length);
    r[32] = length;
    length = 4;
    r[33] = read_value(id,0x41,"d",data,&length);
    r[34] = length;
    memcpy(r+35,data,8);
    r[37] = read_value(id,0x41,"d",data,&length);
    memcpy(r+38,data,8);
    r[40] = read_value(id,0x21,"s",data,NULL);
    length = sizeof data;
    r[41] = read_value(id,0x21,"s",data,&length);
    r[42] = length;
    memcpy(r+43,data,8);
    r[45] = CALL(0x4200a2cc,int,void *,char *,void *,u32)(h,"s",data,6);
    r[46] = CALL(0x4200a2f4,int,void *,char *,void *,u32)(h,"d",data,5);
    r[47] = CALL(0x4200a35c,int,void *,u32,char *,u32 *)(h,0x21,"s",r+48);
    r[49] = CALL(0x4200a384,int,void *,char *,u32 *)(h,"d",r+50);
    r[51] = CALL(0x4200a474,int,void *,u32 *)(h,r+52);
    r[53] = CALL(0x42008c74,int,char *,char *,u32,void **)("nvs","vec",255,&it);
    while (it && r[54] < 16) {
        ++r[54];
        r[55] = CALL(0x42008d18,int,void **)(&it);
    }
    r[56] = it == NULL;
    r[57] = CALL(0x4200884c,int,char *,u32,u32 *)("vec",0,&ro);
    r[58] = CALL(0x42008918,int,u32,char *,u8)(ro,"a",7);
    r[59] = CALL(0x420088c4,int,u32,char *)(ro,"b");
    r[60] = CALL(0x420088c4,int,u32,char *)(id,"b");
    r[61] = CALL(0x42008b94,int,u32,char *,u16 *)(ro,"b",&half);
    CALL(0x42008e78,void,u32)(ro);
    r[62] = CALL(0x42008a34,int,u32)(ro);
    CALL(0x42008e78,void,u32)(ro);
    r[63] = CALL(0x4200a604,int,void *,char *,char *,u32,void **)(m,"nvs","vec",2,&extra);
    if (!extra) return;
    memcpy(r+64,(u8 *)extra+16,4);
    r[65] = CALL(0x4200a82c,int,void *,void *)(m,extra);
    r[66] = CALL(0x4200a82c,int,void *,void *)(m,extra);
    CALL(0x4200a218,void,void *)(extra);
    u32 invalid[5] = {0};
    r[67] = CALL(0x4200a22c,int,void *,u32,char *,void *,u32)(invalid,1,"a",data,1);
    r[68] = CALL(0x4200a268,int,void *,char *,void *,u32)(invalid,"d",data,5);
    r[69] = CALL(0x4200a2a4,int,void *,u32,char *,void *,u32)(invalid,1,"a",data,1);
    r[70] = CALL(0x4200a31c,int,void *,char *,char *)(invalid,"s",NULL);
    r[71] = CALL(0x4200a3e0,int,void *)(invalid);
    r[72] = CALL(0x4200a414,int,void *)(invalid);
    r[73] = CALL(0x4200a43c,int,void *,char *)(invalid,"a");
    r[75] = 999;
    r[74] = CALL(0x4200a474,int,void *,u32 *)(invalid,r+75);
    void *first = AT(void *,0x3fcc711c);
    r[76] = CALL(0x42008728,void *,void *,void *,char *)(first,NULL,"nvs") != NULL;
    r[77] = CALL(0x42008728,void *,void *,void *,char *)(first,NULL,"missing") == NULL;
    r[78] = CALL(0x42008da8,int,char *)("nvs");
    r[79] = CALL(0x42008a34,int,u32)(id);
    r[80] = CALL(0x4200a854,int,void *,char *)(m,"nvs");
    void *p = NULL;
    r[81] = CALL(0x4200a560,int,char *,void **)("nvs",&p);
    if (!p) return;
    r[82] = CALL(0x4200a4d0,int,void *,u32,void *,u32)(p,0,r+83,4);
    r[84] = CALL(0x4200a4e8,int,void *,u32,void *,u32)(p,0,r+85,4);
    /* Rejected offsets exercise the two partition write wrappers. */
    r[86] = CALL(0x4200a500,int,void *,u32,void *,u32)(p,0x100000,data,4);
    r[87] = CALL(0x4200a518,int,void *,u32,void *,u32)(p,0x100000,data,4);
    r[88] = CALL(0x4200a6e0,int,void *,void *,u32,u32)(m,p,0,3);
    r[89] = CALL(0x4200884c,int,char *,u32,u32 *)("vec",0,&ro);
    r[90] = CALL(0x42008bec,int,u32,char *,u32 *)(ro,"c",r+91);
    CALL(0x42008e78,void,u32)(ro);
    r[92] = CALL(0x4200a854,int,void *,char *)(m,"nvs");
    emit("storage",r,sizeof r);
    page_cases(p);
    record_cases(p);
    namespace_cases(p);
    blob_cases(p);
}

/* Exercise endpoint state with an isolated register array. */
static void transfer_cases(void)
{
    u32 r[64] = {0};
    u8 *regs=calloc(1,4096);
    if (!regs) return;
    u32 prev=AT(u32,0x3fcd66e4);
    AT(u32,0x3fcd66e4)=(u32)regs;
    memset((void *)0x3fcc58e8,0,996);
    AT(u8,0x3fcd67cc)=0;
    AT(u8,0x3fcd67d0)=0;
    AT(u32,0x3fcd6784)=0;
    AT(u32,0x3fcd6788)=0;
    u8 desc[8]={7,5,0x81,3,64,0,1};
    r[0]=CALL(0x4038ded4,int,u8,u8 *)(0,desc);
    r[1]=CALL(0x4038e7f0,int,u8,u8)(0,0x90);
    r[2]=CALL(0x4038ea34,int,u8,u8)(0,0x90);
    int (*read_ep)(u8,u8,u8 *,u32)=CALL(0x4038f3a0,int,u8,u8,u8 *,u32);
    int (*write_ep)(u8,u8,u8 *,u32)=CALL(0x4038f000,int,u8,u8,u8 *,u32);
    r[3]=read_ep(0,1,NULL,1);
    r[4]=write_ep(0,0x81,NULL,1);
    r[5]=read_ep(0,0x10,NULL,0);
    r[6]=write_ep(0,0x90,NULL,0);
    r[7]=read_ep(0,1,regs,16);
    r[8]=write_ep(0,0x81,regs,16);
    CALL(0x4038dc0c,void,u8,u16)(0,0x5aa5);
    r[9]=AT(u16,0x3fcd67a0);
    u8 *transfer=(u8 *)(0x3fcc58e8+100+3*28);
    for (unsigned i=0;i<4;++i) {
        u32 *out=r+10+6*i;
        AT(u32,regs+0x960)=i&1 ? 0xffffffff : 0x6a55aaaa;
        AT(u32,regs+0x970)=(9+i)<<19;
        AT(u32,regs+0x808)=(2046+i)<<8;
        AT(u32,transfer+8)=i<2 ? 0 : 16;
        transfer[19]=1;
        CALL(0x4038d3a0,void,u32,u32,u32)(0,3,i+1);
        out[0]=AT(u32,regs+0x960);
        out[1]=AT(u8,0x3fcd67d0);
        memcpy(out+2,transfer+16,8);
        out[4]=AT(u32,regs+0x834);
        out[5]=AT(u32,transfer+12);
    }
    AT(u32,0x3fcd6788)=0x00180000;
    AT(u32,regs+0x960)=0;
    CALL(0x4038cee8,void,u32,u32)(0,3);
    r[34]=AT(u32,0x3fcd6788);
    r[35]=AT(u32,0x3fcd6784);
    for (unsigned i=0;i<3;++i) {
        AT(u32,regs+0x14)=0x300000 | (i==2);
        AT(u32,regs+0x18)=i ? 0x300000 : 0;
        CALL(0x4038f978,void,u8)(0);
        r[36+i]=AT(u32,regs+0x14);
    }
    AT(u8,0x3fcd1b0a)=0;
    AT(u8,0x3fcd1c58)=0;
    AT(u8,0x3fcd1b0b)=0;
    AT(u32,0x3fcd1b10)=0;
    CALL(0x4038365c,void,void)();
    r[39]=AT(u8,0x3fcd1b0b);
    r[40]=AT(u32,0x3fcd1b10)!=0;
    u8 setup[8]={0x80,6,0,3};
    u8 *reply=regs+0x100;
    u32 count=0;
    AT(u16,0x3fcd1362)=0xffff;
    AT(u8,0x3fccbfa6)=1;
    AT(u8,0x3fccbb04)=3;
    r[41]=CALL(0x403a486c,int,u8,u8 *,u8 **,u32 *)(0,setup,&reply,&count);
    r[42]=count;
    memcpy(r+43,reply,4);
    CALL(0x403a536c,void,u8 *,u16)(setup,5);
    memcpy(r+44,setup,8);
    AT(u32,0x3fcd66e4)=prev;
    free(regs);
    emit("transfer",r,sizeof r);
}

/* Exercise the two command queues without starting live UART consumers. */
static void dispatcher_cases(void)
{
    typedef void (*Message)(u8,u8,u8 *,u16,void *);
    Message link = CALL(0x4039e030,void,u8,u8,u8 *,u16,void *);
    Message command = CALL(0x40385928,void,u8,u8,u8 *,u16,void *);
    u8 replies[4][16] = {{0}};
    AT(u32,0x3fcd4444) = 0;
    AT(u32,0x3fcd444c) = 8;
    AT(u8,0x3fcd5666) = 0;
    AT(u8,0x3fcd5667) = 0;
    AT(void *,0x3fccff34) = NULL;
    memset((void *)0x3fcd5668,0xa5,24);
    for (unsigned i=0; i<4; ++i) {
        u8 selector = i&1 ? 5 : 2;
        AT(u8,0x3fcc9a58) = i>>1;
        AT(u16,0x3fccdc60) = 0xfffe + i;
        command(5,0x81+i,&selector,1,NULL);
        memcpy(replies[i],(void *)0x3fcd5666,2);
        memcpy(replies[i]+2,(void *)(0x3fcd5668+6*i),6);
        memcpy(replies[i]+8,(void *)0x3fcd5668,6);
    }
    emit("deferred_queries",replies,sizeof replies);

    void *queue = ((CreateQueue)0x42033d38)(5,1,0);
    u32 (*depth)(void *) = (u32 (*)(void *))0x40397a1c;
    if (!queue) return;
    AT(void *,0x3fcd3e68) = queue;
    memset((void *)0x3fcd3be4,0,28);
    u8 keys[8][32] = {{0}};
    for (unsigned i=0; i<8; ++i) {
        u8 data[] = {0x34,0x12,i==3 ? 2 : i,0xab};
        link(i==1 ? 0x53 : 0x59,0,data,i==0 ? 3 : 4,NULL);
        memcpy(keys[i],(void *)0x3fcd3be4,28);
        keys[i][28] = depth(queue);
    }
    emit("snapshot_keys",keys,sizeof keys);

    u32 values[] = {4,0xffffffff,0xffffffff,0,9};
    u32 counters[5][3];
    memset((void *)0x3fcc8788,0,12);
    for (unsigned i=0; i<5; ++i) {
        link(1,0,(u8 *)&values[i],i ? 4 : 3,NULL);
        memcpy(counters[i],(void *)0x3fcc8788,12);
    }
    emit("host_counters",counters,sizeof counters);

    /* The six-byte prefix gates log retention until the first PC frame. */
    u8 text[164], retained[4][8];
    memset(text,'A',sizeof text);
    memcpy(text,"PANIC ",6);
    for (unsigned i=0; i<4; ++i) {
        memset((void *)0x3fcd3c1c,0x55,161);
        AT(u8,0x3fcd41a8) = i==3;
        link(3,0,text,i==0 ? 5 : i==1 ? 6 : sizeof text,NULL);
        memcpy(retained[i],(void *)0x3fcd3c1c,3);
        retained[i][3]=AT(u8,0x3fcd3c22);
        memcpy(retained[i]+4,(void *)0x3fcd3cb9,4);
    }
    emit("log_prefix",retained,sizeof retained);
}


/* Exercise the public PSA boundary and its backends without requiring
 * peripheral emulation. Short outputs must remain completely unchanged. */
static void digest_cases(void)
{
    u32 op[24] = {0}, scratch[56], result[96] = {0};
    u8 output[68];
    unsigned n = 0;
    int (*setup)(void *,u32) = CALL(0x420245ac,int,void *,u32);
    int (*update)(void *,const void *,size_t) = CALL(0x42024608,int,void *,const void *,size_t);
    int (*finish)(void *,void *,size_t,size_t *) = CALL(0x42024644,int,void *,void *,size_t,size_t *);
    int (*cancel)(void *) = CALL(0x42024540,int,void *);
    size_t used = 99;
    memset(output, 0xa5, sizeof output);
    result[n++] = update(op,NULL,0);
    result[n++] = finish(op,output,32,&used);
    result[n++] = used;
    result[n++] = setup(op,1);
    result[n++] = setup(op,0x020000ff);
    result[n++] = cancel(op);
    op[0] = 99;
    result[n++] = setup(op,0x02000009);
    result[n++] = op[0];
    static const u32 algorithms[] = {5,8,9,10,11,3};
    static const unsigned lengths[] = {20,28,32,48,64,16};
    for (unsigned i = 0; i < 6; ++i) {
        result[n++] = setup(op,0x02000000u + algorithms[i]);
        result[n++] = op[0];
        result[n++] = update(op,NULL,0);
        used = 99;
        result[n++] = finish(op,output+2,lengths[i]-1,&used);
        result[n++] = used;
        result[n++] = op[0];
    }
    emit("digest_guard",output,sizeof output);
    result[n++] = setup(op,0x02000003);
    result[n++] = update(op,"abc",3);
    result[n++] = finish(op,output+2,16,&used);
    result[n++] = used;
    emit("rom_digest",output,sizeof output);
    result[n++] = CALL(0x42024570,int,void *,void *,size_t,size_t *)(op,NULL,0,&used);
    result[n++] = CALL(0x420249c4,int,void *,u32)(NULL,0x02000009);
    result[n++] = CALL(0x420248b0,int,void *,void *,size_t)(op,NULL,1);
    result[n++] = CALL(0x420248fc,int,void *,void *,size_t,size_t *)(op,output,32,&used);
    result[n++] = CALL(0x42024978,int,void *)(NULL);
    result[n++] = CALL(0x42025648,int,void *,u32)(op,0x02000009);
    result[n++] = CALL(0x4202568c,int,void *,void *,size_t)(op,NULL,1);
    result[n++] = CALL(0x420256b8,int,void *,void *,size_t,size_t *)(op,output,16,&used);
    result[n++] = CALL(0x42025708,int,void *)(op);
    result[n++] = CALL(0x420257c8,int,void *)(op);
    result[n++] = CALL(0x420257e0,int,void *)(op);
    result[n++] = CALL(0x420244a0,int,void)();
    result[n++] = CALL(0x420246e0,int,void)();
    result[n++] = CALL(0x42024490,int,void)();
    memset(scratch,0x6a,sizeof scratch);
    CALL(0x42025770,void,void *,size_t)(scratch,17);
    emit("zeroed",scratch,24);
    CALL(0x42025788,void,void *,size_t)(NULL,0);
    memset(scratch,0,44);
    scratch[6] = 1;
    scratch[7] = 22;
    result[n++] = CALL(0x420244d8,int,void *)(scratch);
    result[n++] = CALL(0x420244f4,int,void *)(scratch);
    result[n++] = CALL(0x42024848,int,unsigned,void *)(23,scratch);
    result[n++] = CALL(0x420244f4,int,void *)(scratch);
    result[n++] = CALL(0x420252e8,int,void *,void *,size_t)(scratch,NULL,1);
    result[n++] = CALL(0x42025318,int,void *,void *,size_t,size_t *)(NULL,output,0,&used);
    memset(scratch,0x5a,sizeof scratch);
    result[n++] = CALL(0x42025354,int,void *)(scratch);
    emit("abort1",scratch,sizeof scratch);
    memset(scratch,0x3d,sizeof scratch);
    result[n++] = CALL(0x42024c8c,int,void *,u32)(scratch,2);
    emit("start256",scratch,sizeof scratch);
    result[n++] = CALL(0x42024ca4,int,void *,void *,size_t)(scratch,NULL,1);
    result[n++] = CALL(0x42024cd4,int,void *,void *,size_t,size_t *,u32)(NULL,output,0,&used,0);
    memset(scratch,0x5a,sizeof scratch);
    result[n++] = CALL(0x42024d24,int,void *)(scratch);
    emit("abort256",scratch,sizeof scratch);
    memset(scratch,0x3d,sizeof scratch);
    result[n++] = CALL(0x42024f78,int,void *,u32)(scratch,4);
    emit("start512",scratch,sizeof scratch);
    result[n++] = CALL(0x42024f90,int,void *,void *,size_t)(scratch,NULL,1);
    result[n++] = CALL(0x42024fc0,int,void *,void *,size_t,size_t *,u32)(NULL,output,0,&used,0);
    memset(scratch,0x5a,sizeof scratch);
    result[n++] = CALL(0x42025010,int,void *)(scratch);
    emit("abort512",scratch,sizeof scratch);

    void *handle = CALL(0x42021f84,void *,void)();
    result[n++] = !!handle;
    if (handle) CALL(0x42021fd8,void,void *,void *)(handle,NULL);
    result[95] = n;
    emit("digest_status",result,sizeof result);
}


/* The writer and digest callbacks are test doubles. No partitions are used. */
typedef struct { int status; u32 bytes, hashed, cancelled, starts; } MockUpdate;
static int mock_begin(MockUpdate *s,u32 size) { (void)size; return s->status; }
static int mock_write(MockUpdate *s,const void *p,u16 size)
{
    (void)p;
    s->bytes += size;
    return s->status;
}
static int mock_end(MockUpdate *s) { return s->status; }
static void mock_cancel(MockUpdate *s) { ++s->cancelled; }
static void mock_start(MockUpdate *s) { ++s->starts; }
static void mock_hash(MockUpdate *s,const void *p,u16 size) { (void)p; s->hashed += size; }
static int mock_finish(MockUpdate *s,u8 *p)
{
    memset(p,0x71,32);
    return s->status != 77;
}

static void session_cases(void)
{
    const uintptr_t writer[] = {(uintptr_t)mock_begin,(uintptr_t)mock_write,
                                (uintptr_t)mock_end,(uintptr_t)mock_cancel};
    const uintptr_t digest[] = {(uintptr_t)mock_start,(uintptr_t)mock_hash,(uintptr_t)mock_finish};
    int (*begin)(void *,u32,const void *,u32 *) = CALL(0x4201d2bc,int,void *,u32,const void *,u32 *);
    int (*finish)(void *,u32 *) = CALL(0x4201d43c,int,void *,u32 *);
    u32 session[16] = {0};
    u8 *flags = (u8 *)session+12;
    u8 expected[32];
    memset(expected,0x71,sizeof expected);
    u32 detail, results[24][10] = {0};
    for (int i = 0; i < 24; ++i) {
        MockUpdate mock = {0};
        u32 *out = results[i];
        memset(session,0,sizeof session);
        session[0] = (uintptr_t)writer;
        session[1] = (uintptr_t)digest;
        session[2] = (uintptr_t)&mock;
        flags[0] = i == 1;
        flags[1] = 1;
        flags[16] = i & 1 ? 0 : 6;
        if (i >= 4 && i < 8) mock.status = -1000 - (i-4);
        unsigned size = i == 0 ? 0 : i == 2 ? 0xf0001 : i == 3 ? 0xf0000 : 8;
        out[0] = begin(session,size,expected,&detail);
        out[1] = detail;
        out[2] = session[3];
        if (i >= 8) {
            session[5] = i == 8 ? 3 : 8;
            if (i == 9) flags[17] ^= 1;
            mock.status = i == 10 ? 77 : i == 11 ? -1000 : i == 12 ? -3 : 0;
            if (i >= 14) {
                int (*write_chunk)(void *,u16,const void *,u16,u32 *,u8 *) =
                    CALL(0x4201d34c,int,void *,u16,const void *,u16,u32 *,u8 *);
                session[5] = i == 14 ? 4 : 0;
                session[6] = i == 14 ? 1 : i == 23 ? 0x00050000u : 0;
                mock.status = i == 19 ? -1000 : i == 20 ? -20 : 0;
                u8 ack = 0;
                unsigned amount = i == 16 ? 0 : i == 17 ? 505 : i == 18 ? 9 : i == 21 ? 8 : 4;
                out[0] = write_chunk(session,i==15 ? 1 : 0,expected,amount,&detail,&ack);
                out[1] = detail;
                out[2] = ack | (session[6] << 8);
                mock.status = 0;
            }
            out[3] = finish(session,&detail);
            out[4] = detail;
        }
        out[5] = session[3];
        out[6] = mock.cancelled;
        out[7] = mock.starts;
        out[8] = mock.bytes;
        out[9] = mock.hashed;
    }
    emit("ota_session",results,sizeof results);
}

/* Batch 400 comparison cases. */
/* Compare the entire report buffer, including the sentinel bytes beyond capacity. */
static void output_cases(void)
{
    u32 storage[220] = {0};
    u8 *pad = (u8 *)storage;
    u16 values[24];
    u8 reports[12][72], *out;
    u16 motor[4] = {65535,32768,129,0};
    for (unsigned i = 0; i < 24; ++i)
        values[i] = 0x0123U + i * 771U;
    values[20] = 0;
    memset(reports,0xac,sizeof reports);
    for (int i = 0; i < 12; ++i) {
        out = reports[i] + 4;
        u16 pending = i == 4 ? 0 : 0xaff;
        int n = 0;
        switch (i / 2) {
        case 0:
            n = CALL(0x42018c04,int,void *,u16 *,void *,void *,u16)
                (pad,&pending,values,out,i ? 48 : 47);
            break;
        case 1:
            pad[145] = 1;
            pad[146] = i & 1;
            n = CALL(0x42018f80,int,void *,void *,void *,void *,u16,u32)
                (pad,motor,NULL,out,64,0);
            reports[i][3] = CALL(0x42018de4,int,void *,void *,u16,void *,u32)
                (pad,out,i == 2 ? 4 : 64,motor,0);
            break;
        case 2:
            n = CALL(0x42018d08,int,void *,u16 *,void *,void *,u16)
                (pad,&pending,values,out,32);
            break;
        case 3:
            n = CALL(0x420191a8,int,void *,void *,void *,void *,u16)
                (pad,motor,NULL,out,i == 6 ? 31 : 32);
            reports[i][3] = CALL(0x42018d60,int,void *,void *,u16,void *)(pad,out,n,motor+2);
            break;
        case 4:
            n = CALL(0x4201aa80,int,void *,void *,void *,void *,u16)
                (pad,motor,NULL,out,i == 8 ? 7 : 8);
            reports[i][3] = CALL(0x4201ab0c,int,void *,void *,u16,void *)(pad,out,n,motor+2);
            break;
        case 5:
            n = CALL(0x4201b88c,int,void *,u16 *,void *,void *,u16)
                (pad,&pending,values,out,i == 10 ? 64 : 65);
            break;
        }
        reports[i][0] = n;
        reports[i][1] = pending;
        reports[i][2] = pending >> 8;
    }
    emit("pad_reports",reports,sizeof reports);
}

static void effect_cases(void)
{
    u8 results[12][48] = {{0}};
    const int factors[6] = {-3,0,1,50,100,275};
    for (unsigned i = 0; i < 12; ++i) {
        u8 effect[5] = {i % 4,1,8,i % 8 + 1,33};
        u8 *row = results[i];
        CALL(0x4201cb7c,void,void *,void *)(effect,row);
        if (i == 7 || i == 8) row[0] = 0x71;
        CALL(0x4201cc34,void,void *,void *)(row,row+11);
        memcpy(row+16,row,11);
        CALL(0x4201cd08,void,void *,int)(row+16,factors[i%6]);
        CALL(0x4201cc34,void,void *,void *)(row+16,row+27);
        memcpy(row+32,row,11);
        CALL(0x4201ce2c,void,void *,u8)(row+32,i%9);
        row[43] = CALL(0x4201cb2c,int,int,int)(effect[3],factors[i%6]);
    }
    emit("pad_effects",results,sizeof results);
}

static void feedback_cases(void)
{
    u8 results[16][32] = {{0}};
    u16 feedback[22] = {0,0,32,65535,129,123};
    u8 *data = (u8 *)feedback;
    for (unsigned i = 12; i < 40; ++i) data[i] = 33+i;
    data[12] = 37;
    data[23] = 38;
    for (unsigned i = 0; i < 16; ++i) {
        u8 *row = results[i];
        row[24] = CALL(0x42018750,int,void *,u32,u8,void *)(row,0x4321ab89,i,data);
        unsigned strength = CALL(0x42018808,unsigned,void *,u8)(data,i);
        row[25] = strength;
        row[26] = strength >> 8;
    }
    u32 axes[8] = {0,0,65535,32768,257,0,65537,12345};
    results[15][24] = CALL(0x420186a4,int,void *,u32,void *)(results[15],31,axes);
    emit("pad_feedback",results,sizeof results);
}

/* Exercise only local RAM structures. Do not assume an attached pad. */
static void control_mask_cases(void)
{
    uint64_t data[190], caps[3];
    u8 *state = (u8 *)data;
    u8 snapshot[8][40] = {{0}};
    memset(caps,0xff,sizeof caps);
    for (unsigned i = 0; i < 8; ++i) {
        u8 *row = snapshot[i];
        memset(state,0x51,sizeof data);
        CALL(0x42016e1c,void,void *,void *)(state,caps);
        row[0] = CALL(0x42016ee8,int,void *,u8)(state,i+2);
        row[1] = CALL(0x4202894c,int,void *,u8,u16,u8)(state,12,25+i,1);
        state[0x4ad] = 159;
        state[0x4ae] = i & 1;
        state[0x4af] = 255;
        CALL(0x42016e7c,void,void *,u16,u8)(state,60+i,i&1);
        memcpy(row+2,state+0x4ae,4);
        memcpy(row+6,state+0x5ee,2);
        memcpy(row+8,state+0x392,12);
        memcpy(row+20,state+0x410,12);
        memset(state+0x44a,0xcc,14);
        CALL(0x42018650,void,void *)(state);
        memcpy(row+32,state+0x450,8);
    }
    emit("pad_masks",snapshot,sizeof snapshot);
}

static void list_cases(void)
{
    u32 storage[216];
    u8 *state = (u8 *)storage;
    u16 out[8];
    u8 flags[8], results[5][88] = {{0}};
    for (unsigned i = 0; i < 5; ++i) {
        u8 *row = results[i];
        memset(state,0,sizeof storage);
        storage[0x2a4/4] = 0x8000000d;
        storage[0x2c4/4] = 0x0c;
        storage[0x2c4/4+7] = 0x80000000;
        *(u16 *)(state+0x306) = 5;
        *(u16 *)(state+0x308) = 8;
        *(u16 *)(state+0x316) = 8;
        *(u16 *)(state+0x318) = 9;
        *(u16 *)(state+0x110) = 7;
        *(u16 *)(state+0x112) = 22;
        *(u16 *)(state+0x174) = 7;
        memset(out,0xaa,sizeof out);
        memset(flags,0xba,sizeof flags);
        row[0] = CALL(0x4203771c,u32,void *,u16 *,u8 *,u8)(state,out,flags,2*i);
        memcpy(row+4,out,16);
        memcpy(row+20,flags,8);
        row[1] = CALL(0x42037770,u32,void *,u16 *,u8 *,u8)(state,out,flags,2*i);
        memcpy(row+28,out,16);
        memcpy(row+44,flags,8);
        row[2] = CALL(0x42037830,u32,void *,u16 *,u8)(state,out,i);
        memcpy(row+52,out,16);
        state[0] = i;
        state[128] = 1;
        *(u16 *)(state+42) = 12;
        *(u16 *)(state+170) = 12;
        row[68] = CALL(0x4038817c,int,void *,u32)(state,12);
        row[69] = CALL(0x40377408,int,void *,void *)(state,state+128);
        row[70] = CALL(0x420286a0,int,void *,u32)(state,0);
    }
    emit("input_lists",results,sizeof results);
}

static void matching_cases(void)
{
    u32 results[12][4] = {{0}};
    u8 pattern[16] = {1,2,3}, masks[16], packet[16] = {1,2,3};
    memset(masks,0xff,sizeof masks);
    for (unsigned i = 0; i < 12; ++i) {
        unsigned n = i == 10 ? 17 : i == 11 ? 0 : 3;
        unsigned kind = i == 3 ? 255 : i == 4 ? 4 : 2;
        unsigned key = i == 5 ? 0xffff : 9;
        unsigned side = i == 6 ? 0 : 1;
        u8 *src = i == 2 ? NULL : packet;
        packet[2] = i == 1 ? 19 : 3;
        masks[2] = i == 8 ? 3 : 255;
        unsigned len = i == 7 ? 2 : 16;
        results[i][0] = CALL(0x403880dc,int,void *,void *,u32,void *,u32)
            (pattern,masks,n,src,len);
        results[i][1] = CALL(0x403790e0,int,u32,u32,u32,u32,void *,void *,u32,u32,u32,void *,u32)
            (kind,key,side,n,pattern,masks,2,9,i == 9 ? 2 : 1,src,len);
        u8 table[404] __attribute__((aligned(4))) = {0};
        table[0x180] = 2;
        table[4] = table[5] = table[6] = 255;
        table[8] = 77;
        table[16] = 9;
        table[18] = 2;
        table[19] = i % 3;
        table[20] = 33;
        table[21] = 2;
        CALL(0x4200f7b8,void,void *)(table);
        results[i][2] = *(u32 *)(table + 0x184);
        u8 consume;
        unsigned action = CALL(0x42028560,int,void *,u8,u16,u8,u8 *)(table,kind,key,i%3,&consume);
        results[i][3] = action | (consume << 8);
    }
    emit("input_matches",results,sizeof results);
}

/* Time comparisons, queue wrap and report ordering with no live USB traffic. */
static void report_queue_cases(void)
{
    uint64_t block[128];
    u8 *state = (u8 *)block;
    u32 results[8][6] = {{0}};
    for (unsigned i = 0; i < 8; ++i) {
        memset(block,0,sizeof block);
        state[0x2a0] = 2;
        state[0x2f8] = 1;
        state[0x2f9] = i == 6 ? 7 : 8;
        state[0x2fa] = i == 5 ? 2 : 1;
        /* Cases 0 and 1 have no current USB frame. A stamped
         * report waits in that state. Unstamped reports can still run. */
        state[0x349] = i >= 2;
        *(u16 *)(state + 78) = i == 1 ? 0xffff : i == 4 ? 1 : 0;
        *(u16 *)(state + 84 + 78) = 0xffff;
        state[0x308] = 7;
        state[0] = 7;
        state[64] = 1;
        state[65] = i != 6;
        state[67] = 4;
        state[84] = 9;
        state[84 + 65] = 1;
        state[84 + 67] = 6;
        *(u16 *)(state + 0x340) = 1;
        *(uint64_t *)(state + 0x310) = 10000;
        *(uint64_t *)(state + 0x2f0) = 11000;
        *(u32 *)(state + 0x330) = 2499 + (i & 1);
        uint64_t now = 12499 + i/2;
        results[i][0] = CALL(0x4038806c,int,void *,u32,uint64_t)(state,7,now);
        results[i][1] = CALL(0x40377140,u32,void *,void *,u32,uint64_t)(state,state,1,now);
        results[i][2] = CALL(0x4037b244,int,void *,u32,uint64_t)(state,1,now);
        results[i][3] = CALL(0x4037b334,int,void *,u32,uint64_t)(state,1,now);
        CALL(0x40377090,void,void *,u32)(state,i % 3);
        results[i][4] = state[0x2a0];
        results[i][5] = state[0];
    }
    emit("pad_timing",results,sizeof results);
}

static void ring_cases(void)
{
    u8 results[6][20] = {{0}};
    const u32 lengths[] = {0,1,4,8,9,3};
    const u8 input[] = {4,5,6,7,8,9,10,11,12};
    for (unsigned i = 0; i < 6; ++i) {
        u32 ring[6] = {(uintptr_t)results[i],0,8,6,0,6};
        if (i == 2) ring[3] = 1;
        if (i == 5) ring[3] = ring[5] = UINT32_MAX;
        results[i][8] = CALL(0x4200f6e8,u32,void *,const void *,u32)(ring,input,lengths[i]);
        memcpy(results[i]+12,ring+5,4);
        results[i][16] = CALL(0x420283c4,int,u32,u32)(16,i+4);
        results[i][17] = CALL(0x420283c4,int,u32,u32)(17,i+61);
    }
    emit("clip_ring",results,sizeof results);
}

/* Use invalid selectors, out-of-range addresses and null destinations.
 * No successful writes to protection hardware are requested. */
static void protection_boundaries(void)
{
    u32 result[20] = {0};
    u8 locked = 0xa5;
    u32 flags = 0xa5a5;
    result[0] = CALL(0x42006870,int,u32,u8 *,int)(1,NULL,0);
    result[1] = CALL(0x420069f0,int,u32,int)(3,0);
    result[2] = CALL(0x42006af8,int,u8 *)(NULL);
    result[3] = CALL(0x420063ec,int,u32,u32,int)(7,1,0);
    result[4] = CALL(0x42006650,int,u32,u32 *,int)(7,&flags,0);
    result[5] = CALL(0x42006650,int,u32,u32 *,int)(1,NULL,0);
    result[6] = flags;
    result[7] = CALL(0x42006240,int,u32,u32,u32,int)(1,1,0x40377fff,0);
    result[8] = CALL(0x42006240,int,u32,u32,u32,int)(2,8,0x3fc88001,0);
    result[9] = CALL(0x42006870,int,u32,u8 *,int)(3,&locked,0);
    result[10] = locked;
    result[11] = CALL(0x4200621c,int,int)(123);
    result[12] = CALL(0x42006368,int,u32,u8 *,int)(2,NULL,0);
    result[13] = CALL(0x42006980,int,u32,u8 *,int)(1,NULL,0);
    result[14] = CALL(0x420068fc,int,u32,u8,int)(3,1,0);
    result[15] = CALL(0x42006800,int,u32,int)(3,0);
    result[16] = CALL(0x42006308,int,u32,int)(3,0);
    CALL(0x42005fbc,void,u32,u32 *)(0x40378000,&result[17]);
    CALL(0x420060e8,void,u32,u32 *)(0x3fceff00,&result[18]);
    u32 word = 0;
    CALL(0x42006094,int,u32,u32 *)(0x403b4200,&word);
    CALL(0x420061c8,int,u32,u32 *)(0x3fcc4200,&result[19]);
    result[19] ^= word;
    emit("split_bounds",result,sizeof result);
}

/* Carry, fractional motion, signed time, clamping and whole-unit boundaries. */
static void integration_cases(void)
{
    u8 *state = calloc(1,0x800);
    u8 *out = calloc(12,112);
    if (!state || !out) return;
    const int64_t unit = INT64_C(65536000000);
    const int32_t intervals[] = {0,0,-1,1,65535,65536,999999,1000000,1000001,1,99999,2};
    for (int i = 0; i < 12; ++i) {
        u8 *row = out + 112*i;
        int64_t *rate = (int64_t *)(state+0x7a8);
        int64_t *pos = rate+4;
        const int64_t origin = INT64_C(0x1fffffffe);
        AT(int64_t,state+0x7a0) = i ? origin : 0;
        rate[0] = 65536;
        rate[1] = -65537;
        rate[2] = INT64_C(0x10000ffff);
        rate[3] = -INT64_C(0x123450001);
        pos[0] = i == 0 ? 0 : unit-i;
        pos[1] = -unit+1;
        pos[2] = i > 6 ? (INT64_C(1)<<61)-100 : 99;
        pos[3] = i > 6 ? -(INT64_C(1)<<61)+100 : -99;
        int64_t now = origin+intervals[i];
        CALL(0x4039cb30,void,u8 *,int64_t)(state,now);
        memcpy(row,pos,32);
        memcpy(row+32,state+0x7a0,8);
        AT(u32,row+40) = CALL(0x4039d49c,unsigned,u8 *)(state);
        AT(u32,row+44) = CALL(0x4039d548,int,u8 *,int64_t,void *)(state,now,row+48);
        memcpy(row+64,pos,32);
        CALL(0x4039d5dc,void,u8 *,int64_t)(state,now+1);
        memcpy(row+96,pos,16);
    }
    emit("integration",out,12*112);
    free(state);
    free(out);
}

/* Noncanonical active bytes, threshold crossings, field widths and report masks. */
static void contacts_cases(void)
{
    u8 *state = calloc(1,0x900);
    u8 *a = calloc(1,208), *b = calloc(1,208);
    u8 *out = calloc(24,96);
    if (!state || !a || !b || !out) return;
    u32 words[4] = {0,0,0,0};
    u8 *mask = (u8 *)words;
    for (unsigned i = 0; i < 24; ++i) {
        u8 *row = out+96*i;
        memset(state,0,0x900);
        memset(a,0,208);
        memset(b,0,208);
        memset(mask,0,16);
        unsigned contact = 56+6*(i&1);
        a[contact] = b[contact] = i%4;
        a[contact+2] = 1;
        if (i&4) ++b[contact];
        mask[10] = 1u << (i&1);
        row[0] = CALL(0x4038c9c0,int,u8 *,u8 *,u8 *)(a,b,mask);
        mask[10] = 0;
        mask[8] = 1u << (i%6);
        state[0x114] = i<12 ? 15 : 3;
        AT(u32,a+8+4*(i%6)) = i%4 < 2 ? 63+(i&1) : -63-(i&1);
        row[1] = CALL(0x4038ca70,int,u8 *,u8 *,u8 *,u32 *)(state,a,b,words);
        mask[10] = i&3;
        CALL(0x4038cb30,void,u8 *,u8 *,u8 *)(b,a,mask);
        memcpy(row+2,b+56,12);
        AT(u32,state+16+4*(i%12)) = i&2 ? 0x7fffffff : 0x80000000;
        AT(u32,row+16) = CALL(0x4038b23c,int,u8 *,u32,int,int,u32)
            (state,i%12,i&1 ? 65535 : -65535,5,i%4);
        int64_t wide = i%3==0 ? INT64_MIN : i%3==1 ? INT64_MAX : 40000;
        AT(u32,row+20) = CALL(0x4038aeb0,int,u32,int64_t)(i,wide);
        AT(u32,a) = 1u << i;
        AT(u32,a+4) = 0x80000000;
        AT(u32,a+20) = i&2 ? 0x7fffffff : 0x80000000;
        AT(u16,a+56) = 0x8000;
        a[184] = i%9;
        AT(uint64_t,row+24) = CALL(0x4039a9b8,uint64_t,u8 *)(a);
        AT(u32,row+32) = CALL(0x4039aa34,int,u8 *,u32,u32)(a,i%5,i&1);
        AT(u32,state+0x2d0) = 0xffffffff;
        AT(u32,state+0x2c8) = 0x01010101;
        AT(u32,state+0x298) = (i&3)<<26;
        AT(u32,state+0x2a8) = 0xffffffff;
        AT(u32,state+0x2ac) = 0xf0f0f0f0;
        state[0x4ae] = i&1;
        AT(u16,state+0x4b0) = 0x40+i*2;
        state[0x448] = 3;
        memset(state+0x410,i,12);
        CALL(0x4038af24,void,u8 *)(state);
        memcpy(row+36,state+0x392,12);
        row[48] = state[0x448];
        row[49] = CALL(0x4038b14c,int,u8 *,u32)(state,i%12);
        row[50] = CALL(0x4038bc84,int,u8 *)(state);
        row[51] = CALL(0x4038c114,int,u8 *,u8 *)(state,a);
        AT(u32,row+52) = CALL(0x4038c090,u32,u8 *)(state);
        AT(uint64_t,row+56) = CALL(0x42017c7c,uint64_t,u8 *,u32)(state,i);
        CALL(0x4038b1c0,void,u8 *,u8 *)(state,a);
        memcpy(row+64,state+0x2d0,8);
        state[0x600] = 1;
        state[28] = i%3;
        state[21] = 1;
        state[25] = 2;
        AT(u32,state+0x790) = 1000;
        AT(uint64_t,state+0x798) = 4;
        row[72] = CALL(0x4039d00c,unsigned,u8 *,int64_t)(state,1000*i);
        row[73] = CALL(0x4038c43c,int,u8 *,int64_t)(state,1000*i);
        row[74] = CALL(0x4039dd2c,unsigned,u8 *,u32,u32)(state,0,0);
        memset(state+0x61a,0x55,128);
        AT(u16,state+0x65c+14) = i;
        row[75] = CALL(0x4039dc2c,unsigned,u8 *,u32,u32)(state,i%7,i);
        for (unsigned j = 0; j < 20; ++j)
            row[76+j] = CALL(0x42037884,unsigned,u8 *,u32)(a,(i%7) | ((i&1)<<8) | ((j*5)<<16));
    }
    emit("contacts",out,24*96);
    free(out); free(b); free(a); free(state);
}

/* Histogram fallback, precomputed values, xorshift record selection and flags. */
static void choices_cases(void)
{
    u8 *out = calloc(128,16);
    u32 *lookup = calloc(128,sizeof(u32));
    u8 *data = calloc(1,512);
    if (!out || !lookup || !data) return;
    for (unsigned i = 0; i < 128; ++i) {
        lookup[i] = 0x88000000+i;
        AT(u16,0x3fccb7e4+2*i) = i%5 ? (i*500) : 0;
    }
    for (unsigned i = 0; i < 320; ++i) data[i] = i*13;
    AT(u32,0x3fcd1b70) = (uintptr_t)data;
    AT(u32,0x3fcd1b74) = (uintptr_t)(data+320);
    AT(u32,0x3fcd1b78) = (uintptr_t)(data+336);
    AT(u32,0x3fcd1ba4) = (uintptr_t)(data+344);
    AT(u16,0x3fcd1b6e) = 2;
    AT(u32,0x3fcb84d8) = 0x9e3779b9;
    for (unsigned i = 0; i < 128; ++i) {
        u8 *row = out+16*i;
        AT(u32,row) = CALL(0x4037c944,u32,u32)(i);
        AT(u32,0x3fcd1ba0) = 0;
        AT(u32,row+4) = CALL(0x403804c8,u32,u32)(i+128);
        AT(u32,0x3fcd1ba0) = (uintptr_t)lookup;
        AT(u32,row+8) = CALL(0x403804c8,u32,u32)(i&1 ? i : i+128);
        u8 *choice = data+320+4*(i&3);
        choice[0] = i%18;
        choice[1] = 255;
        choice[2] = i%5 == 1;
        choice[3] = 254;
        data[336] = i%7 ? (i&3)/2 : 255;
        data[359] = 0x55;
        row[12] = CALL(0x40380618,unsigned,u32,u32,u32)((i&3)/2,i&1,i);
        row[13] = choice[3];
        CALL(0x40380688,void,u32,u32)(0,i&1);
        row[14] = data[359];
        row[15] = AT(u32,0x3fcb84d8);
    }
    emit("choices",out,128*16);
    AT(u32,0x3fcd1ba0) = 0;
    AT(u32,0x3fcd1b70) = 0;
    AT(u32,0x3fcd1b74) = 0;
    AT(u32,0x3fcd1b78) = 0;
    AT(u32,0x3fcd1ba4) = 0;
    free(data); free(lookup); free(out);
}

/* Two report IDs, buttons 0 and 63, short buffers, and paired usages. */
static void wire_masks_cases(void)
{
    u8 *state = calloc(1,0x800);
    u8 *out = calloc(16,128);
    if (!state || !out) return;
    u16 keys[] = {77, 4, 0, 12, 4, 3};
    for (unsigned i = 0; i < 16; ++i) {
        u8 *row = out+128*i;
        memset(state,0,0x800);
        state[304] = 2;
        state[305] = 12;
        for (unsigned j = 0; j < 2; ++j) {
            AT(u16,state+4*j) = 24;
            state[4*j+2] = 2;
            state[4*j+3] = j+1;
        }
        for (unsigned j = 0; j < 12; ++j) {
            u8 *field = state+48+4*j;
            AT(u16,field) = 8+j;
            field[2] = j&1;
            field[3] = j == 11 ? 63 : (j*29)%64;
        }
        AT(uint64_t,row) = CALL(0x420137bc,uint64_t,u8 *,u32)(state,i%3);
        AT(uint64_t,row+8) = CALL(0x42013800,uint64_t,u8 *)(state);
        AT(uint64_t,row+16) = CALL(0x42013834,uint64_t,u8 *,u32)(state,i%4);
        u8 *data = row+24;
        memset(data,0xa5,8);
        uint64_t buttons = UINT64_C(0xff00200280115541);
        row[32] = CALL(0x420139e4,u32,u8 *,u32,uint64_t,u8 *,u32)(state,i%3,buttons,data,i%6);
        data[0] = 1+(i&1);
        CALL(0x42013930,void,u8 *,u32,u8 *,u32,uint64_t,uint64_t)
            (state,2,data,i%4,UINT64_C(0xff00ff00ff00ff00),buttons);
        row[33] = CALL(0x42013878,int,u8 *,u32,u8 *,u32,void *,void *)
            (state,2,data,i%4,row+40,row+48);
        AT(u16,state+0x1d8) = i&1;
        AT(u16,state+0x1da) = 0xffff;
        row[34] = CALL(0x42010d14,u32,u8 *,u32,uint64_t,u8 *,u8 *,u32)
            (state,i%3,buttons,row+35,row+56,i%6);
        memcpy(row+64,state+0x1d8,6);
        memset(state,0,0x800);
        state[6] = 16;
        state[7] = 6;
        AT(u16,state+4) = i%3==0 ? 1 : 0;
        row[70] = CALL(0x4039a1dc,u32,u8 *,void *,u32,void *,u32)
            (state,keys,i,row+72,i%7);
        state[0x600] = 3;
        for (unsigned j = 0; j < 3; ++j) {
            u8 *rule = state+48*j;
            rule[0] = i&1;
            rule[28] = 1;
            rule[20] = rule[24] = 2;
            AT(u16,rule+22) = keys[j];
            AT(u16,rule+26) = keys[5-j];
        }
        row[88] = CALL(0x4039dda0,u32,u8 *,u16 *,u32,void *,u32)(state,keys,i%7,row+90,i%7);
        row[104] = CALL(0x42010d14,u32,u8 *,u32,uint64_t,u8 *,u8 *,u32)
            (state,12,buttons,row+105,row+106,1);
    }
    emit("wire_masks",out,16*128);
    free(out); free(state);
}

/* Ignored bit fields, byte masks and wrapped report records. */
static void masked_packets_cases(void)
{
    u8 *out = calloc(16,96);
    u8 *state = calloc(1,512);
    if (!out || !state) return;
    u8 *layout = state+256;
    u32 words[12];
    u8 *records = (u8 *)words;
    for (unsigned i = 0; i < 16; ++i) {
        u8 *row = out+96*i;
        memset(row,0x55,64);
        memcpy(row+64,row,16);
        AT(u32,state) = i ? (uintptr_t)layout : 0;
        layout[5] = 1;
        AT(u16,layout+8) = i;
        layout[10] = i+1;
        layout[216] = 1;
        AT(u16,layout+204) = 1;
        state[200] = i&1 ? 128 : 0;
        row[65] ^= 1;
        row[80] = CALL(0x403a4188,int,u8 *,u8 *,u8 *,u32)(state,row,row+64,16);
        CALL(0x403a6c64,void,u8 *,u8 *,u32)(layout,row,i);
        for (unsigned j = 0; j < 48; ++j) records[j] = j*7;
        for (unsigned j = 0; j < 3; ++j) AT(u16,records+16*j+2) = i+j;
        struct { u8 *base; u16 stride, capacity, head, pending; } queue = {records,16,3,i%3,i%4};
        row[81] = CALL(0x4203bda8,int,void *,u8 *)(&queue,row+24);
        row[82] = queue.pending;
        row[83] = CALL(0x4203ce18,unsigned,u8 *,u32,u32,u32,u32,u32)(row,i%12,0,0,0,0);
        u8 *packet = NULL;
        u16 count = 0;
        row[84] = CALL(0x403a36e8,int,u32,u8 *,u32,u8 *,u8 **,u16 *)
            (6,row,i,row+40,&packet,&count);
        row[85] = packet == row;
        row[86] = count;
        row[87] = CALL(0x40383138,u32,u32,u32,u32,u32)(0,i,0,1);
    }
    emit("masked_packets",out,16*96);
    free(state); free(out);
}

static void wire_limits_cases(void)
{
    static const u8 desc[] = {9,4,4,0,1,3,0,0,0,7,5,129,3,64,0,4,7,5,2,1,32,0,2,
                              9,4,4,1,0,3,0,0,0,1,5};
    u8 *queue = malloc(680);
    u8 *out = malloc(2048);
    u8 *ctx = calloc(1,256);
    u8 report[80] __attribute__((aligned(4))) = {0};
    if (!queue || !out || !ctx) return;
    memset(out,0xa5,2048);
    for (unsigned i=0;i<8;++i) {
        u8 *p = out+256*i;
        unsigned n = i==7 ? sizeof desc : (i==3 ? 15 : i*5);
        AT(u32,p) = CALL(0x4203adf4,unsigned,const u8 *,unsigned,unsigned)(desc,n,7);
        AT(u32,p+4) = CALL(0x4203a2cc,unsigned,const u8 *,unsigned,unsigned)(desc,n,7);
        memset(queue,0x33,680);
        queue[672] = i;
        unsigned pos = i==1 ? 2 : i/2;
        if (i==7) queue[672]=8;
        AT(u32,p+8) = CALL(0x40378500,int,void *,unsigned,void *,unsigned,unsigned,unsigned,
                           unsigned,unsigned,unsigned,unsigned,int)
            (queue,pos,report,i*13,13,4,3,0x12345678,1,0x80abcdef,i?300:-1);
        memcpy(p+12,queue+84*pos,168);
        p[180] = queue[672];
        u16 mask = i ? 0x810 : 16;
        ctx[183]=i<3?254:255; ctx[184]=254; ctx[193]=255;
        ctx[185]=192; ctx[186]=191; ctx[187]=230;
        report[39]=i*11; report[41]=i&1?8:0;
        p[181]=CALL(0x420195e0,unsigned,u8 *,u16 *,u8 *,u8 *,unsigned)
            (ctx,&mask,report,p+184,i==1?6:7);
        AT(u16,p+182)=mask;
        memcpy(p+192,ctx+180,16);
        u16 levels[4]={0,5000,4000,65000};
        u8 flags[3]={0,3,0};
        ctx[167]=255; ctx[171]=4; ctx[172]=i&1?8:0; ctx[173]=3;
        p[208] = CALL(0x42019838,unsigned,void *,void *,unsigned,void *,unsigned,void *)
            (ctx,levels,i<4?i*10:i==7?65535:32000,p+212,i==2?12:13,flags);
        p[209]=flags[2];
        u8 command[10]={16,6,0,1,2,2,8,5,1,0};
        if (i==6) command[6]=9;
        if (i==7) command[5]=1;
        const u8 *end = CALL(0x4203bf60,const u8 *,u8 *,u8 *,u8 *)
            (command,command+(i<4?i+3:9),p+232);
        p[229] = end ? end-command : 0;
        AT(u32,p+240) = CALL(0x4203824c,unsigned,unsigned,unsigned)(12,24+i*2);
        p[248]=CALL(0x4203a890,unsigned,const u8 *,unsigned)(desc,n);
        AT(u32,p+244) = CALL(0x4203824c,unsigned,unsigned,unsigned)(10+i,i%5);
    }
    emit("wire_limits",out,2048);
    free(ctx); free(queue); free(out);
}

static void hold_queue_cases(void)
{
    u8 *state = malloc(2048), *out = malloc(2048);
    u32 report[20] = {0};
    if (!out || !state) return;
    memset(out,0,2048);
    for (unsigned i=0;i<8;++i) {
        u8 *p = out+256*i;
        memset(state,0,2048);
        unsigned id = (13*i+2)&63, mode=i%3;
        state[0x4ad]=159;
        state[0x4ae]=i<3 ? i : 160;
        state[0x4af]=1;
        AT(u16,state+0x4b0+318) = i&1 ? 0x261 : 0x83;
        p[0] = CALL(0x42016c44,int,void *,unsigned,unsigned,unsigned)(state,id,mode,1);
        p[1] = CALL(0x42016c44,int,void *,unsigned,unsigned,unsigned)(state,id,mode,0);
        if (state[0x4ae]) CALL(0x4038b9d8,void,void *)(state);
        memcpy(p+4,state+0x298,48);
        memcpy(p+52,state+0x3d0,16);
        memcpy(p+68,state+0x4ad,12);
        memcpy(p+80,state+0x4b0+312,8);
        AT(u32,state+0x2c0)=0x5a5a;
        AT(u32,state+0x2f0)=0x00ff;
        AT(u32,state+0x300)=0x80000001;
        AT(u32,state+0x304)=0xaaaaaaaa;
        AT(u32,state+0x288)=0xf0000000;
        for (unsigned j=0;j<112;++j) AT(u16,state+0x1a8+2*j)=j%7==i ? 0 : 100;
        CALL(0x420177b4,void,void *,void *)(state,report);
        memcpy(p+88,state+0x288,4);
        memcpy(p+92,state+0x2c0,16);
        memcpy(p+108,state+0x1a8,12);
        memcpy(p+120,state+0x1a8+120,16);
        memcpy(p+136,state+0x2f0,24);
        AT(u32,state+0x310) = 16;
        AT(u32,state+0x314) = (u32)-16;
        report[2] = i&1? (u32)(-12-(int)i) : 13+i;
        p[160]=CALL(0x4038bb8c,int,void *,void *)(state,report);
        memcpy(p+164,state+0x310,8);
        memset(state,0,2048);
        p[172]=CALL(0x42036afc,int,void *,unsigned,unsigned,int)(state,id,mode,99);
        p[173]=CALL(0x42036afc,int,void *,unsigned,unsigned,int)(state,id,mode,i==5?100:99);
        p[174]=CALL(0x42037470,int,void *,unsigned,unsigned,int)(state,id,mode,99);
        p[175]=CALL(0x42037470,int,void *,unsigned,unsigned,int)(state,id,mode,100);
        memcpy(p+176,state+0x306,48);
        memcpy(p+224,state+0x2a4,32);
    }
    emit("hold_queue",out,2048);
    free(state); free(out);
}

static void sensor_limits_cases(void)
{
    u8 *ctx = malloc(2048), *out = calloc(1,2048);
    u8 *history = calloc(1,300);
    if (!ctx || !out || !history) return;
    static const int inputs[8] = {0,-1,1,239000,-317000,1000000,INT32_MAX,INT32_MIN};
    for (unsigned i=0;i<8;++i) {
        u8 *p = out+256*i;
        memset(ctx,0,2048);
        memset(ctx+48,1,24);
        for (unsigned k=0;k<12;++k) AT(int16_t,ctx+2*k)=k*500-2200;
        if (i==1) ctx[55]=0;
        if (i==2) AT(int16_t,ctx+20)=-23000;
        if (i>=3) {
            ctx[166]=ctx[167]=1; ctx[118]=178; ctx[119]=161;
            ctx[168]=1; ctx[120]=105;
        }
        CALL(0x4201b424,void,void *)(ctx);
        memcpy(p,ctx+216,32);
        for (unsigned a=0;a<6;++a) {
            CALL(0x4202cf4c,void,void *,void *,unsigned,int)(ctx,p+32,a,inputs[i]);
            AT(int,p+44+4*a)=CALL(0x4202d0d0,int,void *,void *,unsigned)(ctx,p+32,a);
        }
        AT(int,ctx+4)=0x40000000;
        AT(int,ctx+8)=-0x40000000;
        CALL(0x42036164,void,void *,int,int,int,int,uint64_t,unsigned)
            (ctx,i,-(int)i,4,8,UINT64_C(0x1fffffffe),300);
        memcpy(p+72,ctx+4,16); memcpy(p+88,ctx+40,16);
        CALL(0x42036448,void,void *)(ctx);
        memcpy(p+104,ctx,56);
        for (int j=0;j<20;++j)
            CALL(0x40376fe8,void,void *,unsigned,int64_t)(history,0,i==7?60000:j*250-1);
        memcpy(p+160,history,32); memcpy(p+192,history+280,20);
        p[212]=history[159];
        memset(ctx,0,2048);
        AT(u32,ctx+0x288)=1<<6;
        AT(int16_t,ctx+0x1d8)=i?100:0; AT(int16_t,ctx+0x1da)=50;
        AT(int16_t,ctx+0x1dc)=125; AT(int16_t,ctx+0x1de)=75;
        AT(int,ctx+0x4a8)=500;
        AT(int,ctx+116)=i&1?-1:1;
        AT(int,p+216)=CALL(0x4038b2b8,int,void *,unsigned,int,uint64_t)(ctx,6,inputs[i],900);
        int data[6]={12,-24,0,234,65000,-190};
        CALL(0x4038c8d0,void,void *,void *,uint64_t)(ctx,data,1000);
        memcpy(p+224,data,24);
    }
    emit("sensor_limits",out,2048);
    free(history); free(out); free(ctx);
}

static void replay_lookup_cases(void)
{
    u32 levels[128], records[10]={0};
    u8 index[256], ring[32], data[16]={5};
    u8 *state=malloc(1024), *results=calloc(1,2048);
    if (!state || !results) return;
    for (unsigned j=0;j<128;++j) levels[j]=128+j*10;
    AT(uintptr_t,0x3fcd1b94)=(uintptr_t)index;
    AT(uintptr_t,0x3fcd1ba4)=(uintptr_t)records;
    AT(u16,0x3fcd1ba8)=2;
    AT(uintptr_t,0x3fcd3e38)=(uintptr_t)ring;
    AT(u32,0x3fcd3e3c)=32;
    AT(u32,0x3fcd3e40)=14;
    AT(u32,0x3fcd3e44)=16;
    AT(u32,0x3fcd3e48)=20;
    for (unsigned i=0;i<8;++i) {
        u8 *p=results+i*256;
        AT(uintptr_t,0x3fcd1ba0)=i&1?(uintptr_t)levels:0;
        AT(u32,p)=CALL(0x40380518,unsigned,unsigned)(i<2?127+i:i==7?2000:133+i*50);
        memset(index,i%4,sizeof index);
        records[5]=7; records[6]=11;
        ((u8 *)records)[34]=1;
        u8 *found=CALL(0x4038040c,u8 *,unsigned,unsigned,unsigned)(7,i<4?11:12,1);
        p[4]=found?found-(u8 *)records+1:0;
        for (unsigned j=0;j<32;++j) ring[j]=j+128;
        unsigned offset=25+i;
        ring[offset&31]=i+4;
        if (!i) ring[30]=9;
        AT(u32,0x3fcd3e08)=i?20:18;
        AT(u32,0x3fcd3e0c)=offset&31;
        AT(u32,0x3fcd3e4c)=i==1?20:25;
        unsigned lost=0;
        p[5]=CALL(0x420387ec,unsigned,u8 *,unsigned *)(p+8,&lost);
        AT(u32,p+24)=lost;
        AT(u32,p+28)=AT(u32,0x3fcd3e08);
        AT(u32,p+32)=AT(u32,0x3fcd3e0c);
        memset(state,0,1024);
        state[0x150]=i==3?0:1; state[0x133]=3; state[0x134]=1; state[0x135]=1; state[0x136]=1;
        u32 change[3]={0};
        p[36]=CALL(0x4201035c,int,void *,unsigned,void *,unsigned,void *)
             (state,i?3:1,data,i%3,change);
        memcpy(p+40,change+1,8);
        p[48]=state[0x136];
        change[1]=(64u<<16)+3;
        uint64_t pressed=UINT64_MAX;
        AT(uint64_t,p+56)=CALL(0x4200fdb4,uint64_t,void *,void *,uint64_t *)(state,change,&pressed);
        AT(uint64_t,p+64)=pressed;
        AT(uint64_t,state+0x158)=UINT64_MAX;
        state[0x130]=0;
        p[72]=CALL(0x4201081c,int,void *,unsigned,unsigned,int)
            (state,i==7?65535:i*12,i%3,i==0?-1:i&1?99:100);
        p[73]=CALL(0x42010c48,int,void *,unsigned,uint64_t)(state,0,UINT64_C(1)<<(8*i));
        memcpy(p+80,state+0x158,144);
        u8 map[72] __attribute__((aligned(4))) = {0};
        map[6]=8;map[8]=8;map[10]=8;map[11]=8;
        data[1]=5; data[2]=1; data[3]=2; data[4]=5; data[5]=255;
        p[224]=CALL(0x4039a07c,unsigned,void *,void *,unsigned,u8 *,u8 *,unsigned)
            (map,data,i+1,p+225,p+226,i);
    }
    emit("replay_lookup",results,2048);
    free(state);free(results);
}

static void faults_cases(void)
{
    u8 *all = calloc(1,2048);
    if (!all) return;
    u32 *record = (u32 *)0x50000000;
    for (int i=0; i<8; ++i) {
        u8 *out = all+256*i;
        memset(record,0,168);
        record[0]=0xc0debeef;
        record[2]=i==4?0x1234:0;
        record[3]=i<5?1:2;
        record[4]=1; record[5]=0x42001234; record[6]=0x42001111;
        record[7]=42; record[8]=3;
        record[9]=0x42003330; record[10]=0x42002220;
        record[15]=i==1?7:2;
        if (i>=5) {
            record[17]=0x54574456;
            memcpy(record+18,"worker",7);
            if (i==7) record[3]=3;
        }
        record[1]=CALL(0x4200c444,u32,void)() ^ (i==0);
        unsigned limit=i==2?0:i==3?9:i==6?54:224;
        memset(out+16,0x5a,240);
        out[0]=CALL(0x4200c714,int,void *,unsigned)(out+16,limit);
        AT(u32,out+4)=record[0]; AT(u32,out+8)=record[17]; AT(u32,out+12)=record[18];
    }
    emit("faults",all,2048);
    free(all);
}

static void numeric_cases(void)
{
    static const u32 values[]={0,0,1,0,0,0x80000000,0,0x3ff80000,
        0,0x7ff00000,0x12,0xfff80000,0,0x3ff18000,0xffffffff,0x7fefffff};
    u8 *all=calloc(1,2048);
    if (!all) return;
    for (unsigned i=0;i<8;++i) {
        u8 *out=all+256*i;
        union {uint64_t bits; double value;} v={values[2*i] | (uint64_t)values[2*i+1]<<32};
        int precision=i==3?0:i==6?1:i==7?15:i-1;
        AT(int,out)=CALL(0x42027c78,int,double,void *,int,int)
                      (v.value,out+4,precision,i&1);
        uint64_t factor[2]={0x76543210fffffff0ULL+i,0x1234567890abcdefULL};
        AT(uint64_t,out+32)=CALL(0x4202732c,uint64_t,uint64_t,void *,unsigned,void *,void *,unsigned)
            (0x1fffffffffff00ULL+i,factor,100+i,out+40,out+48,i&1);
        u8 ctx[232] __attribute__((aligned(8)))={0};
        unsigned n=i==7?0:3+i;
        out[56]=CALL(0x42025124,int,void *,const void *,unsigned)(ctx,values,n);
        memcpy(out+64,ctx,48);
        memset(ctx,0,sizeof ctx);
        out[57]=CALL(0x42024ab8,int,void *,const void *,unsigned)(ctx,i==6?NULL:values,n);
        memcpy(out+112,ctx,72);
        memset(ctx,0,sizeof ctx);
        out[58]=CALL(0x42024d3c,int,void *,const void *,unsigned)(ctx,values,n);
        memcpy(out+184,ctx,16); memcpy(out+200,ctx+80,32);
    }
    emit("numeric",all,2048);
    free(all);
}

static void led_maps_cases(void)
{
    u8 *all=calloc(1,2048), *parser=calloc(1,480), *map=calloc(1,320);
    if (!all || !parser || !map) return;
    for (int i=0;i<8;++i) {
        u8 data[48]={0};
        unsigned n=0;
        if (i>=2 && i<=3) {
            for (int j=0;j<i+2;++j) data[n++]=0xa4;
            for (int j=0;j<i+2;++j) data[n++]=0xb4;
        }
        u8 report[]={0x85,1,5,8,0x19,1,0x29,4,0x75,1,0x95,4,0x91,2,
                     0x96,0xf4,1,0x91,1};
        if (i==1) report[1]=0;
        if (i==5) ++report[15];
        if (i==6) report[15]=0xf3;
        memcpy(data+n,report,sizeof report); n+=sizeof report;
        if (i==4) --n;
        if (i==7) {data[n++]=0xfe;data[n++]=12;}
        u8 *o=all+256*i;
        memset(parser,0,480); memset(map,0,320);
        AT(u32,parser)=(uintptr_t)data; AT(u16,parser+12)=n;
        o[0]=CALL(0x420132a8,int,void *)(parser);
        memcpy(o+8,parser+4,40); memcpy(o+48,parser+140,18);
        o[1]=CALL(0x420134fc,int,void *,unsigned,void *,unsigned)(map,2,data,n);
        o[2]=CALL(0x4200feb8,int,void *,unsigned,unsigned)(data,n,64);
        memcpy(o+72,map,112); memcpy(o+184,map+302,8);
    }
    emit("led_maps",all,2048);
    free(all);free(parser);free(map);
}

static void sample_choice_cases(void)
{
    u8 *all=calloc(1,1024);
    if (!all) return;
    u8 record[20]={0}, mapping=0, meta[8]={6,2,1,0,6,3,1,0}, samples[160]={0};
    record[15]=128;
    AT(u32,0x3fcd1ba4)=(uintptr_t)record;
    AT(u32,0x3fcd1b78)=(uintptr_t)&mapping;
    AT(u32,0x3fcd1b74)=(uintptr_t)meta;
    AT(u32,0x3fcd1b70)=(uintptr_t)samples;
    AT(u16,0x3fcd1b6e)=1;
    for (unsigned i=0;i<64;++i) {
        for (unsigned j=0;j<6;++j) {
            samples[80+2*j]=i<32?40:17*j;
            samples[80+2*j+1]=samples[2*j+1]=20+j;
        }
        u8 *o=all+16*i;
        o[4]=0xac;
        AT(u32,0x3fcb84d8)=0x9e3779b9u*(i+1);
        int duration=i==0?INT32_MIN:i==1?-2:i==2?-1:i==3?INT32_MAX:400+i;
        meta[4]=i==62?17:6;
        AT(int,o)=CALL(0x40380c64,int,void *,void *,int,int,void *)(record,record,i!=63,duration,o+4);
        AT(u32,o+8)=AT(u32,0x3fcb84d8);
    }
    AT(u16,0x3fcd1b6e)=0;
    AT(u32,0x3fcd1ba4)=AT(u32,0x3fcd1b78)=AT(u32,0x3fcd1b74)=AT(u32,0x3fcd1b70)=0;
    emit("sample_choice",all,1024);
    free(all);
}

static void report_queues_cases(void)
{
    u8 *all=calloc(1,1024);
    if (!all) return;
    u8 *slot=(u8 *)0x3fcd1c90;
    memset(slot,0,1056);
    AT(u16,0x3fcd1c8c)=0;
    AT(int,0x3fcd0ce4)=1;AT(u8,0x3fcd0cba)=0x81;slot[60]=0x81;
    memset((void *)0x3fcb84b4,255,16); AT(u8,0x3fcb84b6)=0;
    memset((void *)0x3fcc9518,0,16);
    AT(uint64_t,0x3fcc94a0)=AT(uint64_t,0x3fcc94a8)=1000;
    AT(u32,0x3fcc9a70)=0; AT(u32,0x3fcc8c54)=0;
    AT(u8,0x3fcc99d9)=3;AT(u8,0x3fcc99da)=1;
    AT(u8,0x3fcc962e)=AT(u8,0x3fcc962f)=AT(u8,0x3fcc9630)=0;
    memset((void *)0x3fcc9632,0,912);
    for (unsigned i=0;i<8;++i) {
        u8 *o=all+i*128;
        slot[61]=(i==4)?2:1;slot[66]=i>=5;
        slot[0x268]=7;slot[0x269]=2;slot[0x2f8]=3;
        slot[153]=1;slot[76]=slot[74]=1;
        slot[0x2fc]=1;
        AT(u8,0x3fcc9519)=i==2?254:23;AT(u8,0x3fcc951a)=24;
        AT(u8,0x3fcc9a61)=i&1;
        o[0]=CALL(0x403a140c,unsigned,unsigned,u8 *)(i==7?1:129,o+1);
        o[2]=CALL(0x40379258,unsigned,unsigned,unsigned,uint64_t)(129,0,i==1?21000:20999);
        u8 message[16]={1,2,3,0,0,0,7,8,9,10};
        message[0]=i;
        CALL(0x42047074,void,unsigned,void *,unsigned)(i==3?4:3,message,i==0?5:i==1?455:10);
        o[3]=AT(u8,0x3fcc962f);
        memcpy(o+4,(void *)0x3fcc9632,12); memcpy(o+16,(void *)(0x3fcc9632+456),12);
        u8 *in=(u8 *)0x3fcc8c58+152;
        memset(in,0,152);in[0]=1;in[5]=1;in[94]=1;in[97]=2;in[98]=5;in[95]=1;
        AT(u16,in+2)=65; /* Prevent an actual controller write on requeue. */
        CALL(0x4037a644,void,unsigned,unsigned,unsigned)(0,i==7?7:1,i*65+(i&1));
        memcpy(o+32,in+88,36);
        u8 *tx=(u8 *)0x3fcd1bd8;
        memset(tx,0,128); tx[119]=1; AT(u16,tx+6)=8; AT(u16,tx+116)=0xffff;
        AT(u16,0x3fcd1b1e)=6; AT(u8,0x3fcd1b1c)=6;
        memcpy((void *)0x3fcd1b20,message,6); message[1]+=i&1;
        AT(u32,0x3fcd1b88)=0;
        o[70]=CALL(0x40382e00,int,int,int,void *,unsigned)(0,128,message,6);
        o[71]=tx[120];o[72]=AT(u32,0x3fcd1b88);
    }
    emit("report_queues",all,1024);
    free(all);
}

static void queue_history_cases(void)
{
    u8 *all=calloc(1,2048), *ctx=calloc(1,1280);
    if(!all || !ctx) return;
    static const unsigned periods[]={1000,1000,100,1000,0,999,1000,1000};
    static const unsigned windows[]={1000,4000,300,1000,100,0,1281,1282};
    static const u8 kinds[]={2,2,3,2,3,4,7,2}, seq[]={255,0,1,1,2,3,4,1};
    u8 table[320]={0};
    u8 *rules=(u8 *)0x3fcca840;
    memset(rules,0,404);rules[384]=6;
    for(int i=0;i<6;++i) {
        AT(int,rules+12*i)=160;
        rules[12*i+6]=1; rules[12*i+8]=10+i; rules[12*i+9]=2;
    }
    for(unsigned i=0;i<8;++i) {
        u8 *o=all+256*i;
        memset(ctx,0,1280);
        ctx[184]=i==3?8:0;
        CALL(0x4203629c,void,void *,int,int,uint64_t,unsigned,unsigned,unsigned)
            (ctx,-200,300,0x1fffffff0ULL,60,periods[i],windows[i]);
        memcpy(o,ctx,80);memcpy(o+80,ctx+176,16);
        o[96]=CALL(0x420294f0,unsigned,void *,unsigned,unsigned,unsigned)(table,kinds[i],seq[i],i==1);
        memcpy(o+100,table,84);o[184]=table[316];
        unsigned level[]={100,160,150,149,161,159,149,160};
        o[185]=CALL(0x4200fbc0,unsigned,void *,unsigned,unsigned,unsigned,void *,void *)
                    (rules,1,0,level[i],o+186,o+192);
        memcpy(o+196,rules+392,12);
        u8 report[72] __attribute__((aligned(8)))={0};
        report[0]=24+i;report[4]=16+i;report[56]=i&1;report[62]=i>>2;
        AT(uint64_t,o+208)=CALL(0x4038b1c0,uint64_t,void *,void *)(ctx,report);
        memcpy(o+216,ctx+0x2d0,8);
    }
    memset(rules,0,404);
    emit("queue_history",all,2048);free(all);free(ctx);
}

static void records_store_cases(void)
{
    u8 *all=calloc(1,1024), *data=calloc(1,2048);
    if(!all || !data) return;
    u8 *store=(u8 *)0x3fccce50;
    memset(store,0,0xe08);
    unsigned lengths[]={8,2040,2041,2040,0,12,64,0};
    unsigned ids[]={1,2,2,2,1,3,4,65535};
    for(unsigned i=0;i<8;++i) {
        u8 *o=all+i*128;
        data[0]=i==3?1:i;
        CALL(0x4203ed20,void,unsigned,unsigned,unsigned,unsigned,unsigned,unsigned,unsigned,void *,void *,void *,unsigned)
           (i==7?255:8,ids[i],0,i!=4 && i!=7,3,0,0,NULL,NULL,data,lengths[i]);
        memcpy(o,store,96); memcpy(o+96,store+0xe00,5);
        memcpy(o+104,store+0x600,16);
        u8 request[16]={3,0,0,0,0,0,0,0,0,0,0,0,1,255,12};
        AT(u16,0x3fcd1ba8)=1;AT(u16,0x3fcd1b6e)=0;
        AT(u8,0x3fcd1bb4)=i==6?2:3;
        if(i==1) request[1]=2;
        if(i==2) request[11]=8;
        if(i==3) request[13]=1;
        o[120]=CALL(0x4200d998,int,void *,unsigned,void *)(request,i==4?12:15,data);
        o[121]=data[11];
    }
    emit("records_store",all,1024);free(all);free(data);
}

static void calibration_cases(void)
{
    u8 *all=calloc(1,1024), *pad=calloc(1,1024);
    if (!all || !pad) return;
    for (unsigned i=0;i<8;++i) {
        u8 *o=all+128*i;
        memset(pad,0,1024);
        memset(pad+29,0x12,18); memset(pad+77,1,18);
        unsigned side=i&1;
        u8 *user=pad+96+11*side;
        user[0]=0xb2; user[1]=0xa1;
        memset(user+2,0x23,9); memset(user+48,1,11);
        if (i<2) user[48]=0;
        if (i>=4) user[53]=0;
        if (i>=6) pad[80+9*side]=0;
        CALL(0x4201b580,void,void *,unsigned)(pad,side);
        memcpy(o,pad+192,24);
        u8 data[]={1,0x35,8,140,128,65,8,90,0,71,0x38,1,0x40,0x40,0};
        if (i&1) data[10]=0x30;
        if (i==3) data[5]=128;
        if (i==4) data[12]=0xf0;
        AT(u16,pad+36)=2048; pad[305]=14;
        o[24]=CALL(0x4201aeb8,int,void *,void *,unsigned,void *)(pad,data,i==7?9:15,o+32);
        memcpy(o+80,pad+288,24);memcpy(o+104,pad+335,12);o[116]=data[1];
    }
    emit("calibration",all,1024);free(all);free(pad);
}

static void merged_cases(void)
{
    u8 *all=calloc(1,2048), *layout=calloc(1,304), *state=calloc(1,1280);
    if (!all || !layout || !state) return;
    u8 *rules=(u8 *)0x3fcca840;
    memset(rules,0,404);
    layout[0]=1; AT(u16,layout+2)=8;layout[5]=2;
    layout[10]=8; AT(u16,layout+20)=8;layout[22]=8;
    AT(int,layout+24)=-50;AT(int,layout+28)=50;
    layout[154]=8;layout[155]=1;
    for(unsigned i=0;i<8;++i) {
        u8 *o=all+256*i;
        u8 prev[8]={120,60}, next[8]={23,11};
        if(i&1) {prev[0]=-120;prev[1]=-59;next[0]=-54;next[1]=-24;}
        if(i==3) memset(next,0,sizeof next);
        layout[4]=i==4?19:0;
        unsigned n=i==7?6:8;
        o[1]=CALL(0x40399d8c,int,void *,void *,void *,unsigned)(layout,next,prev,n);
        CALL(0x403996e4,void,void *,void *,void *,void *,unsigned,void *)(layout,NULL,prev,next,n,o+16);
        memcpy(o+4,prev,8);
        memcpy((void *)0x3fccf808,layout,304);
        AT(u8,0x3fcb766c)=0;
        AT(u32,0x3fccf804)=0;
        o[64]=CALL(0x40378e7c,int,unsigned,void *,void *,unsigned,unsigned,unsigned)
              (0,prev,next,n,i&1,(i>>1)&1);
        o[65]=AT(u32,0x3fccf804);
        memcpy(o+72,prev,8);
        AT(u32,state)=(uintptr_t)layout;
        int16_t values[4]={30,0,0,0};
        AT(int,rules)=20;rules[6]=3;rules[9]=6;rules[384]=i&1;
        AT(u32,rules+396)=1;
        void *result=CALL(0x4204b67c,void *,void *,void *,void *,unsigned,void *,void *)
                          (state,values,next,8,o+96,NULL);
        o[80]=result==next; o[81]=result==o+96;
        u8 report[72] __attribute__((aligned(8)))={0};
        report[0]=43;report[56]=i&1;report[62]=i>>2;
        CALL(0x4038c4f0,void,void *,void *,uint64_t,void *)(state,report,10000+i,o+112);
        memcpy(o+184,state+0x44a,14);
    }
    memset(rules,0,404);
    emit("merged",all,2048);free(all);free(layout);free(state);
}

/* A small FILE-compatible sink, with an optional failing write. */
#include <stdarg.h>
typedef struct FormatSink FormatSink;
struct FormatSink {
    u16 unget;
    u8 flags;
    int (*put)(char, FormatSink *);
    void *get, *flush, *lock;
    u8 *text;
    unsigned count, capacity;
};

static int save_character(char ch, FormatSink *file)
{
    if (file->count >= file->capacity)
        return -1;
    file->text[file->count++] = (u8)ch;
    return (u8)ch;
}

static void render_format(u8 *record, unsigned capacity, unsigned writable,
                          const char *format, ...)
{
    FormatSink stream = {0};
    stream.flags = writable ? 2 : 0;
    stream.put = save_character;
    stream.lock = (void *)1;
    stream.capacity = capacity;
    stream.text = record + 8;
    va_list args;
    va_start(args, format);
    AT(int, record) = CALL(0x420267b0,int,FormatSink *,const char *,va_list)
                        (&stream, format, args);
    va_end(args);
    record[4] = stream.flags;
    record[5] = stream.count;
}

static void printing_cases(void)
{
    u8 *data = calloc(1, 4096);
    if (!data) return;
    render_format(data,120,1,"%% %#x %#X %#o %+08d %-10u %hhd %hu", 123, 231, 9, -71, 72, 254, 65537);
    render_format(data+128,120,1,"%d %c %.3s %s %x %lld %016llX", INT32_MIN,'Q',"abcdef", (char *)0, 0,
                  INT64_MIN, UINT64_C(0xf0123456789abcde));
    render_format(data+256,120,1,"%.0d|%#.0o|%.0x|%#08x|%#08o|%p|%p",0,0,0,0,0,0,0x1abc);
    render_format(data+384,120,1,"%3$*2$.*1$f [%4$s] %5$+d", 3, 12, -1.25, "test",12);
    render_format(data+512,120,1,"%*.*s %*.*d % .9d %#.5o", -12, 4, "abcdef", 6, -1, 83, 52, 13);
    render_format(data+640,120,1,"%+f|% -9.2f|%.0f|%+.0f|%.0f|%.0f|%.4f", -0.0, 9.995, 0.5, 1.5, 2.5, 3.5, 0.00005);
    render_format(data+768,120,1,"%g|%g|%g|%g|%#g|%.0g|%g", 0.0,0.0001,0.00001,1000000.0,3.0,9.9,-0.0);
    render_format(data+896,120,1,"%#a|%A|%.2a|%.1a|%+e|%#.0E",0.0,-1.0,1.999,0x1.38p+12,1e-100,1e25);
    render_format(data+1024,120,1,"%+12G|%09e|%A|%f|%#x|%q", __builtin_inf(),-__builtin_inf(),__builtin_nan(""), -__builtin_nan(""), 9);
    render_format(data+1152,120,1,"%.17g|%.17g|%.17g|%#.0f",0x1p-1074,0x1p-1022,0x1.fffffffffffffp1023,99.5);
    render_format(data+1280,120,0,"disabled %d", 9);
    for (int j=0; j<5; ++j)
        render_format(data+1408+128*j, j*4,1, "X%+08d/%.*s/%.4f", 123,4,"abcdef",-1.5);
    static const uint32_t inputs[][2] = {
        {0x00000000u,0x00000000u},
        {0x00000000u,0x80000000u},
        {0x00000001u,0x00000000u},
        {0x00000000u,0x00100000u},
        {0xffffffffu,0x7fefffffu},
        {0x00000000u,0x7ff00000u},
        {0x00000000u,0xfff00000u},
        {0x00000001u,0x7ff80000u},
        {0x00000000u,0x3ff00000u},
        {0x00000000u,0x3fe00000u},
        {0x00000000u,0x40040000u},
        {0x00000000u,0x400c0000u},
        {0xffffffffu,0x4023ffffu},
        {0x9999999au,0x3fb99999u},
        {0x00000000u,0x43400000u},
        {0x56789abcu,0x4cb01234u},
    };
    for (unsigned i=0;i<16;++i) {
        union { uint64_t bits; double value; } x={inputs[i][0] | ((uint64_t)inputs[i][1]<<32)};
        for (unsigned j=0;j<4;++j) {
            u8 *row = data+2048+32*(4*i+j);
            memset(row,0xa5,32);
            AT(int,row) = CALL(0x420274fc,int,double,void *,int,unsigned,int)
                          (x.value,row+4,j==0?1:17,j>=2,j==3?6:0);
        }
    }
    emit("printing",data,4096);
    free(data);
}

static void bindings_cases(void)
{
    static const u16 cases[][3] = {
        {0,0,1}, {0,0,1}, {0,1,2}, {0,0,130}, {0,1,128}, {0,0,0}, {0,15,1},
        {0,16,2}, {0,15,65}, {0,7,65}, {0,7,66}, {0,3,3}, {1,3,1},
        {1,4,1}, {1,255,2}, {1,256,1}, {1,4,130}, {1,255,0}, {1,31,1},
        {1,32,129}, {1,255,65}, {1,0,65}, {1,0,64}, {1,256,65}, {2,0,1},
        {2,99,1}, {2,99,2}, {2,99,128}, {2,99,0}, {2,65,65}, {2,66,65},
        {2,66,64}, {2,67,1}, {2,70,2}, {3,0,2}, {0,9,129}
    };
    u8 *data = calloc(1,4096);
    if (!data) return;
    u8 *state = data;
    u8 *description = data+1024;
    u8 *events = data+1280;
    description[202] = 10;
    *(u8 **)state = description;
    *(u8 **)(state+0x374) = events;
    for (unsigned i=0;i<sizeof(cases)/sizeof(cases[0]);i++) {
        state[0x370] = i & 1;
        CALL(0x42035ac4,void,void *,unsigned,unsigned,unsigned)
            (state,cases[i][0],cases[i][1],cases[i][2]);
        u32 hash = 7;
        for (unsigned j=4;j<0x374;j++)
            hash = hash*33 + state[j];
        ((u32 *)(data+1536))[i] = hash;
        data[2048+i] = state[0x378];
    }
    *(u8 **)state = 0;
    *(u8 **)(state+0x374) = 0;
    emit("bindings",data,4096);
    free(data);
}

static void triggers_cases(void)
{
    u8 *data = calloc(1,4096);
    if (!data) return;
    u8 *table = data;
    u32 *result = (u32 *)(data + 512);
    static const u16 indices[] = {0,1,2,3,4,5,6,9,10,11,12,15,16,25,26,31,32,63,64,255,256,65535};
    for (unsigned i = 0; i < 19; i++) {
        unsigned kind = i == 18 ? 255 : i;
        for (unsigned j = 0; j < 22; j++) {
            unsigned index = indices[j];
            u8 packet[10] = {kind,index,index >> 8,2,3,1,1,0,0,128};
            memset(table,0,404);
            u32 flags = 0;
            for (unsigned pass=0;pass<2;pass++) {
                unsigned len = pass ? 10 : 6;
                flags |= CALL(0x4200f810,u32,void *,u8 *,u16)(table,packet,len) << pass;
                flags |= CALL(0x4200f810,u32,void *,u8 *,u16)(table,packet,len) << (2+pass);
            }
            flags |= (u32)table[7] << 4;
            flags |= (u32)table[384] << 8;
            packet[5] = 0;
            flags |= CALL(0x4200f810,u32,void *,u8 *,u16)(table,packet,6) << 16;
            result[i*22+j] = flags;
        }
    }
    memset(table,0,404);
    for (unsigned i = 0; i < 128; i++) {
        u8 packet[10] = {1,i,0,0,3,1,0,0,0,0};
        unsigned len = 6;
        if (i==33) memset(table+392,0xa5,12);
        if (i>32 && i<49) {
            packet[1]=(i-33)*2;
            packet[5]=0;
        }
        if (i>=49) {
            packet[0]=3;
            packet[1]=i&3;
            packet[3]=i%4;
            packet[4]=i%7;
            packet[5]=i%9;
            packet[6]=i;
            packet[9]=i&128 ? 0 : (i&4) << 5;
            len = i%5 ? 10 : i%12;
        }
        u32 hash = CALL(0x4200f810,u32,void *,u8 *,u16)(table,packet,len);
        for (unsigned j=0;j<404;j++) hash=31*hash+table[j];
        result[420+i]=hash;
    }
    emit("triggers",data,4096);
    free(data);
}

static void clip_decode_cases(void)
{
    static const u8 all[] = {
        255,1,2,3,4,5,6,7,8,1,2,3,4,5,
        1,2,3,2,0,44,55,1,1,128,2,3,4,5,6,7,8,
        1,5,1,2,3,4,1,16,6,0,1,2,3,5,1,99
    };
    u32 *hash = calloc(1,4096);
    if (!hash) return;
    for (unsigned i=0; i<1024; i++) {
        u8 data[520]={0};
        unsigned size = 512;
        memcpy(data,all,sizeof(all));
        if (i<50) {
            size = i;
        } else if (i<306) {
            data[0]=i-50;
        } else if (i<562) {
            data[0]=128;
            data[1]=1;
            data[2]=16;
            data[3]=6;
            data[4]=0;
            data[5]=1;
            data[6]=(i>>2)&3;
            data[7]=(i>>4)&3;
            data[8]=(i>>1)&15;
            data[9]=(i>>3)&15;
            data[10]=i&1;
        } else {
            u32 seed = 123*i+917;
            for (unsigned j=0; j<512; j++) {
                seed=seed*1664525u+1013904223u;
                data[j]=seed>>24;
            }
            data[1]=i%18;
            size=i%513;
        }
        u32 frame[24];
        u32 value=CALL(0x4200f244,u32,const u8 *,unsigned,void *)(data,size,frame);
        for (unsigned j=18;j<22;j++)
            if (frame[j]) frame[j]-=(u32)data;
        for (unsigned j=0;j<24;j++) value = value*31+frame[j];
        hash[i]=value;
    }
    emit("clip_decode",hash,4096);
    free(hash);
}

typedef struct { u32 masks[4]; } TestRoute;

static unsigned arrival_parse(u8 *state, const u8 *bytes, unsigned n, u8 *parsed)
{
    (void)state;
    if (!n) return 2;
    parsed[0] = bytes[1];
    return bytes[0];
}
static TestRoute arrival_route(u8 *state, unsigned slot)
{
    (void)state;
    return (TestRoute){{slot ? 3 : 255,0,0,0}};
}
static unsigned arrival_size(const u8 *data, unsigned size)
{
    (void)data;
    return size > 8 ? 8 : size;
}
static void arrivals_cases(void)
{
    u8 *pad = calloc(1,0xd00);
    u32 *rows = calloc(1,4096);
    if (!rows || !pad) return;
    u32 context = AT(u32,0x3fcd3bcc);
    u16 a = AT(u16,0x3fcb8552), b = AT(u16,0x3fcb8554);
    u32 ops[12] = {0,(u32)arrival_parse,(u32)arrival_route};
    AT(u32,pad)=(u32)ops;
    AT(u32,0x3fcd3bcc)=(u32)pad;
    AT(u32,pad+0x96c)=1000;
    pad[7]=2;
    unsigned tick=0xffff8000;
    u8 input[80]={0};
    for (unsigned i=0;i<256;i++) {
        u32 frame[24]={0};
        ops[7]=i&32 ? (u32)arrival_parse : 0;
        ops[11]=i&64 ? (u32)arrival_size : 0;
        input[0]=i%73 ? (i/25)%2 : 2;
        input[1]=i/24;
        input[2]=i/5;
        tick+=i%37==0 ? 18000 : i%3==0 ? 1000 : 2000;
        unsigned bytes=i%53==0 ? 0 : i%5==0 ? 80 : 12;
        rows[i*4]=CALL(0x403894e8,u32,const u8 *,u32,uint64_t,u32,void *)
            (input,bytes,(uint64_t)tick+0x100000000ULL,tick,frame);
        rows[i*4+1]=frame[1];
        u32 hash=7;
        for (unsigned j=0x960;j<0x98b;j++) hash=hash*31+pad[j];
        rows[i*4+2]=hash;
        for (unsigned j=0xa58;j<0xc10;j++) hash=hash*31+pad[j];
        for (unsigned j=0;j<24;j++) hash=hash*31+frame[j];
        rows[i*4+3]=hash;
    }
    AT(u32,0x3fcd3bcc)=context;
    AT(u16,0x3fcb8552)=a;
    AT(u16,0x3fcb8554)=b;
    emit("arrivals",rows,4096);
    free(rows);free(pad);
}

static void axis_rules_cases(void)
{
    u8 *state=calloc(1,0x7a0);
    u32 *results=calloc(1,4096);
    if (!state || !results) return;
    u32 seed=0x7104;
    state[0x600]=5;
    AT(u32,state+0x790)=1000;
    AT(uint64_t,state+0x798)=(uint64_t)-9;
    for (unsigned i=0;i<256;i++) {
        int32_t axes[4];
        for (unsigned j=0;j<4;j++) {
            seed=seed*1664525u+1013904223u;
            axes[j]=(i&1) ? (int32_t)seed : (int16_t)seed;
        }
        for (unsigned j=0;j<5;j++) {
            u8 *rule=state+j*48;
            rule[0]=(i+j)%3;
            AT(int32_t,rule+8)=(j&1) ? 17000 : -7000;
            AT(int32_t,rule+12)=(j&1) ? 65536 : -32768;
            AT(int32_t,rule+36)=73000;
            rule[21]=j==3?2:1;
            rule[25]=(j+i)%3;
            AT(u16,rule+22)=j%4;
            AT(u16,rule+26)=(j+1)%4;
            rule[28]=(i+j)%7!=0;
        }
        uint64_t now=(uint64_t)(i+i/17*10)*1000;
        CALL(0x4039d094,void,void *,u32,void *,uint64_t)
             (state,i%5==0 ? i&15 : 15,axes,now);
        u32 hash=0;
        for (unsigned j=0;j<4;j++) hash=hash*131+axes[j];
        results[i*4]=hash;
        for (unsigned j=0;j<240;j++) hash=hash*33+state[j];
        results[i*4+1]=hash;
        for (unsigned j=0x700;j<0x7a0;j++) hash=hash*33+state[j];
        results[i*4+2]=hash;
        results[i*4+3]=AT(u32,state+0x798);
    }
    emit("axis_rules",results,4096);
    free(state); free(results);
}

static void stick_cases(void)
{
    u8 *state=calloc(1,0x600);
    u8 *results=calloc(1,4096);
    if (!state || !results) return;
    u32 seed=4783;
    u32 input[18];
    for (unsigned i=0;i<64;i++) {
        AT(u32,state+0x288)=i%3==0 ? 15 : 0xffff;
        state[0x4ac]=i&1;
        AT(u32,state+0x4a8)=i%7?100:0;
        for (unsigned j=0;j<18;j++) {
            seed=seed*1664525u+1013904223u;
            input[j]=j<14 ? (int16_t)seed : seed;
        }
        for (unsigned j=0;j<16;j++) {
            int16_t *scale=(int16_t *)(state+0x1a8+8*j);
            scale[0]=i%4 ? 100 : 0;
            scale[1]=i%3 ? -75 : 100;
            scale[2]=i%5 ? 120 : 70;
            scale[3]=i%2 ? 15 : 100;
            AT(u32,state+0x310+8*j)=(i+j)%11==0;
            AT(u32,state+0x314+8*j)=(i+j)%13==0;
            if (j<12) {
                AT(int,state+68+8*j)=i%3 ? 13-(int)j*23 : 0;
                AT(int,state+0x118+4*j)=i*9+j;
                AT(uint64_t,state+0x148+8*j)=i%4?950:100;
            }
        }
        CALL(0x4038b3dc,void,void *,void *,uint64_t,uint64_t,void *)
             (state,input,(uint64_t)(i%4)<<26,1000,results+64*i);
    }
    emit("stick",results,4096);
    free(results); free(state);
}

static void packed_cases(void)
{
    u32 *result=calloc(1,4096);
    if (!result) return;
    u32 pad32[96]={0};
    u8 *pad=(u8 *)pad32;
    u32 seed=7409;
    for (unsigned i=0;i<256;i++) {
        u8 packet[80];
        uint64_t old[7]={0}, next[7];
        for (unsigned j=0;j<80;j++) {
            seed=seed*1664525u+1013904223u;
            packet[j]=seed>>24;
        }
        unsigned kind=i%4;
        packet[0]=kind==0?48:kind==1?49:kind==2?63:33;
        packet[3]=i/4%10;
        unsigned n=kind<2?49:kind==2?12:38;
        if (i%9==0) n=kind<2?48:kind==2?11:12;
        if (kind==3) {
            packet[13]=128;
            packet[14]=i&16?16:2;
            packet[15]=i&32?0x20:0x10;
            packet[16]=i&32?0x60:0x80;
            packet[17]=packet[18]=0;
            packet[19]=i&64?18:19;
        }
        for (unsigned j=0;j<4;j++) {
            AT(int16_t,pad+232+6*j)=100+j;
            AT(int16_t,pad+234+6*j)=1800+7*j;
            AT(int16_t,pad+236+6*j)=3800+11*j;
        }
        for (unsigned j=0;j<6;j++)
            AT(int,pad+264+4*j)=2300+j;
        int code=CALL(0x4202d344,int,void *,void *,u16,void *)(pad,packet,n,old);
        result[4*i]=code;
        memcpy(next,old,sizeof(old));
        next[0]^=(i&8?0x1800:0x700f);
        ((int *)next)[2+i/4%4]=i*248-31900;
        ((int *)next)[6+i/8%2]=i&16?65535:0;
        ((int *)next)[8+i%6]=32768;
        CALL(0x4202d708,void,void *,unsigned,void *,u16,void *,void *)
          (pad,code,packet,n,old,next);
        u32 hash=11;
        for (unsigned j=0;j<56;j++) hash=hash*33+((u8 *)old)[j];
        result[4*i+1]=hash;
        for (unsigned j=0;j<80;j++) hash=hash*33+packet[j];
        result[4*i+2]=hash;
        for (unsigned j=0;j<300;j++) hash=hash*33+pad[j];
        result[4*i+3]=hash;
    }
    emit("packed",result,4096);
    free(result);
}

static void contact_reports_cases(void)
{
    u32 *out=calloc(1,4096);
    if (!out) return;
    uint64_t state[24]={0};
    u8 *pad=(u8 *)state;
    u32 seed=2390483;
    for (unsigned i=0;i<256;i++) {
        unsigned variant=i/128;
        if (!(i%128)) {
            memset(state,0,sizeof(state));
            pad[16]=variant?4:5;
            state[3]=0xffffffffffffffffULL;
            for (unsigned j=0;j<6;j++) {
                AT(u32,pad+40+12*j)=17000+j;
                AT(u32,pad+44+12*j)=1213-j;
                AT(u16,pad+48+12*j)=98+j;
            }
        }
        uint64_t original[9]={0}, desired[9];
        u8 bytes[64], *edit=(u8 *)desired;
        for (unsigned j=0;j<64;j++) {
            seed=seed*1664525u+1013904223u;
            bytes[j]=seed>>24;
        }
        bytes[0]=i%37 ? 1 : 2;
        if (variant) bytes[33]=i%5;
        if (i%13==0) {
            unsigned base=variant?35:33;
            memset(bytes+base,0,8);
            bytes[base]=bytes[base+4]=128;
        }
        unsigned length=i%59?64:63;
        int rc=CALL(0x4202b0e0,int,void *,void *,u16,void *)(pad,bytes,length,original);
        memcpy(desired,original,sizeof(desired));
        desired[0]^=i*7777;
        AT(int32_t,edit+8+4*(i%4))=i*255-32768;
        AT(int32_t,edit+24+4*(i%2))=i*257;
        AT(int32_t,edit+32+4*(i%6))=i*500;
        for (unsigned j=0;j<2;j++) {
            u8 *p=edit+56+6*j;
            if (i&1) p[0]^=1;
            p[1]=(i>>(2+j))&1;
            if (i&8) AT(u16,p+2)=seed;
            if (i&16) AT(u16,p+4)=seed>>16;
        }
        u32 hash=rc;
        for (unsigned j=0;j<68;j++) hash=hash*33+((u8 *)original)[j];
        out[4*i]=hash;
        for (unsigned j=112;j<145;j++) hash=hash*33+pad[j];
        out[4*i+1]=hash;
        CALL(0x4202b624,void,void *,u32,void *,u16,void *,void *)
            (pad,rc,bytes,length,original,desired);
        hash=0;
        for (unsigned j=0;j<64;j++) hash=hash*33+bytes[j];
        out[4*i+2]=hash;
        for (unsigned j=112;j<145;j++) hash=hash*33+pad[j];
        out[4*i+3]=hash;
    }
    emit("contact_reports",out,4096);
    free(out);
}

static void steam_cases(void)
{
    u32 *out=calloc(1,4096);
    if (!out) return;
    u32 seed=12809765;
    u8 pad[64]={0};
    for (unsigned i=0;i<512;i++) {
        u8 p[64], *a,*b;
        uint64_t first[9],second[9];
        a=(u8 *)first;
        b=(u8 *)second;
        for (unsigned j=0;j<72;j++) {
            seed=seed*1664525+1013904223;
            a[j]=seed>>16;
            b[j]=seed>>24;
            if (j<64) p[j]=seed>>8;
        }
        unsigned fmt=i%4;
        pad[40]=!!fmt;
        pad[42]=!!(i&8);
        p[0]=fmt==0?1:fmt==1?66:fmt==2?69:71;
        p[1]=0; p[2]=1;
        for (unsigned j=56;j<68;j+=6) {
            a[j]&=1; b[j]&=1;
        }
        for (unsigned j=8;j<32;j+=4) {
            AT(int32_t,a+j)=(int16_t)AT(u16,a+j);
            if (i&16) AT(int32_t,b+j)=AT(u16,b+j);
            if ((i&32) && j<16) AT(int32_t,b+j)=0;
        }
        if (i&64) memcpy(b+8,a+8,16);
        if (i&128) memcpy(b+56,a+56,12);
        if (i&256) memcpy(b,a,8);
        CALL(0x4202c738,void,void *,u32,void *,u16,void *,void *)
            (pad,i==511,p,i==510?39:64,first,second);
        for (unsigned part=0;part<2;part++) {
            u32 h=pad[44];
            for(unsigned j=0;j<32;j++) h=33*h+p[32*part+j];
            out[2*i+part]=h;
        }
    }
    emit("steam",out,4096);
    free(out);
}

static void xbox_reports_cases(void)
{
    u32 *out=calloc(1,4096);
    if (!out) return;
    u32 seed=1187601;
    static const u8 sizes[]={2,13,14,21,22,29,32,34,39,40,46,47,60,61,63,1};
    for (unsigned i=0;i<256;i++) {
        uint64_t storage[110]={0}, before[9]={0}, after[9];
        u8 *pad=(u8 *)storage, p[72];
        unsigned n=sizes[i%16];
        pad[12]=i&1;
        pad[357]=(i>>4)&1;
        pad[358]=(i>>5)&1;
        pad[359]=i>>6;
        pad[230]=1;
        pad[231]=!!(i&64);
        for(unsigned j=0;j<72;j++) {
            seed=seed*1664525u+1013904223u;
            p[j]=seed>>24;
            ((u8 *)after)[j]=seed>>16;
        }
        p[0]=n<=2?7:32;
        p[1]=(i==2)?4:0;
        p[3]=n;
        if(n==29 && (i&16)) memcpy(p+18,p+4,2);
        if(n>=32) p[n+4-(pad[358]?26:18)]=(i&64)?1:0;
        before[0]=0x780000ff;
        int channel=CALL(0x42029e58,int,void *,void *,u16,void *)(pad,p,n+4,before);
        u32 hash=channel;
        for(unsigned j=0;j<32;j++) hash=hash*33+((u8 *)before)[j];
        out[4*i]=hash;
        for(unsigned j=0;j<361;j++) hash=hash*33+pad[j];
        out[4*i+1]=hash;
        CALL(0x42029768,void,void *,int,void *,u16,void *,void *)
            (pad,channel,p,n+4,before,after);
        for(unsigned j=0;j<72;j++) hash=hash*33+p[j];
        out[4*i+2]=hash;
        for(unsigned j=0;j<361;j++) hash=hash*33+pad[j];
        out[4*i+3]=hash;
    }
    emit("xbox_reports",out,4096);
    free(out);
}

static void feedback_map_cases(void)
{
    u32 *out=calloc(1,4096);
    if (!out) return;
    uint64_t ctx[152]={0};
    u32 seed=97799;
    for (unsigned i=0;i<256;i++) {
        u16 input[22],mapped[22];
        u8 *cfg=(u8 *)ctx;
        for (unsigned j=0;j<22;j++) {
            seed=seed*1664525u+1013904223u;
            input[j]=seed>>16;
            AT(u16,cfg+0x39e + j*2)=seed;
        }
        for (unsigned j=0;j<12;j++)
            AT(u16,cfg+0x228+8*j)=(int)((seed>>(j+1))%350)-100;
        AT(u16,cfg+0x28a)=(seed>>3)&4095;
        AT(u16,cfg+0x390)=(seed>>7)&4095;
        AT(u16,cfg+0x39e)=(seed>>18)&4095;
        input[20]&=4095;
        input[0]&=4095;
        u32 hash=CALL(0x42017e78,u32,void *,void *,uint64_t,void *)(ctx,input,i,mapped);
        for(unsigned j=0;j<22;j++) {
            hash=hash*33+mapped[j];
            if (j%6==3) out[4*i+j/6]=hash;
        }
    }
    emit("feedback_map",out,4096);
    free(out);
}

static void fifo_plan_cases(void)
{
    u32 *out=calloc(1,4096);
    if (!out) return;
    unsigned seed=18198;
    static const u16 sizes[]={0,16,63,64,65,240,241,308,309,480,511,512,1023,1024,2047,32};
    for(unsigned i=0;i<256;i++) {
        u8 d[224];
        unsigned n=0;
        for(unsigned k=0;k<1+(i%3);k++) {
            u8 header[18]={9,2,0,0,1,1,0,0,0,9,4,0,0,0,255,0,0,0};
            memcpy(d+n,header,18);
            n+=18;
            for(unsigned j=0;j<(i+k)%8;j++) {
                seed=seed*1664525u+1013904223u;
                unsigned size=sizes[(seed>>21)&15];
                u8 ep[7]={7,5,j+1+((seed>>24)&128),(seed>>13)&3,size,size>>8,1};
                if (i%4==1) ep[3]=1;
                memcpy(d+n,ep,7);
                n+=7;
            }
        }
        if(i%8==0) n-=i%17;
        if(i==0) n=0;
        u32 plan[14];
        CALL(0x4203a3d4,void *,void *,void *,u32)(plan,d,n);
        u32 hash=0;
        for(unsigned j=0;j<14;j++) hash=hash*33+plan[j];
        out[4*i]=hash;
        out[4*i+1]=plan[9];
        out[4*i+2]=plan[10];
        out[4*i+3]=plan[13];
    }
    emit("fifo_plan",out,4096);
    free(out);
}

static void usage_report_cases(void)
{
    u32 *out=calloc(1,4096);
    if (!out) return;
    u32 seed=31118;
    u32 storage[230]={0},format[80]={0};
    u8 *ctx=(u8 *)storage, *layout=(u8 *)format;
    storage[0]=(u32)layout;
    for(unsigned i=0;i<256;i++) {
        u16 src[32],dst[32];
        AT(u16,layout+288)=(i%4)?64:i%64;
        AT(u16,layout+290)=(i%5)*8+(i%32==2);
        layout[292]=(i%16==7)?8:16;
        layout[293]=i%34;
        ctx[0x336]=i&3;
        for(unsigned j=0;j<32;j++) {
            seed=seed*1664525u+1013904223u;
            src[j]=((seed>>16)%17);
            dst[j]=0xface;
            if(j<16) {
                AT(u16,ctx+0x110+2*j)=(i&32)?((seed>>24)%19):0;
                AT(u16,ctx+0x306+2*j)=(i&64)?((seed>>12)%23):0;
            }
            if(j<8) AT(u16,ctx+0x360+2*j)=(i&128)?seed%29:0;
        }
        CALL(0x420356e4,void,void *,void *,unsigned,void *)(ctx,src,i%71,dst);
        u32 hash=0;
        for(unsigned j=0;j<32;j++) {
            hash=hash*33+dst[j];
            if(j%8==7) out[4*i+j/8]=hash;
        }
    }
    emit("usage_report",out,4096);
    free(out);
}

static void edit_rules_cases(void)
{
    static const u8 kind[]={0,1,2,3,12,13,14,15,16,17,16,0};
    static const u8 id[]={1,5,7,3,35,2,3,0,2,7,5,15};
    static const int levels[]={0,1,-1,65536,-32768,1073741824,0x80000000u,0x7fffffff};
    u32 *out=calloc(1,4096);
    uint64_t *rules=calloc(1,2048);
    if (!out || !rules) return;
    uint64_t inputs[4];
    memset(inputs,255,sizeof(inputs));
    ((u8 *)inputs)[7]=((u8 *)inputs)[8]=1;
    u32 seed=0x47821417;
    for (unsigned i=0;i<1024;i++) {
        memset(rules,0,2048);
        seed=1664525*seed+1013904223;
        u32 command[5]={0};
        u8 *cmd=(u8 *)command;
        unsigned a=i%12,b=(i/12)%12;
        cmd[0]=(i/144)%3;
        cmd[1]=kind[a]; cmd[2]=kind[b]; cmd[3]=1;
        AT(u16,cmd+4)=id[a];
        AT(u16,cmd+6)=id[b];
        if (i&512 || (seed&1)) command[2]=levels[(seed>>8)&7];
        if (seed&2) command[3]=levels[(seed>>12)&7];
        cmd[16]=!!(seed&4);
        u32 hash=CALL(0x42037e1c,int,void *,void *,void *)(rules,cmd,inputs);
        for (unsigned j=0;j<48;j++) hash=hash*33+((u8 *)rules)[j];
        for (unsigned j=0x600;j<0x608;j++) hash=hash*33+((u8 *)rules)[j];
        out[i]=hash;
    }
    emit("edit_rules",out,4096);
    free(rules);
    free(out);
}

static void slot_plan_cases(void)
{
    u32 *out=calloc(1,4096);
    u8 *saved=calloc(1,0x18c0);
    if (!out || !saved) return;
    u8 *state=(u8 *)0x3fcd1c90, *queues=(u8 *)0x3fcd1c74, *map=(u8 *)0x3fcb84e8;
    u8 prior[22], globals[8];
    memcpy(saved,state,0x18c0);
    memcpy(prior,map,22);
    memcpy(globals,queues-3,8);
    u8 queue5=queues[5],dirty=AT(u8,0x3fcc93b2);
    u32 mask=AT(u32,0x3fcd0234);
    for (unsigned i=0;i<256;i++) {
        u8 address[6],interval[16];
        u16 size[6];
        u32 catalog[40]={0};
        catalog[30]=6;
        memset(state,0,0x18c0);
        memset(map,255,22);
        AT(u32,0x3fcd0234)=i*0x01010101;
        queues[-3]=i+1;
        queues[-1]=i&63;
        for(unsigned j=0;j<16;j++) interval[j]=(j*17+i)&255;
        for(unsigned j=0;j<6;j++) {
            u8 *row=(u8 *)catalog+10*j;
            row[0]=0x81+j;
            row[1]=((i+j)%3)+1;
            AT(u16,row+2)=16+j;
            row[6]=(i&64)&&j==3?255:j;
            row[7]=j+2;
            row[8]=j+3;
            row[9]=(i+j)&1;
            u8 *p=state+j*0x420;
            p[60]=0x86-j;
            p[67]=j;
            p[66]=(i>>j)&1;
            address[j]=0x81+j;
            size[j]=32+j;
            queues[j]=(i&128)&&(i&(1u<<j))?j:255;
        }
        CALL(0x42039e3c,void,void *,void *,void *,void *)(catalog,address,size,interval);
        u32 hash=queues[-3];
        for(unsigned j=0;j<22;j++) hash=hash*33+map[j];
        out[4*i]=hash;
        for(unsigned j=0;j<6;j++) {
            u8 *p=state+j*0x420;
            for(unsigned k=0;k<0x420;k++) hash=hash*33+p[k];
            if(j&1) out[4*i+1+j/2]=hash;
        }
    }
    memcpy(state,saved,0x18c0);
    memcpy(map,prior,22);
    memcpy(queues-3,globals,8);
    queues[5]=queue5;
    AT(u8,0x3fcc93b2)=dirty;
    AT(u32,0x3fcd0234)=mask;
    emit("slot_plan",out,4096);
    free(saved);
    free(out);
}

static void coalesce_cases(void)
{
    typedef struct { u32 flags, pending, extra; } Admission;
    u8 *out = calloc(1,4096), *q = calloc(1,1024);
    if (!out || !q) return;
    u8 saved[308], data[64];
    memcpy(saved,(void *)0x3fccf804,308);
    memset((void *)0x3fccf804,0,308);
    for (unsigned i=0; i<128; ++i) {
        memset(q,0,1024);
        memset(data,0x80+i,64);
        unsigned count = (i&4) ? 8 : i%4;
        unsigned length = (i&8) ? 0 : (i&16) ? 64 : 8;
        q[0x2a0] = count;
        q[0x2a4] = 1;  /* Already transmitting. Keep this test off the USB bus. */
        q[0x354] = i&1;
        q[0x355] = (i>>4)&1;
        AT(u16,q+0x352)=64;
        AT(u16,q+0x340)=1;
        for (unsigned j=0; j<count; ++j) {
            u8 *p=q+84*j;
            p[0]=data[0];
            p[64]=j==1 && (i&32) ? 0 : length ? length : 8;
            p[65]=(i&64) ? 1 : j%3;
            p[68]=j&1;
            AT(u32,p+72)=j;
            AT(u16,p+78)=2046+j;
            AT(u32,p+80)=0x100+j;
        }
        Admission a=CALL(0x4037bac0,Admission,void *,void *,unsigned,unsigned,unsigned,void *,
                         unsigned,unsigned,unsigned,unsigned,unsigned,int,int64_t,unsigned,unsigned,int)
                         (q,data,length,i%3,2,(void *)(uintptr_t)(0x500+i),(i>>1)&1,i&1,8,
                          (i>>5)&1,0,(i>>6)&1,50000+i,8,0,1);
        u8 *row=out+32*i;
        memcpy(row,&a,12);
        memcpy(row+12,q+0x2a0,2);
        memcpy(row+14,q+0x2f8,2);
        for(unsigned j=0;j<8;++j) {
            row[16+j*2]=q[84*j+64];
            row[17+j*2]=q[84*j+65];
        }
    }
    memcpy((void *)0x3fccf804,saved,308);
    emit("coalesce",out,4096);
    free(q);
    free(out);
}

static void setup_match_cases(void)
{
    u8 *output=calloc(1,4096);
    if (!output) return;
    u8 saved[256], *state=(u8 *)0x3fcd1b60;
    u32 seed=AT(u32,0x3fcb84d8);
    uint64_t origin=AT(uint64_t,0x3fcb7588);
    memcpy(saved,state,256);
    u32 choices[15], samples[32];
    for (unsigned i=0;i<128;++i) {
        memset(state,0,256);
        memset(choices,0,sizeof choices);
        u8 packet[8]={128,6,0,1,0,0,32,0};
        unsigned flags=(i&7) | ((i&8)?8:0) | ((i&16)?72:0);
        unsigned stride=1+!!(flags&1)+!!(flags&2)+!!(flags&4)+!!(flags&8)+!!(flags&64);
        for(unsigned j=0;j<3;++j) {
            u8 *c=(u8 *)choices+20*j;
            memcpy(c,packet,8);
            c[6]=(i&32)?8+24*j:32;
            c[14]=j&1;
            c[15]=flags;
            c[16]=j;
            c[17]=6;
            c[19]=stride;
            AT(u32,c+8)=(uintptr_t)samples;
            AT(u16,c+12)=64;
        }
        for(unsigned j=0;j<6*stride;++j)
            ((u8 *)samples)[j]=(i+19*j)%244;
        AT(u32,0x3fcd1ba4)=(uintptr_t)choices;
        AT(u16,0x3fcd1ba8)=3;
        AT(u16,0x3fcd1b80)=3;
        AT(u32,0x3fcd1b98)=200;
        AT(u8,0x3fcd1bd4)=i&1;
        AT(u32,0x3fcb84d8)=i*258817+1;
        AT(uint64_t,0x3fcb7588)=0;
        CALL(0x4038121c,void,void *,uint64_t,u8,u16,int)(packet,i*19,(i>>6)&1,8,0);
        u8 *row=output+32*i;
        memcpy(row,(void *)0x3fcd1bd8,10);
        memcpy(row+10,(void *)0x3fcd1c00,16);
        memcpy(row+26,(void *)0x3fcd1c4a,4);
        memcpy(row+30,(void *)0x3fcb84d8,2);
    }
    AT(uint64_t,0x3fcb7588)=origin;
    AT(u32,0x3fcb84d8)=seed;
    memcpy(state,saved,256);
    emit("setup_match",output,4096);
    free(output);
}

static void edit_motion_cases(void)
{
    u8 *results=calloc(1,4096), *s=calloc(1,1024), *layout=calloc(1,320);
    if (!results || !s || !layout) return;
    u8 packet[16];
    AT(u16,layout+2)=16;
    AT(u16,layout+200)=64;
    layout[202]=12;
    for (unsigned i=0;i<128;++i) {
        memset(s,0,1024);
        AT(u32,s)=(uintptr_t)layout;
        int replacement[4]={-40000,100,0,37000};
        for(unsigned j=0;j<16;++j) packet[j]=i*5+j*11;
        for(unsigned j=0;j<4;++j) {
            u8 *p=layout+152+j*12;
            AT(u16,p)=j*16;
            p[2]=16;
            p[3]=1;
            AT(int,p+4)=-30000;
            AT(int,p+8)=30000;
            AT(int,s+4+4*j)=100-71*j;
            AT(int,s+20+4*j)=15+j;
            for(unsigned k=0;k<4;++k)
                AT(int16_t,s+0x194+8*j+2*k)=((i+j+k)%6)*40;
            AT(int,s+0x1dc+4*j)=50-72*j;
            AT(int,s+0x1f0+12*j)=30000;
            AT(int,s+0x1f4+12*j)=-30000;
            s[0x1f8+12*j]=1;
        }
        s[0x1ec]=(i>>3)&1;
        for(unsigned k=0;k<64;++k) AT(int16_t,s+0x220+2*k)=100;
        AT(u16,s+202)=9;
        AT(u16,s+204)=6;
        if(i&16) {
            AT(int64_t,s+40)=3000;
            AT(int64_t,s+48)=1000;
        }
        if(i&32) {
            s[184]=3;
            s[185]=1;
            AT(u32,s+188)=2000;
            for(unsigned k=0;k<3;++k) {
                AT(int16_t,s+56+16*k)=k+1;
                AT(int16_t,s+58+16*k)=-3;
                AT(int64_t,s+64+16*k)=1400+600*k;
            }
        }
        u8 *row=results+32*i;
        CALL(0x4039ab38,void,void *,void *,unsigned,void *,unsigned,int64_t,void *)
            (s,packet,16,row,i&7,1100+13*i,(i&64)?replacement:0);
        memcpy(row+16,s+4,8);
        memcpy(row+24,s+0x1b4,8);
    }
    emit("edit_motion",results,4096);
    free(layout);
    free(s);
    free(results);
}

void app_main(void)
{
    frames(CALL(0x40385cac,int,u8 *,u32,u8,u8,const void *,u16),
           CALL(0x40385d7c,int,u8 *,u32,u16,const void *,u16));
    queue_insert();
    u32 state[52];
    memset(state,0x5a,sizeof state);
    CALL(0x42036554,void,void *)(state+1);
    emit("history",state,sizeof state);
    policy();
    descriptors();
    endpoints();
    usb_cases();
    capabilities();
    rates();
    activity();
    lookup_cases();
    uart_cases(CALL(0x40385cac,int,u8 *,u32,u8,u8,const void *,u16),
               CALL(0x40385dd0,void,void *,const u8 *,u32),
               CALL(0x40392604,void,u32,u32,u8 *,u32,u32),
               CALL(0x4038673c,void,u8,u8,u8 *,u16,void *),
               CALL(0x40386574,void,void *),
               CALL(0x40386eb8,int,void *,u8,u8,const void *,u16,int *),
               0x3fcc23a4,0x3fcd654c,0x3fcd5a6c,0x3fcd62bc);
    scheduled_in();
    type_cases();
    catch_cases();
    allocation_cases();
    storage_cases();
    transfer_cases();
    transmit_cases(CALL(0x40392478,int,u8,u8,const void *,u16,u32),
                   CALL(0x40386408,void,u8 *,u32),
                   (CreateQueue)0x42033d38,(SendQueue)0x40397458,(ReadQueue)0x403976b0,
                   0x3fcd62bc,0x3fcd6518,0x3fcd6534);
    dispatcher_cases();
    session_cases();
    digest_cases();
    /* Additional cases */
    output_cases();
    effect_cases();
    feedback_cases();
    control_mask_cases();
    list_cases();
    matching_cases();
    report_queue_cases();
    ring_cases();
    protection_boundaries();
    integration_cases();
    contacts_cases();
    choices_cases();
    wire_masks_cases();
    masked_packets_cases();
    wire_limits_cases();
    hold_queue_cases();
    sensor_limits_cases();
    replay_lookup_cases();
    faults_cases();
    numeric_cases();
    led_maps_cases();
    sample_choice_cases();
    report_queues_cases();
    queue_history_cases();
    records_store_cases();
    calibration_cases();
    merged_cases();
    printing_cases();
    bindings_cases();
    triggers_cases();
    clip_decode_cases();
    arrivals_cases();
    axis_rules_cases();
    stick_cases();
    packed_cases();
    contact_reports_cases();
    steam_cases();
    xbox_reports_cases();
    feedback_map_cases();
    fifo_plan_cases();
    usage_report_cases();
    edit_rules_cases();
    slot_plan_cases();
    coalesce_cases();
    setup_match_cases();
    edit_motion_cases();
    uart_line("VECTORS DONE device\n");
}
