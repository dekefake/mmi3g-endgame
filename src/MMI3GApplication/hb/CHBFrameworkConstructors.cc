/* cflags: -gcc=3.4 -Os -fno-exceptions -fno-rtti */
/* asmtree-syms: _ZN17CMapviewerInitObjC1Ev=0x0805f39c _ZN16CHBListContainerC1Eiii=0x0805f3bc _ZN16CHBErrorReceiverC1Eii=0x0806b940 _ZN17CHBTraceScopeInfoC1EPKca=0x080795f8 _ZN12CMostPayloadC1Ei=0x0807dc60 _ZN12CMostInitObjC1Ev=0x08099de8 _ZTV15CHBFunctionBase=0x093d8398 _ZN15CHBFunctionBaseC2Ev=0x08099e08 */
#pragma interface

class CMapviewerInitObj {
public:
    CMapviewerInitObj();
    int m_0;
};

class CHBListContainer {
public:
    CHBListContainer(int a, int b, int c);

    int m_0;
    int m_4;
    short m_8;
    int m_12;
    int m_16;
    int m_20;
    CMapviewerInitObj m_init;
};

class CHBErrorReceiverBase {
public:
    void initMutex() __asm__("FUN_08081b74");
    int m_0[2];
};

class CHBErrorReceiver : public CHBErrorReceiverBase {
public:
    CHBErrorReceiver(int a, int b);

    short m_8;
    int m_12;
    int m_16;
};

class CHBTraceScopeInfo {
public:
    CHBTraceScopeInfo(const char *name, signed char level);

    const char *m_name;
    signed char m_level;
    signed char m_enabled;
    signed char m_flags;
    short m_id;
};

class CHBTraceRegistry {
public:
    static CHBTraceRegistry *instance() __asm__("FUN_080951dc");
    short registerInfo(CHBTraceScopeInfo *info) __asm__("FUN_08095908");
};

class CMostPayload {
public:
    CMostPayload(int size);
    int m_data[6];
};

class CMostInitObj {
public:
    CMostInitObj();
    int m_data[4];
};

class CHBFunctionBase {
public:
    CHBFunctionBase();
    virtual ~CHBFunctionBase();

    int m_4;
    int m_8;
    int m_12;
    short m_16;
    int m_20;
    signed char m_24;
    CMostPayload m_payloadA;
    signed char m_52;
    CMostPayload m_payloadB;
    int m_80;
    int m_84;
    int m_88;
    int m_92;
    int m_96;
    int m_100;
    int m_104;
    int m_108;
    int m_112;
    CMostInitObj m_initObj;
    int m_132;
    int m_136;
};

CHBListContainer::CHBListContainer(int a, int b, int c)
    : m_0(0)
    , m_4(0)
    , m_8(0)
    , m_12(a)
    , m_16(b)
    , m_20(c)
{
}

CHBErrorReceiver::CHBErrorReceiver(int a, int b)
{
    initMutex();
    m_12 = a;
    m_8 = 32767;
    m_16 = b;
}

CHBTraceScopeInfo::CHBTraceScopeInfo(const char *name, signed char level)
{
    m_level = level;
    m_enabled = 1;
    m_flags = 0;
    m_name = name;
    m_id = 0;
    m_id = CHBTraceRegistry::instance()->registerInfo(this);
}

CHBFunctionBase::CHBFunctionBase()
    : m_4(1)
    , m_8(0)
    , m_12(1)
    , m_16(0)
    , m_20(0)
    , m_24(0)
    , m_payloadA(0)
    , m_52(0)
    , m_payloadB(0)
    , m_80(0)
    , m_84(0)
    , m_88(0)
    , m_92(0)
    , m_96(0)
    , m_100(0)
    , m_104(6)
    , m_108(255)
    , m_112(0)
    , m_132(0)
    , m_136(0)
{
}
