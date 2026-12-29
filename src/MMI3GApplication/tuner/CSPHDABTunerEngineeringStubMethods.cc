/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CHBLogDevInfo {
public:
    CHBLogDevInfo &operator=(const CHBLogDevInfo &other) __asm__("FUN_0808ab5c");

    int m_0;
};

class DABTunerEngineeringStubValueD {
public:
    DABTunerEngineeringStubValueD &operator=(const DABTunerEngineeringStubValueD &other) __asm__("FUN_0916d474");

    int m_0;
};

class DABTunerEngineeringStubValueC {
public:
    DABTunerEngineeringStubValueC &operator=(const DABTunerEngineeringStubValueC &other) __asm__("FUN_0916d3a4");

    int m_0;
};

class DABTunerEngineeringStubValueB {
public:
    DABTunerEngineeringStubValueB &operator=(const DABTunerEngineeringStubValueB &other) __asm__("FUN_0916d2d8");

    int m_0;
};

class DABTunerEngineeringStubValueA {
public:
    DABTunerEngineeringStubValueA &operator=(const DABTunerEngineeringStubValueA &other) __asm__("FUN_0916d548");

    int m_0;
};

class CSPHDABTunerEngineeringStub {
public:
    void notify(unsigned id) __asm__("FUN_0916d588");
    void setLogDevInfo(const CHBLogDevInfo &value) __asm__("FUN_0916ddd8");
    void setDABTunerEngineeringStubValueD(const DABTunerEngineeringStubValueD &value) __asm__("FUN_0916df74");
    void setDABTunerEngineeringStubValueC(const DABTunerEngineeringStubValueC &value) __asm__("FUN_0916dfa4");
    void setDABTunerEngineeringStubValueB(const DABTunerEngineeringStubValueB &value) __asm__("FUN_0916dfd4");
    void setDABTunerEngineeringStubValueA(const DABTunerEngineeringStubValueA &value) __asm__("FUN_0916e354");

private:
    int m_0[41];
    DABTunerEngineeringStubValueA m_164;
    int m_168[13];
    DABTunerEngineeringStubValueB m_220;
    int m_224[4];
    DABTunerEngineeringStubValueC m_240;
    int m_244[5];
    DABTunerEngineeringStubValueD m_264;
    int m_268[19];
    CHBLogDevInfo m_344;
};

void CSPHDABTunerEngineeringStub::setLogDevInfo(const CHBLogDevInfo &value)
{
    m_344 = value;
    notify(0xc0000019);
}

void CSPHDABTunerEngineeringStub::setDABTunerEngineeringStubValueD(const DABTunerEngineeringStubValueD &value)
{
    m_264 = value;
    notify(0xc0000017);
}

void CSPHDABTunerEngineeringStub::setDABTunerEngineeringStubValueC(const DABTunerEngineeringStubValueC &value)
{
    m_240 = value;
    notify(0xc0000016);
}

void CSPHDABTunerEngineeringStub::setDABTunerEngineeringStubValueB(const DABTunerEngineeringStubValueB &value)
{
    m_220 = value;
    notify(0xc0000015);
}

void CSPHDABTunerEngineeringStub::setDABTunerEngineeringStubValueA(const DABTunerEngineeringStubValueA &value)
{
    m_164 = value;
    notify(0xc0000012);
}
