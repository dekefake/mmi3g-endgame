/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CSPProfMgrEngineeringProxy {
public:
    static void releaseProxy(const char *name, int force) __asm__("FUN_091d2c10");
    static void releaseProxy(const char *name) __asm__("FUN_091d2c60");
};

void CSPProfMgrEngineeringProxy::releaseProxy(const char *name)
{
    releaseProxy(name, 0);
}
