/* QEMU only. No device services are started in this test. */
#include "target_vectors.h"

static void check_motion(void)
{
    u8 *state = malloc(0xa20);
    if (!state) return;
    u8 cfg[64] __attribute__((aligned(4))) = {0};
    u32 results[14];
    int (*outer)(void *,u32,u32,u32) = CALL(0x42019c90,int,void *,u32,u32,u32);
    int (*inner)(void *,u32,u32,u32) = CALL(0x4201aaac,int,void *,u32,u32,u32);
    results[0] = outer(NULL,0,0,0);
    results[1] = inner(NULL,0,0,0);
    for (unsigned i = 0; i < 12; ++i) {
        memset(state, 0x5a, 0xa20);
        AT(u16,cfg + 60) = (u16)(0xffff - i*13);
        AT(u32,state) = i == 0 ? 0 : (uintptr_t)cfg;
        AT(u16,state + 0xa08) = i == 1 ? 255 : i == 2 ? 257 : 256;
        AT(u32,state + 8) = i == 3 ? 0 : (uintptr_t)cfg;
        AT(u32,state + 12) = i == 4 ? 2 : 1;
        AT(u16,state + 8 + 0x504) = i == 5 ? 255 : i == 6 ? 257 : 256;
        results[2+i] = outer(state,0,0xacf00000+i,0xffffffff-i);
        if (i == 11) {
            emit("phase",state+12,4);
            emit("limits",state+168,40);
            emit("axes",state+8+0x528,32);
        }
    }
    emit("seed",results,sizeof results);
    free(state);
}

static void diagnostics(void)
{
    u32 *record = (u32 *)0x50000000;
    u8 backup[172];
    memcpy(backup,record,sizeof backup);
    u32 sums[32];
    for (unsigned n = 0; n < 32; ++n) {
        for (unsigned j = 0; j < 18; ++j)
            record[j] = (0xdeadbeefu + 371u*n) * (j+1) ^ (1u << n);
        sums[n] = CALL(0x42009d9c,u32,void)();
    }
    emit("sum",sums,sizeof sums);
    u32 cursors[24];
    for (unsigned n = 0; n < 24; ++n) {
        memset(record,0x77,sizeof backup);
        u32 end = n < 9 ? 0 : 86 + n%10;
        u32 ordinal = n == 23 ? 65535 : n < 9 ? n : 2;
        u32 state = (ordinal << 16) | end;
        CALL(0x42009e08,void,void *,const char *)(&state,n==5 ? NULL : "buffer-test");
        cursors[n] = state;
        if (n == 2 || n == 5 || n == 10 || n == 19)
            emit(n == 2 ? "first" : n == 5 ? "null" : n == 10 ? "short" : "full",
                 (u8 *)record+72,100);
    }
    memcpy(record,backup,sizeof backup);
    emit("cursor",cursors,sizeof cursors);
}

/* Isolated motion state. Retain both overflow cases and unchanged outputs
 * for stale generations. None of the tests submits a real transfer. */
static void motion_updates(void)
{
    u8 *engine = (u8 *)0x3fcc4274;
    u32 *pending = (u32 *)0x3fcc3420;
    u8 metadata[25] = {0};
    u32 restored[8][4];
    for (unsigned i = 0; i < 8; ++i) {
        for (unsigned k = 0; k < 4; ++k) {
            pending[k] = k == 0 ? 0x40000000 : k == 1 ? 0xc0000000 : i;
            u16 delta = i & 1 ? (u16)0x8000 : (u16)(0x7fff-i*k);
            memcpy(metadata+17+2*k,&delta,2);
        }
        CALL(0x40391324,void,const u8 *)(metadata+1);
        memcpy(restored[i],pending,16);
    }
    emit("restored",restored,sizeof restored);
    u8 queued[16];
    memset(engine,0,92);
    for (unsigned i = 0; i < 16; ++i) {
        AT(u8,engine+86) = (i & 8) ? 3 : 0;
        AT(u32,0x3fcc3a24) = 12;
        AT(u32,0x3fcc3a28) = 12 + (i&1);
        AT(u32,engine+4) = 9;
        AT(u32,engine+8) = -9u+(i&2);
        AT(u32,engine+12) = i&4;
        queued[i] = CALL(0x40392070,u8,void)();
    }
    emit("pending",queued,sizeof queued);
    u8 *states = malloc(16*68);
    if (!states) return;
    memset(engine,0,92);
    for (unsigned i = 0; i < 16; ++i) {
        int x = i&1 ? -800000000 : 800000001;
        int y = i&2 ? -51004000 : 51002001;
        CALL(0x40391dd8,void,int,int,u32,u32,u32,u32,u32)
            (i==0?0:x,i==0?0:y,(i>>1)&1,0,0xfffffff0u+i,3,i&4?0:32);
        memcpy(states+68*i,engine,68);
    }
    emit("accumulate",states,16*68);
    free(states);
    memset(engine,0,92);
    AT(u32,engine) = 123;
    AT(u16,0x3fcc3526) = 0;
    u32 completion[4][6];
    for (unsigned i = 0; i < 4; ++i) {
        CALL(0x4039168c,void,int16_t,int16_t,u32)(i+1,-(int)i-1,i==0?124:123);
        memcpy(completion[i],pending,8);
        memcpy(completion[i]+2,engine+20,16);
    }
    emit("complete",completion,sizeof completion);
}

static void summary_cases(void)
{
    u8 *core = malloc(0xa20);
    if (!core) return;
    u8 summary[100] __attribute__((aligned(4)));
    for (unsigned i = 0; i < sizeof summary; ++i) summary[i] = 3*i;
    int results[10];
    for (unsigned i = 0; i < 10; ++i) {
        memset(core,0x5a,0xa20);
        AT(u32,core) = i==1 ? 0 : (uintptr_t)summary;
        AT(u32,core+4) = i==3 ? 2 : 1;
        AT(u16,core+0x504) = i==4 ? 255 : 256;
        summary[95] = i==5 ? 60 : 59;
        summary[96] = i==6 ? 61 : 60;
        AT(u32,summary+24) = i==7 ? 0 : 30000;
        AT(u32,summary+28) = i==9 ? (u32)-40000 : 0;
        results[i] = CALL(0x4201ab04,int,void *,const void *)(i?core:NULL,i==2?NULL:summary);
        if (i >= 7) {
            u8 fields[144];
            memcpy(fields,core+168,112);
            memcpy(fields+112,core+0x510,32);
            emit(i==7?"stationary":i==8?"horizontal":"diagonal",fields,sizeof fields);
        }
    }
    emit("summary",results,sizeof results);
    free(core);
}

