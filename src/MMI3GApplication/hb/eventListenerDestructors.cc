/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN16CHBEventReceiverD2Ev=0x080757a0 _ZTV30CMapPresenterLocationsListener=0x0955dd7c _ZN30CMapPresenterLocationsListenerD2Ev=0x08562b34 _ZTV21CDVDTestErrorListener=0x095933d8 _ZN21CDVDTestErrorListenerD2Ev=0x085e0efc _ZTV22CKeyPanelProcessClient=0x0959aad0 _ZN22CKeyPanelProcessClientD2Ev=0x085fb6f8 _ZTV22CKeypanelEventReceiver=0x0959c1ac _ZN22CKeypanelEventReceiverD2Ev=0x085ffadc */
#pragma interface

class CHBEventReceiver {
public:
    virtual ~CHBEventReceiver();
};

class CMapPresenterLocationsListener : public CHBEventReceiver {
public:
    virtual ~CMapPresenterLocationsListener();
};

class CDVDTestErrorListener : public CHBEventReceiver {
public:
    virtual ~CDVDTestErrorListener();
};

class CKeyPanelProcessClient : public CHBEventReceiver {
public:
    virtual ~CKeyPanelProcessClient();
};

class CKeypanelEventReceiver : public CHBEventReceiver {
public:
    virtual ~CKeypanelEventReceiver();
};

CMapPresenterLocationsListener::~CMapPresenterLocationsListener()
{
}

CDVDTestErrorListener::~CDVDTestErrorListener()
{
}

CKeyPanelProcessClient::~CKeyPanelProcessClient()
{
}

CKeypanelEventReceiver::~CKeypanelEventReceiver()
{
}
