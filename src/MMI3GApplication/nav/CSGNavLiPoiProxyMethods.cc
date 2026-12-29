/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CSGNavAppProxy {
public:
    static void releaseProxy(const char *name, int force) __asm__("FUN_081754e8");
};

class CSGNavLiPoiProxy {
public:
    static void releaseInstance(const char *name) __asm__("FUN_08175538");
};

void CSGNavLiPoiProxy::releaseInstance(const char *name)
{
    CSGNavAppProxy::releaseProxy(name, 0);
}
