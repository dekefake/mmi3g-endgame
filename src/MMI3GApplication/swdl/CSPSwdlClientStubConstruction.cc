/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV17CSPSwdlClientStub=0x095c6940 _ZN11CHBStubBaseC2EPKci=0x0806f134 _ZN17CSPSwdlClientStubC2Ev=0x086bf72c */

#pragma interface

class CHBStubBase {
public:
    CHBStubBase(const char *text, int value);
    virtual ~CHBStubBase();
};

class CSPSwdlClientStub : public CHBStubBase {
public:
    CSPSwdlClientStub();
    virtual ~CSPSwdlClientStub();
};

extern const char textSPSwdlClient[] __asm__("s_095c6964");

CSPSwdlClientStub::CSPSwdlClientStub()
    : CHBStubBase(textSPSwdlClient, 1)
{
}
