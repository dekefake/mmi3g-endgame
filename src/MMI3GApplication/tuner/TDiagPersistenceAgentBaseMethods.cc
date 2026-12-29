/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CSPHDiagHMIAttribsStub {
public:
    void sendAttribute(unsigned id) __asm__("FUN_09174a68");

    int m_0[35];
};

class DiagHMIAttribsStubValueA {
public:
    DiagHMIAttribsStubValueA &operator=(const DiagHMIAttribsStubValueA &other) __asm__("FUN_0917694e");

    int m_0;
};

class TDiagPersistenceAgentBase : public CSPHDiagHMIAttribsStub {
public:
    void setDiagHMIAttribsStubValueA(const DiagHMIAttribsStubValueA &value) __asm__("FUN_09174efc");

private:
    DiagHMIAttribsStubValueA m_140;
};

void TDiagPersistenceAgentBase::setDiagHMIAttribsStubValueA(const DiagHMIAttribsStubValueA &value)
{
    m_140 = value;
    sendAttribute(0xc0000008);
}
