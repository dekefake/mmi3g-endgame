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

class CSPHSDARSTunerStub {
public:
    void sendAttribute(unsigned id) __asm__("FUN_091a1ee0");
    void setDARSTunerStubValueB(const SDARSTunerStubValueB &value) __asm__("FUN_091a2360");
    void setDARSTunerStubValueC(const SDARSTunerStubValueC &value) __asm__("FUN_091a2638");

private:
    int m_0[58];
    SDARSTunerStubValueB m_232;
    int m_236[7];
    SDARSTunerStubValueC m_264;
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
