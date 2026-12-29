/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CSPHTIMTunerProxy {
public:
    static void releaseProxy(const char *name, int force) __asm__("FUN_091b8d20");
    static void releaseProxy(const char *name) __asm__("FUN_091b8db8");
};

void CSPHTIMTunerProxy::releaseProxy(const char *name)
{
    releaseProxy(name, 0);
}
