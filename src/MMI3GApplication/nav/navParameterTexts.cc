/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls */
/* asmtree-syms: .LC0=0x0987ef3c .LC1=0x0987ef20 .LC2=0x0987ef38 */

class CLimText {
public:
    int set(const char *text) __asm__("FUN_08e7cb70");
};

struct SMostBlock;
struct SMostRect;
class ITextFormatter;

int readString(const unsigned char *buffer, unsigned int size, const unsigned char **position, int *encoding, const char **text) __asm__("FUN_08e9df4c");
int isReadable(int encoding) __asm__("FUN_08e9f004");
int scanText(const char *text, const char *format, ...) __asm__("FUN_08e856e8");
int scanPoint(int *point, const char *text) __asm__("FUN_08e9ef58");
int scanRect(SMostRect *rect, const char *text) __asm__("FUN_08e9ef80");
int scanBlock(SMostBlock *block, const char *text) __asm__("FUN_08ea1670");

class CLimContent {
public:
    CLimText *content() const __asm__("FUN_0820ed3a");
};

class CNumberPayload {
public:
    unsigned long *value() __asm__("FUN_08e9eab8");
};

class CPointPayload {
public:
    int *value() __asm__("FUN_0820e334");
};

class CRectPayload {
public:
    SMostRect *value() __asm__("FUN_08e9edf8");
};

class CBytePayload {
public:
    unsigned *value() __asm__("FUN_0820e324");
};

class CBlockPayload {
public:
    SMostBlock *value() __asm__("FUN_081fd174");
};

int readPlainText(const unsigned char *buffer, unsigned int size, const unsigned char **position, const char **text) __asm__("FUN_08e9e020");
int readContent(const unsigned char *buffer, unsigned int size, const unsigned char **position, const CLimContent *target) __asm__("FUN_08e9f108");
int readTextNumber(const unsigned char *buffer, unsigned int size, const unsigned char **position, CNumberPayload *payload) __asm__("FUN_08e9fe38");
int readTextPoint(const unsigned char *buffer, unsigned int size, const unsigned char **position, CPointPayload *payload) __asm__("FUN_08ea000c");
int readTextRect(const unsigned char *buffer, unsigned int size, const unsigned char **position, CRectPayload *payload) __asm__("FUN_08ea012c");
int readTextByte(const unsigned char *buffer, unsigned int size, const unsigned char **position, CBytePayload *payload) __asm__("FUN_08ea024c");
int readTextBlock(const unsigned char *buffer, unsigned int size, const unsigned char **position, CBlockPayload *payload) __asm__("FUN_08ea04dc");

int readPlainText(const unsigned char *buffer, unsigned int size, const unsigned char **position, const char **text)
{
    int encoding;
    if (readString(buffer, size, position, &encoding, text) == 0)
        return 0;
    return encoding == 1;
}

int readContent(const unsigned char *buffer, unsigned int size, const unsigned char **position, const CLimContent *target)
{
    const char *text = 0;
    int encoding;
    if (readString(buffer, size, position, &encoding, &text) && text && isReadable(encoding)) {
        target->content()->set(text);
        return 1;
    }
    return 0;
}

int readTextNumber(const unsigned char *buffer, unsigned int size, const unsigned char **position, CNumberPayload *payload)
{
    const char *text = 0;
    int encoding;
    if (readString(buffer, size, position, &encoding, &text) && text && isReadable(encoding)) {
        unsigned long *value = payload->value();
        return scanText(text, "%lu", value) == 1;
    }
    return 0;
}

int readTextPoint(const unsigned char *buffer, unsigned int size, const unsigned char **position, CPointPayload *payload)
{
    const char *text = 0;
    int encoding;
    if (readString(buffer, size, position, &encoding, &text) && text && isReadable(encoding))
        return scanPoint(payload->value(), text);
    return 0;
}

int readTextRect(const unsigned char *buffer, unsigned int size, const unsigned char **position, CRectPayload *payload)
{
    const char *text = 0;
    int encoding;
    if (readString(buffer, size, position, &encoding, &text) && text && isReadable(encoding))
        return scanRect(payload->value(), text);
    return 0;
}

int readTextByte(const unsigned char *buffer, unsigned int size, const unsigned char **position, CBytePayload *payload)
{
    const char *text = 0;
    int encoding;
    if (readString(buffer, size, position, &encoding, &text) && text && isReadable(encoding)) {
        unsigned *value = payload->value();
        return scanText(text, "%u", value) == 1;
    }
    return 0;
}

int readTextBlock(const unsigned char *buffer, unsigned int size, const unsigned char **position, CBlockPayload *payload)
{
    const char *text = 0;
    int encoding;
    if (readString(buffer, size, position, &encoding, &text) && text && isReadable(encoding))
        return scanBlock(payload->value(), text);
    return 0;
}

int scanRect(SMostRect *rect, const char *text)
{
    int *values = (int *)rect;
    return scanText(text, "%ld %ld %ld %ld", values, values + 1, values + 2, values + 3) == 4;
}

struct CShortEnumPayload;

int getShortEnumType(const CShortEnumPayload *value) __asm__("FUN_08ea011c");

int getShortEnumType(const CShortEnumPayload *value)
{
    return 21;
}

struct CSignedBytePayload;

int getSignedByteType(const CSignedBytePayload *value) __asm__("FUN_08ea023c");

int getSignedByteType(const CSignedBytePayload *value)
{
    return 16;
}
