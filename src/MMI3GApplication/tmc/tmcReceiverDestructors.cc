/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN16CHBEventReceiverD2Ev=0x080757a0 _ZTV15CTmcMsgReceiver=0x093e5bdc _ZN15CTmcMsgReceiverD2Ev=0x080e9d88 */

#pragma interface

class CHBEventReceiver {
public:
    virtual ~CHBEventReceiver();
};

class CTmcMsgReceiver : public CHBEventReceiver {
public:
    virtual ~CTmcMsgReceiver();
};

CTmcMsgReceiver::~CTmcMsgReceiver()
{
}
