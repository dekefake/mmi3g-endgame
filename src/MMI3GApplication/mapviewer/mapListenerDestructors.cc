/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls */
/* asmtree-syms: _ZN16CHBEventListenerD2Ev=0x080757a0 _ZTV22CRouteBoxEventReceiver=0x099fa73c _ZN22CRouteBoxEventReceiverD1Ev=0x09267ce8 _ZTV21CGAccessorMapListener=0x09a147e0 _ZN21CGAccessorMapListenerD1Ev=0x09353a6c */
#pragma interface

class CHBEventListener {
public:
    virtual ~CHBEventListener();
};

class CRouteBoxEventReceiver : public CHBEventListener {
public:
    virtual ~CRouteBoxEventReceiver();
};

class CGAccessorMapListener : public CHBEventListener {
public:
    virtual ~CGAccessorMapListener();
};

CRouteBoxEventReceiver::~CRouteBoxEventReceiver()
{
}

CGAccessorMapListener::~CGAccessorMapListener()
{
}
