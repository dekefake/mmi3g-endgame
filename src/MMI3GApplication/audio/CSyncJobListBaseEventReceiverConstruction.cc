/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV29CSyncJobListBaseEventReceiver=0x0951152c _ZN16CHBEventReceiverD2Ev=0x080757a0 _ZN29CSyncJobListBaseEventReceiverD1Ev=0x08429948 _ZN29CSyncJobListBaseEventReceiverD0Ev=0x08429968 _ZdlPv=0x0807e414 _ZN29CSyncJobListBaseEventReceiverD2Ev=0x08429904 */

#pragma interface

class CHBEventReceiver {
public:
    virtual ~CHBEventReceiver();
};

class CSyncJobListBaseEventReceiver : public CHBEventReceiver {
public:
    virtual ~CSyncJobListBaseEventReceiver();
};

CSyncJobListBaseEventReceiver::~CSyncJobListBaseEventReceiver()
{
}
