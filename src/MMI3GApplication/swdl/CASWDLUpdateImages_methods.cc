/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN11CSwdlStringD1Ev=0x08609ae0 _ZN13CSwdlIniEntryD1Ev=0x086df724 _ZN15CSwdlIniSectionD1Ev=0x086df824 _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN18CSwdlTargetObject2D1Ev=0x086df7d4 _ZN26CSwdlSwdlInternalEventBaseC1EP6SData2=0x086d83c8 _ZTV26CSwdlSwdlInternalEventBase=0x095cbec8 */
#pragma interface

class SData;
class CASWDLClient;
class SData2;

class CHBInternalEvent {
public:
    CHBInternalEvent();
    virtual void vf00();

    char m_unused4[16];
};

class CSwdlSwdlInternalEventBase : public CHBInternalEvent {
public:
    CSwdlSwdlInternalEventBase(SData2 *object);

    SData *m_20;
    int m_24;
};

class CASWDLUpdateImages {
public:
    void restartDriver(int) __asm__("FUN_086db0dc");
    void fail(int error) __asm__("FUN_086db2a8");
    int eraseImage() __asm__("FUN_086dbd4c");

    char m_unused0[76];
    CASWDLClient *m_76;
    char m_unused80[4];
    int m_84;
    char m_unused88[8];
    int m_96;
    int m_100;
    char m_unused104[12];
    int m_116;
    int m_120;
    int m_124;
};

class CASWDLClient {
public:
    int setErrorInfo(unsigned char) __asm__("FUN_086b1870");
};

class CSwdlString {
public:
    ~CSwdlString();

    char m_data0[12];
};

class CSwdlIniEntry {
public:
    ~CSwdlIniEntry();

    CSwdlString m_0;
    CSwdlString m_12;
};

class CSwdlTargetObject2 {
public:
    ~CSwdlTargetObject2();

    char m_data[4];
};

class CSwdlIniSection {
public:
    ~CSwdlIniSection();

    CSwdlString m_0;
    CSwdlString m_12;
    CSwdlTargetObject2 m_24;
};

class SData2 {
public:
    char m_unused0[4];
    int m_4;
};

extern SData g_data __asm__("d_095c57b0");

void handle4(CASWDLUpdateImages *aswdlUpdateImages, int value3, int value, int value2) __asm__("FUN_086dbe6c");

CSwdlSwdlInternalEventBase::CSwdlSwdlInternalEventBase(SData2 *object)
    : m_20(&g_data), m_24(object->m_4)
{
}

void CASWDLUpdateImages::fail(int error)
{
    restartDriver(1);
    m_76->setErrorInfo(error);
}

void handle4(CASWDLUpdateImages *aswdlUpdateImages, int value3, int value, int value2)
{
    aswdlUpdateImages->m_116 = 1;
    aswdlUpdateImages->m_100 = value;
    aswdlUpdateImages->m_120 = value2;
    aswdlUpdateImages->m_96 = aswdlUpdateImages->m_84 + value2;
    aswdlUpdateImages->m_124 = value3;
    aswdlUpdateImages->eraseImage();
}

CSwdlIniEntry::~CSwdlIniEntry()
{
}

CSwdlIniSection::~CSwdlIniSection()
{
}
