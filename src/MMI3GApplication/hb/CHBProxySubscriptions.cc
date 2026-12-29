/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN21CHBProxySubscriptionsD1Ev=0x080934f8 _ZN24CHBProxySubscriptionCopyD2Ev=0x080934d0 */

class CHBProxySubscriptionCopy {
public:
    ~CHBProxySubscriptionCopy();
};

class CHBProxySubscriptions : public CHBProxySubscriptionCopy {
public:
    ~CHBProxySubscriptions();
};

CHBProxySubscriptions::~CHBProxySubscriptions()
{
}
