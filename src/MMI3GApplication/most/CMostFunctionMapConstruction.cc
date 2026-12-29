/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN13CHBClientListC1Eii=0x0808e9f4 _ZN11SMostItem16C1Ev=0x0808f0e8 _ZN20CMostFunctionMapBaseD2Ev=0x0808f120 _ZN16CMostFunctionMapD1Ev=0x0808f138 _ZTV12CGMOSTDevice=0x093d74ac _ZN15CMOSTDeviceDataD1Ev=0x0808f168 _ZN16CMOSTDeviceData2D1Ev=0x0808f198 _ZN16CMOSTDeviceData3D1Ev=0x0808f1c8 _ZN16CMOSTDeviceData4D1Ev=0x0808e9dc _ZN12CGMOSTDeviceD2Ev=0x0808f2b8 _ZN11SMostItem17C1Ev=0x0808f3a2 _ZN16CHBClientDevicesC1Ev=0x0808f408 _ZN11SMostItem18C1Ev=0x0808f420 _ZN17CHBClientProxyMapC1Ev=0x0808f488 _ZN11SMostItem19C1Ev=0x0808f4a0 _ZN16CHBClientStreamsC1Ev=0x0808f508 */

#pragma interface

class CMOSTDeviceData {
public:
    ~CMOSTDeviceData();

    int m_0;
};

class CMOSTDeviceData2 {
public:
    ~CMOSTDeviceData2();

    int m_0;
};

class CMOSTDeviceData3 {
public:
    ~CMOSTDeviceData3();

    int m_0;
};

class CMostFunctionMapBase {
public:
    ~CMostFunctionMapBase();

    int m_0;
};

class CMostFunctionMap : public CMostFunctionMapBase {
public:
    ~CMostFunctionMap();
};

class CMOSTDeviceData4 {
public:
    ~CMOSTDeviceData4();

    int m_0;
};

class CGMOSTDevice {
public:
    virtual ~CGMOSTDevice();

    int m_4;
    CMOSTDeviceData4 m_8;
    int m_12[5];
    CMostFunctionMap m_32;
    int m_36[7];
    CMOSTDeviceData3 m_64;
    int m_68[6];
    CMOSTDeviceData2 m_92;
    int m_96[6];
    CMOSTDeviceData m_120;
};

class CHBClientDevices {
public:
    CHBClientDevices();
    void init(int value7) __asm__("FUN_0808f3d8");
};

class CHBClientList {
public:
    CHBClientList(int value1, int value2);
    void init(int value2) __asm__("FUN_0808e984");

    int m_0[4];
    int m_16;
};

class CHBClientProxyMap {
public:
    CHBClientProxyMap();
    void init(int value7) __asm__("FUN_0808f458");
};

class CHBClientStreams {
public:
    CHBClientStreams();
    void init(int value7) __asm__("FUN_0808f4d8");
};

class CHBMOSTServiceBrokerProxy {
public:
    static void releaseProxy(const char *name) __asm__("FUN_0808a01c");
};

class SMostItem16 {
public:
    SMostItem16();

    short m_0;
    short m_2;
    int m_4;
};

class SMostItem17 {
public:
    SMostItem17();

    short m_0;
    short m_2;
    int m_4;
};

class SMostItem18 {
public:
    SMostItem18();

    short m_0;
    short m_2;
    int m_4;
};

class SMostItem19 {
public:
    SMostItem19();

    short m_0;
    short m_2;
    int m_4;
};

extern const char sMOSTServiceBroker[] __asm__("s_093d7550");

CHBClientList::CHBClientList(int value1, int value2)
{
    init(value2);
    m_16 = value1;
}

SMostItem16::SMostItem16()
{
    m_0 = 0;
    m_4 = 0;
}

CMostFunctionMap::~CMostFunctionMap()
{
}

CGMOSTDevice::~CGMOSTDevice()
{
    CHBMOSTServiceBrokerProxy::releaseProxy(sMOSTServiceBroker);
}

SMostItem17::SMostItem17()
{
    m_0 = 0;
    m_4 = 0;
}

CHBClientDevices::CHBClientDevices()
{
    init(0);
}

SMostItem18::SMostItem18()
{
    m_0 = 0;
    m_4 = 0;
}

CHBClientProxyMap::CHBClientProxyMap()
{
    init(0);
}

SMostItem19::SMostItem19()
{
    m_0 = 0;
    m_4 = 0;
}

CHBClientStreams::CHBClientStreams()
{
    init(0);
}
