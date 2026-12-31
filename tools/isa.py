"""ESP32-S3 register C intrinsic declarations and instruction selection tables."""
# The first result in an output intrinsic is a pointer to a register. A lowercase
# argument is read, uppercase is written. I = immediate, B = boolean register.
INTRINSICS={
 'frame_allocate':('entry','i'),
 'return_flat':('ret',''), 'interrupt_return':('rfi','i'),
 'exception_return':('rfe',''), 'debug_exception_return':('rfde',''),
 'window_overflow_return':('rfwo',''), 'window_underflow_return':('rfwu',''),
 'instruction_barrier':('isync',''), 'register_barrier':('rsync',''),
 'data_barrier':('dsync',''), 'memory_barrier':('memw',''),
 'trap_invalid':('ill',''), 'debug_break':('break','ii'),
 'idle_cycle':('nop',''), 'wait_interrupt':('waiti','i'),
 'rotate_window':('rotw','i'), 'swap_interrupt_level':('rsil','Ri'),
 'map_data_page':('wdtlb','rr'), 'map_code_page':('witlb','rr'),
 'read_external':('rer','Rr'), 'switch_stack':('movsp','Rr'),
 'compare_exchange_word':('s32c1i','Rri'),
 'set_left_shift':('ssl','r'), 'set_right_shift':('ssr','r'),
 'set_shift_amount':('ssai','i'), 'align_bytes_le':('ssa8l','r'), 'align_bytes_be':('ssa8b','r'),
 'multiply_low_halves':('mul.aa.ll','rr'), 'accumulate_low_halves':('mula.aa.ll','rr'),
 'vector_store':('st.qr','qri'), 'vector_load':('ld.qr','Qri'),
 'vector_load_advance':('ee.vld.128.ip','QRi'),
 'accumulator_reset':('ee.zero.accx',''), 'vector_dot_add_s8':('ee.vmulas.s8.accx','qq'),
 'vector_dot_load_s8':('ee.vmulas.s8.accx.ld.ip','QRiqq'),
 'fp_adjust_exponent':('addexp.s','Ff'),'fp_adjust_exponent_mantissa':('addexpm.s','Ff'),
 'fp_div_step':('divn.s','Fff'), 'fp_multiply_add_step':('maddn.s','Fff'),
}
PURE={
 'count_leading_zeroes':('nsau','r','u32'), 'sign_extend':('sext','ri','u32'),
 'int_abs':('abs','r','u32'), 'signed_min':('min','rr','u32'),
 'signed_max':('max','rr','u32'), 'unsigned_min':('minu','rr','u32'),
 'unsigned_max':('maxu','rr','u32'), 'signed_high_product':('mulsh','rr','u32'),
 'unsigned_high_product':('muluh','rr','u32'), 'multiply_i16':('mul16s','rr','u32'),
 'multiply_u16':('mul16u','rr','u32'),
 'shift_pair_right':('src','rr','u32'),
 'float_bits':('rfr','f','u32'), 'bits_float':('wfr','r','f32'),
 'float_abs':('abs.s','f','f32'), 'from_scaled_int':('float.s','ri','f32'),
 'from_scaled_unsigned':('ufloat.s','ri','f32'),
 'truncate_scaled':('trunc.s','fi','u32'), 'truncate_unsigned':('utrunc.s','fi','u32'),
 'round_scaled':('round.s','fi','u32'),
 'fp_normalize':('nexp01.s','f','f32'), 'fp_sqrt_seed':('sqrt0.s','f','f32'),
 'fp_make_adjustment':('mksadj.s','f','f32'), 'fp_constant':('const.s','i','f32')
}
def prototype(name,args,typ='void'):
    types={'r':'u32','f':'f32','q':'vec','i':'int','b':'bool_reg'}
    params=', '.join(types[a.lower()]+(' *' if a.isupper() else '') for a in args)
    return f'{typ} {name}({params or "void"});'
TYPES="""typedef unsigned int u32;
typedef int s32;
typedef unsigned short u16;
typedef short s16;
typedef unsigned char u8;
typedef float f32;
typedef unsigned char bool_reg;
typedef struct { u32 word[4]; } vec;
"""
HEADER='''/* Medius K4, ESP32-S3 register C.
 * Function calls use the windowed ABI. Incoming arguments start in r2.
 * Outgoing arguments start in r10, which also carries the result of a call.
 * The architectural registers and processor operations below are built-ins
 * of the fixed-layout compiler. Their declarations allow GCC type checking.
 */
#pragma once
'''+TYPES+'''extern u32 r0, sp, r2, r3, r4, r5, r6, r7, r8, r9, r10, r11, r12, r13, r14, r15;
extern f32 f0, f1, f2, f3, f4, f5, f6, f7, f8, f9, f10, f11, f12, f13, f14, f15;
extern bool_reg b0,b1,b2,b3,b4,b5,b6,b7,b8,b9,b10,b11,b12,b13,b14,b15;
extern vec q0,q1,q2,q3,q4,q5,q6,q7;
extern u32 shift_amount, loop_remaining;
void call_flat(void (*target)(void));
void call_window4(void (*target)(void));
void invoke(u32 addr);
void invoke_window4(u32 addr);
void invoke_flat(u32 addr);
void tail_call(void (*target)(void));
void jump_indirect(u32 addr);
void transfer(u32 target);
void swap_register(u32 *reg, volatile u32 *special);
f32 fused_add(f32 x, f32 y, f32 acc);
'''
HEADER+=''.join(prototype(k,args)+'\n' for k,(op,args) in INTRINSICS.items())
HEADER+=''.join(prototype(k,args,typ)+'\n' for k,(op,args,typ) in PURE.items())
