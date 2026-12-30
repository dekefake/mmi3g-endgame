/* cflags: -gcc=3.4 -Os -fno-strict-aliasing -fno-delayed-branch */

typedef struct BrowserSettings BrowserSettings;
typedef struct NodeList NodeList;
typedef struct Browser Browser;
typedef struct Browser2 Browser2;
typedef struct Browser3 Browser3;
typedef struct Browser5 Browser5;
typedef struct Browser6 Browser6;
typedef struct Browser7 Browser7;

struct BrowserSettings {
    int m_pad0[13];
    int m_52;
    int m_pad56[34];
    int m_192;
    int m_pad196[21];
};

struct NodeList {
    int m_pad0[7];
    int m_28;
};

struct Browser {
    int m_pad0[11377];
    int m_45508;
};

struct Browser2 {
    int m_pad0[4];
    int m_16;
};

struct Browser3 {
    int m_pad0[5];
    int m_20[2];
    int m_28[1];
};

struct Browser5 {
    int m_0;
    int m_4;
    int m_8;
    int m_12;
};

struct Browser6 {
    int m_pad0[61];
    int m_244;
};

struct Browser7 {
    int m_pad0[4];
    int m_16;
    int m_20;
};

extern void browserCall() __asm__("FUN_08bc31d8");
void BrowserSettings_init2(BrowserSettings *, int) __asm__("FUN_08a009c8");
void BrowserSettings_clear(BrowserSettings *) __asm__("FUN_08a00cc4");
void invoke(int, int, BrowserSettings *) __asm__("FUN_08a01464");
int firstFocus(int) __asm__("FUN_08a0e1b8");
void browserCall3(Browser2 *, int, int *) __asm__("FUN_08a18898");
int browserCall6(int, int) __asm__("FUN_08a1a43c");
int browserCall4(Browser2 *, int, int) __asm__("FUN_08a1a4fc");
void browserCall7(int, int) __asm__("FUN_08a1a524");
void browserCall16(int) __asm__("FUN_08a1c6f8");
void browserCall14(int) __asm__("FUN_08a1c7c8");
void browserCall12(int) __asm__("FUN_08a1c8b0");
void browserCall10(int, int) __asm__("FUN_08a1c98c");
void browserCall9(int) __asm__("FUN_08a1ca54");
void Prop_resetCaret(int) __asm__("FUN_08a1cc84");
void queueFind(int, Browser5 *) __asm__("FUN_08a491a8");
void loaderFree(int) __asm__("FUN_08a70c30");
int Queue_post(int) __asm__("FUN_08b024cc");
void nfFree2(int) __asm__("FUN_08b03e10");
int nf_memory_copy2(int) __asm__("FUN_08b8f6ec");

void browserUpdate(int value, int value2) __asm__("FUN_08a01b58");
int NodeList_isEmpty(NodeList *list) __asm__("FUN_08a0d4bc");
int hasFocusTarget(int panel) __asm__("FUN_08a0e2f0");
void useDefaultCss(Browser *browser) __asm__("FUN_08a119d4");
void browserRelease(Browser2 *object) __asm__("FUN_08a12314");
void browserSet(Browser3 *object, int value, int value2, int value3) __asm__("FUN_08a15b04");
void browserCall2(Browser2 *object, int value) __asm__("FUN_08a1d234");
void browserCall5(int value, int value2) __asm__("FUN_08a1d278");
void browserCall8(int value, int value2) __asm__("FUN_08a1d2c8");
void browserCall11(int value, int value2) __asm__("FUN_08a1d328");
void browserCall13(int value, int value2) __asm__("FUN_08a1d378");
void browserCall15(int value, int value2) __asm__("FUN_08a1d3c8");
void browserUpdate2(int value, int value2, int value3, int value4) __asm__("FUN_08a4927c");
void browserCall17(Browser6 *object) __asm__("FUN_08a59540");
int serialNumber(Browser7 *certificate, int *text) __asm__("FUN_08a5e8b8");

void browserUpdate(int value, int value2)
{
    BrowserSettings data;

    BrowserSettings_init2(&data, 0);
    data.m_52 = nf_memory_copy2(value2);
    data.m_192 = 1;
    invoke(value, 0, &data);
    BrowserSettings_clear(&data);
}

int NodeList_isEmpty(NodeList *list)
{
    return !list->m_28;
}

int hasFocusTarget(int panel)
{
    int result;

    result = 0;
    if (firstFocus(panel))
        result = 1;
    return result;
}

void useDefaultCss(Browser *browser)
{
    if (browser)
        browser->m_45508 = browserCall;
}

void browserRelease(Browser2 *object)
{
    int value;

    value = object->m_16;
    if (value) {
        loaderFree(value + 8);
        nfFree2(object->m_16);
        object->m_16 = 0;
    }
}

void browserSet(Browser3 *object, int value, int value2, int value3)
{
    object->m_20[value] = value2;
    object->m_28[value] = value3;
}

void browserCall2(Browser2 *object, int value)
{
    int value2;

    browserCall3(object, value, &value2);
    if (value2 != -1)
        browserCall4(object, value, object->m_16);
}

void browserCall5(int value, int value2)
{
    Prop_resetCaret(value);
    if (browserCall6(value, value2))
        browserCall7(value, value2);
}

void browserCall8(int value, int value2)
{
    browserCall9(value);
    browserCall10(value, value2);
    if (browserCall6(value, value2))
        browserCall7(value, value2);
}

void browserCall11(int value, int value2)
{
    browserCall12(value);
    if (browserCall6(value, value2))
        browserCall7(value, value2);
}

void browserCall13(int value, int value2)
{
    browserCall14(value);
    if (browserCall6(value, value2))
        browserCall7(value, value2);
}

void browserCall15(int value, int value2)
{
    browserCall16(value);
    if (browserCall6(value, value2))
        browserCall7(value, value2);
}

void browserUpdate2(int value, int value2, int value3, int value4)
{
    Browser5 data;

    if (value4) {
        data.m_0 = 9;
        data.m_4 = value2;
        data.m_8 = value3;
        data.m_12 = value4;
        queueFind(value + 0x1276C, &data);
    }
}

void browserCall17(Browser6 *object)
{
    int value;

    value = object->m_244;
    if (value)
        Queue_post(value + 5312);
}

int serialNumber(Browser7 *certificate, int *text)
{
    if (text)
        *text = certificate->m_20;
    return certificate->m_16;
}
