/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls */
/* asmtree-syms: _ZN20CHBProxySubscriptionC1Eiii=0x08092ee4 _ZN24CHBProxySubscriptionCopyC1Ev=0x08093214 */

class CHBProxySubscription {
public:
    CHBProxySubscription(int, int, int);

    char m_data[4];
};

class CHBProxySubscriptionCopy {
public:
    CHBProxySubscriptionCopy();

    int m_0;
    int m_4;
    int m_8;
    CHBProxySubscription m_12;
};

CHBProxySubscriptionCopy::CHBProxySubscriptionCopy()
    : m_0(0), m_4(0), m_8(0), m_12(0, 0, 0)
{
}
