/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls */
/* asmtree-syms: _ZN10CUsbClientD2Ev=0x09082d70 _ZN12CUsbListenerD2Ev=0x089be8ec _ZN21CEngineeringAccessUsbD1Ev=0x08924f90 _ZN26CEngineeringAccessPresCtrlD2Ev=0x08953a78 _ZN9CUsbStateD1Ev=0x085f9810 _ZTV21CEngineeringAccessUsb=0x096d16dc .LC0=0x096d1764 .LC1=0x096d1774 */
#pragma interface

class CEngineeringAccessPresCtrl;
class CEngineeringAccessUsb;
class CUsbClient;
class CUsbListener;
class CUsbState;

class CEngineeringAccessPresCtrl {
public:
    virtual ~CEngineeringAccessPresCtrl();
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

    int m_4[24];
};

class CUsbClient {
public:
    virtual ~CUsbClient();
    virtual void vf08();

    int m_4[3];
};

class CUsbListener {
public:
    virtual ~CUsbListener();

    int m_4[5];
};

class CUsbState {
public:
    ~CUsbState();

    char m_0[3];
};

class CEngineeringAccessUsb : public CEngineeringAccessPresCtrl, public CUsbClient, public CUsbListener {
public:
    virtual ~CEngineeringAccessUsb();
    void close() __asm__("FUN_08924e88");

    CUsbState m_140;
    CUsbState m_143;
};

void unregisterListener(const char *) __asm__("FUN_089bdc38");
void unregisterUsb(const char *) __asm__("FUN_09082700");

CEngineeringAccessUsb::~CEngineeringAccessUsb()
{
    close();
    unregisterUsb("UsbDeviceInfo");
    unregisterListener("USBSDCDevCtrl");
}
