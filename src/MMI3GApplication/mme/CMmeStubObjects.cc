/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV8CMmeStub=0x0951c13c _ZN11CHBStubBaseC2EPKci=0x0806f134 _ZN8CMmeStubC1Ev=0x084537fc */

#pragma interface

class CHBStubBase {
public:
    CHBStubBase(const char *text, int value);
    virtual ~CHBStubBase();
};

class CMmeStub : public CHBStubBase {
public:
    CMmeStub();
    virtual ~CMmeStub();
};

extern const char textSGMmeExplore[] __asm__("s_0951c184");

CMmeStub::CMmeStub()
    : CHBStubBase(textSGMmeExplore, 10)
{
}
