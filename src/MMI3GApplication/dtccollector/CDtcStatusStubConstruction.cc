/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV14CDtcStatusStub=0x095542dc _ZN11CHBStubBaseC2EPKci=0x0806f134 _ZN14CDtcStatusStubC2Ev=0x0853ef08 */

#pragma interface

class CHBStubBase {
public:
    CHBStubBase(const char *text, int value);
    virtual ~CHBStubBase();
};

class CDtcStatusStub : public CHBStubBase {
public:
    CDtcStatusStub();
    virtual ~CDtcStatusStub();
};

extern const char textNdrServiceClient[] __asm__("s_09554300");

CDtcStatusStub::CDtcStatusStub()
    : CHBStubBase(textNdrServiceClient, 1)
{
}
