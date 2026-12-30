/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZdlPv=0x0807e414 _ZN16CHBEventReceiverC2Ev=0x08075770 _ZN16CHBEventReceiverD2Ev=0x080757a0 _ZTV25CMapViewerFeatureListener=0x093e90cc _ZN25CMapViewerFeatureListenerC2Ev=0x081128c0 _ZN25CMapViewerFeatureListenerD2Ev=0x081128a0 _ZN25CMapViewerFeatureListenerD1Ev=0x081128e4 _ZN25CMapViewerFeatureListenerD0Ev=0x08112904 _ZTV20CNavMapEventReceiver=0x09410f6c _ZN20CNavMapEventReceiverC2Ev=0x081e4e38 _ZN20CNavMapEventReceiverD1Ev=0x081e4fb8 _ZN20CNavMapEventReceiverD0Ev=0x081e4fd8 _ZTV30CMapPresenterLocationsListener=0x0955dd7c _ZN30CMapPresenterLocationsListenerC2Ev=0x08562f04 _ZN30CMapPresenterLocationsListenerD1Ev=0x08562f28 _ZN30CMapPresenterLocationsListenerD0Ev=0x08562f48 _ZTV29CNavPresenterRecorderListener=0x095690b4 _ZN29CNavPresenterRecorderListenerC2Ev=0x08574510 _ZN29CNavPresenterRecorderListenerD2Ev=0x085744f0 _ZN29CNavPresenterRecorderListenerD1Ev=0x08574534 _ZN29CNavPresenterRecorderListenerD0Ev=0x08574554 _ZTV16CGMapViewControl=0x098339e0 _ZN16CGMapViewControlC2Ev=0x08d35d98 _ZN16CGMapViewControlD2Ev=0x08d35cf8 _ZN16CGMapViewControlD1Ev=0x08d35e4c _ZN16CGMapViewControlD0Ev=0x08d35e6c _ZTV19CGMapCameraListener=0x098339f4 _ZN19CGMapCameraListenerC2Ev=0x08d35dbc _ZN19CGMapCameraListenerD2Ev=0x08d35d18 _ZN19CGMapCameraListenerD1Ev=0x08d35e98 _ZN19CGMapCameraListenerD0Ev=0x08d35eb8 _ZTV23CGMapTransitionListener=0x09833a08 _ZN23CGMapTransitionListenerC2Ev=0x08d35de0 _ZN23CGMapTransitionListenerD2Ev=0x08d35d38 _ZN23CGMapTransitionListenerD1Ev=0x08d35ee4 _ZN23CGMapTransitionListenerD0Ev=0x08d35f04 _ZTV23CGMapProjectionListener=0x09833a1c _ZN23CGMapProjectionListenerC2Ev=0x08d35e04 _ZN23CGMapProjectionListenerD2Ev=0x08d35d58 _ZN23CGMapProjectionListenerD1Ev=0x08d35f30 _ZN23CGMapProjectionListenerD0Ev=0x08d35f50 _ZTV18CGMapLayerListener=0x09833a30 _ZN18CGMapLayerListenerC2Ev=0x08d35e28 _ZN18CGMapLayerListenerD2Ev=0x08d35d78 _ZN18CGMapLayerListenerD1Ev=0x08d35f7c _ZN18CGMapLayerListenerD0Ev=0x08d35f9c _ZTV21CGAccessorMapListener=0x09a147e0 _ZN21CGAccessorMapListenerC2Ev=0x09353b9c _ZN21CGAccessorMapListenerD1Ev=0x09353bc0 _ZN21CGAccessorMapListenerD0Ev=0x09353be0 */
#include "CHBEvent.h"

#pragma interface

class CMapViewerFeatureListener : public CHBEventReceiver {
public:
    CMapViewerFeatureListener();
    virtual ~CMapViewerFeatureListener();
    virtual void onEvent(CHBEvent *event) = 0;
};

CMapViewerFeatureListener::CMapViewerFeatureListener()
{
}

CMapViewerFeatureListener::~CMapViewerFeatureListener()
{
}

class CNavMapEventReceiver : public CHBEventReceiver {
public:
    CNavMapEventReceiver();
    virtual ~CNavMapEventReceiver();
    virtual void onEvent(CHBEvent *event) = 0;
};

CNavMapEventReceiver::CNavMapEventReceiver()
{
}

CNavMapEventReceiver::~CNavMapEventReceiver()
{
}

class CMapPresenterLocationsListener : public CHBEventReceiver {
public:
    CMapPresenterLocationsListener();
    virtual ~CMapPresenterLocationsListener();
    virtual void onEvent(CHBEvent *event) = 0;
};

CMapPresenterLocationsListener::CMapPresenterLocationsListener()
{
}

CMapPresenterLocationsListener::~CMapPresenterLocationsListener()
{
}

class CNavPresenterRecorderListener : public CHBEventReceiver {
public:
    CNavPresenterRecorderListener();
    virtual ~CNavPresenterRecorderListener();
    virtual void onEvent(CHBEvent *event) = 0;
};

CNavPresenterRecorderListener::CNavPresenterRecorderListener()
{
}

CNavPresenterRecorderListener::~CNavPresenterRecorderListener()
{
}

class CGMapViewControl : public CHBEventReceiver {
public:
    CGMapViewControl();
    virtual ~CGMapViewControl();
    virtual void onEvent(CHBEvent *event) = 0;
};

CGMapViewControl::CGMapViewControl()
{
}

CGMapViewControl::~CGMapViewControl()
{
}

class CGMapCameraListener : public CHBEventReceiver {
public:
    CGMapCameraListener();
    virtual ~CGMapCameraListener();
    virtual void onEvent(CHBEvent *event) = 0;
};

CGMapCameraListener::CGMapCameraListener()
{
}

CGMapCameraListener::~CGMapCameraListener()
{
}

class CGMapTransitionListener : public CHBEventReceiver {
public:
    CGMapTransitionListener();
    virtual ~CGMapTransitionListener();
    virtual void onEvent(CHBEvent *event) = 0;
};

CGMapTransitionListener::CGMapTransitionListener()
{
}

CGMapTransitionListener::~CGMapTransitionListener()
{
}

class CGMapProjectionListener : public CHBEventReceiver {
public:
    CGMapProjectionListener();
    virtual ~CGMapProjectionListener();
    virtual void onEvent(CHBEvent *event) = 0;
};

CGMapProjectionListener::CGMapProjectionListener()
{
}

CGMapProjectionListener::~CGMapProjectionListener()
{
}

class CGMapLayerListener : public CHBEventReceiver {
public:
    CGMapLayerListener();
    virtual ~CGMapLayerListener();
    virtual void onEvent(CHBEvent *event) = 0;
};

CGMapLayerListener::CGMapLayerListener()
{
}

CGMapLayerListener::~CGMapLayerListener()
{
}

class CGAccessorMapListener : public CHBEventReceiver {
public:
    CGAccessorMapListener();
    virtual ~CGAccessorMapListener();
    virtual void onEvent(CHBEvent *event) = 0;
};

CGAccessorMapListener::CGAccessorMapListener()
{
}

CGAccessorMapListener::~CGAccessorMapListener()
{
}
