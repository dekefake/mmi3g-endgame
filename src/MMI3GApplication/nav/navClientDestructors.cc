/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN22CGNavRouteRequestTimerD1Ev=0x0815e660 _ZTV22CGNavRouteRequestTimer=0x09400018 _ZN8CHBTimerD1Ev=0x08094ab4 _ZN16CHBTimerListenerD2Ev=0x080857fc _ZN16CNavRequestQueueD1Ev=0x0815d9b0 _ZN17CGRouteNodeFinderD1Ev=0x08d68b90 _ZTV17CGRouteNodeFinder=0x09845454 _ZN11CGSegmentIdD1Ev=0x081b0388 _ZN18CGRouteNodeVisitorD2Ev=0x08d85de0 _ZN20CGNavStreetInfoStateD1Ev=0x08dae854 _ZTV20CGNavStreetInfoState=0x0984f1a4 _ZN18CStreetInfoRequestD1Ev=0x08dae7c4 _ZN17CGNavDevStateBaseD2Ev=0x08dad39c */
#pragma interface

class CHBTimerListener {
public:
    CHBTimerListener();
    virtual ~CHBTimerListener();

private:
    int m_4[4];
};

class CGRouteNodeVisitor {
public:
    CGRouteNodeVisitor();
    virtual ~CGRouteNodeVisitor();

private:
    int m_4[1];
};

class CGNavDevStateBase {
public:
    CGNavDevStateBase();
    virtual ~CGNavDevStateBase();
};

struct CHBTimer {
    ~CHBTimer();
    int m_0[4];
};

struct CNavRequestQueue {
    ~CNavRequestQueue();
    int m_0[1];
};

struct CGSegmentId {
    ~CGSegmentId();
    int m_0[1];
};

struct CStreetInfoRequest {
    ~CStreetInfoRequest();
    int m_0[1];
};

class CGNavRouteRequestTimer : public CHBTimerListener {
public:
    virtual ~CGNavRouteRequestTimer();

private:
    CHBTimer m_timer;
    CNavRequestQueue m_requestQueue;
};

class CGRouteNodeFinder : public CGRouteNodeVisitor {
public:
    virtual ~CGRouteNodeFinder();

private:
    CGSegmentId m_segmentId;
};

class CGNavStreetInfoState : public CGNavDevStateBase {
public:
    virtual ~CGNavStreetInfoState();

private:
    CStreetInfoRequest m_streetInfoRequest;
};

CGNavRouteRequestTimer::~CGNavRouteRequestTimer()
{
}

CGRouteNodeFinder::~CGRouteNodeFinder()
{
}

CGNavStreetInfoState::~CGNavStreetInfoState()
{
}
