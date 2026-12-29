/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class SDARSTunerEngineeringStubValueA {
public:
    SDARSTunerEngineeringStubValueA &operator=(const SDARSTunerEngineeringStubValueA &other) __asm__("FUN_091a2f08");

    int m_0;
};

class CSPHSDARSTunerEngineeringStub {
public:
    void notify(unsigned id) __asm__("FUN_091a2f48");
    void setDARSTunerEngineeringStubValueA(const SDARSTunerEngineeringStubValueA &value) __asm__("FUN_091a3180");

private:
    int m_0[31];
    SDARSTunerEngineeringStubValueA m_124;
};

void CSPHSDARSTunerEngineeringStub::setDARSTunerEngineeringStubValueA(const SDARSTunerEngineeringStubValueA &value)
{
    m_124 = value;
    notify(0xc0000003);
}
