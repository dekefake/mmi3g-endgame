/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CSPHTVTunerStub {
public:
    void sendAttribute(unsigned id) __asm__("FUN_091bf7d4");

    int m_0[85];
};

class TVTunerStubValueE {
public:
    TVTunerStubValueE &operator=(const TVTunerStubValueE &other) __asm__("FUN_0907d3f4");

    int m_0;
};

class CTVTunerProxy : public CSPHTVTunerStub {
public:
    void setVTunerStubValueE(const TVTunerStubValueE &value) __asm__("FUN_091c01ac");

private:
    TVTunerStubValueE m_340;
};

void CTVTunerProxy::setVTunerStubValueE(const TVTunerStubValueE &value)
{
    m_340 = value;
    sendAttribute(0xc0000010);
}
