#include "../../../shared/runtime/src/runtime.h"

typedef struct {
    int32_t exponent;
    uint8_t flags;
    char digits[19];
} PrintDigits;

extern char *__ultoa_invert(uint64_t, char *, int);
extern void skip_to_arg(const unsigned char *, int *, int);
extern int __dtoa_engine(double, PrintDigits *, int, unsigned, int);
extern int __dtox_engine(double, PrintDigits *, int, int);
extern size_t strnlen(const char *, size_t);

enum {
    ZERO = 1, PLUS = 2, SPACE = 4, LEFT = 8, ALT = 16, WIDTH = 32,
    PRECISION = 64, LONG_ARG = 128, SHORT_ARG = 256, TWICE = 512
};

typedef struct {
    RuntimeFile *stream;
    int (*put)(char, RuntimeFile *);
    int count;
} Output;

typedef struct {
    int width, precision;
    unsigned flags;
    unsigned char code;
} Conversion;

static int send_char(Output *o, char c)
{
    if (o->put(c, o->stream) < 0)
        return 0;
    ++o->count;
    return 1;
}

static int pad(Output *o, int count, char ch)
{
    for (int i = 0; i < count; ++i)
        if (!send_char(o, ch))
            return 0;
    return 1;
}

static int text_field(Output *o, Conversion c, const char *p, int length)
{
    int fill = c.width - length;
    if (!(c.flags & LEFT) && !pad(o, fill, ' '))
        return 0;
    for (int i = 0; i < length; ++i)
        if (!send_char(o, p[i]))
            return 0;
    return !(c.flags & LEFT) || pad(o, fill, ' ');
}

static char prefix_sign(int negative, unsigned flags)
{
    return negative ? '-' : flags & PLUS ? '+' : flags & SPACE ? ' ' : 0;
}

static int integer_field(Output *o, Conversion c, uint64_t value, int is_signed)
{
    char reverse[24];
    unsigned flags = c.flags;
    int negative = is_signed && (int64_t)value < 0;
    if (negative)
        value = 0 - value;
    char sign = is_signed ? prefix_sign(negative, flags) : 0;
    int octal = c.code == 'o';
    int hex = (c.code | 32) == 'x' || c.code == 'p';
    int base = octal ? 8 : hex ? (c.code == 'X' ? 48 : 16) : 10;
    int prefix = value && (octal || hex) && ((flags & ALT) || c.code == 'p');
    int n = 0;
    if (value || !(flags & PRECISION) || c.precision)
        n = __ultoa_invert(value, reverse, base) - reverse;
    int zeros = c.precision > n ? c.precision - n : 0;
    if (octal && zeros)
        prefix = 0;
    int fill = c.width - n - zeros - !!sign - (prefix ? (hex ? 2 : 1) : 0);
    if (!(flags & (PRECISION | LEFT)) && (flags & ZERO) && fill > 0) {
        zeros += fill;
        fill = 0;
    }
    if (!(flags & LEFT) && !pad(o, fill, ' '))
        return 0;
    if (sign && !send_char(o, sign))
        return 0;
    if (prefix && (!send_char(o, '0') || (hex && !send_char(o, c.code == 'X' ? 'X' : 'x'))))
        return 0;
    if (!pad(o, zeros, '0'))
        return 0;
    while (n)
        if (!send_char(o, reverse[--n]))
            return 0;
    return !(flags & LEFT) || pad(o, fill, ' ');
}

