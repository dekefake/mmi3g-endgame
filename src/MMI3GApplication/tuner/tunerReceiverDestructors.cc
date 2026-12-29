/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN16CHBEventReceiverD2Ev=0x080757a0 _ZTV29CGEngineeringFSMEventListener=0x09491528 _ZN29CGEngineeringFSMEventListenerD2Ev=0x0834dbb0 */

#pragma interface

class CHBEventReceiver {
public:
    virtual ~CHBEventReceiver();
};

class CGEngineeringFSMEventListener : public CHBEventReceiver {
public:
    virtual ~CGEngineeringFSMEventListener();
};

CGEngineeringFSMEventListener::~CGEngineeringFSMEventListener()
{
}
