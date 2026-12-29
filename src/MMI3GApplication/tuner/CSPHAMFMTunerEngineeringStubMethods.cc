/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class AMFMTunerEngineeringStubValueA {
public:
    AMFMTunerEngineeringStubValueA &operator=(const AMFMTunerEngineeringStubValueA &other) __asm__("FUN_09074994");

    int m_0;
};

class AMFMTunerEngineeringStubValueB {
public:
    AMFMTunerEngineeringStubValueB &operator=(const AMFMTunerEngineeringStubValueB &other) __asm__("FUN_09074b7c");

    int m_0;
};

class CSPHAMFMTunerEngineeringStub {
public:
    void sendAttribute(unsigned id) __asm__("FUN_0912de24");
    void setAMFMTunerEngineeringStubValueB(const AMFMTunerEngineeringStubValueB &value) __asm__("FUN_0912e9dc");
    void setAMFMTunerEngineeringStubValueA(const AMFMTunerEngineeringStubValueA &value) __asm__("FUN_0912ea4c");

private:
    int m_0[62];
    AMFMTunerEngineeringStubValueA m_248;
    int m_252[4];
    AMFMTunerEngineeringStubValueB m_268;
};

void CSPHAMFMTunerEngineeringStub::setAMFMTunerEngineeringStubValueB(const AMFMTunerEngineeringStubValueB &value)
{
    m_268 = value;
    sendAttribute(0xc000000d);
}

void CSPHAMFMTunerEngineeringStub::setAMFMTunerEngineeringStubValueA(const AMFMTunerEngineeringStubValueA &value)
{
    m_248 = value;
    sendAttribute(0xc000000a);
}
