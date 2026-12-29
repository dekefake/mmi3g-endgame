/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN16CHBEventReceiverD2Ev=0x080757a0 _ZTV22CDSPWorkerStateHandler=0x099715c4 _ZN22CDSPWorkerStateHandlerD2Ev=0x08fe8118 */

#pragma interface

class CHBEventReceiver {
public:
    virtual ~CHBEventReceiver();
};

class CDSPWorkerStateHandler : public CHBEventReceiver {
public:
    virtual ~CDSPWorkerStateHandler();
};

CDSPWorkerStateHandler::~CDSPWorkerStateHandler()
{
}