static void host_boundaries(void)
{
    u8 results[12][6];
    u32 transfer[16] = {0}, channel[12] = {0};
    u8 ep[8] = {0};
    transfer[3] = (uintptr_t)ep;
    transfer[7] = 1;
    transfer[8] = 65;
    for (unsigned i = 0; i < 12; ++i) {
        ep[4] = i ? i*3 : 0;
        results[i][0] = CALL(0x40382dcc,int,void *,u32,void *,void *)(NULL,0,channel,transfer);
        AT(u32,0x3fcc3548) = i ? 1 : 0;
        AT(u32,0x3fcc354c) = i ? 1 : 0;
        int phase = ((int)(i%3) + 49998) * (i&1 ? 1 : -1);
        AT(u32,0x3fcc3550) = phase;
        AT(u32,0x3fcc3554) = phase<0 ? UINT32_MAX : 0;
        results[i][1] = CALL(0x403918e0,u8,void)();
        AT(u8,0x3fcb49a0) = AT(u8,0x3fcb4990) = AT(u8,0x3fcb4996) = 0;
        AT(u8,0x3fcbb868) = i%3 == 0;
        AT(u8,0x3fcbb88c) = i%3 == 1;
        AT(u8,0x3fcbb876) = i%3 == 2;
        CALL(0x42039a38,void,const char *,int)("test",i&1);
        results[i][2] = AT(u8,0x3fcb49a0);
        results[i][3] = AT(u8,0x3fcb4990);
        results[i][4] = AT(u8,0x3fcb4996);
        results[i][5] = AT(u8,0x3fcbb868);
    }
    emit("boundaries",results,sizeof results);
}

/* Rejection paths only. No flash operation or register change. */
static void runtime_cases(void)
{
    u32 result[24]={0};
    for (int i=-2;i<12;i++)
        result[i+2]=CALL(0x42007d90,int,int)(i);
    u8 status=0x5a;
    result[14]=CALL(0x42006d1c,int,u32,u8 *,int)(0,NULL,-1);
    result[15]=CALL(0x42006d1c,int,u32,u8 *,int)(0,&status,-1);
    result[16]=CALL(0x42006c0c,int,u32,u8,int)(0,0,-1);
    result[17]=CALL(0x42006a80,int,u32,int)(0,-1);
    result[18]=CALL(0x420064d8,int,u32,int)(0,-1);
    result[19]=status;
    AT(u8,0x3fcd5cf4)=0;
    result[20]=CALL(0x4201b8b4,int,void *)(NULL);
    result[21]=AT(u8,0x3fcd5cf4);
    AT(u8,0x3fcd5c88)=1;
    CALL(0x4201bb00,void,void *)(NULL);
    result[22]=AT(u8,0x3fcd5c88);
    CALL(0x42023d7c,void,void *)(NULL);
    result[23]=1;
    emit("runtime",result,sizeof result);
}

/* Empty queues, sticky credit bits and invalid transfer descriptors. */
static void host_admission(void)
{
    u32 results[40] = {0}, stream[80] = {0};
    int (*submit)(void *,u32)=CALL(0x403770f0,int,void *,u32);
    results[0]=submit(stream,0);
    ((u8 *)stream)[61]=1;
    results[1]=submit(stream,0);
    ((u8 *)stream)[62]=1;
    ((u8 *)stream)[184]=7;
    results[2]=CALL(0x4038dd90,int,void *)(stream);
    results[3]=((u8 *)stream)[184];
    results[4]=CALL(0x403837f8,int,void *)(NULL);
    results[5]=CALL(0x403837f8,int,void *)(stream);
    u8 data[72]={2,3,4,5,1,7,8,9,0};
    AT(u32,0x3fcbc1b8)=0;
    AT(u16,0x3fcabcfc)=0;
    int (*credit)(u8,u8 *,u16,_Bool)=CALL(0x4037769c,int,u8,u8 *,u16,_Bool);
    results[6]=credit(0,data,9,0);
    results[7]=AT(u16,0x3fcabcfc);
    data[4]=0;
    data[8]=2;
    results[8]=credit(0,data,72,0);
    results[9]=AT(u16,0x3fcabcfc);
    memcpy(results+10,(void *)0x3fcabd00,64);
    results[26]=credit(0,data,0,0);
    results[27]=AT(u16,0x3fcabcfc);
    AT(u32,0x3fcc0aa4)=0;
    AT(u32,0x3fcc0a84)=0;
    AT(u32,0x3fcc2ac0)=0;
    AT(u32,0x3fcc2ac4)=0;
    CALL(0x4038c1a0,void,u8,u8 *,u16,u32)(0x45,data,68,99);
    results[28]=AT(u32,0x3fcc0a84);
    results[29]=AT(u32,0x3fcc2ac0)!=0;
    emit("admission",results,sizeof results);
}

/* Status words are little-endian halves in high, low order. */
static void link_status_cases(void)
{
    u8 rows[8][8] = {{0}};
    for (unsigned i=0; i<8; ++i) {
        u8 data[] = {0x34,0x12,0x78,0x56,i==5 ? 0 : 1,0};
        u16 length = i<5 ? i : i==6 ? 6 : 5;
        AT(u8,0x3fcb48f4) = 9;
        AT(u32,0x3fcb48f8) = i==7 ? 0x56781234 : 0x12345678;
        CALL(0x4038f49c,void,u8,u8,u8 *,u16,void *)(0x54,0,data,length,NULL);
        rows[i][0] = AT(u8,0x3fcb48f4);
        rows[i][1] = length;
        memcpy(rows[i]+2,data,6);
    }
    emit("link_status",rows,sizeof rows);
}

