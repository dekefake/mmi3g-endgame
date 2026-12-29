/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV21CGMapSizeInfoObserver=0x099f75b4 _ZN21CGMapSizeInfoObserverD1Ev=0x0925a210 _ZN21CGMapSizeInfoObserverD0Ev=0x0925a228 _ZdlPv=0x0807e414 _ZTV22IGHydraConnectListener=0x099f7648 _ZN22IGHydraConnectListenerD1Ev=0x0925a544 _ZN22IGHydraConnectListenerD0Ev=0x0925a55c */

#pragma interface

class CGMapSizeInfoObserver {
public:
    virtual ~CGMapSizeInfoObserver();
};

class IGHydraConnectListener {
public:
    virtual ~IGHydraConnectListener();
};

CGMapSizeInfoObserver::~CGMapSizeInfoObserver()
{
}

IGHydraConnectListener::~IGHydraConnectListener()
{
}
