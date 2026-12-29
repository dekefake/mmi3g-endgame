/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV20CSPHSplashscreenStub=0x096a56a4 _ZN11CHBStubBaseC2EPKci=0x0806f134 _ZN20CSPHSplashscreenStubC2Ev=0x088d3704 */

#pragma interface

class CHBStubBase {
public:
    CHBStubBase(const char *text, int value);
    virtual ~CHBStubBase();
};

class CSPHSplashscreenStub : public CHBStubBase {
public:
    CSPHSplashscreenStub();
    virtual ~CSPHSplashscreenStub();
};

extern const char textSPHSplashscreenCtrl[] __asm__("s_096a56cc");

CSPHSplashscreenStub::CSPHSplashscreenStub()
    : CHBStubBase(textSPHSplashscreenCtrl, 2)
{
}