/* Inspect the entire ring, including stale slots, at the original
 * addresses. The host worker is not started in this isolated test. */
typedef struct {
    u32 serial;
    u8 op, first, second, unused;
    u16 tag, extra;
} Request;
typedef struct {
    u8 count, head, status, reserved;
    Request item[32];
} Ring;
typedef struct {
    Ring ring;
    u32 serial, epoch, pending_epoch, pending;
} RingState;
_Static_assert(sizeof(RingState)==404,"request test ABI");

static void save_ring(RingState *row)
{
    memcpy(&row->ring,(const void *)0x3fcb49b0,sizeof row->ring);
    row->serial=AT(u32,0x3fcb49ac);
    row->epoch=AT(u32,0x3fcb497c);
    row->pending_epoch=AT(u32,0x3fcb4980);
    row->pending=AT(u16,0x3fcb4984);
}

static void ordered_cases(void)
{
    _Bool (*replace)(const Request *,const Request *)=
        CALL(0x4203d96c,_Bool,const Request *,const Request *);
    void (*enqueue)(u8,u8,u8,u16,u16)=CALL(0x42034790,void,u8,u8,u8,u16,u16);
    void (*configure)(u8 *,u16)=CALL(0x4203d0fc,void,u8 *,u16);
    void (*halt)(u8 *,u16)=CALL(0x4203d300,void,u8 *,u16);
    void (*publish)(u8)=CALL(0x4203cb70,void,u8);
    void (*mark)(u8,u32)=CALL(0x42030c9c,void,u8,u32);
    u32 signatures[4][2]={0};
    for (unsigned k=0;k<4;++k) {
        Request a={.first=3,.second=10,.extra=0xa517};
        Request b={.first=k==1?2:3,.second=k==2?9:10,.extra=k==3?0x18:0x17};
        for (unsigned old=0;old<256;++old) {
            b.op=old;
            for (unsigned recent=0;recent<256;++recent) {
                a.op=recent;
                u32 bit=replace(&a,&b);
                signatures[k][0]+=bit;
                signatures[k][1]=signatures[k][1]*33+bit;
            }
        }
    }
    emit("supersede",signatures,sizeof signatures);
    RingState *rows=calloc(16,sizeof *rows);
    if (!rows) return;
    Ring *q=(Ring *)0x3fcb49b0;
    AT(u32,0x3fcb49a4)=0;
    AT(u32,0x3fcb49ac)=0xfffffffe;
    AT(u32,0x3fcb497c)=42;
    AT(u32,0x3fcb4980)=0;
    AT(u16,0x3fcb4984)=0;
    memset(q,0,sizeof *q);
    q->head=31;
    enqueue(252,1,1,0x1234,4);
    enqueue(252,1,1,0x5678,7);
    enqueue(252,0,1,0xffff,9);
    save_ring(rows);
    u8 data[3]={247,0,5};
    configure(data,0);configure(data,3);
    data[0]=250;data[1]=1;configure(data,2);
    data[0]=246;configure(data,2);
    save_ring(rows+1);
    data[1]=0;configure(data,3);
    data[0]=250;configure(data,1);
    save_ring(rows+2);
    AT(u16,0x3fca60b8)=0xffff;AT(u16,0x3fca60ba)=5;
    halt(data,2);halt(data,3);
    AT(u16,0x3fca60ba)=0xffff;
    halt(data,3);halt(data,3);
    save_ring(rows+3);
    AT(u32,0x3fcb499c)=2;publish(1);
    AT(u32,0x3fcb499c)=1;AT(u32,0x3fcb4b3c)=1;
    AT(u8,0x3fcbb8ea)=1;publish(1);
    AT(u8,0x3fcbb8ea)=0;publish(1);
    save_ring(rows+4);
    for (unsigned k=0;k<11;++k) {
        q->count=32;q->head=(29+k)&31;
        for (unsigned i=0;i<32;++i) {
            Request *p=&q->item[(q->head+i)&31];
            *p=(Request){100+i,254,i,i+1,0xab,400+i,i};
            if ((k==0&&i==0)||(k==1&&i==31)||(k==2&&i==8)) p->op=252;
            if (k==4 && (i==7||i==20)) p->op=255;
            if (k==5 && i==14) p->op=253;
            if (k==6 && (i==8||i==25)) p->op=251;
            if (k==7 && (i==2||i==15)) p->op=248;
            if (k==8 && (i==1||i==13)) p->op=253;
            if (k==9 && i==31) p->op=247;
        }
        enqueue(k==3?255:k==5?253:k==9?247:254,14,19,0xdead,0xb0b0);
        save_ring(rows+5+k);
    }
    emit("ordered",rows,16*sizeof *rows);
    free(rows);

    u8 marks[224]={0};
    u32 *table=(u32 *)0x3fcbc1ec;
    memset(table,0,16*12);
    AT(u32,0x3fcb49a8)=0;
    AT(u32,0x3fcbca80)=0x35862479;
    for (unsigned i=0;i<15;++i) {
        u8 *stream=(u8 *)0x3fcbd38c+i*200;
        stream[0]=i%3;stream[14]=i!=3;stream[35]=0;
    }
    for (unsigned i=0;i<16;++i) mark(i,40-i);
    mark(0,99);mark(99,80);
    AT(u32,0x3fcb49a8)=39;
    mark(55,100);
    memcpy(marks,table,192);
    for (unsigned i=0;i<15;++i) marks[192+i]=AT(u8,0x3fcbd38c+i*200+35);
    emit("marks",marks,sizeof marks);
}


/* Exercise the public PSA boundary and its backends without requiring
 * peripheral emulation. Short outputs must remain completely unchanged. */
