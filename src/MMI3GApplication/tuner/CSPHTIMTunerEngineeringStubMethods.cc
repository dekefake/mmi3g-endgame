/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class TIMTunerEngineeringStubValueA {
public:
    TIMTunerEngineeringStubValueA &operator=(const TIMTunerEngineeringStubValueA &other) __asm__("FUN_091ba6c4");

    int m_0;
};

class CSPHTIMTunerEngineeringStub {
public:
    void notify(unsigned id) __asm__("FUN_091ba704");
    void setIMTunerEngineeringStubValueA(const TIMTunerEngineeringStubValueA &value) __asm__("FUN_091ba810");

private:
    int m_0[27];
    TIMTunerEngineeringStubValueA m_108;
};

void CSPHTIMTunerEngineeringStub::setIMTunerEngineeringStubValueA(const TIMTunerEngineeringStubValueA &value)
{
    m_108 = value;
    notify(0xc0000000);
}
