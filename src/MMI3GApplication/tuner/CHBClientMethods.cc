/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CHBProxyListener;

class CHBProxyBase {
public:
    void unsubscribeAll(CHBProxyListener *listener, int stop) __asm__("FUN_08093c60");

    int m_0;
};

class CHBClient : public CHBProxyBase {
public:
    void unsubscribeAll(CHBProxyListener *listener, int stop) __asm__("FUN_08093dd8");
};

void CHBClient::unsubscribeAll(CHBProxyListener *listener, int stop)
{
    CHBProxyBase::unsubscribeAll(listener, 1);
}