static void digest_cases(void)
{
    u32 op[24] = {0}, scratch[56], result[96] = {0};
    u8 output[68];
    unsigned n = 0;
    int (*setup)(void *,u32) = CALL(0x420226d4,int,void *,u32);
    int (*update)(void *,const void *,size_t) = CALL(0x42022734,int,void *,const void *,size_t);
    int (*finish)(void *,void *,size_t,size_t *) = CALL(0x42022778,int,void *,void *,size_t,size_t *);
    int (*cancel)(void *) = CALL(0x4202266c,int,void *);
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
    result[n++] = CALL(0x4202269c,int,void *,void *,size_t,size_t *)(op,NULL,0,&used);
    result[n++] = CALL(0x42022b10,int,void *,u32)(NULL,0x02000009);
    result[n++] = CALL(0x420229e4,int,void *,void *,size_t)(op,NULL,1);
    result[n++] = CALL(0x42022a34,int,void *,void *,size_t,size_t *)(op,output,32,&used);
    result[n++] = CALL(0x42022abc,int,void *)(NULL);
    result[n++] = CALL(0x42023748,int,void *,u32)(op,0x02000009);
    result[n++] = CALL(0x42023788,int,void *,void *,size_t)(op,NULL,1);
    result[n++] = CALL(0x420237b8,int,void *,void *,size_t,size_t *)(op,output,16,&used);
    result[n++] = CALL(0x42023804,int,void *)(op);
    result[n++] = CALL(0x420238bc,int,void *)(op);
    result[n++] = CALL(0x420238d4,int,void *)(op);
    result[n++] = CALL(0x420225d0,int,void)();
    result[n++] = CALL(0x42022814,int,void)();
    result[n++] = CALL(0x420225c0,int,void)();
    memset(scratch,0x6a,sizeof scratch);
    CALL(0x42023868,void,void *,size_t)(scratch,17);
    emit("zeroed",scratch,24);
    CALL(0x42023880,void,void *,size_t)(NULL,0);
    memset(scratch,0,44);
    scratch[6] = 1;
    scratch[7] = 22;
    result[n++] = CALL(0x42022608,int,void *)(scratch);
    result[n++] = CALL(0x42022620,int,void *)(scratch);
    result[n++] = CALL(0x4202297c,int,unsigned,void *)(23,scratch);
    result[n++] = CALL(0x42022620,int,void *)(scratch);
    result[n++] = CALL(0x42023454,int,void *,void *,size_t)(scratch,NULL,1);
    result[n++] = CALL(0x42023484,int,void *,void *,size_t,size_t *)(NULL,output,0,&used);
    memset(scratch,0x5a,sizeof scratch);
    result[n++] = CALL(0x420234c4,int,void *)(scratch);
    emit("abort1",scratch,sizeof scratch);
    memset(scratch,0x3d,sizeof scratch);
    result[n++] = CALL(0x42022de0,int,void *,u32)(scratch,2);
    emit("start256",scratch,sizeof scratch);
    result[n++] = CALL(0x42022df8,int,void *,void *,size_t)(scratch,NULL,1);
    result[n++] = CALL(0x42022e28,int,void *,void *,size_t,size_t *,u32)(NULL,output,0,&used,0);
    memset(scratch,0x5a,sizeof scratch);
    result[n++] = CALL(0x42022e80,int,void *)(scratch);
    emit("abort256",scratch,sizeof scratch);
    memset(scratch,0x3d,sizeof scratch);
    result[n++] = CALL(0x420230d0,int,void *,u32)(scratch,4);
    emit("start512",scratch,sizeof scratch);
    result[n++] = CALL(0x420230e8,int,void *,void *,size_t)(scratch,NULL,1);
    result[n++] = CALL(0x42023118,int,void *,void *,size_t,size_t *,u32)(NULL,output,0,&used,0);
    memset(scratch,0x5a,sizeof scratch);
    result[n++] = CALL(0x42023170,int,void *)(scratch);
    emit("abort512",scratch,sizeof scratch);

    void *handle = CALL(0x42020c0c,void *,void)();
    result[n++] = !!handle;
    if (handle) CALL(0x42020c68,void,void *,void *)(handle,NULL);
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
    int (*begin)(void *,u32,const void *,u32 *) = CALL(0x4201b750,int,void *,u32,const void *,u32 *);
    int (*finish)(void *,u32 *) = CALL(0x4201b7e8,int,void *,u32 *);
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
/* Null, unseeded and clamped motion limits. Never start a motion worker. */
static void motion_boundary_cases(void)
{
    u32 results[8][4] = {{0}}, model[38] = {0}, core[48] = {0};
    u8 byte = 0;
    for (int i = 0; i < 8; ++i) {
        core[0] = i == 1 ? 0 : (uintptr_t)model;
        core[1] = i == 2 ? 1 : 2;
        core[47] = 0x12345678;
        model[15] = i == 6 ? 0 : 64;
        results[i][0] = CALL(0x42026398,int,void *,int,int)
            (i ? core : NULL,i-4,i == 7 ? -9 : 70-i);
        results[i][1] = core[47];
        u32 config[38];
        memset(config,0xa5,sizeof config);
        results[i][2] = CALL(0x420199e4,int,void *,void *,u32)
            (i ? config : NULL,i == 1 ? NULL : &byte,i);
        results[i][3] = config[37];
    }
    results[7][2] = CALL(0x42019b3c,int,void *,void *)(NULL,model);
    emit("motion_bounds",results,sizeof results);
}

/* Use invalid selectors, out-of-range addresses and null destinations.
 * No successful writes to protection hardware are requested. */
static void protection_boundaries(void)
{
    u32 result[20] = {0};
    u8 locked = 0xa5;
    u32 flags = 0xa5a5;
    result[0] = CALL(0x42006b28,int,u32,u8 *,int)(1,NULL,0);
    result[1] = CALL(0x42006de4,int,u32,int)(3,0);
    result[2] = CALL(0x42006f90,int,u8 *)(NULL);
    result[3] = CALL(0x42006554,int,u32,u32,int)(7,1,0);
    result[4] = CALL(0x4200684c,int,u32,u32 *,int)(7,&flags,0);
    result[5] = CALL(0x4200684c,int,u32,u32 *,int)(1,NULL,0);
    result[6] = flags;
    result[7] = CALL(0x42005fbc,int,u32,u32,u32,int)(1,1,0x40377fff,0);
    result[8] = CALL(0x42005fbc,int,u32,u32,u32,int)(2,8,0x3fc88001,0);
    result[9] = CALL(0x42006b28,int,u32,u8 *,int)(3,&locked,0);
    result[10] = locked;
    emit("split_bounds",result,sizeof result);
}

/* Byte planes and packet capacity, including the final transfer slot. */
static void packing_cases(void)
{
    u8 *record = malloc(1440);
    u8 payload[96], result[8][96] __attribute__((aligned(4)));
    u16 samples[16];
    if (!record) return;
    for (unsigned i = 0; i < sizeof payload; ++i) payload[i] = 13 * i + 53;
    for (unsigned i = 0; i < 16; ++i) samples[i] = 0x7f + i * 4369;
    memset(result,0x5c,sizeof result);
    for (int i = 0; i < 8; ++i) {
        u8 *out = result[i];
        CALL(0x4037f8cc,void,const u16 *,int,u32,u8 *,u8 *)
            (samples,i == 7 ? 16 : 3*i-2,16,out,out+16);
        memset(record,0x5c,1440);
        unsigned start = i < 4 ? 0 : 826+i;
        AT(u16,record+52) = start;
        record[54] = i < 4 ? i*4 : 0;
        CALL(0x4202cfe4,void,u8 *,const u8 *,u32,u32,int)
            (record,payload,i ? 32 : 0,i < 4 ? 8 : 1,i&1);
        memcpy(out+32,record+52,16);
        memcpy(out+48,record+0x245+start,32);
        AT(u32,out+80) = CALL(0x4037d850,int,u8 *,const void *)(NULL,payload);
        AT(u32,out+84) = CALL(0x4037d850,int,u8 *,const void *)(record,payload);
        AT(u32,out+88) = CALL(0x4203d038,void *,const void *,unsigned)(NULL,0x80) == NULL;
        AT(u8,0x3fcc3440) = i & 1;
        AT(u8,0x3fcc34d0) = i & 3;
        AT(u32,out+92) = CALL(0x4038fb60,int,unsigned)(i+256);
    }
    emit("packing",result,sizeof result);
    free(record);
}

/* Exercise startup, the third sample, history eviction and ties to even. */
static void smoothing_cases(void)
{
    static const u32 bits[] = {0,1,0x3ff,0x400,0xbc00,0x7c00,0x8000,0x7e55};
    static const u8 descriptors[] = {9,2,0,0,0,0,5,0,0,9,4,0,0,0,0,0,0,8,8,11,0,0,0,0,0,9};
    u8 *state = calloc(1,256);
    int16_t *levels = malloc(514);
    u8 results[8][96] __attribute__((aligned(8)));
    if (!state || !levels) return;
    for (unsigned i=0;i<=256;++i) levels[i] = (i&1) ? 3 : 0;
    u32 lut[27] = {0};
    lut[26] = (uintptr_t)levels;
    memset(results,0x6b,sizeof results);
    AT(u8,0x3fcb9372) = 3;
    AT(u8,0x3fcb9373) = 3;
    AT(u8,0x3fcb9374) = 0;
    for (int i=0;i<8;++i) {
        u8 *out = results[i];
        float pair[2] = {i*3.25f - 4.5f, i*-1.125f};
        AT(u32,out) = CALL(0x4037f42c,int,void *,float *,void *)(state,pair,out+4);
        memcpy(out+12,state+136,28);
        CALL(0x4037f350,void,void *,unsigned,unsigned,unsigned,void *)
            (state+96,0,i+1,i==7,out+40);
        uint64_t mag = i == 7 ? UINT64_MAX : i == 0 ? 0 :
                       (0x1008000u + ((i-1)<<16));
        AT(u32,out+48) = CALL(0x4037ca6c,int,void *,unsigned,uint64_t)(lut,0,mag);
        AT(u32,out+52) = CALL(0x42018f30,u32,const void *)(&bits[i]);
        AT(float,out+56) = CALL(0x42025e68,float,float)(i-3.5f);
        AT(u32,out+60) = CALL(0x42035264,unsigned,const u8 *,unsigned,u8 *)
            (descriptors,i==7?sizeof descriptors:4*i,out+64);
        AT(u32,out+84) = CALL(0x40383024,int,int,int,int,int,int,int,int,void *,int)
            (0,-1,0,0,0,0,0,NULL,0);
        AT(u32,out+88) = CALL(0x403834ec,int,int,int,int,int,int,int,int,void *,int)
            (0,-1,0,0,0,0,0,NULL,0);
        AT(u32,out+92) = CALL(0x40377e9c,int,int,int,int,int,int)(7+i,0,0,64,0);
    }
    emit("smoothing",results,sizeof results);
    free(levels);
    free(state);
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
        record[1]=CALL(0x42009d9c,u32,void)() ^ (i==0);
        unsigned limit=i==2?0:i==3?9:i==6?54:224;
        memset(out+16,0x5a,240);
        out[0]=CALL(0x4200a164,int,void *,unsigned)(out+16,limit);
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
        AT(int,out)=CALL(0x42025f10,int,double,void *,int,int)
                      (v.value,out+4,precision,i&1);
        uint64_t factor[2]={0x76543210fffffff0ULL+i,0x1234567890abcdefULL};
        AT(uint64_t,out+32)=CALL(0x42024ec0,uint64_t,uint64_t,void *,unsigned,void *,void *,unsigned)
            (0x1fffffffffff00ULL+i,factor,100+i,out+40,out+48,i&1);
        u8 ctx[232] __attribute__((aligned(8)))={0};
        unsigned n=i==7?0:3+i;
        out[56]=CALL(0x42023284,int,void *,const void *,unsigned)(ctx,values,n);
        memcpy(out+64,ctx,48);
        memset(ctx,0,sizeof ctx);
        out[57]=CALL(0x42022c08,int,void *,const void *,unsigned)(ctx,i==6?NULL:values,n);
        memcpy(out+112,ctx,72);
        memset(ctx,0,sizeof ctx);
        out[58]=CALL(0x42022e94,int,void *,const void *,unsigned)(ctx,values,n);
        memcpy(out+184,ctx,16); memcpy(out+200,ctx+80,32);
    }
    emit("numeric",all,2048);
    free(all);
}

