/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV16CDSIStubListener=0x095d73b0 _ZN11CHBStubBaseC2EPKci=0x0806f134 _ZN16CDSIStubListenerC2Ev=0x08705434 */

#pragma interface

class CHBStubBase {
public:
    CHBStubBase(const char *text, int value);
    virtual ~CHBStubBase();
};

class CDSIStubListener : public CHBStubBase {
public:
    CDSIStubListener();
    virtual ~CDSIStubListener();
};

extern const char textDSIShell[] __asm__("s_095d73dc");

CDSIStubListener::CDSIStubListener()
    : CHBStubBase(textDSIShell, 3)
{
}
