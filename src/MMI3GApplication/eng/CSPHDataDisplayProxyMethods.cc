/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CSPHDataDisplayProxy {
public:
    static void releaseProxy(const char *name, int force) __asm__("FUN_09172004");
    static void releaseProxy(const char *name) __asm__("FUN_09172070");
};

void CSPHDataDisplayProxy::releaseProxy(const char *name)
{
    releaseProxy(name, 0);
}