static void filters_cases(void)
{
    u8 *all=calloc(1,2048), *state=calloc(1,256);
    if (!all || !state) return;
    static const int xy[][2]={{0,0},{3,-4},{-1,1},{INT32_MIN,INT32_MAX},{-32768,1024},{17,-418},{1,0},{0,-3}};
    for (int i=0;i<8;++i) {
        u8 *o=all+256*i;
        CALL(0x4037c744,void,int,int,void *,void *)(xy[i][0],xy[i][1],o,o+4);
        memset(state,0,256);
        state[161]=i&1;
        for (int n=0;n<i+3;++n)
            o[8+n]=CALL(0x4037f544,int,void *,float,float,void *)(state,0.5f*n-3.25f,1.75f-n,o+24+n*8);
        AT(int,o+104)=CALL(0x4201ac1c,int,void *,void *)(state,o+108);
        AT(int,o+140)=CALL(0x4201ac1c,int,void *,void *)(state,o+144);
        memcpy(o+176,state+224,32);
        u8 phases[8]={0,10,20,90,140,160,224,249};
        u16 times[8]={11,10,21,1041,950,2048,350,1318};
        AT(u32,o+208)=CALL(0x4200f0ec,u32,void *,void *,unsigned,unsigned)
                         (phases,times,2+i%7,i*200);
        u8 config[24]={0};
        AT(u32,config+12)=10;
        config[22]=i&1;
        u8 *trace=(u8 *)0x3fcaf540;
        for (unsigned j=0;j<6;++j) {
            AT(u32,trace+12*j)=j*(i<4?2999:10000);
            trace[12*j+8]=0; trace[12*j+9]=j==5?4:2; AT(u16,trace+12*j+10)=j;
        }
        o[212]=CALL(0x42010018,int,unsigned,void *)(2+i%5,config);
        o[213]=CALL(0x40379de8,int,unsigned,void *,unsigned)(i%3+69,config,0);
    }
    emit("filters",all,2048);
    free(all);free(state);
}

