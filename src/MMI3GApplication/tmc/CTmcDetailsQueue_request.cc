/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing */
/* asmtree-syms: _ZN19CTmcMessageRequestsC1ERKS_=0x080dd2d4 _ZN19CTmcMessageRequestsD1Ev=0x080d3768 _ZN18CTmcDetailsRequestC1ERK19CTmcMessageRequestsii=0x080e8d90 _ZN18CTmcDetailsRequestD1Ev=0x080e8c24 */

class CTmcMessageRequest;

class CTmcMessageRequests
{
public:
    CTmcMessageRequests(const CTmcMessageRequests &other);
    ~CTmcMessageRequests();
    CTmcMessageRequest *operator[](int index) __asm__("FUN_080dd7b4");
    int m_count;
    int m_4[7];
};

class CTmcDetailsRequest
{
public:
    CTmcDetailsRequest(const CTmcMessageRequests &requests, int id, int listener);
    ~CTmcDetailsRequest();
    int m_0[49];
};

class CTmcDetailsRequestList
{
public:
    void append(const CTmcDetailsRequest &request) __asm__("FUN_080e9828");
    int m_count;
};

class CTmcDetailsQueue
{
public:
    void send(CTmcMessageRequest *request) __asm__("FUN_080e8f4c");
    void request(int id, int listener, CTmcMessageRequests &requests) __asm__("FUN_080e9844");
    int m_0[35];
    CTmcDetailsRequestList m_pending;
};

void CTmcDetailsQueue::request(int id, int listener, CTmcMessageRequests &requests)
{
    if (requests.m_count) {
        CTmcDetailsRequestList &pending = m_pending;
        if (pending.m_count == 0)
            send(requests[0]);
        pending.append(CTmcDetailsRequest(CTmcMessageRequests(requests), id, listener));
    }
}
