/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CSPHAMEngineeringProxy {
public:
    static void releaseProxy(const char *name, int force) __asm__("FUN_09129338");
    static void releaseProxy(const char *name) __asm__("FUN_091293b8");
};

void CSPHAMEngineeringProxy::releaseProxy(const char *name)
{
    releaseProxy(name, 0);
}
