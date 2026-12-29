/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CSPHSoundProxy {
public:
    static void releaseProxy(const char *name, int force) __asm__("FUN_091acdf8");
    static void releaseProxy(const char *name) __asm__("FUN_091ace64");
};

void CSPHSoundProxy::releaseProxy(const char *name)
{
    releaseProxy(name, 0);
}
