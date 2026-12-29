/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV25CSelfDiagnosisTriggerStub=0x099d91cc _ZN11CHBStubBaseC2EPKci=0x0806f134 _ZN25CSelfDiagnosisTriggerStubC2Ev=0x091a482c */

#pragma interface

class CHBStubBase {
public:
    CHBStubBase(const char *text, int value);
    virtual ~CHBStubBase();

    int m_4[28];
};

class CSelfDiagnosisTriggerStub : public CHBStubBase {
public:
    CSelfDiagnosisTriggerStub();
    virtual ~CSelfDiagnosisTriggerStub();

private:
    int m_116;
    int m_120;
};

extern const char textSPHSelfDiagnosisTrigger[] __asm__("s_099d91fc");

CSelfDiagnosisTriggerStub::CSelfDiagnosisTriggerStub()
    : CHBStubBase(textSPHSelfDiagnosisTrigger, 4)
{
    m_116 = 0;
    m_120 = 0;
}
