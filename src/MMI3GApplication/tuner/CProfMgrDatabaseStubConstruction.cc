/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV20CProfMgrDatabaseStub=0x099dbad8 _ZN11CHBStubBaseC2EPKci=0x0806f134 _ZN20CProfMgrDatabaseStubC2Ev=0x091cef48 */

#pragma interface

class CHBStubBase {
public:
    CHBStubBase(const char *text, int value);
    virtual ~CHBStubBase();

    int m_4[32];
};

class CProfMgrDatabaseStub : public CHBStubBase {
public:
    CProfMgrDatabaseStub();
    virtual ~CProfMgrDatabaseStub();

private:
    int m_132;
    int m_136;
    int m_140;
    int m_144;
    int m_148;
    int m_152;
};

extern const char textSPProfMgrAdb[] __asm__("s_099dbb38");

CProfMgrDatabaseStub::CProfMgrDatabaseStub()
    : CHBStubBase(textSPProfMgrAdb, 16)
{
    m_132 = 0;
    m_136 = 0;
    m_140 = 0;
    m_144 = 0;
    m_148 = 0;
    m_152 = 0;
}
