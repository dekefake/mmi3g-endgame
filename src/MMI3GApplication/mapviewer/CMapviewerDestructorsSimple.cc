/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN16CHBEventReceiverD1Ev=0x080757f8 _ZN16CHBEventReceiverD2Ev=0x080757a0 _ZTV16CHBEventReceiver=0x093d5230 */
#pragma interface

class CHBDispatcher;
class CHBEventReceiver;

class CHBDispatcher {
public:
    void doCHBEventReceiver(CHBEventReceiver *) __asm__("FUN_08076ba0");
    void doCHBEventReceiver2(CHBEventReceiver *) __asm__("FUN_08076be0");
};

class CHBEventReceiver {
public:
    virtual ~CHBEventReceiver();

    int m_4;
    int m_8;
    int m_12;
};

CHBDispatcher *hbDispatcher() __asm__("FUN_08076a5c");

CHBEventReceiver::~CHBEventReceiver()
{
    if (m_12) {
        CHBDispatcher *dispatcher = hbDispatcher();
        if (dispatcher)
            dispatcher->doCHBEventReceiver2(this);
    }
    if (m_4) {
        CHBDispatcher *dispatcher = hbDispatcher();
        if (dispatcher)
            dispatcher->doCHBEventReceiver(this);
    }
}
