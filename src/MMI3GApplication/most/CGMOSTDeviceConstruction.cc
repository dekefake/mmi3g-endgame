/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV12CGMOSTDevice=0x093d74ac _ZN15CMOSTDeviceDataD1Ev=0x0808f168 _ZN16CMOSTDeviceData2D1Ev=0x0808f198 _ZN16CMOSTDeviceData3D1Ev=0x0808f1c8 _ZN16CMostFunctionMapD1Ev=0x0808f138 _ZN16CMOSTDeviceData4D1Ev=0x0808e9dc _ZN12CGMOSTDeviceD1Ev=0x0808f250 _ZN12CGMOSTDeviceD0Ev=0x0808f1e0 _ZdlPv=0x0807e414 */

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

class CMostFunctionMap {
public:
    ~CMostFunctionMap();

    int m_0;
};

class CMOSTDeviceData4 {
public:
    ~CMOSTDeviceData4();

    int m_0;
};

class CGMOSTDevice {
public:
    virtual ~CGMOSTDevice();

private:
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

class CHBMOSTServiceBrokerProxy {
public:
    static void releaseProxy(const char *name) __asm__("FUN_0808a01c");
};

extern const char sMOSTServiceBroker[] __asm__("s_093d7550");

CGMOSTDevice::~CGMOSTDevice()
{
    CHBMOSTServiceBrokerProxy::releaseProxy(sMOSTServiceBroker);
}
