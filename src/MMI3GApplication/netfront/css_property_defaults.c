/* cflags: -gcc=3.4 -Os -fno-delayed-branch -fno-crossjumping -fno-strict-aliasing */

typedef struct NameSlice {
    const char *text;
    int length;
} NameSlice;

typedef struct StyleAttrSlot {
    int value[8];
} StyleAttrSlot;

extern StyleAttrSlot * cssAddRule(int, int, int, int, int) __asm__("FUN_08b90da4");
extern char d_descriptor[] __asm__("d_0977cc40");
extern char d_descriptorB[] __asm__("d_0977cc28");
extern char d_descriptorC[] __asm__("d_0977cc10");
extern char d_descriptorD[] __asm__("d_0977cccc");
extern char d_descriptorE[] __asm__("d_0977ccb4");
extern char d_descriptorF[] __asm__("d_0977cca8");
extern char d_descriptorG[] __asm__("d_0979b2a0");
extern char d_descriptorH[] __asm__("d_0979b294");
extern int listPress(int, int, int, int) __asm__("FUN_08a297ec");
extern const char s_UNKNOWN[] __asm__("s_0977c7d4");
extern const char s_UNKNOWNB[] __asm__("s_0977ca2c");
extern int styleCall(int, int, int, int) __asm__("FUN_08b54e58");
extern int styleCallB(int, int, int) __asm__("FUN_08b6defc");
extern int styleCallC(int, int, int) __asm__("FUN_08b6df20");
extern int styleCallD(int, int, int) __asm__("FUN_08b6df6c");
extern int widgetCall(int, int, int, int) __asm__("FUN_08a30968");

int widgetInvokeAndReturn(int a, int b, int c, int d) __asm__("FUN_08a25f50");
int widgetInvokeAndReturnB(int a, int b, int c, int d) __asm__("FUN_08a25fbc");
int widgetInvokeAndReturnC(int a, int b, int c, int d) __asm__("FUN_08a26078");
int widgetInvokeAndReturnD(int a, int b, int c, int d) __asm__("FUN_08a26094");
int widgetInvokeAndReturnE(int a, int b, int c, int d) __asm__("FUN_08a30ad8");
int widgetInvokeAndReturnF(int a, int b, int c, int d) __asm__("FUN_08a30af4");
int widgetInvokeAndReturnG(int a, int b, int c, int d) __asm__("FUN_08a30b10");
int widgetInvokeAndReturnH(int a, int b, int c, int d) __asm__("FUN_08a30b2c");
int widgetInvokeAndReturnI(int a, int b, int c, int d) __asm__("FUN_08a30b48");
int widgetInvokeAndReturnJ(int a, int b, int c, int d) __asm__("FUN_08a30b64");
int widgetInvokeAndReturnK(int a, int b, int c, int d) __asm__("FUN_08a30b80");
int widgetInvokeAndReturnL(int a, int b, int c, int d) __asm__("FUN_08a30b9c");
void *engineDescriptor_UNKNOWN(int a, int b, NameSlice *out) __asm__("FUN_08b1c890");
void *engineDescriptor_UNKNOWNB(int a, int b, NameSlice *out) __asm__("FUN_08b1cb80");
void *engineDescriptor_UNKNOWNC(int a, int b, NameSlice *out) __asm__("FUN_08b1cdf4");
void *engineDescriptor_UNKNOWND(int a, int b, NameSlice *out) __asm__("FUN_08b1d734");
void *engineDescriptor_UNKNOWNE(int a, int b, NameSlice *out) __asm__("FUN_08b1d9e4");
void *engineDescriptor_UNKNOWNF(int a, int b, NameSlice *out) __asm__("FUN_08b1da0c");
int styleInvokeAndReturn(int a, int b, int c, int d) __asm__("FUN_08b55a6c");
int styleIsNotMatch(int a, int b) __asm__("FUN_08b6e03c");
int styleIsNotMatchB(int a, int b) __asm__("FUN_08b6e060");
int styleIsNotMatchC(int a, int b) __asm__("FUN_08b6e084");
int styleIsNotMatchD(int a, int b) __asm__("FUN_08b6e0d0");
int styleIsNotMatchE(int a, int b) __asm__("FUN_08b6e11c");
int styleIsNotMatchF(int a, int b) __asm__("FUN_08b6e140");
int styleIsNotMatchG(int a, int b) __asm__("FUN_08b6e164");
int styleIsNotMatchH(int a, int b) __asm__("FUN_08b6e1b0");
StyleAttrSlot *xmlEmitStyleAttr(int a, int b, int c, int d, int val) __asm__("FUN_08b91310");
StyleAttrSlot *emitStyleAttrB(int a, int b, int c, int d, int val) __asm__("FUN_08b91340");
StyleAttrSlot *xmlEmitStyleAttrB(int a, int b, int c, int d, int val) __asm__("FUN_08b9143c");
StyleAttrSlot *xmlEmitStyleAttrC(int a, int b, int c, int d, int val) __asm__("FUN_08b9146c");
void *xmlDescriptor_UNKNOWN(int a, int b, NameSlice *out) __asm__("FUN_08bacbd0");
void *xmlDescriptor_UNKNOWNB(int a, int b, NameSlice *out) __asm__("FUN_08bacbf8");
int corePropertyDefault(int a, int b, int c, int *out) __asm__("FUN_08c15740");
int corePropertyDefaultB(int a, int b, int c, int *out) __asm__("FUN_08c15d88");
int corePropertyDefaultC(int a, int b, int c, int *out) __asm__("FUN_08c16284");
int corePropertyDefaultD(int a, int b, int c, int *out) __asm__("FUN_08c16490");
int corePropertyDefaultE(int a, int b, int c, int *out) __asm__("FUN_08c169f2");
int corePropertyDefaultF(int a, int b, int c, int *out) __asm__("FUN_08c177a8");
int corePropertyDefaultG(int a, int b, int c, int *out) __asm__("FUN_08c17e54");
int corePropertyDefaultH(int a, int b, int c, int *out) __asm__("FUN_08c1841c");
int corePropertyDefaultI(int a, int b, int c, int *out) __asm__("FUN_08c1934c");
int corePropertyDefaultJ(int a, int b, int c, int *out) __asm__("FUN_08c1964c");
int corePropertyDefaultK(int a, int b, int c, int *out) __asm__("FUN_08c19828");
int corePropertyDefaultL(int a, int b, int c, int *out) __asm__("FUN_08c19b84");
int corePropertyDefaultM(int a, int b, int c, int *out) __asm__("FUN_08c1a36e");