static void cache_bounds_cases(void)
{
    u8 all[512] __attribute__((aligned(8)))={0};
    u8 *cache=(u8 *)0x3fca60bc, saved[8], memory[40];
    memcpy(saved,cache,8);
    AT(u32,cache)=(uintptr_t)memory;
    AT(u16,cache+4)=32; AT(u16,cache+6)=0;
    memset(memory,0xc4,sizeof memory);
    for (int i=0;i<8;++i) {
        u8 data[]={2,1,2,0,11,12,2,1,0,42};
        data[4]+=i;
        memcpy((void *)0x500000cc,data,sizeof data);
        u8 *out=all+64*i;
        out[0]=CALL(0x42035d44,unsigned,unsigned,unsigned)(i==2?255:1,i==1?0:i==3?3:i==4?6:i==5?9:10);
        memcpy(out+4,cache+4,4); memcpy(out+8,memory,sizeof memory);
    }
    memcpy(cache,saved,8);
    emit("cache_bounds",all,512);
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
    AT(int, record) = CALL(0x42024344,int,FormatSink *,const char *,va_list)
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
            AT(int,row) = CALL(0x42025090,int,double,void *,int,unsigned,int)
                          (x.value,row+4,j==0?1:17,j>=2,j==3?6:0);
        }
    }
    emit("printing",data,4096);
    free(data);
}

static void small_math_cases(void)
{
    static const u32 bits[] = {
        0, 0x80000000, 1, 0x80000001, 0x007fffff, 0x00800000,
        0x247fffff, 0x24800000, 0x30ffffff, 0x31000000, 0x32ffffff, 0x33000000,
        0x3eb17218, 0x3eb17219, 0xbeb17218, 0xbeb17219,
        0x3ed413d6, 0x3ed413d7, 0xbe95f61f, 0xbe95f620,
        0x3f800000, 0x3f851591, 0x3f851592, 0xbf851591, 0xbf851592,
        0xbf7fffff, 0xbf800000, 0xbf800001, 0x40000000, 0x40800000,
        0x4195b843, 0x4195b844, 0xc195b844, 0x42b17217, 0x42b17218,
        0x59ffffff, 0x5a000000, 0x7f7fffff, 0xff7fffff, 0x7f800000,
        0xff800000, 0x7fc00001, 0xffc00001, 0x7fa12345
    };
    u32 *data = calloc(1,2048);
    if (!data) return;
    u32 seed = 5089;
    for (unsigned i=0;i<128;++i) {
        seed = seed*1664525u+1013904223u;
        union {u32 bits; float x;} value, result;
        value.bits = i < sizeof(bits)/sizeof(bits[0]) ? bits[i] : seed;
        data[4*i]=value.bits;
        result.x=CALL(0x42025904,float,float)(value.x);
        data[4*i+1]=result.bits;
        result.x=CALL(0x42025bc4,float,float)(value.x);
        data[4*i+2]=result.bits;
        result.x=CALL(0x4038aac4,float,float)(value.x);
        data[4*i+3]=result.bits;
    }
    emit("small_math",data,2048);
    free(data);
}

static void axis_consume_cases(void)
{
    u32 *engine = (u32 *)0x3fcc4274;
    u32 *rows = calloc(1, 3840);
    if (!rows) return;
    u32 saved[12];
    memcpy(saved,engine,sizeof saved);
    static const u32 pending[] = {
        0,1,-1,14,-20,64,-54,32767,-32768,0x20000000,0xe0000000,
        0x1fffffff,0xe0000001,0x7fffffff,0x80000000
    };
    static const int16_t sent[] = {0,1,-1,12,-12,35,-40,32767,-32768};
    engine[0] = 44;
    for (unsigned i=0;i<192;i++) {
        for (unsigned j=0;j<4;j++)
            engine[5+j] = pending[(i*(3+j)+j+(i/7))%15];
        rows[i*5] = CALL(0x403920c4,u32,u32,int16_t,int16_t)
            (44+(i%23==0),sent[i%9],sent[(i/9)%9]);
        memcpy(rows+i*5+1,engine+5,16);
    }
    memcpy(engine,saved,sizeof saved);
    emit("axis_consume",rows,3840);
    free(rows);
}

