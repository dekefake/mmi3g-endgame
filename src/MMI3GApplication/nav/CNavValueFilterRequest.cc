/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CNavAppValueList {
public:
    char m_0[368];
};

class CNavAppFilterRequest {
public:
    CNavAppValueList m_input;
    CNavAppValueList m_filter;
};

class CSGNavAppProxy {
public:
    int requestValueFilter(void *listener, const CNavAppValueList &input, const CNavAppValueList &filter, int flags)
        __asm__("FUN_0810651c");
};

class CNavValueFilterClient {
public:
    int startFilter(const CNavAppFilterRequest &request) __asm__("FUN_08569b24");

private:
    int m_0[4];
    char m_listener[40];
    CSGNavAppProxy *m_proxy;
};

int CNavValueFilterClient::startFilter(const CNavAppFilterRequest &request)
{
    return m_proxy->requestValueFilter(m_listener, request.m_input, request.m_filter, 32768);
}
