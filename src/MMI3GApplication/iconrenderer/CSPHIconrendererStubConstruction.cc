/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV20CSPHIconrendererStub=0x0998b184 _ZN11CHBStubBaseC2EPKci=0x0806f134 _ZN20CSPHIconrendererStubC2Ev=0x0905e5b0 */

#pragma interface

class CHBStubBase {
public:
    CHBStubBase(const char *text, int value);
    virtual ~CHBStubBase();
};

class CSPHIconrendererStub : public CHBStubBase {
public:
    CSPHIconrendererStub();
    virtual ~CSPHIconrendererStub();
};

extern const char textSPHIconrenderer[] __asm__("s_0998b1bc");

CSPHIconrendererStub::CSPHIconrendererStub()
    : CHBStubBase(textSPHIconrenderer, 6)
{
}
