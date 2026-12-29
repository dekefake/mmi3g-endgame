/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN15CCarArgTaskBaseC2Ev=0x08879e24 _ZN31CAdbActionQueueAddressbookTask5C1EiP9CHBString=0x0887a60c _ZN31CAdbActionQueueAddressbookTask6C1EiP9CHBString=0x0887a64c _ZN31CAdbActionQueueAddressbookTask7C1EiP9CHBString=0x0887a68c _ZTV31CAdbActionQueueAddressbookTask5=0x09682f68 _ZTV31CAdbActionQueueAddressbookTask6=0x09682f84 _ZTV31CAdbActionQueueAddressbookTask7=0x09682fa0 */
#pragma interface

extern const char hbEmptyString[] __asm__("d_09a31390");

class SData14;

class CCarArgTaskBase {
public:
    CCarArgTaskBase();
    ~CCarArgTaskBase();
    virtual void vf00();

    char m_unused4[8];
};

class CHBString {
public:
    CHBString() : m_text(hbEmptyString) {}
    ~CHBString();
    CHBString &operator=(const CHBString &other) __asm__("FUN_080641d0");

    const char *m_text;
};

class CAdbActionQueueAddressbookTask5 : public CCarArgTaskBase {
public:
    CAdbActionQueueAddressbookTask5(int value, CHBString *text);

    CHBString m_12;
};

class CAdbActionQueueAddressbookTask6 : public CCarArgTaskBase {
public:
    CAdbActionQueueAddressbookTask6(int value, CHBString *text);

    CHBString m_12;
};

class CAdbActionQueueAddressbookTask7 : public CCarArgTaskBase {
public:
    CAdbActionQueueAddressbookTask7(int value, CHBString *text);

    CHBString m_12;
};

class SData6 {
public:
    char m_data[4];
};

class SData2 {
public:
    char m_unused0[8];
    int m_8;
    SData6 m_12;
};

class SData7 {
public:
    char m_data0[4];
};

class SData8 {
public:
    char m_data[4];
};

class SData3 {
public:
    char m_unused0[8];
    int m_8;
    SData7 m_12;
    SData8 m_16;
};

class SData9 {
public:
    char m_data0[4];
};

class SData10 {
public:
    char m_data[4];
};

class SData4 {
public:
    char m_unused0[8];
    int m_8;
    SData9 m_12;
    SData10 m_16;
};

class SData11 {
public:
    char m_data0[4];
};

class SData12 {
public:
    char m_data[4];
};

class SData5 {
public:
    char m_unused0[8];
    int m_8;
    SData11 m_12;
    SData12 m_16;
};

class SData13 {
public:
    char m_data[4];
};

class SData {
public:
    char m_unused0[8];
    SData14 *m_8;
    SData13 m_12;
};

class CPhonebookJobOwner {
public:
    int startJobs(SData13 *) __asm__("FUN_0887b0f4");

    char m_data[4];
};

class SData14 {
public:
    CPhonebookJobOwner m_0;
};

int handleLazy(int, SData6 *) __asm__("FUN_0887b12c");
int handleLazy2(SData2 *object) __asm__("FUN_08882214");
int forwardLink2(int, SData7 *, SData8 *) __asm__("FUN_0887b2c0");
int forwardLink22(SData3 *object) __asm__("FUN_08882230");
int forwardLink(int, SData9 *, SData10 *) __asm__("FUN_0887b81c");
int forwardLink3(SData4 *object) __asm__("FUN_088822cc");
int forwardLink32(int, SData11 *, SData12 *) __asm__("FUN_0887b944");
int forwardLink33(SData5 *object) __asm__("FUN_088822ec");
int startJobs2(SData *data) __asm__("FUN_0888242c");

CAdbActionQueueAddressbookTask5::CAdbActionQueueAddressbookTask5(int value, CHBString *text)
{
    m_12 = *text;
}

CAdbActionQueueAddressbookTask6::CAdbActionQueueAddressbookTask6(int value, CHBString *text)
{
    m_12 = *text;
}

CAdbActionQueueAddressbookTask7::CAdbActionQueueAddressbookTask7(int value, CHBString *text)
{
    m_12 = *text;
}

int handleLazy2(SData2 *object)
{
    return handleLazy(object->m_8, &object->m_12);
}

int forwardLink22(SData3 *object)
{
    return forwardLink2(object->m_8, &object->m_12, &object->m_16);
}

int forwardLink3(SData4 *object)
{
    return forwardLink(object->m_8, &object->m_12, &object->m_16);
}

int forwardLink33(SData5 *object)
{
    return forwardLink32(object->m_8, &object->m_12, &object->m_16);
}

int startJobs2(SData *data)
{
    return data->m_8->m_0.startJobs(&data->m_12);
}
