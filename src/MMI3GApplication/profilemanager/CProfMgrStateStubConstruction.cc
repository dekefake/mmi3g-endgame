/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV17CProfMgrStateStub=0x099dbf20 _ZN11CHBStubBaseC2EPKci=0x0806f134 _ZN17CProfMgrStateStubC2Ev=0x091d26f8 */

#pragma interface

class CHBStubBase {
public:
    CHBStubBase(const char *text, int value);
    virtual ~CHBStubBase();

    int m_4[27];
};

class CProfMgrStateStub : public CHBStubBase {
public:
    CProfMgrStateStub();
    virtual ~CProfMgrStateStub();

private:
    int m_112;
};

extern const char textSPProfMgrEngineering[] __asm__("s_099dbf48");

CProfMgrStateStub::CProfMgrStateStub()
    : CHBStubBase(textSPProfMgrEngineering, 2)
{
    m_112 = 0;
}