int widgetInvokeAndReturn(int a, int b, int c, int d)
{
    listPress(a, b, c, d);
    return 1;
}

int widgetInvokeAndReturnB(int a, int b, int c, int d)
{
    listPress(a, b, c, d);
    return 1;
}

int widgetInvokeAndReturnC(int a, int b, int c, int d)
{
    listPress(a, b, c, d);
    return 1;
}

int widgetInvokeAndReturnD(int a, int b, int c, int d)
{
    listPress(a, b, c, d);
    return 1;
}

int widgetInvokeAndReturnE(int a, int b, int c, int d)
{
    widgetCall(a, b, c, d);
    return 1;
}

int widgetInvokeAndReturnF(int a, int b, int c, int d)
{
    widgetCall(a, b, c, d);
    return 1;
}

int widgetInvokeAndReturnG(int a, int b, int c, int d)
{
    widgetCall(a, b, c, d);
    return 1;
}

int widgetInvokeAndReturnH(int a, int b, int c, int d)
{
    widgetCall(a, b, c, d);
    return 1;
}

int widgetInvokeAndReturnI(int a, int b, int c, int d)
{
    widgetCall(a, b, c, d);
    return 1;
}

int widgetInvokeAndReturnJ(int a, int b, int c, int d)
{
    widgetCall(a, b, c, d);
    return 1;
}

int widgetInvokeAndReturnK(int a, int b, int c, int d)
{
    widgetCall(a, b, c, d);
    return 1;
}

int widgetInvokeAndReturnL(int a, int b, int c, int d)
{
    widgetCall(a, b, c, d);
    return 1;
}

void *engineDescriptor_UNKNOWN(int a, int b, NameSlice *out)
{
    if (out) {
        out->text = s_UNKNOWN;
        out->length = 9;
    }
    return d_descriptor;
}

void *engineDescriptor_UNKNOWNB(int a, int b, NameSlice *out)
{
    if (out) {
        out->text = s_UNKNOWN;
        out->length = 9;
    }
    return d_descriptorB;
}

void *engineDescriptor_UNKNOWNC(int a, int b, NameSlice *out)
{
    if (out) {
        out->text = s_UNKNOWN;
        out->length = 9;
    }
    return d_descriptorC;
}

void *engineDescriptor_UNKNOWND(int a, int b, NameSlice *out)
{
    if (out) {
        out->text = s_UNKNOWN;
        out->length = 9;
    }
    return d_descriptorD;
}

