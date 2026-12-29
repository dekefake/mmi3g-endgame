/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN12CMoipAddressC1EiP6SData2P9CHBString=0x08182680 _ZN12CMoipAddressD1Ev=0x081826d4 _ZN12CMoipDtorObjC1EiP6SData3=0x08182610 _ZN12CMoipDtorObjD1Ev=0x0818262c _ZN17CMoipServerObjectC1Ei=0x08df5c04 _ZN17CMoipServerObjectD1Ev=0x08df5c20 _ZN6SData4D0Ev=0x08182714 _ZN9CHBStringC1ERKS_=0x08078b38 _ZN9CHBStringD1Ev=0x08077774 _ZTV12CMoipAddress=0x0940299c _ZTV6SData4=0x0940299c _ZdlPv=0x0807e414 */
#pragma interface

class SData3;
class SData2;
class SData5;

class CHBString {
public:
    CHBString(const CHBString &other);
    ~CHBString();

    char m_data0[4];
};

class CMoipDtorObj {
public:
    CMoipDtorObj(int, SData3 *);
    ~CMoipDtorObj();

    char m_data0[12];
};

class CMoipServerObject {
public:
    CMoipServerObject(int);
    ~CMoipServerObject();

    char m_data[4];
};

class CMoipAddress {
public:
    CMoipAddress(int value, SData2 *object, CHBString *text);
    virtual ~CMoipAddress();

    CHBString m_4;
    CMoipDtorObj m_8;
    CMoipServerObject m_20;
};

class SData4 {
public:
    virtual ~SData4();

    CHBString m_4;
    CMoipDtorObj m_8;
    CMoipServerObject m_20;
};

class SData {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1c();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2c();
    virtual void vf30();
    virtual void vf34();
    virtual int vf38();
    virtual int vf3c();
};

class SData3 {
public:
    char m_data[4];
};

class SData2 {
public:
    SData5 *m_0;
};

class SData5 {
public:
    char m_unused0[17];
    SData3 m_17;
};

SData *getNavSubSystemConfiguration() __asm__("FUN_08181e0c");
int logDevFactory() __asm__("FUN_08182078");
int logDevRegistry() __asm__("FUN_08182098");

int logDevFactory()
{
    SData *data = getNavSubSystemConfiguration();
    return data->vf3c();
}

int logDevRegistry()
{
    SData *data = getNavSubSystemConfiguration();
    return data->vf38();
}

CMoipAddress::CMoipAddress(int value, SData2 *object, CHBString *text)
    : m_4(*text), m_8(0, &object->m_0->m_17), m_20(value)
{
}

CMoipAddress::~CMoipAddress()
{
}

SData4::~SData4()
{
}
