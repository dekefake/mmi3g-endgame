/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class TIMTunerStubValueB {
public:
    TIMTunerStubValueB &operator=(const TIMTunerStubValueB &other) __asm__("FUN_091b83e0");

    int m_0;
};

class TIMTunerStubValueA {
public:
    TIMTunerStubValueA &operator=(const TIMTunerStubValueA &other) __asm__("FUN_091b854c");

    int m_0;
};

class CSPHTIMTunerStub {
public:
    void notify(unsigned id) __asm__("FUN_091b858c");
    void setIMTunerStubValueB(const TIMTunerStubValueB &value) __asm__("FUN_091b88b0");
    void setIMTunerStubValueA(const TIMTunerStubValueA &value) __asm__("FUN_091b88e0");

private:
    int m_0[27];
    TIMTunerStubValueA m_108;
    int m_112[6];
    TIMTunerStubValueB m_136;
};

void CSPHTIMTunerStub::setIMTunerStubValueB(const TIMTunerStubValueB &value)
{
    m_136 = value;
    notify(0xc0000002);
}

void CSPHTIMTunerStub::setIMTunerStubValueA(const TIMTunerStubValueA &value)
{
    m_108 = value;
    notify(0xc0000000);
}
