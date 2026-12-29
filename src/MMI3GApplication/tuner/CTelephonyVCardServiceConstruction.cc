/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV22CTelephonyVCardService=0x099db0fc _ZN11CHBStubBaseC2EPKci=0x0806f134 _ZN22CTelephonyVCardServiceC2Ev=0x091c7c30 */

#pragma interface

class CHBStubBase {
public:
    CHBStubBase(const char *text, int value);
    virtual ~CHBStubBase();
};

class CTelephonyVCardService : public CHBStubBase {
public:
    CTelephonyVCardService();
    virtual ~CTelephonyVCardService();
};

extern const char textSPVCard[] __asm__("s_099db128");

CTelephonyVCardService::CTelephonyVCardService()
    : CHBStubBase(textSPVCard, 3)
{
}
