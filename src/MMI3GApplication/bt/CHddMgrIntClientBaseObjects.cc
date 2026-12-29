/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZTV20CHddMgrIntClientBase=0x099525dc _ZN11CHBStubBaseD2Ev=0x0806f098 _ZN20CHddMgrIntClientBaseD1Ev=0x08fb973c _ZN20CHddMgrIntClientBaseD0Ev=0x08fb975c _ZdlPv=0x0807e414 _ZN20CHddMgrIntClientBaseD2Ev=0x08fb971c */

#pragma interface

#include "CHBStubBase.h"

class CHddMgrIntClientBase : public CHBStubBase {
public:
    CHddMgrIntClientBase();
    virtual ~CHddMgrIntClientBase();
};

CHddMgrIntClientBase::~CHddMgrIntClientBase()
{
}
