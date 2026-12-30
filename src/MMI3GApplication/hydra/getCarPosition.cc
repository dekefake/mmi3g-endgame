/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

struct CMostCarPosition;

struct CGMostNavigationProxy {
    char m_unused0[14044];
    char m_14044;
};

CMostCarPosition *getCarPosition(CGMostNavigationProxy *proxy) __asm__("FUN_081a8c2c");

CMostCarPosition *getCarPosition(CGMostNavigationProxy *proxy)
{
    return (CMostCarPosition *)&proxy->m_14044;
}