static int float_field(Output *o, Conversion c, double value)
{
    PrintDigits result = {0};
    unsigned flags = c.flags;
    int precision = (flags & PRECISION) ? c.precision : 6;
    int upper = (c.code & 32) ? 0 : 32;
    int code = c.code | 32;
    int fixed = code == 'f';
    int hex = code == 'a';
    int n;
    if (hex) {
        int request = (flags & PRECISION) ? precision : -1;
        n = __dtox_engine(value, &result, request, upper) + 1;
        precision = request < n ? n - 1 : request;
    } else {
        int wanted = fixed ? 17 : (uint8_t)(precision + (code == 'e'));
        if (!wanted && code == 'g')
            wanted = 1;
        n = __dtoa_engine(value, &result, wanted < 17 ? wanted : 17,
                          fixed, fixed ? precision : 0);
    }
    char sign = prefix_sign(result.flags & 1, flags);
    if (result.flags & 12) {
        const char *word = (result.flags & 8) ? "nan" : "inf";
        char field[4];
        int used = 0;
        if (sign)
            field[used++] = sign;
        for (int i = 0; i < 3; ++i)
            field[used++] = word[i] - upper;
        return text_field(o, c, field, used);
    }

    int exp = result.exponent;
    if (code == 'g') {
        if (!precision)
            precision = 1;
        while (n && result.digits[n - 1] == '0')
            --n;
        int keep = (flags & ALT) ? precision : n;
        fixed = exp >= -4 && exp < precision;
        if (fixed)
            precision = exp >= keep ? 0 : keep - exp - 1;
        else
            precision = keep - 1;
    }

    int magnitude = exp < 0 ? -exp : exp;
    int width = magnitude >= 1000 ? 4 : magnitude >= 100 ? 3 :
                magnitude >= 10 || !hex ? 2 : 1;
    int left = fixed && exp > 0 ? exp + 1 : 1;
    int point = precision || (flags & ALT);
    int fill = c.width - left - !!sign - precision - point -
               (fixed ? 0 : width + 2) - (hex ? 2 : 0);
    if (!(flags & (ZERO | LEFT)) && !pad(o, fill, ' '))
        return 0;
    if (sign && !send_char(o, sign))
        return 0;
    if (hex && (!send_char(o, '0') || !send_char(o, 'x' - upper)))
        return 0;
    if ((flags & ZERO) && !(flags & LEFT) && !pad(o, fill, '0'))
        return 0;
    int digit = fixed && exp < 0 ? exp : 0;
    for (int i = 0; i < left + precision; ++i, ++digit) {
        if (i == left && !send_char(o, '.'))
            return 0;
        if (!send_char(o, (unsigned)digit < (unsigned)n ? result.digits[digit] : '0'))
            return 0;
    }
    if (point && !precision && !send_char(o, '.'))
        return 0;
    if (!fixed) {
        if (!send_char(o, (hex ? 'p' : 'e') - upper) || !send_char(o, exp < 0 ? '-' : '+'))
            return 0;
        int divisor = width == 4 ? 1000 : width == 3 ? 100 : width == 2 ? 10 : 1;
        for (; divisor; divisor /= 10) {
            if (!send_char(o, '0' + magnitude / divisor))
                return 0;
            magnitude %= divisor;
        }
    }
    return !(flags & LEFT) || pad(o, fill, ' ');
}

/* Xtensa passes the stack base, register save area and current byte
 * offset as the three words of va_list. Keep the original for positional reads. */
static void position_arg(va_list *cursor, const unsigned char *format,
                         const va_list *original, int position)
{
    int state[3];
    _Static_assert(sizeof(va_list) == sizeof(state), "Xtensa argument layout");
    __builtin_memcpy(state, original, sizeof(state));
    skip_to_arg(format, state, position);
    __builtin_memcpy(cursor, state, sizeof(state));
}

/* 0x420267b0. Each output byte goes through the stream's own put function.
 * A negative result ends formatting and latches the stream error bit. */
