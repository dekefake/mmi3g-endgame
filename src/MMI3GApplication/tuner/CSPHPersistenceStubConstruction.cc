/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV19CSPHPersistenceStub=0x099d8794 _ZN11CHBStubBaseC2EPKci=0x0806f134 _ZN19CSPHPersistenceStubC2Ev=0x0919b724 */

#pragma interface

class CHBStubBase {
public:
    CHBStubBase(const char *text, int value);
    virtual ~CHBStubBase();

    int m_4[27];
};

class CSPHPersistenceStub : public CHBStubBase {
public:
    CSPHPersistenceStub();
    virtual ~CSPHPersistenceStub();

private:
    int m_112;
};

extern const char textSPHPersistence[] __asm__("s_099d8888");

CSPHPersistenceStub::CSPHPersistenceStub()
    : CHBStubBase(textSPHPersistence, 32)
{
    m_112 = 0;
}
