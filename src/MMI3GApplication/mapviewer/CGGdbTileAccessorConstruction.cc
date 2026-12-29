/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN20CGdbTileAccessorBaseC2Ev=0x0925a5b8 _ZN17CGGdbTileAccessorC1Ev=0x09263828 _ZN20CGdbTileAccessorBaseD2Ev=0x0925a63c _ZN17CGGdbTileAccessorD1Ev=0x09263850 _ZN17CGPoiTileAccessorC1Ev=0x09263894 _ZN17CGPoiTileAccessorD1Ev=0x092638bc _ZTV12CGRetryTimer=0x099f95bc _ZN12CGRetryTimerC1EP13IGHydraClientP11CGCollector=0x092638d4 */

#pragma interface

class CGCollector;
class IGHydraClient;

class CGdbTileAccessorBase {
public:
    CGdbTileAccessorBase();
    ~CGdbTileAccessorBase();

    int m_0;
};

class CGGdbTileAccessor : public CGdbTileAccessorBase {
public:
    CGGdbTileAccessor();
    ~CGGdbTileAccessor();
};

class CGPoiTileAccessor : public CGdbTileAccessorBase {
public:
    CGPoiTileAccessor();
    ~CGPoiTileAccessor();
};

class CGRetryTimer {
public:
    CGRetryTimer(IGHydraClient *igHydraClient, CGCollector *collector);
    virtual ~CGRetryTimer();

    IGHydraClient *m_4;
    CGCollector *m_8;
};

CGGdbTileAccessor::CGGdbTileAccessor()
{
}

CGGdbTileAccessor::~CGGdbTileAccessor()
{
}

CGPoiTileAccessor::CGPoiTileAccessor()
{
}

CGPoiTileAccessor::~CGPoiTileAccessor()
{
}

CGRetryTimer::CGRetryTimer(IGHydraClient *igHydraClient, CGCollector *collector)
{
    m_4 = igHydraClient;
    m_8 = collector;
}
