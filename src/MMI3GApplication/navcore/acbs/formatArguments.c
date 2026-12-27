/* cflags: -std=gnu99 -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-omit-frame-pointer -fno-builtin */
/* asmtree-syms: _LDtest=0x0804b7e8 */
typedef __builtin_va_list Arguments;
typedef void (*TextWriter)(const char *text, unsigned size, void *context);
typedef unsigned long long Number;
typedef unsigned (*DigitTaker)(Number *value);

enum { ClassInfinite = 1, ClassNan = 2 };
enum { NumberSize = 133, PaddingSize = 16, DefaultPrecision = 6, PointerDigits = 8, MaximumText = 10000 };

extern const char upperDigits[] __asm__("s_09875ce0");
extern const char lowerDigits[] __asm__("s_09875cf4");
extern const char padding[] __asm__("s_09875d08");
extern char nullText[] __asm__("s_09875d1c");
extern char nanText[] __asm__("s_09875d2c");
extern char infiniteText[] __asm__("s_09875d34");
extern char unknownText[] __asm__("s_09875d3c");

short _LDtest(long double *value);
unsigned takeOctalDigit(Number *value) __asm__("FUN_08e861c4");
unsigned takeDecimalDigit(Number *value) __asm__("FUN_08e861f4");
unsigned takeHexDigit(Number *value) __asm__("FUN_08e86284");
int formatArguments(const char *format, TextWriter writer, void *context, Arguments arguments) __asm__("FUN_08e862b4");

static inline int classify(long double value) { return _LDtest(&value); }

static inline char *convertDouble(double value, char conversion, int precision, char *text, char isShort,
                                  char isAlternate)
{
    char *end = text;
    int exponent = 0;
    char *position;
    int index;
    int first;
    int amount;
    char *reversed;
    if (value >= 1.0) {
        while (value >= 1e11) {
            value /= 1e10;
            exponent += 10;
        }
        while (value >= 10.0) {
            value /= 10.0;
            exponent++;
        }
    } else if (value != 0) {
        while (value <= 1e-10) {
            value *= 1e10;
            exponent -= 10;
        }
        while (value < 1.0) {
            value *= 10.0;
            exponent--;
        }
    }
    if (isShort) {
        if (exponent < precision && exponent >= -4) {
            precision -= exponent;
            conversion = 0;
        }
        precision--;
        if (isAlternate)
            isShort = 0;
        else
            isAlternate = 1;
    }
    first = 0;
    if (!conversion) {
        first = -exponent;
        if (exponent < 0) {
            *end++ = '0';
            if ((amount = precision) || isAlternate)
                *end++ = '.';
            index = 0;
            while (--index > exponent && precision) {
                *end++ = '0';
                precision--;
            }
            if (exponent < -1 - amount)
                goto rounded;
            first = 1;
        }
    }
    for (index = first; index <= precision;) {
        amount = (int) value;
        value = (value - amount) * 10.0;
        index++;
        *end++ = amount + '0';
        if (index == 1 && (precision || isAlternate))
            *end++ = '.';
    }
    if (value >= 5.0) {
        amount = 1;
        position = end - 1;
        do {
            if (*position != '.') {
                if ((*position += amount) == '9' + 1) {
                    *position = '0';
                    amount = 1;
                } else
                    amount = 0;
            }
        } while (position-- > text);
        if (amount) {
            if (conversion) {
                for (position = end; position > text; position--) {
                    if (position[-1] == '.') {
                        *position = position[-2];
                        position--;
                    } else {
                        *position = position[-1];
                    }
                }
                exponent++;
            } else {
                end++;
                for (position = end; position > text; position--)
                    *position = position[-1];
            }
            *text = '1';
        }
    }
rounded:
    if (isShort) {
        while (end[-1] == '0')
            end--;
        if (end[-1] == '.')
            end--;
    }
    if (conversion) {
        *end++ = conversion;
        if (exponent < 0) {
            exponent = -exponent;
            *end++ = '-';
        } else {
            *end++ = '+';
        }
        amount = 0;
        end += 10;
        do {
            amount++;
            *end++ = exponent % 10 + '0';
            exponent /= 10;
        } while (exponent || amount < 2);
        if (amount > 0) {
            reversed = end - 11;
            do {
                *reversed-- = *(end - amount);
                amount--;
            } while (amount > 0);
        }
        end -= 10;
    }
    return end;
}

