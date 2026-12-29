/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV19CProfMgrHeadsetStub=0x099dbd4c _ZN11CHBStubBaseC2EPKci=0x0806f134 _ZN19CProfMgrHeadsetStubC2Ev=0x091d10d0 */

#pragma interface

class CHBStubBase {
public:
    CHBStubBase(const char *text, int value);
    virtual ~CHBStubBase();
};

class CProfMgrHeadsetStub : public CHBStubBase {
public:
    CProfMgrHeadsetStub();
    virtual ~CProfMgrHeadsetStub();
};

extern const char textSPProfMgrBTHS[] __asm__("s_099dbd74");

CProfMgrHeadsetStub::CProfMgrHeadsetStub()
    : CHBStubBase(textSPProfMgrBTHS, 2)
{
}
