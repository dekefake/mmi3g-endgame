/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls */
/* asmtree-syms: _Znwj=0x0807e738 _ZN16CRoutingListenerC1Ev=0x08739c9c _ZN16CRoutingObserverC2Ev=0x08c55ea4 _ZN19CRoutingEventClientC2Ev=0x08182f60 _ZN20CRoutingListenerBaseC2Ev=0x08075388 _ZTV16CRoutingListener=0x095da01c */
#pragma interface

void *operator new(unsigned size) throw();

class CRoutingEventClient;
class CRoutingListener;
class CRoutingListenerBase;
class CRoutingObserver;
class CRoutingSource;

class CRoutingEventClient {
public:
    CRoutingEventClient();
    virtual ~CRoutingEventClient();

    int m_4[3];
};

class CRoutingListenerBase {
public:
    CRoutingListenerBase();
    virtual ~CRoutingListenerBase();
    virtual void vf08();

    int m_4[4];
};

class CRoutingObserver {
public:
    CRoutingObserver();
    virtual ~CRoutingObserver();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();

    int m_4[26];
};

class CRoutingListener : public CRoutingListenerBase, public CRoutingObserver, public CRoutingEventClient {
public:
    CRoutingListener();
    virtual ~CRoutingListener();

    CRoutingSource *m_144;
};

class CRoutingSource {
public:
    static CRoutingSource *create(int type, CRoutingEventClient *client, int flags) __asm__("FUN_08739aa4");
    void addListener(CRoutingEventClient *client) __asm__("FUN_0808eec8");
};

CRoutingListener::CRoutingListener()
{
    m_144 = CRoutingSource::create(1, this, 0);
    m_144->addListener(this);
}

CRoutingListener *createCRoutingListener() __asm__("FUN_08050274");
CRoutingListener *createCRoutingListener()
{
    return new CRoutingListener;
}
