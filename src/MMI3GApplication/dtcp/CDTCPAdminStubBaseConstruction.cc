/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV18CDTCPAdminStubBase=0x0951baa8 _ZN11CHBStubBaseC2EPKci=0x0806f134 _ZN18CDTCPAdminStubBaseC2Ev=0x0844e494 */

#pragma interface

class CHBStubBase {
public:
    CHBStubBase(const char *text, int value);
    virtual ~CHBStubBase();
};

class CDTCPAdminStubBase : public CHBStubBase {
public:
    CDTCPAdminStubBase();
    virtual ~CDTCPAdminStubBase();
};

extern const char textGDTCPDebug[] __asm__("s_0951bae8");

CDTCPAdminStubBase::CDTCPAdminStubBase()
    : CHBStubBase(textGDTCPDebug, 8)
{
}
