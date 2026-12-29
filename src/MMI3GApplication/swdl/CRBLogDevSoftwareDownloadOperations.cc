/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN11CSwdlStringC1Ei=0x08609b1c _ZN11CSwdlStringD1Ev=0x08609ae0 _ZN13CSWDataBufferC1Ei=0x086e4084 _ZN13CSWDataBufferD1Ev=0x086e40b8 */
#pragma interface

class CAmpParameter;
class CAmpStreamProperty;
class CHBParaTag;
class CRBLogDevSoftwareDownload;
class CSWDataBuffer;
class CSwdlString;
struct SwdlObject2;
struct SwdlObject3;
struct SwdlObject4;
struct SwdlObject5;
class SwdlObject6;

class CAmpParameter {
public:
    int text() __asm__("FUN_08c57118");

    int m_0;
};

class CAmpStreamProperty {
public:
    int value() __asm__("FUN_0809baa4");

    int m_0;
};

class CHBParaTag {
public:
    int currentValue() __asm__("FUN_0809d2a8");

    int m_0;
};

class CRBLogDevSoftwareDownload {
public:
    void call(int) __asm__("FUN_086ce7ec");
    void call2(CSwdlString *) __asm__("FUN_086ceb24");
    int update(int *) __asm__("FUN_086cf28c");
    void processError(SwdlObject5 *) __asm__("FUN_086cf454");

    int m_pad0[23];
    int m_92;
    int m_pad96;
    SwdlObject6 *m_100;
};

class CSWDataBuffer {
public:
    CSWDataBuffer(int);
    ~CSWDataBuffer();
    int copyTo(int) __asm__("FUN_086e43f0");

    int m_pad0[6];
};

class CSwdlString {
public:
    CSwdlString(int);
    ~CSwdlString();
    int operator=(const CSwdlString &) __asm__("FUN_08609dd0");

    int m_pad0[3];
};

struct SwdlObject2 {
    int m_pad0[106];
    CAmpStreamProperty m_424;
};

struct SwdlObject3 {
    int m_pad0[172];
    CAmpParameter m_688;
};

struct SwdlObject4 {
    int m_pad0[120];
    CHBParaTag m_480;
};

struct SwdlObject5 {
    char m_pad0[26];
    unsigned short m_26;
};

class SwdlObject6 {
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
    virtual void vf38();
    virtual void vf3c();
    virtual void vf40();
    virtual void vf44();
    virtual void vf48();
    virtual void vf4c();
    virtual void vf50();
    virtual void vf54();
    virtual void vf58(int);
};

void CRBLogDevSoftwareDownload::call(int value)
{
    SwdlObject2 *item;

    item = (SwdlObject2 *)(m_92 + 1156);
    CSWDataBuffer buffer(item->m_424.value());
    buffer.copyTo(value);
}

void CRBLogDevSoftwareDownload::call2(CSwdlString *data)
{
    SwdlObject3 *item;

    item = (SwdlObject3 *)(m_92 + 6616);
    CSwdlString string(item->m_688.text());
    *data = string;
}

int CRBLogDevSoftwareDownload::update(int *data)
{
    SwdlObject4 *item;
    int value;

    item = (SwdlObject4 *)(m_92 + 4416);
    value = item->m_480.currentValue();
    *data = (unsigned short)value;
    return (unsigned short)value;
}

void CRBLogDevSoftwareDownload::processError(SwdlObject5 *event)
{
    m_100->vf58(event->m_26);
}
