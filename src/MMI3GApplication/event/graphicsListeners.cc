/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fomit-frame-pointer -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZdlPv=0x0807e414 _ZN16CHBEventReceiverC2Ev=0x08075770 _ZN16CHBEventReceiverD2Ev=0x080757a0 _ZTV23CGTaskEventReceiverBase=0x093dd908 _ZN23CGTaskEventReceiverBaseC2Ev=0x080b3854 _ZN23CGTaskEventReceiverBaseD2Ev=0x080b37f0 _ZN23CGTaskEventReceiverBaseD1Ev=0x080b394c _ZN23CGTaskEventReceiverBaseD0Ev=0x080b3968 _ZTV27CGResourceEventReceiverBase=0x093ddb48 _ZN27CGResourceEventReceiverBaseC2Ev=0x080b3e68 _ZN27CGResourceEventReceiverBaseD2Ev=0x080b3e04 _ZN27CGResourceEventReceiverBaseD1Ev=0x080b3ea4 _ZTV16CMostEventClient=0x093ddd3c _ZN16CMostEventClientC2Ev=0x080b44a4 _ZN16CMostEventClientD2Ev=0x080b43a4 _ZN16CMostEventClientD1Ev=0x080b44c0 _ZN16CMostEventClientD0Ev=0x080b44dc _ZTV24CGLayerEventReceiverBase=0x093de274 _ZN24CGLayerEventReceiverBaseC2Ev=0x080b5090 _ZN24CGLayerEventReceiverBaseD2Ev=0x080b502c _ZN24CGLayerEventReceiverBaseD1Ev=0x080b50cc */
#include "CHBEvent.h"

#pragma interface

class CGTaskEventReceiverBase : public CHBEventReceiver {
public:
    CGTaskEventReceiverBase();
    virtual ~CGTaskEventReceiverBase();
    virtual void onEvent(CHBEvent *event) = 0;
};

CGTaskEventReceiverBase::CGTaskEventReceiverBase()
{
}

CGTaskEventReceiverBase::~CGTaskEventReceiverBase()
{
}

class CGResourceEventReceiverBase : public CHBEventReceiver {
public:
    CGResourceEventReceiverBase();
    virtual ~CGResourceEventReceiverBase();
    virtual void onEvent(CHBEvent *event) = 0;
};

CGResourceEventReceiverBase::CGResourceEventReceiverBase()
{
}

CGResourceEventReceiverBase::~CGResourceEventReceiverBase()
{
}

class CMostEventClient : public CHBEventReceiver {
public:
    CMostEventClient();
    virtual ~CMostEventClient();
    virtual void onEvent(CHBEvent *event) = 0;
};

CMostEventClient::CMostEventClient()
{
}

CMostEventClient::~CMostEventClient()
{
}

class CGLayerEventReceiverBase : public CHBEventReceiver {
public:
    CGLayerEventReceiverBase();
    virtual ~CGLayerEventReceiverBase();
    virtual void onEvent(CHBEvent *event) = 0;
};

CGLayerEventReceiverBase::CGLayerEventReceiverBase()
{
}

CGLayerEventReceiverBase::~CGLayerEventReceiverBase()
{
}
