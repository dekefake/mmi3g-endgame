/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV22CGMapWindowManagerStub=0x0983ad54 _ZN11CHBStubBaseC2EPKci=0x0806f134 _ZN22CGMapWindowManagerStubC2Ev=0x08d5a744 */

#pragma interface

class CHBStubBase {
public:
    CHBStubBase(const char *text, int value);
    virtual ~CHBStubBase();
};

class CGMapWindowManagerStub : public CHBStubBase {
public:
    CGMapWindowManagerStub();
    virtual ~CGMapWindowManagerStub();
};

extern const char textGMapWindowManager[] __asm__("s_0983ada8");

CGMapWindowManagerStub::CGMapWindowManagerStub()
    : CHBStubBase(textGMapWindowManager, 13)
{
}