void *engineDescriptor_UNKNOWNE(int a, int b, NameSlice *out)
{
    if (out) {
        out->text = s_UNKNOWN;
        out->length = 9;
    }
    return d_descriptorE;
}

void *engineDescriptor_UNKNOWNF(int a, int b, NameSlice *out)
{
    if (out) {
        out->text = s_UNKNOWN;
        out->length = 9;
    }
    return d_descriptorF;
}

int styleInvokeAndReturn(int a, int b, int c, int d)
{
    styleCall(a, b, c, d);
    return 1;
}

int styleIsNotMatch(int a, int b)
{
    return !styleCallB(a, 0, b);
}

int styleIsNotMatchB(int a, int b)
{
    return !styleCallC(a, 1, b);
}

int styleIsNotMatchC(int a, int b)
{
    return !styleCallB(a, 2, b);
}

int styleIsNotMatchD(int a, int b)
{
    return !styleCallD(a, 4, b);
}

int styleIsNotMatchE(int a, int b)
{
    return !styleCallD(a, 6, b);
}

int styleIsNotMatchF(int a, int b)
{
    return !styleCallB(a, 7, b);
}

int styleIsNotMatchG(int a, int b)
{
    return !styleCallB(a, 8, b);
}

int styleIsNotMatchH(int a, int b)
{
    return !styleCallC(a, 10, b);
}

StyleAttrSlot *xmlEmitStyleAttr(int a, int b, int c, int d, int val)
{
    StyleAttrSlot *slot = cssAddRule(a, b, 2, c, d);
    if (slot)
        slot->value[1] = val;
    return slot;
}

StyleAttrSlot *emitStyleAttrB(int a, int b, int c, int d, int val)
{
    StyleAttrSlot *slot = cssAddRule(a, b, 3, c, d);
    if (slot)
        slot->value[1] = val;
    return slot;
}

StyleAttrSlot *xmlEmitStyleAttrB(int a, int b, int c, int d, int val)
{
    StyleAttrSlot *slot = cssAddRule(a, b, 7, c, d);
    if (slot)
        slot->value[1] = val;
    return slot;
}

StyleAttrSlot *xmlEmitStyleAttrC(int a, int b, int c, int d, int val)
{
    StyleAttrSlot *slot = cssAddRule(a, b, 8, c, d);
    if (slot)
        slot->value[1] = val;
    return slot;
}

void *xmlDescriptor_UNKNOWN(int a, int b, NameSlice *out)
{
    if (out) {
        out->text = s_UNKNOWN;
        out->length = 9;
    }
    return d_descriptorG;
}

void *xmlDescriptor_UNKNOWNB(int a, int b, NameSlice *out)
{
    if (out) {
        out->text = s_UNKNOWNB;
        out->length = 9;
    }
    return d_descriptorH;
}

int corePropertyDefault(int a, int b, int c, int *out)
{
    if (out)
        *out = 75;
    return 28;
}

int corePropertyDefaultB(int a, int b, int c, int *out)
{
    if (out)
        *out = 75;
    return 14;
}

int corePropertyDefaultC(int a, int b, int c, int *out)
{
    if (out)
        *out = 75;
    return 16;
}

int corePropertyDefaultD(int a, int b, int c, int *out)
{
    if (out)
        *out = 75;
    return 9;
}

int corePropertyDefaultE(int a, int b, int c, int *out)
{
    if (out)
        *out = 75;
    return 12;
}

int corePropertyDefaultF(int a, int b, int c, int *out)
{
    if (out)
        *out = 75;
    return 18;
}

int corePropertyDefaultG(int a, int b, int c, int *out)
{
    if (out)
        *out = 75;
    return 20;
}

int corePropertyDefaultH(int a, int b, int c, int *out)
{
    if (out)
        *out = 75;
    return 31;
}

int corePropertyDefaultI(int a, int b, int c, int *out)
{
    if (out)
        *out = 75;
    return 22;
}

int corePropertyDefaultJ(int a, int b, int c, int *out)
{
    if (out)
        *out = 75;
    return 23;
}

int corePropertyDefaultK(int a, int b, int c, int *out)
{
    if (out)
        *out = 75;
    return 24;
}

int corePropertyDefaultL(int a, int b, int c, int *out)
{
    if (out)
        *out = 75;
    return 25;
}

int corePropertyDefaultM(int a, int b, int c, int *out)
{
    if (out)
        *out = 75;
    return 4;
}
