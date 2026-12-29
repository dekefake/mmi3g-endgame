/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN15CCarArgTaskBaseC2Ev=0x08879e24 _ZN17CAddressbookBase3C1EiP9CHBString=0x0887a354 _ZTV17CAddressbookBase3=0x09682bdc */
#pragma interface

extern const char hbEmptyString[] __asm__("d_09a31390");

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

class CAddressbookBase3 : public CCarArgTaskBase {
public:
    CAddressbookBase3(int value, CHBString *text);

    CHBString m_12;
};

class CPhonebookJobs {
public:
    int forwardRequest() __asm__("FUN_08879cc0");

    char m_data0[1052];
};

class CAdbActionQueueAddressbookTask5Data {
public:
    void vf08(CHBString *state) __asm__("FUN_0887c320");

    char m_unused0[332];
    CPhonebookJobs m_332;
    CHBString m_1384;
};

CAddressbookBase3::CAddressbookBase3(int value, CHBString *text)
{
    m_12 = *text;
}

void CAdbActionQueueAddressbookTask5Data::vf08(CHBString *state)
{
    m_1384 = *state;
    m_332.forwardRequest();
}
