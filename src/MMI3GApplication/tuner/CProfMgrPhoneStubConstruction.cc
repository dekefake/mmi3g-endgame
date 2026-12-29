/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV17CProfMgrPhoneStub=0x099db7f0 _ZN11CHBStubBaseC2EPKci=0x0806f134 _ZN17CProfMgrPhoneStubC2Ev=0x091ccc30 */

#pragma interface

class CHBStubBase {
public:
    CHBStubBase(const char *text, int value);
    virtual ~CHBStubBase();

    int m_4[27];
};

class CProfMgrPhoneStub : public CHBStubBase {
public:
    CProfMgrPhoneStub();
    virtual ~CProfMgrPhoneStub();

private:
    int m_112;
};

extern const char textSPProfileManager[] __asm__("s_099db83c");

CProfMgrPhoneStub::CProfMgrPhoneStub()
    : CHBStubBase(textSPProfileManager, 11)
{
    m_112 = 0;
}
