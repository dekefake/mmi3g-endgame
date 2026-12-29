/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV25CscpobjectpushserviceStub=0x09723d10 _ZN11CHBStubBaseC2EPKci=0x0806f134 _ZN25CscpobjectpushserviceStubC2Ev=0x089da150 */

#pragma interface

class CHBStubBase {
public:
    CHBStubBase(const char *text, int value);
    virtual ~CHBStubBase();
};

class CscpobjectpushserviceStub : public CHBStubBase {
public:
    CscpobjectpushserviceStub();
    virtual ~CscpobjectpushserviceStub();
};

extern const char textScpObjectPushService[] __asm__("s_09723d30");

CscpobjectpushserviceStub::CscpobjectpushserviceStub()
    : CHBStubBase(textScpObjectPushService, 0)
{
}