static void duration_cases(void)
{
    u32 *results = calloc(1,4096);
    if (!results) return;
    u32 *capture = (u32 *)0x3fcc36c4;
    u32 saved[3];
    memcpy(saved,capture,12);
    u8 requests[64] = {0};
    u8 records[7*32];
    u16 stats[15];
    u32 seed = 4782;
    for (unsigned i=0;i<1024;i++) {
        unsigned request=i%4, phase=(i>>2)&1, field=phase?5:2;
        capture[0]=(u32)requests;
        capture[1]=32<<8;
        capture[2]=(u32)records-7*(request*2+phase)*32;
        requests[request*16+phase+11]=i%34;
        for (unsigned j=0;j<24;j++) {
            seed=seed*1664525u+1013904223u;
            ((u8 *)stats)[j]=i<96 ? (j<i/4 ? (j&3)+1 : 0) : seed>>(24+(i%6));
        }
        stats[12]=(i*19)&1023;
        stats[13]=i*3;
        stats[14]=i*5+32;
        for (unsigned j=0;j<sizeof(records);j++) {
            seed=seed*1664525u+1013904223u;
            records[j]=seed>>24;
        }
        CALL(0x4200ec00,void,void *,u32,int,u32,u32)(stats,request,phase,field,phase?0:8);
        u32 hash=7;
        for (unsigned j=0;j<sizeof(records);j++)
            hash=hash*33+records[j];
        results[i]=hash;
    }
    memcpy(capture,saved,12);
    emit("duration",results,4096);
    free(results);
}

static void patterns_cases(void)
{
    u8 *result=calloc(1,512);
    u8 records[64*7];
    if (!result) return;
    u32 seed=515;
    for (unsigned i=0;i<512;i++) {
        u8 counts[2]={i%34,(i/2+7)%33};
        for (unsigned j=0;j<64;j++) {
            seed=seed*1664525u+1013904223u;
            u8 *p=records+7*j;
            p[0]=(i&4)? (j%8)*30 : seed>>24;
            p[1]=(i&8)? j : seed>>16;
            switch ((i>>4)%5) {
                case 0: p[2]=j<32 ? 75 : 110; break;
                case 1: p[2]=p[0]>>1; break;
                case 2: p[2]=p[1]>>1; break;
                case 3: p[2]=(seed&7)+120; break;
                default: p[2]=seed>>8; break;
            }
            memset(p+3,0,4);
        }
        result[i]=CALL(0x4200f794,u32,void *,u32,u32,u8 *)(records,32,0,counts);
    }
    emit("patterns",result,512);
    free(result);
}

static void usb_timing_cases(void)
{
    u8 *trace=(u8 *)0x3fcaf540;
    u8 saved[96];
    u8 *out=calloc(1,4096);
    if (!out) return;
    memcpy(saved,trace,96);
    for (unsigned i=0;i<256;i++) {
        u8 *request=out+16*i;
        u32 config[6]={0};
        u8 *c=(u8 *)config;
        u8 sample[8];
        memset(sample,0xcc,8);
        request[0]=(i&1)?128:0;
        request[6]=64;
        request[8]=(i>>1)&7;
        request[9]=(i>>2)&1;
        for (unsigned k=0;k<5;k++) AT(u16,c+2*k)=3+i%13+k;
        config[3]=10;
        config[4]=i==255?0:10000;
        c[20]=64;
        c[22]=(i>>3)&1;
        unsigned retry=(i>>5)%3;
        unsigned n=retry+2+i%4;
        memset(trace,0,96);
        for (unsigned j=0;j<n;j++) {
            u8 *p=trace+12*j;
            AT(u32,p)=0xffffc000+j*(i%31)*415;
            AT(u16,p+4)=j==n-2 ? 10 : 64;
            AT(u16,p+6)=536+j;
            p[8]= j<retry ? -12 : j==n-1 && i%7==0 ? -8 : 0;
            p[9]= j<=retry ? 1 : j==n-1 ? 4 : 2;
            AT(u16,p+10)=(i*75+j*5);
        }
        u32 result=CALL(0x42010240,u32,void *,u32,void *,u32,u32,void *)
                 (request,n,config,(i>>4)&1,i&2,sample);
        memcpy(request,sample,7);
        request[7]=result;
    }
    memcpy(trace,saved,96);
    /* Empty order and expired deadlines cannot submit a control transfer. */
    out[10]=CALL(0x42010970,u32,void *,u32,u32,u32,u32,u32,u32,u32)
        (NULL,0,12,0,0,0,0,0);
    out[11]=CALL(0x42010970,u32,void *,u32,u32,u32,u32,u32,u32,u32)
        (NULL,2,12,0,0,0,0,0);
    emit("usb_timing",out,4096);
    free(out);
}

static void calibration_cases(void)
{
    u8 *results=calloc(1,4096), *s=calloc(1,0xa20);
    if (!results || !s) return;
    u32 saved=AT(u32,0x3fcc3a08);
    AT(u32,0x3fcc3a08)=(uintptr_t)s;
    for (unsigned i=0;i<256;++i) {
        memset(s,0,0xa20);
        unsigned channel=(i&31)!=31;
        u8 *row=results+16*i;
        s[0x800]=(i&8)?5:1;
        for (unsigned j=0;j<5;++j) {
            AT(int16_t,s+198*j)=j==0?0:-1;
            s[198*j+2]=channel;
            s[198*j+3]=i%11?16:i%16;
            s[0x828+40*j]=(i%13==0)?3:0;
        }
        s[0x3e0+268*channel]=i%17?255:2;
        for (unsigned j=0;j<2;++j) {
            u8 *test=s+0x5f8+260*j;
            for(unsigned k=0;k<64;++k) {
                AT(int16_t,test+2*k)=((17*k+i)%19)-10+((i>>(4*j))&15);
                AT(int16_t,test+128+2*k)=((7*k+i)%19)-10;
            }
            test[256]=i%7?64:7;
            test[257]=i%5?64:5;
            test[258]=255;
        }
        u8 *p=CALL(0x420147a0,u8 *,unsigned,u8 *)(channel,row);
        row[1]=s[0x6fa];
        row[2]=s[0x7fe];
        row[3]=s[0x3e0+268*channel];
        AT(u32,row+4)=p?(unsigned)(p-s):~0u;
        if(p) memcpy(row+8,p,8);
    }
    AT(u32,0x3fcc3a08)=saved;
    emit("calibration",results,4096);
    free(s);
    free(results);
}

