/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV10CAudioStub=0x09936d70 _ZN11CHBStubBaseC2EPKci=0x0806f134 _ZN10CAudioStubC1Ev=0x08f80728 */

#pragma interface

class CHBStubBase {
public:
    CHBStubBase(const char *text, int value);
    virtual ~CHBStubBase();
};

class CAudioStub : public CHBStubBase {
public:
    CAudioStub();
    virtual ~CAudioStub();
};

extern const char textSGAudioManagementClient[] __asm__("s_09936da4");

CAudioStub::CAudioStub()
    : CHBStubBase(textSGAudioManagementClient, 5)
{
}
