/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */


class SDARSTunerStubValueB {
public:
    SDARSTunerStubValueB &operator=(const SDARSTunerStubValueB &other) __asm__("FUN_0871bf3c");

    int m_0;
};

class SDARSTunerStubValueC {
public:
    SDARSTunerStubValueC &operator=(const SDARSTunerStubValueC &other) __asm__("FUN_0871c0b8");

    int m_0;
};

class CSDARSRadioText {
public:
    CSDARSRadioText &operator=(const CSDARSRadioText &other) __asm__("FUN_0907aaa4");

    int m_0;
};

class CSPHSDARSTunerStub {
public:
    void sendAttribute(unsigned id) __asm__("FUN_091a1ee0");
    void setDARSTunerStubValueB(const SDARSTunerStubValueB &value) __asm__("FUN_091a2360");
    void setDARSTunerStubValueC(const SDARSTunerStubValueC &value) __asm__("FUN_091a2638");
    void set288(const CSDARSRadioText &value) __asm__("FUN_091a2330");

private:
    int m_0[58];
    SDARSTunerStubValueB m_232;
    int m_236[7];
    SDARSTunerStubValueC m_264;
    int m_pad268[5];
    CSDARSRadioText m_288;
};

void CSPHSDARSTunerStub::setDARSTunerStubValueB(const SDARSTunerStubValueB &value)
{
    m_232 = value;
    sendAttribute(0xc0000004);
}

void CSPHSDARSTunerStub::setDARSTunerStubValueC(const SDARSTunerStubValueC &value)
{
    m_264 = value;
    sendAttribute(0xc0000005);
}

void CSPHSDARSTunerStub::set288(const CSDARSRadioText &value)
{
    m_288 = value;
    sendAttribute(-1073741818);
}
