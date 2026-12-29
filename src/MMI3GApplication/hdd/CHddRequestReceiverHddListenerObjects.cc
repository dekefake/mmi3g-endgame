/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV30CHddRequestReceiverHddListener=0x0954fcd4 _ZN12CHddListenerC2Ev=0x0852ce94 _ZN30CHddRequestReceiverHddListenerC1Ev=0x0852eea0 _ZTV53CHddRequestReceiverHddMgrDebugIntNotificationListener=0x0954fce8 _ZN35CHddMgrDebugIntNotificationListenerC2Ev=0x085387a4 _ZN53CHddRequestReceiverHddMgrDebugIntNotificationListenerC1Ev=0x0852ef20 */

#pragma interface

class CHddListener {
public:
    CHddListener();
    virtual ~CHddListener();
};

class CHddMgrDebugIntNotificationListener {
public:
    CHddMgrDebugIntNotificationListener();
    virtual ~CHddMgrDebugIntNotificationListener();
};

class CHddRequestReceiverHddListener : public CHddListener {
public:
    CHddRequestReceiverHddListener();
    virtual ~CHddRequestReceiverHddListener();
};

class CHddRequestReceiverHddMgrDebugIntNotificationListener : public CHddMgrDebugIntNotificationListener {
public:
    CHddRequestReceiverHddMgrDebugIntNotificationListener();
    virtual ~CHddRequestReceiverHddMgrDebugIntNotificationListener();
};

CHddRequestReceiverHddListener::CHddRequestReceiverHddListener()
{
}

CHddRequestReceiverHddMgrDebugIntNotificationListener::CHddRequestReceiverHddMgrDebugIntNotificationListener()
{
}
