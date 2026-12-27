/* cflags: -std=gnu99 -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-omit-frame-pointer -fno-builtin */
/* asmtree-syms: _Flt=0x09a61148 _Dbl=0x09a611e8 */
typedef struct {
    int m_0[10];
    float m_maximum;
    int m_44[3];
    float m_minimum;
    int m_60[3];
} SFloatLimits;

typedef struct {
    int m_0[10];
    double m_maximum;
    int m_48[6];
} SDoubleLimits;

extern const SFloatLimits _Flt;
extern const SDoubleLimits _Dbl;

typedef __builtin_va_list Arguments;

enum { DefaultWidth = 512, NoDigit = 100 };
enum { IsDigit = 4, IsSpace = 8 };
enum { MaximumFloatExponent = 38, MaximumDoubleExponent = 308 };

extern const unsigned char g_characterTypes[] __asm__("d_098758f5");

int toLower(int character) __asm__("FUN_08e85614");
int scanWidth(const char **text, int *length) __asm__("FUN_08e87080");
int skipSpaces(const char **text) __asm__("FUN_08e870e8");
int getDigit(int character, char base) __asm__("FUN_08e87128");
int scanSign(const char **text, char *isNegative, int *length) __asm__("FUN_08e8717c");
double getPowerOfTen(unsigned exponent) __asm__("FUN_08e871c8");
int scanArguments(const char **text, const char **format, Arguments arguments) __asm__("FUN_08e8720c");

static inline int isDigit(unsigned char character) { return (g_characterTypes[character] & IsDigit) != 0; }

static inline int isNoDigit(unsigned char character) { return !(g_characterTypes[character] & IsDigit); }

static inline int isSpace(unsigned char character) { return (g_characterTypes[character] & IsSpace) != 0; }

static inline int isNoSpace(unsigned char character) { return !(g_characterTypes[character] & IsSpace); }

static inline int isInSet(int character, const char *set, char isIncluded)
{
    for (;;) {
        if (character == *set)
            return isIncluded;
        set++;
        if (!*set)
            break;
        if (*set == ']')
            break;
    }
    return !isIncluded;
}

