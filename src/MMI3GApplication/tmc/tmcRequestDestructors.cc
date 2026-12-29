/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN19CTmcMessageRequestsD2Ev=0x080d3768 _ZN15CTmcDataRequestD1Ev=0x080dd1bc _ZN13CTmcEventDataD1Ev=0x080d5334 _ZN20CTmcDetailsQueueBodyD1Ev=0x080e8c58 _ZN16CTmcDetailsQueueD1Ev=0x080e8cd4 */

class CTmcMessageRequests {
public:
    ~CTmcMessageRequests();

    int m_0[8];
};

class CTmcDataRequest : public CTmcMessageRequests {
public:
    ~CTmcDataRequest();

private:
    int m_32;
    int m_36;
};

CTmcDataRequest::~CTmcDataRequest()
{
    m_32 = 0;
    m_36 = 0;
}

class CTmcEventData {
public:
    ~CTmcEventData();

    int m_0[33];
};

class CTmcDetailsQueueBody {
public:
    ~CTmcDetailsQueueBody();

    int m_0[52];
};

class CTmcDetailsQueue {
public:
    ~CTmcDetailsQueue();

private:
    int m_0[2];
    CTmcEventData m_eventData;
    CTmcDetailsQueueBody m_body;
    int m_348;
};

CTmcDetailsQueue::~CTmcDetailsQueue()
{
    m_348 = 0;
}
