/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV20CSPHIOControllerStub=0x099d6c40 _ZN11CHBStubBaseC2EPKci=0x0806f134 _ZN16CPersistenceDataC1Ev=0x0835cd10 _ZN20CSPHIOControllerStubC2Ev=0x09180e7c */

#pragma interface

class CHBStubBase {
public:
    CHBStubBase(const char *text, int value);
    virtual ~CHBStubBase();

    int m_4[26];
};

class CPersistenceData {
public:
    CPersistenceData();

    int m_0;
};

class CSPHIOControllerStub : public CHBStubBase {
public:
    CSPHIOControllerStub();
    virtual ~CSPHIOControllerStub();

private:
    CPersistenceData m_108;
    int m_112[3];
    int m_124;
};

extern const char textSPHIOController[] __asm__("s_099d6c88");

CSPHIOControllerStub::CSPHIOControllerStub()
    : CHBStubBase(textSPHIOController, 3)
{
    m_124 = 0;
}
