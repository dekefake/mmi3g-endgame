/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV30CHddRequestReceiverHddListener=0x0954fcd4 _ZN12CHddListenerD2Ev=0x0852ceb8 _ZN30CHddRequestReceiverHddListenerD1Ev=0x0852eec4 _ZN30CHddRequestReceiverHddListenerD0Ev=0x0852eee4 _ZdlPv=0x0807e414 _ZTV53CHddRequestReceiverHddMgrDebugIntNotificationListener=0x0954fce8 _ZN35CHddMgrDebugIntNotificationListenerD2Ev=0x085387c8 _ZN53CHddRequestReceiverHddMgrDebugIntNotificationListenerD1Ev=0x0852ef44 _ZN53CHddRequestReceiverHddMgrDebugIntNotificationListenerD0Ev=0x0852ef64 */

#pragma interface

class CHddListener {
public:
    virtual ~CHddListener();
};

class CHddMgrDebugIntNotificationListener {
public:
    virtual ~CHddMgrDebugIntNotificationListener();
};

class CHddRequestReceiverHddListener : public CHddListener {
public:
    virtual ~CHddRequestReceiverHddListener();
};

class CHddRequestReceiverHddMgrDebugIntNotificationListener : public CHddMgrDebugIntNotificationListener {
public:
    virtual ~CHddRequestReceiverHddMgrDebugIntNotificationListener();
};

CHddRequestReceiverHddListener::~CHddRequestReceiverHddListener()
{
}

CHddRequestReceiverHddMgrDebugIntNotificationListener::~CHddRequestReceiverHddMgrDebugIntNotificationListener()
{
}
