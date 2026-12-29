/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV22CFSMMainPhoneFSMObject=0x0950c64c _ZN22CFSMMainPhoneFSMObjectD1Ev=0x08419f9c _ZN22CFSMMainPhoneFSMObjectD0Ev=0x08419fb4 _ZdlPv=0x0807e414 _ZN22CFSMMainPhoneFSMObjectD2Ev=0x08419f6c _ZTV16CFSMMainPhoneFSM=0x0950c864 _ZN16CFSMMainPhoneFSMD1Ev=0x0841a024 _ZN16CFSMMainPhoneFSMD0Ev=0x0841a03c */

#pragma interface

class CFSMMainPhoneFSM {
public:
    virtual ~CFSMMainPhoneFSM();
};

class CFSMMainPhoneFSMObject {
public:
    virtual ~CFSMMainPhoneFSMObject();
};

CFSMMainPhoneFSMObject::~CFSMMainPhoneFSMObject()
{
}

CFSMMainPhoneFSM::~CFSMMainPhoneFSM()
{
}
