/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV22CPBluetoothDevicesBase=0x0993731c _ZN22CSGBluetoothAttribute7D1Ev=0x08930420 _ZN16CMostEventClientD2Ev=0x080b43a4 _ZN22CPBluetoothDevicesBaseD1Ev=0x08f83d48 _ZN22CPBluetoothDevicesBaseD0Ev=0x08f83cf4 _ZdlPv=0x0807e414 */

#pragma interface

class CPBluetoothDevicesBase;

class CDTCPSinkLogDev {
public:
    void removeClient(CPBluetoothDevicesBase *client) __asm__("FUN_08c6f068");
    void removeFunctionHandler(CPBluetoothDevicesBase *handler) __asm__("FUN_08c6f160");
};

class CMostEventClient {
public:
    virtual ~CMostEventClient();

    int m_4[3];
};

class CSGBluetoothAttribute7 {
public:
    ~CSGBluetoothAttribute7();

    int m_0;
};

class CPBluetoothDevicesBase : public CMostEventClient {
public:
    virtual ~CPBluetoothDevicesBase();

private:
    CDTCPSinkLogDev *m_16;
    int m_20[2];
    CSGBluetoothAttribute7 m_28;
};

CPBluetoothDevicesBase::~CPBluetoothDevicesBase()
{
    m_16->removeFunctionHandler(this);
    m_16->removeClient(this);
}
