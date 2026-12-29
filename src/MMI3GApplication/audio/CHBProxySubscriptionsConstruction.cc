/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN24CHBProxySubscriptionListC2Ei=0x0809362c _ZN21CHBProxySubscriptionsC1Eii=0x080936a0 */

class CHBProxySubscriptionList {
public:
    CHBProxySubscriptionList(int value);

    int m_0[6];
};

class CHBProxySubscriptions : public CHBProxySubscriptionList {
public:
    CHBProxySubscriptions(int value1, int value2);

private:
    int m_24;
};

CHBProxySubscriptions::CHBProxySubscriptions(int value1, int value2)
    : CHBProxySubscriptionList(value2)
{
    m_24 = value1;
}