int vfprintf(RuntimeFile *file, const char *format, va_list original)
{
    Output out = {file, file->put, 0};
    if (!file->lock)
        __flockfile_init(file);
    if ((uintptr_t)file->lock != 1)
        __retarget_lock_acquire_recursive(file->lock);
    if (!(file->flags & 2)) {
        out.count = -1;
        goto done;
    }
    va_list cursor;
    va_copy(cursor, original);
    const unsigned char *start = (const unsigned char *)format;
    const unsigned char *p = start;
    while (*p) {
        unsigned char code = *p++;
        if (code != '%' || *p == '%') {
            if (code == '%')
                ++p;
            if (!send_char(&out, code))
                goto failed;
            continue;
        }
        unsigned flags = 0;
        int position = 0, precision = 0, width = 0;
        while ((code = *p++) != 0) {
            if (flags < WIDTH) {
                if (code == '0') { flags |= ZERO; continue; }
                if (code == '+') { flags |= PLUS; continue; }
                if (code == ' ') { flags |= SPACE; continue; }
                if (code == '-') { flags |= LEFT; continue; }
                if (code == '#') { flags |= ALT; continue; }
                if (code == 39) continue;
            }
            int *field = (flags & PRECISION) ? &precision : &width;
            if (flags < LONG_ARG && code >= '0' && code <= '9') {
                *field = (int)((unsigned)*field * 10u + code - '0');
                if (!(flags & PRECISION))
                    flags |= WIDTH;
            } else if (flags < LONG_ARG && code == '*') {
                if (!position) {
                    *field = va_arg(cursor, int);
                    if (!(flags & PRECISION)) {
                        if (width < 0) {
                            flags |= LEFT;
                            width = (int)(0u - (unsigned)width);
                        }
                        flags |= WIDTH;
                    }
                }
            } else if (flags < LONG_ARG && code == '.') {
                if (flags & PRECISION)
                    goto finished;
                flags |= PRECISION;
            } else if (flags < LONG_ARG && code == 36) {
                if (!position) {
                    position = width;
                    precision = width = 0;
                    flags = 0;
                } else {
                    position_arg(&cursor, start, &original, *field);
                    *field = va_arg(cursor, int);
                }
            } else if (code == 'h' || code == 'l') {
                unsigned bit = code == 'l' ? LONG_ARG : SHORT_ARG;
                if (flags & bit)
                    flags |= TWICE;
                flags |= bit;
            } else if (code == 'j' || code == 'L') {
                flags |= LONG_ARG | TWICE;
            } else if (code != 't' && code != 'z') {
                break;
            }
        }
        if (!code)
            break;
        if (position)
            position_arg(&cursor, start, &original, position);
        if (precision < 0) {
            flags &= ~PRECISION;
            precision = 0;
        }
        Conversion c = {width, precision, flags, code};
        int lower = code | 32;
        int ok;
        if (lower == 'a' || (lower >= 'e' && lower <= 'g')) {
            ok = float_field(&out, c, va_arg(cursor, double));
        } else if (code == 'c') {
            char ch = va_arg(cursor, int);
            ok = text_field(&out, c, &ch, 1);
        } else if (code == 's') {
            const char *s = va_arg(cursor, const char *);
            if (!s)
                s = "(null)";
            ok = text_field(&out, c, s, strnlen(s, (flags & PRECISION) ? (unsigned)precision : UINT32_MAX));
        } else if (code == 'd' || code == 'i' || code == 'p' ||
                   code == 'o' || code == 'u' || lower == 'x') {
            int is_signed = code == 'd' || code == 'i';
            uint64_t raw;
            if ((flags & (LONG_ARG | TWICE)) == (LONG_ARG | TWICE)) {
                raw = va_arg(cursor, uint64_t);
            } else {
                uint32_t word = va_arg(cursor, uint32_t);
                if (flags & SHORT_ARG) {
                    if (flags & TWICE)
                        word = is_signed ? (uint32_t)(int8_t)word : (uint8_t)word;
                    else
                        word = is_signed ? (uint32_t)(int16_t)word : (uint16_t)word;
                }
                raw = is_signed ? (uint64_t)(int64_t)(int32_t)word : word;
            }
            ok = integer_field(&out, c, raw, is_signed);
        } else {
            ok = send_char(&out, '%') && send_char(&out, code);
        }
        if (!ok)
            goto failed;
    }
finished:
    va_end(cursor);
    goto done;
failed:
    va_end(cursor);
    file->flags |= 4;
    out.count = -1;
done:
    if ((uintptr_t)file->lock != 1)
        __retarget_lock_release_recursive(file->lock);
    return out.count;
}
