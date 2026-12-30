/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZdlPv=0x0807e414 _ZN16CHBEventReceiverC2Ev=0x08075770 _ZN16CHBEventReceiverD2Ev=0x080757a0 _ZTV19CASWDLTimerListener=0x093d6750 _ZN19CASWDLTimerListenerC2Ev=0x0808581c _ZN19CASWDLTimerListenerD2Ev=0x080857fc _ZN19CASWDLTimerListenerD1Ev=0x08085840 _ZN19CASWDLTimerListenerD0Ev=0x08085860 _ZTV23CSwdlVersionEventClient=0x095a597c _ZN23CSwdlVersionEventClientC2Ev=0x0860cbc0 _ZN23CSwdlVersionEventClientD2Ev=0x0860cb80 _ZN23CSwdlVersionEventClientD1Ev=0x0860cc08 _ZN23CSwdlVersionEventClientD0Ev=0x0860cc28 _ZTV20CSwdlHintEventClient=0x095a5990 _ZN20CSwdlHintEventClientC2Ev=0x0860cbe4 _ZN20CSwdlHintEventClientD2Ev=0x0860cba0 _ZN20CSwdlHintEventClientD1Ev=0x0860cc54 _ZN20CSwdlHintEventClientD0Ev=0x0860cc74 _ZTV17CSwdlEventHandler=0x095a7dbc _ZN17CSwdlEventHandlerC2Ev=0x0861d94c _ZN17CSwdlEventHandlerD2Ev=0x0861d908 _ZN17CSwdlEventHandlerD1Ev=0x0861d9bc _ZN17CSwdlEventHandlerD0Ev=0x0861d9dc _ZTV23CASWDLSwEnabledListener=0x095bebb0 _ZN23CASWDLSwEnabledListenerC2Ev=0x0869bcfc _ZN23CASWDLSwEnabledListenerD2Ev=0x0869bcbc _ZN23CASWDLSwEnabledListenerD1Ev=0x0869bd44 _ZN23CASWDLSwEnabledListenerD0Ev=0x0869bd64 _ZTV24CASWDLIllegalFscListener=0x095bebc4 _ZN24CASWDLIllegalFscListenerC2Ev=0x0869bd20 _ZN24CASWDLIllegalFscListenerD2Ev=0x0869bcdc _ZN24CASWDLIllegalFscListenerD1Ev=0x0869bd90 _ZN24CASWDLIllegalFscListenerD0Ev=0x0869bdb0 _ZTV17CASWDLMountClient=0x095c1324 _ZN17CASWDLMountClientC2Ev=0x086a62b0 _ZN17CASWDLMountClientD2Ev=0x086a6290 _ZN17CASWDLMountClientD1Ev=0x086a62d4 _ZN17CASWDLMountClientD0Ev=0x086a62f4 _ZTV22CASWDLFileAccessClient=0x095c1c8c _ZN22CASWDLFileAccessClientC2Ev=0x086a9c24 _ZN22CASWDLFileAccessClientD1Ev=0x086a9d00 _ZN22CASWDLFileAccessClientD0Ev=0x086a9d20 _ZTV16CSwdlMostControl=0x095c219c _ZN16CSwdlMostControlC2Ev=0x086aa568 _ZN16CSwdlMostControlD2Ev=0x086aa278 _ZN16CSwdlMostControlD1Ev=0x086aa5b0 _ZN16CSwdlMostControlD0Ev=0x086aa5d0 _ZTV15CSwdlMostClient=0x095c21b0 _ZN15CSwdlMostClientC2Ev=0x086aa58c _ZN15CSwdlMostClientD1Ev=0x086aa5fc _ZN15CSwdlMostClientD0Ev=0x086aa61c */
#include "CHBEvent.h"

#pragma interface

class CASWDLTimerListener : public CHBEventReceiver {
public:
    CASWDLTimerListener();
    virtual ~CASWDLTimerListener();
    virtual void onEvent(CHBEvent *event) = 0;
};

CASWDLTimerListener::CASWDLTimerListener()
{
}

CASWDLTimerListener::~CASWDLTimerListener()
{
}

class CSwdlVersionEventClient : public CHBEventReceiver {
public:
    CSwdlVersionEventClient();
    virtual ~CSwdlVersionEventClient();
    virtual void onEvent(CHBEvent *event) = 0;
};

CSwdlVersionEventClient::CSwdlVersionEventClient()
{
}

CSwdlVersionEventClient::~CSwdlVersionEventClient()
{
}

class CSwdlHintEventClient : public CHBEventReceiver {
public:
    CSwdlHintEventClient();
    virtual ~CSwdlHintEventClient();
    virtual void onEvent(CHBEvent *event) = 0;
};

CSwdlHintEventClient::CSwdlHintEventClient()
{
}

CSwdlHintEventClient::~CSwdlHintEventClient()
{
}

class CSwdlEventHandler : public CHBEventReceiver {
public:
    CSwdlEventHandler();
    virtual ~CSwdlEventHandler();
    virtual void onEvent(CHBEvent *event) = 0;
};

CSwdlEventHandler::CSwdlEventHandler()
{
}

CSwdlEventHandler::~CSwdlEventHandler()
{
}

class CASWDLSwEnabledListener : public CHBEventReceiver {
public:
    CASWDLSwEnabledListener();
    virtual ~CASWDLSwEnabledListener();
    virtual void onEvent(CHBEvent *event) = 0;
};

CASWDLSwEnabledListener::CASWDLSwEnabledListener()
{
}

CASWDLSwEnabledListener::~CASWDLSwEnabledListener()
{
}

class CASWDLIllegalFscListener : public CHBEventReceiver {
public:
    CASWDLIllegalFscListener();
    virtual ~CASWDLIllegalFscListener();
    virtual void onEvent(CHBEvent *event) = 0;
};

CASWDLIllegalFscListener::CASWDLIllegalFscListener()
{
}

CASWDLIllegalFscListener::~CASWDLIllegalFscListener()
{
}

class CASWDLMountClient : public CHBEventReceiver {
public:
    CASWDLMountClient();
    virtual ~CASWDLMountClient();
    virtual void onEvent(CHBEvent *event) = 0;
};

CASWDLMountClient::CASWDLMountClient()
{
}

CASWDLMountClient::~CASWDLMountClient()
{
}

class CASWDLFileAccessClient : public CHBEventReceiver {
public:
    CASWDLFileAccessClient();
    virtual ~CASWDLFileAccessClient();
    virtual void onEvent(CHBEvent *event) = 0;
};

CASWDLFileAccessClient::CASWDLFileAccessClient()
{
}

CASWDLFileAccessClient::~CASWDLFileAccessClient()
{
}

class CSwdlMostControl : public CHBEventReceiver {
public:
    CSwdlMostControl();
    virtual ~CSwdlMostControl();
    virtual void onEvent(CHBEvent *event) = 0;
};

CSwdlMostControl::CSwdlMostControl()
{
}

CSwdlMostControl::~CSwdlMostControl()
{
}

class CSwdlMostClient : public CHBEventReceiver {
public:
    CSwdlMostClient();
    virtual ~CSwdlMostClient();
    virtual void onEvent(CHBEvent *event) = 0;
};

CSwdlMostClient::CSwdlMostClient()
{
}

CSwdlMostClient::~CSwdlMostClient()
{
}
