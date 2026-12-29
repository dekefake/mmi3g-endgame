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

void activateBthsPersistency(int a, int mask) __asm__("FUN_0882fb14");
void triggerBthsPersistencyActivate() __asm__("FUN_0882fcd0");
void triggerBthsPersistencyActivate()
{
    activateBthsPersistency(0, 0xffff);
}

void activateCarPersistency(int a, int mask) __asm__("FUN_0884d6fc");
void triggerCarPersistencyActivate() __asm__("FUN_0884dbb0");
void triggerCarPersistencyActivate()
{
    activateCarPersistency(0, 0xffff);
}

void activateTelPersistency(int a, int mask) __asm__("FUN_0899ce90");
void triggerTelPersistencyActivate() __asm__("FUN_0899d0d8");
void triggerTelPersistencyActivate()
{
    activateTelPersistency(0, 0xffff);
}