static void recurrent_cases(void)
{
    u8 *model=calloc(1,128), *weights=malloc(33760), *state=calloc(1,2600);
    u8 *out=calloc(1,4096);
    int *bias=calloc(602,4);
    u16 *lut=calloc(520,2);
    if (!model || !weights || !state || !out || !bias || !lut) return;
    int scale[128]={1073741824,1048576,131072,-1048576,32768,-32768};
    int16_t input[20];
    AT(u32,state)=(uintptr_t)model;
    AT(u32,model+8)=(uintptr_t)weights;
    AT(u32,model+84)=(uintptr_t)bias;
    AT(u32,model+88)=(uintptr_t)scale;
    AT(u32,model+92)=(uintptr_t)lut;
    AT(u32,model+96)=(uintptr_t)(lut+260);
    for(unsigned i=0;i<33760;++i) weights[i]=3+(i*31+i/11);
    for(unsigned i=0;i<602;++i) bias[i]=(int)(i%91)*1024-44000;
    for(unsigned i=0;i<257;++i) {
        lut[i]=i*128;
        lut[260+i]=i*255-32640;
    }
    u8 *trace=calloc(1,4096);
    u32 *table=calloc(257,4);
    if (!trace || !table) return;
    for(unsigned i=0;i<257;++i) table[i]=1048576/(1+i);
    for(unsigned i=6;i<128;++i) scale[i]=131072+i*205;
    AT(u32,model+100)=(uintptr_t)table;
    AT(u32,model+104)=(uintptr_t)(lut+260);
    AT(u32,model+40)=65536;
    AT(u32,model+44)=50000;
    AT(u32,model+48)=25000;
    AT(u32,model+52)=130000;
    AT(u32,model+56)=180000;
    AT(u32,model+64)=1000;
    AT(u32,model+68)=2000;
    AT(u32,model+72)=85000;
    AT(u32,model+76)=12000;
    u32 old=AT(u32,0x3fca614c);
    for(unsigned j=0;j<2;++j) {
        if(j) CALL(0x4201af50,void,void *)(model);
        else AT(u32,0x3fca614c)=0;
        AT(u32,out+3840+4*j)=AT(u32,0x3fca614c);
        for(unsigned i=0;i<80;++i) AT(int16_t,state+8+2*i)=i*1957;
        for(unsigned t=0;t<12;++t) {
            for(unsigned i=0;i<20;++i) input[i]=(i+t)*1597+t*i*61;
            CALL(0x4037cb80,void,void *,void *)(state,input);
            memcpy(out+(12*j+t)*160,state+8,160);
        }
        memset(state+4,0,2596);
        AT(u16,state+188)=13;
        AT(u16,state+190)=12;
        AT(u32,state+0x530)=0x12345678;
        for(unsigned t=0;t<32;++t) {
            u8 *record=trace+64*(32*j+t);
            int bounds[4]={-8,-7,8,7};
            AT(u32,state+4)=t?2:1;
            int x=t<=1?0:(int)((t*12791)%420000)-200000;
            int y=t<=1?0:(int)((t*78049)%380000)-180000;
            AT(int,record)=CALL(0x4037d898,int,void *,int,int,void *,void *,void *)
                (state,x,y,(t&4)?bounds:0,(t&4)?bounds+2:0,record+4);
            memcpy(record+8,state+168,8);
            memcpy(record+16,state+0x540,8);
            memcpy(record+24,state+0x7d4,40);
        }
    }
    AT(u32,0x3fca614c)=old;
    emit("predict_step",trace,4096);
    free(trace);
    free(table);
    emit("recurrent",out,4096);
    free(lut);
    free(bias);
    free(out);
    free(state);
    free(weights);
    free(model);
}

void app_main(void)
{
    frames(CALL(0x40380b64,int,u8 *,u32,u8,u8,const void *,u16),
           CALL(0x40380c34,int,u8 *,u32,u16,const void *,u16));
    check_motion();
    diagnostics();
    motion_updates();
    summary_cases();
    host_boundaries();
    uart_cases(CALL(0x40380b64,int,u8 *,u32,u8,u8,const void *,u16),
               CALL(0x40380c84,void,void *,const u8 *,u32),
               CALL(0x40383c70,void,u32,u32,u8 *,u32,u32),
               CALL(0x4038014c,void,u8,u8,u8 *,u16,void *),
               CALL(0x4037ff78,void,void *),
               CALL(0x40380874,int,void *,u8,u8,const void *,u16,int *),
               0x3fcafc58,0x3fcd5bd0,0x3fcd50f0,0x3fcd5940);
    runtime_cases();
    host_admission();
    transmit_cases(CALL(0x40383aa4,int,u8,u8,const void *,u16,u32),
                   CALL(0x4037fe1c,void,u8 *,u32),
                   (CreateQueue)0x40387998,(SendQueue)0x40387a54,(ReadQueue)0x40387d98,
                   0x3fcd5940,0x3fcd5b9c,0x3fcd5bb8);
    link_status_cases();
    ordered_cases();
    session_cases();
    digest_cases();
    /* Additional cases */
    motion_boundary_cases();
    protection_boundaries();
    packing_cases();
    smoothing_cases();
    faults_cases();
    numeric_cases();
    filters_cases();
    cache_bounds_cases();
    printing_cases();
    small_math_cases();
    axis_consume_cases();
    duration_cases();
    patterns_cases();
    usb_timing_cases();
    calibration_cases();
    recurrent_cases();
    uart_line("VECTORS DONE host\n");
}
