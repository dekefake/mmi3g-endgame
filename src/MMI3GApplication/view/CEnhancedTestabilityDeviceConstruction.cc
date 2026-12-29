/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV26CEnhancedTestabilityDevice=0x095e10d8 _ZN14CPanelTextViewD1Ev=0x0874d5fc _ZN30CEnhancedTestabilityDeviceDataD1Ev=0x0874d260 _ZN12CGMOSTDeviceD2Ev=0x0808f2b8 _ZN26CEnhancedTestabilityDeviceD1Ev=0x0874d8a8 _ZN26CEnhancedTestabilityDeviceD0Ev=0x0874d8f0 _ZdlPv=0x0807e414 */

#pragma interface

class CGMOSTDevice {
public:
    virtual ~CGMOSTDevice();

    int m_4[45];
};

class CPanelTextView {
public:
    ~CPanelTextView();

    int m_0;
};

class CEnhancedTestabilityDeviceData {
public:
    ~CEnhancedTestabilityDeviceData();

    int m_0;
};

class CEnhancedTestabilityDevice : public CGMOSTDevice {
public:
    virtual ~CEnhancedTestabilityDevice();

private:
    CEnhancedTestabilityDeviceData m_184;
    int m_188[129];
    CPanelTextView m_704;
};

CEnhancedTestabilityDevice::~CEnhancedTestabilityDevice()
{
}
