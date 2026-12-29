/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN14CUsbDeviceListC1Ev=0x085dfad0 _ZN15CKeyPanelBufferC1ERKS_=0x085fd05c _ZN15CKeypanelObjectC1Ei=0x085fd144 _ZN17CUsbDeviceDetailsC1Ev=0x085f9820 _ZN19CMmeApiEventsObjectC2Ev=0x08f9ceac _ZN25CSPHUsbDeviceInfoResponseC1ER15CHBOutputStream=0x085fa638 _ZN25CSPHUsbDeviceInfoResponseC1Ev=0x085fa344 _ZTV15CKeypanelObject=0x0959beb8 memcpy=0x08049910 */
#pragma interface

class CHBOutputStream;

class CUsbDeviceList {
public:
    CUsbDeviceList();
    ~CUsbDeviceList();

    char m_data0[20];
};

class CUsbDeviceDetails {
public:
    CUsbDeviceDetails();
    ~CUsbDeviceDetails();

    char m_data[4];
};

class CSPHUsbDeviceInfoResponse {
public:
    CSPHUsbDeviceInfoResponse(CHBOutputStream &stream);
    CSPHUsbDeviceInfoResponse();

    CUsbDeviceList m_0;
    CUsbDeviceDetails m_20;
};

class CKeyPanelBuffer {
public:
    CKeyPanelBuffer(const CKeyPanelBuffer &other);
};

class CMmeApiEventsObject {
public:
    CMmeApiEventsObject();
    ~CMmeApiEventsObject();
    virtual void vf00();
};

class CKeypanelObject : public CMmeApiEventsObject {
public:
    CKeypanelObject(int value);
    void set8(int) __asm__("FUN_08f9cf9c");
    void set24(int) __asm__("FUN_08f9cfbc");
    void set28(int) __asm__("FUN_08f9cfcc");
    void set44(int) __asm__("FUN_08f9cfec");
    void set48(int) __asm__("FUN_08f9cffc");
    void set12(int) __asm__("FUN_08f9cfac");
    void set32(int) __asm__("FUN_08f9d00c");
    void set36(int) __asm__("FUN_08f9d01c");
    void set40(int) __asm__("FUN_08f9cfdc");
};

extern "C" {
void *memcpy(void *dst, const void *src, unsigned size);
}

void handle(CKeypanelObject *, int) __asm__("FUN_08f9cf60");
CHBOutputStream &operator<<(CHBOutputStream &stream, const CUsbDeviceList &value) __asm__("FUN_085fa5c0");

CSPHUsbDeviceInfoResponse::CSPHUsbDeviceInfoResponse(CHBOutputStream &stream)
{
    stream << m_0;
}

CKeyPanelBuffer::CKeyPanelBuffer(const CKeyPanelBuffer &other)
{
    memcpy(this, &other, 26);
}

CKeypanelObject::CKeypanelObject(int value)
{
    handle(this, value);
    set8(1);
    set24(-1);
    set28(700);
    set44(1);
    set48(1);
    set12(250);
    set32(1);
    set36(1);
    set40(5);
}

CSPHUsbDeviceInfoResponse::CSPHUsbDeviceInfoResponse()
{
}
