/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-strict-aliasing -fno-rerun-cse-after-loop */
int getCharacterLength(const char *text) __asm__("FUN_08e7e2a4");
int readCharacter(const char *text, int *length) __asm__("FUN_08e7e500");

int getLengthOf(const char *text, int amount) __asm__("FUN_08e7e3d4");
int getLength(const char *text) __asm__("FUN_08e7e42c");
int getAmount(const char *text) __asm__("FUN_08e7e46c");

struct STextEncoding;

const char *utf8Find(const struct STextEncoding *encoding, const char *text, int code) __asm__("FUN_08e7eb38");
const char *utf8FindLast(const struct STextEncoding *encoding, const char *text, int code) __asm__("FUN_08e7eb84");
int utf8IsSpace(const struct STextEncoding *encoding, const char *text) __asm__("FUN_08e7ee14");


static inline int isSet(unsigned value, int bit) { return (value >> bit) & 1; }

int readCharacter(const char *text, int *length)
{
    int amount = 0;
    int code;
    if (!text) {
        if (length)
            *length = amount;
        return -1;
    }
    code = (unsigned char)*text;
    if (!isSet(code, 7)) {
        amount = 1;
    } else if ((code & 0xe0) == 0xc0) {
        amount = 2;
        register char last asm("r1");
        text++;
        last = *text;
        code = (code & 0x1f) << 6;
        int bits = last & 0x3f;
        asm("" : : "X"(last));
        code |= bits;
    } else if ((code & 0xf0) == 0xe0) {
        amount = 3;
        text++;
        char middle = *text++;
        char last = *text;
        code = (code & 0xf) << 12;
        code |= (middle & 0x3f) << 6;
        code |= last & 0x3f;
    } else if ((code & 0xf8) == 0xf0) {
        amount = 4;
        text++;
        register char last asm("r1");
        char second = *text++;
        char third = *text++;
        last = *text;
        code = (code & 7) << 18;
        code |= (second & 0x3f) << 12;
        code |= (third & 0x3f) << 6;
        int bits = last & 0x3f;
        asm("" : : "X"(last));
        code |= bits;
    } else {
        return -1;
    }
    if (length)
        *length = amount;
    return code;
}

int getLengthOf(const char *text, int amount)
{
    if (!text)
        return -3;
    if (amount < 0)
        return -3;
    int total = 0;
    while (--amount >= 0 && *text) {
        int length = getCharacterLength(text);
        if (length <= 0)
            return length;
        total += length;
        text += length;
    }
    return total;
}

int getLength(const char *text)
{
    if (!text)
        return -3;
    int total = 0;
    for (;;) {
        int length = getCharacterLength(text);
        if (length <= 0)
            return length;
        total += length;
        if (!*text)
            return total;
        text += length;
    }
}

int getAmount(const char *text)
{
    if (!text)
        return -3;
    int amount = 0;
    for (;;) {
        int length = getCharacterLength(text);
        if (length <= 0)
            return length;
        amount++;
        if (!*text)
            return amount;
        text += length;
    }
}

const char *utf8Find(const struct STextEncoding *encoding, const char *text, int code)
{
    if (!text)
        return 0;
    while (*text) {
        if (readCharacter(text, 0) == code)
            return text;
        text += getCharacterLength(text);
    }
    return 0;
}

const char *utf8FindLast(const struct STextEncoding *encoding, const char *text, int code)
{
    if (!text)
        return 0;
    const char *last = 0;
    while (*text) {
        if (readCharacter(text, 0) == code)
            last = text;
        text += getCharacterLength(text);
    }
    return last;
}

int utf8IsSpace(const struct STextEncoding *encoding, const char *text)
{
    int code = readCharacter(text, 0);
    if (code == -1)
        return 0;
    if (code <= ' ')
        return 1;
    return 0;
}
