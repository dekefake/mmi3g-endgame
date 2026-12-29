/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV37CAudioManagementPresCtrlEventReceiver=0x09633930 _ZN16CHBEventReceiverD2Ev=0x080757a0 _ZN37CAudioManagementPresCtrlEventReceiverD1Ev=0x087ea034 _ZN37CAudioManagementPresCtrlEventReceiverD0Ev=0x087ea054 _ZdlPv=0x0807e414 */

#pragma interface

class CHBEventReceiver {
public:
    virtual ~CHBEventReceiver();
};

class CAudioManagementPresCtrlEventReceiver : public CHBEventReceiver {
public:
    virtual ~CAudioManagementPresCtrlEventReceiver();
};

CAudioManagementPresCtrlEventReceiver::~CAudioManagementPresCtrlEventReceiver()
{
}
