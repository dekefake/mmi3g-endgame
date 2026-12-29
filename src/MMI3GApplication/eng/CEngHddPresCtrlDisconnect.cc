/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

void unregisterEngHddProxyA(char *proxy, char *listener) __asm__("FUN_09080ca8");
void unregisterEngHddProxyB(char *proxy, char *listener) __asm__("FUN_0852bd58");

class CEngineeringAccessPresCtrlHdd {
public:
    void disconnectProxies() __asm__("FUN_08931e98");
};

void CEngineeringAccessPresCtrlHdd::disconnectProxies()
{
    char *self = (char *)this;
    char *p = self + 124;
    unregisterEngHddProxyA(*(char **)(p + 8), self + 100);
    unregisterEngHddProxyB(*(char **)(p + 12), self + 116);
}
