/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZdlPv=0x0807e414 _ZN16CHBEventReceiverC2Ev=0x08075770 _ZN16CHBEventReceiverD2Ev=0x080757a0 _ZTV13CMostDevImplE=0x09541520 _ZN13CMostDevImplEC2Ev=0x084dfdcc _ZN13CMostDevImplED1Ev=0x084dfdf0 _ZN13CMostDevImplED0Ev=0x084dfe10 _ZTV20CHBMostEventListener=0x09852748 _ZN20CHBMostEventListenerC2Ev=0x08dd5990 _ZN20CHBMostEventListenerD2Ev=0x08dd5160 _ZN20CHBMostEventListenerD1Ev=0x08dd5c48 _ZN20CHBMostEventListenerD0Ev=0x08dd5c68 _ZTV28CHBMOSTServiceBrokerListener=0x0985275c _ZN28CHBMOSTServiceBrokerListenerC2Ev=0x08dd59b4 _ZN28CHBMOSTServiceBrokerListenerD2Ev=0x08dd5180 _ZN28CHBMOSTServiceBrokerListenerD1Ev=0x08dd5c94 _ZN28CHBMOSTServiceBrokerListenerD0Ev=0x08dd5cb4 _ZTV22CHBMostMessageListener=0x09852798 _ZN22CHBMostMessageListenerC2Ev=0x08dd5a20 _ZN22CHBMostMessageListenerD1Ev=0x08dd5d78 _ZN22CHBMostMessageListenerD0Ev=0x08dd5d98 */
#include "CHBEvent.h"

#pragma interface

class CMostDevImplE : public CHBEventReceiver {
public:
    CMostDevImplE();
    virtual ~CMostDevImplE();
    virtual void onEvent(CHBEvent *event) = 0;
};

CMostDevImplE::CMostDevImplE()
{
}

CMostDevImplE::~CMostDevImplE()
{
}

class CHBMostEventListener : public CHBEventReceiver {
public:
    CHBMostEventListener();
    virtual ~CHBMostEventListener();
    virtual void onEvent(CHBEvent *event) = 0;
};

CHBMostEventListener::CHBMostEventListener()
{
}

CHBMostEventListener::~CHBMostEventListener()
{
}

class CHBMOSTServiceBrokerListener : public CHBEventReceiver {
public:
    CHBMOSTServiceBrokerListener();
    virtual ~CHBMOSTServiceBrokerListener();
    virtual void onEvent(CHBEvent *event) = 0;
};

CHBMOSTServiceBrokerListener::CHBMOSTServiceBrokerListener()
{
}

CHBMOSTServiceBrokerListener::~CHBMOSTServiceBrokerListener()
{
}

class CHBMostMessageListener : public CHBEventReceiver {
public:
    CHBMostMessageListener();
    virtual ~CHBMostMessageListener();
    virtual void onEvent(CHBEvent *event) = 0;
};

CHBMostMessageListener::CHBMostMessageListener()
{
}

CHBMostMessageListener::~CHBMostMessageListener()
{
}
