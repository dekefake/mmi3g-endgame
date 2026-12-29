/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN20CHBProxySubscriptionC1EjiP16CHBProxyListener=0x08092ee4 */

class CHBProxyListener;

class CHBProxySubscription {
public:
    CHBProxySubscription(unsigned int value1, int value2, CHBProxyListener *proxyListener);

private:
    unsigned m_0;
    int m_4;
    CHBProxyListener *m_8;
};

CHBProxySubscription::CHBProxySubscription(unsigned int value1, int value2, CHBProxyListener *proxyListener)
{
    m_0 = value1;
    m_4 = value2;
    m_8 = proxyListener;
}
