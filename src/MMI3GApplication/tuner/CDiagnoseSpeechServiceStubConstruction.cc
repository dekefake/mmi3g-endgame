/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV26CDiagnoseSpeechServiceStub=0x0998eed8 _ZN11CHBStubBaseC2EPKci=0x0806f134 _ZN26CDiagnoseSpeechServiceStubC2Ev=0x09086d98 */

#pragma interface

class CHBStubBase {
public:
    CHBStubBase(const char *text, int value);
    virtual ~CHBStubBase();
};

class CDiagnoseSpeechServiceStub : public CHBStubBase {
public:
    CDiagnoseSpeechServiceStub();
    virtual ~CDiagnoseSpeechServiceStub();
};

extern const char textDiagnoseSpeechService[] __asm__("s_0998ef38");

CDiagnoseSpeechServiceStub::CDiagnoseSpeechServiceStub()
    : CHBStubBase(textDiagnoseSpeechService, 16)
{
}
