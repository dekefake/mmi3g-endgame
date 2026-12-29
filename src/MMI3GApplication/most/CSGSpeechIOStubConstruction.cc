/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV15CSGSpeechIOStub=0x0971d664 _ZN11CHBStubBaseC2EPKci=0x0806f134 _ZN15CSGSpeechIOStubC2Ev=0x089c7ec8 */

#pragma interface

class CHBStubBase {
public:
    CHBStubBase(const char *text, int value);
    virtual ~CHBStubBase();
};

class CSGSpeechIOStub : public CHBStubBase {
public:
    CSGSpeechIOStub();
    virtual ~CSGSpeechIOStub();
};

extern const char textSGSpeechIO[] __asm__("s_0971d684");

CSGSpeechIOStub::CSGSpeechIOStub()
    : CHBStubBase(textSGSpeechIO, 0)
{
}