int scanArguments(const char **text, const char **format, Arguments arguments)
{
    char flag;
    int value;
    int width;
    int isAssigned;
    char *target;
    int count;
    int isLong;
    const char *start = *text;
    int character;
    int base;
    count = 0;
    target = 0;
    while ((character = **format)) {
        if (isSpace(character)) {
            while (isSpace(**text))
                (*text)++;
            (*format)++;
            continue;
        }
        if (character != '%') {
            (*format)++;
            if (character != skipSpaces(text))
                return count;
            (*text)++;
            continue;
        }
        flag = 0;
        character = *++*format;
        if (character == '*') {
            character = *++*format;
            isAssigned = 0;
        } else {
            isAssigned = 1;
        }
        if (isDigit(character)) {
            value = DefaultWidth;
            width = scanWidth(format, &value);
            character = **format;
        } else {
            width = DefaultWidth;
        }
        if (character == 'l' || character == 'L') {
            isLong = 1;
            character = *++*format;
        } else {
            if (character == 'h')
                character = *++*format;
            isLong = 0;
        }
        (*format)++;
        switch (character) {
        case 'e':
        case 'E':
        case 'f':
        case 'g':
        case 'G': {
            double number;
            double scale;
            int digits = -1;
            character = scanSign(text, &flag, &width);
            number = 0;
            value = width;
            while (width && character == '0') {
                width--;
                character = *++*text;
            }
            while (width && isDigit(character)) {
                digits++;
                if (digits == (isLong ? MaximumDoubleExponent : MaximumFloatExponent))
                    goto finish;
                number *= 10;
                width--;
                number += character - '0';
                character = *++*text;
            }
            if (character == '.' && width) {
                scale = 1;
                width--;
                value--;
                while (width && (character = *++*text, isDigit(**text))) {
                    scale *= 0.1;
                    width--;
                    number += (character - '0') * scale;
                    if (number != 0 && scale == 0)
                        goto finish;
                }
            }
            if (value == width)
                goto finish;
            if (width-- && toLower(character) == 'e') {
                char isExponentNegative;
                (*text)++;
                isExponentNegative = 0;
                if (isNoDigit(scanSign(text, &isExponentNegative, &width)))
                    goto finish;
                value = scanWidth(text, &width);
                if (isExponentNegative) {
                    scale = number;
                    if (value > MaximumDoubleExponent)
                        goto finish;
                    number /= getPowerOfTen(value);
                    if (scale != 0 && number == 0)
                        goto finish;
                    if (!isLong && number < _Flt.m_minimum)
                        goto finish;
                } else {
                    scale = isLong ? _Dbl.m_maximum : _Flt.m_maximum;
                    base = isLong ? MaximumDoubleExponent : MaximumFloatExponent;
                    if (value + digits > base)
                        goto finish;
                    if (value + digits == base) {
                        scale /= getPowerOfTen(base - digits);
                        if (number > scale)
                            goto finish;
                    }
                    number *= getPowerOfTen(value);
                }
            }
            if (isAssigned) {
                if (isLong)
                    *__builtin_va_arg(arguments, double *) = flag ? -number : number;
                else
                    *__builtin_va_arg(arguments, float *) = flag ? -number : number;
                count++;
            }
            continue;
        }
        case 'x':
        case 'X':
            base = 16;
            goto prefixed;
        case 'i':
            base = 10;
        prefixed:
            character = scanSign(text, &flag, &width);
            if (character == '0') {
                if (!width)
                    goto finish;
                if (toLower((*text)[1]) == 'x' && width > 1) {
                    base = 16;
                    *text += 2;
                    character = **text;
                    width -= 2;
                } else if (base == 10) {
                    base = 8;
                }
            }
            goto convert;
        case 'd':
        case 'h':
        case 'u':
        case 'p':
            base = 10;
            goto decimal;
        case 'o':
            base = 8;
        decimal:
            character = scanSign(text, &flag, &width);
        convert: {
            int number;
            int digit;
            if (!width || getDigit(character, base) == NoDigit)
                goto finish;
            number = 0;
            while ((value = digit = getDigit(**text, base)) != NoDigit && width--) {
                number = number * base + value;
                (*text)++;
            }
            if (isAssigned) {
                if (flag)
                    number = -number;
                if (isLong)
                    *__builtin_va_arg(arguments, long *) = number;
                else
                    *__builtin_va_arg(arguments, int *) = number;
                count++;
            }
            continue;
        }
        case '[': {
            int isFirst;
            if (isAssigned)
                target = __builtin_va_arg(arguments, char *);
            character = **format;
            if (character == '^') {
                flag = 0;
                character = *++*format;
            } else {
                flag = 1;
            }
            if (!character)
                goto terminate;
            isFirst = 1;
            while (width-- && **text) {
                if (!isInSet(**text, *format, flag))
                    break;
                if (isFirst) {
                    isFirst = 0;
                    count += isAssigned;
                }
                if (isAssigned)
                    *target++ = **text;
                (*text)++;
            }
            if (!isFirst && isAssigned)
                *target = 0;
            while ((character = *++*format)) {
                if (character == ']') {
                    (*format)++;
                    break;
                }
            }
            if (!character)
                return count;
            continue;
        }
        case 'c':
            if (isAssigned)
                target = __builtin_va_arg(arguments, char *);
            if (width == DefaultWidth)
                width = 1;
            while (width-- && **text) {
                if (isAssigned)
                    *target++ = **text;
                (*text)++;
            }
            count += isAssigned;
            continue;
        case 's':
            if (isAssigned)
                target = __builtin_va_arg(arguments, char *);
            skipSpaces(text);
            while (width-- && **text && isNoSpace(**text)) {
                if (isAssigned)
                    *target++ = **text;
                (*text)++;
            }
        terminate:
            if (isAssigned) {
                count++;
                *target = 0;
            }
            continue;
        case 'n':
            *__builtin_va_arg(arguments, int *) = *text - start;
            continue;
        case '%':
            if (**text) {
                if (*(*text)++ == '%')
                    continue;
            }
            goto finish;
        default:
            return count;
        }
    finish:
        if (!**text) {
            while (isSpace(**format))
                (*format)++;
        }
        return count;
    }
    return count;
}
