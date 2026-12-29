/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CBTDiscoveredDevice;
class CBTIncomingServiceRequest;
class CBTPairedDeviceList;
class CBTServiceList;

class BluetoothStubValueA {
public:
    BluetoothStubValueA &operator=(const CBTDiscoveredDevice &other) __asm__("FUN_09075624");

    int m_0;
};

class BluetoothStubValueB {
public:
    BluetoothStubValueB &operator=(const CBTServiceList &other) __asm__("FUN_09135000");

    int m_0;
};

class BluetoothStubValueC {
public:
    BluetoothStubValueC &operator=(const CBTPairedDeviceList &other) __asm__("FUN_087f8600");

    int m_0;
};

class BluetoothStubValueD {
public:
    BluetoothStubValueD &operator=(const int &other) __asm__("FUN_09132ed8");

    int m_0;
};

class CBluetoothServiceAcceptor {
public:
    int accept(const CBTIncomingServiceRequest &request) __asm__("FUN_09133010");

    int m_0;
};

class CSPHBluetoothStubSet {
public:
    void notify(unsigned code) __asm__("FUN_09135040");

    int m_0[29];
};

class CSPHBluetoothStub : public CSPHBluetoothStubSet {
public:
    void setIncomingServiceRequest(const CBTIncomingServiceRequest &request) __asm__("FUN_09135558");
    void setPasskeyState(const int &state) __asm__("FUN_09135654");
    void setTranslate(const CBTServiceList &services) __asm__("FUN_09135684");
    void setDiscoveredDevices(const CBTDiscoveredDevice &device) __asm__("FUN_091356b4");
    void setTrustedDevices(const CBTPairedDeviceList &devices) __asm__("FUN_09135760");

private:
    BluetoothStubValueA m_116;
    int m_120[6];
    BluetoothStubValueB m_144;
    int m_148[7];
    BluetoothStubValueC m_176;
    int m_180[8];
    BluetoothStubValueD m_212;
    int m_216[8];
    CBluetoothServiceAcceptor m_248;
};

void CSPHBluetoothStub::setIncomingServiceRequest(const CBTIncomingServiceRequest &request)
{
    m_248.accept(request);
    notify(-1073741815);
}

void CSPHBluetoothStub::setPasskeyState(const int &state)
{
    m_212 = state;
    notify(-1073741818);
}

void CSPHBluetoothStub::setTranslate(const CBTServiceList &services)
{
    m_144 = services;
    notify(-1073741820);
}

void CSPHBluetoothStub::setDiscoveredDevices(const CBTDiscoveredDevice &device)
{
    m_116 = device;
    notify(-1073741824);
}

void CSPHBluetoothStub::setTrustedDevices(const CBTPairedDeviceList &devices)
{
    m_176 = devices;
    notify(-1073741819);
}
