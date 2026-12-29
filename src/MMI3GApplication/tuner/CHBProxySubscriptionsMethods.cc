/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CHBProxySubscription;

class CHBProxySubscriptions {
public:
    const CHBProxySubscription &doAt(int index) const __asm__("FUN_08093808");
    const CHBProxySubscription &at(int index) const __asm__("FUN_08093914");
};

const CHBProxySubscription &CHBProxySubscriptions::at(int index) const
{
    return doAt(index);
}
