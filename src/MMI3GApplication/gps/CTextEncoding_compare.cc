/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls */
/* asmtree-syms: strlen=0x0804cc08 */
extern "C" unsigned strlen(const char *text);

enum { WHOLE_TEXT = 0x7fffffff, CODE_INVALID = -2 };

int fromUnicode(unsigned code, unsigned char *character) __asm__("FUN_08e7e670");

class CTextEncoding {
public:
    virtual ~CTextEncoding();
    virtual int size(const char *text);
    virtual int isValid(const char *text);
    virtual int lower(const char *text);
    virtual int upper(const char *text);
    virtual int copy(const char *text);
    virtual int compare(const char *left, const char *right, int length, int options);
    virtual int compareFolded(const char *left, const char *right, int length, int options);

    int compareText(const char *left, const char *right) __asm__("FUN_08e7f09c");
    int compareText(const char *left, const char *right, int length) __asm__("FUN_08e7f0c0");
    int compareFoldedText(const char *left, const char *right) __asm__("FUN_08e7f0dc");
    int compareFoldedText(const char *left, const char *right, int length) __asm__("FUN_08e7f100");
    int compareWith(const char *left, const char *right, int options) __asm__("FUN_08e7f11c");
    int compareFoldedWith(const char *left, const char *right, int options) __asm__("FUN_08e7f13c");
};

class CLatin1Encoding : public CTextEncoding {
public:
    int hasCharacter(const char *text) const __asm__("FUN_08e7ee40");
    int length(const char *text) const __asm__("FUN_08e7f55c");
    int byteCount(const char *text) const __asm__("FUN_08e7f57c");
    int hasNext(const char *text) const __asm__("FUN_08e7f670");
    int boundedLength(const char *text, int limit) const __asm__("FUN_08e7f9f8");
    int encode(unsigned code) const __asm__("FUN_08e7fa34");
};

class CAsciiEncoding : public CTextEncoding {
public:
    int toUpper(int character) const __asm__("FUN_08e7fafc");
    int compareWith(const char *left, const char *right, int options) __asm__("FUN_08e7fc18");
    int compareFoldedWith(const char *left, const char *right, int options) __asm__("FUN_08e7fc38");
    int length(const char *text) const __asm__("FUN_08e7fe6c");
    int byteCount(const char *text) const __asm__("FUN_08e7fe8c");
    int hasNext(const char *text) const __asm__("FUN_08e7ff5e");
    int fold(int character) const __asm__("FUN_08e7ff7a");
    int boundedLength(const char *text, int limit) const __asm__("FUN_08e80194");
    int encode(unsigned code) const __asm__("FUN_08e801d0");
};

int CLatin1Encoding::hasCharacter(const char *text) const
{
    return text && *text;
}

int CTextEncoding::compareText(const char *left, const char *right)
{
    return compare(left, right, WHOLE_TEXT, 0);
}

int CTextEncoding::compareText(const char *left, const char *right, int length)
{
    return compare(left, right, length, 0);
}

int CTextEncoding::compareFoldedText(const char *left, const char *right)
{
    return compareFolded(left, right, WHOLE_TEXT, 0);
}

int CTextEncoding::compareFoldedText(const char *left, const char *right, int length)
{
    return compareFolded(left, right, length, 0);
}

int CTextEncoding::compareWith(const char *left, const char *right, int options)
{
    return compare(left, right, WHOLE_TEXT, options);
}

int CTextEncoding::compareFoldedWith(const char *left, const char *right, int options)
{
    return compareFolded(left, right, WHOLE_TEXT, options);
}

int CLatin1Encoding::length(const char *text) const
{
    if (!text)
        return 0;
    return strlen(text);
}

int CLatin1Encoding::byteCount(const char *text) const
{
    if (!text)
        return 0;
    return strlen(text);
}

int CLatin1Encoding::hasNext(const char *text) const
{
    return text && *text;
}

int CLatin1Encoding::boundedLength(const char *text, int limit) const
{
    int length = text ? strlen(text) : 0;
    if (length >= limit)
        length = limit;
    return length;
}

int CLatin1Encoding::encode(unsigned code) const
{
    unsigned char character;
    if (fromUnicode(code, &character) == -1)
        return CODE_INVALID;
    return 1;
}

int CAsciiEncoding::toUpper(int character) const
{
    if (character >= 'a' && character <= 'z')
        character ^= 0x20;
    return character;
}

int CAsciiEncoding::compareWith(const char *left, const char *right, int options)
{
    return compare(left, right, WHOLE_TEXT, options);
}

int CAsciiEncoding::compareFoldedWith(const char *left, const char *right, int options)
{
    return compareFolded(left, right, WHOLE_TEXT, options);
}

int CAsciiEncoding::length(const char *text) const
{
    if (!text)
        return 0;
    return strlen(text);
}

int CAsciiEncoding::byteCount(const char *text) const
{
    if (!text)
        return 0;
    return strlen(text);
}

int CAsciiEncoding::hasNext(const char *text) const
{
    return text && *text;
}

int CAsciiEncoding::fold(int character) const
{
    if (character >= 'A' && character <= 'Z')
        character |= 0x20;
    return character;
}

int CAsciiEncoding::boundedLength(const char *text, int limit) const
{
    int length = text ? strlen(text) : 0;
    if (length >= limit)
        length = limit;
    return length;
}

int CAsciiEncoding::encode(unsigned code) const
{
    unsigned char character;
    if (fromUnicode(code, &character) == -1)
        return CODE_INVALID;
    return 1;
}
