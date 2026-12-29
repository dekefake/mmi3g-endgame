/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV23CTelephonyDevCtrlObject=0x0950b974 _ZN22CFSMMainPhoneFSMObjectD2Ev=0x08419f84 _ZN23CTelephonyDevCtrlObjectD1Ev=0x08416ae0 _ZN23CTelephonyDevCtrlObjectD0Ev=0x08416b00 _ZdlPv=0x0807e414 _ZN23CTelephonyDevCtrlObjectD2Ev=0x08416ac0 */

#pragma interface

class CFSMMainPhoneFSMObject {
public:
    virtual ~CFSMMainPhoneFSMObject();
};

class CTelephonyDevCtrlObject : public CFSMMainPhoneFSMObject {
public:
    virtual ~CTelephonyDevCtrlObject();
};

CTelephonyDevCtrlObject::~CTelephonyDevCtrlObject()
{
}
