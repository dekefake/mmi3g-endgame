/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV13CSGUSBSDCStub=0x0971c910 _ZN11CHBStubBaseC2EPKci=0x0806f134 _ZN17CUsbSdcDeviceListC1Ev=0x089bdef4 _ZN16CUsbSdcPowerListC1Ev=0x089be07c _ZN13CSGUSBSDCStubC2Ev=0x089c2304 */

#pragma interface

class CHBStubBase {
public:
    CHBStubBase(const char *text, int value);
    virtual ~CHBStubBase();

    int m_4[26];
};

class CUsbSdcDeviceList {
public:
    CUsbSdcDeviceList();

    int m_0;
};

class CUsbSdcPowerList {
public:
    CUsbSdcPowerList();

    int m_0;
};

class CSGUSBSDCStub : public CHBStubBase {
public:
    CSGUSBSDCStub();
    virtual ~CSGUSBSDCStub();

private:
    CUsbSdcDeviceList m_108;
    int m_112[5];
    CUsbSdcPowerList m_132;
    int m_136[18];
    int m_208;
    int m_212;
    int m_216;
    int m_220;
};

extern const char textSPUSBSDC[] __asm__("s_0971c95c");

CSGUSBSDCStub::CSGUSBSDCStub()
    : CHBStubBase(textSPUSBSDC, 11)
{
    m_208 = 0;
    m_212 = 0;
    m_216 = 0;
    m_220 = 0;
}
