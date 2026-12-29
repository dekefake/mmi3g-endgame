/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV22CErrorMemoryClientStub=0x0997c904 _ZN11CHBStubBaseC2EPKci=0x0806f134 _ZN22CErrorMemoryClientStubC2Ev=0x0902ba20 */

#pragma interface

class CHBStubBase {
public:
    CHBStubBase(const char *text, int value);
    virtual ~CHBStubBase();
};

class CErrorMemoryClientStub : public CHBStubBase {
public:
    CErrorMemoryClientStub();
    virtual ~CErrorMemoryClientStub();
};

extern const char textSGErrorMemoryCtrl[] __asm__("s_0997c96c");

CErrorMemoryClientStub::CErrorMemoryClientStub()
    : CHBStubBase(textSGErrorMemoryCtrl, 18)
{
}
