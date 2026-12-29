/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CSPHOnOffProxy {
public:
    static void releaseProxy(const char *name, int force) __asm__("FUN_087687c8");
    static void releaseProxy(const char *name) __asm__("FUN_08768848");
};

void CSPHOnOffProxy::releaseProxy(const char *name)
{
    releaseProxy(name, 0);
}
