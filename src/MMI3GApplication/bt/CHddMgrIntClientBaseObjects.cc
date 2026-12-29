/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV20CHddMgrIntClientBase=0x099525dc _ZN11CHBStubBaseD2Ev=0x0806f098 _ZN20CHddMgrIntClientBaseD1Ev=0x08fb973c _ZN20CHddMgrIntClientBaseD0Ev=0x08fb975c _ZdlPv=0x0807e414 _ZN20CHddMgrIntClientBaseD2Ev=0x08fb971c */

#pragma interface

class CHBStubBase {
public:
    virtual ~CHBStubBase();
};

class CHddMgrIntClientBase : public CHBStubBase {
public:
    virtual ~CHddMgrIntClientBase();
};

CHddMgrIntClientBase::~CHddMgrIntClientBase()
{
}
