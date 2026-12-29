/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CSNCTMCTunerProxy {
public:
    static void releaseProxy(const char *name, int force) __asm__("FUN_08e4a500");
    static void releaseProxy(const char *name) __asm__("FUN_08e4a57c");
};

void CSNCTMCTunerProxy::releaseProxy(const char *name)
{
    releaseProxy(name, 0);
}
