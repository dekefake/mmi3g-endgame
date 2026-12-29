/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV35CDiagHMIAttribsServiceEventReceiver=0x099a9cec _ZN16CHBEventReceiverC2Ev=0x08075770 _ZN35CDiagHMIAttribsServiceEventReceiverC1Ev=0x090c5464 */

#pragma interface

class CHBEventReceiver {
public:
    CHBEventReceiver();
    virtual ~CHBEventReceiver();
};

class CDiagHMIAttribsServiceEventReceiver : public CHBEventReceiver {
public:
    CDiagHMIAttribsServiceEventReceiver();
    virtual ~CDiagHMIAttribsServiceEventReceiver();
};

class CDiagHMIAttribsServiceObjectBase {
public:
    CDiagHMIAttribsServiceObjectBase();
    virtual ~CDiagHMIAttribsServiceObjectBase();
};

CDiagHMIAttribsServiceEventReceiver::CDiagHMIAttribsServiceEventReceiver()
{
}
