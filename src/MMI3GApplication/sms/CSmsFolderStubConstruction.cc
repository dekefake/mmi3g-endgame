/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV14CSmsFolderStub=0x096ed960 _ZN11CHBStubBaseC2EPKci=0x0806f134 _ZN14CSmsFolderStubC2Ev=0x08968cf4 */

#pragma interface

class CHBStubBase {
public:
    CHBStubBase(const char *text, int value);
    virtual ~CHBStubBase();

    int m_4[27];
};

class CSmsFolderStub : public CHBStubBase {
public:
    CSmsFolderStub();
    virtual ~CSmsFolderStub();

private:
    int m_112;
};

extern const char textSPSmsForBths[] __asm__("s_096ed9a8");

CSmsFolderStub::CSmsFolderStub()
    : CHBStubBase(textSPSmsForBths, 10)
{
    m_112 = 0;
}
