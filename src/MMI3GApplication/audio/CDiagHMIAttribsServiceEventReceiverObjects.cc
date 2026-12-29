/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV35CDiagHMIAttribsServiceEventReceiver=0x099a9cec _ZN16CHBEventReceiverC2Ev=0x08075770 _ZN35CDiagHMIAttribsServiceEventReceiverC1Ev=0x090c5464 _ZTV28CDiagHMIAttribsServiceObject=0x099a9d00 _ZN32CDiagHMIAttribsServiceObjectBaseC2Ev=0x090c5590 _ZN28CDiagHMIAttribsServiceObjectC1Ev=0x090c55e4 */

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

class CDiagHMIAttribsServiceObject : public CDiagHMIAttribsServiceObjectBase {
public:
    CDiagHMIAttribsServiceObject();
    virtual ~CDiagHMIAttribsServiceObject();
};

CDiagHMIAttribsServiceEventReceiver::CDiagHMIAttribsServiceEventReceiver()
{
}

CDiagHMIAttribsServiceObject::CDiagHMIAttribsServiceObject()
{
}
