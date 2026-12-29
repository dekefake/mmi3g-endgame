/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV21CPersistencyAdminStub=0x0954f14c _ZN11CHBStubBaseC2EPKci=0x0806f134 _ZN21CPersistencyAdminStubC2Ev=0x08525760 */

#pragma interface

class CHBStubBase {
public:
    CHBStubBase(const char *text, int value);
    virtual ~CHBStubBase();

    int m_4[29];
};

class CPersistencyAdminStub : public CHBStubBase {
public:
    CPersistencyAdminStub();
    virtual ~CPersistencyAdminStub();

private:
    int m_120;
    int m_124;
    int m_128;
};

extern const char textSGPersistencyAdmin[] __asm__("s_0954f1c8");

CPersistencyAdminStub::CPersistencyAdminStub()
    : CHBStubBase(textSGPersistencyAdmin, 23)
{
    m_120 = 0;
    m_124 = 0;
    m_128 = 0;
}
