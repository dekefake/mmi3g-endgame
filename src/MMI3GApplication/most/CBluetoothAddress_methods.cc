/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN11CHBByteListC1Ev=0x08085636 _ZN14CMostSubSystemD2Ev=0x089ed970 _ZN17CBluetoothAddressC1ERKS_=0x089d6094 _ZN29CtemicbluetoothmostdeviceCtrlD1Ev=0x089d9e80 _ZTV29CtemicbluetoothmostdeviceCtrl=0x09723754 _ZdlPv=0x0807e414 */
#pragma interface

class CDTCPSourceFblock;
class CMostDeviceRegistry;

class CHBByteList {
public:
    CHBByteList();
    ~CHBByteList();

    char m_data[4];
};

class CBluetoothAddress {
public:
    CBluetoothAddress(const CBluetoothAddress &other);
    CBluetoothAddress &operator=(const CBluetoothAddress &other) __asm__("FUN_08086194");

    CHBByteList m_0;
};

class CMostSubSystem {
public:
    virtual ~CMostSubSystem();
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

    char m_unused4[12];
};

class SData {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();

    char m_unused4[12];
};

class SData2 {
public:
    virtual void vf00();
};

class CtemicbluetoothmostdeviceCtrl : public CMostSubSystem, public SData, public SData2 {
public:
    virtual ~CtemicbluetoothmostdeviceCtrl();

    CDTCPSourceFblock *m_36;
};

class CDTCPSourceFblock {
public:
    void unregisterClient(CtemicbluetoothmostdeviceCtrl *) __asm__("FUN_0808fecc");
};

class CMostInfoListener {
public:
    char m_unused0[36];
    CMostDeviceRegistry *m_36;
};

class CMostDeviceRegistry {
public:
    void removeListener(CMostInfoListener &) __asm__("FUN_0808ee78");
};

int removeListener2(CMostInfoListener *mostInfoListener) __asm__("FUN_089db3fc");

CBluetoothAddress::CBluetoothAddress(const CBluetoothAddress &other)
{
    *this = other;
}

CtemicbluetoothmostdeviceCtrl::~CtemicbluetoothmostdeviceCtrl()
{
    m_36->unregisterClient(this);
}

int removeListener2(CMostInfoListener *mostInfoListener)
{
    mostInfoListener->m_36->removeListener(*mostInfoListener);
    return 1;
}
