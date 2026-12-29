/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CSPHTIMTunerEngineeringProxy {
public:
    static void releaseProxy(const char *name, int force) __asm__("FUN_091bab84");
    static void releaseProxy(const char *name) __asm__("FUN_091bac00");
};

void CSPHTIMTunerEngineeringProxy::releaseProxy(const char *name)
{
    releaseProxy(name, 0);
}