int formatArguments(const char *format, TextWriter writer, void *context, Arguments arguments)
{
    char sign;
    char buffer[NumberSize];
    int precision;
    int count = 0;
    char isLeft;
    char isAlternate;
    char *text;
    const char *digits;
    char isZeroPadded;
    const char *start;
    char character;
    char *end;
    int width;
    char size;
    unsigned digit;
    int amount;
    int isSigned;
    Number number;
    DigitTaker takeDigit;
    for (;;) {
        start = format;
        while ((character = *format++) != '%') {
            if (!character) {
                amount = format - start - 1;
                if (amount > 0) {
                    writer(start, amount, context);
                    count += amount;
                }
                return count;
            }
        }
        amount = format - start - 1;
        if (amount > 0) {
            writer(start, amount, context);
            count += amount;
        }
        if (*format == '%') {
            writer(format, 1, context);
            format++;
            count++;
            continue;
        }
        sign = isLeft = isAlternate = isZeroPadded = 0;
        text = buffer;
        digits = upperDigits;
        for (;;) {
            switch (*format) {
            case ' ':
                if (sign) {
                    format++;
                    continue;
                }
            case '+':
                sign = *format++;
                continue;
            case '-':
                format++;
                isLeft++;
                continue;
            case '#':
                format++;
                isAlternate++;
                continue;
            case '0':
                format++;
                isZeroPadded++;
                continue;
            }
            break;
        }
        if (isLeft)
            isZeroPadded = 0;
        if (*format == '*') {
            width = __builtin_va_arg(arguments, int);
            if (width < 0) {
                width = -width;
                isLeft++;
            }
            format++;
        } else {
            width = 0;
            while (*format >= '0' && *format <= '9')
                width = width * 10 + *format++ - '0';
        }
        if (*format != '.') {
            precision = -1;
        } else {
            format++;
            if (*format == '*') {
                precision = __builtin_va_arg(arguments, int);
                format++;
            } else {
                precision = 0;
                while (*format >= '0' && *format <= '9')
                    precision = precision * 10 + *format++ - '0';
            }
        }
        size = 0;
        switch (*format) {
        case 'l':
            format++;
            size = 32;
            if (*format == 'l') {
                format++;
                size = 64;
            }
            break;
        case 'L':
            format++;
            break;
        case 'h':
            format++;
            size = 16;
            if (*format == 'h') {
                format++;
                size = 8;
            }
            break;
        case 'I':
            format++;
            while ((digit = *format - '0') <= 9) {
                size = size * 10 + digit;
                format++;
            }
            break;
        case 'j':
            size = 64;
            break;
        case 'z':
            size = 32;
            break;
        case 't':
            size = 32;
            break;
        }
        character = *format++;
        switch (character) {
        case 'n':
            switch (size) {
            default:
                *__builtin_va_arg(arguments, int *) = count;
                continue;
            case 8:
                *__builtin_va_arg(arguments, char *) = count;
                continue;
            case 16:
                *__builtin_va_arg(arguments, short *) = count;
                continue;
            case 32:
                *__builtin_va_arg(arguments, long *) = count;
                continue;
            case 64:
                *__builtin_va_arg(arguments, long long *) = count;
                continue;
            }
        case 'c':
            *text = __builtin_va_arg(arguments, int);
            end = text + 1;
            break;
        case 's':
            text = __builtin_va_arg(arguments, char *);
            if (!text)
                text = nullText;
            if (precision < 0)
                precision = MaximumText;
            for (amount = 0; *text++ && amount < precision; amount++)
                ;
            end = --text;
            text -= amount;
            break;
        case 'p':
            number = __builtin_va_arg(arguments, int);
            digits = lowerDigits;
            takeDigit = takeHexDigit;
            isAlternate++;
            isZeroPadded++;
            if (precision < 0)
                precision = PointerDigits;
            goto convert;
        case 'u':
            isAlternate = 0;
            sign = 0;
            isSigned = 0;
            takeDigit = takeDecimalDigit;
            goto fetch;
        case 'x':
            digits = lowerDigits;
        case 'X':
            sign = 0;
            isSigned = 0;
            takeDigit = takeHexDigit;
            goto fetch;
        case 'o':
            sign = 0;
            isSigned = 0;
            takeDigit = takeOctalDigit;
            goto fetch;
        case 'i':
            character = 'd';
        case 'd':
            isAlternate = 0;
            takeDigit = takeDecimalDigit;
            isSigned = 1;
        fetch:
            switch (size) {
            default: {
                int value = __builtin_va_arg(arguments, int);
                if (value < 0 && isSigned) {
                    sign = '-';
                    value = -value;
                }
                number = (unsigned) value;
                break;
            }
            case 8: {
                signed char value = __builtin_va_arg(arguments, int);
                if (value < 0 && isSigned) {
                    sign = '-';
                    value = -value;
                }
                number = (unsigned char) value;
                break;
            }
            case 16: {
                short value = __builtin_va_arg(arguments, int);
                if (value < 0 && isSigned) {
                    sign = '-';
                    value = -value;
                }
                number = (unsigned short) value;
                break;
            }
            case 32: {
                long value = __builtin_va_arg(arguments, long);
                if (value < 0 && isSigned) {
                    sign = '-';
                    value = -value;
                }
                number = (unsigned long) value;
                break;
            }
            case 64: {
                long long value = __builtin_va_arg(arguments, long long);
                if (value < 0 && isSigned) {
                    sign = '-';
                    value = -value;
                }
                number = value;
                break;
            }
            }
        convert:
            text += NumberSize;
            end = text;
            if (number || precision) {
                Number rest = number;
                do
                    *--text = digits[takeDigit(&rest)];
                while (rest);
            }
            if (precision < 0) {
                if (isZeroPadded) {
                    precision = width - (sign != 0);
                    if (isAlternate && ((number && (character == 'x' || character == 'X')) || character == 'p')
                        && precision > 1)
                        precision -= 2;
                }
            }
            while (precision > end - text)
                *--text = '0';
            if (isAlternate) {
                if ((number && (character == 'x' || character == 'X')) || character == 'p') {
                    *--text = character == 'X' ? 'X' : 'x';
                    *--text = '0';
                } else if (character == 'o' && *text != '0') {
                    *--text = '0';
                }
            }
            break;
        case 'g':
        case 'G':
            character -= 2;
            amount = 1;
            if (!precision)
                precision = 1;
            goto real;
        case 'f':
            character = 0;
        case 'e':
        case 'E':
            amount = 0;
        real: {
            double value;
            if (precision < 0)
                precision = DefaultPrecision;
            value = __builtin_va_arg(arguments, double);
            if (classify(value) != ClassInfinite) {
                if (classify(value) == ClassNan) {
                    text = nanText;
                    end = text + 4;
                    break;
                }
                if (value < 0) {
                    sign = '-';
                    value = -value;
                }
                end = convertDouble(value, character, precision, text += width, amount, isAlternate);
                if (isZeroPadded) {
                    precision = width - (sign != 0);
                    while (precision > end - text)
                        *--text = '0';
                }
            } else {
                text = infiniteText;
                end = text + 4;
                if (value < 0)
                    sign = '-';
            }
            break;
        }
        case 0:
            format--;
        default:
            text = unknownText;
            end = text + 4;
            break;
        }
        amount = 0;
        precision = end - text;
        if (precision <= width)
            amount = width - precision - (sign != 0);
        if (!isLeft) {
            while (amount > PaddingSize - 1) {
                writer(padding, PaddingSize, context);
                amount -= PaddingSize;
                count += PaddingSize;
            }
            if (amount > 0) {
                writer(padding, amount, context);
                count += amount;
            }
        }
        if (sign) {
            writer(&sign, 1, context);
            count++;
        }
        if (precision > 0) {
            writer(text, precision, context);
            count += precision;
        }
        if (isLeft) {
            while (amount > PaddingSize - 1) {
                writer(padding, PaddingSize, context);
                amount -= PaddingSize;
                count += PaddingSize;
            }
            if (amount > 0) {
                writer(padding, amount, context);
                count += amount;
            }
        }
    }
}
