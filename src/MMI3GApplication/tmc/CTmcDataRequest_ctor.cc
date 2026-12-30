/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN15CTmcDataRequestC1ERK19CTmcMessageRequestsPvii=0x080dd364 _ZN19CTmcMessageRequestsC1ERKS_=0x080dd2d4 */
class CTmcMessageRequests {
public:
    CTmcMessageRequests(const CTmcMessageRequests &other);

    int m_0[8];
};

class CTmcDataRequest {
public:
    CTmcDataRequest(const CTmcMessageRequests &requests, void *listener, int c, int d);

private:
    CTmcMessageRequests m_requests;
    void *m_listener;
    int m_36;
    int m_40;
};

CTmcDataRequest::CTmcDataRequest(const CTmcMessageRequests &requests, void *listener, int c, int d)
    : m_requests(requests), m_listener(listener), m_36(c), m_40(d)
{
}
